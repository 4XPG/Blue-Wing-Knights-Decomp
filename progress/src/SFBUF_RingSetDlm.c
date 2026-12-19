typedef signed char s8;
typedef signed int s32;
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern void SFLIB_LockCs(void *);
extern void SFLIB_UnlockCs(void *);
extern s32 SFLIB_SetErr(s32, s32);
extern s32 SFLIB_CheckHn();
extern s32 SFSET_GetCond(void *, s32);

void SFD_SetOutVol(void *arg0, s32 arg1) {
    if (SFLIB_CheckHn() != 0) {
        SFLIB_SetErr(0, 0xFF0001A3);
    } else if (SFSET_GetCond(arg0, 6) != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C84), M2C_UNK (**)(void *, s32), 0xC)(arg0, arg1);
    }
}

typedef struct { s32 x; s32 y; } S_RING;

void SFBUF_RingSetDlm(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 lock[4];
    S_RING *p;
    p = (S_RING *)((s8 *)arg0 + arg1 * 0x74 + 0x1168);
    SFLIB_LockCs(lock);
    p->x = arg2;
    p->y = arg3;
    SFLIB_UnlockCs(lock);
}

typedef struct {
    s32 unk0;
    void *vt;
    s32 pad[6];
    s32 f20;
    s32 f24;
    s32 pad2[0x14];
} S_BUF;

s32 SFBUF_GetWTot(s32 arg0, s32 arg1) {
    s32 lock[4];
    s32 var;
    s32 temp;
    S_BUF *p;
    p = (S_BUF *)((s8 *)arg0 + arg1 * 0x74 + 0x1150);
    SFLIB_LockCs(lock);
    var = p->f20;
    temp = p->f24;
    if (var == 0) {
        if (temp != 0) {
            void *v = p->vt;
            void *obj = *(void **)v;
            var = temp + ((s32 (*)(void *, s32))*(void **)((char *)obj + 0x24))(v, 1);
        }
    }
    if (var < 0) var = 0x7FFFFFFF;
    SFLIB_UnlockCs(lock);
    return var;
}

typedef struct {
    s32 f0;
    s32 f4;
    s32 pad[3];
    s32 f14;
    s32 pad2[0x15];
} S_RING2;

s32 SFBUF_RingGetSj(s32 arg0, s32 arg1, s32 *arg2) {
    S_RING2 *p;
    *arg2 = 0;
    p = (S_RING2 *)((s8 *)arg0 + arg1 * 0x74 + 0x1140);
    if (p->f4 == 0) {
        return SFLIB_SetErr(arg0, 0xFF000401);
    }
    *arg2 = p->f14;
    return 0;
}
