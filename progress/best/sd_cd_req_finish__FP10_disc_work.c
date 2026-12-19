extern int dzPackBackAbort(int);
extern int dzPackBackGetStatus(int);
extern int dzPackBackReadPart(void *, unsigned int, unsigned int, int);

extern "C" int sd_cd_get_lastsec__FP10_disc_work(struct _disc_work *dwp) {
    return (s32)dwp->last_sec_buf;
}

extern "C" void sd_cd_req_abort__FP10_disc_work(struct _disc_work *dwp) {
    if (dwp->load_id != -1) {
        dzPackBackAbort(dwp->load_id);
    }
}

extern "C" int sd_cd_req_finish__FP10_disc_work(struct _disc_work *dwp) {
    if (dwp->load_id == -1) {
        return 1;
    }
    return dzPackBackGetStatus(dwp->load_id) != 1;
}

extern "C" int sd_cd_req__FP10_disc_workiiPUc(struct _disc_work *dwp, int sec, int sec_size, unsigned char *req_buf) {
    int t = sec_size << 11;
    dzPackBackReadPart(req_buf, sec << 11, t, dwp->load_id);
    dwp->last_sec_buf = (unsigned char *)((int)req_buf + t - 0x800);
    return (s32)dwp->last_sec_buf;
}
