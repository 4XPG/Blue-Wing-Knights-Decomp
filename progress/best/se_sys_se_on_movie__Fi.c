extern "C" void sdPktKeySw__FP8_SDKEYSWi(void *, int);
extern "C" void sdPktSetVoiceAttr__FP15_SDSETVOICEATTRi(void *, int);
extern "C" void sd_get_spu2vol__Fff(short *, int, int, int, float, float);
extern "C" void *sd_get_se_list_ptr__Fi(int);
extern "C" int sd_get_spu_addr__Fi(int);
extern "C" short sd_get_spu_pitch__Fi(int);
extern char D_1E25F08[];

struct _se_list_t { char pad[4]; float vol; char pad2[0x20]; int index; };

extern "C" int se_sys_se_on_movie__Fi(int idx) {
    struct { char pad[0x40]; } s;
    struct { int a, b, c; } pkt;
    short vol[2];
    int label = *(int *)(D_1E25F08 + idx * 0x3C);
    struct _se_list_t *slp = (struct _se_list_t *)sd_get_se_list_ptr__Fi(label);
    int index = slp->index;
    short pitch = sd_get_spu_pitch__Fi(index);
    int addr = sd_get_spu_addr__Fi(index);
    float v = 10000.0f * ((struct _se_list_t *)sd_get_se_list_ptr__Fi(label))->vol;
    *(int *)((char *)&s + 0x00) = 0x30;
    *(int *)((char *)&s + 0x08) = 0x27;
    *(short *)((char *)&s + 0x04) = 1;
    *(short *)((char *)&s + 0x06) = 0x12;
    *(int *)((char *)&s + 0x18) = addr + 0x5010;
    sd_get_spu2vol__Fff(vol, 1, 0x27, 0x30, v, v);
    *(short *)((char *)&s + 0x10) = pitch;
    *(short *)((char *)&s + 0x0C) = vol[0];
    *(short *)((char *)&s + 0x0E) = vol[1];
    sdPktSetVoiceAttr__FP15_SDSETVOICEATTRi(&s, 0);
    pkt.a = 1;
    pkt.b = *(short *)((char *)&s + 0x04);
    pkt.c = 1 << *(short *)((char *)&s + 0x06);
    sdPktKeySw__FP8_SDKEYSWi(&pkt, 0);
    return 0;
}
