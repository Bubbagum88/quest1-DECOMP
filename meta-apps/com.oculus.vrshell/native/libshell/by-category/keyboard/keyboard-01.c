// keyboard part 1 of 1. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003be040  Java_GetConnectedKeyboardInputDevices  [symbol]
//   003be594  Java_LaunchChooseLocalTrackedKeyboardDialog  [symbol]
//   003be710  Java_LaunchTrackedKeyboardDebugVidPidDialog  [symbol]
//   002cccbc  KeyboardCommandHandler__FUN_002cccbc  [source]
//   002b50e4  KeyboardHandleUI__FUN_002b50e4  [source]
//   002e90d4  OverlayKeyboardFlow__FUN_002e90d4  [source]
//   002e9218  OverlayKeyboardFlow::ParseUri  [checklist]
//   002b03e8  SystemKeyboard__FUN_002b03e8  [source]
//   002b0520  SystemKeyboard__FUN_002b0520  [neighbor]
//   002b08a8  SystemKeyboard__FUN_002b08a8  [source]
//   002b0c40  SystemKeyboard__FUN_002b0c40  [neighbor]
//   002b0c50  SystemKeyboard__FUN_002b0c50  [neighbor]
//   002b0dc0  SystemKeyboard__FUN_002b0dc0  [neighbor]
//   002b0ed0  SystemKeyboard__FUN_002b0ed0  [source]
//   002b29e4  SystemKeyboard__FUN_002b29e4  [neighbor]
//   002b2a38  SystemKeyboard__FUN_002b2a38  [neighbor]
//   002b2ac8  SystemKeyboard__FUN_002b2ac8  [neighbor]
//   002b2bf0  SystemKeyboard__FUN_002b2bf0  [neighbor]
//   002b2c60  SystemKeyboard__FUN_002b2c60  [source]
//   002b2eb0  SystemKeyboard__FUN_002b2eb0  [source]
//   002b2f88  SystemKeyboard__FUN_002b2f88  [neighbor]
//   002b2fec  SystemKeyboard__FUN_002b2fec  [neighbor]
//   002b3100  SystemKeyboard__FUN_002b3100  [source]
//   002b325c  SystemKeyboard__FUN_002b325c  [source]
//   002b3318  SystemKeyboard__FUN_002b3318  [source]
//   002b3494  SystemKeyboard__FUN_002b3494  [neighbor]
//   002b3514  SystemKeyboard__FUN_002b3514  [neighbor]
//   002b363c  SystemKeyboard__FUN_002b363c  [source]
//   002b394c  SystemKeyboard__FUN_002b394c  [source]
//   002b3fe0  SystemKeyboard__FUN_002b3fe0  [source]
//   002b4108  SystemKeyboard__FUN_002b4108  [neighbor]
//   002b4202  SystemKeyboard__FUN_002b4202  [neighbor]
//   002b425c  SystemKeyboard__FUN_002b425c  [neighbor]
//   002b42c0  SystemKeyboard__FUN_002b42c0  [neighbor]
//   002b42c6  SystemKeyboard__FUN_002b42c6  [neighbor]
//   002b42d4  SystemKeyboard::HandleKeyboardUri  [checklist]
//   002b53f8  SystemKeyboardHelpers__FUN_002b53f8  [source]
//   002b5818  SystemKeyboardHelpers__FUN_002b5818  [neighbor]
//   002b59ac  SystemKeyboardHelpers__FUN_002b59ac  [neighbor]
//   002b5a28  SystemKeyboardHelpers__FUN_002b5a28  [source]
//   00209d84  TrackedKeyboardDeviceManager__FUN_00209d84  [source]
//   00209f84  TrackedKeyboardDeviceManager__FUN_00209f84  [source]
//   002b474e  FUN_002b474e  [none]
//   002b4a48  FUN_002b4a48  [none]
//   002b4ba4  FUN_002b4ba4  [none]
//   002b4d88  FUN_002b4d88  [none]
//   002b4ee8  FUN_002b4ee8  [none]
//   002b52c4  FUN_002b52c4  [none]
//   002b5300  FUN_002b5300  [none]
//   002b537c  FUN_002b537c  [none]
//   002b53b8  FUN_002b53b8  [none]
//   002e9124  FUN_002e9124  [none]
//   002e915c  FUN_002e915c  [none]
//   002e91d6  FUN_002e91d6  [none]

// ==== 003be040  Java_GetConnectedKeyboardInputDevices  size=630

/* Java_GetConnectedKeyboardInputDevices(_JavaVM*, _jobject*, _jmethodID*, _jfieldID*, _jfieldID*)
    */

void Java_GetConnectedKeyboardInputDevices
               (_JavaVM *param_1,_jobject *param_2,_jmethodID *param_3,_jfieldID *param_4,
               _jfieldID *param_5)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  void *__dest;
  undefined4 *puVar13;
  uint uVar14;
  size_t __n;
  int *piVar15;
  int iVar16;
  void *__src;
  undefined4 in_stack_00000004;
  int *local_2c;
  char local_28;
  
  local_28 = '\0';
  local_2c = (int *)0x0;
  iVar6 = (**(code **)(*(int *)param_2 + 0x18))(param_2,&local_2c,0x10006);
  if (iVar6 != 0) {
    FUN_004fdb38("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                 "Creating temporary JNIEnv");
    iVar6 = (**(code **)(*(int *)param_2 + 0x10))(param_2,&local_2c,0);
    if (iVar6 != 0) {
      FUN_004fdb80("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                   "AttachCurrentThread returned %i",iVar6);
    }
    local_28 = '\x01';
  }
  piVar2 = local_2c;
  uVar7 = FUN_001a79fc(local_2c,param_3,param_4);
  piVar3 = local_2c;
  iVar6 = (**(code **)(*local_2c + 0x3c))(local_2c);
  if (iVar6 != 0) {
    (**(code **)(*piVar3 + 0x40))(piVar3);
    (**(code **)(*piVar3 + 0x44))(piVar3);
    FUN_003bfda8(piVar3,iVar6);
                    /* WARNING: Subroutine does not return */
    FUN_0019512c();
  }
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  iVar6 = (**(code **)(*local_2c + 0x2ac))(local_2c,uVar7);
  if (0 < iVar6) {
    iVar16 = 0;
    do {
      piVar3 = local_2c;
      uVar8 = (**(code **)(*local_2c + 0x2b4))(local_2c,uVar7,iVar16);
      piVar15 = local_2c;
      iVar9 = (**(code **)(*local_2c + 0x3c))(local_2c);
      piVar4 = local_2c;
      if (iVar9 != 0) {
LAB_003be274:
        (**(code **)(*piVar15 + 0x40))(piVar15);
        (**(code **)(*piVar15 + 0x44))(piVar15);
        FUN_003bfda8(piVar15,iVar9);
LAB_003be28c:
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      uVar10 = (**(code **)(*local_2c + 400))(local_2c,uVar8,param_5);
      iVar9 = (**(code **)(*piVar4 + 0x3c))(piVar4);
      piVar5 = local_2c;
      piVar15 = piVar4;
      if (iVar9 != 0) {
LAB_003be25c:
        (**(code **)(*piVar15 + 0x40))(piVar15);
        (**(code **)(*piVar15 + 0x44))(piVar15);
        FUN_003bfda8(piVar15,iVar9);
        goto LAB_003be274;
      }
      uVar11 = (**(code **)(*local_2c + 400))(local_2c,uVar8,in_stack_00000004);
      iVar9 = (**(code **)(*piVar5 + 0x3c))(piVar5);
      if (iVar9 != 0) {
        (**(code **)(*piVar5 + 0x40))(piVar5);
        (**(code **)(*piVar5 + 0x44))(piVar5);
        FUN_003bfda8(piVar5,iVar9);
        piVar15 = piVar5;
        goto LAB_003be25c;
      }
      puVar13 = *(undefined4 **)(param_1 + 4);
      if (puVar13 < *(undefined4 **)(param_1 + 8)) {
        *puVar13 = uVar10;
        puVar13[1] = uVar11;
        *(undefined4 **)(param_1 + 4) = puVar13 + 2;
      }
      else {
        __src = *(void **)param_1;
        __n = (int)puVar13 - (int)__src;
        iVar9 = (int)__n >> 3;
        uVar14 = iVar9 + 1;
        if (0x1fffffff < uVar14) goto LAB_003be28c;
        iVar12 = (int)*(undefined4 **)(param_1 + 8) - (int)__src;
        uVar1 = iVar12 >> 2;
        if (uVar14 <= uVar1) {
          uVar14 = uVar1;
        }
        if (0xffffffe < (uint)(iVar12 >> 3)) {
          uVar14 = 0x1fffffff;
        }
        if (uVar14 == 0) {
          __dest = (void *)0x0;
        }
        else {
          if (0x1fffffff < uVar14) {
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          __dest = (void *)__wrap__Znwj(uVar14 << 3);
        }
        *(undefined4 *)((int)__dest + iVar9 * 8) = uVar10;
        *(undefined4 *)((int)__dest + iVar9 * 8 + 4) = uVar11;
        if (0 < (int)__n) {
          memcpy(__dest,__src,__n);
          __src = *(void **)param_1;
        }
        *(void **)param_1 = __dest;
        *(int *)(param_1 + 4) = (int)__dest + iVar9 * 8 + 8;
        *(void **)(param_1 + 8) = (void *)((int)__dest + uVar14 * 8);
        if (__src != (void *)0x0) {
          __wrap__ZdlPv(__src);
        }
      }
      (**(code **)(*piVar3 + 0x5c))(piVar3,uVar8);
      iVar16 = iVar16 + 1;
    } while (iVar6 != iVar16);
  }
  (**(code **)(*piVar2 + 0x5c))(piVar2,uVar7);
  if ((local_28 != '\0') && (iVar6 = (**(code **)(*(int *)param_2 + 0x14))(), iVar6 != 0)) {
    FUN_004fdb80("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                 "DetachCurrentThread() returned %i",iVar6);
  }
  return;
}


// ==== 003be594  Java_LaunchChooseLocalTrackedKeyboardDialog  size=250

/* Java_LaunchChooseLocalTrackedKeyboardDialog(_JavaVM*, _jobject*, _jmethodID*,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&) */

void Java_LaunchChooseLocalTrackedKeyboardDialog
               (_JavaVM *param_1,_jobject *param_2,_jmethodID *param_3,basic_string *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  basic_string *pbVar4;
  int *local_20;
  char local_1c;
  
  local_1c = '\0';
  local_20 = (int *)0x0;
  iVar2 = (**(code **)(*(int *)param_1 + 0x18))(param_1,&local_20,0x10006);
  if (iVar2 != 0) {
    FUN_004fdb38("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                 "Creating temporary JNIEnv");
    iVar2 = (**(code **)(*(int *)param_1 + 0x10))(param_1,&local_20,0);
    if (iVar2 != 0) {
      FUN_004fdb80("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                   "AttachCurrentThread returned %i",iVar2);
    }
    local_1c = '\x01';
  }
  piVar1 = local_20;
  pbVar4 = *(basic_string **)(param_4 + 8);
  if ((*param_4 & 1) == 0) {
    pbVar4 = param_4 + 1;
  }
  iVar2 = (**(code **)(*local_20 + 0x29c))(local_20,pbVar4);
  piVar3 = (int *)(**(code **)(*piVar1 + 0x3c))(piVar1);
  if (piVar3 == (int *)0x0) {
    FUN_002691ea(local_20,param_2,param_3,iVar2);
    piVar3 = local_20;
    param_2 = (_jobject *)(**(code **)(*local_20 + 0x3c))(local_20);
    if (param_2 == (_jobject *)0x0) {
      if (iVar2 != 0) {
        (**(code **)(*piVar1 + 0x5c))(piVar1,iVar2);
      }
      if ((local_1c != '\0') && (iVar2 = (**(code **)(*(int *)param_1 + 0x14))(), iVar2 != 0)) {
        FUN_004fdb80("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                     "DetachCurrentThread() returned %i",iVar2);
      }
      return;
    }
  }
  else {
    (**(code **)(*piVar1 + 0x40))(piVar1);
    (**(code **)(*piVar1 + 0x44))(piVar1);
    FUN_003bfda8(piVar1,piVar3);
  }
  (**(code **)(*piVar3 + 0x40))(piVar3);
  (**(code **)(*piVar3 + 0x44))(piVar3);
  FUN_003bfda8(piVar3,param_2);
                    /* WARNING: Subroutine does not return */
  FUN_0019512c();
}


// ==== 003be710  Java_LaunchTrackedKeyboardDebugVidPidDialog  size=250

/* Java_LaunchTrackedKeyboardDebugVidPidDialog(_JavaVM*, _jobject*, _jmethodID*,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&) */

void Java_LaunchTrackedKeyboardDebugVidPidDialog
               (_JavaVM *param_1,_jobject *param_2,_jmethodID *param_3,basic_string *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  basic_string *pbVar4;
  int *local_20;
  char local_1c;
  
  local_1c = '\0';
  local_20 = (int *)0x0;
  iVar2 = (**(code **)(*(int *)param_1 + 0x18))(param_1,&local_20,0x10006);
  if (iVar2 != 0) {
    FUN_004fdb38("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                 "Creating temporary JNIEnv");
    iVar2 = (**(code **)(*(int *)param_1 + 0x10))(param_1,&local_20,0);
    if (iVar2 != 0) {
      FUN_004fdb80("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                   "AttachCurrentThread returned %i",iVar2);
    }
    local_1c = '\x01';
  }
  piVar1 = local_20;
  pbVar4 = *(basic_string **)(param_4 + 8);
  if ((*param_4 & 1) == 0) {
    pbVar4 = param_4 + 1;
  }
  iVar2 = (**(code **)(*local_20 + 0x29c))(local_20,pbVar4);
  piVar3 = (int *)(**(code **)(*piVar1 + 0x3c))(piVar1);
  if (piVar3 == (int *)0x0) {
    FUN_002691ea(local_20,param_2,param_3,iVar2);
    piVar3 = local_20;
    param_2 = (_jobject *)(**(code **)(*local_20 + 0x3c))(local_20);
    if (param_2 == (_jobject *)0x0) {
      if (iVar2 != 0) {
        (**(code **)(*piVar1 + 0x5c))(piVar1,iVar2);
      }
      if ((local_1c != '\0') && (iVar2 = (**(code **)(*(int *)param_1 + 0x14))(), iVar2 != 0)) {
        FUN_004fdb80("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                     "DetachCurrentThread() returned %i",iVar2);
      }
      return;
    }
  }
  else {
    (**(code **)(*piVar1 + 0x40))(piVar1);
    (**(code **)(*piVar1 + 0x44))(piVar1);
    FUN_003bfda8(piVar1,piVar3);
  }
  (**(code **)(*piVar3 + 0x40))(piVar3);
  (**(code **)(*piVar3 + 0x44))(piVar3);
  FUN_003bfda8(piVar3,param_2);
                    /* WARNING: Subroutine does not return */
  FUN_0019512c();
}


// ==== 002cccbc  FUN_002cccbc  size=132

void FUN_002cccbc(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  
  (**(code **)(*param_3 + 0x68))(param_3);
  if (param_5 - 0x70U < 4) {
    uVar1 = FUN_0026e3de();
    iVar2 = FUN_003f080c(param_4,uVar1);
    if (iVar2 != 0) {
      FUN_002b394c(param_6,param_2,param_5,param_7,param_4);
      return;
    }
  }
  else {
    if (2 < param_5 - 0x1fU) {
      if (param_5 == 0x22) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/IPCHandlers/KeyboardCommandHandler.cpp",
                     "Keyboard Keycode should only be emitted from System Keyboard.");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/IPCHandlers/KeyboardCommandHandler.cpp",
                   "Unsupported command passed to namespace handler.");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_002b363c(param_6,param_1,param_5,param_3,param_4,param_8);
  }
  return;
}


// ==== 002b50e4  FUN_002b50e4  size=422

void FUN_002b50e4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint local_58;
  undefined1 uStack_54;
  undefined2 uStack_53;
  undefined1 uStack_51;
  undefined4 uStack_50;
  float local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 local_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  
  uStack_54 = 0x69;
  local_58 = 0x616d230a;
  uStack_53 = 0x6e;
  iVar1 = FUN_0032b2a0(*(undefined4 *)(param_1 + 0x1dc),&local_58);
  if ((local_58 & 1) != 0) {
    __wrap__ZdlPv(uStack_50);
  }
  if (iVar1 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/KeyboardHandleUI.cpp",
                 "%s:%d: Invariant failure (%s).Keyboard panel app does not have main layer.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/KeyboardHandleUI.cpp",0x32,
                 "mainLayer != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = FUN_00338352(iVar1);
  if (iVar2 == 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x48);
    uVar3 = FUN_00313570(iVar1);
    FUN_003cc766(uVar4,uVar3);
    FUN_0031be98(&local_58,param_1);
    iVar1 = FUN_0033849e(iVar1);
    uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_40 = 0;
    uStack_54 = 0;
    uStack_53 = 0;
    uStack_51 = 0;
    local_30 = 0x3f800000;
    local_1c = 0x3f800000;
    local_44 = 0x3f800000;
    local_58 = 0x3f800000;
    fVar6 = (*(float *)(iVar1 + 0x2c) * 0.0 - *(float *)(iVar1 + 0x30)) +
            *(float *)(iVar1 + 0x34) * 0.0 + *(float *)(iVar1 + 0x38) * 0.0;
    fVar8 = (*(float *)(iVar1 + 0x3c) * 0.0 - *(float *)(iVar1 + 0x40)) +
            *(float *)(iVar1 + 0x44) * 0.0 + *(float *)(iVar1 + 0x48) * 0.0;
    local_24 = 0;
    uStack_20 = 0;
    local_2c = 0;
    uStack_28 = 0;
    fVar7 = (*(float *)(iVar1 + 0x4c) * 0.0 - *(float *)(iVar1 + 0x50)) +
            *(float *)(iVar1 + 0x54) * 0.0 + *(float *)(iVar1 + 0x58) * 0.0;
    fVar5 = (*(float *)(iVar1 + 0x5c) * 0.0 - *(float *)(iVar1 + 0x60)) +
            *(float *)(iVar1 + 100) * 0.0 + *(float *)(iVar1 + 0x68) * 0.0;
    fStack_3c = -local_4c - SQRT(fVar6 * fVar6 + fVar8 * fVar8 + fVar7 * fVar7 + fVar5 * fVar5);
    local_4c = (float)uStack_38;
    uStack_34 = uStack_48;
    FUN_003ccb98(*(undefined4 *)(param_1 + 0x48),&local_58);
    return;
  }
  FUN_003cc766(*(undefined4 *)(param_1 + 0x48),0);
  FUN_003cd4e0(*(undefined4 *)(param_1 + 0x48));
  return;
}


// ==== 002e90d4  FUN_002e90d4  size=48

void FUN_002e90d4(int param_1)

{
  int local_14;
  int local_10;
  undefined4 local_c;
  
  local_c = 0;
  local_14 = 0;
  local_10 = 0;
  FUN_002b3318(*(undefined4 *)(param_1 + 0x14),&local_14);
  if (local_14 != 0) {
    local_10 = local_14;
    __wrap__ZdlPv();
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayKeyboardFlow.cpp","Deactivated"
              );
  return;
}


// ==== 002e9218  FUN_002e9218  size=116

int FUN_002e9218(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  ushort local_2c [4];
  undefined4 local_24;
  uint local_20 [2];
  char *local_18;
  
  iVar1 = FUN_002b42d4(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0xc),param_2,
                       param_3,param_4);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    local_18 = (char *)__wrap__Znwj(0x20);
    local_2c[0] = 0;
    builtin_strncpy(local_18,"Overlay Keyboard",0x11);
    local_20[1] = 0x10;
    local_20[0] = 0x21;
    FUN_00344470(uVar2,local_20,param_2,local_2c,param_3);
    if ((local_2c[0] & 1) != 0) {
      __wrap__ZdlPv(local_24);
    }
    if ((local_20[0] & 1) != 0) {
      __wrap__ZdlPv(local_18);
    }
  }
  return iVar1;
}


// ==== 002b03e8  FUN_002b03e8  size=262

void FUN_002b03e8(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  byte local_24 [8];
  undefined4 local_1c;
  
  if (*(int *)(param_1 + 8) != 0) {
    uVar1 = FUN_002ea698();
    uVar3 = FUN_0035bc56(param_3,*(undefined4 *)(param_1 + 0x4c));
    FUN_003ccffe(uVar1,(int)((ulonglong)uVar3 >> 0x20),8,0,(int)uVar3);
  }
  FUN_002b0520(param_1,param_2);
  iVar2 = FUN_0035bc66(param_3,*(undefined4 *)(param_1 + 0x4c));
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x150);
    *(undefined4 *)(param_1 + 0x150) = 0;
    if (iVar2 != 0) {
      thunk_FUN_0031a9fc();
      __wrap__ZdlPv();
    }
  }
  else {
    if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 0x150) == 0)) {
      local_24[1] = 0x23;
      local_24[2] = 0x6d;
      local_24[3] = 0x61;
      local_24[4] = 0x69;
      local_24[0] = 10;
      local_24[5] = 0x6e;
      local_24[6] = 0;
      iVar2 = FUN_0032b2a0(*(int *)(param_1 + 8),local_24);
      if ((local_24[0] & 1) != 0) {
        __wrap__ZdlPv(local_1c);
      }
      if (iVar2 == 0) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                     "%s:%d: Invariant failure (%s).Keyboard must have main layer.. Check caller.",
                     "arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",0x6d,
                     "mainKeyboardLayer != nullptr");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar1 = __wrap__Znwj(0x1e0);
      FUN_002b4ee8(uVar1,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 8));
      iVar2 = *(int *)(param_1 + 0x150);
      *(undefined4 *)(param_1 + 0x150) = uVar1;
      if (iVar2 != 0) {
        thunk_FUN_0031a9fc();
        __wrap__ZdlPv();
      }
    }
    FUN_002b50e4(*(undefined4 *)(param_1 + 0x150));
  }
  if (*(int *)(param_1 + 0x1b8) < 1) {
    *param_4 = 0;
    *(undefined1 *)(param_1 + 0x1c) = 1;
    return;
  }
  *param_4 = 1;
  *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + -1;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  return;
}


// ==== 002b0520  FUN_002b0520  size=836

