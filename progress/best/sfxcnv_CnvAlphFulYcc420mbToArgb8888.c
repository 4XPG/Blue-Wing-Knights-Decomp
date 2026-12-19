#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
extern M2C_UNK CFT_Ycc420mbToA256UserTable(void *, s32 *, s32, s32);
extern M2C_UNK CFT_Ycc420mbToArgb8888(void *, s32 *, s32, s32);
void sfxcnv_CnvAlphFulYcc420mbToArgb8888(void *arg0, void *arg1, s32 arg2) {
    s32 sp[4];
    s32 sp10, sp14, sp1C;
    u32 temp_3 = M2C_FIELD(arg1, u32 *, 0x48);
    s32 temp_7 = M2C_FIELD(arg1, s32 *, 0x44);
    s32 temp_8 = M2C_FIELD(arg0, s32 *, 0x8);
    void *temp_18 = (s8 *)arg1 + 4;
    sp14 = temp_7;
    sp[0] = (s32)(temp_3 + (temp_3 >> 0x1F)) >> 1;
    sp10 = arg2;
    if (temp_8 == 0) sp1C = M2C_FIELD(temp_18, s32 *, 4) * 4;
    else sp1C = temp_8;
    CFT_Ycc420mbToArgb8888(sp, &sp10, temp_7, temp_8);
    sp14 = M2C_FIELD(arg1, s32 *, 0x44);
    sp10 = arg2;
    sp[0] = M2C_FIELD(arg1, s32 *, 0x48);
    if (temp_8 == 0) sp1C = M2C_FIELD(temp_18, s32 *, 4) * 4;
    else sp1C = temp_8;
    CFT_Ycc420mbToA256UserTable(sp, &sp10, M2C_FIELD(arg0, s32 *, 0x38), temp_8);
}
