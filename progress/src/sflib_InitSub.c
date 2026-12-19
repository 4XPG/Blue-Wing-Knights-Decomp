extern "C" s32 SFPLY_Init();
extern "C" s32 SFHDS_Init();
s32 sflib_InitSub(void) {
    SFPLY_Init();
    return SFHDS_Init();
}

extern s32 sfhds_GetHd();
extern void sfhds_CopyFhd(s32, s32);
void sfhds_SetHdrSeek(s32 arg0) {
    s32 hd = sfhds_GetHd();
    if (hd != 0) sfhds_CopyFhd(hd, arg0 + 0x78);
}

extern s32 SFHDS_SetHdr(s32, s32, s32, s32);
extern void sfmps_SetCustomPketLen(s32, s32, s32, s32);
extern s32 sfmps_CopyUsrSj(s32, s32, s32, s32);
s32 sfmps_CopyPrvate(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 local;
    if (SFHDS_SetHdr(arg0, arg1, arg2, arg3) != 0) {
        sfmps_SetCustomPketLen(arg0, arg1, arg2, arg3);
        if (local != 0) sfmps_CopyUsrSj(arg0, 0, arg2 - 0x12, arg3 + 0x12);
        return 1;
    }
    return sfmps_CopyUsrSj(arg0, arg1, arg2, arg3);
}

extern void MEM_Copy(s8 *, s8 *, s32);
extern void SFHDS_ProcessHdr(s8 *);
extern void sfhds_SetMvInf(s8 *);
extern void sfhds_SetHdrSeek(s8 *);
s32 sfhds_SetHdrRaw(s8 *arg0, s8 *arg1, s32 arg2) {
    s32 n;
    if (*(s32 *)(arg0 + 0x78) == 0) {
        n = (arg2 < 0x801) ? arg2 : 0x800;
        MEM_Copy(arg0 + 0x10C, arg1, n);
        *(s32 *)(arg0 + 0x108) = n;
        SFHDS_ProcessHdr(arg0 + 0x78);
        sfhds_SetMvInf(arg0);
        sfhds_SetHdrSeek((s32)arg0);
        return 1;
    }
    return 0;
}
