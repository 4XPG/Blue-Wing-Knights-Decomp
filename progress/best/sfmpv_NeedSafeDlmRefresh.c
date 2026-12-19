extern void *memcpy(void *, const void *, unsigned int);
extern unsigned int MPV_CheckDelim(void *);
extern int sfmpv_SearchDelim(void *, int, int *);

struct DLMHDR { unsigned int f0, f1, f2, f3; };

int sfmpv_NeedSafeDlmRefresh(void *arg0, int arg1, unsigned int arg2) {
    struct DLMHDR *p = (struct DLMHDR *)arg0;
    char work[0x14];
    int tmp, t2, r, mode;

    *(int *)(work + 0x10) = arg1;
    if (arg2 == 0) return 1;
    if (arg2 == p->f0) return 1;
    if (arg2 < p->f0 || arg2 >= (t2 = p->f0 + p->f1, (unsigned int)t2)) goto blockB;
    tmp = (int)(arg2 - (unsigned int)t2) + 4;
    if (tmp <= 0) goto copyword;
    if ((int)p->f3 < tmp) return 1;
    memcpy(work, (const void *)arg2, 4 - tmp);
    memcpy(work + 4 - tmp, (const void *)(unsigned int)p->f2, tmp);
    goto check;

blockB:
    if (arg2 < p->f2 || arg2 >= (t2 = p->f2 + p->f3, (unsigned int)t2)) return 1;
    tmp = (int)(arg2 - (unsigned int)t2) + 4;
    if (tmp > 0) return 1;

copyword:
    memcpy(work, (const void *)arg2, 4);

check:
    r = MPV_CheckDelim(work);
    if (r == 8) goto do8;
    if ((unsigned int)r < 9) {
        if (r == 4) goto do4;
        return 1;
    }
    if (r == 0x40 || r == 0x80) return 0;
    return 1;
do8:
    if (!(*(int *)(work + 0x10) & 0x40)) return 0;
    mode = 8;
    goto search;
do4:
    if (!(*(int *)(work + 0x10) & 0x48)) return 0;
    mode = 4;
search:
    r = sfmpv_SearchDelim(arg0, mode, (int *)(work + 0x10));
    if (r == 0) return 1;
    if (r == (int)arg2) return 0;
    return 1;
}
