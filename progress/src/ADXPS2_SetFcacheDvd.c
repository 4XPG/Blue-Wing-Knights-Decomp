typedef signed int s32;

extern s32 dvCiLoadFcache(s32, s32, s32, s32);
extern s32 dvCiSetFcache(s32, s32, s32, s32, s32);
extern void dvCiSetRdMode(s32, s32, s32, s32);
extern void *dvCiSetRootDir(s32);

typedef struct DVCP {
    s32 unk0;           /* 0x00 */
    s32 unk4;           /* 0x04 */
    s32 unk8;           /* 0x08 */
    s32 unkC;           /* 0x0C */
    s32 unk10;          /* 0x10 */
} DVCP;

s32 ADXPS2_LoadFcacheDvd(DVCP *p) {
    s32 r;

    r = 0;
    if (p != NULL) {
        r = dvCiLoadFcache(p->unk0, p->unk8, p->unkC, p->unk4);
    } else {
        dvCiLoadFcache(0, 0, 0, 0);
    }
    return r;
}

s32 ADXPS2_SetFcacheDvd(DVCP *p, s32 a1, s32 a2) {
    s32 r;

    r = 0;
    if (p != NULL) {
        r = dvCiSetFcache(a1, a2, p->unk8, p->unkC, p->unk4);
    } else {
        dvCiLoadFcache(0, 0, 0, 0);
    }
    return r;
}

void *ADXPS2_SetRdModeDvd(DVCP *p) {
    if (p != NULL) {
        dvCiSetRdMode(p->unk8, p->unkC, p->unk10, p->unk4);
        return dvCiSetRootDir(p->unk0);
    } else {
        dvCiSetRdMode(0, 0, 0, 0);
        return dvCiSetRootDir(0);
    }
}
