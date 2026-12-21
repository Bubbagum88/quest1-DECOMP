// guardian part 3 of 3. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0028ba28  FUN_0028ba28  [none]
//   0028bbf8  FUN_0028bbf8  [none]
//   0028c0c8  FUN_0028c0c8  [none]
//   0028c380  FUN_0028c380  [none]
//   0028c834  FUN_0028c834  [none]
//   0028ca04  FUN_0028ca04  [none]
//   0028ccb8  FUN_0028ccb8  [none]
//   0028d16c  FUN_0028d16c  [none]
//   002d86dc  FUN_002d86dc  [none]
//   002d897c  FUN_002d897c  [none]
//   002d89e8  FUN_002d89e8  [none]
//   002d8bca  FUN_002d8bca  [none]
//   002d8c36  FUN_002d8c36  [none]
//   002d97d6  FUN_002d97d6  [none]
//   002d97e4  FUN_002d97e4  [none]
//   002d9814  FUN_002d9814  [none]
//   002d98e4  FUN_002d98e4  [none]
//   002d9914  FUN_002d9914  [none]
//   002d9948  FUN_002d9948  [none]
//   002dc0a8  FUN_002dc0a8  [none]
//   002dc560  FUN_002dc560  [none]
//   002dc81c  FUN_002dc81c  [none]
//   002dccd4  FUN_002dccd4  [none]
//   002dcea4  FUN_002dcea4  [none]
//   002dd31c  FUN_002dd31c  [none]
//   002dd420  FUN_002dd420  [none]
//   002dd8d8  FUN_002dd8d8  [none]
//   002ddaec  FUN_002ddaec  [none]
//   002de8a8  FUN_002de8a8  [none]
//   002deb64  FUN_002deb64  [none]
//   002df01c  FUN_002df01c  [none]
//   002df1ec  FUN_002df1ec  [none]
//   002df4ec  FUN_002df4ec  [none]
//   002dfc88  FUN_002dfc88  [none]
//   002e013c  FUN_002e013c  [none]
//   002e63e8  FUN_002e63e8  [none]
//   002e65ac  FUN_002e65ac  [none]
//   002e664e  FUN_002e664e  [none]
//   002e6710  FUN_002e6710  [none]
//   002e69a8  FUN_002e69a8  [none]
//   002e6a74  FUN_002e6a74  [none]
//   002e6b44  FUN_002e6b44  [none]
//   002e6bfc  FUN_002e6bfc  [none]
//   002e6d0c  FUN_002e6d0c  [none]
//   002e7024  FUN_002e7024  [none]
//   002e7202  FUN_002e7202  [none]
//   002e7260  FUN_002e7260  [none]
//   002e7320  FUN_002e7320  [none]
//   002e736e  FUN_002e736e  [none]
//   002e7374  FUN_002e7374  [none]
//   002e73c8  FUN_002e73c8  [none]
//   002e7418  FUN_002e7418  [none]
//   002e7444  FUN_002e7444  [none]
//   002e74e4  FUN_002e74e4  [none]
//   002e74ea  FUN_002e74ea  [none]
//   002e78f0  FUN_002e78f0  [none]
//   0034bfa8  FUN_0034bfa8  [none]
//   0034cdfc  FUN_0034cdfc  [none]
//   0034cee0  FUN_0034cee0  [none]
//   0034cfb8  FUN_0034cfb8  [none]
//   0034d0b0  FUN_0034d0b0  [none]
//   0034d18c  FUN_0034d18c  [none]
//   0034d268  FUN_0034d268  [none]
//   0034d344  FUN_0034d344  [none]
//   0034d420  FUN_0034d420  [none]
//   0034d558  FUN_0034d558  [none]
//   0034d630  FUN_0034d630  [none]
//   0034d798  FUN_0034d798  [none]
//   0034d92c  FUN_0034d92c  [none]
//   0034daf8  FUN_0034daf8  [none]
//   0034dc14  FUN_0034dc14  [none]
//   0034dccc  FUN_0034dccc  [none]
//   0034eaf8  FUN_0034eaf8  [none]

// ==== 0028ba28  FUN_0028ba28  size=456

undefined4
FUN_0028ba28(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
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
  piVar1 = (int *)FUN_0034dfe0();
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
    if (iVar4 == 0) goto LAB_0028bb04;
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
    if (iVar4 == 0) goto LAB_0028bb04;
    iVar4 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar4;
LAB_0028bb04:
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


// ==== 0028bbf8  FUN_0028bbf8  size=1118

undefined4
FUN_0028bbf8(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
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
      goto LAB_0028beaa;
    }
    iVar7 = FUN_001a3f2c(&local_60,local_34,&local_68,4,1,(char)local_5c == '\0');
    if (iVar7 != 0) {
      local_34 = local_34 + 4;
      piVar8 = (int *)FUN_0034e1a4();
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
          if (param_3 == 0) goto joined_r0x0028be32;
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
LAB_0028be04:
                    piVar8 = local_58;
                    piVar2 = piStack_54;
                    piVar3 = local_48;
                    if (param_3 == 3) {
                      iVar7 = FUN_001a3f2c(&local_60,local_34,&local_a8,8,1,(char)local_5c == '\0');
                      if (iVar7 == 0) goto LAB_0028bea8;
                      local_34 = local_34 + 8;
                      piVar8 = local_58;
                      piVar2 = piStack_54;
                      piVar3 = local_48;
                    }
joined_r0x0028be32:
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
                    goto LAB_0028beaa;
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
                        goto LAB_0028be04;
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
          goto LAB_0028beaa;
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
          goto LAB_0028beaa;
        }
      }
    }
  }
LAB_0028bea8:
  uVar9 = 5;
  local_e8 = CONCAT44(local_e8._4_4_,(undefined4)local_e8);
  local_e0 = CONCAT44(local_e0._4_4_,(undefined4)local_e0);
  local_c0 = CONCAT44(local_c0._4_4_,(undefined4)local_c0);
LAB_0028beaa:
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


// ==== 0028c0c8  FUN_0028c0c8  size=586

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0028c0c8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  if (param_1[2] != 0) {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc164 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc164), iVar4 != 0)
       ) {
      DAT_006cc160 = (char *)__wrap__Znwj(0x30);
      DAT_006cc15c = uVar3;
      _DAT_006cc158 = uVar7;
      builtin_strncpy(DAT_006cc160,"MrCompositionLayerShaderOperation",0x22);
      uVar2 = DAT_006cc15c;
      uVar1 = _DAT_006cc158;
      _DAT_006cc158 = 0x31;
      uVar7 = _DAT_006cc158;
      DAT_006cc15c = 0x21;
      uVar3 = DAT_006cc15c;
      _DAT_006cc158 = uVar1;
      DAT_006cc15c = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cc158,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cc164);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc16c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc16c), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cc160;
      uVar7 = DAT_006cc15c;
      if ((_DAT_006cc158 & 1) == 0) {
        uVar7 = _DAT_006cc158 >> 1 & 0x7f;
        pcVar6 = &DAT_006cc159;
      }
      DAT_006cc168 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cc168 = DAT_006cc168 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cc16c);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc174 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc174), iVar4 != 0)
       ) {
      iVar4 = FUN_0034bef4();
      uVar7 = *(uint *)(iVar4 + 0xc);
      DataMemoryBarrier(0x1b);
      if (((DAT_006cc114 & 1) == 0) &&
         (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc114), iVar4 != 0)) {
        DAT_006cc110 = 1;
        DAT_006cc100 = &DAT_0058460c;
        DAT_006cc104 = "MrResult";
        DAT_006cc108 = 4;
        DAT_006cc10c = 0x999b1dc3;
        __wrap___cxa_guard_release(&DAT_006cc114);
      }
      DAT_006cc170 = DAT_006cc10c ^ uVar7 ^ 0x63d4551d;
      __wrap___cxa_guard_release(&DAT_006cc174);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006cc168;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cc170;
    }
    iVar4 = FUN_0028c380(param_1[2],*puVar5,uVar7 & 0xffff,"MrCompositionLayerShaderOperation",uVar8
                         ,uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 != 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrCompositionLayerShaderOperation",iVar4);
      return iVar4;
    }
    return 0;
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                      "MrCompositionLayerShaderOperation");
  return 1;
}


// ==== 0028c380  FUN_0028c380  size=1030

void FUN_0028c380(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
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
  if (((DAT_006cc114 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cc114), iVar3 != 0))
  {
    DAT_006cc110 = 1;
    DAT_006cc100 = &DAT_0058460c;
    DAT_006cc104 = "MrResult";
    DAT_006cc108 = 4;
    DAT_006cc10c = -0x6664e23d;
    __wrap___cxa_guard_release(&DAT_006cc114);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cc17c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cc17c), iVar3 != 0))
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
    DAT_006cc178 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006cc17c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cc184 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cc184), iVar3 != 0))
  {
    DAT_006cc180 = DAT_006cc10c == *(int *)((int)DAT_006cc178 + 0xc);
    __wrap___cxa_guard_release(&DAT_006cc184);
  }
  if ((param_3 < 2) && (DAT_006cc180 != '\0')) goto LAB_0028c66e;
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
LAB_0028c4e2:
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
        goto LAB_0028c504;
      }
      iVar3 = FUN_0047e1a8();
      if ((iVar3 != 0) || (iVar3 = FUN_0047de50(param_5,param_6), iVar3 != 0)) goto LAB_0028c4e2;
    }
    iVar3 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_0028c504:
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
  iVar1 = FUN_0028c834(param_1,param_2,param_3,DAT_006cc180,iVar3,param_9,&local_2070);
  if (iVar1 != 0) {
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006cc180 == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar1 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040);
      if (iVar1 != 0) {
        FUN_0028ae40(param_1,param_3,iVar3,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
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
LAB_0028c66e:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 0028c834  FUN_0028c834  size=456

undefined4
FUN_0028c834(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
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
  piVar1 = (int *)FUN_0034bef4();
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
    if (iVar4 == 0) goto LAB_0028c910;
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
    if (iVar4 == 0) goto LAB_0028c910;
    iVar4 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar4;
LAB_0028c910:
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


// ==== 0028ca04  FUN_0028ca04  size=584

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0028ca04(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  if (param_1[2] != 0) {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc194 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cc194), iVar2 != 0)
       ) {
      DAT_006cc190 = (char *)__wrap__Znwj(0x10);
      builtin_strncpy(DAT_006cc190,"MrSetJsonConfig",0x10);
      _DAT_006cc188 = 0x11;
      DAT_006cc18c = 0xf;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cc188,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cc194);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc19c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cc19c), iVar2 != 0)
       ) {
      pcVar4 = DAT_006cc190;
      uVar5 = DAT_006cc18c;
      if ((_DAT_006cc188 & 1) == 0) {
        uVar5 = _DAT_006cc188 >> 1 & 0x7f;
        pcVar4 = &DAT_006cc189;
      }
      DAT_006cc198 = 0x1505;
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        DAT_006cc198 = DAT_006cc198 * 0x21 + (int)*pcVar4;
        pcVar4 = pcVar4 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cc19c);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc1a4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cc1a4), iVar2 != 0)
       ) {
      iVar2 = FUN_0034f18c();
      uVar5 = *(uint *)(iVar2 + 0xc);
      DataMemoryBarrier(0x1b);
      if (((DAT_006cc114 & 1) == 0) &&
         (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cc114), iVar2 != 0)) {
        DAT_006cc110 = 1;
        DAT_006cc100 = &DAT_0058460c;
        DAT_006cc104 = "MrResult";
        DAT_006cc108 = 4;
        DAT_006cc10c = 0x999b1dc3;
        __wrap___cxa_guard_release(&DAT_006cc114);
      }
      DAT_006cc1a0 = DAT_006cc10c ^ uVar5 ^ 0x39775fc0;
      __wrap___cxa_guard_release(&DAT_006cc1a4);
    }
    uVar5 = param_1[0x10];
    uVar1 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar3 = &DAT_006cc198;
    if (uVar1 < uVar5) {
      uVar5 = uVar1;
    }
    if (1 < (uVar5 & 0xffff)) {
      puVar3 = &DAT_006cc1a0;
    }
    iVar2 = FUN_0028ccb8(param_1[2],*puVar3,uVar5 & 0xffff,"MrSetJsonConfig",uVar6,uVar7,param_2,
                         param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar2 != 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrSetJsonConfig",iVar2);
      return iVar2;
    }
    return 0;
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","MrSetJsonConfig");
  return 1;
}


// ==== 0028ccb8  FUN_0028ccb8  size=1030

