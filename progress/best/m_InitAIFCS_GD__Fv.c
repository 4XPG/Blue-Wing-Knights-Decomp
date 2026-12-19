#ifdef __cplusplus
extern "C" {
#endif

extern void *memset(void *, int, unsigned int);
extern unsigned char D_1C200D0[0x18];
extern s32 D_004B33D0;

void m_InitAIFCS_GD__Fv(void) {
    memset(D_1C200D0, 0, 0x18);
    D_004B33D0 = 0;
}

#ifdef __cplusplus
}
#endif
