typedef signed int s32;

#ifdef __cplusplus
extern "C" {
#endif
extern struct _AIRCRAFT_W D_01BF0D80[];
extern struct _AIRCRAFT_W *D_01C067B0[4];
extern s32 D_4B3388;
extern void aVaporLine_End__FPC11_AIRCRAFT_W(struct _AIRCRAFT_W *);
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C"
#endif
void m_VaporEffectAllClearForDemo__Fv(void) {
    struct _AIRCRAFT_W *AWPtr;
    int i;
    int j;

    AWPtr = D_01BF0D80;
    for (i = 0; i < 0x28; i++, AWPtr++) {
        if (((signed char *) AWPtr)[0] && ((signed char *) AWPtr)[1]) {
            AWPtr->vapor_f = 0;
            AWPtr->vapor_end_f = 0;
            AWPtr->vapor_density = 0;
            AWPtr->vapor_density_prev = 0;
            for (j = 0; j < 4; j++) {
                if (AWPtr == D_01C067B0[j]) {
                    aVaporLine_End__FPC11_AIRCRAFT_W(AWPtr);
                    D_01C067B0[j] = 0;
                }
            }
        }
    }
    for (i = 0; i < 4; i++) {
        if (D_01C067B0[i] != 0) {
            aVaporLine_End__FPC11_AIRCRAFT_W(D_01C067B0[i]);
            D_01C067B0[i] = 0;
        }
    }
    D_4B3388 = 5;
}
