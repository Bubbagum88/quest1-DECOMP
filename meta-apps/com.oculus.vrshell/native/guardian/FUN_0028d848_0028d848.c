// libshell.so  0028d848  depth=2
// calls FUN_0028dca8

void FUN_0028d848(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
                 ,uint param_6,uint param_7,uint param_8,undefined4 param_9,undefined4 param_10,
                 int param_11,undefined4 param_12,undefined4 param_13,uint param_14,
                 undefined4 param_15)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  char *pcVar6;
  byte bVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int local_2070;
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
  int local_2034;
  undefined1 auStack_2030 [8192];
  undefined1 *local_30;
  undefined4 uStack_2c;
  int local_28;
  
  piVar8 = *(int **)(DAT_0028dc08 + 0x28d864);
  local_28 = *piVar8;
  iVar2 = FUN_0034c0f0();
  if (iVar2 == 0) {
    __android_log_print(5,DAT_0028dca0 + 0x28db4c,DAT_0028dca4 + 0x28db4e);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  pbVar5 = *(byte **)(DAT_0028dc0c + 0x28d87c);
  DataMemoryBarrier(0x1b);
  if (((*pbVar5 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(pbVar5), iVar3 != 0)) {
    pbVar11 = *(byte **)(DAT_0028dc78 + 0x28db6a);
    DataMemoryBarrier(0x1b);
    puVar10 = (undefined4 *)(DAT_0028dc7c + 0x28db7a);
    if (((*pbVar11 & 1) == 0) &&
       (iVar12 = __wrap___cxa_guard_acquire(pbVar11), iVar3 = DAT_0028dc84, iVar12 != 0)) {
      piVar4 = (int *)*puVar10;
      iVar12 = *(int *)(DAT_0028dc80 + 0x28dbd8);
      piVar4[4] = 0;
      *piVar4 = 0;
      piVar4[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      piVar4[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      piVar4[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *piVar4 = iVar12 + 8;
      piVar4[1] = iVar3 + 0x28dbe8;
      piVar4[2] = 0;
      piVar4[3] = 0x1315f8f1;
      *(undefined1 *)(piVar4 + 4) = 0;
      __wrap___cxa_guard_release(pbVar11);
    }
    **(undefined4 **)(DAT_0028dc88 + 0x28db84) = *puVar10;
    __wrap___cxa_guard_release(pbVar5);
  }
  pbVar5 = *(byte **)(DAT_0028dc10 + 0x28d88e);
  DataMemoryBarrier(0x1b);
  puVar10 = (undefined4 *)(DAT_0028dc14 + 0x28d89a);
  if (((*pbVar5 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(pbVar5), iVar3 != 0)) {
    *(bool *)*puVar10 = *(int *)(iVar2 + 0xc) == *(int *)(**(int **)(DAT_0028dc8c + 0x28dba6) + 0xc)
    ;
    __wrap___cxa_guard_release(pbVar5);
  }
  pcVar6 = (char *)*puVar10;
  if ((param_3 < 2) && (*pcVar6 != '\0')) goto LAB_0028db24;
  bVar7 = (byte)param_14;
  if (param_3 < 4) {
    iVar2 = FUN_0047de50(param_5,param_6);
    if (iVar2 == 0) {
      iVar2 = 0;
      uVar13 = CONCAT44(param_13,param_12);
    }
    else {
      iVar2 = 1;
      uVar13 = CONCAT44(param_13,param_12);
      if (2 < param_3) {
        iVar2 = 2;
        uVar13 = CONCAT44(param_13,param_12);
      }
    }
  }
  else if (param_11 == 0) {
LAB_0028d98a:
    if ((param_14 & 0xff) == 0) {
      uVar13 = FUN_0047e270(param_7 ^ param_5,param_8 ^ param_6);
      iVar2 = 3;
      bVar7 = 1;
    }
    else {
      iVar2 = 3;
      uVar13 = CONCAT44(param_13,param_12);
    }
  }
  else {
    if (param_11 != 1) {
      iVar2 = FUN_0047e20c();
      if (iVar2 != 0) {
        iVar2 = 0;
        uVar13 = CONCAT44(param_13,param_12);
        goto LAB_0028d9b8;
      }
      iVar2 = FUN_0047e1a8();
      if ((iVar2 != 0) || (iVar2 = FUN_0047de50(param_5,param_6), iVar2 != 0)) goto LAB_0028d98a;
    }
    iVar2 = 0;
    uVar13 = CONCAT44(param_13,param_12);
  }
LAB_0028d9b8:
  iStack_2064 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_2060 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_205c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_2068 = 0;
  iVar12 = *(int *)(DAT_0028dc90 + 0x28d9c8) + 8;
  local_2058 = 0;
  local_206c = 0;
  local_2048 = 0;
  uStack_2044 = 0;
  local_2038 = 0;
  local_2040 = 0;
  local_203c = 0;
  local_2070 = iVar12;
  iStack_2054 = iStack_2064;
  local_2050 = iStack_2060;
  local_204c = local_205c;
  iVar3 = FUN_0028dca8(param_1,param_2,param_3,*pcVar6,iVar2,param_9,&local_2070);
  if (iVar3 != 0) {
    if (iVar2 == 0) {
      uVar14 = 0;
      cVar1 = *pcVar6;
    }
    else {
      uVar14 = FUN_0047e064();
      cVar1 = *pcVar6;
    }
    if (cVar1 == '\0') {
      uStack_2c = 0;
      iVar9 = *(int *)(DAT_0028dc94 + 0x28da4e) + 8;
      local_2034 = iVar9;
      local_30 = auStack_2030;
      iVar3 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040,&local_2034);
      if (iVar3 != 0) {
        FUN_00289fa0(param_1,param_3,iVar2,param_4,param_5,param_6,param_7,param_8,uVar14,uVar13,
                     param_14 & 0xffffff00 | (uint)bVar7,param_15,&local_2034,param_10);
      }
      local_2034 = iVar9;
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
    local_2070 = iVar12;
    __wrap__ZdlPv();
  }
  local_2070 = *(int *)(DAT_0028dc98 + 0x28dafe) + 8;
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
LAB_0028db24:
  if (*piVar8 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}

