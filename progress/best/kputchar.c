s32 kputchar(s32 arg0) { while (*(volatile s32*)0x1000F130 & 0x8000) {} *(volatile s8*)0x1000F180=arg0; return arg0; }
