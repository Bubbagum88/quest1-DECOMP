// platform-runtime part 1 of 10. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   001c33f4  AndroidDriver__FUN_001c33f4  [neighbor]
//   001c3b18  AndroidDriver__FUN_001c3b18  [neighbor]
//   001c3b4e  AndroidDriver__FUN_001c3b4e  [neighbor]
//   001c3c24  AndroidDriver__FUN_001c3c24  [neighbor]
//   001c3d2c  AndroidDriver__FUN_001c3d2c  [source]
//   001c3e74  AndroidDriver__FUN_001c3e74  [neighbor]
//   001c3e7c  AndroidDriver__FUN_001c3e7c  [neighbor]
//   001c3e80  AndroidDriver__FUN_001c3e80  [neighbor]
//   001c3f34  AndroidDriver__FUN_001c3f34  [neighbor]
//   001c3f44  AndroidDriver__FUN_001c3f44  [neighbor]
//   001c4184  AndroidDriver__FUN_001c4184  [neighbor]
//   001c43ac  AndroidDriver__FUN_001c43ac  [neighbor]
//   001c43cc  AndroidDriver__FUN_001c43cc  [source]
//   0053a0e4  ApkLoader__FUN_0053a0e4  [source]
//   0053a11c  ApkLoader__FUN_0053a11c  [neighbor]
//   0053a152  ApkLoader__FUN_0053a152  [neighbor]
//   0053a170  ApkLoader__FUN_0053a170  [neighbor]
//   0053a184  ApkLoader__FUN_0053a184  [source]
//   0053a22c  ApkLoader__FUN_0053a22c  [neighbor]
//   002cc94c  DispatchHelpers__FUN_002cc94c  [source]
//   002667b8  HostPlatform  [symbol]
//   00269208  HostPlatform__FUN_00269208  [source]
//   00269a3c  HostPlatform__FUN_00269a3c  [neighbor]
//   00269ab4  HostPlatform__FUN_00269ab4  [neighbor]
//   00269c78  HostPlatform__FUN_00269c78  [source]
//   00269f28  HostPlatform__FUN_00269f28  [neighbor]
//   0026a170  HostPlatform__FUN_0026a170  [neighbor]
//   0026a1b2  HostPlatform__FUN_0026a1b2  [neighbor]
//   0026a264  HostPlatform__FUN_0026a264  [neighbor]
//   0026a316  HostPlatform__FUN_0026a316  [neighbor]
//   0026a3c0  HostPlatform__FUN_0026a3c0  [neighbor]
//   0026a468  HostPlatform__FUN_0026a468  [neighbor]
//   0026a512  HostPlatform__FUN_0026a512  [neighbor]
//   0026a5bc  HostPlatform__FUN_0026a5bc  [neighbor]
//   0026a666  HostPlatform__FUN_0026a666  [neighbor]
//   0026a746  HostPlatform__FUN_0026a746  [neighbor]
//   0026a826  HostPlatform__FUN_0026a826  [neighbor]
//   0026a864  HostPlatform__FUN_0026a864  [neighbor]
//   0026aa80  HostPlatform__FUN_0026aa80  [neighbor]
//   0026ab2a  HostPlatform__FUN_0026ab2a  [neighbor]
//   0026ab8e  HostPlatform__FUN_0026ab8e  [neighbor]
//   0026ac38  HostPlatform__FUN_0026ac38  [neighbor]
//   0026ac76  HostPlatform__FUN_0026ac76  [neighbor]
//   0026ad1e  HostPlatform__FUN_0026ad1e  [neighbor]
//   0026aeb8  HostPlatform__FUN_0026aeb8  [neighbor]
//   0026aed6  HostPlatform__FUN_0026aed6  [neighbor]
//   0026afee  HostPlatform__FUN_0026afee  [neighbor]
//   0026b036  HostPlatform__FUN_0026b036  [neighbor]
//   0026b03c  HostPlatform__FUN_0026b03c  [neighbor]
//   0026b0e6  HostPlatform__FUN_0026b0e6  [neighbor]
//   0026b202  HostPlatform__FUN_0026b202  [neighbor]
//   0026b220  HostPlatform__FUN_0026b220  [neighbor]
//   0026b25e  HostPlatform__FUN_0026b25e  [neighbor]
//   0026b418  HostPlatform__FUN_0026b418  [neighbor]
//   0026b550  HostPlatform__FUN_0026b550  [neighbor]
//   0026ba3c  HostPlatform__FUN_0026ba3c  [neighbor]
//   0026ba82  HostPlatform__FUN_0026ba82  [neighbor]
//   0026babc  HostPlatform__FUN_0026babc  [neighbor]
//   0026baf8  HostPlatform__FUN_0026baf8  [neighbor]
//   0026bba0  HostPlatform__FUN_0026bba0  [neighbor]
//   0026bbe6  HostPlatform__FUN_0026bbe6  [neighbor]
//   0026bc20  HostPlatform__FUN_0026bc20  [neighbor]
//   0026bc62  HostPlatform__FUN_0026bc62  [neighbor]
//   0026bd14  HostPlatform__FUN_0026bd14  [neighbor]
//   0026bd50  HostPlatform__FUN_0026bd50  [source]
//   0026beee  HostPlatform__FUN_0026beee  [neighbor]
//   0026bf30  HostPlatform__FUN_0026bf30  [neighbor]
//   0026bf96  HostPlatform__FUN_0026bf96  [neighbor]
//   0026c01c  HostPlatform__FUN_0026c01c  [neighbor]
//   0026c14a  HostPlatform__FUN_0026c14a  [neighbor]
//   0026c266  HostPlatform__FUN_0026c266  [neighbor]
//   0026c348  HostPlatform__FUN_0026c348  [source]
//   0026ceb4  HostPlatformPackageInfo__FUN_0026ceb4  [source]
//   0026caf4  HostPlatformPackages  [symbol]
//   00271248  Initialize  [symbol]
//   003f50a4  Java_com_oculus_common_navigation_RssdkHelper_nativeReportKeyCategory  [symbol]
//   003f4ff8  Java_com_oculus_common_navigation_RssdkHelper_nativeRssdkInit  [symbol]
//   001ea4f8  OculusBodyDriver__FUN_001ea4f8  [source]
//   002ae4e4  OculusLinkStateObserver__FUN_002ae4e4  [source]
//   001eab3c  OpenXrActionStateHelpers__FUN_001eab3c  [source]
//   001eabd0  OpenXrActionStateHelpers__FUN_001eabd0  [source]
//   001eac60  OpenXrActionStateHelpers__FUN_001eac60  [source]
//   001ead00  OpenXrActionStateHelpers__FUN_001ead00  [source]
//   001b71bc  OpenXrAssetLoader__FUN_001b71bc  [source]
//   001b72c4  OpenXrAssetLoader::Frame  [tag]
//   001b773c  OpenXrAssetLoader__FUN_001b773c  [source]
//   0026d4d0  OpenXrMacros__FUN_0026d4d0  [source]
//   001eaf74  OpenXrPathHelpers__FUN_001eaf74  [source]
//   0047c9d8  PTKService::RenderModelSubset  [tag]
//   002602e4  Path__FUN_002602e4  [source]
//   00270584  ShellRuntimeEvents::RegisterForceShowGuardianEventType  [checklist]
//   00270f38  ShellRuntimeEvents::RegistrySubclassCtor  [checklist]
//   00271b30  ShellRuntimeEvents::BuildEventTypeTable  [checklist]
//   00272704  ShellRuntimeEvents::DecodeForceShowGuardianEvent  [checklist]
//   004c4b04  StringHelpers__FUN_004c4b04  [source]
//   0024c390  SystemComposition::addSystemOfType  [tag]
//   00261024  Thread::initialize  [tag]
//   003ed5c0  ThreadHelpers__FUN_003ed5c0  [source]
//   003ed5f0  ThreadHelpers__FUN_003ed5f0  [source]
//   00217bd8  ThreadRundown__FUN_00217bd8  [source]
//   00217cd4  ThreadRundown__FUN_00217cd4  [source]
//   00217d20  ThreadRundown__FUN_00217d20  [source]
//   002754f0  VrPlatformOpenXr  [symbol]
//   00276994  VrPlatformOpenXr__FUN_00276994  [source]
//   00276b60  VrPlatformOpenXr__FUN_00276b60  [source]
//   00276c60  VrPlatformOpenXr__FUN_00276c60  [source]
//   00276d5c  VrPlatformOpenXr__FUN_00276d5c  [neighbor]
//   00276db4  VrPlatformOpenXr__FUN_00276db4  [source]
//   00276e78  VrPlatformOpenXr__FUN_00276e78  [source]
//   00277260  VrPlatformOpenXr__FUN_00277260  [source]

// ==== 001c33f4  FUN_001c33f4  size=1780

void FUN_001c33f4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  float extraout_r0;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint in_fpscr;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined1 auStack_120 [64];
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  
  uVar1 = FUN_00381b78(*(undefined4 *)(param_1 + 0x180));
  uVar4 = *(uint *)(param_1 + 0xac);
  uVar2 = FUN_0053df90(1);
  uVar6 = VectorSignedToFloat(uVar2 & uVar4,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x18) + 0x3c) + uVar1 * 4) = uVar6;
  uVar4 = *(uint *)(param_1 + 0xac);
  uVar2 = FUN_0053df90(2);
  uVar6 = VectorSignedToFloat((int)(uVar2 & uVar4) >> 1,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x18) + 0x3c) + (uVar1 ^ 1) * 4) = uVar6;
  uVar2 = *(uint *)(param_1 + 0xac);
  uVar1 = FUN_0053df90(3);
  uVar6 = VectorSignedToFloat((int)(uVar1 & uVar2) >> 2,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x18) + 0x3c) + 8) = uVar6;
  **(undefined4 **)(*(int *)(param_1 + 0x18) + 0x48) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x18) + 0x48) + 4) = *(undefined4 *)(param_1 + 0xbc);
  fVar15 = *(float *)(param_1 + 0x70);
  fVar14 = *(float *)(param_1 + 0x74);
  fVar13 = *(float *)(param_1 + 0x78);
  fVar16 = *(float *)(param_1 + 0x7c);
  fVar17 = *(float *)(param_1 + 0xb0);
  fVar19 = *(float *)(param_1 + 0xb4);
  fVar18 = *(float *)(param_1 + 0xec);
  fVar12 = *(float *)(param_1 + 0xf0);
  FUN_003f05d4(&local_b8,*(undefined4 *)(param_1 + 0x144));
  fVar11 = 0.0;
  fVar10 = ((local_ac * 0.0 - DAT_00687c7c * local_b8) - DAT_00687c80 * local_b4) -
           DAT_00687c84 * local_b0;
  fVar8 = (DAT_00687c7c * local_ac + local_b8 * 0.0 + DAT_00687c84 * local_b4) -
          DAT_00687c80 * local_b0;
  fVar7 = DAT_00687c7c * local_b0 +
          local_b4 * 0.0 + (DAT_00687c80 * local_ac - DAT_00687c84 * local_b8);
  fVar9 = local_b0 * 0.0 +
          ((DAT_00687c84 * local_ac + DAT_00687c80 * local_b8) - DAT_00687c7c * local_b4);
  FUN_001c3f44(&local_c4,&DAT_00687c20,
               local_a8 +
               local_b4 * fVar9 + ((local_ac * fVar8 - local_b8 * fVar10) - local_b0 * fVar7),
               local_a4 +
               ((local_ac * fVar7 + (local_b0 * fVar8 - local_b4 * fVar10)) - local_b8 * fVar9),
               local_a0 +
               local_ac * fVar9 + local_b8 * fVar7 + (-(local_b4 * fVar8) - local_b0 * fVar10),
               (float)(double)CONCAT44(param_4,param_3));
  fVar7 = (fVar19 - fVar12) * -0.017453292 * 0.5;
  sincosf(fVar7,(float *)fVar7,&local_16c);
  fVar7 = (fVar17 - fVar18) * -0.017453292 * 0.5;
  sincosf(fVar7,(float *)fVar7,&local_164);
  fVar7 = local_168 * 0.0 + local_170 * 0.0 + local_164 * local_16c;
  fVar8 = (local_168 * local_170 - local_16c * 0.0) - local_164 * 0.0;
  fVar9 = (local_170 * 0.0 + local_168 * local_16c + 0.0) - local_164 * 0.0;
  fVar17 = local_168 * 0.0 + (local_164 * local_170 - local_16c * 0.0) + 0.0;
  fVar10 = fVar13 * fVar9 + fVar14 * fVar8 + (fVar16 * fVar17 - fVar15 * fVar7);
  fVar12 = (fVar14 * fVar7 + fVar15 * fVar8 + fVar16 * fVar9) - fVar13 * fVar17;
  fVar18 = fVar13 * fVar8 + ((fVar16 * fVar7 + fVar15 * fVar17) - fVar14 * fVar9);
  fVar8 = ((fVar16 * fVar8 - fVar15 * fVar9) - fVar14 * fVar17) - fVar13 * fVar7;
  fVar9 = fVar12 * local_b8 + local_b4 * fVar10 + local_b0 * fVar18 + local_ac * fVar8;
  fVar7 = -fVar9;
  if (0.0 <= fVar9) {
    fVar7 = fVar9;
  }
  *(float *)(param_1 + 0x70) = fVar12;
  *(float *)(param_1 + 0x74) = fVar10;
  *(float *)(param_1 + 0x78) = fVar18;
  *(float *)(param_1 + 0x7c) = fVar8;
  if (fVar7 <= 1.0) {
    if ((int)((uint)(fVar7 < -1.0) << 0x1f) < 0) {
      fVar7 = 6.2831855;
    }
    else {
      acosf(fVar7);
      fVar7 = extraout_r0 + extraout_r0;
      if (fVar7 <= 0.6981317) goto LAB_001c381e;
    }
    fVar7 = 0.6981317 / fVar7;
    fVar17 = 1.0 - fVar7;
    if ((int)((uint)(fVar9 < 0.0) << 0x1f) < 0) {
      fVar7 = -fVar7;
    }
    fVar10 = local_b4 * fVar17 + fVar10 * fVar7;
    fVar12 = local_b8 * fVar17 + fVar12 * fVar7;
    fVar18 = local_b0 * fVar17 + fVar18 * fVar7;
    fVar8 = local_ac * fVar17 + fVar8 * fVar7;
    fVar7 = SQRT(fVar8 * fVar8 + fVar18 * fVar18 + fVar12 * fVar12 + fVar10 * fVar10);
    if (fVar7 != 0.0) {
      fVar7 = 1.0 / fVar7;
    }
    fVar8 = fVar8 * fVar7;
    fVar18 = fVar18 * fVar7;
    fVar10 = fVar10 * fVar7;
    fVar12 = fVar12 * fVar7;
    *(float *)(param_1 + 0x7c) = fVar8;
    *(float *)(param_1 + 0x78) = fVar18;
    *(float *)(param_1 + 0x74) = fVar10;
    *(float *)(param_1 + 0x70) = fVar12;
  }
LAB_001c381e:
  fVar7 = fVar12 * 0.0;
  fVar17 = fVar8 * 0.0;
  fVar13 = fVar10 * 0.0;
  fVar9 = fVar18 * 0.0;
  fVar14 = fVar18 + ((fVar17 - fVar7) - fVar13);
  fVar15 = ((fVar17 + fVar7) - fVar10) - fVar9;
  fVar17 = fVar9 + fVar17 + fVar12 + fVar13;
  fVar9 = fVar9 + ((fVar7 - fVar8) - fVar13);
  fVar7 = local_bc +
          (fVar8 * fVar9 + fVar12 * fVar17 + (-(fVar10 * fVar15) - fVar18 * fVar14)) * 4.0;
  fVar13 = local_c4 +
           (fVar10 * fVar9 + ((fVar8 * fVar15 - fVar12 * fVar14) - fVar18 * fVar17)) * 4.0;
  fVar9 = local_c0 + ((fVar8 * fVar17 + (fVar18 * fVar15 - fVar10 * fVar14)) - fVar12 * fVar9) * 4.0
  ;
  fVar17 = fVar7 - local_bc;
  *(float *)(param_1 + 0x150) = fVar7;
  fVar14 = fVar13 - local_c4;
  *(float *)(param_1 + 0x148) = fVar13;
  fVar8 = fVar9 - local_c0;
  *(float *)(param_1 + 0x14c) = fVar9;
  fVar18 = -fVar14 - fVar17 * 0.0;
  fVar10 = fVar8 + fVar17 * 0.0;
  fVar7 = fVar8 * 0.0 - fVar14 * 0.0;
  fVar12 = (fVar8 * 0.0 + fVar14 * 0.0) - fVar17;
  fVar9 = fVar7 * fVar7 + fVar10 * fVar10 + fVar18 * fVar18;
  fVar12 = fVar12 + SQRT(fVar12 * fVar12 + fVar9);
  if ((int)((uint)(fVar12 < 1.1754944e-38) << 0x1f) < 0) {
    fVar7 = fVar8 * fVar8 + fVar14 * fVar14;
    fVar9 = fVar17 * fVar17 + fVar8 * fVar8;
    if (fVar9 <= fVar7) {
      if (1.1754944e-38 <= fVar7) {
        fVar10 = 1.0 / SQRT(fVar7);
      }
      else {
        fVar10 = 1.8446743e+19;
      }
      fVar17 = fVar10 * -fVar14;
      fVar10 = fVar8 * fVar10;
      fVar7 = fVar11;
    }
    else {
      if (1.1754944e-38 <= fVar9) {
        fVar7 = 1.0 / SQRT(fVar9);
      }
      else {
        fVar7 = 1.8446743e+19;
      }
      fVar10 = 0.0;
      fVar17 = fVar17 * fVar7;
      fVar11 = fVar10;
      fVar7 = -(fVar8 * fVar7);
    }
  }
  else {
    fVar9 = fVar9 + fVar12 * fVar12;
    if (1.1754944e-38 <= fVar9) {
      fVar8 = 1.0 / SQRT(fVar9);
    }
    else {
      fVar8 = 1.8446743e+19;
    }
    fVar11 = fVar12 * fVar8;
    fVar7 = fVar7 * fVar8;
    fVar17 = fVar18 * fVar8;
    fVar10 = fVar10 * fVar8;
  }
  puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x18) + 0x20);
  if (*(undefined4 **)(*(int *)(param_1 + 0x18) + 0x24) != puVar3) {
    uVar5 = *puVar3;
    fVar8 = fVar7 * fVar10 - fVar11 * fVar17;
    fVar14 = fVar17 * fVar17;
    fVar13 = fVar7 * fVar17 + fVar11 * fVar10;
    fVar15 = fVar11 * fVar17 + fVar7 * fVar10;
    fVar9 = fVar11 * fVar11 - fVar10 * fVar10;
    fVar12 = fVar17 * fVar10 - fVar11 * fVar7;
    fVar18 = fVar11 * fVar7 + fVar17 * fVar10;
    fVar17 = fVar7 * fVar17 - fVar11 * fVar10;
    uVar6 = FUN_003efd2a(*(undefined4 *)(param_1 + 0x144));
    local_13c = fVar13 + fVar13;
    fVar7 = fVar7 * fVar7;
    local_12c = 0;
    local_130 = 0;
    local_140 = fVar8 + fVar8;
    local_128 = 0;
    local_148 = fVar17 + fVar17;
    local_150 = fVar18 + fVar18;
    local_158 = fVar15 + fVar15;
    local_15c = fVar12 + fVar12;
    local_124 = 0x3f800000;
    local_138 = fVar7 + (fVar9 - fVar14);
    local_14c = (fVar14 + fVar9) - fVar7;
    local_134 = local_bc;
    local_160 = ((fVar11 * fVar11 + fVar10 * fVar10) - fVar14) - fVar7;
    local_144 = local_c0;
    local_154 = local_c4;
    FUN_001a6c6c(auStack_120,uVar6,&local_160);
    FUN_001c4184(&local_e0,auStack_120);
    FUN_0021917c(uVar5,local_e0,uStack_dc,uStack_d8,local_d4,uStack_d0,local_cc,uStack_c8);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
}


// ==== 001c3b18  FUN_001c3b18  size=54

void FUN_001c3b18(int param_1)

{
  **(undefined4 **)(*(int *)(param_1 + 0x20) + 0x48) = *(undefined4 *)(param_1 + 0x90);
  *(float *)(*(int *)(*(int *)(param_1 + 0x20) + 0x48) + 4) = -*(float *)(param_1 + 0x94);
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x20) + 0x48) + 8) = *(undefined4 *)(param_1 + 0x98);
  *(float *)(*(int *)(*(int *)(param_1 + 0x20) + 0x48) + 0xc) = -*(float *)(param_1 + 0x9c);
  return;
}


// ==== 001c3b4e  FUN_001c3b4e  size=214

void FUN_001c3b4e(int param_1,undefined4 param_2,float param_3,float param_4,float param_5,
                 float param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  
  *(undefined4 *)(param_1 + 0xac) = param_2;
  uVar1 = FUN_00381b5a(*(undefined4 *)(param_1 + 0x180));
  fVar3 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  *(float *)(param_1 + 0xb0) = *(float *)(param_1 + 0xb0) + ((param_3 / 10.0) * fVar3) / 30.0;
  uVar1 = FUN_00381b5a(*(undefined4 *)(param_1 + 0x180));
  fVar3 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  *(float *)(param_1 + 0xb4) = *(float *)(param_1 + 0xb4) + ((param_4 / 10.0) * fVar3) / 30.0;
  iVar2 = FUN_00381b6a(*(undefined4 *)(param_1 + 0x180));
  uVar1 = FUN_00381b62(*(undefined4 *)(param_1 + 0x180));
  fVar4 = 2.0;
  fVar3 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  if (iVar2 != 0) {
    fVar4 = -2.0;
  }
  *(float *)(param_1 + 0xb8) = fVar4 * (param_5 / 10.0) * fVar3;
  uVar1 = FUN_00381b62(*(undefined4 *)(param_1 + 0x180));
  fVar3 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  *(float *)(param_1 + 0xbc) = fVar4 * (param_6 / 10.0) * fVar3;
  return;
}


// ==== 001c3c24  FUN_001c3c24  size=246

void FUN_001c3c24(int param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  
  fVar1 = -0.2;
  fVar2 = 0.2;
  if (((int)((uint)(param_2 < -0.2) << 0x1f) < 0) || (fVar2 = fVar1, 0.2 < param_2)) {
    fVar2 = (param_2 + fVar2) / 0.8;
  }
  else {
    fVar2 = 0.0;
  }
  *(float *)(param_1 + 0x90) = fVar2;
  fVar2 = 0.2;
  if (((int)((uint)(param_3 < -0.2) << 0x1f) < 0) || (fVar2 = fVar1, 0.2 < param_3)) {
    fVar2 = (param_3 + fVar2) / 0.8;
  }
  else {
    fVar2 = 0.0;
  }
  *(float *)(param_1 + 0x94) = fVar2;
  fVar2 = 0.2;
  if (((int)((uint)(param_4 < -0.2) << 0x1f) < 0) || (fVar2 = fVar1, 0.2 < param_4)) {
    *(float *)(param_1 + 0x98) = (param_4 + fVar2) / 0.8;
  }
  else {
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  if ((int)((uint)(param_5 < -0.2) << 0x1f) < 0) {
    fVar1 = 0.2;
  }
  else if (param_5 <= 0.2) {
    *(undefined4 *)(param_1 + 0x9c) = 0;
    return;
  }
  *(float *)(param_1 + 0x9c) = (param_5 + fVar1) / 0.8;
  return;
}


// ==== 001c3d2c  FUN_001c3d2c  size=314

void FUN_001c3d2c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined1 param_8)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  void *__src;
  size_t __n;
  
  __src = *(void **)(param_1 + 0xc0);
  puVar3 = *(undefined4 **)(param_1 + 0xc4);
  iVar2 = (int)*(undefined4 **)(param_1 + 200) - (int)__src >> 3;
  __n = (int)puVar3 - (int)__src;
  iVar1 = (int)__n >> 3;
  if (iVar1 * -0x55555555 + iVar2 * 0x55555555 == 0) {
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/AndroidDriver.cpp",
                 "Dropping KeyEvent due to overflow.");
    return;
  }
  if (puVar3 < *(undefined4 **)(param_1 + 200)) {
    *puVar3 = param_2;
    puVar3[1] = param_3;
    puVar3[2] = param_4;
    puVar3[3] = param_5;
    puVar3[4] = param_6;
    *(undefined1 *)((int)puVar3 + 0x15) = param_8;
    *(undefined1 *)(puVar3 + 5) = param_7;
    *(undefined4 **)(param_1 + 0xc4) = puVar3 + 6;
    return;
  }
  uVar4 = iVar1 * -0x55555555 + 1;
  if (0xaaaaaaa < uVar4) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  if (uVar4 <= (uint)(iVar2 * 0x55555556)) {
    uVar4 = iVar2 * 0x55555556;
  }
  if (0x5555554 < (uint)(iVar2 * -0x55555555)) {
    uVar4 = 0xaaaaaaa;
  }
  if (uVar4 == 0) {
    iVar2 = 0;
  }
  else {
    if (0xaaaaaaa < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar2 = __wrap__Znwj(uVar4 * 0x18);
  }
  *(undefined4 *)(iVar2 + iVar1 * 8) = param_2;
  iVar1 = iVar2 + iVar1 * 8;
  *(undefined4 *)(iVar1 + 4) = param_3;
  *(undefined4 *)(iVar1 + 8) = param_4;
  *(undefined4 *)(iVar1 + 0xc) = param_5;
  *(undefined4 *)(iVar1 + 0x10) = param_6;
  *(undefined1 *)(iVar1 + 0x15) = param_8;
  *(undefined1 *)(iVar1 + 0x14) = param_7;
  if (0 < (int)__n) {
    memcpy((void *)(iVar1 - __n),__src,__n);
    __src = *(void **)(param_1 + 0xc0);
  }
  *(void **)(param_1 + 0xc0) = (void *)(iVar1 - __n);
  *(int *)(param_1 + 0xc4) = iVar1 + 0x18;
  *(uint *)(param_1 + 200) = iVar2 + uVar4 * 0x18;
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 001c3e74  FUN_001c3e74  size=8

void FUN_001c3e74(int param_1)

{
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  return;
}


// ==== 001c3e7c  FUN_001c3e7c  size=4

int FUN_001c3e7c(int param_1)

{
  return param_1 + 0x90;
}


// ==== 001c3e80  FUN_001c3e80  size=174

void FUN_001c3e80(int param_1,undefined4 param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float extraout_r0;
  float extraout_r0_00;
  float __x;
  float __x_00;
  
  fVar1 = (float)FUN_0037c2a4(param_2);
  fVar2 = (float)FUN_0037c2ac(param_2);
  atan2f(*param_4,__x);
  atan2f(*(float *)(param_3 + 4) - param_4[1],__x_00);
  *(float *)(param_1 + 0xb0) = (fVar1 * extraout_r0) / ((fVar1 / fVar2) * 3.1415927);
  *(float *)(param_1 + 0xb4) = fVar2 * (extraout_r0_00 / 3.1415927 + 0.5);
  return;
}


// ==== 001c3f34  FUN_001c3f34  size=16

void FUN_001c3f34(int param_1)

{
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_1 + 0xc0);
  return;
}


