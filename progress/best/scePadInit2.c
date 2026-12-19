void mceGetInfoApdx(s32 arg0) {
    s32 base;
    s32 *p;
    base = arg0 | 0x20000000;
    p = *(s32 **)0x777C68;
    if (p) *p = *(s32 *)(base);
    p = *(s32 **)0x777C6C;
    if (p) *p = *(s32 *)(base + 4);
    p = *(s32 **)0x777C70;
    if (p) *p = *(s32 *)(base + 0x90);
}
extern s32 sceSifCallRpc(void*,s32,s32,void*,s32,void*,s32,s32,s32);
extern s32 scePrintf(const char*);
extern char D_00777C40[], D_00777CC0[], D_00779200[];
s32 sceMcUdCheckNewCard(void) {
 s32 r;
 r=sceSifCallRpc(D_00777C40,0x35,0,D_00777CC0,0x30,D_00779200,4,0,0);
 if(r) return *(s32 *)(D_00779200-0x6e00);
 scePrintf((const char*)0x0047E768);
 return -1;
}
extern char D_00779240[], D_00779290[], D_00779480[];
s32 scePadInit2(void) {
 volatile s32 *p;
 s32 i;
 p=(volatile s32 *)(D_00779290+0x84);
 for(i=3;i>=0;--i,p+=7) { p[-29]=0; p[-27]=0; p[-28]=0; p[-1]=0; p[1]=0; p[0]=0; }
 *(volatile s32 *)(D_00779480-0x6b80)=0x10;
 *(volatile s32 *)(D_00779480+0x10)=0;
 if(sceSifCallRpc(D_00779240,1,0,D_00779480,0x80,D_00779480,0x80,0,0)>=0) return *(volatile s32 *)(D_00779480+0xc);
 return 0;
}
s32 scePadPortClose(s32 arg0,s32 arg1) {
 volatile s32 *active=(volatile s32 *)(D_00779290+arg0*0x70+arg1*0x1c+0x10);
 s32 r;
 if(!*active) return 0;
 *(volatile s32 *)(D_00779480-0x6b80)=14;
 *(volatile s32 *)(D_00779480+4)=arg0;
 *(volatile s32 *)(D_00779480+8)=arg1;
 *(volatile s32 *)(D_00779480+0x10)=1;
 r=sceSifCallRpc(D_00779240,1,0,D_00779480,0x80,D_00779480,0x80,0,0);
 if(r<0) return 0;
 *active=0;
 return *(volatile s32 *)(D_00779480+0xc);
}
