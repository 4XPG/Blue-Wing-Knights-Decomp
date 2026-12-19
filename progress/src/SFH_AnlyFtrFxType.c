extern void *getElemInfPtr(void *, s32);
extern void *isEnableVidFtr(s32, void *);

void *SFH_AnlyFtrFxType(void *arg0, s32 arg1, s32 *arg2) {
    s32 id = arg1 & 0xFF;
    void *ptr = getElemInfPtr(arg0, id);
    if (ptr == 0) return 0;
    if (isEnableVidFtr(id, ptr) == 0) return 0;
    if (*(s32 *)((char *)arg0 + 0xC) < 0xD2) return 0;
    *arg2 = *(u8 *)((char *)ptr + 0x27);
    return (void *)1;
}
