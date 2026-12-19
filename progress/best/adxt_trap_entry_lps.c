/* machine draft (m2c) for ee-gcc-2.96 -O2 -G8, tried by autopilot */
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

M2C_UNK ADXSJD_EntryTrapFunc(s32, M2C_UNK *, void *); /* extern */
s32 ADXSJD_GetLpEndPos(s32);                        /* extern */
s32 ADXSJD_GetLpStartOfst(s32);                     /* extern */
s32 ADXSJD_GetLpStartPos(s32);                      /* extern */
M2C_UNK ADXSJD_SetDecPos(s32, s32);                 /* extern */
M2C_UNK ADXSJD_SetTrapCnt(s32, M2C_UNK);            /* extern */
M2C_UNK ADXSJD_SetTrapDtLen(s32, s32);              /* extern */
M2C_UNK ADXSJD_SetTrapNumSmpl(s32, s32);            /* extern */
M2C_UNK ADXSJD_TakeSnapshot(s32);                   /* extern */
extern M2C_UNK adxt_trap_entry;

void adxt_trap_entry_lps(void *arg0) {
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_17;
    s32 temp_19;
    s32 temp_20;

    temp_17 = M2C_FIELD(arg0, s32 *, 4);
    temp_19 = ADXSJD_GetLpStartPos(temp_17);
    temp_20 = ADXSJD_GetLpStartOfst(temp_17);
    temp_16 = ADXSJD_GetLpEndPos(temp_17);
    ADXSJD_TakeSnapshot(temp_17);
    temp_16_2 = temp_16 - temp_19;
    ADXSJD_SetTrapCnt(temp_17, 0);
    M2C_FIELD(arg0, s32 *, 0x90) = temp_16_2;
    ADXSJD_SetTrapNumSmpl(temp_17, temp_16_2);
    ADXSJD_SetTrapDtLen(temp_17, temp_20);
    ADXSJD_SetDecPos(temp_17, temp_19);
    ADXSJD_EntryTrapFunc(temp_17, &adxt_trap_entry, arg0);
}
