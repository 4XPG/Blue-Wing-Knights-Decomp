typedef signed int s32;

typedef struct {
    unsigned char unk_00[0xC];
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    void (*unk_1C)(s32, s32);
    s32 unk_20;
} SJMem;

typedef struct {
    s32 unk_00;
    s32 unk_04;
} SJChunk;

void SJCRS_Lock(void);
void SJCRS_Unlock(void);

void SJMEM_UngetChunk(SJMem *arg0, s32 arg1, SJChunk *arg2) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 temp_7;

    if (arg2->unk_04 > 0 && arg2->unk_00 != 0) {
        SJCRS_Lock();
        switch (arg1) {
        case 0:
            if (arg0->unk_1C != 0) {
                arg0->unk_1C(arg0->unk_20, -3);
            }
            break;
        case 1:
            temp_4 = arg0->unk_10 - arg2->unk_04;
            temp_7 = arg0->unk_18;
            temp_4_2 = temp_4 < 0 ? 0 : temp_4;
            arg0->unk_10 = temp_4_2;
            temp_5 = arg0->unk_0C + arg2->unk_04;
            if (temp_7 < temp_5) {
                temp_5 = temp_7;
            }
            arg0->unk_0C = temp_5;
            if (temp_4_2 != arg2->unk_00 - arg0->unk_14) {
                if (arg0->unk_1C != 0) {
                    arg0->unk_1C(arg0->unk_20, -3);
                }
            }
            break;
        default:
            arg2->unk_00 = 0;
            if (arg0->unk_1C != 0) {
                arg2->unk_04 = 0;
                arg0->unk_1C(arg0->unk_20, -3);
            }
            break;
        }
        SJCRS_Unlock();
    }
}
