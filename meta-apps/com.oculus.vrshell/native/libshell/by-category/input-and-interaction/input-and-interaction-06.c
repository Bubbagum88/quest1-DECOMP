// input-and-interaction part 6 of 15. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   001dd620  InputOpenXr__FUN_001dd620  [source]
//   001dd848  InputOpenXr__FUN_001dd848  [neighbor]
//   001dd878  InputOpenXr__FUN_001dd878  [neighbor]
//   001dda10  InputOpenXr__FUN_001dda10  [source]
//   001ddd54  InputOpenXr__FUN_001ddd54  [source]
//   001de38c  InputOpenXr__FUN_001de38c  [source]
//   001dec34  InputOpenXr__FUN_001dec34  [neighbor]
//   001dedac  InputOpenXr__FUN_001dedac  [neighbor]
//   001deea0  InputOpenXr__FUN_001deea0  [neighbor]
//   001def36  InputOpenXr__FUN_001def36  [neighbor]
//   001def3c  InputOpenXr__FUN_001def3c  [source]
//   0021fa44  InputSystem__FUN_0021fa44  [source]
//   0021fe9c  InputSystem::Frame  [tag]
//   001e2168  InputUXController::Process  [tag]
//   00220b94  InteractableFactory::UpdateInteractables  [tag]
//   00222fac  InteractionGroupPreprocessor__FUN_00222fac  [source]
//   00224238  InteractorFactory__FUN_00224238  [source]
//   00224c04  InteractorFactory__FUN_00224c04  [neighbor]
//   00224ce0  InteractorFactory__FUN_00224ce0  [neighbor]
//   002258e8  InteractorFactory__FUN_002258e8  [neighbor]
//   002263a4  InteractorFactory__FUN_002263a4  [neighbor]
//   002266d4  InteractorFactory::UpdateInteractors  [tag]
//   00226d6c  InteractorFactory__FUN_00226d6c  [neighbor]
//   00226e6c  InteractorFactory__FUN_00226e6c  [neighbor]
//   00226e9c  InteractorFactory__FUN_00226e9c  [neighbor]
//   00226eb8  InteractorFactory__FUN_00226eb8  [neighbor]
//   00226ec0  InteractorFactory__FUN_00226ec0  [neighbor]
//   00226f04  InteractorFactory__FUN_00226f04  [source]
//   00226f5c  InteractorFactory__FUN_00226f5c  [neighbor]
//   00227078  InteractorFactory__FUN_00227078  [neighbor]
//   002271f0  InteractorFactory__FUN_002271f0  [neighbor]
//   00227244  InteractorFactory__FUN_00227244  [neighbor]
//   002272a4  InteractorFactory__FUN_002272a4  [neighbor]
//   0022749c  InteractorFactory__FUN_0022749c  [neighbor]
//   002274b8  InteractorFactory__FUN_002274b8  [neighbor]
//   002276d8  InteractorFactory__FUN_002276d8  [neighbor]
//   00227704  InteractorFactory__FUN_00227704  [neighbor]
//   00227748  InteractorFactory__FUN_00227748  [source]
//   002277a0  InteractorFactory__FUN_002277a0  [neighbor]
//   00227850  InteractorFactory__FUN_00227850  [neighbor]
//   002278ec  InteractorFactory__FUN_002278ec  [neighbor]
//   00227950  InteractorFactory__FUN_00227950  [neighbor]
//   002279bc  InteractorFactory__FUN_002279bc  [neighbor]
//   002279c4  InteractorFactory__FUN_002279c4  [neighbor]
//   00227bc8  InteractorFactory__FUN_00227bc8  [neighbor]
//   00227bea  InteractorFactory__FUN_00227bea  [neighbor]
//   00227e90  InteractorFactory__FUN_00227e90  [source]
//   002281e4  IsdkSurfacePatch__FUN_002281e4  [source]
//   00228458  IsdkSurfacePatch__FUN_00228458  [neighbor]
//   00228520  IsdkSurfacePatch__FUN_00228520  [neighbor]
//   002285d8  IsdkSurfacePatch__FUN_002285d8  [source]
//   003f50c8  Java_com_oculus_common_navigation_RssdkHelper_nativeReportMouseActionCategory  [symbol]
//   001a7790  Java_com_oculus_vrshell_ShellEnvOverlayService_nativeTouch  [symbol]
//   001b1d20  Java_com_oculus_vrshell_ShellOverlayService_nativeTouch  [symbol]
//   002124c4  Java_com_oculus_vrshell_config_CompanionServerPreferencesHandler_nativeOnCompanionServerPrefs  [symbol]
//   002cd1c4  LaunchCommandHandler__FUN_002cd1c4  [source]

// ==== 001dd620  FUN_001dd620  size=476

void FUN_001dd620(int param_1,int param_2,byte *param_3,uint param_4,byte *param_5,uint param_6)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  uint in_fpscr;
  float fVar8;
  undefined8 uVar9;
  int local_68 [2];
  longlong local_60;
  uint local_58;
  float *pfStack_54;
  float *local_4c;
  float *local_48;
  float *local_44;
  float local_40 [2];
  char *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 auStack_24 [4];
  
  if (param_2 == 2) {
    uVar7 = *(undefined4 *)(param_1 + 0x390);
    uVar4 = *(undefined4 *)(param_1 + 0x394);
    local_38 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_38,"/user/hand/right",0x11);
    local_40[1] = 2.24208e-44;
    local_4c = local_40;
    local_40[0] = 4.62428e-44;
    FUN_00195520(local_68,param_1 + 0x568,local_4c,&DAT_000d3f43,&local_4c,auStack_24);
  }
  else {
    if (param_2 != 1) {
      return;
    }
    uVar7 = *(undefined4 *)(param_1 + 0x3a8);
    uVar4 = *(undefined4 *)(param_1 + 0x3ac);
    local_38 = (char *)__wrap__Znwj(0x10);
    local_4c = local_40;
    builtin_strncpy(local_38,"/user/hand/left",0x10);
    local_40[1] = 2.10195e-44;
    local_40[0] = 2.38221e-44;
    FUN_00195520(local_68,param_1 + 0x568,local_4c,&DAT_000d3f43,&local_4c,auStack_24);
  }
  iVar6 = *(int *)(local_68[0] + 0x14);
  if (((uint)local_40[0] & 1) != 0) {
    __wrap__ZdlPv(local_38);
  }
  bVar5 = param_6 != 0 && iVar6 == 2;
  if (bVar5) {
    param_4 = param_6;
  }
  if (param_4 != 0) {
    local_30 = 0;
    uStack_2c = 0;
    local_40[1] = 0.0;
    local_44 = (float *)0x0;
    local_40[0] = 8.26766e-44;
    local_4c = (float *)0x0;
    local_48 = (float *)0x0;
    local_38 = (char *)uVar7;
    local_34 = uVar4;
    if (param_4 < 0x40000000) {
      pfVar1 = (float *)__wrap__Znwj(param_4 * 4);
      local_44 = pfVar1 + param_4;
      local_4c = pfVar1;
      FUN_0057a3f4(pfVar1,param_4 * 4);
      if (bVar5) {
        param_3 = param_5;
      }
      local_48 = pfVar1 + param_4;
      fVar8 = (float)VectorUnsignedToFloat((uint)*param_3,(byte)(in_fpscr >> 0x16) & 3);
      *pfVar1 = fVar8 / 255.0;
      if (param_4 != 1) {
        iVar6 = param_4 - 1;
        iVar3 = 4;
        do {
          param_3 = param_3 + 1;
          iVar6 = iVar6 + -1;
          fVar8 = (float)VectorUnsignedToFloat((uint)*param_3,(byte)(in_fpscr >> 0x16) & 3);
          pfVar1 = (float *)((int)local_4c + iVar3);
          iVar3 = iVar3 + 4;
          *pfVar1 = fVar8 / 255.0;
        } while (iVar6 != 0);
      }
      local_60 = (ulonglong)param_4 * 2000000;
      local_68[1] = 0;
      pfStack_54 = local_4c;
      local_68[0] = 0x3b9d6dc9;
      local_58 = param_4;
      uVar9 = FUN_002780b0(*(undefined4 *)(param_1 + 4));
      uVar2 = xrApplyHapticFeedback((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),local_40,local_68);
      if (0x7fffffff < uVar2) {
        FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",
                     "Haptic playback (%u samples) failed with OpenXR error %d.",param_4,uVar2);
      }
      if (local_4c != (float *)0x0) {
        local_48 = local_4c;
        __wrap__ZdlPv();
      }
      return;
    }
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",
               "%s:%d: Invariant failure (%s).0-length haptic buffer is a no-op.. Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x54a,"samples > 0");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 001dd848  FUN_001dd848  size=48

void FUN_001dd848(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_3[1] - *param_3;
  iVar2 = iVar1 >> 2;
  if (0x19 < (uint)(iVar2 * -0x49249249)) {
    if (iVar1 != 0x2d8) {
      param_3[1] = *param_3 + 0x2d8;
    }
    return;
  }
  FUN_001e0ea0(param_3,iVar2 * 0x49249249 + 0x1a);
  return;
}


// ==== 001dd878  FUN_001dd878  size=334

void FUN_001dd878(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auStack_50 [4];
  uint *local_4c;
  int local_48 [2];
  uint local_40 [2];
  char *local_38;
  
  uVar4 = FUN_00278422(*(undefined4 *)(param_1 + 4));
  uVar5 = FUN_002780b0(*(undefined4 *)(param_1 + 4));
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar1 = FUN_001eaf74("/user/hand/right",uVar3,(int)uVar5,uVar3,uVar4);
  local_38 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_38,"/user/hand/right",0x11);
  local_40[1] = 0x10;
  local_4c = local_40;
  local_40[0] = 0x21;
  FUN_00195520(local_48,param_1 + 0x568,local_4c,&DAT_000d3f43,&local_4c,auStack_50);
  *(int *)(local_48[0] + 0x14) = iVar1;
  if ((local_40[0] & 1) != 0) {
    __wrap__ZdlPv(local_38);
  }
  uVar2 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),"currentInteractionProfile");
  uVar2 = FUN_005051bc(uVar2,"/user/hand/right");
  FUN_00502240(local_40,(&PTR_s_unknown_0057f144)[iVar1]);
  FUN_005028b4(uVar2,local_40);
  FUN_005027f0(local_40);
  iVar1 = FUN_001eaf74("/user/hand/left",extraout_r1,(int)uVar5,uVar3,uVar4);
  local_38 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_38,"/user/hand/left",0x10);
  local_40[1] = 0xf;
  local_40[0] = 0x11;
  local_4c = local_40;
  FUN_00195520(local_48,param_1 + 0x568,local_40,&DAT_000d3f43,&local_4c,auStack_50);
  *(int *)(local_48[0] + 0x14) = iVar1;
  if ((local_40[0] & 1) != 0) {
    __wrap__ZdlPv(local_38);
  }
  uVar3 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),"currentInteractionProfile");
  uVar3 = FUN_005051bc(uVar3,"/user/hand/left");
  FUN_00502240(local_40,(&PTR_s_unknown_0057f144)[iVar1]);
  FUN_005028b4(uVar3,local_40);
  FUN_005027f0(local_40);
  return;
}


// ==== 001dda10  FUN_001dda10  size=798

void FUN_001dda10(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  bool bVar16;
  double dVar17;
  undefined8 uVar18;
  
  dVar17 = *(double *)(param_2 + 0x110);
  if (dVar17 != (double)CONCAT44(param_4,param_3)) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",
                 "%s:%d: Invariant failure (%s).Shaka Process() was before Frame with predictedDisplayTimeInSeconds %f and lastPredictedDisplayTimeInSeconds %f. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x583,
                 "predictedDisplayTimeInSeconds == lastPredictedDisplayTimeInSeconds");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  piVar15 = *(int **)(param_2 + 0x14);
  piVar6 = *(int **)(param_2 + 0x18);
  param_1[2] = 0;
  piVar9 = param_1 + 1;
  *piVar9 = 0;
  *param_1 = (int)piVar9;
  if (piVar15 == piVar6) {
    uVar14 = 0;
  }
  else {
    uVar14 = 0;
    do {
      iVar10 = *piVar15;
      uVar7 = (undefined4)((ulonglong)dVar17 >> 0x20);
      if (*(int *)(iVar10 + 0x44) == 1) {
        piVar13 = (int *)(param_2 + 0x40);
        if (*(char *)(iVar10 + 0x40) == '\0') {
          piVar13 = (int *)(param_2 + 0x38);
        }
        if (*(char *)(param_2 + 0x5bc) == '\0') {
          bVar16 = false;
        }
        else {
          bVar16 = *(char *)(iVar10 + 0xc9) != '\0';
        }
        FUN_001de38c(param_2,bVar16,SUB84(dVar17,0),uVar7,piVar13,bVar16,
                     *(undefined1 *)(iVar10 + 200));
        piVar12 = piVar9;
        piVar11 = piVar9;
        if ((int *)*piVar9 == (int *)0x0) {
LAB_001ddbc8:
          iVar10 = *piVar12;
        }
        else {
          uVar2 = *(uint *)(*piVar13 + 8);
          uVar4 = *(uint *)(*piVar13 + 0xc);
          piVar1 = (int *)*piVar9;
          do {
            while( true ) {
              piVar11 = piVar1;
              uVar8 = *(uint *)(piVar11[4] + 8);
              uVar5 = *(uint *)(piVar11[4] + 0xc);
              if (uVar4 <= uVar5 && (uint)(uVar8 <= uVar2) <= uVar4 - uVar5) break;
              if (uVar4 < uVar5 || uVar5 - uVar4 < (uint)(uVar2 <= uVar8)) goto LAB_001ddbc8;
              piVar12 = piVar11 + 1;
              piVar1 = (int *)*piVar12;
              if ((int *)*piVar12 == (int *)0x0) goto LAB_001ddbc8;
            }
            piVar12 = piVar11;
            piVar1 = (int *)*piVar11;
          } while ((int *)*piVar11 != (int *)0x0);
          iVar10 = *piVar11;
        }
        if (iVar10 == 0) {
          puVar3 = (undefined4 *)__wrap__Znwj(0x18);
          iVar10 = piVar13[1];
          puVar3[4] = *piVar13;
          puVar3[5] = iVar10;
          if (iVar10 != 0) {
            piVar13 = (int *)(iVar10 + 4);
            do {
              ExclusiveAccess(piVar13);
              bVar16 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar16);
            *piVar13 = *piVar13 + 1;
          }
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3[2] = piVar11;
          *piVar12 = (int)puVar3;
          if (*(int *)*param_1 != 0) {
            *param_1 = *(int *)*param_1;
            puVar3 = (undefined4 *)*piVar12;
          }
          FUN_001a706e(param_1[1],puVar3);
          param_1[2] = param_1[2] + 1;
        }
        uVar14 = uVar14 | 2;
      }
      else if (*(int *)(iVar10 + 0x44) == 0) {
        piVar13 = (int *)(param_2 + 0x30);
        if (*(char *)(iVar10 + 0x40) == '\0') {
          piVar13 = (int *)(param_2 + 0x28);
        }
        FUN_001ddd54(param_2,*(char *)(iVar10 + 0x40),SUB84(dVar17,0),uVar7,piVar13,iVar10);
        piVar11 = piVar9;
        piVar12 = piVar9;
        if ((int *)*piVar9 == (int *)0x0) {
LAB_001ddb76:
          iVar10 = *piVar12;
        }
        else {
          uVar2 = *(uint *)(*piVar13 + 8);
          uVar4 = *(uint *)(*piVar13 + 0xc);
          piVar1 = (int *)*piVar9;
          do {
            while( true ) {
              piVar11 = piVar1;
              uVar8 = *(uint *)(piVar11[4] + 8);
              uVar5 = *(uint *)(piVar11[4] + 0xc);
              if (uVar4 <= uVar5 && (uint)(uVar8 <= uVar2) <= uVar4 - uVar5) break;
              if (uVar4 < uVar5 || uVar5 - uVar4 < (uint)(uVar2 <= uVar8)) goto LAB_001ddb76;
              piVar12 = piVar11 + 1;
              piVar1 = (int *)*piVar12;
              if ((int *)*piVar12 == (int *)0x0) goto LAB_001ddb76;
            }
            piVar1 = (int *)*piVar11;
            piVar12 = piVar11;
          } while ((int *)*piVar11 != (int *)0x0);
          iVar10 = *piVar11;
        }
        if (iVar10 == 0) {
          puVar3 = (undefined4 *)__wrap__Znwj(0x18);
          iVar10 = piVar13[1];
          puVar3[4] = *piVar13;
          puVar3[5] = iVar10;
          if (iVar10 != 0) {
            piVar13 = (int *)(iVar10 + 4);
            do {
              ExclusiveAccess(piVar13);
              bVar16 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar16);
            *piVar13 = *piVar13 + 1;
          }
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3[2] = piVar11;
          *piVar12 = (int)puVar3;
          if (*(int *)*param_1 != 0) {
            *param_1 = *(int *)*param_1;
            puVar3 = (undefined4 *)*piVar12;
          }
          FUN_001a706e(param_1[1],puVar3);
          param_1[2] = param_1[2] + 1;
        }
        uVar14 = uVar14 | 1;
      }
      piVar15 = piVar15 + 2;
    } while (piVar15 != piVar6);
  }
  uVar18 = FUN_003828d4(*(undefined4 *)(param_2 + 0x6c0));
  if ((int)uVar18 != 0) {
    FUN_001dec34(param_2,(int)((ulonglong)uVar18 >> 0x20),SUB84(dVar17,0),
                 (int)((ulonglong)dVar17 >> 0x20),param_1);
    piVar6 = piVar9;
    if ((int *)*piVar9 == (int *)0x0) {
LAB_001ddc68:
      iVar10 = *piVar6;
    }
    else {
      uVar2 = *(uint *)(*(int *)(param_2 + 0x48) + 8);
      uVar4 = *(uint *)(*(int *)(param_2 + 0x48) + 0xc);
      piVar15 = (int *)*piVar9;
      do {
        while( true ) {
          piVar9 = piVar15;
          uVar8 = *(uint *)(piVar9[4] + 8);
          uVar5 = *(uint *)(piVar9[4] + 0xc);
          if (uVar4 <= uVar5 && (uint)(uVar8 <= uVar2) <= uVar4 - uVar5) break;
          if (uVar4 < uVar5 || uVar5 - uVar4 < (uint)(uVar2 <= uVar8)) goto LAB_001ddc68;
          piVar6 = piVar9 + 1;
          piVar15 = (int *)*piVar6;
          if ((int *)*piVar6 == (int *)0x0) goto LAB_001ddc68;
        }
        piVar15 = (int *)*piVar9;
        piVar6 = piVar9;
      } while ((int *)*piVar9 != (int *)0x0);
      iVar10 = *piVar9;
    }
    if (iVar10 == 0) {
      puVar3 = (undefined4 *)__wrap__Znwj(0x18);
      iVar10 = *(int *)(param_2 + 0x4c);
      puVar3[4] = *(undefined4 *)(param_2 + 0x48);
      puVar3[5] = iVar10;
      if (iVar10 != 0) {
        piVar15 = (int *)(iVar10 + 4);
        do {
          ExclusiveAccess(piVar15);
          bVar16 = (bool)hasExclusiveAccess(piVar15);
        } while (!bVar16);
        *piVar15 = *piVar15 + 1;
      }
      puVar3[2] = piVar9;
      *puVar3 = 0;
      puVar3[1] = 0;
      *piVar6 = (int)puVar3;
      if (*(int *)*param_1 != 0) {
        *param_1 = *(int *)*param_1;
        puVar3 = (undefined4 *)*piVar6;
      }
      FUN_001a706e(param_1[1],puVar3);
      param_1[2] = param_1[2] + 1;
    }
  }
  if (((uVar14 & 1) != 0) && ((*(ushort *)(param_2 + 0xb0) & 1) == 0)) {
    *(undefined1 *)(*(int *)(param_2 + 0x28) + 0x10) = 1;
    *(undefined1 *)(*(int *)(param_2 + 0x30) + 0x10) = 1;
  }
  if (((int)(uVar14 << 0x1e) < 0) && (-1 < (int)((uint)*(ushort *)(param_2 + 0xb0) << 0x1e))) {
    *(undefined1 *)(*(int *)(param_2 + 0x38) + 0x10) = 1;
    *(undefined1 *)(*(int *)(param_2 + 0x40) + 0x10) = 1;
  }
  *(short *)(param_2 + 0xb0) = (short)uVar14;
  return;
}


// ==== 001ddd54  FUN_001ddd54  size=1454

