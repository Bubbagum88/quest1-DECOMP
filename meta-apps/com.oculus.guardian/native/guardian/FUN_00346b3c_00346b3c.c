// libguardian.so  00346b3c  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp"

void FUN_00346b3c(undefined1 param_1 [16],undefined8 param_2,float param_3,long param_4,long param_5
                 ,undefined8 param_6)

{
  long lVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined8 extraout_d0;
  undefined8 uVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  char local_23c [4];
  byte local_238 [4];
  float local_234;
  float local_230;
  float fStack_22c;
  float local_228;
  undefined8 local_220;
  float local_218;
  float local_214;
  undefined4 local_1dc;
  float local_1d8;
  float fStack_1d4;
  float local_1d0;
  undefined4 local_198;
  float local_194;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_110;
  uint local_10c;
  undefined4 local_cc;
  undefined4 local_c8;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  local_220 = 0;
  local_218 = -1.0;
  fVar6 = (float)FUN_002d1ec8(param_6,&local_220);
  uVar11 = param_2;
  fVar15 = param_3;
  uVar5 = FUN_003c8cb0(param_6);
  local_228 = *(float *)(param_5 + 0xc41c);
  local_230 = (float)*(undefined8 *)(param_5 + 0xc414);
  fVar13 = (float)uVar11;
  fVar20 = fVar13 - fVar13;
  fVar22 = (float)extraout_d0;
  _local_230 = CONCAT44(fVar13,local_230);
  local_234 = SQRT(fVar20 * fVar20 + (fVar22 - local_230) * (fVar22 - local_230) +
                   (fVar15 - local_228) * (fVar15 - local_228)) + DAT_002335ec;
  local_238[0] = 0;
  uVar7 = *(undefined4 *)(param_5 + 0xc5f0);
  local_23c[0] = '\0';
  FUN_00346f18(extraout_d0,uVar11,uVar5,param_5,*(undefined4 *)(param_5 + 0xc5e0),
               *(undefined1 *)(param_5 + 0xc47f),*(undefined1 *)(param_5 + 0xc5ec),&local_234,
               &local_230,local_23c,local_238);
  cVar3 = local_23c[0];
  uVar10 = 0;
  if (local_23c[0] != '\0') {
    uVar10 = 0xbe800000;
  }
  _local_230 = CONCAT44(fVar13,local_230);
  fVar8 = (float)FUN_003c8d70(uVar10,*(undefined4 *)
                                      (&DAT_0020f970 + (ulong)(local_23c[0] == '\0') * 4),local_234)
  ;
  fVar14 = fVar22 - local_230;
  fVar16 = fVar15 - local_228;
  fVar17 = SQRT(fVar20 * fVar20 + fVar14 * fVar14 + fVar16 * fVar16);
  fVar9 = 1.0 / fVar17;
  if (fVar17 == 0.0) {
    fVar9 = fVar17;
  }
  fVar21 = (float)param_2;
  fVar18 = SQRT(fVar21 * fVar21 + fVar6 * fVar6 + param_3 * param_3);
  fVar19 = fVar16 * fVar9;
  fVar17 = fVar20 * fVar9;
  fVar2 = fVar14 * fVar9;
  if (cVar3 != '\0') {
    fVar19 = -(fVar16 * fVar9);
    fVar17 = -(fVar20 * fVar9);
    fVar2 = -(fVar14 * fVar9);
  }
  fVar20 = 1.0 / fVar18;
  if (fVar18 == 0.0) {
    fVar20 = fVar18;
  }
  fVar8 = fVar8 * -2.5 + 1.0;
  fVar9 = acosf(fVar21 * fVar20 * fVar17 + fVar2 * fVar6 * fVar20 + fVar19 * param_3 * fVar20);
  fVar20 = DAT_00233534;
  uVar11 = FUN_003c8d90((fVar9 / DAT_00233534 + -55.0) / 125.0);
  uVar5 = FUN_003c8d50(0x425c0000,0x41800000,uVar11);
  uVar12 = FUN_003c8d50(0x3f800000,DAT_002334b0,uVar11);
  uVar10 = FUN_003c8e38(fVar8);
  fVar6 = (float)NEON_fminnm(uVar10,0x3f800000);
  if (fVar6 <= 0.0) {
    fVar6 = 0.0;
  }
  fVar14 = (float)FUN_003c8d50(uVar5,0x425c0000,fVar6);
  uVar10 = FUN_003c8d50(uVar12,0x3f800000,fVar6);
  memset(&local_220,0,0x198);
  if (*(char *)(param_4 + 0x1a83c) == '\0') {
    fVar20 = (fVar8 * fVar14 * 0.5 + (float)uVar11 * 125.0) * fVar20;
  }
  else {
    fVar20 = *(float *)(param_4 + 0x1a838);
  }
  if (*(char *)(param_4 + 0x1a83d) != '\0') {
    uVar10 = 0;
  }
  FUN_00347070(fVar9,fVar20,uVar10,param_4);
  local_220 = CONCAT44(fVar22,7);
  local_1dc = 7;
  local_110 = 1;
  local_198 = 5;
  local_154 = 5;
  local_cc = 5;
  local_10c = (uint)local_238[0];
  local_218 = fVar13;
  local_214 = fVar15;
  local_1d8 = fVar2;
  fStack_1d4 = fVar17;
  local_1d0 = fVar19;
  local_194 = fVar20;
  local_150 = uVar10;
  local_c8 = uVar7;
  iVar4 = MrShaderProgramSetUniforms
                    (*(MrCompositionLayer_T **)(param_4 + 0x1a7e8),
                     *(MrShaderProgram_T **)(param_4 + 0x1a7c8),6,(MrShaderUniformValue *)&local_220
                    );
  if (iVar4 < 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Failed to set Directional Passthrough shader values: %d",iVar4);
  }
  if (*(long *)(lVar1 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