// ==== 001c3f44  FUN_001c3f44  size=568

void FUN_001c3f44(undefined8 *param_1,float *param_2,float param_3,float param_4,float param_5,
                 float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  
  if (param_6 <= 0.0) {
    uVar6 = *(undefined8 *)(param_2 + 4);
    *(float *)(param_1 + 1) = param_2[6];
    *param_1 = uVar6;
    return;
  }
  if (*(char *)(param_2 + 3) != '\0') {
    fVar4 = 1e-05;
    if (1e-05 < param_6) {
      fVar4 = param_6;
    }
    fVar4 = 1.0 / fVar4;
    fVar5 = fVar4 * (param_4 - param_2[5]);
    param_2[0xc] = param_2[1];
    fVar3 = fVar4 * (param_5 - param_2[6]);
    fVar4 = fVar4 * (param_3 - param_2[4]);
    if (*(char *)(param_2 + 0xd) == '\0') {
      param_2[0xe] = fVar4;
      param_2[0xf] = fVar5;
      param_2[0x10] = fVar3;
      *(undefined1 *)(param_2 + 0xd) = 1;
    }
    else {
      fVar1 = param_6 / (1.0 / (param_2[1] * 6.2831855) + param_6);
      fVar2 = 1.0 - fVar1;
      fVar3 = fVar1 * fVar3 + fVar2 * param_2[0x10];
      fVar5 = fVar1 * fVar5 + fVar2 * param_2[0xf];
      fVar4 = fVar1 * fVar4 + fVar2 * param_2[0xe];
      param_2[0x10] = fVar3;
      param_2[0xf] = fVar5;
      param_2[0xe] = fVar4;
    }
    fVar4 = *param_2 + param_2[2] * SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5);
    param_2[7] = fVar4;
    if (*(char *)(param_2 + 8) == '\0') {
      param_2[9] = param_3;
      param_2[10] = param_4;
      param_2[0xb] = param_5;
      *(undefined1 *)(param_2 + 8) = 1;
    }
    else {
      param_6 = param_6 / (1.0 / (fVar4 * 6.2831855) + param_6);
      fVar4 = 1.0 - param_6;
      param_2[0xb] = param_6 * param_5 + fVar4 * param_2[0xb];
      param_2[10] = param_6 * param_4 + fVar4 * param_2[10];
      param_2[9] = param_6 * param_3 + fVar4 * param_2[9];
    }
    uVar6 = *(undefined8 *)(param_2 + 9);
    param_2[6] = param_2[0xb];
    *(float *)(param_1 + 1) = param_2[0xb];
    *(undefined8 *)(param_2 + 4) = uVar6;
    *param_1 = uVar6;
    return;
  }
  *(undefined1 *)(param_2 + 3) = 1;
  if (*(char *)(param_2 + 8) == '\0') {
    param_2[9] = param_3;
    param_2[10] = param_4;
    param_2[0xb] = param_5;
    *(undefined1 *)(param_2 + 8) = 1;
  }
  else {
    param_6 = param_6 / (1.0 / (param_2[7] * 6.2831855) + param_6);
    fVar4 = 1.0 - param_6;
    param_2[0xb] = param_6 * param_5 + param_2[0xb] * fVar4;
    param_2[10] = param_6 * param_4 + param_2[10] * fVar4;
    param_2[9] = param_6 * param_3 + param_2[9] * fVar4;
  }
  uVar6 = *(undefined8 *)(param_2 + 9);
  param_2[6] = param_2[0xb];
  *(float *)(param_1 + 1) = param_2[0xb];
  *(undefined8 *)(param_2 + 4) = uVar6;
  *param_1 = uVar6;
  return;
}


// ==== 001c4184  FUN_001c4184  size=552

void FUN_001c4184(float *param_1,float *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  fVar10 = param_2[4];
  fVar9 = param_2[5];
  fVar8 = *param_2;
  fVar5 = param_2[1];
  fVar4 = param_2[9];
  fVar12 = param_2[8];
  fVar11 = param_2[6];
  fVar13 = param_2[2];
  fVar6 = param_2[10];
  fVar14 = 1.0 / SQRT(fVar5 * fVar5 + fVar9 * fVar9 + fVar4 * fVar4);
  fVar15 = 1.0 / SQRT(fVar8 * fVar8 + fVar10 * fVar10 + fVar12 * fVar12);
  fVar17 = 1.0 / SQRT(fVar13 * fVar13 + fVar11 * fVar11 + fVar6 * fVar6);
  fVar4 = fVar4 * fVar14;
  fVar16 = fVar8 * fVar15;
  fVar9 = fVar9 * fVar14;
  fVar7 = fVar12 * fVar15;
  fVar5 = fVar5 * fVar14;
  fVar14 = fVar10 * fVar15;
  fVar11 = fVar11 * fVar17;
  fVar13 = fVar13 * fVar17;
  fVar6 = fVar6 * fVar17;
  fVar17 = (fVar16 * fVar9 - fVar14 * fVar5) * fVar6 +
           (fVar14 * fVar4 - fVar7 * fVar9) * fVar13 + (fVar7 * fVar5 - fVar16 * fVar4) * fVar11;
  if ((int)((uint)(fVar17 < 0.0) << 0x1f) < 0) {
    fVar16 = -(fVar8 * fVar15);
  }
  if ((int)((uint)(fVar17 < 0.0) << 0x1f) < 0) {
    fVar14 = -(fVar10 * fVar15);
    fVar7 = -(fVar12 * fVar15);
  }
  fVar8 = fVar6 + fVar9 + fVar16;
  if (fVar8 <= 0.0) {
    bVar1 = fVar16 < fVar9;
    bVar2 = fVar16 == fVar9;
    bVar3 = NAN(fVar16) || NAN(fVar9);
    if (!bVar2 && !bVar1) {
      bVar1 = fVar16 < fVar6;
      bVar2 = fVar16 == fVar6;
      bVar3 = NAN(fVar16) || NAN(fVar6);
    }
    if (bVar2 || bVar1 != bVar3) {
      if (fVar9 <= fVar6) {
        fVar16 = SQRT(((fVar6 + 1.0) - fVar16) - fVar9);
        fVar16 = fVar16 + fVar16;
        fVar9 = (fVar4 + fVar11) / fVar16;
        fVar8 = (fVar13 + fVar7) / fVar16;
        fVar6 = (fVar14 - fVar5) / fVar16;
        fVar16 = fVar16 * 0.25;
      }
      else {
        fVar9 = SQRT(((fVar9 + 1.0) - fVar16) - fVar6);
        fVar9 = fVar9 + fVar9;
        fVar8 = (fVar5 + fVar14) / fVar9;
        fVar16 = (fVar4 + fVar11) / fVar9;
        fVar6 = (fVar13 - fVar7) / fVar9;
        fVar9 = fVar9 * 0.25;
      }
    }
    else {
      fVar8 = SQRT(((fVar16 + 1.0) - fVar9) - fVar6);
      fVar8 = fVar8 + fVar8;
      fVar16 = (fVar13 + fVar7) / fVar8;
      fVar6 = (fVar4 - fVar11) / fVar8;
      fVar9 = (fVar5 + fVar14) / fVar8;
      fVar8 = fVar8 * 0.25;
    }
  }
  else {
    fVar6 = SQRT(fVar8 + 1.0);
    fVar6 = fVar6 + fVar6;
    fVar16 = (fVar14 - fVar5) / fVar6;
    fVar9 = (fVar13 - fVar7) / fVar6;
    fVar8 = (fVar4 - fVar11) / fVar6;
    fVar6 = fVar6 * 0.25;
  }
  fVar4 = param_2[7];
  fVar14 = param_2[3];
  fVar7 = param_2[0xb];
  *param_1 = fVar8;
  param_1[1] = fVar9;
  param_1[2] = fVar16;
  param_1[3] = fVar6;
  param_1[4] = fVar14;
  param_1[5] = fVar4;
  param_1[6] = fVar7;
  return;
}


// ==== 001c43ac  FUN_001c43ac  size=32

void FUN_001c43ac(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)*param_2;
  piVar1 = (int *)param_2[1];
  if (piVar2 != piVar1) {
    do {
      iVar3 = *piVar2;
      piVar2 = piVar2 + 3;
      if (iVar3 == 0) {
        *(undefined1 *)(param_1 + 0x160) = 1;
      }
    } while (piVar1 != piVar2);
    return;
  }
  return;
}


// ==== 001c43cc  FUN_001c43cc  size=1756

void FUN_001c43cc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  size_t sVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int *__dest;
  void *__src;
  bool bVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  int local_d0;
  undefined4 uStack_cc;
  int local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  int local_88;
  int local_84;
  undefined4 local_7c;
  uint local_74;
  ushort local_70 [4];
  undefined4 local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  uint local_50;
  undefined4 uStack_4c;
  int *local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined1 auStack_3c [24];
  
  if (param_2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/AndroidDriver.cpp",
                 "%s:%d: Invariant failure (%s).Input Scene is null. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Input/Shaka/AndroidDriver.cpp",0x1cf,
                 "scene != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_48 = (int *)__wrap__Znwj(0x10);
  builtin_strncpy((char *)local_48,"UserPosition",0xd);
  uStack_4c = 0xc;
  local_50 = 0x11;
  iVar4 = FUN_0025cdb8(param_2,&local_50);
  if ((local_50 & 1) != 0) {
    __wrap__ZdlPv(local_48);
  }
  if (iVar4 != 0) {
    uVar22 = 0;
    uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    piVar14 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_50 = 0;
    local_40 = 0x3f800000;
    piVar17 = *(int **)(param_1 + 0xc0);
    piVar5 = *(int **)(param_1 + 0xc4);
    local_54 = (int *)0x0;
    local_5c = (int *)0x0;
    local_58 = (int *)0x0;
    uStack_4c = uVar23;
    local_48 = piVar14;
    uStack_44 = uVar24;
    if (piVar17 == piVar5) {
      bVar2 = false;
      bVar3 = 0;
    }
    else {
      bVar2 = false;
      bVar3 = 0;
      do {
        piVar10 = local_5c;
        if (*piVar17 == 0) {
          iVar4 = **(int **)(param_1 + 0x48);
          if (iVar4 == 0) {
            local_70[0] = 0;
            FUN_0025c990(&local_64,param_2,local_70,0);
            if ((local_70[0] & 1) != 0) {
              __wrap__ZdlPv(local_68);
            }
            iVar4 = *local_64;
            local_74 = local_74 & 0xffffff00;
            local_7c = CONCAT31(local_7c._1_3_,0xe);
            uVar6 = FUN_0025cdb8(param_2,&local_7c);
            FUN_00255a00(iVar4,uVar6,0,0xffffffff);
            if ((local_7c & 1) != 0) {
              __wrap__ZdlPv(local_74);
            }
            iVar4 = *local_64;
            puVar7 = (undefined4 *)__wrap__Znwj(0x44);
            puVar7[0xc] = uVar22;
            puVar7[0xd] = uVar23;
            puVar7[0xe] = piVar14;
            puVar7[0xf] = uVar24;
            puVar7[8] = uVar22;
            puVar7[9] = uVar23;
            puVar7[10] = piVar14;
            puVar7[0xb] = uVar24;
            puVar7[4] = uVar22;
            puVar7[5] = uVar23;
            puVar7[6] = piVar14;
            puVar7[7] = uVar24;
            *puVar7 = uVar22;
            puVar7[1] = uVar23;
            puVar7[2] = piVar14;
            puVar7[3] = uVar24;
            puVar7[0x10] = 0;
            FUN_00254ae8(puVar7);
            puVar7[6] = 3;
            puVar7[7] = 0xffffffff;
            puVar7[8] = 0;
            puVar7[9] = 0;
            puVar7[10] = 0;
            *puVar7 = &PTR_FUN_001c6708_1_0057edb8;
            FUN_00255cb6(iVar4,puVar7);
            uVar6 = puVar7[3];
            iVar4 = puVar7[4];
            if (iVar4 != 0) {
              piVar10 = (int *)(iVar4 + 4);
              do {
                ExclusiveAccess(piVar10);
                bVar2 = (bool)hasExclusiveAccess(piVar10);
              } while (!bVar2);
              *piVar10 = *piVar10 + 1;
            }
            piVar10 = *(int **)(param_1 + 0x4c);
            *(undefined4 *)(param_1 + 0x48) = uVar6;
            *(int *)(param_1 + 0x4c) = iVar4;
            if (piVar10 != (int *)0x0) {
              piVar18 = piVar10 + 1;
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar18);
                iVar4 = *piVar18;
                bVar2 = (bool)hasExclusiveAccess(piVar18);
              } while (!bVar2);
              *piVar18 = iVar4 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar4 == 0) {
                (**(code **)(*piVar10 + 8))(piVar10);
                std::__ndk1::__shared_weak_count::__release_weak();
              }
            }
            if (local_60 != (int *)0x0) {
              piVar10 = local_60 + 1;
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar10);
                iVar4 = *piVar10;
                bVar2 = (bool)hasExclusiveAccess(piVar10);
              } while (!bVar2);
              *piVar10 = iVar4 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar4 == 0) {
                (**(code **)(*local_60 + 8))(local_60);
                std::__ndk1::__shared_weak_count::__release_weak();
              }
            }
            iVar4 = **(int **)(param_1 + 0x48);
          }
          piVar10 = *(int **)(iVar4 + 0x24);
          iVar11 = piVar17[4];
          iVar8 = piVar17[5];
          iVar13 = piVar17[1];
          iVar16 = piVar17[2];
          iVar19 = piVar17[3];
          if (piVar10 < *(int **)(iVar4 + 0x28)) {
            bVar2 = true;
            *(char *)(piVar10 + 4) = (char)iVar8;
            *piVar10 = iVar13;
            piVar10[1] = iVar16;
            piVar10[2] = iVar19;
            piVar10[3] = iVar11;
            *(undefined2 *)((int)piVar10 + 0x11) = (undefined2)local_7c;
            *(undefined1 *)((int)piVar10 + 0x13) = local_7c._2_1_;
            *(int **)(iVar4 + 0x24) = piVar10 + 5;
          }
          else {
            __src = *(void **)(iVar4 + 0x20);
            sVar15 = (int)piVar10 - (int)__src;
            iVar1 = (int)sVar15 >> 2;
            uVar12 = iVar1 * -0x33333333 + 1;
            if (0xccccccc < uVar12) {
                    /* WARNING: Subroutine does not return */
              std::__ndk1::__vector_base_common<true>::__throw_length_error();
            }
            iVar9 = (int)*(int **)(iVar4 + 0x28) - (int)__src >> 2;
            if (uVar12 <= (uint)(iVar9 * -0x66666666)) {
              uVar12 = iVar9 * -0x66666666;
            }
            if (0x6666665 < (uint)(iVar9 * -0x33333333)) {
              uVar12 = 0xccccccc;
            }
            if (uVar12 == 0) {
              iVar9 = 0;
            }
            else {
              if (0xccccccc < uVar12) {
                    /* WARNING: Subroutine does not return */
                FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
              iVar9 = __wrap__Znwj(uVar12 * 0x14);
            }
            iVar20 = iVar9 + iVar1 * 4;
            *(int *)(iVar9 + iVar1 * 4) = iVar13;
            *(char *)(iVar20 + 0x10) = (char)iVar8;
            *(int *)(iVar20 + 4) = iVar16;
            *(int *)(iVar20 + 8) = iVar19;
            *(int *)(iVar20 + 0xc) = iVar11;
            *(undefined2 *)(iVar20 + 0x11) = (undefined2)local_7c;
            *(undefined1 *)(iVar20 + 0x13) = local_7c._2_1_;
            if (0 < (int)sVar15) {
              memcpy((void *)(iVar20 - sVar15),__src,sVar15);
              __src = *(void **)(iVar4 + 0x20);
            }
            *(void **)(iVar4 + 0x20) = (void *)(iVar20 - sVar15);
            *(int *)(iVar4 + 0x24) = iVar20 + 0x14;
            *(uint *)(iVar4 + 0x28) = iVar9 + uVar12 * 0x14;
            if (__src != (void *)0x0) {
              __wrap__ZdlPv(__src);
            }
            bVar2 = true;
          }
        }
        else if (*(char *)((int)piVar17 + 0x15) == '\0') {
          if (local_58 == local_54) {
            sVar15 = (int)local_58 - (int)local_5c;
            iVar4 = (int)sVar15 >> 3;
            uVar12 = iVar4 * -0x55555555 + 1;
            if (0xaaaaaaa < uVar12) {
                    /* WARNING: Subroutine does not return */
              std::__ndk1::__vector_base_common<true>::__throw_length_error();
            }
            if (uVar12 <= (uint)(iVar4 * 0x55555556)) {
              uVar12 = iVar4 * 0x55555556;
            }
            if (0x5555554 < (uint)(iVar4 * -0x55555555)) {
              uVar12 = 0xaaaaaaa;
            }
            if (uVar12 == 0) {
              iVar8 = 0;
            }
            else {
              if (0xaaaaaaa < uVar12) {
                    /* WARNING: Subroutine does not return */
                FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
              iVar8 = __wrap__Znwj(uVar12 * 0x18);
            }
            iVar11 = *piVar17;
            iVar13 = piVar17[1];
            iVar16 = piVar17[2];
            iVar19 = piVar17[3];
            piVar18 = (int *)(iVar8 + iVar4 * 8);
            __dest = (int *)((int)piVar18 - sVar15);
            *(undefined8 *)(piVar18 + 4) = *(undefined8 *)(piVar17 + 4);
            *piVar18 = iVar11;
            piVar18[1] = iVar13;
            piVar18[2] = iVar16;
            piVar18[3] = iVar19;
            if (0 < (int)sVar15) {
              memcpy(__dest,piVar10,sVar15);
              piVar10 = local_5c;
            }
            local_54 = (int *)(iVar8 + uVar12 * 0x18);
            local_5c = __dest;
            local_58 = piVar18 + 6;
            if (piVar10 != (int *)0x0) {
              __wrap__ZdlPv(piVar10);
            }
          }
          else {
            iVar4 = *piVar17;
            iVar8 = piVar17[1];
            iVar11 = piVar17[2];
            iVar13 = piVar17[3];
            *(undefined8 *)(local_58 + 4) = *(undefined8 *)(piVar17 + 4);
            *local_58 = iVar4;
            local_58[1] = iVar8;
            local_58[2] = iVar11;
            local_58[3] = iVar13;
            local_58 = local_58 + 6;
          }
        }
        else {
          local_64 = piVar17;
          FUN_001c6760(&local_7c,&local_50,piVar17,&DAT_000d341f,&local_64,auStack_3c);
          bVar3 = 1;
          *(undefined1 *)(local_7c + 0xc) = 1;
        }
        piVar17 = piVar17 + 6;
      } while (piVar17 != piVar5);
    }
    local_a8 = *(undefined8 *)(param_1 + 0x118);
    uStack_a0 = *(undefined8 *)(param_1 + 0x120);
    local_98 = *(undefined8 *)(param_1 + 0x128);
    local_90 = *(undefined8 *)(param_1 + 0x130);
    local_b8 = *(undefined4 *)(param_1 + 0x108);
    uStack_b4 = *(undefined4 *)(param_1 + 0x10c);
    uStack_b0 = *(undefined4 *)(param_1 + 0x110);
    uStack_ac = *(undefined4 *)(param_1 + 0x114);
    FUN_001c5f82(&local_88,param_1 + 0x138);
    if ((((*(float *)(param_1 + 0xb0) == (float)local_98) &&
         (*(float *)(param_1 + 0xb4) == local_98._4_4_)) &&
        (*(float *)(param_1 + 0xb8) == (float)local_90)) &&
       (*(float *)(param_1 + 0xbc) == local_90._4_4_)) {
      bVar21 = *(int *)(param_1 + 0xac) != uStack_a0._4_4_;
    }
    else {
      bVar21 = true;
    }
    FUN_001c4bc0(param_1,param_2,bVar21);
    if (local_88 != 0) {
      local_84 = local_88;
      __wrap__ZdlPv();
    }
    uVar22 = param_3;
    uVar23 = param_4;
    FUN_001c5570(param_1,param_2,&local_5c);
    if (((*(float *)(param_1 + 0x90) == *(float *)(param_1 + 0xcc)) &&
        (*(float *)(param_1 + 0x94) == *(float *)(param_1 + 0xd0))) &&
       (*(float *)(param_1 + 0x98) == *(float *)(param_1 + 0xd4))) {
      bVar21 = *(float *)(param_1 + 0x9c) != *(float *)(param_1 + 0xd8);
    }
    else {
      bVar21 = true;
    }
    piVar14 = &local_d0;
    uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_c8 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_d0 = 0;
    local_c0 = local_40;
    FUN_001a5dc6(piVar14,uStack_4c);
    if (local_48 != (int *)0x0) {
      piVar5 = local_48;
      do {
        FUN_001a5fe8(&local_7c,&local_d0,piVar5 + 2,piVar5 + 2,uVar22,uVar23);
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
    FUN_001c59d0(param_1,param_2,bVar3 | bVar21);
    iVar4 = local_d0;
    piVar5 = (int *)local_c8;
    while (piVar5 != (int *)0x0) {
      piVar5 = (int *)*piVar5;
      local_d0 = iVar4;
      __wrap__ZdlPv();
      iVar4 = local_d0;
    }
    local_d0 = 0;
    if (iVar4 != 0) {
      __wrap__ZdlPv();
    }
    if ((!bVar2) && (**(int **)(param_1 + 0x48) != 0)) {
      FUN_00255bc2(*(undefined4 *)(**(int **)(param_1 + 0x48) + 8),0);
      FUN_00255bae(*(undefined4 *)(**(int **)(param_1 + 0x48) + 8));
      iVar4 = DAT_0068b138;
      uVar22 = DAT_0068b134;
      if (DAT_0068b138 != 0) {
        piVar5 = (int *)(DAT_0068b138 + 4);
        do {
          ExclusiveAccess(piVar5);
          bVar2 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar2);
        *piVar5 = *piVar5 + 1;
      }
      piVar5 = *(int **)(param_1 + 0x4c);
      *(undefined4 *)(param_1 + 0x48) = uVar22;
      *(int *)(param_1 + 0x4c) = iVar4;
      if (piVar5 != (int *)0x0) {
        piVar17 = piVar5 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar17);
          iVar4 = *piVar17;
          bVar2 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar2);
        *piVar17 = iVar4 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar4 == 0) {
          (**(code **)(*piVar5 + 8))(piVar5);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
    }
    *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x9c);
    *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_1 + 0xa0);
    *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(param_1 + 0xa8);
    *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(param_1 + 0xb0);
    *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_1 + 0xb8);
    FUN_001a44b2(param_1 + 0x138,*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4),
                 0x20,param_3,param_4,piVar14);
    uVar12 = local_50;
    piVar14 = local_48;
    if (local_5c != (int *)0x0) {
      local_58 = local_5c;
      __wrap__ZdlPv();
      uVar12 = local_50;
      piVar14 = local_48;
    }
    while (piVar14 != (int *)0x0) {
      piVar14 = (int *)*piVar14;
      local_50 = uVar12;
      __wrap__ZdlPv();
      uVar12 = local_50;
    }
    local_50 = 0;
    if (uVar12 != 0) {
      __wrap__ZdlPv();
    }
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/AndroidDriver.cpp",
               "%s:%d: Invariant failure (%s).User position isn\'t found. Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/Input/Shaka/AndroidDriver.cpp",0x1d0,
               "scene->findEntityByName(\"UserPosition\") != nullptr");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0053a0e4  FUN_0053a0e4  size=46

undefined4 FUN_0053a0e4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00539d68(param_1,0);
  if (iVar1 == 0) {
    FUN_004fdb38("arvr/libraries/apkloader/cpp/ApkLoader.cpp",
                 "GetAsset called with null assetManager");
  }
  else {
    iVar1 = AAssetManager_open(iVar1,param_2,3);
    if (iVar1 != 0) {
      AAsset_close();
      return 1;
    }
  }
  return 0;
}


// ==== 0053a11c  FUN_0053a11c  size=54

int FUN_0053a11c(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  void *__ptr;
  undefined4 local_14;
  
  *param_3 = 0;
  uVar1 = FUN_00539d68(param_1,1);
  iVar2 = FUN_0053a184(uVar1,param_2,&local_14,param_4);
  if (iVar2 != 0) {
    __ptr = (void *)*param_3;
    *param_3 = local_14;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
  }
  return iVar2;
}


// ==== 0053a152  FUN_0053a152  size=28

void FUN_0053a152(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00539d68(param_1,1);
  FUN_0053a184(uVar1,param_2,param_3,param_4);
  return;
}


// ==== 0053a170  FUN_0053a170  size=16

void FUN_0053a170(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0053a184(DAT_006ec9fc,param_1,param_2,param_3);
  return;
}


// ==== 0053a184  FUN_0053a184  size=142

bool FUN_0053a184(int param_1,undefined4 param_2,int *param_3,undefined8 *param_4)

{
  int iVar1;
  void *__src;
  size_t __size;
  void *__dest;
  undefined8 uVar2;
  
  *param_3 = 0;
  *(undefined4 *)param_4 = 0xffffffff;
  *(undefined4 *)((int)param_4 + 4) = 0xffffffff;
  if (param_1 == 0) {
    FUN_004fdb38("arvr/libraries/apkloader/cpp/ApkLoader.cpp",
                 "GetAsset called with null assetManager");
  }
  else {
    iVar1 = AAssetManager_open(param_1,param_2,3);
    if (iVar1 != 0) {
      __src = (void *)AAsset_getBuffer();
      uVar2 = AAsset_getLength64(iVar1);
      __size = (size_t)uVar2;
      __dest = malloc(__size);
      *param_3 = (int)__dest;
      if (__dest == (void *)0x0) {
        FUN_004fdb5c("arvr/libraries/apkloader/cpp/ApkLoader.cpp","Couldn\'t malloc %lld for %s",
                     __size,(int)((ulonglong)uVar2 >> 0x20),param_2);
      }
      else {
        memcpy(__dest,__src,__size);
        *param_4 = uVar2;
      }
      AAsset_close(iVar1);
      goto LAB_0053a204;
    }
  }
  FUN_004fdb38("arvr/libraries/apkloader/cpp/ApkLoader.cpp","Couldn\'t open %s",param_2);
LAB_0053a204:
  return *param_3 != 0;
}


