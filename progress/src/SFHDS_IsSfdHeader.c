typedef struct { s32 unk0; s8 pad[0x8C]; s32 unk90; } S_HdrRaw;
extern void MEM_Copy(s8 *, s8 *, s32);
extern void SFHDS_ProcessHdr(S_HdrRaw *);
extern void sfhds_SetMvInf(s8 *);
extern void sfhds_SetHdrSeek(void *);
s32 sfhds_SetHdrRaw(s8 *arg0, s8 *arg1, s32 arg2) {
    S_HdrRaw *hdr = (S_HdrRaw *)(arg0 + 0x78);
    s32 ret = 0;
    if (hdr->unk0 == 0) {
        s32 n = (arg2 < 0x801) ? arg2 : 0x800;
        MEM_Copy(arg0 + 0x10C, arg1, n);
        hdr->unk90 = n;
        SFHDS_ProcessHdr(hdr);
        sfhds_SetMvInf(arg0);
        sfhds_SetHdrSeek(arg0);
        ret = 1;
    }
    return ret;
}

extern s32 SFH_Create(void);
extern void SFH_Destroy(s32);
extern s32 SFH_IsSfdHeader(s32, s32 *);
s32 SFHDS_IsSfdHeader(void) {
    s32 sp0;
    s32 r = SFH_Create();
    if (r != 0) {
        sp0 = (SFH_IsSfdHeader(r, &sp0) == 0) ? 0 : sp0;
        SFH_Destroy(r);
        return sp0;
    }
    return r;
}
