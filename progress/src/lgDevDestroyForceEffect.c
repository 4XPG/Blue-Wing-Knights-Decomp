extern int printf(const char *, ...);
extern s32 lgDevASync(s32, s32);
extern s32 sceSifCallRpc(void *, s32, s32, void *, s32, void *, s32, s32, void *);
extern s32 D_004130C4[16];
extern char D_0047BEC0[16];
extern s8 D_52E5C0[16];
extern s32 D_52E600[0x100];
s32 lgDevDestroyForceEffect(s32 arg0) {
    lgDevASync(0, 0);
    D_52E600[6] = arg0;
    if (sceSifCallRpc(&D_52E5C0[0], 0xA, 0, &D_52E600[0], 0x240, &D_52E600[0], 0x240, 0, 0) == 0) {
        D_004130C4[0] = (D_004130C4[0] & ~2) | D_52E600[0x18];
        return D_52E600[0];
    }
    printf(D_0047BEC0);
    return 0x80000000;
}
void _decode_motion_vector(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_4;
    s32 temp_9;
    s32 var_2;
    s32 var_4;
    temp_4 = *arg0;
    temp_9 = 0x10 << arg1;
    var_4 = (arg4 != 0) ? (temp_4 >> 1) : temp_4;
    if (arg2 > 0) {
        var_4 = var_4 + 1 + (((arg2 - 1) << arg1) + arg3);
        var_2 = var_4 * 2;
        if (var_4 >= temp_9) {
            var_4 -= temp_9 * 2;
            goto block_6;
        }
    } else {
        var_2 = var_4 * 2;
        if (arg2 < 0) {
            var_4 = (var_4 - 1) - ((~arg2 << arg1) + arg3);
            if (var_4 < -temp_9) {
                var_4 += temp_9 * 2;
            }
block_6:
            var_2 = var_4 * 2;
        }
    }
    *arg0 = (arg4 == 0) ? var_4 : var_2;
}
extern s32 D_00470078[];
void _sendIpuCommand(void *arg0, u32 arg1) {
    *(u32 *)0x10002000 = arg1;
    *(s32 *)((char *)arg0 + 0x818) = D_00470078[arg1 >> 0x1C];
}
extern void _dispatchMpegCbNodata(s32);
void _waitIpuIdle(void *arg0) {
    s32 var_2;
    s32 var_4;
    var_4 = 0;
    var_2 = 0;
    if ((*(s32 *)0x10002010 & 0x80004000) == (s32)0x80000000) {
        do {
            var_4 += 1;
            if (var_2 >= 0x1389) {
                _dispatchMpegCbNodata(*(s32 *)((char *)arg0 + 0x858));
                var_4 = 0;
            }
            var_2 = var_4;
        } while ((*(s32 *)0x10002010 & 0x80004000) == (s32)0x80000000);
    }
}
