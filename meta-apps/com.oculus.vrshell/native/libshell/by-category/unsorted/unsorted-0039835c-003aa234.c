// unsorted part 23 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0039835c  FUN_0039835c  [none]
//   003987bc  FUN_003987bc  [none]
//   00398c8c  FUN_00398c8c  [none]
//   00398c9c  _INIT_204  [symbol]
//   003994f4  FUN_003994f4  [none]
//   003996cc  FUN_003996cc  [none]
//   003997c4  FUN_003997c4  [none]
//   0039989c  FUN_0039989c  [none]
//   00399904  FUN_00399904  [none]
//   0039995c  FUN_0039995c  [none]
//   00399a54  FUN_00399a54  [none]
//   00399c10  FUN_00399c10  [none]
//   00399c72  FUN_00399c72  [none]
//   00399cd8  FUN_00399cd8  [none]
//   00399cfa  FUN_00399cfa  [none]
//   00399d10  FUN_00399d10  [none]
//   00399d3c  FUN_00399d3c  [none]
//   00399d68  FUN_00399d68  [none]
//   00399d82  FUN_00399d82  [none]
//   00399d94  FUN_00399d94  [none]
//   00399f98  FUN_00399f98  [none]
//   0039a624  FUN_0039a624  [none]
//   0039a68c  FUN_0039a68c  [none]
//   0039a6a0  FUN_0039a6a0  [none]
//   0039a714  FUN_0039a714  [none]
//   0039a748  FUN_0039a748  [none]
//   0039a790  FUN_0039a790  [none]
//   0039a7aa  FUN_0039a7aa  [none]
//   0039a936  FUN_0039a936  [none]
//   0039a986  FUN_0039a986  [none]
//   0039adc8  FUN_0039adc8  [none]
//   0039aebc  FUN_0039aebc  [none]
//   0039b000  FUN_0039b000  [none]
//   0039b048  FUN_0039b048  [none]
//   0039b1c8  FUN_0039b1c8  [none]
//   0039b348  FUN_0039b348  [none]
//   0039b354  FUN_0039b354  [none]
//   0039b524  FUN_0039b524  [none]
//   0039b59c  FUN_0039b59c  [none]
//   0039bab8  FUN_0039bab8  [none]
//   0039bbe4  FUN_0039bbe4  [none]
//   0039bbf2  FUN_0039bbf2  [none]
//   0039bbfe  FUN_0039bbfe  [none]
//   0039bc0e  FUN_0039bc0e  [none]
//   0039bc1c  FUN_0039bc1c  [none]
//   0039bc40  FUN_0039bc40  [none]
//   0039beb0  FUN_0039beb0  [none]
//   0039c1c0  FUN_0039c1c0  [none]
//   0039c306  FUN_0039c306  [none]
//   0039c37c  FUN_0039c37c  [none]
//   0039c51c  FUN_0039c51c  [none]
//   0039c798  FUN_0039c798  [none]
//   0039ca10  FUN_0039ca10  [none]
//   003a6b48  FUN_003a6b48  [none]
//   003a6b64  FUN_003a6b64  [none]
//   003a6b80  FUN_003a6b80  [none]
//   003a6d20  FUN_003a6d20  [none]
//   003a6d2c  FUN_003a6d2c  [none]
//   003a6d38  FUN_003a6d38  [none]
//   003a70b0  FUN_003a70b0  [none]
//   003a718c  FUN_003a718c  [none]
//   003a7680  FUN_003a7680  [none]
//   003a7c80  FUN_003a7c80  [none]
//   003a827c  FUN_003a827c  [none]
//   003a84d0  FUN_003a84d0  [none]
//   003a86a4  FUN_003a86a4  [none]
//   003a89c8  FUN_003a89c8  [none]
//   003a92a0  FUN_003a92a0  [none]
//   003a9384  FUN_003a9384  [none]
//   003a94d0  FUN_003a94d0  [none]
//   003a95ac  FUN_003a95ac  [none]
//   003a966c  FUN_003a966c  [none]
//   003a96c0  FUN_003a96c0  [none]
//   003a977c  FUN_003a977c  [none]
//   003a97cc  FUN_003a97cc  [none]
//   003a9900  _INIT_205  [symbol]
//   003a9af0  _INIT_206  [symbol]
//   003a9c80  _INIT_207  [symbol]
//   003a9d30  FUN_003a9d30  [none]
//   003a9e68  FUN_003a9e68  [none]
//   003aa234  FUN_003aa234  [none]

// ==== 0039835c  FUN_0039835c  size=958

void FUN_0039835c(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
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
  iVar1 = FUN_003e968c();
  if (iVar1 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cfbd4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cfbd4), iVar2 != 0))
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
    DAT_006cfbd0 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006cfbd4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cfbdc & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cfbdc), iVar2 != 0))
  {
    DAT_006cfbd8 = *(int *)(iVar1 + 0xc) == *(int *)((int)DAT_006cfbd0 + 0xc);
    __wrap___cxa_guard_release(&DAT_006cfbdc);
  }
  if ((param_3 < 2) && (DAT_006cfbd8 != '\0')) goto LAB_00398638;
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
LAB_0039849e:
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
        goto LAB_003984cc;
      }
      iVar1 = FUN_0047e1a8();
      if ((iVar1 != 0) || (iVar1 = FUN_0047de50(param_5,param_6), iVar1 != 0)) goto LAB_0039849e;
    }
    iVar1 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_003984cc:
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
  iVar2 = FUN_002c2338(param_1,param_2,param_3,DAT_006cfbd8,iVar1,param_9,&local_2070);
  if (iVar2 != 0) {
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006cfbd8 == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar2 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040,&local_2034);
      if (iVar2 != 0) {
        FUN_003987bc(param_1,param_3,iVar1,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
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
LAB_00398638:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 003987bc  FUN_003987bc  size=1118

undefined4
FUN_003987bc(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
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
      goto LAB_00398a6e;
    }
    iVar7 = FUN_001a3f2c(&local_60,local_34,&local_68,4,1,(char)local_5c == '\0');
    if (iVar7 != 0) {
      local_34 = local_34 + 4;
      piVar8 = (int *)FUN_003e968c();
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
          if (param_3 == 0) goto joined_r0x003989f6;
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
LAB_003989c8:
                    piVar8 = local_58;
                    piVar2 = piStack_54;
                    piVar3 = local_48;
                    if (param_3 == 3) {
                      iVar7 = FUN_001a3f2c(&local_60,local_34,&local_a8,8,1,(char)local_5c == '\0');
                      if (iVar7 == 0) goto LAB_00398a6c;
                      local_34 = local_34 + 8;
                      piVar8 = local_58;
                      piVar2 = piStack_54;
                      piVar3 = local_48;
                    }
joined_r0x003989f6:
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
                    goto LAB_00398a6e;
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
                        goto LAB_003989c8;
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
          goto LAB_00398a6e;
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
          goto LAB_00398a6e;
        }
      }
    }
  }
LAB_00398a6c:
  uVar9 = 5;
  local_e8 = CONCAT44(local_e8._4_4_,(undefined4)local_e8);
  local_e0 = CONCAT44(local_e0._4_4_,(undefined4)local_e0);
  local_c0 = CONCAT44(local_c0._4_4_,(undefined4)local_c0);
LAB_00398a6e:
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


// ==== 00398c8c  FUN_00398c8c  size=12

void FUN_00398c8c(undefined4 param_1)

{
  FUN_00395572(param_1,0x1edb,&DAT_006cfbe0);
  return;
}


// ==== 00398c9c  _INIT_204  size=1332

/* WARNING: Removing unreachable block (ram,0x003991e6) */

void _INIT_204(void)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  byte local_12c [8];
  undefined4 local_124;
  undefined4 local_120;
  undefined *puStack_11c;
  byte local_118 [8];
  undefined4 local_110;
  undefined4 local_10c;
  undefined *puStack_108;
  byte local_104 [8];
  undefined4 local_fc;
  undefined4 local_f8;
  char *pcStack_f4;
  byte local_f0 [8];
  undefined4 local_e8;
  undefined4 local_e4;
  char *pcStack_e0;
  byte local_dc [8];
  undefined4 local_d4;
  undefined4 local_d0;
  char *pcStack_cc;
  byte local_c8 [8];
  undefined4 local_c0;
  undefined4 local_bc;
  char *pcStack_b8;
  byte local_b4 [8];
  undefined4 local_ac;
  undefined4 local_a8;
  char *pcStack_a4;
  byte local_a0 [8];
  undefined4 local_98;
  undefined4 local_94;
  undefined *puStack_90;
  byte local_8c [8];
  undefined4 local_84;
  undefined4 local_80;
  undefined *puStack_7c;
  byte local_78 [8];
  undefined4 local_70;
  undefined4 local_6c;
  undefined *puStack_68;
  byte local_64 [8];
  undefined4 local_5c;
  undefined4 local_58;
  undefined *puStack_54;
  byte local_50 [8];
  undefined4 local_48;
  undefined4 local_44;
  undefined *puStack_40;
  byte local_3c [8];
  undefined4 local_34;
  undefined4 local_30;
  undefined *puStack_2c;
  byte local_28 [8];
  undefined4 local_20;
  undefined4 local_1c;
  undefined *puStack_18;
  
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_12c);
  local_120 = 1;
  puStack_11c = &DAT_000f3f2c;
  pcVar1 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(pcVar1,"/GetSupportedCommands",0x16);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_118);
  local_10c = 2;
  puStack_108 = &DAT_000f3f2d;
  pcVar2 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(pcVar2,"/androidUI/queryLayer",0x16);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_104);
  local_f8 = 3;
  pcStack_f4 = "{\"panelId\": 1, \"layerName\": \"#main\"}";
  pcVar3 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(pcVar3,"/androidUI/queryView",0x15);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_f0);
  local_e4 = 4;
  pcStack_e0 = 
  "{\"panelId\": 1, \"layerName\": \"#main\", \"viewId\": \"my_view_id\", \"idType\": \"id\", \"recurse\": false}"
  ;
  pcVar4 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(pcVar4,"/androidUI/activateView",0x18);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_dc);
  local_d0 = 5;
  pcStack_cc = 
  "{\"panelId\": 1, \"layerName\": \"#main\", \"viewId\": \"my_view_id\", \"idType\": \"automationId\"}"
  ;
  pcVar5 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(pcVar5,"/androidUI/command",0x13);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_c8);
  local_bc = 6;
  pcStack_b8 = "{\"panelId\": 1, \"commandName\": \"customCommand\", ...}";
  pcVar6 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(pcVar6,"/dialog/action",0xf);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_b4);
  local_a8 = 7;
  pcStack_a4 = "{\"dialogId\": \"my_dialog_id\", \"action\": \"CONFIRM\"}";
  pcVar7 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(pcVar7,"/dialog/query",0xe);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_a0);
  local_94 = 8;
  puStack_90 = &DAT_000f406f;
  pcVar8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(pcVar8,"/flowcontrol/status",0x14);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_8c);
  local_80 = 9;
  puStack_7c = &DAT_000f4070;
  pcVar9 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(pcVar9,"/shell/layerScreenShot",0x17);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_78);
  local_6c = 0xf;
  puStack_68 = &DAT_000f4071;
  pcVar10 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(pcVar10,"/shell/queryProcesses",0x16);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_64);
  local_58 = 0x11;
  puStack_54 = &DAT_000f4072;
  pcVar11 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(pcVar11,"/shell/queryVersion",0x14);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_50);
  local_44 = 0x10;
  puStack_40 = &DAT_000f4073;
  pcVar12 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(pcVar12,"/shell/sceneGraph",0x12);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_3c);
  local_30 = 0x12;
  puStack_2c = &DAT_000f4074;
  pcVar13 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(pcVar13,"/widget/query",0xe);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_28);
  local_1c = 0x14;
  puStack_18 = &DAT_000f4075;
  FUN_00396e9c(&DAT_006cfbe0,local_12c,0xe);
  if ((local_28[0] & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  if ((local_3c[0] & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if ((local_50[0] & 1) != 0) {
    __wrap__ZdlPv(local_48);
  }
  if ((local_64[0] & 1) != 0) {
    __wrap__ZdlPv(local_5c);
  }
  if ((local_78[0] & 1) != 0) {
    __wrap__ZdlPv(local_70);
  }
  if ((local_8c[0] & 1) != 0) {
    __wrap__ZdlPv(local_84);
  }
  if ((local_a0[0] & 1) != 0) {
    __wrap__ZdlPv(local_98);
  }
  if ((local_b4[0] & 1) != 0) {
    __wrap__ZdlPv(local_ac);
  }
  if ((local_c8[0] & 1) != 0) {
    __wrap__ZdlPv(local_c0);
  }
  if ((local_dc[0] & 1) != 0) {
    __wrap__ZdlPv(local_d4);
  }
  if ((local_f0[0] & 1) != 0) {
    __wrap__ZdlPv(local_e8);
  }
  if ((local_104[0] & 1) != 0) {
    __wrap__ZdlPv(local_fc);
  }
  if ((local_118[0] & 1) != 0) {
    __wrap__ZdlPv(local_110);
  }
  if ((local_12c[0] & 1) != 0) {
    __wrap__ZdlPv(local_124);
  }
  __wrap__ZdlPv(pcVar13);
  __wrap__ZdlPv(pcVar12);
  __wrap__ZdlPv(pcVar11);
  __wrap__ZdlPv(pcVar10);
  __wrap__ZdlPv(pcVar9);
  __wrap__ZdlPv(pcVar8);
  __wrap__ZdlPv(pcVar7);
  __wrap__ZdlPv(pcVar6);
  __wrap__ZdlPv(pcVar5);
  __wrap__ZdlPv(pcVar4);
  __wrap__ZdlPv(pcVar3);
  __wrap__ZdlPv(pcVar2);
  __wrap__ZdlPv(pcVar1);
  __cxa_atexit(0x192a87,&DAT_006cfbe0,&DAT_00594938);
  return;
}


// ==== 003994f4  FUN_003994f4  size=336

void FUN_003994f4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_98 [24];
  undefined1 auStack_80 [28];
  int local_64;
  int local_60;
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [28];
  
  FUN_00393708(auStack_58);
  FUN_0033a58e(&local_64,param_3);
  FUN_00502154(auStack_80,0);
  iVar1 = local_60;
  if (local_64 != local_60) {
    iVar3 = local_64;
    do {
      FUN_00502154(auStack_98,0);
      uVar2 = FUN_005051bc(auStack_98,"id");
      FUN_005021c4(auStack_40,*(undefined4 *)(iVar3 + 0x18));
      FUN_005028b4(uVar2,auStack_40);
      FUN_005027f0(auStack_40);
      uVar2 = FUN_005051bc(auStack_98,"packageName");
      FUN_00502588(auStack_40,iVar3);
      FUN_005028b4(uVar2,auStack_40);
      FUN_005027f0(auStack_40);
      uVar2 = FUN_005051bc(auStack_98,"serviceName");
      FUN_00502588(auStack_40,iVar3 + 0xc);
      FUN_005028b4(uVar2,auStack_40);
      FUN_005027f0(auStack_40);
      uVar4 = *(undefined4 *)(iVar3 + 0x34);
      uVar2 = FUN_005051bc(auStack_98,"position");
      FUN_005021c4(auStack_40,uVar4);
      FUN_005028b4(uVar2,auStack_40);
      FUN_005027f0(auStack_40);
      FUN_005051fa(auStack_80,auStack_98);
      FUN_005027f0(auStack_98);
      iVar3 = iVar3 + 0x38;
    } while (iVar1 != iVar3);
  }
  uVar2 = FUN_005051bc(auStack_58,"widgets");
  FUN_005028b4(uVar2,auStack_80);
  FUN_0039632c(param_1,param_2,auStack_58);
  FUN_005027f0(auStack_80);
  iVar3 = local_64;
  iVar1 = local_60;
  if (local_64 != 0) {
    for (; iVar1 != iVar3; iVar1 = iVar1 + -0x38) {
      if ((*(byte *)(iVar1 + -0x2c) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar1 + -0x24));
      }
      if ((*(byte *)(iVar1 + -0x38) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar1 + -0x30));
      }
    }
    local_60 = iVar3;
    __wrap__ZdlPv(local_64);
  }
  FUN_005027f0(auStack_58);
  return;
}


// ==== 003996cc  FUN_003996cc  size=150

undefined4 *
FUN_003996cc(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int local_34 [4];
  int local_24 [4];
  
  param_1[6] = 0;
  param_1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[9] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_1 = &PTR_FUN_003997c4_1_0058c68c;
  param_1[1] = 0;
  param_1[2] = param_2;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = param_6;
  (**(code **)(*param_2 + 0x24))(local_34);
  if (param_1[3] != 0) {
    FUN_00399d82(param_1[3],local_34,param_4);
  }
  (**(code **)(*(int *)param_1[2] + 0x24))(local_24);
  (**(code **)(*(int *)param_1[2] + 0x28))((int *)param_1[2],local_34);
  (**(code **)(*(int *)param_1[2] + 0x20))((int *)param_1[2],param_4);
  (**(code **)(*(int *)param_1[2] + 0x18))((int *)param_1[2],param_5);
  (**(code **)(*(int *)param_1[2] + 0x10))((int *)param_1[2],param_3);
  if ((param_1[1] == 0) || ((local_24[0] != 0) == (local_34[0] == 0))) {
    FUN_00399904(param_1);
  }
  return param_1;
}


// ==== 003997c4  FUN_003997c4  size=118

void FUN_003997c4(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int local_2c [4];
  
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00399d82(*(int *)(param_1 + 0xc),param_2,param_4);
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x24))(local_2c);
  (**(code **)(**(int **)(param_1 + 8) + 0x28))(*(int **)(param_1 + 8),param_2);
  (**(code **)(**(int **)(param_1 + 8) + 0x20))(*(int **)(param_1 + 8),param_4);
  (**(code **)(**(int **)(param_1 + 8) + 0x18))(*(int **)(param_1 + 8),param_5);
  (**(code **)(**(int **)(param_1 + 8) + 0x10))(*(int **)(param_1 + 8),param_3);
  if ((*(int *)(param_1 + 4) == 0) || ((local_2c[0] != 0) == (*param_2 == 0))) {
    FUN_00399904(param_1);
  }
  return;
}


// ==== 0039989c  FUN_0039989c  size=98

void FUN_0039989c(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1[4];
  *param_1 = &PTR_FUN_003997c4_1_0058c68c;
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
  piVar4 = (int *)param_1[2];
  param_1[2] = 0;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))();
  }
  piVar4 = (int *)param_1[1];
  param_1[1] = 0;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))();
  }
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 00399904  FUN_00399904  size=70

void FUN_00399904(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int local_20 [4];
  
  (**(code **)(**(int **)(param_1 + 8) + 0x24))(local_20);
  if (local_20[0] == 0) {
    uVar1 = __wrap__Znwj(0xd28);
    FUN_0039e160(uVar1,*(undefined4 *)(param_1 + 0x14));
  }
  else {
    uVar1 = __wrap__Znwj(0x18);
    FUN_0039ef6c(uVar1,*(undefined4 *)(param_1 + 0x14));
  }
  piVar2 = *(int **)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = uVar1;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  return;
}


// ==== 0039995c  FUN_0039995c  size=214

void FUN_0039995c(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  
  puVar4 = (undefined4 *)__wrap__Znwj(0x5c);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar4[0xc] = 0;
  puVar4[0xd] = uVar8;
  puVar4[0xe] = uVar2;
  puVar4[0xf] = uVar3;
  puVar4[0x10] = 0;
  puVar4[0x11] = uVar8;
  puVar4[0x12] = uVar2;
  puVar4[0x13] = uVar3;
  *puVar4 = 0;
  puVar4[1] = uVar8;
  puVar4[2] = uVar2;
  puVar4[3] = uVar3;
  puVar4[8] = 0;
  puVar4[9] = uVar8;
  puVar4[10] = uVar2;
  puVar4[0xb] = uVar3;
  puVar4[0x13] = 0;
  puVar4[0x14] = uVar8;
  puVar4[0x15] = uVar2;
  puVar4[0x16] = uVar3;
  *(undefined8 *)(puVar4 + 4) = 0x4334000043b40000;
  *(undefined8 *)(puVar4 + 6) = 0;
  FUN_0039a68c();
  puVar4[0xe] = 0;
  *(undefined1 *)(puVar4 + 0xd) = 0;
  FUN_0039a68c(puVar4 + 0xf);
  *(undefined1 *)(puVar4 + 0x14) = 0;
  puVar4[0x15] = 0xffffffff;
  puVar4[0x16] = 0;
  puVar5 = (undefined4 *)__wrap__Znwj(0x10);
  piVar9 = *(int **)(param_1 + 0x10);
  *(undefined4 **)(param_1 + 0xc) = puVar4;
  *(undefined4 **)(param_1 + 0x10) = puVar5;
  *puVar5 = &PTR____shared_weak_count_0058c6c8;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[3] = puVar4;
  if (piVar9 != (int *)0x0) {
    piVar6 = piVar9 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar7 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 0) {
      (**(code **)(*piVar9 + 8))(piVar9);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  uVar8 = *(undefined4 *)(param_1 + 0xc);
  (**(code **)(**(int **)(param_1 + 8) + 0x24))(auStack_20);
  (**(code **)(**(int **)(param_1 + 8) + 0x1c))(auStack_30);
  FUN_00399d82(uVar8,auStack_20,auStack_30);
  return;
}


// ==== 00399a54  FUN_00399a54  size=74

void FUN_00399a54(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0) {
    FUN_0039995c(param_1);
    iVar1 = *(int *)(param_1 + 0xc);
  }
  FUN_00399d68(iVar1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 00399c10  FUN_00399c10  size=68

undefined4
FUN_00399c10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = __wrap__Znwj(0x28);
  uVar2 = __wrap__Znwj(0xc);
  FUN_0039a6a0(uVar2,param_1,param_2,1);
  FUN_003996cc(uVar1,uVar2,param_3,param_4,param_5,param_6);
  return uVar1;
}


// ==== 00399c72  FUN_00399c72  size=98

void FUN_00399c72(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1[4];
  *param_1 = &PTR_FUN_003997c4_1_0058c68c;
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
  piVar4 = (int *)param_1[2];
  param_1[2] = 0;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))();
  }
  piVar4 = (int *)param_1[1];
  param_1[1] = 0;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))();
  }
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 00399cd8  FUN_00399cd8  size=34

bool FUN_00399cd8(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  if ((param_3 == 0 && param_4 == 0) && (*param_2 - 4U < 4)) {
    return (*param_2 - 4U & 0xf) == 2;
  }
  return true;
}


// ==== 00399cfa  FUN_00399cfa  size=22

void FUN_00399cfa(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00399d3c();
    __wrap__ZdlPv();
    return;
  }
  return;
}


// ==== 00399d10  FUN_00399d10  size=36

int FUN_00399d10(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "NSt6__ndk110shared_ptrIN21ShellVideoSDKRenderer15CropMaskTextureEE27__shared_ptr_default_deleteIS2_S2_EE"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "NSt6__ndk110shared_ptrIN21ShellVideoSDKRenderer15CropMaskTextureEE27__shared_ptr_default_deleteIS2_S2_EE"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0xc;
}


// ==== 00399d3c  FUN_00399d3c  size=40

int FUN_00399d3c(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    __wrap__ZdaPv();
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  piVar1 = (int *)(param_1 + 0x38);
  if (*piVar1 != 0) {
    glDeleteTextures(1,piVar1);
    *piVar1 = 0;
  }
  return param_1;
}


// ==== 00399d68  FUN_00399d68  size=26

void FUN_00399d68(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  *(undefined1 *)(param_1 + 0x34) = param_7;
  *(undefined4 *)(param_1 + 0x20) = param_2;
  *(undefined4 *)(param_1 + 0x24) = param_3;
  *(undefined4 *)(param_1 + 0x28) = param_4;
  *(undefined4 *)(param_1 + 0x2c) = param_5;
  *(undefined4 *)(param_1 + 0x30) = param_6;
  return;
}


// ==== 00399d82  FUN_00399d82  size=18

void FUN_00399d82(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  uVar1 = param_3[1];
  param_1[2] = *param_3;
  param_1[3] = uVar1;
  return;
}


// ==== 00399d94  FUN_00399d94  size=486

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00399d94(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    __wrap__ZdaPv();
  }
  uVar5 = param_2 * 2;
  uVar1 = uVar5 * uVar5;
  iVar2 = uVar1 * 4;
  if (uVar1 - (uVar1 & 0x3ffffffc) != 0) {
    iVar2 = -1;
  }
  puVar3 = (undefined4 *)__wrap__Znaj(iVar2);
  *(undefined4 **)(param_1 + 0x58) = puVar3;
  if (0 < param_2) {
    iVar2 = uVar5 - 1;
    fVar13 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
    if (iVar2 == 0 || (int)uVar5 < 1) {
      uVar5 = 1;
    }
    fVar11 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = ABS(fVar13);
    fVar12 = ABS(fVar11);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar9 < 1.1754944e-38) << 0x1f |
            (uint)(fVar9 == 1.1754944e-38) << 0x1e | (uint)(1.1754944e-38 <= fVar9) << 0x1d;
    if ((int)uVar1 < 0) {
      uVar6 = 0;
      do {
        uVar1 = uVar1 & 0xfffffff | (uint)(fVar12 < 1.1754944e-38) << 0x1f |
                (uint)(fVar12 == 1.1754944e-38) << 0x1e | (uint)(1.1754944e-38 <= fVar12) << 0x1d;
        if ((int)uVar1 < 0) {
          FUN_0057a3f4(puVar3,uVar5 << 2);
          puVar3 = puVar3 + uVar5;
        }
        else {
          uVar8 = 0;
          puVar7 = puVar3;
          do {
            fVar13 = (float)VectorSignedToFloat(uVar8,(byte)(uVar1 >> 0x16) & 3);
            fVar13 = (fVar13 / fVar11) * 3.1415927 + -1.5707964;
            fVar9 = ABS(fVar13);
            uVar1 = uVar1 & 0xfffffff | (uint)(fVar9 < 1.1754944e-38) << 0x1f |
                    (uint)(fVar9 == 1.1754944e-38) << 0x1e | (uint)(1.1754944e-38 <= fVar9) << 0x1d;
            if ((int)uVar1 < 0) {
              fVar13 = 0.0;
            }
            fVar13 = cosf(fVar13);
            acosf(fVar13);
            uVar8 = uVar8 + 1;
            puVar3 = puVar7 + 1;
            *puVar7 = extraout_r0;
            puVar7 = puVar3;
          } while (uVar5 != uVar8);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 != uVar5);
    }
    else {
      uVar8 = uVar5 & 0x7ffffffc;
      uVar6 = 0;
      do {
        fVar9 = (float)VectorSignedToFloat(uVar6,(byte)(uVar1 >> 0x16) & 3);
        fVar9 = (fVar9 / fVar13) * -3.1415927 + 1.5707964;
        fVar10 = ABS(fVar9);
        uVar1 = uVar1 & 0xfffffff | (uint)(fVar10 < 1.1754944e-38) << 0x1f |
                (uint)(fVar10 == 1.1754944e-38) << 0x1e | (uint)(1.1754944e-38 <= fVar10) << 0x1d;
        if ((int)uVar1 < 0) {
          fVar9 = 0.0;
        }
        fVar9 = cosf(fVar9);
        uVar1 = uVar1 & 0xfffffff | (uint)(fVar12 < 1.1754944e-38) << 0x1f |
                (uint)(fVar12 == 1.1754944e-38) << 0x1e | (uint)(1.1754944e-38 <= fVar12) << 0x1d;
        if ((int)uVar1 < 0) {
          acosf(fVar9);
          if (uVar5 < 4) {
            uVar4 = 0;
            puVar7 = puVar3;
          }
          else {
            puVar7 = puVar3 + uVar8;
            uVar4 = uVar8;
            do {
              *puVar3 = extraout_r0_01;
              puVar3[1] = extraout_r0_01;
              puVar3[2] = extraout_r0_01;
              puVar3[3] = extraout_r0_01;
              puVar3 = puVar3 + 4;
              uVar4 = uVar4 - 4;
            } while (uVar4 != 0);
            uVar4 = uVar8;
            if (uVar5 == uVar8) goto LAB_00399ea2;
          }
          iVar2 = uVar5 - uVar4;
          do {
            *puVar7 = extraout_r0_01;
            iVar2 = iVar2 + -1;
            puVar7 = puVar7 + 1;
          } while (iVar2 != 0);
        }
        else {
          uVar4 = 0;
          do {
            fVar9 = (float)VectorSignedToFloat(uVar4,(byte)(uVar1 >> 0x16) & 3);
            fVar9 = (fVar9 / fVar11) * 3.1415927 + -1.5707964;
            fVar10 = ABS(fVar9);
            uVar1 = uVar1 & 0xfffffff | (uint)(fVar10 < 1.1754944e-38) << 0x1f |
                    (uint)(fVar10 == 1.1754944e-38) << 0x1e |
                    (uint)(1.1754944e-38 <= fVar10) << 0x1d;
            if ((int)uVar1 < 0) {
              fVar9 = 0.0;
            }
            cosf(fVar9);
            acosf(extraout_r0_00 * extraout_r0_02);
            uVar4 = uVar4 + 1;
            puVar7 = puVar3 + 1;
            *puVar3 = extraout_r0_03;
            puVar3 = puVar7;
          } while (uVar5 != uVar4);
        }
LAB_00399ea2:
        uVar6 = uVar6 + 1;
        puVar3 = puVar7;
      } while (uVar6 != uVar5);
    }
  }
  *(int *)(param_1 + 0x54) = param_2;
  return;
}


