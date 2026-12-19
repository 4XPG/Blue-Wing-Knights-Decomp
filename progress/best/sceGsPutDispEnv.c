typedef signed long long s64;
extern void *sceGsGetGParam(void);
void sceGsPutDispEnv(void *arg0) {
    s64 t = *(s64*)arg0;
    if (*(short*)((char*)sceGsGetGParam()+6) == 1) {
        *(volatile s64*)0x12000000 = t;
        *(volatile s64*)0x12000070 = *(s64*)((char*)arg0+0x10);
        *(volatile s64*)0x12000080 = *(s64*)((char*)arg0+0x18);
        *(volatile s64*)0x120000C0 = *(s64*)((char*)arg0+0x20);
    } else {
        *(volatile s64*)0x12000000 = t;
        *(volatile s64*)0x12000020 = *(s64*)((char*)arg0+0x08);
        *(volatile s64*)0x12000090 = *(s64*)((char*)arg0+0x10);
        *(volatile s64*)0x120000A0 = *(s64*)((char*)arg0+0x18);
        *(volatile s64*)0x120000E0 = *(s64*)((char*)arg0+0x20);
    }
}
