extern int sfxset_ShiftBufInfByLine(int, int);
int SFX_ShiftYccPtrByLine(int arg0, unsigned int arg1) {
    int temp_2 = ((int)((arg1 >> 31) + arg1) >> 1) * 2;
    int temp_17 = temp_2 >> 1;
    sfxset_ShiftBufInfByLine(arg0 + 4, temp_2);
    sfxset_ShiftBufInfByLine(arg0 + 0x14, temp_17);
    return sfxset_ShiftBufInfByLine(arg0 + 0x24, temp_17);
}
