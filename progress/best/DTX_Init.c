extern s32 sceSifBindRpc(void *p, s32 a, s32 b);
extern s32 scePrintf(void *p);
extern s32 D_0042D434;
extern s32 D_0042D44C;
extern char D_0042D890;
extern char D_00485C60;

void DTX_Init(void) {
    s32 r;
    s32 v;
    if (D_0042D44C == 0) {
        for (;;) {
            r = sceSifBindRpc(&D_0042D890, D_0042D434, 0);
            if (r >= 0) {
                if (*(s32 *)((char *)&D_0042D890 + 0x24) != 0) {
                    break;
                }
                v = 0xFFFF;
                do {
                    v -= 4;
                } while (v != -1);
                continue;
            }
            scePrintf(&D_00485C60);
            for (;;) {
            }
        }
    }
    D_0042D44C += 1;
}
