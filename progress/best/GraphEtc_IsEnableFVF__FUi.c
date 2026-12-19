unsigned char GraphEtc_IsEnableFVF(unsigned int uFVF) {
    if ((uFVF & 6) == 0) goto fail;
    if ((uFVF & 2) != 0) {
        if ((uFVF & 4) != 0) goto fail;
    }
    if ((uFVF & 4) != 0) {
        if ((uFVF & 16) != 0) goto fail;
    }
    return 1;
fail:
    return 0;
}
