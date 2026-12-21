// rendering-gl part 1 of 9. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0033c814  AnimatableBase__FUN_0033c814  [source]
//   0033c874  AnimatableBase__FUN_0033c874  [neighbor]
//   0033c8b0  AnimatableBase__FUN_0033c8b0  [neighbor]
//   0033c90c  AnimatableBase__FUN_0033c90c  [source]
//   0033c928  AnimatableBase__FUN_0033c928  [source]
//   0033c944  AnimatableBase__FUN_0033c944  [source]
//   0033c97c  AnimatableBase__FUN_0033c97c  [source]
//   0033c998  AnimatableBase__FUN_0033c998  [source]
//   0033c9b4  AnimatableBase__FUN_0033c9b4  [source]
//   002eb74e  Background__FUN_002eb74e  [source]
//   002eb774  Background__FUN_002eb774  [neighbor]
//   002eb778  Background__FUN_002eb778  [neighbor]
//   002eb77e  Background__FUN_002eb77e  [neighbor]
//   002eb784  Background__FUN_002eb784  [neighbor]
//   002eb7b0  Background__FUN_002eb7b0  [neighbor]
//   002eb810  Background__FUN_002eb810  [neighbor]
//   002eb8d8  Background__FUN_002eb8d8  [neighbor]
//   002eb950  Background__FUN_002eb950  [neighbor]
//   002ebb24  Background__FUN_002ebb24  [neighbor]
//   002ebd8c  Background__FUN_002ebd8c  [neighbor]
//   002ebed8  Background__FUN_002ebed8  [neighbor]
//   002ebf6e  Background__FUN_002ebf6e  [neighbor]
//   002ec118  Background__FUN_002ec118  [neighbor]
//   002ec1f0  Background__FUN_002ec1f0  [neighbor]
//   002ec332  Background__FUN_002ec332  [neighbor]
//   002ec460  Background__FUN_002ec460  [neighbor]
//   002ec536  Background__FUN_002ec536  [neighbor]
//   002ec864  Background__FUN_002ec864  [neighbor]
//   002ec92c  Background__FUN_002ec92c  [neighbor]
//   002eca48  Background__FUN_002eca48  [source]
//   002ecd60  Background__FUN_002ecd60  [neighbor]
//   002ecdca  Background__FUN_002ecdca  [neighbor]
//   002eceb4  Background__FUN_002eceb4  [neighbor]
//   002ecf00  Background__FUN_002ecf00  [neighbor]
//   002ecf4c  Background__FUN_002ecf4c  [neighbor]
//   002ed19c  Background__FUN_002ed19c  [neighbor]
//   002ed3e8  Background__FUN_002ed3e8  [neighbor]
//   002ed420  Background__FUN_002ed420  [neighbor]
//   002ed464  Background__FUN_002ed464  [source]
//   002ed7c0  Background__FUN_002ed7c0  [source]
//   003651a8  BorderRadiusType__FUN_003651a8  [source]
//   0036543c  CachedProgram__FUN_0036543c  [source]
//   003654bc  CachedProgram__FUN_003654bc  [source]
//   0035a028  CardboardCameraImage__FUN_0035a028  [source]
//   003ed078  CommandBuffer__FUN_003ed078  [source]
//   003ed0f8  CommandBuffer__FUN_003ed0f8  [source]
//   003ed190  CommandBuffer__FUN_003ed190  [source]
//   003cd3ac  ComponentContainer__FUN_003cd3ac  [source]
//   001ec85a  Compositor__FUN_001ec85a  [source]
//   00365d5c  Compositor__FUN_00365d5c  [source]
//   00365e04  Compositor__FUN_00365e04  [neighbor]
//   00365ebe  Compositor__FUN_00365ebe  [neighbor]
//   00365f46  Compositor__FUN_00365f46  [neighbor]
//   00366174  Compositor__FUN_00366174  [neighbor]
//   003662e0  Compositor::BeginFrame  [tag]
//   003663f0  Compositor__FUN_003663f0  [source]
//   00366728  Compositor__FUN_00366728  [neighbor]
//   0036689c  Compositor__FUN_0036689c  [source]
//   00366b90  Compositor__FUN_00366b90  [source]
//   00366c58  Compositor__FUN_00366c58  [source]
//   00366c94  Compositor__FUN_00366c94  [source]
//   00366d9c  Compositor::AddEyeBuffersLayer  [tag]
//   00366ee8  Compositor__FUN_00366ee8  [source]
//   00366f38  Compositor__FUN_00366f38  [neighbor]
//   00366f40  Compositor__FUN_00366f40  [source]
//   00366ff8  Compositor__FUN_00366ff8  [source]
//   00367234  Compositor__FUN_00367234  [neighbor]
//   00367240  Compositor__FUN_00367240  [neighbor]
//   00367258  Compositor::DrawSurfacesToFrameBuffer  [tag]
//   0036742c  Compositor__FUN_0036742c  [neighbor]
//   00367468  Compositor__FUN_00367468  [neighbor]
//   003674a4  Compositor__FUN_003674a4  [neighbor]
//   00367688  Compositor__FUN_00367688  [source]
//   003584f0  CubeUploader::~CubeUploader  [tag]
//   00358570  CubeUploader__FUN_00358570  [neighbor]
//   00358590  CubeUploader__FUN_00358590  [neighbor]
//   00358790  CubeUploader__FUN_00358790  [neighbor]
//   003587dc  CubeUploader__FUN_003587dc  [source]
//   00358c60  DoubleBufferedTextureData__FUN_00358c60  [source]
//   004026f0  DynamicShaderPBR__FUN_004026f0  [source]
//   003ed328  FrameHitchDetector__FUN_003ed328  [source]
//   001a61ac  FrameObjects__FUN_001a61ac  [source]
//   001e7e04  FrameObjects__FUN_001e7e04  [source]
//   0020dcac  FrameObjects__FUN_0020dcac  [source]
//   002149f8  FrameObjects__FUN_002149f8  [source]

// ==== 0033c814  FUN_0033c814  size=92

void FUN_0033c814(int param_1,int param_2,int *param_3)

{
  bool bVar1;
  int *piVar2;
  int *local_c;
  
  if (*(int *)(param_1 + 4) != param_2) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Animation/AnimatableBase.cpp",
                 "Unsupported call to SetPropertyFloat(%d)",param_2);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  bVar1 = *(float *)(param_1 + 0x30) != (float)param_3;
  piVar2 = param_3;
  if (bVar1) {
    piVar2 = *(int **)(param_1 + 0x28);
    *(int **)(param_1 + 0x30) = param_3;
  }
  if (bVar1 && piVar2 != (int *)0x0) {
    local_c = param_3;
    (**(code **)(*piVar2 + 0x18))(piVar2,&local_c);
    return;
  }
  return;
}


// ==== 0033c874  FUN_0033c874  size=54

undefined4 * FUN_0033c874(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[10];
  *param_1 = &PTR_FUN_0033c874_1_00588c58;
  if (param_1 + 6 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_0033c89a;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
LAB_0033c89a:
  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    __wrap__ZdlPv(param_1[4]);
  }
  return param_1;
}


// ==== 0033c8b0  FUN_0033c8b0  size=60

void FUN_0033c8b0(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[10];
  *param_1 = &PTR_FUN_0033c874_1_00588c58;
  if (param_1 + 6 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_0033c8d6;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
LAB_0033c8d6:
  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    __wrap__ZdlPv(param_1[4]);
  }
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 0033c90c  FUN_0033c90c  size=20

void FUN_0033c90c(undefined4 param_1,undefined4 param_2)

{
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Animation/AnimatableBase.cpp",
               "Unsupported call to SetPropertyVector3(%d)",param_2);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0033c928  FUN_0033c928  size=20

void FUN_0033c928(undefined4 param_1,undefined4 param_2)

{
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Animation/AnimatableBase.cpp",
               "Unsupported call to SetPropertyVector4(%d)",param_2);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0033c944  FUN_0033c944  size=20

void FUN_0033c944(undefined4 param_1,undefined4 param_2)

{
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Animation/AnimatableBase.cpp",
               "Unsupported call to SetPropertyQuaternion(%d)",param_2);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0033c97c  FUN_0033c97c  size=18

void FUN_0033c97c(void)

{
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Animation/AnimatableBase.cpp",
               "Unsupported call to GetPropertyVector3(%d)");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0033c998  FUN_0033c998  size=18

void FUN_0033c998(void)

{
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Animation/AnimatableBase.cpp",
               "Unsupported call to GetPropertyVector4(%d)");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0033c9b4  FUN_0033c9b4  size=18

void FUN_0033c9b4(void)

{
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Animation/AnimatableBase.cpp",
               "Unsupported call to GetPropertyQuaternion(%d)");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002eb74e  FUN_002eb74e  size=684

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002eb74e(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float __x;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float local_62c;
  undefined4 local_628;
  undefined4 uStack_624;
  uint uStack_620;
  undefined4 uStack_61c;
  undefined8 local_618;
  longlong local_610;
  undefined8 local_608;
  undefined8 local_600;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  uint uStack_5e0;
  undefined4 uStack_5dc;
  undefined4 local_5d8;
  undefined4 uStack_5d4;
  undefined4 local_5d0;
  uint uStack_5cc;
  undefined8 local_5c8;
  undefined8 local_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined4 local_5a4;
  float local_5a0;
  undefined8 local_59c;
  undefined8 uStack_594;
  undefined4 local_58c;
  float local_588;
  undefined4 local_584;
  undefined4 local_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  undefined4 local_56c;
  undefined4 local_568;
  undefined4 local_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  undefined4 local_554;
  undefined4 local_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 local_540;
  undefined4 local_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 local_52c;
  undefined4 local_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined8 local_518;
  undefined8 uStack_510;
  undefined8 local_508;
  undefined8 uStack_500;
  undefined8 local_4f8;
  undefined8 uStack_4f0;
  undefined1 auStack_4e8 [1192];
  
  if (*(char *)(*(int *)(param_1 + 0x28) + 4) == '\0') {
    return;
  }
  fVar1 = (float)FUN_002eebf0(*(undefined4 *)(param_1 + 0x14));
  iVar2 = *(int *)(param_1 + 0xc);
  iVar6 = *(int *)(iVar2 + 0x20);
  if (iVar6 != 0) {
    iVar4 = *(int *)(iVar6 + 0x60);
    if ((iVar4 == 0) || (iVar5 = ((int *)(iVar6 + 0x60))[*(byte *)(iVar6 + 0x4c) ^ 1], iVar5 == 0))
    {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Environment/Background.cpp","Null swapchain");
      return;
    }
    FUN_003ce070(auStack_4e8,iVar4,iVar5,0,0);
    if (*(int *)(iVar6 + 0x70) == 1) {
      uVar7 = 0;
      uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_53c = 0;
      local_550 = 0;
      local_564 = 0;
      local_568 = 0xbf800000;
      local_52c = 0x3f800000;
      local_540 = 0x3f800000;
      local_554 = 0x3f800000;
      uStack_560 = uVar8;
      uStack_55c = uVar9;
      uStack_558 = uVar10;
      uStack_54c = uVar8;
      uStack_548 = uVar9;
      uStack_544 = uVar10;
      uStack_538 = uVar8;
      uStack_534 = uVar9;
      uStack_530 = uVar10;
      __x = (float)FUN_001a6c6c(&local_528,iVar6 + 0xc);
      sincosf(__x,(float *)0x40490fda,&local_62c);
      local_59c = 0;
      uStack_594 = 0x3f800000;
      local_588 = -local_62c;
      local_56c = 0x3f800000;
      local_584 = 0;
      local_58c = 0;
      local_5a4 = 0;
      local_5a0 = local_62c;
      local_57c = uVar7;
      uStack_578 = uVar8;
      uStack_574 = uVar9;
      uStack_570 = uVar10;
      FUN_001a6c6c(&local_628,&local_528);
      uVar3 = FUN_003ce6b0(auStack_4e8,&local_628,*(float *)(iVar2 + 0x2c) * fVar1);
    }
    else {
      iVar4 = *(int *)(iVar6 + 0x5c);
      if (iVar4 == 7) {
        uStack_620 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_61c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_5d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_5f8 = CONCAT44(uStack_61c,uStack_620);
        local_610 = (ulonglong)uStack_620 << 0x20;
        local_608 = CONCAT44(local_5d8,uStack_61c);
        uStack_624 = 0;
        uStack_5b8 = CONCAT44(uStack_61c,uStack_620);
        local_5d0 = 0;
        local_5c8 = CONCAT44(local_5d8,uStack_61c);
        _uStack_5e0 = CONCAT44(uStack_61c,uStack_620);
        local_600 = 0x3f800000;
        local_618 = CONCAT44(0x3f800000,local_5d8);
        uStack_5b0 = CONCAT44(0x3f800000,local_5d8);
        local_628 = 0x3f800000;
        local_5c0 = 0x3f800000;
        uStack_5d4 = 0x3f800000;
        uStack_5f0 = CONCAT44(0x3f800000,local_5d8);
        uStack_5e8 = 0x3f800000;
        uStack_5cc = uStack_620;
        FUN_001a6c6c(&local_528,iVar6 + 0xc,iVar2 + 0xb0);
        local_618 = local_518;
        local_610 = uStack_510;
        local_608 = local_508;
        local_600 = uStack_500;
        uStack_5f8 = local_4f8;
        uStack_5f0 = uStack_4f0;
        local_628 = local_528;
        uStack_624 = uStack_524;
        uStack_620 = uStack_520;
        uStack_61c = uStack_51c;
        FUN_001a6c6c(&local_528,iVar6 + 0xc,iVar2 + 0xf0);
        local_5d8 = (undefined4)local_518;
        uStack_5d4 = local_518._4_4_;
        local_5d0 = (undefined4)uStack_510;
        uStack_5cc = uStack_510._4_4_;
        local_5c8 = local_508;
        local_5c0 = uStack_500;
        uStack_5b8 = local_4f8;
        uStack_5b0 = uStack_4f0;
        uVar3 = FUN_003ce580(auStack_4e8,*(float *)(iVar2 + 0x2c) * fVar1,&local_628,iVar2 + 0x30);
      }
      else {
        if (iVar4 == 0) {
          iVar4 = 1;
        }
        fVar1 = *(float *)(iVar2 + 0x2c) * fVar1;
        uVar3 = FUN_003ce3f0(auStack_4e8,iVar6 + 0xc,fVar1,fVar1,iVar4);
      }
    }
    if (param_3 != 0) {
      uVar3 = (uint)*(byte *)(param_3 + 0x118);
    }
    if (param_3 != 0 && uVar3 != 0) {
      FUN_002ecf4c(iVar2,auStack_4e8,param_3);
    }
    else {
      local_628 = 0;
      uStack_624 = 0;
      (**(code **)(**(int **)(iVar2 + 0x134) + 0xc))
                (*(int **)(iVar2 + 0x134),auStack_4e8,&local_628,&uStack_624);
      FUN_00366c94(param_2,1,&local_628);
      FUN_00366c94(param_2,1,&uStack_624);
    }
  }
  return;
}


// ==== 002eb774  FUN_002eb774  size=4

void FUN_002eb774(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}


// ==== 002eb778  FUN_002eb778  size=26

void FUN_002eb778(int param_1,undefined4 param_2)

{
  if (*(char *)(*(int *)(param_1 + 0x14) + 0xc) == '\0') {
    return;
  }
  FUN_003ed0f8(param_2,"environmentLoadError background");
  return;
}


// ==== 002eb77e  FUN_002eb77e  size=6

void FUN_002eb77e(int param_1)

{
  FUN_002ee320(*(undefined4 *)(param_1 + 0x28));
  return;
}


// ==== 002eb784  FUN_002eb784  size=44

void FUN_002eb784(int param_1)

{
  uint uVar1;
  bool bVar2;
  
  FUN_002edd5c(*(undefined4 *)(param_1 + 8),param_1 + 0x4c,*(undefined4 *)(param_1 + 4));
  uVar1 = *(uint *)(param_1 + 0x30);
  bVar2 = uVar1 == 0;
  if (bVar2) {
    uVar1 = (uint)*(byte *)(param_1 + 0x24);
  }
  if (bVar2 && uVar1 == 0) {
    FUN_002edfc8(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4));
  }
  *(undefined1 *)(param_1 + 0x58) = 1;
  return;
}


// ==== 002eb7b0  FUN_002eb7b0  size=94

int * FUN_002eb7b0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    iVar3 = param_1[1];
    iVar1 = iVar2;
    if (iVar3 != iVar2) {
      do {
        if (*(int *)(iVar3 + -0x1c) != 0) {
          FUN_00195e6e(iVar3 + -0x1c);
          __wrap__ZdlPv(*(undefined4 *)(iVar3 + -0x1c));
        }
        if ((*(byte *)(iVar3 + -0x28) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar3 + -0x20));
        }
        if ((*(byte *)(iVar3 + -0x60) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar3 + -0x58));
        }
        iVar3 = iVar3 + -0x68;
      } while (iVar2 != iVar3);
      iVar1 = *param_1;
    }
    param_1[1] = iVar2;
    __wrap__ZdlPv(iVar1);
  }
  return param_1;
}


// ==== 002eb810  FUN_002eb810  size=192

void FUN_002eb810(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  
  cVar1 = *param_1;
  cVar2 = *param_2;
  *param_1 = cVar1 != '\0' || cVar2 != '\0';
  if (cVar1 == '\0' && cVar2 == '\0') {
    pbVar6 = (byte *)(param_2 + 4);
  }
  else {
    pbVar6 = (byte *)(param_1 + 4);
    bVar3 = *pbVar6;
    bVar7 = (bVar3 & 1) == 0;
    if (bVar7) {
      bVar3 = bVar3 >> 1;
    }
    uVar4 = (uint)bVar3;
    if (!bVar7) {
      uVar4 = *(uint *)(param_1 + 8);
    }
    if (uVar4 == 0) {
      pbVar6 = (byte *)(param_2 + 4);
    }
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 4),pbVar6);
  if (*param_1 != '\0') {
    pbVar6 = (byte *)(param_1 + 0x10);
    bVar3 = *pbVar6;
    if ((bVar3 & 1) == 0) {
      uVar4 = (uint)(bVar3 >> 1);
    }
    else {
      uVar4 = *(uint *)(param_1 + 0x14);
    }
    if (uVar4 != 0) {
      uVar4 = *(uint *)(param_1 + 0x14);
      if ((bVar3 & 1) == 0) {
        uVar4 = (uint)(bVar3 >> 1);
      }
      if ((uVar4 == 7) &&
         (iVar5 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)pbVar6,0,(char *)0xffffffff,0xcc758), iVar5 == 0)) {
        pbVar6 = (byte *)(param_2 + 0x10);
      }
      goto LAB_002eb888;
    }
  }
  pbVar6 = (byte *)(param_2 + 0x10);
LAB_002eb888:
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0x10),pbVar6);
  if (param_1[0x1c] == '\0') {
    param_1[0x1c] = param_2[0x1c];
    if (param_1 != param_2) {
      FUN_002eb950(param_1 + 0x20,*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24));
    }
    cVar1 = param_1[0x2c];
  }
  else {
    cVar1 = param_1[0x2c];
  }
  if (cVar1 != '\0') {
    return;
  }
  param_1[0x2c] = param_2[0x2c];
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  return;
}


// ==== 002eb8d8  FUN_002eb8d8  size=94

void FUN_002eb8d8(char *param_1,char *param_2)

{
  int unaff_r5;
  basic_string *pbVar1;
  int unaff_r7;
  bool bVar2;
  
  bVar2 = *param_1 != '\0' || *param_2 != '\0';
  *param_1 = bVar2;
  if (bVar2) {
    unaff_r5 = *(int *)(param_2 + 4);
    unaff_r7 = *(int *)(param_2 + 8);
  }
  if (bVar2 && unaff_r5 != unaff_r7) {
    do {
      while (pbVar1 = *(basic_string **)(param_1 + 8), *(basic_string **)(param_1 + 0xc) <= pbVar1)
      {
        FUN_002ebb24(param_1 + 4,unaff_r5);
        unaff_r5 = unaff_r5 + 0xd8;
        if (unaff_r7 == unaff_r5) {
          return;
        }
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(pbVar1);
      FUN_002ebd8c(pbVar1 + 0x10,unaff_r5 + 0x10);
      *(basic_string **)(param_1 + 8) = pbVar1 + 0xd8;
      unaff_r5 = unaff_r5 + 0xd8;
    } while (unaff_r7 != unaff_r5);
  }
  return;
}


// ==== 002eb950  FUN_002eb950  size=410

void FUN_002eb950(undefined4 *param_1,basic_string *param_2,basic_string *param_3)

{
  int iVar1;
  int iVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar4;
  basic_string *pbVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  basic_string *pbVar6;
  uint uVar7;
  
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_1;
  iVar1 = param_1[2];
  uVar7 = ((int)param_3 - (int)param_2 >> 3) * -0x55555555;
  iVar2 = iVar1 - (int)this >> 3;
  if (uVar7 < (uint)(iVar2 * -0x55555555) || uVar7 + iVar2 * 0x55555555 == 0) {
    iVar1 = param_1[1] - (int)this >> 3;
    pbVar6 = param_2;
    pbVar5 = param_3;
    if ((uint)(iVar1 * -0x55555555) <= uVar7 && uVar7 + iVar1 * 0x55555555 != 0) {
      pbVar5 = param_2 + (param_1[1] - (int)this);
    }
    for (; pbVar5 != pbVar6; pbVar6 = pbVar6 + 0x18) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      operator=(this,pbVar6);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      operator=(this + 0xc,pbVar6 + 0xc);
      this = this + 0x18;
    }
    pbVar3 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             param_1[1];
    if ((uint)(iVar1 * -0x55555555) <= uVar7 && uVar7 + iVar1 * 0x55555555 != 0) {
      if (pbVar5 != param_3) {
        pbVar6 = (basic_string *)0x0;
        do {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(pbVar3 + (int)pbVar6);
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(pbVar3 + (int)pbVar6 + 0xc);
          pbVar6 = pbVar6 + 0x18;
        } while (param_3 + (iVar1 * -8 - (int)param_2) != pbVar6);
        pbVar3 = pbVar3 + (int)pbVar6;
      }
      param_1[1] = pbVar3;
      return;
    }
    for (; pbVar3 != this; pbVar3 = pbVar3 + -0x18) {
      if (((byte)pbVar3[-0xc] & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -4));
      }
      if (((byte)pbVar3[-0x18] & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -0x10));
      }
    }
LAB_002ebada:
    param_1[1] = this;
    return;
  }
  if (this != (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0)
  {
    pbVar4 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             param_1[1];
    pbVar3 = this;
    if (pbVar4 != this) {
      do {
        if (((byte)pbVar4[-0xc] & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar4 + -4));
        }
        if (((byte)pbVar4[-0x18] & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar4 + -0x10));
        }
        pbVar4 = pbVar4 + -0x18;
      } while (this != pbVar4);
      pbVar3 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               *param_1;
    }
    param_1[1] = this;
    __wrap__ZdlPv(pbVar3);
    iVar1 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar7 < 0xaaaaaab) {
    iVar1 = iVar1 >> 3;
    if (uVar7 < (uint)(iVar1 * 0x55555556) || uVar7 + iVar1 * -0x55555556 == 0) {
      uVar7 = iVar1 * 0x55555556;
    }
    if (0x5555554 < (uint)(iVar1 * -0x55555555)) {
      uVar7 = 0xaaaaaaa;
    }
    if (uVar7 < 0xaaaaaab) {
      this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             __wrap__Znwj(uVar7 * 0x18);
      *param_1 = this;
      param_1[1] = this;
      param_1[2] = this + uVar7 * 0x18;
      for (; param_2 != param_3; param_2 = param_2 + 0x18) {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(this);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(this + 0xc);
        this = this + 0x18;
      }
      goto LAB_002ebada;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__vector_base_common<true>::__throw_length_error();
}


// ==== 002ebb24  FUN_002ebb24  size=572

void FUN_002ebb24(int *param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  basic_string *pbVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  iVar3 = param_1[1] - *param_1 >> 3;
  uVar6 = iVar3 * 0x684bda13 + 1;
  if (0x12f684b < uVar6) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar5 = param_1[2] - *param_1 >> 3;
  if (uVar6 <= (uint)(iVar5 * -0x2f684bda)) {
    uVar6 = iVar5 * -0x2f684bda;
  }
  if (0x97b424 < (uint)(iVar5 * 0x684bda13)) {
    uVar6 = 0x12f684b;
  }
  if (uVar6 == 0) {
    iVar5 = 0;
  }
  else {
    if (0x12f684b < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar5 = __wrap__Znwj(uVar6 * 0xd8);
  }
  pbVar10 = (basic_string *)(iVar3 * 8 + iVar5);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar10);
  FUN_002ebd8c(pbVar10 + 0x10,param_2 + 0x10);
  iVar5 = uVar6 * 0xd8 + iVar5;
  pbVar8 = (byte *)*param_1;
  pbVar9 = (byte *)param_1[1];
  if (pbVar9 == pbVar8) {
    *param_1 = (int)pbVar10;
    param_1[1] = (int)(pbVar10 + 0xd8);
    param_1[2] = iVar5;
  }
  else {
    iVar3 = 0;
    do {
      uVar11 = *(undefined8 *)(pbVar9 + iVar3 + -0xd8);
      *(undefined4 *)(pbVar10 + iVar3 + -0xd0) = *(undefined4 *)(pbVar9 + iVar3 + -0xd0);
      *(undefined8 *)(pbVar10 + iVar3 + -0xd8) = uVar11;
      uVar4 = *(undefined4 *)(pbVar9 + iVar3 + -0xc0);
      uVar11 = *(undefined8 *)(pbVar9 + iVar3 + -200);
      pbVar1 = pbVar9 + iVar3 + -0xd8;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar9 + iVar3 + -0xd4;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar9 + iVar3 + -0xd0;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      *(undefined4 *)(pbVar10 + iVar3 + -0xc0) = uVar4;
      *(undefined8 *)(pbVar10 + iVar3 + -200) = uVar11;
      pbVar1 = pbVar9 + iVar3 + -200;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar9 + iVar3 + -0xc4;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar9 + iVar3 + -0xc0;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      memcpy(pbVar10 + iVar3 + -0xbc,pbVar9 + iVar3 + -0xbc,0x44);
      uVar11 = *(undefined8 *)(pbVar9 + iVar3 + -0x78);
      iVar7 = iVar3 + -0xd8;
      *(undefined4 *)(pbVar10 + iVar3 + -0x70) = *(undefined4 *)(pbVar9 + iVar3 + -0x70);
      *(undefined8 *)(pbVar10 + iVar3 + -0x78) = uVar11;
      uVar11 = *(undefined8 *)(pbVar9 + iVar3 + -0x6c);
      uVar4 = *(undefined4 *)(pbVar9 + iVar3 + -100);
      pbVar1 = pbVar9 + iVar3 + -0x78;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar9 + iVar3 + -0x74;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar9 + iVar3 + -0x70;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      *(undefined4 *)(pbVar10 + iVar3 + -100) = uVar4;
      *(undefined8 *)(pbVar10 + iVar3 + -0x6c) = uVar11;
      uVar11 = *(undefined8 *)(pbVar9 + iVar3 + -0x60);
      uVar4 = *(undefined4 *)(pbVar9 + iVar3 + -0x58);
      pbVar1 = pbVar9 + iVar3 + -0x6c;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar9 + iVar3 + -0x68;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar9 + iVar3 + -100;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      *(undefined4 *)(pbVar10 + iVar3 + -0x58) = uVar4;
      *(undefined8 *)(pbVar10 + iVar3 + -0x60) = uVar11;
      bVar2 = pbVar9[iVar3 + -0x50];
      pbVar1 = pbVar9 + iVar3 + -0x58;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar9 + iVar3 + -0x60;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar9 + iVar3 + -0x5c;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar10[iVar3 + -0x50] = bVar2;
      uVar11 = *(undefined8 *)(pbVar9 + iVar3 + -0x4c);
      *(undefined4 *)(pbVar10 + iVar3 + -0x44) = *(undefined4 *)(pbVar9 + iVar3 + -0x44);
      *(undefined8 *)(pbVar10 + iVar3 + -0x4c) = uVar11;
      uVar11 = *(undefined8 *)(pbVar9 + iVar3 + -0x34);
      uVar12 = *(undefined8 *)(pbVar9 + iVar3 + -0x2c);
      uVar13 = *(undefined8 *)(pbVar9 + iVar3 + -0x40);
      uVar14 = *(undefined8 *)(pbVar9 + iVar3 + -0x38);
      pbVar1 = pbVar9 + iVar3 + -0x4c;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar9 + iVar3 + -0x48;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar9 + iVar3 + -0x44;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      *(undefined8 *)(pbVar10 + iVar3 + -0x34) = uVar11;
      *(undefined8 *)(pbVar10 + iVar3 + -0x2c) = uVar12;
      *(undefined8 *)(pbVar10 + iVar3 + -0x40) = uVar13;
      *(undefined8 *)(pbVar10 + iVar3 + -0x38) = uVar14;
      pbVar10[iVar3 + -0x20] = pbVar9[iVar3 + -0x20];
      *(undefined4 *)(pbVar10 + iVar3 + -0x1c) = 0;
      *(undefined4 *)(pbVar10 + iVar3 + -0x18) = 0;
      *(undefined4 *)(pbVar10 + iVar3 + -0x14) = 0;
      *(undefined4 *)(pbVar10 + iVar3 + -0x1c) = *(undefined4 *)(pbVar9 + iVar3 + -0x1c);
      *(undefined4 *)(pbVar10 + iVar3 + -0x18) = *(undefined4 *)(pbVar9 + iVar3 + -0x18);
      *(undefined4 *)(pbVar10 + iVar3 + -0x14) = *(undefined4 *)(pbVar9 + iVar3 + -0x14);
      bVar2 = pbVar9[iVar3 + -0x10];
      pbVar1 = pbVar9 + iVar3 + -0x1c;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar9 + iVar3 + -0x18;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar9 + iVar3 + -0x14;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      *(undefined4 *)(pbVar10 + iVar3 + -0xc) = 0;
      *(undefined4 *)(pbVar10 + iVar3 + -8) = 0;
      *(undefined4 *)(pbVar10 + iVar3 + -4) = 0;
      pbVar10[iVar3 + -0x10] = bVar2;
      *(undefined4 *)(pbVar10 + iVar3 + -0xc) = *(undefined4 *)(pbVar9 + iVar3 + -0xc);
      *(undefined4 *)(pbVar10 + iVar3 + -8) = *(undefined4 *)(pbVar9 + iVar3 + -8);
      *(undefined4 *)(pbVar10 + iVar3 + -4) = *(undefined4 *)(pbVar9 + iVar3 + -4);
      pbVar1 = pbVar9 + iVar3 + -0xc;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar9 + iVar3 + -8;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar9 + iVar3 + -4;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      iVar3 = iVar7;
    } while ((int)pbVar8 - (int)pbVar9 != iVar7);
    pbVar8 = (byte *)*param_1;
    pbVar9 = (byte *)param_1[1];
    *param_1 = (int)(pbVar10 + iVar7);
    param_1[1] = (int)(pbVar10 + 0xd8);
    param_1[2] = iVar5;
    while (pbVar1 = pbVar9, pbVar1 != pbVar8) {
      FUN_00195134(pbVar1 + -200);
      pbVar9 = pbVar1 + -0xd8;
      if ((*pbVar9 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -0xd0));
      }
    }
  }
  if (pbVar8 == (byte *)0x0) {
    return;
  }
  __wrap__ZdlPv(pbVar8);
  return;
}