void FUN_0028ccb8(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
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
  if (((DAT_006cc114 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cc114), iVar3 != 0))
  {
    DAT_006cc110 = 1;
    DAT_006cc100 = &DAT_0058460c;
    DAT_006cc104 = "MrResult";
    DAT_006cc108 = 4;
    DAT_006cc10c = -0x6664e23d;
    __wrap___cxa_guard_release(&DAT_006cc114);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cc1ac & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cc1ac), iVar3 != 0))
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
    DAT_006cc1a8 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006cc1ac);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cc1b4 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cc1b4), iVar3 != 0))
  {
    DAT_006cc1b0 = DAT_006cc10c == *(int *)((int)DAT_006cc1a8 + 0xc);
    __wrap___cxa_guard_release(&DAT_006cc1b4);
  }
  if ((param_3 < 2) && (DAT_006cc1b0 != '\0')) goto LAB_0028cfa6;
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
LAB_0028ce1a:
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
        goto LAB_0028ce3c;
      }
      iVar3 = FUN_0047e1a8();
      if ((iVar3 != 0) || (iVar3 = FUN_0047de50(param_5,param_6), iVar3 != 0)) goto LAB_0028ce1a;
    }
    iVar3 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_0028ce3c:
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
  iVar1 = FUN_0028d16c(param_1,param_2,param_3,DAT_006cc1b0,iVar3,param_9,&local_2070);
  if (iVar1 != 0) {
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006cc1b0 == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar1 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040);
      if (iVar1 != 0) {
        FUN_0028ae40(param_1,param_3,iVar3,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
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
LAB_0028cfa6:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 0028d16c  FUN_0028d16c  size=456

undefined4
FUN_0028d16c(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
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
  piVar1 = (int *)FUN_0034f18c();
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
    if (iVar4 == 0) goto LAB_0028d248;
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
    if (iVar4 == 0) goto LAB_0028d248;
    iVar4 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar4;
LAB_0028d248:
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


// ==== 002d86dc  FUN_002d86dc  size=202

void FUN_002d86dc(undefined4 param_1,basic_string *param_2,byte **param_3,byte **param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 auStack_3c [4];
  uint local_38;
  undefined4 uStack_34;
  byte *local_30;
  byte *local_2c;
  byte *local_28;
  undefined4 uStack_24;
  byte *local_20;
  byte *local_1c;
  undefined4 local_18;
  
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30 = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_2c = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = (byte *)0x0;
  local_38 = 0;
  local_18 = 0;
  uStack_24 = uStack_34;
  local_20 = local_30;
  local_1c = local_2c;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            &local_38,param_2);
  if (&local_2c != param_3) {
    FUN_0024ea88(&local_2c,*param_3,param_3[1]);
  }
  if (&local_20 != param_4) {
    FUN_0024ea88(&local_20,*param_4,param_4[1]);
  }
  FUN_002de8a8(param_1,&local_38,auStack_3c,2,0);
  pbVar3 = local_20;
  pbVar1 = local_1c;
  if (local_20 != (byte *)0x0) {
    while (pbVar2 = pbVar1, pbVar2 != pbVar3) {
      pbVar1 = pbVar2 + -0xc;
      if ((*pbVar1 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -4));
      }
    }
    local_1c = pbVar3;
    __wrap__ZdlPv(local_20);
  }
  pbVar3 = local_2c;
  pbVar1 = local_28;
  if (local_2c != (byte *)0x0) {
    while (pbVar2 = pbVar1, pbVar2 != pbVar3) {
      pbVar1 = pbVar2 + -0xc;
      if ((*pbVar1 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -4));
      }
    }
    local_28 = pbVar3;
    __wrap__ZdlPv(local_2c);
  }
  if ((local_38 & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  return;
}


// ==== 002d897c  FUN_002d897c  size=108

uint FUN_002d897c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_14;
  
  if (*(char *)(param_1 + 0x1291) == '\0') {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x920);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x914);
    if (*(char *)(param_1 + 0x924) == '\0') {
      FUN_002e27c0(uVar2,iVar1,param_1 + 0x91c,0);
      return (*(byte *)(param_1 + 0x91c) & 7) >> 2;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x934);
    local_14 = *(undefined4 *)(param_1 + 0x92c);
    iVar1 = FUN_0047d304(iVar1,uVar3,&local_14);
    if (iVar1 != 0) {
      FUN_002e2908(uVar2,param_1 + 0x91c,uVar3,local_14);
    }
  }
  return (*(byte *)(param_1 + 0x91c) & 7) >> 2;
}


// ==== 002d89e8  FUN_002d89e8  size=108

uint FUN_002d89e8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_14;
  
  if (*(char *)(param_1 + 0x1291) == '\0') {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x920);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x914);
    if (*(char *)(param_1 + 0x924) == '\0') {
      FUN_002e27c0(uVar2,iVar1,param_1 + 0x91c,0);
      return (*(byte *)(param_1 + 0x91c) & 0xf) >> 3;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x934);
    local_14 = *(undefined4 *)(param_1 + 0x92c);
    iVar1 = FUN_0047d304(iVar1,uVar3,&local_14);
    if (iVar1 != 0) {
      FUN_002e2908(uVar2,param_1 + 0x91c,uVar3,local_14);
    }
  }
  return (*(byte *)(param_1 + 0x91c) & 0xf) >> 3;
}


// ==== 002d8bca  FUN_002d8bca  size=108

uint FUN_002d8bca(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_14;
  
  if (*(char *)(param_1 + 0x1291) == '\0') {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x920);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x914);
    if (*(char *)(param_1 + 0x924) == '\0') {
      FUN_002e27c0(uVar2,iVar1,param_1 + 0x91c,0);
      return (*(byte *)(param_1 + 0x91c) & 3) >> 1;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x934);
    local_14 = *(undefined4 *)(param_1 + 0x92c);
    iVar1 = FUN_0047d304(iVar1,uVar3,&local_14);
    if (iVar1 != 0) {
      FUN_002e2908(uVar2,param_1 + 0x91c,uVar3,local_14);
    }
  }
  return (*(byte *)(param_1 + 0x91c) & 3) >> 1;
}


// ==== 002d8c36  FUN_002d8c36  size=36

undefined1 FUN_002d8c36(int param_1)

{
  undefined4 local_10;
  undefined1 local_9;
  
  local_10 = 3;
  FUN_002df1ec(param_1 + 0x28,&local_10,&local_9,2,0);
  return local_9;
}


// ==== 002d97d6  FUN_002d97d6  size=14

void FUN_002d97d6(void)

{
  FUN_002d5110();
  __wrap__ZdlPv();
  return;
}


// ==== 002d97e4  FUN_002d97e4  size=42

undefined4 * FUN_002d97e4(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[8];
  *param_1 = &PTR_FUN_002d97e4_1_00585d6c;
  if (param_1 + 4 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) {
      return param_1;
    }
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
  return param_1;
}


// ==== 002d9814  FUN_002d9814  size=48

void FUN_002d9814(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[8];
  *param_1 = &PTR_FUN_002d97e4_1_00585d6c;
  if (param_1 + 4 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto <EXTERNAL>___wrap__ZdlPv;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
<EXTERNAL>___wrap__ZdlPv:
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 002d98e4  FUN_002d98e4  size=42

undefined4 * FUN_002d98e4(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[8];
  *param_1 = &PTR_FUN_002d98e4_1_00585db4;
  if (param_1 + 4 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) {
      return param_1;
    }
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
  return param_1;
}


// ==== 002d9914  FUN_002d9914  size=48

void FUN_002d9914(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[8];
  *param_1 = &PTR_FUN_002d98e4_1_00585db4;
  if (param_1 + 4 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto <EXTERNAL>___wrap__ZdlPv;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
<EXTERNAL>___wrap__ZdlPv:
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 002d9948  FUN_002d9948  size=110

int FUN_002d9948(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 local_20;
  undefined1 local_1c;
  int local_18;
  
  piVar1 = (int *)FUN_002d1ac4();
  iVar3 = 0;
  if (piVar1 != (int *)0x0) {
    local_18 = 0;
    iVar2 = FUN_001a3f2c(param_2,*(undefined4 *)(param_2 + 0x2c),&local_18,4,1,
                         *(char *)(param_2 + 4) == '\0');
    if (iVar2 != 0) {
      iVar3 = 0;
      *(int *)(param_2 + 0x2c) = *(int *)(param_2 + 0x2c) + 4;
      if (piVar1[3] == local_18) {
        local_20 = 0;
        local_1c = 1;
        iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,&local_20,param_2);
        if (iVar3 != 0) {
          piVar1 = *(int **)(param_1 + 0x20);
          if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_001b683c();
          }
          (**(code **)(*piVar1 + 0x18))(piVar1,&local_20);
        }
      }
    }
  }
  return iVar3;
}


// ==== 002dc0a8  FUN_002dc0a8  size=1034

void FUN_002dc0a8(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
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
  if (((DAT_006cba74 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cba74), iVar3 != 0))
  {
    DAT_006cba60._0_4_ = &PTR_FUN_0019220e_1_00584638;
    DAT_006cba60._4_4_ = "NoResponse";
    DAT_006cba68._0_4_ = 0;
    DAT_006cba70 = 0;
    DAT_006cba68._4_4_ = 0x1315f8f1;
    __wrap___cxa_guard_release(&DAT_006cba74);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd1a4 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cd1a4), iVar3 != 0))
  {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cba74 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cba74), iVar3 != 0)
       ) {
      DAT_006cba60._0_4_ = &PTR_FUN_0019220e_1_00584638;
      DAT_006cba60._4_4_ = "NoResponse";
      DAT_006cba68._0_4_ = 0;
      DAT_006cba70 = 0;
      DAT_006cba68._4_4_ = 0x1315f8f1;
      __wrap___cxa_guard_release(&DAT_006cba74);
    }
    DAT_006cd1a0 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006cd1a4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd1ac & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cd1ac), iVar3 != 0))
  {
    DAT_006cd1a8 = DAT_006cba68._4_4_ == *(int *)((int)DAT_006cd1a0 + 0xc);
    __wrap___cxa_guard_release(&DAT_006cd1ac);
  }
  if ((param_3 < 2) && (DAT_006cd1a8 != '\0')) goto LAB_002dc396;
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
LAB_002dc20a:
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
        goto LAB_002dc22c;
      }
      iVar3 = FUN_0047e1a8();
      if ((iVar3 != 0) || (iVar3 = FUN_0047de50(param_5,param_6), iVar3 != 0)) goto LAB_002dc20a;
    }
    iVar3 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_002dc22c:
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
  iVar1 = FUN_002c5880(param_1,param_2,param_3,DAT_006cd1a8,iVar3,param_9,&local_2070);
  if (iVar1 != 0) {
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006cd1a8 == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar1 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040,&local_2034);
      if (iVar1 != 0) {
        FUN_002db61c(param_1,param_3,iVar3,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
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
LAB_002dc396:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 002dc560  FUN_002dc560  size=590

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_002dc560(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
    if (((DAT_006cd1bc & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd1bc), iVar4 != 0)
       ) {
      DAT_006cd1b8 = (char *)__wrap__Znwj(0x20);
      DAT_006cd1b4 = uVar3;
      _DAT_006cd1b0 = uVar7;
      builtin_strncpy(DAT_006cd1b8,"OnShellVrModeChangeNoWait",0x1a);
      uVar2 = DAT_006cd1b4;
      uVar1 = _DAT_006cd1b0;
      _DAT_006cd1b0 = 0x21;
      uVar7 = _DAT_006cd1b0;
      DAT_006cd1b4 = 0x19;
      uVar3 = DAT_006cd1b4;
      _DAT_006cd1b0 = uVar1;
      DAT_006cd1b4 = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cd1b0,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cd1bc);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd1c4 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd1c4), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cd1b8;
      uVar7 = DAT_006cd1b4;
      if ((_DAT_006cd1b0 & 1) == 0) {
        uVar7 = _DAT_006cd1b0 >> 1 & 0x7f;
        pcVar6 = &DAT_006cd1b1;
      }
      DAT_006cd1c0 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cd1c0 = DAT_006cd1c0 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cd1c4);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd1cc & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd1cc), iVar4 != 0)
       ) {
      iVar4 = FUN_002d2dcc();
      uVar7 = *(uint *)(iVar4 + 0xc);
      DataMemoryBarrier(0x1b);
      if (((DAT_006cba74 & 1) == 0) &&
         (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cba74), iVar4 != 0)) {
        DAT_006cba60._0_4_ = &PTR_FUN_0019220e_1_00584638;
        DAT_006cba60._4_4_ = "NoResponse";
        DAT_006cba68._0_4_ = 0;
        DAT_006cba68._4_4_ = 0x1315f8f1;
        DAT_006cba70 = 0;
        __wrap___cxa_guard_release(&DAT_006cba74);
      }
      DAT_006cd1c8 = DAT_006cba68._4_4_ ^ uVar7 ^ 0xa64317f;
      __wrap___cxa_guard_release(&DAT_006cd1cc);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006cd1c0;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cd1c8;
    }
    iVar4 = FUN_002dc81c(param_1[2],*puVar5,uVar7 & 0xffff,"OnShellVrModeChangeNoWait",uVar8,uVar9,
                         param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 == 0) {
      return 1;
    }
    pcVar6 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar6,"OnShellVrModeChangeNoWait");
  return 0;
}


// ==== 002dc81c  FUN_002dc81c  size=1034

void FUN_002dc81c(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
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
  if (((DAT_006cba74 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cba74), iVar3 != 0))
  {
    DAT_006cba60._0_4_ = &PTR_FUN_0019220e_1_00584638;
    DAT_006cba60._4_4_ = "NoResponse";
    DAT_006cba68._0_4_ = 0;
    DAT_006cba70 = 0;
    DAT_006cba68._4_4_ = 0x1315f8f1;
    __wrap___cxa_guard_release(&DAT_006cba74);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd1d4 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cd1d4), iVar3 != 0))
  {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cba74 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cba74), iVar3 != 0)
       ) {
      DAT_006cba60._0_4_ = &PTR_FUN_0019220e_1_00584638;
      DAT_006cba60._4_4_ = "NoResponse";
      DAT_006cba68._0_4_ = 0;
      DAT_006cba70 = 0;
      DAT_006cba68._4_4_ = 0x1315f8f1;
      __wrap___cxa_guard_release(&DAT_006cba74);
    }
    DAT_006cd1d0 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006cd1d4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd1dc & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cd1dc), iVar3 != 0))
  {
    DAT_006cd1d8 = DAT_006cba68._4_4_ == *(int *)((int)DAT_006cd1d0 + 0xc);
    __wrap___cxa_guard_release(&DAT_006cd1dc);
  }
  if ((param_3 < 2) && (DAT_006cd1d8 != '\0')) goto LAB_002dcb0a;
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
LAB_002dc97e:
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
        goto LAB_002dc9a0;
      }
      iVar3 = FUN_0047e1a8();
      if ((iVar3 != 0) || (iVar3 = FUN_0047de50(param_5,param_6), iVar3 != 0)) goto LAB_002dc97e;
    }
    iVar3 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_002dc9a0:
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
  iVar1 = FUN_002dccd4(param_1,param_2,param_3,DAT_006cd1d8,iVar3,param_9,&local_2070);
  if (iVar1 != 0) {
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006cd1d8 == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar1 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040,&local_2034);
      if (iVar1 != 0) {
        FUN_002db61c(param_1,param_3,iVar3,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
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
LAB_002dcb0a:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 002dccd4  FUN_002dccd4  size=456

undefined4
FUN_002dccd4(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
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
  piVar1 = (int *)FUN_002d2dcc();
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
    if (iVar4 == 0) goto LAB_002dcdb0;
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
    if (iVar4 == 0) goto LAB_002dcdb0;
    iVar4 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar4;
LAB_002dcdb0:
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


// ==== 002dcea4  FUN_002dcea4  size=474

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_002dcea4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
    if (((DAT_006cd1ec & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd1ec), iVar4 != 0)
       ) {
      DAT_006cd1e8 = (char *)__wrap__Znwj(0x20);
      DAT_006cd1e4 = uVar3;
      _DAT_006cd1e0 = uVar7;
      builtin_strncpy(DAT_006cd1e8,"SetActiveHandNoWait",0x14);
      uVar2 = DAT_006cd1e4;
      uVar1 = _DAT_006cd1e0;
      _DAT_006cd1e0 = 0x21;
      uVar7 = _DAT_006cd1e0;
      DAT_006cd1e4 = 0x13;
      uVar3 = DAT_006cd1e4;
      _DAT_006cd1e0 = uVar1;
      DAT_006cd1e4 = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cd1e0,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cd1ec);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd1f4 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd1f4), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cd1e8;
      uVar7 = DAT_006cd1e4;
      if ((_DAT_006cd1e0 & 1) == 0) {
        uVar7 = _DAT_006cd1e0 >> 1 & 0x7f;
        pcVar6 = &DAT_006cd1e1;
      }
      DAT_006cd1f0 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cd1f0 = DAT_006cd1f0 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cd1f4);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd1fc & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd1fc), iVar4 != 0)
       ) {
      DAT_006cd1f8 = FUN_002db06c("SetActiveHandNoWait");
      __wrap___cxa_guard_release(&DAT_006cd1fc);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006cd1f0;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cd1f8;
    }
    iVar4 = FUN_002db164(param_1[2],*puVar5,uVar7 & 0xffff,"SetActiveHandNoWait",uVar8,uVar9,param_2
                         ,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 == 0) {
      return 1;
    }
    pcVar6 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar6,"SetActiveHandNoWait");
  return 0;
}


