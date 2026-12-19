#ifdef __cplusplus
extern "C" {
#endif
int dzSetVertexData4f__F13_DZVSREGISTERffff(enum _DZVSREGISTER Register, float a, float b, float c, float d);

int dzSetVertexData2f__F13_DZVSREGISTERff(enum _DZVSREGISTER Register, float a, float b) {
    if (Register == (enum _DZVSREGISTER)-1)
        return -1;
    return dzSetVertexData4f__F13_DZVSREGISTERffff(Register, a, b, 0.0f, 1.0f);
}
#ifdef __cplusplus
}
#endif
