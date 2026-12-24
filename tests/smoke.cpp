#include "../cpp/opensteamworks.hpp"
#include <cstdio>
int main(int argc, char**) {
    if(osw_Version()!=165 || osw_SizeOf("SteamNetworkingIdentity")!=136) return 1;
    if(argc>1) puts(opensteamworks::request(WEB_ISteamWebAPIUtil_GetServerInfo_v1).c_str());
    puts("C++ OK");
}
