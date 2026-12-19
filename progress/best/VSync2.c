extern s32 D_00415A90[4];

s32 sceTtyInit(void *);
s32 sceTtyWrite(void *, s32);
s32 sceTtyRead(void *, s32);
s32 SetVSyncFlag(s32 *, s64 *);
s32 DIntr(void);
void EIntr(void);

s32 write(s32 fd, void *buf, s32 len)
{
    if (fd == 1 || fd == 2) {
        if (D_00415A90[0] == 0) {
            if (sceTtyInit(buf) == 0)
                return -1;
            D_00415A90[0] = 1;
        }
        return sceTtyWrite(buf, len);
    }
    return -1;
}

s32 read(s32 fd, void *buf, s32 len)
{
    if (fd == 0) {
        if (D_00415A90[0] == 0) {
            if (sceTtyInit(buf) == 0)
                return -1;
            D_00415A90[0] = 1;
        }
        return sceTtyRead(buf, len);
    }
    return -1;
}

s32 fstat(s32 fd, void *st)
{
    *(s64 *)((char *)st + 0x48) = 0;
    *(s32 *)((char *)st + 4) = 0x2000;
    return 0;
}

s64 VSync2(void)
{
    s32 flag = 0;
    s64 val;
    s32 old;

    SetVSyncFlag(&flag, &val);

    old = DIntr();
    *(volatile s32 *)0x1000F000 = 4;
    if (old != 0)
        EIntr();

    while (!(*(volatile s32 *)0x1000F000 & 4)) {
        if (flag != 0)
            break;
    }

    old = DIntr();
    *(volatile s32 *)(0x10010000 - 0x1000) = 4;
    if (old != 0)
        EIntr();

    return val;
}
