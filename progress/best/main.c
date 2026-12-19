extern int Create(void);
extern void Run(void);
extern void sysPadClose(void);
extern void sysMdCleanup(void);
extern void dzPackCleanup(void);
extern void sysMovieFinish(void);
extern void sysHddCleanup(void);
extern "C" int main_body(void){
    if (Create() < 0) return -1;
    Run();
    sysPadClose();
    sysMdCleanup();
    dzPackCleanup();
    sysMovieFinish();
    sysHddCleanup();
    return 0;
}
extern "C" int main(void) __attribute__((alias("main_body")));
