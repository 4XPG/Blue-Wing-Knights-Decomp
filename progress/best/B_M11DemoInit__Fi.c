extern void S_SetPathCameraSelect(void);
extern unsigned char D_1E59730[0x6C];
extern void *memset(void *, int, unsigned int);

extern "C" void B_M11DemoInit__Fi(int flag) {
    if (flag == 1) {
        return;
    }
    if (flag == 0) {
        memset(D_1E59730, 0, 0x6C);
        S_SetPathCameraSelect();
    }
}
