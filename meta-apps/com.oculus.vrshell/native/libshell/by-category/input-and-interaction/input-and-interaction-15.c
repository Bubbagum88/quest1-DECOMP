// input-and-interaction part 15 of 15. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0031ac50  FUN_0031ac50  [none]
//   0031b22c  FUN_0031b22c  [none]
//   0031b346  FUN_0031b346  [none]
//   0031b354  FUN_0031b354  [none]
//   0031b364  FUN_0031b364  [none]
//   0031b374  FUN_0031b374  [none]
//   0031b384  FUN_0031b384  [none]
//   003c82e8  FUN_003c82e8  [none]
//   003c836a  FUN_003c836a  [none]

// ==== 0031ac50  FUN_0031ac50  size=1016

/* WARNING: Removing unreachable block (ram,0x0031ad80) */

void FUN_0031ac50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int *param_7,int *param_8,int *param_9,
                 int *param_10,undefined8 *param_11,undefined4 *param_12)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined8 uVar18;
  int local_58 [4];
  int *local_48;
  undefined **local_40;
  undefined *puStack_3c;
  undefined1 uStack_38;
  undefined1 local_37;
  undefined2 uStack_36;
  undefined4 *local_34;
  undefined ***local_30;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  param_1[0xe] = 0x3f800000;
  param_1[0xf] = 0x3f800000;
  param_1[0xb] = &PTR_LAB_0031b340_1_00587d64;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[7] = &PTR_FUN_002bea08_1_00587d10;
  param_1[8] = &PTR_LAB_0031b33a_1_00587d38;
  *param_1 = &DAT_00587c64;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = 0;
  param_1[9] = 0;
  param_1[3] = 0;
  param_1[4] = &PTR_LAB_0031b334_1_00587cd4;
  param_1[5] = 0;
  uVar2 = __wrap__Znwj(0x118);
  local_37 = 0;
  uStack_38 = 0x49;
  puStack_3c = (undefined *)0x55656c64;
  local_40 = (undefined **)0x6e614810;
  FUN_003cc488(uVar2,&local_40);
  param_1[0x12] = uVar2;
  if (((uint)local_40 & 1) != 0) {
    __wrap__ZdlPv(CONCAT22(uStack_36,CONCAT11(local_37,uStack_38)));
  }
  param_1[0x13] = param_2;
  param_1[0x14] = param_3;
  uVar2 = __wrap__Znwj(0x30);
  local_40 = &PTR_FUN_0019220e_1_00587dc8;
  puStack_3c = &DAT_0031b219;
  uStack_38 = 0;
  local_37 = 0;
  uStack_36 = 0;
  local_34 = param_1;
  local_30 = &local_40;
  FUN_003c99a0(uVar2,&local_40);
  param_1[0x15] = uVar2;
  if (&local_40 == local_30) {
    pcVar4 = (code *)(*local_30)[4];
LAB_0031ad3c:
    (*pcVar4)();
  }
  else if (local_30 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_30)[5];
    goto LAB_0031ad3c;
  }
  uVar2 = __wrap__Znwj(0x58);
  local_30 = (undefined ***)0x0;
  local_48 = (int *)0x0;
  FUN_0033c9d0(uVar2,&local_40,local_58);
  param_1[0x16] = uVar2;
  if (local_58 == local_48) {
    pcVar4 = *(code **)(*local_48 + 0x10);
LAB_0031ad98:
    (*pcVar4)();
  }
  else if (local_48 != (int *)0x0) {
    pcVar4 = *(code **)(*local_48 + 0x14);
    goto LAB_0031ad98;
  }
  if (&local_40 == local_30) {
    pcVar4 = (code *)(*local_30)[4];
  }
  else {
    if (local_30 == (undefined ***)0x0) goto LAB_0031adae;
    pcVar4 = (code *)(*local_30)[5];
  }
  (*pcVar4)();
