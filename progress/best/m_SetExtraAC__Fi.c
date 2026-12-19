extern "C" {
extern void *GetMissionControlPtr__Fv(void);
extern int nGameMainGetMissionInitKind__Fv(void *, int);
extern void m_dzDebugOutputNoUse__FPCce(const char *, ...);
extern void F_SetCharacterExist__Fii(int, int);
extern int D_004419D0[];
extern int D_00441A00[];
extern int D_00441A20[];
extern int D_00441A40[];
extern int D_00441A70[];
extern int D_00441A90[];
extern unsigned char D_0047A410[];
extern char D_00489050[];
extern char D_00489100[];
extern char D_004891E0[];
extern char D_00489230[];
extern char D_00489260[];

static void SetExtraFromTable(int *tbl, char *fmt)
{
    int v;
    int *p;
    char *mc;
    char *pc;

    v = tbl[0];
    if (v != -1) {
        p = tbl;
        do {
            mc = (char *)GetMissionControlPtr__Fv();
            pc = *(char **)(mc + 0x120 + p[1] * 4);
            *(unsigned char *)(pc + 1) = 1;
            F_SetCharacterExist__Fii(*(signed char *)(pc + 0x1AD), 1);
            *(short *)(pc + 0x3DA) = 0x1E;
            *(short *)(pc + 0x3DC) = 0x1E;
            m_dzDebugOutputNoUse__FPCce(fmt, *(signed char *)(*(char **)(pc + 0x2D8) + 8));
            p += 8;
            v = *p;
        } while (v != -1);
    }
}

void m_SetExtraAC__Fi(int n)
{
    signed char kind;

    m_dzDebugOutputNoUse__FPCce(D_004891E0, D_0047A410[1], n);
    kind = D_0047A410[1];
    switch (kind) {
    case 10:
        if ((signed char)nGameMainGetMissionInitKind__Fv(D_0047A410, kind) == 0) {
            m_dzDebugOutputNoUse__FPCce(D_00489230, D_0047A410[1], n);
            SetExtraFromTable(D_004419D0, D_00489050);
        }
        break;
    case 12:
        switch (n) {
        case 2:
            if ((signed char)nGameMainGetMissionInitKind__Fv(D_0047A410, kind) == 0) {
                m_dzDebugOutputNoUse__FPCce(D_00489230, kind, n);
                SetExtraFromTable(D_00441A00, D_00489050);
            }
            break;
        case 3:
            if ((signed char)nGameMainGetMissionInitKind__Fv(D_0047A410, kind) == 0) {
                m_dzDebugOutputNoUse__FPCce(D_00489230, kind, n);
                SetExtraFromTable(D_00441A20, D_00489100);
            }
            break;
        default:
            m_dzDebugOutputNoUse__FPCce(D_00489230, kind, n);
            break;
        }
        break;
    case 16:
        if ((signed char)nGameMainGetMissionInitKind__Fv(D_0047A410, kind) == 0) {
            m_dzDebugOutputNoUse__FPCce(D_00489230, D_0047A410[1], n);
            SetExtraFromTable(D_00441A40, D_00489050);
        }
        break;
    case 19:
        if ((signed char)nGameMainGetMissionInitKind__Fv(D_0047A410, kind) == 0) {
            m_dzDebugOutputNoUse__FPCce(D_00489230, D_0047A410[1], n);
            SetExtraFromTable(D_00441A90, D_00489050);
        }
        break;
    case 34:
        m_dzDebugOutputNoUse__FPCce(D_00489260, D_0047A410[1]);
        if ((signed char)nGameMainGetMissionInitKind__Fv(D_0047A410, kind) == 0) {
            SetExtraFromTable(D_00441A70, D_00489050);
        }
        break;
    default:
        m_dzDebugOutputNoUse__FPCce(D_00489260, D_0047A410[1]);
        break;
    }
}
}