void FUN_001ddd54(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int *in_stack_00000000;
  int in_stack_00000004;
  undefined4 local_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_c0;
  int *local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  
  if (*(short *)*in_stack_00000000 != 2) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",
                 "%s:%d: Invariant failure (%s).Device is not a OculusController. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x5b6,
                 "controllerDevice->deviceType == ShakaDevice::Type::OculusController");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  fVar9 = *(float *)(in_stack_00000004 + 8);
  fVar17 = *(float *)(in_stack_00000004 + 0x14);
  fVar11 = *(float *)(in_stack_00000004 + 0xc);
  local_100 = *(float *)(in_stack_00000004 + 0x10);
  local_f4 = *(float *)(in_stack_00000004 + 0x18);
  local_d4 = *(undefined4 *)(in_stack_00000004 + 0x20);
  fVar14 = fVar17 * fVar17 - fVar9 * fVar9;
  local_c4 = 0x3f800000;
  fVar12 = fVar11 * fVar11;
  local_f8 = fVar9 * local_100 + fVar11 * fVar17;
  local_cc = 0;
  local_e0 = fVar9 * local_100 - fVar11 * fVar17;
  local_d0 = 0;
  local_e4 = *(float *)(in_stack_00000004 + 0x1c) + *(float *)(param_1 + 0xf4);
  local_c8 = 0;
  local_dc = fVar11 * local_100 + fVar9 * fVar17;
  local_e8 = fVar11 * local_100 - fVar9 * fVar17;
  local_f0 = fVar9 * fVar11 + local_100 * fVar17;
  local_fc = fVar9 * fVar11 - local_100 * fVar17;
  local_100 = local_100 * local_100;
  local_dc = local_dc + local_dc;
  local_e0 = local_e0 + local_e0;
  local_e8 = local_e8 + local_e8;
  local_f0 = local_f0 + local_f0;
  local_f8 = local_f8 + local_f8;
  local_fc = local_fc + local_fc;
  local_d8 = local_100 + (fVar14 - fVar12);
  local_ec = (fVar12 + fVar14) - local_100;
  local_100 = ((fVar9 * fVar9 + fVar17 * fVar17) - fVar12) - local_100;
  FUN_001a6c6c(&local_c0,param_1 + 0xb4,&local_100);
  FUN_001c4184(&local_7c,&local_c0);
  iVar2 = *in_stack_00000000;
  *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(in_stack_00000004 + 0x3c);
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined1 *)(*in_stack_00000000 + 0x10) = *(undefined1 *)(in_stack_00000004 + 0xf1);
  pfVar4 = *(float **)(*in_stack_00000000 + 0x14);
  if (*(float **)(*in_stack_00000000 + 0x18) != pfVar4) {
    uVar10 = 0x3f800000;
    *pfVar4 = local_7c;
    pfVar4[1] = local_78;
    pfVar4[2] = local_74;
    pfVar4[3] = local_70;
    pfVar4[4] = local_6c;
    pfVar4[5] = local_68;
    pfVar4[6] = local_64;
    uVar13 = 0x3f800000;
    if (*(char *)(in_stack_00000004 + 0xf1) == '\0') {
      uVar13 = VectorUnsignedToFloat
                         ((uint)*(byte *)(in_stack_00000004 + 0xec),(byte)(in_fpscr >> 0x16) & 3);
    }
    **(undefined4 **)(*in_stack_00000000 + 0x3c) = uVar13;
    if (*(char *)(in_stack_00000004 + 0xdd) == '\0') {
      uVar10 = 0;
      in_fpscr = in_fpscr & 0xfffffff | (uint)(*(float *)(in_stack_00000004 + 0xe8) == 1.0) << 0x1e;
      if ((byte)(in_fpscr >> 0x1e) != 0) {
        uVar10 = 0x3f800000;
      }
    }
    *(undefined4 *)(*(int *)(*in_stack_00000000 + 0x3c) + 4) = uVar10;
    uVar10 = VectorUnsignedToFloat
                       ((uint)*(byte *)(in_stack_00000004 + 0xee),(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(*(int *)(*in_stack_00000000 + 0x3c) + 8) = uVar10;
    uVar10 = VectorUnsignedToFloat
                       ((uint)*(byte *)(in_stack_00000004 + 0xef),(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(*(int *)(*in_stack_00000000 + 0x3c) + 0xc) = uVar10;
    uVar10 = VectorUnsignedToFloat
                       ((uint)*(byte *)(in_stack_00000004 + 0xf0),(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(*(int *)(*in_stack_00000000 + 0x3c) + 0x10) = uVar10;
    *(undefined4 *)(*(int *)(*in_stack_00000000 + 0x3c) + 0x14) =
         *(undefined4 *)(in_stack_00000004 + 0xe0);
    *(undefined4 *)(*(int *)(*in_stack_00000000 + 0x3c) + 0x18) =
         *(undefined4 *)(in_stack_00000004 + 0xe8);
    uVar10 = VectorUnsignedToFloat
                       ((uint)*(byte *)(in_stack_00000004 + 0xec),(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(*(int *)(*in_stack_00000000 + 0x3c) + 0x1c) = uVar10;
    **(undefined4 **)(*in_stack_00000000 + 0x48) = *(undefined4 *)(in_stack_00000004 + 0x14c);
    *(undefined4 *)(*(int *)(*in_stack_00000000 + 0x48) + 4) =
         *(undefined4 *)(in_stack_00000004 + 0x150);
    if (*(int *)(param_1 + 0x5ac) == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",
                   "%s:%d: Invariant failure (%s).No pose provider set!. Check caller.",
                   "arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x5d3,
                   "poseProvider != nullptr");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar7 = *in_stack_00000000;
    iVar2 = *(int *)(iVar7 + 0x20);
    for (iVar8 = *(int *)(iVar7 + 0x24); iVar8 != iVar2; iVar8 = iVar8 + -8) {
      piVar6 = *(int **)(iVar8 + -4);
      if (piVar6 != (int *)0x0) {
        piVar3 = piVar6 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar5 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 0) {
          (**(code **)(*piVar6 + 8))(piVar6);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
    }
    *(int *)(iVar7 + 0x24) = iVar2;
    (**(code **)(**(int **)(param_1 + 0x5ac) + 8))
              (&local_100,*(int **)(param_1 + 0x5ac),0,*(undefined1 *)(in_stack_00000004 + 0x40));
    iVar2 = 0xa8;
    if (*(int *)(*in_stack_00000000 + 0x60) == 1) {
      iVar2 = 0xa0;
    }
    fVar9 = *(float *)(param_1 + iVar2);
    piVar6 = (int *)((float *)(param_1 + iVar2))[1];
    if (piVar6 != (int *)0x0) {
      piVar3 = piVar6 + 1;
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
    }
    local_90 = 0;
    uStack_8c = 0;
    local_88 = 0;
    local_84 = 0x3f800000;
    fVar20 = (local_7c * 0.0 + local_70 * local_f0 + local_78 * local_e8) - local_74 * local_ec;
    fVar14 = ((local_70 * 0.0 - local_7c * local_f0) - local_78 * local_ec) - local_74 * local_e8;
    fVar18 = (local_70 * local_100 + local_7c * local_f4 + local_78 * local_f8) -
             local_74 * local_fc;
    fVar19 = ((local_70 * local_f4 - local_7c * local_100) - local_78 * local_fc) -
             local_74 * local_f8;
    fVar15 = local_74 * local_100 +
             local_78 * local_f4 + (local_70 * local_fc - local_7c * local_f8);
    local_c0 = local_74 * local_f4 +
               ((local_70 * local_f8 + local_7c * local_fc) - local_78 * local_100);
    fVar12 = local_74 * 0.0 + ((local_7c * local_ec + local_70 * local_e8) - local_78 * local_f0);
    fVar11 = local_74 * local_f0 + local_78 * 0.0 + (local_70 * local_ec - local_7c * local_e8);
    fVar17 = fVar15 * fVar15;
    fVar16 = fVar19 * fVar19 - fVar18 * fVar18;
    local_9c = fVar18 * fVar19 + fVar15 * local_c0;
    local_a8 = fVar15 * local_c0 - fVar18 * fVar19;
    local_a0 = fVar18 * local_c0 - fVar19 * fVar15;
    local_b8 = fVar19 * fVar15 + fVar18 * local_c0;
    local_b0 = fVar18 * fVar15 + fVar19 * local_c0;
    local_9c = local_9c + local_9c;
    fVar15 = fVar18 * fVar15 - fVar19 * local_c0;
    local_c0 = local_c0 * local_c0;
    local_a0 = local_a0 + local_a0;
    local_bc = (int *)(fVar15 + fVar15);
    local_a8 = local_a8 + local_a8;
    local_b0 = local_b0 + local_b0;
    local_b8 = local_b8 + local_b8;
    local_98 = local_c0 + (fVar16 - fVar17);
    local_ac = (fVar16 + fVar17) - local_c0;
    local_c0 = ((fVar18 * fVar18 + fVar19 * fVar19) - fVar17) - local_c0;
    local_94 = local_64 +
               local_70 * fVar12 + local_7c * fVar11 + (-(local_78 * fVar20) - local_74 * fVar14);
    local_a4 = local_68 +
               ((local_70 * fVar11 + (local_74 * fVar20 - local_78 * fVar14)) - local_7c * fVar12);
    local_b4 = local_6c +
               local_78 * fVar12 + ((local_70 * fVar20 - local_7c * fVar14) - local_74 * fVar11);
    FUN_001c4184(&local_11c,&local_c0);
    FUN_0021917c(fVar9,local_11c,uStack_118,uStack_114,local_110,uStack_10c,local_108,uStack_104);
    iVar2 = *in_stack_00000000;
    pfVar4 = *(float **)(iVar2 + 0x24);
    if (pfVar4 < *(float **)(iVar2 + 0x28)) {
      *pfVar4 = fVar9;
      pfVar4[1] = (float)piVar6;
      *(float **)(iVar2 + 0x24) = pfVar4 + 2;
    }
    else {
      local_c0 = fVar9;
      local_bc = piVar6;
      FUN_001c61f8(iVar2 + 0x20,&local_c0);
      if (local_bc != (int *)0x0) {
        piVar6 = local_bc + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar6);
          iVar2 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 0) {
          (**(code **)(*local_bc + 8))(local_bc);
          std::__ndk1::__shared_weak_count::__release_weak();
          return;
        }
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
}


// ==== 001de38c  FUN_001de38c  size=2098

void FUN_001de38c(int param_1)

{
  char cVar1;
  short *psVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  int *piVar13;
  float *pfVar14;
  int iVar15;
  undefined1 *puVar16;
  float *pfVar17;
  int iVar18;
  float *pfVar19;
  bool bVar20;
  bool bVar21;
  uint in_fpscr;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  int *in_stack_00000000;
  int in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  undefined4 local_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  undefined4 local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c4;
  int *local_c0;
  undefined1 auStack_84 [28];
  
  psVar2 = (short *)*in_stack_00000000;
  if (*psVar2 != 3) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",
                 "%s:%d: Invariant failure (%s).Device is not a TrackedHand. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x5ea);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *(undefined4 *)(psVar2 + 4) = *(undefined4 *)(in_stack_0000000c + 0x3c);
  psVar2[6] = 0;
  psVar2[7] = 0;
  *(undefined1 *)(*in_stack_00000000 + 0x10) = *(undefined1 *)(in_stack_0000000c + 0x7a);
  *(undefined4 *)(*in_stack_00000000 + 0x18) = *(undefined4 *)(*in_stack_00000000 + 0x14);
  iVar18 = *in_stack_00000000;
  iVar12 = *(int *)(iVar18 + 0x20);
  for (iVar15 = *(int *)(iVar18 + 0x24); iVar15 != iVar12; iVar15 = iVar15 + -8) {
    piVar13 = *(int **)(iVar15 + -4);
    if (piVar13 != (int *)0x0) {
      piVar7 = piVar13 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar5 = *piVar7;
        bVar21 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar21);
      *piVar7 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 == 0) {
        (**(code **)(*piVar13 + 8))(piVar13);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
  }
  *(int *)(iVar18 + 0x24) = iVar12;
  iVar12 = *in_stack_00000000;
  piVar13 = *(int **)(iVar12 + 0x30);
  *(undefined4 *)(iVar12 + 0x2c) = 0;
  *(undefined4 *)(iVar12 + 0x30) = 0;
  if (piVar13 != (int *)0x0) {
    piVar7 = piVar13 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar12 = *piVar7;
      bVar21 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar21);
    *piVar7 = iVar12 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar12 == 0) {
      (**(code **)(*piVar13 + 8))(piVar13);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  iVar12 = *in_stack_00000000;
  piVar13 = *(int **)(iVar12 + 0x38);
  *(undefined4 *)(iVar12 + 0x34) = 0;
  *(undefined4 *)(iVar12 + 0x38) = 0;
  if (piVar13 == (int *)0x0) {
LAB_001de472:
    cVar1 = *(char *)(in_stack_0000000c + 0x7b);
  }
  else {
    piVar7 = piVar13 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar12 = *piVar7;
      bVar21 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar21);
    *piVar7 = iVar12 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar12 != 0) goto LAB_001de472;
    (**(code **)(*piVar13 + 8))(piVar13);
    std::__ndk1::__shared_weak_count::__release_weak();
    cVar1 = *(char *)(in_stack_0000000c + 0x7b);
  }
  if (cVar1 != '\0') {
    fVar22 = *(float *)(in_stack_0000000c + 8);
    fVar26 = *(float *)(in_stack_0000000c + 0x14);
    iVar15 = param_1 + 0xb4;
    fVar23 = *(float *)(in_stack_0000000c + 0xc);
    local_108 = *(float *)(in_stack_0000000c + 0x10);
    local_fc = *(undefined4 *)(in_stack_0000000c + 0x18);
    local_ec = *(float *)(in_stack_0000000c + 0x1c);
    local_dc = *(undefined4 *)(in_stack_0000000c + 0x20);
    fVar25 = fVar26 * fVar26 - fVar22 * fVar22;
    local_d8 = 0;
    local_d4 = 0;
    local_d0 = 0;
    local_e4 = fVar26 * fVar22 + fVar23 * local_108;
    fVar24 = fVar23 * fVar23;
    local_f0 = fVar23 * local_108 - fVar26 * fVar22;
    local_e8 = fVar22 * local_108 - fVar26 * fVar23;
    local_cc = 0x3f800000;
    local_f8 = fVar22 * fVar23 + fVar26 * local_108;
    local_100 = fVar26 * fVar23 + fVar22 * local_108;
    local_104 = fVar22 * fVar23 - fVar26 * local_108;
    local_108 = local_108 * local_108;
    local_e4 = local_e4 + local_e4;
    local_e8 = local_e8 + local_e8;
    local_f0 = local_f0 + local_f0;
    local_f8 = local_f8 + local_f8;
    local_100 = local_100 + local_100;
    local_104 = local_104 + local_104;
    local_e0 = (fVar25 - fVar24) + local_108;
    local_f4 = (fVar25 + fVar24) - local_108;
    local_108 = ((fVar26 * fVar26 + fVar22 * fVar22) - fVar24) - local_108;
    FUN_001a6c6c(&local_c4,iVar15,&local_108);
    FUN_001c4184(auStack_84,&local_c4);
    FUN_001dedac(*in_stack_00000000 + 0x14,auStack_84);
    iVar18 = *(int *)(in_stack_0000000c + 0x9c);
    for (iVar12 = *(int *)(in_stack_0000000c + 0x98); iVar12 != iVar18; iVar12 = iVar12 + 0x1c) {
      FUN_001dedac(*in_stack_00000000 + 0x14,iVar12);
    }
    iVar12 = 0x8c;
    if (*(int *)(*in_stack_00000000 + 0x60) == 1) {
      iVar12 = 0x88;
    }
    puVar16 = *(undefined1 **)(param_1 + iVar12);
    if (in_stack_00000004 == 0) {
      *puVar16 = 0;
    }
    else {
      uVar6 = *(undefined4 *)(puVar16 + 0x10);
      iVar12 = *(int *)(puVar16 + 0x14);
      *puVar16 = 1;
      iVar18 = *in_stack_00000000;
      if (iVar12 != 0) {
        piVar13 = (int *)(iVar12 + 4);
        do {
          ExclusiveAccess(piVar13);
          bVar21 = (bool)hasExclusiveAccess(piVar13);
        } while (!bVar21);
        *piVar13 = *piVar13 + 1;
      }
      piVar13 = *(int **)(iVar18 + 0x30);
      *(undefined4 *)(iVar18 + 0x2c) = uVar6;
      *(int *)(iVar18 + 0x30) = iVar12;
      if (piVar13 != (int *)0x0) {
        piVar7 = piVar13 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar7);
          iVar12 = *piVar7;
          bVar21 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar21);
        *piVar7 = iVar12 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar12 == 0) {
          (**(code **)(*piVar13 + 8))(piVar13);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      uVar6 = *(undefined4 *)(puVar16 + 0x20);
      iVar12 = *(int *)(puVar16 + 0x24);
      iVar18 = *in_stack_00000000;
      if (iVar12 != 0) {
        piVar13 = (int *)(iVar12 + 4);
        do {
          ExclusiveAccess(piVar13);
          bVar21 = (bool)hasExclusiveAccess(piVar13);
        } while (!bVar21);
        *piVar13 = *piVar13 + 1;
      }
      piVar13 = *(int **)(iVar18 + 0x38);
      *(undefined4 *)(iVar18 + 0x34) = uVar6;
      *(int *)(iVar18 + 0x38) = iVar12;
      if (piVar13 != (int *)0x0) {
        piVar7 = piVar13 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar7);
          iVar12 = *piVar7;
          bVar21 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar21);
        *piVar7 = iVar12 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar12 == 0) {
          (**(code **)(*piVar13 + 8))(piVar13);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
    }
    iVar12 = *(int *)(in_stack_0000000c + 0x98);
    if ((uint)((*(int *)(in_stack_0000000c + 0x9c) - iVar12 >> 2) * -0x49249249) < 0xb) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
    }
    fVar22 = *(float *)(in_stack_0000000c + 8);
    fVar27 = *(float *)(in_stack_0000000c + 0x14);
    fVar23 = *(float *)(in_stack_0000000c + 0xc);
    local_108 = *(float *)(in_stack_0000000c + 0x10);
    fVar29 = *(float *)(iVar12 + 0x118);
    fVar28 = *(float *)(iVar12 + 0x11c);
    fVar31 = *(float *)(iVar12 + 0x120);
    fVar30 = *(float *)(iVar12 + 0x124);
    fVar25 = *(float *)(iVar12 + 0x128);
    fVar32 = *(float *)(iVar12 + 300);
    fVar26 = fVar27 * fVar27 - fVar22 * fVar22;
    fVar33 = *(float *)(iVar12 + 0x130);
    local_fc = *(undefined4 *)(in_stack_0000000c + 0x18);
    local_ec = *(float *)(in_stack_0000000c + 0x1c);
    local_dc = *(undefined4 *)(in_stack_0000000c + 0x20);
    local_e4 = fVar27 * fVar22 + fVar23 * local_108;
    fVar24 = fVar23 * fVar23;
    local_f0 = fVar23 * local_108 - fVar27 * fVar22;
    local_e8 = fVar22 * local_108 - fVar27 * fVar23;
    local_f8 = fVar22 * fVar23 + fVar27 * local_108;
    local_d8 = 0;
    local_d4 = 0;
    local_100 = fVar27 * fVar23 + fVar22 * local_108;
    local_d0 = 0;
    local_104 = fVar22 * fVar23 - fVar27 * local_108;
    local_108 = local_108 * local_108;
    local_cc = 0x3f800000;
    local_e4 = local_e4 + local_e4;
    local_e8 = local_e8 + local_e8;
    local_f0 = local_f0 + local_f0;
    fVar23 = *(float *)(in_stack_0000000c + 0x70);
    local_f8 = local_f8 + local_f8;
    local_100 = local_100 + local_100;
    local_104 = local_104 + local_104;
    local_e0 = (fVar26 - fVar24) + local_108;
    local_f4 = (fVar26 + fVar24) - local_108;
    local_108 = ((fVar27 * fVar27 + fVar22 * fVar22) - fVar24) - local_108;
    FUN_001a6c6c(&local_c4,iVar15,&local_108);
    FUN_001c4184(&local_124,&local_c4);
    fVar25 = fVar25 * fVar23;
    fVar33 = fVar33 * fVar23;
    fVar32 = fVar32 * fVar23;
    fVar23 = ((local_118 * 0.0 - fVar25 * local_124) - fVar32 * local_120) - fVar33 * local_11c;
    fVar26 = (fVar25 * local_118 + local_124 * 0.0 + fVar33 * local_120) - fVar32 * local_11c;
    fVar22 = fVar25 * local_11c + local_120 * 0.0 + (fVar32 * local_118 - fVar33 * local_124);
    fVar24 = local_11c * 0.0 + ((fVar33 * local_118 + fVar32 * local_124) - fVar25 * local_120);
    local_13c = fVar29 * local_11c + fVar30 * local_120 + (fVar28 * local_118 - fVar31 * local_124);
    local_134 = ((fVar30 * local_118 - fVar29 * local_124) - fVar28 * local_120) -
                fVar31 * local_11c;
    local_138 = fVar30 * local_11c +
                ((fVar31 * local_118 + fVar28 * local_124) - fVar29 * local_120);
    local_128 = local_10c +
                local_118 * fVar24 +
                local_124 * fVar22 + (-(local_120 * fVar26) - local_11c * fVar23);
    local_140 = (fVar29 * local_118 + fVar30 * local_124 + fVar31 * local_120) - fVar28 * local_11c;
    local_12c = local_110 +
                ((local_118 * fVar22 + (local_11c * fVar26 - local_120 * fVar23)) -
                local_124 * fVar24);
    local_130 = local_114 +
                local_120 * fVar24 +
                ((local_118 * fVar26 - local_124 * fVar23) - local_11c * fVar22);
    uVar3 = FUN_001deea0(puVar16,&local_130,&local_124);
    if (in_stack_00000008 != 0) {
      uVar3 = (uint)*(byte *)(in_stack_0000000c + 0x78);
    }
    if (in_stack_00000008 != 0 && uVar3 != 0) {
      iVar12 = 0x98;
      if (*(int *)(*in_stack_00000000 + 0x60) == 1) {
        iVar12 = 0x90;
      }
      uVar6 = *(undefined4 *)(param_1 + iVar12);
      piVar13 = (int *)((undefined4 *)(param_1 + iVar12))[1];
      if (piVar13 != (int *)0x0) {
        piVar7 = piVar13 + 1;
        do {
          ExclusiveAccess(piVar7);
          bVar21 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar21);
        *piVar7 = *piVar7 + 1;
      }
      if (*(char *)(param_1 + 0xf8) == '\0') {
        puVar4 = (undefined4 *)(in_stack_0000000c + 0x94);
        pfVar10 = (float *)(in_stack_0000000c + 0x90);
        puVar8 = (undefined4 *)(in_stack_0000000c + 0x8c);
        pfVar11 = (float *)(in_stack_0000000c + 0x88);
        pfVar17 = (float *)(in_stack_0000000c + 0x84);
        pfVar14 = (float *)(in_stack_0000000c + 0x80);
        pfVar19 = (float *)(in_stack_0000000c + 0x7c);
      }
      else {
        puVar4 = (undefined4 *)(in_stack_0000000c + 0xc4);
        pfVar10 = (float *)(in_stack_0000000c + 0xc0);
        puVar8 = (undefined4 *)(in_stack_0000000c + 0xbc);
        pfVar11 = (float *)(param_1 + 0x108);
        pfVar17 = (float *)(param_1 + 0x104);
        pfVar14 = (float *)(param_1 + 0x100);
        pfVar19 = (float *)(param_1 + 0xfc);
      }
      fVar22 = *pfVar11;
      fVar23 = *pfVar19;
      fVar24 = *pfVar14;
      local_108 = *pfVar17;
      local_dc = *puVar4;
      local_fc = *puVar8;
      fVar25 = fVar24 * fVar24;
      fVar26 = fVar22 * fVar22 - fVar23 * fVar23;
      local_e4 = fVar24 * local_108 + fVar23 * fVar22;
      local_d4 = 0;
      local_f0 = fVar24 * local_108 - fVar23 * fVar22;
      local_d8 = 0;
      local_d0 = 0;
      local_e8 = fVar23 * local_108 - fVar24 * fVar22;
      local_100 = fVar23 * local_108 + fVar24 * fVar22;
      local_104 = fVar23 * fVar24 - local_108 * fVar22;
      local_cc = 0x3f800000;
      local_f8 = fVar23 * fVar24 + local_108 * fVar22;
      local_e4 = local_e4 + local_e4;
      local_108 = local_108 * local_108;
      local_100 = local_100 + local_100;
      local_104 = local_104 + local_104;
      local_ec = *pfVar10 + *(float *)(param_1 + 0xf4);
      local_e8 = local_e8 + local_e8;
      local_f0 = local_f0 + local_f0;
      local_f8 = local_f8 + local_f8;
      local_e0 = local_108 + (fVar26 - fVar25);
      local_f4 = (fVar25 + fVar26) - local_108;
      local_108 = ((fVar23 * fVar23 + fVar22 * fVar22) - fVar25) - local_108;
      FUN_001a6c6c(&local_c4,iVar15,&local_108);
      FUN_001c4184(&local_15c,&local_c4);
      FUN_0021917c(uVar6,local_15c,uStack_158,uStack_154);
      iVar12 = *in_stack_00000000;
      puVar4 = *(undefined4 **)(iVar12 + 0x24);
      local_c4 = uVar6;
      local_c0 = piVar13;
      if (puVar4 < *(undefined4 **)(iVar12 + 0x28)) {
        *puVar4 = uVar6;
        puVar4[1] = piVar13;
        *(undefined4 **)(iVar12 + 0x24) = puVar4 + 2;
      }
      else {
        FUN_001c61f8(iVar12 + 0x20,&local_c4);
        if (local_c0 != (int *)0x0) {
          piVar13 = local_c0 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar13);
            iVar12 = *piVar13;
            bVar21 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar21);
          *piVar13 = iVar12 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar12 == 0) {
            (**(code **)(*local_c0 + 8))(local_c0);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
      }
    }
    uVar6 = VectorSignedToFloat((*(uint *)(in_stack_0000000c + 0x6c) & 7) >> 2,
                                (byte)(in_fpscr >> 0x16) & 3);
    **(undefined4 **)(*in_stack_00000000 + 0x3c) = uVar6;
    piVar7 = *(int **)(in_stack_0000000c + 0xb0);
    piVar13 = *(int **)(in_stack_0000000c + 0xb4);
    bVar21 = piVar7 <= piVar13;
    bVar20 = piVar13 != piVar7;
    if (bVar20) {
      piVar13 = *(int **)(*in_stack_00000000 + 0x3c);
      piVar7 = (int *)*piVar7;
    }
    if (bVar20) {
      piVar13[2] = (int)piVar7;
      piVar7 = *(int **)(in_stack_0000000c + 0xb0);
      piVar13 = (int *)(*(int *)(in_stack_0000000c + 0xb4) - (int)piVar7 >> 2);
      bVar21 = piVar13 != (int *)0x0;
    }
    if (bVar21 && (bVar20 && piVar13 != (int *)0x1)) {
      *(int *)(*(int *)(*in_stack_00000000 + 0x3c) + 0xc) = piVar7[1];
      iVar12 = *(int *)(in_stack_0000000c + 0xb0);
      uVar9 = *(int *)(in_stack_0000000c + 0xb4) - iVar12 >> 2;
      bVar20 = 1 < uVar9;
      bVar21 = uVar9 == 2;
      uVar3 = uVar9;
      if (2 < uVar9) {
        uVar3 = *(uint *)(*in_stack_00000000 + 0x3c);
        iVar12 = *(int *)(iVar12 + 8);
      }
      if (2 < uVar9) {
        *(int *)(uVar3 + 0x10) = iVar12;
        iVar12 = *(int *)(in_stack_0000000c + 0xb0);
        uVar3 = *(int *)(in_stack_0000000c + 0xb4) - iVar12 >> 2;
        bVar20 = 2 < uVar3;
        bVar21 = uVar3 == 3;
      }
      if (bVar20 && !bVar21) {
        *(undefined4 *)(*(int *)(*in_stack_00000000 + 0x3c) + 0x14) = *(undefined4 *)(iVar12 + 0xc);
        goto LAB_001de996;
      }
    }
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
  }
LAB_001de996:
  iVar12 = *(int *)(*in_stack_00000000 + 0x14);
  iVar15 = *(int *)(*in_stack_00000000 + 0x18);
  bVar21 = iVar12 != iVar15;
  if (bVar21) {
    iVar12 = iVar15 - iVar12;
  }
  if (!bVar21 || iVar12 == 0x2f4) {
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",
               "%s:%d: Invariant failure (%s).The Shaka hand device had an unexpected number of poses.. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x631);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 001dec34  FUN_001dec34  size=376

void FUN_001dec34(int param_1)

{
  short *psVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  int *in_stack_00000000;
  undefined4 local_28;
  undefined4 local_24;
  
  local_24 = 0;
  FUN_001c2444(*(int *)(param_1 + 0x48) + 0x3c,5,&local_24);
  local_28 = 0;
  FUN_001c2444(*(int *)(param_1 + 0x48) + 0x48,4,&local_28);
  piVar7 = (int *)*in_stack_00000000;
  do {
    while( true ) {
      if (piVar7 == in_stack_00000000 + 1) {
        return;
      }
      psVar1 = (short *)piVar7[4];
      piVar6 = (int *)piVar7[5];
      if (piVar6 != (int *)0x0) {
        piVar2 = piVar6 + 1;
        do {
          ExclusiveAccess(piVar2);
          bVar8 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar8);
        *piVar2 = *piVar2 + 1;
      }
      if (*psVar1 == 2) {
        iVar3 = *(int *)(psVar1 + 0x1e);
        if ((*(float *)(iVar3 + 8) == 1.0) || (*(float *)(iVar3 + 0x14) == 1.0)) {
          **(undefined4 **)(*(int *)(param_1 + 0x48) + 0x3c) = 0x3f800000;
          *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x48) + 0x3c) + 8) = 0x3f800000;
          iVar3 = *(int *)(psVar1 + 0x1e);
        }
        if (*(float *)(iVar3 + 0xc) == 1.0) {
          *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x48) + 0x3c) + 4) = 0x3f800000;
          *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x48) + 0x3c) + 0xc) = 0x3f800000;
          iVar3 = *(int *)(psVar1 + 0x1e);
        }
        if (*(float *)(iVar3 + 0x10) == 1.0) {
          *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x48) + 0x3c) + 0x10) = 0x3f800000;
        }
        pfVar5 = *(float **)(psVar1 + 0x24);
        pfVar4 = *(float **)(*(int *)(param_1 + 0x48) + 0x48);
        if (ABS(*pfVar4) < ABS(*pfVar5)) {
          *pfVar4 = *pfVar5;
          pfVar5 = *(float **)(psVar1 + 0x24);
          pfVar4 = *(float **)(*(int *)(param_1 + 0x48) + 0x48);
        }
        if (ABS(pfVar4[1]) < ABS(pfVar5[1])) {
          pfVar4[1] = pfVar5[1];
        }
      }
      if (piVar6 == (int *)0x0) break;
      piVar2 = piVar6 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar3 = *piVar2;
        bVar8 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar8);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 != 0) break;
      (**(code **)(*piVar6 + 8))(piVar6);
      std::__ndk1::__shared_weak_count::__release_weak();
      piVar6 = (int *)piVar7[1];
      if ((int *)piVar7[1] == (int *)0x0) goto LAB_001ded82;
