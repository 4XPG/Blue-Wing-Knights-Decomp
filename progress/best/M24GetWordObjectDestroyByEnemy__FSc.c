extern "C" {
extern struct world_object_info *D_01ED63D0[];
}

signed char D_004B4588;

extern "C" struct world_object_info *M24GetWordObjectDestroyByEnemy__FSc(signed long long Index) {
    signed long long i = (signed char)Index;
    if (i < D_004B4588)
        return D_01ED63D0[i];
    return 0;
}
