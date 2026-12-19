extern int J_SAVE_MENU_StartCheck(void);
extern unsigned char *D_0047A408[];
extern unsigned char D_004B4A04[4];
extern unsigned char D_004B4A08[4];
extern unsigned char D_004B4A0C[4];
unsigned char D_004B3188;
void StepMemDevCheck(void)
{
    if (!J_SAVE_MENU_StartCheck()) return;
    unsigned char *p = D_0047A408[0];
    D_004B3188 = p[0];
    *(int *)p = *(unsigned char *)0x004B4A01;
    *(unsigned char *)0x004B4A00 = D_004B4A04[0];
    *(unsigned char *)0x004B4A01 = D_004B4A04[1];
    *(unsigned char *)0x004B4A02 = D_004B4A04[2];
    *(unsigned char *)0x004B4A03 = D_004B4A04[3];
    D_004B4A04[0] = D_004B4A08[0];
    D_004B4A04[1] = D_004B4A08[1];
    D_004B4A04[2] = D_004B4A08[2];
    D_004B4A04[3] = D_004B4A08[3];
    D_004B4A08[0] = D_004B4A0C[0];
    D_004B4A08[1] = D_004B4A0C[1];
    D_004B4A08[2] = D_004B4A0C[2];
    D_004B4A08[3] = D_004B4A0C[3];
}
