extern s8 D_00431DE8[];
extern s8 D_00486748[];
extern s8 D_00486788[];

s32 strlen(const char *s);
s32 sprintf(char *buf, const char *fmt, ...);
unsigned long strtoul(const char *s, char **endp, int base);
s32 mfci_call_errfn(s32, void *);

s32 mfci_get_adr_size(s8 *s, s32 *out)
{
    s8 *sp;
    s32 hi;

    if (strlen((const char *)s) != 0x11) {
        sprintf((char *)D_00431DE8, (const char *)D_00486748, s);
        mfci_call_errfn(0, D_00431DE8);
    }
    if (s[8] != '.') {
        sprintf((char *)D_00431DE8, (const char *)D_00486788, s);
        mfci_call_errfn(0, D_00431DE8);
    }
    sp = s;
    hi = strtoul((const char *)s, (char **)&sp, 16);
    if (*sp)
        sp++;
    if (out)
        *out = strtoul((const char *)sp, (char **)&sp, 16);
    return hi;
}
