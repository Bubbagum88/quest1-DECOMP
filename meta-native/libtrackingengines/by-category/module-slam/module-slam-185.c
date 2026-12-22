// module-slam part 185 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00fbb78c  FUN_00fbb78c  [none]
//   00fbbad8  FUN_00fbbad8  [none]
//   00fbdac4  FUN_00fbdac4  [none]
//   00fbdf38  FUN_00fbdf38  [none]
//   00fbe19c  FUN_00fbe19c  [none]
//   00fbe450  FUN_00fbe450  [none]
//   00fbea48  FUN_00fbea48  [none]
//   00fbf744  FUN_00fbf744  [none]
//   00fbf8d0  FUN_00fbf8d0  [none]
//   00fbfcb0  FUN_00fbfcb0  [none]
//   00fbff34  FUN_00fbff34  [none]
//   00fc08f8  FUN_00fc08f8  [none]
//   00fc0eec  FUN_00fc0eec  [none]

// ==== 00fbb78c  FUN_00fbb78c  size=844

void FUN_00fbb78c(undefined8 param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  undefined1 *local_180;
  undefined1 *puStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined1 auStack_150 [144];
  undefined1 auStack_c0 [152];
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  if (*param_2 != 0) {
    puVar1 = param_3 + *param_2;
    uVar4 = *param_3;
    *param_3 = *puVar1;
    *puVar1 = uVar4;
    uVar4 = param_3[6];
    param_3[6] = puVar1[6];
    puVar1[6] = uVar4;
    uVar4 = param_3[0xc];
    param_3[0xc] = puVar1[0xc];
    puVar1[0xc] = uVar4;
    uVar4 = param_3[0x12];
    param_3[0x12] = puVar1[0x12];
    puVar1[0x12] = uVar4;
    uVar4 = param_3[0x18];
    param_3[0x18] = puVar1[0x18];
    puVar1[0x18] = uVar4;
    uVar4 = param_3[0x1e];
    param_3[0x1e] = puVar1[0x1e];
    puVar1[0x1e] = uVar4;
  }
  if (param_2[1] == 1) {
    iVar2 = param_2[2];
  }
  else {
    puVar1 = param_3 + param_2[1];
    uVar4 = param_3[1];
    param_3[1] = *puVar1;
    *puVar1 = uVar4;
    uVar4 = param_3[7];
    param_3[7] = puVar1[6];
    puVar1[6] = uVar4;
    uVar4 = param_3[0xd];
    param_3[0xd] = puVar1[0xc];
    puVar1[0xc] = uVar4;
    uVar4 = param_3[0x13];
    param_3[0x13] = puVar1[0x12];
    puVar1[0x12] = uVar4;
    uVar4 = param_3[0x19];
    param_3[0x19] = puVar1[0x18];
    puVar1[0x18] = uVar4;
    uVar4 = param_3[0x1f];
    param_3[0x1f] = puVar1[0x1e];
    puVar1[0x1e] = uVar4;
    iVar2 = param_2[2];
  }
  if (iVar2 == 2) {
    iVar2 = param_2[3];
  }
  else {
    puVar1 = param_3 + iVar2;
    uVar4 = param_3[2];
    param_3[2] = *puVar1;
    *puVar1 = uVar4;
    uVar4 = param_3[8];
    param_3[8] = puVar1[6];
    puVar1[6] = uVar4;
    uVar4 = param_3[0xe];
    param_3[0xe] = puVar1[0xc];
    puVar1[0xc] = uVar4;
    uVar4 = param_3[0x14];
    param_3[0x14] = puVar1[0x12];
    puVar1[0x12] = uVar4;
    uVar4 = param_3[0x1a];
    param_3[0x1a] = puVar1[0x18];
    puVar1[0x18] = uVar4;
    uVar4 = param_3[0x20];
    param_3[0x20] = puVar1[0x1e];
    puVar1[0x1e] = uVar4;
    iVar2 = param_2[3];
  }
  if (iVar2 == 3) {
    iVar2 = param_2[4];
  }
  else {
    puVar1 = param_3 + iVar2;
    uVar4 = param_3[3];
    param_3[3] = *puVar1;
    *puVar1 = uVar4;
    uVar4 = param_3[9];
    param_3[9] = puVar1[6];
    puVar1[6] = uVar4;
    uVar4 = param_3[0xf];
    param_3[0xf] = puVar1[0xc];
    puVar1[0xc] = uVar4;
    uVar4 = param_3[0x15];
    param_3[0x15] = puVar1[0x12];
    puVar1[0x12] = uVar4;
    uVar4 = param_3[0x1b];
    param_3[0x1b] = puVar1[0x18];
    puVar1[0x18] = uVar4;
    uVar4 = param_3[0x21];
    param_3[0x21] = puVar1[0x1e];
    puVar1[0x1e] = uVar4;
    iVar2 = param_2[4];
  }
  if (iVar2 == 4) {
    iVar2 = param_2[5];
  }
  else {
    puVar1 = param_3 + iVar2;
    uVar4 = param_3[4];
    param_3[4] = *puVar1;
    *puVar1 = uVar4;
    uVar4 = param_3[10];
    param_3[10] = puVar1[6];
    puVar1[6] = uVar4;
    uVar4 = param_3[0x10];
    param_3[0x10] = puVar1[0xc];
    puVar1[0xc] = uVar4;
    uVar4 = param_3[0x16];
    param_3[0x16] = puVar1[0x12];
    puVar1[0x12] = uVar4;
    uVar4 = param_3[0x1c];
    param_3[0x1c] = puVar1[0x18];
    puVar1[0x18] = uVar4;
    uVar4 = param_3[0x22];
    param_3[0x22] = puVar1[0x1e];
    puVar1[0x1e] = uVar4;
    iVar2 = param_2[5];
  }
  if (iVar2 != 5) {
    puVar1 = param_3 + iVar2;
    uVar4 = param_3[5];
    param_3[5] = *puVar1;
    *puVar1 = uVar4;
    uVar4 = param_3[0xb];
    param_3[0xb] = puVar1[6];
    puVar1[6] = uVar4;
    uVar4 = param_3[0x11];
    param_3[0x11] = puVar1[0xc];
    puVar1[0xc] = uVar4;
    uVar4 = param_3[0x17];
    param_3[0x17] = puVar1[0x12];
    puVar1[0x12] = uVar4;
    uVar4 = param_3[0x1d];
    param_3[0x1d] = puVar1[0x18];
    puVar1[0x18] = uVar4;
    uVar4 = param_3[0x23];
    param_3[0x23] = puVar1[0x1e];
    puVar1[0x1e] = uVar4;
  }
  local_160 = 6;
  local_180 = auStack_150;
  puStack_178 = auStack_c0;
  uStack_168 = 6;
  local_170 = 6;
  FUN_00bfab9c(6,6,param_1,6,param_3,6,&local_180);
  if (*(long *)(lVar3 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00fbbad8  FUN_00fbbad8  size=8036

/* WARNING: Removing unreachable block (ram,0x00fbbe9c) */
/* WARNING: Removing unreachable block (ram,0x00fbbe44) */
/* WARNING: Removing unreachable block (ram,0x00fbbe7c) */
/* WARNING: Removing unreachable block (ram,0x00fbbe8c) */
/* WARNING: Removing unreachable block (ram,0x00fbbe98) */
/* WARNING: Removing unreachable block (ram,0x00fbbea4) */
/* WARNING: Removing unreachable block (ram,0x00fbbe6c) */
/* WARNING: Removing unreachable block (ram,0x00fbbecc) */
/* WARNING: Removing unreachable block (ram,0x00fbbf08) */
/* WARNING: Removing unreachable block (ram,0x00fbbf98) */
/* WARNING: Removing unreachable block (ram,0x00fbbfac) */
/* WARNING: Removing unreachable block (ram,0x00fbbfc4) */
/* WARNING: Removing unreachable block (ram,0x00fbbf14) */
/* WARNING: Removing unreachable block (ram,0x00fbbf6c) */
/* WARNING: Removing unreachable block (ram,0x00fbbf3c) */
/* WARNING: Removing unreachable block (ram,0x00fbbf4c) */
/* WARNING: Removing unreachable block (ram,0x00fbbf5c) */
/* WARNING: Removing unreachable block (ram,0x00fbbf68) */
/* WARNING: Removing unreachable block (ram,0x00fbbf74) */
/* WARNING: Removing unreachable block (ram,0x00fbbf7c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_00fbbad8(long param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  undefined2 uVar5;
  uint uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined8 uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float *pfVar29;
  float *pfVar30;
  float *pfVar31;
  float *pfVar32;
  float *pfVar33;
  float *pfVar34;
  undefined *puVar35;
  undefined *puVar36;
  long lVar37;
  undefined8 *puVar38;
  float *pfVar39;
  ulong uVar40;
  int iVar41;
  long lVar42;
  int *piVar43;
  float *pfVar44;
  float *pfVar45;
  undefined8 *puVar46;
  int iVar47;
  long lVar48;
  ulong uVar49;
  long lVar50;
  undefined1 (*pauVar51) [16];
  ulong uVar52;
  ulong uVar53;
  ulong uVar54;
  ulong uVar55;
  long lVar56;
  int iVar57;
  long lVar58;
  int *piVar59;
  char *pcVar60;
  long *plVar61;
  ulong uVar62;
  float fVar63;
  float fVar64;
  undefined1 auVar65 [16];
  float fVar66;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  undefined1 auVar80 [16];
  undefined8 uVar81;
  undefined8 uVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  undefined8 uVar86;
  undefined4 uVar87;
  double dVar88;
  undefined1 auVar89 [16];
  float fVar90;
  float fVar91;
  float fVar92;
  float *local_480;
  ulong local_478;
  float *local_468;
  ulong uStack_460;
  ulong local_458;
  long lStack_450;
  byte local_440;
  byte bStack_43f;
  char cStack_43e;
  undefined5 uStack_43d;
  int local_438;
  int local_434;
  int local_430;
  int iStack_42c;
  code *local_428;
  float *local_420;
  int *local_410;
  float local_380;
  int local_370;
  int local_36c;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  int local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  long lStack_b8;
  float *local_b0;
  undefined4 local_a8;
  long local_a0;
  long local_88;
  
  puVar35 = PTR_DAT_0199e030;
  lVar7 = tpidr_el0;
  local_88 = *(long *)(lVar7 + 0x28);
  lVar42 = **(long **)(param_1 + 0x10) +
           (long)*(int *)((*(long **)(param_1 + 0x10))[4] + (long)*(int *)PTR_DAT_0199e030 * 4) *
           0x40;
  cVar3 = *(char *)(*(long *)(param_1 + 0x78) + 0xc1);
  FUN_00f36bb4(&local_440,*(undefined8 *)(param_1 + 0xa0),9,
               *(undefined4 *)
                (*(long *)(lVar42 + 0x28) +
                (long)*(int *)(lVar42 + 0x30) * (long)**(int **)(lVar42 + 0x10)),0,0,0);
  lVar42 = **(long **)(param_1 + 0x10) +
           (long)*(int *)((*(long **)(param_1 + 0x10))[4] + (long)*(int *)puVar35 * 4) * 0x40;
  iVar47 = *(int *)(*(long *)(lVar42 + 0x28) +
                   (long)*(int *)(lVar42 + 0x30) * (long)**(int **)(lVar42 + 0x10));
  iVar41 = local_434;
  if (-1 < iVar47) {
    iVar41 = iVar47;
    if (*local_410 <= iVar47) {
      iVar41 = *local_410;
    }
    *local_410 = iVar41;
    iVar41 = iVar47;
    if (local_410[1] <= iVar47) {
      iVar41 = local_410[1];
    }
    local_410[1] = iVar41;
    iVar41 = iVar47;
    if (local_410[2] <= iVar47) {
      iVar41 = local_410[2];
    }
    local_410[2] = iVar41;
    iVar41 = iVar47 - iStack_42c;
  }
  pfVar44 = (float *)(CONCAT53(uStack_43d,CONCAT12(cStack_43e,CONCAT11(bStack_43f,local_440))) +
                     (long)iVar41 * 4);
  fVar63 = 1.0 / *(float *)(*(long *)(param_1 + 0x78) + 0x38);
  *pfVar44 = fVar63;
  pfVar44[(long)local_430 + 1] = fVar63;
  pfVar44[(long)local_430 * 2 + 2] = fVar63;
  lVar48 = *(long *)(param_1 + 0x70);
  fVar63 = 1.0 / *(float *)(*(long *)(param_1 + 0x78) + 0x38);
  lVar42 = **(long **)(param_1 + 0x10) +
           (long)*(int *)((*(long **)(param_1 + 0x10))[4] + (long)*(int *)puVar35 * 4) * 0x40;
  lVar42 = *(long *)(lVar42 + 0x28) +
           (long)*(int *)(lVar42 + 0x30) * (long)**(int **)(lVar42 + 0x10);
  *local_420 = fVar63 * (*(float *)(lVar48 + 0x20) - *(float *)(lVar42 + 0x20));
  local_420[1] = fVar63 * (*(float *)(lVar48 + 0x24) - *(float *)(lVar42 + 0x24));
  local_420[2] = fVar63 * (*(float *)(lVar48 + 0x28) - *(float *)(lVar42 + 0x28));
  lVar42 = **(long **)(param_1 + 0x10) +
           (long)*(int *)((*(long **)(param_1 + 0x10))[4] + (long)*(int *)puVar35 * 4) * 0x40;
  piVar43 = (int *)(*(long *)(lVar42 + 0x28) +
                   (long)*(int *)(lVar42 + 0x30) * (long)**(int **)(lVar42 + 0x10));
  iVar47 = *piVar43 + ((uint)*(byte *)((long)piVar43 + 0x55) + (uint)*(byte *)(piVar43 + 0x15)) * 3;
  iVar41 = local_434;
  if (-1 < iVar47) {
    iVar41 = iVar47;
    if (local_410[3] <= iVar47) {
      iVar41 = local_410[3];
    }
    local_410[3] = iVar41;
    iVar41 = iVar47;
    if (local_410[4] <= iVar47) {
      iVar41 = local_410[4];
    }
    local_410[4] = iVar41;
    iVar41 = iVar47;
    if (local_410[5] <= iVar47) {
      iVar41 = local_410[5];
    }
    local_410[5] = iVar41;
    iVar41 = iVar47 - iStack_42c;
  }
  lVar42 = (long)local_430;
  pfVar44 = (float *)(CONCAT53(uStack_43d,CONCAT12(cStack_43e,CONCAT11(bStack_43f,local_440))) +
                      (long)iVar41 * 4 + lVar42 * 0xc);
  fVar63 = 1.0 / *(float *)(*(long *)(param_1 + 0x78) + 0x34);
  *pfVar44 = fVar63;
  pfVar44[lVar42 + 1] = fVar63;
  pfVar44[lVar42 * 2 + 2] = fVar63;
  lVar58 = (long)*(int *)puVar35;
  lVar48 = *(long *)(param_1 + 0x70);
  fVar63 = 1.0 / *(float *)(*(long *)(param_1 + 0x78) + 0x34);
  lVar42 = **(long **)(param_1 + 0x10) +
           (long)*(int *)((*(long **)(param_1 + 0x10))[4] + lVar58 * 4) * 0x40;
  lVar42 = *(long *)(lVar42 + 0x28) +
           (long)*(int *)(lVar42 + 0x30) * (long)**(int **)(lVar42 + 0x10);
  local_420[3] = fVar63 * (*(float *)(lVar48 + 0x30) - *(float *)(lVar42 + 0x30));
  local_420[4] = fVar63 * (*(float *)(lVar48 + 0x34) - *(float *)(lVar42 + 0x34));
  local_420[5] = fVar63 * (*(float *)(lVar48 + 0x38) - *(float *)(lVar42 + 0x38));
  cVar4 = *(char *)(*(long *)(param_1 + 0x80) + 8);
  if (cVar3 == '\x03') {
    if (cVar4 != '\0') {
                    /* try { // try from 00fbd9c8 to 00fbd9e3 has its CatchHandler @ 00fbdab0 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"!(settingsCore_.fixInitialOrientation)",
                   "Not supported when using external imu.",0x26);
    }
    fVar63 = *(float *)(*(long *)(param_1 + 0x78) + 0x2c);
    lVar42 = 0;
    do {
      *(float *)((long)&local_d0 + lVar42) = 1.0 / ((fVar63 * 3.1415927) / 180.0);
      lVar42 = lVar42 + 4;
    } while (lVar42 != 0xc);
  }
  else {
    lVar42 = *(long *)(param_1 + 0x78);
    if (cVar4 == '\0') {
      fVar63 = *(float *)(lVar42 + 0x2c);
      lVar48 = 0;
      do {
        *(float *)((long)&local_d0 + lVar48 * 4) = 1.0 / fVar63;
        lVar48 = lVar48 + 1;
      } while (lVar48 != 2);
      fVar63 = 1.0 / *(float *)(lVar42 + 0x30);
    }
    else {
      fVar63 = 1.0 / *(float *)(lVar42 + 0x30);
      local_d0 = CONCAT44(fVar63,fVar63);
    }
    local_c8 = CONCAT44(local_c8._4_4_,fVar63);
  }
  plVar61 = *(long **)(param_1 + 0x10);
  lVar48 = *(long *)(param_1 + 0x70);
  fVar64 = *(float *)(lVar48 + 0x1c);
  fVar66 = *(float *)(lVar48 + 0x10);
  lVar42 = *plVar61 + (long)*(int *)(plVar61[4] + lVar58 * 4) * 0x40;
  fVar84 = (float)((ulong)*(undefined8 *)(lVar48 + 0x14) >> 0x20);
  lVar42 = *(long *)(lVar42 + 0x28) +
           (long)*(int *)(lVar42 + 0x30) * (long)**(int **)(lVar42 + 0x10);
  fVar75 = -(float)*(undefined8 *)(lVar42 + 0x10);
  fVar76 = -(float)((ulong)*(undefined8 *)(lVar42 + 0x10) >> 0x20);
  fVar79 = -*(float *)(lVar42 + 0x18);
  fVar78 = *(float *)(lVar42 + 0x1c);
  fVar63 = (float)*(undefined8 *)(lVar48 + 0x14);
  fVar83 = fVar75 * fVar75;
  fVar85 = fVar76 * fVar76;
  auVar27._4_4_ = fVar85;
  auVar27._0_4_ = fVar83;
  auVar27._8_4_ = fVar79 * fVar79;
  auVar27._12_4_ = fVar78 * fVar78;
  auVar28._4_4_ = fVar85;
  auVar28._0_4_ = fVar83;
  auVar28._8_4_ = fVar79 * fVar79;
  auVar28._12_4_ = fVar78 * fVar78;
  auVar89 = NEON_ext(auVar27,auVar28,8,1);
  fVar83 = SQRT(fVar83 + fVar85 + auVar89._0_4_ + auVar89._4_4_);
  fVar75 = fVar75 / fVar83;
  fVar76 = fVar76 / fVar83;
  fVar79 = fVar79 / fVar83;
  fVar78 = fVar78 / fVar83;
  auVar22._4_4_ = fVar76;
  auVar22._0_4_ = fVar75;
  auVar22._8_4_ = fVar79;
  auVar22._12_4_ = fVar78;
  auVar23._4_4_ = fVar76;
  auVar23._0_4_ = fVar75;
  auVar23._8_4_ = fVar79;
  auVar23._12_4_ = fVar78;
  auVar89 = NEON_ext(auVar22,auVar23,8,1);
  auVar24._4_4_ = fVar76;
  auVar24._0_4_ = fVar75;
  auVar24._8_4_ = fVar79;
  auVar24._12_4_ = fVar78;
  auVar25._4_4_ = fVar76;
  auVar25._0_4_ = fVar75;
  auVar25._8_4_ = fVar79;
  auVar25._12_4_ = fVar78;
  auVar80 = NEON_ext(auVar24,auVar25,4,1);
  dVar88 = (double)CONCAT44(fVar76 * fVar64 + fVar63 * fVar78 + fVar84 * fVar75,
                            fVar75 * fVar64 + fVar66 * fVar78 + fVar63 * auVar89._0_4_) -
           (double)CONCAT44(fVar66 * auVar80._4_4_,fVar84 * auVar80._0_4_);
  fVar83 = (fVar64 * fVar79 + fVar84 * fVar78 + fVar66 * fVar76) - fVar63 * fVar75;
  fVar84 = ((fVar64 * fVar78 - fVar66 * fVar75) - fVar63 * fVar76) - fVar84 * fVar79;
  fVar66 = SUB84(dVar88,0);
  fVar63 = fVar66 * fVar66;
  fVar75 = (float)((ulong)dVar88 >> 0x20);
  fVar64 = fVar75 * fVar75;
  auVar89._4_4_ = fVar64;
  auVar89._0_4_ = fVar63;
  auVar89._8_4_ = fVar83 * fVar83;
  auVar89._12_4_ = fVar84 * fVar84;
  auVar80._4_4_ = fVar64;
  auVar80._0_4_ = fVar63;
  auVar80._8_4_ = fVar83 * fVar83;
  auVar80._12_4_ = fVar84 * fVar84;
  auVar89 = NEON_ext(auVar89,auVar80,8,1);
  fVar63 = SQRT(fVar63 + fVar64 + auVar89._0_4_ + auVar89._4_4_);
  fVar66 = fVar66 / fVar63;
  fVar75 = fVar75 / fVar63;
  fVar83 = fVar83 / fVar63;
  fVar84 = fVar84 / fVar63;
  fVar63 = fVar66 * fVar66 + fVar83 * fVar83 + fVar75 * fVar75;
  if (9.9999994e-11 <= fVar63) {
    if (1e-05 <= ABS(fVar84)) {
      fVar64 = atanf(SQRT(fVar63) / fVar84);
      fVar64 = fVar64 + fVar64;
    }
    else if (fVar84 <= 0.0) {
      fVar64 = -3.1415927;
    }
    else {
      fVar64 = 3.1415927;
    }
    fVar64 = fVar64 / SQRT(fVar63);
  }
  else {
    fVar64 = 2.0 / fVar84 + (fVar63 * -0.6666667) / (fVar84 * fVar84 * fVar84);
  }
  pfVar44 = *(float **)(param_1 + 0x70);
  fVar84 = pfVar44[1];
  fVar63 = pfVar44[2];
  fVar76 = *pfVar44;
  fVar79 = fVar76 + fVar76 * (fVar84 + fVar84 * fVar63 * fVar63);
  if (0.0 < fVar79) {
    fVar79 = SQRT(fVar79);
    fVar76 = fVar76 / fVar79;
    fVar84 = fVar84 / fVar79;
    fVar63 = fVar63 / fVar79;
  }
  fVar79 = ABS(fVar76) + ABS(fVar84) + ABS(fVar63);
  if (fVar79 == 0.0) {
    fVar90 = 0.0;
    fVar85 = 1.0;
    fVar77 = 0.0;
    fVar92 = 1.0;
    fVar79 = 0.0;
    fVar91 = 0.0;
  }
  else {
    fVar78 = -fVar63;
    if (fVar79 * 0.5 <= ABS(fVar76)) {
      fVar90 = fVar63 + fVar63 * (fVar76 + fVar76 * 0.0);
      fVar79 = fVar76;
      fVar85 = fVar78;
      fVar77 = 0.0;
      if (0.0 < fVar90) {
        fVar90 = SQRT(fVar90);
        fVar79 = fVar76 / fVar90;
        fVar85 = fVar78 / fVar90;
        fVar77 = 0.0 / fVar90;
      }
    }
    else {
      fVar85 = 0.0;
      fVar90 = fVar84 + fVar84 * fVar63 * fVar63 + 0.0;
      fVar79 = fVar84;
      fVar77 = fVar78;
      if (0.0 < fVar90) {
        fVar90 = SQRT(fVar90);
        fVar79 = fVar84 / fVar90;
        fVar85 = 0.0 / fVar90;
        fVar77 = fVar78 / fVar90;
      }
    }
    fVar92 = fVar63 * fVar85 - fVar76 * fVar79;
    fVar90 = fVar84 * fVar79 - fVar63 * fVar77;
    fVar91 = fVar76 * fVar77 - fVar84 * fVar85;
    fVar78 = fVar90 + fVar90 * (fVar91 + fVar91 * fVar92 * fVar92);
    if (0.0 < fVar78) {
      fVar78 = SQRT(fVar78);
      fVar90 = fVar90 / fVar78;
      fVar92 = fVar92 / fVar78;
      fVar91 = fVar91 / fVar78;
    }
  }
  fVar66 = fVar66 * fVar64;
  fVar75 = fVar75 * fVar64;
  fVar83 = fVar83 * fVar64;
  lVar42 = *plVar61 + (long)*(int *)(plVar61[4] + lVar58 * 4) * 0x40;
  piVar43 = (int *)(*(long *)(lVar42 + 0x28) +
                   (long)*(int *)(lVar42 + 0x30) * (long)**(int **)(lVar42 + 0x10));
  iVar47 = 0;
  if ((char)piVar43[0x15] != '\0') {
    iVar47 = 3;
  }
  iVar47 = iVar47 + *piVar43;
  iVar41 = local_434;
  if (-1 < iVar47) {
    iVar41 = iVar47;
    if (local_410[6] <= iVar47) {
      iVar41 = local_410[6];
    }
    local_410[6] = iVar41;
    iVar41 = iVar47;
    if (local_410[7] <= iVar47) {
      iVar41 = local_410[7];
    }
    local_410[7] = iVar41;
    iVar41 = iVar47;
    if (local_410[8] <= iVar47) {
      iVar41 = local_410[8];
    }
    local_410[8] = iVar41;
    iVar41 = iVar47 - iStack_42c;
  }
  lVar42 = (long)local_430;
  pfVar45 = (float *)(CONCAT53(uStack_43d,CONCAT12(cStack_43e,CONCAT11(bStack_43f,local_440))) +
                      (long)iVar41 * 4 + lVar42 * 0x18);
  *pfVar45 = (float)local_d0 * fVar85;
  pfVar44 = pfVar45 + lVar42;
  pfVar45[1] = (float)local_d0 * fVar77;
  pfVar45[2] = (float)local_d0 * fVar79;
  *pfVar44 = local_d0._4_4_ * fVar90;
  pfVar44[1] = local_d0._4_4_ * fVar92;
  pfVar44[2] = local_d0._4_4_ * fVar91;
  pfVar45[lVar42 * 2] = (float)local_c8 * fVar76;
  *(float *)((long)pfVar45 + (lVar42 << 3 | 4U)) = (float)local_c8 * fVar84;
  (pfVar45 + lVar42 * 2)[2] = (float)local_c8 * fVar63;
  lVar42 = **(long **)(param_1 + 0x10) +
           (long)*(int *)((*(long **)(param_1 + 0x10))[4] + (long)*(int *)puVar35 * 4) * 0x40;
  piVar43 = (int *)(*(long *)(lVar42 + 0x28) +
                   (long)*(int *)(lVar42 + 0x30) * (long)**(int **)(lVar42 + 0x10));
  iVar47 = 0;
  if ((char)piVar43[0x15] != '\0') {
    iVar47 = 3;
  }
  iVar47 = iVar47 + *piVar43;
  iVar41 = iVar47 - iStack_42c;
  if (iVar47 < 0) {
    iVar41 = local_434;
  }
  lVar42 = (long)local_430;
  pfVar45 = (float *)(CONCAT53(uStack_43d,CONCAT12(cStack_43e,CONCAT11(bStack_43f,local_440))) +
                      (long)iVar41 * 4 + lVar42 * 0x18);
  pfVar44 = pfVar45 + lVar42;
  local_420[6] = fVar66 + *pfVar45 * (fVar75 + pfVar45[1] * fVar83 * pfVar45[2]);
  pfVar45 = pfVar45 + lVar42 * 2;
  local_420[7] = fVar66 + *pfVar44 * (fVar75 + pfVar44[1] * fVar83 * pfVar44[2]);
  local_420[8] = fVar66 + *pfVar45 * (fVar75 + pfVar45[1] * fVar83 * pfVar45[2]);
  lVar42 = (long)local_438;
  auVar67 = ZEXT816(0);
  if (local_438 != 0) {
    iVar47 = local_438 + 3;
    iVar41 = local_438 + 7;
    if (-1 < local_438) {
      iVar47 = local_438;
      iVar41 = local_438;
    }
    if (lVar42 + 3U < 7) {
      auVar67 = ZEXT416((uint)(*local_420 * *local_420));
      if (1 < local_438) {
        lVar42 = lVar42 + -1;
        pfVar44 = local_420;
        do {
          pfVar44 = pfVar44 + 1;
          lVar42 = lVar42 + -1;
          auVar67._0_4_ = *pfVar44 + *pfVar44 * auVar67._0_4_;
        } while (lVar42 != 0);
      }
    }
    else {
      uVar52 = -(ulong)((uint)(iVar47 >> 2) >> 0x1f) & 0xfffffffc00000000 |
               (ulong)(uint)(iVar47 >> 2) << 2;
      auVar68._0_4_ = *local_420 * *local_420;
      auVar68._4_4_ = local_420[1] * local_420[1];
      auVar68._8_4_ = local_420[2] * local_420[2];
      auVar68._12_4_ = local_420[3] * local_420[3];
      if (7 < local_438) {
        uVar49 = -(ulong)((uint)(iVar41 >> 3) >> 0x1f) & 0xfffffff800000000 |
                 (ulong)(uint)(iVar41 >> 3) << 3;
        fVar63 = local_420[4] * local_420[4];
        fVar64 = local_420[5] * local_420[5];
        fVar83 = local_420[6] * local_420[6];
        fVar66 = local_420[7] * local_420[7];
        auVar69 = auVar68;
        if (0xf < local_438) {
          pauVar51 = (undefined1 (*) [16])(local_420 + 0xc);
          lVar48 = 8;
          do {
            fVar76 = (float)*(undefined8 *)((long)pauVar51[-1] + 8);
            fVar79 = (float)((ulong)*(undefined8 *)((long)pauVar51[-1] + 8) >> 0x20);
            fVar84 = (float)*(undefined8 *)pauVar51[-1];
            fVar75 = (float)((ulong)*(undefined8 *)pauVar51[-1] >> 0x20);
            auVar89 = *pauVar51;
            lVar48 = lVar48 + 8;
            pauVar51 = pauVar51 + 2;
            auVar69._0_4_ = auVar68._0_4_ + fVar84 * fVar84;
            auVar69._4_4_ = auVar68._4_4_ + fVar75 * fVar75;
            auVar69._8_4_ = auVar68._8_4_ + fVar76 * fVar76;
            auVar69._12_4_ = auVar68._12_4_ + fVar79 * fVar79;
            fVar63 = fVar63 + auVar89._0_4_ * auVar89._0_4_;
            fVar64 = fVar64 + auVar89._4_4_ * auVar89._4_4_;
            fVar83 = fVar83 + auVar89._8_4_ * auVar89._8_4_;
            fVar66 = fVar66 + auVar89._12_4_ * auVar89._12_4_;
            auVar68 = auVar69;
          } while (lVar48 < (long)uVar49);
        }
        auVar68._0_4_ = fVar63 + auVar69._0_4_;
        auVar68._4_4_ = fVar64 + auVar69._4_4_;
        auVar68._8_4_ = fVar83 + auVar69._8_4_;
        auVar68._12_4_ = fVar66 + auVar69._12_4_;
        if ((long)uVar49 < (long)uVar52) {
          pfVar44 = local_420 + uVar49;
          auVar68._0_4_ = auVar68._0_4_ + *pfVar44 * *pfVar44;
          auVar68._4_4_ = auVar68._4_4_ + pfVar44[1] * pfVar44[1];
          auVar68._8_4_ = auVar68._8_4_ + pfVar44[2] * pfVar44[2];
          auVar68._12_4_ = auVar68._12_4_ + pfVar44[3] * pfVar44[3];
        }
      }
      auVar89 = NEON_ext(auVar68,auVar68,8,1);
      fVar63 = auVar68._0_4_ + auVar68._4_4_;
      fVar64 = auVar89._0_4_ + auVar89._4_4_;
      auVar67._4_4_ = fVar63 + fVar64;
      auVar67._0_4_ = fVar63 + fVar64;
      auVar67._8_8_ = 0;
      if ((long)uVar52 < lVar42) {
        lVar42 = lVar42 - uVar52;
        pfVar44 = local_420 + uVar52;
        do {
          lVar42 = lVar42 + -1;
          auVar67._0_4_ = *pfVar44 + *pfVar44 * auVar67._0_4_;
          pfVar44 = pfVar44 + 1;
        } while (lVar42 != 0);
      }
    }
  }
  fVar63 = auVar67._0_4_ + 0.0;
  uVar86 = 0;
  FUN_00f3714c(&local_440);
  lVar58 = (*(long **)(param_1 + 0x10))[4];
  lVar48 = **(long **)(param_1 + 0x10);
  lVar42 = lVar48 + (long)*(int *)(lVar58 + (long)*(int *)puVar35 * 4) * 0x40;
  piVar43 = (int *)(*(long *)(lVar42 + 0x28) +
                   (long)*(int *)(lVar42 + 0x30) * (long)**(int **)(lVar42 + 0x10));
  if (*(char *)((long)piVar43 + 0x57) != '\0') {
    iVar47 = *piVar43 +
             ((uint)*(byte *)((long)piVar43 + 0x55) + (uint)*(byte *)(piVar43 + 0x15) +
             (uint)*(byte *)((long)piVar43 + 0x56)) * 3;
    FUN_00f36bb4(&local_440,*(undefined8 *)(param_1 + 0xa0),3,iVar47,0,0,0);
    lVar42 = *(long *)(param_1 + 0x20);
    fVar64 = 1.0 / *(float *)(*(long *)(param_1 + 0x78) + 0x3c);
    iVar41 = local_434;
    if (-1 < iVar47) {
      iVar41 = iVar47;
      if (*local_410 <= iVar47) {
        iVar41 = *local_410;
      }
      *local_410 = iVar41;
      iVar41 = iVar47;
      if (local_410[1] <= iVar47) {
        iVar41 = local_410[1];
      }
      local_410[1] = iVar41;
      iVar41 = iVar47;
      if (local_410[2] <= iVar47) {
        iVar41 = local_410[2];
      }
      local_410[2] = iVar41;
      iVar41 = iVar47 - iStack_42c;
    }
    pfVar44 = (float *)(CONCAT53(uStack_43d,CONCAT12(cStack_43e,CONCAT11(bStack_43f,local_440))) +
                       (long)iVar41 * 4);
    *pfVar44 = fVar64;
    pfVar44[(long)local_430 + 1] = fVar64;
    pfVar44[(long)local_430 * 2 + 2] = fVar64;
    lVar48 = **(long **)(param_1 + 0x10) +
             (long)*(int *)((*(long **)(param_1 + 0x10))[4] + (long)*(int *)puVar35 * 4) * 0x40;
    uVar49 = (ulong)local_438;
    uVar52 = uVar49;
    if ((((ulong)local_420 & 3) == 0) &&
       (uVar52 = (ulong)-((uint)local_420 >> 2) & 3, (long)uVar49 <= (long)uVar52)) {
      uVar52 = uVar49;
    }
    lVar58 = *(long *)(lVar48 + 0x28);
    uVar54 = uVar49 - uVar52;
    lVar48 = (long)*(int *)(lVar48 + 0x30) * (long)**(int **)(lVar48 + 0x10);
    uVar62 = uVar54 + 3;
    if (-1 < (long)uVar54) {
      uVar62 = uVar54;
    }
    uVar53 = uVar62 & 0xfffffffffffffffc;
    if (0 < (long)uVar52) {
      if (uVar52 < 8) {
        uVar55 = 0;
      }
      else {
        uVar55 = 0;
        if (((float *)(uVar52 * 4 + lVar42 + 0x38) <= local_420 ||
             local_420 + uVar52 <= (float *)(lVar42 + 0x38U)) &&
           ((float *)(uVar52 * 4 + lVar48 + lVar58 + 0x3c) <= local_420 ||
            local_420 + uVar52 <= (float *)(lVar58 + lVar48 + 0x3cU))) {
          uVar55 = uVar52 & 0xfffffffffffffff8;
          pfVar44 = local_420 + 4;
          puVar46 = (undefined8 *)(lVar42 + 0x48);
          puVar38 = (undefined8 *)(lVar48 + lVar58 + 0x4c);
          uVar40 = uVar55;
          do {
            pfVar45 = (float *)(puVar46 + -2);
            pfVar29 = (float *)((long)puVar46 + -0xc);
            pfVar30 = (float *)(puVar46 + -1);
            pfVar31 = (float *)((long)puVar46 + -4);
            uVar26 = puVar46[1];
            uVar86 = *puVar46;
            pfVar39 = (float *)(puVar38 + -2);
            pfVar32 = (float *)((long)puVar38 + -0xc);
            pfVar33 = (float *)(puVar38 + -1);
            pfVar34 = (float *)((long)puVar38 + -4);
            uVar82 = puVar38[1];
            uVar81 = *puVar38;
            uVar40 = uVar40 - 8;
            puVar46 = puVar46 + 4;
            puVar38 = puVar38 + 4;
            auVar73._0_8_ = CONCAT44(fVar64 * (*pfVar29 - *pfVar32),fVar64 * (*pfVar45 - *pfVar39));
            auVar73._8_4_ = fVar64 * (*pfVar30 - *pfVar33);
            auVar73._12_4_ = fVar64 * (*pfVar31 - *pfVar34);
            *(long *)(pfVar44 + -2) = auVar73._8_8_;
            *(undefined8 *)(pfVar44 + -4) = auVar73._0_8_;
            *(ulong *)(pfVar44 + 2) =
                 CONCAT44(fVar64 * ((float)((ulong)uVar26 >> 0x20) - (float)((ulong)uVar82 >> 0x20))
                          ,fVar64 * ((float)uVar26 - (float)uVar82));
            *(ulong *)pfVar44 =
                 CONCAT44(fVar64 * ((float)((ulong)uVar86 >> 0x20) - (float)((ulong)uVar81 >> 0x20))
                          ,fVar64 * ((float)uVar86 - (float)uVar81));
            pfVar44 = pfVar44 + 8;
          } while (uVar40 != 0);
          if (uVar52 == uVar55) goto LAB_00fbc750;
        }
      }
      lVar56 = uVar52 - uVar55;
      pfVar44 = (float *)(uVar55 * 4 + lVar42 + 0x38);
      pfVar45 = (float *)(uVar55 * 4 + lVar48 + lVar58 + 0x3c);
      pfVar39 = local_420 + uVar55;
      do {
        lVar56 = lVar56 + -1;
        *pfVar39 = fVar64 * (*pfVar44 - *pfVar45);
        pfVar44 = pfVar44 + 1;
        pfVar45 = pfVar45 + 1;
        pfVar39 = pfVar39 + 1;
      } while (lVar56 != 0);
    }
LAB_00fbc750:
    lVar56 = uVar53 + uVar52;
    if (3 < (long)uVar54) {
      pfVar44 = (float *)(uVar52 * 4 + lVar42 + 0x38);
      puVar46 = (undefined8 *)(uVar52 * 4 + lVar48 + lVar58 + 0x3c);
      pfVar45 = local_420 + uVar52;
      uVar55 = uVar52;
      do {
        uVar55 = uVar55 + 4;
        auVar72._0_8_ =
             CONCAT44(fVar64 * (pfVar44[1] - (float)((ulong)*puVar46 >> 0x20)),
                      fVar64 * (*pfVar44 - (float)*puVar46));
        auVar72._8_4_ = fVar64 * (pfVar44[2] - (float)puVar46[1]);
        auVar72._12_4_ = fVar64 * (pfVar44[3] - (float)((ulong)puVar46[1] >> 0x20));
        *(long *)(pfVar45 + 2) = auVar72._8_8_;
        *(undefined8 *)pfVar45 = auVar72._0_8_;
        pfVar44 = pfVar44 + 4;
        puVar46 = puVar46 + 2;
        pfVar45 = pfVar45 + 4;
      } while ((long)uVar55 < lVar56);
    }
    if (lVar56 < (long)uVar49) {
      uVar54 = (long)uVar54 % 4;
      if (7 < uVar54) {
        lVar37 = ((long)uVar62 >> 2) * 0x10;
        lVar50 = lVar37 + uVar52 * 4;
        if (((float *)(uVar49 * 4 + lVar42 + 0x38) <= local_420 + uVar52 + uVar53 ||
             local_420 + uVar49 <= (float *)(lVar50 + lVar42 + 0x38U)) &&
           ((float *)(uVar49 * 4 + lVar48 + lVar58 + 0x3c) <= local_420 + uVar52 + uVar53 ||
            local_420 + uVar49 <= (float *)(lVar50 + lVar48 + lVar58 + 0x3cU))) {
          lVar37 = lVar37 + uVar52 * 4;
          uVar62 = uVar54 & 0xfffffffffffffff8;
          pfVar44 = local_420 + uVar52 + uVar53 + 4;
          lVar56 = lVar56 + uVar62;
          puVar46 = (undefined8 *)(lVar37 + lVar48 + lVar58 + 0x4c);
          puVar38 = (undefined8 *)(lVar37 + lVar42 + 0x48);
          uVar52 = uVar62;
          do {
            pfVar45 = (float *)(puVar38 + -2);
            pfVar29 = (float *)((long)puVar38 + -0xc);
            pfVar30 = (float *)(puVar38 + -1);
            pfVar31 = (float *)((long)puVar38 + -4);
            uVar26 = puVar38[1];
            uVar86 = *puVar38;
            pfVar39 = (float *)(puVar46 + -2);
            pfVar32 = (float *)((long)puVar46 + -0xc);
            pfVar33 = (float *)(puVar46 + -1);
            pfVar34 = (float *)((long)puVar46 + -4);
            uVar82 = puVar46[1];
            uVar81 = *puVar46;
            uVar52 = uVar52 - 8;
            puVar46 = puVar46 + 4;
            puVar38 = puVar38 + 4;
            auVar74._0_8_ = CONCAT44(fVar64 * (*pfVar29 - *pfVar32),fVar64 * (*pfVar45 - *pfVar39));
            auVar74._8_4_ = fVar64 * (*pfVar30 - *pfVar33);
            auVar74._12_4_ = fVar64 * (*pfVar31 - *pfVar34);
            *(long *)(pfVar44 + -2) = auVar74._8_8_;
            *(undefined8 *)(pfVar44 + -4) = auVar74._0_8_;
            *(ulong *)(pfVar44 + 2) =
                 CONCAT44(fVar64 * ((float)((ulong)uVar26 >> 0x20) - (float)((ulong)uVar82 >> 0x20))
                          ,fVar64 * ((float)uVar26 - (float)uVar82));
            *(ulong *)pfVar44 =
                 CONCAT44(fVar64 * ((float)((ulong)uVar86 >> 0x20) - (float)((ulong)uVar81 >> 0x20))
                          ,fVar64 * ((float)uVar86 - (float)uVar81));
            pfVar44 = pfVar44 + 8;
          } while (uVar52 != 0);
          if (uVar54 == uVar62) goto LAB_00fbc7f0;
        }
      }
      lVar50 = uVar49 - lVar56;
      pfVar44 = (float *)(lVar56 * 4 + lVar42 + 0x38);
      pfVar45 = local_420 + lVar56;
      pfVar39 = (float *)(lVar56 * 4 + lVar48 + lVar58 + 0x3c);
      do {
        lVar50 = lVar50 + -1;
        *pfVar45 = fVar64 * (*pfVar44 - *pfVar39);
        pfVar44 = pfVar44 + 1;
        pfVar45 = pfVar45 + 1;
        pfVar39 = pfVar39 + 1;
      } while (lVar50 != 0);
    }
LAB_00fbc7f0:
    lVar42 = (long)local_438;
    if (local_438 == 0) {
      fVar64 = 0.0;
    }
    else {
      iVar47 = local_438 + 3;
      iVar41 = local_438 + 7;
      if (-1 < local_438) {
        iVar47 = local_438;
        iVar41 = local_438;
      }
      if (lVar42 + 3U < 7) {
        fVar64 = *local_420 * *local_420;
        if (1 < local_438) {
          lVar42 = lVar42 + -1;
          pfVar44 = local_420;
          do {
            pfVar44 = pfVar44 + 1;
            lVar42 = lVar42 + -1;
            fVar64 = *pfVar44 + *pfVar44 * fVar64;
          } while (lVar42 != 0);
        }
      }
      else {
        fVar66 = (float)*(undefined8 *)(local_420 + 2);
        fVar84 = (float)((ulong)*(undefined8 *)(local_420 + 2) >> 0x20);
        fVar64 = (float)*(undefined8 *)local_420;
        fVar83 = (float)((ulong)*(undefined8 *)local_420 >> 0x20);
        uVar52 = -(ulong)((uint)(iVar47 >> 2) >> 0x1f) & 0xfffffffc00000000 |
                 (ulong)(uint)(iVar47 >> 2) << 2;
        fVar64 = fVar64 * fVar64;
        fVar83 = fVar83 * fVar83;
        fVar66 = fVar66 * fVar66;
        fVar84 = fVar84 * fVar84;
        if (7 < local_438) {
          uVar49 = -(ulong)((uint)(iVar41 >> 3) >> 0x1f) & 0xfffffff800000000 |
                   (ulong)(uint)(iVar41 >> 3) << 3;
          fVar75 = local_420[4] * local_420[4];
          fVar76 = local_420[5] * local_420[5];
          fVar79 = local_420[6] * local_420[6];
          fVar78 = local_420[7] * local_420[7];
          if (0xf < local_438) {
            pfVar44 = local_420 + 0xc;
            lVar48 = 8;
            do {
              auVar89 = *(undefined1 (*) [16])(pfVar44 + -4);
              fVar90 = (float)*(undefined8 *)(pfVar44 + 2);
              fVar91 = (float)((ulong)*(undefined8 *)(pfVar44 + 2) >> 0x20);
              fVar85 = (float)*(undefined8 *)pfVar44;
              fVar77 = (float)((ulong)*(undefined8 *)pfVar44 >> 0x20);
              lVar48 = lVar48 + 8;
              pfVar44 = pfVar44 + 8;
              fVar64 = fVar64 + auVar89._0_4_ * auVar89._0_4_;
              fVar83 = fVar83 + auVar89._4_4_ * auVar89._4_4_;
              fVar66 = fVar66 + auVar89._8_4_ * auVar89._8_4_;
              fVar84 = fVar84 + auVar89._12_4_ * auVar89._12_4_;
              fVar75 = fVar75 + fVar85 * fVar85;
              fVar76 = fVar76 + fVar77 * fVar77;
              fVar79 = fVar79 + fVar90 * fVar90;
              fVar78 = fVar78 + fVar91 * fVar91;
            } while (lVar48 < (long)uVar49);
          }
          fVar64 = fVar75 + fVar64;
          fVar83 = fVar76 + fVar83;
          fVar66 = fVar79 + fVar66;
          fVar84 = fVar78 + fVar84;
          if ((long)uVar49 < (long)uVar52) {
            pfVar44 = local_420 + uVar49;
            fVar64 = fVar64 + *pfVar44 * *pfVar44;
            fVar83 = fVar83 + pfVar44[1] * pfVar44[1];
            fVar66 = fVar66 + pfVar44[2] * pfVar44[2];
            fVar84 = fVar84 + pfVar44[3] * pfVar44[3];
          }
        }
        auVar20._4_4_ = fVar83;
        auVar20._0_4_ = fVar64;
        auVar20._8_4_ = fVar66;
        auVar20._12_4_ = fVar84;
        auVar21._4_4_ = fVar83;
        auVar21._0_4_ = fVar64;
        auVar21._8_4_ = fVar66;
        auVar21._12_4_ = fVar84;
        auVar89 = NEON_ext(auVar20,auVar21,8,1);
        fVar64 = fVar64 + fVar83 + auVar89._0_4_ + auVar89._4_4_;
        if ((long)uVar52 < lVar42) {
          lVar42 = lVar42 - uVar52;
          pfVar44 = local_420 + uVar52;
          do {
            lVar42 = lVar42 + -1;
            fVar64 = *pfVar44 + *pfVar44 * fVar64;
            pfVar44 = pfVar44 + 1;
          } while (lVar42 != 0);
        }
      }
    }
    fVar63 = fVar63 + fVar64;
    uVar86 = 0;
    FUN_00f3714c(&local_440);
    lVar58 = (*(long **)(param_1 + 0x10))[4];
    lVar48 = **(long **)(param_1 + 0x10);
  }
  puVar35 = PTR_DAT_019a2970;
  uVar52 = (ulong)(uint)fVar63;
  lVar42 = (long)*(int *)(lVar58 + (long)*(int *)PTR_DAT_019a2970 * 4);
  if (0 < *(int *)(lVar48 + lVar42 * 0x40 + 0x20)) {
    lVar56 = 0;
    do {
      lVar48 = lVar48 + lVar42 * 0x40;
      piVar43 = (int *)(*(long *)(lVar48 + 0x28) +
                       (long)*(int *)(lVar48 + 0x30) *
                       (long)*(int *)(*(long *)(lVar48 + 0x10) + lVar56 * 4));
      iVar47 = *piVar43;
      iVar41 = piVar43[0xdf];
      FUN_00f36bb4(&local_d0,*(undefined8 *)(param_1 + 0xa0),iVar41,iVar47,0,0,0);
                    /* try { // try from 00fbca68 to 00fbca6f has its CatchHandler @ 00fbdaa0 */
      FUN_00fbdac4(&local_440,*(long *)(param_1 + 0x70) + lVar56 * 0x330 + 0xc10,piVar43 + 0xd0);
      uStack_460 = (ulong)iVar41;
      iVar57 = local_c0._4_4_;
      if (((iVar41 != 0) && (iVar57 = iVar47, -1 < iVar47)) && (0 < iVar41)) {
        uVar49 = 0;
        do {
          lVar42 = uVar49 * 4;
          uVar49 = uVar49 + 1;
          iVar2 = *(int *)(local_a0 + lVar42);
          iVar41 = iVar47;
          if (iVar2 <= iVar47) {
            iVar41 = iVar2;
          }
          *(int *)(local_a0 + lVar42) = iVar41;
        } while (uStack_460 != uVar49);
      }
      lStack_450 = (long)(int)local_c0;
      local_478 = (ulong)(int)(float)local_c8;
      iVar47 = iVar57 - local_c0._4_4_;
      if (iVar57 < 0) {
        iVar47 = local_c8._4_4_;
      }
      local_468 = (float *)(local_d0 + (long)iVar47 * 4);
      local_480 = local_b0;
                    /* try { // try from 00fbcaec to 00fbcafb has its CatchHandler @ 00fbdaa4 */
      local_458 = uStack_460;
      FUN_00fbdf38(&local_440,piVar43 + 4,&local_468,&local_480);
      if (local_478 == 0) {
        fVar63 = 0.0;
      }
      else {
        uVar49 = local_478 + 3;
        uVar62 = local_478 + 7;
        if (-1 < (long)local_478) {
          uVar49 = local_478;
          uVar62 = local_478;
        }
        if (local_478 + 3 < 7) {
          fVar63 = *local_480 * *local_480;
          if (1 < (long)local_478) {
            lVar42 = local_478 - 1;
            pfVar44 = local_480;
            do {
              pfVar44 = pfVar44 + 1;
              lVar42 = lVar42 + -1;
              fVar63 = *pfVar44 + *pfVar44 * fVar63;
            } while (lVar42 != 0);
          }
        }
        else {
          fVar83 = (float)*(undefined8 *)(local_480 + 2);
          fVar66 = (float)((ulong)*(undefined8 *)(local_480 + 2) >> 0x20);
          fVar63 = (float)*(undefined8 *)local_480;
          fVar64 = (float)((ulong)*(undefined8 *)local_480 >> 0x20);
          uVar49 = uVar49 & 0xfffffffffffffffc;
          fVar63 = fVar63 * fVar63;
          fVar64 = fVar64 * fVar64;
          fVar83 = fVar83 * fVar83;
          fVar66 = fVar66 * fVar66;
          if (7 < (long)local_478) {
            uVar62 = uVar62 & 0xfffffffffffffff8;
            fVar84 = local_480[4] * local_480[4];
            fVar75 = local_480[5] * local_480[5];
            fVar76 = local_480[6] * local_480[6];
            fVar79 = local_480[7] * local_480[7];
            if (0xf < (long)local_478) {
              pfVar44 = local_480 + 0xc;
              lVar42 = 8;
              do {
                auVar89 = *(undefined1 (*) [16])(pfVar44 + -4);
                fVar77 = (float)*(undefined8 *)(pfVar44 + 2);
                fVar90 = (float)((ulong)*(undefined8 *)(pfVar44 + 2) >> 0x20);
                fVar78 = (float)*(undefined8 *)pfVar44;
                fVar85 = (float)((ulong)*(undefined8 *)pfVar44 >> 0x20);
                lVar42 = lVar42 + 8;
                pfVar44 = pfVar44 + 8;
                fVar63 = fVar63 + auVar89._0_4_ * auVar89._0_4_;
                fVar64 = fVar64 + auVar89._4_4_ * auVar89._4_4_;
                fVar83 = fVar83 + auVar89._8_4_ * auVar89._8_4_;
                fVar66 = fVar66 + auVar89._12_4_ * auVar89._12_4_;
                fVar84 = fVar84 + fVar78 * fVar78;
                fVar75 = fVar75 + fVar85 * fVar85;
                fVar76 = fVar76 + fVar77 * fVar77;
                fVar79 = fVar79 + fVar90 * fVar90;
              } while (lVar42 < (long)uVar62);
            }
            fVar63 = fVar84 + fVar63;
            fVar64 = fVar75 + fVar64;
            fVar83 = fVar76 + fVar83;
            fVar66 = fVar79 + fVar66;
            if ((long)uVar62 < (long)uVar49) {
              pfVar44 = local_480 + uVar62;
              fVar63 = fVar63 + *pfVar44 * *pfVar44;
              fVar64 = fVar64 + pfVar44[1] * pfVar44[1];
              fVar83 = fVar83 + pfVar44[2] * pfVar44[2];
              fVar66 = fVar66 + pfVar44[3] * pfVar44[3];
            }
          }
          auVar18._4_4_ = fVar64;
          auVar18._0_4_ = fVar63;
          auVar18._8_4_ = fVar83;
          auVar18._12_4_ = fVar66;
          auVar19._4_4_ = fVar64;
          auVar19._0_4_ = fVar63;
          auVar19._8_4_ = fVar83;
          auVar19._12_4_ = fVar66;
          auVar89 = NEON_ext(auVar18,auVar19,8,1);
          fVar63 = fVar63 + fVar64 + auVar89._0_4_ + auVar89._4_4_;
          if ((long)uVar49 < (long)local_478) {
            lVar42 = (long)local_478 % 4;
            pfVar44 = local_480 + uVar49;
            do {
              lVar42 = lVar42 + -1;
              fVar63 = *pfVar44 + *pfVar44 * fVar63;
              pfVar44 = pfVar44 + 1;
            } while (lVar42 != 0);
          }
        }
      }
      uVar52 = (ulong)(uint)((float)uVar52 + fVar63);
      uVar86 = 0;
      FUN_00f3714c(&local_d0);
      lVar56 = lVar56 + 1;
      lVar58 = (*(long **)(param_1 + 0x10))[4];
      lVar48 = **(long **)(param_1 + 0x10);
      lVar42 = (long)*(int *)(lVar58 + (long)*(int *)puVar35 * 4);
    } while (lVar56 < *(int *)(lVar48 + lVar42 * 0x40 + 0x20));
  }
  if (cVar3 == '\x03') {
    lVar48 = lVar48 + (long)*(int *)(lVar58 + (long)*(int *)PTR_DAT_019a29a8 * 4) * 0x40;
    piVar43 = (int *)(*(long *)(lVar48 + 0x28) +
                     (long)*(int *)(lVar48 + 0x30) * (long)**(int **)(lVar48 + 0x10));
    iVar47 = *piVar43;
    iVar41 = piVar43[0xdf];
    FUN_00f36bb4(&local_d0,*(undefined8 *)(param_1 + 0xa0),iVar41,iVar47,0,0,0);
    if (*(char *)(*(long *)(param_1 + 0x70) + 0x18e0) != '\0') {
                    /* try { // try from 00fbcc5c to 00fbcc63 has its CatchHandler @ 00fbda6c */
      FUN_00fbdac4(&local_440,*(long *)(param_1 + 0x70) + 0x18f0,piVar43 + 0xd0);
      uStack_460 = (ulong)iVar41;
      iVar57 = local_c0._4_4_;
      if (((iVar41 != 0) && (iVar57 = iVar47, -1 < iVar47)) && (0 < iVar41)) {
        uVar49 = 0;
        do {
          lVar42 = uVar49 * 4;
          uVar49 = uVar49 + 1;
          iVar2 = *(int *)(local_a0 + lVar42);
          iVar41 = iVar47;
          if (iVar2 <= iVar47) {
            iVar41 = iVar2;
          }
          *(int *)(local_a0 + lVar42) = iVar41;
        } while (uStack_460 != uVar49);
      }
      lStack_450 = (long)(int)local_c0;
      local_478 = (ulong)(int)(float)local_c8;
      iVar47 = iVar57 - local_c0._4_4_;
      if (iVar57 < 0) {
        iVar47 = local_c8._4_4_;
      }
      local_468 = (float *)(local_d0 + (long)iVar47 * 4);
      local_480 = local_b0;
                    /* try { // try from 00fbcce0 to 00fbccef has its CatchHandler @ 00fbda68 */
      local_458 = uStack_460;
      FUN_00fbdf38(&local_440,piVar43 + 4,&local_468,&local_480);
      if (local_478 == 0) {
        fVar63 = 0.0;
      }
      else {
        uVar49 = local_478 + 3;
        uVar62 = local_478 + 7;
        if (-1 < (long)local_478) {
          uVar49 = local_478;
          uVar62 = local_478;
        }
        if (local_478 + 3 < 7) {
          fVar63 = *local_480 * *local_480;
          if (1 < (long)local_478) {
            lVar42 = local_478 - 1;
            pfVar44 = local_480;
            do {
              pfVar44 = pfVar44 + 1;
              lVar42 = lVar42 + -1;
              fVar63 = *pfVar44 + *pfVar44 * fVar63;
            } while (lVar42 != 0);
          }
        }
        else {
          fVar83 = (float)*(undefined8 *)(local_480 + 2);
          fVar66 = (float)((ulong)*(undefined8 *)(local_480 + 2) >> 0x20);
          fVar63 = (float)*(undefined8 *)local_480;
          fVar64 = (float)((ulong)*(undefined8 *)local_480 >> 0x20);
          uVar49 = uVar49 & 0xfffffffffffffffc;
          fVar63 = fVar63 * fVar63;
          fVar64 = fVar64 * fVar64;
          fVar83 = fVar83 * fVar83;
          fVar66 = fVar66 * fVar66;
          if (7 < (long)local_478) {
            uVar62 = uVar62 & 0xfffffffffffffff8;
            fVar84 = local_480[4] * local_480[4];
            fVar75 = local_480[5] * local_480[5];
            fVar76 = local_480[6] * local_480[6];
            fVar79 = local_480[7] * local_480[7];
            if (0xf < (long)local_478) {
              pfVar44 = local_480 + 0xc;
              lVar42 = 8;
              do {
                auVar89 = *(undefined1 (*) [16])(pfVar44 + -4);
                fVar77 = (float)*(undefined8 *)(pfVar44 + 2);
                fVar90 = (float)((ulong)*(undefined8 *)(pfVar44 + 2) >> 0x20);
                fVar78 = (float)*(undefined8 *)pfVar44;
                fVar85 = (float)((ulong)*(undefined8 *)pfVar44 >> 0x20);
                lVar42 = lVar42 + 8;
                pfVar44 = pfVar44 + 8;
                fVar63 = fVar63 + auVar89._0_4_ * auVar89._0_4_;
                fVar64 = fVar64 + auVar89._4_4_ * auVar89._4_4_;
                fVar83 = fVar83 + auVar89._8_4_ * auVar89._8_4_;
                fVar66 = fVar66 + auVar89._12_4_ * auVar89._12_4_;
                fVar84 = fVar84 + fVar78 * fVar78;
                fVar75 = fVar75 + fVar85 * fVar85;
                fVar76 = fVar76 + fVar77 * fVar77;
                fVar79 = fVar79 + fVar90 * fVar90;
              } while (lVar42 < (long)uVar62);
            }
            fVar63 = fVar84 + fVar63;
            fVar64 = fVar75 + fVar64;
            fVar83 = fVar76 + fVar83;
            fVar66 = fVar79 + fVar66;
            if ((long)uVar62 < (long)uVar49) {
              pfVar44 = local_480 + uVar62;
              fVar63 = fVar63 + *pfVar44 * *pfVar44;
              fVar64 = fVar64 + pfVar44[1] * pfVar44[1];
              fVar83 = fVar83 + pfVar44[2] * pfVar44[2];
              fVar66 = fVar66 + pfVar44[3] * pfVar44[3];
            }
          }
          auVar16._4_4_ = fVar64;
          auVar16._0_4_ = fVar63;
          auVar16._8_4_ = fVar83;
          auVar16._12_4_ = fVar66;
          auVar17._4_4_ = fVar64;
          auVar17._0_4_ = fVar63;
          auVar17._8_4_ = fVar83;
          auVar17._12_4_ = fVar66;
          auVar89 = NEON_ext(auVar16,auVar17,8,1);
          fVar63 = fVar63 + fVar64 + auVar89._0_4_ + auVar89._4_4_;
          if ((long)uVar49 < (long)local_478) {
            lVar42 = (long)local_478 % 4;
            pfVar44 = local_480 + uVar49;
            do {
              lVar42 = lVar42 + -1;
              fVar63 = *pfVar44 + *pfVar44 * fVar63;
              pfVar44 = pfVar44 + 1;
            } while (lVar42 != 0);
          }
        }
      }
      uVar52 = (ulong)(uint)((float)uVar52 + fVar63);
      uVar86 = 0;
      FUN_00f3714c(&local_d0);
      goto LAB_00fbcecc;
    }
                    /* try { // try from 00fbd9e8 to 00fbd9f7 has its CatchHandler @ 00fbda6c */
    FUN_0191138c(&local_468,"Attempted to access the value of an uninitialized optional object.");
    local_468 = (float *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 00fbda08 to 00fbda0f has its CatchHandler @ 00fbda54 */
    FUN_006be334(&local_468);
LAB_00fbda10:
                    /* try { // try from 00fbda10 to 00fbda1f has its CatchHandler @ 00fbda4c */
    FUN_0191138c(&local_480,"Attempted to access the value of an uninitialized optional object.");
    local_480 = (float *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 00fbda30 to 00fbda37 has its CatchHandler @ 00fbda3c */
    FUN_006be334(&local_480);
  }
  else {
LAB_00fbcecc:
    puVar35 = PTR_DAT_019a2978;
    lVar42 = *(long *)(param_1 + 0x70);
    if (*(long *)(lVar42 + 0xc00) != 0) {
      uVar49 = 0;
      do {
        lVar48 = **(long **)(param_1 + 0x10) +
                 (long)*(int *)((*(long **)(param_1 + 0x10))[4] + (long)*(int *)puVar35 * 4) * 0x40;
        piVar43 = (int *)(*(long *)(lVar48 + 0x28) +
                         (long)*(int *)(lVar48 + 0x30) *
                         (long)*(int *)(*(long *)(lVar48 + 0x10) + (uVar49 & 0xff) * 4));
        piVar59 = piVar43 + 4;
        iVar47 = 0;
        if (*(char *)((long)piVar43 + 0x11) != '\0') {
          iVar47 = 3;
        }
        iVar41 = 0;
        if ((char)*piVar59 != '\0') {
          iVar41 = 3;
        }
        uVar1 = iVar41 + iVar47;
        if (uVar1 != 0) {
          iVar47 = *piVar43;
          FUN_00f36bb4(&local_440,*(undefined8 *)(param_1 + 0xa0),uVar1,iVar47,0,0,0);
          uStack_460 = (ulong)uVar1;
          iVar41 = local_434;
          if (-1 < iVar47) {
            lVar42 = 0;
            do {
              iVar41 = iVar47;
              if (*(int *)((long)local_410 + lVar42) <= iVar47) {
                iVar41 = *(int *)((long)local_410 + lVar42);
              }
              *(int *)((long)local_410 + lVar42) = iVar41;
              lVar42 = lVar42 + 4;
            } while (uStack_460 * 4 - lVar42 != 0);
            iVar41 = iVar47 - iStack_42c;
          }
          lStack_450 = (long)local_430;
          local_468 = (float *)(CONCAT53(uStack_43d,
                                         CONCAT12(cStack_43e,CONCAT11(bStack_43f,local_440))) +
                               (long)iVar41 * 4);
          local_478 = (ulong)local_438;
          local_480 = local_420;
          lVar42 = *(long *)(param_1 + 0x70) + uVar49 * 0x2f0;
          local_d0 = CONCAT62(local_d0._2_6_,(short)*piVar59);
          lStack_b8 = *(long *)(lVar42 + 0x1f8);
          local_c0 = *(long *)(lVar42 + 0x1f0);
          local_a8 = *(undefined4 *)(lVar42 + 0x208);
          local_b0 = *(float **)(lVar42 + 0x200);
                    /* try { // try from 00fbd038 to 00fbd04b has its CatchHandler @ 00fbda9c */
          local_458 = uStack_460;
          FUN_00fbe19c(&local_d0,piVar59,lVar42 + 0x220,lVar42 + 0x22c,&local_468,&local_480);
          lVar42 = (long)local_438;
          if (local_438 == 0) {
            fVar63 = 0.0;
          }
          else {
            iVar47 = local_438 + 3;
            iVar41 = local_438 + 7;
            if (-1 < local_438) {
              iVar47 = local_438;
              iVar41 = local_438;
            }
            if (lVar42 + 3U < 7) {
              fVar63 = *local_420 * *local_420;
              if (1 < local_438) {
                lVar42 = lVar42 + -1;
                pfVar44 = local_420;
                do {
                  pfVar44 = pfVar44 + 1;
                  lVar42 = lVar42 + -1;
                  fVar63 = *pfVar44 + *pfVar44 * fVar63;
                } while (lVar42 != 0);
              }
            }
            else {
              fVar83 = (float)*(undefined8 *)(local_420 + 2);
              fVar66 = (float)((ulong)*(undefined8 *)(local_420 + 2) >> 0x20);
              fVar63 = (float)*(undefined8 *)local_420;
              fVar64 = (float)((ulong)*(undefined8 *)local_420 >> 0x20);
              uVar62 = -(ulong)((uint)(iVar47 >> 2) >> 0x1f) & 0xfffffffc00000000 |
                       (ulong)(uint)(iVar47 >> 2) << 2;
              fVar63 = fVar63 * fVar63;
              fVar64 = fVar64 * fVar64;
              fVar83 = fVar83 * fVar83;
              fVar66 = fVar66 * fVar66;
              if (7 < local_438) {
                uVar54 = -(ulong)((uint)(iVar41 >> 3) >> 0x1f) & 0xfffffff800000000 |
                         (ulong)(uint)(iVar41 >> 3) << 3;
                fVar84 = local_420[4] * local_420[4];
                fVar75 = local_420[5] * local_420[5];
                fVar76 = local_420[6] * local_420[6];
                fVar79 = local_420[7] * local_420[7];
                if (0xf < local_438) {
                  pfVar44 = local_420 + 0xc;
                  lVar48 = 8;
                  do {
                    auVar89 = *(undefined1 (*) [16])(pfVar44 + -4);
                    fVar77 = (float)*(undefined8 *)(pfVar44 + 2);
                    fVar90 = (float)((ulong)*(undefined8 *)(pfVar44 + 2) >> 0x20);
                    fVar78 = (float)*(undefined8 *)pfVar44;
                    fVar85 = (float)((ulong)*(undefined8 *)pfVar44 >> 0x20);
                    lVar48 = lVar48 + 8;
                    pfVar44 = pfVar44 + 8;
                    fVar63 = fVar63 + auVar89._0_4_ * auVar89._0_4_;
                    fVar64 = fVar64 + auVar89._4_4_ * auVar89._4_4_;
                    fVar83 = fVar83 + auVar89._8_4_ * auVar89._8_4_;
                    fVar66 = fVar66 + auVar89._12_4_ * auVar89._12_4_;
                    fVar84 = fVar84 + fVar78 * fVar78;
                    fVar75 = fVar75 + fVar85 * fVar85;
                    fVar76 = fVar76 + fVar77 * fVar77;
                    fVar79 = fVar79 + fVar90 * fVar90;
                  } while (lVar48 < (long)uVar54);
                }
                fVar63 = fVar84 + fVar63;
                fVar64 = fVar75 + fVar64;
                fVar83 = fVar76 + fVar83;
                fVar66 = fVar79 + fVar66;
                if ((long)uVar54 < (long)uVar62) {
                  pfVar44 = local_420 + uVar54;
                  fVar63 = fVar63 + *pfVar44 * *pfVar44;
                  fVar64 = fVar64 + pfVar44[1] * pfVar44[1];
                  fVar83 = fVar83 + pfVar44[2] * pfVar44[2];
                  fVar66 = fVar66 + pfVar44[3] * pfVar44[3];
                }
              }
              auVar14._4_4_ = fVar64;
              auVar14._0_4_ = fVar63;
              auVar14._8_4_ = fVar83;
              auVar14._12_4_ = fVar66;
              auVar15._4_4_ = fVar64;
              auVar15._0_4_ = fVar63;
              auVar15._8_4_ = fVar83;
              auVar15._12_4_ = fVar66;
              auVar89 = NEON_ext(auVar14,auVar15,8,1);
              fVar63 = fVar63 + fVar64 + auVar89._0_4_ + auVar89._4_4_;
              if ((long)uVar62 < lVar42) {
                lVar42 = lVar42 - uVar62;
                pfVar44 = local_420 + uVar62;
                do {
                  lVar42 = lVar42 + -1;
                  fVar63 = *pfVar44 + *pfVar44 * fVar63;
                  pfVar44 = pfVar44 + 1;
                } while (lVar42 != 0);
              }
            }
          }
          uVar52 = (ulong)(uint)((float)uVar52 + fVar63);
          uVar86 = 0;
          FUN_00f3714c(&local_440);
          lVar42 = *(long *)(param_1 + 0x70);
        }
        uVar49 = uVar49 + 1;
      } while (uVar49 < *(ulong *)(lVar42 + 0xc00));
    }
    if (1 < *(ulong *)(lVar42 + 0x18d0)) {
      uVar49 = 1;
      do {
        plVar61 = *(long **)(param_1 + 0x10);
        lVar48 = *plVar61 + (long)*(int *)(plVar61[4] + (long)*(int *)puVar35 * 4) * 0x40;
        lVar56 = (long)*(int *)(lVar48 + 0x30) *
                 (long)*(int *)(*(long *)(lVar48 + 0x10) +
                               (long)(int)((int)plVar61[0xb] + (uint)(byte)uVar49 + -1) * 4);
        lVar58 = *(long *)(lVar48 + 0x28) + lVar56;
        pcVar60 = (char *)(lVar58 + 0x10);
        iVar47 = 0;
        if (*(char *)(lVar58 + 0x11) != '\0') {
          iVar47 = 3;
        }
        iVar41 = 0;
        if (*pcVar60 != '\0') {
          iVar41 = 3;
        }
        uVar1 = iVar41 + iVar47;
        if (uVar1 != 0) {
          iVar47 = *(int *)(*(long *)(lVar48 + 0x28) + lVar56);
          uVar5 = *(undefined2 *)pcVar60;
          FUN_00f36bb4(&local_440,*(undefined8 *)(param_1 + 0xa0),uVar1,iVar47,0,0,0);
          uStack_460 = (ulong)uVar1;
          iVar41 = local_434;
          if (-1 < iVar47) {
            lVar42 = 0;
            do {
              iVar41 = iVar47;
              if (*(int *)((long)local_410 + lVar42) <= iVar47) {
                iVar41 = *(int *)((long)local_410 + lVar42);
              }
              *(int *)((long)local_410 + lVar42) = iVar41;
              lVar42 = lVar42 + 4;
            } while (uStack_460 * 4 - lVar42 != 0);
            iVar41 = iVar47 - iStack_42c;
          }
          lStack_450 = (long)local_430;
          local_468 = (float *)(CONCAT53(uStack_43d,
                                         CONCAT12(cStack_43e,CONCAT11(bStack_43f,local_440))) +
                               (long)iVar41 * 4);
          local_478 = (ulong)local_438;
          local_480 = local_420;
          local_d0 = CONCAT62(local_d0._2_6_,uVar5);
          lVar42 = *(long *)(param_1 + 0x70) + uVar49 * 0x330;
          lStack_b8 = *(long *)(lVar42 + 0xd08);
          local_c0 = *(long *)(lVar42 + 0xd00);
          local_a8 = *(undefined4 *)(lVar42 + 0xd18);
          local_b0 = *(float **)(lVar42 + 0xd10);
                    /* try { // try from 00fbd2a4 to 00fbd2b7 has its CatchHandler @ 00fbda74 */
          local_458 = uStack_460;
          FUN_00fbe19c(&local_d0,pcVar60,lVar42 + 0xdf8,lVar42 + 0xe04,&local_468,&local_480);
          lVar42 = (long)local_438;
          if (local_438 == 0) {
            fVar63 = 0.0;
          }
          else {
            iVar47 = local_438 + 3;
            iVar41 = local_438 + 7;
            if (-1 < local_438) {
              iVar47 = local_438;
              iVar41 = local_438;
            }
            if (lVar42 + 3U < 7) {
              fVar63 = *local_420 * *local_420;
              if (1 < local_438) {
                lVar42 = lVar42 + -1;
                pfVar44 = local_420;
                do {
                  pfVar44 = pfVar44 + 1;
                  lVar42 = lVar42 + -1;
                  fVar63 = *pfVar44 + *pfVar44 * fVar63;
                } while (lVar42 != 0);
              }
            }
            else {
              fVar83 = (float)*(undefined8 *)(local_420 + 2);
              fVar66 = (float)((ulong)*(undefined8 *)(local_420 + 2) >> 0x20);
              fVar63 = (float)*(undefined8 *)local_420;
              fVar64 = (float)((ulong)*(undefined8 *)local_420 >> 0x20);
              uVar62 = -(ulong)((uint)(iVar47 >> 2) >> 0x1f) & 0xfffffffc00000000 |
                       (ulong)(uint)(iVar47 >> 2) << 2;
              fVar63 = fVar63 * fVar63;
              fVar64 = fVar64 * fVar64;
              fVar83 = fVar83 * fVar83;
              fVar66 = fVar66 * fVar66;
              if (7 < local_438) {
                uVar54 = -(ulong)((uint)(iVar41 >> 3) >> 0x1f) & 0xfffffff800000000 |
                         (ulong)(uint)(iVar41 >> 3) << 3;
                fVar84 = local_420[4] * local_420[4];
                fVar75 = local_420[5] * local_420[5];
                fVar76 = local_420[6] * local_420[6];
                fVar79 = local_420[7] * local_420[7];
                if (0xf < local_438) {
                  pfVar44 = local_420 + 0xc;
                  lVar48 = 8;
                  do {
                    auVar89 = *(undefined1 (*) [16])(pfVar44 + -4);
                    fVar77 = (float)*(undefined8 *)(pfVar44 + 2);
                    fVar90 = (float)((ulong)*(undefined8 *)(pfVar44 + 2) >> 0x20);
                    fVar78 = (float)*(undefined8 *)pfVar44;
                    fVar85 = (float)((ulong)*(undefined8 *)pfVar44 >> 0x20);
                    lVar48 = lVar48 + 8;
                    pfVar44 = pfVar44 + 8;
                    fVar63 = fVar63 + auVar89._0_4_ * auVar89._0_4_;
                    fVar64 = fVar64 + auVar89._4_4_ * auVar89._4_4_;
                    fVar83 = fVar83 + auVar89._8_4_ * auVar89._8_4_;
                    fVar66 = fVar66 + auVar89._12_4_ * auVar89._12_4_;
                    fVar84 = fVar84 + fVar78 * fVar78;
                    fVar75 = fVar75 + fVar85 * fVar85;
                    fVar76 = fVar76 + fVar77 * fVar77;
                    fVar79 = fVar79 + fVar90 * fVar90;
                  } while (lVar48 < (long)uVar54);
                }
                fVar63 = fVar84 + fVar63;
                fVar64 = fVar75 + fVar64;
                fVar83 = fVar76 + fVar83;
                fVar66 = fVar79 + fVar66;
                if ((long)uVar54 < (long)uVar62) {
                  pfVar44 = local_420 + uVar54;
                  fVar63 = fVar63 + *pfVar44 * *pfVar44;
                  fVar64 = fVar64 + pfVar44[1] * pfVar44[1];
                  fVar83 = fVar83 + pfVar44[2] * pfVar44[2];
                  fVar66 = fVar66 + pfVar44[3] * pfVar44[3];
                }
              }
              auVar12._4_4_ = fVar64;
              auVar12._0_4_ = fVar63;
              auVar12._8_4_ = fVar83;
              auVar12._12_4_ = fVar66;
              auVar13._4_4_ = fVar64;
              auVar13._0_4_ = fVar63;
              auVar13._8_4_ = fVar83;
              auVar13._12_4_ = fVar66;
              auVar89 = NEON_ext(auVar12,auVar13,8,1);
              fVar63 = fVar63 + fVar64 + auVar89._0_4_ + auVar89._4_4_;
              if ((long)uVar62 < lVar42) {
                lVar42 = lVar42 - uVar62;
                pfVar44 = local_420 + uVar62;
                do {
                  lVar42 = lVar42 + -1;
                  fVar63 = *pfVar44 + *pfVar44 * fVar63;
                  pfVar44 = pfVar44 + 1;
                } while (lVar42 != 0);
              }
            }
          }
          uVar52 = (ulong)(uint)((float)uVar52 + fVar63);
          uVar86 = 0;
          FUN_00f3714c(&local_440);
          lVar42 = *(long *)(param_1 + 0x70);
        }
        uVar49 = uVar49 + 1;
      } while (uVar49 < *(ulong *)(lVar42 + 0x18d0));
    }
    puVar36 = PTR_DAT_019a2980;
    if (*(long *)(lVar42 + 0xc00) != 0) {
      uVar49 = 0;
      do {
        plVar61 = *(long **)(*(long *)(param_1 + 0x10) + 0x68);
        lVar48 = *plVar61 + (long)*(int *)(plVar61[4] + (long)*(int *)puVar36 * 4) * 0x40;
        piVar43 = (int *)(*(long *)(lVar48 + 0x28) +
                         (long)*(int *)(lVar48 + 0x30) *
                         (long)*(int *)(*(long *)(lVar48 + 0x10) + (uVar49 & 0xff) * 4));
        iVar47 = piVar43[100];
        uVar62 = (ulong)iVar47;
        if (iVar47 != 0) {
          iVar41 = *piVar43;
          FUN_00f36bb4(&local_d0,*(undefined8 *)(param_1 + 0xa0),iVar47,iVar41,0,0,0);
          if ((0 < iVar47) && (-1 < iVar41)) {
            uVar54 = 0;
            do {
              lVar42 = uVar54 * 4;
              uVar54 = uVar54 + 1;
              iVar57 = *(int *)(local_a0 + lVar42);
              iVar47 = iVar41;
              if (iVar57 <= iVar41) {
                iVar47 = iVar57;
              }
              *(int *)(local_a0 + lVar42) = iVar47;
            } while (uVar62 != uVar54);
          }
          lStack_450 = (long)(int)local_c0;
          local_478 = (ulong)(int)(float)local_c8;
          iVar47 = iVar41 - local_c0._4_4_;
          if (iVar41 < 0) {
            iVar47 = local_c8._4_4_;
          }
          local_468 = (float *)(local_d0 + (long)iVar47 * 4);
          local_480 = local_b0;
          cStack_43e = *(char *)((long)piVar43 + 0x12);
          uVar5 = (undefined2)piVar43[4];
          lVar42 = *(long *)(param_1 + 0x70) + 0x40;
          lVar48 = lVar42 + uVar49 * 0x2f0;
          uVar87 = *(undefined4 *)(lVar48 + 0x1d8);
          local_440 = (byte)uVar5;
          bStack_43f = (byte)((ushort)uVar5 >> 8);
          uStack_460 = uVar62;
          local_458 = uVar62;
                    /* try { // try from 00fbd4ec to 00fbd4f3 has its CatchHandler @ 00fbda78 */
          FUN_016b07dc(&local_430,lVar48 + 0x230);
          puVar46 = (undefined8 *)(lVar42 + uVar49 * 0x2f0);
          local_330 = puVar46[4];
          uStack_328 = puVar46[5];
          uStack_318 = puVar46[7];
          uStack_320 = puVar46[6];
          uStack_348 = puVar46[1];
          local_350 = *puVar46;
          uStack_340 = puVar46[2];
          uStack_338 = puVar46[3];
          uStack_2d8 = puVar46[0xf];
          uStack_2e0 = puVar46[0xe];
          uStack_308 = puVar46[9];
          local_310 = puVar46[8];
          uStack_2e8 = SUB168(*(undefined1 (*) [16])(puVar46 + 0xc),8);
          local_2f0 = SUB168(*(undefined1 (*) [16])(puVar46 + 0xc),0);
          uStack_2f8 = SUB168(*(undefined1 (*) [16])(puVar46 + 10),8);
          uStack_300 = SUB168(*(undefined1 (*) [16])(puVar46 + 10),0);
          local_2d0 = puVar46[0x10];
          local_2b8 = 0xc4480000;
          local_2c0 = (uint)(cStack_43e != '\0' && local_380 != 0.0) +
                      (local_370 - local_36c * (uint)bStack_43f) * (uint)local_440;
                    /* try { // try from 00fbd560 to 00fbd573 has its CatchHandler @ 00fbda7c */
          local_2bc = uVar87;
          FUN_00fbe450(&local_440,piVar43 + 4,&local_468,&local_480);
          lVar42 = (long)(int)(float)local_c8;
          if ((float)local_c8 == 0.0) {
            auVar70 = ZEXT816(0);
          }
          else {
            iVar47 = (int)(float)local_c8 + 3;
            iVar41 = (int)(float)local_c8 + 7;
            if (-1 < (int)(float)local_c8) {
              iVar47 = (int)(float)local_c8;
              iVar41 = (int)(float)local_c8;
            }
            if (lVar42 + 3U < 7) {
              auVar70 = ZEXT416((uint)(*local_b0 * *local_b0));
              if (1 < (int)(float)local_c8) {
                lVar42 = lVar42 + -1;
                pfVar44 = local_b0;
                do {
                  pfVar44 = pfVar44 + 1;
                  lVar42 = lVar42 + -1;
                  auVar70._0_4_ = *pfVar44 + *pfVar44 * auVar70._0_4_;
                } while (lVar42 != 0);
              }
            }
            else {
              fVar83 = (float)*(undefined8 *)(local_b0 + 2);
              fVar66 = (float)((ulong)*(undefined8 *)(local_b0 + 2) >> 0x20);
              fVar63 = (float)*(undefined8 *)local_b0;
              fVar64 = (float)((ulong)*(undefined8 *)local_b0 >> 0x20);
              uVar62 = -(ulong)((uint)(iVar47 >> 2) >> 0x1f) & 0xfffffffc00000000 |
                       (ulong)(uint)(iVar47 >> 2) << 2;
              fVar63 = fVar63 * fVar63;
              fVar64 = fVar64 * fVar64;
              fVar83 = fVar83 * fVar83;
              fVar66 = fVar66 * fVar66;
              if (7 < (int)(float)local_c8) {
                uVar54 = -(ulong)((uint)(iVar41 >> 3) >> 0x1f) & 0xfffffff800000000 |
                         (ulong)(uint)(iVar41 >> 3) << 3;
                fVar84 = local_b0[4] * local_b0[4];
                fVar75 = local_b0[5] * local_b0[5];
                fVar76 = local_b0[6] * local_b0[6];
                fVar79 = local_b0[7] * local_b0[7];
                if (0xf < (int)(float)local_c8) {
                  pfVar44 = local_b0 + 0xc;
                  lVar48 = 8;
                  do {
                    auVar89 = *(undefined1 (*) [16])(pfVar44 + -4);
                    fVar77 = (float)*(undefined8 *)(pfVar44 + 2);
                    fVar90 = (float)((ulong)*(undefined8 *)(pfVar44 + 2) >> 0x20);
                    fVar78 = (float)*(undefined8 *)pfVar44;
                    fVar85 = (float)((ulong)*(undefined8 *)pfVar44 >> 0x20);
                    lVar48 = lVar48 + 8;
                    pfVar44 = pfVar44 + 8;
                    fVar63 = fVar63 + auVar89._0_4_ * auVar89._0_4_;
                    fVar64 = fVar64 + auVar89._4_4_ * auVar89._4_4_;
                    fVar83 = fVar83 + auVar89._8_4_ * auVar89._8_4_;
                    fVar66 = fVar66 + auVar89._12_4_ * auVar89._12_4_;
                    fVar84 = fVar84 + fVar78 * fVar78;
                    fVar75 = fVar75 + fVar85 * fVar85;
                    fVar76 = fVar76 + fVar77 * fVar77;
                    fVar79 = fVar79 + fVar90 * fVar90;
                  } while (lVar48 < (long)uVar54);
                }
                fVar63 = fVar84 + fVar63;
                fVar64 = fVar75 + fVar64;
                fVar83 = fVar76 + fVar83;
                fVar66 = fVar79 + fVar66;
                if ((long)uVar54 < (long)uVar62) {
                  pfVar44 = local_b0 + uVar54;
                  fVar63 = fVar63 + *pfVar44 * *pfVar44;
                  fVar64 = fVar64 + pfVar44[1] * pfVar44[1];
                  fVar83 = fVar83 + pfVar44[2] * pfVar44[2];
                  fVar66 = fVar66 + pfVar44[3] * pfVar44[3];
                }
              }
              auVar10._4_4_ = fVar64;
              auVar10._0_4_ = fVar63;
              auVar10._8_4_ = fVar83;
              auVar10._12_4_ = fVar66;
              auVar11._4_4_ = fVar64;
              auVar11._0_4_ = fVar63;
              auVar11._8_4_ = fVar83;
              auVar11._12_4_ = fVar66;
              auVar89 = NEON_ext(auVar10,auVar11,8,1);
              fVar83 = auVar89._0_4_ + auVar89._4_4_;
              auVar70._4_4_ = fVar63 + fVar64 + fVar83;
              auVar70._0_4_ = fVar63 + fVar64 + fVar83;
              auVar70._8_8_ = 0;
              if ((long)uVar62 < lVar42) {
                lVar42 = lVar42 - uVar62;
                pfVar44 = local_b0 + uVar62;
                do {
                  lVar42 = lVar42 + -1;
                  auVar70._0_4_ = *pfVar44 + *pfVar44 * auVar70._0_4_;
                  pfVar44 = pfVar44 + 1;
                } while (lVar42 != 0);
              }
            }
          }
          if (CONCAT44(iStack_42c,local_430) != 0) {
                    /* try { // try from 00fbd678 to 00fbd683 has its CatchHandler @ 00fbda70 */
            (*local_428)();
          }
          uVar52 = (ulong)(uint)((float)uVar52 + auVar70._0_4_);
          uVar86 = 0;
          FUN_00f3714c(&local_d0);
          lVar42 = *(long *)(param_1 + 0x70);
        }
        uVar49 = uVar49 + 1;
      } while (uVar49 < *(ulong *)(lVar42 + 0xc00));
    }
    if (*(char *)(*(long *)(param_1 + 0x78) + 0xc0) != '\0') {
      fVar63 = (float)FUN_00fbff34(param_1);
      lVar42 = *(long *)(param_1 + 0x70);
      uVar52 = (ulong)(uint)((float)uVar52 + fVar63);
      uVar86 = 0;
    }
    if ((((*(char *)(lVar42 + 0x2220) != '\0') &&
         (*(char *)(*(long *)(param_1 + 0x78) + 0xcc) != '\0')) &&
        (*(char *)(lVar42 + 0x227c) != '\0')) && (*(char *)(lVar42 + 0x227d) == '\0')) {
      uVar87 = FUN_016975f0(lVar42 + 0x40);
      plVar61 = *(long **)(param_1 + 0x10);
      iVar47 = (int)plVar61[0xb];
      lVar42 = *plVar61 + (long)*(int *)(plVar61[4] + (long)*(int *)puVar35 * 4) * 0x40;
      uVar6 = (iVar47 + 1) * iVar47;
      uVar1 = uVar6;
      if ((int)uVar6 < 0) {
        uVar1 = uVar6 + 1;
      }
      iVar41 = *(int *)(*(long *)(lVar42 + 0x28) +
                       (long)*(int *)(lVar42 + 0x30) * (long)**(int **)(lVar42 + 0x10));
      FUN_00f36bb4(&local_440,*(undefined8 *)(param_1 + 0xa0),(int)uVar1 >> 1,iVar41,0,0,0);
      puVar35 = PTR_DAT_0199e030;
      local_c8 = (long)((ulong)uVar1 << 0x20) >> 0x21;
      local_c0 = (long)iVar47 * 6;
      iVar57 = iStack_42c;
      if (((iVar47 != 0) && (iVar57 = iVar41, 1 < (int)uVar6)) && (-1 < iVar41)) {
        lVar42 = 0;
        do {
          lVar48 = lVar42 + 1;
          iVar2 = iVar41;
          if (local_410[lVar42] <= iVar41) {
            iVar2 = local_410[lVar42];
          }
          local_410[lVar42] = iVar2;
          lVar42 = lVar48;
        } while (local_c8 != lVar48);
      }
      iVar41 = iVar57 - iStack_42c;
      if (iVar57 < 0) {
        iVar41 = local_434;
      }
      lStack_b8 = (long)local_430;
      uStack_460 = (ulong)local_438;
      local_d0 = CONCAT53(uStack_43d,CONCAT12(cStack_43e,CONCAT11(bStack_43f,local_440))) +
                 (long)iVar41 * 4;
      local_468 = local_420;
      lVar42 = *(long *)(param_1 + 0x70);
      if (*(char *)(lVar42 + 0x2220) == '\0') goto LAB_00fbda10;
      fVar63 = *(float *)(*(long *)(param_1 + 0x78) + 0xd0);
      local_480 = (float *)0xffff;
      if ((iVar47 == -1) || (*(long *)(lVar42 + 0x2258) == -1)) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      lVar48 = **(long **)(param_1 + 0x10) +
               (long)*(int *)((*(long **)(param_1 + 0x10))[4] + (long)*(int *)puVar35 * 4) * 0x40;
                    /* try { // try from 00fbd86c to 00fbd88b has its CatchHandler @ 00fbda50 */
      FUN_00fbea48(0,ZEXT816(0),1.0 / (fVar63 * *(float *)(lVar42 + 0x2260)),
                   1.0 / (fVar63 * *(float *)(lVar42 + 0x2264)),(long)iVar47,
                   *(long *)(lVar48 + 0x28) +
                   (long)*(int *)(*(long *)(lVar48 + 0x10) + (long)*(int *)(lVar48 + 0x20) * 4 + -4)
                   * (long)*(int *)(lVar48 + 0x30) + 0x180,uVar87,*(long *)(lVar42 + 0x2258),
                   lVar42 + 0x2228,&local_480,&local_d0,&local_468);
      lVar42 = (long)local_438;
      auVar71 = ZEXT816(0);
      if (local_438 != 0) {
        iVar47 = local_438 + 3;
        iVar41 = local_438 + 7;
        if (-1 < local_438) {
          iVar47 = local_438;
          iVar41 = local_438;
        }
        if (lVar42 + 3U < 7) {
          auVar71 = ZEXT416((uint)(*local_420 * *local_420));
          if (1 < local_438) {
            lVar42 = lVar42 + -1;
            do {
              local_420 = local_420 + 1;
              lVar42 = lVar42 + -1;
              auVar71._0_4_ = *local_420 + *local_420 * auVar71._0_4_;
            } while (lVar42 != 0);
          }
        }
        else {
          fVar83 = (float)*(undefined8 *)(local_420 + 2);
          fVar66 = (float)((ulong)*(undefined8 *)(local_420 + 2) >> 0x20);
          fVar63 = (float)*(undefined8 *)local_420;
          fVar64 = (float)((ulong)*(undefined8 *)local_420 >> 0x20);
          uVar49 = -(ulong)((uint)(iVar47 >> 2) >> 0x1f) & 0xfffffffc00000000 |
                   (ulong)(uint)(iVar47 >> 2) << 2;
          fVar63 = fVar63 * fVar63;
          fVar64 = fVar64 * fVar64;
          fVar83 = fVar83 * fVar83;
          fVar66 = fVar66 * fVar66;
          if (7 < local_438) {
            uVar62 = -(ulong)((uint)(iVar41 >> 3) >> 0x1f) & 0xfffffff800000000 |
                     (ulong)(uint)(iVar41 >> 3) << 3;
            fVar84 = local_420[4] * local_420[4];
            fVar75 = local_420[5] * local_420[5];
            fVar76 = local_420[6] * local_420[6];
            fVar79 = local_420[7] * local_420[7];
            if (0xf < local_438) {
              pfVar44 = local_420 + 0xc;
              lVar48 = 8;
              do {
                pfVar45 = pfVar44 + -4;
                pfVar39 = pfVar44 + -3;
                pfVar29 = pfVar44 + -2;
                pfVar30 = pfVar44 + -1;
                fVar77 = (float)*(undefined8 *)(pfVar44 + 2);
                fVar90 = (float)((ulong)*(undefined8 *)(pfVar44 + 2) >> 0x20);
                fVar78 = (float)*(undefined8 *)pfVar44;
                fVar85 = (float)((ulong)*(undefined8 *)pfVar44 >> 0x20);
                lVar48 = lVar48 + 8;
                pfVar44 = pfVar44 + 8;
                fVar63 = fVar63 + *pfVar45 * *pfVar45;
                fVar64 = fVar64 + *pfVar39 * *pfVar39;
                fVar83 = fVar83 + *pfVar29 * *pfVar29;
                fVar66 = fVar66 + *pfVar30 * *pfVar30;
                fVar84 = fVar84 + fVar78 * fVar78;
                fVar75 = fVar75 + fVar85 * fVar85;
                fVar76 = fVar76 + fVar77 * fVar77;
                fVar79 = fVar79 + fVar90 * fVar90;
              } while (lVar48 < (long)uVar62);
            }
            fVar63 = fVar84 + fVar63;
            fVar64 = fVar75 + fVar64;
            fVar83 = fVar76 + fVar83;
            fVar66 = fVar79 + fVar66;
            if ((long)uVar62 < (long)uVar49) {
              pfVar44 = local_420 + uVar62;
              fVar63 = fVar63 + *pfVar44 * *pfVar44;
              fVar64 = fVar64 + pfVar44[1] * pfVar44[1];
              fVar83 = fVar83 + pfVar44[2] * pfVar44[2];
              fVar66 = fVar66 + pfVar44[3] * pfVar44[3];
            }
          }
          auVar8._4_4_ = fVar64;
          auVar8._0_4_ = fVar63;
          auVar8._8_4_ = fVar83;
          auVar8._12_4_ = fVar66;
          auVar9._4_4_ = fVar64;
          auVar9._0_4_ = fVar63;
          auVar9._8_4_ = fVar83;
          auVar9._12_4_ = fVar66;
          auVar89 = NEON_ext(auVar8,auVar9,8,1);
          fVar83 = auVar89._0_4_ + auVar89._4_4_;
          auVar71._4_4_ = fVar63 + fVar64 + fVar83;
          auVar71._0_4_ = fVar63 + fVar64 + fVar83;
          auVar71._8_8_ = 0;
          if ((long)uVar49 < lVar42) {
            lVar42 = lVar42 - uVar49;
            pfVar44 = local_420 + uVar49;
            do {
              lVar42 = lVar42 + -1;
              auVar71._0_4_ = *pfVar44 + *pfVar44 * auVar71._0_4_;
              pfVar44 = pfVar44 + 1;
            } while (lVar42 != 0);
          }
        }
      }
      uVar52 = (ulong)(uint)((float)uVar52 + auVar71._0_4_);
      uVar86 = 0;
      FUN_00f3714c(&local_440);
    }
    if (*(long *)(lVar7 + 0x28) == local_88) {
      auVar65._8_4_ = (undefined4)uVar86;
      auVar65._12_4_ = (undefined4)((ulong)uVar86 >> 0x20);
      auVar65._0_8_ = uVar52;
      return auVar65;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fbdac4  FUN_00fbdac4  size=1140

void FUN_00fbdac4(undefined8 *param_1,undefined8 *param_2,ulong *param_3)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  undefined8 uVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar4 = *param_2;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  *param_1 = uVar4;
  uVar4 = *(undefined8 *)((long)param_2 + 0xc);
  *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)((long)param_2 + 0x14);
  *(undefined8 *)((long)param_1 + 0xc) = uVar4;
  uVar4 = param_2[3];
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  param_1[3] = uVar4;
  uVar4 = *(undefined8 *)((long)param_2 + 0x24);
  *(undefined4 *)((long)param_1 + 0x2c) = *(undefined4 *)((long)param_2 + 0x2c);
  *(undefined8 *)((long)param_1 + 0x24) = uVar4;
  uVar9 = param_2[7];
  uVar8 = param_2[6];
  uVar7 = param_2[9];
  uVar4 = param_2[8];
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 10);
  param_1[7] = uVar9;
  param_1[6] = uVar8;
  param_1[9] = uVar7;
  param_1[8] = uVar4;
  uVar7 = *(undefined8 *)((long)param_2 + 0x6c);
  uVar4 = *(undefined8 *)((long)param_2 + 100);
  uVar9 = *(undefined8 *)((long)param_2 + 0x5c);
  uVar8 = *(undefined8 *)((long)param_2 + 0x54);
  *(undefined4 *)((long)param_1 + 0x74) = *(undefined4 *)((long)param_2 + 0x74);
  *(undefined8 *)((long)param_1 + 0x6c) = uVar7;
  *(undefined8 *)((long)param_1 + 100) = uVar4;
  *(undefined8 *)((long)param_1 + 0x5c) = uVar9;
  *(undefined8 *)((long)param_1 + 0x54) = uVar8;
  uVar7 = param_2[0x12];
  uVar4 = param_2[0x11];
  uVar9 = param_2[0x10];
  uVar8 = param_2[0xf];
  *(undefined4 *)(param_1 + 0x13) = *(undefined4 *)(param_2 + 0x13);
  param_1[0x12] = uVar7;
  param_1[0x11] = uVar4;
  param_1[0x10] = uVar9;
  param_1[0xf] = uVar8;
  uVar7 = *(undefined8 *)((long)param_2 + 0xa4);
  uVar4 = *(undefined8 *)((long)param_2 + 0x9c);
  *(undefined8 *)((long)param_1 + 0xac) = *(undefined8 *)((long)param_2 + 0xac);
  *(undefined8 *)((long)param_1 + 0xa4) = uVar7;
  *(undefined8 *)((long)param_1 + 0x9c) = uVar4;
  uVar7 = *(undefined8 *)((long)param_2 + 0xbc);
  uVar4 = *(undefined8 *)((long)param_2 + 0xb4);
  *(undefined8 *)((long)param_1 + 0xc4) = *(undefined8 *)((long)param_2 + 0xc4);
  *(undefined8 *)((long)param_1 + 0xbc) = uVar7;
  *(undefined8 *)((long)param_1 + 0xb4) = uVar4;
  uVar7 = *(undefined8 *)((long)param_2 + 0xd4);
  uVar4 = *(undefined8 *)((long)param_2 + 0xcc);
  *(undefined8 *)((long)param_1 + 0xdc) = *(undefined8 *)((long)param_2 + 0xdc);
  *(undefined8 *)((long)param_1 + 0xd4) = uVar7;
  *(undefined8 *)((long)param_1 + 0xcc) = uVar4;
  *(undefined8 *)((long)param_1 + 0xe4) = *(undefined8 *)((long)param_2 + 0xe4);
  uVar4 = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x1e] = uVar4;
  uVar4 = param_2[0x20];
  *(undefined4 *)(param_1 + 0x21) = *(undefined4 *)(param_2 + 0x21);
  param_1[0x20] = uVar4;
  uVar4 = param_2[0x22];
  *(undefined4 *)(param_1 + 0x23) = *(undefined4 *)(param_2 + 0x23);
  param_1[0x22] = uVar4;
  uVar4 = param_2[0x24];
  *(undefined4 *)(param_1 + 0x25) = *(undefined4 *)(param_2 + 0x25);
  param_1[0x24] = uVar4;
  uVar4 = *(undefined8 *)((long)param_2 + 300);
  *(undefined4 *)((long)param_1 + 0x134) = *(undefined4 *)((long)param_2 + 0x134);
  *(undefined8 *)((long)param_1 + 300) = uVar4;
  uVar4 = param_2[0x27];
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  param_1[0x27] = uVar4;
  uVar4 = *(undefined8 *)((long)param_2 + 0x144);
  *(undefined4 *)((long)param_1 + 0x14c) = *(undefined4 *)((long)param_2 + 0x14c);
  *(undefined8 *)((long)param_1 + 0x144) = uVar4;
  uVar4 = param_2[0x2a];
  *(undefined4 *)(param_1 + 0x2b) = *(undefined4 *)(param_2 + 0x2b);
  param_1[0x2a] = uVar4;
  uVar7 = *(undefined8 *)((long)param_2 + 0x164);
  uVar4 = *(undefined8 *)((long)param_2 + 0x15c);
  *(undefined8 *)((long)param_1 + 0x16c) = *(undefined8 *)((long)param_2 + 0x16c);
  *(undefined8 *)((long)param_1 + 0x164) = uVar7;
  *(undefined8 *)((long)param_1 + 0x15c) = uVar4;
  uVar7 = *(undefined8 *)((long)param_2 + 0x17c);
  uVar4 = *(undefined8 *)((long)param_2 + 0x174);
  *(undefined8 *)((long)param_1 + 0x184) = *(undefined8 *)((long)param_2 + 0x184);
  *(undefined8 *)((long)param_1 + 0x17c) = uVar7;
  *(undefined8 *)((long)param_1 + 0x174) = uVar4;
  uVar7 = *(undefined8 *)((long)param_2 + 0x194);
  uVar4 = *(undefined8 *)((long)param_2 + 0x18c);
  *(undefined8 *)((long)param_1 + 0x19c) = *(undefined8 *)((long)param_2 + 0x19c);
  *(undefined8 *)((long)param_1 + 0x194) = uVar7;
  *(undefined8 *)((long)param_1 + 0x18c) = uVar4;
  uVar7 = *(undefined8 *)((long)param_2 + 0x1bc);
  uVar4 = *(undefined8 *)((long)param_2 + 0x1b4);
  uVar9 = *(undefined8 *)((long)param_2 + 0x1ac);
  uVar8 = *(undefined8 *)((long)param_2 + 0x1a4);
  *(undefined4 *)((long)param_1 + 0x1c4) = *(undefined4 *)((long)param_2 + 0x1c4);
  *(undefined8 *)((long)param_1 + 0x1bc) = uVar7;
  *(undefined8 *)((long)param_1 + 0x1b4) = uVar4;
  *(undefined8 *)((long)param_1 + 0x1ac) = uVar9;
  *(undefined8 *)((long)param_1 + 0x1a4) = uVar8;
  uVar7 = param_2[0x3a];
  uVar4 = param_2[0x39];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3a] = uVar7;
  param_1[0x39] = uVar4;
  param_1[0x3c] = param_2[0x3c];
  uVar4 = param_2[0x3d];
  *(undefined4 *)(param_1 + 0x3e) = *(undefined4 *)(param_2 + 0x3e);
  param_1[0x3d] = uVar4;
  uVar4 = *(undefined8 *)((long)param_2 + 500);
  *(undefined4 *)((long)param_1 + 0x1fc) = *(undefined4 *)((long)param_2 + 0x1fc);
  *(undefined8 *)((long)param_1 + 500) = uVar4;
  uVar4 = param_2[0x40];
  *(undefined4 *)(param_1 + 0x41) = *(undefined4 *)(param_2 + 0x41);
  param_1[0x40] = uVar4;
  uVar4 = *(undefined8 *)((long)param_2 + 0x20c);
  *(undefined4 *)((long)param_1 + 0x214) = *(undefined4 *)((long)param_2 + 0x214);
  *(undefined8 *)((long)param_1 + 0x20c) = uVar4;
  uVar4 = param_2[0x43];
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  param_1[0x43] = uVar4;
  uVar4 = *(undefined8 *)((long)param_2 + 0x224);
  *(undefined4 *)((long)param_1 + 0x22c) = *(undefined4 *)((long)param_2 + 0x22c);
  *(undefined8 *)((long)param_1 + 0x224) = uVar4;
  uVar4 = param_2[0x46];
  *(undefined4 *)(param_1 + 0x47) = *(undefined4 *)(param_2 + 0x47);
  param_1[0x46] = uVar4;
  uVar4 = *(undefined8 *)((long)param_2 + 0x23c);
  *(undefined4 *)((long)param_1 + 0x244) = *(undefined4 *)((long)param_2 + 0x244);
  *(undefined8 *)((long)param_1 + 0x23c) = uVar4;
  uVar4 = param_2[0x49];
  *(undefined4 *)(param_1 + 0x4a) = *(undefined4 *)(param_2 + 0x4a);
  param_1[0x49] = uVar4;
  uVar4 = *(undefined8 *)((long)param_2 + 0x254);
  *(undefined4 *)((long)param_1 + 0x25c) = *(undefined4 *)((long)param_2 + 0x25c);
  *(undefined8 *)((long)param_1 + 0x254) = uVar4;
  uVar4 = param_2[0x4c];
  *(undefined4 *)(param_1 + 0x4d) = *(undefined4 *)(param_2 + 0x4d);
  param_1[0x4c] = uVar4;
  uVar7 = *(undefined8 *)((long)param_2 + 0x274);
  uVar4 = *(undefined8 *)((long)param_2 + 0x26c);
  *(undefined8 *)((long)param_1 + 0x27c) = *(undefined8 *)((long)param_2 + 0x27c);
  *(undefined8 *)((long)param_1 + 0x274) = uVar7;
  *(undefined8 *)((long)param_1 + 0x26c) = uVar4;
  uVar7 = *(undefined8 *)((long)param_2 + 0x28c);
  uVar4 = *(undefined8 *)((long)param_2 + 0x284);
  *(undefined8 *)((long)param_1 + 0x294) = *(undefined8 *)((long)param_2 + 0x294);
  *(undefined8 *)((long)param_1 + 0x28c) = uVar7;
  *(undefined8 *)((long)param_1 + 0x284) = uVar4;
  uVar7 = *(undefined8 *)((long)param_2 + 0x2a4);
  uVar4 = *(undefined8 *)((long)param_2 + 0x29c);
  *(undefined8 *)((long)param_1 + 0x2ac) = *(undefined8 *)((long)param_2 + 0x2ac);
  *(undefined8 *)((long)param_1 + 0x2a4) = uVar7;
  *(undefined8 *)((long)param_1 + 0x29c) = uVar4;
  uVar7 = *(undefined8 *)((long)param_2 + 700);
  uVar4 = *(undefined8 *)((long)param_2 + 0x2b4);
  uVar9 = *(undefined8 *)((long)param_2 + 0x2cc);
  uVar8 = *(undefined8 *)((long)param_2 + 0x2c4);
  *(undefined4 *)((long)param_1 + 0x2d4) = *(undefined4 *)((long)param_2 + 0x2d4);
  *(undefined8 *)((long)param_1 + 700) = uVar7;
  *(undefined8 *)((long)param_1 + 0x2b4) = uVar4;
  *(undefined8 *)((long)param_1 + 0x2cc) = uVar9;
  *(undefined8 *)((long)param_1 + 0x2c4) = uVar8;
  uVar7 = param_2[0x5c];
  uVar4 = param_2[0x5b];
  param_1[0x5d] = param_2[0x5d];
  param_1[0x5c] = uVar7;
  param_1[0x5b] = uVar4;
  param_1[0x5e] = param_2[0x5e];
  uVar4 = param_2[0x5f];
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
  param_1[0x5f] = uVar4;
  uVar4 = *(undefined8 *)((long)param_2 + 0x304);
  *(undefined4 *)((long)param_1 + 0x30c) = *(undefined4 *)((long)param_2 + 0x30c);
  *(undefined8 *)((long)param_1 + 0x304) = uVar4;
  uVar4 = param_2[0x62];
  *(undefined4 *)(param_1 + 99) = *(undefined4 *)(param_2 + 99);
  param_1[0x62] = uVar4;
  uVar4 = *(undefined8 *)((long)param_2 + 0x31c);
  *(undefined4 *)((long)param_1 + 0x324) = *(undefined4 *)((long)param_2 + 0x324);
  *(undefined8 *)((long)param_1 + 0x31c) = uVar4;
  uVar6 = *param_3;
  *(int *)(param_1 + 0x67) = (int)param_3[1];
  param_1[0x66] = uVar6;
  bVar2 = *(char *)((long)param_1 + 0x331) == '\0';
  iVar5 = 0;
  if (!bVar2) {
    iVar5 = 3;
  }
  bVar3 = (uVar6 & 0xff) == 0;
  *(uint *)((long)param_1 + 0x33c) = -(uint)bVar2;
  iVar1 = iVar5;
  if (bVar3) {
    iVar1 = -1;
  }
  *(int *)(param_1 + 0x68) = iVar1;
  if (!bVar3) {
    iVar5 = iVar5 + 3;
  }
  bVar2 = *(char *)((long)param_1 + 0x333) == '\0';
  iVar1 = iVar5;
  if (bVar2) {
    iVar1 = -1;
  }
  *(int *)((long)param_1 + 0x344) = iVar1;
  if (!bVar2) {
    iVar5 = iVar5 + 3;
  }
  bVar2 = *(char *)((long)param_1 + 0x332) == '\0';
  iVar1 = iVar5;
  if (bVar2) {
    iVar1 = -1;
  }
  *(int *)(param_1 + 0x69) = iVar1;
  if (!bVar2) {
    iVar5 = iVar5 + 3;
  }
  bVar2 = *(char *)((long)param_1 + 0x334) == '\0';
  iVar1 = iVar5;
  if (bVar2) {
    iVar1 = -1;
  }
  *(int *)((long)param_1 + 0x34c) = iVar1;
  if (!bVar2) {
    iVar5 = iVar5 + 6;
  }
  bVar2 = *(char *)((long)param_1 + 0x335) == '\0';
  iVar1 = iVar5;
  if (bVar2) {
    iVar1 = -1;
  }
  *(int *)(param_1 + 0x6a) = iVar1;
  if (!bVar2) {
    iVar5 = iVar5 + 3;
  }
  bVar2 = *(char *)((long)param_1 + 0x336) == '\0';
  iVar1 = iVar5;
  if (bVar2) {
    iVar1 = -1;
  }
  *(int *)((long)param_1 + 0x354) = iVar1;
  if (!bVar2) {
    iVar5 = iVar5 + 9;
  }
  iVar1 = iVar5 + 6;
  if (*(char *)((long)param_1 + 0x337) == '\0') {
    iVar1 = iVar5;
    iVar5 = -1;
  }
  *(int *)(param_1 + 0x6b) = iVar5;
  iVar5 = iVar1;
  if (*(char *)(param_1 + 0x67) == '\0') {
    iVar5 = -1;
  }
  *(int *)((long)param_1 + 0x35c) = iVar5;
  if (*(char *)(param_1 + 0x67) != '\0') {
    iVar1 = iVar1 + 6;
  }
  bVar2 = *(char *)((long)param_1 + 0x339) == '\0';
  iVar5 = iVar1;
  if (bVar2) {
    iVar5 = -1;
  }
  *(int *)(param_1 + 0x6c) = iVar5;
  if (!bVar2) {
    iVar1 = iVar1 + 6;
  }
  iVar5 = iVar1;
  if (*(byte *)((long)param_1 + 0x33a) == 0) {
    iVar5 = -1;
  }
  *(int *)((long)param_1 + 0x364) = iVar5;
  iVar1 = iVar1 + (uint)*(byte *)((long)param_1 + 0x33a);
  iVar5 = iVar1 + (uint)*(byte *)((long)param_1 + 0x33b);
  if (*(byte *)((long)param_1 + 0x33b) == 0) {
    iVar1 = -1;
  }
  *(int *)(param_1 + 0x6d) = iVar1;
  *(int *)((long)param_1 + 0x36c) = iVar5;
  return;
}