// ==== 00399f98  FUN_00399f98  size=1640

void FUN_00399f98(int param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  char *pcVar14;
  float *pfVar15;
  uint uVar16;
  char *pcVar17;
  uint uVar18;
  char *pcVar19;
  char *pcVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  char *pcVar24;
  char *pcVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  uint in_fpscr;
  uint uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  float local_58;
  float local_54;
  
  iVar22 = *(int *)(param_1 + 0x20);
  if ((iVar22 == *(int *)(param_1 + 0x3c)) && (*(int *)(param_1 + 0x24) == *(int *)(param_1 + 0x40))
     ) {
    fVar30 = ABS(*(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x44));
    uVar29 = in_fpscr & 0xfffffff;
    in_fpscr = uVar29 | (uint)(fVar30 == 1e-05) << 0x1e | (uint)(1e-05 <= fVar30) << 0x1d;
    bVar3 = (byte)(in_fpscr >> 0x18);
    if ((!(bool)(bVar3 >> 5 & 1) || (bool)(bVar3 >> 6)) &&
       ((((fVar30 = ABS(*(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x48)),
          in_fpscr = uVar29 | (uint)(fVar30 == 1e-05) << 0x1e | (uint)(1e-05 <= fVar30) << 0x1d,
          bVar3 = (byte)(in_fpscr >> 0x18), !(bool)(bVar3 >> 5 & 1) || (bool)(bVar3 >> 6) &&
          (fVar30 = ABS(*(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x4c)),
          in_fpscr = uVar29 | (uint)(fVar30 == 1e-05) << 0x1e | (uint)(1e-05 <= fVar30) << 0x1d,
          bVar3 = (byte)(in_fpscr >> 0x18), !(bool)(bVar3 >> 5 & 1) || (bool)(bVar3 >> 6))) &&
         (*(char *)(param_1 + 0x50) == *(char *)(param_1 + 0x34))) &&
        (*(int *)(param_1 + 0x38) != 0)))) {
      return;
    }
  }
  if ((*(int *)(param_1 + 0x54) != iVar22) || (*(int *)(param_1 + 0x58) == 0)) {
    FUN_00399d94(param_1,iVar22);
    iVar22 = *(int *)(param_1 + 0x20);
  }
  fVar30 = *(float *)(param_1 + 0x24);
  local_54 = 0.0;
  local_58 = 3.57331e-43;
  pfVar10 = &local_58;
  pfVar15 = (float *)(param_1 + 0x24);
  if (0xff < (int)fVar30) {
    pfVar15 = pfVar10;
  }
  if ((int)fVar30 < 0) {
    pfVar15 = &local_54;
  }
  bVar3 = *(byte *)pfVar15;
  uVar29 = in_fpscr & 0xfffffff;
  local_54 = 0.0;
  local_58 = 1.0;
  pfVar15 = pfVar10;
  if (*(float *)(param_1 + 0x28) <= 1.0) {
    pfVar15 = (float *)(param_1 + 0x28);
  }
  if (*(float *)(param_1 + 0x28) < 0.0) {
    pfVar15 = &local_54;
  }
  fVar39 = *pfVar15;
  fVar30 = 1.0 - fVar39;
  local_54 = 0.0;
  local_58 = fVar30;
  pfVar15 = pfVar10;
  if (*(float *)(param_1 + 0x2c) <= fVar30) {
    pfVar15 = (float *)(param_1 + 0x2c);
  }
  if (*(float *)(param_1 + 0x2c) < 0.0) {
    pfVar15 = &local_54;
  }
  fVar36 = *pfVar15;
  local_58 = 1.0;
  local_54 = 0.0;
  if (*(float *)(param_1 + 0x30) <= 1.0) {
    pfVar10 = (float *)(param_1 + 0x30);
  }
  if (*(float *)(param_1 + 0x30) < 0.0) {
    pfVar10 = &local_54;
  }
  fVar35 = *pfVar10;
  iVar21 = iVar22 * 4;
  if (*(int *)(param_1 + 4) == 0) {
    iVar21 = iVar22 << 1;
  }
  pcVar5 = (char *)__wrap__Znaj(iVar22 * 4 * iVar21);
  uVar18 = iVar22 * 2;
  if (0 < iVar22) {
    uVar11 = uVar18;
    if ((int)uVar18 < 2) {
      uVar11 = 1;
    }
    iVar6 = iVar21 * 2 + -1;
    uVar16 = iVar21 + iVar22 * -2;
    fVar30 = fVar30 * 1.5707964;
    uVar7 = ~uVar18 + iVar21;
    iVar4 = iVar22 * -4;
    uVar12 = uVar16 & 0xfffffff0;
    pfVar10 = *(float **)(param_1 + 0x58);
    fVar31 = fVar35 - fVar36;
    fVar33 = 0.0;
    fVar32 = (float)VectorSignedToFloat(uVar18,(byte)(uVar29 >> 0x16) & 3);
    uVar23 = 0;
    fVar34 = (float)VectorSignedToFloat((uint)bVar3,(byte)(uVar29 >> 0x16) & 3);
    fVar39 = ((1.0 - fVar36) - fVar39) * 1.5707964;
    fVar36 = ABS(fVar30 - fVar39);
    pcVar17 = pcVar5;
    do {
      uVar29 = uVar29 & 0xfffffff;
      fVar37 = 0.5;
      if (1.1754944e-38 <= ABS(fVar32)) {
        fVar37 = (float)VectorSignedToFloat(uVar23,(byte)(uVar29 >> 0x16) & 3);
        fVar38 = 1.0 - fVar37 / fVar32;
        fVar37 = fVar33;
        if (1.1754944e-38 <= ABS(fVar38)) {
          fVar37 = fVar38;
        }
      }
      fVar38 = fVar33;
      uVar8 = uVar11;
      pfVar15 = pfVar10;
      if ((fVar37 < fVar31) || (fVar38 = 1.0, fVar35 <= fVar37)) {
LAB_0039a25e:
        if (fVar36 < 1.1754944e-38) goto LAB_0039a290;
LAB_0039a3a4:
        do {
          fVar37 = *pfVar10;
          uVar1 = uVar29 & 0xfffffff;
          uVar2 = uVar1 | (uint)(fVar37 < fVar30) << 0x1f | (uint)(fVar37 == fVar30) << 0x1e;
          uVar29 = uVar2 | (uint)(NAN(fVar37) || NAN(fVar30)) << 0x1c;
          bVar3 = (byte)(uVar2 >> 0x18);
          if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar29 >> 0x1c) & 1)) {
            uVar2 = uVar1 | (uint)(fVar37 < fVar39) << 0x1f | (uint)(fVar37 == fVar39) << 0x1e;
            uVar29 = uVar2 | (uint)(NAN(fVar37) || NAN(fVar39)) << 0x1c;
            bVar3 = (byte)(uVar2 >> 0x18);
            if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar29 >> 0x1c) & 1)) {
              iVar9 = 0xff;
            }
            else {
              fVar40 = (fVar37 - fVar39) / (fVar30 - fVar39) + 0.0;
              fVar37 = fVar33;
              if ((ABS(fVar40) < 1.1754944e-38) || (fVar37 = fVar40, fVar40 < 0.5)) {
                fVar37 = (fVar37 + fVar37) * (fVar37 + fVar37) * 0.5;
              }
              else {
                fVar37 = (1.0 - fVar40) + (1.0 - fVar40);
                fVar37 = fVar37 * fVar37 * -0.5 + 1.0;
              }
              fVar37 = fVar37 * 0.0 + (1.0 - fVar37) * 255.0;
              iVar9 = (uint)(0.0 < fVar37) * (int)fVar37;
              uVar29 = uVar1;
            }
          }
          else {
            iVar9 = 0;
          }
          fVar40 = (float)VectorUnsignedToFloat(iVar9,(byte)(uVar29 >> 0x16) & 3);
          fVar37 = fVar34;
          if (*(char *)(param_1 + 0x34) != '\0') {
            fVar37 = fVar38 * (fVar40 / 255.0) * fVar34;
          }
          pfVar10 = pfVar10 + 1;
          uVar8 = uVar8 - 1;
          pcVar24 = pcVar17 + 2;
          *pcVar17 = (0.0 < fVar37) * (char)(int)fVar37;
          pcVar17[1] = (0.0 < fVar38 * fVar40) * (char)(int)(fVar38 * fVar40);
          pcVar17 = pcVar24;
        } while (uVar8 != 0);
      }
      else {
        fVar38 = 0.5;
        if ((ABS(fVar35 - fVar31) < 1.1754944e-38) ||
           ((fVar38 = (fVar37 - fVar31) / (fVar35 - fVar31) + 0.0, fVar37 = fVar33,
            1.1754944e-38 <= ABS(fVar38) && (fVar37 = fVar38, 0.5 <= fVar38)))) {
          fVar37 = (1.0 - fVar38) + (1.0 - fVar38);
          fVar38 = fVar37 * fVar37 * -0.5 + 1.0;
          goto LAB_0039a25e;
        }
        fVar38 = (fVar37 + fVar37) * (fVar37 + fVar37) * 0.5;
        if (1.1754944e-38 <= fVar36) goto LAB_0039a3a4;
LAB_0039a290:
        do {
          fVar40 = *pfVar15;
          uVar1 = uVar29 & 0xfffffff;
          uVar2 = uVar1 | (uint)(fVar40 < fVar30) << 0x1f | (uint)(fVar40 == fVar30) << 0x1e;
          uVar29 = uVar2 | (uint)(NAN(fVar40) || NAN(fVar30)) << 0x1c;
          bVar3 = (byte)(uVar2 >> 0x18);
          fVar37 = fVar33;
          if (((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar29 >> 0x1c) & 1)) &&
             (uVar1 = uVar1 | (uint)(fVar40 < fVar39) << 0x1f | (uint)(fVar40 == fVar39) << 0x1e,
             uVar29 = uVar1 | (uint)(NAN(fVar40) || NAN(fVar39)) << 0x1c,
             bVar3 = (byte)(uVar1 >> 0x18), fVar37 = 255.0,
             !(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar29 >> 0x1c) & 1))) {
            fVar37 = 127.0;
          }
          fVar40 = fVar34;
          if (*(char *)(param_1 + 0x34) != '\0') {
            fVar40 = fVar38 * (fVar37 / 255.0) * fVar34;
          }
          uVar8 = uVar8 - 1;
          pcVar24 = pcVar17 + 2;
          *pcVar17 = (0.0 < fVar40) * (char)(int)fVar40;
          pcVar17[1] = (0.0 < fVar38 * fVar37) * (char)(int)(fVar38 * fVar37);
          pfVar15 = pfVar15 + 1;
          pcVar17 = pcVar24;
        } while (uVar8 != 0);
        pfVar10 = pfVar10 + uVar11;
      }
      if ((int)uVar18 < iVar21) {
        uVar8 = uVar18;
        if (0xf < uVar16) {
          pcVar17 = pcVar24 + iVar4;
          pcVar19 = pcVar24 + iVar22 * -4 + 1;
          bVar26 = !CARRY4(uVar7 * 2,(uint)pcVar17);
          bVar28 = !CARRY4(uVar7,uVar7);
          bVar27 = bVar26 && bVar28;
          if (bVar26 && bVar28) {
            bVar27 = !CARRY4((uint)pcVar19,uVar7 * 2) && !CARRY4(uVar7,uVar7);
          }
          if (bVar27) {
            pcVar25 = pcVar24 + 1;
            pcVar13 = pcVar24 + iVar21 * 2 + iVar22 * -4;
            pcVar14 = pcVar24 + iVar6 + iVar22 * -8;
            pcVar20 = pcVar24 + iVar6 + iVar22 * -4;
            bVar27 = pcVar24 < pcVar13;
            bVar26 = !bVar27 || pcVar20 <= pcVar25;
            if (!bVar27 || pcVar20 <= pcVar25) {
              bVar27 = pcVar24 < pcVar14 && pcVar17 < pcVar20;
              bVar26 = pcVar24 >= pcVar14 || pcVar17 >= pcVar20;
            }
            if ((bVar26) && (pcVar24 + iVar21 * 2 + iVar22 * -8 <= pcVar24 || pcVar20 <= pcVar19)) {
              bVar28 = pcVar17 >= pcVar13 || pcVar25 >= pcVar14;
              bVar26 = pcVar17 < pcVar13 && pcVar25 < pcVar14;
              if (bVar28) {
                bVar27 = pcVar25 < pcVar24 + iVar21 * 2 + iVar22 * -8;
                bVar26 = pcVar19 < pcVar13;
              }
              if (bVar28 && !(bool)(bVar26 & bVar27)) {
                pcVar17 = pcVar24 + uVar12 * 2;
                uVar8 = uVar12;
                do {
                  pcVar19 = pcVar24 + iVar4;
                  uVar8 = uVar8 - 0x10;
                  uVar41 = *(undefined8 *)(pcVar19 + 8);
                  uVar42 = *(undefined8 *)(pcVar19 + 0x10);
                  uVar43 = *(undefined8 *)(pcVar19 + 0x18);
                  *(undefined8 *)pcVar24 = *(undefined8 *)pcVar19;
                  *(undefined8 *)(pcVar24 + 8) = uVar41;
                  *(undefined8 *)(pcVar24 + 0x10) = uVar42;
                  *(undefined8 *)(pcVar24 + 0x18) = uVar43;
                  pcVar24 = pcVar24 + 0x20;
                } while (uVar8 != 0);
                uVar8 = uVar18 + uVar12;
                pcVar24 = pcVar17;
                if (uVar16 == uVar12) goto LAB_0039a1e2;
              }
            }
          }
        }
        iVar9 = iVar21 - uVar8;
        do {
          iVar9 = iVar9 + -1;
          *pcVar24 = pcVar24[iVar4];
          pcVar24[1] = pcVar24[iVar4 + 1];
          pcVar24 = pcVar24 + 2;
        } while (iVar9 != 0);
      }
LAB_0039a1e2:
      uVar23 = uVar23 + 1;
      pcVar17 = pcVar24;
    } while (uVar23 != uVar11);
  }
  glGenTextures(1,&local_54);
  glBindTexture(0xde1,local_54);
  glTexImage2D(0xde1,0,0x190a,iVar21,uVar18,0,0x190a,0x1401,pcVar5);
  glTexParameteri(0xde1,0x2802,0x812f);
  glTexParameteri(0xde1,0x2803,0x812f);
  glTexParameteri(0xde1,0x2800,0x2601);
  glTexParameteri(0xde1,0x2801,0x2601);
  glBindTexture(0xde1,0);
  __wrap__ZdaPv(pcVar5);
  FUN_004c6d24("BuildCropMaskTexture");
  if (*(int *)(param_1 + 0x38) != 0) {
    glDeleteTextures(1,(int *)(param_1 + 0x38));
  }
  *(undefined1 *)(param_1 + 0x50) = *(undefined1 *)(param_1 + 0x34);
  *(undefined8 *)(param_1 + 0x3c) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x44) = *(undefined8 *)(param_1 + 0x28);
  *(float *)(param_1 + 0x38) = local_54;
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x30);
  return;
}


// ==== 0039a624  FUN_0039a624  size=94

int FUN_0039a624(int *param_1)

{
  if (((*param_1 != 4) || ((float)param_1[4] != 180.0)) || (2 < (uint)param_1[1])) {
    return 0;
  }
  if ((((float)param_1[10] <= 1e-05) && ((float)param_1[0xb] <= 1e-05)) &&
     ((float)param_1[0xc] <= 1e-05)) {
    return 0;
  }
  FUN_00399f98(param_1);
  return param_1[0xe];
}


// ==== 0039a68c  FUN_0039a68c  size=18

void FUN_0039a68c(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = 0x40;
  param_1[1] = 0xff;
  param_1[4] = 0;
  return;
}


// ==== 0039a6a0  FUN_0039a6a0  size=64

undefined4 *
FUN_0039a6a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = __wrap__Znwj(0x128);
  FUN_0039adc8(uVar1,param_2,param_3,param_4);
  *param_1 = &PTR_FUN_0039a714_1_0058c6f0;
  param_1[1] = uVar1;
  uVar1 = __wrap__Znwj(0x1d4);
  FUN_0039bc40();
  param_1[2] = uVar1;
  return param_1;
}


// ==== 0039a714  FUN_0039a714  size=46

undefined4 * FUN_0039a714(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[2];
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0039a714_1_0058c6f0;
  if (iVar1 != 0) {
    FUN_0039c1c0();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[1];
  param_1[1] = 0;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 0039a748  FUN_0039a748  size=52

void FUN_0039a748(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[2];
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0039a714_1_0058c6f0;
  if (iVar1 != 0) {
    FUN_0039c1c0();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[1];
  param_1[1] = 0;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 0039a790  FUN_0039a790  size=26

void FUN_0039a790(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0039aebc(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    return;
  }
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x1cc) = 1;
  return;
}


// ==== 0039a7aa  FUN_0039a7aa  size=10

void FUN_0039a7aa(undefined4 param_1,int param_2)

{
  FUN_0039bbe4(param_1,*(undefined4 *)(param_2 + 4));
  return;
}


// ==== 0039a936  FUN_0039a936  size=50

void FUN_0039a936(int param_1,float param_2)

{
  int iVar1;
  
  if (*(float *)(*(int *)(param_1 + 4) + 0x8c) == param_2) {
    return;
  }
  *(float *)(*(int *)(param_1 + 4) + 0x8c) = param_2;
  iVar1 = FUN_0039bc1c(*(undefined4 *)(param_1 + 4));
  if (iVar1 != 0) {
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x1cc) = 1;
    return;
  }
  return;
}


// ==== 0039a986  FUN_0039a986  size=34

void FUN_0039a986(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0039b59c(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    return;
  }
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x1cc) = 1;
  return;
}


// ==== 0039adc8  FUN_0039adc8  size=240

undefined4 * FUN_0039adc8(undefined4 *param_1,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  *param_1 = param_2;
  uVar4 = (**(code **)(*param_2 + 0x1c))(param_2);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined8 *)(param_1 + 4) = 0x4334000043b40000;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0x4334000043b40000;
  *(undefined8 *)(param_1 + 10) = 0;
  param_1[0x27] = 0;
  param_1[0x28] = uVar1;
  param_1[0x29] = uVar2;
  param_1[0x2a] = uVar3;
  param_1[0x2c] = 0;
  param_1[0x2d] = uVar1;
  param_1[0x2e] = uVar2;
  param_1[0x2f] = uVar3;
  param_1[0xc] = 0;
  param_1[0xd] = uVar1;
  param_1[0xe] = uVar2;
  param_1[0xf] = uVar3;
  param_1[0x31] = 0;
  param_1[0x32] = uVar1;
  param_1[0x33] = uVar2;
  param_1[0x34] = uVar3;
  param_1[0x1e] = 0;
  param_1[0x1f] = uVar1;
  param_1[0x20] = uVar2;
  param_1[0x21] = uVar3;
  param_1[0x37] = 0;
  param_1[0x38] = uVar1;
  param_1[0x39] = uVar2;
  param_1[0x3a] = uVar3;
  param_1[0x19] = 0;
  param_1[0x1a] = uVar1;
  param_1[0x1b] = uVar2;
  param_1[0x1c] = uVar3;
  param_1[0x3c] = 0;
  param_1[0x3d] = uVar1;
  param_1[0x3e] = uVar2;
  param_1[0x3f] = uVar3;
  param_1[0x14] = 0;
  param_1[0x15] = uVar1;
  param_1[0x16] = uVar2;
  param_1[0x17] = uVar3;
  param_1[0x41] = 0;
  param_1[0x42] = uVar1;
  param_1[0x43] = uVar2;
  param_1[0x44] = uVar3;
  param_1[1] = uVar4;
  param_1[2] = 0xffffffff;
  param_1[0x24] = 0xffffffff;
  param_1[0x25] = 0xffffffff;
  param_1[3] = 0xffffffff;
  param_1[0x46] = 0;
  param_1[0x47] = uVar1;
  param_1[0x48] = uVar2;
  param_1[0x49] = uVar3;
  param_1[0x1d] = 0x3f800000;
  param_1[0x18] = 0x3f800000;
  param_1[0x35] = 0x3f800000;
  param_1[0x22] = 0x3f800000;
  param_1[0x23] = 0x3f800000;
  param_1[0x10] = 0;
  param_1[0x11] = 0x3f800000;
  param_1[0x12] = 0;
  param_1[0x13] = 0x3f800000;
  param_1[0x2b] = 0x3f800000;
  param_1[0x30] = 0x3f800000;
  param_1[0x45] = 0x3f800000;
  param_1[0x26] = 0x3f800000;
  param_1[0x40] = 0x3f800000;
  param_1[0x3b] = 0x3f800000;
  param_1[0x36] = 0x3f800000;
  FUN_0039aebc(param_1,param_3);
  (**(code **)(*(int *)*param_1 + 0x10))();
  if (param_4 != 0) {
    uVar5 = (**(code **)(*(int *)*param_1 + 0x24))();
    *(undefined8 *)(param_1 + 0x24) = uVar5;
  }
  return param_1;
}


// ==== 0039aebc  FUN_0039aebc  size=272

undefined4 FUN_0039aebc(int param_1,int *param_2)

{
  size_t __n;
  void *__dest;
  int iVar1;
  int *piVar2;
  uint uVar3;
  char *__s;
  undefined8 uVar4;
  undefined4 local_3c;
  size_t local_38;
  void *local_34;
  undefined1 auStack_30 [24];
  
  piVar2 = (int *)(param_1 + 0x118);
  if (((*(int *)(param_1 + 0x11c) == param_2[1]) && (*piVar2 == *param_2)) &&
     (*(char *)(param_1 + 0x120) == (char)param_2[2])) {
    return 0;
  }
  uVar4 = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)piVar2 = *(undefined8 *)param_2;
  *(undefined8 *)(param_1 + 0x120) = uVar4;
  switch(*piVar2) {
  case 1:
  case 5:
    *(undefined4 *)(param_1 + 0x8c) = 0x3f8147ae;
    break;
  case 2:
    *(undefined4 *)(param_1 + 0x8c) = 0x3f800000;
    break;
  case 6:
    FUN_00502154(auStack_30,0);
    __s = *(char **)(param_1 + 0x124);
    __n = strlen(__s);
    if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (__n < 0xb) {
      local_3c = CONCAT31(local_3c._1_3_,(char)(__n << 1));
      __dest = (void *)((int)&local_3c + 1);
      if (__n != 0) goto LAB_0039af68;
    }
    else {
      uVar3 = __n + 0x10 & 0xfffffff0;
      __dest = (void *)__wrap__Znwj(uVar3);
      local_3c = uVar3 | 1;
      local_38 = __n;
      local_34 = __dest;
LAB_0039af68:
      memcpy(__dest,__s,__n);
    }
    *(undefined1 *)((int)__dest + __n) = 0;
    thunk_FUN_004fdba4(&local_3c,auStack_30,0);
    if ((local_3c & 1) != 0) {
      __wrap__ZdlPv(local_34);
    }
    iVar1 = FUN_00504458(auStack_30);
    if (iVar1 == 0) {
LAB_0039afba:
      iVar1 = 7;
    }
    else {
      FUN_005051bc(auStack_30,"ApproximatedProjection");
      iVar1 = FUN_005058f8();
      if (iVar1 == 0) goto LAB_0039afba;
      FUN_005051bc(auStack_30,"ApproximatedProjection");
      FUN_00502af0();
      iVar1 = ovrVideo_ProjectionTypeFromString();
    }
    *piVar2 = iVar1;
    FUN_005027f0(auStack_30);
  }
  return 1;
}


// ==== 0039b000  FUN_0039b000  size=70

undefined4 FUN_0039b000(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined8 uVar6;
  
  iVar1 = 0;
  if (param_1[0xf] != 0) {
    iVar1 = param_1[0x10];
  }
  if (param_1[0xf] != 0 && iVar1 != 0) {
    (**(code **)(*(int *)*param_1 + 0x14))();
    uVar6 = (**(code **)(*(int *)*param_1 + 0x24))();
    uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
    uVar4 = param_1[0x25] ^ uVar2;
    bVar5 = param_1[0x24] != (uint)uVar6 || uVar4 != 0;
    uVar3 = 0;
    if (bVar5) {
      uVar4 = param_1[3] ^ uVar2;
      uVar3 = param_1[2] ^ (uint)uVar6;
    }
    if (bVar5 && (uVar3 != 0 || uVar4 != 0)) {
      *(undefined8 *)(param_1 + 2) = uVar6;
      return 1;
    }
  }
  return 0;
}


// ==== 0039b048  FUN_0039b048  size=336

void FUN_0039b048(undefined8 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  uVar6 = *(undefined8 *)(param_2 + 0x5c);
  uVar7 = *(undefined8 *)(param_2 + 100);
  uVar8 = *(undefined8 *)(param_2 + 0x54);
  puVar4 = param_1 + 2;
  uVar9 = *(undefined8 *)(param_2 + 0x7c);
  uVar10 = *(undefined8 *)(param_2 + 0x84);
  puVar5 = param_1 + 4;
  uVar11 = *(undefined8 *)(param_2 + 0x6c);
  uVar12 = *(undefined8 *)(param_2 + 0x74);
  iVar1 = *(int *)(param_2 + 0x48);
  *param_1 = *(undefined8 *)(param_2 + 0x4c);
  param_1[1] = uVar8;
  *puVar5 = uVar11;
  param_1[5] = uVar12;
  *puVar4 = uVar6;
  param_1[3] = uVar7;
  param_1[6] = uVar9;
  param_1[7] = uVar10;
  if (iVar1 == 0x10e) {
    local_58 = *param_1;
    uStack_50 = param_1[1];
    local_28 = param_1[6];
    uStack_20 = param_1[7];
    puVar2 = &DAT_000f4388;
LAB_0039b0d2:
    local_38 = *puVar5;
    uStack_30 = param_1[5];
    local_48 = *puVar4;
    uStack_40 = param_1[3];
    FUN_001a6c6c(param_1,&local_58,puVar2);
  }
  else {
    if (iVar1 == 0xb4) {
      local_58 = *param_1;
      uStack_50 = param_1[1];
      local_28 = param_1[6];
      uStack_20 = param_1[7];
      puVar2 = &DAT_000f4348;
      goto LAB_0039b0d2;
    }
    if (iVar1 == 0x5a) {
      local_58 = *param_1;
      uStack_50 = param_1[1];
      local_28 = param_1[6];
      uStack_20 = param_1[7];
      puVar2 = &DAT_000f4308;
      goto LAB_0039b0d2;
    }
  }
  switch(*(undefined4 *)(param_2 + 0x11c)) {
  case 1:
    local_58 = *param_1;
    uStack_50 = param_1[1];
    local_28 = param_1[6];
    uStack_20 = param_1[7];
    puVar3 = &DAT_000f4288;
    puVar2 = &DAT_000f42c8;
    break;
  case 2:
    local_58 = *param_1;
    uStack_50 = param_1[1];
    local_28 = param_1[6];
    uStack_20 = param_1[7];
    puVar3 = &DAT_000f42c8;
    puVar2 = &DAT_000f4288;
    break;
  case 3:
    local_58 = *param_1;
    uStack_50 = param_1[1];
    local_28 = param_1[6];
    uStack_20 = param_1[7];
    puVar3 = &DAT_000f4208;
    puVar2 = &DAT_000f4248;
    break;
  case 4:
    local_58 = *param_1;
    uStack_50 = param_1[1];
    local_28 = param_1[6];
    uStack_20 = param_1[7];
    puVar3 = &DAT_000f4248;
    puVar2 = &DAT_000f4208;
    break;
  default:
    goto switchD_0039b106_default;
  }
  local_38 = *puVar5;
  uStack_30 = param_1[5];
  local_48 = *puVar4;
  uStack_40 = param_1[3];
  if (param_3 == 0) {
    puVar2 = puVar3;
  }
  FUN_001a6c6c(param_1,&local_58,puVar2);
switchD_0039b106_default:
  return;
}