// ==== 002ebd8c  FUN_002ebd8c  size=172

basic_string * FUN_002ebd8c(basic_string *param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  iVar1 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(param_1);
  memcpy((void *)(iVar1 + 0xc),(void *)(param_2 + 0xc),0x44);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1 + 0x50);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1 + 0x5c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1 + 0x68);
  param_1[0x78] = *(undefined1 *)(param_2 + 0x78);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1 + 0x7c);
  uVar2 = *(undefined8 *)(param_2 + 0x88);
  uVar3 = *(undefined8 *)(param_2 + 0x90);
  uVar4 = *(undefined8 *)(param_2 + 0x9c);
  *(undefined8 *)(param_1 + 0x94) = *(undefined8 *)(param_2 + 0x94);
  *(undefined8 *)(param_1 + 0x9c) = uVar4;
  *(undefined8 *)(param_1 + 0x88) = uVar2;
  *(undefined8 *)(param_1 + 0x90) = uVar3;
  param_1[0xa8] = *(undefined1 *)(param_2 + 0xa8);
  FUN_002e6a74(param_1 + 0xac,param_2 + 0xac);
  param_1[0xb8] = *(undefined1 *)(param_2 + 0xb8);
  FUN_002ebed8(param_1 + 0xbc,param_2 + 0xbc);
  return param_1;
}


// ==== 002ebed8  FUN_002ebed8  size=92

undefined4 * FUN_002ebed8(undefined4 *param_1,int *param_2)

{
  basic_string *pbVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar3 = param_2[1] - *param_2;
  if (iVar3 != 0) {
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    pbVar1 = (basic_string *)__wrap__Znwj(iVar3);
    *param_1 = pbVar1;
    param_1[1] = pbVar1;
    param_1[2] = pbVar1 + (iVar3 >> 4) * 0x10;
    iVar2 = param_2[1];
    for (iVar3 = *param_2; iVar3 != iVar2; iVar3 = iVar3 + 0x10) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(pbVar1);
      pbVar1[0xc] = *(undefined1 *)(iVar3 + 0xc);
      pbVar1 = pbVar1 + 0x10;
    }
    param_1[1] = pbVar1;
  }
  return param_1;
}


// ==== 002ebf6e  FUN_002ebf6e  size=426