// ==== 00fbdf38  FUN_00fbdf38  size=612

void FUN_00fbdf38(long param_1,undefined8 param_2,long *param_3,ulong *param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  float *pfVar4;
  ulong uVar5;
  ulong uVar6;
  float *pfVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  float *pfVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  float local_100 [2];
  undefined8 auStack_f8 [24];
  long local_38;
  
  local_38 = (long)*(int *)(param_1 + 0x36c);
  FUN_00fbf744(param_1 + 0x120,param_1 + 0x33c,local_100);
  FUN_00f6ced4(param_1,param_2,param_4);
  pfVar4 = (float *)*param_4;
  uVar1 = param_4[1];
  uVar5 = uVar1;
  if ((((ulong)pfVar4 & 3) == 0) &&
     (uVar5 = (ulong)-((uint)pfVar4 >> 2) & 3, (long)uVar1 <= (long)uVar5)) {
    uVar5 = uVar1;
  }
  uVar8 = uVar1 - uVar5;
  uVar6 = uVar8 + 3;
  if (-1 < (long)uVar8) {
    uVar6 = uVar8;
  }
  if (0 < (long)uVar5) {
    if ((uVar5 < 8) || ((pfVar4 < local_100 + uVar5 && (local_100 < pfVar4 + uVar5)))) {
      uVar9 = 0;
    }
    else {
      uVar9 = uVar5 & 0xfffffffffffffff8;
      pfVar7 = pfVar4 + 4;
      puVar11 = auStack_f8 + 1;
      uVar13 = uVar9;
      do {
        puVar2 = puVar11 + -1;
        uVar14 = puVar11[-2];
        uVar16 = puVar11[1];
        uVar15 = *puVar11;
        uVar13 = uVar13 - 8;
        puVar11 = puVar11 + 4;
        *(ulong *)(pfVar7 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar7 + -2) >> 0x20) /
                      (float)((ulong)*puVar2 >> 0x20),
                      (float)*(undefined8 *)(pfVar7 + -2) / (float)*puVar2);
        *(ulong *)(pfVar7 + -4) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar7 + -4) >> 0x20) /
                      (float)((ulong)uVar14 >> 0x20),
                      (float)*(undefined8 *)(pfVar7 + -4) / (float)uVar14);
        *(ulong *)(pfVar7 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar7 + 2) >> 0x20) /
                      (float)((ulong)uVar16 >> 0x20),
                      (float)*(undefined8 *)(pfVar7 + 2) / (float)uVar16);
        *(ulong *)pfVar7 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar7 >> 0x20) / (float)((ulong)uVar15 >> 0x20)
                      ,(float)*(undefined8 *)pfVar7 / (float)uVar15);
        pfVar7 = pfVar7 + 8;
      } while (uVar13 != 0);
      if (uVar5 == uVar9) goto LAB_00fbe014;
    }
    lVar10 = uVar5 - uVar9;
    pfVar7 = local_100 + uVar9;
    pfVar12 = pfVar4 + uVar9;
    do {
      lVar10 = lVar10 + -1;
      *pfVar12 = *pfVar12 / *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar12 = pfVar12 + 1;
    } while (lVar10 != 0);
  }
