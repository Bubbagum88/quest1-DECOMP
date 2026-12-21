// input-and-interaction part 10 of 14. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00360734  ShellEnvHomeController__FUN_00360734  [neighbor]
//   00360904  ShellEnvHomeController__FUN_00360904  [neighbor]
//   00360c04  ShellEnvHomeController__FUN_00360c04  [neighbor]
//   003610b0  ShellEnvHomeController__FUN_003610b0  [neighbor]
//   003612b8  ShellEnvHomeController__FUN_003612b8  [neighbor]
//   00361558  ShellEnvHomeController__FUN_00361558  [neighbor]
//   00361a04  ShellEnvHomeController__FUN_00361a04  [neighbor]
//   00361bd4  ShellEnvHomeController__FUN_00361bd4  [neighbor]
//   00361e6c  ShellEnvHomeController__FUN_00361e6c  [neighbor]
//   00362318  ShellEnvHomeController__FUN_00362318  [neighbor]
//   003624e8  ShellEnvHomeController__FUN_003624e8  [neighbor]
//   00362518  ShellEnvHomeController__FUN_00362518  [source]
//   00362648  ShellEnvHomeController__FUN_00362648  [neighbor]
//   003626b0  ShellEnvHomeController__FUN_003626b0  [source]
//   00362744  ShellEnvHomeController__FUN_00362744  [neighbor]
//   0036277c  ShellEnvHomeController__FUN_0036277c  [neighbor]
//   00362864  ShellEnvHomeController__FUN_00362864  [source]
//   002e96dc  ShellFlowController::BeginFrame  [checklist]
//   002e9a58  ShellFlowController::EndFrame  [checklist]
//   002d0818  SysUXCommandHandler__FUN_002d0818  [source]
//   002a0af8  SystemDialogController::SystemDialogForNonModalHost  [tag]
//   002aae10  SystemUXController::AndroidPanelAppsInvalidLaunch  [tag]
//   002b9394  SystemUXController__FUN_002b9394  [source]
//   002b97b4  SystemUXController__FUN_002b97b4  [source]
//   002b9920  SystemUXController__FUN_002b9920  [neighbor]
//   002b9a18  SystemUXController__FUN_002b9a18  [neighbor]
//   002b9ad0  SystemUXController__FUN_002b9ad0  [source]
//   002b9dd2  SystemUXController__FUN_002b9dd2  [neighbor]
//   002bb440  SystemUXController__FUN_002bb440  [neighbor]
//   002bb510  SystemUXController__FUN_002bb510  [source]
//   002bc1f8  SystemUXControllerHelper__FUN_002bc1f8  [source]
//   002bc400  SystemUXControllerHelper__FUN_002bc400  [source]
//   002bc4cc  SystemUXControllerHelper__FUN_002bc4cc  [source]
//   0030c6a8  TheaterScreenController__FUN_0030c6a8  [source]
//   0030c910  TheaterScreenController__FUN_0030c910  [neighbor]
//   0030c930  TheaterScreenController__FUN_0030c930  [source]
//   0030cb20  TheaterScreenController__FUN_0030cb20  [neighbor]
//   0030cbcc  TheaterScreenController__FUN_0030cbcc  [neighbor]
//   0030cbd8  TheaterScreenController__FUN_0030cbd8  [source]
//   0030ccc4  TheaterScreenController__FUN_0030ccc4  [source]
//   0022fd98  TouchCollider__FUN_0022fd98  [source]
//   00201500  TrackedController::Ctor  [checklist]
//   002018f8  TrackedController__FUN_002018f8  [neighbor]
//   00201984  TrackedController__FUN_00201984  [neighbor]
//   00201a44  TrackedController__FUN_00201a44  [neighbor]
//   00202c34  TrackedController__FUN_00202c34  [neighbor]
//   00202d0c  TrackedController__FUN_00202d0c  [neighbor]
//   00202d12  TrackedController__FUN_00202d12  [neighbor]
//   00202d16  TrackedController__FUN_00202d16  [neighbor]
//   00203684  TrackedController__FUN_00203684  [neighbor]
//   002036c0  TrackedController__FUN_002036c0  [neighbor]
//   00203860  TrackedController__FUN_00203860  [neighbor]
//   00203b28  TrackedController__FUN_00203b28  [neighbor]
//   0020406c  TrackedController__FUN_0020406c  [neighbor]
//   002040a2  TrackedController__FUN_002040a2  [neighbor]
//   0020416e  TrackedController__FUN_0020416e  [neighbor]
//   00204176  TrackedController__FUN_00204176  [neighbor]
//   00204180  TrackedController__FUN_00204180  [neighbor]
//   002041ac  TrackedController__FUN_002041ac  [neighbor]
//   002041e0  TrackedController__FUN_002041e0  [neighbor]
//   00204210  TrackedController::OneTimeInit  [tag]
//   00205bd0  TrackedHandPointer::Ctor  [checklist]
//   00208530  TrackedHandPointer::Create  [checklist]
//   0020860c  TrackedHandPointer::Reset  [checklist]
//   001b992c  FUN_001b992c  [none]
//   001b99b8  FUN_001b99b8  [none]
//   001b9a50  FUN_001b9a50  [none]

// ==== 00360734  FUN_00360734  size=456

undefined4
FUN_00360734(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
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
  piVar1 = (int *)FUN_003dddf8();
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
    if (iVar4 == 0) goto LAB_00360810;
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
    if (iVar4 == 0) goto LAB_00360810;
    iVar4 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar4;
LAB_00360810:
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


// ==== 00360904  FUN_00360904  size=646

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00360904(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
    if (((DAT_006ceec0 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006ceec0), iVar4 != 0)
       ) {
      DAT_006ceebc = (char *)__wrap__Znwj(0x20);
      DAT_006ceeb8 = uVar3;
      _DAT_006ceeb4 = uVar7;
      builtin_strncpy(DAT_006ceebc,"locomotionInputAction",0x16);
      uVar2 = DAT_006ceeb8;
      uVar1 = _DAT_006ceeb4;
      _DAT_006ceeb4 = 0x21;
      uVar7 = _DAT_006ceeb4;
      DAT_006ceeb8 = 0x15;
      uVar3 = DAT_006ceeb8;
      _DAT_006ceeb4 = uVar1;
      DAT_006ceeb8 = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006ceeb4,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006ceec0);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006ceec8 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006ceec8), iVar4 != 0)
       ) {
      pcVar6 = DAT_006ceebc;
      uVar7 = DAT_006ceeb8;
      if ((_DAT_006ceeb4 & 1) == 0) {
        uVar7 = _DAT_006ceeb4 >> 1 & 0x7f;
        pcVar6 = &DAT_006ceeb5;
      }
      DAT_006ceec4 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006ceec4 = DAT_006ceec4 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006ceec8);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006ceed0 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006ceed0), iVar4 != 0)
       ) {
      DataMemoryBarrier(0x1b);
      if (((DAT_006cbaec & 1) == 0) &&
         (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cbaec), iVar4 != 0)) {
        DAT_006cbae8 = 1;
        DAT_006cbad8 = &DAT_0058460c;
        DAT_006cbadc = "uint32_t";
        DAT_006cbae0 = 4;
        DAT_006cbae4 = 0x1153e85d;
        __wrap___cxa_guard_release(&DAT_006cbaec);
      }
      uVar7 = DAT_006cbae4;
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
      DAT_006ceecc = DAT_006cba44 ^ uVar7 ^ 0x791492b6;
      __wrap___cxa_guard_release(&DAT_006ceed0);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    puVar5 = &DAT_006ceec4;
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006ceecc;
    }
    iVar4 = FUN_00360c04(param_1[2],*puVar5,uVar7 & 0xffff,"locomotionInputAction",uVar8,uVar9,
                         param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 == 0) {
      return 1;
    }
    pcVar6 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar6,"locomotionInputAction");
  return 0;
}


// ==== 00360c04  FUN_00360c04  size=1024

void FUN_00360c04(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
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
  if (((DAT_006ceed8 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006ceed8), iVar3 != 0))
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
    DAT_006ceed4 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006ceed8);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ceee0 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006ceee0), iVar3 != 0))
  {
    DAT_006ceedc = DAT_006cba44 == *(int *)((int)DAT_006ceed4 + 0xc);
    __wrap___cxa_guard_release(&DAT_006ceee0);
  }
  if ((param_3 < 2) && (DAT_006ceedc != '\0')) goto LAB_00360ef2;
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
LAB_00360d66:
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
        goto LAB_00360d88;
      }
      iVar3 = FUN_0047e1a8();
      if ((iVar3 != 0) || (iVar3 = FUN_0047de50(param_5,param_6), iVar3 != 0)) goto LAB_00360d66;
    }
    iVar3 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_00360d88:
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
  iVar1 = FUN_003610b0(param_1,param_2,param_3,DAT_006ceedc,iVar3,param_9,&local_2070);
  if (iVar1 != 0) {
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006ceedc == '\0') {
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
LAB_00360ef2:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 003610b0  FUN_003610b0  size=502

undefined4
FUN_003610b0(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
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
  if (((DAT_006cbaec & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cbaec), iVar3 != 0))
  {
    DAT_006cbae8 = 1;
    DAT_006cbad8 = &DAT_0058460c;
    DAT_006cbadc = "uint32_t";
    DAT_006cbae0 = 4;
    DAT_006cbae4 = 0x1153e85d;
    __wrap___cxa_guard_release(&DAT_006cbaec);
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
    iVar3 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&DAT_006cbae4,4,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar3 == 0) goto LAB_00361196;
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
    if (iVar3 == 0) goto LAB_00361196;
    iVar3 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar3;
LAB_00361196:
  (**(code **)(DAT_006cbad8 + 0x14))(&DAT_006cbad8,param_6,param_7);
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


// ==== 003612b8  FUN_003612b8  size=564

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_003612b8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
    if (((DAT_006ceef0 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006ceef0), iVar4 != 0)
       ) {
      DAT_006ceeec = (char *)__wrap__Znwj(0x20);
      DAT_006ceee8 = uVar3;
      _DAT_006ceee4 = uVar7;
      builtin_strncpy(DAT_006ceeec,"collisionShapeStatusChanged",0x1c);
      uVar2 = DAT_006ceee8;
      uVar1 = _DAT_006ceee4;
      _DAT_006ceee4 = 0x21;
      uVar7 = _DAT_006ceee4;
      DAT_006ceee8 = 0x1b;
      uVar3 = DAT_006ceee8;
      _DAT_006ceee4 = uVar1;
      DAT_006ceee8 = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006ceee4,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006ceef0);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006ceef8 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006ceef8), iVar4 != 0)
       ) {
      pcVar6 = DAT_006ceeec;
      uVar7 = DAT_006ceee8;
      if ((_DAT_006ceee4 & 1) == 0) {
        uVar7 = _DAT_006ceee4 >> 1 & 0x7f;
        pcVar6 = &DAT_006ceee5;
      }
      DAT_006ceef4 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006ceef4 = DAT_006ceef4 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006ceef8);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cef00 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cef00), iVar4 != 0)
       ) {
      iVar4 = FUN_003de208();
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
      DAT_006ceefc = DAT_006cba44 ^ uVar7 ^ 0xa6391350;
      __wrap___cxa_guard_release(&DAT_006cef00);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006ceef4;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006ceefc;
    }
    iVar4 = FUN_00361558(param_1[2],*puVar5,uVar7 & 0xffff,"collisionShapeStatusChanged",uVar8,uVar9
                         ,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 == 0) {
      return 1;
    }
    pcVar6 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar6,"collisionShapeStatusChanged");
  return 0;
}


// ==== 00361558  FUN_00361558  size=1024

void FUN_00361558(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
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
  if (((DAT_006cef08 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cef08), iVar3 != 0))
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
    DAT_006cef04 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006cef08);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cef10 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cef10), iVar3 != 0))
  {
    DAT_006cef0c = DAT_006cba44 == *(int *)((int)DAT_006cef04 + 0xc);
    __wrap___cxa_guard_release(&DAT_006cef10);
  }
  if ((param_3 < 2) && (DAT_006cef0c != '\0')) goto LAB_00361846;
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
LAB_003616ba:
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
        goto LAB_003616dc;
      }
      iVar3 = FUN_0047e1a8();
      if ((iVar3 != 0) || (iVar3 = FUN_0047de50(param_5,param_6), iVar3 != 0)) goto LAB_003616ba;
    }
    iVar3 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_003616dc:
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
  iVar1 = FUN_00361a04(param_1,param_2,param_3,DAT_006cef0c,iVar3,param_9,&local_2070);
  if (iVar1 != 0) {
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006cef0c == '\0') {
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
LAB_00361846:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 00361a04  FUN_00361a04  size=456

undefined4
FUN_00361a04(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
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
  piVar1 = (int *)FUN_003de208();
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
    if (iVar4 == 0) goto LAB_00361ae0;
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
    if (iVar4 == 0) goto LAB_00361ae0;
    iVar4 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar4;
LAB_00361ae0:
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


// ==== 00361bd4  FUN_00361bd4  size=556

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00361bd4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
    if (((DAT_006cef20 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cef20), iVar4 != 0)
       ) {
      DAT_006cef1c = (char *)__wrap__Znwj(0x20);
      DAT_006cef18 = uVar3;
      _DAT_006cef14 = uVar7;
      builtin_strncpy(DAT_006cef1c,"setNametagLayerIds",0x13);
      uVar2 = DAT_006cef18;
      uVar1 = _DAT_006cef14;
      _DAT_006cef14 = 0x21;
      uVar7 = _DAT_006cef14;
      DAT_006cef18 = 0x12;
      uVar3 = DAT_006cef18;
      _DAT_006cef14 = uVar1;
      DAT_006cef18 = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cef14,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cef20);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cef28 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cef28), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cef1c;
      uVar7 = DAT_006cef18;
      if ((_DAT_006cef14 & 1) == 0) {
        uVar7 = _DAT_006cef14 >> 1 & 0x7f;
        pcVar6 = &DAT_006cef15;
      }
      DAT_006cef24 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cef24 = DAT_006cef24 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cef28);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cef30 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cef30), iVar4 != 0)
       ) {
      iVar4 = FUN_003df190();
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
      DAT_006cef2c = DAT_006cba44 ^ uVar7 ^ 0x5d4c9bcb;
      __wrap___cxa_guard_release(&DAT_006cef30);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006cef24;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cef2c;
    }
    iVar4 = FUN_00361e6c(param_1[2],*puVar5,uVar7 & 0xffff,"setNametagLayerIds",uVar8,uVar9,param_2,
                         param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 == 0) {
      return 1;
    }
    pcVar6 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar6,"setNametagLayerIds");
  return 0;
}


// ==== 00361e6c  FUN_00361e6c  size=1024

void FUN_00361e6c(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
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
  if (((DAT_006cef38 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cef38), iVar3 != 0))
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
    DAT_006cef34 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006cef38);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cef40 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cef40), iVar3 != 0))
  {
    DAT_006cef3c = DAT_006cba44 == *(int *)((int)DAT_006cef34 + 0xc);
    __wrap___cxa_guard_release(&DAT_006cef40);
  }
  if ((param_3 < 2) && (DAT_006cef3c != '\0')) goto LAB_0036215a;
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
LAB_00361fce:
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
        goto LAB_00361ff0;
      }
      iVar3 = FUN_0047e1a8();
      if ((iVar3 != 0) || (iVar3 = FUN_0047de50(param_5,param_6), iVar3 != 0)) goto LAB_00361fce;
    }
    iVar3 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_00361ff0:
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
  iVar1 = FUN_00362318(param_1,param_2,param_3,DAT_006cef3c,iVar3,param_9,&local_2070);
  if (iVar1 != 0) {
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006cef3c == '\0') {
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
LAB_0036215a:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 00362318  FUN_00362318  size=456

undefined4
FUN_00362318(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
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
  piVar1 = (int *)FUN_003df190();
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
    if (iVar4 == 0) goto LAB_003623f4;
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
    if (iVar4 == 0) goto LAB_003623f4;
    iVar4 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar4;
LAB_003623f4:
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


// ==== 003624e8  FUN_003624e8  size=24

void FUN_003624e8(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)__wrap__Znwj(8);
  uVar2 = *(undefined4 *)(param_1 + 4);
  *puVar1 = &PTR_FUN_0019220e_1_00589c24;
  puVar1[1] = uVar2;
  return;
}


// ==== 00362518  FUN_00362518  size=238

void FUN_00362518(int param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_1 + 4);
  if (*param_2 < 4) {
    pcVar3 = (&PTR_s_DISCONNECTED_00589e4c)[*param_2];
  }
  else {
    pcVar3 = "UNKNOWN_CONNECTION_STATE";
  }
  uVar6 = param_2[3];
  uVar2 = param_2[6];
  if ((param_2[1] & 1) == 0) {
    uVar6 = (int)param_2 + 5;
  }
  if ((param_2[4] & 1) == 0) {
    uVar2 = (int)param_2 + 0x11;
  }
  pcVar4 = "false";
  if ((char)param_2[0x17] != '\0') {
    pcVar4 = "true";
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
               "copresence: received copresenceConnectionState: %s, customAvatar: %s, spawnPoint: %.02f,%.02f,%.02f, destConnectionGuid: %s, destUri: %s"
               ,pcVar3,pcVar4,(double)(float)param_2[10],(double)(float)param_2[0xe],
               (double)(float)param_2[0x12],uVar2,uVar6);
  std::__ndk1::mutex::lock();
  puVar1 = (uint *)__wrap__Znwj(0x60);
  *puVar1 = *param_2;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(puVar1 + 1));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(puVar1 + 4));
  memcpy(puVar1 + 7,param_2 + 7,0x42);
  iVar5 = *(int *)(iVar7 + 0x48);
  *(uint **)(iVar7 + 0x48) = puVar1;
  if (iVar5 != 0) {
    if ((*(byte *)(iVar5 + 0x10) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(iVar5 + 0x18));
    }
    if ((*(byte *)(iVar5 + 4) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(iVar5 + 0xc));
    }
    __wrap__ZdlPv(iVar5);
  }
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 00362648  FUN_00362648  size=34

int FUN_00362648(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN22ShellEnvHomeControllerC1ERK18ShellEnvControllerRK18EnvironmentManagerRK11ShellConfigRK17SystemPreferencesRK23SystemUXPanelAppFactoryR10LocalSpaceE3$_0"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN22ShellEnvHomeControllerC1ERK18ShellEnvControllerRK18EnvironmentManagerRK11ShellConfigRK17SystemPreferencesRK23SystemUXPanelAppFactoryR10LocalSpaceE3$_0"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 003626b0  FUN_003626b0  size=116

void FUN_003626b0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 4);
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
               "copresence: received setCollisionShapes");
  std::__ndk1::mutex::lock();
  uVar1 = __wrap__Znwj(0xc);
  FUN_0036277c(uVar1,param_2);
  puVar4 = *(undefined4 **)(iVar6 + 0x4c);
  *(undefined4 *)(iVar6 + 0x4c) = uVar1;
  if (puVar4 != (undefined4 *)0x0) {
    pbVar5 = (byte *)*puVar4;
    if (pbVar5 != (byte *)0x0) {
      pbVar2 = (byte *)puVar4[1];
      pbVar3 = pbVar5;
      if (pbVar2 != pbVar5) {
        do {
          pbVar3 = pbVar2 + -0x54;
          if ((*pbVar3 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -0x4c));
          }
          pbVar2 = pbVar3;
        } while (pbVar5 != pbVar3);
        pbVar3 = (byte *)*puVar4;
      }
      puVar4[1] = pbVar5;
      __wrap__ZdlPv(pbVar3);
    }
    __wrap__ZdlPv(puVar4);
  }
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 00362744  FUN_00362744  size=34

int FUN_00362744(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN22ShellEnvHomeControllerC1ERK18ShellEnvControllerRK18EnvironmentManagerRK11ShellConfigRK17SystemPreferencesRK23SystemUXPanelAppFactoryR10LocalSpaceE3$_1"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN22ShellEnvHomeControllerC1ERK18ShellEnvControllerRK18EnvironmentManagerRK11ShellConfigRK17SystemPreferencesRK23SystemUXPanelAppFactoryR10LocalSpaceE3$_1"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 0036277c  FUN_0036277c  size=124

undefined4 * FUN_0036277c(undefined4 *param_1,int *param_2)

{
  basic_string *pbVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    iVar2 = param_2[1] - *param_2 >> 2;
    if (0x30c30c3 < (uint)(iVar2 * 0x3cf3cf3d)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    pbVar1 = (basic_string *)__wrap__Znwj();
    *param_1 = pbVar1;
    param_1[1] = pbVar1;
    param_1[2] = pbVar1 + iVar2 * 4;
    iVar3 = param_2[1];
    for (iVar2 = *param_2; iVar2 != iVar3; iVar2 = iVar2 + 0x54) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(pbVar1);
      *(undefined4 *)(pbVar1 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
      memcpy(pbVar1 + 0x10,(void *)(iVar2 + 0x10),0x44);
      pbVar1 = pbVar1 + 0x54;
    }
    param_1[1] = pbVar1;
  }
  return param_1;
}


// ==== 00362864  FUN_00362864  size=130

void FUN_00362864(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 4);
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvHomeController.cpp",
               "ShellEnvHomeController: received setAnchors");
  std::__ndk1::mutex::lock();
  uVar1 = __wrap__Znwj(0xc);
  FUN_00362940(uVar1,param_2);
  piVar3 = *(int **)(iVar4 + 0x58);
  *(undefined4 *)(iVar4 + 0x58) = uVar1;
  if (piVar3 != (int *)0x0) {
    iVar4 = *piVar3;
    if (iVar4 != 0) {
      iVar5 = piVar3[1];
      iVar2 = iVar4;
      if (iVar5 != iVar4) {
        do {
          if ((*(byte *)(iVar5 + -0x4c) & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(iVar5 + -0x44));
          }
          if ((*(byte *)(iVar5 + -0x58) & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(iVar5 + -0x50));
          }
          iVar5 = iVar5 + -0x5c;
        } while (iVar4 != iVar5);
        iVar2 = *piVar3;
      }
      piVar3[1] = iVar4;
      __wrap__ZdlPv(iVar2);
    }
    __wrap__ZdlPv(piVar3);
  }
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 002e96dc  FUN_002e96dc  size=856