// ==== 0039b1c8  FUN_0039b1c8  size=372

void FUN_0039b1c8(float *param_1,int param_2,int param_3,int param_4)

{
  undefined *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_98;
  float fStack_94;
  float local_90;
  float local_8c;
  float local_88;
  float fStack_84;
  float local_80;
  float local_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58 [32];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  FUN_0039b048(&local_98);
  if ((param_4 != 0) && (*(int *)(param_2 + 0x118) == 0)) {
    if (*(int *)(param_2 + 0x11c) - 3U < 2) {
      puVar1 = &DAT_000f4408;
    }
    else {
      if (1 < *(int *)(param_2 + 0x11c) - 1U) goto LAB_0039b24a;
      puVar1 = &DAT_000f43c8;
    }
    local_38 = local_78;
    uStack_30 = uStack_70;
    local_28 = local_68;
    uStack_20 = uStack_60;
    FUN_001a6c6c(&local_98,local_58,puVar1);
  }
LAB_0039b24a:
  local_38 = local_78;
  uStack_30 = uStack_70;
  local_28 = local_68;
  uStack_20 = uStack_60;
  FUN_001a6c6c(&local_98,local_58,param_2 + param_3 * 0x40 + 0x98);
  fVar5 = local_98 + fStack_94 + local_90 + local_8c;
  fVar3 = local_88 + fStack_84 + local_80 + local_7c;
  local_7c = local_7c + local_80 + local_88 * 0.0 + fStack_84 * 0.0;
  local_8c = local_8c + local_90 + local_98 * 0.0 + fStack_94 * 0.0;
  fVar4 = local_7c;
  if ((int)((uint)(fVar3 < local_7c) << 0x1f) < 0) {
    fVar4 = fVar3;
  }
  fVar2 = local_8c;
  if ((int)((uint)(fVar5 < local_8c) << 0x1f) < 0) {
    fVar2 = fVar5;
  }
  *param_1 = fVar2;
  param_1[1] = fVar4;
  param_1[3] = ABS(local_7c - fVar3);
  param_1[2] = ABS(local_8c - fVar5);
  return;
}


// ==== 0039b348  FUN_0039b348  size=12

bool FUN_0039b348(int param_1)

{
  return *(int *)(param_1 + 0x118) == 0;
}


// ==== 0039b354  FUN_0039b354  size=438

void FUN_0039b354(undefined4 param_1,int param_2,int param_3)

{
  uint in_fpscr;
  
  FUN_0039b048();
  if (*(int *)(param_2 + 0x118) == 7) {
    if (*(float *)(param_2 + param_3 * 0x10 + 0x14) == 0.0) {
      VectorSignedToFloat(*(undefined4 *)(param_2 + 0x40),(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3
                         );
      VectorSignedToFloat(*(undefined4 *)(param_2 + 0x3c),(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3
                         );
    }
  }
  else if (*(int *)(param_2 + 0x118) != 4) {
    return;
  }
  FUN_001a6c6c(param_1);
  return;
}


// ==== 0039b524  FUN_0039b524  size=120

undefined4 FUN_0039b524(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x118) != 0) {
    return 0;
  }
  if (1 < *(int *)(param_1 + 0x11c) - 3U) {
    if (*(int *)(param_1 + 0x11c) - 1U < 2) {
      uVar1 = 2;
      if ((*(int *)(param_1 + 0x48) * -0x5b05b05b + 0x2d82d80U >> 2 |
          *(int *)(param_1 + 0x48) * 0x40000000) < 0x16c16c1) {
        uVar1 = 3;
      }
      return uVar1;
    }
    return 1;
  }
  uVar1 = 3;
  if ((*(int *)(param_1 + 0x48) * -0x5b05b05b + 0x2d82d80U >> 2 |
      *(int *)(param_1 + 0x48) * 0x40000000) < 0x16c16c1) {
    uVar1 = 2;
  }
  return uVar1;
}


// ==== 0039b59c  FUN_0039b59c  size=1280

undefined4 FUN_0039b59c(int param_1,float *param_2)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float *pfVar8;
  float *pfVar9;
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
  float fVar25;
  undefined8 uVar26;
  
  fVar10 = *param_2;
  if (fVar10 == *(float *)(param_1 + 0x10)) {
    bVar1 = param_2[1] != *(float *)(param_1 + 0x14);
  }
  else {
    bVar1 = true;
  }
  if ((((fVar10 < 0.0) || (360.0 < fVar10)) || (param_2[1] < 0.0)) ||
     (!(bool)(param_2[1] <= 180.0 & bVar1))) {
    return 0;
  }
  uVar26 = *(undefined8 *)(param_2 + 2);
  pfVar8 = param_2 + 4;
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)param_2;
  *(undefined8 *)(param_1 + 0x18) = uVar26;
  pfVar9 = param_2;
  if ((*pfVar8 != 0.0) && (param_2[5] != 0.0)) {
    pfVar9 = pfVar8;
  }
  uVar26 = *(undefined8 *)(pfVar9 + 2);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)pfVar9;
  *(undefined8 *)(param_1 + 0x28) = uVar26;
  uVar5 = DAT_00687180;
  uVar4 = DAT_00687178;
  uVar3 = DAT_00687170;
  uVar2 = DAT_00687168;
  uVar26 = DAT_00687150;
  fVar10 = *pfVar8;
  bVar1 = fVar10 != 0.0;
  if (bVar1) {
    fVar10 = param_2[5];
  }
  if (bVar1 && (bVar1 && fVar10 != 0.0)) {
    fVar11 = *(float *)(param_1 + 0x14);
    fVar13 = *(float *)(param_1 + 0x24);
    fVar19 = *(float *)(param_1 + 0x10);
    fVar14 = *(float *)(param_1 + 0x20);
    fVar10 = fVar11;
    if ((int)((uint)(fVar13 < fVar11) << 0x1f) < 0) {
      fVar10 = fVar13;
    }
    fVar21 = fVar19;
    if ((int)((uint)(fVar14 < fVar19) << 0x1f) < 0) {
      fVar21 = fVar14;
    }
    fVar18 = fVar14 * 0.5;
    fVar16 = fVar19 * 0.5;
    fVar21 = fVar21 + 1e-06;
    if (-1 < (int)((uint)(fVar10 + 1e-06 < 180.0) << 0x1f)) {
      *(undefined8 *)(param_1 + 0x98) = DAT_00687148;
      *(undefined8 *)(param_1 + 0xa0) = uVar26;
      *(undefined8 *)(param_1 + 200) = uVar4;
      *(undefined8 *)(param_1 + 0xd0) = uVar5;
      *(undefined8 *)(param_1 + 0xb8) = uVar2;
      *(undefined8 *)(param_1 + 0xc0) = uVar3;
      uVar26 = DAT_00687160;
      *(undefined8 *)(param_1 + 0xa8) = DAT_00687158;
      *(undefined8 *)(param_1 + 0xb0) = uVar26;
      uVar7 = DAT_00687180;
      uVar6 = DAT_00687178;
      uVar5 = DAT_00687170;
      uVar4 = DAT_00687168;
      uVar3 = DAT_00687160;
      uVar2 = DAT_00687158;
      uVar26 = DAT_00687150;
      if ((int)((uint)(fVar21 < 360.0) << 0x1f) < 0) {
        fVar11 = fVar16 - *(float *)(param_1 + 0x1c);
        fVar13 = fVar18 - *(float *)(param_1 + 0x2c);
        fVar16 = fVar16 + *(float *)(param_1 + 0x1c);
        fVar18 = fVar18 + *(float *)(param_1 + 0x2c);
        fVar10 = fVar11;
        if ((int)((uint)(fVar13 < fVar11) << 0x1f) < 0) {
          fVar10 = fVar13;
        }
        fVar21 = fVar16;
        if ((int)((uint)(fVar18 < fVar16) << 0x1f) < 0) {
          fVar21 = fVar18;
        }
        fVar17 = 1.0 - (fVar11 - fVar10) / fVar19;
        fVar15 = (fVar18 - fVar21) / fVar14;
        if ((int)((uint)(fVar18 - fVar21 < 1e-06) << 0x1f) < 0) {
          fVar15 = 0.0;
        }
        fVar18 = 1.0 - (fVar13 - fVar10) / fVar14;
        fVar14 = (fVar16 - fVar21) / fVar19;
        if ((int)((uint)(fVar16 - fVar21 < 1e-06) << 0x1f) < 0) {
          fVar14 = 0.0;
        }
        if ((int)((uint)(fVar11 - fVar10 < 1e-06) << 0x1f) < 0) {
          fVar17 = 1.0;
        }
        if ((int)((uint)(fVar13 - fVar10 < 1e-06) << 0x1f) < 0) {
          fVar18 = 1.0;
        }
        *(undefined8 *)(param_1 + 0xd8) = DAT_00687148;
        *(undefined8 *)(param_1 + 0xe0) = uVar26;
        *(float *)(param_1 + 0xa0) = fVar14;
        *(undefined8 *)(param_1 + 0xe8) = uVar2;
        *(undefined8 *)(param_1 + 0xf0) = uVar3;
        *(undefined8 *)(param_1 + 0xf8) = uVar4;
        *(undefined8 *)(param_1 + 0x100) = uVar5;
        *(undefined8 *)(param_1 + 0x108) = uVar6;
        *(undefined8 *)(param_1 + 0x110) = uVar7;
        *(float *)(param_1 + 0xe0) = fVar15;
        *(float *)(param_1 + 0x98) = fVar17 - fVar14;
        *(float *)(param_1 + 0xd8) = fVar18 - fVar15;
        return 1;
      }
      *(undefined8 *)(param_1 + 0xd8) = DAT_00687148;
      *(undefined8 *)(param_1 + 0xe0) = uVar26;
      uVar26 = DAT_00687180;
      *(undefined8 *)(param_1 + 0x108) = DAT_00687178;
      *(undefined8 *)(param_1 + 0x110) = uVar26;
      uVar3 = DAT_00687170;
      uVar2 = DAT_00687160;
      uVar26 = DAT_00687158;
      *(undefined8 *)(param_1 + 0xf8) = DAT_00687168;
      *(undefined8 *)(param_1 + 0x100) = uVar3;
      *(undefined8 *)(param_1 + 0xe8) = uVar26;
      *(undefined8 *)(param_1 + 0xf0) = uVar2;
      return 1;
    }
    fVar15 = fVar13 * 0.5 + *(float *)(param_1 + 0x28);
    fVar22 = fVar11 * 0.5 + *(float *)(param_1 + 0x18);
    fVar17 = fVar13 * 0.5 - *(float *)(param_1 + 0x28);
    fVar23 = fVar11 * 0.5 - *(float *)(param_1 + 0x18);
    fVar10 = fVar22;
    if ((int)((uint)(fVar15 < fVar22) << 0x1f) < 0) {
      fVar10 = fVar15;
    }
    fVar20 = fVar23;
    if ((int)((uint)(fVar17 < fVar23) << 0x1f) < 0) {
      fVar20 = fVar17;
    }
    fVar24 = 1.0 - (fVar22 - fVar10) / fVar11;
    fVar12 = 0.0;
    fVar11 = (fVar23 - fVar20) / fVar11;
    if ((int)((uint)(fVar23 - fVar20 < 1e-06) << 0x1f) < 0) {
      fVar11 = fVar12;
    }
    if ((int)((uint)(fVar22 - fVar10 < 1e-06) << 0x1f) < 0) {
      fVar24 = 1.0;
    }
    *(undefined8 *)(param_1 + 0x98) = DAT_00687148;
    *(undefined8 *)(param_1 + 0xa0) = uVar26;
    uVar26 = DAT_00687160;
    *(undefined8 *)(param_1 + 0xa8) = DAT_00687158;
    *(undefined8 *)(param_1 + 0xb0) = uVar26;
    *(undefined8 *)(param_1 + 200) = uVar4;
    *(undefined8 *)(param_1 + 0xd0) = uVar5;
    *(undefined8 *)(param_1 + 0xb8) = uVar2;
    *(undefined8 *)(param_1 + 0xc0) = uVar3;
    *(float *)(param_1 + 0xac) = fVar24 - fVar11;
    *(float *)(param_1 + 0xb0) = fVar11;
    if ((int)((uint)(fVar21 < 360.0) << 0x1f) < 0) {
      fVar25 = fVar16 - *(float *)(param_1 + 0x1c);
      fVar24 = fVar18 - *(float *)(param_1 + 0x2c);
      fVar23 = fVar18 + *(float *)(param_1 + 0x2c);
      fVar22 = fVar16 + *(float *)(param_1 + 0x1c);
      fVar11 = fVar25;
      if ((int)((uint)(fVar24 < fVar25) << 0x1f) < 0) {
        fVar11 = fVar24;
      }
      fVar24 = fVar22;
      if ((int)((uint)(fVar23 < fVar22) << 0x1f) < 0) {
        fVar24 = fVar23;
      }
      fVar23 = 1.0 - (fVar25 - fVar11) / fVar19;
      fVar19 = (fVar22 - fVar24) / fVar19;
      if ((int)((uint)(fVar22 - fVar24 < 1e-06) << 0x1f) < 0) {
        fVar19 = fVar12;
      }
      if ((int)((uint)(fVar25 - fVar11 < 1e-06) << 0x1f) < 0) {
        fVar23 = 1.0;
      }
      *(float *)(param_1 + 0xa0) = fVar19;
      *(float *)(param_1 + 0x98) = fVar23 - fVar19;
    }
    uVar5 = DAT_00687180;
    uVar4 = DAT_00687178;
    uVar3 = DAT_00687170;
    uVar2 = DAT_00687168;
    uVar26 = DAT_00687150;
    fVar19 = 1.0 - (fVar15 - fVar10) / fVar13;
    fVar11 = (fVar17 - fVar20) / fVar13;
    if ((int)((uint)(fVar17 - fVar20 < 1e-06) << 0x1f) < 0) {
      fVar11 = fVar12;
    }
    if ((int)((uint)(fVar15 - fVar10 < 1e-06) << 0x1f) < 0) {
      fVar19 = 1.0;
    }
    *(undefined8 *)(param_1 + 0xd8) = DAT_00687148;
    *(undefined8 *)(param_1 + 0xe0) = uVar26;
    uVar26 = DAT_00687160;
    *(undefined8 *)(param_1 + 0xe8) = DAT_00687158;
    *(undefined8 *)(param_1 + 0xf0) = uVar26;
    *(undefined8 *)(param_1 + 0x108) = uVar4;
    *(undefined8 *)(param_1 + 0x110) = uVar5;
    *(undefined8 *)(param_1 + 0xf8) = uVar2;
    *(undefined8 *)(param_1 + 0x100) = uVar3;
    *(float *)(param_1 + 0xec) = fVar19 - fVar11;
    *(float *)(param_1 + 0xf0) = fVar11;
    if ((int)((uint)(fVar21 < 360.0) << 0x1f) < 0) {
      fVar10 = fVar16 - *(float *)(param_1 + 0x1c);
      fVar11 = fVar18 - *(float *)(param_1 + 0x2c);
      fVar18 = fVar18 + *(float *)(param_1 + 0x2c);
      fVar16 = fVar16 + *(float *)(param_1 + 0x1c);
      if ((int)((uint)(fVar11 < fVar10) << 0x1f) < 0) {
        fVar10 = fVar11;
      }
      if ((int)((uint)(fVar18 < fVar16) << 0x1f) < 0) {
        fVar16 = fVar18;
      }
      fVar19 = 1.0 - (fVar11 - fVar10) / fVar14;
      fVar13 = (fVar18 - fVar16) / fVar14;
      if ((int)((uint)(fVar18 - fVar16 < 1e-06) << 0x1f) < 0) {
        fVar13 = fVar12;
      }
      if ((int)((uint)(fVar11 - fVar10 < 1e-06) << 0x1f) < 0) {
        fVar19 = 1.0;
      }
      *(float *)(param_1 + 0xe0) = fVar13;
      *(float *)(param_1 + 0xd8) = fVar19 - fVar13;
      return 1;
    }
  }
  return 1;
}


// ==== 0039bab8  FUN_0039bab8  size=268

void FUN_0039bab8(int param_1,int param_2,int param_3,float param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  *(int *)(param_1 + 0x3c) = param_2;
  *(int *)(param_1 + 0x40) = param_3;
  *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
  if (*(int *)(param_1 + 0x118) == 0) {
    if (param_3 == 0) {
      fVar6 = 1.0;
      cVar1 = *(char *)(param_1 + 0x120);
    }
    else {
      fVar5 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
      fVar6 = (float)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
      fVar6 = (fVar5 * param_4) / fVar6;
      *(float *)(param_1 + 0x44) = fVar6;
      cVar1 = *(char *)(param_1 + 0x120);
    }
    if (cVar1 != '\0') {
      if (*(int *)(param_1 + 0x11c) - 3U < 2) {
        fVar6 = fVar6 + fVar6;
      }
      else {
        if (1 < *(int *)(param_1 + 0x11c) - 1U) goto LAB_0039bb28;
        fVar6 = fVar6 * 0.5;
      }
      *(float *)(param_1 + 0x44) = fVar6;
    }
  }
LAB_0039bb28:
  uVar4 = DAT_00687160;
  uVar3 = DAT_00687158;
  uVar2 = DAT_00687150;
  fVar6 = (float)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
  fVar5 = (float)VectorSignedToFloat(param_5 + param_3 + param_7,(byte)(in_fpscr >> 0x16) & 3);
  fVar7 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = (float)VectorSignedToFloat(param_6 + param_2 + param_8,(byte)(in_fpscr >> 0x16) & 3);
  fVar9 = (float)VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
  fVar10 = (float)VectorSignedToFloat(param_6,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined8 *)(param_1 + 0x4c) = DAT_00687148;
  *(undefined8 *)(param_1 + 0x54) = uVar2;
  *(undefined8 *)(param_1 + 0x5c) = uVar3;
  *(undefined8 *)(param_1 + 100) = uVar4;
  uVar2 = DAT_00687180;
  *(undefined8 *)(param_1 + 0x7c) = DAT_00687178;
  *(undefined8 *)(param_1 + 0x84) = uVar2;
  uVar2 = DAT_00687170;
  *(undefined8 *)(param_1 + 0x6c) = DAT_00687168;
  *(undefined8 *)(param_1 + 0x74) = uVar2;
  *(float *)(param_1 + 0x4c) = fVar7 / fVar8;
  *(float *)(param_1 + 0x60) = fVar6 / fVar5;
  *(float *)(param_1 + 100) = fVar9 / fVar5;
  *(float *)(param_1 + 0x54) = fVar10 / fVar8;
  return;
}


// ==== 0039bbe4  FUN_0039bbe4  size=14

void FUN_0039bbe4(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x120);
  *param_1 = *(undefined8 *)(param_2 + 0x118);
  param_1[1] = uVar1;
  return;
}


// ==== 0039bbf2  FUN_0039bbf2  size=12

bool FUN_0039bbf2(int param_1)

{
  return *(int *)(param_1 + 0x11c) != 0;
}


// ==== 0039bbfe  FUN_0039bbfe  size=16

bool FUN_0039bbfe(int param_1)

{
  return *(int *)(param_1 + 0x118) - 1U < 2;
}


// ==== 0039bc0e  FUN_0039bc0e  size=14

bool FUN_0039bc0e(int param_1)

{
  return *(int *)(param_1 + 0x118) == 3;
}


// ==== 0039bc1c  FUN_0039bc1c  size=26

bool FUN_0039bc1c(int param_1)

{
  return *(int *)(param_1 + 0x118) == 3 || *(int *)(param_1 + 0x118) - 1U < 2;
}


// ==== 0039bc40  FUN_0039bc40  size=396

undefined4 * FUN_0039bc40(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[8] = 0x1403;
  *(undefined8 *)(param_1 + 0x15) = 4;
  *(undefined8 *)(param_1 + 0x17) = 0x140300000000;
  param_1[0x1f] = 0;
  param_1[0x20] = uVar3;
  param_1[0x21] = uVar1;
  param_1[0x22] = uVar2;
  *(undefined8 *)(param_1 + 0x25) = 4;
  *(undefined8 *)(param_1 + 0x27) = 0x140300000000;
  param_1[0x2f] = 0;
  param_1[0x30] = uVar3;
  param_1[0x31] = uVar1;
  param_1[0x32] = uVar2;
  *(undefined8 *)(param_1 + 0x35) = 4;
  *(undefined8 *)(param_1 + 0x37) = 0x140300000000;
  param_1[0x3f] = 0;
  param_1[0x40] = uVar3;
  param_1[0x41] = uVar1;
  param_1[0x42] = uVar2;
  *(undefined8 *)(param_1 + 0x45) = 4;
  *(undefined8 *)(param_1 + 0x47) = 0x140300000000;
  param_1[0x4f] = 0;
  param_1[0x50] = uVar3;
  param_1[0x51] = uVar1;
  param_1[0x52] = uVar2;
  *(undefined8 *)(param_1 + 0x55) = 4;
  *(undefined8 *)(param_1 + 0x57) = 0x140300000000;
  param_1[0x62] = 0;
  param_1[99] = uVar3;
  param_1[100] = uVar1;
  param_1[0x65] = uVar2;
  param_1[0x5f] = 0;
  param_1[0x60] = uVar3;
  param_1[0x61] = uVar1;
  param_1[0x62] = uVar2;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0x400000000;
  *(undefined8 *)(param_1 + 0x66) = 4;
  *(undefined8 *)(param_1 + 0x68) = 0x140300000000;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = uVar3;
  param_1[0x11] = uVar1;
  param_1[0x12] = uVar2;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[9] = 0x7f7fffff;
  param_1[10] = 0x7f7fffff;
  param_1[0xb] = 0x7f7fffff;
  param_1[0xc] = 0xff7fffff;
  param_1[0xd] = 0xff7fffff;
  param_1[0xe] = 0xff7fffff;
  param_1[0x19] = 0x7f7fffff;
  param_1[0x1a] = 0x7f7fffff;
  param_1[0x1b] = 0x7f7fffff;
  param_1[0x1c] = 0xff7fffff;
  param_1[0x1d] = 0xff7fffff;
  param_1[0x1e] = 0xff7fffff;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x29] = 0x7f7fffff;
  param_1[0x2a] = 0x7f7fffff;
  param_1[0x2b] = 0x7f7fffff;
  param_1[0x2c] = 0xff7fffff;
  param_1[0x2d] = 0xff7fffff;
  param_1[0x2e] = 0xff7fffff;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x39] = 0x7f7fffff;
  param_1[0x3a] = 0x7f7fffff;
  param_1[0x3b] = 0x7f7fffff;
  param_1[0x3c] = 0xff7fffff;
  param_1[0x3d] = 0xff7fffff;
  param_1[0x3e] = 0xff7fffff;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x49] = 0x7f7fffff;
  param_1[0x4a] = 0x7f7fffff;
  param_1[0x4b] = 0x7f7fffff;
  param_1[0x4c] = 0xff7fffff;
  param_1[0x4d] = 0xff7fffff;
  param_1[0x4e] = 0xff7fffff;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x59] = 0x7f7fffff;
  param_1[0x5a] = 0x7f7fffff;
  param_1[0x5b] = 0x7f7fffff;
  param_1[0x5c] = 0xff7fffff;
  param_1[0x5d] = 0xff7fffff;
  param_1[0x5e] = 0xff7fffff;
  *(undefined1 *)(param_1 + 0x73) = 1;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x6a] = 0x7f7fffff;
  param_1[0x6b] = 0x7f7fffff;
  param_1[0x6c] = 0x7f7fffff;
  param_1[0x6d] = 0xff7fffff;
  param_1[0x6e] = 0xff7fffff;
  param_1[0x6f] = 0xff7fffff;
  uVar3 = __wrap__Znwj(0x490);
  FUN_0057a3f4(uVar3,0x490);
  FUN_0039beb0(uVar3);
  param_1[0x74] = uVar3;
  return param_1;
}


// ==== 0039beb0  FUN_0039beb0  size=764

