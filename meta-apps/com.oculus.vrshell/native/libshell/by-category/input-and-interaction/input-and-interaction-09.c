// input-and-interaction part 9 of 14. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   002c1308  ShellEnvController__FUN_002c1308  [neighbor]
//   002c15a4  ShellEnvController__FUN_002c15a4  [neighbor]
//   002c1a50  ShellEnvController__FUN_002c1a50  [neighbor]
//   002c1ed8  ShellEnvController__FUN_002c1ed8  [neighbor]
//   002c2550  ShellEnvController__FUN_002c2550  [neighbor]
//   002c2a20  ShellEnvController__FUN_002c2a20  [neighbor]
//   002c2cc0  ShellEnvController__FUN_002c2cc0  [neighbor]
//   002c316c  ShellEnvController__FUN_002c316c  [neighbor]
//   002c333c  ShellEnvController__FUN_002c333c  [neighbor]
//   002c35bc  ShellEnvController__FUN_002c35bc  [neighbor]
//   002c3a68  ShellEnvController__FUN_002c3a68  [neighbor]
//   002c3c38  ShellEnvController__FUN_002c3c38  [neighbor]
//   002c3cfa  ShellEnvController__FUN_002c3cfa  [neighbor]
//   002c3dcc  ShellEnvController__FUN_002c3dcc  [neighbor]
//   002c3f22  ShellEnvController__FUN_002c3f22  [neighbor]
//   002c3f7e  ShellEnvController__FUN_002c3f7e  [neighbor]
//   002c400a  ShellEnvController__FUN_002c400a  [neighbor]
//   002c4096  ShellEnvController__FUN_002c4096  [neighbor]
//   002c4124  ShellEnvController__FUN_002c4124  [neighbor]
//   002c41b6  ShellEnvController__FUN_002c41b6  [neighbor]
//   002c423e  ShellEnvController__FUN_002c423e  [neighbor]
//   002c42ca  ShellEnvController__FUN_002c42ca  [neighbor]
//   002c4352  ShellEnvController__FUN_002c4352  [neighbor]
//   002c43e4  ShellEnvController__FUN_002c43e4  [neighbor]
//   002c45a2  ShellEnvController__FUN_002c45a2  [neighbor]
//   002c4630  ShellEnvController__FUN_002c4630  [neighbor]
//   002c4934  ShellEnvController__FUN_002c4934  [neighbor]
//   002c4fb0  ShellEnvController__FUN_002c4fb0  [neighbor]
//   002c503c  ShellEnvController__FUN_002c503c  [neighbor]
//   002c50e8  ShellEnvController__FUN_002c50e8  [neighbor]
//   002c53d4  ShellEnvController__FUN_002c53d4  [neighbor]
//   002c5880  ShellEnvController__FUN_002c5880  [neighbor]
//   002c5a80  ShellEnvController__FUN_002c5a80  [neighbor]
//   002c5d20  ShellEnvController__FUN_002c5d20  [neighbor]
//   002c61cc  ShellEnvController__FUN_002c61cc  [neighbor]
//   002c639c  ShellEnvController__FUN_002c639c  [neighbor]
//   002c663c  ShellEnvController__FUN_002c663c  [neighbor]
//   002c6ae8  ShellEnvController__FUN_002c6ae8  [neighbor]
//   002c6ce0  ShellEnvController__FUN_002c6ce0  [source]
//   0035ca84  ShellEnvHomeController__FUN_0035ca84  [source]
//   0035cf34  ShellEnvHomeController__FUN_0035cf34  [source]
//   0035d2b4  ShellEnvHomeController__FUN_0035d2b4  [neighbor]
//   0035d390  ShellEnvHomeController__FUN_0035d390  [neighbor]
//   0035d5e0  ShellEnvHomeController__FUN_0035d5e0  [neighbor]
//   0035d7c4  ShellEnvHomeController__FUN_0035d7c4  [neighbor]
//   0035db94  ShellEnvHomeController__FUN_0035db94  [source]
//   0035dc94  ShellEnvHomeController__FUN_0035dc94  [neighbor]
//   0035e0a8  ShellEnvHomeController__FUN_0035e0a8  [neighbor]
//   0035e0b4  ShellEnvHomeController__FUN_0035e0b4  [source]
//   0035e0ec  ShellEnvHomeController__FUN_0035e0ec  [neighbor]
//   0035e1ba  ShellEnvHomeController__FUN_0035e1ba  [neighbor]
//   0035e1c0  ShellEnvHomeController__FUN_0035e1c0  [source]
//   0035e47c  ShellEnvHomeController__FUN_0035e47c  [source]
//   0035e76c  ShellEnvHomeController__FUN_0035e76c  [neighbor]
//   0035e7f8  ShellEnvHomeController__FUN_0035e7f8  [neighbor]
//   0035e814  ShellEnvHomeController__FUN_0035e814  [neighbor]
//   0035e8a0  ShellEnvHomeController__FUN_0035e8a0  [source]
//   0035eb5c  ShellEnvHomeController__FUN_0035eb5c  [source]
//   0035ec30  ShellEnvHomeController__FUN_0035ec30  [neighbor]
//   0035ec36  ShellEnvHomeController__FUN_0035ec36  [neighbor]
//   0035ec40  ShellEnvHomeController__FUN_0035ec40  [source]
//   0035ecc4  ShellEnvHomeController__FUN_0035ecc4  [neighbor]
//   0035ecd0  ShellEnvHomeController__FUN_0035ecd0  [neighbor]
//   0035ed9a  ShellEnvHomeController__FUN_0035ed9a  [neighbor]
//   0035eda8  ShellEnvHomeController__FUN_0035eda8  [neighbor]
//   0035edb0  ShellEnvHomeController__FUN_0035edb0  [neighbor]
//   0035f050  ShellEnvHomeController__FUN_0035f050  [neighbor]
//   0035f4fc  ShellEnvHomeController__FUN_0035f4fc  [neighbor]
//   0035f6cc  ShellEnvHomeController__FUN_0035f6cc  [neighbor]
//   0035f96c  ShellEnvHomeController__FUN_0035f96c  [neighbor]
//   0035fe18  ShellEnvHomeController__FUN_0035fe18  [neighbor]
//   0035ffe8  ShellEnvHomeController__FUN_0035ffe8  [neighbor]
//   00360288  ShellEnvHomeController__FUN_00360288  [neighbor]

// ==== 002c1308  FUN_002c1308  size=560

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_002c1308(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  if (param_1[2] == 0) {
    pcVar6 = "!IsClientValid: %s";
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cce54 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cce54), iVar4 != 0)
       ) {
      DAT_006cce50 = (char *)__wrap__Znwj(0x20);
      DAT_006cce4c = uVar3;
      _DAT_006cce48 = uVar7;
      builtin_strncpy(DAT_006cce50,"avatarMirrorSetState",0x15);
      uVar2 = DAT_006cce4c;
      uVar1 = _DAT_006cce48;
      _DAT_006cce48 = 0x21;
      uVar7 = _DAT_006cce48;
      DAT_006cce4c = 0x14;
      uVar3 = DAT_006cce4c;
      _DAT_006cce48 = uVar1;
      DAT_006cce4c = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cce48,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cce54);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cce5c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cce5c), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cce50;
      uVar7 = DAT_006cce4c;
      if ((_DAT_006cce48 & 1) == 0) {
        uVar7 = _DAT_006cce48 >> 1 & 0x7f;
        pcVar6 = &DAT_006cce49;
      }
      DAT_006cce58 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cce58 = DAT_006cce58 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cce5c);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cce64 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cce64), iVar4 != 0)
       ) {
      iVar4 = FUN_003e68f8();
      uVar7 = *(uint *)(iVar4 + 0xc);
      DataMemoryBarrier(0x1b);
      if (((DAT_006cba4c & 1) == 0) &&
         (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar4 != 0)) {
        DAT_006cba48 = 1;
        DAT_006cba38 = &DAT_0058460c;
        DAT_006cba3c = &DAT_000966aa;
        DAT_006cba40 = 1;
        DAT_006cba44 = 0x7c94b391;
        __wrap___cxa_guard_release(&DAT_006cba4c);
      }
      DAT_006cce60 = DAT_006cba44 ^ uVar7 ^ 0xd91c266c;
      __wrap___cxa_guard_release(&DAT_006cce64);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006cce58;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cce60;
    }
    iVar4 = FUN_002c15a4(param_1[2],*puVar5,uVar7 & 0xffff,"avatarMirrorSetState",uVar8,uVar9,
                         param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 == 0) {
      return 1;
    }
    pcVar6 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar6,"avatarMirrorSetState");
  return 0;
}


// ==== 002c15a4  FUN_002c15a4  size=1024

void FUN_002c15a4(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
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
  if (((DAT_006cba4c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar3 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cce6c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cce6c), iVar3 != 0))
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
    DAT_006cce68 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006cce6c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cce74 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cce74), iVar3 != 0))
  {
    DAT_006cce70 = DAT_006cba44 == *(int *)((int)DAT_006cce68 + 0xc);
    __wrap___cxa_guard_release(&DAT_006cce74);
  }
  if ((param_3 < 2) && (DAT_006cce70 != '\0')) goto LAB_002c1892;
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
LAB_002c1706:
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
        goto LAB_002c1728;
      }
      iVar3 = FUN_0047e1a8();
      if ((iVar3 != 0) || (iVar3 = FUN_0047de50(param_5,param_6), iVar3 != 0)) goto LAB_002c1706;
    }
    iVar3 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_002c1728:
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
  iVar1 = FUN_002c1a50(param_1,param_2,param_3,DAT_006cce70,iVar3,param_9,&local_2070);
  if (iVar1 != 0) {
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006cce70 == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar1 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040);
      if (iVar1 != 0) {
        FUN_00274008(param_1,param_3,iVar3,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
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
LAB_002c1892:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 002c1a50  FUN_002c1a50  size=456

undefined4
FUN_002c1a50(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
            undefined4 param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ushort local_26;
  undefined4 local_24;
  undefined4 local_20;
  
  local_26 = param_3;
  local_24 = param_2;
  piVar1 = (int *)FUN_003e68f8();
  if (piVar1 == (int *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_26,2,1,
                       *(char *)(param_7 + 4) == '\0');
  iVar4 = *(int *)(param_7 + 0x2c);
  if (iVar2 != 0) {
    iVar4 = iVar4 + 2;
    *(int *)(param_7 + 0x2c) = iVar4;
  }
  iVar4 = FUN_001a3f2c(param_7,iVar4,&local_24,4,1,*(char *)(param_7 + 4) == '\0');
  if (iVar4 != 0) {
    *(int *)(param_7 + 0x2c) = *(int *)(param_7 + 0x2c) + 4;
  }
  if (local_26 < 2) {
    iVar4 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),piVar1 + 3,4,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar4 == 0) goto LAB_002c1b2c;
    iVar4 = *(int *)(param_7 + 0x2c) + 4;
  }
  else {
    local_20 = CONCAT31(local_20._1_3_,param_4);
    if (param_5 != 0) {
      cVar5 = '\x04';
      if ((param_5 & 0xfffffffe) == 2) {
        cVar5 = '\f';
      }
      local_20 = CONCAT31(local_20._1_3_,cVar5 + param_4);
      if (param_5 == 3) {
        local_20 = CONCAT31(local_20._1_3_,cVar5 + param_4 + '\x10');
      }
    }
    iVar4 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_20,1,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar4 == 0) goto LAB_002c1b2c;
    iVar4 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar4;
LAB_002c1b2c:
  (**(code **)(*piVar1 + 0x14))(piVar1,param_6,param_7);
  puVar7 = *(undefined4 **)(param_7 + 8);
  puVar8 = *(undefined4 **)(param_7 + 0xc);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == -1) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047d6f0(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_7 + 0x14);
  puVar8 = *(undefined4 **)(param_7 + 0x18);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == 0) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047d8b4(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_7 + 0x20);
  puVar8 = *(undefined4 **)(param_7 + 0x24);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == 0) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047da78(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  return 1;
}


// ==== 002c1ed8  FUN_002c1ed8  size=958

void FUN_002c1ed8(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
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
  iVar1 = FUN_003e6bd4();
  if (iVar1 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cce9c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cce9c), iVar2 != 0))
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
    DAT_006cce98 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006cce9c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ccea4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006ccea4), iVar2 != 0))
  {
    DAT_006ccea0 = *(int *)(iVar1 + 0xc) == *(int *)((int)DAT_006cce98 + 0xc);
    __wrap___cxa_guard_release(&DAT_006ccea4);
  }
  if ((param_3 < 2) && (DAT_006ccea0 != '\0')) goto LAB_002c21b4;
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
LAB_002c201a:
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
        goto LAB_002c2048;
      }
      iVar1 = FUN_0047e1a8();
      if ((iVar1 != 0) || (iVar1 = FUN_0047de50(param_5,param_6), iVar1 != 0)) goto LAB_002c201a;
    }
    iVar1 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_002c2048:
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
  iVar2 = FUN_002c2338(param_1,param_2,param_3,DAT_006ccea0,iVar1,param_9,&local_2070);
  if (iVar2 != 0) {
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006ccea0 == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar2 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040,&local_2034);
      if (iVar2 != 0) {
        FUN_002c2550(param_1,param_3,iVar1,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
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
LAB_002c21b4:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 002c2550  FUN_002c2550  size=1118

undefined4
FUN_002c2550(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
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
      goto LAB_002c2802;
    }
    iVar7 = FUN_001a3f2c(&local_60,local_34,&local_68,4,1,(char)local_5c == '\0');
    if (iVar7 != 0) {
      local_34 = local_34 + 4;
      piVar8 = (int *)FUN_003e6bd4();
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
          if (param_3 == 0) goto joined_r0x002c278a;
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
LAB_002c275c:
                    piVar8 = local_58;
                    piVar2 = piStack_54;
                    piVar3 = local_48;
                    if (param_3 == 3) {
                      iVar7 = FUN_001a3f2c(&local_60,local_34,&local_a8,8,1,(char)local_5c == '\0');
                      if (iVar7 == 0) goto LAB_002c2800;
                      local_34 = local_34 + 8;
                      piVar8 = local_58;
                      piVar2 = piStack_54;
                      piVar3 = local_48;
                    }
joined_r0x002c278a:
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
                    goto LAB_002c2802;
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
                        goto LAB_002c275c;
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
          goto LAB_002c2802;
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
          goto LAB_002c2802;
        }
      }
    }
  }
LAB_002c2800:
  uVar9 = 5;
  local_e8 = CONCAT44(local_e8._4_4_,(undefined4)local_e8);
  local_e0 = CONCAT44(local_e0._4_4_,(undefined4)local_e0);
  local_c0 = CONCAT44(local_c0._4_4_,(undefined4)local_c0);
LAB_002c2802:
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


// ==== 002c2a20  FUN_002c2a20  size=564

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_002c2a20(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  if (param_1[2] == 0) {
    pcVar6 = "!IsClientValid: %s";
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cceb4 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cceb4), iVar4 != 0)
       ) {
      DAT_006cceb0 = (char *)__wrap__Znwj(0x20);
      DAT_006cceac = uVar3;
      _DAT_006ccea8 = uVar7;
      builtin_strncpy(DAT_006cceb0,"setEnvironmentRepresentation",0x1d);
      uVar2 = DAT_006cceac;
      uVar1 = _DAT_006ccea8;
      _DAT_006ccea8 = 0x21;
      uVar7 = _DAT_006ccea8;
      DAT_006cceac = 0x1c;
      uVar3 = DAT_006cceac;
      _DAT_006ccea8 = uVar1;
      DAT_006cceac = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006ccea8,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cceb4);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006ccebc & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006ccebc), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cceb0;
      uVar7 = DAT_006cceac;
      if ((_DAT_006ccea8 & 1) == 0) {
        uVar7 = _DAT_006ccea8 >> 1 & 0x7f;
        pcVar6 = &DAT_006ccea9;
      }
      DAT_006cceb8 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cceb8 = DAT_006cceb8 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006ccebc);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006ccec4 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006ccec4), iVar4 != 0)
       ) {
      iVar4 = FUN_003e20cc();
      uVar7 = *(uint *)(iVar4 + 0xc);
      DataMemoryBarrier(0x1b);
      if (((DAT_006cba4c & 1) == 0) &&
         (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar4 != 0)) {
        DAT_006cba48 = 1;
        DAT_006cba38 = &DAT_0058460c;
        DAT_006cba3c = &DAT_000966aa;
        DAT_006cba40 = 1;
        DAT_006cba44 = 0x7c94b391;
        __wrap___cxa_guard_release(&DAT_006cba4c);
      }
      DAT_006ccec0 = DAT_006cba44 ^ uVar7 ^ 0x54fbc8d9;
      __wrap___cxa_guard_release(&DAT_006ccec4);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006cceb8;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006ccec0;
    }
    iVar4 = FUN_002c2cc0(param_1[2],*puVar5,uVar7 & 0xffff,"setEnvironmentRepresentation",uVar8,
                         uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 == 0) {
      return 1;
    }
    pcVar6 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar6,"setEnvironmentRepresentation");
  return 0;
}


