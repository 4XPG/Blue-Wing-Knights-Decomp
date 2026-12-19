void m_dzDebugOutputNoUse(const char *fmt, ...);
extern char D_004876C0[];
int m_GetReductionTexId(struct _AIRCRAFT_W *AWPtr)
{
    int ReturnValue = -1;
    switch (*(unsigned char *)((char *)AWPtr + 0x1AD)) {
    case 0:
        ReturnValue = 3;
        break;
    case 1:
    case 2:
    case 3:
        ReturnValue = 0;
        break;
    case 4:
    case 5:
    case 6:
        ReturnValue = 0;
        break;
    case 7:
    case 8:
    case 9:
        ReturnValue = 0;
        break;
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
        m_dzDebugOutputNoUse(D_004876C0);
        break;
    case 15:
    case 16:
        ReturnValue = 2;
        break;
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
        ReturnValue = 1;
        break;
    case 27:
        ReturnValue = 0;
        break;
    case 28:
        ReturnValue = 3;
        break;
    default:
        ReturnValue = 3;
        break;
    }
    return ReturnValue;
}
