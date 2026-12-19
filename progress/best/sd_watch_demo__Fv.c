extern "C" {

extern char D_01E5BD80[];
extern void set_listener__FP10DZS_VECTORP10DZS_VECTOR(void *, void *);
extern void sd_watch_missile__Fv(void);
extern void sd_watch_laser__Fv(void);
extern void sd_call__Fie(int);

void sd_watch_demo__Fv(void) {
    set_listener__FP10DZS_VECTORP10DZS_VECTOR(D_01E5BD80, 0);
    sd_watch_missile__Fv();
    sd_watch_laser__Fv();
    sd_call__Fie(0x20022);
}

}
