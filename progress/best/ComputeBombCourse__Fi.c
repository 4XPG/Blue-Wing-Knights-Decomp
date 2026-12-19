struct CBCSeeker { short f; unsigned char pad0[0x2E]; float x; float y; unsigned char pad1[8]; };
struct CBCWork {
 unsigned char pad0[0x4F90];
 struct CBCSeeker Seekers[39];
 unsigned char pad1[0x10];
 float matrix[16];
 struct DZS_VECTOR vec;
 struct DZS_VECTOR out;
 short flag;
 unsigned char pad2[2];
 float angle;
};
extern struct CBCWork *D_004B2944;
extern float *D_004B2948;
extern struct DZS_VECTOR D_00441AF0;
extern struct DZS_VECTOR D_00441B00;
extern char D_00489490[];
extern char D_004894A0[];
struct _AIRCRAFT_W *m_GetPlayerACWPtr(void);
void dzApplyMatrix(float (*m)[16], struct DZS_VECTOR *in, struct DZS_VECTOR *out);
void dzUnitVector(struct DZS_VECTOR *v);
void dzTransformViewToViewPort(struct DZS_VECTOR *in, struct DZS_VECTOR *out);
void nWeaponCheckPipperCollision(struct DZS_VECTOR *v, int n, struct DZS_VECTOR *p);
void m_dzDebugPrintfNoUse(int, int, const char *, ...);
float acosf(float);
float sqrtf(float);
void ComputeBombCourse(int SeekerNum)
{
 struct _AIRCRAFT_W *AWPtr;
 struct DZS_VECTOR BombCourse[5];
 struct DZS_VECTOR Y;
 struct DZS_VECTOR ACY;
 struct DZS_VECTOR tmp;
 double D;
 int ZeroTime;
 int Time;
 int y;
 float vx, vy, vz;
 AWPtr = m_GetPlayerACWPtr();
 vx = AWPtr->c.trans_v.x;
 vy = AWPtr->c.trans_v.y;
 vz = AWPtr->c.trans_v.z;
 switch (AWPtr->Id) {
 case 0x69:
  vx -= 0.5f * AWPtr->c.trans_v.x;
  vy -= 0.5f * AWPtr->c.trans_v.y;
  vz -= 0.5f * AWPtr->c.trans_v.z;
  break;
 case 0x74:
 case 0x77:
  vx += 0.009259259f * (200.0f * AWPtr->c.dir_trans.x);
  vy += 0.009259259f * (200.0f * AWPtr->c.dir_trans.y);
  vz += 0.009259259f * (200.0f * AWPtr->c.dir_trans.z);
  break;
 }
 BombCourse[0] = AWPtr->c.trans;
 BombCourse[0].w = 1.0f;
 ZeroTime = 0;
 D = (double)(vy * vy - 2.0f * (*D_004B2948) * AWPtr->c.trans.y);
 if (D > 0.0) {
  ZeroTime = (int)((-vy - sqrtf((float)D)) / (*D_004B2948));
 }
 Time = ZeroTime / 4;
 for (y = 1; y < 5; y++) {
  float t = (float)(y * Time);
  BombCourse[y].x = AWPtr->c.trans.x + vx * t;
  BombCourse[y].y = AWPtr->c.trans.y + vy * t + t * (0.5f * (*D_004B2948) * t);
  BombCourse[y].z = AWPtr->c.trans.z + vz * t;
  BombCourse[y].w = 1.0f;
 }
 nWeaponCheckPipperCollision(BombCourse, 4, &D_004B2944->vec);
 m_dzDebugPrintfNoUse(5, 5, D_00489490, ZeroTime);
 m_dzDebugPrintfNoUse(5, 6, D_004894A0, 0);
 D_004B2944->vec.w = 1.0f;
 dzApplyMatrix(&D_004B2944->matrix, &D_004B2944->vec, &tmp);
 dzTransformViewToViewPort(&tmp, &D_004B2944->out);
 D_004B2944->Seekers[SeekerNum].x = D_004B2944->out.x;
 D_004B2944->Seekers[SeekerNum].y = D_004B2944->out.y;
 D_004B2944->Seekers[SeekerNum].f = 1;
 switch (AWPtr->Id) {
 case 0x74:
 case 0x77:
  D_004B2944->flag = 0;
  return;
 case 0x69:
  Y = D_00441AF0;
  dzApplyMatrix(&AWPtr->c.matrix, &Y, &ACY);
  dzUnitVector(&ACY);
  if (!(ACY.y <= 1.0f)) ACY.y = 1.0f;
  if (ACY.y < -1.0f) ACY.y = -1.0f;
  D_004B2944->angle = acosf(-ACY.y);
  if (!(D_004B2944->angle <= 1.308997f)) {
   D_004B2944->flag = 1;
   return;
  }
  D_004B2944->flag = 0;
  return;
 default:
  Y = D_00441B00;
  dzApplyMatrix(&AWPtr->c.matrix, &Y, &ACY);
  dzUnitVector(&ACY);
  if (!(ACY.y <= 1.0f)) ACY.y = 1.0f;
  if (ACY.y < -1.0f) ACY.y = -1.0f;
  D_004B2944->angle = acosf(-ACY.y);
  if (!(D_004B2944->angle <= 1.308997f)) {
   D_004B2944->flag = 1;
   return;
  }
  D_004B2944->flag = 0;
  return;
 }
}
