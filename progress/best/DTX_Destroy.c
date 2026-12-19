void DTX_SetSndCbf(void *arg0, s32 arg1, s32 arg2) {
    *(volatile s32 *)((s8 *)arg0 + 0x2C) = arg2;
    *(s32 *)((s8 *)arg0 + 0x28) = arg1;
}

void DTX_SetRcvCbf(void *arg0, s32 arg1, s32 arg2) {
    *(volatile s32 *)((s8 *)arg0 + 0x24) = arg2;
    *(s32 *)((s8 *)arg0 + 0x20) = arg1;
}

extern int DTX_ExecServer(void);
extern int dtx_destroy_rmt(int);
extern int memset(void *, int, unsigned int);

int DTX_Destroy(void *arg0) {
    *(s8 *)((s8 *)arg0 + 2) = 0;
    if (*(s8 *)((s8 *)arg0 + 1) == 1) {
        do {
            DTX_ExecServer();
        } while (*(s8 *)((s8 *)arg0 + 1) == 1);
    }
    dtx_destroy_rmt(*(s32 *)((s8 *)arg0 + 4));
    return memset(arg0, 0, 0x44);
}

void DTX_Close(void *arg0) {
    *(volatile s32 *)((s8 *)arg0 + 0x2C) = 0;
    *(volatile s32 *)((s8 *)arg0 + 0x20) = 0;
    *(volatile s32 *)((s8 *)arg0 + 0x24) = 0;
    *(s32 *)((s8 *)arg0 + 0x28) = 0;
}
