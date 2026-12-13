// libguardian.so  0033fb20  depth=0
// refs "GuardianPlayspaceScanRenderer::DrawPlayspaceScan"

void FUN_0033fb20(undefined8 param_1,long param_2,undefined8 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  ulong uVar2;
  float fVar3;
  undefined4 uVar4;
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianPlayspaceScanRenderer::DrawPlayspaceScan");
  }
  uVar4 = *(undefined4 *)(param_3 + 1);
  *(undefined8 *)(param_2 + 8) = *param_3;
  *(undefined4 *)(param_2 + 0x10) = uVar4;
  FUN_00340bd8(param_1,param_2 + 0x750,param_5);
  cVar1 = glIsEnabled(0xb44);
  glEnable(0xb44);
  glCullFace(0x405);
  fVar3 = *(float *)(param_2 + 0x14) + DAT_0023364c;
  *(float *)(param_2 + 0x14) = fVar3;
  if (1.0 < fVar3) {
    do {
      fVar3 = fVar3 + -1.0;
    } while (1.0 < fVar3);
    *(float *)(param_2 + 0x14) = fVar3;
  }
  FUN_00340140(param_2 + 0x18,param_4,param_5);
  if (cVar1 == '\0') {
    glDisable(0xb44);
  }
  else {
    glEnable(0xb44);
  }
  if ((uVar2 & 1) != 0) {
    ATrace_endSection();
  }
  return;
}

