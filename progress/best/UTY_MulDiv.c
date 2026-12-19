typedef signed int s32;
typedef signed long long s64;
typedef unsigned long long u64;
extern s64 __divdi3(s64, s64);
s64 UTY_MulDiv(s32 a, s32 b, s32 c) {
    s64 prod = (s64)a * b;
    if (c == 0) return ((a ^ b) >= 0) ? 0x7fffffff : (s64)(s32)0x80000000;
    return (s32)(prod / c);
}
