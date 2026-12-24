package main

import (
	"fmt"
	"github.com/ShaunRoselt/OpenSteamworks/go/web"
	"log"
)

func main() {
	data, err := web.Request(web.ISteamWebAPIUtil_GetServerInfo_v1, nil, "", false)
	if err != nil {
		log.Fatal(err)
	}
	fmt.Println(string(data))
}
