#ifdef __cplusplus
extern "C" {
#endif
extern void *D_004B44B8;
extern void *D_1ED6330[];
void m_Set_APFCS_GD__FPC17world_object_infoi(void *, int, int, void **, s64);
void m_Remove_APFCS_GDByPtr__FPC17world_object_info(void *, u8);

void M21ProcFriendACFcs__Fv(void) {
    s8 i;
    void **w;
    void *p;

    if (D_004B44B8 == 0) {
        for (i = 0, w = D_1ED6330; i < 5; i++, w++) {
            p = *w;
            if (*(u8 *)((u8 *)p + 0x22C) != 1 && *(u8 *)((u8 *)p + 0x4) == 0 && *(u8 *)((u8 *)p + 0x5) == 7) {
                D_004B44B8 = p;
                m_Set_APFCS_GD__FPC17world_object_infoi(p, 1, 7, w, i);
                break;
            }
        }
    }
    if (D_004B44B8 != 0 && *(u8 *)((u8 *)D_004B44B8 + 0x22C) == 1) {
        m_Remove_APFCS_GDByPtr__FPC17world_object_info(D_004B44B8, 1);
        D_004B44B8 = 0;
    }
}
#ifdef __cplusplus
}
#endif
