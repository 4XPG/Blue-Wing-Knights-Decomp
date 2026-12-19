extern "C" void S_SQuaternionToDZSMatrix__FPA16_fP14S_QUATERNION_t(float (*pMat)[16], struct S_QUATERNION_t *pQuat)
{
    float xx;
    float yy;
    float zz;
    float xy;
    float xz;
    float yz;
    float wx;
    float wy;
    float wz;
    float x;
    float y;
    float z;
    float w;
    float *ptr;

    x = pQuat->x;
    y = pQuat->y;
    w = pQuat->w;
    z = pQuat->z;
    xx = 2.0f * (x * x);
    yy = 2.0f * (y * y);
    zz = 2.0f * (z * z);
    xy = 2.0f * (x * y);
    xz = 2.0f * (x * z);
    yz = 2.0f * (y * z);
    wx = 2.0f * (w * x);
    wy = 2.0f * (w * y);
    wz = 2.0f * (w * z);

    ptr = &(*pMat)[0];
    ptr[0] = 1.0f - (yy + zz);
    ptr[1] = xy + wz;
    ptr[2] = xz - wy;
    ptr[4] = xy - wz;
    ptr[5] = 1.0f - (xx + zz);
    ptr[6] = yz + wx;
    ptr[8] = xz + wy;
    ptr[9] = yz - wx;
    ptr[10] = 1.0f - (xx + yy);
    ptr[3] = 0.0f;
    ptr[7] = 0.0f;
    ptr[11] = 0.0f;
    ptr[12] = 0.0f;
    ptr[13] = 0.0f;
    ptr[14] = 0.0f;
    ptr[15] = 1.0f;
}
