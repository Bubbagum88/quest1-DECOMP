// unsorted part 5 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   001eccc4  FUN_001eccc4  [none]
//   001ed254  FUN_001ed254  [none]
//   001ed372  FUN_001ed372  [none]
//   001ed3ba  FUN_001ed3ba  [none]
//   001ed402  FUN_001ed402  [none]
//   001ed44a  FUN_001ed44a  [none]
//   001f35b8  FUN_001f35b8  [none]
//   001f378c  FUN_001f378c  [none]
//   001f37e4  FUN_001f37e4  [none]
//   001f3840  FUN_001f3840  [none]
//   001f3908  FUN_001f3908  [none]
//   001f39cc  FUN_001f39cc  [none]
//   001f3dfc  ComponentContainer__FUN_001f3dfc  [source]
//   001f3f48  FUN_001f3f48  [none]
//   001f3fa0  FUN_001f3fa0  [none]
//   001f4e00  FUN_001f4e00  [none]
//   001f4e04  FUN_001f4e04  [none]
//   001f4f40  FUN_001f4f40  [none]
//   001f53c8  FUN_001f53c8  [none]
//   001f58f8  FUN_001f58f8  [none]
//   001f59b4  FUN_001f59b4  [none]
//   001f5b50  FUN_001f5b50  [none]
//   001f5f58  FUN_001f5f58  [none]
//   001f6124  FUN_001f6124  [none]
//   001f62fe  FUN_001f62fe  [none]
//   001f661e  FUN_001f661e  [none]
//   001f68d2  FUN_001f68d2  [none]
//   001f6a86  FUN_001f6a86  [none]
//   001f6bee  FUN_001f6bee  [none]
//   001f6d6a  FUN_001f6d6a  [none]
//   001f6f00  FUN_001f6f00  [none]
//   001f7190  FUN_001f7190  [none]
//   001f7358  FUN_001f7358  [none]
//   001f7610  ObjectTraceComparator__FUN_001f7610  [source]
//   001f7700  FUN_001f7700  [none]
//   001f9f18  FUN_001f9f18  [none]
//   001f9fd6  FUN_001f9fd6  [none]
//   001fa094  FUN_001fa094  [none]
//   001fa0b0  FUN_001fa0b0  [none]
//   001fa92a  FUN_001fa92a  [none]
//   001fb3b0  FUN_001fb3b0  [none]
//   001fb3c0  FUN_001fb3c0  [none]
//   001fb3ce  FUN_001fb3ce  [none]
//   001fb3ec  FUN_001fb3ec  [none]
//   001fb40a  FUN_001fb40a  [none]
//   001fb41c  FUN_001fb41c  [none]
//   001fb5c8  FUN_001fb5c8  [none]
//   001fb6a4  FUN_001fb6a4  [none]
//   001fb8e8  FUN_001fb8e8  [none]
//   001fb8f0  FUN_001fb8f0  [none]
//   001fbc14  FUN_001fbc14  [none]
//   001fbd50  FUN_001fbd50  [none]
//   001fc070  FUN_001fc070  [none]
//   001fc2f8  FUN_001fc2f8  [none]
//   001fc358  FUN_001fc358  [none]

// ==== 001eccc4  FUN_001eccc4  size=902

undefined4 * FUN_001eccc4(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint local_60 [2];
  char *pcStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[3] = 0x3f800000;
  param_1[4] = 0x3f800000;
  *param_1 = &PTR_FUN_001ed254_1_0057f834;
  param_1[1] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  uVar3 = __wrap__Znwj(0x44);
  FUN_00377d80();
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[7] = uVar3;
  param_1[8] = 1;
  param_1[0x17] = 0x3f800000;
  param_1[9] = 0;
  param_1[10] = uVar4;
  param_1[0xb] = uVar1;
  param_1[0xc] = uVar2;
  param_1[0x18] = 0;
  param_1[0x19] = uVar4;
  param_1[0x1a] = uVar1;
  param_1[0x1b] = uVar2;
  param_1[0x13] = 0;
  param_1[0x14] = uVar4;
  param_1[0x15] = uVar1;
  param_1[0x16] = uVar2;
  param_1[0x12] = 0x3f800000;
  param_1[0x29] = param_2;
  *(undefined1 *)(param_1 + 0x28) = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  *(undefined1 *)(param_1 + 0x25) = param_3;
  *(undefined2 *)(param_1 + 0x22) = 0;
  param_1[0x1c] = 0x3f800000;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0xd] = 0x3f800000;
  param_1[0xe] = 0;
  param_1[0xf] = uVar4;
  param_1[0x10] = uVar1;
  param_1[0x11] = uVar2;
  uVar4 = __wrap__Znwj(0x118);
  pcStack_58 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(pcStack_58,"Quick Actions Menu root",0x18);
  local_60[1] = 0x17;
  local_60[0] = 0x21;
  FUN_003cc488(uVar4,local_60);
  param_1[0x2a] = uVar4;
  if ((local_60[0] & 1) != 0) {
    __wrap__ZdlPv(pcStack_58);
  }
  uVar4 = __wrap__Znwj(0x118);
  pcStack_58 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(pcStack_58,"Quick Actions Menu pinch start",0x1f);
  local_60[1] = 0x1e;
  local_60[0] = 0x21;
  FUN_003cc488(uVar4,local_60);
  param_1[0x2b] = uVar4;
  if ((local_60[0] & 1) != 0) {
    __wrap__ZdlPv(pcStack_58);
  }
  uVar4 = __wrap__Znwj(0x118);
  pcStack_58 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(pcStack_58,"Quick Actions Menu hand distance",0x21);
  local_60[1] = 0x20;
  local_60[0] = 0x31;
  FUN_003cc488(uVar4,local_60);
  param_1[0x2c] = uVar4;
  if ((local_60[0] & 1) != 0) {
    __wrap__ZdlPv(pcStack_58);
  }
  uVar4 = __wrap__Znwj(0x118);
  pcStack_58 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(pcStack_58,"Quick Actions Menu fixed offset",0x20);
  local_60[1] = 0x1f;
  local_60[0] = 0x21;
  FUN_003cc488(uVar4,local_60);
  param_1[0x2d] = uVar4;
  if ((local_60[0] & 1) != 0) {
    __wrap__ZdlPv(pcStack_58);
  }
  uVar4 = __wrap__Znwj(0x118);
  pcStack_58 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(pcStack_58,"Quick Actions Menu head translation",0x24);
  local_60[1] = 0x23;
  local_60[0] = 0x31;
  FUN_003cc488(uVar4,local_60);
  param_1[0x2e] = uVar4;
  if ((local_60[0] & 1) != 0) {
    __wrap__ZdlPv(pcStack_58);
  }
  uVar4 = __wrap__Znwj(0x118);
  pcStack_58 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(pcStack_58,"Quick Actions Menu head rotation",0x21);
  local_60[1] = 0x20;
  local_60[0] = 0x31;
  FUN_003cc488(uVar4,local_60);
  param_1[0x2f] = uVar4;
  if ((local_60[0] & 1) != 0) {
    __wrap__ZdlPv(pcStack_58);
  }
  uVar4 = __wrap__Znwj(0x118);
  pcStack_58 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(pcStack_58,"Quick Actions Menu gaze to hand",0x20);
  local_60[1] = 0x1f;
  local_60[0] = 0x21;
  FUN_003cc488(uVar4,local_60);
  param_1[0x30] = uVar4;
  if ((local_60[0] & 1) != 0) {
    __wrap__ZdlPv(pcStack_58);
  }
  param_1[0x3d] = 0;
  *(undefined1 *)((int)param_1 + 0xf2) = 0;
  *(undefined2 *)(param_1 + 0x3c) = 0;
  param_1[0x3b] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  param_1[0x38] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  FUN_003cd086(param_1[0x2a],0x3f000000);
  FUN_003cd338(param_1[0x2a],param_1);
  FUN_003cc766(param_1[0x2b],param_1[0x2a]);
  FUN_003cc766(param_1[0x2c],param_1[0x2b]);
  FUN_003cc766(param_1[0x2d],param_1[0x2c]);
  pcStack_58 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = 0;
  uStack_2c = 0;
  local_48 = 0;
  local_60[1] = 0;
  local_38 = 0x3f800000;
  local_24 = 0x3f800000;
  local_4c = 0x3f800000;
  local_60[0] = 0x3f800000;
  local_28 = 0;
  local_34 = 0x3c75c28f;
  uStack_44 = pcStack_58;
  uStack_40 = uStack_54;
  uStack_3c = uStack_50;
  FUN_003ccb98(param_1[0x2d],local_60);
  FUN_003cc766(param_1[0x2e],param_1[0x2a]);
  FUN_003cc766(param_1[0x2f],param_1[0x2e]);
  FUN_003cc766(param_1[0x30],param_1[0x2f]);
  return param_1;
}


// ==== 001ed254  FUN_001ed254  size=268

undefined4 * FUN_001ed254(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  
  piVar1 = (int *)param_1[0x38];
  *param_1 = &PTR_FUN_001ed254_1_0057f834;
  if (param_1 + 0x34 == piVar1) {
    pcVar3 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_001ed27c;
    pcVar3 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar3)();
LAB_001ed27c:
  piVar1 = (int *)param_1[0x33];
  param_1[0x33] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = (int *)param_1[0x32];
  param_1[0x32] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = (int *)param_1[0x31];
  param_1[0x31] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  iVar2 = param_1[0x30];
  param_1[0x30] = 0;
  if (iVar2 != 0) {
    FUN_003cc684();
    __wrap__ZdlPv();
  }
  iVar2 = param_1[0x2f];
  param_1[0x2f] = 0;
  if (iVar2 != 0) {
    FUN_003cc684();
    __wrap__ZdlPv();
  }
  iVar2 = param_1[0x2e];
  param_1[0x2e] = 0;
  if (iVar2 != 0) {
    FUN_003cc684();
    __wrap__ZdlPv();
  }
  iVar2 = param_1[0x2d];
  param_1[0x2d] = 0;
  if (iVar2 != 0) {
    FUN_003cc684();
    __wrap__ZdlPv();
  }
  iVar2 = param_1[0x2c];
  param_1[0x2c] = 0;
  if (iVar2 != 0) {
    FUN_003cc684();
    __wrap__ZdlPv();
  }
  iVar2 = param_1[0x2b];
  param_1[0x2b] = 0;
  if (iVar2 != 0) {
    FUN_003cc684();
    __wrap__ZdlPv();
  }
  iVar2 = param_1[0x2a];
  param_1[0x2a] = 0;
  if (iVar2 != 0) {
    FUN_003cc684();
    __wrap__ZdlPv();
  }
  if ((*(byte *)(param_1 + 0x22) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x24]);
  }
  iVar2 = param_1[7];
  param_1[7] = 0;
  if (iVar2 != 0) {
    FUN_001c7ef8();
  }
  return param_1;
}


// ==== 001ed372  FUN_001ed372  size=58

void FUN_001ed372(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar2 = __wrap__Znwj(0x260);
  FUN_0036d09e(iVar2,*(undefined4 *)(param_1 + 0x1c),param_2);
  piVar3 = *(int **)(param_1 + 0xc4);
  *(int *)(param_1 + 0xc4) = iVar2;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))();
    iVar2 = *(int *)(param_1 + 0xc4);
  }
  uVar5 = *(undefined4 *)(param_1 + 0xb4);
  piVar3 = *(int **)(iVar2 + 0x1c8);
  *(undefined4 *)(iVar2 + 0x1c4) = 0;
  *(undefined4 *)(iVar2 + 0x1c8) = 0;
  if (piVar3 != (int *)0x0) {
    piVar4 = piVar3 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar6 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      std::__ndk1::__shared_weak_count::__release_weak();
      FUN_003cc766(*(undefined4 *)(iVar2 + 0x1bc),uVar5);
      return;
    }
  }
  FUN_003cc766(*(undefined4 *)(iVar2 + 0x1bc),uVar5);
  return;
}


// ==== 001ed3ba  FUN_001ed3ba  size=144

void FUN_001ed3ba(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar2 = __wrap__Znwj(0x260);
  FUN_0036d09e(iVar2,*(undefined4 *)(param_1 + 0x1c),param_2);
  piVar3 = *(int **)(param_1 + 200);
  *(int *)(param_1 + 200) = iVar2;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))();
    iVar2 = *(int *)(param_1 + 200);
  }
  uVar5 = *(undefined4 *)(param_1 + 0xb4);
  piVar3 = *(int **)(iVar2 + 0x1c8);
  *(undefined4 *)(iVar2 + 0x1c4) = 0;
  *(undefined4 *)(iVar2 + 0x1c8) = 0;
  if (piVar3 != (int *)0x0) {
    piVar4 = piVar3 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar6 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      std::__ndk1::__shared_weak_count::__release_weak();
      FUN_003cc766(*(undefined4 *)(iVar2 + 0x1bc),uVar5);
      return;
    }
  }
  FUN_003cc766(*(undefined4 *)(iVar2 + 0x1bc),uVar5);
  return;
}


// ==== 001ed402  FUN_001ed402  size=58

void FUN_001ed402(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar2 = __wrap__Znwj(0x260);
  FUN_0036d09e(iVar2,*(undefined4 *)(param_1 + 0x1c),param_2);
  piVar3 = *(int **)(param_1 + 0xcc);
  *(int *)(param_1 + 0xcc) = iVar2;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))();
    iVar2 = *(int *)(param_1 + 0xcc);
  }
  uVar5 = *(undefined4 *)(param_1 + 0xb4);
  piVar3 = *(int **)(iVar2 + 0x1c8);
  *(undefined4 *)(iVar2 + 0x1c4) = 0;
  *(undefined4 *)(iVar2 + 0x1c8) = 0;
  if (piVar3 != (int *)0x0) {
    piVar4 = piVar3 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar6 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      std::__ndk1::__shared_weak_count::__release_weak();
      FUN_003cc766(*(undefined4 *)(iVar2 + 0x1bc),uVar5);
      return;
    }
  }
  FUN_003cc766(*(undefined4 *)(iVar2 + 0x1bc),uVar5);
  return;
}


// ==== 001ed44a  FUN_001ed44a  size=60

int FUN_001ed44a(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0xc4) != 0) &&
     (iVar1 = FUN_0036f620(*(int *)(param_1 + 0xc4),param_2), iVar1 != 0)) {
    return iVar1;
  }
  if ((*(int *)(param_1 + 0xcc) != 0) &&
     (iVar1 = FUN_0036f620(*(int *)(param_1 + 0xcc),param_2), iVar1 != 0)) {
    return iVar1;
  }
  if (*(int *)(param_1 + 200) != 0) {
    iVar1 = FUN_0036f620(*(int *)(param_1 + 200),param_2);
    return iVar1;
  }
  return 0;
}


// ==== 001f35b8  FUN_001f35b8  size=356

void FUN_001f35b8(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint local_78 [2];
  char *local_70;
  byte local_6c [8];
  undefined4 local_64;
  undefined1 auStack_60 [24];
  byte local_48 [8];
  undefined4 local_40;
  
  uVar2 = FUN_00502154(auStack_60,7);
  uVar2 = FUN_005051bc(uVar2,"text");
  FUN_00502588(local_48,param_3);
  FUN_005028b4(uVar2,local_48);
  FUN_005027f0(local_48);
  uVar2 = FUN_003cc478(param_2);
  uVar3 = FUN_005051bc(auStack_60,"position");
  FUN_00502240(local_48,uVar2);
  FUN_005028b4(uVar3,local_48);
  FUN_005027f0(local_48);
  iVar4 = __wrap__Znwj(0x48);
  uVar3 = 0;
  local_48[1] = 0x23;
  local_48[2] = 0x6d;
  local_48[3] = 0x61;
  local_48[4] = 0x69;
  local_48[0] = 10;
  local_48[5] = 0x6e;
  local_48[6] = 0;
  uVar2 = uVar3;
  if (*param_4 != 0) {
    iVar5 = FUN_00283960();
    uVar2 = *(undefined4 *)(iVar5 + 0xc);
    if (*param_4 != 0) {
      iVar5 = FUN_00283960();
      uVar3 = *(undefined4 *)(iVar5 + 0x1c);
    }
  }
  FUN_004fde70(local_6c,auStack_60);
  local_70 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_70 + 0x10,"ll:quick_actions",0x10);
  builtin_strncpy(local_70 + 0x1d,"ons_menu",9);
  builtin_strncpy(local_70,"com.oculus.vrshe",0x10);
  local_78[1] = 0x25;
  local_78[0] = 0x31;
  uVar6 = FUN_0019220e(*(undefined4 *)(param_1 + 0x10));
  FUN_003cc1c4(iVar4,local_48,uVar2,uVar3,param_3,param_2,local_6c,local_78,uVar6);
  piVar1 = (int *)(param_1 + 0xc);
  iVar5 = *piVar1;
  *piVar1 = iVar4;
  if (iVar5 != 0) {
    FUN_001f3f48(piVar1);
  }
  if ((local_78[0] & 1) != 0) {
    __wrap__ZdlPv(local_70);
  }
  if ((local_6c[0] & 1) != 0) {
    __wrap__ZdlPv(local_64);
  }
  if ((local_48[0] & 1) != 0) {
    __wrap__ZdlPv(local_40);
  }
  FUN_005027f0(auStack_60);
  return;
}


// ==== 001f378c  FUN_001f378c  size=82

undefined4 * FUN_001f378c(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1[5];
  *param_1 = &PTR_FUN_001f378c_1_0057fd3c;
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
  iVar3 = param_1[3];
  param_1[3] = 0;
  if (iVar3 != 0) {
    FUN_001f3f48();
  }
  return param_1;
}


// ==== 001f37e4  FUN_001f37e4  size=88

void FUN_001f37e4(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1[5];
  *param_1 = &PTR_FUN_001f378c_1_0057fd3c;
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
  iVar3 = param_1[3];
  param_1[3] = 0;
  if (iVar3 != 0) {
    FUN_001f3f48();
  }
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 001f3840  FUN_001f3840  size=200

void FUN_001f3840(int param_1)

{
  uint uVar1;
  int *piVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  int *unaff_r4;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar3 = *(int *)(param_1 + 0x10);
  uVar4 = *(uint *)(iVar3 + 0x104);
  if (uVar4 != 0) {
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar5 = uVar4 - 1 & 8;
    }
    else if (uVar4 < 9) {
      FUN_0057a3fc(8,uVar4 & 0xff);
      uVar5 = extraout_r1;
    }
    else {
      uVar5 = 8;
    }
    piVar2 = *(int **)(*(int *)(iVar3 + 0x100) + uVar5 * 4);
    if (piVar2 != (int *)0x0) {
      unaff_r4 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && unaff_r4 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (unaff_r4[1] == 8) {
            if (unaff_r4[2] == 8) {
              return;
            }
          }
          else if ((unaff_r4[1] & uVar4 - 1) != uVar5) break;
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
      else {
        do {
          uVar1 = unaff_r4[1];
          if (uVar1 == 8) {
            if (unaff_r4[2] == 8) {
              return;
            }
          }
          else {
            if (uVar4 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar4);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar5) break;
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
    }
  }
  FUN_003cd338(iVar3,param_1);
  return;
}


// ==== 001f3908  FUN_001f3908  size=196

void FUN_001f3908(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  uint uVar5;
  int *unaff_r7;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0x10);
  uVar4 = *(uint *)(iVar6 + 0x104);
  if (uVar4 != 0) {
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar5 = uVar4 - 1 & 8;
    }
    else if (uVar4 < 9) {
      FUN_0057a3fc(8,uVar4 & 0xff);
      uVar5 = extraout_r1;
    }
    else {
      uVar5 = 8;
    }
    piVar2 = *(int **)(*(int *)(iVar6 + 0x100) + uVar5 * 4);
    if (piVar2 != (int *)0x0) {
      unaff_r7 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && unaff_r7 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (unaff_r7[1] == 8) {
            if (unaff_r7[2] == 8) {
LAB_001f39b8:
              uVar3 = FUN_001f3dfc(iVar6 + 0xf4);
              FUN_003cd270(iVar6,uVar3);
              return;
            }
          }
          else if ((unaff_r7[1] & uVar4 - 1) != uVar5) {
            return;
          }
          unaff_r7 = (int *)*unaff_r7;
        } while (unaff_r7 != (int *)0x0);
      }
      else {
        do {
          uVar1 = unaff_r7[1];
          if (uVar1 == 8) {
            if (unaff_r7[2] == 8) goto LAB_001f39b8;
          }
          else {
            if (uVar4 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar4);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar5) {
              return;
            }
          }
          unaff_r7 = (int *)*unaff_r7;
        } while (unaff_r7 != (int *)0x0);
      }
    }
  }
  return;
}


// ==== 001f39cc  FUN_001f39cc  size=1038

bool FUN_001f39cc(int param_1,undefined4 param_2,undefined4 *param_3,float *param_4,float *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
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
  float fVar20;
  float fVar21;
  float fVar22;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 local_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 != 0) {
    iVar1 = FUN_00230048(*(undefined4 *)(param_1 + 0xc));
    uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_7c = 0;
    local_68 = 0;
    local_44 = 0x3f800000;
    fVar7 = *(float *)(param_1 + 0x1c) * 0.5 + 0.01;
    fStack_64 = -fVar7;
    if (iVar1 == 0) {
      fStack_64 = fVar7;
    }
    local_58 = 0x3f800000;
    local_6c = 0x3f800000;
    local_80 = 0x3f800000;
    local_4c = 0;
    uStack_48 = 0;
    local_54 = 0;
    uStack_50 = 0;
    DataMemoryBarrier(0x1b);
    uStack_60 = uStack_74;
    uStack_5c = uStack_70;
    if (((DAT_00688830 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(), iVar1 != 0)) {
      DAT_00688838 = 0.0;
      DAT_0068883c = 1.0;
      DAT_00688840 = 0.0;
      __wrap___cxa_guard_release(&DAT_00688830);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_00688834 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_00688834), iVar1 != 0)
       ) {
      DAT_00688844 = 0.0;
      DAT_00688848 = 0.0;
      DAT_0068884c = -1.0;
      __wrap___cxa_guard_release(&DAT_00688834);
    }
    uVar2 = FUN_003cccfc(*(undefined4 *)(param_1 + 0x10));
    FUN_001a6c6c(&local_c0,uVar2,&local_80);
    fVar7 = local_c0 + local_ac + local_98;
    if (fVar7 <= 0.0) {
      bVar4 = local_c0 < local_ac;
      bVar5 = local_c0 == local_ac;
      bVar6 = NAN(local_c0) || NAN(local_ac);
      if (!bVar5 && !bVar4) {
        bVar4 = local_c0 < local_98;
        bVar5 = local_c0 == local_98;
        bVar6 = NAN(local_c0) || NAN(local_98);
      }
      if (bVar5 || bVar4 != bVar6) {
        if (local_ac <= local_98) {
          fVar9 = SQRT(((local_98 + 1.0) - local_c0) - local_ac);
          fVar9 = fVar9 + fVar9;
          fVar11 = (local_a8 + local_9c) / fVar9;
          fVar7 = (local_b0 - local_bc) / fVar9;
          fVar13 = (local_b8 + local_a0) / fVar9;
          fVar9 = fVar9 * 0.25;
        }
        else {
          fVar11 = SQRT(((local_ac + 1.0) - local_c0) - local_98);
          fVar11 = fVar11 + fVar11;
          fVar9 = (local_a8 + local_9c) / fVar11;
          fVar7 = (local_b8 - local_a0) / fVar11;
          fVar13 = (local_bc + local_b0) / fVar11;
          fVar11 = fVar11 * 0.25;
        }
      }
      else {
        fVar13 = SQRT(((local_c0 + 1.0) - local_ac) - local_98);
        fVar13 = fVar13 + fVar13;
        fVar9 = (local_a0 + local_b8) / fVar13;
        fVar11 = (local_bc + local_b0) / fVar13;
        fVar7 = (local_9c - local_a8) / fVar13;
        fVar13 = fVar13 * 0.25;
      }
    }
    else {
      fVar7 = SQRT(fVar7 + 1.0);
      fVar7 = fVar7 + fVar7;
      fVar13 = (local_9c - local_a8) / fVar7;
      fVar11 = (local_b8 - local_a0) / fVar7;
      fVar9 = (local_b0 - local_bc) / fVar7;
      fVar7 = fVar7 * 0.25;
    }
    *param_3 = local_b4;
    param_3[1] = local_a4;
    param_3[2] = local_94;
    fVar12 = fVar11 * fVar11;
    fVar17 = fVar7 * fVar7 - fVar13 * fVar13;
    fVar8 = fVar11 * fVar9 + fVar13 * fVar7;
    fVar20 = fVar13 * fVar9 - fVar11 * fVar7;
    fVar10 = fVar9 * fVar9;
    fVar16 = fVar11 * fVar9 - fVar13 * fVar7;
    fVar18 = fVar13 * fVar11 - fVar9 * fVar7;
    fVar14 = fVar13 * fVar11 + fVar9 * fVar7;
    fVar8 = fVar8 + fVar8;
    fVar11 = fVar13 * fVar9 + fVar11 * fVar7;
    fVar18 = fVar18 + fVar18;
    fVar19 = ((fVar13 * fVar13 + fVar7 * fVar7) - fVar12) - fVar10;
    fVar20 = fVar20 + fVar20;
    fVar15 = (fVar12 + fVar17) - fVar10;
    fVar14 = fVar14 + fVar14;
    fVar10 = fVar10 + (fVar17 - fVar12);
    fVar11 = fVar11 + fVar11;
    fVar21 = fVar19 * DAT_00688838;
    fVar12 = fVar18 * DAT_0068883c;
    fVar16 = fVar16 + fVar16;
    fVar7 = fVar14 * DAT_00688838;
    fVar13 = fVar15 * DAT_0068883c;
    fVar22 = fVar11 * DAT_00688840;
    fVar9 = fVar16 * DAT_00688840;
    fVar17 = 1.0 / (DAT_00688838 * 0.0 + DAT_0068883c * 0.0 + DAT_00688840 * 0.0 + 1.0);
    param_4[2] = (fVar20 * DAT_00688838 + fVar8 * DAT_0068883c + fVar10 * DAT_00688840 + 0.0) *
                 fVar17;
    *param_4 = (fVar21 + fVar12 + fVar22 + 0.0) * fVar17;
    param_4[1] = (fVar7 + fVar13 + fVar9 + 0.0) * fVar17;
    fVar14 = fVar14 * DAT_00688844;
    fVar15 = fVar15 * DAT_00688848;
    fVar16 = fVar16 * DAT_0068884c;
    fVar10 = fVar10 * DAT_0068884c;
    fVar8 = fVar8 * DAT_00688848;
    fVar20 = fVar20 * DAT_00688844;
    fVar7 = 1.0 / (DAT_00688844 * 0.0 + DAT_00688848 * 0.0 + DAT_0068884c * 0.0 + 1.0);
    *param_5 = (fVar19 * DAT_00688844 + fVar18 * DAT_00688848 + fVar11 * DAT_0068884c + 0.0) * fVar7
    ;
    param_5[1] = (fVar14 + fVar15 + fVar16 + 0.0) * fVar7;
    param_5[2] = (fVar20 + fVar8 + fVar10 + 0.0) * fVar7;
  }
  return iVar3 != 0;
}


// ==== 001f3dfc  FUN_001f3dfc  size=300

int FUN_001f3dfc(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *unaff_r7;
  undefined4 local_1c;
  
  uVar4 = *(uint *)(param_1 + 0x10);
  local_1c = 8;
  if (uVar4 != 0) {
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar6 = uVar4 - 1 & 8;
    }
    else if (uVar4 < 9) {
      FUN_0057a3fc(8,uVar4 & 0xff);
      uVar6 = extraout_r1;
    }
    else {
      uVar6 = 8;
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0xc) + uVar6 * 4);
    if (piVar2 != (int *)0x0) {
      unaff_r7 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && unaff_r7 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (unaff_r7[1] == 8) {
            if (unaff_r7[2] == 8) goto LAB_001f3eda;
          }
          else if ((unaff_r7[1] & uVar4 - 1) != uVar6) break;
          unaff_r7 = (int *)*unaff_r7;
        } while (unaff_r7 != (int *)0x0);
      }
      else {
        do {
          uVar1 = unaff_r7[1];
          if (uVar1 == 8) {
            if (unaff_r7[2] == 8) goto LAB_001f3eda;
          }
          else {
            if (uVar4 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar4);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar6) break;
          }
          unaff_r7 = (int *)*unaff_r7;
        } while (unaff_r7 != (int *)0x0);
      }
    }
  }
LAB_001f3e64:
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ComponentContainer.h",
               "%s:%d: Invariant failure (%s).ComponentContainer %s does not have a component %s. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ComponentContainer.h",0x36);
                    /* WARNING: Subroutine does not return */
  abort();
LAB_001f3eda:
  iVar5 = unaff_r7[3];
  if (iVar5 != 0) {
    iVar3 = FUN_001c703c(param_1 + 0xc,&local_1c);
    if (iVar3 != 1) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ComponentContainer.h",
                   "%s:%d: Invariant failure (%s).Failed to erase valid key for component %s from map for %s. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/ComponentContainer.h",0x3b);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    return iVar5;
  }
  goto LAB_001f3e64;
}


// ==== 001f3f48  FUN_001f3f48  size=86

void FUN_001f3f48(undefined4 param_1,byte *param_2)

