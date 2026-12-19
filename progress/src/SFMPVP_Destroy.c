extern s32 SFMPVP_IsSceMpegUsed(void);
extern s32 SFPLY_GetResetFlg(void);
extern void sceMpegDelete(s32);
extern void sceMpegReset(s32);
extern void sfmpvp_SaveMpvp(void *);
extern void viBufDelete(s32);

void SFMPVP_Destroy(void *arg0) {
    if (SFMPVP_IsSceMpegUsed() != 0) {
        s32 m = *(s32 *)((char *)arg0 + 0x1B30);
        viBufDelete(m + 0xA08);
        if (SFPLY_GetResetFlg() != 1) {
            sceMpegDelete(m + 0x9C0);
            return;
        }
        sceMpegReset(m + 0x9C0);
        sfmpvp_SaveMpvp(arg0);
        return;
    }
}
