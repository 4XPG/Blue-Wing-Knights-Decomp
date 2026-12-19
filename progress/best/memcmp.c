int memcmp(const void *s1, const void *s2, unsigned int n) {
    const u8 *p = (const u8 *)s1;
    const u8 *q = (const u8 *)s2;
    while (n--) {
        if (*p != *q) return (int)*p - (int)*q;
        p++;
        q++;
    }
    return 0;
}
