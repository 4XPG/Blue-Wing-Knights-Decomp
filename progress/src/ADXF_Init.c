#undef memset
void *memset(void *, int, unsigned int);
extern volatile s32 D_0041D8F0;
extern s32 D_0041D8F4;
extern u8 D_0041D8F8[];
extern u8 D_0041DD38[];
extern u8 D_0041E140[];
extern u8 D_0041E240[];
extern s32 D_0041E138;
extern s32 D_0041E260;
extern s32 D_0041E264;
extern s32 D_0041E268;
extern s32 D_0041E26C;
void ADXF_Init(void) {
    s32 var_2;
    (void)D_0041D8F0;
    var_2 = D_0041D8F4;
    if (var_2 == 0) {
        memset(D_0041D8F8, 0, 0x440);
        memset(D_0041DD38, 0, 0x400);
        memset(D_0041E140, 0xFF, 0x100);
        memset(D_0041E240, 0, 0x20);
        D_0041E260 = 0;
        D_0041E138 = 0;
        D_0041E264 = 0;
        D_0041E268 = 0;
        D_0041E26C = -1;
        var_2 = D_0041D8F4;
    }
    D_0041D8F4 = var_2 + 1;
}
