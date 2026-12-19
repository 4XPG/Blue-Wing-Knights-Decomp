extern int cftraw_CnvMbRAW8toARGB(int, int, int);
typedef struct { int base; int unknown4; int stride; } Dst;
typedef struct { int base; int width; int height; } Src;
void CFT_Ycc420mbToArgb8888mbUserTable(Dst *dst, Src *src, int table) {
 int width=src->width, height=src->height;
 if (width < 0) width += 15;
 if (height < 0) height += 15;
 width >>= 4; height >>= 4;
 int in=src->base;
 for (int x=0; x<width; x++) {
   int *out=(int *)dst->base + dst->stride*x*6;
   for (int y=0; y<height; y++) {
     cftraw_CnvMbRAW8toARGB((int)out, in, table);
     out += 0x180/4; in += 0x400;
   }
 }
}
