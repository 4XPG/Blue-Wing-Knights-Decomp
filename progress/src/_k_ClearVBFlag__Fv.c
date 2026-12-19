typedef struct DZS_VERTEXBUFFER DZS_VERTEXBUFFER;
extern void dzCreateVertexBuffer(unsigned int, unsigned int, unsigned int, unsigned int, DZS_VERTEXBUFFER **);
extern DZS_VERTEXBUFFER *D_1E54740[64];
extern DZS_VERTEXBUFFER *D_1E54744[64];
extern DZS_VERTEXBUFFER *D_1E54748[64];
extern int D_004B3B54, D_004B3B58, D_004B3B5C, D_004B3B60, D_004B3B64;

void _k_ClearVBFlag(void) {
    D_004B3B58 = 0;
}

void _k_CreateVertexBuffer(void) {
    D_004B3B5C = 0;
    D_004B3B64 = 0;
    D_004B3B60 = 0;
    dzCreateVertexBuffer(0x9000, 0, 0x142, 0, (DZS_VERTEXBUFFER **)D_1E54740);
    dzCreateVertexBuffer(0x9000, 0, 0x142, 0, (DZS_VERTEXBUFFER **)D_1E54744);
    dzCreateVertexBuffer(0x9000, 0, 0x142, 0, (DZS_VERTEXBUFFER **)D_1E54748);
    D_004B3B58 = 0;
    D_004B3B54 = *(int *)0x01E54740;
}
