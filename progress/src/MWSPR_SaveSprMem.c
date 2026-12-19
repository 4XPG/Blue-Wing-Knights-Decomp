void *sceDmaGetChan(int);
int sceDmaRecvN(void *, void *, int);

int MWSPR_SaveSprMem(int arg0, int arg1, int arg2)
{
    void *p = sceDmaGetChan(8);
    int size = arg1;

    *(int *)((char *)p + 0x80) = arg0;
    if (size < 0)
        size += 0xF;
    sceDmaRecvN(p, (void *)arg2, size >> 4);
    return 0;
}
