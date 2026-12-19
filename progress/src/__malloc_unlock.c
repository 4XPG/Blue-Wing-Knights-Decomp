extern s32 SignalSema(s32);
extern s32 D_004159B8[];
extern s32 D_004159BC[];
extern s32 D_004161D0[];

s32 __malloc_unlock(void *ptr)
{
    if (--D_004159BC[0] == 0) {
        D_004159B8[0] = -1;
        return SignalSema(D_004161D0[0]);
    }
}
