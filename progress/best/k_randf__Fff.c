extern "C" s32 rand(void);

float k_randf(float min, float max) {
    return min + ((max - min) * ((float)(rand() % 2147483646) / 2.1474836e9f));
}
