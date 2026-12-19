extern s8 D_0042AF10b[16];
void *iirflt_create(void) {
    s32 flag, i;
    s8 *base = D_0042AF10b;
    s8 *p = base, *q = base;
    s8 *result = base;
    i = 0;
    if (*base != 0) {
        do {
            i++;
            q += 0xC;
            flag = i < 0x10;
            if (!flag) { result = (s8 *)0; break; }
            p += 0xC;
            result = p;
            if (*q != 0) continue;
            break;
        } while (1);
    } else {
        flag = 1;
    }
    return flag ? (void *)result : NULL;
}

extern s8 D_0042AFD0[16];
void *pflt_create(s32 arg0) {
    s32 flag, i;
    void *pd = iirflt_create();
    s8 *base, *p, *q, *result;
    if (pd == NULL) return NULL;
    base = D_0042AFD0;
    p = q = result = base;
    i = 0;
    if (*base != 0) {
        do {
            i++;
            q += 0x90;
            flag = i < 0x10;
            if (!flag) { result = (s8 *)0; break; }
            p += 0x90;
            result = p;
            if (*q != 0) continue;
            break;
        } while (1);
    } else {
        flag = 1;
    }
    *(s32*)((char*)result+0x14) = arg0;
    *(s32*)((char*)result+0x88) = (s32)pd;
    if (flag) {
        *(s8*)result = 1;
        return result;
    }
    return NULL;
}
