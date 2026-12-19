/* identical to adxm_iWakeupThread (matched), with its names changed by decompdecomp */
typedef struct { s32 status; char pad[0x2C]; } ThreadStat;
extern s32 ReferThreadStatus(s32, ThreadStat *);
extern s32 WakeupThread(s32);
void adxm_WakeupThread(s32 id) {
    ThreadStat st;
    if (id != 0) {
        ReferThreadStatus(id, &st);
        if (st.status == 4 || st.status == 0xC) {
            WakeupThread(id);
        }
    }
}

extern s32 ReferThreadStatus(s32, ThreadStat *);
extern s32 ResumeThread(s32);
s32 adxm_ResumeThread(s32 id) {
    ThreadStat st;
    s32 ret;
    ret = 0;
    if (id != 0) {
        ReferThreadStatus(id, &st);
        if (st.status == 8 || st.status == 0xC) {
            ret = ResumeThread(id);
        }
    }
    return ret;
}
