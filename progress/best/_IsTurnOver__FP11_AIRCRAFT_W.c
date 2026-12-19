typedef struct MyVec {
    float x;
    float y;
    float z;
    float w;
} MyVec;

extern void dzPushMatrix(float (*)[16]);
extern void dzSetMatrix(float (*)[16], float (*)[16]);
extern void dzApplyMatrix(float (*)[16], MyVec *, MyVec *);
extern void dzPopMatrix(unsigned int);

int _IsTurnOver(struct _AIRCRAFT_W *mpCurrent) {
    MyVec ps;
    MyVec ceiling_p;
    MyVec floor_p;
    s32 var_2;

    dzPushMatrix(0);
    ps.x = 0.0f;
    ps.y = 1.0f;
    ps.z = 0.0f;
    ps.w = 1.0f;
    dzSetMatrix(0, (float (*)[16])((s8 *)mpCurrent + 0x10));
    dzApplyMatrix(0, &ps, &ceiling_p);
    ps.x = 0.0f;
    ps.y = -1.0f;
    ps.z = 0.0f;
    ps.w = 1.0f;
    dzSetMatrix(0, (float (*)[16])((s8 *)mpCurrent + 0x10));
    dzApplyMatrix(0, &ps, &floor_p);
    dzPopMatrix(1);
    var_2 = 1;
    if (!(ceiling_p.y <= floor_p.y)) {
        var_2 = 0;
    }
    return var_2 & 0xFF;
}
