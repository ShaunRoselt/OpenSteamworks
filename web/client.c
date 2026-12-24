// HTTPS transport for all native bindings. Can be built without Steam installed.
#define OSW_BUILD
#include "../cpp/web.h"
#include <curl/curl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>

typedef struct {
    CURL *http;
    const char *host;
    char *fields, *data;
    size_t length, size;
    struct curl_slist *headers;
    char error[CURL_ERROR_SIZE];
    int sent;
} Request;

void osw_WebFree(void *p) {
    Request *r = p;
    if (!r) return;
    if (r->http) curl_easy_cleanup(r->http);
    curl_slist_free_all(r->headers);
    free(r->data);
    free(r->fields);
    free(r);
}
void *osw_WebCreate(uint8_t partner, const char *key) {
    Request *r = calloc(1, sizeof(*r));
    if (!r) return NULL;
    r->http = curl_easy_init();
    if (!r->http) { osw_WebFree(r); return NULL; }
    r->host = partner ? "https://partner.steam-api.com" : "https://api.steampowered.com";
    if (key && *key) {
        char header[256];
        if (strpbrk(key,"\r\n") || strlen(key) > 200) { osw_WebFree(r); return NULL; }
        snprintf(header,sizeof(header),"x-webapi-key: %s",key);
        r->headers = curl_slist_append(NULL,header);
        if (!r->headers) { osw_WebFree(r); return NULL; }
    }
    return r;
}
uint8_t osw_WebAdd(void *p,const char *name,const char *value) {
    Request *r = p;
    if (!r || r->sent || !name || !value || !*name || !strcmp(name,"key")) return 0;
    char *k = curl_easy_escape(r->http,name,0);
    char *v = curl_easy_escape(r->http,value,0);
    size_t cap = k && v ? r->length + strlen(k) + strlen(v) + 3 : 0;
    char *b = cap && cap <= INT_MAX ? realloc(r->fields,cap) : NULL;
    if (b) {
        r->fields = b;
        r->length += snprintf(b+r->length,cap-r->length,"%s%s=%s",r->length?"&":"",k,v);
    }
    curl_free(k);
    curl_free(v);
    return b != NULL;
}
static size_t receive(char *src,size_t n,size_t count,void *p) {
    Request *r = p;
    size_t len = n*count;
    if (len > 64u*1024*1024 - r->size) return 0;
    char *data = realloc(r->data,r->size + len + 1);
    if (!data) return 0;
    r->data = data;
    memcpy(data+r->size,src,len);
    r->size += len;
    data[r->size]=0;
    return len;
}
// Allow versioned routes from GetSupportedAPIList as well as the generated IDs.
static int valid(const char *s) {
    for (int i=0;i<2;i++) {
        size_t n = strspn(s,"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789_");
        if (!n || s[n]!='/') return 0;
        s += n+1;
    }
    return s[0]=='v' && s[1] && s[1+strspn(s+1,"0123456789")]==0;
}
int32_t osw_WebSend(void *p,const char *route) {
    Request *r = p;
    if (!r || r->sent || !route) return -1;
    int post = !strncmp(route,"POST ",5);
    if ((!post && strncmp(route,"GET ",4)) || !valid(route+4+post)) {
        strcpy(r->error,"Expected GET or POST Interface/Method/vN");
        return -1;
    }
    r->sent=1;
    const char *path = route+4+post;
    size_t cap = strlen(r->host)+strlen(path)+r->length+5;
    char *url = malloc(cap);
    if (!url) return -1;
    snprintf(url,cap,"%s/%s/%s%s",r->host,path,(!post && r->length)?"?":"",
            (!post && r->length)?r->fields:"");
    CURL *h = r->http;
    CURLcode rc;
    long status = 0;
#define SET(name,value) do { rc=curl_easy_setopt(h,CURLOPT_##name,value); if(rc) goto done; } while(0)
    SET(ERRORBUFFER,r->error);
    SET(URL,url);
    SET(HTTPHEADER,r->headers);
    SET(TIMEOUT,30L);
    SET(NOSIGNAL,1L);
    SET(WRITEFUNCTION,receive);
    SET(WRITEDATA,r);
    if (post) SET(POSTFIELDS,r->fields?r->fields:"");
    rc = curl_easy_perform(h);
    if (!rc) rc = curl_easy_getinfo(h,CURLINFO_RESPONSE_CODE,&status);
done:
    if (rc && !r->error[0]) snprintf(r->error,sizeof(r->error),"%s",curl_easy_strerror(rc));
    free(url);
    return rc ? -1 : (int32_t)status;
}
void *osw_WebData(void *p) { return p ? ((Request*)p)->data : NULL; }
uint32_t osw_WebSize(void *p) { return p ? (uint32_t)((Request*)p)->size : 0; }
const char *osw_WebError(void *p) { return p ? ((Request*)p)->error : "Request creation failed"; }