// ==== 002dd31c  FUN_002dd31c  size=228

uint FUN_002dd31c(char *param_1)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd234 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cd234), iVar3 != 0))
  {
    DAT_006cd220._0_4_ = &PTR_FUN_0019220e_1_00585dfc;
    DAT_006cd220._4_4_ = &DAT_0009ef02;
    DAT_006cd228._0_4_ = 0;
    DAT_006cd228._4_4_ = 0x7c8e1e37;
    DAT_006cd230 = 0;
    __wrap___cxa_guard_release(&DAT_006cd234);
  }
  uVar1 = DAT_006cd228._4_4_;
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba74 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cba74), iVar3 != 0))
  {
    DAT_006cba60._0_4_ = &PTR_FUN_0019220e_1_00584638;
    DAT_006cba60._4_4_ = "NoResponse";
    DAT_006cba68._0_4_ = 0;
    DAT_006cba68._4_4_ = 0x1315f8f1;
    DAT_006cba70 = 0;
    __wrap___cxa_guard_release(&DAT_006cba74);
  }
  return DAT_006cba68._4_4_ ^ uVar1 ^ uVar4;
}


// ==== 002dd420  FUN_002dd420  size=1034

void FUN_002dd420(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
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
  if (((DAT_006cba74 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cba74), iVar3 != 0))
  {
    DAT_006cba60._0_4_ = &PTR_FUN_0019220e_1_00584638;
    DAT_006cba60._4_4_ = "NoResponse";
    DAT_006cba68._0_4_ = 0;
    DAT_006cba70 = 0;
    DAT_006cba68._4_4_ = 0x1315f8f1;
    __wrap___cxa_guard_release(&DAT_006cba74);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd23c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cd23c), iVar3 != 0))
  {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cba74 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cba74), iVar3 != 0)
       ) {
      DAT_006cba60._0_4_ = &PTR_FUN_0019220e_1_00584638;
      DAT_006cba60._4_4_ = "NoResponse";
      DAT_006cba68._0_4_ = 0;
      DAT_006cba70 = 0;
      DAT_006cba68._4_4_ = 0x1315f8f1;
      __wrap___cxa_guard_release(&DAT_006cba74);
    }
    DAT_006cd238 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006cd23c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd244 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cd244), iVar3 != 0))
  {
    DAT_006cd240 = DAT_006cba68._4_4_ == *(int *)((int)DAT_006cd238 + 0xc);
    __wrap___cxa_guard_release(&DAT_006cd244);
  }
  if ((param_3 < 2) && (DAT_006cd240 != '\0')) goto LAB_002dd70e;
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
LAB_002dd582:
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
        goto LAB_002dd5a4;
      }
      iVar3 = FUN_0047e1a8();
      if ((iVar3 != 0) || (iVar3 = FUN_0047de50(param_5,param_6), iVar3 != 0)) goto LAB_002dd582;
    }
    iVar3 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_002dd5a4:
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
  iVar1 = FUN_002dd8d8(param_1,param_2,param_3,DAT_006cd240,iVar3,param_9,&local_2070);
  if (iVar1 != 0) {
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006cd240 == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar1 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040,&local_2034);
      if (iVar1 != 0) {
        FUN_002db61c(param_1,param_3,iVar3,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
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
LAB_002dd70e:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 002dd8d8  FUN_002dd8d8  size=516

undefined4
FUN_002dd8d8(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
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
  if (((DAT_006cd234 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cd234), iVar3 != 0))
  {
    DAT_006cd220._0_4_ = &PTR_FUN_0019220e_1_00585dfc;
    DAT_006cd220._4_4_ = &DAT_0009ef02;
    DAT_006cd228._0_4_ = 0;
    DAT_006cd228._4_4_ = 0x7c8e1e37;
    DAT_006cd230 = 0;
    __wrap___cxa_guard_release(&DAT_006cd234);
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
    iVar3 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),0x6cd22c,4,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar3 == 0) goto LAB_002dd9be;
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
    if (iVar3 == 0) goto LAB_002dd9be;
    iVar3 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar3;
LAB_002dd9be:
  (*(code *)((undefined **)DAT_006cd220)[5])(&DAT_006cd220,param_6,param_7);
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


// ==== 002ddaec  FUN_002ddaec  size=476

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_002ddaec(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
    if (((DAT_006cd254 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd254), iVar4 != 0)
       ) {
      DAT_006cd250 = (char *)__wrap__Znwj(0x20);
      DAT_006cd24c = uVar3;
      _DAT_006cd248 = uVar7;
      builtin_strncpy(DAT_006cd250,"ClearSurfaceDataNoWait",0x17);
      uVar2 = DAT_006cd24c;
      uVar1 = _DAT_006cd248;
      _DAT_006cd248 = 0x21;
      uVar7 = _DAT_006cd248;
      DAT_006cd24c = 0x16;
      uVar3 = DAT_006cd24c;
      _DAT_006cd248 = uVar1;
      DAT_006cd24c = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cd248,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cd254);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd25c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd25c), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cd250;
      uVar7 = DAT_006cd24c;
      if ((_DAT_006cd248 & 1) == 0) {
        uVar7 = _DAT_006cd248 >> 1 & 0x7f;
        pcVar6 = &DAT_006cd249;
      }
      DAT_006cd258 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cd258 = DAT_006cd258 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cd25c);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd264 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd264), iVar4 != 0)
       ) {
      DAT_006cd260 = FUN_002dd31c("ClearSurfaceDataNoWait");
      __wrap___cxa_guard_release(&DAT_006cd264);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006cd258;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cd260;
    }
    iVar4 = FUN_002dd420(param_1[2],*puVar5,uVar7 & 0xffff,"ClearSurfaceDataNoWait",uVar8,uVar9,
                         param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 == 0) {
      return 1;
    }
    pcVar6 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar6,"ClearSurfaceDataNoWait");
  return 0;
}


// ==== 002de8a8  FUN_002de8a8  size=590

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_002de8a8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
    if (((DAT_006cd2c4 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd2c4), iVar4 != 0)
       ) {
      DAT_006cd2c0 = (char *)__wrap__Znwj(0x20);
      DAT_006cd2bc = uVar3;
      _DAT_006cd2b8 = uVar7;
      builtin_strncpy(DAT_006cd2c0,"ForwardDialogResultNoWait",0x1a);
      uVar2 = DAT_006cd2bc;
      uVar1 = _DAT_006cd2b8;
      _DAT_006cd2b8 = 0x21;
      uVar7 = _DAT_006cd2b8;
      DAT_006cd2bc = 0x19;
      uVar3 = DAT_006cd2bc;
      _DAT_006cd2b8 = uVar1;
      DAT_006cd2bc = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cd2b8,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cd2c4);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd2cc & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd2cc), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cd2c0;
      uVar7 = DAT_006cd2bc;
      if ((_DAT_006cd2b8 & 1) == 0) {
        uVar7 = _DAT_006cd2b8 >> 1 & 0x7f;
        pcVar6 = &DAT_006cd2b9;
      }
      DAT_006cd2c8 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cd2c8 = DAT_006cd2c8 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cd2cc);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd2d4 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd2d4), iVar4 != 0)
       ) {
      iVar4 = FUN_002d2ad8();
      uVar7 = *(uint *)(iVar4 + 0xc);
      DataMemoryBarrier(0x1b);
      if (((DAT_006cba74 & 1) == 0) &&
         (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cba74), iVar4 != 0)) {
        DAT_006cba60._0_4_ = &PTR_FUN_0019220e_1_00584638;
        DAT_006cba60._4_4_ = "NoResponse";
        DAT_006cba68._0_4_ = 0;
        DAT_006cba68._4_4_ = 0x1315f8f1;
        DAT_006cba70 = 0;
        __wrap___cxa_guard_release(&DAT_006cba74);
      }
      DAT_006cd2d0 = DAT_006cba68._4_4_ ^ uVar7 ^ 0xf4cb8d3b;
      __wrap___cxa_guard_release(&DAT_006cd2d4);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006cd2c8;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cd2d0;
    }
    iVar4 = FUN_002deb64(param_1[2],*puVar5,uVar7 & 0xffff,"ForwardDialogResultNoWait",uVar8,uVar9,
                         param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 == 0) {
      return 1;
    }
    pcVar6 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar6,"ForwardDialogResultNoWait");
  return 0;
}


// ==== 002deb64  FUN_002deb64  size=1034

void FUN_002deb64(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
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
  if (((DAT_006cba74 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cba74), iVar3 != 0))
  {
    DAT_006cba60._0_4_ = &PTR_FUN_0019220e_1_00584638;
    DAT_006cba60._4_4_ = "NoResponse";
    DAT_006cba68._0_4_ = 0;
    DAT_006cba70 = 0;
    DAT_006cba68._4_4_ = 0x1315f8f1;
    __wrap___cxa_guard_release(&DAT_006cba74);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd2dc & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cd2dc), iVar3 != 0))
  {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cba74 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cba74), iVar3 != 0)
       ) {
      DAT_006cba60._0_4_ = &PTR_FUN_0019220e_1_00584638;
      DAT_006cba60._4_4_ = "NoResponse";
      DAT_006cba68._0_4_ = 0;
      DAT_006cba70 = 0;
      DAT_006cba68._4_4_ = 0x1315f8f1;
      __wrap___cxa_guard_release(&DAT_006cba74);
    }
    DAT_006cd2d8 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006cd2dc);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd2e4 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cd2e4), iVar3 != 0))
  {
    DAT_006cd2e0 = DAT_006cba68._4_4_ == *(int *)((int)DAT_006cd2d8 + 0xc);
    __wrap___cxa_guard_release(&DAT_006cd2e4);
  }
  if ((param_3 < 2) && (DAT_006cd2e0 != '\0')) goto LAB_002dee52;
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
LAB_002decc6:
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
        goto LAB_002dece8;
      }
      iVar3 = FUN_0047e1a8();
      if ((iVar3 != 0) || (iVar3 = FUN_0047de50(param_5,param_6), iVar3 != 0)) goto LAB_002decc6;
    }
    iVar3 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_002dece8:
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
  iVar1 = FUN_002df01c(param_1,param_2,param_3,DAT_006cd2e0,iVar3,param_9,&local_2070);
  if (iVar1 != 0) {
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006cd2e0 == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar1 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040,&local_2034);
      if (iVar1 != 0) {
        FUN_002db61c(param_1,param_3,iVar3,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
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
LAB_002dee52:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 002df01c  FUN_002df01c  size=456

undefined4
FUN_002df01c(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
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
  piVar1 = (int *)FUN_002d2ad8();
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
    if (iVar4 == 0) goto LAB_002df0f8;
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
    if (iVar4 == 0) goto LAB_002df0f8;
    iVar4 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar4;
LAB_002df0f8:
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


// ==== 002df1ec  FUN_002df1ec  size=646

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_002df1ec(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
    if (((DAT_006cd2f4 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd2f4), iVar4 != 0)
       ) {
      DAT_006cd2f0 = (char *)__wrap__Znwj(0x20);
      DAT_006cd2ec = uVar3;
      _DAT_006cd2e8 = uVar7;
      builtin_strncpy(DAT_006cd2f0,"RequestPassthroughOnDemand",0x1b);
      uVar2 = DAT_006cd2ec;
      uVar1 = _DAT_006cd2e8;
      _DAT_006cd2e8 = 0x21;
      uVar7 = _DAT_006cd2e8;
      DAT_006cd2ec = 0x1a;
      uVar3 = DAT_006cd2ec;
      _DAT_006cd2e8 = uVar1;
      DAT_006cd2ec = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cd2e8,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cd2f4);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd2fc & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd2fc), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cd2f0;
      uVar7 = DAT_006cd2ec;
      if ((_DAT_006cd2e8 & 1) == 0) {
        uVar7 = _DAT_006cd2e8 >> 1 & 0x7f;
        pcVar6 = &DAT_006cd2e9;
      }
      DAT_006cd2f8 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cd2f8 = DAT_006cd2f8 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cd2fc);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd304 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd304), iVar4 != 0)
       ) {
      DataMemoryBarrier(0x1b);
      if (((DAT_006cbad4 & 1) == 0) &&
         (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar4 != 0)) {
        DAT_006cbad0 = 1;
        DAT_006cbac0 = &DAT_0058460c;
        DAT_006cbac4 = "int32_t";
        DAT_006cbac8 = 4;
        DAT_006cbacc = 0x9f49f0e8;
        __wrap___cxa_guard_release(&DAT_006cbad4);
      }
      uVar7 = DAT_006cbacc;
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
      DAT_006cd300 = DAT_006cba44 ^ uVar7 ^ 0x63ce0ecc;
      __wrap___cxa_guard_release(&DAT_006cd304);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    puVar5 = &DAT_006cd2f8;
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cd300;
    }
    iVar4 = FUN_002df4ec(param_1[2],*puVar5,uVar7 & 0xffff,"RequestPassthroughOnDemand",uVar8,uVar9,
                         param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 == 0) {
      return 1;
    }
    pcVar6 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar6,"RequestPassthroughOnDemand");
  return 0;
}


