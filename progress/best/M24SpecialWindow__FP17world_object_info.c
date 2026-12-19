extern "C" {
extern void t_EnemyDestroyedIgnoreKillHistory__FP17world_object_info(struct world_object_info *);
}
void M24SpecialWindow(struct world_object_info *pInfo) {
    float fBuf;
    if (*(unsigned char *)((char *)pInfo + 4) == 3) {
        return;
    }
    if (*(unsigned char *)((char *)pInfo + 4) == 2) {
        goto case2;
    }
    if (*(unsigned char *)((char *)pInfo + 4) != 0) {
        return;
    }
    if (*(unsigned char *)(*(char **)((char *)pInfo + 0x1C4) + 0x22C) == 1) {
        t_EnemyDestroyedIgnoreKillHistory__FP17world_object_info(pInfo);
        *(int *)((char *)pInfo + 0x23C) = 0;
        *(unsigned short *)((char *)pInfo + 0x1F6) |= 0x400;
        *(float *)((char *)pInfo + 0x254) = 1.0f;
        *(int *)((char *)pInfo + 4) = 2;
    }
    return;
case2:
    fBuf = *(float *)((char *)pInfo + 0x254) * 0.95f;
    if (fBuf < 0.001f) {
        *(signed char *)((char *)pInfo + 1) = 0;
        *(unsigned short *)((char *)pInfo + 0x1F6) |= 0x800;
        *(int *)((char *)pInfo + 4) = 3;
    }
    *(float *)((char *)pInfo + 0x254) = fBuf;
}