// ==== 002c2cc0  FUN_002c2cc0  size=1024

void FUN_002c2cc0(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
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
  if (((DAT_006cba4c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar3 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ccecc & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006ccecc), iVar3 != 0))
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
    DAT_006ccec8 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006ccecc);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cced4 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cced4), iVar3 != 0))
  {
    DAT_006cced0 = DAT_006cba44 == *(int *)((int)DAT_006ccec8 + 0xc);
    __wrap___cxa_guard_release(&DAT_006cced4);
  }
  if ((param_3 < 2) && (DAT_006cced0 != '\0')) goto LAB_002c2fae;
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
LAB_002c2e22:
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
        goto LAB_002c2e44;
      }
      iVar3 = FUN_0047e1a8();
      if ((iVar3 != 0) || (iVar3 = FUN_0047de50(param_5,param_6), iVar3 != 0)) goto LAB_002c2e22;
    }
    iVar3 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_002c2e44:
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
  iVar1 = FUN_002c316c(param_1,param_2,param_3,DAT_006cced0,iVar3,param_9,&local_2070);
  if (iVar1 != 0) {
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006cced0 == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar1 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040);
      if (iVar1 != 0) {
        FUN_00274008(param_1,param_3,iVar3,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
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
LAB_002c2fae:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 002c316c  FUN_002c316c  size=456

undefined4
FUN_002c316c(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
            undefined4 param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ushort local_26;
  undefined4 local_24;
  undefined4 local_20;
  
  local_26 = param_3;
  local_24 = param_2;
  piVar1 = (int *)FUN_003e20cc();
  if (piVar1 == (int *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_26,2,1,
                       *(char *)(param_7 + 4) == '\0');
  iVar4 = *(int *)(param_7 + 0x2c);
  if (iVar2 != 0) {
    iVar4 = iVar4 + 2;
    *(int *)(param_7 + 0x2c) = iVar4;
  }
  iVar4 = FUN_001a3f2c(param_7,iVar4,&local_24,4,1,*(char *)(param_7 + 4) == '\0');
  if (iVar4 != 0) {
    *(int *)(param_7 + 0x2c) = *(int *)(param_7 + 0x2c) + 4;
  }
  if (local_26 < 2) {
    iVar4 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),piVar1 + 3,4,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar4 == 0) goto LAB_002c3248;
    iVar4 = *(int *)(param_7 + 0x2c) + 4;
  }
  else {
    local_20 = CONCAT31(local_20._1_3_,param_4);
    if (param_5 != 0) {
      cVar5 = '\x04';
      if ((param_5 & 0xfffffffe) == 2) {
        cVar5 = '\f';
      }
      local_20 = CONCAT31(local_20._1_3_,cVar5 + param_4);
      if (param_5 == 3) {
        local_20 = CONCAT31(local_20._1_3_,cVar5 + param_4 + '\x10');
      }
    }
    iVar4 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_20,1,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar4 == 0) goto LAB_002c3248;
    iVar4 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar4;
LAB_002c3248:
  (**(code **)(*piVar1 + 0x14))(piVar1,param_6,param_7);
  puVar7 = *(undefined4 **)(param_7 + 8);
  puVar8 = *(undefined4 **)(param_7 + 0xc);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == -1) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047d6f0(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_7 + 0x14);
  puVar8 = *(undefined4 **)(param_7 + 0x18);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == 0) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047d8b4(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_7 + 0x20);
  puVar8 = *(undefined4 **)(param_7 + 0x24);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == 0) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047da78(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  return 1;
}


// ==== 002c333c  FUN_002c333c  size=538

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_002c333c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2621): \"Header checksum failed. This means you are incorrectly including Runtime IPC dependencies.\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar6 = FUN_0047debc();
  uVar7 = FUN_0047e064();
  if (param_1[2] == 0) {
    pcVar4 = "!IsClientValid: %s";
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((DAT_006ccee4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006ccee4), iVar2 != 0)
       ) {
      DAT_006cced8 = 0xe;
      _DAT_006cced9 = 0x65746e65;
      DAT_006ccedc._1_3_ = 0x725672;
      DAT_006ccee0 = (char *)((uint)DAT_006ccee0 & 0xffffff00);
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cced8,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006ccee4);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cceec & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cceec), iVar2 != 0)
       ) {
      uVar5 = CONCAT31(DAT_006ccedc._1_3_,(undefined1)DAT_006ccedc);
      pcVar4 = DAT_006ccee0;
      if ((DAT_006cced8 & 1) == 0) {
        uVar5 = (uint)(DAT_006cced8 >> 1);
        pcVar4 = &DAT_006cced9;
      }
      DAT_006ccee8 = 0x1505;
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        DAT_006ccee8 = DAT_006ccee8 * 0x21 + (int)*pcVar4;
        pcVar4 = pcVar4 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cceec);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006ccef4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006ccef4), iVar2 != 0)
       ) {
      iVar2 = FUN_003e984c();
      uVar5 = *(uint *)(iVar2 + 0xc);
      DataMemoryBarrier(0x1b);
      if (((DAT_006cba4c & 1) == 0) &&
         (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar2 != 0)) {
        DAT_006cba48 = 1;
        DAT_006cba38 = &DAT_0058460c;
        DAT_006cba3c = &DAT_000966aa;
        DAT_006cba40 = 1;
        DAT_006cba44 = 0x7c94b391;
        __wrap___cxa_guard_release(&DAT_006cba4c);
      }
      DAT_006ccef0 = DAT_006cba44 ^ uVar5 ^ 0x6b7d77eb;
      __wrap___cxa_guard_release(&DAT_006ccef4);
    }
    uVar5 = param_1[0x10];
    uVar1 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar3 = &DAT_006ccee8;
    if (uVar1 < uVar5) {
      uVar5 = uVar1;
    }
    if (1 < (uVar5 & 0xffff)) {
      puVar3 = &DAT_006ccef0;
    }
    iVar2 = FUN_002c35bc(param_1[2],*puVar3,uVar5 & 0xffff,"enterVr",uVar6,uVar7,param_2,param_3,
                         param_4,param_5,param_6,param_7,param_8);
    if (iVar2 == 0) {
      return 1;
    }
    pcVar4 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar4,"enterVr");
  return 0;
}


// ==== 002c35bc  FUN_002c35bc  size=1024

void FUN_002c35bc(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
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
  if (((DAT_006cba4c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar3 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ccefc & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006ccefc), iVar3 != 0))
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
    DAT_006ccef8 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006ccefc);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ccf04 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006ccf04), iVar3 != 0))
  {
    DAT_006ccf00 = DAT_006cba44 == *(int *)((int)DAT_006ccef8 + 0xc);
    __wrap___cxa_guard_release(&DAT_006ccf04);
  }
  if ((param_3 < 2) && (DAT_006ccf00 != '\0')) goto LAB_002c38aa;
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
LAB_002c371e:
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
        goto LAB_002c3740;
      }
      iVar3 = FUN_0047e1a8();
      if ((iVar3 != 0) || (iVar3 = FUN_0047de50(param_5,param_6), iVar3 != 0)) goto LAB_002c371e;
    }
    iVar3 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_002c3740:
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
  iVar1 = FUN_002c3a68(param_1,param_2,param_3,DAT_006ccf00,iVar3,param_9,&local_2070);
  if (iVar1 != 0) {
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006ccf00 == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar1 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040);
      if (iVar1 != 0) {
        FUN_00274008(param_1,param_3,iVar3,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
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
LAB_002c38aa:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 002c3a68  FUN_002c3a68  size=456

undefined4
FUN_002c3a68(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
            undefined4 param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ushort local_26;
  undefined4 local_24;
  undefined4 local_20;
  
  local_26 = param_3;
  local_24 = param_2;
  piVar1 = (int *)FUN_003e984c();
  if (piVar1 == (int *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_26,2,1,
                       *(char *)(param_7 + 4) == '\0');
  iVar4 = *(int *)(param_7 + 0x2c);
  if (iVar2 != 0) {
    iVar4 = iVar4 + 2;
    *(int *)(param_7 + 0x2c) = iVar4;
  }
  iVar4 = FUN_001a3f2c(param_7,iVar4,&local_24,4,1,*(char *)(param_7 + 4) == '\0');
  if (iVar4 != 0) {
    *(int *)(param_7 + 0x2c) = *(int *)(param_7 + 0x2c) + 4;
  }
  if (local_26 < 2) {
    iVar4 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),piVar1 + 3,4,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar4 == 0) goto LAB_002c3b44;
    iVar4 = *(int *)(param_7 + 0x2c) + 4;
  }
  else {
    local_20 = CONCAT31(local_20._1_3_,param_4);
    if (param_5 != 0) {
      cVar5 = '\x04';
      if ((param_5 & 0xfffffffe) == 2) {
        cVar5 = '\f';
      }
      local_20 = CONCAT31(local_20._1_3_,cVar5 + param_4);
      if (param_5 == 3) {
        local_20 = CONCAT31(local_20._1_3_,cVar5 + param_4 + '\x10');
      }
    }
    iVar4 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_20,1,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar4 == 0) goto LAB_002c3b44;
    iVar4 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar4;
LAB_002c3b44:
  (**(code **)(*piVar1 + 0x14))(piVar1,param_6,param_7);
  puVar7 = *(undefined4 **)(param_7 + 8);
  puVar8 = *(undefined4 **)(param_7 + 0xc);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == -1) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047d6f0(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_7 + 0x14);
  puVar8 = *(undefined4 **)(param_7 + 0x18);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == 0) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047d8b4(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_7 + 0x20);
  puVar8 = *(undefined4 **)(param_7 + 0x24);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == 0) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047da78(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  return 1;
}


// ==== 002c3c38  FUN_002c3c38  size=136

undefined4 * FUN_002c3c38(undefined4 *param_1,int *param_2)

{
  void *__dest;
  int iVar1;
  void *__src;
  void *pvVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    iVar1 = param_2[1] - *param_2 >> 3;
    if (0x6a63bd < (uint)(iVar1 * 0x3f2b3885)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    __dest = (void *)__wrap__Znwj();
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)(iVar1 * 8 + (int)__dest);
    pvVar2 = (void *)param_2[1];
    for (__src = (void *)*param_2; __src != pvVar2; __src = (void *)((int)__src + 0x268)) {
      memcpy(__dest,__src,600);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)((int)__dest + 600));
      *(undefined4 *)((int)__dest + 0x264) = *(undefined4 *)((int)__src + 0x264);
      __dest = (void *)((int)__dest + 0x268);
    }
    param_1[1] = __dest;
  }
  return param_1;
}


// ==== 002c3cfa  FUN_002c3cfa  size=104

int FUN_002c3cfa(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_001b89e6();
  FUN_002c3f7e(iVar1 + 0xc,param_2 + 0xc);
  FUN_002c400a(param_1 + 0x18,param_2 + 0x18);
  FUN_002c4096(param_1 + 0x24,param_2 + 0x24);
  FUN_002c4124(param_1 + 0x30,param_2 + 0x30);
  FUN_002c41b6(param_1 + 0x3c,param_2 + 0x3c);
  FUN_002c423e(param_1 + 0x48,param_2 + 0x48);
  return param_1;
}


// ==== 002c3dcc  FUN_002c3dcc  size=180

int FUN_002c3dcc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_002c42ca();
  FUN_002c4352(iVar1 + 0xc,param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  iVar1 = *(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x18);
  if (iVar1 != 0) {
    iVar1 = iVar1 >> 3;
    if (0x147ae14 < (uint)(iVar1 * -0x3d70a3d7)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar2 = __wrap__Znwj();
    *(int *)(param_1 + 0x20) = iVar1 * 8 + iVar2;
    *(int *)(param_1 + 0x18) = iVar2;
    *(int *)(param_1 + 0x1c) = iVar2;
    iVar3 = *(int *)(param_2 + 0x1c);
    for (iVar1 = *(int *)(param_2 + 0x18); iVar1 != iVar3; iVar1 = iVar1 + 200) {
      FUN_001b9f88((int *)(param_1 + 0x20),iVar2,iVar1);
      iVar2 = iVar2 + 200;
    }
    *(int *)(param_1 + 0x1c) = iVar2;
  }
  FUN_002c43e4(param_1 + 0x24,param_2 + 0x24);
  FUN_002c41b6(param_1 + 0x30,param_2 + 0x30);
  FUN_002c45a2(param_1 + 0x3c,param_2 + 0x3c);
  return param_1;
}


// ==== 002c3f22  FUN_002c3f22  size=92

int * FUN_002c3f22(int *param_1)

{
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


// ==== 002c3f7e  FUN_002c3f7e  size=120

undefined4 * FUN_002c3f7e(undefined4 *param_1,int *param_2)

{
  void *__dest;
  int iVar1;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    iVar1 = param_2[1] - *param_2 >> 3;
    if (0x12f684b < (uint)(iVar1 * 0x684bda13)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    __dest = (void *)__wrap__Znwj();
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)(iVar1 * 8 + (int)__dest);
    __n = param_2[1] - *param_2;
    if (0 < (int)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((__n / 0xd8) * 0xd8 + (int)__dest);
    }
    param_1[1] = __dest;
  }
  return param_1;
}


// ==== 002c400a  FUN_002c400a  size=120

undefined4 * FUN_002c400a(undefined4 *param_1,int *param_2)

{
  void *__dest;
  int iVar1;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    iVar1 = param_2[1] - *param_2 >> 2;
    if (0x1414141 < (uint)(iVar1 * -0x5050505)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    __dest = (void *)__wrap__Znwj();
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)(iVar1 * 4 + (int)__dest);
    __n = param_2[1] - *param_2;
    if (0 < (int)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((__n / 0xcc) * 0xcc + (int)__dest);
    }
    param_1[1] = __dest;
  }
  return param_1;
}


// ==== 002c4096  FUN_002c4096  size=122

undefined4 * FUN_002c4096(undefined4 *param_1,int *param_2)

{
  void *__dest;
  int iVar1;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    iVar1 = param_2[1] - *param_2 >> 2;
    if (0x1d41d41 < (uint)(iVar1 * -0x75075075)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    __dest = (void *)__wrap__Znwj();
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)(iVar1 * 4 + (int)__dest);
    __n = param_2[1] - *param_2;
    if (0 < (int)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((__n / 0x8c) * 0x8c + (int)__dest);
    }
    param_1[1] = __dest;
  }
  return param_1;
}


// ==== 002c4124  FUN_002c4124  size=126

undefined4 * FUN_002c4124(undefined4 *param_1,int *param_2)

{
  void *__dest;
  int iVar1;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    iVar1 = param_2[1] - *param_2 >> 4;
    if (0x1111111 < (uint)(iVar1 * -0x11111111)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    __dest = (void *)__wrap__Znwj();
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((int)__dest + iVar1 * 0x10);
    __n = param_2[1] - *param_2;
    if (0 < (int)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((int)__dest + ((__n / 0xf0) * 0x10 - __n / 0xf0) * 0x10);
    }
    param_1[1] = __dest;
  }
  return param_1;
}


// ==== 002c41b6  FUN_002c41b6  size=116

undefined4 * FUN_002c41b6(undefined4 *param_1,int *param_2)

{
  void *__dest;
  int iVar1;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    iVar1 = param_2[1] - *param_2 >> 4;
    if (0x1c71c71 < (uint)(iVar1 * 0x38e38e39)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    __dest = (void *)__wrap__Znwj();
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((int)__dest + iVar1 * 0x10);
    __n = param_2[1] - *param_2;
    if (0 < (int)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((int)__dest + (__n / 0x90) * 0x90);
    }
    param_1[1] = __dest;
  }
  return param_1;
}


// ==== 002c423e  FUN_002c423e  size=120

undefined4 * FUN_002c423e(undefined4 *param_1,int *param_2)

{
  void *__dest;
  int iVar1;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    iVar1 = param_2[1] - *param_2 >> 4;
    if (0x13b13b1 < (uint)(iVar1 * -0x3b13b13b)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    __dest = (void *)__wrap__Znwj();
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)(iVar1 * 0x10 + (int)__dest);
    __n = param_2[1] - *param_2;
    if (0 < (int)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((__n / 0xd0) * 0xd0 + (int)__dest);
    }
    param_1[1] = __dest;
  }
  return param_1;
}


// ==== 002c42ca  FUN_002c42ca  size=116

undefined4 * FUN_002c42ca(undefined4 *param_1,int *param_2)

{
  void *__dest;
  int iVar1;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    iVar1 = param_2[1] - *param_2 >> 3;
    if (0x1e1e1e1 < (uint)(iVar1 * -0xf0f0f0f)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    __dest = (void *)__wrap__Znwj();
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((int)__dest + iVar1 * 8);
    __n = param_2[1] - *param_2;
    if (0 < (int)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((int)__dest + (__n / 0x88) * 0x88);
    }
    param_1[1] = __dest;
  }
  return param_1;
}


// ==== 002c4352  FUN_002c4352  size=126

undefined4 * FUN_002c4352(undefined4 *param_1,int *param_2)

