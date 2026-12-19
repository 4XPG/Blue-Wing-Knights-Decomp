struct SFADXT_WORK { char pad[0x3C]; void (*fn)(void *, int, int, int *); };
extern int sfadxt_RingGetRead(void *, int *, int *);
extern int sfadxt_RingAddRead(void *, int);
void sfadxt_SupplyData(void *arg0, int *arg1) {
    int sp0, sp4, sp8;
    struct SFADXT_WORK *p = *(struct SFADXT_WORK **)((char *)arg0 + 0x1B74);
    *arg1 = 0;
    if (sfadxt_RingGetRead(arg0, &sp0, &sp4)) return;
    *arg1 = sp4;
    p->fn(arg0, sp0, sp4, &sp8);
    sfadxt_RingAddRead(arg0, sp8);
}
extern s32 PollSema(s32);
extern s32 SignalSema(s32);
extern s32 sceSifCallRpc(void *, s32, s32, void *, s32, void *, s32, s32, s32);
extern s32 D_00417158, D_0041715C;
extern char D_777C40[], D_777CC0[], D_779200[];
s32 sceMcClose(s32 arg0) {
    s32 temp;
    if (*(s32 *)(D_777C40 + 0x24) == 0) return -0x64;
    if (PollSema(D_0041715C) < 0) return -0xC8;
    *(s32 *)D_777CC0 = arg0;
    temp = sceSifCallRpc(D_777C40, 3, 1, (void *)0x00770000, 0x30, D_779200, 4, 0, 0);
    if (temp == 0) D_00417158 = 3;
    else SignalSema(D_0041715C);
    return temp;
}
typedef unsigned long long u64;
double fabs(double x) { union { double d; u64 u; } v; v.d=x; v.u &= 0x7fffffffffffffffULL; return v.d; }
extern void _sceSifLoadModule(s32, s32, s32, s32, s32);
void sceSifLoadStartModule(s32 a0, s32 a1, s32 a2, s32 a3) { _sceSifLoadModule(a0, a1, a2, a3, 0); }