{
  if (param_2 == (byte *)0x0) {
    return;
  }
  if ((param_2[0x3c] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_2 + 0x44));
  }
  if ((param_2[0x30] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_2 + 0x38));
  }
  if ((param_2[0x24] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_2 + 0x2c));
  }
  if ((param_2[0x14] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_2 + 0x1c));
  }
  if ((*param_2 & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_2 + 8));
  }
  __wrap__ZdlPv(param_2);
  return;
}


// ==== 001f3fa0  FUN_001f3fa0  size=64

undefined4 * FUN_001f3fa0(undefined4 *param_1,undefined1 param_2,undefined4 param_3)

{
  *(undefined1 *)(param_1 + 0xb) = param_2;
  param_1[1] = 0;
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[5] = 0;
  param_1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_1 = &PTR_FUN_001f58f8_1_0057fd94;
  param_1[9] = 0;
  param_1[10] = 0x3f800000;
  FUN_001e6eec(param_1 + 0xc,param_1);
  param_1[0x16] = param_3;
  return param_1;
}


// ==== 001f4e00  FUN_001f4e00  size=4

int FUN_001f4e00(int param_1)

{
  return param_1 + 0x30;
}


// ==== 001f4e04  FUN_001f4e04  size=278

undefined8 FUN_001f4e04(int param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  uint local_6c;
  uint uStack_68;
  undefined4 local_64;
  uint local_60;
  undefined4 local_5c;
  uint uStack_58;
  undefined4 local_54;
  uint uStack_50;
  undefined4 local_4c;
  uint uStack_48;
  undefined4 local_44;
  uint uStack_40;
  undefined4 local_3c;
  uint uStack_38;
  undefined4 local_34;
  uint uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 local_24;
  
  iVar4 = *(int *)(param_1 + 0xc);
  iVar5 = *(int *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 8);
  local_78 = FUN_001e8f18(param_2);
  uStack_48 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_50 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_5c = 0;
  local_4c = 0;
  local_3c = 0;
  local_70 = 0xffffffff;
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  local_6c = 0;
  local_24 = 0;
  uStack_28 = uStack_28 & 0xffffff00;
  uStack_30 = uStack_50 & 0xff;
  uStack_2c = 0;
  uStack_74 = param_2;
  local_44 = local_54;
  uStack_40 = uStack_50;
  uStack_38 = uStack_48;
  local_34 = local_54;
  if (puVar1 < *(undefined8 **)(param_1 + 0x14)) {
    *(undefined4 *)(puVar1 + 1) = 0xffffffff;
    *puVar1 = CONCAT44(param_2,local_78);
    *(undefined4 *)((int)puVar1 + 0x14) = local_54;
    *(ulonglong *)((int)puVar1 + 0xc) = (ulonglong)uStack_48 << 0x20;
    *(uint *)(puVar1 + 4) = uStack_48;
    puVar1[3] = (ulonglong)uStack_50;
    local_60 = 0;
    local_5c = 0;
    uStack_58 = 0;
    puVar2 = puVar1 + 0xb;
    local_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    *(undefined4 *)((int)puVar1 + 0x44) = local_54;
    *(uint *)(puVar1 + 9) = uStack_30;
    *(undefined4 *)((int)puVar1 + 0x4c) = 0;
    *(uint *)(puVar1 + 10) = uStack_28;
    *(ulonglong *)((int)puVar1 + 0x34) = CONCAT44(uStack_50,local_54);
    *(ulonglong *)((int)puVar1 + 0x3c) = (ulonglong)uStack_48 << 0x20;
    *(ulonglong *)((int)puVar1 + 0x24) = CONCAT44(uStack_50,local_54);
    *(ulonglong *)((int)puVar1 + 0x2c) = (ulonglong)uStack_48 << 0x20;
    *(undefined4 *)((int)puVar1 + 0x54) = 0;
    *(undefined8 **)(param_1 + 0x10) = puVar2;
  }
  else {
    uStack_68 = uStack_48;
    local_64 = local_54;
    local_60 = uStack_50;
    uStack_58 = uStack_48;
    FUN_001f7190((int *)(param_1 + 0xc),&local_78);
    puVar2 = *(undefined8 **)(param_1 + 0x10);
    if ((local_60 & 1) != 0) {
      __wrap__ZdlPv(uStack_58);
    }
  }
  if ((local_6c & 1) != 0) {
    __wrap__ZdlPv(local_64);
  }
  *(undefined4 *)((int)puVar2 + -4) = *(undefined4 *)((int)puVar2 + -0x54);
  return CONCAT44(uVar3,(iVar5 - iVar4 >> 3) * -0x45d1745d);
}


// ==== 001f4f40  FUN_001f4f40  size=1074

void FUN_001f4f40(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5,undefined8 *param_6,undefined8 *param_7,int param_8,
                 basic_string *param_9)

{
  basic_string *pbVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *__dest;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  size_t __n;
  undefined8 uVar13;
  undefined4 local_148;
  int iStack_144;
  byte local_140;
  undefined1 uStack_13f;
  undefined6 uStack_13e;
  undefined4 local_138;
  undefined2 local_134;
  undefined2 uStack_132;
  undefined4 uStack_130;
  uint local_12c;
  undefined1 auStack_128 [104];
  undefined4 *local_c0;
  undefined4 *local_bc;
  undefined4 *local_b8;
  int *local_b4;
  int *local_b0;
  int *local_ac;
  undefined4 local_a8;
  int iStack_a4;
  undefined8 local_a0;
  undefined4 local_98;
  undefined1 local_94;
  undefined4 uStack_93;
  undefined3 uStack_8f;
  uint local_8c;
  undefined4 local_88;
  undefined4 local_84;
  int iStack_80;
  uint local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  int iStack_70;
  uint local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  int iStack_60;
  uint uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  char local_4c;
  undefined1 uStack_4b;
  undefined1 local_4a;
  undefined4 local_48;
  int iStack_44;
  uint local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  int iStack_34;
  uint local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  
  puVar4 = (undefined4 *)(**(code **)(*param_2 + 0x1c))(param_2);
  iStack_a4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_7c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_84 = 0;
  local_74 = 0;
  local_64 = 0;
  uStack_5c = local_7c & 0xffffff;
  iStack_58 = iStack_a4 << 0x18;
  uStack_54._3_1_ = (undefined1)local_7c;
  uStack_54 = CONCAT13(uStack_54._3_1_,(int3)((uint)iStack_a4 >> 8));
  uStack_50._3_1_ = (undefined1)uStack_78;
  uStack_50 = CONCAT13(uStack_50._3_1_,(int3)(local_7c >> 8));
  local_4c = (char)((uint)uStack_78 >> 8);
  uStack_4b = (undefined1)((uint)uStack_78 >> 0x10);
  local_4a = (undefined1)((uint)uStack_78 >> 0x18);
  local_48 = 0;
  local_38 = 0;
  local_a8 = 0;
  local_a0 = CONCAT44(uStack_78,local_7c);
  local_94 = 0xe;
  uStack_93 = 0x61666564;
  uStack_8f = 0x746c75;
  local_98 = 0;
  local_8c = local_8c & 0xffffff00;
  local_28 = 0;
  local_88 = 0x3f800000;
  pbVar1 = &local_94;
  if (param_8 == 0) {
    pbVar1 = param_9;
  }
  iStack_80 = iStack_a4;
  iStack_70 = iStack_a4;
  local_6c = local_7c;
  uStack_68 = uStack_78;
  iStack_60 = iStack_a4;
  iStack_44 = iStack_a4;
  local_40 = local_7c;
  uStack_3c = uStack_78;
  iStack_34 = iStack_a4;
  local_30 = local_7c;
  uStack_2c = uStack_78;
  if (param_8 != 0 || pbVar1 != (basic_string *)0x0) {
    iVar10 = puVar4[0x15];
    do {
      piVar5 = (int *)FUN_001a653a(iVar10 + 0xf4);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x68))();
        iVar6 = FUN_0026e3de();
        if (iVar6 != 0) {
          local_b4 = (int *)__wrap__Znwj(4);
          uVar9 = 0;
          local_b0 = local_b4 + 1;
          *local_b4 = iVar10;
          local_b8 = (undefined4 *)0x0;
          local_c0 = (undefined4 *)0x0;
          local_bc = (undefined4 *)0x0;
          local_ac = local_b0;
          do {
            iVar10 = local_b4[uVar9];
            uVar8 = FUN_001e7f64(iVar10 + 0xf4);
            puVar7 = local_c0;
            if (local_bc < local_b8) {
              *local_bc = uVar8;
              local_bc = local_bc + 1;
            }
            else {
              __n = (int)local_bc - (int)local_c0;
              uVar9 = ((int)__n >> 2) + 1;
              if (0x3fffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
                std::__ndk1::__vector_base_common<true>::__throw_length_error();
              }
              uVar11 = (int)local_b8 - (int)local_c0 >> 1;
              if (uVar9 <= uVar11) {
                uVar9 = uVar11;
              }
              if (0x1ffffffe < (uint)((int)local_b8 - (int)local_c0 >> 2)) {
                uVar9 = 0x3fffffff;
              }
              if (uVar9 == 0) {
                __dest = (undefined4 *)0x0;
              }
              else {
                if (0x3fffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
                  FUN_00192240(
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                              );
                }
                __dest = (undefined4 *)__wrap__Znwj(uVar9 << 2);
              }
              puVar12 = __dest + ((int)__n >> 2);
              *puVar12 = uVar8;
              if (0 < (int)__n) {
                memcpy(__dest,puVar7,__n);
                puVar7 = local_c0;
              }
              local_b8 = __dest + uVar9;
              local_c0 = __dest;
              local_bc = puVar12 + 1;
              if (puVar7 != (undefined4 *)0x0) {
                __wrap__ZdlPv(puVar7);
              }
            }
            puVar7 = (undefined4 *)FUN_0021749c(iVar10);
            FUN_001f53c8(&local_b4,local_b0,*puVar7,puVar7 + 1);
            uVar9 = (int)local_bc - (int)local_c0 >> 2;
          } while (uVar9 < (uint)((int)local_b0 - (int)local_b4 >> 2));
          if ((int)local_bc - (int)local_c0 != 0) {
            uVar11 = uVar9 - 1;
            if (uVar9 <= uVar11) goto LAB_001f519c;
            while( true ) {
              piVar5 = (int *)local_c0[uVar11];
              if (piVar5 != (int *)0x0) {
                (**(code **)(*piVar5 + 0x24))(&local_148,piVar5,param_6,param_7);
                local_a8 = local_148;
                iStack_a4 = iStack_144;
                if ((local_a0 & 1) != 0) {
                  __wrap__ZdlPv(local_98);
                }
                local_a0 = CONCAT62(uStack_13e,CONCAT11(uStack_13f,local_140));
                local_98 = local_138;
                local_140 = 0;
                uStack_13f = 0;
                if ((local_94 & 1) != 0) {
                  __wrap__ZdlPv(local_8c);
                }
                uVar3 = local_134;
                bVar2 = local_140;
                uVar8 = CONCAT22(uStack_132,local_134);
                local_8c = local_12c;
                local_134 = 0;
                    /* WARNING: Ignoring partial resolution of indirect */
                _local_94 = uVar8;
                local_94 = (byte)uVar3;
                uStack_8f = (undefined3)((uint)uStack_130 >> 8);
                memcpy(&local_88,auStack_128,100);
                if ((bVar2 & 1) != 0) {
                  __wrap__ZdlPv(local_138);
                }
                if (local_4c != '\0') {
                  if ((uint)((int)local_b0 - (int)local_b4 >> 2) <= uVar11) {
                    /* WARNING: Subroutine does not return */
                    std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
                  }
                  iVar10 = local_b4[uVar11];
                  uVar8 = FUN_001e8f18(iVar10);
                  *puVar4 = uVar8;
                  puVar4[1] = iVar10;
                  break;
                }
              }
              if (uVar11 == 0) break;
              uVar11 = uVar11 - 1;
              if ((uint)((int)local_bc - (int)local_c0 >> 2) <= uVar11) {
LAB_001f519c:
                    /* WARNING: Subroutine does not return */
                std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
              }
            }
          }
          if (local_c0 != (undefined4 *)0x0) {
            local_bc = local_c0;
            __wrap__ZdlPv();
          }
          if (local_b4 != (int *)0x0) {
            local_b0 = local_b4;
            __wrap__ZdlPv();
          }
        }
        break;
      }
      iVar10 = *(int *)(iVar10 + 0x14);
    } while (iVar10 != 0);
  }
  if (local_4c == '\0') {
    (**(code **)(*param_5 + 0x24))(&local_148,param_5,param_6,param_7);
    local_a8 = local_148;
    iStack_a4 = iStack_144;
    if ((local_a0 & 1) != 0) {
      __wrap__ZdlPv(local_98);
    }
    local_a0 = CONCAT62(uStack_13e,CONCAT11(uStack_13f,local_140));
    local_98 = local_138;
    local_140 = 0;
    uStack_13f = 0;
    if ((local_94 & 1) == 0) {
      local_8c = local_12c;
      uStack_8f = (undefined3)((uint)uStack_130 >> 8);
      uStack_93 = (undefined4)(CONCAT44(uStack_130,CONCAT22(uStack_132,local_134)) >> 8);
      local_94 = (byte)local_134;
      local_134 = 0;
      memcpy(&local_88,auStack_128,100);
    }
    else {
      __wrap__ZdlPv(local_8c);
      bVar2 = local_140;
      local_8c = local_12c;
      uStack_8f = (undefined3)((uint)uStack_130 >> 8);
      uStack_93 = (undefined4)(CONCAT44(uStack_130,CONCAT22(uStack_132,local_134)) >> 8);
      local_94 = (byte)local_134;
      local_134 = 0;
      memcpy(&local_88,auStack_128,100);
      if ((bVar2 & 1) != 0) {
        __wrap__ZdlPv(local_138);
      }
    }
    uVar8 = FUN_001e8f18(puVar4[0x15]);
    *puVar4 = uVar8;
    puVar4[1] = puVar4[0x15];
  }
  puVar4[2] = iStack_a4;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (puVar4 + 3),(basic_string *)&local_a0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (puVar4 + 6),&local_94);
  puVar4[9] = local_88;
  puVar4[10] = local_28;
  puVar4[0xd] = iStack_70;
  *(char *)(puVar4 + 0x14) = (char)param_8;
  *(ulonglong *)(puVar4 + 0xb) = CONCAT44(local_74,uStack_78);
  uVar13 = *param_6;
  puVar4[0x10] = *(undefined4 *)(param_6 + 1);
  *(undefined8 *)(puVar4 + 0xe) = uVar13;
  uVar13 = *param_7;
  puVar4[0x13] = *(undefined4 *)(param_7 + 1);
  *(undefined8 *)(puVar4 + 0x11) = uVar13;
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[4] = local_7c;
  param_1[5] = iStack_58;
  param_1[0xc] = local_64;
  *(undefined1 *)(param_1 + 0xd) = local_4a;
  *(ulonglong *)(param_1 + 2) = CONCAT44(iStack_80,local_84);
  param_1[6] = uStack_50;
  param_1[7] = iStack_60;
  param_1[8] = uStack_5c;
  param_1[9] = uStack_54;
  param_1[0x10] = local_40;
  param_1[0x11] = local_30;
  param_1[0x12] = uStack_2c;
  *(ulonglong *)(param_1 + 10) = CONCAT44(uStack_68,local_6c);
  param_1[0x15] = iStack_34;
  *(ulonglong *)(param_1 + 0xe) = CONCAT44(iStack_44,local_48);
  *(ulonglong *)(param_1 + 0x13) = CONCAT44(local_38,uStack_3c);
  if ((local_94 & 1) != 0) {
    __wrap__ZdlPv(local_8c,local_30,uStack_2c,param_1 + 0x13);
  }
  if ((local_a0 & 1) != 0) {
    __wrap__ZdlPv(local_98);
  }
  return;
}


// ==== 001f53c8  FUN_001f53c8  size=1322

int * FUN_001f53c8(uint *param_1,int *param_2,int *param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined8 *puVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  size_t __n;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  bool bVar23;
  undefined8 uVar24;
  int *local_30;
  
  if (param_3 == param_4) {
    return param_2;
  }
  uVar8 = *param_1;
  uVar16 = (int)param_2 - uVar8;
  uVar12 = uVar8 - (int)param_2;
  uVar1 = uVar16 | (int)uVar16 >> 0x1f;
  uVar2 = uVar1;
  if (0 < (int)uVar1) {
    uVar2 = 1;
  }
  uVar6 = uVar16;
  if ((int)uVar16 < (int)uVar12) {
    uVar6 = uVar12;
  }
  iVar17 = uVar2 * (uVar6 >> 2);
  iVar3 = uVar8 + iVar17 * 4;
  iVar21 = -iVar3;
  iVar4 = 0;
  piVar5 = param_3;
  do {
    iVar18 = iVar4;
    iVar21 = iVar21 + -4;
    iVar3 = iVar3 + 4;
    piVar14 = (int *)piVar5[1];
    if ((int *)piVar5[1] == (int *)0x0) {
      piVar14 = piVar5 + 2;
      piVar11 = (int *)*piVar14;
      if ((int *)*piVar11 != piVar5) {
        do {
          iVar4 = *piVar14;
          piVar14 = (int *)(iVar4 + 8);
          piVar11 = (int *)*piVar14;
        } while (*piVar11 != iVar4);
      }
    }
    else {
      do {
        piVar11 = piVar14;
        piVar14 = (int *)*piVar11;
      } while ((int *)*piVar11 != (int *)0x0);
    }
    iVar4 = iVar18 + 1;
    piVar5 = piVar11;
  } while (piVar11 != param_4);
  local_30 = (int *)param_1[1];
  if ((int)(param_1[2] - (int)local_30) >> 2 <= iVar18) {
    uVar2 = iVar4 + ((int)((int)local_30 - uVar8) >> 2);
    if (0x3fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar21 = param_1[2] - uVar8;
    uVar6 = iVar21 >> 1;
    if (uVar2 <= uVar6) {
      uVar2 = uVar6;
    }
    if (0x1ffffffe < (uint)(iVar21 >> 2)) {
      uVar2 = 0x3fffffff;
    }
    if (uVar2 == 0) {
      iVar21 = 0;
    }
    else {
      if (0x3fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      iVar21 = __wrap__Znwj(uVar2 << 2);
    }
    puVar7 = (undefined8 *)(iVar21 + iVar17 * 4);
    piVar14 = (int *)(iVar21 + ((int)uVar16 >> 2) * 4);
    iVar3 = 0;
    piVar5 = param_3;
    do {
      puVar7 = (undefined8 *)((int)puVar7 + 4);
      piVar11 = (int *)piVar5[1];
      if ((int *)piVar5[1] == (int *)0x0) {
        piVar11 = piVar5 + 2;
        piVar10 = (int *)*piVar11;
        if ((int *)*piVar10 != piVar5) {
          do {
            iVar4 = *piVar11;
            piVar11 = (int *)(iVar4 + 8);
            piVar10 = (int *)*piVar11;
          } while (*piVar10 != iVar4);
        }
      }
      else {
        do {
          piVar10 = piVar11;
          piVar11 = (int *)*piVar10;
        } while ((int *)*piVar10 != (int *)0x0);
      }
      iVar3 = iVar3 + 1;
      piVar5 = piVar10;
    } while (piVar10 != param_4);
    piVar11 = piVar14 + iVar3;
    piVar5 = piVar14;
    do {
      piVar10 = piVar5 + 1;
      *piVar5 = param_3[4];
      piVar5 = (int *)param_3[1];
      if ((int *)param_3[1] == (int *)0x0) {
        piVar5 = param_3 + 2;
        piVar13 = (int *)*piVar5;
        if ((int *)*piVar13 != param_3) {
          do {
            iVar4 = *piVar5;
            piVar5 = (int *)(iVar4 + 8);
            piVar13 = (int *)*piVar5;
          } while (*piVar13 != iVar4);
        }
      }
      else {
        do {
          piVar13 = piVar5;
          piVar5 = (int *)*piVar13;
        } while ((int *)*piVar13 != (int *)0x0);
      }
      piVar5 = piVar10;
      param_3 = piVar13;
    } while (piVar10 != piVar11);
    __n = (int)param_2 - (int)*param_1;
    if (0 < (int)__n) {
      memcpy((void *)((int)piVar14 - __n),(void *)*param_1,__n);
      local_30 = (int *)param_1[1];
    }
    if (local_30 != param_2) {
      uVar6 = 1;
      if ((int)uVar1 < 1) {
        uVar6 = uVar1;
      }
      uVar15 = uVar16;
      if ((int)uVar16 < (int)uVar12) {
        uVar15 = uVar12;
      }
      uVar6 = (int)local_30 + (~((uVar15 >> 2) * uVar6) * 4 - uVar8);
      piVar5 = piVar11;
      if (uVar6 >> 2 != 0) {
        if (0 < (int)uVar1) {
          uVar1 = 1;
        }
        if ((int)uVar16 < (int)uVar12) {
          uVar16 = uVar12;
        }
        uVar12 = (uVar16 >> 2) * uVar1;
        uVar15 = (int)local_30 + (~uVar12 * 4 - uVar8);
        if (((int *)(uVar8 + (uVar12 + (uVar15 >> 2)) * 4 + 4) <= piVar11) ||
           ((int *)(iVar21 + (uVar1 * (uVar16 >> 2) + iVar3 + (uVar15 >> 2)) * 4 + 4) <= param_2)) {
          uVar1 = (uVar6 >> 2) + 1;
          uVar8 = uVar1 & 0xfffffffe;
          piVar5 = param_2 + uVar8;
          piVar11 = piVar11 + uVar8;
          uVar16 = uVar8;
          do {
            uVar24 = *(undefined8 *)param_2;
            param_2 = param_2 + 2;
            uVar16 = uVar16 - 2;
            *puVar7 = uVar24;
            puVar7 = puVar7 + 1;
          } while (uVar16 != 0);
          param_2 = piVar5;
          piVar5 = piVar11;
          if (uVar1 == uVar8) goto LAB_001f585c;
        }
      }
      do {
        piVar10 = param_2 + 1;
        piVar11 = piVar5 + 1;
        *piVar5 = *param_2;
        param_2 = piVar10;
        piVar5 = piVar11;
      } while (local_30 != piVar10);
    }
LAB_001f585c:
    uVar16 = *param_1;
    param_1[1] = (uint)piVar11;
    param_1[2] = iVar21 + uVar2 * 4;
    *param_1 = (uint)((int)piVar14 - __n);
    if (uVar16 != 0) {
      __wrap__ZdlPv();
    }
    return piVar14;
  }
  iVar9 = (int)local_30 - (int)param_2;
  iVar17 = iVar9 >> 2;
  piVar5 = local_30;
  if (iVar17 <= iVar18) {
    piVar14 = param_3;
    if (iVar9 < -3) {
      do {
        piVar11 = (int *)*piVar14;
        if ((int *)*piVar14 == (int *)0x0) {
          piVar11 = piVar14 + 2;
          if (*(int **)*piVar11 == piVar14) {
            do {
              iVar18 = *piVar11;
              piVar11 = (int *)(iVar18 + 8);
            } while (*(int *)*piVar11 == iVar18);
          }
          piVar14 = (int *)*piVar11;
        }
        else {
          do {
            piVar14 = piVar11;
            piVar11 = (int *)piVar14[1];
          } while ((int *)piVar14[1] != (int *)0x0);
        }
        bVar23 = iVar17 != -1;
        iVar17 = iVar17 + 1;
        piVar11 = piVar14;
      } while (bVar23);
    }
    else {
      piVar11 = param_3;
      if (iVar9 != 0) {
        do {
          piVar10 = (int *)piVar11[1];
          if ((int *)piVar11[1] == (int *)0x0) {
            piVar10 = piVar11 + 2;
            piVar14 = (int *)*piVar10;
            if ((int *)*piVar14 != piVar11) {
              do {
                iVar18 = *piVar10;
                piVar10 = (int *)(iVar18 + 8);
                piVar14 = (int *)*piVar10;
              } while (*piVar14 != iVar18);
            }
          }
          else {
            do {
              piVar14 = piVar10;
              piVar10 = (int *)*piVar14;
            } while ((int *)*piVar14 != (int *)0x0);
          }
          iVar18 = iVar17 + -1;
          bVar23 = 0 < iVar17;
          piVar11 = piVar14;
          iVar17 = iVar18;
        } while (iVar18 != 0 && bVar23);
      }
    }
    while (piVar14 != param_4) {
      *piVar5 = piVar14[4];
      piVar10 = (int *)piVar14[1];
      if ((int *)piVar14[1] == (int *)0x0) {
        piVar10 = piVar14 + 2;
        piVar13 = (int *)*piVar10;
        if ((int *)*piVar13 != piVar14) {
          do {
            iVar17 = *piVar10;
            piVar10 = (int *)(iVar17 + 8);
            piVar13 = (int *)*piVar10;
          } while (*piVar13 != iVar17);
        }
      }
      else {
        do {
          piVar13 = piVar10;
          piVar10 = (int *)*piVar13;
        } while ((int *)*piVar13 != (int *)0x0);
      }
      piVar5 = piVar5 + 1;
      piVar14 = piVar13;
    }
    param_1[1] = (uint)piVar5;
    param_4 = piVar11;
    if (iVar9 < 1) {
      return param_2;
    }
  }
  piVar14 = piVar5 + -iVar4;
  uVar2 = (int)piVar5 - (int)(param_2 + iVar4);
  piVar11 = piVar5;
  if (piVar14 < local_30) {
    uVar6 = 1;
    if ((int)uVar1 < 1) {
      uVar6 = uVar1;
    }
    uVar15 = uVar16;
    if ((int)uVar16 < (int)uVar12) {
      uVar15 = uVar12;
    }
    iVar17 = uVar6 * (uVar15 >> 2);
    iVar18 = uVar8 + iVar17 * 4;
    uVar19 = (iVar18 + iVar4 * 4) - (int)piVar5;
    if ((int)uVar19 <= (int)uVar2) {
      uVar19 = uVar2;
    }
    uVar20 = uVar2 | (int)uVar2 >> 0x1f;
    uVar22 = 1;
    if ((int)uVar20 < 1) {
      uVar22 = uVar20;
    }
    uVar6 = (int)local_30 + ~uVar8 + (uVar6 * (uVar15 >> 2) + (uVar19 >> 2) * uVar22) * -4;
    piVar10 = piVar5;
    if (uVar6 >> 2 != 0) {
      if (0 < (int)uVar1) {
        uVar1 = 1;
      }
      if ((int)uVar16 < (int)uVar12) {
        uVar16 = uVar12;
      }
      iVar9 = uVar1 * (uVar16 >> 2);
      uVar12 = (uVar8 + iVar9 * 4 + iVar4 * 4) - (int)piVar5;
      if ((int)uVar12 <= (int)uVar2) {
        uVar12 = uVar2;
      }
      if (0 < (int)uVar20) {
        uVar20 = 1;
      }
      uVar16 = (int)local_30 + ~uVar8 + (uVar1 * (uVar16 >> 2) + uVar20 * (uVar12 >> 2)) * -4;
      if (((int *)(uVar8 + (uVar20 * (uVar12 >> 2) + iVar9 + (uVar16 >> 2)) * 4 + 4) <= piVar5) ||
         ((int *)((int)piVar5 + (uVar16 & 0xfffffffc) + 4) <= piVar14)) {
        uVar1 = (int)piVar5 + iVar21;
        uVar12 = (uVar6 >> 2) + 1;
        uVar16 = iVar3 - (int)piVar5;
        if (iVar3 - (int)piVar5 < (int)uVar1) {
          uVar16 = uVar1;
        }
        uVar1 = uVar1 | (int)uVar1 >> 0x1f;
        if (0 < (int)uVar1) {
          uVar1 = 1;
        }
        iVar21 = (uVar16 >> 2) * uVar1;
        puVar7 = (undefined8 *)(iVar18 + iVar21 * 4);
        uVar1 = uVar12 & 0xfffffffe;
        uVar16 = ((int)local_30 + ~(iVar21 * 4) + (iVar17 * -4 - uVar8) >> 2) + 1 & 0xfffffffe;
        piVar11 = piVar5 + uVar1;
        do {
          uVar24 = *puVar7;
          puVar7 = puVar7 + 1;
          uVar16 = uVar16 - 2;
          *(undefined8 *)piVar10 = uVar24;
          piVar10 = piVar10 + 2;
        } while (uVar16 != 0);
        piVar14 = piVar14 + uVar1;
        piVar10 = piVar11;
        if (uVar12 == uVar1) goto LAB_001f588a;
      }
    }
    do {
      piVar13 = piVar14 + 1;
      piVar11 = piVar10 + 1;
      *piVar10 = *piVar14;
      piVar14 = piVar13;
      piVar10 = piVar11;
    } while (piVar13 < local_30);
  }
LAB_001f588a:
  param_1[1] = (uint)piVar11;
  piVar14 = param_2;
  if (uVar2 != 0) {
    memmove(piVar5 + -((int)uVar2 >> 2),param_2,uVar2);
  }
  while (param_4 != param_3) {
    *piVar14 = param_3[4];
    piVar5 = (int *)param_3[1];
    if ((int *)param_3[1] == (int *)0x0) {
      piVar5 = param_3 + 2;
      piVar11 = (int *)*piVar5;
      if ((int *)*piVar11 != param_3) {
        do {
          iVar21 = *piVar5;
          piVar5 = (int *)(iVar21 + 8);
          piVar11 = (int *)*piVar5;
        } while (*piVar11 != iVar21);
      }
    }
    else {
      do {
        piVar11 = piVar5;
        piVar5 = (int *)*piVar11;
      } while ((int *)*piVar11 != (int *)0x0);
    }
    piVar14 = piVar14 + 1;
    param_3 = piVar11;
  }
  return param_2;
}


// ==== 001f58f8  FUN_001f58f8  size=166

undefined4 * FUN_001f58f8(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_001f58f8_1_0057fd94;
  FUN_001e843c(param_1 + 0x13,param_1[0x14]);
  FUN_001e7dce(param_1 + 0x10,param_1[0x11]);
  FUN_001e7d74(param_1 + 0xd,param_1[0xe]);
  piVar1 = (int *)param_1[8];
  while (piVar1 != (int *)0x0) {
    iVar3 = *piVar1;
    if ((*(byte *)(piVar1 + 10) & 1) != 0) {
      __wrap__ZdlPv(piVar1[0xc]);
    }
    if ((*(byte *)(piVar1 + 7) & 1) != 0) {
      __wrap__ZdlPv(piVar1[9]);
    }
    __wrap__ZdlPv(piVar1);
    piVar1 = (int *)iVar3;
  }
  iVar3 = param_1[6];
  param_1[6] = 0;
  if (iVar3 != 0) {
    __wrap__ZdlPv();
  }
  iVar3 = param_1[3];
  if (iVar3 != 0) {
    iVar4 = param_1[4];
    iVar2 = iVar3;
    if (iVar4 != iVar3) {
      do {
        if ((*(byte *)(iVar4 + -0x40) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar4 + -0x38));
        }
        if ((*(byte *)(iVar4 + -0x4c) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar4 + -0x44));
        }
        iVar4 = iVar4 + -0x58;
      } while (iVar3 != iVar4);
      iVar2 = param_1[3];
    }
    param_1[4] = iVar3;
    __wrap__ZdlPv(iVar2);
  }
  return param_1;
}


