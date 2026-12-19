s32 D_004B3190;
s32 D_004B3194;
extern "C" int sysStepIsNeedSaveCancel__Fv(void) {
    switch (D_004B3190) {
        case 20: return 1;
        case 17: if (D_004B3194 == 1) return 1; break;
        default: return 0;
    }
}
