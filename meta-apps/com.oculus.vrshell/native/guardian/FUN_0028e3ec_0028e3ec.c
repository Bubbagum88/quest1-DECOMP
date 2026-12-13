// libshell.so  0028e3ec  depth=1
// calls FUN_0028e8a0

void FUN_0028e3ec(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
                 ,uint param_6,uint param_7,uint param_8,undefined4 param_9,undefined4 param_10,
                 int param_11,undefined4 param_12,undefined4 param_13,uint param_14,
                 undefined4 param_15)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  byte bVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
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
  
  piVar9 = *(int **)(DAT_0028e7ac + 0x28e408);
  pbVar7 = *(byte **)(DAT_0028e7b0 + 0x28e40c);
  local_28 = *piVar9;
  DataMemoryBarrier(0x1b);
  if (((*pbVar7 & 1) == 0) && (iVar10 = __wrap___cxa_guard_acquire(pbVar7), iVar10 != 0)) {
    piVar4 = *(int **)(DAT_0028e868 + 0x28e712);
    iVar2 = DAT_0028e870 + 0x28e71a;
    iVar10 = *(int *)(DAT_0028e86c + 0x28e716);
    *(undefined1 *)(piVar4 + 4) = 1;
    *piVar4 = iVar10 + 8;
    piVar4[1] = iVar2;
    piVar4[2] = 4;
    piVar4[3] = -0x6664e23d;
    __wrap___cxa_guard_release(pbVar7);
  }
  pbVar7 = *(byte **)(DAT_0028e7b4 + 0x28e426);
  DataMemoryBarrier(0x1b);
  if (((*pbVar7 & 1) == 0) && (iVar10 = __wrap___cxa_guard_acquire(pbVar7), iVar10 != 0)) {
    pbVar11 = *(byte **)(DAT_0028e874 + 0x28e74c);
    DataMemoryBarrier(0x1b);
    puVar6 = (undefined4 *)(DAT_0028e878 + 0x28e75c);
    if (((*pbVar11 & 1) == 0) &&
       (iVar2 = __wrap___cxa_guard_acquire(pbVar11), iVar10 = DAT_0028e880, iVar2 != 0)) {
      piVar4 = (int *)*puVar6;
      iVar2 = *(int *)(DAT_0028e87c + 0x28e7da);
      piVar4[4] = 0;
      *piVar4 = 0;
      piVar4[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      piVar4[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      piVar4[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *piVar4 = iVar2 + 8;
      piVar4[1] = iVar10 + 0x28e7ea;
      piVar4[2] = 0;
      piVar4[3] = 0x1315f8f1;
      *(undefined1 *)(piVar4 + 4) = 0;
      __wrap___cxa_guard_release(pbVar11);
    }
    **(undefined4 **)(DAT_0028e884 + 0x28e766) = *puVar6;
    __wrap___cxa_guard_release(pbVar7);
  }
  pbVar7 = *(byte **)(DAT_0028e7b8 + 0x28e438);
  DataMemoryBarrier(0x1b);
  puVar6 = (undefined4 *)(DAT_0028e7bc + 0x28e444);
  if (((*pbVar7 & 1) == 0) && (iVar10 = __wrap___cxa_guard_acquire(pbVar7), iVar10 != 0)) {
    *(bool *)*puVar6 =
         *(int *)(*(int *)(DAT_0028e88c + 0x28e78e) + 0xc) ==
         *(int *)(**(int **)(DAT_0028e888 + 0x28e78a) + 0xc);
    __wrap___cxa_guard_release(pbVar7);
  }
  pcVar8 = (char *)*puVar6;
  if ((param_3 < 2) && (*pcVar8 != '\0')) goto LAB_0028e6da;
  bVar5 = (byte)param_14;
  if (param_3 < 4) {
    iVar10 = FUN_0047de50(param_5,param_6);
    if (iVar10 == 0) {
      iVar10 = 0;
      uVar13 = CONCAT44(param_13,param_12);
    }
    else {
      iVar10 = 1;
      uVar13 = CONCAT44(param_13,param_12);
      if (2 < param_3) {
        iVar10 = 2;
        uVar13 = CONCAT44(param_13,param_12);
      }
    }
  }
  else if (param_11 == 0) {
LAB_0028e54e:
    if ((param_14 & 0xff) == 0) {
      uVar13 = FUN_0047e270(param_7 ^ param_5,param_8 ^ param_6);
      iVar10 = 3;
      bVar5 = 1;
    }
    else {
      iVar10 = 3;
      uVar13 = CONCAT44(param_13,param_12);
    }
  }
  else {
    if (param_11 != 1) {
      iVar10 = FUN_0047e20c();
      if (iVar10 != 0) {
        iVar10 = 0;
        uVar13 = CONCAT44(param_13,param_12);
        goto LAB_0028e570;
      }
      iVar10 = FUN_0047e1a8();
      if ((iVar10 != 0) || (iVar10 = FUN_0047de50(param_5,param_6), iVar10 != 0)) goto LAB_0028e54e;
    }
    iVar10 = 0;
    uVar13 = CONCAT44(param_13,param_12);
  }
LAB_0028e570:
  iStack_2064 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_2060 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_205c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_2068 = 0;
  iVar12 = *(int *)(DAT_0028e890 + 0x28e580) + 8;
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
  iVar2 = FUN_0028e8a0(param_1,param_2,param_3,*pcVar8,iVar10,param_9,&local_2070);
  if (iVar2 != 0) {
    if (iVar10 == 0) {
      uVar14 = 0;
      cVar1 = *pcVar8;
    }
    else {
      uVar14 = FUN_0047e064();
      cVar1 = *pcVar8;
    }
    if (cVar1 == '\0') {
      uStack_2c = 0;
      iVar2 = *(int *)(DAT_0028e894 + 0x28e606) + 8;
      local_2034 = iVar2;
      local_30 = auStack_2030;
      iVar3 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040);
      if (iVar3 != 0) {
        FUN_0028ae40(param_1,param_3,iVar10,param_4,param_5,param_6,param_7,param_8,uVar14,uVar13,
                     param_14 & 0xffffff00 | (uint)bVar5,param_15,&local_2034,param_10);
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
  local_2070 = *(int *)(DAT_0028e898 + 0x28e6b4) + 8;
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
  if (*piVar9 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}

