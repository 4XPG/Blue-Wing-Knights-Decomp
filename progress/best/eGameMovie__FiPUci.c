extern int D_004B2938;
extern int D_004B3364;
extern int D_004B3368;
extern unsigned char *D_0047A408[];
extern unsigned char *D_0047A450[];
extern char D_00487240[];
struct SYS_MOVIE_INFO;
extern SYS_MOVIE_INFO D_01BF0C38;
extern int D_01BF0C3C;
int dzPackGetStatus();
void F_AllocateRegistFile();
int sd_call(int, ...);
void sysMovieStartAfs(const char *, int, int, SYS_MOVIE_INFO *);
int sysMovieExec();
void F_DrawMovie2D(int);
void sysMovieStop();
int sysMovieRelease();
void F_ExitMovie2D();
void F_InitMovie2D(int, int);
int eGameMovie(int MovieIndex, unsigned char *pStep, int EndFlag)
{
    int n;
    switch (*pStep) {
    case 0:
        D_004B2938 = MovieIndex;
        D_004B3368 = 30;
        if (MovieIndex < 2 || MovieIndex >= 14) {
            D_004B3364 = 0;
        } else {
            D_004B3364 = 1;
        }
        if (D_004B3364 == 1) {
            F_InitMovie2D(MovieIndex, D_0047A450[0][0xD4]);
            *pStep = 1;
        } else {
            *pStep = 2;
        }
        return 1;
    case 1:
        if (dzPackGetStatus() == 1) {
            return 1;
        }
        F_AllocateRegistFile();
        *pStep = 2;
        return 1;
    case 2:
        if (--D_004B3368 >= 0) {
            return 1;
        }
        if (D_0047A408[0][0] != 7) {
            sd_call(0x80003);
        }
        *pStep = 3;
        return 1;
    case 3:
        sysMovieStartAfs(D_00487240, 1, D_004B2938, &D_01BF0C38);
        *pStep = 4;
        return 1;
    case 4:
        n = sysMovieExec();
        if (D_004B3364 == 1 && D_0047A450[0][4] != 0) {
            F_DrawMovie2D(D_01BF0C3C);
        }
        if (n == 3 || n == 4) {
            *pStep = 5;
            return 1;
        }
        if (EndFlag == 0) {
            return 1;
        }
        sysMovieStop();
        *pStep = 5;
        return 1;
    case 5:
        if (sysMovieRelease() != 1) {
            return 1;
        }
        if (D_004B3364 == 1) {
            F_ExitMovie2D();
        }
        D_004B2938 = 15;
        *pStep = 6;
        D_004B3364 = n;
        return 0;
    case 6:
        return 0;
    }
    return 1;
}
