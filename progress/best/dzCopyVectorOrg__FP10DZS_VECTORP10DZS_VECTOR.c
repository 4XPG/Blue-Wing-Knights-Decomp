typedef int my128 __attribute__((mode(TI)));

extern "C" void dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR(my128 *dst, my128 *src)
{
    *dst = *src;
}
