/* identical to DTX_SetSndCbf (matched), with its names changed by decompdecomp */
void SJUNI_EntryErrFunc(void *arg0, s32 arg1, s32 arg2) {
    *(volatile s32 *)((s8 *)arg0 + 0x2C) = arg2;
    *(volatile s32 *)((s8 *)arg0 + 0x28) = arg1;
}

void DTX_SetRcvCbf(void *arg0, s32 arg1, s32 arg2) {
    *(volatile s32 *)((s8 *)arg0 + 0x24) = arg2;
    *(volatile s32 *)((s8 *)arg0 + 0x20) = arg1;
}

void DTX_Close(void *arg0) {
    *(volatile s32 *)((s8 *)arg0 + 0x2C) = 0;
    *(volatile s32 *)((s8 *)arg0 + 0x20) = 0;
    *(volatile s32 *)((s8 *)arg0 + 0x24) = 0;
    *(volatile s32 *)((s8 *)arg0 + 0x28) = 0;
}