// ==== 0053a22c  FUN_0053a22c  size=226

void FUN_0053a22c(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  char *__s;
  size_t __n;
  undefined8 *puVar4;
  void *__dest;
  undefined8 *puVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 local_30;
  size_t sStack_2c;
  void *local_28;
  
  bVar1 = *param_2;
  pbVar6 = *(byte **)(param_2 + 8);
  *param_1 = 0;
  param_1[1] = 0;
  uVar2 = DAT_006ec9fc;
  param_1[2] = 0;
  if ((bVar1 & 1) == 0) {
    pbVar6 = param_2 + 1;
  }
  iVar3 = AAssetManager_openDir(uVar2,pbVar6);
  if (iVar3 != 0) {
    __s = (char *)AAssetDir_getNextFileName(iVar3);
    while (__s != (char *)0x0) {
      __n = strlen(__s);
      if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
      if (__n < 0xb) {
        local_30 = CONCAT31(local_30._1_3_,(char)(__n << 1));
        __dest = (void *)((int)&local_30 + 1);
        if (__n != 0) goto LAB_0053a2ce;
        puVar4 = (undefined8 *)param_1[1];
                    /* WARNING: Ignoring partial resolution of indirect */
        local_30._1_1_ = 0;
        if (puVar4 < (undefined8 *)param_1[2]) goto LAB_0053a26e;
LAB_0053a2e4:
        FUN_001a48a0(param_1,&local_30);
        if ((local_30 & 1) != 0) {
          __wrap__ZdlPv(local_28);
        }
      }
      else {
        uVar7 = __n + 0x10 & 0xfffffff0;
        __dest = (void *)__wrap__Znwj(uVar7);
        local_30 = uVar7 | 1;
        sStack_2c = __n;
        local_28 = __dest;
LAB_0053a2ce:
        memcpy(__dest,__s,__n);
        puVar4 = (undefined8 *)param_1[1];
        puVar5 = (undefined8 *)param_1[2];
        *(undefined1 *)((int)__dest + __n) = 0;
        if (puVar5 <= puVar4) goto LAB_0053a2e4;
LAB_0053a26e:
        *(void **)(puVar4 + 1) = local_28;
        *puVar4 = CONCAT44(sStack_2c,local_30);
        param_1[1] = (int)puVar4 + 0xc;
      }
      __s = (char *)AAssetDir_getNextFileName(iVar3);
    }
    AAssetDir_close(iVar3);
  }
  return;
}


// ==== 002cc94c  FUN_002cc94c  size=628

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_002cc94c(int *param_1,int *param_2,char *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  size_t sVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  locale alStack_12c [32];
  int *local_10c;
  undefined *local_104;
  int local_100 [2];
  code *local_f8 [8];
  byte local_d8;
  undefined4 local_d0;
  basic_ios<char,std::__ndk1::char_traits<char>> abStack_c4 [80];
  byte local_74;
  undefined4 local_6c;
  undefined4 local_60;
  uint uStack_5c;
  int local_58;
  uint uStack_54;
  undefined1 uStack_50;
  undefined4 local_4f;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined1 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined1 local_34;
  undefined1 local_30;
  undefined4 local_2c;
  
  uVar2 = (**(code **)(*param_1 + 0xc))(param_1);
  FUN_003f07d8(&local_104,param_3,uVar2);
  uVar2 = FUN_003f0a80();
  uVar3 = (**(code **)(*param_2 + 0x13c))(param_2);
  FUN_0034163c(uVar3,uVar2);
  iVar4 = (**(code **)(*param_1 + 4))(param_1);
  if (iVar4 == 0) goto LAB_002cca4a;
  (**(code **)(*param_1 + 8))(alStack_12c,param_1);
  uStack_5c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_58 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_2c = 0;
  local_60 = 0;
  local_4f = 0;
  local_30 = 0;
  local_34 = 0;
  local_3c = 0;
  uStack_38 = 0;
  local_40 = 0;
  local_48 = 0;
  uStack_44 = 0;
  uStack_54 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc) & 0xff;
  uStack_50 = 0;
  sVar5 = strlen(param_3);
  iVar4 = FUN_0023e6e8(alStack_12c,param_3,param_3 + sVar5,&local_60,0);
  if (local_60 != 0) {
    uStack_5c = local_60;
    __wrap__ZdlPv();
  }
  if (local_10c == (int *)0x0) {
LAB_002cca0c:
    std::__ndk1::locale::~locale(alStack_12c);
  }
  else {
    piVar6 = local_10c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar9 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar9 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar9 != 0) goto LAB_002cca0c;
    (**(code **)(*local_10c + 8))(local_10c);
    std::__ndk1::__shared_weak_count::__release_weak();
    std::__ndk1::locale::~locale(alStack_12c);
  }
  if (iVar4 != 0) {
    uVar3 = (**(code **)(*param_2 + 0x2c))(param_2);
    (**(code **)(*param_2 + 0x68))(param_2);
    pbVar7 = (byte *)FUN_001e09bc();
    pbVar10 = *(byte **)(pbVar7 + 8);
    if ((*pbVar7 & 1) == 0) {
      pbVar10 = pbVar7 + 1;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/IPCHandlers/DispatchHelpers.cpp",
                 "Command from Panel %d - %s: %s",uVar3,pbVar10,param_3);
  }
LAB_002cca4a:
  (**(code **)*param_1)(param_1,param_2,&local_104,uVar2);
  uVar8 = FUN_004c5a4a(&local_104);
  if (uVar8 != 0) {
    uVar2 = (**(code **)(*param_2 + 0x2c))(param_2);
    (**(code **)(*param_2 + 0x68))(param_2);
    pbVar7 = (byte *)FUN_0026e20c();
    pbVar10 = *(byte **)(pbVar7 + 8);
    if ((*pbVar7 & 1) == 0) {
      pbVar10 = pbVar7 + 1;
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/IPCHandlers/DispatchHelpers.cpp",
                 "Command failure in Panel with id %d and service name %s",uVar2,pbVar10);
    pbVar7 = (byte *)FUN_001c3e7c(&local_104);
    pbVar10 = *(byte **)(pbVar7 + 8);
    if ((*pbVar7 & 1) == 0) {
      pbVar10 = pbVar7 + 1;
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/IPCHandlers/DispatchHelpers.cpp",&DAT_0008c384,
                 pbVar10);
    FUN_004c5a60(&local_60,&local_104);
    iVar4 = local_58;
    if ((local_60 & 1) == 0) {
      iVar4 = (int)&local_60 + 1;
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/IPCHandlers/DispatchHelpers.cpp",
                 "Original Command: %s",iVar4);
    if ((local_60 & 1) != 0) {
      __wrap__ZdlPv(local_58);
    }
    iVar4 = FUN_0020b1ae(&local_104);
    if (iVar4 != 0) {
      (**(code **)(*param_2 + 0x68))(param_2);
      uVar2 = FUN_0026e20c();
      uVar3 = FUN_001c3e7c(&local_104);
      FUN_004c5a60(&local_60,&local_104);
      (**(code **)(*param_1 + 0x14))(param_1,uVar2,uVar3,&local_60);
      if ((local_60 & 1) != 0) {
        __wrap__ZdlPv(local_58);
      }
      uVar2 = FUN_0020b1ae(&local_104);
      (**(code **)(*param_2 + 0x54))(param_2,uVar2);
    }
  }
  local_104 = &DAT_0058f704;
  if ((local_74 & 1) != 0) {
    __wrap__ZdlPv(local_6c);
  }
  local_100[0] = std::__ndk1::
                 basic_istringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 ::VTT;
  *(undefined4 *)
   ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_100 +
   *(int *)(std::__ndk1::
            basic_istringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            VTT + -0xc)) = _memchr;
  local_f8[0] = abort;
  if ((local_d8 & 1) != 0) {
    __wrap__ZdlPv(local_d0);
  }
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_f8);
  std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::~basic_istream
            ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_100);
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios(abStack_c4);
  return uVar8 ^ 1;
}


// ==== 002667b8  HostPlatform  size=224

/* HostPlatform::HostPlatform(AppJava_ const&, _jobject* const&) */

HostPlatform * __thiscall
HostPlatform::HostPlatform(HostPlatform *this,AppJava_ *param_1,_jobject **param_2)

{
  HostPlatformPackages *this_00;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  int local_20;
  
  *(AppJava_ **)(this + 0x154) = param_1;
  *(_jobject ***)(this + 0x158) = param_2;
  this_00 = (HostPlatformPackages *)__wrap__Znwj(0x10);
  HostPlatformPackages::HostPlatformPackages(this_00,param_1,param_2);
  *(HostPlatformPackages **)(this + 0x15c) = this_00;
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x164) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x168) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x16c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x170) = 0x3f800000;
  piVar3 = *(int **)(param_1 + 4);
  uStack_28 = FUN_0026c57c(piVar3,*param_2);
  local_2c = piVar3;
  local_24 = (**(code **)(*piVar3 + 0x7c))(piVar3);
  iVar1 = (**(code **)(*piVar3 + 0x84))
                    (piVar3,local_24,"loadClass","(Ljava/lang/String;)Ljava/lang/Class;");
  iVar2 = (**(code **)(*piVar3 + 0x3c))(piVar3);
  if (iVar2 == 0) {
    if (iVar1 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                   "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
    }
    local_20 = iVar1;
    LoadShellApplicationClass(this,param_1);
    LoadPanelAppConfigurationClass(this,param_1,(JavaClassLoader *)&local_2c);
    LoadBluetoothDeviceInfoClass(this,param_1,(JavaClassLoader *)&local_2c);
    (**(code **)(*local_2c + 0x5c))(local_2c,uStack_28);
    (**(code **)(*local_2c + 0x5c))(local_2c,local_24);
    return this;
  }
  (**(code **)(*piVar3 + 0x40))(piVar3);
  (**(code **)(*piVar3 + 0x44))(piVar3);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar3,iVar2);
}


// ==== 00269208  FUN_00269208  size=1784

void FUN_00269208(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  byte *pbVar19;
  char *pcVar20;
  undefined4 uVar21;
  byte *pbVar22;
  undefined4 uVar23;
  int *piVar24;
  int local_78;
  int local_74;
  undefined4 local_70;
  int local_6c;
  int local_68;
  undefined4 local_64;
  byte *local_60;
  byte *local_5c;
  undefined4 local_58;
  byte local_54 [8];
  undefined4 local_4c;
  byte local_48 [8];
  undefined4 local_40;
  byte local_3c [8];
  undefined4 local_34;
  byte local_30 [8];
  undefined4 local_28;
  
  piVar24 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  pbVar2 = (byte *)FUN_001b9ecc(param_2);
  pbVar22 = *(byte **)(pbVar2 + 8);
  bVar1 = *pbVar2;
  pbVar3 = (byte *)FUN_001e09bc(param_2);
  pbVar19 = *(byte **)(pbVar3 + 8);
  if ((bVar1 & 1) == 0) {
    pbVar22 = pbVar2 + 1;
  }
  if ((*pbVar3 & 1) == 0) {
    pbVar19 = pbVar3 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/HostPlatform.cpp",
               "Retrieving component launch information for package (%s) and service (%s)",pbVar22,
               pbVar19);
  pbVar2 = (byte *)FUN_001b9ecc(param_2);
  pbVar3 = *(byte **)(pbVar2 + 8);
  if ((*pbVar2 & 1) == 0) {
    pbVar3 = pbVar2 + 1;
  }
  iVar4 = (**(code **)(*piVar24 + 0x29c))(piVar24,pbVar3);
  iVar5 = (**(code **)(*piVar24 + 0x3c))(piVar24);
  if (iVar5 != 0) {
    (**(code **)(*piVar24 + 0x40))(piVar24);
    (**(code **)(*piVar24 + 0x44))(piVar24);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar24,iVar5);
  }
  pbVar2 = (byte *)FUN_001e09bc(param_2);
  pbVar3 = *(byte **)(pbVar2 + 8);
  if ((*pbVar2 & 1) == 0) {
    pbVar3 = pbVar2 + 1;
  }
  iVar5 = (**(code **)(*piVar24 + 0x29c))(piVar24,pbVar3);
  iVar6 = (**(code **)(*piVar24 + 0x3c))(piVar24);
  if (iVar6 != 0) {
    (**(code **)(*piVar24 + 0x40))(piVar24);
    (**(code **)(*piVar24 + 0x44))(piVar24);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar24,iVar6);
  }
  uVar21 = *(undefined4 *)(param_1 + 0x3c);
  uVar23 = **(undefined4 **)(param_1 + 0x158);
  uVar7 = FUN_0026e2d8(param_2);
  uVar7 = FUN_001a79fc(piVar24,uVar23,uVar21,iVar4,iVar5,uVar7);
  iVar6 = (**(code **)(*piVar24 + 0x3c))(piVar24);
  if (iVar6 != 0) {
    (**(code **)(*piVar24 + 0x40))(piVar24);
    (**(code **)(*piVar24 + 0x44))(piVar24);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar24,iVar6);
  }
  iVar6 = (**(code **)(*piVar24 + 0x180))(piVar24,uVar7,*(undefined4 *)(param_1 + 0xec));
  iVar8 = (**(code **)(*piVar24 + 0x3c))(piVar24);
  if (iVar8 != 0) {
    (**(code **)(*piVar24 + 0x40))(piVar24);
    (**(code **)(*piVar24 + 0x44))(piVar24);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar24,iVar8);
  }
  if (iVar6 != 0) {
    iVar6 = (**(code **)(*piVar24 + 0x180))(piVar24,uVar7,*(undefined4 *)(param_1 + 0xf0));
    iVar8 = (**(code **)(*piVar24 + 0x3c))(piVar24);
    if (iVar8 != 0) {
      (**(code **)(*piVar24 + 0x40))(piVar24);
      (**(code **)(*piVar24 + 0x44))(piVar24);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar24,iVar8);
    }
    iVar8 = (**(code **)(*piVar24 + 0x180))(piVar24,uVar7,*(undefined4 *)(param_1 + 0xf4));
    iVar9 = (**(code **)(*piVar24 + 0x3c))(piVar24);
    if (iVar9 != 0) {
      (**(code **)(*piVar24 + 0x40))(piVar24);
      (**(code **)(*piVar24 + 0x44))(piVar24);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar24,iVar9);
    }
    iVar9 = (**(code **)(*piVar24 + 0x180))(piVar24,uVar7,*(undefined4 *)(param_1 + 0xf8));
    iVar10 = (**(code **)(*piVar24 + 0x3c))(piVar24);
    if (iVar10 != 0) {
      (**(code **)(*piVar24 + 0x40))(piVar24);
      (**(code **)(*piVar24 + 0x44))(piVar24);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar24,iVar10);
    }
    uVar21 = (**(code **)(*piVar24 + 400))(piVar24,uVar7,*(undefined4 *)(param_1 + 0x10c));
    iVar10 = (**(code **)(*piVar24 + 0x3c))(piVar24);
    if (iVar10 != 0) {
      (**(code **)(*piVar24 + 0x40))(piVar24);
      (**(code **)(*piVar24 + 0x44))(piVar24);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar24,iVar10);
    }
    FUN_00269a3c(local_30,piVar24,uVar7,*(undefined4 *)(param_1 + 0xfc));
    FUN_00269a3c(local_3c,piVar24,uVar7,*(undefined4 *)(param_1 + 0x100));
    FUN_00269a3c(local_48,piVar24,uVar7,*(undefined4 *)(param_1 + 0x104));
    uVar23 = (**(code **)(*piVar24 + 400))(piVar24,uVar7,*(undefined4 *)(param_1 + 0x108));
    iVar10 = (**(code **)(*piVar24 + 0x3c))(piVar24);
    if (iVar10 != 0) {
      (**(code **)(*piVar24 + 0x40))(piVar24);
      (**(code **)(*piVar24 + 0x44))(piVar24);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar24,iVar10);
    }
    FUN_00269a3c(local_54,piVar24,uVar7,*(undefined4 *)(param_1 + 0x11c));
    local_58 = 0;
    local_60 = (byte *)0x0;
    local_5c = (byte *)0x0;
    iVar10 = (**(code **)(*piVar24 + 0x17c))(piVar24,uVar7,*(undefined4 *)(param_1 + 0x110));
    iVar11 = (**(code **)(*piVar24 + 0x3c))(piVar24);
    if (iVar11 != 0) {
      (**(code **)(*piVar24 + 0x40))(piVar24);
      (**(code **)(*piVar24 + 0x44))(piVar24);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar24,iVar11);
    }
    if (iVar10 != 0) {
      FUN_002666d8(piVar24,iVar10,&local_60);
      (**(code **)(*piVar24 + 0x5c))(piVar24,iVar10);
    }
    local_64 = 0;
    local_6c = 0;
    local_68 = 0;
    FUN_00269ab4(piVar24,uVar7,*(undefined4 *)(param_1 + 0x114),&local_6c);
    iVar10 = (**(code **)(*piVar24 + 0x180))(piVar24,uVar7,*(undefined4 *)(param_1 + 0x120));
    iVar11 = (**(code **)(*piVar24 + 0x3c))(piVar24);
    if (iVar11 != 0) {
      (**(code **)(*piVar24 + 0x40))(piVar24);
      (**(code **)(*piVar24 + 0x44))(piVar24);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar24,iVar11);
    }
    local_70 = 0;
    local_78 = 0;
    local_74 = 0;
    FUN_00269ab4(piVar24,uVar7,*(undefined4 *)(param_1 + 0x124),&local_78);
    iVar11 = (**(code **)(*piVar24 + 0x180))(piVar24,uVar7,*(undefined4 *)(param_1 + 0x128));
    iVar12 = (**(code **)(*piVar24 + 0x3c))(piVar24);
    if (iVar12 != 0) {
      (**(code **)(*piVar24 + 0x40))(piVar24);
      (**(code **)(*piVar24 + 0x44))(piVar24);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar24,iVar12);
    }
    uVar13 = (**(code **)(*piVar24 + 400))(piVar24,uVar7,*(undefined4 *)(param_1 + 300));
    iVar12 = (**(code **)(*piVar24 + 0x3c))(piVar24);
    if (iVar12 != 0) {
      (**(code **)(*piVar24 + 0x40))(piVar24);
      (**(code **)(*piVar24 + 0x44))(piVar24);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar24,iVar12);
    }
    uVar14 = (**(code **)(*piVar24 + 400))(piVar24,uVar7,*(undefined4 *)(param_1 + 0x130));
    iVar12 = (**(code **)(*piVar24 + 0x3c))(piVar24);
    if (iVar12 != 0) {
      (**(code **)(*piVar24 + 0x40))(piVar24);
      (**(code **)(*piVar24 + 0x44))(piVar24);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar24,iVar12);
    }
    iVar12 = (**(code **)(*piVar24 + 0x180))(piVar24,uVar7,*(undefined4 *)(param_1 + 0x134));
    iVar15 = (**(code **)(*piVar24 + 0x3c))(piVar24);
    if (iVar15 != 0) {
      (**(code **)(*piVar24 + 0x40))(piVar24);
      (**(code **)(*piVar24 + 0x44))(piVar24);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar24,iVar15);
    }
    iVar15 = (**(code **)(*piVar24 + 0x180))(piVar24,uVar7,*(undefined4 *)(param_1 + 0x138));
    iVar16 = (**(code **)(*piVar24 + 0x3c))(piVar24);
    if (iVar16 != 0) {
      (**(code **)(*piVar24 + 0x40))(piVar24);
      (**(code **)(*piVar24 + 0x44))(piVar24);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar24,iVar16);
    }
    uVar17 = (**(code **)(*piVar24 + 400))(piVar24,uVar7,*(undefined4 *)(param_1 + 0x13c));
    iVar16 = (**(code **)(*piVar24 + 0x3c))(piVar24);
    if (iVar16 != 0) {
      (**(code **)(*piVar24 + 0x40))(piVar24);
      (**(code **)(*piVar24 + 0x44))(piVar24);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar24,iVar16);
    }
    uVar18 = FUN_0026e236(param_2);
    iVar16 = FUN_001b2770(param_1 + 0x160,uVar18);
    if (iVar16 != 0) {
      FUN_00269c78(iVar16,*(undefined4 *)(iVar16 + 0x14),&local_60,&local_6c);
    }
    FUN_0026d758(param_2,iVar6 != 0,iVar8 != 0,iVar9 != 0,iVar10 != 0,&local_78,iVar11 != 0,uVar13,
                 uVar14,iVar12 != 0,iVar15 != 0,uVar17,local_30,local_3c,local_48,uVar23,local_54,
                 &local_60,&local_6c,uVar21);
    if (local_78 != 0) {
      local_74 = local_78;
      __wrap__ZdlPv();
    }
    if (local_6c != 0) {
      local_68 = local_6c;
      __wrap__ZdlPv();
    }
    pbVar3 = local_60;
    pbVar2 = local_5c;
    if (local_60 != (byte *)0x0) {
      while (pbVar19 = pbVar2, pbVar19 != pbVar3) {
        pbVar2 = pbVar19 + -0xc;
        if ((*pbVar2 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar19 + -4));
        }
      }
      local_5c = pbVar3;
      __wrap__ZdlPv(local_60);
    }
    if ((local_54[0] & 1) != 0) {
      __wrap__ZdlPv(local_4c);
    }
    if ((local_48[0] & 1) != 0) {
      __wrap__ZdlPv(local_40);
    }
    if ((local_3c[0] & 1) != 0) {
      __wrap__ZdlPv(local_34);
    }
    if ((local_30[0] & 1) != 0) {
      __wrap__ZdlPv(local_28);
    }
  }
  pbVar2 = (byte *)FUN_001b9ecc(param_2);
  pbVar3 = *(byte **)(pbVar2 + 8);
  if ((*pbVar2 & 1) == 0) {
    pbVar3 = pbVar2 + 1;
  }
  pbVar2 = (byte *)FUN_001e09bc(param_2);
  pbVar19 = *(byte **)(pbVar2 + 8);
  bVar1 = *pbVar2;
  iVar6 = FUN_0026e2ba(param_2);
  pcVar20 = "true";
  if (iVar6 == 0) {
    pcVar20 = "false";
  }
  if ((bVar1 & 1) == 0) {
    pbVar19 = pbVar2 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/HostPlatform.cpp",
               "Is valid panel service component for package (%s) and service (%s) - %s",pbVar3,
               pbVar19,pcVar20);
  (**(code **)(*piVar24 + 0x5c))(piVar24,uVar7);
  if (iVar5 != 0) {
    (**(code **)(*piVar24 + 0x5c))(piVar24);
  }
  if (iVar4 != 0) {
    (**(code **)(*piVar24 + 0x5c))(piVar24,iVar4);
  }
  return;
}


// ==== 00269a3c  FUN_00269a3c  size=94

void FUN_00269a3c(undefined2 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_2 + 0x17c))(param_2,param_3,param_4);
  iVar2 = (**(code **)(*param_2 + 0x3c))(param_2);
  if (iVar2 != 0) {
    (**(code **)(*param_2 + 0x40))(param_2);
    (**(code **)(*param_2 + 0x44))(param_2);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(param_2,iVar2);
  }
  if (iVar1 != 0) {
    FUN_001a747c(param_1,param_2,iVar1);
    (**(code **)(*param_2 + 0x5c))(param_2,iVar1);
    return;
  }
  *param_1 = 0;
  return;
}


// ==== 00269ab4  FUN_00269ab4  size=390

void FUN_00269ab4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  void *__dest;
  size_t __n;
  uint uVar7;
  void *__src;
  int local_30;
  
  iVar1 = (**(code **)(*param_1 + 0x17c))(param_1);
  iVar2 = (**(code **)(*param_1 + 0x3c))(param_1);
  if (iVar2 != 0) {
    (**(code **)(*param_1 + 0x40))(param_1);
    (**(code **)(*param_1 + 0x44))(param_1);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(param_1,iVar2);
  }
  if (iVar1 != 0) {
    uVar3 = (**(code **)(*param_1 + 0x2ac))(param_1,iVar1);
    local_30 = 0;
    if (uVar3 != 0) {
      if (0x3fffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      local_30 = __wrap__Znwj(uVar3 * 4);
      FUN_0057a3f4(local_30,uVar3 * 4);
    }
    uVar4 = (**(code **)(*param_1 + 0x2ac))(param_1,iVar1);
    (**(code **)(*param_1 + 0x32c))(param_1,iVar1,0,uVar4,local_30);
    iVar2 = 0;
    while (iVar5 = (**(code **)(*param_1 + 0x2ac))(param_1,iVar1), iVar2 < iVar5) {
      puVar6 = (undefined4 *)param_4[1];
      if (puVar6 == (undefined4 *)param_4[2]) {
        __src = (void *)*param_4;
        __n = (int)puVar6 - (int)__src;
        uVar3 = (int)__n >> 2;
        uVar7 = uVar3 + 1;
        if (0x3fffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        if (uVar7 <= (uint)((int)__n >> 1)) {
          uVar7 = (int)__n >> 1;
        }
        if (0x1ffffffe < uVar3) {
          uVar7 = 0x3fffffff;
        }
        if (uVar7 == 0) {
          __dest = (void *)0x0;
        }
        else {
          if (0x3fffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          __dest = (void *)__wrap__Znwj(uVar7 << 2);
        }
        puVar6 = (undefined4 *)((int)__dest + uVar3 * 4);
        *puVar6 = *(undefined4 *)(local_30 + iVar2 * 4);
        if (0 < (int)__n) {
          memcpy(__dest,__src,__n);
          __src = (void *)*param_4;
        }
        *param_4 = __dest;
        param_4[1] = puVar6 + 1;
        param_4[2] = (void *)((int)__dest + uVar7 * 4);
        if (__src != (void *)0x0) {
          __wrap__ZdlPv(__src);
        }
        iVar2 = iVar2 + 1;
      }
      else {
        iVar5 = iVar2 * 4;
        iVar2 = iVar2 + 1;
        *puVar6 = *(undefined4 *)(local_30 + iVar5);
        param_4[1] = puVar6 + 1;
      }
    }
    if (local_30 != 0) {
      __wrap__ZdlPv(local_30);
    }
    (**(code **)(*param_1 + 0x5c))(param_1,iVar1);
  }
  return;
}


// ==== 00269c78  FUN_00269c78  size=180

void FUN_00269c78(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if ((param_3[1] - *param_3 >> 2) * -0x55555555 - (param_4[1] - *param_4 >> 2) != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/HostPlatform.cpp",
                 "%s:%d: Invariant failure (%s).layer option size and surface name size needs to be equal if overrides are used. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Core/HostPlatform.cpp",0x208,
                 "outLayerOptions.size() == surfaceNames.size()");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar1 = FUN_00217498(param_2);
  iVar2 = *param_3;
  if (param_3[1] != iVar2) {
    iVar4 = 0;
    uVar3 = 0;
    do {
      iVar2 = FUN_001b2770(uVar1,iVar2 + iVar4);
      if (iVar2 != 0) {
        *(undefined4 *)(*param_4 + uVar3 * 4) = *(undefined4 *)(iVar2 + 0x14);
        iVar2 = *param_3 + iVar4;
        if ((*(byte *)(*param_3 + iVar4) & 1) == 0) {
          iVar2 = iVar2 + 1;
        }
        else {
          iVar2 = *(int *)(iVar2 + 8);
        }
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/HostPlatform.cpp",
                     "Overriding layer %s with options %d",iVar2,
                     *(undefined4 *)(*param_4 + uVar3 * 4));
      }
      iVar2 = *param_3;
      iVar4 = iVar4 + 0xc;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((param_3[1] - iVar2 >> 2) * -0x55555555));
  }
  return;
}


// ==== 00269f28  FUN_00269f28  size=30

void FUN_00269f28(int *param_1)

{
  (**(code **)(*param_1 + 0x98))();
  return;
}


// ==== 0026a170  FUN_0026a170  size=66

bool FUN_0026a170(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  iVar1 = FUN_00269f28(piVar3,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 100));
  iVar2 = (**(code **)(*piVar3 + 0x3c))(piVar3);
  if (iVar2 == 0) {
    return iVar1 != 0;
  }
  (**(code **)(*piVar3 + 0x40))(piVar3);
  (**(code **)(*piVar3 + 0x44))(piVar3);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar3,iVar2);
}


