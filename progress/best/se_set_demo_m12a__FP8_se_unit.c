extern void se_unit_set(struct _se_unit *, s32);
extern void se_unit_set_vol_rate(struct _se_unit *, f32);

void se_set_demo_m12a(struct _se_unit *se)
{
    se_unit_set((struct _se_unit *)((char *)se + 0x1590), 0xC1);
    se_unit_set((struct _se_unit *)((char *)se + 0x1464), 0xBA);
    se_unit_set_vol_rate((struct _se_unit *)((char *)se + 0x1464), 0.3f);
    se_unit_set((struct _se_unit *)((char *)se + 0x14A0), 0xBD);
    se_unit_set((struct _se_unit *)((char *)se + 0x14DC), 0xBE);
    se_unit_set((struct _se_unit *)((char *)se + 0x1518), 0xBF);
    se_unit_set((struct _se_unit *)((char *)se + 0x1554), 0xC0);
}
