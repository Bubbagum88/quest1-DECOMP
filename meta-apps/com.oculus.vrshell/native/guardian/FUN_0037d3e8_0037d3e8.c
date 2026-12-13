// libshell.so  0037d3e8  depth=0
// calls FUN_0037c2d4
// refs "oculus_systemshell:oculus_stationary_guardian_update"

int FUN_0037d3e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int iVar14;
  uint local_34 [2];
  undefined8 *local_2c;
  undefined4 local_28;
  uint uStack_24;
  int local_20;
  
  iVar3 = __wrap__Znwj(100);
  iVar14 = param_4;
  FUN_0037c2d4(iVar3,param_1,param_2);
  bVar1 = FUN_003820bc(param_3);
  *(byte *)(iVar3 + 0x2a) = bVar1;
  *(byte *)(iVar3 + 0x40) = bVar1 ^ 1;
  *(undefined1 *)(iVar3 + 0x33) = 0;
  *(undefined4 *)(iVar3 + 0x5c) = 2;
  FUN_0037be44(&local_28,param_1);
  if ((*(byte *)(iVar3 + 0x14) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(iVar3 + 0x1c));
  }
  *(int *)(iVar3 + 0x1c) = local_20;
  *(ulonglong *)(iVar3 + 0x14) = CONCAT44(uStack_24,local_28);
  FUN_0037beb0(&local_28,param_1);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (iVar3 + 8);
  if ((local_28 & 1) == 0) {
    uStack_24 = local_28 >> 1 & 0x7f;
  }
  if (uStack_24 == 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)this);
    if (((byte)*this & 1) == 0) {
      iVar4 = iVar3 + 9;
    }
    else {
      iVar4 = *(int *)(iVar3 + 0x10);
    }
    FUN_004fdb38(DAT_0037d838 + 0x37d4a6,DAT_0037d83c + 0x37d4a8,iVar4);
  }
  else {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=(this,(basic_string *)&local_28);
    iVar4 = local_20;
    if ((local_28 & 1) == 0) {
      iVar4 = (int)&local_28 + 1;
    }
    FUN_004fdb38(DAT_0037d82c + 0x37d47c,DAT_0037d830 + 0x37d484,iVar4);
  }
  uVar5 = *(uint *)(iVar3 + 0xc);
  if ((*(byte *)(iVar3 + 8) & 1) == 0) {
    uVar5 = (uint)(*(byte *)(iVar3 + 8) >> 1);
  }
  if (uVar5 == 4) {
    iVar14 = 4;
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)this,0,(char *)0xffffffff,DAT_0037d840 + 0x37d4be);
    if (iVar4 != 0) goto LAB_0037d4ce;