LAB_00fbe014:
  lVar10 = (uVar6 & 0xfffffffffffffffc) + uVar5;
  if (3 < (long)uVar8) {
    pfVar7 = local_100 + uVar5;
    pfVar12 = pfVar4 + uVar5;
    uVar9 = uVar5;
    do {
      uVar14 = *(undefined8 *)pfVar7;
      uVar9 = uVar9 + 4;
      *(ulong *)(pfVar12 + 2) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar12 + 2) >> 0x20) /
                    (float)((ulong)*(undefined8 *)(pfVar7 + 2) >> 0x20),
                    (float)*(undefined8 *)(pfVar12 + 2) / (float)*(undefined8 *)(pfVar7 + 2));
      *(ulong *)pfVar12 =
           CONCAT44((float)((ulong)*(undefined8 *)pfVar12 >> 0x20) / (float)((ulong)uVar14 >> 0x20),
                    (float)*(undefined8 *)pfVar12 / (float)uVar14);
      pfVar7 = pfVar7 + 4;
      pfVar12 = pfVar12 + 4;
    } while ((long)uVar9 < lVar10);
  }
  if (lVar10 < (long)uVar1) {
    uVar8 = (long)uVar8 % 4;
    if (7 < uVar8) {
      lVar3 = uVar5 + (uVar6 & 0xfffffffffffffffc);
      if ((local_100 + uVar1 <= pfVar4 + lVar3) || (pfVar4 + uVar1 <= local_100 + lVar3)) {
        uVar6 = uVar8 & 0xfffffffffffffff8;
        lVar10 = lVar10 + uVar6;
        pfVar7 = pfVar4 + lVar3 + 4;
        puVar11 = (undefined8 *)((long)auStack_f8 + lVar3 * 4 + 8);
        uVar5 = uVar6;
        do {
          puVar2 = puVar11 + -1;
          uVar14 = puVar11[-2];
          uVar16 = puVar11[1];
          uVar15 = *puVar11;
          uVar5 = uVar5 - 8;
          puVar11 = puVar11 + 4;
          *(ulong *)(pfVar7 + -2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar7 + -2) >> 0x20) /
                        (float)((ulong)*puVar2 >> 0x20),
                        (float)*(undefined8 *)(pfVar7 + -2) / (float)*puVar2);
          *(ulong *)(pfVar7 + -4) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar7 + -4) >> 0x20) /
                        (float)((ulong)uVar14 >> 0x20),
                        (float)*(undefined8 *)(pfVar7 + -4) / (float)uVar14);
          *(ulong *)(pfVar7 + 2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar7 + 2) >> 0x20) /
                        (float)((ulong)uVar16 >> 0x20),
                        (float)*(undefined8 *)(pfVar7 + 2) / (float)uVar16);
          *(ulong *)pfVar7 =
               CONCAT44((float)((ulong)*(undefined8 *)pfVar7 >> 0x20) /
                        (float)((ulong)uVar15 >> 0x20),(float)*(undefined8 *)pfVar7 / (float)uVar15)
          ;
          pfVar7 = pfVar7 + 8;
        } while (uVar5 != 0);
        if (uVar8 == uVar6) goto LAB_00fbe104;
      }
    }
    lVar3 = uVar1 - lVar10;
    pfVar4 = pfVar4 + lVar10;
    pfVar7 = local_100 + lVar10;
    do {
      lVar3 = lVar3 + -1;
      *pfVar4 = *pfVar4 / *pfVar7;
      pfVar4 = pfVar4 + 1;
      pfVar7 = pfVar7 + 1;
    } while (lVar3 != 0);
  }