undefined8 * FUN_0039beb0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0xffffffff00000000;
  *(undefined4 *)(param_1 + 2) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  *(undefined4 *)((int)param_1 + 0xf4) = 0;
  *(undefined1 *)((int)param_1 + 0xec) = 0xc;
  *(undefined4 *)((int)param_1 + 0xe4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1d) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x1c) = 0xc;
  *(undefined4 *)(param_1 + 0x1b) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0xdc) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0xd4) = 0xc;
  *(undefined4 *)((int)param_1 + 0xcc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1a) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x19) = 0xc;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0xc4) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0xbc) = 0xc;
  *(undefined4 *)((int)param_1 + 0xb4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x17) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x16) = 0xc;
  *(undefined4 *)(param_1 + 0x15) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0xac) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0xa4) = 0xc;
  *(undefined4 *)((int)param_1 + 0x9c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x13) = 0xc;
  *(undefined4 *)(param_1 + 0x12) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x94) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x8c) = 0xc;
  *(undefined4 *)((int)param_1 + 0x84) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x11) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x10) = 0xc;
  *(undefined4 *)(param_1 + 0xf) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x7c) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x74) = 0xc;
  *(undefined4 *)((int)param_1 + 0x6c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xe) = 0xffffffff;
  *(undefined1 *)(param_1 + 0xd) = 0xc;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 100) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x5c) = 0xc;
  *(undefined4 *)((int)param_1 + 0x54) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb) = 0xffffffff;
  *(undefined1 *)(param_1 + 10) = 0xc;
  *(undefined4 *)(param_1 + 9) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x4c) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x44) = 0xc;
  *(undefined4 *)((int)param_1 + 0x3c) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined1 *)(param_1 + 7) = 0xc;
  *(undefined4 *)(param_1 + 6) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x34) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x2c) = 0xc;
  *(undefined4 *)((int)param_1 + 0x24) = 0xffffffff;
  *(undefined4 *)(param_1 + 5) = 0xffffffff;
  *(undefined1 *)(param_1 + 4) = 0xc;
  *(undefined4 *)(param_1 + 3) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x1c) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x14) = 0xc;
  FUN_0057a3e8((int)param_1 + 0xfc,0x28,0xff);
  *(undefined4 *)((int)param_1 + 0x214) = 0;
  *(undefined4 *)(param_1 + 0x43) = 0;
  *(undefined8 *)((int)param_1 + 0x124) = 0;
  *(undefined8 *)((int)param_1 + 300) = 0xffffffff00000000;
  *(undefined1 *)(param_1 + 0x42) = 0xc;
  *(undefined4 *)(param_1 + 0x41) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x20c) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x204) = 0xc;
  *(undefined4 *)((int)param_1 + 0x1fc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x3f) = 0xc;
  *(undefined4 *)(param_1 + 0x3e) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 500) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x1ec) = 0xc;
  *(undefined4 *)((int)param_1 + 0x1e4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3d) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x3c) = 0xc;
  *(undefined4 *)(param_1 + 0x3b) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x1dc) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x1d4) = 0xc;
  *(undefined4 *)((int)param_1 + 0x1cc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3a) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x39) = 0xc;
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x1c4) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x1bc) = 0xc;
  *(undefined4 *)((int)param_1 + 0x1b4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x37) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x36) = 0xc;
  *(undefined4 *)(param_1 + 0x35) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x1ac) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x1a4) = 0xc;
  *(undefined4 *)((int)param_1 + 0x19c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x33) = 0xc;
  *(undefined4 *)(param_1 + 0x32) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x194) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x18c) = 0xc;
  *(undefined4 *)((int)param_1 + 0x184) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x31) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x30) = 0xc;
  *(undefined4 *)(param_1 + 0x2f) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x17c) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x174) = 0xc;
  *(undefined4 *)((int)param_1 + 0x16c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2e) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x2d) = 0xc;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x164) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x15c) = 0xc;
  *(undefined4 *)((int)param_1 + 0x154) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2b) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x2a) = 0xc;
  *(undefined4 *)(param_1 + 0x29) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x14c) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x144) = 0xc;
  *(undefined4 *)((int)param_1 + 0x13c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x27) = 0xc;
  *(undefined4 *)((int)param_1 + 0x134) = 0xffffffff;
  FUN_0057a3e8(param_1 + 0x44,0x28,0xff);
  *(undefined4 *)(param_1 + 0x67) = 0;
  *(undefined4 *)((int)param_1 + 0x33c) = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0xffffffff00000000;
  *(undefined1 *)((int)param_1 + 0x334) = 0xc;
  *(undefined4 *)((int)param_1 + 0x32c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x66) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x65) = 0xc;
  *(undefined4 *)(param_1 + 100) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x324) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x31c) = 0xc;
  *(undefined4 *)((int)param_1 + 0x314) = 0xffffffff;
  *(undefined4 *)(param_1 + 99) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x62) = 0xc;
  *(undefined4 *)(param_1 + 0x61) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x30c) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x304) = 0xc;
  *(undefined4 *)((int)param_1 + 0x2fc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x5f) = 0xc;
  *(undefined4 *)(param_1 + 0x5e) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x2f4) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x2ec) = 0xc;
  *(undefined4 *)((int)param_1 + 0x2e4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5d) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x5c) = 0xc;
  *(undefined4 *)(param_1 + 0x5b) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x2dc) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x2d4) = 0xc;
  *(undefined4 *)((int)param_1 + 0x2cc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5a) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x59) = 0xc;
  *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x2c4) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 700) = 0xc;
  *(undefined4 *)((int)param_1 + 0x2b4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x57) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x56) = 0xc;
  *(undefined4 *)(param_1 + 0x55) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x2ac) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x2a4) = 0xc;
  *(undefined4 *)((int)param_1 + 0x29c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x53) = 0xc;
  *(undefined4 *)(param_1 + 0x52) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x294) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x28c) = 0xc;
  *(undefined4 *)((int)param_1 + 0x284) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x51) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x50) = 0xc;
  *(undefined4 *)(param_1 + 0x4f) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x27c) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x274) = 0xc;
  *(undefined4 *)((int)param_1 + 0x26c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4e) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x4d) = 0xc;
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x264) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x25c) = 0xc;
  *(undefined4 *)(param_1 + 0x4b) = 0xffffffff;
  FUN_0057a3e8((int)param_1 + 0x344,0x28,0xff);
  *(undefined4 *)((int)param_1 + 0x45c) = 0;
  *(undefined8 *)((int)param_1 + 0x36c) = 0;
  *(undefined8 *)((int)param_1 + 0x374) = 0xffffffff00000000;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined1 *)(param_1 + 0x8b) = 0xc;
  *(undefined4 *)(param_1 + 0x8a) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x454) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x44c) = 0xc;
  *(undefined4 *)((int)param_1 + 0x444) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x89) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x88) = 0xc;
  *(undefined4 *)(param_1 + 0x87) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x43c) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x434) = 0xc;
  *(undefined4 *)((int)param_1 + 0x42c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x86) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x85) = 0xc;
  *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x424) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x41c) = 0xc;
  *(undefined4 *)((int)param_1 + 0x414) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x83) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x82) = 0xc;
  *(undefined4 *)(param_1 + 0x81) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x40c) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x404) = 0xc;
  *(undefined4 *)((int)param_1 + 0x3fc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x7f) = 0xc;
  *(undefined4 *)(param_1 + 0x7e) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x3f4) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x3ec) = 0xc;
  *(undefined4 *)((int)param_1 + 0x3e4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x7d) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x7c) = 0xc;
  *(undefined4 *)(param_1 + 0x7b) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x3dc) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x3d4) = 0xc;
  *(undefined4 *)((int)param_1 + 0x3cc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x7a) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x79) = 0xc;
  *(undefined4 *)(param_1 + 0x78) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x3c4) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x3bc) = 0xc;
  *(undefined4 *)((int)param_1 + 0x3b4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x77) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x76) = 0xc;
  *(undefined4 *)(param_1 + 0x75) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x3ac) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x3a4) = 0xc;
  *(undefined4 *)((int)param_1 + 0x39c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x73) = 0xc;
  *(undefined4 *)(param_1 + 0x72) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x394) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x38c) = 0xc;
  *(undefined4 *)((int)param_1 + 900) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x71) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x70) = 0xc;
  *(undefined4 *)((int)param_1 + 0x37c) = 0xffffffff;
  FUN_0057a3e8(param_1 + 0x8d,0x28,0xff);
  return param_1;
}


// ==== 0039c1c0  FUN_0039c1c0  size=186

int FUN_0039c1c0(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  FUN_0039c306();
  iVar2 = *(int *)(param_1 + 0x1d0);
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  if (iVar2 != 0) {
    FUN_0039d90a();
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 0x1c0) != 0) {
    *(int *)(param_1 + 0x1c4) = *(int *)(param_1 + 0x1c0);
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 0x17c) != 0) {
    *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x17c);
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 0x13c) != 0) {
    *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x13c);
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 0xfc) != 0) {
    *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0xfc);
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 0xbc) != 0) {
    *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xbc);
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 0x7c) != 0) {
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x7c);
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x3c);
    __wrap__ZdlPv();
  }
  piVar4 = *(int **)(param_1 + 4);
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
      return param_1;
    }
  }
  return param_1;
}


// ==== 0039c306  FUN_0039c306  size=118

void FUN_0039c306(int param_1)

{
  if (0 < *(int *)(param_1 + 0x18)) {
    FUN_004c8250(param_1 + 8);
  }
  if (0 < *(int *)(param_1 + 0x58)) {
    FUN_004c8250(param_1 + 0x48);
  }
  if (0 < *(int *)(param_1 + 0x98)) {
    FUN_004c8250(param_1 + 0x88);
  }
  if (0 < *(int *)(param_1 + 0xd8)) {
    FUN_004c8250(param_1 + 200);
  }
  if (0 < *(int *)(param_1 + 0x118)) {
    FUN_004c8250(param_1 + 0x108);
  }
  if (0 < *(int *)(param_1 + 0x158)) {
    FUN_004c8250(param_1 + 0x148);
  }
  if (0 < *(int *)(param_1 + 0x19c)) {
    FUN_004c8250(param_1 + 0x18c);
    return;
  }
  return;
}


// ==== 0039c37c  FUN_0039c37c  size=334

void FUN_0039c37c(int *param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r6;
  undefined1 auStack_30 [4];
  int *local_2c;
  undefined1 auStack_28 [4];
  int *local_24;
  int local_20;
  int *piStack_1c;
  
  piVar2 = param_1;
  if (param_4 != 0) {
    piVar2 = *(int **)(param_4 + 4);
    unaff_r6 = param_4;
  }
  if ((param_4 == 0 || piVar2 == (int *)0x0) || (*(int *)(unaff_r6 + 0xc) < 0)) {
    *param_1 = 0;
    param_1[1] = 0;
    return;
  }
  iVar4 = *param_2;
  if (iVar4 == 0) {
LAB_0039c3de:
    FUN_0039c51c(param_2,param_3,unaff_r6);
    iVar4 = *param_2;
    *(undefined1 *)(param_2 + 0x73) = 0;
  }
  else {
    if (*(int *)(unaff_r6 + 0xc) == *(int *)(iVar4 + 0xac) &&
        *(int *)(iVar4 + 0xa8) == *(int *)(unaff_r6 + 8)) {
      iVar3 = param_2[1];
      *param_1 = iVar4;
      param_1[1] = iVar3;
      if (iVar3 == 0) {
        return;
      }
      piVar2 = (int *)(iVar3 + 4);
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      return;
    }
    if ((char)param_2[0x73] != '\0') goto LAB_0039c3de;
  }
  FUN_0039d8c0(&local_20,iVar4);
  iVar4 = *(int *)(local_20 + 8);
  if (piStack_1c != (int *)0x0) {
    piVar2 = piStack_1c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piStack_1c + 8))(piStack_1c);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (iVar4 == 1) {
    FUN_0039d8c0(auStack_28,*param_2);
    FUN_0039c798(param_2,unaff_r6,auStack_28);
    if (local_24 == (int *)0x0) goto LAB_0039c4a0;
    piVar2 = local_24 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
  }
  else {
    FUN_0039d8c0(auStack_30,*param_2);
    FUN_0039ca10(param_2,unaff_r6,param_5,auStack_30);
    if (local_2c == (int *)0x0) goto LAB_0039c4a0;
    piVar2 = local_2c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    local_24 = local_2c;
  }
  DataMemoryBarrier(0x1b);
  if (iVar4 == 0) {
    (**(code **)(*local_24 + 8))(local_24);
    std::__ndk1::__shared_weak_count::__release_weak();
  }
LAB_0039c4a0:
  iVar4 = *param_2;
  uVar5 = *(undefined4 *)(unaff_r6 + 0xc);
  *(undefined4 *)(iVar4 + 0xa8) = *(undefined4 *)(unaff_r6 + 8);
  *(undefined4 *)(iVar4 + 0xac) = uVar5;
  iVar4 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = iVar4;
  if (iVar4 != 0) {
    piVar2 = (int *)(iVar4 + 4);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  return;
}


// ==== 0039c51c  FUN_0039c51c  size=438

void FUN_0039c51c(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int local_68;
  int *local_64;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  int local_30;
  int local_2c;
  int iStack_28;
  int iStack_24;
  
  if (param_3 != 0) {
    iVar3 = FUN_0039bc1c(param_3);
    if (iVar3 == 0) {
      FUN_0039c306(param_1);
      param_1[0x62] = 0;
      if (param_1[0x67] < 1) {
        FUN_004c82b0(&local_60,1,1,0);
        *(undefined8 *)(param_1 + 0x6b) = local_40;
        *(undefined8 *)(param_1 + 0x6d) = uStack_38;
        *(undefined8 *)(param_1 + 0x67) = local_50;
        *(undefined8 *)(param_1 + 0x69) = uStack_48;
        *(undefined8 *)(param_1 + 99) = local_60;
        *(undefined8 *)(param_1 + 0x65) = uStack_58;
        param_1[0x6f] = local_30;
        if (param_1[0x70] != 0) {
          param_1[0x71] = param_1[0x70];
          __wrap__ZdlPv();
        }
        param_1[0x70] = local_2c;
        param_1[0x71] = iStack_28;
        param_1[0x72] = iStack_24;
      }
    }
    else {
      iVar3 = param_1[0x62];
      FUN_0039c306(param_1);
      param_1[0x62] = 0;
      FUN_0039cc64(param_1,param_3);
      if (((*param_1 != 0) && (0 < param_1[0x62])) && (iVar3 == param_1[0x62])) {
        return;
      }
    }
    iVar3 = __wrap__Znwj(0x28);
    FUN_0039dab8(iVar3,param_2,param_3,param_1[0x62]);
    piVar4 = (int *)__wrap__Znwj(0x10);
    piVar1 = piVar4 + 1;
    *piVar1 = 0;
    piVar4[2] = 0;
    piVar4[3] = iVar3;
    *piVar4 = (int)&DAT_0058c738;
    iVar5 = __wrap__Znwj(0xb0);
    do {
      ExclusiveAccess(piVar1);
      bVar2 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar2);
    *piVar1 = *piVar1 + 1;
    local_68 = iVar3;
    local_64 = piVar4;
    FUN_0039d75c(iVar5,param_3,&local_68);
    puVar6 = (undefined4 *)__wrap__Znwj(0x10);
    piVar8 = (int *)param_1[1];
    *param_1 = iVar5;
    param_1[1] = (int)puVar6;
    *puVar6 = &PTR____shared_weak_count_0058c760;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = iVar5;
    if (piVar8 != (int *)0x0) {
      piVar7 = piVar8 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar3 = *piVar7;
        bVar2 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar2);
      *piVar7 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar8 + 8))(piVar8);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if (local_64 != (int *)0x0) {
      piVar8 = local_64 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar3 = *piVar8;
        bVar2 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar2);
      *piVar8 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*local_64 + 8))(local_64);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar1);
      iVar3 = *piVar1;
      bVar2 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar2);
    *piVar1 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}


// ==== 0039c798  FUN_0039c798  size=632

void FUN_0039c798(int *param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_28;
  
  FUN_0039dd76(*param_3);
  glDisable(0xb44);
  glDisable(0xb71);
  glDisable(0xc11);
  glDisable(0xbe2);
  glDisable(0x8db9);
  glActiveTexture(0x84c0);
  glBindTexture(0x8d65,*(undefined4 *)(param_2 + 4));
  glTexParameterf(0x8d65,0x2801,0x46180000);
  glTexParameterf(0x8d65,0x2800,0x46180000);
  puVar1 = (undefined4 *)FUN_0039da58(param_1[0x74]);
  glUseProgram(*puVar1);
  iVar2 = *param_3;
  if (0 < *(int *)(iVar2 + 4)) {
    iVar4 = 0x28;
    iVar5 = 0;
    do {
      uVar3 = FUN_0039de3a(iVar2,iVar5);
      glBindFramebuffer(0x8d40,uVar3);
      uVar3 = FUN_0039de0e(*param_3,iVar5);
      glViewport(0,0,param_1[0x62],param_1[0x62]);
      iVar2 = FUN_0039da58(param_1[0x74]);
      glUniformMatrix4fv(*(undefined4 *)(iVar2 + 0x10c),1,1,*param_1 + iVar4);
      glFramebufferTexture2D(0x8d40,0x8ce0,0x8515,uVar3,0);
      local_28 = 0x8ce0;
      glInvalidateFramebuffer(0x8d40,1,&local_28);
      glBindVertexArray(param_1[4]);
      glDrawElements(param_1[5],param_1[7],param_1[8],0);
      glFramebufferTexture2D(0x8d40,0x8ce0,0x8516,uVar3,0);
      local_28 = 0x8ce0;
      glInvalidateFramebuffer(0x8d40,1,&local_28);
      glBindVertexArray(param_1[0x14]);
      glDrawElements(param_1[0x15],param_1[0x17],param_1[0x18],0);
      glFramebufferTexture2D(0x8d40,0x8ce0,0x8517,uVar3,0);
      local_28 = 0x8ce0;
      glInvalidateFramebuffer(0x8d40,1,&local_28);
      glBindVertexArray(param_1[0x24]);
      glDrawElements(param_1[0x25],param_1[0x27],param_1[0x28],0);
      glFramebufferTexture2D(0x8d40,0x8ce0,0x8518,uVar3,0);
      local_28 = 0x8ce0;
      glInvalidateFramebuffer(0x8d40,1,&local_28);
      glBindVertexArray(param_1[0x34]);
      glDrawElements(param_1[0x35],param_1[0x37],param_1[0x38],0);
      glFramebufferTexture2D(0x8d40,0x8ce0,0x8519,uVar3,0);
      local_28 = 0x8ce0;
      glInvalidateFramebuffer(0x8d40,1,&local_28);
      glBindVertexArray(param_1[0x44]);
      glDrawElements(param_1[0x45],param_1[0x47],param_1[0x48],0);
      glFramebufferTexture2D(0x8d40,0x8ce0,0x851a,uVar3,0);
      local_28 = 0x8ce0;
      glInvalidateFramebuffer(0x8d40,1,&local_28);
      glBindVertexArray(param_1[0x54]);
      glDrawElements(param_1[0x55],param_1[0x57],param_1[0x58],0);
      glBindFramebuffer(0x8d40,0);
      iVar2 = *param_3;
      iVar4 = iVar4 + 0x40;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(iVar2 + 4));
  }
  glBindTexture(0x8d65,0);
  glEnable(0x8db9);
  FUN_004cb914();
  FUN_0039ddc2(*param_3);
  return;
}


// ==== 0039ca10  FUN_0039ca10  size=580

