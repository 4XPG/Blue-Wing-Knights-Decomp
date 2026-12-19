extern "C" void m_SetMatrixFromPathData__FPC23_M_FLIGHTPATH_FRAMEDATAPA16_f(struct _M_FLIGHTPATH_FRAMEDATA *DataPtr, float (*MatrixPtr)[16])
{
    float *m = MatrixPtr[0];
    float *d = DataPtr->MatrixData;

    m[0] = d[0];
    m[1] = d[1];
    m[2] = d[2];
    m[3] = 0.0f;
    m[4] = d[3];
    m[5] = d[4];
    m[6] = d[5];
    m[7] = 0.0f;
    m[8] = d[6];
    m[9] = d[7];
    m[10] = d[8];
    m[11] = 0.0f;
    m[12] = d[9];
    m[13] = d[10];
    m[14] = d[11];
    m[15] = 1.0f;
}