LAB_00fbe104:
  lVar10 = param_3[2];
  if (param_3[1] <= param_3[2]) {
    lVar10 = param_3[1];
  }
  if (0 < lVar10) {
    lVar3 = param_3[3];
    pfVar4 = (float *)*param_3;
    pfVar7 = local_100;
    do {
      lVar10 = lVar10 + -1;
      *pfVar4 = 1.0 / *pfVar7;
      pfVar4 = pfVar4 + lVar3 + 1;
      pfVar7 = pfVar7 + 1;
    } while (lVar10 != 0);
  }
  return;
}


// ==== 00fbe19c  FUN_00fbe19c  size=692

void FUN_00fbe19c(char *param_1,long param_2,float *param_3,undefined8 *param_4,long *param_5,
                 long *param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float *pfVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  double dVar24;
  undefined1 auVar25 [16];
  float fVar26;
  undefined8 uVar27;
  float fVar28;
  
  fVar23 = *param_3;
  fVar22 = param_3[1];
  fVar21 = param_3[2];
  uVar27 = *param_4;
  fVar20 = *(float *)(param_4 + 1);
  if (*param_1 != '\0') {
    pfVar7 = (float *)*param_6;
    *pfVar7 = (*(float *)(param_1 + 0x20) - *(float *)(param_2 + 0x20)) / fVar23;
    pfVar7[1] = (*(float *)(param_1 + 0x24) - *(float *)(param_2 + 0x24)) / fVar22;
    pfVar7[2] = (*(float *)(param_1 + 0x28) - *(float *)(param_2 + 0x28)) / fVar21;
  }
  fVar26 = (float)uVar27;
  fVar28 = (float)((ulong)uVar27 >> 0x20);
  if (param_1[1] != '\0') {
    fVar15 = *(float *)(param_1 + 0x1c);
    fVar10 = -(float)*(undefined8 *)(param_2 + 0x10);
    fVar11 = -(float)((ulong)*(undefined8 *)(param_2 + 0x10) >> 0x20);
    fVar13 = -*(float *)(param_2 + 0x18);
    fVar12 = *(float *)(param_2 + 0x1c);
    fVar17 = *(float *)(param_1 + 0x10);
    fVar18 = fVar10 * fVar10;
    fVar19 = fVar11 * fVar11;
    auVar5._4_4_ = fVar19;
    auVar5._0_4_ = fVar18;
    auVar5._8_4_ = fVar13 * fVar13;
    auVar5._12_4_ = fVar12 * fVar12;
    auVar6._4_4_ = fVar19;
    auVar6._0_4_ = fVar18;
    auVar6._8_4_ = fVar13 * fVar13;
    auVar6._12_4_ = fVar12 * fVar12;
    auVar25 = NEON_ext(auVar5,auVar6,8,1);
    fVar18 = SQRT(fVar18 + fVar19 + auVar25._0_4_ + auVar25._4_4_);
    fVar10 = fVar10 / fVar18;
    fVar11 = fVar11 / fVar18;
    fVar13 = fVar13 / fVar18;
    fVar12 = fVar12 / fVar18;
    fVar18 = (float)*(undefined8 *)(param_1 + 0x14);
    fVar16 = (float)((ulong)*(undefined8 *)(param_1 + 0x14) >> 0x20);
    auVar25._4_4_ = fVar11;
    auVar25._0_4_ = fVar10;
    auVar25._8_4_ = fVar13;
    auVar25._12_4_ = fVar12;
    auVar14._4_4_ = fVar11;
    auVar14._0_4_ = fVar10;
    auVar14._8_4_ = fVar13;
    auVar14._12_4_ = fVar12;
    auVar25 = NEON_ext(auVar25,auVar14,8,1);
    auVar1._4_4_ = fVar11;
    auVar1._0_4_ = fVar10;
    auVar1._8_4_ = fVar13;
    auVar1._12_4_ = fVar12;
    auVar2._4_4_ = fVar11;
    auVar2._0_4_ = fVar10;
    auVar2._8_4_ = fVar13;
    auVar2._12_4_ = fVar12;
    auVar14 = NEON_ext(auVar1,auVar2,4,1);
    dVar24 = (double)CONCAT44(fVar11 * fVar15 + fVar18 * fVar12 + fVar16 * fVar10,
                              fVar10 * fVar15 + fVar17 * fVar12 + fVar18 * auVar25._0_4_) -
             (double)CONCAT44(fVar17 * auVar14._4_4_,fVar16 * auVar14._0_4_);
    fVar19 = (fVar15 * fVar13 + fVar16 * fVar12 + fVar17 * fVar11) - fVar18 * fVar10;
    fVar12 = ((fVar15 * fVar12 - fVar17 * fVar10) - fVar18 * fVar11) - fVar16 * fVar13;
    fVar11 = SUB84(dVar24,0);
    fVar18 = fVar11 * fVar11;
    fVar13 = (float)((ulong)dVar24 >> 0x20);
    fVar10 = fVar13 * fVar13;
    auVar3._4_4_ = fVar10;
    auVar3._0_4_ = fVar18;
    auVar3._8_4_ = fVar19 * fVar19;
    auVar3._12_4_ = fVar12 * fVar12;
    auVar4._4_4_ = fVar10;
    auVar4._0_4_ = fVar18;
    auVar4._8_4_ = fVar19 * fVar19;
    auVar4._12_4_ = fVar12 * fVar12;
    auVar25 = NEON_ext(auVar3,auVar4,8,1);
    fVar18 = SQRT(fVar18 + fVar10 + auVar25._0_4_ + auVar25._4_4_);
    fVar11 = fVar11 / fVar18;
    fVar13 = fVar13 / fVar18;
    fVar19 = fVar19 / fVar18;
    fVar12 = fVar12 / fVar18;
    fVar18 = fVar11 * fVar11 + fVar19 * fVar19 + fVar13 * fVar13;
    if (9.9999994e-11 <= fVar18) {
      if (1e-05 <= ABS(fVar12)) {
        fVar10 = atanf(SQRT(fVar18) / fVar12);
        fVar10 = fVar10 + fVar10;
      }
      else if (fVar12 <= 0.0) {
        fVar10 = -3.1415927;
      }
      else {
        fVar10 = 3.1415927;
      }
      fVar10 = fVar10 / SQRT(fVar18);
    }
    else {
      fVar10 = 2.0 / fVar12 + (fVar18 * -0.6666667) / (fVar12 * fVar12 * fVar12);
    }
    lVar9 = *param_6;
    lVar8 = 0;
    if (*param_1 != '\0') {
      lVar8 = 0xc;
    }
    *(undefined8 *)(lVar9 + lVar8) = CONCAT44((fVar13 * fVar10) / fVar28,(fVar11 * fVar10) / fVar26)
    ;
    *(float *)((undefined8 *)(lVar9 + lVar8) + 1) = (fVar19 * fVar10) / fVar20;
  }
  if (*param_1 != '\0') {
    pfVar7 = (float *)*param_5;
    lVar8 = param_5[3];
    *pfVar7 = 1.0 / fVar23;
    pfVar7[lVar8 + 1] = 1.0 / fVar22;
    pfVar7[lVar8 * 2 + 2] = 1.0 / fVar21;
  }
  if (param_1[1] != '\0') {
    lVar8 = param_5[3];
    pfVar7 = (float *)(*param_5 + param_5[2] * 4 + lVar8 * (param_5[1] + -3) * 4 + -0xc);
    *pfVar7 = 1.0 / fVar26;
    pfVar7[lVar8 + 1] = 1.0 / fVar28;
    pfVar7[lVar8 * 2 + 2] = 1.0 / fVar20;
  }
  return;
}


// ==== 00fbe450  FUN_00fbe450  size=1528

