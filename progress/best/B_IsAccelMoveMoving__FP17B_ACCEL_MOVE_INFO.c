int B_IsAccelMoveMoving__FP17B_ACCEL_MOVE_INFO(void *arg0) {
    unsigned char x = *(unsigned char *)((char *)arg0 + 0x18);
    return x > 0 ? x < 4 : 0;
}
