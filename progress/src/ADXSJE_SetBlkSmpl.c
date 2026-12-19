typedef signed char s8;
typedef signed short s16;
typedef signed int s32;

extern char D_00429790[];

extern void SKG_Init_0018DFC8(void);
extern void *memset(void *, int, unsigned int);
extern void ADXCRS_Lock(void);
extern void ADXCRS_Unlock(void);
extern s32 pflt_create(s32);
extern void pflt_destroy(s32);

void ADXSJE_Init(void) {
    SKG_Init_0018DFC8();
    memset(D_00429790, 0, 0x1780);
}

void ADXSJE_Destroy(void *arg0) {
    if (arg0 != 0) {
        ADXCRS_Lock();
        if (*(s32 *)((char *)arg0 + 0x80) != 0)
            pflt_destroy(*(s32 *)((char *)arg0 + 0x80));
        if (*(s32 *)((char *)arg0 + 0x84) != 0)
            pflt_destroy(*(s32 *)((char *)arg0 + 0x84));
        *(s32 *)arg0 = 0;
        ADXCRS_Unlock();
    }
}

void ADXSJE_SetBlkSmpl(void *arg0, s32 arg1) {
    *(s32 *)((char *)arg0 + 0x44) = arg1;
    if (*(s32 *)((char *)arg0 + 0x80) != 0)
        pflt_destroy(*(s32 *)((char *)arg0 + 0x80));
    *(s32 *)((char *)arg0 + 0x80) = pflt_create(*(s32 *)((char *)arg0 + 0x44));
    if (*(s32 *)((char *)arg0 + 0x84) != 0)
        pflt_destroy(*(s32 *)((char *)arg0 + 0x84));
    *(s32 *)((char *)arg0 + 0x84) = pflt_create(*(s32 *)((char *)arg0 + 0x44));
}

void ADXSJE_SetAinfOutputVol(void *arg0, s16 arg1) {
    if (*(s8 *)((char *)arg0 + 0x2D6) != 1) {
        *(s8 *)((char *)arg0 + 0x2D6) = 1;
        *(s32 *)((char *)arg0 + 0x48) += 0x24;
    }
    *(s16 *)((char *)arg0 + 0x2E8) = arg1;
}