LAB_001ded64:
      do {
        piVar7 = piVar6;
        piVar6 = (int *)*piVar7;
      } while ((int *)*piVar7 != (int *)0x0);
    }
    piVar6 = (int *)piVar7[1];
    if ((int *)piVar7[1] != (int *)0x0) goto LAB_001ded64;
LAB_001ded82:
    piVar6 = piVar7 + 2;
    bVar8 = (int *)*(int *)*piVar6 != piVar7;
    piVar7 = (int *)*piVar6;
    if (bVar8) {
      do {
        iVar3 = *piVar6;
        piVar6 = (int *)(iVar3 + 8);
        piVar7 = (int *)*piVar6;
      } while (*piVar7 != iVar3);
    }
  } while( true );
}


// ==== 001dedac  FUN_001dedac  size=240

void FUN_001dedac(undefined4 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  void *__src;
  size_t __n;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  puVar2 = (undefined8 *)param_1[1];
  if (puVar2 != (undefined8 *)param_1[2]) {
    uVar5 = *param_2;
    uVar6 = param_2[1];
    uVar7 = *(undefined8 *)((int)param_2 + 0x14);
    *(undefined8 *)((int)puVar2 + 0xc) = *(undefined8 *)((int)param_2 + 0xc);
    *(undefined8 *)((int)puVar2 + 0x14) = uVar7;
    *puVar2 = uVar5;
    puVar2[1] = uVar6;
    param_1[1] = (int)puVar2 + 0x1c;
    return;
  }
  __src = (void *)*param_1;
  __n = (int)puVar2 - (int)__src;
  iVar1 = (int)__n >> 2;
  uVar4 = iVar1 * -0x49249249 + 1;
  if (0x9249249 < uVar4) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  if (uVar4 <= (uint)(iVar1 * 0x6db6db6e)) {
    uVar4 = iVar1 * 0x6db6db6e;
  }
  if (0x4924923 < (uint)(iVar1 * -0x49249249)) {
    uVar4 = 0x9249249;
  }
  if (uVar4 == 0) {
    iVar3 = 0;
  }
  else {
    if (0x9249249 < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar3 = __wrap__Znwj(uVar4 * 0x1c);
  }
  uVar5 = *param_2;
  uVar6 = param_2[1];
  puVar2 = (undefined8 *)(iVar3 + iVar1 * 4);
  uVar7 = *(undefined8 *)((int)param_2 + 0x14);
  *(undefined8 *)((int)puVar2 + 0xc) = *(undefined8 *)((int)param_2 + 0xc);
  *(undefined8 *)((int)puVar2 + 0x14) = uVar7;
  *puVar2 = uVar5;
  puVar2[1] = uVar6;
  if (0 < (int)__n) {
    memcpy((void *)((int)puVar2 - __n),__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = (void *)((int)puVar2 - __n);
  param_1[1] = (int)puVar2 + 0x1c;
  param_1[2] = iVar3 + uVar4 * 0x1c;
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 001deea0  FUN_001deea0  size=128

void FUN_001deea0(int param_1,undefined8 *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  int local_40;
  int local_3c;
  undefined8 local_34;
  undefined8 uStack_2c;
  undefined8 local_24;
  undefined4 local_1c;
  
  piVar2 = *(int **)(param_1 + 0x10);
  uVar3 = *param_2;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 1);
  *(undefined8 *)(param_1 + 4) = uVar3;
  iVar1 = (**(code **)(*piVar2 + 0xf4))(piVar2);
  if (iVar1 != 0) {
    (**(code **)(*piVar2 + 0x100))(piVar2);
  }
  FUN_003cf910(&local_40,0);
  FUN_0021bd1e(&local_60,param_3);
  local_1c = local_48;
  local_34 = local_60;
  uStack_2c = uStack_58;
  local_24 = local_50;
  FUN_003cf882(*(undefined4 *)(param_1 + 0x18),&local_40);
  (**(code **)(**(int **)(param_1 + 0x28) + 8))();
  FUN_001e09c0(*(undefined4 *)(param_1 + 0x20));
  if (local_40 != 0) {
    local_3c = local_40;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 001def36  FUN_001def36  size=6

void FUN_001def36(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x5bc) = param_2;
  return;
}


// ==== 001def3c  FUN_001def3c  size=56

void FUN_001def3c(int param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_00278422(*(undefined4 *)(param_1 + 4));
  FUN_002780b0(*(undefined4 *)(param_1 + 4));
  uVar1 = (**(code **)(param_1 + 0x5a8))();
  FUN_0026d4d0((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),uVar1,
               "arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x684,1);
  return;
}


// ==== 0021fa44  FUN_0021fa44  size=954

void FUN_0021fa44(int param_1,undefined4 *param_2,uint *param_3)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar9;
  int *unaff_r4;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auStack_b4 [4];
  int *local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  uint *local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  int *local_88;
  int *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_44;
  undefined4 uStack_40;
  uint local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  uVar10 = *(uint *)(*(int *)(param_1 + 0x34) + 0x18);
  if (uVar10 != 0) {
    piVar14 = (int *)(*(int *)(param_1 + 0x34) + 0x14);
    uVar2 = uVar10 - (uVar10 >> 1 & 0x55555555);
    uVar13 = *param_3;
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      uVar12 = uVar10 - 1 & uVar13;
    }
    else {
      uVar12 = uVar13;
      if (uVar10 <= uVar13) {
        FUN_0057a3fc(uVar13,uVar10);
        uVar12 = extraout_r1;
      }
    }
    piVar3 = *(int **)(*piVar14 + uVar12 * 4);
    if (piVar3 != (int *)0x0) {
      unaff_r4 = (int *)*piVar3;
    }
    if (piVar3 != (int *)0x0 && unaff_r4 != (int *)0x0) {
      if (uVar2 < 2) {
        do {
          if (uVar13 == unaff_r4[1]) {
            if (unaff_r4[2] == uVar13) {
LAB_0021fb1a:
              local_a0 = param_3;
              FUN_0022061c(&local_88,piVar14,param_3,&DAT_000d76ac,&local_a0,&local_ac);
              piVar3 = (int *)local_88[3];
              piVar14 = (int *)local_88[4];
              if (piVar14 != (int *)0x0) {
                piVar4 = piVar14 + 1;
                do {
                  ExclusiveAccess(piVar4);
                  bVar1 = (bool)hasExclusiveAccess(piVar4);
                } while (!bVar1);
                *piVar4 = *piVar4 + 1;
              }
              if (*piVar3 == 0) {
                FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/InputSystem.cpp",
                             "%s:%d: Invariant failure (%s).Entity null for interactor with id: %i. Check caller."
                             ,"arvr/apps/SystemShell/Common/Shaka/cpp/InputSystem.cpp",0x82,
                             "entity != nullptr",*param_3);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              iVar5 = FUN_002570e8(&local_88,0);
              piVar4 = local_84;
              local_7c = 0x3f800000;
              *(undefined4 *)(iVar5 + 0x10) = 0;
              *(undefined4 *)(iVar5 + 0x14) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              *(undefined4 *)(iVar5 + 0x18) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              *(undefined4 *)(iVar5 + 0x1c) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              *(int *)(iVar5 + 0x34) = 0;
              *(undefined4 *)(iVar5 + 0x38) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              *(undefined4 *)(iVar5 + 0x3c) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              *(undefined4 *)(iVar5 + 0x40) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              local_68 = 0;
              uStack_64 = 0;
              local_58 = 0x3f800000;
              local_60 = 0x3f800000;
              uStack_5c = 0x3f800000;
              local_44 = 0;
              uStack_40 = 0;
              local_38 = 0;
              uStack_34 = 0;
              local_30 = 0;
              if (piVar14 != (int *)0x0) {
                piVar6 = piVar14 + 1;
                do {
                  ExclusiveAccess(piVar6);
                  bVar1 = (bool)hasExclusiveAccess(piVar6);
                } while (!bVar1);
                *piVar6 = *piVar6 + 1;
                do {
                  ExclusiveAccess(piVar6);
                  bVar1 = (bool)hasExclusiveAccess(piVar6);
                } while (!bVar1);
                *piVar6 = *piVar6 + 1;
              }
              local_88 = piVar3;
              piVar6 = piVar14;
              if (local_84 != (int *)0x0) {
                piVar7 = local_84 + 1;
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar7);
                  iVar9 = *piVar7;
                  bVar1 = (bool)hasExclusiveAccess(piVar7);
                } while (!bVar1);
                *piVar7 = iVar9 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar9 == 0) {
                  iVar9 = *local_84;
                  local_84 = piVar14;
                  (**(code **)(iVar9 + 8))(piVar4);
                  std::__ndk1::__shared_weak_count::__release_weak();
                  piVar6 = local_84;
                }
              }
              local_84 = piVar6;
              if (piVar14 != (int *)0x0) {
                piVar4 = piVar14 + 1;
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar4);
                  iVar9 = *piVar4;
                  bVar1 = (bool)hasExclusiveAccess(piVar4);
                } while (!bVar1);
                *piVar4 = iVar9 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar9 == 0) {
                  (**(code **)(*piVar14 + 8))(piVar14);
                  std::__ndk1::__shared_weak_count::__release_weak();
                }
              }
              local_80 = *(undefined4 *)(&DAT_000d7ef0 + param_3[1] * 4);
              uVar11 = *(undefined4 *)(*piVar3 + 0x148);
              uVar8 = FUN_0021bd98();
              iVar9 = FUN_00255c76(uVar11,uVar8,0);
              if (iVar9 != 0) {
                local_2c = *(undefined4 *)(iVar9 + 0x1c);
              }
              FUN_0021bd10(&local_a0,param_3 + 6);
              fVar17 = (float)param_3[2];
              fVar21 = (float)param_3[5];
              fVar22 = fVar17 * 0.0;
              fVar19 = (float)param_3[3];
              fVar23 = fVar21 * 0.0;
              fVar20 = (float)param_3[4];
              fVar24 = fVar19 * 0.0;
              fVar15 = fVar20 * 0.0;
              fVar16 = fVar20 + ((fVar23 - fVar22) - fVar24);
              fVar18 = ((fVar23 + fVar22) - fVar19) - fVar15;
              fVar23 = fVar15 + fVar23 + fVar17 + fVar24;
              fVar15 = fVar15 + ((fVar22 - fVar21) - fVar24);
              local_a4 = fVar21 * fVar15 + fVar17 * fVar23 + (-(fVar19 * fVar18) - fVar20 * fVar16);
              local_a8 = (fVar21 * fVar23 + (fVar20 * fVar18 - fVar19 * fVar16)) - fVar17 * fVar15;
              local_ac = fVar19 * fVar15 + ((fVar21 * fVar18 - fVar17 * fVar16) - fVar20 * fVar23);
              FUN_0021bd10(&uStack_94,&local_ac);
              *(int *)(iVar5 + 0x34) = (int)local_a0;
              *(undefined4 *)(iVar5 + 0x38) = uStack_9c;
              *(undefined4 *)(iVar5 + 0x3c) = uStack_98;
              *(undefined4 *)(iVar5 + 0x40) = uStack_94;
              piVar3 = (int *)*param_2;
              *(undefined8 *)(iVar5 + 0x44) = local_90;
              piVar3 = *(int **)(*piVar3 + 0x30);
              if (piVar3 != (int *)0x0) {
                (**(code **)(*piVar3 + 0x18))(auStack_b4,piVar3,&local_88);
                if (local_b0 != (int *)0x0) {
                  piVar3 = local_b0 + 1;
                  DataMemoryBarrier(0x1b);
                  do {
                    ExclusiveAccess(piVar3);
                    iVar5 = *piVar3;
                    bVar1 = (bool)hasExclusiveAccess(piVar3);
                  } while (!bVar1);
                  *piVar3 = iVar5 + -1;
                  DataMemoryBarrier(0x1b);
                  if (iVar5 == 0) {
                    (**(code **)(*local_b0 + 8))(local_b0);
                    std::__ndk1::__shared_weak_count::__release_weak();
                  }
                }
                if ((local_38 & 1) != 0) {
                  __wrap__ZdlPv(local_30);
                }
                if (local_84 != (int *)0x0) {
                  piVar3 = local_84 + 1;
                  DataMemoryBarrier(0x1b);
                  do {
                    ExclusiveAccess(piVar3);
                    iVar5 = *piVar3;
                    bVar1 = (bool)hasExclusiveAccess(piVar3);
                  } while (!bVar1);
                  *piVar3 = iVar5 + -1;
                  DataMemoryBarrier(0x1b);
                  if (iVar5 == 0) {
                    (**(code **)(*local_84 + 8))(local_84);
                    std::__ndk1::__shared_weak_count::__release_weak();
                  }
                }
                if (piVar14 == (int *)0x0) {
                  return;
                }
                piVar3 = piVar14 + 1;
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar3);
                  iVar5 = *piVar3;
                  bVar1 = (bool)hasExclusiveAccess(piVar3);
                } while (!bVar1);
                *piVar3 = iVar5 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar5 != 0) {
                  return;
                }
                (**(code **)(*piVar14 + 8))(piVar14);
                std::__ndk1::__shared_weak_count::__release_weak();
                return;
              }
                    /* WARNING: Subroutine does not return */
              FUN_001b683c();
            }
          }
          else if ((unaff_r4[1] & uVar10 - 1) != uVar12) break;
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
      else {
        do {
          uVar2 = unaff_r4[1];
          if (uVar13 == uVar2) {
            if (unaff_r4[2] == uVar13) goto LAB_0021fb1a;
          }
          else {
            if (uVar10 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar10);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != uVar12) break;
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
    }
  }
  uVar10 = param_3[1];
  if ((uVar10 < 6) && ((1 << (uVar10 & 0xff) & 0x2aU) != 0)) {
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/InputSystem.cpp",
               "%s:%d: Invariant failure (%s).Missing interactor entity for non-terminating event type %u. Check caller."
               ,"arvr/apps/SystemShell/Common/Shaka/cpp/InputSystem.cpp",0x96,
               "event.type == PointerEventType::Unselect || event.type == PointerEventType::Unhover || event.type == PointerEventType::Cancel"
               ,uVar10);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0021fe9c  FUN_0021fe9c  size=304