// ==== 002df4ec  FUN_002df4ec  size=1024

void FUN_002df4ec(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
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
  if (((DAT_006cd30c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cd30c), iVar3 != 0))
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
    DAT_006cd308 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006cd30c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd314 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cd314), iVar3 != 0))
  {
    DAT_006cd310 = DAT_006cba44 == *(int *)((int)DAT_006cd308 + 0xc);
    __wrap___cxa_guard_release(&DAT_006cd314);
  }
  if ((param_3 < 2) && (DAT_006cd310 != '\0')) goto LAB_002df7da;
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
LAB_002df64e:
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
        goto LAB_002df670;
      }
      iVar3 = FUN_0047e1a8();
      if ((iVar3 != 0) || (iVar3 = FUN_0047de50(param_5,param_6), iVar3 != 0)) goto LAB_002df64e;
    }
    iVar3 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_002df670:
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
  iVar1 = FUN_0028f1bc(param_1,param_2,param_3,DAT_006cd310,iVar3,param_9,&local_2070);
  if (iVar1 != 0) {
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006cd310 == '\0') {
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
LAB_002df7da:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 002dfc88  FUN_002dfc88  size=1030

void FUN_002dfc88(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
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
  if (((DAT_006cbad4 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar3 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = -0x60b60f18;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd33c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cd33c), iVar3 != 0))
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
    DAT_006cd338 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006cd33c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd344 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cd344), iVar3 != 0))
  {
    DAT_006cd340 = DAT_006cbacc == *(int *)((int)DAT_006cd338 + 0xc);
    __wrap___cxa_guard_release(&DAT_006cd344);
  }
  if ((param_3 < 2) && (DAT_006cd340 != '\0')) goto LAB_002dff76;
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
LAB_002dfdea:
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
        goto LAB_002dfe0c;
      }
      iVar3 = FUN_0047e1a8();
      if ((iVar3 != 0) || (iVar3 = FUN_0047de50(param_5,param_6), iVar3 != 0)) goto LAB_002dfdea;
    }
    iVar3 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_002dfe0c:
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
  iVar1 = FUN_0028f1bc(param_1,param_2,param_3,DAT_006cd340,iVar3,param_9,&local_2070);
  if (iVar1 != 0) {
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006cd340 == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar1 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040);
      if (iVar1 != 0) {
        FUN_002ca848(param_1,param_3,iVar3,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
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
LAB_002dff76:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 002e013c  FUN_002e013c  size=474

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_002e013c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
    if (((DAT_006cd354 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd354), iVar4 != 0)
       ) {
      DAT_006cd350 = (char *)__wrap__Znwj(0x20);
      DAT_006cd34c = uVar3;
      _DAT_006cd348 = uVar7;
      builtin_strncpy(DAT_006cd350,"ClearReturnPackageNoWait",0x19);
      uVar2 = DAT_006cd34c;
      uVar1 = _DAT_006cd348;
      _DAT_006cd348 = 0x21;
      uVar7 = _DAT_006cd348;
      DAT_006cd34c = 0x18;
      uVar3 = DAT_006cd34c;
      _DAT_006cd348 = uVar1;
      DAT_006cd34c = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cd348,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cd354);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd35c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd35c), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cd350;
      uVar7 = DAT_006cd34c;
      if ((_DAT_006cd348 & 1) == 0) {
        uVar7 = _DAT_006cd348 >> 1 & 0x7f;
        pcVar6 = &DAT_006cd349;
      }
      DAT_006cd358 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cd358 = DAT_006cd358 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cd35c);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd364 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cd364), iVar4 != 0)
       ) {
      DAT_006cd360 = FUN_002dd31c("ClearReturnPackageNoWait");
      __wrap___cxa_guard_release(&DAT_006cd364);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006cd358;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cd360;
    }
    iVar4 = FUN_002dd420(param_1[2],*puVar5,uVar7 & 0xffff,"ClearReturnPackageNoWait",uVar8,uVar9,
                         param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 == 0) {
      return 1;
    }
    pcVar6 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar6,"ClearReturnPackageNoWait");
  return 0;
}


// ==== 002e63e8  FUN_002e63e8  size=412

void FUN_002e63e8(uint *param_1,undefined4 param_2,byte *param_3)

{
  undefined4 *****pppppuVar1;
  undefined4 ***pppuVar2;
  undefined4 ***pppuVar3;
  undefined4 ***pppuVar4;
  undefined4 ***pppuVar5;
  byte bVar6;
  undefined4 ****ppppuVar7;
  undefined4 ****ppppuVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 ****ppppuVar12;
  byte *pbVar13;
  undefined4 ****ppppuVar14;
  undefined4 ****ppppuVar15;
  undefined4 ****local_90;
  undefined4 ****ppppuStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  undefined1 uStack_80;
  undefined4 local_7f;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined1 local_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  char local_64;
  undefined1 local_60;
  undefined4 local_5c;
  undefined4 ****local_58;
  undefined4 ****ppppuStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined1 uStack_48;
  undefined4 local_47;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined1 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined1 local_2c;
  undefined1 local_28;
  undefined4 local_24;
  
  bVar6 = *param_3;
  if ((bVar6 & 1) == 0) {
    uVar10 = (uint)(bVar6 >> 1);
  }
  else {
    uVar10 = *(uint *)(param_3 + 4);
  }
  if (uVar10 == 0) {
    *(undefined2 *)param_1 = 0;
    return;
  }
  ppppuStack_8c = *(undefined4 *****)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_90 = (undefined4 *****)0x0;
  local_7f = 0;
  local_58 = (undefined4 *****)0x0;
  uVar10 = *(uint *)(param_3 + 4);
  pbVar13 = *(byte **)(param_3 + 8);
  local_5c = 0;
  local_60 = 0;
  local_64 = '\0';
  local_6c = 0;
  uStack_68 = 0;
  local_70 = 0;
  local_78 = 0;
  uStack_74 = 0;
  uStack_84 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc) & 0xff;
  uStack_80 = 0;
  local_47 = 0;
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  local_34 = 0;
  uStack_30 = 0;
  local_38 = 0;
  local_40 = 0;
  uStack_3c = 0;
  uStack_4c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc) & 0xff;
  uStack_48 = 0;
  if ((bVar6 & 1) == 0) {
    uVar10 = (uint)(bVar6 >> 1);
    pbVar13 = param_3 + 1;
  }
  ppppuStack_54 = ppppuStack_8c;
  uStack_50 = uStack_88;
  bVar6 = FUN_0023e6e8(&DAT_006cda6c,pbVar13,pbVar13 + uVar10,&local_58,0x1040);
  FUN_0023e7f0(&local_90,pbVar13,pbVar13 + uVar10,&local_58,0);
  if ((undefined4 *****)local_58 != (undefined4 *****)0x0) {
    ppppuStack_54 = local_58;
    __wrap__ZdlPv();
  }
  if ((bVar6 & local_64 != '\0') != 0) {
    ppppuStack_8c = local_90;
  }
  uVar10 = ((int)ppppuStack_8c - (int)local_90 >> 2) * -0x55555555;
  if (uVar10 < 3) {
    *(undefined2 *)param_1 = 0;
    goto LAB_002e6550;
  }
  if (*(char *)(local_90 + 5) == '\0') {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    goto LAB_002e6550;
  }
  ppppuVar15 = (undefined4 ****)local_90[3];
  pppppuVar1 = &local_90;
  if (1 < uVar10) {
    pppppuVar1 = (undefined4 *****)local_90;
  }
  ppppuVar14 = pppppuVar1[4];
  uVar10 = (int)ppppuVar14 - (int)ppppuVar15;
  if (0xffffffef < uVar10) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar10 < 0xb) {
    ppppuVar12 = (undefined4 ****)((int)param_1 + 1);
    *(char *)param_1 = (char)uVar10 * '\x02';
  }
  else {
    uVar11 = uVar10 + 0x10 & 0xfffffff0;
    ppppuVar12 = (undefined4 ****)__wrap__Znwj(uVar11);
    *param_1 = uVar11 | 1;
    param_1[1] = uVar10;
    param_1[2] = (uint)ppppuVar12;
  }
  ppppuVar7 = ppppuVar12;
  if (ppppuVar15 != ppppuVar14) {
    if ((0xf < uVar10) &&
       ((ppppuVar14 <= ppppuVar12 || ((undefined4 ****)((int)ppppuVar12 + uVar10) <= ppppuVar15))))
    {
      uVar9 = uVar10 & 0xfffffff0;
      ppppuVar8 = (undefined4 ****)((int)ppppuVar15 + uVar9);
      ppppuVar7 = (undefined4 ****)((int)ppppuVar12 + uVar9);
      uVar11 = uVar9;
      do {
        pppuVar2 = *ppppuVar15;
        pppuVar3 = ppppuVar15[1];
        pppuVar4 = ppppuVar15[2];
        pppuVar5 = ppppuVar15[3];
        ppppuVar15 = ppppuVar15 + 4;
        uVar11 = uVar11 - 0x10;
        *ppppuVar12 = pppuVar2;
        ppppuVar12[1] = pppuVar3;
        ppppuVar12[2] = pppuVar4;
        ppppuVar12[3] = pppuVar5;
        ppppuVar12 = ppppuVar12 + 4;
      } while (uVar11 != 0);
      ppppuVar12 = ppppuVar7;
      ppppuVar15 = ppppuVar8;
      if (uVar9 == uVar10) goto LAB_002e654c;
    }
    do {
      ppppuVar8 = (undefined4 ****)((int)ppppuVar15 + 1);
      ppppuVar7 = (undefined4 ****)((int)ppppuVar12 + 1);
      *(char *)ppppuVar12 = *(char *)ppppuVar15;
      ppppuVar12 = ppppuVar7;
      ppppuVar15 = ppppuVar8;
    } while (ppppuVar14 != ppppuVar8);
  }
LAB_002e654c:
  *(char *)ppppuVar7 = '\0';
LAB_002e6550:
  if ((undefined4 *****)local_90 != (undefined4 *****)0x0) {
    ppppuStack_8c = local_90;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 002e65ac  FUN_002e65ac  size=162

bool FUN_002e65ac(int param_1,undefined4 param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined8 uVar6;
  
  pbVar1 = (byte *)FUN_002e6b44(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_2);
  pbVar4 = *(byte **)(param_1 + 8);
  if (pbVar4 == pbVar1) goto LAB_002e6640;
  pbVar5 = pbVar1;
  pbVar2 = pbVar4;
  pbVar3 = pbVar1;
  if (pbVar1 + 0xd8 == pbVar4) {
LAB_002e661e:
    do {
      FUN_00195134(pbVar2 + -200);
      pbVar5 = pbVar2 + -0xd8;
      if ((*pbVar5 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -0xd0));
      }
      pbVar2 = pbVar5;
    } while (pbVar3 != pbVar5);
  }
  else {
    do {
      if ((*pbVar5 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar5 + 8));
      }
      uVar6 = *(undefined8 *)(pbVar5 + 0xd8);
      *(undefined4 *)(pbVar5 + 8) = *(undefined4 *)(pbVar5 + 0xe0);
      pbVar5[0xd8] = 0;
      pbVar5[0xd9] = 0;
      *(undefined8 *)pbVar5 = uVar6;
      FUN_002e7024(pbVar5 + 0x10,pbVar5 + 0xe8);
      pbVar3 = pbVar5 + 0xd8;
      pbVar2 = pbVar5 + 0x1b0;
      pbVar5 = pbVar3;
    } while (pbVar2 != pbVar4);
    pbVar2 = *(byte **)(param_1 + 8);
    if (*(byte **)(param_1 + 8) != pbVar3) goto LAB_002e661e;
  }
  *(byte **)(param_1 + 8) = pbVar3;
LAB_002e6640:
  return pbVar4 != pbVar1;
}


// ==== 002e664e  FUN_002e664e  size=192

int FUN_002e664e(int param_1,int param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  size_t __n;
  uint uVar5;
  
  iVar4 = param_1;
  if (param_1 != param_2) {
    __n = *(size_t *)(param_3 + 4);
    iVar4 = param_2;
    if ((*param_3 & 1) == 0) {
      uVar5 = (uint)(*param_3 >> 1);
      do {
        bVar1 = *(byte *)(param_1 + 8);
        uVar2 = *(uint *)(param_1 + 0xc);
        if ((bVar1 & 1) == 0) {
          uVar2 = (uint)(bVar1 >> 1);
        }
        if (uVar2 == uVar5) {
          if ((bVar1 & 1) == 0) {
            if (uVar5 == 0) {
              return param_1;
            }
            uVar2 = 0;
            while (*(byte *)(param_1 + uVar2 + 9) == (param_3 + 1)[uVar2]) {
              uVar2 = uVar2 + 1;
              if (bVar1 >> 1 == uVar2) {
                return param_1;
              }
            }
          }
          else {
            if (uVar5 == 0) {
              return param_1;
            }
            iVar3 = memcmp(*(void **)(param_1 + 0x10),param_3 + 1,uVar5);
            if (iVar3 == 0) {
              return param_1;
            }
          }
        }
        param_1 = param_1 + 0x68;
      } while (param_1 != param_2);
    }
    else {
      do {
        bVar1 = *(byte *)(param_1 + 8);
        uVar5 = *(uint *)(param_1 + 0xc);
        if ((bVar1 & 1) == 0) {
          uVar5 = (uint)(bVar1 >> 1);
        }
        if (uVar5 == __n) {
          if ((bVar1 & 1) == 0) {
            if (__n == 0) {
              return param_1;
            }
            uVar5 = 0;
            while (*(char *)(param_1 + uVar5 + 9) == *(char *)((int)*(void **)(param_3 + 8) + uVar5)
                  ) {
              uVar5 = uVar5 + 1;
              if (bVar1 >> 1 == uVar5) {
                return param_1;
              }
            }
          }
          else {
            if (__n == 0) {
              return param_1;
            }
            iVar3 = memcmp(*(void **)(param_1 + 0x10),*(void **)(param_3 + 8),__n);
            if (iVar3 == 0) {
              return param_1;
            }
          }
        }
        param_1 = param_1 + 0x68;
      } while (param_1 != param_2);
    }
  }
  return iVar4;
}


