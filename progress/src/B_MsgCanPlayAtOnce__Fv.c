extern int F_GetMSGQueueState(void);

extern "C" int B_MsgCanPlayAtOnce__Fv(void) {
    return F_GetMSGQueueState() == 0;
}