LAB_0031adae:
  *(undefined2 *)(param_1 + 0x17) = 0x101;
  uVar2 = __wrap__Znwj(0x44);
  FUN_00377d80();
  param_1[0x18] = uVar2;
  uVar2 = __wrap__Znwj(0x160);
  FUN_0037371c();
  param_1[0x19] = uVar2;
  uVar2 = __wrap__Znwj(0x178);
  FUN_003767b0();
  param_1[0x1a] = uVar2;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0x3f69e9ea;
  param_1[0x1d] = 0x3f69e9ea;
  param_1[0x1e] = 0x3f69e9ea;
  uVar18 = *param_11;
  param_1[0x21] = *(undefined4 *)(param_11 + 1);
  *(undefined8 *)(param_1 + 0x1f) = uVar18;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(param_1 + 0x22));
  param_1[0x25] = param_5;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(param_1 + 0x26));
  iVar7 = param_7[1];
  param_1[0x29] = *param_7;
  param_1[0x2a] = iVar7;
  iVar7 = param_8[1];
  param_1[0x2b] = *param_8;
  param_1[0x2c] = iVar7;
  iVar7 = param_9[1];
  iVar5 = param_9[2];
  iVar6 = param_9[3];
  param_1[0x2d] = *param_9;
  param_1[0x2e] = iVar7;
  param_1[0x2f] = iVar5;
  param_1[0x30] = iVar6;
  iVar7 = param_10[1];
  iVar5 = param_10[2];
  iVar6 = param_10[3];
  param_1[0x31] = *param_10;
  param_1[0x32] = iVar7;
  param_1[0x33] = iVar5;
  param_1[0x34] = iVar6;
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar6 = *param_8;
  iVar14 = *param_10;
  iVar17 = param_10[1];
  iVar13 = param_10[3];
  iVar8 = param_9[2];
  iVar5 = param_10[2];
  iVar15 = *param_9;
  iVar16 = param_9[1];
  iVar12 = param_9[3];
  iVar7 = *param_7;
  iVar10 = param_7[1];
  param_1[0x4d] = 0;
  param_1[0x4e] = uVar2;
  param_1[0x4f] = uVar9;
  param_1[0x50] = uVar1;
  param_1[0x52] = 0;
  param_1[0x53] = uVar2;
  param_1[0x54] = uVar9;
  param_1[0x55] = uVar1;
  param_1[0x38] = 0;
  param_1[0x39] = uVar2;
  param_1[0x3a] = uVar9;
  param_1[0x3b] = uVar1;
  param_1[0x3d] = 0;
  param_1[0x3e] = uVar2;
  param_1[0x3f] = uVar9;
  param_1[0x40] = uVar1;
  param_1[0x42] = 0;
  param_1[0x43] = uVar2;
  param_1[0x44] = uVar9;
  param_1[0x45] = uVar1;
  param_1[0x48] = 0;
  param_1[0x49] = uVar2;
  param_1[0x4a] = uVar9;
  param_1[0x4b] = uVar1;
  param_1[0x35] = iVar7 + iVar6 + iVar16 + iVar12 + iVar17 + iVar13;
  param_1[0x36] = iVar15 + iVar10 + iVar8 + iVar14 + iVar5;
  param_1[0x5d] = 0;
  param_1[0x5e] = uVar2;
  param_1[0x5f] = uVar9;
  param_1[0x60] = uVar1;
  param_1[0x58] = 0;
  param_1[0x59] = uVar2;
  param_1[0x5a] = uVar9;
  param_1[0x5b] = uVar1;
  param_1[0x62] = 0;
  param_1[99] = uVar2;
  param_1[100] = uVar9;
  param_1[0x65] = uVar1;
  param_1[0x61] = 0x3f800000;
  param_1[0x66] = 0x3f800000;
  param_1[0x4c] = 0x3f800000;
  param_1[0x51] = 0x3f800000;
  param_1[0x56] = 0x3f800000;
  param_1[0x37] = 0x3f800000;
  param_1[0x3c] = 0x3f800000;
  param_1[0x41] = 0x3f800000;
  param_1[0x46] = 0x3f800000;
  param_1[0x47] = 0x3f800000;
  param_1[0x5c] = 0x3f800000;
  param_1[0x67] = 0x7f7fffff;
  param_1[0x68] = 0x7f7fffff;
  param_1[0x69] = 0xff7fffff;
  param_1[0x6a] = 0xff7fffff;
  *(undefined2 *)(param_1 + 0x6b) = 0;
  *(undefined1 *)((int)param_1 + 0x1ae) = 0;
  param_1[0x57] = 0x3f800000;
  uVar2 = *param_12;
  *param_12 = 0;
  param_1[0x6c] = uVar2;
  uVar2 = __wrap__Znwj(0x1c);
  FUN_003c95f4();
  param_1[0x6d] = uVar2;
  local_40 = (undefined **)0x3f800000;
  puStack_3c = (undefined *)0x3f800000;
  uStack_38 = 0;
  local_37 = 0;
  uStack_36 = 0x3f80;
  local_34 = (undefined4 *)0x0;
  (**(code **)(*(int *)param_1[0x16] + 0x10))((int *)param_1[0x16],3);
  if (param_1[0x6c] == 0) {
    FUN_00373734(param_1[0x19],0xf,0x40800000,5);
    FUN_00377f18(param_1[0x18],param_1[0x19]);
  }
  else {
    uVar9 = param_1[0x1a];
    uVar2 = FUN_001e8f1c();
    FUN_003767f4(uVar9,uVar2);
    puStack_3c = (undefined *)0x3f7ae148;
    local_40 = (undefined **)0x3ca3d70a;
    local_58[0] = 0x3f7ae148;
    local_58[1] = 0x3ca3d70a;
    FUN_003767fc(param_1[0x1a],&local_40,local_58);
    FUN_00373734(param_1[0x1a],0xf,0x40800000,5);
    FUN_00377f18(param_1[0x18],param_1[0x1a]);
  }
  uVar11 = param_1[0x14];
  if ((uVar11 | 2) == 2) {
    iVar7 = param_1[0x2b];
    if (0 < iVar7) {
      iVar7 = param_1[0x2c];
    }
    if (0 < iVar7) {
      uVar2 = __wrap__Znwj(0x160);
      FUN_00376d90(uVar2,uVar11 == 2);
      piVar3 = (int *)param_1[0x1b];
      param_1[0x1b] = uVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
        uVar2 = param_1[0x1b];
      }
      FUN_00377f18(param_1[0x18],uVar2);
    }
  }
  FUN_003cd338(param_1[0x12],param_1[0x15]);
  FUN_003cd338(param_1[0x12],param_1[0x6d]);
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 0031b22c  FUN_0031b22c  size=254

