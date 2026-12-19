struct S_Argb { s32 p; s32 w; s32 h; };

void CFT_Argb8888mbToA256V(struct S_Argb *arg0) {
    s32 w = arg0->w;
    s32 h = arg0->h;
    s32 base = arg0->p;
    s32 nx, ny, k, i, j;
    u8 *src;
    s8 *dst;
    u8 v;
    if (w < 0) w += 15;
    if (h < 0) h += 31;
    nx = w >> 4;
    ny = h >> 5;
    if (nx > 0) {
        do {
            dst = (s8 *)(base + 3);
            src = (u8 *)(dst + (ny << 10)) - 1;
            i = 0;
            if (ny > 0) {
                do {
                    j = 0;
                    while (j < 16) {
                        k = 15;
                        do {
                            v = *src;
                            src += 4;
                            k -= 1;
                            *dst = (s8)((v >> 1) + 1);
                            dst += 4;
                        } while (k >= 0);
                        j += 1;
                    }
                    i += 1;
                } while (i < ny);
            }
            nx -= 1;
            base += ny << 11;
        } while (nx != 0);
    }
}
