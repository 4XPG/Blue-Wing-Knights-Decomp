extern "C" {
extern unsigned int D_004B3738;
extern float D_01E5BD80[3];
extern float D_0047C3E0[16];
extern float D_0045AB80[512];
extern unsigned char D_4B3980;
void dzClearRenderSetting__Fv(void);
void dzSetRenderState__F18_DZRENDERSTATETYPEUi(int, unsigned int);
void dzSetTransform__F21_DZTRANSFORMSTATETYPEPA16_f(int, float *);
void dzSetTexture__FP11DZS_TEXLIST(void *);
void dzSetTextureNum__FUiUi(unsigned int, unsigned int);
void dzSetVertexShader__FUi(unsigned int);
void k_Begin__F16_DZPRIMITIVETYPE(int);
void k_End__Fv(void);
void dzCopyMatrix__FPA16_fPA16_f(float *, float *);
float dzScalar__FP10DZS_VECTOR(float *);
void k_OuterProduct__FP10DZS_VECTORP10DZS_VECTORP10DZS_VECTOR(float *, float *, float *);
void kdzSetVertexData4f__Fiffff(int, float, float, float, float);
void kdzSetVertexData2f__Fiff(int, float, float);
unsigned char *m_GetGunWPtr__Fi(int);
}

extern "C" void kef_DrawGun__Fv(void)
{
    float matrix[16];
    float vec[4];
    float draw_v[24];
    float sv[4];
    float svp[4];
    float out[4];
    float scl;
    float r;
    float mx, my, mz, px, py, pz, d0, d1, d2;
    int i, patan, no;
    unsigned char *gwp;
    float *uv;

    if (D_004B3738 == 0)
        return;

    dzClearRenderSetting__Fv();
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(0, 0);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(1, -1);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(5, 0);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(2, 1);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(3, 2);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(0xB, 0);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(0x13, 1);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(0x14, 0);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(0xA, 0);
    dzSetTransform__F21_DZTRANSFORMSTATETYPEPA16_f(0, D_0047C3E0);
    dzSetTexture__FP11DZS_TEXLIST(&D_4B3980);
    dzSetTextureNum__FUiUi(0, 0);
    dzSetVertexShader__FUi(0x142);
    k_Begin__F16_DZPRIMITIVETYPE(3);

    for (no = 0; no < 0xA0; no++) {
        gwp = m_GetGunWPtr__Fi(no);
        if (gwp[0] != 0) {
            dzCopyMatrix__FPA16_fPA16_f(matrix, (float *)(gwp + 0x10));

            vec[0] = *(float *)(gwp + 0x90) - *(float *)(gwp + 0xD0);
            vec[1] = *(float *)(gwp + 0x94) - *(float *)(gwp + 0xD4);
            vec[2] = *(float *)(gwp + 0x98) - *(float *)(gwp + 0xD8);
            vec[3] = 1.0f;

            mx = (*(float *)(gwp + 0x90) + *(float *)(gwp + 0xD0)) / 2.0f;
            my = (*(float *)(gwp + 0x94) + *(float *)(gwp + 0xD4)) / 2.0f;
            mz = (*(float *)(gwp + 0x98) + *(float *)(gwp + 0xD8)) / 2.0f;

            scl = dzScalar__FP10DZS_VECTOR(vec) * 0.01f;
            d0 = vec[0] * scl;
            d1 = vec[1] * scl;
            d2 = vec[2] * scl;

            px = mx + d0;
            py = my + d1;
            pz = mz + d2;
            mx = mx - d0;
            my = my - d1;
            mz = mz - d2;

            if ((gwp[3] & 0xFC) == 0x20)
                r = 12.0f;
            else if ((gwp[3] & 0xFC) == 0x10)
                r = 1.2f;
            else if ((gwp[3] & 0xFC) == 0x8)
                r = 0.6f;
            else if ((gwp[3] & 0xFC) == 0x4)
                r = 0.6f;
            else
                r = 0.6f;

            sv[0] = D_01E5BD80[0] - px;
            sv[1] = D_01E5BD80[1] - py;
            sv[2] = D_01E5BD80[2] - pz;
            sv[3] = 1.0f;
            scl = dzScalar__FP10DZS_VECTOR(sv);
            sv[0] = sv[0] / scl;
            sv[1] = sv[1] / scl;
            sv[2] = sv[2] / scl;

            svp[0] = px - mx;
            svp[1] = py - my;
            svp[2] = pz - mz;
            svp[3] = 1.0f;
            scl = dzScalar__FP10DZS_VECTOR(svp);
            svp[0] = svp[0] / scl;
            svp[1] = svp[1] / scl;
            svp[2] = svp[2] / scl;

            k_OuterProduct__FP10DZS_VECTORP10DZS_VECTORP10DZS_VECTOR(svp, sv, out);

            draw_v[0] = px + out[0] * r;
            draw_v[1] = py + out[1] * r;
            draw_v[2] = pz + out[2] * r;
            draw_v[3] = 1.0f;
            draw_v[8] = px - out[0] * r;
            draw_v[9] = py - out[1] * r;
            draw_v[10] = pz - out[2] * r;
            draw_v[11] = 1.0f;
            draw_v[16] = px - out[0] * r;
            draw_v[17] = py - out[1] * r;
            draw_v[18] = pz - out[2] * r;
            draw_v[19] = 1.0f;

            sv[0] = D_01E5BD80[0] - mx;
            sv[1] = D_01E5BD80[1] - my;
            sv[2] = D_01E5BD80[2] - mz;
            sv[3] = 1.0f;
            scl = dzScalar__FP10DZS_VECTOR(sv);
            sv[0] = sv[0] / scl;
            sv[1] = sv[1] / scl;
            sv[2] = sv[2] / scl;

            k_OuterProduct__FP10DZS_VECTORP10DZS_VECTORP10DZS_VECTOR(svp, sv, out);

            draw_v[4] = mx + out[0] * r;
            draw_v[5] = my + out[1] * r;
            draw_v[6] = mz + out[2] * r;
            draw_v[7] = 1.0f;
            draw_v[12] = mx + out[0] * r;
            draw_v[13] = my + out[1] * r;
            draw_v[14] = mz + out[2] * r;
            draw_v[15] = 1.0f;
            draw_v[20] = mx - out[0] * r;
            draw_v[21] = my - out[1] * r;
            draw_v[22] = mz - out[2] * r;
            draw_v[23] = 1.0f;

            kdzSetVertexData4f__Fiffff(3, 1.0f, 1.0f, 1.0f, 1.0f);
            patan = gwp[3] & 1;
            if ((gwp[3] & 0xFC) == 0x20) {
                patan = 1;
                kdzSetVertexData4f__Fiffff(3, 1.0f, 1.0f, 1.0f, 1.0f);
            }
            if (gwp[3] & 0x40) {
                patan = 2;
                kdzSetVertexData4f__Fiffff(3, 0.18f, 1.0f, 0.82f, 1.0f);
            }

            uv = &D_0045AB80[patan * 12];
            for (i = 0; i < 6; i++) {
                kdzSetVertexData2f__Fiff(8, uv[0], uv[1]);
                kdzSetVertexData4f__Fiffff(-1, draw_v[i * 4], draw_v[i * 4 + 1], draw_v[i * 4 + 2], 1.0f);
                uv += 2;
            }
        }
    }

    k_End__Fv();
}