void FUN_0039ca10(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  int iVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  undefined4 local_4c;
  
  FUN_0039dd76(*param_4);
  fVar7 = *(float *)(param_2 + 0x4c);
  fVar12 = (float)VectorSignedToFloat(*(undefined4 *)(param_2 + 0x3c),(byte)(in_fpscr >> 0x16) & 3);
  fVar9 = *(float *)(param_2 + 0x60);
  fVar11 = (float)VectorSignedToFloat(*(undefined4 *)(param_2 + 0x40),(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = FUN_0039b524(param_2);
  uVar2 = FUN_0039de3a(*param_4,0);
  glBindFramebuffer(0x8d40,uVar2);
  glDisable(0xb71);
  glDisable(0xc11);
  local_4c = 0x8ce0;
  glInvalidateFramebuffer(0x8d40,1,&local_4c);
  iVar10 = (int)(fVar12 / fVar7 + 0.5);
  iVar8 = (int)(fVar11 / fVar9 + 0.5);
  glViewport(0,0,iVar10,iVar8);
  glDisable(0x8db9);
  if (param_3 == 0) {
    if (iVar1 == 0) {
      puVar3 = (undefined4 *)FUN_0039d934(*(undefined4 *)(param_1 + 0x1d0));
      glUseProgram(*puVar3);
    }
    else {
      puVar3 = (undefined4 *)FUN_0039d990(*(undefined4 *)(param_1 + 0x1d0));
      uVar2 = *puVar3;
      glUseProgram(uVar2);
      iVar6 = iVar10;
      if (iVar10 < iVar8) {
        iVar6 = iVar8;
      }
      fVar11 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
      fVar7 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      fVar9 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      uVar4 = glGetUniformLocation(uVar2,"EdgeSize");
      uVar5 = glGetUniformLocation(uVar2,"ClipLR");
      uVar2 = glGetUniformLocation(uVar2,"ClipTB");
      glUniform2f(uVar4,(fVar7 * 0.0125) / fVar11,(fVar7 * 0.0125) / fVar9);
      glUniform1i(uVar5,iVar1 == 3);
      glUniform1i(uVar2,iVar1 == 2);
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_0039d9f8(*(undefined4 *)(param_1 + 0x1d0));
    glUseProgram(*puVar3);
    glActiveTexture(0x84c1);
    glBindTexture(0xde1,param_3);
  }
  glActiveTexture(0x84c0);
  glBindTexture(0x8d65,*(undefined4 *)(param_2 + 4));
  glTexParameterf(0x8d65,0x2801,0x46180000);
  glTexParameterf(0x8d65,0x2800,0x46180000);
  glBindVertexArray(*(undefined4 *)(param_1 + 0x194));
  glDrawElements(*(undefined4 *)(param_1 + 0x198),*(undefined4 *)(param_1 + 0x1a0),
                 *(undefined4 *)(param_1 + 0x1a4),0);
  glActiveTexture(0x84c0);
  glBindTexture(0x8d65,0);
  if (param_3 != 0) {
    glActiveTexture(0x84c1);
    glBindTexture(0xde1,0);
  }
  glEnable(0x8db9);
  glBindFramebuffer(0x8d40,0);
  iVar1 = FUN_0039b348(param_2);
  if (iVar1 != 0) {
    glActiveTexture(0x84c0);
    uVar2 = FUN_0039de0e(*param_4,0);
    glBindTexture(0xde1,uVar2);
    glGenerateMipmap(0xde1);
    glBindTexture(0xde1,0);
  }
  FUN_004cb914();
  FUN_0039ddc2(*param_4);
  return;
}


// ==== 003a6b48  FUN_003a6b48  size=28

void FUN_003a6b48(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = param_1[1];
  *param_2 = *param_1;
  param_2[1] = uVar3;
  uVar2 = *(undefined4 *)((int)param_1 + 0x14);
  uVar1 = *(undefined4 *)(param_1 + 3);
  *param_3 = *(undefined4 *)(param_1 + 2);
  param_3[1] = uVar2;
  param_3[2] = uVar1;
  return;
}


// ==== 003a6b64  FUN_003a6b64  size=24

void FUN_003a6b64(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  FUN_003a6b80(param_1,*param_2,param_2[1],param_2[2],param_3);
  return;
}


// ==== 003a6b80  FUN_003a6b80  size=354

void FUN_003a6b80(uint param_1,float param_2,undefined4 param_3,float param_4,float *param_5)

{
  undefined4 extraout_r0;
  float extraout_r0_00;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  bool bVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float local_58 [8];
  
  if ((int)param_1 < 9) {
    (*(code *)(&PTR_LAB_003aca7a_1_0058c994)[param_1])(param_4,param_2,param_3,param_5);
  }
  else {
    FUN_003adb20(param_4,param_2,param_3,param_5);
    in_fpscr = in_fpscr & 0xfffffff;
    fVar11 = acosf(SQRT(param_2 * param_2 + param_4 * param_4));
    acosf(fVar11);
    pfVar7 = param_5 + 0x51;
    uVar3 = in_fpscr & 0xfffffff | (uint)(param_2 < 0.0) << 0x1f;
    in_fpscr = uVar3 | (uint)NAN(param_2) << 0x1c;
    iVar8 = 0x13;
    iVar1 = 0x4c;
    iVar2 = 10;
    iVar6 = 9;
    fVar11 = extraout_r0_00;
    if ((byte)(uVar3 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar11 = 6.2831855 - extraout_r0_00;
    }
    do {
      iVar4 = -iVar6;
      iVar5 = iVar8;
      pfVar9 = pfVar7;
      do {
        fVar12 = (float)FUN_003ae220(iVar6,iVar4,extraout_r0,fVar11);
        *pfVar9 = fVar12;
        iVar5 = iVar5 + -1;
        iVar4 = iVar4 + 1;
        pfVar9 = pfVar9 + 1;
      } while (iVar5 != 0);
      pfVar7 = (float *)((int)pfVar7 + iVar1);
      iVar1 = iVar1 + 8;
      iVar8 = iVar8 + 2;
      bVar10 = iVar2 != param_1 + 1;
      iVar2 = iVar2 + 1;
      iVar6 = iVar6 + 1;
    } while (bVar10);
  }
  local_58[0] = 3.5449078;
  local_58[1] = 2.0466535;
  local_58[2] = 1.585331;
  local_58[3] = 1.3398492;
  local_58[4] = 1.181636;
  local_58[5] = 1.0688299;
  local_58[6] = 0.9831805;
  local_58[7] = 0.91529125;
  if (-1 < (int)param_1) {
    iVar6 = 1;
    iVar2 = 4;
    fVar11 = (float)VectorSignedToFloat(param_1 * 2 + 1,(byte)(in_fpscr >> 0x16) & 3);
    uVar3 = 0;
    do {
      iVar1 = iVar6;
      pfVar7 = param_5;
      fVar12 = SQRT(12.566371 / fVar11);
      if (uVar3 < 8) {
        fVar12 = local_58[uVar3];
      }
      do {
        iVar1 = iVar1 + -1;
        *pfVar7 = fVar12 * *pfVar7;
        pfVar7 = pfVar7 + 1;
      } while (iVar1 != 0);
      param_5 = (float *)((int)param_5 + iVar2);
      iVar2 = iVar2 + 8;
      iVar6 = iVar6 + 2;
      bVar10 = uVar3 != param_1;
      uVar3 = uVar3 + 1;
    } while (bVar10);
  }
  return;
}


// ==== 003a6d20  FUN_003a6d20  size=12

uint FUN_003a6d20(int param_1)

{
  void *pvVar1;
  uint uVar2;
  
  if (0 < param_1) {
    pvVar1 = malloc(param_1 * 4 + 0x14);
    uVar2 = (int)pvVar1 + 0x13U & 0xfffffff0;
    *(void **)(uVar2 - 4) = pvVar1;
    return uVar2;
  }
  return 0;
}


// ==== 003a6d2c  FUN_003a6d2c  size=10

void FUN_003a6d2c(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (param_1 == 0) {
    return;
  }
  free(*(void **)(param_1 + -4));
  return;
}


// ==== 003a6d38  FUN_003a6d38  size=30

undefined * FUN_003a6d38(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x52;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  return &DAT_000a723a;
}


// ==== 003a70b0  FUN_003a70b0  size=194

undefined4 FUN_003a70b0(int param_1,int param_2,undefined4 param_3,float param_4)

{
  char *pcVar1;
  pthread_mutex_t *__mutex;
  
  if (param_1 != 0) {
    if (param_4 <= 10.0) {
      DataMemoryBarrier(0x1b);
      if ((*(byte *)(param_1 + 0x2fc) & 1) == 0) {
        FUN_003b598c("ovrAudio_SetAudioSourceAttenuationMode","OVRAudio not initialized");
        return 0x7d5;
      }
      if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x2c))) {
        __mutex = *(pthread_mutex_t **)(param_1 + 0x7c);
        if (__mutex != (pthread_mutex_t *)0x0) {
          pthread_mutex_lock(__mutex);
          *(undefined4 *)(*(int *)(param_1 + 0x30) + param_2 * 0x50 + 0x28) = param_3;
          *(float *)(*(int *)(param_1 + 0x30) + param_2 * 0x50 + 0x40) = param_4;
          pthread_mutex_unlock(__mutex);
          return 0;
        }
        *(undefined4 *)(*(int *)(param_1 + 0x30) + param_2 * 0x50 + 0x28) = param_3;
        *(float *)(*(int *)(param_1 + 0x30) + param_2 * 0x50 + 0x40) = param_4;
        return 0;
      }
      pcVar1 = "Sound index out of range";
      goto LAB_003a7142;
    }
  }
  pcVar1 = "Invalid parameter";
LAB_003a7142:
  FUN_003b598c("ovrAudio_SetAudioSourceAttenuationMode",pcVar1);
  return 0x7d1;
}


// ==== 003a718c  FUN_003a718c  size=1206

undefined4
FUN_003a718c(int param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7,float param_8,float param_9,float param_10)

{
  float *pfVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (param_1 == 0) {
    FUN_003b598c("ovrAudio_SetListenerVectors","Invalid parameter");
  }
  else {
    DataMemoryBarrier(0x1b);
    if ((*(byte *)(param_1 + 0x2fc) & 1) == 0) {
      FUN_003b598c("ovrAudio_SetListenerVectors","OVRAudio not initialized");
      return 0x7d5;
    }
    fVar5 = ABS(param_2);
    if (((param_2 == 0.0) || (fVar5 < INFINITY)) || (fVar5 != INFINITY)) {
      if (fVar5 == INFINITY) {
        return 0x7d1;
      }
      if (NAN(fVar5)) {
        return 0x7d1;
      }
    }
    else if (!NAN(param_2)) {
      return 0x7d1;
    }
    fVar4 = ABS(param_3);
    if (((param_3 == 0.0) || (fVar4 < INFINITY)) || (fVar4 != INFINITY)) {
      if (fVar4 == INFINITY) {
        return 0x7d1;
      }
      if (NAN(fVar4)) {
        return 0x7d1;
      }
    }
    else if (!NAN(param_3)) {
      return 0x7d1;
    }
    fVar3 = ABS(param_4);
    if (((param_4 == 0.0) || (fVar3 < INFINITY)) || (fVar3 != INFINITY)) {
      if (fVar3 == INFINITY) {
        return 0x7d1;
      }
      if (NAN(fVar3)) {
        return 0x7d1;
      }
    }
    else if (!NAN(param_4)) {
      return 0x7d1;
    }
    if ((param_2 == 0.0) ||
       ((fVar7 = 0.0, !NAN(param_2) &&
        ((-1 < (int)((uint)(fVar5 < 1.1754944e-38) << 0x1f) || (fVar5 == INFINITY)))))) {
      fVar5 = -1e+20;
      if (-1e+20 < param_2) {
        fVar5 = param_2;
      }
      fVar7 = 1e+20;
      if ((int)((uint)(fVar5 < 1e+20) << 0x1f) < 0) {
        fVar7 = fVar5;
      }
    }
    if ((param_3 == 0.0) ||
       ((fVar5 = 0.0, !NAN(param_3) &&
        ((-1 < (int)((uint)(fVar4 < 1.1754944e-38) << 0x1f) || (fVar4 == INFINITY)))))) {
      fVar4 = -1e+20;
      if (-1e+20 < param_3) {
        fVar4 = param_3;
      }
      fVar5 = 1e+20;
      if ((int)((uint)(fVar4 < 1e+20) << 0x1f) < 0) {
        fVar5 = fVar4;
      }
    }
    if ((param_4 == 0.0) ||
       ((fVar4 = 0.0, !NAN(param_4) &&
        ((-1 < (int)((uint)(fVar3 < 1.1754944e-38) << 0x1f) || (fVar3 == INFINITY)))))) {
      fVar3 = -1e+20;
      if (-1e+20 < param_4) {
        fVar3 = param_4;
      }
      fVar4 = 1e+20;
      if ((int)((uint)(fVar3 < 1e+20) << 0x1f) < 0) {
        fVar4 = fVar3;
      }
    }
    fVar3 = SQRT(param_8 * param_8 + param_9 * param_9 + param_10 * param_10);
    if (fVar3 != 0.0) {
      fVar3 = 1.0 / fVar3;
    }
    param_9 = fVar3 * param_9;
    param_8 = fVar3 * param_8;
    fVar9 = -(param_10 * fVar3);
    fVar3 = SQRT(param_5 * param_5 + param_6 * param_6 + param_7 * param_7);
    if (fVar3 != 0.0) {
      fVar3 = 1.0 / fVar3;
    }
    fVar11 = -(param_7 * fVar3);
    param_6 = fVar3 * param_6;
    fVar3 = fVar3 * param_5;
    fVar8 = fVar9 * fVar9 + param_8 * param_8 + param_9 * param_9;
    if ((-1 < (int)((uint)(fVar8 < 0.9) << 0x1f)) &&
       (fVar10 = fVar11 * fVar11 + fVar3 * fVar3 + param_6 * param_6,
       -1 < (int)((uint)(fVar10 < 0.9) << 0x1f))) {
      __mutex = *(pthread_mutex_t **)(param_1 + 0x7c);
      if (__mutex != (pthread_mutex_t *)0x0) {
        pthread_mutex_lock(__mutex);
      }
      fVar8 = SQRT(fVar8);
      fVar10 = SQRT(fVar10);
      if (fVar8 != 0.0) {
        fVar8 = 1.0 / fVar8;
      }
      if (fVar10 != 0.0) {
        fVar10 = 1.0 / fVar10;
      }
      fVar9 = fVar9 * fVar8;
      fVar6 = *(float *)(param_1 + 0x28);
      param_6 = param_6 * fVar10;
      param_9 = param_9 * fVar8;
      fVar11 = fVar11 * fVar10;
      fVar3 = fVar3 * fVar10;
      pfVar1 = (float *)**(int **)(param_1 + 0x70);
      param_8 = param_8 * fVar8;
      *(undefined1 *)(pfVar1 + 0xc) = 1;
      pfVar1[8] = fVar9;
      pfVar1[10] = param_6;
      pfVar1[9] = fVar3;
      pfVar1[0xb] = fVar11;
      pfVar1[6] = param_8;
      pfVar1[7] = param_9;
      pfVar1[3] = fVar11 * param_9 - param_6 * fVar9;
      pfVar1[1] = fVar5 * fVar6;
      *pfVar1 = fVar7 * fVar6;
      pfVar1[2] = fVar6 * -fVar4;
      pfVar1[5] = param_6 * param_8 - fVar3 * param_9;
      pfVar1[4] = fVar3 * fVar9 - fVar11 * param_8;
      uVar2 = FUN_003dc0f4(*(undefined4 *)(param_1 + 0x90));
      if (__mutex != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(__mutex);
      }
      return uVar2;
    }
    FUN_003b598c("ovrAudio_SetListenerVectors",
                 "Invalid listener orientation: forward=(%f, %f, %f) up=(%f, %f, %f)",
                 SUB84((double)fVar3,0),(int)((ulonglong)(double)fVar3 >> 0x20),(double)param_6,
                 (double)fVar11,(double)param_8,(double)param_9,(double)fVar9);
  }
  return 0x7d1;
}


// ==== 003a7680  FUN_003a7680  size=1390

int FUN_003a7680(undefined4 *param_1,int param_2)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  int iVar8;
  float extraout_r0;
  float extraout_r0_00;
  int iVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  float fVar13;
  float __x;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  longlong lVar19;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_003b598c("ovrAudio_CreateContextInternal","Invalid parameter");
    return 0x7d1;
  }
  puVar3 = malloc(0x300);
  uVar11 = 0;
  uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar3[0x11] = 0;
  puVar3[0xf] = 0;
  puVar3[0x10] = 0;
  puVar3[0xc] = 0;
  *(undefined1 *)(puVar3 + 0x19) = 0;
  puVar3[4] = 0;
  puVar3[5] = uVar14;
  puVar3[6] = uVar15;
  puVar3[7] = uVar17;
  puVar3[8] = 0;
  puVar3[9] = uVar14;
  puVar3[10] = uVar15;
  puVar3[0xb] = uVar17;
  puVar3[0x13] = 0;
  puVar3[0x14] = uVar14;
  puVar3[0x15] = uVar15;
  puVar3[0x16] = uVar17;
  puVar3[0x1a] = 0;
  puVar3[0x1b] = uVar14;
  puVar3[0x1c] = uVar15;
  puVar3[0x1d] = uVar17;
  puVar3[0x22] = 0;
  puVar3[0x23] = uVar14;
  puVar3[0x24] = uVar15;
  puVar3[0x25] = uVar17;
  puVar3[0x26] = 0;
  puVar3[0x27] = uVar14;
  puVar3[0x28] = uVar15;
  puVar3[0x29] = uVar17;
  *puVar3 = 0;
  puVar3[1] = uVar14;
  puVar3[2] = uVar15;
  puVar3[3] = uVar17;
  puVar3[0x18] = 0;
  puVar3[0x12] = 0x18;
  puVar3[0x1e] = 0;
  *(undefined1 *)(puVar3 + 0x17) = 0;
  FUN_003a9d30(puVar3 + 0x2a);
  puVar3[0x52] = 0;
  puVar3[0x4e] = uVar11;
  puVar3[0x4f] = uVar14;
  puVar3[0x50] = uVar15;
  puVar3[0x51] = uVar17;
  FUN_0057a3f4(puVar3 + 0x54,0x1ad);
  FUN_003b5a32(puVar3 + 0x1f);
  puVar3[0xe] = 1;
  puVar3[0xd] = 0;
  puVar3[0x1c] = 0;
  puVar3[0xc] = 0;
  puVar3[8] = 0;
  puVar3[9] = 0;
  puVar3[10] = 0x3f800000;
  puVar3[0xf] = 0;
  puVar3[0x10] = 0;
  piVar4 = malloc(0xc);
  piVar4[1] = 0;
  *piVar4 = 0;
  piVar4[2] = 0;
  puVar5 = malloc(0x29a8);
  auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar1._0_8_ = 0x3e8000003e800000;
  auVar1 = auVar1 << 0x40 | auVar1;
  *(undefined8 *)((int)puVar5 + 0x5c) = 0;
  *(undefined8 *)((int)puVar5 + 100) = 0x3f80000000000000;
  *puVar5 = 0;
  puVar5[1] = 0x3f80000000000000;
  *(undefined4 *)((int)puVar5 + 0x94) = uVar11;
  *(undefined4 *)(puVar5 + 0x13) = uVar14;
  *(undefined4 *)((int)puVar5 + 0x9c) = uVar15;
  *(undefined4 *)(puVar5 + 0x14) = uVar17;
  *(undefined8 *)((int)puVar5 + 0x4c) = 0;
  *(undefined8 *)((int)puVar5 + 0x54) = 0x3f80000000000000;
  *(undefined4 *)((int)puVar5 + 0xa4) = uVar11;
  *(undefined4 *)(puVar5 + 0x15) = uVar14;
  *(undefined4 *)((int)puVar5 + 0xac) = uVar15;
  *(undefined4 *)(puVar5 + 0x16) = uVar17;
  *(undefined4 *)((int)puVar5 + 0xb4) = uVar11;
  *(undefined4 *)(puVar5 + 0x17) = uVar14;
  *(undefined4 *)((int)puVar5 + 0xbc) = uVar15;
  *(undefined4 *)(puVar5 + 0x18) = uVar17;
  *(undefined4 *)((int)puVar5 + 0xc4) = uVar11;
  *(undefined4 *)(puVar5 + 0x19) = uVar14;
  *(undefined4 *)((int)puVar5 + 0xcc) = uVar15;
  *(undefined4 *)(puVar5 + 0x1a) = uVar17;
  *(undefined4 *)((int)puVar5 + 0xd4) = uVar11;
  *(undefined4 *)(puVar5 + 0x1b) = uVar14;
  *(undefined4 *)((int)puVar5 + 0xdc) = uVar15;
  *(undefined4 *)(puVar5 + 0x1c) = uVar17;
  *(undefined4 *)((int)puVar5 + 0xe4) = uVar11;
  *(undefined4 *)(puVar5 + 0x1d) = uVar14;
  *(undefined4 *)((int)puVar5 + 0xec) = uVar15;
  *(undefined4 *)(puVar5 + 0x1e) = uVar17;
  *(undefined4 *)(puVar5 + 0x1f) = uVar11;
  *(undefined4 *)((int)puVar5 + 0xfc) = uVar14;
  *(undefined4 *)(puVar5 + 0x20) = uVar15;
  *(undefined4 *)((int)puVar5 + 0x104) = uVar17;
  *(undefined4 *)(puVar5 + 0x21) = uVar11;
  *(undefined4 *)((int)puVar5 + 0x10c) = uVar14;
  *(undefined4 *)(puVar5 + 0x22) = uVar15;
  *(undefined4 *)((int)puVar5 + 0x114) = uVar17;
  *(undefined4 *)(puVar5 + 0x23) = uVar11;
  *(undefined4 *)((int)puVar5 + 0x11c) = uVar14;
  *(undefined4 *)(puVar5 + 0x24) = uVar15;
  *(undefined4 *)((int)puVar5 + 0x124) = uVar17;
  *(undefined8 *)((int)puVar5 + 0x3c) = 0;
  *(undefined8 *)((int)puVar5 + 0x44) = 0x3f80000000000000;
  *(undefined4 *)(puVar5 + 0x25) = uVar11;
  *(undefined4 *)((int)puVar5 + 300) = uVar14;
  *(undefined4 *)(puVar5 + 0x26) = uVar15;
  *(undefined4 *)((int)puVar5 + 0x134) = uVar17;
  *(undefined4 *)((int)puVar5 + 0x34) = 48000;
  *(undefined4 *)(puVar5 + 7) = 0x400;
  puVar5[2] = 0;
  puVar5[3] = 0x3f80000000000000;
  puVar5[4] = 0;
  puVar5[5] = 0x3f80000000000000;
  puVar5[0xe] = 0x4040000041000000;
  puVar5[0xf] = 0x3e80000040a00000;
  *(undefined4 *)(puVar5 + 0x10) = *(undefined4 *)auVar1;
  *(undefined4 *)((int)puVar5 + 0x84) = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar5 + 0x11) = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar5 + 0x8c) = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar5 + 0x28) = 0x18;
  *(undefined4 *)((int)puVar5 + 0x144) = 0x3f800000;
  *(undefined4 *)(puVar5 + 0x29) = 0;
  *(undefined4 *)(puVar5 + 0x12) = 0x3e800000;
  *(undefined1 *)(puVar5 + 6) = 0;
  *(undefined1 *)((int)puVar5 + 0x6c) = 0;
  *(undefined1 *)((int)puVar5 + 0xf4) = 1;
  *(undefined4 *)(puVar5 + 0x27) = 0;
  *(undefined1 *)((int)puVar5 + 0x13c) = 1;
  *(undefined4 *)((int)puVar5 + 0x164) = 0;
  *(undefined1 *)((int)puVar5 + 0xf5) = 1;
  FUN_0057a3f4(puVar5 + 0x2e,0xe8);
  FUN_003b80a0((int)puVar5 + 0x164);
  FUN_003b29b0(puVar5 + 0x4b);
  FUN_003b8720((int)puVar5 + 0x276c);
  *(undefined4 *)(puVar5 + 0x534) = 0;
  iVar9 = DAT_006cfd04;
  iVar8 = DAT_006cfd00;
  *(undefined4 *)((int)puVar5 + 0x29a4) = 0;
  *piVar4 = (int)puVar5;
  uVar18 = CONCAT44(DAT_006cfd04,DAT_006cfd00);
  if (iVar8 == 0 && iVar9 == 0) {
    uVar18 = FUN_003b5958();
  }
  DAT_006cfd04 = (int)((ulonglong)uVar18 >> 0x20);
  DAT_006cfd00 = (int)uVar18;
  lVar19 = FUN_003b5958();
  lVar2 = CONCAT44(DAT_006cfd04,DAT_006cfd00);
  uVar18 = FUN_0025eaa4();
  lVar19 = lVar19 - lVar2;
  puVar3[0x1c] = piVar4;
  FUN_0057a138((int)lVar19,(int)((ulonglong)lVar19 >> 0x20),(int)uVar18,
               (int)((ulonglong)uVar18 >> 0x20));
  uVar6 = FUN_00579cc8();
  puVar3[0x20] = uVar6;
  puVar7 = malloc(0xf8);
  *(undefined4 *)(puVar7 + 0x2c) = 2;
  *puVar7 = 0x849;
  *(undefined4 *)(puVar7 + 0x74) = 0;
  *(undefined4 *)(puVar7 + 0x76) = 0;
  *(undefined4 *)(puVar7 + 0x6e) = 0;
  *(undefined4 *)(puVar7 + 0x70) = 0x43fa0000;
  *(undefined4 *)(puVar7 + 0x28) = 0;
  *(undefined4 *)(puVar7 + 0x2a) = 0x20;
  *(undefined4 *)(puVar7 + 0x2e) = uVar11;
  *(undefined4 *)(puVar7 + 0x30) = uVar14;
  *(undefined4 *)(puVar7 + 0x32) = uVar15;
  *(undefined4 *)(puVar7 + 0x34) = uVar17;
  *(undefined4 *)(puVar7 + 0x36) = uVar11;
  *(undefined4 *)(puVar7 + 0x38) = uVar14;
  *(undefined4 *)(puVar7 + 0x3a) = uVar15;
  *(undefined4 *)(puVar7 + 0x3c) = uVar17;
  *(undefined4 *)(puVar7 + 0x3e) = uVar11;
  *(undefined4 *)(puVar7 + 0x40) = uVar14;
  *(undefined4 *)(puVar7 + 0x42) = uVar15;
  *(undefined4 *)(puVar7 + 0x44) = uVar17;
  *(undefined4 *)(puVar7 + 0x46) = uVar11;
  *(undefined4 *)(puVar7 + 0x48) = uVar14;
  *(undefined4 *)(puVar7 + 0x4a) = uVar15;
  *(undefined4 *)(puVar7 + 0x4c) = uVar17;
  *(undefined4 *)(puVar7 + 0x4e) = uVar11;
  *(undefined4 *)(puVar7 + 0x50) = uVar14;
  *(undefined4 *)(puVar7 + 0x52) = uVar15;
  *(undefined4 *)(puVar7 + 0x54) = uVar17;
  *(undefined4 *)(puVar7 + 0x56) = uVar11;
  *(undefined4 *)(puVar7 + 0x58) = uVar14;
  *(undefined4 *)(puVar7 + 0x5a) = uVar15;
  *(undefined4 *)(puVar7 + 0x5c) = uVar17;
  *(undefined4 *)(puVar7 + 0x5e) = uVar11;
  *(undefined4 *)(puVar7 + 0x60) = uVar14;
  *(undefined4 *)(puVar7 + 0x62) = uVar15;
  *(undefined4 *)(puVar7 + 100) = uVar17;
  iVar9 = *piVar4;
  *(undefined4 *)(puVar7 + 0x66) = 0;
  *(undefined4 *)(puVar7 + 0x68) = 0x20;
  *(undefined1 *)(puVar7 + 0x16) = 0;
  *(undefined4 *)(puVar7 + 0x14) = 0;
  *(undefined4 *)(puVar7 + 4) = 0;
  *(undefined1 *)(puVar7 + 1) = 0;
  *(undefined4 *)(puVar7 + 0x78) = 0;
  *(undefined4 *)(puVar7 + 0x6a) = 0;
  *(undefined4 *)(puVar7 + 0x6c) = 0;
  puVar3[0x1d] = puVar7;
  *(undefined1 *)(iVar9 + 0xf5) = 1;
  *(undefined4 *)(iVar9 + 0x90) = 0x3f666666;
  *(undefined8 *)(iVar9 + 0x80) = 0x3f6666663f666666;
  *(undefined8 *)(iVar9 + 0x88) = 0x3f6666663f666666;
  iVar8 = *piVar4;
  *(undefined8 *)(iVar9 + 0x70) = 0x4040000041000000;
  *(undefined8 *)(iVar9 + 0x78) = 0x3f66666640a00000;
  *(undefined1 *)(iVar8 + 0xf5) = 1;
  iVar9 = *piVar4;
  *(undefined8 *)(iVar8 + 0x94) = 0x3f6d7d1a3f38a330;
  *(undefined8 *)(iVar8 + 0x9c) = 0x3f68fcab3f6f2e6f;
  *(undefined1 *)(iVar9 + 0xf5) = 1;
  iVar8 = *piVar4;
  *(undefined8 *)(iVar9 + 0xa4) = 0x3f6d7d1a3f38a330;
  *(undefined8 *)(iVar9 + 0xac) = 0x3f68fcab3f6f2e6f;
  *(undefined1 *)(iVar8 + 0xf5) = 1;
  iVar9 = *piVar4;
  *(undefined8 *)(iVar8 + 0xb4) = 0x3f6d7d1a3f38a330;
  *(undefined8 *)(iVar8 + 0xbc) = 0x3f68fcab3f6f2e6f;
  *(undefined1 *)(iVar9 + 0xf5) = 1;
  iVar8 = *piVar4;
  *(undefined8 *)(iVar9 + 0xd4) = 0x3f6d7d1a3f38a330;
  *(undefined8 *)(iVar9 + 0xdc) = 0x3f68fcab3f6f2e6f;
  *(undefined1 *)(iVar8 + 0xf5) = 1;
  iVar9 = *piVar4;
  *(undefined8 *)(iVar8 + 0xe4) = 0x3f6d7d1a3f38a330;
  *(undefined8 *)(iVar8 + 0xec) = 0x3f68fcab3f6f2e6f;
  *(undefined1 *)(iVar9 + 0xf5) = 1;
  iVar8 = *piVar4;
  *(undefined8 *)(iVar9 + 0xc4) = 0x3f6d7d1a3f38a330;
  *(undefined8 *)(iVar9 + 0xcc) = 0x3f68fcab3f6f2e6f;
  puVar5 = *(undefined8 **)(iVar8 + 0x138);
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)(iVar8 + 0x3c);
  }
  uVar18 = *puVar5;
  *(undefined4 *)(iVar8 + 0x2878) = *(undefined4 *)(puVar5 + 1);
  *(undefined8 *)(iVar8 + 0x2870) = uVar18;
  *(undefined4 *)(iVar8 + 0x287c) = *(undefined4 *)((int)puVar5 + 0xc);
  *(undefined4 *)(iVar8 + 0x2880) = *(undefined4 *)(puVar5 + 2);
  *(undefined4 *)(iVar8 + 0x2884) = *(undefined4 *)((int)puVar5 + 0x14);
  *(undefined4 *)(iVar8 + 0x2888) = *(undefined4 *)(puVar5 + 3);
  *(undefined4 *)(iVar8 + 0x288c) = *(undefined4 *)((int)puVar5 + 0x1c);
  *(undefined4 *)(iVar8 + 0x2890) = *(undefined4 *)(puVar5 + 4);
  *(undefined4 *)(iVar8 + 0x2894) = *(undefined4 *)((int)puVar5 + 0x24);
  *(undefined4 *)(iVar8 + 0x2898) = *(undefined4 *)(puVar5 + 5);
  *(undefined4 *)(iVar8 + 0x289c) = *(undefined4 *)((int)puVar5 + 0x2c);
  *(undefined1 *)(iVar8 + 0x28a0) = *(undefined1 *)(puVar5 + 6);
  memcpy((void *)(iVar8 + 0x28a4),(void *)((int)puVar5 + 0x34),200);
  *(undefined4 **)(iVar8 + 0x299c) = puVar3;
  *(undefined1 *)(iVar8 + 0x2928) = 0;
  puVar3[0x21] = 3;
  FUN_0019220e();
  local_78 = uVar11;
  uStack_74 = uVar14;
  uStack_70 = uVar15;
  uStack_6c = uVar17;
  local_68 = uVar11;
  uStack_64 = uVar14;
  local_60 = uVar15;
  uStack_5c = uVar17;
  local_58 = uVar11;
  uStack_54 = uVar14;
  uStack_50 = uVar15;
  uStack_4c = uVar17;
  local_48 = uVar11;
  uStack_44 = uVar14;
  uStack_40 = uVar15;
  uStack_3c = uVar17;
  FUN_003dbde8(&local_78);
  uStack_64 = 1;
  local_60 = 1;
  iVar8 = FUN_003dbe48(puVar3 + 0x22,&local_78);
  if (iVar8 == 0) {
    FUN_003dbf10(puVar3[0x22],1,0);
    FUN_003dbf10(puVar3[0x22],0x400,1);
    FUN_003dbea4(puVar3[0x22],0xd,0x3ca3d70a);
    uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_88 = 0;
    iVar8 = FUN_003dbf46(puVar3[0x22],puVar3 + 0x23);
    if (iVar8 == 0) {
      local_8c = 0;
      fVar13 = (float)FUN_003dbebe(puVar3[0x22],3,&local_8c);
      roundf(fVar13);
      fVar16 = 2.1474836e+09;
      fVar13 = -2.1474836e+09;
      iVar8 = (int)extraout_r0;
      if (2.1474836e+09 <= extraout_r0) {
        iVar8 = 0x7fffffff;
      }
      if (extraout_r0 <= -2.1474836e+09) {
        iVar8 = -0x80000000;
      }
      puVar3[0x27] = iVar8;
      __x = (float)FUN_003dbebe(puVar3[0x22],4,&local_8c);
      roundf(__x);
      iVar8 = (int)extraout_r0_00;
      if (fVar16 <= extraout_r0_00) {
        iVar8 = 0x7fffffff;
      }
      if (extraout_r0_00 <= fVar13) {
        iVar8 = -0x80000000;
      }
      puVar3[0x28] = iVar8;
      puVar12 = puVar3 + 0x24;
      local_94 = 7;
      local_98 = 0x5b;
      local_90 = 4;
      iVar8 = FUN_003dc410(puVar3[0x22],puVar12,&local_98);
      if (((iVar8 == 0) && (iVar8 = FUN_003dc474(*puVar12,9,0x3f800000), iVar8 == 0)) &&
         (iVar8 = FUN_003dbfd0(puVar3[0x23],*puVar12), iVar8 == 0)) {
        puVar3[0x29] = 0;
        puVar3[0x26] = 4;
        iVar8 = *(int *)puVar3[0x1c];
        uVar11 = puVar3[0x23];
        *(undefined4 *)(iVar8 + 0x2770) = 0x3ac4d5;
        *(undefined4 *)(iVar8 + 0x2988) = uVar11;
        *param_1 = puVar3;
        if (param_2 == 0) {
          return 0;
        }
        iVar8 = FUN_003a7c80(puVar3);
        if (iVar8 == 0) {
          return 0;
        }
        pcVar10 = "An error occured during initialization";
        goto LAB_003a7b84;
      }
    }
  }
  pcVar10 = "An error occured during context creation";
LAB_003a7b84:
  FUN_003b598c("ovrAudio_CreateContextInternal",pcVar10);
  return iVar8;
}


// ==== 003a7c80  FUN_003a7c80  size=1406

int FUN_003a7c80(int param_1,int *param_2)

{
  undefined1 auVar1 [16];
  bool bVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  pthread_mutex_t *__mutex;
  size_t __size;
  int iVar15;
  int iVar16;
  size_t __size_00;
  int iVar17;
  uint in_fpscr;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  double dVar23;
  undefined4 uVar24;
  int local_4c [3];
  
  if (param_2 == (int *)0x0) {
    pcVar10 = "Invalid parameter";
LAB_003a7ce0:
    FUN_003b598c("ovrAudio_InitializeContext",pcVar10);
    return 0x7d1;
  }
  if (*param_2 != 0x14) {
    pcVar10 = "Bad configuration version";
    goto LAB_003a7ce0;
  }
  iVar17 = param_2[1];
  if (iVar17 < 1) {
    pcVar10 = "MaxNumSources must be > 0";
    goto LAB_003a7ce0;
  }
  iVar14 = param_2[2];
  if (32000 < iVar14 - 16000U) {
    uVar24 = 48000;
    pcVar10 = "Invalid sample rate: %d! (Expected range %d - %d)";
    dVar23 = (double)CONCAT44(16000,iVar14);
LAB_003a7d56:
    FUN_003b598c("ovrAudio_InitializeContext",pcVar10,SUB84(dVar23,0),
                 (int)((ulonglong)dVar23 >> 0x20),uVar24);
    return 0x7d1;
  }
  iVar15 = param_2[3];
  if (0xff80 < iVar15 - 0x80U) {
    dVar23 = (double)CONCAT44(0x80,iVar15);
    uVar24 = 0x10000;
    pcVar10 = "Invalid buffer length: %d! (Expected range %d - %d)";
    goto LAB_003a7d56;
  }
  fVar19 = (float)VectorSignedToFloat(iVar14,(byte)(in_fpscr >> 0x16) & 3);
  fVar18 = (float)VectorSignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
  if (fVar19 < fVar18) {
    pcVar10 = "Invalid buffer length: %2.f seconds! (Must be less than %2.f seconds)";
    uVar24 = 0;
    dVar23 = (double)(fVar18 / fVar19);
    goto LAB_003a7d56;
  }
  __mutex = *(pthread_mutex_t **)(param_1 + 0x7c);
  if ((int)((uint)*(byte *)(param_2 + 4) << 0x1b) < 0) {
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_destroy(__mutex);
      *(undefined4 *)(param_1 + 0x7c) = 0;
    }
  }
  else if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_lock(__mutex);
    bVar2 = false;
    goto LAB_003a7db8;
  }
  __mutex = (pthread_mutex_t *)0x0;
  bVar2 = true;
