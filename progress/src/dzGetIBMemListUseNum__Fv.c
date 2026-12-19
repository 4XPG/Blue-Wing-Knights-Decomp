extern "C" void *memset(void *, int, unsigned int);
extern struct DZS_MEMLIST * volatile D_004B3360;
extern struct DZS_MEMLIST D_01BF0C20;

void dzClearIBMemListUseNumMaxTemp(void) {
    D_004B3360->UseNumMaxTemp = 0;
}

int dzGetIBMemListUseNumMaxTemp(void) {
    return D_004B3360->UseNumMaxTemp;
}

int dzGetIBMemListUseNum(void) {
    return D_004B3360->UseNum;
}
