extern s32 sfmpv_ConcatSub(s32, s32);
extern s32 sfmpv_DiscardSec(s32, s32);

s32 sfmpv_Concat(s32 arg0, s32 arg1) {
    s32 r = sfmpv_ConcatSub(arg0, arg1);
    if (r == -1) {
        return r;
    }
    sfmpv_DiscardSec(arg0, arg1);
    return 0;
}
