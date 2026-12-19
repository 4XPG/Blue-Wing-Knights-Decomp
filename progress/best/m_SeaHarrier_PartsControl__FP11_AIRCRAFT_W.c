extern void *D_0047A400[4];
f32 m_GetThrustAngle(int);
void m_ACAirbrakeControlDefault(struct _AIRCRAFT_W *);
void m_ACPartsControlDefault(struct _AIRCRAFT_W *);
void m_ACFlapControlDefault(struct _AIRCRAFT_W *);

typedef struct Arg338 {
    u8 pad000[0x396];
    s16 f396;
    u8 pad398[0x834 - 0x398];
    f32 f834;
    f32 f838;
    f32 f83C;
    f32 f840;
    f32 f844;
    u8 pad848[0x86C - 0x848];
    f32 f86C;
} Arg338;
typedef struct Frame338 {
    u8 pad000[0xD68];
    f32 fD68;
} Frame338;

void m_SeaHarrier_PartsControl(struct _AIRCRAFT_W *AWPtr) {
    Arg338 *arg0 = (Arg338 *)AWPtr;
    f32 var_f1;
    f32 temp_f3;

    m_ACAirbrakeControlDefault(AWPtr);
    m_ACPartsControlDefault(AWPtr);
    m_ACFlapControlDefault(AWPtr);
    var_f1 = arg0->f86C;
    if (var_f1 < -3.1415927f) {
        do {
            var_f1 = arg0->f86C + 6.2831855f;
            arg0->f86C = var_f1;
        } while (var_f1 < -3.1415927f);
    }
    if (!(var_f1 < 3.1415927f)) {
        do {
            var_f1 = arg0->f86C - 6.2831855f;
            arg0->f86C = var_f1;
        } while (!(var_f1 < 3.1415927f));
    }
    temp_f3 = 2.0f * m_GetThrustAngle(arg0->f396);
    if (arg0->f834 < temp_f3) {
        arg0->f834 = arg0->f834 + (1.0471976f * ((Frame338 *)D_0047A400[0])->fD68);
    }
    if (!(arg0->f834 <= temp_f3)) {
        arg0->f834 = arg0->f834 - (1.0471976f * ((Frame338 *)D_0047A400[0])->fD68);
    }
    arg0->f838 = arg0->f834;
    arg0->f83C = arg0->f834;
    arg0->f840 = arg0->f834;
    arg0->f844 = arg0->f834;
}
