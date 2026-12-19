typedef struct CVFS_VolInfo {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
} CVFS_VolInfo;

typedef struct CVFS_Device {
    u8 pad[0x60];
    s32 (*fn)(void *, s32, s32, s32);
} CVFS_Device;

extern s32 D_00485538;
extern s32 D_00485568;
extern s32 D_00485598;
extern void cvFsError(void *, s32, s32);
extern void *getDevice(void);
#undef memset
extern void *memset(void *, s32, s32);

s32 cvFsGetVolumeInfo(s32 arg0, s32 arg1, s32 arg2) {
    CVFS_VolInfo buf;
    CVFS_Device *dev;
    s32 result;

    if (arg0 == 0) {
        cvFsError(&D_00485538, arg1, arg2);
        return -1;
    }
    if (arg1 == 0) {
        cvFsError(&D_00485568, arg1, arg2);
        return -1;
    }
    dev = (CVFS_Device *)getDevice();
    if (dev == NULL) {
        cvFsError(&D_00485598, 0, 0x14);
        return -1;
    }
    memset(&buf, 0, 0x14);
    result = -1;
    buf.f4 = arg1;
    buf.f8 = arg2;
    if (dev->fn != NULL) {
        result = dev->fn(&buf, 5, 0, 0);
    }
    return result;
}
