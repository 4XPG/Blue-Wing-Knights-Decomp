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

s32 analysis_flist_0019C200(s32, M2C_UNK *, u32, s32); /* extern */
M2C_UNK close_file_all();                           /* extern */
M2C_UNK htci_call_errfn(M2C_UNK, M2C_UNK *);        /* extern */
M2C_UNK htci_init_flist();                          /* extern */
s32 htci_load_flist(s32, M2C_UNK *);                /* extern */
M2C_UNK memset(M2C_UNK *, M2C_UNK, M2C_UNK);        /* extern */
s32 open_file_all(s32, s32);                        /* extern */
M2C_UNK scePrintf(M2C_UNK *, s32);                  /* extern */
extern s32 D_0042EEB0;
extern s32 D_0042EEC4;
extern M2C_UNK D_004864A8;
extern M2C_UNK D_004864D8;
extern M2C_UNK D_00486508;
extern M2C_UNK D_00486530;
extern M2C_UNK D_1BEF740;

s32 htCiLoadFcache(s32 arg0, s32 arg1, u32 arg2, s32 arg3) {
    s32 var_2;
    u32 temp_lo;

    memset(&D_1BEF740, 0, 0x1000);
    if (D_0042EEB0 == 0) {
        htci_init_flist();
    }
    close_file_all();
    var_2 = 0;
    if (arg0 != 0) {
        if (arg1 == 0) {
            if (D_0042EEC4 != 0) {
                return 0;
            }
            scePrintf(&D_004864A8, 0);
            return 0;
        }
        if (arg2 == 0) {
            if (D_0042EEC4 != 0) {
                return 0;
            }
            scePrintf(&D_004864D8, 0);
            return 0;
        }
        if (htci_load_flist(arg0, &D_1BEF740) != 0) {
            temp_lo = arg2 / (u32) (arg3 + 9);
            var_2 = (temp_lo * 8) + (open_file_all(arg1, analysis_flist_0019C200(arg1, &D_1BEF740, temp_lo, arg3)) * (arg3 + 1));
            /* Duplicate return node #20. Try simplifying control flow for better match */
            return var_2;
        }
        if (D_0042EEC4 == 0) {
            scePrintf(&D_00486508, arg0);
        }
        htci_call_errfn(0, &D_00486530);
        return 0;
    }
    return var_2;
}
