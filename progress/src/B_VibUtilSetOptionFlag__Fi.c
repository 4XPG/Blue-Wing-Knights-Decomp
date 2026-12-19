extern "C" void B_VibUtilSetnowPower__Fi(int power) {
    if (power >= 0x100) power = 0xFF;
    if (power <= 0) power = 1;
    *(float *)0x01E56570 = (float)power;
}

extern "C" void B_VibUtilWeakInit__Fv(void) {
    *(int *)0x01E56578 = 4;
    *(float *)0x01E56570 = 85.0f;
}

extern "C" void B_VibUtilSetOptionFlag__Fi(int optionFlag) {
    *(int *)0x01E56578 = optionFlag;
}

extern "C" void B_VibUtilMiddleInit__Fv(void) {
    *(int *)0x01E56578 = 4;
    *(float *)0x01E56570 = 127.0f;
}