void FUN_00fbe450(long param_1,long param_2,long *param_3,ulong *param_4)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  bool bVar6;
  ulong uVar7;
  float *pfVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  undefined8 *puVar13;
  float *pfVar14;
  float *pfVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  undefined8 *puVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  float fVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  float local_100 [2];
  undefined8 auStack_f8 [15];
  long local_80;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  lVar23 = (long)*(int *)(param_1 + 0x180);
  local_80 = lVar23;
  bVar2 = *(byte *)(param_1 + 2);
  uVar24 = (ulong)bVar2;
  uVar22 = lVar23 - uVar24;
  uVar25 = uVar22 & (long)uVar22 >> 0x3f;
  uVar7 = uVar22 - uVar25;
  uVar9 = uVar7 + 3;
  if (-1 < (long)uVar7) {
    uVar9 = uVar7;
  }
  lVar12 = (uVar9 & 0xfffffffffffffffc) + uVar25;
  if (3 < (long)uVar7) {
    lVar18 = lVar12;
    if ((long)uVar7 < 8) {
      lVar18 = uVar25 + 4;
    }
    memcpy(local_100 + uVar25,(void *)(uVar25 * 4 + param_1 + 0xf0),
           (lVar18 + ~uVar25) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar12 < (long)uVar22) {
    memcpy(local_100 + lVar12,(void *)(((long)uVar9 >> 2) * 0x10 + uVar25 * 4 + param_1 + 0xf0),
           (((lVar23 - uVar25) - uVar24) - (uVar9 & 0xfffffffffffffffc)) * 4);
  }
  if (bVar2 != 0) {
    local_100[uVar22] = *(float *)(param_1 + 0x184);
  }
  uVar7 = *param_4;
  uVar9 = uVar22;
  if (((uVar7 & 3) == 0) && (uVar9 = (ulong)-((uint)uVar7 >> 2) & 3, (long)uVar22 <= (long)uVar9)) {
    uVar9 = uVar22;
  }
  uVar16 = uVar22 - uVar9;
  uVar25 = uVar16 + 3;
  if (-1 < (long)uVar16) {
    uVar25 = uVar16;
  }
  uVar11 = uVar25 & 0xfffffffffffffffc;
  if (0 < (long)uVar9) {
    if (uVar9 < 8) {
      uVar17 = 0;
    }
    else {
      uVar21 = uVar7 + uVar9 * 4;
      lVar12 = uVar9 * 4 + 0x30;
      uVar17 = 0;
      if (((ulong)(param_1 + lVar12) <= uVar7 || uVar21 <= param_1 + 0x30U) &&
         ((ulong)(param_2 + lVar12) <= uVar7 || uVar21 <= param_2 + 0x30U)) {
        uVar17 = uVar9 & 0xfffffffffffffff8;
        puVar10 = (undefined8 *)(uVar7 + 0x10);
        puVar13 = (undefined8 *)(param_1 + 0x40);
        puVar20 = (undefined8 *)(param_2 + 0x40);
        uVar21 = uVar17;
        do {
          puVar4 = puVar13 + -1;
          uVar26 = puVar13[-2];
          uVar28 = puVar13[1];
          uVar27 = *puVar13;
          puVar5 = puVar20 + -1;
          uVar30 = puVar20[-2];
          uVar32 = puVar20[1];
          uVar31 = *puVar20;
          puVar13 = puVar13 + 4;
          uVar21 = uVar21 - 8;
          puVar20 = puVar20 + 4;
          puVar10[-1] = CONCAT44((float)((ulong)*puVar4 >> 0x20) - (float)((ulong)*puVar5 >> 0x20),
                                 (float)*puVar4 - (float)*puVar5);
          puVar10[-2] = CONCAT44((float)((ulong)uVar26 >> 0x20) - (float)((ulong)uVar30 >> 0x20),
                                 (float)uVar26 - (float)uVar30);
          puVar10[1] = CONCAT44((float)((ulong)uVar28 >> 0x20) - (float)((ulong)uVar32 >> 0x20),
                                (float)uVar28 - (float)uVar32);
          *puVar10 = CONCAT44((float)((ulong)uVar27 >> 0x20) - (float)((ulong)uVar31 >> 0x20),
                              (float)uVar27 - (float)uVar31);
          puVar10 = puVar10 + 4;
        } while (uVar21 != 0);
        if (uVar9 == uVar17) goto LAB_00fbe550;
      }
    }
    lVar12 = uVar17 * 4 + 0x30;
    lVar18 = uVar9 - uVar17;
    pfVar8 = (float *)(param_2 + lVar12);
    pfVar14 = (float *)(param_1 + lVar12);
    pfVar15 = (float *)(uVar7 + uVar17 * 4);
    do {
      lVar18 = lVar18 + -1;
      *pfVar15 = *pfVar14 - *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar14 = pfVar14 + 1;
      pfVar15 = pfVar15 + 1;
    } while (lVar18 != 0);
  }
LAB_00fbe550:
  lVar12 = uVar11 + uVar9;
  if (3 < (long)uVar16) {
    lVar18 = uVar9 * 4 + 0x30;
    puVar10 = (undefined8 *)(param_2 + lVar18);
    puVar13 = (undefined8 *)(param_1 + lVar18);
    puVar20 = (undefined8 *)(uVar7 + uVar9 * 4);
    uVar16 = uVar9;
    do {
      uVar26 = *puVar13;
      uVar27 = *puVar10;
      uVar16 = uVar16 + 4;
      puVar20[1] = CONCAT44((float)((ulong)puVar13[1] >> 0x20) - (float)((ulong)puVar10[1] >> 0x20),
                            (float)puVar13[1] - (float)puVar10[1]);
      *puVar20 = CONCAT44((float)((ulong)uVar26 >> 0x20) - (float)((ulong)uVar27 >> 0x20),
                          (float)uVar26 - (float)uVar27);
      puVar10 = puVar10 + 2;
      puVar13 = puVar13 + 2;
      puVar20 = puVar20 + 2;
    } while ((long)uVar16 < lVar12);
  }
  if (lVar12 < (long)uVar22) {
    uVar16 = ((lVar23 - uVar9) - uVar24) - uVar11;
    if (7 < uVar16) {
      uVar21 = uVar7 + (uVar9 + uVar11) * 4;
      lVar19 = ((long)uVar25 >> 2) * 0x10;
      lVar18 = lVar23 * 4 + ((ulong)bVar2 & 0x3f) * -4 + 0x30;
      lVar1 = lVar19 + uVar9 * 4 + 0x30;
      uVar25 = uVar7 + uVar22 * 4;
      if (((ulong)(param_1 + lVar18) <= uVar21 || uVar25 <= (ulong)(param_1 + lVar1)) &&
         ((ulong)(param_2 + lVar18) <= uVar21 || uVar25 <= (ulong)(param_2 + lVar1))) {
        uVar25 = uVar16 & 0xfffffffffffffff8;
        lVar18 = lVar19 + uVar9 * 4 + 0x40;
        lVar12 = lVar12 + uVar25;
        puVar10 = (undefined8 *)(uVar7 + (uVar9 + uVar11) * 4 + 0x10);
        puVar13 = (undefined8 *)(param_2 + lVar18);
        puVar20 = (undefined8 *)(param_1 + lVar18);
        uVar9 = uVar25;
        do {
          puVar4 = puVar20 + -1;
          uVar26 = puVar20[-2];
          uVar28 = puVar20[1];
          uVar27 = *puVar20;
          puVar5 = puVar13 + -1;
          uVar30 = puVar13[-2];
          uVar32 = puVar13[1];
          uVar31 = *puVar13;
          uVar9 = uVar9 - 8;
          puVar13 = puVar13 + 4;
          puVar20 = puVar20 + 4;
          puVar10[-1] = CONCAT44((float)((ulong)*puVar4 >> 0x20) - (float)((ulong)*puVar5 >> 0x20),
                                 (float)*puVar4 - (float)*puVar5);
          puVar10[-2] = CONCAT44((float)((ulong)uVar26 >> 0x20) - (float)((ulong)uVar30 >> 0x20),
                                 (float)uVar26 - (float)uVar30);
          puVar10[1] = CONCAT44((float)((ulong)uVar28 >> 0x20) - (float)((ulong)uVar32 >> 0x20),
                                (float)uVar28 - (float)uVar32);
          *puVar10 = CONCAT44((float)((ulong)uVar27 >> 0x20) - (float)((ulong)uVar31 >> 0x20),
                              (float)uVar27 - (float)uVar31);
          puVar10 = puVar10 + 4;
        } while (uVar9 != 0);
        if (uVar16 == uVar25) goto LAB_00fbe5e0;
      }
    }
    lVar18 = lVar12 * 4 + 0x30;
    lVar23 = (lVar12 + uVar24) - lVar23;
    pfVar8 = (float *)(uVar7 + lVar12 * 4);
    pfVar14 = (float *)(param_2 + lVar18);
    pfVar15 = (float *)(param_1 + lVar18);
    do {
      bVar6 = lVar23 != -1;
      lVar23 = lVar23 + 1;
      *pfVar8 = *pfVar15 - *pfVar14;
      pfVar8 = pfVar8 + 1;
      pfVar14 = pfVar14 + 1;
      pfVar15 = pfVar15 + 1;
    } while (bVar6);
  }
LAB_00fbe5e0:
  if (*(char *)(param_1 + 2) != '\0') {
    *(float *)(*param_4 + uVar22 * 4) = *(float *)(param_1 + 0xc0) - *(float *)(param_2 + 0xc0);
  }
  uVar9 = *param_4;
  uVar7 = param_4[1];
  uVar22 = uVar7;
  if (((uVar9 & 3) == 0) && (uVar22 = (ulong)-((uint)uVar9 >> 2) & 3, (long)uVar7 <= (long)uVar22))
  {
    uVar22 = uVar7;
  }
  uVar25 = uVar7 - uVar22;
  uVar24 = uVar25 + 3;
  if (-1 < (long)uVar25) {
    uVar24 = uVar25;
  }
  if (0 < (long)uVar22) {
    if (uVar22 < 8) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar22 & 0xfffffffffffffff8;
      puVar10 = (undefined8 *)(uVar9 + 0x10);
      puVar13 = auStack_f8 + 1;
      uVar16 = uVar11;
      do {
        puVar20 = puVar13 + -1;
        uVar26 = puVar13[-2];
        uVar28 = puVar13[1];
        uVar27 = *puVar13;
        uVar16 = uVar16 - 8;
        puVar13 = puVar13 + 4;
        puVar10[-1] = CONCAT44((float)((ulong)puVar10[-1] >> 0x20) /
                               (float)((ulong)*puVar20 >> 0x20),(float)puVar10[-1] / (float)*puVar20
                              );
        puVar10[-2] = CONCAT44((float)((ulong)puVar10[-2] >> 0x20) / (float)((ulong)uVar26 >> 0x20),
                               (float)puVar10[-2] / (float)uVar26);
        puVar10[1] = CONCAT44((float)((ulong)puVar10[1] >> 0x20) / (float)((ulong)uVar28 >> 0x20),
                              (float)puVar10[1] / (float)uVar28);
        *puVar10 = CONCAT44((float)((ulong)*puVar10 >> 0x20) / (float)((ulong)uVar27 >> 0x20),
                            (float)*puVar10 / (float)uVar27);
        puVar10 = puVar10 + 4;
      } while (uVar16 != 0);
      if (uVar22 == uVar11) goto LAB_00fbe7c4;
    }
    lVar23 = uVar22 - uVar11;
    pfVar8 = local_100 + uVar11;
    pfVar14 = (float *)(uVar9 + uVar11 * 4);
    do {
      lVar23 = lVar23 + -1;
      *pfVar14 = *pfVar14 / *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar14 = pfVar14 + 1;
    } while (lVar23 != 0);
  }
LAB_00fbe7c4:
  lVar23 = (uVar24 & 0xfffffffffffffffc) + uVar22;
  if (3 < (long)uVar25) {
    pfVar8 = local_100 + uVar22;
    puVar10 = (undefined8 *)(uVar9 + uVar22 * 4);
    uVar16 = uVar22;
    do {
      uVar26 = *(undefined8 *)pfVar8;
      uVar16 = uVar16 + 4;
      puVar10[1] = CONCAT44((float)((ulong)puVar10[1] >> 0x20) /
                            (float)((ulong)*(undefined8 *)(pfVar8 + 2) >> 0x20),
                            (float)puVar10[1] / (float)*(undefined8 *)(pfVar8 + 2));
      *puVar10 = CONCAT44((float)((ulong)*puVar10 >> 0x20) / (float)((ulong)uVar26 >> 0x20),
                          (float)*puVar10 / (float)uVar26);
      pfVar8 = pfVar8 + 4;
      puVar10 = puVar10 + 2;
    } while ((long)uVar16 < lVar23);
  }
  if (lVar23 < (long)uVar7) {
    uVar25 = (long)uVar25 % 4;
    if (7 < uVar25) {
      lVar12 = (uVar22 + (uVar24 & 0xfffffffffffffffc)) * 4;
      uVar24 = uVar25 & 0xfffffffffffffff8;
      lVar23 = lVar23 + uVar24;
      puVar13 = (undefined8 *)(uVar9 + lVar12 + 0x10);
      puVar10 = (undefined8 *)((long)auStack_f8 + lVar12 + 8);
      uVar22 = uVar24;
      do {
        puVar20 = puVar10 + -1;
        uVar26 = puVar10[-2];
        uVar28 = puVar10[1];
        uVar27 = *puVar10;
        uVar22 = uVar22 - 8;
        puVar10 = puVar10 + 4;
        puVar13[-1] = CONCAT44((float)((ulong)puVar13[-1] >> 0x20) /
                               (float)((ulong)*puVar20 >> 0x20),(float)puVar13[-1] / (float)*puVar20
                              );
        puVar13[-2] = CONCAT44((float)((ulong)puVar13[-2] >> 0x20) / (float)((ulong)uVar26 >> 0x20),
                               (float)puVar13[-2] / (float)uVar26);
        puVar13[1] = CONCAT44((float)((ulong)puVar13[1] >> 0x20) / (float)((ulong)uVar28 >> 0x20),
                              (float)puVar13[1] / (float)uVar28);
        *puVar13 = CONCAT44((float)((ulong)*puVar13 >> 0x20) / (float)((ulong)uVar27 >> 0x20),
                            (float)*puVar13 / (float)uVar27);
        puVar13 = puVar13 + 4;
      } while (uVar22 != 0);
      if (uVar25 == uVar24) goto LAB_00fbe890;
    }
    lVar12 = uVar7 - lVar23;
    pfVar8 = (float *)(uVar9 + lVar23 * 4);
    pfVar14 = local_100 + lVar23;
    do {
      lVar12 = lVar12 + -1;
      *pfVar8 = *pfVar8 / *pfVar14;
      pfVar8 = pfVar8 + 1;
      pfVar14 = pfVar14 + 1;
    } while (lVar12 != 0);
  }
LAB_00fbe890:
  uVar9 = param_3[2];
  if (param_3[1] <= param_3[2]) {
    uVar9 = param_3[1];
  }
  if (0 < (long)uVar9) {
    lVar23 = param_3[3];
    pfVar8 = (float *)*param_3;
    if (uVar9 == 1) {
      uVar22 = 0;
    }
    else {
      uVar7 = 0;
      uVar22 = uVar9 & 0xfffffffffffffffe;
      pfVar14 = pfVar8;
      do {
        pfVar15 = local_100 + uVar7;
        fVar29 = local_100[uVar7 + 1];
        uVar7 = uVar7 + 2;
        *pfVar14 = 1.0 / *pfVar15;
        pfVar14[lVar23 + 1] = 1.0 / fVar29;
        pfVar14 = pfVar14 + lVar23 * 2 + 2;
      } while (uVar22 != uVar7);
      if (uVar9 == uVar22) goto LAB_00fbe944;
    }
    lVar12 = uVar9 - uVar22;
    pfVar8 = pfVar8 + uVar22 * (lVar23 + 1);
    pfVar14 = local_100 + uVar22;
    do {
      lVar12 = lVar12 + -1;
      *pfVar8 = 1.0 / *pfVar14;
      pfVar8 = pfVar8 + lVar23 + 1;
      pfVar14 = pfVar14 + 1;
    } while (lVar12 != 0);
  }
LAB_00fbe944:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00fbea48  FUN_00fbea48  size=3324

void FUN_00fbea48(float param_1,float param_2,float param_3,float param_4,ulong param_5,
                 float *param_6,int param_7,undefined8 param_8,long param_9,ulong *param_10,
                 long *param_11,long *param_12)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float *pfVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  int iVar29;
  ulong uVar30;
  float *pfVar31;
  long lVar32;
  ulong uVar33;
  undefined8 *puVar34;
  ulong uVar35;
  int iVar36;
  ulong uVar37;
  int iVar38;
  float *pfVar39;
  long lVar40;
  ulong uVar41;
  long lVar42;
  long lVar43;
  long lVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  undefined8 uVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  undefined8 uVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  double dVar63;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  float fVar66;
  float fVar67;
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  float fVar72;
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  undefined1 auVar78 [16];
  float fVar79;
  float fVar80;
  undefined1 auVar81 [16];
  float fVar82;
  undefined1 auStack_d8 [8];
  long *local_d0;
  undefined4 *puStack_c8;
  undefined1 *local_c0;
  long *local_b8;
  long alStack_b0 [2];
  long local_a0;
  undefined4 local_98 [2];
  
  local_98[0] = 0;
  alStack_b0[0] = *param_11;
  local_d0 = alStack_b0;
  puStack_c8 = local_98;
  local_a0 = param_11[3];
  local_c0 = auStack_d8;
  local_b8 = param_11;
  FUN_00f37ce0(&local_d0);
  if (param_5 != 0) {
    uVar28 = 0;
    iVar29 = 0;
    uVar37 = (ulong)(param_2 < 0.0);
    do {
      iVar36 = (int)uVar37;
      if (uVar28 + (param_2 < 0.0) < param_5) {
        pfVar4 = param_6 + uVar28 * 8;
        pfVar39 = (float *)(param_9 + uVar28 * 0xc);
        uVar6 = (int)uVar28 * 6;
        pfVar1 = pfVar4 + 4;
        pfVar2 = pfVar4 + 5;
        pfVar3 = pfVar4 + 6;
        uVar30 = (ulong)(uVar6 + 3);
        do {
          if ((*param_10 >> (uVar37 + uVar28 * param_5 & 0x3f) & 1) != 0) {
            if (uVar28 == uVar37) {
              uVar50 = *(undefined8 *)(pfVar39 + 1);
              fVar56 = (float)*(undefined8 *)(pfVar4 + 2);
              fVar58 = (float)((ulong)*(undefined8 *)(pfVar4 + 2) >> 0x20);
              fVar53 = (float)*(undefined8 *)pfVar4;
              fVar55 = (float)((ulong)*(undefined8 *)pfVar4 >> 0x20);
              fVar46 = *pfVar1;
              fVar52 = *pfVar2;
              fVar54 = *pfVar3;
              fVar47 = *pfVar39 * *pfVar39;
              fVar45 = (float)uVar50;
              fVar48 = (float)((ulong)uVar50 >> 0x20);
              uVar50 = CONCAT44(fVar48 * fVar48,fVar45 * fVar45);
              fVar45 = param_4;
              fVar48 = param_2;
            }
            else {
              pfVar25 = param_6 + uVar37 * 8;
              fVar52 = pfVar4[2];
              fVar51 = -(float)*(undefined8 *)pfVar25;
              fVar49 = -(float)((ulong)*(undefined8 *)pfVar25 >> 0x20);
              fVar60 = -pfVar25[2];
              pfVar31 = (float *)(param_9 + uVar37 * 0xc);
              uVar59 = *(undefined8 *)(pfVar31 + 1);
              uVar50 = *(undefined8 *)(pfVar39 + 1);
              fVar72 = pfVar25[3];
              fVar61 = pfVar25[5];
              fVar76 = pfVar25[6];
              fVar47 = *pfVar39 - *pfVar31;
              fVar73 = (float)uVar50 - (float)uVar59;
              fVar74 = (float)((ulong)uVar50 >> 0x20) - (float)((ulong)uVar59 >> 0x20);
              auVar78._0_4_ = fVar51 * fVar51;
              auVar78._4_4_ = fVar49 * fVar49;
              auVar78._8_4_ = fVar60 * fVar60;
              auVar78._12_4_ = fVar72 * fVar72;
              auVar64 = NEON_ext(auVar78,auVar78,8,1);
              fVar57 = pfVar25[4];
              fVar46 = SQRT(auVar78._0_4_ + auVar78._4_4_ + auVar64._0_4_ + auVar64._4_4_);
              fVar45 = pfVar4[3];
              fVar48 = *pfVar4;
              fVar54 = pfVar4[1];
              fVar51 = fVar51 / fVar46;
              fVar49 = fVar49 / fVar46;
              fVar60 = fVar60 / fVar46;
              fVar72 = fVar72 / fVar46;
              fVar75 = fVar76 * fVar51 - fVar57 * fVar60;
              fVar46 = fVar61 * fVar60 - fVar76 * fVar49;
              fVar62 = fVar57 * fVar49 - fVar61 * fVar51;
              fVar75 = fVar75 + fVar75;
              fVar46 = fVar46 + fVar46;
              fVar62 = fVar62 + fVar62;
              fVar58 = ((fVar45 * fVar72 - fVar48 * fVar51) - fVar54 * fVar49) - fVar52 * fVar60;
              fVar53 = (fVar45 * fVar51 + fVar48 * fVar72 + fVar54 * fVar60) - fVar52 * fVar49;
              fVar55 = (fVar45 * fVar49 + fVar54 * fVar72 + fVar52 * fVar51) - fVar48 * fVar60;
              fVar56 = (fVar52 * fVar72 + fVar45 * fVar60 + fVar48 * fVar49) - fVar54 * fVar51;
              fVar57 = (fVar46 * fVar72 - fVar57) + (fVar62 * fVar49 - fVar75 * fVar60);
              fVar60 = (fVar46 * fVar60 - fVar62 * fVar51) + (fVar75 * fVar72 - fVar61);
              fVar49 = (fVar75 * fVar51 - fVar46 * fVar49) + (fVar62 * fVar72 - fVar76);
              fVar75 = fVar48 * fVar60 - fVar54 * fVar57;
              fVar72 = fVar54 * fVar49 - fVar52 * fVar60;
              fVar61 = fVar52 * fVar57 - fVar48 * fVar49;
              fVar75 = fVar75 + fVar75;
              fVar72 = fVar72 + fVar72;
              fVar61 = fVar61 + fVar61;
              fVar46 = fVar53 * fVar53;
              fVar51 = fVar55 * fVar55;
              auVar64._4_4_ = fVar51;
              auVar64._0_4_ = fVar46;
              auVar64._8_4_ = fVar56 * fVar56;
              auVar64._12_4_ = fVar58 * fVar58;
              auVar68._4_4_ = fVar51;
              auVar68._0_4_ = fVar46;
              auVar68._8_4_ = fVar56 * fVar56;
              auVar68._12_4_ = fVar58 * fVar58;
              auVar64 = NEON_ext(auVar64,auVar68,8,1);
              fVar47 = fVar47 * fVar47;
              fVar51 = SQRT(fVar46 + fVar51 + auVar64._0_4_ + auVar64._4_4_);
              fVar46 = *pfVar1 + fVar45 + fVar72 * fVar57 + (fVar54 * fVar75 - fVar52 * fVar61);
              fVar52 = *pfVar2 + fVar45 + fVar61 * fVar60 + (fVar52 * fVar72 - fVar48 * fVar75);
              fVar54 = *pfVar3 + (fVar48 * fVar61 - fVar54 * fVar72) + fVar45 + fVar75 * fVar49;
              fVar53 = fVar53 / fVar51;
              fVar55 = fVar55 / fVar51;
              fVar56 = fVar56 / fVar51;
              fVar58 = fVar58 / fVar51;
              uVar50 = CONCAT44(fVar74 * fVar74,fVar73 * fVar73);
              fVar45 = param_3;
              fVar48 = param_1;
            }
            uVar59 = NEON_rev64(uVar50,4);
            fVar60 = fVar52 + fVar52 * fVar54 * fVar54;
            fVar49 = SQRT(fVar46 + fVar46 * fVar60);
            fVar57 = 1.1920929e-07;
            fVar51 = 1.1920929e-07;
            if (fVar49 != 0.0) {
              fVar57 = fVar49;
              fVar51 = fVar46;
            }
            fVar47 = SQRT(fVar47 + (float)uVar50 + (float)uVar59);
            fVar46 = -fVar48;
            if (fVar47 <= fVar57) {
              fVar46 = fVar48;
            }
            fVar49 = fVar51 + fVar51 * fVar60;
            *(float *)(*param_12 + (long)iVar29 * 4) = fVar45 * ((fVar47 + fVar46) - fVar57);
            fVar48 = fVar52;
            fVar46 = fVar51;
            fVar47 = fVar54;
            if (0.0 < fVar49) {
              fVar49 = SQRT(fVar49);
              fVar46 = fVar51 / fVar49;
              fVar48 = fVar52 / fVar49;
              fVar47 = fVar54 / fVar49;
            }
            iVar38 = (int)uVar37;
            if (param_7 == 0 && uVar28 == uVar37 || param_7 == 1 && uVar28 == 0) {
              if ((param_7 == 1) && (uVar37 != 0)) {
                pfVar25 = param_6 + uVar37 * 8;
                fVar51 = param_6[3];
                fVar55 = -(float)*(undefined8 *)pfVar25;
                fVar56 = -(float)((ulong)*(undefined8 *)pfVar25 >> 0x20);
                fVar58 = -pfVar25[2];
                fVar57 = pfVar25[3];
                fVar53 = *param_6;
                fVar54 = fVar55 * fVar55;
                fVar52 = fVar56 * fVar56;
                auVar21._4_4_ = fVar52;
                auVar21._0_4_ = fVar54;
                auVar21._8_4_ = fVar58 * fVar58;
                auVar21._12_4_ = fVar57 * fVar57;
                auVar22._4_4_ = fVar52;
                auVar22._0_4_ = fVar54;
                auVar22._8_4_ = fVar58 * fVar58;
                auVar22._12_4_ = fVar57 * fVar57;
                auVar64 = NEON_ext(auVar21,auVar22,8,1);
                fVar54 = SQRT(fVar54 + fVar52 + auVar64._0_4_ + auVar64._4_4_);
                fVar55 = fVar55 / fVar54;
                fVar56 = fVar56 / fVar54;
                fVar58 = fVar58 / fVar54;
                fVar57 = fVar57 / fVar54;
                fVar49 = (float)((ulong)*(undefined8 *)(param_6 + 1) >> 0x20);
                fVar54 = (float)*(undefined8 *)(param_6 + 1);
                auVar14._4_4_ = fVar56;
                auVar14._0_4_ = fVar55;
                auVar14._8_4_ = fVar58;
                auVar14._12_4_ = fVar57;
                auVar15._4_4_ = fVar56;
                auVar15._0_4_ = fVar55;
                auVar15._8_4_ = fVar58;
                auVar15._12_4_ = fVar57;
                auVar64 = NEON_ext(auVar14,auVar15,8,1);
                auVar16._4_4_ = fVar56;
                auVar16._0_4_ = fVar55;
                auVar16._8_4_ = fVar58;
                auVar16._12_4_ = fVar57;
                auVar17._4_4_ = fVar56;
                auVar17._0_4_ = fVar55;
                auVar17._8_4_ = fVar58;
                auVar17._12_4_ = fVar57;
                auVar68 = NEON_ext(auVar16,auVar17,4,1);
                dVar63 = (double)CONCAT44(fVar56 * fVar51 + fVar54 * fVar57 + fVar49 * fVar55,
                                          fVar55 * fVar51 + fVar53 * fVar57 + fVar54 * auVar64._0_4_
                                         ) -
                         (double)CONCAT44(fVar53 * auVar68._4_4_,fVar49 * auVar68._0_4_);
                fVar52 = (fVar51 * fVar58 + fVar49 * fVar57 + fVar53 * fVar56) - fVar54 * fVar55;
                fVar56 = ((fVar51 * fVar57 - fVar53 * fVar55) - fVar54 * fVar56) - fVar49 * fVar58;
                fVar51 = SUB84(dVar63,0);
                fVar54 = fVar51 * fVar51;
                fVar55 = (float)((ulong)dVar63 >> 0x20);
                fVar53 = fVar55 * fVar55;
                auVar8._4_4_ = fVar53;
                auVar8._0_4_ = fVar54;
                auVar8._8_4_ = fVar52 * fVar52;
                auVar8._12_4_ = fVar56 * fVar56;
                auVar9._4_4_ = fVar53;
                auVar9._0_4_ = fVar54;
                auVar9._8_4_ = fVar52 * fVar52;
                auVar9._12_4_ = fVar56 * fVar56;
                auVar64 = NEON_ext(auVar8,auVar9,8,1);
                fVar54 = SQRT(fVar54 + fVar53 + auVar64._0_4_ + auVar64._4_4_);
                fVar51 = fVar51 / fVar54;
                fVar55 = fVar55 / fVar54;
                fVar52 = fVar52 / fVar54;
                fVar56 = fVar56 / fVar54;
                fVar53 = fVar55 + fVar55;
                fVar58 = fVar52 + fVar52;
                fVar57 = (fVar51 + fVar51) * fVar56;
                fVar54 = (fVar51 + fVar51) * fVar51;
                fVar47 = -fVar47;
                pfVar25 = (float *)(*param_11 + param_11[3] * (long)iVar29 * 4 +
                                   (ulong)(uint)(iVar38 * 6) * 4);
                *pfVar25 = ((fVar58 * fVar51 - fVar53 * fVar56) * fVar47 -
                           fVar48 * (fVar53 * fVar51 + fVar58 * fVar56)) -
                           (1.0 - (fVar53 * fVar55 + fVar58 * fVar52)) * fVar46;
                pfVar25[1] = ((fVar58 * fVar55 + fVar57) * fVar47 -
                             fVar48 * (1.0 - (fVar54 + fVar58 * fVar52))) -
                             (fVar53 * fVar51 - fVar58 * fVar56) * fVar46;
                pfVar25[2] = ((1.0 - (fVar54 + fVar53 * fVar55)) * fVar47 -
                             fVar48 * (fVar58 * fVar55 - fVar57)) -
                             (fVar58 * fVar51 + fVar53 * fVar56) * fVar46;
              }
              else {
                pfVar25 = (float *)(*param_11 + param_11[3] * (long)iVar29 * 4 +
                                   (ulong)(uint)(iVar38 * 6) * 4);
                *pfVar25 = fVar46;
                pfVar25[1] = fVar48;
                pfVar25[2] = fVar47;
              }
            }
            else {
              lVar42 = (long)iVar29;
              pfVar25 = (float *)(*param_11 + (ulong)uVar6 * 4 + param_11[3] * lVar42 * 4);
              *pfVar25 = fVar46;
              pfVar25[1] = fVar48;
              pfVar25[2] = fVar47;
              if (((param_7 == 1) && (uVar28 != 0)) && (uVar28 == uVar37)) {
                fVar49 = param_6[5];
                fVar57 = param_6[6];
                fVar60 = -*param_6;
                fVar73 = -(float)*(undefined8 *)(param_6 + 1);
                fVar75 = -(float)((ulong)*(undefined8 *)(param_6 + 1) >> 0x20);
                fVar72 = param_6[3];
                fVar61 = param_6[4];
                auVar10._4_4_ = fVar55;
                auVar10._0_4_ = fVar53;
                auVar10._8_4_ = fVar56;
                auVar10._12_4_ = fVar58;
                auVar11._4_4_ = fVar55;
                auVar11._0_4_ = fVar53;
                auVar11._8_4_ = fVar56;
                auVar11._12_4_ = fVar58;
                auVar64 = NEON_ext(auVar10,auVar11,8,1);
                auVar12._4_4_ = fVar55;
                auVar12._0_4_ = fVar53;
                auVar12._8_4_ = fVar56;
                auVar12._12_4_ = fVar58;
                auVar13._4_4_ = fVar55;
                auVar13._0_4_ = fVar53;
                auVar13._8_4_ = fVar56;
                auVar13._12_4_ = fVar58;
                auVar68 = NEON_ext(auVar12,auVar13,4,1);
                fVar74 = fVar60 * fVar60;
                fVar76 = fVar73 * fVar73;
                auVar23._4_4_ = fVar76;
                auVar23._0_4_ = fVar74;
                auVar23._8_4_ = fVar75 * fVar75;
                auVar23._12_4_ = fVar72 * fVar72;
                auVar24._4_4_ = fVar76;
                auVar24._0_4_ = fVar74;
                auVar24._8_4_ = fVar75 * fVar75;
                auVar24._12_4_ = fVar72 * fVar72;
                auVar78 = NEON_ext(auVar23,auVar24,8,1);
                fVar74 = SQRT(fVar74 + fVar76 + auVar78._0_4_ + auVar78._4_4_);
                auVar70._0_4_ = fVar60 / fVar74;
                auVar70._4_4_ = fVar73 / fVar74;
                auVar70._8_4_ = fVar75 / fVar74;
                auVar70._12_4_ = fVar72 / fVar74;
                auVar78 = NEON_ext(auVar70,auVar70,8,1);
                auVar81 = NEON_ext(auVar70,auVar70,4,1);
                dVar63 = (double)CONCAT44(auVar70._4_4_ * fVar58 + fVar55 * auVar70._12_4_ +
                                          auVar68._4_4_ * auVar70._0_4_,
                                          auVar70._0_4_ * fVar58 + fVar53 * auVar70._12_4_ +
                                          auVar68._0_4_ * auVar78._0_4_) -
                         (double)CONCAT44(fVar53 * auVar81._4_4_,auVar64._0_4_ * auVar81._0_4_);
                fVar75 = fVar49 * auVar70._8_4_ - fVar57 * auVar70._4_4_;
                fVar76 = fVar57 * auVar70._0_4_ - fVar61 * auVar70._8_4_;
                fVar74 = fVar61 * auVar70._4_4_ - fVar49 * auVar70._0_4_;
                fVar75 = fVar75 + fVar75;
                fVar76 = fVar76 + fVar76;
                fVar74 = fVar74 + fVar74;
                fVar72 = ((fVar58 * auVar70._12_4_ - fVar53 * auVar70._0_4_) -
                         fVar55 * auVar70._4_4_) - fVar56 * auVar70._8_4_;
                fVar60 = (fVar58 * auVar70._8_4_ + fVar56 * auVar70._12_4_ + fVar53 * auVar70._4_4_)
                         - fVar55 * auVar70._0_4_;
                fVar62 = (fVar75 * auVar70._12_4_ - fVar61) +
                         (fVar74 * auVar70._4_4_ - fVar76 * auVar70._8_4_);
                fVar73 = (fVar75 * auVar70._8_4_ - fVar74 * auVar70._0_4_) +
                         (fVar76 * auVar70._12_4_ - fVar49);
                fVar61 = (fVar76 * auVar70._0_4_ - fVar75 * auVar70._4_4_) +
                         (fVar74 * auVar70._12_4_ - fVar57);
                fVar57 = SUB84(dVar63,0);
                fVar74 = fVar57 * fVar57;
                fVar49 = (float)((ulong)dVar63 >> 0x20);
                fVar75 = fVar49 * fVar49;
                auVar19._4_4_ = fVar75;
                auVar19._0_4_ = fVar74;
                auVar19._8_4_ = fVar60 * fVar60;
                auVar19._12_4_ = fVar72 * fVar72;
                auVar20._4_4_ = fVar75;
                auVar20._0_4_ = fVar74;
                auVar20._8_4_ = fVar60 * fVar60;
                auVar20._12_4_ = fVar72 * fVar72;
                auVar64 = NEON_ext(auVar19,auVar20,8,1);
                fVar76 = fVar61 * fVar55 - fVar73 * fVar56;
                fVar66 = fVar62 * fVar56 - fVar61 * fVar53;
                fVar67 = fVar73 * fVar53 - fVar62 * fVar55;
                fVar76 = fVar76 + fVar76;
                fVar66 = fVar66 + fVar66;
                fVar67 = fVar67 + fVar67;
                fVar74 = SQRT(fVar74 + fVar75 + auVar64._0_4_ + auVar64._4_4_);
                fVar57 = fVar57 / fVar74;
                fVar49 = fVar49 / fVar74;
                fVar60 = fVar60 / fVar74;
                fVar72 = fVar72 / fVar74;
                fVar51 = fVar51 + fVar62 + fVar76 * fVar58 + (fVar67 * fVar55 - fVar66 * fVar56);
                fVar52 = fVar52 + fVar73 + fVar66 * fVar58 + (fVar76 * fVar56 - fVar67 * fVar53);
                fVar54 = fVar54 + (fVar66 * fVar53 - fVar76 * fVar55) + fVar61 + fVar67 * fVar58;
                fVar55 = fVar49 + fVar49;
                fVar56 = fVar60 + fVar60;
                fVar58 = (fVar57 + fVar57) * fVar72;
                fVar53 = (fVar57 + fVar57) * fVar57;
                pfVar25 = (float *)(*param_11 + param_11[3] * lVar42 * 4);
                *pfVar25 = fVar46 + (1.0 - (fVar55 * fVar49 + fVar56 * fVar60)) *
                                    (fVar48 + (fVar55 * fVar57 + fVar56 * fVar72) *
                                              fVar47 * (fVar56 * fVar57 - fVar55 * fVar72));
                pfVar25[1] = fVar46 + (fVar55 * fVar57 - fVar56 * fVar72) *
                                      (fVar48 + (1.0 - (fVar53 + fVar56 * fVar60)) *
                                                fVar47 * (fVar56 * fVar49 + fVar58));
                pfVar25[2] = fVar46 + (fVar56 * fVar57 + fVar55 * fVar72) *
                                      (fVar48 + (fVar56 * fVar49 - fVar58) *
                                                fVar47 * (1.0 - (fVar53 + fVar55 * fVar49)));
                fVar53 = fVar52 * fVar46 - fVar51 * fVar48;
                pfVar25 = (float *)(*param_11 + uVar30 * 4 + param_11[3] * lVar42 * 4);
                *pfVar25 = fVar54 * fVar48 - fVar52 * fVar47;
                pfVar25[1] = fVar51 * fVar47 - fVar54 * fVar46;
              }
              else {
                fVar51 = fVar55 + fVar55;
                fVar52 = fVar56 + fVar56;
                fVar49 = (fVar53 + fVar53) * fVar58;
                fVar54 = (fVar53 + fVar53) * fVar53;
                fVar57 = -fVar47;
                uVar7 = iVar38 * 6;
                pfVar25 = (float *)(*param_11 + param_11[3] * lVar42 * 4 + (ulong)uVar7 * 4);
                *pfVar25 = ((fVar52 * fVar53 - fVar51 * fVar58) * fVar57 -
                           (fVar51 * fVar53 + fVar52 * fVar58) * fVar48) -
                           fVar46 * (1.0 - (fVar51 * fVar55 + fVar52 * fVar56));
                pfVar25[1] = ((fVar52 * fVar55 + fVar49) * fVar57 -
                             (1.0 - (fVar54 + fVar52 * fVar56)) * fVar48) -
                             fVar46 * (fVar51 * fVar53 - fVar52 * fVar58);
                pfVar25[2] = ((1.0 - (fVar54 + fVar51 * fVar55)) * fVar57 -
                             (fVar52 * fVar55 - fVar49) * fVar48) -
                             fVar46 * (fVar52 * fVar53 + fVar51 * fVar58);
                pfVar25 = param_6 + uVar37 * 8;
                fVar53 = *pfVar1;
                fVar55 = *pfVar2;
                fVar56 = *pfVar3;
                fVar54 = pfVar25[4];
                fVar51 = pfVar25[5];
                fVar52 = pfVar25[6];
                if (param_7 == 1) {
                  fVar73 = pfVar4[3];
                  fVar61 = -*param_6;
                  fVar75 = -(float)*(undefined8 *)(param_6 + 1);
                  fVar76 = -(float)((ulong)*(undefined8 *)(param_6 + 1) >> 0x20);
                  fVar74 = param_6[3];
                  fVar72 = *pfVar4;
                  uVar50 = *(undefined8 *)(pfVar4 + 1);
                  fVar49 = (float)uVar50;
                  fVar60 = (float)((ulong)uVar50 >> 0x20);
                  fVar58 = fVar61 * fVar61;
                  fVar57 = fVar75 * fVar75;
                  auVar81._4_4_ = fVar57;
                  auVar81._0_4_ = fVar58;
                  auVar81._8_4_ = fVar76 * fVar76;
                  auVar81._12_4_ = fVar74 * fVar74;
                  auVar18._4_4_ = fVar57;
                  auVar18._0_4_ = fVar58;
                  auVar18._8_4_ = fVar76 * fVar76;
                  auVar18._12_4_ = fVar74 * fVar74;
                  auVar64 = NEON_ext(auVar81,auVar18,8,1);
                  fVar58 = SQRT(fVar58 + fVar57 + auVar64._0_4_ + auVar64._4_4_);
                  fVar67 = pfVar25[2];
                  fVar66 = pfVar25[3];
                  auVar71._0_4_ = fVar61 / fVar58;
                  auVar71._4_4_ = fVar75 / fVar58;
                  auVar71._8_4_ = fVar76 / fVar58;
                  auVar71._12_4_ = fVar74 / fVar58;
                  fVar62 = (float)((ulong)*(undefined8 *)pfVar25 >> 0x20);
                  auVar64 = NEON_ext(auVar71,auVar71,8,1);
                  fVar74 = (float)*(undefined8 *)pfVar25;
                  auVar68 = NEON_ext(auVar71,auVar71,4,1);
                  dVar63 = (double)CONCAT44(auVar71._4_4_ * fVar73 + fVar49 * auVar71._12_4_ +
                                            fVar60 * auVar71._0_4_,
                                            auVar71._0_4_ * fVar73 + fVar72 * auVar71._12_4_ +
                                            fVar49 * auVar64._0_4_) -
                           (double)CONCAT44(fVar72 * auVar68._4_4_,fVar60 * auVar68._0_4_);
                  fVar58 = SUB84(dVar63,0);
                  fVar57 = (float)((ulong)dVar63 >> 0x20);
                  dVar63 = (double)CONCAT44(fVar62 * auVar71._12_4_ + auVar71._4_4_ * fVar66 +
                                            auVar71._0_4_ * fVar67,
                                            fVar74 * auVar71._12_4_ + auVar71._0_4_ * fVar66 +
                                            auVar64._0_4_ * fVar62) -
                           (double)CONCAT44(auVar68._4_4_ * fVar74,auVar68._0_4_ * fVar67);
                  fVar75 = SUB84(dVar63,0);
                  fVar76 = (float)((ulong)dVar63 >> 0x20);
                  fVar61 = (fVar73 * auVar71._8_4_ + fVar60 * auVar71._12_4_ +
                           fVar72 * auVar71._4_4_) - fVar49 * auVar71._0_4_;
                  fVar73 = ((fVar73 * auVar71._12_4_ - fVar72 * auVar71._0_4_) -
                           fVar49 * auVar71._4_4_) - fVar60 * auVar71._8_4_;
                  fVar60 = (fVar67 * auVar71._12_4_ + fVar66 * auVar71._8_4_ +
                           auVar71._4_4_ * fVar74) - auVar71._0_4_ * fVar62;
                  auVar65._0_4_ = fVar58 * fVar58;
                  auVar65._4_4_ = fVar57 * fVar57;
                  auVar65._8_4_ = fVar61 * fVar61;
                  auVar65._12_4_ = fVar73 * fVar73;
                  fVar62 = ((fVar66 * auVar71._12_4_ - auVar71._0_4_ * fVar74) -
                           auVar71._4_4_ * fVar62) - fVar67 * auVar71._8_4_;
                  auVar64 = NEON_ext(auVar65,auVar65,8,1);
                  fVar74 = param_6[5];
                  fVar49 = param_6[6];
                  auVar69._0_4_ = fVar75 * fVar75;
                  auVar69._4_4_ = fVar76 * fVar76;
                  auVar69._8_4_ = fVar60 * fVar60;
                  auVar69._12_4_ = fVar62 * fVar62;
                  auVar68 = NEON_ext(auVar69,auVar69,8,1);
                  fVar72 = SQRT(auVar65._0_4_ + auVar65._4_4_ + auVar64._0_4_ + auVar64._4_4_);
                  fVar66 = param_6[4];
                  fVar58 = fVar58 / fVar72;
                  fVar57 = fVar57 / fVar72;
                  fVar61 = fVar61 / fVar72;
                  fVar73 = fVar73 / fVar72;
                  fVar72 = SQRT(auVar69._0_4_ + auVar69._4_4_ + auVar68._0_4_ + auVar68._4_4_);
                  fVar67 = fVar49 * fVar57 - fVar74 * fVar61;
                  fVar75 = fVar75 / fVar72;
                  fVar76 = fVar76 / fVar72;
                  fVar60 = fVar60 / fVar72;
                  fVar62 = fVar62 / fVar72;
                  fVar77 = fVar74 * fVar58 - fVar66 * fVar57;
                  fVar67 = fVar67 + fVar67;
                  fVar72 = fVar66 * fVar61 - fVar49 * fVar58;
                  fVar77 = fVar77 + fVar77;
                  fVar82 = fVar74 * fVar75 - fVar66 * fVar76;
                  fVar72 = fVar72 + fVar72;
                  fVar79 = fVar49 * fVar76 - fVar74 * fVar60;
                  fVar80 = fVar66 * fVar60 - fVar49 * fVar75;
                  fVar82 = fVar82 + fVar82;
                  fVar79 = fVar79 + fVar79;
                  fVar80 = fVar80 + fVar80;
                  fVar53 = fVar53 - (fVar66 + fVar67 * fVar73 + (fVar77 * fVar57 - fVar72 * fVar61))
                  ;
                  fVar55 = fVar55 - (fVar74 + fVar72 * fVar73 + (fVar67 * fVar61 - fVar77 * fVar58))
                  ;
                  fVar56 = fVar56 - ((fVar72 * fVar58 - fVar67 * fVar57) + fVar49 + fVar77 * fVar73)
                  ;
                  fVar54 = fVar54 - (fVar66 + fVar79 * fVar62 + (fVar82 * fVar76 - fVar80 * fVar60))
                  ;
                  fVar51 = fVar51 - (fVar74 + fVar80 * fVar62 + (fVar79 * fVar60 - fVar82 * fVar75))
                  ;
                  fVar52 = fVar52 - ((fVar80 * fVar75 - fVar79 * fVar76) + fVar49 + fVar82 * fVar62)
                  ;
                }
                pfVar25 = (float *)(*param_11 + uVar30 * 4 + param_11[3] * lVar42 * 4);
                *pfVar25 = fVar56 * fVar48 - fVar55 * fVar47;
                pfVar25[1] = fVar53 * fVar47 - fVar56 * fVar46;
                pfVar25[2] = fVar55 * fVar46 - fVar53 * fVar48;
                lVar42 = *param_11 + param_11[3] * lVar42 * 4;
                pfVar31 = (float *)(lVar42 + (ulong)uVar7 * 4);
                fVar48 = pfVar31[2];
                fVar46 = *pfVar31;
                pfVar25 = (float *)(lVar42 + (ulong)(uVar7 + 3) * 4);
                fVar53 = -(fVar54 * pfVar31[1] - fVar51 * fVar46);
                *pfVar25 = -(fVar51 * fVar48 - fVar52 * pfVar31[1]);
                pfVar25[1] = -(fVar52 * fVar46 - fVar54 * fVar48);
              }
              pfVar25[2] = fVar53;
            }
            lVar43 = (long)iVar29;
            uVar5 = param_11[2];
            lVar42 = param_11[3];
            lVar44 = *param_11;
            uVar26 = lVar44 + lVar42 * lVar43 * 4;
            uVar33 = uVar5;
            if (((uVar26 & 3) == 0) &&
               (uVar33 = (ulong)-((uint)uVar26 >> 2) & 3, (long)uVar5 <= (long)uVar33)) {
              uVar33 = uVar5;
            }
            uVar35 = uVar5 - uVar33;
            uVar26 = uVar35 + 3;
            if (-1 < (long)uVar35) {
              uVar26 = uVar35;
            }
            if (0 < (long)uVar33) {
              if (uVar33 < 8) {
                uVar27 = 0;
              }
              else {
                uVar27 = uVar33 & 0xfffffffffffffff8;
                puVar34 = (undefined8 *)(lVar44 + lVar43 * lVar42 * 4 + 0x10);
                uVar41 = uVar27;
                do {
                  uVar41 = uVar41 - 8;
                  puVar34[-1] = CONCAT44(fVar45 * (float)((ulong)puVar34[-1] >> 0x20),
                                         fVar45 * (float)puVar34[-1]);
                  puVar34[-2] = CONCAT44(fVar45 * (float)((ulong)puVar34[-2] >> 0x20),
                                         fVar45 * (float)puVar34[-2]);
                  puVar34[1] = CONCAT44(fVar45 * (float)((ulong)puVar34[1] >> 0x20),
                                        fVar45 * (float)puVar34[1]);
                  *puVar34 = CONCAT44(fVar45 * (float)((ulong)*puVar34 >> 0x20),
                                      fVar45 * (float)*puVar34);
                  puVar34 = puVar34 + 4;
                } while (uVar41 != 0);
                if (uVar33 == uVar27) goto LAB_00fbf664;
              }
              lVar40 = uVar33 - uVar27;
              pfVar25 = (float *)(lVar44 + (uVar27 + lVar43 * lVar42) * 4);
              do {
                lVar40 = lVar40 + -1;
                *pfVar25 = fVar45 * *pfVar25;
                pfVar25 = pfVar25 + 1;
              } while (lVar40 != 0);
            }
LAB_00fbf664:
            lVar40 = (uVar26 & 0xfffffffffffffffc) + uVar33;
            if (3 < (long)uVar35) {
              uVar41 = uVar33;
              puVar34 = (undefined8 *)(lVar44 + (uVar33 + lVar43 * lVar42) * 4);
              do {
                uVar41 = uVar41 + 4;
                puVar34[1] = CONCAT44(fVar45 * (float)((ulong)puVar34[1] >> 0x20),
                                      fVar45 * (float)puVar34[1]);
                *puVar34 = CONCAT44(fVar45 * (float)((ulong)*puVar34 >> 0x20),
                                    fVar45 * (float)*puVar34);
                puVar34 = puVar34 + 2;
              } while ((long)uVar41 < lVar40);
            }
            if (lVar40 < (long)uVar5) {
              uVar35 = (long)uVar35 % 4;
              if (7 < uVar35) {
                uVar41 = uVar35 & 0xfffffffffffffff8;
                lVar40 = lVar40 + uVar41;
                puVar34 = (undefined8 *)
                          (lVar44 + (uVar33 + lVar43 * lVar42 + (uVar26 & 0xfffffffffffffffc)) * 4 +
                          0x10);
                uVar26 = uVar41;
                do {
                  uVar26 = uVar26 - 8;
                  puVar34[-1] = CONCAT44(fVar45 * (float)((ulong)puVar34[-1] >> 0x20),
                                         fVar45 * (float)puVar34[-1]);
                  puVar34[-2] = CONCAT44(fVar45 * (float)((ulong)puVar34[-2] >> 0x20),
                                         fVar45 * (float)puVar34[-2]);
                  puVar34[1] = CONCAT44(fVar45 * (float)((ulong)puVar34[1] >> 0x20),
                                        fVar45 * (float)puVar34[1]);
                  *puVar34 = CONCAT44(fVar45 * (float)((ulong)*puVar34 >> 0x20),
                                      fVar45 * (float)*puVar34);
                  puVar34 = puVar34 + 4;
                } while (uVar26 != 0);
                if (uVar35 == uVar41) goto LAB_00fbeb70;
              }
              lVar32 = uVar5 - lVar40;
              pfVar25 = (float *)(lVar44 + (lVar40 + lVar43 * lVar42) * 4);
              do {
                lVar32 = lVar32 + -1;
                *pfVar25 = fVar45 * *pfVar25;
                pfVar25 = pfVar25 + 1;
              } while (lVar32 != 0);
            }
LAB_00fbeb70:
            iVar29 = iVar29 + 1;
          }
          uVar37 = uVar37 + 1;
        } while (uVar37 < param_5);
      }
      uVar28 = uVar28 + 1;
      uVar37 = (ulong)(iVar36 + 1);
    } while (uVar28 != param_5);
  }
  return;
}