// ==== 0026a1b2  FUN_0026a1b2  size=150

bool FUN_0026a1b2(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  
  pbVar4 = *(byte **)(param_2 + 8);
  piVar5 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  if ((*param_2 & 1) == 0) {
    pbVar4 = param_2 + 1;
  }
  iVar1 = (**(code **)(*piVar5 + 0x29c))(piVar5,pbVar4);
  iVar2 = (**(code **)(*piVar5 + 0x3c))(piVar5);
  if (iVar2 == 0) {
    iVar2 = FUN_00269f28(piVar5,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x6c),
                         iVar1);
    iVar3 = (**(code **)(*piVar5 + 0x3c))(piVar5);
    if (iVar3 == 0) {
      if (iVar1 != 0) {
        (**(code **)(*piVar5 + 0x5c))(piVar5,iVar1);
      }
      return iVar2 != 0;
    }
    (**(code **)(*piVar5 + 0x40))(piVar5);
    (**(code **)(*piVar5 + 0x44))(piVar5);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar5,iVar3);
  }
  (**(code **)(*piVar5 + 0x40))(piVar5);
  (**(code **)(*piVar5 + 0x44))(piVar5);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar5,iVar2);
}


// ==== 0026a264  FUN_0026a264  size=150

bool FUN_0026a264(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  
  pbVar4 = *(byte **)(param_2 + 8);
  piVar5 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  if ((*param_2 & 1) == 0) {
    pbVar4 = param_2 + 1;
  }
  iVar1 = (**(code **)(*piVar5 + 0x29c))(piVar5,pbVar4);
  iVar2 = (**(code **)(*piVar5 + 0x3c))(piVar5);
  if (iVar2 == 0) {
    iVar2 = FUN_00269f28(piVar5,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x70),
                         iVar1);
    iVar3 = (**(code **)(*piVar5 + 0x3c))(piVar5);
    if (iVar3 == 0) {
      if (iVar1 != 0) {
        (**(code **)(*piVar5 + 0x5c))(piVar5,iVar1);
      }
      return iVar2 != 0;
    }
    (**(code **)(*piVar5 + 0x40))(piVar5);
    (**(code **)(*piVar5 + 0x44))(piVar5);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar5,iVar3);
  }
  (**(code **)(*piVar5 + 0x40))(piVar5);
  (**(code **)(*piVar5 + 0x44))(piVar5);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar5,iVar2);
}


// ==== 0026a316  FUN_0026a316  size=142

void FUN_0026a316(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  
  pbVar3 = *(byte **)(param_2 + 8);
  piVar4 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
  }
  iVar1 = (**(code **)(*piVar4 + 0x29c))(piVar4,pbVar3);
  iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar2 == 0) {
    FUN_002691ea(piVar4,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0xdc),iVar1);
    iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar2 == 0) {
      if (iVar1 != 0) {
        (**(code **)(*piVar4 + 0x5c))(piVar4,iVar1);
      }
      return;
    }
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar2);
  }
  (**(code **)(*piVar4 + 0x40))(piVar4);
  (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar4,iVar2);
}


// ==== 0026a3c0  FUN_0026a3c0  size=140

void FUN_0026a3c0(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  
  pbVar3 = *(byte **)(param_2 + 8);
  piVar4 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
  }
  iVar1 = (**(code **)(*piVar4 + 0x29c))(piVar4,pbVar3);
  iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar2 == 0) {
    FUN_002691ea(piVar4,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x5c),iVar1);
    iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar2 == 0) {
      if (iVar1 != 0) {
        (**(code **)(*piVar4 + 0x5c))(piVar4,iVar1);
      }
      return;
    }
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar2);
  }
  (**(code **)(*piVar4 + 0x40))(piVar4);
  (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar4,iVar2);
}


// ==== 0026a468  FUN_0026a468  size=142

void FUN_0026a468(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  
  pbVar3 = *(byte **)(param_2 + 8);
  piVar4 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
  }
  iVar1 = (**(code **)(*piVar4 + 0x29c))(piVar4,pbVar3);
  iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar2 == 0) {
    FUN_002691ea(piVar4,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0xd0),iVar1);
    iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar2 == 0) {
      if (iVar1 != 0) {
        (**(code **)(*piVar4 + 0x5c))(piVar4,iVar1);
      }
      return;
    }
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar2);
  }
  (**(code **)(*piVar4 + 0x40))(piVar4);
  (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar4,iVar2);
}


// ==== 0026a512  FUN_0026a512  size=142

void FUN_0026a512(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  
  pbVar3 = *(byte **)(param_2 + 8);
  piVar4 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
  }
  iVar1 = (**(code **)(*piVar4 + 0x29c))(piVar4,pbVar3);
  iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar2 == 0) {
    FUN_002691ea(piVar4,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0xd8),iVar1);
    iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar2 == 0) {
      if (iVar1 != 0) {
        (**(code **)(*piVar4 + 0x5c))(piVar4,iVar1);
      }
      return;
    }
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar2);
  }
  (**(code **)(*piVar4 + 0x40))(piVar4);
  (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar4,iVar2);
}


// ==== 0026a5bc  FUN_0026a5bc  size=142

void FUN_0026a5bc(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  
  pbVar3 = *(byte **)(param_2 + 8);
  piVar4 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
  }
  iVar1 = (**(code **)(*piVar4 + 0x29c))(piVar4,pbVar3);
  iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar2 == 0) {
    FUN_002691ea(piVar4,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x9c),iVar1);
    iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar2 == 0) {
      if (iVar1 != 0) {
        (**(code **)(*piVar4 + 0x5c))(piVar4,iVar1);
      }
      return;
    }
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar2);
  }
  (**(code **)(*piVar4 + 0x40))(piVar4);
  (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar4,iVar2);
}


// ==== 0026a666  FUN_0026a666  size=168

void FUN_0026a666(undefined4 param_1,int param_2,byte *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  
  pbVar4 = *(byte **)(param_3 + 8);
  piVar5 = *(int **)(*(int *)(param_2 + 0x154) + 4);
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
  }
  iVar1 = (**(code **)(*piVar5 + 0x29c))(piVar5,pbVar4);
  iVar2 = (**(code **)(*piVar5 + 0x3c))(piVar5);
  if (iVar2 == 0) {
    iVar2 = FUN_001a79fc(piVar5,**(undefined4 **)(param_2 + 0x158),*(undefined4 *)(param_2 + 0x24),
                         iVar1);
    iVar3 = (**(code **)(*piVar5 + 0x3c))(piVar5);
    if (iVar3 == 0) {
      FUN_001a747c(param_1,piVar5,iVar2);
      if (iVar2 != 0) {
        (**(code **)(*piVar5 + 0x5c))(piVar5,iVar2);
      }
      if (iVar1 != 0) {
        (**(code **)(*piVar5 + 0x5c))(piVar5,iVar1);
      }
      return;
    }
    (**(code **)(*piVar5 + 0x40))(piVar5);
    (**(code **)(*piVar5 + 0x44))(piVar5);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar5,iVar3);
  }
  (**(code **)(*piVar5 + 0x40))(piVar5);
  (**(code **)(*piVar5 + 0x44))(piVar5);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar5,iVar2);
}


// ==== 0026a746  FUN_0026a746  size=168

void FUN_0026a746(undefined4 param_1,int param_2,byte *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  
  pbVar4 = *(byte **)(param_3 + 8);
  piVar5 = *(int **)(*(int *)(param_2 + 0x154) + 4);
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
  }
  iVar1 = (**(code **)(*piVar5 + 0x29c))(piVar5,pbVar4);
  iVar2 = (**(code **)(*piVar5 + 0x3c))(piVar5);
  if (iVar2 == 0) {
    iVar2 = FUN_001a79fc(piVar5,**(undefined4 **)(param_2 + 0x158),*(undefined4 *)(param_2 + 0x34),
                         iVar1);
    iVar3 = (**(code **)(*piVar5 + 0x3c))(piVar5);
    if (iVar3 == 0) {
      FUN_001a747c(param_1,piVar5,iVar2);
      if (iVar2 != 0) {
        (**(code **)(*piVar5 + 0x5c))(piVar5,iVar2);
      }
      if (iVar1 != 0) {
        (**(code **)(*piVar5 + 0x5c))(piVar5,iVar1);
      }
      return;
    }
    (**(code **)(*piVar5 + 0x40))(piVar5);
    (**(code **)(*piVar5 + 0x44))(piVar5);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar5,iVar3);
  }
  (**(code **)(*piVar5 + 0x40))(piVar5);
  (**(code **)(*piVar5 + 0x44))(piVar5);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar5,iVar2);
}


// ==== 0026a826  FUN_0026a826  size=62

void FUN_0026a826(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  FUN_002691ea(piVar2,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x80),param_2);
  iVar1 = (**(code **)(*piVar2 + 0x3c))(piVar2);
  if (iVar1 == 0) {
    return;
  }
  (**(code **)(*piVar2 + 0x40))(piVar2);
  (**(code **)(*piVar2 + 0x44))(piVar2);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar2,iVar1);
}


// ==== 0026a864  FUN_0026a864  size=406

undefined4 FUN_0026a864(int param_1,byte *param_2,byte *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  int *piVar8;
  uint uVar9;
  ushort local_6c [4];
  undefined4 local_64;
  undefined2 local_60;
  undefined6 uStack_5e;
  undefined4 local_58;
  uint local_50 [4];
  undefined1 auStack_40 [24];
  byte local_28 [8];
  undefined4 local_20;
  
  if ((*param_3 & 1) == 0) {
    param_3[0] = 0;
    param_3[1] = 0;
  }
  else {
    **(undefined1 **)(param_3 + 8) = 0;
    param_3[4] = 0;
    param_3[5] = 0;
    param_3[6] = 0;
    param_3[7] = 0;
  }
  *param_4 = 0;
  pbVar7 = *(byte **)(param_2 + 8);
  piVar8 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  if ((*param_2 & 1) == 0) {
    pbVar7 = param_2 + 1;
  }
  iVar2 = (**(code **)(*piVar8 + 0x29c))(piVar8,pbVar7);
  iVar3 = (**(code **)(*piVar8 + 0x3c))(piVar8);
  if (iVar3 != 0) {
    (**(code **)(*piVar8 + 0x40))(piVar8);
    (**(code **)(*piVar8 + 0x44))(piVar8);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar8,iVar3);
  }
  iVar3 = FUN_001a79fc(piVar8,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x30),
                       iVar2);
  iVar4 = (**(code **)(*piVar8 + 0x3c))(piVar8);
  if (iVar4 != 0) {
    (**(code **)(*piVar8 + 0x40))(piVar8);
    (**(code **)(*piVar8 + 0x44))(piVar8);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar8,iVar4);
  }
  FUN_001a747c(local_28,piVar8,iVar3);
  FUN_00502154(auStack_40,0);
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  iVar4 = thunk_FUN_004fdba4(local_28,auStack_40,local_50);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_005051bc(auStack_40,"componentName");
    local_6c[0] = 0;
    FUN_004fde32(&local_60,uVar5,local_6c);
    if ((*param_3 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(param_3 + 8));
    }
    *(undefined4 *)(param_3 + 8) = local_58;
    *(ulonglong *)param_3 = CONCAT62(uStack_5e,local_60);
    local_60 = 0;
    if ((local_6c[0] & 1) != 0) {
      __wrap__ZdlPv(local_64);
    }
    uVar5 = FUN_005051bc(auStack_40,"isVrApplication");
    iVar4 = FUN_004fdd8a(uVar5,0);
    if (iVar4 == 0) {
      uVar9 = *(uint *)(param_3 + 4);
      if ((*param_3 & 1) == 0) {
        uVar9 = (uint)(*param_3 >> 1);
      }
      uVar5 = 0;
      if (uVar9 != 0) {
        uVar5 = 1;
      }
    }
    else {
      uVar5 = 0;
    }
    uVar6 = FUN_005051bc(auStack_40,"isTvApplication");
    uVar1 = FUN_004fdd8a(uVar6,0);
    *param_4 = uVar1;
  }
  if ((local_50[0] & 1) != 0) {
    __wrap__ZdlPv(local_50[2]);
  }
  FUN_005027f0(auStack_40);
  if ((local_28[0] & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  if (iVar3 != 0) {
    (**(code **)(*piVar8 + 0x5c))(piVar8,iVar3);
  }
  if (iVar2 != 0) {
    (**(code **)(*piVar8 + 0x5c))(piVar8,iVar2);
  }
  return uVar5;
}


// ==== 0026aa80  FUN_0026aa80  size=142

void FUN_0026aa80(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  
  pbVar3 = *(byte **)(param_2 + 8);
  piVar4 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
  }
  iVar1 = (**(code **)(*piVar4 + 0x29c))(piVar4,pbVar3);
  iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar2 == 0) {
    FUN_002691ea(piVar4,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0xb8),iVar1);
    iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar2 == 0) {
      if (iVar1 != 0) {
        (**(code **)(*piVar4 + 0x5c))(piVar4,iVar1);
      }
      return;
    }
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar2);
  }
  (**(code **)(*piVar4 + 0x40))(piVar4);
  (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar4,iVar2);
}


// ==== 0026ab2a  FUN_0026ab2a  size=100

void FUN_0026ab2a(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_1c [3];
  
  local_1c[1] = 0xffffffff;
  piVar4 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  local_1c[0] = 1;
  local_1c[2] = param_2;
  piVar3 = local_1c;
  if (param_2 < 2) {
    piVar3 = local_1c + 2;
  }
  piVar1 = local_1c + 1;
  if (-2 < param_2) {
    piVar1 = piVar3;
  }
  FUN_002691ea(piVar4,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 8),*piVar1);
  iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar2 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar2);
  }
  return;
}


// ==== 0026ab8e  FUN_0026ab8e  size=142

void FUN_0026ab8e(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  
  pbVar3 = *(byte **)(param_2 + 8);
  piVar4 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
  }
  iVar1 = (**(code **)(*piVar4 + 0x29c))(piVar4,pbVar3);
  iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar2 == 0) {
    FUN_002691ea(piVar4,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0xb0),iVar1);
    iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar2 == 0) {
      if (iVar1 != 0) {
        (**(code **)(*piVar4 + 0x5c))(piVar4,iVar1);
      }
      return;
    }
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar2);
  }
  (**(code **)(*piVar4 + 0x40))(piVar4);
  (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar4,iVar2);
}


// ==== 0026ac38  FUN_0026ac38  size=62

void FUN_0026ac38(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  FUN_002691ea(piVar2,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0xd4),param_2);
  iVar1 = (**(code **)(*piVar2 + 0x3c))(piVar2);
  if (iVar1 == 0) {
    return;
  }
  (**(code **)(*piVar2 + 0x40))(piVar2);
  (**(code **)(*piVar2 + 0x44))(piVar2);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar2,iVar1);
}


// ==== 0026ac76  FUN_0026ac76  size=140

void FUN_0026ac76(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  
  pbVar3 = *(byte **)(param_2 + 8);
  piVar4 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
  }
  iVar1 = (**(code **)(*piVar4 + 0x29c))(piVar4,pbVar3);
  iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar2 == 0) {
    FUN_002691ea(piVar4,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x20),iVar1);
    iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar2 == 0) {
      if (iVar1 != 0) {
        (**(code **)(*piVar4 + 0x5c))(piVar4,iVar1);
      }
      return;
    }
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar2);
  }
  (**(code **)(*piVar4 + 0x40))(piVar4);
  (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar4,iVar2);
}


// ==== 0026ad1e  FUN_0026ad1e  size=140

void FUN_0026ad1e(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  
  pbVar3 = *(byte **)(param_2 + 8);
  piVar4 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
  }
  iVar1 = (**(code **)(*piVar4 + 0x29c))(piVar4,pbVar3);
  iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar2 == 0) {
    FUN_002691ea(piVar4,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 4),iVar1);
    iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar2 == 0) {
      if (iVar1 != 0) {
        (**(code **)(*piVar4 + 0x5c))(piVar4,iVar1);
      }
      return;
    }
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar2);
  }
  (**(code **)(*piVar4 + 0x40))(piVar4);
  (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar4,iVar2);
}


// ==== 0026aeb8  FUN_0026aeb8  size=30

void FUN_0026aeb8(int *param_1)

{
  (**(code **)(*param_1 + 0x238))();
  return;
}


// ==== 0026aed6  FUN_0026aed6  size=224

void FUN_0026aed6(int param_1,undefined4 param_2,byte *param_3,byte *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  
  pbVar4 = *(byte **)(param_3 + 8);
  piVar5 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
  }
  iVar1 = (**(code **)(*piVar5 + 0x29c))(piVar5,pbVar4);
  iVar2 = (**(code **)(*piVar5 + 0x3c))(piVar5);
  if (iVar2 != 0) {
    (**(code **)(*piVar5 + 0x40))(piVar5);
    (**(code **)(*piVar5 + 0x44))(piVar5);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar5,iVar2);
  }
  pbVar4 = *(byte **)(param_4 + 8);
  if ((*param_4 & 1) == 0) {
    pbVar4 = param_4 + 1;
  }
  iVar2 = (**(code **)(*piVar5 + 0x29c))(piVar5,pbVar4);
  iVar3 = (**(code **)(*piVar5 + 0x3c))(piVar5);
  if (iVar3 == 0) {
    FUN_002691ea(piVar5,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x78),param_2,
                 iVar1,iVar2);
    iVar3 = (**(code **)(*piVar5 + 0x3c))(piVar5);
    if (iVar3 == 0) {
      if (iVar2 != 0) {
        (**(code **)(*piVar5 + 0x5c))(piVar5,iVar2);
      }
      if (iVar1 != 0) {
        (**(code **)(*piVar5 + 0x5c))(piVar5,iVar1);
      }
      return;
    }
    (**(code **)(*piVar5 + 0x40))(piVar5);
    (**(code **)(*piVar5 + 0x44))(piVar5);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar5,iVar3);
  }
  (**(code **)(*piVar5 + 0x40))(piVar5);
  (**(code **)(*piVar5 + 0x44))(piVar5);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar5,iVar3);
}


// ==== 0026afee  FUN_0026afee  size=72

void FUN_0026afee(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  FUN_002691ea(piVar2,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x7c),param_2,
               param_3,param_4);
  iVar1 = (**(code **)(*piVar2 + 0x3c))(piVar2);
  if (iVar1 != 0) {
    (**(code **)(*piVar2 + 0x40))(piVar2);
    (**(code **)(*piVar2 + 0x44))(piVar2);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar2,iVar1);
  }
  return;
}


// ==== 0026b036  FUN_0026b036  size=6

undefined4 FUN_0026b036(int param_1)

{
  return *(undefined4 *)(param_1 + 0x15c);
}


// ==== 0026b03c  FUN_0026b03c  size=142

void FUN_0026b03c(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  
  pbVar3 = *(byte **)(param_2 + 8);
  piVar4 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
  }
  iVar1 = (**(code **)(*piVar4 + 0x29c))(piVar4,pbVar3);
  iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar2 == 0) {
    FUN_002691ea(piVar4,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0xac),iVar1);
    iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar2 == 0) {
      if (iVar1 != 0) {
        (**(code **)(*piVar4 + 0x5c))(piVar4,iVar1);
      }
      return;
    }
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar2);
  }
  (**(code **)(*piVar4 + 0x40))(piVar4);
  (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar4,iVar2);
}


// ==== 0026b0e6  FUN_0026b0e6  size=228

undefined4 FUN_0026b0e6(int param_1,byte *param_2,byte *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int *piVar6;
  
  pbVar5 = *(byte **)(param_2 + 8);
  piVar6 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  if ((*param_2 & 1) == 0) {
    pbVar5 = param_2 + 1;
  }
  iVar1 = (**(code **)(*piVar6 + 0x29c))(piVar6,pbVar5);
  iVar2 = (**(code **)(*piVar6 + 0x3c))(piVar6);
  if (iVar2 != 0) {
    (**(code **)(*piVar6 + 0x40))(piVar6);
    (**(code **)(*piVar6 + 0x44))(piVar6);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar6,iVar2);
  }
  pbVar5 = *(byte **)(param_3 + 8);
  if ((*param_3 & 1) == 0) {
    pbVar5 = param_3 + 1;
  }
  iVar2 = (**(code **)(*piVar6 + 0x29c))(piVar6,pbVar5);
  iVar3 = (**(code **)(*piVar6 + 0x3c))(piVar6);
  if (iVar3 == 0) {
    uVar4 = FUN_0026b202(piVar6,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0xbc),
                         iVar1,iVar2);
    iVar3 = (**(code **)(*piVar6 + 0x3c))(piVar6);
    if (iVar3 == 0) {
      if (iVar2 != 0) {
        (**(code **)(*piVar6 + 0x5c))(piVar6,iVar2);
      }
      if (iVar1 != 0) {
        (**(code **)(*piVar6 + 0x5c))(piVar6,iVar1);
      }
      return uVar4;
    }
    (**(code **)(*piVar6 + 0x40))(piVar6);
    (**(code **)(*piVar6 + 0x44))(piVar6);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar6,iVar3);
  }
  (**(code **)(*piVar6 + 0x40))(piVar6);
  (**(code **)(*piVar6 + 0x44))(piVar6);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar6,iVar3);
}


// ==== 0026b202  FUN_0026b202  size=30

void FUN_0026b202(int *param_1)

{
  (**(code **)(*param_1 + 200))();
  return;
}


// ==== 0026b220  FUN_0026b220  size=62

void FUN_0026b220(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  FUN_002691ea(piVar2,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x84),param_2);
  iVar1 = (**(code **)(*piVar2 + 0x3c))(piVar2);
  if (iVar1 == 0) {
    return;
  }
  (**(code **)(*piVar2 + 0x40))(piVar2);
  (**(code **)(*piVar2 + 0x44))(piVar2);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar2,iVar1);
}


// ==== 0026b25e  FUN_0026b25e  size=62

void FUN_0026b25e(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  FUN_002691ea(piVar2,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x8c),param_2);
  iVar1 = (**(code **)(*piVar2 + 0x3c))(piVar2);
  if (iVar1 == 0) {
    return;
  }
  (**(code **)(*piVar2 + 0x40))(piVar2);
  (**(code **)(*piVar2 + 0x44))(piVar2);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar2,iVar1);
}


// ==== 0026b418  FUN_0026b418  size=256

bool FUN_0026b418(int param_1,byte *param_2,byte *param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  
  pbVar5 = *(byte **)(param_2 + 8);
  piVar6 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  if ((*param_2 & 1) == 0) {
    pbVar5 = param_2 + 1;
  }
  iVar1 = (**(code **)(*piVar6 + 0x29c))(piVar6,pbVar5);
  iVar2 = (**(code **)(*piVar6 + 0x3c))(piVar6);
  if (iVar2 != 0) {
    (**(code **)(*piVar6 + 0x40))(piVar6);
    (**(code **)(*piVar6 + 0x44))(piVar6);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar6,iVar2);
  }
  pbVar5 = *(byte **)(param_3 + 8);
  if ((*param_3 & 1) == 0) {
    pbVar5 = param_3 + 1;
  }
  iVar2 = (**(code **)(*piVar6 + 0x29c))(piVar6,pbVar5);
  iVar3 = (**(code **)(*piVar6 + 0x3c))(piVar6);
  if (iVar3 == 0) {
    iVar3 = FUN_00269f28(piVar6,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0xa0),
                         iVar1,iVar2,param_4,param_5,param_6,param_7,param_8);
    iVar4 = (**(code **)(*piVar6 + 0x3c))(piVar6);
    if (iVar4 == 0) {
      if (iVar2 != 0) {
        (**(code **)(*piVar6 + 0x5c))(piVar6,iVar2);
      }
      if (iVar1 != 0) {
        (**(code **)(*piVar6 + 0x5c))(piVar6,iVar1);
      }
      return iVar3 != 0;
    }
    (**(code **)(*piVar6 + 0x40))(piVar6);
    (**(code **)(*piVar6 + 0x44))(piVar6);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar6,iVar4);
  }
  (**(code **)(*piVar6 + 0x40))(piVar6);
  (**(code **)(*piVar6 + 0x44))(piVar6);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar6,iVar3);
}


// ==== 0026b550  FUN_0026b550  size=246

