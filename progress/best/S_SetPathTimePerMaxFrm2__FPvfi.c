extern int D_004B41A0, D_004B419C, D_004B41A8;
extern int D_1ECFC14[], D_1ECFC18[];
extern int S_SetPathTimePerMaxFrm(int, float);
extern "C" {
int S_GetPathTickCount__FPvi(void *pTarget, int kind) { int i; switch(kind){case 0:i=*(int*)((char*)pTarget+0x590);break;case 1:i=*(int*)((char*)pTarget+0x240);break;case 2:i=*(int*)((char*)pTarget+0x170);break;case 3:i=D_004B41A0;break;case 4:i=D_004B419C;break;default:i=-1;} if(i<0||i>=D_004B41A8)return -1;return D_1ECFC14[i*11]; }
int S_SetPathTickCount2__FPvii(void *pTarget,int tickCount,int kind) { int i; switch(kind){case 0:i=*(int*)((char*)pTarget+0x590);break;case 1:i=*(int*)((char*)pTarget+0x240);break;case 2:i=*(int*)((char*)pTarget+0x170);break;case 3:i=D_004B41A0;break;case 4:i=D_004B419C;break;default:i=-1;} if(i<0||i>=D_004B41A8)return 0;D_1ECFC14[i*11]=tickCount;return 1; }
int S_SetPathFlag2__FPvii(void *pTarget,int flag,int kind) { int i; switch(kind){case 0:i=*(int*)((char*)pTarget+0x590);break;case 1:i=*(int*)((char*)pTarget+0x240);break;case 2:i=*(int*)((char*)pTarget+0x170);break;case 3:i=D_004B41A0;break;case 4:i=D_004B419C;break;default:i=-1;} if(i<0||i>=D_004B41A8)return 0;D_1ECFC18[i*11]|=flag;return 1; }
int S_SetPathTimePerMaxFrm2__FPvfi(void *pTarget,float maxFrame,int kind) { int i; switch(kind){case 0:i=*(int*)((char*)pTarget+0x590);break;case 1:i=*(int*)((char*)pTarget+0x240);break;case 2:i=*(int*)((char*)pTarget+0x170);break;case 3:i=D_004B41A0;break;case 4:i=D_004B419C;break;default:i=-1;} if(i<0||i>=D_004B41A8)return 0;return S_SetPathTimePerMaxFrm(i,maxFrame); }
}
