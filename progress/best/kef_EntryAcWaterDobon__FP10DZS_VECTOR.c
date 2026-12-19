struct _k_eff_w_;

long long litodp(int);
int dpmul(long long, int);
int dpadd(long long, int);
int dpdiv(int, long long);
float dptofp(int);
float k_randf(float, float);
void kef_EntrySwave_00(struct _k_eff_w_ *, int, int);
void kef_EntryRiplwt_00(struct _k_eff_w_ *);
void kef_EntryWater_00(struct _k_eff_w_ *, int, int);
void kef_EntrySplashwt_00(struct _k_eff_w_ *);

void kef_EntryAcWaterDobon(struct DZS_VECTOR *arg0)
{
    float spB0;
    s32 spB4;
    float spB8;
    float spBC;
    float spC0;
    float spC4;
    float spC8;
    float spCC;
    float spD0;
    float spD4;
    s32 spD8;
    s32 spDC;
    s32 temp_2;
    s32 temp_2_2;
    float temp_f2;
    float temp_f21;
    s32 var_16;
    s32 var_17;

    spB0 = ((float *)arg0)[0];
    spB4 = 0x3DF5C28F;
    spB8 = ((float *)arg0)[2];
    spBC = ((float *)arg0)[3];
    spC0 = 0.0f;
    spC4 = 0.0f;
    spC8 = 0.0f;
    kef_EntrySwave_00((struct _k_eff_w_ *)&spB0, 0x435C0000, 0x3F800000);
    kef_EntryRiplwt_00((struct _k_eff_w_ *)&spB0);
    var_17 = 0;
    do {
        spC0 = 0.0f;
        spC8 = 0.0f;
        temp_f2 = 2.0f - (0.5f * (float)var_17);
        spC4 = k_randf((float)(var_17 + 1) / 3.0f, dptofp(dpdiv(dpadd((long long)0x3FF00000 << 32, dpmul((long long)0x3FF80000 << 32, litodp(var_17))), (long long)0x40080000 << 32)));
        spB4 = 0x3E19999A;
        spD0 = 1.0f;
        kef_EntryWater_00((struct _k_eff_w_ *)&spB0, 0x41F00000, 0x40000000);
        var_17 += 1;
        var_16 = 0;
    } while (var_17 < 4);
    do {
        temp_f21 = -((float)(var_16 + 1) / 2.5f);
        temp_2 = dpadd((long long)0x3FF00000 << 32, dpmul((long long)0x3FF80000 << 32, litodp(var_16)));
        temp_2_2 = dpdiv(temp_2, (long long)0x40040000 << 32);
        spC0 = k_randf(temp_f21, dptofp(temp_2_2));
        spC4 = k_randf((float)(var_16 + 1) / 3.0f, dptofp(dpdiv(temp_2, (long long)0x40080000 << 32)));
        spC8 = k_randf(temp_f21, dptofp(temp_2_2));
        kef_EntrySplashwt_00((struct _k_eff_w_ *)&spB0);
        var_16 += 1;
    } while (var_16 < 4);
}
