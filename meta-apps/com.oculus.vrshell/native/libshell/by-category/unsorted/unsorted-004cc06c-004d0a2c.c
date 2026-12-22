// unsorted part 68 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004cc06c  FUN_004cc06c  [none]
//   004cc0a0  FUN_004cc0a0  [none]
//   004cc0b8  FUN_004cc0b8  [none]
//   004cc224  FUN_004cc224  [none]
//   004cc23c  FUN_004cc23c  [none]
//   004cc26a  FUN_004cc26a  [none]
//   004cca30  FUN_004cca30  [none]
//   004cd210  FUN_004cd210  [none]
//   004cd290  FUN_004cd290  [none]
//   004cd2d6  FUN_004cd2d6  [none]
//   004cd368  FUN_004cd368  [none]
//   004cd888  FUN_004cd888  [none]
//   004cd89e  FUN_004cd89e  [none]
//   004cd8c0  FUN_004cd8c0  [none]
//   004cdb0a  FUN_004cdb0a  [none]
//   004cdb7c  FUN_004cdb7c  [none]
//   004cdd46  FUN_004cdd46  [none]
//   004cdd80  FUN_004cdd80  [none]
//   004cdd90  FUN_004cdd90  [none]
//   004cddc2  FUN_004cddc2  [none]
//   004cdde8  FUN_004cdde8  [none]
//   004cde40  FUN_004cde40  [none]
//   004cdede  FUN_004cdede  [none]
//   004cdf04  FUN_004cdf04  [none]
//   004ce300  FUN_004ce300  [none]
//   004ce680  FUN_004ce680  [none]
//   004ce804  FUN_004ce804  [none]
//   004ce8c8  FUN_004ce8c8  [none]
//   004ceac4  _INIT_225  [symbol]
//   004ceb34  FUN_004ceb34  [none]
//   004ceb64  FUN_004ceb64  [none]
//   004cec20  FUN_004cec20  [none]
//   004d07b8  FUN_004d07b8  [none]
//   004d0a2c  FUN_004d0a2c  [none]

// ==== 004cc06c  FUN_004cc06c  size=52

void FUN_004cc06c(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = *(int *)(param_1 + 0x1c);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x20);
    }
    FUN_002691ea(*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 4),iVar1);
    uVar2 = FUN_004cc04e(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4),
                         *(undefined4 *)(param_1 + 0x24));
    *(undefined8 *)(param_1 + 0x10) = uVar2;
  }
  return;
}


// ==== 004cc0a0  FUN_004cc0a0  size=6

undefined8 FUN_004cc0a0(int param_1)

{
  return *(undefined8 *)(param_1 + 0x10);
}


// ==== 004cc0b8  FUN_004cc0b8  size=266

int * FUN_004cc0b8(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  *param_1 = 0;
  param_1[1] = (int)param_2;
  iVar1 = (**(code **)(*param_2 + 0x18))(param_2,"android/view/Surface");
  iVar2 = (**(code **)(*param_2 + 0x3c))(param_2);
  if (iVar2 != 0) {
    (**(code **)(*param_2 + 0x40))(param_2);
    (**(code **)(*param_2 + 0x44))(param_2);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(param_2,iVar2);
  }
  if (iVar1 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1c2,"foundClass");
  }
  iVar2 = (**(code **)(*param_2 + 0x84))
                    (param_2,iVar1,"<init>","(Landroid/graphics/SurfaceTexture;)V");
  iVar3 = (**(code **)(*param_2 + 0x3c))(param_2);
  if (iVar3 == 0) {
    if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                   "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
    }
    uVar4 = FUN_0026cd08(param_2,iVar1,iVar2,param_3);
    iVar2 = (**(code **)(*param_2 + 0x54))(param_2,uVar4);
    *param_1 = iVar2;
    if (iVar2 != 0) {
      (**(code **)(*param_2 + 0x5c))(param_2,uVar4);
      (**(code **)(*param_2 + 0x5c))(param_2,iVar1);
      return param_1;
    }
    FUN_004fdb80("arvr/apps/SystemShell/Common/AndroidSurfaceTexture/cpp/SurfaceTextureSurface.cpp",
                 "%s:%d: Invariant failure (%s).SurfaceTextureSurface. Check caller.",
                 "arvr/apps/SystemShell/Common/AndroidSurfaceTexture/cpp/SurfaceTextureSurface.cpp",
                 0x14,"javaObject != 0");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  (**(code **)(*param_2 + 0x40))(param_2);
  (**(code **)(*param_2 + 0x44))(param_2);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(param_2,iVar3);
}


// ==== 004cc224  FUN_004cc224  size=20

int * FUN_004cc224(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)param_1[1] + 0x58))();
  }
  return param_1;
}


// ==== 004cc23c  FUN_004cc23c  size=46

void FUN_004cc23c(undefined4 param_1,int param_2)

{
  undefined1 auStack_3c [44];
  
  if (param_2 != 0) {
    FUN_004cdde8(auStack_3c);
    FUN_004cc26a(param_1,auStack_3c,0);
    return;
  }
  FUN_004cc26a(param_1,0,0);
  return;
}


// ==== 004cc26a  FUN_004cc26a  size=1980

void * FUN_004cc26a(undefined4 param_1,undefined8 *param_2,undefined4 param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  longlong lVar19;
  undefined8 uVar20;
  int local_144;
  uint local_13c;
  uint local_138 [3];
  uint local_12c;
  uint local_128;
  uint local_124;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  code *local_108;
  undefined4 local_104;
  undefined4 uStack_100;
  undefined8 local_fc;
  undefined4 local_f4;
  int local_f0;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  int local_d8;
  int local_d4;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  int iStack_ac;
  uint local_a8;
  int iStack_a4;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  uint local_30;
  uint uStack_2c;
  
  local_fc = 0;
  if (param_2 == (undefined8 *)0x0) {
    FUN_004cde40(&local_120);
  }
  else {
    local_120 = *param_2;
    uStack_118 = param_2[1];
    local_fc = *(undefined8 *)((int)param_2 + 0x24);
    local_110 = param_2[2];
    local_108 = (code *)param_2[3];
    local_104 = (undefined4)*(undefined8 *)((int)param_2 + 0x1c);
    uStack_100 = (undefined4)((ulonglong)*(undefined8 *)((int)param_2 + 0x1c) >> 0x20);
  }
  local_f4 = param_3;
  iVar6 = FUN_004cdd80(&local_120,param_1,5);
  if (iVar6 == 0) {
    return (void *)0x0;
  }
  local_f0 = iVar6;
  iVar7 = FUN_004cdd90(&local_120,iVar6,0,0,2);
  if (iVar7 == 0) {
    lVar19 = FUN_004cddc2(&local_120,iVar6);
    uVar14 = (uint)((ulonglong)lVar19 >> 0x20);
    lVar1 = 0xffff;
    if (uVar14 == 0 && (0xfffe < (uint)lVar19) <= uVar14) {
      lVar1 = lVar19;
    }
    uVar14 = (uint)((ulonglong)lVar1 >> 0x20);
    pvVar8 = malloc(0x404);
    if (pvVar8 != (void *)0x0) {
      lVar2 = 4;
      do {
        uVar17 = (uint)((ulonglong)lVar2 >> 0x20);
        if (uVar14 < uVar17 || uVar17 - uVar14 < (uint)((uint)lVar1 <= (uint)lVar2)) {
LAB_004cc5d2:
          free(pvVar8);
          break;
        }
        lVar3 = lVar2 + 0x400;
        uVar17 = (uint)((ulonglong)lVar3 >> 0x20);
        lVar2 = lVar2 + 0x400;
        if (uVar14 <= uVar17 && (uint)((uint)lVar3 <= (uint)lVar1) <= uVar14 - uVar17) {
          lVar2 = lVar1;
        }
        uVar17 = (uint)((ulonglong)lVar2 >> 0x20);
        uVar16 = 0x404;
        if (uVar17 == 0 && (0x403 < (uint)lVar2) <= uVar17) {
          uVar16 = (uint)lVar2;
        }
        uVar17 = (uint)(lVar19 - lVar2);
        iVar15 = (int)((ulonglong)(lVar19 - lVar2) >> 0x20);
        iVar7 = FUN_004cdd90(&local_120,iVar6,uVar17,iVar15,0);
        if (iVar7 != 0) goto LAB_004cc5d2;
        uVar9 = (*local_120._4_4_)(local_104,iVar6,pvVar8,uVar16);
        if (uVar9 != uVar16) goto LAB_004cc5d2;
        if (3 < (int)uVar16) {
          uVar16 = uVar16 - 4;
          do {
            if ((*(char *)((int)pvVar8 + uVar16) == 'P') &&
               (uVar9 = (int)pvVar8 + uVar16, *(char *)(uVar9 + 1) == 'K')) {
              bVar18 = *(char *)(uVar9 + 2) == '\x06';
              if (bVar18) {
                uVar9 = (uint)*(byte *)(uVar9 + 3);
              }
              if (bVar18 && uVar9 == 7) {
                iVar15 = iVar15 + ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar17,uVar16);
                if (uVar17 + uVar16 != 0 || iVar15 != 0) {
                  free(pvVar8);
                  iVar7 = FUN_004cdd90(&local_120,iVar6,uVar17 + uVar16,iVar15,0);
                  if ((((iVar7 != 0) ||
                       (iVar7 = FUN_004cdb0a(&local_120,iVar6,local_138), iVar7 != 0)) ||
                      (iVar7 = FUN_004cdb0a(&local_120,iVar6,local_138),
                      iVar7 != 0 || local_138[0] != 0)) ||
                     (iVar7 = FUN_004cdb7c(&local_120,iVar6,&local_30), iVar7 != 0))
                  goto LAB_004cc5d8;
                  uVar9 = FUN_004cdb0a(&local_120,iVar6,local_138);
                  uVar16 = uStack_2c;
                  uVar17 = local_30;
                  uVar14 = uVar9;
                  if (uVar9 == 0) {
                    uVar14 = local_138[0];
                  }
                  if (uVar9 != 0 || uVar14 != 1) goto LAB_004cc5d8;
                  local_13c = local_30;
                  iVar7 = FUN_004cdd90(&local_120,iVar6,local_30,uStack_2c,0);
                  if (iVar7 != 0) goto LAB_004cc5d8;
                  uVar20 = FUN_004cdb0a(&local_120,iVar6,local_138);
                  bVar18 = (int)uVar20 != 0;
                  if (!bVar18) {
                    uVar20 = CONCAT44(0x6064b50,local_138[0]);
                  }
                  if ((bVar18 || (int)uVar20 != (int)((ulonglong)uVar20 >> 0x20)) ||
                     (uVar17 == 0 && uVar16 == 0)) goto LAB_004cc5d8;
                  local_38 = 1;
                  iVar7 = FUN_004cdd90(&local_120,local_f0,uVar17,uVar16,0);
                  iVar15 = FUN_004cdb0a(&local_120,local_f0,&local_124);
                  iVar10 = FUN_004cdb7c(&local_120,local_f0,local_138);
                  iVar6 = local_f0;
                  local_144 = 0;
                  if (iVar10 != 0 || (iVar15 != 0 || iVar7 != 0)) {
                    local_144 = -1;
                  }
                  iVar7 = (*local_120._4_4_)(local_104,local_f0,&local_30,1);
                  if ((iVar7 == 1) || (iVar7 = (*local_108)(local_104,iVar6), iVar7 == 0)) {
                    iVar7 = (*local_120._4_4_)(local_104,iVar6,&local_30,1);
                    if ((iVar7 != 1) && (iVar6 = (*local_108)(local_104,iVar6), iVar6 != 0))
                    goto LAB_004cc4f2;
                  }
                  else {
LAB_004cc4f2:
                    local_144 = -1;
                  }
                  iVar6 = local_f0;
                  iVar7 = (*local_120._4_4_)(local_104,local_f0,&local_30,1);
                  if ((iVar7 == 1) || (iVar7 = (*local_108)(local_104,iVar6), iVar7 == 0)) {
                    iVar7 = (*local_120._4_4_)(local_104,iVar6,&local_30,1);
                    if ((iVar7 != 1) && (iVar6 = (*local_108)(local_104,iVar6), iVar6 != 0))
                    goto LAB_004cc52e;
                  }
                  else {
LAB_004cc52e:
                    local_144 = -1;
                  }
                  iVar6 = FUN_004cdb0a(&local_120,local_f0,&local_128);
                  iVar7 = FUN_004cdb0a(&local_120,local_f0,&local_12c);
                  iVar15 = FUN_004cdb7c(&local_120,local_f0,&local_e8);
                  iVar10 = FUN_004cdb7c(&local_120,local_f0,&local_30);
                  uVar5 = uStack_2c;
                  uVar4 = local_30;
                  uVar13 = local_e4;
                  uVar9 = local_e8;
                  uVar17 = local_128;
                  uVar14 = local_12c;
                  iVar11 = FUN_004cdb7c(&local_120,local_f0,&local_b0);
                  iVar12 = FUN_004cdb7c(&local_120,local_f0,&local_a8);
                  local_e0 = 0;
                  if (((iVar6 != 0 || iVar7 != 0) || iVar15 != 0) || iVar10 != 0) {
                    local_144 = -1;
                  }
                  if (uVar17 != 0 || uVar14 != 0) {
                    local_144 = -0x67;
                  }
                  if (uVar5 != uVar13 || uVar9 != uVar4) {
                    local_144 = -0x67;
                  }
                  if (iVar12 != 0 || iVar11 != 0) {
                    local_144 = -1;
                  }
                  goto LAB_004cc990;
                }
                break;
              }
            }
            bVar18 = 0 < (int)uVar16;
            uVar16 = uVar16 - 1;
          } while (bVar18);
        }
      } while( true );
    }
  }
LAB_004cc5d8:
  iVar6 = local_f0;
  iVar7 = FUN_004cdd90(&local_120,local_f0,0,0,2);
  if (iVar7 == 0) {
    lVar19 = FUN_004cddc2(&local_120,iVar6);
    uVar14 = (uint)((ulonglong)lVar19 >> 0x20);
    lVar1 = 0xffff;
    if (uVar14 == 0 && (0xfffe < (uint)lVar19) <= uVar14) {
      lVar1 = lVar19;
    }
    uVar14 = (uint)((ulonglong)lVar1 >> 0x20);
    pvVar8 = malloc(0x404);
    if (pvVar8 != (void *)0x0) {
      lVar2 = 4;
      do {
        uVar17 = (uint)((ulonglong)lVar2 >> 0x20);
        if (uVar14 < uVar17 || uVar17 - uVar14 < (uint)((uint)lVar1 <= (uint)lVar2)) {
LAB_004cc706:
          free(pvVar8);
          local_13c = 0;
          iVar6 = -1;
          uVar16 = 0;
          goto LAB_004cc728;
        }
        lVar3 = lVar2 + 0x400;
        uVar17 = (uint)((ulonglong)lVar3 >> 0x20);
        lVar2 = lVar2 + 0x400;
        if (uVar14 <= uVar17 && (uint)((uint)lVar3 <= (uint)lVar1) <= uVar14 - uVar17) {
          lVar2 = lVar1;
        }
        uVar17 = (uint)((ulonglong)lVar2 >> 0x20);
        uVar16 = 0x404;
        if (uVar17 == 0 && (0x403 < (uint)lVar2) <= uVar17) {
          uVar16 = (uint)lVar2;
        }
        uVar17 = (uint)(lVar19 - lVar2);
        iVar15 = (int)((ulonglong)(lVar19 - lVar2) >> 0x20);
        iVar7 = FUN_004cdd90(&local_120,iVar6,uVar17,iVar15,0);
        if (iVar7 != 0) goto LAB_004cc706;
        uVar9 = (*local_120._4_4_)(local_104,iVar6,pvVar8,uVar16);
        if (uVar9 != uVar16) goto LAB_004cc706;
        if (3 < (int)uVar16) {
          uVar16 = uVar16 - 4;
          do {
            if ((*(char *)((int)pvVar8 + uVar16) == 'P') &&
               (uVar9 = (int)pvVar8 + uVar16, *(char *)(uVar9 + 1) == 'K')) {
              bVar18 = *(char *)(uVar9 + 2) == '\x05';
              if (bVar18) {
                uVar9 = (uint)*(byte *)(uVar9 + 3);
              }
              if (bVar18 && uVar9 == 6) {
                local_13c = uVar17 + uVar16;
                uVar16 = iVar15 + ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar17,uVar16);
                if (local_13c != 0 || uVar16 != 0) {
                  free(pvVar8);
                  iVar6 = 0;
                  goto LAB_004cc728;
                }
                break;
              }
            }
            bVar18 = 0 < (int)uVar16;
            uVar16 = uVar16 - 1;
          } while (bVar18);
        }
      } while( true );
    }
    iVar6 = -1;
    local_13c = 0;
    uVar16 = 0;
  }
  else {
    local_13c = 0;
    uVar16 = 0;
    iVar6 = -1;
  }
LAB_004cc728:
  local_38 = 0;
  iVar15 = FUN_004cdd90(&local_120,local_f0,local_13c,uVar16,0);
  iVar10 = FUN_004cdb0a(&local_120,local_f0,&local_124);
  iVar7 = local_f0;
  local_144 = -1;
  if (iVar10 == 0 && iVar15 == 0) {
    local_144 = iVar6;
  }
  iVar6 = (*local_120._4_4_)(local_104,local_f0,&local_30,1);
  if (iVar6 == 1) {
    uVar14 = local_30 & 0xff;
LAB_004cc77c:
    iVar6 = (*local_120._4_4_)(local_104,iVar7,&local_30,1);
    if (iVar6 == 1) {
      uVar17 = local_30 & 0xff;
    }
    else {
      iVar6 = (*local_108)(local_104,iVar7);
      uVar17 = uVar14;
      if (iVar6 != 0) {
        local_144 = -1;
        uVar14 = 0;
        goto LAB_004cc7ae;
      }
    }
    uVar14 = uVar14 | uVar17 << 8;
  }
  else {
    iVar6 = (*local_108)(local_104,iVar7);
    uVar14 = 0;
    if (iVar6 == 0) goto LAB_004cc77c;
    local_144 = -1;
  }
LAB_004cc7ae:
  iVar6 = local_f0;
  local_128 = uVar14;
  iVar7 = (*local_120._4_4_)(local_104,local_f0,&local_30,1);
  if (iVar7 == 1) {
    uVar17 = local_30 & 0xff;
LAB_004cc7dc:
    iVar7 = (*local_120._4_4_)(local_104,iVar6,&local_30,1);
    if (iVar7 == 1) {
      uVar9 = local_30 & 0xff;
    }
    else {
      iVar6 = (*local_108)(local_104,iVar6);
      uVar9 = uVar17;
      if (iVar6 != 0) {
        local_144 = -1;
        uVar17 = 0;
        goto LAB_004cc80c;
      }
    }
    uVar17 = uVar17 | uVar9 << 8;
  }
  else {
    iVar7 = (*local_108)(local_104,iVar6);
    uVar17 = 0;
    if (iVar7 == 0) goto LAB_004cc7dc;
    local_144 = -1;
  }
LAB_004cc80c:
  iVar6 = local_f0;
  local_12c = uVar17;
  iVar7 = (*local_120._4_4_)(local_104,local_f0,&local_30,1);
  if (iVar7 == 1) {
    uVar9 = local_30 & 0xff;
LAB_004cc838:
    iVar7 = (*local_120._4_4_)(local_104,iVar6,&local_30,1);
    if (iVar7 == 1) {
      uVar13 = local_30 & 0xff;
    }
    else {
      iVar6 = (*local_108)(local_104,iVar6);
      uVar13 = uVar9;
      if (iVar6 != 0) {
        local_144 = -1;
        uVar9 = 0;
        goto LAB_004cc868;
      }
    }
    uVar9 = uVar9 | uVar13 << 8;
  }
  else {
    iVar7 = (*local_108)(local_104,iVar6);
    uVar9 = 0;
    if (iVar7 == 0) goto LAB_004cc838;
    local_144 = -1;
  }
LAB_004cc868:
  iVar6 = local_f0;
  local_e4 = 0;
  local_e8 = uVar9;
  iVar7 = (*local_120._4_4_)(local_104,local_f0,&local_30,1);
  if (iVar7 == 1) {
    uVar9 = local_30 & 0xff;
LAB_004cc8a2:
    iVar7 = (*local_120._4_4_)(local_104,iVar6,&local_30,1);
    if (iVar7 == 1) {
      uVar13 = local_30 & 0xff;
    }
    else {
      iVar6 = (*local_108)(local_104,iVar6);
      uVar13 = uVar9;
      if (iVar6 != 0) {
        local_144 = -1;
        uVar9 = 0;
        goto LAB_004cc8d6;
      }
    }
    uVar9 = uVar9 | uVar13 << 8;
  }
  else {
    iVar7 = (*local_108)(local_104,iVar6);
    uVar9 = 0;
    if (iVar7 == 0) goto LAB_004cc8a2;
    local_144 = -1;
  }
LAB_004cc8d6:
  uVar4 = local_e4;
  uVar13 = local_e8;
  uStack_2c = 0;
  local_124 = uVar9;
  local_30 = uVar9;
  iVar7 = FUN_004cdb0a(&local_120,local_f0,&local_124);
  local_b0 = local_124;
  iStack_ac = 0;
  iVar15 = FUN_004cdb0a(&local_120,local_f0,&local_124);
  iVar6 = local_f0;
  local_a8 = local_124;
  iStack_a4 = 0;
  if (uVar13 != uVar9 || uVar4 != 0) {
    local_144 = -0x67;
  }
  if (uVar14 != 0 || uVar17 != 0) {
    local_144 = -0x67;
  }
  if (iVar15 != 0 || iVar7 != 0) {
    local_144 = -1;
  }
  iVar7 = (*local_120._4_4_)(local_104,local_f0,local_138,1);
  if (iVar7 == 1) {
    uVar14 = local_138[0] & 0xff;
LAB_004cc95e:
    iVar7 = (*local_120._4_4_)(local_104,iVar6,local_138,1);
    if (iVar7 == 1) {
      uVar17 = local_138[0] & 0xff;
    }
    else {
      iVar6 = (*local_108)(local_104,iVar6);
      uVar17 = uVar14;
      if (iVar6 != 0) goto LAB_004cc982;
    }
    local_e0 = uVar14 | uVar17 << 8;
  }
  else {
    iVar7 = (*local_108)(local_104,iVar6);
    if (iVar7 == 0) {
      uVar14 = 0;
      goto LAB_004cc95e;
    }
LAB_004cc982:
    local_e0 = 0;
    local_144 = -1;
  }
