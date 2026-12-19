extern void *memset(void *, int, unsigned int);
extern int sprintf(char *, const char *, ...);
extern void Y_Option_FontDisp(char *, float, float, float);
extern void Y_InsMessage_DispN(unsigned char, unsigned char, unsigned char, float, float, float);
extern const char D_004B0928[];
void Y_McMsg_EndingDisp(unsigned char file_no,unsigned int ending_calc) { char buff[128]; unsigned int n=ending_calc; if(n>=1000)n=999; memset(buff,0,128); sprintf(buff,D_004B0928,n); int v=(int)file_no; float t; if(v>=0)t=(float)v;else t=2.0f*(float)(((unsigned int)v>>1)|(v&1)); Y_Option_FontDisp(buff,0.0f,440.0f,75.0f+55.0f*t); }
void Y_McMsg_MissionDisp(unsigned char file_no,unsigned char mission_no) { int v=(int)file_no; float t; if(v>=0)t=(float)v;else t=2.0f*(float)(((unsigned int)v>>1)|(v&1)); float y=(70.0f+55.0f*t)-*(volatile float*)0x004B4974; if(!(y<60.0f)&&y<=330.0f)Y_InsMessage_DispN(0,mission_no,4,60.0f,0.0f,1.0f); }
