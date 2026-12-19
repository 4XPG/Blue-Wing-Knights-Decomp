extern "C" void _PerFuncActAlign__FP5PER_Wi(void *p, int S){
    int c;
    if (S==6||S==2) {
        c=3; *(u8*)((char*)p+0x160)=c;
        c=1; *(u8*)((char*)p+0x161)=c;
    }
}
