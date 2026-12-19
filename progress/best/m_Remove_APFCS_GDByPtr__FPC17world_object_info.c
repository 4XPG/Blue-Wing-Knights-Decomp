#ifdef __cplusplus
extern "C" {
#endif

extern char D_0048A770[];
extern char D_0048A7B0[];
extern char D_0048A7D0[];
extern world_object_info *D_1C200D0[];
extern void m_dzDebugOutputNoUse__FPCce(const char *, ...);

int m_Remove_APFCS_GDByPtr__FPC17world_object_info(world_object_info *WOIPtr) {
    int ReturnValue = 0;
    int i = 0;
    world_object_info **p = D_1C200D0;

    m_dzDebugOutputNoUse__FPCce(D_0048A770, WOIPtr);
    do {
        if (*p == WOIPtr) {
            m_dzDebugOutputNoUse__FPCce(D_0048A7B0);
            *p = 0;
            ReturnValue = 1;
        } else {
            m_dzDebugOutputNoUse__FPCce(D_0048A7D0);
        }
        i++;
        p++;
    } while (i < 6);
    return ReturnValue;
}

#ifdef __cplusplus
}
#endif