void FUN_002b0520(float param_1,uint param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  char *__s2;
  size_t __n;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  uint unaff_r10;
  float extraout_s0;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_e4 [4];
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_9c;
  float local_98;
  undefined8 uStack_94;
  undefined8 uStack_8c;
  undefined4 local_84;
  float local_80;
  undefined4 local_7c;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  char *local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar7 = *(int *)(param_2 + 0x4c);
  uVar3 = param_2;
  if (iVar7 != 0) {
    uVar3 = (uint)*(byte *)(param_2 + 0x174);
    unaff_r10 = param_2;
  }
  if (iVar7 != 0 && uVar3 != 0) {
    bVar2 = *(byte *)(unaff_r10 + 0x20);
    bVar1 = *(byte *)(unaff_r10 + 0x168);
    __n = *(size_t *)(unaff_r10 + 0x16c);
    uVar3 = *(uint *)(unaff_r10 + 0x24);
    if ((bVar1 & 1) == 0) {
      __n = (size_t)(bVar1 >> 1);
    }
    if ((bVar2 & 1) == 0) {
      uVar3 = (uint)(bVar2 >> 1);
    }
    if (__n == uVar3) {
      __s2 = *(char **)(unaff_r10 + 0x28);
      if ((bVar2 & 1) == 0) {
        __s2 = (char *)(unaff_r10 + 0x21);
      }
      pcVar6 = (char *)(unaff_r10 + 0x169);
      if ((bVar1 & 1) == 0) {
        if (__n != 0) {
          uVar3 = (uint)(bVar1 >> 1);
          do {
            if (*pcVar6 != *__s2) {
              return;
            }
            __s2 = __s2 + 1;
            pcVar6 = pcVar6 + 1;
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
        }
      }
      else if ((__n != 0) &&
              (iVar4 = memcmp(*(void **)(unaff_r10 + 0x170),__s2,__n), param_1 = extraout_s0,
              iVar4 != 0)) {
        return;
      }
      if (*(char *)(unaff_r10 + 0x1a0) == '\0') {
        if (*(char *)(unaff_r10 + 0x194) != '\0') {
          if (iVar7 != 2) {
            *(undefined4 *)(unaff_r10 + 0x4c) = 2;
            uVar5 = __wrap__Znwj(0x118);
            local_58 = (char *)__wrap__Znwj(0x20);
            builtin_strncpy(local_58,"Keyboard_fixedAnchor",0x15);
            local_5c = 2.8026e-44;
            local_60 = 4.62428e-44;
            FUN_003cc488(uVar5,&local_60);
            iVar7 = *(int *)(unaff_r10 + 4);
            *(undefined4 *)(unaff_r10 + 4) = uVar5;
            if (iVar7 != 0) {
              FUN_003cc684();
              __wrap__ZdlPv();
            }
            if (((uint)local_60 & 1) != 0) {
              __wrap__ZdlPv(local_58);
            }
          }
          fVar9 = *(float *)(unaff_r10 + 0x178);
          fVar14 = *(float *)(unaff_r10 + 0x184);
          fVar11 = *(float *)(unaff_r10 + 0x17c);
          local_60 = *(float *)(unaff_r10 + 0x180);
          local_54 = *(undefined4 *)(unaff_r10 + 0x188);
          local_44 = *(undefined4 *)(unaff_r10 + 0x18c);
          local_34 = *(undefined4 *)(unaff_r10 + 400);
          local_24 = 0x3f800000;
          fVar13 = fVar14 * fVar14 - fVar9 * fVar9;
          local_3c = fVar14 * fVar9 + fVar11 * local_60;
          fVar12 = fVar11 * fVar11;
          local_30 = 0;
          uStack_2c = 0;
          local_48 = fVar11 * local_60 - fVar14 * fVar9;
          local_28 = 0;
          local_40 = fVar9 * local_60 - fVar14 * fVar11;
          local_50 = fVar9 * fVar11 + fVar14 * local_60;
          fVar10 = fVar14 * fVar11 + fVar9 * local_60;
          local_5c = fVar9 * fVar11 - fVar14 * local_60;
          local_60 = local_60 * local_60;
          local_3c = local_3c + local_3c;
          local_40 = local_40 + local_40;
          local_48 = local_48 + local_48;
          local_50 = local_50 + local_50;
          local_58 = (char *)(fVar10 + fVar10);
          local_5c = local_5c + local_5c;
          local_38 = (fVar13 - fVar12) + local_60;
          local_4c = (fVar13 + fVar12) - local_60;
          local_60 = ((fVar14 * fVar14 + fVar9 * fVar9) - fVar12) - local_60;
          FUN_003ccb98(*(undefined4 *)(unaff_r10 + 4),&local_60);
          if (*(char *)(unaff_r10 + 0x194) != '\0') {
            *(undefined1 *)(unaff_r10 + 0x194) = 0;
          }
          if (*(int *)(unaff_r10 + 8) != 0) {
            uVar5 = FUN_0032a0a0();
            FUN_003cc7fc(uVar5,0,0x7ffffffc);
          }
        }
      }
      else {
        if (iVar7 != 3) {
          *(undefined4 *)(unaff_r10 + 0x4c) = 3;
          uVar5 = __wrap__Znwj(0x118);
          local_58 = (char *)__wrap__Znwj(0x20);
          builtin_strncpy(local_58,"Keyboard_followAnchor",0x16);
          local_5c = 2.94273e-44;
          local_60 = 4.62428e-44;
          FUN_003cc488(uVar5,&local_60);
          iVar7 = *(int *)(unaff_r10 + 4);
          *(undefined4 *)(unaff_r10 + 4) = uVar5;
          if (iVar7 != 0) {
            FUN_003cc684();
            __wrap__ZdlPv();
          }
          if (((uint)local_60 & 1) != 0) {
            __wrap__ZdlPv(local_58);
          }
          uVar8 = *(undefined4 *)(unaff_r10 + 4);
          FUN_001a3f18(param_3);
          uVar5 = FUN_001e8f20();
          param_1 = (float)FUN_003cc766(uVar8,uVar5);
        }
        sincosf(param_1,*(float **)(unaff_r10 + 0x198),local_e4);
        local_e4[3] = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_74 = 0;
        uStack_94 = 0;
        uStack_8c = 0x3f800000;
        local_64 = 0x3f800000;
        local_80 = -local_e4[0];
        local_e4[2] = 0.0;
        local_c8 = 0;
        uStack_c4 = *(undefined4 *)(unaff_r10 + 0x19c);
        local_cc = 0x3f800000;
        local_e4[1] = 1.0;
        local_a8 = 0;
        uStack_a4 = 0x3f800000;
        local_b8 = 0x3f800000;
        uStack_b4 = 0;
        local_7c = 0;
        local_84 = 0;
        local_9c = 0;
        local_98 = local_e4[0];
        local_b0 = 0;
        uStack_ac = 0;
        uStack_c0 = uStack_d4;
        uStack_bc = uStack_d0;
        uStack_70 = local_e4[3];
        uStack_6c = uStack_d4;
        uStack_68 = uStack_d0;
        FUN_001a6c6c(&local_60);
        FUN_003ccb98(*(undefined4 *)(unaff_r10 + 4),&local_60);
        if (*(char *)(unaff_r10 + 0x1a0) != '\0') {
          *(undefined1 *)(unaff_r10 + 0x1a0) = 0;
        }
        FUN_001a3f18(param_3);
        uVar5 = FUN_001e8f20();
        FUN_002b2fec(unaff_r10,uVar5);
      }
      if (*(char *)(unaff_r10 + 0x174) != '\0') {
        if ((*(byte *)(unaff_r10 + 0x168) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(unaff_r10 + 0x170));
        }
        *(undefined1 *)(unaff_r10 + 0x174) = 0;
        return;
      }
    }
  }
  return;
}


// ==== 002b08a8  FUN_002b08a8  size=856

void FUN_002b08a8(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *extraout_r1;
  char *pcVar7;
  char *extraout_r1_00;
  char *extraout_r1_01;
  char *extraout_r1_02;
  int iVar8;
  int *unaff_r5;
  undefined4 *puVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined4 uVar12;
  char *pcVar13;
  bool bVar14;
  undefined8 uVar15;
  byte local_30;
  uint uStack_2f;
  undefined1 local_2b;
  undefined4 local_28;
  
  if (*(char *)(param_1 + 0x1c) == '\0') {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                 "%s:%d: Invariant failure (%s).EndFrame should not be called before BeginFrame. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",0x88,
                 "isInFrameLoop");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(char *)(param_1 + 0x1bc) != '\0') {
    local_2b = 0;
    uStack_2f = 0x5458454e;
    local_30 = 8;
    FUN_002b5f14(*(undefined4 *)(param_1 + 8),0x19,param_1 + 0x20,&local_30);
    if ((local_30 & 1) != 0) {
      __wrap__ZdlPv(local_28);
    }
    *(undefined1 *)(param_1 + 0x1bc) = 0;
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_002b6000(param_1 + 0x154,*(int *)(param_1 + 8),param_1 + 0x50,
                 *(undefined4 *)(param_1 + 0x38));
    pcVar7 = extraout_r1;
    if ((*(int *)(param_1 + 0x4c) == 6) && (*(int *)(param_1 + 0x38) != 0)) {
      pcVar13 = *(char **)(param_3 + 0x10);
      if (pcVar13 != (char *)0x0) {
        uVar2 = (int)pcVar13 - ((uint)pcVar13 >> 1 & 0x55555555);
        uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
        pcVar7 = (char *)0x5bd1e995;
        uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
        if (uVar2 < 2) {
          pcVar7 = pcVar13 + -1;
          pcVar11 = (char *)((uint)pcVar7 & 0xf4d78ecd);
        }
        else {
          pcVar11 = (char *)0xf4d78ecd;
          if (pcVar13 < (char *)0xf4d78ece) {
            FUN_0057a3fc(0xf4d78ecd,pcVar13);
            pcVar7 = extraout_r1_00;
            pcVar11 = extraout_r1_00;
          }
        }
        piVar3 = *(int **)(*(int *)(param_3 + 0xc) + (int)pcVar11 * 4);
        if (piVar3 != (int *)0x0) {
          unaff_r5 = (int *)*piVar3;
        }
        if (piVar3 != (int *)0x0 && unaff_r5 != (int *)0x0) {
          if (uVar2 < 2) {
            pcVar7 = "IPanelApp";
            do {
              if (unaff_r5[1] == 0xf4d78ecd) {
                if ((char *)unaff_r5[2] == "IPanelApp") goto LAB_002b0ace;
              }
              else if ((char *)(unaff_r5[1] & (uint)(pcVar13 + -1)) != pcVar11) break;
              unaff_r5 = (int *)*unaff_r5;
            } while (unaff_r5 != (int *)0x0);
          }
          else {
            do {
              pcVar5 = (char *)unaff_r5[1];
              pcVar7 = (char *)0xf4d78ecd;
              if (pcVar5 == (char *)0xf4d78ecd) {
                pcVar7 = "IPanelApp";
                if ((char *)unaff_r5[2] == "IPanelApp") goto LAB_002b0ace;
              }
              else {
                if (pcVar13 <= pcVar5) {
                  FUN_0057a3fc(pcVar5,pcVar13);
                  pcVar5 = extraout_r1_02;
                  pcVar7 = extraout_r1_02;
                }
                if (pcVar5 != pcVar11) break;
              }
              unaff_r5 = (int *)*unaff_r5;
            } while (unaff_r5 != (int *)0x0);
          }
        }
      }
      puVar4 = (undefined4 *)FUN_001a61ac(param_3,pcVar7);
      puVar9 = (undefined4 *)*puVar4;
      puVar4 = (undefined4 *)puVar4[1];
      if (puVar9 != puVar4) goto LAB_002b0ae8;
      goto LAB_002b09e4;
    }
    goto LAB_002b0b04;
  }
LAB_002b099e:
  piVar3 = (int *)0x0;
  iVar8 = 0;
  cVar1 = *(char *)(param_1 + 0x3c);
joined_r0x002b0b7e:
  if (cVar1 != '\0') {
    if (*(int *)(param_1 + 8) != 0) {
      local_30 = 0;
      uStack_2f = uStack_2f & 0xffffff00;
      FUN_002b59ac(*(int *)(param_1 + 8),0x20,param_1 + 0x20,&local_30);
      if ((local_30 & 1) != 0) {
        __wrap__ZdlPv(local_28);
      }
    }
    *(undefined1 *)(param_1 + 0x3c) = 0;
  }
  if (*(int *)(param_1 + 0xbc) != 0) {
    FUN_002b0ed0(param_1,param_2,param_3,param_5,param_4,param_6,param_7);
  }
  *(undefined1 *)(param_1 + 0x1c) = 0;
  if (iVar8 != 0) {
    FUN_0032a2a0(iVar8);
    __wrap__ZdlPv();
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))(piVar3);
  }
  return;
LAB_002b0ace:
  puVar9 = (undefined4 *)unaff_r5[3];
  puVar4 = (undefined4 *)unaff_r5[4];
  if (puVar9 != puVar4) {
LAB_002b0ae8:
    do {
      piVar3 = (int *)*puVar9;
      iVar8 = (**(code **)(*piVar3 + 0x2c))(piVar3);
      if (iVar8 == *(int *)(param_1 + 0x38)) {
        uVar15 = (**(code **)(*piVar3 + 0x50))(piVar3);
        pcVar7 = (char *)((ulonglong)uVar15 >> 0x20);
        if ((int)uVar15 == 0) goto LAB_002b0b04;
      }
      puVar9 = puVar9 + 2;
    } while (puVar4 != puVar9);
  }
LAB_002b09e4:
  if ((*(byte *)(param_1 + 0x2c) & 1) == 0) {
    iVar8 = param_1 + 0x2d;
  }
  else {
    iVar8 = *(int *)(param_1 + 0x34);
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
               "Hosting panel component:%s, id:%d has exited, exiting keyboard.",iVar8,
               *(undefined4 *)(param_1 + 0x38));
  *(undefined4 *)(param_1 + 0x100) = 1;
  pcVar7 = extraout_r1_01;
LAB_002b0b04:
  bVar14 = *(int *)(param_1 + 0xbc) != 0;
  pcVar13 = (char *)0x0;
  if (bVar14) {
    pcVar13 = *(char **)(param_1 + 0x38);
    pcVar7 = *(char **)(param_1 + 0xa8);
  }
  if (bVar14 && pcVar7 != pcVar13) {
    uVar10 = 1;
  }
  else if (*(int *)(param_1 + 0x100) == 0) {
    iVar8 = FUN_0032a96a(*(undefined4 *)(param_1 + 8));
    uVar10 = 0;
    if (iVar8 == 0) goto LAB_002b099e;
  }
  else {
    uVar10 = 0;
  }
  uVar12 = *(undefined4 *)(param_1 + 0x100);
  uVar6 = FUN_0032a96a(*(undefined4 *)(param_1 + 8));
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
               "EndFrame closing keyboard. Transitioning activation: %d, exit reason: %d, is exiting: %d."
               ,uVar10,uVar12,uVar6);
  FUN_002b0c50(param_1,*(int *)(param_1 + 0x100) == 2);
  iVar8 = *(int *)(param_1 + 8);
  piVar3 = *(int **)(param_1 + 0x150);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  FUN_002b0dc0(param_1);
  *(undefined4 *)(param_1 + 0x100) = 0;
  cVar1 = *(char *)(param_1 + 0x3c);
  goto joined_r0x002b0b7e;
}


// ==== 002b0c40  FUN_002b0c40  size=12

bool FUN_002b0c40(int param_1)

{
  return *(int *)(param_1 + 0xbc) != 0;
}


// ==== 002b0c50  FUN_002b0c50  size=344

void FUN_002b0c50(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  uint unaff_r7;
  uint uVar15;
  int iVar16;
  bool bVar17;
  
  uVar11 = *(uint *)(param_1 + 0x138);
  bVar17 = *(int *)(param_1 + 0x13c) != -0x80000000 || uVar11 != 0;
  uVar13 = 0;
  if (bVar17) {
    param_4 = *(uint *)(param_1 + 0x140);
    uVar13 = *(uint *)(param_1 + 0x144);
    unaff_r7 = uVar13 ^ 0x80000000;
  }
  if (bVar17 && (unaff_r7 != 0 || param_4 != 0)) {
    uVar15 = *(uint *)(param_1 + 0x148);
    *(uint *)(param_1 + 0x148) = (param_4 - uVar11) + uVar15;
    *(uint *)(param_1 + 0x14c) =
         ((uVar13 - *(int *)(param_1 + 0x13c)) - (uint)(param_4 < uVar11)) +
         *(int *)(param_1 + 0x14c) + (uint)CARRY4(param_4 - uVar11,uVar15);
  }
  uVar12 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = FUN_0032f022(*(undefined4 *)(param_1 + 8));
  uVar3 = *(undefined4 *)(param_1 + 0x38);
  uVar4 = *(undefined4 *)(param_1 + 0x118);
  uVar5 = *(undefined4 *)(param_1 + 0x11c);
  uVar6 = *(undefined4 *)(param_1 + 0x120);
  uVar7 = *(undefined4 *)(param_1 + 300);
  uVar8 = *(undefined4 *)(param_1 + 0x130);
  uVar9 = *(undefined4 *)(param_1 + 0x134);
  iVar16 = *(int *)(param_1 + 0x124);
  iVar14 = *(int *)(param_1 + 0x128);
  iVar10 = FUN_00381e94(*(undefined4 *)(param_1 + 0x1a4));
  if (iVar10 != 0) {
    FUN_00381ea2(*(undefined4 *)(param_1 + 0x1a4));
  }
  FUN_00345334(uVar12,uVar2,uVar3,param_1 + 0x2c,uVar4,uVar5,uVar6,iVar14 + iVar16,uVar7,uVar9,uVar8
               ,param_2,(int *)(param_1 + 0x104));
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 300) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (*(int *)(param_1 + 0x110) != 0) {
    piVar1 = (int *)*(int *)(param_1 + 0x10c);
    while (piVar1 != (int *)0x0) {
      iVar10 = *piVar1;
      if ((*(byte *)(piVar1 + 2) & 1) != 0) {
        __wrap__ZdlPv(piVar1[4]);
      }
      __wrap__ZdlPv(piVar1);
      piVar1 = (int *)iVar10;
    }
    iVar10 = *(int *)(param_1 + 0x108);
    *(undefined4 *)(param_1 + 0x10c) = 0;
    if (iVar10 != 0) {
      iVar14 = 0;
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x104) + iVar14 * 4) = 0;
        iVar14 = iVar14 + 1;
      } while (iVar10 != iVar14);
    }
    *(undefined4 *)(param_1 + 0x110) = 0;
  }
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0x8000000000000000;
  *(undefined8 *)(param_1 + 0x140) = 0x8000000000000000;
  return;
}


// ==== 002b0dc0  FUN_002b0dc0  size=268

