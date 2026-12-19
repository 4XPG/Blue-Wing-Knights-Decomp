class __cpp_probe;

extern "C" {

int UsbHtReset__FUiUi(unsigned int, unsigned int);

int sysHtGetHandle__Fi(void)
{
    return *(int *)0x7E94E4;
}

int sysHtReset__Fi(int Handle)
{
    int result;

    if (*(int *)0x7E94E4 == Handle)
        result = UsbHtReset__FUiUi(Handle, 0x80);
    else
        result = -1;
    return result;
}

}
