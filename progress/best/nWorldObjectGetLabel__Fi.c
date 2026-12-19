s32 D_004B3D14;

extern "C" s32 nWorldObjectGetReward__Fi(s32 dummy) {
    return 0;
}

extern "C" void nWorldObjectRegistLabelData__FP23WORLD_OBJECT_LABEL_DATA(struct WORLD_OBJECT_LABEL_DATA *pData) {
    D_004B3D14 = (s32)pData;
}

extern "C" s32 nWorldObjectGetLabel__Fi(s32 kind) {
    struct LBL { s32 kind; u8 label; u8 pad[3]; } *p = (struct LBL *)D_004B3D14;
    if (p == NULL) return 0;
    while (p->kind >= 0) {
        if (p->kind == kind) return p->label;
        p++;
    }
    return 0;
}

extern "C" s32 nWorldObjectCheckInPlayerSight__FP17world_object_info(struct world_object_info *pInfo) {
    f32 d = *(f32 *)((char *)pInfo + 0x218);
    if (d > 0.0f && d < 4000.0f && *(f32 *)((char *)pInfo + 0x220) < 0.27925268f) {
        return 1;
    }
    return 0;
}
