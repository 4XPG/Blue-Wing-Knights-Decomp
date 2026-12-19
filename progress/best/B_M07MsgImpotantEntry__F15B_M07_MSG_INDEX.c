extern "C" int F_GetMSGQueueState__Fv(void);
extern "C" int B_M07MsgCanPlayAtOnce__Fv(void) {
    return F_GetMSGQueueState__Fv() == 0;
}

extern "C" void F_RemoveCharMSGAwacs__Fv(void);
extern "C" int B_M07GetMsgId__F15B_M07_MSG_INDEX(int);
extern "C" void F_SetCharMSG__Fi(int);
extern "C" void B_M07MsgImpotantEntry__F15B_M07_MSG_INDEX(int index) {
    F_RemoveCharMSGAwacs__Fv();
    F_SetCharMSG__Fi(B_M07GetMsgId__F15B_M07_MSG_INDEX(index));
}
