extern "C" s32 rand(void);

float k_randf(float min, float max) {
    return min + ((max - min) * ((float)(rand() % 2147483646) / 2147483648.0f));
}

float k_Linear(float min, float max, float val) {
    return min + ((max - min) * val);
}

unsigned int k_CreateColorU32(unsigned char a, unsigned char r, unsigned char g, unsigned char b) {
    return 0 | ((a & 0xFF) << 24) | ((r & 0xFF) << 16) | ((g & 0xFF) << 8) | (b & 0xFF);
}
