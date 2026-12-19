typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
void *MWSST_GetIfTbl();
s32 MWSST_IsEnable();
void MWSST_StartSj(void *arg0) {
    M2C_UNK (*fn)(s32, s32);
    void *tbl;
    s32 a1;
    s32 a2;
    if (MWSST_IsEnable() == 1) {
        tbl = MWSST_GetIfTbl();
        a1 = M2C_FIELD(arg0, s32 *, 0x14);
        a2 = M2C_FIELD(arg0, s32 *, 0xC);
        if (tbl != NULL) {
            fn = M2C_FIELD(tbl, M2C_UNK (**)(s32, s32), 0x14);
            if (fn != NULL) fn(a1, a2);
        }
    }
}