LAB_004cc990:
  uVar17 = local_a8 + local_b0;
  uVar14 = iStack_ac + iStack_a4 + (uint)CARRY4(local_a8,local_b0);
  if ((local_144 == 0) && (uVar14 < uVar16 || uVar16 - uVar14 < (uint)(uVar17 <= local_13c))) {
    local_d8 = local_13c - uVar17;
    local_d4 = (uVar16 - uVar14) - (uint)(local_13c < uVar17);
    local_b8 = local_13c;
    local_40 = 0;
    uStack_3c = 0;
    local_b4 = uVar16;
    pvVar8 = malloc(0xf0);
    if (pvVar8 == (void *)0x0) {
      return (void *)0x0;
    }
    memcpy(pvVar8,&local_120,0xf0);
    *(undefined4 *)((int)pvVar8 + 0x58) = *(undefined4 *)((int)pvVar8 + 0x78);
    *(undefined4 *)((int)pvVar8 + 0x5c) = *(undefined4 *)((int)pvVar8 + 0x7c);
    *(undefined4 *)((int)pvVar8 + 0x50) = 0;
    *(undefined4 *)((int)pvVar8 + 0x54) = 0;
    iVar6 = FUN_004cca30(pvVar8,(int)pvVar8 + 0x80,(int)pvVar8 + 0xd8,0,0,0,0,0,0);
    *(uint *)((int)pvVar8 + 0x60) = (uint)(iVar6 == 0);
    *(undefined4 *)((int)pvVar8 + 100) = 0;
    return pvVar8;
  }
  (*local_110._4_4_)(local_104,local_f0);
  return (void *)0x0;
}


// ==== 004cca30  FUN_004cca30  size=1970

/* WARNING: Type propagation algorithm not settling */

int FUN_004cca30(int param_1,void *param_2,uint *param_3,int param_4,uint param_5,int param_6,
                uint param_7,int param_8,uint param_9)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  ulonglong in_d22;
  undefined8 in_d23;
  byte local_94 [4];
  uint local_90;
  int local_8c;
  uint local_88;
  uint uStack_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  undefined1 auStack_6c [4];
  uint local_68;
  int iStack_64;
  uint local_60;
  int local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  undefined1 auStack_44 [4];
  undefined8 local_40;
  undefined8 uStack_38;
  int local_30;
  int local_2c;
  
  if (param_1 == 0) {
    return -0x66;
  }
  iVar4 = FUN_004cdd90(param_1,*(undefined4 *)(param_1 + 0x30),
                       *(uint *)(param_1 + 0x58) + *(uint *)(param_1 + 0x48),
                       *(int *)(param_1 + 0x4c) + *(int *)(param_1 + 0x5c) +
                       (uint)CARRY4(*(uint *)(param_1 + 0x58),*(uint *)(param_1 + 0x48)),0);
  if ((iVar4 == 0) &&
     (iVar4 = FUN_004cdb0a(param_1,*(undefined4 *)(param_1 + 0x30),&local_8c), iVar4 == 0)) {
    iVar4 = 0;
    if (local_8c != 0x2014b50) {
      iVar4 = -0x67;
    }
  }
  else {
    iVar4 = -1;
  }
  uVar11 = *(undefined4 *)(param_1 + 0x30);
  iVar5 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),uVar11,&local_80,1);
  if (iVar5 == 1) {
    uVar12 = local_80 & 0xff;
LAB_004ccaa6:
    iVar5 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),uVar11,&local_80,1);
    if (iVar5 == 1) {
      uVar13 = local_80 & 0xff;
    }
    else {
      iVar5 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),uVar11);
      uVar13 = uVar12;
      if (iVar5 != 0) {
        iVar4 = -1;
        uVar12 = 0;
        goto LAB_004ccad6;
      }
    }
    uVar12 = uVar12 | uVar13 << 8;
  }
  else {
    iVar5 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),uVar11);
    uVar12 = 0;
    if (iVar5 == 0) goto LAB_004ccaa6;
    iVar4 = -1;
  }
LAB_004ccad6:
  uVar11 = *(undefined4 *)(param_1 + 0x30);
  local_80 = uVar12;
  iVar5 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),uVar11,&local_88,1);
  if (iVar5 == 1) {
    uVar12 = local_88 & 0xff;
LAB_004ccb02:
    iVar5 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),uVar11,&local_88,1);
    if (iVar5 == 1) {
      uVar13 = local_88 & 0xff;
    }
    else {
      iVar5 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),uVar11);
      uVar13 = uVar12;
      if (iVar5 != 0) {
        iVar4 = -1;
        uVar12 = 0;
        goto LAB_004ccb32;
      }
    }
    uVar12 = uVar12 | uVar13 << 8;
  }
  else {
    iVar5 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),uVar11);
    uVar12 = 0;
    if (iVar5 == 0) goto LAB_004ccb02;
    iVar4 = -1;
  }
LAB_004ccb32:
  uVar11 = *(undefined4 *)(param_1 + 0x30);
  local_7c = uVar12;
  iVar5 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),uVar11,&local_88,1);
  if (iVar5 == 1) {
    uVar12 = local_88 & 0xff;
LAB_004ccb5e:
    iVar5 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),uVar11,&local_88,1);
    if (iVar5 == 1) {
      uVar13 = local_88 & 0xff;
    }
    else {
      iVar5 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),uVar11);
      uVar13 = uVar12;
      if (iVar5 != 0) {
        iVar4 = -1;
        uVar12 = 0;
        goto LAB_004ccb8e;
      }
    }
    uVar12 = uVar12 | uVar13 << 8;
  }
  else {
    iVar5 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),uVar11);
    uVar12 = 0;
    if (iVar5 == 0) goto LAB_004ccb5e;
    iVar4 = -1;
  }
LAB_004ccb8e:
  uVar11 = *(undefined4 *)(param_1 + 0x30);
  local_78 = uVar12;
  iVar5 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),uVar11,&local_88,1);
  if (iVar5 == 1) {
    uVar12 = local_88 & 0xff;
LAB_004ccbba:
    iVar5 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),uVar11,&local_88,1);
    if (iVar5 == 1) {
      uVar13 = local_88 & 0xff;
    }
    else {
      iVar5 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),uVar11);
      uVar13 = uVar12;
      if (iVar5 != 0) {
        iVar4 = -1;
        uVar12 = 0;
        goto LAB_004ccbea;
      }
    }
    uVar12 = uVar12 | uVar13 << 8;
  }
  else {
    iVar5 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),uVar11);
    uVar12 = 0;
    if (iVar5 == 0) goto LAB_004ccbba;
    iVar4 = -1;
  }
LAB_004ccbea:
  local_74 = uVar12;
  iVar5 = FUN_004cdb0a(param_1,*(undefined4 *)(param_1 + 0x30),&local_70);
  auVar14._8_8_ = 0x100000000b;
  auVar14._0_8_ = 0x500000001;
  auVar16 = FloatVectorNeg(auVar14,1,4);
  auVar17._8_8_ = CONCAT44(local_70,local_70);
  auVar17._0_8_ = CONCAT44(local_70,local_70);
  auVar15._8_8_ = in_d23;
  auVar15._0_8_ = in_d22 & 0xffffffffffff0000 | (ulonglong)local_70 & 0xffff;
  auVar15 = VectorShiftLeft(auVar15,auVar14,4,1);
  auVar17 = VectorShiftLeft(auVar17,auVar16,4,1);
  auVar1._16_16_ = auVar15;
  auVar1._0_16_ = auVar17;
  auVar2._0_16_ = auVar1._4_16_;
  auVar16._8_8_ = 0x1f0000001f;
  auVar16._0_8_ = 0x3f0000003e;
  auVar2._16_16_ = auVar2._0_16_;
  auVar16 = auVar2._12_16_ & auVar16;
  local_40 = auVar16._0_8_;
  uStack_38 = auVar16._8_8_;
  local_2c = (local_70 >> 0x19) + 0x7bc;
  local_30 = ((local_70 & 0x1ffffff) >> 0x15) - 1;
  iVar6 = FUN_004cdb0a(param_1,*(undefined4 *)(param_1 + 0x30),auStack_6c);
  iVar7 = FUN_004cdb0a(param_1,*(undefined4 *)(param_1 + 0x30),&local_90);
  local_68 = local_90;
  iStack_64 = 0;
  iVar8 = FUN_004cdb0a(param_1,*(undefined4 *)(param_1 + 0x30),&local_90);
  local_60 = local_90;
  uVar11 = *(undefined4 *)(param_1 + 0x30);
  local_5c = 0;
  if (iVar8 != 0 || ((iVar6 != 0 || iVar5 != 0) || iVar7 != 0)) {
    iVar4 = -1;
  }
  iVar5 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),uVar11,&local_88,1);
  if (iVar5 == 1) {
    uVar12 = local_88 & 0xff;
LAB_004cccbe:
    iVar5 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),uVar11,&local_88,1);
    if (iVar5 == 1) {
      uVar13 = local_88 & 0xff;
    }
    else {
      iVar5 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),uVar11);
      uVar13 = uVar12;
      if (iVar5 != 0) {
        iVar4 = -1;
        uVar12 = 0;
        goto LAB_004cccf2;
      }
    }
    uVar12 = uVar12 | uVar13 << 8;
  }
  else {
    iVar5 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),uVar11);
    uVar12 = 0;
    if (iVar5 == 0) goto LAB_004cccbe;
    iVar4 = -1;
  }
LAB_004cccf2:
  uVar11 = *(undefined4 *)(param_1 + 0x30);
  local_58 = uVar12;
  iVar5 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),uVar11,&local_88,1);
  if (iVar5 == 1) {
    uVar12 = local_88 & 0xff;
LAB_004ccd1e:
    iVar5 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),uVar11,&local_88,1);
    if (iVar5 == 1) {
      uVar13 = local_88 & 0xff;
    }
    else {
      iVar5 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),uVar11);
      uVar13 = uVar12;
      if (iVar5 != 0) {
        iVar4 = -1;
        uVar12 = 0;
        goto LAB_004ccd4e;
      }
    }
    uVar12 = uVar12 | uVar13 << 8;
  }
  else {
    iVar5 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),uVar11);
    uVar12 = 0;
    if (iVar5 == 0) goto LAB_004ccd1e;
    iVar4 = -1;
  }
LAB_004ccd4e:
  uVar11 = *(undefined4 *)(param_1 + 0x30);
  local_54 = uVar12;
  iVar5 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),uVar11,&local_88,1);
  if (iVar5 == 1) {
    uVar12 = local_88 & 0xff;
LAB_004ccd7a:
    iVar5 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),uVar11,&local_88,1);
    if (iVar5 == 1) {
      uVar13 = local_88 & 0xff;
    }
    else {
      iVar5 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),uVar11);
      uVar13 = uVar12;
      if (iVar5 != 0) {
        iVar4 = -1;
        uVar12 = 0;
        goto LAB_004ccdaa;
      }
    }
    uVar12 = uVar12 | uVar13 << 8;
  }
  else {
    iVar5 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),uVar11);
    uVar12 = 0;
    if (iVar5 == 0) goto LAB_004ccd7a;
    iVar4 = -1;
  }
LAB_004ccdaa:
  uVar11 = *(undefined4 *)(param_1 + 0x30);
  local_50 = uVar12;
  iVar5 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),uVar11,&local_88,1);
  if (iVar5 == 1) {
    uVar12 = local_88 & 0xff;
LAB_004ccdd6:
    iVar5 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),uVar11,&local_88,1);
    if (iVar5 == 1) {
      uVar13 = local_88 & 0xff;
    }
    else {
      iVar5 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),uVar11);
      uVar13 = uVar12;
      if (iVar5 != 0) {
        iVar4 = -1;
        uVar12 = 0;
        goto LAB_004cce06;
      }
    }
    uVar12 = uVar12 | uVar13 << 8;
  }
  else {
    iVar5 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),uVar11);
    uVar12 = 0;
    if (iVar5 == 0) goto LAB_004ccdd6;
    iVar4 = -1;
  }
LAB_004cce06:
  uVar11 = *(undefined4 *)(param_1 + 0x30);
  local_4c = uVar12;
  iVar5 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),uVar11,&local_88,1);
  if (iVar5 == 1) {
    uVar12 = local_88 & 0xff;
LAB_004cce32:
    iVar5 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),uVar11,&local_88,1);
    if (iVar5 == 1) {
      uVar13 = local_88 & 0xff;
    }
    else {
      iVar5 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),uVar11);
      uVar13 = uVar12;
      if (iVar5 != 0) {
        iVar4 = -1;
        uVar12 = 0;
        goto LAB_004cce62;
      }
    }
    uVar12 = uVar12 | uVar13 << 8;
  }
  else {
    iVar5 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),uVar11);
    uVar12 = 0;
    if (iVar5 == 0) goto LAB_004cce32;
    iVar4 = -1;
  }
LAB_004cce62:
  local_48 = uVar12;
  iVar5 = FUN_004cdb0a(param_1,*(undefined4 *)(param_1 + 0x30),auStack_44);
  iVar6 = FUN_004cdb0a(param_1,*(undefined4 *)(param_1 + 0x30),&local_90);
  uVar12 = local_58;
  local_88 = local_90;
  uStack_84 = 0;
  if (iVar6 != 0 || iVar5 != 0) {
    iVar4 = -1;
  }
  if ((param_4 != 0) && (iVar4 == 0)) {
    iVar4 = 0;
    uVar13 = param_5;
    if (local_58 < param_5) {
      *(undefined1 *)(param_4 + local_58) = 0;
      uVar13 = local_58;
    }
    if (param_5 != 0 && local_58 != 0) {
      uVar9 = (**(code **)(param_1 + 4))
                        (*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x30),param_4,
                         uVar13);
      iVar4 = 0;
      if (uVar9 != uVar13) {
        iVar4 = -1;
      }
    }
    uVar12 = uVar12 - uVar13;
  }
  uVar13 = local_54;
  if ((param_6 == 0) || (iVar4 != 0)) {
    iVar5 = local_54 + uVar12;
  }
  else {
    uVar9 = param_7;
    if (local_54 < param_7) {
      uVar9 = local_54;
    }
    if (uVar12 == 0) {
      iVar5 = 0;
      uVar12 = 0;
      iVar4 = 0;
      if (param_7 != 0 && local_54 != 0) goto LAB_004ccf6a;
    }
    else {
      iVar4 = FUN_004cdd90(param_1,*(undefined4 *)(param_1 + 0x30),uVar12,(int)uVar12 >> 0x1f,1);
      if (iVar4 == 0) {
        iVar5 = 0;
        uVar12 = 0;
      }
      else {
        iVar5 = -1;
      }
      iVar4 = iVar5;
      if (param_7 != 0 && uVar13 != 0) {
LAB_004ccf6a:
        uVar10 = (**(code **)(param_1 + 4))
                           (*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x30),param_6,
                            uVar9);
        iVar4 = iVar5;
        if (uVar10 != uVar9) {
          iVar4 = -1;
        }
      }
    }
    iVar5 = (uVar13 - uVar9) + uVar12;
  }
  if (iVar4 != 0) {
    return iVar4;
  }
  if (local_54 == 0) {
    iVar4 = 0;
  }
  else {
    iVar5 = iVar5 - local_54;
    if (iVar5 == 0) {
      iVar5 = 0;
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_004cdd90(param_1,*(undefined4 *)(param_1 + 0x30),iVar5,iVar5 >> 0x1f,1);
      if (iVar4 == 0) {
        iVar4 = 0;
        iVar5 = 0;
      }
      else {
        iVar4 = -1;
      }
      if (local_54 == 0) goto LAB_004cd144;
    }
    uVar12 = 0;
    do {
      uVar11 = *(undefined4 *)(param_1 + 0x30);
      iVar6 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),uVar11,local_94,1);
      if (iVar6 == 1) {
        uVar13 = (uint)local_94[0];
LAB_004cd00e:
        iVar6 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),uVar11,local_94,1);
        if (iVar6 == 1) {
          uVar9 = (uint)local_94[0];
        }
        else {
          iVar6 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),uVar11);
          uVar9 = uVar13;
          if (iVar6 != 0) {
            iVar4 = -1;
            uVar13 = 0;
            goto LAB_004cd040;
          }
        }
        uVar13 = uVar13 | uVar9 << 8;
      }
      else {
        iVar6 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),uVar11);
        uVar13 = 0;
        if (iVar6 == 0) goto LAB_004cd00e;
        iVar4 = -1;
      }
LAB_004cd040:
      uVar11 = *(undefined4 *)(param_1 + 0x30);
      iVar6 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),uVar11,local_94,1);
      if (iVar6 == 1) {
        uVar9 = (uint)local_94[0];
LAB_004cd072:
        iVar6 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),uVar11,local_94,1);
        if (iVar6 == 1) {
          uVar10 = (uint)local_94[0];
LAB_004cd0a6:
          uVar9 = uVar9 | uVar10 << 8;
        }
        else {
          iVar6 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),uVar11);
          uVar10 = uVar9;
          if (iVar6 == 0) goto LAB_004cd0a6;
          iVar4 = -1;
          uVar9 = 0;
        }
        if (uVar13 == 1) goto LAB_004cd0b2;
LAB_004ccfba:
        iVar6 = FUN_004cdd90(param_1,*(undefined4 *)(param_1 + 0x30),uVar9,0,1);
LAB_004ccfca:
        if (iVar6 != 0) {
          iVar4 = -1;
        }
      }
      else {
        iVar6 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),uVar11);
        uVar9 = 0;
        if (iVar6 == 0) goto LAB_004cd072;
        iVar4 = -1;
        if (uVar13 != 1) goto LAB_004ccfba;
LAB_004cd0b2:
        if (local_5c == 0 && local_60 == 0xffffffff) {
          iVar6 = FUN_004cdb7c(param_1,*(undefined4 *)(param_1 + 0x30),&local_60);
          if (iVar6 != 0) {
            iVar4 = -1;
          }
          if (iStack_64 != 0 || local_68 != 0xffffffff) goto LAB_004cd0da;
LAB_004cd10e:
          iVar6 = FUN_004cdb7c(param_1,*(undefined4 *)(param_1 + 0x30),&local_68);
          if (iVar6 != 0) {
            iVar4 = -1;
          }
          if (uStack_84 == 0 && local_88 == 0xffffffff) goto LAB_004cd0e4;
        }
        else {
          if (iStack_64 == 0 && local_68 == 0xffffffff) goto LAB_004cd10e;
LAB_004cd0da:
          if (uStack_84 == 0 && local_88 == 0xffffffff) {
LAB_004cd0e4:
            iVar6 = FUN_004cdb7c(param_1,*(undefined4 *)(param_1 + 0x30),&local_88);
            if (iVar6 != 0) {
              iVar4 = -1;
            }
          }
        }
        if (local_4c == 0xffffffff) {
          iVar6 = FUN_004cdb0a(param_1,*(undefined4 *)(param_1 + 0x30),local_94);
          goto LAB_004ccfca;
        }
      }
      uVar12 = uVar12 + uVar9 + 4;
    } while (uVar12 < local_54);
  }
LAB_004cd144:
  uVar12 = local_50;
  if ((param_8 != 0) && (iVar4 == 0)) {
    uVar13 = param_9;
    if (local_50 < param_9) {
      *(undefined1 *)(param_8 + local_50) = 0;
      uVar13 = local_50;
    }
    if (iVar5 == 0) {
      iVar4 = 0;
      iVar5 = 0;
      if (param_9 == 0 || local_50 == 0) goto LAB_004cd18a;
    }
    else {
      iVar5 = FUN_004cdd90(param_1,*(undefined4 *)(param_1 + 0x30),iVar5,iVar5 >> 0x1f,1);
      iVar4 = 0;
      if (iVar5 != 0) {
        iVar4 = -1;
      }
      iVar5 = iVar4;
      if (param_9 == 0 || uVar12 == 0) goto LAB_004cd18a;
    }
    iVar4 = iVar5;
    uVar12 = (**(code **)(param_1 + 4))
                       (*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x30),param_8,
                        uVar13);
    if (uVar12 != uVar13) {
      iVar4 = -1;
    }
  }
LAB_004cd18a:
  bVar3 = iVar4 == 0;
  if ((param_2 != (void *)0x0) && (iVar4 == 0)) {
    memcpy(param_2,&local_80,0x58);
    bVar3 = true;
  }
  if (param_3 != (uint *)0x0 && bVar3) {
    *param_3 = local_88;
    param_3[1] = uStack_84;
  }
  return iVar4;
}


// ==== 004cd210  FUN_004cd210  size=128

void FUN_004cd210(undefined4 param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined1 local_50 [16];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  iVar1 = FUN_004cca30(param_1,&local_68,0,param_3,param_4,param_5,param_6,param_7,param_8);
  if ((param_2 != (undefined8 *)0x0) && (iVar1 == 0)) {
    uVar2 = VectorCopyNarrow(local_50,8);
    *(undefined4 *)(param_2 + 2) = local_58;
    *(undefined4 *)((int)param_2 + 0x14) = uStack_54;
    param_2[7] = local_28;
    param_2[8] = uStack_20;
    *(undefined4 *)(param_2 + 6) = local_30;
    *(undefined4 *)((int)param_2 + 0x34) = uStack_2c;
    param_2[3] = uVar2;
    *param_2 = local_68;
    param_2[1] = uStack_60;
    param_2[9] = local_18;
    param_2[4] = local_40;
    param_2[5] = uStack_38;
  }
  return;
}


// ==== 004cd290  FUN_004cd290  size=70

void FUN_004cd290(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x78);
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    iVar1 = FUN_004cca30(param_1,param_1 + 0x80,param_1 + 0xd8,0,0,0,0,0,0);
    *(uint *)(param_1 + 0x60) = (uint)(iVar1 == 0);
    *(undefined4 *)(param_1 + 100) = 0;
    return;
  }
  return;
}


// ==== 004cd2d6  FUN_004cd2d6  size=144

int FUN_004cd2d6(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return -0x66;
  }
  if (*(int *)(param_1 + 0x60) != 0 || *(int *)(param_1 + 100) != 0) {
    iVar4 = *(uint *)(param_1 + 0x50) + 1;
    iVar2 = *(int *)(param_1 + 0x54) + (uint)(0xfffffffe < *(uint *)(param_1 + 0x50));
    if ((*(int *)(param_1 + 0x38) == 0xffff && *(int *)(param_1 + 0x3c) == 0) ||
       (iVar4 != *(int *)(param_1 + 0x38) || *(int *)(param_1 + 0x3c) != iVar2)) {
      uVar1 = *(uint *)(param_1 + 0x58);
      *(int *)(param_1 + 0x50) = iVar4;
      *(int *)(param_1 + 0x54) = iVar2;
      uVar3 = *(int *)(param_1 + 0xac) + *(int *)(param_1 + 0xa8) + *(int *)(param_1 + 0xb0) + 0x2e;
      *(uint *)(param_1 + 0x58) = uVar1 + uVar3;
      *(uint *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + (uint)CARRY4(uVar1,uVar3);
      iVar2 = FUN_004cca30(param_1,param_1 + 0x80,param_1 + 0xd8,0,0,0,0,0,0);
      *(uint *)(param_1 + 0x60) = (uint)(iVar2 == 0);
      *(undefined4 *)(param_1 + 100) = 0;
      return iVar2;
    }
  }
  return -100;
}


// ==== 004cd368  FUN_004cd368  size=1306