void FUN_002b0dc0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  iVar5 = (int)__stack_chk_guard;
  uVar2 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x28));
  }
  *(undefined2 *)(param_1 + 0x26) = 0;
  *(undefined2 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x22) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  if ((*(byte *)(param_1 + 0x2c) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x34));
  }
  puVar1 = (undefined4 *)(param_1 + 0x40);
  pbVar8 = (byte *)*puVar1;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x2e) = 0;
  *(undefined2 *)(param_1 + 0x32) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (pbVar8 != (byte *)0x0) {
    pbVar6 = *(byte **)(param_1 + 0x44);
    pbVar7 = pbVar8;
    if (pbVar6 != pbVar8) {
      do {
        pbVar7 = pbVar6 + -0xc;
        if ((*pbVar7 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar6 + -4));
        }
        pbVar6 = pbVar7;
      } while (pbVar8 != pbVar7);
      pbVar7 = (byte *)*puVar1;
    }
    *(byte **)(param_1 + 0x44) = pbVar8;
    __wrap__ZdlPv(pbVar7);
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  *(undefined4 *)(param_1 + 0x50) = 0x3f800000;
  *(undefined4 *)(param_1 + 100) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x78) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x8c) = 0x3f800000;
  *(ulonglong *)(param_1 + 0x54) = (ulonglong)uVar2 << 0x20;
  *(ulonglong *)(param_1 + 0x5c) = CONCAT44(uVar4,uVar3);
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(uint *)(param_1 + 0x6c) = uVar2;
  *(undefined4 *)(param_1 + 0x70) = uVar3;
  *(undefined4 *)(param_1 + 0x74) = uVar4;
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(ulonglong *)(param_1 + 0x7c) = (ulonglong)uVar2 << 0x20;
  *(ulonglong *)(param_1 + 0x84) = CONCAT44(uVar4,uVar3);
  if ((int)__stack_chk_guard == iVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002b0ed0  FUN_002b0ed0  size=6218

void FUN_002b0ed0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  byte *pbVar7;
  int iVar8;
  uint *__dest;
  undefined4 extraout_r0;
  int iVar9;
  byte *pbVar10;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  undefined4 extraout_r0_15;
  undefined4 extraout_r0_16;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  undefined4 extraout_r0_20;
  undefined4 extraout_r0_21;
  char *pcVar12;
  uint uVar13;
  int *piVar14;
  ulonglong *puVar15;
  undefined4 uVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  undefined4 extraout_r1_16;
  undefined4 extraout_r1_17;
  undefined4 extraout_r1_18;
  undefined4 extraout_r1_19;
  undefined4 extraout_r1_20;
  undefined4 extraout_r1_21;
  uint extraout_r1_22;
  uint extraout_r1_23;
  uint extraout_r1_24;
  uint extraout_r1_25;
  byte *pbVar19;
  undefined4 *puVar20;
  int *piVar21;
  byte *pbVar22;
  uint uVar23;
  uint uVar24;
  undefined4 uVar25;
  uint uVar26;
  int *piVar27;
  bool bVar28;
  float __x;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined4 uVar35;
  undefined8 uVar36;
  float local_270;
  byte *local_26c;
  float local_268;
  int *local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 uStack_258;
  float local_254;
  undefined4 uStack_250;
  undefined4 local_24c;
  undefined4 local_248;
  float fStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 local_230;
  undefined4 uStack_22c;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  float local_208;
  undefined4 local_204;
  undefined4 uStack_200;
  float local_1fc;
  undefined4 local_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  byte *local_1dc;
  float local_1d8;
  undefined8 uStack_1d4;
  undefined8 uStack_1cc;
  undefined4 local_1c4;
  float local_1c0;
  undefined4 local_1bc;
  byte *local_1b8;
  undefined4 local_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 local_1a4;
  undefined8 local_1a0;
  char *local_198;
  byte local_160;
  byte bStack_15f;
  undefined2 uStack_15e;
  byte *pbStack_15c;
  byte *local_158;
  undefined4 local_154;
  undefined4 uStack_150;
  undefined8 uStack_14c;
  float *local_100;
  float *local_fc;
  uint local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  uint local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  uint local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  uint local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_bc;
  undefined4 local_bb;
  undefined2 local_b7;
  undefined4 local_b4;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  float local_70;
  float local_6c;
  char *pcVar11;
  
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0x20),(basic_string *)(param_1 + 0x90));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0x2c),(basic_string *)(param_1 + 0x9c));
  *(undefined1 *)(param_1 + 0x3c) = *(undefined1 *)(param_1 + 0xac);
  piVar1 = (int *)(param_1 + 0x38);
  *piVar1 = *(int *)(param_1 + 0xa8);
  iVar8 = param_1 + 0x40;
  FUN_0024ea88(iVar8,*(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xb4));
  __dest = (uint *)(param_1 + 0x4c);
  memcpy(__dest,(void *)(param_1 + 0xbc),0x44);
  FUN_002b2ac8(param_1);
  local_bc = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0xa;
  local_90 = CONCAT44(DAT_00687168._4_4_,(float)DAT_00687168);
  local_88 = CONCAT44(DAT_00687170._4_4_,(float)DAT_00687170);
  local_b0 = CONCAT44(DAT_00687148._4_4_,(float)DAT_00687148);
  local_a8 = CONCAT44(DAT_00687150._4_4_,(float)DAT_00687150);
  local_80 = CONCAT44(DAT_00687178._4_4_,(float)DAT_00687178);
  local_78 = CONCAT44(DAT_00687180._4_4_,(float)DAT_00687180);
  local_70 = -1.0;
  local_6c = -1.0;
  local_a0 = CONCAT44(DAT_00687158._4_4_,(float)DAT_00687158);
  local_98 = CONCAT44(DAT_00687160._4_4_,(float)DAT_00687160);
  local_bb = 0x69616d23;
  local_b7 = 0x6e;
  local_c8 = 0;
  uStack_c4 = 0;
  local_c0 = 0;
  local_d8 = 0;
  uStack_d4 = 0;
  local_d0 = 0;
  local_e8 = 0;
  uStack_e4 = 0;
  local_e0 = 0;
  local_f4 = 0;
  local_f0 = 0;
  local_fc = (float *)0x0;
  local_f8 = 0;
  local_100 = (float *)0x0;
  if ((uint)((*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2) * -0x55555555) < 2) {
    fVar29 = 0.0;
    bVar5 = true;
    bVar6 = false;
    bVar4 = false;
    bVar3 = false;
    fVar17 = fVar29;
    fVar30 = fVar29;
  }
  else {
    fVar29 = 0.0;
    pcVar12 = (char *)((int)&local_1a0 + 1);
    bVar3 = false;
    bVar4 = false;
    bVar5 = true;
    uVar24 = 0;
    bVar6 = false;
    fVar17 = fVar29;
    fVar30 = fVar29;
    do {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(&local_160);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)&local_1a0);
      pbVar19 = pbStack_15c;
      if ((local_160 & 1) == 0) {
        pbVar19 = (byte *)(uint)(local_160 >> 1);
      }
      if ((pbVar19 == (byte *)0x6) &&
         (iVar9 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_160,0,(char *)0xffffffff,0xa43d5), iVar9 == 0)) {
        pcVar11 = local_198;
        if ((local_1a0 & 1) == 0) {
          pcVar11 = pcVar12;
        }
        atof(pcVar11);
        local_70 = (float)(double)CONCAT44(extraout_r1,extraout_r0);
      }
      else {
        pbVar19 = (byte *)(uint)(local_160 >> 1);
        pbVar10 = pbStack_15c;
        if ((local_160 & 1) == 0) {
          pbVar10 = pbVar19;
        }
        if (pbVar10 == (byte *)0x6) {
          iVar9 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_160,0,(char *)0xffffffff,0xa41f0);
          if (iVar9 == 0) {
            pcVar11 = local_198;
            if ((local_1a0 & 1) == 0) {
              pcVar11 = pcVar12;
            }
            atof(pcVar11);
            local_6c = (float)(double)CONCAT44(extraout_r1_16,extraout_r0_16);
            goto LAB_002b101e;
          }
          pbVar19 = (byte *)(uint)(local_160 >> 1);
        }
        pbVar10 = pbStack_15c;
        if ((local_160 & 1) == 0) {
          pbVar10 = pbVar19;
        }
        if (pbVar10 == (byte *)0x8) {
          iVar9 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_160,0,(char *)0xffffffff,0x9d3c2);
          if (iVar9 == 0) {
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_c8,(basic_string *)&local_1a0);
            goto LAB_002b101e;
          }
          pbVar19 = (byte *)(uint)(local_160 >> 1);
        }
        pbVar10 = pbStack_15c;
        if ((local_160 & 1) == 0) {
          pbVar10 = pbVar19;
        }
        if (pbVar10 == &DAT_00000009) {
          iVar9 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_160,0,(char *)0xffffffff,0x9bca5);
          if (iVar9 == 0) {
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_d8,(basic_string *)&local_1a0);
            goto LAB_002b101e;
          }
          pbVar19 = (byte *)(uint)(local_160 >> 1);
        }
        pbVar10 = pbStack_15c;
        if ((local_160 & 1) == 0) {
          pbVar10 = pbVar19;
        }
        if (pbVar10 == (byte *)0xa) {
          iVar9 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_160,0,(char *)0xffffffff,0x9bdb1);
          if (iVar9 == 0) {
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_e8,(basic_string *)&local_1a0);
            goto LAB_002b101e;
          }
          pbVar19 = (byte *)(uint)(local_160 >> 1);
        }
        pbVar10 = pbStack_15c;
        if ((local_160 & 1) == 0) {
          pbVar10 = pbVar19;
        }
        if (pbVar10 == &DAT_00000009) {
          iVar9 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_160,0,(char *)0xffffffff,0x9c973);
          if (iVar9 == 0) {
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            operator=(&local_bc,(basic_string *)&local_1a0);
            goto LAB_002b101e;
          }
          pbVar19 = (byte *)(uint)(local_160 >> 1);
        }
        pbVar10 = pbStack_15c;
        if ((local_160 & 1) == 0) {
          pbVar10 = pbVar19;
        }
        if (pbVar10 == &DAT_00000016) {
          iVar9 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_160,0,(char *)0xffffffff,0xa0a3f);
          if (iVar9 == 0) {
            uVar13 = local_1a0._4_4_;
            if ((local_1a0 & 1) == 0) {
              uVar13 = (uint)((byte)local_1a0 >> 1);
            }
            if (uVar13 == 4) {
              iVar9 = std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::compare((uint)&local_1a0,0,(char *)0xffffffff,0x9a41d);
              bVar3 = iVar9 == 0;
            }
            else {
              bVar3 = false;
            }
            goto LAB_002b101e;
          }
          pbVar19 = (byte *)(uint)(local_160 >> 1);
        }
        pbVar10 = pbStack_15c;
        if ((local_160 & 1) == 0) {
          pbVar10 = pbVar19;
        }
        if (pbVar10 == &DAT_0000001d) {
          iVar9 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_160,0,(char *)0xffffffff,0xa09fb);
          if (iVar9 == 0) {
            uVar13 = local_1a0._4_4_;
            if ((local_1a0 & 1) == 0) {
              uVar13 = (uint)((byte)local_1a0 >> 1);
            }
            if (uVar13 == 4) {
              iVar9 = std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::compare((uint)&local_1a0,0,(char *)0xffffffff,0x9a41d);
              bVar4 = iVar9 == 0;
            }
            else {
              bVar4 = false;
            }
            goto LAB_002b101e;
          }
          pbVar19 = (byte *)(uint)(local_160 >> 1);
        }
        pbVar10 = pbStack_15c;
        if ((local_160 & 1) == 0) {
          pbVar10 = pbVar19;
        }
        if (pbVar10 == &DAT_00000019) {
          iVar9 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_160,0,(char *)0xffffffff,0xa0a56);
          if (iVar9 == 0) {
            uVar13 = local_1a0._4_4_;
            if ((local_1a0 & 1) == 0) {
              uVar13 = (uint)((byte)local_1a0 >> 1);
            }
            if (uVar13 == 4) {
              iVar9 = std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::compare((uint)&local_1a0,0,(char *)0xffffffff,0x9a41d);
              bVar5 = iVar9 == 0;
            }
            else {
              bVar5 = false;
            }
            goto LAB_002b101e;
          }
          pbVar19 = (byte *)(uint)(local_160 >> 1);
        }
        pbVar10 = pbStack_15c;
        if ((local_160 & 1) == 0) {
          pbVar10 = pbVar19;
        }
        if (pbVar10 == (byte *)0x1e) {
          iVar9 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_160,0,(char *)0xffffffff,0x8e38e);
          if (iVar9 == 0) {
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_f8,(basic_string *)&local_1a0);
            goto LAB_002b101e;
          }
          pbVar19 = (byte *)(uint)(local_160 >> 1);
        }
        pbVar10 = pbStack_15c;
        if ((local_160 & 1) == 0) {
          pbVar10 = pbVar19;
        }
        if (pbVar10 == &DAT_00000025) {
          iVar9 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_160,0,(char *)0xffffffff,0xa0a19);
          if (iVar9 == 0) {
            uVar13 = local_1a0._4_4_;
            if ((local_1a0 & 1) == 0) {
              uVar13 = (uint)((byte)local_1a0 >> 1);
            }
            if (uVar13 == 4) {
              iVar9 = std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::compare((uint)&local_1a0,0,(char *)0xffffffff,0x9a41d);
              bVar6 = iVar9 == 0;
            }
            else {
              bVar6 = false;
            }
            goto LAB_002b101e;
          }
          pbVar19 = (byte *)(uint)(local_160 >> 1);
        }
        pbVar10 = pbStack_15c;
        if ((local_160 & 1) == 0) {
          pbVar10 = pbVar19;
        }
        if (pbVar10 == &DAT_00000012) {
          iVar9 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_160,0,(char *)0xffffffff,0xa41b9);
          if (iVar9 == 0) {
            pcVar11 = local_198;
            if ((local_1a0 & 1) == 0) {
              pcVar11 = pcVar12;
            }
            atof(pcVar11);
            fVar17 = (float)(double)CONCAT44(extraout_r1_17,extraout_r0_17);
            goto LAB_002b101e;
          }
          pbVar19 = (byte *)(uint)(local_160 >> 1);
        }
        pbVar10 = pbStack_15c;
        if ((local_160 & 1) == 0) {
          pbVar10 = pbVar19;
        }
        if (pbVar10 == &DAT_00000012) {
          iVar9 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_160,0,(char *)0xffffffff,0xa3fc3);
          if (iVar9 == 0) {
            pcVar11 = local_198;
            if ((local_1a0 & 1) == 0) {
              pcVar11 = pcVar12;
            }
            atof(pcVar11);
            fVar30 = (float)(double)CONCAT44(extraout_r1_18,extraout_r0_18);
            goto LAB_002b101e;
          }
          pbVar19 = (byte *)(uint)(local_160 >> 1);
        }
        pbVar10 = pbStack_15c;
        if ((local_160 & 1) == 0) {
          pbVar10 = pbVar19;
        }
        if (pbVar10 == (byte *)0xb) {
          iVar9 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_160,0,(char *)0xffffffff,0x83c37);
          if (iVar9 == 0) {
            pcVar11 = local_198;
            if ((local_1a0 & 1) == 0) {
              pcVar11 = pcVar12;
            }
            atof(pcVar11);
            local_fc = (float *)(float)(double)CONCAT44(extraout_r1_19,extraout_r0_19);
            goto LAB_002b101e;
          }
          pbVar19 = (byte *)(uint)(local_160 >> 1);
        }
        pbVar10 = pbStack_15c;
        if ((local_160 & 1) == 0) {
          pbVar10 = pbVar19;
        }
        if (pbVar10 == &DAT_0000000d) {
          iVar9 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_160,0,(char *)0xffffffff,0x98647);
          if (iVar9 == 0) {
            pcVar11 = local_198;
            if ((local_1a0 & 1) == 0) {
              pcVar11 = pcVar12;
            }
            atof(pcVar11);
            local_100 = (float *)(float)(double)CONCAT44(extraout_r1_20,extraout_r0_20);
            goto LAB_002b101e;
          }
          pbVar19 = (byte *)(uint)(local_160 >> 1);
        }
        pbVar10 = pbStack_15c;
        if ((local_160 & 1) == 0) {
          pbVar10 = pbVar19;
        }
        if (pbVar10 == (byte *)0x8) {
          iVar9 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_160,0,(char *)0xffffffff,0x9df8b);
          if (iVar9 == 0) {
            pcVar11 = local_198;
            if ((local_1a0 & 1) == 0) {
              pcVar11 = pcVar12;
            }
            atof(pcVar11);
            fVar29 = (float)(double)CONCAT44(extraout_r1_21,extraout_r0_21);
            goto LAB_002b101e;
          }
          pbVar19 = (byte *)(uint)(local_160 >> 1);
        }
        if ((local_160 & 1) != 0) {
          pbVar19 = pbStack_15c;
        }
        if ((pbVar19 == (byte *)0xc) &&
           (iVar9 = std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    compare((uint)&local_160,0,(char *)0xffffffff,0x83543), iVar9 == 0)) {
          uVar13 = local_220 >> 0x10;
          local_220 = CONCAT22((ushort)uVar13 & 0xff00,0x2c02);
          FUN_004c4dc6(&local_1e0,&local_1a0,&local_220);
          if ((local_220 & 1) != 0) {
            __wrap__ZdlPv(uStack_218);
          }
          pbVar19 = local_1e0;
          if ((*local_1e0 & 1) == 0) {
            pbVar10 = local_1e0 + 1;
          }
          else {
            pbVar10 = *(byte **)(local_1e0 + 8);
          }
          atof((char *)pbVar10);
          if ((pbVar19[0xc] & 1) == 0) {
            pbVar10 = pbVar19 + 0xd;
          }
          else {
            pbVar10 = *(byte **)(pbVar19 + 0x14);
          }
          atof((char *)pbVar10);
          if ((pbVar19[0x18] & 1) == 0) {
            pbVar10 = pbVar19 + 0x19;
          }
          else {
            pbVar10 = *(byte **)(pbVar19 + 0x20);
          }
          atof((char *)pbVar10);
          if ((pbVar19[0x24] & 1) == 0) {
            pbVar10 = pbVar19 + 0x25;
          }
          else {
            pbVar10 = *(byte **)(pbVar19 + 0x2c);
          }
          atof((char *)pbVar10);
          if ((pbVar19[0x30] & 1) == 0) {
            pbVar10 = pbVar19 + 0x31;
          }
          else {
            pbVar10 = *(byte **)(pbVar19 + 0x38);
          }
          atof((char *)pbVar10);
          if ((pbVar19[0x3c] & 1) == 0) {
            pbVar10 = pbVar19 + 0x3d;
          }
          else {
            pbVar10 = *(byte **)(pbVar19 + 0x44);
          }
          atof((char *)pbVar10);
          if ((pbVar19[0x48] & 1) == 0) {
            pbVar10 = pbVar19 + 0x49;
          }
          else {
            pbVar10 = *(byte **)(pbVar19 + 0x50);
          }
          atof((char *)pbVar10);
          if ((pbVar19[0x54] & 1) == 0) {
            pbVar10 = pbVar19 + 0x55;
          }
          else {
            pbVar10 = *(byte **)(pbVar19 + 0x5c);
          }
          atof((char *)pbVar10);
          if ((pbVar19[0x60] & 1) == 0) {
            pbVar10 = pbVar19 + 0x61;
          }
          else {
            pbVar10 = *(byte **)(pbVar19 + 0x68);
          }
          atof((char *)pbVar10);
          if ((pbVar19[0x6c] & 1) == 0) {
            pbVar10 = pbVar19 + 0x6d;
          }
          else {
            pbVar10 = *(byte **)(pbVar19 + 0x74);
          }
          atof((char *)pbVar10);
          if ((pbVar19[0x78] & 1) == 0) {
            pbVar10 = pbVar19 + 0x79;
          }
          else {
            pbVar10 = *(byte **)(pbVar19 + 0x80);
          }
          atof((char *)pbVar10);
          if ((pbVar19[0x84] & 1) == 0) {
            pbVar10 = pbVar19 + 0x85;
          }
          else {
            pbVar10 = *(byte **)(pbVar19 + 0x8c);
          }
          atof((char *)pbVar10);
          if ((pbVar19[0x90] & 1) == 0) {
            pbVar10 = pbVar19 + 0x91;
          }
          else {
            pbVar10 = *(byte **)(pbVar19 + 0x98);
          }
          atof((char *)pbVar10);
          if ((pbVar19[0x9c] & 1) == 0) {
            pbVar10 = pbVar19 + 0x9d;
          }
          else {
            pbVar10 = *(byte **)(pbVar19 + 0xa4);
          }
          atof((char *)pbVar10);
          if ((pbVar19[0xa8] & 1) == 0) {
            pbVar10 = pbVar19 + 0xa9;
          }
          else {
            pbVar10 = *(byte **)(pbVar19 + 0xb0);
          }
          atof((char *)pbVar10);
          if ((pbVar19[0xb4] & 1) == 0) {
            pbVar10 = pbVar19 + 0xb5;
          }
          else {
            pbVar10 = *(byte **)(pbVar19 + 0xbc);
          }
          fVar31 = (float)(double)CONCAT44(extraout_r1_01,extraout_r0_01);
          fVar33 = (float)(double)CONCAT44(extraout_r1_02,extraout_r0_02);
          fVar32 = (float)(double)CONCAT44(extraout_r1_09,extraout_r0_09);
          fVar34 = (float)(double)CONCAT44(extraout_r1_10,extraout_r0_10);
          atof((char *)pbVar10);
          local_80 = CONCAT44((float)(double)CONCAT44(extraout_r1_13,extraout_r0_13),
                              (float)(double)CONCAT44(extraout_r1_12,extraout_r0_12));
          local_88 = CONCAT44((float)(double)CONCAT44(extraout_r1_11,extraout_r0_11),fVar34);
          local_90 = CONCAT44(fVar32,(float)(double)CONCAT44(extraout_r1_08,extraout_r0_08));
          local_98 = CONCAT44((float)(double)CONCAT44(extraout_r1_07,extraout_r0_07),
                              (float)(double)CONCAT44(extraout_r1_06,extraout_r0_06));
          local_a0 = CONCAT44((float)(double)CONCAT44(extraout_r1_05,extraout_r0_05),
                              (float)(double)CONCAT44(extraout_r1_04,extraout_r0_04));
          local_a8 = CONCAT44((float)(double)CONCAT44(extraout_r1_03,extraout_r0_03),fVar33);
          local_b0 = CONCAT44(fVar31,(float)(double)CONCAT44(extraout_r1_00,extraout_r0_00));
          local_78 = CONCAT44((float)(double)CONCAT44(extraout_r1_15,extraout_r0_15),
                              (float)(double)CONCAT44(extraout_r1_14,extraout_r0_14));
          pbVar22 = pbVar19;
          pbVar10 = local_1dc;
          while (pbVar7 = pbVar10, pbVar7 != pbVar19) {
            pbVar10 = pbVar7 + -0xc;
            pbVar22 = local_1e0;
            if ((*pbVar10 & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)(pbVar7 + -4));
              pbVar22 = local_1e0;
            }
          }
          local_1dc = pbVar19;
          __wrap__ZdlPv(pbVar22);
        }
      }
LAB_002b101e:
      if ((local_1a0 & 1) != 0) {
        __wrap__ZdlPv(local_198);
      }
      if ((local_160 & 1) != 0) {
        __wrap__ZdlPv(local_158);
      }
      uVar24 = uVar24 + 2;
    } while ((uVar24 | 1) <
             (uint)((*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2) * -0x55555555));
  }
  iVar9 = FUN_00382222(*(undefined4 *)(param_1 + 0x1a4));
  if (iVar9 == 0) {
    puVar20 = *(undefined4 **)(param_1 + 0x44);
    if (puVar20 < *(undefined4 **)(param_1 + 0x48)) {
      pcVar12 = (char *)__wrap__Znwj(0x20);
      puVar20[2] = pcVar12;
      *puVar20 = 0x21;
      puVar20[1] = 0x16;
      puVar20 = puVar20 + 3;
      builtin_strncpy(pcVar12,"SettingsButtonDisabled",0x16);
      *(undefined4 **)(param_1 + 0x44) = puVar20;
      pcVar12[0x16] = '\0';
      if (puVar20 < *(undefined4 **)(param_1 + 0x48)) {
LAB_002b197e:
        *(undefined1 *)((int)puVar20 + 5) = 0;
        *(undefined4 *)((int)puVar20 + 1) = 0x65757274;
        *(undefined1 *)puVar20 = 8;
        *(undefined4 **)(param_1 + 0x44) = puVar20 + 3;
        goto LAB_002b199a;
      }
    }
    else {
      FUN_002b4a48(iVar8,"SettingsButtonDisabled");
      puVar20 = *(undefined4 **)(param_1 + 0x44);
      if (puVar20 < *(undefined4 **)(param_1 + 0x48)) goto LAB_002b197e;
    }
    FUN_002b4a48(iVar8,&DAT_0009a41d);
  }
LAB_002b199a:
  pcVar12 = (char *)0x0;
  if (*__dest < 7) {
    uVar24 = 1 << (*__dest & 0xff);
    if ((uVar24 & 0x2c) == 0) {
      if ((uVar24 & 0x52) != 0) {
        uVar24 = *(uint *)(param_3 + 0x10);
        if (uVar24 != 0) {
          uVar13 = uVar24 - (uVar24 >> 1 & 0x55555555);
          uVar13 = (uVar13 & 0x33333333) + (uVar13 >> 2 & 0x33333333);
          uVar13 = (uVar13 + (uVar13 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
          if (uVar13 < 2) {
            uVar26 = uVar24 - 1 & 0xf4d78ecd;
          }
          else {
            uVar26 = 0xf4d78ecd;
            if (uVar24 < 0xf4d78ece) {
              FUN_0057a3fc(0xf4d78ecd,uVar24);
              uVar26 = extraout_r1_22;
            }
          }
          piVar14 = *(int **)(*(int *)(param_3 + 0xc) + uVar26 * 4);
          piVar27 = piVar1;
          if (piVar14 != (int *)0x0) {
            piVar27 = (int *)*piVar14;
          }
          if (piVar14 != (int *)0x0 && piVar27 != (int *)0x0) {
            if (uVar13 < 2) {
              do {
                if (piVar27[1] == 0xf4d78ecd) {
                  if ((char *)piVar27[2] == "IPanelApp") goto LAB_002b216e;
                }
                else if ((piVar27[1] & uVar24 - 1) != uVar26) break;
                piVar27 = (int *)*piVar27;
              } while (piVar27 != (int *)0x0);
            }
            else {
              do {
                uVar13 = piVar27[1];
                if (uVar13 == 0xf4d78ecd) {
                  if ((char *)piVar27[2] == "IPanelApp") goto LAB_002b216e;
                }
                else {
                  if (uVar24 <= uVar13) {
                    FUN_0057a3fc(uVar13,uVar24);
                    uVar13 = extraout_r1_23;
                  }
                  if (uVar13 != uVar26) break;
                }
                piVar27 = (int *)*piVar27;
              } while (piVar27 != (int *)0x0);
            }
          }
        }
        piVar27 = (int *)FUN_001a61ac(param_3);
        goto LAB_002b1cae;
      }
    }
    else {
      if (fVar29 == 0.0) {
        fVar29 = DAT_00594ac0;
      }
      if (*(int *)(param_1 + 8) == 0) {
        cVar2 = *(char *)(param_1 + 0x1a0);
        bVar28 = cVar2 == '\0';
        if (bVar28) {
          cVar2 = *(char *)(param_1 + 0x194);
        }
        if (bVar28 && cVar2 == '\0') {
          if ((((((float)local_b0 == (float)DAT_00687148) && (local_b0._4_4_ == DAT_00687148._4_4_))
               && ((float)local_a8 == (float)DAT_00687150)) &&
              ((local_a8._4_4_ == DAT_00687150._4_4_ && ((float)local_a0 == (float)DAT_00687158))))
             && ((((local_a0._4_4_ == DAT_00687158._4_4_ &&
                   (((float)local_98 == (float)DAT_00687160 &&
                    (local_98._4_4_ == DAT_00687160._4_4_)))) &&
                  ((float)local_90 == (float)DAT_00687168)) &&
                 ((((local_90._4_4_ == DAT_00687168._4_4_ &&
                    ((float)local_88 == (float)DAT_00687170)) &&
                   (local_88._4_4_ == DAT_00687170._4_4_)) &&
                  ((((float)local_80 == (float)DAT_00687178 &&
                    (local_80._4_4_ == DAT_00687178._4_4_)) &&
                   (((float)local_78 == (float)DAT_00687180 &&
                    (local_78._4_4_ == DAT_00687180._4_4_)))))))))) {
            pbVar19 = (byte *)(param_1 + 0x168);
            bVar28 = local_70 == -1.0;
            fVar31 = local_70;
            if (bVar28) {
              fVar31 = local_6c;
            }
            if (bVar28 && (bVar28 && fVar31 == -1.0)) {
              if (*(char *)(param_1 + 0x174) != '\0') {
                if ((*pbVar19 & 1) != 0) {
                  __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x170));
                }
                *(undefined1 *)(param_1 + 0x174) = 0;
              }
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              basic_string(pbVar19);
              *(undefined1 *)(param_1 + 0x174) = 1;
              if ((*(byte *)(param_1 + 0x168) & 1) != 0) {
                __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x170));
              }
              *(undefined1 *)(param_1 + 0x174) = 0;
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              basic_string(pbVar19);
              *(undefined1 *)(param_1 + 0x174) = 1;
              if (*(char *)(param_1 + 0x1a0) != '\0') {
                *(undefined1 *)(param_1 + 0x1a0) = 0;
              }
              *(undefined1 *)(param_1 + 0x1a0) = 1;
              *(undefined4 *)(param_1 + 0x198) = 0;
              *(undefined4 *)(param_1 + 0x19c) = 0xbecccccd;
              if (*(char *)(param_1 + 0x194) != '\0') {
                *(undefined1 *)(param_1 + 0x194) = 0;
              }
              FUN_002b0520(param_1,param_5);
            }
            else {
              if (*(char *)(param_1 + 0x174) != '\0') {
                if ((*pbVar19 & 1) != 0) {
                  __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x170));
                }
                *(undefined1 *)(param_1 + 0x174) = 0;
              }
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              basic_string(pbVar19);
              *(undefined1 *)(param_1 + 0x174) = 1;
              if (*(char *)(param_1 + 0x1a0) != '\0') {
                *(undefined1 *)(param_1 + 0x1a0) = 0;
              }
              *(float *)(param_1 + 0x198) = local_70;
              *(float *)(param_1 + 0x19c) = local_6c;
              *(undefined1 *)(param_1 + 0x1a0) = 1;
              if (*(char *)(param_1 + 0x194) != '\0') {
                *(undefined1 *)(param_1 + 0x194) = 0;
              }
              FUN_002b0520(param_1,param_5);
            }
          }
          else {
            FUN_003ccb98(*(undefined4 *)(param_1 + 4),&local_b0);
          }
        }
        else {
          FUN_002b0520(param_1,param_5);
        }
        fVar31 = (float)FUN_002b2eb0(param_1,iVar8,*(undefined4 *)(param_1 + 0x4c));
        pcVar12 = "launch";
      }
      else {
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                     "Keyboard already open, formatting a reconfiguration command.");
        std::__ndk1::operator+((char *)&local_160,"keyboard config Cookie ");
        pbVar19 = *(byte **)(param_1 + 0x40);
        pbVar10 = *(byte **)(param_1 + 0x44);
        if (pbVar19 != pbVar10) {
          do {
            local_1e0._2_2_ = (ushort)((uint)local_1e0 >> 0x10) & 0xff00;
            local_1e0 = (byte *)CONCAT22(local_1e0._2_2_,0x2002);
            pbVar22 = *(byte **)(pbVar19 + 8);
            if ((*pbVar19 & 1) == 0) {
              pbVar22 = pbVar19 + 1;
            }
            puVar15 = (ulonglong *)
                      std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((char *)&local_1e0,(uint)pbVar22);
            local_1a0 = *puVar15;
            local_198 = *(char **)(puVar15 + 1);
            *(undefined4 *)puVar15 = 0;
            *(undefined4 *)((int)puVar15 + 4) = 0;
            *(undefined4 *)(puVar15 + 1) = 0;
            pcVar12 = local_198;
            if ((local_1a0 & 1) == 0) {
              pcVar12 = (char *)((int)&local_1a0 + 1);
            }
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                      ((char *)&local_160,(uint)pcVar12);
            if ((local_1a0 & 1) != 0) {
              __wrap__ZdlPv(local_198);
            }
            if (((uint)local_1e0 & 1) != 0) {
              __wrap__ZdlPv(local_1d8);
            }
            pbVar19 = pbVar19 + 0xc;
          } while (pbVar19 != pbVar10);
        }
        uVar16 = FUN_0032daf4(*(undefined4 *)(param_1 + 8));
        pbVar19 = local_158;
        if ((local_160 & 1) == 0) {
          pbVar19 = &bStack_15f;
        }
        fVar31 = (float)FUN_003ed0f8(uVar16,&DAT_0008c384,pbVar19);
        if ((local_160 & 1) != 0) {
          fVar31 = (float)__wrap__ZdlPv(local_158);
        }
        pcVar12 = "reconfigure";
      }
      sincosf(fVar31,local_fc,&local_268);
      sincosf(__x,local_100,&local_270);
      uVar16 = 0;
      uVar25 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar35 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_1c0 = -local_268;
      local_1b4 = 0;
      local_1b8 = local_26c;
      local_1e0 = local_26c;
      local_208 = -local_270;
      uStack_1d4 = 0;
      uStack_1cc = 0x3f800000;
      local_1f4 = 0;
      local_21c = 0;
      local_1a4 = 0x3f800000;
      local_1bc = 0;
      local_1c4 = 0;
      local_1dc = (byte *)0x0;
      local_1d8 = local_268;
      local_1e4 = 0x3f800000;
      local_1fc = local_270;
      local_204 = 0;
      uStack_200 = 0;
      local_220 = 0x3f800000;
      uStack_218 = uVar25;
      uStack_214 = uVar18;
      uStack_210 = uVar35;
      uStack_1f0 = uVar25;
      uStack_1ec = uVar18;
      uStack_1e8 = uVar35;
      uStack_1b0 = uVar25;
      uStack_1ac = uVar18;
      uStack_1a8 = uVar35;
      FUN_001a6c6c(&local_1a0);
      local_24c = 0x3f800000;
      local_260 = 0x3f800000;
      local_230 = 0;
      uStack_22c = 0;
      local_228 = 0;
      uStack_224 = 0x3f800000;
      local_238 = 0x3f800000;
      uStack_234 = 0;
      local_25c = uVar16;
      uStack_258 = uVar25;
      local_254 = fVar17;
      uStack_250 = uVar35;
      local_248 = uVar16;
      fStack_244 = fVar30;
      uStack_240 = uVar18;
      uStack_23c = uVar35;
      FUN_001a6c6c(&local_160,&local_1a0);
      uVar16 = FUN_002ea698(*(undefined4 *)(param_1 + 8));
      FUN_003ccb98(uVar16,&local_160);
    }
  }