bool FUN_002ebf6e(char *param_1,char *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  char *__s2;
  byte *__s2_00;
  size_t sVar6;
  int iVar7;
  char *pcVar8;
  uint *puVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  
  if ((*param_1 == *param_2) && (param_1[0xc0] == param_2[0xc0])) {
    bVar1 = param_1[0xc4];
    bVar2 = param_2[0xc4];
    sVar6 = *(size_t *)(param_1 + 200);
    uVar5 = *(uint *)(param_2 + 200);
    if ((bVar1 & 1) == 0) {
      sVar6 = (size_t)(bVar1 >> 1);
    }
    if ((bVar2 & 1) == 0) {
      uVar5 = (uint)(bVar2 >> 1);
    }
    if (sVar6 == uVar5) {
      __s2 = *(char **)(param_2 + 0xcc);
      pcVar8 = param_1 + 0xc5;
      if ((bVar2 & 1) == 0) {
        __s2 = param_2 + 0xc5;
      }
      if ((bVar1 & 1) == 0) {
        if (sVar6 != 0) {
          uVar5 = (uint)(bVar1 >> 1);
          do {
            if (*pcVar8 != *__s2) {
              return false;
            }
            __s2 = __s2 + 1;
            pcVar8 = pcVar8 + 1;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
      }
      else if ((sVar6 != 0) && (iVar4 = memcmp(*(void **)(param_1 + 0xcc),__s2,sVar6), iVar4 != 0))
      {
        return false;
      }
      if ((((*(float *)(param_1 + 0xd0) == *(float *)(param_2 + 0xd0)) &&
           (iVar4 = FUN_002ec118(param_1 + 4,param_2 + 4), iVar4 != 0)) &&
          (iVar4 = FUN_002ec1f0(param_1 + 0x68,param_2 + 0x68), iVar4 != 0)) &&
         (param_1[0xa0] == param_2[0xa0])) {
        pbVar13 = *(byte **)(param_2 + 0xa4);
        pbVar10 = *(byte **)(param_1 + 0xa4);
        pbVar12 = *(byte **)(param_1 + 0xa8);
        if ((int)pbVar12 - (int)pbVar10 == *(int *)(param_2 + 0xa8) - (int)pbVar13) {
          for (; pbVar10 != pbVar12; pbVar10 = pbVar10 + 0xd8) {
            bVar1 = *pbVar10;
            bVar2 = *pbVar13;
            sVar6 = *(size_t *)(pbVar10 + 4);
            uVar5 = *(uint *)(pbVar13 + 4);
            if ((bVar1 & 1) == 0) {
              sVar6 = (size_t)(bVar1 >> 1);
            }
            if ((bVar2 & 1) == 0) {
              uVar5 = (uint)(bVar2 >> 1);
            }
            if (sVar6 != uVar5) {
              return false;
            }
            __s2_00 = *(byte **)(pbVar13 + 8);
            if ((bVar2 & 1) == 0) {
              __s2_00 = pbVar13 + 1;
            }
            if ((bVar1 & 1) == 0) {
              if (sVar6 != 0) {
                uVar5 = 0;
                do {
                  if (pbVar10[uVar5 + 1] != __s2_00[uVar5]) {
                    return false;
                  }
                  uVar5 = uVar5 + 1;
                } while (bVar1 >> 1 != uVar5);
              }
            }
            else if ((sVar6 != 0) &&
                    (iVar4 = memcmp(*(void **)(pbVar10 + 8),__s2_00,sVar6), iVar4 != 0)) {
              return false;
            }
            iVar4 = FUN_002ec536(pbVar10 + 0x10,pbVar13 + 0x10);
            if (iVar4 == 0) {
              return false;
            }
            pbVar13 = pbVar13 + 0xd8;
          }
          if (param_1[0xb0] == param_2[0xb0]) {
            iVar4 = *(int *)(param_1 + 0xb4);
            iVar7 = *(int *)(param_1 + 0xb8);
            if (iVar7 - iVar4 == *(int *)(param_2 + 0xb8) - *(int *)(param_2 + 0xb4)) {
              if (iVar4 == iVar7) {
                return true;
              }
              puVar9 = (uint *)(*(int *)(param_2 + 0xb4) + 0x60);
              do {
                uVar11 = puVar9[1] ^ *(uint *)(iVar4 + 100);
                uVar5 = *puVar9 ^ *(uint *)(iVar4 + 0x60);
                bVar3 = uVar5 == 0 && uVar11 == 0;
                if (uVar5 != 0 || uVar11 != 0) {
                  return bVar3;
                }
                iVar4 = iVar4 + 0x68;
                puVar9 = puVar9 + 0x1a;
              } while (iVar7 != iVar4);
              return bVar3;
            }
          }
        }
      }
    }
  }
  return false;
}


// ==== 002ec118  FUN_002ec118  size=216

undefined4 FUN_002ec118(char *param_1,char *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *__s2;
  size_t __n;
  char *pcVar6;
  
  if (*param_1 == *param_2) {
    bVar1 = param_1[4];
    bVar2 = param_2[4];
    __n = *(size_t *)(param_1 + 8);
    uVar5 = *(uint *)(param_2 + 8);
    if ((bVar1 & 1) == 0) {
      __n = (size_t)(bVar1 >> 1);
    }
    if ((bVar2 & 1) == 0) {
      uVar5 = (uint)(bVar2 >> 1);
    }
    if (__n == uVar5) {
      __s2 = *(char **)(param_2 + 0xc);
      pcVar6 = param_1 + 5;
      if ((bVar2 & 1) == 0) {
        __s2 = param_2 + 5;
      }
      if ((bVar1 & 1) == 0) {
        if (__n != 0) {
          uVar5 = (uint)(bVar1 >> 1);
          do {
            if (*pcVar6 != *__s2) {
              return 0;
            }
            __s2 = __s2 + 1;
            pcVar6 = pcVar6 + 1;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
      }
      else if ((__n != 0) && (iVar3 = memcmp(*(void **)(param_1 + 0xc),__s2,__n), iVar3 != 0)) {
        return 0;
      }
      if ((((*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10)) &&
           (param_1[0x14] == param_2[0x14])) && (param_1[0x15] == param_2[0x15])) &&
         ((iVar3 = FUN_002ec332(param_1 + 0x18,param_2 + 0x18), iVar3 == 0 &&
          (param_1[0x58] == param_2[0x58])))) {
        uVar4 = 0;
        if ((*(float *)(param_1 + 0x5c) == *(float *)(param_2 + 0x5c)) &&
           (*(float *)(param_1 + 0x60) == *(float *)(param_2 + 0x60))) {
          uVar4 = 1;
        }
        return uVar4;
      }
    }
  }
  return 0;
}


// ==== 002ec1f0  FUN_002ec1f0  size=266

undefined4 FUN_002ec1f0(char *param_1,char *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  size_t sVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  if (*param_1 == *param_2) {
    bVar1 = param_1[4];
    bVar2 = param_2[4];
    sVar7 = *(size_t *)(param_1 + 8);
    uVar5 = *(uint *)(param_2 + 8);
    if ((bVar1 & 1) == 0) {
      sVar7 = (size_t)(bVar1 >> 1);
    }
    if ((bVar2 & 1) == 0) {
      uVar5 = (uint)(bVar2 >> 1);
    }
    if (sVar7 == uVar5) {
      pcVar6 = *(char **)(param_2 + 0xc);
      pcVar8 = param_1 + 5;
      if ((bVar2 & 1) == 0) {
        pcVar6 = param_2 + 5;
      }
      if ((bVar1 & 1) == 0) {
        if (sVar7 != 0) {
          uVar5 = (uint)(bVar1 >> 1);
          do {
            if (*pcVar8 != *pcVar6) {
              return 0;
            }
            pcVar6 = pcVar6 + 1;
            pcVar8 = pcVar8 + 1;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
      }
      else if ((sVar7 != 0) && (iVar9 = memcmp(*(void **)(param_1 + 0xc),pcVar6,sVar7), iVar9 != 0))
      {
        return 0;
      }
      bVar1 = param_1[0x10];
      bVar2 = param_2[0x10];
      sVar7 = *(size_t *)(param_1 + 0x14);
      uVar5 = *(uint *)(param_2 + 0x14);
      if ((bVar1 & 1) == 0) {
        sVar7 = (size_t)(bVar1 >> 1);
      }
      if ((bVar2 & 1) == 0) {
        uVar5 = (uint)(bVar2 >> 1);
      }
      if (sVar7 == uVar5) {
        pcVar6 = *(char **)(param_2 + 0x18);
        pcVar8 = param_1 + 0x11;
        if ((bVar2 & 1) == 0) {
          pcVar6 = param_2 + 0x11;
        }
        if ((bVar1 & 1) == 0) {
          if (sVar7 != 0) {
            uVar5 = (uint)(bVar1 >> 1);
            do {
              if (*pcVar8 != *pcVar6) {
                return 0;
              }
              pcVar6 = pcVar6 + 1;
              pcVar8 = pcVar8 + 1;
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
          }
        }
        else if ((sVar7 != 0) &&
                (iVar9 = memcmp(*(void **)(param_1 + 0x18),pcVar6,sVar7), iVar9 != 0)) {
          return 0;
        }
        if (param_1[0x1c] == param_2[0x1c]) {
          iVar9 = *(int *)(param_2 + 0x20);
          iVar10 = *(int *)(param_1 + 0x20);
          iVar11 = *(int *)(param_1 + 0x24);
          if (iVar11 - iVar10 == *(int *)(param_2 + 0x24) - iVar9) {
            for (; iVar10 != iVar11; iVar10 = iVar10 + 0x18) {
              iVar3 = FUN_002ec460(iVar10,iVar9);
              if (iVar3 == 0) {
                return 0;
              }
              iVar9 = iVar9 + 0x18;
            }
            if (param_1[0x2c] == param_2[0x2c]) {
              uVar4 = 0;
              if ((*(float *)(param_1 + 0x30) == *(float *)(param_2 + 0x30)) &&
                 (*(float *)(param_1 + 0x34) == *(float *)(param_2 + 0x34))) {
                uVar4 = 1;
              }
              return uVar4;
            }
          }
        }
      }
    }
  }
  return 0;
}


// ==== 002ec332  FUN_002ec332  size=302

bool FUN_002ec332(float *param_1,float *param_2)

{
  if (((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
      (((param_1[3] == param_2[3] && (param_1[4] == param_2[4])) &&
       ((param_1[5] == param_2[5] && ((param_1[6] == param_2[6] && (param_1[7] == param_2[7]))))))))
     && ((param_1[8] == param_2[8] &&
         (((((param_1[9] == param_2[9] && (param_1[10] == param_2[10])) &&
            (param_1[0xb] == param_2[0xb])) &&
           ((param_1[0xc] == param_2[0xc] && (param_1[0xd] == param_2[0xd])))) &&
          (param_1[0xe] == param_2[0xe])))))) {
    return param_1[0xf] != param_2[0xf];
  }
  return true;
}


// ==== 002ec460  FUN_002ec460  size=214

bool FUN_002ec460(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  size_t sVar6;
  byte *pbVar7;
  
  bVar1 = *param_1;
  sVar6 = *(size_t *)(param_1 + 4);
  uVar3 = *(uint *)(param_2 + 4);
  bVar2 = *param_2;
  if ((bVar1 & 1) == 0) {
    sVar6 = (size_t)(bVar1 >> 1);
  }
  if ((bVar2 & 1) == 0) {
    uVar3 = (uint)(bVar2 >> 1);
  }
  if (sVar6 == uVar3) {
    pbVar5 = *(byte **)(param_2 + 8);
    if ((bVar2 & 1) == 0) {
      pbVar5 = param_2 + 1;
    }
    if ((bVar1 & 1) == 0) {
      if (sVar6 != 0) {
        uVar3 = (uint)(bVar1 >> 1);
        pbVar7 = param_1;
        do {
          pbVar7 = pbVar7 + 1;
          if (*pbVar7 != *pbVar5) {
            return false;
          }
          pbVar5 = pbVar5 + 1;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
    }
    else if ((sVar6 != 0) && (iVar4 = memcmp(*(void **)(param_1 + 8),pbVar5,sVar6), iVar4 != 0)) {
      return false;
    }
    bVar1 = param_1[0xc];
    bVar2 = param_2[0xc];
    sVar6 = *(size_t *)(param_1 + 0x10);
    uVar3 = *(uint *)(param_2 + 0x10);
    if ((bVar1 & 1) == 0) {
      sVar6 = (size_t)(bVar1 >> 1);
    }
    if ((bVar2 & 1) == 0) {
      uVar3 = (uint)(bVar2 >> 1);
    }
    if (sVar6 == uVar3) {
      pbVar5 = *(byte **)(param_2 + 0x14);
      pbVar7 = param_1 + 0xd;
      if ((bVar2 & 1) == 0) {
        pbVar5 = param_2 + 0xd;
      }
      if ((bVar1 & 1) == 0) {
        if (sVar6 != 0) {
          uVar3 = (uint)(bVar1 >> 1);
          do {
            bVar1 = *pbVar5;
            bVar2 = *pbVar7;
            if (bVar2 != bVar1) {
              return bVar2 == bVar1;
            }
            pbVar5 = pbVar5 + 1;
            pbVar7 = pbVar7 + 1;
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
          return bVar2 == bVar1;
        }
      }
      else if (sVar6 != 0) {
        iVar4 = memcmp(*(void **)(param_1 + 0x14),pbVar5,sVar6);
        return iVar4 == 0;
      }
      return true;
    }
  }
  return false;
}


// ==== 002ec536  FUN_002ec536  size=814

undefined4 FUN_002ec536(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte *__s2;
  size_t sVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  
  bVar1 = *param_1;
  sVar8 = *(size_t *)(param_1 + 4);
  uVar3 = *(uint *)(param_2 + 4);
  bVar2 = *param_2;
  if ((bVar1 & 1) == 0) {
    sVar8 = (size_t)(bVar1 >> 1);
  }
  if ((bVar2 & 1) == 0) {
    uVar3 = (uint)(bVar2 >> 1);
  }
  if (sVar8 == uVar3) {
    pbVar7 = *(byte **)(param_2 + 8);
    if ((bVar2 & 1) == 0) {
      pbVar7 = param_2 + 1;
    }
    if ((bVar1 & 1) == 0) {
      if (sVar8 != 0) {
        uVar3 = (uint)(bVar1 >> 1);
        pbVar9 = param_1;
        do {
          pbVar9 = pbVar9 + 1;
          if (*pbVar9 != *pbVar7) {
            return 0;
          }
          pbVar7 = pbVar7 + 1;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
    }
    else if ((sVar8 != 0) && (iVar4 = memcmp(*(void **)(param_1 + 8),pbVar7,sVar8), iVar4 != 0)) {
      return 0;
    }
    iVar4 = FUN_002ec332(param_1 + 0xc,param_2 + 0xc);
    if ((iVar4 == 0) && (*(int *)(param_1 + 0x4c) == *(int *)(param_2 + 0x4c))) {
      bVar1 = param_1[0x50];
      bVar2 = param_2[0x50];
      sVar8 = *(size_t *)(param_1 + 0x54);
      uVar3 = *(uint *)(param_2 + 0x54);
      if ((bVar1 & 1) == 0) {
        sVar8 = (size_t)(bVar1 >> 1);
      }
      if ((bVar2 & 1) == 0) {
        uVar3 = (uint)(bVar2 >> 1);
      }
      if (sVar8 == uVar3) {
        pbVar7 = *(byte **)(param_2 + 0x58);
        pbVar9 = param_1 + 0x51;
        if ((bVar2 & 1) == 0) {
          pbVar7 = param_2 + 0x51;
        }
        if ((bVar1 & 1) == 0) {
          if (sVar8 != 0) {
            uVar3 = (uint)(bVar1 >> 1);
            do {
              if (*pbVar9 != *pbVar7) {
                return 0;
              }
              pbVar7 = pbVar7 + 1;
              pbVar9 = pbVar9 + 1;
              uVar3 = uVar3 - 1;
            } while (uVar3 != 0);
          }
        }
        else if ((sVar8 != 0) &&
                (iVar4 = memcmp(*(void **)(param_1 + 0x58),pbVar7,sVar8), iVar4 != 0)) {
          return 0;
        }
        bVar1 = param_1[0x5c];
        bVar2 = param_2[0x5c];
        sVar8 = *(size_t *)(param_1 + 0x60);
        uVar3 = *(uint *)(param_2 + 0x60);
        if ((bVar1 & 1) == 0) {
          sVar8 = (size_t)(bVar1 >> 1);
        }
        if ((bVar2 & 1) == 0) {
          uVar3 = (uint)(bVar2 >> 1);
        }
        if (sVar8 == uVar3) {
          pbVar7 = *(byte **)(param_2 + 100);
          pbVar9 = param_1 + 0x5d;
          if ((bVar2 & 1) == 0) {
            pbVar7 = param_2 + 0x5d;
          }
          if ((bVar1 & 1) == 0) {
            if (sVar8 != 0) {
              uVar3 = (uint)(bVar1 >> 1);
              do {
                if (*pbVar9 != *pbVar7) {
                  return 0;
                }
                pbVar7 = pbVar7 + 1;
                pbVar9 = pbVar9 + 1;
                uVar3 = uVar3 - 1;
              } while (uVar3 != 0);
            }
          }
          else if ((sVar8 != 0) &&
                  (iVar4 = memcmp(*(void **)(param_1 + 100),pbVar7,sVar8), iVar4 != 0)) {
            return 0;
          }
          bVar1 = param_1[0x68];
          bVar2 = param_2[0x68];
          sVar8 = *(size_t *)(param_1 + 0x6c);
          uVar3 = *(uint *)(param_2 + 0x6c);
          if ((bVar1 & 1) == 0) {
            sVar8 = (size_t)(bVar1 >> 1);
          }
          if ((bVar2 & 1) == 0) {
            uVar3 = (uint)(bVar2 >> 1);
          }
          if (sVar8 == uVar3) {
            pbVar7 = *(byte **)(param_2 + 0x70);
            pbVar9 = param_1 + 0x69;
            if ((bVar2 & 1) == 0) {
              pbVar7 = param_2 + 0x69;
            }
            if ((bVar1 & 1) == 0) {
              if (sVar8 != 0) {
                uVar3 = (uint)(bVar1 >> 1);
                do {
                  if (*pbVar9 != *pbVar7) {
                    return 0;
                  }
                  pbVar7 = pbVar7 + 1;
                  pbVar9 = pbVar9 + 1;
                  uVar3 = uVar3 - 1;
                } while (uVar3 != 0);
              }
            }
            else if ((sVar8 != 0) &&
                    (iVar4 = memcmp(*(void **)(param_1 + 0x70),pbVar7,sVar8), iVar4 != 0)) {
              return 0;
            }
            if (param_1[0x78] == param_2[0x78]) {
              bVar1 = param_1[0x7c];
              bVar2 = param_2[0x7c];
              sVar8 = *(size_t *)(param_1 + 0x80);
              uVar3 = *(uint *)(param_2 + 0x80);
              if ((bVar1 & 1) == 0) {
                sVar8 = (size_t)(bVar1 >> 1);
              }
              if ((bVar2 & 1) == 0) {
                uVar3 = (uint)(bVar2 >> 1);
              }
              if (sVar8 == uVar3) {
                pbVar7 = *(byte **)(param_2 + 0x84);
                pbVar9 = param_1 + 0x7d;
                if ((bVar2 & 1) == 0) {
                  pbVar7 = param_2 + 0x7d;
                }
                if ((bVar1 & 1) == 0) {
                  if (sVar8 != 0) {
                    uVar3 = (uint)(bVar1 >> 1);
                    do {
                      if (*pbVar9 != *pbVar7) {
                        return 0;
                      }
                      pbVar7 = pbVar7 + 1;
                      pbVar9 = pbVar9 + 1;
                      uVar3 = uVar3 - 1;
                    } while (uVar3 != 0);
                  }
                }
                else if ((sVar8 != 0) &&
                        (iVar4 = memcmp(*(void **)(param_1 + 0x84),pbVar7,sVar8), iVar4 != 0)) {
                  return 0;
                }
                uVar5 = *(uint *)(param_2 + 0x88);
                uVar3 = *(uint *)(param_1 + 0x88);
                if ((((uVar3 == uVar5) &&
                     (*(double *)(param_1 + 0x90) == *(double *)(param_2 + 0x90))) &&
                    (*(float *)(param_1 + 0x98) == *(float *)(param_2 + 0x98))) &&
                   (*(float *)(param_1 + 0x9c) == *(float *)(param_2 + 0x9c))) {
                  if (*(float *)(param_1 + 0xa0) == *(float *)(param_2 + 0xa0)) {
                    uVar5 = (uint)param_2[0xa8];
                    uVar3 = (uint)param_1[0xa8];
                  }
                  if (*(float *)(param_1 + 0xa0) == *(float *)(param_2 + 0xa0) && uVar3 == uVar5) {
                    iVar4 = *(int *)(param_2 + 0xac);
                    iVar10 = *(int *)(param_1 + 0xac);
                    iVar11 = *(int *)(param_1 + 0xb0);
                    if (iVar11 - iVar10 == *(int *)(param_2 + 0xb0) - iVar4) {
                      for (; iVar10 != iVar11; iVar10 = iVar10 + 0x18) {
                        iVar6 = FUN_002ec460(iVar10,iVar4);
                        if (iVar6 == 0) {
                          return 0;
                        }
                        iVar4 = iVar4 + 0x18;
                      }
                      if (param_1[0xb8] == param_2[0xb8]) {
                        pbVar9 = *(byte **)(param_2 + 0xbc);
                        pbVar7 = *(byte **)(param_1 + 0xbc);
                        pbVar12 = *(byte **)(param_1 + 0xc0);
                        if ((int)pbVar12 - (int)pbVar7 == *(int *)(param_2 + 0xc0) - (int)pbVar9) {
                          if (pbVar7 == pbVar12) {
                            return 1;
                          }
                          while( true ) {
                            bVar1 = *pbVar7;
                            bVar2 = *pbVar9;
                            sVar8 = *(size_t *)(pbVar7 + 4);
                            uVar3 = *(uint *)(pbVar9 + 4);
                            if ((bVar1 & 1) == 0) {
                              sVar8 = (size_t)(bVar1 >> 1);
                            }
                            if ((bVar2 & 1) == 0) {
                              uVar3 = (uint)(bVar2 >> 1);
                            }
                            if (sVar8 != uVar3) break;
                            __s2 = *(byte **)(pbVar9 + 8);
                            if ((bVar2 & 1) == 0) {
                              __s2 = pbVar9 + 1;
                            }
                            if ((bVar1 & 1) == 0) {
                              if (sVar8 != 0) {
                                uVar3 = 0;
                                do {
                                  if (pbVar7[uVar3 + 1] != __s2[uVar3]) {
                                    return 0;
                                  }
                                  uVar3 = uVar3 + 1;
                                } while (bVar1 >> 1 != uVar3);
                              }
                            }
                            else if ((sVar8 != 0) &&
                                    (iVar4 = memcmp(*(void **)(pbVar7 + 8),__s2,sVar8), iVar4 != 0))
                            {
                              return 0;
                            }
                            if (pbVar7[0xc] != pbVar9[0xc]) {
                              return 0;
                            }
                            pbVar7 = pbVar7 + 0x10;
                            pbVar9 = pbVar9 + 0x10;
                            if (pbVar7 == pbVar12) {
                              return 1;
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
  return 0;
}


// ==== 002ec864  FUN_002ec864  size=118

undefined4 * FUN_002ec864(undefined4 *param_1,int *param_2)

{
  basic_string *pbVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    iVar2 = param_2[1] - *param_2 >> 3;
    if (0x12f684b < (uint)(iVar2 * 0x684bda13)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    pbVar1 = (basic_string *)__wrap__Znwj();
    *param_1 = pbVar1;
    param_1[1] = pbVar1;
    param_1[2] = pbVar1 + iVar2 * 8;
    iVar3 = param_2[1];
    for (iVar2 = *param_2; iVar2 != iVar3; iVar2 = iVar2 + 0xd8) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(pbVar1);
      FUN_002ebd8c(pbVar1 + 0x10,iVar2 + 0x10);
      pbVar1 = pbVar1 + 0xd8;
    }
    param_1[1] = pbVar1;
  }
  return param_1;
}


// ==== 002ec92c  FUN_002ec92c  size=226

int * FUN_002ec92c(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    iVar2 = param_2[1] - *param_2 >> 3;
    if (0x2762762 < (uint)(iVar2 * -0x3b13b13b)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar1 = __wrap__Znwj();
    *param_1 = iVar1;
    param_1[1] = iVar1;
    param_1[2] = iVar2 * 8 + iVar1;
    iVar2 = *param_2;
    iVar6 = param_2[1];
    if (iVar2 != iVar6) {
      iVar3 = 0;
      do {
        iVar4 = iVar2 + iVar3;
        iVar5 = iVar1 + iVar3;
        *(undefined4 *)(iVar1 + iVar3) = *(undefined4 *)(iVar2 + iVar3);
        *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar4 + 4);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string((basic_string *)(iVar5 + 8));
        uVar7 = *(undefined8 *)(iVar4 + 0x24);
        uVar8 = *(undefined8 *)(iVar4 + 0x2c);
        uVar9 = *(undefined8 *)(iVar4 + 0x14);
        uVar10 = *(undefined8 *)(iVar4 + 0x1c);
        uVar11 = *(undefined8 *)(iVar4 + 0x35);
        *(undefined8 *)(iVar5 + 0x2d) = *(undefined8 *)(iVar4 + 0x2d);
        *(undefined8 *)(iVar5 + 0x35) = uVar11;
        *(undefined8 *)(iVar5 + 0x24) = uVar7;
        *(undefined8 *)(iVar5 + 0x2c) = uVar8;
        *(undefined8 *)(iVar5 + 0x14) = uVar9;
        *(undefined8 *)(iVar5 + 0x1c) = uVar10;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string((basic_string *)(iVar5 + 0x40));
        FUN_002e69a8(iVar5 + 0x4c,iVar4 + 0x4c);
        iVar3 = iVar3 + 0x68;
        uVar7 = *(undefined8 *)(iVar4 + 0x60);
        *(undefined8 *)(iVar5 + 0x58) = *(undefined8 *)(iVar4 + 0x58);
        *(undefined8 *)(iVar5 + 0x60) = uVar7;
      } while (iVar4 + 0x68 != iVar6);
      iVar1 = iVar1 + iVar3;
    }
    param_1[1] = iVar1;
  }
  return param_1;
}


// ==== 002eca48  FUN_002eca48  size=646

undefined4 *
FUN_002eca48(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  void *pvVar7;
  undefined4 *puVar8;
  void *pvVar9;
  size_t sVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
  uVar3 = 0;
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar2 = FUN_002c6d7c();
  *param_1 = uVar2;
  puVar8 = param_1 + 1;
  *(undefined4 *)((int)param_1 + 0x21) = 0;
  param_1[5] = uVar3;
  param_1[6] = uVar11;
  param_1[7] = uVar12;
  param_1[8] = uVar13;
  param_1[0x17] = uVar3;
  param_1[0x18] = uVar11;
  param_1[0x19] = uVar12;
  param_1[0x1a] = uVar13;
  param_1[0x12] = uVar3;
  param_1[0x13] = uVar11;
  param_1[0x14] = uVar12;
  param_1[0x15] = uVar13;
  param_1[0xd] = uVar3;
  param_1[0xe] = uVar11;
  param_1[0xf] = uVar12;
  param_1[0x10] = uVar13;
  param_1[0x27] = uVar3;
  param_1[0x28] = uVar11;
  param_1[0x29] = uVar12;
  param_1[0x2a] = uVar13;
  param_1[0x22] = uVar3;
  param_1[0x23] = uVar11;
  param_1[0x24] = uVar12;
  param_1[0x25] = uVar13;
  param_1[0x1d] = uVar3;
  param_1[0x1e] = uVar11;
  param_1[0x1f] = uVar12;
  param_1[0x20] = uVar13;
  param_1[0x2d] = uVar3;
  param_1[0x2e] = uVar11;
  param_1[0x2f] = uVar12;
  param_1[0x30] = uVar13;
  param_1[0x32] = uVar3;
  param_1[0x33] = uVar11;
  param_1[0x34] = uVar12;
  param_1[0x35] = uVar13;
  param_1[0x37] = uVar3;
  param_1[0x38] = uVar11;
  param_1[0x39] = uVar12;
  param_1[0x3a] = uVar13;
  param_1[0x3d] = uVar3;
  param_1[0x3e] = uVar11;
  param_1[0x3f] = uVar12;
  param_1[0x40] = uVar13;
  param_1[0x42] = uVar3;
  param_1[0x43] = uVar11;
  param_1[0x44] = uVar12;
  param_1[0x45] = uVar13;
  *(undefined4 *)((int)param_1 + 0x25) = 0;
  param_1[0x16] = 0x3f800000;
  param_1[0x11] = 0x3f800000;
  param_1[0x2b] = 0x3f800000;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0x3f800000;
  param_1[0x26] = 0x3f800000;
  param_1[0x21] = 0x3f800000;
  param_1[0x3b] = 0x3f800000;
  param_1[0x1b] = 0x3f800000;
  param_1[0x1c] = 0x3f800000;
  *puVar8 = uVar3;
  param_1[2] = uVar11;
  param_1[3] = uVar12;
  param_1[4] = uVar13;
  param_1[0x47] = uVar3;
  param_1[0x48] = uVar11;
  param_1[0x49] = uVar12;
  param_1[0x4a] = uVar13;
  param_1[0x31] = 0x3f800000;
  param_1[0x36] = 0x3f800000;
  param_1[0x2c] = 0x3f800000;
  param_1[0x46] = 0x3f800000;
  param_1[0x41] = 0x3f800000;
  param_1[0x4b] = 0x3f800000;
  param_1[0x4c] = param_3;
  param_1[0x4d] = param_4;
  param_1[0x3c] = 0x3f800000;
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Environment/Background.cpp","Background()");
  uVar3 = __wrap__Znwj(0x1c);
  FUN_004fd502(uVar3,10);
  iVar4 = param_1[5];
  param_1[5] = uVar3;
  if (iVar4 != 0) {
    FUN_004fd568();
    __wrap__ZdlPv();
  }
  uVar3 = __wrap__Znwj(4);
  FUN_00358d06();
  puVar5 = (undefined4 *)param_1[2];
  if (puVar5 == (undefined4 *)param_1[3]) {
    pvVar9 = (void *)*puVar8;
    sVar10 = (int)puVar5 - (int)pvVar9;
    uVar1 = (int)sVar10 >> 2;
    uVar6 = uVar1 + 1;
    if (0x3fffffff < uVar6) goto LAB_002eccbc;
    if (uVar6 <= (uint)((int)sVar10 >> 1)) {
      uVar6 = (int)sVar10 >> 1;
    }
    if (0x1ffffffe < uVar1) {
      uVar6 = 0x3fffffff;
    }
    if (uVar6 == 0) {
      pvVar7 = (void *)0x0;
    }
    else {
      if (0x3fffffff < uVar6) goto LAB_002eccc4;
      pvVar7 = (void *)__wrap__Znwj(uVar6 << 2);
    }
    puVar5 = (undefined4 *)((int)pvVar7 + uVar1 * 4);
    *puVar5 = uVar3;
    if (0 < (int)sVar10) {
      memcpy(pvVar7,pvVar9,sVar10);
      pvVar9 = (void *)*puVar8;
    }
    param_1[1] = pvVar7;
    param_1[2] = puVar5 + 1;
    param_1[3] = (void *)((int)pvVar7 + uVar6 * 4);
    if (pvVar9 != (void *)0x0) {
      __wrap__ZdlPv(pvVar9);
    }
  }
  else {
    *puVar5 = uVar3;
    param_1[2] = puVar5 + 1;
  }
  FUN_00358d78(uVar3);
  uVar3 = __wrap__Znwj(4);
  FUN_00358d06();
  puVar5 = (undefined4 *)param_1[2];
  if (puVar5 == (undefined4 *)param_1[3]) {
    pvVar9 = (void *)*puVar8;
    sVar10 = (int)puVar5 - (int)pvVar9;
    uVar1 = (int)sVar10 >> 2;
    uVar6 = uVar1 + 1;
    if (uVar6 >> 0x1e != 0) {
LAB_002eccbc:
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    if (uVar6 <= (uint)((int)sVar10 >> 1)) {
      uVar6 = (int)sVar10 >> 1;
    }
    if (0x1ffffffe < uVar1) {
      uVar6 = 0x3fffffff;
    }
    pvVar7 = (void *)0x0;
    if (uVar6 != 0) {
      if (uVar6 >> 0x1e != 0) {
LAB_002eccc4:
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      pvVar7 = (void *)__wrap__Znwj(uVar6 << 2);
    }
    puVar5 = (undefined4 *)((int)pvVar7 + uVar1 * 4);
    *puVar5 = uVar3;
    if (0 < (int)sVar10) {
      memcpy(pvVar7,pvVar9,sVar10);
      pvVar9 = (void *)*puVar8;
    }
    param_1[1] = pvVar7;
    param_1[2] = puVar5 + 1;
    param_1[3] = (void *)((int)pvVar7 + uVar6 * 4);
    if (pvVar9 != (void *)0x0) {
      __wrap__ZdlPv(pvVar9);
    }
  }
  else {
    *puVar5 = uVar3;
    param_1[2] = puVar5 + 1;
  }
  FUN_00358d78(uVar3);
  uVar3 = __wrap__Znwj(0x54);
  FUN_00355050(uVar3,param_2,param_1[0x4c],param_1[5],param_5,puVar8);
  iVar4 = param_1[4];
  param_1[4] = uVar3;
  if (iVar4 != 0) {
    FUN_00357014();
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 002ecd60  FUN_002ecd60  size=58

int FUN_002ecd60(int param_1)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = 0;
  if (pbVar1 != (byte *)0x0) {
    if ((*pbVar1 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar1 + 8));
    }
    __wrap__ZdlPv(pbVar1);
  }
  pbVar1 = *(byte **)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = 0;
  if (pbVar1 != (byte *)0x0) {
    if ((*pbVar1 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar1 + 8));
    }
    __wrap__ZdlPv(pbVar1);
  }
  return param_1;
}


// ==== 002ecdca  FUN_002ecdca  size=196

int FUN_002ecdca(int param_1)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  
  piVar1 = (int *)(param_1 + 0x14);
  FUN_004fd6b8(*piVar1);
  iVar2 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (iVar2 != 0) {
    FUN_00357014();
    __wrap__ZdlPv();
  }
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != *(int *)(param_1 + 4)) {
    uVar4 = 0;
    iVar2 = *(int *)(param_1 + 4);
    do {
      FUN_00358f5c(*(undefined4 *)(iVar2 + uVar4 * 4));
      iVar2 = *(int *)(param_1 + 4);
      if (*(int *)(iVar2 + uVar4 * 4) != 0) {
        FUN_00358d26();
        __wrap__ZdlPv();
        iVar2 = *(int *)(param_1 + 4);
      }
      *(undefined4 *)(iVar2 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
      iVar2 = *(int *)(param_1 + 4);
    } while (uVar4 < (uint)(*(int *)(param_1 + 8) - iVar2 >> 2));
  }
  pbVar3 = *(byte **)(param_1 + 0x20);
  *(int *)(param_1 + 8) = iVar2;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (pbVar3 != (byte *)0x0) {
    if ((*pbVar3 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar3 + 8));
    }
    __wrap__ZdlPv(pbVar3);
  }
  pbVar3 = *(byte **)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (pbVar3 != (byte *)0x0) {
    if ((*pbVar3 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar3 + 8));
    }
    __wrap__ZdlPv(pbVar3);
  }
  iVar2 = *piVar1;
  *piVar1 = 0;
  if (iVar2 != 0) {
    FUN_004fd568();
    __wrap__ZdlPv();
  }
  iVar2 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (iVar2 != 0) {
    FUN_00357014();
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 4) != 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 4);
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 002eceb4  FUN_002eceb4  size=72

bool FUN_002eceb4(int param_1,byte *param_2)

{
  byte *pbVar1;
  size_t sVar2;
  int iVar3;
  size_t sVar4;
  
  pbVar1 = *(byte **)(param_1 + 0x1c);
  if (pbVar1 != (byte *)0x0) {
    if ((*pbVar1 & 1) == 0) {
      pbVar1 = pbVar1 + 1;
    }
    else {
      pbVar1 = *(byte **)(pbVar1 + 8);
    }
    sVar2 = strlen((char *)pbVar1);
    sVar4 = *(size_t *)(param_2 + 4);
    if ((*param_2 & 1) == 0) {
      sVar4 = (size_t)(*param_2 >> 1);
    }
    if (sVar2 == sVar4) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)param_2,0,(char *)0xffffffff,(uint)pbVar1);
      return iVar3 == 0;
    }
  }
  return false;
}


// ==== 002ecf00  FUN_002ecf00  size=72

bool FUN_002ecf00(int param_1,byte *param_2)

{
  byte *pbVar1;
  size_t sVar2;
  int iVar3;
  size_t sVar4;
  
  pbVar1 = *(byte **)(param_1 + 0x20);
  if (pbVar1 != (byte *)0x0) {
    if ((*pbVar1 & 1) == 0) {
      pbVar1 = pbVar1 + 1;
    }
    else {
      pbVar1 = *(byte **)(pbVar1 + 8);
    }
    sVar2 = strlen((char *)pbVar1);
    sVar4 = *(size_t *)(param_2 + 4);
    if ((*param_2 & 1) == 0) {
      sVar4 = (size_t)(*param_2 >> 1);
    }
    if (sVar2 == sVar4) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)param_2,0,(char *)0xffffffff,(uint)pbVar1);
      return iVar3 == 0;
    }
  }
  return false;
}


// ==== 002ecf4c  FUN_002ecf4c  size=556

void FUN_002ecf4c(undefined4 *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  void *__dest;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_290;
  undefined4 uStack_28c;
  undefined4 local_288;
  int local_284;
  int local_280;
  int local_27c;
  int local_278;
  int local_274;
  undefined1 local_26c;
  undefined4 local_208;
  undefined4 local_200;
  undefined4 uStack_1fc;
  int local_1f8;
  undefined8 local_1f4;
  undefined8 uStack_1ec;
  undefined8 local_1e4;
  undefined8 uStack_1dc;
  undefined8 local_1d4;
  undefined8 uStack_1cc;
  undefined8 local_1c4;
  undefined8 uStack_1bc;
  int local_1b4;
  int iStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  undefined8 local_1a4;
  undefined8 uStack_19c;
  undefined8 local_194;
  undefined8 uStack_18c;
  undefined8 local_184;
  undefined8 uStack_17c;
  undefined8 local_174;
  undefined8 uStack_16c;
  undefined4 local_160;
  undefined4 uStack_15c;
  int iStack_158;
  undefined1 auStack_154 [64];
  int local_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  undefined8 local_104;
  undefined8 uStack_fc;
  undefined8 local_f4;
  undefined8 uStack_ec;
  undefined8 local_e4;
  undefined8 uStack_dc;
  undefined8 local_d4;
  undefined8 uStack_cc;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined1 auStack_b4 [76];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_44;
  undefined4 uStack_40;
  uint local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  int local_2c;
  
  uVar3 = 0;
  uVar4 = 0;
  if ((uint)param_2[0x124] < 0xb) {
    uVar4 = *(undefined4 *)(&DAT_000e1b20 + param_2[0x124] * 4);
  }
  local_208 = 2;
  local_26c = 0;
  FUN_003dd968(&local_1f4);
  FUN_003dd968(&local_1a4);
  FUN_003dd968(auStack_154);
  FUN_003dd968();
  FUN_003dd968(auStack_b4);
  local_1d4 = *(undefined8 *)(param_2 + 0x24);
  uStack_1cc = *(undefined8 *)(param_2 + 0x26);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_1c4 = *(undefined8 *)(param_2 + 0x28);
  uStack_1bc = *(undefined8 *)(param_2 + 0x2a);
  local_1e4 = *(undefined8 *)(param_2 + 0x20);
  uStack_1dc = *(undefined8 *)(param_2 + 0x22);
  local_1f4 = *(undefined8 *)(param_2 + 0x1c);
  uStack_1ec = *(undefined8 *)(param_2 + 0x1e);
  local_280 = param_2[0xea];
  local_58 = 0x3f800000;
  local_290 = *param_1;
  uStack_28c = 1;
  iVar1 = *param_2;
  local_274 = param_2[0xeb];
  local_284 = param_2[0x125];
  local_2c = param_2[0x129];
  local_38 = 0;
  local_54 = 0;
  local_68 = 0;
  local_b8 = 0;
  local_c0 = 0;
  uStack_bc = 0;
  local_5c = 0;
  local_64 = 7;
  uStack_60 = 0;
  local_44 = 0;
  uStack_40 = 0;
  local_50 = 0;
  uStack_4c = 0;
  if (iVar1 == 0) {
    uStack_1fc = 0;
  }
  else {
    uVar3 = *(undefined4 *)(iVar1 + 8);
    uStack_1fc = *(undefined4 *)(iVar1 + 0xc);
  }
  local_1a4 = *(undefined8 *)(param_2 + 0xf7);
  uStack_19c = *(undefined8 *)(param_2 + 0xf9);
  local_194 = *(undefined8 *)(param_2 + 0xfb);
  uStack_18c = *(undefined8 *)(param_2 + 0xfd);
  local_184 = *(undefined8 *)(param_2 + 0xff);
  uStack_17c = *(undefined8 *)(param_2 + 0x101);
  local_174 = *(undefined8 *)(param_2 + 0x103);
  uStack_16c = *(undefined8 *)(param_2 + 0x105);
  local_1b4 = param_2[0x117];
  iStack_1b0 = param_2[0x118];
  iStack_1ac = param_2[0x119];
  iStack_1a8 = param_2[0x11a];
  iVar1 = param_2[1];
  local_1f8 = param_2[2];
  if (iVar1 == 0) {
    local_160 = 0;
    uStack_15c = 0;
  }
  else {
    local_160 = *(undefined4 *)(iVar1 + 8);
    uStack_15c = *(undefined4 *)(iVar1 + 0xc);
  }
  local_f4 = *(undefined8 *)(param_2 + 0x10b);
  uStack_ec = *(undefined8 *)(param_2 + 0x10d);
  local_e4 = *(undefined8 *)(param_2 + 0x10f);
  uStack_dc = *(undefined8 *)(param_2 + 0x111);
  local_d4 = *(undefined8 *)(param_2 + 0x113);
  uStack_cc = *(undefined8 *)(param_2 + 0x115);
  iStack_158 = param_2[3];
  local_104 = *(undefined8 *)(param_2 + 0x107);
  uStack_fc = *(undefined8 *)(param_2 + 0x109);
  local_114 = param_2[0x11b];
  iStack_110 = param_2[0x11c];
  iStack_10c = param_2[0x11d];
  iStack_108 = param_2[0x11e];
  __dest = *(void **)(param_3 + 0x6c);
  local_288 = uVar4;
  local_27c = local_280;
  local_278 = local_280;
  local_200 = uVar3;
  if (__dest == *(void **)(param_3 + 0x70)) {
    FUN_002c7710(param_3 + 0x68,&local_290);
    iVar1 = *(int *)(param_3 + 0x6c);
  }
  else {
    memcpy(__dest,&local_290,600);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)((int)__dest + 600));
    *(int *)((int)__dest + 0x264) = local_2c;
    iVar1 = (int)__dest + 0x268;
    *(int *)(param_3 + 0x6c) = iVar1;
  }
  iVar2 = *(int *)(param_3 + 300);
  *(int *)(param_3 + 300) = iVar2 + 1;
  *(int *)(iVar1 + -0x248) = iVar2;
  if ((local_38 & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  return;
}


// ==== 002ed19c  FUN_002ed19c  size=588

undefined4 FUN_002ed19c(int param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  byte *pbVar9;
  size_t sVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  pbVar13 = *(byte **)(param_1 + 0x1c);
  if (pbVar13 == (byte *)0x0) {
    pbVar9 = *(byte **)(param_1 + 0x20);
    if (pbVar9 != (byte *)0x0) {
      bVar2 = *param_2;
      bVar1 = *pbVar9;
      sVar10 = *(size_t *)(param_2 + 4);
      uVar7 = *(uint *)(pbVar9 + 4);
      if ((bVar2 & 1) == 0) {
        sVar10 = (size_t)(bVar2 >> 1);
      }
      if ((bVar1 & 1) == 0) {
        uVar7 = (uint)(bVar1 >> 1);
      }
      if (sVar10 == uVar7) {
        pbVar11 = *(byte **)(pbVar9 + 8);
        if ((bVar1 & 1) == 0) {
          pbVar11 = pbVar9 + 1;
        }
        if ((bVar2 & 1) == 0) {
          if (sVar10 != 0) {
            uVar7 = (uint)(bVar2 >> 1);
            pbVar12 = param_2;
            do {
              pbVar12 = pbVar12 + 1;
              if (*pbVar12 != *pbVar11) goto LAB_002ed2b8;
              pbVar11 = pbVar11 + 1;
              uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
          }
        }
        else if ((sVar10 != 0) &&
                (iVar8 = memcmp(*(void **)(param_2 + 8),pbVar11,sVar10), iVar8 != 0))
        goto LAB_002ed2b8;
        pbVar9[0x4c] = param_2[0x4c];
        *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x50) = *(undefined4 *)(param_2 + 0x50);
        uVar3 = *(undefined4 *)(param_2 + 0x2c);
        uVar4 = *(undefined4 *)(param_2 + 0x30);
        uVar5 = *(undefined4 *)(param_2 + 0x34);
        uVar6 = *(undefined4 *)(param_2 + 0x38);
        uVar14 = *(undefined8 *)(param_2 + 0x1c);
        uVar15 = *(undefined8 *)(param_2 + 0x24);
        iVar8 = *(int *)(param_1 + 0x20);
        uVar16 = *(undefined8 *)(param_2 + 0xc);
        uVar17 = *(undefined8 *)(param_2 + 0x14);
        uVar18 = *(undefined8 *)(param_2 + 0x44);
        *(undefined8 *)(iVar8 + 0x3c) = *(undefined8 *)(param_2 + 0x3c);
        *(undefined8 *)(iVar8 + 0x44) = uVar18;
        *(undefined4 *)(iVar8 + 0x2c) = uVar3;
        *(undefined4 *)(iVar8 + 0x30) = uVar4;
        *(undefined4 *)(iVar8 + 0x34) = uVar5;
        *(undefined4 *)(iVar8 + 0x38) = uVar6;
        *(undefined8 *)(iVar8 + 0x1c) = uVar14;
        *(undefined8 *)(iVar8 + 0x24) = uVar15;
        *(undefined8 *)(iVar8 + 0xc) = uVar16;
        *(undefined8 *)(iVar8 + 0x14) = uVar17;
        iVar8 = *(int *)(param_1 + 0x20);
        goto LAB_002ed3d6;
      }
    }
  }
  else {
    bVar1 = *param_2;
    bVar2 = *pbVar13;
    sVar10 = *(size_t *)(param_2 + 4);
    uVar7 = *(uint *)(pbVar13 + 4);
    if ((bVar1 & 1) == 0) {
      sVar10 = (size_t)(bVar1 >> 1);
    }
    if ((bVar2 & 1) == 0) {
      uVar7 = (uint)(bVar2 >> 1);
    }
    if (sVar10 == uVar7) {
      pbVar9 = *(byte **)(pbVar13 + 8);
      if ((bVar2 & 1) == 0) {
        pbVar9 = pbVar13 + 1;
      }
      if ((bVar1 & 1) == 0) {
        if (sVar10 != 0) {
          uVar7 = (uint)(bVar1 >> 1);
          pbVar11 = param_2;
          do {
            pbVar11 = pbVar11 + 1;
            if (*pbVar11 != *pbVar9) goto LAB_002ed2b8;
            pbVar9 = pbVar9 + 1;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
      }
      else if ((sVar10 != 0) && (iVar8 = memcmp(*(void **)(param_2 + 8),pbVar9,sVar10), iVar8 != 0))
      goto LAB_002ed2b8;
      pbVar13[0x4c] = param_2[0x4c];
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x50) = *(undefined4 *)(param_2 + 0x50);
      uVar3 = *(undefined4 *)(param_2 + 0x2c);
      uVar4 = *(undefined4 *)(param_2 + 0x30);
      uVar5 = *(undefined4 *)(param_2 + 0x34);
      uVar6 = *(undefined4 *)(param_2 + 0x38);
      uVar14 = *(undefined8 *)(param_2 + 0x1c);
      uVar15 = *(undefined8 *)(param_2 + 0x24);
      iVar8 = *(int *)(param_1 + 0x1c);
      uVar16 = *(undefined8 *)(param_2 + 0xc);
      uVar17 = *(undefined8 *)(param_2 + 0x14);
      uVar18 = *(undefined8 *)(param_2 + 0x44);
      *(undefined8 *)(iVar8 + 0x3c) = *(undefined8 *)(param_2 + 0x3c);
      *(undefined8 *)(iVar8 + 0x44) = uVar18;
      *(undefined4 *)(iVar8 + 0x2c) = uVar3;
      *(undefined4 *)(iVar8 + 0x30) = uVar4;
      *(undefined4 *)(iVar8 + 0x34) = uVar5;
      *(undefined4 *)(iVar8 + 0x38) = uVar6;
      *(undefined8 *)(iVar8 + 0x1c) = uVar14;
      *(undefined8 *)(iVar8 + 0x24) = uVar15;
      *(undefined8 *)(iVar8 + 0xc) = uVar16;
      *(undefined8 *)(iVar8 + 0x14) = uVar17;
      iVar8 = *(int *)(param_1 + 0x1c);
LAB_002ed3d6:
      *(byte *)(iVar8 + 0x58) = param_2[0x58];
      return 0;
    }
  }
LAB_002ed2b8:
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         __wrap__Znwj(0x90);
  FUN_0057a3f4(this,0x90);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  this[0x58] = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x1;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = uVar3;
  *(undefined4 *)(this + 0x40) = uVar4;
  *(undefined4 *)(this + 0x44) = uVar5;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = uVar3;
  *(undefined4 *)(this + 0x2c) = uVar4;
  *(undefined4 *)(this + 0x30) = uVar5;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = uVar3;
  *(undefined4 *)(this + 0x18) = uVar4;
  *(undefined4 *)(this + 0x1c) = uVar5;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = uVar3;
  *(undefined4 *)(this + 0x80) = uVar4;
  *(undefined4 *)(this + 0x84) = uVar5;
  *(undefined4 *)(this + 0x34) = 0x3f800000;
  *(undefined4 *)(this + 0x48) = 0x3f800000;
  *(undefined4 *)(this + 0x20) = 0x3f800000;
  *(undefined4 *)(this + 0x50) = 0x3f800000;
  *(undefined4 *)(this + 0x54) = 0;
  this[0x4c] = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  *(undefined4 *)(this + 0xc) = 0x3f800000;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 1;
  *(undefined4 *)(this + 0x6c) = 1;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
   (param_1 + 0x1c) = this;
  if (pbVar13 != (byte *)0x0) {
    if ((*pbVar13 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar13 + 8));
    }
    __wrap__ZdlPv(pbVar13);
    this = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (param_1 + 0x1c);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(this,param_2);
  memcpy(this + 0xc,param_2 + 0xc,0x54);
  uVar14 = FUN_004835f0();
  *(undefined8 *)(*(int *)(param_1 + 0x1c) + 0x78) = uVar14;
  pbVar13 = *(byte **)(param_1 + 0x1c);
  if ((*pbVar13 & 1) == 0) {
    pbVar9 = pbVar13 + 1;
  }
  else {
    pbVar9 = *(byte **)(pbVar13 + 8);
  }
  FUN_00358360(*(undefined4 *)(param_1 + 0x10),pbVar9,pbVar13,1,*(int *)(param_2 + 0x5c) != 0);
  return 1;
}


// ==== 002ed3e8  FUN_002ed3e8  size=56

void FUN_002ed3e8(int param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_3 <= 0.0) {
    *(undefined4 *)(param_1 + 0x2c) = param_2;
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar2 = 0;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x50) = param_2;
    iVar2 = *(int *)(param_1 + 0x1c);
  }
  if (iVar1 != 0) {
    *(float *)(iVar2 + 0x54) = param_3;
  }
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x50) = param_2;
    param_1 = *(int *)(param_1 + 0x20);
  }
  if (iVar2 != 0) {
    *(float *)(param_1 + 0x54) = param_3;
  }
  return;
}


// ==== 002ed420  FUN_002ed420  size=66

void FUN_002ed420(int param_1)

{
  byte *pbVar1;
  
  FUN_003571c0(*(undefined4 *)(param_1 + 0x10));
  pbVar1 = *(byte **)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (pbVar1 != (byte *)0x0) {
    if ((*pbVar1 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar1 + 8));
    }
    __wrap__ZdlPv(pbVar1);
  }
  pbVar1 = *(byte **)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (pbVar1 != (byte *)0x0) {
    if ((*pbVar1 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar1 + 8));
    }
    __wrap__ZdlPv(pbVar1);
    return;
  }
  return;
}


// ==== 002ed464  FUN_002ed464  size=768

void FUN_002ed464(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  void *pvVar3;
  byte *pbVar4;
  char *pcVar5;
  uint uVar6;
  byte *pbVar7;
  bool bVar8;
  double dVar9;
  undefined8 uVar10;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  size_t local_28;
  void *local_24;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Environment/Background.cpp","Command( %s )",
               param_2);
  sVar1 = strlen(param_2);
  if (0xffffffef < sVar1) goto LAB_002ed75e;
  if (sVar1 < 0xb) {
    local_2c = (byte *)CONCAT31(local_2c._1_3_,(char)(sVar1 << 1));
    pvVar3 = (void *)((int)&local_2c + 1);
    if (sVar1 != 0) goto LAB_002ed4bc;
  }
  else {
    uVar6 = sVar1 + 0x10 & 0xfffffff0;
    pvVar3 = (void *)__wrap__Znwj(uVar6);
    local_2c = (byte *)(uVar6 + 1);
    local_28 = sVar1;
    local_24 = pvVar3;
LAB_002ed4bc:
    memcpy(pvVar3,param_2,sVar1);
  }
  *(undefined1 *)((int)pvVar3 + sVar1) = 0;
  iVar2 = FUN_004c4c2a(&local_2c,"destroySwapChain ");
  if (((uint)local_2c & 1) != 0) {
    __wrap__ZdlPv(local_24);
  }
  if (iVar2 != 0) {
    sscanf(param_2,"destroySwapChain %p",&local_2c);
    pbVar7 = *(byte **)(param_1 + 0x20);
    if (pbVar7 != (byte *)0x0) {
      pbVar4 = *(byte **)(pbVar7 + 0x60);
      bVar8 = pbVar4 != local_2c;
      if (bVar8) {
        pbVar4 = *(byte **)(pbVar7 + 100);
      }
      if (!bVar8 || pbVar4 == local_2c) {
        *(undefined4 *)(param_1 + 0x20) = 0;
        if ((*pbVar7 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar7 + 8));
        }
        __wrap__ZdlPv(pbVar7);
      }
    }
    pbVar7 = *(byte **)(param_1 + 0x1c);
    if (pbVar7 != (byte *)0x0) {
      pbVar4 = *(byte **)(pbVar7 + 0x60);
      bVar8 = pbVar4 != local_2c;
      if (bVar8) {
        pbVar4 = *(byte **)(pbVar7 + 100);
      }
      if (!bVar8 || pbVar4 == local_2c) {
        *(undefined4 *)(param_1 + 0x1c) = 0;
        if ((*pbVar7 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar7 + 8));
        }
        __wrap__ZdlPv(pbVar7);
      }
    }
    (**(code **)(**(int **)(param_1 + 0x130) + 0x10))(*(int **)(param_1 + 0x130),local_2c);
    glFinish();
    return;
  }
  sVar1 = strlen(param_2);
  if (0xffffffef < sVar1) goto LAB_002ed75e;
  if (sVar1 < 0xb) {
    pvVar3 = (void *)((int)&local_2c + 1);
    local_2c = (byte *)CONCAT31(local_2c._1_3_,(char)(sVar1 << 1));
    if (sVar1 != 0) goto LAB_002ed5a0;
  }
  else {
    uVar6 = sVar1 + 0x10 & 0xfffffff0;
    pvVar3 = (void *)__wrap__Znwj(uVar6);
    local_2c = (byte *)(uVar6 + 1);
    local_28 = sVar1;
    local_24 = pvVar3;
LAB_002ed5a0:
    memcpy(pvVar3,param_2,sVar1);
  }
  *(undefined1 *)((int)pvVar3 + sVar1) = 0;
  iVar2 = FUN_004c4c2a(&local_2c,"loaded ");
  if (((uint)local_2c & 1) != 0) {
    __wrap__ZdlPv(local_24);
  }
  if (iVar2 != 0) {
    sscanf(param_2,"loaded %p %i %i %p %p %d %d",&local_2c,&local_30,&local_34,&uStack_38,&local_3c,
           &uStack_40,&local_44);
    if (local_2c == *(byte **)(param_1 + 0x1c)) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Environment/Background.cpp",
                   "Loading->Displayed");
      pbVar7 = *(byte **)(param_1 + 0x1c);
      pbVar4 = *(byte **)(param_1 + 0x20);
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(byte **)(param_1 + 0x20) = pbVar7;
      if (pbVar4 != (byte *)0x0) {
        if ((*pbVar4 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar4 + 8));
        }
        __wrap__ZdlPv(pbVar4);
        pbVar7 = *(byte **)(param_1 + 0x20);
      }
    }
    else {
      pbVar7 = local_2c;
      if (local_2c != *(byte **)(param_1 + 0x20)) {
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Environment/Background.cpp",
                     "Loaded message for stale background request");
        return;
      }
    }
    local_2c = pbVar7;
    dVar9 = (double)FUN_004835f0();
    pcVar5 = "SCAN";
    if (local_30 != 0) {
      pcVar5 = "FINAL";
    }
    if ((*local_2c & 1) == 0) {
      pbVar7 = local_2c + 1;
    }
    else {
      pbVar7 = *(byte **)(local_2c + 8);
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Environment/Background.cpp",
                 "%s load time %f seconds to load %s",pcVar5,pbVar7,
                 dVar9 - *(double *)(local_2c + 0x78),pbVar7);
    *(undefined4 *)(local_2c + 0x60) = uStack_38;
    *(undefined4 *)(local_2c + 100) = local_3c;
    *(undefined4 *)(local_2c + 0x68) = uStack_40;
    *(undefined4 *)(local_2c + 0x6c) = local_44;
    *(uint *)(local_2c + 0x70) = (uint)(local_34 != 0);
    if (local_30 != 0) {
      *(double *)(local_2c + 0x80) = dVar9;
    }
    return;
  }
  sVar1 = strlen(param_2);
  if (0xffffffef < sVar1) {
LAB_002ed75e:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar1 < 0xb) {
    pvVar3 = (void *)((int)&local_2c + 1);
    local_2c = (byte *)CONCAT31(local_2c._1_3_,(char)(sVar1 << 1));
    if (sVar1 == 0) goto LAB_002ed658;
  }
  else {
    uVar6 = sVar1 + 0x10 & 0xfffffff0;
    pvVar3 = (void *)__wrap__Znwj(uVar6);
    local_2c = (byte *)(uVar6 + 1);
    local_28 = sVar1;
    local_24 = pvVar3;
  }
  memcpy(pvVar3,param_2,sVar1);
LAB_002ed658:
  *(undefined1 *)((int)pvVar3 + sVar1) = 0;
  iVar2 = FUN_004c4c2a(&local_2c,"loadFail ");
  if (((uint)local_2c & 1) != 0) {
    __wrap__ZdlPv(local_24);
  }
  if (iVar2 != 0) {
    local_2c = (byte *)0x0;
    sscanf(param_2,"loadFail %i",&local_2c);
    if (*(int *)(param_1 + 0x1c) != 0) {
      uVar10 = FUN_004835f0();
      *(undefined8 *)(*(int *)(param_1 + 0x1c) + 0x80) = uVar10;
      *(byte **)(*(int *)(param_1 + 0x1c) + 0x88) = local_2c;
      *(undefined4 *)(param_1 + 0x24) = 0xbf800000;
      return;
    }
  }
  return;
}


// ==== 002ed7c0  FUN_002ed7c0  size=182

void FUN_002ed7c0(int param_1,float param_2)

{
  undefined1 uVar1;
  void *__ptr;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
  float fVar7;
  float fVar8;
  
  __ptr = (void *)FUN_004fd638(*(undefined4 *)(param_1 + 0x14));
  while (__ptr != (void *)0x0) {
    FUN_002ed464(param_1,__ptr);
    free(__ptr);
    __ptr = (void *)FUN_004fd638(*(undefined4 *)(param_1 + 0x14));
  }
  uVar2 = FUN_003571ac(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  uVar1 = FUN_003571b4(*(undefined4 *)(param_1 + 0x10));
  *(undefined1 *)(param_1 + 0x28) = uVar1;
  iVar3 = *(int *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (iVar3 != 0) {
    bVar5 = *(int *)(iVar3 + 0x60) != 0;
    iVar4 = 0;
    if (bVar5) {
      iVar4 = *(int *)(iVar3 + 100);
    }
    if (!bVar5 || iVar4 == 0) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Environment/Background.cpp","Null swapChains")
      ;
      return;
    }
    *(undefined4 *)(param_1 + 0x18) = 2;
    fVar7 = *(float *)(iVar3 + 0x50);
    if (*(float *)(iVar3 + 0x54) <= 0.0) {
      *(float *)(param_1 + 0x2c) = fVar7;
      return;
    }
    param_2 = *(float *)(iVar3 + 0x54) * param_2;
    fVar8 = *(float *)(param_1 + 0x2c);
    if ((int)((uint)(fVar8 < fVar7) << 0x1f) < 0) {
      param_2 = param_2 + fVar8;
      cVar6 = (char)(((uint)(fVar7 < param_2) << 0x1f) >> 0x18);
    }
    else {
      param_2 = fVar8 - param_2;
      cVar6 = (char)(((uint)(param_2 < fVar7) << 0x1f) >> 0x18);
    }
    if (cVar6 < '\0') {
      param_2 = fVar7;
    }
    *(float *)(param_1 + 0x2c) = param_2;
  }
  return;
}


// ==== 003651a8  FUN_003651a8  size=310

undefined4 FUN_003651a8(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  
  uVar2 = *(uint *)(param_2 + 4);
  bVar1 = *param_2;
  uVar4 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar4 = (uint)(bVar1 >> 1);
  }
  if (uVar4 == 3) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_2,0,(char *)0xffffffff,0xeb4ba);
    if (iVar3 == 0) {
      *param_1 = 0;
      return 1;
    }
    bVar1 = *param_2;
    uVar2 = *(uint *)(param_2 + 4);
  }
  uVar4 = (uint)(bVar1 >> 1);
  uVar5 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar5 = uVar4;
  }
  if (uVar5 == 4) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_2,0,(char *)0xffffffff,0xeb4be);
    if (iVar3 == 0) {
      *param_1 = 1;
      return 1;
    }
    bVar1 = *param_2;
    uVar2 = *(uint *)(param_2 + 4);
    uVar4 = (uint)(bVar1 >> 1);
  }
  uVar5 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar5 = uVar4;
  }
  if (uVar5 == 5) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_2,0,(char *)0xffffffff,0xeb4c3);
    if (iVar3 == 0) {
      *param_1 = 2;
      return 1;
    }
    bVar1 = *param_2;
    uVar2 = *(uint *)(param_2 + 4);
    uVar4 = (uint)(bVar1 >> 1);
  }
  uVar5 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar5 = uVar4;
  }
  if (uVar5 == 3) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_2,0,(char *)0xffffffff,0xeb4c9);
    if (iVar3 == 0) {
      *param_1 = 3;
      return 1;
    }
    bVar1 = *param_2;
    uVar2 = *(uint *)(param_2 + 4);
    uVar4 = (uint)(bVar1 >> 1);
  }
  if ((bVar1 & 1) != 0) {
    uVar4 = uVar2;
  }
  if (uVar4 == 6) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_2,0,(char *)0xffffffff,0xeb4cd);
    if (iVar3 == 0) {
      *param_1 = 4;
      return 1;
    }
    bVar1 = *param_2;
  }
  pbVar6 = *(byte **)(param_2 + 8);
  if ((bVar1 & 1) == 0) {
    pbVar6 = param_2 + 1;
  }
  FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Graphics/BorderRadiusType.cpp",
               "Unrecognized border radius type IPC string %s.",pbVar6);
  return 0;
}