int FUN_004cd368(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,int param_5
                )

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  uint local_30;
  int local_2c;
  byte local_25;
  
  if ((param_1 == (undefined8 *)0x0) || (param_5 != 0)) {
    return -0x66;
  }
  if (*(int *)(param_1 + 0xc) == 0 && *(int *)((int)param_1 + 100) == 0) {
    return -0x66;
  }
  puVar8 = *(undefined4 **)(param_1 + 0x1c);
  if (puVar8 != (undefined4 *)0x0) {
    if ((void *)*puVar8 != (void *)0x0) {
      free((void *)*puVar8);
    }
    *puVar8 = 0;
    if (puVar8[0x12] == 8) {
      FUN_0055b544(puVar8 + 1);
    }
    free(puVar8);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  iVar1 = FUN_004cdd90(param_1,*(undefined4 *)(param_1 + 6),
                       *(uint *)(param_1 + 0x1b) + *(uint *)(param_1 + 9),
                       *(int *)((int)param_1 + 0x4c) + *(int *)((int)param_1 + 0xdc) +
                       (uint)CARRY4(*(uint *)(param_1 + 0x1b),*(uint *)(param_1 + 9)),0);
  if (iVar1 != 0) {
    return -0x67;
  }
  iVar2 = FUN_004cdb0a(param_1,*(undefined4 *)(param_1 + 6),&local_2c);
  uVar9 = *(undefined4 *)(param_1 + 6);
  iVar1 = 0;
  if (local_2c != 0x4034b50) {
    iVar1 = -0x67;
  }
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iVar2 = (**(code **)((int)param_1 + 4))(*(undefined4 *)((int)param_1 + 0x1c),uVar9,&local_25,1);
  if (iVar2 == 1) {
    uVar10 = (uint)local_25;
LAB_004cd448:
    iVar2 = (**(code **)((int)param_1 + 4))(*(undefined4 *)((int)param_1 + 0x1c),uVar9,&local_25,1);
    if (iVar2 == 1) {
      uVar11 = (uint)local_25;
    }
    else {
      iVar2 = (**(code **)(param_1 + 3))(*(undefined4 *)((int)param_1 + 0x1c),uVar9);
      uVar11 = uVar10;
      if (iVar2 != 0) {
        iVar1 = -1;
        uVar10 = 0;
        goto LAB_004cd47e;
      }
    }
    uVar10 = uVar10 | uVar11 << 8;
  }
  else {
    iVar2 = (**(code **)(param_1 + 3))(*(undefined4 *)((int)param_1 + 0x1c),uVar9);
    uVar10 = 0;
    if (iVar2 == 0) goto LAB_004cd448;
    iVar1 = -1;
  }
LAB_004cd47e:
  uVar9 = *(undefined4 *)(param_1 + 6);
  local_30 = uVar10;
  iVar2 = (**(code **)((int)param_1 + 4))(*(undefined4 *)((int)param_1 + 0x1c),uVar9,&local_25,1);
  bVar12 = local_25;
  if (iVar2 == 1) {
LAB_004cd4b4:
    iVar2 = (**(code **)((int)param_1 + 4))(*(undefined4 *)((int)param_1 + 0x1c),uVar9,&local_25,1);
    if ((iVar2 == 1) ||
       (iVar2 = (**(code **)(param_1 + 3))(*(undefined4 *)((int)param_1 + 0x1c),uVar9), iVar2 == 0))
    {
      bVar12 = bVar12 & 8;
    }
    else {
      iVar1 = -1;
      bVar12 = 0;
    }
  }
  else {
    iVar2 = (**(code **)(param_1 + 3))(*(undefined4 *)((int)param_1 + 0x1c),uVar9);
    bVar12 = 0;
    if (iVar2 == 0) goto LAB_004cd4b4;
    iVar1 = -1;
  }
  uVar9 = *(undefined4 *)(param_1 + 6);
  iVar2 = (**(code **)((int)param_1 + 4))(*(undefined4 *)((int)param_1 + 0x1c),uVar9,&local_25,1);
  if (iVar2 == 1) {
    uVar10 = (uint)local_25;
LAB_004cd50e:
    iVar2 = (**(code **)((int)param_1 + 4))(*(undefined4 *)((int)param_1 + 0x1c),uVar9,&local_25,1);
    if (iVar2 == 1) {
      uVar11 = (uint)local_25;
    }
    else {
      iVar2 = (**(code **)(param_1 + 3))(*(undefined4 *)((int)param_1 + 0x1c),uVar9);
      uVar11 = uVar10;
      if (iVar2 != 0) goto LAB_004cd538;
    }
    local_30 = uVar10 | uVar11 << 8;
    if (iVar1 == 0) {
      if (((local_30 == *(uint *)((int)param_1 + 0x8c)) && (local_30 < 0xd)) &&
         ((1 << uVar10 & 0x1101U) != 0)) {
        iVar1 = 0;
      }
      else {
        iVar1 = -0x67;
      }
    }
  }
  else {
    iVar2 = (**(code **)(param_1 + 3))(*(undefined4 *)((int)param_1 + 0x1c),uVar9);
    if (iVar2 == 0) {
      uVar10 = 0;
      goto LAB_004cd50e;
    }
LAB_004cd538:
    iVar1 = -1;
    local_30 = 0;
  }
  iVar2 = FUN_004cdb0a(param_1,*(undefined4 *)(param_1 + 6),&local_30);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iVar3 = FUN_004cdb0a(param_1,*(undefined4 *)(param_1 + 6),&local_30);
  iVar2 = -1;
  if (((iVar3 == 0) && (iVar2 = iVar1, iVar1 == 0)) &&
     ((iVar2 = 0, local_30 != *(uint *)((int)param_1 + 0x94) && (bVar12 == 0)))) {
    iVar2 = -0x67;
  }
  iVar1 = FUN_004cdb0a(param_1,*(undefined4 *)(param_1 + 6),&local_30);
  if (iVar1 == 0) {
    if (((iVar2 == 0) && (local_30 != 0xffffffff)) &&
       ((iVar2 = 0, local_30 != *(uint *)(param_1 + 0x13) || *(int *)((int)param_1 + 0x9c) != 0 &&
        (bVar12 == 0)))) {
      iVar2 = -0x67;
    }
  }
  else {
    iVar2 = -1;
  }
  iVar1 = FUN_004cdb0a(param_1,*(undefined4 *)(param_1 + 6),&local_30);
  if (iVar1 == 0) {
    if ((((iVar2 == 0) && (local_30 != 0xffffffff)) &&
        (iVar2 = 0, local_30 != *(uint *)(param_1 + 0x14) || *(int *)((int)param_1 + 0xa4) != 0)) &&
       (bVar12 == 0)) {
      iVar2 = -0x67;
    }
  }
  else {
    iVar2 = -1;
  }
  uVar9 = *(undefined4 *)(param_1 + 6);
  iVar1 = (**(code **)((int)param_1 + 4))(*(undefined4 *)((int)param_1 + 0x1c),uVar9,&local_25,1);
  if (iVar1 == 1) {
    uVar10 = (uint)local_25;
LAB_004cd60c:
    iVar1 = (**(code **)((int)param_1 + 4))(*(undefined4 *)((int)param_1 + 0x1c),uVar9,&local_25,1);
    if (iVar1 == 1) {
      uVar11 = (uint)local_25;
    }
    else {
      iVar1 = (**(code **)(param_1 + 3))(*(undefined4 *)((int)param_1 + 0x1c),uVar9);
      uVar11 = uVar10;
      if (iVar1 != 0) {
        iVar2 = -1;
        uVar10 = 0;
        goto LAB_004cd694;
      }
    }
    uVar10 = uVar10 | uVar11 << 8;
    if ((iVar2 == 0) && (iVar2 = 0, uVar10 != *(uint *)(param_1 + 0x15))) {
      iVar2 = -0x67;
    }
  }
  else {
    iVar1 = (**(code **)(param_1 + 3))(*(undefined4 *)((int)param_1 + 0x1c),uVar9);
    uVar10 = 0;
    if (iVar1 == 0) goto LAB_004cd60c;
    iVar2 = -1;
  }
LAB_004cd694:
  uVar9 = *(undefined4 *)(param_1 + 6);
  iVar1 = (**(code **)((int)param_1 + 4))(*(undefined4 *)((int)param_1 + 0x1c),uVar9,&local_25,1);
  if (iVar1 == 1) {
    uVar11 = (uint)local_25;
LAB_004cd6ca:
    iVar1 = (**(code **)((int)param_1 + 4))(*(undefined4 *)((int)param_1 + 0x1c),uVar9,&local_25,1);
    if (iVar1 == 1) {
      uVar4 = (uint)local_25;
    }
    else {
      iVar1 = (**(code **)(param_1 + 3))(*(undefined4 *)((int)param_1 + 0x1c),uVar9);
      uVar4 = uVar11;
      if (iVar1 != 0) {
        iVar2 = -1;
        uVar11 = 0;
        goto LAB_004cd706;
      }
    }
    uVar11 = uVar11 | uVar4 << 8;
  }
  else {
    iVar1 = (**(code **)(param_1 + 3))(*(undefined4 *)((int)param_1 + 0x1c),uVar9);
    uVar11 = 0;
    if (iVar1 == 0) goto LAB_004cd6ca;
    iVar2 = -1;
  }
LAB_004cd706:
  uVar4 = *(uint *)(param_1 + 0x1b);
  iVar1 = *(int *)((int)param_1 + 0xdc);
  uVar5 = uVar4 + uVar10;
  if (iVar2 != 0) {
    return -0x67;
  }
  puVar8 = malloc(0xd0);
  if (puVar8 == (undefined4 *)0x0) {
    return -0x68;
  }
  pvVar6 = malloc(0x4000);
  puVar8[0x18] = 0;
  puVar8[0x19] = 0;
  puVar8[0x32] = param_4;
  puVar8[0x14] = uVar5 + 0x1e;
  puVar8[0x15] = iVar1 + (uint)CARRY4(uVar4,uVar10) + (uint)(0xffffffe1 < uVar5);
  puVar8[0x16] = uVar11;
  *puVar8 = pvVar6;
  if (pvVar6 == (void *)0x0) {
    free(puVar8);
    return -0x68;
  }
  puVar8[0x12] = 0;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)((int)param_1 + 0x8c);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 6;
    uVar4 = *(uint *)(param_1 + 0x11) & 6;
    if (uVar4 == 2) {
      uVar9 = 9;
    }
    else if (uVar4 == 4) {
      uVar9 = 2;
    }
    else {
      if (uVar4 != 6) goto LAB_004cd7a8;
      uVar9 = 1;
    }
    *param_3 = uVar9;
  }
LAB_004cd7a8:
  uVar9 = *(undefined4 *)((int)param_1 + 0x94);
  uVar13 = *param_1;
  uVar14 = param_1[1];
  puVar8[6] = 0;
  puVar8[0x1a] = 0;
  puVar8[0x1b] = 0;
  puVar8[0x1c] = 0;
  puVar8[0x1d] = uVar9;
  uVar15 = param_1[2];
  uVar16 = param_1[3];
  uVar17 = *(undefined8 *)((int)param_1 + 0x1c);
  uVar18 = *(undefined8 *)((int)param_1 + 0x24);
  *(undefined8 *)(puVar8 + 0x22) = uVar13;
  *(undefined8 *)(puVar8 + 0x24) = uVar14;
  iVar1 = *(int *)((int)param_1 + 0x8c);
  uVar9 = *(undefined4 *)(param_1 + 6);
  *(undefined8 *)(puVar8 + 0x26) = uVar15;
  *(undefined8 *)(puVar8 + 0x28) = uVar16;
  puVar8[0x2d] = uVar9;
  puVar8[0x2e] = iVar1;
  uVar9 = *(undefined4 *)(param_1 + 9);
  uVar7 = *(undefined4 *)((int)param_1 + 0x4c);
  *(undefined8 *)(puVar8 + 0x29) = uVar17;
  *(undefined8 *)(puVar8 + 0x2b) = uVar18;
  puVar8[0x30] = uVar9;
  puVar8[0x31] = uVar7;
  if (param_4 == 0 && iVar1 == 0xc) {
    puVar8[0x32] = 1;
  }
  else if (param_4 == 0 && iVar1 == 8) {
    puVar8[9] = 0;
    puVar8[10] = 0;
    puVar8[0xb] = 0;
    puVar8[1] = 0;
    puVar8[2] = 0;
    iVar1 = FUN_00559ddc(puVar8 + 1,0xfffffff1,"1.2.12",0x38);
    if (iVar1 != 0) {
      free(puVar8);
      return iVar1;
    }
    puVar8[0x12] = 8;
  }
  uVar5 = *(uint *)(param_1 + 0x1b);
  iVar1 = *(int *)((int)param_1 + 0xdc);
  uVar4 = uVar11 + uVar10 + uVar5;
  uVar13 = param_1[0x13];
  uVar14 = param_1[0x14];
  puVar8[2] = 0;
  *(undefined4 **)(param_1 + 0x1c) = puVar8;
  *(undefined4 *)((int)param_1 + 0xe4) = 0;
  *(undefined8 *)(puVar8 + 0x1e) = uVar13;
  *(undefined8 *)(puVar8 + 0x20) = uVar14;
  puVar8[0x10] = uVar4 + 0x1e;
  puVar8[0x11] = iVar1 + (uint)CARRY4(uVar11 + uVar10,uVar5) + (uint)(0xffffffe1 < uVar4);
  return 0;
}


// ==== 004cd888  FUN_004cd888  size=22

void FUN_004cd888(undefined4 param_1)

{
  FUN_004cd368(param_1,0,0,0,0);
  return;
}


// ==== 004cd89e  FUN_004cd89e  size=34

undefined8 FUN_004cd89e(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0xe0);
  }
  if (param_1 != 0 && iVar1 != 0) {
    return CONCAT44(*(int *)(iVar1 + 0xc4) +
                    *(int *)(iVar1 + 0x44) +
                    (uint)CARRY4(*(uint *)(iVar1 + 0xc0),*(uint *)(iVar1 + 0x40)),
                    *(uint *)(iVar1 + 0xc0) + *(uint *)(iVar1 + 0x40));
  }
  return 0;
}


// ==== 004cd8c0  FUN_004cd8c0  size=586

int FUN_004cd8c0(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  if ((param_1 == 0) || (piVar7 = *(int **)(param_1 + 0xe0), piVar7 == (int *)0x0)) {
    return -0x66;
  }
  if (*piVar7 == 0) {
    return -100;
  }
  if (param_3 == 0) {
    return 0;
  }
  uVar5 = piVar7[0x20];
  piVar7[4] = param_2;
  piVar7[5] = param_3;
  uVar1 = param_3;
  if ((piVar7[0x21] == 0 && (uint)(param_3 <= uVar5) <= (uint)piVar7[0x21]) && (piVar7[0x32] == 0))
  {
    piVar7[5] = uVar5;
    uVar1 = uVar5;
  }
  uVar5 = piVar7[2];
  uVar3 = piVar7[0x1e];
  uVar6 = piVar7[0x1f] + (uint)CARRY4(uVar3,uVar5);
  bVar10 = param_3 <= uVar3 + uVar5;
  iVar4 = uVar6 - !bVar10;
  if (uVar6 == 0 && bVar10 <= uVar6) {
    iVar4 = piVar7[0x32];
    if (iVar4 != 0) {
      uVar1 = uVar5 + uVar3;
      piVar7[5] = uVar1;
    }
  }
  if (uVar1 == 0) {
    return 0;
  }
  iVar8 = 0;
  do {
    if (uVar5 == 0) {
      uVar5 = piVar7[0x1e];
      uVar1 = piVar7[0x1f];
      if (uVar5 != 0 || uVar1 != 0) {
        iVar4 = FUN_004cdd90(piVar7 + 0x22,piVar7[0x2d],piVar7[0x30] + piVar7[0x10],
                             piVar7[0x11] + piVar7[0x31] + (uint)CARRY4(piVar7[0x30],piVar7[0x10]),0
                            );
        if (uVar1 != 0 || uVar1 < (0x3fff < uVar5)) {
          uVar5 = 0x4000;
          uVar1 = 0;
        }
        if ((iVar4 != 0) ||
           (uVar3 = (*(code *)piVar7[0x23])(piVar7[0x29],piVar7[0x2d],*piVar7,uVar5), uVar3 != uVar5
           )) {
          return -1;
        }
        piVar7[1] = *piVar7;
        piVar7[2] = uVar5;
        uVar6 = piVar7[0x1e];
        uVar3 = piVar7[0x11] + uVar1 + CARRY4(piVar7[0x10],uVar5);
        iVar4 = uVar6 - uVar5;
        piVar7[0x10] = piVar7[0x10] + uVar5;
        piVar7[0x11] = uVar3;
        piVar7[0x1e] = iVar4;
        piVar7[0x1f] = (piVar7[0x1f] - uVar1) - (uint)(uVar6 < uVar5);
        goto LAB_004cd9c8;
      }
      uVar5 = 0;
      iVar2 = piVar7[0x2e];
      if (iVar2 != 0) goto LAB_004cd9ce;
LAB_004cd9d6:
      if (uVar5 == 0) {
        iVar2 = piVar7[0x1e];
        uVar3 = piVar7[0x1f];
      }
      if (uVar5 == 0 && (iVar2 == 0 && uVar3 == 0)) {
        return iVar8;
      }
      if ((uint)piVar7[5] < uVar5) {
        uVar5 = piVar7[5];
      }
      if (uVar5 != 0) {
        uVar1 = 0;
        do {
          *(undefined1 *)(piVar7[4] + uVar1) = *(undefined1 *)(piVar7[1] + uVar1);
          uVar1 = uVar1 + 1;
        } while (uVar5 != uVar1);
      }
      uVar1 = piVar7[0x1a];
      piVar7[0x1a] = uVar1 + uVar5;
      piVar7[0x1b] = piVar7[0x1b] + (uint)CARRY4(uVar1,uVar5);
      iVar4 = thunk_FUN_0055974c(piVar7[0x1c],piVar7[4],uVar5);
      iVar8 = iVar8 + uVar5;
      piVar7[0x1c] = iVar4;
      uVar1 = piVar7[0x20];
      uVar3 = piVar7[0x21];
      piVar7[2] = piVar7[2] - uVar5;
      piVar7[0x20] = uVar1 - uVar5;
      iVar4 = piVar7[4] + uVar5;
      piVar7[1] = piVar7[1] + uVar5;
      piVar7[4] = iVar4;
      piVar7[5] = piVar7[5] - uVar5;
      piVar7[6] = piVar7[6] + uVar5;
      piVar7[0x21] = uVar3 - (uVar1 < uVar5);
    }
    else {
LAB_004cd9c8:
      iVar2 = piVar7[0x2e];
      if (iVar2 == 0) goto LAB_004cd9d6;
LAB_004cd9ce:
      uVar3 = piVar7[0x32];
      if (uVar3 != 0) goto LAB_004cd9d6;
      if (iVar2 != 0xc) {
        iVar9 = piVar7[4];
        uVar1 = piVar7[6];
        iVar2 = FUN_00559e70(piVar7 + 1,2,iVar4);
        if ((-1 < iVar2) && (piVar7[7] != 0)) {
          iVar2 = -3;
        }
        uVar5 = piVar7[0x1a];
        uVar6 = piVar7[6] - uVar1;
        uVar1 = (uint)((uint)piVar7[6] < uVar1);
        piVar7[0x1a] = uVar6 + uVar5;
        piVar7[0x1b] = (piVar7[0x1b] + (uint)CARRY4(uVar6,uVar5)) - uVar1;
        iVar9 = thunk_FUN_0055974c(piVar7[0x1c],iVar9,uVar6);
        iVar4 = piVar7[0x21];
        iVar8 = iVar8 + uVar6;
        piVar7[0x1c] = iVar9;
        uVar3 = (iVar4 + uVar1) - (uint)((uint)piVar7[0x20] < uVar6);
        piVar7[0x20] = piVar7[0x20] - uVar6;
        piVar7[0x21] = uVar3;
        if (iVar2 != 0) {
          if (iVar2 == 1) {
            iVar2 = iVar8;
          }
          return iVar2;
        }
      }
    }
    if (piVar7[5] == 0) {
      return iVar8;
    }
    uVar5 = piVar7[2];
  } while( true );
}


// ==== 004cdb0a  FUN_004cdb0a  size=114

void FUN_004cdb0a(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint local_1c;
  
  local_1c = 0;
  iVar1 = FUN_004cdd46(param_1,param_2,&local_1c);
  uVar3 = local_1c;
  if (iVar1 == 0) {
    iVar1 = FUN_004cdd46(param_1,param_2,&local_1c);
    uVar3 = uVar3 | local_1c << 8;
    if (iVar1 == 0) {
      iVar1 = FUN_004cdd46(param_1,param_2,&local_1c);
      uVar3 = uVar3 | local_1c << 0x10;
      if (iVar1 == 0) {
        iVar1 = FUN_004cdd46(param_1,param_2,&local_1c);
      }
    }
    else {
      uVar3 = uVar3 | local_1c << 0x10;
    }
  }
  else {
    uVar3 = local_1c | local_1c << 8 | local_1c << 0x10;
  }
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar2 = uVar3 + local_1c * 0x1000000;
  }
  *param_3 = iVar2;
  return;
}


// ==== 004cdb7c  FUN_004cdb7c  size=458

undefined4 FUN_004cdb7c(int param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_30;
  byte local_2c;
  byte local_2b;
  byte local_2a;
  byte local_29;
  byte local_28;
  byte local_27;
  byte local_26;
  byte local_25;
  
  iVar2 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),param_2,&local_2c,1);
  if (iVar2 == 1) {
    uVar8 = (uint)local_2c;
  }
  else {
    iVar2 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),param_2);
    uVar8 = 0;
    if (iVar2 != 0) goto LAB_004cdcfa;
  }
  iVar2 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),param_2,&local_2b,1);
  if (iVar2 == 1) {
    uVar7 = (uint)local_2b;
  }
  else {
    iVar2 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),param_2);
    uVar7 = uVar8;
    if (iVar2 != 0) goto LAB_004cdcfa;
  }
  uVar1 = uVar7 << 8;
  iVar2 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),param_2,&local_2a,1);
  if (iVar2 == 1) {
    uVar7 = (uint)local_2a;
  }
  else {
    iVar2 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),param_2);
    if (iVar2 != 0) goto LAB_004cdcfa;
  }
  iVar2 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),param_2,&local_29,1);
  if (iVar2 == 1) {
    uVar6 = (uint)local_29;
  }
  else {
    iVar2 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),param_2);
    uVar6 = uVar7;
    if (iVar2 != 0) {
      *param_3 = 0;
      param_3[1] = 0;
      return 0xffffffff;
    }
  }
  iVar2 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),param_2,&local_28,1);
  if (iVar2 == 1) {
    local_30 = (uint)local_28;
  }
  else {
    iVar2 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),param_2);
    local_30 = uVar6;
    if (iVar2 != 0) goto LAB_004cdcfa;
  }
  iVar2 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),param_2,&local_27,1);
  if (iVar2 == 1) {
    uVar3 = (uint)local_27;
  }
  else {
    iVar2 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),param_2);
    uVar3 = local_30;
    if (iVar2 != 0) goto LAB_004cdcfa;
  }
  iVar2 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),param_2,&local_26,1);
  if (iVar2 == 1) {
    uVar4 = (uint)local_26;
  }
  else {
    iVar2 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),param_2);
    uVar4 = uVar3;
    if (iVar2 != 0) goto LAB_004cdcfa;
  }
  iVar2 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),param_2,&local_25,1);
  if (iVar2 == 1) {
    uVar5 = (uint)local_25;
  }
  else {
    iVar2 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),param_2);
    uVar5 = uVar4;
    if (iVar2 != 0) {
LAB_004cdcfa:
      *param_3 = 0;
      param_3[1] = 0;
      return 0xffffffff;
    }
  }
  *param_3 = uVar8 | uVar1 | uVar7 << 0x10 | uVar6 << 0x18;
  param_3[1] = local_30 | uVar3 << 8 | uVar4 << 0x10 | uVar5 << 0x18;
  return 0;
}


