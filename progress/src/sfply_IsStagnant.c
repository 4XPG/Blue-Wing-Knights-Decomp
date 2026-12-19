extern s32 SFTIM_IsStagnant(void *);

s32 sfply_IsStagnant(char *p)
{
    char *q = p + 0x94C;
    if (*(s32 *)(p + 0x48) != 4 || *(s32 *)(p + 0x50) == 1 || *(s32 *)(q + 0x18) == 1)
        return 0;
    return SFTIM_IsStagnant(p) != 0;
}
