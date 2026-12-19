typedef struct DevEntry {
    s32 f0;
    s8 name[12];
} DevEntry;

extern DevEntry D_1BEE1C8[32];
extern void toUpperStr(char *);
extern s32 getDevice(s32);
#undef memcpy
extern void *memcpy(void *, const void *, u32);
#undef strlen
extern u32 strlen(const char *);

s32 addDevice(s32 arg0, s32 (*arg1)(void)) {
    s32 temp_18;
    DevEntry *p;
    s8 *namep;
    s32 i;

    toUpperStr((char *)arg0);
    temp_18 = arg1();
    i = 0;
    if (getDevice(arg0) != 0) return temp_18;
    p = &D_1BEE1C8[0];
    if (p->name[0] != 0) {
        namep = p->name;
loop:
        i++;
        namep += 0x10;
        if (i < 0x20 && *namep != 0) goto loop;
    }
    if (i == 0x20) return 0;
    D_1BEE1C8[i].f0 = temp_18;
    memcpy(D_1BEE1C8[i].name, (void *)arg0, strlen((char *)arg0) + 1);
    return temp_18;
}