void FUN_002e96dc(int param_1,int param_2,undefined4 param_3,int *param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  int *piVar18;
  bool bVar19;
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 auStack_28 [4];
  
  FUN_0053d4e8(auStack_28,"ShellFlowController::BeginFrame");
  FUN_002e9b80(param_1);
  uVar1 = FUN_0025e054(param_2);
  FUN_0029e5ac(uVar1,*(undefined4 *)(param_2 + 0xbc));
  iVar2 = param_1;
  if (*(int **)(param_2 + 0x10) != (int *)0x0) {
    iVar2 = (**(code **)(**(int **)(param_2 + 0x10) + 0x48))();
  }
  (**(code **)(*param_4 + 0x30))(param_4,iVar2);
  FUN_003793f8(param_2);
  if (*(int **)(param_2 + 0x10) == (int *)0x0) {
    uVar1 = *(undefined4 *)(param_2 + 0xb4);
    uVar3 = FUN_002ffdd8(param_2);
    uVar4 = FUN_0025e054(param_2);
    uVar5 = *(undefined4 *)(param_2 + 0xa8);
    uVar6 = *(undefined4 *)(param_2 + 0xac);
    uVar7 = *(undefined4 *)(param_2 + 0xb0);
    uVar8 = FUN_002eb438(param_2);
    uVar9 = FUN_003793f0(param_2);
    uVar10 = FUN_0029b11e(param_2);
    uVar11 = FUN_0029fa6e(param_2);
    uVar12 = FUN_003793f4(param_2);
    uVar13 = FUN_00208e2c(param_2);
    uVar14 = FUN_002bea08(param_2);
    uVar17 = FUN_001b249a(param_2);
    FUN_002ea0a0(param_1,param_4,uVar1,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10,uVar11,
                 uVar12,uVar13,uVar14,uVar17);
    bVar19 = false;
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_2 + 0x10) + 0x30))();
    uVar17 = *(undefined4 *)(param_2 + 0xb4);
    bVar19 = iVar2 != 2;
    piVar18 = *(int **)(param_2 + 0x10);
    uVar1 = FUN_002ffdd8(param_2);
    uVar3 = FUN_0025e054(param_2);
    uVar4 = *(undefined4 *)(param_2 + 0xa8);
    uVar5 = *(undefined4 *)(param_2 + 0xac);
    uVar6 = *(undefined4 *)(param_2 + 0xb0);
    uVar7 = FUN_002eb438(param_2);
    uVar8 = FUN_003793f0(param_2);
    uVar9 = FUN_0029b11e(param_2);
    uVar10 = FUN_0029fa6e(param_2);
    uVar11 = FUN_003793f4(param_2);
    uVar12 = FUN_00208e2c(param_2);
    uVar13 = FUN_002bea08(param_2);
    uVar14 = FUN_001b249a(param_2);
    (**(code **)(*piVar18 + 0x4c))
              (piVar18,param_4,uVar17,uVar1,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10,uVar11,
               uVar12,uVar13,uVar14);
    iVar2 = (**(code **)(**(int **)(param_2 + 0x10) + 0x48))();
    memcpy((void *)(param_1 + 4),(void *)(iVar2 + 4),0xb4);
    *(undefined1 *)(param_1 + 0xb8) = *(undefined1 *)(iVar2 + 0xb8);
    if (iVar2 != param_1) {
      *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(iVar2 + 0xcc);
      FUN_002e8c64(param_1 + 0xbc,*(undefined4 *)(iVar2 + 0xc4),0);
    }
    memcpy((void *)(param_1 + 0xd0),(void *)(iVar2 + 0xd0),0x94);
  }
  local_2c = 0;
  local_30 = param_3;
  iVar2 = FUN_003796dc(param_2);
  local_2c = iVar2 == 1;
  FUN_003ed880(*(undefined4 *)(param_2 + 0xbc),&local_30);
  (**(code **)*param_4)(param_4,param_5,param_1);
  uVar1 = FUN_002ffdd8(param_2);
  uVar4 = *(undefined4 *)(param_2 + 0xb4);
  uVar3 = FUN_002ea658(param_1);
  FUN_002b03d6(uVar1,uVar4,uVar3);
  FUN_002ffdd8(param_2);
  uVar15 = FUN_002b425c();
  if (((*(int **)(param_2 + 0x10) == (int *)0x0) ||
      (iVar2 = (**(code **)(**(int **)(param_2 + 0x10) + 0x28))(), iVar2 == 0)) ||
     (iVar2 = (**(code **)(*param_4 + 0x38))(), iVar2 != 0)) {
    uVar16 = 0;
  }
  else {
    FUN_002ffdd8(param_2);
    uVar16 = FUN_002b4202();
    uVar16 = uVar16 ^ 1 | uVar15;
  }
  uVar1 = FUN_00208e2c(param_2);
  FUN_0029fa6e(param_2);
  uVar3 = FUN_002f20ec();
  FUN_002bea08(param_2);
  uVar4 = FUN_002d5ba4();
  FUN_0029fa6e(param_2);
  uVar5 = FUN_002f2d3c();
  FUN_0029fa6e(param_2);
  uVar6 = FUN_002f238e();
  uVar7 = FUN_002ea65e(param_1);
  uVar8 = FUN_002ea67a(param_1);
  FUN_002b74bc(uVar1,uVar3,uVar16,uVar4,bVar19,uVar15,uVar5,uVar6,uVar7,uVar8,
               *(undefined4 *)(param_2 + 0xb8));
  uVar1 = FUN_002eb438(param_2);
  FUN_002af520(uVar1,*(undefined4 *)(param_2 + 0xb4),bVar19,*(undefined4 *)(param_2 + 0xb8));
  uVar1 = FUN_00230048(param_2);
  FUN_002afdd8(uVar1,*(undefined4 *)(param_2 + 0xb4),bVar19,*(undefined4 *)(param_2 + 0xb8));
  piVar18 = *(int **)(param_2 + 0x10);
  if (piVar18 != (int *)0x0) {
    (**(code **)(*piVar18 + 0x38))(piVar18,param_4,param_5,*(undefined4 *)(param_2 + 0xb8));
  }
  uVar1 = FUN_002bea08(param_2);
  local_34[0] = FUN_002ea668(param_1);
  uVar3 = FUN_002ea66e(param_1);
  FUN_002d551c(uVar1,local_34,uVar3);
  uVar1 = FUN_0025e054(param_2);
  FUN_0029e6f4(uVar1,param_5,bVar19,param_1);
  uVar1 = FUN_001b249a(param_2);
  FUN_002fcda8(uVar1,param_1);
  uVar1 = FUN_0029fa6e(param_2);
  FUN_002f0000(uVar1,param_5,param_1);
  FUN_0053d514(auStack_28);
  return;
}


// ==== 002e9a58  FUN_002e9a58  size=268

void FUN_002e9a58(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_190 [4];
  undefined1 auStack_18c [180];
  undefined1 local_d8;
  undefined1 auStack_d4 [16];
  undefined4 local_c4;
  undefined1 auStack_c0 [156];
  
  FUN_002e9b80(auStack_190);
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    puVar1 = (undefined1 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x48))();
    memcpy(auStack_18c,puVar1 + 4,0xb4);
    local_d8 = puVar1[0xb8];
    if (auStack_190 != puVar1) {
      local_c4 = *(undefined4 *)(puVar1 + 0xcc);
      FUN_002e8c64(auStack_d4,*(undefined4 *)(puVar1 + 0xc4),0);
    }
    memcpy(auStack_c0,puVar1 + 0xd0,0x94);
  }
  uVar2 = FUN_002bea08(param_1);
  FUN_002d6340(uVar2,param_4,param_5);
  FUN_002eb438(param_1);
  FUN_002af6e0();
  FUN_00230048(param_1);
  FUN_002af6e0();
  uVar2 = FUN_002ffdd8(param_1);
  uVar6 = *(undefined4 *)(param_1 + 0xb4);
  uVar5 = *(undefined4 *)(param_1 + 0xb8);
  uVar3 = FUN_002ea658(auStack_190);
  FUN_002b08a8(uVar2,param_3,param_2,uVar6,param_4,uVar5,uVar3);
  FUN_00208e2c(param_1);
  FUN_002b7a6c();
  uVar2 = FUN_001a3f18(param_1);
  FUN_0029c8fc(uVar2,param_4,param_5,auStack_190);
  (**(code **)(*param_3 + 4))(param_3,param_2,param_4,param_5,auStack_190);
  FUN_0025e054(param_1);
  FUN_0029f4b4();
  piVar4 = *(int **)(param_1 + 0x10);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x3c))
              (piVar4,param_2,param_3,param_4,param_5,*(undefined4 *)(param_1 + 0xb8));
  }
  uVar2 = FUN_0029fa6e(param_1);
  FUN_002f08d4(uVar2,auStack_190);
  FUN_002ea024(auStack_190);
  return;
}


// ==== 002d0818  FUN_002d0818  size=772