// ==== 002e6710  FUN_002e6710  size=558

void FUN_002e6710(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  iVar1 = param_1[1] - *param_1 >> 3;
  uVar7 = iVar1 * -0x3b13b13b + 1;
  if (0x2762762 < uVar7) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar3 = param_1[2] - *param_1 >> 3;
  if (uVar7 <= (uint)(iVar3 * -0x76276276)) {
    uVar7 = iVar3 * -0x76276276;
  }
  if (0x13b13b0 < (uint)(iVar3 * -0x3b13b13b)) {
    uVar7 = 0x2762762;
  }
  if (uVar7 == 0) {
    iVar3 = 0;
  }
  else {
    if (0x2762762 < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar3 = __wrap__Znwj(uVar7 * 0x68);
  }
  iVar9 = iVar1 * 8 + iVar3;
  uVar5 = param_2[1];
  *(undefined4 *)(iVar3 + iVar1 * 8) = *param_2;
  *(undefined4 *)(iVar9 + 4) = uVar5;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(iVar9 + 8));
  uVar10 = *(undefined8 *)(param_2 + 9);
  uVar11 = *(undefined8 *)(param_2 + 0xb);
  uVar12 = *(undefined8 *)(param_2 + 5);
  uVar13 = *(undefined8 *)(param_2 + 7);
  uVar14 = *(undefined8 *)((int)param_2 + 0x35);
  *(undefined8 *)(iVar9 + 0x2d) = *(undefined8 *)((int)param_2 + 0x2d);
  *(undefined8 *)(iVar9 + 0x35) = uVar14;
  *(undefined8 *)(iVar9 + 0x24) = uVar10;
  *(undefined8 *)(iVar9 + 0x2c) = uVar11;
  *(undefined8 *)(iVar9 + 0x14) = uVar12;
  *(undefined8 *)(iVar9 + 0x1c) = uVar13;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(iVar9 + 0x40));
  iVar8 = iVar1 * 8 + iVar3;
  FUN_002e69a8(iVar8 + 0x4c,param_2 + 0x13);
  iVar3 = uVar7 * 0x68 + iVar3;
  iVar1 = *param_1;
  iVar6 = param_1[1];
  uVar10 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(iVar8 + 0x58) = *(undefined8 *)(param_2 + 0x16);
  *(undefined8 *)(iVar8 + 0x60) = uVar10;
  if (iVar6 == iVar1) {
    *param_1 = iVar9;
    param_1[1] = iVar9 + 0x68;
    param_1[2] = iVar3;
  }
  else {
    iVar8 = 0;
    do {
      iVar2 = iVar6 + iVar8;
      iVar4 = iVar9 + iVar8;
      uVar5 = *(undefined4 *)(iVar2 + -100);
      iVar8 = iVar8 + -0x68;
      *(undefined4 *)(iVar4 + -0x68) = *(undefined4 *)(iVar2 + -0x68);
      *(undefined4 *)(iVar4 + -100) = uVar5;
      uVar10 = *(undefined8 *)(iVar2 + -0x60);
      *(undefined4 *)(iVar4 + -0x58) = *(undefined4 *)(iVar2 + -0x58);
      *(undefined8 *)(iVar4 + -0x60) = uVar10;
      uVar10 = *(undefined8 *)(iVar2 + -0x4c);
      uVar11 = *(undefined8 *)(iVar2 + -0x44);
      uVar12 = *(undefined8 *)(iVar2 + -0x3c);
      uVar13 = *(undefined8 *)(iVar2 + -0x3b);
      uVar14 = *(undefined8 *)(iVar2 + -0x33);
      *(undefined4 *)(iVar2 + -0x60) = 0;
      *(undefined4 *)(iVar2 + -0x5c) = 0;
      *(undefined4 *)(iVar2 + -0x58) = 0;
      *(undefined8 *)(iVar4 + -0x54) = *(undefined8 *)(iVar2 + -0x54);
      *(undefined8 *)(iVar4 + -0x4c) = uVar10;
      *(undefined8 *)(iVar4 + -0x44) = uVar11;
      *(undefined8 *)(iVar4 + -0x3c) = uVar12;
      *(undefined8 *)(iVar4 + -0x3b) = uVar13;
      *(undefined8 *)(iVar4 + -0x33) = uVar14;
      uVar10 = *(undefined8 *)(iVar2 + -0x28);
      *(undefined4 *)(iVar4 + -0x20) = *(undefined4 *)(iVar2 + -0x20);
      *(undefined8 *)(iVar4 + -0x28) = uVar10;
      *(undefined4 *)(iVar2 + -0x28) = 0;
      *(undefined4 *)(iVar2 + -0x24) = 0;
      *(undefined4 *)(iVar2 + -0x20) = 0;
      *(undefined4 *)(iVar4 + -0x14) = 0;
      *(undefined4 *)(iVar4 + -0x1c) = 0;
      *(undefined4 *)(iVar4 + -0x18) = 0;
      *(undefined4 *)(iVar4 + -0x1c) = *(undefined4 *)(iVar2 + -0x1c);
      *(undefined4 *)(iVar4 + -0x18) = *(undefined4 *)(iVar2 + -0x18);
      *(undefined4 *)(iVar4 + -0x14) = *(undefined4 *)(iVar2 + -0x14);
      uVar10 = *(undefined8 *)(iVar2 + -8);
      *(undefined4 *)(iVar2 + -0x1c) = 0;
      *(undefined4 *)(iVar2 + -0x18) = 0;
      *(undefined4 *)(iVar2 + -0x14) = 0;
      *(undefined8 *)(iVar4 + -0x10) = *(undefined8 *)(iVar2 + -0x10);
      *(undefined8 *)(iVar4 + -8) = uVar10;
    } while (iVar1 - iVar6 != iVar8);
    iVar1 = *param_1;
    iVar6 = param_1[1];
    *param_1 = iVar9 + iVar8;
    param_1[1] = iVar9 + 0x68;
    param_1[2] = iVar3;
    for (; iVar6 != iVar1; iVar6 = iVar6 + -0x68) {
      if (*(int *)(iVar6 + -0x1c) != 0) {
        FUN_00195e6e(iVar6 + -0x1c);
        __wrap__ZdlPv(*(undefined4 *)(iVar6 + -0x1c));
      }
      if ((*(byte *)(iVar6 + -0x28) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar6 + -0x20));
      }
      if ((*(byte *)(iVar6 + -0x60) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar6 + -0x58));
      }
    }
  }
  if (iVar1 == 0) {
    return;
  }
  __wrap__ZdlPv(iVar1);
  return;
}


// ==== 002e69a8  FUN_002e69a8  size=150

int * FUN_002e69a8(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  basic_string *pbVar6;
  int iVar7;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    iVar2 = param_2[1] - *param_2 >> 3;
    if (0x6666666 < (uint)(iVar2 * -0x33333333)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar1 = __wrap__Znwj();
    *param_1 = iVar1;
    param_1[1] = iVar1;
    param_1[2] = iVar1 + iVar2 * 8;
    iVar4 = *param_2;
    iVar2 = param_2[1];
    if (iVar4 != iVar2) {
      iVar5 = 0;
      do {
        pbVar6 = (basic_string *)(iVar1 + iVar5);
        iVar7 = iVar4 + iVar5;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(pbVar6);
        pbVar6[0xc] = *(undefined1 *)(iVar7 + 0xc);
        FUN_002e6a74(pbVar6 + 0x10,iVar7 + 0x10);
        iVar5 = iVar5 + 0x28;
        uVar3 = *(undefined4 *)(iVar7 + 0x24);
        *(undefined4 *)(pbVar6 + 0x20) = *(undefined4 *)(iVar7 + 0x20);
        *(undefined4 *)(pbVar6 + 0x24) = uVar3;
      } while (iVar2 - iVar4 != iVar5);
      iVar1 = iVar1 + iVar5;
    }
    param_1[1] = iVar1;
  }
  return param_1;
}


// ==== 002e6a74  FUN_002e6a74  size=120

undefined4 * FUN_002e6a74(undefined4 *param_1,int *param_2)

{
  basic_string *pbVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    iVar2 = param_2[1] - *param_2 >> 3;
    if (0xaaaaaaa < (uint)(iVar2 * -0x55555555)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    pbVar1 = (basic_string *)__wrap__Znwj();
    *param_1 = pbVar1;
    param_1[1] = pbVar1;
    param_1[2] = pbVar1 + iVar2 * 8;
    iVar3 = param_2[1];
    for (iVar2 = *param_2; iVar2 != iVar3; iVar2 = iVar2 + 0x18) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(pbVar1);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(pbVar1 + 0xc);
      pbVar1 = pbVar1 + 0x18;
    }
    param_1[1] = pbVar1;
  }
  return param_1;
}


// ==== 002e6b44  FUN_002e6b44  size=184

byte * FUN_002e6b44(byte *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  size_t __n;
  uint uVar5;
  
  pbVar4 = param_1;
  if (param_1 != param_2) {
    __n = *(size_t *)(param_3 + 4);
    pbVar4 = param_2;
    if ((*param_3 & 1) == 0) {
      uVar5 = (uint)(*param_3 >> 1);
      do {
        bVar1 = *param_1;
        uVar2 = *(uint *)(param_1 + 4);
        if ((bVar1 & 1) == 0) {
          uVar2 = (uint)(bVar1 >> 1);
        }
        if (uVar2 == uVar5) {
          if ((bVar1 & 1) == 0) {
            if (uVar5 == 0) {
              return param_1;
            }
            uVar2 = 0;
            while (param_1[uVar2 + 1] == (param_3 + 1)[uVar2]) {
              uVar2 = uVar2 + 1;
              if (bVar1 >> 1 == uVar2) {
                return param_1;
              }
            }
          }
          else {
            if (uVar5 == 0) {
              return param_1;
            }
            iVar3 = memcmp(*(void **)(param_1 + 8),param_3 + 1,uVar5);
            if (iVar3 == 0) {
              return param_1;
            }
          }
        }
        param_1 = param_1 + 0xd8;
      } while (param_1 != param_2);
    }
    else {
      do {
        bVar1 = *param_1;
        uVar5 = *(uint *)(param_1 + 4);
        if ((bVar1 & 1) == 0) {
          uVar5 = (uint)(bVar1 >> 1);
        }
        if (uVar5 == __n) {
          if ((bVar1 & 1) == 0) {
            if (__n == 0) {
              return param_1;
            }
            uVar5 = 0;
            while (param_1[uVar5 + 1] == *(byte *)((int)*(void **)(param_3 + 8) + uVar5)) {
              uVar5 = uVar5 + 1;
              if (bVar1 >> 1 == uVar5) {
                return param_1;
              }
            }
          }
          else {
            if (__n == 0) {
              return param_1;
            }
            iVar3 = memcmp(*(void **)(param_1 + 8),*(void **)(param_3 + 8),__n);
            if (iVar3 == 0) {
              return param_1;
            }
          }
        }
        param_1 = param_1 + 0xd8;
      } while (param_1 != param_2);
    }
  }
  return pbVar4;
}


// ==== 002e6bfc  FUN_002e6bfc  size=198

basic_string * FUN_002e6bfc(basic_string *param_1)

{
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1);
  param_1[0x5c] = 10;
  *(undefined4 *)(param_1 + 0x5d) = 0x6c726f57;
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x61) = 100;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0x3f80000000000000;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x1c) = 0x3f80000000000000;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 0x50) = 0;
  param_1[0x78] = 0;
  *(undefined2 *)(param_1 + 0x68) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0xa0) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  param_1[0xa8] = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x9c) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0xb5) = 0;
  *(undefined4 *)(param_1 + 0xb1) = 0;
  return param_1;
}


// ==== 002e6d0c  FUN_002e6d0c  size=788

void FUN_002e6d0c(int *param_1,undefined8 *param_2)

