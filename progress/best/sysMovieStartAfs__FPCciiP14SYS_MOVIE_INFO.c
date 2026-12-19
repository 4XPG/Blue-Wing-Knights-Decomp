extern "C" {
typedef struct {
    int func[5];
    char pad0[0xC];
    unsigned char num;
    unsigned char unk21;
    char pad1[2];
    char name[0x40];
    int ptId;
    int flId;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    void *info;
} SYS_MOVIE_T;
extern void *D_004B3348;
extern void dzFileNameCdvd__FPcPci(char *, char *, int);
extern void F_PadEffectEnable__Fi(int);

void sysMovieStartAfs__FPCciiP14SYS_MOVIE_INFO(char *FileName, int PtId, int FlId, void *pMovieInfo)
{
    ((SYS_MOVIE_T *)D_004B3348)->unk21 = 1;
    ((SYS_MOVIE_T *)D_004B3348)->ptId = PtId;
    ((SYS_MOVIE_T *)D_004B3348)->flId = FlId;
    ((SYS_MOVIE_T *)D_004B3348)->func[((SYS_MOVIE_T *)D_004B3348)->num] = 1;
    ((SYS_MOVIE_T *)D_004B3348)->num++;
    dzFileNameCdvd__FPcPci(((SYS_MOVIE_T *)D_004B3348)->name, FileName, 0x40);
    ((SYS_MOVIE_T *)D_004B3348)->info = pMovieInfo;
    F_PadEffectEnable__Fi(0);
}
}