{
  void *__dest;
  int iVar1;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    iVar1 = param_2[1] - *param_2 >> 3;
    if (0x2222222 < (uint)(iVar1 * -0x11111111)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    __dest = (void *)__wrap__Znwj();
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((int)__dest + iVar1 * 8);
    __n = param_2[1] - *param_2;
    if (0 < (int)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((int)__dest + ((__n / 0x78) * 0x10 - __n / 0x78) * 8);
    }
    param_1[1] = __dest;
  }
  return param_1;
}


// ==== 002c43e4  FUN_002c43e4  size=312

int * FUN_002c43e4(int *param_1,int *param_2)

{
  int iVar1;
  void *__dest;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  int iVar5;
  size_t __n;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    iVar2 = param_2[1] - *param_2 >> 3;
    if (0x1e1e1e1 < (uint)(iVar2 * -0xf0f0f0f)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar1 = __wrap__Znwj();
    *param_1 = iVar1;
    param_1[1] = iVar1;
    param_1[2] = iVar1 + iVar2 * 8;
    iVar7 = *param_2;
    iVar2 = param_2[1];
    if (iVar7 != iVar2) {
      iVar6 = 0;
      do {
        puVar8 = (undefined8 *)(iVar7 + iVar6);
        puVar4 = (undefined8 *)(iVar1 + iVar6);
        uVar11 = puVar8[2];
        uVar12 = puVar8[3];
        uVar13 = puVar8[5];
        uVar9 = *puVar8;
        uVar10 = puVar8[1];
        puVar4[4] = puVar8[4];
        puVar4[5] = uVar13;
        puVar4[2] = uVar11;
        puVar4[3] = uVar12;
        *puVar4 = uVar9;
        puVar4[1] = uVar10;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string((basic_string *)(puVar4 + 6));
        uVar12 = *(undefined8 *)((int)puVar8 + 0x5c);
        uVar9 = *(undefined8 *)((int)puVar8 + 0x3c);
        uVar10 = *(undefined8 *)((int)puVar8 + 0x44);
        uVar11 = *(undefined8 *)((int)puVar8 + 0x54);
        *(undefined8 *)((int)puVar4 + 0x4c) = *(undefined8 *)((int)puVar8 + 0x4c);
        *(undefined8 *)((int)puVar4 + 0x54) = uVar11;
        *(undefined4 *)((int)puVar4 + 100) = 0;
        *(undefined4 *)(puVar4 + 0xd) = 0;
        *(undefined4 *)((int)puVar4 + 0x6c) = 0;
        *(undefined8 *)((int)puVar4 + 0x3c) = uVar9;
        *(undefined8 *)((int)puVar4 + 0x44) = uVar10;
        *(undefined8 *)((int)puVar4 + 0x5c) = uVar12;
        iVar5 = *(int *)(puVar8 + 0xd) - *(int *)((int)puVar8 + 100);
        if (iVar5 != 0) {
          if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__vector_base_common<true>::__throw_length_error();
          }
          __dest = (void *)__wrap__Znwj(iVar5);
          *(void **)((int)puVar4 + 100) = __dest;
          *(void **)(puVar4 + 0xd) = __dest;
          *(int *)((int)puVar4 + 0x6c) = (int)__dest + iVar5;
          __n = *(int *)(puVar8 + 0xd) - (int)*(void **)((int)puVar8 + 100);
          if (0 < (int)__n) {
            memcpy(__dest,*(void **)((int)puVar8 + 100),__n);
            __dest = (void *)((int)__dest + __n);
          }
          *(void **)(puVar4 + 0xd) = __dest;
        }
        uVar3 = *(undefined4 *)((int)puVar8 + 0x74);
        *(undefined4 *)(puVar4 + 0xe) = *(undefined4 *)(puVar8 + 0xe);
        *(undefined4 *)((int)puVar4 + 0x74) = uVar3;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string((basic_string *)(puVar4 + 0xf));
        iVar6 = iVar6 + 0x88;
      } while (iVar2 - iVar7 != iVar6);
      iVar1 = iVar1 + iVar6;
    }
    param_1[1] = iVar1;
  }
  return param_1;
}


// ==== 002c45a2  FUN_002c45a2  size=122

undefined4 * FUN_002c45a2(undefined4 *param_1,int *param_2)

{
  void *__dest;
  int iVar1;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    iVar1 = param_2[1] - *param_2 >> 2;
    if (0x30c30c3 < (uint)(iVar1 * 0x3cf3cf3d)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    __dest = (void *)__wrap__Znwj();
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)(iVar1 * 4 + (int)__dest);
    __n = param_2[1] - *param_2;
    if (0 < (int)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((__n / 0x54) * 0x54 + (int)__dest);
    }
    param_1[1] = __dest;
  }
  return param_1;
}


// ==== 002c4630  FUN_002c4630  size=100

int * FUN_002c4630(int *param_1)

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
        if (*(int *)(iVar3 + -0xc) != 0) {
          *(int *)(iVar3 + -8) = *(int *)(iVar3 + -0xc);
          __wrap__ZdlPv();
        }
        if (*(int *)(iVar3 + -0x18) != 0) {
          *(int *)(iVar3 + -0x14) = *(int *)(iVar3 + -0x18);
          __wrap__ZdlPv();
        }
        if (*(int *)(iVar3 + -0x24) != 0) {
          *(int *)(iVar3 + -0x20) = *(int *)(iVar3 + -0x24);
          __wrap__ZdlPv();
        }
        if (*(int *)(iVar3 + -0x30) != 0) {
          *(int *)(iVar3 + -0x2c) = *(int *)(iVar3 + -0x30);
          __wrap__ZdlPv();
        }
        iVar3 = iVar3 + -200;
      } while (iVar2 != iVar3);
      iVar1 = *param_1;
    }
    param_1[1] = iVar2;
    __wrap__ZdlPv(iVar1);
  }
  return param_1;
}


// ==== 002c4934  FUN_002c4934  size=1024

void FUN_002c4934(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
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
  if (((DAT_006cba4c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar3 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ccf2c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006ccf2c), iVar3 != 0))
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
    DAT_006ccf28 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006ccf2c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ccf34 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006ccf34), iVar3 != 0))
  {
    DAT_006ccf30 = DAT_006cba44 == *(int *)((int)DAT_006ccf28 + 0xc);
    __wrap___cxa_guard_release(&DAT_006ccf34);
  }
  if ((param_3 < 2) && (DAT_006ccf30 != '\0')) goto LAB_002c4c22;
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
LAB_002c4a96:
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
        goto LAB_002c4ab8;
      }
      iVar3 = FUN_0047e1a8();
      if ((iVar3 != 0) || (iVar3 = FUN_0047de50(param_5,param_6), iVar3 != 0)) goto LAB_002c4a96;
    }
    iVar3 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_002c4ab8:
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
  iVar1 = FUN_002c4de0(param_1,param_2,param_3,DAT_006ccf30,iVar3,param_9,&local_2070);
  if (iVar1 != 0) {
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006ccf30 == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar1 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040);
      if (iVar1 != 0) {
        FUN_00274008(param_1,param_3,iVar3,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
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
LAB_002c4c22:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 002c4fb0  FUN_002c4fb0  size=140

int * FUN_002c4fb0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[0xf] != 0) {
    param_1[0x10] = param_1[0xf];
    __wrap__ZdlPv();
  }
  if (param_1[0xc] != 0) {
    param_1[0xd] = param_1[0xc];
    __wrap__ZdlPv();
  }
  iVar2 = param_1[9];
  if (iVar2 != 0) {
    iVar3 = param_1[10];
    iVar1 = iVar2;
    if (iVar3 != iVar2) {
      do {
        if ((*(byte *)(iVar3 + -0x10) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar3 + -8));
        }
        if (*(int *)(iVar3 + -0x24) != 0) {
          *(int *)(iVar3 + -0x20) = *(int *)(iVar3 + -0x24);
          __wrap__ZdlPv();
        }
        if ((*(byte *)(iVar3 + -0x58) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar3 + -0x50));
        }
        iVar3 = iVar3 + -0x88;
      } while (iVar2 != iVar3);
      iVar1 = param_1[9];
    }
    param_1[10] = iVar2;
    __wrap__ZdlPv(iVar1);
  }
  FUN_002c4630(param_1 + 6);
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


// ==== 002c503c  FUN_002c503c  size=170

void FUN_002c503c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_1[6];
  iVar2 = param_1[7];
  param_1[1] = *param_1;
  param_1[4] = param_1[3];
  for (; iVar2 != iVar1; iVar2 = iVar2 + -200) {
    if (*(int *)(iVar2 + -0xc) != 0) {
      *(int *)(iVar2 + -8) = *(int *)(iVar2 + -0xc);
      __wrap__ZdlPv();
    }
    if (*(int *)(iVar2 + -0x18) != 0) {
      *(int *)(iVar2 + -0x14) = *(int *)(iVar2 + -0x18);
      __wrap__ZdlPv();
    }
    if (*(int *)(iVar2 + -0x24) != 0) {
      *(int *)(iVar2 + -0x20) = *(int *)(iVar2 + -0x24);
      __wrap__ZdlPv();
    }
    if (*(int *)(iVar2 + -0x30) != 0) {
      *(int *)(iVar2 + -0x2c) = *(int *)(iVar2 + -0x30);
      __wrap__ZdlPv();
    }
  }
  iVar3 = param_1[9];
  iVar2 = param_1[10];
  param_1[7] = iVar1;
  for (; iVar2 != iVar3; iVar2 = iVar2 + -0x88) {
    if ((*(byte *)(iVar2 + -0x10) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(iVar2 + -8));
    }
    if (*(int *)(iVar2 + -0x24) != 0) {
      *(int *)(iVar2 + -0x20) = *(int *)(iVar2 + -0x24);
      __wrap__ZdlPv();
    }
    if ((*(byte *)(iVar2 + -0x58) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(iVar2 + -0x50));
    }
  }
  param_1[10] = iVar3;
  param_1[0xd] = param_1[0xc];
  param_1[0x10] = param_1[0xf];
  return;
}


// ==== 002c50e8  FUN_002c50e8  size=632

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_002c50e8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2621): \"Header checksum failed. This means you are incorrectly including Runtime IPC dependencies.\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar6 = FUN_0047debc();
  uVar7 = FUN_0047e064();
  if (param_1[2] == 0) {
    pcVar4 = "!IsClientValid: %s";
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((DAT_006ccf44 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006ccf44), iVar2 != 0)
       ) {
      DAT_006ccf40 = (char *)__wrap__Znwj(0x10);
      builtin_strncpy(DAT_006ccf40,"vrshellShutdown",0x10);
      _DAT_006ccf38 = 0x11;
      DAT_006ccf3c = 0xf;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006ccf38,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006ccf44);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006ccf4c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006ccf4c), iVar2 != 0)
       ) {
      pcVar4 = DAT_006ccf40;
      uVar5 = DAT_006ccf3c;
      if ((_DAT_006ccf38 & 1) == 0) {
        uVar5 = _DAT_006ccf38 >> 1 & 0x7f;
        pcVar4 = &DAT_006ccf39;
      }
      DAT_006ccf48 = 0x1505;
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        DAT_006ccf48 = DAT_006ccf48 * 0x21 + (int)*pcVar4;
        pcVar4 = pcVar4 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006ccf4c);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006ccf54 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006ccf54), iVar2 != 0)
       ) {
      DataMemoryBarrier(0x1b);
      if (((DAT_006cba4c & 1) == 0) &&
         (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar2 != 0)) {
        DAT_006cba48 = 1;
        DAT_006cba38 = &DAT_0058460c;
        DAT_006cba3c = &DAT_000966aa;
        DAT_006cba40 = 1;
        DAT_006cba44 = 0x7c94b391;
        __wrap___cxa_guard_release(&DAT_006cba4c);
      }
      uVar5 = DAT_006cba44;
      DataMemoryBarrier(0x1b);
      if (((DAT_006cba4c & 1) == 0) &&
         (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar2 != 0)) {
        DAT_006cba48 = 1;
        DAT_006cba38 = &DAT_0058460c;
        DAT_006cba3c = &DAT_000966aa;
        DAT_006cba40 = 1;
        DAT_006cba44 = 0x7c94b391;
        __wrap___cxa_guard_release(&DAT_006cba4c);
      }
      DAT_006ccf50 = DAT_006cba44 ^ uVar5 ^ 0x381b2da1;
      __wrap___cxa_guard_release(&DAT_006ccf54);
    }
    uVar5 = param_1[0x10];
    uVar1 = (**(code **)(*param_1 + 0xc))(param_1);
    if (uVar1 < uVar5) {
      uVar5 = uVar1;
    }
    puVar3 = &DAT_006ccf48;
    if (1 < (uVar5 & 0xffff)) {
      puVar3 = &DAT_006ccf50;
    }
    iVar2 = FUN_002c53d4(param_1[2],*puVar3,uVar5 & 0xffff,"vrshellShutdown",uVar6,uVar7,param_2,
                         param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar2 == 0) {
      return 1;
    }
    pcVar4 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar4,"vrshellShutdown");
  return 0;
}


// ==== 002c53d4  FUN_002c53d4  size=1024

void FUN_002c53d4(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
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
  if (((DAT_006cba4c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar3 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ccf5c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006ccf5c), iVar3 != 0))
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
    DAT_006ccf58 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006ccf5c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ccf64 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006ccf64), iVar3 != 0))
  {
    DAT_006ccf60 = DAT_006cba44 == *(int *)((int)DAT_006ccf58 + 0xc);
    __wrap___cxa_guard_release(&DAT_006ccf64);
  }
  if ((param_3 < 2) && (DAT_006ccf60 != '\0')) goto LAB_002c56c2;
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
LAB_002c5536:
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
        goto LAB_002c5558;
      }
      iVar3 = FUN_0047e1a8();
      if ((iVar3 != 0) || (iVar3 = FUN_0047de50(param_5,param_6), iVar3 != 0)) goto LAB_002c5536;
    }
    iVar3 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_002c5558:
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
  iVar1 = FUN_002c5880(param_1,param_2,param_3,DAT_006ccf60,iVar3,param_9,&local_2070);
  if (iVar1 != 0) {
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006ccf60 == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar1 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040);
      if (iVar1 != 0) {
        FUN_00274008(param_1,param_3,iVar3,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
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
LAB_002c56c2:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 002c5880  FUN_002c5880  size=496

undefined4
FUN_002c5880(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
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
  if (((DAT_006cba4c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar3 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c,&DAT_006cba48);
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
    iVar3 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&DAT_006cba44,4,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar3 == 0) goto LAB_002c5966;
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
    if (iVar3 == 0) goto LAB_002c5966;
    iVar3 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar3;
LAB_002c5966:
  (**(code **)(DAT_006cba38 + 0x14))(&DAT_006cba38,param_6,param_7);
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


// ==== 002c5a80  FUN_002c5a80  size=564

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_002c5a80(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  if (param_1[2] == 0) {
    pcVar6 = "!IsClientValid: %s";
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((DAT_006ccf74 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006ccf74), iVar4 != 0)
       ) {
      DAT_006ccf70 = (char *)__wrap__Znwj(0x20);
      DAT_006ccf6c = uVar3;
      _DAT_006ccf68 = uVar7;
      builtin_strncpy(DAT_006ccf70,"createMicroUiTextureReference",0x1e);
      uVar2 = DAT_006ccf6c;
      uVar1 = _DAT_006ccf68;
      _DAT_006ccf68 = 0x21;
      uVar7 = _DAT_006ccf68;
      DAT_006ccf6c = 0x1d;
      uVar3 = DAT_006ccf6c;
      _DAT_006ccf68 = uVar1;
      DAT_006ccf6c = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006ccf68,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006ccf74);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006ccf7c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006ccf7c), iVar4 != 0)
       ) {
      pcVar6 = DAT_006ccf70;
      uVar7 = DAT_006ccf6c;
      if ((_DAT_006ccf68 & 1) == 0) {
        uVar7 = _DAT_006ccf68 >> 1 & 0x7f;
        pcVar6 = &DAT_006ccf69;
      }
      DAT_006ccf78 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006ccf78 = DAT_006ccf78 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006ccf7c);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006ccf84 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006ccf84), iVar4 != 0)
       ) {
      iVar4 = FUN_003e51a8();
      uVar7 = *(uint *)(iVar4 + 0xc);
      DataMemoryBarrier(0x1b);
      if (((DAT_006cba4c & 1) == 0) &&
         (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar4 != 0)) {
        DAT_006cba48 = 1;
        DAT_006cba38 = &DAT_0058460c;
        DAT_006cba3c = &DAT_000966aa;
        DAT_006cba40 = 1;
        DAT_006cba44 = 0x7c94b391;
        __wrap___cxa_guard_release(&DAT_006cba4c);
      }
      DAT_006ccf80 = DAT_006cba44 ^ uVar7 ^ 0xd662e6d1;
      __wrap___cxa_guard_release(&DAT_006ccf84);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006ccf78;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006ccf80;
    }
    iVar4 = FUN_002c5d20(param_1[2],*puVar5,uVar7 & 0xffff,"createMicroUiTextureReference",uVar8,
                         uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 == 0) {
      return 1;
    }
    pcVar6 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar6,"createMicroUiTextureReference");
  return 0;
}


