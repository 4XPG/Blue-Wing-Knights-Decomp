extern "C" void removeCharMSG2__Fii(int, int);
extern "C" void queuePri__Fiii(int, int, int);
s32 D_004B4130;

extern "C" void removeCharMSG__Fi(int group) {
    char *base = *(char **)((char *)D_004B4100 + 8);
    removeCharMSG2__Fii(group, *(unsigned char *)(base + group * 4 + 3));
    return;
}

extern "C" void setCharMSG__Fi(int group) {
    char *base = *(char **)((char *)D_004B4100 + 8);
    queuePri__Fiii(group, 0, *(unsigned char *)(base + group * 4 + 3));
    return;
}

extern "C" void stopAwacsMSG__Fi(int time) {
    D_004B4130 = (time == 0) ? 0x4650 : time * 30;
}
