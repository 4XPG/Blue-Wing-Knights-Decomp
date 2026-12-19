typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
void *MWSST_GetIfTbl();
s32 MWSST_IsEnable();
void MWSST_Stop(void *arg0) {
    M2C_UNK (*fn)(s32);
    void *tbl;
    s32 arg;
    if (MWSST_IsEnable() == 1) {
        tbl = MWSST_GetIfTbl();
        arg = M2C_FIELD(arg0, s32 *, 0x14);
        if (tbl != NULL) {
            fn = M2C_FIELD(tbl, M2C_UNK (**)(s32), 0x18);
            if (fn != NULL) fn(arg);
        }
    }
}