// ==== 002c5d20  FUN_002c5d20  size=1024

void FUN_002c5d20(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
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
  if (((DAT_006cba4c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar3 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ccf8c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006ccf8c), iVar3 != 0))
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
    DAT_006ccf88 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006ccf8c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ccf94 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006ccf94), iVar3 != 0))
  {
    DAT_006ccf90 = DAT_006cba44 == *(int *)((int)DAT_006ccf88 + 0xc);
    __wrap___cxa_guard_release(&DAT_006ccf94);
  }
  if ((param_3 < 2) && (DAT_006ccf90 != '\0')) goto LAB_002c600e;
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
LAB_002c5e82:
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
        goto LAB_002c5ea4;
      }
      iVar3 = FUN_0047e1a8();
      if ((iVar3 != 0) || (iVar3 = FUN_0047de50(param_5,param_6), iVar3 != 0)) goto LAB_002c5e82;
    }
    iVar3 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_002c5ea4:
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
  iVar1 = FUN_002c61cc(param_1,param_2,param_3,DAT_006ccf90,iVar3,param_9,&local_2070);
  if (iVar1 != 0) {
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006ccf90 == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar1 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040);
      if (iVar1 != 0) {
        FUN_00274008(param_1,param_3,iVar3,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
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
LAB_002c600e:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 002c61cc  FUN_002c61cc  size=456

undefined4
FUN_002c61cc(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
            undefined4 param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ushort local_26;
  undefined4 local_24;
  undefined4 local_20;
  
  local_26 = param_3;
  local_24 = param_2;
  piVar1 = (int *)FUN_003e51a8();
  if (piVar1 == (int *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_26,2,1,
                       *(char *)(param_7 + 4) == '\0');
  iVar4 = *(int *)(param_7 + 0x2c);
  if (iVar2 != 0) {
    iVar4 = iVar4 + 2;
    *(int *)(param_7 + 0x2c) = iVar4;
  }
  iVar4 = FUN_001a3f2c(param_7,iVar4,&local_24,4,1,*(char *)(param_7 + 4) == '\0');
  if (iVar4 != 0) {
    *(int *)(param_7 + 0x2c) = *(int *)(param_7 + 0x2c) + 4;
  }
  if (local_26 < 2) {
    iVar4 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),piVar1 + 3,4,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar4 == 0) goto LAB_002c62a8;
    iVar4 = *(int *)(param_7 + 0x2c) + 4;
  }
  else {
    local_20 = CONCAT31(local_20._1_3_,param_4);
    if (param_5 != 0) {
      cVar5 = '\x04';
      if ((param_5 & 0xfffffffe) == 2) {
        cVar5 = '\f';
      }
      local_20 = CONCAT31(local_20._1_3_,cVar5 + param_4);
      if (param_5 == 3) {
        local_20 = CONCAT31(local_20._1_3_,cVar5 + param_4 + '\x10');
      }
    }
    iVar4 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_20,1,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar4 == 0) goto LAB_002c62a8;
    iVar4 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar4;
LAB_002c62a8:
  (**(code **)(*piVar1 + 0x14))(piVar1,param_6,param_7);
  puVar7 = *(undefined4 **)(param_7 + 8);
  puVar8 = *(undefined4 **)(param_7 + 0xc);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == -1) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047d6f0(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_7 + 0x14);
  puVar8 = *(undefined4 **)(param_7 + 0x18);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == 0) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047d8b4(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_7 + 0x20);
  puVar8 = *(undefined4 **)(param_7 + 0x24);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == 0) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047da78(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  return 1;
}


// ==== 002c639c  FUN_002c639c  size=564

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_002c639c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  if (param_1[2] == 0) {
    pcVar6 = "!IsClientValid: %s";
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((DAT_006ccfa4 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006ccfa4), iVar4 != 0)
       ) {
      DAT_006ccfa0 = (char *)__wrap__Znwj(0x20);
      DAT_006ccf9c = uVar3;
      _DAT_006ccf98 = uVar7;
      builtin_strncpy(DAT_006ccfa0,"destroyMicroUiTextureReference",0x1f);
      uVar2 = DAT_006ccf9c;
      uVar1 = _DAT_006ccf98;
      _DAT_006ccf98 = 0x21;
      uVar7 = _DAT_006ccf98;
      DAT_006ccf9c = 0x1e;
      uVar3 = DAT_006ccf9c;
      _DAT_006ccf98 = uVar1;
      DAT_006ccf9c = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006ccf98,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006ccfa4);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006ccfac & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006ccfac), iVar4 != 0)
       ) {
      pcVar6 = DAT_006ccfa0;
      uVar7 = DAT_006ccf9c;
      if ((_DAT_006ccf98 & 1) == 0) {
        uVar7 = _DAT_006ccf98 >> 1 & 0x7f;
        pcVar6 = &DAT_006ccf99;
      }
      DAT_006ccfa8 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006ccfa8 = DAT_006ccfa8 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006ccfac);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006ccfb4 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006ccfb4), iVar4 != 0)
       ) {
      iVar4 = FUN_003e5364();
      uVar7 = *(uint *)(iVar4 + 0xc);
      DataMemoryBarrier(0x1b);
      if (((DAT_006cba4c & 1) == 0) &&
         (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar4 != 0)) {
        DAT_006cba48 = 1;
        DAT_006cba38 = &DAT_0058460c;
        DAT_006cba3c = &DAT_000966aa;
        DAT_006cba40 = 1;
        DAT_006cba44 = 0x7c94b391;
        __wrap___cxa_guard_release(&DAT_006cba4c);
      }
      DAT_006ccfb0 = DAT_006cba44 ^ uVar7 ^ 0xa8a85947;
      __wrap___cxa_guard_release(&DAT_006ccfb4);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006ccfa8;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006ccfb0;
    }
    iVar4 = FUN_002c663c(param_1[2],*puVar5,uVar7 & 0xffff,"destroyMicroUiTextureReference",uVar8,
                         uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 == 0) {
      return 1;
    }
    pcVar6 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar6,"destroyMicroUiTextureReference");
  return 0;
}


// ==== 002c663c  FUN_002c663c  size=1024

void FUN_002c663c(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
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
  if (((DAT_006cba4c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar3 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ccfbc & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006ccfbc), iVar3 != 0))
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
    DAT_006ccfb8 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006ccfbc);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ccfc4 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006ccfc4), iVar3 != 0))
  {
    DAT_006ccfc0 = DAT_006cba44 == *(int *)((int)DAT_006ccfb8 + 0xc);
    __wrap___cxa_guard_release(&DAT_006ccfc4);
  }
  if ((param_3 < 2) && (DAT_006ccfc0 != '\0')) goto LAB_002c692a;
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
LAB_002c679e:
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
        goto LAB_002c67c0;
      }
      iVar3 = FUN_0047e1a8();
      if ((iVar3 != 0) || (iVar3 = FUN_0047de50(param_5,param_6), iVar3 != 0)) goto LAB_002c679e;
    }
    iVar3 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_002c67c0:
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
  iVar1 = FUN_002c6ae8(param_1,param_2,param_3,DAT_006ccfc0,iVar3,param_9,&local_2070);
  if (iVar1 != 0) {
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006ccfc0 == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar1 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040);
      if (iVar1 != 0) {
        FUN_00274008(param_1,param_3,iVar3,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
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
LAB_002c692a:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 002c6ae8  FUN_002c6ae8  size=456

undefined4
FUN_002c6ae8(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
            undefined4 param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ushort local_26;
  undefined4 local_24;
  undefined4 local_20;
  
  local_26 = param_3;
  local_24 = param_2;
  piVar1 = (int *)FUN_003e5364();
  if (piVar1 == (int *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_26,2,1,
                       *(char *)(param_7 + 4) == '\0');
  iVar4 = *(int *)(param_7 + 0x2c);
  if (iVar2 != 0) {
    iVar4 = iVar4 + 2;
    *(int *)(param_7 + 0x2c) = iVar4;
  }
  iVar4 = FUN_001a3f2c(param_7,iVar4,&local_24,4,1,*(char *)(param_7 + 4) == '\0');
  if (iVar4 != 0) {
    *(int *)(param_7 + 0x2c) = *(int *)(param_7 + 0x2c) + 4;
  }
  if (local_26 < 2) {
    iVar4 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),piVar1 + 3,4,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar4 == 0) goto LAB_002c6bc4;
    iVar4 = *(int *)(param_7 + 0x2c) + 4;
  }
  else {
    local_20 = CONCAT31(local_20._1_3_,param_4);
    if (param_5 != 0) {
      cVar5 = '\x04';
      if ((param_5 & 0xfffffffe) == 2) {
        cVar5 = '\f';
      }
      local_20 = CONCAT31(local_20._1_3_,cVar5 + param_4);
      if (param_5 == 3) {
        local_20 = CONCAT31(local_20._1_3_,cVar5 + param_4 + '\x10');
      }
    }
    iVar4 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_20,1,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar4 == 0) goto LAB_002c6bc4;
    iVar4 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar4;
LAB_002c6bc4:
  (**(code **)(*piVar1 + 0x14))(piVar1,param_6,param_7);
  puVar7 = *(undefined4 **)(param_7 + 8);
  puVar8 = *(undefined4 **)(param_7 + 0xc);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == -1) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047d6f0(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_7 + 0x14);
  puVar8 = *(undefined4 **)(param_7 + 0x18);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == 0) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047d8b4(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_7 + 0x20);
  puVar8 = *(undefined4 **)(param_7 + 0x24);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == 0) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047da78(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  return 1;
}


// ==== 002c6ce0  FUN_002c6ce0  size=68

void FUN_002c6ce0(undefined4 param_1,ulonglong *param_2)

{
  int iVar1;
  undefined8 local_18;
  int local_10;
  
  local_18 = *param_2;
  local_10 = (int)param_2[1];
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  iVar1 = local_10;
  if ((local_18 & 1) == 0) {
    iVar1 = (int)&local_18 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvController.cpp",
               "received ShellEnvMessage: %s",iVar1);
  if ((local_18 & 1) != 0) {
    __wrap__ZdlPv(local_10);
  }
  return;
}


// ==== 0035ca84  FUN_0035ca84  size=896

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035ca84(undefined4 *param_1,undefined4 param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  size_t __n;
  byte *pbVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  byte *pbVar12;
  bool bVar13;
  int iVar14;
  undefined4 *puVar15;
  int *piVar16;
  undefined8 uVar17;
  undefined1 local_29;
  undefined1 local_28 [4];
  
  std::__ndk1::mutex::lock();
  iVar14 = param_1[0x12];
  if (iVar14 != 0) {
    param_1[0x12] = 0;
  }
  puVar15 = (undefined4 *)param_1[0x13];
  if (puVar15 != (undefined4 *)0x0) {
    param_1[0x13] = 0;
  }
  pbVar12 = (byte *)param_1[0x14];
  if (pbVar12 != (byte *)0x0) {
    param_1[0x14] = 0;
  }
  std::__ndk1::mutex::unlock();
  std::__ndk1::mutex::lock();
  piVar10 = (int *)param_1[0x16];
  if (piVar10 != (int *)0x0) {
    param_1[0x16] = 0;
  }
  std::__ndk1::mutex::unlock();
  if (iVar14 != 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
                 "copresence: processing copresenceConnectionState");
    FUN_0035cf34(param_1,iVar14,param_2);
  }
  if (puVar15 != (undefined4 *)0x0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
                 "copresence: processing currentCollisionShapes");
    FUN_0035d2b4(param_1,puVar15,param_2);
  }
  if (pbVar12 != (byte *)0x0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
                 "copresence: processing activate");
    FUN_0035d390(param_1,pbVar12);
  }
  if (piVar10 != (int *)0x0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
                 "ShellEnvHomeController: processing %zu anchors",
                 (piVar10[1] - *piVar10 >> 2) * -0x1642c859);
    FUN_0035d5e0(param_1,piVar10,param_2);
    iVar9 = *piVar10;
    if (iVar9 != 0) {
      iVar11 = piVar10[1];
      iVar3 = iVar9;
      if (iVar11 != iVar9) {
        do {
          if ((*(byte *)(iVar11 + -0x4c) & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(iVar11 + -0x44));
          }
          if ((*(byte *)(iVar11 + -0x58) & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(iVar11 + -0x50));
          }
          iVar11 = iVar11 + -0x5c;
        } while (iVar9 != iVar11);
        iVar3 = *piVar10;
      }
      piVar10[1] = iVar9;
      __wrap__ZdlPv(iVar3);
    }
    __wrap__ZdlPv(piVar10);
  }
  if (pbVar12 != (byte *)0x0) {
    if ((pbVar12[0xc] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar12 + 0x14));
    }
    if ((*pbVar12 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar12 + 8));
    }
    __wrap__ZdlPv(pbVar12);
  }
  if (puVar15 != (undefined4 *)0x0) {
    pbVar12 = (byte *)*puVar15;
    if (pbVar12 != (byte *)0x0) {
      pbVar4 = (byte *)puVar15[1];
      pbVar8 = pbVar12;
      if (pbVar4 != pbVar12) {
        do {
          pbVar8 = pbVar4 + -0x54;
          if ((*pbVar8 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(pbVar4 + -0x4c));
          }
          pbVar4 = pbVar8;
        } while (pbVar12 != pbVar8);
        pbVar8 = (byte *)*puVar15;
      }
      puVar15[1] = pbVar12;
      __wrap__ZdlPv(pbVar8);
    }
    __wrap__ZdlPv(puVar15);
  }
  if (iVar14 != 0) {
    if ((*(byte *)(iVar14 + 0x10) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(iVar14 + 0x18));
    }
    if ((*(byte *)(iVar14 + 4) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(iVar14 + 0xc));
    }
    __wrap__ZdlPv(iVar14);
  }
  cVar2 = *(char *)((int)param_1 + 0x31);
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  uVar5 = FUN_002bfcfa(*param_1);
  if (cVar2 != '\0') {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
                 "copresence: sending copresenceSetConnectionControl");
    FUN_0035edb0(uVar5,param_1 + 0xd,(int)param_1 + 0x32,2,0);
  }
  iVar14 = param_1[0x2a];
  if (iVar14 == 0) {
    iVar14 = 1;
LAB_0035cc7c:
    param_1[0x2a] = iVar14;
  }
  else if (iVar14 == 1) {
    iVar14 = 3;
    goto LAB_0035cc7c;
  }
  iVar9 = param_1[0x2b];
  if (iVar9 == 0) {
    iVar9 = 1;
LAB_0035cc90:
    param_1[0x2b] = iVar9;
  }
  else if (iVar9 == 1) {
    iVar9 = 2;
    goto LAB_0035cc90;
  }
  piVar10 = (int *)param_1[0x1a];
  piVar16 = (int *)param_1[0x1b];
  if (iVar14 == 3) {
    if (piVar10 == piVar16) goto LAB_0035cdaa;
    if (iVar9 == 2) {
      do {
        if (*piVar10 == 0) goto LAB_0035cdea;
        uVar6 = FUN_0025e054();
        pbVar12 = (byte *)FUN_001b9ecc(*piVar10);
        bVar1 = *pbVar12;
        __n = *(size_t *)(pbVar12 + 4);
        if ((bVar1 & 1) == 0) {
          __n = (size_t)(bVar1 >> 1);
        }
        uVar7 = ram0x006cee1c;
        if ((DAT_006cee18 & 1) == 0) {
          uVar7 = (uint)(DAT_006cee18 >> 1);
        }
        if (__n == uVar7) {
          pbVar8 = pbVar12 + 1;
          pbVar12 = *(byte **)(pbVar12 + 8);
          if ((bVar1 & 1) == 0) {
            pbVar12 = pbVar8;
          }
          pbVar4 = DAT_006cee20;
          if ((DAT_006cee18 & 1) == 0) {
            pbVar4 = (byte *)&DAT_006cee19;
          }
          if ((bVar1 & 1) == 0) {
            if (__n == 0) {
LAB_0035cd66:
              bVar13 = true;
            }
            else {
              uVar7 = (uint)(bVar1 >> 1);
              do {
                bVar13 = *pbVar8 == *pbVar4;
                if (*pbVar8 != *pbVar4) break;
                pbVar4 = pbVar4 + 1;
                pbVar8 = pbVar8 + 1;
                uVar7 = uVar7 - 1;
              } while (uVar7 != 0);
            }
          }
          else {
            if (__n == 0) goto LAB_0035cd66;
            iVar9 = memcmp(pbVar12,pbVar4,__n);
            bVar13 = iVar9 == 0;
          }
        }
        else {
          bVar13 = false;
        }
        FUN_003ccf96(uVar6);
        FUN_003ccf96(uVar6,extraout_r1,0x80,0,bVar13);
        FUN_003ccf96(uVar6,extraout_r1_00,0x40,0,bVar13);
        piVar10 = piVar10 + 1;
      } while (piVar10 != piVar16);
      goto LAB_0035cdaa;
    }
  }
  else if (piVar10 == piVar16) goto LAB_0035cdaa;
  do {
    if (*piVar10 == 0) {
LAB_0035cdea:
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
                   "%s:%d: Invariant failure (%s). Check caller.",
                   "arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",0xe2,
                   "hotspot.get()");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar17 = FUN_0025e054();
    uVar6 = (undefined4)uVar17;
    FUN_003ccf96(uVar6,(int)((ulonglong)uVar17 >> 0x20),4,0,1);
    FUN_003ccf96(uVar6,extraout_r1_01,0x80,0,1);
    FUN_003ccf96(uVar6,extraout_r1_02,0x40,0,1);
    piVar10 = piVar10 + 1;
  } while (piVar16 != piVar10);
