typedef unsigned long long u64;
typedef struct { u64 v[7]; } __attribute__((packed)) P64;
typedef struct { P64 blk; u32 tail; } S_SFTRN_Copy;

typedef struct { s32 f0, f4, f8; s32 rest[4]; } S_41BB60;

extern S_41BB60 D_0041BB60;
extern void sftrn_CallTrEntry(void *, int);
extern void SFTIM_GetTime(void *, s32 *, s32 *);
extern s32 UTY_CmpTime(s32, s32, s32, s32);

void SFTRN_Init(S_SFTRN_Copy *arg0, S_SFTRN_Copy *arg1) {
    S_SFTRN_Copy *src = arg1;
    *arg0 = *src;
    sftrn_CallTrEntry(src, 0);
    return;
}

void SFTRN_Finish(void *arg0) {
    sftrn_CallTrEntry(arg0, 1);
    return;
}

s32 SFTIM_IsVideoTerm(void *arg0) {
    s32 t0, t1;
    s32 ret = 1;
    s32 a1 = *(s32 *)((char *)arg0 + 0x94C);
    char *p = (char *)arg0 + 0xCC0;
    s32 s0 = *(s32 *)(p + 0x23C);
    if (a1 != 0) {
        s32 s1 = *(s32 *)(p + 0x238);
        if (s1 != -5) {
            ret = 0;
            SFTIM_GetTime(arg0, &t0, &t1);
            ret = UTY_CmpTime(s1 + (s0 * 2000) / 59940, s0, t0, t1) != 0;
        }
    }
    return ret;
}

void sftim_IsTakeOffExecTime(void *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    char *base = (char *)arg0 + 0xCC0;
    s32 *p = (s32 *)(base + 0x288);
    S_41BB60 *g = &D_0041BB60;
    if (*p < 0) {
        *p = 0;
        *arg3 = 1;
        return;
    }
    if (UTY_CmpTime(arg1, arg2, *p, g->f8))
        *arg3 = 1;
    else
        *arg3 = 0;
}