// ==== 001f59b4  FUN_001f59b4  size=374

void FUN_001f59b4(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  
  iVar1 = param_1[1] - *param_1 >> 2;
  uVar7 = iVar1 * 0x3e0f83e1 + 1;
  if (0x1f07c1f < uVar7) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar2 = param_1[2] - *param_1 >> 2;
  if (uVar7 <= (uint)(iVar2 * 0x7c1f07c2)) {
    uVar7 = iVar2 * 0x7c1f07c2;
  }
  if (0xf83e0e < (uint)(iVar2 * 0x3e0f83e1)) {
    uVar7 = 0x1f07c1f;
  }
  if (uVar7 == 0) {
    iVar2 = 0;
  }
  else {
    if (0x1f07c1f < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar2 = __wrap__Znwj(uVar7 * 0x84);
  }
  uVar3 = param_2[1];
  iVar9 = iVar2 + iVar1 * 4;
  *(undefined4 *)(iVar2 + iVar1 * 4) = *param_2;
  *(undefined4 *)(iVar9 + 4) = uVar3;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(iVar9 + 8));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(iVar9 + 0x14));
  iVar2 = iVar2 + uVar7 * 0x84;
  memcpy((void *)(iVar9 + 0x20),param_2 + 8,100);
  iVar1 = *param_1;
  iVar8 = param_1[1];
  if (iVar8 == iVar1) {
    *param_1 = iVar9;
    param_1[1] = iVar9 + 0x84;
    param_1[2] = iVar2;
  }
  else {
    iVar6 = 0;
    do {
      iVar4 = iVar8 + iVar6;
      iVar5 = iVar9 + iVar6;
      uVar3 = *(undefined4 *)(iVar4 + -0x80);
      *(undefined4 *)(iVar5 + -0x84) = *(undefined4 *)(iVar4 + -0x84);
      *(undefined4 *)(iVar5 + -0x80) = uVar3;
      uVar10 = *(undefined8 *)(iVar4 + -0x7c);
      *(undefined4 *)(iVar5 + -0x74) = *(undefined4 *)(iVar4 + -0x74);
      *(undefined8 *)(iVar5 + -0x7c) = uVar10;
      uVar10 = *(undefined8 *)(iVar4 + -0x70);
      *(undefined4 *)(iVar4 + -0x7c) = 0;
      *(undefined4 *)(iVar4 + -0x78) = 0;
      *(undefined4 *)(iVar4 + -0x74) = 0;
      *(undefined4 *)(iVar5 + -0x68) = *(undefined4 *)(iVar4 + -0x68);
      *(undefined8 *)(iVar5 + -0x70) = uVar10;
      *(undefined4 *)(iVar4 + -0x68) = 0;
      *(undefined4 *)(iVar4 + -0x70) = 0;
      *(undefined4 *)(iVar4 + -0x6c) = 0;
      memcpy((void *)(iVar5 + -100),(void *)(iVar4 + -100),100);
      iVar6 = iVar6 + -0x84;
    } while (iVar1 - iVar8 != iVar6);
    iVar1 = *param_1;
    iVar8 = param_1[1];
    *param_1 = iVar9 + iVar6;
    param_1[1] = iVar9 + 0x84;
    param_1[2] = iVar2;
    for (; iVar8 != iVar1; iVar8 = iVar8 + -0x84) {
      if ((*(byte *)(iVar8 + -0x70) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar8 + -0x68));
      }
      if ((*(byte *)(iVar8 + -0x7c) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar8 + -0x74));
      }
    }
  }
  if (iVar1 == 0) {
    return;
  }
  __wrap__ZdlPv(iVar1);
  return;
}


// ==== 001f5b50  FUN_001f5b50  size=942

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_001f5b50(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,uint param_4,
                 int param_5,int param_6)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *unaff_r6;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined8 local_a0;
  undefined4 local_98;
  ulonglong local_94;
  undefined4 local_8c;
  undefined1 auStack_88 [84];
  undefined4 local_34;
  undefined2 local_30;
  undefined4 local_2c;
  undefined2 local_28;
  
  if (1 < param_4) {
    if (param_4 == 2) {
      iVar4 = FUN_001f7610(param_3,param_2 + -0x21,param_1);
      if (iVar4 != 0) {
        local_2c = *(undefined4 *)((int)param_1 + 10);
        local_28 = *(undefined2 *)((int)param_1 + 0xe);
        uVar2 = *(undefined1 *)((int)param_1 + 9);
        uVar3 = *(undefined1 *)(param_1 + 2);
        local_a8 = param_1[4];
        uVar5 = *param_1;
        pbVar1 = (byte *)(param_1 + 5);
        local_a0 = (ulonglong)CONCAT14(*(undefined1 *)((int)param_1 + 0x15),(uint)*pbVar1);
        local_a4 = param_1[7];
        local_34 = *(undefined4 *)((int)param_1 + 0x16);
        local_30 = *(undefined2 *)((int)param_1 + 0x1a);
        uVar14 = param_1[1];
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        pbVar1[0] = 0;
        pbVar1[1] = 0;
        pbVar1[2] = 0;
        pbVar1[3] = 0;
        param_1[6] = 0;
        param_1[7] = 0;
        memcpy(&local_98,param_1 + 8,100);
        uVar8 = param_2[-0x20];
        *param_1 = param_2[-0x21];
        param_1[1] = uVar8;
        param_1[4] = param_2[-0x1d];
        *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + -0x1f);
        *(undefined2 *)(param_2 + -0x1f) = 0;
        if ((*pbVar1 & 1) != 0) {
          __wrap__ZdlPv(param_1[7]);
        }
        uVar15 = *(undefined8 *)(param_2 + -0x1c);
        param_1[7] = param_2[-0x1a];
        *(undefined8 *)pbVar1 = uVar15;
        *(undefined2 *)(param_2 + -0x1c) = 0;
        memcpy(param_1 + 8,param_2 + -0x19,100);
        param_2[-0x21] = uVar5;
        param_2[-0x20] = uVar14;
        if ((*(byte *)(param_2 + -0x1f) & 1) != 0) {
          __wrap__ZdlPv(param_2[-0x1d]);
        }
        *(undefined1 *)((int)param_2 + -0x7b) = uVar2;
        *(undefined1 *)(param_2 + -0x1f) = uVar3;
        *(undefined2 *)((int)param_2 + -0x76) = local_28;
        *(undefined4 *)((int)param_2 + -0x7a) = local_2c;
        param_2[-0x1d] = local_a8;
        if ((*(byte *)(param_2 + -0x1c) & 1) != 0) {
          __wrap__ZdlPv(param_2[-0x1a]);
        }
        *(char *)((int)param_2 + -0x6f) = (char)(local_a0 >> 0x20);
        *(char *)(param_2 + -0x1c) = (char)local_a0;
        *(undefined2 *)((int)param_2 + -0x6a) = local_30;
        *(undefined4 *)((int)param_2 + -0x6e) = local_34;
        param_2[-0x1a] = local_a4;
        memcpy(param_2 + -0x19,&local_98,100);
        return;
      }
    }
    else {
      if ((int)param_4 < 1) {
        puVar10 = param_1;
        if (param_1 != param_2) {
          puVar10 = param_1 + 0x21;
          unaff_r6 = param_1;
        }
        if (param_1 != param_2 && puVar10 != param_2) {
          iVar4 = 0;
          puVar9 = unaff_r6;
          do {
            puVar6 = puVar10;
            local_98 = puVar9[0x25];
            uVar8 = *puVar6;
            uVar5 = puVar6[1];
            local_8c = puVar9[0x28];
            local_94 = *(ulonglong *)(puVar9 + 0x26);
            local_a0 = *(ulonglong *)(puVar9 + 0x23);
            puVar9[0x23] = 0;
            puVar9[0x24] = 0;
            puVar9[0x25] = 0;
            puVar9[0x26] = 0;
            puVar9[0x27] = 0;
            puVar9[0x28] = 0;
            local_a8 = uVar8;
            local_a4 = uVar5;
            memcpy(auStack_88,puVar9 + 0x29,100);
            puVar10 = unaff_r6;
            iVar13 = iVar4;
            if (puVar6 != unaff_r6) {
              do {
                iVar11 = (int)unaff_r6 + iVar13;
                iVar7 = FUN_001f7610(param_3,&local_a8,iVar11);
                if (iVar7 == 0) {
                  uVar5 = local_a4;
                  puVar10 = (undefined4 *)(iVar11 + 0x84);
                  uVar8 = local_a8;
                  break;
                }
                *(undefined4 *)(iVar11 + 0x84) = *(undefined4 *)((int)unaff_r6 + iVar13);
                *(undefined4 *)(iVar11 + 0x88) = *(undefined4 *)(iVar11 + 4);
                if ((*(byte *)(iVar11 + 0x8c) & 1) != 0) {
                  __wrap__ZdlPv(*(undefined4 *)(iVar11 + 0x94));
                }
                *(undefined4 *)(iVar11 + 0x94) = *(undefined4 *)(iVar11 + 0x10);
                *(undefined8 *)(iVar11 + 0x8c) = *(undefined8 *)(iVar11 + 8);
                *(undefined2 *)(iVar11 + 8) = 0;
                if ((*(byte *)(iVar11 + 0x98) & 1) != 0) {
                  __wrap__ZdlPv(*(undefined4 *)(iVar11 + 0xa0));
                }
                *(undefined4 *)(iVar11 + 0xa0) = *(undefined4 *)(iVar11 + 0x1c);
                *(undefined8 *)(iVar11 + 0x98) = *(undefined8 *)(iVar11 + 0x14);
                *(undefined2 *)(iVar11 + 0x14) = 0;
                memcpy((void *)(iVar11 + 0xa4),(void *)(iVar11 + 0x20),100);
                iVar13 = iVar13 + -0x84;
                uVar5 = local_a4;
                uVar8 = local_a8;
              } while (iVar13 != -0x84);
            }
            *puVar10 = uVar8;
            puVar10[1] = uVar5;
            if ((*(ulonglong *)(puVar10 + 2) & 1) != 0) {
              __wrap__ZdlPv(puVar10[4]);
            }
            puVar10[4] = local_98;
            *(ulonglong *)(puVar10 + 2) = local_a0;
            uVar12 = 0;
            local_a0 = local_a0 & 0xffffffffffff0000;
            if ((*(ulonglong *)(puVar10 + 5) & 1) != 0) {
              __wrap__ZdlPv(puVar10[7]);
              uVar12 = (uint)local_a0 & 0xff;
            }
            puVar10[7] = local_8c;
            *(ulonglong *)(puVar10 + 5) = local_94;
            local_94 = local_94 & 0xffffffffffff0000;
            memcpy(puVar10 + 8,auStack_88,100);
            if ((uVar12 & 1) != 0) {
              __wrap__ZdlPv(local_98);
            }
            iVar4 = iVar4 + 0x84;
            puVar10 = puVar6 + 0x21;
            puVar9 = puVar6;
          } while (puVar6 + 0x21 != param_2);
        }
        return;
      }
      uVar12 = param_4 >> 1;
      local_a0 = CONCAT44(param_5,(uint)local_a0);
      puVar10 = param_1 + uVar12 * 0x21;
      if (param_6 < (int)param_4) {
        FUN_001f5b50(param_1,puVar10,param_3,uVar12,param_5,param_6);
        FUN_001f5b50(puVar10,param_2,param_3,param_4 - uVar12,param_5,param_6);
        FUN_001f62fe(param_1,puVar10,param_2,param_3,uVar12,param_4 - uVar12,param_5,param_6);
      }
      else {
        FUN_001f5f58(param_1,puVar10,param_3,uVar12,param_5);
        iVar4 = param_5 + uVar12 * 0x84;
        FUN_001f5f58(puVar10,param_2,param_3,param_4 - uVar12,iVar4);
        FUN_001f6124(param_5,iVar4,iVar4,param_5 + param_4 * 0x84,param_1,param_3);
        if (param_5 != 0) {
          puVar10 = (undefined4 *)(param_5 + 0x10);
          do {
            if ((*(byte *)(puVar10 + 1) & 1) != 0) {
              __wrap__ZdlPv(puVar10[3]);
            }
            if ((*(byte *)(puVar10 + -2) & 1) != 0) {
              __wrap__ZdlPv(*puVar10);
            }
            puVar10 = puVar10 + 0x21;
            param_4 = param_4 - 1;
          } while (param_4 != 0);
        }
      }
    }
  }
  return;
}


// ==== 001f5f58  FUN_001f5f58  size=460

void FUN_001f5f58(undefined4 *param_1,int param_2,undefined4 param_3,uint param_4,
                 undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (param_4 == 0) {
    return;
  }
  if (param_4 == 2) {
    iVar4 = FUN_001f7610(param_3,param_2 + -0x84,param_1);
    if (iVar4 == 0) {
      uVar2 = param_1[1];
      *param_5 = *param_1;
      param_5[1] = uVar2;
      uVar5 = *(undefined8 *)(param_1 + 2);
      param_5[4] = param_1[4];
      *(undefined8 *)(param_5 + 2) = uVar5;
      uVar5 = *(undefined8 *)(param_1 + 5);
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_5[7] = param_1[7];
      *(undefined8 *)(param_5 + 5) = uVar5;
      param_1[7] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      memcpy(param_5 + 8,param_1 + 8,100);
      uVar2 = *(undefined4 *)(param_2 + -0x80);
      param_5[0x21] = *(undefined4 *)(param_2 + -0x84);
      param_5[0x22] = uVar2;
      uVar5 = *(undefined8 *)(param_2 + -0x7c);
      param_5[0x25] = *(undefined4 *)(param_2 + -0x74);
      *(undefined8 *)(param_5 + 0x23) = uVar5;
      uVar5 = *(undefined8 *)(param_2 + -0x70);
      *(undefined4 *)(param_2 + -0x74) = 0;
      *(undefined4 *)(param_2 + -0x7c) = 0;
      *(undefined4 *)(param_2 + -0x78) = 0;
      param_5[0x28] = *(undefined4 *)(param_2 + -0x68);
      *(undefined8 *)(param_5 + 0x26) = uVar5;
      *(undefined4 *)(param_2 + -0x68) = 0;
      *(undefined4 *)(param_2 + -0x70) = 0;
      *(undefined4 *)(param_2 + -0x6c) = 0;
      memcpy(param_5 + 0x29,(void *)(param_2 + -100),100);
      return;
    }
    uVar2 = *(undefined4 *)(param_2 + -0x80);
    *param_5 = *(undefined4 *)(param_2 + -0x84);
    param_5[1] = uVar2;
    uVar5 = *(undefined8 *)(param_2 + -0x7c);
    param_5[4] = *(undefined4 *)(param_2 + -0x74);
    *(undefined8 *)(param_5 + 2) = uVar5;
    uVar5 = *(undefined8 *)(param_2 + -0x70);
    *(undefined4 *)(param_2 + -0x74) = 0;
    *(undefined4 *)(param_2 + -0x7c) = 0;
    *(undefined4 *)(param_2 + -0x78) = 0;
    param_5[7] = *(undefined4 *)(param_2 + -0x68);
    *(undefined8 *)(param_5 + 5) = uVar5;
    *(undefined4 *)(param_2 + -0x68) = 0;
    *(undefined4 *)(param_2 + -0x70) = 0;
    *(undefined4 *)(param_2 + -0x6c) = 0;
    memcpy(param_5 + 8,(void *)(param_2 + -100),100);
    uVar2 = param_1[1];
    param_5[0x21] = *param_1;
    param_5[0x22] = uVar2;
    uVar5 = *(undefined8 *)(param_1 + 2);
    param_5[0x25] = param_1[4];
    *(undefined8 *)(param_5 + 0x23) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 5);
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_5[0x28] = param_1[7];
    puVar1 = param_5 + 0x29;
    *(undefined8 *)(param_5 + 0x26) = uVar5;
    param_1[7] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
  }
  else {
    if (param_4 != 1) {
      if (8 < (int)param_4) {
        uVar3 = param_4 >> 1;
        puVar1 = param_1 + uVar3 * 0x21;
        FUN_001f5b50(param_1,puVar1,param_3,uVar3,param_5,uVar3);
        iVar4 = param_4 - (param_4 >> 1);
        FUN_001f5b50(puVar1,param_2,param_3,iVar4,param_5 + uVar3 * 0x21,iVar4);
        FUN_001f68d2(param_1,puVar1,puVar1,param_2,param_5,param_3);
        return;
      }
      FUN_001f661e(param_1,param_2,param_5,param_3);
      return;
    }
    uVar2 = param_1[1];
    *param_5 = *param_1;
    param_5[1] = uVar2;
    uVar5 = *(undefined8 *)(param_1 + 2);
    param_5[4] = param_1[4];
    *(undefined8 *)(param_5 + 2) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 5);
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_5[7] = param_1[7];
    puVar1 = param_5 + 8;
    *(undefined8 *)(param_5 + 5) = uVar5;
    param_1[7] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
  }
  memcpy(puVar1,param_1 + 8,100);
  return;
}


// ==== 001f6124  FUN_001f6124  size=474

void FUN_001f6124(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  if (param_1 != param_2) {
    puVar2 = param_5 + 4;
    do {
      while( true ) {
        param_5 = puVar2;
        if (param_3 == param_4) {
          if (param_1 == param_2) {
            return;
          }
          iVar3 = 0;
          do {
            uVar4 = *(undefined4 *)((int)param_1 + iVar3 + 4);
            *(undefined4 *)((int)param_5 + iVar3 + -0x10) = *(undefined4 *)((int)param_1 + iVar3);
            *(undefined4 *)((int)param_5 + iVar3 + -0xc) = uVar4;
            if ((*(byte *)((int)param_5 + iVar3 + -8) & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)((int)param_5 + iVar3));
            }
            uVar5 = *(undefined8 *)((int)param_1 + iVar3 + 8);
            *(undefined4 *)((int)param_5 + iVar3) = *(undefined4 *)((int)param_1 + iVar3 + 0x10);
            *(undefined8 *)((int)param_5 + iVar3 + -8) = uVar5;
            *(undefined2 *)((int)param_1 + iVar3 + 8) = 0;
            if ((*(byte *)((int)param_5 + iVar3 + 4) & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)((int)param_5 + iVar3 + 0xc));
            }
            uVar5 = *(undefined8 *)((int)param_1 + iVar3 + 0x14);
            *(undefined4 *)((int)param_5 + iVar3 + 0xc) =
                 *(undefined4 *)((int)param_1 + iVar3 + 0x1c);
            *(undefined8 *)((int)param_5 + iVar3 + 4) = uVar5;
            *(undefined2 *)((int)param_1 + iVar3 + 0x14) = 0;
            memcpy((void *)((int)param_5 + iVar3 + 0x10),(void *)((int)param_1 + iVar3 + 0x20),100);
            iVar1 = iVar3 + 0x84;
            iVar3 = iVar3 + 0x84;
          } while ((undefined4 *)((int)param_1 + iVar1) != param_2);
          return;
        }
        iVar3 = FUN_001f7610(param_6,param_3,param_1);
        if (iVar3 == 0) break;
        uVar4 = param_3[1];
        param_5[-4] = *param_3;
        param_5[-3] = uVar4;
        if ((*(byte *)(param_5 + -2) & 1) != 0) {
          __wrap__ZdlPv(*param_5);
        }
        uVar5 = *(undefined8 *)(param_3 + 2);
        *param_5 = param_3[4];
        *(undefined8 *)(param_5 + -2) = uVar5;
        *(undefined2 *)(param_3 + 2) = 0;
        if ((*(byte *)(param_5 + 1) & 1) != 0) {
          __wrap__ZdlPv(param_5[3]);
        }
        uVar5 = *(undefined8 *)(param_3 + 5);
        param_5[3] = param_3[7];
        *(undefined8 *)(param_5 + 1) = uVar5;
        *(undefined2 *)(param_3 + 5) = 0;
        memcpy(param_5 + 4,param_3 + 8,100);
        param_3 = param_3 + 0x21;
        puVar2 = param_5 + 0x21;
        if (param_1 == param_2) goto LAB_001f6222;
      }
      uVar4 = param_1[1];
      param_5[-4] = *param_1;
      param_5[-3] = uVar4;
      if ((*(byte *)(param_5 + -2) & 1) != 0) {
        __wrap__ZdlPv(*param_5);
      }
      uVar5 = *(undefined8 *)(param_1 + 2);
      *param_5 = param_1[4];
      *(undefined8 *)(param_5 + -2) = uVar5;
      *(undefined2 *)(param_1 + 2) = 0;
      if ((*(byte *)(param_5 + 1) & 1) != 0) {
        __wrap__ZdlPv(param_5[3]);
      }
      uVar5 = *(undefined8 *)(param_1 + 5);
      param_5[3] = param_1[7];
      *(undefined8 *)(param_5 + 1) = uVar5;
      *(undefined2 *)(param_1 + 5) = 0;
      memcpy(param_5 + 4,param_1 + 8,100);
      param_1 = param_1 + 0x21;
      puVar2 = param_5 + 0x21;
    } while (param_1 != param_2);
LAB_001f6222:
    param_5 = param_5 + 0x1d;
  }
  if (param_3 != param_4) {
    param_5 = param_5 + 4;
    do {
      uVar4 = param_3[1];
      param_5[-4] = *param_3;
      param_5[-3] = uVar4;
      if ((*(byte *)(param_5 + -2) & 1) != 0) {
        __wrap__ZdlPv(*param_5);
      }
      uVar5 = *(undefined8 *)(param_3 + 2);
      *param_5 = param_3[4];
      *(undefined8 *)(param_5 + -2) = uVar5;
      *(undefined2 *)(param_3 + 2) = 0;
      if ((*(byte *)(param_5 + 1) & 1) != 0) {
        __wrap__ZdlPv(param_5[3]);
      }
      uVar5 = *(undefined8 *)(param_3 + 5);
      param_5[3] = param_3[7];
      *(undefined8 *)(param_5 + 1) = uVar5;
      *(undefined2 *)(param_3 + 5) = 0;
      memcpy(param_5 + 4,param_3 + 8,100);
      param_3 = param_3 + 0x21;
      param_5 = param_5 + 0x21;
    } while (param_3 != param_4);
  }
  return;
}


// ==== 001f62fe  FUN_001f62fe  size=800

void FUN_001f62fe(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 int param_5,int param_6,undefined4 param_7,int param_8)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined1 auStack_98 [100];
  undefined4 local_34;
  undefined2 local_30;
  undefined4 local_2c;
  undefined2 local_28;
  
  do {
    if (param_6 == 0) {
      return;
    }
    while( true ) {
      iVar15 = param_6 - param_8;
      iVar16 = param_6;
      if (param_8 < param_6) {
        iVar15 = param_5 - param_8;
        iVar16 = param_5;
      }
      if (iVar16 == param_8 || iVar15 < 0 != SBORROW4(iVar16,param_8)) {
        FUN_001f6a86(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
        return;
      }
      if (param_5 == 0) {
        return;
      }
      iVar15 = -param_5;
      iVar16 = 0;
      while( true ) {
        puVar14 = (undefined4 *)((int)param_1 + iVar16);
        iVar6 = FUN_001f7610(param_4,param_2,puVar14);
        if (iVar6 != 0) break;
        iVar16 = iVar16 + 0x84;
        bVar20 = iVar15 == -1;
        iVar15 = iVar15 + 1;
        if (bVar20) {
          return;
        }
      }
      if (-iVar15 < param_6) {
        iVar13 = param_6 / 2;
        puVar19 = param_2 + iVar13 * 0x21;
        puVar17 = puVar14;
        if ((int)param_2 - (int)param_1 != iVar16) {
          uVar12 = (((int)param_2 - (int)param_1) - iVar16 >> 2) * 0x3e0f83e1;
          do {
            iVar6 = FUN_001f7610(param_4,puVar19,puVar17 + (uVar12 >> 1) * 0x21);
            if (iVar6 == 0) {
              puVar17 = puVar17 + (uVar12 >> 1) * 0x21 + 0x21;
              uVar12 = ~(uVar12 >> 1) + uVar12;
            }
            else {
              uVar12 = uVar12 >> 1;
            }
          } while (uVar12 != 0);
        }
        iVar6 = ((int)puVar17 + (-iVar16 - (int)param_1) >> 2) * 0x3e0f83e1;
      }
      else {
        if (iVar15 == -1) {
          uVar2 = *(undefined1 *)((int)puVar14 + 9);
          uVar3 = *(undefined1 *)(puVar14 + 2);
          local_2c = *(undefined4 *)((int)puVar14 + 10);
          local_28 = *(undefined2 *)((int)puVar14 + 0xe);
          uVar10 = *(undefined4 *)((int)param_1 + iVar16);
          uVar18 = puVar14[1];
          uVar4 = *(undefined1 *)((int)puVar14 + 0x15);
          uVar7 = puVar14[4];
          pbVar1 = (byte *)(puVar14 + 5);
          bVar5 = *pbVar1;
          local_30 = *(undefined2 *)((int)puVar14 + 0x1a);
          puVar14[2] = 0;
          puVar14[3] = 0;
          local_34 = *(undefined4 *)((int)puVar14 + 0x16);
          uVar8 = puVar14[7];
          puVar14[4] = 0;
          pbVar1[0] = 0;
          pbVar1[1] = 0;
          pbVar1[2] = 0;
          pbVar1[3] = 0;
          puVar14[6] = 0;
          puVar14[7] = 0;
          memcpy(auStack_98,puVar14 + 8,100);
          uVar9 = param_2[1];
          *(undefined4 *)((int)param_1 + iVar16) = *param_2;
          puVar14[1] = uVar9;
          puVar14[4] = param_2[4];
          *(undefined8 *)(puVar14 + 2) = *(undefined8 *)(param_2 + 2);
          *(undefined2 *)(param_2 + 2) = 0;
          if ((*pbVar1 & 1) != 0) {
            __wrap__ZdlPv(puVar14[7]);
          }
          uVar21 = *(undefined8 *)(param_2 + 5);
          puVar14[7] = param_2[7];
          *(undefined8 *)pbVar1 = uVar21;
          *(undefined2 *)(param_2 + 5) = 0;
          memcpy(puVar14 + 8,param_2 + 8,100);
          *param_2 = uVar10;
          param_2[1] = uVar18;
          if ((*(byte *)(param_2 + 2) & 1) != 0) {
            __wrap__ZdlPv(param_2[4]);
          }
          *(undefined1 *)((int)param_2 + 9) = uVar2;
          *(undefined2 *)((int)param_2 + 0xe) = local_28;
          param_2[4] = uVar7;
          *(undefined1 *)(param_2 + 2) = uVar3;
          *(undefined4 *)((int)param_2 + 10) = local_2c;
          if ((*(byte *)(param_2 + 5) & 1) != 0) {
            __wrap__ZdlPv(param_2[7]);
          }
          *(undefined1 *)((int)param_2 + 0x15) = uVar4;
          *(undefined4 *)((int)param_2 + 0x16) = local_34;
          *(undefined2 *)((int)param_2 + 0x1a) = local_30;
          *(byte *)(param_2 + 5) = bVar5;
          param_2[7] = uVar8;
          memcpy(param_2 + 8,auStack_98,100);
          return;
        }
        iVar6 = -iVar15 / 2;
        puVar17 = (undefined4 *)((int)param_1 + iVar16 + iVar6 * 0x84);
        puVar19 = param_2;
        if ((int)param_3 - (int)param_2 != 0) {
          uVar12 = ((int)param_3 - (int)param_2 >> 2) * 0x3e0f83e1;
          do {
            uVar11 = uVar12 >> 1;
            iVar16 = FUN_001f7610(param_4,puVar19 + uVar11 * 0x21,puVar17);
            if (iVar16 != 0) {
              puVar19 = puVar19 + uVar11 * 0x21 + 0x21;
            }
            if (iVar16 != 0) {
              uVar11 = uVar12 + ~(uVar12 >> 1);
            }
            uVar12 = uVar11;
          } while (uVar11 != 0);
        }
        iVar13 = ((int)puVar19 - (int)param_2 >> 2) * 0x3e0f83e1;
      }
      param_1 = puVar19;
      if ((puVar17 != param_2) && (param_1 = puVar17, param_2 != puVar19)) {
        param_1 = (undefined4 *)FUN_001f6f00(puVar17,param_2,puVar19);
      }
      param_5 = -(iVar6 + iVar15);
      iVar16 = param_6 - iVar13;
      if ((param_6 - (iVar6 + iVar13)) - iVar15 <= iVar6 + iVar13) break;
      FUN_001f62fe(puVar14,puVar17,param_1,param_4,iVar6,iVar13,param_7,param_8);
      param_2 = puVar19;
      param_6 = iVar16;
      if (iVar16 == 0) {
        return;
      }
    }
    FUN_001f62fe(param_1,puVar19,param_3,param_4,param_5,iVar16,param_7,param_8);
    param_3 = param_1;
    param_2 = puVar17;
    param_1 = puVar14;
    param_6 = iVar13;
    param_5 = iVar6;
  } while( true );
}


