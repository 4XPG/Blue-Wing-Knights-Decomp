extern "C" {
extern void kef_EntryDamage_00__FP9_k_eff_w_(struct _k_eff_w_ *kefw);

void kef_EntryFlash__FP10DZS_VECTORffP8DZS_ARGBP8DZS_ARGB(void *pos, float fstsz, float lastsz, void *fstc, void *lastc) {
    struct _k_eff_w_ kefw;
    char *p = (char *)&kefw;

    *(float *)(p + 0x00) = ((float *)pos)[0];
    *(float *)(p + 0x04) = ((float *)pos)[1];
    *(float *)(p + 0x08) = ((float *)pos)[2];
    *(float *)(p + 0x0C) = ((float *)pos)[3];
    *(int *)(p + 0x10) = 0;
    *(int *)(p + 0x14) = 0;
    *(int *)(p + 0x18) = 0;
    *(float *)(p + 0x1C) = 1.0f;
    *(float *)(p + 0x20) = fstsz;
    *(float *)(p + 0x24) = lastsz;
    *(int *)(p + 0x28) = 8;
    *(float *)(p + 0x2C) = ((float *)fstc)[0];
    *(float *)(p + 0x30) = ((float *)fstc)[1];
    *(float *)(p + 0x34) = ((float *)fstc)[2];
    *(float *)(p + 0x38) = ((float *)fstc)[3];
    *(float *)(p + 0x3C) = ((float *)lastc)[0];
    *(float *)(p + 0x40) = ((float *)lastc)[1];
    *(float *)(p + 0x44) = ((float *)lastc)[2];
    *(float *)(p + 0x48) = ((float *)lastc)[3];
    *(int *)(p + 0x4C) = 0;
    *(int *)(p + 0x50) = 2;
    kef_EntryDamage_00__FP9_k_eff_w_(&kefw);
}
}
