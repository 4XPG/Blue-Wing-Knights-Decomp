class __cpp_probe;

extern "C" {

int UsbHtReset__FUiUi(unsigned int, unsigned int);
void *memset(void *dst, int c, unsigned int n);

typedef struct {
    s16 f0;
    s16 f2;
    s16 f4;
    u16 f6;
} HtInputView;

extern s16 D_7E94EC[8][6];
extern s16 D_7E94EE[8][6];
extern s16 D_7E94F0[8][6];
extern u16 D_7E94F2[8][6];
extern char D_7E94E0[];

int sysHtGetHandle__Fi(void)
{
    return *(int *)0x7E94E4;
}

int sysHtReset__Fi(int Handle)
{
    if (*(int *)0x7E94E4 == Handle)
        return UsbHtReset__FUiUi(Handle, 0x80);
    return -1;
}

void sysHtSetEnable__Fi(int Value)
{
    int i;

    if (Value == *(int *)0x7E94E0)
        return;
    if (Value == 1) {
        *(int *)0x7E94E0 = 1;
        return;
    }
    for (i = 0; i < 8; i++) {
        *(int *)(D_7E94E0 + i * 0xC + 8) = 0;
        memset(D_7E94E0 + i * 0xC + 8, 0, 0xC);
    }
    *(int *)0x7E94E0 = 0;
    *(int *)0x7E94E4 = -1;
}

int sysHtGetInput__FiP12SYS_HT_INPUT(int Handle, struct SYS_HT_INPUT *pHtInput)
{
    HtInputView *in = (HtInputView *)pHtInput;

    if (*(int *)0x7E94E4 != Handle)
        return -1;
    in->f0 = D_7E94EC[Handle][0];
    in->f2 = D_7E94EE[Handle][0];
    in->f4 = D_7E94F0[Handle][0];
    in->f6 = D_7E94F2[Handle][0];
    return 0;
}

}
