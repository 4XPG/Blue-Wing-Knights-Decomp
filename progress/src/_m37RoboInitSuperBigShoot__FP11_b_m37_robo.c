extern "C" s32 _m37RoboInitSuperBigShoot__FP11_b_m37_robo(void) { return 0; }

extern "C" void B_M37RoboMovementForceChange__FP11_b_m37_robo(struct _b_m37_robo *pRobo) {
    if (*(u8 *)((char *)pRobo + 0x61) != 0) *(s32 *)((char *)pRobo + 0x5E0) = 1;
}

extern "C" s32 _m37GuardNormalMove__FP11_b_m37_robo(struct _b_m37_robo *pRobo) {
    return *(s32 *)((char *)pRobo + 0x5F4) != -2;
}

extern "C" void B_M37RoboEntryNextAtacck__FP11_b_m37_robo23_b_m37_robo_next_attack(struct _b_m37_robo *pRobo, s32 nextAttack) {
    *(s32 *)((char *)pRobo + 0x5F4) = nextAttack;
}
