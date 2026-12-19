extern s32 SFH_Create(void *, s32);
extern void SFH_Destroy(s32);
extern void sfhds_DoProcessHdr(s32, void *);

void SFHDS_ProcessHdr(char *arg0) {
    s32 h = SFH_Create(arg0 + 0x94, *(s32 *)(arg0 + 0x90));
    if (h == 0) return;
    sfhds_DoProcessHdr(h, arg0);
    SFH_Destroy(h);
    return;
}
