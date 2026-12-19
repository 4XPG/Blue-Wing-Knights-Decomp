extern "C" {
extern void Y_InsMessage_DispN__FUcUcUcfff(unsigned char,unsigned char,unsigned char,float,float,float);
extern void Y_InsMessage_Disp_EU__FUcUcUcfff(unsigned char,unsigned char,unsigned char,float,float,float);
extern void Y_McMsg_WindowDisp__Ffffff(float,float,float,float,float);
extern void Y_McMsg_MessageDisp__FUc(unsigned char);
extern void y_FilterDisp__Ff(float);
extern volatile float D_004B4974;
extern volatile unsigned char D_004B4968;
void Y_McMsg_MissionDisp__FUcUc(unsigned char file_no, unsigned char mission_no) {
 int v=(int)(signed char)file_no; float t;
 if(v>=0)t=(float)v; else t=2.0f*(float)(((unsigned int)v>>1)|(v&1));
 float y=(70.0f+55.0f*t)-D_004B4974;
 if(!(y<60.0f)&&y<=330.0f) Y_InsMessage_DispN__FUcUcUcfff(0,mission_no,4,94.0f,y,1.0f);
}
void Y_McMsg_Request__FUc(unsigned char index) {
 y_FilterDisp__Ff(0.5f);
 Y_McMsg_WindowDisp__Ffffff(60.0f,60.0f,520.0f,300.0f,1.0f);
 Y_McMsg_MessageDisp__FUc(index);
 D_004B4968=index;
}
void Y_McMsg_SelectWindow__Fv(void) {
 Y_McMsg_WindowDisp__Ffffff(60.0f,370.0f,100.0f,54.0f,1.0f);
 Y_InsMessage_Disp_EU__FUcUcUcfff(1,0x23,0,82.0f,374.0f,1.0f);
 Y_InsMessage_Disp_EU__FUcUcUcfff(1,0x24,0,82.0f,398.0f,1.0f);
}
}
