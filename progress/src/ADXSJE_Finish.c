/* identical to ADXSJE_Init (matched), with its names changed by decompdecomp */
extern void SKG_Finish_0018DFE8(void);
extern void *memset(void *, int, unsigned int);
extern char D_00429790[];
void *ADXSJE_Finish(void) {
    SKG_Finish_0018DFE8();
    return memset(D_00429790, 0, 0x1780);
}

extern void ADXCRS_Lock(void);
extern void ADXCRS_Unlock(void);
extern void pflt_destroy(s32);
void ADXSJE_Destroy(void *arg0) {
    if (arg0 == 0) return;
    ADXCRS_Lock();
    if (*(s32 *)((char *)arg0 + 0x80) != 0)
        pflt_destroy(*(s32 *)((char *)arg0 + 0x80));
    if (*(s32 *)((char *)arg0 + 0x84) != 0)
        pflt_destroy(*(s32 *)((char *)arg0 + 0x84));
    *(s32 *)arg0 = 0;
    return ADXCRS_Unlock();
}

void ADXSJE_SetAinfOutputPan(void *arg0, s32 arg1, s32 arg2) {
    if (*(s8 *)((char *)arg0 + 0x2D6) != 1) {
        *(s8 *)((char *)arg0 + 0x2D6) = 1;
        *(s32 *)((char *)arg0 + 0x48) += 0x24;
    }
    *(s16 *)((char *)arg0 + arg1 * 2 + 0x2EA) = arg2;
}

extern char *strncpy(char *, const char *, unsigned int);
char *ADXSJE_SetAinfDataId(void *arg0, char *arg1) {
    if (*(s8 *)((char *)arg0 + 0x2D6) != 1) {
        *(s8 *)((char *)arg0 + 0x2D6) = 1;
        *(s32 *)((char *)arg0 + 0x48) += 0x24;
    }
    memset((char *)arg0 + 0x2D7, 0, 0x10);
    return strncpy((char *)arg0 + 0x2D7, arg1, 0x10);
}