// ==== 001f661e  FUN_001f661e  size=634

void FUN_001f661e(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int local_30;
  
  if (param_1 != param_2) {
    uVar5 = param_1[1];
    *param_3 = *param_1;
    param_3[1] = uVar5;
    uVar15 = *(undefined8 *)(param_1 + 2);
    param_3[4] = param_1[4];
    *(undefined8 *)(param_3 + 2) = uVar15;
    uVar15 = *(undefined8 *)(param_1 + 5);
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_3[7] = param_1[7];
    *(undefined8 *)(param_3 + 5) = uVar15;
    param_1[7] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    memcpy(param_3 + 8,param_1 + 8,100);
    if (param_1 + 0x21 != param_2) {
      iVar7 = -0x70;
      iVar9 = -0x7c;
      iVar10 = -0x84;
      local_30 = 0;
      puVar11 = param_1 + 0x21;
      puVar8 = param_3;
      do {
        puVar2 = puVar11;
        iVar3 = FUN_001f7610(param_4,puVar2,puVar8);
        if (iVar3 == 0) {
          uVar5 = puVar2[1];
          puVar8[0x21] = *puVar2;
          puVar8[0x22] = uVar5;
          uVar15 = *(undefined8 *)(param_1 + 0x23);
          puVar8[0x25] = param_1[0x25];
          *(undefined8 *)(puVar8 + 0x23) = uVar15;
          uVar15 = *(undefined8 *)(param_1 + 0x26);
          param_1[0x25] = 0;
          param_1[0x23] = 0;
          param_1[0x24] = 0;
          puVar8[0x28] = param_1[0x28];
          *(undefined8 *)(puVar8 + 0x26) = uVar15;
          param_1[0x28] = 0;
          param_1[0x26] = 0;
          param_1[0x27] = 0;
          memcpy(puVar8 + 0x29,param_1 + 0x29,100);
        }
        else {
          puVar8[0x21] = *puVar8;
          puVar8[0x22] = puVar8[1];
          uVar15 = *(undefined8 *)(puVar8 + 2);
          uVar16 = *(undefined8 *)(puVar8 + 5);
          uVar5 = puVar8[4];
          uVar6 = puVar8[7];
          puVar8[2] = 0;
          puVar8[3] = 0;
          puVar8[4] = 0;
          puVar8[5] = 0;
          puVar8[6] = 0;
          puVar8[7] = 0;
          puVar8[0x25] = uVar5;
          puVar8[0x28] = uVar6;
          *(undefined8 *)(puVar8 + 0x23) = uVar15;
          *(undefined8 *)(puVar8 + 0x26) = uVar16;
          memcpy(puVar8 + 0x29,puVar8 + 8,100);
          iVar3 = iVar10;
          puVar11 = param_3;
          iVar12 = iVar9;
          iVar13 = local_30;
          iVar14 = iVar7;
          if (puVar8 != param_3) {
            do {
              iVar4 = FUN_001f7610(param_4,puVar2,(int)param_3 + iVar3);
              if (iVar4 == 0) {
                puVar11 = (undefined4 *)((int)param_3 + iVar13);
                break;
              }
              *(undefined4 *)((int)param_3 + iVar13) =
                   *(undefined4 *)((int)param_3 + iVar13 + -0x84);
              pbVar1 = (byte *)((int)param_3 + iVar13 + 8);
              *(undefined4 *)((int)param_3 + iVar13 + 4) =
                   *(undefined4 *)((int)param_3 + iVar13 + -0x80);
              if ((*pbVar1 & 1) != 0) {
                __wrap__ZdlPv(*(undefined4 *)((int)param_3 + iVar13 + 0x10));
              }
              uVar15 = *(undefined8 *)((int)param_3 + iVar12);
              *(undefined4 *)((int)param_3 + iVar13 + 0x10) =
                   *(undefined4 *)((undefined8 *)((int)param_3 + iVar12) + 1);
              *(undefined8 *)pbVar1 = uVar15;
              *(undefined1 *)((int)param_3 + iVar12) = 0;
              pbVar1 = (byte *)((int)param_3 + iVar13 + 0x14);
              *(undefined1 *)((int)param_3 + iVar13 + -0x7b) = 0;
              if ((*pbVar1 & 1) != 0) {
                __wrap__ZdlPv(*(undefined4 *)((int)param_3 + iVar13 + 0x1c));
              }
              uVar15 = *(undefined8 *)((int)param_3 + iVar14);
              *(undefined4 *)((int)param_3 + iVar13 + 0x1c) =
                   *(undefined4 *)((undefined8 *)((int)param_3 + iVar14) + 1);
              *(undefined8 *)pbVar1 = uVar15;
              *(undefined1 *)((int)param_3 + iVar14) = 0;
              *(undefined1 *)((int)param_3 + iVar13 + -0x6f) = 0;
              memcpy((void *)((int)param_3 + iVar13 + 0x20),(void *)((int)param_3 + iVar13 + -100),
                     100);
              iVar13 = iVar13 + -0x84;
              iVar3 = iVar3 + -0x84;
              iVar12 = iVar12 + -0x84;
              iVar14 = iVar14 + -0x84;
            } while (iVar13 != 0);
          }
          uVar5 = puVar2[1];
          *puVar11 = *puVar2;
          puVar11[1] = uVar5;
          if ((*(byte *)(puVar11 + 2) & 1) != 0) {
            __wrap__ZdlPv(puVar11[4]);
          }
          uVar15 = *(undefined8 *)(param_1 + 0x23);
          puVar11[4] = param_1[0x25];
          *(undefined8 *)(puVar11 + 2) = uVar15;
          *(undefined2 *)(param_1 + 0x23) = 0;
          if ((*(byte *)(puVar11 + 5) & 1) != 0) {
            __wrap__ZdlPv(puVar11[7]);
          }
          uVar15 = *(undefined8 *)(param_1 + 0x26);
          puVar11[7] = param_1[0x28];
          *(undefined8 *)(puVar11 + 5) = uVar15;
          *(undefined2 *)(param_1 + 0x26) = 0;
          memcpy(puVar11 + 8,param_1 + 0x29,100);
        }
        puVar8 = puVar8 + 0x21;
        iVar10 = iVar10 + 0x84;
        local_30 = local_30 + 0x84;
        iVar9 = iVar9 + 0x84;
        iVar7 = iVar7 + 0x84;
        puVar11 = puVar2 + 0x21;
        param_1 = puVar2;
      } while (puVar2 + 0x21 != param_2);
    }
  }
  return;
}


// ==== 001f68d2  FUN_001f68d2  size=380

void FUN_001f68d2(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (param_1 != param_2) {
    iVar4 = 0;
    do {
      if (param_3 == param_4) {
        if (param_1 == param_2) {
          return;
        }
        iVar2 = 0;
        do {
          uVar3 = *(undefined4 *)((int)param_1 + iVar2 + 4);
          *(undefined4 *)((int)param_5 + iVar4 + iVar2) = *(undefined4 *)((int)param_1 + iVar2);
          iVar1 = iVar4 + iVar2;
          *(undefined4 *)((int)param_5 + iVar1 + 4) = uVar3;
          uVar5 = *(undefined8 *)((int)param_1 + iVar2 + 8);
          *(undefined4 *)((int)param_5 + iVar1 + 0x10) =
               *(undefined4 *)((int)param_1 + iVar2 + 0x10);
          *(undefined8 *)((int)param_5 + iVar1 + 8) = uVar5;
          uVar5 = *(undefined8 *)((int)param_1 + iVar2 + 0x14);
          *(undefined4 *)((int)param_1 + iVar2 + 8) = 0;
          *(undefined4 *)((int)param_1 + iVar2 + 0xc) = 0;
          *(undefined4 *)((int)param_1 + iVar2 + 0x10) = 0;
          *(undefined4 *)((int)param_5 + iVar1 + 0x1c) =
               *(undefined4 *)((int)param_1 + iVar2 + 0x1c);
          *(undefined8 *)((int)param_5 + iVar1 + 0x14) = uVar5;
          *(undefined4 *)((int)param_1 + iVar2 + 0x1c) = 0;
          *(undefined4 *)((int)param_1 + iVar2 + 0x14) = 0;
          *(undefined4 *)((int)param_1 + iVar2 + 0x18) = 0;
          memcpy((void *)((int)param_5 + iVar1 + 0x20),(void *)((int)param_1 + iVar2 + 0x20),100);
          iVar1 = iVar2 + 0x84;
          iVar2 = iVar2 + 0x84;
        } while ((undefined4 *)((int)param_1 + iVar1) != param_2);
        return;
      }
      iVar2 = FUN_001f7610(param_6,param_3,param_1);
      if (iVar2 == 0) {
        uVar3 = param_1[1];
        *(undefined4 *)((int)param_5 + iVar4) = *param_1;
        *(undefined4 *)((int)param_5 + iVar4 + 4) = uVar3;
        uVar5 = *(undefined8 *)(param_1 + 2);
        *(undefined4 *)((int)param_5 + iVar4 + 0x10) = param_1[4];
        *(undefined8 *)((int)param_5 + iVar4 + 8) = uVar5;
        uVar5 = *(undefined8 *)(param_1 + 5);
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        *(undefined4 *)((int)param_5 + iVar4 + 0x1c) = param_1[7];
        *(undefined8 *)((int)param_5 + iVar4 + 0x14) = uVar5;
        param_1[7] = 0;
        param_1[5] = 0;
        param_1[6] = 0;
        memcpy((void *)((int)param_5 + iVar4 + 0x20),param_1 + 8,100);
        param_1 = param_1 + 0x21;
      }
      else {
        uVar3 = param_3[1];
        *(undefined4 *)((int)param_5 + iVar4) = *param_3;
        *(undefined4 *)((int)param_5 + iVar4 + 4) = uVar3;
        uVar5 = *(undefined8 *)(param_3 + 2);
        *(undefined4 *)((int)param_5 + iVar4 + 0x10) = param_3[4];
        *(undefined8 *)((int)param_5 + iVar4 + 8) = uVar5;
        uVar5 = *(undefined8 *)(param_3 + 5);
        param_3[2] = 0;
        param_3[3] = 0;
        param_3[4] = 0;
        *(undefined4 *)((int)param_5 + iVar4 + 0x1c) = param_3[7];
        *(undefined8 *)((int)param_5 + iVar4 + 0x14) = uVar5;
        param_3[7] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        memcpy((void *)((int)param_5 + iVar4 + 0x20),param_3 + 8,100);
        param_3 = param_3 + 0x21;
      }
      iVar4 = iVar4 + 0x84;
    } while (param_1 != param_2);
    param_5 = (undefined4 *)((int)param_5 + iVar4);
  }
  for (; param_3 != param_4; param_3 = param_3 + 0x21) {
    uVar3 = param_3[1];
    *param_5 = *param_3;
    param_5[1] = uVar3;
    uVar5 = *(undefined8 *)(param_3 + 2);
    param_5[4] = param_3[4];
    *(undefined8 *)(param_5 + 2) = uVar5;
    uVar5 = *(undefined8 *)(param_3 + 5);
    param_3[2] = 0;
    param_3[3] = 0;
    param_3[4] = 0;
    param_5[7] = param_3[7];
    *(undefined8 *)(param_5 + 5) = uVar5;
    param_3[7] = 0;
    param_3[5] = 0;
    param_3[6] = 0;
    memcpy(param_5 + 8,param_3 + 8,100);
    param_5 = param_5 + 0x21;
  }
  return;
}


// ==== 001f6a86  FUN_001f6a86  size=306

void FUN_001f6a86(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 int param_5,int param_6,undefined4 *param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  iVar2 = 0;
  if (param_6 < param_5) {
    puVar3 = param_7;
    if (param_2 != param_3) {
      iVar2 = 0;
      puVar4 = param_2;
      do {
        uVar1 = puVar4[1];
        *puVar3 = *puVar4;
        puVar3[1] = uVar1;
        uVar5 = *(undefined8 *)(puVar4 + 2);
        puVar3[4] = puVar4[4];
        *(undefined8 *)(puVar3 + 2) = uVar5;
        uVar5 = *(undefined8 *)(puVar4 + 5);
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = 0;
        puVar3[7] = puVar4[7];
        *(undefined8 *)(puVar3 + 5) = uVar5;
        puVar4[7] = 0;
        puVar4[5] = 0;
        puVar4[6] = 0;
        memcpy(puVar3 + 8,puVar4 + 8,100);
        puVar4 = puVar4 + 0x21;
        puVar3 = puVar3 + 0x21;
        iVar2 = iVar2 + 1;
      } while (puVar4 != param_3);
    }
    FUN_001f6d6a(puVar3,puVar3,param_7,param_7,param_2,param_2,param_1,param_1,param_3,param_3,
                 param_4);
  }
  else {
    puVar3 = param_7;
    if (param_1 != param_2) {
      iVar2 = 0;
      puVar4 = param_1;
      do {
        uVar1 = puVar4[1];
        *puVar3 = *puVar4;
        puVar3[1] = uVar1;
        uVar5 = *(undefined8 *)(puVar4 + 2);
        puVar3[4] = puVar4[4];
        *(undefined8 *)(puVar3 + 2) = uVar5;
        uVar5 = *(undefined8 *)(puVar4 + 5);
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = 0;
        puVar3[7] = puVar4[7];
        *(undefined8 *)(puVar3 + 5) = uVar5;
        puVar4[7] = 0;
        puVar4[5] = 0;
        puVar4[6] = 0;
        memcpy(puVar3 + 8,puVar4 + 8,100);
        puVar4 = puVar4 + 0x21;
        puVar3 = puVar3 + 0x21;
        iVar2 = iVar2 + 1;
      } while (puVar4 != param_2);
    }
    FUN_001f6bee(param_7,puVar3,param_2,param_3,param_1,param_4);
  }
  if (param_7 != (undefined4 *)0x0 && iVar2 != 0) {
    param_7 = param_7 + 4;
    do {
      if ((*(byte *)(param_7 + 1) & 1) != 0) {
        __wrap__ZdlPv(param_7[3]);
      }
      if ((*(byte *)(param_7 + -2) & 1) != 0) {
        __wrap__ZdlPv(*param_7);
      }
      param_7 = param_7 + 0x21;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


// ==== 001f6bee  FUN_001f6bee  size=380

void FUN_001f6bee(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 int param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  void *__dest;
  void *__dest_00;
  undefined8 uVar4;
  
  if (param_1 != param_2) {
    __dest = (void *)(param_5 + 0x20);
    do {
      while( true ) {
        if (param_3 == param_4) {
          iVar2 = 0;
          do {
            __dest_00 = (void *)((int)__dest + iVar2);
            uVar3 = *(undefined4 *)((int)param_1 + iVar2 + 4);
            *(undefined4 *)((int)__dest_00 + -0x20) = *(undefined4 *)((int)param_1 + iVar2);
            *(undefined4 *)((int)__dest_00 + -0x1c) = uVar3;
            if ((*(byte *)((int)__dest_00 + -0x18) & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)((int)__dest_00 + -0x10));
            }
            uVar4 = *(undefined8 *)((int)param_1 + iVar2 + 8);
            *(undefined4 *)((int)__dest_00 + -0x10) = *(undefined4 *)((int)param_1 + iVar2 + 0x10);
            *(undefined8 *)((int)__dest_00 + -0x18) = uVar4;
            *(undefined2 *)((int)param_1 + iVar2 + 8) = 0;
            if ((*(byte *)((int)__dest_00 + -0xc) & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)((int)__dest_00 + -4));
            }
            uVar4 = *(undefined8 *)((int)param_1 + iVar2 + 0x14);
            *(undefined4 *)((int)__dest_00 + -4) = *(undefined4 *)((int)param_1 + iVar2 + 0x1c);
            *(undefined8 *)((int)__dest_00 + -0xc) = uVar4;
            *(undefined2 *)((int)param_1 + iVar2 + 0x14) = 0;
            memcpy(__dest_00,(void *)((int)param_1 + iVar2 + 0x20),100);
            iVar1 = iVar2 + 0x84;
            iVar2 = iVar2 + 0x84;
          } while ((undefined4 *)((int)param_1 + iVar1) != param_2);
          return;
        }
        iVar2 = FUN_001f7610(param_6,param_3,param_1);
        if (iVar2 == 0) break;
        uVar3 = param_3[1];
        *(undefined4 *)((int)__dest + -0x20) = *param_3;
        *(undefined4 *)((int)__dest + -0x1c) = uVar3;
        if ((*(byte *)((int)__dest + -0x18) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)((int)__dest + -0x10));
        }
        uVar4 = *(undefined8 *)(param_3 + 2);
        *(undefined4 *)((int)__dest + -0x10) = param_3[4];
        *(undefined8 *)((int)__dest + -0x18) = uVar4;
        *(undefined2 *)(param_3 + 2) = 0;
        if ((*(byte *)((int)__dest + -0xc) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)((int)__dest + -4));
        }
        uVar4 = *(undefined8 *)(param_3 + 5);
        *(undefined4 *)((int)__dest + -4) = param_3[7];
        *(undefined8 *)((int)__dest + -0xc) = uVar4;
        *(undefined2 *)(param_3 + 5) = 0;
        memcpy(__dest,param_3 + 8,100);
        param_3 = param_3 + 0x21;
        __dest = (void *)((int)__dest + 0x84);
        if (param_1 == param_2) {
          return;
        }
      }
      uVar3 = param_1[1];
      *(undefined4 *)((int)__dest + -0x20) = *param_1;
      *(undefined4 *)((int)__dest + -0x1c) = uVar3;
      if ((*(byte *)((int)__dest + -0x18) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)((int)__dest + -0x10));
      }
      uVar4 = *(undefined8 *)(param_1 + 2);
      *(undefined4 *)((int)__dest + -0x10) = param_1[4];
      *(undefined8 *)((int)__dest + -0x18) = uVar4;
      *(undefined2 *)(param_1 + 2) = 0;
      if ((*(byte *)((int)__dest + -0xc) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)((int)__dest + -4));
      }
      uVar4 = *(undefined8 *)(param_1 + 5);
      *(undefined4 *)((int)__dest + -4) = param_1[7];
      *(undefined8 *)((int)__dest + -0xc) = uVar4;
      *(undefined2 *)(param_1 + 5) = 0;
      memcpy(__dest,param_1 + 8,100);
      param_1 = param_1 + 0x21;
      __dest = (void *)((int)__dest + 0x84);
    } while (param_1 != param_2);
  }
  return;
}


// ==== 001f6d6a  FUN_001f6d6a  size=406

void FUN_001f6d6a(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 int param_6,undefined4 param_7,int param_8,undefined4 param_9,undefined4 *param_10,
                 undefined4 param_11)

{
  byte *pbVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 uVar7;
  
  while( true ) {
    if (param_2 == param_4) {
      return;
    }
    puVar5 = param_10 + -0x21;
    if (param_6 == param_8) break;
    iVar6 = param_2 + -0x84;
    iVar2 = FUN_001f7610(param_11,iVar6,param_6 + -0x84);
    if (iVar2 == 0) {
      uVar4 = *(undefined4 *)(param_2 + -0x80);
      *puVar5 = *(undefined4 *)(param_2 + -0x84);
      param_10[-0x20] = uVar4;
      if ((*(byte *)(param_10 + -0x1f) & 1) != 0) {
        __wrap__ZdlPv(param_10[-0x1d]);
      }
      uVar7 = *(undefined8 *)(param_2 + -0x7c);
      param_10[-0x1d] = *(undefined4 *)(param_2 + -0x74);
      *(undefined8 *)(param_10 + -0x1f) = uVar7;
      *(undefined2 *)(param_2 + -0x7c) = 0;
      if ((*(byte *)(param_10 + -0x1c) & 1) != 0) {
        __wrap__ZdlPv(param_10[-0x1a]);
      }
      puVar3 = (undefined8 *)(param_2 + -0x70);
      uVar7 = *puVar3;
      param_10[-0x1a] = *(undefined4 *)(param_2 + -0x68);
      *(undefined8 *)(param_10 + -0x1c) = uVar7;
      iVar2 = param_2;
    }
    else {
      uVar4 = *(undefined4 *)(param_6 + -0x80);
      *puVar5 = *(undefined4 *)(param_6 + -0x84);
      param_10[-0x20] = uVar4;
      if ((*(byte *)(param_10 + -0x1f) & 1) != 0) {
        __wrap__ZdlPv(param_10[-0x1d]);
      }
      uVar7 = *(undefined8 *)(param_6 + -0x7c);
      param_10[-0x1d] = *(undefined4 *)(param_6 + -0x74);
      *(undefined8 *)(param_10 + -0x1f) = uVar7;
      *(undefined2 *)(param_6 + -0x7c) = 0;
      if ((*(byte *)(param_10 + -0x1c) & 1) != 0) {
        __wrap__ZdlPv(param_10[-0x1a]);
      }
      puVar3 = (undefined8 *)(param_6 + -0x70);
      uVar7 = *puVar3;
      param_10[-0x1a] = *(undefined4 *)(param_6 + -0x68);
      *(undefined8 *)(param_10 + -0x1c) = uVar7;
      iVar2 = param_6;
      param_6 = param_6 + -0x84;
      iVar6 = param_2;
    }
    *(undefined1 *)(iVar2 + -0x70) = 0;
    *(undefined1 *)((int)puVar3 + 1) = 0;
    memcpy(param_10 + -0x19,(void *)(iVar2 + -100),100);
    param_2 = iVar6;
    param_10 = puVar5;
  }
  iVar6 = 0;
  do {
    iVar2 = param_2 + iVar6;
    uVar4 = *(undefined4 *)(iVar2 + -0x80);
    *(undefined4 *)((int)puVar5 + iVar6) = *(undefined4 *)(iVar2 + -0x84);
    pbVar1 = (byte *)((int)puVar5 + iVar6 + 8);
    *(undefined4 *)((int)puVar5 + iVar6 + 4) = uVar4;
    if ((*pbVar1 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)((int)puVar5 + iVar6 + 0x10));
    }
    puVar3 = (undefined8 *)(param_2 + -0x7c + iVar6);
    uVar7 = *puVar3;
    *(undefined4 *)((int)puVar5 + iVar6 + 0x10) = *(undefined4 *)(puVar3 + 1);
    *(undefined8 *)pbVar1 = uVar7;
    *(undefined1 *)(param_2 + -0x7c + iVar6) = 0;
    *(undefined1 *)(iVar2 + -0x7b) = 0;
    pbVar1 = (byte *)((int)puVar5 + iVar6 + 0x14);
    if ((*pbVar1 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)((int)puVar5 + iVar6 + 0x1c));
    }
    puVar3 = (undefined8 *)(param_2 + -0x70 + iVar6);
    uVar7 = *puVar3;
    *(undefined4 *)((int)puVar5 + iVar6 + 0x1c) = *(undefined4 *)(puVar3 + 1);
    *(undefined8 *)pbVar1 = uVar7;
    *(undefined1 *)(param_2 + -0x70 + iVar6) = 0;
    *(undefined1 *)(iVar2 + -0x6f) = 0;
    memcpy((void *)((int)puVar5 + iVar6 + 0x20),(void *)(iVar2 + -100),100);
    iVar6 = iVar6 + -0x84;
  } while (param_4 - param_2 != iVar6);
  return;
}


// ==== 001f6f00  FUN_001f6f00  size=654

undefined4 * FUN_001f6f00(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  byte bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  int iVar19;
  undefined4 *puVar20;
  undefined8 uVar21;
  undefined4 *local_9c;
  undefined1 auStack_88 [100];
  
  iVar19 = 0;
  local_9c = param_2;
  while( true ) {
    iVar16 = param_1 + iVar19;
    uVar13 = *(undefined4 *)(param_1 + iVar19);
    uVar2 = *(undefined1 *)(iVar16 + 9);
    uVar3 = *(undefined1 *)(iVar16 + 8);
    uVar8 = *(undefined4 *)(iVar16 + 10);
    uVar5 = *(undefined2 *)(iVar16 + 0xe);
    uVar17 = *(undefined4 *)(iVar16 + 4);
    uVar4 = *(undefined1 *)(iVar16 + 0x15);
    uVar9 = *(undefined4 *)(iVar16 + 0x10);
    pbVar1 = (byte *)(iVar16 + 0x14);
    bVar7 = *pbVar1;
    uVar6 = *(undefined2 *)(iVar16 + 0x1a);
    *(undefined4 *)(iVar16 + 8) = 0;
    *(undefined4 *)(iVar16 + 0xc) = 0;
    uVar10 = *(undefined4 *)(iVar16 + 0x16);
    uVar11 = *(undefined4 *)(iVar16 + 0x1c);
    *(undefined4 *)(iVar16 + 0x10) = 0;
    pbVar1[0] = 0;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
    *(undefined4 *)(iVar16 + 0x18) = 0;
    *(undefined4 *)(iVar16 + 0x1c) = 0;
    memcpy(auStack_88,(void *)(iVar16 + 0x20),100);
    puVar20 = (undefined4 *)((int)param_2 + iVar19);
    uVar12 = puVar20[1];
    *(undefined4 *)(param_1 + iVar19) = *(undefined4 *)((int)param_2 + iVar19);
    *(undefined4 *)(iVar16 + 4) = uVar12;
    *(undefined4 *)(iVar16 + 0x10) = puVar20[4];
    *(undefined8 *)(iVar16 + 8) = *(undefined8 *)(puVar20 + 2);
    *(undefined2 *)(puVar20 + 2) = 0;
    if ((*pbVar1 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(iVar16 + 0x1c));
    }
    uVar21 = *(undefined8 *)(puVar20 + 5);
    *(undefined4 *)(iVar16 + 0x1c) = puVar20[7];
    *(undefined8 *)pbVar1 = uVar21;
    *(undefined2 *)(puVar20 + 5) = 0;
    memcpy((void *)(iVar16 + 0x20),puVar20 + 8,100);
    *puVar20 = uVar13;
    puVar20[1] = uVar17;
    if ((*(byte *)(puVar20 + 2) & 1) != 0) {
      __wrap__ZdlPv(puVar20[4]);
    }
    *(undefined1 *)((int)puVar20 + 9) = uVar2;
    *(undefined1 *)(puVar20 + 2) = uVar3;
    *(undefined4 *)((int)puVar20 + 10) = uVar8;
    puVar20[4] = uVar9;
    *(undefined2 *)((int)puVar20 + 0xe) = uVar5;
    if ((*(byte *)(puVar20 + 5) & 1) != 0) {
      __wrap__ZdlPv(puVar20[7]);
    }
    *(undefined1 *)((int)puVar20 + 0x15) = uVar4;
    *(byte *)(puVar20 + 5) = bVar7;
    *(undefined4 *)((int)puVar20 + 0x16) = uVar10;
    *(undefined2 *)((int)puVar20 + 0x1a) = uVar6;
    puVar20[7] = uVar11;
    memcpy(puVar20 + 8,auStack_88,100);
    puVar18 = (undefined4 *)(iVar16 + 0x84);
    if (puVar20 + 0x21 == param_3) break;
    iVar19 = iVar19 + 0x84;
    if (puVar18 == local_9c) {
      local_9c = puVar20 + 0x21;
    }
  }
  puVar20 = local_9c;
  puVar14 = puVar18;
  if (puVar18 == local_9c) {
    return puVar18;
  }
  do {
    puVar15 = puVar14;
    while( true ) {
      uVar2 = *(undefined1 *)((int)puVar15 + 9);
      uVar3 = *(undefined1 *)(puVar15 + 2);
      uVar8 = *(undefined4 *)((int)puVar15 + 10);
      uVar5 = *(undefined2 *)((int)puVar15 + 0xe);
      uVar17 = *puVar15;
      uVar13 = puVar15[1];
      uVar4 = *(undefined1 *)((int)puVar15 + 0x15);
      uVar9 = puVar15[4];
      pbVar1 = (byte *)(puVar15 + 5);
      bVar7 = *pbVar1;
      uVar6 = *(undefined2 *)((int)puVar15 + 0x1a);
      puVar15[2] = 0;
      puVar15[3] = 0;
      uVar10 = *(undefined4 *)((int)puVar15 + 0x16);
      uVar11 = puVar15[7];
      puVar15[4] = 0;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      puVar15[6] = 0;
      puVar15[7] = 0;
      memcpy(auStack_88,puVar15 + 8,100);
      uVar12 = local_9c[1];
      *puVar15 = *local_9c;
      puVar15[1] = uVar12;
      puVar15[4] = local_9c[4];
      *(undefined8 *)(puVar15 + 2) = *(undefined8 *)(local_9c + 2);
      *(undefined2 *)(local_9c + 2) = 0;
      if ((*pbVar1 & 1) != 0) {
        __wrap__ZdlPv(puVar15[7]);
      }
      uVar21 = *(undefined8 *)(local_9c + 5);
      puVar15[7] = local_9c[7];
      *(undefined8 *)pbVar1 = uVar21;
      *(undefined2 *)(local_9c + 5) = 0;
      memcpy(puVar15 + 8,local_9c + 8,100);
      *local_9c = uVar17;
      local_9c[1] = uVar13;
      if ((*(byte *)(local_9c + 2) & 1) != 0) {
        __wrap__ZdlPv(local_9c[4]);
      }
      *(undefined1 *)((int)local_9c + 9) = uVar2;
      *(undefined2 *)((int)local_9c + 0xe) = uVar5;
      local_9c[4] = uVar9;
      *(undefined1 *)(local_9c + 2) = uVar3;
      *(undefined4 *)((int)local_9c + 10) = uVar8;
      if ((*(byte *)(local_9c + 5) & 1) != 0) {
        __wrap__ZdlPv(local_9c[7]);
      }
      *(undefined1 *)((int)local_9c + 0x15) = uVar4;
      *(undefined4 *)((int)local_9c + 0x16) = uVar10;
      *(undefined2 *)((int)local_9c + 0x1a) = uVar6;
      *(byte *)(local_9c + 5) = bVar7;
      local_9c[7] = uVar11;
      memcpy(local_9c + 8,auStack_88,100);
      local_9c = local_9c + 0x21;
      puVar14 = puVar15 + 0x21;
      if (local_9c != param_3) break;
      puVar15 = puVar14;
      local_9c = puVar20;
      if (puVar20 == puVar14) {
        return puVar18;
      }
    }
    if (puVar20 + -0x21 == puVar15) {
      puVar20 = local_9c;
    }
  } while( true );
}


