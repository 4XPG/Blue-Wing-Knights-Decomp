extern s32 sfmpvp_PutVibuf(void *, void *, s32);
extern void viBufAddDMA(void *);
extern u8 D_00481058[16];
s32 mpegNodata(s32 arg0, s32 arg1, void *arg2) {
    void *mpeg = *(void **)((char *)arg2 + 0x1B30);
    void *a = (char *)mpeg + 0xA08;
    void *b = (char *)mpeg + 0x998;
    viBufAddDMA(a);
    if (*(s32 *)((char *)b + 0x14) != 0 && *(s32 *)((char *)a + 0x10) == 0) {
        *(s32 *)((char *)b + 0x18) = 1;
        sfmpvp_PutVibuf(a, D_00481058, 0x10);
        *(s32 *)((char *)a + 0x14) = *(s32 *)((char *)a + 0x18);
        viBufAddDMA(a);
    }
    return 1;
}
extern s32 DeleteSema(s32);
extern s32 setD4_CHCR_001742F8(s32);
s32 viBufDelete(void *arg0) {
    setD4_CHCR_001742F8(5);
    *(volatile s32 *)0x1000B420 = 0;
    *(volatile s32 *)0x1000B410 = 0;
    *(volatile s32 *)0x1000B430 = 0;
    DeleteSema(*(s32 *)((char *)arg0 + 0x40));
    return 1;
}
void sfmpvp_ConsumePsc(void *arg0) {
    s32 *p = (s32 *)((char *)*(void **)((char *)arg0 + 0x1B30) + 0x998);
    p[3] = p[3] - 1;
}
extern s32 SFMPVP_IsSceMpegUsed(void);
s32 SFMPVP_IsPscEnough(void *arg0) {
    if (SFMPVP_IsSceMpegUsed() == 0) return 1;
    s32 *p = (s32 *)((char *)*(void **)((char *)arg0 + 0x1B30) + 0x998);
    if (p[8] == 1) return 1;
    return p[3] >= 3;
}