LAB_003a7db8:
  __size = iVar17 << 2;
  iVar16 = *(int *)(param_1 + 0x70);
  puVar3 = malloc(__size);
  *(undefined4 **)(iVar16 + 4) = puVar3;
  pvVar4 = malloc(__size);
  *(void **)(iVar16 + 8) = pvVar4;
  iVar5 = param_1 + 0x7c;
  *puVar3 = 0;
  if (iVar17 != 1) {
    iVar6 = 1;
    do {
      *(undefined4 *)(*(int *)(iVar16 + 4) + iVar6 * 4) = 0;
      iVar6 = iVar6 + 1;
    } while (iVar17 != iVar6);
  }
  iVar6 = 0;
  do {
    malloc(0x558);
    iVar7 = FUN_003afa40();
    *(undefined4 *)(iVar7 + 0x5c) = 0x3f800000;
    *(undefined4 *)(iVar7 + 0x60) = 0x43c80000;
    *(undefined4 *)(iVar7 + 100) = 0;
    *(undefined4 *)(iVar7 + 0x68) = 0x3f800000;
    *(undefined4 *)(iVar7 + 0x6c) = 0x3b244029;
    *(undefined4 *)(iVar7 + 0x40) = 0;
    *(int *)(*(int *)(iVar16 + 4) + iVar6 * 4) = iVar7;
    pvVar4 = malloc(200);
    puVar3 = (undefined4 *)FUN_003b5a62(pvVar4,iVar15,0x80,1);
    *puVar3 = &DAT_003ac7a1;
    *(undefined4 **)(*(int *)(iVar16 + 8) + iVar6 * 4) = puVar3;
    iVar6 = iVar6 + 1;
  } while (iVar17 != iVar6);
  pvVar4 = malloc(iVar17 * 0x50);
  *(void **)(param_1 + 0x30) = pvVar4;
  FUN_0057a3f4(pvVar4,iVar17 * 0x50);
  auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar1._0_8_ = 0x3f8000003f800000;
  auVar1 = auVar1 << 0x40 | auVar1;
  iVar6 = 0;
  iVar16 = iVar17;
  do {
    iVar16 = iVar16 + -1;
    iVar7 = *(int *)(param_1 + 0x30) + iVar6;
    iVar6 = iVar6 + 0x50;
    *(undefined4 *)(iVar7 + 0x40) = 0x3f800000;
    *(undefined4 *)(iVar7 + 0x44) = 0x3f800000;
    *(undefined4 *)(iVar7 + 0x48) = 0x43c80000;
    *(undefined4 *)(iVar7 + 0x1c) = 0x3f800000;
    *(undefined4 *)(iVar7 + 0x14) = 0xbf800000;
    *(undefined4 *)(iVar7 + 0x30) = *(undefined4 *)auVar1;
    *(undefined4 *)(iVar7 + 0x34) = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
    *(undefined4 *)(iVar7 + 0x38) = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
    *(undefined4 *)(iVar7 + 0x3c) = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
  } while (iVar16 != 0);
  iVar16 = **(int **)(param_1 + 0x70);
  *(undefined4 *)(iVar16 + 0x15c) = 0x40278d37;
  *(undefined4 *)(iVar16 + 0x160) = 0x3e99999a;
  *(undefined4 *)(iVar16 + 0x14c) = 0x3d9fbe77;
  *(undefined4 *)(iVar16 + 0x150) = 0x3e428f5c;
  *(undefined4 *)(iVar16 + 0x154) = 0x3d591687;
  *(undefined4 *)(iVar16 + 0x158) = 0x3dcccccd;
  *(int *)(iVar16 + 0x29a4) = iVar5;
  *(int *)(iVar16 + 0x34) = iVar14;
  *(int *)(iVar16 + 0x38) = iVar15;
  FUN_003b2ca0(iVar16 + 600);
  uVar24 = FUN_003b5a08(iVar15);
  *(undefined4 *)(iVar16 + 0x29a0) = uVar24;
  iVar16 = 0;
  do {
    FUN_003afb30(*(undefined4 *)((*(undefined4 **)(param_1 + 0x70))[1] + iVar16 * 4),
                 **(undefined4 **)(param_1 + 0x70),iVar5);
    iVar16 = iVar16 + 1;
  } while (iVar17 != iVar16);
  uVar24 = FUN_003b5a08(iVar15);
  *(undefined4 *)(param_1 + 0x3c) = uVar24;
  uVar24 = FUN_003b5a08(iVar15);
  *(undefined4 *)(param_1 + 0x40) = uVar24;
  uVar8 = FUN_003b5a08(iVar15);
  iVar16 = (int)fVar19;
  uVar24 = 0;
  uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar22 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x54) = uVar8;
  if (2.1474836e+09 <= fVar19) {
    iVar16 = 0x7fffffff;
  }
  if (fVar19 <= -2.1474836e+09) {
    iVar16 = -0x80000000;
  }
  puVar3 = malloc(0x1c);
  iVar7 = 0;
  puVar3[2] = iVar16;
  *puVar3 = 1;
  puVar3[1] = 0;
  puVar3[3] = uVar24;
  puVar3[4] = uVar20;
  puVar3[5] = uVar21;
  puVar3[6] = uVar22;
  uVar24 = FUN_003b5a08(iVar16);
  puVar3[4] = 0;
  puVar3[5] = uVar24;
  FUN_003a97cc(puVar3,1);
  pvVar4 = malloc(4);
  puVar3[6] = pvVar4;
  *(undefined4 **)(param_1 + 0x4c) = puVar3;
  __size_00 = ((int)(iVar17 + ((uint)(iVar17 >> 0x1f) >> 0x1b)) >> 5) * 4 + 4;
  pvVar4 = malloc(__size_00);
  *(void **)(param_1 + 0x58) = pvVar4;
  FUN_0057a3f4(pvVar4,__size_00);
  uVar24 = FUN_003b5a08(iVar15);
  uVar11 = iVar15 << 2;
  FUN_0057a3f4();
  *(undefined4 *)(param_1 + 0x44) = uVar24;
  FUN_003dbeec(*(undefined4 *)(param_1 + 0x88),iVar14);
  pvVar4 = malloc(__size);
  *(void **)(param_1 + 0x94) = pvVar4;
  FUN_0057a3f4(pvVar4,__size);
  iVar6 = iVar17;
  while( true ) {
    local_4c[0] = 0x228;
    local_4c[1] = 1;
    local_4c[2] = 1;
    iVar9 = FUN_003dc090(*(undefined4 *)(param_1 + 0x88),*(int *)(param_1 + 0x94) + iVar7,local_4c);
    if ((((iVar9 != 0) ||
         (iVar9 = FUN_003dc186(*(undefined4 *)(*(int *)(param_1 + 0x94) + iVar7),1,0), iVar9 != 0))
        || (iVar9 = FUN_003dc2ec(*(undefined4 *)(*(int *)(param_1 + 0x94) + iVar7),4,0), iVar9 != 0)
        ) || (((iVar9 = FUN_003dc1b8(*(undefined4 *)(*(int *)(param_1 + 0x94) + iVar7),8,0x3f800000)
               , iVar9 != 0 ||
               (iVar9 = FUN_003dc1b8(*(undefined4 *)(*(int *)(param_1 + 0x94) + iVar7),9,0x43c80000)
               , iVar9 != 0)) ||
              ((iVar9 = FUN_003dc1b8(*(undefined4 *)(*(int *)(param_1 + 0x94) + iVar7),2,0),
               iVar9 != 0 ||
               (iVar9 = FUN_003dbf92(*(undefined4 *)(param_1 + 0x8c),
                                     *(undefined4 *)(*(int *)(param_1 + 0x94) + iVar7)), iVar9 != 0)
               ))))) break;
    iVar6 = iVar6 + -1;
    iVar7 = iVar7 + 4;
    if (iVar6 == 0) {
      puVar3 = malloc(0x3c);
      puVar3[10] = 0x3f800000;
      *(undefined8 *)(puVar3 + 2) = 0x3f800000;
      *(undefined8 *)(puVar3 + 4) = 0;
      puVar12 = *(undefined4 **)(param_1 + 0x70);
      *(undefined8 *)(puVar3 + 6) = 0x3f800000;
      *(undefined8 *)(puVar3 + 8) = 0;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[0xc] = 0;
      puVar3[0xd] = 0;
      *(undefined1 *)(puVar3 + 0xb) = 0;
      *(undefined4 **)(param_1 + 0x2e8) = puVar3;
      FUN_003b11b8(puVar3,*puVar12,1,2,iVar5);
      iVar5 = iVar15;
      if (0xff < iVar15) {
        iVar5 = 0x100;
      }
      FUN_003b14c8(*(undefined4 *)(param_1 + 0x2e8),iVar5);
      puVar3 = malloc(0x1c);
      *puVar3 = 4;
      puVar3[1] = 0;
      puVar3[2] = iVar16;
      puVar3[3] = 0;
      puVar3[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar3[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar3[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uVar24 = FUN_003b5a08(iVar16 << 2);
      puVar3[4] = 0;
      puVar3[5] = uVar24;
      FUN_003a97cc(puVar3,4);
      pvVar4 = malloc(0x10);
      uVar13 = *(uint *)(param_1 + 0x144);
      puVar3[6] = pvVar4;
      *(undefined4 **)(param_1 + 0x50) = puVar3;
      if (uVar13 < uVar11) {
        if (*(int *)(param_1 + 0x138) != 0) {
          (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x138) + -4));
        }
        iVar5 = (*DAT_006869a0)(iVar15 * 0x10 + 0x103);
        uVar13 = iVar5 + 0x103U & 0xffffff00;
        *(int *)(uVar13 - 4) = iVar5;
        *(uint *)(param_1 + 0x138) = uVar13;
        *(uint *)(param_1 + 0x144) = uVar11;
      }
      *(undefined4 *)(param_1 + 0x13c) = 4;
      *(int *)(param_1 + 0x140) = iVar15;
      pvVar4 = malloc(iVar15 << 4);
      *(void **)(param_1 + 0x2d0) = pvVar4;
      FUN_003a84d0(local_4c,4,0x42200000,0x466a6000);
      FUN_003a827c(param_1 + 0x148,local_4c,fVar19);
      local_4c[1] = 0;
      if (local_4c[0] != 0) {
        (*SUB_006869a4)();
      }
      uVar24 = FUN_003b5a08(uVar11);
      *(undefined4 *)(param_1 + 0x2f0) = uVar24;
      uVar24 = FUN_003b5a08(uVar11);
      *(undefined4 *)(param_1 + 0x2ec) = uVar24;
      uVar24 = FUN_003b5a08(iVar15);
      *(undefined4 *)(param_1 + 0x2f4) = uVar24;
      uVar24 = FUN_003b5a08(iVar15);
      *(undefined4 *)(param_1 + 0x2f8) = uVar24;
      *(int *)(param_1 + 0x2c) = iVar17;
      *(undefined4 *)(param_1 + 0x68) = 0x3ca3d70a;
      *(int *)(param_1 + 0x20) = iVar14;
      *(int *)(param_1 + 0x24) = iVar15;
      iVar9 = 0;
      DataMemoryBarrier(0x1b);
      *(undefined1 *)(param_1 + 0x2fc) = 1;
      DataMemoryBarrier(0x1b);
LAB_003a8228:
      if (!bVar2) {
        pthread_mutex_unlock(__mutex);
        return iVar9;
      }
      return iVar9;
    }
  }
  FUN_003b598c("ovrAudio_InitializeContext","An error occured during initialization");
  goto LAB_003a8228;
}


// ==== 003a827c  FUN_003a827c  size=574

void FUN_003a827c(uint *param_1,int *param_2,float param_3)

{
  int iVar1;
  uint uVar2;
  float extraout_r0;
  float *pfVar3;
  undefined8 *puVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  uVar9 = *param_1;
  if (uVar9 == 0) {
    iVar1 = (*DAT_006869a0)(0x113);
    uVar9 = iVar1 + 0x13U & 0xfffffff0;
    *(int *)(uVar9 - 4) = iVar1;
    *param_1 = uVar9;
  }
  uVar8 = 0;
  do {
    while( true ) {
      uVar2 = param_2[1];
      if (uVar2 != 0) {
        uVar2 = uVar2 - 1;
      }
      if (uVar2 <= uVar8) break;
      fVar11 = *(float *)(*param_2 + uVar8 * 8 + 4) / param_3;
      if ((int)((uint)(fVar11 < 0.0) << 0x1f) < 0) {
        fVar11 = 0.0;
      }
      fVar13 = 0.499;
      if ((int)((uint)(fVar11 < 0.499) << 0x1f) < 0) {
        fVar13 = fVar11;
      }
      tanf(fVar13 * 3.1415927);
      fVar13 = 1.0 / extraout_r0;
      pfVar3 = (float *)(uVar9 + uVar8 * 0x50);
      fVar18 = extraout_r0 * extraout_r0;
      fVar14 = fVar13 * fVar13;
      fVar11 = 1.0 / (fVar14 + fVar13 * 1.4142135 + 1.0);
      fVar12 = 1.0 / (fVar18 + extraout_r0 * 1.4142135 + 1.0);
      fVar19 = (fVar14 + (1.0 - fVar13 * 1.4142135)) * fVar11;
      pfVar3[8] = fVar11;
      fVar14 = ((1.0 - fVar14) + (1.0 - fVar14)) * fVar11;
      *pfVar3 = fVar11;
      fVar13 = fVar11 + fVar11;
      fVar16 = (fVar18 + (1.0 - extraout_r0 * 1.4142135)) * fVar12;
      fVar15 = (1.0 - fVar18) * -2.0 * fVar12;
      fVar18 = fVar12 * -2.0;
      pfVar3[0x10] = fVar19;
      pfVar3[0xc] = fVar14;
      pfVar3[4] = fVar13;
      if (uVar8 == 0) {
        pfVar3[9] = fVar12;
        pfVar3[1] = fVar12;
        pfVar3[0x11] = fVar16;
        pfVar3[5] = fVar18;
        pfVar3[0xd] = fVar15;
LAB_003a8458:
        pfVar6 = pfVar3 + 0x12;
        pfVar5 = pfVar3 + 0xe;
        pfVar10 = pfVar3 + 10;
        pfVar7 = pfVar3 + 6;
        fVar11 = fVar16;
        fVar17 = fVar12;
        fVar13 = fVar12;
        fVar14 = fVar18;
        fVar19 = fVar15;
      }
      else {
        pfVar3[5] = fVar13;
        pfVar3[1] = fVar11;
        pfVar3[9] = fVar11;
        pfVar3[0xd] = fVar14;
        pfVar3[0x11] = fVar19;
        if (uVar8 == 1) goto LAB_003a8458;
        pfVar5 = pfVar3 + 0x12;
        pfVar7 = pfVar3 + 0xe;
        pfVar6 = pfVar3 + 10;
        pfVar10 = pfVar3 + 6;
        fVar17 = fVar11;
      }
      pfVar3[2] = fVar17;
      *pfVar6 = fVar11;
      *pfVar10 = fVar13;
      *pfVar7 = fVar14;
      *pfVar5 = fVar19;
      pfVar3[0x13] = fVar16;
      pfVar3[0xb] = fVar12;
      pfVar3[3] = fVar12;
      pfVar3[0xf] = fVar15;
      pfVar3[7] = fVar18;
      if (uVar8 == 2) {
        return;
      }
LAB_003a84aa:
      uVar8 = uVar8 + 1;
      uVar9 = *param_1;
    }
    if (uVar8 != 0) {
      puVar4 = (undefined8 *)(uVar9 + uVar8 * 0x50);
      puVar4[2] = puVar4[-8];
      puVar4[3] = puVar4[-7];
      puVar4[4] = puVar4[-6];
      puVar4[5] = puVar4[-5];
      *puVar4 = puVar4[-10];
      puVar4[1] = puVar4[-9];
      puVar4[6] = puVar4[-4];
      puVar4[7] = puVar4[-3];
      puVar4[8] = puVar4[-2];
      puVar4[9] = puVar4[-1];
      if (uVar8 == 2) {
        return;
      }
      goto LAB_003a84aa;
    }
    uVar8 = 1;
    uVar9 = *param_1;
  } while( true );
}


// ==== 003a84d0  FUN_003a84d0  size=296

int * FUN_003a84d0(float param_1,int *param_2,int param_3)

{
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float *pfVar1;
  float extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  
  param_2[2] = 0;
  fVar6 = logf(param_1);
  *param_2 = 0;
  param_2[1] = 0;
  iVar4 = 0;
  if (param_3 != 0) {
    logf(fVar6);
    iVar5 = 0;
    fVar6 = (float)VectorUnsignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = 0;
    iVar4 = 0;
    while( true ) {
      fVar7 = (float)VectorUnsignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      expf(extraout_r0 + (extraout_r0_00 - extraout_r0) * ((fVar7 + 0.5) / fVar6));
      if (iVar2 == iVar5) {
        iVar2 = iVar5 << 1;
        if (iVar5 == 0) {
          iVar2 = 8;
        }
        FUN_003ac7a4(param_2,iVar2);
        iVar2 = param_2[1];
      }
      pfVar1 = (float *)(*param_2 + iVar2 * 8);
      pfVar1[1] = 3.4028235e+38;
      *pfVar1 = extraout_r0_01;
      iVar5 = param_2[1];
      iVar2 = iVar5 + 1;
      param_2[1] = iVar2;
      if (param_3 + -1 == iVar4) break;
      iVar4 = iVar4 + 1;
      iVar5 = param_2[2];
    }
    iVar4 = 0;
    if (iVar2 != 0 && iVar5 != 0) {
      iVar3 = 0;
      iVar2 = iVar5;
      fVar6 = extraout_r0_01;
      do {
        iVar4 = *param_2 + iVar3;
        fVar6 = logf(fVar6);
        logf(fVar6);
        fVar6 = expf((extraout_r0_02 + extraout_r0_03) * 0.5);
        iVar2 = iVar2 + -1;
        iVar3 = iVar3 + 8;
        *(undefined4 *)(iVar4 + 4) = extraout_r0_04;
        iVar4 = iVar5;
      } while (iVar2 != 0);
    }
  }
  pfVar1 = (float *)(*param_2 + iVar4 * 8);
  fVar6 = *pfVar1;
  if ((int)((uint)(fVar6 < 20000.0) << 0x1f) < 0) {
    fVar6 = 20000.0;
  }
  pfVar1[1] = fVar6;
  return param_2;
}


// ==== 003a86a4  FUN_003a86a4  size=792

void FUN_003a86a4(void *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  pthread_mutex_t *__mutex;
  
  if (param_1 == (void *)0x0) {
    FUN_003b598c("ovrAudio_DestroyContext","Invalid parameter");
    return;
  }
  __mutex = *(pthread_mutex_t **)((int)param_1 + 0x7c);
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_lock(__mutex);
  }
  DataMemoryBarrier(0x1b);
  *(undefined1 *)((int)param_1 + 0x2fc) = 0;
  DataMemoryBarrier(0x1b);
  FUN_0019220e();
  FUN_003dc038(*(undefined4 *)((int)param_1 + 0x8c));
  if (0 < *(int *)((int)param_1 + 0x2c)) {
    iVar2 = 0;
    do {
      FUN_003dc0d2(*(undefined4 *)(*(int *)((int)param_1 + 0x94) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)((int)param_1 + 0x2c));
  }
  if (*(void **)((int)param_1 + 0x94) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x94));
    *(undefined4 *)((int)param_1 + 0x94) = 0;
  }
  FUN_003dc450(*(undefined4 *)((int)param_1 + 0x90));
  FUN_003dbf72(*(undefined4 *)((int)param_1 + 0x8c));
  FUN_003dbe78(*(undefined4 *)((int)param_1 + 0x88));
  if (*(int *)((int)param_1 + 0x2e8) != 0) {
    FUN_003b1166();
    free(*(void **)((int)param_1 + 0x2e8));
  }
  *(undefined4 *)((int)param_1 + 0x2e8) = 0;
  if (*(void **)((int)param_1 + 0x58) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x58));
    *(undefined4 *)((int)param_1 + 0x58) = 0;
  }
  FUN_003b5a24(*(undefined4 *)((int)param_1 + 0x2f0));
  FUN_003b5a24(*(undefined4 *)((int)param_1 + 0x2ec));
  FUN_003b5a24(*(undefined4 *)((int)param_1 + 0x2f4));
  FUN_003b5a24(*(undefined4 *)((int)param_1 + 0x2f8));
  if (*(void **)((int)param_1 + 0x2d0) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x2d0));
    *(undefined4 *)((int)param_1 + 0x2d0) = 0;
  }
  if (*(void **)((int)param_1 + 0x30) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x30));
  }
  *(undefined4 *)((int)param_1 + 0x30) = 0;
  if (*(int *)((int)param_1 + 0x40) != 0) {
    FUN_003b5a24();
    *(undefined4 *)((int)param_1 + 0x40) = 0;
  }
  if (*(int *)((int)param_1 + 0x3c) != 0) {
    FUN_003b5a24();
    *(undefined4 *)((int)param_1 + 0x3c) = 0;
  }
  iVar2 = *(int *)((int)param_1 + 0x50);
  if (iVar2 != 0) {
    if (*(void **)(iVar2 + 0x18) != (void *)0x0) {
      free(*(void **)(iVar2 + 0x18));
      *(undefined4 *)(iVar2 + 0x18) = 0;
    }
    FUN_003b5a24(*(undefined4 *)(iVar2 + 0x14));
    free(*(void **)((int)param_1 + 0x50));
    *(undefined4 *)((int)param_1 + 0x50) = 0;
  }
  iVar2 = *(int *)((int)param_1 + 0x4c);
  if (iVar2 != 0) {
    if (*(void **)(iVar2 + 0x18) != (void *)0x0) {
      free(*(void **)(iVar2 + 0x18));
      *(undefined4 *)(iVar2 + 0x18) = 0;
    }
    FUN_003b5a24(*(undefined4 *)(iVar2 + 0x14));
    free(*(void **)((int)param_1 + 0x4c));
    *(undefined4 *)((int)param_1 + 0x4c) = 0;
  }
  if (*(int *)((int)param_1 + 0x54) != 0) {
    FUN_003b5a24();
    *(undefined4 *)((int)param_1 + 0x54) = 0;
  }
  if (*(int *)((int)param_1 + 0x44) != 0) {
    FUN_003b5a24();
    *(undefined4 *)((int)param_1 + 0x44) = 0;
  }
  piVar3 = *(int **)((int)param_1 + 0x70);
  piVar1 = piVar3;
  if (0 < *(int *)((int)param_1 + 0x2c)) {
    iVar2 = 0;
    do {
      if (*(int *)(piVar3[1] + iVar2 * 4) != 0) {
        FUN_003afbca();
        free(*(void **)(piVar3[1] + iVar2 * 4));
        *(undefined4 *)(piVar3[1] + iVar2 * 4) = 0;
      }
      if (*(int *)(piVar3[2] + iVar2 * 4) != 0) {
        FUN_003b5d30();
        free(*(void **)(piVar3[2] + iVar2 * 4));
        *(undefined4 *)(piVar3[2] + iVar2 * 4) = 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)((int)param_1 + 0x2c));
    piVar1 = *(int **)((int)param_1 + 0x70);
  }
  if ((void *)piVar1[1] != (void *)0x0) {
    free((void *)piVar1[1]);
    *(undefined4 *)(*(int *)((int)param_1 + 0x70) + 4) = 0;
    piVar1 = *(int **)((int)param_1 + 0x70);
  }
  if ((void *)piVar1[2] != (void *)0x0) {
    free((void *)piVar1[2]);
    *(undefined4 *)(*(int *)((int)param_1 + 0x70) + 8) = 0;
    piVar1 = *(int **)((int)param_1 + 0x70);
  }
  piVar1[1] = 0;
  FUN_003b5a24(*(undefined4 *)(*piVar3 + 0x29a0));
  piVar1 = *(int **)((int)param_1 + 0x70);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    FUN_003b88b0(iVar2 + 0x276c);
    FUN_003b8064(iVar2 + 0x164);
    free((void *)**(undefined4 **)((int)param_1 + 0x70));
    **(undefined4 **)((int)param_1 + 0x70) = 0;
    piVar1 = *(int **)((int)param_1 + 0x70);
    if (piVar1 == (int *)0x0) goto LAB_003a88ac;
  }
  free(piVar1);
  *(undefined4 *)((int)param_1 + 0x70) = 0;
LAB_003a88ac:
  FUN_003aecc8(*(undefined4 *)((int)param_1 + 0x74));
  iVar2 = *(int *)((int)param_1 + 0x74);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0xd4) != 0) {
      *(int *)(iVar2 + 0xd8) = *(int *)(iVar2 + 0xd4);
      __wrap__ZdlPv();
    }
    if (*(int *)(iVar2 + 0xc4) != 0) {
      *(int *)(iVar2 + 200) = *(int *)(iVar2 + 0xc4);
      __wrap__ZdlPv();
    }
    free(*(void **)((int)param_1 + 0x74));
    *(undefined4 *)((int)param_1 + 0x74) = 0;
  }
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  if (*(pthread_mutex_t **)((int)param_1 + 0x7c) != (pthread_mutex_t *)0x0) {
    pthread_mutex_destroy(*(pthread_mutex_t **)((int)param_1 + 0x7c));
  }
  if (*(int *)((int)param_1 + 0x148) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)((int)param_1 + 0x148) + -4));
  }
  if (*(int *)((int)param_1 + 0x138) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)((int)param_1 + 0x138) + -4));
  }
  if (*(int *)((int)param_1 + 0x118) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)((int)param_1 + 0x118) + -4));
  }
  if (*(int *)((int)param_1 + 0x100) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)((int)param_1 + 0x100) + -4));
  }
  FUN_00484398((int)param_1 + 0xec);
  *(undefined4 *)((int)param_1 + 0xe4) = 0;
  if (*(int *)((int)param_1 + 0xe0) != 0) {
    (*SUB_006869a4)();
  }
  if (*(int *)((int)param_1 + 0xdc) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)((int)param_1 + 0xdc) + -4));
  }
  if (*(int *)((int)param_1 + 0xd0) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)((int)param_1 + 0xd0) + -4));
  }
  if (*(int *)((int)param_1 + 0xb4) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)((int)param_1 + 0xb4) + -4));
  }
  iVar2 = *(int *)((int)param_1 + 0xa8);
  if (iVar2 != 0) {
    if (*(int *)((int)param_1 + 0xac) != 0) {
      iVar4 = *(int *)((int)param_1 + 0xac) * 0x14c;
      do {
        iVar2 = FUN_003ae668(iVar2);
        iVar4 = iVar4 + -0x14c;
        iVar2 = iVar2 + 0x14c;
      } while (iVar4 != 0);
      iVar2 = *(int *)((int)param_1 + 0xa8);
    }
    (*SUB_006869a4)(iVar2);
  }
  free(param_1);
  return;
}


// ==== 003a89c8  FUN_003a89c8  size=2222

/* WARNING: Removing unreachable block (ram,0x003dc19c) */

int FUN_003a89c8(int param_1,uint param_2,uint param_3,uint *param_4,void *param_5,void *param_6,
                void *param_7)

