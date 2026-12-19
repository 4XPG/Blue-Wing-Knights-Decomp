/* identical to SFX_CnvFrmARGB8888FromDivField (matched), with its names changed by decompdecomp */
extern void SFX_GetOutBufSize(s32, s32 *, s32 *);
extern void SFX_SetMaxRowToYccPln(void *, s32);
extern void SFX_SetOutBufSize(s32, s32, u32);
extern void SFX_ShiftYccPtrByLine(void *, s32);
extern void sfxcnv_CnvFrmRGB888(s32, void *, s32);
void SFX_CnvFrmRGB888FromDivField(s32 arg0, void *arg1, s32 arg2) {
    s32 out, dummy;
    s32 rows = *(s32 *)((char *)arg1 + 0x48);
    SFX_GetOutBufSize(arg0, &out, &dummy);
    SFX_SetOutBufSize(arg0, out * 2, rows);
    s32 half = rows / 2;
    s32 cur = *(s32 *)((char *)arg1 + 0x48);
    *(s32 *)((char *)arg1 + 0x48) = cur / 2;
    SFX_SetMaxRowToYccPln(arg1, half);
    sfxcnv_CnvFrmRGB888(arg0, arg1, arg2);
    SFX_SetOutBufSize(arg0, out * 2, rows);
    SFX_SetMaxRowToYccPln(arg1, rows);
    SFX_ShiftYccPtrByLine(arg1, half);
    sfxcnv_CnvFrmRGB888(arg0, arg1, arg2 + out);
}
