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
s32 sceMcClose(s32 arg0) {
    s32 temp;
    if (*(s32 *)(0x00777C40 + 0x24) == 0) return -0x64;
    if (PollSema(*(s32 *)0x0041715C) < 0) return -0xC8;
    *(s32 *)0x00777CC0 = arg0;
    temp = sceSifCallRpc((void *)0x00777C40, 3, 1, (void *)0x00770000, 0x30, (void *)0x00779200, 4, 0, 0);
    if (temp == 0) *(s32 *)0x00417158 = 3;
    else SignalSema(*(s32 *)0x0041715C);
    return temp;
}
s64 fabs(s64 arg0) { return (arg0 & 0xFFFFFFFFLL) | (((arg0 >> 32) & 0x7FFFFFFFLL) << 32); }
