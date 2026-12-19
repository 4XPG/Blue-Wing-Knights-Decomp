extern "C" {
extern char D_0047A410[16];
int m_SetTexKind__FP11_AIRCRAFT_W(void *aw) {
    s32 i = 0;
    char *list = (char *)(*(u32 *)D_0047A410);
    while (i < 6) {
        if (*(u8 *)((char *)aw + 0x1AD) == *(s8 *)(list + 0x2C)) {
            u8 kind = *(u8 *)(list + i * 8 + 0x31);
            if (kind == 0) *(u8 *)((char *)aw + 0x1A9) = 0;
            else if (kind == 1) *(u8 *)((char *)aw + 0x1A9) = (i == 0) ? 8 : 0;
            else if (kind == 2) *(u8 *)((char *)aw + 0x1A9) = 9;
            return 1;
        }
        i++;
        list += 8;
    }
    while (1) {}
}
}