LAB_002b2412:
  fVar17 = DAT_00594ac0;
  if (0.0 < fVar29) {
    fVar17 = fVar29;
  }
  uVar16 = FUN_0032ea5e(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0x4c) == 4) {
    local_160 = 6;
    bStack_15f = 0x62;
    uStack_15e = 0x7261;
    pbStack_15c = (byte *)((uint)pbStack_15c & 0xffffff00);
    FUN_0032bb9a(*(undefined4 *)(param_1 + 8),3,&local_160);
    if ((local_160 & 1) != 0) {
      __wrap__ZdlPv(local_158);
    }
    FUN_003c9d2a(uVar16,1);
    FUN_003c9d98(uVar16,0xbf800000);
    FUN_003c9e36(uVar16,1);
    FUN_0032dda4(*(undefined4 *)(param_1 + 8),0x3e4ccccd);
    FUN_0032f028(*(undefined4 *)(param_1 + 8));
  }
  else {
    local_160 = 0;
    bStack_15f = 0;
    FUN_0032bb9a(*(undefined4 *)(param_1 + 8),0,&local_160);
    if ((local_160 & 1) != 0) {
      __wrap__ZdlPv(local_158);
    }
    FUN_003c9d2a(uVar16,2);
    if (fVar17 <= 0.0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                   "%s:%d: Invariant failure (%s).Layer distance must be positive for pixel density radius.. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",0x29b,
                   "layerDistance > 0.0f");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_003c9d98(uVar16,fVar17);
    FUN_003c9e36(uVar16,0);
    uVar25 = *(undefined4 *)(param_1 + 8);
    piVar27 = (int *)__wrap__Znwj(0x18);
    uVar16 = FUN_0032bb76(uVar25);
    FUN_002b5300(piVar27,uVar16);
    local_264 = piVar27;
    FUN_0032eb0a(uVar25,&local_264);
    piVar27 = local_264;
    local_264 = (int *)0x0;
    if (piVar27 != (int *)0x0) {
      (**(code **)(*piVar27 + 4))();
    }
    FUN_0032dda4(*(undefined4 *)(param_1 + 8),DAT_00594ac4);
  }
  if (*(int *)(param_1 + 8) == 0) goto LAB_002b25fc;
  uVar25 = *(undefined4 *)(param_1 + 0x18);
  uVar16 = FUN_0032f022();
  iVar8 = *piVar1;
  pbVar19 = (byte *)strlen(pcVar12);
  if ((byte *)0xffffffef < pbVar19) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (pbVar19 < (byte *)0xb) {
    local_160 = (byte)((int)pbVar19 << 1);
    pbVar10 = &bStack_15f;
    if (pbVar19 != (byte *)0x0) goto LAB_002b257a;
  }
  else {
    uVar24 = (uint)(pbVar19 + 0x10) & 0xfffffff0;
    pbVar10 = (byte *)__wrap__Znwj(uVar24);
    local_160 = (byte)uVar24 | 1;
    bStack_15f = (byte)(uVar24 >> 8);
    uStack_15e = (undefined2)(uVar24 >> 0x10);
    pbStack_15c = pbVar19;
    local_158 = pbVar10;
LAB_002b257a:
    memcpy(pbVar10,pcVar12,(size_t)pbVar19);
  }
  pbVar10[(int)pbVar19] = 0;
  cVar2 = *(char *)(param_1 + 0x1d);
  uVar24 = FUN_00381e78(*(undefined4 *)(param_1 + 0x1a4));
  FUN_00283960(*(undefined4 *)(param_1 + 8));
  uVar18 = FUN_0026e2cc();
  FUN_003449ac(uVar25,uVar16,iVar8,&local_160,&local_c8,&local_e8,&local_d8,&local_bc,bVar3,bVar4,
               bVar5,&local_f8,bVar6,cVar2 != '\0',uVar24 ^ 1,uVar18);
  if ((local_160 & 1) != 0) {
    __wrap__ZdlPv(local_158);
  }
LAB_002b25fc:
  if ((local_f8 & 1) != 0) {
    __wrap__ZdlPv(local_f0);
  }
  if ((local_e8 & 1) != 0) {
    __wrap__ZdlPv(local_e0);
  }
  if ((local_d8 & 1) != 0) {
    __wrap__ZdlPv(local_d0);
  }
  if ((local_c8 & 1) != 0) {
    __wrap__ZdlPv(local_c0);
  }
  if (((byte)local_bc & 1) != 0) {
    __wrap__ZdlPv(local_b4);
  }
  return;
LAB_002b216e:
  piVar27 = piVar27 + 3;
LAB_002b1cae:
  piVar14 = (int *)*piVar27;
  piVar27 = (int *)piVar27[1];
  if (piVar14 != piVar27) {
LAB_002b1cce:
    piVar21 = (int *)*piVar14;
    iVar9 = (**(code **)(*piVar21 + 0x2c))(piVar21);
    if ((iVar9 != *piVar1) || (iVar9 = (**(code **)(*piVar21 + 0x50))(piVar21), iVar9 != 0))
    goto LAB_002b1cc6;
    if (*(int *)(param_1 + 8) == 0) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                   "Launching System Keyboard.");
      FUN_001a8286(&local_160,iVar8);
      FUN_0053d2a4(&local_1a0,"Cookie",&local_160);
      uVar24 = local_1a0._4_4_;
      if ((local_1a0 & 1) == 0) {
        uVar24 = (uint)((byte)local_1a0 >> 1);
      }
      if (uVar24 == 0) {
        if (pbStack_15c < local_158) {
          pbStack_15c[1] = 0x43;
          pbStack_15c[2] = 0x6f;
          pbStack_15c[3] = 0x6f;
          pbStack_15c[4] = 0x6b;
          *pbStack_15c = 0xc;
          pbStack_15c[5] = 0x69;
          pbStack_15c[6] = 0x65;
          pbStack_15c[7] = 0;
          pbStack_15c = pbStack_15c + 0xc;
        }
        else {
          FUN_002b4a48(&local_160,"Cookie");
        }
        pbVar19 = pbStack_15c;
        if (pbStack_15c < local_158) {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(pbStack_15c);
          pbStack_15c = pbVar19 + 0xc;
        }
        else {
          FUN_001a67b4(&local_160,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(param_1 + 0x20));
        }
      }
      (**(code **)(*piVar21 + 0x68))(piVar21);
      iVar8 = FUN_0026e2cc();
      pbVar19 = pbStack_15c;
      if (iVar8 == 0) {
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                     "Keyboard will not use IME composition because the calling application does not support it."
                    );
      }
      else {
        if (pbStack_15c < local_158) {
          pcVar12 = (char *)__wrap__Znwj(0x20);
          *(char **)(pbVar19 + 8) = pcVar12;
          pbVar19[0] = 0x21;
          pbVar19[1] = 0;
          pbVar19[2] = 0;
          pbVar19[3] = 0;
          pbVar19[4] = 0x13;
          pbVar19[5] = 0;
          pbVar19[6] = 0;
          pbVar19[7] = 0;
          builtin_strncpy(pcVar12,"AllowImeComposition",0x14);
          pbStack_15c = pbVar19 + 0xc;
        }
        else {
          FUN_002b4a48(&local_160,"AllowImeComposition");
        }
        if (pbStack_15c < local_158) {
          pbStack_15c[5] = 0;
          pbStack_15c[1] = 0x74;
          pbStack_15c[2] = 0x72;
          pbStack_15c[3] = 0x75;
          pbStack_15c[4] = 0x65;
          *pbStack_15c = 8;
          pbStack_15c = pbStack_15c + 0xc;
        }
        else {
          FUN_002b4a48(&local_160,&DAT_0009a41d);
        }
      }
      pbVar19 = pbStack_15c;
      if (pbStack_15c < local_158) {
        pcVar12 = (char *)__wrap__Znwj(0x10);
        *(char **)(pbVar19 + 8) = pcVar12;
        pbVar19[0] = 0x11;
        pbVar19[1] = 0;
        pbVar19[2] = 0;
        pbVar19[3] = 0;
        pbVar19[4] = 0xf;
        pbVar19[5] = 0;
        pbVar19[6] = 0;
        pbVar19[7] = 0;
        builtin_strncpy(pcVar12,"RequestingPanel",0x10);
        pbStack_15c = pbVar19 + 0xc;
      }
      else {
        FUN_002b4a48(&local_160,"RequestingPanel");
      }
      (**(code **)(*piVar21 + 0x68))(piVar21);
      uVar16 = FUN_0026e20c();
      pbVar19 = pbStack_15c;
      if (pbStack_15c < local_158) {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(pbStack_15c);
        pbStack_15c = pbVar19 + 0xc;
      }
      else {
        FUN_001a67b4(&local_160,uVar16);
      }
      (**(code **)(*piVar21 + 0xac))(piVar21);
      FUN_003cd0b8();
      fVar17 = (float)FUN_0032d420();
      if (fVar17 <= 0.0) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                     "%s:%d: Invariant failure (%s).Requesting panel must be attached to field node.. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",0x211
                     ,"requestingPanelFieldNodeRadius > 0.0f");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar36 = FUN_0035bc76(param_7,fVar29,fVar17);
      fVar29 = (float)uVar36;
      FUN_002b2eb0(param_1,(int)((ulonglong)uVar36 >> 0x20),*(undefined4 *)(param_1 + 0x4c));
      if ((local_1a0 & 1) != 0) {
        __wrap__ZdlPv(local_198);
      }
      pbVar19 = (byte *)CONCAT22(uStack_15e,CONCAT11(bStack_15f,local_160));
      if (pbVar19 != (byte *)0x0) {
        pbVar10 = pbVar19;
        pbVar22 = pbStack_15c;
        if (pbStack_15c != pbVar19) {
          do {
            pbVar10 = pbVar22 + -0xc;
            if ((*pbVar10 & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)(pbVar22 + -4));
            }
            pbVar22 = pbVar10;
          } while (pbVar19 != pbVar10);
          pbVar10 = (byte *)CONCAT22(uStack_15e,CONCAT11(bStack_15f,local_160));
        }
        pbStack_15c = pbVar19;
        __wrap__ZdlPv(pbVar10);
      }
      pcVar12 = "launch";
    }
    else {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                   "Keyboard already open, formatting a reconfiguration command.");
      std::__ndk1::operator+((char *)&local_160,"keyboard config Cookie ");
      pbVar19 = *(byte **)(param_1 + 0x40);
      pbVar10 = *(byte **)(param_1 + 0x44);
      if (pbVar19 != pbVar10) {
        do {
          local_1e0._2_2_ = (ushort)((uint)local_1e0 >> 0x10) & 0xff00;
          local_1e0 = (byte *)CONCAT22(local_1e0._2_2_,0x2002);
          pbVar22 = *(byte **)(pbVar19 + 8);
          if ((*pbVar19 & 1) == 0) {
            pbVar22 = pbVar19 + 1;
          }
          puVar15 = (ulonglong *)
                    std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append((char *)&local_1e0,(uint)pbVar22);
          local_1a0 = *puVar15;
          local_198 = *(char **)(puVar15 + 1);
          *(undefined4 *)puVar15 = 0;
          *(undefined4 *)((int)puVar15 + 4) = 0;
          *(undefined4 *)(puVar15 + 1) = 0;
          pcVar12 = local_198;
          if ((local_1a0 & 1) == 0) {
            pcVar12 = (char *)((int)&local_1a0 + 1);
          }
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                    ((char *)&local_160,(uint)pcVar12);
          if ((local_1a0 & 1) != 0) {
            __wrap__ZdlPv(local_198);
          }
          if (((uint)local_1e0 & 1) != 0) {
            __wrap__ZdlPv(local_1d8);
          }
          pbVar19 = pbVar19 + 0xc;
        } while (pbVar19 != pbVar10);
      }
      uVar16 = FUN_0032daf4(*(undefined4 *)(param_1 + 8));
      pbVar19 = local_158;
      if ((local_160 & 1) == 0) {
        pbVar19 = &bStack_15f;
      }
      FUN_003ed0f8(uVar16,&DAT_0008c384,pbVar19);
      (**(code **)(*piVar21 + 0xac))(piVar21);
      FUN_003cd0b8();
      fVar17 = (float)FUN_0032d420();
      if (fVar17 <= 0.0) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                     "%s:%d: Invariant failure (%s).Requesting panel must be attached to field node.. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",0x1e1
                     ,"requestingPanelFieldNodeRadius > 0.0f");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      fVar29 = (float)FUN_0035bc76(param_7,fVar29,fVar17);
      if ((local_160 & 1) != 0) {
        __wrap__ZdlPv(local_158);
      }
      pcVar12 = "reconfigure";
    }
    piVar27 = (int *)0x0;
    uVar24 = *__dest;
    goto joined_r0x002b2360;
  }
LAB_002b1e06:
  if (*__dest != 6) {
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                 "Deferred keyboard activation was cancelled. Requesting panel %d not found.",
                 *piVar1);
    goto LAB_002b25fc;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
               "Keyboard opening for reprojected app");
  pbVar19 = (byte *)(param_1 + 0x168);
  if (fVar29 == 0.0) {
    fVar29 = DAT_00594ac0;
  }
  if (*(char *)(param_1 + 0x174) != '\0') {
    if ((*pbVar19 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x170));
    }
    *(undefined1 *)(param_1 + 0x174) = 0;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar19);
  *(undefined1 *)(param_1 + 0x174) = 1;
  FUN_003f05d4(&local_160,param_5);
  if (*(char *)(param_1 + 0x174) != '\0') {
    if ((*pbVar19 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x170));
    }
    *(undefined1 *)(param_1 + 0x174) = 0;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar19);
  *(undefined1 *)(param_1 + 0x174) = 1;
  if (*(char *)(param_1 + 0x194) != '\0') {
    *(undefined1 *)(param_1 + 0x194) = 0;
  }
  *(undefined1 *)(param_1 + 0x194) = 1;
  *(ulonglong *)(param_1 + 0x178) =
       CONCAT44(pbStack_15c,CONCAT22(uStack_15e,CONCAT11(bStack_15f,local_160)));
  *(ulonglong *)(param_1 + 0x180) = CONCAT44(local_154,local_158);
  *(ulonglong *)(param_1 + 0x184) = CONCAT44(uStack_150,local_154);
  *(undefined8 *)(param_1 + 0x18c) = uStack_14c;
  if (*(char *)(param_1 + 0x1a0) != '\0') {
    *(undefined1 *)(param_1 + 0x1a0) = 0;
  }
  FUN_002b2c60(param_1);
  FUN_002b2eb0(param_1,iVar8,*(undefined4 *)(param_1 + 0x4c));
  piVar21 = (int *)0x0;
  piVar27 = (int *)0x1;
  pcVar12 = "launch";
  uVar24 = *__dest;
joined_r0x002b2360:
  if ((uVar24 == 1) || ((piVar21 != (int *)0x0 && (uVar24 == 6)))) {
    FUN_002b53f8(piVar21,&local_70,&local_bc,param_4,&local_fc,&local_100);
    uVar24 = *__dest;
  }
  if (uVar24 == 6 && piVar27 == (int *)0x1) {
    local_100 = (float *)0xbee8d23d;
  }
  uVar24 = *(uint *)(param_1 + 0x158);
  if (uVar24 != 0) {
    uVar26 = *(uint *)(param_1 + 0x38);
    uVar13 = uVar24 - (uVar24 >> 1 & 0x55555555);
    uVar13 = (uVar13 & 0x33333333) + (uVar13 >> 2 & 0x33333333);
    uVar13 = (uVar13 + (uVar13 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar13 < 2) {
      uVar23 = uVar24 - 1 & uVar26;
    }
    else {
      uVar23 = uVar26;
      if (uVar24 <= uVar26) {
        FUN_0057a3fc(uVar26,uVar24);
        uVar23 = extraout_r1_24;
      }
    }
    piVar14 = *(int **)(*(int *)(param_1 + 0x154) + uVar23 * 4);
    if (piVar14 != (int *)0x0) {
      piVar27 = (int *)*piVar14;
    }
    if (piVar14 != (int *)0x0 && piVar27 != (int *)0x0) {
      if (uVar13 < 2) {
        do {
          if (uVar26 == piVar27[1]) {
            if (piVar27[2] == uVar26) goto LAB_002b2412;
          }
          else if ((piVar27[1] & uVar24 - 1) != uVar23) break;
          piVar27 = (int *)*piVar27;
        } while (piVar27 != (int *)0x0);
      }
      else {
        do {
          uVar13 = piVar27[1];
          if (uVar26 == uVar13) {
            if (piVar27[2] == uVar26) goto LAB_002b2412;
          }
          else {
            if (uVar24 <= uVar13) {
              FUN_0057a3fc(uVar13,uVar24);
              uVar13 = extraout_r1_25;
            }
            if (uVar13 != uVar23) break;
          }
          piVar27 = (int *)*piVar27;
        } while (piVar27 != (int *)0x0);
      }
    }
  }
  FUN_002b60d0(*(undefined4 *)(param_1 + 8),param_1 + 0x50,local_fc,local_100);
  goto LAB_002b2412;
LAB_002b1cc6:
  piVar14 = piVar14 + 2;
  if (piVar27 == piVar14) goto LAB_002b1e06;
  goto LAB_002b1cce;
}


// ==== 002b29e4  FUN_002b29e4  size=70

void FUN_002b29e4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *local_1c;
  undefined4 *puStack_18;
  undefined4 *local_14;
  
  iVar1 = FUN_0032af08(param_2);
  if ((iVar1 == 3 || iVar1 == 0) &&
     (iVar3 = *(int *)(param_1 + 0x38), iVar1 = FUN_0032cfb0(param_2), iVar3 == iVar1)) {
    puVar2 = (undefined4 *)__wrap__Znwj(4);
    puStack_18 = puVar2 + 1;
    *puVar2 = param_2;
    local_1c = puVar2;
    local_14 = puStack_18;
    FUN_002b3318(param_1,&local_1c);
    __wrap__ZdlPv(puVar2);
  }
  return;
}


// ==== 002b2a38  FUN_002b2a38  size=56

void FUN_002b2a38(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *local_1c;
  undefined4 *puStack_18;
  undefined4 *local_14;
  
  iVar3 = *(int *)(param_1 + 0x38);
  iVar1 = FUN_0032cfb0(param_2);
  if (iVar3 == iVar1) {
    puVar2 = (undefined4 *)__wrap__Znwj(4);
    puStack_18 = puVar2 + 1;
    *puVar2 = param_2;
    local_1c = puVar2;
    local_14 = puStack_18;
    FUN_002b3318(param_1,&local_1c);
    __wrap__ZdlPv(puVar2);
  }
  return;
}


// ==== 002b2ac8  FUN_002b2ac8  size=290

