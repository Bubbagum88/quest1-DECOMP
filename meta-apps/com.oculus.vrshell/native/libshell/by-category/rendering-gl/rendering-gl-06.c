// rendering-gl part 6 of 9. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003ccf02  TransformNode__FUN_003ccf02  [neighbor]
//   003ccf0c  TransformNode__FUN_003ccf0c  [neighbor]
//   003ccf16  TransformNode__FUN_003ccf16  [neighbor]
//   003ccf70  TransformNode__FUN_003ccf70  [neighbor]
//   003ccf82  TransformNode__FUN_003ccf82  [neighbor]
//   003ccf8c  TransformNode__FUN_003ccf8c  [neighbor]
//   003ccf96  TransformNode__FUN_003ccf96  [neighbor]
//   003ccffe  TransformNode__FUN_003ccffe  [neighbor]
//   003cd080  TransformNode__FUN_003cd080  [neighbor]
//   003cd086  TransformNode__FUN_003cd086  [neighbor]
//   003cd0b8  TransformNode__FUN_003cd0b8  [source]
//   003cd12c  TransformNode__FUN_003cd12c  [neighbor]
//   003cd134  TransformNode__FUN_003cd134  [source]
//   0031ff3c  TriangleUI__FUN_0031ff3c  [source]
//   0031ffcc  TriangleUI__FUN_0031ffcc  [source]
//   00376250  UIQuadView__FUN_00376250  [source]
//   00376464  UIQuadView__FUN_00376464  [source]
//   00376528  UIQuadView__FUN_00376528  [source]
//   00376ad4  UITexturedQuadView__FUN_00376ad4  [source]
//   00376b38  UITexturedQuadView__FUN_00376b38  [source]
//   00376be4  UITexturedQuadView__FUN_00376be4  [source]
//   0037725c  UIViewBase__FUN_0037725c  [source]
//   00377338  UIViewBase__FUN_00377338  [neighbor]
//   0037733c  UIViewBase__FUN_0037733c  [neighbor]
//   00377340  UIViewBase__FUN_00377340  [source]
//   00377374  UIViewBase__FUN_00377374  [source]
//   003773a4  UIViewBase__FUN_003773a4  [source]
//   003773d4  UIViewBase__FUN_003773d4  [source]
//   00377428  UIViewBase__FUN_00377428  [source]
//   00377474  UIViewBase__FUN_00377474  [source]
//   003774c0  UIViewBase__FUN_003774c0  [neighbor]
//   003774fa  UIViewBase__FUN_003774fa  [neighbor]
//   00377532  UIViewBase__FUN_00377532  [neighbor]
//   0037759c  UIViewBase__FUN_0037759c  [neighbor]
//   003775a8  UIViewBase__FUN_003775a8  [source]
//   003775f8  UIViewBase__FUN_003775f8  [source]
//   00377784  UIViewCollection__FUN_00377784  [source]
//   003777f8  UIViewCollection__FUN_003777f8  [source]
//   00377840  UIViewCollection__FUN_00377840  [neighbor]
//   00377d80  UIViewCollection__FUN_00377d80  [neighbor]
//   00377f18  UIViewCollection__FUN_00377f18  [source]
//   00377f24  UIViewContainer__FUN_00377f24  [source]
//   001beaac  VisualizationSystem__FUN_001beaac  [source]
//   00352d30  so3__FUN_00352d30  [source]
//   00353370  so3__FUN_00353370  [source]
//   003536f8  so3__FUN_003536f8  [source]
//   00354750  so3__FUN_00354750  [source]
//   00354d10  so3__FUN_00354d10  [source]
//   003a6900  so3__FUN_003a6900  [source]
//   002793f4  FUN_002793f4  [none]
//   002795c8  FUN_002795c8  [none]
//   002798ec  FUN_002798ec  [none]
//   0028e0d4  FUN_0028e0d4  [none]
//   0028e3ec  FUN_0028e3ec  [none]
//   0028eaa8  FUN_0028eaa8  [none]
//   0028ed5c  FUN_0028ed5c  [none]
//   0028f1bc  FUN_0028f1bc  [none]
//   0028f3c4  FUN_0028f3c4  [none]
//   0028f894  FUN_0028f894  [none]
//   0028fb48  FUN_0028fb48  [none]
//   0028ffa8  FUN_0028ffa8  [none]
//   002906d4  FUN_002906d4  [none]
//   002d1ac4  FUN_002d1ac4  [none]
//   002d1b74  FUN_002d1b74  [none]
//   002d1d20  FUN_002d1d20  [none]
//   002d1ed0  FUN_002d1ed0  [none]
//   002e1c04  FUN_002e1c04  [none]
//   002e1da0  FUN_002e1da0  [none]
//   002e224c  FUN_002e224c  [none]
//   002e2670  FUN_002e2670  [none]
//   002e27c0  FUN_002e27c0  [none]
//   002e2908  FUN_002e2908  [none]
//   002e2aec  FUN_002e2aec  [none]
//   002e2bb0  FUN_002e2bb0  [none]
//   002e2d4c  FUN_002e2d4c  [none]
//   002e2ed4  FUN_002e2ed4  [none]
//   002e2f68  FUN_002e2f68  [none]
//   002e3104  FUN_002e3104  [none]
//   002e328c  FUN_002e328c  [none]
//   0031f6ac  FUN_0031f6ac  [none]
//   0031f6b8  FUN_0031f6b8  [none]
//   0031f6c4  FUN_0031f6c4  [none]
//   0031f708  FUN_0031f708  [none]
//   0031f738  FUN_0031f738  [none]
//   0031f760  FUN_0031f760  [none]
//   0031f8e0  FUN_0031f8e0  [none]
//   0031f8e6  FUN_0031f8e6  [none]
//   0031f8ec  FUN_0031f8ec  [none]

// ==== 003ccf02  FUN_003ccf02  size=10

undefined8 FUN_003ccf02(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  return CONCAT44(*(uint *)(param_1 + 0xcc) & param_4,*(uint *)(param_1 + 200) & param_3);
}


// ==== 003ccf0c  FUN_003ccf0c  size=10

undefined8 FUN_003ccf0c(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  return CONCAT44(*(uint *)(param_1 + 0xd4) & param_4,*(uint *)(param_1 + 0xd0) & param_3);
}


// ==== 003ccf16  FUN_003ccf16  size=90

void FUN_003ccf16(int param_1)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  int in_stack_00000000;
  
  lVar3 = FUN_003cc080(param_1 + 0xc0);
  uVar1 = (uint)((ulonglong)lVar3 >> 0x20);
  if (lVar3 != 0) {
    if (in_stack_00000000 == 0) {
      FUN_003cc080(param_1 + 200,uVar1,(uint)lVar3,uVar1,0);
      return;
    }
    iVar2 = *(int *)(param_1 + 0x14);
    while ((iVar2 != 0 &&
           (((uint)lVar3 & ~*(uint *)(iVar2 + 0xd0)) != 0 || (uVar1 & ~*(uint *)(iVar2 + 0xd4)) != 0
           ))) {
      FUN_003cc080();
      iVar2 = *(int *)(iVar2 + 0x14);
    }
  }
  return;
}


// ==== 003ccf70  FUN_003ccf70  size=18

void FUN_003ccf70(int param_1)

{
  FUN_003cc080(param_1 + 0xd0);
  return;
}


// ==== 003ccf82  FUN_003ccf82  size=10

undefined8 FUN_003ccf82(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  return CONCAT44(*(uint *)(param_1 + 0xdc) & param_4,*(uint *)(param_1 + 0xd8) & param_3);
}


// ==== 003ccf8c  FUN_003ccf8c  size=10

undefined8 FUN_003ccf8c(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  return CONCAT44(*(uint *)(param_1 + 0xe4) & param_4,*(uint *)(param_1 + 0xe0) & param_3);
}


// ==== 003ccf96  FUN_003ccf96  size=104

void FUN_003ccf96(int param_1)

{
  undefined4 uVar1;
  bool bVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  lVar3 = FUN_003cc080(param_1 + 0xd8);
  if (lVar3 != 0) {
    uVar4 = FUN_003cda4a();
    uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
    lVar3 = FUN_003cc080(param_1 + 0xc0,uVar1,(int)uVar4,uVar1,1);
    bVar2 = lVar3 == 0;
    if (lVar3 != 0) {
      param_1 = *(int *)(param_1 + 0x14);
      bVar2 = param_1 == 0;
    }
    if (!bVar2) {
      do {
        if (((uint)lVar3 & ~*(uint *)(param_1 + 0xd0)) == 0 &&
            ((uint)((ulonglong)lVar3 >> 0x20) & ~*(uint *)(param_1 + 0xd4)) == 0) {
          return;
        }
        FUN_003cc080();
        param_1 = *(int *)(param_1 + 0x14);
      } while (param_1 != 0);
    }
  }
  return;
}


// ==== 003ccffe  FUN_003ccffe  size=122

void FUN_003ccffe(int param_1)

{
  undefined4 uVar1;
  bool bVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  lVar3 = FUN_003cc080(param_1 + 0xe0);
  if (lVar3 != 0) {
    uVar4 = FUN_003cda4a();
    uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
    lVar3 = FUN_003cc080(param_1 + 200,uVar1,(int)uVar4,uVar1,1);
    uVar1 = (undefined4)((ulonglong)lVar3 >> 0x20);
    if (lVar3 != 0) {
      lVar3 = FUN_003cc080(param_1 + 0xc0,uVar1,(int)lVar3,uVar1,1);
      bVar2 = lVar3 == 0;
      if (lVar3 != 0) {
        param_1 = *(int *)(param_1 + 0x14);
        bVar2 = param_1 == 0;
      }
      if (!bVar2) {
        do {
          if (((uint)lVar3 & ~*(uint *)(param_1 + 0xd0)) == 0 &&
              ((uint)((ulonglong)lVar3 >> 0x20) & ~*(uint *)(param_1 + 0xd4)) == 0) {
            return;
          }
          FUN_003cc080();
          param_1 = *(int *)(param_1 + 0x14);
        } while (param_1 != 0);
      }
    }
  }
  return;
}


// ==== 003cd080  FUN_003cd080  size=6

undefined4 FUN_003cd080(int param_1)

{
  return *(undefined4 *)(param_1 + 0xe8);
}


// ==== 003cd086  FUN_003cd086  size=50

void FUN_003cd086(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0xec) != '\0') {
    *(undefined4 *)(param_1 + 0xf0) = param_2;
    return;
  }
  *(undefined1 *)(param_1 + 0xec) = 1;
  FUN_003ccb52(param_1);
  *(undefined4 *)(param_1 + 0xf0) = param_2;
  return;
}


// ==== 003cd0b8  FUN_003cd0b8  size=104

int FUN_003cd0b8(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0xb8) != '\0') {
    if (*(int *)(param_1 + 0xb4) != 0) {
      return *(int *)(param_1 + 0xb4);
    }
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/TransformNode.cpp",
                 "%s:%d: Invariant failure (%s).Valid field node must be non-null.. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/TransformNode.cpp",0x1e0,
                 "fieldNodeValue != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (((*(char *)(param_1 + 0xec) == '\0') && (*(int *)(param_1 + 0x14) != 0)) &&
     (iVar1 = FUN_003cd0b8(), *(char *)(iVar1 + 0xec) != '\0')) {
    *(int *)(param_1 + 0xb4) = iVar1;
    *(undefined1 *)(param_1 + 0xb8) = 1;
    return iVar1;
  }
  *(int *)(param_1 + 0xb4) = param_1;
  *(undefined1 *)(param_1 + 0xb8) = 1;
  return param_1;
}


// ==== 003cd12c  FUN_003cd12c  size=6

undefined1 FUN_003cd12c(int param_1)

{
  return *(undefined1 *)(param_1 + 0xec);
}


// ==== 003cd134  FUN_003cd134  size=278

uint FUN_003cd134(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r4;
  int iVar6;
  
  uVar3 = 0;
  iVar6 = param_1;
  if (param_1 != param_2) {
    do {
      uVar2 = uVar3;
      piVar1 = (int *)(iVar6 + 0x14);
      uVar3 = uVar2 + 1;
      iVar6 = *piVar1;
    } while (*piVar1 != 0);
    uVar5 = 0;
    iVar6 = param_2;
    do {
      uVar4 = uVar5;
      iVar6 = *(int *)(iVar6 + 0x14);
      uVar5 = uVar4 + 1;
    } while (iVar6 != 0);
    if (uVar4 < uVar2) {
      unaff_r4 = uVar3 - uVar5;
      if (unaff_r4 < 0) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/TransformNode.cpp",
                     "%s:%d: Invariant failure (%s).GetAncestor must be given a non-negative value but %d was provided.. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/TransformNode.cpp",0x8e,
                     "n >= 0",unaff_r4);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (uVar3 != uVar5) {
        iVar6 = 1;
        do {
          param_1 = *(int *)(param_1 + 0x14);
          if (unaff_r4 <= iVar6) break;
          iVar6 = iVar6 + 1;
        } while (param_1 != 0);
      }
    }
    if (uVar2 < uVar4) {
      unaff_r4 = uVar5 - uVar3;
      if (unaff_r4 < 0) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/TransformNode.cpp",
                     "%s:%d: Invariant failure (%s).GetAncestor must be given a non-negative value but %d was provided.. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/TransformNode.cpp",0x8e,
                     "n >= 0",unaff_r4);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (uVar3 != uVar5) {
        iVar6 = 1;
        do {
          param_2 = *(int *)(param_2 + 0x14);
          if (unaff_r4 <= iVar6) break;
          iVar6 = iVar6 + 1;
        } while (param_2 != 0);
      }
    }
    if (param_1 == 0 || param_2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/TransformNode.cpp",
                   "%s:%d: Invariant failure (%s).Invalid parent calculation for method Compare.. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/TransformNode.cpp",0x201,
                   "levelTransformNode1 != nullptr && levelTransformNode2 != nullptr");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (param_1 == param_2) {
      uVar3 = (uint)(uVar4 < uVar2);
      if (uVar2 < uVar4) {
        uVar3 = 0xffffffff;
      }
      return uVar3;
    }
    while (iVar6 = param_1, iVar6 != param_2) {
      param_1 = *(int *)(iVar6 + 0x14);
      if (param_1 != 0) {
        param_2 = *(int *)(param_2 + 0x14);
        unaff_r4 = param_2;
      }
      if (param_1 == 0 || param_2 == 0) {
        return 0;
      }
      if (param_1 == param_2) {
        if (*(int *)(iVar6 + 0xe8) < *(int *)(unaff_r4 + 0xe8)) {
          return 0xffffffff;
        }
        return (uint)(*(int *)(unaff_r4 + 0xe8) < *(int *)(iVar6 + 0xe8));
      }
    }
  }
  return 0;
}


// ==== 0031ff3c  FUN_0031ff3c  size=136