void FUN_0021fe9c(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 auStack_54 [4];
  undefined **local_50;
  code *local_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined ***local_40;
  undefined **local_38;
  undefined1 *local_34;
  undefined4 uStack_30;
  int local_2c;
  undefined ***local_28;
  int local_20;
  
  local_20 = (int)__stack_chk_guard;
  FUN_0053d4e8(auStack_54,"InputSystem::Frame");
  puVar6 = *(undefined4 **)(param_1 + 0x24);
  for (puVar4 = *(undefined4 **)(param_1 + 0x20); puVar4 != puVar6; puVar4 = puVar4 + 2) {
    piVar3 = (int *)*puVar4;
    uVar1 = FUN_001a832c(param_1);
    (**(code **)(*piVar3 + 0xc))
              (piVar3,uVar1,(int)*(undefined8 *)(param_1 + 0x10),
               (int)((ulonglong)*(undefined8 *)(param_1 + 0x10) >> 0x20));
  }
  FUN_0053d4e8(&local_38,"InputSystem::Frame::Preprocessor");
  piVar3 = *(int **)(param_1 + 0x2c);
  uVar1 = FUN_001a832c(param_1);
  (**(code **)(*piVar3 + 8))
            (piVar3,uVar1,(int)*(undefined8 *)(param_1 + 0x10),
             (int)((ulonglong)*(undefined8 *)(param_1 + 0x10) >> 0x20));
  FUN_0053d514(&local_38);
  uVar5 = *(undefined4 *)(param_1 + 0x34);
  uVar1 = FUN_001a832c(param_1);
  FUN_002263a4(uVar5,uVar1);
  uVar5 = *(undefined4 *)(param_1 + 0x38);
  uVar1 = FUN_001a832c(param_1);
  local_50 = &PTR_FUN_0019220e_1_00580a00;
  local_34 = &LAB_0021f644_1;
  uStack_30 = 0;
  local_38 = &PTR_FUN_0019220e_1_005809ac;
  local_4c = (code *)0x21fa45;
  uStack_48 = 0;
  iStack_44 = param_1;
  local_40 = &local_50;
  local_2c = param_1;
  local_28 = &local_38;
  FUN_00220b94(uVar5,uVar1,&local_38,&local_50);
  if (&local_50 == local_40) {
    pcVar2 = (code *)(*local_40)[4];
LAB_0021ff82:
    (*pcVar2)();
  }
  else if (local_40 != (undefined ***)0x0) {
    pcVar2 = (code *)(*local_40)[5];
    goto LAB_0021ff82;
  }
  if (&local_38 == local_28) {
    pcVar2 = (code *)(*local_28)[4];
  }
  else {
    if (local_28 == (undefined ***)0x0) goto LAB_0021ff98;
    pcVar2 = (code *)(*local_28)[5];
  }
  (*pcVar2)();
LAB_0021ff98:
  uVar5 = *(undefined4 *)(param_1 + 0x34);
  uVar1 = FUN_001a832c(param_1);
  FUN_002266d4(uVar5,uVar1,(int)*(undefined8 *)(param_1 + 0x10),
               (int)((ulonglong)*(undefined8 *)(param_1 + 0x10) >> 0x20));
  FUN_0053d514(auStack_54);
  if ((int)__stack_chk_guard == local_20) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001e2168  FUN_001e2168  size=296

void FUN_001e2168(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar6;
  undefined4 *puVar7;
  bool bVar8;
  uint local_50;
  int local_4c;
  char *local_48;
  uint local_40;
  int iStack_3c;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  
  FUN_0053d4e8(auStack_28,"InputUXController::Process");
  if (*(char *)((int)param_1 + 9) == '\0') {
    iVar4 = FUN_001cf0ae(param_1[1]);
    if (iVar4 != 0) {
      *(undefined1 *)(param_1 + 2) = 1;
    }
  }
  uVar3 = FUN_001cf0ae(param_1[1]);
  *(undefined1 *)((int)param_1 + 9) = uVar3;
  iVar4 = FUN_001cf0b6(param_1[1]);
  if (iVar4 == 0) {
    if (((*(char *)(param_1 + 2) != '\0') && (iVar4 = FUN_001cf0ae(param_1[1]), iVar4 != 0)) &&
       (iVar4 = FUN_001cf0b6(param_1[1]), iVar4 == 0)) {
      local_2c = 0;
      local_34 = (undefined4 *)0x0;
      local_30 = (undefined4 *)0x0;
      FUN_001ccf98(param_1[1],&local_34);
      puVar2 = local_30;
      iVar4 = extraout_r1;
      for (puVar7 = local_34; puVar7 != puVar2; puVar7 = puVar7 + 2) {
        uVar5 = FUN_001ccfa0(param_1[1],iVar4,*puVar7,puVar7[1]);
        FUN_00209440(&local_50,uVar5);
        iVar6 = local_4c;
        uVar1 = local_50;
        std::__ndk1::chrono::system_clock::now();
        iVar6 = iVar6 + (uint)(0xfeced2ff < uVar1);
        bVar8 = uVar1 + 20000000 < local_40;
        iVar4 = iStack_3c;
        if ((int)((iVar6 - iStack_3c) - (uint)bVar8) < 0 !=
            (SBORROW4(iVar6,iStack_3c) != SBORROW4(iVar6 - iStack_3c,(uint)bVar8))) {
          uVar5 = *param_1;
          local_48 = (char *)__wrap__Znwj(0x20);
          builtin_strncpy(local_48,"vrshell_keyboard_cannot_track",0x1e);
          local_4c = 0x1d;
          local_50 = 0x21;
          FUN_0026b03c(uVar5,&local_50);
          iVar4 = extraout_r1_00;
          if ((local_50 & 1) != 0) {
            __wrap__ZdlPv(local_48);
            iVar4 = extraout_r1_01;
          }
          *(undefined1 *)(param_1 + 2) = 0;
        }
      }
      if (local_34 != (undefined4 *)0x0) {
        local_30 = local_34;
        __wrap__ZdlPv(local_34);
        FUN_0053d514(auStack_28);
        return;
      }
    }
  }
  else {
    *(undefined1 *)(param_1 + 2) = 0;
  }
  FUN_0053d514(auStack_28);
  return;
}


// ==== 00220b94  FUN_00220b94  size=1698

/* WARNING: Removing unreachable block (ram,0x00220d60) */
/* WARNING: Removing unreachable block (ram,0x00220d66) */
/* WARNING: Removing unreachable block (ram,0x00220d6c) */
/* WARNING: Removing unreachable block (ram,0x00220d70) */
/* WARNING: Removing unreachable block (ram,0x00220d74) */
/* WARNING: Removing unreachable block (ram,0x00220d7a) */

void FUN_00220b94(int *param_1,int param_2,int *param_3,int *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  uint *puVar11;
  uint uVar12;
  code *pcVar13;
  undefined4 *puVar14;
  uint extraout_r1;
  undefined4 *puVar15;
  int iVar16;
  uint uVar17;
  uint *puVar18;
  undefined4 *puVar19;
  int *piVar20;
  int *piVar21;
  undefined4 uVar22;
  uint uVar23;
  int *piVar24;
  uint uVar25;
  bool bVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 *local_f8;
  undefined4 *local_f4;
  undefined1 auStack_ec [4];
  byte *local_e8;
  byte *local_e4;
  undefined4 local_e0;
  int local_dc;
  int *local_d8;
  pointer_____offset_0x8___ *local_d4;
  undefined1 auStack_d0 [4];
  pointer_____offset_0x8___ **local_cc;
  int aiStack_c8 [4];
  int *local_b8;
  int aiStack_b0 [4];
  int *local_a0;
  int aiStack_98 [4];
  int *local_88;
  undefined4 *local_80;
  undefined4 *local_7c;
  int aiStack_78 [4];
  int *local_68;
  int local_60;
  int *local_5c;
  uint local_58;
  int *piStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [4];
  uint *local_48;
  int local_3c;
  
  local_3c = (int)__stack_chk_guard;
  FUN_0053d4e8(auStack_ec,"InteractableFactory::UpdateInteractables");
  FUN_00222c10(&local_80,param_2 + 0x70);
  if (local_80 != local_7c) {
    puVar19 = local_80;
    do {
      piVar4 = (int *)param_3[4];
      uVar22 = *puVar19;
      if (piVar4 == (int *)0x0) {
        local_88 = (int *)0x0;
      }
      else if (param_3 == piVar4) {
        local_88 = aiStack_98;
        (**(code **)(*piVar4 + 0xc))(piVar4,aiStack_98);
      }
      else {
        local_88 = (int *)(**(code **)(*piVar4 + 8))();
      }
      FUN_00221518(uVar22,param_1,0,aiStack_98);
      if (aiStack_98 == local_88) {
        pcVar13 = *(code **)(*local_88 + 0x10);
LAB_00220c30:
        (*pcVar13)();
      }
      else if (local_88 != (int *)0x0) {
        pcVar13 = *(code **)(*local_88 + 0x14);
        goto LAB_00220c30;
      }
      piVar4 = (int *)param_3[4];
      if (piVar4 == (int *)0x0) {
        local_a0 = (int *)0x0;
      }
      else if (param_3 == piVar4) {
        local_a0 = aiStack_b0;
        (**(code **)(*piVar4 + 0xc))(piVar4,aiStack_b0);
      }
      else {
        local_a0 = (int *)(**(code **)(*piVar4 + 8))();
      }
      FUN_00221518(uVar22,param_1,1,aiStack_b0);
      if (aiStack_b0 == local_a0) {
        pcVar13 = *(code **)(*local_a0 + 0x10);
LAB_00220be4:
        (*pcVar13)();
      }
      else if (local_a0 != (int *)0x0) {
        pcVar13 = *(code **)(*local_a0 + 0x14);
        goto LAB_00220be4;
      }
      puVar19 = puVar19 + 1;
    } while (local_7c != puVar19);
  }
  if (local_80 != (undefined4 *)0x0) {
    __wrap__ZdlPv(local_80);
  }
  FUN_00222cca(&local_f8,param_2 + 0x70);
  if (local_f8 != local_f4) {
    uVar22 = 0;
    uVar27 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    piVar4 = param_1 + 1;
    puVar19 = local_f8;
    do {
      piVar5 = (int *)param_4[4];
      piVar24 = (int *)*puVar19;
      if (piVar5 == (int *)0x0) {
        local_b8 = (int *)0x0;
      }
      else if (param_4 == piVar5) {
        local_b8 = aiStack_c8;
        (**(code **)(*piVar5 + 0xc))();
      }
      else {
        local_b8 = (int *)(**(code **)(*piVar5 + 8))();
      }
      iVar6 = piVar24[2];
      uVar25 = *(uint *)(iVar6 + 0x28);
      uVar23 = *(uint *)(iVar6 + 0x2c);
      for (puVar14 = (undefined4 *)*piVar4; puVar14 != (undefined4 *)0x0;
          puVar14 = (undefined4 *)*puVar14) {
        uVar17 = puVar14[5];
        if (uVar17 < uVar23 || uVar23 - uVar17 < (uint)((uint)puVar14[4] <= uVar25)) {
          if (uVar23 < uVar17 || uVar17 - uVar23 < (uint)(uVar25 <= (uint)puVar14[4])) {
            if (0 < (int)puVar14[6]) goto LAB_00220d04;
            if (-1 < (int)puVar14[6]) {
              if (aiStack_c8 != local_b8) goto LAB_00220cbc;
              goto LAB_0022121c;
            }
          }
          puVar14 = puVar14 + 1;
        }
LAB_00220d04:
      }
      puVar18 = (uint *)(iVar6 + 0x20);
      if (iVar6 == 0) {
        puVar18 = &DAT_0068b14c;
      }
      local_58 = *puVar18;
      piStack_54 = (int *)puVar18[1];
      if (piStack_54 == (int *)0x0) {
        piStack_54 = (int *)0x0;
      }
      else {
        piVar5 = piStack_54 + 1;
        do {
          ExclusiveAccess(piVar5);
          bVar26 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar26);
        *piVar5 = *piVar5 + 1;
      }
      iVar6 = __wrap__Znwj(0x28);
      FUN_00221ff8(iVar6,piVar24 + 6,&local_58);
      local_dc = iVar6 + 0xc;
      local_d8 = (int *)iVar6;
      if (piStack_54 != (int *)0x0) {
        piVar5 = piStack_54 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar6 = *piVar5;
          bVar26 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar26);
        *piVar5 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 == 0) {
          (**(code **)(*piStack_54 + 8))(piStack_54);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      piVar5 = (int *)__wrap__Znwj(0x11c);
      FUN_00222198(piVar5,&local_dc);
      local_e0 = 0;
      local_e8 = (byte *)0x0;
      local_e4 = (byte *)0x0;
      uVar7 = (**(code **)(*piVar24 + 8))(piVar24);
      uVar8 = FUN_00218ed0();
      iVar6 = FUN_0025b21a(uVar7,uVar8);
      if (iVar6 == 0) {
        uVar7 = (**(code **)(*piVar24 + 8))(piVar24);
        uVar8 = FUN_0021c808();
        iVar6 = FUN_0025b21a(uVar7,uVar8);
        if (iVar6 != 0) {
          uStack_50 = CONCAT22((short)((uint)uStack_50 >> 0x10),(ushort)(byte)uStack_50);
          local_58 = CONCAT31(local_58._1_3_,0x10);
          FUN_00219f00(&local_e8,&local_58,auStack_4c);
          goto LAB_00220e84;
        }
      }
      else {
        uStack_50 = CONCAT13(uStack_50._3_1_,(uint3)(ushort)uStack_50);
        local_58 = CONCAT31(local_58._1_3_,0x12);
        FUN_00219f00(&local_e8,&local_58,auStack_4c);
LAB_00220e84:
        if ((local_58 & 1) != 0) {
          __wrap__ZdlPv(uStack_50);
        }
      }
      piVar5[0x46] = piVar24[0xe];
      piVar9 = (int *)__wrap__Znwj(0x30);
      piVar9[2] = 0;
      piVar20 = piVar9 + 1;
      *piVar20 = 0;
      *piVar9 = (int)&DAT_00580b44;
      FUN_003db830(piVar9 + 3,&local_e8);
      local_cc = &local_d4;
      local_d4 = &PTR___wrap__ZTVN10__cxxabiv120__si_class_type_infoE_00580a54;
      FUN_00222780(&local_58,piVar5 + 0x32,local_cc,&DAT_000d80e7,&local_cc,auStack_d0);
      do {
        ExclusiveAccess(piVar20);
        bVar26 = (bool)hasExclusiveAccess(piVar20);
      } while (!bVar26);
      *piVar20 = *piVar20 + 1;
      *(int **)(local_58 + 0x14) = piVar9 + 3;
      piVar21 = *(int **)(local_58 + 0x18);
      *(int **)(local_58 + 0x18) = piVar9;
      if (piVar21 != (int *)0x0) {
        piVar10 = piVar21 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar10);
          iVar6 = *piVar10;
          bVar26 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar26);
        *piVar10 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 == 0) {
          (**(code **)(*piVar21 + 8))(piVar21);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar20);
        iVar6 = *piVar20;
        bVar26 = (bool)hasExclusiveAccess(piVar20);
      } while (!bVar26);
      *piVar20 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 0) {
        (**(code **)(*piVar9 + 8))(piVar9);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
      puVar18 = (uint *)(piVar5 + 1);
      do {
        ExclusiveAccess(puVar18);
        bVar26 = (bool)hasExclusiveAccess(puVar18);
      } while (!bVar26);
      *puVar18 = *puVar18 + 1;
      iVar6 = piVar24[3];
      piVar24 = (int *)piVar24[4];
      if (piVar24 != (int *)0x0) {
        piVar20 = piVar24 + 1;
        do {
          ExclusiveAccess(piVar20);
          bVar26 = (bool)hasExclusiveAccess(piVar20);
        } while (!bVar26);
        *piVar20 = *piVar20 + 1;
      }
      if (local_b8 == (int *)0x0) {
        local_68 = (int *)0x0;
      }
      else if (aiStack_c8 == local_b8) {
        local_68 = aiStack_78;
        (**(code **)(*local_b8 + 0xc))();
      }
      else {
        local_68 = (int *)(**(code **)(*local_b8 + 8))();
      }
      piVar20 = DAT_0068b138;
      if (DAT_0068b138 != (int *)0x0) {
        piVar9 = DAT_0068b138 + 1;
        do {
          ExclusiveAccess(piVar9);
          bVar26 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar26);
        *piVar9 = *piVar9 + 1;
      }
      local_48 = (uint *)0x0;
      local_60 = iVar6;
      local_5c = piVar24;
      puVar11 = (uint *)__wrap__Znwj(0x30);
      *puVar11 = (uint)&PTR_LAB_00222988_1_00580b94;
      FUN_002225f0(puVar11 + 2,&local_80);
      local_48 = puVar11;
      uVar7 = FUN_001e8050(piVar5 + 0x3a,&local_58);
      if (&local_58 == local_48) {
        pcVar13 = *(code **)(*local_48 + 0x10);
LAB_00220ffa:
        (*pcVar13)();
      }
      else if (local_48 != (uint *)0x0) {
        pcVar13 = *(code **)(*local_48 + 0x14);
        goto LAB_00220ffa;
      }
      if (local_5c == (int *)0x0) {
LAB_0022101a:
        if (aiStack_78 != local_68) goto LAB_00221022;
LAB_00221048:
        (**(code **)(*local_68 + 0x10))();
      }
      else {
        piVar24 = local_5c + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar24);
          iVar6 = *piVar24;
          bVar26 = (bool)hasExclusiveAccess(piVar24);
        } while (!bVar26);
        *piVar24 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 != 0) goto LAB_0022101a;
        (**(code **)(*local_5c + 8))(local_5c);
        std::__ndk1::__shared_weak_count::__release_weak();
        if (aiStack_78 == local_68) goto LAB_00221048;
LAB_00221022:
        if (local_68 != (int *)0x0) {
          (**(code **)(*local_68 + 0x14))();
        }
      }
      if (piVar20 != (int *)0x0) {
        piVar24 = piVar20 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar24);
          iVar6 = *piVar24;
          bVar26 = (bool)hasExclusiveAccess(piVar24);
        } while (!bVar26);
        *piVar24 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 == 0) {
          (**(code **)(*piVar20 + 8))(piVar20);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(puVar18);
        uVar12 = *puVar18;
        uVar17 = uVar12 - 1;
        bVar26 = (bool)hasExclusiveAccess(puVar18);
      } while (!bVar26);
      *puVar18 = uVar17;
      DataMemoryBarrier(0x1b);
      if (uVar12 == 0) {
        (**(code **)(*piVar5 + 8))(piVar5);
        std::__ndk1::__shared_weak_count::__release_weak();
        uVar17 = extraout_r1;
      }
      piVar9 = local_d8;
      iVar6 = local_dc;
      piVar20 = (int *)*piVar4;
      local_dc = 0;
      local_d8 = (int *)0x0;
      piVar24 = piVar4;
      while (piVar21 = piVar24, piVar20 != (int *)0x0) {
        while( true ) {
          piVar24 = piVar20;
          uVar17 = piVar24[4];
          uVar12 = piVar24[5];
          if (uVar23 <= uVar12 && (uint)(uVar17 <= uVar25) <= uVar23 - uVar12) break;
          bVar26 = uVar25 <= uVar17;
          uVar17 = uVar17 - uVar25;
          if (uVar23 < uVar12 || uVar12 - uVar23 < (uint)bVar26) {
            if (0 < piVar24[6]) break;
            if ((uint)piVar24[6] < 0x80000000) goto LAB_002210f2;
          }
          piVar21 = piVar24 + 1;
          piVar20 = (int *)*piVar21;
          if ((int *)*piVar21 == (int *)0x0) goto LAB_002210f2;
        }
        piVar20 = (int *)*piVar24;
      }
