extern void sftrn_CallTrEntry(void *, int);

void SFTRN_Finish(void *p)
{
    return sftrn_CallTrEntry(p, 1);
}
