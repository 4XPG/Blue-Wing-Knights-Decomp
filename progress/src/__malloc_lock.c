extern s32 GetThreadId(void);
extern s32 WaitSema(s32);
extern s32 D_004159B8[];
extern s32 D_004159BC[];
extern s32 D_004161D0[];

void __malloc_lock(void *ptr)
{
    s32 tid = GetThreadId();

    if (D_004159B8[0] == tid) {
        D_004159BC[0]++;
    } else {
        WaitSema(D_004161D0[0]);
        D_004159B8[0] = tid;
        D_004159BC[0]++;
    }
}
