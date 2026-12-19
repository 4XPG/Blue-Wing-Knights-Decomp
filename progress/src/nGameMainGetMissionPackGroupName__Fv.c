extern char D_1E5BF20[];
extern s8 D_004B3C6C;
struct NGS { char pad0; u8 step; };
extern struct NGS *D_0047A408;

char *nGameMainGetMissionPackGroupName(void) { return D_1E5BF20; }

s8 nGameMainGetMissionInitKind(void) { return D_004B3C6C; }

int nGameMainGetMainStep(void) { return D_0047A408->step; }
