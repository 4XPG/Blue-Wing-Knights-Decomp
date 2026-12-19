extern int F_GetMSGQueueState(void);
extern "C" int B_M07MsgCanPlayAtOnce__Fv(void) {
    return F_GetMSGQueueState() == 0;
}

extern void F_RemoveCharMSGAwacs__Fv(void);
extern int B_M07GetMsgId__F15B_M07_MSG_INDEX(int);
extern void F_SetCharMSG__Fi(int);
extern "C" void B_M07MsgImpotantEntry__F15B_M07_MSG_INDEX(int index) {
    F_RemoveCharMSGAwacs__Fv();
    F_SetCharMSG__Fi(B_M07GetMsgId__F15B_M07_MSG_INDEX(index));
}

extern void *GetPlayerACWPtr__Fv(void);
extern int D_00490290[];
extern "C" int B_M07MsgGetReactionId__Fv(void) {
    int pilot = *(unsigned char *)((char *)GetPlayerACWPtr__Fv() + 0x1AD);
    switch (pilot) {
    case 1: return 3;
    case 2: return 1;
    case 3: return 2;
    case 4: return 6;
    case 5: return 5;
    case 6: return 5;
    case 7: return 4;
    case 9: return 0;
    default: return 1;
    }
}
