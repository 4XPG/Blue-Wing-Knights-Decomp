extern void *D_004873B0[9];

extern "C" int sysMdGetCharacter_Game__FPv(void *pData) {
    u8 idx = ((u8 *)pData)[7];
    int r;
    if (idx >= 9) {
        r = 0;
        goto end;
    }
    goto *(void *)D_004873B0[idx];
L0: r = 1; goto end;
L1: r = 2; goto end;
L2: r = 3; goto end;
L3: r = 4; goto end;
L4: r = 5; goto end;
L5: r = 6; goto end;
L6: r = 7; goto end;
L7: r = 8; goto end;
L8: r = 9; goto end;
end:
    return r;
}
