// Package protocol owns a private Steam worker per client.
package protocol

import (
	"bufio"
	"encoding/json"
	"io"
	"os"
	"os/exec"
	"sync"
)

type Client struct {
	mu  sync.Mutex
	cmd *exec.Cmd
	in  io.WriteCloser
	out *bufio.Reader
}

func Open() (*Client, error) {
	node, worker := os.Getenv("OPENSTEAMWORKS_NODE"), os.Getenv("OPENSTEAMWORKS_PROTOCOL_WORKER")
	if node == "" {
		node = "node"
	}
	if worker == "" {
		worker = "protocol/worker.mjs"
	}
	cmd := exec.Command(node, "--", worker)
	in, err := cmd.StdinPipe()
	if err != nil {
		return nil, err
	}
	out, err := cmd.StdoutPipe()
	if err != nil {
		in.Close()
		return nil, err
	}
	if err = cmd.Start(); err != nil {
		return nil, err
	}
	return &Client{cmd: cmd, in: in, out: bufio.NewReader(out)}, nil
}

func (c *Client) Request(input any) (json.RawMessage, error) {
	c.mu.Lock()
	defer c.mu.Unlock()
	if c.in == nil {
		return nil, io.ErrClosedPipe
	}
	if err := json.NewEncoder(c.in).Encode(input); err != nil {
		return nil, err
	}
	return c.out.ReadBytes('\n')
}

func (c *Client) Close() error {
	c.mu.Lock()
	defer c.mu.Unlock()
	if c.in == nil {
		return nil
	}
	c.in.Close()
	c.in = nil
	return c.cmd.Wait()
}

// Protocol is also available through the combined steam package.
type Operations struct{}

var Protocol Operations

func (Operations) Open() (*Client, error) { return Open() }
func (Operations) Request(client *Client, input any) (json.RawMessage, error) {
	return client.Request(input)
}
func (Operations) Close(client *Client) error { return client.Close() }
