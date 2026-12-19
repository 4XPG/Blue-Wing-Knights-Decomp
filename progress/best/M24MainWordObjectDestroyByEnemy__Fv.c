extern "C" {
extern void t_DebugOutputNoUse__FPCce(const char *fmt, signed char c);
extern char D_00495770[];
extern struct world_object_info *D_01ED63D0[];
extern void M24MainWordObjectDestroyByEnemyAC__Fv(void);
extern void M24MainWordObjectDestroyByEnemyRobo__Fv(void);
extern void M24MainWordObjectDestroyByEnemyTimerCount__Fv(void);
}

signed char D_004B4588;
unsigned char D_004B4578;

extern "C" void M24ProcWordObjectDestroyByEnemyNecessarilyForWorldObject__FP17world_object_info(struct world_object_info *pInfo) {
    pInfo->life = 0;
}

extern "C" void M24EntryWordObjectDestroyByEnemy__FP17world_object_info(struct world_object_info *pInfo) {
    if (D_004B4588 >= 0x40) {
        t_DebugOutputNoUse__FPCce(D_00495770, D_004B4588);
        return;
    }
    D_01ED63D0[D_004B4588] = pInfo;
    D_004B4588 = D_004B4588 + 1;
}

extern "C" struct world_object_info *M24GetWordObjectDestroyByEnemy__FSc(signed char Index) {
    if (Index < D_004B4588)
        return D_01ED63D0[Index];
    return 0;
}

extern "C" void M24MainWordObjectDestroyByEnemy__Fv(void) {
    D_004B4578 = 0;
    M24MainWordObjectDestroyByEnemyAC__Fv();
    M24MainWordObjectDestroyByEnemyRobo__Fv();
    M24MainWordObjectDestroyByEnemyTimerCount__Fv();
}