undefined4 * FUN_0031b22c(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;
  
  piVar1 = (int *)param_1[0x6d];
  param_1[0x6d] = 0;
  param_1[0xb] = &PTR_LAB_0031b340_1_00587d64;
  param_1[7] = &PTR_FUN_002bea08_1_00587d10;
  param_1[8] = &PTR_LAB_0031b33a_1_00587d38;
  param_1[4] = &PTR_LAB_0031b334_1_00587cd4;
  *param_1 = &DAT_00587c64;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = (int *)param_1[0x6c];
  param_1[0x6c] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  if ((*(byte *)(param_1 + 0x26) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x28]);
  }
  if ((*(byte *)(param_1 + 0x22) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x24]);
  }
  piVar1 = (int *)param_1[0x1b];
  param_1[0x1b] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = (int *)param_1[0x1a];
  param_1[0x1a] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = (int *)param_1[0x19];
  param_1[0x19] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  iVar2 = param_1[0x18];
  param_1[0x18] = 0;
  if (iVar2 != 0) {
    FUN_001c7ef8();
  }
  piVar1 = (int *)param_1[0x16];
  param_1[0x16] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  puVar4 = (undefined4 *)param_1[0x15];
  param_1[0x15] = 0;
  if (puVar4 == (undefined4 *)0x0) goto LAB_0031b316;
  piVar1 = (int *)puVar4[10];
  *puVar4 = &PTR_FUN_003c9ad0_1_0058d3bc;
  if (puVar4 + 6 == piVar1) {
    pcVar3 = *(code **)(*piVar1 + 0x10);
LAB_0031b30e:
    (*pcVar3)();
  }
  else if (piVar1 != (int *)0x0) {
    pcVar3 = *(code **)(*piVar1 + 0x14);
    goto LAB_0031b30e;
  }
  __wrap__ZdlPv(puVar4);