// ==== 0036543c  FUN_0036543c  size=114

void FUN_0036543c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined1 auStack_140 [296];
  
  if (param_1[9] != 0) {
    glUseProgram();
    return;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Graphics/CachedProgram.cpp",
               "CachedProgram: building");
  puVar1 = param_1;
  *param_1 = DAT_006cef44;
  DAT_006cef44 = puVar1;
  FUN_004c8840(auStack_140,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],
               param_1[7],*(undefined1 *)(param_1 + 8),*(undefined1 *)((int)param_1 + 0x21),
               *(undefined1 *)((int)param_1 + 0x22));
  memcpy(param_1 + 9,auStack_140,0x124);
  glUseProgram(param_1[9]);
  return;
}


// ==== 003654bc  FUN_003654bc  size=118

void FUN_003654bc(void *param_1,undefined4 *param_2)

{
  int *__dest;
  undefined4 *puVar1;
  undefined1 auStack_140 [292];
  
  __dest = param_2 + 9;
  if (*__dest == 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Graphics/CachedProgram.cpp",
                 "CachedProgram: building");
    puVar1 = param_2;
    *param_2 = DAT_006cef44;
    DAT_006cef44 = puVar1;
    FUN_004c8840(auStack_140,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_2[6],
                 param_2[7],*(undefined1 *)(param_2 + 8),*(undefined1 *)((int)param_2 + 0x21),
                 *(undefined1 *)((int)param_2 + 0x22));
    memcpy(__dest,auStack_140,0x124);
  }
  memcpy(param_1,__dest,0x124);
  return;
}


// ==== 0035a028  FUN_0035a028  size=1854

void * FUN_0035a028(char *param_1,int param_2,undefined4 *param_3,uint param_4,uint *param_5,
                   int *param_6,undefined4 *param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  void *__ptr;
  size_t sVar6;
  void *__ptr_00;
  char cVar7;
  uint uVar8;
  undefined4 *puVar9;
  size_t sVar10;
  size_t sVar11;
  char *pcVar12;
  int iVar13;
  void *pvVar14;
  int iVar15;
  void *pvVar16;
  int iVar17;
  char *pcVar18;
  void *pvVar19;
  uint uVar20;
  bool bVar21;
  bool bVar22;
  uint local_1d0;
  uint local_1cc;
  uint local_1c8;
  uint local_1c4;
  uint local_1c0;
  uint local_1bc;
  undefined4 local_1b4;
  char *local_1b0;
  char *local_1ac;
  undefined1 auStack_1a8 [372];
  byte local_34;
  undefined4 local_33;
  undefined3 uStack_2f;
  undefined4 *local_2c;
  int local_28;
  
  local_34 = 0xe;
  local_33 = 0x6f6f723c;
  uStack_2f = 0xa3e74;
  local_2c = (undefined4 *)((uint)local_2c & 0xffffff00);
  if (1 < param_2) {
    iVar15 = 0;
    iVar2 = 1;
    do {
      if (param_1[iVar15] != -1) break;
      if ((byte)(param_1[iVar2] + 0x28U) < 3) {
        iVar15 = iVar15 + 2;
        if (*param_1 == -1) {
          iVar13 = 0;
          cVar1 = param_1[1];
          iVar3 = iVar15;
          iVar2 = 0;
          pcVar18 = param_1;
          goto joined_r0x0035a0ca;
        }
      }
      else {
        if (param_2 <= iVar15 + 3) break;
        uVar8 = (uint)CONCAT11(param_1[iVar15 + 2],param_1[iVar15 + 3]);
        if ((uVar8 < 2) || (iVar13 = uVar8 - 2, param_2 < iVar15 + iVar13 + 4)) break;
        pcVar18 = param_1 + iVar15;
        cVar1 = pcVar18[1];
        iVar3 = uVar8 + iVar15 + 2;
        iVar2 = iVar15;
joined_r0x0035a0ca:
        iVar15 = iVar3;
        if (cVar1 == -0x1f) {
          iVar2 = iVar2 + 4;
          if (((iVar13 < 0x1c) || (pcVar18[0x20] != '\0')) ||
             (iVar3 = strncmp(param_1 + iVar2,"http://ns.adobe.com/xap/1.0/",0x1c), iVar3 != 0)) {
            if (((0x21 < iVar13) && (pcVar18[0x26] == '\0')) &&
               (iVar3 = strncmp(param_1 + iVar2,"http://ns.adobe.com/xmp/extension/",0x22),
               iVar3 == 0)) {
              if ((param_2 <= iVar2 + iVar13) || (iVar13 < 0x4b)) break;
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        ((char *)&local_34,(uint)(pcVar18 + 0x4f));
            }
          }
          else {
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                      ((char *)&local_34,(uint)(pcVar18 + 0x21));
          }
        }
      }
      iVar2 = iVar15 + 1;
    } while (iVar2 < param_2);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append((char *)&local_34);
  if ((param_3 != (undefined4 *)0x0) && (iVar15 = (**(code **)*param_3)(param_3), iVar15 == 1)) {
    pvVar16 = (void *)0x0;
    goto LAB_0035a346;
  }
  FUN_0053cb38(auStack_1a8,1,0);
  uVar8 = CONCAT31(uStack_2f,local_33._3_1_);
  puVar9 = local_2c;
  if ((local_34 & 1) == 0) {
    puVar9 = &local_33;
    uVar8 = (uint)(local_34 >> 1);
  }
  iVar15 = FUN_0053cefa(auStack_1a8,puVar9,uVar8);
  if (iVar15 == 0) {
    iVar15 = FUN_0053b882(auStack_1a8,0);
    pcVar18 = (char *)FUN_0053aebc(iVar15 + 0xc);
    iVar2 = strcasecmp(pcVar18,"root");
    if (iVar2 != 0) {
      uVar4 = FUN_0053aebc(iVar15 + 0xc);
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/CardboardCameraImage.cpp",
                   "ERROR: Expected root value of \'resources\', found \'%s\'!\n",uVar4);
      goto LAB_0035a33e;
    }
    iVar15 = FUN_0053b882(iVar15,0);
    local_1cc = 0;
    local_1d0 = 0;
    local_1bc = 0;
    local_1c4 = 0;
    local_1c0 = 0;
    local_1c8 = 0;
    for (; iVar15 != 0; iVar15 = FUN_0053b900(iVar15,0)) {
      pcVar18 = (char *)FUN_0053aebc(iVar15 + 0xc);
      iVar2 = strcasecmp(pcVar18,"x:xmpmeta");
      if (((iVar2 == 0) && (iVar2 = FUN_0053b882(iVar15,"rdf:RDF"), iVar2 != 0)) &&
         (iVar2 = FUN_0053b882(iVar2,"rdf:Description"), iVar2 != 0)) {
        iVar13 = FUN_0053c34c(iVar2,"GPano:CroppedAreaLeftPixels");
        if ((iVar13 != 0) && (iVar13 = FUN_0053c28c(iVar13,&local_1b4), iVar13 != 1)) {
          local_1c4 = local_1b4;
        }
        iVar13 = FUN_0053c34c(iVar2,"GPano:CroppedAreaTopPixels");
        if ((iVar13 != 0) && (iVar13 = FUN_0053c28c(iVar13,&local_1b4), iVar13 != 1)) {
          local_1bc = local_1b4;
        }
        iVar13 = FUN_0053c34c(iVar2,"GPano:FullPanoWidthPixels");
        if ((iVar13 != 0) && (iVar13 = FUN_0053c28c(iVar13,&local_1b4), iVar13 != 1)) {
          local_1d0 = local_1b4;
        }
        iVar13 = FUN_0053c34c(iVar2,"GPano:FullPanoHeightPixels");
        if ((iVar13 != 0) && (iVar13 = FUN_0053c28c(iVar13,&local_1b4), iVar13 != 1)) {
          local_1cc = local_1b4;
        }
        iVar13 = FUN_0053c34c(iVar2,"GPano:CroppedAreaImageWidthPixels");
        if ((iVar13 != 0) && (iVar13 = FUN_0053c28c(iVar13,&local_1b4), iVar13 != 1)) {
          local_1c8 = local_1b4;
        }
        iVar13 = FUN_0053c34c(iVar2,"GPano:CroppedAreaImageHeightPixels");
        if ((iVar13 != 0) && (iVar13 = FUN_0053c28c(iVar13,&local_1b4), iVar13 != 1)) {
          local_1c0 = local_1b4;
        }
        pcVar18 = (char *)FUN_0053c3a8(iVar2,"GImage:Data",0);
        if (pcVar18 != (char *)0x0) {
          pcVar5 = (char *)strlen(pcVar18);
          if ((char *)0xffffffef < pcVar5) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__basic_string_common<true>::__throw_length_error();
          }
          if (pcVar5 < (char *)0xb) {
            pcVar12 = (char *)((int)&local_1b4 + 1);
            local_1b4 = CONCAT31(local_1b4._1_3_,(char)((int)pcVar5 << 1));
            if (pcVar5 != (char *)0x0) goto LAB_0035a3fc;
          }
          else {
            pcVar12 = (char *)__wrap__Znwj((uint)(pcVar5 + 0x10) & 0xfffffff0);
            local_1b4 = (uint)(pcVar5 + 0x10) & 0xfffffff0 | 1;
            local_1b0 = pcVar5;
            local_1ac = pcVar12;
LAB_0035a3fc:
            memcpy(pcVar12,pcVar18,(size_t)pcVar5);
          }
          pcVar12[(int)pcVar5] = '\0';
          if ((local_1b4 & 1) == 0) {
            if ((local_1b4 & 7) >> 1 != 0) {
              pcVar5 = (char *)(local_1b4 >> 1 & 0x7f);
LAB_0035a426:
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
                        ((uint)&local_1b4,pcVar5,0xa667a);
              pcVar18 = local_1ac;
              if ((local_1b4 & 1) != 0) goto LAB_0035a486;
            }
            pcVar18 = (char *)((int)&local_1b4 + 1);
          }
          else {
            pcVar18 = local_1ac;
            pcVar5 = local_1b0;
            if (((uint)local_1b0 & 3) != 0) goto LAB_0035a426;
          }
LAB_0035a486:
          sVar6 = strlen(pcVar18);
          iVar15 = 0;
          if (sVar6 == 0) goto LAB_0035a790;
          pcVar5 = (char *)0x0;
          if ((sVar6 & 3) != 0) goto LAB_0035a792;
          cVar1 = *pcVar18;
          sVar10 = sVar6;
          pcVar5 = pcVar18;
          goto joined_r0x0035a4aa;
        }
      }
    }
    iVar15 = 0;
    pcVar5 = (char *)0x0;
    goto LAB_0035a2f8;
  }
LAB_0035a33e:
  pvVar16 = (void *)0x0;
  goto LAB_0035a340;
joined_r0x0035a4aa:
  if (cVar1 == '\0') goto LAB_0035a4be;
  pcVar5 = pcVar5 + 1;
  if (cVar1 == '=') {
    sVar11 = 1;
    if (*pcVar5 == '=') {
      sVar11 = 2;
    }
    goto LAB_0035a5c6;
  }
  sVar10 = sVar10 - 1;
  cVar1 = *pcVar5;
  goto joined_r0x0035a4aa;
LAB_0035a4be:
  sVar11 = 0;
LAB_0035a5c6:
  if (sVar11 == sVar10) {
    uVar8 = sVar6 >> 2;
    iVar15 = uVar8 * 3 - sVar11;
    pcVar5 = malloc(iVar15 + 1);
    if (pcVar5 == (char *)0x0) goto LAB_0035a790;
    pcVar12 = pcVar5;
    if (uVar8 != 0) {
      uVar20 = 0;
      do {
        cVar1 = *pcVar18;
        iVar2 = 0;
        if (cVar1 != '=') {
          cVar7 = cVar1;
          if (cVar1 != 'A') {
            iVar13 = 0;
            do {
              iVar2 = iVar13 + 1;
              cVar7 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[iVar13 + 1]
              ;
              iVar13 = iVar2;
            } while (cVar7 != '\0' && cVar7 != cVar1);
          }
          if (cVar7 == cVar1) {
            iVar13 = 0;
            goto LAB_0035a624;
          }
LAB_0035a788:
          free(pcVar5);
          goto LAB_0035a790;
        }
        iVar13 = 1;
LAB_0035a624:
        cVar1 = pcVar18[1];
        if (cVar1 == '=') {
          iVar13 = iVar13 + 1;
          iVar3 = iVar2 << 6;
        }
        else {
          iVar3 = 0;
          iVar17 = iVar3;
          if (cVar1 == 'A') {
            cVar7 = 'A';
          }
          else {
            do {
              iVar3 = iVar17 + 1;
              cVar7 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[iVar17 + 1]
              ;
              iVar17 = iVar3;
            } while (cVar7 != '\0' && cVar7 != cVar1);
          }
          if (cVar7 != cVar1) goto LAB_0035a788;
          iVar3 = iVar3 + iVar2 * 0x40;
        }
        cVar1 = pcVar18[2];
        if (cVar1 == '=') {
          iVar13 = iVar13 + 1;
          iVar2 = iVar3 << 6;
        }
        else {
          iVar2 = 0;
          iVar17 = iVar2;
          if (cVar1 == 'A') {
            cVar7 = 'A';
          }
          else {
            do {
              iVar2 = iVar17 + 1;
              cVar7 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[iVar17 + 1]
              ;
              iVar17 = iVar2;
            } while (cVar7 != '\0' && cVar7 != cVar1);
          }
          if (cVar7 != cVar1) goto LAB_0035a788;
          iVar2 = iVar2 + iVar3 * 0x40;
        }
        cVar1 = pcVar18[3];
        if (cVar1 == '=') {
          iVar13 = iVar13 + 1;
          iVar3 = iVar2 << 6;
        }
        else {
          iVar3 = 0;
          iVar17 = iVar3;
          if (cVar1 == 'A') {
            cVar7 = 'A';
          }
          else {
            do {
              iVar3 = iVar17 + 1;
              cVar7 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[iVar17 + 1]
              ;
              iVar17 = iVar3;
            } while (cVar7 != '\0' && cVar7 != cVar1);
          }
          if (cVar7 != cVar1) goto LAB_0035a788;
          iVar3 = iVar3 + iVar2 * 0x40;
        }
        if (iVar13 == 0) {
          pcVar12[2] = (char)iVar3;
LAB_0035a6b6:
          pcVar12[1] = (char)((uint)iVar3 >> 8);
        }
        else if (iVar13 == 1) goto LAB_0035a6b6;
        *pcVar12 = (char)((uint)iVar3 >> 0x10);
        if (3 - iVar13 == 0) goto LAB_0035a788;
        uVar20 = uVar20 + 1;
        pcVar12 = pcVar12 + (3 - iVar13);
        pcVar18 = pcVar18 + 4;
      } while (uVar20 != uVar8);
    }
    *pcVar12 = '\0';
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/CardboardCameraImage.cpp",
                 "loaded %d\n",iVar15);
  }
  else {
LAB_0035a790:
    iVar15 = 0;
    pcVar5 = (char *)0x0;
  }
