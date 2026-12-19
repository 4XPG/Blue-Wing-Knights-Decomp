extern s32 *CFT_GetLibWorkPtr(void);
extern void CFT_SetMaxAlpha(s32);
extern s32 *D_1BDB7E8[4];
extern s32 D_0047E960[4];

void CFT_Init(void) {
    s32 **q = D_1BDB7E8;
    *q = D_0047E960;
    *CFT_GetLibWorkPtr() = 0;
    return CFT_SetMaxAlpha(0x80);
}