/* WARNING: Removing unreachable block (ram,0x0037327a) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0031ff3c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  bool bVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  
  if (*(int *)(param_1 + 0x30) == 2) {
    FUN_003731dc(*(undefined4 *)(param_1 + 0x68),2,*(undefined4 *)(param_1 + 0x44),
                 *(undefined4 *)(param_1 + 0x48));
    uVar7 = *(undefined4 *)(param_1 + 0x68);
    fVar9 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x44),(byte)(in_fpscr >> 0x16) & 3)
    ;
    uVar2 = FUN_001a832c(*(undefined4 *)(param_1 + 0x2c));
    fVar10 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = (float)FUN_001e8f1c(*(undefined4 *)(param_1 + 0x2c));
    FUN_003732bc(uVar7,(fVar10 * 0.5) / (fVar3 * fVar9));
    return;
  }
  if (*(int *)(param_1 + 0x30) != 1) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ComponentUI/TriangleUI.cpp",
                 "TriangleUI does not support shape %d.");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar5 = *(int *)(param_1 + 0x44);
  iVar6 = *(int *)(param_1 + 0x48);
  iVar1 = *(int *)(param_1 + 0x68);
  if (DAT_006cf740 != '\0') {
    uVar2 = FUN_001e8f20(iVar1);
    FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/UIOnPanelView.cpp",
                 "UIOnPanelView#%d SetPanel %s %d %d",uVar2,&UNK_00086647);
  }
  iVar4 = (int)*(char *)(iVar1 + 0x9c);
  bVar8 = iVar4 == 1;
  if (bVar8) {
    iVar4 = *(int *)(iVar1 + 0xa0);
  }
  if ((!bVar8 || iVar4 != iVar5) || (*(int *)(iVar1 + 0xa4) != iVar6)) {
    *(int *)(iVar1 + 0xa0) = iVar5;
    *(int *)(iVar1 + 0xa4) = iVar6;
    *(undefined1 *)(iVar1 + 0x9c) = 1;
    FUN_00377340(iVar1);
    if (DAT_006cf740 != '\0') {
      FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/UIOnPanelView.cpp",
                   "  Updated");
      return;
    }
  }
  return;
}


// ==== 0031ffcc  FUN_0031ffcc  size=414

void FUN_0031ffcc(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint in_fpscr;
  float fVar8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  
  fVar4 = (float)FUN_001e8f1c(*(undefined4 *)(param_1 + 0x2c));
  fVar5 = (float)FUN_00266670(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x34));
  fVar6 = (float)FUN_001e8f1c(*(undefined4 *)(param_1 + 0x2c));
  fVar7 = (float)FUN_00266694(*(undefined4 *)(param_1 + 0x2c));
  fVar8 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x48),(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = fVar4 * fVar5 * fVar8 * 0.5;
  if (*(int *)(param_1 + 0x30) == 2) {
    uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_58 = 0;
    local_6c = 0;
    local_3c = 0;
    uStack_38 = 0;
    local_44 = 0x3f800000;
    uStack_40 = 0;
    local_48 = 0x3f800000;
    local_34 = 0x3f800000;
    local_5c = 0x3f800000;
    local_70 = 0x3f800000;
    uStack_54 = uStack_68;
    uStack_50 = uStack_64;
    uStack_4c = uStack_60;
    FUN_001a6c6c(&local_b0);
    fVar4 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x44),(byte)(in_fpscr >> 0x16) & 3)
    ;
    *(undefined4 *)(param_1 + 0x6c) = local_b0;
    *(undefined4 *)(param_1 + 0x70) = uStack_ac;
    *(undefined4 *)(param_1 + 0x74) = uStack_a8;
    *(undefined4 *)(param_1 + 0x78) = uStack_a4;
    fVar4 = fVar6 * fVar7 * fVar4;
    *(undefined8 *)(param_1 + 0x7c) = local_a0;
    *(undefined8 *)(param_1 + 0x84) = uStack_98;
    *(undefined8 *)(param_1 + 0x8c) = local_90;
    *(undefined8 *)(param_1 + 0x94) = uStack_88;
    *(undefined8 *)(param_1 + 0x9c) = local_80;
    *(undefined8 *)(param_1 + 0xa4) = uStack_78;
    *(float *)(param_1 + 0xb0) = -fVar8;
    *(float *)(param_1 + 0xb8) = fVar8;
    *(float *)(param_1 + 0xb4) = fVar4 * 0.5;
    *(float *)(param_1 + 0xac) = -(fVar4 * 0.5);
  }
  else {
    if (*(int *)(param_1 + 0x30) != 1) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ComponentUI/TriangleUI.cpp",
                   "TriangleUI does not support shape %d.");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(param_1 + 0xa8) = 0x3f800000;
    fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x44),(byte)(in_fpscr >> 0x16) & 3)
    ;
    *(undefined4 *)(param_1 + 0x94) = 0x3f800000;
    *(float *)(param_1 + 0xb8) = fVar8;
    *(float *)(param_1 + 0x80) = fVar8;
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0x9c) = uVar1;
    *(undefined4 *)(param_1 + 0xa0) = uVar2;
    *(undefined4 *)(param_1 + 0xa4) = uVar3;
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined4 *)(param_1 + 0x88) = uVar1;
    *(undefined4 *)(param_1 + 0x8c) = uVar2;
    *(undefined4 *)(param_1 + 0x90) = uVar3;
    fVar6 = fVar4 * fVar5 * fVar6;
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x74) = uVar1;
    *(undefined4 *)(param_1 + 0x78) = uVar2;
    *(undefined4 *)(param_1 + 0x7c) = uVar3;
    fVar4 = fVar6 * 0.5;
    *(float *)(param_1 + 0xb0) = -fVar8;
    *(float *)(param_1 + 0xb4) = fVar4;
    *(float *)(param_1 + 0xac) = -(fVar6 * 0.5);
    *(float *)(param_1 + 0x6c) = fVar4;
  }
  FUN_00373340(*(undefined4 *)(param_1 + 0x68),param_1 + 0x6c);
  return;
}


// ==== 00376250  FUN_00376250  size=510

void FUN_00376250(int param_1,float *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 uStack_20;
  
  if (DAT_006cf740 != '\0') {
    uVar2 = FUN_001e8f20(param_1);
    FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/UIQuadView.cpp",
                 "UIQuadView#%d SetVertexColor",uVar2);
  }
  fVar3 = *param_2;
  if ((((*(float *)(param_1 + 0xec) == fVar3) && (*(float *)(param_1 + 0xf0) == param_2[1])) &&
      (*(float *)(param_1 + 0xf4) == param_2[2])) && (*(float *)(param_1 + 0xf8) == param_2[3])) {
    bVar1 = false;
    if (*(float *)(param_1 + 0xfc) == fVar3) {
LAB_003762f2:
      if (((*(float *)(param_1 + 0x100) == param_2[1]) &&
          (*(float *)(param_1 + 0x104) == param_2[2])) &&
         (*(float *)(param_1 + 0x108) == param_2[3])) goto LAB_00376360;
    }
  }
  else {
    uVar4 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_1 + 0xec) = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 0xf4) = uVar4;
    FUN_003735ec(&local_28);
    *(undefined8 *)(param_1 + 0x7c) = local_28;
    *(undefined8 *)(param_1 + 0x84) = uStack_20;
    bVar1 = true;
    fVar3 = *param_2;
    if (*(float *)(param_1 + 0xfc) == fVar3) goto LAB_003762f2;
  }
  uVar4 = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_1 + 0xfc) = *(undefined8 *)param_2;
  *(undefined8 *)(param_1 + 0x104) = uVar4;
  FUN_003735ec(&local_28);
  *(undefined8 *)(param_1 + 0x8c) = local_28;
  *(undefined8 *)(param_1 + 0x94) = uStack_20;
  bVar1 = true;
  fVar3 = *param_2;
LAB_00376360:
  if (((*(float *)(param_1 + 0x10c) != fVar3) || (*(float *)(param_1 + 0x110) != param_2[1])) ||
     ((*(float *)(param_1 + 0x114) != param_2[2] || (*(float *)(param_1 + 0x118) != param_2[3])))) {
    uVar4 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_1 + 0x10c) = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 0x114) = uVar4;
    FUN_003735ec(&local_28);
    *(undefined8 *)(param_1 + 0x9c) = local_28;
    *(undefined8 *)(param_1 + 0xa4) = uStack_20;
    bVar1 = true;
    fVar3 = *param_2;
  }
  if ((((*(float *)(param_1 + 0x11c) == fVar3) && (*(float *)(param_1 + 0x120) == param_2[1])) &&
      (*(float *)(param_1 + 0x124) == param_2[2])) && (*(float *)(param_1 + 0x128) == param_2[3])) {
    if (!bVar1) {
      return;
    }
  }
  else {
    uVar4 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_1 + 0x11c) = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 0x124) = uVar4;
    FUN_003735ec(&local_28);
    *(undefined8 *)(param_1 + 0xac) = local_28;
    *(undefined8 *)(param_1 + 0xb4) = uStack_20;
  }
  FUN_003773a4(param_1);
  if (DAT_006cf740 != '\0') {
    FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/UIQuadView.cpp",
                 "  Updated");
  }
  return;
}


// ==== 00376464  FUN_00376464  size=176

void FUN_00376464(int param_1,int param_2,float *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 uStack_20;
  
  if (DAT_006cf740 != '\0') {
    uVar1 = FUN_001e8f20(param_1);
    FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/UIQuadView.cpp",
                 "UIQuadView#%d SetVertexColor %d",uVar1,param_2);
  }
  iVar2 = param_1 + param_2 * 0x10;
  if ((((*(float *)(iVar2 + 0xec) == *param_3) && (*(float *)(iVar2 + 0xf0) == param_3[1])) &&
      (*(float *)(iVar2 + 0xf4) == param_3[2])) && (*(float *)(iVar2 + 0xf8) == param_3[3])) {
    return;
  }
  uVar3 = *(undefined8 *)(param_3 + 2);
  *(undefined8 *)(iVar2 + 0xec) = *(undefined8 *)param_3;
  *(undefined8 *)(iVar2 + 0xf4) = uVar3;
  FUN_003735ec(&local_28);
  *(undefined8 *)(iVar2 + 0x7c) = local_28;
  *(undefined8 *)(iVar2 + 0x84) = uStack_20;
  FUN_003773a4(param_1);
  if (DAT_006cf740 != '\0') {
    FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/UIQuadView.cpp",
                 "  Updated");
  }
  return;
}


// ==== 00376528  FUN_00376528  size=150

void FUN_00376528(int param_1,int param_2,float *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (DAT_006cf740 != '\0') {
    uVar1 = FUN_001e8f20(param_1);
    FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/UIQuadView.cpp",
                 "UIQuadView#%d SetVertexPosition %d",uVar1,param_2);
  }
  iVar2 = param_1 + param_2 * 0xc;
  if (((*param_3 == *(float *)(iVar2 + 0xbc)) && (param_3[1] == *(float *)(iVar2 + 0xc0))) &&
     (param_3[2] == *(float *)(iVar2 + 0xc4))) {
    return;
  }
  uVar3 = *(undefined8 *)param_3;
  *(float *)(iVar2 + 0xc4) = param_3[2];
  *(undefined8 *)(iVar2 + 0xbc) = uVar3;
  FUN_00377374(param_1);
  if (DAT_006cf740 == '\0') {
    return;
  }
  FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/UIQuadView.cpp","  Updated"
              );
  return;
}


// ==== 00376ad4  FUN_00376ad4  size=80

void FUN_00376ad4(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (DAT_006cf740 != '\0') {
    uVar1 = FUN_001e8f20(param_1);
    FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/UITexturedQuadView.cpp",
                 "UITexturedQuadView#%d SetTextureId %d",uVar1,param_2);
  }
  if (*(int *)(param_1 + 300) == param_2) {
    return;
  }
  *(int *)(param_1 + 300) = param_2;
  FUN_00377340(param_1);
  if (DAT_006cf740 != '\0') {
    FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/UITexturedQuadView.cpp",
                 "  Updated");
    return;
  }
  return;
}


// ==== 00376b38  FUN_00376b38  size=152

void FUN_00376b38(int param_1,float *param_2)

{
  undefined4 uVar1;
  float fVar2;
  
  if (DAT_006cf740 != '\0') {
    uVar1 = FUN_001e8f20(param_1);
    FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/UITexturedQuadView.cpp",
                 "UITexturedQuadView#%d SetVertexUVs",uVar1);
  }
  if ((((*(float *)(param_1 + 0x130) == *param_2) && (*(float *)(param_1 + 0x134) == param_2[1])) &&
      (*(float *)(param_1 + 0x138) == param_2[2])) && (*(float *)(param_1 + 0x13c) == param_2[3])) {
    return;
  }
  fVar2 = param_2[1];
  *(float *)(param_1 + 0x130) = *param_2;
  *(float *)(param_1 + 0x134) = fVar2;
  fVar2 = param_2[3];
  *(float *)(param_1 + 0x138) = param_2[2];
  *(float *)(param_1 + 0x13c) = fVar2;
  FUN_003773a4(param_1);
  if (DAT_006cf740 == '\0') {
    return;
  }
  FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/UITexturedQuadView.cpp",
               "  Updated");
  return;
}


// ==== 00376be4  FUN_00376be4  size=126

void FUN_00376be4(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (DAT_006cf741 == '\0') {
    if (*(int *)(param_2 + 300) == 0) {
      if (DAT_006cf740 != '\0') {
        FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/UITexturedQuadView.cpp"
                     ,"No TextureID provided");
      }
      FUN_003750e0(&local_2c,param_3,*(undefined4 *)(param_2 + 4));
    }
    else {
      FUN_00375370(&local_2c,param_3,*(undefined4 *)(param_2 + 4));
    }
  }
  else {
    FUN_00375630(&local_2c,param_3);
  }
  uVar1 = FUN_001e8f20(param_2);
  *param_1 = uVar1;
  param_1[1] = local_2c;
  param_1[2] = local_28;
  param_1[3] = local_24;
  param_1[4] = local_20;
  param_1[5] = 4;
  param_1[6] = 2;
  return;
}


// ==== 0037725c  FUN_0037725c  size=108

undefined4 * FUN_0037725c(undefined4 *param_1)

{
  int iVar1;
  
  param_1[0x1a] = 0;
  param_1[0x1b] = 2;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0xffffffff;
  iVar1 = DAT_00594b80;
  param_1[5] = 0xffffffff;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  DAT_00594b80 = DAT_00594b80 + 1;
  *param_1 = &PTR_FUN_00373538_1_0058a328;
  param_1[0x18] = 0;
  param_1[0x12] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[2] = 0;
  param_1[3] = iVar1;
  param_1[4] = 0x10101;
  param_1[0x1c] = 0;
  if (DAT_006cf740 != '\0') {
    FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/UIViewBase.cpp",
                 "Create view#%d");
  }
  return param_1;
}


// ==== 00377338  FUN_00377338  size=4

undefined1 FUN_00377338(int param_1)

{
  return *(undefined1 *)(param_1 + 0x11);
}


// ==== 0037733c  FUN_0037733c  size=4

undefined1 FUN_0037733c(int param_1)

{
  return *(undefined1 *)(param_1 + 0x12);
}


// ==== 00377340  FUN_00377340  size=40

void FUN_00377340(int param_1)

{
  if (DAT_006cf740 != '\0') {
    FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/UIViewBase.cpp",
                 "Geometry marked as dirty in view#%d",*(undefined4 *)(param_1 + 0xc));
  }
  *(undefined4 *)(param_1 + 0x10) = 0x10101;
  return;
}


// ==== 00377374  FUN_00377374  size=34

void FUN_00377374(int param_1)

{
  if (DAT_006cf740 != '\0') {
    FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/UIViewBase.cpp",
                 "Positions marked as dirty in view#%d",*(undefined4 *)(param_1 + 0xc));
  }
  *(undefined1 *)(param_1 + 0x11) = 1;
  return;
}


// ==== 003773a4  FUN_003773a4  size=34

void FUN_003773a4(int param_1)

{
  if (DAT_006cf740 != '\0') {
    FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/UIViewBase.cpp",
                 "Attributes marked as dirty in view#%d",*(undefined4 *)(param_1 + 0xc));
  }
  *(undefined1 *)(param_1 + 0x12) = 1;
  return;
}


// ==== 003773d4  FUN_003773d4  size=70

void FUN_003773d4(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00375868(param_2,*param_3);
  uVar1 = (**(code **)(*param_1 + 0x14))(param_1,uVar1,param_3[8] * 3,param_3[6]);
  *(undefined1 *)(param_1 + 4) = 0;
  if (DAT_006cf740 != '\0') {
    FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/UIViewBase.cpp",
                 "%d Triangles updated in view#%d",uVar1,param_1[3]);
    return;
  }
  return;
}


// ==== 00377428  FUN_00377428  size=64

void FUN_00377428(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0037587a(param_2,*param_3);
  uVar1 = (**(code **)(*param_1 + 0x18))(param_1,uVar1,param_3[6]);
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  if (DAT_006cf740 != '\0') {
    FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/UIViewBase.cpp",
                 "%d Positions updated in view#%d",uVar1,param_1[3]);
    return;
  }
  return;
}


// ==== 00377474  FUN_00377474  size=64

void FUN_00377474(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0037588c(param_2,*param_3);
  uVar1 = (**(code **)(*param_1 + 0x1c))(param_1,uVar1,param_3[6]);
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  if (DAT_006cf740 != '\0') {
    FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/UIViewBase.cpp",
                 "%d Attributes updated in view#%d",uVar1,param_1[3]);
    return;
  }
  return;
}


// ==== 003774c0  FUN_003774c0  size=58

void FUN_003774c0(int *param_1,undefined4 param_2)

{
  undefined8 local_30;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined8 uStack_1c;
  
  (**(code **)(*param_1 + 0x10))(&local_30,param_1,param_2);
  *(undefined8 *)(param_1 + 5) = local_30;
  *(ulonglong *)(param_1 + 7) = CONCAT44(local_24,uStack_28);
  *(ulonglong *)(param_1 + 8) = CONCAT44(uStack_20,local_24);
  *(undefined8 *)(param_1 + 10) = uStack_1c;
  *(undefined1 *)((int)param_1 + 0x13) = 1;
  param_1[0xc] = param_1[2];
  return;
}


// ==== 003774fa  FUN_003774fa  size=56

undefined4
FUN_003774fa(int *param_1,int *param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  *(undefined2 *)(*param_1 + iVar1 * 2) = param_3;
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  *(undefined2 *)(*param_1 + iVar1 * 2) = param_4;
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  *(undefined2 *)(*param_1 + iVar1 * 2) = param_5;
  return 1;
}


// ==== 00377532  FUN_00377532  size=106

undefined4
FUN_00377532(int *param_1,int *param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5,
            undefined2 param_6)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  *(undefined2 *)(*param_1 + iVar1 * 2) = param_3;
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  *(undefined2 *)(*param_1 + iVar1 * 2) = param_4;
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  *(undefined2 *)(*param_1 + iVar1 * 2) = param_5;
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  *(undefined2 *)(*param_1 + iVar1 * 2) = param_3;
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  *(undefined2 *)(*param_1 + iVar1 * 2) = param_5;
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  *(undefined2 *)(*param_1 + iVar1 * 2) = param_6;
  return 2;
}


// ==== 0037759c  FUN_0037759c  size=10

bool FUN_0037759c(int param_1)

{
  return *(int *)(param_1 + 0x60) != 0;
}


// ==== 003775a8  FUN_003775a8  size=66

void FUN_003775a8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  if (DAT_006cf740 != '\0') {
    FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/UIViewBase.cpp",
                 "view#%d - RaiseOnHover(%d, %u)",*(undefined4 *)(param_1 + 0xc),param_2,param_3);
  }
  piVar1 = *(int **)(param_1 + 0x60);
  local_18 = param_3;
  local_14 = param_2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,param_1,&local_14,&local_18);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_001b683c();
}


// ==== 003775f8  FUN_003775f8  size=102

void FUN_003775f8(int param_1,int param_2)

{
  char cVar1;
  
  if (DAT_006cf740 != '\0') {
    FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/UIViewBase.cpp",
                 "UIQuadOnPanelView#%d SetVisibility(%d)",*(undefined4 *)(param_1 + 0xc),param_2);
  }
  cVar1 = DAT_006cf740;
  if (*(int *)(param_1 + 0x6c) == param_2) {
    return;
  }
  *(int *)(param_1 + 0x6c) = param_2;
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x10) = 0x10101;
  }
  else {
    FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/UIViewBase.cpp",
                 "Geometry marked as dirty in view#%d",*(undefined4 *)(param_1 + 0xc));
    cVar1 = DAT_006cf740;
    *(undefined4 *)(param_1 + 0x10) = 0x10101;
    if (cVar1 != '\0') {
      FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/UIViewBase.cpp",
                   "  Updated");
      return;
    }
  }
  return;
}


// ==== 00377784  FUN_00377784  size=104

undefined4 FUN_00377784(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *__dest;
  size_t __n;
  
  if (DAT_006cf740 != '\0') {
    uVar1 = FUN_001e8f20(param_2);
    FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/UIViewCollection.cpp",
                 "RemoveView(view#%d)",uVar1);
  }
  __dest = (int *)param_1[2];
  piVar2 = (int *)param_1[3];
  if (__dest == piVar2) {
LAB_003777c0:
    if (__dest != piVar2) {
      __n = (int)piVar2 - (int)(__dest + 1);
      if (__n != 0) {
        memmove(__dest,__dest + 1,__n);
      }
      param_1[3] = (int)__dest + __n;
      FUN_00378298(*param_1,param_2);
      *(undefined1 *)(param_1 + 1) = 1;
      return 1;
    }
  }
  else {
    do {
      if (*__dest == param_2) goto LAB_003777c0;
      __dest = __dest + 1;
    } while (piVar2 != __dest);
  }
  return 0;
}


// ==== 003777f8  FUN_003777f8  size=58

void FUN_003777f8(int param_1,int param_2)

{
  if (*(char *)(param_1 + 5) != '\0') {
    if (DAT_006cf740 != '\0') {
      FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/UIViewCollection.cpp",
                   "RetrieveViews() - Add %zu views",
                   *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2);
    }
    FUN_00377840(param_2,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_1 + 8),
                 *(undefined4 *)(param_1 + 0xc));
  }
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}


// ==== 00377840  FUN_00377840  size=1338

undefined8 * FUN_00377840(uint *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  size_t __n;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 *puVar12;
  uint uVar13;
  uint uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  uint uVar17;
  uint uVar18;
  undefined8 *puVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined8 *local_38;
  
  uVar9 = (int)param_4 - (int)param_3;
  if ((int)uVar9 < 1) {
    return param_2;
  }
  uVar17 = *param_1;
  puVar16 = (undefined8 *)param_1[1];
  uVar20 = (int)param_2 - uVar17;
  iVar7 = (int)uVar9 >> 2;
  uVar5 = (int)uVar20 >> 0x1f;
  if (iVar7 <= (int)(param_1[2] - (int)puVar16) >> 2) {
    uVar6 = (int)puVar16 - (int)param_2;
    puVar12 = puVar16;
    local_38 = param_4;
    if ((int)uVar6 >> 2 < iVar7) {
      local_38 = (undefined8 *)((int)param_3 + ((int)uVar6 >> 2) * 4);
      if (local_38 != param_4) {
        uVar14 = uVar20 | uVar5;
        uVar2 = 1;
        if ((int)uVar14 < 1) {
          uVar2 = uVar14;
        }
        uVar8 = uVar17 - (int)param_2;
        uVar18 = uVar20;
        if ((int)uVar20 < (int)uVar8) {
          uVar18 = uVar8;
        }
        uVar21 = uVar6 | (int)uVar6 >> 0x1f;
        uVar2 = (uVar17 + (uVar18 >> 2) * uVar2 * 4) - (int)puVar16;
        if ((int)uVar2 < (int)uVar6) {
          uVar2 = uVar6;
        }
        uVar18 = 1;
        if ((int)uVar21 < 1) {
          uVar18 = uVar21;
        }
        uVar2 = (int)param_4 + (~(uVar18 * (uVar2 >> 2)) * 4 - (int)param_3);
        puVar3 = local_38;
        puVar15 = puVar16;
        if (uVar2 >> 2 != 0) {
          if (0 < (int)uVar14) {
            uVar14 = 1;
          }
          if ((int)uVar8 <= (int)uVar20) {
            uVar8 = uVar20;
          }
          uVar14 = (uVar17 + uVar14 * (uVar8 >> 2) * 4) - (int)puVar16;
          if ((int)uVar14 < (int)uVar6) {
            uVar14 = uVar6;
          }
          if (0 < (int)uVar21) {
            uVar21 = 1;
          }
          uVar21 = (uVar14 >> 2) * uVar21;
          uVar14 = (int)param_4 + (~uVar21 * 4 - (int)param_3);
          if (((undefined8 *)((int)param_3 + (uVar21 + (uVar14 >> 2)) * 4 + 4) <= puVar16) ||
             ((undefined8 *)((int)puVar16 + (uVar14 & 0xfffffffc) + 4) <= local_38)) {
            uVar14 = (uVar2 >> 2) + 1;
            uVar18 = uVar14 & 0xfffffffe;
            puVar12 = (undefined8 *)((int)puVar16 + uVar18 * 4);
            uVar2 = uVar18;
            do {
              uVar23 = *puVar3;
              puVar3 = puVar3 + 1;
              uVar2 = uVar2 - 2;
              *puVar15 = uVar23;
              puVar15 = puVar15 + 1;
            } while (uVar2 != 0);
            puVar3 = (undefined8 *)((int)local_38 + uVar18 * 4);
            puVar15 = puVar12;
            if (uVar14 == uVar18) goto LAB_003779c0;
          }
        }
        do {
          puVar19 = (undefined8 *)((int)puVar3 + 4);
          puVar12 = (undefined8 *)((int)puVar15 + 4);
          *(undefined4 *)puVar15 = *(undefined4 *)puVar3;
          puVar3 = puVar19;
          puVar15 = puVar12;
        } while (param_4 != puVar19);
      }
LAB_003779c0:
      param_1[1] = (uint)puVar12;
      if ((int)uVar6 < 1) {
        return param_2;
      }
    }
    puVar3 = (undefined8 *)((int)puVar12 + iVar7 * -4);
    uVar6 = (int)puVar12 - (int)((int)param_2 + iVar7 * 4);
    puVar15 = puVar12;
    if (puVar3 < puVar16) {
      uVar5 = uVar20 | uVar5;
      uVar2 = 1;
      if ((int)uVar5 < 1) {
        uVar2 = uVar5;
      }
      uVar18 = uVar9 | (int)uVar9 >> 0x1f;
      uVar14 = 1;
      if ((int)uVar18 < 1) {
        uVar14 = uVar18;
      }
      uVar21 = (int)param_3 - (int)param_4;
      uVar8 = uVar9;
      if ((int)uVar9 < (int)uVar21) {
        uVar8 = uVar21;
      }
      uVar13 = uVar17 - (int)param_2;
      uVar10 = uVar20;
      if ((int)uVar20 < (int)uVar13) {
        uVar10 = uVar13;
      }
      uVar14 = (uVar17 + uVar14 * (uVar8 >> 2) * 4 + uVar2 * (uVar10 >> 2) * 4) - (int)puVar12;
      if ((int)uVar14 <= (int)uVar6) {
        uVar14 = uVar6;
      }
      uVar11 = uVar6 | (int)uVar6 >> 0x1f;
      uVar8 = 1;
      if ((int)uVar11 < 1) {
        uVar8 = uVar11;
      }
      uVar2 = (int)puVar16 + ~uVar17 + (uVar2 * (uVar10 >> 2) + uVar8 * (uVar14 >> 2)) * -4;
      puVar19 = puVar12;
      if (uVar2 >> 2 != 0) {
        if (0 < (int)uVar5) {
          uVar5 = 1;
        }
        if (0 < (int)uVar18) {
          uVar18 = 1;
        }
        if ((int)uVar9 < (int)uVar21) {
          uVar9 = uVar21;
        }
        if ((int)uVar20 < (int)uVar13) {
          uVar20 = uVar13;
        }
        iVar7 = uVar5 * (uVar20 >> 2);
        uVar9 = (uVar17 + uVar18 * (uVar9 >> 2) * 4 + iVar7 * 4) - (int)puVar12;
        if ((int)uVar9 <= (int)uVar6) {
          uVar9 = uVar6;
        }
        if (0 < (int)uVar11) {
          uVar11 = 1;
        }
        puVar15 = (undefined8 *)
                  ((int)puVar16 + ~uVar17 + (uVar5 * (uVar20 >> 2) + uVar11 * (uVar9 >> 2)) * -4);
        bVar22 = puVar12 < (undefined8 *)
                           (uVar17 + (uVar11 * (uVar9 >> 2) + iVar7 + ((uint)puVar15 >> 2)) * 4 + 4)
        ;
        if (bVar22) {
          puVar15 = (undefined8 *)((int)puVar12 + ((uint)puVar15 & 0xfffffffc) + 4);
        }
        if (!bVar22 || puVar15 <= puVar3) {
          uVar5 = (uVar2 >> 2) + 1;
          uVar20 = uVar5 & 0xfffffffe;
          puVar15 = (undefined8 *)((int)puVar12 + uVar20 * 4);
          puVar4 = (undefined8 *)((int)puVar3 + uVar20 * 4);
          uVar9 = uVar20;
          do {
            uVar23 = *puVar3;
            puVar3 = puVar3 + 1;
            uVar9 = uVar9 - 2;
            *puVar19 = uVar23;
            puVar19 = puVar19 + 1;
          } while (uVar9 != 0);
          puVar3 = puVar4;
          puVar19 = puVar15;
          if (uVar5 == uVar20) goto LAB_00377d44;
        }
      }
      do {
        puVar4 = (undefined8 *)((int)puVar3 + 4);
        puVar15 = (undefined8 *)((int)puVar19 + 4);
        *(undefined4 *)puVar19 = *(undefined4 *)puVar3;
        puVar3 = puVar4;
        puVar19 = puVar15;
      } while (puVar4 < puVar16);
    }
LAB_00377d44:
    param_1[1] = (uint)puVar15;
    if (uVar6 != 0) {
      memmove((undefined4 *)((int)puVar12 + ((int)uVar6 >> 2) * -4),param_2,uVar6);
    }
    if ((int)local_38 - (int)param_3 == 0) {
      return param_2;
    }
    memmove(param_2,param_3,(int)local_38 - (int)param_3);
    return param_2;
  }
  uVar6 = iVar7 + ((int)((int)puVar16 - uVar17) >> 2);
  if (0x3fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar1 = param_1[2] - uVar17;
  uVar2 = iVar1 >> 1;
  if (uVar6 <= uVar2) {
    uVar6 = uVar2;
  }
  if (0x1ffffffe < (uint)(iVar1 >> 2)) {
    uVar6 = 0x3fffffff;
  }
  if (uVar6 == 0) {
    iVar1 = 0;
  }
  else {
    if (0x3fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar1 = __wrap__Znwj(uVar6 << 2);
  }
  uVar18 = uVar9 | (int)uVar9 >> 0x1f;
  uVar14 = (int)param_3 - (int)param_4;
  uVar2 = 1;
  if ((int)uVar18 < 1) {
    uVar2 = uVar18;
  }
  uVar8 = uVar9;
  if ((int)uVar9 < (int)uVar14) {
    uVar8 = uVar14;
  }
  puVar15 = (undefined8 *)(iVar1 + ((int)uVar20 >> 2) * 4);
  puVar12 = (undefined8 *)((int)puVar15 + iVar7 * 4);
  uVar2 = uVar2 * (uVar8 >> 2) * 4 - 4;
  puVar3 = puVar15;
  if (uVar2 == 0) {
LAB_00377c04:
    do {
      puVar19 = (undefined8 *)((int)puVar3 + 4);
      *(undefined4 *)puVar3 = *(undefined4 *)param_3;
      puVar3 = puVar19;
      param_3 = (undefined8 *)((int)param_3 + 4);
    } while (puVar12 != puVar19);
  }
  else {
    uVar8 = uVar20 | uVar5;
    if (0 < (int)uVar8) {
      uVar8 = 1;
    }
    uVar21 = 1;
    if ((int)uVar18 < 1) {
      uVar21 = uVar18;
    }
    uVar10 = uVar9;
    if ((int)uVar9 < (int)uVar14) {
      uVar10 = uVar14;
    }
    uVar13 = uVar17 - (int)param_2;
    if ((int)(uVar17 - (int)param_2) <= (int)uVar20) {
      uVar13 = uVar20;
    }
    iVar7 = (uVar10 >> 2) * uVar21 * 4;
    if ((puVar15 < (undefined8 *)((int)param_3 + iVar7)) &&
       (param_3 < (undefined8 *)(iVar1 + (uVar8 * (uVar13 >> 2) + (iVar7 - 4U >> 2)) * 4 + 4)))
    goto LAB_00377c04;
    uVar21 = (uVar2 >> 2) + 1;
    uVar8 = uVar21 & 0xfffffffe;
    puVar19 = (undefined8 *)((int)param_3 + uVar8 * 4);
    uVar2 = uVar8;
    do {
      uVar23 = *param_3;
      param_3 = param_3 + 1;
      uVar2 = uVar2 - 2;
      *puVar3 = uVar23;
      puVar3 = puVar3 + 1;
    } while (uVar2 != 0);
    puVar3 = (undefined8 *)((int)puVar15 + uVar8 * 4);
    param_3 = puVar19;
    if (uVar21 != uVar8) goto LAB_00377c04;
  }
  __n = (int)param_2 - (int)*param_1;
  if (0 < (int)__n) {
    memcpy((void *)((int)puVar15 - __n),(void *)*param_1,__n);
    puVar16 = (undefined8 *)param_1[1];
  }
  puVar3 = puVar12;
  if (puVar16 != param_2) {
    uVar5 = uVar20 | uVar5;
    uVar2 = 1;
    if ((int)uVar5 < 1) {
      uVar2 = uVar5;
    }
    uVar21 = uVar17 - (int)param_2;
    uVar8 = uVar20;
    if ((int)uVar20 < (int)uVar21) {
      uVar8 = uVar21;
    }
    uVar2 = (int)puVar16 + (~((uVar8 >> 2) * uVar2) * 4 - uVar17);
    if (uVar2 >> 2 != 0) {
      if (0 < (int)uVar18) {
        uVar18 = 1;
      }
      if (0 < (int)uVar5) {
        uVar5 = 1;
      }
      if ((int)uVar20 < (int)uVar21) {
        uVar20 = uVar21;
      }
      uVar8 = uVar5 * (uVar20 >> 2);
      if ((int)uVar9 < (int)uVar14) {
        uVar9 = uVar14;
      }
      uVar14 = (int)puVar16 + (~uVar8 * 4 - uVar17);
      if (((undefined8 *)(uVar17 + (uVar8 + (uVar14 >> 2)) * 4 + 4) <= puVar12) ||
         ((undefined8 *)
          (iVar1 + (uVar5 * (uVar20 >> 2) + uVar18 * (uVar9 >> 2) + (uVar14 >> 2)) * 4 + 4) <=
          param_2)) {
        uVar5 = (uVar2 >> 2) + 1;
        uVar20 = uVar5 & 0xfffffffe;
        puVar19 = (undefined8 *)((int)param_2 + uVar20 * 4);
        puVar3 = (undefined8 *)((int)puVar12 + uVar20 * 4);
        uVar9 = uVar20;
        do {
          uVar23 = *param_2;
          param_2 = param_2 + 1;
          uVar9 = uVar9 - 2;
          *puVar12 = uVar23;
          puVar12 = puVar12 + 1;
        } while (uVar9 != 0);
        puVar12 = puVar3;
        param_2 = puVar19;
        if (uVar5 == uVar20) goto LAB_00377ce4;
      }
    }
    do {
      puVar19 = (undefined8 *)((int)param_2 + 4);
      *(undefined4 *)puVar12 = *(undefined4 *)param_2;
      puVar3 = (undefined8 *)((int)puVar12 + 4);
      puVar12 = (undefined8 *)((int)puVar12 + 4);
      param_2 = puVar19;
    } while (puVar16 != puVar19);
  }
LAB_00377ce4:
  param_1[1] = (uint)puVar3;
  param_1[2] = iVar1 + uVar6 * 4;
  uVar9 = *param_1;
  *param_1 = (uint)((int)puVar15 - __n);
  if (uVar9 != 0) {
    __wrap__ZdlPv();
  }
  return puVar15;
}


// ==== 00377d80  FUN_00377d80  size=280

undefined4 * FUN_00377d80(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  void *__dest;
  void *__src;
  uint uVar5;
  undefined4 *puVar6;
  size_t __n;
  undefined4 *local_24;
  
  puVar6 = param_1 + 3;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_0037767c(puVar6,param_1);
  puVar2 = (undefined4 *)__wrap__Znwj(0x28);
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  param_1[8] = puVar2;
  *puVar2 = &PTR_LAB_003782f4_1_0058a49c;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = puVar2 + 5;
  local_24 = puVar2;
  puVar3 = (undefined4 *)__wrap__Znwj(0x10);
  param_1[9] = puVar3;
  puVar3[2] = 0;
  puVar3[3] = puVar2;
  local_24 = (undefined4 *)0x0;
  *puVar3 = &PTR____shared_weak_count_0058a4b8;
  puVar3[1] = 0;
  FUN_003783c0(&local_24);
  param_1[0xd] = 0;
  param_1[0xe] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0xf] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x10] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar2 = (undefined4 *)param_1[1];
  param_1[10] = 0;
  param_1[0xb] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0xc] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0xd] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (puVar2 < (undefined4 *)param_1[2]) {
    *puVar2 = puVar6;
    param_1[1] = puVar2 + 1;
    return param_1;
  }
  __src = (void *)*param_1;
  __n = (int)puVar2 - (int)__src;
  uVar5 = ((int)__n >> 2) + 1;
  if (0x3fffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar4 = (int)param_1[2] - (int)__src;
  uVar1 = iVar4 >> 1;
  if (uVar5 <= uVar1) {
    uVar5 = uVar1;
  }
  if (0x1ffffffe < (uint)(iVar4 >> 2)) {
    uVar5 = 0x3fffffff;
  }
  if (uVar5 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (0x3fffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)__wrap__Znwj(uVar5 << 2);
  }
  puVar2 = (undefined4 *)((int)__dest + ((int)__n >> 2) * 4);
  *puVar2 = puVar6;
  if (0 < (int)__n) {
    memcpy(__dest,__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = __dest;
  param_1[1] = puVar2 + 1;
  param_1[2] = (void *)((int)__dest + uVar5 * 4);
  if (__src != (void *)0x0) {
    __wrap__ZdlPv(__src);
  }
  return param_1;
}


// ==== 00377f18  FUN_00377f18  size=214

void FUN_00377f18(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  void *__dest;
  undefined4 *puVar3;
  uint uVar4;
  size_t __n;
  void *__src;
  
  if (DAT_006cf740 != '\0') {
    uVar2 = FUN_001e8f20(param_2);
    FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/UIViewCollection.cpp",
                 "AddView(view#%d)",uVar2);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x18);
  if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
    __src = *(void **)(param_1 + 0x14);
    __n = (int)puVar3 - (int)__src;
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
    puVar3 = (undefined4 *)((int)__dest + uVar1 * 4);
    *puVar3 = param_2;
    if (0 < (int)__n) {
      memcpy(__dest,__src,__n);
      __src = *(void **)(param_1 + 0x14);
    }
    *(void **)(param_1 + 0x14) = __dest;
    *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    *(void **)(param_1 + 0x1c) = (void *)((int)__dest + uVar4 * 4);
    if (__src != (void *)0x0) {
      __wrap__ZdlPv(__src);
    }
    *(undefined1 *)(param_1 + 0x10) = 1;
    return;
  }
  *puVar3 = param_2;
  *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
  *(undefined1 *)(param_1 + 0x10) = 1;
  return;
}


// ==== 00377f24  FUN_00377f24  size=734

void FUN_00377f24(int *param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int local_38;
  int *local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  
  puVar7 = (undefined4 *)*param_1;
  puVar8 = (undefined4 *)param_1[1];
  local_28 = 0;
  local_30 = 0;
  local_2c = 0;
joined_r0x00377f40:
  if (puVar7 != puVar8) {
    iVar2 = FUN_0032ff98(*puVar7);
    if (iVar2 == 0) goto code_r0x00377f4a;
    puVar7 = (undefined4 *)*param_1;
    puVar8 = (undefined4 *)param_1[1];
    param_1[0xb] = param_1[10];
    for (; puVar7 != puVar8; puVar7 = puVar7 + 1) {
      FUN_003777f8(*puVar7,param_1 + 10);
    }
    goto LAB_00377fb0;
  }
  puVar7 = (undefined4 *)param_1[10];
  puVar8 = (undefined4 *)param_1[0xb];
joined_r0x00377f56:
  if (puVar7 != puVar8) {
    iVar2 = FUN_00271896(*puVar7);
    if (iVar2 == 0) goto code_r0x00377f60;
    if (DAT_006cf740 != '\0') {
      uVar4 = FUN_001e8f20(*puVar7);
      FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/UIViewContainer.cpp",
                   "Render() - View#%d geometry is dirty and will mark all views as dirty",uVar4);
LAB_00377fb0:
      if (DAT_006cf740 != '\0') {
        FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/UIViewContainer.cpp",
                     "Render() - Regenerate Geometry");
      }
    }
    FUN_00374af0(param_1[8]);
    puVar7 = (undefined4 *)param_1[10];
    puVar8 = (undefined4 *)param_1[0xb];
    param_1[0xd] = 0;
    for (; puVar7 != puVar8; puVar7 = puVar7 + 1) {
      iVar2 = FUN_002f7d1e(*puVar7);
      if (iVar2 == 2) {
        uVar4 = FUN_003774c0(*puVar7,param_1[8]);
        FUN_00374d40(param_1[8],uVar4);
      }
      else {
        param_1[0xd] = param_1[0xd] + 1;
      }
    }
    FUN_00374f34(param_1[8]);
    puVar7 = (undefined4 *)param_1[10];
    puVar8 = (undefined4 *)param_1[0xb];
    if (puVar7 != puVar8) {
      iVar2 = 0;
      do {
        iVar3 = FUN_002f7d1e(*puVar7);
        if (iVar3 == 2) {
          uVar4 = FUN_0037589e(param_1[8],iVar2);
          FUN_003773d4(*puVar7,param_1[8],uVar4);
          FUN_00233048(*puVar7);
          iVar2 = iVar2 + 1;
        }
        puVar7 = puVar7 + 1;
      } while (puVar8 != puVar7);
    }
    bVar1 = true;
    puVar7 = (undefined4 *)param_1[10];
    puVar8 = (undefined4 *)param_1[0xb];
    if (puVar7 == puVar8) goto LAB_00378184;
    goto LAB_0037804a;
  }
  bVar1 = false;
  puVar7 = (undefined4 *)param_1[10];
  puVar8 = (undefined4 *)param_1[0xb];
  if (puVar7 != puVar8) {
LAB_0037804a:
    if (bVar1) {
      iVar2 = 0;
      do {
        iVar3 = FUN_002f7d1e(*puVar7);
        if (iVar3 == 2) {
          uVar4 = FUN_0037589e(param_1[8],iVar2);
          FUN_00233048(*puVar7);
          if (DAT_006cf740 != '\0') {
            uVar5 = FUN_001e8f20(*puVar7);
            FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/UIViewContainer.cpp",
                         "Render() - View#%d attributes are dirty",uVar5);
          }
          FUN_00377474(*puVar7,param_1[8],uVar4);
          if (DAT_006cf740 != '\0') {
            uVar5 = FUN_001e8f20(*puVar7);
            FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/UIViewContainer.cpp",
                         "Render() - View#%d positions are dirty",uVar5);
          }
          FUN_00377428(*puVar7,param_1[8],uVar4);
          iVar2 = iVar2 + 1;
          if (param_3 != 0) {
            (**(code **)(*(int *)*puVar7 + 0xc))((int *)*puVar7,param_3);
          }
        }
        puVar7 = puVar7 + 1;
      } while (puVar8 != puVar7);
    }
    else {
      iVar2 = 0;
      do {
        iVar3 = FUN_002f7d1e(*puVar7);
        if (iVar3 == 2) {
          uVar4 = FUN_0037589e(param_1[8],iVar2);
          FUN_00233048(*puVar7);
          iVar3 = FUN_0037733c(*puVar7);
          if (iVar3 != 0) {
            if (DAT_006cf740 != '\0') {
              uVar5 = FUN_001e8f20(*puVar7);
              FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/UIViewContainer.cpp",
                           "Render() - View#%d attributes are dirty",uVar5);
            }
            FUN_00377474(*puVar7,param_1[8],uVar4);
          }
          iVar3 = FUN_00377338(*puVar7);
          if (iVar3 != 0) {
            if (DAT_006cf740 != '\0') {
              uVar5 = FUN_001e8f20(*puVar7);
              FUN_003735c8("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/UIViewContainer.cpp",
                           "Render() - View#%d positions are dirty",uVar5);
            }
            FUN_00377428(*puVar7,param_1[8],uVar4);
          }
          iVar2 = iVar2 + 1;
          if (param_3 != 0) {
            (**(code **)(*(int *)*puVar7 + 0xc))((int *)*puVar7,param_3);
          }
        }
        puVar7 = puVar7 + 1;
      } while (puVar8 != puVar7);
    }
  }
LAB_00378184:
  if (param_3 == 0) {
    FUN_003758b0(param_1[8],&local_30);
    FUN_00366ff8(param_2,&local_30);
    local_38 = param_1[8];
    local_34 = (int *)param_1[9];
    if (local_34 != (int *)0x0) {
      piVar6 = local_34 + 1;
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
    }
    FUN_00367468(param_2,&local_38);
    if (local_34 != (int *)0x0) {
      piVar6 = local_34 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar2 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        (**(code **)(*local_34 + 8))(local_34);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
  }
  if (local_30 != 0) {
    local_2c = local_30;
    __wrap__ZdlPv();
  }
  return;
code_r0x00377f4a:
  puVar7 = puVar7 + 1;
  goto joined_r0x00377f40;
code_r0x00377f60:
  puVar7 = puVar7 + 1;
  goto joined_r0x00377f56;
}


// ==== 001beaac  FUN_001beaac  size=1846

/* WARNING: Removing unreachable block (ram,0x001beaf6) */
/* WARNING: Removing unreachable block (ram,0x001beafc) */
/* WARNING: Removing unreachable block (ram,0x001beb02) */
/* WARNING: Removing unreachable block (ram,0x001beb06) */
/* WARNING: Removing unreachable block (ram,0x001beb0a) */
/* WARNING: Removing unreachable block (ram,0x001beb10) */
/* WARNING: Removing unreachable block (ram,0x001befea) */
/* WARNING: Removing unreachable block (ram,0x001beff0) */
/* WARNING: Removing unreachable block (ram,0x001beff6) */
/* WARNING: Removing unreachable block (ram,0x001beffa) */
/* WARNING: Removing unreachable block (ram,0x001beffe) */
/* WARNING: Removing unreachable block (ram,0x001bf006) */