void FUN_002b2ac8(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  iVar5 = (int)__stack_chk_guard;
  uVar2 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if ((*(byte *)(param_1 + 0x90) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x98));
  }
  *(undefined2 *)(param_1 + 0x96) = 0;
  *(undefined2 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x92) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  if ((*(byte *)(param_1 + 0x9c) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0xa4));
  }
  puVar1 = (undefined4 *)(param_1 + 0xb0);
  pbVar8 = (byte *)*puVar1;
  *(undefined2 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0x9e) = 0;
  *(undefined2 *)(param_1 + 0xa2) = 0;
  *(undefined1 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  if (pbVar8 != (byte *)0x0) {
    pbVar6 = *(byte **)(param_1 + 0xb4);
    pbVar7 = pbVar8;
    if (pbVar6 != pbVar8) {
      do {
        pbVar7 = pbVar6 + -0xc;
        if ((*pbVar7 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar6 + -4));
        }
        pbVar6 = pbVar7;
      } while (pbVar8 != pbVar7);
      pbVar7 = (byte *)*puVar1;
    }
    *(byte **)(param_1 + 0xb4) = pbVar8;
    __wrap__ZdlPv(pbVar7);
    *(undefined4 *)(param_1 + 0xb8) = 0;
  }
  *(undefined4 *)(param_1 + 0xc0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xd4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xe8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xfc) = 0x3f800000;
  *(ulonglong *)(param_1 + 0xc4) = (ulonglong)uVar2 << 0x20;
  *(ulonglong *)(param_1 + 0xcc) = CONCAT44(uVar4,uVar3);
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(uint *)(param_1 + 0xdc) = uVar2;
  *(undefined4 *)(param_1 + 0xe0) = uVar3;
  *(undefined4 *)(param_1 + 0xe4) = uVar4;
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(ulonglong *)(param_1 + 0xec) = (ulonglong)uVar2 << 0x20;
  *(ulonglong *)(param_1 + 0xf4) = CONCAT44(uVar4,uVar3);
  if ((int)__stack_chk_guard == iVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002b2bf0  FUN_002b2bf0  size=112

void FUN_002b2bf0(int param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (*(char *)(param_1 + 0x174) != '\0') {
    if ((*(byte *)(param_1 + 0x168) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x170));
    }
    *(undefined1 *)(param_1 + 0x174) = 0;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((byte *)(param_1 + 0x168));
  *(undefined1 *)(param_1 + 0x174) = 1;
  if (*(char *)(param_1 + 0x194) != '\0') {
    *(undefined1 *)(param_1 + 0x194) = 0;
  }
  uVar1 = param_3[1];
  uVar2 = *(undefined8 *)((int)param_3 + 0xc);
  uVar3 = *(undefined8 *)((int)param_3 + 0x14);
  *(undefined8 *)(param_1 + 0x178) = *param_3;
  *(undefined8 *)(param_1 + 0x180) = uVar1;
  *(undefined1 *)(param_1 + 0x194) = 1;
  *(undefined8 *)(param_1 + 0x184) = uVar2;
  *(undefined8 *)(param_1 + 0x18c) = uVar3;
  if (*(char *)(param_1 + 0x1a0) != '\0') {
    *(undefined1 *)(param_1 + 0x1a0) = 0;
  }
  return;
}


// ==== 002b2c60  FUN_002b2c60  size=542

void FUN_002b2c60(uint param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  char *__s2;
  size_t __n;
  char *pcVar6;
  uint unaff_r4;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_58;
  float local_54;
  char *local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar7 = *(int *)(param_1 + 0x4c);
  uVar3 = param_1;
  if (iVar7 != 0) {
    uVar3 = (uint)*(byte *)(param_1 + 0x174);
    unaff_r4 = param_1;
  }
  if (iVar7 != 0 && uVar3 != 0) {
    bVar2 = *(byte *)(unaff_r4 + 0x20);
    bVar1 = *(byte *)(unaff_r4 + 0x168);
    __n = *(size_t *)(unaff_r4 + 0x16c);
    uVar3 = *(uint *)(unaff_r4 + 0x24);
    if ((bVar1 & 1) == 0) {
      __n = (size_t)(bVar1 >> 1);
    }
    if ((bVar2 & 1) == 0) {
      uVar3 = (uint)(bVar2 >> 1);
    }
    if (__n == uVar3) {
      __s2 = *(char **)(unaff_r4 + 0x28);
      if ((bVar2 & 1) == 0) {
        __s2 = (char *)(unaff_r4 + 0x21);
      }
      pcVar6 = (char *)(unaff_r4 + 0x169);
      if ((bVar1 & 1) == 0) {
        if (__n != 0) {
          uVar3 = (uint)(bVar1 >> 1);
          do {
            if (*pcVar6 != *__s2) {
              return;
            }
            __s2 = __s2 + 1;
            pcVar6 = pcVar6 + 1;
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
        }
      }
      else if ((__n != 0) && (iVar4 = memcmp(*(void **)(unaff_r4 + 0x170),__s2,__n), iVar4 != 0)) {
        return;
      }
      if (iVar7 != 6) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                     "%s:%d: Invariant failure (%s).UpdateStandaloneDraggableKeyboardPosition supports OverlayDraggable mode only. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",0x580
                     ,"activeKeyboard.keyboardMode == KeyboardMode::OverlayDraggable");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (*(char *)(unaff_r4 + 0x194) != '\0') {
        uVar5 = __wrap__Znwj(0x118);
        local_50 = (char *)__wrap__Znwj(0x20);
        builtin_strncpy(local_50,"Keyboard_fixedDraggableAnchor",0x1e);
        local_54 = 4.06377e-44;
        local_58 = 4.62428e-44;
        FUN_003cc488(uVar5,&local_58);
        iVar7 = *(int *)(unaff_r4 + 4);
        *(undefined4 *)(unaff_r4 + 4) = uVar5;
        if (iVar7 != 0) {
          FUN_003cc684();
          __wrap__ZdlPv();
        }
        if (((uint)local_58 & 1) != 0) {
          __wrap__ZdlPv(local_50);
        }
        fVar8 = *(float *)(unaff_r4 + 0x178);
        fVar13 = *(float *)(unaff_r4 + 0x184);
        fVar10 = *(float *)(unaff_r4 + 0x17c);
        local_58 = *(float *)(unaff_r4 + 0x180);
        local_4c = *(undefined4 *)(unaff_r4 + 0x188);
        local_3c = *(undefined4 *)(unaff_r4 + 0x18c);
        local_2c = *(undefined4 *)(unaff_r4 + 400);
        local_1c = 0x3f800000;
        fVar12 = fVar13 * fVar13 - fVar8 * fVar8;
        local_34 = fVar13 * fVar8 + fVar10 * local_58;
        fVar11 = fVar10 * fVar10;
        local_28 = 0;
        uStack_24 = 0;
        local_40 = fVar10 * local_58 - fVar13 * fVar8;
        local_20 = 0;
        local_38 = fVar8 * local_58 - fVar13 * fVar10;
        local_48 = fVar8 * fVar10 + fVar13 * local_58;
        fVar9 = fVar13 * fVar10 + fVar8 * local_58;
        local_54 = fVar8 * fVar10 - fVar13 * local_58;
        local_58 = local_58 * local_58;
        local_34 = local_34 + local_34;
        local_38 = local_38 + local_38;
        local_40 = local_40 + local_40;
        local_48 = local_48 + local_48;
        local_50 = (char *)(fVar9 + fVar9);
        local_54 = local_54 + local_54;
        local_30 = (fVar12 - fVar11) + local_58;
        local_44 = (fVar12 + fVar11) - local_58;
        local_58 = ((fVar13 * fVar13 + fVar8 * fVar8) - fVar11) - local_58;
        FUN_003ccb98(*(undefined4 *)(unaff_r4 + 4),&local_58);
        if (*(char *)(unaff_r4 + 0x194) != '\0') {
          *(undefined1 *)(unaff_r4 + 0x194) = 0;
        }
        if (*(int *)(unaff_r4 + 8) != 0) {
          uVar5 = FUN_0032a0a0();
          FUN_003cc7fc(uVar5,0,0x7ffffffc);
        }
      }
      if (*(char *)(unaff_r4 + 0x174) != '\0') {
        if ((*(byte *)(unaff_r4 + 0x168) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(unaff_r4 + 0x170));
        }
        *(undefined1 *)(unaff_r4 + 0x174) = 0;
        return;
      }
    }
  }
  return;
}


// ==== 002b2eb0  FUN_002b2eb0  size=194

void FUN_002b2eb0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
               "Attaching Keyboard app to System Keyboard Panel with mode %d.");
  uVar1 = FUN_002bc738(param_9,0x1f,param_5,param_6,param_7,0);
  iVar2 = *(int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = uVar1;
  if (iVar2 != 0) {
    FUN_0032a2a0();
    __wrap__ZdlPv();
  }
  iVar2 = *(int *)(param_1 + 0x150);
  *(undefined4 *)(param_1 + 0x150) = 0;
  if (iVar2 != 0) {
    thunk_FUN_0031a9fc();
    __wrap__ZdlPv();
  }
  if (param_3 == 1) {
    FUN_0032a0a0(*(undefined4 *)(param_1 + 8));
    FUN_003ccb98();
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_002b2fec(param_1,param_6);
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
               "%s:%d: Invariant failure (%s).Keyboard panel is not installed.. Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",0x2d5,
               "keyboardPanel != nullptr");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002b2f88  FUN_002b2f88  size=98

void FUN_002b2f88(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x174) != '\0') {
    if ((*(byte *)(param_1 + 0x168) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x170));
    }
    *(undefined1 *)(param_1 + 0x174) = 0;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((byte *)(param_1 + 0x168));
  *(undefined1 *)(param_1 + 0x174) = 1;
  if (*(char *)(param_1 + 0x1a0) != '\0') {
    *(undefined1 *)(param_1 + 0x1a0) = 0;
  }
  uVar1 = param_3[1];
  *(undefined4 *)(param_1 + 0x198) = *param_3;
  *(undefined4 *)(param_1 + 0x19c) = uVar1;
  *(undefined1 *)(param_1 + 0x1a0) = 1;
  if (*(char *)(param_1 + 0x194) != '\0') {
    *(undefined1 *)(param_1 + 0x194) = 0;
  }
  return;
}


// ==== 002b2fec  FUN_002b2fec  size=272

void FUN_002b2fec(int param_1,int *param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_34 [4];
  uint *local_30;
  int local_2c [2];
  
  if (*(int *)(param_1 + 8) != 0) {
    uVar2 = FUN_0032a0a0();
    FUN_003cc7fc(uVar2,param_2,0x7ffffffc);
    if (param_2 != (int *)0x0) {
      puVar1 = (uint *)(param_1 + 0x38);
      uVar6 = *puVar1;
      uVar5 = *(uint *)(param_1 + 0x158);
      if (uVar5 != 0) {
        uVar3 = uVar5 - (uVar5 >> 1 & 0x55555555);
        uVar3 = (uVar3 & 0x33333333) + (uVar3 >> 2 & 0x33333333);
        uVar3 = (uVar3 + (uVar3 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
        if (uVar3 < 2) {
          uVar7 = uVar5 - 1 & uVar6;
        }
        else {
          uVar7 = uVar6;
          if (uVar5 <= uVar6) {
            FUN_0057a3fc(uVar6,uVar5);
            uVar7 = extraout_r1;
          }
        }
        piVar4 = *(int **)(*(int *)(param_1 + 0x154) + uVar7 * 4);
        if (piVar4 != (int *)0x0) {
          param_2 = (int *)*piVar4;
        }
        if (piVar4 != (int *)0x0 && param_2 != (int *)0x0) {
          if (uVar3 < 2) {
            do {
              if (uVar6 == param_2[1]) {
                if (param_2[2] == uVar6) {
LAB_002b30c8:
                  uVar2 = FUN_0032bb76(*(undefined4 *)(param_1 + 8));
                  local_30 = puVar1;
                  FUN_002b4ba4(local_2c,(int *)(param_1 + 0x154),puVar1,&DAT_000e0383,&local_30,
                               auStack_34);
                  FUN_003ccb98(uVar2,local_2c[0] + 0xc);
                  return;
                }
              }
              else if ((param_2[1] & uVar5 - 1) != uVar7) {
                return;
              }
              param_2 = (int *)*param_2;
            } while (param_2 != (int *)0x0);
          }
          else {
            do {
              uVar3 = param_2[1];
              if (uVar6 == uVar3) {
                if (param_2[2] == uVar6) goto LAB_002b30c8;
              }
              else {
                if (uVar5 <= uVar3) {
                  FUN_0057a3fc(uVar3,uVar5);
                  uVar3 = extraout_r1_00;
                }
                if (uVar3 != uVar7) {
                  return;
                }
              }
              param_2 = (int *)*param_2;
            } while (param_2 != (int *)0x0);
          }
        }
      }
    }
  }
  return;
}


// ==== 002b3100  FUN_002b3100  size=266

void FUN_002b3100(int param_1,undefined4 param_2,int *param_3,byte *param_4,int *param_5)

{
  basic_string *pbVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_4 + 4);
  if ((*param_4 & 1) == 0) {
    uVar3 = (uint)(*param_4 >> 1);
  }
  if (uVar3 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                 "%s:%d: Invariant failure (%s).Cookie is required to open the keyboard.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",0x2f3,
                 "!cookie.empty()");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (((uint)(param_5[1] - *param_5) >> 2 & 1) != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                 "%s:%d: Invariant failure (%s).Invalid environment. Caller should ensure that all environments have valid key/value pairs.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",0x2f9,
                 "environment.size() % 2 == 0");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  switch(param_2) {
  case 0:
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                 "DeferOpenKeyboard with Closed mode");
                    /* WARNING: Subroutine does not return */
    abort();
  case 1:
  case 4:
    if (param_3 == (int *)0x0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                   "%s:%d: Invariant failure (%s).DeferOpenKeyboard without requestingPanel. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",0x2fe,
                   "requestingPanel != nullptr");
                    /* WARNING: Subroutine does not return */
      abort();
    }
LAB_002b316c:
    (**(code **)(*param_3 + 0x68))(param_3);
    pbVar1 = (basic_string *)FUN_0026e20c();
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (param_1 + 0x9c),pbVar1);
    uVar2 = (**(code **)(*param_3 + 0x2c))(param_3);
    break;
  case 2:
  case 3:
  case 5:
    goto switchD_002b3134_caseD_2;
  case 6:
    if (param_3 != (int *)0x0) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                   "Launching KeyboardMode::OverlayDraggable attached to panel");
      goto LAB_002b316c;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                 "Launching KeyboardMode::OverlayDraggable as standalone anchor");
    uVar2 = 0;
    break;
  default:
switchD_002b3134_default:
    *(undefined4 *)(param_1 + 0xbc) = param_2;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)(param_1 + 0x1ac));
    return;
  }
  *(undefined4 *)(param_1 + 0xa8) = uVar2;
switchD_002b3134_caseD_2:
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0x90),param_4);
  if ((int *)(param_1 + 0xb0) != param_5) {
    FUN_0024ea88((int *)(param_1 + 0xb0),*param_5,param_5[1]);
  }
  goto switchD_002b3134_default;
}


// ==== 002b325c  FUN_002b325c  size=176

void FUN_002b325c(int param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *__s2;
  size_t __n;
  byte *pbVar6;
  
  if ((*(int *)(param_1 + 0x4c) != 0) && (*(int *)(param_1 + 0xbc) == 0)) {
    iVar3 = (**(code **)(*param_2 + 0x2c))(param_2);
    bVar1 = *param_3;
    bVar2 = *(byte *)(param_1 + 0x20);
    uVar4 = *(uint *)(param_3 + 4);
    __n = *(size_t *)(param_1 + 0x24);
    if ((bVar1 & 1) == 0) {
      uVar4 = (uint)(bVar1 >> 1);
    }
    if ((bVar2 & 1) == 0) {
      __n = (size_t)(bVar2 >> 1);
    }
    if (__n == uVar4) {
      __s2 = *(byte **)(param_3 + 8);
      pbVar6 = (byte *)(param_1 + 0x21);
      if ((bVar1 & 1) == 0) {
        __s2 = param_3 + 1;
      }
      if ((bVar2 & 1) == 0) {
        if (__n != 0) {
          uVar4 = (uint)(bVar2 >> 1);
          do {
            if (*pbVar6 != *__s2) {
              return;
            }
            __s2 = __s2 + 1;
            pbVar6 = pbVar6 + 1;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
      }
      else if ((__n != 0) && (iVar5 = memcmp(*(void **)(param_1 + 0x28),__s2,__n), iVar5 != 0)) {
        return;
      }
      if (*(int *)(param_1 + 0x38) == iVar3) {
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                     "Pending active keyboard reset.");
        *(undefined1 *)(param_1 + 0x3c) = 1;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::assign((char *)(param_1 + 0x1ac));
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + *(int *)(param_1 + 0x128);
        *(undefined4 *)(param_1 + 0x128) = 0;
        return;
      }
    }
  }
  return;
}


// ==== 002b3318  FUN_002b3318  size=316

/* WARNING: Removing unreachable block (ram,0x002b344c) */

void FUN_002b3318(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_2b;
  undefined3 uStack_27;
  uint local_24;
  undefined2 local_20;
  uint local_1c;
  int local_18;
  
  if (*(int *)(param_1 + 8) == 0) goto LAB_002b340c;
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
               "ForceCloseKeyboard(panel ID: %d)",*(undefined4 *)(param_1 + 0x38));
  puVar4 = (undefined4 *)param_2[1];
  puVar1 = (undefined4 *)*param_2;
  do {
    if (puVar1 == puVar4) goto LAB_002b33c2;
    uVar3 = *puVar1;
    iVar2 = FUN_0032cfb0(uVar3);
    puVar1 = puVar1 + 1;
  } while (iVar2 != *(int *)(param_1 + 0x38));
  local_2b = 0x4d534944;
  uStack_27 = 0x535349;
  local_24 = local_24 & 0xffffff00;
  if ((*(int *)(param_1 + 8) == 0) || (*(char *)(param_1 + 0x3c) != '\0')) {
LAB_002b3382:
    local_20 = 0;
  }
  else {
    if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
      if (*(byte *)(param_1 + 0x20) < 2) goto LAB_002b3382;
      iVar2 = param_1 + 0x21;
    }
    else {
      if (*(int *)(param_1 + 0x24) == 0) goto LAB_002b3382;
      iVar2 = *(int *)(param_1 + 0x28);
    }
    FUN_004c4bbc(&local_20,"osk %s %s %s","command",iVar2,&local_2b);
  }
  if ((local_20 & 1) == 0) {
    local_1c = (uint)((byte)local_20 >> 1);
  }
  if (local_1c != 0) {
    uVar3 = FUN_0032daf4(uVar3);
    iVar2 = local_18;
    if ((local_20 & 1) == 0) {
      iVar2 = (int)&local_20 + 1;
    }
    FUN_003ed0f8(uVar3,&DAT_0008c384,iVar2);
  }
  if (((byte)local_20 & 1) != 0) {
    __wrap__ZdlPv(local_18);
  }
LAB_002b33c2:
  if (*(char *)(param_1 + 0x1c) == '\0') {
    FUN_002b0c50(param_1,1);
    iVar2 = *(int *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = 0;
    if (iVar2 != 0) {
      FUN_0032a2a0();
      __wrap__ZdlPv();
    }
    iVar2 = *(int *)(param_1 + 0x150);
    *(undefined4 *)(param_1 + 0x150) = 0;
    if (iVar2 != 0) {
      thunk_FUN_0031a9fc();
      __wrap__ZdlPv();
    }
    FUN_002b0dc0(param_1);
    uVar3 = 0;
  }
  else {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                 "Deferring keyboard closure to EndFrame.");
    uVar3 = 2;
  }
  *(undefined4 *)(param_1 + 0x100) = uVar3;
LAB_002b340c:
  FUN_002b2ac8(param_1);
  return;
}


// ==== 002b3494  FUN_002b3494  size=108

void FUN_002b3494(undefined2 *param_1,int param_2,byte *param_3,int param_4)

{
  byte *pbVar1;
  char *pcVar2;
  
  if ((*(int *)(param_2 + 8) != 0) && (*(char *)(param_2 + 0x3c) == '\0')) {
    if ((*(byte *)(param_2 + 0x20) & 1) == 0) {
      if (1 < *(byte *)(param_2 + 0x20)) {
        param_2 = param_2 + 0x21;
        pcVar2 = "command";
        if (param_4 == 0) {
          pcVar2 = "text";
        }
LAB_002b34e4:
        pbVar1 = *(byte **)(param_3 + 8);
        if ((*param_3 & 1) == 0) {
          pbVar1 = param_3 + 1;
        }
        FUN_004c4bbc(param_1,"osk %s %s %s",pcVar2,param_2,pbVar1);
        return;
      }
    }
    else if (*(int *)(param_2 + 0x24) != 0) {
      param_2 = *(int *)(param_2 + 0x28);
      pcVar2 = "command";
      if (param_4 == 0) {
        pcVar2 = "text";
      }
      goto LAB_002b34e4;
    }
  }
  *param_1 = 0;
  return;
}


// ==== 002b3514  FUN_002b3514  size=296

