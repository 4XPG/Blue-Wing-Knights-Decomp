extern s8 D_0042AF10[16];
void *iirflt_create(void) {
    s32 i, flag;
    s8 *base = D_0042AF10;
    s8 *p = base, *q = base;
    s8 *result = base;
    if (*base != 0) {
        i = 0;
        do {
            i++;
            q += 0xC;
            flag = i < 0x10;
            if (!flag) { result = (s8 *)0; break; }
            p += 0xC;
            result = p;
            if (*q == 0) break;
        } while (1);
    } else {
        flag = 1;
    }
    return flag ? (void *)result : NULL;
}