void FUN_0026b550(undefined4 param_1,int param_2,byte *param_3,byte *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  
  pbVar5 = *(byte **)(param_3 + 8);
  piVar6 = *(int **)(*(int *)(param_2 + 0x154) + 4);
  if ((*param_3 & 1) == 0) {
    pbVar5 = param_3 + 1;
  }
  iVar1 = (**(code **)(*piVar6 + 0x29c))(piVar6,pbVar5);
  iVar2 = (**(code **)(*piVar6 + 0x3c))(piVar6);
  if (iVar2 != 0) {
    (**(code **)(*piVar6 + 0x40))(piVar6);
    (**(code **)(*piVar6 + 0x44))(piVar6);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar6,iVar2);
  }
  pbVar5 = *(byte **)(param_4 + 8);
  if ((*param_4 & 1) == 0) {
    pbVar5 = param_4 + 1;
  }
  iVar2 = (**(code **)(*piVar6 + 0x29c))(piVar6,pbVar5);
  iVar3 = (**(code **)(*piVar6 + 0x3c))(piVar6);
  if (iVar3 == 0) {
    iVar3 = FUN_001a79fc(piVar6,**(undefined4 **)(param_2 + 0x158),*(undefined4 *)(param_2 + 0x44),
                         iVar1,iVar2);
    iVar4 = (**(code **)(*piVar6 + 0x3c))(piVar6);
    if (iVar4 == 0) {
      FUN_001a747c(param_1,piVar6,iVar3);
      if (iVar3 != 0) {
        (**(code **)(*piVar6 + 0x5c))(piVar6,iVar3);
      }
      if (iVar2 != 0) {
        (**(code **)(*piVar6 + 0x5c))(piVar6,iVar2);
      }
      if (iVar1 != 0) {
        (**(code **)(*piVar6 + 0x5c))(piVar6,iVar1);
      }
      return;
    }
    (**(code **)(*piVar6 + 0x40))(piVar6);
    (**(code **)(*piVar6 + 0x44))(piVar6);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar6,iVar4);
  }
  (**(code **)(*piVar6 + 0x40))(piVar6);
  (**(code **)(*piVar6 + 0x44))(piVar6);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar6,iVar3);
}


// ==== 0026ba3c  FUN_0026ba3c  size=70

void FUN_0026ba3c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  FUN_002691ea(piVar2,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0xe8),param_2,
               param_3);
  iVar1 = (**(code **)(*piVar2 + 0x3c))(piVar2);
  if (iVar1 != 0) {
    (**(code **)(*piVar2 + 0x40))(piVar2);
    (**(code **)(*piVar2 + 0x44))(piVar2);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar2,iVar1);
  }
  return;
}


// ==== 0026ba82  FUN_0026ba82  size=58

void FUN_0026ba82(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  FUN_002691ea(piVar2,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0xc));
  iVar1 = (**(code **)(*piVar2 + 0x3c))(piVar2);
  if (iVar1 == 0) {
    return;
  }
  (**(code **)(*piVar2 + 0x40))(piVar2);
  (**(code **)(*piVar2 + 0x44))(piVar2);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar2,iVar1);
}


// ==== 0026babc  FUN_0026babc  size=60

void FUN_0026babc(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  FUN_002691ea(piVar2,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x10),param_2);
  iVar1 = (**(code **)(*piVar2 + 0x3c))(piVar2);
  if (iVar1 == 0) {
    return;
  }
  (**(code **)(*piVar2 + 0x40))(piVar2);
  (**(code **)(*piVar2 + 0x44))(piVar2);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar2,iVar1);
}


// ==== 0026baf8  FUN_0026baf8  size=140

void FUN_0026baf8(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  
  pbVar3 = *(byte **)(param_2 + 8);
  piVar4 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
  }
  iVar1 = (**(code **)(*piVar4 + 0x29c))(piVar4,pbVar3);
  iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar2 == 0) {
    FUN_002691ea(piVar4,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x74),iVar1);
    iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    if (iVar2 == 0) {
      if (iVar1 != 0) {
        (**(code **)(*piVar4 + 0x5c))(piVar4,iVar1);
      }
      return;
    }
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar4,iVar2);
  }
  (**(code **)(*piVar4 + 0x40))(piVar4);
  (**(code **)(*piVar4 + 0x44))(piVar4);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar4,iVar2);
}


// ==== 0026bba0  FUN_0026bba0  size=70

bool FUN_0026bba0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  iVar1 = FUN_00269f28(piVar3,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x90),
                       param_2);
  iVar2 = (**(code **)(*piVar3 + 0x3c))(piVar3);
  if (iVar2 == 0) {
    return iVar1 != 0;
  }
  (**(code **)(*piVar3 + 0x40))(piVar3);
  (**(code **)(*piVar3 + 0x44))(piVar3);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar3,iVar2);
}


// ==== 0026bbe6  FUN_0026bbe6  size=58

void FUN_0026bbe6(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1[0x55] + 4);
  FUN_002691ea(piVar2,*(undefined4 *)param_1[0x56],*param_1);
  iVar1 = (**(code **)(*piVar2 + 0x3c))(piVar2);
  if (iVar1 == 0) {
    return;
  }
  (**(code **)(*piVar2 + 0x40))(piVar2);
  (**(code **)(*piVar2 + 0x44))(piVar2);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar2,iVar1);
}


// ==== 0026bc20  FUN_0026bc20  size=66

bool FUN_0026bc20(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  iVar1 = FUN_00269f28(piVar3,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x54));
  iVar2 = (**(code **)(*piVar3 + 0x3c))(piVar3);
  if (iVar2 == 0) {
    return iVar1 != 0;
  }
  (**(code **)(*piVar3 + 0x40))(piVar3);
  (**(code **)(*piVar3 + 0x44))(piVar3);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar3,iVar2);
}


// ==== 0026bc62  FUN_0026bc62  size=150

bool FUN_0026bc62(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  
  pbVar4 = *(byte **)(param_2 + 8);
  piVar5 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  if ((*param_2 & 1) == 0) {
    pbVar4 = param_2 + 1;
  }
  iVar1 = (**(code **)(*piVar5 + 0x29c))(piVar5,pbVar4);
  iVar2 = (**(code **)(*piVar5 + 0x3c))(piVar5);
  if (iVar2 == 0) {
    iVar2 = FUN_00269f28(piVar5,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x14),
                         iVar1);
    iVar3 = (**(code **)(*piVar5 + 0x3c))(piVar5);
    if (iVar3 == 0) {
      if (iVar1 != 0) {
        (**(code **)(*piVar5 + 0x5c))(piVar5,iVar1);
      }
      return iVar2 != 0;
    }
    (**(code **)(*piVar5 + 0x40))(piVar5);
    (**(code **)(*piVar5 + 0x44))(piVar5);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar5,iVar3);
  }
  (**(code **)(*piVar5 + 0x40))(piVar5);
  (**(code **)(*piVar5 + 0x44))(piVar5);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar5,iVar2);
}


// ==== 0026bd14  FUN_0026bd14  size=60

void FUN_0026bd14(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  FUN_002691ea(piVar2,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x98));
  iVar1 = (**(code **)(*piVar2 + 0x3c))(piVar2);
  if (iVar1 == 0) {
    return;
  }
  (**(code **)(*piVar2 + 0x40))(piVar2);
  (**(code **)(*piVar2 + 0x44))(piVar2);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar2,iVar1);
}


// ==== 0026bd50  FUN_0026bd50  size=192

void FUN_0026bd50(int param_1,undefined4 *param_2)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  byte local_30 [8];
  undefined4 local_28;
  byte *local_24;
  undefined1 auStack_20 [4];
  char local_1c;
  
  FUN_0019220e(*param_2);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_30);
  local_24 = (byte *)*param_2;
  *param_2 = 0;
  FUN_0026c7fc(auStack_20,param_1 + 0x160,local_30,local_30);
  pbVar2 = local_24;
  local_24 = (byte *)0x0;
  if (pbVar2 != (byte *)0x0) {
    piVar1 = (int *)*(int *)(pbVar2 + 0x14);
    while (piVar1 != (int *)0x0) {
      iVar3 = *piVar1;
      if ((*(byte *)(piVar1 + 2) & 1) != 0) {
        __wrap__ZdlPv(piVar1[4]);
      }
      __wrap__ZdlPv(piVar1);
      piVar1 = (int *)iVar3;
    }
    iVar3 = *(int *)(pbVar2 + 0xc);
    pbVar2[0xc] = 0;
    pbVar2[0xd] = 0;
    pbVar2[0xe] = 0;
    pbVar2[0xf] = 0;
    if (iVar3 != 0) {
      __wrap__ZdlPv();
    }
    if ((*pbVar2 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar2 + 8));
    }
    __wrap__ZdlPv(pbVar2);
  }
  if ((local_30[0] & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  if (local_1c != '\0') {
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/HostPlatform.cpp",
               "%s:%d: Invariant failure (%s).There is an override for %s already. Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/Core/HostPlatform.cpp",0x458);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0026beee  FUN_0026beee  size=66

bool FUN_0026beee(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  iVar1 = FUN_00269f28(piVar3,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x60));
  iVar2 = (**(code **)(*piVar3 + 0x3c))(piVar3);
  if (iVar2 == 0) {
    return iVar1 != 0;
  }
  (**(code **)(*piVar3 + 0x40))(piVar3);
  (**(code **)(*piVar3 + 0x44))(piVar3);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar3,iVar2);
}


// ==== 0026bf30  FUN_0026bf30  size=102

void FUN_0026bf30(undefined8 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 local_20;
  undefined4 local_18;
  
  piVar3 = *(int **)(*(int *)(param_2 + 0x154) + 4);
  iVar1 = FUN_001a79fc(piVar3,**(undefined4 **)(param_2 + 0x158),*(undefined4 *)(param_2 + 0x2c));
  iVar2 = (**(code **)(*piVar3 + 0x3c))(piVar3);
  if (iVar2 != 0) {
    (**(code **)(*piVar3 + 0x40))(piVar3);
    (**(code **)(*piVar3 + 0x44))(piVar3);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar3,iVar2);
  }
  if (iVar1 != 0) {
    FUN_001a747c(&local_20,piVar3,iVar1);
    *(undefined1 *)((int)param_1 + 0xc) = 1;
    *(undefined4 *)(param_1 + 1) = local_18;
    *param_1 = local_20;
    return;
  }
  *(undefined1 *)((int)param_1 + 0xc) = 0;
  *(undefined1 *)param_1 = 0;
  return;
}


// ==== 0026bf96  FUN_0026bf96  size=66

bool FUN_0026bf96(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  iVar1 = FUN_00269f28(piVar3,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x68));
  iVar2 = (**(code **)(*piVar3 + 0x3c))(piVar3);
  if (iVar2 == 0) {
    return iVar1 != 0;
  }
  (**(code **)(*piVar3 + 0x40))(piVar3);
  (**(code **)(*piVar3 + 0x44))(piVar3);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar3,iVar2);
}


// ==== 0026c01c  FUN_0026c01c  size=246

void FUN_0026c01c(int param_1,undefined4 param_2,undefined4 param_3,byte *param_4,byte *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  
  pbVar4 = *(byte **)(param_4 + 8);
  piVar5 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  if ((*param_4 & 1) == 0) {
    pbVar4 = param_4 + 1;
  }
  iVar1 = (**(code **)(*piVar5 + 0x29c))(piVar5,pbVar4);
  iVar2 = (**(code **)(*piVar5 + 0x3c))(piVar5);
  if (iVar2 != 0) {
    (**(code **)(*piVar5 + 0x40))(piVar5);
    (**(code **)(*piVar5 + 0x44))(piVar5);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar5,iVar2);
  }
  pbVar4 = *(byte **)(param_5 + 8);
  if ((*param_5 & 1) == 0) {
    pbVar4 = param_5 + 1;
  }
  iVar2 = (**(code **)(*piVar5 + 0x29c))(piVar5,pbVar4);
  iVar3 = (**(code **)(*piVar5 + 0x3c))(piVar5);
  if (iVar3 == 0) {
    FUN_002691ea(piVar5,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x94),param_2,
                 param_3,iVar1,iVar2);
    iVar3 = (**(code **)(*piVar5 + 0x3c))(piVar5);
    if (iVar3 == 0) {
      if (iVar2 != 0) {
        (**(code **)(*piVar5 + 0x5c))(piVar5,iVar2);
      }
      if (iVar1 != 0) {
        (**(code **)(*piVar5 + 0x5c))(piVar5,iVar1);
      }
      return;
    }
    (**(code **)(*piVar5 + 0x40))(piVar5);
    (**(code **)(*piVar5 + 0x44))(piVar5);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar5,iVar3);
  }
  (**(code **)(*piVar5 + 0x40))(piVar5);
  (**(code **)(*piVar5 + 0x44))(piVar5);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar5,iVar3);
}


// ==== 0026c14a  FUN_0026c14a  size=228

void FUN_0026c14a(int param_1,byte *param_2,byte *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  
  pbVar4 = *(byte **)(param_2 + 8);
  piVar5 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  if ((*param_2 & 1) == 0) {
    pbVar4 = param_2 + 1;
  }
  iVar1 = (**(code **)(*piVar5 + 0x29c))(piVar5,pbVar4);
  iVar2 = (**(code **)(*piVar5 + 0x3c))(piVar5);
  if (iVar2 != 0) {
    (**(code **)(*piVar5 + 0x40))(piVar5);
    (**(code **)(*piVar5 + 0x44))(piVar5);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar5,iVar2);
  }
  pbVar4 = *(byte **)(param_3 + 8);
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
  }
  iVar2 = (**(code **)(*piVar5 + 0x29c))(piVar5,pbVar4);
  iVar3 = (**(code **)(*piVar5 + 0x3c))(piVar5);
  if (iVar3 == 0) {
    FUN_002691ea(piVar5,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0xe0),iVar1,
                 iVar2,param_4);
    iVar3 = (**(code **)(*piVar5 + 0x3c))(piVar5);
    if (iVar3 == 0) {
      if (iVar2 != 0) {
        (**(code **)(*piVar5 + 0x5c))(piVar5,iVar2);
      }
      if (iVar1 != 0) {
        (**(code **)(*piVar5 + 0x5c))(piVar5,iVar1);
      }
      return;
    }
    (**(code **)(*piVar5 + 0x40))(piVar5);
    (**(code **)(*piVar5 + 0x44))(piVar5);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar5,iVar3);
  }
  (**(code **)(*piVar5 + 0x40))(piVar5);
  (**(code **)(*piVar5 + 0x44))(piVar5);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar5,iVar3);
}


// ==== 0026c266  FUN_0026c266  size=168

void FUN_0026c266(undefined4 param_1,int param_2,byte *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  
  pbVar4 = *(byte **)(param_3 + 8);
  piVar5 = *(int **)(*(int *)(param_2 + 0x154) + 4);
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
  }
  iVar1 = (**(code **)(*piVar5 + 0x29c))(piVar5,pbVar4);
  iVar2 = (**(code **)(*piVar5 + 0x3c))(piVar5);
  if (iVar2 == 0) {
    iVar2 = FUN_001a79fc(piVar5,**(undefined4 **)(param_2 + 0x158),*(undefined4 *)(param_2 + 0x4c),
                         iVar1);
    iVar3 = (**(code **)(*piVar5 + 0x3c))(piVar5);
    if (iVar3 == 0) {
      FUN_001a747c(param_1,piVar5,iVar2);
      if (iVar2 != 0) {
        (**(code **)(*piVar5 + 0x5c))(piVar5,iVar2);
      }
      if (iVar1 != 0) {
        (**(code **)(*piVar5 + 0x5c))(piVar5,iVar1);
      }
      return;
    }
    (**(code **)(*piVar5 + 0x40))(piVar5);
    (**(code **)(*piVar5 + 0x44))(piVar5);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar5,iVar3);
  }
  (**(code **)(*piVar5 + 0x40))(piVar5);
  (**(code **)(*piVar5 + 0x44))(piVar5);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar5,iVar2);
}


// ==== 0026c348  FUN_0026c348  size=434

bool FUN_0026c348(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  undefined4 local_40;
  undefined4 uStack_3c;
  int local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  
  local_30 = 0;
  uStack_2c = 0;
  local_28 = 0;
  local_40 = 0;
  uStack_3c = 0;
  local_38 = 0;
  FUN_0026e9a0(param_2,&local_30,&local_40);
  piVar7 = *(int **)(*(int *)(param_1 + 0x154) + 4);
  iVar1 = local_28;
  if ((local_30 & 1) == 0) {
    iVar1 = (int)&local_30 + 1;
  }
  iVar1 = (**(code **)(*piVar7 + 0x29c))(piVar7,iVar1);
  iVar2 = (**(code **)(*piVar7 + 0x3c))(piVar7);
  if (iVar2 != 0) {
    (**(code **)(*piVar7 + 0x40))(piVar7);
    (**(code **)(*piVar7 + 0x44))(piVar7);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar7,iVar2);
  }
  iVar2 = local_38;
  if ((local_40 & 1) == 0) {
    iVar2 = (int)&local_40 + 1;
  }
  iVar2 = (**(code **)(*piVar7 + 0x29c))(piVar7,iVar2);
  iVar3 = (**(code **)(*piVar7 + 0x3c))(piVar7);
  if (iVar3 != 0) {
    (**(code **)(*piVar7 + 0x40))(piVar7);
    (**(code **)(*piVar7 + 0x44))(piVar7);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar7,iVar3);
  }
  uVar4 = FUN_001a79fc(piVar7,**(undefined4 **)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x3c),
                       iVar1,iVar2,param_3);
  iVar3 = (**(code **)(*piVar7 + 0x3c))(piVar7);
  if (iVar3 != 0) {
    (**(code **)(*piVar7 + 0x40))(piVar7);
    (**(code **)(*piVar7 + 0x44))(piVar7);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar7,iVar3);
  }
  iVar3 = (**(code **)(*piVar7 + 0x180))(piVar7,uVar4,*(undefined4 *)(param_1 + 0xec));
  iVar5 = (**(code **)(*piVar7 + 0x3c))(piVar7);
  if (iVar5 != 0) {
    (**(code **)(*piVar7 + 0x40))(piVar7);
    (**(code **)(*piVar7 + 0x44))(piVar7);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar7,iVar5);
  }
  pcVar8 = "true";
  if (iVar3 == 0) {
    pcVar8 = "false";
  }
  iVar5 = local_28;
  if ((local_30 & 1) == 0) {
    iVar5 = (int)&local_30 + 1;
  }
  iVar6 = local_38;
  if ((local_40 & 1) == 0) {
    iVar6 = (int)&local_40 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/HostPlatform.cpp",
               "IsValidPanelService component for package (%s) and service (%s) - %s",iVar5,iVar6,
               pcVar8);
  (**(code **)(*piVar7 + 0x5c))(piVar7,uVar4);
  if (iVar2 != 0) {
    (**(code **)(*piVar7 + 0x5c))(piVar7);
  }
  if (iVar1 != 0) {
    (**(code **)(*piVar7 + 0x5c))(piVar7);
  }
  if ((local_40 & 1) != 0) {
    __wrap__ZdlPv(local_38);
  }
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  return iVar3 != 0;
}


// ==== 0026ceb4  FUN_0026ceb4  size=1176

undefined4 FUN_0026ceb4(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined8 local_50;
  undefined4 local_48;
  uint local_40 [4];
  undefined1 auStack_30 [28];
  
  FUN_00502154(auStack_30,0);
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0;
  iVar2 = thunk_FUN_004fdba4(param_1,auStack_30,local_40);
  if (iVar2 == 0) {
    pbVar4 = *(byte **)(param_1 + 8);
    if ((*param_1 & 1) == 0) {
      pbVar4 = param_1 + 1;
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Core/HostPlatformPackageInfo.cpp",
                 "Unable to parse package info json: %s",pbVar4);
  }
  else {
    uVar3 = FUN_005051bc(auStack_30,"packageName");
    FUN_00502c3c(&local_50,uVar3);
    if ((*param_2 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(param_2 + 8));
    }
    *(undefined4 *)(param_2 + 8) = local_48;
    *(undefined8 *)param_2 = local_50;
    uVar3 = FUN_005051bc(auStack_30,"displayName");
    FUN_00502c3c(&local_50,uVar3);
    if ((param_2[0xc] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(param_2 + 0x14));
    }
    *(undefined4 *)(param_2 + 0x14) = local_48;
    *(undefined8 *)(param_2 + 0xc) = local_50;
    uVar3 = FUN_005051bc(auStack_30,"hasCloudStorageEnabled");
    iVar2 = FUN_00505878();
    if (iVar2 == 0) {
      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Core/HostPlatformPackageInfo.cpp",
                   "Unable to parse key `%s`","hasCloudStorageEnabled");
    }
    else {
      bVar1 = FUN_00503fa8(uVar3);
      param_2[0x1c] = bVar1;
      uVar3 = FUN_005051bc(auStack_30,"hasUpdate");
      iVar2 = FUN_00505878();
      if (iVar2 == 0) {
        FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Core/HostPlatformPackageInfo.cpp",
                     "Unable to parse key `%s`","hasUpdate");
      }
      else {
        bVar1 = FUN_00503fa8(uVar3);
        param_2[0x1d] = bVar1;
        uVar3 = FUN_005051bc(auStack_30,"isDegraded");
        iVar2 = FUN_00505878();
        if (iVar2 == 0) {
          FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Core/HostPlatformPackageInfo.cpp",
                       "Unable to parse key `%s`","isDegraded");
        }
        else {
          bVar1 = FUN_00503fa8(uVar3);
          param_2[0x1f] = bVar1;
          uVar3 = FUN_005051bc(auStack_30,"isDisabled");
          iVar2 = FUN_00505878();
          if (iVar2 == 0) {
            FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Core/HostPlatformPackageInfo.cpp",
                         "Unable to parse key `%s`","isDisabled");
          }
          else {
            bVar1 = FUN_00503fa8(uVar3);
            param_2[0x20] = bVar1;
            uVar3 = FUN_005051bc(auStack_30,"needsDucNonCompliantDialog");
            iVar2 = FUN_00505878();
            if (iVar2 == 0) {
              FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Core/HostPlatformPackageInfo.cpp",
                           "Unable to parse key `%s`","needsDucNonCompliantDialog");
            }
            else {
              bVar1 = FUN_00503fa8(uVar3);
              param_2[0x21] = bVar1;
              uVar3 = FUN_005051bc(auStack_30,"isInstalled");
              iVar2 = FUN_00505878();
              if (iVar2 == 0) {
                FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Core/HostPlatformPackageInfo.cpp",
                             "Unable to parse key `%s`","isInstalled");
              }
              else {
                bVar1 = FUN_00503fa8(uVar3);
                param_2[0x22] = bVar1;
                uVar3 = FUN_005051bc(auStack_30,"requires6dof");
                iVar2 = FUN_00505878();
                if (iVar2 == 0) {
                  FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Core/HostPlatformPackageInfo.cpp",
                               "Unable to parse key `%s`","requires6dof");
                }
                else {
                  bVar1 = FUN_00503fa8(uVar3);
                  param_2[0x23] = bVar1;
                  uVar3 = FUN_005051bc(auStack_30,"canUpdate");
                  iVar2 = FUN_00505878();
                  if (iVar2 == 0) {
                    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Core/HostPlatformPackageInfo.cpp"
                                 ,"Unable to parse key `%s`","canUpdate");
                  }
                  else {
                    bVar1 = FUN_00503fa8(uVar3);
                    param_2[0x1e] = bVar1;
                    uVar3 = FUN_005051bc(auStack_30,"usesPassthrough");
                    iVar2 = FUN_00505878();
                    if (iVar2 == 0) {
                      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Core/HostPlatformPackageInfo.cpp"
                                   ,"Unable to parse key `%s`","usesPassthrough");
                    }
                    else {
                      bVar1 = FUN_00503fa8(uVar3);
                      param_2[0x24] = bVar1;
                      uVar3 = FUN_005051bc(auStack_30,"isMvanLaunchRestricted");
                      iVar2 = FUN_00505878();
                      if (iVar2 == 0) {
                        FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Core/HostPlatformPackageInfo.cpp"
                                     ,"Unable to parse key `%s`","isMvanLaunchRestricted");
                      }
                      else {
                        bVar1 = FUN_00503fa8(uVar3);
                        param_2[0x25] = bVar1;
                        uVar3 = FUN_005051bc(auStack_30,"activeParty");
                        iVar2 = FUN_00505878();
                        if (iVar2 == 0) {
                          FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Core/HostPlatformPackageInfo.cpp"
                                       ,"Unable to parse key `%s`","activeParty");
                        }
                        else {
                          bVar1 = FUN_00503fa8(uVar3);
                          param_2[0x26] = bVar1;
                          uVar3 = FUN_005051bc(auStack_30,"activeAnchoredHome");
                          iVar2 = FUN_00505878();
                          if (iVar2 == 0) {
                            FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Core/HostPlatformPackageInfo.cpp"
                                         ,"Unable to parse key `%s`","activeAnchoredHome");
                          }
                          else {
                            bVar1 = FUN_00503fa8(uVar3);
                            param_2[0x27] = bVar1;
                            uVar3 = FUN_005051bc(auStack_30,"isDeviceLockSet");
                            iVar2 = FUN_00505878();
                            if (iVar2 == 0) {
                              FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Core/HostPlatformPackageInfo.cpp"
                                           ,"Unable to parse key `%s`","isDeviceLockSet");
                            }
                            else {
                              bVar1 = FUN_00503fa8(uVar3);
                              param_2[0x28] = bVar1;
                              uVar3 = FUN_005051bc(auStack_30,"isTrialAppExpired");
                              iVar2 = FUN_00505878();
                              if (iVar2 == 0) {
                                FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Core/HostPlatformPackageInfo.cpp"
                                             ,"Unable to parse key `%s`","isTrialAppExpired");
                              }
                              else {
                                bVar1 = FUN_00503fa8(uVar3);
                                param_2[0x29] = bVar1;
                                uVar3 = FUN_005051bc(auStack_30,"noNetworkForFirstTrialStart");
                                iVar2 = FUN_00505878();
                                if (iVar2 == 0) {
                                  FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Core/HostPlatformPackageInfo.cpp"
                                               ,"Unable to parse key `%s`",
                                               "noNetworkForFirstTrialStart");
                                }
                                else {
                                  bVar1 = FUN_00503fa8(uVar3);
                                  param_2[0x2a] = bVar1;
                                  uVar3 = FUN_005051bc(auStack_30,"isTrialAppDataOutOfSync");
                                  iVar2 = FUN_00505878();
                                  if (iVar2 == 0) {
                                    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Core/HostPlatformPackageInfo.cpp"
                                                 ,"Unable to parse key `%s`",
                                                 "isTrialAppDataOutOfSync");
                                  }
                                  else {
                                    bVar1 = FUN_00503fa8(uVar3);
                                    param_2[0x2b] = bVar1;
                                    uVar3 = FUN_005051bc(auStack_30,"permissionEyeTracking");
                                    iVar2 = FUN_00505878();
                                    if (iVar2 == 0) {
                                      FUN_004fdb5c(
                                                  "arvr/apps/SystemShell/VrShell/Src/Core/HostPlatformPackageInfo.cpp"
                                                  ,"Unable to parse key `%s`",
                                                  "permissionEyeTracking");
                                    }
                                    else {
                                      bVar1 = FUN_00503fa8(uVar3);
                                      param_2[0x2c] = bVar1;
                                      uVar3 = FUN_005051bc(auStack_30,"permissionFaceTracking");
                                      iVar2 = FUN_00505878();
                                      if (iVar2 == 0) {
                                        FUN_004fdb5c(
                                                  "arvr/apps/SystemShell/VrShell/Src/Core/HostPlatformPackageInfo.cpp"
                                                  ,"Unable to parse key `%s`",
                                                  "permissionFaceTracking");
                                      }
                                      else {
                                        bVar1 = FUN_00503fa8(uVar3);
                                        param_2[0x2d] = bVar1;
                                        uVar3 = FUN_005051bc(auStack_30,
                                                             "shouldShowSpatialDataSharingNotice");
                                        iVar2 = FUN_00505878();
                                        if (iVar2 == 0) {
                                          FUN_004fdb5c(
                                                  "arvr/apps/SystemShell/VrShell/Src/Core/HostPlatformPackageInfo.cpp"
                                                  ,"Unable to parse key `%s`",
                                                  "shouldShowSpatialDataSharingNotice");
                                        }
                                        else {
                                          bVar1 = FUN_00503fa8(uVar3);
                                          param_2[0x2e] = bVar1;
                                          uVar3 = FUN_005051bc(auStack_30,"supportedInputMethods");
                                          iVar2 = FUN_005035a8();
                                          if (iVar2 != 0) {
                                            uVar3 = FUN_004fde56(uVar3,1);
                                            *(undefined4 *)(param_2 + 0x18) = uVar3;
                                            uVar3 = 1;
                                            goto LAB_0026d35e;
                                          }
                                          FUN_004fdb5c(
                                                  "arvr/apps/SystemShell/VrShell/Src/Core/HostPlatformPackageInfo.cpp"
                                                  ,"Unable to parse key `%s`",
                                                  "supportedInputMethods");
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar3 = 0;
LAB_0026d35e:
  if ((local_40[0] & 1) != 0) {
    __wrap__ZdlPv(local_40[2]);
  }
  FUN_005027f0(auStack_30);
  return uVar3;
}


// ==== 0026caf4  HostPlatformPackages  size=386

/* HostPlatformPackages::HostPlatformPackages(AppJava_ const*, _jobject* const&) */

HostPlatformPackages * __thiscall
HostPlatformPackages::HostPlatformPackages
          (HostPlatformPackages *this,AppJava_ *param_1,_jobject **param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  int local_1c;
  
  *(AppJava_ **)this = param_1;
  *(_jobject ***)(this + 4) = param_2;
  piVar6 = *(int **)(param_1 + 4);
  uStack_24 = FUN_0026c57c(piVar6,*param_2);
  local_28 = piVar6;
  local_20 = (**(code **)(*piVar6 + 0x7c))(piVar6);
  iVar1 = (**(code **)(*piVar6 + 0x84))
                    (piVar6,local_20,"loadClass","(Ljava/lang/String;)Ljava/lang/Class;");
  iVar2 = (**(code **)(*piVar6 + 0x3c))(piVar6);
  if (iVar2 != 0) {
    (**(code **)(*piVar6 + 0x40))(piVar6);
    (**(code **)(*piVar6 + 0x44))(piVar6);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar6,iVar2);
  }
  if (iVar1 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
  }
  local_1c = iVar1;
  uVar3 = FUN_00269030(&local_28,"com/oculus/vrshell/HostPlatformPackages");
  iVar1 = (**(code **)(*piVar6 + 0x84))
                    (piVar6,uVar3,"<init>","(Lcom/oculus/vrshell/ShellApplication;)V");
  iVar2 = (**(code **)(*piVar6 + 0x3c))(piVar6);
  if (iVar2 == 0) {
    if (iVar1 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                   "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
    }
    uVar4 = FUN_0026cd08(piVar6,uVar3,iVar1,**(undefined4 **)(this + 4));
    uVar5 = (**(code **)(*piVar6 + 0x54))(piVar6,uVar4);
    *(undefined4 *)(this + 8) = uVar5;
    (**(code **)(*piVar6 + 0x5c))(piVar6,uVar4);
    iVar1 = (**(code **)(*piVar6 + 0x84))
                      (piVar6,uVar3,"getPackageInfoJson","(Ljava/lang/String;)Ljava/lang/String;");
    iVar2 = (**(code **)(*piVar6 + 0x3c))(piVar6);
    if (iVar2 == 0) {
      if (iVar1 == 0) {
        FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s"
                     ,"arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
      }
      *(int *)(this + 0xc) = iVar1;
      (**(code **)(*piVar6 + 0x5c))(piVar6,uVar3);
      (**(code **)(*local_28 + 0x5c))(local_28,uStack_24);
      (**(code **)(*local_28 + 0x5c))(local_28,local_20);
      return this;
    }
    (**(code **)(*piVar6 + 0x40))(piVar6);
    (**(code **)(*piVar6 + 0x44))(piVar6);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar6,iVar2);
  }
  (**(code **)(*piVar6 + 0x40))(piVar6);
  (**(code **)(*piVar6 + 0x44))(piVar6);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar6,iVar2);
}


// ==== 00271248  Initialize  size=60

/* VrPlatformHelper::Initialize(AppJava_ const&) */

void __thiscall VrPlatformHelper::Initialize(VrPlatformHelper *this,AppJava_ *param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_00271290(this,*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4),
                       *(undefined4 *)(param_1 + 8),0,0x40240000);
  pcVar2 = "runtimeSDKClient.InitClient SUCCESS";
  if (iVar1 == 0) {
    pcVar2 = "runtimeSDKClient.InitClient FAILED";
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformHelper.cpp",pcVar2);
  return;
}


// ==== 003f50a4  Java_com_oculus_common_navigation_RssdkHelper_nativeReportKeyCategory  size=36

void Java_com_oculus_common_navigation_RssdkHelper_nativeReportKeyCategory
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 local_10;
  undefined1 local_9;
  
  local_10 = param_5;
  local_9 = 0;
  FUN_003f50ec(param_3,&local_10,&local_9,2,0);
  return;
}


