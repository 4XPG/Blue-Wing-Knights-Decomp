void dzUnitMatrix__FPA16_f(float (*m)[16]);
void dzMultiMatrix__FPA16_fPA16_f(float (*r)[16], float (*m)[16]);
void dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(float (*m)[16], struct DZS_VECTOR *src, struct DZS_VECTOR *dst);
void dzSetVertexData4f__F13_DZVSREGISTERffff(int reg, float a, float b, float c, float d);
void dzSetVertexData2f__F13_DZVSREGISTERff(int reg, float a, float b);

extern "C" void Y_Briefing_LightingSub__FPA16_ffff(float (*arg0)[16], float fparg0, float fparg1, float fparg2)
{
    float matrix[16];
    struct DZS_VECTOR vec[6];
    float neg = -1.0f * fparg1;

    vec[0].x = neg; vec[0].y = 0.0f; vec[0].z = fparg1; vec[0].w = 1.0f;
    vec[1].x = neg; vec[1].y = 0.0f; vec[1].z = neg;    vec[1].w = 1.0f;
    vec[2].x = fparg1; vec[2].y = 0.0f; vec[2].z = neg;    vec[2].w = 1.0f;
    vec[3].x = fparg1; vec[3].y = 0.0f; vec[3].z = neg;    vec[3].w = 1.0f;
    vec[4].x = fparg1; vec[4].y = 0.0f; vec[4].z = fparg1; vec[4].w = 1.0f;
    vec[5].x = neg; vec[5].y = 0.0f; vec[5].z = fparg1; vec[5].w = 1.0f;

    dzUnitMatrix__FPA16_f(&matrix);
    dzMultiMatrix__FPA16_fPA16_f(&matrix, arg0);
    dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(arg0, &vec[0], &vec[0]);
    dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(arg0, &vec[1], &vec[1]);
    dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(arg0, &vec[2], &vec[2]);
    dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(arg0, &vec[3], &vec[3]);
    dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(arg0, &vec[4], &vec[4]);
    dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(arg0, &vec[5], &vec[5]);

    dzSetVertexData4f__F13_DZVSREGISTERffff(3, 1.0f, 1.0f, 1.0f, fparg2);
    dzSetVertexData2f__F13_DZVSREGISTERff(8, 0.75f, 0.0f);
    dzSetVertexData4f__F13_DZVSREGISTERffff(-1, vec[0].x, 8.2f + fparg0, vec[0].z, 1.0f);
    dzSetVertexData2f__F13_DZVSREGISTERff(8, 0.75f, 0.24609375f);
    dzSetVertexData4f__F13_DZVSREGISTERffff(-1, vec[1].x, 8.2f + fparg0, vec[1].z, 1.0f);
    dzSetVertexData2f__F13_DZVSREGISTERff(8, 1.0f, 0.24609375f);
    dzSetVertexData4f__F13_DZVSREGISTERffff(-1, vec[2].x, 8.2f + fparg0, vec[2].z, 1.0f);
    dzSetVertexData2f__F13_DZVSREGISTERff(8, 1.0f, 0.24609375f);
    dzSetVertexData4f__F13_DZVSREGISTERffff(-1, vec[3].x, 8.2f + fparg0, vec[3].z, 1.0f);
    dzSetVertexData2f__F13_DZVSREGISTERff(8, 1.0f, 0.0f);
    dzSetVertexData4f__F13_DZVSREGISTERffff(-1, vec[4].x, 8.2f + fparg0, vec[4].z, 1.0f);
    dzSetVertexData2f__F13_DZVSREGISTERff(8, 0.75f, 0.0f);
    dzSetVertexData4f__F13_DZVSREGISTERffff(-1, vec[5].x, 8.2f + fparg0, vec[5].z, 1.0f);
}
