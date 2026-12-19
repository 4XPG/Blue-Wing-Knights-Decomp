typedef unsigned long long u64;
typedef struct { u64 v[7]; } __attribute__((packed)) P64;
typedef struct { P64 blk; u32 tail; } S_SFTRN_Copy;

typedef struct { s32 pad[0x8E]; s32 f238; s32 f23C; } S_Base2;
typedef struct { s32 pad[0xA2]; s32 f288; } S_Base3;
typedef struct { s32 f0, f4, f8; s32 rest[4]; } S_41BB60;

extern S_41BB60 D_0041BB60;
extern int sftrn_CallTrEntry(void *, int);
extern void SFTIM_GetTime(void *, s32 *, s32 *);
extern s32 UTY_CmpTime(s32, s32, s32, s32);

int SFTRN_Init(S_SFTRN_Copy *arg0, S_SFTRN_Copy *arg1) {
    S_SFTRN_Copy *src = arg1;
    *arg0 = *src;
    return sftrn_CallTrEntry(src, 0);
}

int SFTRN_Finish(void *arg0) {
    return sftrn_CallTrEntry(arg0, 1);
}

s32 SFTIM_IsVideoTerm(void *arg0) {
    s32 t0, t1;
    s32 ret = 1;
    void *sv = arg0;
    s32 a1 = *(s32 *)((char *)sv + 0x94C);
    S_Base2 *b = (S_Base2 *)((char *)sv + 0xCC0);
    s32 s0 = b->f23C;
    if (a1 != 0) {
        s32 s1 = b->f238;
        if (s1 != -5) {
            ret = 0;
            SFTIM_GetTime(sv, &t0, &t1);
            ret = UTY_CmpTime(s1 + (s0 * 2000) / 59940, s0, t0, t1) != 0;
        }
    }
    return ret;
}

void sftim_IsTakeOffExecTime(void *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    S_Base3 *b = (S_Base3 *)((char *)arg0 + 0xCC0);
    S_41BB60 *g = &D_0041BB60;
    if (b->f288 < 0) {
        b->f288 = 0;
        *arg3 = 1;
        return;
    }
    if (UTY_CmpTime(arg1, arg2, b->f288, g->f8))
        *arg3 = 1;
    else
        *arg3 = 0;
}