void FUN_001beaac(int param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  char *__s1;
  int *piVar8;
  uint uVar9;
  uint extraout_r1;
  uint extraout_r1_00;
  byte *pbVar10;
  uint extraout_r1_01;
  char *__s2;
  int iVar11;
  int iVar12;
  size_t __n;
  int *piVar13;
  int *piVar14;
  char *pcVar15;
  uint uVar16;
  byte *pbVar17;
  undefined4 uVar18;
  uint uVar19;
  byte *pbVar20;
  int *unaff_r6;
  int *piVar21;
  undefined4 *puVar22;
  char *pcVar23;
  int *piVar24;
  int *piVar25;
  char *pcVar26;
  bool bVar27;
  bool bVar28;
  undefined8 uVar29;
  int local_4c;
  int *local_48;
  byte *local_44;
  int *local_40;
  int local_3c;
  int *local_38;
  undefined1 auStack_34 [4];
  int *local_30;
  byte *local_2c;
  int *local_28;
  
  if (*(int *)(param_1 + 0x74) == 0) {
    return;
  }
  piVar24 = param_2 + 3;
  if (param_2 == (int *)0x0) {
    piVar24 = &DAT_0068b134;
  }
  local_3c = *piVar24;
  local_38 = (int *)piVar24[1];
  if (local_38 == (int *)0x0) {
    local_38 = (int *)0x0;
  }
  else {
    piVar5 = local_38 + 1;
    do {
      ExclusiveAccess(piVar5);
      bVar27 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar27);
    *piVar5 = *piVar5 + 1;
  }
  local_44 = (byte *)&local_3c;
  FUN_001c138c(&local_2c,param_1 + 0x54,local_44,&DAT_000d260b,&local_44,&local_4c);
  if (*(int *)(local_2c + 0x10) != *(int *)(local_2c + 0x14)) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/InputVisuals/VisualizationSystem.cpp",
                 "%s:%d: Invariant failure (%s).OnComponentAdded called with a component that was never cleaned up. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/InputVisuals/VisualizationSystem.cpp",0x7e,
                 "instantiated[ptr].empty()");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar3 = (**(code **)(*param_2 + 8))(param_2);
  uVar16 = *(uint *)(param_1 + 0x6c);
  if (uVar16 != 0) {
    uVar9 = (iVar3 * 0x5bd1e995 ^ (uint)(iVar3 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ 0x6f47a654;
    uVar9 = (uVar9 ^ uVar9 >> 0xd) * 0x5bd1e995;
    uVar9 = uVar9 ^ uVar9 >> 0xf;
    uVar4 = uVar16 - (uVar16 >> 1 & 0x55555555);
    uVar4 = (uVar4 & 0x33333333) + (uVar4 >> 2 & 0x33333333);
    uVar4 = (uVar4 + (uVar4 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar4 < 2) {
      uVar19 = uVar16 - 1 & uVar9;
    }
    else {
      uVar19 = uVar9;
      if (uVar16 <= uVar9) {
        FUN_0057a3fc(uVar9,uVar16);
        uVar19 = extraout_r1;
      }
    }
    piVar5 = *(int **)(*(int *)(param_1 + 0x68) + uVar19 * 4);
    if (piVar5 != (int *)0x0) {
      unaff_r6 = (int *)*piVar5;
    }
    if (piVar5 != (int *)0x0 && unaff_r6 != (int *)0x0) {
      if (uVar4 < 2) {
        do {
          if (unaff_r6[1] == uVar9) {
            if (unaff_r6[2] == iVar3) goto LAB_001bec64;
          }
          else if ((unaff_r6[1] & uVar16 - 1) != uVar19) break;
          unaff_r6 = (int *)*unaff_r6;
        } while (unaff_r6 != (int *)0x0);
      }
      else {
        do {
          uVar4 = unaff_r6[1];
          if (uVar4 == uVar9) {
            if (unaff_r6[2] == iVar3) goto LAB_001bec64;
          }
          else {
            if (uVar16 <= uVar4) {
              FUN_0057a3fc(uVar4,uVar16);
              uVar4 = extraout_r1_00;
            }
            if (uVar4 != uVar19) break;
          }
          unaff_r6 = (int *)*unaff_r6;
        } while (unaff_r6 != (int *)0x0);
      }
    }
  }
LAB_001bebe4:
  if (local_38 != (int *)0x0) {
    piVar24 = local_38 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar24);
      iVar3 = *piVar24;
      bVar27 = (bool)hasExclusiveAccess(piVar24);
    } while (!bVar27);
    *piVar24 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*local_38 + 8))(local_38);
      std::__ndk1::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
LAB_001bec64:
  iVar3 = FUN_0025b104(param_2,"controllerHand");
  if (iVar3 == 0) {
    pcVar26 = (char *)0x3;
  }
  else {
    FUN_0025aa18(&local_2c,iVar3,param_2);
    puVar6 = (undefined4 *)FUN_001bb238(&local_2c);
    pcVar26 = (char *)*puVar6;
    if (local_2c != (byte *)0x0) {
      (**(code **)(*(int *)local_2c + 4))();
    }
  }
  pbVar7 = (byte *)unaff_r6[3];
  pbVar10 = (byte *)unaff_r6[4];
  if (pbVar7 != pbVar10) {
    do {
      local_44 = pbVar7;
      FUN_001bfafc(&local_2c,param_1 + 0x7c,pbVar7,&DAT_000d260b,&local_44,&local_4c);
      iVar3 = *(int *)(local_2c + 0x14);
      if (iVar3 == 0) {
        if ((*pbVar7 & 1) == 0) {
          pbVar7 = pbVar7 + 1;
        }
        else {
          pbVar7 = *(byte **)(pbVar7 + 8);
        }
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/InputVisuals/VisualizationSystem.cpp",
                     "%s:%d: Invariant failure (%s).Archetype with name %s not found. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/InputVisuals/VisualizationSystem.cpp",0x86,
                     "info != nullptr",pbVar7);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pbVar20 = *(byte **)(iVar3 + 0x18c);
      uVar16 = extraout_r1_01;
      for (pbVar17 = *(byte **)(iVar3 + 0x188); pbVar17 != pbVar20; pbVar17 = pbVar17 + 8) {
        iVar12 = param_2[2];
        bVar27 = iVar12 != 0;
        if (bVar27) {
          uVar16 = (uint)*pbVar17;
        }
        if (bVar27 && uVar16 != 0) {
          uVar9 = 1;
          do {
            iVar12 = *(int *)(iVar12 + 0x148);
            bVar27 = false;
            if (iVar12 == 0) break;
            bVar27 = true;
            bVar28 = uVar9 < uVar16;
            uVar9 = uVar9 + 1;
          } while (bVar28);
        }
        if (!bVar27) goto LAB_001becb8;
        uVar29 = FUN_00255c76(iVar12,*(undefined4 *)(pbVar17 + 4),0);
        uVar16 = (uint)((ulonglong)uVar29 >> 0x20);
        if ((int)uVar29 == 0) goto LAB_001becb8;
      }
      FUN_002570e8(&local_44,0);
      piVar25 = *(int **)(param_1 + 0x48);
      piVar5 = *(int **)(param_1 + 0x4c);
      if (piVar25 != *(int **)(param_1 + 0x4c)) {
        do {
          while( true ) {
            pbVar17 = (byte *)*piVar25;
            iVar12 = *(int *)pbVar17;
            if (iVar12 == 0) break;
            bVar1 = *(byte *)(iVar3 + 0x30);
            bVar2 = *(byte *)(iVar12 + 0x3c);
            uVar16 = *(uint *)(iVar3 + 0x34);
            __n = *(size_t *)(iVar12 + 0x40);
            if ((bVar1 & 1) == 0) {
              uVar16 = (uint)(bVar1 >> 1);
            }
            if ((bVar2 & 1) == 0) {
              __n = (size_t)(bVar2 >> 1);
            }
            if (__n == uVar16) {
              pcVar23 = (char *)piVar25[2];
              __s2 = *(char **)(iVar3 + 0x38);
              pcVar15 = (char *)(iVar12 + 0x3d);
              __s1 = *(char **)(iVar12 + 0x44);
              if ((bVar1 & 1) == 0) {
                __s2 = (char *)(iVar3 + 0x31);
              }
              if ((bVar2 & 1) == 0) {
                __s1 = pcVar15;
                if (__n != 0) {
                  uVar16 = (uint)(bVar2 >> 1);
                  do {
                    if (*pcVar15 != *__s2) goto LAB_001bed58;
                    __s2 = __s2 + 1;
                    pcVar15 = pcVar15 + 1;
                    uVar16 = uVar16 - 1;
                  } while (uVar16 != 0);
                  __s1 = (char *)0x0;
                }
              }
              else if (__n != 0) {
                iVar12 = memcmp(__s1,__s2,__n);
                if (iVar12 != 0) goto LAB_001bed58;
                __s1 = (char *)0x0;
              }
              piVar21 = local_40;
              if (pcVar23 != (char *)0x3) {
                __s1 = pcVar26;
              }
              if (pcVar23 != (char *)0x3 && pcVar23 != __s1) goto LAB_001bed58;
              piVar5 = (int *)piVar25[1];
              if (piVar5 != (int *)0x0) {
                piVar14 = piVar5 + 1;
                do {
                  ExclusiveAccess(piVar14);
                  bVar27 = (bool)hasExclusiveAccess(piVar14);
                } while (!bVar27);
                *piVar14 = *piVar14 + 1;
              }
              local_44 = pbVar17;
              if (local_40 != (int *)0x0) {
                piVar14 = local_40 + 1;
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar14);
                  iVar12 = *piVar14;
                  bVar27 = (bool)hasExclusiveAccess(piVar14);
                } while (!bVar27);
                *piVar14 = iVar12 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar12 == 0) {
                  iVar12 = *local_40;
                  local_40 = piVar5;
                  (**(code **)(iVar12 + 8))(piVar21);
                  std::__ndk1::__shared_weak_count::__release_weak();
                  piVar5 = local_40;
                }
              }
              local_40 = piVar5;
              piVar5 = piVar25 + 3;
              piVar21 = *(int **)(param_1 + 0x4c);
              if (piVar5 != piVar21) {
                do {
                  iVar11 = *piVar5;
                  iVar12 = piVar5[1];
                  if (iVar12 != 0) {
                    piVar14 = (int *)(iVar12 + 4);
                    do {
                      ExclusiveAccess(piVar14);
                      bVar27 = (bool)hasExclusiveAccess(piVar14);
                    } while (!bVar27);
                    *piVar14 = *piVar14 + 1;
                  }
                  piVar14 = (int *)piVar25[1];
                  *piVar25 = iVar11;
                  piVar25[1] = iVar12;
                  if (piVar14 != (int *)0x0) {
                    piVar13 = piVar14 + 1;
                    DataMemoryBarrier(0x1b);
                    do {
                      ExclusiveAccess(piVar13);
                      iVar12 = *piVar13;
                      bVar27 = (bool)hasExclusiveAccess(piVar13);
                    } while (!bVar27);
                    *piVar13 = iVar12 + -1;
                    DataMemoryBarrier(0x1b);
                    if (iVar12 == 0) {
                      (**(code **)(*piVar14 + 8))(piVar14);
                      std::__ndk1::__shared_weak_count::__release_weak();
                    }
                  }
                  piVar14 = piVar5 + 2;
                  piVar5 = piVar5 + 3;
                  piVar25[2] = *piVar14;
                  piVar25 = piVar25 + 3;
                } while (piVar5 != piVar21);
                piVar5 = *(int **)(param_1 + 0x4c);
                goto LAB_001bef60;
              }
              do {
                piVar21 = (int *)piVar5[-2];
                if (piVar21 != (int *)0x0) {
                  piVar14 = piVar21 + 1;
                  DataMemoryBarrier(0x1b);
                  do {
                    ExclusiveAccess(piVar14);
                    iVar12 = *piVar14;
                    bVar27 = (bool)hasExclusiveAccess(piVar14);
                  } while (!bVar27);
                  *piVar14 = iVar12 + -1;
                  DataMemoryBarrier(0x1b);
                  if (iVar12 == 0) {
                    (**(code **)(*piVar21 + 8))(piVar21);
                    std::__ndk1::__shared_weak_count::__release_weak();
                  }
                }
                piVar5 = piVar5 + -3;
LAB_001bef60:
              } while (piVar5 != piVar25);
              *(int **)(param_1 + 0x4c) = piVar25;
              goto LAB_001bef9c;
            }
LAB_001bed58:
            piVar25 = piVar25 + 3;
            if (piVar25 == piVar5) goto LAB_001bef9c;
          }
          piVar14 = piVar25 + 3;
          piVar21 = piVar25;
          if (piVar14 == piVar5) {
LAB_001bee64:
            do {
              piVar14 = (int *)piVar5[-2];
              if (piVar14 != (int *)0x0) {
                piVar13 = piVar14 + 1;
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar13);
                  iVar12 = *piVar13;
                  bVar27 = (bool)hasExclusiveAccess(piVar13);
                } while (!bVar27);
                *piVar13 = iVar12 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar12 == 0) {
                  (**(code **)(*piVar14 + 8))(piVar14);
                  std::__ndk1::__shared_weak_count::__release_weak();
                  piVar5 = piVar5 + -3;
                  if (piVar5 == piVar21) break;
                  goto LAB_001bee64;
                }
              }
              piVar5 = piVar5 + -3;
            } while (piVar5 != piVar21);
          }
          else {
            do {
              iVar11 = *piVar14;
              iVar12 = piVar14[1];
              if (iVar12 != 0) {
                piVar13 = (int *)(iVar12 + 4);
                do {
                  ExclusiveAccess(piVar13);
                  bVar27 = (bool)hasExclusiveAccess(piVar13);
                } while (!bVar27);
                *piVar13 = *piVar13 + 1;
              }
              piVar13 = (int *)piVar21[1];
              *piVar21 = iVar11;
              piVar21[1] = iVar12;
              if (piVar13 != (int *)0x0) {
                piVar8 = piVar13 + 1;
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar8);
                  iVar12 = *piVar8;
                  bVar27 = (bool)hasExclusiveAccess(piVar8);
                } while (!bVar27);
                *piVar8 = iVar12 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar12 == 0) {
                  (**(code **)(*piVar13 + 8))(piVar13);
                  std::__ndk1::__shared_weak_count::__release_weak();
                }
              }
              piVar13 = piVar14 + 2;
              piVar14 = piVar14 + 3;
              piVar21[2] = *piVar13;
              piVar21 = piVar21 + 3;
            } while (piVar14 != piVar5);
            piVar5 = *(int **)(param_1 + 0x4c);
            if (piVar5 != piVar21) goto LAB_001bee64;
          }
          *(int **)(param_1 + 0x4c) = piVar21;
          piVar5 = piVar21;
        } while (piVar25 != piVar21);
      }
