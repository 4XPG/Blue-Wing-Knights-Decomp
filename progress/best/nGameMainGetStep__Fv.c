extern char D_0047A408[0x10];
struct NGS { u8 f0; u8 f1; };
int nGameMainGetStep(void) {
    struct NGS *p = *(struct NGS **)D_0047A408;
    if (p->f0 == 22) return 1;
    if (p->f0 == 24 || p->f0 == 15 || p->f0 == 6) {
        switch (p->f1) {
        case 0: return 0;
        case 1: return 1;
        case 2: return 2;
        case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10:
        case 11: case 12: case 13: case 14: case 15: case 16: case 17:
        case 18: case 19: case 20: case 21: return 3;
        }
    }
    return 3;
}
