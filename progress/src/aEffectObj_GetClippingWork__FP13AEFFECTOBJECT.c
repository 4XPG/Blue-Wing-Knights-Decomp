extern "C" s32 aEffectObj_GetPropertyWork__FP13AEFFECTOBJECT(void *arg0) {
    return *(s32 *)((s8 *)arg0 + 0x44);
}

extern "C" s32 aEffectObj_GetClippingWork__FP13AEFFECTOBJECT(s32 arg0) {
    return arg0 + 0x10;
}

extern "C" void aEffectObj_RequestKill__FP13AEFFECTOBJECT(void *arg0) {
    *(s32 *)((s8 *)arg0 + 0x4C) |= 1;
}

u32 D_004B34D0;

extern "C" void aEffectMan_Reset__Fv(void) {
    s32 var_5, var_8, temp_4;
    void *temp_3, *var_6, *temp_7;
    var_8 = 0;
    var_5 = 0;
    do {
        temp_3 = (void *)((u32)D_004B34D0 + var_5);
        temp_7 = (void *)((u32)temp_3 + 0x18000);
        var_6 = *(void **)((u32)temp_7 + 4);
        if (var_6 != temp_7) {
            do {
                temp_4 = *(s32 *)((u32)var_6 + 0x5C);
                if (!(temp_4 & 2)) {
                    *(s32 *)((u32)var_6 + 0x5C) = temp_4 | 1;
                }
                var_6 = *(void **)((u32)var_6 + 4);
            } while (var_6 != temp_7);
        }
        var_8++;
        var_5 += 8;
    } while (var_8 < 3);
}
