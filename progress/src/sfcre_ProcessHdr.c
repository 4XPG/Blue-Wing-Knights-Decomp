typedef struct { u8 pad0[0x90]; s32 len; u8 pad94[0x100]; } SFHDR;
extern void MEM_Copy(void *dst, const void *src, s32 n);
extern s32 SFHDS_ProcessHdr(SFHDR *p);
s32 sfcre_ProcessHdr(const void *src, s32 n, SFHDR *p) {
    s32 len = (n < 0x801) ? n : 0x800;
    MEM_Copy((u8 *)p + 0x94, src, len);
    p->len = len;
    return SFHDS_ProcessHdr(p);
}