{
  byte *pbVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  iVar4 = param_1[1] - *param_1 >> 3;
  uVar11 = iVar4 * 0x684bda13 + 1;
  if (0x12f684b < uVar11) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar6 = param_1[2] - *param_1 >> 3;
  if (uVar11 <= (uint)(iVar6 * -0x2f684bda)) {
    uVar11 = iVar6 * -0x2f684bda;
  }
  if (0x97b424 < (uint)(iVar6 * 0x684bda13)) {
    uVar11 = 0x12f684b;
  }
  if (uVar11 == 0) {
    iVar6 = 0;
  }
  else {
    if (0x12f684b < uVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar6 = __wrap__Znwj(uVar11 * 0xd8);
  }
  uVar5 = *(undefined4 *)(param_2 + 3);
  puVar13 = (undefined8 *)(iVar4 * 8 + iVar6);
  uVar7 = *(undefined4 *)(param_2 + 1);
  uVar14 = *param_2;
  uVar15 = param_2[2];
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined4 *)((int)param_2 + 0x14) = 0;
  *(undefined4 *)(puVar13 + 1) = uVar7;
  *(undefined4 *)(puVar13 + 3) = uVar5;
  *(undefined4 *)(param_2 + 3) = 0;
  *puVar13 = uVar14;
  puVar13[2] = uVar15;
  memcpy((void *)((int)puVar13 + 0x1c),(undefined4 *)((int)param_2 + 0x1c),0x44);
  uVar14 = param_2[0xc];
  *(undefined4 *)(puVar13 + 0xd) = *(undefined4 *)(param_2 + 0xd);
  uVar2 = *(undefined1 *)(param_2 + 0x11);
  uVar15 = *(undefined8 *)((int)param_2 + 0x6c);
  puVar13[0xc] = uVar14;
  uVar14 = *(undefined8 *)((int)param_2 + 0x8c);
  *(undefined1 *)(puVar13 + 0x11) = uVar2;
  uVar16 = param_2[0xf];
  *(undefined4 *)((int)puVar13 + 0x94) = *(undefined4 *)((int)param_2 + 0x94);
  *(undefined8 *)((int)puVar13 + 0x6c) = uVar15;
  *(undefined8 *)((int)puVar13 + 0x8c) = uVar14;
  uVar14 = param_2[0x13];
  uVar15 = param_2[0x14];
  puVar13[0xf] = uVar16;
  uVar16 = *(undefined8 *)((int)param_2 + 0xac);
  uVar5 = *(undefined4 *)(param_2 + 0x10);
  *(undefined8 *)((int)puVar13 + 0xa4) = *(undefined8 *)((int)param_2 + 0xa4);
  *(undefined8 *)((int)puVar13 + 0xac) = uVar16;
  *(undefined4 *)(puVar13 + 0x10) = uVar5;
  uVar5 = *(undefined4 *)((int)param_2 + 0x74);
  puVar13[0x13] = uVar14;
  puVar13[0x14] = uVar15;
  uVar2 = *(undefined1 *)(param_2 + 0x17);
  *(undefined4 *)((int)puVar13 + 0x74) = uVar5;
  *(undefined1 *)(puVar13 + 0x17) = uVar2;
  uVar5 = *(undefined4 *)(param_2 + 0x18);
  uVar7 = *(undefined4 *)((int)param_2 + 0xc4);
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)((int)puVar13 + 0xbc) = *(undefined4 *)((int)param_2 + 0xbc);
  *(undefined4 *)(puVar13 + 0x18) = uVar5;
  *(undefined4 *)((int)puVar13 + 0xc4) = uVar7;
  iVar6 = uVar11 * 0xd8 + iVar6;
  *(undefined1 *)(puVar13 + 0x19) = *(undefined1 *)(param_2 + 0x19);
  uVar5 = *(undefined4 *)((int)param_2 + 0xcc);
  uVar7 = *(undefined4 *)(param_2 + 0x1a);
  uVar8 = *(undefined4 *)((int)param_2 + 0xd4);
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)((int)param_2 + 100) = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  *(undefined4 *)((int)param_2 + 0x6c) = 0;
  *(undefined4 *)(param_2 + 0xe) = 0;
  *(undefined4 *)((int)param_2 + 0x74) = 0;
  *(undefined4 *)(param_2 + 0xf) = 0;
  *(undefined4 *)((int)param_2 + 0x7c) = 0;
  *(undefined4 *)((int)param_2 + 0x8c) = 0;
  *(undefined4 *)(param_2 + 0x12) = 0;
  *(undefined4 *)((int)param_2 + 0x94) = 0;
  *(undefined4 *)((int)param_2 + 0xbc) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)((int)param_2 + 0xc4) = 0;
  *(undefined4 *)((int)param_2 + 0xcc) = 0;
  *(undefined4 *)(param_2 + 0x1a) = 0;
  *(undefined4 *)((int)param_2 + 0xd4) = 0;
  pbVar10 = (byte *)*param_1;
  pbVar12 = (byte *)param_1[1];
  *(undefined4 *)((int)puVar13 + 0xcc) = uVar5;
  *(undefined4 *)(puVar13 + 0x1a) = uVar7;
  *(undefined4 *)((int)puVar13 + 0xd4) = uVar8;
  if (pbVar12 == pbVar10) {
    *param_1 = (int)puVar13;
    param_1[1] = (int)(puVar13 + 0x1b);
    param_1[2] = iVar6;
  }
  else {
    iVar4 = 0;
    do {
      uVar14 = *(undefined8 *)(pbVar12 + iVar4 + -0xd8);
      *(undefined4 *)((int)puVar13 + iVar4 + -0xd0) = *(undefined4 *)(pbVar12 + iVar4 + -0xd0);
      *(undefined8 *)((int)puVar13 + iVar4 + -0xd8) = uVar14;
      uVar5 = *(undefined4 *)(pbVar12 + iVar4 + -0xc0);
      uVar14 = *(undefined8 *)(pbVar12 + iVar4 + -200);
      pbVar1 = pbVar12 + iVar4 + -0xd8;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar12 + iVar4 + -0xd4;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar12 + iVar4 + -0xd0;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      *(undefined4 *)((int)puVar13 + iVar4 + -0xc0) = uVar5;
      *(undefined8 *)((int)puVar13 + iVar4 + -200) = uVar14;
      pbVar1 = pbVar12 + iVar4 + -200;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar12 + iVar4 + -0xc4;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar12 + iVar4 + -0xc0;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      memcpy((void *)((int)puVar13 + iVar4 + -0xbc),pbVar12 + iVar4 + -0xbc,0x44);
      uVar14 = *(undefined8 *)(pbVar12 + iVar4 + -0x78);
      iVar9 = iVar4 + -0xd8;
      *(undefined4 *)((int)puVar13 + iVar4 + -0x70) = *(undefined4 *)(pbVar12 + iVar4 + -0x70);
      *(undefined8 *)((int)puVar13 + iVar4 + -0x78) = uVar14;
      uVar14 = *(undefined8 *)(pbVar12 + iVar4 + -0x6c);
      uVar5 = *(undefined4 *)(pbVar12 + iVar4 + -100);
      pbVar1 = pbVar12 + iVar4 + -0x78;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar12 + iVar4 + -0x74;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar12 + iVar4 + -0x70;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      *(undefined4 *)((int)puVar13 + iVar4 + -100) = uVar5;
      *(undefined8 *)((int)puVar13 + iVar4 + -0x6c) = uVar14;
      uVar14 = *(undefined8 *)(pbVar12 + iVar4 + -0x60);
      uVar5 = *(undefined4 *)(pbVar12 + iVar4 + -0x58);
      pbVar1 = pbVar12 + iVar4 + -0x6c;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar12 + iVar4 + -0x68;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar12 + iVar4 + -100;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      *(undefined4 *)((int)puVar13 + iVar4 + -0x58) = uVar5;
      *(undefined8 *)((int)puVar13 + iVar4 + -0x60) = uVar14;
      bVar3 = pbVar12[iVar4 + -0x50];
      pbVar1 = pbVar12 + iVar4 + -0x58;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar12 + iVar4 + -0x60;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar12 + iVar4 + -0x5c;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      *(byte *)((int)puVar13 + iVar4 + -0x50) = bVar3;
      uVar14 = *(undefined8 *)(pbVar12 + iVar4 + -0x4c);
      *(undefined4 *)((int)puVar13 + iVar4 + -0x44) = *(undefined4 *)(pbVar12 + iVar4 + -0x44);
      *(undefined8 *)((int)puVar13 + iVar4 + -0x4c) = uVar14;
      uVar14 = *(undefined8 *)(pbVar12 + iVar4 + -0x34);
      uVar15 = *(undefined8 *)(pbVar12 + iVar4 + -0x2c);
      uVar16 = *(undefined8 *)(pbVar12 + iVar4 + -0x40);
      uVar17 = *(undefined8 *)(pbVar12 + iVar4 + -0x38);
      pbVar1 = pbVar12 + iVar4 + -0x4c;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar12 + iVar4 + -0x48;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar12 + iVar4 + -0x44;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      *(undefined8 *)((int)puVar13 + iVar4 + -0x34) = uVar14;
      *(undefined8 *)((int)puVar13 + iVar4 + -0x2c) = uVar15;
      *(undefined8 *)((int)puVar13 + iVar4 + -0x40) = uVar16;
      *(undefined8 *)((int)puVar13 + iVar4 + -0x38) = uVar17;
      *(byte *)((int)puVar13 + iVar4 + -0x20) = pbVar12[iVar4 + -0x20];
      *(undefined4 *)((int)puVar13 + iVar4 + -0x1c) = 0;
      *(undefined4 *)((int)puVar13 + iVar4 + -0x18) = 0;
      *(undefined4 *)((int)puVar13 + iVar4 + -0x14) = 0;
      *(undefined4 *)((int)puVar13 + iVar4 + -0x1c) = *(undefined4 *)(pbVar12 + iVar4 + -0x1c);
      *(undefined4 *)((int)puVar13 + iVar4 + -0x18) = *(undefined4 *)(pbVar12 + iVar4 + -0x18);
      *(undefined4 *)((int)puVar13 + iVar4 + -0x14) = *(undefined4 *)(pbVar12 + iVar4 + -0x14);
      bVar3 = pbVar12[iVar4 + -0x10];
      pbVar1 = pbVar12 + iVar4 + -0x1c;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar12 + iVar4 + -0x18;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar12 + iVar4 + -0x14;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      *(undefined4 *)((int)puVar13 + iVar4 + -0xc) = 0;
      *(undefined4 *)((int)puVar13 + iVar4 + -8) = 0;
      *(undefined4 *)((int)puVar13 + iVar4 + -4) = 0;
      *(byte *)((int)puVar13 + iVar4 + -0x10) = bVar3;
      *(undefined4 *)((int)puVar13 + iVar4 + -0xc) = *(undefined4 *)(pbVar12 + iVar4 + -0xc);
      *(undefined4 *)((int)puVar13 + iVar4 + -8) = *(undefined4 *)(pbVar12 + iVar4 + -8);
      *(undefined4 *)((int)puVar13 + iVar4 + -4) = *(undefined4 *)(pbVar12 + iVar4 + -4);
      pbVar1 = pbVar12 + iVar4 + -0xc;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar12 + iVar4 + -8;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar12 + iVar4 + -4;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      iVar4 = iVar9;
    } while ((int)pbVar10 - (int)pbVar12 != iVar9);
    pbVar10 = (byte *)*param_1;
    pbVar12 = (byte *)param_1[1];
    *param_1 = (int)puVar13 + iVar9;
    param_1[1] = (int)(puVar13 + 0x1b);
    param_1[2] = iVar6;
    while (pbVar1 = pbVar12, pbVar1 != pbVar10) {
      FUN_00195134(pbVar1 + -200);
      pbVar12 = pbVar1 + -0xd8;
      if ((*pbVar12 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -0xd0));
      }
    }
  }
  if (pbVar10 == (byte *)0x0) {
    return;
  }
  __wrap__ZdlPv(pbVar10);
  return;
}


// ==== 002e7024  FUN_002e7024  size=478

byte * FUN_002e7024(byte *param_1,undefined8 *param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if ((*param_1 & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 8));
  }
  uVar7 = *param_2;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 1);
  *(undefined8 *)param_1 = uVar7;
  *(undefined2 *)param_2 = 0;
  memcpy(param_1 + 0xc,(undefined2 *)((int)param_2 + 0xc),0x44);
  if ((param_1[0x50] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x58));
  }
  uVar7 = param_2[10];
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0xb);
  *(undefined8 *)(param_1 + 0x50) = uVar7;
  *(undefined2 *)(param_2 + 10) = 0;
  if ((param_1[0x5c] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 100));
  }
  uVar7 = *(undefined8 *)((int)param_2 + 0x5c);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)((int)param_2 + 100);
  *(undefined8 *)(param_1 + 0x5c) = uVar7;
  *(undefined2 *)((int)param_2 + 0x5c) = 0;
  if ((param_1[0x68] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x70));
  }
  uVar7 = param_2[0xd];
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0xe);
  *(undefined8 *)(param_1 + 0x68) = uVar7;
  *(undefined2 *)(param_2 + 0xd) = 0;
  param_1[0x78] = *(byte *)(param_2 + 0xf);
  if ((param_1[0x7c] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x84));
  }
  uVar7 = *(undefined8 *)((int)param_2 + 0x7c);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)((int)param_2 + 0x84);
  *(undefined8 *)(param_1 + 0x7c) = uVar7;
  uVar7 = *(undefined8 *)((int)param_2 + 0x9c);
  uVar8 = param_2[0x11];
  uVar9 = param_2[0x12];
  *(undefined2 *)((int)param_2 + 0x7c) = 0;
  *(undefined8 *)(param_1 + 0x94) = *(undefined8 *)((int)param_2 + 0x94);
  *(undefined8 *)(param_1 + 0x9c) = uVar7;
  iVar6 = *(int *)(param_1 + 0xac);
  *(undefined8 *)(param_1 + 0x88) = uVar8;
  *(undefined8 *)(param_1 + 0x90) = uVar9;
  param_1[0xa8] = *(byte *)(param_2 + 0x15);
  if (iVar6 != 0) {
    iVar4 = *(int *)(param_1 + 0xb0);
    iVar1 = iVar6;
    if (iVar4 != iVar6) {
      do {
        if ((*(byte *)(iVar4 + -0xc) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar4 + -4));
        }
        if ((*(byte *)(iVar4 + -0x18) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar4 + -0x10));
        }
        iVar4 = iVar4 + -0x18;
      } while (iVar6 != iVar4);
      iVar1 = *(int *)(param_1 + 0xac);
    }
    *(int *)(param_1 + 0xb0) = iVar6;
    __wrap__ZdlPv(iVar1);
    param_1[0xac] = 0;
    param_1[0xad] = 0;
    param_1[0xae] = 0;
    param_1[0xaf] = 0;
    param_1[0xb0] = 0;
    param_1[0xb1] = 0;
    param_1[0xb2] = 0;
    param_1[0xb3] = 0;
    param_1[0xb4] = 0;
    param_1[0xb5] = 0;
    param_1[0xb6] = 0;
    param_1[0xb7] = 0;
  }
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)((int)param_2 + 0xac);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0x16);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)((int)param_2 + 0xb4);
  *(undefined4 *)((int)param_2 + 0xac) = 0;
  *(undefined4 *)(param_2 + 0x16) = 0;
  *(undefined4 *)((int)param_2 + 0xb4) = 0;
  pbVar5 = *(byte **)(param_1 + 0xbc);
  param_1[0xb8] = *(byte *)(param_2 + 0x17);
  if (pbVar5 != (byte *)0x0) {
    pbVar2 = *(byte **)(param_1 + 0xc0);
    pbVar3 = pbVar5;
    if (pbVar2 != pbVar5) {
      do {
        pbVar3 = pbVar2 + -0x10;
        if ((*pbVar3 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -8));
        }
        pbVar2 = pbVar3;
      } while (pbVar5 != pbVar3);
      pbVar3 = *(byte **)(param_1 + 0xbc);
    }
    *(byte **)(param_1 + 0xc0) = pbVar5;
    __wrap__ZdlPv(pbVar3);
    param_1[0xbc] = 0;
    param_1[0xbd] = 0;
    param_1[0xbe] = 0;
    param_1[0xbf] = 0;
    param_1[0xc0] = 0;
    param_1[0xc1] = 0;
    param_1[0xc2] = 0;
    param_1[0xc3] = 0;
    param_1[0xc4] = 0;
    param_1[0xc5] = 0;
    param_1[0xc6] = 0;
    param_1[199] = 0;
  }
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)((int)param_2 + 0xbc);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)((int)param_2 + 0xc4);
  *(undefined4 *)((int)param_2 + 0xbc) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)((int)param_2 + 0xc4) = 0;
  return param_1;
}


