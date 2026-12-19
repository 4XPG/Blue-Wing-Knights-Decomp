extern s32 SFBUF_SetPrepFlg(char *, s32, s32);

s32 SFMEM_ExecServer(char *arg0) {
    SFBUF_SetPrepFlg(arg0, *(s32 *)(arg0 + 0x1AB4), 1);
    return 0;
}
