package main

import (
	"fmt"
	Steam "github.com/ShaunRoselt/OpenSteamworks/go/steam"
	"log"
)

func main() {
	data, err := Steam.Web.Utils.GetServerInfo()
	if err != nil {
		log.Fatal(err)
	}
	fmt.Println(string(data))
}