// ==== 00fbf744  FUN_00fbf744  size=396

void FUN_00fbf744(undefined4 *param_1,uint *param_2,long param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  if (-1 < (int)*param_2) {
    puVar1 = (undefined4 *)(param_3 + (ulong)*param_2 * 4);
    *puVar1 = param_1[3];
    puVar1[1] = param_1[4];
    puVar1[2] = param_1[5];
  }
  if (-1 < (int)param_2[1]) {
    puVar1 = (undefined4 *)(param_3 + (ulong)param_2[1] * 4);
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
  }
  if (-1 < (int)param_2[2]) {
    puVar1 = (undefined4 *)(param_3 + (ulong)param_2[2] * 4);
    *puVar1 = param_1[9];
    puVar1[1] = param_1[10];
    puVar1[2] = param_1[0xb];
  }
  if (-1 < (int)param_2[3]) {
    puVar1 = (undefined4 *)(param_3 + (ulong)param_2[3] * 4);
    *puVar1 = param_1[6];
    puVar1[1] = param_1[7];
    puVar1[2] = param_1[8];
  }
  if (-1 < (int)param_2[4]) {
    uVar3 = *(undefined8 *)(param_1 + 0xf);
    puVar2 = (undefined8 *)(param_3 + (ulong)param_2[4] * 4);
    puVar2[1] = *(undefined8 *)(param_1 + 0x11);
    *puVar2 = uVar3;
    *(undefined4 *)(puVar2 + 2) = param_1[0x13];
    *(undefined4 *)((long)puVar2 + 0x14) = param_1[0x14];
  }
  if (-1 < (int)param_2[5]) {
    puVar1 = (undefined4 *)(param_3 + (ulong)param_2[5] * 4);
    *puVar1 = param_1[0xc];
    puVar1[1] = param_1[0xd];
    puVar1[2] = param_1[0xe];
  }
  if (-1 < (int)param_2[6]) {
    uVar3 = *(undefined8 *)(param_1 + 0x21);
    puVar2 = (undefined8 *)(param_3 + (ulong)param_2[6] * 4);
    puVar2[1] = *(undefined8 *)(param_1 + 0x23);
    *puVar2 = uVar3;
    uVar3 = *(undefined8 *)(param_1 + 0x25);
    puVar2[3] = *(undefined8 *)(param_1 + 0x27);
    puVar2[2] = uVar3;
    *(undefined4 *)(puVar2 + 4) = param_1[0x29];
  }
  if (-1 < (int)param_2[7]) {
    uVar3 = *(undefined8 *)(param_1 + 0x2a);
    puVar2 = (undefined8 *)(param_3 + (ulong)param_2[7] * 4);
    puVar2[1] = *(undefined8 *)(param_1 + 0x2c);
    *puVar2 = uVar3;
    *(undefined4 *)(puVar2 + 2) = param_1[0x2e];
    *(undefined4 *)((long)puVar2 + 0x14) = param_1[0x2f];
  }
  if (-1 < (int)param_2[8]) {
    uVar3 = *(undefined8 *)(param_1 + 0x1b);
    puVar2 = (undefined8 *)(param_3 + (ulong)param_2[8] * 4);
    puVar2[1] = *(undefined8 *)(param_1 + 0x1d);
    *puVar2 = uVar3;
    *(undefined4 *)(puVar2 + 2) = param_1[0x1f];
    *(undefined4 *)((long)puVar2 + 0x14) = param_1[0x20];
  }
  if (-1 < (int)param_2[9]) {
    uVar3 = *(undefined8 *)(param_1 + 0x15);
    puVar2 = (undefined8 *)(param_3 + (ulong)param_2[9] * 4);
    puVar2[1] = *(undefined8 *)(param_1 + 0x17);
    *puVar2 = uVar3;
    *(undefined4 *)(puVar2 + 2) = param_1[0x19];
    *(undefined4 *)((long)puVar2 + 0x14) = param_1[0x1a];
  }
  if (-1 < (int)param_2[10]) {
    *(undefined4 *)(param_3 + (ulong)param_2[10] * 4) = param_1[0x31];
  }
  if (-1 < (int)param_2[0xb]) {
    *(undefined4 *)(param_3 + (ulong)param_2[0xb] * 4) = param_1[0x30];
  }
  return;
}


// ==== 00fbf8d0  FUN_00fbf8d0  size=972

undefined1  [16] FUN_00fbf8d0(long param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  undefined1 auVar6 [16];
  byte bVar7;
  bool bVar8;
  ulong uVar9;
  long lVar10;
  float *pfVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  int *piVar16;
  ulong uVar17;
  int *piVar18;
  int *piVar19;
  float fVar20;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar21 [16];
  float fVar25;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auVar26 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  ulong uVar34;
  undefined8 uVar35;
  float *local_120;
  long lStack_118;
  long local_108;
  ulong uStack_100;
  ulong local_f8;
  long lStack_f0;
  long local_e0;
  ulong uStack_d8;
  ulong local_d0;
  long lStack_c8;
  long local_b8;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  float *local_98;
  long local_88;
  
  lVar12 = (*(long **)(param_1 + 0x10))[4];
  lVar10 = **(long **)(param_1 + 0x10);
  lVar13 = (long)*(int *)(lVar10 + (long)*(int *)(lVar12 + (long)*(int *)PTR_DAT_0199e030 * 4) *
                                   0x40 + 0x20);
  if (lVar13 != 1) {
    uVar17 = 0;
    uVar34 = 0;
    do {
      uVar15 = uVar17 & 0xffffffff;
      uVar9 = uVar17 >> 0x1f;
      uVar17 = uVar17 + 1;
      lVar10 = lVar10 + (long)*(int *)(lVar12 + (long)*(int *)PTR_DAT_019a2968 * 4) * 0x40;
      piVar19 = (int *)(*(long *)(lVar10 + 0x28) +
                       (long)*(int *)(lVar10 + 0x30) *
                       (long)*(int *)(*(long *)(lVar10 + 0x10) +
                                     (-(uVar9 & 1) & 0xfffffffc00000000 | uVar15 << 2)));
      piVar18 = (int *)(*(long *)(lVar10 + 0x28) +
                       (long)*(int *)(*(long *)(lVar10 + 0x10) +
                                     (-(uVar17 >> 0x1f & 1) & 0xfffffffc00000000 |
                                     (uVar17 & 0xffffffff) << 2)) * (long)*(int *)(lVar10 + 0x30));
      piVar16 = piVar19 + 4;
      iVar14 = *piVar18;
      if (*piVar19 <= *piVar18) {
        iVar14 = *piVar19;
      }
      bVar8 = false;
      uVar9 = 3;
      bVar7 = 1;
      switch((char)*piVar16) {
      case '\0':
        goto switchD_00fbf9b0_caseD_0;
      case '\x01':
        uVar9 = 9;
        break;
      case '\x02':
        uVar9 = 0xf;
        break;
      case '\x03':
      case '\x05':
        bVar7 = 0;
        uVar9 = 0;
        bVar8 = true;
        goto switchD_00fbf9b0_caseD_0;
      case '\x04':
        uVar9 = 4;
        break;
      default:
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
      }
      bVar8 = false;
      bVar7 = 1;
switchD_00fbf9b0_caseD_0:
      FUN_00f36bb4(&local_b8,*(undefined8 *)(param_1 + 0xa0),uVar9,iVar14,0,0,0);
      iVar14 = local_a4;
      if ((!bVar8) && (iVar14 = *piVar19, !(bool)(bVar7 ^ 1 | iVar14 < 0))) {
        uVar15 = 0;
        do {
          lVar10 = uVar15 * 4;
          uVar15 = uVar15 + 1;
          iVar3 = *(int *)(local_88 + lVar10);
          iVar2 = iVar14;
          if (iVar3 <= iVar14) {
            iVar2 = iVar3;
          }
          *(int *)(local_88 + lVar10) = iVar2;
        } while (uVar15 < uVar9);
      }
      iVar2 = iVar14 - local_a4;
      if (iVar14 < 0) {
        iVar2 = local_ac;
      }
      lStack_c8 = (long)local_a8;
      local_e0 = local_b8 + (long)iVar2 * 4;
      iVar14 = local_a4;
      if ((!bVar8) && (iVar14 = *piVar18, !(bool)(bVar7 ^ 1 | iVar14 < 0))) {
        uVar15 = 0;
        do {
          lVar10 = uVar15 * 4;
          uVar15 = uVar15 + 1;
          iVar3 = *(int *)(local_88 + lVar10);
          iVar2 = iVar14;
          if (iVar3 <= iVar14) {
            iVar2 = iVar3;
          }
          *(int *)(local_88 + lVar10) = iVar2;
        } while (uVar15 < uVar9);
      }
      lStack_f0 = (long)local_a8;
      lStack_118 = (long)local_b0;
      iVar2 = iVar14 - local_a4;
      if (iVar14 < 0) {
        iVar2 = local_ac;
      }
      local_108 = local_b8 + (long)iVar2 * 4;
      local_120 = local_98;
                    /* try { // try from 00fbfb1c to 00fbfb37 has its CatchHandler @ 00fbfc9c */
      uStack_100 = uVar9;
      local_f8 = uVar9;
      uStack_d8 = uVar9;
      local_d0 = uVar9;
      FUN_00fbfcb0(*(undefined4 *)(*(long *)(param_1 + 0x78) + 0xc4),
                   *(undefined4 *)(*(long *)(param_1 + 0x78) + 200),
                   (float)(*(long *)(piVar18 + 0x34) - *(long *)(piVar19 + 0x34)) / 1e+09,piVar16,
                   piVar18 + 4,piVar16,piVar18 + 4,&local_e0,&local_108,&local_120);
      lVar10 = (long)local_b0;
      if (local_b0 == 0) {
        fVar20 = 0.0;
      }
      else {
        iVar14 = local_b0 + 3;
        iVar2 = local_b0 + 7;
        if (-1 < local_b0) {
          iVar14 = local_b0;
          iVar2 = local_b0;
        }
        if (lVar10 + 3U < 7) {
          fVar20 = *local_98 * *local_98;
          if (1 < local_b0) {
            lVar10 = lVar10 + -1;
            pfVar11 = local_98;
            do {
              pfVar11 = pfVar11 + 1;
              lVar10 = lVar10 + -1;
              fVar20 = *pfVar11 + *pfVar11 * fVar20;
            } while (lVar10 != 0);
          }
        }
        else {
          fVar23 = (float)*(undefined8 *)(local_98 + 2);
          fVar24 = (float)((ulong)*(undefined8 *)(local_98 + 2) >> 0x20);
          fVar20 = (float)*(undefined8 *)local_98;
          fVar22 = (float)((ulong)*(undefined8 *)local_98 >> 0x20);
          uVar9 = -(ulong)((uint)(iVar14 >> 2) >> 0x1f) & 0xfffffffc00000000 |
                  (ulong)(uint)(iVar14 >> 2) << 2;
          fVar20 = fVar20 * fVar20;
          fVar22 = fVar22 * fVar22;
          fVar23 = fVar23 * fVar23;
          fVar24 = fVar24 * fVar24;
          if (7 < local_b0) {
            uVar15 = -(ulong)((uint)(iVar2 >> 3) >> 0x1f) & 0xfffffff800000000 |
                     (ulong)(uint)(iVar2 >> 3) << 3;
            fVar25 = local_98[4] * local_98[4];
            fVar27 = local_98[5] * local_98[5];
            fVar28 = local_98[6] * local_98[6];
            fVar29 = local_98[7] * local_98[7];
            if (0xf < local_b0) {
              pfVar11 = local_98 + 0xc;
              lVar12 = 8;
              do {
                pfVar1 = pfVar11 + -4;
                pfVar4 = pfVar11 + -2;
                pfVar5 = pfVar11 + 2;
                uVar35 = *(undefined8 *)pfVar11;
                lVar12 = lVar12 + 8;
                pfVar11 = pfVar11 + 8;
                fVar30 = (float)*(undefined8 *)pfVar1;
                fVar31 = (float)((ulong)*(undefined8 *)pfVar1 >> 0x20);
                fVar32 = (float)*(undefined8 *)pfVar4;
                fVar33 = (float)((ulong)*(undefined8 *)pfVar4 >> 0x20);
                fVar20 = fVar20 + fVar30 * fVar30;
                fVar22 = fVar22 + fVar31 * fVar31;
                fVar23 = fVar23 + fVar32 * fVar32;
                fVar24 = fVar24 + fVar33 * fVar33;
                fVar30 = (float)uVar35;
                fVar31 = (float)((ulong)uVar35 >> 0x20);
                fVar32 = (float)*(undefined8 *)pfVar5;
                fVar33 = (float)((ulong)*(undefined8 *)pfVar5 >> 0x20);
                fVar25 = fVar25 + fVar30 * fVar30;
                fVar27 = fVar27 + fVar31 * fVar31;
                fVar28 = fVar28 + fVar32 * fVar32;
                fVar29 = fVar29 + fVar33 * fVar33;
              } while (lVar12 < (long)uVar15);
            }
            fVar20 = fVar25 + fVar20;
            fVar22 = fVar27 + fVar22;
            fVar23 = fVar28 + fVar23;
            fVar24 = fVar29 + fVar24;
            if ((long)uVar15 < (long)uVar9) {
              pfVar11 = local_98 + uVar15;
              fVar20 = fVar20 + *pfVar11 * *pfVar11;
              fVar22 = fVar22 + pfVar11[1] * pfVar11[1];
              fVar23 = fVar23 + pfVar11[2] * pfVar11[2];
              fVar24 = fVar24 + pfVar11[3] * pfVar11[3];
            }
          }
          auVar26._4_4_ = fVar22;
          auVar26._0_4_ = fVar20;
          auVar26._8_4_ = fVar23;
          auVar26._12_4_ = fVar24;
          auVar6._4_4_ = fVar22;
          auVar6._0_4_ = fVar20;
          auVar6._8_4_ = fVar23;
          auVar6._12_4_ = fVar24;
          auVar26 = NEON_ext(auVar26,auVar6,8,1);
          fVar20 = fVar20 + fVar22 + auVar26._0_4_ + auVar26._4_4_;
          if ((long)uVar9 < lVar10) {
            lVar10 = lVar10 - uVar9;
            pfVar11 = local_98 + uVar9;
            do {
              lVar10 = lVar10 + -1;
              fVar20 = *pfVar11 + *pfVar11 * fVar20;
              pfVar11 = pfVar11 + 1;
            } while (lVar10 != 0);
          }
        }
      }
      uVar34 = (ulong)(uint)((float)uVar34 + fVar20);
      uVar35 = 0;
      FUN_00f3714c(&local_b8);
      if (uVar17 == lVar13 - 1U) goto LAB_00fbfc58;
      lVar12 = (*(long **)(param_1 + 0x10))[4];
      lVar10 = **(long **)(param_1 + 0x10);
    } while( true );
  }
  uVar34 = 0;
  uVar35 = 0;
LAB_00fbfc58:
  auVar21._8_4_ = (undefined4)uVar35;
  auVar21._12_4_ = (undefined4)((ulong)uVar35 >> 0x20);
  auVar21._0_8_ = uVar34;
  return auVar21;
}


