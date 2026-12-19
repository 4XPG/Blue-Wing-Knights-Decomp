extern float D_004B438C;
void nCameraSetVibration(float);
void F_SetPadEffect(int, unsigned char);
void M06MainAdd(void){
    int var_2;
    int var_5;
    if(!(D_004B438C <= 0.0f)){
        nCameraSetVibration(D_004B438C);
        D_004B438C = D_004B438C * 0.95f;
    }
    if(D_004B438C < 0.001f){
        D_004B438C = 0.0f;
    }
    var_5 = 0;
    if(!(D_004B438C <= 0.15f)){
        var_2 = (int)(2.0f * (255.0f * ((D_004B438C - 0.15f) / 0.85f))) & 0xFF;
        if(var_2 < 0xFF){
        } else {
            var_2 = 0xFF;
        }
        var_5 = var_2 & 0xFF;
    }
    F_SetPadEffect(0xA, (unsigned char)var_5);
}
