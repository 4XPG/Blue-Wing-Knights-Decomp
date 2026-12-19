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

extern s32 D_0041A200;
extern M2C_UNK *D_0041A204;
extern M2C_UNK *D_0041A208;
extern M2C_UNK *D_0041A20C;
extern M2C_UNK *D_0041A210;
extern M2C_UNK *D_0041A214;
extern M2C_UNK *D_0041A218;
extern M2C_UNK *D_0041A21C;
extern M2C_UNK *D_0041A220;
extern M2C_UNK *D_0041A224;
extern M2C_UNK *D_0041A228;
extern M2C_UNK *D_0041A22C;
extern M2C_UNK *D_0041A230;
extern M2C_UNK *D_0041A234;
extern M2C_UNK *D_0041A238;
extern M2C_UNK *D_0041A23C;
extern M2C_UNK *D_0041A240;
extern M2C_UNK *D_0041A244;
extern M2C_UNK *D_0041A248;
extern M2C_UNK *D_0041A24C;
extern M2C_UNK m2v_Create;
extern M2C_UNK m2v_DecodeFrm;
extern M2C_UNK m2v_DecodePicAtr;
extern M2C_UNK m2v_Destroy;
extern M2C_UNK m2v_Finish;
extern M2C_UNK m2v_GetBitRate;
extern M2C_UNK m2v_GetErrInf;
extern M2C_UNK m2v_GetLinkFlg;
extern M2C_UNK m2v_GetPicAtr;
extern M2C_UNK m2v_GetPicUsr;
extern M2C_UNK m2v_GetVbvBufSiz;
extern M2C_UNK m2v_GetVersionStr;
extern M2C_UNK m2v_Init;
extern M2C_UNK m2v_MbCbFn;
extern M2C_UNK m2v_SetCond;
extern M2C_UNK m2v_SetErrFunc;
extern M2C_UNK m2v_SetPicUsrBuf;
extern M2C_UNK m2v_SetUsrSj;
extern M2C_UNK m2v_SkipFrm;

void M2V_Setup(void) {
    D_0041A204 = &m2v_GetVersionStr;
    D_0041A208 = &m2v_Init;
    D_0041A20C = &m2v_Finish;
    D_0041A210 = &m2v_Create;
    D_0041A214 = &m2v_Destroy;
    D_0041A218 = &m2v_SetCond;
    D_0041A21C = &m2v_MbCbFn;
    D_0041A220 = &m2v_SetErrFunc;
    D_0041A224 = &m2v_GetErrInf;
    D_0041A228 = &m2v_DecodeFrm;
    D_0041A22C = &m2v_SkipFrm;
    D_0041A230 = &m2v_SetUsrSj;
    D_0041A234 = &m2v_SetPicUsrBuf;
    D_0041A238 = &m2v_GetPicUsr;
    D_0041A23C = &m2v_DecodePicAtr;
    D_0041A240 = &m2v_GetPicAtr;
    D_0041A244 = &m2v_GetBitRate;
    D_0041A248 = &m2v_GetVbvBufSiz;
    D_0041A200 = 1;
    D_0041A24C = &m2v_GetLinkFlg;
}
