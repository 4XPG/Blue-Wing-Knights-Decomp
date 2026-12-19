#ifdef __cplusplus
extern "C" {
#endif

extern struct _k_burner_ *D_004B36D4;

void kef_InitBurner__Fv(void)
{
    struct _k_burner_ *p;
    unsigned int i;

    p = D_004B36D4;
    i = 0;
    do {
        p[0].use_f = 0;
        p[1].use_f = 0;
        p += 2;
        p[0].use_f = 0;
        p[1].use_f = 0;
        p += 2;
        p[0].use_f = 0;
        p[1].use_f = 0;
        p += 2;
        p[0].use_f = 0;
        p[1].use_f = 0;
        p += 2;
        i += 8;
    } while (i < 0x20);
}

#ifdef __cplusplus
}
#endif
