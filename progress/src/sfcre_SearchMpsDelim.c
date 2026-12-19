extern s32 MPS_CheckDelim(void *p);

s32 sfcre_SearchMpsDelim(void *p, s32 n, s32 delim) {
    if (n >= 4) {
        do {
            if (MPS_CheckDelim(p) == delim) return (s32)p;
            n--;
            p = (u8 *)p + 1;
        } while (n >= 4);
    }
    return 0;
}
