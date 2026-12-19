extern "C" void _b_m12CannonBodyRotate__FP17world_object_info(struct world_object_info *);
extern s8 *D_004B2904;

void _b_m12SpecialCannonBase(struct world_object_info *pInfo) {
    u8 v = *(u8 *)((char *)pInfo + 4);
    if (v == 3) return;
    if (v == 2) return;
    if (v != 0) return;
    if (*(u8 *)((char *)pInfo + 0x1F5) == 1) {
        *(s32 *)((char *)pInfo + 4) = 3;
    }
}

void _b_m12SpecialCannonBody(struct world_object_info *pInfo) {
    u8 v = *(u8 *)((char *)pInfo + 4);
    if (v == 3) return;
    if (v == 2) return;
    if (v != 0) return;
    if (*D_004B2904 == 0) {
        _b_m12CannonBodyRotate__FP17world_object_info(pInfo);
    }
    if (*(u8 *)((char *)pInfo + 0x1F5) == 1) {
        *(s32 *)((char *)pInfo + 4) = 2;
    }
}
