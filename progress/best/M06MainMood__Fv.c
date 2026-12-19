class M06MainMoodProbe { public: int dummy; };
extern "C" {
struct M06MOOD_INFO {
    unsigned char pad_0[2];
    signed char ResultValue;
    unsigned char pad_3;
    int unk4;
    unsigned char pad_8[4];
    int unkC;
};
extern struct M06MOOD_INFO *D_004B2904;
extern float D_004B43D8;
extern int D_004B4394;
}
void M06MainMood(void)
{
    float MoodValue;
    signed char ResultValue;
    MoodValue = 0.0f;
    ResultValue = (signed char)(D_004B43D8 / 10.0f * 5.0f);
    if ((float)D_004B2904->unk4 <= 3900.0f) {
        switch (ResultValue) {
        case 0: MoodValue += -3.0f; break;
        case 1: MoodValue += -2.0f; break;
        case 2: MoodValue += -1.0f; break;
        case 4: MoodValue += 1.0f; break;
        default: break;
        }
    } else if ((float)D_004B2904->unk4 <= 7800.0f) {
        switch (ResultValue) {
        case 0: MoodValue += -2.0f; break;
        case 1: MoodValue += -1.0f; break;
        case 3: MoodValue += 0.5f; break;
        case 4: MoodValue += 1.0f; break;
        default: break;
        }
    } else {
        switch (ResultValue) {
        case 0: MoodValue += -1.0f; break;
        case 1: MoodValue += -0.5f; break;
        case 3: MoodValue += 1.0f; break;
        case 4: MoodValue += 2.0f; break;
        default: break;
        }
    }
    if ((float)D_004B2904->unkC - 100.0f <= (float)D_004B4394 / 3.0f) {
        ResultValue = 0;
    } else if ((float)D_004B2904->unkC - 100.0f <= 2.0f * ((float)D_004B4394 / 3.0f)) {
        ResultValue = 1;
    } else {
        ResultValue = 2;
    }
    if ((float)D_004B2904->unk4 <= 3900.0f) {
        switch (ResultValue) {
        case 0: MoodValue += 2.0f;
        case 1: MoodValue += 1.0f; break;
        default: break;
        }
    } else if ((float)D_004B2904->unk4 <= 7800.0f) {
        switch (ResultValue) {
        case 0: MoodValue += 1.0f;
        case 2:
        case 1: MoodValue += -1.0f; break;
        default: break;
        }
    } else {
        switch (ResultValue) {
        case 1:
        case 0: MoodValue += -1.0f; break;
        case 2: MoodValue += -2.0f; break;
        default: break;
        }
    }
    if (MoodValue > 1.0f) {
        D_004B2904->ResultValue = 2;
    } else if (MoodValue > -1.0f) {
        D_004B2904->ResultValue = 1;
    } else {
        D_004B2904->ResultValue = 0;
    }
}
