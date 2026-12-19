#undef ADXF_GetFnameRangeEx
#undef ADXF_GetFnameFromPt
#undef ADXSTM_BindFile
#undef ADXSTM_GetStat
#undef ADXSTM_ReleaseFile
s32 ADXF_GetFnameRangeEx(s32, s32, void *, s32 *, s32 *, s32 *);
s32 ADXF_GetFnameFromPt(s32);
void ADXSTM_BindFile(void *, s32, s32, s32, s32);
s32 ADXSTM_GetStat(void *);
void ADXSTM_ReleaseFile(void *);

struct AsfInfo {
    char _pad0[4];
    void *f04;
    char _pad08[4];
    s32 f0C;
    s32 f10;
    s32 f14;
    char _pad18[0x30 - 0x18];
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
};

s32 adxf_SetAfsFileInfo(struct AsfInfo *p, s32 arg1, s32 arg2) {
    char buf[0x100];
    s32 sp100;
    s32 sp104;
    s32 sp108;
    s32 temp;

    if (ADXF_GetFnameRangeEx(arg1, arg2, buf, &sp100, &sp104, &sp108) < 0) {
        return -3;
    }
    p->f30 = sp104;
    p->f34 = sp100;
    temp = ADXF_GetFnameFromPt(arg1);
    p->f14 = 0;
    p->f38 = temp;
    p->f3C = sp104;
    p->f40 = sp108;
    ADXSTM_BindFile((void *)sp104, temp, p->f34, sp104, sp108);
    if (ADXSTM_GetStat(p->f04) == 4) {
        ADXSTM_ReleaseFile(p->f04);
        return -1;
    }
    p->f0C = sp108;
    p->f10 = sp108 << 11;
    return 0;
}
