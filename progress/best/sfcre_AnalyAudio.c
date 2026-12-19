typedef signed int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern s32 sfcre_SearchMpsDelim(s32, s32, s32);
extern s32 sfcre_GetPketData(s32, s32);
extern s32 sfcre_AnalyAdx(s32, s32, void *);
extern s32 sfcre_AnalyMpa(s32, s32, void *);

void sfcre_AnalyAudio(s32 arg0, s32 arg1, void *arg2)
{
    s32 ptr = arg0;
    s32 len = arg1;
    s32 end = arg0 + arg1;
    s32 lim = *(s32 *)((char *)arg2 + 0x10);
    s32 p;
    s32 r;
    s32 n;
    s32 t;

    for (;;) {
        if (len <= 0)
            return;
        p = sfcre_SearchMpsDelim(ptr, len, 0x40000);
        if (p == 0)
            return;
        if (((u32)(((u8 *)p)[3] + 0x40) & 0xFF) < 0x20) {
            r = sfcre_GetPketData(p, end - p);
            n = end - r;
            t = n;
            if (n > lim)
                t = lim;
            if (sfcre_AnalyAdx(r, t, arg2) != 0)
                return;
            if (sfcre_AnalyMpa(r, t, arg2) != 0)
                return;
        }
        n = p - ptr + 1;
        len -= n;
        ptr += n;
    }
}
