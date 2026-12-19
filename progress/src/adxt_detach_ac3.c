/* identical to ADXPS2_DetachDolbyDigital (matched), with its names changed by decompdecomp */
extern s32 D_0042C7C0[3];

void adxt_detach_ac3(void) {
    void (*fn)(void) = (void (*)(void))D_0042C7C0[0];
    if (fn != NULL) fn();
}

extern void ADXT_Stop(void);
extern void ADXM_Lock(void);
extern void ADXM_Unlock(void);
extern void AC3CNV_Stop(void *p);
extern void AC3CNV_Destroy(void *p);
extern int AC3CNV_Finish(void);
extern void ADXPS2_SetStmType(void *p, s32 type);

void AC3LINK_DetachAc3(void *arg0) {
    void *p1 = *(void **)((char *)arg0 + 4);
    void *p2 = *(void **)((char *)p1 + 4);
    void *p3 = *(void **)((char *)p2 + 0xBC);
    ADXT_Stop();
    if (p3 == NULL) return;
    ADXM_Lock();
    AC3CNV_Stop(p3);
    AC3CNV_Destroy(p3);
    *(void **)((char *)p2 + 0xBC) = NULL;
    ADXM_Unlock();
    ADXPS2_SetStmType(arg0, 0);
    AC3CNV_Finish();
}

extern int AC3CNV_StopInt(void *p);

void AC3LINK_StopAc3(void *arg0) {
    void *p1 = *(void **)((char *)arg0 + 4);
    void *p2 = *(void **)((char *)p1 + 4);
    void *p3 = *(void **)((char *)p2 + 0xBC);
    if (p3 != NULL) AC3CNV_Stop(p3);
}

extern void ac3cnv_call_err(s32 *p);
extern s32 D_00481FB0[3];
extern s32 D_00481FD8[3];

void AC3CNV_SetSvrFreq(void *arg0, s32 arg1) {
    if (arg0 == NULL) {
        ac3cnv_call_err(D_00481FB0);
        return;
    }
    if (arg1 <= 0) {
        ac3cnv_call_err(D_00481FD8);
        return;
    }
    *(s32 *)((char *)arg0 + 0x18) = 0x23280 / (arg1 * 0x600) + 1;
}