LAB_0035cdaa:
  local_28[0] = iVar14 == 2;
  if (cVar2 != '\0' || *(char *)(param_1 + 0x35) != local_28[0]) {
    *(undefined1 *)(param_1 + 0x35) = local_28[0];
    local_29 = 0;
    FUN_0035f6cc(uVar5,local_28,&local_29,2,0);
  }
  return;
}


// ==== 0035cf34  FUN_0035cf34  size=844

void FUN_0035cf34(int param_1,undefined4 *param_2,undefined4 param_3)

{
  bool bVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar2;
  byte bVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *__s2;
  size_t __n;
  char *pcVar8;
  void *__s1;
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
  float fVar23;
  float fVar24;
  byte local_3c [4];
  uint local_38;
  undefined4 local_34;
  
  iVar5 = FUN_002eb438(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x14) = *param_2;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0x18),(basic_string *)(param_2 + 4));
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (param_1 + 0x24);
  bVar2 = *this;
  bVar3 = *(byte *)(param_2 + 1);
  __n = *(size_t *)(param_1 + 0x28);
  if (((byte)bVar2 & 1) == 0) {
    __n = (size_t)((byte)bVar2 >> 1);
  }
  uVar7 = param_2[2];
  if ((bVar3 & 1) == 0) {
    uVar7 = (uint)(bVar3 >> 1);
  }
  if (__n == uVar7) {
    __s1 = *(void **)(param_1 + 0x2c);
    __s2 = (char *)param_2[3];
    pcVar8 = (char *)(param_1 + 0x25);
    if ((bVar3 & 1) == 0) {
      __s2 = (char *)((int)param_2 + 5);
    }
    if (((byte)bVar2 & 1) == 0) {
      if (__n != 0) {
        uVar7 = (uint)((byte)bVar2 >> 1);
        do {
          if (*pcVar8 != *__s2) goto LAB_0035cfb8;
          __s2 = __s2 + 1;
          pcVar8 = pcVar8 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    else if (((__n != 0) && (iVar6 = memcmp(__s1,__s2,__n), iVar6 != 0)) &&
            (*(int *)(param_1 + 0x14) == 2)) goto LAB_0035cfcc;
  }
  else {
LAB_0035cfb8:
    if (*(int *)(param_1 + 0x14) == 2) {
      if (((byte)bVar2 & 1) == 0) {
        __s1 = (void *)(param_1 + 0x25);
      }
      else {
        __s1 = *(void **)(param_1 + 0x2c);
      }
LAB_0035cfcc:
      iVar6 = param_2[3];
      if ((bVar3 & 1) == 0) {
        iVar6 = (int)param_2 + 5;
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
                   "Scene destination uri changed from existing: %s, to new: %s",__s1,iVar6);
      *(undefined4 *)(param_1 + 0x14) = 1;
    }
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(this,(basic_string *)(param_2 + 1));
  iVar6 = FUN_003821f0(*(undefined4 *)(param_1 + 4));
  if (iVar6 == -1) {
    uVar4 = 0;
  }
  else if (iVar6 == 1) {
    uVar4 = 1;
  }
  else {
    uVar4 = *(undefined1 *)(param_2 + 0x17);
  }
  *(undefined1 *)(param_1 + 0x30) = uVar4;
  FUN_00381f18(local_3c,*(undefined4 *)(param_1 + 4));
  uVar7 = local_38;
  if ((local_3c[0] & 1) == 0) {
    uVar7 = (uint)(local_3c[0] >> 1);
  }
  if ((uVar7 == 5) &&
     (iVar6 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)local_3c,0,(char *)0xffffffff,0x8ea30), iVar6 == 0)) {
    if (((byte)*this & 1) == 0) {
      *(undefined2 *)this = 0;
    }
    else {
      **(undefined1 **)(param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
  }
  else {
    uVar7 = (uint)(local_3c[0] >> 1);
    if ((local_3c[0] & 1) != 0) {
      uVar7 = local_38;
    }
    if (uVar7 != 0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      operator=(this,local_3c);
    }
  }
  fVar9 = (float)param_2[7];
  fVar10 = (float)param_2[8];
  fVar12 = (float)param_2[9];
  fVar14 = (float)param_2[10];
  fVar16 = (float)param_2[0xb];
  fVar18 = (float)param_2[0xc];
  fVar20 = (float)param_2[0xd];
  fVar22 = (float)param_2[0xe];
  fVar11 = (float)param_2[0x10];
  fVar13 = (float)param_2[0x11];
  fVar15 = (float)param_2[0x12];
  fVar17 = (float)param_2[0x13];
  fVar19 = (float)param_2[0x14];
  fVar21 = (float)param_2[0x15];
  fVar23 = (float)param_2[0x16];
  if (*(float *)(param_1 + 0xd8) == fVar9) {
    fVar24 = *(float *)(param_1 + 0xdc);
    bVar1 = fVar24 == fVar10;
    if (bVar1) {
      fVar24 = *(float *)(param_1 + 0xe0);
    }
    if (bVar1 && (bVar1 && fVar24 == fVar12)) {
      fVar24 = *(float *)(param_1 + 0xe4);
      bVar1 = fVar24 == fVar14;
      if (bVar1) {
        fVar24 = *(float *)(param_1 + 0xe8);
      }
      if (bVar1 && (bVar1 && fVar24 == fVar16)) {
        fVar24 = *(float *)(param_1 + 0xec);
        bVar1 = fVar24 == fVar18;
        if (bVar1) {
          fVar24 = *(float *)(param_1 + 0xf0);
        }
        if (bVar1 && (bVar1 && fVar24 == fVar20)) {
          fVar24 = *(float *)(param_1 + 0xf4);
          bVar1 = fVar24 == fVar22;
          if (bVar1) {
            fVar24 = *(float *)(param_1 + 0xf8);
          }
          if (bVar1 && (bVar1 && fVar24 == (float)param_2[0xf])) {
            fVar24 = *(float *)(param_1 + 0xfc);
            bVar1 = fVar24 == fVar11;
            if (bVar1) {
              fVar24 = *(float *)(param_1 + 0x100);
            }
            if (bVar1 && (bVar1 && fVar24 == fVar13)) {
              fVar24 = *(float *)(param_1 + 0x104);
              bVar1 = fVar24 == fVar15;
              if (bVar1) {
                fVar24 = *(float *)(param_1 + 0x108);
              }
              if (bVar1 && (bVar1 && fVar24 == fVar17)) {
                fVar24 = *(float *)(param_1 + 0x10c);
                bVar1 = fVar24 == fVar19;
                if (bVar1) {
                  fVar24 = *(float *)(param_1 + 0x110);
                }
                if ((bVar1 && (bVar1 && fVar24 == fVar21)) &&
                   (*(float *)(param_1 + 0x114) == fVar23)) goto LAB_0035d1c6;
              }
            }
          }
        }
      }
    }
  }
  *(undefined4 *)(param_1 + 0xf8) = param_2[0xf];
  *(float *)(param_1 + 0xfc) = fVar11;
  *(float *)(param_1 + 0x100) = fVar13;
  *(float *)(param_1 + 0x104) = fVar15;
  *(float *)(param_1 + 0x108) = fVar17;
  *(float *)(param_1 + 0x10c) = fVar19;
  *(float *)(param_1 + 0x110) = fVar21;
  *(float *)(param_1 + 0x114) = fVar23;
  *(float *)(param_1 + 0xd8) = fVar9;
  *(float *)(param_1 + 0xdc) = fVar10;
  *(float *)(param_1 + 0xe0) = fVar12;
  *(float *)(param_1 + 0xe4) = fVar14;
  *(float *)(param_1 + 0xe8) = fVar16;
  *(float *)(param_1 + 0xec) = fVar18;
  *(float *)(param_1 + 0xf0) = fVar20;
  *(float *)(param_1 + 0xf4) = fVar22;
  FUN_003ede00(*(undefined4 *)(param_1 + 0x10));
LAB_0035d1c6:
  if (*(int *)(param_1 + 0x14) == 2) {
    *(undefined1 *)(iVar5 + 0x68) = 1;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (iVar5 + 0x6c),this);
  }
  else {
    *(undefined1 *)(iVar5 + 0x68) = 0;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)(iVar5 + 0x6c));
  }
  if (*(char *)((int)param_2 + 0x5d) == '\0') {
    if (*(int *)(param_1 + 0x98) != 0) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
                   "closing ShellHomeUX");
      iVar5 = *(int *)(param_1 + 0x98);
      *(undefined4 *)(param_1 + 0x98) = 0;
      if (iVar5 != 0) {
        FUN_0032a2a0();
        __wrap__ZdlPv();
      }
      iVar5 = *(int *)(param_1 + 0x9c);
      *(undefined4 *)(param_1 + 0x9c) = 0;
      if (iVar5 != 0) {
        FUN_003cc684();
        __wrap__ZdlPv();
      }
    }
  }
  else {
    FUN_0035e1c0(param_1,param_3);
  }
  if ((local_3c[0] & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  return;
}


// ==== 0035d2b4  FUN_0035d2b4  size=194

void FUN_0035d2b4(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int local_24;
  
  uVar3 = FUN_002bfcfa(*param_1);
  FUN_0035db94(param_1 + 0x2e,uVar3,0);
  param_1[0x2e] = 0;
  puVar1 = param_1 + 0x1a;
  piVar5 = (int *)*puVar1;
  piVar6 = (int *)param_1[0x1b];
  while (piVar6 != piVar5) {
    piVar6 = piVar6 + -1;
    iVar4 = *piVar6;
    *piVar6 = 0;
    if (iVar4 != 0) {
      FUN_00363c38();
      __wrap__ZdlPv();
    }
  }
  param_1[0x1b] = piVar5;
  FUN_0035e76c(puVar1,(param_2[1] - *param_2 >> 2) * 0x3cf3cf3d);
  iVar7 = *param_2;
  iVar4 = param_2[1];
  if (iVar7 != iVar4) {
    do {
      FUN_0035e47c(&local_24,param_1,iVar7,param_3);
      iVar2 = local_24;
      if (local_24 != 0) {
        piVar6 = (int *)param_1[0x1b];
        if (piVar6 < (int *)param_1[0x1c]) {
          local_24 = 0;
          *piVar6 = iVar2;
          param_1[0x1b] = piVar6 + 1;
        }
        else {
          FUN_003630e4(puVar1,&local_24);
        }
        iVar2 = local_24;
        local_24 = 0;
        if (iVar2 != 0) {
          FUN_00363c38();
          __wrap__ZdlPv();
        }
      }
      iVar7 = iVar7 + 0x54;
    } while (iVar4 != iVar7);
  }
  return;
}


// ==== 0035d390  FUN_0035d390  size=408

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035d390(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined *local_3a4;
  int local_3a0 [2];
  code *local_398 [8];
  byte local_378;
  undefined4 local_370;
  basic_ios<char,std::__ndk1::char_traits<char>> abStack_364 [80];
  byte local_314;
  undefined4 local_30c;
  undefined4 local_300;
  undefined4 uStack_2fc;
  int local_2f8;
  undefined1 auStack_2f0 [204];
  uint local_224 [2];
  char *local_21c;
  undefined1 local_25;
  int local_24;
  
  local_24 = (int)__stack_chk_guard;
  bVar2 = *(byte *)(param_2 + 0xc);
  uVar4 = *(uint *)(param_2 + 0x10);
  if ((bVar2 & 1) == 0) {
    uVar4 = (uint)(bVar2 >> 1);
  }
  if (uVar4 == 0) {
    local_21c = (char *)__wrap__Znwj(0x10);
    builtin_strncpy(local_21c,"home/unknown",0xd);
    local_224[1] = 0xc;
    local_224[0] = 0x11;
  }
  else {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)local_224);
  }
  FUN_0026d530(auStack_2f0,local_224,*(undefined4 *)(param_1 + 0x118));
  if ((local_224[0] & 1) != 0) {
    __wrap__ZdlPv(local_21c);
  }
  local_300 = 0;
  uStack_2fc = 0;
  local_2f8 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  reserve((uint)&local_300);
  uVar4 = 0;
  do {
    bVar2 = *(byte *)(param_2 + 0xc);
    if ((bVar2 & 1) == 0) {
      if (bVar2 >> 1 <= uVar4) {
LAB_0035d45a:
        iVar3 = local_2f8;
        if ((local_300 & 1) == 0) {
          iVar3 = (int)&local_300 + 1;
        }
        FUN_0035e7f8(local_224);
        local_25 = 0;
        FUN_003f07d8(&local_3a4,local_224,0);
        FUN_002cd1c4(auStack_2f0,&local_3a4,0xf,*(undefined4 *)(param_1 + 0x94),0,iVar3);
        local_3a4 = &DAT_0058f704;
        if ((local_314 & 1) != 0) {
          __wrap__ZdlPv(local_30c);
        }
        local_3a0[0] = std::__ndk1::
                       basic_istringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       ::VTT;
        *(undefined4 *)
         ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_3a0 +
         *(int *)(std::__ndk1::
                  basic_istringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  ::VTT + -0xc)) = _memchr;
        local_398[0] = abort;
        if ((local_378 & 1) != 0) {
          __wrap__ZdlPv(local_370);
        }
        std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                  ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_398);
        std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::~basic_istream
                  ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_3a0);
        std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios(abStack_364);
        if ((local_300 & 1) != 0) {
          __wrap__ZdlPv(local_2f8);
        }
        FUN_002a8488(auStack_2f0);
        if ((int)__stack_chk_guard != local_24) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      cVar1 = *(char *)(param_2 + uVar4 + 0xd);
    }
    else {
      if (*(uint *)(param_2 + 0x10) <= uVar4) goto LAB_0035d45a;
      cVar1 = *(char *)(*(int *)(param_2 + 0x14) + uVar4);
    }
    if (cVar1 != '/') {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back((char)&stack0x00000090 + 'p');
    }
    uVar4 = uVar4 + 1;
  } while( true );
}


// ==== 0035d5e0  FUN_0035d5e0  size=400

