extern u8 *D_1EEA5E0[16];
extern "C" void dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(void *, void *);
extern void *D_004B32D8;

extern "C" void Y_InsMessage_End__FUc(u8 buf_no) {
    dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(D_004B32D8, D_1EEA5E0[buf_no]);
    return;
}
