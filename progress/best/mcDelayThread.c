extern s32 sceSifCallRpc(void*,s32,s32,void*,s32,void*,s32,s32,s32);
extern s32 scePrintf(const char*);
extern char D_00777C40[], D_00777CC0[], D_00779200[];
s32 sceMcUdCheckNewCard(void) {
    s32 *out=(s32 *)D_00779200;
    s32 r=sceSifCallRpc(D_00777C40,0x35,0,D_00777CC0,0x30,out,4,0,0);
    if(r==0) { scePrintf((const char*)0x0047E768); return -1; }
    return *(s32 *)((char*)out-0x6e00);
}
extern char D_00779240[], D_00779290[], D_00779480[];
s32 scePadInit2(void) {
    volatile s32 *p=(volatile s32 *)D_00779290;
    s32 i;
    for(i=3;i>=0;i--) {
        p[4]=0; p[6]=0; p[5]=0; p[27]=0; p[29]=0; p[28]=0;
        p+=7;
    }
    *(volatile s32 *)(D_00779480-0x6b80)=0x10;
    *(volatile s32 *)(D_00779480+0x10)=0;
    if(sceSifCallRpc(D_00779240,1,0,D_00779480,0x80,D_00779480,0x80,0,0)>=0)
        return *(volatile s32 *)(D_00779480+0xc);
    return 0;
}
extern s32 GetThreadId(void);
extern s32 SetAlarm(s32, void*, s32);
extern s32 SleepThread(void);
extern char mcHearAlarm[32];
s32 mcDelayThread(s32 arg0) {
    s32 delay=arg0&0xffff;
    s32 id=GetThreadId();
    SetAlarm(delay,mcHearAlarm,id);
    return SleepThread();
}
s32 mceIntrReadFixAlign(s32 arg0) {
    volatile u8 *base=(volatile u8 *)(arg0|0x20000000);
    s32 n=*(volatile s32 *)(base+0);
    if(n!=0) {
        u8 *dst=*(u8 **)(base+8);
        s32 i;
        for(i=0;i<n;i++) dst[i]=base[0x10+i];
    }
    n=*(volatile s32 *)(base+4);
    if(n!=0) {
        u8 *dst=*(u8 **)(base+0xc);
        s32 i;
        for(i=0;i<n;i++) dst[i]=base[0x50+i];
    }
    return 0;
}
