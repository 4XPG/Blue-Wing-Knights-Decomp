typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;

typedef struct {
    s64 unk0;
    union {
        s64 unk8;
        s16 unk8h;
    } u8;
} unkStruct;

extern s64 D_0041C3A8;
extern s32 D_0041C3B0;
extern volatile s32 *D_00481CA0[];
extern volatile s32 *D_00481CB0[];
extern volatile unkStruct D_1BEE040;
extern volatile unkStruct D_1BEE050;
extern volatile unkStruct *D_1BEE060;
extern volatile s32 D_1BEE064;

void UTY_InitTmr(s32 arg0) {
    volatile s32 *temp_4;
    s32 temp_5;

    if (D_0041C3B0 != 0) {
        if (*(s32 *)0x01BEE038 == arg0) {
            return;
        }
        D_0041C3B0 = 1;
    } else {
        D_0041C3B0 = 1;
    }
    *(s32 *)0x01BEE038 = arg0;
    if (arg0 == -1) {
        D_0041C3A8 = 1;
        return;
    }
    D_0041C3A8 = 0x8CA00;
    temp_5 = arg0 * 4;
    temp_4 = D_00481CA0[arg0];
    if ((*temp_4 & 0xC7) != 0x82) {
        *D_00481CB0[arg0] = 0;
        *temp_4 = 0x82;
    }
    D_1BEE040.u8.unk8h = (s16)*D_00481CB0[arg0];
    D_1BEE040.unk0 = 0;
    D_1BEE050.unk0 = D_1BEE040.unk0;
    D_1BEE050.u8.unk8 = D_1BEE040.u8.unk8;
    *(volatile s32 *)&D_1BEE060 = (s32)&D_1BEE040;
    *(volatile s32 *)&D_1BEE064 = 0;
}
