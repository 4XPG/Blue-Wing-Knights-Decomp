extern "C" {

extern struct DZS_VECTOR D_01E5BD80;
extern void set_listener__FP10DZS_VECTORP10DZS_VECTOR(struct DZS_VECTOR *, int);
extern void sd_watch_missile__Fv(void);
extern void sd_watch_laser__Fv(void);
extern void sd_watch_ac__Fv(void);
extern void sd_call__Fie(int, ...);
extern void *GetAircraftWPtr__Fi(int);
extern int D_004B3410;

void sd_watch_all__Fv(void) {
    int pow;
    unsigned char ab;

    set_listener__FP10DZS_VECTORP10DZS_VECTOR(&D_01E5BD80, 0);
    sd_watch_missile__Fv();
    sd_watch_laser__Fv();
    sd_call__Fie(0x20022);
    sd_watch_ac__Fv();
    pow = *(int *)((char *)GetAircraftWPtr__Fi(0) + 0x16C);
    ab = (unsigned char)(pow >= 0x2801);
    sd_call__Fie(0x2001C, pow);
    if (ab != D_004B3410) {
        if (ab)
            sd_call__Fie(0x20005);
        else
            sd_call__Fie(0x20006);
    }
    D_004B3410 = ab;
}

}
