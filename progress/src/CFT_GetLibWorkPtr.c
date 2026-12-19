extern s32 D_0047EB60[];
extern s32 D_0047EB70[];
extern char D_004171F8[];

void *CFT_GetLibWorkPtr(void) { return D_004171F8; }

void calcNumberOfFrameCentreOffsets(void *arg0) {
    s32 *p = (s32 *)arg0;
    s32 v;
    if (*(s32 *)((char *)p + 0x48) == 1) { *(s32 *)((char *)p + 0x38) = 1; return; }
    v = *(s32 *)((char *)p + 0x118);
    if (v == 1 || v == 2) { *(s32 *)((char *)p + 0x38) = 1; return; }
    if (*(s32 *)((char *)p + 0x134) == 1) *(s32 *)((char *)p + 0x38) = 3;
    else *(s32 *)((char *)p + 0x38) = 2;
}

void calcPictureCodingExt(void *arg0) {
    s32 *p = (s32 *)arg0;
    u32 v;
    s32 idx;
    if (*(s32 *)((char *)p + 0x118) != 3) {
        v = *(u32 *)((char *)p + 0x424);
        *(u32 *)((char *)p + 0x424) = v + 1;
        *(s32 *)((char *)p + 0x420) = (s32)(v - (u32)(((s32)(v + (v >> 31)) >> 1) * 2));
    } else {
        *(u32 *)((char *)p + 0x424) = 0;
        *(s32 *)((char *)p + 0x420) = 0;
    }
    idx = *(s32 *)((char *)p + 0x114);
    *(s32 *)((char *)p + 0x36C) = D_0047EB60[idx];
    *(s32 *)((char *)p + 0x37C) = D_0047EB70[idx];
}