LAB_0035a792:
  if ((local_1b4 & 1) != 0) {
    __wrap__ZdlPv(local_1ac);
  }
LAB_0035a2f8:
  if ((param_3 != (undefined4 *)0x0) && (iVar2 = (**(code **)*param_3)(param_3), iVar2 == 1)) {
LAB_0035a338:
    free(pcVar5);
    goto LAB_0035a33e;
  }
  uVar8 = local_1bc + local_1c0;
  bVar22 = SBORROW4(uVar8,local_1cc);
  iVar2 = uVar8 - local_1cc;
  bVar21 = uVar8 == local_1cc;
  if ((int)uVar8 <= (int)local_1cc) {
    uVar8 = local_1c8 + local_1c4;
    bVar22 = SBORROW4(uVar8,local_1d0);
    iVar2 = uVar8 - local_1d0;
    bVar21 = uVar8 == local_1d0;
  }
  if ((!bVar21 && iVar2 < 0 == bVar22) || ((int)(local_1bc | local_1c4) < 0)) goto LAB_0035a338;
  uVar8 = 0;
  if (local_1c0 != 0) {
    uVar8 = local_1c8;
  }
  if (local_1c0 == 0 || uVar8 == 0) goto LAB_0035a338;
  uVar8 = local_1cc;
  if ((int)param_4 / 2 <= (int)local_1cc) {
    uVar8 = (int)param_4 / 2;
  }
  iVar2 = FUN_00579970(uVar8 * local_1c0,local_1cc);
  iVar13 = FUN_00579970(uVar8 * local_1bc,local_1cc);
  if ((int)local_1d0 < (int)param_4) {
    param_4 = local_1d0;
  }
  uVar20 = FUN_00579970(param_4 * local_1c8,local_1d0);
  iVar3 = FUN_00579970(param_4 * local_1c4,local_1d0);
  __ptr = (void *)FUN_004fe1d8(param_1,param_2,&local_1b4,&local_28);
  if (local_1b4 != uVar20 || local_28 != iVar2) {
    pvVar16 = (void *)FUN_00359efc(__ptr,local_1b4,local_28,uVar20,iVar2);
    free(__ptr);
    __ptr = pvVar16;
  }
  if (pcVar5 != (char *)0x0) {
    param_1 = pcVar5;
    param_2 = iVar15;
  }
  __ptr_00 = (void *)FUN_004fe1d8(param_1,param_2,&local_1b4,&local_28);
  if (local_1b4 != uVar20 || local_28 != iVar2) {
    pvVar16 = (void *)FUN_00359efc(__ptr_00);
    free(__ptr_00);
    __ptr_00 = pvVar16;
  }
  free(pcVar5);
  if (param_3 == (undefined4 *)0x0) {
    if (__ptr != (void *)0x0) goto LAB_0035a52e;
    pvVar16 = (void *)0x0;
LAB_0035a76e:
    if (__ptr_00 != (void *)0x0) {
      free(__ptr_00);
    }
    if (__ptr != (void *)0x0) goto LAB_0035a780;
  }
  else {
    iVar15 = (**(code **)*param_3)(param_3);
    pvVar16 = (void *)0x0;
    if (__ptr == (void *)0x0 || iVar15 == 1) goto LAB_0035a76e;
LAB_0035a52e:
    if (__ptr_00 != (void *)0x0) {
      sVar6 = uVar8 * param_4 * 8;
      pvVar16 = malloc(sVar6);
      FUN_0057a3f4(pvVar16,sVar6);
      if (0 < iVar2) {
        pvVar19 = (void *)((int)pvVar16 + (iVar13 * param_4 + iVar3) * 4);
        pvVar14 = __ptr;
        iVar15 = iVar2;
        do {
          memcpy(pvVar19,pvVar14,uVar20 * 4);
          pvVar14 = (void *)((int)pvVar14 + uVar20 * 4);
          pvVar19 = (void *)((int)pvVar19 + param_4 * 4);
          iVar15 = iVar15 + -1;
        } while (iVar15 != 0);
      }
      FUN_0035ac88(pvVar16,param_4,uVar8,param_3);
      if ((param_3 == (undefined4 *)0x0) || (iVar15 = (**(code **)*param_3)(param_3), iVar15 != 1))
      {
        if (0 < iVar2) {
          pvVar19 = (void *)((int)pvVar16 + (param_4 * (uVar8 + iVar13) + iVar3) * 4);
          pvVar14 = __ptr_00;
          do {
            memcpy(pvVar19,pvVar14,uVar20 * 4);
            pvVar14 = (void *)((int)pvVar14 + uVar20 * 4);
            pvVar19 = (void *)((int)pvVar19 + param_4 * 4);
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        FUN_0035ac88((void *)((int)pvVar16 + uVar8 * param_4 * 4),param_4,uVar8,param_3);
        if ((param_3 == (undefined4 *)0x0) || (iVar15 = (**(code **)*param_3)(param_3), iVar15 != 1)
           ) {
          *param_5 = param_4;
          *param_6 = uVar8 << 1;
          *param_7 = 1;
        }
        else {
          free(pvVar16);
          pvVar16 = (void *)0x0;
        }
      }
      else {
        free(pvVar16);
        pvVar16 = (void *)0x0;
      }
      goto LAB_0035a76e;
    }
    pvVar16 = (void *)0x0;
LAB_0035a780:
    free(__ptr);
  }
LAB_0035a340:
  FUN_0053cce4(auStack_1a8);
LAB_0035a346:
  if ((local_34 & 1) != 0) {
    __wrap__ZdlPv(local_2c);
  }
  return pvVar16;
}


// ==== 003ed078  FUN_003ed078  size=108

void FUN_003ed078(undefined1 *param_1,char *param_2)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
  sVar1 = sVar1 + 1;
  if ((int)sVar1 < 2) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Utilities/CommandBuffer.cpp",
                 "%s:%d: Invariant failure (%s).CommandBuffer::AddRawCommand rawCommandLength <= 1. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Utilities/CommandBuffer.cpp",0xf,
                 "rawCommandLength > 1");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (0x20000 < (int)(*(int *)(param_1 + 0x20004) + sVar1)) {
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Utilities/CommandBuffer.cpp",
                 "CommandBuffer overflow on %s",param_2);
    *param_1 = 1;
    return;
  }
  memmove(param_1 + *(int *)(param_1 + 0x20004) + 1,param_2,sVar1);
  *(size_t *)(param_1 + 0x20004) = *(int *)(param_1 + 0x20004) + sVar1;
  return;
}


// ==== 003ed0f8  FUN_003ed0f8  size=140

void FUN_003ed0f8(undefined1 *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char acStack_2734 [10000];
  int local_24;
  undefined4 local_8;
  undefined4 local_4;
  
  local_24 = (int)__stack_chk_guard;
  local_8 = param_3;
  local_4 = param_4;
  uVar1 = vsnprintf(acStack_2734,10000,param_2,&local_8);
  if (uVar1 < 10000) {
    FUN_003ed078(param_1,acStack_2734);
  }
  else {
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Utilities/CommandBuffer.cpp",
                 "CommandBuffer overflow formatting individual command. Return code %d.");
    *param_1 = 1;
  }
  if ((int)__stack_chk_guard != local_24) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003ed190  FUN_003ed190  size=56

void FUN_003ed190(int param_1,int param_2,int param_3,undefined1 param_4)

{
  if (param_2 < 0x20000) {
    param_3 = param_1 + param_2;
    param_4 = 0;
  }
  if (param_2 < 0x20000) {
    *(undefined1 *)(param_3 + 1) = param_4;
    param_3 = 0x20004;
  }
  if (0x1ffff < param_2) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Utilities/CommandBuffer.cpp",
                 "%s:%d: Required state failure (%s). Verify expectations at call site.",
                 "arvr/apps/SystemShell/VrShell/Src/Utilities/CommandBuffer.cpp",0x35);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *(int *)(param_1 + param_3) = param_2;
  return;
}


// ==== 003cd3ac  FUN_003cd3ac  size=292

void FUN_003cd3ac(byte *param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  int *unaff_r4;
  uint uVar5;
  uint uVar6;
  uint local_38;
  undefined1 auStack_34 [4];
  uint *local_30;
  int local_2c [2];
  
  uVar1 = (**(code **)(*param_2 + 8))(param_2);
  uVar2 = (**(code **)(*param_2 + 0xc))(param_2);
  uVar6 = *(uint *)(param_1 + 0x10);
  local_38 = uVar2;
  if (uVar6 != 0) {
    uVar3 = uVar6 - (uVar6 >> 1 & 0x55555555);
    uVar3 = (uVar3 & 0x33333333) + (uVar3 >> 2 & 0x33333333);
    uVar3 = (uVar3 + (uVar3 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar3 < 2) {
      uVar5 = uVar6 - 1 & uVar2;
    }
    else {
      uVar5 = uVar2;
      if (uVar6 <= uVar2) {
        FUN_0057a3fc(uVar2,uVar6);
        uVar5 = extraout_r1;
      }
    }
    piVar4 = *(int **)(*(int *)(param_1 + 0xc) + uVar5 * 4);
    if (piVar4 != (int *)0x0) {
      unaff_r4 = (int *)*piVar4;
    }
    if (piVar4 != (int *)0x0 && unaff_r4 != (int *)0x0) {
      if (uVar3 < 2) {
        do {
          if (unaff_r4[1] == uVar2) {
            if (unaff_r4[2] == uVar2) {
LAB_003cd4a0:
              if ((*param_1 & 1) == 0) {
                param_1 = param_1 + 1;
              }
              else {
                param_1 = *(byte **)(param_1 + 8);
              }
              FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ComponentContainer.h",
                           "%s:%d: Invariant failure (%s).ComponentContainer %s does not support more than one instance of each component (%s). Did you intend to remove the previous component?. Check caller."
                           ,"arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ComponentContainer.h",
                           0x4d,"components.find(componentIndex) == components.end()",param_1,uVar1)
              ;
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          else if ((unaff_r4[1] & uVar6 - 1) != uVar5) break;
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
      else {
        do {
          uVar3 = unaff_r4[1];
          if (uVar3 == uVar2) {
            if (unaff_r4[2] == uVar2) goto LAB_003cd4a0;
          }
          else {
            if (uVar6 <= uVar3) {
              FUN_0057a3fc(uVar3,uVar6);
              uVar3 = extraout_r1_00;
            }
            if (uVar3 != uVar5) break;
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
    }
  }
  local_30 = &local_38;
  FUN_001c6cb4(local_2c,param_1 + 0xc,local_30,&DAT_000fd395,&local_30,auStack_34);
  *(int **)(local_2c[0] + 0xc) = param_2;
  return;
}


// ==== 001ec85a  FUN_001ec85a  size=100

void FUN_001ec85a(int param_1,int param_2)

{
  if (*(char *)(param_1 + 0x6cc) == '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x6c4) == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",
                 "%s:%d: Invariant failure (%s).Null surface added to compositor. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",0x1b8,
                 "drawSurface.surface != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((uint)((*(int *)(param_2 + 0xf0) - *(int *)(param_2 + 0xec) >> 2) * 0x286bca1b) >> 10 == 0) {
    FUN_00202c34();
    return;
  }
  return;
}


// ==== 00365d5c  FUN_00365d5c  size=144

void FUN_00365d5c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0xd8) = param_2;
  *(undefined4 *)(param_1 + 0xdc) = param_3;
  *(undefined4 *)(param_1 + 0xe0) = param_4;
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",
               "EnterVrMode with eye buffer: %ix%i : %i",param_2,param_3,param_4);
  if (param_5 != 0) {
    FUN_00370acc(*(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 0xd8),
                 *(undefined4 *)(param_1 + 0xdc),*(undefined4 *)(param_1 + 0xe0));
  }
  cVar1 = *(char *)(param_1 + 0xe4);
  if (cVar1 == '\0') {
    if (*(int *)(param_1 + 0xe8) != 0) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",
                   "Disabling the planar passthrough mask buffer");
      iVar2 = *(int *)(param_1 + 0xe8);
      *(undefined4 *)(param_1 + 0xe8) = 0;
      if (iVar2 != 0) {
        FUN_00370958();
        __wrap__ZdlPv();
        *(undefined1 *)(param_1 + 0xe4) = 0;
        return;
      }
    }
  }
  else if (*(int *)(param_1 + 0xe8) == 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",
                 "Enabling the planar passthrough mask buffer");
    FUN_00367688(param_1);
    *(char *)(param_1 + 0xe4) = cVar1;
    return;
  }
  *(char *)(param_1 + 0xe4) = cVar1;
  return;
}


// ==== 00365e04  FUN_00365e04  size=186

void FUN_00365e04(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x7a8) != 0) {
    eglDestroySyncKHR(*(undefined4 *)(param_1 + 0x800));
  }
  iVar5 = *(int *)(param_1 + 0x7ac);
  for (iVar6 = *(int *)(param_1 + 0x7b0); iVar6 != iVar5; iVar6 = iVar6 + -8) {
    piVar4 = *(int **)(iVar6 + -4);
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
  }
  *(int *)(param_1 + 0x7b0) = iVar5;
  if (*(int *)(param_1 + 0x7c4) != 0) {
    eglDestroySyncKHR(*(undefined4 *)(param_1 + 0x800));
  }
  iVar5 = *(int *)(param_1 + 0x7c8);
  for (iVar6 = *(int *)(param_1 + 0x7cc); iVar6 != iVar5; iVar6 = iVar6 + -8) {
    piVar4 = *(int **)(iVar6 + -4);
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
  }
  *(int *)(param_1 + 0x7cc) = iVar5;
  return;
}


// ==== 00365ebe  FUN_00365ebe  size=136

void FUN_00365ebe(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_18;
  
  FUN_00370cda(*(undefined4 *)(param_1 + 0xd4));
  iVar1 = *(int *)(param_1 + 0xd0);
  *(undefined4 *)(param_1 + 0xd0) = 0;
  if (iVar1 != 0) {
    FUN_00370a80();
    __wrap__ZdlPv();
  }
  iVar1 = *(int *)(param_1 + 0xe8);
  *(undefined4 *)(param_1 + 0xe8) = 0;
  if (iVar1 != 0) {
    FUN_00370958();
    __wrap__ZdlPv();
  }
  FUN_00365f46(param_1,1);
  puVar2 = *(undefined4 **)(param_1 + 0xc0);
  puVar4 = *(undefined4 **)(param_1 + 0xc4);
  if (puVar2 != puVar4) {
    do {
      puVar3 = puVar2 + 1;
      local_18 = *puVar2;
      (**(code **)(**(int **)(param_1 + 0xb8) + 8))(*(int **)(param_1 + 0xb8),&local_18);
      puVar2 = puVar3;
    } while (puVar4 != puVar3);
    puVar2 = *(undefined4 **)(param_1 + 0xc0);
  }
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0xac);
  *(undefined4 **)(param_1 + 0xc4) = puVar2;
  *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_1 + 0xf8);
  FUN_004c8e80(param_1 + 0x154);
  FUN_004c8250(param_1 + 0x110);
  return;
}


// ==== 00365f46  FUN_00365f46  size=558

void FUN_00365f46(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_18;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 **)(param_1 + 8) = puVar2;
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 100);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x70);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x94);
    return;
  }
  puVar3 = *(undefined4 **)(param_1 + 8);
  if (puVar2 != puVar3) {
    do {
      puVar1 = puVar2 + 1;
      local_18 = *puVar2;
      (**(code **)(**(int **)(param_1 + 0xb8) + 8))(*(int **)(param_1 + 0xb8),&local_18);
      puVar2 = puVar1;
    } while (puVar3 != puVar1);
    puVar2 = *(undefined4 **)(param_1 + 4);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x10);
  puVar1 = *(undefined4 **)(param_1 + 0x14);
  *(undefined4 **)(param_1 + 8) = puVar2;
  if (puVar3 != puVar1) {
    do {
      puVar2 = puVar3 + 1;
      local_18 = *puVar3;
      (**(code **)(**(int **)(param_1 + 0xb8) + 8))(*(int **)(param_1 + 0xb8),&local_18);
      puVar3 = puVar2;
    } while (puVar1 != puVar2);
    puVar3 = *(undefined4 **)(param_1 + 0x10);
  }
  puVar2 = *(undefined4 **)(param_1 + 0x1c);
  puVar1 = *(undefined4 **)(param_1 + 0x20);
  *(undefined4 **)(param_1 + 0x14) = puVar3;
  if (puVar2 != puVar1) {
    do {
      puVar3 = puVar2 + 1;
      local_18 = *puVar2;
      (**(code **)(**(int **)(param_1 + 0xb8) + 8))(*(int **)(param_1 + 0xb8),&local_18);
      puVar2 = puVar3;
    } while (puVar1 != puVar3);
    puVar2 = *(undefined4 **)(param_1 + 0x1c);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x28);
  puVar1 = *(undefined4 **)(param_1 + 0x2c);
  *(undefined4 **)(param_1 + 0x20) = puVar2;
  if (puVar3 != puVar1) {
    do {
      puVar2 = puVar3 + 1;
      local_18 = *puVar3;
      (**(code **)(**(int **)(param_1 + 0xb8) + 8))(*(int **)(param_1 + 0xb8),&local_18);
      puVar3 = puVar2;
    } while (puVar1 != puVar2);
    puVar3 = *(undefined4 **)(param_1 + 0x28);
  }
  puVar2 = *(undefined4 **)(param_1 + 0x34);
  puVar1 = *(undefined4 **)(param_1 + 0x38);
  *(undefined4 **)(param_1 + 0x2c) = puVar3;
  if (puVar2 != puVar1) {
    do {
      puVar3 = puVar2 + 1;
      local_18 = *puVar2;
      (**(code **)(**(int **)(param_1 + 0xb8) + 8))(*(int **)(param_1 + 0xb8),&local_18);
      puVar2 = puVar3;
    } while (puVar1 != puVar3);
    puVar2 = *(undefined4 **)(param_1 + 0x34);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x40);
  puVar1 = *(undefined4 **)(param_1 + 0x44);
  *(undefined4 **)(param_1 + 0x38) = puVar2;
  if (puVar3 != puVar1) {
    do {
      puVar2 = puVar3 + 1;
      local_18 = *puVar3;
      (**(code **)(**(int **)(param_1 + 0xb8) + 8))(*(int **)(param_1 + 0xb8),&local_18);
      puVar3 = puVar2;
    } while (puVar1 != puVar2);
    puVar3 = *(undefined4 **)(param_1 + 0x40);
  }
  puVar2 = *(undefined4 **)(param_1 + 0x4c);
  puVar1 = *(undefined4 **)(param_1 + 0x50);
  *(undefined4 **)(param_1 + 0x44) = puVar3;
  if (puVar2 != puVar1) {
    do {
      puVar3 = puVar2 + 1;
      local_18 = *puVar2;
      (**(code **)(**(int **)(param_1 + 0xb8) + 8))(*(int **)(param_1 + 0xb8),&local_18);
      puVar2 = puVar3;
    } while (puVar1 != puVar3);
    puVar2 = *(undefined4 **)(param_1 + 0x4c);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x58);
  puVar1 = *(undefined4 **)(param_1 + 0x5c);
  *(undefined4 **)(param_1 + 0x50) = puVar2;
  if (puVar3 != puVar1) {
    do {
      puVar2 = puVar3 + 1;
      local_18 = *puVar3;
      (**(code **)(**(int **)(param_1 + 0xb8) + 8))(*(int **)(param_1 + 0xb8),&local_18);
      puVar3 = puVar2;
    } while (puVar1 != puVar2);
    puVar3 = *(undefined4 **)(param_1 + 0x58);
  }
  puVar2 = *(undefined4 **)(param_1 + 100);
  puVar1 = *(undefined4 **)(param_1 + 0x68);
  *(undefined4 **)(param_1 + 0x5c) = puVar3;
  if (puVar2 != puVar1) {
    do {
      puVar3 = puVar2 + 1;
      local_18 = *puVar2;
      (**(code **)(**(int **)(param_1 + 0xb8) + 8))(*(int **)(param_1 + 0xb8),&local_18);
      puVar2 = puVar3;
    } while (puVar1 != puVar3);
    puVar2 = *(undefined4 **)(param_1 + 100);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x70);
  puVar1 = *(undefined4 **)(param_1 + 0x74);
  *(undefined4 **)(param_1 + 0x68) = puVar2;
  if (puVar3 != puVar1) {
    do {
      puVar2 = puVar3 + 1;
      local_18 = *puVar3;
      (**(code **)(**(int **)(param_1 + 0xb8) + 8))(*(int **)(param_1 + 0xb8),&local_18);
      puVar3 = puVar2;
    } while (puVar1 != puVar2);
    puVar3 = *(undefined4 **)(param_1 + 0x70);
  }
  puVar2 = *(undefined4 **)(param_1 + 0x7c);
  puVar1 = *(undefined4 **)(param_1 + 0x80);
  *(undefined4 **)(param_1 + 0x74) = puVar3;
  if (puVar2 != puVar1) {
    do {
      puVar3 = puVar2 + 1;
      local_18 = *puVar2;
      (**(code **)(**(int **)(param_1 + 0xb8) + 8))(*(int **)(param_1 + 0xb8),&local_18);
      puVar2 = puVar3;
    } while (puVar1 != puVar3);
    puVar2 = *(undefined4 **)(param_1 + 0x7c);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x88);
  puVar1 = *(undefined4 **)(param_1 + 0x8c);
  *(undefined4 **)(param_1 + 0x80) = puVar2;
  if (puVar3 != puVar1) {
    do {
      puVar2 = puVar3 + 1;
      local_18 = *puVar3;
      (**(code **)(**(int **)(param_1 + 0xb8) + 8))(*(int **)(param_1 + 0xb8),&local_18);
      puVar3 = puVar2;
    } while (puVar1 != puVar2);
    puVar3 = *(undefined4 **)(param_1 + 0x88);
  }
  puVar2 = *(undefined4 **)(param_1 + 0x94);
  puVar1 = *(undefined4 **)(param_1 + 0x98);
  *(undefined4 **)(param_1 + 0x8c) = puVar3;
  if (puVar2 != puVar1) {
    do {
      puVar3 = puVar2 + 1;
      local_18 = *puVar2;
      (**(code **)(**(int **)(param_1 + 0xb8) + 8))(*(int **)(param_1 + 0xb8),&local_18);
      puVar2 = puVar3;
    } while (puVar1 != puVar3);
    puVar2 = *(undefined4 **)(param_1 + 0x94);
  }
  *(undefined4 **)(param_1 + 0x98) = puVar2;
  return;
}


// ==== 00366174  FUN_00366174  size=364