void FUN_002b3514(int param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  size_t sVar7;
  byte *pbVar8;
  
  if (*(int *)(param_1 + 0xbc) == 0) {
    if (*(int *)(param_1 + 0x4c) != 0) {
      iVar3 = (**(code **)(*param_2 + 0x2c))(param_2);
      bVar1 = *param_3;
      bVar2 = *(byte *)(param_1 + 0x20);
      uVar4 = *(uint *)(param_3 + 4);
      sVar7 = *(size_t *)(param_1 + 0x24);
      if ((bVar1 & 1) == 0) {
        uVar4 = (uint)(bVar1 >> 1);
      }
      if ((bVar2 & 1) == 0) {
        sVar7 = (size_t)(bVar2 >> 1);
      }
      if (sVar7 == uVar4) {
        pbVar6 = *(byte **)(param_3 + 8);
        pbVar8 = (byte *)(param_1 + 0x21);
        if ((bVar1 & 1) == 0) {
          pbVar6 = param_3 + 1;
        }
        if ((bVar2 & 1) == 0) {
          if (sVar7 != 0) {
            uVar4 = (uint)(bVar2 >> 1);
            do {
              if (*pbVar8 != *pbVar6) {
                return;
              }
              pbVar6 = pbVar6 + 1;
              pbVar8 = pbVar8 + 1;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
        }
        else if ((sVar7 != 0) &&
                (iVar5 = memcmp(*(void **)(param_1 + 0x28),pbVar6,sVar7), iVar5 != 0)) {
          return;
        }
        if (*(int *)(param_1 + 0x38) == iVar3) goto LAB_002b3606;
      }
    }
  }
  else {
    iVar3 = (**(code **)(*param_2 + 0x2c))(param_2);
    bVar1 = *param_3;
    bVar2 = *(byte *)(param_1 + 0x90);
    uVar4 = *(uint *)(param_3 + 4);
    sVar7 = *(size_t *)(param_1 + 0x94);
    if ((bVar1 & 1) == 0) {
      uVar4 = (uint)(bVar1 >> 1);
    }
    if ((bVar2 & 1) == 0) {
      sVar7 = (size_t)(bVar2 >> 1);
    }
    if (sVar7 == uVar4) {
      pbVar6 = *(byte **)(param_3 + 8);
      pbVar8 = (byte *)(param_1 + 0x91);
      if ((bVar1 & 1) == 0) {
        pbVar6 = param_3 + 1;
      }
      if ((bVar2 & 1) == 0) {
        if (sVar7 != 0) {
          uVar4 = (uint)(bVar2 >> 1);
          do {
            if (*pbVar8 != *pbVar6) {
              return;
            }
            pbVar6 = pbVar6 + 1;
            pbVar8 = pbVar8 + 1;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
      }
      else if ((sVar7 != 0) && (iVar5 = memcmp(*(void **)(param_1 + 0x98),pbVar6,sVar7), iVar5 != 0)
              ) {
        return;
      }
      if (*(int *)(param_1 + 0xa8) == iVar3) {
LAB_002b3606:
        if (*(int *)(param_1 + 8) != 0) {
          *(undefined4 *)(param_1 + 0x100) = 1;
        }
        FUN_002b2ac8(param_1);
        if (*(char *)(param_1 + 0x194) != '\0') {
          *(undefined1 *)(param_1 + 0x194) = 0;
        }
        if (*(char *)(param_1 + 0x1a0) != '\0') {
          *(undefined1 *)(param_1 + 0x1a0) = 0;
        }
        return;
      }
    }
  }
  return;
}


// ==== 002b363c  FUN_002b363c  size=632

void FUN_002b363c(int param_1,undefined4 param_2,int param_3,int *param_4,undefined4 param_5,
                 undefined1 param_6)

{
  byte *pbVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  size_t sVar7;
  byte *pbVar8;
  char *local_40;
  byte *local_3c;
  byte *local_38;
  byte *local_34;
  uint local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  
  local_30 = 0;
  uStack_2c = 0;
  local_28 = 0;
  if (param_3 == 0x21) {
    iVar2 = thunk_FUN_004c5350(param_5,&local_30,"activation cookie");
    if (iVar2 == 0) {
      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                   "Unable to parse KeyboardClose shell command.");
    }
    else {
      FUN_002b3514(param_1,param_4,&local_30);
    }
    goto LAB_002b3890;
  }
  if (param_3 == 0x20) {
    iVar2 = thunk_FUN_004c5350(param_5,&local_30,"activation cookie");
    if (iVar2 == 0) {
      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                   "Unable to parse KeyboardReset shell command.");
    }
    else {
      FUN_002b325c(param_1,param_4,&local_30);
    }
    goto LAB_002b3890;
  }
  if (param_3 != 0x1f) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                 "Unhandled command passed to HandleKeyboardIPC.");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_34 = (byte *)0x0;
  local_3c = (byte *)0x0;
  local_38 = (byte *)0x0;
  iVar2 = thunk_FUN_004c5350(param_5,&local_30,"activation cookie");
  if ((iVar2 == 0) || (iVar2 = FUN_004c561c(param_5,&local_3c), pbVar8 = local_38, iVar2 == 0)) {
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                 "Unable to parse KeyboardOpen shell command.");
  }
  else {
    if (*(char *)(param_1 + 0x1e) != '\0') {
      *(undefined1 *)(param_1 + 0x1e) = 0;
      *(undefined1 *)(param_1 + 0x1d) = param_6;
    }
    if (local_38 < local_34) {
      pcVar3 = (char *)__wrap__Znwj(0x20);
      *(char **)(pbVar8 + 8) = pcVar3;
      pbVar8[0] = 0x21;
      pbVar8[1] = 0;
      pbVar8[2] = 0;
      pbVar8[3] = 0;
      pbVar8[4] = 0x14;
      pbVar8[5] = 0;
      pbVar8[6] = 0;
      pbVar8[7] = 0;
      builtin_strncpy(pcVar3,"PhysicalKeyboardMode",0x15);
      local_38 = pbVar8 + 0xc;
    }
    else {
      FUN_002b4a48(&local_3c,"PhysicalKeyboardMode");
    }
    local_40 = "true";
    if (*(char *)(param_1 + 0x1d) == '\0') {
      local_40 = "false";
    }
    if (local_38 < local_34) {
      sVar7 = 4;
      pbVar8 = local_38 + 1;
      if (*(char *)(param_1 + 0x1d) == '\0') {
        sVar7 = 5;
      }
      pbVar6 = local_38 + 0xc;
      *local_38 = (byte)(sVar7 << 1);
      memcpy(pbVar8,local_40,sVar7);
      pbVar8[sVar7] = 0;
      local_38 = pbVar6;
      if (pbVar6 < local_34) goto LAB_002b3784;
LAB_002b37ca:
      FUN_002b4a48(&local_3c,"KeyboardAutocorrectDisabled");
    }
    else {
      FUN_002b4d88(&local_3c,&local_40);
      if (local_34 <= local_38) goto LAB_002b37ca;
LAB_002b3784:
      pbVar8 = local_38;
      pcVar3 = (char *)__wrap__Znwj(0x20);
      *(char **)(pbVar8 + 8) = pcVar3;
      pbVar8[0] = 0x21;
      pbVar8[1] = 0;
      pbVar8[2] = 0;
      pbVar8[3] = 0;
      pbVar8[4] = 0x1b;
      pbVar8[5] = 0;
      pbVar8[6] = 0;
      pbVar8[7] = 0;
      builtin_strncpy(pcVar3,"KeyboardAutocorrectDisabled",0x1c);
      local_38 = pbVar8 + 0xc;
    }
    iVar2 = FUN_00381e78(*(undefined4 *)(param_1 + 0x1a4));
    local_40 = "true";
    if (iVar2 == 0) {
      local_40 = "false";
    }
    if (local_38 < local_34) {
      sVar7 = 5;
      pbVar8 = local_38 + 1;
      if (iVar2 != 0) {
        sVar7 = 4;
      }
      pbVar6 = local_38 + 0xc;
      *local_38 = (byte)(sVar7 << 1);
      memcpy(pbVar8,local_40,sVar7);
      pbVar8[sVar7] = 0;
      local_38 = pbVar6;
    }
    else {
      FUN_002b4d88(&local_3c,&local_40);
    }
    uVar4 = (**(code **)(*param_4 + 0x98))(param_4);
    FUN_001a3f14(param_2);
    uVar5 = FUN_0020b1ae();
    iVar2 = FUN_003cd5bc(uVar4,uVar5);
    if (iVar2 == 0) {
      FUN_001a3f18(param_2);
      uVar5 = FUN_0020b1ae();
      iVar2 = FUN_003cd5bc(uVar4,uVar5);
      if (iVar2 != 0) goto LAB_002b384e;
      uVar4 = 1;
    }
    else {
LAB_002b384e:
      uVar4 = 4;
    }
    FUN_002b3100(param_1,uVar4,param_4,&local_30,&local_3c);
  }
  pbVar6 = local_3c;
  pbVar8 = local_38;
  if (local_3c != (byte *)0x0) {
    while (pbVar1 = pbVar8, pbVar1 != pbVar6) {
      pbVar8 = pbVar1 + -0xc;
      if ((*pbVar8 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
      }
    }
    local_38 = pbVar6;
    __wrap__ZdlPv(local_3c);
  }
LAB_002b3890:
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  return;
}


// ==== 002b394c  FUN_002b394c  size=1354

void FUN_002b394c(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  char *pcVar5;
  int iVar6;
  size_t __n;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  bool bVar14;
  undefined4 uVar15;
  byte local_f0;
  undefined1 uStack_ef;
  undefined2 uStack_ee;
  undefined4 uStack_ec;
  undefined4 local_e8;
  uint local_90;
  uint local_8c;
  char *local_88;
  uint local_84;
  undefined4 local_80;
  char *local_7c;
  byte local_78;
  undefined *local_77;
  undefined4 local_70;
  byte local_6c;
  undefined7 local_6b;
  undefined1 uStack_64;
  undefined2 uStack_63;
  undefined1 uStack_61;
  byte *local_5c;
  byte *local_58;
  uint local_50;
  uint local_4c;
  undefined4 local_48;
  undefined4 local_40;
  uint local_3c;
  char *local_38;
  uint local_30;
  int iStack_2c;
  
  if (2 < param_3 - 0x70U) {
    if (param_3 != 0x73) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                   "Unhandled command passed to HandleOnScreenKeyboardIPC.");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar2 = FUN_004c5268(param_5,&local_f0,"U Coordinate Value for Keyboard Popup Positioning");
    if ((iVar2 != 0) &&
       (iVar2 = FUN_004c5268(param_5,&local_90,"V Coordinate Value for Keyboard Popup Positioning"),
       iVar2 != 0)) {
      FUN_002b5a28(*(undefined4 *)(param_1 + 8),CONCAT22(uStack_ee,CONCAT11(uStack_ef,local_f0)),
                   local_90);
      return;
    }
    iVar2 = FUN_004c5a4a(param_5);
    if (iVar2 != 0) {
      pbVar4 = (byte *)FUN_001c3e7c(param_5);
      pbVar13 = *(byte **)(pbVar4 + 8);
      if ((*pbVar4 & 1) == 0) {
        pbVar13 = pbVar4 + 1;
      }
      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                   &DAT_0008c384,pbVar13);
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                 "Unable to parse KeyboardPopupShow shell command");
    return;
  }
  iVar2 = FUN_002b5ee4(*(undefined4 *)(param_1 + 0x38),param_4);
  std::__ndk1::chrono::system_clock::now();
  uVar7 = *(uint *)(param_1 + 0x138);
  iVar6 = *(int *)(param_1 + 0x13c);
  if (iVar6 == -0x80000000 && uVar7 == 0) {
    *(uint *)(param_1 + 0x138) = local_30;
    *(int *)(param_1 + 0x13c) = iStack_2c;
  }
  else {
    uVar11 = *(uint *)(param_1 + 0x140);
    iVar3 = *(int *)(param_1 + 0x144);
    if ((iVar3 != -0x80000000 || uVar11 != 0) &&
       (iVar9 = iVar3 + (uint)(0xffe17b7f < uVar11), bVar14 = uVar11 + 2000000 < local_30,
       (int)((iVar9 - iStack_2c) - (uint)bVar14) < 0 !=
       (SBORROW4(iVar9,iStack_2c) != SBORROW4(iVar9 - iStack_2c,(uint)bVar14)))) {
      uVar12 = *(uint *)(param_1 + 0x148);
      *(uint *)(param_1 + 0x138) = local_30;
      *(int *)(param_1 + 0x13c) = iStack_2c;
      *(uint *)(param_1 + 0x148) = (uVar11 - uVar7) + uVar12;
      *(uint *)(param_1 + 0x14c) =
           ((iVar3 - iVar6) - (uint)(uVar11 < uVar7)) + *(int *)(param_1 + 0x14c) +
           (uint)CARRY4(uVar11 - uVar7,uVar12);
    }
  }
  *(uint *)(param_1 + 0x140) = local_30;
  *(int *)(param_1 + 0x144) = iStack_2c;
  if (iVar2 == 0) {
    local_f0 = 0;
    uStack_ef = 0;
    uStack_ee = 0;
    uStack_ec = 0;
    local_e8 = 0;
    local_90 = 0;
    local_8c = 0;
    local_88 = (char *)0x0;
    iVar2 = thunk_FUN_004c5350(param_5,&local_f0,"validation cookie");
    if ((iVar2 == 0) || (iVar2 = FUN_004c5616(param_5,&local_90,"osk action"), iVar2 == 0)) {
      pbVar4 = (byte *)FUN_001c3e7c(param_5);
      pbVar13 = *(byte **)(pbVar4 + 8);
      if ((*pbVar4 & 1) == 0) {
        pbVar13 = pbVar4 + 1;
      }
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                   "%s:%d: Invariant failure (%s).Couldn\'t parse a well formed \'osk\' command from %s. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",0x44c,
                   "parsed",pbVar13);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar7 = local_8c;
    if ((local_90 & 1) == 0) {
      uVar7 = local_90 >> 1 & 0x7f;
    }
    if ((uVar7 == 4) &&
       (iVar2 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)&local_90,0,(char *)0xffffffff,0xa4536), iVar2 == 0)) {
      *(undefined1 *)(param_1 + 0x1bc) = 1;
      *(undefined4 *)(param_1 + 0x1b8) = 1;
    }
    if ((*(uint *)(param_1 + 0x4c) & 0xfffffffe) == 2) {
      uVar7 = local_8c;
      if ((local_90 & 1) == 0) {
        uVar7 = local_90 >> 1 & 0x7f;
      }
      if ((uVar7 == 0xb) &&
         (iVar2 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_90,0,(char *)0xffffffff,0xa4565), iVar2 == 0)) {
        FUN_0026bd14(param_2);
      }
    }
    if ((local_90 & 1) != 0) {
      __wrap__ZdlPv(local_88);
    }
    if ((local_f0 & 1) == 0) {
      return;
    }
    __wrap__ZdlPv(local_e8);
    return;
  }
  local_40 = 0;
  local_3c = 0;
  local_38 = (char *)0x0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  iVar6 = thunk_FUN_004c5350(param_5,&local_40,"validation cookie");
  if ((iVar6 == 0) || (iVar6 = FUN_004c5616(param_5,&local_50,"osk action"), iVar6 == 0)) {
    pbVar4 = (byte *)FUN_001c3e7c(param_5);
    pbVar13 = *(byte **)(pbVar4 + 8);
    if ((*pbVar4 & 1) == 0) {
      pbVar13 = pbVar4 + 1;
    }
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                 "%s:%d: Invariant failure (%s).Couldn\'t parse a well formed \'osk\' command from %s. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",0x41f,
                 "parsed",pbVar13);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar6 = FUN_0032cfb0(iVar2);
  if (*(int *)(param_1 + 0xbc) == 0) {
    bVar1 = *(byte *)(param_1 + 0x20);
    __n = *(size_t *)(param_1 + 0x24);
    uVar7 = local_3c;
    if ((local_40 & 1) == 0) {
      uVar7 = local_40 >> 1 & 0x7f;
    }
    if ((bVar1 & 1) == 0) {
      __n = (size_t)(bVar1 >> 1);
    }
    if (__n != uVar7) goto LAB_002b3bb4;
    pcVar8 = (char *)(param_1 + 0x21);
    pcVar5 = local_38;
    if ((local_40 & 1) == 0) {
      pcVar5 = (char *)((int)&local_40 + 1);
    }
    if ((bVar1 & 1) == 0) {
      if (__n != 0) {
        uVar7 = (uint)(bVar1 >> 1);
        do {
          if (*pcVar8 != *pcVar5) goto LAB_002b3bb4;
          pcVar5 = pcVar5 + 1;
          pcVar8 = pcVar8 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    else if ((__n != 0) && (iVar3 = memcmp(*(void **)(param_1 + 0x28),pcVar5,__n), iVar3 != 0))
    goto LAB_002b3bb4;
    bVar14 = *(int *)(param_1 + 0x38) == iVar6;
  }
  else {
LAB_002b3bb4:
    bVar14 = false;
  }
  FUN_002b3fe0(param_1,bVar14,param_3,&local_50);
  if (bVar14 == false) {
    pcVar5 = local_38;
    if ((local_40 & 1) == 0) {
      pcVar5 = (char *)((int)&local_40 + 1);
    }
    if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
      iVar6 = param_1 + 0x21;
    }
    else {
      iVar6 = *(int *)(param_1 + 0x28);
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                 "osk command filtered out (%p / %p) (%s / %s)",iVar2,*(undefined4 *)(param_1 + 8),
                 pcVar5,iVar6);
  }
  else {
    uVar7 = local_4c;
    if ((local_50 & 1) == 0) {
      uVar7 = (uint)((byte)local_50 >> 1);
    }
    if (uVar7 == 0xb) {
      iVar6 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)&local_50,0,(char *)0xffffffff,0xa4565);
      if (iVar6 == 0) {
        FUN_0026bd14(param_2);
        goto LAB_002b3e32;
      }
    }
    uVar7 = (uint)((byte)local_50 >> 1);
    uVar11 = local_4c;
    if (((byte)local_50 & 1) == 0) {
      uVar11 = uVar7;
    }
    bVar1 = (byte)local_50;
    if (uVar11 == 0x1a) {
      iVar6 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)&local_50,0,(char *)0xffffffff,0xa5b4c);
      if (iVar6 == 0) {
        *(undefined1 *)(param_1 + 0x1d) = 0;
        goto LAB_002b3e32;
      }
      uVar7 = (uint)((byte)local_50 >> 1);
      bVar1 = (byte)local_50;
    }
    if ((bVar1 & 1) != 0) {
      uVar7 = local_4c;
    }
    if (uVar7 == 8) {
      uVar15 = 8;
      iVar6 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)&local_50,0,(char *)0xffffffff,0xa4a27);
      if (iVar6 == 0) {
        piVar10 = *(int **)(param_1 + 0x14);
        local_88 = (char *)__wrap__Znwj(0x10);
        builtin_strncpy(local_88,"intent_data",0xc);
        local_8c = 0xb;
        local_90 = 0x11;
        local_7c = (char *)__wrap__Znwj(0x20);
        builtin_strncpy(local_7c,"systemux://settings",0x14);
        uStack_63 = 100;
        local_6b = 0x616f6279656b2f;
        uStack_64 = 0x72;
        local_80 = 0x13;
        local_78 = 6;
        local_77 = &DAT_00697275;
        local_84 = 0x21;
        local_6c = 0x12;
        FUN_002178b0(&local_5c,&local_90,4,&DAT_00697275,uVar15);
        FUN_002663b6(&local_f0);
        (**(code **)(*piVar10 + 8))(piVar10,&local_5c,1,param_1 + 0x2c,&local_f0);
        FUN_00265de8(&local_f0);
        pbVar4 = local_5c;
        if (local_5c != (byte *)0x0) {
          while (pbVar13 = local_58, pbVar13 != pbVar4) {
            local_58 = pbVar13 + -0xc;
            if ((*local_58 & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)(pbVar13 + -4));
            }
          }
          local_58 = pbVar4;
          __wrap__ZdlPv(local_5c);
        }
        if ((local_6c & 1) != 0) {
          __wrap__ZdlPv(CONCAT13(uStack_61,CONCAT21(uStack_63,uStack_64)));
        }
        if ((local_78 & 1) != 0) {
          __wrap__ZdlPv(local_70);
        }
        if ((local_84 & 1) != 0) {
          __wrap__ZdlPv(local_7c);
        }
        if ((local_90 & 1) != 0) {
          __wrap__ZdlPv(local_88);
        }
        goto LAB_002b3e32;
      }
    }
    FUN_002b59ac(iVar2,param_3,&local_40,&local_50);
    if (param_3 == 0x71) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(&local_f0);
    }
    else {
      local_f0 = 0;
      uStack_ef = 0;
    }
    if ((*(byte *)(param_1 + 0x1ac) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x1b4));
    }
    *(undefined4 *)(param_1 + 0x1b4) = local_e8;
    *(ulonglong *)(param_1 + 0x1ac) =
         CONCAT44(uStack_ec,CONCAT22(uStack_ee,CONCAT11(uStack_ef,local_f0)));
  }
LAB_002b3e32:
  if ((local_50 & 1) != 0) {
    __wrap__ZdlPv(local_48);
  }
  if ((local_40 & 1) == 0) {
    return;
  }
  __wrap__ZdlPv(local_38);
  return;
}


// ==== 002b3fe0  FUN_002b3fe0  size=256

void FUN_002b3fe0(int param_1,int param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 local_28;
  int local_20;
  undefined1 auStack_1c [4];
  byte *local_18;
  
  *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
  if (param_2 != 0) {
    switch(param_3) {
    case 0x70:
      *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + 1;
      bVar1 = *param_4;
      uVar3 = *(uint *)(param_4 + 4);
      *(undefined4 *)(param_1 + 0x128) = 0;
      if ((bVar1 & 1) == 0) {
        uVar3 = (uint)(bVar1 >> 1);
      }
      *(uint *)(param_1 + 0x124) = uVar3 + *(int *)(param_1 + 0x124);
      return;
    case 0x71:
      *(int *)(param_1 + 300) = *(int *)(param_1 + 300) + 1;
      uVar3 = *(uint *)(param_4 + 4);
      if ((*param_4 & 1) == 0) {
        uVar3 = (uint)(*param_4 >> 1);
      }
      *(uint *)(param_1 + 0x128) = uVar3;
      return;
    case 0x72:
      goto switchD_002b4000_caseD_72;
    case 0x73:
      *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + 1;
      return;
    default:
      uVar5 = *(undefined4 *)(param_1 + 0x38);
      FUN_003f0bec(&local_28,param_3);
      pbVar4 = *(byte **)(param_4 + 8);
      if ((*param_4 & 1) == 0) {
        pbVar4 = param_4 + 1;
      }
      if ((local_28 & 1) == 0) {
        local_20 = (int)&local_28 + 1;
      }
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                   "Unknown commandName coming from an osk key event from the keyboard. hosting panel (%d), commandName(%s), commandAction(%s)"
                   ,uVar5,local_20,pbVar4);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)&local_28);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + 1;
  return;
switchD_002b4000_caseD_72:
  *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x134) + 1;
  iVar2 = FUN_00196278(param_1 + 0x104,param_4,&switchD_002b4000::switchdataD_002b4004);
  if (iVar2 == 0) {
    local_18 = param_4;
    FUN_002b474e(&local_28,param_1 + 0x104,param_4,&DAT_000e0383,&local_18,auStack_1c);
    *(undefined4 *)(local_28 + 0x14) = 1;
    return;
  }
  *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
  return;
}


// ==== 002b4108  FUN_002b4108  size=226

void FUN_002b4108(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte local_24 [8];
  undefined4 local_1c;
  
  if (param_2[1] == *param_2) {
    return;
  }
  *(undefined1 *)(param_1 + 0x1d) = 1;
  if ((param_3 == 0) || (iVar1 = FUN_002b5ec4(param_3), iVar1 == 0)) {
    if (*(int *)(param_1 + 8) != 0) {
      local_24[1] = 0x23;
      local_24[2] = 0x6d;
      local_24[3] = 0x61;
      local_24[4] = 0x69;
      local_24[0] = 10;
      local_24[5] = 0x6e;
      local_24[6] = 0;
      iVar1 = FUN_0032be8e(*(int *)(param_1 + 8),local_24);
      if ((local_24[0] & 1) != 0) {
        __wrap__ZdlPv(local_1c);
      }
      if ((iVar1 != 0) && (*(int *)(param_1 + 0xbc) == 0)) {
        uVar2 = FUN_002b5ee4(*(undefined4 *)(param_1 + 0x38),param_4);
        FUN_002b5818(uVar2,*(undefined4 *)(param_1 + 8),param_1 + 0x20,param_2,param_1 + 0x1ac);
        iVar1 = *(int *)(param_1 + 8);
        goto joined_r0x002b41e6;
      }
    }
  }
  else {
    iVar3 = param_2[1];
    for (iVar1 = *param_2; iVar1 != iVar3; iVar1 = iVar1 + 0x18) {
      FUN_002b5f90(param_3,*(undefined4 *)(iVar1 + 4),*(undefined1 *)(iVar1 + 0x14),
                   *(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x10));
    }
  }
  iVar1 = *(int *)(param_1 + 8);
joined_r0x002b41e6:
  if (iVar1 != 0) {
    local_24[1] = 0x23;
    local_24[2] = 0x6d;
    local_24[3] = 0x61;
    local_24[4] = 0x69;
    local_24[0] = 10;
    local_24[5] = 0x6e;
    local_24[6] = 0;
    iVar1 = FUN_0032be8e(iVar1,local_24);
    if ((local_24[0] & 1) != 0) {
      __wrap__ZdlPv(local_1c);
    }
    if (iVar1 != 0) {
      FUN_002b5f90(*(undefined4 *)(param_1 + 8),0,0,0,0);
    }
  }
  return;
}


// ==== 002b4202  FUN_002b4202  size=68

undefined4 FUN_002b4202(int param_1)

{
  undefined4 uVar1;
  byte local_14 [8];
  undefined4 local_c;
  
  if (*(int *)(param_1 + 8) == 0) {
    return 0;
  }
  local_14[1] = 0x23;
  local_14[2] = 0x6d;
  local_14[3] = 0x61;
  local_14[4] = 0x69;
  local_14[0] = 10;
  local_14[5] = 0x6e;
  local_14[6] = 0;
  uVar1 = FUN_0032be8e(*(int *)(param_1 + 8),local_14);
  if ((local_14[0] & 1) != 0) {
    __wrap__ZdlPv(local_c);
  }
  return uVar1;
}


// ==== 002b425c  FUN_002b425c  size=78

bool FUN_002b425c(int param_1)

{
  int iVar1;
  byte local_1c [8];
  undefined4 local_14;
  
  if (*(int *)(param_1 + 8) != 0) {
    local_1c[1] = 0x23;
    local_1c[2] = 0x6d;
    local_1c[3] = 0x61;
    local_1c[4] = 0x69;
    local_1c[0] = 10;
    local_1c[5] = 0x6e;
    local_1c[6] = 0;
    iVar1 = FUN_0032be8e(*(int *)(param_1 + 8),local_1c);
    if ((local_1c[0] & 1) != 0) {
      __wrap__ZdlPv(local_14);
    }
    if (iVar1 != 0) {
      return *(int *)(param_1 + 0x4c) == 4;
    }
  }
  return false;
}


// ==== 002b42c0  FUN_002b42c0  size=6

void FUN_002b42c0(int param_1)

{
  *(undefined1 *)(param_1 + 0x1e) = 1;
  return;
}


// ==== 002b42c6  FUN_002b42c6  size=14

int FUN_002b42c6(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xf4);
  if (iVar1 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/AppModel/PanelAppHost.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/AppModel/PanelAppHost.cpp",0x9fb);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return iVar1;
}


// ==== 002b42d4  FUN_002b42d4  size=822

bool FUN_002b42d4(int param_1,undefined4 param_2,byte *param_3,byte *param_4,undefined4 param_5)

{
  bool bVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  bool bVar11;
  byte local_60 [4];
  uint local_5c;
  undefined4 local_58;
  byte local_54 [4];
  uint local_50;
  undefined4 local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  byte local_3c [4];
  uint local_38;
  undefined4 local_34;
  byte *local_30;
  byte *local_2c;
  byte *local_28;
  
  iVar3 = FUN_004c4c2a(param_3,"systemux://keyboard");
  if (iVar3 == 0) {
    return false;
  }
  pbVar9 = *(byte **)(param_4 + 8);
  pbVar8 = *(byte **)(param_3 + 8);
  if ((*param_3 & 1) == 0) {
    pbVar8 = param_3 + 1;
  }
  if ((*param_4 & 1) == 0) {
    pbVar9 = param_4 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
               "SystemKeyboard::ParseShellUri: %s, %s",pbVar8,pbVar9);
  FUN_001a8286(&local_30,param_5);
  FUN_0053d2a4(local_3c,"Action",&local_30);
  if ((local_3c[0] & 1) == 0) {
    local_38 = (uint)(local_3c[0] >> 1);
  }
  if ((local_38 == 5) &&
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)local_3c,0,(char *)0xffffffff,0x9b28d), iVar3 == 0)) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                 "Force closing OverlayDraggble keyboard.");
    local_40 = 0;
    local_48 = 0;
    local_44 = 0;
    FUN_002b3318(param_1,&local_48);
    bVar11 = false;
    bVar1 = true;
    goto LAB_002b4512;
  }
  FUN_0053d2a4(&local_48,"Cookie",&local_30);
  uVar7 = local_44;
  if ((local_48 & 1) == 0) {
    uVar7 = local_48 >> 1 & 0x7f;
  }
  if (uVar7 == 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)&local_48);
    if (local_2c < local_28) {
      pbVar8 = local_2c + 0xc;
      local_2c[1] = 0x43;
      local_2c[2] = 0x6f;
      local_2c[3] = 0x6f;
      local_2c[4] = 0x6b;
      *local_2c = 0xc;
      local_2c[5] = 0x69;
      local_2c[6] = 0x65;
      local_2c[7] = 0;
      local_2c = pbVar8;
      if (local_28 <= pbVar8) {
LAB_002b43f2:
        FUN_001a67b4(&local_30,&local_48);
        goto LAB_002b43fa;
      }
    }
    else {
      FUN_002b4a48(&local_30,"Cookie");
      if (local_28 <= local_2c) goto LAB_002b43f2;
    }
    pbVar8 = local_2c;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_2c);
    local_2c = pbVar8 + 0xc;
  }
LAB_002b43fa:
  FUN_0053d2a4(local_54,"Mode",&local_30);
  uVar7 = local_50;
  if ((local_54[0] & 1) == 0) {
    uVar7 = (uint)(local_54[0] >> 1);
  }
  if ((uVar7 == 5) &&
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)local_54,0,(char *)0xffffffff,0x9f53e), iVar3 == 0)) {
    FUN_002b3100(param_1,2,0,&local_48,&local_30);
LAB_002b44f2:
    bVar11 = true;
  }
  else {
    uVar7 = (uint)(local_54[0] >> 1);
    uVar10 = local_50;
    if ((local_54[0] & 1) == 0) {
      uVar10 = uVar7;
    }
    if (uVar10 == 6) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)local_54,0,(char *)0xffffffff,0x839d9);
      if (iVar3 == 0) {
        FUN_002b3100(param_1,3,0,&local_48,&local_30);
        goto LAB_002b44f2;
      }
      uVar7 = (uint)(local_54[0] >> 1);
    }
    uVar10 = local_50;
    if ((local_54[0] & 1) == 0) {
      uVar10 = uVar7;
    }
    if (uVar10 == 7) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)local_54,0,(char *)0xffffffff,0x833c0);
      if (iVar3 == 0) {
        FUN_002b3100(param_1,5,0,&local_48,&local_30);
        goto LAB_002b44f2;
      }
      uVar7 = (uint)(local_54[0] >> 1);
    }
    if ((local_54[0] & 1) != 0) {
      uVar7 = local_50;
    }
    if ((uVar7 == 0x10) &&
       (iVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)local_54,0,(char *)0xffffffff,0x9d032), iVar3 == 0)) {
      FUN_0053d2a4(local_60,"RequestingComponent",&local_30);
      uVar7 = local_5c;
      if ((local_60[0] & 1) == 0) {
        uVar7 = (uint)(local_60[0] >> 1);
      }
      if (uVar7 == 0) {
        FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboard.cpp",
                     "Empty component name provided for OverlayDraggable KeyboardMode.");
      }
      else {
        piVar4 = (int *)FUN_002f25d8(*(undefined4 *)(param_1 + 0x1a8),local_60);
        if ((piVar4 == (int *)0x0) &&
           (piVar4 = (int *)FUN_002f20de(*(undefined4 *)(param_1 + 0x1a8)), piVar4 == (int *)0x0)) {
          uVar5 = 6;
          piVar4 = (int *)0x0;
        }
        else {
          uVar5 = (**(code **)(*piVar4 + 0x98))(piVar4);
          FUN_001a3f14(param_2);
          uVar6 = FUN_0020b1ae();
          iVar3 = FUN_003cd5bc(uVar5,uVar6);
          if (iVar3 == 0) {
            FUN_001a3f18(param_2);
            uVar6 = FUN_0020b1ae();
            iVar3 = FUN_003cd5bc(uVar5,uVar6);
            if (iVar3 == 0) {
              uVar5 = 1;
              goto LAB_002b45e2;
            }
          }
          uVar5 = 4;
        }
LAB_002b45e2:
        FUN_002b3100(param_1,uVar5,piVar4,&local_48,&local_30);
      }
      bVar11 = uVar7 != 0;
      if ((local_60[0] & 1) != 0) {
        __wrap__ZdlPv(local_58);
      }
    }
    else {
      bVar11 = false;
    }
  }
  if ((local_54[0] & 1) != 0) {
    __wrap__ZdlPv(local_4c);
  }
  if ((local_48 & 1) != 0) {
    __wrap__ZdlPv(local_40);
  }
  bVar1 = false;
