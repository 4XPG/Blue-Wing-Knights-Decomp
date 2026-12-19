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
    if (t < 0) flag = 1; else flag = 0;
    v = flag ? v + 0x1002 : t;
    p->v14 = (v >> 11) << 11;
    return SignalSema(p->v40, flag);
}
