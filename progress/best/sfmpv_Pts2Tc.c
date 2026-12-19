#undef UTY_MulDivRound
s32 UTY_MulDivRound(s32, s32, s32);
extern s32 D_00481230[];
extern s32 D_00480FD8[];
extern s32 D_00481000[];
extern s32 D_00481020[];
void sfmpv_Pts2Tc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4)
{
    s32 v_rate;
    s32 v_base;
    s32 v_t;
    s32 v_h;
    s32 v_m;
    s32 v_s;
    s32 v_frame;
    v_rate = D_00481230[arg1];
    v_base = D_00480FD8[arg1];
    v_t = UTY_MulDivRound(arg0, v_rate, 0x015752A0) - arg3;
    if (v_t < 0) {
        v_t = 0;
    }
    if (arg2 != 0 && (v_rate == 0x7512 || v_rate == 0xEA24)) {
        s32 *v_tbl;
        s32 v_rem;
        s32 v_rem2;
        s32 v_q1;
        if (v_rate == 0x7512) {
            v_tbl = D_00481000;
        } else {
            v_tbl = D_00481020;
        }
        v_rem = v_t % v_tbl[0];
        v_h = v_t / v_tbl[0];
        v_rem2 = v_rem % v_tbl[1];
        v_q1 = v_rem / v_tbl[1];
        if (v_rem2 < v_tbl[2]) {
            v_m = 0;
            v_frame = v_rem2 % v_tbl[5];
            v_s = v_rem2 / v_tbl[5];
        } else {
            s32 v_rem3;
            s32 v_rem3r;
            v_rem3 = v_rem2 - v_tbl[2];
            v_rem3r = v_rem3 % v_tbl[3];
            v_m = v_rem3 / v_tbl[3] + 1;
            if (v_rem3r < v_tbl[4]) {
                v_frame = v_rem3r + v_tbl[7];
                v_s = 0;
            } else {
                s32 v_rem4;
                v_rem4 = v_rem3r - v_tbl[4];
                v_frame = v_rem4 % v_tbl[5];
                v_s = v_rem4 / v_tbl[5] + 1;
            }
        }
        v_m = v_tbl[6] * v_q1 + v_m;
    } else {
        s32 v_q;
        v_q = v_t / v_base;
        v_frame = v_t % v_base;
        v_s = v_q % 60;
        v_q = v_q / 60;
        v_m = v_q % 60;
        v_h = v_q / 60;
    }
    arg4[5] = v_frame;
    arg4[2] = v_h;
    arg4[3] = v_m;
    arg4[4] = v_s;
}
