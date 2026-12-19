void SFBUF_SetUoch(void *base, int row, int col, void *src) {
    int rowoff = row * 116;
    int coloff = col * 16;
    char *p = (char *)base + rowoff;
    p = p + 0x1150;
    p = p + coloff;
    __builtin_memcpy(p, src, 16);
}
