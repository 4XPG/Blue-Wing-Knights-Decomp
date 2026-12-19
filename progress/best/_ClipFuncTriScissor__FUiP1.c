class __cpp_probe;

extern "C" {

void *dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi(DZS_MEMORY_MANAGER *mgr, unsigned int size);
void dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(DZS_MEMORY_MANAGER *mgr, void *ptr);
int dzScissorTriangle__FP1P1Uii(void *p, int a, int b, unsigned int c);
void dzxDrawPrimitiveUP__F16_DZPRIMITIVETYPEUiUiPCvUi(int type, unsigned int a, int b, void *p, unsigned int c);

DZS_MEMORY_MANAGER *D_004B32EC;
int D_004B3314;
unsigned int D_004B3310;
unsigned int D_004B330C;

void _ClipFuncTriScissor__FUiP1(unsigned int arg0, int arg1)
{
    void *mem;
    int n;
    int res;

    mem = dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi(D_004B32EC, D_004B3314 * 0x110);
    if (mem != 0) {
        n = D_004B3314;
        res = dzScissorTriangle__FP1P1Uii(mem, arg1 - (n << 5), n, arg0);
        if (res != 0)
            dzxDrawPrimitiveUP__F16_DZPRIMITIVETYPEUiUiPCvUi(5, D_004B330C, res, mem, D_004B3310);
        dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(D_004B32EC, mem);
    }
}

}