LAB_002b4512:
  if ((local_3c[0] & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  pbVar9 = local_30;
  pbVar8 = local_2c;
  if (local_30 != (byte *)0x0) {
    while (pbVar2 = pbVar8, pbVar2 != pbVar9) {
      pbVar8 = pbVar2 + -0xc;
      if ((*pbVar8 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -4));
      }
    }
    local_2c = pbVar9;
    __wrap__ZdlPv(local_30);
  }
  if (bVar1) {
    bVar11 = true;
  }
  return bVar11;
}


// ==== 002b53f8  FUN_002b53f8  size=968

void FUN_002b53f8(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,float *param_5,
                 float *param_6)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float __y;
  float fVar5;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float fVar6;
  float fVar7;
  float fVar8;
  double dVar9;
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
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_a8;
  float local_a4;
  char local_94;
  float local_6c;
  float local_68;
  float local_64;
  
  uVar2 = (**(code **)(*param_1 + 0xac))(param_1);
  FUN_003cd0b8();
  fVar3 = (float)FUN_0032d420();
  if (fVar3 <= 0.0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboardHelpers.cpp",
                 "%s:%d: Invariant failure (%s).Requesting panel must be attached to field node.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboardHelpers.cpp",
                 0x2c,"hostingPanelFieldNodeRadius > 0.0f");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_64 = 0.0;
  local_6c = 0.0;
  local_68 = 0.0;
  iVar4 = (**(code **)(*param_1 + 0xb8))(param_1,param_3,param_2,&local_6c);
  if (iVar4 == 0) {
    (**(code **)(*param_1 + 0xb4))(&local_f0,param_1,param_4 + 0x18,param_4 + 0x24);
    dVar9 = (double)local_a4;
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboardHelpers.cpp",
                 "RayTrace (%f, %f, %f) (%f, %f)",SUB84((double)local_cc,0),
                 (int)((ulonglong)(double)local_cc >> 0x20),(double)local_c8,(double)local_c4,
                 (double)local_a8,dVar9);
    if (local_94 == '\0') {
      fVar7 = 0.0;
      fVar6 = 0.0;
      fVar3 = -1.0;
      fVar5 = extraout_s1_00;
    }
    else {
      uVar2 = FUN_003cccfc(uVar2);
      FUN_001b4790(&local_130,uVar2);
      fVar7 = 1.0 / (local_f4 + local_100 * local_cc + local_fc * local_c8 + local_f8 * local_c4);
      fVar5 = fVar7 * (local_124 +
                      local_cc * local_130 + local_c8 * local_12c + local_c4 * local_128);
      fVar6 = fVar5 + 0.0;
      fVar3 = fVar7 * (local_104 +
                      local_cc * local_110 + local_c8 * local_10c + local_c4 * local_108) - fVar3;
      atan2f(fVar5,1.0);
      fVar7 = fVar7 * (local_114 +
                      local_cc * local_120 + local_c8 * local_11c + local_c4 * local_118) + 0.0;
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboardHelpers.cpp",
                   "RayTrace forward2 (%f, %f, %f, %f)",SUB84((double)fVar6,0),
                   (int)((ulonglong)(double)fVar6 >> 0x20),(double)fVar7,(double)fVar3,
                   (double)extraout_r0_00,dVar9);
      fVar5 = extraout_s1_01;
    }
    if (((uint)local_dc & 1) != 0) {
      __wrap__ZdlPv(local_d4);
      fVar5 = extraout_s1_02;
    }
    if ((local_e8._0_1_ & 1) != 0) {
      __wrap__ZdlPv(local_e0);
      fVar5 = extraout_s1_03;
    }
  }
  else {
    uVar2 = FUN_003cccfc(uVar2);
    FUN_001b4790(&local_f0,uVar2);
    fVar1 = local_64;
    fVar7 = local_68;
    fVar5 = local_6c;
    fVar8 = 1.0 / (local_b4 + local_c0 * local_6c + local_bc * local_68 + local_b8 * local_64);
    __y = fVar8 * (local_e4 + local_6c * local_f0 + local_68 * local_ec + local_64 * local_e8);
    fVar6 = __y + 0.0;
    fVar3 = fVar8 * (local_c4 + local_6c * local_d0 + local_68 * local_cc + local_64 * local_c8) -
            fVar3;
    atan2f(__y,1.0);
    fVar7 = fVar8 * (local_d4 + fVar5 * local_e0 + fVar7 * local_dc + fVar1 * local_d8) + 0.0;
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboardHelpers.cpp",
                 "RayTrace forward1 (%f, %f, %f, %f)",SUB84((double)fVar6,0),
                 (int)((ulonglong)(double)fVar6 >> 0x20),(double)fVar7,(double)fVar3,
                 (double)extraout_r0);
    fVar5 = extraout_s1;
  }
  fVar3 = SQRT(fVar6 * fVar6 + fVar7 * fVar7 + fVar3 * fVar3);
  if (fVar3 != 0.0) {
    fVar3 = 1.0 / fVar3;
  }
  atan2f(fVar6 * fVar3,fVar5);
  *param_5 = extraout_r0_01 + 3.1415925;
  asinf(extraout_r0_01 + 3.1415925);
  *param_6 = extraout_r0_02 + -0.25307274;
  return;
}


// ==== 002b5818  FUN_002b5818  size=338

void FUN_002b5818(int param_1,int param_2,undefined4 param_3,int *param_4,byte *param_5)

{
  int iVar1;
  size_t __n;
  undefined4 uVar2;
  uint uVar3;
  char *__s;
  void *__dest;
  int unaff_r11;
  int local_44;
  byte local_3c;
  char acStack_3b [7];
  char *local_34;
  undefined4 local_30;
  size_t local_2c;
  void *local_28;
  
  iVar1 = 0;
  if (param_1 != 0) {
    unaff_r11 = *param_4;
    iVar1 = param_4[1];
    local_44 = iVar1;
  }
  if (param_1 != 0 && unaff_r11 != iVar1) {
    do {
      if (*(char *)(unaff_r11 + 0x14) != '\0') {
        uVar3 = *(uint *)(param_5 + 4);
        if ((*param_5 & 1) == 0) {
          uVar3 = (uint)(*param_5 >> 1);
        }
        if (uVar3 == 0) {
          iVar1 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)param_5,0,(char *)0xffffffff,0xc6e64);
          if (iVar1 != 0) goto LAB_002b58cc;
        }
        else {
LAB_002b58cc:
          FUN_002b59ac(param_1,0x70,param_3,param_5);
          if (param_2 != 0) {
            local_30 = local_30 & 0xffff0000;
            FUN_002b59ac(param_2,0x20,param_3,&local_30);
            if ((local_30 & 1) != 0) {
              __wrap__ZdlPv(local_28);
            }
          }
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                    ((char *)param_5);
        }
        iVar1 = FUN_002b6420(*(undefined4 *)(unaff_r11 + 4));
        FUN_002b61d0(&local_3c,*(undefined4 *)(unaff_r11 + 4),*(undefined4 *)(unaff_r11 + 0xc));
        __s = local_34;
        if ((local_3c & 1) == 0) {
          __s = acStack_3b;
        }
        __n = strlen(__s);
        if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__basic_string_common<true>::__throw_length_error();
        }
        if (__n < 0xb) {
          local_30 = CONCAT31(local_30._1_3_,(char)(__n << 1));
          __dest = (void *)((int)&local_30 + 1);
          if (__n != 0) goto LAB_002b585a;
        }
        else {
          uVar3 = __n + 0x10 & 0xfffffff0;
          local_28 = (void *)__wrap__Znwj(uVar3);
          local_30 = uVar3 | 1;
          __dest = local_28;
          local_2c = __n;
LAB_002b585a:
          memcpy(__dest,__s,__n);
        }
        uVar2 = 0x70;
        *(undefined1 *)((int)__dest + __n) = 0;
        if (iVar1 != 0) {
          uVar2 = 0x72;
        }
        FUN_002b59ac(param_1,uVar2,param_3,&local_30);
        if ((local_30 & 1) != 0) {
          __wrap__ZdlPv(local_28);
        }
        if ((local_3c & 1) != 0) {
          __wrap__ZdlPv(local_34);
        }
      }
      unaff_r11 = unaff_r11 + 0x18;
    } while (local_44 != unaff_r11);
  }
  return;
}


// ==== 002b59ac  FUN_002b59ac  size=96

void FUN_002b59ac(undefined4 param_1,undefined4 param_2,byte *param_3,byte *param_4)

{
  undefined4 uVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  byte local_24;
  undefined1 auStack_23 [7];
  undefined1 *local_1c;
  
  uVar1 = FUN_0032daf4();
  FUN_003f0bec(&local_24,param_2);
  pbVar2 = *(byte **)(param_4 + 8);
  pbVar4 = *(byte **)(param_3 + 8);
  if ((*param_4 & 1) == 0) {
    pbVar2 = param_4 + 1;
  }
  puVar3 = local_1c;
  if ((local_24 & 1) == 0) {
    puVar3 = auStack_23;
  }
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
  }
  FUN_003ed0f8(uVar1,"%s %s %s",puVar3,pbVar4,pbVar2);
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  return;
}


// ==== 002b5a28  FUN_002b5a28  size=1116

/* WARNING: Type propagation algorithm not settling */

void FUN_002b5a28(undefined4 param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 uStack_100;
  float local_fc;
  undefined4 uStack_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  float fStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  float local_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 auStack_c4 [64];
  byte local_84 [8];
  undefined4 local_7c;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_84[1] = 0x70;
  local_84[2] = 0x6f;
  local_84[3] = 0x70;
  local_84[4] = 0x75;
  local_84[0] = 10;
  local_84[5] = 0x70;
  local_84[6] = 0;
  iVar1 = FUN_0032b2a0(param_1,local_84);
  if ((local_84[0] & 1) != 0) {
    __wrap__ZdlPv(local_7c);
  }
  local_84[1] = 0x23;
  local_84[2] = 0x6d;
  local_84[3] = 0x61;
  local_84[4] = 0x69;
  local_84[0] = 10;
  local_84[5] = 0x6e;
  local_84[6] = 0;
  iVar2 = FUN_0032b2a0(param_1,local_84);
  if ((local_84[0] & 1) != 0) {
    __wrap__ZdlPv(local_7c);
  }
  if (iVar1 == 0 || iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboardHelpers.cpp",
                 "%s:%d: Invariant failure (%s).Keyboard is missing default layers.. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboardHelpers.cpp",
                 0x98,"mainLayer != nullptr && popupLayer != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_24 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  local_34 = 0.0;
  local_30 = 0.0;
  local_3c = 0.0;
  local_38 = 0.0;
  local_44 = 0.0;
  local_40 = 0.0;
  iVar2 = FUN_00339412(iVar2,param_2,1.0 - param_3,&local_2c,&local_38,&local_44);
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboardHelpers.cpp",
                 "%s:%d: Invariant failure (%s).Unable to get keyboard main layer positioning for popup layer.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/Keyboard/SystemKeyboardHelpers.cpp",
                 0xa6,
                 "mainLayer->GetPositionInWorldSpace( mainLayerUCoordinate, 1.0f - mainLayerVCoordinate, popupPositionInWorldSpace, popupYAxisInWorldSpace, popupNormalInWorldSpace)"
                );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_002ea698(param_1);
  uVar3 = FUN_003cccfc();
  FUN_001b4790(local_84,uVar3);
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_104 = 0;
  local_fc = local_2c - local_44 * 1e-05;
  fStack_ec = local_28 - local_40 * 1e-05;
  local_dc = local_24 - local_3c * 1e-05;
  local_f0 = 0;
  local_cc = 0x3f800000;
  local_e0 = 0x3f800000;
  local_f4 = 0x3f800000;
  local_108 = 0x3f800000;
  local_d8 = 0;
  uStack_d4 = 0;
  local_d0 = 0;
  uStack_e4 = uStack_f8;
  FUN_001a6c6c(auStack_c4,&local_108);
  uVar3 = FUN_002f84e8(iVar1);
  FUN_001a6c6c(&local_108,local_84,auStack_c4);
  FUN_003ccb98(uVar3,&local_108);
  return;
}


// ==== 00209d84  FUN_00209d84  size=482

void FUN_00209d84(int param_1,uint ****param_2,undefined4 param_3)

{
  uint ***pppuVar1;
  uint ****ppppuVar2;
  uint ****ppppuVar3;
  uint ****extraout_r1;
  undefined4 extraout_r1_00;
  uint ****extraout_r1_01;
  uint ****extraout_r1_02;
  uint ****extraout_r1_03;
  uint ****ppppuVar4;
  uint **ppuVar5;
  uint ****ppppuVar6;
  uint ****ppppuVar7;
  int *piVar8;
  uint ****ppppuVar9;
  uint ***pppuVar10;
  uint ****ppppuVar11;
  uint ***pppuVar12;
  bool bVar13;
  undefined8 uVar14;
  uint **local_38;
  uint **ppuStack_34;
  uint ***local_30;
  uint ***local_2c;
  int local_28;
  
  piVar8 = *(int **)(param_1 + 0x30);
  local_2c = (uint ***)0x0;
  local_28 = 0;
  ppppuVar3 = param_2;
  ppppuVar2 = &local_2c;
  ppppuVar9 = &local_2c;
  local_30 = (uint ***)&local_2c;
  if (piVar8 != (int *)0x0) {
LAB_00209de0:
    do {
      pppuVar1 = *ppppuVar9;
      while( true ) {
        if (pppuVar1 == (uint ***)0x0) {
          pppuVar1 = (uint ***)__wrap__Znwj(0x18);
          ppuVar5 = (uint **)piVar8[3];
          pppuVar1[4] = (uint **)piVar8[2];
          pppuVar1[5] = ppuVar5;
          *pppuVar1 = (uint **)0x0;
          pppuVar1[1] = (uint **)0x0;
          pppuVar1[2] = (uint **)ppppuVar2;
          *ppppuVar9 = pppuVar1;
          if ((uint ****)*local_30 != (uint ****)0x0) {
            pppuVar1 = *ppppuVar9;
            local_30 = (uint ***)*local_30;
          }
          FUN_001a706e(local_2c,pppuVar1);
          local_28 = local_28 + 1;
          ppppuVar3 = extraout_r1;
        }
        piVar8 = (int *)*piVar8;
        if (piVar8 == (int *)0x0) goto LAB_00209e2a;
        ppppuVar2 = &local_2c;
        ppppuVar9 = &local_2c;
        if ((uint ****)local_2c == (uint ****)0x0) break;
        ppppuVar3 = (uint ****)piVar8[3];
        ppppuVar4 = (uint ****)local_2c;
        do {
          while( true ) {
            ppppuVar2 = ppppuVar4;
            ppppuVar4 = (uint ****)ppppuVar2[5];
            if (ppppuVar3 <= ppppuVar4 &&
                (uint)(ppppuVar2[4] <= (uint ***)piVar8[2]) <=
                (uint)((int)ppppuVar3 - (int)ppppuVar4)) break;
            if (ppppuVar3 < ppppuVar4 ||
                (uint)((int)ppppuVar4 - (int)ppppuVar3) <
                (uint)((uint ***)piVar8[2] <= ppppuVar2[4])) goto LAB_00209de0;
            ppppuVar9 = ppppuVar2 + 1;
            ppppuVar4 = (uint ****)*ppppuVar9;
            if ((uint ****)*ppppuVar9 == (uint ****)0x0) goto LAB_00209de0;
          }
          ppppuVar4 = (uint ****)*ppppuVar2;
          ppppuVar9 = ppppuVar2;
        } while ((uint ****)*ppppuVar2 != (uint ****)0x0);
        pppuVar1 = *ppppuVar2;
      }
    } while( true );
  }
LAB_00209e2a:
  ppppuVar9 = (uint ****)local_30;
  if (param_2 != (uint ****)0x0) {
    local_38 = (uint **)*param_2;
    ppuStack_34 = (uint **)param_2[1];
    uVar14 = FUN_001b54a2(param_1 + 0x28,&local_38);
    ppppuVar3 = (uint ****)((ulonglong)uVar14 >> 0x20);
    if ((int)uVar14 == 0) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/TrackedKeyboardDeviceManager.cpp",
                   "Keyboard got tracked 0X%0llX",local_38,ppuStack_34);
      FUN_00209f84(param_1,extraout_r1_00,local_38,ppuStack_34,param_3);
      ppppuVar3 = extraout_r1_01;
      ppppuVar9 = (uint ****)local_30;
    }
    else {
      ppppuVar2 = (uint ****)local_2c;
      ppppuVar9 = (uint ****)local_30;
      ppppuVar4 = &local_2c;
      if ((uint ****)local_2c != (uint ****)0x0) {
        do {
          ppppuVar11 = ppppuVar4;
          ppppuVar7 = ppppuVar2;
          pppuVar1 = ppppuVar7[4];
          pppuVar10 = ppppuVar7[5];
          ppppuVar6 = ppppuVar7 + 1;
          bVar13 = (uint)(local_38 <= pppuVar1) <= (uint)((int)pppuVar10 - (int)ppuStack_34);
          ppppuVar3 = ppppuVar7;
          if (pppuVar10 <= ppuStack_34 && bVar13) {
            ppppuVar3 = ppppuVar6;
          }
          ppppuVar4 = ppppuVar7;
          if (pppuVar10 <= ppuStack_34 && bVar13) {
            ppppuVar4 = ppppuVar11;
          }
          ppppuVar2 = (uint ****)*ppppuVar3;
        } while ((uint ****)*ppppuVar3 != (uint ****)0x0);
        ppppuVar3 = (uint ****)0x0;
        if (ppppuVar4 != &local_2c) {
          ppppuVar2 = ppppuVar7;
          if (pppuVar10 <= ppuStack_34 &&
              (uint)(local_38 <= pppuVar1) <= (uint)((int)pppuVar10 - (int)ppuStack_34)) {
            ppppuVar2 = ppppuVar11;
          }
          pppuVar12 = ppppuVar2[5];
          ppppuVar3 = (uint ****)
                      ((int)ppuStack_34 + (-(uint)(ppppuVar2[4] > local_38) - (int)pppuVar12));
          if (pppuVar12 < ppuStack_34 ||
              (uint)((int)ppuStack_34 - (int)pppuVar12) < (uint)(ppppuVar2[4] <= local_38)) {
            if (pppuVar10 <= ppuStack_34 &&
                (uint)(local_38 <= pppuVar1) <= (uint)((int)pppuVar10 - (int)ppuStack_34)) {
              ppppuVar6 = ppppuVar11 + 1;
            }
            ppppuVar9 = (uint ****)*ppppuVar6;
            if ((uint ****)*ppppuVar6 == (uint ****)0x0) {
              if (pppuVar10 <= ppuStack_34 &&
                  (uint)(local_38 <= pppuVar1) <= (uint)((int)pppuVar10 - (int)ppuStack_34)) {
                ppppuVar7 = ppppuVar11;
              }
              ppppuVar7 = ppppuVar7 + 2;
              ppppuVar3 = (uint ****)*ppppuVar7;
              if ((uint ****)*ppppuVar3 != ppppuVar4) {
                do {
                  pppuVar1 = *ppppuVar7;
                  ppppuVar7 = (uint ****)(pppuVar1 + 2);
                  ppppuVar3 = (uint ****)*ppppuVar7;
                } while (*ppppuVar3 != pppuVar1);
              }
            }
            else {
              do {
                ppppuVar3 = ppppuVar9;
                ppppuVar9 = (uint ****)*ppppuVar3;
              } while ((uint ****)*ppppuVar3 != (uint ****)0x0);
            }
            if ((uint ****)local_30 == ppppuVar4) {
              local_30 = (uint ***)ppppuVar3;
            }
            local_28 = local_28 + -1;
            FUN_001e8496(local_2c,ppppuVar4);
            __wrap__ZdlPv(ppppuVar4);
            ppppuVar3 = extraout_r1_02;
            ppppuVar9 = (uint ****)local_30;
          }
        }
      }
    }
  }
  while (ppppuVar9 != &local_2c) {
    FUN_0020a0f8(param_1,ppppuVar3,ppppuVar9[4],ppppuVar9[5],param_3);
    ppppuVar2 = (uint ****)ppppuVar9[1];
    if ((uint ****)ppppuVar9[1] == (uint ****)0x0) {
      ppppuVar2 = ppppuVar9 + 2;
      ppppuVar3 = (uint ****)*ppppuVar2;
      bVar13 = (uint ****)*ppppuVar3 != ppppuVar9;
      ppppuVar9 = ppppuVar3;
      if (bVar13) {
        do {
          ppppuVar3 = (uint ****)*ppppuVar2;
          ppppuVar2 = ppppuVar3 + 2;
          ppppuVar9 = (uint ****)*ppppuVar2;
        } while ((uint ****)*ppppuVar9 != ppppuVar3);
      }
    }
    else {
      do {
        ppppuVar9 = ppppuVar2;
        ppppuVar2 = (uint ****)*ppppuVar9;
        ppppuVar3 = extraout_r1_03;
      } while ((uint ****)*ppppuVar9 != (uint ****)0x0);
    }
  }
  FUN_001a4f26(&local_30,local_2c);
  return;
}


// ==== 00209f84  FUN_00209f84  size=296

void FUN_00209f84(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_4c [2];
  char *local_44;
  uint local_40 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  undefined4 *local_24;
  int local_20 [2];
  
  local_30 = param_3;
  uStack_2c = param_4;
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/TrackedKeyboardDeviceManager.cpp",
               "Adding trackedKeyboard trackedObjectId: 0X%llX");
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0;
  iVar1 = FUN_001dd4dc(*(undefined4 *)(param_1 + 0x20),&local_30,local_40);
  if (iVar1 == 0) {
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Input/TrackedKeyboardDeviceManager.cpp",
                 "Failed to get model name for keyboard, defaulting to UNKNOWN");
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)local_40);
  }
  local_24 = &local_30;
  FUN_0020a5f4(local_20,param_1 + 0x28,&local_30,&DAT_000d6ae6,&local_24,auStack_28);
  uVar2 = __wrap__Znwj(0x108);
  FUN_00208adc(uVar2,*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x1c),5,local_30,
               uStack_2c,local_40,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x24));
  iVar1 = *(int *)(local_20[0] + 0x10);
  *(undefined4 *)(local_20[0] + 0x10) = uVar2;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xd4) != 0) {
      *(int *)(iVar1 + 0xd8) = *(int *)(iVar1 + 0xd4);
      __wrap__ZdlPv();
    }
    iVar3 = *(int *)(iVar1 + 0x28);
    *(undefined4 *)(iVar1 + 0x28) = 0;
    if (iVar3 != 0) {
      FUN_001eb1d8();
      __wrap__ZdlPv();
    }
    if ((*(byte *)(iVar1 + 0x18) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(iVar1 + 0x20));
    }
    __wrap__ZdlPv(iVar1);
  }
  local_44 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_44,"add_new_input_device",0x14);
  iVar1 = *param_5;
  local_4c[1] = 0x14;
  local_44[0x14] = '\0';
  local_4c[0] = 0x21;
  (**(code **)(iVar1 + 8))(param_5,local_4c,5,0xffffffff,0,2);
  if ((local_4c[0] & 1) != 0) {
    __wrap__ZdlPv(local_44);
  }
  if ((local_40[0] & 1) != 0) {
    __wrap__ZdlPv(local_40[2]);
  }
  return;
}