// ==== 004cdd46  FUN_004cdd46  size=58

undefined4 FUN_004cdd46(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte local_15;
  
  iVar1 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),param_2,&local_15,1);
  if (iVar1 == 1) {
    *param_3 = (uint)local_15;
    return 0;
  }
  iVar1 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),param_2);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


// ==== 004cdd80  FUN_004cdd80  size=16

void FUN_004cdd80(undefined4 *param_1)

{
  if ((code *)*param_1 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004cdd86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*param_1)(param_1[7]);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004cdd8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[8])(param_1[7]);
  return;
}


// ==== 004cdd90  FUN_004cdd90  size=50

void FUN_004cdd90(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004cdda2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x1c));
    return;
  }
  if (param_4 == 0) {
                    /* WARNING: Could not recover jumptable at 0x004cddc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x1c),param_2,param_3,param_5);
    return;
  }
  return;
}


// ==== 004cddc2  FUN_004cddc2  size=38

undefined8 FUN_004cddc2(int param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar1 = (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x1c));
    iVar2 = iVar1;
    if (iVar1 != -1) {
      iVar2 = 0;
    }
    return CONCAT44(iVar2,iVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x004cddd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 0x1c));
  return uVar3;
}


// ==== 004cdde8  FUN_004cdde8  size=46

void FUN_004cdde8(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *param_1 = 0;
  param_1[8] = *param_2;
  param_1[6] = param_2[6];
  param_1[1] = param_2[1];
  uVar1 = param_2[2];
  param_1[4] = 0;
  param_1[2] = uVar1;
  param_1[3] = 0;
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[10] = param_2[4];
  param_1[9] = param_2[3];
  return;
}


// ==== 004cde40  FUN_004cde40  size=52

void FUN_004cde40(undefined4 *param_1)

{
  param_1[2] = &LAB_004cde24_1;
  param_1[3] = &LAB_004cded8_1;
  *param_1 = &LAB_004cde90_1;
  param_1[1] = &LAB_004cde16_1;
  param_1[4] = 0x4cdedf;
  param_1[5] = &DAT_004cde33;
  param_1[6] = &LAB_004cde38_1;
  param_1[7] = 0;
  return;
}


// ==== 004cdede  FUN_004cdede  size=38

undefined4
FUN_004cdede(undefined4 param_1,FILE *param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_5 < 3) {
    iVar1 = fseeko64(param_2,CONCAT44(param_4,param_3),param_5);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 0xffffffff;
    }
    return uVar2;
  }
  return 0xffffffff;
}


// ==== 004cdf04  FUN_004cdf04  size=906

/* WARNING: Type propagation algorithm not settling */

int FUN_004cdf04(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int local_54 [3];
  undefined4 local_48;
  undefined8 local_44;
  undefined8 uStack_3c;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined1 local_28;
  undefined1 local_27;
  
  iVar2 = *(int *)(param_1 + 0x54);
  uVar7 = *(uint *)(iVar2 + 0xc) & 0xff;
  if (uVar7 == 0xa6) {
    piVar8 = *(int **)(param_1 + 0x6c);
    if (*(int *)(param_1 + 0x58) == 1) {
      iVar3 = *piVar8;
      goto joined_r0x004cdfe4;
    }
  }
  else {
    if (*(int *)(param_1 + 0x58) != 1) {
      return 10;
    }
    piVar8 = *(int **)(param_1 + 0x6c);
    iVar3 = *piVar8;
joined_r0x004cdfe4:
    if (iVar3 == 0) {
      return 10;
    }
    if (piVar8[2] == 0 && piVar8[3] == 0) {
      return 10;
    }
  }
  if (param_3 << 0x1e < 0) {
    FUN_004ceb34(
                "ktxTexture_TranscodeBasis: KTX_TF_PVRTC_DECODE_TO_NEXT_POW2 currently unsupported\n"
                );
    return 0x11;
  }
  if (((param_2 & 0xfffffffe) == 8) &&
     ((uVar4 = *(uint *)(param_1 + 0x14) - (*(uint *)(param_1 + 0x14) >> 1 & 0x55555555),
      uVar4 = (uVar4 & 0x33333333) + (uVar4 >> 2 & 0x33333333),
      (uVar4 + (uVar4 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18 != 1 ||
      (uVar4 = *(uint *)(param_1 + 0x18) - (*(uint *)(param_1 + 0x18) >> 1 & 0x55555555),
      uVar4 = (uVar4 & 0x33333333) + (uVar4 >> 2 & 0x33333333),
      (uVar4 + (uVar4 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18 != 1)))) {
    FUN_004ceb34("ktxTexture_TranscodeBasis: PVRTC1 only supports power of 2 dimensions\n");
    return 10;
  }
  if (uVar7 == 0xa3) {
    if (((*(uint *)(iVar2 + 8) >> 0x12) - 6 & 0xfffffffc) == 8) {
      bVar1 = *(byte *)(iVar2 + 0x2f) & 0xf;
      if (bVar1 == 0xf) {
        iVar3 = 1;
      }
      else {
        if (bVar1 != 4) {
          return 1;
        }
        iVar3 = 2;
      }
    }
    else {
      iVar3 = 0;
    }
  }
  else {
    bVar1 = *(byte *)(iVar2 + 0x1f) & 0xf;
    iVar3 = (uint)(bVar1 == 5) << 1;
    if (bVar1 == 3) {
      iVar3 = 1;
    }
  }
  if (param_2 - 9 < 0xf) {
                    /* WARNING: Could not recover jumptable at 0x004ce060. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (*(code *)(&UNK_004ce064 + (uint)*(byte *)(param_2 + 0x4ce05b) * 2))();
    return iVar2;
  }
  uVar4 = *(uint *)(iVar2 + 0xc) & 0xff0000;
  iVar2 = 0xb;
  uVar9 = 0x99;
  switch(param_2) {
  case 0:
    uVar9 = 0x93;
    if (uVar4 == 0x20000) {
      uVar9 = 0x94;
    }
    param_2 = 0;
    break;
  case 1:
    uVar9 = 0x97;
    if (uVar4 == 0x20000) {
      uVar9 = 0x98;
    }
    param_2 = 1;
    break;
  case 2:
    uVar9 = 0x83;
    if (uVar4 == 0x20000) {
      uVar9 = 0x84;
    }
    param_2 = 2;
    break;
  case 3:
    uVar9 = 0x89;
    if (uVar4 == 0x20000) {
      uVar9 = 0x8a;
    }
    param_2 = 3;
    break;
  case 4:
    uVar9 = 0x8b;
    break;
  case 5:
    uVar9 = 0x8d;
    break;
  case 6:
    uVar9 = 0x91;
    if (uVar4 == 0x20000) {
      uVar9 = 0x92;
    }
    param_2 = 6;
    break;
  case 7:
  case 0xb:
  case 0xc:
  case 0x11:
    return 0xb;
  case 8:
  case 9:
    uVar9 = 0x3b9b9cf1;
    if (uVar4 == 0x20000) {
      uVar9 = 0x3b9b9cf5;
    }
    break;
  case 10:
    uVar9 = 0x9d;
    if (uVar4 == 0x20000) {
      uVar9 = 0x9e;
    }
    param_2 = 10;
    break;
  case 0xd:
    uVar9 = 0x25;
    param_2 = 0xd;
    if (uVar4 == 0x20000) {
      uVar9 = 0x2b;
    }
    break;
  case 0xe:
    uVar9 = 4;
    break;
  case 0xf:
    uVar9 = 5;
    break;
  case 0x10:
    uVar9 = 2;
    break;
  case 0x12:
  case 0x13:
    uVar9 = 0x3b9b9cf3;
    if (uVar4 == 0x20000) {
      uVar9 = 0x3b9b9cf7;
    }
    break;
  case 0x14:
    break;
  case 0x15:
    uVar9 = 0x9b;
    break;
  default:
    goto switchD_004ce0a0_default;
  }
  iVar2 = FUN_004e0972(param_2,uVar7 == 0xa6);
  if (iVar2 == 0) {
    return 0x11;
  }
  local_27 = *(undefined1 *)(param_1 + 0x13);
  local_44 = *(undefined8 *)(param_1 + 0x14);
  uStack_3c = *(undefined8 *)(param_1 + 0x1c);
  local_2c = *(undefined4 *)(param_1 + 0x2c);
  local_34 = *(undefined4 *)(param_1 + 0x24);
  uStack_30 = *(undefined4 *)(param_1 + 0x28);
  local_28 = *(undefined1 *)(param_1 + 0x10);
  local_54[1] = 0;
  local_48 = 0;
  local_54[2] = uVar9;
  iVar2 = FUN_004ef054(local_54 + 1,1,local_54);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x4c) == 0) {
      iVar2 = FUN_004ec2e2(param_1);
      if (iVar2 == 0) {
        return 10;
      }
      iVar2 = FUN_004eeec4(param_1,0,0);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    if (DAT_006d607c == '\0') {
      FUN_004cec20();
      DAT_006d607c = '\x01';
    }
    if (uVar7 == 0xa6) {
      iVar2 = FUN_004ce680(param_1,iVar3,local_54[0],param_2,param_3);
    }
    else {
      iVar2 = FUN_004ce300(param_1,iVar3,local_54[0],param_2,param_3);
    }
    if (iVar2 == 0) {
      iVar6 = *(int *)(param_1 + 0xc);
      iVar3 = *(int *)(local_54[0] + 0xc);
      iVar5 = *(int *)(local_54[0] + 0x6c);
      uVar10 = *(undefined8 *)(iVar3 + 0x14);
      uVar11 = *(undefined8 *)(iVar3 + 0x1c);
      *(undefined8 *)(iVar6 + 0xc) = *(undefined8 *)(iVar3 + 0xc);
      *(undefined8 *)(iVar6 + 0x14) = uVar10;
      *(undefined8 *)(iVar6 + 0x1c) = uVar11;
      *(undefined4 *)(param_1 + 0x50) = uVar9;
      *(undefined1 *)(param_1 + 0x12) = *(undefined1 *)(local_54[0] + 0x12);
      *(undefined4 *)(param_1 + 0x58) = 0;
      piVar8[1] = *(int *)(iVar5 + 4);
      memcpy(piVar8 + 6,(void *)(iVar5 + 0x18),*(int *)(param_1 + 0x24) * 0x18);
      if (*(void **)(param_1 + 0x54) != (void *)0x0) {
        free(*(void **)(param_1 + 0x54));
      }
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(local_54[0] + 0x54);
      *(undefined4 *)(local_54[0] + 0x54) = 0;
      if (*(void **)(param_1 + 0x4c) != (void *)0x0) {
        free(*(void **)(param_1 + 0x4c));
      }
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(local_54[0] + 0x4c);
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(local_54[0] + 0x48);
      *(undefined4 *)(local_54[0] + 0x48) = 0;
      *(undefined4 *)(local_54[0] + 0x4c) = 0;
    }
    FUN_004ef290(local_54[0]);
    return iVar2;
  }
switchD_004ce0a0_default:
  return iVar2;
}


// ==== 004ce300  FUN_004ce300  size=862

undefined4 FUN_004ce300(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float extraout_r0;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined2 *puVar15;
  undefined2 *puVar16;
  uint uVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  undefined4 *puVar22;
  uint uVar23;
  uint in_fpscr;
  uint uVar24;
  float fVar25;
  uint local_2e4;
  uint local_2c0;
  uint uStack_2bc;
  uint local_2b8;
  uint local_2b4;
  uint local_2b0;
  uint local_2ac;
  uint local_2a8;
  uint local_2a4;
  uint local_2a0;
  uint local_29c;
  undefined1 auStack_298 [600];
  
  puVar22 = *(undefined4 **)(param_1 + 0x6c);
  puVar16 = (undefined2 *)*puVar22;
  iVar2 = 0;
  if (*(int *)(puVar16 + 2) != 0) {
    iVar2 = *(int *)(puVar16 + 4);
  }
  if ((*(int *)(puVar16 + 2) != 0 && iVar2 != 0) && (*(int *)(puVar16 + 6) != 0)) {
    uVar19 = *(uint *)(param_1 + 0x24);
    iVar2 = *(int *)(param_3 + 0x6c);
    uVar3 = uVar19 + 1;
    iVar4 = uVar3 * 4;
    if (uVar3 != (uVar3 & 0x3fffffff)) {
      iVar4 = -1;
    }
    puVar5 = (undefined4 *)__wrap__Znaj(iVar4);
    iVar4 = *(int *)(param_1 + 0x28);
    iVar10 = *(int *)(param_1 + 0x2c);
    *puVar5 = 0;
    if (uVar19 != 0) {
      uVar3 = *(uint *)(param_1 + 0x1c);
      iVar13 = 0;
      uVar20 = 1;
      do {
        uVar14 = uVar3 >> (uVar20 - 1 & 0xff);
        if (uVar14 < 2) {
          uVar14 = 1;
        }
        iVar13 = iVar10 * iVar4 * uVar14 + iVar13;
        puVar5[uVar20] = iVar13;
        uVar20 = uVar20 + 1;
      } while (uVar20 <= uVar19);
    }
    iVar4 = puVar5[uVar19];
    if (puVar22[3] != 0 ||
        (uint)puVar22[3] <
        (uint)(*(int *)(puVar16 + 2) + iVar4 * 0x14 + *(int *)(puVar16 + 4) + *(int *)(puVar16 + 6)
               + 0x14U <= (uint)puVar22[2])) {
      uVar6 = FUN_004d0a2c(auStack_298,&DAT_006d6088);
      puVar15 = puVar16 + iVar4 * 10 + 10;
      FUN_004d0a54(uVar6,*puVar16,puVar15,*(int *)(puVar16 + 2),puVar16[1],
                   (int)puVar15 + *(int *)(puVar16 + 2),*(undefined4 *)(puVar16 + 4));
      FUN_004d2a60(auStack_298,(int)puVar15 + *(int *)(puVar16 + 4) + *(int *)(puVar16 + 2),
                   *(undefined4 *)(puVar16 + 6));
      uVar6 = 0;
      uVar3 = *(int *)(param_1 + 0x24) - 1;
      if (-1 < (int)uVar3) {
        iVar4 = *(int *)(param_1 + 0x4c);
        uVar19 = 0;
        uVar20 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar14 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar24 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        iVar10 = *(int *)(param_3 + 0x4c);
        cVar1 = *(char *)(param_1 + 0x5c);
        local_2e4 = 0;
        do {
          iVar7 = FUN_004ef43c(param_1,uVar3);
          local_2a8 = *(uint *)(param_1 + 0x18) >> (uVar3 & 0xff);
          uVar23 = puVar5[uVar3];
          iVar13 = *(int *)(param_1 + 0x28);
          iVar21 = *(int *)(param_1 + 0x2c);
          local_2b0 = 0;
          if (local_2a8 == 0) {
            local_2a8 = 1;
          }
          local_2ac = *(uint *)(param_1 + 0x14) >> (uVar3 & 0xff);
          if (local_2ac == 0) {
            local_2ac = 1;
          }
          uVar17 = *(uint *)(param_1 + 0x1c) >> (uVar3 & 0xff);
          local_2a0 = local_2a8 + 3 >> 2;
          if (uVar17 == 0) {
            uVar17 = 1;
          }
          local_2a4 = local_2ac + 3 >> 2;
          local_2c0 = uVar19;
          uStack_2bc = uVar20;
          local_2b8 = uVar14;
          local_2b4 = uVar24;
          local_29c = uVar3;
          iVar8 = FUN_004ef44c(param_3);
          iVar13 = iVar13 * iVar21;
          if (uVar23 < iVar13 * uVar17 + uVar23) {
            iVar21 = iVar13 * uVar17;
            uVar17 = uVar17 * iVar8 * iVar13;
            iVar7 = iVar4 + iVar7;
            if (param_2 == 0) {
              puVar18 = (uint *)(puVar16 + uVar23 * 10 + 10);
              uVar23 = local_2e4;
              do {
                uStack_2bc = puVar18[1];
                local_2b8 = puVar18[2];
                if (*(char *)(param_1 + 0x5c) != '\0') {
                  local_2c0 = *puVar18 ^ 2;
                }
                iVar13 = FUN_004dfb80(auStack_298,param_4,iVar10 + uVar23,
                                      *(int *)(param_3 + 0x48) - uVar23,iVar7,&local_2c0,param_5,
                                      cVar1 != '\0',0,0,0);
                if (iVar13 == 0) goto LAB_004ce64a;
                puVar18 = puVar18 + 5;
                uVar23 = uVar23 + iVar8;
                iVar21 = iVar21 + -1;
              } while (iVar21 != 0);
            }
            else {
              puVar18 = (uint *)(puVar16 + uVar23 * 10 + 0x12);
              uVar23 = local_2e4;
              do {
                uStack_2bc = puVar18[-3];
                local_2b8 = puVar18[-2];
                uVar12 = (uint)*(byte *)(param_1 + 0x5c);
                if (uVar12 != 0) {
                  local_2c0 = puVar18[-4] ^ 2;
                }
                uVar11 = puVar18[-1];
                if (uVar11 != 0) {
                  uVar12 = *puVar18;
                }
                if (uVar11 == 0 || uVar12 == 0) {
                  uVar6 = 1;
                  goto LAB_004ce652;
                }
                local_2b0 = *puVar18;
                local_2b4 = uVar11;
                iVar13 = FUN_004dfb80(auStack_298,param_4,iVar10 + uVar23,
                                      *(int *)(param_3 + 0x48) - uVar23,iVar7,&local_2c0,param_5,
                                      cVar1 != '\0',0,0,0);
                if (iVar13 == 0) goto LAB_004ce64a;
                puVar18 = puVar18 + 5;
                uVar23 = uVar23 + iVar8;
                iVar21 = iVar21 + -1;
              } while (iVar21 != 0);
            }
          }
          else {
            uVar17 = 0;
          }
          iVar13 = iVar2 + uVar3 * 0x18;
          *(undefined4 *)(iVar13 + 0x1c) = 0;
          fVar9 = (float)FUN_00579df8(local_2e4 + uVar17,CARRY4(local_2e4,uVar17));
          fVar25 = (float)VectorUnsignedToFloat
                                    (*(undefined4 *)(iVar2 + 4),(byte)(in_fpscr >> 0x16) & 3);
          ceilf(fVar9 / fVar25);
          *(uint *)(iVar13 + 0x18) = local_2e4;
          uVar3 = uVar3 - 1;
          *(ulonglong *)(iVar13 + 0x20) = (ulonglong)uVar17;
          *(ulonglong *)(iVar13 + 0x28) = (ulonglong)uVar17;
          local_2e4 = (uint)(0.0 < extraout_r0 * fVar25) * (int)(extraout_r0 * fVar25);
        } while (uVar3 < 0x80000000);
        uVar6 = 0;
      }
      goto LAB_004ce64c;
    }
  }
  else {
    FUN_004ceb34("ktxTexture_TranscodeBasis: missing endpoints, selectors or tables");
  }
  return 1;
LAB_004ce64a:
  uVar6 = 0xe;
LAB_004ce64c:
  __wrap__ZdaPv(puVar5);
LAB_004ce652:
  FUN_004ce804(auStack_298);
  return uVar6;
}


// ==== 004ce680  FUN_004ce680  size=384

undefined4 FUN_004ce680(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int local_88;
  undefined4 local_78;
  int iStack_74;
  int local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  undefined1 auStack_4c [20];
  
  iVar10 = *(int *)(param_3 + 0x48);
  iVar1 = *(int *)(param_3 + 0x4c);
  iVar2 = *(int *)(param_3 + 0x6c);
  FUN_0019220e(auStack_4c);
  uVar11 = *(int *)(param_1 + 0x24) - 1;
  if (-1 < (int)uVar11) {
    uVar14 = 0;
    uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_88 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0x4c);
      uVar7 = *(uint *)(param_1 + 0x1c);
      local_60 = *(uint *)(param_1 + 0x18) >> (uVar11 & 0xff);
      iVar8 = *(int *)(param_1 + 0x28);
      if (local_60 == 0) {
        local_60 = 1;
      }
      local_64 = *(uint *)(param_1 + 0x14) >> (uVar11 & 0xff);
      if (local_64 == 0) {
        local_64 = 1;
      }
      iVar9 = *(int *)(param_1 + 0x2c);
      local_5c = local_64 + 3 >> 2;
      local_58 = local_60 + 3 >> 2;
      local_68 = 0;
      local_78 = uVar14;
      iStack_74 = uVar15;
      local_70 = uVar16;
      uStack_6c = uVar17;
      local_54 = uVar11;
      iVar4 = FUN_004ebe04(param_1,uVar11,2);
      iVar5 = FUN_004ebe04(param_3,uVar11,2);
      iVar6 = FUN_004ef43c(param_1,uVar11);
      uVar7 = uVar7 >> (uVar11 & 0xff);
      if (uVar7 == 0) {
        uVar7 = 1;
      }
      iVar12 = iVar9 * iVar8 * uVar7;
      iStack_74 = 0;
      if (iVar12 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 * iVar8 * iVar5 * iVar9;
        iVar8 = local_88;
        local_70 = iVar4;
        do {
          iVar9 = FUN_004e0754(auStack_4c,param_4,iVar1 + iVar8,iVar10,iVar3 + iVar6,&local_78,
                               param_5,param_2 != 0,0,0,0,0);
          if (iVar9 == 0) {
            return 0xe;
          }
          iVar8 = iVar8 + iVar5;
          iVar10 = iVar10 - iVar5;
          iVar12 = iVar12 + -1;
          iStack_74 = iStack_74 + iVar4;
        } while (iVar12 != 0);
      }
      uVar13 = uVar11 - 1;
      iVar3 = iVar2 + uVar11 * 0x18;
      *(int *)(iVar3 + 0x18) = local_88;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      local_88 = local_88 + uVar7;
      *(ulonglong *)(iVar3 + 0x20) = (ulonglong)uVar7;
      *(ulonglong *)(iVar3 + 0x28) = (ulonglong)uVar7;
      uVar11 = uVar13;
    } while (uVar13 < 0x80000000);
  }
  return 0;
}


// ==== 004ce804  FUN_004ce804  size=196

int * FUN_004ce804(int *param_1)

{
  FUN_004ce8c8(param_1 + 0x2c);
  if (param_1[0x28] != 0) {
    param_1[0x29] = param_1[0x28];
    __wrap__ZdlPv();
  }
  if (param_1[0x25] != 0) {
    param_1[0x26] = param_1[0x25];
    __wrap__ZdlPv();
  }
  if (param_1[0x22] != 0) {
    param_1[0x23] = param_1[0x22];
    __wrap__ZdlPv();
  }
  if (param_1[0x1f] != 0) {
    param_1[0x20] = param_1[0x1f];
    __wrap__ZdlPv();
  }
  if (param_1[0x1c] != 0) {
    param_1[0x1d] = param_1[0x1c];
    __wrap__ZdlPv();
  }
  if (param_1[0x19] != 0) {
    param_1[0x1a] = param_1[0x19];
    __wrap__ZdlPv();
  }
  if (param_1[0x16] != 0) {
    param_1[0x17] = param_1[0x16];
    __wrap__ZdlPv();
  }
  if (param_1[0x13] != 0) {
    param_1[0x14] = param_1[0x13];
    __wrap__ZdlPv();
  }
  if (param_1[0x10] != 0) {
    param_1[0x11] = param_1[0x10];
    __wrap__ZdlPv();
  }
  if (param_1[0xd] != 0) {
    param_1[0xe] = param_1[0xd];
    __wrap__ZdlPv();
  }
  if (param_1[10] != 0) {
    param_1[0xb] = param_1[10];
    __wrap__ZdlPv();
  }
  if (param_1[7] != 0) {
    param_1[8] = param_1[7];
    __wrap__ZdlPv();
  }
  if (param_1[3] != 0) {
    param_1[4] = param_1[3];
    __wrap__ZdlPv();
  }
  if (*param_1 != 0) {
    param_1[1] = *param_1;
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 004ce8c8  FUN_004ce8c8  size=508

int * FUN_004ce8c8(int *param_1)

{
  if (param_1[99] != 0) {
    param_1[100] = param_1[99];
    __wrap__ZdlPv();
  }
  if (param_1[0x60] != 0) {
    param_1[0x61] = param_1[0x60];
    __wrap__ZdlPv();
  }
  if (param_1[0x5d] != 0) {
    param_1[0x5e] = param_1[0x5d];
    __wrap__ZdlPv();
  }
  if (param_1[0x5a] != 0) {
    param_1[0x5b] = param_1[0x5a];
    __wrap__ZdlPv();
  }
  if (param_1[0x57] != 0) {
    param_1[0x58] = param_1[0x57];
    __wrap__ZdlPv();
  }
  if (param_1[0x54] != 0) {
    param_1[0x55] = param_1[0x54];
    __wrap__ZdlPv();
  }
  if (param_1[0x51] != 0) {
    param_1[0x52] = param_1[0x51];
    __wrap__ZdlPv();
  }
  if (param_1[0x4e] != 0) {
    param_1[0x4f] = param_1[0x4e];
    __wrap__ZdlPv();
  }
  if (param_1[0x4b] != 0) {
    param_1[0x4c] = param_1[0x4b];
    __wrap__ZdlPv();
  }
  if (param_1[0x48] != 0) {
    param_1[0x49] = param_1[0x48];
    __wrap__ZdlPv();
  }
  if (param_1[0x45] != 0) {
    param_1[0x46] = param_1[0x45];
    __wrap__ZdlPv();
  }
  if (param_1[0x42] != 0) {
    param_1[0x43] = param_1[0x42];
    __wrap__ZdlPv();
  }
  if (param_1[0x3f] != 0) {
    param_1[0x40] = param_1[0x3f];
    __wrap__ZdlPv();
  }
  if (param_1[0x3c] != 0) {
    param_1[0x3d] = param_1[0x3c];
    __wrap__ZdlPv();
  }
  if (param_1[0x39] != 0) {
    param_1[0x3a] = param_1[0x39];
    __wrap__ZdlPv();
  }
  if (param_1[0x36] != 0) {
    param_1[0x37] = param_1[0x36];
    __wrap__ZdlPv();
  }
  if (param_1[0x33] != 0) {
    param_1[0x34] = param_1[0x33];
    __wrap__ZdlPv();
  }
  if (param_1[0x30] != 0) {
    param_1[0x31] = param_1[0x30];
    __wrap__ZdlPv();
  }
  if (param_1[0x2d] != 0) {
    param_1[0x2e] = param_1[0x2d];
    __wrap__ZdlPv();
  }
  if (param_1[0x2a] != 0) {
    param_1[0x2b] = param_1[0x2a];
    __wrap__ZdlPv();
  }
  if (param_1[0x27] != 0) {
    param_1[0x28] = param_1[0x27];
    __wrap__ZdlPv();
  }
  if (param_1[0x24] != 0) {
    param_1[0x25] = param_1[0x24];
    __wrap__ZdlPv();
  }
  if (param_1[0x21] != 0) {
    param_1[0x22] = param_1[0x21];
    __wrap__ZdlPv();
  }
  if (param_1[0x1e] != 0) {
    param_1[0x1f] = param_1[0x1e];
    __wrap__ZdlPv();
  }
  if (param_1[0x1b] != 0) {
    param_1[0x1c] = param_1[0x1b];
    __wrap__ZdlPv();
  }
  if (param_1[0x18] != 0) {
    param_1[0x19] = param_1[0x18];
    __wrap__ZdlPv();
  }
  if (param_1[0x15] != 0) {
    param_1[0x16] = param_1[0x15];
    __wrap__ZdlPv();
  }
  if (param_1[0x12] != 0) {
    param_1[0x13] = param_1[0x12];
    __wrap__ZdlPv();
  }
  if (param_1[0xf] != 0) {
    param_1[0x10] = param_1[0xf];
    __wrap__ZdlPv();
  }
  if (param_1[0xc] != 0) {
    param_1[0xd] = param_1[0xc];
    __wrap__ZdlPv();
  }
  if (param_1[9] != 0) {
    param_1[10] = param_1[9];
    __wrap__ZdlPv();
  }
  if (param_1[6] != 0) {
    param_1[7] = param_1[6];
    __wrap__ZdlPv();
  }
  if (param_1[3] != 0) {
    param_1[4] = param_1[3];
    __wrap__ZdlPv();
  }
  if (*param_1 != 0) {
    param_1[1] = *param_1;
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 004ceac4  _INIT_225  size=70

void _INIT_225(void)

{
  DAT_006d608c = 0;
  DAT_006d6090 = 0;
  DAT_006d6080 = 0xff000000;
  DAT_006d6084 = 0xffffffff;
  DAT_006d6088 = 0;
  FUN_004ceb64(&DAT_006d6088,0x1000,&DAT_00108720);
  __cxa_atexit(&LAB_0019c568_1,&DAT_006d6088,&DAT_00594938);
  return;
}


// ==== 004ceb34  FUN_004ceb34  size=44

void FUN_004ceb34(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  if (DAT_006d6094 != '\0') {
    local_c = param_2;
    uStack_8 = param_3;
    local_4 = param_4;
    vprintf(param_1,&local_c);
  }
  return;
}


// ==== 004ceb64  FUN_004ceb64  size=182

void FUN_004ceb64(int *param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_1[1] - *param_1 >> 4;
  if (uVar2 < param_2) {
    FUN_004eb898(param_1,param_2 - uVar2);
  }
  else {
    if (param_2 < uVar2) {
      param_1[1] = *param_1 + param_2 * 0x10;
    }
    if (param_2 == 0) {
      return;
    }
  }
  iVar1 = 7;
  do {
    uVar2 = *param_3;
    param_2 = param_2 - 1;
    iVar3 = *param_1;
    *(byte *)(iVar3 + iVar1) = (byte)(uVar2 >> 8) >> 6;
    iVar3 = iVar3 + iVar1;
    *(byte *)(iVar3 + 8) = (byte)(uVar2 >> 0x1e);
    *(byte *)(iVar3 + 7) = (byte)((uVar2 << 2) >> 0x1e);
    *(byte *)(iVar3 + 6) = (byte)((uVar2 << 4) >> 0x1e);
    *(byte *)(iVar3 + 5) = (byte)((uVar2 << 6) >> 0x1e);
    *(byte *)(iVar3 + 4) = (byte)(uVar2 >> 0x10) >> 6;
    *(byte *)(iVar3 + 3) = (byte)((uVar2 << 10) >> 0x1e);
    *(byte *)(iVar3 + 2) = (byte)((uVar2 << 0xc) >> 0x1e);
    *(byte *)(iVar3 + 1) = (byte)((uVar2 << 0xe) >> 0x1e);
    *(byte *)(iVar3 + -1) = (byte)((uVar2 << 0x12) >> 0x1e);
    *(byte *)(iVar3 + -2) = (byte)((uVar2 << 0x14) >> 0x1e);
    *(byte *)(iVar3 + -3) = (byte)((uVar2 << 0x16) >> 0x1e);
    iVar1 = iVar1 + 0x10;
    *(byte *)(iVar3 + -7) = (byte)uVar2 & 3;
    *(byte *)(iVar3 + -5) = (byte)((uVar2 << 0x1a) >> 0x1e);
    *(byte *)(iVar3 + -6) = (byte)((uVar2 << 0x1c) >> 0x1e);
    *(char *)(iVar3 + -4) = (char)((uVar2 & 0xff) >> 6);
    param_3 = param_3 + 1;
  } while (param_2 != 0);
  return;
}


// ==== 004cec20  FUN_004cec20  size=6554

void FUN_004cec20(void)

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
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  ushort uVar17;
  ushort uVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  undefined *puVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  int iVar34;
  uint uVar35;
  int iVar36;
  int iVar37;
  uint uVar38;
  undefined1 uVar39;
  ushort uVar40;
  undefined1 *puVar41;
  int iVar42;
  int iVar43;
  undefined1 *puVar44;
  ushort uVar45;
  uint uVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  undefined1 *puVar54;
  longlong lVar55;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined8 uVar70;
  undefined1 auVar71 [16];
  undefined8 uVar74;
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  int local_128;
  byte local_d4 [4];
  byte local_d0 [4];
  byte local_cc [96];
  int local_6c;
  
  local_6c = (int)__stack_chk_guard;
  if (DAT_006dd960 == '\0') {
    FUN_004d07b8();
    iVar52 = 0;
    puVar23 = &UNK_0010e3ca;
    puVar54 = &DAT_006db31d;
    do {
      puVar41 = puVar54;
      iVar34 = 0;
      do {
        iVar30 = iVar34 + 0x1e00;
        uVar17 = *(ushort *)(puVar23 + iVar34 + 6);
        uVar45 = *(ushort *)(puVar23 + iVar34 + 2);
        uVar18 = *(ushort *)(puVar23 + iVar34 + 10);
        uVar40 = *(ushort *)(puVar23 + iVar34 + 0xe);
        uVar39 = uVar17 < uVar45;
        if (uVar17 < uVar45) {
          uVar45 = uVar17;
        }
        if (uVar18 < uVar45) {
          uVar39 = 2;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0x12);
        if (uVar18 < uVar45) {
          uVar45 = uVar18;
        }
        if (uVar40 < uVar45) {
          uVar39 = 3;
        }
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0x16);
        if (uVar40 < uVar45) {
          uVar45 = uVar40;
        }
        if (uVar17 < uVar45) {
          uVar39 = 4;
        }
        uVar40 = *(ushort *)(puVar23 + iVar34 + 0x1a);
        if (uVar17 < uVar45) {
          uVar45 = uVar17;
        }
        if (uVar18 < uVar45) {
          uVar39 = 5;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0x1e);
        if (uVar18 < uVar45) {
          uVar45 = uVar18;
        }
        if (uVar40 < uVar45) {
          uVar39 = 6;
        }
        if (uVar40 < uVar45) {
          uVar45 = uVar40;
        }
        if (uVar17 < uVar45) {
          uVar39 = 7;
        }
        if (uVar17 < uVar45) {
          uVar45 = uVar17;
        }
        if (*(ushort *)(puVar23 + iVar34 + 0x22) < uVar45) {
          uVar39 = 8;
          uVar45 = *(ushort *)(puVar23 + iVar34 + 0x22);
        }
        if (*(ushort *)(puVar23 + iVar34 + 0x26) < uVar45) {
          uVar39 = 9;
        }
        puVar41[-5] = uVar39;
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0x2e);
        uVar40 = *(ushort *)(puVar23 + iVar34 + 0x2a);
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0x32);
        uVar39 = uVar17 < uVar40;
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 2;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0x36);
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (uVar17 < uVar40) {
          uVar39 = 3;
        }
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0x3a);
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 4;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0x3e);
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (uVar17 < uVar40) {
          uVar39 = 5;
        }
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0x42);
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 6;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0x46);
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (uVar17 < uVar40) {
          uVar39 = 7;
        }
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0x4a);
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 8;
        }
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (*(ushort *)(puVar23 + iVar34 + 0x4e) < uVar40) {
          uVar39 = 9;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0x56);
        uVar40 = *(ushort *)(puVar23 + iVar34 + 0x52);
        puVar41[-4] = uVar39;
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0x5a);
        uVar39 = uVar17 < uVar40;
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 2;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0x5e);
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (uVar17 < uVar40) {
          uVar39 = 3;
        }
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0x62);
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 4;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0x66);
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (uVar17 < uVar40) {
          uVar39 = 5;
        }
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0x6a);
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 6;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0x6e);
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (uVar17 < uVar40) {
          uVar39 = 7;
        }
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0x72);
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 8;
        }
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (*(ushort *)(puVar23 + iVar34 + 0x76) < uVar40) {
          uVar39 = 9;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0x7e);
        uVar40 = *(ushort *)(puVar23 + iVar34 + 0x7a);
        puVar41[-3] = uVar39;
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0x82);
        uVar39 = uVar17 < uVar40;
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 2;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0x86);
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (uVar17 < uVar40) {
          uVar39 = 3;
        }
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0x8a);
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 4;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0x8e);
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (uVar17 < uVar40) {
          uVar39 = 5;
        }
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0x92);
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 6;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0x96);
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (uVar17 < uVar40) {
          uVar39 = 7;
        }
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0x9a);
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 8;
        }
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (*(ushort *)(puVar23 + iVar34 + 0x9e) < uVar40) {
          uVar39 = 9;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0xa6);
        uVar40 = *(ushort *)(puVar23 + iVar34 + 0xa2);
        puVar41[-2] = uVar39;
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0xaa);
        uVar39 = uVar17 < uVar40;
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 2;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0xae);
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (uVar17 < uVar40) {
          uVar39 = 3;
        }
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0xb2);
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 4;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0xb6);
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (uVar17 < uVar40) {
          uVar39 = 5;
        }
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0xba);
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 6;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0xbe);
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (uVar17 < uVar40) {
          uVar39 = 7;
        }
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0xc2);
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 8;
        }
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (*(ushort *)(puVar23 + iVar34 + 0xc6) < uVar40) {
          uVar39 = 9;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0xce);
        uVar45 = *(ushort *)(puVar23 + iVar34 + 0xca);
        puVar41[-1] = uVar39;
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0xd2);
        uVar39 = uVar17 < uVar45;
        uVar40 = *(ushort *)(puVar23 + iVar34 + 0xd6);
        if (uVar17 < uVar45) {
          uVar45 = uVar17;
        }
        if (uVar18 < uVar45) {
          uVar39 = 2;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0xda);
        if (uVar18 < uVar45) {
          uVar45 = uVar18;
        }
        if (uVar40 < uVar45) {
          uVar39 = 3;
        }
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0xde);
        if (uVar40 < uVar45) {
          uVar45 = uVar40;
        }
        if (uVar17 < uVar45) {
          uVar39 = 4;
        }
        uVar40 = *(ushort *)(puVar23 + iVar34 + 0xe2);
        if (uVar17 < uVar45) {
          uVar45 = uVar17;
        }
        if (uVar18 < uVar45) {
          uVar39 = 5;
        }
        if (uVar18 < uVar45) {
          uVar45 = uVar18;
        }
        if (uVar40 < uVar45) {
          uVar39 = 6;
        }
        if (uVar40 < uVar45) {
          uVar45 = uVar40;
        }
        if (*(ushort *)(puVar23 + iVar34 + 0xe6) < uVar45) {
          uVar39 = 7;
          uVar45 = *(ushort *)(puVar23 + iVar34 + 0xe6);
        }
        if (*(ushort *)(puVar23 + iVar34 + 0xea) < uVar45) {
          uVar39 = 8;
          uVar45 = *(ushort *)(puVar23 + iVar34 + 0xea);
        }
        if (*(ushort *)(puVar23 + iVar34 + 0xee) < uVar45) {
          uVar39 = 9;
        }
        *puVar41 = uVar39;
        puVar41 = puVar41 + 6;
        iVar34 = iVar30;
      } while (iVar30 != 0xf000);
      iVar52 = iVar52 + 1;
      puVar54 = puVar54 + 0x30;
      puVar23 = puVar23 + 0xf0;
    } while (iVar52 != 0x20);
    iVar52 = 0;
    puVar23 = &DAT_0011d3ca;
    puVar54 = &DAT_006db91d;
    do {
      puVar41 = puVar54;
      iVar34 = 0;
      do {
        iVar30 = iVar34 + 0x1e00;
        uVar17 = *(ushort *)(puVar23 + iVar34 + 6);
        uVar45 = *(ushort *)(puVar23 + iVar34 + 2);
        uVar18 = *(ushort *)(puVar23 + iVar34 + 10);
        uVar40 = *(ushort *)(puVar23 + iVar34 + 0xe);
        uVar39 = uVar17 < uVar45;
        if (uVar17 < uVar45) {
          uVar45 = uVar17;
        }
        if (uVar18 < uVar45) {
          uVar39 = 2;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0x12);
        if (uVar18 < uVar45) {
          uVar45 = uVar18;
        }
        if (uVar40 < uVar45) {
          uVar39 = 3;
        }
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0x16);
        if (uVar40 < uVar45) {
          uVar45 = uVar40;
        }
        if (uVar17 < uVar45) {
          uVar39 = 4;
        }
        uVar40 = *(ushort *)(puVar23 + iVar34 + 0x1a);
        if (uVar17 < uVar45) {
          uVar45 = uVar17;
        }
        if (uVar18 < uVar45) {
          uVar39 = 5;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0x1e);
        if (uVar18 < uVar45) {
          uVar45 = uVar18;
        }
        if (uVar40 < uVar45) {
          uVar39 = 6;
        }
        if (uVar40 < uVar45) {
          uVar45 = uVar40;
        }
        if (uVar17 < uVar45) {
          uVar39 = 7;
        }
        if (uVar17 < uVar45) {
          uVar45 = uVar17;
        }
        if (*(ushort *)(puVar23 + iVar34 + 0x22) < uVar45) {
          uVar39 = 8;
          uVar45 = *(ushort *)(puVar23 + iVar34 + 0x22);
        }
        if (*(ushort *)(puVar23 + iVar34 + 0x26) < uVar45) {
          uVar39 = 9;
        }
        puVar41[-5] = uVar39;
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0x2e);
        uVar40 = *(ushort *)(puVar23 + iVar34 + 0x2a);
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0x32);
        uVar39 = uVar17 < uVar40;
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 2;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0x36);
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (uVar17 < uVar40) {
          uVar39 = 3;
        }
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0x3a);
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 4;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0x3e);
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (uVar17 < uVar40) {
          uVar39 = 5;
        }
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0x42);
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 6;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0x46);
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (uVar17 < uVar40) {
          uVar39 = 7;
        }
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0x4a);
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 8;
        }
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (*(ushort *)(puVar23 + iVar34 + 0x4e) < uVar40) {
          uVar39 = 9;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0x56);
        uVar40 = *(ushort *)(puVar23 + iVar34 + 0x52);
        puVar41[-4] = uVar39;
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0x5a);
        uVar39 = uVar17 < uVar40;
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 2;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0x5e);
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (uVar17 < uVar40) {
          uVar39 = 3;
        }
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0x62);
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 4;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0x66);
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (uVar17 < uVar40) {
          uVar39 = 5;
        }
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0x6a);
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 6;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0x6e);
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (uVar17 < uVar40) {
          uVar39 = 7;
        }
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0x72);
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 8;
        }
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (*(ushort *)(puVar23 + iVar34 + 0x76) < uVar40) {
          uVar39 = 9;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0x7e);
        uVar40 = *(ushort *)(puVar23 + iVar34 + 0x7a);
        puVar41[-3] = uVar39;
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0x82);
        uVar39 = uVar17 < uVar40;
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 2;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0x86);
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (uVar17 < uVar40) {
          uVar39 = 3;
        }
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0x8a);
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 4;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0x8e);
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (uVar17 < uVar40) {
          uVar39 = 5;
        }
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0x92);
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 6;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0x96);
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (uVar17 < uVar40) {
          uVar39 = 7;
        }
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0x9a);
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 8;
        }
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (*(ushort *)(puVar23 + iVar34 + 0x9e) < uVar40) {
          uVar39 = 9;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0xa6);
        uVar40 = *(ushort *)(puVar23 + iVar34 + 0xa2);
        puVar41[-2] = uVar39;
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0xaa);
        uVar39 = uVar17 < uVar40;
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 2;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0xae);
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (uVar17 < uVar40) {
          uVar39 = 3;
        }
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0xb2);
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 4;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0xb6);
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (uVar17 < uVar40) {
          uVar39 = 5;
        }
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0xba);
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 6;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0xbe);
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (uVar17 < uVar40) {
          uVar39 = 7;
        }
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0xc2);
        if (uVar17 < uVar40) {
          uVar40 = uVar17;
        }
        if (uVar18 < uVar40) {
          uVar39 = 8;
        }
        if (uVar18 < uVar40) {
          uVar40 = uVar18;
        }
        if (*(ushort *)(puVar23 + iVar34 + 0xc6) < uVar40) {
          uVar39 = 9;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0xce);
        uVar45 = *(ushort *)(puVar23 + iVar34 + 0xca);
        puVar41[-1] = uVar39;
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0xd2);
        uVar39 = uVar17 < uVar45;
        uVar40 = *(ushort *)(puVar23 + iVar34 + 0xd6);
        if (uVar17 < uVar45) {
          uVar45 = uVar17;
        }
        if (uVar18 < uVar45) {
          uVar39 = 2;
        }
        uVar17 = *(ushort *)(puVar23 + iVar34 + 0xda);
        if (uVar18 < uVar45) {
          uVar45 = uVar18;
        }
        if (uVar40 < uVar45) {
          uVar39 = 3;
        }
        uVar18 = *(ushort *)(puVar23 + iVar34 + 0xde);
        if (uVar40 < uVar45) {
          uVar45 = uVar40;
        }
        if (uVar17 < uVar45) {
          uVar39 = 4;
        }
        uVar40 = *(ushort *)(puVar23 + iVar34 + 0xe2);
        if (uVar17 < uVar45) {
          uVar45 = uVar17;
        }
        if (uVar18 < uVar45) {
          uVar39 = 5;
        }
        if (uVar18 < uVar45) {
          uVar45 = uVar18;
        }
        if (uVar40 < uVar45) {
          uVar39 = 6;
        }
        if (uVar40 < uVar45) {
          uVar45 = uVar40;
        }
        if (*(ushort *)(puVar23 + iVar34 + 0xe6) < uVar45) {
          uVar39 = 7;
          uVar45 = *(ushort *)(puVar23 + iVar34 + 0xe6);
        }
        if (*(ushort *)(puVar23 + iVar34 + 0xea) < uVar45) {
          uVar39 = 8;
          uVar45 = *(ushort *)(puVar23 + iVar34 + 0xea);
        }
        if (*(ushort *)(puVar23 + iVar34 + 0xee) < uVar45) {
          uVar39 = 9;
        }
        *puVar41 = uVar39;
        puVar41 = puVar41 + 6;
        iVar34 = iVar30;
      } while (iVar30 != 0xf000);
      iVar52 = iVar52 + 1;
      puVar54 = puVar54 + 0x30;
      puVar23 = puVar23 + 0xf0;
    } while (iVar52 != 0x20);
    DAT_006dbf60 = 0xff00000000;
    DAT_006dbf68 = 0xef00000010;
    DAT_006dc010 = 0x930000006c;
    DAT_006dc018 = 0x830000007c;
    DAT_006dbf44 = 4;
    DAT_006dbf30 = 3;
    DAT_006dbf34 = 1;
    iVar52 = 0;
    DAT_006dbf1c = 5;
    DAT_006dbf20 = 2;
    DAT_006dbf24 = 0;
    DAT_006dc000 = 0xb30000004c;
    DAT_006dc008 = 0xa30000005c;
    DAT_006dbff0 = 0xd40000002b;
    DAT_006dbff8 = 0xc40000003b;
    DAT_006dbfe0 = 0xf40000000b;
    DAT_006dbfe8 = 0xe40000001b;
    DAT_006dbfd0 = 0x9800000067;
    DAT_006dbfd8 = 0x8800000077;
    DAT_006dbfc0 = 0xb900000046;
    DAT_006dbfc8 = 0xa900000056;
    DAT_006dbfb0 = 0xd900000026;
    DAT_006dbfb8 = 0xc900000036;
    DAT_006dbfa0 = 0xfa00000005;
    DAT_006dbfa8 = 0xea00000015;
    DAT_006dbf90 = 0x9e00000061;
    DAT_006dbf98 = 0x8e00000071;
    DAT_006dbf80 = 0xbe00000041;
    DAT_006dbf88 = 0xae00000051;
    DAT_006dbf70 = 0xdf00000020;
    DAT_006dbf78 = 0xcf00000030;
    do {
      iVar34 = 0x7fffffff;
      iVar30 = 0;
      do {
        uVar28 = *(uint *)((int)&DAT_006dbf60 + iVar30 * 4);
        iVar29 = 0;
        do {
          uVar31 = *(uint *)((int)&DAT_006dbf60 + iVar29 * 4);
          iVar32 = (uVar31 | uVar31 << 8) * 0x15 + (uVar28 | uVar28 << 8) * 0x2b + 0x20;
          iVar32 = ((int)(iVar32 + ((uint)(iVar32 >> 0x1f) >> 0x1a)) >> 0xe) - iVar52;
          if (iVar32 < 0) {
            iVar32 = -iVar32;
          }
          if (iVar32 < iVar34) {
            (&DAT_006dc020)[iVar52 * 2] = (char)iVar30;
            (&DAT_006dc021)[iVar52 * 2] = (char)iVar29;
            iVar34 = iVar32;
          }
          iVar29 = iVar29 + 1;
        } while (iVar29 != 0x30);
        iVar30 = iVar30 + 1;
      } while (iVar30 != 0x30);
      iVar52 = iVar52 + 1;
    } while (iVar52 != 0x100);
    iVar52 = 0;
    do {
      iVar34 = 0x7fffffff;
      iVar30 = 0;
      do {
        iVar29 = *(int *)((int)&DAT_006dbf60 + iVar30 * 4) - iVar52;
        if (iVar29 < 0) {
          iVar29 = -iVar29;
        }
        if (iVar29 < iVar34) {
          (&DAT_006dc220)[iVar52] = (char)iVar30;
          iVar34 = iVar29;
        }
        iVar30 = iVar30 + 1;
      } while (iVar30 != 0x30);
      iVar52 = iVar52 + 1;
    } while (iVar52 != 0x100);
    iVar52 = 0;
    local_cc[0x40] = 0;
    local_cc[0x41] = 8;
    local_cc[0x42] = 0x10;
    local_cc[0x43] = 0x18;
    local_cc[0x44] = 0x21;
    local_cc[0x45] = 0x29;
    local_cc[0x46] = 0x31;
    local_cc[0x47] = 0x39;
    local_cc[0x48] = 0x42;
    local_cc[0x49] = 0x4a;
    local_cc[0x4a] = 0x52;
    local_cc[0x4b] = 0x5a;
    local_cc[0x4c] = 99;
    local_cc[0x4d] = 0x6b;
    local_cc[0x4e] = 0x73;
    local_cc[0x4f] = 0x7b;
    local_cc[0x50] = 0x84;
    local_cc[0x51] = 0x8c;
    local_cc[0x52] = 0x94;
    local_cc[0x53] = 0x9c;
    local_cc[0x54] = 0xa5;
    local_cc[0x55] = 0xad;
    local_cc[0x56] = 0xb5;
    local_cc[0x57] = 0xbd;
    local_cc[0x58] = 0xc6;
    local_cc[0x59] = 0xce;
    local_cc[0x5a] = 0xd6;
    local_cc[0x5b] = 0xde;
    local_cc[0x5c] = 0xe7;
    local_cc[0x5d] = 0xef;
    local_cc[0x5e] = 0xf7;
    local_cc[0x5f] = 0xff;
    do {
      iVar34 = 0x100;
      iVar30 = 0;
      do {
        bVar19 = local_cc[iVar30 + 0x40];
        iVar29 = 0;
        do {
          iVar32 = (uint)local_cc[iVar29 + 0x40] - (uint)bVar19;
          if (iVar32 < 0) {
            iVar32 = -iVar32;
          }
          iVar26 = ((uint)bVar19 + (uint)local_cc[iVar29 + 0x40] * 2) / 3 - iVar52;
          if (iVar26 < 0) {
            iVar26 = -iVar26;
          }
          iVar26 = iVar26 + (iVar32 * 3 & 0xffffU) / 100;
          if (iVar26 < iVar34) {
            (&DAT_006d6095)[iVar52 * 2] = (char)iVar29;
            (&DAT_006d6096)[iVar52 * 2] = (char)iVar30;
            iVar34 = iVar26;
          }
          iVar29 = iVar29 + 1;
        } while (iVar29 != 0x20);
        iVar30 = iVar30 + 1;
      } while (iVar30 != 0x20);
      iVar52 = iVar52 + 1;
    } while (iVar52 != 0x100);
    iVar52 = 0;
    do {
      iVar34 = 0x100;
      iVar30 = 0;
      do {
        iVar29 = (uint)local_cc[iVar30 + 0x40] - iVar52;
        if (iVar29 < 0) {
          iVar29 = -iVar29;
        }
        if (iVar29 < iVar34) {
          (&DAT_006d6295)[iVar52 * 2] = (char)iVar30;
          (&DAT_006d6296)[iVar52 * 2] = 0;
          iVar34 = iVar29;
        }
        iVar30 = iVar30 + 1;
      } while (iVar30 != 0x20);
      iVar52 = iVar52 + 1;
    } while (iVar52 != 0x100);
    iVar52 = 0;
    local_cc[0x20] = 0x82;
    local_cc[0x21] = 0x86;
    local_cc[0x22] = 0x8a;
    local_cc[0x23] = 0x8e;
    local_cc[0x24] = 0x92;
    local_cc[0x25] = 0x96;
    local_cc[0x26] = 0x9a;
    local_cc[0x27] = 0x9e;
    local_cc[0x28] = 0xa2;
    local_cc[0x29] = 0xa6;
    local_cc[0x2a] = 0xaa;
    local_cc[0x2b] = 0xae;
    local_cc[0x2c] = 0xb2;
    local_cc[0x2d] = 0xb6;
    local_cc[0x2e] = 0xba;
    local_cc[0x2f] = 0xbe;
    local_cc[0x10] = 0x41;
    local_cc[0x11] = 0x45;
    local_cc[0x12] = 0x49;
    local_cc[0x13] = 0x4d;
    local_cc[0x14] = 0x51;
    local_cc[0x15] = 0x55;
    local_cc[0x16] = 0x59;
    local_cc[0x17] = 0x5d;
    local_cc[0x18] = 0x61;
    local_cc[0x19] = 0x65;
    local_cc[0x1a] = 0x69;
    local_cc[0x1b] = 0x6d;
    local_cc[0x1c] = 0x71;
    local_cc[0x1d] = 0x75;
    local_cc[0x1e] = 0x79;
    local_cc[0x1f] = 0x7d;
    local_cc[0] = 0;
    local_cc[1] = 4;
    local_cc[2] = 8;
    local_cc[3] = 0xc;
    local_cc[4] = 0x10;
    local_cc[5] = 0x14;
    local_cc[6] = 0x18;
    local_cc[7] = 0x1c;
    local_cc[8] = 0x20;
    local_cc[9] = 0x24;
    local_cc[10] = 0x28;
    local_cc[0xb] = 0x2c;
    local_cc[0xc] = 0x30;
    local_cc[0xd] = 0x34;
    local_cc[0xe] = 0x38;
    local_cc[0xf] = 0x3c;
    local_cc[0x30] = 0xc3;
    local_cc[0x31] = 199;
    local_cc[0x32] = 0xcb;
    local_cc[0x33] = 0xcf;
    local_cc[0x34] = 0xd3;
    local_cc[0x35] = 0xd7;
    local_cc[0x36] = 0xdb;
    local_cc[0x37] = 0xdf;
    local_cc[0x38] = 0xe3;
    local_cc[0x39] = 0xe7;
    local_cc[0x3a] = 0xeb;
    local_cc[0x3b] = 0xef;
    local_cc[0x3c] = 0xf3;
    local_cc[0x3d] = 0xf7;
    local_cc[0x3e] = 0xfb;
    local_cc[0x3f] = 0xff;
    do {
      iVar34 = 0x100;
      iVar30 = 0;
      do {
        bVar19 = local_cc[iVar30];
        iVar29 = 0;
        do {
          iVar32 = (uint)local_cc[iVar29] - (uint)bVar19;
          if (iVar32 < 0) {
            iVar32 = -iVar32;
          }
          iVar26 = ((uint)bVar19 + (uint)local_cc[iVar29] * 2) / 3 - iVar52;
          if (iVar26 < 0) {
            iVar26 = -iVar26;
          }
          iVar26 = iVar26 + (iVar32 * 3 & 0xffffU) / 100;
          if (iVar26 < iVar34) {
            (&DAT_006d6495)[iVar52 * 2] = (char)iVar29;
            (&DAT_006d6496)[iVar52 * 2] = (char)iVar30;
            iVar34 = iVar26;
          }
          iVar29 = iVar29 + 1;
        } while (iVar29 != 0x40);
        iVar30 = iVar30 + 1;
      } while (iVar30 != 0x40);
      iVar52 = iVar52 + 1;
    } while (iVar52 != 0x100);
    iVar52 = 0;
    do {
      iVar34 = 0x100;
      iVar30 = 0;
      do {
        iVar29 = (uint)local_cc[iVar30] - iVar52;
        if (iVar29 < 0) {
          iVar29 = -iVar29;
        }
        if (iVar29 < iVar34) {
          (&DAT_006d6695)[iVar52 * 2] = (char)iVar30;
          (&DAT_006d6696)[iVar52 * 2] = 0;
          iVar34 = iVar29;
        }
        iVar30 = iVar30 + 1;
      } while (iVar30 != 0x40);
      iVar52 = iVar52 + 1;
    } while (iVar52 != 0x100);
    iVar52 = 0;
    puVar54 = &DAT_006d6895;
    puVar41 = &DAT_006d7295;
    DAT_006dd990 = 4;
    DAT_006dd97c = 3;
    DAT_006dd980 = 1;
    DAT_006dd96c = 2;
    DAT_006dd970 = 0;
    DAT_006dd968 = 5;
    do {
      iVar34 = iVar52 * 4;
      local_d0[1] = (&DAT_0010e3c6)[(byte)(&DAT_0017afe9)[iVar34]];
      local_d0[3] = (&DAT_0010e3c6)[(byte)(&DAT_0017afeb)[iVar34]];
      uVar28 = 0;
      local_d0[0] = (&DAT_0010e3c6)[(byte)(&DAT_0017afe8)[iVar52 * 4]];
      local_d0[2] = (&DAT_0010e3c6)[(byte)(&DAT_0017afea)[iVar34]];
      local_d4[0] = (&DAT_0010c728)[(byte)(&DAT_0010e3c6)[(byte)(&DAT_0017afe8)[iVar52 * 4]]];
      local_d4[1] = (&DAT_0010c728)[(byte)(&DAT_0010e3c6)[(byte)(&DAT_0017afe9)[iVar34]]];
      local_d4[2] = (&DAT_0010c728)[(byte)(&DAT_0010e3c6)[(byte)(&DAT_0017afea)[iVar34]]];
      local_d4[3] = (&DAT_0010c728)[(byte)(&DAT_0010e3c6)[(byte)(&DAT_0017afeb)[iVar34]]];
      do {
        uVar31 = (uVar28 & 0xf) >> 2;
        bVar19 = local_d4[uVar31];
        uVar35 = (uVar28 & 0x3f) >> 4;
        uVar46 = (uVar28 & 0xff) >> 6;
        bVar20 = local_d4[uVar28 & 3];
        bVar21 = local_d4[uVar35];
        bVar22 = local_d4[uVar46];
        puVar54[uVar28] =
             local_d0[uVar28 & 3] | local_d0[uVar31] << 2 | local_d0[uVar35] << 4 |
             local_d0[uVar46] << 6;
        puVar41[uVar28] = bVar20 | bVar19 << 2 | bVar21 << 4 | bVar22 << 6;
        uVar28 = uVar28 + 1;
      } while (uVar28 != 0x100);
      iVar52 = iVar52 + 1;
      puVar41 = puVar41 + 0x100;
      puVar54 = puVar54 + 0x100;
    } while (iVar52 != 10);
    iVar52 = 0;
    DAT_006db2c4 = 4;
    DAT_006db2b0 = 3;
    DAT_006db2b4 = 1;
    DAT_006db29c = 5;
    DAT_006db2a0 = 2;
    DAT_006db2a4 = 0;
    DAT_006db304 = 4;
    DAT_006db2f0 = 3;
    DAT_006db2f4 = 1;
    DAT_006db2dc = 5;
    DAT_006db2e0 = 2;
    DAT_006db2e4 = 0;
    do {
      uVar28 = 0;
      iVar34 = 0x100;
      do {
        uVar35 = 0;
        uVar46 = uVar28 << 1 | uVar28 >> 3;
        uVar31 = 0;
        do {
          iVar30 = (uVar35 | uVar31 >> 2) * 3 + (uVar46 << 3 | (int)uVar46 >> 2) * 5;
          iVar30 = ((int)(iVar30 + ((uint)(iVar30 >> 0x1f) >> 0x1d)) >> 3) - iVar52;
          if (iVar30 < 0) {
            iVar30 = -iVar30;
          }
          if (iVar30 < iVar34) {
            (&DAT_006dc320)[iVar52 * 2] = (char)uVar28;
            (&DAT_006dc321)[iVar52 * 2] = (char)uVar31;
            iVar34 = iVar30;
          }
          uVar31 = uVar31 + 1;
          uVar35 = uVar35 + 8;
        } while (uVar31 != 0x20);
        uVar28 = uVar28 + 1;
      } while (uVar28 != 0x10);
      iVar52 = iVar52 + 1;
    } while (iVar52 != 0x100);
    iVar52 = 0;
    do {
      uVar28 = 0;
      iVar34 = 0x100;
      do {
        uVar35 = 0;
        uVar31 = 0;
        do {
          iVar30 = (uVar35 | uVar31 >> 2) * 3 + (uVar28 << 3 | uVar28 >> 2) * 5;
          iVar30 = ((int)(iVar30 + ((uint)(iVar30 >> 0x1f) >> 0x1d)) >> 3) - iVar52;
          if (iVar30 < 0) {
            iVar30 = -iVar30;
          }
          if (iVar30 < iVar34) {
            (&DAT_006dc520)[iVar52 * 2] = (char)uVar28;
            (&DAT_006dc521)[iVar52 * 2] = (char)uVar31;
            iVar34 = iVar30;
          }
          uVar31 = uVar31 + 1;
          uVar35 = uVar35 + 8;
        } while (uVar31 != 0x20);
        uVar28 = uVar28 + 1;
      } while (uVar28 != 0x20);
      iVar52 = iVar52 + 1;
    } while (iVar52 != 0x100);
    iVar52 = 0;
    do {
      uVar28 = 0;
      iVar34 = 0x100;
      do {
        uVar35 = 0;
        uVar31 = 0;
        do {
          iVar30 = (uVar35 | uVar31 >> 4) * 3 + (uVar28 << 3 | uVar28 >> 2) * 5;
          iVar30 = ((int)(iVar30 + ((uint)(iVar30 >> 0x1f) >> 0x1d)) >> 3) - iVar52;
          if (iVar30 < 0) {
            iVar30 = -iVar30;
          }
          if (iVar30 < iVar34) {
            (&DAT_006dc720)[iVar52 * 2] = (char)uVar28;
            (&DAT_006dc721)[iVar52 * 2] = (char)uVar31;
            iVar34 = iVar30;
          }
          uVar31 = uVar31 + 1;
          uVar35 = uVar35 + 4;
        } while (uVar31 != 0x40);
        uVar28 = uVar28 + 1;
      } while (uVar28 != 0x20);
      iVar52 = iVar52 + 1;
    } while (iVar52 != 0x100);
    iVar52 = 0x6dc921;
    iVar34 = 0x100;
    uVar28 = 0;
    do {
      uVar31 = iVar34 - 0xf0;
      *(undefined2 *)(iVar52 + -1) = 0;
      if ((int)uVar31 < 0) {
        uVar31 = -uVar31;
      }
      uVar35 = uVar28;
      if (uVar31 < uVar28) {
        *(undefined2 *)(iVar52 + -1) = 0x100;
        uVar35 = uVar31;
      }
      uVar31 = iVar34 - 0xdf;
      if ((int)uVar31 < 0) {
        uVar31 = -uVar31;
      }
      if (uVar31 < uVar35) {
        *(undefined2 *)(iVar52 + -1) = 0x200;
        uVar35 = uVar31;
      }
      uVar31 = iVar34 - 0xcf;
      if ((int)uVar31 < 0) {
        uVar31 = -uVar31;
      }
      if ((int)uVar31 < (int)uVar35) {
        *(undefined2 *)(iVar52 + -1) = 0x300;
        uVar35 = uVar31;
      }
      uVar31 = iVar34 - 0xbe;
      if ((int)uVar31 < 0) {
        uVar31 = -uVar31;
      }
      if ((int)uVar31 < (int)uVar35) {
        *(undefined2 *)(iVar52 + -1) = 0x400;
        uVar35 = uVar31;
      }
      uVar31 = iVar34 - 0xae;
      if ((int)uVar31 < 0) {
        uVar31 = -uVar31;
      }
      if ((int)uVar31 < (int)uVar35) {
        *(undefined2 *)(iVar52 + -1) = 0x500;
        uVar35 = uVar31;
      }
      uVar31 = iVar34 - 0x9d;
      if ((int)uVar31 < 0) {
        uVar31 = -uVar31;
      }
      if ((int)uVar31 < (int)uVar35) {
        *(undefined2 *)(iVar52 + -1) = 0x600;
        uVar35 = uVar31;
      }
      uVar31 = iVar34 - 0x8d;
      if ((int)uVar31 < 0) {
        uVar31 = -uVar31;
      }
      if ((int)uVar31 < (int)uVar35) {
        *(undefined2 *)(iVar52 + -1) = 0x700;
        uVar35 = uVar31;
      }
      uVar31 = iVar34 - 0x74;
      if ((int)uVar31 < 0) {
        uVar31 = -uVar31;
      }
      if ((int)uVar31 < (int)uVar35) {
        *(undefined2 *)(iVar52 + -1) = 0x800;
        uVar35 = uVar31;
      }
      uVar31 = iVar34 - 100;
      if ((int)uVar31 < 0) {
        uVar31 = -uVar31;
      }
      if ((int)uVar31 < (int)uVar35) {
        *(undefined2 *)(iVar52 + -1) = 0x900;
        uVar35 = uVar31;
      }
      uVar31 = iVar34 - 0x53;
      if ((int)uVar31 < 0) {
        uVar31 = -uVar31;
      }
      if ((int)uVar31 < (int)uVar35) {
        *(undefined2 *)(iVar52 + -1) = 0xa00;
        uVar35 = uVar31;
      }
      uVar31 = iVar34 - 0x43;
      if ((int)uVar31 < 0) {
        uVar31 = -uVar31;
      }
      if ((int)uVar31 < (int)uVar35) {
        *(undefined2 *)(iVar52 + -1) = 0xb00;
        uVar35 = uVar31;
      }
      uVar31 = iVar34 - 0x32;
      if ((int)uVar31 < 0) {
        uVar31 = -uVar31;
      }
      if ((int)uVar31 < (int)uVar35) {
        *(undefined2 *)(iVar52 + -1) = 0xc00;
        uVar35 = uVar31;
      }
      uVar31 = iVar34 - 0x22;
      if ((int)uVar31 < 0) {
        uVar31 = -uVar31;
      }
      if ((int)uVar31 < (int)uVar35) {
        *(undefined2 *)(iVar52 + -1) = 0xd00;
        uVar35 = uVar31;
      }
      uVar31 = iVar34 - 0x11;
      if ((int)uVar31 < 0) {
        uVar31 = -uVar31;
      }
      iVar34 = iVar34 + -1;
      if ((int)uVar31 < (int)uVar35) {
        *(undefined2 *)(iVar52 + -1) = 0xe00;
        uVar35 = uVar31;
      }
      if (iVar34 < (int)uVar35) {
        *(undefined2 *)(iVar52 + -1) = 0xf00;
      }
      iVar52 = iVar52 + 2;
      uVar28 = uVar28 + 1;
    } while (iVar34 != 0);
    iVar52 = 0;
    do {
      iVar34 = 0x100;
      uVar31 = 0;
      uVar28 = 0;
      do {
        uVar35 = uVar31 | uVar28 >> 2;
        uVar31 = uVar31 + 8;
        iVar30 = uVar35 - iVar52;
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        if (iVar30 < iVar34) {
          (&DAT_006dcb20)[iVar52 * 2] = 0;
          (&DAT_006dcb21)[iVar52 * 2] = (char)uVar28;
          iVar34 = iVar30;
        }
        uVar28 = uVar28 + 1;
      } while (uVar28 != 0x20);
      iVar52 = iVar52 + 1;
    } while (iVar52 != 0x100);
    iVar52 = 0;
    do {
      iVar34 = 0x100;
      uVar31 = 0;
      uVar28 = 0;
      do {
        uVar35 = uVar31 | uVar28 >> 4;
        uVar31 = uVar31 + 4;
        iVar30 = uVar35 - iVar52;
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        if (iVar30 < iVar34) {
          (&DAT_006dcd20)[iVar52 * 2] = 0;
          (&DAT_006dcd21)[iVar52 * 2] = (char)uVar28;
          iVar34 = iVar30;
        }
        uVar28 = uVar28 + 1;
      } while (uVar28 != 0x40);
      iVar52 = iVar52 + 1;
    } while (iVar52 != 0x100);
    iVar52 = 0;
    DAT_006dcf4c = 4;
    DAT_006dcf38 = 3;
    DAT_006dcf3c = 1;
    DAT_006dcf2c = 0;
    DAT_006dcf24 = 5;
    DAT_006dcf28 = 2;
    do {
      iVar30 = 0x7fffffff;
      uVar31 = 0;
      uVar28 = 0;
      iVar34 = 0;
      uVar39 = 0;
      local_128 = 0;
      do {
        iVar32 = (uVar28 | uVar31) * 5;
        iVar29 = iVar52 - (iVar32 + 0x2fdU >> 3);
        if (iVar29 < 0) {
          iVar29 = -iVar29;
        }
        iVar26 = iVar52 - (iVar32 + 0x297U >> 3);
        if (iVar26 < 0) {
          iVar26 = -iVar26;
        }
        iVar42 = iVar52 - (iVar32 + 0x231U >> 3);
        if (iVar42 < 0) {
          iVar42 = -iVar42;
        }
        iVar27 = iVar52 - (iVar32 + 0x1cbU >> 3);
        if (iVar27 < 0) {
          iVar27 = -iVar27;
        }
        iVar53 = iVar52 - (iVar32 + 0x165U >> 3);
        if (iVar53 < 0) {
          iVar53 = -iVar53;
        }
        iVar36 = iVar52 - (iVar32 + 0xffU >> 3);
        iVar43 = iVar52 - (iVar32 + 0x99U >> 3);
        if (iVar36 < 0) {
          iVar36 = -iVar36;
        }
        iVar32 = iVar52 - (iVar32 + 0x33U >> 3);
        if (iVar43 < 0) {
          iVar43 = -iVar43;
        }
        if (iVar32 < 0) {
          iVar32 = -iVar32;
        }
        iVar49 = iVar30;
        if (iVar32 < iVar30) {
          iVar49 = iVar32;
        }
        iVar48 = iVar49;
        if (iVar43 < iVar49) {
          iVar48 = iVar43;
        }
        iVar50 = iVar48;
        if (iVar36 < iVar48) {
          iVar50 = iVar36;
        }
        iVar51 = iVar50;
        if (iVar53 < iVar50) {
          iVar51 = iVar53;
        }
        iVar47 = iVar51;
        if (iVar27 < iVar51) {
          iVar47 = iVar27;
        }
        iVar24 = iVar47;
        if (iVar42 < iVar47) {
          iVar24 = iVar42;
        }
        iVar37 = iVar24;
        if (iVar26 < iVar24) {
          iVar37 = iVar26;
        }
        if (iVar29 < iVar37) {
          iVar34 = local_128;
        }
        if (iVar26 < iVar24) {
          iVar34 = local_128;
        }
        if (iVar42 < iVar47) {
          iVar34 = local_128;
        }
        if (iVar27 < iVar51) {
          iVar34 = local_128;
        }
        if (iVar53 < iVar50) {
          iVar34 = local_128;
        }
        if (iVar36 < iVar48) {
          iVar34 = local_128;
        }
        if (iVar43 < iVar49) {
          iVar34 = local_128;
        }
        if (iVar32 < iVar30) {
          uVar39 = 0;
          iVar34 = local_128;
        }
        if (iVar43 < iVar49) {
          uVar39 = 1;
        }
        if (iVar36 < iVar48) {
          uVar39 = 2;
        }
        local_128 = local_128 + 1;
        if (iVar53 < iVar50) {
          uVar39 = 3;
        }
        if (iVar27 < iVar51) {
          uVar39 = 4;
        }
        if (iVar42 < iVar47) {
          uVar39 = 5;
        }
        if (iVar26 < iVar24) {
          uVar39 = 6;
        }
        iVar30 = iVar37;
        if (iVar29 < iVar37) {
          uVar39 = 7;
          iVar30 = iVar29;
        }
        uVar31 = uVar31 + 2;
        uVar28 = uVar28 + 0x20;
      } while (local_128 != 8);
      (&DAT_006dcf60)[iVar52 * 2] = (char)iVar34;
      iVar34 = iVar52 * 2;
      iVar52 = iVar52 + 1;
      (&DAT_006dcf61)[iVar34] = uVar39;
    } while (iVar52 != 0x100);
    auVar121._8_8_ = 0xf0000000e;
    auVar121._0_8_ = 0xd0000000c;
    iVar52 = 0;
    auVar89._8_8_ = 0xb0000000a;
    auVar89._0_8_ = 0x900000008;
    auVar93._8_8_ = 0x700000006;
    auVar93._0_8_ = 0x500000004;
    auVar95._8_8_ = 0x300000002;
    auVar95._0_8_ = 0x100000000;
    do {
      auVar97._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar97._0_8_ = 0x2100000021;
      auVar61 = ~*(undefined1 (*) [16])(auVar97 << 0x40 | auVar97);
      auVar106._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar106._0_8_ = 0x4300000043;
      auVar81 = ~*(undefined1 (*) [16])(auVar106 << 0x40 | auVar106);
      puVar44 = &DAT_006dd160 + iVar52;
      auVar106 = VectorAdd(auVar95,auVar61,4);
      iVar52 = iVar52 + 0x20;
      auVar97 = VectorAdd(auVar93,auVar61,4);
      auVar113 = VectorAdd(auVar93,auVar81,4);
      auVar106 = VectorAbsolute(auVar106,4);
      auVar97 = VectorAbsolute(auVar97,4);
      auVar114 = VectorAbsolute(auVar113,4);
      auVar79 = VectorCompareGreaterThan(auVar95,auVar106,4);
      auVar71 = VectorCompareGreaterThan(auVar93,auVar97,4);
      auVar98 = VectorBitwiseInsertIfFalse(auVar97,auVar93,auVar71);
      auVar82 = VectorBitwiseSelect(auVar79,auVar106,auVar95);
      auVar106 = VectorAdd(auVar95,auVar81,4);
      auVar97 = VectorCompareGreaterThan(auVar98,auVar114,4);
      auVar107 = VectorAbsolute(auVar106,4);
      auVar99._8_8_ = VectorCopyNarrow(auVar97,4);
      auVar97 = VectorCompareGreaterThan(auVar82,auVar107,4);
      auVar99._0_8_ = VectorCopyNarrow(auVar97,4);
      auVar106 = VectorAdd(auVar89,auVar81,4);
      auVar75._0_8_ = VectorCopyNarrow(auVar99,2);
      auVar97 = VectorAdd(auVar89,auVar61,4);
      auVar108 = VectorAbsolute(auVar106,4);
      auVar97 = VectorAbsolute(auVar97,4);
      auVar106 = VectorCompareGreaterThan(auVar89,auVar97,4);
      auVar113 = VectorBitwiseInsertIfFalse(auVar97,auVar89,auVar106);
      auVar97 = VectorCompareGreaterThan(auVar113,auVar108,4);
      auVar100 = VectorMin(auVar108,auVar113,4,0);
      auVar83._0_8_ = VectorCopyNarrow(auVar97,4);
      auVar97 = VectorAdd(auVar121,auVar61,4);
      auVar61 = VectorAdd(auVar121,auVar81,4);
      auVar97 = VectorAbsolute(auVar97,4);
      auVar81 = VectorAbsolute(auVar61,4);
      auVar61._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar61._0_8_ = 0x6500000065;
      auVar108 = ~*(undefined1 (*) [16])(auVar61 << 0x40 | auVar61);
      auVar113 = VectorCompareGreaterThan(auVar121,auVar97,4);
      auVar97 = VectorBitwiseInsertIfFalse(auVar97,auVar121,auVar113);
      auVar109 = VectorAdd(auVar89,auVar108,4);
      auVar115 = VectorCompareGreaterThan(auVar97,auVar81,4);
      auVar97 = VectorMin(auVar81,auVar97,4,0);
      auVar61 = VectorAdd(auVar121,auVar108,4);
      auVar110 = VectorAbsolute(auVar109,4);
      auVar83._8_8_ = VectorCopyNarrow(auVar115,4);
      auVar116._0_8_ = VectorCopyNarrow(auVar106,4);
      auVar75._8_8_ = VectorCopyNarrow(auVar83,2);
      auVar84._8_8_ = VectorCopyNarrow(auVar71,4);
      auVar84._0_8_ = VectorCopyNarrow(auVar79,4);
      auVar116._8_8_ = VectorCopyNarrow(auVar113,4);
      auVar85._0_8_ = VectorCopyNarrow(auVar84,2);
      auVar85._8_8_ = VectorCopyNarrow(auVar116,2);
      auVar109._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
      auVar109._0_8_ = 0x101010101010101;
      auVar61 = VectorAbsolute(auVar61,4);
      auVar115._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
      auVar115._0_8_ = 0x202020202020202;
      auVar115 = VectorBitwiseInsertIfTrue
                           (auVar85 & *(undefined1 (*) [16])(auVar109 << 0x40 | auVar109),
                            *(undefined1 (*) [16])(auVar115 << 0x40 | auVar115),auVar75);
      auVar109 = VectorMin(auVar114,auVar98,4,0);
      auVar106 = VectorAdd(auVar93,auVar108,4);
      auVar106 = VectorAbsolute(auVar106,4);
      auVar113 = VectorMin(auVar107,auVar82,4,0);
      auVar81 = VectorAdd(auVar95,auVar108,4);
      auVar79 = VectorCompareGreaterThan(auVar97,auVar61,4);
      auVar71 = VectorAbsolute(auVar81,4);
      auVar81 = VectorCompareGreaterThan(auVar109,auVar106,4);
      auVar107 = VectorMin(auVar106,auVar109,4,0);
      auVar61 = VectorMin(auVar61,auVar97,4,0);
      auVar97 = VectorCompareGreaterThan(auVar113,auVar71,4);
      auVar65._8_8_ = VectorCopyNarrow(auVar81,4);
      auVar71 = VectorMin(auVar71,auVar113,4,0);
      auVar65._0_8_ = VectorCopyNarrow(auVar97,4);
      auVar97 = VectorCompareGreaterThan(auVar100,auVar110,4);
      auVar66._0_8_ = VectorCopyNarrow(auVar65,2);
      auVar80._0_8_ = VectorCopyNarrow(auVar97,4);
      auVar80._8_8_ = VectorCopyNarrow(auVar79,4);
      auVar109 = VectorMin(auVar110,auVar100,4,0);
      auVar66._8_8_ = VectorCopyNarrow(auVar80,2);
      auVar82._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
      auVar82._0_8_ = 0x303030303030303;
      auVar113 = VectorBitwiseInsertIfTrue
                           (auVar115,*(undefined1 (*) [16])(auVar82 << 0x40 | auVar82),auVar66);
      auVar81._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar81._0_8_ = 0x8700000087;
      auVar108 = ~*(undefined1 (*) [16])(auVar81 << 0x40 | auVar81);
      auVar97 = VectorAdd(auVar93,auVar108,4);
      auVar81 = VectorAdd(auVar95,auVar108,4);
      auVar106 = VectorAbsolute(auVar97,4);
      auVar79 = VectorAbsolute(auVar81,4);
      auVar115 = VectorAdd(auVar89,auVar108,4);
      auVar108 = VectorAdd(auVar121,auVar108,4);
      auVar97 = VectorCompareGreaterThan(auVar107,auVar106,4);
      auVar81 = VectorCompareGreaterThan(auVar71,auVar79,4);
      auVar82 = VectorAbsolute(auVar108,4);
      auVar98._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
      auVar98._0_8_ = 0x404040404040404;
      auVar67._8_8_ = VectorCopyNarrow(auVar97,4);
      auVar67._0_8_ = VectorCopyNarrow(auVar81,4);
      auVar108 = VectorAbsolute(auVar115,4);
      auVar97 = VectorCompareGreaterThan(auVar61,auVar82,4);
      auVar68._0_8_ = VectorCopyNarrow(auVar67,2);
      auVar106 = VectorMin(auVar106,auVar107,4,0);
      auVar81 = VectorCompareGreaterThan(auVar109,auVar108,4);
      auVar100 = VectorMin(auVar82,auVar61,4,0);
      auVar101._0_8_ = VectorCopyNarrow(auVar81,4);
      auVar101._8_8_ = VectorCopyNarrow(auVar97,4);
      auVar68._8_8_ = VectorCopyNarrow(auVar101,2);
      auVar115 = VectorBitwiseInsertIfFalse
                           (*(undefined1 (*) [16])(auVar98 << 0x40 | auVar98),auVar113,auVar68);
      auVar113._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar113._0_8_ = 0xa9000000a9;
      auVar81 = ~*(undefined1 (*) [16])(auVar113 << 0x40 | auVar113);
      auVar97 = VectorAdd(auVar93,auVar81,4);
      auVar82 = VectorMin(auVar79,auVar71,4,0);
      auVar97 = VectorAbsolute(auVar97,4);
      auVar113 = VectorAdd(auVar95,auVar81,4);
      auVar61 = VectorAdd(auVar121,auVar81,4);
      auVar71 = VectorCompareGreaterThan(auVar106,auVar97,4);
      auVar61 = VectorAbsolute(auVar61,4);
      auVar97 = VectorMin(auVar97,auVar106,4,0);
      auVar117._8_8_ = VectorCopyNarrow(auVar71,4);
      auVar98 = VectorAbsolute(auVar113,4);
      auVar106 = VectorCompareGreaterThan(auVar82,auVar98,4);
      auVar79 = VectorMin(auVar108,auVar109,4,0);
      auVar113 = VectorCompareGreaterThan(auVar100,auVar61,4);
      auVar71._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar71._0_8_ = 0xed000000ed;
      auVar108 = ~*(undefined1 (*) [16])(auVar71 << 0x40 | auVar71);
      auVar117._0_8_ = VectorCopyNarrow(auVar106,4);
      auVar100 = VectorMin(auVar61,auVar100,4,0);
      uVar70 = VectorCopyNarrow(auVar117,2);
      auVar61 = VectorAdd(auVar89,auVar81,4);
      auVar106 = VectorAdd(auVar121,auVar108,4);
      auVar71 = VectorAbsolute(auVar61,4);
      auVar61 = VectorAbsolute(auVar106,4);
      auVar106 = VectorAdd(auVar93,auVar108,4);
      auVar81 = VectorCompareGreaterThan(auVar79,auVar71,4);
      auVar109 = VectorMin(auVar71,auVar79,4,0);
      auVar71 = VectorAdd(auVar89,auVar108,4);
      auVar106 = VectorAbsolute(auVar106,4);
      auVar76._0_8_ = VectorCopyNarrow(auVar81,4);
      auVar76._8_8_ = VectorCopyNarrow(auVar113,4);
      auVar107 = VectorAbsolute(auVar71,4);
      uVar74 = VectorCopyNarrow(auVar76,2);
      auVar79._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar79._0_8_ = 0xcb000000cb;
      auVar113 = ~*(undefined1 (*) [16])(auVar79 << 0x40 | auVar79);
      auVar81 = VectorAdd(auVar89,auVar113,4);
      auVar81 = VectorAbsolute(auVar81,4);
      auVar71 = VectorMin(auVar81,auVar109,4,0);
      auVar79 = VectorCompareGreaterThan(auVar109,auVar81,4);
      auVar109 = VectorCompareGreaterThan(auVar71,auVar107,4);
      auVar81 = VectorAdd(auVar121,auVar113,4);
      auVar86._0_8_ = VectorCopyNarrow(auVar79,4);
      auVar71 = VectorAbsolute(auVar81,4);
      auVar118._0_8_ = VectorCopyNarrow(auVar109,4);
      auVar81 = VectorMin(auVar71,auVar100,4,0);
      auVar71 = VectorCompareGreaterThan(auVar100,auVar71,4);
      auVar61 = VectorCompareGreaterThan(auVar81,auVar61,4);
      auVar86._8_8_ = VectorCopyNarrow(auVar71,4);
      auVar118._8_8_ = VectorCopyNarrow(auVar61,4);
      auVar61 = VectorAdd(auVar93,auVar113,4);
      auVar81 = VectorAdd(auVar95,auVar113,4);
      auVar61 = VectorAbsolute(auVar61,4);
      auVar113 = VectorAbsolute(auVar81,4);
      auVar81 = VectorMin(auVar61,auVar97,4,0);
      auVar61 = VectorCompareGreaterThan(auVar97,auVar61,4);
      auVar97 = VectorCompareGreaterThan(auVar81,auVar106,4);
      auVar111._8_8_ = VectorCopyNarrow(auVar61,4);
      auVar61 = VectorMin(auVar98,auVar82,4,0);
      auVar106 = VectorAdd(auVar95,auVar108,4);
      auVar57._8_8_ = VectorCopyNarrow(auVar97,4);
      auVar97 = VectorAbsolute(auVar106,4);
      auVar106 = VectorMin(auVar113,auVar61,4,0);
      auVar61 = VectorCompareGreaterThan(auVar61,auVar113,4);
      auVar97 = VectorCompareGreaterThan(auVar106,auVar97,4);
      auVar111._0_8_ = VectorCopyNarrow(auVar61,4);
      auVar102._0_8_ = VectorCopyNarrow(auVar111,2);
      auVar102._8_8_ = VectorCopyNarrow(auVar86,2);
      auVar57._0_8_ = VectorCopyNarrow(auVar97,4);
      auVar114._8_8_ = uVar74;
      auVar114._0_8_ = uVar70;
      auVar100._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
      auVar100._0_8_ = 0x505050505050505;
      auVar97 = VectorBitwiseInsertIfFalse
                          (*(undefined1 (*) [16])(auVar100 << 0x40 | auVar100),auVar115,auVar114);
      auVar112._0_8_ = VectorCopyNarrow(auVar57,2);
      auVar112._8_8_ = VectorCopyNarrow(auVar118,2);
      auVar107._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
      auVar107._0_8_ = 0x606060606060606;
      auVar97 = VectorBitwiseInsertIfTrue
                          (auVar97,*(undefined1 (*) [16])(auVar107 << 0x40 | auVar107),auVar102);
      auVar110._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
      auVar110._0_8_ = 0x707070707070707;
      VectorBitwiseInsertIfFalse
                (*(undefined1 (*) [16])(auVar110 << 0x40 | auVar110),auVar97,auVar112);
      auVar108._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar108._0_8_ = 0x1000000010;
      auVar97 = *(undefined1 (*) [16])(auVar108 << 0x40 | auVar108);
      puVar54 = (undefined1 *)0x3c0;
      puVar41 = (undefined1 *)0x3d0;
      lVar55 = 8;
      while( true ) {
        *puVar44 = *puVar54;
        puVar44[1] = *puVar41;
        puVar44 = puVar44 + 2;
        lVar55 = lVar55 + -1;
        if (lVar55 == 0) break;
        puVar54 = puVar54 + 1;
        puVar41 = puVar41 + 1;
      }
      puVar54 = (undefined1 *)0x3c8;
      puVar41 = (undefined1 *)0x3d8;
      lVar55 = 8;
      while( true ) {
        *puVar44 = *puVar54;
        puVar44[1] = *puVar41;
        puVar44 = puVar44 + 2;
        lVar55 = lVar55 + -1;
        if (lVar55 == 0) break;
        puVar54 = puVar54 + 1;
        puVar41 = puVar41 + 1;
      }
      auVar93 = VectorAdd(auVar93,auVar97,4);
      auVar95 = VectorAdd(auVar95,auVar97,4);
      auVar89 = VectorAdd(auVar89,auVar97,4);
      auVar121 = VectorAdd(auVar121,auVar97,4);
    } while (iVar52 != 0x200);
    auVar94._8_8_ = 0xb0000000a;
    auVar94._0_8_ = 0x900000008;
    auVar73._8_8_ = 0xf0000000e;
    auVar73._0_8_ = 0xd0000000c;
    iVar52 = 0;
    auVar105._8_8_ = 0x700000006;
    auVar105._0_8_ = 0x500000004;
    auVar96._8_8_ = 0x300000002;
    auVar96._0_8_ = 0x100000000;
    do {
      auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar1._0_8_ = 0x3200000032;
      auVar113 = ~*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
      auVar2._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar2._0_8_ = 0x1000000010;
      auVar121 = ~*(undefined1 (*) [16])(auVar2 << 0x40 | auVar2);
      puVar44 = &DAT_006dd360 + iVar52;
      auVar89 = VectorAdd(auVar96,auVar113,4);
      iVar52 = iVar52 + 0x20;
      auVar93 = VectorAdd(auVar96,auVar121,4);
      auVar106 = VectorAbsolute(auVar89,4);
      auVar71 = VectorAbsolute(auVar93,4);
      auVar89 = VectorAdd(auVar105,auVar113,4);
      auVar93 = VectorAdd(auVar105,auVar121,4);
      auVar89 = VectorAbsolute(auVar89,4);
      auVar93 = VectorAbsolute(auVar93,4);
      auVar97 = VectorAdd(auVar94,auVar113,4);
      auVar95 = VectorCompareGreaterThan(auVar93,auVar89,4);
      auVar79 = VectorAdd(auVar73,auVar121,4);
      auVar61 = VectorAdd(auVar94,auVar121,4);
      auVar89 = VectorBitwiseInsertIfFalse(auVar89,auVar93,auVar95);
      auVar3._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar3._0_8_ = 0x5400000054;
      auVar81 = ~*(undefined1 (*) [16])(auVar3 << 0x40 | auVar3);
      auVar121 = VectorCompareGreaterThan(auVar71,auVar106,4);
      auVar93 = VectorAdd(auVar105,auVar81,4);
      auVar71 = VectorBitwiseInsertIfFalse(auVar106,auVar71,auVar121);
      auVar106 = VectorAdd(auVar96,auVar81,4);
      auVar103._8_8_ = VectorCopyNarrow(auVar95,4);
      auVar93 = VectorAbsolute(auVar93,4);
      auVar103._0_8_ = VectorCopyNarrow(auVar121,4);
      auVar108 = VectorAbsolute(auVar106,4);
      auVar106 = VectorAbsolute(auVar97,4);
      auVar77._0_8_ = VectorCopyNarrow(auVar103,2);
      auVar97 = VectorAdd(auVar73,auVar113,4);
      auVar61 = VectorAbsolute(auVar61,4);
      auVar95 = VectorCompareGreaterThan(auVar89,auVar93,4);
      auVar121 = VectorCompareGreaterThan(auVar71,auVar108,4);
      auVar113 = VectorAbsolute(auVar97,4);
      auVar79 = VectorAbsolute(auVar79,4);
      auVar97 = VectorCompareGreaterThan(auVar61,auVar106,4);
      auVar62._8_8_ = VectorCopyNarrow(auVar95,4);
      auVar62._0_8_ = VectorCopyNarrow(auVar121,4);
      auVar95 = VectorCompareGreaterThan(auVar79,auVar113,4);
      auVar90._0_8_ = VectorCopyNarrow(auVar97,4);
      auVar121 = VectorBitwiseSelect(auVar97,auVar106,auVar61);
      auVar63._0_8_ = VectorCopyNarrow(auVar62,2);
      auVar90._8_8_ = VectorCopyNarrow(auVar95,4);
      auVar113 = VectorBitwiseSelect(auVar95,auVar113,auVar79);
      auVar95 = VectorAdd(auVar94,auVar81,4);
      auVar106 = VectorAdd(auVar73,auVar81,4);
      auVar97 = VectorAbsolute(auVar95,4);
      auVar79 = VectorAbsolute(auVar106,4);
      auVar77._8_8_ = VectorCopyNarrow(auVar90,2);
      auVar10._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
      auVar10._0_8_ = 0x101010101010101;
      auVar11._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
      auVar11._0_8_ = 0x202020202020202;
      auVar95 = VectorCompareGreaterThan(auVar121,auVar97,4);
      auVar106 = VectorCompareGreaterThan(auVar113,auVar79,4);
      auVar108 = VectorMin(auVar108,auVar71,4,0);
      auVar4._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar4._0_8_ = 0xba000000ba;
      auVar61 = ~*(undefined1 (*) [16])(auVar4 << 0x40 | auVar4);
      auVar78._0_8_ = VectorCopyNarrow(auVar95,4);
      auVar78._8_8_ = VectorCopyNarrow(auVar106,4);
      auVar109 = VectorMin(auVar93,auVar89,4,0);
      auVar63._8_8_ = VectorCopyNarrow(auVar78,2);
      auVar71 = VectorBitwiseInsertIfTrue
                          (auVar77 & *(undefined1 (*) [16])(auVar10 << 0x40 | auVar10),
                           *(undefined1 (*) [16])(auVar11 << 0x40 | auVar11),auVar63);
      auVar5._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar5._0_8_ = 0x7600000076;
      auVar106 = ~*(undefined1 (*) [16])(auVar5 << 0x40 | auVar5);
      auVar6._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar6._0_8_ = 0xfe000000fe;
      auVar81 = ~*(undefined1 (*) [16])(auVar6 << 0x40 | auVar6);
      auVar89 = VectorAdd(auVar105,auVar106,4);
      auVar93 = VectorAdd(auVar96,auVar106,4);
      auVar89 = VectorAbsolute(auVar89,4);
      auVar115 = VectorAbsolute(auVar93,4);
      auVar93 = VectorCompareGreaterThan(auVar109,auVar89,4);
      auVar95 = VectorCompareGreaterThan(auVar108,auVar115,4);
      auVar89 = VectorMin(auVar89,auVar109,4,0);
      auVar108 = VectorMin(auVar115,auVar108,4,0);
      auVar58._8_8_ = VectorCopyNarrow(auVar93,4);
      auVar58._0_8_ = VectorCopyNarrow(auVar95,4);
      auVar93 = VectorMin(auVar97,auVar121,4,0);
      auVar95 = VectorAdd(auVar94,auVar106,4);
      auVar97 = VectorMin(auVar79,auVar113,4,0);
      auVar95 = VectorAbsolute(auVar95,4);
      auVar121 = VectorAdd(auVar73,auVar106,4);
      auVar59._0_8_ = VectorCopyNarrow(auVar58,2);
      auVar106 = VectorAbsolute(auVar121,4);
      auVar121 = VectorCompareGreaterThan(auVar93,auVar95,4);
      auVar12._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
      auVar12._0_8_ = 0x303030303030303;
      auVar95 = VectorMin(auVar95,auVar93,4,0);
      auVar93 = VectorCompareGreaterThan(auVar97,auVar106,4);
      auVar72._0_8_ = VectorCopyNarrow(auVar121,4);
      auVar113 = VectorMin(auVar106,auVar97,4,0);
      auVar72._8_8_ = VectorCopyNarrow(auVar93,4);
      auVar7._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar7._0_8_ = 0x9800000098;
      auVar121 = ~*(undefined1 (*) [16])(auVar7 << 0x40 | auVar7);
      auVar59._8_8_ = VectorCopyNarrow(auVar72,2);
      auVar71 = VectorBitwiseInsertIfTrue
                          (auVar71,*(undefined1 (*) [16])(auVar12 << 0x40 | auVar12),auVar59);
      auVar97 = VectorAdd(auVar96,auVar121,4);
      auVar93 = VectorAdd(auVar105,auVar121,4);
      auVar97 = VectorAbsolute(auVar97,4);
      auVar93 = VectorAbsolute(auVar93,4);
      auVar109 = VectorCompareGreaterThan(auVar108,auVar97,4);
      auVar79 = VectorCompareGreaterThan(auVar89,auVar93,4);
      auVar106 = VectorAdd(auVar73,auVar121,4);
      auVar119._8_8_ = VectorCopyNarrow(auVar79,4);
      auVar119._0_8_ = VectorCopyNarrow(auVar109,4);
      auVar121 = VectorAdd(auVar94,auVar121,4);
      auVar106 = VectorAbsolute(auVar106,4);
      auVar121 = VectorAbsolute(auVar121,4);
      auVar120._0_8_ = VectorCopyNarrow(auVar119,2);
      auVar13._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
      auVar13._0_8_ = 0x404040404040404;
      auVar79 = VectorCompareGreaterThan(auVar113,auVar106,4);
      auVar109 = VectorCompareGreaterThan(auVar95,auVar121,4);
      auVar113 = VectorMin(auVar106,auVar113,4,0);
      auVar122._0_8_ = VectorCopyNarrow(auVar109,4);
      auVar122._8_8_ = VectorCopyNarrow(auVar79,4);
      auVar97 = VectorMin(auVar97,auVar108,4,0);
      auVar120._8_8_ = VectorCopyNarrow(auVar122,2);
      auVar71 = VectorBitwiseInsertIfTrue
                          (auVar71,*(undefined1 (*) [16])(auVar13 << 0x40 | auVar13),auVar120);
      auVar106 = VectorAdd(auVar96,auVar61,4);
      auVar109 = VectorMin(auVar93,auVar89,4,0);
      auVar106 = VectorAbsolute(auVar106,4);
      auVar8._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar8._0_8_ = 0xdc000000dc;
      auVar108 = ~*(undefined1 (*) [16])(auVar8 << 0x40 | auVar8);
      auVar93 = VectorAdd(auVar105,auVar61,4);
      auVar89 = VectorCompareGreaterThan(auVar97,auVar106,4);
      auVar93 = VectorAbsolute(auVar93,4);
      auVar79 = VectorMin(auVar106,auVar97,4,0);
      auVar97 = VectorAdd(auVar73,auVar61,4);
      auVar106 = VectorCompareGreaterThan(auVar109,auVar93,4);
      auVar97 = VectorAbsolute(auVar97,4);
      auVar109 = VectorMin(auVar93,auVar109,4,0);
      auVar93 = VectorAdd(auVar96,auVar81,4);
      auVar91._8_8_ = VectorCopyNarrow(auVar106,4);
      auVar91._0_8_ = VectorCopyNarrow(auVar89,4);
      auVar106 = VectorCompareGreaterThan(auVar113,auVar97,4);
      auVar56._0_8_ = VectorCopyNarrow(auVar91,2);
      auVar95 = VectorMin(auVar121,auVar95,4,0);
      auVar89 = VectorAdd(auVar94,auVar61,4);
      auVar97 = VectorMin(auVar97,auVar113,4,0);
      auVar89 = VectorAbsolute(auVar89,4);
      auVar113 = VectorAbsolute(auVar93,4);
      auVar93 = VectorCompareGreaterThan(auVar95,auVar89,4);
      auVar61 = VectorMin(auVar89,auVar95,4,0);
      auVar89 = VectorAdd(auVar94,auVar81,4);
      auVar69._0_8_ = VectorCopyNarrow(auVar93,4);
      auVar69._8_8_ = VectorCopyNarrow(auVar106,4);
      auVar89 = VectorAbsolute(auVar89,4);
      auVar56._8_8_ = VectorCopyNarrow(auVar69,2);
      auVar93 = VectorAdd(auVar94,auVar108,4);
      auVar95 = VectorAdd(auVar73,auVar81,4);
      auVar93 = VectorAbsolute(auVar93,4);
      auVar95 = VectorAbsolute(auVar95,4);
      auVar121 = VectorMin(auVar93,auVar61,4,0);
      auVar106 = VectorCompareGreaterThan(auVar61,auVar93,4);
      auVar89 = VectorCompareGreaterThan(auVar121,auVar89,4);
      auVar93 = VectorAdd(auVar73,auVar108,4);
      auVar93 = VectorAbsolute(auVar93,4);
      auVar64._0_8_ = VectorCopyNarrow(auVar89,4);
      auVar89 = VectorAdd(auVar105,auVar81,4);
      auVar121 = VectorMin(auVar93,auVar97,4,0);
      auVar89 = VectorAbsolute(auVar89,4);
      auVar97 = VectorCompareGreaterThan(auVar97,auVar93,4);
      auVar93 = VectorCompareGreaterThan(auVar121,auVar95,4);
      auVar92._0_8_ = VectorCopyNarrow(auVar106,4);
      auVar92._8_8_ = VectorCopyNarrow(auVar97,4);
      auVar64._8_8_ = VectorCopyNarrow(auVar93,4);
      auVar93 = VectorAdd(auVar105,auVar108,4);
      auVar93 = VectorAbsolute(auVar93,4);
      auVar95 = VectorMin(auVar93,auVar109,4,0);
      auVar121 = VectorCompareGreaterThan(auVar109,auVar93,4);
      auVar89 = VectorCompareGreaterThan(auVar95,auVar89,4);
      auVar93 = VectorAdd(auVar96,auVar108,4);
      auVar87._8_8_ = VectorCopyNarrow(auVar121,4);
      auVar93 = VectorAbsolute(auVar93,4);
      auVar60._8_8_ = VectorCopyNarrow(auVar89,4);
      auVar89 = VectorMin(auVar93,auVar79,4,0);
      auVar93 = VectorCompareGreaterThan(auVar79,auVar93,4);
      auVar89 = VectorCompareGreaterThan(auVar89,auVar113,4);
      auVar87._0_8_ = VectorCopyNarrow(auVar93,4);
      auVar88._0_8_ = VectorCopyNarrow(auVar87,2);
      auVar88._8_8_ = VectorCopyNarrow(auVar92,2);
      auVar14._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
      auVar14._0_8_ = 0x505050505050505;
      auVar60._0_8_ = VectorCopyNarrow(auVar89,4);
      auVar15._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
      auVar15._0_8_ = 0x606060606060606;
      auVar89 = VectorBitwiseInsertIfFalse
                          (*(undefined1 (*) [16])(auVar14 << 0x40 | auVar14),auVar71,auVar56);
      auVar104._0_8_ = VectorCopyNarrow(auVar60,2);
      auVar89 = VectorBitwiseSelect(auVar88,*(undefined1 (*) [16])(auVar15 << 0x40 | auVar15),
                                    auVar89);
      auVar16._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
      auVar16._0_8_ = 0x707070707070707;
      auVar104._8_8_ = VectorCopyNarrow(auVar64,2);
      VectorBitwiseInsertIfTrue(auVar89,*(undefined1 (*) [16])(auVar16 << 0x40 | auVar16),auVar104);
      auVar9._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar9._0_8_ = 0x1000000010;
      auVar89 = *(undefined1 (*) [16])(auVar9 << 0x40 | auVar9);
      puVar54 = (undefined1 *)0x380;
      puVar41 = (undefined1 *)0x390;
      lVar55 = 8;
      while( true ) {
        *puVar44 = *puVar54;
        puVar44[1] = *puVar41;
        puVar44 = puVar44 + 2;
        lVar55 = lVar55 + -1;
        if (lVar55 == 0) break;
        puVar54 = puVar54 + 1;
        puVar41 = puVar41 + 1;
      }
      puVar54 = (undefined1 *)0x388;
      puVar41 = &DAT_00000398;
      lVar55 = 8;
      while( true ) {
        *puVar44 = *puVar54;
        puVar44[1] = *puVar41;
        puVar44 = puVar44 + 2;
        lVar55 = lVar55 + -1;
        if (lVar55 == 0) break;
        puVar54 = puVar54 + 1;
        puVar41 = puVar41 + 1;
      }
      auVar105 = VectorAdd(auVar105,auVar89,4);
      auVar96 = VectorAdd(auVar96,auVar89,4);
      auVar94 = VectorAdd(auVar94,auVar89,4);
      auVar73 = VectorAdd(auVar73,auVar89,4);
    } while (iVar52 != 0x200);
    iVar52 = 0;
    do {
      iVar34 = 0x7fffffff;
      uVar31 = 0;
      uVar35 = 0;
      uVar28 = 0;
      do {
        uVar46 = uVar31 | uVar35 >> 3;
        uVar31 = uVar31 + 2;
        iVar30 = iVar52 - ((uVar46 << 3 | uVar46 >> 2) * 3 >> 3);
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        if (iVar30 < iVar34) {
          iVar34 = iVar30;
          uVar28 = uVar35;
        }
        uVar35 = uVar35 + 1;
      } while (uVar35 != 0x10);
      uVar35 = 0;
      uVar31 = 0;
      uVar39 = 0;
      do {
        uVar46 = uVar35 | uVar31 >> 3;
        uVar35 = uVar35 + 2;
        iVar30 = iVar52 - ((uVar46 << 3 | uVar46 >> 2) * 3 + 0xa5 >> 3);
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        if (iVar30 < iVar34) {
          uVar39 = 1;
          iVar34 = iVar30;
          uVar28 = uVar31;
        }
        uVar31 = uVar31 + 1;
      } while (uVar31 != 0x10);
      uVar35 = 0;
      uVar31 = 0;
      do {
        uVar46 = uVar35 | uVar31 >> 3;
        uVar35 = uVar35 + 2;
        iVar30 = iVar52 - ((uVar46 << 3 | uVar46 >> 2) * 3 + 0x172 >> 3);
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        if (iVar30 < iVar34) {
          uVar39 = 2;
          iVar34 = iVar30;
          uVar28 = uVar31;
        }
        uVar31 = uVar31 + 1;
      } while (uVar31 != 0x10);
      uVar35 = 0;
      uVar31 = 0;
      do {
        uVar46 = uVar35 | uVar31 >> 3;
        uVar35 = uVar35 + 2;
        iVar30 = iVar52 - ((uVar46 << 3 | uVar46 >> 2) * 3 + 0x217 >> 3);
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        if (iVar30 < iVar34) {
          uVar39 = 3;
          iVar34 = iVar30;
          uVar28 = uVar31;
        }
        uVar31 = uVar31 + 1;
      } while (uVar31 != 0x10);
      uVar35 = 0;
      uVar31 = 0;
      do {
        uVar46 = uVar35 | uVar31 >> 3;
        uVar35 = uVar35 + 2;
        iVar30 = iVar52 - ((uVar46 << 3 | uVar46 >> 2) * 3 + 0x2e4 >> 3);
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        if (iVar30 < iVar34) {
          uVar39 = 4;
          iVar34 = iVar30;
          uVar28 = uVar31;
        }
        uVar31 = uVar31 + 1;
      } while (uVar31 != 0x10);
      uVar35 = 0;
      uVar31 = 0;
      do {
        uVar46 = uVar35 | uVar31 >> 3;
        uVar35 = uVar35 + 2;
        iVar30 = iVar52 - ((uVar46 << 3 | uVar46 >> 2) * 3 + 0x389 >> 3);
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        if (iVar30 < iVar34) {
          uVar39 = 5;
          iVar34 = iVar30;
          uVar28 = uVar31;
        }
        uVar31 = uVar31 + 1;
      } while (uVar31 != 0x10);
      uVar35 = 0;
      uVar31 = 0;
      do {
        uVar46 = uVar35 | uVar31 >> 3;
        uVar35 = uVar35 + 2;
        iVar30 = iVar52 - ((uVar46 << 3 | uVar46 >> 2) * 3 + 0x456 >> 3);
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        if (iVar30 < iVar34) {
          uVar39 = 6;
          iVar34 = iVar30;
          uVar28 = uVar31;
        }
        uVar31 = uVar31 + 1;
      } while (uVar31 != 0x10);
      uVar35 = 0;
      uVar31 = 0;
      do {
        uVar46 = uVar35 | uVar31 >> 3;
        uVar35 = uVar35 + 2;
        iVar30 = iVar52 - ((uVar46 << 3 | uVar46 >> 2) * 3 + 0x4fb >> 3);
        if (iVar30 < 0) {
          iVar30 = -iVar30;
        }
        if (iVar30 < iVar34) {
          uVar39 = 7;
          iVar34 = iVar30;
          uVar28 = uVar31;
        }
        uVar31 = uVar31 + 1;
      } while (uVar31 != 0x10);
      (&DAT_006dd560)[iVar52 * 2] = uVar39;
      iVar34 = iVar52 * 2;
      iVar52 = iVar52 + 1;
      (&DAT_006dd561)[iVar34] = (char)uVar28;
    } while (iVar52 != 0x100);
    iVar52 = 0;
    do {
      iVar34 = 0x7fffffff;
      uVar35 = 0;
      uVar31 = 0;
      uVar28 = 0;
      do {
        uVar38 = 0;
        uVar46 = uVar35 << 1 | uVar35 >> 3;
        uVar33 = 0;
        do {
          uVar25 = uVar38 | uVar33 >> 3;
          uVar38 = uVar38 + 2;
          iVar30 = iVar52 - ((uVar25 << 3 | uVar25 >> 2) * 3 + (uVar46 << 3 | uVar46 >> 2) * 5 >> 3)
          ;
          if (iVar30 < 0) {
            iVar30 = -iVar30;
          }
          if (iVar30 < iVar34) {
            iVar34 = iVar30;
            uVar28 = uVar35;
            uVar31 = uVar33;
          }
          uVar33 = uVar33 + 1;
        } while (uVar33 != 0x10);
        uVar35 = uVar35 + 1;
      } while (uVar35 != 0x10);
      (&DAT_006dd760)[iVar52 * 2] = (char)uVar28;
      iVar34 = iVar52 * 2;
      iVar52 = iVar52 + 1;
      (&DAT_006dd761)[iVar34] = (char)uVar31;
    } while (iVar52 != 0x100);
    DAT_006dd960 = '\x01';
  }
  if ((int)__stack_chk_guard != local_6c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004d07b8  FUN_004d07b8  size=612

void FUN_004d07b8(undefined4 param_1,undefined *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint local_428 [256];
  __less a_Stack_28 [4];
  
  uVar5 = 0;
  do {
    if ((0x16db6dU >> (uVar5 & 0xff) & 1) != 0 && (0x1b6db7U >> (uVar5 & 0xff) & 1) != 0 ||
        (0xdb6d0U >> (uVar5 & 0xff) & 1) != 0) {
      uVar9 = (&DAT_0010ce4c)[uVar5 * 3];
      uVar11 = (&DAT_0010ce50)[uVar5 * 3] * 2 + 1 + (&DAT_0010ce54)[uVar5 * 3] * 4 << (uVar9 & 0xff)
      ;
      if ((0xdb6daU >> (uVar5 & 0xff) & 1) == 0) {
        uVar9 = 0;
        uVar10 = 1;
        if (1 < uVar11) {
          uVar10 = uVar11;
        }
        do {
          iVar1 = FUN_004e099c(uVar9,0,0,uVar5);
          local_428[uVar9] = uVar9 | iVar1 << 8;
          uVar9 = uVar9 + 1;
        } while (uVar10 != uVar9);
      }
      else {
        uVar7 = ~(-1 << (uVar9 & 0xff));
        uVar10 = 1;
        if (1 < uVar11) {
          uVar10 = uVar11;
        }
        if ((0x92492U >> (uVar5 & 0xff) & 1) == 0) {
          uVar3 = 0;
          do {
            iVar1 = FUN_004e099c(uVar3 & uVar7,0,uVar3 >> (uVar9 & 0xff),uVar5);
            local_428[uVar3] = uVar3 | iVar1 << 8;
            uVar3 = uVar3 + 1;
          } while (uVar10 != uVar3);
        }
        else {
          uVar3 = 0;
          do {
            iVar1 = FUN_004e099c(uVar3 & uVar7,uVar3 >> (uVar9 & 0xff),0,uVar5);
            local_428[uVar3] = uVar3 | iVar1 << 8;
            uVar3 = uVar3 + 1;
          } while (uVar10 != uVar3);
        }
      }
      std::__ndk1::__sort<std::__ndk1::__less<unsigned_int,unsigned_int>&,unsigned_int*>
                (local_428,local_428 + uVar11,a_Stack_28);
      uVar9 = 0;
      do {
        uVar11 = local_428[uVar9];
        param_3 = uVar11 >> 8;
        (&DAT_006d7c95)[(uVar11 & 0xff) * 2 + uVar5 * 0x200] = (char)(uVar11 >> 8);
        param_2 = &DAT_006d7c95 + (uVar11 & 0xff) * 2 + uVar5 * 0x200;
        param_2[1] = (char)uVar9;
        uVar9 = uVar9 + 1;
      } while (uVar10 != uVar9);
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 != 0x15);
  iVar1 = 0;
  do {
    uVar9 = 0;
    uVar11 = 0x20;
    uVar5 = 0xffff;
    do {
      puVar8 = (undefined *)0x0;
      uVar10 = uVar11;
      do {
        iVar6 = (uVar10 >> 6) - iVar1;
        uVar10 = uVar10 + 0x2a;
        uVar7 = iVar6 * iVar6;
        if (uVar7 < (uVar5 & 0xffff)) {
          uVar5 = uVar7;
          param_3 = uVar9;
          param_2 = puVar8;
        }
        puVar8 = puVar8 + 1;
      } while (puVar8 != (undefined *)0x80);
      uVar9 = uVar9 + 1;
      uVar11 = uVar11 + 0x56;
    } while (uVar9 != 0x80);
    uVar11 = 0;
    uVar10 = 0x60;
    uVar9 = 0xffff;
    iVar6 = iVar1 * 8;
    (&DAT_006da696)[iVar1 * 4] = (short)uVar5;
    (&DAT_006da699)[iVar6] = (char)param_2;
    (&DAT_006da698)[iVar6] = (char)param_3;
    do {
      puVar8 = (undefined *)0x0;
      uVar5 = uVar10;
      do {
        iVar2 = (uVar5 >> 6) - iVar1;
        uVar7 = uVar9 & 0xffff;
        uVar5 = uVar5 + 0x2a;
        uVar3 = iVar2 * iVar2;
        if (uVar3 < uVar7) {
          uVar9 = uVar3;
          param_3 = uVar11;
          param_2 = puVar8;
        }
        puVar8 = puVar8 + 1;
      } while (puVar8 != (undefined *)0x80);
      uVar11 = uVar11 + 1;
      uVar10 = uVar10 + 0x56;
    } while (uVar11 != 0x80);
    iVar2 = iVar1 + 1;
    (&DAT_006da69d)[iVar6] = (char)param_2;
    (&DAT_006da69c)[iVar6] = (char)param_3;
    (&DAT_006da69a)[iVar1 * 4] = (short)uVar9;
    iVar1 = iVar2;
  } while (iVar2 != 0x100);
  iVar1 = 0;
  uVar5 = 0x80;
  do {
    uVar11 = 0;
    uVar9 = 0xffff;
    do {
      uVar3 = 0;
      uVar10 = 0;
      do {
        uVar4 = uVar10 | uVar3 >> 6;
        uVar10 = uVar10 + 2;
        iVar6 = (uVar4 * 0x15 + (uVar11 << 1 | uVar11 >> 6) * 0x2b + 0x20 >> 6) - iVar1;
        uVar4 = iVar6 * iVar6;
        if (uVar4 < (uVar9 & 0xffff)) {
          uVar9 = uVar4;
          uVar5 = uVar3;
          uVar7 = uVar11;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 != 0x80);
      uVar11 = uVar11 + 1;
    } while (uVar11 != 0x80);
    (&DAT_006dae96)[iVar1 * 2] = (short)uVar9;
    iVar6 = iVar1 * 4;
    iVar1 = iVar1 + 1;
    (&DAT_006dae99)[iVar6] = (char)uVar5;
    (&DAT_006dae98)[iVar6] = (char)uVar7;
  } while (iVar1 != 0x100);
  return;
}


// ==== 004d0a2c  FUN_004d0a2c  size=40

undefined4 * FUN_004d0a2c(undefined4 *param_1,undefined4 param_2)

{
  param_1[6] = param_2;
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_0057a3f4(param_1 + 7,0x22c);
  return param_1;
}


