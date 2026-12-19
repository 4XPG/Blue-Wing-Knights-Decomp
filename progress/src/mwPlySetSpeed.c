/* mwPlySetSpeed */
int MWSFD_IsEnableHndl(void *);
void MWSFSVM_Error(void *);
void SFD_SetSpeed(int, int);
int mwPlyGetSfdHn(void *);
extern char D_0047FF60[];
void mwPlySetSpeed(void *p, int speed) {
    if (MWSFD_IsEnableHndl(p) == 0) {
        MWSFSVM_Error(D_0047FF60);
        return;
    }
    SFD_SetSpeed(mwPlyGetSfdHn(p), speed);
    return;
}

/* mwPlySetReloadTime */
void MWSFD_SetFlowLimit(void *, int, int);
void mwPlySetReloadTime(void *p, float ratio) {
    int a = *(int*)((char*)p + 0x10);
    int b = *(int*)((char*)p + 0x134);
    int c = (int)((float)((a / 16384) * 2048) * ratio);
    if (b < c) c = b;
    MWSFD_SetFlowLimit(p, c, b);
    return;
}
