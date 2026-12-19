typedef signed int s32;
typedef signed long long s64;
typedef unsigned long long u64;
extern s64 __divdi3(s64, s64);
s64 UTY_MulDiv(s32 a, s32 b, s32 c) {
    s64 prod = (s64)a * b;
    if (c == 0) return ((a ^ b) < 0) ? (s64)(s32)0x80000000 : 0x7fffffff;
    return (s32)(prod / c);
}

extern int M2V_IsSetup(void);
extern int M2V_SetUsrSj(int, int, int, int, int);
extern int M2V_SetPicUsrBuf(int, int, int);
extern int M2V_DecodePicAtr(int, int);
extern int M2V_GetPicUsr(int, int, void *);
extern int mpvm2v_CopyPicAtr(void *);
int MPVM2V_DecodePicAtr(void *arg0, s32 arg1) {
    int *p = (int *)((char *)arg0 + 0x388);
    int v = p[0];
    int i;
    if (M2V_IsSetup() == 0) return -1;
    for (i = 0; i < 4; i++) {
        int a = p[1];
        int b = p[2];
        p++;
        M2V_SetUsrSj(*(int *)((char *)arg0 + 0x380), i, v, a, b);
        if (i < 3) v = p[0];
    }
    M2V_SetPicUsrBuf(*(int *)((char *)arg0 + 0x380), *(int *)((char *)arg0 + 0x3B8), *(int *)((char *)arg0 + 0x3BC));
    M2V_DecodePicAtr(*(int *)((char *)arg0 + 0x380), arg1);
    M2V_GetPicUsr(*(int *)((char *)arg0 + 0x380), 0, (char *)arg0 + 0x3C0);
    mpvm2v_CopyPicAtr(arg0);
    return 0;
}

extern void M2V_Destroy(void *);
void MPVM2V_Destroy(void *arg0) {
    M2V_Destroy(*(void **)((char *)arg0 + 0x380));
}

extern void M2V_Setup(void);
extern void M2V_Init(int, void *, int);
extern char D_01BDB8B8[16];
void MPVM2V_Init(void) {
    M2V_Setup();
    M2V_Init(8, D_01BDB8B8, 0x3840);
}
