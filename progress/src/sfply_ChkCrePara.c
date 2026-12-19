s32 sfply_ChkCrePara(void *arg0)
{
    if (*(s32 *)((char *)arg0 + 4) == 0)
        return -1;
    return (*(u32 *)((char *)arg0 + 0x40) < 0x2B60u) ? -1 : 0;
}
