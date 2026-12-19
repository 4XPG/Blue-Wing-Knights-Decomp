extern void ADXSTM_Stop(void);
extern void ADXSTM_ReleaseFile(void *);
extern void *memset(void *, int, unsigned int);

typedef struct {
    unsigned char pad0[0x5C];
} STM;

void *ADXSTM_Destroy(STM *p)
{
    if (p != 0) {
        ADXSTM_Stop();
        ADXSTM_ReleaseFile(p);
        *(unsigned char *)p = 0;
        return memset(p, 0, 0x5C);
    }
}