// ==== 003f4ff8  Java_com_oculus_common_navigation_RssdkHelper_nativeRssdkInit  size=140

int * Java_com_oculus_common_navigation_RssdkHelper_nativeRssdkInit
                (int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  (**(code **)(*param_1 + 0x36c))(param_1,&local_24);
  piVar1 = (int *)__wrap__Znwj(0x528);
  FUN_0057a3f4(piVar1,0x528);
  FUN_00271b30(piVar1);
  *piVar1 = (int)&DAT_005842c4;
  iVar2 = FUN_00271290(piVar1,local_24,param_1,param_3,0,0x40240000);
  if (iVar2 == 0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_004fdb5c("arvr/apps/SystemShell/Common/Navigation/cpp/RssdkHelperJNI.cpp",
                 "NativeRssdkInit InitClient attempt FAILED on try %i",1);
    local_1c = 0;
    local_20 = 100000000;
    std::__ndk1::this_thread::sleep_for((duration *)&local_20);
    FUN_004fdb5c("arvr/apps/SystemShell/Common/Navigation/cpp/RssdkHelperJNI.cpp",
                 "NativeRssdkInit InitClient FAILED after %i attempts",1);
  }
  return piVar1;
}


// ==== 001ea4f8  FUN_001ea4f8  size=858

void FUN_001ea4f8(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  uint local_78 [2];
  char *local_70;
  undefined4 *local_50;
  int *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined8 local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float fStack_24;
  float local_20;
  ushort local_1c [4];
  undefined4 local_14;
  
  if (param_2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/OculusBodyDriver.cpp",
                 "%s:%d: Invariant failure (%s).Input Scene is null. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Input/Shaka/OculusBodyDriver.cpp",0x30,
                 "scene != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_70 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_70,"UserPosition",0xd);
  local_78[1] = 0xc;
  local_78[0] = 0x11;
  iVar2 = FUN_0025cdb8(param_2,local_78);
  if ((local_78[0] & 1) != 0) {
    __wrap__ZdlPv(local_70);
  }
  if (iVar2 != 0) {
    if (**(int **)(param_1 + 0x10) == 0) {
      local_1c[0] = 0;
      FUN_0025c990(&local_50,param_2,local_1c,0);
      if ((local_1c[0] & 1) != 0) {
        __wrap__ZdlPv(local_14);
      }
      uVar7 = *local_50;
      local_78[0] = 0x6863410e;
      local_78[1] = 0x6c617269;
      local_70 = (char *)((uint)local_70 & 0xffffff00);
      uVar6 = FUN_0025cdb8(param_2,local_78);
      FUN_00255a00(uVar7,uVar6,0,0xffffffff);
      if ((local_78[0] & 1) != 0) {
        __wrap__ZdlPv(local_70);
      }
      uVar6 = *local_50;
      puVar3 = (undefined4 *)__wrap__Znwj(0x20);
      *puVar3 = 0;
      puVar3[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar3[4] = 0;
      puVar3[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar3[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar3[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      FUN_00254ae8(puVar3);
      puVar3[6] = 3;
      puVar3[7] = 0xffffffff;
      *puVar3 = &PTR_FUN_00254b38_1_0057f7cc;
      FUN_00255cb6(uVar6,puVar3);
      uVar6 = puVar3[3];
      iVar2 = puVar3[4];
      if (iVar2 != 0) {
        piVar5 = (int *)(iVar2 + 4);
        do {
          ExclusiveAccess(piVar5);
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = *piVar5 + 1;
      }
      piVar5 = *(int **)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 0x10) = uVar6;
      *(int *)(param_1 + 0x14) = iVar2;
      if (piVar5 != (int *)0x0) {
        piVar4 = piVar5 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar2 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 0) {
          (**(code **)(*piVar5 + 8))(piVar5);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      *(undefined4 *)(**(int **)(param_1 + 0x10) + 0x1c) = 1;
      *(undefined4 *)(**(int **)(param_1 + 0x10) + 0x18) = 2;
      if (local_4c != (int *)0x0) {
        piVar5 = local_4c + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar2 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 0) {
          (**(code **)(*local_4c + 8))(local_4c);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
    }
    local_20 = 0.0;
    local_28 = 0.0;
    fStack_24 = 0.0;
    local_2c = 0.0;
    local_34 = 0.0;
    local_30 = 0.0;
    FUN_003f05e0(*(undefined4 *)(param_1 + 4),&local_28,&local_34);
    fVar15 = local_34 - local_28;
    local_48 = (undefined4 *)0x0;
    fVar10 = local_2c - local_20;
    fVar8 = local_30 - fStack_24;
    fVar13 = -fVar15 - fVar10 * 0.0;
    fVar12 = fVar8 + fVar10 * 0.0;
    fVar14 = fVar8 * 0.0 - fVar15 * 0.0;
    fVar9 = (fVar15 * 0.0 + fVar8 * 0.0) - fVar10;
    fVar11 = fVar14 * fVar14 + fVar12 * fVar12 + fVar13 * fVar13;
    fVar9 = fVar9 + SQRT(fVar9 * fVar9 + fVar11);
    if ((int)((uint)(fVar9 < 1.1754944e-38) << 0x1f) < 0) {
      fVar11 = fVar15 * fVar15 + fVar8 * fVar8;
      fVar9 = fVar8 * fVar8 + fVar10 * fVar10;
      if (fVar9 <= fVar11) {
        if (1.1754944e-38 <= fVar11) {
          fVar11 = 1.0 / SQRT(fVar11);
        }
        else {
          fVar11 = 1.8446743e+19;
        }
        local_4c = (int *)(fVar11 * -fVar15);
        local_50 = (undefined4 *)(fVar8 * fVar11);
        local_44 = local_48;
      }
      else {
        if (1.1754944e-38 <= fVar9) {
          fVar11 = 1.0 / SQRT(fVar9);
        }
        else {
          fVar11 = 1.8446743e+19;
        }
        local_48 = (undefined4 *)-(fVar8 * fVar11);
        local_50 = (undefined4 *)0x0;
        local_4c = (int *)(fVar10 * fVar11);
        local_44 = local_50;
      }
    }
    else {
      fVar11 = fVar11 + fVar9 * fVar9;
      if (1.1754944e-38 <= fVar11) {
        fVar11 = 1.0 / SQRT(fVar11);
      }
      else {
        fVar11 = 1.8446743e+19;
      }
      local_44 = (undefined4 *)(fVar9 * fVar11);
      local_48 = (undefined4 *)(fVar14 * fVar11);
      local_4c = (int *)(fVar13 * fVar11);
      local_50 = (undefined4 *)(fVar12 * fVar11);
    }
    local_40 = CONCAT44(fStack_24,local_28);
    local_38 = local_20;
    uVar6 = *(undefined4 *)(**(int **)(param_1 + 0x10) + 8);
    FUN_0021bd5a(local_78,&local_50);
    FUN_00255ed2(uVar6,local_78);
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/OculusBodyDriver.cpp",
               "%s:%d: Invariant failure (%s).User position isn\'t found. Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/Input/Shaka/OculusBodyDriver.cpp",0x31,
               "scene->findEntityByName(\"UserPosition\") != nullptr");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002ae4e4  FUN_002ae4e4  size=104

void FUN_002ae4e4(int param_1,uint *param_2)

{
  int iVar1;
  undefined1 uVar2;
  char *pcVar3;
  uint uVar4;
  
  uVar4 = *param_2;
  std::__ndk1::mutex::lock();
  if (uVar4 < 2) {
    pcVar3 = *(char **)(param_1 + 8);
    if (*pcVar3 != '\0') {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/OculusLinkStateObserver.cpp",
                   "Link connected dialog should hide");
      pcVar3 = *(char **)(param_1 + 8);
    }
    uVar2 = 0;
    *pcVar3 = '\0';
    iVar1 = 0xc;
  }
  else {
    if (uVar4 != 4) goto <EXTERNAL>_std___ndk1_mutex_unlock;
    if (**(char **)(param_1 + 0xc) == '\0') {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/OculusLinkStateObserver.cpp",
                   "Link connected dialog should appear");
    }
    else {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/OculusLinkStateObserver.cpp",
                   "Link connected dialog should not appear. We\'ve already told the user about its availability"
                  );
    }
    iVar1 = 8;
    uVar2 = 1;
  }
  **(undefined1 **)(param_1 + iVar1) = uVar2;
<EXTERNAL>_std___ndk1_mutex_unlock:
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 001eab3c  FUN_001eab3c  size=128

bool FUN_001eab3c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  int iVar1;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_30 = 0x17;
  local_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_48 = 0x3a;
  _local_40 = CONCAT44(param_4,param_3);
  local_38 = 0;
  iVar1 = xrGetActionStateBoolean(param_1,param_2,&local_48,&local_30);
  if (iVar1 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/OpenXrActionStateHelpers.cpp",
                 "%s:%d: Invariant failure (%s).xrGetActionStateBoolean failed: %d. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Input/OpenXrActionStateHelpers.cpp",0xf,
                 "result == XR_SUCCESS",iVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (local_28._4_4_ != 0) {
    *param_5 = (undefined4)local_20;
    param_5[1] = local_20._4_4_;
  }
  return (int)local_28 != 0;
}


// ==== 001eabd0  FUN_001eabd0  size=122

undefined4
FUN_001eabd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  int iVar1;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_30 = 0x18;
  local_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_48 = 0x3a;
  _local_40 = CONCAT44(param_4,param_3);
  local_38 = 0;
  iVar1 = xrGetActionStateFloat(param_1,param_2,&local_48,&local_30);
  if (iVar1 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/OpenXrActionStateHelpers.cpp",
                 "%s:%d: Invariant failure (%s).xrGetActionStateFloat failed: %d. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Input/OpenXrActionStateHelpers.cpp",0x1d,
                 "result == XR_SUCCESS",iVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (local_28._4_4_ != 0) {
    *param_5 = (undefined4)local_20;
    param_5[1] = local_20._4_4_;
  }
  return (undefined4)local_28;
}


// ==== 001eac60  FUN_001eac60  size=140

/* WARNING: Removing unreachable block (ram,0x001eacba) */

void FUN_001eac60(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar3 = xrGetActionStateVector2f(param_3,param_4);
  if (iVar3 == 0) {
    *param_1 = uVar1;
    param_1[1] = uVar2;
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/OpenXrActionStateHelpers.cpp",
               "%s:%d: Invariant failure (%s).xrGetActionStateVector2f failed: %d. Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/Input/OpenXrActionStateHelpers.cpp",0x2e,
               "result == XR_SUCCESS",iVar3);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 001ead00  FUN_001ead00  size=152

void FUN_001ead00(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 *param_9)

{
  int iVar1;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  *param_1 = 0;
  param_1[1] = 0x3f80000000000000;
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)((int)param_1 + 0x14) = 0;
  local_28 = 0;
  local_38 = 0;
  local_48 = 0x2a;
  uStack_34 = uStack_44;
  uStack_30 = local_40;
  uStack_2c = uStack_3c;
  uStack_24 = uStack_44;
  local_20 = local_40;
  uStack_1c = uStack_3c;
  iVar1 = xrLocateSpace(param_3,param_4,param_5,param_6,param_7,param_8,&local_48);
  if (iVar1 == 0) {
    *param_9 = local_40;
    param_9[1] = uStack_3c;
    *(undefined4 *)(param_1 + 2) = local_28;
    *(undefined4 *)((int)param_1 + 0x14) = uStack_24;
    *param_1 = CONCAT44(uStack_34,local_38);
    param_1[1] = CONCAT44(uStack_2c,uStack_30);
    *(undefined4 *)(param_1 + 3) = local_20;
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/OpenXrActionStateHelpers.cpp",
               "%s:%d: Invariant failure (%s).XrLocateSpace failed: %d. Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/Input/OpenXrActionStateHelpers.cpp",0x3f,
               "result == XR_SUCCESS",iVar1);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 001b71bc  FUN_001b71bc  size=238

void FUN_001b71bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(char *)(param_1 + 8) != '\0') {
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0x14) = param_4;
  *(undefined4 *)(param_1 + 0x18) = param_5;
  *(undefined4 *)(param_1 + 0x1c) = param_6;
  *(undefined1 *)(param_1 + 8) = 1;
  uVar1 = xrGetInstanceProcAddr(param_3,param_4,"xrGetRenderModelPropertiesFB",param_1 + 0x50);
  FUN_0026d4d0(param_3,param_4,uVar1,
               "arvr/apps/SystemShell/VrShell/Src/InputVisuals/OpenXrAssetLoader.cpp",0x23,1);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  uVar1 = xrGetInstanceProcAddr(uVar2,uVar3,"xrEnumerateRenderModelPathsFB",param_1 + 0x54);
  FUN_0026d4d0(uVar2,uVar3,uVar1,
               "arvr/apps/SystemShell/VrShell/Src/InputVisuals/OpenXrAssetLoader.cpp",0x29,1);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  uVar1 = xrGetInstanceProcAddr(uVar2,uVar3,"xrLoadRenderModelFB",param_1 + 0x58);
  FUN_0026d4d0(uVar2,uVar3,uVar1,
               "arvr/apps/SystemShell/VrShell/Src/InputVisuals/OpenXrAssetLoader.cpp",0x2f,1);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  uVar1 = xrStringToPath(uVar2,uVar3,"/model_fb/controller/left",param_1 + 0x20);
  FUN_0026d4d0(uVar2,uVar3,uVar1,
               "arvr/apps/SystemShell/VrShell/Src/InputVisuals/OpenXrAssetLoader.cpp",0x31,1);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  uVar1 = xrStringToPath(uVar2,uVar3,"/model_fb/controller/right",param_1 + 0x28);
  FUN_0026d4d0(uVar2,uVar3,uVar1,
               "arvr/apps/SystemShell/VrShell/Src/InputVisuals/OpenXrAssetLoader.cpp",0x32,1);
  return;
}


// ==== 001b72c4  FUN_001b72c4  size=1064

void FUN_001b72c4(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  uint extraout_r1;
  undefined8 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  undefined4 *puVar18;
  int iVar19;
  int unaff_r11;
  bool bVar20;
  int iVar21;
  undefined4 *puVar22;
  undefined8 uVar23;
  undefined8 local_c8;
  uint local_c0;
  undefined1 auStack_bc [4];
  undefined1 auStack_b8 [4];
  undefined8 *local_b4;
  int local_b0 [2];
  undefined4 *local_a8;
  undefined4 *puStack_a4;
  undefined4 *local_a0;
  undefined4 uStack_9c;
  int local_98;
  undefined4 *puStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  int local_88;
  undefined4 *puStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  int local_78;
  undefined4 *puStack_74;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  int local_68;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  int local_58;
  undefined4 *puStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_3c;
  
  local_3c = (int)__stack_chk_guard;
  FUN_0053d4e8(auStack_bc,"OpenXrAssetLoader::Frame");
  iVar13 = param_1[4];
  iVar15 = param_1[5];
  local_c0 = 0;
  uVar3 = (*(code *)param_1[0x15])(param_1[6],param_1[7],0,&local_c0,0);
  FUN_0026d4d0(iVar13,iVar15,uVar3,
               "arvr/apps/SystemShell/VrShell/Src/InputVisuals/OpenXrAssetLoader.cpp",0x39,1);
  uVar10 = local_c0;
  local_a0 = (undefined4 *)0x0;
  local_a8 = (undefined4 *)0x0;
  puStack_a4 = (undefined4 *)0x0;
  if (local_c0 == 0) {
    iVar13 = param_1[0xc];
    puStack_a4 = local_a0;
  }
  else {
    if (0xfffffff < local_c0) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    local_a8 = (undefined4 *)__wrap__Znwj(local_c0 << 4);
    puStack_a4 = local_a8 + uVar10 * 4;
    puVar12 = local_a8;
    do {
      *puVar12 = 0x3b9c9ad8;
      puVar12[1] = 0;
      puVar12[2] = 0;
      puVar12[3] = 0;
      puVar12 = puVar12 + 4;
    } while (puVar12 != puStack_a4);
    iVar13 = param_1[0xc];
  }
  local_a0 = puStack_a4;
  if (iVar13 != 0) {
    param_1[0xd] = iVar13;
    __wrap__ZdlPv(iVar13);
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
  }
  param_1[0xc] = (int)local_a8;
  param_1[0xd] = (int)puStack_a4;
  iVar13 = param_1[4];
  iVar15 = param_1[5];
  param_1[0xe] = (int)local_a0;
  uVar3 = (*(code *)param_1[0x15])
                    (param_1[6],param_1[7],(int)puStack_a4 - (int)local_a8 >> 4,&local_c0,local_a8);
  FUN_0026d4d0(iVar13,iVar15,uVar3,
               "arvr/apps/SystemShell/VrShell/Src/InputVisuals/OpenXrAssetLoader.cpp",0x40,1);
  iVar15 = param_1[0xc];
  iVar13 = param_1[0xd];
  if (iVar15 != iVar13) {
    iVar21 = 0;
    puVar12 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar22 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    piVar4 = param_1 + 0xf;
    piVar5 = param_1 + 0x18;
    do {
      uVar23 = *(undefined8 *)(iVar15 + 8);
      puVar11 = &local_c8;
      local_c8._0_4_ = (uint)uVar23;
      uVar1 = (uint)local_c8;
      local_c8._4_4_ = (uint)((ulonglong)uVar23 >> 0x20);
      uVar2 = local_c8._4_4_;
      uVar10 = param_1[9] ^ local_c8._4_4_;
      piVar14 = param_2;
      if (((param_1[8] == (uint)local_c8 && uVar10 == 0) ||
          (uVar10 = param_1[0xb] ^ local_c8._4_4_, piVar14 = param_2 + 1,
          param_1[10] == (uint)local_c8 && uVar10 == 0)) && (unaff_r11 = *piVar14, unaff_r11 == 0))
      {
        unaff_r11 = 0;
      }
      else {
        piVar16 = (int *)*piVar5;
        piVar14 = piVar5;
        while (piVar17 = piVar14, piVar16 != (int *)0x0) {
          while( true ) {
            piVar17 = piVar16;
            uVar10 = piVar17[4];
            uVar6 = piVar17[5];
            puVar11 = (undefined8 *)((local_c8._4_4_ - uVar6) - (uint)(uVar10 > (uint)local_c8));
            if (local_c8._4_4_ <= uVar6 &&
                (uint)(uVar10 <= (uint)local_c8) <= local_c8._4_4_ - uVar6) break;
            bVar20 = (uint)local_c8 <= uVar10;
            uVar10 = uVar10 - (uint)local_c8;
            if (local_c8._4_4_ < uVar6 || uVar6 - local_c8._4_4_ < (uint)bVar20) goto LAB_001b7468;
            piVar14 = piVar17 + 1;
            piVar16 = (int *)*piVar14;
            if ((int *)*piVar14 == (int *)0x0) goto LAB_001b7468;
          }
          piVar14 = piVar17;
          piVar16 = (int *)*piVar17;
        }
LAB_001b7468:
        if (*piVar14 == 0) {
          local_c8 = uVar23;
          puVar8 = (undefined4 *)__wrap__Znwj(0x20,uVar10,puVar11);
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[2] = piVar17;
          puVar8[4] = uVar1;
          puVar8[5] = uVar2;
          puVar8[6] = 0;
          *piVar14 = (int)puVar8;
          puVar18 = puVar8;
          if (*(int *)param_1[0x17] != 0) {
            param_1[0x17] = *(int *)param_1[0x17];
            puVar18 = (undefined4 *)*piVar14;
          }
          FUN_001a706e(param_1[0x18],puVar18);
          param_1[0x19] = param_1[0x19] + 1;
          iVar7 = puVar8[6];
          uVar10 = extraout_r1;
          uVar23 = local_c8;
        }
        else {
          iVar7 = *(int *)(*piVar14 + 0x18);
        }
        local_c8._4_4_ = uVar10;
        if (iVar7 != unaff_r11) {
          piVar16 = piVar5;
          piVar14 = piVar5;
          if ((int *)*piVar5 == (int *)0x0) {
LAB_001b74fa:
            puVar18 = (undefined4 *)*piVar14;
            uVar10 = local_c8._4_4_;
          }
          else {
            local_c8._0_4_ = (uint)uVar23;
            local_c8._4_4_ = (uint)((ulonglong)uVar23 >> 0x20);
            piVar17 = (int *)*piVar5;
            do {
              while( true ) {
                piVar16 = piVar17;
                uVar10 = piVar16[5];
                if (local_c8._4_4_ <= uVar10 &&
                    (uint)((uint)piVar16[4] <= (uint)local_c8) <= local_c8._4_4_ - uVar10) break;
                if (local_c8._4_4_ < uVar10 ||
                    uVar10 - local_c8._4_4_ < (uint)((uint)local_c8 <= (uint)piVar16[4]))
                goto LAB_001b74fa;
                piVar14 = piVar16 + 1;
                piVar17 = (int *)*piVar14;
                if ((int *)*piVar14 == (int *)0x0) goto LAB_001b74fa;
              }
              piVar17 = (int *)*piVar16;
              piVar14 = piVar16;
            } while ((int *)*piVar16 != (int *)0x0);
            puVar18 = (undefined4 *)*piVar16;
            uVar10 = local_c8._4_4_;
          }
          local_c8 = uVar23;
          if (puVar18 == (undefined4 *)0x0) {
            puVar18 = (undefined4 *)__wrap__Znwj(0x20,uVar10);
            puVar18[4] = (uint)local_c8;
            puVar18[5] = local_c8._4_4_;
            puVar18[6] = 0;
            *puVar18 = 0;
            puVar18[1] = 0;
            puVar18[2] = piVar16;
            *piVar14 = (int)puVar18;
            puVar8 = puVar18;
            if (*(int *)param_1[0x17] != 0) {
              param_1[0x17] = *(int *)param_1[0x17];
              puVar8 = (undefined4 *)*piVar14;
            }
            FUN_001a706e(param_1[0x18],puVar8);
            param_1[0x19] = param_1[0x19] + 1;
          }
          puVar18[6] = unaff_r11;
          iVar7 = param_1[4];
          iVar19 = param_1[5];
          local_44 = 0;
          local_48 = 0;
          local_a8 = (undefined4 *)0x3b9c9ad9;
          puStack_a4 = puVar12;
          local_a0 = puVar22;
          uStack_9c = uVar3;
          local_98 = iVar21;
          puStack_94 = puVar12;
          puStack_90 = puVar22;
          uStack_8c = uVar3;
          local_88 = iVar21;
          puStack_84 = puVar12;
          puStack_80 = puVar22;
          uStack_7c = uVar3;
          local_78 = iVar21;
          puStack_74 = puVar12;
          puStack_70 = puVar22;
          uStack_6c = uVar3;
          local_68 = iVar21;
          puStack_64 = puVar12;
          puStack_60 = puVar22;
          uStack_5c = uVar3;
          local_58 = iVar21;
          puStack_54 = puVar12;
          puStack_50 = puVar22;
          uStack_4c = uVar3;
          uVar9 = (*(code *)param_1[0x14])
                            (param_1[6],param_1[7],(uint)local_c8,local_c8._4_4_,&local_a8);
          FUN_0026d4d0(iVar7,iVar19,uVar9,
                       "arvr/apps/SystemShell/VrShell/Src/InputVisuals/OpenXrAssetLoader.cpp",0x61,1
                      );
          iVar7 = FUN_001b54a2(piVar4,&local_c8);
          if (iVar7 == 0) {
            bVar20 = true;
          }
          else {
            local_b4 = &local_c8;
            FUN_001b7a3c(local_b0,piVar4,&local_c8,&DAT_000d1ebb,&local_b4,auStack_b8);
            bVar20 = *(int *)(local_b0[0] + 0x60) != local_58 ||
                     puStack_54 != *(undefined4 **)(local_b0[0] + 100);
          }
          local_b4 = &local_c8;
          FUN_001b7a3c(local_b0,piVar4,&local_c8,&DAT_000d1ebb,&local_b4,auStack_b8);
          memcpy((void *)(local_b0[0] + 0x10),&local_a8,0x68);
          uVar23 = local_c8;
          if ((local_58 != 0 || puStack_54 != (undefined4 *)0x0) && bVar20) {
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/InputVisuals/OpenXrAssetLoader.cpp",
                         "Loaded model: %s",&uStack_9c);
            if (param_1[8] == (uint)local_c8 && param_1[9] == local_c8._4_4_) {
              for (piVar14 = *(int **)(*param_1 + 0x18); uVar23 = local_c8, piVar14 != (int *)0x0;
                  piVar14 = (int *)*piVar14) {
                piVar16 = (int *)piVar14[8];
                local_b0[0] = 0;
                if (piVar16 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_001b683c();
                }
                (**(code **)(*piVar16 + 0x18))(piVar16,local_b0);
              }
            }
            else {
              uVar23 = local_c8;
              if ((uint)local_c8 == param_1[10] && local_c8._4_4_ == param_1[0xb]) {
                for (piVar14 = *(int **)(*param_1 + 0x18); uVar23 = local_c8, piVar14 != (int *)0x0;
                    piVar14 = (int *)*piVar14) {
                  piVar16 = (int *)piVar14[8];
                  local_b0[0] = 1;
                  if (piVar16 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_001b683c();
                  }
                  (**(code **)(*piVar16 + 0x18))(piVar16,local_b0);
                }
              }
            }
          }
        }
      }
      local_c8 = uVar23;
      iVar15 = iVar15 + 0x10;
    } while (iVar15 != iVar13);
  }
  FUN_0053d514(auStack_bc);
  if ((int)__stack_chk_guard != local_3c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001b773c  FUN_001b773c  size=308

void FUN_001b773c(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  int iStack_24;
  undefined1 auStack_20 [4];
  
  FUN_0053d4e8(auStack_20,"OpenXrAssetLoader::LoadControllerModelData");
  iVar4 = 0x28;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3 == 0) {
    iVar4 = 0x20;
  }
  iVar1 = *(int *)(param_2 + 0x30);
  iVar3 = *(int *)(param_2 + 0x34);
  if (iVar1 == iVar3) {
LAB_001b7784:
    if (iVar1 != iVar3) {
      local_28 = *(int *)(iVar1 + 8);
      iStack_24 = *(int *)(iVar1 + 0xc);
      if (local_28 != 0 || iStack_24 != 0) {
        iVar4 = FUN_001b7cb0(param_2 + 0x3c,&local_28);
        if (iVar4 != 0) {
          iVar4 = FUN_001b7cb0(param_2 + 0x3c,&local_28);
          if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_001b269c("unordered_map::at: key not found");
          }
          if (*(int *)(iVar4 + 0x60) != 0 || *(int *)(iVar4 + 100) != 0) {
            local_34 = 0;
            local_38 = 0x3b9c9adb;
            uVar5 = *(undefined4 *)(param_2 + 0x10);
            uVar6 = *(undefined4 *)(param_2 + 0x14);
            local_50 = 0x3b9c9ada;
            local_48 = 0;
            local_40 = 0;
            local_30 = *(int *)(iVar4 + 0x60);
            local_2c = *(int *)(iVar4 + 100);
            uVar2 = (**(code **)(param_2 + 0x58))
                              (*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c),
                               &local_38);
            FUN_0026d4d0(uVar5,uVar6,uVar2,
                         "arvr/apps/SystemShell/VrShell/Src/InputVisuals/OpenXrAssetLoader.cpp",0x89
                         ,1);
            if (local_48._4_4_ == 0) {
              uVar2 = 0;
              local_40 = 0;
            }
            else {
              FUN_001b7db2(param_1);
              local_40 = *param_1;
              uVar2 = local_48._4_4_;
            }
            uVar5 = *(undefined4 *)(param_2 + 0x10);
            uVar6 = *(undefined4 *)(param_2 + 0x14);
            local_48 = CONCAT44(local_48._4_4_,uVar2);
            uVar2 = (**(code **)(param_2 + 0x58))
                              (*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c),
                               &local_38,&local_50);
            FUN_0026d4d0(uVar5,uVar6,uVar2,
                         "arvr/apps/SystemShell/VrShell/Src/InputVisuals/OpenXrAssetLoader.cpp",0x90
                         ,1);
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/InputVisuals/OpenXrAssetLoader.cpp",
                         "Loaded OpenXr Model bytes: %i",local_48._4_4_);
          }
        }
      }
      goto LAB_001b781e;
    }
  }
  else {
    do {
      if (*(int *)(iVar1 + 8) == *(int *)(param_2 + iVar4) &&
          *(int *)(iVar1 + 0xc) == *(int *)(iVar4 + param_2 + 4)) goto LAB_001b7784;
      iVar1 = iVar1 + 0x10;
    } while (iVar3 != iVar1);
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/InputVisuals/OpenXrAssetLoader.cpp",
               "OpenXr model path not found");
LAB_001b781e:
  FUN_0053d514(auStack_20);
  return;
}


// ==== 0026d4d0  FUN_0026d4d0  size=82

void FUN_0026d4d0(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  undefined1 auStack_58 [64];
  int local_18;
  
  local_18 = (int)__stack_chk_guard;
  if (0x7fffffff < param_3) {
    xrResultToString();
    if (param_6 != 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/OpenXrMacros.cpp",
                   "OpenXR error %s at %s:%d\n",auStack_58,param_4,param_5);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/OpenXrMacros.cpp",
                 "OpenXR error %s at %s:%d\n",auStack_58,param_4,param_5);
  }
  if ((int)__stack_chk_guard != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001eaf74  FUN_001eaf74  size=324

void FUN_001eaf74(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_150 [4];
  ushort local_14c [2];
  uint local_148;
  undefined4 local_144;
  undefined8 local_140;
  undefined8 local_138;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [256];
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  uVar1 = xrStringToPath(param_5,param_6,param_1,&local_130);
  FUN_0026d4d0(param_5,param_6,uVar1,"arvr/apps/SystemShell/VrShell/Src/Input/OpenXrPathHelpers.cpp"
               ,0x10,1);
  local_140 = 0x35;
  local_138 = 0;
  uVar1 = xrGetCurrentInteractionProfile(param_3,param_4,local_130,uStack_12c,&local_140);
  FUN_0026d4d0(param_5,param_6,uVar1,"arvr/apps/SystemShell/VrShell/Src/Input/OpenXrPathHelpers.cpp"
               ,0x14,1);
  uVar2 = 0;
  local_14c[0] = 0;
  uVar5 = (uint)local_138;
  if ((uint)local_138 != 0 || local_138._4_4_ != 0) {
    uVar1 = xrPathToString(param_5,param_6,(uint)local_138,local_138._4_4_,0x100,auStack_150,
                           auStack_128);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)local_14c);
    FUN_0026d4d0(param_5,param_6,uVar1,
                 "arvr/apps/SystemShell/VrShell/Src/Input/OpenXrPathHelpers.cpp",0x22,1);
    uVar2 = (uint)(byte)local_14c[0];
    uVar5 = local_148;
  }
  uVar4 = uVar2 & 1;
  if (uVar4 == 0) {
    uVar5 = uVar2 >> 1;
  }
  if (uVar5 == 0x2d) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)local_14c,0,(char *)0xffffffff,0x8e04a);
    if (iVar3 == 0) goto LAB_001eb094;
    uVar2 = (uint)(byte)local_14c[0];
    uVar4 = uVar2 & 1;
  }
  if (uVar4 == 0) {
    local_148 = uVar2 >> 1;
  }
  if (local_148 == 0x33) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    compare((uint)local_14c,0,(char *)0xffffffff,0x94813);
  }