LAB_002210f2:
      puVar14 = (undefined4 *)*piVar21;
      if (puVar14 == (undefined4 *)0x0) {
        puVar14 = (undefined4 *)__wrap__Znwj(0x38,uVar17);
        puVar14[0xc] = 0;
        puVar14[2] = piVar24;
        puVar14[8] = uVar22;
        puVar14[9] = uVar27;
        puVar14[10] = uVar28;
        puVar14[0xb] = uVar29;
        *puVar14 = 0;
        puVar14[1] = 0;
        puVar14[4] = uVar25;
        puVar14[5] = uVar23;
        puVar14[6] = 0;
        *piVar21 = (int)puVar14;
        puVar15 = puVar14;
        if (*(int *)*param_1 != 0) {
          *param_1 = *(int *)*param_1;
          puVar15 = (undefined4 *)*piVar21;
        }
        FUN_001a706e(param_1[1],puVar15);
        param_1[2] = param_1[2] + 1;
      }
      piVar24 = (int *)puVar14[9];
      puVar14[9] = piVar5;
      puVar14[8] = piVar5 + 4;
      if (piVar24 != (int *)0x0) {
        piVar5 = piVar24 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar16 = *piVar5;
          bVar26 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar26);
        *piVar5 = iVar16 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar16 == 0) {
          (**(code **)(*piVar24 + 8))(piVar24);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      piVar5 = (int *)puVar14[0xb];
      puVar14[10] = iVar6;
      puVar14[0xb] = piVar9;
      if (piVar5 != (int *)0x0) {
        piVar24 = piVar5 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar24);
          iVar6 = *piVar24;
          bVar26 = (bool)hasExclusiveAccess(piVar24);
        } while (!bVar26);
        *piVar24 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 == 0) {
          (**(code **)(*piVar5 + 8))(piVar5);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      pbVar3 = local_e8;
      puVar14[0xc] = uVar7;
      pbVar1 = local_e4;
      if (local_e8 != (byte *)0x0) {
        while (pbVar2 = pbVar1, pbVar2 != pbVar3) {
          pbVar1 = pbVar2 + -0xc;
          if ((*pbVar1 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -4));
          }
        }
        local_e4 = pbVar3;
        __wrap__ZdlPv(local_e8);
      }
      if (local_d8 != (int *)0x0) {
        piVar5 = local_d8 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar6 = *piVar5;
          bVar26 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar26);
        *piVar5 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 == 0) {
          (**(code **)(*local_d8 + 8))(local_d8);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      if (aiStack_c8 == local_b8) {
LAB_0022121c:
        (**(code **)(*local_b8 + 0x10))();
      }
      else {
LAB_00220cbc:
        if (local_b8 != (int *)0x0) {
          (**(code **)(*local_b8 + 0x14))();
        }
      }
      puVar19 = puVar19 + 1;
    } while (puVar19 != local_f4);
  }
  if (local_f8 != (undefined4 *)0x0) {
    __wrap__ZdlPv(local_f8);
  }
  FUN_0053d514(auStack_ec);
  if ((int)__stack_chk_guard == local_3c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00222fac  FUN_00222fac  size=316

void FUN_00222fac(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  uint local_1c [2];
  char *local_14;
  
  local_14 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_14,"LeftChirality",0xe);
  local_1c[1] = 0xd;
  local_1c[0] = 0x11;
  iVar1 = FUN_0025cdb8(param_2,local_1c);
  if ((local_1c[0] & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  local_14 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_14,"RightChirality",0xf);
  local_1c[1] = 0xe;
  local_1c[0] = 0x11;
  iVar2 = FUN_0025cdb8(param_2,local_1c);
  if ((local_1c[0] & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  local_1c[0] = 0x6863410e;
  local_1c[1] = 0x6c617269;
  local_14 = (char *)((uint)local_14 & 0xffffff00);
  uVar3 = FUN_0025cdb8(param_2,local_1c);
  uVar4 = uVar3 & 0xffffffff00000000;
  if ((local_1c[0] & 1) != 0) {
    uVar4 = __wrap__ZdlPv(local_14);
  }
  if (iVar1 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/InteractionGroupPreprocessor.cpp"
                 ,"%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/InteractionGroupPreprocessor.cpp"
                 ,0x15,"leftEntity != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar5 = FUN_00223130((int)uVar4,(int)(uVar4 >> 0x20),iVar1,1);
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/InteractionGroupPreprocessor.cpp"
                 ,"%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/InteractionGroupPreprocessor.cpp"
                 ,0x17,"rightEntity != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar5 = FUN_00223130((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),iVar2,2);
  if ((int)uVar3 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/InteractionGroupPreprocessor.cpp"
                 ,"%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/InteractionGroupPreprocessor.cpp"
                 ,0x19,"achiralEntity != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_00223130((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar3,0);
  return;
}


// ==== 00224238  FUN_00224238  size=1864

/* WARNING: Removing unreachable block (ram,0x0022446a) */
/* WARNING: Removing unreachable block (ram,0x00224470) */
/* WARNING: Removing unreachable block (ram,0x00224476) */
/* WARNING: Removing unreachable block (ram,0x0022447a) */
/* WARNING: Removing unreachable block (ram,0x0022447e) */
/* WARNING: Removing unreachable block (ram,0x00224484) */
/* WARNING: Removing unreachable block (ram,0x002245dc) */
/* WARNING: Removing unreachable block (ram,0x002245e2) */
/* WARNING: Removing unreachable block (ram,0x002245e8) */
/* WARNING: Removing unreachable block (ram,0x002245ec) */
/* WARNING: Removing unreachable block (ram,0x002245f0) */
/* WARNING: Removing unreachable block (ram,0x002245f6) */

void FUN_00224238(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  code *pcVar9;
  int *piVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 *puVar13;
  int iVar14;
  int *local_98;
  int *local_94;
  undefined4 ***local_90;
  undefined4 uStack_8c;
  ushort local_88 [4];
  undefined4 local_80;
  undefined4 *local_7c;
  int *local_78;
  int *local_74;
  int *local_70;
  int *local_6c;
  int *local_68;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  undefined4 ***local_50;
  undefined1 auStack_4c [4];
  int *local_48;
  int *local_44;
  int local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  int *local_30;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  local_40 = *(int *)(*(int *)(param_4 + 8) + 0x28);
  uStack_3c = *(undefined4 *)(*(int *)(param_4 + 8) + 0x2c);
  iVar5 = FUN_001b7cb0(param_1,&local_40);
  if (iVar5 != 0) goto LAB_00224268;
  iVar5 = *(int *)(*(int *)(param_4 + 8) + 0x28);
  iVar14 = *(int *)(*(int *)(param_4 + 8) + 0x2c);
  piVar6 = (int *)__wrap__Znwj(0x30);
  piVar6[2] = 0;
  *piVar6 = (int)&DAT_0057f1dc;
  piVar6[1] = 0;
  local_30 = (int *)__wrap__Znwj(0x18);
  local_30[4] = iVar5;
  local_30[5] = iVar14;
  local_30[2] = param_2;
  *local_30 = (int)&PTR_FUN_0019220e_1_00580d68;
  FUN_003d806c(piVar6 + 4,&local_40);
  if (&local_40 == local_30) {
    pcVar9 = *(code **)(*local_30 + 0x10);
LAB_002242da:
    (*pcVar9)();
  }
  else if (local_30 != (int *)0x0) {
    pcVar9 = *(code **)(*local_30 + 0x14);
    goto LAB_002242da;
  }
  local_34 = 0x3ba3d70a;
  iVar5 = *(int *)(param_4 + 0xc);
  piVar10 = *(int **)(param_4 + 0x10);
  local_38 = 0x3a83126f;
  local_40 = *(int *)(param_4 + 0x24);
  uStack_3c = 0;
  if (piVar10 != (int *)0x0) {
    piVar7 = piVar10 + 1;
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
  }
  local_58 = piVar6 + 4;
  local_54 = piVar6;
  local_68 = (int *)__wrap__Znwj(0x18);
  local_6c = local_68 + 3;
  puVar13 = &DAT_0068b134;
  local_68[2] = 0;
  piVar6 = DAT_0068b138;
  *local_68 = (int)&DAT_00580da8;
  local_68[1] = 0;
  if (piVar6 != (int *)0x0) {
    piVar7 = piVar6 + 1;
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
  }
  local_68[5] = (int)piVar10;
  local_68[3] = (int)&DAT_00580dd0;
  local_68[4] = iVar5;
  if (piVar10 != (int *)0x0) {
    piVar7 = piVar10 + 1;
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar5 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar10 + 8))(piVar10);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  local_48 = (int *)0x0;
  piVar10 = (int *)__wrap__Znwj(0x2a0);
  FUN_00227078(piVar10,&local_40,&local_6c,&local_48,&local_58);
  local_60 = piVar10 + 4;
  local_5c = piVar10;
  if (local_68 != (int *)0x0) {
    piVar10 = local_68 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar10);
      iVar5 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*local_68 + 8))(local_68);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (piVar6 != (int *)0x0) {
    piVar10 = piVar6 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar10);
      iVar5 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar6 + 8))(piVar6);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  FUN_00224c04(&local_6c,*(undefined4 *)(*(int *)(param_4 + 8) + 0x148));
  if ((int)local_68 - (int)local_6c != 4) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/Interactors/InteractorFactory.cpp",
                 "%s:%d: Invariant failure (%s).Should always be one hand found. Check caller.",
                 "arvr/apps/SystemShell/Common/Shaka/cpp/Interactors/InteractorFactory.cpp",0x54,
                 "hands.size() == 1");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*local_6c != 0) {
    puVar13 = (undefined4 *)(*local_6c + 0xc);
  }
  local_74 = (int *)*puVar13;
  local_70 = (int *)puVar13[1];
  if (local_70 == (int *)0x0) {
    local_70 = (int *)0x0;
  }
  else {
    piVar6 = local_70 + 1;
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
  }
  local_88[0] = 0;
  FUN_0025c990(&local_7c,param_2,local_88,0);
  if ((local_88[0] & 1) != 0) {
    __wrap__ZdlPv(local_80);
  }
  FUN_00255a00(*local_7c,*(undefined4 *)(*local_74 + 8),0,0xffffffff);
  uVar11 = *local_7c;
  puVar13 = (undefined4 *)__wrap__Znwj(0x50);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *puVar13 = 0;
  puVar13[1] = uVar2;
  puVar13[2] = uVar3;
  puVar13[3] = uVar4;
  puVar13[0xc] = 0;
  puVar13[0xd] = uVar2;
  puVar13[0xe] = uVar3;
  puVar13[0xf] = uVar4;
  puVar13[8] = 0;
  puVar13[9] = uVar2;
  puVar13[10] = uVar3;
  puVar13[0xb] = uVar4;
  puVar13[0x10] = 0;
  puVar13[0x11] = uVar2;
  puVar13[0x12] = uVar3;
  puVar13[0x13] = uVar4;
  puVar13[4] = 0;
  puVar13[5] = uVar2;
  puVar13[6] = uVar3;
  puVar13[7] = uVar4;
  FUN_00254ae8(puVar13);
  puVar13[6] = 3;
  puVar13[7] = 0xffffffff;
  piVar6 = DAT_0068b138;
  uVar2 = DAT_0068b134;
  *puVar13 = &PTR_FUN_002271f0_1_00580df0;
  puVar13[8] = uVar2;
  puVar13[9] = piVar6;
  if (piVar6 != (int *)0x0) {
    piVar6 = piVar6 + 1;
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
  }
  puVar13[10] = 0x3f800000;
  puVar13[0x11] = 0x3f800000;
  puVar13[0x12] = 0x3f800000;
  puVar13[0x13] = 0x3f800000;
  puVar13[0xf] = 0;
  puVar13[0x10] = 0;
  puVar13[0xb] = 0;
  puVar13[0xc] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar13[0xd] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar13[0xe] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  FUN_00255cb6(uVar11,puVar13);
  if (local_70 != (int *)0x0) {
    piVar6 = local_70 + 1;
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
  }
  piVar6 = (int *)puVar13[9];
  puVar13[8] = local_74;
  puVar13[9] = local_70;
  if (piVar6 != (int *)0x0) {
    piVar10 = piVar6 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar10);
      iVar5 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar6 + 8))(piVar6);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  local_48 = (int *)puVar13[3];
  local_44 = (int *)puVar13[4];
  if (local_44 == (int *)0x0) {
    local_44 = (int *)0x0;
  }
  else {
    piVar6 = local_44 + 1;
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
  }
  piVar6 = (int *)__wrap__Znwj(0x40);
  FUN_002272a4(piVar6,&local_60,&local_74,&local_48);
  if (local_44 != (int *)0x0) {
    piVar10 = local_44 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar10);
      iVar5 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*local_44 + 8))(local_44);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  local_50 = (undefined4 ***)local_60[0x53];
  local_90 = &local_50;
  FUN_002274b8(&local_48,param_1 + 0x48,&local_50,&DAT_000d8b89,&local_90,auStack_4c);
  piVar10 = piVar6 + 3;
  piVar7 = piVar6 + 1;
  do {
    ExclusiveAccess(piVar7);
    bVar1 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar1);
  *piVar7 = *piVar7 + 1;
  piVar12 = (int *)local_48[4];
  local_48[3] = (int)piVar10;
  local_48[4] = (int)piVar6;
  if (piVar12 != (int *)0x0) {
    piVar8 = piVar12 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar8);
      iVar5 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar12 + 8))(piVar12);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  do {
    ExclusiveAccess(piVar7);
    bVar1 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar1);
  *piVar7 = *piVar7 + 1;
  puVar13 = *(undefined4 **)(param_1 + 0x78);
  local_48 = piVar10;
  local_44 = piVar6;
  if (puVar13 < *(undefined4 **)(param_1 + 0x7c)) {
    *puVar13 = piVar10;
    puVar13[1] = piVar6;
    *(undefined4 **)(param_1 + 0x78) = puVar13 + 2;
  }
  else {
    FUN_001c61f8(param_1 + 0x74,&local_48);
    if (local_44 != (int *)0x0) {
      piVar10 = local_44 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar10);
        iVar5 = *piVar10;
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 == 0) {
        (**(code **)(*local_44 + 8))(local_44);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
  }
  local_90 = *(undefined4 ****)(*(int *)(param_4 + 8) + 0x28);
  uStack_8c = *(undefined4 *)(*(int *)(param_4 + 8) + 0x2c);
  local_50 = &local_90;
  FUN_0020b83a(&local_48,param_1,&local_90,&DAT_000d8b89,&local_50,auStack_4c);
  if (local_5c != (int *)0x0) {
    piVar10 = local_5c + 1;
    do {
      ExclusiveAccess(piVar10);
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = *piVar10 + 1;
  }
  piVar10 = (int *)local_48[5];
  local_48[4] = (int)local_60;
  local_48[5] = (int)local_5c;
  if (piVar10 != (int *)0x0) {
    piVar12 = piVar10 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar12);
      iVar5 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar10 + 8))(piVar10);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar10 = (int *)(*(int *)(param_4 + 8) + 0x20);
  if (*(int *)(param_4 + 8) == 0) {
    piVar10 = &DAT_0068b14c;
  }
  iVar5 = *piVar10;
  piVar10 = (int *)piVar10[1];
  if (piVar10 != (int *)0x0) {
    piVar12 = piVar10 + 1;
    do {
      ExclusiveAccess(piVar12);
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = *piVar12 + 1;
  }
  local_50 = (undefined4 ***)local_60[0x53];
  local_90 = &local_50;
  FUN_0022061c(&local_48,param_1 + 0x14,&local_50,&DAT_000d8b89,&local_90,auStack_4c);
  if (piVar10 != (int *)0x0) {
    piVar12 = piVar10 + 1;
    do {
      ExclusiveAccess(piVar12);
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = *piVar12 + 1;
  }
  piVar12 = (int *)local_48[4];
  local_48[3] = iVar5;
  local_48[4] = (int)piVar10;
  if (piVar12 != (int *)0x0) {
    piVar8 = piVar12 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar8);
      iVar5 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar12 + 8))(piVar12);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (piVar10 != (int *)0x0) {
    piVar12 = piVar10 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar12);
      iVar5 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar10 + 8))(piVar10);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  local_98 = local_60;
  local_94 = local_5c;
  piVar10 = (int *)*param_3;
  if (local_5c != (int *)0x0) {
    piVar12 = local_5c + 1;
    do {
      ExclusiveAccess(piVar12);
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = *piVar12 + 1;
  }
  (**(code **)(*piVar10 + 0xa0))(piVar10,&local_98);
  if (local_94 != (int *)0x0) {
    piVar10 = local_94 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar10);
      iVar5 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*local_94 + 8))(local_94);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar7);
    iVar5 = *piVar7;
    bVar1 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar1);
  *piVar7 = iVar5 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar5 == 0) {
    (**(code **)(*piVar6 + 8))(piVar6);
    std::__ndk1::__shared_weak_count::__release_weak();
  }
  if (local_78 != (int *)0x0) {
    piVar6 = local_78 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*local_78 + 8))(local_78);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_70 != (int *)0x0) {
    piVar6 = local_70 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*local_70 + 8))(local_70);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_6c != (int *)0x0) {
    local_68 = local_6c;
    __wrap__ZdlPv();
  }
  if (local_5c != (int *)0x0) {
    piVar6 = local_5c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*local_5c + 8))(local_5c);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_54 != (int *)0x0) {
    piVar6 = local_54 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*local_54 + 8))(local_54);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
LAB_00224268:
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00224c04  FUN_00224c04  size=186

void FUN_00224c04(uint *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined8 *puVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined8 *local_1c;
  undefined8 *local_18;
  undefined4 local_14;
  
  local_14 = 0;
  local_1c = (undefined8 *)0x0;
  local_18 = (undefined8 *)0x0;
  uVar1 = FUN_0021c990();
  FUN_00256828(param_2,uVar1,&local_1c);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((int)local_18 - (int)local_1c == 0) goto LAB_00224cb0;
  FUN_001a6978(param_1,(int)local_18 - (int)local_1c >> 2);
  uVar3 = (int)local_18 - (int)local_1c;
  if (uVar3 == 0) goto LAB_00224cb0;
  uVar9 = uVar3 | (int)uVar3 >> 0x1f;
  puVar10 = (undefined8 *)*param_1;
  if (0 < (int)uVar9) {
    uVar9 = 1;
  }
  if ((int)uVar3 < (int)local_1c - (int)local_18) {
    uVar3 = (int)local_1c - (int)local_18;
  }
  uVar9 = uVar9 * (uVar3 >> 2);
  uVar3 = 1;
  if (1 < uVar9) {
    uVar3 = uVar9;
  }
  if (uVar3 < 2) {
LAB_00224c96:
    uVar9 = 0;
  }
  else {
    puVar4 = (undefined8 *)((int)local_1c + uVar3 * 4);
    bVar11 = puVar10 < puVar4;
    if (bVar11) {
      puVar4 = (undefined8 *)((int)puVar10 + uVar3 * 4);
    }
    if (bVar11 && local_1c < puVar4) goto LAB_00224c96;
    uVar9 = uVar3 & 0xfffffffe;
    puVar4 = puVar10;
    uVar7 = uVar9;
    puVar8 = local_1c;
    do {
      uVar12 = *puVar8;
      puVar8 = puVar8 + 1;
      uVar7 = uVar7 - 2;
      *puVar4 = uVar12;
      puVar4 = puVar4 + 1;
    } while (uVar7 != 0);
    if (uVar3 == uVar9) goto LAB_00224cb0;
  }
  iVar6 = uVar3 - uVar9;
  puVar2 = (undefined4 *)((int)local_1c + uVar9 * 4);
  puVar5 = (undefined4 *)((int)puVar10 + uVar9 * 4);
  do {
    iVar6 = iVar6 + -1;
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar6 != 0);
LAB_00224cb0:
  if (local_1c != (undefined8 *)0x0) {
    local_18 = local_1c;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 00224ce0  FUN_00224ce0  size=2242

void FUN_00224ce0(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  code *pcVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *extraout_r1;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *local_78;
  int *local_74;
  int *local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  int ***local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  undefined4 ***local_48;
  undefined1 auStack_44 [4];
  int *local_40;
  int *local_3c;
  undefined4 local_38;
  int **local_30;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  local_40 = *(int **)(*(int *)(param_4 + 8) + 0x28);
  local_3c = *(int **)(*(int *)(param_4 + 8) + 0x2c);
  iVar2 = FUN_001b7cb0(param_1,&local_40);
  if (iVar2 != 0) goto LAB_00224d10;
  piVar12 = *(int **)(*(int *)(param_4 + 8) + 0x28);
  piVar16 = *(int **)(*(int *)(param_4 + 8) + 0x2c);
  piVar3 = (int *)__wrap__Znwj(0x30);
  piVar3[2] = 0;
  *piVar3 = (int)&DAT_00580e60;
  piVar3[1] = 0;
  local_30 = (int **)__wrap__Znwj(0x18);
  local_30[2] = param_2;
  local_30[4] = piVar12;
  local_30[5] = piVar16;
  *local_30 = (int *)&PTR_FUN_0019220e_1_00580e88;
  FUN_003d7fc4(piVar3 + 4,&local_40);
  if (&local_40 == local_30) {
    pcVar8 = (code *)(*local_30)[4];
LAB_00224d7c:
    (*pcVar8)();
  }
  else if (local_30 != (int **)0x0) {
    pcVar8 = (code *)(*local_30)[5];
    goto LAB_00224d7c;
  }
  uVar11 = *(undefined4 *)(*(int *)(param_4 + 8) + 0x148);
  local_58 = (int *)0x0;
  local_54 = (int *)0x0;
  local_50 = piVar3 + 4;
  local_4c = piVar3;
  uVar4 = FUN_0021e5e0();
  iVar2 = FUN_00255c76(uVar11,uVar4,0);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_4 + 0xc);
    piVar3 = *(int **)(param_4 + 0x10);
    if (piVar3 != (int *)0x0) {
      piVar12 = piVar3 + 1;
      do {
        ExclusiveAccess(piVar12);
        bVar1 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar1);
      *piVar12 = *piVar12 + 1;
    }
    piVar16 = (int *)__wrap__Znwj(0x18);
    piVar16[1] = 0;
    piVar16[2] = 0;
    piVar12 = DAT_0068b138;
    *piVar16 = (int)&DAT_00580ec8;
    if (piVar12 != (int *)0x0) {
      piVar10 = piVar12 + 1;
      do {
        ExclusiveAccess(piVar10);
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = *piVar10 + 1;
    }
    piVar16[3] = (int)&PTR_LAB_00227808_1_00580ef0;
    piVar16[4] = iVar2;
    piVar16[5] = (int)piVar3;
    piVar10 = piVar16 + 6;
    if (piVar3 != (int *)0x0) {
      piVar5 = piVar3 + 1;
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        piVar10 = (int *)*piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = (int)piVar10 + -1;
      DataMemoryBarrier(0x1b);
      if (piVar10 == (int *)0x0) {
        (**(code **)(*piVar3 + 8))(piVar3);
        std::__ndk1::__shared_weak_count::__release_weak();
        piVar10 = extraout_r1;
      }
    }
    piVar3 = (int *)__wrap__Znwj(0x40,piVar10);
    local_40 = piVar16 + 3;
    piVar10 = piVar3 + 3;
    piVar3[2] = 0;
    *piVar3 = (int)&DAT_00580f10;
    piVar3[1] = 0;
    local_3c = piVar16;
    FUN_003cf3ec(piVar10,&local_40);
    if (local_3c != (int *)0x0) {
      piVar16 = local_3c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar16);
        iVar2 = *piVar16;
        bVar1 = (bool)hasExclusiveAccess(piVar16);
      } while (!bVar1);
      *piVar16 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        (**(code **)(*local_3c + 8))(local_3c);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    piVar16 = local_54;
    local_58 = piVar10;
    if (local_54 != (int *)0x0) {
      piVar10 = local_54 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar10);
        iVar2 = *piVar10;
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        iVar2 = *local_54;
        local_54 = piVar3;
        (**(code **)(iVar2 + 8))(piVar16);
        std::__ndk1::__shared_weak_count::__release_weak();
        piVar3 = local_54;
      }
    }
    local_54 = piVar3;
    if (piVar12 != (int *)0x0) {
      piVar3 = piVar12 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        (**(code **)(*piVar12 + 8))(piVar12);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if (local_54 != (int *)0x0) {
      piVar3 = local_54 + 1;
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
    }
    puVar9 = *(undefined4 **)(param_1 + 0x78);
    local_3c = local_54;
    local_40 = local_58;
    if (local_58 != (int *)0x0) {
      local_40 = local_58 + 1;
    }
    if (puVar9 < *(undefined4 **)(param_1 + 0x7c)) {
      *puVar9 = local_40;
      puVar9[1] = local_54;
      *(undefined4 **)(param_1 + 0x78) = puVar9 + 2;
    }
    else {
      FUN_001c61f8(param_1 + 0x74,&local_40);
      if (local_3c != (int *)0x0) {
        piVar3 = local_3c + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar2 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar2 + -1;
        goto LAB_0022503a;
      }
    }
  }
  else {
    FUN_0022b7e2(&local_40,*(undefined4 *)(param_1 + 0x80));
    piVar12 = local_3c;
    local_58 = local_40;
    piVar3 = local_54;
    local_40 = (int *)0x0;
    local_3c = (int *)0x0;
    local_54 = piVar12;
    if (piVar3 != (int *)0x0) {
      piVar12 = piVar3 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar12);
        iVar2 = *piVar12;
        bVar1 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar1);
      *piVar12 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        (**(code **)(*piVar3 + 8))(piVar3);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
      if (local_3c != (int *)0x0) {
        piVar3 = local_3c + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar2 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 0) {
          (**(code **)(*local_3c + 8))(local_3c);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
    }
    local_40 = *(int **)(param_1 + 0x80);
    local_3c = *(int **)(param_1 + 0x84);
    if (local_3c != (int *)0x0) {
      piVar3 = local_3c + 1;
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
    }
    puVar9 = *(undefined4 **)(param_1 + 0x78);
    if (puVar9 < *(undefined4 **)(param_1 + 0x7c)) {
      *puVar9 = local_40;
      puVar9[1] = local_3c;
      *(undefined4 **)(param_1 + 0x78) = puVar9 + 2;
    }
    else {
      FUN_001c61f8(param_1 + 0x74,&local_40);
      if (local_3c != (int *)0x0) {
        piVar3 = local_3c + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar2 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar2 + -1;
LAB_0022503a:
        DataMemoryBarrier(0x1b);
        if (iVar2 == 0) {
          (**(code **)(*local_3c + 8))(local_3c);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
    }
  }
  piVar16 = (int *)__wrap__Znwj(0x28);
  iVar2 = *(int *)(param_4 + 0x2c);
  iVar13 = *(int *)(param_4 + 0x30);
  piVar16[5] = 0;
  piVar16[4] = (int)(piVar16 + 5);
  piVar16[8] = 0;
  piVar3 = piVar16 + 1;
  *piVar3 = 0;
  piVar12 = piVar16 + 3;
  *piVar12 = (int)&PTR_LAB_003dba08_1_0058ebc8;
  piVar16[2] = 0;
  piVar16[9] = 0;
  piVar16[6] = 0;
  piVar16[7] = (int)(piVar16 + 8);
  *piVar16 = (int)&DAT_00580f38;
  if (iVar2 != iVar13) {
    do {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)&local_40);
      FUN_003dbc24(piVar12,&local_40);
      if (((uint)local_40 & 1) != 0) {
        __wrap__ZdlPv(local_38);
      }
      iVar2 = iVar2 + 0xc;
    } while (iVar13 != iVar2);
  }
  piVar6 = (int *)__wrap__Znwj(0x28);
  *piVar6 = (int)&DAT_00580f38;
  iVar2 = *(int *)(param_4 + 0x38);
  iVar13 = *(int *)(param_4 + 0x3c);
  piVar6[5] = 0;
  piVar6[4] = (int)(piVar6 + 5);
  piVar6[8] = 0;
  piVar10 = piVar6 + 1;
  *piVar10 = 0;
  piVar5 = piVar6 + 3;
  *piVar5 = (int)&PTR_LAB_003dba08_1_0058ebc8;
  piVar6[2] = 0;
  piVar6[9] = 0;
  piVar6[6] = 0;
  piVar6[7] = (int)(piVar6 + 8);
  if (iVar2 != iVar13) {
    do {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)&local_40);
      FUN_003dbc38(piVar5,&local_40);
      if (((uint)local_40 & 1) != 0) {
        __wrap__ZdlPv(local_38);
      }
      iVar2 = iVar2 + 0xc;
    } while (iVar13 != iVar2);
  }
  local_40 = *(int **)(param_4 + 0x1c);
  local_3c = (int *)0x3dcccccd;
  piVar14 = &DAT_0068b134;
  if (param_4 != 0) {
    piVar14 = (int *)(param_4 + 0xc);
  }
  iVar2 = *piVar14;
  piVar14 = (int *)piVar14[1];
  if (piVar14 != (int *)0x0) {
    piVar15 = piVar14 + 1;
    do {
      ExclusiveAccess(piVar15);
      bVar1 = (bool)hasExclusiveAccess(piVar15);
    } while (!bVar1);
    *piVar15 = *piVar15 + 1;
  }
  local_5c = (int *)__wrap__Znwj(0x18);
  local_5c[2] = 0;
  *local_5c = (int)&DAT_00580da8;
  local_5c[1] = 0;
  piVar15 = DAT_0068b138;
  local_60 = (int ***)(local_5c + 3);
  if (DAT_0068b138 != (int *)0x0) {
    piVar7 = DAT_0068b138 + 1;
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
  }
  local_5c[5] = (int)piVar14;
  local_5c[3] = (int)&DAT_00580dd0;
  local_5c[4] = iVar2;
  if (piVar14 != (int *)0x0) {
    piVar7 = piVar14 + 1;
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar2 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar14 + 8))(piVar14);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  local_48 = (undefined4 ***)0x0;
  piVar14 = (int *)__wrap__Znwj(0x248);
  FUN_002279c4(piVar14,&local_40,&local_50,&local_58,&local_60,&local_48);
  if (local_5c != (int *)0x0) {
    piVar7 = local_5c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar2 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*local_5c + 8))(local_5c);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (piVar15 != (int *)0x0) {
    piVar7 = piVar15 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar2 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar15 + 8))(piVar15);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  local_68 = piVar12;
  local_64 = piVar16;
  FUN_00227bea(&local_40,piVar14 + 0xc,&local_68,&local_68);
  if (local_64 != (int *)0x0) {
    piVar12 = local_64 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar12);
      iVar2 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*local_64 + 8))(local_64);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  do {
    ExclusiveAccess(piVar10);
    bVar1 = (bool)hasExclusiveAccess(piVar10);
  } while (!bVar1);
  *piVar10 = *piVar10 + 1;
  local_70 = piVar5;
  local_6c = piVar6;
  FUN_00227bea(&local_40,piVar14 + 0xc,&local_70,&local_70);
  if (local_6c != (int *)0x0) {
    piVar12 = local_6c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar12);
      iVar2 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*local_6c + 8))(local_6c);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  local_48 = (undefined4 ***)piVar14[0x57];
  local_60 = (int ***)&local_48;
  FUN_002274b8(&local_40,param_1 + 0x34,local_60,&DAT_000d8b89,&local_60,auStack_44);
  if (local_54 != (int *)0x0) {
    piVar12 = local_54 + 1;
    do {
      ExclusiveAccess(piVar12);
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = *piVar12 + 1;
  }
  piVar12 = (int *)local_40[4];
  local_40[3] = (int)local_58;
  local_40[4] = (int)local_54;
  if (piVar12 != (int *)0x0) {
    piVar5 = piVar12 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar12 + 8))(piVar12);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar5 = piVar14 + 1;
  piVar12 = (int *)*param_3;
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + 1;
  local_78 = piVar14 + 4;
  local_74 = piVar14;
  (**(code **)(*piVar12 + 0xa0))(piVar12,&local_78);
  if (local_74 != (int *)0x0) {
    piVar12 = local_74 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar12);
      iVar2 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*local_74 + 8))(local_74);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  local_48 = &local_60;
  local_60 = *(int ****)(*(int *)(param_4 + 8) + 0x28);
  local_5c = *(int **)(*(int *)(param_4 + 8) + 0x2c);
  FUN_0020b83a(&local_40,param_1,local_48,&DAT_000d8b89,&local_48,auStack_44);
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + 1;
  piVar12 = (int *)local_40[5];
  local_40[4] = (int)(piVar14 + 4);
  local_40[5] = (int)piVar14;
  if (piVar12 != (int *)0x0) {
    piVar15 = piVar12 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar15);
      iVar2 = *piVar15;
      bVar1 = (bool)hasExclusiveAccess(piVar15);
    } while (!bVar1);
    *piVar15 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar12 + 8))(piVar12);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar12 = (int *)(*(int *)(param_4 + 8) + 0x20);
  if (*(int *)(param_4 + 8) == 0) {
    piVar12 = &DAT_0068b14c;
  }
  iVar2 = *piVar12;
  piVar12 = (int *)piVar12[1];
  if (piVar12 != (int *)0x0) {
    piVar15 = piVar12 + 1;
    do {
      ExclusiveAccess(piVar15);
      bVar1 = (bool)hasExclusiveAccess(piVar15);
    } while (!bVar1);
    *piVar15 = *piVar15 + 1;
  }
  local_48 = (undefined4 ***)piVar14[0x57];
  local_60 = (int ***)&local_48;
  FUN_0022061c(&local_40,param_1 + 0x14,local_60,&DAT_000d8b89,&local_60,auStack_44);
  if (piVar12 != (int *)0x0) {
    piVar15 = piVar12 + 1;
    do {
      ExclusiveAccess(piVar15);
      bVar1 = (bool)hasExclusiveAccess(piVar15);
    } while (!bVar1);
    *piVar15 = *piVar15 + 1;
  }
  local_40[3] = iVar2;
  piVar15 = (int *)local_40[4];
  local_40[4] = (int)piVar12;
  if (piVar15 != (int *)0x0) {
    piVar7 = piVar15 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar2 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar15 + 8))(piVar15);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (piVar12 != (int *)0x0) {
    piVar15 = piVar12 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar15);
      iVar2 = *piVar15;
      bVar1 = (bool)hasExclusiveAccess(piVar15);
    } while (!bVar1);
    *piVar15 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar12 + 8))(piVar12);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar5);
    iVar2 = *piVar5;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 == 0) {
    (**(code **)(*piVar14 + 8))(piVar14);
    std::__ndk1::__shared_weak_count::__release_weak();
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar10);
    iVar2 = *piVar10;
    bVar1 = (bool)hasExclusiveAccess(piVar10);
  } while (!bVar1);
  *piVar10 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 == 0) {
    (**(code **)(*piVar6 + 8))(piVar6);
    std::__ndk1::__shared_weak_count::__release_weak();
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 == 0) {
    (**(code **)(*piVar16 + 8))(piVar16);
    std::__ndk1::__shared_weak_count::__release_weak();
  }
  if (local_54 != (int *)0x0) {
    piVar3 = local_54 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*local_54 + 8))(local_54);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_4c != (int *)0x0) {
    piVar3 = local_4c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*local_4c + 8))(local_4c);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
