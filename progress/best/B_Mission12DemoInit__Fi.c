extern void S_SetPathCameraSelect(void);
extern void S_ResetPathOBJ(void);
extern int B_Mission11GetTransportPlaneStatus(void);
extern void *memset(void *, int, unsigned int);
extern unsigned char D_1E597A0[0x1AC];

extern "C" void B_Mission12DemoInit__Fi(int flag) {
    if (flag == 1) {
        return;
    }
    if (flag == 0) {
        memset(D_1E597A0, 0, 0x1AC);
        *(int *)0x1E597D4 = B_Mission11GetTransportPlaneStatus();
        S_SetPathCameraSelect();
        S_ResetPathOBJ();
    }
}