/* WARNING: Removing unreachable block (ram,0x003eef24) */
/* WARNING: Removing unreachable block (ram,0x003eef28) */
/* WARNING: Removing unreachable block (ram,0x003eef46) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002d0818(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  code *pcVar8;
  byte *local_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  char local_69;
  undefined4 local_68;
  int local_64;
  char *local_60;
  byte *local_5c;
  undefined *local_58;
  undefined8 local_54;
  undefined4 local_4c;
  undefined **local_48;
  undefined *local_40;
  code *local_3c;
  char *pcStack_38;
  undefined4 local_34;
  undefined **local_30;
  int local_24;
  
  local_24 = (int)__stack_chk_guard;
  switch(param_3) {
  case 0x6d:
    iVar5 = FUN_0026e416(param_1);
    if (iVar5 == 0) {
      uVar4 = FUN_0026e3ec(param_1);
      iVar5 = FUN_003f080c(param_2,uVar4);
    }
    else {
      iVar5 = FUN_003f080c(param_2,1);
    }
    if (iVar5 != 0) {
      iVar5 = FUN_001a3f14(param_5);
      if ((int)__stack_chk_guard == local_24) {
        *(undefined4 *)(iVar5 + 0x20) = 3;
        *(undefined4 *)(iVar5 + 0x24) = 0;
        return;
      }
      goto LAB_002d0b38;
    }
    break;
  default:
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/IPCHandlers/SysUXCommandHandler.cpp",
                 "Unsupported command passed to namespace handler.");
                    /* WARNING: Subroutine does not return */
    abort();
  case 0x80:
    iVar5 = FUN_0026e416(param_1);
    if (iVar5 == 0) {
      uVar4 = FUN_0026e424(param_1);
      iVar5 = FUN_003f080c(param_2,uVar4);
    }
    else {
      iVar5 = FUN_003f080c(param_2,1);
    }
    if (iVar5 != 0) {
      local_68 = 0;
      local_64 = 0;
      local_60 = (char *)0x0;
      FUN_004c5610(param_2,&local_68,"system action arguments");
      uVar6 = local_68 & 1;
      pcVar7 = local_60;
      if ((local_68 & 1) != 0) {
        if (local_64 != 0) {
          if (*local_60 != '{') goto joined_r0x002d0968;
LAB_002d0a54:
          pcStack_38 = (char *)0x0;
          local_3c = (code *)0x4c59b5;
          local_58 = &DAT_00585ce0;
          local_54 = 0x4c59b5;
          local_69 = '\0';
          local_4c = param_2;
          local_48 = &local_58;
          local_40 = local_58;
          local_34 = param_2;
          local_30 = &local_40;
          FUN_0030bfcc(&local_7c,&local_68,&local_58,&local_69);
          if (&local_58 == local_48) {
            pcVar8 = *(code **)(*local_48 + 0x10);
LAB_002d0aa8:
            (*pcVar8)();
          }
          else if (local_48 != (undefined **)0x0) {
            pcVar8 = *(code **)(*local_48 + 0x14);
            goto LAB_002d0aa8;
          }
          puVar3 = local_74;
          if (local_69 != '\0') {
            puVar1 = local_78;
            if (local_7c == (byte *)0x0) {
              for (; puVar1 != puVar3; puVar1 = puVar1 + 1) {
                FUN_002f1f7c(param_6,*puVar1,5);
              }
            }
            else if (local_7c == (byte *)0x1) {
              for (; puVar1 != puVar3; puVar1 = puVar1 + 1) {
                FUN_002f1930(param_6,*puVar1,3);
              }
            }
            else if (local_7c == (byte *)0x2) {
              FUN_002f1ab0(param_6,&local_78);
            }
          }
          if (local_78 != (undefined4 *)0x0) {
            local_74 = local_78;
            __wrap__ZdlPv();
          }
          if (&local_40 == local_30) {
            pcVar8 = *(code **)(*local_30 + 0x10);
LAB_002d0b16:
            (*pcVar8)();
          }
          else if (local_30 != (undefined **)0x0) {
            pcVar8 = *(code **)(*local_30 + 0x14);
            goto LAB_002d0b16;
          }
          uVar6 = local_68 & 1;
          pcVar7 = local_60;
          goto joined_r0x002d0968;
        }
        goto LAB_002d0b24;
      }
      if (1 < (local_68 & 0xff)) {
        if (local_68._1_1_ == '{') goto LAB_002d0a54;
        goto joined_r0x002d0968;
      }
    }
    break;
  case 0x82:
    iVar5 = FUN_0026e416(param_1);
    if ((iVar5 == 0) && (iVar5 = FUN_0026e3d0(param_1), iVar5 == 0)) {
      uVar4 = FUN_0026e38e(param_1);
      iVar5 = FUN_003f080c(param_2,uVar4);
    }
    else {
      iVar5 = FUN_003f080c(param_2,1);
    }
    if (iVar5 != 0) {
      uVar4 = FUN_001e09bc(param_1);
      if ((int)__stack_chk_guard == local_24) {
                    /* WARNING: Could not recover jumptable at 0x002d0a1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_4 + 0x14))(param_4,uVar4);
        return;
      }
      goto LAB_002d0b38;
    }
    break;
  case 0x83:
    iVar5 = FUN_0026e416(param_1);
    if ((iVar5 == 0) && (iVar5 = FUN_0026e3d0(param_1), iVar5 == 0)) {
      uVar4 = FUN_0026e38e(param_1);
      iVar5 = FUN_003f080c(param_2,uVar4);
    }
    else {
      iVar5 = FUN_003f080c(param_2,1);
    }
    if (iVar5 != 0) {
      if ((int)__stack_chk_guard == local_24) {
                    /* WARNING: Could not recover jumptable at 0x002d0a44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_4 + 0x18))(param_4);
        return;
      }
      goto LAB_002d0b38;
    }
    break;
  case 0x84:
    local_40 = (undefined *)0x0;
    local_3c = (code *)0x0;
    pcStack_38 = (char *)0x0;
    uVar4 = FUN_0026e416(param_1);
    iVar5 = FUN_003f080c(param_2,uVar4);
    if ((iVar5 != 0) &&
       (iVar5 = FUN_004c5610(param_2,&local_40,"appMenuShow json string"), iVar5 != 0)) {
      FUN_002d0d48(&local_7c,&local_40);
      local_5c = local_7c;
      local_7c = (byte *)0x0;
      FUN_0029c970(param_7,&local_5c);
      pbVar2 = local_5c;
      local_5c = (byte *)0x0;
      if (pbVar2 != (byte *)0x0) {
        if ((*pbVar2 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar2 + 8));
        }
        __wrap__ZdlPv(pbVar2);
      }
      pbVar2 = local_7c;
      local_7c = (byte *)0x0;
      if (pbVar2 != (byte *)0x0) {
        if ((*pbVar2 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar2 + 8));
        }
        __wrap__ZdlPv(pbVar2);
      }
    }
    uVar6 = (uint)local_40 & 1;
    pcVar7 = pcStack_38;
joined_r0x002d0968:
    if (uVar6 != 0) {
LAB_002d0b24:
      __wrap__ZdlPv(pcVar7);
    }
  }
  if ((int)__stack_chk_guard == local_24) {
    return;
  }
LAB_002d0b38:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002a0af8  FUN_002a0af8  size=340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002a0af8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  byte *pbVar2;
  basic_ostream *pbVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  undefined1 *puVar7;
  byte local_b8;
  undefined1 auStack_b7 [7];
  undefined1 *local_b0;
  code *local_ac;
  code *local_a8 [8];
  uint local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  code *local_74 [4];
  undefined4 auStack_64 [16];
  
  local_ac = (code *)std::__ndk1::
                     basic_ostringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     ::vtable;
  local_74[0] = xrPathToString;
  *(undefined4 *)
   ((int)local_a8 +
   *(int *)(std::__ndk1::
            basic_ostringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            vtable + -0xc) + -4) = _xrGetActionStateBoolean;
  iVar1 = *(int *)((int)local_ac + -0xc);
  std::__ndk1::ios_base::init((void *)((int)local_a8 + iVar1 + -4));
  *(undefined4 *)((int)auStack_64 + iVar1) = 0;
  *(undefined4 *)((int)auStack_64 + iVar1 + 4) = 0xffffffff;
  local_ac = xrGetActionStateVector2f;
  local_74[0] = xrPathToString;
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::basic_streambuf();
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_88 = 0;
  local_78 = 0x10;
  local_a8[0] = abort;
  pbVar2 = (byte *)FUN_001b9ecc(param_3);
  uVar6 = *(uint *)(pbVar2 + 4);
  pbVar5 = *(byte **)(pbVar2 + 8);
  if ((*pbVar2 & 1) == 0) {
    pbVar5 = pbVar2 + 1;
    uVar6 = (uint)(*pbVar2 >> 1);
  }
  pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     ((basic_ostream *)&local_ac,(char *)pbVar5,uVar6);
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>(pbVar3,",",1);
  pbVar2 = (byte *)FUN_0026e20c(param_2);
  uVar6 = *(uint *)(pbVar2 + 4);
  pbVar5 = *(byte **)(pbVar2 + 8);
  if ((*pbVar2 & 1) == 0) {
    pbVar5 = pbVar2 + 1;
    uVar6 = (uint)(*pbVar2 >> 1);
  }
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            ((basic_ostream *)&local_ac,(char *)pbVar5,uVar6);
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  str();
  puVar7 = local_b0;
  if ((local_b8 & 1) == 0) {
    puVar7 = auStack_b7;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/Dialogs/DialogControllerManager.cpp",
               "Showing system dialog for a panel app that isn\'t a modal host, logging tripwire with payload: %s"
               ,puVar7);
  uVar4 = FUN_001e8f1c(*(undefined4 *)(param_1 + 0x1c));
  puVar7 = local_b0;
  if ((local_b8 & 1) == 0) {
    puVar7 = auStack_b7;
  }
  FUN_0034a314(uVar4,"SystemDialogController::SystemDialogForNonModalHost",puVar7,3,4);
  if ((local_b8 & 1) != 0) {
    __wrap__ZdlPv(local_b0);
  }
  local_ac = (code *)std::__ndk1::
                     basic_ostringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     ::VTT;
  *(undefined4 *)
   ((basic_ostream *)&local_ac +
   *(int *)(std::__ndk1::
            basic_ostringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            VTT + -0xc)) = _xrGetActionStateFloat;
  local_a8[0] = abort;
  if ((local_88 & 1) != 0) {
    __wrap__ZdlPv(local_80);
  }
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_a8);
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_ac);
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
            ((basic_ios<char,std::__ndk1::char_traits<char>> *)local_74);
  return;
}


// ==== 002aae10  FUN_002aae10  size=2070

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_002aae10(int param_1,undefined4 param_2,byte *param_3,byte *param_4,undefined4 param_5,
                undefined4 param_6,byte *param_7,undefined4 param_8,int param_9,undefined4 param_10,
                undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
                undefined4 param_15,undefined4 param_16)

{
  byte bVar1;
  undefined2 uVar2;
  bool bVar3;
  int iVar4;
  ulonglong *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  byte *pbVar11;
  char *pcVar12;
  byte *pbVar13;
  int *piVar14;
  uint local_1a8 [2];
  char *local_1a0;
  uint local_19c [2];
  char *local_194;
  uint local_190 [2];
  char *local_188;
  uint local_184 [2];
  char *local_17c;
  uint local_178 [2];
  char *local_170;
  uint local_16c;
  uint local_168;
  undefined4 local_164;
  byte local_160 [8];
  undefined4 local_158;
  char local_151;
  undefined8 local_150;
  byte *local_148;
  undefined4 uStack_144;
  undefined4 local_140;
  uint uStack_13c;
  byte *pbStack_138;
  undefined4 uStack_134;
  undefined4 local_130;
  uint uStack_12c;
  byte *pbStack_128;
  undefined4 local_124;
  uint uStack_120;
  byte *pbStack_11c;
  undefined4 uStack_118;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined1 uStack_108;
  undefined2 uStack_107;
  undefined1 uStack_105;
  byte local_100;
  byte bStack_ff;
  undefined2 uStack_fe;
  undefined2 uStack_fc;
  undefined2 uStack_fa;
  byte *local_f8;
  undefined1 auStack_f0 [204];
  
  iVar4 = FUN_0026bc62(*(undefined4 *)(param_1 + 8),param_3);
  if (iVar4 != 0) {
    iVar4 = FUN_002aa428(param_1,param_2,param_3,param_5,param_6,param_11,param_4,param_13,param_14,
                         param_16);
    return iVar4;
  }
  FUN_002a94cc(auStack_f0,param_1,param_3);
  iVar4 = FUN_0026e2ba(auStack_f0);
  if (iVar4 == 0) {
    if (param_9 == 0) {
      pbVar11 = *(byte **)(param_3 + 8);
      if ((*param_3 & 1) == 0) {
        pbVar11 = param_3 + 1;
      }
      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                   "Intent launching an invalid panel app package \'%s\'",pbVar11);
      FUN_002a910c(&local_150,param_4);
      uVar10 = local_150._4_4_;
      if ((local_150 & 1) == 0) {
        uVar10 = (uint)((byte)local_150 >> 1);
      }
      if (uVar10 != 0) {
        uVar9 = *(undefined4 *)(param_1 + 0xc);
        local_f8 = (byte *)__wrap__Znwj(0x20);
        local_f8[0xf] = ' ';
        local_f8[0x10] = 'i';
        local_f8[0x11] = 'n';
        local_f8[0x12] = 'v';
        local_f8[0x13] = 'a';
        local_f8[0x14] = 'l';
        local_f8[0x15] = 'i';
        local_f8[0x16] = 'd';
        local_f8[0] = 'p';
        local_f8[1] = 'e';
        local_f8[2] = 'n';
        local_f8[3] = 'd';
        local_f8[4] = 'i';
        local_f8[5] = 'n';
        local_f8[6] = 'g';
        local_f8[7] = ' ';
        local_f8[8] = 'l';
        local_f8[9] = 'a';
        local_f8[10] = 'u';
        local_f8[0xb] = 'n';
        local_f8[0xc] = 'c';
        local_f8[0xd] = 'h';
        local_f8[0xe] = ':';
        local_f8[0xf] = ' ';
        uStack_fc = 0x17;
        uStack_fa = 0;
        local_f8[0x17] = 0;
        local_100 = 0x21;
        bStack_ff = 0;
        uStack_fe = 0;
        FUN_003467d4(uVar9,&local_150,&local_100);
        if ((local_100 & 1) != 0) {
          __wrap__ZdlPv(local_f8);
        }
      }
      if (((byte)local_150 & 1) != 0) {
        __wrap__ZdlPv(local_148);
      }
      iVar4 = 0;
      goto LAB_002ab5e0;
    }
    local_150 = 0;
    local_148 = (byte *)0x0;
    local_100 = 0;
    bStack_ff = 0;
    uStack_fe = 0;
    uStack_fc = 0;
    uStack_fa = 0;
    local_f8 = (byte *)0x0;
    FUN_0026e9a0(param_3,&local_150,&local_100);
    local_110 = 0;
    uStack_10c = 0;
    uStack_108 = 0;
    uStack_107 = 0;
    uStack_105 = 0;
    iVar4 = FUN_0026a864(*(undefined4 *)(param_1 + 8),&local_150,&local_110,&local_151);
    if (iVar4 == 0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_160);
      uVar9 = FUN_004c4cf4(local_160,&DAT_0009a41d);
      iVar4 = FUN_002a9d40(param_1,param_2,param_3,param_4,param_6,uVar9,param_13,param_14);
      if ((local_160[0] & 1) != 0) {
        __wrap__ZdlPv(local_158);
      }
      FUN_002a910c(&local_16c,param_4);
      uVar10 = local_168;
      if ((local_16c & 1) == 0) {
        uVar10 = local_16c >> 1 & 0x7f;
      }
      if (uVar10 != 0) {
        if (iVar4 == 0) {
          uVar9 = *(undefined4 *)(param_1 + 0xc);
          local_188 = (char *)__wrap__Znwj(0x20);
          builtin_strncpy(local_188,"pending launch: failed",0x17);
          local_190[1] = 0x16;
          local_190[0] = 0x21;
          FUN_003467d4(uVar9,&local_16c,local_190);
          if ((local_190[0] & 1) != 0) {
            __wrap__ZdlPv(local_188);
          }
          piVar14 = _eglClientWaitSyncKHR;
          piVar8 = oculus::qplservice::QplServiceClient::qpl_service_client_;
          if (_eglClientWaitSyncKHR != (int *)0x0) {
            piVar7 = _eglClientWaitSyncKHR + 1;
            do {
              ExclusiveAccess(piVar7);
              bVar3 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar3);
            *piVar7 = *piVar7 + 1;
          }
          local_194 = (char *)__wrap__Znwj(0x10);
          builtin_strncpy(local_194,"fail_reason",0xc);
          local_19c[1] = 0xb;
          local_19c[0] = 0x11;
          local_1a0 = (char *)__wrap__Znwj(0x20);
          builtin_strncpy(local_1a0,"pending launch: failed",0x17);
          local_1a8[1] = 0x16;
          local_1a8[0] = 0x21;
          (**(code **)(*piVar8 + 0x14))(piVar8,0x192e1aac,local_19c,local_1a8,0);
          if ((local_1a8[0] & 1) != 0) {
            __wrap__ZdlPv(local_1a0);
          }
          if ((local_19c[0] & 1) != 0) {
            __wrap__ZdlPv(local_194);
          }
          if (piVar14 != (int *)0x0) {
            piVar8 = piVar14 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar8);
              iVar6 = *piVar8;
              bVar3 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar3);
            *piVar8 = iVar6 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar6 == 0) {
              (**(code **)(*piVar14 + 8))(piVar14);
              std::__ndk1::__shared_weak_count::__release_weak();
            }
          }
          piVar14 = _eglClientWaitSyncKHR;
          piVar8 = oculus::qplservice::QplServiceClient::qpl_service_client_;
          if (_eglClientWaitSyncKHR != (int *)0x0) {
            piVar7 = _eglClientWaitSyncKHR + 1;
            do {
              ExclusiveAccess(piVar7);
              bVar3 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar3);
            *piVar7 = *piVar7 + 1;
          }
          (**(code **)(*piVar8 + 0xc))(piVar8,0x192e1aac,3,0,0xffffffff,0xffffffff);
          if (piVar14 != (int *)0x0) {
            piVar8 = piVar14 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar8);
              iVar6 = *piVar8;
              bVar3 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar3);
            *piVar8 = iVar6 + -1;
            goto LAB_002ab594;
          }
        }
        else {
          uVar10 = *(uint *)(param_3 + 4);
          if ((*param_3 & 1) == 0) {
            uVar10 = (uint)(*param_3 >> 1);
          }
          if ((uVar10 == 0x13) &&
             (iVar6 = std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::compare((uint)param_3,0,(char *)0xffffffff,0xe00ee),
             piVar14 = _eglClientWaitSyncKHR,
             piVar8 = oculus::qplservice::QplServiceClient::qpl_service_client_, iVar6 == 0)) {
            if (_eglClientWaitSyncKHR != (int *)0x0) {
              piVar7 = _eglClientWaitSyncKHR + 1;
              do {
                ExclusiveAccess(piVar7);
                bVar3 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar3);
              *piVar7 = *piVar7 + 1;
            }
            local_170 = (char *)__wrap__Znwj(0x20);
            builtin_strncpy(local_170,"vrshell_shellenv_launch_success",0x20);
            local_178[1] = 0x1f;
            local_178[0] = 0x21;
            (**(code **)(*piVar8 + 0x10))(piVar8,0x192e1aac,local_178,0,0xffffffff,0xffffffff);
            if ((local_178[0] & 1) != 0) {
              __wrap__ZdlPv(local_170);
            }
            if (piVar14 != (int *)0x0) {
              piVar8 = piVar14 + 1;
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar8);
                iVar6 = *piVar8;
                bVar3 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar3);
              *piVar8 = iVar6 + -1;
LAB_002ab594:
              DataMemoryBarrier(0x1b);
              if (iVar6 == 0) {
                (**(code **)(*piVar14 + 8))(piVar14);
                std::__ndk1::__shared_weak_count::__release_weak();
              }
            }
          }
          else {
            piVar14 = _eglClientWaitSyncKHR;
            piVar8 = oculus::qplservice::QplServiceClient::qpl_service_client_;
            if (_eglClientWaitSyncKHR != (int *)0x0) {
              piVar7 = _eglClientWaitSyncKHR + 1;
              do {
                ExclusiveAccess(piVar7);
                bVar3 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar3);
              *piVar7 = *piVar7 + 1;
            }
            local_17c = (char *)__wrap__Znwj(0x20);
            builtin_strncpy(local_17c,"vrshell_3p_launch_success",0x1a);
            local_184[1] = 0x19;
            local_184[0] = 0x21;
            (**(code **)(*piVar8 + 0x10))(piVar8,0x192e1aac,local_184,0,0xffffffff,0xffffffff);
            if ((local_184[0] & 1) != 0) {
              __wrap__ZdlPv(local_17c);
            }
            if (piVar14 != (int *)0x0) {
              piVar8 = piVar14 + 1;
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar8);
                iVar6 = *piVar8;
                bVar3 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar3);
              *piVar8 = iVar6 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar6 == 0) {
                (**(code **)(*piVar14 + 8))(piVar14);
                std::__ndk1::__shared_weak_count::__release_weak();
              }
            }
            piVar14 = _eglClientWaitSyncKHR;
            piVar8 = oculus::qplservice::QplServiceClient::qpl_service_client_;
            if (_eglClientWaitSyncKHR != (int *)0x0) {
              piVar7 = _eglClientWaitSyncKHR + 1;
              do {
                ExclusiveAccess(piVar7);
                bVar3 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar3);
              *piVar7 = *piVar7 + 1;
            }
            (**(code **)(*piVar8 + 0xc))(piVar8,0x192e1aac,2,0,0xffffffff,0xffffffff);
            if (piVar14 != (int *)0x0) {
              piVar8 = piVar14 + 1;
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar8);
                iVar6 = *piVar8;
                bVar3 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar3);
              *piVar8 = iVar6 + -1;
              goto LAB_002ab594;
            }
          }
        }
      }
      if ((local_16c & 1) != 0) {
        __wrap__ZdlPv(local_164);
      }
    }
    else {
      iVar4 = CONCAT13(uStack_105,CONCAT21(uStack_107,uStack_108));
      if ((local_110 & 1) == 0) {
        iVar4 = (int)&local_110 + 1;
      }
      pcVar12 = "VrDesktop";
      if (local_151 != '\0') {
        pcVar12 = "TV";
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                   "%s launch for %s.",pcVar12,iVar4);
      if (local_151 == '\0') {
        iVar4 = FUN_002a856c(param_1,param_2,&local_110,&local_110,param_5,param_6,param_11,param_10
                             ,param_13,param_14,param_16);
      }
      else {
        uVar10 = *(uint *)(param_4 + 4);
        if ((*param_4 & 1) == 0) {
          uVar10 = (uint)(*param_4 >> 1);
        }
        pbVar11 = (byte *)&local_110;
        if (uVar10 != 0) {
          pbVar11 = param_4;
        }
        iVar4 = FUN_002aac78(param_1,param_2,param_5,pbVar11,param_6,param_11,param_13,param_14,
                             param_16);
      }
    }
    if ((local_110 & 1) != 0) {
      __wrap__ZdlPv(CONCAT13(uStack_105,CONCAT21(uStack_107,uStack_108)));
    }
    if ((local_100 & 1) != 0) {
      __wrap__ZdlPv(local_f8);
    }
    pbVar11 = local_148;
    if ((local_150 & 1) == 0) goto LAB_002ab5e0;
LAB_002ab5dc:
    __wrap__ZdlPv(pbVar11);
  }
  else {
    iVar4 = FUN_0026e8c4(auStack_f0);
    if (iVar4 == 0x11) {
      uVar10 = *(uint *)(param_4 + 4);
      if ((*param_4 & 1) == 0) {
        uVar10 = (uint)(*param_4 >> 1);
      }
      if (uVar10 != 0) {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(&local_100);
        iVar4 = FUN_004c4c2a(param_4,"vrdesktop");
        if (iVar4 == 0) {
          uStack_10c = 0x746b7365;
          uStack_108 = 0x6f;
          local_110 = 0x64727612;
          uStack_107 = 0x70;
          puVar5 = (ulonglong *)
                   std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   append((char *)&local_110);
          local_150 = *puVar5;
          local_148 = (byte *)puVar5[1];
          *(undefined4 *)puVar5 = 0;
          *(undefined4 *)((int)puVar5 + 4) = 0;
          *(undefined4 *)(puVar5 + 1) = 0;
          pbVar11 = *(byte **)(param_4 + 8);
          if ((*param_4 & 1) == 0) {
            pbVar11 = param_4 + 1;
          }
          pbVar11 = (byte *)std::__ndk1::
                            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            ::append((char *)&local_150,(uint)pbVar11);
          pbVar13 = *(byte **)(pbVar11 + 8);
          bVar1 = *pbVar11;
          bStack_ff = pbVar11[1];
          uVar2 = *(undefined2 *)(pbVar11 + 6);
          local_16c = *(uint *)(pbVar11 + 2);
          pbVar11[0] = 0;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
          pbVar11[4] = 0;
          pbVar11[5] = 0;
          pbVar11[6] = 0;
          pbVar11[7] = 0;
          pbVar11[8] = 0;
          pbVar11[9] = 0;
          pbVar11[10] = 0;
          pbVar11[0xb] = 0;
          local_168 = CONCAT22(local_168._2_2_,uVar2);
          if ((local_100 & 1) != 0) {
            __wrap__ZdlPv(local_f8);
          }
          uStack_fe = (undefined2)local_16c;
          uStack_fc = (undefined2)(local_16c >> 0x10);
          uStack_fa = (undefined2)local_168;
          local_100 = bVar1;
          local_f8 = pbVar13;
          if ((local_150 & 1) != 0) {
            __wrap__ZdlPv(local_148);
          }
          if ((local_110 & 1) != 0) {
            __wrap__ZdlPv(CONCAT13(uStack_105,CONCAT21(uStack_107,uStack_108)));
          }
          pbVar11 = local_f8;
          if ((local_100 & 1) == 0) {
            pbVar11 = &bStack_ff;
          }
          FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                       "VrDesktop uri specified without schema, adding schema, new target uri:%s.",
                       pbVar11);
        }
        uStack_13c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_148 = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_144 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_150 = (ulonglong)uStack_13c << 0x20;
        local_130 = 0;
        local_140 = 0;
        pbStack_138 = local_148;
        uStack_134 = uStack_144;
        uStack_12c = uStack_13c;
        pbStack_128 = local_148;
        local_124 = uStack_144;
        uStack_120 = uStack_13c;
        pbStack_11c = local_148;
        uStack_118 = uStack_144;
        iVar4 = FUN_0048306c(&local_100,&local_150);
        if (iVar4 == 0) {
          pbVar11 = local_f8;
          if ((local_100 & 1) == 0) {
            pbVar11 = &bStack_ff;
          }
          FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                       "VrDesktop failed to parse URI %s. VrDesktop uri\'s need be formatted as vrdesktop://{PACKAGE}/{ACTIVITY}?{PARAMS}"
                       ,pbVar11);
          iVar4 = 0;
        }
        else {
          iVar6 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  basic_string((basic_string *)&local_110);
          iVar4 = CONCAT13(uStack_105,CONCAT21(uStack_107,uStack_108));
          pbVar13 = *(byte **)(param_3 + 8);
          pbVar11 = local_f8;
          if ((local_100 & 1) == 0) {
            pbVar11 = &bStack_ff;
          }
          if ((local_110 & 1) == 0) {
            iVar4 = iVar6 + 1;
          }
          if ((*param_3 & 1) == 0) {
            pbVar13 = param_3 + 1;
          }
          FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                       "Package:%s for targetComponent:%s, uri:%s launching as reprojected android app."
                       ,iVar4,pbVar13,pbVar11);
          iVar4 = FUN_002a856c(param_1,param_2,&local_110,&local_100,param_5,param_6,param_11,
                               param_10,param_13,param_14,param_16);
          if ((local_110 & 1) != 0) {
            __wrap__ZdlPv(CONCAT13(uStack_105,CONCAT21(uStack_107,uStack_108)));
          }
        }
        FUN_0029f9f8(&local_150);
        pbVar11 = local_f8;
        if ((local_100 & 1) == 0) goto LAB_002ab5e0;
        goto LAB_002ab5dc;
      }
      FUN_0053d338(&local_100);
      pbVar13 = *(byte **)(param_7 + 8);
      pbVar11 = local_f8;
      if ((local_100 & 1) == 0) {
        pbVar11 = &bStack_ff;
      }
      if ((*param_7 & 1) == 0) {
        pbVar13 = param_7 + 1;
      }
      FUN_004c4bbc(&local_150,"launchCommands:%s, launchComponentOverride:%s",pbVar11,pbVar13);
      if ((local_100 & 1) != 0) {
        __wrap__ZdlPv(local_f8);
      }
      uVar9 = FUN_001e8f1c(*(undefined4 *)(param_1 + 0xc));
      pbVar11 = local_148;
      if ((local_150 & 1) == 0) {
        pbVar11 = (byte *)((int)&local_150 + 1);
      }
      FUN_0034a314(uVar9,"SystemUXController::AndroidPanelAppsInvalidLaunch",pbVar11,1,1);
      if ((local_150 & 1) != 0) {
        __wrap__ZdlPv(local_148);
      }
    }
    else {
      iVar4 = FUN_0026e470(auStack_f0);
      if (iVar4 != 0) {
        iVar4 = FUN_002aa328(param_1,param_2,param_4,param_5,param_6,param_11,param_13,param_15,
                             param_14,param_16);
        goto LAB_002ab5e0;
      }
    }
    iVar4 = FUN_002a701c(param_1,param_2,auStack_f0,param_10,param_6,param_11,param_13,param_14,
                         param_16);
  }
LAB_002ab5e0:
  FUN_002a8488(auStack_f0);
  return iVar4;
}


// ==== 002b9394  FUN_002b9394  size=636

undefined4 *
FUN_002b9394(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 *param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined1 param_18,undefined4 param_19,undefined4 param_20,
            undefined1 param_21,undefined4 param_22,undefined4 param_23)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  byte local_4c [8];
  undefined4 local_44;
  undefined1 auStack_40 [28];
  
  param_1[9] = param_9;
  *param_1 = &PTR_FUN_002bb446_1_00585758;
  param_1[1] = param_13;
  param_1[2] = param_14;
  param_1[5] = param_2;
  param_1[6] = param_3;
  param_1[7] = param_7;
  param_1[8] = param_8;
  param_1[3] = param_15;
  param_1[4] = param_6;
  uVar1 = __wrap__Znwj(0x14);
  uVar2 = FUN_0037e386(param_11);
  uVar3 = FUN_0037e3ce(param_11);
  uVar4 = FUN_00382c32(param_16);
  FUN_00388fdc(uVar1,uVar2,uVar3,uVar4);
  *(undefined1 *)(param_1 + 0xb) = param_18;
  puVar6 = param_1 + 0xc;
  param_1[10] = uVar1;
  *puVar6 = 0;
  param_1[0xd] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0xe] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0xf] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)param_1 + 0x39) = 0;
  *(undefined4 *)((int)param_1 + 0x3d) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)param_1 + 0x41) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)param_1 + 0x45) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar1 = __wrap__Znwj(0xe0);
  FUN_002ae1ac();
  param_1[0x13] = uVar1;
  uVar1 = __wrap__Znwj(0xe0);
  FUN_002ae1ac();
  *(undefined1 *)(param_1 + 0x1a) = param_21;
  param_1[0x16] = param_4;
  param_1[0x17] = param_11;
  param_1[0x23] = 0;
  param_1[0x24] = param_19;
  param_1[0x14] = uVar1;
  param_1[0x15] = param_5;
  param_1[0x18] = param_10;
  param_1[0x19] = param_17;
  param_1[0x25] = param_20;
  param_1[0x1b] = 0;
  param_1[0x1c] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x1d] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x1e] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x1f] = 0;
  param_1[0x20] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x21] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x22] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar1 = __wrap__Znwj(0x18);
  FUN_00502154(uVar1,7);
  param_1[0x26] = uVar1;
  iVar5 = FUN_002b97b4(param_12);
  if (iVar5 == 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemUXController.cpp",
                 "Starting with explicit launch application from launch intent.");
    if (puVar6 != param_12) {
      FUN_0024ea88(puVar6,*param_12,param_12[1]);
    }
  }
  else {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemUXController.cpp",
                 "Starting with no explicit launch application. Will fall back to default apps.");
  }
  *(undefined4 *)param_1[0x13] = param_22;
  *(undefined4 *)(param_1[0x13] + 0x38) = param_23;
  iVar5 = FUN_00382c24(param_16);
  if (iVar5 != 0) {
    iVar5 = FUN_00382222(param_16);
    if (iVar5 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemUXController.cpp",
                   "%s:%d: Invariant failure (%s).We can\'t account check-point if the user hasn\'t gone through NUX.. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemUXController.cpp",0xaa,
                   "systemPreferencesIn.GetFirstTimeNuxComplete()");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    *(undefined4 *)(param_1[0x13] + 0x38) = 2;
  }
  FUN_0053d338(local_4c,puVar6);
  uVar1 = FUN_005051bc(param_1[0x26],"initialAppLaunch");
  uVar1 = FUN_005051bc(uVar1,"launchCommand");
  FUN_00502588(auStack_40,local_4c);
  FUN_005028b4(uVar1,auStack_40);
  FUN_005027f0(auStack_40);
  if ((local_4c[0] & 1) != 0) {
    __wrap__ZdlPv(local_44);
  }
  uVar1 = FUN_005051bc(param_1[0x26],"initialAppLaunch");
  uVar1 = FUN_005051bc(uVar1,"launched");
  FUN_005025f8(auStack_40,0);
  FUN_005028b4(uVar1,auStack_40);
  FUN_005027f0(auStack_40);
  uVar1 = FUN_00237dd4(param_1[0x17]);
  uVar2 = FUN_005051bc(param_1[0x26],"policyDefaultApp");
  uVar2 = FUN_005051bc(uVar2,"launchCommand");
  FUN_00502588(auStack_40,uVar1);
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  uVar1 = FUN_0031344c(param_1[0x17]);
  uVar2 = FUN_005051bc(param_1[0x26],"policyDefaultApp");
  uVar2 = FUN_005051bc(uVar2,"appLaunchType");
  FUN_005021de(auStack_40,uVar1);
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  uVar7 = FUN_004836dc();
  uVar1 = FUN_005051bc(param_1[0x26],"policyDefaultApp");
  uVar1 = FUN_005051bc(uVar1,"preLaunchState");
  uVar8 = FUN_005051bc(uVar1,"start_time_in_ms");
  FUN_005021f6(auStack_40,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,(int)((ulonglong)uVar7 >> 0x20)
              );
  FUN_005028b4((int)uVar8,auStack_40);
  FUN_005027f0(auStack_40);
  *(undefined1 *)((int)param_1 + 0x9d) = 0;
  return param_1;
}


// ==== 002b97b4  FUN_002b97b4  size=278

bool FUN_002b97b4(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  byte local_28 [4];
  uint local_24;
  undefined4 local_20;
  byte local_1c;
  undefined1 auStack_1b [3];
  uint local_18;
  undefined1 *local_14;
  
  FUN_0053d2a4(&local_1c,"intent_action",param_1);
  FUN_0053d2a4(local_28,"intent_data",param_1);
  uVar2 = local_18;
  if ((local_1c & 1) == 0) {
    uVar2 = (uint)(local_1c >> 1);
  }
  if ((uVar2 != 0x1a) ||
     (iVar1 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)&local_1c,0,(char *)0xffffffff,0xe063b), iVar1 != 0)) {
    uVar2 = (uint)(local_1c >> 1);
    uVar3 = local_18;
    if ((local_1c & 1) == 0) {
      uVar3 = uVar2;
    }
    if (uVar3 == 0x2a) {
      iVar1 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)&local_1c,0,(char *)0xffffffff,0xe0656);
      if (iVar1 == 0) goto LAB_002b986e;
      uVar2 = (uint)(local_1c >> 1);
    }
    if ((local_1c & 1) != 0) {
      uVar2 = local_18;
    }
    if ((uVar2 != 0x27) ||
       (iVar1 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)&local_1c,0,(char *)0xffffffff,0xe0681), iVar1 != 0)) {
      if ((local_28[0] & 1) == 0) {
        local_24 = (uint)(local_28[0] >> 1);
      }
      if (local_24 == 0) {
        if ((local_1c & 1) == 0) {
          local_14 = auStack_1b;
        }
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemUXController.cpp",
                     "%s:%d: Invariant failure (%s).Missing intent_data is never a valid intent launch. %s. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemUXController.cpp",0x35b,
                     "isKnownIntentActionLaunch || !intentData.empty()",local_14);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      bVar4 = false;
      goto LAB_002b9882;
    }
  }
LAB_002b986e:
  if ((local_28[0] & 1) == 0) {
    local_24 = (uint)(local_28[0] >> 1);
  }
  bVar4 = local_24 == 0;
LAB_002b9882:
  if ((local_28[0] & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  if ((local_1c & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  return bVar4;
}


// ==== 002b9920  FUN_002b9920  size=242

undefined4 * FUN_002b9920(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int *piVar6;
  
  iVar1 = param_1[0x26];
  param_1[0x26] = 0;
  *param_1 = &PTR_FUN_002bb446_1_00585758;
  if (iVar1 != 0) {
    FUN_005027f0();
    __wrap__ZdlPv();
  }
  if (param_1[0x21] != 0) {
    param_1[0x22] = param_1[0x21];
    __wrap__ZdlPv();
  }
  uVar2 = 0;
  if ((*(byte *)(param_1 + 0x1e) & 1) != 0) {
    uVar2 = param_1[0x20];
  }
  __wrap__ZdlPv(uVar2);
  if ((*(byte *)(param_1 + 0x1b) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x1d]);
  }
  iVar1 = param_1[0x14];
  param_1[0x14] = 0;
  if (iVar1 != 0) {
    FUN_002a9ab4();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[0x13];
  param_1[0x13] = 0;
  if (iVar1 != 0) {
    FUN_002a9ab4();
    __wrap__ZdlPv();
  }
  pbVar5 = (byte *)param_1[0xf];
  if (pbVar5 != (byte *)0x0) {
    pbVar3 = (byte *)param_1[0x10];
    pbVar4 = pbVar5;
    if (pbVar3 != pbVar5) {
      do {
        pbVar4 = pbVar3 + -0xc;
        if ((*pbVar4 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -4));
        }
        pbVar3 = pbVar4;
      } while (pbVar5 != pbVar4);
      pbVar4 = (byte *)param_1[0xf];
    }
    param_1[0x10] = pbVar5;
    __wrap__ZdlPv(pbVar4);
  }
  pbVar5 = (byte *)param_1[0xc];
  if (pbVar5 != (byte *)0x0) {
    pbVar3 = (byte *)param_1[0xd];
    pbVar4 = pbVar5;
    if (pbVar3 != pbVar5) {
      do {
        pbVar4 = pbVar3 + -0xc;
        if ((*pbVar4 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -4));
        }
        pbVar3 = pbVar4;
      } while (pbVar5 != pbVar4);
      pbVar4 = (byte *)param_1[0xc];
    }
    param_1[0xd] = pbVar5;
    __wrap__ZdlPv(pbVar4);
  }
  piVar6 = (int *)param_1[10];
  param_1[10] = 0;
  if (piVar6 != (int *)0x0) {
    FUN_002aeb08(piVar6,piVar6[2]);
    iVar1 = *piVar6;
    *piVar6 = 0;
    if (iVar1 != 0) {
      __wrap__ZdlPv();
    }
    __wrap__ZdlPv(piVar6);
  }
  return param_1;
}


// ==== 002b9a18  FUN_002b9a18  size=148

void FUN_002b9a18(int param_1)

{
  byte *pbVar1;
  char cVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined1 auStack_78 [92];
  uint local_1c;
  undefined4 local_18;
  char *local_14;
  
  cVar2 = *(char *)(param_1 + 0x48);
  local_14 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_14,"blocked_launch_retry",0x15);
  local_18 = 0x14;
  local_1c = 0x21;
  FUN_002663b6(auStack_78);
  FUN_002b9ad0(param_1,param_1 + 0x3c,cVar2 != '\0',&local_1c,auStack_78);
  FUN_00265de8(auStack_78);
  if ((local_1c & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  pbVar4 = *(byte **)(param_1 + 0x3c);
  pbVar1 = *(byte **)(param_1 + 0x40);
  while (pbVar3 = pbVar1, pbVar3 != pbVar4) {
    pbVar1 = pbVar3 + -0xc;
    if ((*pbVar1 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -4));
    }
  }
  *(byte **)(param_1 + 0x40) = pbVar4;
  *(undefined1 *)(param_1 + 0x48) = 0;
  return;
}


// ==== 002b9ad0  FUN_002b9ad0  size=590

undefined4
FUN_002b9ad0(int param_1,int *param_2,undefined4 param_3,byte *param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  byte local_64 [8];
  undefined4 local_5c;
  byte local_58 [8];
  undefined4 local_50;
  byte local_4c;
  undefined1 auStack_4b [3];
  uint local_48;
  undefined1 *local_44;
  undefined4 local_40;
  uint local_3c;
  int local_38;
  
  FUN_0053d2a4(&local_4c,"intent_data",param_2);
  uVar7 = *(uint *)(param_4 + 4);
  if ((*param_4 & 1) == 0) {
    uVar7 = (uint)(*param_4 >> 1);
  }
  if (uVar7 == 0) {
    FUN_0053d2a4(local_58,"launchingComponent",param_2);
  }
  else {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_58);
  }
  uVar7 = local_48;
  if ((local_4c & 1) == 0) {
    uVar7 = (uint)(local_4c >> 1);
  }
  if (uVar7 == 0) {
LAB_002b9b46:
    uVar7 = (uint)(local_4c >> 1);
    if ((local_4c & 1) != 0) {
      uVar7 = local_48;
    }
    if (((uVar7 == 0x16) &&
        (iVar3 = std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 compare((uint)&local_4c,0,(char *)0xffffffff,0xe05e5), iVar3 == 0)) &&
       (iVar3 = FUN_0037e428(*(undefined4 *)(param_1 + 0x5c)), iVar3 != 0)) {
      (**(code **)(**(int **)(param_1 + 4) + 0x54))(&local_40);
      uVar7 = local_3c;
      if (local_40 != 0) {
        local_3c = local_40;
        __wrap__ZdlPv(local_40);
      }
      if (uVar7 != local_40) {
        FUN_002f22c8(*(undefined4 *)(param_1 + 4),0);
        (**(code **)(**(int **)(param_1 + 4) + 0x6c))();
        goto LAB_002b9cf8;
      }
    }
    uVar8 = *(undefined4 *)(param_1 + 0x4c);
    uVar9 = *(undefined4 *)(param_1 + 0x90);
    uVar12 = *(undefined4 *)(param_1 + 0x28);
    uVar2 = FUN_0025e054(*(undefined4 *)(param_1 + 0x10));
    uVar11 = FUN_002bea08(*(undefined4 *)(param_1 + 0x10));
    uVar4 = FUN_002eb438(*(undefined4 *)(param_1 + 0x10));
    uVar5 = FUN_002ffdd8(*(undefined4 *)(param_1 + 0x10));
    uVar13 = *(undefined4 *)(param_1 + 0x54);
    uVar6 = FUN_001e8f1c(*(undefined4 *)(param_1 + 100));
    uVar2 = FUN_002ac07c(uVar9,uVar8,param_2,param_3,param_4,param_5,uVar12,uVar2,uVar11,uVar4,uVar5
                         ,uVar13,uVar6,param_1);
  }
  else {
    uVar11 = *(undefined4 *)(param_1 + 0x4c);
    uVar2 = FUN_0025e054(*(undefined4 *)(param_1 + 0x10));
    iVar3 = FUN_002a6fec(uVar11,uVar2);
    if (iVar3 != 0) goto LAB_002b9b46;
    puVar10 = local_44;
    if ((local_4c & 1) == 0) {
      puVar10 = auStack_4b;
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemUXController.cpp",
                 "Not able to override pending launch so caching: %s",puVar10);
    piVar1 = (int *)(param_1 + 0x30);
    if (*piVar1 != *(int *)(param_1 + 0x34)) {
      FUN_0053d338(local_64,piVar1);
      uVar2 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),"initialAppLaunch");
      uVar2 = FUN_005051bc(uVar2,"overwritten");
      FUN_00502588(&local_40,local_64);
      FUN_005028b4(uVar2,&local_40);
      FUN_005027f0(&local_40);
      if ((local_64[0] & 1) != 0) {
        __wrap__ZdlPv(local_5c);
      }
      FUN_0053d338(&local_40,piVar1);
      iVar3 = local_38;
      if ((local_40 & 1) == 0) {
        iVar3 = (int)&local_40 + 1;
      }
      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemUXController.cpp",
                   "Clearing existing launch: %s",iVar3);
      if ((local_40 & 1) != 0) {
        __wrap__ZdlPv(local_38);
      }
    }
    if (piVar1 != param_2) {
      FUN_0024ea88(piVar1,*param_2,param_2[1]);
    }
    if ((int *)(param_1 + 0x3c) != param_2) {
      FUN_0024ea88((int *)(param_1 + 0x3c),*param_2,param_2[1]);
    }
    *(char *)(param_1 + 0x48) = (char)param_3;
    FUN_0053d338(local_64,piVar1);
    uVar2 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),"initialAppLaunch");
    uVar2 = FUN_005051bc(uVar2,"launchCommand");
    FUN_00502588(&local_40,local_64);
    FUN_005028b4(uVar2,&local_40);
    FUN_005027f0(&local_40);
    if ((local_64[0] & 1) != 0) {
      __wrap__ZdlPv(local_5c);
    }
LAB_002b9cf8:
    uVar2 = 1;
  }
  if ((local_58[0] & 1) != 0) {
    __wrap__ZdlPv(local_50);
  }
  if ((local_4c & 1) != 0) {
    __wrap__ZdlPv(local_44);
  }
  return uVar2;
}


// ==== 002b9dd2  FUN_002b9dd2  size=40

void FUN_002b9dd2(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = *(undefined4 *)(param_1 + 0x4c);
  uVar3 = *(undefined4 *)(param_1 + 0x90);
  uVar1 = FUN_0025e054(*(undefined4 *)(param_1 + 0x10));
  FUN_002a78bc(uVar3,uVar2,param_2,param_3,uVar1);
  return;
}


// ==== 002bb440  FUN_002bb440  size=6

void FUN_002bb440(int param_1)

{
  FUN_002a9e10(*(undefined4 *)(param_1 + 0x4c));
  return;
}


// ==== 002bb510  FUN_002bb510  size=266

void FUN_002bb510(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint local_58 [2];
  char *local_50;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemUXController.cpp",
               "Home button release detected.");
  FUN_001a3f14(*(undefined4 *)(param_1 + 0x54));
  iVar1 = FUN_003ee9fa();
  if (iVar1 != 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemUXController.cpp",
                 "Home button click handling blocked by head lock preview.");
    return;
  }
  if (param_3 == 0) {
    iVar1 = FUN_002f2d3c(*(undefined4 *)(param_1 + 4));
    if (iVar1 != 0 && param_2 != 0) {
      FUN_002f15ac(*(undefined4 *)(param_1 + 4));
      iVar1 = FUN_002f238e(*(undefined4 *)(param_1 + 4));
      if (iVar1 != 0) {
        FUN_002bea0c(*(undefined4 *)(param_1 + 8),3);
        FUN_001a3f14(*(undefined4 *)(param_1 + 0x54));
        uVar2 = FUN_001e8f18();
        FUN_002fd13c(local_58,*(undefined4 *)(param_1 + 0xc));
        FUN_003ccb98(uVar2,local_58);
      }
    }
    if (param_5 != 0) {
      uVar2 = FUN_002eb438(*(undefined4 *)(param_1 + 0x10));
      local_50 = (char *)__wrap__Znwj(0x10);
      builtin_strncpy(local_50,"home-button",0xc);
      local_58[1] = 0xb;
      local_58[0] = 0x11;
      FUN_002af060(uVar2,local_58);
      if ((local_58[0] & 1) != 0) {
        __wrap__ZdlPv(local_50);
      }
    }
    if (param_4 != 0) {
      uVar2 = FUN_002ffdd8(*(undefined4 *)(param_1 + 0x10));
      uVar3 = FUN_00208e2c(*(undefined4 *)(param_1 + 0x10));
      uVar4 = FUN_0025e054(*(undefined4 *)(param_1 + 0x10));
      FUN_002bc0c4(uVar2,uVar3,uVar4,*(undefined4 *)(param_1 + 4));
    }
    return;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemUXController.cpp",
               "Home button click handling blocked by policies");
  return;
}


// ==== 002bc1f8  FUN_002bc1f8  size=328

void FUN_002bc1f8(int *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined1 auStack_b4 [92];
  ushort local_58 [4];
  undefined4 local_50;
  uint local_4c;
  undefined4 local_48;
  char *local_44;
  uint local_40;
  undefined4 local_3c;
  char *local_38;
  uint local_34;
  undefined4 uStack_30;
  char *local_2c;
  byte local_28;
  undefined4 local_27;
  undefined1 local_23;
  undefined4 local_20;
  byte *local_1c;
  byte *local_18;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemUXControllerHelper.cpp",
               "OnExitToHome");
  local_44 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_44,"intent_data",0xc);
  local_48 = 0xb;
  local_4c = 0x11;
  local_38 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_38,"com.oculus.shellenv",0x14);
  local_3c = 0x13;
  local_40 = 0x21;
  local_2c = (char *)__wrap__Znwj(0x20);
  local_23 = 0;
  builtin_strncpy(local_2c,"skipLaunchChecks",0x11);
  local_28 = 8;
  local_27 = 0x65757274;
  local_34 = 0x21;
  uStack_30 = 0x10;
  FUN_002178b0(&local_1c,&local_4c,4);
  local_58[0] = 0;
  FUN_002663b6(auStack_b4);
  (**(code **)(*param_1 + 8))(param_1,&local_1c,1,local_58,auStack_b4);
  FUN_00265de8(auStack_b4);
  if ((local_58[0] & 1) != 0) {
    __wrap__ZdlPv(local_50);
  }
  pbVar2 = local_1c;
  if (local_1c != (byte *)0x0) {
    while (pbVar1 = local_18, pbVar1 != pbVar2) {
      local_18 = pbVar1 + -0xc;
      if ((*local_18 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
      }
    }
    local_18 = pbVar2;
    __wrap__ZdlPv(local_1c);
  }
  if ((local_28 & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  if ((local_34 & 1) != 0) {
    __wrap__ZdlPv(local_2c);
  }
  if ((local_40 & 1) != 0) {
    __wrap__ZdlPv(local_38);
  }
  if ((local_4c & 1) != 0) {
    __wrap__ZdlPv(local_44);
  }
  return;
}


// ==== 002bc400  FUN_002bc400  size=164

undefined4 FUN_002bc400(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  
  uVar2 = *(uint *)(param_1 + 4);
  bVar1 = *param_1;
  uVar4 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar4 = (uint)(bVar1 >> 1);
  }
  if (uVar4 == 4) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_1,0,(char *)0xffffffff,0x85ace);
    if (iVar3 == 0) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemUXControllerHelper.cpp",
                   "Handling \'quit\' result");
      FUN_002bc1f8(param_2);
      return 0;
    }
    bVar1 = *param_1;
    uVar2 = *(uint *)(param_1 + 4);
  }
  uVar4 = (uint)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    uVar4 = uVar2;
  }
  if (uVar4 == 6) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_1,0,(char *)0xffffffff,0x9c2a2);
    if (iVar3 == 0) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemUXControllerHelper.cpp",
                   "Handling \'resume\' result.");
      return 1;
    }
    bVar1 = *param_1;
  }
  pbVar5 = *(byte **)(param_1 + 8);
  if ((bVar1 & 1) == 0) {
    pbVar5 = param_1 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemUXControllerHelper.cpp",
               "Invalid pause state command: %s ",pbVar5);
  return 0;
}


// ==== 002bc4cc  FUN_002bc4cc  size=392

undefined4
FUN_002bc4cc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  size_t __n;
  void *__dest;
  uint uVar6;
  char *__s;
  undefined4 local_4c;
  size_t local_48;
  void *local_44;
  byte local_40 [8];
  uint local_38;
  byte local_34 [8];
  undefined4 local_2c;
  char local_28;
  
  iVar2 = FUN_003793f0(param_2);
  if (iVar2 == 0) {
    if ((param_1 != 0) && (iVar2 = FUN_003f0642(param_6), iVar2 != 0)) {
      FUN_002bc168(3,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
      return 1;
    }
    return 0;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemUXControllerHelper.cpp",
               "OnReorient(reason: %d)",iVar2);
  FUN_002bc168(iVar2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  iVar3 = FUN_00230048(param_11);
  FUN_0026bf30(local_34,param_13);
  if (iVar3 == 0) goto LAB_002bc62e;
  uVar4 = FUN_0032f022(iVar3);
  FUN_001a3f14(param_6);
  FUN_001e8f20();
  uVar5 = FUN_003cccfc();
  if (local_28 == '\0') {
    local_40[1] = 0x75;
    local_40[2] = 0x6e;
    local_40[3] = 0x6b;
    local_40[4] = 0x6e;
    local_40[5] = 0x6f;
    local_40[6] = 0x77;
    local_40[7] = 0x6e;
    local_40[0] = 0xe;
    local_38 = local_38 & 0xffffff00;
  }
  else {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_40);
  }
  __s = "system";
  if (iVar2 != 3) {
    __s = "taskbar";
  }
  if (iVar2 == 2) {
    __s = "controller";
  }
  __n = strlen(__s);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    local_4c = CONCAT31(local_4c._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_4c + 1);
    if (__n != 0) goto LAB_002bc5f4;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar6);
    local_4c = uVar6 | 1;
    local_48 = __n;
    local_44 = __dest;
LAB_002bc5f4:
    memcpy(__dest,__s,__n);
  }
  *(undefined1 *)((int)__dest + __n) = 0;
  FUN_00345c50(param_12,uVar4,uVar5,local_40,&local_4c);
  if ((local_4c & 1) != 0) {
    __wrap__ZdlPv(local_44);
  }
  if ((local_40[0] & 1) != 0) {
    __wrap__ZdlPv(local_38);
  }
LAB_002bc62e:
  bVar1 = 0;
  if (local_28 != '\0') {
    bVar1 = local_34[0];
  }
  if (local_28 == '\0' || (bVar1 & 1) == 0) {
    return 1;
  }
  __wrap__ZdlPv(local_2c);
  return 1;
}


// ==== 0030c6a8  FUN_0030c6a8  size=562

void FUN_0030c6a8(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  char *pcVar7;
  size_t sVar8;
  undefined4 uVar9;
  void *pvVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  undefined4 local_3c;
  size_t local_38;
  void *local_34;
  undefined4 local_30;
  size_t local_2c;
  void *local_28;
  
  iVar13 = param_1[4];
  if (iVar13 == 0) {
    return;
  }
  param_1[4] = 0;
  if (1 < iVar13 - 1U) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/TheaterScreenController.cpp",
                 "%s:%d: Invariant failure (%s).Reparent media App, media App state must be DesktopHidden or Minimized. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Desktop/TheaterScreenController.cpp",0x40,
                 "state == MediaAppState::DesktopHidden || state == MediaAppState::Minimized");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar1 = FUN_002f2bb8(*param_1);
  iVar2 = FUN_003035a0(uVar1,param_1[6]);
  uVar1 = FUN_002f2bb8(*param_1);
  iVar3 = FUN_003035a0(uVar1,param_1[6]);
  if (iVar3 == 0) {
    iVar3 = 2;
  }
  else {
    iVar3 = FUN_0032b5f4();
  }
  if (iVar2 == 0) {
    return;
  }
  iVar4 = FUN_0032ad5c(iVar2);
  if (iVar4 != 0) {
    return;
  }
  iVar4 = FUN_0032af08(iVar2);
  if (iVar4 != 1) {
    return;
  }
  if ((iVar3 == 0) && (piVar5 = (int *)FUN_001c3e7c(*param_1), *piVar5 != 0)) {
    return;
  }
  FUN_002ea698(iVar2);
  uVar1 = FUN_0025e054();
  param_1[5] = uVar1;
  uVar1 = param_1[2];
  piVar5 = (int *)FUN_002f2c7e(*param_1);
  iVar4 = *piVar5;
  FUN_001a3f14(param_2);
  if (iVar4 == 2) {
    uVar6 = FUN_0020b1ae();
  }
  else {
    uVar6 = FUN_0031e8ea();
  }
  FUN_003cc766(uVar1,uVar6);
  uVar1 = FUN_002ea698(iVar2);
  FUN_003cc766(uVar1,param_1[2]);
  piVar5 = (int *)FUN_002f2c7e(*param_1);
  if (*piVar5 == 2) {
    FUN_00329e74(iVar2,0x3f8a2c3d);
  }
  uVar1 = FUN_002f2bb8(*param_1);
  iVar4 = FUN_003035a0(uVar1,param_1[6]);
  if (iVar4 != 0) {
    FUN_0032a984(iVar4,iVar13);
  }
  if (iVar13 == 2 && iVar3 == 1) {
    FUN_002f2da0(*param_1,iVar2);
    piVar5 = (int *)FUN_002fb6b4(iVar2);
    (**(code **)(*piVar5 + 0x9c))();
  }
  uVar1 = param_1[1];
  pcVar7 = (char *)FUN_0033a9d0(2);
  sVar8 = strlen(pcVar7);
  if (0xffffffef < sVar8) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar8 < 0xb) {
    local_30 = CONCAT31(local_30._1_3_,(char)(sVar8 << 1));
    pvVar10 = (void *)((int)&local_30 + 1);
    if (sVar8 != 0) goto LAB_0030c7f2;
  }
  else {
    uVar12 = sVar8 + 0x10 & 0xfffffff0;
    pvVar10 = (void *)__wrap__Znwj(uVar12);
    local_30 = uVar12 + 1;
    local_2c = sVar8;
    local_28 = pvVar10;
LAB_0030c7f2:
    memcpy(pvVar10,pcVar7,sVar8);
  }
  *(undefined1 *)((int)pvVar10 + sVar8) = 0;
  uVar6 = FUN_0032cfb0(iVar2);
  FUN_00283960(iVar2);
  uVar9 = FUN_0026e236();
  pcVar7 = (char *)FUN_0033a9c0(iVar3);
  sVar8 = strlen(pcVar7);
  if (0xffffffef < sVar8) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar8 < 0xb) {
    local_3c = CONCAT31(local_3c._1_3_,(char)(sVar8 << 1));
    pvVar10 = (void *)((int)&local_3c + 1);
    if (sVar8 == 0) goto LAB_0030c860;
  }
  else {
    uVar12 = sVar8 + 0x10 & 0xfffffff0;
    pvVar10 = (void *)__wrap__Znwj(uVar12);
    local_3c = uVar12 | 1;
    local_38 = sVar8;
    local_34 = pvVar10;
  }
  memcpy(pvVar10,pcVar7,sVar8);
LAB_0030c860:
  *(undefined1 *)((int)pvVar10 + sVar8) = 0;
  uVar11 = FUN_0032ef90(iVar2);
  FUN_00349a2c(uVar1,&local_30,0,uVar6,uVar9,&local_3c,uVar11);
  if ((local_3c & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  return;
}


// ==== 0030c910  FUN_0030c910  size=32

undefined4 FUN_0030c910(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_002f2bb8(*param_1);
  iVar2 = FUN_003035a0(uVar1,param_1[6]);
  if (iVar2 == 0) {
    return 2;
  }
  return *(undefined4 *)(iVar2 + 0x264);
}


// ==== 0030c930  FUN_0030c930  size=440

void FUN_0030c930(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  size_t sVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  void *pvVar10;
  uint uVar11;
  int unaff_r8;
  undefined4 local_3c;
  size_t local_38;
  void *local_34;
  undefined4 local_30;
  size_t local_2c;
  void *local_28;
  
  uVar1 = FUN_002f2bb8(*param_1);
  iVar2 = FUN_003035a0(uVar1,param_1[6]);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = param_1[5];
    unaff_r8 = iVar2;
  }
  if ((iVar2 == 0 || iVar3 == 0) ||
     ((param_2 != 0 && (iVar3 = FUN_0032ad5c(unaff_r8), iVar3 != param_2)))) {
    return;
  }
  iVar3 = FUN_0032ad5c(unaff_r8);
  if ((iVar3 != 1) && (iVar3 = FUN_0032ad5c(unaff_r8), iVar3 != 2)) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/TheaterScreenController.cpp",
                 "%s:%d: Invariant failure (%s).Before reattach media App,  double check media App must be hide by correct reason. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Desktop/TheaterScreenController.cpp",0x78,
                 "mediaApp->GetMediaAppState() == MediaAppState::DesktopHidden || mediaApp->GetMediaAppState() == MediaAppState::Minimized"
                );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_003cd536(param_1[2]);
  uVar1 = FUN_002ea698(unaff_r8);
  FUN_003cc766(uVar1,param_1[5]);
  piVar4 = (int *)FUN_002f2c7e(*param_1);
  if (*piVar4 == 2) {
    FUN_00329e74(unaff_r8,0);
  }
  param_1[5] = 0;
  uVar1 = FUN_002f2bb8(*param_1);
  iVar3 = FUN_003035a0(uVar1,param_1[6]);
  if (iVar3 != 0) {
    FUN_0032ac48();
  }
  uVar1 = param_1[1];
  pcVar5 = (char *)FUN_0033a9d0(2);
  sVar6 = strlen(pcVar5);
  if (0xffffffef < sVar6) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar6 < 0xb) {
    local_30 = CONCAT31(local_30._1_3_,(char)(sVar6 << 1));
    pvVar10 = (void *)((int)&local_30 + 1);
    if (sVar6 != 0) goto LAB_0030c9fe;
  }
  else {
    uVar11 = sVar6 + 0x10 & 0xfffffff0;
    pvVar10 = (void *)__wrap__Znwj(uVar11);
    local_30 = uVar11 + 1;
    local_2c = sVar6;
    local_28 = pvVar10;
LAB_0030c9fe:
    memcpy(pvVar10,pcVar5,sVar6);
  }
  *(undefined1 *)((int)pvVar10 + sVar6) = 0;
  uVar7 = FUN_0032cfb0(unaff_r8);
  FUN_00283960(unaff_r8);
  uVar8 = FUN_0026e236();
  uVar9 = FUN_002f2bb8(*param_1);
  iVar3 = FUN_003035a0(uVar9,param_1[6]);
  if (iVar3 == 0) {
    uVar9 = 2;
  }
  else {
    uVar9 = FUN_0032b5f4();
  }
  pcVar5 = (char *)FUN_0033a9c0(uVar9);
  sVar6 = strlen(pcVar5);
  if (0xffffffef < sVar6) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar6 < 0xb) {
    local_3c = CONCAT31(local_3c._1_3_,(char)(sVar6 << 1));
    pvVar10 = (void *)((int)&local_3c + 1);
    if (sVar6 == 0) goto LAB_0030ca80;
  }
  else {
    uVar11 = sVar6 + 0x10 & 0xfffffff0;
    pvVar10 = (void *)__wrap__Znwj(uVar11);
    local_3c = uVar11 | 1;
    local_38 = sVar6;
    local_34 = pvVar10;
  }
  memcpy(pvVar10,pcVar5,sVar6);
LAB_0030ca80:
  *(undefined1 *)((int)pvVar10 + sVar6) = 0;
  uVar9 = FUN_0032ef90(unaff_r8);
  FUN_00349a2c(uVar1,&local_30,0x3f800000,uVar7,uVar8,&local_3c,uVar9);
  if ((local_3c & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  return;
}


// ==== 0030cb20  FUN_0030cb20  size=172

void FUN_0030cb20(undefined4 *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  byte *__s2;
  size_t __n;
  
  uVar3 = FUN_002f2bb8(*param_1);
  iVar4 = FUN_003035a0(uVar3,param_1[6]);
  if (iVar4 == 0) {
    return;
  }
  pbVar5 = (byte *)FUN_0026e20c(param_2);
  FUN_00283960(iVar4);
  pbVar6 = (byte *)FUN_0026e20c();
  bVar1 = *pbVar5;
  bVar2 = *pbVar6;
  __n = *(size_t *)(pbVar5 + 4);
  uVar8 = *(uint *)(pbVar6 + 4);
  if ((bVar1 & 1) == 0) {
    __n = (size_t)(bVar1 >> 1);
  }
  if ((bVar2 & 1) == 0) {
    uVar8 = (uint)(bVar2 >> 1);
  }
  if (__n == uVar8) {
    __s2 = *(byte **)(pbVar6 + 8);
    if ((bVar2 & 1) == 0) {
      __s2 = pbVar6 + 1;
    }
    if ((bVar1 & 1) == 0) {
      if (__n != 0) {
        uVar8 = (uint)(bVar1 >> 1);
        do {
          pbVar5 = pbVar5 + 1;
          if (*pbVar5 != *__s2) goto LAB_0030cb9e;
          __s2 = __s2 + 1;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
    }
    else if ((__n != 0) && (iVar7 = memcmp(*(void **)(pbVar5 + 8),__s2,__n), iVar7 != 0))
    goto LAB_0030cb9e;
    iVar4 = FUN_0032ad5c(iVar4);
    if (iVar4 == 2) {
      FUN_0030c930(param_1,2);
      return;
    }
  }
  else {
LAB_0030cb9e:
    iVar4 = FUN_002f2d5e(*param_1);
    if (iVar4 != 0) {
      FUN_0030c930(param_1,0);
      return;
    }
  }
  return;
}


// ==== 0030cbcc  FUN_0030cbcc  size=10

bool FUN_0030cbcc(int param_1)

{
  return *(int *)(param_1 + 0x18) != 0;
}


// ==== 0030cbd8  FUN_0030cbd8  size=190

void FUN_0030cbd8(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  ushort local_20 [4];
  undefined4 local_18;
  
  uVar1 = FUN_002f2bb8(*param_1);
  iVar2 = FUN_003035a0(uVar1,param_2);
  if (iVar2 == 0) {
    uVar1 = FUN_002f2bb8(*param_1);
    iVar2 = FUN_003035a0(uVar1,param_1[6]);
    if (iVar2 != 0) {
      FUN_0032ac48();
    }
    param_1[6] = 0;
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Desktop/TheaterScreenController.cpp",
                 "Theaterscreen state in shell was reset");
    return;
  }
  if ((param_1[6] != 0 && param_1[6] != param_2) && (iVar2 = FUN_003035a0(uVar1), iVar2 != 0)) {
    uVar1 = FUN_002f2bb8(*param_1);
    iVar3 = FUN_003035a0(uVar1,param_1[6]);
    if (iVar3 == 0) {
      uVar1 = 2;
    }
    else {
      uVar1 = FUN_0032b5f4();
    }
    local_20[0] = 0;
    FUN_0032dafc(iVar2,uVar1,1,local_20,0,1);
    if ((local_20[0] & 1) != 0) {
      __wrap__ZdlPv(local_18);
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Desktop/TheaterScreenController.cpp",
                 "Panel App %i using TheaterScreen is getting replaced by another Panel App %i",
                 param_1[6],param_2);
  }
  param_1[6] = param_2;
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Desktop/TheaterScreenController.cpp",
               "Panel %d is using the theaterScreen in mode: %d",param_2,param_3);
  return;
}


// ==== 0030ccc4  FUN_0030ccc4  size=220

void FUN_0030ccc4(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  byte *__s2;
  size_t __n;
  
  uVar3 = FUN_002f2bb8(*param_1);
  iVar4 = FUN_003035a0(uVar3,param_1[6]);
  if (((iVar4 != 0) && (iVar4 = FUN_0032b5f4(), param_3 != -1)) && (iVar4 == 1)) {
    uVar3 = FUN_002f2bb8(*param_1);
    iVar4 = FUN_003035a0(uVar3,param_1[6]);
    if (iVar4 != 0) {
      pbVar5 = (byte *)FUN_0026e20c(param_2);
      FUN_00283960(iVar4);
      pbVar6 = (byte *)FUN_0026e20c();
      bVar1 = *pbVar5;
      bVar2 = *pbVar6;
      __n = *(size_t *)(pbVar5 + 4);
      uVar8 = *(uint *)(pbVar6 + 4);
      if ((bVar1 & 1) == 0) {
        __n = (size_t)(bVar1 >> 1);
      }
      if ((bVar2 & 1) == 0) {
        uVar8 = (uint)(bVar2 >> 1);
      }
      if (__n == uVar8) {
        __s2 = *(byte **)(pbVar6 + 8);
        if ((bVar2 & 1) == 0) {
          __s2 = pbVar6 + 1;
        }
        if ((bVar1 & 1) == 0) {
          if (__n == 0) {
            return;
          }
          uVar8 = (uint)(bVar1 >> 1);
          while (pbVar5 = pbVar5 + 1, *pbVar5 == *__s2) {
            __s2 = __s2 + 1;
            uVar8 = uVar8 - 1;
            if (uVar8 == 0) {
              return;
            }
          }
        }
        else {
          if (__n == 0) {
            return;
          }
          iVar7 = memcmp(*(void **)(pbVar5 + 8),__s2,__n);
          if (iVar7 == 0) {
            return;
          }
        }
      }
      iVar7 = FUN_002f2d84(*param_1,param_3,param_1[6]);
      if (iVar7 != 0) {
        uVar3 = FUN_0032cfb0(iVar4);
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Desktop/TheaterScreenController.cpp",
                     "Auto reparent theaterScreen rect App %i media layer to scenegraph, and make sure media App not be background"
                     ,uVar3);
        if (param_1[4] == 0) {
          param_1[4] = 2;
        }
        FUN_0030c6a8(param_1,param_4);
        return;
      }
    }
  }
  return;
}


// ==== 0022fd98  FUN_0022fd98  size=652

void FUN_0022fd98(float *param_1,int param_2,float *param_3,float *param_4)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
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
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined1 auStack_70 [16];
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  
  local_74 = 0xbf800000;
  local_7c = 0;
  uStack_78 = 0;
  puVar1 = (undefined8 *)FUN_00230054(auStack_70,&local_7c,param_3 + 8);
  local_60 = *puVar1;
  uVar18 = puVar1[1];
  uStack_58 = (undefined4)uVar18;
  uStack_54 = (undefined4)((ulonglong)uVar18 >> 0x20);
  local_48 = *(undefined4 *)(param_2 + 0x1c);
  local_50 = (undefined4)*(undefined8 *)(param_2 + 0x14);
  uStack_4c = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x14) >> 0x20);
  *(ulonglong *)(param_4 + 3) = CONCAT44(local_50,uStack_54);
  *(ulonglong *)(param_4 + 5) = CONCAT44(local_48,uStack_4c);
  *(undefined8 *)param_4 = local_60;
  *(undefined8 *)(param_4 + 2) = uVar18;
  fVar2 = *param_4;
  fVar13 = *param_3;
  fVar5 = param_4[3];
  fVar12 = param_4[4];
  fVar3 = param_3[2];
  fVar7 = param_4[1];
  fVar14 = param_3[1];
  fVar16 = param_4[6];
  fVar17 = param_4[5];
  fVar8 = param_4[2];
  fVar15 = fVar8 * fVar14 + ((fVar5 * fVar13 + fVar2 * -0.0) - fVar7 * fVar3);
  fVar4 = fVar5 * 0.0 + fVar2 * fVar13 + fVar7 * fVar14 + fVar8 * fVar3;
  fVar10 = ((fVar2 * -0.0 - fVar5 * fVar12) + fVar7 * fVar16) - fVar8 * fVar17;
  fVar9 = ((fVar5 * 0.0 - fVar2 * fVar12) - fVar7 * fVar17) - fVar8 * fVar16;
  fVar6 = ((fVar5 * fVar14 + fVar2 * fVar3) - fVar7 * 0.0) - fVar8 * fVar13;
  fVar11 = fVar8 * fVar12 + ((-(fVar17 * fVar5) - fVar2 * fVar16) - fVar7 * 0.0);
  fVar14 = (fVar7 * fVar13 + (fVar5 * fVar3 - fVar2 * fVar14)) - fVar8 * 0.0;
  fVar13 = ((fVar2 * fVar17 - fVar5 * fVar16) - fVar7 * fVar12) - fVar8 * 0.0;
  fVar12 = ((fVar2 * fVar9 + fVar5 * fVar10 + fVar8 * fVar11) - fVar7 * fVar13) +
           ((fVar2 * fVar4 + fVar5 * fVar15 + fVar8 * fVar6) - fVar7 * fVar14);
  *param_1 = fVar12;
  fVar3 = fVar2 * fVar13 + fVar5 * fVar11 + (fVar7 * fVar9 - fVar8 * fVar10) +
          fVar2 * fVar14 + fVar5 * fVar6 + (fVar7 * fVar4 - fVar8 * fVar15);
  param_1[2] = fVar5 * fVar13 + ((fVar8 * fVar9 + fVar7 * fVar10) - fVar2 * fVar11) +
               fVar5 * fVar14 + ((fVar8 * fVar4 + fVar7 * fVar15) - fVar2 * fVar6);
  param_1[1] = fVar3;
  if (-1 < (int)((uint)(ABS(fVar12) < 1e-05) << 0x1f)) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/TouchCollider.cpp",
                 "%s:%d: Invariant failure (%s).Unexpected non-zero target x component (%.4f), collider origin and hit test location are not in line along the normal.. Check caller."
                 ,"arvr/apps/SystemShell/Common/Shaka/cpp/TouchCollider.cpp",0x7d);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (-1 < (int)((uint)(ABS(fVar3) < 1e-05) << 0x1f)) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/TouchCollider.cpp",
                 "%s:%d: Invariant failure (%s).Unexpected non-zero target y component (%.4f), collider origin and hit test location are not in line along the normal.. Check caller."
                 ,"arvr/apps/SystemShell/Common/Shaka/cpp/TouchCollider.cpp",0x82);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 00201500  FUN_00201500  size=884

void FUN_00201500(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_54;
  undefined **local_50;
  undefined4 *local_4c;
  undefined ***local_40;
  int local_34;
  
  local_34 = (int)__stack_chk_guard;
  FUN_00208804(param_1,*(undefined4 *)(param_2 + 0x3c),0,&DAT_00688c48,
               *(undefined1 *)(param_2 + 0x40));
  param_1[8] = 0;
  param_1[9] = param_3;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = &PTR_FUN_002018f8_1_00580084;
  FUN_0057a3f4(param_1 + 0x1c,0x158);
  uVar3 = 0;
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x17] = 0;
  param_1[0x18] = uVar4;
  param_1[0x19] = uVar5;
  param_1[0x1a] = uVar6;
  param_1[0x13] = 0;
  param_1[0x14] = uVar4;
  param_1[0x15] = uVar5;
  param_1[0x16] = uVar6;
  param_1[0xf] = 0;
  param_1[0x10] = uVar4;
  param_1[0x11] = uVar5;
  param_1[0x12] = uVar6;
  param_1[0xb] = 0;
  param_1[0xc] = uVar4;
  param_1[0xd] = uVar5;
  param_1[0xe] = uVar6;
  FUN_00208930(param_1 + 0x1c);
  *(undefined1 *)(param_1 + 0x37) = 0;
  param_1[0x44] = uVar3;
  param_1[0x45] = uVar4;
  param_1[0x46] = uVar5;
  param_1[0x47] = uVar6;
  param_1[0x48] = uVar3;
  param_1[0x49] = uVar4;
  param_1[0x4a] = uVar5;
  param_1[0x4b] = uVar6;
  param_1[0x3c] = uVar3;
  param_1[0x3d] = uVar4;
  param_1[0x3e] = uVar5;
  param_1[0x3f] = uVar6;
  param_1[0x40] = uVar3;
  param_1[0x41] = uVar4;
  param_1[0x42] = uVar5;
  param_1[0x43] = uVar6;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  param_1[0x5a] = 0x3f800000;
  param_1[0x5b] = 0;
  *(undefined1 *)(param_1 + 0x55) = 0;
  param_1[0x54] = 0;
  *(undefined1 *)((int)param_1 + 0x14e) = 0;
  *(undefined2 *)(param_1 + 0x53) = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x4c] = uVar3;
  param_1[0x4d] = uVar4;
  param_1[0x4e] = uVar5;
  param_1[0x4f] = uVar6;
  param_1[0x6d] = uVar3;
  param_1[0x6e] = uVar4;
  param_1[0x6f] = uVar5;
  param_1[0x70] = uVar6;
  param_1[0x56] = uVar3;
  param_1[0x57] = uVar4;
  param_1[0x58] = uVar5;
  param_1[0x59] = uVar6;
  param_1[0x68] = uVar3;
  param_1[0x69] = uVar4;
  param_1[0x6a] = uVar5;
  param_1[0x6b] = uVar6;
  param_1[0x47] = uVar3;
  param_1[0x48] = uVar4;
  param_1[0x49] = uVar5;
  param_1[0x4a] = uVar6;
  param_1[0x38] = uVar3;
  param_1[0x39] = uVar4;
  param_1[0x3a] = uVar5;
  param_1[0x3b] = uVar6;
  param_1[99] = uVar3;
  param_1[100] = uVar4;
  param_1[0x65] = uVar5;
  param_1[0x66] = uVar6;
  param_1[0x3b] = 0x3f800000;
  param_1[0x5e] = uVar3;
  param_1[0x5f] = uVar4;
  param_1[0x60] = uVar5;
  param_1[0x61] = uVar6;
  param_1[0x6c] = 0x3f800000;
  param_1[0x52] = 100;
  param_1[0x1c] = &DAT_0057efc0;
  param_1[0x62] = 0x3f800000;
  param_1[0x67] = 0x3f800000;
  param_1[0x5d] = 0x3f800000;
  FUN_0057a3f4(param_1 + 0x72,0x158);
  FUN_00208930(param_1 + 0x72);
  uVar3 = 0;
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0xc2] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x8d) = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = uVar4;
  param_1[0x9c] = uVar5;
  param_1[0x9d] = uVar6;
  param_1[0x9e] = 0;
  param_1[0x9f] = uVar4;
  param_1[0xa0] = uVar5;
  param_1[0xa1] = uVar6;
  param_1[0x92] = 0;
  param_1[0x93] = uVar4;
  param_1[0x94] = uVar5;
  param_1[0x95] = uVar6;
  param_1[0x96] = 0;
  param_1[0x97] = uVar4;
  param_1[0x98] = uVar5;
  param_1[0x99] = uVar6;
  param_1[0xa2] = 0;
  param_1[0xa3] = uVar4;
  param_1[0xa4] = uVar5;
  param_1[0xa5] = uVar6;
  param_1[0xac] = 0;
  param_1[0xad] = uVar4;
  param_1[0xae] = uVar5;
  param_1[0xaf] = uVar6;
  param_1[0x9d] = 0;
  param_1[0x9e] = uVar4;
  param_1[0x9f] = uVar5;
  param_1[0xa0] = uVar6;
  param_1[0x8e] = 0;
  param_1[0x8f] = uVar4;
  param_1[0x90] = uVar5;
  param_1[0x91] = uVar6;
  param_1[0x91] = 0x3f800000;
  *(undefined1 *)(param_1 + 0xb2) = 0;
  param_1[0xc3] = 0;
  param_1[0xc4] = uVar4;
  param_1[0xc5] = uVar5;
  param_1[0xc6] = uVar6;
  param_1[0xbe] = 0;
  param_1[0xbf] = uVar4;
  param_1[0xc0] = uVar5;
  param_1[0xc1] = uVar6;
  param_1[0xb9] = 0;
  param_1[0xba] = uVar4;
  param_1[0xbb] = uVar5;
  param_1[0xbc] = uVar6;
  param_1[0xb4] = 0;
  param_1[0xb5] = uVar4;
  param_1[0xb6] = uVar5;
  param_1[0xb7] = uVar6;
  param_1[0xc9] = 0;
  param_1[0xca] = uVar4;
  param_1[0xcb] = uVar5;
  param_1[0xcc] = uVar6;
  param_1[0xce] = 0;
  param_1[0xcf] = uVar4;
  param_1[0xd0] = uVar5;
  param_1[0xd1] = uVar6;
  param_1[0xd3] = 0;
  param_1[0xd4] = uVar4;
  param_1[0xd5] = uVar5;
  param_1[0xd6] = uVar6;
  param_1[0xd9] = 0;
  param_1[0xda] = uVar4;
  param_1[0xdb] = uVar5;
  param_1[0xdc] = uVar6;
  param_1[0xde] = 0;
  param_1[0xdf] = uVar4;
  param_1[0xe0] = uVar5;
  param_1[0xe1] = uVar6;
  param_1[0xe3] = 0;
  param_1[0xe4] = uVar4;
  param_1[0xe5] = uVar5;
  param_1[0xe6] = uVar6;
  param_1[0xe9] = 0;
  param_1[0xea] = uVar4;
  param_1[0xeb] = uVar5;
  param_1[0xec] = uVar6;
  param_1[0xee] = 0;
  param_1[0xef] = uVar4;
  param_1[0xf0] = uVar5;
  param_1[0xf1] = uVar6;
  param_1[0xb0] = 0x3f800000;
  param_1[0xb1] = 0;
  *(undefined1 *)(param_1 + 0xab) = 0;
  param_1[0xaa] = 0;
  *(undefined1 *)((int)param_1 + 0x2a6) = 0;
  *(undefined2 *)(param_1 + 0xa9) = 0;
  param_1[0xa8] = 100;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0x72] = &DAT_0057efc0;
  param_1[0xb8] = 0x3f800000;
  param_1[0xbd] = 0x3f800000;
  param_1[0xb3] = 0x3f800000;
  param_1[0xd2] = 0x3f800000;
  param_1[0xcd] = 0x3f800000;
  param_1[0xe7] = 0x3f800000;
  param_1[200] = 0x3f800000;
  param_1[0xe2] = 0x3f800000;
  param_1[0xdd] = 0x3f800000;
  param_1[0xf7] = 0x3f800000;
  param_1[0xd7] = 0x3f800000;
  param_1[0xd8] = 0x3f800000;
  param_1[0xf3] = 0;
  param_1[0xf4] = uVar4;
  param_1[0xf5] = uVar5;
  param_1[0xf6] = uVar6;
  param_1[0xed] = 0x3f800000;
  param_1[0xf2] = 0x3f800000;
  *(undefined1 *)(param_1 + 0xf8) = 0;
  param_1[0xe8] = 0x3f800000;
  FUN_003c69fa(param_1 + 0xf9);
  param_1[0x11c] = param_5;
  param_1[0x100] = 0;
  param_1[0x101] = 0;
  param_1[0x108] = uVar3;
  param_1[0x109] = uVar4;
  param_1[0x10a] = uVar5;
  param_1[0x10b] = uVar6;
  *(undefined4 *)((int)param_1 + 0x429) = uVar3;
  *(undefined4 *)((int)param_1 + 0x42d) = uVar4;
  *(undefined4 *)((int)param_1 + 0x431) = uVar5;
  *(undefined4 *)((int)param_1 + 0x435) = uVar6;
  param_1[0x102] = 3;
  param_1[0x116] = uVar3;
  param_1[0x117] = uVar4;
  param_1[0x118] = uVar5;
  param_1[0x119] = uVar6;
  param_1[0x110] = 0;
  param_1[0x111] = 0;
  param_1[0x114] = 0x3f800000;
  param_1[0x104] = uVar3;
  param_1[0x105] = uVar4;
  param_1[0x106] = uVar5;
  param_1[0x107] = uVar6;
  param_1[0xfc] = 0;
  param_1[0xfd] = 0;
  param_1[0xfe] = 0;
  *(undefined2 *)(param_1 + 0x115) = 0;
  *(undefined1 *)(param_1 + 0x11e) = 0;
  param_1[0x11a] = 0;
  param_1[0x11b] = 0;
  param_1[0x11d] = 0;
  param_1[0x112] = 0;
  iVar1 = FUN_002088da(param_1);
  if ((iVar1 != 0) && (iVar1 = FUN_002088da(param_1), iVar1 != 1)) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/TrackedController.cpp",
                 "%s:%d: Invariant failure (%s).TrackedController instantiated with an invalid handedness.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Input/TrackedController.cpp",0xd1,
                 "GetHand() == ControllerHandedness::LeftHand || GetHand() == ControllerHandedness::RightHand"
                );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  param_1[0x2d] = 0;
  FUN_001d1f20(param_1[1]);
  FUN_00368680(param_1[2]);
  local_50 = &PTR_FUN_0019220e_1_005800d4;
  local_4c = param_1;
  local_40 = &local_50;
  FUN_001b49d4(&local_54,param_1[9],&local_50);
  iVar1 = param_1[0x11d];
  param_1[0x11d] = local_54;
  local_54 = 0;
  if (iVar1 == 0) {
    local_54 = 0;
    if (&local_50 != local_40) goto LAB_0020182a;
LAB_0020183a:
    pcVar2 = (code *)(*local_40)[4];
  }
  else {
    FUN_001b53f0();
    __wrap__ZdlPv();
    iVar1 = local_54;
    local_54 = 0;
    if (iVar1 != 0) {
      FUN_001b53f0();
      __wrap__ZdlPv();
    }
    if (&local_50 == local_40) goto LAB_0020183a;
LAB_0020182a:
    if (local_40 == (undefined ***)0x0) goto LAB_00201840;
    pcVar2 = (code *)(*local_40)[5];
  }
  (*pcVar2)();
LAB_00201840:
  if ((int)__stack_chk_guard != local_34) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_34);
  }
  return;
}


// ==== 002018f8  FUN_002018f8  size=80

void FUN_002018f8(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_002018f8_1_00580084;
  FUN_004c6bc4(param_1 + 0xf9);
  iVar1 = param_1[0x11d];
  param_1[0x11d] = 0;
  if (iVar1 != 0) {
    FUN_001b53f0();
    __wrap__ZdlPv();
  }
  if (param_1[0xfc] != 0) {
    param_1[0xfd] = param_1[0xfc];
    __wrap__ZdlPv();
  }
  if (param_1[6] != 0) {
    param_1[7] = param_1[6];
    __wrap__ZdlPv();
  }
  FUN_0020889c(param_1);
  return;
}


// ==== 00201984  FUN_00201984  size=126

void FUN_00201984(undefined4 param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_00688ad8 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_00688ad8), iVar1 != 0))
  {
    FUN_00365310(&DAT_00688990,0,
                 "\n    in highp vec4 Position;\n    in highp vec3 Normal;\n    in highp vec3 Tangent;\n    in highp vec3 Binormal;\n    in highp vec2 TexCoord;\n    in highp vec4 JointIndices;\n    in highp vec4 JointWeights;\n\n    out lowp vec3 oEye;\n    out lowp vec3 oNormal;\n    out lowp vec2 oTexCoord;\n\n    uniform JointMatrices\n    {\n      highp mat4 Joints[16];\n    } jb;\n\n    vec3 multiply( mat4 m, vec3 v )\n    {\n        return vec3(\n            m[0].x * v.x + m[1].x * v.y + m[2].x * v.z,\n            m[0].y * v.x + m[1].y * v.y + m[2].y * v.z,\n            m[0].z * v.x + m[1].z * v.y + m[2].z * v.z );\n    }\n    vec3 transposeMultiply( mat4 m, vec3 v )\n    {\n        return vec3(\n            m[0].x * v.x + m[0].y * v.y + m[0].z * v.z,\n            m[1].x * v.x + m[1].y * v.y + m[1].z * v.z,\n            m[2].x * v.x + m[2].y * v.y + m[2].z * v.z );\n    }\n    void main()\n    {\n        highp vec4 localPos = jb.Joints[int(JointIndices.x)] * Position;\n        gl_Position = TransformVertex( localPos );\n        highp vec3 eye = transposeMultiply(sm.ViewMatrix[VIEW_ID],\n                                           -vec3(sm.ViewMatrix[VIEW_ID][3]));\n        oEye = normalize(eye - vec3( ModelMatrix * localPos ));\n        highp vec3 iNormal = multiply(jb.Joints[int(JointIndices.x)], Normal);\n        oNormal = normalize(multiply(ModelMatrix,  iNormal));\n\n        oTexCoord = TexCoord;\n    }\n"
                 ,0,
                 "\n    uniform sampler2D DiffuseRoughTexture;\n    uniform lowp vec3 SpecularLightDirection;\n    uniform lowp vec3 SpecularLightColor;\n    uniform lowp vec3 AmbientLightColor;\n    in lowp vec3 oEye;\n    in lowp vec3 oNormal;\n    in lowp vec2 oTexCoord;\n    lowp vec3 multiply( lowp mat3 m, lowp vec3 v )\n    {\n        return vec3(\n            m[0].x * v.x + m[1].x * v.y + m[2].x * v.z,\n            m[0].y * v.x + m[1].y * v.y + m[2].y * v.z,\n            m[0].z * v.x + m[1].z * v.y + m[2].z * v.z );\n    }\n    void main()\n    {\n\n        lowp vec3 eyeDir = normalize( oEye.xyz );\n        lowp vec3 Normal = normalize( oNormal );\n\n        lowp vec3 reflectionDir = dot( eyeDir, Normal ) * 2.0 * Normal - eyeDir;\n        lowp vec4 diffuse = texture2D( DiffuseRoughTexture, oTexCoord );\n        lowp vec3 ambientValue = diffuse.xyz * AmbientLightColor;\n\n        lowp float nDotL = max( dot( Normal , SpecularLightDirection ), 0.0 );\n        lowp vec3 diffuseValue = diffuse.xyz * SpecularLightColor * nDotL;\n        lowp float specularPower = 1.0f - diffuse.a;\n\n        specularPower = clamp( specularPower, 0.0, 1.0f );\n        //#TODO The controller image is loading differently in shell then in vrcontroller, likely a srbg issue, this needs to be addressed.\n        specularPower = specularPower * specularPower * specularPower; // additional multiply because the alpha value of the texture is loading differently in shell then in vrcontroller.\n        specularPower = specularPower * 0.975 + 0.025;\n\n        lowp vec3 H = normalize( SpecularLightDirection + eyeDir );\n        lowp float nDotH = max( dot( Normal, H ), 0.0 );\n        lowp float specularIntensity = pow( nDotH, 64.0f * ( specularPower ) ) * specularPower;\n        lowp vec3 specularValue = specularIntensity * SpecularLightColor;\n\n        lowp vec3 controllerColor = diffuseValue + ambientValue + specularValue;\n        gl_FragColor.xyz = controllerColor;\n        gl_FragColor.w = 1.0f;\n    }\n"
                 ,&DAT_005949a0,5,0x136,1,0,1);
    __cxa_atexit(0x19220f,&DAT_00688990,&DAT_00594938);
    __wrap___cxa_guard_release(&DAT_00688ad8);
  }
  FUN_003654bc(param_1,&DAT_00688990);
  return;
}


// ==== 00201a44  FUN_00201a44  size=126

void FUN_00201a44(undefined4 param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_00688c24 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_00688c24), iVar1 != 0))
  {
    FUN_00365310(&DAT_00688adc,0,
                 "\n    in highp vec4 Position;\n    in highp vec3 Normal;\n    in highp vec3 Tangent;\n    in highp vec3 Binormal;\n    in highp vec2 TexCoord;\n    in highp vec4 JointIndices;\n    in highp vec4 JointWeights;\n\n    out lowp vec3 oEye;\n    out lowp vec3 oNormal;\n    out lowp vec2 oTexCoord;\n\n    uniform JointMatrices\n    {\n      highp mat4 Joints[16];\n    } jb;\n\n    vec3 multiply( mat4 m, vec3 v )\n    {\n        return vec3(\n            m[0].x * v.x + m[1].x * v.y + m[2].x * v.z,\n            m[0].y * v.x + m[1].y * v.y + m[2].y * v.z,\n            m[0].z * v.x + m[1].z * v.y + m[2].z * v.z );\n    }\n    vec3 transposeMultiply( mat4 m, vec3 v )\n    {\n        return vec3(\n            m[0].x * v.x + m[0].y * v.y + m[0].z * v.z,\n            m[1].x * v.x + m[1].y * v.y + m[1].z * v.z,\n            m[2].x * v.x + m[2].y * v.y + m[2].z * v.z );\n    }\n    void main()\n    {\n        highp vec4 localPos = jb.Joints[int(JointIndices.x)] * Position;\n        gl_Position = TransformVertex( localPos );\n        highp vec3 eye = transposeMultiply(sm.ViewMatrix[VIEW_ID],\n                                           -vec3(sm.ViewMatrix[VIEW_ID][3]));\n        oEye = normalize(eye - vec3( ModelMatrix * localPos ));\n        highp vec3 iNormal = multiply(jb.Joints[int(JointIndices.x)], Normal);\n        oNormal = normalize(multiply(ModelMatrix,  iNormal));\n\n        oTexCoord = TexCoord;\n    }\n"
                 ,0,
                 "\n  uniform sampler2D BatteryTexture;\n  uniform highp vec2 BatteryPercent;\n  uniform highp vec4 LightOnColor;\n  uniform highp vec4 LightOffColor;\n\n  in lowp vec3 oEye;\n  in lowp vec3 oNormal;\n  in lowp vec2 oTexCoord;\n\n  void main()\n  {\n    highp vec4 diffuse = texture(BatteryTexture, oTexCoord, -1.0f);\n    if (diffuse.z <= BatteryPercent.x) {\n      fragColor = vec4(LightOnColor.rgb, LightOnColor.a* diffuse.x);\n    } else {\n      fragColor = vec4(LightOffColor.rgb, LightOffColor.a* diffuse.y);\n    }\n  }\n"
                 ,&DAT_005949c8,5,0x136,1,0,1);
    __cxa_atexit(0x19220f,&DAT_00688adc,&DAT_00594938);
    __wrap___cxa_guard_release(&DAT_00688c24);
  }
  FUN_003654bc(param_1,&DAT_00688adc);
  return;
}


// ==== 00202c34  FUN_00202c34  size=212

void FUN_00202c34(undefined4 *param_1,void *param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  void *__src;
  size_t __n;
  
  pvVar3 = (void *)param_1[1];
  if (pvVar3 != (void *)param_1[2]) {
    memcpy(pvVar3,param_2,0x4c);
    param_1[1] = (int)pvVar3 + 0x4c;
    return;
  }
  __src = (void *)*param_1;
  __n = (int)pvVar3 - (int)__src;
  iVar1 = (int)__n >> 2;
  uVar4 = iVar1 * 0x286bca1b + 1;
  if (0x35e50d7 < uVar4) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  if (uVar4 <= (uint)(iVar1 * 0x50d79436)) {
    uVar4 = iVar1 * 0x50d79436;
  }
  if (0x1af286a < (uint)(iVar1 * 0x286bca1b)) {
    uVar4 = 0x35e50d7;
  }
  if (uVar4 == 0) {
    iVar2 = 0;
  }
  else {
    if (0x35e50d7 < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar2 = __wrap__Znwj(uVar4 * 0x4c);
  }
  pvVar3 = (void *)(iVar1 * 4 + iVar2);
  memcpy(pvVar3,param_2,0x4c);
  if (0 < (int)__n) {
    memcpy((void *)((int)pvVar3 - __n),__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = (void *)((int)pvVar3 - __n);
  param_1[1] = (int)pvVar3 + 0x4c;
  param_1[2] = uVar4 * 0x4c + iVar2;
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 00202d0c  FUN_00202d0c  size=6

int FUN_00202d0c(int param_1)

{
  return param_1 + 800;
}


// ==== 00202d12  FUN_00202d12  size=4

int FUN_00202d12(int param_1)

{
  return param_1 + 0x70;
}


// ==== 00202d16  FUN_00202d16  size=132

void FUN_00202d16(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  iVar1 = *param_2 + param_1 * 0xf0;
  piVar4 = *(int **)(iVar1 + 0x44);
  for (piVar3 = *(int **)(iVar1 + 0x40); piVar3 != piVar4; piVar3 = piVar3 + 1) {
    iVar1 = *piVar3;
    FUN_001a6c6c(&local_68,*param_3 + param_1 * 0x40,*param_3 + iVar1 * 0x40);
    puVar2 = (undefined8 *)(*param_3 + iVar1 * 0x40);
    puVar2[2] = local_58;
    puVar2[3] = uStack_50;
    *puVar2 = local_68;
    puVar2[1] = uStack_60;
    puVar2[4] = local_48;
    puVar2[5] = uStack_40;
    puVar2[6] = local_38;
    puVar2[7] = uStack_30;
    FUN_00202d16(iVar1,param_2,param_3);
  }
  return;
}


// ==== 00203684  FUN_00203684  size=56

void FUN_00203684(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00369204(param_1 + 0x400);
  *(undefined4 *)(param_1 + 0x450) = uVar1;
  FUN_001d35c6(*(undefined4 *)(param_1 + 4));
  FUN_00369390(param_1 + 0x400);
  return;
}


// ==== 002036c0  FUN_002036c0  size=400

void FUN_002036c0(float *param_1,int param_2,float *param_3,float *param_4,int param_5,int param_6,
                 int param_7,undefined4 param_8,undefined4 param_9)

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
  undefined8 uVar10;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined8 local_30;
  undefined8 uStack_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar1 = *(int *)(param_2 + 0x3f0) + param_5 * 0x28;
  if ((*(int *)(iVar1 + 8) != param_6) && (param_8 = param_9, *(int *)(iVar1 + 8) != param_7)) {
    uVar10 = *(undefined8 *)(param_4 + 2);
    *(undefined8 *)param_1 = *(undefined8 *)param_4;
    *(undefined8 *)(param_1 + 2) = uVar10;
    return;
  }
  fVar6 = *param_3;
  local_30 = 0;
  uStack_28 = 0x3f80000000000000;
  fVar2 = *(float *)(iVar1 + 0xc);
  fVar7 = param_3[1];
  fVar5 = *(float *)(iVar1 + 0x18);
  fVar8 = param_3[2];
  fVar9 = param_3[3];
  fVar3 = *(float *)(iVar1 + 0x10);
  fVar4 = *(float *)(iVar1 + 0x14);
  local_34 = fVar9 * fVar5 + fVar6 * fVar2 + fVar7 * fVar3 + fVar8 * fVar4;
  local_38 = fVar9 * fVar4 + (-(fVar7 * fVar2) - fVar8 * fVar5) + fVar6 * fVar3;
  local_3c = (fVar9 * fVar3 + (fVar8 * fVar2 - fVar7 * fVar5)) - fVar6 * fVar4;
  local_40 = ((fVar9 * fVar2 - fVar6 * fVar5) - fVar8 * fVar3) + fVar7 * fVar4;
  FUN_001d5f20(&local_20,&local_30,&local_40,param_8);
  fVar2 = *param_4;
  fVar3 = param_4[1];
  fVar4 = param_4[2];
  fVar5 = param_4[3];
  param_1[3] = ((local_14 * fVar5 - fVar2 * local_20) - local_1c * fVar3) - fVar4 * local_18;
  param_1[2] = fVar5 * local_18 + ((local_14 * fVar4 + local_20 * fVar3) - fVar2 * local_1c);
  param_1[1] = fVar2 * local_18 + fVar5 * local_1c + (local_14 * fVar3 - local_20 * fVar4);
  *param_1 = (local_14 * fVar2 + local_20 * fVar5 + local_1c * fVar4) - local_18 * fVar3;
  return;
}


// ==== 00203860  FUN_00203860  size=684

void FUN_00203860(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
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
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  
  *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_2 + 0xd8) = *(undefined4 *)(param_1 + 0x148);
  uVar6 = FUN_002088da(param_1);
  *(undefined1 *)(param_2 + 0x40) = uVar6;
  if (param_4 == 0) {
    memcpy((void *)(param_2 + 0x70),(undefined4 *)(param_1 + 0xe0),0x60);
    uVar2 = *(undefined4 *)(param_1 + 0xe0);
    uVar3 = *(undefined4 *)(param_1 + 0xe4);
    uVar4 = *(undefined4 *)(param_1 + 0xe8);
    uVar5 = *(undefined4 *)(param_1 + 0xec);
    uVar20 = *(undefined8 *)(param_1 + 0xf4);
    *(undefined8 *)(param_2 + 0x14) = *(undefined8 *)(param_1 + 0xec);
    *(undefined8 *)(param_2 + 0x1c) = uVar20;
    *(undefined4 *)(param_2 + 8) = uVar2;
    *(undefined4 *)(param_2 + 0xc) = uVar3;
    *(undefined4 *)(param_2 + 0x10) = uVar4;
    *(undefined4 *)(param_2 + 0x14) = uVar5;
    auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar1._0_8_ = 0x3f8000003f800000;
    auVar1 = auVar1 << 0x40 | auVar1;
    *(undefined1 *)(param_2 + 0x6c) = *(undefined1 *)(param_1 + 0xdc);
    fVar13 = *(float *)(param_1 + 0x3b0);
    fVar18 = *(float *)(param_1 + 0x3a0);
    fVar7 = *(float *)(param_1 + 0x3a4);
    fVar9 = *(float *)(param_1 + 0x3a8);
    fVar12 = *(float *)(param_1 + 0x3b8);
    fVar10 = *(float *)(param_1 + 0x3ac);
    fVar11 = *(float *)(param_1 + 0x3b4);
    fVar8 = 1.0 / (*(float *)(param_1 + 0x3dc) +
                  *(float *)(param_1 + 0x3d0) * 0.0 + *(float *)(param_1 + 0x3d4) * 0.0 +
                  *(float *)(param_1 + 0x3d8) * 0.0);
    fVar16 = *(float *)(param_1 + 0x3bc);
    *(float *)(param_2 + 0x2c) =
         fVar8 * (*(float *)(param_1 + 0x3cc) +
                 *(float *)(param_1 + 0x3c0) * 0.0 + *(float *)(param_1 + 0x3c4) * 0.0 +
                 *(float *)(param_1 + 0x3c8) * 0.0);
    *(float *)(param_2 + 0x28) = fVar8 * (fVar16 + fVar13 * 0.0 + fVar11 * 0.0 + fVar12 * 0.0);
    *(float *)(param_2 + 0x24) = fVar8 * (fVar10 + fVar18 * 0.0 + fVar7 * 0.0 + fVar9 * 0.0);
    fVar14 = *(float *)(param_1 + 0x3b4);
    fVar17 = *(float *)(param_1 + 0x3b0);
    fVar10 = *(float *)(param_1 + 0x3a4);
    fVar7 = *(float *)(param_1 + 0x3a0);
    fVar12 = *(float *)(param_1 + 0x3a8);
    fVar11 = *(float *)(param_1 + 0x3c4);
    fVar18 = *(float *)(param_1 + 0x3ac);
    fVar16 = *(float *)(param_1 + 0x3c0);
    fVar8 = *(float *)(param_1 + 0x3b8);
    fVar19 = *(float *)(param_1 + 0x3c8);
    fVar9 = 1.0 / (*(float *)(param_1 + 0x3dc) +
                  ((*(float *)(param_1 + 0x3d0) * 0.0 + *(float *)(param_1 + 0x3d4) * 0.0) -
                  *(float *)(param_1 + 0x3d8) * 100.0));
    fVar13 = *(float *)(param_1 + 0x3cc);
    fVar15 = *(float *)(param_1 + 0x3bc);
    *(undefined4 *)(param_2 + 0x44) = 0;
    *(float *)(param_2 + 0x30) = fVar9 * (fVar18 + ((fVar7 * 0.0 + fVar10 * 0.0) - fVar12 * 100.0));
    *(float *)(param_2 + 0x38) = fVar9 * (fVar13 + ((fVar16 * 0.0 + fVar11 * 0.0) - fVar19 * 100.0))
    ;
    *(float *)(param_2 + 0x34) = fVar9 * (fVar15 + ((fVar17 * 0.0 + fVar14 * 0.0) - fVar8 * 100.0));
    *(undefined1 *)(param_2 + 0xdc) = *(undefined1 *)(param_1 + 0x14c);
    uVar6 = *(undefined1 *)(param_1 + 0x15d);
    *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)auVar1;
    *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
    *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
    *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
    *(undefined1 *)(param_2 + 0xed) = uVar6;
    *(undefined8 *)(param_2 + 0x58) = 0x3df5c28f00000000;
    *(undefined8 *)(param_2 + 0x60) = 0x3f8000003ef0a3d7;
    *(undefined1 *)(param_2 + 4) = 1;
    uVar2 = *(undefined4 *)(param_1 + 0x360);
    uVar3 = *(undefined4 *)(param_1 + 0x364);
    uVar4 = *(undefined4 *)(param_1 + 0x368);
    uVar5 = *(undefined4 *)(param_1 + 0x36c);
    uVar20 = *(undefined8 *)(param_1 + 0x370);
    uVar21 = *(undefined8 *)(param_1 + 0x378);
    uVar22 = *(undefined8 *)(param_1 + 0x380);
    uVar23 = *(undefined8 *)(param_1 + 0x388);
    uVar24 = *(undefined8 *)(param_1 + 0x390);
    uVar25 = *(undefined8 *)(param_1 + 0x398);
    *(undefined1 *)(param_2 + 0xdc) = 0;
    *(undefined8 *)(param_2 + 0x134) = uVar24;
    *(undefined8 *)(param_2 + 0x13c) = uVar25;
    *(undefined8 *)(param_2 + 0x124) = uVar22;
    *(undefined8 *)(param_2 + 300) = uVar23;
    *(undefined8 *)(param_2 + 0x114) = uVar20;
    *(undefined8 *)(param_2 + 0x11c) = uVar21;
    *(undefined4 *)(param_2 + 0x104) = uVar2;
    *(undefined4 *)(param_2 + 0x108) = uVar3;
    *(undefined4 *)(param_2 + 0x10c) = uVar4;
    *(undefined4 *)(param_2 + 0x110) = uVar5;
    *(undefined4 *)(param_2 + 0xd0) = *(undefined4 *)(param_1 + 0x140);
    *(undefined4 *)(param_2 + 0xd4) = *(undefined4 *)(param_1 + 0x144);
    *(undefined1 *)(param_2 + 0xde) = *(undefined1 *)(param_1 + 0x14e);
    *(undefined4 *)(param_2 + 0xe0) = *(undefined4 *)(param_1 + 0x150);
    *(undefined1 *)(param_2 + 0xe4) = *(undefined1 *)(param_1 + 0x154);
    *(undefined4 *)(param_2 + 0xe8) = *(undefined4 *)(param_1 + 0x158);
    *(undefined1 *)(param_2 + 0xec) = *(undefined1 *)(param_1 + 0x15c);
    *(undefined1 *)(param_2 + 0xdd) = *(undefined1 *)(param_1 + 0x14d);
    *(undefined1 *)(param_2 + 0xee) = *(undefined1 *)(param_1 + 0x15e);
    *(undefined1 *)(param_2 + 0xef) = *(undefined1 *)(param_1 + 0x15f);
    *(undefined1 *)(param_2 + 0xf0) = *(undefined1 *)(param_1 + 0x160);
  }
  return;
}


// ==== 00203b28  FUN_00203b28  size=18

void FUN_00203b28(undefined4 param_1,int param_2)

{
  FUN_001a6c6c(param_1,param_2 + 800,param_2 + 0x360);
  return;
}


// ==== 0020406c  FUN_0020406c  size=54

void FUN_0020406c(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined8 local_20;
  undefined8 uStack_18;
  
  *param_2 = *(undefined4 *)(param_1 + 0xf0);
  *param_3 = *(undefined4 *)(param_1 + 0xf4);
  *param_4 = *(undefined4 *)(param_1 + 0xf8);
  local_20 = *(undefined8 *)(param_1 + 0xe0);
  uStack_18 = *(undefined8 *)(param_1 + 0xe8);
  FUN_00205aac(&local_20,param_5,param_6,param_7);
  return;
}


// ==== 002040a2  FUN_002040a2  size=204

void FUN_002040a2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
                 undefined4 param_21,undefined4 param_22,undefined4 param_23,undefined4 param_24,
                 undefined4 param_25,undefined4 param_26,undefined4 param_27,undefined4 param_28,
                 undefined4 param_29,undefined4 param_30,undefined4 param_31,undefined4 param_32,
                 undefined4 param_33,undefined4 param_34,undefined4 param_35,undefined4 param_36)

{
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  local_30 = param_17;
  local_3c = param_14;
  local_34 = param_16;
  local_44 = param_12;
  local_50 = param_9;
  local_28 = param_19;
  local_2c = param_18;
  local_40 = param_13;
  local_68 = param_23;
  local_70 = param_21;
  uStack_6c = param_22;
  local_60 = param_5;
  uStack_5c = param_6;
  local_48 = param_11;
  local_4c = param_10;
  local_74 = param_26;
  local_78 = param_25;
  uStack_7c = param_24;
  local_38 = param_15;
  local_58 = param_7;
  local_54 = param_8;
  uStack_64 = param_4;
  FUN_00368920(*(undefined4 *)(param_1 + 8),param_2,param_3,&uStack_64,param_20,&local_70,&uStack_7c
               ,param_27,param_28,param_29,param_30,param_31,param_32,param_33,param_34,param_35,
               param_36);
  return;
}


// ==== 0020416e  FUN_0020416e  size=8

undefined4 FUN_0020416e(void)

{
  return 0x41700000;
}


// ==== 00204176  FUN_00204176  size=8

undefined4 FUN_00204176(void)

{
  return 0x42700000;
}


// ==== 00204180  FUN_00204180  size=36

undefined4 FUN_00204180(void)

{
  return 0x3fafeddf;
}


// ==== 002041ac  FUN_002041ac  size=6

undefined1 FUN_002041ac(int param_1)

{
  return *(undefined1 *)(param_1 + 0x455);
}


// ==== 002041e0  FUN_002041e0  size=24

void FUN_002041e0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)__wrap__Znwj(8);
  uVar2 = *(undefined4 *)(param_1 + 4);
  *puVar1 = &PTR_FUN_0019220e_1_005800d4;
  puVar1[1] = uVar2;
  return;
}


// ==== 00204210  FUN_00204210  size=4248

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00204210(int param_1,byte *param_2)

{
  int iVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  float *pfVar14;
  void *pvVar15;
  byte *pbVar16;
  byte *pbVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int *piVar21;
  uint uVar22;
  int *piVar23;
  int iVar24;
  size_t sVar25;
  undefined4 uVar26;
  int *piVar27;
  int iVar28;
  int *__src;
  int iVar29;
  byte *pbVar30;
  byte *pbVar31;
  int iVar32;
  void *pvVar33;
  int iVar34;
  void *pvVar35;
  byte *pbVar36;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  int iVar47;
  int iVar48;
  undefined4 uVar49;
  undefined4 uVar50;
  int *local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float fStack_2c4;
  undefined4 local_2c0;
  undefined4 uStack_2bc;
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  float local_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  float local_29c;
  undefined4 uStack_298;
  int iStack_294;
  undefined4 local_290;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  float fStack_1a4;
  float local_1a0;
  float fStack_19c;
  undefined4 local_198;
  undefined4 uStack_194;
  float local_190;
  float fStack_18c;
  float local_188;
  undefined4 local_184;
  undefined4 uStack_180;
  float fStack_17c;
  float fStack_178;
  float local_174;
  undefined4 local_170;
  int iStack_16c;
  undefined4 uStack_168;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 local_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  undefined4 local_114;
  float local_110;
  float local_10c;
  float local_108;
  undefined4 local_104;
  float local_100;
  float local_fc;
  float local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 local_a0 [32];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  int iStack_4c;
  
  iVar28 = *(int *)(param_1 + 4);
  bVar2 = *param_2;
  uVar19 = FUN_002088da(iVar28);
  if (uVar19 != bVar2) {
    return;
  }
  iStack_4c = (int)__stack_chk_guard;
  uVar49 = 0x20;
  uVar50 = 0;
  FUN_003ed2b8(local_a0,"TrackedController::OneTimeInit",0x1e);
  uVar26 = *(undefined4 *)(iVar28 + 0x24);
  *(undefined1 *)(iVar28 + 0x478) = 1;
  uVar8 = FUN_002088da(iVar28);
  uVar8 = FUN_001b4004(uVar26,uVar8);
  *(undefined4 *)(iVar28 + 0x28) = uVar8;
  iVar9 = iVar28 + 0x3e4;
  FUN_004c6b64(iVar9,0,0x400,0,uVar49,uVar50);
  iVar10 = *(int *)(iVar28 + 0x28);
  iVar20 = *(int *)(iVar10 + 0x90);
  if (iVar20 != *(int *)(iVar10 + 0x94)) {
    uVar19 = 0;
    iVar34 = 0;
    iVar18 = 0;
    iVar47 = 0;
    iVar48 = 0x3f800000;
    do {
      iVar20 = uVar19 * 0x2c + iVar20;
      local_2dc = *(int **)(iVar20 + 0x20);
      piVar21 = *(int **)(iVar20 + 0x24);
      pbVar30 = DAT_00688c54;
      pbVar16 = DAT_00688c58;
      if (local_2dc != piVar21) {
        do {
          for (; pbVar31 = DAT_00688c58, pbVar30 != DAT_00688c58; pbVar30 = pbVar30 + 0x18) {
            iVar20 = *local_2dc;
            iVar10 = *(int *)(*(int *)(iVar28 + 0x28) + 0x84);
            bVar2 = *(byte *)(iVar10 + iVar20 * 0xf0);
            iVar10 = iVar10 + iVar20 * 0xf0;
            bVar37 = (bVar2 & 1) == 0;
            if (bVar37) {
              bVar2 = bVar2 >> 1;
            }
            uVar22 = (uint)bVar2;
            if (bVar37) {
              pvVar35 = (void *)(iVar10 + 1);
            }
            else {
              uVar22 = *(uint *)(iVar10 + 4);
              pvVar35 = *(void **)(iVar10 + 8);
            }
            sVar25 = *(size_t *)(pbVar30 + 4);
            pbVar17 = *(byte **)(pbVar30 + 8);
            if ((*pbVar30 & 1) == 0) {
              sVar25 = (size_t)(*pbVar30 >> 1);
              pbVar17 = pbVar30 + 1;
            }
            pbVar36 = pbVar30 + 1;
            DAT_00688c58 = pbVar16;
            if (sVar25 == 0) {
LAB_00201c72:
              if (local_2dc[2] != 3) {
                iVar10 = *(int *)(local_2dc[1] + 4);
                __src = *(int **)(iVar28 + 0x3f0);
                piVar11 = *(int **)(iVar28 + 0x3f4);
                if (__src == piVar11) {
LAB_00201cb8:
                  iVar32 = *(int *)(pbVar30 + 0x10);
                  iVar24 = *(int *)(pbVar30 + 0x14);
                  if (piVar11 == *(int **)(iVar28 + 0x3f8)) {
                    sVar25 = (int)piVar11 - (int)__src;
                    iVar1 = (int)sVar25 >> 3;
                    uVar22 = iVar1 * -0x33333333 + 1;
                    if (0x6666666 < uVar22) {
                    /* WARNING: Subroutine does not return */
                      std::__ndk1::__vector_base_common<true>::__throw_length_error();
                    }
                    if (uVar22 <= (uint)(iVar1 * -0x66666666)) {
                      uVar22 = iVar1 * -0x66666666;
                    }
                    if (0x3333332 < (uint)(iVar1 * -0x33333333)) {
                      uVar22 = 0x6666666;
                    }
                    if (uVar22 == 0) {
                      iVar12 = 0;
                    }
                    else {
                      if (0x6666666 < uVar22) {
                    /* WARNING: Subroutine does not return */
                        FUN_00192240(
                                    "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                    );
                      }
                      iVar12 = __wrap__Znwj(uVar22 * 0x28);
                    }
                    iVar29 = iVar12 + iVar1 * 8;
                    *(int *)(iVar12 + iVar1 * 8) = iVar20;
                    *(undefined4 *)(iVar29 + 0x1c) = 0;
                    *(undefined4 *)(iVar29 + 0x20) = 0;
                    *(undefined4 *)(iVar29 + 0x24) = 0;
                    *(int *)(iVar29 + 4) = iVar32;
                    *(int *)(iVar29 + 8) = iVar24;
                    *(int *)(iVar29 + 0xc) = iVar34;
                    *(int *)(iVar29 + 0x10) = iVar18;
                    *(int *)(iVar29 + 0x14) = iVar47;
                    *(int *)(iVar29 + 0x18) = iVar48;
                    if (0 < (int)sVar25) {
                      memcpy((void *)(iVar29 - sVar25),__src,sVar25);
                      __src = *(int **)(iVar28 + 0x3f0);
                    }
                    piVar11 = (int *)(iVar29 + 0x28);
                    *(void **)(iVar28 + 0x3f0) = (void *)(iVar29 - sVar25);
                    *(int **)(iVar28 + 0x3f4) = piVar11;
                    *(uint *)(iVar28 + 0x3f8) = iVar12 + uVar22 * 0x28;
                    if (__src != (int *)0x0) {
                      __wrap__ZdlPv(__src);
                      piVar11 = *(int **)(iVar28 + 0x3f4);
                    }
                  }
                  else {
                    *piVar11 = iVar20;
                    piVar11[1] = iVar32;
                    piVar11[2] = iVar24;
                    piVar11[3] = iVar34;
                    piVar11[4] = iVar18;
                    piVar11[5] = iVar47;
                    piVar11[6] = iVar48;
                    piVar11[7] = 0;
                    piVar11[8] = 0;
                    piVar11[9] = 0;
                    piVar11 = piVar11 + 10;
                    *(int **)(iVar28 + 0x3f4) = piVar11;
                  }
                  piVar27 = piVar11 + -10;
                }
                else {
                  piVar27 = (int *)0x0;
                  piVar23 = __src;
                  do {
                    if (((*piVar23 == iVar20) && (piVar23[1] == *(int *)(pbVar30 + 0x10))) &&
                       (piVar23[2] == *(int *)(pbVar30 + 0x14))) {
                      piVar27 = piVar23;
                    }
                    piVar23 = piVar23 + 10;
                  } while (piVar11 != piVar23);
                  if (piVar27 == (int *)0x0) goto LAB_00201cb8;
                }
                if (1 < *(int *)(iVar10 + 0x1c) - 3U) {
                  if ((*pbVar30 & 1) != 0) {
                    pbVar36 = *(byte **)(pbVar30 + 8);
                  }
                  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/TrackedController.cpp",
                               "%s:%d: Invariant failure (%s).unrecognized animation type in OS model for a known animation %s. Check caller."
                               ,"arvr/apps/SystemShell/VrShell/Src/Input/TrackedController.cpp",
                               0x141,
                               "access->type == OVR::ModelAccessorType::ACCESSOR_VEC4 || access->type == OVR::ModelAccessorType::ACCESSOR_VEC3"
                               ,pbVar36);
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                if (local_2dc[2] == 1) {
                  iVar10 = FUN_003f60ea(iVar10,*(undefined4 *)(iVar28 + 0x28));
                  piVar11 = (int *)(iVar10 + *(int *)(pbVar30 + 0xc) * 0xc);
                  iVar10 = *piVar11;
                  iVar20 = piVar11[1];
                  piVar27[9] = piVar11[2];
                  piVar27[7] = iVar10;
                  piVar27[8] = iVar20;
                }
                else if (local_2dc[2] == 2) {
                  iVar10 = FUN_003f60ea(iVar10,*(undefined4 *)(iVar28 + 0x28));
                  piVar11 = (int *)(iVar10 + *(int *)(pbVar30 + 0xc) * 0x10);
                  iVar10 = piVar11[1];
                  iVar20 = piVar11[2];
                  iVar24 = piVar11[3];
                  piVar27[3] = *piVar11;
                  piVar27[4] = iVar10;
                  piVar27[5] = iVar20;
                  piVar27[6] = iVar24;
                }
              }
            }
            else if ((int)sVar25 <= (int)uVar22) {
              bVar2 = *pbVar17;
              pvVar33 = (void *)((int)pvVar35 + uVar22);
              pvVar15 = pvVar35;
              do {
                if ((0xfffffffe < uVar22 - sVar25) ||
                   (pvVar15 = memchr(pvVar15,(uint)bVar2,(uVar22 - sVar25) + 1),
                   pvVar15 == (void *)0x0)) break;
                iVar10 = memcmp(pvVar15,pbVar17,sVar25);
                if (iVar10 == 0) {
                  iVar10 = 0;
                  if (pvVar15 != pvVar33) {
                    iVar10 = (int)pvVar15 - (int)pvVar35;
                  }
                  if (pvVar15 != pvVar33 && iVar10 != -1) goto LAB_00201c72;
                  break;
                }
                pvVar15 = (void *)((int)pvVar15 + 1);
                uVar22 = (int)pvVar33 - (int)pvVar15;
              } while ((int)sVar25 <= (int)uVar22);
            }
            pbVar16 = DAT_00688c58;
            DAT_00688c58 = pbVar31;
          }
          local_2dc = local_2dc + 3;
          pbVar30 = DAT_00688c54;
          DAT_00688c58 = pbVar16;
        } while (local_2dc != piVar21);
        iVar10 = *(int *)(iVar28 + 0x28);
      }
      iVar20 = *(int *)(iVar10 + 0x90);
      uVar19 = uVar19 + 1;
    } while (uVar19 < (uint)((*(int *)(iVar10 + 0x94) - iVar20 >> 2) * -0x45d1745d));
  }
  FUN_00204264(*(undefined4 *)(iVar28 + 0x3f0),*(undefined4 *)(iVar28 + 0x3f4));
  piVar21 = *(int **)(iVar28 + 0x470);
  uVar8 = FUN_002088da(iVar28);
  (**(code **)(*piVar21 + 8))(&local_2d8,piVar21,0,uVar8);
  *(float *)(iVar28 + 0x36c) = local_2c8;
  iVar10 = *(int *)(iVar28 + 0x28);
  *(undefined4 *)(iVar28 + 0x38c) = local_2c0;
  *(undefined4 *)(iVar28 + 0x390) = 0;
  *(undefined4 *)(iVar28 + 0x394) = 0;
  *(undefined4 *)(iVar28 + 0x398) = 0;
  fVar43 = local_2cc * local_2cc - local_2d8 * local_2d8;
  *(undefined4 *)(iVar28 + 0x39c) = 0x3f800000;
  fVar40 = local_2d4 * local_2d4;
  *(float *)(iVar28 + 0x37c) = fStack_2c4;
  fVar42 = local_2cc * local_2d4 + local_2d8 * local_2d0;
  fVar45 = local_2cc * local_2d8 + local_2d4 * local_2d0;
  fVar46 = local_2d4 * local_2d0 - local_2cc * local_2d8;
  fVar44 = local_2d8 * local_2d4 - local_2cc * local_2d0;
  fVar38 = local_2d8 * local_2d4 + local_2cc * local_2d0;
  fVar39 = local_2d8 * local_2d0 - local_2cc * local_2d4;
  fVar41 = local_2d0 * local_2d0;
  *(float *)(iVar28 + 900) = fVar45 + fVar45;
  *(float *)(iVar28 + 0x378) = fVar46 + fVar46;
  *(float *)(iVar28 + 0x380) = fVar39 + fVar39;
  *(float *)(iVar28 + 0x370) = fVar38 + fVar38;
  *(float *)(iVar28 + 0x368) = fVar42 + fVar42;
  *(float *)(iVar28 + 0x364) = fVar44 + fVar44;
  *(float *)(iVar28 + 0x388) = (fVar43 - fVar40) + fVar41;
  *(float *)(iVar28 + 0x374) = (fVar43 + fVar40) - fVar41;
  *(float *)(iVar28 + 0x360) = ((local_2cc * local_2cc + local_2d8 * local_2d8) - fVar40) - fVar41;
  if (*(int *)(iVar10 + 0xa8) == *(int *)(iVar10 + 0xac)) {
    iVar20 = *(int *)(iVar10 + 0x84);
    fStack_5c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    fStack_58 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    fStack_54 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_60 = 0.0;
    local_70 = (ulonglong)(uint)fStack_5c << 0x20;
    uStack_68 = CONCAT44(fStack_54,fStack_58);
    uStack_80 = (ulonglong)(uint)fStack_5c << 0x20;
    uStack_78 = CONCAT44(fStack_54,fStack_58);
    fVar38 = 1.0;
    if (*(int *)(iVar10 + 0x88) == iVar20) {
      local_29c = 1.0;
      fStack_2c4 = fVar38;
      fVar39 = 1.0;
    }
    else {
      puVar13 = (undefined4 *)(iVar20 + 0x28);
      uVar19 = 0;
      do {
        if ((int)puVar13[9] < 0) {
          uVar8 = 0;
          uVar26 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar49 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_b8 = 0x3f800000;
          uStack_c8 = 0;
          uStack_dc = 0;
          local_a4 = 0x3f800000;
          local_cc = 0x3f800000;
          uStack_b0 = 0;
          uStack_ac = 0;
          uStack_e0 = 0x3f800000;
          local_a8 = 0;
          local_d4 = *puVar13;
          local_c4 = puVar13[1];
          uStack_b4 = puVar13[2];
          fVar38 = (float)puVar13[-4] * (float)puVar13[-4];
          fVar41 = (float)puVar13[-1] * (float)puVar13[-1];
          fVar40 = (float)puVar13[-3] * (float)puVar13[-3];
          local_f8 = (float)puVar13[-2] * (float)puVar13[-2];
          fVar39 = fVar41 - fVar38;
          fStack_120 = ((fVar41 + fVar38) - fVar40) - local_f8;
          fStack_11c = (float)puVar13[-4] * (float)puVar13[-3] -
                       (float)puVar13[-1] * (float)puVar13[-2];
          fStack_11c = fStack_11c + fStack_11c;
          local_114 = 0;
          fStack_118 = (float)puVar13[-4] * (float)puVar13[-2] +
                       (float)puVar13[-1] * (float)puVar13[-3];
          fStack_118 = fStack_118 + fStack_118;
          local_110 = (float)puVar13[-4] * (float)puVar13[-3] +
                      (float)puVar13[-1] * (float)puVar13[-2];
          local_10c = (fVar39 + fVar40) - local_f8;
          local_f8 = (fVar39 - fVar40) + local_f8;
          local_110 = local_110 + local_110;
          local_104 = 0;
          local_108 = (float)puVar13[-3] * (float)puVar13[-2] -
                      (float)puVar13[-1] * (float)puVar13[-4];
          local_108 = local_108 + local_108;
          local_100 = (float)puVar13[-4] * (float)puVar13[-2] -
                      (float)puVar13[-1] * (float)puVar13[-3];
          local_100 = local_100 + local_100;
          local_f4 = 0;
          local_e4 = 0x3f800000;
          local_fc = (float)puVar13[-3] * (float)puVar13[-2] +
                     (float)puVar13[-1] * (float)puVar13[-4];
          local_fc = local_fc + local_fc;
          local_f0 = uVar26;
          local_ec = uVar49;
          local_e8 = uVar50;
          uStack_d8 = uVar26;
          local_d0 = uVar50;
          uStack_c0 = uVar49;
          local_bc = uVar50;
          FUN_001a6c6c(&uStack_1b0);
          local_124 = 0x3f800000;
          local_160 = puVar13[3];
          local_14c = puVar13[4];
          local_138 = puVar13[5];
          local_15c = uVar8;
          uStack_158 = uVar26;
          uStack_154 = uVar49;
          local_150 = uVar50;
          uStack_148 = uVar8;
          uStack_144 = uVar26;
          uStack_140 = uVar49;
          local_13c = uVar50;
          uStack_134 = uVar8;
          uStack_130 = uVar26;
          uStack_12c = uVar49;
          local_128 = uVar50;
          FUN_001a6c6c(&local_2d8,&uStack_1b0);
          local_70 = CONCAT44(uStack_2bc,local_2c0);
          uStack_68 = CONCAT44(uStack_2b4,local_2b8);
          uStack_80 = CONCAT44(uStack_2a8,uStack_2ac);
          uStack_78 = CONCAT44(local_2a0,local_2a4);
          local_60 = local_2d4;
          fStack_5c = local_2d0;
          fStack_58 = local_2cc;
          fStack_54 = local_2c8;
          fVar38 = local_2b0;
          fVar39 = local_2d8;
          goto LAB_00202504;
        }
        uVar19 = uVar19 + 1;
        puVar13 = puVar13 + 0x3c;
      } while (uVar19 < (uint)((*(int *)(iVar10 + 0x88) - iVar20 >> 4) * -0x11111111));
      local_29c = 1.0;
      fStack_2c4 = fVar38;
      fVar39 = 1.0;
    }
LAB_00202504:
    pfVar14 = (float *)FUN_004c6c28(iVar9);
    pfVar14[1] = local_60;
    pfVar14[2] = fStack_5c;
    pfVar14[3] = fStack_58;
    pfVar14[4] = fStack_54;
    *(longlong *)(pfVar14 + 6) = local_70;
    *(undefined8 *)(pfVar14 + 8) = uStack_68;
    *(longlong *)(pfVar14 + 0xb) = uStack_80;
    *(undefined8 *)(pfVar14 + 0xd) = uStack_78;
    pfVar14[0x11] = local_60;
    pfVar14[0x12] = fStack_5c;
    pfVar14[0x13] = fStack_58;
    pfVar14[0x14] = fStack_54;
    *(longlong *)(pfVar14 + 0x16) = local_70;
    *(undefined8 *)(pfVar14 + 0x18) = uStack_68;
    *pfVar14 = fVar39;
    *(longlong *)(pfVar14 + 0x1b) = uStack_80;
    *(undefined8 *)(pfVar14 + 0x1d) = uStack_78;
    pfVar14[0x21] = local_60;
    pfVar14[0x22] = fStack_5c;
    pfVar14[0x23] = fStack_58;
    pfVar14[0x24] = fStack_54;
    *(longlong *)(pfVar14 + 0x26) = local_70;
    *(undefined8 *)(pfVar14 + 0x28) = uStack_68;
    *(longlong *)(pfVar14 + 0x2b) = uStack_80;
    *(undefined8 *)(pfVar14 + 0x2d) = uStack_78;
    pfVar14[0x31] = local_60;
    pfVar14[0x32] = fStack_5c;
    pfVar14[0x33] = fStack_58;
    pfVar14[0x34] = fStack_54;
    *(longlong *)(pfVar14 + 0x36) = local_70;
    *(undefined8 *)(pfVar14 + 0x38) = uStack_68;
    *(longlong *)(pfVar14 + 0x3b) = uStack_80;
    *(undefined8 *)(pfVar14 + 0x3d) = uStack_78;
    pfVar14[0x41] = local_60;
    pfVar14[0x42] = fStack_5c;
    pfVar14[0x43] = fStack_58;
    pfVar14[0x44] = fStack_54;
    pfVar14[0x46] = (float)local_70;
    pfVar14[0x47] = local_70._4_4_;
    pfVar14[0x48] = (float)uStack_68;
    pfVar14[0x49] = uStack_68._4_4_;
    pfVar14[0x4b] = (float)uStack_80;
    pfVar14[0x4c] = uStack_80._4_4_;
    pfVar14[0x4d] = (float)uStack_78;
    pfVar14[0x4e] = uStack_78._4_4_;
    pfVar14[0x51] = local_60;
    pfVar14[0x52] = fStack_5c;
    pfVar14[0x53] = fStack_58;
    pfVar14[0x54] = fStack_54;
    pfVar14[0x56] = (float)local_70;
    pfVar14[0x57] = local_70._4_4_;
    pfVar14[0x58] = (float)uStack_68;
    pfVar14[0x59] = uStack_68._4_4_;
    pfVar14[0x5b] = (float)uStack_80;
    pfVar14[0x5c] = uStack_80._4_4_;
    pfVar14[0x5d] = (float)uStack_78;
    pfVar14[0x5e] = uStack_78._4_4_;
    pfVar14[0x61] = local_60;
    pfVar14[0x62] = fStack_5c;
    pfVar14[99] = fStack_58;
    pfVar14[100] = fStack_54;
    pfVar14[0x66] = (float)local_70;
    pfVar14[0x67] = local_70._4_4_;
    pfVar14[0x68] = (float)uStack_68;
    pfVar14[0x69] = uStack_68._4_4_;
    pfVar14[0x6b] = (float)uStack_80;
    pfVar14[0x6c] = uStack_80._4_4_;
    pfVar14[0x6d] = (float)uStack_78;
    pfVar14[0x6e] = uStack_78._4_4_;
    pfVar14[0x71] = local_60;
    pfVar14[0x72] = fStack_5c;
    pfVar14[0x73] = fStack_58;
    pfVar14[0x74] = fStack_54;
    pfVar14[0x76] = (float)local_70;
    pfVar14[0x77] = local_70._4_4_;
    pfVar14[0x78] = (float)uStack_68;
    pfVar14[0x79] = uStack_68._4_4_;
    pfVar14[0x7b] = (float)uStack_80;
    pfVar14[0x7c] = uStack_80._4_4_;
    pfVar14[0x7d] = (float)uStack_78;
    pfVar14[0x7e] = uStack_78._4_4_;
    pfVar14[0x81] = local_60;
    pfVar14[0x82] = fStack_5c;
    pfVar14[0x83] = fStack_58;
    pfVar14[0x84] = fStack_54;
    pfVar14[0x86] = (float)local_70;
    pfVar14[0x87] = local_70._4_4_;
    pfVar14[0x88] = (float)uStack_68;
    pfVar14[0x89] = uStack_68._4_4_;
    pfVar14[0x8b] = (float)uStack_80;
    pfVar14[0x8c] = uStack_80._4_4_;
    pfVar14[0x8d] = (float)uStack_78;
    pfVar14[0x8e] = uStack_78._4_4_;
    pfVar14[0x91] = local_60;
    pfVar14[0x92] = fStack_5c;
    pfVar14[0x93] = fStack_58;
    pfVar14[0x94] = fStack_54;
    pfVar14[0x96] = (float)local_70;
    pfVar14[0x97] = local_70._4_4_;
    pfVar14[0x98] = (float)uStack_68;
    pfVar14[0x99] = uStack_68._4_4_;
    pfVar14[0x9b] = (float)uStack_80;
    pfVar14[0x9c] = uStack_80._4_4_;
    pfVar14[0x9d] = (float)uStack_78;
    pfVar14[0x9e] = uStack_78._4_4_;
    pfVar14[0xa1] = local_60;
    pfVar14[0xa2] = fStack_5c;
    pfVar14[0xa3] = fStack_58;
    pfVar14[0xa4] = fStack_54;
    pfVar14[0xa6] = (float)local_70;
    pfVar14[0xa7] = local_70._4_4_;
    pfVar14[0xa8] = (float)uStack_68;
    pfVar14[0xa9] = uStack_68._4_4_;
    pfVar14[0xab] = (float)uStack_80;
    pfVar14[0xac] = uStack_80._4_4_;
    pfVar14[0xad] = (float)uStack_78;
    pfVar14[0xae] = uStack_78._4_4_;
    pfVar14[0xb1] = local_60;
    pfVar14[0xb2] = fStack_5c;
    pfVar14[0xb3] = fStack_58;
    pfVar14[0xb4] = fStack_54;
    pfVar14[0xb6] = (float)local_70;
    pfVar14[0xb7] = local_70._4_4_;
    pfVar14[0xb8] = (float)uStack_68;
    pfVar14[0xb9] = uStack_68._4_4_;
    pfVar14[0xbb] = (float)uStack_80;
    pfVar14[0xbc] = uStack_80._4_4_;
    pfVar14[0xbd] = (float)uStack_78;
    pfVar14[0xbe] = uStack_78._4_4_;
    pfVar14[0xc1] = local_60;
    pfVar14[0xc2] = fStack_5c;
    pfVar14[0xc3] = fStack_58;
    pfVar14[0xc4] = fStack_54;
    pfVar14[0xc6] = (float)local_70;
    pfVar14[199] = local_70._4_4_;
    pfVar14[200] = (float)uStack_68;
    pfVar14[0xc9] = uStack_68._4_4_;
    pfVar14[0xcb] = (float)uStack_80;
    pfVar14[0xcc] = uStack_80._4_4_;
    pfVar14[0xcd] = (float)uStack_78;
    pfVar14[0xce] = uStack_78._4_4_;
    pfVar14[0xd1] = local_60;
    pfVar14[0xd2] = fStack_5c;
    pfVar14[0xd3] = fStack_58;
    pfVar14[0xd4] = fStack_54;
    pfVar14[0xd6] = (float)local_70;
    pfVar14[0xd7] = local_70._4_4_;
    pfVar14[0xd8] = (float)uStack_68;
    pfVar14[0xd9] = uStack_68._4_4_;
    pfVar14[0xdb] = (float)uStack_80;
    pfVar14[0xdc] = uStack_80._4_4_;
    pfVar14[0xdd] = (float)uStack_78;
    pfVar14[0xde] = uStack_78._4_4_;
    pfVar14[0xe1] = local_60;
    pfVar14[0xe2] = fStack_5c;
    pfVar14[0xe3] = fStack_58;
    pfVar14[0xe4] = fStack_54;
    pfVar14[0xe6] = (float)local_70;
    pfVar14[0xe7] = local_70._4_4_;
    pfVar14[0xe8] = (float)uStack_68;
    pfVar14[0xe9] = uStack_68._4_4_;
    pfVar14[0xeb] = (float)uStack_80;
    pfVar14[0xec] = uStack_80._4_4_;
    pfVar14[0xed] = (float)uStack_78;
    pfVar14[0xee] = uStack_78._4_4_;
    pfVar14[0xf1] = local_60;
    pfVar14[0xf2] = fStack_5c;
    pfVar14[0xf3] = fStack_58;
    pfVar14[0xf4] = fStack_54;
    pfVar14[0xf6] = (float)local_70;
    pfVar14[0xf7] = local_70._4_4_;
    pfVar14[0xf8] = (float)uStack_68;
    pfVar14[0xf9] = uStack_68._4_4_;
    pfVar14[5] = fStack_2c4;
    pfVar14[10] = fVar38;
    pfVar14[0xf] = local_29c;
    pfVar14[0x10] = fVar39;
    pfVar14[0x15] = fStack_2c4;
    pfVar14[0x1a] = fVar38;
    pfVar14[0x1f] = local_29c;
    pfVar14[0x20] = fVar39;
    pfVar14[0x25] = fStack_2c4;
    pfVar14[0x2a] = fVar38;
    pfVar14[0x2f] = local_29c;
    pfVar14[0x30] = fVar39;
    pfVar14[0x35] = fStack_2c4;
    pfVar14[0x3a] = fVar38;
    pfVar14[0x3f] = local_29c;
    pfVar14[0x40] = fVar39;
    pfVar14[0x45] = fStack_2c4;
    pfVar14[0x4a] = fVar38;
    pfVar14[0x4f] = local_29c;
    pfVar14[0x50] = fVar39;
    pfVar14[0x55] = fStack_2c4;
    pfVar14[0x5a] = fVar38;
    pfVar14[0x5f] = local_29c;
    pfVar14[0x60] = fVar39;
    pfVar14[0x65] = fStack_2c4;
    pfVar14[0x6a] = fVar38;
    pfVar14[0x6f] = local_29c;
    pfVar14[0x70] = fVar39;
    pfVar14[0x75] = fStack_2c4;
    pfVar14[0x7a] = fVar38;
    pfVar14[0x7f] = local_29c;
    pfVar14[0x80] = fVar39;
    pfVar14[0x85] = fStack_2c4;
    pfVar14[0x8a] = fVar38;
    pfVar14[0x8f] = local_29c;
    pfVar14[0x90] = fVar39;
    pfVar14[0x95] = fStack_2c4;
    pfVar14[0x9a] = fVar38;
    pfVar14[0x9f] = local_29c;
    pfVar14[0xa0] = fVar39;
    pfVar14[0xa5] = fStack_2c4;
    pfVar14[0xaa] = fVar38;
    pfVar14[0xaf] = local_29c;
    pfVar14[0xb0] = fVar39;
    pfVar14[0xb5] = fStack_2c4;
    pfVar14[0xba] = fVar38;
    pfVar14[0xbf] = local_29c;
    pfVar14[0xc0] = fVar39;
    pfVar14[0xc5] = fStack_2c4;
    pfVar14[0xca] = fVar38;
    pfVar14[0xcf] = local_29c;
    pfVar14[0xd0] = fVar39;
    pfVar14[0xd5] = fStack_2c4;
    pfVar14[0xda] = fVar38;
    pfVar14[0xdf] = local_29c;
    pfVar14[0xe0] = fVar39;
    pfVar14[0xe5] = fStack_2c4;
    pfVar14[0xea] = fVar38;
    pfVar14[0xef] = local_29c;
    pfVar14[0xf0] = fVar39;
    pfVar14[0xf5] = fStack_2c4;
    pfVar14[0xfa] = fVar38;
    pfVar14[0xfb] = (float)uStack_80;
    pfVar14[0xfc] = uStack_80._4_4_;
    pfVar14[0xfd] = (float)uStack_78;
    pfVar14[0xfe] = uStack_78._4_4_;
    pfVar14[0xff] = local_29c;
    FUN_004c6cbc(iVar9);
    uVar7 = 0;
  }
  else {
    if (*(int *)(iVar28 + 0x3f0) == *(int *)(iVar28 + 0x3f4)) {
      iVar20 = *(int *)(iVar10 + 0x84);
      iVar10 = *(int *)(iVar10 + 0x88);
      fStack_58 = 0.0;
      local_60 = 0.0;
      fStack_5c = 0.0;
      if (iVar10 - iVar20 != 0) {
        FUN_001b6434(&local_60,(iVar10 - iVar20 >> 4) * -0x11111111);
        iVar20 = *(int *)(*(int *)(iVar28 + 0x28) + 0x84);
        iVar10 = *(int *)(*(int *)(iVar28 + 0x28) + 0x88);
      }
      if (iVar10 != iVar20) {
        uVar8 = 0;
        uVar26 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar49 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        iVar10 = 0x4c;
        iVar34 = 0;
        uVar19 = 0;
        do {
          iVar18 = iVar20 + iVar10;
          uStack_b0 = 0;
          uStack_ac = 0;
          local_a8 = 0;
          local_b8 = 0x3f800000;
          local_a4 = 0x3f800000;
          local_cc = 0x3f800000;
          uStack_e0 = 0x3f800000;
          local_d4 = *(undefined4 *)(iVar18 + -0x24);
          local_c4 = *(undefined4 *)(iVar18 + -0x20);
          uStack_b4 = *(undefined4 *)(iVar18 + -0x1c);
          fVar38 = *(float *)(iVar18 + -0x34) * *(float *)(iVar18 + -0x34);
          fVar41 = *(float *)(iVar18 + -0x28) * *(float *)(iVar18 + -0x28);
          fVar40 = *(float *)(iVar18 + -0x30) * *(float *)(iVar18 + -0x30);
          local_f8 = *(float *)(iVar18 + -0x2c) * *(float *)(iVar18 + -0x2c);
          fVar39 = fVar41 - fVar38;
          fStack_120 = ((fVar41 + fVar38) - fVar40) - local_f8;
          fStack_11c = *(float *)(iVar18 + -0x34) * *(float *)(iVar18 + -0x30) -
                       *(float *)(iVar18 + -0x28) * *(float *)(iVar18 + -0x2c);
          fStack_11c = fStack_11c + fStack_11c;
          local_114 = 0;
          fStack_118 = *(float *)(iVar18 + -0x34) * *(float *)(iVar18 + -0x2c) +
                       *(float *)(iVar18 + -0x28) * *(float *)(iVar18 + -0x30);
          fStack_118 = fStack_118 + fStack_118;
          local_110 = *(float *)(iVar18 + -0x34) * *(float *)(iVar18 + -0x30) +
                      *(float *)(iVar18 + -0x28) * *(float *)(iVar18 + -0x2c);
          local_10c = (fVar39 + fVar40) - local_f8;
          local_f8 = (fVar39 - fVar40) + local_f8;
          local_110 = local_110 + local_110;
          local_104 = 0;
          local_108 = *(float *)(iVar18 + -0x30) * *(float *)(iVar18 + -0x2c) -
                      *(float *)(iVar18 + -0x28) * *(float *)(iVar18 + -0x34);
          local_108 = local_108 + local_108;
          local_100 = *(float *)(iVar18 + -0x34) * *(float *)(iVar18 + -0x2c) -
                      *(float *)(iVar18 + -0x28) * *(float *)(iVar18 + -0x30);
          local_100 = local_100 + local_100;
          local_e4 = 0x3f800000;
          local_fc = *(float *)(iVar18 + -0x30) * *(float *)(iVar18 + -0x2c) +
                     *(float *)(iVar18 + -0x28) * *(float *)(iVar18 + -0x34);
          local_fc = local_fc + local_fc;
          local_f4 = uVar8;
          local_f0 = uVar26;
          local_ec = uVar49;
          local_e8 = uVar50;
          uStack_dc = uVar8;
          uStack_d8 = uVar26;
          local_d0 = uVar50;
          uStack_c8 = uVar8;
          uStack_c0 = uVar49;
          local_bc = uVar50;
          FUN_001a6c6c(&uStack_1b0,&uStack_e0,&fStack_120);
          local_124 = 0x3f800000;
          local_160 = *(undefined4 *)(iVar18 + -0x18);
          local_14c = *(undefined4 *)(iVar18 + -0x14);
          local_138 = *(undefined4 *)(iVar18 + -0x10);
          local_15c = uVar8;
          uStack_158 = uVar26;
          uStack_154 = uVar49;
          local_150 = uVar50;
          uStack_148 = uVar8;
          uStack_144 = uVar26;
          uStack_140 = uVar49;
          local_13c = uVar50;
          uStack_134 = uVar8;
          uStack_130 = uVar26;
          uStack_12c = uVar49;
          local_128 = uVar50;
          FUN_001a6c6c(&local_2d8,&uStack_1b0,&local_160);
          if (*(uint *)(iVar20 + iVar10) < 0x80000000) {
            FUN_001a6c6c(&uStack_1b0,(int)local_60 + *(uint *)(iVar20 + iVar10) * 0x40,&local_2d8);
            puVar13 = (undefined4 *)((int)local_60 + iVar34);
            *(ulonglong *)(puVar13 + 4) = CONCAT44(fStack_19c,local_1a0);
            *(ulonglong *)(puVar13 + 6) = CONCAT44(uStack_194,local_198);
            *puVar13 = uStack_1b0;
            puVar13[1] = uStack_1ac;
            puVar13[2] = uStack_1a8;
            puVar13[3] = fStack_1a4;
            *(ulonglong *)(puVar13 + 8) = CONCAT44(fStack_18c,local_190);
            *(ulonglong *)(puVar13 + 10) = CONCAT44(local_184,local_188);
            *(ulonglong *)(puVar13 + 0xc) = CONCAT44(fStack_17c,uStack_180);
            *(ulonglong *)(puVar13 + 0xe) = CONCAT44(local_174,fStack_178);
          }
          else {
            pfVar14 = (float *)((int)local_60 + iVar34);
            *(ulonglong *)(pfVar14 + 4) = CONCAT44(fStack_2c4,local_2c8);
            *(ulonglong *)(pfVar14 + 6) = CONCAT44(uStack_2bc,local_2c0);
            *pfVar14 = local_2d8;
            pfVar14[1] = local_2d4;
            pfVar14[2] = local_2d0;
            pfVar14[3] = local_2cc;
            *(ulonglong *)(pfVar14 + 8) = CONCAT44(uStack_2b4,local_2b8);
            *(ulonglong *)(pfVar14 + 10) = CONCAT44(uStack_2ac,local_2b0);
            *(ulonglong *)(pfVar14 + 0xc) = CONCAT44(local_2a4,uStack_2a8);
            *(ulonglong *)(pfVar14 + 0xe) = CONCAT44(local_29c,local_2a0);
          }
          iVar10 = iVar10 + 0xf0;
          iVar34 = iVar34 + 0x40;
          uVar19 = uVar19 + 1;
          iVar20 = *(int *)(*(int *)(iVar28 + 0x28) + 0x84);
        } while (uVar19 < (uint)((*(int *)(*(int *)(iVar28 + 0x28) + 0x88) - iVar20 >> 4) *
                                -0x11111111));
      }
      iVar10 = FUN_004c6c28(iVar9);
      iVar20 = *(int *)(*(int *)(iVar28 + 0x28) + 0xa8);
      iVar34 = *(int *)(iVar20 + 0x10);
      if (*(int *)(iVar20 + 0x14) != iVar34) {
        iVar18 = 0;
        uVar19 = 0;
        do {
          FUN_001a6c6c(&local_2d8,(int)local_60 + *(int *)(iVar34 + uVar19 * 4) * 0x40,
                       *(int *)(iVar20 + 0x1c) + iVar18);
          iVar20 = iVar10 + iVar18;
          uVar19 = uVar19 + 1;
          *(undefined4 *)(iVar20 + 0x2c) = local_2a0;
          *(float *)(iVar20 + 0x30) = local_2cc;
          *(undefined4 *)(iVar20 + 0x34) = uStack_2bc;
          *(undefined4 *)(iVar20 + 0x38) = uStack_2ac;
          *(float *)(iVar20 + 0x3c) = local_29c;
          *(undefined4 *)(iVar20 + 8) = local_2b8;
          *(undefined4 *)(iVar20 + 0xc) = uStack_2a8;
          *(float *)(iVar20 + 0x10) = local_2d4;
          *(float *)(iVar20 + 0x14) = fStack_2c4;
          *(undefined4 *)(iVar20 + 0x18) = uStack_2b4;
          *(undefined4 *)(iVar20 + 0x1c) = local_2a4;
          *(undefined4 *)(iVar20 + 0x24) = local_2c0;
          *(float *)(iVar20 + 0x28) = local_2b0;
          *(float *)(iVar20 + 4) = local_2c8;
          *(float *)(iVar20 + 0x20) = local_2d0;
          *(float *)(iVar10 + iVar18) = local_2d8;
          iVar18 = iVar18 + 0x40;
          iVar20 = *(int *)(*(int *)(iVar28 + 0x28) + 0xa8);
          iVar34 = *(int *)(iVar20 + 0x10);
        } while (uVar19 < (uint)(*(int *)(iVar20 + 0x14) - iVar34 >> 2));
      }
      FUN_004c6cbc(iVar9);
      *(undefined1 *)(iVar28 + 0x3e0) = 0;
      if (local_60 != 0.0) {
        fStack_5c = local_60;
        __wrap__ZdlPv();
      }
      goto LAB_00202838;
    }
    uVar7 = 1;
  }
  *(undefined1 *)(iVar28 + 0x3e0) = uVar7;
