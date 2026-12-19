extern "C" unsigned int k_CreateColorU32__FUcUcUcUc(int a, int r, int g, int b) {
    return 0 | ((a & 0xFF) << 24) | ((r & 0xFF) << 16) | ((g & 0xFF) << 8) | (b & 0xFF);
}
