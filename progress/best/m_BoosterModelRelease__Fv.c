void F_ReleaseBoosterModel(struct F_BOOSTER_MODEL *p);
extern struct _M_BOOSTER_MODEL D_01C0D610[];
void m_BoosterModelRelease(void)
{
    int i;
    struct _M_BOOSTER_MODEL *p;
    i = 0;
    p = &D_01C0D610[0];
    do {
        if (p->ExistF != 0) {
            F_ReleaseBoosterModel(&p->Model);
        }
        i += 1;
        p += 1;
    } while (i < 2);
}
