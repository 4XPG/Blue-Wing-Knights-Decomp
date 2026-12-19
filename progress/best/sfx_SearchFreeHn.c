extern "C" {
struct SFXW { int pad0; int count; char pad[0x10]; int handles[1]; };
extern struct SFXW D_0041BCC8;
int sfx_SearchFreeHn(void) {
    int i = 0;
    int n = D_0041BCC8.count;
    int *p = D_0041BCC8.handles;
    if (n > 0) {
        for (;;) {
            int *cur = p;
            if (*p == 0) return (int)cur;
            p += 0x90 / 4;
            i++;
            if (i >= n) break;
        }
    }
    return 0;
}

extern void *memset(void *, int, unsigned int);
void sfx_InitHn(void *arg0, s32 arg1, s32 arg2) {
    memset(arg0, 0, 0x90);
    s32 temp_3 = (arg1 + 0x1F) & (~0x1F);
    volatile s32 *v = (volatile s32 *)arg0;
    v[0x50/4] = arg1;
    v[0x54/4] = arg2;
    v[0] = 1;
    v[0x3C/4] = temp_3 + 0x400;
    v[0x40/4] = temp_3 + 0x800;
    v[0x44/4] = temp_3 + 0xC00;
    v[0x60/4] = -1;
    v[1] = 0;
    v[2] = 0;
    v[3] = 0;
    v[0x24/4] = 1;
    v[0x28/4] = 0;
    v[0x34/4] = 0;
    v[0x38/4] = temp_3;
}
}