{
  uint uVar1;
  char cVar2;
  void *pvVar3;
  void *pvVar4;
  uint uVar5;
  float fVar6;
  undefined4 uVar7;
  float *pfVar8;
  float extraout_r0;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  float *pfVar12;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  byte bVar17;
  bool bVar18;
  uint in_fpscr;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  longlong lVar25;
  float fStack_b0;
  uint *puStack_ac;
  uint uStack_a8;
  void *pvStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  int iStack_98;
  uint uStack_94;
  void *pvStack_90;
  int iStack_8c;
  void *pvStack_88;
  int iStack_84;
  uint uStack_80;
  int *piStack_7c;
  uint uStack_78;
  int iStack_74;
  float fStack_70;
  uint uStack_6c;
  float fStack_68;
  float fStack_64;
  float *local_60;
  uint uStack_5c;
  void *pvStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_40;
  
  pfVar8 = &fStack_b0;
  piStack_7c = (int *)&__stack_chk_guard;
  iStack_40 = (int)__stack_chk_guard;
  if (param_1 == 0) {
    iVar16 = 0x7d1;
  }
  else {
    pvStack_88 = param_5;
    piVar9 = *(int **)(param_1 + 0x70);
    iVar16 = *piVar9;
    iVar14 = *(int *)(piVar9[1] + param_2 * 4);
    param_3 = param_3 & 0x1000000;
    iStack_74 = *(int *)(piVar9[2] + param_2 * 4);
    if ((param_3 != 0) && (*(int *)(*(int *)(param_1 + 0x30) + param_2 * 0x50 + 0x4c) < 1)) {
      FUN_0057a3f4(param_5,*(int *)(param_1 + 0x24) << 2);
      FUN_0057a3f4(param_6,*(int *)(param_1 + 0x24) << 2);
      *param_4 = *param_4 | 1;
      iVar16 = *(int *)(*(int *)(param_1 + 0x94) + param_2 * 4);
      if (*piStack_7c == iStack_40) {
        if (iVar16 == 0) {
          return 0x7d1;
        }
        *(uint *)(iVar16 + 0xd0) = *(uint *)(iVar16 + 0xd0) & 0xfffffffe;
        return 0;
      }
      goto LAB_003a9288;
    }
    pvStack_a4 = param_6;
    iVar15 = param_2 * 5;
    uStack_80 = *(uint *)(*(int *)(param_1 + 0x30) + param_2 * 0x50 + 0x24);
    if (*(char *)(param_1 + 0x36) == '\0') {
      iVar10 = 0;
    }
    else {
      iVar10 = *(int *)(param_1 + 0x48);
      if ((*(char *)(param_1 + 0x37) != '\0') && (5 < iVar10)) {
        iVar10 = 6;
      }
    }
    *(int *)(iVar16 + 0x140) = iVar10;
    if (*(int *)(param_1 + 0x84) == 2) {
      uStack_78 = 1;
    }
    else if (*(int *)(param_1 + 0x84) == 3) {
      uStack_78 = (uint)(*(int *)(param_1 + 0xa4) != 0);
    }
    else {
      uStack_78 = 0;
    }
    uStack_80 = uStack_80 & 0x100;
    iStack_98 = (int)(param_2 + ((uint)((int)param_2 >> 0x1f) >> 0x1b)) >> 5;
    uStack_9c = 1 << (param_2 & 0x1f);
    uStack_a0 = param_3;
    if ((*(uint *)(*(int *)(param_1 + 0x58) + iStack_98 * 4) & uStack_9c) != 0) {
      *(undefined1 *)(param_1 + 0x5c) = 0;
      FUN_0057a3f4(*(int *)(param_1 + 0x58),
                   ((int)(*(int *)(param_1 + 0x2c) +
                         ((uint)(*(int *)(param_1 + 0x2c) >> 0x1f) >> 0x1b)) >> 5) * 4 + 4);
      *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
    }
    uVar24 = CONCAT44(DAT_006cfd04,DAT_006cfd00);
    uStack_a8 = (uint)(uStack_80 != 0);
    iStack_84 = 0;
    pvStack_90 = param_7;
    uVar5 = uStack_80;
    if (uStack_80 == 0) {
      uVar5 = (uint)*(byte *)(param_1 + 0x5c);
    }
    puStack_ac = param_4;
    iStack_8c = iVar15;
    if (uStack_80 == 0 && uVar5 == 0) {
      cVar2 = *(char *)(param_1 + 0x36);
      bVar18 = cVar2 == '\0';
      if (bVar18) {
        cVar2 = *(char *)(param_1 + 0x37);
      }
      if (bVar18 && cVar2 == '\0') {
        iStack_84 = 0;
      }
      else {
        if (DAT_006cfd00 == 0 && DAT_006cfd04 == 0) {
          uVar24 = FUN_003b5958();
        }
        DAT_006cfd04 = (int)((ulonglong)uVar24 >> 0x20);
        DAT_006cfd00 = (int)uVar24;
        lVar25 = FUN_003b5958();
        lVar25 = lVar25 - CONCAT44(DAT_006cfd04,DAT_006cfd00);
        uVar24 = FUN_0025eaa4();
        FUN_0057a138((int)lVar25,(int)((ulonglong)lVar25 >> 0x20),(int)uVar24,
                     (int)((ulonglong)uVar24 >> 0x20));
        fVar6 = (float)FUN_00579cc8();
        fVar22 = fVar6 - *(float *)(param_1 + 0x80);
        *(float *)(param_1 + 0x80) = fVar6;
        if (*(int *)(param_1 + 0xa4) == 0) {
          iStack_84 = 0;
          param_4 = puStack_ac;
          iVar15 = iStack_8c;
        }
        else {
          iVar10 = FUN_003dbf10(*(undefined4 *)(param_1 + 0x88),2,uStack_78);
          iVar15 = iStack_8c;
          if (iVar10 != 0) {
            FUN_003b598c("ovrAudioSpatializeMonoSourceInternal",
                         "An error occured while updating propagation system");
          }
          iStack_84 = FUN_003dc00e(*(undefined4 *)(param_1 + 0x8c),fVar22);
          param_4 = puStack_ac;
          if (iStack_84 == 0) {
            iStack_84 = 0;
          }
          else {
            FUN_003b598c("ovrAudioSpatializeMonoSourceInternal",
                         "An error occured while updating propagation system");
          }
        }
        param_7 = pvStack_90;
        FUN_003a92a0(param_1,fVar22);
      }
    }
    *param_4 = *param_4 | 2;
    *(undefined1 *)(iVar16 + 0x13c) = *(undefined1 *)(param_1 + 0x38);
    FUN_003b102c(iVar14,*(byte *)(*(int *)(param_1 + 0x30) + iVar15 * 0x10 + 0x24) >> 7);
    FUN_003b103a(iVar14,(uint)(uStack_80 == 0) & ~uStack_78 &
                        (uint)(*(char *)(param_1 + 0x36) != '\0'));
    *(byte *)(iVar14 + 0x18) =
         (byte)((uint)(*(int *)(*(int *)(param_1 + 0x30) + iVar15 * 0x10 + 0x24) << 0x15) >> 0x1f);
    if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x30) + iVar15 * 0x10 + 0x25) << 0x1c) < 0) {
      bVar18 = true;
    }
    else {
      bVar18 = *(int *)(iVar16 + 0x148) == 3;
    }
    *(bool *)(iVar14 + 0x19) = bVar18;
    if (*(char *)(iVar14 + 0x39) == '\0') {
      *(bool *)(iVar14 + 0x1a) = bVar18;
    }
    iVar16 = *(int *)(param_1 + 0x30) + iVar15 * 0x10;
    uVar11 = *(undefined4 *)(iVar16 + 0x28);
    fVar6 = *(float *)(iVar16 + 0x44);
    fVar22 = *(float *)(iVar16 + 0x48);
    uVar7 = *(undefined4 *)(iVar16 + 0x40);
    uVar5 = in_fpscr & 0xfffffff | (uint)(fVar22 < fVar6) << 0x1f | (uint)(fVar22 == fVar6) << 0x1e;
    uVar19 = uVar5 | (uint)(NAN(fVar22) || NAN(fVar6)) << 0x1c;
    *(undefined4 *)(iVar14 + 0x40) = *(undefined4 *)(iVar16 + 0x2c);
    bVar17 = (byte)(uVar5 >> 0x18);
    *(undefined4 *)(iVar14 + 100) = uVar11;
    *(undefined4 *)(iVar14 + 0x68) = uVar7;
    *(float *)(iVar14 + 0x5c) = fVar6;
    *(float *)(iVar14 + 0x60) = fVar22;
    if ((bool)(bVar17 >> 6 & 1) || bVar17 >> 7 != ((byte)(uVar19 >> 0x1c) & 1)) {
      fVar6 = 0.0;
    }
    else {
      fVar6 = 1.0 / (fVar22 - fVar6);
    }
    *(float *)(iVar14 + 0x6c) = fVar6;
    *(undefined4 *)(iVar14 + 0x48) =
         *(undefined4 *)(*(int *)(param_1 + 0x30) + iVar15 * 0x10 + 0x34);
    *(undefined4 *)(iVar14 + 0x4c) =
         *(undefined4 *)(*(int *)(param_1 + 0x30) + iVar15 * 0x10 + 0x38);
    *(undefined4 *)(iVar14 + 0x50) =
         *(undefined4 *)(*(int *)(param_1 + 0x30) + iVar15 * 0x10 + 0x3c);
    *(undefined4 *)(iVar14 + 0x54) =
         *(undefined4 *)(*(int *)(param_1 + 0x30) + iVar15 * 0x10 + 0x30);
    iVar10 = *(int *)(*(int *)(param_1 + 0x30) + iVar15 * 0x10 + 0x24);
    iVar16 = 0x400;
    if (-1 < iVar10 << 0x1a) {
      iVar16 = 0x100;
    }
    if (iVar10 << 0x1b < 0) {
      iVar16 = 0x40;
    }
    if (*(int *)(param_1 + 0x24) <= iVar16) {
      iVar16 = *(int *)(param_1 + 0x24);
    }
    FUN_003b5ee4(iStack_74,iVar16);
    iVar16 = *(int *)(param_1 + 0x30) + iVar15 * 0x10;
    local_60 = *(float **)(*(int *)(param_1 + 0x30) + iVar15 * 0x10);
    uStack_5c = *(uint *)(iVar16 + 4);
    pvStack_58 = (void *)-*(float *)(iVar16 + 8);
    FUN_003afc10(iVar14,&local_60);
    fVar22 = *(float *)(iVar16 + 0xc);
    fVar20 = *(float *)(iVar16 + 0x10);
    fVar21 = *(float *)(iVar16 + 0x14);
    fVar6 = SQRT(fVar22 * fVar22 + fVar20 * fVar20 + fVar21 * fVar21);
    if (fVar6 != 0.0) {
      fVar6 = 1.0 / fVar6;
    }
    fVar23 = *(float *)(iVar14 + 0x3c);
    uVar19 = uVar19 & 0xfffffff | (uint)(fVar23 < 0.0) << 0x1f | (uint)(fVar23 == 0.0) << 0x1e;
    uVar5 = uVar19 | (uint)NAN(fVar23) << 0x1c;
    bVar17 = (byte)(uVar19 >> 0x18);
    *(float *)(iVar14 + 0x34) = -(fVar21 * fVar6);
    *(float *)(iVar14 + 0x30) = fVar20 * fVar6;
    *(float *)(iVar14 + 0x2c) = fVar22 * fVar6;
    fStack_b0 = (float)(uStack_78 ^ 1);
    if (((bool)(bVar17 >> 6 & 1) || bVar17 >> 7 != ((byte)(uVar5 >> 0x1c) & 1)) || fStack_b0 != 0.0)
    {
      fVar6 = 1.0;
    }
    else {
      fStack_70 = 0.0;
      iVar16 = FUN_003dc1a6(*(undefined4 *)(*(int *)(param_1 + 0x94) + param_2 * 4),&fStack_70);
      if (((uint)fStack_70 & 1) == 0) {
        iVar16 = FUN_003dc186(*(undefined4 *)(*(int *)(param_1 + 0x94) + param_2 * 4),1,1);
      }
      uStack_5c = *(uint *)(param_1 + 0x9c);
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      local_60 = (float *)((int)&fStack_b0 - (uStack_5c * 4 + 7 & 0xfffffff8));
      iStack_54 = *(int *)(param_1 + 0xa0) + 1;
      iStack_54 = iStack_54 * uStack_5c * iStack_54;
      pfVar8 = (float *)((int)local_60 - (iStack_54 * 4 + 7U & 0xfffffff8));
      iStack_84 = iVar16;
      pvStack_58 = pfVar8;
      FUN_003dc3aa(*(undefined4 *)(*(int *)(param_1 + 0x94) + param_2 * 4),
                   *(undefined4 *)(param_1 + 0x90),&local_60);
      iVar16 = *(int *)(param_1 + 0x9c);
      fVar6 = 0.0;
      if (0 < iVar16) {
        fVar6 = 0.0;
        pfVar12 = local_60;
        iVar10 = iVar16;
        do {
          fVar22 = *pfVar12;
          pfVar12 = pfVar12 + 1;
          iVar10 = iVar10 + -1;
          fVar6 = fVar6 + fVar22;
        } while (iVar10 != 0);
      }
      fVar22 = (float)VectorSignedToFloat(iVar16,(byte)(uVar5 >> 0x16) & 3);
      fVar6 = ((fVar6 / fVar22) / SQRT(1.0 / (fVar23 * fVar23 + 1.0))) /
              *(float *)(*(int *)(param_1 + 0x30) + iVar15 * 0x10 + 0x3c);
      uVar5 = uVar5 & 0xfffffff;
      fVar22 = 0.0;
      if (0.0 < fVar6) {
        fVar22 = fVar6;
      }
      fVar6 = 1.0;
      if (fVar22 < 1.0) {
        fVar6 = fVar22;
      }
    }
    FUN_003b1048(iVar14,fVar6);
    fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x20),(byte)(uVar5 >> 0x16) & 3);
    uVar19 = *(uint *)(param_1 + 0x24);
    iVar16 = FUN_00579970((int)(*(float *)(param_1 + 0x68) * fVar6),uVar19);
    if (iVar16 < 2) {
      iVar16 = 1;
    }
    FUN_00579ee0(*(undefined4 *)(param_1 + 0x6c),iVar16);
    uStack_94 = param_2;
    FUN_00579ee0(param_2,iVar16);
    if (*(char *)(iVar14 + 0x38) == '\0') {
      memcpy(pvStack_88,param_7,uVar19 << 2);
      memcpy(pvStack_a4,param_7,uVar19 << 2);
LAB_003a907a:
      if (uStack_78 == 0 && uStack_a8 == 0) {
LAB_003a9086:
        uStack_5c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        pvStack_58 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        iStack_54 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x20),(byte)(uVar5 >> 0x16) & 3
                                          );
        pvStack_a4 = *(void **)(iVar14 + 0x54c);
        pvStack_88 = *(void **)(param_1 + 0x24);
        iVar16 = *(int *)(iVar14 + 0x550);
        uVar7 = *(undefined4 *)(param_1 + 0x4c);
        iVar15 = *(int *)(iStack_74 + 0x24);
        local_60 = (float *)0x0;
        fStack_70 = *(float *)(iVar14 + 0x50) * *(float *)(iVar14 + 0x58) *
                    *(float *)(iVar14 + 0x7c) * *(float *)(iVar14 + 0x68) *
                    *(float *)(iVar14 + 0x80) * 0.1778;
        uStack_78 = uVar19;
        *(float ***)((int)pfVar8 + -8) = &local_60;
        *(int *)((int)pfVar8 + -4) = iVar15;
        uVar5 = iVar16 - (int)(fVar6 * 0.02);
        FUN_003ac840(uVar7,param_7,uVar5 & ~((int)uVar5 >> 0x1f),&fStack_70);
        *(float **)((int)pfVar8 + -8) = &fStack_70;
        *(int *)((int)pfVar8 + -4) = iVar15;
        uVar5 = (int)pvStack_a4 - (int)(fVar6 * 0.02);
        uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
        FUN_003ac840(uVar7,param_7,uVar5,&local_60);
        *(int *)((int)pfVar8 + -8) = (int)pvStack_88 - iVar15;
        uVar19 = uStack_78;
        FUN_003ac9bc(uVar7,(void *)((int)param_7 + iVar15 * 4),uVar5 + iVar15,&fStack_70);
      }
    }
    else {
      cVar2 = *(char *)(iVar14 + 0x39);
      fStack_64 = 0.0;
      uVar7 = *(undefined4 *)(param_1 + 0x50);
      fStack_68 = 0.0;
      *(undefined4 *)((int)pfVar8 + -4) = *(undefined4 *)(iStack_74 + 0x24);
      *(undefined4 *)((int)pfVar8 + -0x10) = uVar7;
      *(uint *)((int)pfVar8 + -0xc) = uVar19;
      *(uint *)((int)pfVar8 + -8) = (uint)(extraout_r1 == extraout_r1_00);
      FUN_003b0de8(iVar14,param_7,&fStack_64,&fStack_68);
      if ((extraout_r1 == extraout_r1_00 || cVar2 == '\0') && (*(char *)(iVar14 + 0x3a) != '\0')) {
        uVar7 = *(undefined4 *)(iVar14 + 4);
        uVar13 = *(undefined4 *)(iVar14 + 8);
        uVar11 = *(undefined4 *)(iVar14 + 0xc);
        *(undefined4 *)((int)pfVar8 + -8) = *(undefined4 *)(iVar14 + 0x10);
        *(undefined4 *)((int)pfVar8 + -4) = 0x80;
        FUN_003b5dc6(iStack_74,uVar7,uVar11,uVar13);
      }
      param_7 = pvStack_90;
      pvVar3 = pvStack_a4;
      if (*(char *)(iVar14 + 0x1c) != '\0') {
        *(undefined1 *)(iStack_74 + 0xae) = 1;
      }
      if (*(char *)(iVar14 + 0x1b) == '\0') {
        fStack_70 = 1.4013e-45;
        local_60 = &fStack_70;
        pvStack_58 = pvStack_90;
        uStack_6c = uVar19;
        uStack_5c = uVar19;
        *(void **)((int)pfVar8 + -8) = pvStack_a4;
        *(uint *)((int)pfVar8 + -4) = uVar19;
        pvVar4 = pvStack_88;
        FUN_003b5ee8(iStack_74,&local_60,1,pvStack_88);
        fVar6 = fStack_64;
        uVar1 = uVar5 & 0xfffffff;
        uVar5 = uVar1 | (uint)(fStack_64 == 1.0) << 0x1e;
        bVar17 = 0;
        if ((byte)(uVar5 >> 0x1e) != 0) {
          uVar5 = uVar1 | (uint)(fStack_68 == 0.0) << 0x1e;
          bVar17 = (byte)(uVar5 >> 0x1e);
        }
        if (bVar17 == 0) {
          *(float *)((int)pfVar8 + -8) = fStack_68;
          FUN_00539580(pvVar4,pvVar4,uVar19,fVar6);
          fVar6 = fStack_64;
          *(float *)((int)pfVar8 + -8) = fStack_68;
          FUN_00539580(pvVar3,pvVar3,uVar19,fVar6);
        }
        goto LAB_003a907a;
      }
      FUN_0057a3f4(pvStack_88,uVar19 << 2);
      FUN_0057a3f4(pvVar3,uVar19 << 2);
      param_7 = pvStack_90;
      if (uStack_78 == 0 && uStack_a8 == 0) goto LAB_003a9086;
    }
    iVar15 = iStack_8c;
    uVar5 = uStack_94;
    if (uStack_a0 == 0) {
      iVar16 = *(int *)(iStack_74 + 0x20);
      if (*(int *)(iStack_74 + 0x20) < *(int *)(iStack_74 + 0x1c)) {
        iVar16 = *(int *)(iStack_74 + 0x1c);
      }
      *(int *)(*(int *)(param_1 + 0x30) + iStack_8c * 0x10 + 0x4c) = iVar16;
      iVar16 = iStack_84;
      if (uStack_80 == 0 && fStack_b0 == 0.0) {
        log10f(*(float *)(iVar14 + 0x50) * *(float *)(iVar14 + 0x58) * *(float *)(iVar14 + 0x7c) *
               *(float *)(iVar14 + 0x68) * *(float *)(iVar14 + 0x80));
        iStack_54 = 0;
        local_60 = (float *)0x1;
        uStack_5c = uVar19;
        pvStack_58 = param_7;
        FUN_003dc1b8(*(undefined4 *)(*(int *)(param_1 + 0x94) + uVar5 * 4),7,
                     extraout_r0 * 20.0 + 65.0);
        iVar16 = FUN_003dc302(*(undefined4 *)(*(int *)(param_1 + 0x94) + uVar5 * 4),&local_60);
        *(undefined1 *)(param_1 + 0x5c) = 1;
      }
    }
    else {
      iVar16 = *(int *)(param_1 + 0x30) + iStack_8c * 0x10;
      *(uint *)(iVar16 + 0x4c) = *(int *)(iVar16 + 0x4c) - uVar19;
      iVar16 = FUN_003dc186(*(undefined4 *)(*(int *)(param_1 + 0x94) + uStack_94 * 4),1,0);
      piVar9 = (int *)(*(int *)(param_1 + 0x30) + iVar15 * 0x10 + 0x4c);
      if (*piVar9 < 1) {
        *piVar9 = -1;
        *puStack_ac = *puStack_ac | 1;
      }
    }
    *(uint *)(*(int *)(param_1 + 0x58) + iStack_98 * 4) =
         *(uint *)(*(int *)(param_1 + 0x58) + iStack_98 * 4) | uStack_9c;
  }
  if (*piStack_7c == iStack_40) {
    return iVar16;
  }
LAB_003a9288:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar16);
}


// ==== 003a92a0  FUN_003a92a0  size=220

undefined4 FUN_003a92a0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  bool bVar3;
  float fVar4;
  undefined8 local_20;
  undefined4 local_18;
  
  if (param_1 == 0) {
    return 0x7d1;
  }
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(param_1 + 0x2fc) & 1) != 0) {
    puVar2 = (undefined8 *)**(int **)(param_1 + 0x70);
    bVar3 = *(char *)((int)puVar2 + 0x276c) != '\0';
    iVar1 = 0;
    if (bVar3) {
      iVar1 = *(int *)(param_1 + 0x84);
    }
    if (bVar3 && iVar1 != 0) {
      local_20 = *puVar2;
      local_18 = *(undefined4 *)(puVar2 + 1);
      FUN_003b8926((int)puVar2 + 0x276c,&local_20,param_2);
      *(undefined8 **)(puVar2 + 0x27) = puVar2 + 0x50e;
    }
    fVar4 = *(float *)(param_1 + 0x2d8);
    if (*(float *)(puVar2 + 0x25) != fVar4) {
      *(undefined1 *)((int)puVar2 + 0xf5) = 1;
      *(float *)(puVar2 + 0x25) = fVar4;
    }
    fVar4 = *(float *)(param_1 + 0x2dc);
    if (*(float *)((int)puVar2 + 300) != fVar4) {
      *(undefined1 *)((int)puVar2 + 0xf5) = 1;
      *(float *)((int)puVar2 + 300) = fVar4;
    }
    fVar4 = *(float *)(param_1 + 0x2e0);
    if (*(float *)(puVar2 + 0x26) != fVar4) {
      *(undefined1 *)((int)puVar2 + 0xf5) = 1;
      *(float *)(puVar2 + 0x26) = fVar4;
    }
    fVar4 = *(float *)(param_1 + 0x2e4);
    if (*(float *)((int)puVar2 + 0x134) != fVar4) {
      *(undefined1 *)((int)puVar2 + 0xf5) = 1;
      *(float *)((int)puVar2 + 0x134) = fVar4;
    }
    return 0;
  }
  FUN_003b598c("ovrAudio_UpdateRoomModelInternalNonRealtime","OVRAudio not initialized");
  return 0x7d5;
}


// ==== 003a9384  FUN_003a9384  size=298

undefined4
FUN_003a9384(undefined1 (*param_1) [16],int param_2,undefined4 *param_3,int param_4,int param_5,
            int param_6)

{
  undefined4 uVar1;
  int iVar2;
  pthread_mutex_t *__mutex;
  int unaff_r5;
  undefined4 uVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  longlong lVar7;
  undefined4 local_28;
  
  if (param_1 != (undefined1 (*) [16])0x0) {
    unaff_r5 = param_4;
  }
  if ((param_1 != (undefined1 (*) [16])0x0 && param_4 != 0) && (param_5 != 0)) {
    __mutex = *(pthread_mutex_t **)(param_1[7] + 0xc);
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_lock(__mutex);
    }
    DataMemoryBarrier(0x1b);
    if ((param_1[0x2f][0xc] & 1) == 0) {
      FUN_003b598c("ovrAudio_SpatializeMonoSourceLR","OVRAudio not initialized");
      uVar3 = 0x7d5;
    }
    else if ((param_2 < 0) || (*(int *)(param_1[2] + 0xc) <= param_2)) {
      FUN_003b598c("ovrAudio_SpatializeMonoSourceLR","Sound index out of range");
      uVar3 = 0x7d1;
    }
    else {
      uVar3 = 0;
      iVar4 = 0;
      if (param_6 == 0) {
        param_6 = *(int *)(param_1[4] + 4);
        uVar3 = 0x1000000;
      }
      uVar1 = *(undefined4 *)(param_1[7] + 4);
      local_28 = 0;
      FUN_003af3ae();
      if (param_1[3][9] == '\0') {
        iVar2 = 0;
      }
      else {
        uVar6 = FUN_003b5958();
        iVar4 = -(int)uVar6;
        iVar2 = -(uint)((int)uVar6 != 0) - (int)((ulonglong)uVar6 >> 0x20);
      }
      uVar3 = FUN_003a89c8(param_1,param_2,uVar3,&local_28,unaff_r5,param_5,param_6);
      if (param_1[3][9] != '\0') {
        lVar7 = FUN_003b5958();
        lVar7 = lVar7 + CONCAT44(iVar2,iVar4);
        auVar5._8_4_ = (int)lVar7;
        auVar5._0_8_ = 1;
        auVar5._12_4_ = (int)((ulonglong)lVar7 >> 0x20);
        auVar5 = VectorAdd(*param_1,auVar5,8);
        *(longlong *)*param_1 = auVar5._0_8_;
        *(longlong *)(*param_1 + 8) = auVar5._8_8_;
      }
      FUN_003af48c(uVar1);
      FUN_003af0f4(*(undefined4 *)(param_1[7] + 4));
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = local_28;
      }
    }
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
    }
    return uVar3;
  }
  FUN_003b598c("ovrAudio_SpatializeMonoSourceLR","Invalid parameter");
  return 0x7d1;
}


// ==== 003a94d0  FUN_003a94d0  size=186

int FUN_003a94d0(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  char *pcVar2;
  int unaff_r4;
  
  if (param_1 != 0) {
    unaff_r4 = param_4;
  }
  if (param_1 != 0 && param_4 != 0) {
    DataMemoryBarrier(0x1b);
    if ((*(byte *)(param_1 + 0x2fc) & 1) == 0) {
      FUN_003b598c("ovrAudio_SpatializeMonoSourceInterleaved","OVRAudio not initialized");
      return 0x7d5;
    }
    if (32000 < *(int *)(param_1 + 0x20) - 16000U) {
      FUN_003b598c("ovrAudio_SpatializeMonoSourceInterleaved","Bad Context, SampleRate=%d",
                   *(int *)(param_1 + 0x20));
      return 0x7d5;
    }
    if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x2c))) {
      iVar1 = FUN_003a9384(param_1,param_2,param_3,*(undefined4 *)(param_1 + 0x3c),
                           *(undefined4 *)(param_1 + 0x40),param_5);
      if (iVar1 == 0) {
        FUN_00538848(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x40),unaff_r4,
                     *(undefined4 *)(param_1 + 0x24));
        return 0;
      }
      FUN_0057a3f4(unaff_r4,*(int *)(param_1 + 0x24) * *(int *)(param_1 + 0x24) * 2);
      return iVar1;
    }
    pcVar2 = "Sound index out of range";
  }
  else {
    pcVar2 = "Invalid parameter";
  }
  FUN_003b598c("ovrAudio_SpatializeMonoSourceInterleaved",pcVar2);
  return 0x7d1;
}


// ==== 003a95ac  FUN_003a95ac  size=176

undefined4
FUN_003a95ac(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5,undefined4 *param_6
            )

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r6;
  int unaff_r8;
  undefined4 *unaff_r10;
  bool bVar5;
  bool bVar6;
  
  bVar6 = param_4 != 0;
  bVar5 = param_4 == 1;
  if (param_4 < 2) {
    bVar6 = 6 < param_5 - 1U;
    bVar5 = param_5 - 1U == 7;
    unaff_r8 = param_5;
    unaff_r6 = param_1;
  }
  if (!bVar6 || bVar5) {
    if (unaff_r6 != 0) {
      unaff_r10 = param_6;
    }
    if (unaff_r6 != 0 && unaff_r10 != (undefined4 *)0x0) {
      DataMemoryBarrier(0x1b);
      if ((*(byte *)(unaff_r6 + 0x2fc) & 1) == 0) {
        FUN_003b598c("ovrAudio_CreateAmbisonicStream","OVRAudio not initialized");
        return 0x7d5;
      }
      piVar1 = malloc(0x10);
      *piVar1 = unaff_r6;
      pvVar2 = malloc(param_3 << 2);
      piVar1[2] = (int)pvVar2;
      pvVar2 = malloc(param_3 << 2);
      piVar1[3] = (int)pvVar2;
      if (param_4 == 1) {
        uVar4 = 2;
      }
      else {
        if (param_4 != 0) {
          return 0x7d1;
        }
        uVar4 = 1;
      }
      pvVar2 = malloc(0x58);
      iVar3 = FUN_003ba350(pvVar2,**(undefined4 **)(unaff_r6 + 0x70),param_3,unaff_r8,uVar4);
      piVar1[1] = iVar3;
      *unaff_r10 = piVar1;
      return 0;
    }
  }
  FUN_003b598c("ovrAudio_CreateAmbisonicStream","Invalid parameter");
  return 0x7d1;
}


// ==== 003a966c  FUN_003a966c  size=74

undefined4 FUN_003a966c(void *param_1)

{
  if (param_1 != (void *)0x0) {
    if (*(int *)((int)param_1 + 4) != 0) {
      FUN_003ba3f0();
      free(*(void **)((int)param_1 + 4));
      *(undefined4 *)((int)param_1 + 4) = 0;
    }
    if (*(void **)((int)param_1 + 8) != (void *)0x0) {
      free(*(void **)((int)param_1 + 8));
      *(undefined4 *)((int)param_1 + 8) = 0;
    }
    if (*(void **)((int)param_1 + 0xc) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0xc));
    }
    free(param_1);
    return 0;
  }
  FUN_003b598c("ovrAudio_DestroyAmbisonicStream","Invalid parameter");
  return 0x7d1;
}


// ==== 003a96c0  FUN_003a96c0  size=178

undefined4
FUN_003a96c0(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            undefined4 param_7,int param_8)

