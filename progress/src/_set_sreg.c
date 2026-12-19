void _set_sreg(void *arg0, void *arg1){ s32 index=*(s32*)((char*)arg0+0x10); s32 *base=*(s32**)((char*)arg1+0x1c); s32 value=*(s32*)((char*)arg0+0x14); base[index]=value; }
