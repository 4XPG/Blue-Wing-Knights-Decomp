extern "C" s32 D_1E4FC20[256];
extern "C" void kef_EntrySpaceMokumoku__FP10DZS_VECTORPiUiff(struct DZS_VECTOR *pos, int *flg, unsigned int life, float fs, float ls) {
    s32 i=0;
    volatile s32 *p=D_1E4FC20;
    volatile s32 *slot;
    for (;;) {
        if (*p == 0) { slot=D_1E4FC20+i*16; break; }
        i++;
        if (i >= 0x24) { slot=0; break; }
        p += 16;
    }
    if (slot) {
        slot[1]=(s32)pos;
        slot[8]=(s32)flg;
        slot[10]=life;
        slot[0]=1;
        slot[9]=0;
        slot[11]=0;
        *(volatile float*)((char*)slot+0x30)=fs;
        *(volatile float*)((char*)slot+0x34)=ls;
        *(volatile float*)((char*)slot+0x10)=pos->x;
        *(volatile float*)((char*)slot+0x14)=pos->y;
        *(volatile float*)((char*)slot+0x18)=pos->z;
        *(volatile float*)((char*)slot+0x1c)=pos->w;
    }
}
