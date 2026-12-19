#ifdef __cplusplus
extern "C" {
#endif

extern s8 D_004B4474;
extern struct world_object_info *D_004B4470;
extern char *D_004B2904;

extern s32 m_GetPathACW__Fi(s32);
extern s32 m_GetACStatusNowInAction__FPC11_AIRCRAFT_W(struct _AIRCRAFT_W *);
extern void m_ForceACStatusNonTarget__FPC11_AIRCRAFT_W(struct _AIRCRAFT_W *);
extern void m_RetreatOrderEnemy__FPC10DZS_VECTOR(void *);
extern void F_SetCharMSG2__Fii(s32, s32);
extern void m_SetExtraAC__Fi(s32);

void M19ProcACControl__Fv(void)
{
    struct _AIRCRAFT_W *pACWork;
    struct world_object_info *pInfo;
    s32 num;

    if (!(D_004B4474 & 1)) {
        pInfo = D_004B4470;
        if (*(float *)((char *)pInfo + 0x94) > 3000.0f) {
            pACWork = (struct _AIRCRAFT_W *)m_GetPathACW__Fi(0x14);
            if (pACWork != 0 && m_GetACStatusNowInAction__FPC11_AIRCRAFT_W(pACWork) == 0) {
                m_ForceACStatusNonTarget__FPC11_AIRCRAFT_W(pACWork);
                *(s32 *)(D_004B2904 + 0xC) -= 1;
            }
            pACWork = (struct _AIRCRAFT_W *)m_GetPathACW__Fi(0x19);
            if (pACWork != 0 && m_GetACStatusNowInAction__FPC11_AIRCRAFT_W(pACWork) == 0) {
                m_ForceACStatusNonTarget__FPC11_AIRCRAFT_W(pACWork);
                *(s32 *)(D_004B2904 + 0xC) -= 1;
            }
            m_RetreatOrderEnemy__FPC10DZS_VECTOR(0);
            D_004B4474 |= 1;
        }
    }
    if (!(D_004B4474 & 1) && !(D_004B4474 & 2)) {
        num = *(s32 *)(D_004B2904 + 4);
        if (num < 0xC4E && *(s32 *)(D_004B2904 + 0x14) >= 4) {
            F_SetCharMSG2__Fii(num % 3 + 0x52, 1);
            m_SetExtraAC__Fi(2);
            D_004B4474 |= 2;
        }
    }
}

#ifdef __cplusplus
}
#endif
