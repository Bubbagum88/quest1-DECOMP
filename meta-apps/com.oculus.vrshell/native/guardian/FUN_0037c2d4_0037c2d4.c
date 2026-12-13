// libshell.so  0037c2d4  depth=0
// refs "oculus_systemshell:oculus_stationary_guardian_update"

uint * FUN_0037c2d4(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   int param_5)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  byte bVar7;
  void *pvVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined8 *puVar12;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  longlong lVar19;
  uint local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  
  uVar10 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  param_1[5] = uVar10;
  param_1[6] = uVar1;
  param_1[7] = uVar2;
  param_1[8] = 0;
  param_1[9] = uVar10;
  param_1[10] = uVar1;
  param_1[0xb] = uVar2;
  param_1[0xc] = 0;
  param_1[0xd] = uVar10;
  param_1[0xe] = uVar1;
  param_1[0xf] = uVar2;
  param_1[0x10] = 0;
  param_1[0x11] = uVar10;
  param_1[0x12] = uVar1;
  param_1[0x13] = uVar2;
  *param_1 = 0;
  param_1[1] = uVar10;
  param_1[2] = uVar1;
  param_1[3] = uVar2;
  *(undefined1 *)((int)param_1 + 0x62) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined4 *)((int)param_1 + 0x4b) = 0;
  *(uint *)((int)param_1 + 0x4f) = uVar10;
  *(uint *)((int)param_1 + 0x53) = uVar1;
  *(uint *)((int)param_1 + 0x57) = uVar2;
  pvVar8 = (void *)__wrap__Znwj(0x50);
  local_20 = 0x41;
  local_24 = 0x51;
  local_1c = pvVar8;
  memcpy(pvVar8,(void *)(DAT_0037c5dc + 0x37c32e),0x41);
  *(undefined1 *)((int)pvVar8 + 0x41) = 0;
  uVar6 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)(param_1 + 0x18) = uVar6;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  if (param_5 == 0) {
    bVar13 = false;
  }
  else {
    bVar13 = (char)param_1[0x18] == '\0';
  }
  uVar9 = FUN_0037bf08(param_2);
  FUN_0037e480(&local_24,uVar9);
  uVar10 = *param_1;
  *param_1 = local_24;
  local_24 = 0;
  if (uVar10 != 0) {
    __wrap__ZdlPv();
    uVar10 = local_24;
    local_24 = 0;
    if (uVar10 != 0) {
      __wrap__ZdlPv();
    }
  }
  uVar9 = FUN_0037bf28(param_2);
  FUN_0037e430(&local_24,uVar9);
  uVar10 = param_1[1];
  param_1[1] = local_24;
  local_24 = 0;
  if (uVar10 != 0) {
    __wrap__ZdlPv();
    uVar10 = local_24;
    local_24 = 0;
    if (uVar10 != 0) {
      __wrap__ZdlPv();
    }
  }
  uVar6 = FUN_0037be00(param_2);
  *(undefined1 *)((int)param_1 + 0x22) = uVar6;
  local_1c = (undefined4 *)__wrap__Znwj(0x30);
  uVar9 = *(undefined4 *)(DAT_0037c5e0 + 0x37c3d4);
  uVar3 = *(undefined4 *)(DAT_0037c5e0 + 0x37c3d8);
  uVar4 = *(undefined4 *)(DAT_0037c5e0 + 0x37c3dc);
  uVar5 = *(undefined4 *)(DAT_0037c5e0 + 0x37c3e0);
  uVar15 = *(undefined8 *)(DAT_0037c5e0 + 0x37c3ed);
  uVar16 = *(undefined8 *)(DAT_0037c5e0 + 0x37c3f5);
  uVar17 = *(undefined8 *)(DAT_0037c5e0 + 0x37c3ec);
  *(undefined8 *)(local_1c + 4) = *(undefined8 *)(DAT_0037c5e0 + 0x37c3e4);
  *(undefined8 *)(local_1c + 6) = uVar17;
  *(undefined8 *)((int)local_1c + 0x19) = uVar15;
  *(undefined8 *)((int)local_1c + 0x21) = uVar16;
  *local_1c = uVar9;
  local_1c[1] = uVar3;
  local_1c[2] = uVar4;
  local_1c[3] = uVar5;
  local_20 = 0x29;
  *(undefined1 *)((int)local_1c + 0x29) = 0;
  local_24 = 0x31;
  uVar6 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)(param_1 + 0xb) = uVar6;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
    uVar6 = (undefined1)param_1[0xb];
  }
  *(undefined1 *)((int)param_1 + 0x2d) = uVar6;
  local_1c = (undefined4 *)__wrap__Znwj(0x30);
  uVar9 = *(undefined4 *)(DAT_0037c5e4 + 0x37c436);
  uVar3 = *(undefined4 *)(DAT_0037c5e4 + 0x37c43a);
  uVar4 = *(undefined4 *)(DAT_0037c5e4 + 0x37c43e);
  uVar5 = *(undefined4 *)(DAT_0037c5e4 + 0x37c442);
  uVar15 = *(undefined8 *)(DAT_0037c5e4 + 0x37c44e);
  uVar16 = *(undefined8 *)(DAT_0037c5e4 + 0x37c456);
  *(undefined8 *)(local_1c + 4) = *(undefined8 *)(DAT_0037c5e4 + 0x37c446);
  *(undefined8 *)(local_1c + 6) = uVar15;
  *(undefined8 *)(local_1c + 8) = uVar16;
  *local_1c = uVar9;
  local_1c[1] = uVar3;
  local_1c[2] = uVar4;
  local_1c[3] = uVar5;
  local_20 = 0x28;
  *(undefined1 *)(local_1c + 10) = 0;
  local_24 = 0x31;
  uVar6 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x26) = uVar6;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  local_1c = (undefined4 *)__wrap__Znwj(0x40);
  uVar9 = *(undefined4 *)(DAT_0037c5e8 + 0x37c490);
  uVar3 = *(undefined4 *)(DAT_0037c5e8 + 0x37c494);
  uVar4 = *(undefined4 *)(DAT_0037c5e8 + 0x37c498);
  uVar5 = *(undefined4 *)(DAT_0037c5e8 + 0x37c49c);
  uVar15 = *(undefined8 *)(DAT_0037c5e8 + 0x37c4b0);
  uVar16 = *(undefined8 *)(DAT_0037c5e8 + 0x37c4b8);
  uVar17 = *(undefined8 *)(DAT_0037c5e8 + 0x37c4a8);
  *(undefined8 *)(local_1c + 4) = *(undefined8 *)(DAT_0037c5e8 + 0x37c4a0);
  *(undefined8 *)(local_1c + 6) = uVar17;
  *(undefined8 *)(local_1c + 8) = uVar15;
  *(undefined8 *)(local_1c + 10) = uVar16;
  *(undefined2 *)(local_1c + 0xc) = 0x7365;
  *local_1c = uVar9;
  local_1c[1] = uVar3;
  local_1c[2] = uVar4;
  local_1c[3] = uVar5;
  local_20 = 0x32;
  *(undefined1 *)((int)local_1c + 0x32) = 0;
  local_24 = 0x41;
  uVar6 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x27) = uVar6;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  uVar6 = FUN_0037bf00(param_2);
  *(undefined1 *)((int)param_1 + 0x41) = uVar6;
  local_1c = (undefined4 *)__wrap__Znwj(0x40);
  iVar11 = DAT_0037c5ec;
  uVar9 = *(undefined4 *)(DAT_0037c5ec + 0x37c4fa);
  uVar3 = *(undefined4 *)(DAT_0037c5ec + 0x37c4fe);
  uVar4 = *(undefined4 *)(DAT_0037c5ec + 0x37c502);
  uVar5 = *(undefined4 *)(DAT_0037c5ec + 0x37c506);
  puVar12 = (undefined8 *)(DAT_0037c5ec + 0x37c529);
  uVar17 = *(undefined8 *)(DAT_0037c5ec + 0x37c512);
  uVar15 = *(undefined8 *)(DAT_0037c5ec + 0x37c51a);
  uVar16 = *(undefined8 *)(DAT_0037c5ec + 0x37c522);
  *(undefined8 *)(local_1c + 4) = *(undefined8 *)(DAT_0037c5ec + 0x37c50a);
  *(undefined8 *)(local_1c + 6) = uVar17;
  uVar17 = *puVar12;
  uVar18 = *(undefined8 *)(iVar11 + 0x37c531);
  *(undefined8 *)(local_1c + 8) = uVar15;
  *(undefined8 *)(local_1c + 10) = uVar16;
  *(undefined8 *)((int)local_1c + 0x2f) = uVar17;
  *(undefined8 *)((int)local_1c + 0x37) = uVar18;
  *local_1c = uVar9;
  local_1c[1] = uVar3;
  local_1c[2] = uVar4;
  local_1c[3] = uVar5;
  local_20 = 0x3f;
  *(undefined1 *)((int)local_1c + 0x3f) = 0;
  local_24 = 0x41;
  uVar6 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x42) = uVar6;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  iVar11 = FUN_0037c16e(param_3);
  if (iVar11 == 0) {
    local_1c = (undefined4 *)__wrap__Znwj(0x40);
    iVar11 = DAT_0037c870;
    local_1c[0xc] = 0x79616c72;
    uVar9 = *(undefined4 *)(iVar11 + 0x37c604);
    uVar3 = *(undefined4 *)(iVar11 + 0x37c608);
    uVar4 = *(undefined4 *)(iVar11 + 0x37c60c);
    uVar5 = *(undefined4 *)(iVar11 + 0x37c610);
    uVar15 = *(undefined8 *)(iVar11 + 0x37c624);
    uVar16 = *(undefined8 *)(iVar11 + 0x37c62c);
    uVar17 = *(undefined8 *)(iVar11 + 0x37c61c);
    *(undefined8 *)(local_1c + 4) = *(undefined8 *)(iVar11 + 0x37c614);
    *(undefined8 *)(local_1c + 6) = uVar17;
    *(undefined8 *)(local_1c + 8) = uVar15;
    *(undefined8 *)(local_1c + 10) = uVar16;
    *local_1c = uVar9;
    local_1c[1] = uVar3;
    local_1c[2] = uVar4;
    local_1c[3] = uVar5;
    local_20 = 0x34;
    *(undefined1 *)(local_1c + 0xd) = 0;
    local_24 = 0x41;
    uVar6 = FUN_0037bf58(param_2,&local_24);
    *(undefined1 *)((int)param_1 + 0x43) = uVar6;
    if ((local_24 & 1) != 0) {
      __wrap__ZdlPv(local_1c);
    }
  }
  else {
    *(undefined1 *)((int)param_1 + 0x43) = 1;
  }
  if (bVar13 == false) {
    *(undefined1 *)(param_1 + 0x11) = 1;
  }
  else {
    local_1c = (undefined4 *)__wrap__Znwj(0x40);
    iVar11 = DAT_0037c5f0;
    uVar9 = *(undefined4 *)(DAT_0037c5f0 + 0x37c580);
    uVar3 = *(undefined4 *)(DAT_0037c5f0 + 0x37c584);
    uVar4 = *(undefined4 *)(DAT_0037c5f0 + 0x37c588);
    uVar5 = *(undefined4 *)(DAT_0037c5f0 + 0x37c58c);
    puVar12 = (undefined8 *)(DAT_0037c5f0 + 0x37c5af);
    uVar17 = *(undefined8 *)(DAT_0037c5f0 + 0x37c598);
    uVar15 = *(undefined8 *)(DAT_0037c5f0 + 0x37c5a0);
    uVar16 = *(undefined8 *)(DAT_0037c5f0 + 0x37c5a8);
    *(undefined8 *)(local_1c + 4) = *(undefined8 *)(DAT_0037c5f0 + 0x37c590);
    *(undefined8 *)(local_1c + 6) = uVar17;
    uVar17 = *puVar12;
    uVar18 = *(undefined8 *)(iVar11 + 0x37c5b7);
    *(undefined8 *)(local_1c + 8) = uVar15;
    *(undefined8 *)(local_1c + 10) = uVar16;
    *(undefined8 *)((int)local_1c + 0x2f) = uVar17;
    *(undefined8 *)((int)local_1c + 0x37) = uVar18;
    *local_1c = uVar9;
    local_1c[1] = uVar3;
    local_1c[2] = uVar4;
    local_1c[3] = uVar5;
    local_20 = 0x3f;
    *(undefined1 *)((int)local_1c + 0x3f) = 0;
    local_24 = 0x41;
    uVar6 = FUN_0037bf58(param_2,&local_24);
    *(undefined1 *)(param_1 + 0x11) = uVar6;
    if ((local_24 & 1) != 0) {
      __wrap__ZdlPv(local_1c);
    }
  }
  local_1c = (undefined4 *)__wrap__Znwj(0x40);
  iVar11 = DAT_0037c874;
  uVar9 = *(undefined4 *)(DAT_0037c874 + 0x37c66a);
  uVar3 = *(undefined4 *)(DAT_0037c874 + 0x37c66e);
  uVar4 = *(undefined4 *)(DAT_0037c874 + 0x37c672);
  uVar5 = *(undefined4 *)(DAT_0037c874 + 0x37c676);
  puVar12 = (undefined8 *)(DAT_0037c874 + 0x37c694);
  uVar17 = *(undefined8 *)(DAT_0037c874 + 0x37c682);
  uVar15 = *(undefined8 *)(DAT_0037c874 + 0x37c68a);
  uVar16 = *(undefined8 *)(DAT_0037c874 + 0x37c692);
  *(undefined8 *)(local_1c + 4) = *(undefined8 *)(DAT_0037c874 + 0x37c67a);
  *(undefined8 *)(local_1c + 6) = uVar17;
  uVar17 = *puVar12;
  uVar18 = *(undefined8 *)(iVar11 + 0x37c69c);
  *(undefined8 *)(local_1c + 8) = uVar15;
  *(undefined8 *)(local_1c + 10) = uVar16;
  *(undefined8 *)((int)local_1c + 0x2a) = uVar17;
  *(undefined8 *)((int)local_1c + 0x32) = uVar18;
  *local_1c = uVar9;
  local_1c[1] = uVar3;
  local_1c[2] = uVar4;
  local_1c[3] = uVar5;
  local_20 = 0x3a;
  *(undefined1 *)((int)local_1c + 0x3a) = 0;
  local_24 = 0x41;
  uVar6 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x45) = uVar6;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  local_1c = (undefined4 *)__wrap__Znwj(0x40);
  iVar11 = DAT_0037c878;
  uVar9 = *(undefined4 *)(DAT_0037c878 + 0x37c6d4);
  uVar3 = *(undefined4 *)(DAT_0037c878 + 0x37c6d8);
  uVar4 = *(undefined4 *)(DAT_0037c878 + 0x37c6dc);
  uVar5 = *(undefined4 *)(DAT_0037c878 + 0x37c6e0);
  puVar12 = (undefined8 *)(DAT_0037c878 + 0x37c702);
  uVar17 = *(undefined8 *)(DAT_0037c878 + 0x37c6ec);
  uVar15 = *(undefined8 *)(DAT_0037c878 + 0x37c6f4);
  uVar16 = *(undefined8 *)(DAT_0037c878 + 0x37c6fc);
  *(undefined8 *)(local_1c + 4) = *(undefined8 *)(DAT_0037c878 + 0x37c6e4);
  *(undefined8 *)(local_1c + 6) = uVar17;
  uVar17 = *puVar12;
  uVar18 = *(undefined8 *)(iVar11 + 0x37c70a);
  *(undefined8 *)(local_1c + 8) = uVar15;
  *(undefined8 *)(local_1c + 10) = uVar16;
  *(undefined8 *)((int)local_1c + 0x2e) = uVar17;
  *(undefined8 *)((int)local_1c + 0x36) = uVar18;
  *local_1c = uVar9;
  local_1c[1] = uVar3;
  local_1c[2] = uVar4;
  local_1c[3] = uVar5;
  local_20 = 0x3e;
  *(undefined1 *)((int)local_1c + 0x3e) = 0;
  local_24 = 0x41;
  uVar6 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x62) = uVar6;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  *(undefined1 *)((int)param_1 + 0x46) = *(undefined1 *)((int)param_1 + 0x43);
  local_1c = (undefined4 *)__wrap__Znwj(0x40);
  iVar11 = DAT_0037c87c;
  uVar9 = *(undefined4 *)(DAT_0037c87c + 0x37c746);
  uVar3 = *(undefined4 *)(DAT_0037c87c + 0x37c74a);
  uVar4 = *(undefined4 *)(DAT_0037c87c + 0x37c74e);
  uVar5 = *(undefined4 *)(DAT_0037c87c + 0x37c752);
  puVar12 = (undefined8 *)(DAT_0037c87c + 0x37c770);
  uVar17 = *(undefined8 *)(DAT_0037c87c + 0x37c75e);
  uVar15 = *(undefined8 *)(DAT_0037c87c + 0x37c766);
  uVar16 = *(undefined8 *)(DAT_0037c87c + 0x37c76e);
  *(undefined8 *)(local_1c + 4) = *(undefined8 *)(DAT_0037c87c + 0x37c756);
  *(undefined8 *)(local_1c + 6) = uVar17;
  uVar17 = *puVar12;
  uVar18 = *(undefined8 *)(iVar11 + 0x37c778);
  *(undefined8 *)(local_1c + 8) = uVar15;
  *(undefined8 *)(local_1c + 10) = uVar16;
  *(undefined8 *)((int)local_1c + 0x2a) = uVar17;
  *(undefined8 *)((int)local_1c + 0x32) = uVar18;
  *local_1c = uVar9;
  local_1c[1] = uVar3;
  local_1c[2] = uVar4;
  local_1c[3] = uVar5;
  local_20 = 0x3a;
  *(undefined1 *)((int)local_1c + 0x3a) = 0;
  local_24 = 0x41;
  uVar6 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x25) = uVar6;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  local_1c = (undefined4 *)__wrap__Znwj(0x40);
  uVar9 = *(undefined4 *)(DAT_0037c880 + 0x37c7b0);
  uVar3 = *(undefined4 *)(DAT_0037c880 + 0x37c7b4);
  uVar4 = *(undefined4 *)(DAT_0037c880 + 0x37c7b8);
  uVar5 = *(undefined4 *)(DAT_0037c880 + 0x37c7bc);
  puVar12 = (undefined8 *)(DAT_0037c880 + 0x37c7de);
  uVar15 = *(undefined8 *)(DAT_0037c880 + 0x37c7c8);
  uVar16 = *(undefined8 *)(DAT_0037c880 + 0x37c7d0);
  uVar17 = *(undefined8 *)(DAT_0037c880 + 0x37c7d8);
  *(undefined8 *)(local_1c + 4) = *(undefined8 *)(DAT_0037c880 + 0x37c7c0);
  *(undefined8 *)(local_1c + 6) = uVar15;
  uVar15 = *puVar12;
  *(undefined8 *)(local_1c + 8) = uVar16;
  *(undefined8 *)(local_1c + 10) = uVar17;
  *(undefined8 *)((int)local_1c + 0x2e) = uVar15;
  *local_1c = uVar9;
  local_1c[1] = uVar3;
  local_1c[2] = uVar4;
  local_1c[3] = uVar5;
  local_20 = 0x36;
  *(undefined1 *)((int)local_1c + 0x36) = 0;
  local_24 = 0x41;
  uVar6 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)(param_1 + 9) = uVar6;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  local_1c = (undefined4 *)__wrap__Znwj(0x30);
  uVar9 = *(undefined4 *)(DAT_0037c884 + 0x37c81a);
  uVar3 = *(undefined4 *)(DAT_0037c884 + 0x37c81e);
  uVar4 = *(undefined4 *)(DAT_0037c884 + 0x37c822);
  uVar5 = *(undefined4 *)(DAT_0037c884 + 0x37c826);
  uVar15 = *(undefined8 *)(DAT_0037c884 + 0x37c835);
  uVar16 = *(undefined8 *)(DAT_0037c884 + 0x37c83d);
  uVar17 = *(undefined8 *)(DAT_0037c884 + 0x37c832);
  *(undefined8 *)(local_1c + 4) = *(undefined8 *)(DAT_0037c884 + 0x37c82a);
  *(undefined8 *)(local_1c + 6) = uVar17;
  *(undefined8 *)((int)local_1c + 0x1b) = uVar15;
  *(undefined8 *)((int)local_1c + 0x23) = uVar16;
  *local_1c = uVar9;
  local_1c[1] = uVar3;
  local_1c[2] = uVar4;
  local_1c[3] = uVar5;
  local_20 = 0x2b;
  *(undefined1 *)((int)local_1c + 0x2b) = 0;
  local_24 = 0x31;
  uVar6 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x36) = uVar6;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  iVar11 = FUN_0037be00(param_2);
  if (iVar11 == 0) {
    uVar6 = 0;
    if ((char)param_1[0xb] != '\0') {
      uVar6 = 1;
    }
  }
  else {
    uVar6 = 1;
  }
  *(undefined1 *)(param_1 + 8) = uVar6;
  uVar10 = FUN_0037be00(param_2);
  bVar14 = uVar10 == 0;
  if (bVar14) {
    uVar10 = (uint)(byte)param_1[0xb];
  }
  if ((bVar14 && uVar10 == 0) && (iVar11 = FUN_003888e4(), iVar11 != 0)) {
    local_1c = (undefined4 *)__wrap__Znwj(0x30);
    uVar9 = *(undefined4 *)(DAT_0037d230 + 0x37d08e);
    uVar3 = *(undefined4 *)(DAT_0037d230 + 0x37d092);
    uVar4 = *(undefined4 *)(DAT_0037d230 + 0x37d096);
    uVar5 = *(undefined4 *)(DAT_0037d230 + 0x37d09a);
    uVar15 = *(undefined8 *)(DAT_0037d230 + 0x37d0aa);
    uVar16 = *(undefined8 *)(DAT_0037d230 + 0x37d0b2);
    uVar17 = *(undefined8 *)(DAT_0037d230 + 0x37d0a6);
    *(undefined8 *)(local_1c + 4) = *(undefined8 *)(DAT_0037d230 + 0x37d09e);
    *(undefined8 *)(local_1c + 6) = uVar17;
    *(undefined8 *)(local_1c + 7) = uVar15;
    *(undefined8 *)(local_1c + 9) = uVar16;
    *local_1c = uVar9;
    local_1c[1] = uVar3;
    local_1c[2] = uVar4;
    local_1c[3] = uVar5;
    local_20 = 0x2c;
    *(undefined1 *)(local_1c + 0xb) = 0;
    local_24 = 0x31;
    iVar11 = FUN_0037bf58(param_2,&local_24);
    if (iVar11 == 0) {
      local_28 = (undefined4 *)__wrap__Znwj(0x40);
      uVar9 = *(undefined4 *)(DAT_0037d234 + 0x37d0e0);
      uVar3 = *(undefined4 *)(DAT_0037d234 + 0x37d0e4);
      uVar4 = *(undefined4 *)(DAT_0037d234 + 0x37d0e8);
      uVar5 = *(undefined4 *)(DAT_0037d234 + 0x37d0ec);
      uVar15 = *(undefined8 *)(DAT_0037d234 + 0x37d100);
      uVar16 = *(undefined8 *)(DAT_0037d234 + 0x37d108);
      uVar17 = *(undefined8 *)(DAT_0037d234 + 0x37d0f8);
      *(undefined8 *)(local_28 + 4) = *(undefined8 *)(DAT_0037d234 + 0x37d0f0);
      *(undefined8 *)(local_28 + 6) = uVar17;
      *(undefined8 *)(local_28 + 8) = uVar15;
      *(undefined8 *)(local_28 + 10) = uVar16;
      *local_28 = uVar9;
      local_28[1] = uVar3;
      local_28[2] = uVar4;
      local_28[3] = uVar5;
      *(undefined2 *)(local_28 + 0xc) = 0x65;
      local_2c = 0x31;
      local_30 = 0x41;
      uVar6 = FUN_0037bf58(param_2,&local_30);
      *(undefined1 *)((int)param_1 + 0x21) = uVar6;
      if ((local_30 & 1) != 0) {
        __wrap__ZdlPv(local_28);
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x21) = 1;
    }
    if ((local_24 & 1) != 0) {
      __wrap__ZdlPv(local_1c);
    }
  }
  else {
    *(undefined1 *)((int)param_1 + 0x21) = 1;
  }
  local_1c = (undefined4 *)__wrap__Znwj(0x40);
  uVar9 = *(undefined4 *)(DAT_0037ca5c + 0x37c8c0);
  uVar3 = *(undefined4 *)(DAT_0037ca5c + 0x37c8c4);
  uVar4 = *(undefined4 *)(DAT_0037ca5c + 0x37c8c8);
  uVar5 = *(undefined4 *)(DAT_0037ca5c + 0x37c8cc);
  uVar15 = *(undefined8 *)(DAT_0037ca5c + 0x37c8e0);
  uVar16 = *(undefined8 *)(DAT_0037ca5c + 0x37c8e8);
  uVar17 = *(undefined8 *)(DAT_0037ca5c + 0x37c8d8);
  *(undefined8 *)(local_1c + 4) = *(undefined8 *)(DAT_0037ca5c + 0x37c8d0);
  *(undefined8 *)(local_1c + 6) = uVar17;
  *(undefined8 *)(local_1c + 8) = uVar15;
  *(undefined8 *)(local_1c + 10) = uVar16;
  *(undefined2 *)(local_1c + 0xc) = 0x6465;
  *local_1c = uVar9;
  local_1c[1] = uVar3;
  local_1c[2] = uVar4;
  local_1c[3] = uVar5;
  local_20 = 0x32;
  *(undefined1 *)((int)local_1c + 0x32) = 0;
  local_24 = 0x41;
  uVar6 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)(param_1 + 0xf) = uVar6;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  *(char *)((int)param_1 + 0x3d) = (char)param_1[0xb];
  local_1c = (undefined4 *)__wrap__Znwj(0x30);
  uVar9 = *(undefined4 *)(DAT_0037ca60 + 0x37c928);
  uVar3 = *(undefined4 *)(DAT_0037ca60 + 0x37c92c);
  uVar4 = *(undefined4 *)(DAT_0037ca60 + 0x37c930);
  uVar5 = *(undefined4 *)(DAT_0037ca60 + 0x37c934);
  uVar15 = *(undefined8 *)(DAT_0037ca60 + 0x37c946);
  uVar16 = *(undefined8 *)(DAT_0037ca60 + 0x37c94e);
  uVar17 = *(undefined8 *)(DAT_0037ca60 + 0x37c940);
  *(undefined8 *)(local_1c + 4) = *(undefined8 *)(DAT_0037ca60 + 0x37c938);
  *(undefined8 *)(local_1c + 6) = uVar17;
  *(undefined8 *)((int)local_1c + 0x1e) = uVar15;
  *(undefined8 *)((int)local_1c + 0x26) = uVar16;
  *local_1c = uVar9;
  local_1c[1] = uVar3;
  local_1c[2] = uVar4;
  local_1c[3] = uVar5;
  local_20 = 0x2e;
  *(undefined1 *)((int)local_1c + 0x2e) = 0;
  local_24 = 0x31;
  uVar6 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x3e) = uVar6;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  FUN_0037d248(param_1,param_2);
  local_1c = (undefined4 *)__wrap__Znwj(0x40);
  uVar9 = *(undefined4 *)(DAT_0037ca64 + 0x37c98a);
  uVar3 = *(undefined4 *)(DAT_0037ca64 + 0x37c98e);
  uVar4 = *(undefined4 *)(DAT_0037ca64 + 0x37c992);
  uVar5 = *(undefined4 *)(DAT_0037ca64 + 0x37c996);
  uVar15 = *(undefined8 *)(DAT_0037ca64 + 0x37c9aa);
  uVar16 = *(undefined8 *)(DAT_0037ca64 + 0x37c9b2);
  uVar17 = *(undefined8 *)(DAT_0037ca64 + 0x37c9a2);
  *(undefined8 *)(local_1c + 4) = *(undefined8 *)(DAT_0037ca64 + 0x37c99a);
  *(undefined8 *)(local_1c + 6) = uVar17;
  *(undefined8 *)(local_1c + 8) = uVar15;
  *(undefined8 *)(local_1c + 10) = uVar16;
  local_1c[0xc] = 0x65746164;
  *local_1c = uVar9;
  local_1c[1] = uVar3;
  local_1c[2] = uVar4;
  local_1c[3] = uVar5;
  local_20 = 0x34;
  *(undefined1 *)(local_1c + 0xd) = 0;
  local_24 = 0x41;
  uVar6 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x37) = uVar6;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  local_1c = (undefined4 *)__wrap__Znwj(0x40);
  iVar11 = DAT_0037ca68;
  uVar9 = *(undefined4 *)(DAT_0037ca68 + 0x37c9ee);
  uVar3 = *(undefined4 *)(DAT_0037ca68 + 0x37c9f2);
  uVar4 = *(undefined4 *)(DAT_0037ca68 + 0x37c9f6);
  uVar5 = *(undefined4 *)(DAT_0037ca68 + 0x37c9fa);
  puVar12 = (undefined8 *)(DAT_0037ca68 + 0x37ca1a);
  uVar17 = *(undefined8 *)(DAT_0037ca68 + 0x37ca06);
  uVar15 = *(undefined8 *)(DAT_0037ca68 + 0x37ca0e);
  uVar16 = *(undefined8 *)(DAT_0037ca68 + 0x37ca16);
  *(undefined8 *)(local_1c + 4) = *(undefined8 *)(DAT_0037ca68 + 0x37c9fe);
  *(undefined8 *)(local_1c + 6) = uVar17;
  uVar17 = *puVar12;
  uVar18 = *(undefined8 *)(iVar11 + 0x37ca22);
  *(undefined8 *)(local_1c + 8) = uVar15;
  *(undefined8 *)(local_1c + 10) = uVar16;
  *(undefined8 *)(local_1c + 0xb) = uVar17;
  *(undefined8 *)(local_1c + 0xd) = uVar18;
  *local_1c = uVar9;
  local_1c[1] = uVar3;
  local_1c[2] = uVar4;
  local_1c[3] = uVar5;
  local_20 = 0x3c;
  *(undefined1 *)(local_1c + 0xf) = 0;
  local_24 = 0x41;
  uVar6 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x2b) = uVar6;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  if (bVar13 == false) {
    local_1c = (undefined4 *)__wrap__Znwj(0x40);
    iVar11 = DAT_0037cd8c;
    uVar9 = *(undefined4 *)(DAT_0037cd8c + 0x37ca7c);
    uVar3 = *(undefined4 *)(DAT_0037cd8c + 0x37ca80);
    uVar4 = *(undefined4 *)(DAT_0037cd8c + 0x37ca84);
    uVar5 = *(undefined4 *)(DAT_0037cd8c + 0x37ca88);
    puVar12 = (undefined8 *)(DAT_0037cd8c + 0x37caaa);
    uVar17 = *(undefined8 *)(DAT_0037cd8c + 0x37ca94);
    uVar15 = *(undefined8 *)(DAT_0037cd8c + 0x37ca9c);
    uVar16 = *(undefined8 *)(DAT_0037cd8c + 0x37caa4);
    *(undefined8 *)(local_1c + 4) = *(undefined8 *)(DAT_0037cd8c + 0x37ca8c);
    *(undefined8 *)(local_1c + 6) = uVar17;
    uVar17 = *puVar12;
    uVar18 = *(undefined8 *)(iVar11 + 0x37cab2);
    *(undefined8 *)(local_1c + 8) = uVar15;
    *(undefined8 *)(local_1c + 10) = uVar16;
    *(undefined8 *)((int)local_1c + 0x2e) = uVar17;
    *(undefined8 *)((int)local_1c + 0x36) = uVar18;
    *local_1c = uVar9;
    local_1c[1] = uVar3;
    local_1c[2] = uVar4;
    local_1c[3] = uVar5;
    local_20 = 0x3e;
    *(undefined1 *)((int)local_1c + 0x3e) = 0;
    local_24 = 0x41;
    bVar7 = FUN_0037bf58(param_2,&local_24);
    *(byte *)((int)param_1 + 0x47) = bVar7 ^ 1;
    if ((local_24 & 1) != 0) {
      __wrap__ZdlPv(local_1c);
    }
    bVar14 = true;
  }
  else {
    *(undefined1 *)((int)param_1 + 0x47) = 0;
    bVar14 = *(char *)((int)param_1 + 0x43) != '\0';
  }
  *(bool *)(param_1 + 0x12) = bVar14;
  local_1c = (undefined4 *)__wrap__Znwj(0x30);
  uVar9 = *(undefined4 *)(DAT_0037cd90 + 0x37caf0);
  uVar3 = *(undefined4 *)(DAT_0037cd90 + 0x37caf4);
  uVar4 = *(undefined4 *)(DAT_0037cd90 + 0x37caf8);
  uVar5 = *(undefined4 *)(DAT_0037cd90 + 0x37cafc);
  uVar15 = *(undefined8 *)(DAT_0037cd90 + 0x37cb08);
  uVar16 = *(undefined8 *)(DAT_0037cd90 + 0x37cb0e);
  *(undefined8 *)(local_1c + 4) = *(undefined8 *)(DAT_0037cd90 + 0x37cb00);
  *(undefined8 *)(local_1c + 6) = uVar15;
  *(undefined8 *)((int)local_1c + 0x1e) = uVar16;
  *local_1c = uVar9;
  local_1c[1] = uVar3;
  local_1c[2] = uVar4;
  local_1c[3] = uVar5;
  local_20 = 0x26;
  *(undefined1 *)((int)local_1c + 0x26) = 0;
  local_24 = 0x31;
  uVar6 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x49) = uVar6;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  local_1c = (undefined4 *)__wrap__Znwj(0x40);
  uVar9 = *(undefined4 *)(DAT_0037cd94 + 0x37cb4a);
  uVar3 = *(undefined4 *)(DAT_0037cd94 + 0x37cb4e);
  uVar4 = *(undefined4 *)(DAT_0037cd94 + 0x37cb52);
  uVar5 = *(undefined4 *)(DAT_0037cd94 + 0x37cb56);
  puVar12 = (undefined8 *)(DAT_0037cd94 + 0x37cb78);
  uVar15 = *(undefined8 *)(DAT_0037cd94 + 0x37cb62);
  uVar16 = *(undefined8 *)(DAT_0037cd94 + 0x37cb6a);
  uVar17 = *(undefined8 *)(DAT_0037cd94 + 0x37cb72);
  *(undefined8 *)(local_1c + 4) = *(undefined8 *)(DAT_0037cd94 + 0x37cb5a);
  *(undefined8 *)(local_1c + 6) = uVar15;
  uVar15 = *puVar12;
  *(undefined8 *)(local_1c + 8) = uVar16;
  *(undefined8 *)(local_1c + 10) = uVar17;
  *(undefined8 *)((int)local_1c + 0x2e) = uVar15;
  *local_1c = uVar9;
  local_1c[1] = uVar3;
  local_1c[2] = uVar4;
  local_1c[3] = uVar5;
  local_20 = 0x36;
  *(undefined1 *)((int)local_1c + 0x36) = 0;
  local_24 = 0x41;
  uVar6 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x4b) = uVar6;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  local_1c = (undefined4 *)__wrap__Znwj(0x40);
  iVar11 = DAT_0037cd98;
  uVar9 = *(undefined4 *)(DAT_0037cd98 + 0x37cbb4);
  uVar3 = *(undefined4 *)(DAT_0037cd98 + 0x37cbb8);
  uVar4 = *(undefined4 *)(DAT_0037cd98 + 0x37cbbc);
  uVar5 = *(undefined4 *)(DAT_0037cd98 + 0x37cbc0);
  puVar12 = (undefined8 *)(DAT_0037cd98 + 0x37cbdf);
  uVar17 = *(undefined8 *)(DAT_0037cd98 + 0x37cbcc);
  uVar15 = *(undefined8 *)(DAT_0037cd98 + 0x37cbd4);
  uVar16 = *(undefined8 *)(DAT_0037cd98 + 0x37cbdc);
  *(undefined8 *)(local_1c + 4) = *(undefined8 *)(DAT_0037cd98 + 0x37cbc4);
  *(undefined8 *)(local_1c + 6) = uVar17;
  uVar17 = *puVar12;
  uVar18 = *(undefined8 *)(iVar11 + 0x37cbe7);
  *(undefined8 *)(local_1c + 8) = uVar15;
  *(undefined8 *)(local_1c + 10) = uVar16;
  *(undefined8 *)((int)local_1c + 0x2b) = uVar17;
  *(undefined8 *)((int)local_1c + 0x33) = uVar18;
  *local_1c = uVar9;
  local_1c[1] = uVar3;
  local_1c[2] = uVar4;
  local_1c[3] = uVar5;
  local_20 = 0x3b;
  *(undefined1 *)((int)local_1c + 0x3b) = 0;
  local_24 = 0x41;
  uVar6 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x4d) = uVar6;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  *(char *)((int)param_1 + 0x4e) = (char)param_1[0xb];
  local_1c = (undefined4 *)__wrap__Znwj(0x40);
  iVar11 = DAT_0037cd9c;
  local_1c[0xc] = 0x79616c72;
  uVar9 = *(undefined4 *)(iVar11 + 0x37cc26);
  uVar3 = *(undefined4 *)(iVar11 + 0x37cc2a);
  uVar4 = *(undefined4 *)(iVar11 + 0x37cc2e);
  uVar5 = *(undefined4 *)(iVar11 + 0x37cc32);
  uVar15 = *(undefined8 *)(iVar11 + 0x37cc46);
  uVar16 = *(undefined8 *)(iVar11 + 0x37cc4e);
  uVar17 = *(undefined8 *)(iVar11 + 0x37cc3e);
  *(undefined8 *)(local_1c + 4) = *(undefined8 *)(iVar11 + 0x37cc36);
  *(undefined8 *)(local_1c + 6) = uVar17;
  *(undefined8 *)(local_1c + 8) = uVar15;
  *(undefined8 *)(local_1c + 10) = uVar16;
  *local_1c = uVar9;
  local_1c[1] = uVar3;
  local_1c[2] = uVar4;
  local_1c[3] = uVar5;
  local_20 = 0x34;
  *(undefined1 *)(local_1c + 0xd) = 0;
  local_24 = 0x41;
  uVar6 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x4f) = uVar6;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  local_1c = (undefined4 *)__wrap__Znwj(0x40);
  iVar11 = DAT_0037cda0;
  uVar9 = *(undefined4 *)(DAT_0037cda0 + 0x37cc82);
  uVar3 = *(undefined4 *)(DAT_0037cda0 + 0x37cc86);
  uVar4 = *(undefined4 *)(DAT_0037cda0 + 0x37cc8a);
  uVar5 = *(undefined4 *)(DAT_0037cda0 + 0x37cc8e);
  puVar12 = (undefined8 *)(DAT_0037cda0 + 0x37ccae);
  uVar17 = *(undefined8 *)(DAT_0037cda0 + 0x37cc9a);
  uVar15 = *(undefined8 *)(DAT_0037cda0 + 0x37cca2);
  uVar16 = *(undefined8 *)(DAT_0037cda0 + 0x37ccaa);
  *(undefined8 *)(local_1c + 4) = *(undefined8 *)(DAT_0037cda0 + 0x37cc92);
  *(undefined8 *)(local_1c + 6) = uVar17;
  uVar17 = *puVar12;
  uVar18 = *(undefined8 *)(iVar11 + 0x37ccb6);
  *(undefined8 *)(local_1c + 8) = uVar15;
  *(undefined8 *)(local_1c + 10) = uVar16;
  *(undefined8 *)(local_1c + 0xb) = uVar17;
  *(undefined8 *)(local_1c + 0xd) = uVar18;
  *local_1c = uVar9;
  local_1c[1] = uVar3;
  local_1c[2] = uVar4;
  local_1c[3] = uVar5;
  local_20 = 0x3c;
  *(undefined1 *)(local_1c + 0xf) = 0;
  local_24 = 0x41;
  uVar6 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)(param_1 + 0x14) = uVar6;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  pvVar8 = (void *)__wrap__Znwj(0x60);
  local_20 = 0x54;
  local_24 = 0x61;
  local_1c = pvVar8;
  memcpy(pvVar8,(void *)(DAT_0037cda4 + 0x37ccf2),0x54);
  *(undefined1 *)((int)pvVar8 + 0x54) = 0;
  lVar19 = FUN_0037bfec(param_2,&local_24);
  *(bool *)(param_1 + 0xe) = lVar19 == 0;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  local_1c = (undefined4 *)__wrap__Znwj(0x40);
  uVar9 = *(undefined4 *)(DAT_0037cda8 + 0x37cd32);
  uVar3 = *(undefined4 *)(DAT_0037cda8 + 0x37cd36);
  uVar4 = *(undefined4 *)(DAT_0037cda8 + 0x37cd3a);
  uVar5 = *(undefined4 *)(DAT_0037cda8 + 0x37cd3e);
  uVar15 = *(undefined8 *)(DAT_0037cda8 + 0x37cd52);
  uVar16 = *(undefined8 *)(DAT_0037cda8 + 0x37cd5a);
  uVar17 = *(undefined8 *)(DAT_0037cda8 + 0x37cd4a);
  *(undefined8 *)(local_1c + 4) = *(undefined8 *)(DAT_0037cda8 + 0x37cd42);
  *(undefined8 *)(local_1c + 6) = uVar17;
  *(undefined8 *)(local_1c + 8) = uVar15;
  *(undefined8 *)(local_1c + 10) = uVar16;
  *local_1c = uVar9;
  local_1c[1] = uVar3;
  local_1c[2] = uVar4;
  local_1c[3] = uVar5;
  *(undefined2 *)(local_1c + 0xc) = 0x70;
  local_20 = 0x31;
  local_24 = 0x41;
  uVar6 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x51) = uVar6;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  iVar11 = FUN_00295fdc(param_2);
  if (iVar11 == 0) {
    uVar6 = FUN_0037a5b8(param_2);
  }
  else {
    uVar6 = 1;
  }
  *(byte *)((int)param_1 + 0x53) = bVar13 ^ 1;
  *(undefined1 *)((int)param_1 + 0x52) = uVar6;
  local_1c = (undefined4 *)__wrap__Znwj(0x40);
  uVar9 = *(undefined4 *)(DAT_0037d180 + 0x37cdce);
  uVar3 = *(undefined4 *)(DAT_0037d180 + 0x37cdd2);
  uVar4 = *(undefined4 *)(DAT_0037d180 + 0x37cdd6);
  uVar5 = *(undefined4 *)(DAT_0037d180 + 0x37cdda);
  puVar12 = (undefined8 *)(DAT_0037d180 + 0x37cdfb);
  uVar15 = *(undefined8 *)(DAT_0037d180 + 0x37cde6);
  uVar16 = *(undefined8 *)(DAT_0037d180 + 0x37cdee);
  uVar17 = *(undefined8 *)(DAT_0037d180 + 0x37cdf6);
  *(undefined8 *)(local_1c + 4) = *(undefined8 *)(DAT_0037d180 + 0x37cdde);
  *(undefined8 *)(local_1c + 6) = uVar15;
  uVar15 = *puVar12;
  *(undefined8 *)(local_1c + 8) = uVar16;
  *(undefined8 *)(local_1c + 10) = uVar17;
  *(undefined8 *)((int)local_1c + 0x2d) = uVar15;
  *local_1c = uVar9;
  local_1c[1] = uVar3;
  local_1c[2] = uVar4;
  local_1c[3] = uVar5;
  local_20 = 0x35;
  *(undefined1 *)((int)local_1c + 0x35) = 0;
  local_24 = 0x41;
  uVar6 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x55) = uVar6;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  local_1c = (undefined4 *)__wrap__Znwj(0x40);
  uVar9 = *(undefined4 *)(DAT_0037d184 + 0x37ce38);
  uVar3 = *(undefined4 *)(DAT_0037d184 + 0x37ce3c);
  uVar4 = *(undefined4 *)(DAT_0037d184 + 0x37ce40);
  uVar5 = *(undefined4 *)(DAT_0037d184 + 0x37ce44);
  uVar15 = *(undefined8 *)(DAT_0037d184 + 0x37ce58);
  uVar16 = *(undefined8 *)(DAT_0037d184 + 0x37ce60);
  uVar17 = *(undefined8 *)(DAT_0037d184 + 0x37ce50);
  *(undefined8 *)(local_1c + 4) = *(undefined8 *)(DAT_0037d184 + 0x37ce48);
  *(undefined8 *)(local_1c + 6) = uVar17;
  *(undefined8 *)(local_1c + 8) = uVar15;
  *(undefined8 *)(local_1c + 10) = uVar16;
  *(undefined4 *)((int)local_1c + 0x2f) = 0x736c656e;
  *local_1c = uVar9;
  local_1c[1] = uVar3;
  local_1c[2] = uVar4;
  local_1c[3] = uVar5;
  local_20 = 0x33;
  *(undefined1 *)((int)local_1c + 0x33) = 0;
  local_24 = 0x41;
  uVar6 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x56) = uVar6;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  local_1c = (undefined4 *)__wrap__Znwj(0x30);
  uVar9 = *(undefined4 *)(DAT_0037d188 + 0x37ce9e);
  uVar3 = *(undefined4 *)(DAT_0037d188 + 0x37cea2);
  uVar4 = *(undefined4 *)(DAT_0037d188 + 0x37cea6);
  uVar5 = *(undefined4 *)(DAT_0037d188 + 0x37ceaa);
  uVar15 = *(undefined8 *)(DAT_0037d188 + 0x37cebc);
  uVar16 = *(undefined8 *)(DAT_0037d188 + 0x37cec4);
  uVar17 = *(undefined8 *)(DAT_0037d188 + 0x37ceb6);
  *(undefined8 *)(local_1c + 4) = *(undefined8 *)(DAT_0037d188 + 0x37ceae);
  *(undefined8 *)(local_1c + 6) = uVar17;
  *(undefined8 *)((int)local_1c + 0x1e) = uVar15;
  *(undefined8 *)((int)local_1c + 0x26) = uVar16;
  *local_1c = uVar9;
  local_1c[1] = uVar3;
  local_1c[2] = uVar4;
  local_1c[3] = uVar5;
  local_20 = 0x2e;
  *(undefined1 *)((int)local_1c + 0x2e) = 0;
  local_24 = 0x31;
  uVar6 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)(param_1 + 0xd) = uVar6;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  local_1c = (undefined4 *)__wrap__Znwj(0x40);
  uVar9 = *(undefined4 *)(DAT_0037d238 + 0x37cef8);
  uVar3 = *(undefined4 *)(DAT_0037d238 + 0x37cefc);
  uVar4 = *(undefined4 *)(DAT_0037d238 + 0x37cf00);
  uVar5 = *(undefined4 *)(DAT_0037d238 + 0x37cf04);
  uVar15 = *(undefined8 *)(DAT_0037d238 + 0x37cf18);
  uVar16 = *(undefined8 *)(DAT_0037d238 + 0x37cf20);
  uVar17 = *(undefined8 *)(DAT_0037d238 + 0x37cf10);
  *(undefined8 *)(local_1c + 4) = *(undefined8 *)(DAT_0037d238 + 0x37cf08);
  *(undefined8 *)(local_1c + 6) = uVar17;
  *(undefined8 *)(local_1c + 8) = uVar15;
  *(undefined8 *)(local_1c + 10) = uVar16;
  local_1c[0xc] = 0x64656c62;
  *local_1c = uVar9;
  local_1c[1] = uVar3;
  local_1c[2] = uVar4;
  local_1c[3] = uVar5;
  local_20 = 0x34;
  *(undefined1 *)(local_1c + 0xd) = 0;
  local_24 = 0x41;
  uVar6 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x57) = uVar6;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  local_1c = (undefined4 *)__wrap__Znwj(0x30);
  uVar9 = *(undefined4 *)(DAT_0037d23c + 0x37cf5e);
  uVar3 = *(undefined4 *)(DAT_0037d23c + 0x37cf62);
  uVar4 = *(undefined4 *)(DAT_0037d23c + 0x37cf66);
  uVar5 = *(undefined4 *)(DAT_0037d23c + 0x37cf6a);
  uVar15 = *(undefined8 *)(DAT_0037d23c + 0x37cf76);
  *(undefined8 *)(local_1c + 4) = *(undefined8 *)(DAT_0037d23c + 0x37cf6e);
  *(undefined8 *)(local_1c + 6) = uVar15;
  local_1c[8] = 0x6c617472;
  *local_1c = uVar9;
  local_1c[1] = uVar3;
  local_1c[2] = uVar4;
  local_1c[3] = uVar5;
  local_20 = 0x24;
  *(undefined1 *)(local_1c + 9) = 0;
  local_24 = 0x31;
  uVar6 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)(param_1 + 0x16) = uVar6;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  local_1c = (undefined4 *)__wrap__Znwj(0x30);
  uVar9 = *(undefined4 *)(DAT_0037d240 + 0x37cfae);
  uVar3 = *(undefined4 *)(DAT_0037d240 + 0x37cfb2);
  uVar4 = *(undefined4 *)(DAT_0037d240 + 0x37cfb6);
  uVar5 = *(undefined4 *)(DAT_0037d240 + 0x37cfba);
  uVar15 = *(undefined8 *)(DAT_0037d240 + 0x37cfc6);
  uVar16 = *(undefined8 *)(DAT_0037d240 + 0x37cfcc);
  *(undefined8 *)(local_1c + 4) = *(undefined8 *)(DAT_0037d240 + 0x37cfbe);
  *(undefined8 *)(local_1c + 6) = uVar15;
  *(undefined8 *)((int)local_1c + 0x1e) = uVar16;
  *local_1c = uVar9;
  local_1c[1] = uVar3;
  local_1c[2] = uVar4;
  local_1c[3] = uVar5;
  local_20 = 0x26;
  *(undefined1 *)((int)local_1c + 0x26) = 0;
  local_24 = 0x31;
  uVar6 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x59) = uVar6;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  iVar11 = FUN_0037be00(param_2);
  if (iVar11 == 0) {
    uVar6 = 0;
    if ((char)param_1[0xb] != '\0') {
      uVar6 = 1;
    }
  }
  else {
    uVar6 = 1;
  }
  *(undefined1 *)((int)param_1 + 0x5a) = uVar6;
  local_1c = (undefined4 *)__wrap__Znwj(0x30);
  uVar9 = *(undefined4 *)(DAT_0037d244 + 0x37d022);
  uVar3 = *(undefined4 *)(DAT_0037d244 + 0x37d026);
  uVar4 = *(undefined4 *)(DAT_0037d244 + 0x37d02a);
  uVar5 = *(undefined4 *)(DAT_0037d244 + 0x37d02e);
  uVar15 = *(undefined8 *)(DAT_0037d244 + 0x37d041);
  uVar16 = *(undefined8 *)(DAT_0037d244 + 0x37d049);
  uVar17 = *(undefined8 *)(DAT_0037d244 + 0x37d03a);
  *(undefined8 *)(local_1c + 4) = *(undefined8 *)(DAT_0037d244 + 0x37d032);
  *(undefined8 *)(local_1c + 6) = uVar17;
  *(undefined8 *)((int)local_1c + 0x1f) = uVar15;
  *(undefined8 *)((int)local_1c + 0x27) = uVar16;
  *local_1c = uVar9;
  local_1c[1] = uVar3;
  local_1c[2] = uVar4;
  local_1c[3] = uVar5;
  local_20 = 0x2f;
  *(undefined1 *)((int)local_1c + 0x2f) = 0;
  local_24 = 0x31;
  uVar6 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x61) = uVar6;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  return param_1;
}

