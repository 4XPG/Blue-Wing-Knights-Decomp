extern void kef_Set(void *);
extern void k_RegistTex(unsigned char);
extern void kef_RegistRader(void);
extern int D_0045FBA0, D_004595F0, D_00459110, D_0045EA70, D_0045EF10;
extern int D_0045A5B0, D_00460C50, D_00460920, D_0045AF20, D_0045C670;
extern int D_0045AA30, D_004618F0, D_0045B620, D_0045A280, D_0045BC40;
void k_RegistMission11EFF(void) {
 kef_Set(&D_0045FBA0); kef_Set(&D_004595F0); kef_Set(&D_00459110);
 kef_Set(&D_0045EA70); kef_Set(&D_0045EF10); kef_Set(&D_0045A5B0);
 kef_Set(&D_00460C50); kef_Set(&D_00460920); kef_Set(&D_0045AF20);
 kef_Set(&D_0045C670); kef_Set(&D_0045AA30); kef_Set(&D_004618F0);
 kef_Set(&D_0045B620); kef_Set(&D_0045A280); kef_Set(&D_0045BC40);
 k_RegistTex(0x1D); k_RegistTex(0x1E); kef_RegistRader();
}
