struct _AIRCRAFT_W;
extern float D_00487A10[];
extern float D_00487A28[];
extern float D_00487A40[];
extern float D_00487A58[];
extern float D_00487A70[];
extern float D_00487A88[];
extern float D_00487AA0[];
extern float D_00487AC0[];
void m_dzDebugOutputNoUse(char *, void *);
float *m_GetVGWingAngleDataTable(struct _AIRCRAFT_W *AWPtr){
    float *ReturnPtr;
    struct _M_ACSPEC *spec;
    unsigned char Id;
    spec = *(struct _M_ACSPEC **)((char *)AWPtr + 0x2D8);
    if(spec->SpecFlag & 0x200){
        Id = *(unsigned char *)((char *)AWPtr + 0x1A8);
        switch(Id){
        case 0x12: ReturnPtr = D_00487A10; break;
        case 0x29: case 0x2A: case 0x2B: ReturnPtr = D_00487A28; break;
        case 0xF: ReturnPtr = D_00487A40; break;
        case 0xD: ReturnPtr = D_00487A58; break;
        case 0x66: ReturnPtr = D_00487A70; break;
        case 0x2C: ReturnPtr = D_00487A88; break;
        case 0x3B: case 0x3D: ReturnPtr = D_00487AA0; break;
        default:
            m_dzDebugOutputNoUse((char *)D_00487AC0, spec->LongName);
            ReturnPtr = D_00487A10; break;
        }
    } else {
        ReturnPtr = (float *)0;
    }
    return ReturnPtr;
}