LAB_001eb094:
  if ((local_14c[0] & 1) != 0) {
    __wrap__ZdlPv(local_144);
  }
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 0047c9d8  FUN_0047c9d8  size=206

void FUN_0047c9d8(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbbf8 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbbf8), iVar2 != 0))
  {
    DAT_006cbbf4 = 1;
    DAT_006cbbe4 = &DAT_0058460c;
    DAT_006cbbe8 = "uint64_t";
    DAT_006cbbec = 8;
    DAT_006cbbf0 = 0x11559602;
    __wrap___cxa_guard_release(&DAT_006cbbf8);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006d4d5c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006d4d5c), iVar2 != 0))
  {
    DAT_006d4d58 = 1;
    DAT_006d4d48 = &DAT_0058460c;
    DAT_006d4d4c = "PTKService::RenderModelSubset";
    DAT_006d4d50 = 4;
    DAT_006d4d54 = 0xb3307060;
    __wrap___cxa_guard_release(&DAT_006d4d5c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x20);
  puVar1[5] = 8;
  puVar1[7] = 0;
  puVar1[4] = "modelSubset";
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "keyboardId";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 8;
  param_1[2] = puVar1 + 8;
  puVar1[6] = &DAT_006d4d48;
  puVar1[2] = &DAT_006cbbe4;
  return;
}


// ==== 002602e4  FUN_002602e4  size=146

void FUN_002602e4(basic_string *param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  int local_24;
  uint local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  int iStack_14;
  
  iVar2 = *param_2;
  iStack_14 = param_2[4];
  local_20 = 0;
  uStack_1c = 0;
  local_18 = 0;
  local_24 = iVar2;
  if (iVar2 != 0x10) {
    local_24 = 0xe;
  }
  if (iVar2 != 0xe) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0068b530);
    iVar2 = *param_2;
    if (*(int *)(&DAT_0068b604 + iVar2 * 4) == 0) {
      iVar2 = FUN_00261660("FAIL_RELEASE","arvr/apps/Clay/code/core/src/Path.cpp",0x1cb,
                           "Resolving unmapped PathRoot %d",iVar2);
      if (iVar2 != 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xfe,0x260374);
        (*pcVar1)();
      }
      iVar2 = *param_2;
    }
    FUN_0025fa7c(&local_24,&DAT_0068b538 + iVar2 * 0xc);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0068b530);
  }
  FUN_0025fa7c(&local_24,param_2 + 1);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1);
  if ((local_20 & 1) != 0) {
    __wrap__ZdlPv(local_18);
  }
  return;
}


// ==== 00270584  FUN_00270584  size=118

undefined * FUN_00270584(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbc98 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006cbc98), iVar1 != 0))
  {
    FUN_00270634(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006cbf0c,"ForceShowGuardianEventData",0x18,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006cbc98);
  }
  return &DAT_006cbf0c;
}


// ==== 00270f38  FUN_00270f38  size=18

void FUN_00270f38(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00271b30();
  *puVar1 = &DAT_005842c4;
  return;
}


// ==== 00271b30  FUN_00271b30  size=996

undefined4 * FUN_00271b30(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar3 = 0;
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[1] = 0x40026;
  param_1[0x1e] = 0x3f800000;
  param_1[0x1f] = "SpaceState";
  param_1[0x10] = 0;
  param_1[0x11] = uVar4;
  param_1[0x12] = uVar5;
  param_1[0x13] = uVar6;
  param_1[0x14] = 0;
  param_1[0x15] = uVar4;
  param_1[0x16] = uVar5;
  param_1[0x17] = uVar6;
  param_1[0x18] = 0;
  param_1[0x19] = uVar4;
  param_1[0x1a] = uVar5;
  param_1[0x1b] = uVar6;
  param_1[0x4b] = 0;
  param_1[0x4c] = uVar4;
  param_1[0x4d] = uVar5;
  param_1[0x4e] = uVar6;
  param_1[0x62] = "PerformanceManagerState";
  param_1[99] = 0;
  *param_1 = &PTR_FUN_00270f54_1_00584308;
  param_1[0xe] = 0;
  param_1[8] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = uVar4;
  param_1[0x47] = uVar5;
  param_1[0x48] = uVar6;
  param_1[0x41] = 0;
  param_1[0x42] = uVar4;
  param_1[0x43] = uVar5;
  param_1[0x44] = uVar6;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  param_1[0x3a] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = uVar4;
  param_1[0x3e] = uVar5;
  param_1[0x3f] = uVar6;
  param_1[0x40] = "CurrentPrimaryPackageState";
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = uVar4;
  param_1[0x60] = uVar5;
  param_1[0x61] = uVar6;
  *(undefined4 *)((int)param_1 + 0x125) = 0;
  *(undefined4 *)((int)param_1 + 0x121) = 0;
  param_1[0x50] = "TrackedKeyboardState";
  param_1[0x51] = 0;
  param_1[0x5c] = 0;
  *(undefined1 *)(param_1 + 0x5d) = 0;
  FUN_002722e0(param_1 + 100);
  param_1[0x127] = uVar3;
  param_1[0x128] = uVar4;
  param_1[0x129] = uVar5;
  param_1[0x12a] = uVar6;
  param_1[0x11c] = uVar3;
  param_1[0x11d] = uVar4;
  param_1[0x11e] = uVar5;
  param_1[0x11f] = uVar6;
  param_1[0x120] = "KPIFeatureMeasurementsState";
  param_1[0x121] = uVar3;
  param_1[0x122] = uVar4;
  param_1[0x123] = uVar5;
  param_1[0x124] = uVar6;
  *(undefined1 *)(param_1 + 0x11b) = 0;
  param_1[0x11a] = 0;
  *(undefined4 *)((int)param_1 + 0x495) = 0;
  *(undefined4 *)((int)param_1 + 0x491) = 0;
  param_1[0x133] = 0;
  param_1[0x134] = 0x19fe378a;
  param_1[299] = "ClientRequestedFeatureState";
  param_1[300] = 0;
  param_1[0x12d] = 0;
  param_1[0x12e] = 0;
  param_1[0x12f] = 0x19fe378a;
  param_1[0x130] = "ClientKPIMetricsState";
  param_1[0x131] = 0;
  param_1[0x132] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x28);
  puVar1[8] = 0;
  param_1[0x135] = puVar1;
  puVar1[2] = 0x3088db39;
  *puVar1 = &PTR_FUN_00272460_1_00584334;
  puVar1[1] = "PackageChangeEvent";
  puVar2 = (undefined4 *)__wrap__Znwj(0x10);
  param_1[0x136] = puVar2;
  puVar2[2] = 0;
  puVar2[3] = puVar1;
  *puVar2 = &PTR____shared_weak_count_0058435c;
  puVar2[1] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x28);
  puVar1[8] = 0;
  param_1[0x137] = puVar1;
  puVar1[2] = 0x87e8545a;
  *puVar1 = &PTR_FUN_002725a8_1_00584384;
  puVar1[1] = "SuspendResumeEvent";
  puVar2 = (undefined4 *)__wrap__Znwj(0x10);
  param_1[0x138] = puVar2;
  puVar2[2] = 0;
  puVar2[3] = puVar1;
  *puVar2 = &PTR____shared_weak_count_005843a4;
  puVar2[1] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x28);
  puVar1[8] = 0;
  param_1[0x139] = puVar1;
  puVar1[2] = 0x44144182;
  *puVar1 = &PTR_FUN_002726a0_1_005843cc;
  puVar1[1] = "ForceShowGuardianEvent";
  puVar2 = (undefined4 *)__wrap__Znwj(0x10);
  param_1[0x13a] = puVar2;
  puVar2[2] = 0;
  puVar2[3] = puVar1;
  *puVar2 = &PTR____shared_weak_count_005843ec;
  puVar2[1] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x28);
  puVar1[8] = 0;
  param_1[0x13b] = puVar1;
  puVar1[2] = 0x273c4b15;
  *puVar1 = &PTR_FUN_002727a0_1_00584414;
  puVar1[1] = "ActiveClientDestroyedEvent";
  puVar2 = (undefined4 *)__wrap__Znwj(0x10);
  param_1[0x13c] = puVar2;
  puVar2[2] = 0;
  puVar2[3] = puVar1;
  *puVar2 = &PTR____shared_weak_count_00584434;
  puVar2[1] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x28);
  puVar1[8] = 0;
  param_1[0x13d] = puVar1;
  puVar1[2] = 0x7e7bb9e;
  *puVar1 = &PTR_FUN_002728e4_1_0058445c;
  puVar1[1] = "KeyboardAnchorUVEvent";
  puVar2 = (undefined4 *)__wrap__Znwj(0x10);
  param_1[0x13e] = puVar2;
  puVar2[2] = 0;
  puVar2[3] = puVar1;
  *puVar2 = &PTR____shared_weak_count_0058447c;
  puVar2[1] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x28);
  puVar1[8] = 0;
  param_1[0x13f] = puVar1;
  puVar1[2] = 0x17d509ca;
  *puVar1 = &PTR_FUN_00272a00_1_005844a4;
  puVar1[1] = "KeyboardAnchorPoseEvent";
  puVar2 = (undefined4 *)__wrap__Znwj(0x10);
  param_1[0x140] = puVar2;
  puVar2[2] = 0;
  puVar2[3] = puVar1;
  *puVar2 = &PTR____shared_weak_count_005844c4;
  puVar2[1] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x28);
  puVar1[8] = 0;
  param_1[0x141] = puVar1;
  puVar1[2] = 0x1194be3c;
  *puVar1 = &PTR_FUN_00272b1c_1_005844ec;
  puVar1[1] = "InternalPerformanceChangeEvent";
  puVar2 = (undefined4 *)__wrap__Znwj(0x10);
  param_1[0x142] = puVar2;
  puVar2[2] = 0;
  puVar2[3] = puVar1;
  *puVar2 = &PTR____shared_weak_count_0058450c;
  puVar2[1] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x28);
  puVar1[8] = 0;
  param_1[0x143] = puVar1;
  puVar1[2] = 0x2a4e396d;
  *puVar1 = &PTR_FUN_00272c14_1_00584534;
  puVar1[1] = "FocusChangeEvent";
  puVar2 = (undefined4 *)__wrap__Znwj(0x10);
  param_1[0x144] = puVar2;
  puVar2[2] = 0;
  puVar2[3] = puVar1;
  *puVar2 = &PTR____shared_weak_count_00584554;
  puVar2[1] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x28);
  puVar1[8] = 0;
  param_1[0x145] = puVar1;
  puVar1[2] = 0x79fac308;
  *puVar1 = &PTR_FUN_00272d5c_1_0058457c;
  puVar1[1] = "ForegroundChangeEvent";
  puVar2 = (undefined4 *)__wrap__Znwj(0x10);
  param_1[0x146] = puVar2;
  puVar2[2] = 0;
  puVar2[3] = puVar1;
  *puVar2 = &PTR____shared_weak_count_0058459c;
  puVar2[1] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x28);
  puVar1[8] = 0;
  param_1[0x147] = puVar1;
  puVar1[2] = 0x64153568;
  *puVar1 = &PTR_FUN_00272ea4_1_005845c4;
  puVar1[1] = "BodyTrackingFidelityChangeEvent";
  puVar2 = (undefined4 *)__wrap__Znwj(0x10);
  param_1[0x148] = puVar2;
  puVar2[2] = 0;
  puVar2[3] = puVar1;
  *puVar2 = &PTR____shared_weak_count_005845e4;
  puVar2[1] = 0;
  return param_1;
}


// ==== 00272704  FUN_00272704  size=114

int FUN_00272704(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 local_30 [8];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined1 local_20;
  int local_18;
  
  piVar1 = (int *)FUN_00270584();
  iVar3 = 0;
  if (piVar1 != (int *)0x0) {
    local_18 = 0;
    iVar2 = FUN_001a3f2c(param_2,*(undefined4 *)(param_2 + 0x2c),&local_18,4,1,
                         *(char *)(param_2 + 4) == '\0');
    if (iVar2 != 0) {
      iVar3 = 0;
      *(int *)(param_2 + 0x2c) = *(int *)(param_2 + 0x2c) + 4;
      if (piVar1[3] == local_18) {
        local_28 = 0;
        uStack_24 = 0;
        local_20 = 0;
        local_30[0] = 0;
        iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,local_30,param_2);
        if (iVar3 != 0) {
          piVar1 = *(int **)(param_1 + 0x20);
          if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_001b683c();
          }
          (**(code **)(*piVar1 + 0x18))(piVar1,local_30);
        }
      }
    }
  }
  return iVar3;
}


// ==== 004c4b04  FUN_004c4b04  size=170

void FUN_004c4b04(int *param_1,char *param_2,__gnuc_va_list param_3)

{
  uint uVar1;
  size_t __n;
  undefined1 *puVar2;
  char acStack_1020 [4096];
  int local_20;
  
  local_20 = (int)__stack_chk_guard;
  uVar1 = vsnprintf(acStack_1020,0x1000,param_2,param_3);
  if (uVar1 >> 0xc != 0) {
    FUN_004fdb5c("arvr/apps/SystemShell/Common/Strings/cpp/StringHelpers.cpp",
                 "Failed to format string due to buffer size issues");
    puVar2 = (undefined1 *)((int)param_1 + 1);
    *(undefined1 *)param_1 = 0;
    goto LAB_004c4b88;
  }
  __n = strlen(acStack_1020);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    puVar2 = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(__n << 1);
    if (__n != 0) goto LAB_004c4b7c;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffff0;
    puVar2 = (undefined1 *)__wrap__Znwj(uVar1);
    *param_1 = uVar1 + 1;
    param_1[1] = __n;
    param_1[2] = (int)puVar2;
LAB_004c4b7c:
    memcpy(puVar2,acStack_1020,__n);
  }
  puVar2 = puVar2 + __n;
LAB_004c4b88:
  *puVar2 = 0;
  if ((int)__stack_chk_guard == local_20) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0024c390  FUN_0024c390  size=104

void FUN_0024c390(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int *local_54;
  byte local_50 [8];
  undefined4 local_48;
  byte local_44 [8];
  undefined4 local_3c;
  undefined1 auStack_38 [40];
  
  FUN_002301e8(local_44,"SystemComposition::addSystemOfType");
  FUN_002301e8(local_50,*param_2);
  FUN_00260ba6(auStack_38,local_44,local_50);
  if ((local_50[0] & 1) != 0) {
    __wrap__ZdlPv(local_48);
  }
  if ((local_44[0] & 1) != 0) {
    __wrap__ZdlPv(local_3c);
  }
  local_54 = (int *)FUN_0025b438(param_2);
  FUN_0024c834(param_1,&local_54);
  piVar1 = local_54;
  local_54 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  FUN_00231e66(auStack_38);
  return;
}


// ==== 00261024  FUN_00261024  size=62

void FUN_00261024(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = (undefined1 *)__emutls_get_address(&DAT_00594a10);
  *puVar1 = 1;
  FUN_0026107c(param_1);
  FUN_00261084(param_2);
  iVar2 = FUN_002610a4(param_3);
  if (iVar2 != 0) {
    return;
  }
  FUN_0026298e(&DAT_0068b754,"Thread::initialize failed to set affinity to 0x%x",param_3);
  return;
}


// ==== 003ed5c0  FUN_003ed5c0  size=50

void FUN_003ed5c0(char *param_1)

{
  undefined4 uVar1;
  pthread_t __target_thread;
  
  uVar1 = gettid();
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Utilities/ThreadHelpers.cpp",
               "Initializing thread %d with name %s",uVar1,param_1);
  __target_thread = pthread_self();
  pthread_setname_np(__target_thread,param_1);
  return;
}


// ==== 003ed5f0  FUN_003ed5f0  size=74

void FUN_003ed5f0(char *param_1,int param_2)