// ==== 002e7202  FUN_002e7202  size=94

undefined4 * FUN_002e7202(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *local_28 [3];
  undefined1 auStack_1c [4];
  undefined4 local_18;
  
  piVar1 = (int *)FUN_002acd3e(param_1,param_2,&local_18,auStack_1c,param_3);
  if ((undefined4 *)*piVar1 == (undefined4 *)0x0) {
    FUN_002e7260(local_28,param_1,param_3);
    *local_28[0] = 0;
    local_28[0][1] = 0;
    local_28[0][2] = local_18;
    *piVar1 = (int)local_28[0];
    puVar2 = local_28[0];
    if (*(int *)*param_1 != 0) {
      *param_1 = *(int *)*param_1;
      puVar2 = (undefined4 *)*piVar1;
    }
    FUN_001a706e(param_1[1],puVar2);
    puVar2 = local_28[0];
    param_1[2] = param_1[2] + 1;
    local_28[0] = (undefined4 *)0x0;
    FUN_002e7320(local_28);
    return puVar2;
  }
  return (undefined4 *)*piVar1;
}


// ==== 002e7260  FUN_002e7260  size=88

void FUN_002e7260(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = __wrap__Znwj(0x40);
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = iVar1;
  param_1[1] = param_2 + 4;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(iVar1 + 0x10));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(iVar1 + 0x1c));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(iVar1 + 0x28));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(iVar1 + 0x34));
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}


// ==== 002e7320  FUN_002e7320  size=78

int * FUN_002e7320(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *param_1 = 0;
  if (iVar1 != 0) {
    if ((char)param_1[2] != '\0') {
      if ((*(byte *)(iVar1 + 0x34) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar1 + 0x3c));
      }
      if ((*(byte *)(iVar1 + 0x28) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar1 + 0x30));
      }
      if ((*(byte *)(iVar1 + 0x1c) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar1 + 0x24));
      }
      if ((*(byte *)(iVar1 + 0x10) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar1 + 0x18));
      }
    }
    __wrap__ZdlPv(iVar1);
  }
  return param_1;
}


// ==== 002e736e  FUN_002e736e  size=6

void FUN_002e736e(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  FUN_002e736e(param_1,*param_2);
  FUN_002e736e(param_1,param_2[1]);
  if ((*(byte *)(param_2 + 0xd) & 1) != 0) {
    __wrap__ZdlPv(param_2[0xf]);
  }
  if ((*(byte *)(param_2 + 10) & 1) != 0) {
    __wrap__ZdlPv(param_2[0xc]);
  }
  if ((*(byte *)(param_2 + 7) & 1) != 0) {
    __wrap__ZdlPv(param_2[9]);
  }
  if ((*(byte *)(param_2 + 4) & 1) != 0) {
    __wrap__ZdlPv(param_2[6]);
  }
  __wrap__ZdlPv(param_2);
  return;
}


// ==== 002e7374  FUN_002e7374  size=82

void FUN_002e7374(undefined4 param_1,undefined4 *param_2)

{
  FUN_002e736e(param_1,*param_2);
  FUN_002e736e(param_1,param_2[1]);
  if ((*(byte *)(param_2 + 0xd) & 1) != 0) {
    __wrap__ZdlPv(param_2[0xf]);
  }
  if ((*(byte *)(param_2 + 10) & 1) != 0) {
    __wrap__ZdlPv(param_2[0xc]);
  }
  if ((*(byte *)(param_2 + 7) & 1) != 0) {
    __wrap__ZdlPv(param_2[9]);
  }
  if ((*(byte *)(param_2 + 4) & 1) != 0) {
    __wrap__ZdlPv(param_2[6]);
  }
  __wrap__ZdlPv(param_2);
  return;
}


// ==== 002e73c8  FUN_002e73c8  size=52

undefined4 *
FUN_002e73c8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  FUN_002e95e0();
  param_1[2] = param_2;
  param_1[3] = param_3;
  param_1[4] = param_4;
  *param_1 = &PTR_FUN_002e7418_1_00585f04;
  uVar1 = __wrap__Znwj(0x28);
  FUN_002e7eb0();
  param_1[5] = uVar1;
  return param_1;
}


// ==== 002e7418  FUN_002e7418  size=40

void FUN_002e7418(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[5];
  param_1[5] = 0;
  *param_1 = &PTR_FUN_002e7418_1_00585f04;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  thunk_FUN_002e7e48(param_1);
  return;
}


// ==== 002e7444  FUN_002e7444  size=44

void FUN_002e7444(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[5];
  param_1[5] = 0;
  *param_1 = &PTR_FUN_002e7418_1_00585f04;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  thunk_FUN_002e7e48(param_1);
  __wrap__ZdlPv();
  return;
}


// ==== 002e74e4  FUN_002e74e4  size=6

longlong FUN_002e74e4(int param_1)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar1 + 0x20) != '\0') {
    lVar2 = FUN_004836dc();
    return (lVar2 - *(longlong *)(iVar1 + 8)) + *(longlong *)(iVar1 + 0x18);
  }
  return *(longlong *)(iVar1 + 0x18);
}


// ==== 002e74ea  FUN_002e74ea  size=10

void FUN_002e74ea(int param_1)

{
  FUN_002d977e(*(undefined4 *)(param_1 + 8));
  return;
}


// ==== 002e78f0  FUN_002e78f0  size=8

void FUN_002e78f0(int param_1)

{
  *(undefined1 *)(param_1 + 0x21) = 0;
  return;
}


// ==== 0034bfa8  FUN_0034bfa8  size=274

void FUN_0034bfa8(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce5c4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006ce5c4), iVar2 != 0))
  {
    DAT_006ce5c0 = 1;
    DAT_006ce5b0 = &DAT_0058460c;
    DAT_006ce5b4 = "::mr::MrPresentationOperationType";
    DAT_006ce5b8 = 1;
    DAT_006ce5bc = 0xdd60b8fa;
    __wrap___cxa_guard_release(&DAT_006ce5c4,&DAT_006ce5c0);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar2 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar2 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x30);
  puVar1[9] = 8;
  puVar1[8] = "secondValue";
  puVar1[5] = 4;
  puVar1[0xb] = 0;
  puVar1[7] = 0;
  puVar1[4] = "firstValue";
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "type";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 0xc;
  param_1[2] = puVar1 + 0xc;
  puVar1[10] = &DAT_006cbac0;
  puVar1[6] = &DAT_006cbac0;
  puVar1[2] = &DAT_006ce5b0;
  return;
}


// ==== 0034cdfc  FUN_0034cdfc  size=194

void FUN_0034cdfc(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x20);
  puVar1[4] = "rightHandIntensity";
  puVar1[7] = 0;
  puVar1[5] = 0xc;
  puVar1[3] = 0;
  puVar1[1] = 8;
  *puVar1 = "leftHandIntensity";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 8;
  param_1[2] = puVar1 + 8;
  puVar1[6] = &DAT_006cbb68;
  puVar1[2] = &DAT_006cbb68;
  return;
}


// ==== 0034cee0  FUN_0034cee0  size=200

void FUN_0034cee0(int *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_38;
  uint local_34;
  char *local_30;
  int *local_28;
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  param_1[1] = (int)"MrPassthroughHandsIntensity";
  (**(code **)(*param_1 + 8))(&local_38,param_1);
  iVar2 = 0x1505;
  if (((byte)local_38 & 1) == 0) {
    local_34 = (uint)((byte)local_38 >> 1);
    local_30 = (char *)((int)&local_38 + 1);
  }
  for (; local_34 != 0; local_34 = local_34 - 1) {
    iVar2 = iVar2 * 0x21 + (int)*local_30;
    local_30 = local_30 + 1;
  }
  param_1[3] = iVar2;
  if (((byte)local_38 & 1) != 0) {
    __wrap__ZdlPv();
  }
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[2] = 0x10;
  local_38 = &PTR_FUN_0019220e_1_00589598;
  local_28 = &local_38;
  FUN_001b6e3c(&local_38,param_1 + 0xe);
  if (&local_38 == local_28) {
    pcVar1 = *(code **)(*local_28 + 0x10);
LAB_0034cf6a:
    (*pcVar1)();
  }
  else if (local_28 != (int *)0x0) {
    pcVar1 = *(code **)(*local_28 + 0x14);
    goto LAB_0034cf6a;
  }
  local_38 = &PTR_FUN_0019220e_1_005895d8;
  local_28 = &local_38;
  FUN_001b6e3c(&local_38,param_1 + 0x14);
  if (&local_38 == local_28) {
    pcVar1 = *(code **)(*local_28 + 0x10);
  }
  else {
    if (local_28 == (int *)0x0) goto LAB_0034cf94;
    pcVar1 = *(code **)(*local_28 + 0x14);
  }
  (*pcVar1)();
LAB_0034cf94:
  if ((int)__stack_chk_guard != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0034cfb8  FUN_0034cfb8  size=210

void FUN_0034cfb8(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce64c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006ce64c), iVar2 != 0))
  {
    DAT_006ce644 = 0;
    DAT_006ce634 = &PTR_FUN_0019220e_1_00589618;
    DAT_006ce638 = "CArray<>";
    DAT_006ce63c = 0x100;
    DAT_006ce640 = 0xeea9aa81;
    DataMemoryBarrier(0x1b);
    if (((DAT_006cbbb0 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbbb0), iVar2 != 0)
       ) {
      DAT_006cbbac = 1;
      DAT_006cbb9c = &DAT_0058460c;
      DAT_006cbba0 = &DAT_0008667c;
      DAT_006cbba4 = 1;
      DAT_006cbba8 = 0x2f1229f0;
      __wrap___cxa_guard_release(&DAT_006cbbb0);
    }
    DAT_006ce648 = &DAT_006cbb9c;
    __wrap___cxa_guard_release(&DAT_006ce64c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x10);
  puVar1[3] = 0;
  puVar1[1] = 8;
  *puVar1 = "textureColorMap";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 4;
  param_1[2] = puVar1 + 4;
  puVar1[2] = &DAT_006ce634;
  return;
}


// ==== 0034d0b0  FUN_0034d0b0  size=202

