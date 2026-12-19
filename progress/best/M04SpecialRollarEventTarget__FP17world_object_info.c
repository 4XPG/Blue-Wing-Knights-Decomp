extern "C" void M04SpecialRollarEventTarget__FP17world_object_info(struct world_object_info *pInfo) {
    u8 type = *(u8 *)((char *)pInfo + 4);
    if (type == 3) return;
    if (type == 2) return;
    if (type == 0) {
        if (*(s32 *)((char *)pInfo + 0x224) < -0x4E1F) *(u8 *)((char *)pInfo + 0x1F5) = 1;
        *(s32 *)((char *)pInfo + 0x224) = 0;
    }
}