LAB_001bef9c:
      if (*(int *)local_44 == 0) {
        uVar18 = FUN_001a832c(param_1);
        FUN_0023081a(&local_2c,iVar3,uVar18,0,0);
        piVar5 = local_40;
        if (local_28 != (int *)0x0) {
          piVar25 = local_28 + 1;
          do {
            ExclusiveAccess(piVar25);
            bVar27 = (bool)hasExclusiveAccess(piVar25);
          } while (!bVar27);
          *piVar25 = *piVar25 + 1;
        }
        local_44 = local_2c;
        local_40 = local_28;
        if (piVar5 != (int *)0x0) {
          piVar25 = piVar5 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar25);
            iVar3 = *piVar25;
            bVar27 = (bool)hasExclusiveAccess(piVar25);
          } while (!bVar27);
          *piVar25 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 == 0) {
            (**(code **)(*piVar5 + 8))(piVar5);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        if (local_28 != (int *)0x0) {
          piVar5 = local_28 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar5);
            iVar3 = *piVar5;
            bVar27 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar27);
          *piVar5 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 == 0) {
            (**(code **)(*local_28 + 8))(local_28);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
      }
      if (pcVar26 != (char *)0x3) {
        puVar22 = *(undefined4 **)(*(int *)local_44 + 0x58);
        for (puVar6 = *(undefined4 **)(*(int *)local_44 + 0x54); puVar6 != puVar22;
            puVar6 = puVar6 + 1) {
          uVar18 = *puVar6;
          iVar3 = FUN_0025b104(uVar18,"controllerHand");
          if (iVar3 != 0) {
            local_2c = (byte *)__wrap__Znwj(8);
            *(code **)local_2c = FUN_0057e638;
            *(char **)(local_2c + 4) = pcVar26;
            FUN_0025a9e6(iVar3,uVar18,&local_2c);
            if (local_2c != (byte *)0x0) {
              (**(code **)(*(int *)local_2c + 4))();
            }
          }
        }
      }
      local_4c = *piVar24;
      local_48 = (int *)piVar24[1];
      if (local_48 == (int *)0x0) {
        local_48 = (int *)0x0;
      }
      else {
        piVar5 = local_48 + 1;
        do {
          ExclusiveAccess(piVar5);
          bVar27 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar27);
        *piVar5 = *piVar5 + 1;
      }
      local_30 = &local_4c;
      FUN_001c138c(&local_2c,param_1 + 0x54,local_30,&DAT_000d260b,&local_30,auStack_34);
      piVar5 = *(int **)(local_2c + 0x14);
      if (piVar5 == *(int **)(local_2c + 0x18)) {
        FUN_001c1668(local_2c + 0x10,&local_44);
      }
      else {
        *piVar5 = (int)local_44;
        piVar5[1] = (int)local_40;
        if (local_40 != (int *)0x0) {
          piVar25 = local_40 + 1;
          do {
            ExclusiveAccess(piVar25);
            bVar27 = (bool)hasExclusiveAccess(piVar25);
          } while (!bVar27);
          *piVar25 = *piVar25 + 1;
        }
        *(int **)(local_2c + 0x14) = piVar5 + 2;
      }
      if (local_48 != (int *)0x0) {
        piVar5 = local_48 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar3 = *piVar5;
          bVar27 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar27);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 0) {
          (**(code **)(*local_48 + 8))(local_48);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      FUN_00255a00(*(undefined4 *)local_44,param_2[2],0,0xffffffff);
      if (local_40 != (int *)0x0) {
        piVar5 = local_40 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar3 = *piVar5;
          bVar27 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar27);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 0) {
          (**(code **)(*local_40 + 8))(local_40);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
LAB_001becb8:
      pbVar7 = pbVar7 + 0xc;
    } while (pbVar7 != pbVar10);
  }
  goto LAB_001bebe4;
}


// ==== 00352d30  FUN_00352d30  size=792

