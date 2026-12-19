typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
void *MWSST_GetIfTbl();
s32 MWSST_IsEnable();
s32 MWSST_GetStat(void *arg0) {
    s32 (*fn)(s32);
    s32 var_17;
    s32 var_2;
    void *tbl;
    s32 *pArg;
    var_17 = 0;
    var_2 = 0;
    if (MWSST_IsEnable() == 1) {
        tbl = MWSST_GetIfTbl();
        pArg = M2C_FIELD(arg0, s32 **, 0x14);
        if (tbl != NULL) {
            fn = M2C_FIELD(tbl, s32 (**)(s32), 0x1C);
            if (fn != NULL) var_17 = fn(*pArg);
        }
        var_2 = var_17;
    }
    return var_2;
}
