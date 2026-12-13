// libguardian.so  0038ec78  depth=2
// calls FUN_0038a86c

float FUN_0038ec78(float param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  
  fVar1 = SQRT((param_1 - param_4) * (param_1 - param_4) + 0.0 +
               (param_3 - param_6) * (param_3 - param_6)) * 5.0;
  fVar3 = param_2 - param_5;
  if (param_2 - param_5 <= fVar1) {
    fVar3 = fVar1;
  }
  uVar2 = FUN_0038a86c(fVar3,DAT_0023365c,DAT_00233508);
  fVar3 = (float)NEON_fminnm(uVar2,0x3f800000);
  if (fVar3 <= 0.0) {
    fVar3 = 0.0;
  }
  return fVar3 * DAT_00233614;
}