/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_00352d30(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 in_fpscr;
  byte bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float **local_e0;
  undefined1 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 *local_c0;
  float fStack_bc;
  float local_b8;
  float local_b4;
  float *local_b0;
  float local_ac;
  float local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 **local_7c;
  float fStack_78;
  float local_74;
  float local_70;
  float fStack_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 **local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  bVar3 = (byte)((uint)in_fpscr >> 0x18);
  local_a0 = 0;
  uStack_98 = 0x3f80000000000000;
  local_8c = 0.0;
  local_88 = 0.0;
  local_90 = 0.0;
  vrapi_LocateTrackingSpace(&local_c0,*(undefined4 *)(param_1 + 4),4);
  auVar9._4_4_ = fStack_bc;
  auVar9._0_4_ = local_c0;
  auVar9._8_4_ = local_b8;
  auVar8._4_4_ = fStack_bc;
  auVar8._0_4_ = local_c0;
  auVar8._8_4_ = local_b8;
  auVar8._12_4_ = local_b4;
  auVar9._12_4_ = local_b4;
  auVar8 = FloatVectorMult(auVar8,auVar9,2,0x20);
  uVar7 = FloatVectorPairwiseAdd(auVar8._0_8_,auVar8._8_8_,2);
  uVar7 = FloatVectorPairwiseAdd(uVar7,uVar7,2);
  fVar5 = SQRT((float)uVar7);
  if ((char)(bVar3 & 0xf | (byte)(((uint)(fVar5 < 1e-05) << 0x1f) >> 0x18) |
             (byte)(((uint)(fVar5 == 1e-05) << 0x1e) >> 0x18) |
            (byte)(((uint)(1e-05 <= fVar5) << 0x1d) >> 0x18)) < '\0') {
    if (((byte)DAT_00594a9c & 0xf) != 0) {
      FUN_0035387c(&DAT_00594a94,1,
                   "Length of the orientation quaternion returned by vrapi_LocateTrackingSpace is smaller than epsilon, using identity. Original values: {} {} {} {}"
                   ,0x90);
    }
    local_c0 = (undefined4 **)0x0;
    fStack_bc = 0.0;
    local_b8 = 0.0;
    local_b4 = 1.0;
  }
  local_7c = (undefined4 **)local_b0;
  fStack_78 = local_ac;
  local_74 = local_a8;
  local_50 = (undefined4 **)local_c0;
  fStack_4c = fStack_bc;
  fStack_48 = local_b8;
  fStack_44 = local_b4;
  FUN_003a6900(&local_70,&local_50,&local_7c,&local_70);
  local_90 = local_60;
  local_8c = local_5c;
  local_88 = local_58;
  FUN_003536f8(&local_70,&local_a0);
  local_7c = (undefined4 **)param_2[4];
  local_50 = (undefined4 **)*param_2;
  fStack_4c = (float)param_2[1];
  fStack_48 = (float)param_2[2];
  fStack_44 = (float)param_2[3];
  fStack_78 = (float)param_2[5];
  local_74 = (float)param_2[6];
  FUN_003a6900(&local_c0,&local_50,&local_7c);
  fStack_44 = ((local_64 * local_b4 - local_70 * (float)local_c0) - fStack_6c * fStack_bc) -
              local_68 * local_b8;
  fStack_48 = (local_70 * fStack_bc + local_b4 * local_68 + local_64 * local_b8) -
              (float)local_c0 * fStack_6c;
  fStack_4c = (local_b4 * fStack_6c + local_64 * fStack_bc + (float)local_c0 * local_68) -
              local_70 * local_b8;
  local_50 = (undefined4 **)
             ((local_b4 * local_70 + local_64 * (float)local_c0 + fStack_6c * local_b8) -
             fStack_bc * local_68);
  auVar2._4_4_ = fStack_4c;
  auVar2._0_4_ = local_50;
  auVar2._8_4_ = fStack_48;
  auVar2._12_4_ = fStack_44;
  auVar8 = FloatVectorMult(auVar2,auVar2,2,0x20);
  uVar7 = FloatVectorPairwiseAdd(auVar8._0_8_,auVar8._8_8_,2);
  uVar7 = FloatVectorPairwiseAdd(uVar7,uVar7,2);
  fVar5 = SQRT((float)uVar7);
  if (1e-05 <= fVar5) {
    auVar1._8_8_ = CONCAT44(fVar5,fVar5);
    auVar1._0_8_ = CONCAT44(fVar5,fVar5);
    auVar9 = VectorReciprocalEstimate(auVar1,1);
    auVar8 = VectorReciprocalStep(auVar1,auVar9);
    fVar6 = local_ac * local_70 - fStack_6c * (float)local_b0;
    fVar5 = fStack_6c * local_a8 - local_68 * local_ac;
    fVar4 = local_68 * (float)local_b0 - local_a8 * local_70;
    fVar6 = fVar6 + fVar6;
    auVar8 = FloatVectorMult(auVar9,auVar8,2,0x20);
    fVar5 = fVar5 + fVar5;
    fVar4 = fVar4 + fVar4;
    auVar8 = FloatVectorMult(auVar2,auVar8,2,0x20);
    local_50 = auVar8._0_4_;
    fStack_4c = auVar8._4_4_;
    fStack_48 = auVar8._8_4_;
    fStack_44 = auVar8._12_4_;
    local_cc = local_5c + local_ac + local_64 * fVar4 + (local_68 * fVar5 - local_70 * fVar6);
    local_e0 = (float **)local_50;
    puStack_dc = (undefined1 *)fStack_4c;
    uStack_d8 = fStack_48;
    uStack_d4 = fStack_44;
    local_d0 = local_60 +
               (float)local_b0 + local_64 * fVar5 + (fStack_6c * fVar6 - local_68 * fVar4);
    local_c8 = (local_70 * fVar4 - fStack_6c * fVar5) + local_a8 + local_64 * fVar6 + local_58;
    FUN_003a6b48(&local_e0,&local_50,&local_7c);
    param_3[4] = local_7c;
    param_3[6] = local_74;
    *param_3 = local_50;
    param_3[1] = fStack_4c;
    param_3[2] = fStack_48;
    param_3[3] = fStack_44;
    param_3[5] = fStack_78;
    return 1;
  }
  printf("Sophus ensure failed in function \'%s\', file \'%s\', line %d.\n",
         "void Sophus::SO3Base<Sophus::SO3<float, 0>>::normalize() [Derived = Sophus::SO3<float, 0>]"
         ,"arvr/third-party/sophus/sophus/sophus/so3.hpp",0x12e);
  puStack_dc = &LAB_00353948_1;
  local_e0 = (float **)&local_7c;
  local_7c = &local_50;
  FUN_00508b9c("Quaternion ({}) should not be close to zero!",0x2c,0xf,0);
  FUN_00508b9c("\n",1,0,0);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00353370  FUN_00353370  size=784

/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_00353370(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 in_fpscr;
  byte bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float **local_c0;
  undefined1 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  float *local_b0;
  float local_ac;
  float local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 **local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  float local_70;
  float fStack_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 **local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  bVar3 = (byte)((uint)in_fpscr >> 0x18);
  local_a0 = 0;
  local_98 = 0x3f80000000000000;
  local_8c = 0.0;
  local_88 = 0.0;
  local_90 = 0.0;
  vrapi_LocateTrackingSpace(&local_c0,*(undefined4 *)(param_1 + 4),4);
  auVar9._4_4_ = puStack_bc;
  auVar9._0_4_ = local_c0;
  auVar9._8_4_ = uStack_b8;
  auVar8._4_4_ = puStack_bc;
  auVar8._0_4_ = local_c0;
  auVar8._8_4_ = uStack_b8;
  auVar8._12_4_ = uStack_b4;
  auVar9._12_4_ = uStack_b4;
  auVar8 = FloatVectorMult(auVar8,auVar9,2,0x20);
  uVar7 = FloatVectorPairwiseAdd(auVar8._0_8_,auVar8._8_8_,2);
  uVar7 = FloatVectorPairwiseAdd(uVar7,uVar7,2);
  fVar5 = SQRT((float)uVar7);
  if ((char)(bVar3 & 0xf | (byte)(((uint)(fVar5 < 1e-05) << 0x1f) >> 0x18) |
             (byte)(((uint)(fVar5 == 1e-05) << 0x1e) >> 0x18) |
            (byte)(((uint)(1e-05 <= fVar5) << 0x1d) >> 0x18)) < '\0') {
    if (((byte)DAT_00594a9c & 0xf) != 0) {
      FUN_0035387c(&DAT_00594a94,1,
                   "Length of the orientation quaternion returned by vrapi_LocateTrackingSpace is smaller than epsilon, using identity. Original values: {} {} {} {}"
                   ,0x90);
    }
    local_c0 = (float **)0x0;
    puStack_bc = (undefined1 *)0x0;
    uStack_b8 = 0;
    uStack_b4 = 0x3f800000;
  }
  local_7c = (undefined4 **)local_b0;
  uStack_78 = local_ac;
  local_74 = local_a8;
  local_50 = local_c0;
  fStack_4c = (float)puStack_bc;
  fStack_48 = (float)uStack_b8;
  fStack_44 = (float)uStack_b4;
  FUN_003a6900(&local_70,&local_50,&local_7c,&local_70);
  local_a0._0_4_ = local_70;
  local_a0._4_4_ = fStack_6c;
  local_98._0_4_ = local_68;
  local_98._4_4_ = local_64;
  local_90 = local_60;
  local_8c = local_5c;
  local_50 = (undefined4 **)*param_2;
  fStack_4c = (float)param_2[1];
  fStack_48 = (float)param_2[2];
  fStack_44 = (float)param_2[3];
  uStack_78 = param_2[5];
  local_88 = local_58;
  local_7c = (undefined4 **)param_2[4];
  local_74 = param_2[6];
  FUN_003a6900(&local_70,&local_50,&local_7c);
  fStack_44 = ((local_98._4_4_ * local_64 - (float)local_a0 * local_70) - local_a0._4_4_ * fStack_6c
              ) - (float)local_98 * local_68;
  fStack_48 = ((float)local_a0 * fStack_6c + local_64 * (float)local_98 + local_98._4_4_ * local_68)
              - local_70 * local_a0._4_4_;
  fStack_4c = (local_64 * local_a0._4_4_ + local_98._4_4_ * fStack_6c + local_70 * (float)local_98)
              - (float)local_a0 * local_68;
  local_50 = (undefined4 **)
             ((local_64 * (float)local_a0 + local_98._4_4_ * local_70 + local_a0._4_4_ * local_68) -
             fStack_6c * (float)local_98);
  auVar2._4_4_ = fStack_4c;
  auVar2._0_4_ = local_50;
  auVar2._8_4_ = fStack_48;
  auVar2._12_4_ = fStack_44;
  auVar8 = FloatVectorMult(auVar2,auVar2,2,0x20);
  uVar7 = FloatVectorPairwiseAdd(auVar8._0_8_,auVar8._8_8_,2);
  uVar7 = FloatVectorPairwiseAdd(uVar7,uVar7,2);
  fVar5 = SQRT((float)uVar7);
  if (1e-05 <= fVar5) {
    auVar1._8_8_ = CONCAT44(fVar5,fVar5);
    auVar1._0_8_ = CONCAT44(fVar5,fVar5);
    auVar9 = VectorReciprocalEstimate(auVar1,1);
    auVar8 = VectorReciprocalStep(auVar1,auVar9);
    fVar6 = local_5c * (float)local_a0 - local_a0._4_4_ * local_60;
    fVar5 = local_a0._4_4_ * local_58 - (float)local_98 * local_5c;
    fVar4 = (float)local_98 * local_60 - local_58 * (float)local_a0;
    fVar6 = fVar6 + fVar6;
    auVar8 = FloatVectorMult(auVar9,auVar8,2,0x20);
    fVar5 = fVar5 + fVar5;
    fVar4 = fVar4 + fVar4;
    auVar8 = FloatVectorMult(auVar2,auVar8,2,0x20);
    local_50 = auVar8._0_4_;
    fStack_4c = auVar8._4_4_;
    fStack_48 = auVar8._8_4_;
    fStack_44 = auVar8._12_4_;
    local_ac = local_8c +
               local_5c + local_98._4_4_ * fVar4 +
               ((float)local_98 * fVar5 - (float)local_a0 * fVar6);
    local_c0 = (float **)local_50;
    puStack_bc = (undefined1 *)fStack_4c;
    uStack_b8 = fStack_48;
    uStack_b4 = fStack_44;
    local_b0 = (float *)(local_90 +
                        local_60 + local_98._4_4_ * fVar5 +
                        (local_a0._4_4_ * fVar6 - (float)local_98 * fVar4));
    local_a8 = ((float)local_a0 * fVar4 - local_a0._4_4_ * fVar5) +
               local_58 + local_98._4_4_ * fVar6 + local_88;
    FUN_003a6b48(&local_c0,&local_50,&local_7c);
    param_3[4] = local_7c;
    param_3[6] = local_74;
    *param_3 = local_50;
    param_3[1] = fStack_4c;
    param_3[2] = fStack_48;
    param_3[3] = fStack_44;
    param_3[5] = uStack_78;
    return 1;
  }
  printf("Sophus ensure failed in function \'%s\', file \'%s\', line %d.\n",
         "void Sophus::SO3Base<Sophus::SO3<float, 0>>::normalize() [Derived = Sophus::SO3<float, 0>]"
         ,"arvr/third-party/sophus/sophus/sophus/so3.hpp",0x12e);
  puStack_bc = &LAB_00353948_1;
  local_c0 = (float **)&local_7c;
  local_7c = &local_50;
  FUN_00508b9c("Quaternion ({}) should not be close to zero!",0x2c,0xf,0);
  FUN_00508b9c("\n",1,0,0);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 003536f8  FUN_003536f8  size=360

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_003536f8(float *param_1,undefined8 *param_2)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float local_30;
  float fStack_2c;
  float local_28;
  float local_24;
  float *local_1c;
  float **local_18;
  undefined1 *local_14;
  
  local_28 = -*(float *)(param_2 + 1);
  local_24 = *(float *)((int)param_2 + 0xc);
  uVar2 = FloatVectorNeg(*param_2,2,2);
  local_30 = (float)uVar2;
  fStack_2c = (float)((ulonglong)uVar2 >> 0x20);
  auVar8._8_4_ = local_28;
  auVar8._0_8_ = uVar2;
  auVar8._12_4_ = local_24;
  auVar9 = FloatVectorMult(auVar8,auVar8,2,0x20);
  uVar2 = FloatVectorPairwiseAdd(auVar9._0_8_,auVar9._8_8_,2);
  uVar2 = FloatVectorPairwiseAdd(uVar2,uVar2,2);
  fVar1 = SQRT((float)uVar2);
  if (1e-05 <= fVar1) {
    auVar9._8_8_ = CONCAT44(fVar1,fVar1);
    auVar9._0_8_ = CONCAT44(fVar1,fVar1);
    auVar10 = VectorReciprocalEstimate(auVar9,1);
    fVar1 = *(float *)(param_2 + 2);
    fVar4 = *(float *)((int)param_2 + 0x14);
    fVar5 = *(float *)(param_2 + 3);
    auVar9 = VectorReciprocalStep(auVar9,auVar10);
    auVar9 = FloatVectorMult(auVar10,auVar9,2,0x20);
    auVar8 = FloatVectorMult(auVar8,auVar9,2,0x20);
    local_30 = auVar8._0_4_;
    fStack_2c = auVar8._4_4_;
    local_28 = auVar8._8_4_;
    local_24 = auVar8._12_4_;
    *param_1 = local_30;
    param_1[1] = fStack_2c;
    param_1[2] = local_28;
    param_1[3] = local_24;
    fVar6 = local_28 * fVar4 - fStack_2c * fVar5;
    fVar7 = fVar5 * local_30 - local_28 * fVar1;
    fVar3 = fStack_2c * fVar1 - fVar4 * local_30;
    fVar6 = fVar6 + fVar6;
    fVar7 = fVar7 + fVar7;
    fVar3 = fVar3 + fVar3;
    param_1[6] = (local_30 * fVar7 - fStack_2c * fVar6) + (local_24 * fVar3 - fVar5);
    param_1[5] = (local_28 * fVar6 - local_30 * fVar3) + (local_24 * fVar7 - fVar4);
    param_1[4] = (local_24 * fVar6 - fVar1) + (fStack_2c * fVar3 - local_28 * fVar7);
    return;
  }
  printf("Sophus ensure failed in function \'%s\', file \'%s\', line %d.\n",
         "void Sophus::SO3Base<Sophus::SO3<float, 0>>::normalize() [Derived = Sophus::SO3<float, 0>]"
         ,"arvr/third-party/sophus/sophus/sophus/so3.hpp",0x12e);
  local_14 = &LAB_00353948_1;
  local_18 = &local_1c;
  local_1c = &local_30;
  FUN_00508b9c("Quaternion ({}) should not be close to zero!",0x2c,0xf,0);
  FUN_00508b9c("\n",1,0,0);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00354750  FUN_00354750  size=740

/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_00354750(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float **local_f0;
  undefined1 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 **local_ac;
  float fStack_a8;
  float local_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float fStack_7c;
  float local_78;
  float local_74;
  undefined4 *local_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float *local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined4 **local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  local_d0 = 0;
  uStack_c8 = 0x3f80000000000000;
  fStack_7c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_78 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_74 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_bc = 0.0;
  local_60 = (float *)0x0;
  local_70 = (undefined4 **)0x0;
  local_80 = 5.88545e-44;
  local_b8 = 0.0;
  local_c0 = 0.0;
  fStack_6c = fStack_7c;
  local_68 = local_78;
  fStack_64 = local_74;
  fStack_5c = fStack_7c;
  fStack_58 = local_78;
  fStack_54 = local_74;
  iVar1 = xrLocateSpace(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),0,0);
  if ((-1 < iVar1) && ((~(uint)local_78 & 3) == 0)) {
    local_50 = (undefined4 **)local_70;
    fStack_4c = fStack_6c;
    fStack_48 = local_68;
    fStack_44 = fStack_64;
    local_ac = (undefined4 **)local_60;
    fStack_a8 = fStack_5c;
    local_a4 = fStack_58;
    FUN_003a6900(&local_a0,&local_50,&local_ac,&local_a0);
    local_c0 = local_90;
    local_bc = local_8c;
    local_b8 = local_88;
    FUN_003536f8(&local_80,&local_d0);
    local_ac = (undefined4 **)param_2[4];
    local_50 = (undefined4 **)*param_2;
    fStack_4c = (float)param_2[1];
    fStack_48 = (float)param_2[2];
    fStack_44 = (float)param_2[3];
    fStack_a8 = (float)param_2[5];
    local_a4 = (float)param_2[6];
    FUN_003a6900(&local_a0,&local_50,&local_ac);
    fStack_44 = ((local_74 * local_94 - local_80 * local_a0) - fStack_7c * fStack_9c) -
                local_78 * local_98;
    fStack_48 = (local_80 * fStack_9c + local_94 * local_78 + local_74 * local_98) -
                local_a0 * fStack_7c;
    fStack_4c = (local_94 * fStack_7c + local_74 * fStack_9c + local_a0 * local_78) -
                local_80 * local_98;
    local_50 = (undefined4 **)
               ((local_94 * local_80 + local_74 * local_a0 + fStack_7c * local_98) -
               fStack_9c * local_78);
    auVar5._4_4_ = fStack_4c;
    auVar5._0_4_ = local_50;
    auVar5._8_4_ = fStack_48;
    auVar5._12_4_ = fStack_44;
    auVar7 = FloatVectorMult(auVar5,auVar5,2,0x20);
    uVar6 = FloatVectorPairwiseAdd(auVar7._0_8_,auVar7._8_8_,2);
    uVar6 = FloatVectorPairwiseAdd(uVar6,uVar6,2);
    fVar3 = SQRT((float)uVar6);
    if (1e-05 <= fVar3) {
      auVar7._8_8_ = CONCAT44(fVar3,fVar3);
      auVar7._0_8_ = CONCAT44(fVar3,fVar3);
      auVar8 = VectorReciprocalEstimate(auVar7,1);
      auVar7 = VectorReciprocalStep(auVar7,auVar8);
      fVar4 = local_8c * local_80 - fStack_7c * local_90;
      fVar3 = fStack_7c * local_88 - local_78 * local_8c;
      fVar2 = local_78 * local_90 - local_88 * local_80;
      fVar4 = fVar4 + fVar4;
      auVar7 = FloatVectorMult(auVar8,auVar7,2,0x20);
      fVar3 = fVar3 + fVar3;
      fVar2 = fVar2 + fVar2;
      auVar5 = FloatVectorMult(auVar5,auVar7,2,0x20);
      local_50 = auVar5._0_4_;
      fStack_4c = auVar5._4_4_;
      fStack_48 = auVar5._8_4_;
      fStack_44 = auVar5._12_4_;
      local_dc = fStack_6c + local_8c + local_74 * fVar2 + (local_78 * fVar3 - local_80 * fVar4);
      local_f0 = (float **)local_50;
      puStack_ec = (undefined1 *)fStack_4c;
      uStack_e8 = fStack_48;
      uStack_e4 = fStack_44;
      local_e0 = (float)local_70 +
                 local_90 + local_74 * fVar3 + (fStack_7c * fVar4 - local_78 * fVar2);
      local_d8 = (local_80 * fVar2 - fStack_7c * fVar3) + local_88 + local_74 * fVar4 + local_68;
      FUN_003a6b48(&local_f0,&local_50,&local_ac);
      param_3[4] = local_ac;
      param_3[6] = local_a4;
      *param_3 = local_50;
      param_3[1] = fStack_4c;
      param_3[2] = fStack_48;
      param_3[3] = fStack_44;
      param_3[5] = fStack_a8;
      return 1;
    }
    printf("Sophus ensure failed in function \'%s\', file \'%s\', line %d.\n",
           "void Sophus::SO3Base<Sophus::SO3<float, 0>>::normalize() [Derived = Sophus::SO3<float, 0>]"
           ,"arvr/third-party/sophus/sophus/sophus/so3.hpp",0x12e);
    puStack_ec = &LAB_00353948_1;
    local_f0 = (float **)&local_ac;
    local_ac = &local_50;
    FUN_00508b9c("Quaternion ({}) should not be close to zero!",0x2c,0xf,0);
    FUN_00508b9c("\n",1,0,0);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return 0;
}


// ==== 00354d10  FUN_00354d10  size=732

/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_00354d10(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined4 **local_ac;
  float fStack_a8;
  float local_a4;
  float **local_a0;
  undefined1 *puStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float fStack_7c;
  float local_78;
  float local_74;
  undefined4 *local_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float *local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined4 **local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  fStack_7c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_78 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_74 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_60 = (float *)0x0;
  local_70 = (undefined4 **)0x0;
  local_80 = 5.88545e-44;
  fStack_6c = fStack_7c;
  local_68 = local_78;
  fStack_64 = local_74;
  fStack_5c = fStack_7c;
  fStack_58 = local_78;
  fStack_54 = local_74;
  iVar1 = xrLocateSpace(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),0,0);
  if ((-1 < iVar1) && ((~(uint)local_78 & 3) == 0)) {
    local_50 = (undefined4 **)local_70;
    fStack_4c = fStack_6c;
    fStack_48 = local_68;
    fStack_44 = fStack_64;
    local_ac = (undefined4 **)local_60;
    fStack_a8 = fStack_5c;
    local_a4 = fStack_58;
    FUN_003a6900(&local_a0,&local_50,&local_ac,&local_a0);
    local_50 = (undefined4 **)*param_2;
    fStack_4c = (float)param_2[1];
    fStack_48 = (float)param_2[2];
    fStack_44 = (float)param_2[3];
    fStack_a8 = (float)param_2[5];
    local_ac = (undefined4 **)param_2[4];
    local_a4 = (float)param_2[6];
    FUN_003a6900(&local_80,&local_50,&local_ac);
    fStack_44 = ((fStack_94 * local_74 - (float)local_a0 * local_80) - (float)puStack_9c * fStack_7c
                ) - fStack_98 * local_78;
    fStack_48 = ((float)local_a0 * fStack_7c + local_74 * fStack_98 + fStack_94 * local_78) -
                local_80 * (float)puStack_9c;
    fStack_4c = (local_74 * (float)puStack_9c + fStack_94 * fStack_7c + local_80 * fStack_98) -
                (float)local_a0 * local_78;
    local_50 = (undefined4 **)
               ((local_74 * (float)local_a0 + fStack_94 * local_80 + (float)puStack_9c * local_78) -
               fStack_7c * fStack_98);
    auVar11._4_4_ = fStack_4c;
    auVar11._0_4_ = local_50;
    auVar11._8_4_ = fStack_48;
    auVar11._12_4_ = fStack_44;
    auVar13 = FloatVectorMult(auVar11,auVar11,2,0x20);
    uVar12 = FloatVectorPairwiseAdd(auVar13._0_8_,auVar13._8_8_,2);
    uVar12 = FloatVectorPairwiseAdd(uVar12,uVar12,2);
    fVar7 = SQRT((float)uVar12);
    if (1e-05 <= fVar7) {
      auVar13._8_8_ = CONCAT44(fVar7,fVar7);
      auVar13._0_8_ = CONCAT44(fVar7,fVar7);
      auVar14 = VectorReciprocalEstimate(auVar13,1);
      auVar13 = VectorReciprocalStep(auVar13,auVar14);
      fVar10 = fStack_6c * (float)local_a0 - (float)puStack_9c * (float)local_70;
      fVar2 = (float)puStack_9c * local_68 - fStack_98 * fStack_6c;
      fVar4 = fStack_98 * (float)local_70 - local_68 * (float)local_a0;
      fVar10 = fVar10 + fVar10;
      auVar13 = FloatVectorMult(auVar14,auVar13,2,0x20);
      fVar2 = fVar2 + fVar2;
      fVar4 = fVar4 + fVar4;
      fVar8 = (float)puStack_9c * fVar10;
      fVar9 = fStack_94 * fVar2;
      fVar3 = fStack_94 * fVar10;
      fVar6 = fStack_98 * fVar4;
      fVar5 = (float)puStack_9c * fVar2;
      fVar7 = (float)local_a0 * fVar4;
      auVar11 = FloatVectorMult(auVar11,auVar13,2,0x20);
      local_50 = auVar11._0_4_;
      fStack_4c = auVar11._4_4_;
      fStack_48 = auVar11._8_4_;
      fStack_44 = auVar11._12_4_;
      local_8c = local_8c +
                 fStack_6c + fStack_94 * fVar4 + (fStack_98 * fVar2 - (float)local_a0 * fVar10);
      local_a0 = (float **)local_50;
      puStack_9c = (undefined1 *)fStack_4c;
      fStack_98 = fStack_48;
      fStack_94 = fStack_44;
      local_90 = local_90 + (float)local_70 + fVar9 + (fVar8 - fVar6);
      local_88 = (fVar7 - fVar5) + local_68 + fVar3 + local_88;
      FUN_003a6b48(&local_a0,&local_50,&local_ac);
      param_3[4] = local_ac;
      param_3[6] = local_a4;
      *param_3 = local_50;
      param_3[1] = fStack_4c;
      param_3[2] = fStack_48;
      param_3[3] = fStack_44;
      param_3[5] = fStack_a8;
      return 1;
    }
    printf("Sophus ensure failed in function \'%s\', file \'%s\', line %d.\n",
           "void Sophus::SO3Base<Sophus::SO3<float, 0>>::normalize() [Derived = Sophus::SO3<float, 0>]"
           ,"arvr/third-party/sophus/sophus/sophus/so3.hpp",0x12e);
    puStack_9c = &LAB_00353948_1;
    local_ac = &local_50;
    local_a0 = (float **)&local_ac;
    FUN_00508b9c("Quaternion ({}) should not be close to zero!",0x2c,0xf,0);
    FUN_00508b9c("\n",1,0,0);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return 0;
}


// ==== 003a6900  FUN_003a6900  size=486

/* WARNING: Removing unreachable block (ram,0x003a6a28) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_003a6900(uint *param_1,undefined1 (*param_2) [16],uint *param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  uint local_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint *local_2c;
  uint **local_28;
  undefined1 *local_24;
  
  auVar6 = *param_2;
  auVar8 = FloatVectorMult(auVar6,auVar6,2,0x20);
  uVar7 = FloatVectorPairwiseAdd(auVar8._0_8_,auVar8._8_8_,2);
  uVar7 = FloatVectorPairwiseAdd(uVar7,uVar7,2);
  if (1e-05 < (float)uVar7) {
    uVar4 = *param_3;
    uVar3 = param_3[1];
    local_40 = auVar6._0_4_;
    uStack_3c = auVar6._4_4_;
    uStack_38 = auVar6._8_4_;
    uStack_34 = auVar6._12_4_;
    auVar8 = FloatVectorMult(auVar6,auVar6,2,0x20);
    uVar7 = FloatVectorPairwiseAdd(auVar8._0_8_,auVar8._8_8_,2);
    uVar7 = FloatVectorPairwiseAdd(uVar7,uVar7,2);
    fVar5 = SQRT((float)uVar7);
    if (fVar5 < 1e-05) {
      printf("Sophus ensure failed in function \'%s\', file \'%s\', line %d.\n",
             "void Sophus::SO3Base<Sophus::SO3<float, 0>>::normalize() [Derived = Sophus::SO3<float, 0>]"
             ,"arvr/third-party/sophus/sophus/sophus/so3.hpp",0x12e);
      local_24 = &LAB_00353948_1;
      local_28 = &local_2c;
      local_2c = &local_40;
      FUN_00508b9c("Quaternion ({}) should not be close to zero!",0x2c,0xf,0);
      FUN_00508b9c("\n",1,0,0);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    auVar8._8_8_ = CONCAT44(fVar5,fVar5);
    auVar8._0_8_ = CONCAT44(fVar5,fVar5);
    auVar9 = VectorReciprocalEstimate(auVar8,1);
    param_1[6] = param_3[2];
    param_1[4] = uVar4;
    auVar8 = VectorReciprocalStep(auVar8,auVar9);
    auVar8 = FloatVectorMult(auVar9,auVar8,2,0x20);
    auVar6 = FloatVectorMult(auVar6,auVar8,2,0x20);
    local_40 = auVar6._0_4_;
    uStack_3c = auVar6._4_4_;
    uStack_38 = auVar6._8_4_;
    uStack_34 = auVar6._12_4_;
    *param_1 = local_40;
    param_1[1] = uStack_3c;
    param_1[2] = uStack_38;
    param_1[3] = uStack_34;
    param_1[5] = uVar3;
    return;
  }
  iVar2 = DAT_006cfcf0;
  if ((DAT_00594b00 & 0xf) != 0) {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cfcf8 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cfcf8), iVar2 != 0)
       ) {
      _DAT_006cfce0 = 0x8000000000000000;
      _DAT_006cfce8 = 60000000000;
      DAT_006cfcf0 = 0;
      __wrap___cxa_guard_release(&DAT_006cfcf8);
    }
    std::__ndk1::chrono::steady_clock::now();
    ExclusiveAccess(&DAT_006cfce0);
    ClearExclusiveLocal();
    if ((int)((uStack_3c - DAT_006cfce4) - (uint)(local_40 < _DAT_006cfce0)) < 0 ==
        (SBORROW4(uStack_3c,DAT_006cfce4) !=
        SBORROW4(uStack_3c - DAT_006cfce4,(uint)(local_40 < _DAT_006cfce0)))) {
      do {
        ExclusiveAccess(&DAT_006cfce0);
        bVar1 = (bool)hasExclusiveAccess(&DAT_006cfce0);
      } while (!bVar1);
      _DAT_006cfce0 =
           CONCAT44(uStack_3c + DAT_006cfcec + (uint)CARRY4(local_40,_DAT_006cfce8),
                    local_40 + _DAT_006cfce8);
      do {
        ExclusiveAccess(0x6cfcf0);
        bVar1 = (bool)hasExclusiveAccess(0x6cfcf0);
      } while (!bVar1);
      DAT_006cfcf0 = 0;
      FUN_00352150(&DAT_00594af8,1,"{}: {}transformToSophusSE3 received quaternion of length 0",0x3a
                  );
      iVar2 = DAT_006cfcf0;
    }
    else {
      do {
        ExclusiveAccess(0x6cfcf0);
        bVar1 = (bool)hasExclusiveAccess(0x6cfcf0);
        iVar2 = DAT_006cfcf0 + 1;
      } while (!bVar1);
    }
  }
  DAT_006cfcf0 = iVar2;
  iVar2 = FUN_00402f80();
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00283224(0,"Fatal error","transformToSophusSE3 received quaternion of length 0",0x34);
  }
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0x3f800000;
  param_1[5] = 0;
  return;
}


// ==== 002793f4  FUN_002793f4  size=462

void FUN_002793f4(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar3 = __wrap__Znwj(0x158);
  FUN_0057a3f4(iVar3,0x158);
  *(undefined4 *)(iVar3 + 0xb8) = 2;
  *(undefined4 *)(iVar3 + 0xbc) = 0;
  uVar4 = *(undefined4 *)(param_1 + 4);
  iVar6 = *(int *)(param_2 + param_3 * 4);
  *(undefined4 *)(iVar3 + 0xb0) = 0x24;
  uVar14 = FUN_00278428(uVar4);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar7 = *(undefined4 *)(param_2 + 0x3a8);
  *(int *)(iVar3 + 0xc0) = (int)uVar14;
  *(undefined4 *)(iVar3 + 0x134) = 0;
  *(undefined4 *)(iVar3 + 0x138) = uVar4;
  *(undefined4 *)(iVar3 + 0x13c) = uVar1;
  *(undefined4 *)(iVar3 + 0x140) = uVar2;
  *(undefined4 *)(iVar3 + 0x124) = 0;
  *(undefined4 *)(iVar3 + 0x128) = uVar4;
  *(undefined4 *)(iVar3 + 300) = uVar1;
  *(undefined4 *)(iVar3 + 0x130) = uVar2;
  *(undefined4 *)(iVar3 + 0xd0) = 0;
  *(undefined4 *)(iVar3 + 0xd4) = uVar4;
  *(undefined4 *)(iVar3 + 0xd8) = uVar1;
  *(undefined4 *)(iVar3 + 0xdc) = uVar2;
  *(undefined4 *)(iVar3 + 0xe0) = 0;
  *(undefined4 *)(iVar3 + 0xe4) = uVar4;
  *(undefined4 *)(iVar3 + 0xe8) = uVar1;
  *(undefined4 *)(iVar3 + 0xec) = uVar2;
  uVar4 = *(undefined4 *)(param_2 + 0x3ac);
  *(undefined4 *)(iVar3 + 0x144) = 0;
  *(undefined4 *)(iVar3 + 0x120) = 0x3b9b4ed0;
  *(undefined4 *)(iVar3 + 200) = param_4;
  *(undefined4 *)(iVar3 + 0x134) = uVar4;
  *(undefined4 *)(iVar3 + 0x128) = uVar7;
  *(undefined4 *)(iVar3 + 300) = uVar7;
  *(undefined4 *)(iVar3 + 0x130) = uVar7;
  *(undefined4 *)(iVar3 + 0xd0) = *(undefined4 *)(iVar6 + 0x28);
  uVar4 = *(undefined4 *)(iVar6 + 0x18);
  *(int *)(iVar3 + 0xc4) = (int)((ulonglong)uVar14 >> 0x20);
  fVar8 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(iVar3 + 0xd4) = *(undefined4 *)(iVar6 + 0x2c);
  iVar5 = param_2 + param_3 * 0x10;
  fVar10 = *(float *)(iVar5 + 0x460);
  fVar9 = *(float *)(iVar5 + 0x464);
  *(int *)(iVar3 + 0xd8) = (int)(*(float *)(iVar5 + 0x45c) * fVar8);
  fVar8 = (float)VectorSignedToFloat(*(undefined4 *)(iVar6 + 0x1c),(byte)(in_fpscr >> 0x16) & 3);
  fVar11 = *(float *)(iVar5 + 0x468);
  *(int *)(iVar3 + 0xdc) = (int)(fVar10 * fVar8);
  fVar8 = (float)VectorSignedToFloat(*(undefined4 *)(iVar6 + 0x18),(byte)(in_fpscr >> 0x16) & 3);
  *(int *)(iVar3 + 0xe0) = (int)(fVar9 * fVar8);
  uVar4 = *(undefined4 *)(iVar6 + 0x1c);
  *(int *)(iVar3 + 0xb4) = iVar3 + 0x148;
  fVar8 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(iVar3 + 0x150) = 1;
  *(undefined4 *)(iVar3 + 0x154) = 0;
  *(undefined4 *)(iVar3 + 0x148) = 0x3b9b6640;
  *(int *)(iVar3 + 0x14c) = iVar3 + 0x120;
  iVar5 = *(int *)(param_2 + 0x494);
  *(undefined4 *)(iVar3 + 0xe8) = 0;
  *(int *)(iVar3 + 0xe4) = (int)(fVar11 * fVar8);
  if (iVar5 << 9 < 0) {
    iVar6 = 8;
    if (-1 < iVar5 << 8) {
      iVar6 = 0xc;
    }
    *(undefined4 *)(iVar3 + 0x124) = *(undefined4 *)(param_1 + iVar6);
  }
  FUN_001c4184(&local_3c,param_2 + 0x130);
  fVar8 = *(float *)(param_2 + 0x130);
  fVar9 = *(float *)(param_2 + 0x134);
  fVar10 = *(float *)(param_2 + 0x140);
  fVar11 = *(float *)(param_2 + 0x144);
  fVar13 = *(float *)(param_2 + 0x154);
  fVar12 = *(float *)(param_2 + 0x150);
  *param_5 = iVar3;
  *(undefined4 *)(iVar3 + 0xf0) = local_3c;
  *(undefined4 *)(iVar3 + 0xf4) = uStack_38;
  *(undefined4 *)(iVar3 + 0xf8) = uStack_34;
  *(undefined4 *)(iVar3 + 0xfc) = uStack_30;
  *(undefined4 *)(iVar3 + 0x100) = local_2c;
  *(undefined4 *)(iVar3 + 0x104) = local_28;
  *(undefined4 *)(iVar3 + 0x108) = local_24;
  fVar9 = SQRT(fVar9 * fVar9 + fVar11 * fVar11 + fVar13 * fVar13);
  fVar8 = SQRT(fVar8 * fVar8 + fVar10 * fVar10 + fVar12 * fVar12);
  *(float *)(iVar3 + 0x110) = fVar9 + fVar9;
  *(float *)(iVar3 + 0x10c) = fVar8 + fVar8;
  return;
}


// ==== 002795c8  FUN_002795c8  size=792

void FUN_002795c8(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint in_fpscr;
  undefined4 uVar9;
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
  float fVar20;
  float fVar21;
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
  float fVar34;
  float fVar35;
  float fVar36;
  undefined8 uVar37;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  iVar8 = *(int *)(param_2 + param_3 * 4);
  iVar3 = __wrap__Znwj(0x158);
  FUN_0057a3f4(iVar3,0x158);
  *(undefined4 *)(iVar3 + 0xb8) = 2;
  *(undefined4 *)(iVar3 + 0xbc) = 0;
  uVar4 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar3 + 0xb0) = 0x3b9b0c68;
  uVar37 = FUN_00278428(uVar4);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined8 *)(iVar3 + 0xc0) = uVar37;
  *(undefined4 *)(iVar3 + 200) = param_4;
  *(undefined4 *)(iVar3 + 0x120) = 0x3b9b4ed0;
  iVar5 = *(int *)(param_2 + 0x494);
  *(undefined4 *)(iVar3 + 0x134) = 0;
  *(undefined4 *)(iVar3 + 0x138) = uVar4;
  *(undefined4 *)(iVar3 + 0x13c) = uVar1;
  *(undefined4 *)(iVar3 + 0x140) = uVar2;
  *(undefined4 *)(iVar3 + 0x148) = 0x3b9b6640;
  *(int *)(iVar3 + 0x14c) = iVar3 + 0x120;
  uVar9 = *(undefined4 *)(param_2 + 0x3a8);
  uVar7 = *(undefined4 *)(param_2 + 0x3ac);
  *(undefined4 *)(iVar3 + 0x124) = 0;
  *(undefined4 *)(iVar3 + 0x128) = uVar4;
  *(undefined4 *)(iVar3 + 300) = uVar1;
  *(undefined4 *)(iVar3 + 0x130) = uVar2;
  *(undefined4 *)(iVar3 + 0x144) = 0;
  *(undefined4 *)(iVar3 + 0x134) = uVar7;
  *(undefined4 *)(iVar3 + 0x150) = 1;
  *(undefined4 *)(iVar3 + 0x154) = 0;
  *(int *)(iVar3 + 0xb4) = iVar3 + 0x148;
  *(undefined4 *)(iVar3 + 0x128) = uVar9;
  *(undefined4 *)(iVar3 + 300) = uVar9;
  *(undefined4 *)(iVar3 + 0x130) = uVar9;
  if (iVar5 << 9 < 0) {
    iVar6 = 8;
    if (-1 < iVar5 << 8) {
      iVar6 = 0xc;
    }
    *(undefined4 *)(iVar3 + 0x124) = *(undefined4 *)(param_1 + iVar6);
  }
  *(undefined4 *)(iVar3 + 0xe0) = 0;
  *(undefined4 *)(iVar3 + 0xe4) = uVar4;
  *(undefined4 *)(iVar3 + 0xe8) = uVar1;
  *(undefined4 *)(iVar3 + 0xec) = uVar2;
  *(undefined4 *)(iVar3 + 0xd0) = 0;
  *(undefined4 *)(iVar3 + 0xd4) = uVar4;
  *(undefined4 *)(iVar3 + 0xd8) = uVar1;
  *(undefined4 *)(iVar3 + 0xdc) = uVar2;
  uVar4 = *(undefined4 *)(iVar8 + 0x2c);
  *(undefined4 *)(iVar3 + 0xd0) = *(undefined4 *)(iVar8 + 0x28);
  *(undefined4 *)(iVar3 + 0xd4) = uVar4;
  FUN_001c4184(&local_84,param_2 + 0x130);
  fVar16 = *(float *)(param_2 + 0x134);
  fVar23 = *(float *)(param_2 + 0x144);
  fVar30 = fVar16 * 0.0;
  fVar13 = *(float *)(param_2 + 0x130);
  fVar12 = fVar23 * 0.0;
  fVar10 = *(float *)(param_2 + 0x138);
  fVar20 = *(float *)(param_2 + 0x140);
  fVar25 = *(float *)(param_2 + 0x148);
  fVar31 = fVar10 * 0.0;
  fVar15 = fVar25 * 0.0;
  fVar18 = *(float *)(param_2 + 0x13c) * 0.0;
  fVar26 = *(float *)(param_2 + 0x150);
  fVar32 = *(float *)(param_2 + 0x16c);
  fVar19 = *(float *)(param_2 + 0x154);
  fVar11 = *(float *)(param_2 + 0x14c) * 0.0;
  fVar24 = *(float *)(param_2 + 0x158);
  fVar14 = fVar13 * 0.0;
  fVar34 = *(float *)(param_2 + 0x164);
  fVar21 = fVar20 * 0.0;
  fVar36 = *(float *)(param_2 + 0x168);
  fVar28 = *(float *)(param_2 + 0x160);
  fVar22 = fVar19 * 0.0;
  fVar35 = fVar34 * 0.0;
  fVar27 = fVar24 * 0.0;
  *(undefined4 *)(iVar3 + 0xf0) = local_84;
  *(undefined4 *)(iVar3 + 0xf4) = uStack_80;
  *(undefined4 *)(iVar3 + 0xf8) = uStack_7c;
  *(undefined4 *)(iVar3 + 0xfc) = uStack_78;
  *(undefined4 *)(iVar3 + 0x100) = local_74;
  *(undefined4 *)(iVar3 + 0x104) = uStack_70;
  *(undefined4 *)(iVar3 + 0x108) = uStack_6c;
  fVar33 = fVar13 + fVar30 + fVar31 + fVar18;
  fVar17 = fVar20 + fVar12 + fVar15 + fVar11;
  *(undefined4 *)(iVar3 + 0xe8) = 0;
  fVar20 = fVar26 * 0.0;
  iVar5 = param_2 + param_3 * 0x10;
  fVar29 = fVar36 * 0.0;
  fVar32 = fVar32 * 0.0;
  fVar16 = fVar14 + fVar16 + fVar31 + fVar18;
  fVar23 = fVar21 + fVar23 + fVar15 + fVar11;
  fVar15 = *(float *)(param_2 + 0x15c) * 0.0;
  fVar13 = fVar28 * 0.0;
  fVar19 = fVar20 + fVar19 + fVar27 + fVar15;
  fVar26 = fVar26 + fVar22 + fVar27 + fVar15;
  fVar27 = fVar28 + fVar35 + fVar29 + fVar32;
  fVar18 = fVar10 + fVar14 + fVar30 + fVar18;
  fVar11 = fVar25 + fVar21 + fVar12 + fVar11;
  fVar12 = fVar13 + fVar34 + fVar29 + fVar32;
  fVar15 = fVar24 + fVar20 + fVar22 + fVar15;
  fVar10 = 3.1415927 / *(float *)(param_2 + 0x3b0);
  fVar12 = SQRT(fVar16 * fVar16 + fVar23 * fVar23 + fVar19 * fVar19 + fVar12 * fVar12);
  fVar32 = fVar36 + fVar13 + fVar35 + fVar32;
  fVar13 = *(float *)(iVar5 + 0x464);
  *(float *)(iVar3 + 0x110) = fVar10;
  *(float *)(iVar3 + 0x114) =
       fVar10 / ((fVar12 + fVar12) /
                SQRT(fVar33 * fVar33 + fVar17 * fVar17 + fVar26 * fVar26 + fVar27 * fVar27));
  *(float *)(iVar3 + 0x10c) =
       SQRT(fVar18 * fVar18 + fVar11 * fVar11 + fVar15 * fVar15 + fVar32 * fVar32);
  fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar8 + 0x18),(byte)(in_fpscr >> 0x16) & 3);
  fVar11 = *(float *)(iVar5 + 0x460);
  fVar18 = *(float *)(iVar5 + 0x468);
  *(int *)(iVar3 + 0xd8) = (int)(*(float *)(iVar5 + 0x45c) * fVar10);
  fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar8 + 0x1c),(byte)(in_fpscr >> 0x16) & 3);
  *(int *)(iVar3 + 0xdc) = (int)(fVar11 * fVar10);
  fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar8 + 0x18),(byte)(in_fpscr >> 0x16) & 3);
  *(int *)(iVar3 + 0xe0) = (int)(fVar13 * fVar10);
  uVar4 = *(undefined4 *)(iVar8 + 0x1c);
  *param_5 = iVar3;
  fVar10 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
  *(int *)(iVar3 + 0xe4) = (int)(fVar18 * fVar10);
  return;
}


// ==== 002798ec  FUN_002798ec  size=64

undefined4 * FUN_002798ec(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  param_1[7] = 0;
  param_1[2] = 0;
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[6] = 0x3f800000;
  *param_1 = &PTR_LAB_0027a8bc_1_005849f8;
  param_1[1] = param_2;
  puVar1 = (undefined4 *)__wrap__Znwj(0xc);
  puVar1[2] = 0;
  param_1[7] = puVar1;
  *puVar1 = 0x3b9d69e1;
  puVar1[1] = 0;
  return param_1;
}


// ==== 0028e0d4  FUN_0028e0d4  size=668

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0028e0d4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2621): \"Header checksum failed. This means you are incorrectly including Runtime IPC dependencies.\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar8 = FUN_0047debc();
  uVar9 = FUN_0047e064();
  if (param_1[2] != 0) {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc234 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc234), iVar4 != 0)
       ) {
      DAT_006cc230 = (char *)__wrap__Znwj(0x20);
      DAT_006cc22c = uVar3;
      _DAT_006cc228 = uVar7;
      builtin_strncpy(DAT_006cc230,"MrFreespaceSendGuardianEvent",0x1d);
      uVar2 = DAT_006cc22c;
      uVar1 = _DAT_006cc228;
      _DAT_006cc228 = 0x21;
      uVar7 = _DAT_006cc228;
      DAT_006cc22c = 0x1c;
      uVar3 = DAT_006cc22c;
      _DAT_006cc228 = uVar1;
      DAT_006cc22c = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cc228,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cc234);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc23c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc23c), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cc230;
      uVar7 = DAT_006cc22c;
      if ((_DAT_006cc228 & 1) == 0) {
        uVar7 = _DAT_006cc228 >> 1 & 0x7f;
        pcVar6 = &DAT_006cc229;
      }
      DAT_006cc238 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cc238 = DAT_006cc238 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cc23c);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc244 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc244), iVar4 != 0)
       ) {
      DataMemoryBarrier(0x1b);
      if (((DAT_006cc25c & 1) == 0) &&
         (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc25c), iVar4 != 0)) {
        DAT_006cc258 = 1;
        DAT_006cc248 = &DAT_0058460c;
        DAT_006cc24c = "MrFreespaceGuardianEvent";
        DAT_006cc250 = 4;
        DAT_006cc254 = 0x2bd617df;
        __wrap___cxa_guard_release(&DAT_006cc25c);
      }
      uVar7 = DAT_006cc254;
      DataMemoryBarrier(0x1b);
      if (((DAT_006cc114 & 1) == 0) &&
         (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc114), iVar4 != 0)) {
        DAT_006cc110 = 1;
        DAT_006cc100 = &DAT_0058460c;
        DAT_006cc104 = "MrResult";
        DAT_006cc108 = 4;
        DAT_006cc10c = 0x999b1dc3;
        __wrap___cxa_guard_release(&DAT_006cc114);
      }
      DAT_006cc240 = DAT_006cc10c ^ uVar7 ^ 0x455e04c9;
      __wrap___cxa_guard_release(&DAT_006cc244);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    puVar5 = &DAT_006cc238;
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cc240;
    }
    iVar4 = FUN_0028e3ec(param_1[2],*puVar5,uVar7 & 0xffff,"MrFreespaceSendGuardianEvent",uVar8,
                         uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 != 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrFreespaceSendGuardianEvent",iVar4);
      return iVar4;
    }
    return 0;
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","MrFreespaceSendGuardianEvent");
  return 1;
}


// ==== 0028e3ec  FUN_0028e3ec  size=1030

void FUN_0028e3ec(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
                 ,uint param_6,uint param_7,uint param_8,undefined4 param_9,undefined4 param_10,
                 int param_11,undefined4 param_12,undefined4 param_13,uint param_14,
                 undefined4 param_15)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined **local_2070;
  undefined2 local_206c;
  int local_2068;
  int iStack_2064;
  int iStack_2060;
  int local_205c;
  int local_2058;
  int iStack_2054;
  int local_2050;
  int local_204c;
  undefined4 local_2048;
  undefined4 uStack_2044;
  int local_2040;
  int local_203c;
  undefined4 local_2038;
  undefined **local_2034;
  undefined1 auStack_2030 [8192];
  undefined1 *local_30;
  undefined4 uStack_2c;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  DataMemoryBarrier(0x1b);
  if (((DAT_006cc114 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cc114), iVar3 != 0))
  {
    DAT_006cc110 = 1;
    DAT_006cc100 = &DAT_0058460c;
    DAT_006cc104 = "MrResult";
    DAT_006cc108 = 4;
    DAT_006cc10c = -0x6664e23d;
    __wrap___cxa_guard_release(&DAT_006cc114);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cc264 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cc264), iVar3 != 0))
  {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cba74 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cba74), iVar3 != 0)
       ) {
      DAT_006cba60._0_4_ = &PTR_FUN_0019220e_1_00584638;
      DAT_006cba60._4_4_ = "NoResponse";
      DAT_006cba68._0_4_ = 0;
      DAT_006cba68._4_4_ = 0x1315f8f1;
      DAT_006cba70 = 0;
      __wrap___cxa_guard_release(&DAT_006cba74);
    }
    DAT_006cc260 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006cc264);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cc26c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cc26c), iVar3 != 0))
  {
    DAT_006cc268 = DAT_006cc10c == *(int *)((int)DAT_006cc260 + 0xc);
    __wrap___cxa_guard_release(&DAT_006cc26c);
  }
  if ((param_3 < 2) && (DAT_006cc268 != '\0')) goto LAB_0028e6da;
  bVar2 = (byte)param_14;
  if (param_3 < 4) {
    iVar3 = FUN_0047de50(param_5,param_6);
    if (iVar3 == 0) {
      iVar3 = 0;
      uVar4 = CONCAT44(param_13,param_12);
    }
    else {
      iVar3 = 1;
      uVar4 = CONCAT44(param_13,param_12);
      if (2 < param_3) {
        iVar3 = 2;
        uVar4 = CONCAT44(param_13,param_12);
      }
    }
  }
  else if (param_11 == 0) {
LAB_0028e54e:
    if ((param_14 & 0xff) == 0) {
      uVar4 = FUN_0047e270(param_7 ^ param_5,param_8 ^ param_6);
      iVar3 = 3;
      bVar2 = 1;
    }
    else {
      iVar3 = 3;
      uVar4 = CONCAT44(param_13,param_12);
    }
  }
  else {
    if (param_11 != 1) {
      iVar3 = FUN_0047e20c();
      if (iVar3 != 0) {
        iVar3 = 0;
        uVar4 = CONCAT44(param_13,param_12);
        goto LAB_0028e570;
      }
      iVar3 = FUN_0047e1a8();
      if ((iVar3 != 0) || (iVar3 = FUN_0047de50(param_5,param_6), iVar3 != 0)) goto LAB_0028e54e;
    }
    iVar3 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_0028e570:
  iStack_2064 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_2060 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_205c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_2068 = 0;
  local_2058 = 0;
  local_206c = 0;
  local_2048 = 0;
  uStack_2044 = 0;
  local_2038 = 0;
  local_2040 = 0;
  local_203c = 0;
  local_2070 = &PTR_LAB_0027452c_1_00584664;
  iStack_2054 = iStack_2064;
  local_2050 = iStack_2060;
  local_204c = local_205c;
  iVar1 = FUN_0028e8a0(param_1,param_2,param_3,DAT_006cc268,iVar3,param_9,&local_2070);
  if (iVar1 != 0) {
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006cc268 == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar1 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040);
      if (iVar1 != 0) {
        FUN_0028ae40(param_1,param_3,iVar3,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
                     param_14 & 0xffffff00 | (uint)bVar2,param_15,&local_2034,param_10);
      }
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      if (local_30 != auStack_2030 && local_30 != (undefined1 *)0x0) {
        __wrap__ZdaPv();
      }
    }
    else {
      FUN_0047cf0c(param_1,local_2040,local_203c - local_2040);
    }
  }
  if (local_2040 != 0) {
    local_203c = local_2040;
    local_2070 = &PTR_LAB_0027452c_1_00584664;
    __wrap__ZdlPv();
  }
  local_2070 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_2050 != 0) {
    local_204c = local_2050;
    __wrap__ZdlPv();
  }
  if (local_205c != 0) {
    local_2058 = local_205c;
    __wrap__ZdlPv();
  }
  if (local_2068 != 0) {
    iStack_2064 = local_2068;
    __wrap__ZdlPv();
  }
LAB_0028e6da:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 0028eaa8  FUN_0028eaa8  size=584

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0028eaa8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2621): \"Header checksum failed. This means you are incorrectly including Runtime IPC dependencies.\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar8 = FUN_0047debc();
  uVar9 = FUN_0047e064();
  if (param_1[2] != 0) {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc27c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc27c), iVar4 != 0)
       ) {
      DAT_006cc278 = (char *)__wrap__Znwj(0x20);
      DAT_006cc274 = uVar3;
      _DAT_006cc270 = uVar7;
      builtin_strncpy(DAT_006cc278,"MrFreespaceGetGridSettings",0x1b);
      uVar2 = DAT_006cc274;
      uVar1 = _DAT_006cc270;
      _DAT_006cc270 = 0x21;
      uVar7 = _DAT_006cc270;
      DAT_006cc274 = 0x1a;
      uVar3 = DAT_006cc274;
      _DAT_006cc270 = uVar1;
      DAT_006cc274 = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cc270,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cc27c);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc284 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc284), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cc278;
      uVar7 = DAT_006cc274;
      if ((_DAT_006cc270 & 1) == 0) {
        uVar7 = _DAT_006cc270 >> 1 & 0x7f;
        pcVar6 = &DAT_006cc271;
      }
      DAT_006cc280 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cc280 = DAT_006cc280 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cc284);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc28c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc28c), iVar4 != 0)
       ) {
      DataMemoryBarrier(0x1b);
      if (((DAT_006cbad4 & 1) == 0) &&
         (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar4 != 0)) {
        DAT_006cbad0 = 1;
        DAT_006cbac0 = &DAT_0058460c;
        DAT_006cbac4 = "int32_t";
        DAT_006cbac8 = 4;
        DAT_006cbacc = 0x9f49f0e8;
        __wrap___cxa_guard_release(&DAT_006cbad4);
      }
      uVar7 = DAT_006cbacc;
      iVar4 = FUN_0034c8d0();
      DAT_006cc288 = uVar7 ^ *(uint *)(iVar4 + 0xc) ^ 0xca24ac69;
      __wrap___cxa_guard_release(&DAT_006cc28c);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006cc280;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cc288;
    }
    iVar4 = FUN_0028ed5c(param_1[2],*puVar5,uVar7 & 0xffff,"MrFreespaceGetGridSettings",uVar8,uVar9,
                         param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 != 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrFreespaceGetGridSettings",iVar4);
      return iVar4;
    }
    return 0;
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","MrFreespaceGetGridSettings");
  return 1;
}


// ==== 0028ed5c  FUN_0028ed5c  size=958

void FUN_0028ed5c(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
                 ,uint param_6,uint param_7,uint param_8,undefined4 param_9,undefined4 param_10,
                 int param_11,undefined4 param_12,undefined4 param_13,uint param_14,
                 undefined4 param_15)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined **local_2070;
  undefined2 local_206c;
  int local_2068;
  int iStack_2064;
  int iStack_2060;
  int local_205c;
  int local_2058;
  int iStack_2054;
  int local_2050;
  int local_204c;
  undefined4 local_2048;
  undefined4 uStack_2044;
  int local_2040;
  int local_203c;
  undefined4 local_2038;
  undefined **local_2034;
  undefined1 auStack_2030 [8192];
  undefined1 *local_30;
  undefined4 uStack_2c;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  iVar1 = FUN_0034c8d0();
  if (iVar1 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cc294 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cc294), iVar2 != 0))
  {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cba74 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba74), iVar2 != 0)
       ) {
      DAT_006cba60._0_4_ = &PTR_FUN_0019220e_1_00584638;
      DAT_006cba60._4_4_ = "NoResponse";
      DAT_006cba68._0_4_ = 0;
      DAT_006cba68._4_4_ = 0x1315f8f1;
      DAT_006cba70 = 0;
      __wrap___cxa_guard_release(&DAT_006cba74);
    }
    DAT_006cc290 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006cc294);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cc29c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cc29c), iVar2 != 0))
  {
    DAT_006cc298 = *(int *)(iVar1 + 0xc) == *(int *)((int)DAT_006cc290 + 0xc);
    __wrap___cxa_guard_release(&DAT_006cc29c);
  }
  if ((param_3 < 2) && (DAT_006cc298 != '\0')) goto LAB_0028f038;
  bVar3 = (byte)param_14;
  if (param_3 < 4) {
    iVar1 = FUN_0047de50(param_5,param_6);
    if (iVar1 == 0) {
      iVar1 = 0;
      uVar4 = CONCAT44(param_13,param_12);
    }
    else {
      iVar1 = 1;
      uVar4 = CONCAT44(param_13,param_12);
      if (2 < param_3) {
        iVar1 = 2;
        uVar4 = CONCAT44(param_13,param_12);
      }
    }
  }
  else if (param_11 == 0) {
LAB_0028ee9e:
    if ((param_14 & 0xff) == 0) {
      uVar4 = FUN_0047e270(param_7 ^ param_5,param_8 ^ param_6);
      iVar1 = 3;
      bVar3 = 1;
    }
    else {
      iVar1 = 3;
      uVar4 = CONCAT44(param_13,param_12);
    }
  }
  else {
    if (param_11 != 1) {
      iVar1 = FUN_0047e20c();
      if (iVar1 != 0) {
        iVar1 = 0;
        uVar4 = CONCAT44(param_13,param_12);
        goto LAB_0028eecc;
      }
      iVar1 = FUN_0047e1a8();
      if ((iVar1 != 0) || (iVar1 = FUN_0047de50(param_5,param_6), iVar1 != 0)) goto LAB_0028ee9e;
    }
    iVar1 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_0028eecc:
  iStack_2064 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_2060 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_205c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_2068 = 0;
  local_2058 = 0;
  local_206c = 0;
  local_2048 = 0;
  uStack_2044 = 0;
  local_2038 = 0;
  local_2040 = 0;
  local_203c = 0;
  local_2070 = &PTR_LAB_0027452c_1_00584664;
  iStack_2054 = iStack_2064;
  local_2050 = iStack_2060;
  local_204c = local_205c;
  iVar2 = FUN_0028f1bc(param_1,param_2,param_3,DAT_006cc298,iVar1,param_9,&local_2070);
  if (iVar2 != 0) {
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006cc298 == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar2 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040,&local_2034);
      if (iVar2 != 0) {
        FUN_0028f3c4(param_1,param_3,iVar1,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
                     param_14 & 0xffffff00 | (uint)bVar3,param_15,&local_2034,param_10);
      }
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      if (local_30 != auStack_2030 && local_30 != (undefined1 *)0x0) {
        __wrap__ZdaPv();
      }
    }
    else {
      FUN_0047cf0c(param_1,local_2040,local_203c - local_2040);
    }
  }
  if (local_2040 != 0) {
    local_203c = local_2040;
    local_2070 = &PTR_LAB_0027452c_1_00584664;
    __wrap__ZdlPv();
  }
  local_2070 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_2050 != 0) {
    local_204c = local_2050;
    __wrap__ZdlPv();
  }
  if (local_205c != 0) {
    local_2058 = local_205c;
    __wrap__ZdlPv();
  }
  if (local_2068 != 0) {
    iStack_2064 = local_2068;
    __wrap__ZdlPv();
  }
LAB_0028f038:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 0028f1bc  FUN_0028f1bc  size=502

undefined4
FUN_0028f1bc(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
            undefined4 param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ushort local_26;
  undefined4 local_24;
  undefined4 local_20;
  
  DataMemoryBarrier(0x1b);
  local_26 = param_3;
  local_24 = param_2;
  if (((DAT_006cbad4 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar3 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  iVar1 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_26,2,1,
                       *(char *)(param_7 + 4) == '\0');
  iVar3 = *(int *)(param_7 + 0x2c);
  if (iVar1 != 0) {
    iVar3 = iVar3 + 2;
    *(int *)(param_7 + 0x2c) = iVar3;
  }
  iVar3 = FUN_001a3f2c(param_7,iVar3,&local_24,4,1,*(char *)(param_7 + 4) == '\0');
  if (iVar3 != 0) {
    *(int *)(param_7 + 0x2c) = *(int *)(param_7 + 0x2c) + 4;
  }
  if (local_26 < 2) {
    iVar3 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&DAT_006cbacc,4,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar3 == 0) goto LAB_0028f2a2;
    iVar3 = *(int *)(param_7 + 0x2c) + 4;
  }
  else {
    local_20 = CONCAT31(local_20._1_3_,param_4);
    if (param_5 != 0) {
      cVar4 = '\x04';
      if ((param_5 & 0xfffffffe) == 2) {
        cVar4 = '\f';
      }
      local_20 = CONCAT31(local_20._1_3_,cVar4 + param_4);
      if (param_5 == 3) {
        local_20 = CONCAT31(local_20._1_3_,cVar4 + param_4 + '\x10');
      }
    }
    iVar3 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_20,1,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar3 == 0) goto LAB_0028f2a2;
    iVar3 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar3;
LAB_0028f2a2:
  (**(code **)(DAT_006cbac0 + 0x14))(&DAT_006cbac0,param_6,param_7);
  puVar6 = *(undefined4 **)(param_7 + 8);
  puVar7 = *(undefined4 **)(param_7 + 0xc);
  if (puVar6 != puVar7) {
    do {
      if (*(int *)puVar6[2] == -1) {
        local_20 = 0;
        uVar2 = puVar6[1];
        puVar5 = &local_20;
      }
      else {
        uVar2 = FUN_0047d6f0(param_1,0);
        *puVar6 = uVar2;
        uVar2 = puVar6[1];
        puVar5 = puVar6;
      }
      FUN_001a3f2c(param_7,uVar2,puVar5,4,0,0);
      puVar6 = puVar6 + 3;
    } while (puVar7 != puVar6);
  }
  puVar6 = *(undefined4 **)(param_7 + 0x14);
  puVar7 = *(undefined4 **)(param_7 + 0x18);
  if (puVar6 != puVar7) {
    do {
      if (*(int *)puVar6[2] == 0) {
        local_20 = 0;
        uVar2 = puVar6[1];
        puVar5 = &local_20;
      }
      else {
        uVar2 = FUN_0047d8b4(param_1,0);
        *puVar6 = uVar2;
        uVar2 = puVar6[1];
        puVar5 = puVar6;
      }
      FUN_001a3f2c(param_7,uVar2,puVar5,4,0,0);
      puVar6 = puVar6 + 3;
    } while (puVar7 != puVar6);
  }
  puVar6 = *(undefined4 **)(param_7 + 0x20);
  puVar7 = *(undefined4 **)(param_7 + 0x24);
  if (puVar6 != puVar7) {
    do {
      if (*(int *)puVar6[2] == 0) {
        local_20 = 0;
        uVar2 = puVar6[1];
        puVar5 = &local_20;
      }
      else {
        uVar2 = FUN_0047da78(param_1,0);
        *puVar6 = uVar2;
        uVar2 = puVar6[1];
        puVar5 = puVar6;
      }
      FUN_001a3f2c(param_7,uVar2,puVar5,4,0,0);
      puVar6 = puVar6 + 3;
    } while (puVar7 != puVar6);
  }
  return 1;
}


// ==== 0028f3c4  FUN_0028f3c4  size=1118

undefined4
FUN_0028f3c4(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,char param_13,
            undefined4 param_14,int param_15,undefined4 param_16)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  uint local_120;
  undefined4 local_11c;
  undefined4 uStack_118;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  int local_68;
  ushort local_62;
  undefined **local_60;
  undefined2 local_5c;
  int *local_58;
  int *piStack_54;
  int *piStack_50;
  int *local_4c;
  int *local_48;
  int *piStack_44;
  int *local_40;
  int *local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  if (param_3 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = FUN_0047e064();
  }
  piStack_54 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piStack_50 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_4c = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = *(undefined4 *)(param_15 + 0x2004);
  uStack_2c = *(undefined4 *)(param_15 + 0x2008);
  local_38 = 0;
  local_34 = 0;
  local_58 = (int *)0x0;
  local_60 = &PTR_LAB_001a3e04_1_0057de34;
  local_48 = (int *)0x0;
  local_5c = 1;
  piStack_44 = piStack_54;
  local_40 = piStack_50;
  local_3c = local_4c;
  iVar7 = FUN_001a3f2c(&local_60,0,&local_62,2,1,0);
  if (iVar7 != 0) {
    local_34 = local_34 + 2;
    if (local_62 != param_2) {
      uVar9 = 6;
      goto LAB_0028f676;
    }
    iVar7 = FUN_001a3f2c(&local_60,local_34,&local_68,4,1,(char)local_5c == '\0');
    if (iVar7 != 0) {
      local_34 = local_34 + 4;
      piVar8 = (int *)FUN_0034c8d0();
      if (piVar8[3] == local_68) {
        iVar7 = (**(code **)(*piVar8 + 0x14))(piVar8,param_16,&local_60);
        if (iVar7 != 0) {
          local_70 = 0;
          uStack_6c = 0;
          local_78 = 0;
          uStack_74 = 0;
          local_80 = 0;
          uStack_7c = 0;
          local_88 = 0;
          uStack_84 = 0;
          local_90 = 0;
          uStack_8c = 0;
          local_98 = 0;
          uStack_94 = 0;
          local_a0 = 0;
          uStack_9c = 0;
          local_a8 = 0;
          uStack_a4 = 0;
          piVar8 = local_58;
          piVar2 = piStack_54;
          piVar3 = local_48;
          if (param_3 == 0) goto joined_r0x0028f5fe;
          iVar7 = FUN_001a3f2c(&local_60,local_34,&local_78,8,1,(char)local_5c == '\0');
          if (iVar7 != 0) {
            local_34 = local_34 + 8;
            iVar7 = FUN_001a3f2c(&local_60,local_34,&local_70,8,1,(char)local_5c == '\0');
            if (iVar7 != 0) {
              local_34 = local_34 + 8;
              iVar7 = FUN_001a3f2c(&local_60,local_34,&local_80,8,1,(char)local_5c == '\0');
              if (iVar7 != 0) {
                local_34 = local_34 + 8;
                iVar7 = FUN_001a3f2c(&local_60,local_34,&local_88,8,1,(char)local_5c == '\0');
                if (iVar7 != 0) {
                  local_34 = local_34 + 8;
                  if ((param_3 & 0xfffffffe) != 2) {
LAB_0028f5d0:
                    piVar8 = local_58;
                    piVar2 = piStack_54;
                    piVar3 = local_48;
                    if (param_3 == 3) {
                      iVar7 = FUN_001a3f2c(&local_60,local_34,&local_a8,8,1,(char)local_5c == '\0');
                      if (iVar7 == 0) goto LAB_0028f674;
                      local_34 = local_34 + 8;
                      piVar8 = local_58;
                      piVar2 = piStack_54;
                      piVar3 = local_48;
                    }
joined_r0x0028f5fe:
                    for (; piVar6 = piStack_54, bVar1 = piVar8 != piStack_54, piStack_54 = piVar2,
                        local_48 = piVar3, piVar4 = local_3c, piVar5 = local_4c, bVar1;
                        piVar8 = piVar8 + 3) {
                      if (*piVar8 == 0) {
                        *(undefined4 *)piVar8[2] = 0xffffffff;
                      }
                      else {
                        uVar9 = FUN_0047d7d8(param_1);
                        *(undefined4 *)piVar8[2] = uVar9;
                        FUN_0047d6f0(param_1,*piVar8,0xffffffff);
                      }
                      piVar2 = piStack_54;
                      piVar3 = local_48;
                      piStack_54 = piVar6;
                    }
                    for (; local_3c = piVar4, piVar8 = local_40, piVar5 != piVar3;
                        piVar5 = piVar5 + 3) {
                      if (*piVar5 == 0) {
                        *(undefined4 *)piVar5[2] = 0;
                      }
                      else {
                        uVar9 = FUN_0047d99c(param_1);
                        *(undefined4 *)piVar5[2] = uVar9;
                        FUN_0047d8b4(param_1,*piVar5,0);
                      }
                      piVar4 = local_3c;
                    }
                    for (; piVar8 != piVar4; piVar8 = piVar8 + 3) {
                      if (*piVar8 == 0) {
                        *(undefined4 *)piVar8[2] = 0;
                      }
                      else {
                        uVar9 = FUN_0047db60(param_1);
                        *(undefined4 *)piVar8[2] = uVar9;
                        FUN_0047da78(param_1,*piVar8,0);
                      }
                    }
                    if (param_3 != 0) {
                      uVar11 = FUN_0047debc();
                      uVar12 = FUN_0047e064();
                      uVar13 = FUN_0047e0c8(param_7,param_8,param_9,param_10);
                      local_c0 = FUN_0047e0c8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),
                                              (int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
                      local_108 = local_70;
                      uStack_104 = uStack_6c;
                      local_d8 = local_90;
                      uStack_d4 = uStack_8c;
                      local_10c = param_6;
                      local_f8 = local_80;
                      uStack_f4 = uStack_7c;
                      local_100 = local_78;
                      uStack_fc = uStack_74;
                      local_110 = param_5;
                      local_d0 = local_98;
                      uStack_cc = uStack_94;
                      local_f0 = local_88;
                      uStack_ec = uStack_84;
                      local_b8 = param_11;
                      if (param_13 == '\0') {
                        param_12 = 0;
                        local_b8 = 0;
                      }
                      local_c8 = local_a0;
                      uStack_c4 = uStack_9c;
                      local_b0 = local_a8;
                      uStack_ac = uStack_a4;
                      local_120 = (uint)(param_3 == 3);
                      local_11c = param_1;
                      uStack_118 = param_4;
                      local_b4 = param_12;
                      local_e8 = uVar11;
                      local_e0 = uVar13;
                      FUN_0047e140(&local_120);
                    }
                    uVar9 = 0;
                    goto LAB_0028f676;
                  }
                  iVar7 = FUN_001a3f2c(&local_60,local_34,&local_90,8,1,(char)local_5c == '\0');
                  if (iVar7 != 0) {
                    local_34 = local_34 + 8;
                    iVar7 = FUN_001a3f2c(&local_60,local_34,&local_98,8,1,(char)local_5c == '\0');
                    if (iVar7 != 0) {
                      local_34 = local_34 + 8;
                      iVar7 = FUN_001a3f2c(&local_60,local_34,&local_a0,8,1,(char)local_5c == '\0');
                      if (iVar7 != 0) {
                        local_34 = local_34 + 8;
                        goto LAB_0028f5d0;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        DataMemoryBarrier(0x1b);
        if (((DAT_006cba8c & 1) == 0) &&
           (iVar7 = __wrap___cxa_guard_acquire(&DAT_006cba8c), iVar7 != 0)) {
          DAT_006cba88 = 1;
          DAT_006cba78 = &DAT_0058460c;
          DAT_006cba7c = "::RIPC_NS::InvalidResponse";
          DAT_006cba80 = 4;
          DAT_006cba84 = -0x71c892f;
          __wrap___cxa_guard_release(&DAT_006cba8c);
        }
        if (local_68 != DAT_006cba84) {
          uVar9 = 7;
          goto LAB_0028f676;
        }
        local_120 = 0;
        iVar7 = (**(code **)(DAT_006cba78 + 0x14))(&DAT_006cba78,&local_120,&local_60);
        if (iVar7 != 0) {
          if (local_120 == 0) {
            uVar9 = 8;
          }
          else {
            if (local_120 != 1) {
              __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                                  "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(530): \"CallServerRPC: Invalid Response with unknown error code\""
                                 );
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar9 = 9;
            local_e8 = CONCAT44(local_e8._4_4_,(undefined4)local_e8);
            local_e0 = CONCAT44(local_e0._4_4_,(undefined4)local_e0);
            local_c0 = CONCAT44(local_c0._4_4_,(undefined4)local_c0);
          }
          goto LAB_0028f676;
        }
      }
    }
  }
LAB_0028f674:
  uVar9 = 5;
  local_e8 = CONCAT44(local_e8._4_4_,(undefined4)local_e8);
  local_e0 = CONCAT44(local_e0._4_4_,(undefined4)local_e0);
  local_c0 = CONCAT44(local_c0._4_4_,(undefined4)local_c0);
LAB_0028f676:
  local_60 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_40 != (int *)0x0) {
    local_3c = local_40;
    __wrap__ZdlPv();
  }
  if (local_4c != (int *)0x0) {
    local_48 = local_4c;
    __wrap__ZdlPv();
  }
  if (local_58 != (int *)0x0) {
    piStack_54 = local_58;
    __wrap__ZdlPv();
  }
  return uVar9;
}


// ==== 0028f894  FUN_0028f894  size=584

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0028f894(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2621): \"Header checksum failed. This means you are incorrectly including Runtime IPC dependencies.\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar8 = FUN_0047debc();
  uVar9 = FUN_0047e064();
  if (param_1[2] != 0) {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc2ac & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc2ac), iVar4 != 0)
       ) {
      DAT_006cc2a8 = (char *)__wrap__Znwj(0x30);
      DAT_006cc2a4 = uVar3;
      _DAT_006cc2a0 = uVar7;
      builtin_strncpy(DAT_006cc2a8,"MrFreespaceGetPlayspaceScanOutput",0x22);
      uVar2 = DAT_006cc2a4;
      uVar1 = _DAT_006cc2a0;
      _DAT_006cc2a0 = 0x31;
      uVar7 = _DAT_006cc2a0;
      DAT_006cc2a4 = 0x21;
      uVar3 = DAT_006cc2a4;
      _DAT_006cc2a0 = uVar1;
      DAT_006cc2a4 = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cc2a0,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cc2ac);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc2b4 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc2b4), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cc2a8;
      uVar7 = DAT_006cc2a4;
      if ((_DAT_006cc2a0 & 1) == 0) {
        uVar7 = _DAT_006cc2a0 >> 1 & 0x7f;
        pcVar6 = &DAT_006cc2a1;
      }
      DAT_006cc2b0 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cc2b0 = DAT_006cc2b0 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cc2b4);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc2bc & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc2bc), iVar4 != 0)
       ) {
      DataMemoryBarrier(0x1b);
      if (((DAT_006cbad4 & 1) == 0) &&
         (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar4 != 0)) {
        DAT_006cbad0 = 1;
        DAT_006cbac0 = &DAT_0058460c;
        DAT_006cbac4 = "int32_t";
        DAT_006cbac8 = 4;
        DAT_006cbacc = 0x9f49f0e8;
        __wrap___cxa_guard_release(&DAT_006cbad4);
      }
      uVar7 = DAT_006cbacc;
      iVar4 = FUN_0034c70c();
      DAT_006cc2b8 = uVar7 ^ *(uint *)(iVar4 + 0xc) ^ 0x5c0c1d6a;
      __wrap___cxa_guard_release(&DAT_006cc2bc);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006cc2b0;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cc2b8;
    }
    iVar4 = FUN_0028fb48(param_1[2],*puVar5,uVar7 & 0xffff,"MrFreespaceGetPlayspaceScanOutput",uVar8
                         ,uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 != 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrFreespaceGetPlayspaceScanOutput",iVar4);
      return iVar4;
    }
    return 0;
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                      "MrFreespaceGetPlayspaceScanOutput");
  return 1;
}


// ==== 0028fb48  FUN_0028fb48  size=958

void FUN_0028fb48(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
                 ,uint param_6,uint param_7,uint param_8,undefined4 param_9,undefined4 param_10,
                 int param_11,undefined4 param_12,undefined4 param_13,uint param_14,
                 undefined4 param_15)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined **local_2070;
  undefined2 local_206c;
  int local_2068;
  int iStack_2064;
  int iStack_2060;
  int local_205c;
  int local_2058;
  int iStack_2054;
  int local_2050;
  int local_204c;
  undefined4 local_2048;
  undefined4 uStack_2044;
  int local_2040;
  int local_203c;
  undefined4 local_2038;
  undefined **local_2034;
  undefined1 auStack_2030 [8192];
  undefined1 *local_30;
  undefined4 uStack_2c;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  iVar1 = FUN_0034c70c();
  if (iVar1 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cc2c4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cc2c4), iVar2 != 0))
  {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cba74 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba74), iVar2 != 0)
       ) {
      DAT_006cba60._0_4_ = &PTR_FUN_0019220e_1_00584638;
      DAT_006cba60._4_4_ = "NoResponse";
      DAT_006cba68._0_4_ = 0;
      DAT_006cba68._4_4_ = 0x1315f8f1;
      DAT_006cba70 = 0;
      __wrap___cxa_guard_release(&DAT_006cba74);
    }
    DAT_006cc2c0 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006cc2c4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cc2cc & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cc2cc), iVar2 != 0))
  {
    DAT_006cc2c8 = *(int *)(iVar1 + 0xc) == *(int *)((int)DAT_006cc2c0 + 0xc);
    __wrap___cxa_guard_release(&DAT_006cc2cc);
  }
  if ((param_3 < 2) && (DAT_006cc2c8 != '\0')) goto LAB_0028fe24;
  bVar3 = (byte)param_14;
  if (param_3 < 4) {
    iVar1 = FUN_0047de50(param_5,param_6);
    if (iVar1 == 0) {
      iVar1 = 0;
      uVar4 = CONCAT44(param_13,param_12);
    }
    else {
      iVar1 = 1;
      uVar4 = CONCAT44(param_13,param_12);
      if (2 < param_3) {
        iVar1 = 2;
        uVar4 = CONCAT44(param_13,param_12);
      }
    }
  }
  else if (param_11 == 0) {
LAB_0028fc8a:
    if ((param_14 & 0xff) == 0) {
      uVar4 = FUN_0047e270(param_7 ^ param_5,param_8 ^ param_6);
      iVar1 = 3;
      bVar3 = 1;
    }
    else {
      iVar1 = 3;
      uVar4 = CONCAT44(param_13,param_12);
    }
  }
  else {
    if (param_11 != 1) {
      iVar1 = FUN_0047e20c();
      if (iVar1 != 0) {
        iVar1 = 0;
        uVar4 = CONCAT44(param_13,param_12);
        goto LAB_0028fcb8;
      }
      iVar1 = FUN_0047e1a8();
      if ((iVar1 != 0) || (iVar1 = FUN_0047de50(param_5,param_6), iVar1 != 0)) goto LAB_0028fc8a;
    }
    iVar1 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_0028fcb8:
  iStack_2064 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_2060 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_205c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_2068 = 0;
  local_2058 = 0;
  local_206c = 0;
  local_2048 = 0;
  uStack_2044 = 0;
  local_2038 = 0;
  local_2040 = 0;
  local_203c = 0;
  local_2070 = &PTR_LAB_0027452c_1_00584664;
  iStack_2054 = iStack_2064;
  local_2050 = iStack_2060;
  local_204c = local_205c;
  iVar2 = FUN_0028f1bc(param_1,param_2,param_3,DAT_006cc2c8,iVar1,param_9,&local_2070);
  if (iVar2 != 0) {
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006cc2c8 == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar2 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040,&local_2034);
      if (iVar2 != 0) {
        FUN_0028ffa8(param_1,param_3,iVar1,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
                     param_14 & 0xffffff00 | (uint)bVar3,param_15,&local_2034,param_10);
      }
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      if (local_30 != auStack_2030 && local_30 != (undefined1 *)0x0) {
        __wrap__ZdaPv();
      }
    }
    else {
      FUN_0047cf0c(param_1,local_2040,local_203c - local_2040);
    }
  }
  if (local_2040 != 0) {
    local_203c = local_2040;
    local_2070 = &PTR_LAB_0027452c_1_00584664;
    __wrap__ZdlPv();
  }
  local_2070 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_2050 != 0) {
    local_204c = local_2050;
    __wrap__ZdlPv();
  }
  if (local_205c != 0) {
    local_2058 = local_205c;
    __wrap__ZdlPv();
  }
  if (local_2068 != 0) {
    iStack_2064 = local_2068;
    __wrap__ZdlPv();
  }
LAB_0028fe24:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 0028ffa8  FUN_0028ffa8  size=1118

undefined4
FUN_0028ffa8(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,char param_13,
            undefined4 param_14,int param_15,undefined4 param_16)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  uint local_120;
  undefined4 local_11c;
  undefined4 uStack_118;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  int local_68;
  ushort local_62;
  undefined **local_60;
  undefined2 local_5c;
  int *local_58;
  int *piStack_54;
  int *piStack_50;
  int *local_4c;
  int *local_48;
  int *piStack_44;
  int *local_40;
  int *local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  if (param_3 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = FUN_0047e064();
  }
  piStack_54 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piStack_50 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_4c = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = *(undefined4 *)(param_15 + 0x2004);
  uStack_2c = *(undefined4 *)(param_15 + 0x2008);
  local_38 = 0;
  local_34 = 0;
  local_58 = (int *)0x0;
  local_60 = &PTR_LAB_001a3e04_1_0057de34;
  local_48 = (int *)0x0;
  local_5c = 1;
  piStack_44 = piStack_54;
  local_40 = piStack_50;
  local_3c = local_4c;
  iVar7 = FUN_001a3f2c(&local_60,0,&local_62,2,1,0);
  if (iVar7 != 0) {
    local_34 = local_34 + 2;
    if (local_62 != param_2) {
      uVar9 = 6;
      goto LAB_0029025a;
    }
    iVar7 = FUN_001a3f2c(&local_60,local_34,&local_68,4,1,(char)local_5c == '\0');
    if (iVar7 != 0) {
      local_34 = local_34 + 4;
      piVar8 = (int *)FUN_0034c70c();
      if (piVar8[3] == local_68) {
        iVar7 = (**(code **)(*piVar8 + 0x14))(piVar8,param_16,&local_60);
        if (iVar7 != 0) {
          local_70 = 0;
          uStack_6c = 0;
          local_78 = 0;
          uStack_74 = 0;
          local_80 = 0;
          uStack_7c = 0;
          local_88 = 0;
          uStack_84 = 0;
          local_90 = 0;
          uStack_8c = 0;
          local_98 = 0;
          uStack_94 = 0;
          local_a0 = 0;
          uStack_9c = 0;
          local_a8 = 0;
          uStack_a4 = 0;
          piVar8 = local_58;
          piVar2 = piStack_54;
          piVar3 = local_48;
          if (param_3 == 0) goto joined_r0x002901e2;
          iVar7 = FUN_001a3f2c(&local_60,local_34,&local_78,8,1,(char)local_5c == '\0');
          if (iVar7 != 0) {
            local_34 = local_34 + 8;
            iVar7 = FUN_001a3f2c(&local_60,local_34,&local_70,8,1,(char)local_5c == '\0');
            if (iVar7 != 0) {
              local_34 = local_34 + 8;
              iVar7 = FUN_001a3f2c(&local_60,local_34,&local_80,8,1,(char)local_5c == '\0');
              if (iVar7 != 0) {
                local_34 = local_34 + 8;
                iVar7 = FUN_001a3f2c(&local_60,local_34,&local_88,8,1,(char)local_5c == '\0');
                if (iVar7 != 0) {
                  local_34 = local_34 + 8;
                  if ((param_3 & 0xfffffffe) != 2) {
LAB_002901b4:
                    piVar8 = local_58;
                    piVar2 = piStack_54;
                    piVar3 = local_48;
                    if (param_3 == 3) {
                      iVar7 = FUN_001a3f2c(&local_60,local_34,&local_a8,8,1,(char)local_5c == '\0');
                      if (iVar7 == 0) goto LAB_00290258;
                      local_34 = local_34 + 8;
                      piVar8 = local_58;
                      piVar2 = piStack_54;
                      piVar3 = local_48;
                    }
joined_r0x002901e2:
                    for (; piVar6 = piStack_54, bVar1 = piVar8 != piStack_54, piStack_54 = piVar2,
                        local_48 = piVar3, piVar4 = local_3c, piVar5 = local_4c, bVar1;
                        piVar8 = piVar8 + 3) {
                      if (*piVar8 == 0) {
                        *(undefined4 *)piVar8[2] = 0xffffffff;
                      }
                      else {
                        uVar9 = FUN_0047d7d8(param_1);
                        *(undefined4 *)piVar8[2] = uVar9;
                        FUN_0047d6f0(param_1,*piVar8,0xffffffff);
                      }
                      piVar2 = piStack_54;
                      piVar3 = local_48;
                      piStack_54 = piVar6;
                    }
                    for (; local_3c = piVar4, piVar8 = local_40, piVar5 != piVar3;
                        piVar5 = piVar5 + 3) {
                      if (*piVar5 == 0) {
                        *(undefined4 *)piVar5[2] = 0;
                      }
                      else {
                        uVar9 = FUN_0047d99c(param_1);
                        *(undefined4 *)piVar5[2] = uVar9;
                        FUN_0047d8b4(param_1,*piVar5,0);
                      }
                      piVar4 = local_3c;
                    }
                    for (; piVar8 != piVar4; piVar8 = piVar8 + 3) {
                      if (*piVar8 == 0) {
                        *(undefined4 *)piVar8[2] = 0;
                      }
                      else {
                        uVar9 = FUN_0047db60(param_1);
                        *(undefined4 *)piVar8[2] = uVar9;
                        FUN_0047da78(param_1,*piVar8,0);
                      }
                    }
                    if (param_3 != 0) {
                      uVar11 = FUN_0047debc();
                      uVar12 = FUN_0047e064();
                      uVar13 = FUN_0047e0c8(param_7,param_8,param_9,param_10);
                      local_c0 = FUN_0047e0c8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),
                                              (int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
                      local_108 = local_70;
                      uStack_104 = uStack_6c;
                      local_d8 = local_90;
                      uStack_d4 = uStack_8c;
                      local_10c = param_6;
                      local_f8 = local_80;
                      uStack_f4 = uStack_7c;
                      local_100 = local_78;
                      uStack_fc = uStack_74;
                      local_110 = param_5;
                      local_d0 = local_98;
                      uStack_cc = uStack_94;
                      local_f0 = local_88;
                      uStack_ec = uStack_84;
                      local_b8 = param_11;
                      if (param_13 == '\0') {
                        param_12 = 0;
                        local_b8 = 0;
                      }
                      local_c8 = local_a0;
                      uStack_c4 = uStack_9c;
                      local_b0 = local_a8;
                      uStack_ac = uStack_a4;
                      local_120 = (uint)(param_3 == 3);
                      local_11c = param_1;
                      uStack_118 = param_4;
                      local_b4 = param_12;
                      local_e8 = uVar11;
                      local_e0 = uVar13;
                      FUN_0047e140(&local_120);
                    }
                    uVar9 = 0;
                    goto LAB_0029025a;
                  }
                  iVar7 = FUN_001a3f2c(&local_60,local_34,&local_90,8,1,(char)local_5c == '\0');
                  if (iVar7 != 0) {
                    local_34 = local_34 + 8;
                    iVar7 = FUN_001a3f2c(&local_60,local_34,&local_98,8,1,(char)local_5c == '\0');
                    if (iVar7 != 0) {
                      local_34 = local_34 + 8;
                      iVar7 = FUN_001a3f2c(&local_60,local_34,&local_a0,8,1,(char)local_5c == '\0');
                      if (iVar7 != 0) {
                        local_34 = local_34 + 8;
                        goto LAB_002901b4;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        DataMemoryBarrier(0x1b);
        if (((DAT_006cba8c & 1) == 0) &&
           (iVar7 = __wrap___cxa_guard_acquire(&DAT_006cba8c), iVar7 != 0)) {
          DAT_006cba88 = 1;
          DAT_006cba78 = &DAT_0058460c;
          DAT_006cba7c = "::RIPC_NS::InvalidResponse";
          DAT_006cba80 = 4;
          DAT_006cba84 = -0x71c892f;
          __wrap___cxa_guard_release(&DAT_006cba8c);
        }
        if (local_68 != DAT_006cba84) {
          uVar9 = 7;
          goto LAB_0029025a;
        }
        local_120 = 0;
        iVar7 = (**(code **)(DAT_006cba78 + 0x14))(&DAT_006cba78,&local_120,&local_60);
        if (iVar7 != 0) {
          if (local_120 == 0) {
            uVar9 = 8;
          }
          else {
            if (local_120 != 1) {
              __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                                  "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(530): \"CallServerRPC: Invalid Response with unknown error code\""
                                 );
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar9 = 9;
            local_e8 = CONCAT44(local_e8._4_4_,(undefined4)local_e8);
            local_e0 = CONCAT44(local_e0._4_4_,(undefined4)local_e0);
            local_c0 = CONCAT44(local_c0._4_4_,(undefined4)local_c0);
          }
          goto LAB_0029025a;
        }
      }
    }
  }
LAB_00290258:
  uVar9 = 5;
  local_e8 = CONCAT44(local_e8._4_4_,(undefined4)local_e8);
  local_e0 = CONCAT44(local_e0._4_4_,(undefined4)local_e0);
  local_c0 = CONCAT44(local_c0._4_4_,(undefined4)local_c0);
LAB_0029025a:
  local_60 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_40 != (int *)0x0) {
    local_3c = local_40;
    __wrap__ZdlPv();
  }
  if (local_4c != (int *)0x0) {
    local_48 = local_4c;
    __wrap__ZdlPv();
  }
  if (local_58 != (int *)0x0) {
    piStack_54 = local_58;
    __wrap__ZdlPv();
  }
  return uVar9;
}


// ==== 002906d4  FUN_002906d4  size=958

void FUN_002906d4(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
                 ,uint param_6,uint param_7,uint param_8,undefined4 param_9,undefined4 param_10,
                 int param_11,undefined4 param_12,undefined4 param_13,uint param_14,
                 undefined4 param_15)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined **local_2070;
  undefined2 local_206c;
  int local_2068;
  int iStack_2064;
  int iStack_2060;
  int local_205c;
  int local_2058;
  int iStack_2054;
  int local_2050;
  int local_204c;
  undefined4 local_2048;
  undefined4 uStack_2044;
  int local_2040;
  int local_203c;
  undefined4 local_2038;
  undefined **local_2034;
  undefined1 auStack_2030 [8192];
  undefined1 *local_30;
  undefined4 uStack_2c;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  iVar1 = FUN_0034c0f0();
  if (iVar1 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cc2f4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cc2f4), iVar2 != 0))
  {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cba74 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba74), iVar2 != 0)
       ) {
      DAT_006cba60._0_4_ = &PTR_FUN_0019220e_1_00584638;
      DAT_006cba60._4_4_ = "NoResponse";
      DAT_006cba68._0_4_ = 0;
      DAT_006cba68._4_4_ = 0x1315f8f1;
      DAT_006cba70 = 0;
      __wrap___cxa_guard_release(&DAT_006cba74);
    }
    DAT_006cc2f0 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006cc2f4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cc2fc & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cc2fc), iVar2 != 0))
  {
    DAT_006cc2f8 = *(int *)(iVar1 + 0xc) == *(int *)((int)DAT_006cc2f0 + 0xc);
    __wrap___cxa_guard_release(&DAT_006cc2fc);
  }
  if ((param_3 < 2) && (DAT_006cc2f8 != '\0')) goto LAB_002909b0;
  bVar3 = (byte)param_14;
  if (param_3 < 4) {
    iVar1 = FUN_0047de50(param_5,param_6);
    if (iVar1 == 0) {
      iVar1 = 0;
      uVar4 = CONCAT44(param_13,param_12);
    }
    else {
      iVar1 = 1;
      uVar4 = CONCAT44(param_13,param_12);
      if (2 < param_3) {
        iVar1 = 2;
        uVar4 = CONCAT44(param_13,param_12);
      }
    }
  }
  else if (param_11 == 0) {
LAB_00290816:
    if ((param_14 & 0xff) == 0) {
      uVar4 = FUN_0047e270(param_7 ^ param_5,param_8 ^ param_6);
      iVar1 = 3;
      bVar3 = 1;
    }
    else {
      iVar1 = 3;
      uVar4 = CONCAT44(param_13,param_12);
    }
  }
  else {
    if (param_11 != 1) {
      iVar1 = FUN_0047e20c();
      if (iVar1 != 0) {
        iVar1 = 0;
        uVar4 = CONCAT44(param_13,param_12);
        goto LAB_00290844;
      }
      iVar1 = FUN_0047e1a8();
      if ((iVar1 != 0) || (iVar1 = FUN_0047de50(param_5,param_6), iVar1 != 0)) goto LAB_00290816;
    }
    iVar1 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_00290844:
  iStack_2064 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_2060 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_205c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_2068 = 0;
  local_2058 = 0;
  local_206c = 0;
  local_2048 = 0;
  uStack_2044 = 0;
  local_2038 = 0;
  local_2040 = 0;
  local_203c = 0;
  local_2070 = &PTR_LAB_0027452c_1_00584664;
  iStack_2054 = iStack_2064;
  local_2050 = iStack_2060;
  local_204c = local_205c;
  iVar2 = FUN_00290b34(param_1,param_2,param_3,DAT_006cc2f8,iVar1,param_9,&local_2070);
  if (iVar2 != 0) {
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006cc2f8 == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar2 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040,&local_2034);
      if (iVar2 != 0) {
        FUN_00289fa0(param_1,param_3,iVar1,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
                     param_14 & 0xffffff00 | (uint)bVar3,param_15,&local_2034,param_10);
      }
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      if (local_30 != auStack_2030 && local_30 != (undefined1 *)0x0) {
        __wrap__ZdaPv();
      }
    }
    else {
      FUN_0047cf0c(param_1,local_2040,local_203c - local_2040);
    }
  }
  if (local_2040 != 0) {
    local_203c = local_2040;
    local_2070 = &PTR_LAB_0027452c_1_00584664;
    __wrap__ZdlPv();
  }
  local_2070 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_2050 != 0) {
    local_204c = local_2050;
    __wrap__ZdlPv();
  }
  if (local_205c != 0) {
    local_2058 = local_205c;
    __wrap__ZdlPv();
  }
  if (local_2068 != 0) {
    iStack_2064 = local_2068;
    __wrap__ZdlPv();
  }
LAB_002909b0:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 002d1ac4  FUN_002d1ac4  size=118

undefined * FUN_002d1ac4(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd468 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006cd468), iVar1 != 0))
  {
    FUN_002d1b74(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006cd6b0,"SceneCaptureCompleteEventData",8,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006cd468);
  }
  return &DAT_006cd6b0;
}


// ==== 002d1b74  FUN_002d1b74  size=204

void FUN_002d1b74(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbaec & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbaec), iVar2 != 0))
  {
    DAT_006cbae8 = 1;
    DAT_006cbad8 = &DAT_0058460c;
    DAT_006cbadc = "uint32_t";
    DAT_006cbae0 = 4;
    DAT_006cbae4 = 0x1153e85d;
    __wrap___cxa_guard_release(&DAT_006cbaec);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar2 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x20);
  puVar1[5] = 4;
  puVar1[7] = 0;
  puVar1[4] = "Result";
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "RequestId";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 8;
  param_1[2] = puVar1 + 8;
  puVar1[6] = &DAT_006cba38;
  puVar1[2] = &DAT_006cbad8;
  return;
}


// ==== 002d1d20  FUN_002d1d20  size=206

void FUN_002d1d20(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar2 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x20);
  puVar1[5] = 4;
  puVar1[7] = 0;
  puVar1[4] = &DAT_0009707b;
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "Param";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 8;
  param_1[2] = puVar1 + 8;
  puVar1[6] = &DAT_006cbb68;
  puVar1[2] = &DAT_006cbac0;
  return;
}


// ==== 002d1ed0  FUN_002d1ed0  size=206

void FUN_002d1ed0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbaec & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbaec), iVar2 != 0))
  {
    DAT_006cbae8 = 1;
    DAT_006cbad8 = &DAT_0058460c;
    DAT_006cbadc = "uint32_t";
    DAT_006cbae0 = 4;
    DAT_006cbae4 = 0x1153e85d;
    __wrap___cxa_guard_release(&DAT_006cbaec);
  }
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
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x20);
  puVar1[5] = 8;
  puVar1[7] = 0;
  puVar1[4] = "Flags2";
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "Flags";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 8;
  param_1[2] = puVar1 + 8;
  puVar1[6] = &DAT_006cbbe4;
  puVar1[2] = &DAT_006cbad8;
  return;
}


// ==== 002e1c04  FUN_002e1c04  size=330

undefined4 FUN_002e1c04(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined **local_58;
  undefined2 local_54;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  int local_40;
  undefined4 uStack_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1a;
  
  local_20 = 0;
  if (param_4 == 0) {
    local_28 = FUN_0047d14c(param_2,&local_20);
    local_24 = local_20;
  }
  else {
    local_28 = FUN_0047d228();
    local_24 = local_20;
  }
  local_20 = local_24;
  if (local_28 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",param_1);
    return 0;
  }
  iStack_4c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_48 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_50 = 0;
  local_58 = &PTR_LAB_001a3e04_1_0057e24c;
  local_40 = 0;
  local_54 = 0;
  local_30 = 0;
  local_2c = 0;
  local_1a = 1;
  uStack_3c = iStack_4c;
  local_38 = iStack_48;
  local_34 = local_44;
  iVar1 = FUN_001a3f2c(&local_58,0,&local_1a,2,1,1);
  if (iVar1 != 0) {
    local_2c = local_2c + 2;
  }
  piVar2 = (int *)FUN_002d2f58();
  iVar1 = FUN_001a3f2c(&local_58,local_2c,piVar2 + 3,4,1,(char)local_54 == '\0');
  if (iVar1 != 0) {
    local_2c = local_2c + 4;
    iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2,param_3,&local_58);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        uVar3 = FUN_0047d1b8(param_2,local_28,local_2c);
      }
      else {
        uVar3 = FUN_0047d294(param_2);
      }
      goto LAB_002e1d18;
    }
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                      "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i",param_1,local_20)
  ;
  if (param_4 == 0) {
    FUN_0047d1b8(param_2,local_28,local_2c);
  }
  else {
    FUN_0047d294(param_2);
  }
  uVar3 = 0;
LAB_002e1d18:
  local_58 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_38 != 0) {
    local_34 = local_38;
    __wrap__ZdlPv();
  }
  if (local_44 != 0) {
    local_40 = local_44;
    __wrap__ZdlPv();
  }
  if (local_50 != 0) {
    iStack_4c = local_50;
    __wrap__ZdlPv();
  }
  return uVar3;
}


// ==== 002e1da0  FUN_002e1da0  size=292

undefined4 FUN_002e1da0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_58;
  short local_52;
  undefined **local_50;
  undefined2 local_4c;
  int local_48;
  int iStack_44;
  int iStack_40;
  int local_3c;
  int local_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  piVar1 = (int *)FUN_002d2f58();
  iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_40 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  local_50 = &PTR_LAB_001a3e04_1_0057de34;
  local_38 = 0;
  local_4c = 1;
  local_28 = 0;
  local_24 = 0;
  local_52 = 0;
  uStack_34 = iStack_44;
  local_30 = iStack_40;
  local_2c = local_3c;
  local_20 = param_3;
  local_1c = param_4;
  iVar2 = FUN_001a3f2c(&local_50,0,&local_52,2,1,0);
  if (iVar2 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        param_1);
  }
  else {
    local_24 = local_24 + 2;
    if (local_52 == 1) {
      local_58 = 0;
      iVar2 = FUN_001a3f2c(&local_50,local_24,&local_58,4,1,(char)local_4c == '\0');
      if (iVar2 == 0) {
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",
                            param_1);
      }
      else {
        local_24 = local_24 + 4;
        if (piVar1[3] == local_58) {
          uVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,&local_50);
          goto LAB_002e1e8e;
        }
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",param_1);
      }
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_52,
                          param_1);
    }
  }
  uVar3 = 0;
LAB_002e1e8e:
  local_50 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_30 != 0) {
    local_2c = local_30;
    __wrap__ZdlPv();
  }
  if (local_3c != 0) {
    local_38 = local_3c;
    __wrap__ZdlPv();
  }
  if (local_48 != 0) {
    iStack_44 = local_48;
    __wrap__ZdlPv();
  }
  return uVar3;
}


// ==== 002e224c  FUN_002e224c  size=122

int FUN_002e224c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  iVar1 = FUN_002e2670();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(iVar1 + 0xc));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(param_1 + 0x18));
  uVar3 = *(undefined8 *)(param_2 + 0x34);
  uVar4 = *(undefined8 *)(param_2 + 0x3c);
  uVar5 = *(undefined8 *)(param_2 + 0x24);
  uVar6 = *(undefined8 *)(param_2 + 0x2c);
  uVar7 = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_1 + 0x48) = uVar7;
  *(undefined8 *)(param_1 + 0x34) = uVar3;
  *(undefined8 *)(param_1 + 0x3c) = uVar4;
  *(undefined8 *)(param_1 + 0x24) = uVar5;
  *(undefined8 *)(param_1 + 0x2c) = uVar6;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(param_1 + 0x50));
  *(undefined2 *)(param_1 + 0x5c) = *(undefined2 *)(param_2 + 0x5c);
  uVar2 = *(undefined4 *)(param_2 + 100);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)(param_1 + 100) = uVar2;
  return param_1;
}


// ==== 002e2670  FUN_002e2670  size=204

int * FUN_002e2670(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  basic_string *pbVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    iVar2 = param_2[1] - *param_2 >> 2;
    if (0x30c30c3 < (uint)(iVar2 * 0x3cf3cf3d)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar1 = __wrap__Znwj();
    *param_1 = iVar1;
    param_1[1] = iVar1;
    param_1[2] = iVar2 * 4 + iVar1;
    iVar5 = *param_2;
    iVar2 = param_2[1];
    if (iVar5 != iVar2) {
      iVar3 = 0;
      do {
        pbVar6 = (basic_string *)(iVar1 + iVar3);
        iVar4 = iVar5 + iVar3;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(pbVar6);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(pbVar6 + 0xc);
        uVar7 = *(undefined8 *)(iVar4 + 0x18);
        uVar8 = *(undefined8 *)(iVar4 + 0x20);
        uVar9 = *(undefined8 *)(iVar4 + 0x28);
        uVar10 = *(undefined8 *)(iVar4 + 0x30);
        uVar11 = *(undefined8 *)(iVar4 + 0x3c);
        *(undefined8 *)(pbVar6 + 0x34) = *(undefined8 *)(iVar4 + 0x34);
        *(undefined8 *)(pbVar6 + 0x3c) = uVar11;
        *(undefined8 *)(pbVar6 + 0x28) = uVar9;
        *(undefined8 *)(pbVar6 + 0x30) = uVar10;
        *(undefined8 *)(pbVar6 + 0x18) = uVar7;
        *(undefined8 *)(pbVar6 + 0x20) = uVar8;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(pbVar6 + 0x44);
        iVar3 = iVar3 + 0x54;
        *(undefined2 *)(pbVar6 + 0x50) = *(undefined2 *)(iVar4 + 0x50);
      } while (iVar2 - iVar5 != iVar3);
      iVar1 = iVar1 + iVar3;
    }
    param_1[1] = iVar1;
  }
  return param_1;
}


// ==== 002e27c0  FUN_002e27c0  size=244

undefined4 FUN_002e27c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined **local_58;
  undefined2 local_54;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  int local_40;
  undefined4 uStack_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_1c;
  
  local_1c = 0;
  if (param_4 == 0) {
    local_28 = FUN_0047d14c(param_2,&local_1c);
    local_24 = local_1c;
  }
  else {
    local_28 = FUN_0047d228();
    local_24 = local_1c;
  }
  local_1c = local_24;
  if (local_28 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",param_1);
    return 0;
  }
  iStack_4c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_48 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_50 = 0;
  local_58 = &PTR_LAB_001a3e04_1_0057e24c;
  local_40 = 0;
  local_54 = 0;
  local_30 = 0;
  local_2c = 0;
  uStack_3c = iStack_4c;
  local_38 = iStack_48;
  local_34 = local_44;
  iVar1 = FUN_002e2aec(&local_58,param_3);
  if (iVar1 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i",param_1,
                        local_1c);
    if (param_4 == 0) {
      FUN_0047d1b8(param_2,local_28,local_2c);
    }
    else {
      FUN_0047d294(param_2);
    }
    uVar2 = 0;
  }
  else if (param_4 == 0) {
    uVar2 = FUN_0047d1b8(param_2,local_28,local_2c);
  }
  else {
    uVar2 = FUN_0047d294(param_2);
  }
  local_58 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_38 != 0) {
    local_34 = local_38;
    __wrap__ZdlPv();
  }
  if (local_44 != 0) {
    local_40 = local_44;
    __wrap__ZdlPv();
  }
  if (local_50 != 0) {
    iStack_4c = local_50;
    __wrap__ZdlPv();
  }
  return uVar2;
}


// ==== 002e2908  FUN_002e2908  size=364

undefined4 FUN_002e2908(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_58;
  short local_52;
  undefined **local_50;
  undefined2 local_4c;
  int local_48;
  int iStack_44;
  int iStack_40;
  int local_3c;
  int local_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbaec & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006cbaec), iVar1 != 0))
  {
    DAT_006cbae8 = 1;
    DAT_006cbad8 = &DAT_0058460c;
    DAT_006cbadc = "uint32_t";
    DAT_006cbae0 = 4;
    DAT_006cbae4 = 0x1153e85d;
    __wrap___cxa_guard_release(&DAT_006cbaec);
  }
  iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_40 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = 0;
  local_24 = 0;
  local_48 = 0;
  local_50 = &PTR_LAB_001a3e04_1_0057de34;
  local_38 = 0;
  local_4c = 1;
  local_52 = 0;
  uStack_34 = iStack_44;
  local_30 = iStack_40;
  local_2c = local_3c;
  local_20 = param_3;
  local_1c = param_4;
  iVar1 = FUN_001a3f2c(&local_50,0,&local_52,2,1,0);
  if (iVar1 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        param_1);
  }
  else {
    local_24 = local_24 + 2;
    if (local_52 == 1) {
      local_58 = 0;
      iVar1 = FUN_001a3f2c(&local_50,local_24,&local_58,4,1,(char)local_4c == '\0');
      if (iVar1 == 0) {
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",
                            param_1);
      }
      else {
        local_24 = local_24 + 4;
        if (DAT_006cbae4 == local_58) {
          uVar2 = (**(code **)(DAT_006cbad8 + 0x14))(&DAT_006cbad8,param_2,&local_50);
          goto LAB_002e2a06;
        }
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",param_1);
      }
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_52,
                          param_1);
    }
  }
  uVar2 = 0;
LAB_002e2a06:
  local_50 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_30 != 0) {
    local_2c = local_30;
    __wrap__ZdlPv();
  }
  if (local_3c != 0) {
    local_38 = local_3c;
    __wrap__ZdlPv();
  }
  if (local_48 != 0) {
    iStack_44 = local_48;
    __wrap__ZdlPv();
  }
  return uVar2;
}


// ==== 002e2aec  FUN_002e2aec  size=180

undefined4 FUN_002e2aec(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 local_16;
  
  local_16 = 1;
  iVar2 = FUN_001a3f2c(param_1,*(undefined4 *)(param_1 + 0x2c),&local_16,2,1,
                       *(char *)(param_1 + 4) == '\0');
  if (iVar2 != 0) {
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 2;
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbaec & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbaec), iVar2 != 0))
  {
    DAT_006cbae8 = 1;
    DAT_006cbad8 = &DAT_0058460c;
    DAT_006cbadc = "uint32_t";
    DAT_006cbae0 = 4;
    DAT_006cbae4 = 0x1153e85d;
    __wrap___cxa_guard_release(&DAT_006cbaec);
  }
  iVar2 = FUN_001a3f2c(param_1,*(undefined4 *)(param_1 + 0x2c),&DAT_006cbae4,4,1,
                       *(char *)(param_1 + 4) == '\0');
  puVar1 = DAT_006cbad8;
  if (iVar2 == 0) {
    return 0;
  }
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 4;
  uVar3 = (**(code **)(puVar1 + 0x14))(&DAT_006cbad8,param_2,param_1);
  return uVar3;
}


// ==== 002e2bb0  FUN_002e2bb0  size=330

undefined4 FUN_002e2bb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined **local_58;
  undefined2 local_54;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  int local_40;
  undefined4 uStack_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1a;
  
  local_20 = 0;
  if (param_4 == 0) {
    local_28 = FUN_0047d14c(param_2,&local_20);
    local_24 = local_20;
  }
  else {
    local_28 = FUN_0047d228();
    local_24 = local_20;
  }
  local_20 = local_24;
  if (local_28 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",param_1);
    return 0;
  }
  iStack_4c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_48 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_50 = 0;
  local_58 = &PTR_LAB_001a3e04_1_0057e24c;
  local_40 = 0;
  local_54 = 0;
  local_30 = 0;
  local_2c = 0;
  local_1a = 1;
  uStack_3c = iStack_4c;
  local_38 = iStack_48;
  local_34 = local_44;
  iVar1 = FUN_001a3f2c(&local_58,0,&local_1a,2,1,1);
  if (iVar1 != 0) {
    local_2c = local_2c + 2;
  }
  piVar2 = (int *)FUN_002d3644();
  iVar1 = FUN_001a3f2c(&local_58,local_2c,piVar2 + 3,4,1,(char)local_54 == '\0');
  if (iVar1 != 0) {
    local_2c = local_2c + 4;
    iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2,param_3,&local_58);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        uVar3 = FUN_0047d1b8(param_2,local_28,local_2c);
      }
      else {
        uVar3 = FUN_0047d294(param_2);
      }
      goto LAB_002e2cc4;
    }
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                      "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i",param_1,local_20)
  ;
  if (param_4 == 0) {
    FUN_0047d1b8(param_2,local_28,local_2c);
  }
  else {
    FUN_0047d294(param_2);
  }
  uVar3 = 0;
LAB_002e2cc4:
  local_58 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_38 != 0) {
    local_34 = local_38;
    __wrap__ZdlPv();
  }
  if (local_44 != 0) {
    local_40 = local_44;
    __wrap__ZdlPv();
  }
  if (local_50 != 0) {
    iStack_4c = local_50;
    __wrap__ZdlPv();
  }
  return uVar3;
}


// ==== 002e2d4c  FUN_002e2d4c  size=292

undefined4 FUN_002e2d4c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_58;
  short local_52;
  undefined **local_50;
  undefined2 local_4c;
  int local_48;
  int iStack_44;
  int iStack_40;
  int local_3c;
  int local_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  piVar1 = (int *)FUN_002d3644();
  iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_40 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  local_50 = &PTR_LAB_001a3e04_1_0057de34;
  local_38 = 0;
  local_4c = 1;
  local_28 = 0;
  local_24 = 0;
  local_52 = 0;
  uStack_34 = iStack_44;
  local_30 = iStack_40;
  local_2c = local_3c;
  local_20 = param_3;
  local_1c = param_4;
  iVar2 = FUN_001a3f2c(&local_50,0,&local_52,2,1,0);
  if (iVar2 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        param_1);
  }
  else {
    local_24 = local_24 + 2;
    if (local_52 == 1) {
      local_58 = 0;
      iVar2 = FUN_001a3f2c(&local_50,local_24,&local_58,4,1,(char)local_4c == '\0');
      if (iVar2 == 0) {
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",
                            param_1);
      }
      else {
        local_24 = local_24 + 4;
        if (piVar1[3] == local_58) {
          uVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,&local_50);
          goto LAB_002e2e3a;
        }
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",param_1);
      }
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_52,
                          param_1);
    }
  }
  uVar3 = 0;
LAB_002e2e3a:
  local_50 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_30 != 0) {
    local_2c = local_30;
    __wrap__ZdlPv();
  }
  if (local_3c != 0) {
    local_38 = local_3c;
    __wrap__ZdlPv();
  }
  if (local_48 != 0) {
    iStack_44 = local_48;
    __wrap__ZdlPv();
  }
  return uVar3;
}


// ==== 002e2ed4  FUN_002e2ed4  size=146

undefined4 FUN_002e2ed4(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  piVar5 = param_1 + 1;
  piVar1 = (int *)*piVar5;
  if (piVar1 != (int *)0x0) {
    iVar2 = *param_2;
    piVar3 = piVar1;
    piVar6 = piVar5;
    do {
      piVar4 = piVar3;
      if (piVar3[4] < iVar2) {
        piVar4 = piVar3 + 1;
      }
      if (iVar2 <= piVar3[4]) {
        piVar6 = piVar3;
      }
      piVar3 = (int *)*piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
    if ((piVar6 != piVar5) && (piVar6[4] <= iVar2)) {
      piVar5 = (int *)piVar6[1];
      if ((int *)piVar6[1] == (int *)0x0) {
        piVar5 = piVar6 + 2;
        piVar3 = (int *)*piVar5;
        if ((int *)*piVar3 != piVar6) {
          do {
            iVar2 = *piVar5;
            piVar5 = (int *)(iVar2 + 8);
            piVar3 = (int *)*piVar5;
          } while (*piVar3 != iVar2);
        }
      }
      else {
        do {
          piVar3 = piVar5;
          piVar5 = (int *)*piVar3;
        } while ((int *)*piVar3 != (int *)0x0);
      }
      if ((int *)*param_1 == piVar6) {
        *param_1 = piVar3;
      }
      param_1[2] = param_1[2] + -1;
      FUN_001e8496(piVar1,piVar6);
      if ((*(byte *)(piVar6 + 5) & 1) != 0) {
        __wrap__ZdlPv(piVar6[7]);
      }
      __wrap__ZdlPv(piVar6);
      return 1;
    }
  }
  return 0;
}


// ==== 002e2f68  FUN_002e2f68  size=330

undefined4 FUN_002e2f68(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined **local_58;
  undefined2 local_54;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  int local_40;
  undefined4 uStack_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1a;
  
  local_20 = 0;
  if (param_4 == 0) {
    local_28 = FUN_0047d14c(param_2,&local_20);
    local_24 = local_20;
  }
  else {
    local_28 = FUN_0047d228();
    local_24 = local_20;
  }
  local_20 = local_24;
  if (local_28 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",param_1);
    return 0;
  }
  iStack_4c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_48 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_50 = 0;
  local_58 = &PTR_LAB_001a3e04_1_0057e24c;
  local_40 = 0;
  local_54 = 0;
  local_30 = 0;
  local_2c = 0;
  local_1a = 1;
  uStack_3c = iStack_4c;
  local_38 = iStack_48;
  local_34 = local_44;
  iVar1 = FUN_001a3f2c(&local_58,0,&local_1a,2,1,1);
  if (iVar1 != 0) {
    local_2c = local_2c + 2;
  }
  piVar2 = (int *)FUN_002d0ea8();
  iVar1 = FUN_001a3f2c(&local_58,local_2c,piVar2 + 3,4,1,(char)local_54 == '\0');
  if (iVar1 != 0) {
    local_2c = local_2c + 4;
    iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2,param_3,&local_58);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        uVar3 = FUN_0047d1b8(param_2,local_28,local_2c);
      }
      else {
        uVar3 = FUN_0047d294(param_2);
      }
      goto LAB_002e307c;
    }
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                      "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i",param_1,local_20)
  ;
  if (param_4 == 0) {
    FUN_0047d1b8(param_2,local_28,local_2c);
  }
  else {
    FUN_0047d294(param_2);
  }
  uVar3 = 0;
LAB_002e307c:
  local_58 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_38 != 0) {
    local_34 = local_38;
    __wrap__ZdlPv();
  }
  if (local_44 != 0) {
    local_40 = local_44;
    __wrap__ZdlPv();
  }
  if (local_50 != 0) {
    iStack_4c = local_50;
    __wrap__ZdlPv();
  }
  return uVar3;
}


// ==== 002e3104  FUN_002e3104  size=292

undefined4 FUN_002e3104(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_58;
  short local_52;
  undefined **local_50;
  undefined2 local_4c;
  int local_48;
  int iStack_44;
  int iStack_40;
  int local_3c;
  int local_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  piVar1 = (int *)FUN_002d0ea8();
  iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_40 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  local_50 = &PTR_LAB_001a3e04_1_0057de34;
  local_38 = 0;
  local_4c = 1;
  local_28 = 0;
  local_24 = 0;
  local_52 = 0;
  uStack_34 = iStack_44;
  local_30 = iStack_40;
  local_2c = local_3c;
  local_20 = param_3;
  local_1c = param_4;
  iVar2 = FUN_001a3f2c(&local_50,0,&local_52,2,1,0);
  if (iVar2 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        param_1);
  }
  else {
    local_24 = local_24 + 2;
    if (local_52 == 1) {
      local_58 = 0;
      iVar2 = FUN_001a3f2c(&local_50,local_24,&local_58,4,1,(char)local_4c == '\0');
      if (iVar2 == 0) {
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",
                            param_1);
      }
      else {
        local_24 = local_24 + 4;
        if (piVar1[3] == local_58) {
          uVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,&local_50);
          goto LAB_002e31f2;
        }
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",param_1);
      }
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_52,
                          param_1);
    }
  }
  uVar3 = 0;
LAB_002e31f2:
  local_50 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_30 != 0) {
    local_2c = local_30;
    __wrap__ZdlPv();
  }
  if (local_3c != 0) {
    local_38 = local_3c;
    __wrap__ZdlPv();
  }
  if (local_48 != 0) {
    iStack_44 = local_48;
    __wrap__ZdlPv();
  }
  return uVar3;
}


// ==== 002e328c  FUN_002e328c  size=142

undefined4 FUN_002e328c(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  void *__s2;
  int *piVar5;
  byte *__s1;
  uint uVar6;
  
  piVar5 = *(int **)(param_1 + 4);
  if (piVar5 != (int *)0x0) {
    uVar6 = *(uint *)(param_2 + 4);
    __s1 = *(byte **)(param_2 + 8);
    if ((*param_2 & 1) == 0) {
      __s1 = param_2 + 1;
      uVar6 = (uint)(*param_2 >> 1);
    }
    do {
      bVar1 = *(byte *)(piVar5 + 4);
      uVar4 = piVar5[5];
      if ((bVar1 & 1) == 0) {
        uVar4 = (uint)(bVar1 >> 1);
      }
      uVar3 = uVar6;
      if (uVar4 < uVar6) {
        uVar3 = uVar4;
      }
      if (uVar3 == 0) {
        if (uVar6 < uVar4) goto LAB_002e32b4;
LAB_002e3306:
        if (uVar6 <= uVar4) {
          return 1;
        }
LAB_002e32b2:
        piVar5 = piVar5 + 1;
      }
      else {
        __s2 = (void *)piVar5[6];
        if ((bVar1 & 1) == 0) {
          __s2 = (void *)((int)piVar5 + 0x11);
        }
        iVar2 = memcmp(__s1,__s2,uVar3);
        if (iVar2 == 0) {
          if (uVar4 <= uVar6) goto LAB_002e32f8;
        }
        else if (-1 < iVar2) {
LAB_002e32f8:
          uVar3 = memcmp(__s2,__s1,uVar3);
          if (uVar3 == 0) goto LAB_002e3306;
          if (uVar3 < 0x80000000) {
            return 1;
          }
          goto LAB_002e32b2;
        }
      }
LAB_002e32b4:
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
  }
  return 0;
}


// ==== 0031f6ac  FUN_0031f6ac  size=12

void FUN_0031f6ac(int param_1)

{
  FUN_002666b0(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0xb4));
  return;
}


// ==== 0031f6b8  FUN_0031f6b8  size=12

void FUN_0031f6b8(int param_1)

{
  FUN_002666b0(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0xb8));
  return;
}


// ==== 0031f6c4  FUN_0031f6c4  size=34

void FUN_0031f6c4(int param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined4 *)__wrap__Znwj(0x10);
  uVar2 = *(undefined8 *)(param_1 + 4);
  puVar1[3] = *(undefined4 *)(param_1 + 0xc);
  *(undefined8 *)(puVar1 + 1) = uVar2;
  *puVar1 = &PTR_FUN_0019220e_1_00587fa0;
  return;
}


// ==== 0031f708  FUN_0031f708  size=32

int FUN_0031f708(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "NSt6__ndk16__bindIM11LoadingViewFvhffEJPS1_RKNS_12placeholders4__phILi1EEERKNS6_ILi2EEERKNS6_ILi3EEEEEE"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "NSt6__ndk16__bindIM11LoadingViewFvhffEJPS1_RKNS_12placeholders4__phILi1EEERKNS6_ILi2EEERKNS6_ILi3EEEEEE"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 0031f738  FUN_0031f738  size=34

int FUN_0031f738(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "NSt6__ndk110shared_ptrI11LayerImage2E27__shared_ptr_default_deleteIS1_S1_EE") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),
                     "NSt6__ndk110shared_ptrI11LayerImage2E27__shared_ptr_default_deleteIS1_S1_EE"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0xc;
}


// ==== 0031f760  FUN_0031f760  size=252

undefined4 *
FUN_0031f760(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 *param_11,undefined4 *param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 *param_16)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  int *local_30;
  uint local_2c [3];
  
  local_30 = (int *)*param_16;
  *param_16 = 0;
  local_2c[2] = 0x3f67e7e8;
  local_2c[1] = 0x3ec8c8c9;
  local_2c[0] = 0x3d989899;
  FUN_0031ac50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               local_2c,&local_30);
  piVar1 = local_30;
  bVar4 = local_30 != (int *)0x0;
  local_30 = (int *)0x0;
  if (bVar4) {
    (**(code **)(*piVar1 + 4))();
  }
  param_1[0xb] = &PTR_FUN_0031fc88_1_00588114;
  param_1[7] = &PTR_FUN_002bea08_1_005880c0;
  param_1[8] = &PTR_FUN_0031fb9c_1_005880e8;
  *param_1 = &PTR_FUN_0031f9d4_1_00588014;
  param_1[4] = &PTR_FUN_0031fab8_1_00588084;
  uVar3 = *param_11;
  *param_11 = 0;
  param_1[0x6e] = uVar3;
  uVar3 = __wrap__Znwj(0x118);
  FUN_001cd554(local_2c,param_4,"ResizeHandle");
  FUN_003cc488(uVar3,local_2c);
  param_1[0x6f] = uVar3;
  if ((local_2c[0] & 1) != 0) {
    __wrap__ZdlPv(local_2c[2]);
  }
  uVar3 = *param_12;
  uVar2 = param_12[1];
  param_1[0x74] = param_15;
  param_1[0x70] = uVar3;
  param_1[0x71] = uVar2;
  param_1[0x72] = param_13;
  param_1[0x73] = param_14;
  FUN_0031ca82(param_1,0x3f800000);
  return param_1;
}


// ==== 0031f8e0  FUN_0031f8e0  size=6

undefined4 FUN_0031f8e0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1b8);
}


// ==== 0031f8e6  FUN_0031f8e6  size=6

undefined4 FUN_0031f8e6(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1bc);
}


// ==== 0031f8ec  FUN_0031f8ec  size=6

int FUN_0031f8ec(int param_1)

{
  return param_1 + 0x1c0;
}


