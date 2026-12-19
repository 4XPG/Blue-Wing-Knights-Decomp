void SJCRS_Lock(void);
void SJCRS_Unlock(void);
int DTX_Create(int a, int b, int c, int d);
void DTX_Destroy(int a);
typedef int (*DTX_CB)(void *, void *, unsigned int);
extern DTX_CB D_0042DA00[];
extern void *D_0042DB00[];
void *dtx_rpc_func(unsigned int arg0, void *arg1, unsigned int arg2)
{
    unsigned int temp_2;
    DTX_CB temp_2_2;
    SJCRS_Lock();
    switch (arg0) {
    case 2:
        ((int *)arg1)[0] = DTX_Create(((int *)arg1)[0], ((int *)arg1)[1], ((int *)arg1)[2], ((int *)arg1)[3]);
        break;
    case 3:
        DTX_Destroy(((int *)arg1)[0]);
        break;
    default:
        temp_2 = arg0 - 0x400;
        if (temp_2 < 0x40U) {
            temp_2_2 = D_0042DA00[temp_2];
            if (temp_2_2 != NULL) {
                temp_2_2(D_0042DB00[temp_2], arg1, arg2 >> 2);
            }
        }
        break;
    }
    SJCRS_Unlock();
    return arg1;
}
