extern "C" s32 *m2vlib_SearchFreeHn(void);
extern "C" s32 *m2vlib_InitHn(s32 *hn);

extern "C" s32 *m2v_Create(void)
{
    s32 *p;
    p = m2vlib_SearchFreeHn();
    if (p == 0) return 0;
    return m2vlib_InitHn(p);
}
