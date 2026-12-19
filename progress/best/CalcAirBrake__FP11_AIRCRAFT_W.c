typedef signed int s32;
typedef float f32;
struct ACW { char pad[0x890]; };
extern struct ACW D_01BF0D80[4];
extern "C" void *m_GetAircraftWPtr__Fi(int Index) {
    return &D_01BF0D80[Index];
}

extern void *D_0047A400[4];
extern "C" void CalcAirBrake__FP11_AIRCRAFT_W(void *p) {
    f32 v;
    if (*(s16 *)((char *)p + 0x160) != 0) {
        v = *(f32 *)((char *)p + 0x164) + 1.5f * *(f32 *)((char *)D_0047A400[0] + 0xD68);
        *(f32 *)((char *)p + 0x164) = v;
        if (!(v <= 1.0f)) *(f32 *)((char *)p + 0x164) = 1.0f;
    } else {
        v = *(f32 *)((char *)p + 0x164) - 1.5f * *(f32 *)((char *)D_0047A400[0] + 0xD68);
        *(f32 *)((char *)p + 0x164) = v;
        if (v < 0.0f) *(f32 *)((char *)p + 0x164) = 0.0f;
    }
}

extern "C" void CalcThrust__FP11_AIRCRAFT_W(void *p) {
    f32 v, w;
    s32 t = *(s32 *)((char *)p + 0x16C);
    if (t >= 0x2801) {
        v = *(f32 *)((char *)p + 0x178) + (*(f32 *)((char *)p + 0x180) * (f32)(t - 0x2800)) / 5120.0f;
        *(f32 *)((char *)p + 0x170) = v;
        w = 3.0f * (v * *(f32 *)((char *)p + 0x1A0));
    } else {
        v = (*(f32 *)((char *)p + 0x178) * (f32)t) / 10240.0f;
        *(f32 *)((char *)p + 0x170) = v;
        w = v * *(f32 *)((char *)p + 0x1A0);
    }
    *(f32 *)((char *)p + 0x174) = w;
}

extern "C" void CalcMach__FP11_AIRCRAFT_W(void *p) {
    *(f32 *)((char *)p + 0x184) = *(f32 *)((char *)p + 0xD4) / *(f32 *)((char *)p + 0x198);
}