void FUN_0035d5e0(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  ulonglong *puVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  byte local_54;
  undefined4 local_53;
  undefined3 uStack_4f;
  uint local_4c;
  ulonglong local_48;
  undefined4 local_40;
  ulonglong local_38;
  undefined4 local_30;
  undefined4 local_28;
  
  puVar1 = (undefined4 *)(param_1 + 0x5c);
  piVar6 = (int *)*puVar1;
  piVar10 = *(int **)(param_1 + 0x60);
  while (piVar10 != piVar6) {
    piVar10 = piVar10 + -1;
    iVar2 = *piVar10;
    *piVar10 = 0;
    if (iVar2 != 0) {
      FUN_003cc684();
      __wrap__ZdlPv();
    }
  }
  *(int **)(param_1 + 0x60) = piVar6;
  FUN_0035e814(puVar1,(param_2[1] - *param_2 >> 2) * -0x1642c859);
  iVar2 = *param_2;
  iVar9 = param_2[1];
  do {
    if (iVar2 == iVar9) {
      return;
    }
    iVar3 = FUN_003dca1c(iVar2 + 0x10);
    if (iVar3 - 1U < 2) {
      uVar11 = 1;
LAB_0035d654:
      FUN_0035e8a0(param_1,iVar2,param_3,iVar3,uVar11);
    }
    else if (iVar3 == 3) {
      uVar11 = __wrap__Znwj(0x118);
      local_4c = local_4c & 0xffffff00;
      local_53 = 0x68636e61;
      uStack_4f = 0x73726f;
      local_54 = 0xe;
      puVar4 = (ulonglong *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((char *)&local_54);
      local_48 = *puVar4;
      local_40 = (undefined4)puVar4[1];
      *(undefined4 *)puVar4 = 0;
      *(undefined4 *)((int)puVar4 + 4) = 0;
      *(undefined4 *)(puVar4 + 1) = 0;
      uVar5 = *(uint *)(iVar2 + 0xc);
      if ((*(byte *)(iVar2 + 4) & 1) == 0) {
        uVar5 = iVar2 + 5;
      }
      puVar4 = (ulonglong *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((char *)&local_48,uVar5);
      local_30 = (undefined4)puVar4[1];
      local_38 = *puVar4;
      *(undefined4 *)puVar4 = 0;
      *(undefined4 *)((int)puVar4 + 4) = 0;
      *(undefined4 *)(puVar4 + 1) = 0;
      FUN_003cc488(uVar11,&local_38);
      puVar7 = *(undefined4 **)(param_1 + 0x60);
      local_28 = uVar11;
      if (puVar7 < *(undefined4 **)(param_1 + 100)) {
        puVar8 = puVar7 + 1;
        *puVar7 = uVar11;
        *(undefined4 **)(param_1 + 0x60) = puVar8;
      }
      else {
        FUN_003631b0(puVar1,&local_28);
        puVar8 = *(undefined4 **)(param_1 + 0x60);
      }
      if ((local_38 & 1) != 0) {
        __wrap__ZdlPv(local_30);
      }
      if ((local_48 & 1) != 0) {
        __wrap__ZdlPv(local_40);
      }
      if ((local_54 & 1) != 0) {
        __wrap__ZdlPv(local_4c);
      }
      FUN_003cc766(puVar8[-1],param_3);
      FUN_003ccb98(puVar8[-1],iVar2 + 0x1c);
    }
    else if (iVar3 == 0) {
      uVar11 = 2;
      iVar3 = 0;
      goto LAB_0035d654;
    }
    iVar2 = iVar2 + 0x5c;
  } while( true );
}


// ==== 0035d7c4  FUN_0035d7c4  size=932

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035d7c4(undefined4 *param_1,int param_2,int param_3,uint param_4,int param_5,uint param_6)

{
  undefined4 uVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  byte *__s2;
  byte *extraout_r1;
  byte *extraout_r1_00;
  byte *extraout_r1_01;
  byte *extraout_r1_02;
  size_t __n;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  byte bVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  uint local_38 [2];
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_25;
  
  if (param_1[0x2d] == *(int *)(param_2 + 0x3c)) {
    fVar12 = *(float *)(param_2 + 0xd0);
    fVar13 = *(float *)(param_2 + 0xd4) * 0.0;
    fVar14 = fVar12 + fVar13;
    fVar13 = fVar13 - fVar12;
    fVar12 = fVar12 * 0.0 + *(float *)(param_2 + 0xd4);
    bVar11 = (byte)(((uint)(fVar12 < 0.8) << 0x1f) >> 0x18) |
             (byte)(((uint)(fVar12 == 0.8) << 0x1e) >> 0x18);
LAB_0035d824:
    uVar9 = (uint)(0.8 < fVar14);
    uVar7 = (uint)(0.8 < fVar13);
    uVar8 = (uint)(!(bool)(bVar11 >> 6 & 1) && (bool)(bVar11 >> 7) == NAN(fVar12));
  }
  else if (param_1[0x2d] == *(int *)(param_3 + 0x3c)) {
    fVar12 = *(float *)(param_3 + 0xd0);
    fVar13 = *(float *)(param_3 + 0xd4) * 0.0;
    uVar9 = (uint)(0.8 < fVar12 + fVar13);
    uVar7 = (uint)(0.8 < fVar13 - fVar12);
    uVar8 = (uint)(0.8 < fVar12 * 0.0 + *(float *)(param_3 + 0xd4));
    param_2 = param_3;
  }
  else {
    fVar12 = *(float *)(param_2 + 0xd0);
    fVar13 = *(float *)(param_2 + 0xd4) * 0.0;
    fVar14 = fVar12 + fVar13;
    fVar13 = fVar13 - fVar12;
    fVar12 = fVar12 * 0.0 + *(float *)(param_2 + 0xd4);
    uVar9 = (uint)(0.8 < fVar14);
    uVar7 = (uint)(0.8 < fVar13);
    uVar8 = (uint)(0.8 < fVar12);
    if (fVar14 <= 0.8) {
      if (fVar12 <= 0.8) {
        fVar12 = fVar13;
      }
      if (fVar12 <= 0.8) {
        fVar14 = *(float *)(param_3 + 0xd0);
        fVar15 = *(float *)(param_3 + 0xd4) * 0.0;
        fVar13 = fVar15 - fVar14;
        fVar12 = fVar14 * 0.0 + *(float *)(param_3 + 0xd4);
        fVar14 = fVar14 + fVar15;
        param_2 = 0;
        if (0.8 < fVar13) {
          param_2 = param_3;
        }
        if (0.8 < fVar12) {
          param_2 = param_3;
        }
        if (0.8 < fVar14) {
          param_2 = param_3;
        }
        bVar11 = (byte)(((uint)(fVar12 < 0.8) << 0x1f) >> 0x18) |
                 (byte)(((uint)(fVar12 == 0.8) << 0x1e) >> 0x18);
        goto LAB_0035d824;
      }
    }
  }
  uVar16 = FUN_002bfcfa(*param_1);
  __s2 = (byte *)((ulonglong)uVar16 >> 0x20);
  uVar5 = (undefined4)uVar16;
  local_25 = 0;
  if (uVar8 == 0) {
    if (*(char *)((int)param_1 + 0xa2) != '\0') {
      uVar1 = 3;
      goto LAB_0035d932;
    }
  }
  else if ((*(char *)((int)param_1 + 0xa2) == '\0') && (param_5 != 0)) {
    if ((param_4 == 0) || (param_6 != 0)) {
      uVar1 = 2;
    }
    else {
      if (*(char *)(param_1 + 0x28) == '\0') goto LAB_0035d936;
      uVar1 = 0;
    }
LAB_0035d932:
    param_1[0x2a] = uVar1;
  }
LAB_0035d936:
  iVar10 = param_1[0x2e];
  if (iVar10 != 0) {
    pbVar2 = (byte *)FUN_001b9ecc(iVar10);
    bVar11 = *pbVar2;
    __n = *(size_t *)(pbVar2 + 4);
    __s2 = (byte *)(uint)DAT_006cee18;
    if ((bVar11 & 1) == 0) {
      __n = (size_t)(bVar11 >> 1);
    }
    uVar3 = ram0x006cee1c;
    if ((DAT_006cee18 & 1) == 0) {
      uVar3 = (uint)(DAT_006cee18 >> 1);
    }
    if (__n == uVar3) {
      pbVar6 = pbVar2 + 1;
      pbVar2 = *(byte **)(pbVar2 + 8);
      if ((bVar11 & 1) == 0) {
        pbVar2 = pbVar6;
      }
      __s2 = DAT_006cee20;
      if ((DAT_006cee18 & 1) == 0) {
        __s2 = (byte *)&DAT_006cee19;
      }
      if ((bVar11 & 1) == 0) {
        if (__n != 0) {
          uVar3 = (uint)(bVar11 >> 1);
          do {
            if (*pbVar6 != *__s2) goto joined_r0x0035d9ac;
            __s2 = __s2 + 1;
            pbVar6 = pbVar6 + 1;
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
        }
      }
      else if ((__n != 0) &&
              (iVar4 = memcmp(pbVar2,__s2,__n), __s2 = extraout_r1, iVar4 != 0 && uVar8 == 0))
      goto LAB_0035da32;
    }
    else {
joined_r0x0035d9ac:
      if (uVar8 == 0) {
LAB_0035da32:
        if (*(char *)((int)param_1 + 0xa2) != '\0') {
          FUN_001b9ecc(iVar10);
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string((basic_string *)local_38);
          iVar10 = FUN_001b9ecc(iVar10);
          local_2c = *(undefined4 *)(iVar10 + 0xc);
          FUN_0035ffe8(uVar5,local_38,&local_25,2,0);
          if ((local_38[0] & 1) != 0) {
            __wrap__ZdlPv(local_30);
          }
          FUN_0035db94(param_1 + 0x2e,uVar5,0);
          param_1[0x2e] = 0;
          __s2 = extraout_r1_00;
        }
      }
    }
  }
  if (param_5 == 1 && uVar8 == 0) {
    param_6 = param_4 ^ 1 | param_6;
    __s2 = (byte *)(uint)(*(char *)((int)param_1 + 0xa1) == '\0');
    if ((~param_6 & (uint)__s2) != 0) goto LAB_0035dae6;
    if (*(char *)((int)param_1 + 0xa3) == '\0' && uVar7 == 1) {
      if (param_6 != 0) {
        local_38[0] = 0;
        FUN_00360904(uVar5,local_38,&local_25,2,0);
        __s2 = extraout_r1_01;
        if ((uVar9 & *(char *)(param_1 + 0x29) == '\0') == 0) goto LAB_0035daec;
LAB_0035db2a:
        local_38[0] = 1;
        FUN_00360904(uVar5,local_38,&local_25,2,0);
        __s2 = extraout_r1_02;
        goto LAB_0035daec;
      }
      __s2 = (byte *)(uint)*(byte *)(param_1 + 0x29);
      *(undefined1 *)(param_1 + 0x2c) = 1;
      param_1[0x2b] = 0;
      if ((uVar9 & __s2 == (byte *)0x0) == 0) goto LAB_0035daec;
    }
    else {
      __s2 = (byte *)(uint)(*(char *)(param_1 + 0x29) == '\0');
      if ((uVar9 & (uint)__s2) == 0) goto LAB_0035daec;
      if (param_6 != 0) goto LAB_0035db2a;
    }
    uVar5 = 0;
    *(undefined1 *)(param_1 + 0x2c) = 0;
  }
  else {
LAB_0035dae6:
    uVar5 = 2;
  }
  param_1[0x2b] = uVar5;
LAB_0035daec:
  *(char *)(param_1 + 0x29) = (char)uVar9;
  uVar5 = 0xffffffff;
  *(char *)((int)param_1 + 0xa3) = (char)uVar7;
  *(char *)((int)param_1 + 0xa2) = (char)uVar8;
  if (param_2 != 0) {
    __s2 = (byte *)(uVar7 | uVar8);
  }
  if (param_2 != 0 && (__s2 != (byte *)0x0 || uVar9 != 0)) {
    uVar5 = *(undefined4 *)(param_2 + 0x3c);
  }
  param_1[0x2d] = uVar5;
  return;
}


// ==== 0035db94  FUN_0035db94  size=208

void FUN_0035db94(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_r8;
  bool bVar3;
  byte local_58 [8];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined8 local_44;
  undefined4 local_3c;
  int local_38;
  undefined4 uStack_34;
  undefined1 local_29;
  undefined8 local_28;
  undefined4 local_20;
  
  bVar3 = *param_1 == 0;
  if (!bVar3) {
    bVar3 = param_1[6] == -1;
    unaff_r8 = param_2;
  }
  if (bVar3) {
    return;
  }
  iVar1 = FUN_002eb438();
  if (iVar1 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",0x307,
                 "hotspot->GetCollisionInteraction()");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  piVar2 = (int *)FUN_001b249a(*param_1);
  if (piVar2 == (int *)0x0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",0x309,
                 "shape");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  (**(code **)(*piVar2 + 0x2c))(&local_28,piVar2,param_1 + 4);
  iVar1 = *param_1;
  local_29 = 0;
  FUN_001b9ecc(iVar1);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_58);
  iVar1 = FUN_001b9ecc(iVar1);
  local_4c = *(undefined4 *)(iVar1 + 0xc);
  local_38 = param_1[6];
  uStack_34 = 0;
  local_44 = local_28;
  local_3c = local_20;
  uStack_48 = param_3;
  FUN_003612b8(unaff_r8,local_58,&local_29,2,0);
  if ((local_58[0] & 1) != 0) {
    __wrap__ZdlPv(local_50);
  }
  return;
}


// ==== 0035dc94  FUN_0035dc94  size=144

void FUN_0035dc94(undefined4 *param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  size_t __n;
  void *__dest;
  uint uVar2;
  undefined4 local_30;
  size_t local_2c;
  void *local_28;
  undefined4 local_24;
  undefined1 local_1d;
  
  uVar1 = FUN_002bfcfa(*param_1);
  local_1d = 0;
  __n = strlen(param_2);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    local_30 = CONCAT31(local_30._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_30 + 1);
    if (__n == 0) goto LAB_0035dcf0;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar2);
    local_30 = uVar2 + 1;
    local_2c = __n;
    local_28 = __dest;
  }
  memcpy(__dest,param_2,__n);
LAB_0035dcf0:
  *(undefined1 *)((int)__dest + __n) = 0;
  local_24 = param_3;
  FUN_0035ffe8(uVar1,&local_30,&local_1d,2,0);
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  return;
}


// ==== 0035e0a8  FUN_0035e0a8  size=12

bool FUN_0035e0a8(int param_1)

{
  return *(int *)(param_1 + 0x14) == 2;
}


// ==== 0035e0b4  FUN_0035e0b4  size=42

void FUN_0035e0b4(int param_1)

{
  *(undefined1 *)(param_1 + 0x34) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((char *)(param_1 + 0x38));
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
               "copresence: _markConnectionControlDirty()");
  *(undefined1 *)(param_1 + 0x31) = 1;
  return;
}


// ==== 0035e0ec  FUN_0035e0ec  size=206

void FUN_0035e0ec(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;
  uint local_18;
  undefined1 local_11;
  
  uVar1 = param_1[0x2d];
  if (((uVar1 != 0xffffffff) && (uVar3 = *(uint *)(param_2 + 0xa8), uVar1 == uVar3)) &&
     (uVar1 = uVar3, *(char *)(param_2 + 0x14) == '\0')) {
    if (param_1[0x2a] == 1) {
      param_1[0x2a] = 2;
    }
    if (param_1[0x2b] == 1) {
      uVar2 = FUN_002bfcfa(*param_1);
      local_11 = 0;
      local_18 = (uint)(*(char *)(param_1 + 0x2c) == '\0');
      FUN_00360904(uVar2,&local_18,&local_11,2,0);
      param_1[0x2b] = 2;
      uVar1 = param_1[0x2d];
    }
  }
  if (uVar1 != 0xffffffff) {
    bVar4 = uVar1 == *(uint *)(param_2 + 600);
    if (bVar4) {
      uVar1 = (uint)*(byte *)(param_2 + 0x1c4);
    }
    if (bVar4 && uVar1 == 0) {
      if (param_1[0x2a] == 1) {
        param_1[0x2a] = 2;
      }
      if (param_1[0x2b] == 1) {
        uVar2 = FUN_002bfcfa(*param_1);
        local_11 = 0;
        local_18 = (uint)(*(char *)(param_1 + 0x2c) == '\0');
        FUN_00360904(uVar2,&local_18,&local_11,2,0);
        param_1[0x2b] = 2;
        return;
      }
    }
  }
  return;
}


// ==== 0035e1ba  FUN_0035e1ba  size=4

int FUN_0035e1ba(int param_1)

{
  return param_1 + 0xd8;
}


// ==== 0035e1c0  FUN_0035e1c0  size=568

void FUN_0035e1c0(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  size_t __n;
  undefined4 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  undefined4 *local_3c;
  undefined4 *local_38;
  byte *local_30;
  byte *local_2c;
  byte *local_28;
  
  if (param_1[0x26] == 0) {
    uVar2 = __wrap__Znwj(0x118);
    local_28 = (byte *)__wrap__Znwj(0x10);
    builtin_strncpy((char *)local_28,"ShellHomeUXNode",0x10);
    local_2c = (byte *)0xf;
    local_30 = (byte *)0x11;
    FUN_003cc488(uVar2,&local_30);
    iVar3 = param_1[0x27];
    param_1[0x27] = uVar2;
    if (iVar3 != 0) {
      FUN_003cc684();
      __wrap__ZdlPv();
    }
    if (((uint)local_30 & 1) != 0) {
      __wrap__ZdlPv(local_28);
    }
    FUN_003cc766(param_1[0x27],param_2);
    local_28 = (byte *)0x0;
    local_30 = (byte *)0x0;
    local_2c = (byte *)0x0;
    uVar2 = 0;
    uVar4 = FUN_002bc738(param_1[3],0x3c,&local_30,param_1[0x27],0x3f800000,0);
    iVar3 = param_1[0x26];
    param_1[0x26] = uVar4;
    if (iVar3 != 0) {
      FUN_0032a2a0();
      __wrap__ZdlPv();
    }
    pbVar5 = local_30;
    pbVar8 = local_2c;
    if (local_30 != (byte *)0x0) {
      while (pbVar7 = pbVar8, pbVar7 != pbVar5) {
        pbVar8 = pbVar7 + -0xc;
        if ((*pbVar8 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar7 + -4));
        }
      }
      local_2c = pbVar5;
      __wrap__ZdlPv(local_30);
    }
    if (param_1[0x26] == 0) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
                   "Failed to launch ShellHomeUX");
      iVar3 = param_1[0x27];
      param_1[0x27] = 0;
      if (iVar3 != 0) {
        FUN_003cc684();
        __wrap__ZdlPv();
        return;
      }
    }
    else {
      uVar4 = FUN_0032cfb0();
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
                   "ShellHomeUX launched as panel app id: %d",uVar4);
      uVar4 = FUN_0032ea5e(param_1[0x26]);
      FUN_003c9d98(uVar4,0x3f800000);
      local_28 = (byte *)0x0;
      local_30 = (byte *)0x0;
      local_2c = (byte *)0x0;
      FUN_0032d310(&local_3c,param_1[0x26]);
      for (puVar6 = local_3c; puVar6 != local_38; puVar6 = puVar6 + 1) {
        while (uVar4 = FUN_002ea698(*puVar6), pbVar8 = local_30, local_2c < local_28) {
          pbVar8 = local_2c + 4;
          *(undefined4 *)local_2c = uVar4;
          puVar6 = puVar6 + 1;
          local_2c = pbVar8;
          if (local_38 == puVar6) goto LAB_0035e388;
        }
        __n = (int)local_2c - (int)local_30;
        uVar9 = ((int)__n >> 2) + 1;
        if (0x3fffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        uVar1 = (int)local_28 - (int)local_30 >> 1;
        if (uVar9 <= uVar1) {
          uVar9 = uVar1;
        }
        if (0x1ffffffe < (uint)((int)local_28 - (int)local_30 >> 2)) {
          uVar9 = 0x3fffffff;
        }
        if (uVar9 == 0) {
          pbVar5 = (byte *)0x0;
        }
        else {
          if (0x3fffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          pbVar5 = (byte *)__wrap__Znwj(uVar9 << 2);
        }
        pbVar7 = pbVar5 + ((int)__n >> 2) * 4;
        *(undefined4 *)pbVar7 = uVar4;
        if (0 < (int)__n) {
          memcpy(pbVar5,pbVar8,__n);
          pbVar8 = local_30;
        }
        local_28 = pbVar5 + uVar9 * 4;
        local_30 = pbVar5;
        local_2c = pbVar7 + 4;
        if (pbVar8 != (byte *)0x0) {
          __wrap__ZdlPv(pbVar8);
        }
      }
LAB_0035e388:
      if (local_3c != (undefined4 *)0x0) {
        __wrap__ZdlPv(local_3c);
      }
      uVar4 = FUN_002bfcfa(*param_1);
      FUN_00361bd4(uVar4,&local_30,&local_3c,2,0,uVar2,0);
      if (local_30 != (byte *)0x0) {
        local_2c = local_30;
        __wrap__ZdlPv();
        return;
      }
    }
  }
  return;
}


