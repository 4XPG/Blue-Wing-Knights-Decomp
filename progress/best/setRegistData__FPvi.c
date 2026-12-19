
extern "C" void *getNewRegistData__FPP9_F_REGIST(void **);
extern void *D_4B3DD4;
extern "C" void setRegistData__FPvi(void *p, int kind) {
    void *data = getNewRegistData__FPP9_F_REGIST((void **)&D_4B3DD4);
    __builtin_memset(data, 0, 0xC);
    *(void **)data = p;
    *(s32 *)((char *)data + 4) = kind;
}
