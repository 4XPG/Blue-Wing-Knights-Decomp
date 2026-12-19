extern void *_malloc_r(void *, unsigned int);
extern void *memset(void *, int, unsigned int);
void *_calloc_r(void *r, unsigned int n, unsigned int size) {
    void *p = _malloc_r(r, n * size);
    if (p) {
        unsigned int len = (*(unsigned int *)((char *)p - 4) & ~3u) - 4;
        if (len < 0x25) {
            unsigned int *q;
            if (len < 0x14) q = (unsigned int *)p;
            else if (len < 0x1c) { *(unsigned int *)p = 0; *((unsigned int *)p+1)=0; q=(unsigned int *)((char *)p+8); }
            else { *(unsigned int *)p=0; *((unsigned int *)p+1)=0; *((unsigned int *)p+2)=0; *((unsigned int *)p+3)=0; q=(unsigned int *)((char *)p+0x10); if(len>=0x24){*q++=0; *((unsigned int *)p+5)=0;} }
            *q++=0; *q=0; *(q+1)=0;
        } else memset(p, 0, len);
    }
    return p;
}
void *memcpy(void *dst, const void *src, unsigned int n) {
    unsigned char *d = dst; const unsigned char *s = src; unsigned char *ret=d;
    if (n >= 32 && (((unsigned int)d | (unsigned int)s) & 15) == 0) {
        do { *(unsigned long long *)d=*(const unsigned long long *)s; d+=16; s+=16; *(unsigned long long *)d=*(const unsigned long long *)s; d+=16; s+=16; n-=32; } while(n>=32);
    }
    if (n >= 8) { do { *(unsigned long long *)d=*(const unsigned long long *)s; d+=8;s+=8;n-=8; } while(n>=8); }
    while(n){*d++=*s++; n--;}
    return ret;
}
extern long strtol(const char *, char **, int);
int atoi(const char *s) { return (int)strtol(s, 0, 10); }
extern double strtod(const char *, char **);
double atof(const char *s) { return strtod(s, 0); }
