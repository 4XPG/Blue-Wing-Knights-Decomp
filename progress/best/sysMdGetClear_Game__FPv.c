extern "C" int sysMdGetClear_Game__FPv(void *pData) {
    s32 Clear = 0;
    s32 i;
    for (i = 0; i < 9; i++) {
        if ((u32)(0x7FFFFFFF - Clear) < *(u32 *)((char *)pData + 0x188)) {
            return 0x7FFFFFFF;
        }
        Clear += *(u32 *)((char *)pData + 0x188);
        pData = (char *)pData + 0x114;
    }
    return Clear;
}