{
  undefined4 uVar1;
  pthread_t __target_thread;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Utilities/ThreadHelpers.cpp",
               "Setting thread priority for thread %s to nice(%d)",param_1,param_2);
  uVar1 = gettid();
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Utilities/ThreadHelpers.cpp",
               "Initializing thread %d with name %s",uVar1,param_1);
  __target_thread = pthread_self();
  pthread_setname_np(__target_thread,param_1);
  nice(param_2);
  return;
}


// ==== 00217bd8  FUN_00217bd8  size=222

void FUN_00217bd8(int param_1,int *param_2,uint param_3,int param_4,uint param_5)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int local_40;
  char local_3c;
  undefined4 local_38;
  int iStack_34;
  undefined4 local_30;
  int local_2c;
  
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(param_1 + 0x14) & 1) == 0) {
    uVar3 = 0;
    do {
      if ((param_5 <= uVar3) || (*param_2 == 0)) break;
      local_3c = '\x01';
      local_40 = param_1;
      std::__ndk1::mutex::lock();
      std::__ndk1::chrono::steady_clock::now();
      lVar1 = (ulonglong)param_3 * 1000000 + CONCAT44(param_4 * 1000000,local_38);
      local_30 = (undefined4)lVar1;
      local_2c = iStack_34 + (int)((ulonglong)lVar1 >> 0x20);
      do {
        DataMemoryBarrier(0x1b);
        if ((*(byte *)(param_1 + 0x14) & 1) != 0) goto LAB_00217c12;
        iVar2 = FUN_00217d6c(param_1 + 4,&local_40,&local_30);
      } while (iVar2 != 1);
      DataMemoryBarrier(0x1b);
      if ((*(byte *)(param_1 + 0x14) & 1) == 0) {
        uVar3 = uVar3 + 1;
      }
LAB_00217c12:
      if (local_3c != '\0') {
        std::__ndk1::mutex::unlock();
      }
      DataMemoryBarrier(0x1b);
    } while ((*(byte *)(param_1 + 0x14) & 1) == 0);
  }
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(param_1 + 0x14) & 1) == 0) {
    if ((*(byte *)(param_1 + 8) & 1) == 0) {
      param_1 = param_1 + 9;
    }
    else {
      param_1 = *(int *)(param_1 + 0x10);
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/AppShared/ThreadRundown.cpp",
                 "Unsuccessful thread rundown in %lu retries of %lldms. Last action %s.",param_5,
                 param_4,param_3,param_4,param_1);
  }
  return;
}


// ==== 00217cd4  FUN_00217cd4  size=54

void FUN_00217cd4(int param_1,byte *param_2)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar1 = param_2 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/AppShared/ThreadRundown.cpp",
               "Updating state. New action %s.",pbVar1);
  std::__ndk1::mutex::lock();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 8),param_2);
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 00217d20  FUN_00217d20  size=68

void FUN_00217d20(int param_1)

{
  std::__ndk1::mutex::lock();
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    *(undefined2 *)(param_1 + 8) = 0;
  }
  else {
    **(undefined1 **)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(param_1 + 0x14) = 1;
  DataMemoryBarrier(0x1b);
  std::__ndk1::mutex::unlock();
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/AppShared/ThreadRundown.cpp",
               "Exiting thread cleanly.");
  std::__ndk1::condition_variable::notify_one();
  return;
}


// ==== 002754f0  VrPlatformOpenXr  size=282

/* VrPlatformOpenXr::VrPlatformOpenXr(AppJava_ const&, OverlayType) */

VrPlatformOpenXr * __thiscall
VrPlatformOpenXr::VrPlatformOpenXr(VrPlatformOpenXr *this,undefined4 param_1,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *(undefined4 *)(this + 4) = param_1;
  *(undefined4 *)(this + 0xa0) = 5;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined ***)this = &PTR_FUN_002756d4_1_00584768;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x50) = 0x2d;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  FUN_0057a3f4(this + 0xa4,0x124);
  *(undefined4 *)(this + 0x2c4) = 0;
  *(undefined8 *)(this + 0x2d4) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x2dc) = 0;
  *(undefined4 *)(this + 0x2cc) = 0;
  *(undefined4 *)(this + 0x2d0) = 0;
  *(undefined4 *)(this + 0x208) = 0;
  *(undefined4 *)(this + 0x1c8) = 0x2d;
  *(undefined4 *)(this + 0x1cc) = 0;
  *(undefined4 *)(this + 0x1d0) = 0;
  *(undefined4 *)(this + 0x1d4) = 0;
  *(undefined4 *)(this + 0x2c7) = 0;
  *(undefined4 *)(this + 0x2e4) = param_3;
  uVar3 = __wrap__Znwj(0x528);
  FUN_00270f38();
  *(undefined4 *)(this + 0x2e8) = uVar3;
  uVar3 = __wrap__Znwj(0x20);
  FUN_002798ec(uVar3,this);
  *(undefined4 *)(this + 0x2ec) = uVar3;
  uVar3 = __wrap__Znwj(0x20);
  FUN_00278a14();
  *(undefined4 *)(this + 0x2f0) = uVar3;
  uVar3 = __wrap__Znwj(0x1c);
  FUN_00278cfc(uVar3,this);
  *(undefined4 *)(this + 0x2f4) = uVar3;
  uVar4 = __wrap__Znwj(8);
  FUN_002789b8(uVar4,*(undefined4 *)(this + 0x2f0));
  *(undefined4 *)(this + 0x334) = 0x3f800000;
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined2 *)(this + 0x358) = 1;
  *(undefined4 *)(this + 0x32c) = 0;
  *(undefined4 *)(this + 0x330) = 0;
  *(undefined4 *)(this + 0x370) = 0;
  this[0x35a] = (VrPlatformOpenXr)0x0;
  *(VrPlatformOpenXr **)(this + 0x348) = this + 0x34c;
  *(undefined4 *)(this + 0x34c) = 0;
  *(undefined4 *)(this + 0x350) = 0;
  *(undefined4 *)(this + 0x2f8) = uVar4;
  *(undefined4 *)(this + 0x2fc) = 0;
  *(undefined4 *)(this + 0x300) = uVar3;
  *(undefined4 *)(this + 0x304) = uVar1;
  *(undefined4 *)(this + 0x308) = uVar2;
  *(undefined4 *)(this + 0x30c) = 0;
  *(undefined4 *)(this + 0x310) = uVar3;
  *(undefined4 *)(this + 0x314) = uVar1;
  *(undefined4 *)(this + 0x318) = uVar2;
  *(undefined4 *)(this + 0x31c) = 0;
  *(undefined4 *)(this + 800) = uVar3;
  *(undefined4 *)(this + 0x324) = uVar1;
  *(undefined4 *)(this + 0x328) = uVar2;
  *(undefined4 *)(this + 0x338) = 0;
  *(undefined4 *)(this + 0x33c) = uVar3;
  *(undefined4 *)(this + 0x340) = uVar1;
  *(undefined4 *)(this + 0x344) = uVar2;
  return this;
}


// ==== 00276994  FUN_00276994  size=428

void FUN_00276994(int param_1,float param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  float *pfVar11;
  float fVar12;
  double dVar13;
  uint local_34;
  code *local_30;
  __less a_Stack_2c [8];
  
  uVar8 = *(undefined4 *)(param_1 + 8);
  uVar10 = *(undefined4 *)(param_1 + 0xc);
  local_30 = (code *)0x0;
  uVar1 = xrGetInstanceProcAddr(uVar8,uVar10,"xrEnumerateDisplayRefreshRatesFB",&local_30);
  FUN_0026d4d0(uVar8,uVar10,uVar1,"arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
               0x3ac,1);
  uVar8 = *(undefined4 *)(param_1 + 8);
  uVar10 = *(undefined4 *)(param_1 + 0xc);
  local_34 = 0;
  uVar1 = (*local_30)(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),0,&local_34,0)
  ;
  FUN_0026d4d0(uVar8,uVar10,uVar1,"arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
               0x3af,1);
  iVar3 = *(int *)(param_1 + 0x318);
  iVar6 = *(int *)(param_1 + 0x31c);
  uVar2 = iVar6 - iVar3 >> 2;
  if (uVar2 < local_34) {
    FUN_001a6978(param_1 + 0x318,local_34 - uVar2);
    iVar3 = *(int *)(param_1 + 0x318);
    iVar6 = *(int *)(param_1 + 0x31c);
  }
  else if (local_34 < uVar2) {
    iVar6 = iVar3 + local_34 * 4;
    *(int *)(param_1 + 0x31c) = iVar6;
  }
  uVar8 = *(undefined4 *)(param_1 + 8);
  uVar10 = *(undefined4 *)(param_1 + 0xc);
  uVar1 = (*local_30)(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                      iVar6 - iVar3 >> 2,&local_34,iVar3);
  FUN_0026d4d0(uVar8,uVar10,uVar1,"arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
               0x3b6,1);
  std::__ndk1::__sort<std::__ndk1::__less<float,float>&,float*>
            (*(float **)(param_1 + 0x318),*(float **)(param_1 + 0x31c),a_Stack_2c);
  pfVar11 = *(float **)(param_1 + 0x318);
  iVar3 = *(int *)(param_1 + 0x31c);
  fVar12 = 0.0;
  uVar2 = iVar3 - (int)pfVar11;
  if (uVar2 != 0) {
    pfVar4 = pfVar11;
    uVar7 = 0;
    do {
      uVar5 = uVar7;
      if (param_2 < *pfVar4) {
        *(float **)(param_1 + 0x31c) = pfVar4;
        if (uVar5 != 0) {
          fVar12 = pfVar4[-1];
        }
        goto LAB_00276ace;
      }
      uVar7 = uVar5 + 1;
      pfVar4 = pfVar4 + 1;
    } while (uVar7 < (uint)((int)uVar2 >> 2));
    if ((uint)((int)uVar2 >> 2) <= uVar5) {
      uVar5 = uVar2 | (int)uVar2 >> 0x1f;
      if (0 < (int)uVar5) {
        uVar5 = 1;
      }
      if ((int)uVar2 < (int)pfVar11 - iVar3) {
        uVar2 = (int)pfVar11 - iVar3;
      }
      FUN_001a6978(param_1 + 0x318,uVar7 - uVar5 * (uVar2 >> 2));
      iVar3 = *(int *)(param_1 + 0x31c);
    }
    fVar12 = *(float *)(iVar3 + -4);
  }
LAB_00276ace:
  *(float *)(param_1 + 0x338) = fVar12;
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
               "Supported Refresh Rates:");
  iVar3 = *(int *)(param_1 + 0x318);
  if (*(int *)(param_1 + 0x31c) != iVar3) {
    iVar6 = 0;
    uVar2 = 0;
    do {
      dVar13 = (double)*(float *)(iVar3 + iVar6);
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp","%d:%f",uVar2);
      iVar3 = *(int *)(param_1 + 0x318);
      iVar9 = *(int *)(param_1 + 0x31c);
      iVar6 = iVar6 + 4;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(iVar9 - iVar3 >> 2));
    if (iVar3 != iVar9) {
      do {
        FUN_002785b2(a_Stack_2c,param_1 + 0x324,iVar3,iVar3,dVar13);
        iVar3 = iVar3 + 4;
      } while (iVar9 != iVar3);
    }
  }
  return;
}


// ==== 00276b60  FUN_00276b60  size=276

void FUN_00276b60(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  bool bVar8;
  
  FUN_00278c60(*(undefined4 *)(param_1 + 0x2f0));
  if (*(void **)(param_1 + 0x208) != (void *)0x0) {
    free(*(void **)(param_1 + 0x208));
    *(undefined4 *)(param_1 + 0x208) = 0;
  }
  *(undefined4 *)(param_1 + 0x31c) = *(undefined4 *)(param_1 + 0x318);
  if (*(int *)(param_1 + 0x330) != 0) {
    piVar1 = *(int **)(param_1 + 0x32c);
    while (piVar1 != (int *)0x0) {
      piVar1 = (int *)*piVar1;
      __wrap__ZdlPv();
    }
    iVar4 = *(int *)(param_1 + 0x328);
    *(undefined4 *)(param_1 + 0x32c) = 0;
    if (iVar4 != 0) {
      iVar5 = 0;
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x324) + iVar5 * 4) = 0;
        iVar5 = iVar5 + 1;
      } while (iVar4 != iVar5);
    }
    *(undefined4 *)(param_1 + 0x330) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x348);
  while (piVar1 != (int *)(param_1 + 0x34c)) {
    uVar7 = *(undefined4 *)(param_1 + 8);
    uVar6 = *(undefined4 *)(param_1 + 0xc);
    uVar2 = xrDestroySpace(piVar1[6],piVar1[7]);
    FUN_0026d4d0(uVar7,uVar6,uVar2,"arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
                 0x239,1);
    piVar3 = (int *)piVar1[1];
    if ((int *)piVar1[1] == (int *)0x0) {
      piVar3 = piVar1 + 2;
      bVar8 = *(int **)*piVar3 != piVar1;
      piVar1 = (int *)*piVar3;
      if (bVar8) {
        do {
          iVar4 = *piVar3;
          piVar3 = (int *)(iVar4 + 8);
          piVar1 = (int *)*piVar3;
        } while (*piVar1 != iVar4);
      }
    }
    else {
      do {
        piVar1 = piVar3;
        piVar3 = (int *)*piVar1;
      } while ((int *)*piVar1 != (int *)0x0);
    }
  }
  FUN_001a4f26(param_1 + 0x348,*(undefined4 *)(param_1 + 0x34c));
  *(int **)(param_1 + 0x348) = (int *)(param_1 + 0x34c);
  *(undefined4 *)(param_1 + 0x34c) = 0;
  *(undefined4 *)(param_1 + 0x350) = 0;
  (**(code **)(**(int **)(param_1 + 0x2ec) + 0x14))();
  xrDestroySession(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  return;
}


// ==== 00276c60  FUN_00276c60  size=230

void FUN_00276c60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_30;
  undefined1 *local_2c;
  undefined4 local_28;
  code *local_24;
  
  *(undefined4 *)(param_1 + 0x2d4) = param_4;
  *(undefined4 *)(param_1 + 0x2d8) = param_5;
  uVar1 = gettid();
  *(undefined4 *)(param_1 + 0x2cc) = uVar1;
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
               "Setting clock levels to cpu=%d, gpu=%d",param_4,param_5);
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
               "Setting perf thread tids to main=%d, render=unset",*(undefined4 *)(param_1 + 0x2cc))
  ;
  local_28 = *(undefined4 *)(param_1 + 0x58);
  local_30 = 10;
  local_2c = (undefined1 *)&local_30;
  iVar2 = xrBeginSession(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  *(bool *)(param_1 + 0x2c8) = iVar2 == 0;
  if (iVar2 == 0) {
    uVar4 = *(uint *)(param_1 + 0x2d4);
    uVar5 = *(uint *)(param_1 + 0x2d8);
    local_24 = (code *)0x0;
    xrGetInstanceProcAddr
              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
               "xrPerfSettingsSetPerformanceLevelEXT",&local_24);
    iVar2 = 0x32;
    if (uVar4 < 4) {
      iVar2 = uVar4 * 0x19;
    }
    iVar3 = 0x32;
    (*local_24)(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),1,iVar2);
    if (uVar5 < 4) {
      iVar3 = uVar5 * 0x19;
    }
    (*local_24)(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),2,iVar3);
    local_24 = (code *)0x0;
    xrGetInstanceProcAddr
              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
               "xrSetAndroidApplicationThreadKHR",&local_24);
    (*local_24)(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),1,
                *(undefined4 *)(param_1 + 0x2cc));
    (*local_24)(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),3,
                *(undefined4 *)(param_1 + 0x2d0));
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  (**(code **)(**(int **)(param_1 + 0x2f0) + 0x10))();
  return;
}


// ==== 00276d5c  FUN_00276d5c  size=84

void FUN_00276d5c(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  code *local_20;
  
  local_20 = (code *)0x0;
  xrGetInstanceProcAddr
            (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
             "xrPerfSettingsSetPerformanceLevelEXT",&local_20);
  iVar1 = 0x32;
  if (param_2 < 4) {
    iVar1 = param_2 * 0x19;
  }
  iVar2 = 0x32;
  (*local_20)(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),1,iVar1);
  if (param_3 < 4) {
    iVar2 = param_3 * 0x19;
  }
  (*local_20)(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),2,iVar2);
  return;
}


// ==== 00276db4  FUN_00276db4  size=144

void FUN_00276db4(int param_1,undefined4 param_2)

{
  char *pcVar1;
  uint uVar2;
  bool bVar3;
  int local_1c;
  int local_18;
  undefined4 local_14;
  
  if (*(uint *)(param_1 + 0x28) < 9) {
    pcVar1 = (&PTR_s_XR_SESSION_STATE_UNKNOWN_0058493c)[*(uint *)(param_1 + 0x28)];
  }
  else {
    pcVar1 = "FIXME! Unknown XrSessionState";
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
               "RequestEndSession state %s    focused:%i",pcVar1,*(undefined1 *)(param_1 + 0x2c9));
  FUN_0026ba3c(param_2,0,0);
  xrRequestExitSession(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  *(undefined1 *)(param_1 + 0x359) = 0;
  local_14 = 0;
  local_1c = 0;
  local_18 = 0;
  uVar2 = 0;
  do {
    FUN_00276e78(param_1,&local_1c);
    usleep(10000);
    if (*(char *)(param_1 + 0x359) != '\0') break;
    bVar3 = uVar2 < 99;
    uVar2 = uVar2 + 1;
  } while (bVar3);
  if (*(char *)(param_1 + 0x359) == '\0') {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
                 "Failed to reach session stopping state");
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined1 *)(param_1 + 0x2c8) = 0;
  }
  if (local_1c != 0) {
    local_18 = local_1c;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 00276e78  FUN_00276e78  size=868

void FUN_00276e78(int param_1,undefined4 *param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  void *__src;
  size_t __n;
  uint uVar7;
  double dVar8;
  char *local_ff0;
  char *local_fe8;
  int local_fe0;
  int *local_fdc;
  float local_fd8;
  float local_fd4;
  uint local_fd0;
  undefined4 local_fc8;
  undefined4 uStack_fc4;
  int local_fc0;
  int local_34;
  
  local_34 = (int)__stack_chk_guard;
  FUN_0027136c(*(undefined4 *)(param_1 + 0x2e8));
  param_2[1] = *param_2;
  FUN_0057a3f4(&local_fd8,4000);
  local_fdc = (int *)0x0;
  local_fe0 = 0x10;
  iVar2 = xrPollEvent(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),&local_fe0);
  if (iVar2 == 0) {
    local_fe8 = "xrPollEvent: received XR_TYPE_EVENT_DATA_INSTANCE_LOSS_PENDING event";
    local_ff0 = "FIXME! Unknown XrSessionState";
    do {
      uVar7 = local_fd0;
      fVar1 = local_fd8;
      if (0x3b9b0497 < local_fe0) {
        if (local_fe0 < 0x3b9c5488) {
          if (local_fe0 == 0x3b9b0498) {
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
                         "xrPollEvent: received XR_TYPE_EVENT_DATA_PERF_SETTINGS_EXT event: type %d subdomain %d : level %d -> level %d"
                         ,0x3b9b0498,local_fd4,local_fd0);
          }
          else {
            if (local_fe0 != 0x3b9beef8) goto switchD_00276f6c_caseD_13;
            *(bool *)(param_1 + 0x2ca) = local_fd8 != 0.0;
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
                         "xrPollEvent: received XR_TYPE_EVENT_DATA_MOUNT_STATE_CHANGED_FB event: isMounted %d"
                        );
          }
        }
        else if (local_fe0 == 0x3b9c5488) {
          FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
                       "xrPollEvent: received XR_TYPE_EVENT_DATA_DISPLAY_REFRESH_RATE_CHANGED_FB event: fromRate %f -> toRate %f"
                       ,SUB84((double)local_fd8,0),(int)((ulonglong)(double)local_fd8 >> 0x20),
                       (double)local_fd4);
        }
        else {
          if (local_fe0 != 0x3b9d4aa1) goto switchD_00276f6c_caseD_13;
          FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
                       "xrPollEvent: received XR_TYPE_EVENT_DATA_SYSTEM_BUTTON_FIRED_FBI event");
          puVar4 = (undefined4 *)param_2[1];
          if (puVar4 < (undefined4 *)param_2[2]) {
            *puVar4 = 0;
            puVar4[1] = 0;
            puVar4[2] = 1;
            param_2[1] = puVar4 + 3;
          }
          else {
            __src = (void *)*param_2;
            __n = (int)puVar4 - (int)__src;
            iVar2 = (int)__n >> 2;
            uVar7 = iVar2 * -0x55555555 + 1;
            if (0x15555555 < uVar7) {
                    /* WARNING: Subroutine does not return */
              std::__ndk1::__vector_base_common<true>::__throw_length_error();
            }
            iVar3 = (int)param_2[2] - (int)__src >> 2;
            if (uVar7 <= (uint)(iVar3 * 0x55555556)) {
              uVar7 = iVar3 * 0x55555556;
            }
            if (0xaaaaaa9 < (uint)(iVar3 * -0x55555555)) {
              uVar7 = 0x15555555;
            }
            if (uVar7 == 0) {
              iVar3 = 0;
            }
            else {
              if (0x15555555 < uVar7) {
                    /* WARNING: Subroutine does not return */
                FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
              iVar3 = __wrap__Znwj(uVar7 * 0xc);
            }
            iVar6 = iVar3 + iVar2 * 4;
            *(undefined4 *)(iVar3 + iVar2 * 4) = 0;
            *(undefined4 *)(iVar6 + 4) = 0;
            *(undefined4 *)(iVar6 + 8) = 1;
            if (0 < (int)__n) {
              memcpy((void *)(iVar6 - __n),__src,__n);
              __src = (void *)*param_2;
            }
            *param_2 = (void *)(iVar6 - __n);
            param_2[1] = iVar6 + 0xc;
            param_2[2] = iVar3 + uVar7 * 0xc;
            if (__src != (void *)0x0) {
              __wrap__ZdlPv(__src);
            }
          }
        }
        goto LAB_00276f42;
      }
      switch(local_fe0) {
      case 0x11:
        pcVar5 = local_fe8;
        goto LAB_00276f3e;
      case 0x12:
        dVar8 = (double)FUN_00579c90(local_fc8,uStack_fc4);
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
                     "xrPollEvent: received XR_TYPE_EVENT_DATA_SESSION_STATE_CHANGED: %d for session %p at time %f"
                     ,uVar7,fVar1,dVar8 * 1e-09);
        pcVar5 = local_ff0;
        if (local_fd0 < 9) {
          pcVar5 = (&PTR_s_XR_SESSION_STATE_UNKNOWN_0058493c)[local_fd0];
        }
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
                     "Session state changed %s",pcVar5);
        *(uint *)(param_1 + 0x28) = local_fd0;
        if (local_fd0 == 4) {
          *(undefined1 *)(param_1 + 0x2c9) = 0;
        }
        else if (local_fd0 == 6) {
          *(undefined1 *)(param_1 + 0x359) = 1;
          FUN_00277260(param_1);
        }
        else if (local_fd0 == 5) {
          *(undefined1 *)(param_1 + 0x2c9) = 1;
        }
        break;
      default:
switchD_00276f6c_caseD_13:
        pcVar5 = "xrPollEvent: Unknown event";
        goto LAB_00276f3e;
      case 0x28:
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
                     "xrPollEvent: received XR_TYPE_EVENT_DATA_REFERENCE_SPACE_CHANGE_PENDING event"
                    );
        if (local_fc0 != 0) {
          *(int *)(param_1 + 0x2dc) = *(int *)(param_1 + 0x2dc) + 1;
        }
        for (; local_fdc != (int *)0x0; local_fdc = (int *)local_fdc[1]) {
          if (*local_fdc == 0x3b9beef9) {
            if (local_fdc[2] != 0) {
              *(int *)(param_1 + 0x2e0) = *(int *)(param_1 + 0x2e0) + 1;
            }
            break;
          }
        }
        break;
      case 0x31:
        pcVar5 = "xrPollEvent: received XR_TYPE_EVENT_DATA_EVENTS_LOST event";
LAB_00276f3e:
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",pcVar5);
        break;
      case 0x34:
        if (*(int **)(param_1 + 0x370) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0x370) + 0x18))();
        }
      }
LAB_00276f42:
      local_fe0 = 0x10;
      local_fdc = (int *)0x0;
      iVar2 = xrPollEvent(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),&local_fe0);
    } while (iVar2 == 0);
  }
  if ((int)__stack_chk_guard == local_34) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00277260  FUN_00277260  size=250

void FUN_00277260(int param_1)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int local_1c;
  int local_18;
  undefined4 local_14;
  
  if (*(uint *)(param_1 + 0x28) < 9) {
    pcVar1 = (&PTR_s_XR_SESSION_STATE_UNKNOWN_0058493c)[*(uint *)(param_1 + 0x28)];
  }
  else {
    pcVar1 = "FIXME! Unknown XrSessionState";
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
               "EndSession state %s    focused:%i",pcVar1,*(undefined1 *)(param_1 + 0x2c9));
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
               "EndSession calling MrServiceClient EndSession");
  (**(code **)(**(int **)(param_1 + 0x2f0) + 0x14))();
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
               "EndSession MrServiceClient EndSession passed");
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
               "EndSession calling xrEndSession");
  xrEndSession(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
               "EndSession xrEndSession passed");
  iVar4 = *(int *)(param_1 + 0x28);
  uVar2 = 0;
  local_14 = 0;
  local_1c = 0;
  local_18 = 0;
  if (iVar4 - 1U < 2) {
    iVar5 = 1;
  }
  else {
    uVar2 = 0;
    do {
      uVar3 = uVar2;
      FUN_00276e78(param_1,&local_1c);
      usleep(10000);
      iVar4 = *(int *)(param_1 + 0x28);
      if (uVar3 == 99) {
        uVar2 = 100;
        break;
      }
      uVar2 = uVar3 + 1;
    } while (1 < iVar4 - 1U);
    iVar5 = 0;
    if (uVar3 < 99) {
      iVar5 = 1;
    }
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
               "EndSession passed message polling. count:%i  count<maxRetryCount:%i  sessionState:%i"
               ,uVar2,iVar5,iVar4);
  if (iVar5 != 0) {
    *(undefined1 *)(param_1 + 0x2c8) = 0;
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp","EndSession end");
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",
               "%s:%d: Invariant failure (%s).Failed to reach session exiting state. Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/Core/VrPlatformOpenXr.cpp",0x2ad,
               "count < maxRetryCount");
                    /* WARNING: Subroutine does not return */
  abort();
}


