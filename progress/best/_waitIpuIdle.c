void _decode_motion_vector(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 *p;
    s32 temp_9;
    s32 var_4;
    p = arg0;
    temp_9 = 0x10 << arg1;
    var_4 = (arg4 != 0) ? (*p >> 1) : *p;
    if (arg2 > 0) {
        var_4 += 1;
        var_4 += ((arg2 - 1) << arg1) + arg3;
        if (var_4 >= temp_9) {
            var_4 -= temp_9 * 2;
        }
    } else if (arg2 < 0) {
        var_4 -= 1;
        var_4 -= (~arg2 << arg1) + arg3;
        if (var_4 < -temp_9) {
            var_4 += temp_9 * 2;
        }
    }
    *p = (arg4 == 0) ? var_4 : var_4 * 2;
}
extern s32 D_00470078[];
void _sendIpuCommand(void *arg0, u32 arg1) {
    u32 *cmd;
    s32 *table;
    u32 off;
    cmd = (u32 *)0x10002000;
    *cmd = arg1;
    table = D_00470078;
    off = (arg1 >> 0x1C) << 2;
    *(s32 *)((char *)arg0 + 0x818) = *(s32 *)((char *)table + off);
}
extern void _dispatchMpegCbNodata(s32);
void _waitIpuIdle(void *arg0) {
    s32 var_2;
    s32 var_4;
    s32 *reg;
    u32 mask;
    u32 flag;
    reg = (s32 *)0x10002010;
    mask = 0x80004000;
    flag = 0x80000000;
    var_4 = 0;
    var_2 = 0;
    if (((u32)*reg & mask) == flag) {
        do {
            var_4 += 1;
            if (var_2 >= 0x1389) {
                _dispatchMpegCbNodata(*(s32 *)((char *)arg0 + 0x858));
                var_4 = 0;
            }
            var_2 = var_4;
        } while (((u32)*reg & mask) == flag);
    }
}
