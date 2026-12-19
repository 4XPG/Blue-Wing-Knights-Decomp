struct THRUST_STRUCT { f32 angle; char pad[12]; };
extern struct THRUST_STRUCT D_01C06768[];
extern "C" f32 m_GetThrustAngle__Fi(int ThrustNum) {
    return D_01C06768[ThrustNum].angle;
}
