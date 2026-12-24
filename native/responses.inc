// A response sink owns five real Steam matchmaking vtables. Each queue is
// confined to the dispatch thread. No foreign runtime callbacks are required.
#include <deque>
#include <string>
namespace {
struct Response {
    int kind;
    HServerListRequest request = nullptr;
    int value = 0;
    float seconds = 0;
    uint64_t user = 0;
    std::string name, text;
    gameserveritem_t server{};
    explicit Response(int id):kind(id){}
};
struct Sink final : ISteamMatchmakingServerListResponse, ISteamMatchmakingPingResponse,
    ISteamMatchmakingPlayersResponse, ISteamMatchmakingRulesResponse,
    ISteamMatchmakingServerFriendsResponse {
    std::deque<Response> queue;
    bool delivered = false;
    Response& add(int kind) {
        queue.emplace_back(kind);
        return queue.back();
    }
    void list(int kind,HServerListRequest request,int value) {
        auto &r = add(kind);
        r.request = request;
        r.value = value;
    }
    void ServerResponded(HServerListRequest h,int index) override { list(1,h,index); }
    void ServerFailedToRespond(HServerListRequest h,int index) override { list(2,h,index); }
    void RefreshComplete(HServerListRequest h,EMatchMakingServerResponse status) override { list(3,h,status); }
    void ServerResponded(gameserveritem_t& item) override { add(4).server = item; }
    void ServerFailedToRespond() override { add(5); }
    void AddPlayerToList(const char* name,int score,float seconds) override {
        auto& r=add(6);
        r.name=name?name:"";
        r.value=score;
        r.seconds=seconds;
    }
    void PlayersFailedToRespond() override { add(7); }
    void PlayersRefreshComplete() override { add(8); }
    void RulesResponded(const char* name,const char* text) override {
        auto& r=add(9);
        r.name=name?name:"";
        r.text=text?text:"";
    }
    void RulesFailedToRespond() override { add(10); }
    void RulesRefreshComplete() override { add(11); }
    void AddFriendToList(CSteamID id,const char* name,bool connected) override {
        auto& r=add(12);
        r.user=id.ConvertToUint64();
        r.value=connected;
        r.name=name?name:"";
    }
    void FriendsFailedToRespond() override { add(13); }
    void FriendsRefreshComplete() override { add(14); }
};
Response* current(void* p) {
    auto* s=static_cast<Sink*>(p);
    return s && s->delivered ? &s->queue.front() : nullptr;
}
}
void* osw_ResponsesCreate() {return new Sink;}
void osw_ResponsesFree(void* p) {delete static_cast<Sink*>(p);}
void* osw_ResponsesInterface(void* p, int32_t kind) {
    auto* s=static_cast<Sink*>(p);
    switch(kind) {
    case 1: return static_cast<ISteamMatchmakingServerListResponse*>(s);
    case 2: return static_cast<ISteamMatchmakingPingResponse*>(s);
    case 3: return static_cast<ISteamMatchmakingPlayersResponse*>(s);
    case 4: return static_cast<ISteamMatchmakingRulesResponse*>(s);
    case 5: return static_cast<ISteamMatchmakingServerFriendsResponse*>(s);
    default: return nullptr;
    }
}
int32_t osw_ResponsesNext(void *p) {
    auto* s=static_cast<Sink*>(p);
    if (!s) return 0;
    if (s->delivered) s->queue.pop_front();
    s->delivered = !s->queue.empty();
    return s->delivered ? s->queue.front().kind : 0;
}
void* osw_ResponseRequest(void *p) {return current(p)?current(p)->request:nullptr;}
void* osw_ResponseServer(void *p) {return current(p)&&current(p)->kind==4?&current(p)->server:nullptr;}
const char* osw_ResponseName(void *p) {return current(p)?current(p)->name.c_str():nullptr;}
const char* osw_ResponseText(void *p) {return current(p)?current(p)->text.c_str():nullptr;}
int32_t osw_ResponseValue(void *p) {return current(p)?current(p)->value:0;}
float osw_ResponseSeconds(void *p) {return current(p)?current(p)->seconds:0;}
uint64_t osw_ResponseUser(void *p) {return current(p)?current(p)->user:0;}
