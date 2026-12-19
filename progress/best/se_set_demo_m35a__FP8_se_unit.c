extern void se_unit_set(struct _se_unit *, int);
void se_set_demo_m35a(struct _se_unit *se) {
    se_unit_set((struct _se_unit *)((char *)se + 0x168), 0x107);
    se_unit_set((struct _se_unit *)((char *)se + 0xE88), 0x108);
    se_unit_set((struct _se_unit *)((char *)se + 0x18D8), 0x105);
    se_unit_set((struct _se_unit *)((char *)se + 0x1914), 0x106);
}
