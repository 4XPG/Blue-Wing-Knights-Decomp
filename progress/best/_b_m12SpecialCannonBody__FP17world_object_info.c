int B_Mission12AreaOut(struct OBJ_CORE *pCore) {
    float a = *(float *)((char *)pCore + 0x90);
    float zero = 0.0f;
    if (a < zero) a = -a;
    struct dzsxy { float x; float y; float z; };
    float b = ((struct dzsxy *)((char *)pCore + 0x90))->z;
    if (b < zero) b = -b;
    float lim = 17600.0f;
    if (a < lim && b < lim) return 0;
    lim = 20800.0f;
    if (a < lim && b < lim) return 1;
    return 2;
}

extern "C" void _b_m12CannonBodyRotate__FP17world_object_info(struct world_object_info *);
extern s8 *D_004B2904;

void _b_m12SpecialCannonBase(struct world_object_info *pInfo) {
    u8 v = *(u8 *)((char *)pInfo + 4);
    switch (v) {
    case 3:
    case 2:
        return;
    case 0:
        if (*(u8 *)((char *)pInfo + 0x1F5) == 1) {
            *(s32 *)((char *)pInfo + 4) = 3;
        }
        return;
    }
}

void _b_m12SpecialCannonBody(struct world_object_info *pInfo) {
    u8 v = *(u8 *)((char *)pInfo + 4);
    switch (v) {
    case 3:
    case 2:
        return;
    case 0:
        if (*D_004B2904 == 0) {
            _b_m12CannonBodyRotate__FP17world_object_info(pInfo);
        }
        if (*(u8 *)((char *)pInfo + 0x1F5) == 1) {
            *(s32 *)((char *)pInfo + 4) = 2;
        }
        return;
    }
}

extern "C" void *m_GetPathACW__Fi(int);
extern "C" void m_SetFlightPathToAC__FP11_AIRCRAFT_WP18_M_FLIGHTPATH_DATAi(void *, s32, s32);
extern "C" void m_DestroyTargetEnable__FP11_AIRCRAFT_Wi(void *, s32);
extern "C" void m_HideExtraAC__Fv(void);
extern char D_1E57190[0x28];

void _b_m12InitPathAirCraft(void) {
    s32 i;
    char *d = D_1E57190;
    char *pAc = (char *)m_GetPathACW__Fi(0x1F);
    for (i = 0; i < 5; i++) {
        if (pAc != 0 && *(s8 *)pAc != 0 && *(s8 *)(pAc + 1) != 0) {
            *(s8 *)(pAc + 2) = 1;
            s32 fp = *(s32 *)(d + 4);
            if (fp != 0) {
                m_SetFlightPathToAC__FP11_AIRCRAFT_WP18_M_FLIGHTPATH_DATAi(pAc, fp, 0);
            }
            m_DestroyTargetEnable__FP11_AIRCRAFT_Wi(pAc, 0);
            *(s32 *)d = (s32)pAc;
            *(s32 *)(pAc + 4) = 0;
        }
        d += 8;
        pAc += 0x890;
    }
    m_HideExtraAC__Fv();
}
