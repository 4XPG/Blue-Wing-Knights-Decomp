extern void ADXT_Stop(void);
extern void ADXM_Lock(void);
extern void ADXM_Unlock(void);
extern int AC3CNV_Stop(void *p);
extern void AC3CNV_Destroy(void *p);
extern int AC3CNV_Finish(void);
extern void ADXPS2_SetStmType(void *p, s32 type);

int AC3LINK_DetachAc3(void *arg0) {
    void *p1, *p2, *p3;
    ADXT_Stop();
    p1 = *(void **)((char *)arg0 + 4);
    p2 = *(void **)((char *)p1 + 4);
    p3 = *(void **)((char *)p2 + 0xBC);
    if (p3 == NULL) return 0;
    ADXM_Lock();
    AC3CNV_Stop(p3);
    AC3CNV_Destroy(p3);
    *(void **)((char *)p2 + 0xBC) = NULL;
    ADXM_Unlock();
    ADXPS2_SetStmType(arg0, 0);
    return AC3CNV_Finish();
}

int AC3LINK_StopAc3(void *arg0) {
    void *p1 = *(void **)((char *)arg0 + 4);
    void *p2 = *(void **)((char *)p1 + 4);
    void *p3 = *(void **)((char *)p2 + 0xBC);
    if (p3 != NULL) return AC3CNV_Stop(p3);
}
