extern s32 UTY_MemsetDword(s32 *dst, s32 val, s32 size);
extern s32 SFTMR_InitTsum(s32 *p);

s32 sfply_InitTmrInf(s32 *arg0) {
    s32 *p = arg0;
    s32 i;
    UTY_MemsetDword(arg0, 0, 0x30);
    for (i = 4; i >= 0; i--) {
        SFTMR_InitTsum(p);
        p += 8;
    }
    return SFTMR_InitTsum(arg0 + (0xA0 / 4));
}

typedef struct SFH_ElemInf {
    u8 pad0[0x19];
    u8 field19;
    u8 field1A;
    u8 field1B;
} SFH_ElemInf;

extern SFH_ElemInf *getElemInfPtr(s32, s32);
extern s32 chkStmId(s32);

s32 SFH_AnlyElemCodecAud(s32 arg0, u8 arg1, s32 *arg2) {
    SFH_ElemInf *e = getElemInfPtr(arg0, arg1);
    if (e != NULL) {
        if (chkStmId(arg1) == 0xC0) {
            *arg2 = e->field19;
            return 1;
        }
    }
    return 0;
}

s32 SFH_AnlyElemLayer(s32 arg0, u8 arg1, s32 *arg2) {
    SFH_ElemInf *e = getElemInfPtr(arg0, arg1);
    if (e != NULL && chkStmId(arg1) == 0xC0 && e->field19 == 1) {
        *arg2 = e->field1A;
        return 1;
    }
    return 0;
}

s32 SFH_AnlyElemChNum(s32 arg0, u8 arg1, s32 *arg2) {
    SFH_ElemInf *e = getElemInfPtr(arg0, arg1);
    if (e != NULL) {
        if (chkStmId(arg1) == 0xC0) {
            *arg2 = e->field1B;
            return 1;
        }
    }
    return 0;
}