// ==== 001f7190  FUN_001f7190  size=450

void FUN_001f7190(int *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  iVar2 = param_1[1] - *param_1 >> 3;
  uVar9 = iVar2 * -0x45d1745d + 1;
  if (0x2e8ba2e < uVar9) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar3 = param_1[2] - *param_1 >> 3;
  if (uVar9 <= (uint)(iVar3 * 0x745d1746)) {
    uVar9 = iVar3 * 0x745d1746;
  }
  if (0x1745d16 < (uint)(iVar3 * -0x45d1745d)) {
    uVar9 = 0x2e8ba2e;
  }
  if (uVar9 == 0) {
    iVar3 = 0;
  }
  else {
    if (0x2e8ba2e < uVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar3 = __wrap__Znwj(uVar9 * 0x58);
  }
  uVar12 = *(undefined8 *)((int)param_2 + 0xc);
  puVar4 = (undefined8 *)(iVar2 * 8 + iVar3);
  uVar11 = *param_2;
  uVar7 = *(undefined4 *)((int)param_2 + 0x14);
  iVar3 = uVar9 * 0x58 + iVar3;
  uVar13 = param_2[3];
  uVar10 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)((int)param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_2 + 1);
  *(undefined4 *)((int)puVar4 + 0x14) = uVar7;
  *(undefined4 *)((int)puVar4 + 0x54) = *(undefined4 *)((int)param_2 + 0x54);
  *puVar4 = uVar11;
  *(undefined8 *)((int)puVar4 + 0xc) = uVar12;
  uVar11 = *(undefined8 *)((int)param_2 + 0x44);
  uVar12 = *(undefined8 *)((int)param_2 + 0x4c);
  puVar4[3] = uVar13;
  uVar13 = *(undefined8 *)((int)param_2 + 0x34);
  uVar14 = *(undefined8 *)((int)param_2 + 0x3c);
  *(undefined8 *)((int)puVar4 + 0x44) = uVar11;
  *(undefined8 *)((int)puVar4 + 0x4c) = uVar12;
  *(undefined8 *)((int)puVar4 + 0x34) = uVar13;
  *(undefined8 *)((int)puVar4 + 0x3c) = uVar14;
  uVar11 = *(undefined8 *)((int)param_2 + 0x2c);
  *(undefined4 *)((int)param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined4 *)((int)param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  iVar2 = *param_1;
  iVar6 = param_1[1];
  *(undefined8 *)((int)puVar4 + 0x24) = *(undefined8 *)((int)param_2 + 0x24);
  *(undefined8 *)((int)puVar4 + 0x2c) = uVar11;
  puVar8 = puVar4 + 0xb;
  *(undefined4 *)(puVar4 + 4) = uVar10;
  if (iVar6 == iVar2) {
    *param_1 = (int)puVar4;
    param_1[1] = (int)puVar8;
    param_1[2] = iVar3;
  }
  else {
    do {
      uVar11 = *(undefined8 *)(iVar6 + -0x58);
      *(undefined4 *)(puVar4 + -10) = *(undefined4 *)(iVar6 + -0x50);
      puVar4[-0xb] = uVar11;
      uVar11 = *(undefined8 *)(iVar6 + -0x4c);
      *(undefined4 *)((int)puVar4 + -0x44) = *(undefined4 *)(iVar6 + -0x44);
      *(undefined8 *)((int)puVar4 + -0x4c) = uVar11;
      uVar11 = *(undefined8 *)(iVar6 + -0x40);
      *(undefined4 *)(iVar6 + -0x44) = 0;
      *(undefined4 *)(iVar6 + -0x4c) = 0;
      *(undefined4 *)(iVar6 + -0x48) = 0;
      *(undefined4 *)(puVar4 + -7) = *(undefined4 *)(iVar6 + -0x38);
      puVar4[-8] = uVar11;
      uVar11 = *(undefined8 *)(iVar6 + -0x14);
      uVar12 = *(undefined8 *)(iVar6 + -0xc);
      uVar13 = *(undefined8 *)(iVar6 + -0x24);
      uVar14 = *(undefined8 *)(iVar6 + -0x1c);
      uVar15 = *(undefined8 *)(iVar6 + -0x34);
      uVar16 = *(undefined8 *)(iVar6 + -0x2c);
      puVar1 = (undefined4 *)(iVar6 + -4);
      *(undefined4 *)(iVar6 + -0x40) = 0;
      *(undefined4 *)(iVar6 + -0x3c) = 0;
      *(undefined4 *)(iVar6 + -0x38) = 0;
      iVar6 = iVar6 + -0x58;
      *(undefined4 *)((int)puVar4 + -4) = *puVar1;
      *(undefined8 *)((int)puVar4 + -0x14) = uVar11;
      *(undefined8 *)((int)puVar4 + -0xc) = uVar12;
      *(undefined8 *)((int)puVar4 + -0x24) = uVar13;
      *(undefined8 *)((int)puVar4 + -0x1c) = uVar14;
      puVar5 = puVar4 + -0xb;
      *(undefined8 *)((int)puVar4 + -0x34) = uVar15;
      *(undefined8 *)((int)puVar4 + -0x2c) = uVar16;
      puVar4 = puVar5;
    } while (iVar2 != iVar6);
    iVar2 = *param_1;
    iVar6 = param_1[1];
    *param_1 = (int)puVar5;
    param_1[1] = (int)puVar8;
    param_1[2] = iVar3;
    for (; iVar6 != iVar2; iVar6 = iVar6 + -0x58) {
      if ((*(byte *)(iVar6 + -0x40) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar6 + -0x38));
      }
      if ((*(byte *)(iVar6 + -0x4c) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar6 + -0x44));
      }
    }
  }
  if (iVar2 == 0) {
    return;
  }
  __wrap__ZdlPv(iVar2);
  return;
}


// ==== 001f7358  FUN_001f7358  size=654

void FUN_001f7358(int *param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float extraout_r0;
  int *piVar4;
  uint uVar5;
  uint extraout_r1;
  int iVar6;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint unaff_r9;
  bool bVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  float fVar14;
  
  iVar8 = *param_3;
  iVar10 = param_3[1];
  uVar7 = param_2[1];
  uVar5 = ((iVar8 * 0x5bd1e995 ^ (uint)(iVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ 0xde8f4ca8) *
          0x5bd1e995 ^ (iVar10 * 0x5bd1e995 ^ (uint)(iVar10 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
  uVar5 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
  uVar5 = uVar5 ^ uVar5 >> 0xf;
  if (uVar7 != 0) {
    uVar2 = uVar7 - (uVar7 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      unaff_r9 = uVar5 & uVar7 - 1;
      piVar9 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar9 != (int *)0x0) {
LAB_001f741e:
        do {
          piVar9 = (int *)*piVar9;
          if (piVar9 == (int *)0x0) goto LAB_001f7450;
          uVar2 = piVar9[1];
          bVar11 = uVar2 != uVar5;
          if (bVar11) {
            uVar2 = uVar2 & uVar7 - 1;
          }
          if (bVar11 && uVar2 != unaff_r9) goto LAB_001f7450;
        } while (piVar9[2] != iVar8 || piVar9[3] != iVar10);
LAB_001f743c:
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = (int)piVar9;
        return;
      }
    }
    else {
      unaff_r9 = uVar5;
      if (uVar7 <= uVar5) {
        FUN_0057a3fc(uVar5,uVar7);
        unaff_r9 = extraout_r1;
      }
      piVar9 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar9 != (int *)0x0) {
        if (1 < uVar2) {
          do {
            piVar9 = (int *)*piVar9;
            if (piVar9 == (int *)0x0) goto LAB_001f7450;
            uVar2 = piVar9[1];
            if (uVar2 != uVar5) {
              if (uVar7 <= uVar2) {
                FUN_0057a3fc(uVar2,uVar7);
                uVar2 = extraout_r1_02;
              }
              if (uVar2 != unaff_r9) goto LAB_001f7450;
            }
          } while (piVar9[2] != iVar8 || piVar9[3] != iVar10);
          goto LAB_001f743c;
        }
        goto LAB_001f741e;
      }
    }
  }
LAB_001f7450:
  piVar9 = (int *)__wrap__Znwj(0x68);
  iVar8 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar10 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar6 = *(int *)*param_5;
  iVar3 = ((int *)*param_5)[1];
  piVar9[0x10] = 0;
  piVar9[0x11] = iVar8;
  piVar9[0x12] = iVar10;
  piVar9[0x13] = iVar1;
  piVar9[2] = iVar6;
  piVar9[3] = iVar3;
  iVar3 = param_2[3];
  piVar9[0x14] = 0;
  piVar9[0x15] = iVar8;
  piVar9[0x16] = iVar10;
  piVar9[0x17] = iVar1;
  piVar9[0xc] = 0;
  piVar9[0xd] = iVar8;
  piVar9[0xe] = iVar10;
  piVar9[0xf] = iVar1;
  piVar9[8] = 0;
  piVar9[9] = iVar8;
  piVar9[10] = iVar10;
  piVar9[0xb] = iVar1;
  fVar13 = (float)VectorUnsignedToFloat(iVar3 + 1,(byte)(in_fpscr >> 0x16) & 3);
  piVar9[4] = 0;
  piVar9[5] = iVar8;
  piVar9[6] = iVar10;
  piVar9[7] = iVar1;
  piVar9[0x18] = 0;
  piVar9[0x13] = 0;
  piVar9[0x14] = iVar8;
  piVar9[0x15] = iVar10;
  piVar9[0x16] = iVar1;
  piVar9[0xf] = 0;
  piVar9[0x10] = iVar8;
  piVar9[0x11] = iVar10;
  piVar9[0x12] = iVar1;
  fVar12 = (float)param_2[4];
  piVar9[10] = 0;
  piVar9[0xb] = iVar8;
  piVar9[0xc] = iVar10;
  piVar9[0xd] = iVar1;
  piVar9[7] = 0;
  piVar9[8] = iVar8;
  piVar9[9] = iVar10;
  piVar9[10] = iVar1;
  piVar9[0x19] = 0;
  piVar9[6] = -1;
  *(undefined4 *)((int)piVar9 + 0x5d) = 0;
  *(undefined4 *)((int)piVar9 + 0x59) = 0;
  *piVar9 = 0;
  piVar9[1] = uVar5;
  if ((uVar7 == 0) ||
     (fVar14 = (float)VectorUnsignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar12 * fVar14 < fVar13) << 0x1f) < 0)) {
    if (uVar7 < 3) {
      uVar2 = 1;
    }
    else {
      uVar2 = (uint)((uVar7 & uVar7 - 1) != 0);
    }
    ceilf(fVar13 / fVar12);
    uVar2 = uVar2 | uVar7 << 1;
    uVar7 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar2 < uVar7) {
      uVar2 = uVar7;
    }
    FUN_001b6bec(param_2,uVar2);
    uVar7 = param_2[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      unaff_r9 = uVar5 & uVar7 - 1;
    }
    else {
      unaff_r9 = uVar5;
      if (uVar7 <= uVar5) {
        FUN_0057a3fc(uVar5,uVar7);
        unaff_r9 = extraout_r1_00;
      }
    }
  }
  iVar8 = *param_2;
  piVar4 = *(int **)(iVar8 + unaff_r9 * 4);
  if (piVar4 == (int *)0x0) {
    piVar4 = param_2 + 2;
    *piVar9 = *piVar4;
    *piVar4 = (int)piVar9;
    *(int **)(iVar8 + unaff_r9 * 4) = piVar4;
    if (*piVar9 == 0) goto LAB_001f7596;
    uVar5 = *(uint *)(*piVar9 + 4);
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar5 = uVar5 & uVar7 - 1;
    }
    else if (uVar7 <= uVar5) {
      FUN_0057a3fc(uVar5,uVar7);
      uVar5 = extraout_r1_01;
    }
    piVar4 = (int *)(*param_2 + uVar5 * 4);
  }
  else {
    *piVar9 = *piVar4;
  }
  *piVar4 = (int)piVar9;
LAB_001f7596:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar9;
  return;
}


// ==== 001f7610  FUN_001f7610  size=224

bool FUN_001f7610(int *param_1,int *param_2,uint *param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint *unaff_r5;
  float fVar5;
  float fVar6;
  
  cVar1 = (char)param_2[0x17];
  uVar4 = (uint)(byte)param_3[0x17];
  if (uVar4 == 0) {
LAB_001f76cc:
    return cVar1 != '\0';
  }
  if (cVar1 != '\0') {
    if (*param_2 != 0) {
      uVar4 = *param_3;
      unaff_r5 = param_3;
    }
    if (*param_2 == 0 || uVar4 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/ObjectTraceComparator.cpp",
                   "%s:%d: Invariant failure (%s).A valid object trace must have the Object field specified.. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/Input/ObjectTraceComparator.cpp",0x35,
                   "t1.transformNode != nullptr && t2.transformNode != nullptr");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar3 = FUN_001e8f18();
    if ((iVar3 == *param_1) && (iVar3 = FUN_001e8f18(*unaff_r5), iVar3 != *param_1)) {
      return true;
    }
    iVar3 = FUN_001e8f18(*unaff_r5);
    if ((iVar3 != *param_1) || (iVar3 = FUN_001e8f18(*param_2), iVar3 == *param_1)) {
      if (*(char *)((int)param_2 + 0x5d) == '\0') {
        if (*(char *)((int)unaff_r5 + 0x5d) != '\0') {
          return false;
        }
        cVar1 = (char)param_2[0x17];
        cVar2 = '\0';
        if (cVar1 != '\0') {
          cVar2 = (char)unaff_r5[0x17];
        }
        if (cVar1 == '\0' || cVar2 == '\0') goto LAB_001f76cc;
        fVar5 = (float)unaff_r5[0x15];
        fVar6 = (float)param_2[0x15];
      }
      else {
        if (*(char *)((int)unaff_r5 + 0x5d) == '\0') {
          return true;
        }
        fVar5 = (float)unaff_r5[0x14];
        fVar6 = (float)param_2[0x14];
        if ((int)((uint)(ABS(fVar6 - fVar5) < 1e-06) << 0x1f) < 0) {
          return false;
        }
      }
      return (int)((uint)(fVar6 < fVar5) << 0x1f) < 0;
    }
  }
  return false;
}


// ==== 001f7700  FUN_001f7700  size=122

int FUN_001f7700(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_24;
  int local_20;
  
  if (DAT_00688910 == 0) {
    uVar1 = FUN_0025b91c();
    iVar2 = FUN_0025dc98();
    FUN_001b0b7c(&local_24,iVar2 + 0x1c);
    iVar3 = __wrap__Znwj(0x54);
    FUN_0025b330(iVar3,uVar1,&PTR___wrap__ZTVN10__cxxabiv121__vmi_class_type_infoE_0057fe74,
                 "ShellSceneSystem","Shell",0,&local_24,iVar2,&LAB_001fbd24_1);
    DAT_00688910 = iVar3;
    if (local_24 != 0) {
      local_20 = local_24;
      __wrap__ZdlPv();
      return DAT_00688910;
    }
  }
  return DAT_00688910;
}


// ==== 001f9f18  FUN_001f9f18  size=190

