void *sceDmaGetChan(int);
int sceDmaSendN(void *, void *, int);

int MWSPR_RestoreSprMem(int arg0, int arg1, int arg2)
{
    void *p = sceDmaGetChan(9);
    int size = arg1;

    *(int *)((char *)p + 0x80) = arg2;
    if (size < 0)
        size += 0xF;
    sceDmaSendN(p, (void *)arg0, size >> 4);
    return 0;
}
