// libshell.so  002ddfe4  depth=2
// calls FUN_002de49c

void FUN_002ddfe4(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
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
  byte *pbVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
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
  
  piVar10 = *(int **)(DAT_002de3a4 + 0x2de000);
  pbVar8 = *(byte **)(DAT_002de3a8 + 0x2de004);
  local_28 = *piVar10;
  DataMemoryBarrier(0x1b);
  if (((*pbVar8 & 1) == 0) && (iVar11 = __wrap___cxa_guard_acquire(pbVar8), iVar11 != 0)) {
    piVar4 = *(int **)(DAT_002de464 + 0x2de30c);
    iVar2 = DAT_002de46c + 0x2de318;
    iVar11 = *(int *)(DAT_002de468 + 0x2de310);
    piVar4[4] = 0;
    *piVar4 = 0;
    piVar4[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    piVar4[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    piVar4[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *piVar4 = iVar11 + 8;
    piVar4[1] = iVar2;
    piVar4[2] = 0;
    *(undefined1 *)(piVar4 + 4) = 0;
    piVar4[3] = 0x1315f8f1;
    __wrap___cxa_guard_release(pbVar8);
  }
  pbVar5 = *(byte **)(DAT_002de3ac + 0x2de01e);
  DataMemoryBarrier(0x1b);
  if (((*pbVar5 & 1) == 0) && (iVar11 = __wrap___cxa_guard_acquire(pbVar5), iVar11 != 0)) {
    DataMemoryBarrier(0x1b);
    if (((*pbVar8 & 1) == 0) && (iVar11 = __wrap___cxa_guard_acquire(pbVar8), iVar11 != 0)) {
      piVar4 = *(int **)(DAT_002de470 + 0x2de3d2);
      iVar2 = DAT_002de478 + 0x2de3de;
      iVar11 = *(int *)(DAT_002de474 + 0x2de3d6);
      piVar4[4] = 0;
      *piVar4 = 0;
      piVar4[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      piVar4[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      piVar4[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *piVar4 = iVar11 + 8;
      piVar4[1] = iVar2;
      piVar4[2] = 0;
      *(undefined1 *)(piVar4 + 4) = 0;
      piVar4[3] = 0x1315f8f1;
      __wrap___cxa_guard_release(pbVar8);
    }
    **(undefined4 **)(DAT_002de47c + 0x2de35c) = *(undefined4 *)(DAT_002de480 + 0x2de35e);
    __wrap___cxa_guard_release(pbVar5);
  }
  pbVar8 = *(byte **)(DAT_002de3b0 + 0x2de030);
  DataMemoryBarrier(0x1b);
  puVar9 = (undefined4 *)(DAT_002de3b4 + 0x2de03c);
  if (((*pbVar8 & 1) == 0) && (iVar11 = __wrap___cxa_guard_acquire(pbVar8), iVar11 != 0)) {
    *(bool *)*puVar9 =
         *(int *)(*(int *)(DAT_002de488 + 0x2de386) + 0xc) ==
         *(int *)(**(int **)(DAT_002de484 + 0x2de382) + 0xc);
    __wrap___cxa_guard_release(pbVar8);
  }
  pcVar6 = (char *)*puVar9;
  if ((param_3 < 2) && (*pcVar6 != '\0')) goto LAB_002de2d2;
  bVar7 = (byte)param_14;
  if (param_3 < 4) {
    iVar11 = FUN_0047de50(param_5,param_6);
    if (iVar11 == 0) {
      iVar11 = 0;
      uVar13 = CONCAT44(param_13,param_12);
    }
    else {
      iVar11 = 1;
      uVar13 = CONCAT44(param_13,param_12);
      if (2 < param_3) {
        iVar11 = 2;
        uVar13 = CONCAT44(param_13,param_12);
      }
    }
  }
  else if (param_11 == 0) {
LAB_002de146:
    if ((param_14 & 0xff) == 0) {
      uVar13 = FUN_0047e270(param_7 ^ param_5,param_8 ^ param_6);
      iVar11 = 3;
      bVar7 = 1;
    }
    else {
      iVar11 = 3;
      uVar13 = CONCAT44(param_13,param_12);
    }
  }
  else {
    if (param_11 != 1) {
      iVar11 = FUN_0047e20c();
      if (iVar11 != 0) {
        iVar11 = 0;
        uVar13 = CONCAT44(param_13,param_12);
        goto LAB_002de168;
      }
      iVar11 = FUN_0047e1a8();
      if ((iVar11 != 0) || (iVar11 = FUN_0047de50(param_5,param_6), iVar11 != 0)) goto LAB_002de146;
    }
    iVar11 = 0;
    uVar13 = CONCAT44(param_13,param_12);
  }
LAB_002de168:
  iStack_2064 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_2060 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_205c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_2068 = 0;
  iVar12 = *(int *)(DAT_002de48c + 0x2de178) + 8;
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
  iVar2 = FUN_002de49c(param_1,param_2,param_3,*pcVar6,iVar11,param_9,&local_2070);
  if (iVar2 != 0) {
    if (iVar11 == 0) {
      uVar14 = 0;
      cVar1 = *pcVar6;
    }
    else {
      uVar14 = FUN_0047e064();
      cVar1 = *pcVar6;
    }
    if (cVar1 == '\0') {
      uStack_2c = 0;
      iVar2 = *(int *)(DAT_002de490 + 0x2de1fe) + 8;
      local_2034 = iVar2;
      local_30 = auStack_2030;
      iVar3 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040,&local_2034);
      if (iVar3 != 0) {
        FUN_002db61c(param_1,param_3,iVar11,param_4,param_5,param_6,param_7,param_8,uVar14,uVar13,
                     param_14 & 0xffffff00 | (uint)bVar7,param_15,&local_2034,param_10);
      }
      local_2034 = iVar2;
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
  local_2070 = *(int *)(DAT_002de494 + 0x2de2ac) + 8;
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
LAB_002de2d2:
  if (*piVar10 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}

