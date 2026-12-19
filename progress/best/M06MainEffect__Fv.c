struct _AIRCRAFT_W;
struct _AIRCRAFT_W *GetPlayerACWPtr(void);
void tef_SetAirFilterAlpha(float, signed char);
void tef_SetSandFilterAlpha(float, signed char);
void M06MainEffect(void){
    float temp_f2;
    float var_f20;
    temp_f2 = *(float *)((char *)GetPlayerACWPtr() + 0x94);
    if(!(temp_f2 < 1000.0f)){
        var_f20 = 0.0f;
    } else if(temp_f2 <= 500.0f){
        var_f20 = 1.0f;
    } else {
        var_f20 = (temp_f2 - 500.0f) / 500.0f;
    }
    tef_SetAirFilterAlpha(var_f20, 0);
    tef_SetSandFilterAlpha(var_f20, 0);
}
