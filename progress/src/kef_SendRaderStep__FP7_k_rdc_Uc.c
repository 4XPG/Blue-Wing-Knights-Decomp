extern "C" void kef_SendRaderStep__FP7_k_rdc_Uc(struct _k_rdc_ *p, unsigned char step)
{
    *(unsigned char *)((char *)p + 2) = step;
}
