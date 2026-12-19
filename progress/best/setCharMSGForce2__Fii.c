extern void removeCharMSG2(int, int);
extern void queuePri(int, int, int);
void *D_004B4100;

extern "C" void removeCharMSG__Fi(int group) {
    char *base = *(char **)((char *)D_004B4100 + 8);
    removeCharMSG2(group, *(unsigned char *)(base + group * 4 + 3));
    return;
}

extern "C" void setCharMSG2__Fii(int group, int pri) {
    queuePri(group, 0, pri);
    return;
}

extern "C" void setCharMSGForce2__Fii(int group, int pri) {
    queuePri(group | 0x01000000, 0, pri);
    return;
}

extern "C" void setCharMSGForce__Fi(int group) {
    char *base = *(char **)((char *)D_004B4100 + 8);
    queuePri(group | 0x01000000, 0, *(unsigned char *)(base + group * 4 + 3));
    return;
}