LAB_00224d10:
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002258e8  FUN_002258e8  size=1960

void FUN_002258e8(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  code *pcVar8;
  int *piVar9;
  int *extraout_r1;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int *local_78;
  int *local_74;
  int *local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  int ***local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  undefined4 ***local_48;
  undefined1 auStack_44 [4];
  int *local_40;
  int *local_3c;
  undefined4 local_38;
  int **local_30;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  local_40 = *(int **)(*(int *)(param_4 + 8) + 0x28);
  local_3c = *(int **)(*(int *)(param_4 + 8) + 0x2c);
  iVar2 = FUN_001b7cb0(param_1,&local_40);
  if (iVar2 != 0) goto LAB_00225918;
  piVar11 = *(int **)(*(int *)(param_4 + 8) + 0x28);
  piVar14 = *(int **)(*(int *)(param_4 + 8) + 0x2c);
  piVar3 = (int *)__wrap__Znwj(0x30);
  piVar3[2] = 0;
  *piVar3 = (int)&DAT_00580e60;
  piVar3[1] = 0;
  local_30 = (int **)__wrap__Znwj(0x18);
  local_30[2] = param_2;
  local_30[4] = piVar11;
  local_30[5] = piVar14;
  *local_30 = (int *)&PTR_FUN_0019220e_1_00580f88;
  FUN_003d7fc4(piVar3 + 4,&local_40);
  if (&local_40 == local_30) {
    pcVar8 = (code *)(*local_30)[4];
LAB_00225990:
    (*pcVar8)();
  }
  else if (local_30 != (int **)0x0) {
    pcVar8 = (code *)(*local_30)[5];
    goto LAB_00225990;
  }
  iVar2 = *(int *)(param_4 + 0xc);
  piVar11 = *(int **)(param_4 + 0x10);
  if (piVar11 != (int *)0x0) {
    piVar14 = piVar11 + 1;
    do {
      ExclusiveAccess(piVar14);
      bVar1 = (bool)hasExclusiveAccess(piVar14);
    } while (!bVar1);
    *piVar14 = *piVar14 + 1;
  }
  local_50 = piVar3 + 4;
  local_4c = piVar3;
  piVar14 = (int *)__wrap__Znwj(0x18);
  piVar14[1] = 0;
  piVar14[2] = 0;
  *piVar14 = (int)&DAT_00580fc8;
  piVar3 = DAT_0068b138;
  if (DAT_0068b138 != (int *)0x0) {
    piVar9 = DAT_0068b138 + 1;
    do {
      ExclusiveAccess(piVar9);
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = *piVar9 + 1;
  }
  piVar14[3] = (int)&PTR_LAB_00227f50_1_00580ff0;
  piVar14[4] = iVar2;
  piVar14[5] = (int)piVar11;
  piVar9 = piVar14 + 6;
  if (piVar11 != (int *)0x0) {
    piVar4 = piVar11 + 1;
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      piVar9 = (int *)*piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = (int)piVar9 + -1;
    DataMemoryBarrier(0x1b);
    if (piVar9 == (int *)0x0) {
      (**(code **)(*piVar11 + 8))(piVar11);
      std::__ndk1::__shared_weak_count::__release_weak();
      piVar9 = extraout_r1;
    }
  }
  piVar11 = (int *)__wrap__Znwj(0x40,piVar9);
  local_40 = piVar14 + 3;
  piVar9 = piVar11 + 3;
  piVar11[2] = 0;
  *piVar11 = (int)&DAT_00580f10;
  piVar11[1] = 0;
  local_3c = piVar14;
  FUN_003cf3ec(piVar9,&local_40);
  if (local_3c != (int *)0x0) {
    piVar14 = local_3c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar14);
      iVar2 = *piVar14;
      bVar1 = (bool)hasExclusiveAccess(piVar14);
    } while (!bVar1);
    *piVar14 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*local_3c + 8))(local_3c);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  local_58 = piVar9;
  local_54 = piVar11;
  if (piVar3 != (int *)0x0) {
    piVar11 = piVar3 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar11);
      iVar2 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar14 = (int *)__wrap__Znwj(0x28);
  piVar14[5] = 0;
  piVar14[4] = (int)(piVar14 + 5);
  iVar2 = *(int *)(param_4 + 0x2c);
  iVar12 = *(int *)(param_4 + 0x30);
  piVar14[8] = 0;
  piVar3 = piVar14 + 1;
  *piVar3 = 0;
  piVar11 = piVar14 + 3;
  *piVar11 = (int)&PTR_LAB_003dba08_1_0058ebc8;
  piVar14[2] = 0;
  piVar14[9] = 0;
  piVar14[6] = 0;
  piVar14[7] = (int)(piVar14 + 8);
  *piVar14 = (int)&DAT_00580f38;
  if (iVar2 != iVar12) {
    do {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)&local_40);
      FUN_003dbc24(piVar11,&local_40);
      if (((uint)local_40 & 1) != 0) {
        __wrap__ZdlPv(local_38);
      }
      iVar2 = iVar2 + 0xc;
    } while (iVar12 != iVar2);
  }
  piVar5 = (int *)__wrap__Znwj(0x28);
  piVar5[2] = 0;
  iVar2 = *(int *)(param_4 + 0x38);
  iVar12 = *(int *)(param_4 + 0x3c);
  piVar5[5] = 0;
  piVar5[4] = (int)(piVar5 + 5);
  piVar5[8] = 0;
  piVar5[9] = 0;
  piVar5[6] = 0;
  piVar5[7] = (int)(piVar5 + 8);
  *piVar5 = (int)&DAT_00580f38;
  piVar9 = piVar5 + 1;
  *piVar9 = 0;
  piVar4 = piVar5 + 3;
  *piVar4 = (int)&PTR_LAB_003dba08_1_0058ebc8;
  if (iVar2 != iVar12) {
    do {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)&local_40);
      FUN_003dbc38(piVar4,&local_40);
      if (((uint)local_40 & 1) != 0) {
        __wrap__ZdlPv(local_38);
      }
      iVar2 = iVar2 + 0xc;
    } while (iVar12 != iVar2);
  }
  local_40 = *(int **)(param_4 + 0x1c);
  local_3c = (int *)0x3dcccccd;
  piVar6 = &DAT_0068b134;
  if (param_4 != 0) {
    piVar6 = (int *)(param_4 + 0xc);
  }
  iVar2 = *piVar6;
  piVar6 = (int *)piVar6[1];
  if (piVar6 != (int *)0x0) {
    piVar13 = piVar6 + 1;
    do {
      ExclusiveAccess(piVar13);
      bVar1 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar1);
    *piVar13 = *piVar13 + 1;
  }
  local_5c = (int *)__wrap__Znwj(0x18);
  local_60 = (int ***)(local_5c + 3);
  local_5c[2] = 0;
  *local_5c = (int)&DAT_00580da8;
  local_5c[1] = 0;
  piVar13 = DAT_0068b138;
  if (DAT_0068b138 != (int *)0x0) {
    piVar7 = DAT_0068b138 + 1;
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
  }
  local_5c[5] = (int)piVar6;
  local_5c[3] = (int)&DAT_00580dd0;
  local_5c[4] = iVar2;
  if (piVar6 != (int *)0x0) {
    piVar7 = piVar6 + 1;
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar2 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar6 + 8))(piVar6);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  local_48 = (undefined4 ***)0x0;
  piVar6 = (int *)__wrap__Znwj(0x248);
  FUN_002279c4(piVar6,&local_40,&local_50,&local_58,&local_60,&local_48);
  if (local_5c != (int *)0x0) {
    piVar7 = local_5c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar2 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*local_5c + 8))(local_5c);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (piVar13 != (int *)0x0) {
    piVar7 = piVar13 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar2 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar13 + 8))(piVar13);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  local_68 = piVar11;
  local_64 = piVar14;
  FUN_00227bea(&local_40,piVar6 + 0xc,&local_68,&local_68);
  if (local_64 != (int *)0x0) {
    piVar11 = local_64 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar11);
      iVar2 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*local_64 + 8))(local_64);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  do {
    ExclusiveAccess(piVar9);
    bVar1 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar1);
  *piVar9 = *piVar9 + 1;
  local_70 = piVar4;
  local_6c = piVar5;
  FUN_00227bea(&local_40,piVar6 + 0xc,&local_70,&local_70);
  if (local_6c != (int *)0x0) {
    piVar11 = local_6c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar11);
      iVar2 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*local_6c + 8))(local_6c);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  local_3c = local_54;
  local_40 = local_58;
  if (local_58 != (int *)0x0) {
    local_40 = local_58 + 1;
  }
  if (local_54 != (int *)0x0) {
    piVar11 = local_54 + 1;
    do {
      ExclusiveAccess(piVar11);
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = *piVar11 + 1;
  }
  puVar10 = *(undefined4 **)(param_1 + 0x78);
  if (puVar10 < *(undefined4 **)(param_1 + 0x7c)) {
    *puVar10 = local_40;
    puVar10[1] = local_54;
    *(undefined4 **)(param_1 + 0x78) = puVar10 + 2;
  }
  else {
    FUN_001c61f8(param_1 + 0x74,&local_40);
    if (local_3c != (int *)0x0) {
      piVar11 = local_3c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar11);
        iVar2 = *piVar11;
        bVar1 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar1);
      *piVar11 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        (**(code **)(*local_3c + 8))(local_3c);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
  }
  local_48 = (undefined4 ***)piVar6[0x57];
  local_60 = (int ***)&local_48;
  FUN_002274b8(&local_40,param_1 + 0x34,local_60,&DAT_000d8b89,&local_60,auStack_44);
  if (local_54 != (int *)0x0) {
    piVar11 = local_54 + 1;
    do {
      ExclusiveAccess(piVar11);
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = *piVar11 + 1;
  }
  piVar11 = (int *)local_40[4];
  local_40[3] = (int)local_58;
  local_40[4] = (int)local_54;
  if (piVar11 != (int *)0x0) {
    piVar4 = piVar11 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar11 + 8))(piVar11);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar4 = piVar6 + 1;
  piVar11 = (int *)*param_3;
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  local_78 = piVar6 + 4;
  local_74 = piVar6;
  (**(code **)(*piVar11 + 0xa0))(piVar11,&local_78);
  if (local_74 != (int *)0x0) {
    piVar11 = local_74 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar11);
      iVar2 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*local_74 + 8))(local_74);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  local_48 = &local_60;
  local_60 = *(int ****)(*(int *)(param_4 + 8) + 0x28);
  local_5c = *(int **)(*(int *)(param_4 + 8) + 0x2c);
  FUN_0020b83a(&local_40,param_1,local_48,&DAT_000d8b89,&local_48,auStack_44);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  piVar11 = (int *)local_40[5];
  local_40[4] = (int)(piVar6 + 4);
  local_40[5] = (int)piVar6;
  if (piVar11 != (int *)0x0) {
    piVar13 = piVar11 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar13);
      iVar2 = *piVar13;
      bVar1 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar1);
    *piVar13 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar11 + 8))(piVar11);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar11 = (int *)(*(int *)(param_4 + 8) + 0x20);
  if (*(int *)(param_4 + 8) == 0) {
    piVar11 = &DAT_0068b14c;
  }
  iVar2 = *piVar11;
  piVar11 = (int *)piVar11[1];
  if (piVar11 != (int *)0x0) {
    piVar13 = piVar11 + 1;
    do {
      ExclusiveAccess(piVar13);
      bVar1 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar1);
    *piVar13 = *piVar13 + 1;
  }
  local_48 = (undefined4 ***)piVar6[0x57];
  local_60 = (int ***)&local_48;
  FUN_0022061c(&local_40,param_1 + 0x14,local_60,&DAT_000d8b89,&local_60,auStack_44);
  if (piVar11 != (int *)0x0) {
    piVar13 = piVar11 + 1;
    do {
      ExclusiveAccess(piVar13);
      bVar1 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar1);
    *piVar13 = *piVar13 + 1;
  }
  local_40[3] = iVar2;
  piVar13 = (int *)local_40[4];
  local_40[4] = (int)piVar11;
  if (piVar13 != (int *)0x0) {
    piVar7 = piVar13 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar2 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar13 + 8))(piVar13);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (piVar11 != (int *)0x0) {
    piVar13 = piVar11 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar13);
      iVar2 = *piVar13;
      bVar1 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar1);
    *piVar13 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar11 + 8))(piVar11);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar4);
    iVar2 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 == 0) {
    (**(code **)(*piVar6 + 8))(piVar6);
    std::__ndk1::__shared_weak_count::__release_weak();
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar9);
    iVar2 = *piVar9;
    bVar1 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar1);
  *piVar9 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 == 0) {
    (**(code **)(*piVar5 + 8))(piVar5);
    std::__ndk1::__shared_weak_count::__release_weak();
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 == 0) {
    (**(code **)(*piVar14 + 8))(piVar14);
    std::__ndk1::__shared_weak_count::__release_weak();
  }
  if (local_54 != (int *)0x0) {
    piVar3 = local_54 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*local_54 + 8))(local_54);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_4c != (int *)0x0) {
    piVar3 = local_4c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*local_4c + 8))(local_4c);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
LAB_00225918:
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002263a4  FUN_002263a4  size=622

void FUN_002263a4(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 local_50;
  undefined4 local_48;
  int *local_44;
  undefined4 local_40;
  int *local_3c;
  undefined4 local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  
  FUN_00227fec(&local_30,param_2 + 0x70);
  piVar2 = local_30;
  do {
    if (piVar2 == local_2c) {
      if (local_30 != (int *)0x0) {
        __wrap__ZdlPv();
      }
      return;
    }
    iVar9 = *piVar2;
    if (*(int *)(iVar9 + 0x24) == 0) {
      piVar7 = *(int **)(param_1 + 0x70);
      local_50 = *(undefined4 *)(param_1 + 0x6c);
      if (piVar7 != (int *)0x0) {
        piVar6 = piVar7 + 1;
        do {
          ExclusiveAccess(piVar6);
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = *piVar6 + 1;
        goto LAB_00226438;
      }
      piVar7 = (int *)0x0;
      puVar11 = *(undefined4 **)(iVar9 + 0x18);
      puVar10 = *(undefined4 **)(iVar9 + 0x1c);
      if (puVar11 == puVar10) goto LAB_002265cc;
LAB_00226442:
      piVar6 = piVar7 + 1;
      do {
        puVar12 = (undefined4 *)*puVar11;
        piVar8 = (int *)puVar11[1];
        if (piVar8 != (int *)0x0) {
          piVar3 = piVar8 + 1;
          do {
            ExclusiveAccess(piVar3);
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
        }
        uVar4 = (**(code **)(*(int *)*puVar12 + 8))();
        uVar5 = FUN_0022a3e8();
        iVar9 = FUN_0025b21a(uVar4,uVar5);
        if (iVar9 == 0) {
          uVar4 = (**(code **)(*(int *)*puVar12 + 8))();
          uVar5 = FUN_0022b400();
          iVar9 = FUN_0025b21a(uVar4,uVar5);
          if (iVar9 == 0) {
            uVar4 = (**(code **)(*(int *)*puVar12 + 8))();
            uVar5 = FUN_0021c45c();
            iVar9 = FUN_0025b21a(uVar4,uVar5);
            if (iVar9 != 0) {
              local_48 = local_50;
              if (piVar7 != (int *)0x0) {
                do {
                  ExclusiveAccess(piVar6);
                  bVar1 = (bool)hasExclusiveAccess(piVar6);
                } while (!bVar1);
                *piVar6 = *piVar6 + 1;
              }
              local_44 = piVar7;
              FUN_002258e8(param_1,param_2,&local_48,*puVar12);
              if (piVar7 != (int *)0x0) {
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar6);
                  iVar9 = *piVar6;
                  bVar1 = (bool)hasExclusiveAccess(piVar6);
                } while (!bVar1);
                *piVar6 = iVar9 + -1;
                goto LAB_00226564;
              }
            }
          }
          else {
            local_40 = local_50;
            if (piVar7 != (int *)0x0) {
              do {
                ExclusiveAccess(piVar6);
                bVar1 = (bool)hasExclusiveAccess(piVar6);
              } while (!bVar1);
              *piVar6 = *piVar6 + 1;
            }
            local_3c = piVar7;
            FUN_00224ce0(param_1,param_2,&local_40,*puVar12);
            if (piVar7 != (int *)0x0) {
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar6);
                iVar9 = *piVar6;
                bVar1 = (bool)hasExclusiveAccess(piVar6);
              } while (!bVar1);
              *piVar6 = iVar9 + -1;
              goto LAB_00226564;
            }
          }
        }
        else {
          local_38 = local_50;
          if (piVar7 != (int *)0x0) {
            do {
              ExclusiveAccess(piVar6);
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = *piVar6 + 1;
          }
          local_34 = piVar7;
          FUN_00224238(param_1,param_2,&local_38,*puVar12);
          if (piVar7 != (int *)0x0) {
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar6);
              iVar9 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar9 + -1;
LAB_00226564:
            DataMemoryBarrier(0x1b);
            if (iVar9 == 0) {
              (**(code **)(*piVar7 + 8))(piVar7);
              std::__ndk1::__shared_weak_count::__release_weak();
            }
          }
        }
        if (piVar8 != (int *)0x0) {
          piVar3 = piVar8 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar3);
            iVar9 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar9 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar9 == 0) {
            (**(code **)(*piVar8 + 8))(piVar8);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        puVar11 = puVar11 + 2;
      } while (puVar11 != puVar10);
    }
    else if (*(int *)(iVar9 + 0x24) == 2) {
      piVar7 = *(int **)(param_1 + 0x68);
      local_50 = *(undefined4 *)(param_1 + 100);
      if (piVar7 == (int *)0x0) goto LAB_002265b2;
      piVar6 = piVar7 + 1;
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
LAB_00226438:
      puVar11 = *(undefined4 **)(iVar9 + 0x18);
      puVar10 = *(undefined4 **)(iVar9 + 0x1c);
      if (puVar11 != puVar10) goto LAB_00226442;
    }
    else {
      piVar7 = *(int **)(param_1 + 0x60);
      local_50 = *(undefined4 *)(param_1 + 0x5c);
      if (piVar7 != (int *)0x0) {
        piVar6 = piVar7 + 1;
        do {
          ExclusiveAccess(piVar6);
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = *piVar6 + 1;
        goto LAB_00226438;
      }
LAB_002265b2:
      piVar7 = (int *)0x0;
      puVar11 = *(undefined4 **)(iVar9 + 0x18);
      puVar10 = *(undefined4 **)(iVar9 + 0x1c);
      if (puVar11 != puVar10) goto LAB_00226442;
    }
LAB_002265cc:
    if (piVar7 != (int *)0x0) {
      piVar6 = piVar7 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar9 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar9 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar9 == 0) {
        (**(code **)(*piVar7 + 8))(piVar7);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    piVar2 = piVar2 + 1;
  } while( true );
}


