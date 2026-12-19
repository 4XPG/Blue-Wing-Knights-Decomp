/* identical to ADXB_CheckAiff (matched), with its names changed by decompdecomp */
extern int memcmp(void *, void *, s32);
extern s8 D_00482050[];
extern s8 D_00482058[];
extern s8 D_00482060[];
extern s8 D_00482068[];

void ADXB_ExecOneAiff8(s8 *);
void ADXB_ExecOneAiff16(s8 *);

s32 ADXB_GetOutBps(s8 *p) {
    s16 t = *(s16 *)(p + 0x98);
    if (t == 0) return 0x10;
    if (t == 2) {
        s16 m = *(s16 *)(p + 0x9A);
        if (m == t) return 4;
        return (m == 1) ? 8 : 0x10;
    }
    if (t == 1) {
        s16 m = *(s16 *)(p + 0x9A);
        return (m == 2) ? 4 : 0x10;
    }
    return 0x10;
}

s32 ADXB_CheckAu(s8 *p) {
    if (memcmp(p, D_00482060, 4) != 0) {
        if (memcmp(p, D_00482068, 4) != 0) return 0;
    }
    return 1;
}

void ADXB_ExecOneAiff(s8 *p) {
    if (*(s16 *)(p + 0x9A) == 1) {
        ADXB_ExecOneAiff8(p);
        return;
    }
    ADXB_ExecOneAiff16(p);
    return;
}

s32 ADXB_CheckWav(s8 *p) {
    if (memcmp(p, D_00482050, 4) == 0) {
        if (memcmp(p + 8, D_00482058, 4) == 0) return 1;
    }
    return 0;
}