// ==== 00fbfcb0  FUN_00fbfcb0  size=644

void FUN_00fbfcb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,char *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,undefined8 *param_10)

{
  ulong uVar1;
  void *__s;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  float *pfVar9;
  float *pfVar10;
  ulong uVar11;
  long lVar12;
  float fVar13;
  undefined1 *local_890;
  long lStack_888;
  undefined1 auStack_878 [64];
  long local_838;
  undefined1 auStack_830 [904];
  long local_4a8;
  long local_4a0;
  float local_498 [226];
  long local_110;
  long local_108;
  undefined1 *local_100;
  undefined8 local_f8;
  float *local_f0;
  long local_e8;
  undefined1 auStack_e0 [104];
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  if (5 < (ulong)(long)*param_4) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
  }
  lVar12 = *(long *)(&DAT_0048f118 + (long)*param_4 * 8);
  local_4a8 = lVar12;
  local_4a0 = lVar12;
  local_110 = lVar12;
  local_108 = lVar12;
  FUN_00f69b84(auStack_e0,param_3);
  FUN_00fc0eec(param_3,param_1,param_2,param_6,param_7,auStack_830,local_498);
  local_890 = auStack_878;
  lStack_888 = lVar12;
  local_838 = lVar12;
  FUN_00fc08f8(param_5,auStack_e0,&local_890);
  FUN_00fc1984(param_8,local_498,auStack_830);
  lVar12 = param_9[1];
  if ((0 < lVar12) && (lVar8 = param_9[2], 0 < lVar8)) {
    lVar7 = param_9[3];
    lVar6 = *param_9;
    lVar4 = 0;
    pfVar9 = local_498;
    do {
      if (0 < lVar8) {
        lVar12 = 0;
        pfVar10 = pfVar9;
        do {
          fVar13 = *pfVar10;
          pfVar10 = pfVar10 + local_110;
          *(float *)(lVar6 + lVar12 * 4) = -fVar13;
          lVar8 = param_9[2];
          lVar12 = lVar12 + 1;
        } while (lVar12 < lVar8);
        lVar12 = param_9[1];
      }
      lVar4 = lVar4 + 1;
      pfVar9 = pfVar9 + 1;
      lVar6 = lVar6 + lVar7 * 4;
    } while (lVar4 < lVar12);
  }
  __s = (void *)*param_10;
  uVar2 = param_10[1];
  uVar5 = uVar2;
  if ((((ulong)__s & 3) == 0) && (uVar5 = (ulong)-((uint)__s >> 2) & 3, (long)uVar2 <= (long)uVar5))
  {
    uVar5 = uVar2;
  }
  uVar11 = uVar2 - uVar5;
  uVar1 = uVar11 + 3;
  if (-1 < (long)uVar11) {
    uVar1 = uVar11;
  }
  if (0 < (long)uVar5) {
    memset(__s,0,uVar5 << 2);
  }
  lVar12 = (uVar1 & 0xfffffffffffffffc) + uVar5;
  if (3 < (long)uVar11) {
    lVar8 = lVar12;
    if (lVar12 <= (long)(uVar5 + 4)) {
      lVar8 = uVar5 + 4;
    }
    memset((void *)((long)__s + uVar5 * 4),0,(lVar8 + ~uVar5) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar12 < (long)uVar2) {
    memset((void *)((long)__s + lVar12 * 4),0,((long)uVar11 % 4) * 4);
  }
  local_f0 = local_498;
  local_100 = auStack_878;
  local_e8 = local_110;
  local_f8 = 1;
  FUN_00a35f08(0x3f800000,local_110,local_108,&local_f0,&local_100,*param_10,1);
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00fbff34  FUN_00fbff34  size=2472

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_00fbff34(long param_1)

{
  ulong uVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  long lVar7;
  float *pfVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  bool bVar11;
  int *piVar12;
  float *pfVar13;
  ulong uVar14;
  float *pfVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  int *piVar19;
  uint uVar20;
  ulong uVar21;
  int iVar22;
  long lVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar28 [16];
  float fVar32;
  undefined8 uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float *local_120;
  long lStack_118;
  long local_108;
  int local_100;
  int iStack_fc;
  int local_f8;
  int local_f4;
  float *local_e8;
  long local_d8;
  undefined1 local_c0 [16];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 local_70;
  float local_6c;
  float fStack_68;
  float local_64;
  long local_58;
  
  lVar7 = tpidr_el0;
  local_58 = *(long *)(lVar7 + 0x28);
  lVar23 = **(long **)(param_1 + 0x10) +
           (long)*(int *)((*(long **)(param_1 + 0x10))[4] + (long)*(int *)PTR_DAT_019a2968 * 4) *
           0x40;
  piVar12 = (int *)(*(long *)(lVar23 + 0x28) +
                   (long)*(int *)(lVar23 + 0x30) * (long)**(int **)(lVar23 + 0x10));
  piVar19 = piVar12 + 4;
  bVar11 = false;
  uVar20 = 3;
  bVar6 = 1;
  switch((char)*piVar19) {
  case '\0':
    goto switchD_00fbffc4_caseD_0;
  case '\x01':
    uVar20 = 9;
    break;
  case '\x02':
    uVar20 = 0xf;
    break;
  case '\x03':
  case '\x05':
    bVar6 = 0;
    uVar20 = 0;
    bVar11 = true;
    goto switchD_00fbffc4_caseD_0;
  case '\x04':
    uVar20 = 4;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
  }
  bVar11 = false;
  bVar6 = 1;
switchD_00fbffc4_caseD_0:
  iVar4 = *piVar12;
  pfVar13 = *(float **)(param_1 + 0x70);
  local_c0[0] = *(undefined1 *)(*(long *)(param_1 + 0x78) + 0xc1);
  local_a0 = 0;
  local_98 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_a8 = _UNK_00415c78;
  local_b0 = _DAT_00415c70;
  local_70 = 0;
  fStack_68 = pfVar13[1];
  local_64 = pfVar13[2];
  local_6c = *pfVar13;
  fVar37 = local_6c + local_6c * (fStack_68 + fStack_68 * local_64 * local_64);
  if (0.0 < fVar37) {
    fVar37 = SQRT(fVar37);
    local_6c = local_6c / fVar37;
    fStack_68 = fStack_68 / fVar37;
    local_64 = local_64 / fVar37;
  }
  FUN_00f36bb4(&local_108,*(undefined8 *)(param_1 + 0xa0),uVar20,iVar4,0,0,0);
  uVar21 = (ulong)uVar20;
  iVar22 = local_f4;
  if ((!bVar11) && (iVar22 = iVar4, !(bool)(bVar6 ^ 1 | iVar4 < 0))) {
    uVar16 = 0;
    do {
      lVar23 = uVar16 * 4;
      uVar16 = uVar16 + 1;
      iVar5 = *(int *)(local_d8 + lVar23);
      iVar3 = iVar4;
      if (iVar5 <= iVar4) {
        iVar3 = iVar5;
      }
      *(int *)(local_d8 + lVar23) = iVar3;
    } while (uVar16 < uVar21);
  }
  lVar23 = (long)local_f8;
  lStack_118 = (long)local_100;
  iVar4 = iVar22 - local_f4;
  if (iVar22 < 0) {
    iVar4 = iStack_fc;
  }
  local_120 = local_e8;
                    /* try { // try from 00fc00f4 to 00fc0103 has its CatchHandler @ 00fc08e4 */
  FUN_00fc08f8(local_c0,piVar19,&local_120);
  bVar6 = *(byte *)(*(long *)(param_1 + 0x78) + 0xc1);
  if (5 < bVar6) goto switchD_00fc013c_caseD_3;
  pfVar13 = (float *)(local_108 + (long)iVar4 * 4);
  fVar37 = 1.0 / **(float **)(param_1 + 0x80);
  switch(bVar6) {
  case 1:
    lVar23 = lVar23 + 1;
    *pfVar13 = fVar37;
    pfVar13[lVar23] = fVar37;
    pfVar13[lVar23 * 2] = fVar37;
    pfVar13 = pfVar13 + lVar23 * 3;
    *pfVar13 = 10000.0;
    pfVar13[lVar23] = 10000.0;
    pfVar13[lVar23 * 2] = 10000.0;
    pfVar13[lVar23 * 3] = 10000.0;
    pfVar13[lVar23 * 4] = 10000.0;
    pfVar13[lVar23 * 5] = 10000.0;
    uVar16 = (ulong)-((uint)local_e8 >> 2) & 3;
    uVar21 = uVar16;
    if (((ulong)local_e8 & 3) != 0) {
      uVar21 = 3;
    }
    if (uVar21 == 0) {
LAB_00fc0540:
      lVar23 = uVar16 << 2;
      do {
        *(float *)((long)local_e8 + lVar23) = fVar37 * *(float *)((long)local_e8 + lVar23);
        lVar23 = lVar23 + 4;
      } while (lVar23 != 0xc);
    }
    else {
      uVar14 = 0;
      do {
        uVar17 = uVar14 + 1;
        local_e8[uVar14] = fVar37 * local_e8[uVar14];
        uVar14 = uVar17;
      } while (uVar21 != uVar17);
      if (uVar21 != 3) goto LAB_00fc0540;
    }
    lVar23 = (long)local_100;
    pfVar13 = local_e8 + lVar23 + -6;
    uVar21 = (ulong)-((uint)pfVar13 >> 2) & 3;
    uVar16 = uVar21;
    if (((ulong)pfVar13 & 3) != 0) {
      uVar16 = 6;
    }
    uVar20 = 6 - (int)uVar16;
    lVar18 = ((ulong)(uVar20 + ((uVar20 & 0xc0) >> 6) >> 2) & 0xff) * 4;
    uVar14 = lVar18 + uVar16;
    if (uVar16 == 0) {
LAB_00fc05d0:
      pfVar13 = local_e8 + lVar23 + uVar21 + -6;
      do {
        uVar21 = uVar21 + 4;
        pfVar13[4] = pfVar13[2] * 10000.0;
        pfVar13[5] = pfVar13[3] * 10000.0;
        *pfVar13 = *pfVar13 * 10000.0;
        pfVar13[1] = pfVar13[1] * 10000.0;
        pfVar13 = pfVar13 + 4;
      } while (uVar21 < uVar14);
    }
    else {
      uVar17 = 0;
      do {
        uVar1 = uVar17 + 1;
        pfVar13[uVar17] = pfVar13[uVar17] * 10000.0;
        uVar17 = uVar1;
      } while (uVar16 != uVar1);
      if (uVar16 < 3) goto LAB_00fc05d0;
    }
    if (uVar14 < 6) {
      lVar18 = uVar16 + lVar18;
      uVar21 = 6 - lVar18;
      if (7 < uVar21) {
        uVar17 = uVar21 & 0xfffffffffffffff8;
        uVar14 = uVar14 + uVar17;
        pfVar13 = local_e8 + lVar18 + lVar23 + -2;
        uVar16 = uVar17;
        do {
          uVar33 = *(undefined8 *)pfVar13;
          uVar16 = uVar16 - 8;
          *pfVar13 = pfVar13[-2] * 10000.0;
          pfVar13[1] = pfVar13[-1] * 10000.0;
          pfVar13[-4] = pfVar13[-4] * 10000.0;
          pfVar13[-3] = pfVar13[-3] * 10000.0;
          *(ulong *)(pfVar13 + 2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar13 + 2) >> 0x20) * 10000.0,
                        (float)*(undefined8 *)(pfVar13 + 2) * 10000.0);
          *(ulong *)pfVar13 =
               CONCAT44((float)((ulong)uVar33 >> 0x20) * 10000.0,(float)uVar33 * 10000.0);
          pfVar13 = pfVar13 + 8;
        } while (uVar16 != 0);
        if (uVar21 == uVar17) goto switchD_00fc013c_caseD_3;
      }
      lVar18 = uVar14 - 6;
      do {
        bVar11 = lVar18 != -1;
        local_e8[lVar23 + lVar18] = local_e8[lVar23 + lVar18] * 10000.0;
        lVar18 = lVar18 + 1;
      } while (bVar11);
    }
    goto switchD_00fc013c_caseD_3;
  case 2:
    fVar24 = (*(float **)(param_1 + 0x80))[1];
    lVar23 = lVar23 + 1;
    *pfVar13 = 10000.0;
    pfVar15 = pfVar13 + lVar23 * 6;
    pfVar13[lVar23] = 10000.0;
    pfVar13[lVar23 * 2] = 10000.0;
    pfVar2 = pfVar13 + lVar23 * (uVar21 - 6);
    pfVar13 = pfVar13 + lVar23 * 3;
    fVar24 = 1.0 / fVar24;
    *pfVar13 = fVar24;
    pfVar13[lVar23] = fVar24;
    pfVar13[lVar23 * 2] = fVar24;
    *pfVar15 = fVar37;
    pfVar15[lVar23] = fVar37;
    pfVar15[lVar23 * 2] = fVar37;
    *pfVar2 = 10000.0;
    pfVar2[lVar23] = 10000.0;
    pfVar2[lVar23 * 2] = 10000.0;
    pfVar2[lVar23 * 3] = 10000.0;
    pfVar2[lVar23 * 4] = 10000.0;
    pfVar2[lVar23 * 5] = 10000.0;
    uVar16 = (ulong)-((uint)local_e8 >> 2) & 3;
    uVar21 = uVar16;
    if (((ulong)local_e8 & 3) != 0) {
      uVar21 = 3;
    }
    if (uVar21 == 0) {
LAB_00fc0284:
      lVar23 = uVar16 << 2;
      do {
        *(float *)((long)local_e8 + lVar23) = *(float *)((long)local_e8 + lVar23) * 10000.0;
        lVar23 = lVar23 + 4;
      } while (lVar23 != 0xc);
    }
    else {
      uVar14 = 0;
      do {
        uVar17 = uVar14 + 1;
        local_e8[uVar14] = local_e8[uVar14] * 10000.0;
        uVar14 = uVar17;
      } while (uVar21 != uVar17);
      if (uVar21 != 3) goto LAB_00fc0284;
    }
    pfVar13 = local_e8 + 3;
    uVar16 = (ulong)-((uint)pfVar13 >> 2) & 3;
    uVar21 = uVar16;
    if (((ulong)pfVar13 & 3) != 0) {
      uVar21 = 3;
    }
    if (uVar21 == 0) {
LAB_00fc02f4:
      lVar23 = uVar16 << 2;
      do {
        *(float *)((long)pfVar13 + lVar23) = fVar24 * *(float *)((long)pfVar13 + lVar23);
        lVar23 = lVar23 + 4;
      } while (lVar23 != 0xc);
    }
    else {
      uVar14 = 0;
      do {
        uVar17 = uVar14 + 1;
        pfVar13[uVar14] = fVar24 * pfVar13[uVar14];
        uVar14 = uVar17;
      } while (uVar21 != uVar17);
      if (uVar21 != 3) goto LAB_00fc02f4;
    }
    pfVar13 = local_e8 + 6;
    uVar16 = (ulong)-((uint)pfVar13 >> 2) & 3;
    uVar21 = uVar16;
    if (((ulong)pfVar13 & 3) != 0) {
      uVar21 = 3;
    }
    if (uVar21 == 0) {
LAB_00fc0358:
      lVar23 = uVar16 << 2;
      do {
        *(float *)((long)pfVar13 + lVar23) = fVar37 * *(float *)((long)pfVar13 + lVar23);
        lVar23 = lVar23 + 4;
      } while (lVar23 != 0xc);
    }
    else {
      uVar14 = 0;
      do {
        uVar17 = uVar14 + 1;
        pfVar13[uVar14] = fVar37 * pfVar13[uVar14];
        uVar14 = uVar17;
      } while (uVar21 != uVar17);
      if (uVar21 != 3) goto LAB_00fc0358;
    }
    lVar23 = (long)local_100;
    pfVar13 = local_e8 + lVar23 + -6;
    uVar21 = (ulong)-((uint)pfVar13 >> 2) & 3;
    uVar16 = uVar21;
    if (((ulong)pfVar13 & 3) != 0) {
      uVar16 = 6;
    }
    uVar20 = 6 - (int)uVar16;
    lVar18 = ((ulong)(uVar20 + ((uVar20 & 0xc0) >> 6) >> 2) & 0xff) * 4;
    uVar14 = lVar18 + uVar16;
    if (uVar16 == 0) {
LAB_00fc03e8:
      pfVar13 = local_e8 + lVar23 + uVar21 + -6;
      do {
        uVar21 = uVar21 + 4;
        pfVar13[4] = pfVar13[2] * 10000.0;
        pfVar13[5] = pfVar13[3] * 10000.0;
        *pfVar13 = *pfVar13 * 10000.0;
        pfVar13[1] = pfVar13[1] * 10000.0;
        pfVar13 = pfVar13 + 4;
      } while (uVar21 < uVar14);
    }
    else {
      uVar17 = 0;
      do {
        uVar1 = uVar17 + 1;
        pfVar13[uVar17] = pfVar13[uVar17] * 10000.0;
        uVar17 = uVar1;
      } while (uVar16 != uVar1);
      if (uVar16 < 3) goto LAB_00fc03e8;
    }
    if (uVar14 < 6) {
      lVar18 = uVar16 + lVar18;
      uVar21 = 6 - lVar18;
      if (7 < uVar21) {
        uVar17 = uVar21 & 0xfffffffffffffff8;
        uVar14 = uVar14 + uVar17;
        pfVar13 = local_e8 + lVar18 + lVar23 + -2;
        uVar16 = uVar17;
        do {
          uVar33 = *(undefined8 *)pfVar13;
          uVar16 = uVar16 - 8;
          *pfVar13 = pfVar13[-2] * 10000.0;
          pfVar13[1] = pfVar13[-1] * 10000.0;
          pfVar13[-4] = pfVar13[-4] * 10000.0;
          pfVar13[-3] = pfVar13[-3] * 10000.0;
          *(ulong *)(pfVar13 + 2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar13 + 2) >> 0x20) * 10000.0,
                        (float)*(undefined8 *)(pfVar13 + 2) * 10000.0);
          *(ulong *)pfVar13 =
               CONCAT44((float)((ulong)uVar33 >> 0x20) * 10000.0,(float)uVar33 * 10000.0);
          pfVar13 = pfVar13 + 8;
        } while (uVar16 != 0);
        if (uVar21 == uVar17) goto switchD_00fc013c_caseD_3;
      }
      lVar18 = uVar14 - 6;
      do {
        bVar11 = lVar18 != -1;
        local_e8[lVar23 + lVar18] = local_e8[lVar23 + lVar18] * 10000.0;
        lVar18 = lVar18 + 1;
      } while (bVar11);
    }
  case 3:
    goto switchD_00fc013c_caseD_3;
  case 4:
                    /* try { // try from 00fc08a0 to 00fc08bb has its CatchHandler @ 00fc08dc */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error",
                 "Should not call addNonInertialPriorConstraints for a FourDofOdometryState",0x49);
  case 5:
                    /* try { // try from 00fc0884 to 00fc089f has its CatchHandler @ 00fc08e0 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error",
                 "Should not call addNonInertialPriorConstraints for a NoOdometryState",0x44);
  }
  *pfVar13 = fVar37;
  pfVar13[(lVar23 + 1) * (uVar21 - 2)] = 10000.0;
  (pfVar13 + (lVar23 + 1) * (uVar21 - 2))[lVar23 + 1] = 10000.0;
  *local_e8 = fVar37 * *local_e8;
  lVar23 = (long)local_100;
  pfVar13 = local_e8 + lVar23 + -2;
  if (((ulong)pfVar13 & 3) == 0) {
    uVar20 = -((uint)pfVar13 >> 2);
    uVar21 = (ulong)uVar20 & 3;
    if (1 < uVar21) goto LAB_00fc0694;
    if ((uVar20 & 3) != 0) {
      bVar11 = true;
      uVar21 = 1;
      goto LAB_00fc069c;
    }
  }
  else {
LAB_00fc0694:
    bVar11 = false;
    uVar21 = 2;
LAB_00fc069c:
    uVar16 = 0;
    do {
      uVar14 = uVar16 + 1;
      pfVar13[uVar16] = pfVar13[uVar16] * 10000.0;
      uVar16 = uVar14;
    } while (uVar21 != uVar14);
    if (!bVar11) goto switchD_00fc013c_caseD_3;
  }
  uVar16 = 2 - uVar21;
  if (7 < uVar16) {
    lVar18 = uVar21 + lVar23;
    uVar17 = uVar16 & 0xfffffffffffffff8;
    uVar21 = uVar21 | uVar17;
    pfVar13 = local_e8 + lVar18 + 2;
    uVar14 = uVar17;
    do {
      uVar33 = *(undefined8 *)pfVar13;
      uVar14 = uVar14 - 8;
      *pfVar13 = pfVar13[-2] * 10000.0;
      pfVar13[1] = pfVar13[-1] * 10000.0;
      pfVar13[-4] = pfVar13[-4] * 10000.0;
      pfVar13[-3] = pfVar13[-3] * 10000.0;
      *(ulong *)(pfVar13 + 2) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar13 + 2) >> 0x20) * 10000.0,
                    (float)*(undefined8 *)(pfVar13 + 2) * 10000.0);
      *(ulong *)pfVar13 = CONCAT44((float)((ulong)uVar33 >> 0x20) * 10000.0,(float)uVar33 * 10000.0)
      ;
      pfVar13 = pfVar13 + 8;
    } while (uVar14 != 0);
    if (uVar16 == uVar17) goto switchD_00fc013c_caseD_3;
  }
  lVar18 = uVar21 * 4 + -8;
  do {
    *(float *)((long)local_e8 + lVar18 + lVar23 * 4) =
         *(float *)((long)local_e8 + lVar18 + lVar23 * 4) * 10000.0;
    lVar18 = lVar18 + 4;
  } while (lVar18 != 0);
switchD_00fc013c_caseD_3:
  lVar23 = (long)local_100;
  if (local_100 == 0) {
    auVar28 = ZEXT816(0);
  }
  else {
    iVar4 = local_100 + 3;
    iVar22 = local_100 + 7;
    if (-1 < local_100) {
      iVar4 = local_100;
      iVar22 = local_100;
    }
    if (lVar23 + 3U < 7) {
      auVar28 = ZEXT416((uint)(*local_e8 * *local_e8));
      if (1 < local_100) {
        lVar23 = lVar23 + -1;
        do {
          local_e8 = local_e8 + 1;
          lVar23 = lVar23 + -1;
          auVar28._0_4_ = *local_e8 + *local_e8 * auVar28._0_4_;
        } while (lVar23 != 0);
      }
    }
    else {
      fVar25 = (float)*(undefined8 *)(local_e8 + 2);
      fVar26 = (float)((ulong)*(undefined8 *)(local_e8 + 2) >> 0x20);
      fVar37 = (float)*(undefined8 *)local_e8;
      fVar24 = (float)((ulong)*(undefined8 *)local_e8 >> 0x20);
      uVar21 = -(ulong)((uint)(iVar4 >> 2) >> 0x1f) & 0xfffffffc00000000 |
               (ulong)(uint)(iVar4 >> 2) << 2;
      fVar37 = fVar37 * fVar37;
      fVar24 = fVar24 * fVar24;
      fVar25 = fVar25 * fVar25;
      fVar26 = fVar26 * fVar26;
      if (7 < local_100) {
        uVar16 = -(ulong)((uint)(iVar22 >> 3) >> 0x1f) & 0xfffffff800000000 |
                 (ulong)(uint)(iVar22 >> 3) << 3;
        fVar27 = local_e8[4] * local_e8[4];
        fVar29 = local_e8[5] * local_e8[5];
        fVar30 = local_e8[6] * local_e8[6];
        fVar31 = local_e8[7] * local_e8[7];
        if (0xf < local_100) {
          pfVar13 = local_e8 + 0xc;
          lVar18 = 8;
          do {
            pfVar2 = pfVar13 + -4;
            pfVar15 = pfVar13 + -2;
            pfVar8 = pfVar13 + 2;
            uVar33 = *(undefined8 *)pfVar13;
            lVar18 = lVar18 + 8;
            pfVar13 = pfVar13 + 8;
            fVar32 = (float)*(undefined8 *)pfVar2;
            fVar34 = (float)((ulong)*(undefined8 *)pfVar2 >> 0x20);
            fVar35 = (float)*(undefined8 *)pfVar15;
            fVar36 = (float)((ulong)*(undefined8 *)pfVar15 >> 0x20);
            fVar37 = fVar37 + fVar32 * fVar32;
            fVar24 = fVar24 + fVar34 * fVar34;
            fVar25 = fVar25 + fVar35 * fVar35;
            fVar26 = fVar26 + fVar36 * fVar36;
            fVar32 = (float)uVar33;
            fVar34 = (float)((ulong)uVar33 >> 0x20);
            fVar35 = (float)*(undefined8 *)pfVar8;
            fVar36 = (float)((ulong)*(undefined8 *)pfVar8 >> 0x20);
            fVar27 = fVar27 + fVar32 * fVar32;
            fVar29 = fVar29 + fVar34 * fVar34;
            fVar30 = fVar30 + fVar35 * fVar35;
            fVar31 = fVar31 + fVar36 * fVar36;
          } while (lVar18 < (long)uVar16);
        }
        fVar37 = fVar27 + fVar37;
        fVar24 = fVar29 + fVar24;
        fVar25 = fVar30 + fVar25;
        fVar26 = fVar31 + fVar26;
        if ((long)uVar16 < (long)uVar21) {
          pfVar13 = local_e8 + uVar16;
          fVar37 = fVar37 + *pfVar13 * *pfVar13;
          fVar24 = fVar24 + pfVar13[1] * pfVar13[1];
          fVar25 = fVar25 + pfVar13[2] * pfVar13[2];
          fVar26 = fVar26 + pfVar13[3] * pfVar13[3];
        }
      }
      auVar9._4_4_ = fVar24;
      auVar9._0_4_ = fVar37;
      auVar9._8_4_ = fVar25;
      auVar9._12_4_ = fVar26;
      auVar10._4_4_ = fVar24;
      auVar10._0_4_ = fVar37;
      auVar10._8_4_ = fVar25;
      auVar10._12_4_ = fVar26;
      auVar28 = NEON_ext(auVar9,auVar10,8,1);
      fVar25 = auVar28._0_4_ + auVar28._4_4_;
      auVar28._4_4_ = fVar37 + fVar24 + fVar25;
      auVar28._0_4_ = fVar37 + fVar24 + fVar25;
      auVar28._8_8_ = 0;
      if ((long)uVar21 < lVar23) {
        lVar23 = lVar23 - uVar21;
        pfVar13 = local_e8 + uVar21;
        do {
          lVar23 = lVar23 + -1;
          auVar28._0_4_ = *pfVar13 + *pfVar13 * auVar28._0_4_;
          pfVar13 = pfVar13 + 1;
        } while (lVar23 != 0);
      }
    }
  }
  FUN_00f3714c(&local_108);
  if (*(long *)(lVar7 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return auVar28;
}


// ==== 00fc08f8  FUN_00fc08f8  size=1524

void FUN_00fc08f8(undefined1 *param_1,long param_2,long *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float *pfVar15;
  undefined8 *puVar16;
  long lVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar22 [16];
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  double dVar28;
  undefined1 auVar29 [16];
  
  switch(*param_1) {
  case 0:
    *(float *)*param_3 =
         *(float *)(param_1 + 0x54) +
         (*(float *)(param_1 + 0x3c) - *(float *)(param_2 + 0x3c)) *
         (*(float *)(param_1 + 0x58) +
         (*(float *)(param_1 + 0x40) - *(float *)(param_2 + 0x40)) *
         *(float *)(param_1 + 0x5c) * (*(float *)(param_1 + 0x44) - *(float *)(param_2 + 0x44)));
    *(float *)(*param_3 + 4) =
         *(float *)(param_1 + 0x54) +
         (*(float *)(param_1 + 0x30) - *(float *)(param_2 + 0x30)) *
         (*(float *)(param_1 + 0x58) +
         (*(float *)(param_1 + 0x34) - *(float *)(param_2 + 0x34)) *
         *(float *)(param_1 + 0x5c) * (*(float *)(param_1 + 0x38) - *(float *)(param_2 + 0x38)));
    *(float *)(*param_3 + 8) =
         *(float *)(param_1 + 0x54) +
         (*(float *)(param_1 + 0x20) - *(float *)(param_2 + 0x20)) *
         (*(float *)(param_1 + 0x58) +
         (*(float *)(param_1 + 0x24) - *(float *)(param_2 + 0x24)) *
         *(float *)(param_1 + 0x5c) * (*(float *)(param_1 + 0x28) - *(float *)(param_2 + 0x28)));
    break;
  case 1:
    pfVar15 = (float *)*param_3;
    *pfVar15 = *(float *)(param_1 + 0x3c) - *(float *)(param_2 + 0x3c);
    pfVar15[1] = *(float *)(param_1 + 0x40) - *(float *)(param_2 + 0x40);
    pfVar15[2] = *(float *)(param_1 + 0x44) - *(float *)(param_2 + 0x44);
    lVar17 = *param_3;
    *(float *)(lVar17 + 0xc) = *(float *)(param_1 + 0x30) - *(float *)(param_2 + 0x30);
    *(float *)(lVar17 + 0x10) = *(float *)(param_1 + 0x34) - *(float *)(param_2 + 0x34);
    *(float *)(lVar17 + 0x14) = *(float *)(param_1 + 0x38) - *(float *)(param_2 + 0x38);
    lVar17 = *param_3;
    *(float *)(lVar17 + 0x18) = *(float *)(param_1 + 0x20) - *(float *)(param_2 + 0x20);
    *(float *)(lVar17 + 0x1c) = *(float *)(param_1 + 0x24) - *(float *)(param_2 + 0x24);
    *(float *)(lVar17 + 0x20) = *(float *)(param_1 + 0x28) - *(float *)(param_2 + 0x28);
    break;
  case 2:
    fVar23 = *(float *)(param_1 + 0x1c);
    fVar18 = -(float)*(undefined8 *)(param_2 + 0x10);
    fVar19 = -(float)((ulong)*(undefined8 *)(param_2 + 0x10) >> 0x20);
    fVar21 = -*(float *)(param_2 + 0x18);
    fVar20 = *(float *)(param_2 + 0x1c);
    fVar25 = *(float *)(param_1 + 0x10);
    fVar26 = fVar18 * fVar18;
    fVar27 = fVar19 * fVar19;
    auVar13._4_4_ = fVar27;
    auVar13._0_4_ = fVar26;
    auVar13._8_4_ = fVar21 * fVar21;
    auVar13._12_4_ = fVar20 * fVar20;
    auVar14._4_4_ = fVar27;
    auVar14._0_4_ = fVar26;
    auVar14._8_4_ = fVar21 * fVar21;
    auVar14._12_4_ = fVar20 * fVar20;
    auVar29 = NEON_ext(auVar13,auVar14,8,1);
    fVar26 = SQRT(fVar26 + fVar27 + auVar29._0_4_ + auVar29._4_4_);
    fVar18 = fVar18 / fVar26;
    fVar19 = fVar19 / fVar26;
    fVar21 = fVar21 / fVar26;
    fVar20 = fVar20 / fVar26;
    fVar26 = (float)*(undefined8 *)(param_1 + 0x14);
    fVar24 = (float)((ulong)*(undefined8 *)(param_1 + 0x14) >> 0x20);
    auVar5._4_4_ = fVar19;
    auVar5._0_4_ = fVar18;
    auVar5._8_4_ = fVar21;
    auVar5._12_4_ = fVar20;
    auVar6._4_4_ = fVar19;
    auVar6._0_4_ = fVar18;
    auVar6._8_4_ = fVar21;
    auVar6._12_4_ = fVar20;
    auVar29 = NEON_ext(auVar5,auVar6,8,1);
    auVar7._4_4_ = fVar19;
    auVar7._0_4_ = fVar18;
    auVar7._8_4_ = fVar21;
    auVar7._12_4_ = fVar20;
    auVar8._4_4_ = fVar19;
    auVar8._0_4_ = fVar18;
    auVar8._8_4_ = fVar21;
    auVar8._12_4_ = fVar20;
    auVar22 = NEON_ext(auVar7,auVar8,4,1);
    dVar28 = (double)CONCAT44(fVar19 * fVar23 + fVar26 * fVar20 + fVar24 * fVar18,
                              fVar18 * fVar23 + fVar25 * fVar20 + fVar26 * auVar29._0_4_) -
             (double)CONCAT44(fVar25 * auVar22._4_4_,fVar24 * auVar22._0_4_);
    fVar27 = (fVar23 * fVar21 + fVar24 * fVar20 + fVar25 * fVar19) - fVar26 * fVar18;
    fVar20 = ((fVar23 * fVar20 - fVar25 * fVar18) - fVar26 * fVar19) - fVar24 * fVar21;
    fVar19 = SUB84(dVar28,0);
    fVar26 = fVar19 * fVar19;
    fVar21 = (float)((ulong)dVar28 >> 0x20);
    fVar18 = fVar21 * fVar21;
    auVar9._4_4_ = fVar18;
    auVar9._0_4_ = fVar26;
    auVar9._8_4_ = fVar27 * fVar27;
    auVar9._12_4_ = fVar20 * fVar20;
    auVar10._4_4_ = fVar18;
    auVar10._0_4_ = fVar26;
    auVar10._8_4_ = fVar27 * fVar27;
    auVar10._12_4_ = fVar20 * fVar20;
    auVar29 = NEON_ext(auVar9,auVar10,8,1);
    fVar26 = SQRT(fVar26 + fVar18 + auVar29._0_4_ + auVar29._4_4_);
    fVar19 = fVar19 / fVar26;
    fVar21 = fVar21 / fVar26;
    fVar27 = fVar27 / fVar26;
    fVar20 = fVar20 / fVar26;
    fVar26 = fVar19 * fVar19 + fVar27 * fVar27 + fVar21 * fVar21;
    if (9.9999994e-11 <= fVar26) {
      if (1e-05 <= ABS(fVar20)) {
        fVar18 = atanf(SQRT(fVar26) / fVar20);
        fVar18 = fVar18 + fVar18;
      }
      else if (fVar20 <= 0.0) {
        fVar18 = -3.1415927;
      }
      else {
        fVar18 = 3.1415927;
      }
      fVar18 = fVar18 / SQRT(fVar26);
    }
    else {
      fVar18 = 2.0 / fVar20 + (fVar26 * -0.6666667) / (fVar20 * fVar20 * fVar20);
    }
    puVar16 = (undefined8 *)*param_3;
    *puVar16 = CONCAT44(fVar21 * fVar18,fVar19 * fVar18);
    *(float *)(puVar16 + 1) = fVar27 * fVar18;
    lVar17 = *param_3;
    *(float *)(lVar17 + 0xc) = *(float *)(param_1 + 0x48) - *(float *)(param_2 + 0x48);
    *(float *)(lVar17 + 0x10) = *(float *)(param_1 + 0x4c) - *(float *)(param_2 + 0x4c);
    *(float *)(lVar17 + 0x14) = *(float *)(param_1 + 0x50) - *(float *)(param_2 + 0x50);
    lVar17 = *param_3;
    *(float *)(lVar17 + 0x18) = *(float *)(param_1 + 0x3c) - *(float *)(param_2 + 0x3c);
    *(float *)(lVar17 + 0x1c) = *(float *)(param_1 + 0x40) - *(float *)(param_2 + 0x40);
    *(float *)(lVar17 + 0x20) = *(float *)(param_1 + 0x44) - *(float *)(param_2 + 0x44);
    lVar17 = *param_3;
    *(float *)(lVar17 + 0x24) = *(float *)(param_1 + 0x30) - *(float *)(param_2 + 0x30);
    *(float *)(lVar17 + 0x28) = *(float *)(param_1 + 0x34) - *(float *)(param_2 + 0x34);
    *(float *)(lVar17 + 0x2c) = *(float *)(param_1 + 0x38) - *(float *)(param_2 + 0x38);
    lVar17 = *param_3;
    *(float *)(lVar17 + 0x30) = *(float *)(param_1 + 0x20) - *(float *)(param_2 + 0x20);
    *(float *)(lVar17 + 0x34) = *(float *)(param_1 + 0x24) - *(float *)(param_2 + 0x24);
    *(float *)(lVar17 + 0x38) = *(float *)(param_1 + 0x28) - *(float *)(param_2 + 0x28);
    break;
  case 3:
    break;
  case 4:
    fVar23 = *(float *)(param_1 + 0x1c);
    fVar18 = -(float)*(undefined8 *)(param_2 + 0x10);
    fVar19 = -(float)((ulong)*(undefined8 *)(param_2 + 0x10) >> 0x20);
    fVar21 = -*(float *)(param_2 + 0x18);
    fVar20 = *(float *)(param_2 + 0x1c);
    fVar25 = *(float *)(param_1 + 0x10);
    fVar26 = fVar18 * fVar18;
    fVar27 = fVar19 * fVar19;
    auVar11._4_4_ = fVar27;
    auVar11._0_4_ = fVar26;
    auVar11._8_4_ = fVar21 * fVar21;
    auVar11._12_4_ = fVar20 * fVar20;
    auVar12._4_4_ = fVar27;
    auVar12._0_4_ = fVar26;
    auVar12._8_4_ = fVar21 * fVar21;
    auVar12._12_4_ = fVar20 * fVar20;
    auVar29 = NEON_ext(auVar11,auVar12,8,1);
    fVar26 = SQRT(fVar26 + fVar27 + auVar29._0_4_ + auVar29._4_4_);
    fVar18 = fVar18 / fVar26;
    fVar19 = fVar19 / fVar26;
    fVar21 = fVar21 / fVar26;
    fVar20 = fVar20 / fVar26;
    fVar26 = (float)*(undefined8 *)(param_1 + 0x14);
    fVar24 = (float)((ulong)*(undefined8 *)(param_1 + 0x14) >> 0x20);
    auVar29._4_4_ = fVar19;
    auVar29._0_4_ = fVar18;
    auVar29._8_4_ = fVar21;
    auVar29._12_4_ = fVar20;
    auVar22._4_4_ = fVar19;
    auVar22._0_4_ = fVar18;
    auVar22._8_4_ = fVar21;
    auVar22._12_4_ = fVar20;
    auVar29 = NEON_ext(auVar29,auVar22,8,1);
    auVar1._4_4_ = fVar19;
    auVar1._0_4_ = fVar18;
    auVar1._8_4_ = fVar21;
    auVar1._12_4_ = fVar20;
    auVar2._4_4_ = fVar19;
    auVar2._0_4_ = fVar18;
    auVar2._8_4_ = fVar21;
    auVar2._12_4_ = fVar20;
    auVar22 = NEON_ext(auVar1,auVar2,4,1);
    dVar28 = (double)CONCAT44(fVar19 * fVar23 + fVar26 * fVar20 + fVar24 * fVar18,
                              fVar18 * fVar23 + fVar25 * fVar20 + fVar26 * auVar29._0_4_) -
             (double)CONCAT44(fVar25 * auVar22._4_4_,fVar24 * auVar22._0_4_);
    fVar27 = (fVar23 * fVar21 + fVar24 * fVar20 + fVar25 * fVar19) - fVar26 * fVar18;
    fVar20 = ((fVar23 * fVar20 - fVar25 * fVar18) - fVar26 * fVar19) - fVar24 * fVar21;
    fVar19 = SUB84(dVar28,0);
    fVar26 = fVar19 * fVar19;
    fVar21 = (float)((ulong)dVar28 >> 0x20);
    fVar18 = fVar21 * fVar21;
    auVar3._4_4_ = fVar18;
    auVar3._0_4_ = fVar26;
    auVar3._8_4_ = fVar27 * fVar27;
    auVar3._12_4_ = fVar20 * fVar20;
    auVar4._4_4_ = fVar18;
    auVar4._0_4_ = fVar26;
    auVar4._8_4_ = fVar27 * fVar27;
    auVar4._12_4_ = fVar20 * fVar20;
    auVar29 = NEON_ext(auVar3,auVar4,8,1);
    fVar26 = SQRT(fVar26 + fVar18 + auVar29._0_4_ + auVar29._4_4_);
    fVar19 = fVar19 / fVar26;
    fVar21 = fVar21 / fVar26;
    fVar27 = fVar27 / fVar26;
    fVar20 = fVar20 / fVar26;
    fVar26 = fVar19 * fVar19 + fVar27 * fVar27 + fVar21 * fVar21;
    if (9.9999994e-11 <= fVar26) {
      if (1e-05 <= ABS(fVar20)) {
        fVar18 = atanf(SQRT(fVar26) / fVar20);
        fVar18 = fVar18 + fVar18;
      }
      else if (fVar20 <= 0.0) {
        fVar18 = -3.1415927;
      }
      else {
        fVar18 = 3.1415927;
      }
      fVar18 = fVar18 / SQRT(fVar26);
    }
    else {
      fVar18 = 2.0 / fVar20 + (fVar26 * -0.6666667) / (fVar20 * fVar20 * fVar20);
    }
    *(float *)*param_3 =
         *(float *)(param_1 + 0x54) +
         fVar19 * fVar18 *
         (fVar21 * fVar18 +
         *(float *)(param_1 + 0x58) * fVar27 * fVar18 * *(float *)(param_1 + 0x5c));
    lVar17 = *param_3;
    *(float *)(lVar17 + 4) = *(float *)(param_1 + 0x20) - *(float *)(param_2 + 0x20);
    *(float *)(lVar17 + 8) = *(float *)(param_1 + 0x24) - *(float *)(param_2 + 0x24);
    *(float *)(lVar17 + 0xc) = *(float *)(param_1 + 0x28) - *(float *)(param_2 + 0x28);
    break;
  case 5:
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error",
                 "Cannot call boxMinus on an OdometryFrameState of type NoOdometryState",0x45);
  default:
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
  }
  return;
}


// ==== 00fc0eec  FUN_00fc0eec  size=2712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fc0eec(float param_1,float param_2,float param_3,char *param_4,long param_5,
                 undefined8 *param_6,float *param_7)

{
  ulong uVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  float *pfVar8;
  undefined8 *puVar9;
  float *pfVar10;
  float *pfVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  char *local_120;
  float local_114;
  undefined8 *local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  long local_f8;
  float local_f0;
  float fStack_ec;
  float local_e8;
  float local_e4;
  float fStack_e0;
  float local_dc;
  float local_d8;
  float fStack_d4;
  float local_d0;
  undefined1 auStack_c8 [40];
  float *local_a0;
  float local_94;
  undefined1 *local_88;
  undefined1 auStack_78 [8];
  
  uVar5 = (ulong)-((uint)param_7 >> 2) & 2;
  uVar13 = *(long *)(param_7 + 0xe4) * *(long *)(param_7 + 0xe2);
  if ((long)uVar13 <= (long)uVar5) {
    uVar5 = uVar13;
  }
  uVar12 = uVar13 - uVar5;
  uVar1 = uVar12 + 3;
  if (-1 < (long)uVar12) {
    uVar1 = uVar12;
  }
  if (0 < (long)uVar5) {
    memset(param_7,0,uVar5 << 2);
  }
  lVar7 = (uVar1 & 0xfffffffffffffffc) + uVar5;
  if (3 < (long)uVar12) {
    lVar4 = lVar7;
    if (lVar7 <= (long)(uVar5 + 4)) {
      lVar4 = uVar5 + 4;
    }
    memset(param_7 + uVar5,0,(lVar4 + ~uVar5) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar7 < (long)uVar13) {
    memset(param_7 + uVar5 + ((long)uVar1 >> 2) * 4,0,((long)uVar12 % 4) * 4);
  }
  uVar5 = (ulong)-((uint)param_6 >> 2) & 2;
  uVar13 = param_6[0x72] * param_6[0x71];
  if ((long)uVar13 <= (long)uVar5) {
    uVar5 = uVar13;
  }
  uVar12 = uVar13 - uVar5;
  uVar1 = uVar12 + 3;
  if (-1 < (long)uVar12) {
    uVar1 = uVar12;
  }
  if (0 < (long)uVar5) {
    memset(param_6,0,uVar5 << 2);
  }
  lVar7 = (uVar1 & 0xfffffffffffffffc) + uVar5;
  if (3 < (long)uVar12) {
    lVar4 = lVar7;
    if (lVar7 <= (long)(uVar5 + 4)) {
      lVar4 = uVar5 + 4;
    }
    memset((undefined4 *)((long)param_6 + uVar5 * 4),0,
           (lVar4 + ~uVar5) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar7 < (long)uVar13) {
    memset((void *)((long)param_6 + ((long)uVar1 >> 2) * 0x10 + uVar5 * 4),0,((long)uVar12 % 4) * 4)
    ;
    cVar2 = *param_4;
    uVar14 = DAT_00418018;
    uVar20 = DAT_00418ae8;
  }
  else {
    cVar2 = *param_4;
    uVar14 = DAT_00418018;
    uVar20 = DAT_00418ae8;
  }
  DAT_00418018 = uVar14;
  DAT_00418ae8 = uVar20;
  if (cVar2 == '\x02') {
    local_120 = param_4 + 0x48;
    local_114 = param_1;
    FUN_00f6b2b0(&local_120,auStack_c8);
    fVar15 = *(float *)(param_5 + 0x10);
    fVar16 = *(float *)(param_5 + 0x14);
    fVar22 = *(float *)(param_5 + 0x18);
    fVar17 = *(float *)(param_5 + 0x1c);
    fVar19 = fVar16 + fVar16;
    fVar21 = fVar22 + fVar22;
    local_dc = (fVar15 + fVar15) * fVar17;
    fVar18 = fVar15 * (fVar15 + fVar15);
    local_e4 = fVar15 * fVar19 - fVar21 * fVar17;
    fStack_ec = fVar15 * fVar19 + fVar21 * fVar17;
    local_d8 = fVar15 * fVar21 + fVar19 * fVar17;
    local_e8 = fVar15 * fVar21 - fVar19 * fVar17;
    fStack_d4 = fVar16 * fVar21 - local_dc;
    local_dc = fVar16 * fVar21 + local_dc;
    local_f0 = 1.0 - (fVar16 * fVar19 + fVar22 * fVar21);
    fStack_e0 = 1.0 - (fVar18 + fVar22 * fVar21);
    local_d0 = 1.0 - (fVar18 + fVar16 * fVar19);
    local_f8 = param_6[0x71];
    if ((0 < local_f8) && (lVar7 = param_6[0x72], 0 < lVar7)) {
      lVar4 = 0;
      lVar6 = local_f8 * 4;
      puVar9 = param_6;
      do {
        if (0 < local_f8) {
          lVar7 = 0;
          do {
            uVar3 = 0x3f800000;
            if (lVar4 != lVar7) {
              uVar3 = 0;
            }
            *(undefined4 *)((long)puVar9 + lVar7 * 4) = uVar3;
            local_f8 = param_6[0x71];
            lVar7 = lVar7 + 1;
          } while (lVar7 < local_f8);
          lVar7 = param_6[0x72];
        }
        lVar4 = lVar4 + 1;
        puVar9 = (undefined8 *)((long)puVar9 + lVar6);
      } while (lVar4 < lVar7);
    }
    local_a0 = &local_f0;
    local_120 = (char *)((long)param_6 + local_f8 * 0xc);
    uStack_100 = _UNK_0040fbe8;
    local_108 = _DAT_0040fbe0;
    local_110 = param_6;
    local_94 = param_1;
    local_88 = auStack_c8;
    FUN_00f75878(&local_120,&local_a0,auStack_78);
    uVar14 = DAT_00417ef8;
    lVar7 = param_6[0x71];
    pfVar10 = (float *)((long)param_6 + lVar7 * 0x18 + 0x24);
    *pfVar10 = param_1;
    fVar22 = (float)uVar14 * param_1;
    pfVar8 = pfVar10 + lVar7;
    param_6[lVar7 * 3 + 5] = CONCAT44(fVar22,fVar22);
    *pfVar8 = fVar22;
    pfVar8[1] = param_1;
    pfVar8[2] = fVar22;
    pfVar10[lVar7 * 2] = fVar22;
    *(float *)((long)pfVar10 + (lVar7 << 3 | 4U)) = fVar22;
    (pfVar10 + lVar7 * 2)[2] = param_1;
    lVar7 = param_6[0x71];
    fVar16 = 1.0 / SQRT(param_1 * param_2);
    fVar17 = (fVar16 / param_1) * 3.4641016;
    fVar15 = fVar22 * param_1;
    uVar14 = CONCAT44((float)((ulong)uVar14 >> 0x20) * param_1 * param_1,fVar15);
    uVar20 = NEON_rev64(uVar14,4);
    puVar9 = param_6 + lVar7 * 3 + 6;
    pfVar8 = (float *)((long)param_6 + lVar7 * 0x24 + 0x30);
    *puVar9 = uVar20;
    uVar5 = lVar7 << 3 | 4;
    *(float *)(puVar9 + 1) = fVar15;
    *(undefined8 *)((long)puVar9 + lVar7 * 4) = uVar14;
    *(float *)((long)puVar9 + lVar7 * 4 + 8) = fVar15;
    *(float *)(puVar9 + lVar7) = fVar15;
    *(undefined8 *)((long)puVar9 + uVar5) = uVar14;
    *(ulong *)(pfVar8 + 1) = CONCAT44(fVar22,fVar22);
    *pfVar8 = param_1;
    pfVar8[lVar7] = fVar22;
    (pfVar8 + lVar7)[1] = param_1;
    pfVar8[lVar7 + 2] = fVar22;
    pfVar8[lVar7 * 2] = fVar22;
    *(float *)((long)pfVar8 + uVar5) = fVar22;
    (pfVar8 + lVar7 * 2)[2] = param_1;
    lVar7 = *(long *)(param_7 + 0xe2);
    fVar15 = fVar17 * 0.0;
    pfVar8 = param_7 + lVar7;
    *param_7 = fVar17;
    param_7[1] = fVar15;
    param_7[2] = fVar15;
    *pfVar8 = fVar15;
    pfVar8[1] = fVar17;
    pfVar8[2] = fVar15;
    param_7[lVar7 * 2] = fVar15;
    *(float *)((long)param_7 + (lVar7 << 3 | 4U)) = fVar15;
    (param_7 + lVar7 * 2)[2] = fVar17;
    lVar7 = *(long *)(param_7 + 0xe2);
    fVar15 = fVar16 * -1.7320508;
    pfVar8 = param_7 + lVar7 * 3;
    *(ulong *)pfVar8 = CONCAT44(fStack_ec * fVar15,local_f0 * fVar15);
    pfVar8[2] = fVar15 * local_e8;
    *(ulong *)(pfVar8 + lVar7) = CONCAT44(fStack_e0 * fVar15,local_e4 * fVar15);
    (pfVar8 + lVar7)[2] = fVar15 * local_dc;
    *(ulong *)(pfVar8 + lVar7 * 2) = CONCAT44(fStack_d4 * fVar15,local_d8 * fVar15);
    (pfVar8 + lVar7 * 2)[2] = fVar15 * local_d0;
    lVar7 = *(long *)(param_7 + 0xe2);
    fVar15 = fVar16 * 0.0;
    pfVar10 = param_7 + lVar7 * 3 + 3;
    *pfVar10 = fVar16;
    pfVar8 = pfVar10 + lVar7;
    param_7[lVar7 * 3 + 4] = fVar15;
    param_7[lVar7 * 3 + 5] = fVar15;
    *pfVar8 = fVar15;
    pfVar8[1] = fVar16;
    pfVar8[2] = fVar15;
    pfVar10[lVar7 * 2] = fVar15;
    *(float *)((long)pfVar10 + (lVar7 << 3 | 4U)) = fVar15;
    (pfVar10 + lVar7 * 2)[2] = fVar16;
    lVar7 = *(long *)(param_7 + 0xe2);
    fVar15 = 1.0 / SQRT(param_1 * param_3);
    fVar22 = fVar15 * 3.0;
    fVar15 = fVar15 / param_1;
    fVar17 = fVar22 * 0.0;
    pfVar8 = param_7 + lVar7 * 6 + 6;
    uVar5 = lVar7 << 3 | 4;
    fVar16 = fVar15 * -12.0;
    *pfVar8 = fVar22;
    pfVar8[1] = fVar17;
    pfVar8[2] = fVar17;
    pfVar8[lVar7] = fVar17;
    pfVar8[lVar7 + 1] = fVar22;
    pfVar8[lVar7 + 2] = fVar17;
    pfVar8[lVar7 * 2] = fVar17;
    *(float *)((long)pfVar8 + uVar5) = fVar17;
    pfVar8[lVar7 * 2 + 2] = fVar22;
    fVar22 = fVar16 * 0.0;
    pfVar8 = param_7 + lVar7 * 9 + 6;
    *pfVar8 = fVar16;
    pfVar8[1] = fVar22;
    pfVar8[2] = fVar22;
    pfVar8[lVar7] = fVar22;
    pfVar8[lVar7 + 1] = fVar16;
    pfVar8[lVar7 + 2] = fVar22;
    pfVar8[lVar7 * 2] = fVar22;
    *(float *)((long)pfVar8 + uVar5) = fVar22;
    pfVar8[lVar7 * 2 + 2] = fVar16;
    lVar7 = *(long *)(param_7 + 0xe2);
    param_1 = fVar15 / param_1;
    fVar16 = param_1 * 20.0;
    pfVar10 = param_7 + lVar7 * 0xc + 6;
    fVar22 = fVar16 * 0.0;
    pfVar8 = pfVar10 + lVar7;
    *pfVar10 = fVar16;
    pfVar10[1] = fVar22;
    pfVar10[2] = fVar22;
    *pfVar8 = fVar22;
    pfVar8[1] = fVar16;
    pfVar8[2] = fVar22;
    pfVar10[lVar7 * 2] = fVar22;
    *(float *)((long)pfVar10 + (lVar7 << 3 | 4U)) = fVar22;
    (pfVar10 + lVar7 * 2)[2] = fVar16;
    lVar7 = *(long *)(param_7 + 0xe2);
    fVar15 = fVar15 * 6.928203;
    pfVar10 = param_7 + lVar7 * 9 + 9;
    fVar16 = fVar15 * 0.0;
    pfVar8 = pfVar10 + lVar7;
    *pfVar10 = fVar15;
    pfVar10[1] = fVar16;
    pfVar10[2] = fVar16;
    *pfVar8 = fVar16;
    pfVar8[1] = fVar15;
    pfVar8[2] = fVar16;
    pfVar10[lVar7 * 2] = fVar16;
    *(float *)((long)pfVar10 + (lVar7 << 3 | 4U)) = fVar16;
    (pfVar10 + lVar7 * 2)[2] = fVar15;
    lVar7 = *(long *)(param_7 + 0xe2);
    fVar15 = param_1 * -17.320509;
    pfVar10 = param_7 + lVar7 * 0xc + 9;
    fVar16 = fVar15 * 0.0;
    pfVar8 = pfVar10 + lVar7;
    *pfVar10 = fVar15;
    pfVar10[1] = fVar16;
    pfVar10[2] = fVar16;
    *pfVar8 = fVar16;
    pfVar8[1] = fVar15;
    pfVar8[2] = fVar16;
    pfVar10[lVar7 * 2] = fVar16;
    *(float *)((long)pfVar10 + (lVar7 << 3 | 4U)) = fVar16;
    (pfVar10 + lVar7 * 2)[2] = fVar15;
    lVar7 = *(long *)(param_7 + 0xe2);
    param_1 = param_1 * 4.472136;
    param_7 = param_7 + lVar7 * 0xc + 0xc;
    *param_7 = param_1;
  }
  else {
    if (cVar2 != '\x01') {
      if (cVar2 == '\0') {
        *(undefined4 *)param_6 = 0x3f800000;
        *(float *)((long)param_6 + 4) = param_1;
        *(undefined4 *)((long)param_6 + param_6[0x71] * 4 + 4) = 0x3f800000;
        *(float *)(param_6 + 1) = param_1 * 0.5 * param_1;
        *(float *)((long)param_6 + param_6[0x71] * 4 + 8) = param_1;
        *(undefined4 *)(param_6 + param_6[0x71] + 1) = 0x3f800000;
        fVar15 = 1.0 / SQRT(param_1 * param_3);
        fVar16 = fVar15 / param_1;
        *param_7 = fVar15 * 3.0;
        param_7[*(long *)(param_7 + 0xe2)] = fVar16 * -12.0;
        param_1 = fVar16 / param_1;
        param_7[*(long *)(param_7 + 0xe2) * 2] = param_1 * 20.0;
        param_7[*(long *)(param_7 + 0xe2) + 1] = fVar16 * 6.928203;
        *(float *)((long)param_7 + (*(long *)(param_7 + 0xe2) << 3 | 4U)) = param_1 * -17.320509;
        param_7[*(long *)(param_7 + 0xe2) * 2 + 2] = param_1 * 4.472136;
        return;
      }
      return;
    }
    lVar7 = param_6[0x71];
    puVar9 = (undefined8 *)((long)param_6 + lVar7 * 4);
    *(undefined4 *)(param_6 + 1) = 0;
    *param_6 = uVar14;
    *puVar9 = uVar20;
    *(undefined4 *)(puVar9 + 1) = 0;
    param_6[lVar7] = 0;
    *(undefined4 *)(param_6 + lVar7 + 1) = 0x3f800000;
    lVar7 = param_6[0x71];
    pfVar10 = (float *)((long)param_6 + 0xc);
    *pfVar10 = param_1;
    fVar15 = param_1 * 0.0;
    pfVar8 = pfVar10 + lVar7;
    *(float *)(param_6 + 2) = fVar15;
    *(float *)((long)param_6 + 0x14) = fVar15;
    *pfVar8 = fVar15;
    pfVar8[1] = param_1;
    pfVar8[2] = fVar15;
    pfVar10[lVar7 * 2] = fVar15;
    *(float *)((long)pfVar10 + (lVar7 << 3 | 4U)) = fVar15;
    (pfVar10 + lVar7 * 2)[2] = param_1;
    lVar7 = param_6[0x71];
    pfVar10 = pfVar10 + lVar7 * 3;
    *(undefined8 *)pfVar10 = uVar14;
    pfVar10[2] = 0.0;
    pfVar8 = pfVar10 + lVar7 * 2;
    *(undefined8 *)(pfVar10 + lVar7) = uVar20;
    (pfVar10 + lVar7)[2] = 0.0;
    pfVar8[0] = 0.0;
    pfVar8[1] = 0.0;
    pfVar8[2] = 1.0;
    lVar7 = param_6[0x71];
    fVar16 = param_1 * 0.5 * param_1;
    pfVar10 = (float *)(param_6 + 3);
    *pfVar10 = fVar16;
    fVar22 = fVar16 * 0.0;
    pfVar8 = pfVar10 + lVar7;
    *(float *)((long)param_6 + 0x1c) = fVar22;
    *(float *)(param_6 + 4) = fVar22;
    *pfVar8 = fVar22;
    pfVar8[1] = fVar16;
    pfVar8[2] = fVar22;
    pfVar10[lVar7 * 2] = fVar22;
    *(float *)((long)pfVar10 + (lVar7 << 3 | 4U)) = fVar22;
    (pfVar10 + lVar7 * 2)[2] = fVar16;
    lVar7 = param_6[0x71];
    pfVar11 = pfVar10 + lVar7 * 3;
    pfVar8 = pfVar11 + lVar7;
    *pfVar11 = param_1;
    pfVar11[1] = fVar15;
    pfVar11[2] = fVar15;
    *pfVar8 = fVar15;
    pfVar8[1] = param_1;
    pfVar8[2] = fVar15;
    pfVar11[lVar7 * 2] = fVar15;
    *(float *)((long)pfVar11 + (lVar7 << 3 | 4U)) = fVar15;
    (pfVar11 + lVar7 * 2)[2] = param_1;
    lVar7 = param_6[0x71];
    pfVar10 = pfVar10 + lVar7 * 6;
    *(undefined8 *)pfVar10 = uVar14;
    pfVar10[2] = 0.0;
    pfVar8 = pfVar10 + lVar7 * 2;
    *(undefined8 *)(pfVar10 + lVar7) = uVar20;
    (pfVar10 + lVar7)[2] = 0.0;
    pfVar8[0] = 0.0;
    pfVar8[1] = 0.0;
    pfVar8[2] = 1.0;
    lVar7 = *(long *)(param_7 + 0xe2);
    fVar15 = 1.0 / SQRT(param_1 * param_3);
    fVar16 = fVar15 * 3.0;
    fVar22 = fVar16 * 0.0;
    pfVar8 = param_7 + lVar7;
    *param_7 = fVar16;
    param_7[1] = fVar22;
    param_7[2] = fVar22;
    *pfVar8 = fVar22;
    pfVar8[1] = fVar16;
    pfVar8[2] = fVar22;
    param_7[lVar7 * 2] = fVar22;
    *(float *)((long)param_7 + (lVar7 << 3 | 4U)) = fVar22;
    (param_7 + lVar7 * 2)[2] = fVar16;
    lVar7 = *(long *)(param_7 + 0xe2);
    fVar15 = fVar15 / param_1;
    pfVar10 = param_7 + lVar7 * 3;
    fVar16 = fVar15 * -12.0;
    pfVar8 = pfVar10 + lVar7;
    fVar22 = fVar16 * 0.0;
    *pfVar10 = fVar16;
    pfVar10[1] = fVar22;
    pfVar10[2] = fVar22;
    *pfVar8 = fVar22;
    pfVar8[1] = fVar16;
    pfVar8[2] = fVar22;
    pfVar10[lVar7 * 2] = fVar22;
    *(float *)((long)pfVar10 + (lVar7 << 3 | 4U)) = fVar22;
    (pfVar10 + lVar7 * 2)[2] = fVar16;
    lVar7 = *(long *)(param_7 + 0xe2);
    param_1 = fVar15 / param_1;
    pfVar10 = param_7 + lVar7 * 6;
    fVar16 = param_1 * 20.0;
    pfVar8 = pfVar10 + lVar7;
    fVar22 = fVar16 * 0.0;
    *pfVar10 = fVar16;
    pfVar10[1] = fVar22;
    pfVar10[2] = fVar22;
    *pfVar8 = fVar22;
    pfVar8[1] = fVar16;
    pfVar8[2] = fVar22;
    pfVar10[lVar7 * 2] = fVar22;
    *(float *)((long)pfVar10 + (lVar7 << 3 | 4U)) = fVar22;
    (pfVar10 + lVar7 * 2)[2] = fVar16;
    lVar7 = *(long *)(param_7 + 0xe2);
    fVar15 = fVar15 * 6.928203;
    pfVar10 = param_7 + lVar7 * 3 + 3;
    fVar16 = fVar15 * 0.0;
    pfVar8 = pfVar10 + lVar7;
    *pfVar10 = fVar15;
    pfVar10[1] = fVar16;
    pfVar10[2] = fVar16;
    *pfVar8 = fVar16;
    pfVar8[1] = fVar15;
    pfVar8[2] = fVar16;
    pfVar10[lVar7 * 2] = fVar16;
    *(float *)((long)pfVar10 + (lVar7 << 3 | 4U)) = fVar16;
    (pfVar10 + lVar7 * 2)[2] = fVar15;
    lVar7 = *(long *)(param_7 + 0xe2);
    fVar15 = param_1 * -17.320509;
    pfVar10 = param_7 + lVar7 * 6 + 3;
    fVar16 = fVar15 * 0.0;
    pfVar8 = pfVar10 + lVar7;
    *pfVar10 = fVar15;
    pfVar10[1] = fVar16;
    pfVar10[2] = fVar16;
    *pfVar8 = fVar16;
    pfVar8[1] = fVar15;
    pfVar8[2] = fVar16;
    pfVar10[lVar7 * 2] = fVar16;
    *(float *)((long)pfVar10 + (lVar7 << 3 | 4U)) = fVar16;
    (pfVar10 + lVar7 * 2)[2] = fVar15;
    lVar7 = *(long *)(param_7 + 0xe2);
    param_1 = param_1 * 4.472136;
    param_7 = param_7 + lVar7 * 6 + 6;
    *param_7 = param_1;
  }
  fVar15 = param_1 * 0.0;
  pfVar8 = param_7 + lVar7;
  param_7[1] = fVar15;
  param_7[2] = fVar15;
  *pfVar8 = fVar15;
  pfVar8[1] = param_1;
  pfVar8[2] = fVar15;
  param_7[lVar7 * 2] = fVar15;
  *(float *)((long)param_7 + (lVar7 << 3 | 4U)) = fVar15;
  (param_7 + lVar7 * 2)[2] = param_1;
  return;
}