LAB_00202838:
  uVar6 = DAT_00688c30._4_4_;
  uVar5 = (undefined4)DAT_00688c30;
  uVar50 = DAT_00688c28._4_4_;
  uVar49 = (undefined4)DAT_00688c28;
  uVar4 = DAT_00688980;
  uVar3 = DAT_00688970;
  puVar13 = (undefined4 *)(iVar28 + 0x18);
  pvVar35 = (void *)*puVar13;
  *(undefined4 *)(iVar28 + 0x60) = 0x3fc00000;
  *(undefined4 *)(iVar28 + 100) = 0x3f533334;
  *(undefined4 *)(iVar28 + 0x68) = 0;
  uVar26 = DAT_00688988;
  uVar8 = DAT_00688978;
  *(undefined4 *)(iVar28 + 0x30) = 0x3f800000;
  *(undefined4 *)(iVar28 + 0x34) = 0;
  *(undefined4 *)(iVar28 + 0x50) = uVar49;
  *(undefined4 *)(iVar28 + 0x54) = uVar50;
  *(undefined4 *)(iVar28 + 0x58) = uVar5;
  *(undefined4 *)(iVar28 + 0x5c) = uVar6;
  *(undefined4 *)(iVar28 + 0x40) = uVar8;
  *(undefined4 *)(iVar28 + 0x4c) = uVar26;
  *(undefined8 *)(iVar28 + 0x38) = uVar3;
  *(undefined8 *)(iVar28 + 0x44) = uVar4;
  *(undefined4 *)(iVar28 + 0x2c) = 0;
  iVar10 = *(int *)(*(int *)(iVar28 + 0x28) + 0x7c) - *(int *)(*(int *)(iVar28 + 0x28) + 0x78) >> 3;
  if ((uint)((*(int *)(iVar28 + 0x20) - (int)pvVar35 >> 2) * 0x286bca1b) <
      (uint)(iVar10 * 0x38e38e39)) {
    if (0x35e50d7 < (uint)(iVar10 * 0x38e38e39)) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar20 = *(int *)(iVar28 + 0x1c);
    pvVar15 = (void *)__wrap__Znwj(iVar10 * -0x1c71c714);
    sVar25 = iVar20 - (int)pvVar35;
    if (0 < (int)sVar25) {
      memcpy(pvVar15,pvVar35,sVar25);
      pvVar35 = (void *)*puVar13;
    }
    *(void **)(iVar28 + 0x18) = pvVar15;
    *(size_t *)(iVar28 + 0x1c) = (int)pvVar15 + sVar25;
    *(void **)(iVar28 + 0x20) = (void *)(iVar10 * -0x1c71c714 + (int)pvVar15);
    if (pvVar35 != (void *)0x0) {
      __wrap__ZdlPv(pvVar35);
    }
  }
  fVar38 = 0.0;
  fVar39 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar40 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar41 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_170 = 0x3f800000;
  uStack_180 = 0;
  uStack_194 = 0;
  uStack_1a8 = 0;
  pbVar30 = *(byte **)(*(int *)(iVar28 + 0x28) + 0x78);
  pbVar16 = *(byte **)(*(int *)(iVar28 + 0x28) + 0x7c);
  local_184 = 0x3f800000;
  local_198 = 0x3f800000;
  iStack_16c = 0;
  uStack_168 = 0;
  uStack_1b0 = 0;
  uStack_1ac = 0x3f800000;
  fStack_1a4 = fVar39;
  local_1a0 = fVar40;
  fStack_19c = fVar41;
  local_190 = fVar39;
  fStack_18c = fVar40;
  local_188 = fVar41;
  fStack_17c = fVar39;
  fStack_178 = fVar40;
  local_174 = fVar41;
  if (pbVar30 != pbVar16) {
    do {
      piVar21 = *(int **)(pbVar30 + 0xc);
      if (piVar21 == *(int **)(pbVar30 + 0x10)) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/TrackedController.cpp",
                     "%s:%d: Invariant failure (%s).Model has no surface. Check caller.",
                     "arvr/apps/SystemShell/VrShell/Src/Input/TrackedController.cpp",0x19a,
                     "!model.surfaces.empty()");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pfVar14 = (float *)(piVar21 + 0x14f);
      if ((piVar21[0x14f] == 0) &&
         (iVar10 = *(int *)(iVar28 + 0x28), *(int *)(iVar10 + 0x4c) != *(int *)(iVar10 + 0x48))) {
        local_2d8 = fVar38;
        local_2d4 = fVar39;
        local_2d0 = fVar40;
        local_2cc = fVar41;
        if (-1 < *piVar21) {
          iVar20 = *(int *)(*piVar21 * 0x9c + *(int *)(iVar10 + 0x6c) + 0xc);
          iVar10 = 0;
          if (iVar20 != 0) {
            iVar10 = *(int *)(iVar20 + 0xc);
          }
          if (iVar20 != 0 && iVar10 != 0) {
            local_2d8 = *(float *)(iVar10 + 0x14);
            local_2d4 = *(float *)(iVar10 + 0x18);
            local_2d0 = *(float *)(iVar10 + 0x1c);
            local_2cc = *(float *)(iVar10 + 0x20);
          }
        }
        *pfVar14 = local_2d8;
        piVar21[0x150] = (int)local_2d4;
        piVar21[0x151] = (int)local_2d0;
        piVar21[0x152] = (int)local_2cc;
        if (*pfVar14 == 0.0) {
          iVar18 = *(int *)(*(int *)(iVar28 + 0x28) + 0x48);
          iVar10 = *(int *)(iVar18 + 0x18);
          iVar20 = *(int *)(iVar18 + 0x1c);
          iVar34 = *(int *)(iVar18 + 0x20);
          *pfVar14 = *(float *)(iVar18 + 0x14);
          piVar21[0x150] = iVar10;
          piVar21[0x151] = iVar20;
          piVar21[0x152] = iVar34;
        }
      }
      if ((*pbVar30 & 1) == 0) {
        uVar19 = (uint)(*pbVar30 >> 1);
        pbVar31 = pbVar30 + 1;
      }
      else {
        uVar19 = *(uint *)(pbVar30 + 4);
        pbVar31 = *(byte **)(pbVar30 + 8);
      }
      if (0xf < (int)uVar19) {
        pbVar36 = pbVar31 + uVar19;
        pbVar17 = pbVar31;
        do {
          pbVar17 = memchr(pbVar17,0x62,uVar19 - 0xf);
          if (pbVar17 == (byte *)0x0) break;
          iVar10 = memcmp(pbVar17,"batteryIndicator",0x10);
          if (iVar10 == 0) {
            iVar10 = 0;
            if (pbVar17 != pbVar36) {
              iVar10 = (int)pbVar17 - (int)pbVar31;
            }
            if (pbVar17 != pbVar36 && iVar10 != -1) {
              FUN_00201a44(&local_2d8);
              memcpy(piVar21 + 0x15,&local_2d8,0x124);
              piVar21[0x6d] = (int)pfVar14;
              piVar21[0x5f] = 0x302;
              piVar21[0x60] = 0x303;
              piVar21[0x61] = 1;
              piVar21[0x62] = 1;
              piVar21[0x91] = iVar28 + 0x428;
              piVar21[0x88] = iVar28 + 0x418;
              piVar21[0x7f] = iVar9;
              piVar21[0x76] = iVar28 + 0x410;
              piVar21[0x73] = 0x2703;
              piVar21[0x67] = 2;
              iStack_16c = *(int *)(pbVar30 + 0xc);
              *(undefined1 *)(iVar28 + 0x438) = 1;
              iStack_16c = iStack_16c + 4;
              goto joined_r0x00202b24;
            }
            break;
          }
          pbVar17 = pbVar17 + 1;
          uVar19 = (int)pbVar36 - (int)pbVar17;
        } while (0xf < (int)uVar19);
      }
      FUN_00201984(&local_2d8);
      memcpy(piVar21 + 0x15,&local_2d8,0x124);
      piVar21[0x91] = iVar9;
      piVar21[0x88] = iVar28 + 0x44;
      piVar21[0x7f] = iVar28 + 0x38;
      piVar21[0x76] = iVar28 + 0x2c;
      piVar21[0x73] = 0x2703;
      piVar21[0x6d] = (int)pfVar14;
      uStack_298 = 0x3f800000;
      uStack_2ac = 0x3f800000;
      local_2c0 = 0x3f800000;
      local_290 = 0;
      local_2d8 = 0.0;
      local_2d4 = 1.0;
      iStack_294 = *(int *)(pbVar30 + 0xc) + 4;
      local_2d0 = fVar38;
      local_2cc = fVar39;
      FUN_00202c34(puVar13,&local_2d8);
joined_r0x00202b24:
      pbVar30 = pbVar30 + 0x48;
    } while (pbVar30 != pbVar16);
    if (iStack_16c != 0) {
      FUN_00202c34(puVar13,&uStack_1b0);
    }
  }
  FUN_003ed328(local_a0);
  if ((int)__stack_chk_guard == iStack_4c) {
                    /* WARNING: Could not recover jumptable at 0x00202b4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00205bd0  FUN_00205bd0  size=344

undefined4 *
FUN_00205bd0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            uint param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_00208804(param_1,param_4,1,&DAT_000d6a7c,param_5 ^ 1);
  *param_1 = &PTR_FUN_00205e28_1_00580114;
  uVar1 = FUN_002088da(param_1);
  FUN_00206d00(param_1 + 6,uVar1,param_2,param_6);
  FUN_00208930(param_1 + 0x36);
  uVar1 = 0;
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x53] = 0;
  param_1[0x54] = uVar2;
  param_1[0x55] = uVar3;
  param_1[0x56] = uVar4;
  param_1[0x59] = 0;
  param_1[0x5a] = uVar2;
  param_1[0x5b] = uVar3;
  param_1[0x5c] = uVar4;
  param_1[0x5d] = 0;
  param_1[0x5e] = uVar2;
  param_1[0x5f] = uVar3;
  param_1[0x60] = uVar4;
  param_1[0x61] = 0;
  param_1[0x62] = uVar2;
  param_1[99] = uVar3;
  param_1[100] = uVar4;
  param_1[0x51] = 0;
  param_1[0x52] = 0x3f800000;
  *(undefined4 *)((int)param_1 + 0x193) = 0;
  *(undefined4 *)((int)param_1 + 0x197) = uVar2;
  *(undefined4 *)((int)param_1 + 0x19b) = uVar3;
  *(undefined4 *)((int)param_1 + 0x19f) = uVar4;
  param_1[0x57] = 0;
  param_1[0x58] = 0x3f800000;
  param_1[0x36] = &PTR_LAB_001a2ab0_1_0057defc;
  FUN_00205d98(param_1 + 0x69,param_3);
  param_1[0xa4] = 3;
  param_1[0xa0] = 3;
  param_1[0x76] = 0x3f800000;
  param_1[0x77] = uVar1;
  param_1[0x78] = uVar2;
  param_1[0x79] = uVar3;
  param_1[0x7a] = uVar4;
  param_1[0x72] = uVar1;
  param_1[0x73] = uVar2;
  param_1[0x74] = uVar3;
  param_1[0x75] = uVar4;
  param_1[0x6d] = uVar1;
  param_1[0x6e] = uVar2;
  param_1[0x6f] = uVar3;
  param_1[0x70] = uVar4;
  param_1[0x87] = uVar1;
  param_1[0x88] = uVar2;
  param_1[0x89] = uVar3;
  param_1[0x8a] = uVar4;
  param_1[0x82] = uVar1;
  param_1[0x83] = uVar2;
  param_1[0x84] = uVar3;
  param_1[0x85] = uVar4;
  param_1[0x7d] = uVar1;
  param_1[0x7e] = uVar2;
  param_1[0x7f] = uVar3;
  param_1[0x80] = uVar4;
  param_1[0x97] = uVar1;
  param_1[0x98] = uVar2;
  param_1[0x99] = uVar3;
  param_1[0x9a] = uVar4;
  param_1[0x92] = uVar1;
  param_1[0x93] = uVar2;
  param_1[0x94] = uVar3;
  param_1[0x95] = uVar4;
  param_1[0x8d] = uVar1;
  param_1[0x8e] = uVar2;
  param_1[0x8f] = uVar3;
  param_1[0x90] = uVar4;
  param_1[0x71] = 0x3f800000;
  param_1[0x8b] = 0x3f800000;
  param_1[0x6c] = 0x3f800000;
  param_1[0x86] = 0x3f800000;
  param_1[0x81] = 0x3f800000;
  param_1[0x9b] = 0x3f800000;
  param_1[0x7b] = 0x3f800000;
  param_1[0x7c] = 0x3f800000;
  param_1[0x96] = 0x3f800000;
  param_1[0x91] = 0x3f800000;
  param_1[0xa8] = 0;
  *(undefined2 *)(param_1 + 0xa7) = 0;
  param_1[0xa6] = 0x3f800000;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0x8c] = 0x3f800000;
  param_1[3] = 1;
  FUN_001d1f20(param_1[1]);
  FUN_00368680(param_1[2]);
  FUN_00207530(param_1 + 6);
  return param_1;
}


// ==== 00208530  FUN_00208530  size=62

void FUN_00208530(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = *(char *)(param_5 + 0x40);
  uVar2 = __wrap__Znwj(0x2a8);
  FUN_00205bd0(uVar2,param_3,param_4,*(undefined4 *)(param_5 + 0x3c),cVar1 == '\0',param_6);
  *param_1 = uVar2;
  return;
}


// ==== 0020860c  FUN_0020860c  size=20

void FUN_0020860c(int param_1)

{
  FUN_001d1f20(*(undefined4 *)(param_1 + 4));
  FUN_00368680(*(undefined4 *)(param_1 + 8));
  return;
}


// ==== 001b992c  FUN_001b992c  size=136

void FUN_001b992c(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1[0x3f];
  *param_1 = &PTR_FUN_001b992c_1_0057e464;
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
  if (param_1[0x35] != 0) {
    param_1[0x36] = param_1[0x35];
    __wrap__ZdlPv();
  }
  if (param_1[0x32] != 0) {
    param_1[0x33] = param_1[0x32];
    __wrap__ZdlPv();
  }
  if (param_1[0x2f] != 0) {
    param_1[0x30] = param_1[0x2f];
    __wrap__ZdlPv();
  }
  if (param_1[0x2c] != 0) {
    param_1[0x2d] = param_1[0x2c];
    __wrap__ZdlPv();
  }
  FUN_00254b38(param_1);
  return;
}


// ==== 001b99b8  FUN_001b99b8  size=140

void FUN_001b99b8(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1[0x3f];
  *param_1 = &PTR_FUN_001b992c_1_0057e464;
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
  if (param_1[0x35] != 0) {
    param_1[0x36] = param_1[0x35];
    __wrap__ZdlPv();
  }
  if (param_1[0x32] != 0) {
    param_1[0x33] = param_1[0x32];
    __wrap__ZdlPv();
  }
  if (param_1[0x2f] != 0) {
    param_1[0x30] = param_1[0x2f];
    __wrap__ZdlPv();
  }
  if (param_1[0x2c] != 0) {
    param_1[0x2d] = param_1[0x2c];
    __wrap__ZdlPv();
  }
  FUN_00254b38(param_1);
  __wrap__ZdlPv();
  return;
}


// ==== 001b9a50  FUN_001b9a50  size=216

void FUN_001b9a50(undefined4 *param_1,void *param_2,void *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  size_t sVar5;
  void *__src;
  
  pvVar4 = (void *)*param_1;
  iVar2 = param_1[2];
  sVar5 = (int)param_3 - (int)param_2;
  uVar3 = (int)sVar5 >> 4;
  if (uVar3 <= (uint)(iVar2 - (int)pvVar4 >> 4)) {
    uVar1 = param_1[1] - (int)pvVar4 >> 4;
    __src = param_3;
    if (uVar1 < uVar3) {
      __src = (void *)((int)param_2 + (param_1[1] - (int)pvVar4));
    }
    sVar5 = (int)__src - (int)param_2;
    if (sVar5 != 0) {
      memmove(pvVar4,param_2,sVar5);
    }
    if (uVar1 < uVar3) {
      pvVar4 = (void *)param_1[1];
      sVar5 = (int)param_3 - (int)__src;
      if (0 < (int)sVar5) {
        memcpy(pvVar4,__src,sVar5);
        pvVar4 = (void *)((int)pvVar4 + sVar5);
      }
      param_1[1] = pvVar4;
      return;
    }
    param_1[1] = (int)pvVar4 + sVar5;
    return;
  }
  if (pvVar4 != (void *)0x0) {
    param_1[1] = pvVar4;
    __wrap__ZdlPv(pvVar4);
    iVar2 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < (int)sVar5) {
    if (uVar3 <= (uint)(iVar2 >> 3)) {
      uVar3 = iVar2 >> 3;
    }
    if (0x7fffffe < (uint)(iVar2 >> 4)) {
      uVar3 = 0xfffffff;
    }
    if (uVar3 < 0x10000000) {
      pvVar4 = (void *)__wrap__Znwj(uVar3 << 4);
      *param_1 = pvVar4;
      param_1[1] = pvVar4;
      param_1[2] = (void *)((int)pvVar4 + uVar3 * 0x10);
      if (0 < (int)sVar5) {
        memcpy(pvVar4,param_2,sVar5);
        pvVar4 = (void *)((int)pvVar4 + sVar5);
      }
      param_1[1] = pvVar4;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__vector_base_common<true>::__throw_length_error();
}