// ==== 002266d4  FUN_002266d4  size=170

void FUN_002266d4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 local_20;
  undefined1 auStack_1c [4];
  
  FUN_0053d4e8(auStack_1c,"InteractorFactory::UpdateInteractors");
  FUN_0022b784(*(undefined4 *)(param_1 + 0x80),param_2,param_3,param_4);
  puVar7 = *(undefined4 **)(param_1 + 0x28);
  puVar5 = *(undefined4 **)(param_1 + 0x2c);
  if (puVar7 != puVar5) {
    do {
      local_20 = *puVar7;
      FUN_001fd1a4(param_1 + 0x14,&local_20);
      puVar7 = puVar7 + 1;
    } while (puVar5 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_1 + 0x78);
  for (puVar5 = *(undefined4 **)(param_1 + 0x74); puVar5 != puVar7; puVar5 = puVar5 + 2) {
    piVar2 = (int *)*puVar5;
    piVar6 = (int *)puVar5[1];
    if (piVar6 != (int *)0x0) {
      piVar3 = piVar6 + 1;
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
    }
    (**(code **)(*piVar2 + 8))();
    if (piVar6 != (int *)0x0) {
      piVar2 = piVar6 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 0) {
        (**(code **)(*piVar6 + 8))(piVar6);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
  }
  FUN_0053d514(auStack_1c);
  return;
}


// ==== 00226d6c  FUN_00226d6c  size=136

undefined4 * FUN_00226d6c(undefined4 *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int local_24;
  int local_20;
  int iStack_1c;
  
  param_1[2] = 0;
  *param_1 = &PTR_LAB_00226e58_1_00580d18;
  param_1[1] = 0;
  local_24 = *param_2;
  local_20 = param_2[1];
  iStack_1c = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  FUN_003d036c(param_1 + 3,&local_24);
  iVar3 = local_24;
  iVar2 = local_20;
  if (local_24 != 0) {
    for (; iVar2 != iVar3; iVar2 = iVar2 + -8) {
      piVar6 = *(int **)(iVar2 + -4);
      if (piVar6 != (int *)0x0) {
        piVar4 = piVar6 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar5 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 0) {
          (**(code **)(*piVar6 + 8))(piVar6);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
    }
    local_20 = iVar3;
    __wrap__ZdlPv(local_24);
  }
  return param_1;
}


// ==== 00226e6c  FUN_00226e6c  size=24

void FUN_00226e6c(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00226e58_1_00580d18;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  __wrap__ZdlPv();
  return;
}


// ==== 00226e9c  FUN_00226e9c  size=24

void FUN_00226e9c(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00226e88_1_00580d40;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  __wrap__ZdlPv();
  return;
}


// ==== 00226eb8  FUN_00226eb8  size=8

void FUN_00226eb8(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00226ebe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(param_1 + 0x10))((undefined4 *)(param_1 + 0x10));
  return;
}


// ==== 00226ec0  FUN_00226ec0  size=36

void FUN_00226ec0(int param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined4 *)__wrap__Znwj(0x18);
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  *puVar1 = &PTR_FUN_0019220e_1_00580d68;
  *(undefined8 *)(puVar1 + 2) = uVar2;
  *(undefined8 *)(puVar1 + 4) = uVar3;
  return;
}


// ==== 00226f04  FUN_00226f04  size=74

void FUN_00226f04(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0025c924(*(undefined4 *)(param_2 + 8),param_2,*(undefined4 *)(param_2 + 0x10),
                       *(undefined4 *)(param_2 + 0x14));
  if (iVar1 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/Interactors/InteractorFactory.cpp",
                 "%s:%d: Invariant failure (%s).poke entity not found. Check caller.",
                 "arvr/apps/SystemShell/Common/Shaka/cpp/Interactors/InteractorFactory.cpp",0x44,
                 "pokeEntity != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(char *)(iVar1 + 0x70) != '\0') {
    FUN_002569c0(iVar1);
  }
  FUN_0021bd10(param_1,iVar1 + 0x104);
  return;
}


// ==== 00226f5c  FUN_00226f5c  size=36

int FUN_00226f5c(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN5Shaka17InteractorFactory24AddPokeInteractorToGroupEP5SceneNSt6__ndk110shared_ptrIN4isdk11interaction25MultiHoverInteractorGroupEEEPNS_24PokeInteractionComponentEE3$_0"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN5Shaka17InteractorFactory24AddPokeInteractorToGroupEP5SceneNSt6__ndk110shared_ptrIN4isdk11interaction25MultiHoverInteractorGroupEEEPNS_24PokeInteractionComponentEE3$_0"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00227078  FUN_00227078  size=226

undefined4 *
FUN_00227078(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 *param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_2c;
  int *local_28;
  undefined4 local_24;
  int *local_20;
  undefined4 local_1c;
  int *local_18;
  
  param_1[2] = 0;
  local_24 = 0;
  local_20 = (int *)0x0;
  *param_1 = &PTR_LAB_001e0510_1_0057f164;
  param_1[1] = 0;
  local_1c = *param_3;
  local_18 = (int *)param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  local_2c = *param_5;
  local_28 = (int *)param_5[1];
  if (local_28 != (int *)0x0) {
    piVar3 = local_28 + 1;
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  FUN_003d2fb0(param_1 + 4,param_2,&local_1c,&local_24,&local_2c);
  if (local_28 != (int *)0x0) {
    piVar3 = local_28 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*local_28 + 8))(local_28);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_20 != (int *)0x0) {
    piVar3 = local_20 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*local_20 + 8))(local_20);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_18 != (int *)0x0) {
    piVar3 = local_18 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*local_18 + 8))(local_18);
      std::__ndk1::__shared_weak_count::__release_weak();
      return param_1;
    }
  }
  return param_1;
}


// ==== 002271f0  FUN_002271f0  size=80

void FUN_002271f0(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1[9];
  *param_1 = &PTR_FUN_002271f0_1_00580df0;
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
      FUN_00254b38(param_1);
      return;
    }
  }
  FUN_00254b38(param_1);
  return;
}


// ==== 00227244  FUN_00227244  size=88

void FUN_00227244(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1[9];
  *param_1 = &PTR_FUN_002271f0_1_00580df0;
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
      FUN_00254b38(param_1);
      goto <EXTERNAL>___wrap__ZdlPv;
    }
  }
  FUN_00254b38(param_1);
<EXTERNAL>___wrap__ZdlPv:
  __wrap__ZdlPv();
  return;
}


// ==== 002272a4  FUN_002272a4  size=330

undefined4 *
FUN_002272a4(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_2c;
  int *local_28;
  undefined4 local_24;
  int *local_20;
  undefined4 local_1c;
  int *local_18;
  
  param_1[2] = 0;
  *param_1 = &PTR_LAB_00227488_1_00580e38;
  param_1[1] = 0;
  local_1c = *param_2;
  local_18 = (int *)param_2[1];
  if (local_18 != (int *)0x0) {
    piVar5 = local_18 + 1;
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
  }
  local_24 = *param_3;
  local_20 = (int *)param_3[1];
  if (local_20 != (int *)0x0) {
    piVar5 = local_20 + 1;
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
  }
  local_2c = *param_4;
  local_28 = (int *)param_4[1];
  *param_4 = 0;
  param_4[1] = 0;
  iVar4 = DAT_0068b138;
  uVar2 = DAT_0068b134;
  if (DAT_0068b138 == 0) {
    *param_4 = DAT_0068b134;
    param_4[1] = 0;
  }
  else {
    piVar5 = (int *)(DAT_0068b138 + 4);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    piVar5 = (int *)param_4[1];
    *param_4 = uVar2;
    param_4[1] = iVar4;
    if (piVar5 != (int *)0x0) {
      piVar3 = piVar5 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar4 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 0) {
        (**(code **)(*piVar5 + 8))(piVar5);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
  }
  FUN_0022a548(param_1 + 3,&local_1c,&local_24,&local_2c);
  if (local_28 != (int *)0x0) {
    piVar5 = local_28 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 0) {
      (**(code **)(*local_28 + 8))(local_28);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_20 != (int *)0x0) {
    piVar5 = local_20 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 0) {
      (**(code **)(*local_20 + 8))(local_20);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_18 != (int *)0x0) {
    piVar5 = local_18 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 0) {
      (**(code **)(*local_18 + 8))(local_18);
      std::__ndk1::__shared_weak_count::__release_weak();
      return param_1;
    }
  }
  return param_1;
}


// ==== 0022749c  FUN_0022749c  size=24

void FUN_0022749c(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00227488_1_00580e38;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  __wrap__ZdlPv();
  return;
}


// ==== 002274b8  FUN_002274b8  size=436

void FUN_002274b8(int *param_1,int *param_2,uint *param_3,undefined4 param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  float extraout_r0;
  int *piVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint unaff_r9;
  bool bVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  
  uVar4 = param_2[1];
  uVar6 = *param_3;
  if (uVar4 != 0) {
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      unaff_r9 = uVar4 - 1 & uVar6;
      piVar5 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar5 != (int *)0x0) {
LAB_00227524:
        do {
          piVar5 = (int *)*piVar5;
          if (piVar5 == (int *)0x0) goto LAB_0022756c;
          uVar1 = piVar5[1];
          bVar7 = uVar1 != uVar6;
          if (bVar7) {
            uVar1 = uVar1 & uVar4 - 1;
          }
          if (bVar7 && uVar1 != unaff_r9) goto LAB_0022756c;
        } while (piVar5[2] != uVar6);
LAB_0022753c:
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = (int)piVar5;
        return;
      }
    }
    else {
      unaff_r9 = uVar6;
      if (uVar4 <= uVar6) {
        FUN_0057a3fc(uVar6,uVar4);
        unaff_r9 = extraout_r1;
      }
      piVar5 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar5 != (int *)0x0) {
        if (1 < uVar1) {
          do {
            piVar5 = (int *)*piVar5;
            if (piVar5 == (int *)0x0) goto LAB_0022756c;
            uVar1 = piVar5[1];
            if (uVar1 != uVar6) {
              if (uVar4 <= uVar1) {
                FUN_0057a3fc(uVar1,uVar4);
                uVar1 = extraout_r1_00;
              }
              if (uVar1 != unaff_r9) goto LAB_0022756c;
            }
          } while (piVar5[2] != uVar6);
          goto LAB_0022753c;
        }
        goto LAB_00227524;
      }
    }
  }
LAB_0022756c:
  piVar5 = (int *)__wrap__Znwj(0x14);
  fVar8 = (float)param_2[4];
  iVar2 = *(int *)*param_5;
  fVar9 = (float)VectorUnsignedToFloat(param_2[3] + 1,(byte)(in_fpscr >> 0x16) & 3);
  *piVar5 = 0;
  piVar5[1] = uVar6;
  piVar5[2] = iVar2;
  piVar5[3] = 0;
  piVar5[4] = 0;
  if ((uVar4 == 0) ||
     (fVar10 = (float)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar8 * fVar10 < fVar9) << 0x1f) < 0)) {
    if (uVar4 < 3) {
      uVar1 = 1;
    }
    else {
      uVar1 = (uint)((uVar4 & uVar4 - 1) != 0);
    }
    ceilf(fVar9 / fVar8);
    uVar1 = uVar1 | uVar4 << 1;
    uVar4 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar1 < uVar4) {
      uVar1 = uVar4;
    }
    FUN_001a5dc6(param_2,uVar1);
    uVar4 = param_2[1];
    if ((uVar4 & uVar4 - 1) == 0) {
      unaff_r9 = uVar6 & uVar4 - 1;
    }
    else {
      unaff_r9 = uVar6;
      if (uVar4 <= uVar6) {
        FUN_0057a3fc(uVar6,uVar4);
        unaff_r9 = extraout_r1_01;
      }
    }
  }
  iVar2 = *param_2;
  piVar3 = *(int **)(iVar2 + unaff_r9 * 4);
  if (piVar3 == (int *)0x0) {
    piVar3 = param_2 + 2;
    *piVar5 = *piVar3;
    *piVar3 = (int)piVar5;
    *(int **)(iVar2 + unaff_r9 * 4) = piVar3;
    if (*piVar5 == 0) goto LAB_00227654;
    uVar6 = *(uint *)(*piVar5 + 4);
    if ((uVar4 & uVar4 - 1) == 0) {
      uVar6 = uVar6 & uVar4 - 1;
    }
    else if (uVar4 <= uVar6) {
      FUN_0057a3fc(uVar6,uVar4);
      uVar6 = extraout_r1_02;
    }
    piVar3 = (int *)(*param_2 + uVar6 * 4);
  }
  else {
    *piVar5 = *piVar3;
  }
  *piVar3 = (int)piVar5;
LAB_00227654:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar5;
  return;
}


// ==== 002276d8  FUN_002276d8  size=38

