extern s32 SFLIB_SetErr(void *, s32, s32, void *, s32);
extern s32 D_1BEE008[];
s32 mpegError(s32 a, s32 b, void *ctx, void *src) { *(s32 *)0x01BFE000=1; *(unsigned long long *)D_1BEE008=*(unsigned long long *)src; *(unsigned long long *)((char *)*(s32 *)((char *)ctx+0x1B30)+0xA68)=*(unsigned long long *)src; return SFLIB_SetErr(ctx,0xFF000F40,b,D_1BEE008,0); }
extern s32 sfmpvp_PutVibuf(void *, void *, s32); extern void viBufAddDMA(void *); extern unsigned char D_00481058[16];
s32 mpegNodata(s32 a,s32 b,void *ctx) { void *m=*(void **)((char *)ctx+0x1B30); void *x=(char *)m+0xA08; void *y=(char *)m+0x998; viBufAddDMA(x); if (*(s32 *)((char *)y+0x14) != 0 && *(s32 *)((char *)x+0x10)==0) { *(s32 *)((char *)y+0x18)=1; sfmpvp_PutVibuf(x,D_00481058,0x10); *(s32 *)((char *)x+0x14)=*(s32 *)((char *)x+0x18); viBufAddDMA(x); } return 1; }
extern s32 UTY_MemcpyByte(void *, void *, s32); extern s32 D_1BEDFB8[];
void sfmpvp_RestoreMpvp(void *ctx) { UTY_MemcpyByte((char *)*(s32 *)((char *)ctx+0x1B30)+0x9C0,D_1BEDFB8,0x48); }
extern void viBufFlush(void *);
void SFMPVP_Flush(void *ctx,s32 val) { void *m=*(void **)((char *)ctx+0x1B30); void *b=(char *)m+0x998; viBufFlush((char *)m+0xA08); *(s32 *)((char *)b+0x20)=val; *(s32 *)((char *)b+0x1C)=1; }
