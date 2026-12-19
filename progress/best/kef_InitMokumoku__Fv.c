extern "C" s32 D_1E4FC20[256];
extern "C" void kef_EntrySpaceMokumoku__FP10DZS_VECTORPiUiff(struct DZS_VECTOR *pos, int *flg, unsigned int life, float fs, float ls) {
    s32 i = 0;
    s32 *p = D_1E4FC20;
    s32 *slot;
    for (;;) {
        if (*p == 0) { slot = D_1E4FC20 + (i << 4); break; }
        i++;
        p += 16;
        if (i >= 0x24) { slot = 0; break; }
    }
    if (slot != 0) {
        *(void **)((char *)slot + 4) = pos;
        *(int **)((char *)slot + 0x20) = flg;
        *(unsigned int *)((char *)slot + 0x28) = life;
        slot[0] = 1;
        *(s32 *)((char *)slot + 0x24) = 0;
        *(s32 *)((char *)slot + 0x2C) = 0;
        *(float *)((char *)slot + 0x30) = fs;
        *(float *)((char *)slot + 0x34) = ls;
        *(float *)((char *)slot + 0x10) = pos->x;
        *(float *)((char *)slot + 0x14) = pos->y;
        *(float *)((char *)slot + 0x18) = pos->z;
        *(float *)((char *)slot + 0x1C) = pos->w;
    }
}
extern "C" void kef_InitMokumoku__Fv(void) {
    s32 *p = D_1E4FC20;
    s32 i = 0;
    do {
        p[0]=0; p[16]=0; i+=6; p[32]=0; p[48]=0; p[64]=0; p[80]=0;
        p += 96;
    } while (i < 0x24);
}
