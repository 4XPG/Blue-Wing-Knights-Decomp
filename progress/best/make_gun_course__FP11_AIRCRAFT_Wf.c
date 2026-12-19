extern char *D_004B2944;
extern int D_00489470[];
void dzApplyMatrix(float (*m)[16], struct DZS_VECTOR *in, struct DZS_VECTOR *out);
void dzTransformViewToViewPort(struct DZS_VECTOR *in, struct DZS_VECTOR *out);
int make_gun_course(struct _AIRCRAFT_W *AircraftPtr, float dist)
{
 struct DZS_VECTOR p;
 struct DZS_VECTOR work;
 struct DZS_VECTOR tmp;
 int *tp;
 int i;
 int off;
 int ret;
 int ii;
 int ii2;
 int idx;
 int idx2;
 float hasuu;
 float gun;
 float rem;
 char *base;
 char *base2;
 tp = D_00489470;
 i = 0;
 off = 0;
 do {
  idx = (*(int *)(D_004B2944 + 0x518C) + *tp) % 31;
  base = D_004B2944 + (idx << 6);
  p.x = AircraftPtr->c.trans_v.x + (*(float *)(base + 0x51C0) + *(float *)(base + 0x51B0) * AircraftPtr->gun_muzzle_v * (float)(*tp));
  p.y = AircraftPtr->c.trans_v.y + (*(float *)(base + 0x51C4) + *(float *)(base + 0x51B4) * AircraftPtr->gun_muzzle_v * (float)(*tp));
  p.z = AircraftPtr->c.trans_v.z + (*(float *)(base + 0x51C8) + *(float *)(base + 0x51B8) * AircraftPtr->gun_muzzle_v * (float)(*tp));
  p.w = 1.0f;
  tp += 1;
  dzApplyMatrix((float (*)[16])(D_004B2944 + 0x5960), &p, &tmp);
  dzTransformViewToViewPort(&tmp, &work);
  i += 1;
  *(float *)(D_004B2944 + off + 0x514C) = work.x;
  *(float *)(D_004B2944 + off + 0x5150) = work.y;
  off += 8;
 } while (i < 8);
 gun = AircraftPtr->gun_muzzle_v;
 hasuu = dist / gun;
 ii2 = (int)hasuu;
 idx = (ii2 + *(int *)(D_004B2944 + 0x518C)) % 31;
 rem = dist - (float)ii2 * gun;
 if ((ii2 >= 0) && (ii2 < 0x1E)) {
  idx2 = (idx + 1) % 31;
  base = D_004B2944 + 0x51B0 + (idx << 6);
  base2 = D_004B2944 + 0x51B0 + (idx2 << 6);
  ret = 1;
  p.x = AircraftPtr->c.trans_v.x + (*(float *)(base + 0x10) + *(float *)base * gun * (float)ii2);
  p.y = AircraftPtr->c.trans_v.y + (*(float *)(base + 0x14) + *(float *)(base + 4) * gun * (float)ii2);
  p.z = AircraftPtr->c.trans_v.z + (*(float *)(base + 0x18) + *(float *)(base + 8) * gun * (float)ii2);
  p.w = 1.0f;
  p.x = p.x + rem * ((AircraftPtr->c.trans_v.x + (*(float *)(base2 + 0x10) + *(float *)base2 * gun * (float)(ii2 + 1))) - p.x) / gun;
  p.y = p.y + rem * ((AircraftPtr->c.trans_v.y + (*(float *)(base2 + 0x14) + *(float *)(base2 + 4) * gun * (float)(ii2 + 1))) - p.y) / gun;
  p.z = p.z + rem * ((AircraftPtr->c.trans_v.z + (*(float *)(base2 + 0x18) + *(float *)(base2 + 8) * gun * (float)(ii2 + 1))) - p.z) / gun;
  p.w = 1.0f;
 } else {
  ret = 0;
 }
 dzApplyMatrix((float (*)[16])(D_004B2944 + 0x5960), &p, &tmp);
 dzTransformViewToViewPort(&tmp, &work);
 *(float *)(D_004B2944 + 0x5144) = work.x;
 *(float *)(D_004B2944 + 0x5148) = work.y;
 return ret;
}
