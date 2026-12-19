typedef unsigned char u8; typedef signed char s8; typedef unsigned int u32; typedef signed int s32; typedef unsigned long long u64;
void *memset(void *dst, int c, u32 n) { u8 *p=(u8*)dst; while(n){*p++=(u8)c; n--;} return dst; }
extern void *_calloc_r(void *,u32,u32);
struct Bigint { struct Bigint *next; s32 k; s32 maxwds; s32 wds; s32 sign; u32 x[1]; };
struct ReentB { char pad[0x4c]; struct Bigint **freelist; };
struct Bigint *_Balloc(struct ReentB *r,s32 k) { struct Bigint *p; if(!r->freelist){r->freelist=(struct Bigint**)_calloc_r(r,4,0x10); if(!r->freelist)return 0;} p=r->freelist[k]; if(p) r->freelist[k]=p->next; else { s32 n=1<<k; p=(struct Bigint*)_calloc_r(r,1,n*4+0x14); if(!p)return 0; p->k=k; p->maxwds=n;} p->sign=0; p->wds=0; return p; }
void *memcpy(void *dst,const void *src,u32 n) { u8 *d=(u8*)dst; const u8 *s=(const u8*)src; u8 *ret=d; if(n>=32 && (((u32)d|(u32)s)&15)==0) { do { *(u64*)d=*(const u64*)s; d+=16; s+=16; *(u64*)d=*(const u64*)s; d+=16; s+=16; n-=32; } while(n>=32); } if(n>=8) { do { *(u64*)d=*(const u64*)s; d+=8;s+=8;n-=8; }while(n>=8); } while(n){*d++=*s++;n--;} return ret; }
void _Bfree(struct ReentB *r,struct Bigint *p) { if(p){ struct Bigint **head=&r->freelist[p->k]; p->next=*head; *head=p; } }