// ==== 0035e47c  FUN_0035e47c  size=536

void FUN_0035e47c(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int *local_a8;
  int *local_a4;
  int *local_a0;
  int *local_9c;
  byte local_98 [8];
  undefined4 local_90;
  undefined4 local_8c;
  undefined **local_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined ***local_78;
  undefined **local_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined ***local_60;
  undefined **local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined ***local_48;
  undefined **local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined ***local_30;
  int local_24;
  
  local_24 = (int)__stack_chk_guard;
  *param_1 = 0;
  uVar1 = __wrap__Znwj(0x20);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_98);
  local_8c = *(undefined4 *)(param_3 + 0xc);
  FUN_00363af0(uVar1,local_98);
  *param_1 = uVar1;
  if ((local_98[0] & 1) != 0) {
    __wrap__ZdlPv(local_90);
  }
  if (*(int *)(param_3 + 0x10) == 0) {
    piVar2 = (int *)__wrap__Znwj(0x14);
    uVar3 = FUN_0025e054(uVar1);
    FUN_00363d3c(piVar2,uVar3);
    local_9c = piVar2;
    FUN_00363ce4(uVar1,&local_9c);
    piVar2 = local_9c;
    local_9c = (int *)0x0;
  }
  else if (*(int *)(param_3 + 0x10) == 2) {
    piVar2 = (int *)__wrap__Znwj(0x18);
    uVar3 = FUN_0025e054(uVar1);
    FUN_0036494c(piVar2,uVar3,0x3d178d50);
    local_a0 = piVar2;
    FUN_00363ce4(uVar1,&local_a0);
    piVar2 = local_a0;
    local_a0 = (int *)0x0;
  }
  else {
    piVar2 = (int *)__wrap__Znwj(0x14);
    uVar3 = FUN_0025e054(uVar1);
    FUN_0036327c(piVar2,uVar3);
    local_a4 = piVar2;
    FUN_00363ce4(uVar1,&local_a4);
    piVar2 = local_a4;
    local_a4 = (int *)0x0;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  piVar2 = (int *)__wrap__Znwj(0xa8);
  FUN_00364628();
  local_a8 = piVar2;
  FUN_00363d08(uVar1,&local_a8);
  piVar2 = local_a8;
  local_a8 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  uVar3 = FUN_0025e054(uVar1);
  FUN_003ccb98(uVar3,param_3 + 0x14);
  FUN_003cc766(uVar3,param_4);
  iVar4 = FUN_002eb438(uVar1);
  if (iVar4 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",0x246,
                 "hotspot->GetCollisionInteraction()");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar3 = FUN_002eb438(uVar1);
  local_40 = &PTR_FUN_0019220e_1_00589d44;
  local_3c = uVar1;
  uStack_38 = param_2;
  local_30 = &local_40;
  FUN_0036481a(uVar3,&local_40);
  if (&local_40 == local_30) {
    pcVar5 = (code *)(*local_30)[4];
LAB_0035e5b0:
    (*pcVar5)();
  }
  else if (local_30 != (undefined ***)0x0) {
    pcVar5 = (code *)(*local_30)[5];
    goto LAB_0035e5b0;
  }
  local_58 = &PTR_FUN_0019220e_1_00589d8c;
  local_54 = uVar1;
  uStack_50 = param_2;
  local_48 = &local_58;
  FUN_00364864(uVar3,&local_58);
  if (&local_58 == local_48) {
    pcVar5 = (code *)(*local_48)[4];
LAB_0035e5dc:
    (*pcVar5)();
  }
  else if (local_48 != (undefined ***)0x0) {
    pcVar5 = (code *)(*local_48)[5];
    goto LAB_0035e5dc;
  }
  local_70 = &PTR_FUN_0019220e_1_00589dcc;
  local_6c = uVar1;
  uStack_68 = param_2;
  local_60 = &local_70;
  FUN_003648ae(uVar3,&local_70);
  if (&local_70 == local_60) {
    pcVar5 = (code *)(*local_60)[4];
LAB_0035e608:
    (*pcVar5)();
  }
  else if (local_60 != (undefined ***)0x0) {
    pcVar5 = (code *)(*local_60)[5];
    goto LAB_0035e608;
  }
  local_88 = &PTR_FUN_0019220e_1_00589e14;
  local_84 = uVar1;
  uStack_80 = param_2;
  local_78 = &local_88;
  FUN_003648f8(uVar3,&local_88);
  if (&local_88 == local_78) {
    pcVar5 = (code *)(*local_78)[4];
  }
  else {
    if (local_78 == (undefined ***)0x0) goto LAB_0035e636;
    pcVar5 = (code *)(*local_78)[5];
  }
  (*pcVar5)();
LAB_0035e636:
  if ((int)__stack_chk_guard != local_24) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0035e76c  FUN_0035e76c  size=136

void FUN_0035e76c(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  piVar5 = (int *)*param_1;
  if ((uint)(param_1[2] - (int)piVar5 >> 2) < param_2) {
    if (0x3fffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    piVar6 = (int *)param_1[1];
    iVar1 = __wrap__Znwj(param_2 << 2);
    iVar3 = iVar1 + param_2 * 4;
    piVar2 = (int *)(iVar1 + ((int)piVar6 - (int)piVar5));
    piVar4 = piVar2;
    if ((int)piVar6 - (int)piVar5 == 0) {
      *param_1 = (int)piVar2;
      param_1[1] = (int)piVar2;
      param_1[2] = iVar3;
    }
    else {
      do {
        piVar6 = piVar6 + -1;
        iVar1 = *piVar6;
        *piVar6 = 0;
        piVar4 = piVar4 + -1;
        *piVar4 = iVar1;
      } while (piVar5 != piVar6);
      piVar5 = (int *)*param_1;
      piVar6 = (int *)param_1[1];
      *param_1 = (int)piVar4;
      param_1[1] = (int)piVar2;
      param_1[2] = iVar3;
      while (piVar6 != piVar5) {
        piVar6 = piVar6 + -1;
        iVar1 = *piVar6;
        *piVar6 = 0;
        if (iVar1 != 0) {
          FUN_00363c38();
          __wrap__ZdlPv();
        }
      }
    }
    if (piVar5 != (int *)0x0) {
      __wrap__ZdlPv(piVar5);
      return;
    }
  }
  return;
}


// ==== 0035e7f8  FUN_0035e7f8  size=24

void FUN_0035e7f8(char *param_1)

{
  vsnprintf(param_1,0x200,"{\"componentName\":\"%s\", \"uri\":\"/?source=%s\"}",&stack0x00000000);
  return;
}


// ==== 0035e814  FUN_0035e814  size=136

void FUN_0035e814(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  piVar5 = (int *)*param_1;
  if ((uint)(param_1[2] - (int)piVar5 >> 2) < param_2) {
    if (0x3fffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    piVar6 = (int *)param_1[1];
    iVar1 = __wrap__Znwj(param_2 << 2);
    iVar3 = iVar1 + param_2 * 4;
    piVar2 = (int *)(iVar1 + ((int)piVar6 - (int)piVar5));
    piVar4 = piVar2;
    if ((int)piVar6 - (int)piVar5 == 0) {
      *param_1 = (int)piVar2;
      param_1[1] = (int)piVar2;
      param_1[2] = iVar3;
    }
    else {
      do {
        piVar6 = piVar6 + -1;
        iVar1 = *piVar6;
        *piVar6 = 0;
        piVar4 = piVar4 + -1;
        *piVar4 = iVar1;
      } while (piVar5 != piVar6);
      piVar5 = (int *)*param_1;
      piVar6 = (int *)param_1[1];
      *param_1 = (int)piVar4;
      param_1[1] = (int)piVar2;
      param_1[2] = iVar3;
      while (piVar6 != piVar5) {
        piVar6 = piVar6 + -1;
        iVar1 = *piVar6;
        *piVar6 = 0;
        if (iVar1 != 0) {
          FUN_003cc684();
          __wrap__ZdlPv();
        }
      }
    }
    if (piVar5 != (int *)0x0) {
      __wrap__ZdlPv(piVar5);
      return;
    }
  }
  return;
}


// ==== 0035e8a0  FUN_0035e8a0  size=688

void FUN_0035e8a0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  undefined4 local_164;
  float local_160;
  float local_15c;
  float local_158;
  undefined4 local_154;
  float local_150;
  float local_14c;
  float local_148;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 uStack_128;
  undefined4 local_124;
  undefined4 uStack_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 *local_ec [16];
  int local_ac [16];
  undefined4 local_6c;
  
  param_1 = param_1 + 0x80;
  local_ec[0] = &local_6c;
  local_6c = param_4;
  FUN_002ea69e(local_ac,param_1,&local_6c,&DAT_000ea72f,local_ec,&local_130);
  FUN_003cc7fc(*(undefined4 *)(local_ac[0] + 0xc),param_3,0x80000000);
  fVar5 = *(float *)(param_2 + 0x1c);
  fVar7 = *(float *)(param_2 + 0x20);
  fVar10 = *(float *)(param_2 + 0x2c);
  fVar13 = *(float *)(param_2 + 0x30);
  fVar14 = *(float *)(param_2 + 0x3c);
  fVar4 = *(float *)(param_2 + 0x40);
  local_ec[0] = &local_6c;
  FUN_002ea69e(local_ac,param_1,&local_6c,&DAT_000ea72f,local_ec,&local_130);
  fVar6 = (float)VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
  *(float *)(local_ac[0] + 0x10) = SQRT(fVar5 * fVar5 + fVar10 * fVar10 + fVar14 * fVar14) * fVar6;
  local_ec[0] = &local_6c;
  FUN_002ea69e(local_ac,param_1,&local_6c,&DAT_000ea72f,local_ec,&local_130);
  *(float *)(local_ac[0] + 0x14) = SQRT(fVar7 * fVar7 + fVar13 * fVar13 + fVar4 * fVar4) * fVar6;
  local_ec[0] = &local_6c;
  FUN_002ea69e(local_ac,param_1,&local_6c,&DAT_000ea72f,local_ec,&local_130);
  uVar8 = 0;
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_114 = *(undefined4 *)(param_2 + 0x38);
  uStack_104 = *(undefined4 *)(param_2 + 0x48);
  uVar2 = *(undefined4 *)(local_ac[0] + 0xc);
  local_f4 = 0x3f800000;
  local_118 = 0;
  local_12c = 0;
  local_124 = *(undefined4 *)(param_2 + 0x28);
  local_11c = 0x3f800000;
  local_130 = 0x3f800000;
  local_108 = 0x3f800000;
  local_100 = 0;
  uStack_fc = 0;
  local_f8 = 0;
  uStack_128 = uVar9;
  uStack_120 = uVar12;
  uStack_110 = uVar11;
  uStack_10c = uVar12;
  FUN_001ee308(&local_180,param_2 + 0x1c);
  local_134 = 0x3f800000;
  local_154 = 0;
  fVar5 = local_174 * local_174 - local_180 * local_180;
  local_164 = 0;
  fVar4 = local_17c * local_17c;
  local_14c = local_174 * local_180 + local_17c * local_178;
  local_150 = local_180 * local_178 - local_174 * local_17c;
  local_158 = local_17c * local_178 - local_174 * local_180;
  local_160 = local_180 * local_17c + local_174 * local_178;
  local_16c = local_180 * local_17c - local_174 * local_178;
  local_168 = local_174 * local_17c + local_180 * local_178;
  local_178 = local_178 * local_178;
  local_150 = local_150 + local_150;
  local_158 = local_158 + local_158;
  local_160 = local_160 + local_160;
  local_168 = local_168 + local_168;
  local_14c = local_14c + local_14c;
  local_16c = local_16c + local_16c;
  local_148 = (fVar5 - fVar4) + local_178;
  local_15c = (fVar5 + fVar4) - local_178;
  local_170 = ((local_174 * local_174 + local_180 * local_180) - fVar4) - local_178;
  local_144 = uVar8;
  uStack_140 = uVar9;
  uStack_13c = uVar11;
  uStack_138 = uVar12;
  FUN_001a6c6c(local_ec,&local_130);
  FUN_001a6c6c(local_ac,local_ec);
  FUN_003ccb98(uVar2,local_ac);
  iVar3 = *(int *)(param_2 + 0x18);
  bVar1 = *(byte *)(param_2 + 0x10);
  local_ec[0] = &local_6c;
  FUN_002ea69e(local_ac,param_1,&local_6c,&DAT_000ea72f,local_ec,&local_130);
  local_ec[0] = &local_6c;
  FUN_002ea69e(local_ac,param_1,&local_6c,&DAT_000ea72f,local_ec,&local_130);
  if ((bVar1 & 1) == 0) {
    iVar3 = param_2 + 0x11;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
               "%s transform node set for the env size x: %f, y: %f",iVar3);
  return;
}


// ==== 0035eb5c  FUN_0035eb5c  size=144

void FUN_0035eb5c(int param_1)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  byte local_1c [8];
  undefined4 local_14;
  
  pbVar1 = (byte *)(param_1 + 0x18);
  uVar3 = *(uint *)(param_1 + 0x1c);
  if ((*pbVar1 & 1) == 0) {
    uVar3 = (uint)(*pbVar1 >> 1);
  }
  if (((uVar3 != 0) ||
      (iVar2 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               compare((uint)pbVar1,0,(char *)0xffffffff,0xc6e64), iVar2 != 0)) &&
     ((*(uint *)(param_1 + 0x14) & 0xfffffffd) == 1)) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_1c);
    *(undefined1 *)(param_1 + 0x34) = 1;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (param_1 + 0x38),local_1c);
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
                 "copresence: _markConnectionControlDirty()");
    *(undefined1 *)(param_1 + 0x31) = 1;
    if ((local_1c[0] & 1) != 0) {
      __wrap__ZdlPv(local_14);
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)pbVar1);
    return;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
               "copresence: tried to connect without a pending home instance is");
  return;
}


// ==== 0035ec30  FUN_0035ec30  size=6

undefined1 FUN_0035ec30(int param_1)

{
  return *(undefined1 *)(param_1 + 0x30);
}


// ==== 0035ec36  FUN_0035ec36  size=10

void FUN_0035ec36(basic_string *param_1)

{
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1);
  return;
}


// ==== 0035ec40  FUN_0035ec40  size=110

void FUN_0035ec40(undefined2 *param_1,int param_2)

{
  int iVar1;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if ((*(byte *)(param_2 + 0x24) & 1) == 0) {
    iVar1 = param_2 + 0x25;
  }
  else {
    iVar1 = *(int *)(param_2 + 0x2c);
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
               "Parsing uri %s",iVar1);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = 0;
  local_40 = 0;
  local_50 = 0;
  local_24 = 0;
  uStack_3c = uStack_4c;
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  uStack_2c = uStack_4c;
  uStack_28 = uStack_48;
  uStack_20 = uStack_4c;
  uStack_1c = uStack_48;
  uStack_18 = uStack_44;
  iVar1 = FUN_0048306c((byte *)(param_2 + 0x24),&local_50);
  if (iVar1 == 0) {
    *param_1 = 0;
    FUN_0029f9f8(&local_50);
    return;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)param_1);
  FUN_0029f9f8(&local_50);
  return;
}


