/* machine draft (m2c) for ee-gcc-2.96 -O2 -G0, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK DTX_CallUrpc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 DTX_Create(M2C_UNK, s32, s32, s32, s32 *);      /* extern */
M2C_UNK DTX_Init();                                 /* extern */
M2C_UNK DTX_SetRcvCbf(s32, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK DTX_SetSndCbf(s32, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK memset(M2C_UNK *, M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK scePrintf(M2C_UNK *);                       /* extern */
s32 sceSifAllocIopHeap(M2C_UNK);                    /* extern */
extern s32 D_0043B504;
extern s32 D_0043B508;
extern s32 D_0043B50C;
extern s32 D_0043B510;
extern s32 D_0043B798;
extern s32 D_0043B79C;
extern M2C_UNK D_0043B7A0;
extern M2C_UNK D_00487010;
extern M2C_UNK D_00487040;
extern M2C_UNK sjx_rcvcbf;
extern M2C_UNK sjx_sndcbf;

void SJX_Init(void) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;

    if (D_0043B504 == 0) {
        memset(&D_0043B7A0, 0, 0x8D0);
        DTX_Init();
        D_0043B79C = 0x880;
        D_0043B508 = (s32) (&D_0043B7A0 + 0x40) & ~0x3F;
        if (D_0043B50C == 0) {
            temp_2 = sceSifAllocIopHeap(0x8D0);
            D_0043B50C = temp_2;
            if (temp_2 == 0) {
                scePrintf(&D_00487010);
loop_4:
                goto loop_4;
            }
        }
        temp_2_2 = (D_0043B50C + 0x40) & ~0x3F;
        D_0043B510 = temp_2_2;
        temp_2_3 = DTX_Create(0, D_0043B508, temp_2_2, D_0043B79C, &D_0043B510);
        D_0043B798 = temp_2_3;
        if (temp_2_3 == 0) {
            scePrintf(&D_00487040);
loop_8:
            goto loop_8;
        }
        DTX_SetRcvCbf(D_0043B798, &sjx_rcvcbf, 0);
        DTX_SetSndCbf(D_0043B798, &sjx_sndcbf, 0);
        DTX_CallUrpc(3, 0, 0, 0, 0);
        /* Duplicate return node #11. Try simplifying control flow for better match */
        D_0043B504 += 1;
        return;
    }
    D_0043B504 += 1;
}