// ==== 002b474e  FUN_002b474e  size=730

void FUN_002b474e(undefined4 *param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  size_t __n;
  int *piVar2;
  size_t sVar3;
  float extraout_r0;
  int *piVar4;
  uint uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  byte *__s2;
  bool bVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float fVar13;
  uint local_28;
  
  uVar7 = *(uint *)(param_3 + 4);
  pbVar9 = *(byte **)(param_3 + 8);
  uVar5 = uVar7;
  __n = uVar7;
  __s2 = pbVar9;
  if ((*param_3 & 1) == 0) {
    uVar7 = (uint)(*param_3 >> 1);
    pbVar9 = param_3 + 1;
    uVar5 = uVar7;
    __n = uVar7;
    __s2 = pbVar9;
  }
  for (; 3 < uVar7; uVar7 = uVar7 - 4) {
    iVar8 = *(int *)pbVar9;
    pbVar9 = pbVar9 + 4;
    uVar5 = uVar5 * 0x5bd1e995 ^
            (iVar8 * 0x5bd1e995 ^ (uint)(iVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
  }
  if (uVar7 == 1) {
LAB_002b47b4:
    uVar5 = (uVar5 ^ *pbVar9) * 0x5bd1e995;
  }
  else {
    if (uVar7 == 2) {
LAB_002b47ae:
      uVar5 = uVar5 ^ (uint)pbVar9[1] << 8;
      goto LAB_002b47b4;
    }
    if (uVar7 == 3) {
      uVar5 = uVar5 ^ (uint)pbVar9[2] << 0x10;
      goto LAB_002b47ae;
    }
  }
  uVar6 = param_2[1];
  uVar7 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
  uVar7 = uVar7 ^ uVar7 >> 0xf;
  if (uVar6 != 0) {
    uVar5 = uVar6 - (uVar6 >> 1 & 0x55555555);
    uVar5 = (uVar5 & 0x33333333) + (uVar5 >> 2 & 0x33333333);
    uVar5 = (uVar5 + (uVar5 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar5 < 2) {
      local_28 = uVar7 & uVar6 - 1;
    }
    else {
      local_28 = uVar7;
      if (uVar6 <= uVar7) {
        FUN_0057a3fc(uVar7,uVar6);
        local_28 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*param_2 + local_28 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if (uVar5 < 2) {
        do {
          uVar5 = piVar2[1];
          bVar10 = uVar5 != uVar7;
          if (bVar10) {
            uVar5 = uVar5 & uVar6 - 1;
          }
          if (bVar10 && uVar5 != local_28) break;
          bVar1 = *(byte *)(piVar2 + 2);
          sVar3 = piVar2[3];
          if ((bVar1 & 1) == 0) {
            sVar3 = (size_t)(bVar1 >> 1);
          }
          if (sVar3 == __n) {
            if ((bVar1 & 1) == 0) {
              if (__n == 0) {
LAB_002b49e8:
                *(undefined1 *)(param_1 + 1) = 0;
                *param_1 = piVar2;
                return;
              }
              uVar5 = 0;
              while (*(byte *)((int)piVar2 + uVar5 + 9) == __s2[uVar5]) {
                uVar5 = uVar5 + 1;
                if (bVar1 >> 1 == uVar5) goto LAB_002b49e8;
              }
            }
            else if ((__n == 0) || (iVar8 = memcmp((void *)piVar2[4],__s2,__n), iVar8 == 0))
            goto LAB_002b49e8;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        do {
          uVar5 = piVar2[1];
          if (uVar5 != uVar7) {
            if (uVar6 <= uVar5) {
              FUN_0057a3fc(uVar5,uVar6);
              uVar5 = extraout_r1_01;
            }
            if (uVar5 != local_28) break;
          }
          bVar1 = *(byte *)(piVar2 + 2);
          sVar3 = piVar2[3];
          if ((bVar1 & 1) == 0) {
            sVar3 = (size_t)(bVar1 >> 1);
          }
          if (sVar3 == __n) {
            if ((bVar1 & 1) == 0) {
              if (__n == 0) goto LAB_002b49e8;
              uVar5 = 0;
              while (*(byte *)((int)piVar2 + uVar5 + 9) == __s2[uVar5]) {
                uVar5 = uVar5 + 1;
                if (bVar1 >> 1 == uVar5) goto LAB_002b49e8;
              }
            }
            else if ((__n == 0) || (iVar8 = memcmp((void *)piVar2[4],__s2,__n), iVar8 == 0))
            goto LAB_002b49e8;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
    }
  }
  piVar2 = (int *)__wrap__Znwj(0x18);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(piVar2 + 2));
  iVar8 = param_2[3];
  fVar11 = (float)param_2[4];
  piVar2[5] = 0;
  fVar12 = (float)VectorUnsignedToFloat(iVar8 + 1,(byte)(in_fpscr >> 0x16) & 3);
  *piVar2 = 0;
  piVar2[1] = uVar7;
  if ((uVar6 == 0) ||
     (fVar13 = (float)VectorUnsignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar11 * fVar13 < fVar12) << 0x1f) < 0)) {
    if (uVar6 < 3) {
      uVar5 = 1;
    }
    else {
      uVar5 = (uint)((uVar6 & uVar6 - 1) != 0);
    }
    ceilf(fVar12 / fVar11);
    uVar5 = uVar5 | uVar6 << 1;
    uVar6 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar5 < uVar6) {
      uVar5 = uVar6;
    }
    FUN_00195820(param_2,uVar5);
    uVar6 = param_2[1];
    if ((uVar6 & uVar6 - 1) == 0) {
      local_28 = uVar7 & uVar6 - 1;
    }
    else {
      local_28 = uVar7;
      if (uVar6 <= uVar7) {
        FUN_0057a3fc(uVar7,uVar6);
        local_28 = extraout_r1_00;
      }
    }
  }
  iVar8 = *param_2;
  piVar4 = *(int **)(iVar8 + local_28 * 4);
  if (piVar4 == (int *)0x0) {
    piVar4 = param_2 + 2;
    *piVar2 = *piVar4;
    *piVar4 = (int)piVar2;
    *(int **)(iVar8 + local_28 * 4) = piVar4;
    if (*piVar2 == 0) goto LAB_002b4a0e;
    uVar7 = *(uint *)(*piVar2 + 4);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar7 = uVar7 & uVar6 - 1;
    }
    else if (uVar6 <= uVar7) {
      FUN_0057a3fc(uVar7,uVar6);
      uVar7 = extraout_r1_02;
    }
    piVar4 = (int *)(*param_2 + uVar7 * 4);
  }
  else {
    *piVar2 = *piVar4;
  }
  *piVar4 = (int)piVar2;
LAB_002b4a0e:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = piVar2;
  return;
}


// ==== 002b4a48  FUN_002b4a48  size=322

void FUN_002b4a48(int *param_1,char *param_2)

{
  byte *pbVar1;
  int iVar2;
  size_t __n;
  int iVar3;
  uint *puVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  uint *puVar8;
  undefined1 *__dest;
  uint uVar9;
  undefined8 uVar10;
  
  iVar2 = param_1[1] - *param_1 >> 2;
  uVar6 = iVar2 * -0x55555555 + 1;
  if (0x15555555 < uVar6) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar3 = param_1[2] - *param_1 >> 2;
  if (uVar6 <= (uint)(iVar3 * 0x55555556)) {
    uVar6 = iVar3 * 0x55555556;
  }
  if (0xaaaaaa9 < (uint)(iVar3 * -0x55555555)) {
    uVar6 = 0x15555555;
  }
  if (uVar6 == 0) {
    iVar3 = 0;
  }
  else {
    if (0x15555555 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar3 = __wrap__Znwj(uVar6 * 0xc);
  }
  puVar8 = (uint *)(iVar3 + iVar2 * 4);
  __n = strlen(param_2);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    __dest = (undefined1 *)((int)puVar8 + 1);
    *(char *)puVar8 = (char)(__n << 1);
    if (__n == 0) goto LAB_002b4af6;
  }
  else {
    uVar9 = __n + 0x10 & 0xfffffff0;
    __dest = (undefined1 *)__wrap__Znwj(uVar9);
    *puVar8 = uVar9 | 1;
    puVar8[1] = __n;
    puVar8[2] = (uint)__dest;
  }
  memcpy(__dest,param_2,__n);
LAB_002b4af6:
  __dest[__n] = 0;
  puVar4 = puVar8 + 3;
  iVar3 = iVar3 + uVar6 * 0xc;
  pbVar7 = (byte *)*param_1;
  pbVar5 = (byte *)param_1[1];
  if (pbVar5 == pbVar7) {
    *param_1 = (int)puVar8;
    param_1[1] = (int)puVar4;
    param_1[2] = iVar3;
  }
  else {
    do {
      uVar10 = *(undefined8 *)(pbVar5 + -0xc);
      puVar8[-1] = *(uint *)(pbVar5 + -4);
      *(undefined8 *)(puVar8 + -3) = uVar10;
      puVar8 = puVar8 + -3;
      pbVar5[-0xffffffff0000000c] = 0;
      pbVar5[-0xffffffff0000000b] = 0;
      pbVar5[-0xffffffff0000000a] = 0;
      pbVar5[-0xffffffff00000009] = 0;
      pbVar5[-0xffffffff00000008] = 0;
      pbVar5[-0xffffffff00000007] = 0;
      pbVar5[-0xffffffff00000006] = 0;
      pbVar5[-0xffffffff00000005] = 0;
      pbVar5[-0xffffffff00000004] = 0;
      pbVar5[-0xffffffff00000003] = 0;
      pbVar5[-0xffffffff00000002] = 0;
      pbVar5[-0xffffffff00000001] = 0;
      pbVar5 = pbVar5 + -0xc;
    } while (pbVar7 != pbVar5);
    pbVar7 = (byte *)*param_1;
    pbVar5 = (byte *)param_1[1];
    *param_1 = (int)puVar8;
    param_1[1] = (int)puVar4;
    param_1[2] = iVar3;
    while (pbVar1 = pbVar5, pbVar1 != pbVar7) {
      pbVar5 = pbVar1 + -0xc;
      if ((*pbVar5 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
      }
    }
  }
  if (pbVar7 == (byte *)0x0) {
    return;
  }
  __wrap__ZdlPv(pbVar7);
  return;
}


// ==== 002b4ba4  FUN_002b4ba4  size=470

void FUN_002b4ba4(int *param_1,int *param_2,uint *param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float extraout_r0;
  int *piVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  int iVar7;
  uint extraout_r1_02;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint unaff_r9;
  bool bVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  float fVar14;
  
  uVar8 = param_2[1];
  uVar10 = *param_3;
  if (uVar8 != 0) {
    uVar3 = uVar8 - (uVar8 >> 1 & 0x55555555);
    uVar3 = (uVar3 & 0x33333333) + (uVar3 >> 2 & 0x33333333);
    uVar3 = (uVar3 + (uVar3 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar3 < 2) {
      unaff_r9 = uVar8 - 1 & uVar10;
      piVar9 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar9 != (int *)0x0) {
LAB_002b4c10:
        do {
          piVar9 = (int *)*piVar9;
          if (piVar9 == (int *)0x0) goto LAB_002b4c58;
          uVar3 = piVar9[1];
          bVar11 = uVar3 != uVar10;
          if (bVar11) {
            uVar3 = uVar3 & uVar8 - 1;
          }
          if (bVar11 && uVar3 != unaff_r9) goto LAB_002b4c58;
        } while (piVar9[2] != uVar10);
LAB_002b4c28:
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = (int)piVar9;
        return;
      }
    }
    else {
      unaff_r9 = uVar10;
      if (uVar8 <= uVar10) {
        FUN_0057a3fc(uVar10,uVar8);
        unaff_r9 = extraout_r1;
      }
      piVar9 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar9 != (int *)0x0) {
        if (1 < uVar3) {
          do {
            piVar9 = (int *)*piVar9;
            if (piVar9 == (int *)0x0) goto LAB_002b4c58;
            uVar3 = piVar9[1];
            if (uVar3 != uVar10) {
              if (uVar8 <= uVar3) {
                FUN_0057a3fc(uVar3,uVar8);
                uVar3 = extraout_r1_00;
              }
              if (uVar3 != unaff_r9) goto LAB_002b4c58;
            }
          } while (piVar9[2] != uVar10);
          goto LAB_002b4c28;
        }
        goto LAB_002b4c10;
      }
    }
  }
LAB_002b4c58:
  piVar9 = (int *)__wrap__Znwj(0x4c);
  iVar4 = param_2[3];
  iVar7 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fVar12 = (float)param_2[4];
  iVar5 = *(int *)*param_5;
  piVar9[4] = 0;
  piVar9[5] = iVar7;
  piVar9[6] = iVar1;
  piVar9[7] = iVar2;
  fVar13 = (float)VectorUnsignedToFloat(iVar4 + 1,(byte)(in_fpscr >> 0x16) & 3);
  piVar9[9] = 0;
  piVar9[10] = iVar7;
  piVar9[0xb] = iVar1;
  piVar9[0xc] = iVar2;
  piVar9[0xe] = 0;
  piVar9[0xf] = iVar7;
  piVar9[0x10] = iVar1;
  piVar9[0x11] = iVar2;
  *piVar9 = 0;
  piVar9[1] = uVar10;
  piVar9[2] = iVar5;
  piVar9[3] = 0x3f800000;
  piVar9[8] = 0x3f800000;
  piVar9[0xd] = 0x3f800000;
  piVar9[0x12] = 0x3f800000;
  if ((uVar8 == 0) ||
     (fVar14 = (float)VectorUnsignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar12 * fVar14 < fVar13) << 0x1f) < 0)) {
    if (uVar8 < 3) {
      uVar3 = 1;
    }
    else {
      uVar3 = (uint)((uVar8 & uVar8 - 1) != 0);
    }
    ceilf(fVar13 / fVar12);
    uVar3 = uVar3 | uVar8 << 1;
    uVar8 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar3 < uVar8) {
      uVar3 = uVar8;
    }
    FUN_001a5dc6(param_2,uVar3);
    uVar8 = param_2[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_r9 = uVar10 & uVar8 - 1;
    }
    else {
      unaff_r9 = uVar10;
      if (uVar8 <= uVar10) {
        FUN_0057a3fc(uVar10,uVar8);
        unaff_r9 = extraout_r1_01;
      }
    }
  }
  iVar7 = *param_2;
  piVar6 = *(int **)(iVar7 + unaff_r9 * 4);
  if (piVar6 == (int *)0x0) {
    piVar6 = param_2 + 2;
    *piVar9 = *piVar6;
    *piVar6 = (int)piVar9;
    *(int **)(iVar7 + unaff_r9 * 4) = piVar6;
    if (*piVar9 == 0) goto LAB_002b4d62;
    uVar10 = *(uint *)(*piVar9 + 4);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar10 = uVar10 & uVar8 - 1;
    }
    else if (uVar8 <= uVar10) {
      FUN_0057a3fc(uVar10,uVar8);
      uVar10 = extraout_r1_02;
    }
    piVar6 = (int *)(*param_2 + uVar10 * 4);
  }
  else {
    *piVar9 = *piVar6;
  }
  *piVar6 = (int)piVar9;
LAB_002b4d62:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar9;
  return;
}


// ==== 002b4d88  FUN_002b4d88  size=328

void FUN_002b4d88(int *param_1,undefined4 *param_2)

{
  byte *pbVar1;
  int iVar2;
  size_t __n;
  int iVar3;
  uint *puVar4;
  byte *pbVar5;
  uint uVar6;
  uint *puVar7;
  undefined1 *__dest;
  byte *pbVar8;
  char *__s;
  uint uVar9;
  undefined8 uVar10;
  
  iVar2 = param_1[1] - *param_1 >> 2;
  uVar6 = iVar2 * -0x55555555 + 1;
  if (0x15555555 < uVar6) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar3 = param_1[2] - *param_1 >> 2;
  if (uVar6 <= (uint)(iVar3 * 0x55555556)) {
    uVar6 = iVar3 * 0x55555556;
  }
  if (0xaaaaaa9 < (uint)(iVar3 * -0x55555555)) {
    uVar6 = 0x15555555;
  }
  if (uVar6 == 0) {
    iVar3 = 0;
  }
  else {
    if (0x15555555 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar3 = __wrap__Znwj(uVar6 * 0xc);
  }
  __s = (char *)*param_2;
  puVar7 = (uint *)(iVar3 + iVar2 * 4);
  __n = strlen(__s);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    __dest = (undefined1 *)((int)puVar7 + 1);
    *(char *)puVar7 = (char)(__n << 1);
    if (__n == 0) goto LAB_002b4e3c;
  }
  else {
    uVar9 = __n + 0x10 & 0xfffffff0;
    __dest = (undefined1 *)__wrap__Znwj(uVar9);
    *puVar7 = uVar9 | 1;
    puVar7[1] = __n;
    puVar7[2] = (uint)__dest;
  }
  memcpy(__dest,__s,__n);
LAB_002b4e3c:
  __dest[__n] = 0;
  puVar4 = puVar7 + 3;
  iVar3 = iVar3 + uVar6 * 0xc;
  pbVar8 = (byte *)*param_1;
  pbVar5 = (byte *)param_1[1];
  if (pbVar5 == pbVar8) {
    *param_1 = (int)puVar7;
    param_1[1] = (int)puVar4;
    param_1[2] = iVar3;
  }
  else {
    do {
      uVar10 = *(undefined8 *)(pbVar5 + -0xc);
      puVar7[-1] = *(uint *)(pbVar5 + -4);
      *(undefined8 *)(puVar7 + -3) = uVar10;
      puVar7 = puVar7 + -3;
      pbVar5[-0xffffffff0000000c] = 0;
      pbVar5[-0xffffffff0000000b] = 0;
      pbVar5[-0xffffffff0000000a] = 0;
      pbVar5[-0xffffffff00000009] = 0;
      pbVar5[-0xffffffff00000008] = 0;
      pbVar5[-0xffffffff00000007] = 0;
      pbVar5[-0xffffffff00000006] = 0;
      pbVar5[-0xffffffff00000005] = 0;
      pbVar5[-0xffffffff00000004] = 0;
      pbVar5[-0xffffffff00000003] = 0;
      pbVar5[-0xffffffff00000002] = 0;
      pbVar5[-0xffffffff00000001] = 0;
      pbVar5 = pbVar5 + -0xc;
    } while (pbVar8 != pbVar5);
    pbVar8 = (byte *)*param_1;
    pbVar5 = (byte *)param_1[1];
    *param_1 = (int)puVar7;
    param_1[1] = (int)puVar4;
    param_1[2] = iVar3;
    while (pbVar1 = pbVar5, pbVar1 != pbVar8) {
      pbVar5 = pbVar1 + -0xc;
      if ((*pbVar5 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
      }
    }
  }
  if (pbVar8 == (byte *)0x0) {
    return;
  }
  __wrap__ZdlPv(pbVar8);
  return;
}


// ==== 002b4ee8  FUN_002b4ee8  size=320

undefined4 * FUN_002b4ee8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint local_38 [2];
  char *local_30;
  ushort local_2c [4];
  undefined4 local_24;
  byte local_20 [8];
  undefined4 local_18;
  
  local_20[1] = 0x23;
  local_20[2] = 0x6d;
  local_20[3] = 0x61;
  local_20[4] = 0x69;
  local_20[0] = 10;
  local_20[5] = 0x6e;
  local_20[6] = 0;
  local_2c[0] = 0;
  local_30 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_30,"KEYBOARDHANDLE",0xf);
  local_38[1] = 0xe;
  local_38[0] = 0x11;
  FUN_0031a790(param_1,param_2,local_20,0,local_2c,4,0,local_38);
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  if ((local_2c[0] & 1) != 0) {
    __wrap__ZdlPv(local_24);
  }
  if ((local_20[0] & 1) != 0) {
    __wrap__ZdlPv(local_18);
  }
  param_1[0x77] = param_3;
  param_1[0x6e] = &PTR_LAB_002b508a_1_00585638;
  param_1[7] = &PTR_FUN_002bea08_1_005855b8;
  param_1[8] = &PTR_LAB_002b507e_1_005855e0;
  *param_1 = &PTR_thunk_FUN_0031a9fc_1_005854ec;
  param_1[0xb] = &PTR_LAB_002b5084_1_0058560c;
  param_1[4] = &PTR_LAB_002b5078_1_0058557c;
  FUN_0031ca82(param_1,0x3f800000);
  *(undefined4 *)(param_1[0x71] + 0x18) = 0xbf9c61aa;
  *(undefined4 *)(param_1[0x71] + 0x1c) = 0x3f9c61aa;
  *(undefined4 *)(param_1[0x71] + 0x20) = 0xbfb2b8c2;
  *(undefined4 *)(param_1[0x71] + 0x24) = 0x3fb2b8c2;
  FUN_003cd338(param_1[0x12],param_1 + 0x6e);
  FUN_003cd338(param_1[0x12],param_1[0x72]);
  FUN_003cd338(param_1[0x12],param_1);
  FUN_003cd338(param_1[0x12],param_1 + 4);
  FUN_003cd338(param_1[0x12],param_1 + 0xb);
  return param_1;
}


// ==== 002b52c4  FUN_002b52c4  size=4

undefined4 FUN_002b52c4(void)

{
  return 2;
}


// ==== 002b5300  FUN_002b5300  size=62

undefined4 * FUN_002b5300(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  param_1[3] = param_2;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_002b537c_1_00585684;
  param_1[1] = 0;
  iVar1 = __wrap__Znwj(0x48);
  FUN_003c7b40(iVar1,4,0,1);
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined8 *)(iVar1 + 0x18) = 0x3f9c61aabf9c61aa;
  *(undefined8 *)(iVar1 + 0x20) = 0x3fb2b8c2bfb2b8c2;
  param_1[4] = iVar1;
  return param_1;
}


// ==== 002b537c  FUN_002b537c  size=54

undefined4 * FUN_002b537c(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[4];
  param_1[4] = 0;
  *param_1 = &PTR_FUN_002b537c_1_00585684;
  if (iVar1 != 0) {
    FUN_001a4f26(iVar1 + 0x34,*(undefined4 *)(iVar1 + 0x38));
    FUN_001a4f26(iVar1 + 0x28,*(undefined4 *)(iVar1 + 0x2c));
    __wrap__ZdlPv(iVar1);
  }
  return param_1;
}


// ==== 002b53b8  FUN_002b53b8  size=60

void FUN_002b53b8(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[4];
  param_1[4] = 0;
  *param_1 = &PTR_FUN_002b537c_1_00585684;
  if (iVar1 != 0) {
    FUN_001a4f26(iVar1 + 0x34,*(undefined4 *)(iVar1 + 0x38));
    FUN_001a4f26(iVar1 + 0x28,*(undefined4 *)(iVar1 + 0x2c));
    __wrap__ZdlPv(iVar1);
  }
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 002e9124  FUN_002e9124  size=50

void FUN_002e9124(undefined4 *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)__wrap__Znwj(0x20);
  param_1[2] = pcVar1;
  *param_1 = 0x21;
  param_1[1] = 0x13;
  builtin_strncpy(pcVar1,"OverlayKeyboardFlow",0x14);
  return;
}


// ==== 002e915c  FUN_002e915c  size=122

void FUN_002e915c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 local_28;
  undefined4 local_26;
  byte local_21;
  
  piVar2 = (int *)FUN_001a832c();
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  uVar3 = (**(code **)(*piVar2 + 0x7c))(piVar2);
  FUN_002b03e8(uVar4,uVar5,uVar3,&local_21);
  local_26 = 0;
  *(byte *)(param_1 + 0x1c) = local_21 ^ 1;
  local_28 = 1;
  uVar1 = (**(code **)(*piVar2 + 0x20))(piVar2);
  local_26._0_3_ = CONCAT12(uVar1,(undefined2)local_26);
  uVar1 = (**(code **)(*piVar2 + 0x28))(piVar2);
  local_26 = CONCAT13(uVar1,(undefined3)local_26);
  FUN_002e8194(param_1,param_2,&local_28,param_4);
  FUN_0029e6f4(*(undefined4 *)(param_1 + 0x10),param_3,0,piVar2);
  return;
}


// ==== 002e91d6  FUN_002e91d6  size=66

void FUN_002e91d6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)FUN_001a832c();
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = (**(code **)(*piVar1 + 0x7c))();
  FUN_002b08a8(uVar4,param_3,param_2,uVar3,param_4,param_6,uVar2);
  FUN_002e9336(*(undefined4 *)(param_1 + 8));
  FUN_0029f4b4(*(undefined4 *)(param_1 + 0x10));
  return;
}


