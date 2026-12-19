u32 D_004B2904 = 0x004B5850u;
s8 D_004B43FC;
extern "C" volatile unsigned int M08InitMood__Fv(void)
{
  *((u8 *) (((u32) D_004B2904) + 2)) = 0;
}

extern "C" void M08MainMood__Fv(void);