void FUN_0034d0b0(int *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_38;
  uint local_34;
  char *local_30;
  int *local_28;
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  param_1[1] = (int)"MrPassthroughColorMapMonoToMono";
  (**(code **)(*param_1 + 8))(&local_38,param_1);
  iVar2 = 0x1505;
  if (((byte)local_38 & 1) == 0) {
    local_34 = (uint)((byte)local_38 >> 1);
    local_30 = (char *)((int)&local_38 + 1);
  }
  for (; local_34 != 0; local_34 = local_34 - 1) {
    iVar2 = iVar2 * 0x21 + (int)*local_30;
    local_30 = local_30 + 1;
  }
  param_1[3] = iVar2;
  if (((byte)local_38 & 1) != 0) {
    __wrap__ZdlPv();
  }
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[2] = 0x108;
  local_38 = &PTR_FUN_0019220e_1_00589644;
  local_28 = &local_38;
  FUN_001b6e3c(&local_38,param_1 + 0xe);
  if (&local_38 == local_28) {
    pcVar1 = *(code **)(*local_28 + 0x10);
LAB_0034d13c:
    (*pcVar1)();
  }
  else if (local_28 != (int *)0x0) {
    pcVar1 = *(code **)(*local_28 + 0x14);
    goto LAB_0034d13c;
  }
  local_38 = &PTR_FUN_0019220e_1_00589684;
  local_28 = &local_38;
  FUN_001b6e3c(&local_38,param_1 + 0x14);
  if (&local_38 == local_28) {
    pcVar1 = *(code **)(*local_28 + 0x10);
  }
  else {
    if (local_28 == (int *)0x0) goto LAB_0034d166;
    pcVar1 = *(code **)(*local_28 + 0x14);
  }
  (*pcVar1)();
LAB_0034d166:
  if ((int)__stack_chk_guard != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0034d18c  FUN_0034d18c  size=202

void FUN_0034d18c(int *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_38;
  uint local_34;
  char *local_30;
  int *local_28;
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  param_1[1] = (int)"MrPassthroughColorMapMonoToRgba";
  (**(code **)(*param_1 + 8))(&local_38,param_1);
  iVar2 = 0x1505;
  if (((byte)local_38 & 1) == 0) {
    local_34 = (uint)((byte)local_38 >> 1);
    local_30 = (char *)((int)&local_38 + 1);
  }
  for (; local_34 != 0; local_34 = local_34 - 1) {
    iVar2 = iVar2 * 0x21 + (int)*local_30;
    local_30 = local_30 + 1;
  }
  param_1[3] = iVar2;
  if (((byte)local_38 & 1) != 0) {
    __wrap__ZdlPv();
  }
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[2] = 0x1008;
  local_38 = &PTR_FUN_0019220e_1_005896f0;
  local_28 = &local_38;
  FUN_001b6e3c(&local_38,param_1 + 0xe);
  if (&local_38 == local_28) {
    pcVar1 = *(code **)(*local_28 + 0x10);
LAB_0034d218:
    (*pcVar1)();
  }
  else if (local_28 != (int *)0x0) {
    pcVar1 = *(code **)(*local_28 + 0x14);
    goto LAB_0034d218;
  }
  local_38 = &PTR_FUN_0019220e_1_00589730;
  local_28 = &local_38;
  FUN_001b6e3c(&local_38,param_1 + 0x14);
  if (&local_38 == local_28) {
    pcVar1 = *(code **)(*local_28 + 0x10);
  }
  else {
    if (local_28 == (int *)0x0) goto LAB_0034d242;
    pcVar1 = *(code **)(*local_28 + 0x14);
  }
  (*pcVar1)();
LAB_0034d242:
  if ((int)__stack_chk_guard != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0034d268  FUN_0034d268  size=202

void FUN_0034d268(int *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_38;
  uint local_34;
  char *local_30;
  int *local_28;
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  param_1[1] = (int)"XrPassthroughColorMapMonoToMonoFB";
  (**(code **)(*param_1 + 8))(&local_38,param_1);
  iVar2 = 0x1505;
  if (((byte)local_38 & 1) == 0) {
    local_34 = (uint)((byte)local_38 >> 1);
    local_30 = (char *)((int)&local_38 + 1);
  }
  for (; local_34 != 0; local_34 = local_34 - 1) {
    iVar2 = iVar2 * 0x21 + (int)*local_30;
    local_30 = local_30 + 1;
  }
  param_1[3] = iVar2;
  if (((byte)local_38 & 1) != 0) {
    __wrap__ZdlPv();
  }
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[2] = 0x108;
  local_38 = &PTR_FUN_0019220e_1_00589770;
  local_28 = &local_38;
  FUN_001b6e3c(&local_38,param_1 + 0xe);
  if (&local_38 == local_28) {
    pcVar1 = *(code **)(*local_28 + 0x10);
LAB_0034d2f4:
    (*pcVar1)();
  }
  else if (local_28 != (int *)0x0) {
    pcVar1 = *(code **)(*local_28 + 0x14);
    goto LAB_0034d2f4;
  }
  local_38 = &PTR_FUN_0019220e_1_005897b0;
  local_28 = &local_38;
  FUN_001b6e3c(&local_38,param_1 + 0x14);
  if (&local_38 == local_28) {
    pcVar1 = *(code **)(*local_28 + 0x10);
  }
  else {
    if (local_28 == (int *)0x0) goto LAB_0034d31e;
    pcVar1 = *(code **)(*local_28 + 0x14);
  }
  (*pcVar1)();
LAB_0034d31e:
  if ((int)__stack_chk_guard != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0034d344  FUN_0034d344  size=202

void FUN_0034d344(int *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_38;
  uint local_34;
  char *local_30;
  int *local_28;
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  param_1[1] = (int)"XrPassthroughColorMapMonoToRgbaFB";
  (**(code **)(*param_1 + 8))(&local_38,param_1);
  iVar2 = 0x1505;
  if (((byte)local_38 & 1) == 0) {
    local_34 = (uint)((byte)local_38 >> 1);
    local_30 = (char *)((int)&local_38 + 1);
  }
  for (; local_34 != 0; local_34 = local_34 - 1) {
    iVar2 = iVar2 * 0x21 + (int)*local_30;
    local_30 = local_30 + 1;
  }
  param_1[3] = iVar2;
  if (((byte)local_38 & 1) != 0) {
    __wrap__ZdlPv();
  }
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[2] = 0x1008;
  local_38 = &PTR_FUN_0019220e_1_005897f0;
  local_28 = &local_38;
  FUN_001b6e3c(&local_38,param_1 + 0xe);
  if (&local_38 == local_28) {
    pcVar1 = *(code **)(*local_28 + 0x10);
LAB_0034d3d0:
    (*pcVar1)();
  }
  else if (local_28 != (int *)0x0) {
    pcVar1 = *(code **)(*local_28 + 0x14);
    goto LAB_0034d3d0;
  }
  local_38 = &PTR_FUN_0019220e_1_00589830;
  local_28 = &local_38;
  FUN_001b6e3c(&local_38,param_1 + 0x14);
  if (&local_38 == local_28) {
    pcVar1 = *(code **)(*local_28 + 0x10);
  }
  else {
    if (local_28 == (int *)0x0) goto LAB_0034d3fa;
    pcVar1 = *(code **)(*local_28 + 0x14);
  }
  (*pcVar1)();
LAB_0034d3fa:
  if ((int)__stack_chk_guard != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0034d420  FUN_0034d420  size=268

void FUN_0034d420(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar2 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x30);
  puVar1[4] = "contrast";
  puVar1[8] = "saturation";
  puVar1[5] = 0xc;
  puVar1[9] = 0x10;
  param_1[2] = puVar1 + 0xc;
  *param_1 = puVar1;
  puVar1[0xb] = 0;
  puVar1[7] = 0;
  puVar1[3] = 0;
  puVar1[1] = 8;
  *puVar1 = "brightness";
  param_1[1] = puVar1 + 0xc;
  puVar1[10] = &DAT_006cbb68;
  puVar1[6] = &DAT_006cbb68;
  puVar1[2] = &DAT_006cbb68;
  return;
}


// ==== 0034d558  FUN_0034d558  size=200

void FUN_0034d558(int *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_38;
  uint local_34;
  char *local_30;
  int *local_28;
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  param_1[1] = (int)"XrPassthroughBrightnessContrastSaturationFB";
  (**(code **)(*param_1 + 8))(&local_38,param_1);
  iVar2 = 0x1505;
  if (((byte)local_38 & 1) == 0) {
    local_34 = (uint)((byte)local_38 >> 1);
    local_30 = (char *)((int)&local_38 + 1);
  }
  for (; local_34 != 0; local_34 = local_34 - 1) {
    iVar2 = iVar2 * 0x21 + (int)*local_30;
    local_30 = local_30 + 1;
  }
  param_1[3] = iVar2;
  if (((byte)local_38 & 1) != 0) {
    __wrap__ZdlPv();
  }
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[2] = 0x14;
  local_38 = &PTR_FUN_0019220e_1_00589870;
  local_28 = &local_38;
  FUN_001b6e3c(&local_38,param_1 + 0xe);
  if (&local_38 == local_28) {
    pcVar1 = *(code **)(*local_28 + 0x10);
LAB_0034d5e2:
    (*pcVar1)();
  }
  else if (local_28 != (int *)0x0) {
    pcVar1 = *(code **)(*local_28 + 0x14);
    goto LAB_0034d5e2;
  }
  local_38 = &PTR_FUN_0019220e_1_005898b0;
  local_28 = &local_38;
  FUN_001b6e3c(&local_38,param_1 + 0x14);
  if (&local_38 == local_28) {
    pcVar1 = *(code **)(*local_28 + 0x10);
  }
  else {
    if (local_28 == (int *)0x0) goto LAB_0034d60c;
    pcVar1 = *(code **)(*local_28 + 0x14);
  }
  (*pcVar1)();
LAB_0034d60c:
  if ((int)__stack_chk_guard != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0034d630  FUN_0034d630  size=302

void FUN_0034d630(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbaec & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbaec), iVar2 != 0))
  {
    DAT_006cbae8 = 1;
    DAT_006cbad8 = &DAT_0058460c;
    DAT_006cbadc = "uint32_t";
    DAT_006cbae0 = 4;
    DAT_006cbae4 = 0x1153e85d;
    __wrap___cxa_guard_release(&DAT_006cbaec);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce684 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006ce684), iVar2 != 0))
  {
    DAT_006ce67c = 0;
    DAT_006ce66c = &PTR_FUN_0019220e_1_005898f0;
    DAT_006ce670 = "CArray<>";
    DAT_006ce674 = 0x100000;
    DAT_006ce678 = 0xeea9aa81;
    DataMemoryBarrier(0x1b);
    if (((DAT_006cbbb0 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbbb0), iVar2 != 0)
       ) {
      DAT_006cbbac = 1;
      DAT_006cbb9c = &DAT_0058460c;
      DAT_006cbba0 = &DAT_0008667c;
      DAT_006cbba4 = 1;
      DAT_006cbba8 = 0x2f1229f0;
      __wrap___cxa_guard_release(&DAT_006cbbb0);
    }
    DAT_006ce680 = &DAT_006cbb9c;
    __wrap___cxa_guard_release(&DAT_006ce684);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x20);
  puVar1[5] = 0xc;
  puVar1[4] = "textureColorMap";
  puVar1[7] = 0;
  puVar1[3] = 0;
  puVar1[1] = 8;
  *puVar1 = "size";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 8;
  param_1[2] = puVar1 + 8;
  puVar1[6] = &DAT_006ce66c;
  puVar1[2] = &DAT_006cbad8;
  return;
}


// ==== 0034d798  FUN_0034d798  size=204

void FUN_0034d798(int *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_38;
  uint local_34;
  char *local_30;
  int *local_28;
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  param_1[1] = (int)"XrPassthroughColorMapRgbToRgbaFB";
  (**(code **)(*param_1 + 8))(&local_38,param_1);
  iVar2 = 0x1505;
  if (((byte)local_38 & 1) == 0) {
    local_34 = (uint)((byte)local_38 >> 1);
    local_30 = (char *)((int)&local_38 + 1);
  }
  for (; local_34 != 0; local_34 = local_34 - 1) {
    iVar2 = iVar2 * 0x21 + (int)*local_30;
    local_30 = local_30 + 1;
  }
  param_1[3] = iVar2;
  if (((byte)local_38 & 1) != 0) {
    __wrap__ZdlPv();
  }
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[2] = (int)&DAT_0010000c;
  local_38 = &PTR_FUN_0019220e_1_0058991c;
  local_28 = &local_38;
  FUN_001b6e3c(&local_38,param_1 + 0xe);
  if (&local_38 == local_28) {
    pcVar1 = *(code **)(*local_28 + 0x10);
LAB_0034d826:
    (*pcVar1)();
  }
  else if (local_28 != (int *)0x0) {
    pcVar1 = *(code **)(*local_28 + 0x14);
    goto LAB_0034d826;
  }
  local_38 = &PTR_FUN_0019220e_1_0058995c;
  local_28 = &local_38;
  FUN_001b6e3c(&local_38,param_1 + 0x14);
  if (&local_38 == local_28) {
    pcVar1 = *(code **)(*local_28 + 0x10);
  }
  else {
    if (local_28 == (int *)0x0) goto LAB_0034d850;
    pcVar1 = *(code **)(*local_28 + 0x14);
  }
  (*pcVar1)();
LAB_0034d850:
  if ((int)__stack_chk_guard != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0034d92c  FUN_0034d92c  size=204

void FUN_0034d92c(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar2 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce198 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006ce198), iVar2 != 0))
  {
    FUN_0034b238(&DAT_006ce108,0x34ad4d);
    __cxa_atexit(0x34b309,&DAT_006ce108,&DAT_00594938);
    __wrap___cxa_guard_release(&DAT_006ce198);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x20);
  puVar1[6] = &DAT_006ce108;
  puVar1[7] = 0;
  puVar1[5] = 4;
  puVar1[4] = "styleChain";
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "layerId";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 8;
  param_1[2] = puVar1 + 8;
  puVar1[2] = &DAT_006cbac0;
  return;
}


// ==== 0034daf8  FUN_0034daf8  size=204

void FUN_0034daf8(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar2 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce198 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006ce198), iVar2 != 0))
  {
    FUN_0034b238(&DAT_006ce108,0x34ad4d);
    __cxa_atexit(0x34b309,&DAT_006ce108,&DAT_00594938);
    __wrap___cxa_guard_release(&DAT_006ce198);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x20);
  puVar1[6] = &DAT_006ce108;
  puVar1[7] = 0;
  puVar1[5] = 4;
  puVar1[4] = "intensity";
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "layerId";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 8;
  param_1[2] = puVar1 + 8;
  puVar1[2] = &DAT_006cbac0;
  return;
}


// ==== 0034dc14  FUN_0034dc14  size=128

undefined * FUN_0034dc14(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce800 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006ce800), iVar1 != 0))
  {
    FUN_0034dccc(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006cead4,"MrShaderUniformValue",0x44,1,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006ce800);
    return &DAT_006cead4;
  }
  return &DAT_006cead4;
}


// ==== 0034dccc  FUN_0034dccc  size=206

void FUN_0034dccc(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce69c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006ce69c), iVar2 != 0))
  {
    DAT_006ce698 = 1;
    DAT_006ce688 = &DAT_0058460c;
    DAT_006ce68c = "MrShaderUniformType";
    DAT_006ce690 = 4;
    DAT_006ce694 = 0x7d479e7d;
    __wrap___cxa_guard_release(&DAT_006ce69c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce6b4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006ce6b4), iVar2 != 0))
  {
    DAT_006ce6b0 = 1;
    DAT_006ce6a0 = &DAT_0058460c;
    DAT_006ce6a4 = "::MrShaderUniformValue_Union";
    DAT_006ce6a8 = 0x40;
    DAT_006ce6ac = 0xecc8fd14;
    __wrap___cxa_guard_release(&DAT_006ce6b4);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x20);
  puVar1[5] = 4;
  puVar1[7] = 0;
  puVar1[4] = "value";
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "type";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 8;
  param_1[2] = puVar1 + 8;
  puVar1[6] = &DAT_006ce6a0;
  puVar1[2] = &DAT_006ce688;
  return;
}


// ==== 0034eaf8  FUN_0034eaf8  size=114

void FUN_0034eaf8(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce198 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006ce198), iVar2 != 0))
  {
    FUN_0034b238(&DAT_006ce108,0x34ad4d);
    __cxa_atexit(0x34b309,&DAT_006ce108,&DAT_00594938);
    __wrap___cxa_guard_release(&DAT_006ce198);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x10);
  puVar1[3] = 0;
  puVar1[2] = &DAT_006ce108;
  puVar1[1] = 0;
  *puVar1 = "createInfo";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 4;
  param_1[2] = puVar1 + 4;
  return;
}