void FUN_002276d8(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x28);
  *(undefined ***)(param_1 + 0x10) = &PTR_FUN_003d8008_1_0058e314;
  if ((int *)(param_1 + 0x18) == piVar1) {
                    /* WARNING: Could not recover jumptable at 0x002276fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x10))();
    return;
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x002276f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x14))();
  return;
}


// ==== 00227704  FUN_00227704  size=36

void FUN_00227704(int param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined4 *)__wrap__Znwj(0x18);
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  *puVar1 = &PTR_FUN_0019220e_1_00580e88;
  *(undefined8 *)(puVar1 + 2) = uVar2;
  *(undefined8 *)(puVar1 + 4) = uVar3;
  return;
}


// ==== 00227748  FUN_00227748  size=74

void FUN_00227748(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0025c924(*(undefined4 *)(param_2 + 8),param_2,*(undefined4 *)(param_2 + 0x10),
                       *(undefined4 *)(param_2 + 0x14));
  if (iVar1 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/Interactors/InteractorFactory.cpp",
                 "%s:%d: Invariant failure (%s).Ray entity not found when retrieving pose. Check caller."
                 ,"arvr/apps/SystemShell/Common/Shaka/cpp/Interactors/InteractorFactory.cpp",0x70,
                 "rayEntity != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(char *)(iVar1 + 0x70) != '\0') {
    FUN_002569c0(iVar1);
  }
  FUN_0021bd3a(param_1,iVar1 + 0xf4);
  return;
}


// ==== 002277a0  FUN_002277a0  size=36

int FUN_002277a0(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN5Shaka17InteractorFactory23AddRayInteractorToGroupEP5SceneNSt6__ndk110shared_ptrIN4isdk11interaction25MultiHoverInteractorGroupEEEPNS_23RayInteractionComponentEE3$_1"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN5Shaka17InteractorFactory23AddRayInteractorToGroupEP5SceneNSt6__ndk110shared_ptrIN4isdk11interaction25MultiHoverInteractorGroupEEEPNS_23RayInteractionComponentEE3$_1"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00227850  FUN_00227850  size=80

void FUN_00227850(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1[2];
  *param_1 = &PTR_LAB_00227808_1_00580ef0;
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 002278ec  FUN_002278ec  size=94

void FUN_002278ec(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  *(undefined ***)(param_1 + 0xc) = &PTR_LAB_003cf614_1_0058d764;
  *(undefined ***)(param_1 + 0x10) = &PTR_FUN_003cf6e0_1_0058d788;
  FUN_00227950(param_1 + 0x30,*(undefined4 *)(param_1 + 0x34));
  FUN_00227950(param_1 + 0x20,*(undefined4 *)(param_1 + 0x24));
  piVar4 = *(int **)(param_1 + 0x18);
  if (piVar4 == (int *)0x0) {
    return;
  }
  piVar2 = piVar4 + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar3 != 0) {
    return;
  }
  (**(code **)(*piVar4 + 8))(piVar4);
  std::__ndk1::__shared_weak_count::__release_weak();
  return;
}


// ==== 00227950  FUN_00227950  size=60

void FUN_00227950(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  code *pcVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  FUN_00227950(param_1,*param_2);
  FUN_00227950(param_1,param_2[1]);
  piVar1 = (int *)param_2[10];
  if (param_2 + 6 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto <EXTERNAL>___wrap__ZdlPv;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
<EXTERNAL>___wrap__ZdlPv:
  __wrap__ZdlPv(param_2);
  return;
}


// ==== 002279bc  FUN_002279bc  size=8

void FUN_002279bc(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x002279c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0xc) + 4))((int *)(param_1 + 0xc));
  return;
}


// ==== 002279c4  FUN_002279c4  size=302

undefined4 *
FUN_002279c4(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_30;
  int *local_2c;
  undefined4 local_28;
  int *local_24;
  undefined4 local_20;
  int *local_1c;
  undefined4 local_18;
  int *local_14;
  
  param_1[2] = 0;
  *param_1 = &PTR_LAB_00227bb4_1_00580f60;
  param_1[1] = 0;
  local_18 = *param_3;
  local_14 = (int *)param_3[1];
  if (local_14 != (int *)0x0) {
    piVar3 = local_14 + 1;
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  local_20 = *param_4;
  local_1c = (int *)param_4[1];
  if (local_1c != (int *)0x0) {
    piVar3 = local_1c + 1;
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  local_28 = *param_5;
  local_24 = (int *)param_5[1];
  *param_5 = 0;
  param_5[1] = 0;
  local_30 = 0;
  local_2c = (int *)0x0;
  FUN_003d8f90(param_1 + 4,param_2,&local_18,&local_20,&local_28,&local_30);
  if (local_2c != (int *)0x0) {
    piVar3 = local_2c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*local_2c + 8))(local_2c);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_24 != (int *)0x0) {
    piVar3 = local_24 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*local_24 + 8))(local_24);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_1c != (int *)0x0) {
    piVar3 = local_1c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*local_1c + 8))(local_1c);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_14 != (int *)0x0) {
    piVar3 = local_14 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*local_14 + 8))(local_14);
      std::__ndk1::__shared_weak_count::__release_weak();
      return param_1;
    }
  }
  return param_1;
}


// ==== 00227bc8  FUN_00227bc8  size=24

void FUN_00227bc8(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00227bb4_1_00580f60;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  __wrap__ZdlPv();
  return;
}


// ==== 00227bea  FUN_00227bea  size=550

void FUN_00227bea(int *param_1,int *param_2,int *param_3,int *param_4)

{
  uint uVar1;
  int *piVar2;
  float extraout_r0;
  uint uVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint unaff_r10;
  bool bVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  
  iVar5 = *param_3;
  uVar4 = param_2[1];
  uVar3 = (iVar5 * 0x5bd1e995 ^ (uint)(iVar5 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ 0x6f47a654;
  uVar3 = (uVar3 ^ uVar3 >> 0xd) * 0x5bd1e995;
  uVar3 = uVar3 ^ uVar3 >> 0xf;
  if (uVar4 != 0) {
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      unaff_r10 = uVar3 & uVar4 - 1;
      piVar6 = *(int **)(*param_2 + unaff_r10 * 4);
      if (piVar6 != (int *)0x0) {
LAB_00227ca2:
        do {
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) goto LAB_00227cd0;
          uVar1 = piVar6[1];
          bVar7 = uVar1 != uVar3;
          if (bVar7) {
            uVar1 = uVar1 & uVar4 - 1;
          }
          if (bVar7 && uVar1 != unaff_r10) goto LAB_00227cd0;
        } while (piVar6[2] != iVar5);
LAB_00227cba:
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = (int)piVar6;
        return;
      }
    }
    else {
      unaff_r10 = uVar3;
      if (uVar4 <= uVar3) {
        FUN_0057a3fc(uVar3,uVar4);
        unaff_r10 = extraout_r1;
      }
      piVar6 = *(int **)(*param_2 + unaff_r10 * 4);
      if (piVar6 != (int *)0x0) {
        if (1 < uVar1) {
          do {
            piVar6 = (int *)*piVar6;
            if (piVar6 == (int *)0x0) goto LAB_00227cd0;
            uVar1 = piVar6[1];
            if (uVar1 != uVar3) {
              if (uVar4 <= uVar1) {
                FUN_0057a3fc(uVar1,uVar4);
                uVar1 = extraout_r1_02;
              }
              if (uVar1 != unaff_r10) goto LAB_00227cd0;
            }
          } while (piVar6[2] != iVar5);
          goto LAB_00227cba;
        }
        goto LAB_00227ca2;
      }
    }
  }
LAB_00227cd0:
  piVar6 = (int *)__wrap__Znwj(0x10);
  iVar5 = param_4[1];
  piVar6[2] = *param_4;
  piVar6[3] = iVar5;
  if (iVar5 != 0) {
    piVar2 = (int *)(iVar5 + 4);
    do {
      ExclusiveAccess(piVar2);
      bVar7 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar7);
    *piVar2 = *piVar2 + 1;
  }
  iVar5 = param_2[3];
  fVar8 = (float)param_2[4];
  *piVar6 = 0;
  piVar6[1] = uVar3;
  fVar9 = (float)VectorUnsignedToFloat(iVar5 + 1,(byte)(in_fpscr >> 0x16) & 3);
  if ((uVar4 == 0) ||
     (fVar10 = (float)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar8 * fVar10 < fVar9) << 0x1f) < 0)) {
    if (uVar4 < 3) {
      uVar1 = 1;
    }
    else {
      uVar1 = (uint)((uVar4 & uVar4 - 1) != 0);
    }
    ceilf(fVar9 / fVar8);
    uVar1 = uVar1 | uVar4 << 1;
    uVar4 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar1 < uVar4) {
      uVar1 = uVar4;
    }
    FUN_001a5dc6(param_2,uVar1);
    uVar4 = param_2[1];
    if ((uVar4 & uVar4 - 1) == 0) {
      unaff_r10 = uVar3 & uVar4 - 1;
    }
    else {
      unaff_r10 = uVar3;
      if (uVar4 <= uVar3) {
        FUN_0057a3fc(uVar3,uVar4);
        unaff_r10 = extraout_r1_00;
      }
    }
  }
  iVar5 = *param_2;
  piVar2 = *(int **)(iVar5 + unaff_r10 * 4);
  if (piVar2 == (int *)0x0) {
    piVar2 = param_2 + 2;
    *piVar6 = *piVar2;
    *piVar2 = (int)piVar6;
    *(int **)(iVar5 + unaff_r10 * 4) = piVar2;
    if (*piVar6 == 0) goto LAB_00227dc4;
    uVar3 = *(uint *)(*piVar6 + 4);
    if ((uVar4 & uVar4 - 1) == 0) {
      uVar3 = uVar3 & uVar4 - 1;
    }
    else if (uVar4 <= uVar3) {
      FUN_0057a3fc(uVar3,uVar4);
      uVar3 = extraout_r1_01;
    }
    piVar2 = (int *)(*param_2 + uVar3 * 4);
  }
  else {
    *piVar6 = *piVar2;
  }
  *piVar2 = (int)piVar6;
LAB_00227dc4:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar6;
  return;
}


// ==== 00227e90  FUN_00227e90  size=74

void FUN_00227e90(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0025c924(*(undefined4 *)(param_2 + 8),param_2,*(undefined4 *)(param_2 + 0x10),
                       *(undefined4 *)(param_2 + 0x14));
  if (iVar1 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/Interactors/InteractorFactory.cpp",
                 "%s:%d: Invariant failure (%s).Ray entity not found when retrieving pose. Check caller."
                 ,"arvr/apps/SystemShell/Common/Shaka/cpp/Interactors/InteractorFactory.cpp",0xa4,
                 "rayEntity != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(char *)(iVar1 + 0x70) != '\0') {
    FUN_002569c0(iVar1);
  }
  FUN_0021bd3a(param_1,iVar1 + 0xf4);
  return;
}


// ==== 002281e4  FUN_002281e4  size=364

void FUN_002281e4(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  code *pcVar5;
  int aiStack_88 [4];
  int *local_78;
  int aiStack_70 [4];
  int *local_60;
  undefined **local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 *puStack_4c;
  undefined ***local_48;
  undefined **local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 *local_34;
  undefined ***local_30;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  param_1[1] = &PTR_FUN_002288e8_1_00581034;
  *param_1 = &PTR_LAB_002287b4_1_00581010;
  param_1[2] = *param_2;
  param_1[3] = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  param_1[4] = *param_3;
  iVar2 = param_3[1];
  param_1[5] = iVar2;
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  uVar4 = __wrap__Znwj(0x68);
  local_48 = &local_58;
  local_30 = &local_40;
  local_40 = &PTR_FUN_0019220e_1_00581054;
  local_58 = &PTR_FUN_0019220e_1_005810ac;
  local_38 = 1;
  local_50 = 1;
  local_3c = 8;
  local_54 = 0x18;
  local_60 = (int *)0x0;
  puStack_4c = param_1;
  local_34 = param_1;
  local_60 = (int *)__wrap__Znwj(0x14);
  local_60[3] = (int)param_1;
  local_60[4] = 0;
  local_78 = (int *)0x0;
  *local_60 = (int)&PTR_FUN_0019220e_1_00581104;
  local_60[1] = 0x228459;
  local_60[2] = 0;
  local_78 = (int *)__wrap__Znwj(0x14);
  local_78[4] = 0;
  *local_78 = (int)&PTR_FUN_0019220e_1_00581150;
  local_78[1] = 0x228521;
  local_78[2] = 0;
  local_78[3] = (int)param_1;
  FUN_001e8cc8(uVar4,&local_40,&local_58,aiStack_70,aiStack_88);
  param_1[6] = uVar4;
  if (aiStack_88 == local_78) {
    pcVar5 = *(code **)(*local_78 + 0x10);
LAB_002282de:
    (*pcVar5)();
  }
  else if (local_78 != (int *)0x0) {
    pcVar5 = *(code **)(*local_78 + 0x14);
    goto LAB_002282de;
  }
  if (aiStack_70 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x10);
LAB_002282f2:
    (*pcVar5)();
  }
  else if (local_60 != (int *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x14);
    goto LAB_002282f2;
  }
  if (&local_58 == local_48) {
    pcVar5 = (code *)(*local_48)[4];
LAB_00228306:
    (*pcVar5)();
  }
  else if (local_48 != (undefined ***)0x0) {
    pcVar5 = (code *)(*local_48)[5];
    goto LAB_00228306;
  }
  if (&local_40 == local_30) {
    pcVar5 = (code *)(*local_30)[4];
  }
  else {
    if (local_30 == (undefined ***)0x0) goto LAB_0022831c;
    pcVar5 = (code *)(*local_30)[5];
  }
  (*pcVar5)();
LAB_0022831c:
  if (param_1[2] == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/InteractableComponents/IsdkSurfacePatch.cpp"
                 ,
                 "%s:%d: Invariant failure (%s).Surface patch created with a null surface. Check caller."
                 ,
                 "arvr/apps/SystemShell/Common/Shaka/cpp/InteractableComponents/IsdkSurfacePatch.cpp"
                 ,0x26,"addressableSurface != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 00228458  FUN_00228458  size=200

int FUN_00228458(int param_1,undefined4 param_2,float *param_3,float *param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_5c [12];
  undefined8 local_50;
  float local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40 = 0;
  piVar2 = *(int **)(param_1 + 8);
  local_2c = 0;
  local_30 = 0;
  FUN_0021bd10(&local_50,param_3);
  FUN_0021bd10(auStack_5c,param_3 + 3);
  iVar1 = (**(code **)(*piVar2 + 8))(piVar2,param_2,&local_50,auStack_5c,param_5,&local_40);
  if (iVar1 != 0) {
    FUN_0021bd10(&local_50,&local_40);
    param_4[2] = local_48;
    *(undefined8 *)param_4 = local_50;
    FUN_0021bd10(&local_50,&uStack_34);
    param_4[5] = local_48;
    *(undefined8 *)(param_4 + 3) = local_50;
    param_4[6] = SQRT((*param_3 - *param_4) * (*param_3 - *param_4) +
                      (param_3[1] - param_4[1]) * (param_3[1] - param_4[1]) +
                      (param_3[2] - param_4[2]) * (param_3[2] - param_4[2]));
  }
  return iVar1;
}


// ==== 00228520  FUN_00228520  size=184

int FUN_00228520(int param_1,undefined4 param_2,float *param_3,float *param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  undefined8 local_48;
  float local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 0;
  piVar2 = *(int **)(param_1 + 8);
  local_24 = 0;
  local_28 = 0;
  FUN_0021bd10(&local_48,param_3);
  iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,param_2,&local_48,param_5,&local_38);
  if (iVar1 != 0) {
    FUN_0021bd10(&local_48,&local_38);
    param_4[2] = local_40;
    *(undefined8 *)param_4 = local_48;
    FUN_0021bd10(&local_48,&uStack_2c);
    param_4[5] = local_40;
    *(undefined8 *)(param_4 + 3) = local_48;
    param_4[6] = SQRT((*param_3 - *param_4) * (*param_3 - *param_4) +
                      (param_3[1] - param_4[1]) * (param_3[1] - param_4[1]) +
                      (param_3[2] - param_4[2]) * (param_3[2] - param_4[2]));
  }
  return iVar1;
}


// ==== 002285d8  FUN_002285d8  size=156

void FUN_002285d8(float *param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_30 [16];
  float local_20;
  float fStack_1c;
  float local_18;
  
  iVar1 = **(int **)(param_2 + 0x10);
  if (iVar1 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/InteractableComponents/IsdkSurfacePatch.cpp"
                 ,"%s:%d: Invariant failure (%s).IsdkSurfacePatch entity became null. Check caller."
                 ,
                 "arvr/apps/SystemShell/Common/Shaka/cpp/InteractableComponents/IsdkSurfacePatch.cpp"
                 ,0x2a,"entity != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(char *)(iVar1 + 0x70) != '\0') {
    FUN_002569c0(iVar1);
  }
  FUN_0021bd3a(auStack_30,iVar1 + 0xf4);
  param_1[8] = local_18;
  param_1[9] = 1.7014117e+38;
  param_1[10] = 1.7014117e+38;
  param_1[0xb] = 1.7014117e+38;
  *(ulonglong *)(param_1 + 6) = CONCAT44(fStack_1c,local_20);
  param_1[4] = fStack_1c + 1.7014117e+38;
  param_1[5] = local_18 + 1.7014117e+38;
  param_1[3] = local_20 + 1.7014117e+38;
  param_1[2] = local_18 + -1.7014117e+38;
  param_1[1] = fStack_1c + -1.7014117e+38;
  *param_1 = local_20 + -1.7014117e+38;
  return;
}


// ==== 003f50c8  Java_com_oculus_common_navigation_RssdkHelper_nativeReportMouseActionCategory  size=36

void Java_com_oculus_common_navigation_RssdkHelper_nativeReportMouseActionCategory
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 local_10;
  undefined1 local_9;
  
  local_10 = param_5;
  local_9 = 0;
  FUN_003f5438(param_3,&local_10,&local_9,2,0);
  return;
}


// ==== 001a7790  Java_com_oculus_vrshell_ShellEnvOverlayService_nativeTouch  size=128

void Java_com_oculus_vrshell_ShellEnvOverlayService_nativeTouch
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               undefined4 param_5,float param_6,float param_7,undefined4 param_8,undefined4 param_9,
               undefined4 param_10,undefined4 param_11)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 local_20;
  undefined4 local_18;
  
  puVar1 = (undefined8 *)__wrap__Znwj(0xc);
  *(undefined4 *)puVar1 = 0;
  *(undefined4 *)((int)puVar1 + 4) = 0;
  *(undefined4 *)(puVar1 + 1) = 0;
  FUN_001a747c(&local_20,param_1,param_11);
  *(undefined4 *)(puVar1 + 1) = local_18;
  *puVar1 = local_20;
  uVar2 = (**(code **)*param_3)(param_3);
  FUN_004fd8c8(uVar2,0xc,"touch %i %f %f %i %f %f %p %i",param_5,(double)param_6,(double)param_7,
               param_8);
  return;
}


// ==== 001b1d20  Java_com_oculus_vrshell_ShellOverlayService_nativeTouch  size=126

void Java_com_oculus_vrshell_ShellOverlayService_nativeTouch
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,float param_6,float param_7,undefined4 param_8,undefined4 param_9,
               undefined4 param_10,undefined4 param_11)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 local_20;
  undefined4 local_18;
  
  puVar1 = (undefined8 *)__wrap__Znwj(0xc);
  *(undefined4 *)puVar1 = 0;
  *(undefined4 *)((int)puVar1 + 4) = 0;
  *(undefined4 *)(puVar1 + 1) = 0;
  FUN_001a747c(&local_20,param_1,param_11);
  *(undefined4 *)(puVar1 + 1) = local_18;
  *puVar1 = local_20;
  uVar2 = FUN_001a832c(param_3);
  FUN_004fd8c8(uVar2,0xc,"touch %i %f %f %i %f %f %p %i",param_5,(double)param_6,(double)param_7,
               param_8);
  return;
}


// ==== 002124c4  Java_com_oculus_vrshell_config_CompanionServerPreferencesHandler_nativeOnCompanionServerPrefs  size=86

void Java_com_oculus_vrshell_config_CompanionServerPreferencesHandler_nativeOnCompanionServerPrefs
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)__wrap__Znwj(0xc);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  iVar2 = FUN_001a7398(param_1,param_5,puVar1);
  if (iVar2 != 0) {
    uVar3 = (**(code **)*param_3)(param_3);
    FUN_004fd854(uVar3,"companionServerPrefs %p",puVar1);
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/AppShared/ShellApplicationJNI.cpp",
               "%s:%d: Invariant failure (%s).The Companion Server preference strings should have been filtered before calling the native method.. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/AppShared/ShellApplicationJNI.cpp",0x4e,
               "converted");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002cd1c4  FUN_002cd1c4  size=1220

void FUN_002cd1c4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  bool bVar5;
  uint uVar6;
  code *pcVar7;
  byte local_128 [8];
  char *local_120;
  byte local_11c;
  undefined1 uStack_11b;
  undefined4 local_114;
  byte local_110;
  undefined1 uStack_10f;
  undefined4 local_108;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined2 local_f8;
  undefined6 uStack_f6;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 uStack_e8;
  undefined8 local_e0;
  char *local_d8;
  ulonglong local_d4;
  uint uStack_cc;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined4 local_b8;
  uint uStack_b4;
  uint local_b0;
  undefined2 uStack_ac;
  undefined2 uStack_aa;
  undefined2 uStack_a8;
  undefined2 uStack_a6;
  undefined2 uStack_a4;
  undefined2 uStack_a2;
  undefined4 local_a0;
  undefined4 local_98;
  int local_94;
  char *local_90;
  char local_89;
  int local_88 [4];
  int *local_78;
  int aiStack_70 [4];
  int *local_60;
  int local_58 [4];
  int *local_48;
  undefined *local_40;
  undefined *local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined **local_30;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  local_40 = &DAT_00585ce0;
  local_3c = (undefined *)0x4c59b5;
  uStack_38 = 0;
  local_34 = param_2;
  local_30 = &local_40;
  if (param_3 == 0x10) {
    local_98 = local_98 & 0xffffff00;
    uVar3 = FUN_0026e3b0(param_1);
    iVar1 = FUN_003f080c(param_2,uVar3);
    if (iVar1 == 0) {
      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/IPCHandlers/LaunchCommandHandler.cpp",
                   "Old-style launchNew IPC received from app other than browser.  Ignoring.");
    }
    else {
      local_128[0] = 0;
      local_128[1] = 0;
      local_128[2] = 0;
      local_128[3] = 0;
      local_128[4] = 0;
      local_128[5] = 0;
      local_128[6] = 0;
      local_128[7] = 0;
      local_120 = (char *)0x0;
      FUN_004c5610(param_2,local_128,"launch arguments");
      if (local_30 == (undefined **)0x0) {
        local_78 = (int *)0x0;
      }
      else if (&local_40 == local_30) {
        local_78 = local_88;
        (**(code **)(*local_30 + 0xc))();
      }
      else {
        local_78 = (int *)(**(code **)(*local_30 + 8))();
      }
      FUN_002fe2c4(&local_e0,local_128,local_88,&local_98);
      if (local_88 == local_78) {
        pcVar7 = *(code **)(*local_78 + 0x10);
LAB_002cd448:
        (*pcVar7)();
      }
      else if (local_78 != (int *)0x0) {
        pcVar7 = *(code **)(*local_78 + 0x14);
        goto LAB_002cd448;
      }
      if ((byte)local_98 != '\0') {
        uVar6 = local_e0._4_4_;
        if ((local_e0 & 1) == 0) {
          uVar6 = (uint)((byte)local_e0 >> 1);
        }
        if (uVar6 == 0x12) {
          iVar1 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_e0,0,(char *)0xffffffff,0xe13a2);
          bVar5 = iVar1 == 0;
        }
        else {
          bVar5 = false;
        }
        iVar1 = FUN_004c59b4(param_2,bVar5,"Old-style launchNew only supports browser.");
        if (iVar1 != 0) {
          uVar3 = FUN_0026e20c(param_1);
          FUN_002ccd4c(&local_e0,1,uVar3,param_4,param_5);
        }
      }
      if ((local_b0 & 1) != 0) {
        __wrap__ZdlPv(CONCAT22(uStack_a6,uStack_a8));
      }
      if (((byte)local_c8 & 1) != 0) {
        __wrap__ZdlPv(local_c0);
      }
      if (((byte)local_d4 & 1) != 0) {
        __wrap__ZdlPv(uStack_cc);
      }
      if (((byte)local_e0 & 1) != 0) {
        __wrap__ZdlPv(local_d8);
      }
      pcVar4 = local_120;
      if ((local_128[0] & 1) != 0) goto LAB_002cd678;
    }
  }
  else {
    if (param_3 != 0xf) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/IPCHandlers/LaunchCommandHandler.cpp",
                   "Unsupported command passed to namespace handler.");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_89 = '\0';
    local_98 = 0;
    local_94 = 0;
    local_90 = (char *)0x0;
    FUN_004c5610(param_2,&local_98,"launch arguments");
    uStack_cc = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_d8 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar6 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_a0 = 0;
    local_c8 = CONCAT44(uVar6,local_d8);
    local_b8 = 0;
    uStack_ac = (undefined2)uVar6;
    local_e0 = (ulonglong)uStack_cc << 0x20;
    local_d4 = (ulonglong)uVar6;
    uStack_aa = 0;
    uStack_a8 = 0;
    local_c0 = 0;
    uStack_a6 = 0;
    uStack_a4 = 0;
    uStack_b4 = uStack_cc;
    local_b0 = (uint)local_d8;
    if ((local_98 & 1) == 0) {
      if ((1 < (byte)local_98) && (local_98._1_1_ == '{')) {
        pcVar4 = (char *)((int)&local_98 + 1);
        goto LAB_002cd2b2;
      }
      pcVar4 = (char *)((int)&local_98 + 1);
LAB_002cd2ec:
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/IPCHandlers/LaunchCommandHandler.cpp",
                   "Processing launch request as old-style string. Request args: %s, sourcePanelId: %d"
                   ,pcVar4,param_5);
      if (local_30 == (undefined **)0x0) {
        local_60 = (int *)0x0;
      }
      else if (&local_40 == local_30) {
        local_60 = aiStack_70;
        (**(code **)(*local_30 + 0xc))();
      }
      else {
        local_60 = (int *)(**(code **)(*local_30 + 8))();
      }
      FUN_002fe1d0(local_128,&local_98,aiStack_70,&local_89);
      if ((local_e0 & 1) != 0) {
        __wrap__ZdlPv(local_d8);
      }
      local_e0._0_1_ = local_128[0];
      local_d8 = local_120;
      local_128[0] = 0;
      local_128[1] = 0;
      if ((local_d4 & 1) != 0) {
        __wrap__ZdlPv(uStack_cc);
      }
      local_d4._0_1_ = local_11c;
      local_11c = 0;
      uStack_11b = 0;
      uStack_cc = local_114;
      if ((local_c8 & 1) != 0) {
        __wrap__ZdlPv(local_c0);
      }
      local_c8._0_1_ = local_110;
      local_b8 = local_100;
      uStack_b4 = uStack_fc;
      local_c0 = local_108;
      local_110 = 0;
      uStack_10f = 0;
      if ((local_b0 & 1) != 0) {
        __wrap__ZdlPv(CONCAT22(uStack_a6,uStack_a8));
      }
      uStack_a8 = (undefined2)local_f0;
      uStack_a6 = (undefined2)((uint)local_f0 >> 0x10);
      local_b0 = (uint)CONCAT62(uStack_f6,local_f8);
      uStack_ac = (undefined2)((uint6)uStack_f6 >> 0x10);
      uStack_aa = (undefined2)((uint6)uStack_f6 >> 0x20);
      uStack_a4 = (undefined2)local_ec;
      uStack_a2 = (undefined2)((uint)local_ec >> 0x10);
      local_a0 = uStack_e8;
      local_f8 = 0;
      if ((local_110 & 1) != 0) {
        __wrap__ZdlPv(local_108);
      }
      if ((local_11c & 1) != 0) {
        __wrap__ZdlPv(local_114);
      }
      if ((local_128[0] & 1) != 0) {
        __wrap__ZdlPv(local_120);
      }
      piVar2 = local_60;
      if (aiStack_70 != local_60) goto LAB_002cd412;
LAB_002cd612:
      pcVar7 = *(code **)(*piVar2 + 0x10);
LAB_002cd616:
      (*pcVar7)();
    }
    else {
      pcVar4 = local_90;
      if ((local_94 == 0) || (*local_90 != '{')) goto LAB_002cd2ec;
LAB_002cd2b2:
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/IPCHandlers/LaunchCommandHandler.cpp",
                   "Processing launch request as JSON.  Request args: %s, sourcePanelId: %d",pcVar4,
                   param_5);
      if (local_30 == (undefined **)0x0) {
        local_48 = (int *)0x0;
      }
      else if (&local_40 == local_30) {
        local_48 = local_58;
        (**(code **)(*local_30 + 0xc))();
      }
      else {
        local_48 = (int *)(**(code **)(*local_30 + 8))();
      }
      FUN_002fe3b8(local_128,&local_98,local_58,&local_89);
      if ((local_e0 & 1) != 0) {
        __wrap__ZdlPv(local_d8);
      }
      local_e0._0_1_ = local_128[0];
      local_d8 = local_120;
      local_128[0] = 0;
      local_128[1] = 0;
      if ((local_d4 & 1) != 0) {
        __wrap__ZdlPv(uStack_cc);
      }
      local_d4._0_1_ = local_11c;
      local_11c = 0;
      uStack_11b = 0;
      uStack_cc = local_114;
      if ((local_c8 & 1) != 0) {
        __wrap__ZdlPv(local_c0);
      }
      local_c8._0_1_ = local_110;
      local_b8 = local_100;
      uStack_b4 = uStack_fc;
      local_c0 = local_108;
      local_110 = 0;
      uStack_10f = 0;
      if ((local_b0 & 1) != 0) {
        __wrap__ZdlPv(CONCAT22(uStack_a6,uStack_a8));
      }
      uStack_a8 = (undefined2)local_f0;
      uStack_a6 = (undefined2)((uint)local_f0 >> 0x10);
      local_b0 = (uint)CONCAT62(uStack_f6,local_f8);
      uStack_ac = (undefined2)((uint6)uStack_f6 >> 0x10);
      uStack_aa = (undefined2)((uint6)uStack_f6 >> 0x20);
      uStack_a4 = (undefined2)local_ec;
      uStack_a2 = (undefined2)((uint)local_ec >> 0x10);
      local_a0 = uStack_e8;
      local_f8 = 0;
      if ((local_110 & 1) != 0) {
        __wrap__ZdlPv(local_108);
      }
      if ((local_11c & 1) != 0) {
        __wrap__ZdlPv(local_114);
      }
      if ((local_128[0] & 1) != 0) {
        __wrap__ZdlPv(local_120);
      }
      piVar2 = local_48;
      if (local_58 == local_48) goto LAB_002cd612;
LAB_002cd412:
      if (piVar2 != (int *)0x0) {
        pcVar7 = *(code **)(*piVar2 + 0x14);
        goto LAB_002cd616;
      }
    }
    if (local_89 != '\0') {
      uVar3 = FUN_0026e20c(param_1);
      FUN_002ccd4c(&local_e0,1,uVar3,param_4,param_5);
    }
    if ((local_b0 & 1) != 0) {
      __wrap__ZdlPv(CONCAT22(uStack_a6,uStack_a8));
    }
    if (((byte)local_c8 & 1) != 0) {
      __wrap__ZdlPv(local_c0);
    }
    if (((byte)local_d4 & 1) != 0) {
      __wrap__ZdlPv(uStack_cc);
    }
    if (((byte)local_e0 & 1) != 0) {
      __wrap__ZdlPv(local_d8);
    }
    pcVar4 = local_90;
    if ((local_98 & 1) != 0) {
LAB_002cd678:
      __wrap__ZdlPv(pcVar4);
    }
  }
  if (&local_40 == local_30) {
    pcVar7 = *(code **)(*local_30 + 0x10);
  }
  else {
    if (local_30 == (undefined **)0x0) goto LAB_002cd690;
    pcVar7 = *(code **)(*local_30 + 0x14);
  }
  (*pcVar7)();
LAB_002cd690:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


