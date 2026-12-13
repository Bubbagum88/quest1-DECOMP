// libguardian.so  0038ece8  depth=2
// calls FUN_0038a86c

float FUN_0038ece8(float param_1,float param_2,float param_3,undefined8 param_4,char *param_5)

{
  undefined4 uVar1;
  float fVar2;
  
  if (*param_5 == '\0') {
    fVar2 = 0.0;
  }
  else {
    uVar1 = FUN_0038a86c(SQRT((param_2 - *(float *)(param_5 + 8)) *
                              (param_2 - *(float *)(param_5 + 8)) +
                              (param_1 - *(float *)(param_5 + 4)) *
                              (param_1 - *(float *)(param_5 + 4)) +
                              (param_3 - *(float *)(param_5 + 0xc)) *
                              (param_3 - *(float *)(param_5 + 0xc))),0,
                         *(undefined4 *)(param_5 + 0x10));
    fVar2 = (float)NEON_fminnm(uVar1,0x3f800000);
    if (fVar2 <= 0.0) {
      fVar2 = 0.0;
    }
    fVar2 = *(float *)(param_5 + 0x14) + fVar2 * 0.5;
  }
  return fVar2;
}

