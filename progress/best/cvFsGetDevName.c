extern void cvFsError(s32 *);
extern s32 D_00485300[16];
extern u8 D_1BEE1C8[512];
extern u8 D_1BEE1CC[512];

void *cvFsGetDevName(s32 *arg0) {
    s32 i, idx;
    if (arg0 == 0) {
        cvFsError(D_00485300);
        return 0;
    }
    s32 target = *arg0;
    u8 *base = D_1BEE1C8;
    idx = 0;
    if (*(s32 *)base != target) {
        i = 1;
loop:
        idx = i * 0x10;
        if (i < 0x20) {
            if (*(s32 *)(base + idx) != target) {
                i++;
                goto loop;
            }
        }
    }
    return D_1BEE1CC + idx;
}
