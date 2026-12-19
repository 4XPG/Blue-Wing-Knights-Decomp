extern int D_0041BBE8[4];
extern int sceMpegInit(void);
extern int UTY_MemsetByte(void *, int, int);
extern s8 D_1BEDFB8[0x48];
int SFMPVP_Init(void) {
    if (D_0041BBE8[0] != 0) {
        sceMpegInit();
        return UTY_MemsetByte(D_1BEDFB8, 0, 0x48);
    }
}

extern int WaitSema(int);
extern int SignalSema(int, int);
struct Vib { char pad[0x14]; s32 v14; char pad2[0x28]; s32 v40; };
int viBufFlush(struct Vib *p) {
    s32 v;
    s32 t;
    s32 flag;
    WaitSema(p->v40);
    v = p->v14;
    t = v + 0x803;
    flag = t < 0;
    v = flag ? v + 0x1002 : t;
    p->v14 = (v >> 11) << 11;
    return SignalSema(p->v40, flag);
}
