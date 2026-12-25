package main

import (
	"fmt"
	"os"

	"github.com/ShaunRoselt/OpenSteamworks/go/protocol"
)

func main() {
	client, err := protocol.Open()
	if err != nil {
		panic(err)
	}
	defer client.Close()
	show := func(input map[string]any) {
		reply, err := client.Request(input)
		if err != nil {
			panic(err)
		}
		fmt.Print(string(reply))
	}
	show(map[string]any{"method": "catalog", "service": "PublishedFile"})
	show(map[string]any{"method": "describe", "operation": "PublishedFile.Vote"})
	show(map[string]any{"method": "catalog", "service": "GameServerClient"})
	if os.Getenv("OPENSTEAMWORKS_PROTOCOL_LIVE") == "1" {
		show(map[string]any{"method": "connect", "mode": "anonymous"})
		show(map[string]any{"method": "app", "appId": 480})
	}
}
