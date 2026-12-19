/* identical to m2v_Create (matched), with its names changed by decompdecomp */
extern "C" s32 *mpslib_SearchFreeHn(void);
extern "C" s32 *mpslib_InitHn(s32 *hn);

extern "C" s32 *MPS_Create(void)
{
    s32 *p;
    p = mpslib_SearchFreeHn();
    if (p == 0) return 0;
    return mpslib_InitHn(p);
}
