typedef struct { s32 status; char pad[0x2C]; } ThreadStat;
extern s32 ReferThreadStatus(s32, ThreadStat *);
extern s32 SuspendThread(s32);
s32 adxm_SuspendThread(s32 id) {
    ThreadStat st;
    s32 ret;
    ret = 0;
    if (id != 0) {
        ReferThreadStatus(id, &st);
        if (st.status != 8 && st.status != 0xC) {
            ret = SuspendThread(id);
        }
    }
    return ret;
}
