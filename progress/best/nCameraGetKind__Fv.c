extern float D_01E5BC10[16];
float (*nCameraGetMatrixForFCS(void))[16] { return &D_01E5BC10; }
int nCameraGetKind(void) { return *(int *)0x01E5BDB0; }
struct DZS_VECTOR;
extern struct DZS_VECTOR D_01E5BC60;
struct DZS_VECTOR *nCameraGetDirectionForFCS(void) { return &D_01E5BC60; }
extern struct DZS_VECTOR D_01E5BC50;
struct DZS_VECTOR *nCameraGetPositionForFCS(void) { return &D_01E5BC50; }
