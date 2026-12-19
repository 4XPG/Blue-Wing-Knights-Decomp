extern s32 D_0047A448;
void eGameMovieSetViewerFlag(int MovieIndex) {
    s32 temp_3;
    if ((!(temp_3 = MovieIndex - 1 < 0)) || (temp_3 < 0xD)) {
        unsigned char *p = (unsigned char *)(MovieIndex + D_0047A448);
        p[0x2E1] |= 1;
    }
}
