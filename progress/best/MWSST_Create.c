typedef signed int s32;
extern s32 MWSST_GetIfTbl(void);
extern void MWSST_Init(void);
extern s32 MWSST_CalcWorkSize(s32 *, s32 *, s32 *);
extern s32 SJRBF_Create(s32, s32, s32);
extern s32 MWSST_CreateCoreHn(s32, s32, s32);
extern void MWSFSVM_Error(char *, ...);
extern s32 SFD_SetElementOutSj(s32, s32, s32, s32, s32);
extern char D_00480B58[], D_00480B88[], D_00480BB0[];

s32 MWSST_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp[3];
    s32 base, buf, core, ret, work;
    s32 *q = (s32 *)((char *)arg0 + 0x1EC);
    s32 *err;
    ret = MWSST_GetIfTbl();
    if (ret == 0) return ret;
    MWSST_Init();
    base = *(s32 *)((char *)arg0 + 0x40);
    q[2] = arg2;
    q[1] = arg1;
    q[4] = arg3;
    work = MWSST_CalcWorkSize(sp, &sp[1], &sp[2]);
    if (arg2 < work) { err = (s32 *)&D_00480B58[0]; goto fail; }
    buf = SJRBF_Create(arg1 + sp[0], sp[1], sp[2]);
    if (buf == 0) { err = (s32 *)&D_00480B88[0]; goto fail; }
    q[3] = buf;
    core = MWSST_CreateCoreHn(arg1, sp[0], sp[2]);
    if (core == 0) { err = (s32 *)&D_00480BB0[0]; goto fail; }
    q[5] = core;
    q[0] = 1;
    SFD_SetElementOutSj(base, arg3 + 0xC0, buf, 0, 0);
    return core;
fail:
    MWSFSVM_Error((char *)err);
    return 0;
}
