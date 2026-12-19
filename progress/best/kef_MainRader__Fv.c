extern char *D_004B3864;
struct _k_rdc_;
void _k_MainRader(struct _k_rdc_ *);
struct RSub {
    u8 f0; u8 f1; u8 f2; u8 f3;
    float f4;
    char pad8[4];
    float fC;
    char pad10[0xF0];
};
struct KRdc {
    u8 f0;
    char pad1[0x2FF];
    struct RSub subs[4];
};
void kef_MainRader(void) {
    struct KRdc *p;
    int i;
    struct RSub *q;
    p = (struct KRdc *)D_004B3864;
    i = 0;
    do {
        if (p->f0 == 0) goto incr;
        _k_MainRader((struct _k_rdc_ *)p);
        q = &p->subs[0];
        if (q->f0 == 0) goto nb1;
        q->fC += q->f4;
        if (!(q->fC < 2800.0f)) {
            q->f2 = 0;
            q->f0 = 0;
        }
    nb1:
        q = &p->subs[1];
        if (q->f0 == 0) goto nb2;
        q->fC += q->f4;
        if (!(q->fC < 2800.0f)) {
            q->f2 = 0;
            q->f0 = 0;
        }
    nb2:
        q = &p->subs[2];
        if (q->f0 == 0) goto nb3;
        q->fC += q->f4;
        if (!(q->fC < 2800.0f)) {
            q->f2 = 0;
            q->f0 = 0;
        }
    nb3:
        q = &p->subs[3];
        if (q->f0 == 0) goto incr;
        q->fC += q->f4;
        if (!(q->fC < 2800.0f)) {
            q->f2 = 0;
            q->f0 = 0;
        }
    incr:
        i++;
        p++;
    } while (i < 0x24);
}
