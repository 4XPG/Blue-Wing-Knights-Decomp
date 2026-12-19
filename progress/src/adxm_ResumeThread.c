typedef struct { s32 status; char pad[0x2C]; } ThreadStat;
extern s32 iReferThreadStatus(s32, ThreadStat *);
extern s32 iWakeupThread(s32);
void adxm_iWakeupThread(s32 id) {
    ThreadStat st;
    if (id != 0) {
        iReferThreadStatus(id, &st);
        if (st.status == 4 || st.status == 0xC) {
            iWakeupThread(id);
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