void FUN_00366174(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_24;
  
  if (param_2 == 0) {
    iVar1 = *(int *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    if (iVar1 != 0) {
      __wrap__ZdlPv();
    }
    iVar1 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (iVar1 != 0) {
      __wrap__ZdlPv();
    }
    iVar1 = *(int *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    if (iVar1 != 0) {
      __wrap__ZdlPv();
    }
    iVar1 = *(int *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    if (iVar1 != 0) {
      __wrap__ZdlPv();
    }
    iVar1 = *(int *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    if (iVar1 != 0) {
      __wrap__ZdlPv();
    }
    iVar1 = *(int *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    if (iVar1 != 0) {
      __wrap__ZdlPv();
    }
    iVar1 = *(int *)(param_1 + 0x4c);
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    if (iVar1 != 0) {
      __wrap__ZdlPv();
    }
    iVar1 = *(int *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    if (iVar1 != 0) {
      __wrap__ZdlPv();
    }
    iVar1 = *(int *)(param_1 + 100);
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    if (iVar1 != 0) {
      __wrap__ZdlPv();
    }
    iVar1 = *(int *)(param_1 + 0x70);
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(undefined4 *)(param_1 + 0x78) = 0;
    if (iVar1 != 0) {
      __wrap__ZdlPv();
    }
    iVar1 = *(int *)(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    if (iVar1 != 0) {
      __wrap__ZdlPv();
    }
    iVar1 = *(int *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(param_1 + 0x90) = 0;
    if (iVar1 != 0) {
      __wrap__ZdlPv();
    }
    iVar1 = *(int *)(param_1 + 0x94);
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    if (iVar1 != 0) {
      __wrap__ZdlPv();
    }
  }
  else {
    puVar5 = (undefined4 *)(param_1 + 4);
    do {
      puVar3 = (undefined4 *)*puVar5;
      puVar2 = (undefined4 *)puVar5[1];
      if (puVar3 != puVar2) {
        do {
          puVar4 = puVar3 + 1;
          local_24 = *puVar3;
          (**(code **)(**(int **)(param_1 + 0xb8) + 8))(*(int **)(param_1 + 0xb8),&local_24);
          puVar3 = puVar4;
        } while (puVar2 != puVar4);
        puVar3 = (undefined4 *)*puVar5;
      }
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      if (puVar3 != (undefined4 *)0x0) {
        __wrap__ZdlPv(puVar3);
      }
      puVar5 = puVar5 + 3;
    } while (puVar5 != (undefined4 *)(param_1 + 0xa0));
  }
  return;
}


// ==== 003662e0  FUN_003662e0  size=230

void FUN_003662e0(uint *param_1,void *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  
  FUN_0053d4e8(auStack_20,"Compositor::BeginFrame");
  if ((*param_1 | 2) == 2) {
    puVar2 = (undefined4 *)param_1[0x30];
    puVar1 = (undefined4 *)param_1[0x31];
    if (puVar2 != puVar1) {
      do {
        local_1c = *puVar2;
        (**(code **)(*(int *)param_1[0x2e] + 8))((int *)param_1[0x2e],&local_1c);
        puVar2 = puVar2 + 1;
      } while (puVar1 != puVar2);
      puVar2 = (undefined4 *)param_1[0x30];
    }
    param_1[0x3f] = param_1[0x3e];
    param_1[0xe] = param_1[0xd];
    param_1[0x11] = param_1[0x10];
    param_1[0x31] = (uint)puVar2;
    param_1[0x2c] = param_1[0x2b];
    param_1[0x29] = param_1[0x28];
    param_1[0x3c] = param_1[0x3b];
    param_1[2] = param_1[1];
    param_1[5] = param_1[4];
    param_1[8] = param_1[7];
    param_1[0xb] = param_1[10];
    param_1[0x14] = param_1[0x13];
    param_1[0x26] = param_1[0x25];
    param_1[0x17] = param_1[0x16];
    param_1[0x1a] = param_1[0x19];
    param_1[0x1d] = param_1[0x1c];
    param_1[0x20] = param_1[0x1f];
    param_1[0x23] = param_1[0x22];
    memcpy((void *)param_1[0x2f],param_2,0x140);
    param_1[0x1e9] = 0;
    *param_1 = 1;
    FUN_0053d514(auStack_20);
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",
               "%s:%d: Invariant failure (%s).Compositor::BeginFrame. Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",0xbc,
               "(currentState == State::Uninitialized) || (currentState == State::FrameEnded)");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 003663f0  FUN_003663f0  size=734

int * FUN_003663f0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  undefined1 auStack_3c [4];
  longlong local_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [4];
  
  FUN_0053d4e8(auStack_3c,"Compositor::EndFrame");
  if (*param_1 != 1) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",
                 "%s:%d: Invariant failure (%s).FrameResult& Compositor::EndFrame. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",0x11b,
                 "currentState == State::FrameBegan");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_00366728(param_1 + 0x28,param_1 + 0x2b,param_1[0x201]);
  param_1[0x201] = 0;
  FUN_00366728(param_1 + 0x3b,param_1 + 0x3e,0);
  iVar2 = param_1[0x28];
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  if (iVar2 != 0) {
    __wrap__ZdlPv();
  }
  iVar2 = param_1[0x3b];
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  if (iVar2 != 0) {
    __wrap__ZdlPv();
  }
  piVar1 = param_1 + 0x30;
  iVar4 = *piVar1;
  param_1[0x31] = iVar4;
  uVar3 = (param_1[5] - param_1[4] >> 2) + (param_1[2] - param_1[1] >> 2) +
          (param_1[8] - param_1[7] >> 2) + (param_1[0xb] - param_1[10] >> 2) +
          (param_1[0xe] - param_1[0xd] >> 2) + (param_1[0x11] - param_1[0x10] >> 2) +
          (param_1[0x14] - param_1[0x13] >> 2) + (param_1[0x17] - param_1[0x16] >> 2) +
          (param_1[0x1a] - param_1[0x19] >> 2) + (param_1[0x1d] - param_1[0x1c] >> 2) +
          (param_1[0x20] - param_1[0x1f] >> 2) + (param_1[0x23] - param_1[0x22] >> 2) +
          (param_1[0x26] - param_1[0x25] >> 2);
  iVar2 = iVar4;
  if ((uint)(param_1[0x32] - iVar4 >> 2) < uVar3) {
    if (0x3fffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar2 = __wrap__Znwj(uVar3 * 4);
    param_1[0x30] = iVar2;
    param_1[0x31] = iVar2;
    param_1[0x32] = iVar2 + uVar3 * 4;
    if (iVar4 != 0) {
      __wrap__ZdlPv(iVar4);
      iVar2 = param_1[0x31];
    }
  }
  FUN_001a3028(piVar1,iVar2,param_1[1],param_1[2]);
  FUN_001a3028(piVar1,param_1[0x31],param_1[4],param_1[5]);
  FUN_001a3028(piVar1,param_1[0x31],param_1[7],param_1[8]);
  FUN_001a3028(piVar1,param_1[0x31],param_1[10],param_1[0xb]);
  FUN_001a3028(piVar1,param_1[0x31],param_1[0xd],param_1[0xe]);
  FUN_001a3028(piVar1,param_1[0x31],param_1[0x10],param_1[0x11]);
  FUN_001a3028(piVar1,param_1[0x31],param_1[0x13],param_1[0x14]);
  FUN_001a3028(piVar1,param_1[0x31],param_1[0x16],param_1[0x17]);
  FUN_001a3028(piVar1,param_1[0x31],param_1[0x19],param_1[0x1a]);
  FUN_001a3028(piVar1,param_1[0x31],param_1[0x1c],param_1[0x1d]);
  FUN_001a3028(piVar1,param_1[0x31],param_1[0x1f],param_1[0x20]);
  FUN_001a3028(piVar1,param_1[0x31],param_1[0x22],param_1[0x23]);
  FUN_001a3028(piVar1,param_1[0x31],param_1[0x25],param_1[0x26]);
  if (param_1[0xd] != param_1[0xe]) {
    FUN_0053d4e8(auStack_28,"Compositor::DrawEyeViews");
    local_38 = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
    uStack_30 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
    FUN_00367258(param_1 + 0x2b,param_2,param_1[0x34],param_1[0x2f],param_1[0x35],&local_38);
    FUN_0053d514(auStack_28);
  }
  if ((char)param_1[0x39] != '\0') {
    iVar2 = param_1[0x3e];
    iVar4 = param_1[0x3f];
    bVar5 = iVar2 != iVar4;
    if (bVar5) {
      iVar2 = param_1[0x10];
      iVar4 = param_1[0x11];
    }
    if (bVar5 && iVar2 != iVar4) {
      FUN_0053d4e8(auStack_28,"Compositor::DrawPlanarPassthroughMask");
      local_38 = 0x3f800000;
      uStack_30 = 0;
      FUN_00367258(param_1 + 0x3e,param_2,param_1[0x3a],param_1[0x2f],param_1[0x35],&local_38);
      FUN_0053d514(auStack_28);
    }
  }
  FUN_00366174(param_1,0);
  FUN_0036689c(param_1);
  if (param_1[0x1fb] == param_1[0x1fa]) {
    *param_1 = 2;
    *(undefined1 *)((int)param_1 + 0xe5) = 0;
    FUN_0053d514(auStack_3c);
    return piVar1;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",
               "%s:%d: Invariant failure (%s). Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",0x147,
               "currentFrameLayerResources.size() == 0");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00366728  FUN_00366728  size=346

void FUN_00366728(int *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  short *psVar11;
  int local_2028;
  short local_2024;
  undefined1 local_2022 [8186];
  undefined1 auStack_28 [4];
  
  psVar11 = &local_2024;
  iVar8 = param_1[1] - *param_1;
  iVar9 = iVar8 >> 2;
  uVar10 = iVar9 * 0x286bca1b;
  if (param_3 == 0) {
    param_3 = uVar10;
  }
  if (param_3 != 0) {
    piVar3 = (int *)(*param_1 + 0x44);
    uVar4 = 0;
    do {
      iVar6 = *piVar3;
      piVar2 = piVar3 + -0x11;
      piVar3 = piVar3 + 0x13;
      iVar7 = *(int *)(iVar6 + 0x198);
      (&local_2028)[uVar4 * 2] = *piVar2;
      iVar6 = uVar4 * 8;
      *(short *)(local_2022 + iVar6 + -2) = (short)uVar4;
      uVar4 = uVar4 + 1;
      local_2022[iVar6] = iVar7 != 0;
    } while (param_3 != uVar4);
    uVar4 = param_3;
    if (0x80 < (int)param_3) {
      do {
        iVar6 = __wrap__ZnwjRKSt9nothrow_t(uVar4 << 3,&__wrap__ZSt7nothrow);
        uVar5 = uVar4;
        if (iVar6 != 0) break;
        uVar5 = 0;
        uVar1 = uVar4 >> 1;
        uVar4 = uVar4 >> 1;
      } while (uVar1 != 0);
      goto LAB_003667d0;
    }
  }
  iVar6 = 0;
  uVar5 = 0;
LAB_003667d0:
  FUN_00367700(&local_2028,&local_2028 + param_3 * 2,auStack_28,param_3,iVar6,uVar5);
  if (iVar6 != 0) {
    __wrap__ZdlPv(iVar6);
  }
  iVar6 = *param_2;
  param_2[1] = iVar6;
  uVar4 = param_3;
  if ((uint)((param_2[2] - iVar6 >> 2) * 0x286bca1b) < uVar10) {
    if (0x35e50d7 < uVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar8 = __wrap__Znwj(iVar8);
    *param_2 = iVar8;
    param_2[1] = iVar8;
    param_2[2] = iVar9 * 4 + iVar8;
    if (iVar6 != 0) {
      __wrap__ZdlPv(iVar6);
    }
  }
  for (; uVar4 != 0; uVar4 = uVar4 - 1) {
    FUN_00202c34(param_2,*psVar11 * 0x4c + *param_1);
    psVar11 = psVar11 + 4;
  }
  if (param_3 < uVar10) {
    iVar9 = uVar10 - param_3;
    iVar8 = param_3 * 0x4c;
    do {
      FUN_00202c34(param_2,*param_1 + iVar8);
      iVar8 = iVar8 + 0x4c;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  return;
}


// ==== 0036689c  FUN_0036689c  size=694

void FUN_0036689c(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  
  if (*(int *)(param_1 + 0x800) == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",0x23a,
                 "display != EGL_NO_DISPLAY");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar10 = *(uint *)(param_1 + 0x7e0);
  uVar9 = *(uint *)(param_1 + 0x7e4);
  uVar11 = uVar10;
  if (uVar9 != uVar10) {
    do {
      iVar3 = param_1 + (uVar10 & 1) * 0x1c;
      if (*(int *)(iVar3 + 0x7a8) != 0) {
        iVar13 = eglClientWaitSyncKHR(*(undefined4 *)(param_1 + 0x800),*(int *)(iVar3 + 0x7a8),0);
        if ((uVar9 - uVar10 < 2) && (iVar13 == 0x30f5)) {
          uVar10 = *(uint *)(param_1 + 0x7e4);
          uVar11 = *(uint *)(param_1 + 0x7e0);
          break;
        }
        eglDestroySyncKHR(*(undefined4 *)(param_1 + 0x800),*(undefined4 *)(iVar3 + 0x7a8));
        *(undefined4 *)(iVar3 + 0x7a8) = 0;
      }
      iVar7 = *(int *)(iVar3 + 0x7ac);
      for (iVar13 = *(int *)(iVar3 + 0x7b0); iVar13 != iVar7; iVar13 = iVar13 + -8) {
        piVar12 = *(int **)(iVar13 + -4);
        if (piVar12 != (int *)0x0) {
          piVar2 = piVar12 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar2);
            iVar5 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar5 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar5 == 0) {
            (**(code **)(*piVar12 + 8))(piVar12);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
      }
      iVar13 = *(int *)(iVar3 + 0x7bc);
      *(int *)(iVar3 + 0x7b0) = iVar7;
      iVar7 = *(int *)(iVar3 + 0x7b8);
      for (; iVar13 != iVar7; iVar13 = iVar13 + -8) {
        piVar12 = *(int **)(iVar13 + -4);
        if (piVar12 != (int *)0x0) {
          piVar2 = piVar12 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar2);
            iVar5 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar5 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar5 == 0) {
            (**(code **)(*piVar12 + 8))(piVar12);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
      }
      uVar9 = *(uint *)(param_1 + 0x7e4);
      uVar10 = *(int *)(param_1 + 0x7e0) + 1;
      *(int *)(iVar3 + 0x7bc) = iVar7;
      *(uint *)(param_1 + 0x7e0) = uVar10;
      uVar11 = uVar10;
    } while (uVar9 != uVar10);
  }
  if (1 < uVar10 - uVar11) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",0x25b,
                 "r.endIdx - r.startIdx < MAX_PREV_FRAMES");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar3 = param_1 + (uVar10 & 1) * 0x1c;
  if (*(int *)(iVar3 + 0x7a8) != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",0x25c,
                 "r.queue[writeSlot].fence == EGL_NO_SYNC_KHR");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(int *)(iVar3 + 0x7b0) != *(int *)(iVar3 + 0x7ac)) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",0x25d,
                 "r.queue[writeSlot].layerResources.size() == 0");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(int *)(iVar3 + 0x7bc) == *(int *)(iVar3 + 0x7b8)) {
    uVar4 = eglCreateSyncKHR(*(undefined4 *)(param_1 + 0x800),0x30f9,0);
    uVar6 = *(undefined4 *)(param_1 + 0x7e8);
    uVar8 = *(undefined4 *)(param_1 + 0x7ec);
    *(undefined4 *)(iVar3 + 0x7a8) = uVar4;
    FUN_003674a4(iVar3 + 0x7ac,uVar6,uVar8);
    FUN_003674a4(iVar3 + 0x7b8,*(undefined4 *)(param_1 + 0x7f4),*(undefined4 *)(param_1 + 0x7f8));
    iVar13 = *(int *)(param_1 + 0x7e8);
    for (iVar3 = *(int *)(param_1 + 0x7ec); iVar3 != iVar13; iVar3 = iVar3 + -8) {
      piVar12 = *(int **)(iVar3 + -4);
      if (piVar12 != (int *)0x0) {
        piVar2 = piVar12 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar2);
          iVar7 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar7 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar7 == 0) {
          (**(code **)(*piVar12 + 8))(piVar12);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
    }
    iVar7 = *(int *)(param_1 + 0x7f4);
    iVar3 = *(int *)(param_1 + 0x7f8);
    *(int *)(param_1 + 0x7ec) = iVar13;
    for (; iVar3 != iVar7; iVar3 = iVar3 + -8) {
      piVar12 = *(int **)(iVar3 + -4);
      if (piVar12 != (int *)0x0) {
        piVar2 = piVar12 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar2);
          iVar13 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar13 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar13 == 0) {
          (**(code **)(*piVar12 + 8))(piVar12);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
    }
    *(int *)(param_1 + 0x7f8) = iVar7;
    *(int *)(param_1 + 0x7e4) = *(int *)(param_1 + 0x7e4) + 1;
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",
               "%s:%d: Invariant failure (%s). Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",0x25e,
               "r.queue[writeSlot].layerSwapChains.size() == 0");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00366b90  FUN_00366b90  size=186

void FUN_00366b90(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_18;
  
  if ((*param_1 | 2) == 2) {
    puVar1 = (undefined4 *)param_1[0x30];
    puVar3 = (undefined4 *)param_1[0x31];
    if (puVar1 != puVar3) {
      do {
        puVar2 = puVar1 + 1;
        local_18 = *puVar1;
        (**(code **)(*(int *)param_1[0x2e] + 8))((int *)param_1[0x2e],&local_18);
        puVar1 = puVar2;
      } while (puVar3 != puVar2);
      puVar1 = (undefined4 *)param_1[0x30];
    }
    param_1[0x3f] = param_1[0x3e];
    param_1[0x31] = (uint)puVar1;
    param_1[0x2c] = param_1[0x2b];
    param_1[0xb] = param_1[10];
    param_1[0xe] = param_1[0xd];
    param_1[0x29] = param_1[0x28];
    param_1[0x3c] = param_1[0x3b];
    param_1[2] = param_1[1];
    param_1[5] = param_1[4];
    param_1[8] = param_1[7];
    *param_1 = 0;
    param_1[0x11] = param_1[0x10];
    param_1[0x14] = param_1[0x13];
    param_1[0x17] = param_1[0x16];
    param_1[0x1a] = param_1[0x19];
    param_1[0x1d] = param_1[0x1c];
    param_1[0x20] = param_1[0x1f];
    param_1[0x23] = param_1[0x22];
    param_1[0x26] = param_1[0x25];
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",
               "%s:%d: Invariant failure (%s). Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",0x151,
               "(currentState == State::Uninitialized) || (currentState == State::FrameEnded)");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00366c58  FUN_00366c58  size=48

int FUN_00366c58(int *param_1)

{
  if (1 < *param_1 - 1U) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",0x15f);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return param_1[0x2f];
}


// ==== 00366c94  FUN_00366c94  size=246

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00366c94(int *param_1,int param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  void *__dest;
  size_t __n;
  uint uVar4;
  void *__src;
  
  if (*param_3 == 0) {
    return;
  }
  if (*param_1 != 1) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",0x167);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  piVar2 = param_1 + param_2 * 3 + 1;
  piVar3 = (int *)param_1[param_2 * 3 + 2];
  if (piVar3 != (int *)param_1[param_2 * 3 + 3]) {
    *piVar3 = *param_3;
    param_1[param_2 * 3 + 2] = (int)(piVar3 + 1);
    return;
  }
  __src = (void *)*piVar2;
  __n = (int)piVar3 - (int)__src;
  uVar1 = (int)__n >> 2;
  uVar4 = uVar1 + 1;
  if (0x3fffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  if (uVar4 <= (uint)((int)__n >> 1)) {
    uVar4 = (int)__n >> 1;
  }
  if (0x1ffffffe < uVar1) {
    uVar4 = 0x3fffffff;
  }
  if (uVar4 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (0x3fffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)__wrap__Znwj(uVar4 << 2);
  }
  piVar3 = (int *)((int)__dest + uVar1 * 4);
  *piVar3 = *param_3;
  if (0 < (int)__n) {
    memcpy(__dest,__src,__n);
    __src = (void *)*piVar2;
  }
  *piVar2 = (int)__dest;
  param_1[param_2 * 3 + 2] = (int)(piVar3 + 1);
  param_1[param_2 * 3 + 3] = (int)((int)__dest + uVar4 * 4);
  if (__src != (void *)0x0) {
    __wrap__ZdlPv(__src);
    return;
  }
  return;
}


// ==== 00366d9c  FUN_00366d9c  size=306

void FUN_00366d9c(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  void *__dest;
  uint uVar6;
  size_t __n;
  void *__src;
  int local_4d4;
  undefined1 auStack_4d0 [1192];
  undefined1 auStack_28 [4];
  
  FUN_0053d4e8(auStack_28,"Compositor::AddEyeBuffersLayer");
  FUN_001e8f18(*(undefined4 *)(param_1 + 0xd0));
  uVar3 = FUN_002eb438();
  FUN_001e8f18(*(undefined4 *)(param_1 + 0xd0));
  uVar4 = FUN_001e8f18();
  FUN_003cdd60(auStack_4d0,uVar3,uVar4);
  FUN_003ce6f8(auStack_4d0,*(int *)(param_1 + 0xbc) + 0xc0,*(int *)(param_1 + 0xbc) + 0x100,param_2)
  ;
  if (*(char *)(param_1 + 0xe5) != '\0') {
    FUN_003ce3dc(auStack_4d0,0x400000);
  }
  local_4d4 = 0;
  (**(code **)(**(int **)(param_1 + 0xb8) + 0xc))
            (*(int **)(param_1 + 0xb8),auStack_4d0,&local_4d4,0);
  iVar2 = local_4d4;
  if (local_4d4 != 0) {
    piVar5 = *(int **)(param_1 + 0x38);
    if (piVar5 == *(int **)(param_1 + 0x3c)) {
      __src = *(void **)(param_1 + 0x34);
      __n = (int)piVar5 - (int)__src;
      uVar1 = (int)__n >> 2;
      uVar6 = uVar1 + 1;
      if (0x3fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      if (uVar6 <= (uint)((int)__n >> 1)) {
        uVar6 = (int)__n >> 1;
      }
      if (0x1ffffffe < uVar1) {
        uVar6 = 0x3fffffff;
      }
      if (uVar6 == 0) {
        __dest = (void *)0x0;
      }
      else {
        if (0x3fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        __dest = (void *)__wrap__Znwj(uVar6 << 2);
      }
      piVar5 = (int *)((int)__dest + uVar1 * 4);
      *piVar5 = iVar2;
      if (0 < (int)__n) {
        memcpy(__dest,__src,__n);
        __src = *(void **)(param_1 + 0x34);
      }
      *(void **)(param_1 + 0x34) = __dest;
      *(int **)(param_1 + 0x38) = piVar5 + 1;
      *(void **)(param_1 + 0x3c) = (void *)((int)__dest + uVar6 * 4);
      if (__src != (void *)0x0) {
        __wrap__ZdlPv(__src);
      }
      FUN_0053d514(auStack_28);
      return;
    }
    *piVar5 = local_4d4;
    *(int **)(param_1 + 0x38) = piVar5 + 1;
  }
  FUN_0053d514(auStack_28);
  return;
}


// ==== 00366ee8  FUN_00366ee8  size=68

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 * FUN_00366ee8(int *param_1,int param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *__src;
  uint uVar8;
  uint uVar9;
  size_t __n;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  uint uVar22;
  uint uVar23;
  bool bVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 *puStack_3c;
  
  if (*param_1 != 1) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",0x196);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar21 = (undefined8 *)*param_3;
  puVar12 = (undefined8 *)param_3[1];
  puVar1 = (uint *)(param_1 + param_2 * 3 + 1);
  __src = (undefined8 *)*puVar1;
  uVar16 = (int)puVar12 - (int)puVar21;
  if ((int)uVar16 < 1) {
    return __src;
  }
  uVar22 = *puVar1;
  puVar19 = (undefined8 *)param_1[param_2 * 3 + 2];
  uVar13 = (int)__src - uVar22;
  iVar10 = (int)uVar16 >> 2;
  uVar6 = (int)uVar13 >> 0x1f;
  if (iVar10 <= param_1[param_2 * 3 + 3] - (int)puVar19 >> 2) {
    uVar8 = (int)puVar19 - (int)__src;
    puVar7 = puVar19;
    puStack_3c = puVar12;
    if ((int)uVar8 >> 2 < iVar10) {
      puStack_3c = (undefined8 *)((int)puVar21 + ((int)uVar8 >> 2) * 4);
      if (puStack_3c != puVar12) {
        uVar15 = uVar13 | uVar6;
        uVar9 = 1;
        if ((int)uVar15 < 1) {
          uVar9 = uVar15;
        }
        uVar5 = uVar22 - (int)__src;
        uVar17 = uVar13;
        if ((int)uVar13 < (int)uVar5) {
          uVar17 = uVar5;
        }
        uVar23 = uVar8 | (int)uVar8 >> 0x1f;
        uVar9 = (uVar22 + (uVar17 >> 2) * uVar9 * 4) - (int)puVar19;
        if ((int)uVar9 < (int)uVar8) {
          uVar9 = uVar8;
        }
        uVar17 = 1;
        if ((int)uVar23 < 1) {
          uVar17 = uVar23;
        }
        uVar9 = (int)puVar12 + (~(uVar17 * (uVar9 >> 2)) * 4 - (int)puVar21);
        puVar4 = puStack_3c;
        puVar20 = puVar19;
        if (0xb < uVar9) {
          if (0 < (int)uVar15) {
            uVar15 = 1;
          }
          if ((int)uVar5 <= (int)uVar13) {
            uVar5 = uVar13;
          }
          uVar15 = (uVar22 + uVar15 * (uVar5 >> 2) * 4) - (int)puVar19;
          if ((int)uVar15 < (int)uVar8) {
            uVar15 = uVar8;
          }
          if (0 < (int)uVar23) {
            uVar23 = 1;
          }
          uVar23 = (uVar15 >> 2) * uVar23;
          uVar15 = (int)puVar12 + (~uVar23 * 4 - (int)puVar21);
          if (((undefined8 *)((int)puVar21 + (uVar23 + (uVar15 >> 2)) * 4 + 4) <= puVar19) ||
             ((undefined8 *)((int)puVar19 + (uVar15 & 0xfffffffc) + 4) <= puStack_3c)) {
            uVar15 = (uVar9 >> 2) + 1;
            uVar17 = uVar15 & 0xfffffffc;
            puVar7 = (undefined8 *)((int)puVar19 + uVar17 * 4);
            uVar9 = uVar17;
            do {
              uVar25 = *puVar4;
              uVar26 = puVar4[1];
              puVar4 = puVar4 + 2;
              uVar9 = uVar9 - 4;
              *puVar20 = uVar25;
              puVar20[1] = uVar26;
              puVar20 = puVar20 + 2;
            } while (uVar9 != 0);
            puVar4 = (undefined8 *)((int)puStack_3c + uVar17 * 4);
            puVar20 = puVar7;
            if (uVar15 == uVar17) goto LAB_001a319e;
          }
        }
        do {
          puVar11 = (undefined8 *)((int)puVar4 + 4);
          puVar7 = (undefined8 *)((int)puVar20 + 4);
          *(undefined4 *)puVar20 = *(undefined4 *)puVar4;
          puVar4 = puVar11;
          puVar20 = puVar7;
        } while (puVar12 != puVar11);
      }
LAB_001a319e:
      param_1[param_2 * 3 + 2] = (int)puVar7;
      if ((int)uVar8 < 1) {
        return __src;
      }
    }
    puVar4 = (undefined8 *)((int)puVar7 + iVar10 * -4);
    uVar8 = (int)puVar7 - (int)((int)__src + iVar10 * 4);
    puVar20 = puVar7;
    if (puVar4 < puVar19) {
      uVar6 = uVar13 | uVar6;
      uVar9 = 1;
      if ((int)uVar6 < 1) {
        uVar9 = uVar6;
      }
      uVar23 = (int)puVar21 - (int)puVar12;
      uVar17 = uVar22 - (int)__src;
      uVar5 = uVar16 | (int)uVar16 >> 0x1f;
      uVar15 = 1;
      if ((int)uVar5 < 1) {
        uVar15 = uVar5;
      }
      uVar3 = uVar16;
      if ((int)uVar16 < (int)uVar23) {
        uVar3 = uVar23;
      }
      uVar14 = uVar13;
      if ((int)uVar13 < (int)uVar17) {
        uVar14 = uVar17;
      }
      uVar18 = uVar8 | (int)uVar8 >> 0x1f;
      uVar15 = (uVar22 + uVar15 * (uVar3 >> 2) * 4 + uVar9 * (uVar14 >> 2) * 4) - (int)puVar7;
      if ((int)uVar15 <= (int)uVar8) {
        uVar15 = uVar8;
      }
      uVar3 = 1;
      if ((int)uVar18 < 1) {
        uVar3 = uVar18;
      }
      uVar9 = (int)puVar19 + ~uVar22 + (uVar9 * (uVar14 >> 2) + uVar3 * (uVar15 >> 2)) * -4;
      puVar12 = puVar7;
      if (0xb < uVar9) {
        if (0 < (int)uVar6) {
          uVar6 = 1;
        }
        if (0 < (int)uVar5) {
          uVar5 = 1;
        }
        if ((int)uVar16 < (int)uVar23) {
          uVar16 = uVar23;
        }
        if ((int)uVar13 < (int)uVar17) {
          uVar13 = uVar17;
        }
        iVar10 = uVar6 * (uVar13 >> 2);
        uVar16 = (uVar22 + uVar5 * (uVar16 >> 2) * 4 + iVar10 * 4) - (int)puVar7;
        if ((int)uVar16 <= (int)uVar8) {
          uVar16 = uVar8;
        }
        if (0 < (int)uVar18) {
          uVar18 = 1;
        }
        puVar20 = (undefined8 *)
                  ((int)puVar19 + ~uVar22 + (uVar6 * (uVar13 >> 2) + uVar18 * (uVar16 >> 2)) * -4);
        bVar24 = puVar7 < (undefined8 *)
                          (uVar22 + (uVar18 * (uVar16 >> 2) + iVar10 + ((uint)puVar20 >> 2)) * 4 + 4
                          );
        if (bVar24) {
          puVar20 = (undefined8 *)((int)puVar7 + ((uint)puVar20 & 0xfffffffc) + 4);
        }
        if (!bVar24 || puVar20 <= puVar4) {
          uVar6 = (uVar9 >> 2) + 1;
          uVar13 = uVar6 & 0xfffffffc;
          puVar20 = (undefined8 *)((int)puVar7 + uVar13 * 4);
          puVar11 = (undefined8 *)((int)puVar4 + uVar13 * 4);
          uVar16 = uVar13;
          do {
            uVar25 = *puVar4;
            uVar26 = puVar4[1];
            puVar4 = puVar4 + 2;
            uVar16 = uVar16 - 4;
            *puVar12 = uVar25;
            puVar12[1] = uVar26;
            puVar12 = puVar12 + 2;
          } while (uVar16 != 0);
          puVar4 = puVar11;
          puVar12 = puVar20;
          if (uVar6 == uVar13) goto LAB_001a3512;
        }
      }
      do {
        puVar11 = (undefined8 *)((int)puVar4 + 4);
        puVar20 = (undefined8 *)((int)puVar12 + 4);
        *(undefined4 *)puVar12 = *(undefined4 *)puVar4;
        puVar4 = puVar11;
        puVar12 = puVar20;
      } while (puVar11 < puVar19);
    }
LAB_001a3512:
    param_1[param_2 * 3 + 2] = (int)puVar20;
    if (uVar8 != 0) {
      memmove((undefined4 *)((int)puVar7 + ((int)uVar8 >> 2) * -4),__src,uVar8);
    }
    if ((int)puStack_3c - (int)puVar21 == 0) {
      return __src;
    }
    memmove(__src,puVar21,(int)puStack_3c - (int)puVar21);
    return __src;
  }
  uVar8 = iVar10 + ((int)((int)puVar19 - uVar22) >> 2);
  if (0x3fffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar2 = param_1[param_2 * 3 + 3] - uVar22;
  uVar9 = iVar2 >> 1;
  if (uVar8 <= uVar9) {
    uVar8 = uVar9;
  }
  if (0x1ffffffe < (uint)(iVar2 >> 2)) {
    uVar8 = 0x3fffffff;
  }
  if (uVar8 == 0) {
    iVar2 = 0;
  }
  else {
    if (0x3fffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar2 = __wrap__Znwj(uVar8 << 2);
  }
  uVar17 = uVar16 | (int)uVar16 >> 0x1f;
  uVar15 = (int)puVar21 - (int)puVar12;
  uVar9 = 1;
  if ((int)uVar17 < 1) {
    uVar9 = uVar17;
  }
  uVar5 = uVar16;
  if ((int)uVar16 < (int)uVar15) {
    uVar5 = uVar15;
  }
  uVar9 = (uVar5 >> 2) * uVar9 * 4 - 4;
  puVar4 = (undefined8 *)(iVar2 + ((int)uVar13 >> 2) * 4);
  puVar12 = (undefined8 *)((int)puVar4 + iVar10 * 4);
  puVar7 = puVar4;
  if (uVar9 < 0xc) {
LAB_001a3328:
    do {
      puVar20 = (undefined8 *)((int)puVar7 + 4);
      *(undefined4 *)puVar7 = *(undefined4 *)puVar21;
      puVar7 = puVar20;
      puVar21 = (undefined8 *)((int)puVar21 + 4);
    } while (puVar12 != puVar20);
  }
  else {
    uVar5 = uVar13 | uVar6;
    if (0 < (int)uVar5) {
      uVar5 = 1;
    }
    uVar23 = 1;
    if ((int)uVar17 < 1) {
      uVar23 = uVar17;
    }
    uVar3 = uVar16;
    if ((int)uVar16 < (int)uVar15) {
      uVar3 = uVar15;
    }
    uVar14 = uVar22 - (int)__src;
    if ((int)(uVar22 - (int)__src) <= (int)uVar13) {
      uVar14 = uVar13;
    }
    iVar10 = (uVar3 >> 2) * uVar23 * 4;
    if ((puVar4 < (undefined8 *)((int)puVar21 + iVar10)) &&
       (puVar21 < (undefined8 *)(iVar2 + ((uVar14 >> 2) * uVar5 + (iVar10 - 4U >> 2)) * 4 + 4)))
    goto LAB_001a3328;
    uVar23 = (uVar9 >> 2) + 1;
    uVar5 = uVar23 & 0xfffffffc;
    puVar20 = (undefined8 *)((int)puVar21 + uVar5 * 4);
    uVar9 = uVar5;
    do {
      uVar25 = *puVar21;
      uVar26 = puVar21[1];
      puVar21 = puVar21 + 2;
      uVar9 = uVar9 - 4;
      *puVar7 = uVar25;
      puVar7[1] = uVar26;
      puVar7 = puVar7 + 2;
    } while (uVar9 != 0);
    puVar7 = (undefined8 *)((int)puVar4 + uVar5 * 4);
    puVar21 = puVar20;
    if (uVar23 != uVar5) goto LAB_001a3328;
  }
  __n = (int)__src - (int)*puVar1;
  if (0 < (int)__n) {
    memcpy((void *)((int)puVar4 - __n),(void *)*puVar1,__n);
    puVar19 = (undefined8 *)param_1[param_2 * 3 + 2];
  }
  puVar21 = puVar12;
  if (puVar19 != __src) {
    uVar6 = uVar13 | uVar6;
    uVar9 = 1;
    if ((int)uVar6 < 1) {
      uVar9 = uVar6;
    }
    uVar23 = uVar22 - (int)__src;
    uVar5 = uVar13;
    if ((int)uVar13 < (int)uVar23) {
      uVar5 = uVar23;
    }
    uVar9 = (int)puVar19 + (~((uVar5 >> 2) * uVar9) * 4 - uVar22);
    if (0xb < uVar9) {
      if (0 < (int)uVar17) {
        uVar17 = 1;
      }
      if (0 < (int)uVar6) {
        uVar6 = 1;
      }
      if ((int)uVar13 < (int)uVar23) {
        uVar13 = uVar23;
      }
      uVar5 = uVar6 * (uVar13 >> 2);
      if ((int)uVar16 < (int)uVar15) {
        uVar16 = uVar15;
      }
      uVar15 = (int)puVar19 + (~uVar5 * 4 - uVar22);
      if (((undefined8 *)(uVar22 + (uVar5 + (uVar15 >> 2)) * 4 + 4) <= puVar12) ||
         ((undefined8 *)
          (iVar2 + (uVar6 * (uVar13 >> 2) + uVar17 * (uVar16 >> 2) + (uVar15 >> 2)) * 4 + 4) <=
          __src)) {
        uVar6 = (uVar9 >> 2) + 1;
        uVar13 = uVar6 & 0xfffffffc;
        puVar7 = (undefined8 *)((int)__src + uVar13 * 4);
        puVar21 = (undefined8 *)((int)puVar12 + uVar13 * 4);
        uVar16 = uVar13;
        do {
          uVar25 = *__src;
          uVar26 = __src[1];
          __src = __src + 2;
          uVar16 = uVar16 - 4;
          *puVar12 = uVar25;
          puVar12[1] = uVar26;
          puVar12 = puVar12 + 2;
        } while (uVar16 != 0);
        puVar12 = puVar21;
        __src = puVar7;
        if (uVar6 == uVar13) goto LAB_001a3408;
      }
    }
    do {
      puVar7 = (undefined8 *)((int)__src + 4);
      *(undefined4 *)puVar12 = *(undefined4 *)__src;
      puVar21 = (undefined8 *)((int)puVar12 + 4);
      puVar12 = (undefined8 *)((int)puVar12 + 4);
      __src = puVar7;
    } while (puVar19 != puVar7);
  }
LAB_001a3408:
  param_1[param_2 * 3 + 2] = (int)puVar21;
  param_1[param_2 * 3 + 3] = iVar2 + uVar8 * 4;
  uVar16 = *puVar1;
  *puVar1 = (uint)((int)puVar4 - __n);
  if (uVar16 != 0) {
    __wrap__ZdlPv();
  }
  return puVar4;
}


// ==== 00366f38  FUN_00366f38  size=8

void FUN_00366f38(int param_1)

{
  *(undefined1 *)(param_1 + 0xe5) = 1;
  return;
}


// ==== 00366f40  FUN_00366f40  size=78

void FUN_00366f40(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0x44) == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",
                 "%s:%d: Invariant failure (%s).Null surface added to compositor. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",0x1af,
                 "drawSurface.surface != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((uint)((*(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa0) >> 2) * 0x286bca1b) >> 10 == 0) {
    FUN_00202c34();
    return;
  }
  return;
}


// ==== 00366ff8  FUN_00366ff8  size=552

int * FUN_00366ff8(int param_1,undefined4 *param_2)

{
  void *pvVar1;
  int *__src;
  void *__src_00;
  size_t sVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  void *__src_01;
  int iVar9;
  int iVar10;
  int *__dest;
  int *piVar11;
  uint uVar12;
  
  piVar4 = (int *)(param_1 + 0xa0);
  __src_00 = (void *)*param_2;
  pvVar3 = (void *)param_2[1];
  __src = *(int **)(param_1 + 0xa4);
  iVar7 = (int)__src - *piVar4 >> 2;
  iVar8 = (int)pvVar3 - (int)__src_00 >> 2;
  if (0x400 < (uint)(iVar8 * 0x286bca1b + iVar7 * 0x286bca1b)) {
    if (0x12fb4 < (int)__src - *piVar4) {
      return piVar4;
    }
    iVar7 = iVar7 * -0x286bca1b + 0x400;
    if (iVar8 * 0x286bca1b <= iVar7) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",
                   "%s:%d: Invariant failure (%s). Check caller.",
                   "arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",0x1c8,
                   "allowedSurfacesToAdd < (int)drawSurfaces.size()");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar3 = (void *)(iVar7 * 0x4c + (int)__src_00);
  }
  if (0 < (int)pvVar3 - (int)__src_00) {
    piVar11 = *(int **)(param_1 + 0xa4);
    iVar7 = (int)pvVar3 - (int)__src_00 >> 2;
    iVar10 = iVar7 * 0x286bca1b;
    iVar8 = *(int *)(param_1 + 0xa8) - (int)piVar11 >> 2;
    if (iVar10 + iVar8 * -0x286bca1b != 0 && iVar8 * 0x286bca1b <= iVar10) {
      iVar8 = *piVar4;
      uVar12 = ((int)piVar11 - iVar8 >> 2) * 0x286bca1b + iVar10;
      if (0x35e50d7 < uVar12) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      iVar10 = *(int *)(param_1 + 0xa8) - iVar8 >> 2;
      if (uVar12 <= (uint)(iVar10 * 0x50d79436)) {
        uVar12 = iVar10 * 0x50d79436;
      }
      if (0x1af286a < (uint)(iVar10 * 0x286bca1b)) {
        uVar12 = 0x35e50d7;
      }
      if (uVar12 == 0) {
        iVar10 = 0;
      }
      else {
        if (0x35e50d7 < uVar12) {
                    /* WARNING: Subroutine does not return */
          FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        iVar10 = __wrap__Znwj(uVar12 * 0x4c);
      }
      iVar9 = iVar7 * 4;
      piVar5 = (int *)(((int)__src - iVar8 >> 2) * 4 + iVar10);
      __dest = piVar5 + iVar7;
      piVar6 = piVar5;
      do {
        memcpy(piVar6,__src_00,0x4c);
        iVar9 = iVar9 + -0x4c;
        __src_00 = (void *)((int)__src_00 + 0x4c);
        piVar6 = piVar6 + 0x13;
      } while (iVar9 != 0);
      sVar2 = (int)__src - *piVar4;
      if (0 < (int)sVar2) {
        memcpy((void *)((int)piVar5 - sVar2),(void *)*piVar4,sVar2);
        piVar11 = *(int **)(param_1 + 0xa4);
      }
      for (; piVar11 != __src; __src = __src + 0x13) {
        memcpy(__dest,__src,0x4c);
        __dest = __dest + 0x13;
      }
      iVar7 = *piVar4;
      *(int **)(param_1 + 0xa4) = __dest;
      *(uint *)(param_1 + 0xa8) = uVar12 * 0x4c + iVar10;
      *piVar4 = (int)((int)piVar5 - sVar2);
      if (iVar7 != 0) {
        __wrap__ZdlPv();
      }
      return piVar5;
    }
    iVar8 = (int)piVar11 - (int)__src >> 2;
    piVar4 = piVar11;
    pvVar1 = pvVar3;
    if (iVar10 + iVar8 * -0x286bca1b != 0 && iVar8 * 0x286bca1b <= iVar10) {
      pvVar1 = (void *)(iVar8 * 4 + (int)__src_00);
      for (__src_01 = pvVar1; __src_01 != pvVar3; __src_01 = (void *)((int)__src_01 + 0x4c)) {
        memcpy(piVar4,__src_01,0x4c);
        piVar4 = piVar4 + 0x13;
      }
      *(int **)(param_1 + 0xa4) = piVar4;
      if ((int)piVar11 - (int)__src < 1) {
        return __src;
      }
    }
    sVar2 = (int)piVar4 - (int)(__src + iVar7);
    piVar5 = piVar4;
    for (piVar6 = piVar4 + -iVar7; piVar6 < piVar11; piVar6 = piVar6 + 0x13) {
      memcpy(piVar5,piVar6,0x4c);
      piVar5 = piVar5 + 0x13;
    }
    *(int **)(param_1 + 0xa4) = piVar5;
    if (sVar2 != 0) {
      memmove((void *)((int)piVar4 - sVar2),__src,sVar2);
    }
    if ((int)pvVar1 - (int)__src_00 != 0) {
      memmove(__src,__src_00,(int)pvVar1 - (int)__src_00);
    }
  }
  return __src;
}


// ==== 00367234  FUN_00367234  size=12

bool FUN_00367234(int param_1)

{
  return *(int *)(param_1 + 0xa0) != *(int *)(param_1 + 0xa4);
}


// ==== 00367240  FUN_00367240  size=24

void FUN_00367240(int param_1)

{
  *(int *)(param_1 + 0x804) =
       (*(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa0) >> 2) * 0x286bca1b;
  return;
}


// ==== 00367258  FUN_00367258  size=458

void FUN_00367258(undefined4 param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5,
                 undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_138 [24];
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  FUN_004c6d24("Compositor::DrawSurfacesToFrameBuffer - Enter");
  (**(code **)(*param_3 + 8))(param_3);
  (**(code **)(*param_3 + 0x10))(param_3);
  FUN_00369658();
  (**(code **)(*param_3 + 0x10))(param_3);
  uVar1 = FUN_001a832c();
  (**(code **)(*param_3 + 0x10))(param_3);
  uVar2 = FUN_001e8f1c();
  glViewport(0,0,uVar1,uVar2);
  glScissor(0,0,uVar1,uVar2);
  glDepthMask(1);
  glEnable(0xb71);
  glDepthFunc(0x203);
  glClearColor(*param_6,param_6[1],param_6[2],param_6[3]);
  glClear(0x4100);
  local_90 = *(undefined8 *)(param_4 + 0x50);
  uStack_88 = *(undefined8 *)(param_4 + 0x58);
  local_60 = *(undefined8 *)(param_4 + 0x80);
  uStack_58 = *(undefined8 *)(param_4 + 0x88);
  local_40 = *(undefined8 *)(param_4 + 0xa0);
  uStack_38 = *(undefined8 *)(param_4 + 0xa8);
  local_30 = *(undefined8 *)(param_4 + 0xb0);
  uStack_28 = *(undefined8 *)(param_4 + 0xb8);
  local_a0 = *(undefined8 *)(param_4 + 0x40);
  uStack_98 = *(undefined8 *)(param_4 + 0x48);
  local_50 = *(undefined8 *)(param_4 + 0x90);
  uStack_48 = *(undefined8 *)(param_4 + 0x98);
  local_80 = *(undefined8 *)(param_4 + 0x60);
  uStack_78 = *(undefined8 *)(param_4 + 0x68);
  local_70 = *(undefined8 *)(param_4 + 0x70);
  uStack_68 = *(undefined8 *)(param_4 + 0x78);
  local_110 = *(undefined8 *)(param_4 + 0xd0);
  uStack_108 = *(undefined8 *)(param_4 + 0xd8);
  local_e0 = *(undefined8 *)(param_4 + 0x100);
  uStack_d8 = *(undefined8 *)(param_4 + 0x108);
  local_c0 = *(undefined8 *)(param_4 + 0x120);
  uStack_b8 = *(undefined8 *)(param_4 + 0x128);
  local_b0 = *(undefined8 *)(param_4 + 0x130);
  uStack_a8 = *(undefined8 *)(param_4 + 0x138);
  local_120 = *(undefined8 *)(param_4 + 0xc0);
  uStack_118 = *(undefined8 *)(param_4 + 200);
  local_100 = *(undefined8 *)(param_4 + 0xe0);
  uStack_f8 = *(undefined8 *)(param_4 + 0xe8);
  local_f0 = *(undefined8 *)(param_4 + 0xf0);
  uStack_e8 = *(undefined8 *)(param_4 + 0xf8);
  local_d0 = *(undefined8 *)(param_4 + 0x110);
  uStack_c8 = *(undefined8 *)(param_4 + 0x118);
  FUN_003712c0(auStack_138,param_5,param_1,&local_a0,&local_120,0,param_2);
  glDisable(0xb71);
  glDisable(0xb44);
  (**(code **)(*param_3 + 0x10))(param_3);
  FUN_00369668();
  glFlush();
  FUN_004c6d24("Compositor::DrawSurfacesToFrameBuffer - Exit");
  (**(code **)(*param_3 + 0xc))(param_3);
  return;
}


// ==== 0036742c  FUN_0036742c  size=60

void FUN_0036742c(int param_1,undefined4 *param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  
  puVar13 = *(undefined4 **)(param_1 + 0x7f8);
  if (puVar13 != *(undefined4 **)(param_1 + 0x7fc)) {
    *puVar13 = *param_2;
    iVar6 = param_2[1];
    puVar13[1] = iVar6;
    if (iVar6 != 0) {
      piVar5 = (int *)(iVar6 + 4);
      do {
        ExclusiveAccess(piVar5);
        bVar2 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar2);
      *piVar5 = *piVar5 + 1;
    }
    *(undefined4 **)(param_1 + 0x7f8) = puVar13 + 2;
    return;
  }
  piVar5 = (int *)(param_1 + 0x7f4);
  iVar12 = *piVar5;
  iVar9 = *(int *)(param_1 + 0x7f8);
  iVar6 = iVar9 - iVar12 >> 3;
  uVar11 = iVar6 + 1;
  if (0x1fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar3 = *(int *)(param_1 + 0x7fc) - iVar12;
  uVar1 = iVar3 >> 2;
  if (uVar11 <= uVar1) {
    uVar11 = uVar1;
  }
  if (0xffffffe < (uint)(iVar3 >> 3)) {
    uVar11 = 0x1fffffff;
  }
  if (uVar11 == 0) {
    iVar3 = 0;
  }
  else {
    if (0x1fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar3 = __wrap__Znwj(uVar11 << 3);
  }
  iVar7 = param_2[1];
  *(undefined4 *)(iVar3 + iVar6 * 8) = *param_2;
  iVar6 = iVar3 + iVar6 * 8;
  iVar3 = iVar3 + uVar11 * 8;
  *(int *)(iVar6 + 4) = iVar7;
  if (iVar7 != 0) {
    piVar8 = (int *)(iVar7 + 4);
    do {
      ExclusiveAccess(piVar8);
      bVar2 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar2);
    *piVar8 = *piVar8 + 1;
    iVar12 = *piVar5;
    iVar9 = *(int *)(param_1 + 0x7f8);
  }
  if (iVar9 == iVar12) {
    *piVar5 = iVar6;
    *(int *)(param_1 + 0x7f8) = iVar6 + 8;
    *(int *)(param_1 + 0x7fc) = iVar3;
  }
  else {
    iVar7 = 0;
    do {
      iVar4 = iVar9 + iVar7;
      iVar10 = iVar6 + iVar7;
      iVar7 = iVar7 + -8;
      *(undefined4 *)(iVar10 + -8) = *(undefined4 *)(iVar4 + -8);
      *(undefined4 *)(iVar10 + -4) = *(undefined4 *)(iVar4 + -4);
      *(undefined4 *)(iVar4 + -8) = 0;
      *(undefined4 *)(iVar4 + -4) = 0;
    } while (iVar12 - iVar9 != iVar7);
    iVar9 = *piVar5;
    iVar12 = *(int *)(param_1 + 0x7f8);
    *piVar5 = iVar6 + iVar7;
    *(int *)(param_1 + 0x7f8) = iVar6 + 8;
    *(int *)(param_1 + 0x7fc) = iVar3;
    for (; iVar12 != iVar9; iVar12 = iVar12 + -8) {
      piVar5 = *(int **)(iVar12 + -4);
      if (piVar5 != (int *)0x0) {
        piVar8 = piVar5 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar8);
          iVar6 = *piVar8;
          bVar2 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar2);
        *piVar8 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 == 0) {
          (**(code **)(*piVar5 + 8))(piVar5);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
    }
  }
  if (iVar9 == 0) {
    return;
  }
  __wrap__ZdlPv(iVar9);
  return;
}


// ==== 00367468  FUN_00367468  size=60

void FUN_00367468(int param_1,undefined4 *param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  
  puVar13 = *(undefined4 **)(param_1 + 0x7ec);
  if (puVar13 != *(undefined4 **)(param_1 + 0x7f0)) {
    *puVar13 = *param_2;
    iVar6 = param_2[1];
    puVar13[1] = iVar6;
    if (iVar6 != 0) {
      piVar5 = (int *)(iVar6 + 4);
      do {
        ExclusiveAccess(piVar5);
        bVar2 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar2);
      *piVar5 = *piVar5 + 1;
    }
    *(undefined4 **)(param_1 + 0x7ec) = puVar13 + 2;
    return;
  }
  piVar5 = (int *)(param_1 + 0x7e8);
  iVar12 = *piVar5;
  iVar9 = *(int *)(param_1 + 0x7ec);
  iVar6 = iVar9 - iVar12 >> 3;
  uVar11 = iVar6 + 1;
  if (0x1fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar3 = *(int *)(param_1 + 0x7f0) - iVar12;
  uVar1 = iVar3 >> 2;
  if (uVar11 <= uVar1) {
    uVar11 = uVar1;
  }
  if (0xffffffe < (uint)(iVar3 >> 3)) {
    uVar11 = 0x1fffffff;
  }
  if (uVar11 == 0) {
    iVar3 = 0;
  }
  else {
    if (0x1fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar3 = __wrap__Znwj(uVar11 << 3);
  }
  iVar7 = param_2[1];
  *(undefined4 *)(iVar3 + iVar6 * 8) = *param_2;
  iVar6 = iVar3 + iVar6 * 8;
  iVar3 = iVar3 + uVar11 * 8;
  *(int *)(iVar6 + 4) = iVar7;
  if (iVar7 != 0) {
    piVar8 = (int *)(iVar7 + 4);
    do {
      ExclusiveAccess(piVar8);
      bVar2 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar2);
    *piVar8 = *piVar8 + 1;
    iVar12 = *piVar5;
    iVar9 = *(int *)(param_1 + 0x7ec);
  }
  if (iVar9 == iVar12) {
    *piVar5 = iVar6;
    *(int *)(param_1 + 0x7ec) = iVar6 + 8;
    *(int *)(param_1 + 0x7f0) = iVar3;
  }
  else {
    iVar7 = 0;
    do {
      iVar4 = iVar9 + iVar7;
      iVar10 = iVar6 + iVar7;
      iVar7 = iVar7 + -8;
      *(undefined4 *)(iVar10 + -8) = *(undefined4 *)(iVar4 + -8);
      *(undefined4 *)(iVar10 + -4) = *(undefined4 *)(iVar4 + -4);
      *(undefined4 *)(iVar4 + -8) = 0;
      *(undefined4 *)(iVar4 + -4) = 0;
    } while (iVar12 - iVar9 != iVar7);
    iVar9 = *piVar5;
    iVar12 = *(int *)(param_1 + 0x7ec);
    *piVar5 = iVar6 + iVar7;
    *(int *)(param_1 + 0x7ec) = iVar6 + 8;
    *(int *)(param_1 + 0x7f0) = iVar3;
    for (; iVar12 != iVar9; iVar12 = iVar12 + -8) {
      piVar5 = *(int **)(iVar12 + -4);
      if (piVar5 != (int *)0x0) {
        piVar8 = piVar5 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar8);
          iVar6 = *piVar8;
          bVar2 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar2);
        *piVar8 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 == 0) {
          (**(code **)(*piVar5 + 8))(piVar5);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
    }
  }
  if (iVar9 == 0) {
    return;
  }
  __wrap__ZdlPv(iVar9);
  return;
}


// ==== 003674a4  FUN_003674a4  size=484

void FUN_003674a4(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  
  puVar7 = (undefined4 *)*param_1;
  iVar3 = param_1[2];
  uVar11 = (int)param_3 - (int)param_2 >> 3;
  if ((uint)(iVar3 - (int)puVar7 >> 3) < uVar11) {
    if (puVar7 != (undefined4 *)0x0) {
      puVar8 = (undefined4 *)param_1[1];
      puVar9 = puVar7;
      if (puVar8 != puVar7) {
        do {
          piVar6 = (int *)puVar8[-1];
          if (piVar6 != (int *)0x0) {
            piVar4 = piVar6 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar4);
              iVar3 = *piVar4;
              bVar2 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar2);
            *piVar4 = iVar3 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar3 == 0) {
              (**(code **)(*piVar6 + 8))(piVar6);
              std::__ndk1::__shared_weak_count::__release_weak();
            }
          }
          puVar8 = puVar8 + -2;
        } while (puVar8 != puVar7);
        puVar9 = (undefined4 *)*param_1;
      }
      param_1[1] = (int)puVar7;
      __wrap__ZdlPv(puVar9);
      iVar3 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (-1 < (int)param_3 - (int)param_2) {
      if (uVar11 <= (uint)(iVar3 >> 2)) {
        uVar11 = iVar3 >> 2;
      }
      if (0xffffffe < (uint)(iVar3 >> 3)) {
        uVar11 = 0x1fffffff;
      }
      if (uVar11 < 0x20000000) {
        puVar7 = (undefined4 *)__wrap__Znwj(uVar11 << 3);
        *param_1 = (int)puVar7;
        param_1[1] = (int)puVar7;
        param_1[2] = (int)(puVar7 + uVar11 * 2);
        for (; param_2 != param_3; param_2 = param_2 + 2) {
          *puVar7 = *param_2;
          iVar3 = param_2[1];
          puVar7[1] = iVar3;
          if (iVar3 != 0) {
            piVar6 = (int *)(iVar3 + 4);
            do {
              ExclusiveAccess(piVar6);
              bVar2 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar2);
            *piVar6 = *piVar6 + 1;
          }
          puVar7 = puVar7 + 2;
        }
        param_1[1] = (int)puVar7;
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  puVar9 = (undefined4 *)((int)param_2 + (param_1[1] - (int)puVar7));
  uVar1 = param_1[1] - (int)puVar7 >> 3;
  puVar8 = param_3;
  if (uVar1 < uVar11) {
    puVar8 = puVar9;
  }
  for (; puVar8 != param_2; param_2 = param_2 + 2) {
    uVar5 = *param_2;
    iVar3 = param_2[1];
    if (iVar3 != 0) {
      piVar6 = (int *)(iVar3 + 4);
      do {
        ExclusiveAccess(piVar6);
        bVar2 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar2);
      *piVar6 = *piVar6 + 1;
    }
    piVar6 = (int *)puVar7[1];
    *puVar7 = uVar5;
    puVar7[1] = iVar3;
    if (piVar6 != (int *)0x0) {
      piVar4 = piVar6 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar2 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar2);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar6 + 8))(piVar6);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    puVar7 = puVar7 + 2;
  }
  puVar10 = (undefined4 *)param_1[1];
  if (uVar11 <= uVar1) {
    for (; puVar10 != puVar7; puVar10 = puVar10 + -2) {
      piVar6 = (int *)puVar10[-1];
      if (piVar6 != (int *)0x0) {
        piVar4 = piVar6 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar3 = *piVar4;
          bVar2 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar2);
        *piVar4 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 0) {
          (**(code **)(*piVar6 + 8))(piVar6);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
    }
    param_1[1] = (int)puVar7;
    return;
  }
  while (puVar8 != param_3) {
    *puVar10 = *puVar9;
    iVar3 = puVar9[1];
    puVar10[1] = iVar3;
    if (iVar3 != 0) {
      piVar6 = (int *)(iVar3 + 4);
      do {
        ExclusiveAccess(piVar6);
        bVar2 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar2);
      *piVar6 = *piVar6 + 1;
    }
    puVar10 = puVar10 + 2;
    puVar9 = puVar9 + 2;
    puVar8 = puVar9;
  }
  param_1[1] = (int)puVar10;
  return;
}


// ==== 00367688  FUN_00367688  size=224

void FUN_00367688(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar4 = (int)(*(int *)(param_1 + 0xd8) + ((uint)(*(int *)(param_1 + 0xd8) >> 0x1f) >> 0x1d)) >> 3;
  iVar5 = (int)(*(int *)(param_1 + 0xdc) + ((uint)(*(int *)(param_1 + 0xdc) >> 0x1f) >> 0x1d)) >> 3;
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Graphics/Compositor.cpp",
               "Initializing the planar passthrough mask buffer: %d  %d",iVar4,iVar5);
  iVar1 = __wrap__Znwj(0x14);
  FUN_0037093c(iVar1,*(undefined4 *)(param_1 + 0xcc));
  iVar2 = *(int *)(param_1 + 0xe8);
  *(int *)(param_1 + 0xe8) = iVar1;
  if (iVar2 != 0) {
    FUN_00370958();
    __wrap__ZdlPv();
    iVar1 = *(int *)(param_1 + 0xe8);
  }
  if (*(int *)(iVar1 + 0xc) != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    bVar6 = iVar2 == iVar4;
    if (bVar6) {
      iVar2 = *(int *)(iVar1 + 8);
    }
    if (bVar6 && iVar2 == iVar5) {
      return;
    }
  }
  *(int *)(iVar1 + 4) = iVar4;
  *(int *)(iVar1 + 8) = iVar5;
  FUN_004c6d24("Before framebuffer creation");
  if (*(int *)(iVar1 + 0xc) != 0) {
    FUN_003697f0();
    __wrap__ZdlPv();
  }
  uVar3 = __wrap__Znwj(0x24);
  FUN_00369694(uVar3,*(undefined4 *)(iVar1 + 0x10),0x8229,0,0,0,*(undefined4 *)(iVar1 + 4),
               *(undefined4 *)(iVar1 + 8),3,1);
  *(undefined4 *)(iVar1 + 0xc) = uVar3;
  FUN_003699b0(uVar3);
  FUN_004c6d24("After framebuffer creation");
  return;
}


// ==== 003584f0  FUN_003584f0  size=90

int * FUN_003584f0(int *param_1)

{
  int iVar1;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/CubeUploader.cpp",
               "CubeUploader::~CubeUploader");
  if (*param_1 != 0) {
    FUN_004c8e80();
  }
  if (param_1[1] != 0) {
    FUN_004c8250();
  }
  iVar1 = param_1[2];
  param_1[2] = 0;
  if (iVar1 != 0) {
    FUN_00358a00();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[1];
  param_1[1] = 0;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x34) != 0) {
      *(int *)(iVar1 + 0x38) = *(int *)(iVar1 + 0x34);
      __wrap__ZdlPv();
    }
    __wrap__ZdlPv(iVar1);
  }
  iVar1 = *param_1;
  *param_1 = 0;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 00358570  FUN_00358570  size=24

int * FUN_00358570(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *param_1 = 0;
  if (iVar1 != 0) {
    FUN_00358a00();
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 00358590  FUN_00358590  size=452

void FUN_00358590(int *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  
  puVar1 = (undefined8 *)__wrap__Znwj(0x124);
  *(undefined1 *)((int)puVar1 + 0xec) = 0xc;
  *(undefined4 *)((int)puVar1 + 0xe4) = 0xffffffff;
  *(undefined4 *)(puVar1 + 0x1d) = 0xffffffff;
  *(undefined1 *)(puVar1 + 0x1c) = 0xc;
  *(undefined4 *)(puVar1 + 0x1b) = 0xffffffff;
  *(undefined4 *)((int)puVar1 + 0xdc) = 0xffffffff;
  *(undefined1 *)((int)puVar1 + 0xd4) = 0xc;
  *(undefined4 *)((int)puVar1 + 0xcc) = 0xffffffff;
  *(undefined4 *)(puVar1 + 0x1a) = 0xffffffff;
  *(undefined1 *)(puVar1 + 0x19) = 0xc;
  *(undefined4 *)(puVar1 + 0x18) = 0xffffffff;
  *(undefined4 *)((int)puVar1 + 0xc4) = 0xffffffff;
  *(undefined1 *)((int)puVar1 + 0xbc) = 0xc;
  *(undefined4 *)((int)puVar1 + 0xb4) = 0xffffffff;
  *(undefined4 *)(puVar1 + 0x17) = 0xffffffff;
  *(undefined1 *)(puVar1 + 0x16) = 0xc;
  *(undefined4 *)(puVar1 + 0x15) = 0xffffffff;
  *(undefined4 *)((int)puVar1 + 0xac) = 0xffffffff;
  *(undefined1 *)((int)puVar1 + 0xa4) = 0xc;
  *(undefined4 *)((int)puVar1 + 0x9c) = 0xffffffff;
  *(undefined4 *)(puVar1 + 0x14) = 0xffffffff;
  *(undefined1 *)(puVar1 + 0x13) = 0xc;
  *(undefined4 *)(puVar1 + 0x12) = 0xffffffff;
  *(undefined4 *)((int)puVar1 + 0x94) = 0xffffffff;
  *(undefined1 *)((int)puVar1 + 0x8c) = 0xc;
  *(undefined4 *)((int)puVar1 + 0x84) = 0xffffffff;
  *(undefined4 *)(puVar1 + 0x11) = 0xffffffff;
  *(undefined1 *)(puVar1 + 0x10) = 0xc;
  *(undefined4 *)(puVar1 + 0xf) = 0xffffffff;
  *(undefined4 *)((int)puVar1 + 0x7c) = 0xffffffff;
  *(undefined1 *)((int)puVar1 + 0x74) = 0xc;
  *(undefined4 *)((int)puVar1 + 0x6c) = 0xffffffff;
  *(undefined4 *)(puVar1 + 0xe) = 0xffffffff;
  *(undefined1 *)(puVar1 + 0xd) = 0xc;
  *(undefined4 *)(puVar1 + 0xc) = 0xffffffff;
  *(undefined4 *)((int)puVar1 + 100) = 0xffffffff;
  *(undefined1 *)((int)puVar1 + 0x5c) = 0xc;
  *(undefined4 *)((int)puVar1 + 0x54) = 0xffffffff;
  *(undefined4 *)(puVar1 + 0xb) = 0xffffffff;
  *(undefined1 *)(puVar1 + 10) = 0xc;
  *(undefined4 *)(puVar1 + 9) = 0xffffffff;
  *(undefined4 *)((int)puVar1 + 0x4c) = 0xffffffff;
  *(undefined1 *)((int)puVar1 + 0x44) = 0xc;
  *(undefined4 *)((int)puVar1 + 0x3c) = 0xffffffff;
  *(undefined4 *)(puVar1 + 8) = 0xffffffff;
  *(undefined1 *)(puVar1 + 7) = 0xc;
  *(undefined4 *)(puVar1 + 6) = 0xffffffff;
  *(undefined4 *)((int)puVar1 + 0x34) = 0xffffffff;
  *(undefined1 *)((int)puVar1 + 0x2c) = 0xc;
  *(undefined4 *)((int)puVar1 + 0x24) = 0xffffffff;
  *(undefined4 *)(puVar1 + 5) = 0xffffffff;
  *(undefined1 *)(puVar1 + 4) = 0xc;
  *(undefined1 *)((int)puVar1 + 0x14) = 0xc;
  *(undefined4 *)(puVar1 + 3) = 0xffffffff;
  *(undefined4 *)((int)puVar1 + 0x1c) = 0xffffffff;
  *(undefined4 *)(puVar1 + 2) = 0xffffffff;
  *puVar1 = 0;
  puVar1[1] = 0xffffffff00000000;
  *(undefined4 *)(puVar1 + 0x1e) = 0;
  *(undefined4 *)((int)puVar1 + 0xf4) = 0;
  FUN_0057a3e8((int)puVar1 + 0xfc,0x28,0xff);
  iVar2 = *param_1;
  *param_1 = (int)puVar1;
  if (iVar2 != 0) {
    __wrap__ZdlPv();
  }
  FUN_004c8810(&local_138,0,
               "\n        precision highp float;\n\n        in vec4 Position;\n        in vec2 TexCoord;\n\n        out vec2 oTexCoord;\n\n        void main()\n        {\n          gl_Position = Position;\n          oTexCoord = vec2(TexCoord.x, 1.0 - TexCoord.y); // need to flip Y\n        }\n      "
               ,
               "\n        #extension GL_OES_EGL_image_external : enable\n        #extension GL_OES_EGL_image_external_essl3 : enable\n      "
               ,
               "\n        precision mediump float;\n        precision mediump samplerExternalOES;\n\n        in highp vec2 oTexCoord;\n\n        uniform samplerExternalOES Texture0;\n\n        void main()\n        {\n          fragColor = texture(Texture0, oTexCoord);\n        }\n      "
               ,300);
  memcpy((void *)*param_1,&local_138,0x124);
  puVar1 = (undefined8 *)__wrap__Znwj(0x40);
  iVar2 = param_1[1];
  *(undefined4 *)(puVar1 + 2) = 0;
  *(undefined4 *)((int)puVar1 + 0x14) = 0;
  *(undefined4 *)((int)puVar1 + 0x34) = 0;
  *(undefined4 *)(puVar1 + 7) = 0;
  param_1[1] = (int)puVar1;
  *(undefined4 *)(puVar1 + 3) = 0x1403;
  *puVar1 = 0;
  puVar1[1] = 0x400000000;
  *(undefined4 *)((int)puVar1 + 0x3c) = 0;
  *(undefined4 *)((int)puVar1 + 0x1c) = 0x7f7fffff;
  *(undefined4 *)(puVar1 + 4) = 0x7f7fffff;
  *(undefined4 *)((int)puVar1 + 0x24) = 0x7f7fffff;
  *(undefined4 *)(puVar1 + 5) = 0xff7fffff;
  *(undefined4 *)((int)puVar1 + 0x2c) = 0xff7fffff;
  *(undefined4 *)(puVar1 + 6) = 0xff7fffff;
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x34) != 0) {
      *(int *)(iVar2 + 0x38) = *(int *)(iVar2 + 0x34);
      __wrap__ZdlPv();
    }
    __wrap__ZdlPv(iVar2);
  }
  FUN_004c82b0(&local_138,1,1,0);
  puVar1 = (undefined8 *)param_1[1];
  *(undefined4 *)(puVar1 + 6) = local_108;
  puVar1[4] = local_118;
  puVar1[5] = uStack_110;
  *puVar1 = local_138;
  puVar1[1] = uStack_130;
  puVar1[2] = local_128;
  puVar1[3] = uStack_120;
  if (*(int *)((int)puVar1 + 0x34) != 0) {
    *(int *)(puVar1 + 7) = *(int *)((int)puVar1 + 0x34);
    __wrap__ZdlPv();
    *(undefined4 *)((int)puVar1 + 0x34) = 0;
    *(undefined4 *)(puVar1 + 7) = 0;
    *(undefined4 *)((int)puVar1 + 0x3c) = 0;
  }
  *(undefined4 *)((int)puVar1 + 0x34) = local_104;
  *(undefined4 *)(puVar1 + 7) = local_100;
  *(undefined4 *)((int)puVar1 + 0x3c) = local_fc;
  return;
}


// ==== 00358790  FUN_00358790  size=62

void FUN_00358790(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xc) != param_3) {
    uVar1 = __wrap__Znwj(0x1c);
    FUN_003589ec();
    iVar2 = *(int *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
    if (iVar2 != 0) {
      FUN_00358a00();
      __wrap__ZdlPv();
      uVar1 = *(undefined4 *)(param_1 + 8);
    }
    FUN_00358ad8(uVar1,param_2,param_3,param_3);
    *(int *)(param_1 + 0xc) = param_3;
  }
  return;
}


// ==== 003587dc  FUN_003587dc  size=518

void FUN_003587dc(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_30;
  int iStack_2c;
  undefined4 local_28;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/CubeUploader.cpp",
               "ManualCubeLoad: %i res",param_5);
  glDisable(0xb44);
  glDisable(0xb71);
  glDisable(0xc11);
  glDisable(0xbe2);
  glViewport(0,0,param_5,param_5);
  glActiveTexture(0x84c0);
  glUseProgram(*(undefined4 *)*param_1);
  glGenFramebuffers(1,&local_28);
  if (param_5 < 1) {
    iVar4 = 0;
    do {
      FUN_00358b5c(param_1[2],&iStack_2c,&local_30);
      uVar1 = FUN_00358a74(param_1[2]);
      glBindTexture(0x8d65,uVar1);
      glTexParameteri(0x8513,0x2800,0x2600);
      glTexParameteri(0x8513,0x2801,0x2600);
      glBindFramebuffer(0x8d40,local_28);
      glFramebufferTexture2D(0x8d40,0x8ce0,iVar4 + 0x8515,param_2,0);
      glDisable(0x8db9);
      glBindVertexArray(*(undefined4 *)(param_1[1] + 8));
      iVar2 = param_1[1];
      glDrawElements(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x14),
                     *(undefined4 *)(iVar2 + 0x18),0);
      glBindTexture(0x8d65,0);
      glBindFramebuffer(0x8d40,0);
      glFlush();
      iVar4 = iVar4 + 1;
    } while (iVar4 != 6);
  }
  else {
    iVar4 = 0;
    do {
      FUN_00358b5c(param_1[2],&iStack_2c,&local_30);
      iVar3 = 0;
      iVar2 = 0;
      do {
        memcpy((void *)(local_30 * iVar2 + iStack_2c),
               (void *)(*(int *)(param_3 + iVar4 * 4) + iVar3),param_5 << 2);
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + param_4 * 4;
      } while (param_5 != iVar2);
      uVar1 = FUN_00358a74(param_1[2]);
      glBindTexture(0x8d65,uVar1);
      glTexParameteri(0x8513,0x2800,0x2600);
      glTexParameteri(0x8513,0x2801,0x2600);
      glBindFramebuffer(0x8d40,local_28);
      glFramebufferTexture2D(0x8d40,0x8ce0,iVar4 + 0x8515,param_2,0);
      glDisable(0x8db9);
      glBindVertexArray(*(undefined4 *)(param_1[1] + 8));
      iVar2 = param_1[1];
      glDrawElements(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x14),
                     *(undefined4 *)(iVar2 + 0x18),0);
      glBindTexture(0x8d65,0);
      glBindFramebuffer(0x8d40,0);
      glFlush();
      iVar4 = iVar4 + 1;
    } while (iVar4 != 6);
  }
  glDeleteFramebuffers(1,&local_28);
  glFinish();
  glEnable(0x8db9);
  return;
}


// ==== 00358c60  FUN_00358c60  size=50

void FUN_00358c60(int param_1)

{
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/DoubleBufferedTextureData.cpp",
               "~DoubleBufferedTextureData");
  FUN_0035b1c4(param_1 + 0x60);
  FUN_0035b1c4(param_1 + 0x40);
  FUN_0035b1c4(param_1 + 0x20);
  FUN_0035b1c4(param_1);
  return;
}


// ==== 004026f0  FUN_004026f0  size=232

/* WARNING: Restarted to delay deadcode elimination for space: register */

uint FUN_004026f0(undefined4 *param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  uint *puVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  bool bVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  pauVar6 = (undefined1 (*) [16])*param_1;
  uVar3 = param_1[1] - (int)pauVar6;
  if ((int)uVar3 < 1) {
    uVar3 = 0;
  }
  else {
    uVar4 = (int)pauVar6 - param_1[1];
    if ((int)uVar3 < (int)uVar4) {
      uVar3 = uVar4;
    }
    uVar4 = 1;
    if (1 < uVar3 >> 2) {
      uVar4 = uVar3 >> 2;
    }
    if (uVar4 < 4) {
      uVar9 = 0;
      uVar3 = 0;
    }
    else {
      uVar9 = uVar4 & 0xfffffffc;
      auVar11 = (undefined1  [16])0x0;
      auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar1._0_8_ = 0x100000001;
      uVar3 = uVar9;
      pauVar8 = pauVar6;
      do {
        auVar12 = *pauVar8;
        pauVar8 = pauVar8 + 1;
        uVar3 = uVar3 - 4;
        auVar12 = VectorShiftLeft(*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),auVar12,4,1);
        auVar11 = auVar12 | auVar11;
      } while (uVar3 != 0);
      auVar2._16_16_ = auVar11;
      auVar2._0_16_ = auVar11;
      auVar11 = auVar11 | auVar2._8_16_;
      uVar3 = auVar11._0_4_ | auVar11._4_4_;
      if (uVar4 == uVar9) goto LAB_00402776;
    }
    iVar5 = uVar9 - uVar4;
    puVar7 = (uint *)(*pauVar6 + uVar9 * 4);
    do {
      bVar10 = iVar5 != -1;
      iVar5 = iVar5 + 1;
      uVar3 = uVar3 | 1 << (*puVar7 & 0xff);
      puVar7 = puVar7 + 1;
    } while (bVar10);
  }
LAB_00402776:
  if (param_2 < 1) {
    return uVar3;
  }
  if (param_2 < 0x21) {
    return uVar3 | 0x1000;
  }
  if (param_2 < 0x41) {
    return uVar3 | 0x2000;
  }
  if (param_2 < 0x61) {
    return uVar3 | 0x4000;
  }
  if (param_2 < 0x81) {
    return uVar3 | 0x8000;
  }
  FUN_004fdb80("arvr/apps/SystemShell/Common/ModelLoader/cpp/DynamicShaderPBR.cpp",
               "Unsupported number of joints %d",param_2);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 003ed328  FUN_003ed328  size=102

byte * FUN_003ed328(byte *param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  undefined8 uVar6;
  uint local_20;
  int iStack_1c;
  
  std::__ndk1::chrono::steady_clock::now();
  uVar6 = FUN_0057a138(local_20 - *(uint *)(param_1 + 0x10),
                       (iStack_1c - *(int *)(param_1 + 0x14)) -
                       (uint)(local_20 < *(uint *)(param_1 + 0x10)),&DAT_000f4240,0);
  iVar1 = (int)((ulonglong)uVar6 >> 0x20);
  uVar4 = *(uint *)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x1c);
  bVar5 = uVar4 < (uint)uVar6;
  if ((int)((iVar3 - iVar1) - (uint)bVar5) < 0 !=
      (SBORROW4(iVar3,iVar1) != SBORROW4(iVar3 - iVar1,(uint)bVar5))) {
    if ((*param_1 & 1) == 0) {
      pbVar2 = param_1 + 1;
    }
    else {
      pbVar2 = *(byte **)(param_1 + 8);
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Utilities/FrameHitchDetector.cpp",
                 "Detected %s taking longer than expected. took %lldms, but expected a max time of %lldms"
                 ,pbVar2,iVar3,uVar6,uVar4,iVar3);
  }
  if ((*param_1 & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 8));
  }
  return param_1;
}


// ==== 001a61ac  FUN_001a61ac  size=312

undefined4 * FUN_001a61ac(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  void *__dest;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  size_t __n;
  int iVar9;
  void *__src;
  uint uVar10;
  char *local_3c;
  int local_38;
  int local_34;
  undefined4 uStack_30;
  int local_2c;
  char local_28;
  
  local_34 = 0;
  uStack_30 = 0;
  local_3c = "IPanelApp";
  local_38 = 0;
  FUN_001a630c(&local_2c,param_1 + 3,&local_3c,&local_3c);
  if (local_38 != 0) {
    local_34 = local_38;
    __wrap__ZdlPv();
  }
  if (local_28 == '\0') {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/FrameObjects.h",
                 "%s:%d: Invariant failure (%s).Insertion error in cache update.. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/FrameObjects.h",0x37,
                 "cacheUpdate.second");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  piVar8 = (int *)*param_1;
  piVar7 = (int *)param_1[1];
  puVar3 = (undefined4 *)(local_2c + 0xc);
  do {
    if (piVar8 == piVar7) {
      return puVar3;
    }
    iVar9 = *piVar8;
    iVar4 = FUN_001a653a(iVar9 + 0xf4);
    if (iVar4 != 0) {
      piVar6 = *(int **)(local_2c + 0x10);
      if (piVar6 < *(int **)(local_2c + 0x14)) {
        *piVar6 = iVar4;
        piVar6[1] = iVar9;
        *(int **)(local_2c + 0x10) = piVar6 + 2;
      }
      else {
        __src = (void *)*puVar3;
        __n = (int)piVar6 - (int)__src;
        iVar1 = (int)__n >> 3;
        uVar10 = iVar1 + 1;
        if (0x1fffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        iVar5 = (int)*(int **)(local_2c + 0x14) - (int)__src;
        uVar2 = iVar5 >> 2;
        if (uVar10 <= uVar2) {
          uVar10 = uVar2;
        }
        if (0xffffffe < (uint)(iVar5 >> 3)) {
          uVar10 = 0x1fffffff;
        }
        if (uVar10 == 0) {
          __dest = (void *)0x0;
        }
        else {
          if (0x1fffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          __dest = (void *)__wrap__Znwj(uVar10 << 3);
        }
        *(int *)((int)__dest + iVar1 * 8) = iVar4;
        *(int *)((int)__dest + iVar1 * 8 + 4) = iVar9;
        if (0 < (int)__n) {
          memcpy(__dest,__src,__n);
          __src = (void *)*puVar3;
        }
        *(void **)(local_2c + 0xc) = __dest;
        *(int *)(local_2c + 0x10) = (int)__dest + iVar1 * 8 + 8;
        *(void **)(local_2c + 0x14) = (void *)((int)__dest + uVar10 * 8);
        if (__src != (void *)0x0) {
          __wrap__ZdlPv(__src);
        }
      }
    }
    piVar8 = piVar8 + 1;
  } while( true );
}


// ==== 001e7e04  FUN_001e7e04  size=312

undefined4 * FUN_001e7e04(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  void *__dest;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  size_t __n;
  int iVar9;
  void *__src;
  uint uVar10;
  char *local_3c;
  int local_38;
  int local_34;
  undefined4 uStack_30;
  int local_2c;
  char local_28;
  
  local_34 = 0;
  uStack_30 = 0;
  local_3c = "IHitTestable";
  local_38 = 0;
  FUN_001a630c(&local_2c,param_1 + 3,&local_3c,&local_3c);
  if (local_38 != 0) {
    local_34 = local_38;
    __wrap__ZdlPv();
  }
  if (local_28 == '\0') {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/FrameObjects.h",
                 "%s:%d: Invariant failure (%s).Insertion error in cache update.. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/FrameObjects.h",0x37,
                 "cacheUpdate.second");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  piVar8 = (int *)*param_1;
  piVar7 = (int *)param_1[1];
  puVar3 = (undefined4 *)(local_2c + 0xc);
  do {
    if (piVar8 == piVar7) {
      return puVar3;
    }
    iVar9 = *piVar8;
    iVar4 = FUN_001e7f64(iVar9 + 0xf4);
    if (iVar4 != 0) {
      piVar6 = *(int **)(local_2c + 0x10);
      if (piVar6 < *(int **)(local_2c + 0x14)) {
        *piVar6 = iVar4;
        piVar6[1] = iVar9;
        *(int **)(local_2c + 0x10) = piVar6 + 2;
      }
      else {
        __src = (void *)*puVar3;
        __n = (int)piVar6 - (int)__src;
        iVar1 = (int)__n >> 3;
        uVar10 = iVar1 + 1;
        if (0x1fffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        iVar5 = (int)*(int **)(local_2c + 0x14) - (int)__src;
        uVar2 = iVar5 >> 2;
        if (uVar10 <= uVar2) {
          uVar10 = uVar2;
        }
        if (0xffffffe < (uint)(iVar5 >> 3)) {
          uVar10 = 0x1fffffff;
        }
        if (uVar10 == 0) {
          __dest = (void *)0x0;
        }
        else {
          if (0x1fffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          __dest = (void *)__wrap__Znwj(uVar10 << 3);
        }
        *(int *)((int)__dest + iVar1 * 8) = iVar4;
        *(int *)((int)__dest + iVar1 * 8 + 4) = iVar9;
        if (0 < (int)__n) {
          memcpy(__dest,__src,__n);
          __src = (void *)*puVar3;
        }
        *(void **)(local_2c + 0xc) = __dest;
        *(int *)(local_2c + 0x10) = (int)__dest + iVar1 * 8 + 8;
        *(void **)(local_2c + 0x14) = (void *)((int)__dest + uVar10 * 8);
        if (__src != (void *)0x0) {
          __wrap__ZdlPv(__src);
        }
      }
    }
    piVar8 = piVar8 + 1;
  } while( true );
}


// ==== 0020dcac  FUN_0020dcac  size=312

undefined4 * FUN_0020dcac(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  void *__dest;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  size_t __n;
  int iVar9;
  void *__src;
  uint uVar10;
  char *local_3c;
  int local_38;
  int local_34;
  undefined4 uStack_30;
  int local_2c;
  char local_28;
  
  local_34 = 0;
  uStack_30 = 0;
  local_3c = "IDropTarget";
  local_38 = 0;
  FUN_001a630c(&local_2c,param_1 + 3,&local_3c,&local_3c);
  if (local_38 != 0) {
    local_34 = local_38;
    __wrap__ZdlPv();
  }
  if (local_28 == '\0') {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/FrameObjects.h",
                 "%s:%d: Invariant failure (%s).Insertion error in cache update.. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/FrameObjects.h",0x37,
                 "cacheUpdate.second");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  piVar8 = (int *)*param_1;
  piVar7 = (int *)param_1[1];
  puVar3 = (undefined4 *)(local_2c + 0xc);
  do {
    if (piVar8 == piVar7) {
      return puVar3;
    }
    iVar9 = *piVar8;
    iVar4 = FUN_0020de0c(iVar9 + 0xf4);
    if (iVar4 != 0) {
      piVar6 = *(int **)(local_2c + 0x10);
      if (piVar6 < *(int **)(local_2c + 0x14)) {
        *piVar6 = iVar4;
        piVar6[1] = iVar9;
        *(int **)(local_2c + 0x10) = piVar6 + 2;
      }
      else {
        __src = (void *)*puVar3;
        __n = (int)piVar6 - (int)__src;
        iVar1 = (int)__n >> 3;
        uVar10 = iVar1 + 1;
        if (0x1fffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        iVar5 = (int)*(int **)(local_2c + 0x14) - (int)__src;
        uVar2 = iVar5 >> 2;
        if (uVar10 <= uVar2) {
          uVar10 = uVar2;
        }
        if (0xffffffe < (uint)(iVar5 >> 3)) {
          uVar10 = 0x1fffffff;
        }
        if (uVar10 == 0) {
          __dest = (void *)0x0;
        }
        else {
          if (0x1fffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          __dest = (void *)__wrap__Znwj(uVar10 << 3);
        }
        *(int *)((int)__dest + iVar1 * 8) = iVar4;
        *(int *)((int)__dest + iVar1 * 8 + 4) = iVar9;
        if (0 < (int)__n) {
          memcpy(__dest,__src,__n);
          __src = (void *)*puVar3;
        }
        *(void **)(local_2c + 0xc) = __dest;
        *(int *)(local_2c + 0x10) = (int)__dest + iVar1 * 8 + 8;
        *(void **)(local_2c + 0x14) = (void *)((int)__dest + uVar10 * 8);
        if (__src != (void *)0x0) {
          __wrap__ZdlPv(__src);
        }
      }
    }
    piVar8 = piVar8 + 1;
  } while( true );
}


// ==== 002149f8  FUN_002149f8  size=142

int FUN_002149f8(undefined4 *param_1)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  char *local_30;
  int local_2c;
  int local_28;
  undefined4 uStack_24;
  int local_20;
  char local_1c;
  
  local_28 = 0;
  uStack_24 = 0;
  local_30 = "IOriginAttachmentHost";
  local_2c = 0;
  FUN_001a630c(&local_20,param_1 + 3,&local_30,&local_30);
  if (local_2c != 0) {
    local_28 = local_2c;
    __wrap__ZdlPv();
  }
  if (local_1c == '\0') {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/FrameObjects.h",
                 "%s:%d: Invariant failure (%s).Insertion error in cache update.. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/FrameObjects.h",0x37,
                 "cacheUpdate.second");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  piVar3 = (int *)*param_1;
  piVar4 = (int *)param_1[1];
  if (piVar3 != piVar4) {
    do {
      iVar2 = *piVar3;
      pcVar1 = (char *)FUN_00214b74(iVar2 + 0xf4);
      if (pcVar1 != (char *)0x0) {
        local_30 = pcVar1;
        local_2c = iVar2;
        FUN_00214aac(local_20 + 0xc,&local_30);
      }
      piVar3 = piVar3 + 1;
    } while (piVar4 != piVar3);
  }
  return local_20 + 0xc;
}