LAB_0037d4d4:
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)this);
    uVar6 = 0;
  }
  else {
LAB_0037d4ce:
    if (*(char *)(iVar3 + 0x2a) != '\0') goto LAB_0037d4d4;
    uVar6 = 1;
  }
  *(undefined4 *)(iVar3 + 0x5c) = uVar6;
  if ((*(byte *)(iVar3 + 8) & 1) == 0) {
    iVar4 = iVar3 + 9;
  }
  else {
    iVar4 = *(int *)(iVar3 + 0x10);
  }
  FUN_004fdb38(DAT_0037d848 + 0x37d4fa,DAT_0037d84c + 0x37d4fc,iVar4,uVar6,iVar14);
  iVar14 = FUN_00381d90(param_3);
  if (iVar14 == 0) {
    local_2c = (undefined8 *)__wrap__Znwj(0x40);
    uVar8 = *(undefined8 *)(DAT_0037d850 + 0x37d51e);
    uVar9 = *(undefined8 *)(DAT_0037d850 + 0x37d526);
    uVar10 = *(undefined8 *)(DAT_0037d850 + 0x37d53e);
    uVar11 = *(undefined8 *)(DAT_0037d850 + 0x37d546);
    uVar13 = *(undefined8 *)(DAT_0037d850 + 0x37d536);
    local_2c[2] = *(undefined8 *)(DAT_0037d850 + 0x37d52e);
    local_2c[3] = uVar13;
    local_2c[4] = uVar10;
    local_2c[5] = uVar11;
    *(undefined4 *)((int)local_2c + 0x2f) = 0x6472616f;
    *local_2c = uVar8;
    local_2c[1] = uVar9;
    local_34[1] = 0x33;
    *(undefined1 *)((int)local_2c + 0x33) = 0;
    local_34[0] = 0x41;
    uVar2 = FUN_0037bf58(param_1,local_34);
    *(undefined1 *)(iVar3 + 0x2e) = uVar2;
    if ((local_34[0] & 1) != 0) {
      __wrap__ZdlPv(local_2c);
    }
  }
  else {
    *(undefined1 *)(iVar3 + 0x2e) = 1;
  }
  iVar14 = FUN_00381d74(param_3);
  if (iVar14 == 0) {
    local_2c = (undefined8 *)__wrap__Znwj(0x40);
    uVar8 = *(undefined8 *)(DAT_0037d854 + 0x37d594);
    uVar9 = *(undefined8 *)(DAT_0037d854 + 0x37d59c);
    puVar7 = (undefined8 *)(DAT_0037d854 + 0x37d5c3);
    uVar10 = *(undefined8 *)(DAT_0037d854 + 0x37d5ac);
    uVar11 = *(undefined8 *)(DAT_0037d854 + 0x37d5b4);
    uVar13 = *(undefined8 *)(DAT_0037d854 + 0x37d5bc);
    local_2c[2] = *(undefined8 *)(DAT_0037d854 + 0x37d5a4);
    local_2c[3] = uVar10;
    uVar10 = *puVar7;
    local_2c[4] = uVar11;
    local_2c[5] = uVar13;
    *(undefined8 *)((int)local_2c + 0x2f) = uVar10;
    *local_2c = uVar8;
    local_2c[1] = uVar9;
    local_34[1] = 0x37;
    *(undefined1 *)((int)local_2c + 0x37) = 0;
    local_34[0] = 0x41;
    uVar2 = FUN_0037bf58(param_1,local_34);
    *(undefined1 *)(iVar3 + 0x2f) = uVar2;
    if ((local_34[0] & 1) != 0) {
      __wrap__ZdlPv(local_2c);
    }
  }
  else {
    *(undefined1 *)(iVar3 + 0x2f) = 1;
  }
  iVar14 = FUN_00381d82(param_3);
  if (iVar14 == 0) {
    local_2c = (undefined8 *)__wrap__Znwj(0x40);
    uVar8 = *(undefined8 *)(DAT_0037d858 + 0x37d60e);
    uVar9 = *(undefined8 *)(DAT_0037d858 + 0x37d616);
    puVar7 = (undefined8 *)(DAT_0037d858 + 0x37d63e);
    uVar13 = *(undefined8 *)(DAT_0037d858 + 0x37d626);
    uVar10 = *(undefined8 *)(DAT_0037d858 + 0x37d62e);
    uVar11 = *(undefined8 *)(DAT_0037d858 + 0x37d636);
    local_2c[2] = *(undefined8 *)(DAT_0037d858 + 0x37d61e);
    local_2c[3] = uVar13;
    uVar13 = *puVar7;
    local_2c[4] = uVar10;
    local_2c[5] = uVar11;
    local_2c[6] = uVar13;
    *local_2c = uVar8;
    local_2c[1] = uVar9;
    local_34[1] = 0x38;
    *(undefined1 *)(local_2c + 7) = 0;
    local_34[0] = 0x41;
    uVar2 = FUN_0037bf58(param_1,local_34);
    *(undefined1 *)(iVar3 + 0x31) = uVar2;
    if ((local_34[0] & 1) != 0) {
      __wrap__ZdlPv(local_2c);
    }
  }
  else {
    *(undefined1 *)(iVar3 + 0x31) = 1;
  }
  local_2c = (undefined8 *)__wrap__Znwj(0x40);
  iVar14 = DAT_0037d85c;
  uVar8 = *(undefined8 *)(DAT_0037d85c + 0x37d678);
  uVar9 = *(undefined8 *)(DAT_0037d85c + 0x37d680);
  puVar7 = (undefined8 *)(DAT_0037d85c + 0x37d6a5);
  uVar13 = *(undefined8 *)(DAT_0037d85c + 0x37d690);
  uVar10 = *(undefined8 *)(DAT_0037d85c + 0x37d698);
  uVar11 = *(undefined8 *)(DAT_0037d85c + 0x37d6a0);
  local_2c[2] = *(undefined8 *)(DAT_0037d85c + 0x37d688);
  local_2c[3] = uVar13;
  uVar13 = *puVar7;
  uVar12 = *(undefined8 *)(iVar14 + 0x37d6ad);
  local_2c[4] = uVar10;
  local_2c[5] = uVar11;
  *(undefined8 *)((int)local_2c + 0x2d) = uVar13;
  *(undefined8 *)((int)local_2c + 0x35) = uVar12;
  *local_2c = uVar8;
  local_2c[1] = uVar9;
  local_34[1] = 0x3d;
  *(undefined1 *)((int)local_2c + 0x3d) = 0;
  local_34[0] = 0x41;
  uVar2 = FUN_0037bf58(param_1,local_34);
  *(undefined1 *)(iVar3 + 0x30) = uVar2;
  if ((local_34[0] & 1) != 0) {
    __wrap__ZdlPv(local_2c);
  }
  iVar14 = FUN_00381d9e(param_3);
  if (iVar14 == 0) {
    local_2c = (undefined8 *)__wrap__Znwj(0x40);
    uVar8 = *(undefined8 *)(DAT_0037da70 + 0x37d6f2);
    uVar9 = *(undefined8 *)(DAT_0037da70 + 0x37d6fa);
    uVar10 = *(undefined8 *)(DAT_0037da70 + 0x37d712);
    uVar11 = *(undefined8 *)(DAT_0037da70 + 0x37d71a);
    uVar13 = *(undefined8 *)(DAT_0037da70 + 0x37d70a);
    local_2c[2] = *(undefined8 *)(DAT_0037da70 + 0x37d702);
    local_2c[3] = uVar13;
    local_2c[4] = uVar10;
    local_2c[5] = uVar11;
    *(undefined4 *)(local_2c + 6) = 0x64616568;
    *local_2c = uVar8;
    local_2c[1] = uVar9;
    local_34[1] = 0x34;
    *(undefined1 *)((int)local_2c + 0x34) = 0;
    local_34[0] = 0x41;
    uVar2 = FUN_0037bf58(param_1,local_34);
    *(undefined1 *)(iVar3 + 0x32) = uVar2;
    if ((local_34[0] & 1) != 0) {
      __wrap__ZdlPv(local_2c);
    }
  }
  else {
    *(undefined1 *)(iVar3 + 0x32) = 1;
  }
  local_2c = (undefined8 *)__wrap__Znwj(0x40);
  uVar8 = *(undefined8 *)(DAT_0037da74 + 0x37d756);
  uVar9 = *(undefined8 *)(DAT_0037da74 + 0x37d75e);
  uVar10 = *(undefined8 *)(DAT_0037da74 + 0x37d776);
  uVar11 = *(undefined8 *)(DAT_0037da74 + 0x37d77e);
  uVar13 = *(undefined8 *)(DAT_0037da74 + 0x37d76e);
  local_2c[2] = *(undefined8 *)(DAT_0037da74 + 0x37d766);
  local_2c[3] = uVar13;
  local_2c[4] = uVar10;
  local_2c[5] = uVar11;
  *(undefined2 *)(local_2c + 6) = 0x6465;
  *local_2c = uVar8;
  local_2c[1] = uVar9;
  local_34[1] = 0x32;
  *(undefined1 *)((int)local_2c + 0x32) = 0;
  local_34[0] = 0x41;
  uVar2 = FUN_0037bf58(param_1,local_34);
  *(undefined1 *)(iVar3 + 0x29) = uVar2;
  if ((local_34[0] & 1) != 0) {
    __wrap__ZdlPv(local_2c);
  }
  local_2c = (undefined8 *)__wrap__Znwj(0x40);
  uVar8 = *(undefined8 *)(DAT_0037da78 + 0x37d7b6);
  uVar9 = *(undefined8 *)(DAT_0037da78 + 0x37d7be);
  puVar7 = (undefined8 *)(DAT_0037da78 + 0x37d7e6);
  uVar13 = *(undefined8 *)(DAT_0037da78 + 0x37d7ce);
  uVar10 = *(undefined8 *)(DAT_0037da78 + 0x37d7d6);
  uVar11 = *(undefined8 *)(DAT_0037da78 + 0x37d7de);
  local_2c[2] = *(undefined8 *)(DAT_0037da78 + 0x37d7c6);
  local_2c[3] = uVar13;
  uVar13 = *puVar7;
  local_2c[4] = uVar10;
  local_2c[5] = uVar11;
  local_2c[6] = uVar13;
  *local_2c = uVar8;
  local_2c[1] = uVar9;
  local_34[1] = 0x38;
  *(undefined1 *)(local_2c + 7) = 0;
  local_34[0] = 0x41;
  uVar2 = FUN_0037bf58(param_1,local_34);
  *(undefined1 *)(iVar3 + 0x28) = uVar2;
  if ((local_34[0] & 1) != 0) {
    __wrap__ZdlPv(local_2c);
  }
  if ((param_4 == 0) || (*(char *)(iVar3 + 0x43) != '\0')) {
    iVar14 = FUN_00381d66(param_3);
    if (iVar14 == 0) {
      local_2c = (undefined8 *)__wrap__Znwj(0x40);
      iVar14 = DAT_0037da7c;
      uVar8 = *(undefined8 *)(DAT_0037da7c + 0x37d870);
      uVar9 = *(undefined8 *)(DAT_0037da7c + 0x37d878);
      puVar7 = (undefined8 *)(DAT_0037da7c + 0x37d89d);
      uVar13 = *(undefined8 *)(DAT_0037da7c + 0x37d888);
      uVar10 = *(undefined8 *)(DAT_0037da7c + 0x37d890);
      uVar11 = *(undefined8 *)(DAT_0037da7c + 0x37d898);
      local_2c[2] = *(undefined8 *)(DAT_0037da7c + 0x37d880);
      local_2c[3] = uVar13;
      uVar13 = *puVar7;
      uVar12 = *(undefined8 *)(iVar14 + 0x37d8a5);
      local_2c[4] = uVar10;
      local_2c[5] = uVar11;
      *(undefined8 *)((int)local_2c + 0x2d) = uVar13;
      *(undefined8 *)((int)local_2c + 0x35) = uVar12;
      *local_2c = uVar8;
      local_2c[1] = uVar9;
      local_34[1] = 0x3d;
      *(undefined1 *)((int)local_2c + 0x3d) = 0;
      local_34[0] = 0x41;
      uVar2 = FUN_0037bf58(param_1,local_34);
      *(undefined1 *)(iVar3 + 0x3f) = uVar2;
      if ((local_34[0] & 1) != 0) {
        __wrap__ZdlPv(local_2c);
      }
      goto LAB_0037d8d2;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  *(undefined1 *)(iVar3 + 0x3f) = uVar2;
LAB_0037d8d2:
  local_2c = (undefined8 *)__wrap__Znwj(0x40);
  uVar8 = *(undefined8 *)(DAT_0037da80 + 0x37d8e2);
  uVar9 = *(undefined8 *)(DAT_0037da80 + 0x37d8ea);
  uVar10 = *(undefined8 *)(DAT_0037da80 + 0x37d902);
  uVar11 = *(undefined8 *)(DAT_0037da80 + 0x37d90a);
  uVar13 = *(undefined8 *)(DAT_0037da80 + 0x37d8fa);
  local_2c[2] = *(undefined8 *)(DAT_0037da80 + 0x37d8f2);
  local_2c[3] = uVar13;
  local_2c[4] = uVar10;
  local_2c[5] = uVar11;
  *(undefined4 *)(local_2c + 6) = 0x65746164;
  *local_2c = uVar8;
  local_2c[1] = uVar9;
  local_34[1] = 0x34;
  *(undefined1 *)((int)local_2c + 0x34) = 0;
  local_34[0] = 0x41;
  uVar2 = FUN_0037bf58(param_1,local_34);
  *(undefined1 *)(iVar3 + 0x37) = uVar2;
  if ((local_34[0] & 1) != 0) {
    __wrap__ZdlPv(local_2c);
  }
  local_2c = (undefined8 *)__wrap__Znwj(0x40);
  uVar8 = *(undefined8 *)(DAT_0037da84 + 0x37d946);
  uVar9 = *(undefined8 *)(DAT_0037da84 + 0x37d94e);
  uVar10 = *(undefined8 *)(DAT_0037da84 + 0x37d966);
  uVar11 = *(undefined8 *)(DAT_0037da84 + 0x37d96e);
  uVar13 = *(undefined8 *)(DAT_0037da84 + 0x37d95e);
  local_2c[2] = *(undefined8 *)(DAT_0037da84 + 0x37d956);
  local_2c[3] = uVar13;
  local_2c[4] = uVar10;
  local_2c[5] = uVar11;
  *(undefined4 *)((int)local_2c + 0x2f) = 0x64616572;
  *local_2c = uVar8;
  local_2c[1] = uVar9;
  local_34[1] = 0x33;
  *(undefined1 *)((int)local_2c + 0x33) = 0;
  local_34[0] = 0x41;
  uVar2 = FUN_0037bf58(param_1,local_34);
  *(undefined1 *)(iVar3 + 0x4c) = uVar2;
  if ((local_34[0] & 1) != 0) {
    __wrap__ZdlPv(local_2c);
  }
  local_2c = (undefined8 *)__wrap__Znwj(0x40);
  uVar8 = *(undefined8 *)(DAT_0037da88 + 0x37d9ac);
  uVar9 = *(undefined8 *)(DAT_0037da88 + 0x37d9b4);
  uVar10 = *(undefined8 *)(DAT_0037da88 + 0x37d9cc);
  uVar11 = *(undefined8 *)(DAT_0037da88 + 0x37d9d4);
  uVar13 = *(undefined8 *)(DAT_0037da88 + 0x37d9c4);
  local_2c[2] = *(undefined8 *)(DAT_0037da88 + 0x37d9bc);
  local_2c[3] = uVar13;
  local_2c[4] = uVar10;
  local_2c[5] = uVar11;
  *(undefined2 *)(local_2c + 6) = 0x7475;
  *local_2c = uVar8;
  local_2c[1] = uVar9;
  local_34[1] = 0x32;
  *(undefined1 *)((int)local_2c + 0x32) = 0;
  local_34[0] = 0x41;
  uVar2 = FUN_0037bf58(param_1,local_34);
  *(undefined1 *)(iVar3 + 0x35) = uVar2;
  if ((local_34[0] & 1) != 0) {
    __wrap__ZdlPv(local_2c);
  }
  if ((local_28 & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  return iVar3;
}

