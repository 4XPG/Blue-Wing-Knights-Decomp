extern s8 D_00431528[];
void *mfci_alloc(void)
{
    s32 i;
    s8 *result;
    result = 0;
    if (D_00431528[0] == 0) {
        result = D_00431528;
    } else {
        i = 0;
        while (++i < 0x28) {
            result = D_00431528 + (((i << 3) - i) << 3);
            if (*result == 0)
                break;
        }
    }
    return result;
}