LAB_0031b316:
  iVar2 = param_1[0x12];
  param_1[0x12] = 0;
  if (iVar2 != 0) {
    FUN_003cc684();
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 0031b346  FUN_0031b346  size=14

void FUN_0031b346(void)

{
  FUN_0031b22c();
  __wrap__ZdlPv();
  return;
}


// ==== 0031b354  FUN_0031b354  size=16

void FUN_0031b354(int param_1)

{
  FUN_0031b22c(param_1 + -0x10);
  __wrap__ZdlPv();
  return;
}


// ==== 0031b364  FUN_0031b364  size=16

void FUN_0031b364(int param_1)

{
  FUN_0031b22c(param_1 + -0x20);
  __wrap__ZdlPv();
  return;
}


// ==== 0031b374  FUN_0031b374  size=16

void FUN_0031b374(int param_1)

{
  FUN_0031b22c(param_1 + -0x2c);
  __wrap__ZdlPv();
  return;
}


// ==== 0031b384  FUN_0031b384  size=12

void FUN_0031b384(int param_1,undefined4 param_2,basic_string *param_3)

{
  *(undefined4 *)(param_1 + 0x94) = param_2;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0x98),param_3);
  return;
}


// ==== 003c82e8  FUN_003c82e8  size=102

int FUN_003c82e8(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)param_2[4];
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
LAB_003c8300:
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    piVar1 = (int *)param_3[4];
    if (piVar1 != (int *)0x0) goto LAB_003c8306;
LAB_003c8324:
    uVar2 = 0;
  }
  else {
    if (param_2 != piVar1) {
      uVar2 = (**(code **)(*piVar1 + 8))();
      goto LAB_003c8300;
    }
    *(int *)(param_1 + 0x10) = param_1;
    (**(code **)(*(int *)param_2[4] + 0xc))((int *)param_2[4],param_1);
    piVar1 = (int *)param_3[4];
    if (piVar1 == (int *)0x0) goto LAB_003c8324;
LAB_003c8306:
    if (param_3 == piVar1) {
      *(int *)(param_1 + 0x28) = param_1 + 0x18;
      (**(code **)(*(int *)param_3[4] + 0xc))();
      goto LAB_003c8338;
    }
    uVar2 = (**(code **)(*piVar1 + 8))();
  }
  *(undefined4 *)(param_1 + 0x28) = uVar2;
LAB_003c8338:
  *(undefined1 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return param_1;
}


// ==== 003c836a  FUN_003c836a  size=96

int * FUN_003c836a(int *param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  
  FUN_003c8db2(param_1 + 0xf,0);
  iVar5 = param_1[0xc];
  if (iVar5 != 0) {
    iVar4 = param_1[0xd];
    iVar1 = iVar5;
    if (iVar4 != iVar5) {
      do {
        iVar4 = iVar4 + -4;
        FUN_003c8db2(iVar4,0);
      } while (iVar5 != iVar4);
      iVar1 = param_1[0xc];
    }
    param_1[0xd] = iVar5;
    __wrap__ZdlPv(iVar1);
  }
  piVar2 = (int *)param_1[10];
  if (param_1 + 6 == piVar2) {
    pcVar3 = *(code **)(*piVar2 + 0x10);
  }
  else {
    if (piVar2 == (int *)0x0) goto LAB_003c83b2;
    pcVar3 = *(code **)(*piVar2 + 0x14);
  }
  (*pcVar3)();
LAB_003c83b2:
  piVar2 = (int *)param_1[4];
  if (param_1 == piVar2) {
    pcVar3 = *(code **)(*piVar2 + 0x10);
  }
  else {
    if (piVar2 == (int *)0x0) {
      return param_1;
    }
    pcVar3 = *(code **)(*piVar2 + 0x14);
  }
  (*pcVar3)();
  return param_1;
}


