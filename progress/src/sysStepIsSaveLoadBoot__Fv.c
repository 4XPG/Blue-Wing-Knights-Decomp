typedef unsigned char u8;
extern u8 *D_0047A408[];

extern "C" int sysStepIsSaveLoadBoot__Fv(void)
{
    return *D_0047A408[0] == 3;
}
