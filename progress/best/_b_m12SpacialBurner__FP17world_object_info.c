extern "C" {
extern int S_EnemyCheckLife__FP17world_object_info(struct world_object_info *);
extern void kef_DestroyWarShipBurner__FP17_k_warshipburner_(struct _k_warshipburner_ *);
void _b_m12SpacialBurner__FP17world_object_info(struct world_object_info *pInfo) {
    struct _k_warshipburner_ *pBnr = *(struct _k_warshipburner_ **)((char *)pInfo + 0x238);
    if (S_EnemyCheckLife__FP17world_object_info(*(struct world_object_info **)((char *)pInfo + 0x1C4)) != 1) return;
    kef_DestroyWarShipBurner__FP17_k_warshipburner_(pBnr);
    pInfo->c.exist_f = 0;
    pInfo->c.disp_f = 0;
}
}
