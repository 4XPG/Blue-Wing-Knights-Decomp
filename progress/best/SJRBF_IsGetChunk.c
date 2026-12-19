void SJCRS_Lock(void);
void SJCRS_Unlock(void);
typedef int (*SJRBF_CB)(int, int);
#define FIELD(p, off, type) (*(type *)((char *)(p) + (off)))
int SJRBF_IsGetChunk(void *arg0, int arg1, int arg2, int *arg3)
{
    SJRBF_CB temp_2;
    int temp_16;
    int temp_16_2;
    int var_16;
    int var_3;
    int var_4;
    SJCRS_Lock();
    if (arg1 == 0) {
        var_3 = FIELD(arg0, 0x20, int) - FIELD(arg0, 0x14, int);
        var_4 = FIELD(arg0, 0x10, int);
        goto block_7;
    } else if (arg1 == 1) {
        var_3 = FIELD(arg0, 0x20, int) - FIELD(arg0, 0x18, int);
        var_4 = FIELD(arg0, 0xC, int);
block_7:
        temp_16 = var_3 + FIELD(arg0, 0x24, int);
        temp_16_2 = (var_4 < temp_16) ? var_4 : temp_16;
        var_16 = (temp_16_2 >= arg2) ? arg2 : temp_16_2;
    } else {
        temp_2 = FIELD(arg0, 0x38, SJRBF_CB);
        var_16 = 0;
        if (temp_2 != NULL) {
            temp_2(FIELD(arg0, 0x3C, int), -3);
        }
    }
    *arg3 = var_16;
    SJCRS_Unlock();
    return var_16 == arg2;
}
