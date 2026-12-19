extern int D_0041BBE8[4];
void SFD_SetSceMpeg(int arg0) { D_0041BBE8[0] = arg0; }

extern int sceMpegInit(void);
extern int UTY_MemsetByte(void *, int, int);
extern s8 D_1BEDFB8[0x48];
int SFMPVP_Init(void) {
    if (D_0041BBE8[0] != 0) {
        sceMpegInit();
        return UTY_MemsetByte(D_1BEDFB8, 0, 0x48);
    }
    return 0;
}

extern int WaitSema(int);
extern int SignalSema(int, int);
struct Vib { char pad[0x14]; s32 v14; char pad2[0x28]; s32 v40; };
void viBufFlush(struct Vib *p) {
    s32 v;
    s32 t;
    s32 flag;
    WaitSema(p->v40);
    v = p->v14;
    t = v + 0x803;
    flag = t < 0;
    v = flag ? v + 0x1002 : t;
    p->v14 = (v >> 11) << 11;
    SignalSema(p->v40, flag);
}

struct ViInf { char pad[0xC]; s32 a; s32 b; s32 c; s32 d; };
void SFMPVP_GetViBufInf(void *arg0, s32 *o1, s32 *o2, s32 *o3, s32 *o4) {
    struct ViInf *p;
    p = (struct ViInf *)((char *)*(void **)((char *)arg0 + 0x1B30) + 0xA08);
    *o1 = p->d;
    *o2 = p->a << 11;
    *o3 = ((p->a + p->b) << 11) + p->c;
    *o3 = *o3 % p->d;
    *o4 = (p->b << 11) + p->c;
}
