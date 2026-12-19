#define M2C_SYNC() ((void)0)
#define CACHE_OP(a) ((void)0)

void sceSifWriteBackDCache(s32 arg0, s32 arg1) {
    s32 var_9;
    u32 temp_11;
    u32 var_10;
    if (arg1 > 0) {
        temp_11 = ((u32)(((arg0 + arg1) - 1) & 0xFFFFFFC0) - (arg0 & 0xFFFFFFC0)) >> 6;
        temp_11 += 1;
        var_9 = temp_11 & 7;
        var_10 = temp_11 >> 3;
        if (var_9 != 0) {
            do {
                M2C_SYNC(); CACHE_OP(arg0); M2C_SYNC();
                var_9 -= 1;
            } while (var_9 > 0);
        }
        if (var_10 != 0) {
            do {
                var_10 -= 1;
                M2C_SYNC(); CACHE_OP(arg0); M2C_SYNC();
            } while ((s32)var_10 > 0);
        }
    }
}
