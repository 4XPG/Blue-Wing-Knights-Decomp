extern void _b_m12RegistForMission(void);
extern void B_Mission12DemoRegist(void);
extern void memset(void *, int, unsigned int);
extern char D_01E57240[];
void B_Mission12Regist(void) { memset(D_01E57240,0,32); *(s32*)0x01E57240=0; *(s32*)0x01E5724C=0; *(s32*)0x01E57258=0; *(s32*)0x01E5725C=0; _b_m12RegistForMission(); B_Mission12DemoRegist(); }
