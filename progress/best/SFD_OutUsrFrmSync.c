extern s32 SFLIB_CheckHn(void);
extern void SFLIB_SetErr(s32, s32, void *);

void SFD_OutUsrFrmSync(void *arg0) {
    if (SFLIB_CheckHn() != 0) {
        SFLIB_SetErr(0, 0xFF000122, (char *)arg0 + 0xCC0);
        return;
    }
    *(s32 *)((char *)arg0 + 0xCC0 + 0x260) = *(s32 *)((char *)arg0 + 0xCC0 + 0x260) + 1;
    *(s32 *)((char *)arg0 + 0x44) = 1;
}