int * FUN_001f9f18(int *param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_1[0xfd];
  if (uVar3 != 0) {
    uVar1 = uVar3 - (uVar3 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar4 = uVar3 - 1 & param_2;
    }
    else {
      uVar4 = param_2;
      if (uVar3 <= param_2) {
        FUN_0057a3fc(param_2,uVar3);
        uVar4 = extraout_r1;
      }
    }
    piVar2 = *(int **)(param_1[0xfc] + uVar4 * 4);
    if (piVar2 != (int *)0x0) {
      param_1 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && param_1 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (param_1[1] == param_2) {
            if (param_1[2] == param_2) {
LAB_001f9fce:
              return param_1 + 3;
            }
          }
          else if ((param_1[1] & uVar3 - 1) != uVar4) {
            return (int *)0x0;
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
      else {
        do {
          uVar1 = param_1[1];
          if (uVar1 == param_2) {
            if (param_1[2] == param_2) goto LAB_001f9fce;
          }
          else {
            if (uVar3 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar3);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar4) {
              return (int *)0x0;
            }
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
    }
  }
  return (int *)0x0;
}


// ==== 001f9fd6  FUN_001f9fd6  size=190

int * FUN_001f9fd6(int *param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_1[0xf6];
  if (uVar3 != 0) {
    uVar1 = uVar3 - (uVar3 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar4 = uVar3 - 1 & param_2;
    }
    else {
      uVar4 = param_2;
      if (uVar3 <= param_2) {
        FUN_0057a3fc(param_2,uVar3);
        uVar4 = extraout_r1;
      }
    }
    piVar2 = *(int **)(param_1[0xf5] + uVar4 * 4);
    if (piVar2 != (int *)0x0) {
      param_1 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && param_1 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (param_1[1] == param_2) {
            if (param_1[2] == param_2) {
LAB_001fa08c:
              return param_1 + 3;
            }
          }
          else if ((param_1[1] & uVar3 - 1) != uVar4) {
            return (int *)0x0;
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
      else {
        do {
          uVar1 = param_1[1];
          if (uVar1 == param_2) {
            if (param_1[2] == param_2) goto LAB_001fa08c;
          }
          else {
            if (uVar3 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar3);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar4) {
              return (int *)0x0;
            }
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
    }
  }
  return (int *)0x0;
}


// ==== 001fa094  FUN_001fa094  size=14

undefined4 FUN_001fa094(int param_1)

{
  FUN_001fa0b0();
  return *(undefined4 *)(param_1 + 0x120);
}


// ==== 001fa0b0  FUN_001fa0b0  size=3360

void FUN_001fa0b0(int *param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  uint uVar8;
  int *piVar9;
  int *extraout_r1;
  int *extraout_r1_00;
  int *extraout_r1_01;
  int *extraout_r1_02;
  int *extraout_r1_03;
  int *extraout_r1_04;
  int *extraout_r1_05;
  int *piVar10;
  size_t sVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int **ppiVar15;
  int *piVar16;
  int iVar17;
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
  void *local_7b4;
  void *local_7b0;
  void *local_7ac;
  int *local_7a8;
  int *piStack_7a4;
  int *local_79c;
  int *local_798;
  float local_794;
  float local_790;
  float local_78c;
  float local_788;
  float local_784;
  int *local_780;
  int *piStack_77c;
  void *local_774;
  void *local_770;
  void *local_76c;
  int iStack_768;
  int iStack_764;
  void *local_75c;
  void *pvStack_758;
  void *local_750;
  void *pvStack_74c;
  undefined4 *local_744;
  undefined4 *puStack_740;
  int *local_738;
  int *piStack_734;
  float local_730;
  float local_72c;
  float fStack_728;
  float fStack_724;
  float local_720;
  int *piStack_71c;
  int *piStack_718;
  uint uStack_714;
  undefined4 local_710;
  int *piStack_70c;
  int *piStack_708;
  uint uStack_704;
  undefined4 local_700;
  int *piStack_6fc;
  int *piStack_6f8;
  uint uStack_6f4;
  undefined4 local_6f0;
  int *piStack_6ec;
  int *piStack_6e8;
  uint uStack_6e4;
  undefined4 local_6e0;
  int *piStack_6dc;
  int *piStack_6d8;
  uint uStack_6d4;
  undefined4 local_6d0;
  int *piStack_6cc;
  int *piStack_6c8;
  uint local_6c4;
  undefined4 local_6c0;
  int *piStack_6bc;
  undefined2 uStack_6b8;
  undefined2 local_6b6;
  undefined2 uStack_6b4;
  undefined2 uStack_6b2;
  undefined2 uStack_6b0;
  int *piStack_6ae;
  uint uStack_6aa;
  undefined4 local_6a4;
  undefined4 uStack_6a0;
  undefined2 local_69c;
  undefined4 local_698;
  undefined4 uStack_694;
  undefined4 local_690;
  undefined4 local_68c;
  int *piStack_688;
  int *local_684;
  undefined4 local_680;
  int *piStack_67c;
  int *piStack_678;
  uint uStack_674;
  undefined4 local_670;
  undefined4 local_66c;
  int *piStack_668;
  int *piStack_664;
  uint uStack_660;
  undefined4 local_658;
  int *piStack_654;
  undefined2 uStack_650;
  undefined2 local_64e;
  undefined2 uStack_64c;
  undefined2 uStack_64a;
  undefined2 uStack_648;
  int *piStack_646;
  uint uStack_642;
  undefined4 local_63c;
  undefined2 local_638;
  undefined4 local_630;
  undefined4 uStack_62c;
  undefined3 uStack_628;
  undefined4 local_620;
  undefined4 uStack_61c;
  undefined1 local_618;
  undefined4 local_614;
  int *piStack_610;
  int *local_60c;
  uint uStack_608;
  undefined1 uStack_604;
  undefined4 local_603;
  undefined4 local_5fc;
  undefined4 uStack_5f8;
  undefined1 local_5f4;
  undefined4 local_5f0;
  int *piStack_5ec;
  int *piStack_5e8;
  uint uStack_5e4;
  undefined4 local_5e0;
  int *piStack_5dc;
  int *piStack_5d8;
  uint uStack_5d4;
  undefined4 local_5d0;
  undefined4 local_5cc;
  int *piStack_5c8;
  int *piStack_5c4;
  uint uStack_5c0;
  undefined4 local_5bc;
  undefined4 local_5b8;
  int *piStack_5b4;
  int *piStack_5b0;
  uint uStack_5ac;
  undefined4 local_5a8;
  undefined4 local_5a4;
  int *piStack_5a0;
  int *piStack_59c;
  uint uStack_598;
  undefined4 local_594;
  undefined1 local_590;
  undefined4 local_588;
  undefined4 uStack_584;
  uint local_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  undefined1 uStack_574;
  undefined4 local_570;
  int *piStack_56c;
  int *piStack_568;
  uint uStack_564;
  undefined4 local_560;
  int *piStack_55c;
  int *piStack_558;
  uint uStack_554;
  undefined4 local_550;
  int *piStack_54c;
  int *piStack_548;
  uint uStack_544;
  undefined4 local_540;
  int *piStack_53c;
  int *piStack_538;
  uint uStack_534;
  undefined4 local_530;
  int *piStack_52c;
  int *piStack_528;
  uint uStack_524;
  undefined4 local_520;
  int *piStack_51c;
  int *piStack_518;
  uint local_514;
  undefined4 local_510;
  int *piStack_50c;
  undefined2 uStack_508;
  undefined2 local_506;
  undefined2 uStack_504;
  undefined2 uStack_502;
  undefined2 uStack_500;
  int *piStack_4fe;
  uint uStack_4fa;
  undefined4 local_4f4;
  undefined4 uStack_4f0;
  undefined2 local_4ec;
  undefined4 local_4e8;
  undefined4 uStack_4e4;
  undefined4 local_4e0;
  undefined4 local_4dc;
  int *piStack_4d8;
  int *local_4d4;
  uint local_4d0;
  int *piStack_4cc;
  int *piStack_4c8;
  uint uStack_4c4;
  undefined4 local_4c0;
  undefined4 local_4bc;
  int *piStack_4b8;
  int *piStack_4b4;
  uint uStack_4b0;
  undefined4 local_4a8;
  int *piStack_4a4;
  undefined2 uStack_4a0;
  undefined2 local_49e;
  undefined2 uStack_49c;
  undefined2 uStack_49a;
  undefined2 uStack_498;
  int *piStack_496;
  uint uStack_492;
  undefined4 local_48c;
  undefined2 local_488;
  undefined4 local_480;
  undefined4 uStack_47c;
  undefined3 uStack_478;
  undefined4 local_470;
  undefined4 uStack_46c;
  undefined1 local_468;
  undefined4 local_464;
  int *piStack_460;
  int *local_45c;
  uint uStack_458;
  undefined1 uStack_454;
  undefined4 local_453;
  undefined4 local_44c;
  undefined4 uStack_448;
  undefined1 local_444;
  undefined4 local_440;
  int *piStack_43c;
  int *piStack_438;
  uint uStack_434;
  undefined4 local_430;
  int *piStack_42c;
  int *piStack_428;
  uint uStack_424;
  undefined4 local_420;
  undefined4 local_41c;
  int *piStack_418;
  int *piStack_414;
  uint uStack_410;
  undefined4 local_40c;
  undefined4 local_408;
  int *piStack_404;
  int *piStack_400;
  uint uStack_3fc;
  undefined4 local_3f8;
  undefined4 local_3f4;
  int *piStack_3f0;
  int *piStack_3ec;
  uint uStack_3e8;
  undefined4 local_3e4;
  undefined1 local_3e0;
  undefined1 local_3d8;
  undefined1 auStack_3d0 [8];
  byte bStack_3c8;
  undefined4 uStack_3c0;
  byte bStack_35c;
  undefined4 uStack_354;
  int iStack_320;
  int iStack_31c;
  int iStack_2a8;
  int iStack_2a4;
  byte bStack_218;
  undefined4 uStack_210;
  byte bStack_1ac;
  undefined4 uStack_1a4;
  int iStack_170;
  int iStack_16c;
  int iStack_f8;
  int iStack_f4;
  undefined1 local_70;
  
  if ((char)param_1[0x1d] != '\0') {
    return;
  }
  piVar16 = param_1 + 0x1e;
  iVar5 = FUN_001cc074(auStack_3d0,piVar16);
  FUN_001cc074(iVar5 + 0x1b0,param_1 + 0x8a);
  ppiVar15 = &local_738;
  local_70 = (undefined1)param_1[0xf6];
  FUN_0057a3f4(ppiVar15,0x368);
  piStack_71c = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piStack_718 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_714 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_690 = 0x7fffffff;
  local_66c = 0;
  local_4e0 = 0x7fffffff;
  local_720 = 0.0;
  local_5cc = 0;
  local_710 = 0;
  local_5b8 = 0;
  local_4dc = 0;
  local_700 = 0;
  local_5a4 = 0;
  uStack_498 = (undefined2)((uint)piStack_71c >> 0x10);
  local_6f0 = 0;
  local_4a8 = 0;
  uStack_4a0 = SUB42(piStack_718,0);
  local_49e = (undefined2)((uint)piStack_718 >> 0x10);
  uStack_49c = (undefined2)uStack_714;
  uStack_49a = (undefined2)(uStack_714 >> 0x10);
  local_6e0 = 0;
  local_510 = 0;
  local_464 = 0;
  local_6d0 = 0;
  local_658 = 0;
  local_520 = 0;
  local_430 = 0;
  local_6c0 = 0;
  local_64e = 0;
  uStack_64c = 0;
  uStack_64a = SUB42(piStack_71c,0);
  local_530 = 0;
  local_440 = 0;
  local_6b6 = 0;
  uStack_6b4 = 0;
  local_614 = 0;
  local_540 = 0;
  local_4bc = 0;
  local_68c = 0;
  local_5f0 = 0;
  local_550 = 0;
  local_3f4 = 0;
  local_680 = 0;
  local_5e0 = 0;
  local_560 = 0;
  local_408 = 0;
  uStack_628 = 0;
  local_480 = 0;
  local_698 = 0;
  uStack_694 = 0;
  piStack_734 = (int *)0xffffffff;
  local_730 = 0.0;
  fStack_724 = (float)((uint)fStack_724 & 0xffffff00);
  local_72c = 0.0;
  fStack_728 = 0.0;
  local_6a4 = 0;
  uStack_6a0 = 0;
  local_69c = 0;
  local_620 = 0;
  uStack_61c = 0;
  local_5f4 = 0;
  local_5fc = 0;
  uStack_5f8 = 0;
  local_618 = 0;
  local_638 = 0;
  local_63c = 0;
  local_670 = 0x3f800000;
  local_630 = 0;
  uStack_62c = 0;
  uStack_608 = uStack_714 & 0xff;
  uStack_604 = 0;
  local_603 = 0;
  local_594 = 0x3f800000;
  local_5a8 = 0x3f800000;
  local_590 = 0;
  local_5bc = 0x3f800000;
  local_588 = 0;
  uStack_584 = 0xffffffff;
  local_4e8 = 0;
  uStack_4e4 = 0;
  local_5d0 = 0x3f800000;
  uStack_578 = 0;
  uStack_574 = 0;
  local_580 = 0;
  uStack_57c = 0;
  local_4f4 = 0;
  uStack_4f0 = 0;
  local_4ec = 0;
  local_470 = 0;
  uStack_46c = 0;
  local_444 = 0;
  local_44c = 0;
  uStack_448 = 0;
  local_468 = 0;
  local_488 = 0;
  local_48c = 0;
  local_4c0 = 0x3f800000;
  uStack_47c = 0;
  uStack_478 = 0;
  local_453 = 0;
  uStack_458 = uStack_714 & 0xff;
  uStack_454 = 0;
  local_3e4 = 0x3f800000;
  local_3f8 = 0x3f800000;
  local_40c = 0x3f800000;
  local_420 = 0x3f800000;
  local_3d8 = 0;
  local_3e0 = 0;
  local_570 = 0;
  local_41c = 0;
  piStack_70c = piStack_71c;
  piStack_708 = piStack_718;
  uStack_704 = uStack_714;
  piStack_6fc = piStack_71c;
  piStack_6f8 = piStack_718;
  uStack_6f4 = uStack_714;
  piStack_6ec = piStack_71c;
  piStack_6e8 = piStack_718;
  uStack_6e4 = uStack_714;
  piStack_6dc = piStack_71c;
  piStack_6d8 = piStack_718;
  uStack_6d4 = uStack_714;
  piStack_6cc = piStack_71c;
  piStack_6c8 = piStack_718;
  local_6c4 = uStack_714;
  piStack_6bc = piStack_71c;
  uStack_6b8 = uStack_4a0;
  uStack_6b2 = uStack_64a;
  uStack_6b0 = uStack_498;
  piStack_6ae = piStack_718;
  uStack_6aa = uStack_714;
  piStack_688 = piStack_71c;
  local_684 = piStack_718;
  piStack_67c = piStack_71c;
  piStack_678 = piStack_718;
  uStack_674 = uStack_714;
  piStack_668 = piStack_71c;
  piStack_664 = piStack_718;
  uStack_660 = uStack_714;
  piStack_654 = piStack_71c;
  uStack_650 = uStack_4a0;
  uStack_648 = uStack_498;
  piStack_646 = piStack_718;
  uStack_642 = uStack_714;
  piStack_610 = piStack_71c;
  local_60c = piStack_718;
  piStack_5ec = piStack_71c;
  piStack_5e8 = piStack_718;
  uStack_5e4 = uStack_714;
  piStack_5dc = piStack_71c;
  piStack_5d8 = piStack_718;
  uStack_5d4 = uStack_714;
  piStack_5c8 = piStack_71c;
  piStack_5c4 = piStack_718;
  uStack_5c0 = uStack_714;
  piStack_5b4 = piStack_71c;
  piStack_5b0 = piStack_718;
  uStack_5ac = uStack_714;
  piStack_5a0 = piStack_71c;
  piStack_59c = piStack_718;
  uStack_598 = uStack_714;
  piStack_56c = piStack_71c;
  piStack_568 = piStack_718;
  uStack_564 = uStack_714;
  piStack_55c = piStack_71c;
  piStack_558 = piStack_718;
  uStack_554 = uStack_714;
  piStack_54c = piStack_71c;
  piStack_548 = piStack_718;
  uStack_544 = uStack_714;
  piStack_53c = piStack_71c;
  piStack_538 = piStack_718;
  uStack_534 = uStack_714;
  piStack_52c = piStack_71c;
  piStack_528 = piStack_718;
  uStack_524 = uStack_714;
  piStack_51c = piStack_71c;
  piStack_518 = piStack_718;
  local_514 = uStack_714;
  piStack_50c = piStack_71c;
  uStack_508 = uStack_4a0;
  local_506 = local_49e;
  uStack_504 = uStack_49c;
  uStack_502 = uStack_49a;
  uStack_500 = uStack_498;
  piStack_4fe = piStack_718;
  uStack_4fa = uStack_714;
  piStack_4d8 = piStack_71c;
  local_4d4 = piStack_718;
  local_4d0 = uStack_714;
  piStack_4cc = piStack_71c;
  piStack_4c8 = piStack_718;
  uStack_4c4 = uStack_714;
  piStack_4b8 = piStack_71c;
  piStack_4b4 = piStack_718;
  uStack_4b0 = uStack_714;
  piStack_4a4 = piStack_71c;
  piStack_496 = piStack_718;
  uStack_492 = uStack_714;
  piStack_460 = piStack_71c;
  local_45c = piStack_718;
  piStack_43c = piStack_71c;
  piStack_438 = piStack_718;
  uStack_434 = uStack_714;
  piStack_42c = piStack_71c;
  piStack_428 = piStack_718;
  uStack_424 = uStack_714;
  piStack_418 = piStack_71c;
  piStack_414 = piStack_718;
  uStack_410 = uStack_714;
  piStack_404 = piStack_71c;
  piStack_400 = piStack_718;
  uStack_3fc = uStack_714;
  piStack_3f0 = piStack_71c;
  piStack_3ec = piStack_718;
  uStack_3e8 = uStack_714;
  FUN_001a4330(piVar16,ppiVar15);
  FUN_001a4330(param_1 + 0x8a,&local_588);
  *(undefined1 *)(param_1 + 0xf6) = local_3d8;
  if (piStack_460 != (int *)0x0) {
    local_45c = piStack_460;
    __wrap__ZdlPv();
  }
  piVar13 = piStack_4d8;
  piVar10 = local_4d4;
  if (piStack_4d8 != (int *)0x0) {
    for (; piVar10 != piVar13; piVar10 = piVar10 + -0x21) {
      if ((*(byte *)(piVar10 + -0x1c) & 1) != 0) {
        __wrap__ZdlPv(piVar10[-0x1a]);
      }
      if ((*(byte *)(piVar10 + -0x1f) & 1) != 0) {
        __wrap__ZdlPv(piVar10[-0x1d]);
      }
    }
    local_4d4 = piVar13;
    __wrap__ZdlPv(piStack_4d8);
  }
  if ((local_514 & 1) != 0) {
    __wrap__ZdlPv(piStack_50c);
  }
  if ((local_580 & 1) != 0) {
    __wrap__ZdlPv(uStack_578);
  }
  if (piStack_610 != (int *)0x0) {
    local_60c = piStack_610;
    __wrap__ZdlPv();
  }
  piVar10 = piStack_688;
  piVar13 = local_684;
  if (piStack_688 != (int *)0x0) {
    for (; piVar13 != piVar10; piVar13 = piVar13 + -0x21) {
      if ((*(byte *)(piVar13 + -0x1c) & 1) != 0) {
        __wrap__ZdlPv(piVar13[-0x1a]);
      }
      if ((*(byte *)(piVar13 + -0x1f) & 1) != 0) {
        __wrap__ZdlPv(piVar13[-0x1d]);
      }
    }
    local_684 = piVar10;
    __wrap__ZdlPv(piStack_688);
  }
  if ((local_6c4 & 1) != 0) {
    __wrap__ZdlPv(piStack_6bc);
  }
  if (((uint)local_730 & 1) != 0) {
    __wrap__ZdlPv(fStack_728);
  }
  iVar5 = FUN_001a832c(param_1);
  FUN_001fd2b6(&local_744,iVar5 + 0x70);
  iVar5 = FUN_001a832c(param_1);
  FUN_001fd370(&local_750,iVar5 + 0x70);
  iVar5 = FUN_001a832c(param_1);
  FUN_001fd42a(&local_75c,iVar5 + 0x70);
  iVar5 = FUN_001a832c(param_1);
  FUN_001fd4e4(&iStack_768,iVar5 + 0x70);
  if (local_744 != puStack_740) {
    piVar16 = (int *)*local_744;
    piVar10 = (int *)piVar16[9];
  }
  if (local_744 != puStack_740 && piVar10 != (int *)0x0) {
    uVar8 = (int)piVar10 - ((uint)piVar10 >> 1 & 0x55555555);
    uVar8 = (uVar8 & 0x33333333) + (uVar8 >> 2 & 0x33333333);
    uVar8 = (uVar8 + (uVar8 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar8 < 2) {
      piVar13 = (int *)((int)piVar10 - 1U & 2);
    }
    else if (piVar10 < (int *)0x3) {
      FUN_0057a3fc(2,(uint)piVar10 & 0xff);
      piVar13 = extraout_r1;
    }
    else {
      piVar13 = (int *)0x2;
    }
    piVar9 = *(int **)(piVar16[8] + (int)piVar13 * 4);
    if (piVar9 != (int *)0x0) {
      ppiVar15 = (int **)*piVar9;
    }
    if (piVar9 != (int *)0x0 && ppiVar15 != (int **)0x0) {
      if (uVar8 < 2) {
        do {
          if (ppiVar15[1] == (int *)0x2) {
            if (ppiVar15[2] == (int *)0x2) goto LAB_001fb0ba;
          }
          else if ((int *)((uint)ppiVar15[1] & (int)piVar10 - 1U) != piVar13) break;
          ppiVar15 = (int **)*ppiVar15;
        } while (ppiVar15 != (int **)0x0);
      }
      else {
        do {
          piVar9 = ppiVar15[1];
          if (piVar9 == (int *)0x2) {
            if (ppiVar15[2] == (int *)0x2) goto LAB_001fb0ba;
          }
          else {
            if (piVar10 <= piVar9) {
              FUN_0057a3fc(piVar9,piVar10);
              piVar9 = extraout_r1_00;
            }
            if (piVar9 != piVar13) break;
          }
          ppiVar15 = (int **)*ppiVar15;
        } while (ppiVar15 != (int **)0x0);
      }
    }
    goto LAB_001faec8;
  }
LAB_001fa42a:
  pvVar7 = local_750;
  pvVar6 = local_75c;
  if (local_750 == pvStack_74c) {
    if (local_75c == pvStack_758) goto LAB_001fad68;
    sVar11 = (int)pvStack_758 - (int)local_75c;
    local_7ac = (void *)0x0;
    local_7b4 = (void *)0x0;
    local_7b0 = (void *)0x0;
    if (sVar11 != 0) {
      if ((int)sVar11 < 0) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      pvVar7 = (void *)__wrap__Znwj(sVar11);
      local_7ac = (void *)((int)pvVar7 + ((int)sVar11 >> 2) * 4);
      local_7b4 = pvVar7;
      local_7b0 = pvVar7;
      memcpy(pvVar7,pvVar6,sVar11);
      local_7b0 = (void *)((int)pvVar7 + sVar11);
    }
    FUN_001fb6a4(param_1,&local_7b4);
    if (local_7b4 != (void *)0x0) {
      local_7b0 = local_7b4;
      __wrap__ZdlPv();
    }
    iVar5 = *(int *)param_1[0xf8];
    iVar12 = *(int *)param_1[0xfa];
    param_1[0x48] = *(int *)(iVar5 + 0x1c);
    param_1[0x49] = 1;
    *(undefined1 *)((int)param_1 + 0x1ad) = 1;
    *(undefined1 *)((int)param_1 + 0x171) = 1;
    *(undefined1 *)(param_1 + 0xf6) = 1;
    param_1[0x54] = 2;
    param_1[0x48] = *(int *)(iVar5 + 0x1c);
    FUN_001b9280(&local_79c,*(undefined4 *)(iVar5 + 8));
    if (local_79c != local_798) {
      FUN_0021bd3a(&local_738,*local_79c + 0x28);
      param_1[0x4d] = (int)local_738;
      param_1[0x4e] = (int)piStack_734;
      param_1[0x4f] = (int)local_730;
      param_1[0x50] = (int)local_72c;
      *(ulonglong *)(param_1 + 0x50) = CONCAT44(fStack_728,local_72c);
      *(ulonglong *)(param_1 + 0x52) = CONCAT44(local_720,fStack_724);
    }
    if (iVar12 != 0) {
      iVar5 = *(int *)(iVar12 + 0x1c);
      *(undefined1 *)((int)param_1 + 0x35d) = 1;
      *(undefined1 *)((int)param_1 + 0x321) = 1;
      param_1[0xb4] = iVar5;
      param_1[0xb5] = 1;
      FUN_001b9280(&local_738,*(undefined4 *)(iVar12 + 8));
      if (local_79c != (int *)0x0) {
        local_798 = local_79c;
        __wrap__ZdlPv();
      }
      local_79c = local_738;
      local_798 = piStack_734;
      local_794 = local_730;
      if (local_738 != piStack_734) {
        FUN_0021bd3a(&local_738,*local_738 + 0x28,local_730,&local_790);
        param_1[0xb9] = (int)local_738;
        param_1[0xba] = (int)piStack_734;
        param_1[0xbb] = (int)local_730;
        param_1[0xbc] = (int)local_72c;
        *(ulonglong *)(param_1 + 0xbc) = CONCAT44(fStack_728,local_72c);
        *(ulonglong *)(param_1 + 0xbe) = CONCAT44(local_720,fStack_724);
      }
    }
    piVar16 = local_79c;
    if (local_79c == (int *)0x0) goto LAB_001fad68;
  }
  else {
    sVar11 = (int)pvStack_74c - (int)local_750;
    param_1[0x54] = 1;
    *(undefined1 *)(param_1 + 0x5c) = 1;
    local_76c = (void *)0x0;
    local_774 = (void *)0x0;
    local_770 = (void *)0x0;
    if (sVar11 != 0) {
      if ((int)sVar11 < 0) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      pvVar6 = (void *)__wrap__Znwj(sVar11);
      local_76c = (void *)((int)pvVar6 + ((int)sVar11 >> 2) * 4);
      local_774 = pvVar6;
      local_770 = pvVar6;
      memcpy(pvVar6,pvVar7,sVar11);
      local_770 = (void *)((int)pvVar6 + sVar11);
    }
    FUN_001fb41c(param_1,&local_774);
    if (local_774 != (void *)0x0) {
      local_770 = local_774;
      __wrap__ZdlPv();
    }
    iVar14 = *(int *)param_1[0xf8];
    iVar12 = *(int *)param_1[0xfa];
    iVar5 = *(int *)(iVar14 + 0x1c);
    *(undefined1 *)(param_1 + 0xf6) = 1;
    param_1[0x48] = iVar5;
    param_1[0x49] = 1;
    FUN_001fb5c8(&local_780,*(undefined4 *)(iVar14 + 8));
    if (local_780 != piStack_77c) {
      iVar5 = *(int *)(iVar14 + 8);
      iVar17 = *local_780;
      if (*(char *)(iVar5 + 0x70) != '\0') {
        FUN_002569c0(iVar5);
      }
      FUN_0021bd3a(&local_738,iVar5 + 0xf4);
      fVar22 = local_720;
      fVar21 = fStack_724;
      fVar19 = fStack_728;
      fVar4 = local_72c;
      fVar3 = local_730;
      piVar10 = piStack_734;
      piVar16 = local_738;
      iVar5 = *(int *)(iVar17 + 8);
      if (*(char *)(iVar5 + 0x70) != '\0') {
        FUN_002569c0(iVar5);
      }
      FUN_0021bd3a(&local_79c,iVar5 + 0xf4);
      param_1[0x84] = 0;
      param_1[0x85] = 0;
      param_1[0x86] = 0;
      param_1[0x87] = 0x3f800000;
      fVar20 = (((float)piVar16 * -0.0 - fVar4 * fVar19) + (float)piVar10 * fVar22) - fVar3 * fVar21
      ;
      fVar18 = ((fVar4 * 0.0 - (float)piVar16 * fVar19) - (float)piVar10 * fVar21) - fVar3 * fVar22;
      fVar31 = fVar3 * fVar19 +
               ((-(fVar21 * fVar4) - (float)piVar16 * fVar22) - (float)piVar10 * 0.0);
      fVar22 = (((float)piVar16 * fVar21 - fVar4 * fVar22) - (float)piVar10 * fVar19) - fVar3 * 0.0;
      fVar30 = fVar3 * local_788 +
               ((fVar4 * local_78c + (float)piVar16 * -0.0) - (float)piVar10 * local_784);
      fVar19 = ((float)piVar10 * (float)local_79c +
               (fVar4 * local_794 - (float)piVar16 * (float)local_798)) - fVar3 * local_790;
      fVar29 = fVar4 * 0.0 + (float)piVar16 * local_78c + (float)piVar10 * local_788 +
               fVar3 * local_784;
      fVar23 = fVar3 * local_794 +
               (float)piVar16 * (float)local_79c + fVar4 * local_790 +
               (float)piVar10 * (float)local_798;
      fVar21 = ((fVar4 * (float)local_79c - (float)piVar16 * local_790) - (float)piVar10 * local_794
               ) + fVar3 * (float)local_798;
      fVar27 = (((float)piVar16 * local_794 + fVar4 * (float)local_798) - (float)piVar10 * local_790
               ) - fVar3 * (float)local_79c;
      fVar26 = ((fVar4 * local_788 + (float)piVar16 * local_784) - (float)piVar10 * 0.0) -
               fVar3 * local_78c;
      fVar24 = ((float)piVar10 * local_78c + (fVar4 * local_784 - (float)piVar16 * local_788)) -
               fVar3 * 0.0;
      fVar25 = fVar27 * fVar27;
      fVar28 = fVar21 * fVar23 + fVar27 * fVar19;
      fVar32 = fVar27 * fVar19 - fVar21 * fVar23;
      fVar33 = fVar21 * fVar19 - fVar23 * fVar27;
      fVar34 = fVar23 * fVar27 + fVar21 * fVar19;
      fVar35 = fVar23 * fVar23 - fVar21 * fVar21;
      fVar36 = fVar21 * fVar27 + fVar23 * fVar19;
      fVar27 = fVar21 * fVar27 - fVar23 * fVar19;
      fVar19 = fVar19 * fVar19;
      param_1[0x81] = (int)(fVar28 + fVar28);
      param_1[0x7e] = (int)(fVar32 + fVar32);
      param_1[0x79] = (int)(fVar27 + fVar27);
      param_1[0x82] = (int)(fVar19 + (fVar35 - fVar25));
      param_1[0x80] = (int)(fVar33 + fVar33);
      param_1[0x7d] = (int)((fVar35 + fVar25) - fVar19);
      param_1[0x7c] = (int)(fVar36 + fVar36);
      param_1[0x7a] = (int)(fVar34 + fVar34);
      param_1[0x78] = (int)(((fVar21 * fVar21 + fVar23 * fVar23) - fVar25) - fVar19);
      param_1[0x83] =
           (int)(fVar4 * fVar22 +
                 ((fVar3 * fVar18 + (float)piVar10 * fVar20) - (float)piVar16 * fVar31) +
                fVar4 * fVar24 +
                ((fVar3 * fVar29 + (float)piVar10 * fVar30) - (float)piVar16 * fVar26));
      param_1[0x7f] =
           (int)((float)piVar16 * fVar22 +
                 fVar4 * fVar31 + ((float)piVar10 * fVar18 - fVar3 * fVar20) +
                (float)piVar16 * fVar24 +
                fVar4 * fVar26 + ((float)piVar10 * fVar29 - fVar3 * fVar30));
      param_1[0x7b] =
           (int)((((float)piVar16 * fVar18 + fVar4 * fVar20 + fVar3 * fVar31) -
                 (float)piVar10 * fVar22) +
                (((float)piVar16 * fVar29 + fVar4 * fVar30 + fVar3 * fVar26) -
                (float)piVar10 * fVar24));
      if (*(char *)(iVar17 + 0x17) == '\0') {
        param_1[0x39] = 0x3e4ccccd;
        param_1[0x3a] = 0x3e4ccccd;
        param_1[0x36] = 0x3eb33333;
        param_1[0x37] = 0x3f800000;
        iVar1 = DAT_00688938._4_4_;
        iVar17 = (int)DAT_00688938;
        iVar5 = DAT_00688930._4_4_;
        param_1[0x3e] = (int)DAT_00688930;
        param_1[0x3f] = iVar5;
        param_1[0x40] = iVar17;
        param_1[0x41] = iVar1;
      }
      else {
        param_1[0x36] = 0x3ecccccd;
        param_1[0x37] = 0x3f800000;
        param_1[0x38] = 0x3f800000;
        iVar2 = DAT_00688948._4_4_;
        iVar1 = (int)DAT_00688948;
        iVar17 = DAT_00688940._4_4_;
        iVar5 = (int)DAT_00688940;
        param_1[0x39] = 0x3e4ccccd;
        param_1[0x3a] = 0x3e4ccccd;
        param_1[0x3e] = iVar5;
        param_1[0x3f] = iVar17;
        param_1[0x40] = iVar1;
        param_1[0x41] = iVar2;
        param_1[0x35] = (int)((float)param_1[0x35] * 1.25);
      }
    }
    if (iVar12 != 0) {
      param_1[0xb4] = *(int *)(iVar12 + 0x1c);
      FUN_001fb5c8(&local_7a8,*(undefined4 *)(iVar12 + 8));
      if (local_7a8 != piStack_7a4) {
        iVar5 = *(int *)(iVar14 + 8);
        iVar12 = *local_7a8;
        if (*(char *)(iVar5 + 0x70) != '\0') {
          FUN_002569c0(iVar5);
        }
        FUN_0021bd3a(&local_738,iVar5 + 0xf4);
        fVar22 = local_720;
        fVar21 = fStack_724;
        fVar19 = fStack_728;
        fVar4 = local_72c;
        fVar3 = local_730;
        piVar10 = piStack_734;
        piVar16 = local_738;
        iVar5 = *(int *)(iVar12 + 8);
        if (*(char *)(iVar5 + 0x70) != '\0') {
          FUN_002569c0(iVar5);
        }
        FUN_0021bd3a(&local_79c,iVar5 + 0xf4);
        param_1[0xf0] = 0;
        param_1[0xf1] = 0;
        param_1[0xf2] = 0;
        param_1[0xf3] = 0x3f800000;
        fVar20 = (((float)piVar16 * -0.0 - fVar4 * fVar19) + (float)piVar10 * fVar22) -
                 fVar3 * fVar21;
        fVar18 = ((fVar4 * 0.0 - (float)piVar16 * fVar19) - (float)piVar10 * fVar21) -
                 fVar3 * fVar22;
        fVar31 = fVar3 * fVar19 +
                 ((-(fVar21 * fVar4) - (float)piVar16 * fVar22) - (float)piVar10 * 0.0);
        fVar22 = (((float)piVar16 * fVar21 - fVar4 * fVar22) - (float)piVar10 * fVar19) -
                 fVar3 * 0.0;
        fVar30 = fVar3 * local_788 +
                 ((fVar4 * local_78c + (float)piVar16 * -0.0) - (float)piVar10 * local_784);
        fVar19 = ((float)piVar10 * (float)local_79c +
                 (fVar4 * local_794 - (float)piVar16 * (float)local_798)) - fVar3 * local_790;
        fVar29 = fVar4 * 0.0 + (float)piVar16 * local_78c + (float)piVar10 * local_788 +
                 fVar3 * local_784;
        fVar23 = fVar3 * local_794 +
                 (float)piVar16 * (float)local_79c + fVar4 * local_790 +
                 (float)piVar10 * (float)local_798;
        fVar21 = ((fVar4 * (float)local_79c - (float)piVar16 * local_790) -
                 (float)piVar10 * local_794) + fVar3 * (float)local_798;
        fVar27 = (((float)piVar16 * local_794 + fVar4 * (float)local_798) -
                 (float)piVar10 * local_790) - fVar3 * (float)local_79c;
        fVar26 = ((fVar4 * local_788 + (float)piVar16 * local_784) - (float)piVar10 * 0.0) -
                 fVar3 * local_78c;
        fVar24 = ((float)piVar10 * local_78c + (fVar4 * local_784 - (float)piVar16 * local_788)) -
                 fVar3 * 0.0;
        fVar25 = fVar27 * fVar27;
        fVar28 = fVar21 * fVar23 + fVar27 * fVar19;
        fVar32 = fVar27 * fVar19 - fVar21 * fVar23;
        fVar33 = fVar21 * fVar19 - fVar23 * fVar27;
        fVar34 = fVar23 * fVar27 + fVar21 * fVar19;
        fVar35 = fVar23 * fVar23 - fVar21 * fVar21;
        fVar36 = fVar21 * fVar27 + fVar23 * fVar19;
        fVar27 = fVar21 * fVar27 - fVar23 * fVar19;
        fVar19 = fVar19 * fVar19;
        param_1[0xed] = (int)(fVar28 + fVar28);
        param_1[0xea] = (int)(fVar32 + fVar32);
        param_1[0xe5] = (int)(fVar27 + fVar27);
        param_1[0xee] = (int)(fVar19 + (fVar35 - fVar25));
        param_1[0xec] = (int)(fVar33 + fVar33);
        param_1[0xe9] = (int)((fVar35 + fVar25) - fVar19);
        param_1[0xe8] = (int)(fVar36 + fVar36);
        param_1[0xe6] = (int)(fVar34 + fVar34);
        param_1[0xe4] = (int)(((fVar21 * fVar21 + fVar23 * fVar23) - fVar25) - fVar19);
        param_1[0xef] =
             (int)(fVar4 * fVar22 +
                   ((fVar3 * fVar18 + (float)piVar10 * fVar20) - (float)piVar16 * fVar31) +
                  fVar4 * fVar24 +
                  ((fVar3 * fVar29 + (float)piVar10 * fVar30) - (float)piVar16 * fVar26));
        param_1[0xeb] =
             (int)((float)piVar16 * fVar22 +
                   fVar4 * fVar31 + ((float)piVar10 * fVar18 - fVar3 * fVar20) +
                  (float)piVar16 * fVar24 +
                  fVar4 * fVar26 + ((float)piVar10 * fVar29 - fVar3 * fVar30));
        param_1[0xe7] =
             (int)((((float)piVar16 * fVar18 + fVar4 * fVar20 + fVar3 * fVar31) -
                   (float)piVar10 * fVar22) +
                  (((float)piVar16 * fVar29 + fVar4 * fVar30 + fVar3 * fVar26) -
                  (float)piVar10 * fVar24));
        iVar17 = DAT_00688938._4_4_;
        iVar14 = (int)DAT_00688938;
        iVar5 = DAT_00688930._4_4_;
        if (*(char *)(iVar12 + 0x17) == '\0') {
          iVar12 = 0x3eb33333;
          param_1[0xaa] = (int)DAT_00688930;
          param_1[0xab] = iVar5;
          param_1[0xac] = iVar14;
          param_1[0xad] = iVar17;
        }
        else {
          param_1[0xa4] = 0x3f800000;
          iVar17 = DAT_00688948._4_4_;
          iVar14 = (int)DAT_00688948;
          iVar5 = DAT_00688940._4_4_;
          iVar12 = 0x3ecccccd;
          param_1[0xaa] = (int)DAT_00688940;
          param_1[0xab] = iVar5;
          param_1[0xac] = iVar14;
          param_1[0xad] = iVar17;
          param_1[0xa1] = (int)((float)param_1[0xa1] * 1.25);
        }
        param_1[0xa5] = 0x3e4ccccd;
        param_1[0xa6] = 0x3e4ccccd;
        param_1[0xa3] = 0x3f800000;
        param_1[0xa2] = iVar12;
      }
      if (local_7a8 != (int *)0x0) {
        __wrap__ZdlPv();
      }
    }
    if (local_780 == (int *)0x0) goto LAB_001fad68;
    piStack_77c = local_780;
    piVar16 = local_798;
  }
  local_798 = piVar16;
  __wrap__ZdlPv();
LAB_001fad68:
  piVar16 = (int *)param_1[0xfe];
  if (piVar16 != (int *)0x0) {
    do {
      local_738 = param_1;
      FUN_001fd5a0(piVar16[3],piVar16[4],&local_738);
      piVar16 = (int *)*piVar16;
    } while (piVar16 != (int *)0x0);
  }
  *(undefined1 *)(param_1 + 0x1d) = 1;
  if (iStack_768 != 0) {
    iStack_764 = iStack_768;
    __wrap__ZdlPv();
  }
  if (local_75c != (void *)0x0) {
    pvStack_758 = local_75c;
    __wrap__ZdlPv();
  }
  if (local_750 != (void *)0x0) {
    pvStack_74c = local_750;
    __wrap__ZdlPv();
  }
  if (local_744 != (undefined4 *)0x0) {
    puStack_740 = local_744;
    __wrap__ZdlPv();
  }
  if (iStack_f8 != 0) {
    iStack_f4 = iStack_f8;
    __wrap__ZdlPv();
  }
  iVar12 = iStack_170;
  iVar5 = iStack_16c;
  if (iStack_170 != 0) {
    for (; iVar5 != iVar12; iVar5 = iVar5 + -0x84) {
      if ((*(byte *)(iVar5 + -0x70) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar5 + -0x68));
      }
      if ((*(byte *)(iVar5 + -0x7c) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar5 + -0x74));
      }
    }
    iStack_16c = iVar12;
    __wrap__ZdlPv(iStack_170);
  }
  if ((bStack_1ac & 1) != 0) {
    __wrap__ZdlPv(uStack_1a4);
  }
  if ((bStack_218 & 1) != 0) {
    __wrap__ZdlPv(uStack_210);
  }
  if (iStack_2a8 != 0) {
    iStack_2a4 = iStack_2a8;
    __wrap__ZdlPv();
  }
  iVar12 = iStack_320;
  iVar5 = iStack_31c;
  if (iStack_320 != 0) {
    for (; iVar5 != iVar12; iVar5 = iVar5 + -0x84) {
      if ((*(byte *)(iVar5 + -0x70) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar5 + -0x68));
      }
      if ((*(byte *)(iVar5 + -0x7c) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar5 + -0x74));
      }
    }
    iStack_31c = iVar12;
    __wrap__ZdlPv(iStack_320);
  }
  if ((bStack_35c & 1) != 0) {
    __wrap__ZdlPv(uStack_354);
  }
  if ((bStack_3c8 & 1) != 0) {
    __wrap__ZdlPv(uStack_3c0);
  }
  return;
LAB_001fb0ba:
  *(undefined1 *)(param_1 + 0x5e) = *(undefined1 *)(ppiVar15 + 4);
  *(undefined1 *)((int)param_1 + 0x179) = *(undefined1 *)((int)ppiVar15 + 0x12);
  if (*(char *)((int)ppiVar15 + 0x11) == '\0') {
    if (*(char *)(ppiVar15 + 4) != '\0') {
      param_1[0x67] = -1;
    }
  }
  else {
    piVar10 = ppiVar15[6];
    piVar13 = ppiVar15[7];
    param_1[0x67] = -1;
    param_1[0x60] = (int)piVar10;
    param_1[0x61] = (int)piVar13;
  }
LAB_001faec8:
  piVar10 = (int *)piVar16[9];
  if (piVar10 != (int *)0x0) {
    uVar8 = (int)piVar10 - ((uint)piVar10 >> 1 & 0x55555555);
    uVar8 = (uVar8 & 0x33333333) + (uVar8 >> 2 & 0x33333333);
    uVar8 = (uVar8 + (uVar8 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar8 < 2) {
      piVar13 = (int *)(~(uint)piVar10 & 1);
    }
    else {
      piVar13 = (int *)(uint)((int *)0x1 < piVar10);
      if (piVar10 < (int *)0x2) {
        piVar10 = (int *)0x1;
      }
    }
    piVar9 = *(int **)(piVar16[8] + (int)piVar13 * 4);
    if (piVar9 != (int *)0x0) {
      ppiVar15 = (int **)*piVar9;
    }
    if (piVar9 != (int *)0x0 && ppiVar15 != (int **)0x0) {
      if (uVar8 < 2) {
        do {
          if (ppiVar15[1] == (int *)0x1) {
            if (ppiVar15[2] == (int *)0x1) goto LAB_001fb14c;
          }
          else if ((int *)((uint)ppiVar15[1] & (int)piVar10 - 1U) != piVar13) break;
          ppiVar15 = (int **)*ppiVar15;
        } while (ppiVar15 != (int **)0x0);
      }
      else {
        do {
          piVar9 = ppiVar15[1];
          if (piVar9 == (int *)0x1) {
            if (ppiVar15[2] == (int *)0x1) goto LAB_001fb14c;
          }
          else {
            if (piVar10 <= piVar9) {
              FUN_0057a3fc(piVar9,piVar10);
              piVar9 = extraout_r1_01;
            }
            if (piVar9 != piVar13) break;
          }
          ppiVar15 = (int **)*ppiVar15;
        } while (ppiVar15 != (int **)0x0);
      }
    }
    goto LAB_001faf22;
  }
  goto LAB_001fa42a;
LAB_001fb14c:
  *(undefined1 *)((int)param_1 + 0x189) = *(undefined1 *)(ppiVar15 + 4);
  *(undefined1 *)((int)param_1 + 0x18a) = *(undefined1 *)((int)ppiVar15 + 0x12);
  if (*(char *)((int)ppiVar15 + 0x11) == '\0') {
    if (*(char *)(ppiVar15 + 4) != '\0') {
      param_1[0x67] = 1;
    }
  }
  else {
    piVar10 = ppiVar15[6];
    piVar13 = ppiVar15[7];
    param_1[0x67] = 1;
    param_1[100] = (int)piVar10;
    param_1[0x65] = (int)piVar13;
  }
LAB_001faf22:
  piVar10 = (int *)piVar16[9];
  if (piVar10 != (int *)0x0) {
    uVar8 = (int)piVar10 - ((uint)piVar10 >> 1 & 0x55555555);
    uVar8 = (uVar8 & 0x33333333) + (uVar8 >> 2 & 0x33333333);
    uVar8 = (uVar8 + (uVar8 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar8 < 2) {
      piVar13 = (int *)((int)piVar10 - 1U & 3);
    }
    else if (piVar10 < (int *)0x4) {
      FUN_0057a3fc(3,(uint)piVar10 & 0xff);
      piVar13 = extraout_r1_02;
    }
    else {
      piVar13 = (int *)0x3;
    }
    piVar9 = *(int **)(piVar16[8] + (int)piVar13 * 4);
    if (piVar9 != (int *)0x0) {
      ppiVar15 = (int **)*piVar9;
    }
    if (piVar9 != (int *)0x0 && ppiVar15 != (int **)0x0) {
      if (uVar8 < 2) {
        do {
          if (ppiVar15[1] == (int *)0x3) {
            if (ppiVar15[2] == (int *)0x3) goto LAB_001fb16c;
          }
          else if ((int *)((uint)ppiVar15[1] & (int)piVar10 - 1U) != piVar13) break;
          ppiVar15 = (int **)*ppiVar15;
        } while (ppiVar15 != (int **)0x0);
      }
      else {
        do {
          piVar9 = ppiVar15[1];
          if (piVar9 == (int *)0x3) {
            if (ppiVar15[2] == (int *)0x3) goto LAB_001fb16c;
          }
          else {
            if (piVar10 <= piVar9) {
              FUN_0057a3fc(piVar9,piVar10);
              piVar9 = extraout_r1_03;
            }
            if (piVar9 != piVar13) break;
          }
          ppiVar15 = (int **)*ppiVar15;
        } while (ppiVar15 != (int **)0x0);
      }
    }
    goto LAB_001fb020;
  }
  goto LAB_001fa42a;
LAB_001fb16c:
  if (*(char *)(ppiVar15 + 4) != '\0') {
    *(undefined1 *)(param_1 + 0x66) = 1;
  }
  if (*(char *)((int)ppiVar15 + 0x11) != '\0') {
    *(undefined1 *)(param_1 + 0x62) = 1;
    param_1[0x5b] = param_1[0x5b] | 8;
  }
LAB_001fb020:
  piVar10 = (int *)piVar16[9];
  if (piVar10 != (int *)0x0) {
    uVar8 = (int)piVar10 - ((uint)piVar10 >> 1 & 0x55555555);
    uVar8 = (uVar8 & 0x33333333) + (uVar8 >> 2 & 0x33333333);
    uVar8 = (uVar8 + (uVar8 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar8 < 2) {
      piVar13 = (int *)((int)piVar10 - 1U & 4);
    }
    else if (piVar10 < (int *)0x5) {
      FUN_0057a3fc(4,(uint)piVar10 & 0xff);
      piVar13 = extraout_r1_04;
    }
    else {
      piVar13 = (int *)0x4;
    }
    piVar16 = *(int **)(piVar16[8] + (int)piVar13 * 4);
    if (piVar16 != (int *)0x0) {
      ppiVar15 = (int **)*piVar16;
    }
    if (piVar16 != (int *)0x0 && ppiVar15 != (int **)0x0) {
      if (uVar8 < 2) {
        do {
          if (ppiVar15[1] == (int *)0x4) {
            if (ppiVar15[2] == (int *)0x4) goto LAB_001fb1a4;
          }
          else if ((int *)((uint)ppiVar15[1] & (int)piVar10 - 1U) != piVar13) break;
          ppiVar15 = (int **)*ppiVar15;
        } while (ppiVar15 != (int **)0x0);
      }
      else {
        do {
          piVar16 = ppiVar15[1];
          if (piVar16 == (int *)0x4) {
            if (ppiVar15[2] == (int *)0x4) goto LAB_001fb1a4;
          }
          else {
            if (piVar10 <= piVar16) {
              FUN_0057a3fc(piVar16,piVar10);
              piVar16 = extraout_r1_05;
            }
            if (piVar16 != piVar13) break;
          }
          ppiVar15 = (int **)*ppiVar15;
        } while (ppiVar15 != (int **)0x0);
      }
    }
  }
  goto LAB_001fa42a;
LAB_001fb1a4:
  if (*(char *)((int)ppiVar15 + 0x11) != '\0') {
    *(undefined1 *)(param_1 + 0x62) = 1;
    param_1[0x5b] = param_1[0x5b] | 8;
  }
  goto LAB_001fa42a;
}


// ==== 001fa92a  FUN_001fa92a  size=996

void FUN_001fa92a(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,float param_9,undefined4 param_10,
                 float param_11,undefined4 param_12,float param_13,undefined4 param_14,
                 float param_15,uint param_16)

{
  undefined8 uVar1;
  int unaff_r4;
  int unaff_r6;
  int *piVar2;
  undefined4 unaff_r8;
  undefined4 uVar3;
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
  undefined8 unaff_d8;
  float unaff_s18;
  float unaff_s20;
  float fVar15;
  float fVar16;
  undefined8 unaff_d11;
  float fVar17;
  float fVar18;
  float fVar19;
  int in_stack_00000010;
  float in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  int in_stack_00000038;
  int in_stack_00000050;
  int in_stack_0000005c;
  int in_stack_00000068;
  int in_stack_00000074;
  int in_stack_00000080;
  byte in_stack_000003f0;
  undefined4 in_stack_000003f8;
  byte in_stack_0000045c;
  undefined4 in_stack_00000464;
  int in_stack_00000498;
  int in_stack_0000049c;
  int in_stack_00000510;
  byte in_stack_000005a0;
  undefined4 in_stack_000005a8;
  byte in_stack_0000060c;
  undefined4 in_stack_00000614;
  int in_stack_00000648;
  int in_stack_0000064c;
  int in_stack_000006c0;
  
  param_5 = param_5 - param_7;
  fVar15 = (float)unaff_d11;
  fVar14 = (float)unaff_d8;
  fVar7 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar12 = fVar15 * in_stack_00000030 +
           ((unaff_s20 * in_stack_0000002c + param_13) - (float)((ulonglong)unaff_d11 >> 0x20));
  fVar4 = (fVar14 * in_stack_0000001c +
          (unaff_s20 * in_stack_00000024 - unaff_s18 * in_stack_00000020)) -
          fVar15 * in_stack_00000028;
  fVar11 = param_11 + unaff_s18 * in_stack_0000002c + fVar14 * in_stack_00000030 + fVar15 * fVar7;
  fVar6 = fVar15 * in_stack_00000024 +
          unaff_s18 * in_stack_0000001c + unaff_s20 * in_stack_00000028 + fVar14 * in_stack_00000020
  ;
  fVar5 = ((unaff_s20 * in_stack_0000001c - unaff_s18 * in_stack_00000028) -
          fVar14 * in_stack_00000024) + fVar15 * in_stack_00000020;
  fVar9 = ((unaff_s18 * in_stack_00000024 + unaff_s20 * in_stack_00000020) -
          fVar14 * in_stack_00000028) - fVar15 * in_stack_0000001c;
  fVar8 = ((unaff_s20 * in_stack_00000030 + unaff_s18 * fVar7) - param_9) -
          fVar15 * in_stack_0000002c;
  param_7 = (fVar14 * in_stack_0000002c + (unaff_s20 * fVar7 - unaff_s18 * in_stack_00000030)) -
            param_7;
  fVar7 = fVar9 * fVar9;
  fVar10 = fVar5 * fVar6 + fVar9 * fVar4;
  fVar13 = fVar9 * fVar4 - fVar5 * fVar6;
  fVar16 = fVar5 * fVar4 - fVar6 * fVar9;
  fVar17 = fVar6 * fVar9 + fVar5 * fVar4;
  fVar18 = fVar6 * fVar6 - fVar5 * fVar5;
  fVar19 = fVar5 * fVar9 + fVar6 * fVar4;
  fVar9 = fVar5 * fVar9 - fVar6 * fVar4;
  fVar4 = fVar4 * fVar4;
  *(float *)(unaff_r4 + 0x3b4) = fVar10 + fVar10;
  *(float *)(unaff_r4 + 0x3a8) = fVar13 + fVar13;
  *(float *)(unaff_r4 + 0x394) = fVar9 + fVar9;
  *(float *)(unaff_r4 + 0x3b8) = fVar4 + (fVar18 - fVar7);
  *(float *)(unaff_r4 + 0x3b0) = fVar16 + fVar16;
  *(float *)(unaff_r4 + 0x3a4) = (fVar18 + fVar7) - fVar4;
  *(float *)(unaff_r4 + 0x3a0) = fVar19 + fVar19;
  *(float *)(unaff_r4 + 0x398) = fVar17 + fVar17;
  *(float *)(unaff_r4 + 0x390) = ((fVar5 * fVar5 + fVar6 * fVar6) - fVar7) - fVar4;
  *(float *)(unaff_r4 + 0x3bc) =
       unaff_s20 * param_5 + ((param_4 + param_2) - unaff_s18 * param_15) +
       unaff_s20 * param_7 + ((fVar15 * fVar11 + fVar14 * fVar12) - unaff_s18 * fVar8);
  *(float *)(unaff_r4 + 0x3ac) =
       unaff_s18 * param_5 + unaff_s20 * param_15 + (param_8 - param_6) +
       unaff_s18 * param_7 + unaff_s20 * fVar8 + (fVar14 * fVar11 - fVar15 * fVar12);
  *(float *)(unaff_r4 + 0x39c) =
       ((param_1 + param_3 + fVar15 * param_15) - fVar14 * param_5) +
       ((unaff_s18 * fVar11 + unaff_s20 * fVar12 + fVar15 * fVar8) - fVar14 * param_7);
  uVar1 = DAT_00688938;
  if (*(char *)(unaff_r6 + 0x17) == '\0') {
    uVar3 = 0x3eb33333;
    *(undefined8 *)(unaff_r4 + 0x2a8) = DAT_00688930;
    *(undefined8 *)(unaff_r4 + 0x2b0) = uVar1;
  }
  else {
    *(uint *)(unaff_r4 + 0x290) = param_16 >> 8;
    uVar1 = DAT_00688948;
    uVar3 = 0x3ecccccd;
    *(undefined8 *)(unaff_r4 + 0x2a8) = DAT_00688940;
    *(undefined8 *)(unaff_r4 + 0x2b0) = uVar1;
    *(float *)(unaff_r4 + 0x284) = *(float *)(unaff_r4 + 0x284) * 1.25;
  }
  *(undefined4 *)(unaff_r4 + 0x294) = unaff_r8;
  *(undefined4 *)(unaff_r4 + 0x298) = unaff_r8;
  *(undefined4 *)(unaff_r4 + 0x28c) = 0x3f800000;
  *(undefined4 *)(unaff_r4 + 0x288) = uVar3;
  if (in_stack_00000010 != 0) {
    __wrap__ZdlPv();
  }
  if (in_stack_00000038 != 0) {
    __wrap__ZdlPv();
  }
  piVar2 = *(int **)(unaff_r4 + 0x3f8);
  if (piVar2 != (int *)0x0) {
    do {
      in_stack_00000080 = unaff_r4;
      FUN_001fd5a0(piVar2[3],piVar2[4],&stack0x00000080);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  *(undefined1 *)(unaff_r4 + 0x74) = 1;
  if (in_stack_00000050 != 0) {
    __wrap__ZdlPv();
  }
  if (in_stack_0000005c != 0) {
    __wrap__ZdlPv();
  }
  if (in_stack_00000068 != 0) {
    __wrap__ZdlPv();
  }
  if (in_stack_00000074 != 0) {
    __wrap__ZdlPv();
  }
  if (in_stack_000006c0 != 0) {
    __wrap__ZdlPv();
  }
  if (in_stack_00000648 != 0) {
    for (; in_stack_0000064c != in_stack_00000648; in_stack_0000064c = in_stack_0000064c + -0x84) {
      if ((*(byte *)(in_stack_0000064c + -0x70) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(in_stack_0000064c + -0x68));
      }
      if ((*(byte *)(in_stack_0000064c + -0x7c) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(in_stack_0000064c + -0x74));
      }
    }
    __wrap__ZdlPv(in_stack_00000648);
  }
  if ((in_stack_0000060c & 1) != 0) {
    __wrap__ZdlPv(in_stack_00000614);
  }
  if ((in_stack_000005a0 & 1) != 0) {
    __wrap__ZdlPv(in_stack_000005a8);
  }
  if (in_stack_00000510 != 0) {
    __wrap__ZdlPv();
  }
  if (in_stack_00000498 != 0) {
    for (; in_stack_0000049c != in_stack_00000498; in_stack_0000049c = in_stack_0000049c + -0x84) {
      if ((*(byte *)(in_stack_0000049c + -0x70) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(in_stack_0000049c + -0x68));
      }
      if ((*(byte *)(in_stack_0000049c + -0x7c) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(in_stack_0000049c + -0x74));
      }
    }
    __wrap__ZdlPv(in_stack_00000498);
  }
  if ((in_stack_0000045c & 1) != 0) {
    __wrap__ZdlPv(in_stack_00000464);
  }
  if ((in_stack_000003f0 & 1) != 0) {
    __wrap__ZdlPv(in_stack_000003f8);
  }
  return;
}


// ==== 001fb3b0  FUN_001fb3b0  size=16

undefined4 FUN_001fb3b0(int param_1)

{
  FUN_001fa0b0(param_1 + -0x20);
  return *(undefined4 *)(param_1 + 0x100);
}


// ==== 001fb3c0  FUN_001fb3c0  size=14

undefined4 FUN_001fb3c0(int param_1)

{
  FUN_001fa0b0();
  return *(undefined4 *)(param_1 + 0x2d0);
}


// ==== 001fb3ce  FUN_001fb3ce  size=16

undefined4 FUN_001fb3ce(int param_1)

{
  FUN_001fa0b0(param_1 + -0x20);
  return *(undefined4 *)(param_1 + 0x2b0);
}


// ==== 001fb3ec  FUN_001fb3ec  size=16

int FUN_001fb3ec(int param_1)

{
  FUN_001fa0b0(param_1 + -0x20);
  return param_1 + 0x130;
}


// ==== 001fb40a  FUN_001fb40a  size=16

int FUN_001fb40a(int param_1)

{
  FUN_001fa0b0(param_1 + -0x20);
  return param_1 + 0x58;
}


// ==== 001fb41c  FUN_001fb41c  size=424

void FUN_001fb41c(int param_1,undefined4 *param_2)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  
  piVar3 = (int *)**(int **)(param_1 + 0x3e0);
  if ((piVar3 == (int *)0x0) || (*(char *)((int)piVar3 + 0x15) == '\0')) {
    iVar6 = 0;
    piVar3 = (int *)**(int **)(param_1 + 1000);
    if (piVar3 != (int *)0x0) goto LAB_001fb464;
LAB_001fb4aa:
    iVar7 = 0;
    if (iVar6 != 0) goto LAB_001fb4b0;
LAB_001fb48a:
    piVar3 = (int *)*param_2;
    piVar11 = (int *)param_2[1];
    if (piVar11 == piVar3) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
    }
    iVar6 = *piVar3;
    if (piVar3 != piVar11) goto LAB_001fb49a;
  }
  else {
    uVar4 = (**(code **)(*piVar3 + 8))();
    uVar5 = FUN_002191a0();
    iVar6 = FUN_0025b21a(uVar4,uVar5);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = **(int **)(param_1 + 0x3e0);
    }
    piVar3 = (int *)**(int **)(param_1 + 1000);
    if (piVar3 == (int *)0x0) goto LAB_001fb4aa;
LAB_001fb464:
    if (*(char *)((int)piVar3 + 0x15) == '\0') goto LAB_001fb4aa;
    uVar4 = (**(code **)(*piVar3 + 8))();
    uVar5 = FUN_002191a0();
    iVar7 = FUN_0025b21a(uVar4,uVar5);
    if (iVar7 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = **(int **)(param_1 + 1000);
    }
    if (iVar6 == 0) goto LAB_001fb48a;
LAB_001fb4b0:
    if (iVar7 != 0) goto LAB_001fb4b4;
    piVar11 = (int *)param_2[1];
    piVar3 = (int *)*param_2;
    if ((int *)*param_2 != piVar11) {
LAB_001fb49a:
      do {
        piVar9 = piVar3 + 1;
        iVar7 = *piVar3;
        if (iVar7 != iVar6) goto LAB_001fb4b4;
        piVar3 = piVar9;
      } while (piVar11 != piVar9);
    }
  }
  iVar7 = 0;
LAB_001fb4b4:
  if (*(char *)(iVar6 + 0x48) == '\0') {
    bVar1 = 0.0 < *(float *)(iVar6 + 0x4c);
  }
  else {
    bVar1 = true;
  }
  if (iVar7 == 0) {
    iVar12 = 0;
    uVar4 = *(undefined4 *)(iVar6 + 0xc);
    iVar6 = *(int *)(iVar6 + 0x10);
  }
  else {
    bVar2 = false;
    if ((*(char *)(iVar7 + 0x48) == '\0') && (*(float *)(iVar7 + 0x4c) <= 0.0)) {
      bVar2 = true;
    }
    iVar8 = iVar7;
    iVar12 = iVar6;
    if (bVar1 || bVar2) {
      iVar8 = iVar6;
      iVar12 = iVar7;
    }
    uVar4 = *(undefined4 *)(iVar8 + 0xc);
    iVar6 = *(int *)(iVar8 + 0x10);
  }
  if (iVar6 != 0) {
    piVar3 = (int *)(iVar6 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  piVar3 = *(int **)(param_1 + 0x3e4);
  *(undefined4 *)(param_1 + 0x3e0) = uVar4;
  *(int *)(param_1 + 0x3e4) = iVar6;
  if (piVar3 != (int *)0x0) {
    piVar11 = piVar3 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar11);
      iVar6 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  puVar10 = (undefined4 *)(iVar12 + 0xc);
  if (iVar12 == 0) {
    puVar10 = &DAT_0068b134;
  }
  uVar4 = *puVar10;
  iVar6 = puVar10[1];
  if (iVar6 != 0) {
    piVar3 = (int *)(iVar6 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  piVar3 = *(int **)(param_1 + 0x3ec);
  *(undefined4 *)(param_1 + 1000) = uVar4;
  *(int *)(param_1 + 0x3ec) = iVar6;
  if (piVar3 != (int *)0x0) {
    piVar11 = piVar3 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar11);
      iVar6 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      std::__ndk1::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}


// ==== 001fb5c8  FUN_001fb5c8  size=186

void FUN_001fb5c8(uint *param_1,undefined4 param_2)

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
  uVar1 = FUN_0022b400();
  FUN_00256828(param_2,uVar1,&local_1c);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((int)local_18 - (int)local_1c == 0) goto LAB_001fb674;
  FUN_001a6978(param_1,(int)local_18 - (int)local_1c >> 2);
  uVar3 = (int)local_18 - (int)local_1c;
  if (uVar3 == 0) goto LAB_001fb674;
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
LAB_001fb65a:
    uVar9 = 0;
  }
  else {
    puVar4 = (undefined8 *)((int)local_1c + uVar3 * 4);
    bVar11 = puVar10 < puVar4;
    if (bVar11) {
      puVar4 = (undefined8 *)((int)puVar10 + uVar3 * 4);
    }
    if (bVar11 && local_1c < puVar4) goto LAB_001fb65a;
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
    if (uVar3 == uVar9) goto LAB_001fb674;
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
LAB_001fb674:
  if (local_1c != (undefined8 *)0x0) {
    local_18 = local_1c;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 001fb6a4  FUN_001fb6a4  size=540

void FUN_001fb6a4(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  bool bVar14;
  int *local_38;
  int *local_34;
  int *local_2c;
  int *local_28;
  
  piVar4 = (int *)**(int **)(param_1 + 0x3e0);
  if ((piVar4 == (int *)0x0) || (*(char *)((int)piVar4 + 0x15) == '\0')) {
    iVar7 = 0;
    piVar4 = (int *)**(int **)(param_1 + 1000);
    if (piVar4 != (int *)0x0) goto LAB_001fb6ee;
LAB_001fb734:
    iVar13 = 0;
    if (iVar7 != 0) goto LAB_001fb73a;
LAB_001fb714:
    piVar4 = (int *)*param_2;
    piVar11 = (int *)param_2[1];
    if (piVar11 == piVar4) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
    }
    iVar7 = *piVar4;
    if (piVar4 != piVar11) goto LAB_001fb724;
LAB_001fb730:
    iVar13 = 0;
  }
  else {
    uVar5 = (**(code **)(*piVar4 + 8))();
    uVar6 = FUN_0021c990();
    iVar7 = FUN_0025b21a(uVar5,uVar6);
    if (iVar7 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = **(int **)(param_1 + 0x3e0);
    }
    piVar4 = (int *)**(int **)(param_1 + 1000);
    if (piVar4 == (int *)0x0) goto LAB_001fb734;
LAB_001fb6ee:
    if (*(char *)((int)piVar4 + 0x15) == '\0') goto LAB_001fb734;
    uVar5 = (**(code **)(*piVar4 + 8))();
    uVar6 = FUN_0021c990();
    iVar13 = FUN_0025b21a(uVar5,uVar6);
    if (iVar13 == 0) {
      iVar13 = 0;
    }
    else {
      iVar13 = **(int **)(param_1 + 1000);
    }
    if (iVar7 == 0) goto LAB_001fb714;
LAB_001fb73a:
    if (iVar13 == 0) {
      piVar11 = (int *)param_2[1];
      piVar4 = (int *)*param_2;
      if ((int *)*param_2 != piVar11) {
LAB_001fb724:
        do {
          piVar8 = piVar4 + 1;
          iVar13 = *piVar4;
          if (iVar13 != iVar7) goto LAB_001fb73c;
          piVar4 = piVar8;
        } while (piVar11 != piVar8);
      }
      goto LAB_001fb730;
    }
  }
LAB_001fb73c:
  FUN_001bb790(&local_2c,*(undefined4 *)(iVar7 + 8));
  if (local_2c != local_28) {
    uVar6 = *(undefined4 *)(*local_2c + 8);
    uVar5 = FUN_0021efd4();
    iVar9 = FUN_00255c76(uVar6,uVar5,0);
    if (iVar9 != 0) {
      bVar2 = *(int *)(iVar9 + 0x18) == 0;
      goto LAB_001fb770;
    }
  }
  bVar2 = false;
LAB_001fb770:
  bVar14 = *(char *)(iVar7 + 0x8c) != '\0';
  if (iVar13 == 0) {
    bVar3 = true;
  }
  else {
    FUN_001bb790(&local_38,*(undefined4 *)(iVar13 + 8));
    if (local_38 == local_34) {
      bVar3 = false;
    }
    else {
      uVar6 = *(undefined4 *)(*local_38 + 8);
      uVar5 = FUN_0021efd4();
      iVar9 = FUN_00255c76(uVar6,uVar5,0);
      if (iVar9 == 0) {
        bVar3 = false;
      }
      else {
        bVar3 = *(int *)(iVar9 + 0x18) == 0;
      }
    }
    cVar1 = *(char *)(iVar13 + 0x8c);
    if (local_38 != (int *)0x0) {
      __wrap__ZdlPv();
    }
    bVar3 = (bool)((bVar3 | cVar1 != '\0') ^ 1);
  }
  if (local_2c != (int *)0x0) {
    local_28 = local_2c;
    __wrap__ZdlPv();
  }
  iVar9 = iVar13;
  if ((bVar14 || bVar2) || bVar3) {
    iVar9 = iVar7;
  }
  puVar12 = &DAT_0068b134;
  puVar10 = puVar12;
  if (iVar9 != 0) {
    puVar10 = (undefined4 *)(iVar9 + 0xc);
  }
  uVar5 = *puVar10;
  iVar9 = puVar10[1];
  if ((bVar14 || bVar2) || bVar3) {
    iVar7 = iVar13;
  }
  if (iVar9 != 0) {
    piVar4 = (int *)(iVar9 + 4);
    do {
      ExclusiveAccess(piVar4);
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = *piVar4 + 1;
  }
  piVar4 = *(int **)(param_1 + 0x3e4);
  *(undefined4 *)(param_1 + 0x3e0) = uVar5;
  *(int *)(param_1 + 0x3e4) = iVar9;
  if (piVar4 != (int *)0x0) {
    piVar11 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar11);
      iVar13 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar13 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar13 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (iVar7 != 0) {
    puVar12 = (undefined4 *)(iVar7 + 0xc);
  }
  uVar5 = *puVar12;
  iVar7 = puVar12[1];
  if (iVar7 != 0) {
    piVar4 = (int *)(iVar7 + 4);
    do {
      ExclusiveAccess(piVar4);
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = *piVar4 + 1;
  }
  piVar4 = *(int **)(param_1 + 0x3ec);
  *(undefined4 *)(param_1 + 1000) = uVar5;
  *(int *)(param_1 + 0x3ec) = iVar7;
  if (piVar4 != (int *)0x0) {
    piVar11 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar11);
      iVar7 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}


// ==== 001fb8e8  FUN_001fb8e8  size=6

void FUN_001fb8e8(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x468) = param_2;
  return;
}


// ==== 001fb8f0  FUN_001fb8f0  size=718

void FUN_001fb8f0(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  
  piVar2 = (int *)param_1[0x117];
  param_1[7] = &DAT_0057fe34;
  param_1[8] = &PTR_LAB_001fbbfe_1_0057fe48;
  *param_1 = &PTR_FUN_001fb8f0_1_0057fdd0;
  while (piVar2 != (int *)0x0) {
    piVar2 = (int *)*piVar2;
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x115];
  param_1[0x115] = 0;
  if (iVar3 != 0) {
    __wrap__ZdlPv();
  }
  piVar2 = (int *)param_1[0x112];
  while (piVar2 != (int *)0x0) {
    piVar2 = (int *)*piVar2;
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x110];
  param_1[0x110] = 0;
  if (iVar3 != 0) {
    __wrap__ZdlPv();
  }
  piVar2 = (int *)param_1[0x10d];
  while (piVar2 != (int *)0x0) {
    piVar2 = (int *)*piVar2;
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x10b];
  param_1[0x10b] = 0;
  if (iVar3 != 0) {
    __wrap__ZdlPv();
  }
  piVar2 = (int *)param_1[0x108];
  while (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    piVar8 = (int *)piVar2[4];
    if (piVar8 != (int *)0x0) {
      piVar4 = piVar8 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar6 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 0) {
        (**(code **)(*piVar8 + 8))(piVar8);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    __wrap__ZdlPv(piVar2);
    piVar2 = (int *)iVar3;
  }
  iVar3 = param_1[0x106];
  param_1[0x106] = 0;
  if (iVar3 != 0) {
    __wrap__ZdlPv();
  }
  piVar2 = (int *)param_1[0x103];
  while (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    piVar8 = (int *)piVar2[4];
    if (piVar8 != (int *)0x0) {
      piVar4 = piVar8 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar6 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 0) {
        (**(code **)(*piVar8 + 8))(piVar8);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    __wrap__ZdlPv(piVar2);
    piVar2 = (int *)iVar3;
  }
  iVar3 = param_1[0x101];
  param_1[0x101] = 0;
  if (iVar3 != 0) {
    __wrap__ZdlPv();
  }
  piVar2 = (int *)param_1[0xfe];
  while (piVar2 != (int *)0x0) {
    iVar6 = piVar2[3];
    iVar3 = *piVar2;
    if (iVar6 != 0) {
      iVar7 = piVar2[4];
      iVar5 = iVar6;
      if (iVar7 != iVar6) {
        do {
          if ((*(byte *)(iVar7 + -0x38) & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(iVar7 + -0x30));
          }
          iVar7 = iVar7 + -0x50;
        } while (iVar6 != iVar7);
        iVar5 = piVar2[3];
      }
      piVar2[4] = iVar6;
      __wrap__ZdlPv(iVar5);
    }
    __wrap__ZdlPv(piVar2);
    piVar2 = (int *)iVar3;
  }
  iVar3 = param_1[0xfc];
  param_1[0xfc] = 0;
  if (iVar3 != 0) {
    __wrap__ZdlPv();
  }
  piVar2 = (int *)param_1[0xfb];
  if (piVar2 != (int *)0x0) {
    piVar8 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar8);
      iVar3 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
      piVar2 = (int *)param_1[0xf9];
      goto joined_r0x001fba64;
    }
  }
  piVar2 = (int *)param_1[0xf9];
joined_r0x001fba64:
  if (piVar2 != (int *)0x0) {
    piVar8 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar8);
      iVar3 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  FUN_001a37dc(param_1 + 0x8a);
  FUN_001a37dc(param_1 + 0x1e);
  piVar2 = (int *)param_1[0x1a];
  while (piVar2 != (int *)0x0) {
    piVar2 = (int *)*piVar2;
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x18];
  param_1[0x18] = 0;
  if (iVar3 != 0) {
    __wrap__ZdlPv();
  }
  piVar2 = (int *)param_1[0x15];
  while (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    piVar8 = (int *)piVar2[4];
    if (piVar8 != (int *)0x0) {
      piVar4 = piVar8 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar6 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 0) {
        (**(code **)(*piVar8 + 8))(piVar8);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    __wrap__ZdlPv(piVar2);
    piVar2 = (int *)iVar3;
  }
  iVar3 = param_1[0x13];
  param_1[0x13] = 0;
  if (iVar3 != 0) {
    __wrap__ZdlPv();
  }
  piVar2 = (int *)param_1[0x10];
  while (piVar2 != (int *)0x0) {
    piVar2 = (int *)*piVar2;
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0xe];
  param_1[0xe] = 0;
  if (iVar3 != 0) {
    __wrap__ZdlPv();
  }
  piVar2 = (int *)param_1[0xb];
  while (piVar2 != (int *)0x0) {
    piVar2 = (int *)*piVar2;
    __wrap__ZdlPv();
  }
  iVar3 = param_1[9];
  param_1[9] = 0;
  if (iVar3 != 0) {
    __wrap__ZdlPv();
  }
  FUN_0025dda0(param_1);
  return;
}


// ==== 001fbc14  FUN_001fbc14  size=206

int * FUN_001fbc14(int *param_1,int *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    iVar3 = param_2[1] - *param_2 >> 4;
    if (0x3333333 < (uint)(iVar3 * -0x33333333)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    puVar1 = (undefined8 *)__wrap__Znwj();
    *param_1 = (int)puVar1;
    param_1[1] = (int)puVar1;
    param_1[2] = (int)(puVar1 + iVar3 * 2);
    iVar3 = param_2[1];
    if (*param_2 != iVar3) {
      puVar4 = puVar1;
      iVar5 = *param_2 + 0x18;
      do {
        uVar6 = *(undefined8 *)(iVar5 + -0x18);
        uVar7 = *(undefined8 *)(iVar5 + -0x10);
        *(undefined8 *)((int)puVar4 + 0xd) = *(undefined8 *)(iVar5 + -0xb);
        *puVar4 = uVar6;
        puVar4[1] = uVar7;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string((basic_string *)(puVar4 + 3));
        uVar6 = *(undefined8 *)(iVar5 + 0x1c);
        uVar7 = *(undefined8 *)(iVar5 + 0x24);
        uVar8 = *(undefined8 *)(iVar5 + 0xc);
        uVar9 = *(undefined8 *)(iVar5 + 0x14);
        uVar10 = *(undefined8 *)(iVar5 + 0x2d);
        *(undefined8 *)((int)puVar4 + 0x3d) = *(undefined8 *)(iVar5 + 0x25);
        *(undefined8 *)((int)puVar4 + 0x45) = uVar10;
        *(undefined8 *)((int)puVar4 + 0x34) = uVar6;
        *(undefined8 *)((int)puVar4 + 0x3c) = uVar7;
        puVar1 = puVar4 + 10;
        *(undefined8 *)((int)puVar4 + 0x24) = uVar8;
        *(undefined8 *)((int)puVar4 + 0x2c) = uVar9;
        iVar2 = iVar5 + 0x38;
        puVar4 = puVar1;
        iVar5 = iVar5 + 0x50;
      } while (iVar2 != iVar3);
    }
    param_1[1] = (int)puVar1;
  }
  return param_1;
}


// ==== 001fbd50  FUN_001fbd50  size=770

undefined4 * FUN_001fbd50(undefined4 *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  
  FUN_0025dd8c();
  *param_1 = &PTR_FUN_0025dda0_1_0057fea4;
  uVar6 = FUN_0025dd28(&PTR___wrap__ZTVN10__cxxabiv121__vmi_class_type_infoE_0057fe74);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[6] = uVar6;
  param_1[0xe] = 0;
  param_1[0xf] = uVar2;
  param_1[0x10] = uVar3;
  param_1[0x11] = uVar4;
  param_1[0x12] = 0x3f800000;
  param_1[0x18] = 0;
  param_1[0x19] = uVar2;
  param_1[0x1a] = uVar3;
  param_1[0x1b] = uVar4;
  *(undefined4 *)((int)param_1 + 0xfa) = 0;
  *(undefined4 *)((int)param_1 + 0xfe) = uVar2;
  *(undefined4 *)((int)param_1 + 0x102) = uVar3;
  *(undefined4 *)((int)param_1 + 0x106) = uVar4;
  param_1[0x3c] = 0;
  param_1[0x3d] = uVar2;
  param_1[0x3e] = uVar3;
  param_1[0x3f] = uVar4;
  param_1[0x38] = 0;
  param_1[0x39] = uVar2;
  param_1[0x3a] = uVar3;
  param_1[0x3b] = uVar4;
  param_1[0x34] = 0;
  param_1[0x35] = uVar2;
  param_1[0x36] = uVar3;
  param_1[0x37] = uVar4;
  param_1[0x30] = 0;
  param_1[0x31] = uVar2;
  param_1[0x32] = uVar3;
  param_1[0x33] = uVar4;
  param_1[0x2c] = 0;
  param_1[0x2d] = uVar2;
  param_1[0x2e] = uVar3;
  param_1[0x2f] = uVar4;
  param_1[0x28] = 0;
  param_1[0x29] = uVar2;
  param_1[0x2a] = uVar3;
  param_1[0x2b] = uVar4;
  param_1[0x24] = 0;
  param_1[0x25] = uVar2;
  param_1[0x26] = uVar3;
  param_1[0x27] = uVar4;
  param_1[0x4c] = 0;
  param_1[0x4d] = uVar2;
  param_1[0x4e] = uVar3;
  param_1[0x4f] = uVar4;
  param_1[0x49] = 0;
  param_1[0x4a] = uVar2;
  param_1[0x4b] = uVar3;
  param_1[0x4c] = uVar4;
  *(undefined4 *)((int)param_1 + 0x162) = 0;
  *(undefined4 *)((int)param_1 + 0x166) = uVar2;
  *(undefined4 *)((int)param_1 + 0x16a) = uVar3;
  *(undefined4 *)((int)param_1 + 0x16e) = uVar4;
  param_1[0x56] = 0;
  param_1[0x57] = uVar2;
  param_1[0x58] = uVar3;
  param_1[0x59] = uVar4;
  param_1[0x67] = 0;
  param_1[0x68] = uVar2;
  param_1[0x69] = uVar3;
  param_1[0x6a] = uVar4;
  param_1[0x70] = 0;
  param_1[0x71] = uVar2;
  param_1[0x72] = uVar3;
  param_1[0x73] = uVar4;
  param_1[0x74] = 0;
  param_1[0x75] = uVar2;
  param_1[0x76] = uVar3;
  param_1[0x77] = uVar4;
  param_1[0x51] = 0;
  param_1[0x52] = uVar2;
  param_1[0x53] = uVar3;
  param_1[0x54] = uVar4;
  param_1[0x79] = 0;
  param_1[0x7a] = uVar2;
  param_1[0x7b] = uVar3;
  param_1[0x7c] = uVar4;
  param_1[0x7e] = 0;
  param_1[0x7f] = uVar2;
  param_1[0x80] = uVar3;
  param_1[0x81] = uVar4;
  param_1[0x83] = 0;
  param_1[0x84] = uVar2;
  param_1[0x85] = uVar3;
  param_1[0x86] = uVar4;
  *(undefined4 *)((int)param_1 + 0x2aa) = 0;
  *(undefined4 *)((int)param_1 + 0x2ae) = uVar2;
  *(undefined4 *)((int)param_1 + 0x2b2) = uVar3;
  *(undefined4 *)((int)param_1 + 0x2b6) = uVar4;
  param_1[0xa8] = 0;
  param_1[0xa9] = uVar2;
  param_1[0xaa] = uVar3;
  param_1[0xab] = uVar4;
  param_1[0xa4] = 0;
  param_1[0xa5] = uVar2;
  param_1[0xa6] = uVar3;
  param_1[0xa7] = uVar4;
  param_1[0xa0] = 0;
  param_1[0xa1] = uVar2;
  param_1[0xa2] = uVar3;
  param_1[0xa3] = uVar4;
  param_1[0x9c] = 0;
  param_1[0x9d] = uVar2;
  param_1[0x9e] = uVar3;
  param_1[0x9f] = uVar4;
  param_1[0x98] = 0;
  param_1[0x99] = uVar2;
  param_1[0x9a] = uVar3;
  param_1[0x9b] = uVar4;
  param_1[0x94] = 0;
  param_1[0x95] = uVar2;
  param_1[0x96] = uVar3;
  param_1[0x97] = uVar4;
  param_1[0x90] = 0;
  param_1[0x91] = uVar2;
  param_1[0x92] = uVar3;
  param_1[0x93] = uVar4;
  param_1[0xb8] = 0;
  param_1[0xb9] = uVar2;
  param_1[0xba] = uVar3;
  param_1[0xbb] = uVar4;
  param_1[0xb5] = 0;
  param_1[0xb6] = uVar2;
  param_1[0xb7] = uVar3;
  param_1[0xb8] = uVar4;
  *(undefined4 *)((int)param_1 + 0x312) = 0;
  *(undefined4 *)((int)param_1 + 0x316) = uVar2;
  *(undefined4 *)((int)param_1 + 0x31a) = uVar3;
  *(undefined4 *)((int)param_1 + 0x31e) = uVar4;
  param_1[0xc2] = 0;
  param_1[0xc3] = uVar2;
  param_1[0xc4] = uVar3;
  param_1[0xc5] = uVar4;
  param_1[0xd3] = 0;
  param_1[0xd4] = uVar2;
  param_1[0xd5] = uVar3;
  param_1[0xd6] = uVar4;
  param_1[0xe0] = 0;
  param_1[0xe1] = uVar2;
  param_1[0xe2] = uVar3;
  param_1[0xe3] = uVar4;
  param_1[0x1c] = 0x3f800000;
  param_1[0x13] = 0;
  param_1[0x14] = uVar2;
  param_1[0x15] = uVar3;
  param_1[0x16] = uVar4;
  param_1[0xdc] = 0;
  param_1[0xdd] = uVar2;
  param_1[0xde] = uVar3;
  param_1[0xdf] = uVar4;
  param_1[9] = 0;
  param_1[10] = uVar2;
  param_1[0xb] = uVar3;
  param_1[0xc] = uVar4;
  param_1[0x17] = 0x3f800000;
  param_1[0xbd] = 0;
  param_1[0xbe] = uVar2;
  param_1[0xbf] = uVar3;
  param_1[0xc0] = uVar4;
  param_1[8] = &PTR_LAB_001fbbfe_1_0057fe48;
  param_1[0xd] = 0x3f800000;
  param_1[7] = &DAT_0057fe34;
  param_1[0xef] = 0;
  param_1[0xf0] = uVar2;
  param_1[0xf1] = uVar3;
  param_1[0xf2] = uVar4;
  *param_1 = &PTR_FUN_001fb8f0_1_0057fdd0;
  param_1[0x48] = 0x7fffffff;
  param_1[0x50] = 0x3f800000;
  param_1[0x87] = 0x3f800000;
  param_1[0x82] = 0x3f800000;
  param_1[0x7d] = 0x3f800000;
  param_1[0x78] = 0x3f800000;
  param_1[0xb4] = 0x7fffffff;
  param_1[0xbc] = 0x3f800000;
  param_1[0xf3] = 0x3f800000;
  param_1[0xee] = 0x3f800000;
  param_1[0xe9] = 0x3f800000;
  param_1[0xe4] = 0x3f800000;
  iVar5 = DAT_0068b138;
  uVar6 = DAT_0068b134;
  param_1[0xea] = 0;
  param_1[0xeb] = uVar2;
  param_1[0xec] = uVar3;
  param_1[0xed] = uVar4;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *(undefined4 *)((int)param_1 + 0x187) = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0xcc] = 0;
  param_1[0xcd] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x89) = 0;
  *(undefined4 *)((int)param_1 + 0x85) = 0;
  *(undefined2 *)(param_1 + 0x45) = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x5d] = 0;
  *(undefined1 *)(param_1 + 0x66) = 0;
  *(undefined1 *)(param_1 + 0x6f) = 0;
  *(undefined2 *)(param_1 + 0x5e) = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  *(undefined4 *)((int)param_1 + 0x1a9) = 0;
  *(undefined4 *)((int)param_1 + 0x1ad) = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0xffffffff;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  *(undefined1 *)(param_1 + 0x88) = 0;
  *(undefined4 *)((int)param_1 + 0x239) = 0;
  *(undefined4 *)((int)param_1 + 0x235) = 0;
  *(undefined2 *)(param_1 + 0xb1) = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  *(undefined1 *)(param_1 + 0xdb) = 0;
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  *(undefined1 *)(param_1 + 0xd2) = 0;
  *(undefined2 *)(param_1 + 0xca) = 0;
  param_1[0xc9] = 0;
  *(undefined4 *)((int)param_1 + 0x337) = 0;
  *(undefined4 *)((int)param_1 + 0x35d) = 0;
  *(undefined4 *)((int)param_1 + 0x359) = 0;
  param_1[0xe5] = 0;
  param_1[0xe6] = uVar2;
  param_1[0xe7] = uVar3;
  param_1[0xe8] = uVar4;
  *(undefined1 *)(param_1 + 0xf6) = 0;
  *(undefined1 *)(param_1 + 0xf4) = 0;
  param_1[0xf8] = uVar6;
  param_1[0xf9] = iVar5;
  if (iVar5 == 0) {
    param_1[0xfa] = uVar6;
    param_1[0xfb] = 0;
  }
  else {
    piVar7 = (int *)(iVar5 + 4);
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    iVar5 = DAT_0068b138;
    param_1[0xfa] = uVar6;
    param_1[0xfb] = iVar5;
    if (iVar5 != 0) {
      piVar7 = (int *)(iVar5 + 4);
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
    }
  }
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x100] = 0x3f800000;
  param_1[0x105] = 0x3f800000;
  param_1[0x10a] = 0x3f800000;
  param_1[0x10f] = 0x3f800000;
  param_1[0x114] = 0x3f800000;
  param_1[0x119] = 0x3f800000;
  param_1[0x11a] = 0;
  param_1[0xfc] = 0;
  param_1[0xfd] = uVar2;
  param_1[0xfe] = uVar3;
  param_1[0xff] = uVar4;
  param_1[0x101] = 0;
  param_1[0x102] = uVar2;
  param_1[0x103] = uVar3;
  param_1[0x104] = uVar4;
  param_1[0x106] = 0;
  param_1[0x107] = uVar2;
  param_1[0x108] = uVar3;
  param_1[0x109] = uVar4;
  param_1[0x10b] = 0;
  param_1[0x10c] = uVar2;
  param_1[0x10d] = uVar3;
  param_1[0x10e] = uVar4;
  param_1[0x110] = 0;
  param_1[0x111] = uVar2;
  param_1[0x112] = uVar3;
  param_1[0x113] = uVar4;
  param_1[0x115] = 0;
  param_1[0x116] = uVar2;
  param_1[0x117] = uVar3;
  param_1[0x118] = uVar4;
  return param_1;
}


// ==== 001fc070  FUN_001fc070  size=506

void FUN_001fc070(int *param_1,int *param_2,uint *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  float extraout_r0;
  int *piVar3;
  uint extraout_r1;
  int iVar4;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint unaff_r10;
  bool bVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  float fVar14;
  
  uVar10 = param_2[1];
  uVar9 = *param_3;
  if (uVar10 != 0) {
    uVar1 = uVar10 - (uVar10 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      unaff_r10 = uVar10 - 1 & uVar9;
      piVar7 = *(int **)(*param_2 + unaff_r10 * 4);
      if (piVar7 != (int *)0x0) {
LAB_001fc0f8:
        do {
          piVar7 = (int *)*piVar7;
          if (piVar7 == (int *)0x0) goto LAB_001fc124;
          uVar1 = piVar7[1];
          bVar11 = uVar1 != uVar9;
          if (bVar11) {
            uVar1 = uVar1 & uVar10 - 1;
          }
          if (bVar11 && uVar1 != unaff_r10) goto LAB_001fc124;
        } while (piVar7[2] != uVar9);
LAB_001fc112:
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = (int)piVar7;
        return;
      }
    }
    else {
      unaff_r10 = uVar9;
      if (uVar10 <= uVar9) {
        FUN_0057a3fc(uVar9,uVar10);
        unaff_r10 = extraout_r1;
      }
      piVar7 = *(int **)(*param_2 + unaff_r10 * 4);
      if (piVar7 != (int *)0x0) {
        if (1 < uVar1) {
          do {
            piVar7 = (int *)*piVar7;
            if (piVar7 == (int *)0x0) goto LAB_001fc124;
            uVar1 = piVar7[1];
            if (uVar1 != uVar9) {
              if (uVar10 <= uVar1) {
                FUN_0057a3fc(uVar1,uVar10);
                uVar1 = extraout_r1_02;
              }
              if (uVar1 != unaff_r10) goto LAB_001fc124;
            }
          } while (piVar7[2] != uVar9);
          goto LAB_001fc112;
        }
        goto LAB_001fc0f8;
      }
    }
  }
LAB_001fc124:
  piVar7 = (int *)__wrap__Znwj(0x18);
  iVar2 = *param_4;
  iVar4 = param_4[1];
  iVar5 = param_4[2];
  iVar6 = param_4[3];
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = 0;
  iVar8 = param_2[3];
  fVar12 = (float)param_2[4];
  *piVar7 = 0;
  piVar7[1] = uVar9;
  piVar7[2] = iVar2;
  piVar7[3] = iVar4;
  piVar7[4] = iVar5;
  piVar7[5] = iVar6;
  fVar13 = (float)VectorUnsignedToFloat(iVar8 + 1,(byte)(in_fpscr >> 0x16) & 3);
  if ((uVar10 == 0) ||
     (fVar14 = (float)VectorUnsignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar12 * fVar14 < fVar13) << 0x1f) < 0)) {
    if (uVar10 < 3) {
      uVar1 = 1;
    }
    else {
      uVar1 = (uint)((uVar10 & uVar10 - 1) != 0);
    }
    ceilf(fVar13 / fVar12);
    uVar1 = uVar1 | uVar10 << 1;
    uVar10 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar1 < uVar10) {
      uVar1 = uVar10;
    }
    FUN_001a5dc6(param_2,uVar1);
    uVar10 = param_2[1];
    if ((uVar10 & uVar10 - 1) == 0) {
      unaff_r10 = uVar9 & uVar10 - 1;
    }
    else {
      unaff_r10 = uVar9;
      if (uVar10 <= uVar9) {
        FUN_0057a3fc(uVar9,uVar10);
        unaff_r10 = extraout_r1_00;
      }
    }
  }
  iVar2 = *param_2;
  piVar3 = *(int **)(iVar2 + unaff_r10 * 4);
  if (piVar3 == (int *)0x0) {
    piVar3 = param_2 + 2;
    *piVar7 = *piVar3;
    *piVar3 = (int)piVar7;
    *(int **)(iVar2 + unaff_r10 * 4) = piVar3;
    if (*piVar7 == 0) goto LAB_001fc222;
    uVar9 = *(uint *)(*piVar7 + 4);
    if ((uVar10 & uVar10 - 1) == 0) {
      uVar9 = uVar9 & uVar10 - 1;
    }
    else if (uVar10 <= uVar9) {
      FUN_0057a3fc(uVar9,uVar10);
      uVar9 = extraout_r1_01;
    }
    piVar3 = (int *)(*param_2 + uVar9 * 4);
  }
  else {
    *piVar7 = *piVar3;
  }
  *piVar3 = (int)piVar7;
LAB_001fc222:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar7;
  return;
}


// ==== 001fc2f8  FUN_001fc2f8  size=88

void FUN_001fc2f8(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1[0xe];
  *param_1 = &PTR_LAB_001fc2a4_1_0057fef4;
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


// ==== 001fc358  FUN_001fc358  size=420

void FUN_001fc358(int *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  iVar1 = param_1[1] - *param_1 >> 4;
  uVar9 = iVar1 * -0x33333333 + 1;
  if (0x3333333 < uVar9) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar3 = param_1[2] - *param_1 >> 4;
  if (uVar9 <= (uint)(iVar3 * -0x66666666)) {
    uVar9 = iVar3 * -0x66666666;
  }
  if (0x1999998 < (uint)(iVar3 * -0x33333333)) {
    uVar9 = 0x3333333;
  }
  if (uVar9 == 0) {
    iVar3 = 0;
  }
  else {
    if (0x3333333 < uVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar3 = __wrap__Znwj(uVar9 * 0x50);
  }
  uVar14 = param_2[3];
  uVar13 = *(undefined8 *)((int)param_2 + 0xd);
  uVar15 = *(undefined8 *)((int)param_2 + 0x24);
  uVar16 = *(undefined8 *)((int)param_2 + 0x2c);
  uVar11 = *param_2;
  uVar12 = param_2[1];
  uVar17 = *(undefined8 *)((int)param_2 + 0x34);
  uVar18 = *(undefined8 *)((int)param_2 + 0x3c);
  uVar19 = *(undefined8 *)((int)param_2 + 0x3d);
  uVar20 = *(undefined8 *)((int)param_2 + 0x45);
  uVar5 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined4 *)((int)param_2 + 0x1c) = 0;
  puVar8 = (undefined8 *)(iVar3 + iVar1 * 0x10);
  puVar10 = puVar8 + 10;
  puVar8[3] = uVar14;
  *puVar8 = uVar11;
  puVar8[1] = uVar12;
  *(undefined4 *)(puVar8 + 4) = uVar5;
  puVar7 = (undefined8 *)*param_1;
  puVar6 = (undefined8 *)param_1[1];
  iVar3 = iVar3 + uVar9 * 0x50;
  *(undefined8 *)((int)puVar8 + 0xd) = uVar13;
  *(undefined8 *)((int)puVar8 + 0x24) = uVar15;
  *(undefined8 *)((int)puVar8 + 0x2c) = uVar16;
  *(undefined8 *)((int)puVar8 + 0x34) = uVar17;
  *(undefined8 *)((int)puVar8 + 0x3c) = uVar18;
  *(undefined8 *)((int)puVar8 + 0x3d) = uVar19;
  *(undefined8 *)((int)puVar8 + 0x45) = uVar20;
  if (puVar6 == puVar7) {
    *param_1 = (int)puVar8;
    param_1[1] = (int)puVar10;
    param_1[2] = iVar3;
  }
  else {
    do {
      puVar2 = puVar6 + -10;
      uVar11 = puVar6[-9];
      uVar12 = *(undefined8 *)((int)puVar6 + -0x43);
      puVar4 = puVar8 + -10;
      *puVar4 = *puVar2;
      puVar8[-9] = uVar11;
      *(undefined8 *)((int)puVar8 + -0x43) = uVar12;
      uVar11 = puVar6[-7];
      *(undefined4 *)(puVar8 + -6) = *(undefined4 *)(puVar6 + -6);
      puVar8[-7] = uVar11;
      uVar11 = *(undefined8 *)((int)puVar6 + -0xb);
      uVar12 = *(undefined8 *)((int)puVar6 + -0x1c);
      uVar13 = *(undefined8 *)((int)puVar6 + -0x14);
      uVar14 = *(undefined8 *)((int)puVar6 + -0x2c);
      uVar15 = *(undefined8 *)((int)puVar6 + -0x24);
      *(undefined4 *)(puVar6 + -7) = 0;
      *(undefined4 *)((int)puVar6 + -0x34) = 0;
      *(undefined4 *)(puVar6 + -6) = 0;
      *(undefined8 *)((int)puVar8 + -0x13) = *(undefined8 *)((int)puVar6 + -0x13);
      *(undefined8 *)((int)puVar8 + -0xb) = uVar11;
      *(undefined8 *)((int)puVar8 + -0x1c) = uVar12;
      *(undefined8 *)((int)puVar8 + -0x14) = uVar13;
      *(undefined8 *)((int)puVar8 + -0x2c) = uVar14;
      *(undefined8 *)((int)puVar8 + -0x24) = uVar15;
      puVar6 = puVar2;
      puVar8 = puVar4;
    } while (puVar7 != puVar2);
    puVar7 = (undefined8 *)*param_1;
    puVar6 = (undefined8 *)param_1[1];
    *param_1 = (int)puVar4;
    param_1[1] = (int)puVar10;
    param_1[2] = iVar3;
    for (; puVar6 != puVar7; puVar6 = puVar6 + -10) {
      if ((*(byte *)(puVar6 + -7) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(puVar6 + -6));
      }
    }
  }
  if (puVar7 == (undefined8 *)0x0) {
    return;
  }
  __wrap__ZdlPv(puVar7);
  return;
}


