package main

import (
	"fmt"
	"os"

	Steam "github.com/ShaunRoselt/OpenSteamworks/go/protocol"
)

func main() {
	client, err := Steam.Protocol.Open()
	if err != nil {
		panic(err)
	}
	defer Steam.Protocol.Close(client)
	show := func(input map[string]any) {
		reply, err := Steam.Protocol.Request(client, input)
		if err != nil {
			panic(err)
		}
		fmt.Print(string(reply))
	}
	show(map[string]any{"method": "Steam.Protocol.Catalog", "service": "PublishedFile"})
	show(map[string]any{"method": "Steam.Protocol.Describe", "operation": "PublishedFile.Vote"})
	show(map[string]any{"method": "Steam.Protocol.Catalog", "service": "GameServerClient"})
	if os.Getenv("OPENSTEAMWORKS_PROTOCOL_LIVE") == "1" {
		show(map[string]any{"method": "Steam.Protocol.Connect", "mode": "anonymous"})
		show(map[string]any{"method": "Steam.Protocol.App", "appId": 480})
	}
}
