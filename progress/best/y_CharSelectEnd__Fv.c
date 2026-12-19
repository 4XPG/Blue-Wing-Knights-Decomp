extern void dzReleaseTexture(struct DZS_TEXLIST *);
extern u8 D_004B47A8;
extern struct DZS_TEXLIST D_1EE8FB0[];
extern struct DZS_TEXLIST D_1EE9100;
extern struct DZS_TEXLIST D_1EE911C;
u8 Y_GetCharSel_NamePos(u8 char_name_no) {
    u8 ret = 0;
    if (char_name_no == 0x1B) ret = 8;
    else if (char_name_no == 9) ret = 7;
    else if (char_name_no == 7) ret = 6;
    else if (char_name_no == 6) ret = 5;
    else if (char_name_no == 5) ret = 4;
    else if (char_name_no == 4) ret = 3;
    else if (char_name_no == 3) ret = 2;
    else if (char_name_no == 2) ret = 1;
    return ret;
}
void y_CharSelectEnd(void) {
    u8 i = 0;
    struct DZS_TEXLIST *p = D_1EE8FB0;
    if (D_004B47A8 > 0) {
        do {
            if (*(s32 *)((char *)p + 0x14) != 0) dzReleaseTexture(p);
            i = (i + 1) & 0xFF;
            p = (struct DZS_TEXLIST *)((char *)p + 0x1C);
        } while (i < D_004B47A8);
    }
    dzReleaseTexture(&D_1EE9100);
    dzReleaseTexture(&D_1EE911C);
}
