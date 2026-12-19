void GetAngleVH(struct DZS_VECTOR *pVec, float *pAngV, float *pAngH);
void S_GetAngleVH(struct DZS_VECTOR *pVec, float *pAngV, float *pAngH)
{
    GetAngleVH(pVec, pAngV, pAngH);
    pVec->w = 0.0f;
}

void S_DZSMatrixToSQuaternion(struct S_QUATERNION_t *pQuat, float *pMat)
{
    float s = pMat[6];
    float t = 2.0f * s;
    pQuat->x = (s - pMat[9]) / t;
    pQuat->y = (pMat[8] - pMat[2]) / t;
    pQuat->z = (pMat[1] - pMat[4]) / t;
    pQuat->w = 0.5f * s;
}

float S_Linear(float prevVal, float nextVal, int prevTime, int nowTime, int nextTime)
{
    return prevVal + ((nextVal - prevVal) * (float)(nowTime - prevTime)) / (float)(nextTime - prevTime);
}
