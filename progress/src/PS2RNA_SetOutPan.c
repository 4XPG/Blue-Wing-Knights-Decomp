void PS2RNA_SetOutPan(void *a, int b, int c) { int t; int *p; t=c; if (t < -15) t=-15; p=(int*)((b<<2) + (int)a); if (t >= 16) t=15; p[14]=t; }
