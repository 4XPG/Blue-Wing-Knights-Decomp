struct SFADXT_WORK {
    char pad3C[0x3C];
    void (*fn)(void *, int, int, int *);
};
extern int sfadxt_RingGetRead(void *, int *, int *);
extern int sfadxt_RingAddRead(void *, int);
void sfadxt_SupplyData(void *arg0, int *arg1)
{
    int sp0, sp4, sp8;
    int *p8;
    struct SFADXT_WORK *p = *(struct SFADXT_WORK **)((char *)arg0 + 0x1B74);
    int r;
    *arg1 = 0;
    r = sfadxt_RingGetRead(arg0, &sp0, &sp4);
    p8 = &sp8;
    if (r == 0) {
        *arg1 = sp4;
        p->fn(arg0, sp0, sp4, p8);
        sfadxt_RingAddRead(arg0, sp8);
    }
}
