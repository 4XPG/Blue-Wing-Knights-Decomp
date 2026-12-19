extern void sceVu0ScaleVector(void *, void *, float);
extern void sceVu0Normalize(void *, void *);
extern void sceVu0TransposeMatrix(void *, void *);

void sceVu0NormalLightMatrix(void *m, void *a1, void *v0, void *v1) {
    float tmp[4];
    sceVu0ScaleVector(tmp, 0, -1.0f);
    sceVu0Normalize(m, tmp);
    sceVu0ScaleVector(tmp, v0, -1.0f);
    sceVu0Normalize((char *)m + 0x10, tmp);
    sceVu0ScaleVector(tmp, v1, -1.0f);
    sceVu0Normalize((char *)m + 0x20, tmp);
    *(float *)((char *)m + 0x30) = 0.0f;
    *(float *)((char *)m + 0x34) = 0.0f;
    *(float *)((char *)m + 0x38) = 0.0f;
    *(float *)((char *)m + 0x3C) = 1.0f;
    sceVu0TransposeMatrix(m, m);
}
