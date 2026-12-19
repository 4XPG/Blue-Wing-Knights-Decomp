extern s32 SFHDS_SetHdr(s32, s32, s32, s32, s32 *);
extern void sfmps_SetCustomPketLen(s32, s32, s32, s32);
extern s32 sfmps_CopyUsrSj(s32, s32, s32, s32);
s32 sfmps_CopyPrvate(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 local;
    if (SFHDS_SetHdr(arg0, arg1, arg2, arg3, &local) != 0) {
        sfmps_SetCustomPketLen(arg0, arg1, arg2, arg3);
        if (local != 0) sfmps_CopyUsrSj(arg0, 0, arg2 - 0x12, arg3 + 0x12);
        return 1;
    }
    return sfmps_CopyUsrSj(arg0, arg1, arg2, arg3);
}

typedef struct {
    s32 unk0;
    s8 pad[0x8C];
    s32 unk90;
} S_HdrRaw;
extern void MEM_Copy(s8 *, s8 *, s32);
extern void SFHDS_ProcessHdr(S_HdrRaw *);
extern void sfhds_SetMvInf(s8 *);
extern void sfhds_SetHdrSeek(s32);
s32 sfhds_SetHdrRaw(s8 *arg0, s8 *arg1, s32 arg2) {
    S_HdrRaw *hdr = (S_HdrRaw *)(arg0 + 0x78);
    s32 n;
    s32 small;
    if (hdr->unk0 == 0) {
        small = arg2 < 0x801;
        n = small ? arg2 : 0x800;
        MEM_Copy(arg0 + 0x10C, arg1, n);
        hdr->unk90 = n;
        SFHDS_ProcessHdr(hdr);
        sfhds_SetMvInf(arg0);
        sfhds_SetHdrSeek((s32)arg0);
        return 1;
    }
    return 0;
}
