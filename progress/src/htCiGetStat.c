extern "C" {
extern void htci_call_errfn(s32, void *);
extern char D_00486310[32];

s8 htCiGetStat(void *arg0) {
    if (arg0 == 0) { htci_call_errfn(0, D_00486310); return 0; }
    return *(s8 *)((char *)arg0 + 2);
}

s32 htCiGetNumTr(void *arg0) {
    if (arg0 == 0) { htci_call_errfn(0, D_00486310); return 0; }
    if (*(s8 *)((char *)arg0 + 2) != 1) return 0;
    return *(s32 *)((char *)arg0 + 0x28) << 11;
}

s64 htci_getnumtr_upper(void *arg0) {
    u64 temp_5 = *(u64 *)((char *)arg0 + 8);
    s64 temp_2 = (s64)*(s32 *)((char *)arg0 + 0x28) << 11;
    return (s64)((temp_5 < (u64)temp_2) ? temp_5 : (u64)temp_2) >> 32;
}

s64 htci_getnumtr_lower(void *arg0) {
    u64 temp_5 = *(u64 *)((char *)arg0 + 8);
    s64 temp_2 = (s64)*(s32 *)((char *)arg0 + 0x28) << 11;
    u64 m = (temp_5 < (u64)temp_2) ? temp_5 : (u64)temp_2;
    return (s64)((m & 0xFFFF000000000000ULL) << 32) >> 32;
}
}
