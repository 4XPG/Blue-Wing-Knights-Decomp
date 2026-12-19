/* machine draft (m2c) for ee-gcc-2.96 -O2 -G8, tried by autopilot */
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

M2C_UNK MPVERR_Init();                              /* extern */
s32 MPVLIB_ConvOix(s32);                            /* extern */
M2C_UNK MPVM2V_Init();                              /* extern */
M2C_UNK mpvlib_ChkCacheMode(s32);                   /* extern */
s32 mpvlib_ChkFatal();                              /* extern */
M2C_UNK mpvlib_InitClip(s32);                       /* extern */
M2C_UNK mpvlib_InitObjTbl();                        /* extern */
M2C_UNK mpvlib_InitUseLib(s32);                     /* extern */
M2C_UNK mpvlib_InitWork(s32, s32);                  /* extern */
extern M2C_UNK D_0047ECB8;
extern M2C_UNK *D_1BDB850;

s32 MPV_Init(s32 arg0, s32 arg1) {
    s32 temp_16;
    s32 var_2;

    D_1BDB850 = &D_0047ECB8;
    var_2 = mpvlib_ChkFatal();
    switch (var_2) {                                /* irregular */
    case 0x0:
        mpvlib_ChkCacheMode(var_2);
        mpvlib_InitWork(arg0, MPVLIB_ConvOix(arg1));
        temp_16 = *(s32 *)0x01BDB8A8;
        MPVERR_Init();
        mpvlib_InitClip(temp_16 + 0x6E0);
        mpvlib_InitObjTbl();
        mpvlib_InitUseLib(temp_16);
        MPVM2V_Init();
        var_2 = 0;
        /* fallthrough */
    case 0xFF03FF05:
        return var_2;
    }
}
