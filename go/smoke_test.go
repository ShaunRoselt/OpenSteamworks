package steam_test

import (
	"github.com/ShaunRoselt/OpenSteamworks/go/native"
	"github.com/ShaunRoselt/OpenSteamworks/go/web"
	"os"
	"testing"
)

func TestLoad(t *testing.T) {
	if native.Version() != 165 || native.SizeOf("SteamNetworkingIdentity") != 136 {
		t.Fatal("bad ABI")
	}
	if os.Getenv("LIVE_WEB") != "" {
		result, err := web.Request(web.ISteamWebAPIUtil_GetServerInfo_v1, nil, "", false)
		if err != nil || len(result) == 0 {
			t.Fatal(err)
		}
	}
}
