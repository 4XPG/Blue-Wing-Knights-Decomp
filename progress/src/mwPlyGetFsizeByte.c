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
}

/* mwPlyGetStatRead */
int MWSTM_GetReadFlg(int);
int mwPlyGetStatRead(void *p) {
    int a, b;
    void *q;
    if (p == NULL) return 0;
    a = *(int*)((char*)p + 0x44);
    q = *(void**)((char*)p + 0x4C);
    if (a == 0) {
        if (q != NULL) {
            b = *(int*)((char*)q + 0x28);
            if (b != 0) return MWSTM_GetReadFlg(b);
            return 0;
        }
        return 0;
    }
    return MWSTM_GetReadFlg(a);
}

/* mwPlyGetFsizeByte */
void MWSTM_GetFsizeByte(int, int *);
int mwPlyGetFsizeByte(void *p) {
    int h = *(int*)((char*)p + 0x44);
    if (h == 0) return 0;
    int out;
    MWSTM_GetFsizeByte(h, &out);
    return out;
}

/* mwPlySetReloadTime */
void MWSFD_SetFlowLimit(void *, int, int);
void mwPlySetReloadTime(void *p, float ratio) {
    int a = *(int*)((char*)p + 0x10);
    int b = *(int*)((char*)p + 0x134);
    int c = (int)((float)((a / 16384) * 2048) * ratio);
    if (b < c) c = b;
    MWSFD_SetFlowLimit(p, c, b);
}