{
  int unaff_r4;
  pthread_mutex_t *__mutex;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != 0) {
    if (param_3 != 0) {
      unaff_r4 = param_4;
    }
    if (param_3 != 0 && param_4 != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x74);
      FUN_003af3ae(uVar1);
      iVar2 = unaff_r4;
      iVar3 = param_5;
      if (param_5 == 0) {
        iVar2 = *(int *)(param_2 + 8);
        iVar3 = *(int *)(param_2 + 0xc);
      }
      __mutex = *(pthread_mutex_t **)(param_1 + 0x7c);
      if (__mutex != (pthread_mutex_t *)0x0) {
        pthread_mutex_lock(__mutex);
      }
      if (param_8 == 0) {
        FUN_003ba4ac(*(undefined4 *)(param_2 + 4),param_3,param_7,iVar2,iVar3,param_6);
      }
      else {
        FUN_003ba414(*(undefined4 *)(param_2 + 4),param_3,param_7,iVar2,iVar3,param_6);
      }
      if (param_5 == 0) {
        FUN_00538848(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),unaff_r4,param_6);
      }
      if (__mutex != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(__mutex);
      }
      FUN_003af48c(uVar1);
      return 0;
    }
  }
  FUN_003b598c("ovrAudio_ProcessAmbisonicStreamInternalLR","Invalid parameter");
  return 0x7d1;
}


// ==== 003a977c  FUN_003a977c  size=70

undefined4 FUN_003a977c(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  
  if (((param_2 != 0) && (param_3 != 0 && param_4 != 0)) && (-1 < param_5)) {
    uVar1 = FUN_003a96c0();
    return uVar1;
  }
  FUN_003b598c("ovrAudio_ProcessAmbisonicStreamInterleaved","Invalid parameter");
  return 0x7d1;
}


// ==== 003a97cc  FUN_003a97cc  size=304

void FUN_003a97cc(int *param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  if (param_2 <= *param_1) {
    iVar10 = param_1[1];
    iVar3 = param_1[2];
    if (param_2 < iVar10) {
      if (0 < iVar3) {
        if (param_2 < 1) {
          iVar4 = 0;
          do {
            iVar4 = iVar4 + 1;
          } while (iVar4 < iVar3);
        }
        else {
          iVar9 = 0;
          iVar5 = 0;
          iVar6 = 0;
          iVar4 = param_2;
          iVar8 = iVar9;
          iVar7 = iVar5;
          do {
            do {
              iVar4 = iVar4 + -1;
              puVar2 = (undefined4 *)(param_1[5] + iVar9);
              iVar9 = iVar9 + 4;
              *(undefined4 *)(param_1[5] + iVar5) = *puVar2;
              iVar5 = iVar5 + 4;
            } while (iVar4 != 0);
            iVar3 = param_1[2];
            iVar6 = iVar6 + 1;
            iVar9 = iVar8 + iVar10 * 4;
            iVar5 = iVar7 + param_2 * 4;
            iVar4 = param_2;
            iVar8 = iVar9;
            iVar7 = iVar5;
          } while (iVar6 < iVar3);
        }
      }
      FUN_0057a3f4(param_1[5] + iVar3 * param_2 * 4,iVar3 * (iVar10 - param_2));
    }
    else if (0 < iVar3) {
      iVar3 = iVar3 + -1;
      if (iVar10 < 1) {
        if (iVar10 < param_2) {
          iVar7 = param_2 * iVar3 * 4 + iVar10 * 4;
          iVar4 = param_2 - iVar10;
          iVar8 = iVar7;
          do {
            do {
              iVar4 = iVar4 + -1;
              *(undefined4 *)(param_1[5] + iVar7) = 0;
              iVar7 = iVar7 + 4;
            } while (iVar4 != 0);
            iVar7 = iVar8 + param_2 * -4;
            bVar1 = 0 < iVar3;
            iVar4 = param_2 - iVar10;
            iVar8 = iVar7;
            iVar3 = iVar3 + -1;
          } while (bVar1);
        }
      }
      else {
        iVar6 = param_2 * iVar3 * 4;
        iVar5 = iVar6 + iVar10 * 4;
        iVar9 = iVar10 * iVar3 * 4;
        iVar4 = iVar10;
        iVar8 = iVar6;
        iVar7 = iVar9;
        do {
          do {
            iVar4 = iVar4 + -1;
            puVar2 = (undefined4 *)(param_1[5] + iVar9);
            iVar9 = iVar9 + 4;
            *(undefined4 *)(param_1[5] + iVar6) = *puVar2;
            iVar6 = iVar6 + 4;
          } while (iVar4 != 0);
          iVar4 = iVar5;
          iVar9 = param_2 - iVar10;
          if (iVar10 < param_2) {
            do {
              iVar9 = iVar9 + -1;
              *(undefined4 *)(param_1[5] + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while (iVar9 != 0);
          }
          iVar5 = iVar5 + param_2 * -4;
          iVar6 = iVar8 + param_2 * -4;
          iVar9 = iVar7 + iVar10 * -4;
          bVar1 = 0 < iVar3;
          iVar4 = iVar10;
          iVar8 = iVar6;
          iVar3 = iVar3 + -1;
          iVar7 = iVar9;
        } while (bVar1);
      }
    }
    param_1[1] = param_2;
  }
  return;
}


// ==== 003a9900  _INIT_205  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_205(void)

{
  if ((DAT_006cfe00 & 1) != 0) {
    return;
  }
  DAT_006cfdf0 = 0xb00000007;
  DAT_006cfdf8 = 0x500000007;
  DAT_006cfde0 = 0x600000004;
  DAT_006cfde8 = 0x50000000a;
  DAT_006cfdd0 = 0x600000008;
  DAT_006cfdd8 = 0x900000004;
  DAT_006cfdc0 = 0x700000003;
  DAT_006cfdc8 = 0x100000003;
  DAT_006cfdb0 = 0x200000000;
  DAT_006cfdb8 = 0x100000006;
  DAT_006cfe00 = 1;
  DAT_006cfda0 = 0x200000004;
  DAT_006cfda8 = 0x500000000;
  DAT_006cfd90 = 0xb0000000b;
  DAT_006cfd98 = 0x300000009;
  DAT_006cfd80 = 0xa00000008;
  DAT_006cfd88 = 0x900000002;
  DAT_006cfd70 = 0xa00000000;
  DAT_006cfd78 = 0x100000008;
  DAT_006cfd60 = 0x300000006;
  DAT_006cfd68 = 0xb00000007;
  DAT_006cfd50 = 0x70000000a;
  DAT_006cfd58 = 0x900000003;
  DAT_006cfd40 = 0x600000001;
  DAT_006cfd48 = 0x100000008;
  _DAT_006cfd10 = 0x800000000;
  DAT_006cfd18 = 4;
  DAT_006cfd30 = 0x200000009;
  DAT_006cfd38 = 0x50000000b;
  DAT_006cfd20 = 0xa00000005;
  DAT_006cfd28 = 0x400000002;
  return;
}


// ==== 003a9af0  _INIT_206  size=190

void _INIT_206(void)

{
  if ((DAT_006cfed0 & 1) != 0) {
    return;
  }
  DAT_006cfe10 = 0x3f0696503f59c440;
  DAT_006cfe18 = 0;
  DAT_006cfec0 = 0xbf59c44000000000;
  DAT_006cfec8 = 0xbf069650;
  DAT_006cfed0 = 1;
  DAT_006cfeb0 = 0x3f59c44000000000;
  DAT_006cfeb8 = 0xbf069650;
  DAT_006cfea0 = 0xbf59c44000000000;
  DAT_006cfea8 = 0x3f069650;
  DAT_006cfe90 = 0x3f59c44000000000;
  DAT_006cfe98 = 0x3f069650;
  DAT_006cfe80 = 0xbf069650;
  DAT_006cfe88 = 0xbf59c440;
  DAT_006cfe70 = 0xbf069650;
  DAT_006cfe78 = 0x3f59c440;
  DAT_006cfe60 = 0x3f069650;
  DAT_006cfe68 = 0xbf59c440;
  DAT_006cfe50 = 0x3f069650;
  DAT_006cfe58 = 0x3f59c440;
  DAT_006cfe40 = 0xbf069650bf59c440;
  DAT_006cfe48 = 0;
  DAT_006cfe30 = 0xbf0696503f59c440;
  DAT_006cfe38 = 0;
  DAT_006cfe20 = 0x3f069650bf59c440;
  DAT_006cfe28 = 0;
  return;
}


// ==== 003a9c80  _INIT_207  size=86

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_207(void)

{
  if ((DAT_006cff1c & 1) != 0) {
    return;
  }
  DAT_006cff14 = 0;
  DAT_006cff18 = 0xbf800000;
  DAT_006cff1c = 1;
  _DAT_006cff04 = 0;
  _DAT_006cff0c = 0x3f800000;
  _DAT_006cfed4 = 0x3f800000;
  _DAT_006cfedc = 0xbf80000000000000;
  _DAT_006cfef4 = 0;
  _DAT_006cfefc = 0xbf800000;
  _DAT_006cfee4 = 0;
  _DAT_006cfeec = 0x3f80000000000000;
  return;
}


// ==== 003a9d30  FUN_003a9d30  size=280

undefined4 * FUN_003a9d30(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auStack_34 [20];
  undefined4 *local_20;
  int local_1c;
  int iStack_18;
  
  FUN_003a84d0(&local_20,4,0x42200000,0x466a6000);
  FUN_004842c0(auStack_34,2,0);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0xf] = local_1c;
  param_1[0x10] = iStack_18;
  param_1[4] = 0;
  param_1[5] = uVar8;
  param_1[6] = uVar1;
  param_1[7] = uVar2;
  *param_1 = 0;
  param_1[1] = uVar8;
  param_1[2] = uVar1;
  param_1[3] = uVar2;
  param_1[8] = 0;
  param_1[9] = uVar8;
  param_1[10] = uVar1;
  param_1[0xb] = uVar2;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  if (iStack_18 == 0) {
    param_1[0xe] = 0;
  }
  else {
    puVar4 = (undefined4 *)(*DAT_006869a0)(iStack_18 << 3);
    param_1[0xe] = puVar4;
    if (local_1c != 0) {
      uVar5 = local_1c * 8 - 8;
      puVar6 = local_20;
      if ((uVar5 != 0) &&
         ((local_20 + local_1c * 2 <= puVar4 || (puVar4 + local_1c * 2 <= local_20)))) {
        uVar9 = (uVar5 >> 3) + 1;
        uVar10 = uVar9 & 0xfffffffe;
        puVar7 = puVar4 + uVar10 * 2;
        uVar5 = uVar10;
        do {
          uVar8 = *puVar6;
          uVar1 = puVar6[1];
          uVar2 = puVar6[2];
          uVar3 = puVar6[3];
          puVar6 = puVar6 + 4;
          uVar5 = uVar5 - 2;
          *puVar4 = uVar8;
          puVar4[1] = uVar1;
          puVar4[2] = uVar2;
          puVar4[3] = uVar3;
          puVar4 = puVar4 + 4;
        } while (uVar5 != 0);
        puVar4 = puVar7;
        puVar6 = local_20 + uVar10 * 2;
        if (uVar9 == uVar10) goto LAB_003a9dc8;
      }
      do {
        uVar8 = puVar6[1];
        puVar7 = puVar6 + 2;
        *puVar4 = *puVar6;
        puVar4[1] = uVar8;
        puVar4 = puVar4 + 2;
        puVar6 = puVar7;
      } while (local_20 + local_1c * 2 != puVar7);
    }
  }
LAB_003a9dc8:
  FUN_004842f4(param_1 + 0x11,auStack_34);
  param_1[0x1a] = 0;
  param_1[0x1b] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x1c] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x1d] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x16] = 0;
  param_1[0x17] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x18] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x19] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined8 *)(param_1 + 0x20) = 0x1ce5e75432777;
  *(undefined8 *)(param_1 + 0x22) = 0xdf8a9113cd305e6a;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  FUN_003a9e68(param_1 + 8);
  param_1[0x1a] = param_1[0x13];
  FUN_00484398(auStack_34);
  local_1c = 0;
  if (local_20 != (undefined4 *)0x0) {
    (*SUB_006869a4)();
  }
  return param_1;
}


// ==== 003a9e68  FUN_003a9e68  size=956

void FUN_003a9e68(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined8 *puVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auStack_5c [8];
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  int local_48;
  int local_44;
  int iStack_40;
  undefined4 *local_3c;
  int local_38;
  int iStack_34;
  undefined4 *local_30;
  int local_2c;
  int local_28;
  undefined4 *local_24;
  
  local_28 = 6;
  local_2c = 4;
  iVar3 = (*DAT_006869a0)(0x73);
  iVar2 = local_28;
  iVar1 = local_2c;
  puVar5 = (undefined4 *)(iVar3 + 0x13U & 0xfffffff0);
  puVar5[-1] = iVar3;
  fVar14 = DAT_006cfed4 * 0.48860252;
  fVar15 = DAT_006cfed8 * 0.48860252;
  fVar16 = DAT_006cfedc * 0.48860252;
  *puVar5 = 0x3e906ebb;
  puVar5[0xc] = 0x3e906ebb;
  puVar5[0x10] = 0x3e906ebb;
  puVar5[0x14] = 0x3e906ebb;
  puVar5[3] = fVar14;
  puVar5[1] = fVar15;
  puVar5[2] = fVar16;
  fVar14 = DAT_006cfee8;
  fVar15 = DAT_006cfee0 * 0.48860252;
  fVar16 = DAT_006cfee4 * 0.48860252;
  puVar5[4] = 0x3e906ebb;
  puVar5[7] = fVar15;
  puVar5[5] = fVar16;
  puVar5[6] = fVar14 * 0.48860252;
  fVar14 = DAT_006cfeec;
  fVar16 = DAT_006cfef4 * 0.48860252;
  fVar15 = DAT_006cfef0 * 0.48860252;
  puVar5[8] = 0x3e906ebb;
  local_30 = (undefined4 *)0x0;
  local_38 = 0;
  iStack_34 = 0;
  puVar5[10] = fVar16;
  puVar5[9] = fVar15;
  puVar5[0xb] = fVar14 * 0.48860252;
  fVar14 = DAT_006cfef8 * 0.48860252;
  fVar15 = DAT_006cff00 * 0.48860252;
  fVar17 = DAT_006cff04 * 0.48860252;
  puVar5[0xd] = DAT_006cfefc * 0.48860252;
  puVar5[0xf] = fVar14;
  puVar5[0xe] = fVar15;
  fVar14 = DAT_006cff10;
  fVar15 = DAT_006cff08 * 0.48860252;
  fVar16 = DAT_006cff0c * 0.48860252;
  puVar5[0x13] = fVar17;
  puVar5[0x11] = fVar15;
  puVar5[0x12] = fVar16;
  fVar15 = DAT_006cff14;
  fVar16 = DAT_006cff18 * 0.48860252;
  puVar5[0x17] = fVar14 * 0.48860252;
  puVar5[0x16] = fVar16;
  puVar5[0x15] = fVar15 * 0.48860252;
  local_24 = puVar5;
  if (local_28 == 0) {
    if (local_2c != 0) {
      puVar6 = (undefined4 *)0x0;
      local_30 = (undefined4 *)0x0;
      puVar9 = puVar5 + local_2c;
      iVar3 = local_2c;
LAB_003a9fe6:
      do {
        iStack_34 = iVar1;
        local_38 = iVar2;
        iVar11 = iVar3;
        if (iVar3 * local_28 != 0) {
          puVar4 = puVar5;
          puVar7 = puVar6;
          do {
            puVar6 = puVar7 + 1;
            *puVar7 = *puVar4;
            puVar4 = puVar4 + local_2c;
            puVar7 = puVar6;
            iVar11 = local_2c;
          } while (puVar4 != puVar5 + iVar3 * local_28);
        }
        puVar5 = puVar5 + 1;
        iVar3 = iVar11;
      } while (puVar5 != puVar9);
    }
  }
  else if (local_2c == 0) {
    local_38 = local_28;
    iStack_34 = local_2c;
    local_30 = (undefined4 *)0x0;
  }
  else {
    iVar3 = (*DAT_006869a0)(local_28 * local_2c * 4 + 0x13);
    puVar6 = (undefined4 *)(iVar3 + 0x13U & 0xfffffff0);
    puVar6[-1] = iVar3;
    local_38 = iVar2;
    iStack_34 = iVar1;
    local_30 = puVar6;
    if (local_2c != 0) {
      puVar9 = local_24 + local_2c;
      iVar3 = local_2c;
      puVar5 = local_24;
      goto LAB_003a9fe6;
    }
  }
  FUN_003aa234(auStack_5c,&local_2c,&local_38);
  local_48 = 0;
  local_50 = 0;
  uStack_4c = 0;
  FUN_003aa4e4(auStack_5c,&local_50);
  FUN_003aa234(&local_44,&local_38,&local_50);
  if (local_48 != 0) {
    (*SUB_006869a4)(*(undefined4 *)(local_48 + -4));
  }
  if (local_54 != 0) {
    (*SUB_006869a4)(*(undefined4 *)(local_54 + -4));
  }
  iVar2 = local_28;
  iVar1 = local_2c;
  if (local_24 == (undefined4 *)0x0) {
LAB_003aa0f6:
    if (param_1[2] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[2] + -4));
    }
    *param_1 = iVar1;
    param_1[1] = iVar2;
    iVar1 = local_44;
    iVar2 = iStack_40;
  }
  else {
    iVar11 = local_2c * local_28;
    iVar3 = (*DAT_006869a0)(iVar11 * 0x10 + 0x13);
    puVar12 = (undefined8 *)(iVar3 + 0x13U & 0xfffffff0);
    *(int *)((int)puVar12 + -4) = iVar3;
    if (local_2c * local_28 != 0) {
      iVar3 = local_2c * local_28 * 0x10;
      puVar5 = local_24;
      puVar8 = puVar12;
      do {
        uVar18 = CONCAT44(*puVar5,*puVar5);
        puVar5 = puVar5 + 1;
        iVar3 = iVar3 + -0x10;
        *puVar8 = uVar18;
        puVar8[1] = uVar18;
        puVar8 = puVar8 + 2;
      } while (iVar3 != 0);
    }
    if (puVar12 == (undefined8 *)0x0) goto LAB_003aa0f6;
    puVar8 = (undefined8 *)param_1[2];
    if (puVar8 == (undefined8 *)0x0) {
LAB_003aa0be:
      iVar3 = (*DAT_006869a0)(iVar11 * 0x10 + 0x13);
      puVar8 = (undefined8 *)(iVar3 + 0x13U & 0xfffffff0);
      *(int *)((int)puVar8 - 4) = iVar3;
      param_1[2] = (int)puVar8;
    }
    else {
      iVar3 = *param_1;
      bVar13 = iVar3 == iVar1;
      if (bVar13) {
        iVar3 = param_1[1];
      }
      if (!bVar13 || iVar3 != iVar2) {
        (*SUB_006869a4)(*(undefined4 *)((int)puVar8 - 4));
        goto LAB_003aa0be;
      }
    }
    if (iVar11 == 0) {
      *param_1 = iVar1;
      param_1[1] = iVar2;
LAB_003aa11c:
      (*SUB_006869a4)(*(undefined4 *)((int)puVar12 + -4));
      iVar1 = local_44;
      iVar2 = iStack_40;
    }
    else {
      iVar11 = iVar11 * 0x10;
      puVar10 = puVar12;
      do {
        uVar18 = *puVar10;
        uVar19 = puVar10[1];
        puVar10 = puVar10 + 2;
        iVar11 = iVar11 + -0x10;
        *puVar8 = uVar18;
        puVar8[1] = uVar19;
        puVar8 = puVar8 + 2;
      } while (iVar11 != 0);
      *param_1 = iVar1;
      param_1[1] = iVar2;
      iVar1 = local_44;
      iVar2 = iStack_40;
      if (puVar12 != (undefined8 *)0x0) goto LAB_003aa11c;
    }
  }
  if (local_3c != (undefined4 *)0x0) {
    iVar11 = iVar1 * iVar2;
    local_44 = iVar1;
    iStack_40 = iVar2;
    iVar3 = (*DAT_006869a0)(iVar11 * 0x10 + 0x13);
    puVar12 = (undefined8 *)(iVar3 + 0x13U & 0xfffffff0);
    *(int *)((int)puVar12 + -4) = iVar3;
    if (local_44 * iStack_40 != 0) {
      iVar3 = local_44 * iStack_40 * 0x10;
      puVar5 = local_3c;
      puVar8 = puVar12;
      do {
        uVar18 = CONCAT44(*puVar5,*puVar5);
        puVar5 = puVar5 + 1;
        iVar3 = iVar3 + -0x10;
        *puVar8 = uVar18;
        puVar8[1] = uVar18;
        puVar8 = puVar8 + 2;
      } while (iVar3 != 0);
    }
    if (puVar12 != (undefined8 *)0x0) {
      puVar8 = (undefined8 *)param_1[5];
      if (puVar8 == (undefined8 *)0x0) {
LAB_003aa18a:
        iVar3 = (*DAT_006869a0)(iVar11 * 0x10 + 0x13);
        puVar8 = (undefined8 *)(iVar3 + 0x13U & 0xfffffff0);
        *(int *)((int)puVar8 - 4) = iVar3;
        param_1[5] = (int)puVar8;
      }
      else {
        iVar3 = param_1[3];
        bVar13 = iVar3 == iVar1;
        if (bVar13) {
          iVar3 = param_1[4];
        }
        if (!bVar13 || iVar3 != iVar2) {
          (*SUB_006869a4)(*(undefined4 *)((int)puVar8 - 4));
          goto LAB_003aa18a;
        }
      }
      if (iVar11 == 0) {
        param_1[3] = iVar1;
        param_1[4] = iVar2;
      }
      else {
        iVar11 = iVar11 * 0x10;
        puVar10 = puVar12;
        do {
          uVar18 = *puVar10;
          uVar19 = puVar10[1];
          puVar10 = puVar10 + 2;
          iVar11 = iVar11 + -0x10;
          *puVar8 = uVar18;
          puVar8[1] = uVar19;
          puVar8 = puVar8 + 2;
        } while (iVar11 != 0);
        param_1[3] = iVar1;
        param_1[4] = iVar2;
        if (puVar12 == (undefined8 *)0x0) goto joined_r0x003aa22c;
      }
      (*SUB_006869a4)(*(undefined4 *)((int)puVar12 + -4));
      goto joined_r0x003aa22c;
    }
  }
  if (param_1[5] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[5] + -4));
  }
  param_1[3] = iVar1;
  param_1[4] = iVar2;
joined_r0x003aa22c:
  if (local_3c != (undefined4 *)0x0) {
    (*SUB_006869a4)(local_3c[-1]);
  }
  if (local_30 != (undefined4 *)0x0) {
    (*SUB_006869a4)(local_30[-1]);
  }
  if (local_24 != (undefined4 *)0x0) {
    (*SUB_006869a4)(local_24[-1]);
  }
  return;
}


// ==== 003aa234  FUN_003aa234  size=672

void FUN_003aa234(uint *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  float *pfVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *__dest;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  float *pfVar11;
  undefined4 *puVar12;
  int iVar13;
  float *pfVar14;
  uint uVar15;
  float *pfVar16;
  uint uVar17;
  uint uVar18;
  void *__src;
  float *pfVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  uVar17 = *param_3;
  if (param_2[1] != uVar17) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  uVar18 = param_3[1];
  uVar4 = *param_2;
  iVar13 = uVar4 * uVar18;
  iVar9 = iVar13 * 4 + 0x13;
  iVar1 = (*DAT_006869a0)(iVar9);
  __src = (void *)(iVar1 + 0x13U & 0xfffffff0);
  *(int *)((int)__src + -4) = iVar1;
  pfVar19 = (float *)param_3[2];
  if (uVar17 < 0x10) {
    if (*param_2 != 0 && uVar18 != 0) {
      pfVar14 = (float *)param_2[2];
      uVar2 = 0;
      do {
        uVar15 = 0;
        do {
          fVar20 = 0.0;
          if (uVar17 != 0) {
            pfVar11 = pfVar19 + uVar15 * uVar17;
            pfVar3 = pfVar14;
            iVar1 = uVar17 << 2;
            do {
              fVar21 = *pfVar11;
              iVar1 = iVar1 + -4;
              fVar22 = *pfVar3;
              pfVar3 = pfVar3 + *param_2;
              pfVar11 = pfVar11 + 1;
              fVar20 = fVar20 + fVar22 * fVar21;
            } while (iVar1 != 0);
          }
          iVar1 = *param_2 * uVar15;
          uVar15 = uVar15 + 1;
          *(float *)((int)__src + (iVar1 + uVar2) * 4) = fVar20;
        } while (uVar15 != uVar18);
        uVar2 = uVar2 + 1;
        pfVar14 = pfVar14 + 1;
      } while (uVar2 < *param_2);
    }
    goto LAB_003aa3a2;
  }
  uVar2 = *param_2;
  if (param_2[1] == 0) {
    if (uVar2 == 0) goto LAB_003aa3a2;
    puVar12 = (undefined4 *)param_2[2];
    puVar10 = (undefined4 *)0x0;
LAB_003aa356:
    puVar6 = puVar12 + uVar2;
    puVar7 = puVar10;
    do {
      iVar1 = uVar2 * param_2[1];
      if (iVar1 != 0) {
        puVar5 = puVar12;
        puVar8 = puVar7;
        do {
          puVar7 = puVar8 + 1;
          *puVar8 = *puVar5;
          uVar2 = *param_2;
          puVar5 = puVar5 + uVar2;
          puVar8 = puVar7;
        } while (puVar5 != puVar12 + iVar1);
      }
      puVar12 = puVar12 + 1;
    } while (puVar12 != puVar6);
    if (uVar2 != 0 && uVar18 != 0) {
      uVar2 = 0;
      do {
        pfVar14 = (float *)(puVar10 + uVar2 * uVar17);
        if (uVar17 == 1) {
          *(float *)((int)__src + uVar2 * 4) = *pfVar14 * *pfVar19;
          if (uVar18 != 1) {
            uVar15 = 1;
            pfVar3 = pfVar19 + 1;
            do {
              fVar20 = *pfVar3;
              pfVar3 = pfVar3 + 1;
              iVar1 = *param_2 * uVar15;
              uVar15 = uVar15 + 1;
              *(float *)((int)__src + (iVar1 + uVar2) * 4) = *pfVar14 * fVar20;
            } while (uVar18 != uVar15);
          }
        }
        else {
          uVar15 = 0;
          pfVar3 = pfVar19 + 1;
          do {
            fVar20 = *pfVar14 * pfVar19[uVar15 * uVar17];
            iVar1 = uVar17 * 4 + -4;
            pfVar16 = pfVar3;
            pfVar11 = pfVar14;
            do {
              pfVar11 = pfVar11 + 1;
              fVar21 = *pfVar16;
              iVar1 = iVar1 + -4;
              pfVar16 = pfVar16 + 1;
              fVar20 = fVar20 + *pfVar11 * fVar21;
            } while (iVar1 != 0);
            iVar1 = *param_2 * uVar15;
            uVar15 = uVar15 + 1;
            *(float *)((int)__src + (iVar1 + uVar2) * 4) = fVar20;
            pfVar3 = pfVar3 + uVar17;
          } while (uVar15 != uVar18);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *param_2);
    }
  }
  else {
    if (uVar2 == 0) goto LAB_003aa3a2;
    iVar1 = (*DAT_006869a0)(param_2[1] * uVar2 * 4 + 0x13);
    puVar10 = (undefined4 *)(iVar1 + 0x13U & 0xfffffff0);
    puVar10[-1] = iVar1;
    uVar2 = *param_2;
    if (uVar2 != 0) {
      puVar12 = (undefined4 *)param_2[2];
      goto LAB_003aa356;
    }
  }
  if (puVar10 != (undefined4 *)0x0) {
    (*SUB_006869a4)(puVar10[-1]);
  }
LAB_003aa3a2:
  *param_1 = uVar4;
  param_1[1] = uVar18;
  if (__src != (void *)0x0) {
    iVar1 = (*DAT_006869a0)(iVar9);
    __dest = (void *)(iVar1 + 0x13U & 0xfffffff0);
    *(int *)((int)__dest + -4) = iVar1;
    param_1[2] = (uint)__dest;
    memcpy(__dest,__src,iVar13 * 4);
    (*SUB_006869a4)(*(undefined4 *)((int)__src + -4));
    return;
  }
  param_1[2] = 0;
  return;
}