// ==== 0035ecc4  FUN_0035ecc4  size=12

bool FUN_0035ecc4(int param_1)

{
  return *(int *)(param_1 + 0x14) == 3;
}


// ==== 0035ecd0  FUN_0035ecd0  size=202

void FUN_0035ecd0(undefined8 *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar3 = param_2[0x21];
  if (uVar3 != 0) {
    uVar1 = uVar3 - (uVar3 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar4 = uVar3 - 1 & param_3;
    }
    else {
      uVar4 = param_3;
      if (uVar3 <= param_3) {
        FUN_0057a3fc(param_3,uVar3);
        uVar4 = extraout_r1;
      }
    }
    piVar2 = *(int **)(param_2[0x20] + uVar4 * 4);
    if (piVar2 != (int *)0x0) {
      param_2 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && param_2 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (param_2[1] == param_3) {
            if (param_2[2] == param_3) goto LAB_0035ed3e;
          }
          else if ((param_2[1] & uVar3 - 1) != uVar4) break;
          param_2 = (int *)*param_2;
        } while (param_2 != (int *)0x0);
      }
      else {
        do {
          uVar1 = param_2[1];
          if (uVar1 == param_3) {
            if (param_2[2] == param_3) goto LAB_0035ed3e;
          }
          else {
            if (uVar3 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar3);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar4) break;
          }
          param_2 = (int *)*param_2;
        } while (param_2 != (int *)0x0);
      }
    }
  }
  param_2 = (int *)0x0;
LAB_0035ed3e:
  uVar5 = *(undefined8 *)(param_2 + 3);
  *(int *)(param_1 + 1) = param_2[5];
  *param_1 = uVar5;
  return;
}


// ==== 0035ed9a  FUN_0035ed9a  size=14

bool FUN_0035ed9a(int param_1)

{
  return *(int *)(param_1 + 0xa8) == 2;
}


// ==== 0035eda8  FUN_0035eda8  size=6

void FUN_0035eda8(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x94) = param_2;
  return;
}


// ==== 0035edb0  FUN_0035edb0  size=564

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0035edb0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  if (param_1[2] == 0) {
    pcVar6 = "!IsClientValid: %s";
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cee30 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cee30), iVar4 != 0)
       ) {
      DAT_006cee2c = (char *)__wrap__Znwj(0x20);
      DAT_006cee28 = uVar3;
      _DAT_006cee24 = uVar7;
      builtin_strncpy(DAT_006cee2c,"copresenceSetConnectionControl",0x1f);
      uVar2 = DAT_006cee28;
      uVar1 = _DAT_006cee24;
      _DAT_006cee24 = 0x21;
      uVar7 = _DAT_006cee24;
      DAT_006cee28 = 0x1e;
      uVar3 = DAT_006cee28;
      _DAT_006cee24 = uVar1;
      DAT_006cee28 = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cee24,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cee30);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cee38 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cee38), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cee2c;
      uVar7 = DAT_006cee28;
      if ((_DAT_006cee24 & 1) == 0) {
        uVar7 = _DAT_006cee24 >> 1 & 0x7f;
        pcVar6 = &DAT_006cee25;
      }
      DAT_006cee34 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cee34 = DAT_006cee34 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cee38);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cee40 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cee40), iVar4 != 0)
       ) {
      iVar4 = FUN_003de728();
      uVar7 = *(uint *)(iVar4 + 0xc);
      DataMemoryBarrier(0x1b);
      if (((DAT_006cba4c & 1) == 0) &&
         (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar4 != 0)) {
        DAT_006cba48 = 1;
        DAT_006cba38 = &DAT_0058460c;
        DAT_006cba3c = &DAT_000966aa;
        DAT_006cba40 = 1;
        DAT_006cba44 = 0x7c94b391;
        __wrap___cxa_guard_release(&DAT_006cba4c);
      }
      DAT_006cee3c = DAT_006cba44 ^ uVar7 ^ 0xd1e23889;
      __wrap___cxa_guard_release(&DAT_006cee40);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006cee34;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cee3c;
    }
    iVar4 = FUN_0035f050(param_1[2],*puVar5,uVar7 & 0xffff,"copresenceSetConnectionControl",uVar8,
                         uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 == 0) {
      return 1;
    }
    pcVar6 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar6,"copresenceSetConnectionControl");
  return 0;
}


// ==== 0035f050  FUN_0035f050  size=1024

void FUN_0035f050(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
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
  if (((DAT_006cba4c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar3 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cee48 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cee48), iVar3 != 0))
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
    DAT_006cee44 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006cee48);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cee50 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cee50), iVar3 != 0))
  {
    DAT_006cee4c = DAT_006cba44 == *(int *)((int)DAT_006cee44 + 0xc);
    __wrap___cxa_guard_release(&DAT_006cee50);
  }
  if ((param_3 < 2) && (DAT_006cee4c != '\0')) goto LAB_0035f33e;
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
LAB_0035f1b2:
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
        goto LAB_0035f1d4;
      }
      iVar3 = FUN_0047e1a8();
      if ((iVar3 != 0) || (iVar3 = FUN_0047de50(param_5,param_6), iVar3 != 0)) goto LAB_0035f1b2;
    }
    iVar3 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_0035f1d4:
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
  iVar1 = FUN_0035f4fc(param_1,param_2,param_3,DAT_006cee4c,iVar3,param_9,&local_2070);
  if (iVar1 != 0) {
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006cee4c == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar1 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040);
      if (iVar1 != 0) {
        FUN_00274008(param_1,param_3,iVar3,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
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
LAB_0035f33e:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 0035f4fc  FUN_0035f4fc  size=456

undefined4
FUN_0035f4fc(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
            undefined4 param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ushort local_26;
  undefined4 local_24;
  undefined4 local_20;
  
  local_26 = param_3;
  local_24 = param_2;
  piVar1 = (int *)FUN_003de728();
  if (piVar1 == (int *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_26,2,1,
                       *(char *)(param_7 + 4) == '\0');
  iVar4 = *(int *)(param_7 + 0x2c);
  if (iVar2 != 0) {
    iVar4 = iVar4 + 2;
    *(int *)(param_7 + 0x2c) = iVar4;
  }
  iVar4 = FUN_001a3f2c(param_7,iVar4,&local_24,4,1,*(char *)(param_7 + 4) == '\0');
  if (iVar4 != 0) {
    *(int *)(param_7 + 0x2c) = *(int *)(param_7 + 0x2c) + 4;
  }
  if (local_26 < 2) {
    iVar4 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),piVar1 + 3,4,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar4 == 0) goto LAB_0035f5d8;
    iVar4 = *(int *)(param_7 + 0x2c) + 4;
  }
  else {
    local_20 = CONCAT31(local_20._1_3_,param_4);
    if (param_5 != 0) {
      cVar5 = '\x04';
      if ((param_5 & 0xfffffffe) == 2) {
        cVar5 = '\f';
      }
      local_20 = CONCAT31(local_20._1_3_,cVar5 + param_4);
      if (param_5 == 3) {
        local_20 = CONCAT31(local_20._1_3_,cVar5 + param_4 + '\x10');
      }
    }
    iVar4 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_20,1,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar4 == 0) goto LAB_0035f5d8;
    iVar4 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar4;
LAB_0035f5d8:
  (**(code **)(*piVar1 + 0x14))(piVar1,param_6,param_7);
  puVar7 = *(undefined4 **)(param_7 + 8);
  puVar8 = *(undefined4 **)(param_7 + 0xc);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == -1) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047d6f0(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_7 + 0x14);
  puVar8 = *(undefined4 **)(param_7 + 0x18);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == 0) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047d8b4(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_7 + 0x20);
  puVar8 = *(undefined4 **)(param_7 + 0x24);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == 0) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047da78(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  return 1;
}


// ==== 0035f6cc  FUN_0035f6cc  size=562

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0035f6cc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  if (param_1[2] == 0) {
    pcVar6 = "!IsClientValid: %s";
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cee60 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cee60), iVar4 != 0)
       ) {
      DAT_006cee5c = (char *)__wrap__Znwj(0x20);
      DAT_006cee58 = uVar3;
      _DAT_006cee54 = uVar7;
      builtin_strncpy(DAT_006cee5c,"locomotionSetStatus",0x14);
      uVar2 = DAT_006cee58;
      uVar1 = _DAT_006cee54;
      _DAT_006cee54 = 0x21;
      uVar7 = _DAT_006cee54;
      DAT_006cee58 = 0x13;
      uVar3 = DAT_006cee58;
      _DAT_006cee54 = uVar1;
      DAT_006cee58 = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cee54,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cee60);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cee68 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cee68), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cee5c;
      uVar7 = DAT_006cee58;
      if ((_DAT_006cee54 & 1) == 0) {
        uVar7 = _DAT_006cee54 >> 1 & 0x7f;
        pcVar6 = &DAT_006cee55;
      }
      DAT_006cee64 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cee64 = DAT_006cee64 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cee68);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cee70 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cee70), iVar4 != 0)
       ) {
      iVar4 = FUN_003e31e8();
      uVar7 = *(uint *)(iVar4 + 0xc);
      DataMemoryBarrier(0x1b);
      if (((DAT_006cba4c & 1) == 0) &&
         (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar4 != 0)) {
        DAT_006cba48 = 1;
        DAT_006cba38 = &DAT_0058460c;
        DAT_006cba3c = &DAT_000966aa;
        DAT_006cba40 = 1;
        DAT_006cba44 = 0x7c94b391;
        __wrap___cxa_guard_release(&DAT_006cba4c);
      }
      DAT_006cee6c = DAT_006cba44 ^ uVar7 ^ 0x97388218;
      __wrap___cxa_guard_release(&DAT_006cee70);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006cee64;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cee6c;
    }
    iVar4 = FUN_0035f96c(param_1[2],*puVar5,uVar7 & 0xffff,"locomotionSetStatus",uVar8,uVar9,param_2
                         ,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 == 0) {
      return 1;
    }
    pcVar6 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar6,"locomotionSetStatus");
  return 0;
}


// ==== 0035f96c  FUN_0035f96c  size=1024

void FUN_0035f96c(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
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
  if (((DAT_006cba4c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar3 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cee78 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cee78), iVar3 != 0))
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
    DAT_006cee74 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006cee78);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cee80 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cee80), iVar3 != 0))
  {
    DAT_006cee7c = DAT_006cba44 == *(int *)((int)DAT_006cee74 + 0xc);
    __wrap___cxa_guard_release(&DAT_006cee80);
  }
  if ((param_3 < 2) && (DAT_006cee7c != '\0')) goto LAB_0035fc5a;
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
LAB_0035face:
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
        goto LAB_0035faf0;
      }
      iVar3 = FUN_0047e1a8();
      if ((iVar3 != 0) || (iVar3 = FUN_0047de50(param_5,param_6), iVar3 != 0)) goto LAB_0035face;
    }
    iVar3 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_0035faf0:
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
  iVar1 = FUN_0035fe18(param_1,param_2,param_3,DAT_006cee7c,iVar3,param_9,&local_2070);
  if (iVar1 != 0) {
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006cee7c == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar1 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040);
      if (iVar1 != 0) {
        FUN_00274008(param_1,param_3,iVar3,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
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
LAB_0035fc5a:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 0035fe18  FUN_0035fe18  size=456

undefined4
FUN_0035fe18(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
            undefined4 param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ushort local_26;
  undefined4 local_24;
  undefined4 local_20;
  
  local_26 = param_3;
  local_24 = param_2;
  piVar1 = (int *)FUN_003e31e8();
  if (piVar1 == (int *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_26,2,1,
                       *(char *)(param_7 + 4) == '\0');
  iVar4 = *(int *)(param_7 + 0x2c);
  if (iVar2 != 0) {
    iVar4 = iVar4 + 2;
    *(int *)(param_7 + 0x2c) = iVar4;
  }
  iVar4 = FUN_001a3f2c(param_7,iVar4,&local_24,4,1,*(char *)(param_7 + 4) == '\0');
  if (iVar4 != 0) {
    *(int *)(param_7 + 0x2c) = *(int *)(param_7 + 0x2c) + 4;
  }
  if (local_26 < 2) {
    iVar4 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),piVar1 + 3,4,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar4 == 0) goto LAB_0035fef4;
    iVar4 = *(int *)(param_7 + 0x2c) + 4;
  }
  else {
    local_20 = CONCAT31(local_20._1_3_,param_4);
    if (param_5 != 0) {
      cVar5 = '\x04';
      if ((param_5 & 0xfffffffe) == 2) {
        cVar5 = '\f';
      }
      local_20 = CONCAT31(local_20._1_3_,cVar5 + param_4);
      if (param_5 == 3) {
        local_20 = CONCAT31(local_20._1_3_,cVar5 + param_4 + '\x10');
      }
    }
    iVar4 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_20,1,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar4 == 0) goto LAB_0035fef4;
    iVar4 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar4;
LAB_0035fef4:
  (**(code **)(*piVar1 + 0x14))(piVar1,param_6,param_7);
  puVar7 = *(undefined4 **)(param_7 + 8);
  puVar8 = *(undefined4 **)(param_7 + 0xc);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == -1) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047d6f0(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_7 + 0x14);
  puVar8 = *(undefined4 **)(param_7 + 0x18);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == 0) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047d8b4(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_7 + 0x20);
  puVar8 = *(undefined4 **)(param_7 + 0x24);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == 0) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047da78(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  return 1;
}


// ==== 0035ffe8  FUN_0035ffe8  size=564

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0035ffe8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  if (param_1[2] == 0) {
    pcVar6 = "!IsClientValid: %s";
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cee90 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cee90), iVar4 != 0)
       ) {
      DAT_006cee8c = (char *)__wrap__Znwj(0x20);
      DAT_006cee88 = uVar3;
      _DAT_006cee84 = uVar7;
      builtin_strncpy(DAT_006cee8c,"collisionShapeClicked",0x16);
      uVar2 = DAT_006cee88;
      uVar1 = _DAT_006cee84;
      _DAT_006cee84 = 0x21;
      uVar7 = _DAT_006cee84;
      DAT_006cee88 = 0x15;
      uVar3 = DAT_006cee88;
      _DAT_006cee84 = uVar1;
      DAT_006cee88 = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cee84,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cee90);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cee98 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cee98), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cee8c;
      uVar7 = DAT_006cee88;
      if ((_DAT_006cee84 & 1) == 0) {
        uVar7 = _DAT_006cee84 >> 1 & 0x7f;
        pcVar6 = &DAT_006cee85;
      }
      DAT_006cee94 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cee94 = DAT_006cee94 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cee98);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006ceea0 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006ceea0), iVar4 != 0)
       ) {
      iVar4 = FUN_003dddf8();
      uVar7 = *(uint *)(iVar4 + 0xc);
      DataMemoryBarrier(0x1b);
      if (((DAT_006cba4c & 1) == 0) &&
         (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar4 != 0)) {
        DAT_006cba48 = 1;
        DAT_006cba38 = &DAT_0058460c;
        DAT_006cba3c = &DAT_000966aa;
        DAT_006cba40 = 1;
        DAT_006cba44 = 0x7c94b391;
        __wrap___cxa_guard_release(&DAT_006cba4c);
      }
      DAT_006cee9c = DAT_006cba44 ^ uVar7 ^ 0xaf3c8551;
      __wrap___cxa_guard_release(&DAT_006ceea0);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006cee94;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cee9c;
    }
    iVar4 = FUN_00360288(param_1[2],*puVar5,uVar7 & 0xffff,"collisionShapeClicked",uVar8,uVar9,
                         param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 == 0) {
      return 1;
    }
    pcVar6 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar6,"collisionShapeClicked");
  return 0;
}


// ==== 00360288  FUN_00360288  size=1024

void FUN_00360288(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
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
  if (((DAT_006cba4c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar3 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ceea8 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006ceea8), iVar3 != 0))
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
    DAT_006ceea4 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006ceea8);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ceeb0 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006ceeb0), iVar3 != 0))
  {
    DAT_006ceeac = DAT_006cba44 == *(int *)((int)DAT_006ceea4 + 0xc);
    __wrap___cxa_guard_release(&DAT_006ceeb0);
  }
  if ((param_3 < 2) && (DAT_006ceeac != '\0')) goto LAB_00360576;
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
LAB_003603ea:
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
        goto LAB_0036040c;
      }
      iVar3 = FUN_0047e1a8();
      if ((iVar3 != 0) || (iVar3 = FUN_0047de50(param_5,param_6), iVar3 != 0)) goto LAB_003603ea;
    }
    iVar3 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_0036040c:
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
  iVar1 = FUN_00360734(param_1,param_2,param_3,DAT_006ceeac,iVar3,param_9,&local_2070);
  if (iVar1 != 0) {
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006ceeac == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar1 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040);
      if (iVar1 != 0) {
        FUN_00274008(param_1,param_3,iVar3,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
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
LAB_00360576:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


