typedef unsigned char u8;
void cftraw_CnvMbRAW8toPlaneARGB(u8 *src, s32 w, u8 *dst, s32 h) {
    s32 i, j;
    for (i = 0; i < h; i++) {
        for (j = 0; j < w; j++) {
            dst[i * w + j] = src[i * w + j];
        }
    }
}
