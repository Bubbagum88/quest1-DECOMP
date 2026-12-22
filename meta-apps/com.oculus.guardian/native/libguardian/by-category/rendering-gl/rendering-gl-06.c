// rendering-gl part 6 of 6. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003bb630  FUN_003bb630  [none]
//   003bb698  FUN_003bb698  [none]
//   003bb6a4  FUN_003bb6a4  [none]
//   003bb7a4  FUN_003bb7a4  [none]
//   003bb834  FUN_003bb834  [none]
//   003c9d44  FUN_003c9d44  [none]
//   003c9e64  FUN_003c9e64  [none]
//   003c9f5c  FUN_003c9f5c  [none]
//   003ca0d8  FUN_003ca0d8  [none]
//   003ca2c0  FUN_003ca2c0  [none]
//   003ca56c  FUN_003ca56c  [none]
//   003cb510  FUN_003cb510  [none]
//   003cb60c  FUN_003cb60c  [none]
//   003cb614  FUN_003cb614  [none]
//   003cb674  FUN_003cb674  [none]
//   003cb67c  FUN_003cb67c  [none]
//   003cb684  FUN_003cb684  [none]
//   003cb68c  FUN_003cb68c  [none]
//   003cb694  FUN_003cb694  [none]
//   003cb69c  FUN_003cb69c  [none]
//   003cb6a4  FUN_003cb6a4  [none]
//   003cb6f4  FUN_003cb6f4  [none]
//   003cb6fc  FUN_003cb6fc  [none]
//   003cb704  FUN_003cb704  [none]
//   003cb70c  FUN_003cb70c  [none]
//   003cb780  FUN_003cb780  [none]
//   003cb7f8  FUN_003cb7f8  [none]
//   003cb870  FUN_003cb870  [none]
//   003cb8e8  FUN_003cb8e8  [none]
//   003cb960  FUN_003cb960  [none]
//   003cb9d8  FUN_003cb9d8  [none]
//   003cba50  FUN_003cba50  [none]
//   003cbb7c  FUN_003cbb7c  [none]
//   003cbca8  FUN_003cbca8  [none]
//   003cbd00  FUN_003cbd00  [none]
//   003cbd24  FUN_003cbd24  [none]
//   003cbd64  FUN_003cbd64  [none]
//   003cdfd0  FUN_003cdfd0  [none]
//   003e71ac  FUN_003e71ac  [none]
//   003e73f4  FUN_003e73f4  [none]
//   003e7b5c  FUN_003e7b5c  [none]
//   003e7c4c  FUN_003e7c4c  [none]
//   003e7dc8  FUN_003e7dc8  [none]
//   003e7f44  FUN_003e7f44  [none]
//   003e8060  FUN_003e8060  [none]
//   003e8150  FUN_003e8150  [none]
//   003e81dc  FUN_003e81dc  [none]
//   003e82cc  FUN_003e82cc  [none]
//   003e8358  FUN_003e8358  [none]
//   003e8448  FUN_003e8448  [none]
//   00466578  FUN_00466578  [none]
//   00463634  ~ShaderProgramService  [symbol]
//   0046368c  ~ShaderProgramService  [symbol]
//   004636c8  ~ShaderProgramService  [symbol]
//   004636d0  ~ShaderProgramService  [symbol]
//   00467794  ~ShaderUsageTracker  [symbol]
//   00466610  ~TriangleMeshDelegate  [symbol]
//   00466364  ~TriangleMeshGeometryInstance  [symbol]
//   00467608  ~TriangleMeshSdk  [symbol]
//   00467660  ~TriangleMeshSdk  [symbol]
//   004676c0  ~TriangleMeshSdk  [symbol]
//   0046771c  ~TriangleMeshSdk  [symbol]
//   00466614  ~TriangleMeshServiceDelegate  [symbol]

// ==== 003bb630  FUN_003bb630  size=24

void FUN_003bb630(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_005124e8;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 003bb698  FUN_003bb698  size=12

undefined ** FUN_003bb698(void)

{
  return &PTR_PTR_00512548;
}


// ==== 003bb6a4  FUN_003bb6a4  size=224

void FUN_003bb6a4(undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5,ulong param_6)

{
  long lVar1;
  undefined **local_138 [2];
  undefined8 local_128;
  undefined8 uStack_120;
  undefined ***local_118;
  undefined **local_110;
  char *local_108;
  ulong local_100;
  undefined8 uStack_f8;
  char acStack_f0 [128];
  ulong local_70 [3];
  undefined8 uStack_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_118 = &local_110;
  local_70[0] = param_5 & 0xffffffff;
  local_70[2] = param_6 & 1;
  local_110 = &PTR_FUN_0050cba0;
  uStack_f8 = 0x78;
  local_100 = 0;
  local_70[1] = 0;
  uStack_58 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_138[0] = &PTR_FUN_0050cbd0;
  local_108 = acStack_f0;
  FUN_0031c194(local_138,param_3,param_4,0x71,local_70,0);
  arvr::logging::log(param_2,(char *)*param_1,param_1[1],local_108,local_100);
  local_110 = &PTR_FUN_0050cba0;
  if (local_108 != acStack_f0) {
    operator_delete(local_108);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003bb7a4  FUN_003bb7a4  size=144

uint FUN_003bb7a4(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2 != 0) {
    local_3c = param_5;
    uVar3 = ipc_GetServerStateCopy(param_2,param_4,&local_3c);
    if ((uVar3 & 1) != 0) {
      uVar2 = FUN_003bb99c(param_1,param_3,param_4,local_3c);
      goto LAB_003bb808;
    }
  }
  uVar2 = 0;
LAB_003bb808:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003bb834  FUN_003bb834  size=340

uint FUN_003bb834(undefined8 param_1,undefined4 param_2,undefined8 param_3,ulong param_4)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined **local_c0;
  undefined2 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulong uStack_68;
  long local_60;
  long lStack_58;
  int local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0;
  if ((param_4 & 1) == 0) {
    lVar3 = ipc_SetServerStateCopyBegin(param_2,&local_4c);
  }
  else {
    lVar3 = ipc_SetServerStateHistoryCopyBegin();
  }
  if (lVar3 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",param_1);
    uVar2 = 0;
  }
  else {
    lStack_58 = (long)local_4c;
    local_b8 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_68 = 0;
    local_70 = 0;
    local_c0 = &PTR_FUN_0050f308;
    local_60 = lVar3;
    uVar4 = FUN_003bbb48(&local_c0,param_3);
    if ((uVar4 & 1) == 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                          "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i",param_1,
                          local_4c);
      if ((param_4 & 1) == 0) {
        ipc_SetServerStateCopyEnd(param_2,local_60,uStack_68 & 0xffffffff);
      }
      else {
        ipc_SetServerStateHistoryCopyEnd(param_2);
      }
      uVar2 = 0;
    }
    else if ((param_4 & 1) == 0) {
      uVar2 = ipc_SetServerStateCopyEnd(param_2,local_60,uStack_68 & 0xffffffff);
    }
    else {
      uVar2 = ipc_SetServerStateHistoryCopyEnd(param_2);
    }
    FUN_002f7440(&local_c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c9d44  FUN_003c9d44  size=268

void FUN_003c9d44(long param_1,int param_2)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  
  std::__ndk1::mutex::lock((mutex *)(param_1 + 0x38));
  plVar5 = *(long **)(param_1 + 8);
  while (plVar5 != (long *)(param_1 + 0x10)) {
    plVar2 = plVar5 + 6;
    plVar3 = (long *)*plVar2;
    if (plVar3 != (long *)0x0) {
      plVar6 = plVar2;
      do {
        if (param_2 <= *(int *)((long)plVar3 + 0x1c)) {
          plVar6 = plVar3;
        }
        plVar3 = (long *)plVar3[*(int *)((long)plVar3 + 0x1c) < param_2];
      } while (plVar3 != (long *)0x0);
      if ((plVar6 != plVar2) && (*(int *)((long)plVar6 + 0x1c) <= param_2)) {
        FUN_003c664c(plVar5 + 5,plVar6);
        operator_delete(plVar6);
      }
    }
    if (plVar5[7] == 0) {
      plVar5 = (long *)FUN_003cbde0((undefined8 *)(param_1 + 8),plVar5);
    }
    else {
      plVar2 = (long *)plVar5[1];
      if ((long *)plVar5[1] == (long *)0x0) {
        plVar2 = plVar5 + 2;
        bVar1 = *(long **)*plVar2 != plVar5;
        plVar5 = (long *)*plVar2;
        if (bVar1) {
          do {
            lVar4 = *plVar2;
            plVar2 = (long *)(lVar4 + 0x10);
            plVar5 = (long *)*plVar2;
          } while (*plVar5 != lVar4);
        }
      }
      else {
        do {
          plVar5 = plVar2;
          plVar2 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
      }
    }
  }
  std::__ndk1::mutex::unlock((mutex *)(param_1 + 0x38));
  return;
}


// ==== 003c9e64  FUN_003c9e64  size=228

void FUN_003c9e64(long param_1,int param_2,int param_3)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  
  std::__ndk1::mutex::lock((mutex *)(param_1 + 0x38));
  plVar1 = (long *)(param_1 + 0x10);
  plVar2 = (long *)*plVar1;
  plVar3 = plVar1;
  if (plVar2 != (long *)0x0) {
    do {
      if (param_3 <= (int)plVar2[4]) {
        plVar3 = plVar2;
      }
      plVar2 = (long *)plVar2[(int)plVar2[4] < param_3];
    } while (plVar2 != (long *)0x0);
    if ((plVar3 != plVar1) && ((int)plVar3[4] <= param_3)) {
      plVar1 = plVar3 + 6;
      plVar2 = (long *)*plVar1;
      if (plVar2 != (long *)0x0) {
        plVar4 = plVar1;
        do {
          if (param_2 <= *(int *)((long)plVar2 + 0x1c)) {
            plVar4 = plVar2;
          }
          plVar2 = (long *)plVar2[*(int *)((long)plVar2 + 0x1c) < param_2];
        } while (plVar2 != (long *)0x0);
        if ((plVar4 != plVar1) && (*(int *)((long)plVar4 + 0x1c) <= param_2)) {
          FUN_003c664c(plVar3 + 5,plVar4);
          operator_delete(plVar4);
        }
      }
      if (plVar3[7] == 0) {
        FUN_003cbde0(param_1 + 8,plVar3);
      }
    }
  }
  std::__ndk1::mutex::unlock((mutex *)(param_1 + 0x38));
  return;
}


// ==== 003c9f5c  FUN_003c9f5c  size=360

void FUN_003c9f5c(undefined4 param_1,long param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  undefined4 *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_60 = param_4;
  uStack_5c = param_3;
  std::__ndk1::mutex::lock((mutex *)(param_2 + 0x38));
  lVar3 = param_2 + 8;
  local_50 = &local_60;
  lVar2 = FUN_003cbe1c(lVar3,&local_60,&DAT_0024ba40,&local_50,auStack_58);
  local_50 = &uStack_5c;
  lVar2 = FUN_003cbef8(lVar2 + 0x28,&uStack_5c,&DAT_0024ba40,&local_50,auStack_58);
  *(undefined4 *)(lVar2 + 0x20) = param_3;
  local_50 = &local_60;
  lVar2 = FUN_003cbe1c(lVar3,&local_60,&DAT_0024ba40,&local_50,auStack_58);
  local_50 = &uStack_5c;
  lVar2 = FUN_003cbef8(lVar2 + 0x28,&uStack_5c,&DAT_0024ba40,&local_50,auStack_58);
  *(undefined4 *)(lVar2 + 0x24) = param_5;
  local_50 = &local_60;
  lVar3 = FUN_003cbe1c(lVar3,&local_60,&DAT_0024ba40,&local_50,auStack_58);
  local_50 = &uStack_5c;
  lVar3 = FUN_003cbef8(lVar3 + 0x28,&uStack_5c,&DAT_0024ba40,&local_50,auStack_58);
  *(undefined4 *)(lVar3 + 0x28) = param_1;
  std::__ndk1::mutex::unlock((mutex *)(param_2 + 0x38));
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ca0d8  FUN_003ca0d8  size=468

void FUN_003ca0d8(long param_1)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  float fVar11;
  float fVar12;
  undefined1 auStack_58 [8];
  long *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  std::__ndk1::mutex::lock((mutex *)(param_1 + 0x38));
  FUN_002f3f70(param_1 + 0x20,*(undefined8 *)(param_1 + 0x28));
  *(undefined8 **)(param_1 + 0x20) = (undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  plVar10 = *(long **)(param_1 + 8);
  while (plVar10 != (long *)(param_1 + 0x10)) {
    if (plVar10[7] != 0) {
      local_50 = plVar10 + 4;
      lVar4 = FUN_003cbef8(param_1 + 0x20,local_50,&DAT_0024ba40,&local_50,auStack_58);
      if ((long *)plVar10[5] == plVar10 + 6) {
        fVar12 = 0.0;
        fVar11 = 0.0;
      }
      else {
        iVar6 = *(int *)(lVar4 + 0x20);
        fVar11 = 0.0;
        fVar12 = 0.0;
        plVar5 = (long *)plVar10[5];
        do {
          iVar1 = (int)plVar5[4];
          if (iVar6 < iVar1) {
            *(int *)(lVar4 + 0x20) = iVar1;
            *(undefined4 *)(lVar4 + 0x24) = *(undefined4 *)((long)plVar5 + 0x24);
            iVar6 = iVar1;
            if (*(int *)((long)plVar5 + 0x24) == 1) {
              fVar11 = *(float *)(plVar5 + 5);
            }
          }
          if (fVar12 <= *(float *)(plVar5 + 5)) {
            fVar12 = *(float *)(plVar5 + 5);
          }
          plVar7 = (long *)plVar5[1];
          if ((long *)plVar5[1] == (long *)0x0) {
            plVar7 = plVar5 + 2;
            plVar8 = (long *)*plVar7;
            if ((long *)*plVar8 != plVar5) {
              do {
                lVar9 = *plVar7;
                plVar7 = (long *)(lVar9 + 0x10);
                plVar8 = (long *)*plVar7;
              } while (*plVar8 != lVar9);
            }
          }
          else {
            do {
              plVar8 = plVar7;
              plVar7 = (long *)*plVar8;
            } while ((long *)*plVar8 != (long *)0x0);
          }
          plVar5 = plVar8;
        } while (plVar8 != plVar10 + 6);
      }
      if (*(int *)(lVar4 + 0x24) != 1) {
        fVar11 = fVar12;
      }
      *(float *)(lVar4 + 0x28) = fVar11;
    }
    plVar5 = (long *)plVar10[1];
    if ((long *)plVar10[1] == (long *)0x0) {
      plVar5 = plVar10 + 2;
      bVar3 = *(long **)*plVar5 != plVar10;
      plVar10 = (long *)*plVar5;
      if (bVar3) {
        do {
          lVar4 = *plVar5;
          plVar5 = (long *)(lVar4 + 0x10);
          plVar10 = (long *)*plVar5;
        } while (*plVar10 != lVar4);
      }
    }
    else {
      do {
        plVar10 = plVar5;
        plVar5 = (long *)*plVar10;
      } while ((long *)*plVar10 != (long *)0x0);
    }
  }
  std::__ndk1::mutex::unlock((mutex *)(param_1 + 0x38));
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003ca2c0  FUN_003ca2c0  size=104

undefined1  [16] FUN_003ca2c0(long param_1,int *param_2)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  
  plVar2 = (long *)(param_1 + 0x28);
  plVar7 = (long *)*plVar2;
  if (plVar7 != (long *)0x0) {
    iVar1 = *param_2;
    plVar4 = plVar2;
    do {
      if (iVar1 <= *(int *)((long)plVar7 + 0x1c)) {
        plVar4 = plVar7;
      }
      plVar7 = (long *)plVar7[*(int *)((long)plVar7 + 0x1c) < iVar1];
    } while (plVar7 != (long *)0x0);
    if ((plVar4 != plVar2) && (*(int *)((long)plVar4 + 0x1c) <= iVar1)) {
      uVar5 = plVar4[4] & 0xffffffffffffff00;
      uVar3 = (ulong)*(uint *)(plVar4 + 5) | 0x100000000;
      uVar6 = plVar4[4] & 0xff;
      goto LAB_003ca320;
    }
  }
  uVar3 = 0;
  uVar6 = 0;
  uVar5 = 0;
LAB_003ca320:
  auVar8._0_8_ = uVar5 | uVar6;
  auVar8._8_8_ = uVar3;
  return auVar8;
}


// ==== 003ca56c  FUN_003ca56c  size=3440

void FUN_003ca56c(long *param_1)

{
  long lVar1;
  char *pcVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  ulong uVar7;
  __ndk1 *p_Var8;
  ulong *puVar9;
  int extraout_w1;
  int extraout_w1_00;
  int extraout_w1_01;
  int extraout_w1_02;
  int extraout_w1_03;
  int extraout_w1_04;
  int extraout_w1_05;
  int extraout_w1_06;
  int extraout_w1_07;
  int extraout_w1_08;
  long *plVar10;
  long *plVar11;
  long lVar12;
  byte *pbVar13;
  long *plVar14;
  byte local_180 [16];
  void *local_170;
  byte local_168 [8];
  ulong local_160;
  char *local_158;
  byte local_150 [8];
  ulong local_148;
  char *local_140;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_138 [16];
  void *local_128;
  ulong local_120;
  ulong uStack_118;
  void *local_110;
  byte local_100 [16];
  void *local_f0;
  byte local_e8 [16];
  void *local_d8;
  ulong local_d0;
  ulong uStack_c8;
  char *local_c0;
  ulong local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  byte *local_70;
  byte *local_68;
  undefined8 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar7 = (**(code **)(*(long *)param_1[0x11] + 0x58))((long *)param_1[0x11],0);
  if ((uVar7 & 1) != 0) {
    lVar12 = param_1[0x15];
    local_70 = (byte *)0x0;
    local_68 = (byte *)0x0;
    local_60 = 0;
    p_Var8 = (__ndk1 *)FUN_002ca5f0(&local_b0,"Wall Cross Size: ");
    std::__ndk1::to_string(p_Var8,*(float *)(lVar12 + 0xc57c));
    uVar7 = local_d0 >> 1 & 0x7f;
    pcVar2 = (char *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar7 = uStack_c8;
      pcVar2 = local_c0;
    }
    puVar9 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_b0,pcVar2,uVar7);
    local_80 = (void *)puVar9[2];
    uStack_88 = puVar9[1];
    local_90 = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
    FUN_002cfaa0(&local_70,&local_90);
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    p_Var8 = (__ndk1 *)FUN_002ca5f0(&local_b0,"Mesh Alpha: ");
    std::__ndk1::to_string(p_Var8,*(float *)(lVar12 + 0xc580));
                    /* catch() { ... } // from try @ 003ca6c0 with catch @ 003ca680 */
    uVar7 = local_d0 >> 1 & 0x7f;
    pcVar2 = (char *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar7 = uStack_c8;
      pcVar2 = local_c0;
    }
    puVar9 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_b0,pcVar2,uVar7);
    local_80 = (void *)puVar9[2];
    uStack_88 = puVar9[1];
    local_90 = *puVar9;
                    /* try { // try from 003ca6b0 to 004ca6bf has its CatchHandler @ 003ca6dc */
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
                    /* try { // try from 003ca6c0 to 004ca6ef has its CatchHandler @ 003ca680 */
    FUN_002cfaa0(&local_70,&local_90);
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
    }
    if ((local_d0 & 1) != 0) {
                    /* catch() { ... } // from try @ 003ca6b0 with catch @ 003ca6dc */
      operator_delete(local_c0);
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    p_Var8 = (__ndk1 *)FUN_002ca5f0(&local_b0,"Passthrough Alpha: ");
    std::__ndk1::to_string(p_Var8,*(float *)(lVar12 + 0xc584));
    uVar7 = local_d0 >> 1 & 0x7f;
    pcVar2 = (char *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar7 = uStack_c8;
      pcVar2 = local_c0;
    }
    puVar9 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_b0,pcVar2,uVar7);
    local_80 = (void *)puVar9[2];
    uStack_88 = puVar9[1];
    local_90 = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
    FUN_002cfaa0(&local_70,&local_90);
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    p_Var8 = (__ndk1 *)FUN_002ca5f0(&local_b0,"Floor Alpha: ");
    std::__ndk1::to_string(p_Var8,*(float *)(lVar12 + 0xc5ac));
    uVar7 = local_d0 >> 1 & 0x7f;
    pcVar2 = (char *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar7 = uStack_c8;
      pcVar2 = local_c0;
    }
    puVar9 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_b0,pcVar2,uVar7);
    local_80 = (void *)puVar9[2];
    uStack_88 = puVar9[1];
    local_90 = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
    FUN_002cfaa0(&local_70,&local_90);
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    p_Var8 = (__ndk1 *)FUN_002ca5f0(&local_b0,"Outline Alpha: ");
    std::__ndk1::to_string(p_Var8,*(float *)(lVar12 + 0xc5b0));
    uVar7 = local_d0 >> 1 & 0x7f;
    pcVar2 = (char *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar7 = uStack_c8;
      pcVar2 = local_c0;
    }
    puVar9 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_b0,pcVar2,uVar7);
    local_80 = (void *)puVar9[2];
    uStack_88 = puVar9[1];
    local_90 = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
    FUN_002cfaa0(&local_70,&local_90);
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    p_Var8 = (__ndk1 *)FUN_002ca5f0(&local_b0,"Setup Pointer Alpha: ");
                    /* try { // try from 003ca8d8 to 004caa2b has its CatchHandler @ 003ca8d8
                       catch() { ... } // from try @ 003ca8d8 with catch @ 003ca8d8
                       catch() { ... } // from try @ 003caa38 with catch @ 003ca8d8
                       catch() { ... } // from try @ 003caa74 with catch @ 003ca8d8 */
    std::__ndk1::to_string(p_Var8,*(float *)(lVar12 + 0xc5b4));
    uVar7 = local_d0 >> 1 & 0x7f;
    pcVar2 = (char *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar7 = uStack_c8;
      pcVar2 = local_c0;
    }
    puVar9 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_b0,pcVar2,uVar7);
    local_80 = (void *)puVar9[2];
    uStack_88 = puVar9[1];
    local_90 = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
    FUN_002cfaa0(&local_70,&local_90);
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    FUN_002ca5f0(local_e8,"Visibility/Alpha Values: ");
    FUN_002fd704(local_e8,&local_70);
    pbVar3 = local_70;
    pbVar13 = local_68;
    if ((local_e8[0] & 1) != 0) {
      operator_delete(local_d8);
      pbVar3 = local_70;
      pbVar13 = local_68;
    }
    while (pbVar4 = pbVar13, pbVar5 = local_70, pbVar4 != local_70) {
      pbVar13 = pbVar4 + -0x18;
      local_70 = pbVar5;
      if ((*pbVar13 & 1) != 0) {
        local_70 = pbVar3;
        operator_delete(*(void **)(pbVar4 + -8));
        pbVar3 = local_70;
        local_70 = pbVar5;
      }
    }
    local_68 = local_70;
    local_70 = pbVar3;
    FUN_002ca5f0(&local_b0,"Wall: ");
    uVar6 = (**(code **)(*param_1 + 0x40))(param_1);
    std::__ndk1::to_string((__ndk1 *)(ulong)(uVar6 & 1),extraout_w1);
    uVar7 = local_d0 >> 1 & 0x7f;
    pcVar2 = (char *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar7 = uStack_c8;
      pcVar2 = local_c0;
    }
    puVar9 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_b0,pcVar2,uVar7);
    local_80 = (void *)puVar9[2];
    uStack_88 = puVar9[1];
    local_90 = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
    FUN_002cfaa0(&local_70,&local_90);
                    /* try { // try from 003caa2c to 004caa37 has its CatchHandler @ 003caba4 */
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
    }
                    /* try { // try from 003caa38 to 004caa67 has its CatchHandler @ 003ca8d8 */
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    FUN_002ca5f0(&local_b0,"Outline: ");
                    /* try { // try from 003caa68 to 004caa73 has its CatchHandler @ 003caba0 */
                    /* try { // try from 003caa74 to 004cabbf has its CatchHandler @ 003ca8d8 */
    uVar6 = (**(code **)(*param_1 + 0x48))(param_1);
    std::__ndk1::to_string((__ndk1 *)(ulong)(uVar6 & 1),extraout_w1_00);
    uVar7 = local_d0 >> 1 & 0x7f;
    pcVar2 = (char *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar7 = uStack_c8;
      pcVar2 = local_c0;
    }
    puVar9 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_b0,pcVar2,uVar7);
    local_80 = (void *)puVar9[2];
    uStack_88 = puVar9[1];
    local_90 = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
    FUN_002cfaa0(&local_70,&local_90);
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    FUN_002ca5f0(&local_b0,"Surfaces: ");
    uVar6 = (**(code **)(*param_1 + 0x58))(param_1);
    std::__ndk1::to_string((__ndk1 *)(ulong)(uVar6 & 1),extraout_w1_01);
    uVar7 = local_d0 >> 1 & 0x7f;
    pcVar2 = (char *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar7 = uStack_c8;
      pcVar2 = local_c0;
    }
    puVar9 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_b0,pcVar2,uVar7);
    local_80 = (void *)puVar9[2];
    uStack_88 = puVar9[1];
    local_90 = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
    FUN_002cfaa0(&local_70,&local_90);
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
    }
    if ((local_b0 & 1) != 0) {
                    /* catch() { ... } // from try @ 003caa68 with catch @ 003caba0 */
                    /* catch() { ... } // from try @ 003caa2c with catch @ 003caba4 */
      operator_delete(local_a0);
    }
    FUN_002ca5f0(&local_b0,"Setup Floor: ");
                    /* catch() { ... } // from try @ 003cacac with catch @ 003cabc0 */
    uVar6 = (**(code **)(*param_1 + 0x60))(param_1);
    std::__ndk1::to_string((__ndk1 *)(ulong)(uVar6 & 1),extraout_w1_02);
    uVar7 = local_d0 >> 1 & 0x7f;
    pcVar2 = (char *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar7 = uStack_c8;
      pcVar2 = local_c0;
    }
    puVar9 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_b0,pcVar2,uVar7);
    local_80 = (void *)puVar9[2];
    uStack_88 = puVar9[1];
    local_90 = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
    FUN_002cfaa0(&local_70,&local_90);
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
    }
    if ((local_d0 & 1) != 0) {
                    /* try { // try from 003cac3c to 004cacab has its CatchHandler @ 003cacb8 */
      operator_delete(local_c0);
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    FUN_002ca5f0(&local_b0,"Setup Pointer: ");
    uVar6 = (**(code **)(*param_1 + 0x68))(param_1);
    std::__ndk1::to_string((__ndk1 *)(ulong)(uVar6 & 1),extraout_w1_03);
    uVar7 = local_d0 >> 1 & 0x7f;
    pcVar2 = (char *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar7 = uStack_c8;
      pcVar2 = local_c0;
    }
    puVar9 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_b0,pcVar2,uVar7);
    local_80 = (void *)puVar9[2];
    uStack_88 = puVar9[1];
    local_90 = *puVar9;
                    /* try { // try from 003cacac to 004caccb has its CatchHandler @ 003cabc0 */
    puVar9[1] = 0;
    puVar9[2] = 0;
                    /* catch() { ... } // from try @ 003cac3c with catch @ 003cacb8 */
    *puVar9 = 0;
    FUN_002cfaa0(&local_70,&local_90);
                    /* try { // try from 003caccc to 004cad47 has its CatchHandler @ 003caccc
                       catch() { ... } // from try @ 003caccc with catch @ 003caccc
                       catch() { ... } // from try @ 003cad90 with catch @ 003caccc
                       catch() { ... } // from try @ 003caddc with catch @ 003caccc
                       catch() { ... } // from try @ 003cae28 with catch @ 003caccc
                       catch() { ... } // from try @ 003cae74 with catch @ 003caccc
                       catch() { ... } // from try @ 003caedc with catch @ 003caccc
                       catch() { ... } // from try @ 003caf74 with catch @ 003caccc
                       catch() { ... } // from try @ 003cb00c with catch @ 003caccc
                       catch() { ... } // from try @ 003cb0a4 with catch @ 003caccc
                       catch() { ... } // from try @ 003cb13c with catch @ 003caccc
                       catch() { ... } // from try @ 003cb234 with catch @ 003caccc */
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    FUN_002ca5f0(&local_b0,"Debug Shapes: ");
    uVar6 = (**(code **)(*param_1 + 0x78))(param_1);
    std::__ndk1::to_string((__ndk1 *)(ulong)(uVar6 & 1),extraout_w1_04);
    uVar7 = local_d0 >> 1 & 0x7f;
    pcVar2 = (char *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar7 = uStack_c8;
      pcVar2 = local_c0;
    }
                    /* try { // try from 003cad48 to 004cad53 has its CatchHandler @ 003cb498 */
    puVar9 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_b0,pcVar2,uVar7);
    local_80 = (void *)puVar9[2];
    uStack_88 = puVar9[1];
    local_90 = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
    FUN_002cfaa0(&local_70,&local_90);
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
    }
    if ((local_d0 & 1) != 0) {
                    /* try { // try from 003cad88 to 004cad8f has its CatchHandler @ 003cb490 */
      operator_delete(local_c0);
    }
                    /* try { // try from 003cad90 to 004cadcf has its CatchHandler @ 003caccc */
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    FUN_002ca5f0(&local_b0,"Force For Debug Menu: ");
    uVar6 = (**(code **)(*param_1 + 0x80))(param_1);
    std::__ndk1::to_string((__ndk1 *)(ulong)(uVar6 & 1),extraout_w1_05);
                    /* try { // try from 003cadd0 to 004caddb has its CatchHandler @ 003cb458 */
                    /* try { // try from 003caddc to 004cae1b has its CatchHandler @ 003caccc */
    uVar7 = local_d0 >> 1 & 0x7f;
    pcVar2 = (char *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar7 = uStack_c8;
      pcVar2 = local_c0;
    }
    puVar9 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_b0,pcVar2,uVar7);
    local_80 = (void *)puVar9[2];
    uStack_88 = puVar9[1];
    local_90 = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
    FUN_002cfaa0(&local_70,&local_90);
                    /* try { // try from 003cae1c to 004cae27 has its CatchHandler @ 003cb450 */
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
    }
                    /* try { // try from 003cae28 to 004cae67 has its CatchHandler @ 003caccc */
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    FUN_002ca5f0(&local_b0,"Force For Low Memory Kill: ");
    uVar6 = (**(code **)(*param_1 + 0x88))(param_1);
                    /* try { // try from 003cae68 to 004cae73 has its CatchHandler @ 003cb448 */
                    /* try { // try from 003cae74 to 004caec3 has its CatchHandler @ 003caccc */
    std::__ndk1::to_string((__ndk1 *)(ulong)(uVar6 & 1),extraout_w1_06);
    uVar7 = local_d0 >> 1 & 0x7f;
    pcVar2 = (char *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar7 = uStack_c8;
      pcVar2 = local_c0;
    }
    puVar9 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_b0,pcVar2,uVar7);
    local_80 = (void *)puVar9[2];
    uStack_88 = puVar9[1];
    local_90 = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
    FUN_002cfaa0(&local_70,&local_90);
                    /* try { // try from 003caec4 to 004caedb has its CatchHandler @ 003cb408 */
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
    }
    if ((local_d0 & 1) != 0) {
                    /* try { // try from 003caedc to 004caf5b has its CatchHandler @ 003caccc */
      operator_delete(local_c0);
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    FUN_002ca5f0(&local_b0,"Intrusion Detection: ");
    uVar6 = (**(code **)(*param_1 + 0x70))(param_1);
    std::__ndk1::to_string((__ndk1 *)(ulong)(uVar6 & 1),extraout_w1_07);
    uVar7 = local_d0 >> 1 & 0x7f;
    pcVar2 = (char *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar7 = uStack_c8;
      pcVar2 = local_c0;
    }
    puVar9 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_b0,pcVar2,uVar7);
    local_80 = (void *)puVar9[2];
    uStack_88 = puVar9[1];
    local_90 = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
                    /* try { // try from 003caf5c to 004caf73 has its CatchHandler @ 003cb3c8 */
    FUN_002cfaa0(&local_70,&local_90);
    if ((local_90 & 1) != 0) {
                    /* try { // try from 003caf74 to 004caff3 has its CatchHandler @ 003caccc */
      operator_delete(local_80);
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    FUN_002ca5f0(&local_b0,"Passthrough: ");
    uVar6 = (**(code **)(*param_1 + 0x50))(param_1);
    std::__ndk1::to_string((__ndk1 *)(ulong)(uVar6 & 1),extraout_w1_08);
    uVar7 = local_d0 >> 1 & 0x7f;
    pcVar2 = (char *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar7 = uStack_c8;
      pcVar2 = local_c0;
    }
    puVar9 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_b0,pcVar2,uVar7);
    local_80 = (void *)puVar9[2];
    uStack_88 = puVar9[1];
    local_90 = *puVar9;
                    /* try { // try from 003caff4 to 004cb00b has its CatchHandler @ 003cb388 */
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
                    /* try { // try from 003cb00c to 004cb08b has its CatchHandler @ 003caccc */
    FUN_002cfaa0(&local_70,&local_90);
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    FUN_002ca5f0(local_100,"Visibility/Element Visibility: ");
    FUN_002fd704(local_100,&local_70);
    pbVar3 = local_70;
    pbVar13 = local_68;
    if ((local_100[0] & 1) != 0) {
      operator_delete(local_f0);
      pbVar3 = local_70;
      pbVar13 = local_68;
    }
    while (pbVar4 = pbVar13, pbVar5 = local_70, pbVar4 != local_70) {
      pbVar13 = pbVar4 + -0x18;
      local_70 = pbVar5;
      if ((*pbVar13 & 1) != 0) {
        local_70 = pbVar3;
        operator_delete(*(void **)(pbVar4 + -8));
        pbVar3 = local_70;
        local_70 = pbVar5;
      }
    }
    local_68 = local_70;
                    /* try { // try from 003cb0a4 to 004cb123 has its CatchHandler @ 003caccc */
    local_70 = pbVar3;
    if ((long *)param_1[4] != param_1 + 5) {
      plVar14 = (long *)param_1[4];
      do {
        FUN_003cba50(local_138,param_1,*(undefined4 *)((long)plVar14 + 0x1c));
        puVar9 = (ulong *)std::__ndk1::
                          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          ::append(local_138,": ");
        local_110 = (void *)puVar9[2];
        uStack_118 = puVar9[1];
        local_120 = *puVar9;
        puVar9[1] = 0;
        puVar9[2] = 0;
        *puVar9 = 0;
        FUN_003cbb7c(local_150,param_1,(int)plVar14[4]);
        uVar7 = (ulong)(local_150[0] >> 1);
        pcVar2 = (char *)((ulong)local_150 | 1);
        if ((local_150[0] & 1) != 0) {
          uVar7 = local_148;
          pcVar2 = local_140;
        }
                    /* try { // try from 003cb124 to 004cb13b has its CatchHandler @ 003cb308 */
        puVar9 = (ulong *)std::__ndk1::
                          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                    *)&local_120,pcVar2,uVar7);
        local_c0 = (char *)puVar9[2];
        uStack_c8 = puVar9[1];
        local_d0 = *puVar9;
        puVar9[1] = 0;
        puVar9[2] = 0;
                    /* try { // try from 003cb13c to 004cb1a3 has its CatchHandler @ 003caccc */
        *puVar9 = 0;
        p_Var8 = (__ndk1 *)
                 std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_d0,": ");
        local_a0 = *(void **)(p_Var8 + 0x10);
        uStack_a8 = *(undefined8 *)(p_Var8 + 8);
        local_b0 = *(ulong *)p_Var8;
        *(undefined8 *)(p_Var8 + 8) = 0;
        *(undefined8 *)(p_Var8 + 0x10) = 0;
        *(undefined8 *)p_Var8 = 0;
        std::__ndk1::to_string(p_Var8,*(float *)(plVar14 + 5));
        uVar7 = (ulong)(local_168[0] >> 1);
        pcVar2 = (char *)((ulong)local_168 | 1);
        if ((local_168[0] & 1) != 0) {
          uVar7 = local_160;
          pcVar2 = local_158;
        }
        puVar9 = (ulong *)std::__ndk1::
                          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                    *)&local_b0,pcVar2,uVar7);
        local_80 = (void *)puVar9[2];
        uStack_88 = puVar9[1];
        local_90 = *puVar9;
        puVar9[1] = 0;
        puVar9[2] = 0;
                    /* try { // try from 003cb1a4 to 004cb1bf has its CatchHandler @ 003cb4a4 */
        *puVar9 = 0;
        FUN_002cfaa0(&local_70,&local_90);
        if ((local_90 & 1) != 0) {
                    /* try { // try from 003cb1c0 to 004cb1e3 has its CatchHandler @ 003cb2f8 */
          operator_delete(local_80);
        }
        if ((local_168[0] & 1) != 0) {
          operator_delete(local_158);
        }
        if ((local_b0 & 1) != 0) {
          operator_delete(local_a0);
        }
        if ((local_d0 & 1) != 0) {
          operator_delete(local_c0);
        }
                    /* try { // try from 003cb1f4 to 004cb20f has its CatchHandler @ 003cb4a0 */
        if ((local_150[0] & 1) != 0) {
          operator_delete(local_140);
        }
        if ((local_120 & 1) != 0) {
                    /* try { // try from 003cb210 to 004cb233 has its CatchHandler @ 003cb2ec */
          operator_delete(local_110);
        }
        if (((byte)local_138[0] & 1) != 0) {
          operator_delete(local_128);
        }
        plVar10 = (long *)plVar14[1];
        if ((long *)plVar14[1] == (long *)0x0) {
          plVar10 = plVar14 + 2;
          plVar11 = (long *)*plVar10;
          if ((long *)*plVar11 != plVar14) {
            do {
              lVar12 = *plVar10;
              plVar10 = (long *)(lVar12 + 0x10);
              plVar11 = (long *)*plVar10;
            } while (*plVar11 != lVar12);
          }
        }
        else {
          do {
            plVar11 = plVar10;
                    /* try { // try from 003cb234 to 004cb527 has its CatchHandler @ 003caccc */
            plVar10 = (long *)*plVar11;
          } while ((long *)*plVar11 != (long *)0x0);
        }
        plVar14 = plVar11;
      } while (plVar11 != param_1 + 5);
    }
    FUN_002ca5f0(local_180,"Visibility/Requests: ");
    FUN_002fd704(local_180,&local_70);
    if ((local_180[0] & 1) != 0) {
      operator_delete(local_170);
    }
    FUN_002d23dc(&local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003cb510  FUN_003cb510  size=252

ulong FUN_003cb510(long param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long local_48;
  __shared_weak_count *p_Stack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 003cb568 with catch @ 003cb528 */
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(**(long **)(param_1 + 0x70) + 0x50))();
                    /* try { // try from 003cb558 to 004cb567 has its CatchHandler @ 003cb584 */
                    /* try { // try from 003cb568 to 004cb597 has its CatchHandler @ 003cb528 */
  if (((((uVar2 & 1) == 0) ||
       (uVar2 = (**(code **)(**(long **)(param_1 + 0x70) + 0x2a8))(), (uVar2 & 1) == 0)) ||
      (uVar2 = (**(code **)(**(long **)(param_1 + 0x70) + 0x2b8))(), (uVar2 & 1) != 0)) ||
     (uVar2 = (**(code **)(**(long **)(param_1 + 0x70) + 0x130))(), (uVar2 & 1) != 0)) {
                    /* catch() { ... } // from try @ 003cb558 with catch @ 003cb584 */
    if (*(long *)(lVar1 + 0x28) != local_38) {
LAB_003cb608:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 003cb5e4 with catch @ 003cb608 */
      __stack_chk_fail(uVar2);
    }
    uVar2 = 0;
  }
  else {
                    /* try { // try from 003cb5b4 to 004cb5e3 has its CatchHandler @ 003cb5b4
                       catch() { ... } // from try @ 003cb5b4 with catch @ 003cb5b4
                       catch() { ... } // from try @ 003cb5fc with catch @ 003cb5b4 */
    (**(code **)(**(long **)(param_1 + 0x90) + 0x150))(&local_48);
    if ((p_Stack_40 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Stack_40 + 8), lVar3 == 0)) {
                    /* try { // try from 003cb5e4 to 004cb5fb has its CatchHandler @ 003cb608 */
      (**(code **)(*(long *)p_Stack_40 + 0x10))(p_Stack_40);
      std::__ndk1::__shared_weak_count::__release_weak(p_Stack_40);
    }
                    /* try { // try from 003cb5fc to 004cb623 has its CatchHandler @ 003cb5b4 */
    uVar2 = (ulong)(local_48 != 0);
    if (*(long *)(lVar1 + 0x28) != local_38) goto LAB_003cb608;
  }
  return uVar2;
}


// ==== 003cb60c  FUN_003cb60c  size=8

void FUN_003cb60c(long param_1)

{
  FUN_003cb614(param_1 + 0x60);
  return;
}


// ==== 003cb614  FUN_003cb614  size=96

bool FUN_003cb614(char *param_1)

{
  if (param_1[8] != '\0') {
    return false;
  }
  if ((((*param_1 == '\0') && (param_1[1] == '\0')) && (param_1[3] == '\0')) &&
     (((param_1[4] == '\0' && (param_1[5] == '\0')) &&
      ((param_1[7] == '\0' && (param_1[6] == '\0')))))) {
    return param_1[9] != '\0';
  }
  return true;
}


// ==== 003cb674  FUN_003cb674  size=8

undefined1 FUN_003cb674(long param_1)

{
  return *(undefined1 *)(param_1 + 0x60);
}


// ==== 003cb67c  FUN_003cb67c  size=8

undefined1 FUN_003cb67c(long param_1)

{
  return *(undefined1 *)(param_1 + 0x61);
}


// ==== 003cb684  FUN_003cb684  size=8

undefined1 FUN_003cb684(long param_1)

{
  return *(undefined1 *)(param_1 + 0x62);
}


// ==== 003cb68c  FUN_003cb68c  size=8

undefined1 FUN_003cb68c(long param_1)

{
  return *(undefined1 *)(param_1 + 99);
}


// ==== 003cb694  FUN_003cb694  size=8

undefined1 FUN_003cb694(long param_1)

{
  return *(undefined1 *)(param_1 + 100);
}


// ==== 003cb69c  FUN_003cb69c  size=8

undefined1 FUN_003cb69c(long param_1)

{
  return *(undefined1 *)(param_1 + 0x65);
}


// ==== 003cb6a4  FUN_003cb6a4  size=80

uint FUN_003cb6a4(long *param_1)

{
  uint uVar1;
  ulong uVar2;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003cb738 with catch @ 003cb6ac
                        */
  uVar2 = (**(code **)(*(long *)param_1[0x14] + 0x20))();
  if ((uVar2 & 1) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x50))(param_1);
    uVar1 = uVar1 ^ 1;
                    /* try { // try from 003cb6dc to 004cb6f7 has its CatchHandler @ 003cb764 */
  }
  return uVar1 & 1;
}


// ==== 003cb6f4  FUN_003cb6f4  size=8

undefined1 FUN_003cb6f4(long param_1)

{
  return *(undefined1 *)(param_1 + 0x69);
}


// ==== 003cb6fc  FUN_003cb6fc  size=8

undefined1 FUN_003cb6fc(long param_1)

{
  return *(undefined1 *)(param_1 + 0x66);
}


// ==== 003cb704  FUN_003cb704  size=8

undefined1 FUN_003cb704(long param_1)

{
  return *(undefined1 *)(param_1 + 0x67);
}


// ==== 003cb70c  FUN_003cb70c  size=116

void FUN_003cb70c(long param_1)

{
  long lVar1;
  ulong extraout_x1;
  undefined4 local_2c;
  long local_28;
  
                    /* try { // try from 003cb71c to 004cb737 has its CatchHandler @ 003cb760 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = 0;
  FUN_003ca2c0(param_1,&local_2c);
                    /* try { // try from 003cb738 to 004cb767 has its CatchHandler @ 003cb6ac */
  if ((extraout_x1 & 0xff00000000) == 0) {
    *(undefined4 *)(*(long *)(param_1 + 0xa8) + 0xc580) = 0;
  }
  else {
    *(int *)(*(long *)(param_1 + 0xa8) + 0xc580) = (int)extraout_x1;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003cb71c with catch @ 003cb760
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003cb6dc with catch @ 003cb764
                        */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003cb780  FUN_003cb780  size=120

void FUN_003cb780(long param_1)

{
  long lVar1;
  ulong extraout_x1;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = 1;
  FUN_003ca2c0(param_1,&local_2c);
  if ((extraout_x1 & 0xff00000000) == 0) {
    *(undefined4 *)(*(long *)(param_1 + 0xa8) + 0xc5b0) = 0;
  }
  else {
    *(int *)(*(long *)(param_1 + 0xa8) + 0xc5b0) = (int)extraout_x1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003cb7f8  FUN_003cb7f8  size=120

void FUN_003cb7f8(long param_1)

{
  long lVar1;
  ulong extraout_x1;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = 3;
  FUN_003ca2c0(param_1,&local_2c);
  if ((extraout_x1 & 0xff00000000) == 0) {
    *(undefined4 *)(*(long *)(param_1 + 0xa8) + 0xc57c) = 0;
  }
  else {
    *(int *)(*(long *)(param_1 + 0xa8) + 0xc57c) = (int)extraout_x1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003cb870  FUN_003cb870  size=120

void FUN_003cb870(long param_1)

{
  long lVar1;
  ulong extraout_x1;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = 6;
  FUN_003ca2c0(param_1,&local_2c);
  if ((extraout_x1 & 0xff00000000) == 0) {
    *(undefined4 *)(*(long *)(param_1 + 0xa8) + 0xc588) = 0;
  }
  else {
    *(int *)(*(long *)(param_1 + 0xa8) + 0xc588) = (int)extraout_x1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003cb8e8  FUN_003cb8e8  size=120

void FUN_003cb8e8(long param_1)

{
  long lVar1;
  ulong extraout_x1;
  undefined4 local_2c;
  long local_28;
  
                    /* try { // try from 003cb8ec to 004cb907 has its CatchHandler @ 003cb8ec
                       catch() { ... } // from try @ 003cb8ec with catch @ 003cb8ec
                       catch() { ... } // from try @ 003cb910 with catch @ 003cb8ec */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003cb908 to 004cb90f has its CatchHandler @ 003cb928 */
                    /* try { // try from 003cb910 to 004cb93b has its CatchHandler @ 003cb8ec */
  local_2c = 4;
  FUN_003ca2c0(param_1,&local_2c);
  if ((extraout_x1 & 0xff00000000) == 0) {
    *(undefined4 *)(*(long *)(param_1 + 0xa8) + 0xc5b8) = 0;
  }
  else {
                    /* catch() { ... } // from try @ 003cb908 with catch @ 003cb928 */
    *(int *)(*(long *)(param_1 + 0xa8) + 0xc5b8) = (int)extraout_x1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003cb960  FUN_003cb960  size=120

void FUN_003cb960(long param_1)

{
  long lVar1;
  ulong extraout_x1;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = 2;
  FUN_003ca2c0(param_1,&local_2c);
  if ((extraout_x1 & 0xff00000000) == 0) {
    *(undefined4 *)(*(long *)(param_1 + 0xa8) + 0xc5ac) = 0;
  }
  else {
    *(int *)(*(long *)(param_1 + 0xa8) + 0xc5ac) = (int)extraout_x1;
  }
                    /* try { // try from 003cb9b8 to 004cbae3 has its CatchHandler @ 003cb9b8
                       catch() { ... } // from try @ 003cb9b8 with catch @ 003cb9b8
                       catch() { ... } // from try @ 003cbaec with catch @ 003cb9b8 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003cb9d8  FUN_003cb9d8  size=120

void FUN_003cb9d8(long param_1)

{
  long lVar1;
  ulong extraout_x1;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = 5;
  FUN_003ca2c0(param_1,&local_2c);
  if ((extraout_x1 & 0xff00000000) == 0) {
    *(undefined4 *)(*(long *)(param_1 + 0xa8) + 0xc5b4) = 0;
  }
  else {
    *(int *)(*(long *)(param_1 + 0xa8) + 0xc5b4) = (int)extraout_x1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003cba50  FUN_003cba50  size=244

void FUN_003cba50(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,long param_2,uint param_3)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  int extraout_w1;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  byte local_60 [8];
  ulong local_58;
  char *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_002ca5f0(param_1,"UNKNOWN ");
  std::__ndk1::to_string((__ndk1 *)(ulong)param_3,extraout_w1);
  uVar1 = (ulong)(local_60[0] >> 1);
  pcVar3 = (char *)((ulong)local_60 | 1);
  if ((local_60[0] & 1) != 0) {
    uVar1 = local_58;
    pcVar3 = local_50;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar3,uVar1);
  if ((local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  plVar6 = (long *)(param_2 + 0xe0);
  plVar5 = (long *)*plVar6;
  plVar4 = plVar6;
  if (plVar5 != (long *)0x0) {
    do {
                    /* try { // try from 003cbae4 to 004cbaeb has its CatchHandler @ 003cbbb0 */
                    /* try { // try from 003cbaec to 004cbbc3 has its CatchHandler @ 003cb9b8 */
      if ((int)param_3 <= (int)plVar5[4]) {
        plVar4 = plVar5;
      }
      plVar5 = (long *)plVar5[(int)plVar5[4] < (int)param_3];
    } while (plVar5 != (long *)0x0);
    if ((plVar4 != plVar6) && ((int)plVar4[4] <= (int)param_3)) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      operator=(param_1,(basic_string *)(plVar4 + 5));
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003cbb7c  FUN_003cbb7c  size=244

void FUN_003cbb7c(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,long param_2,uint param_3)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  int extraout_w1;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  byte local_60 [8];
  ulong local_58;
  char *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 003cbae4 with catch @ 003cbbb0 */
  FUN_002ca5f0(param_1,"UNKNOWN ");
  std::__ndk1::to_string((__ndk1 *)(ulong)param_3,extraout_w1);
  uVar1 = (ulong)(local_60[0] >> 1);
  pcVar3 = (char *)((ulong)local_60 | 1);
  if ((local_60[0] & 1) != 0) {
    uVar1 = local_58;
    pcVar3 = local_50;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar3,uVar1);
  if ((local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  plVar6 = (long *)(param_2 + 200);
  plVar5 = (long *)*plVar6;
  plVar4 = plVar6;
  if (plVar5 != (long *)0x0) {
    do {
      if ((int)param_3 <= (int)plVar5[4]) {
        plVar4 = plVar5;
      }
      plVar5 = (long *)plVar5[(int)plVar5[4] < (int)param_3];
    } while (plVar5 != (long *)0x0);
    if ((plVar4 != plVar6) && ((int)plVar4[4] <= (int)param_3)) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      operator=(param_1,(basic_string *)(plVar4 + 5));
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003cbca8  FUN_003cbca8  size=88

void FUN_003cbca8(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00512cd0;
  FUN_002f3e0c(param_1 + 0x1b,param_1[0x1c]);
  FUN_002f3e0c(param_1 + 0x18,param_1[0x19]);
  std::__ndk1::mutex::~mutex((mutex *)(param_1 + 7));
  FUN_002f3f70(param_1 + 4,param_1[5]);
  FUN_002f7ba4(param_1 + 1,param_1[2]);
  return;
}


// ==== 003cbd00  FUN_003cbd00  size=36

void FUN_003cbd00(void *param_1)

{
  FUN_003cbca8();
  operator_delete(param_1);
  return;
}


// ==== 003cbd24  FUN_003cbd24  size=64

void FUN_003cbd24(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = operator_new(0x20);
  *puVar1 = &PTR_FUN_00512d98;
  uVar3 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar3;
  puVar1[3] = uVar2;
  return;
}


// ==== 003cbd64  FUN_003cbd64  size=32

void FUN_003cbd64(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_2 = &PTR_FUN_00512d98;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[3] = *(undefined8 *)(param_1 + 0x18);
  param_2[2] = uVar2;
  param_2[1] = uVar1;
  return;
}


// ==== 003cdfd0  FUN_003cdfd0  size=56

void FUN_003cdfd0(long param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x440) + 0.001;
  *(float *)(param_1 + 0x440) = fVar1;
  if (1.0 < fVar1) {
    do {
      fVar1 = fVar1 + -1.0;
    } while (1.0 < fVar1);
    *(float *)(param_1 + 0x440) = fVar1;
  }
  return;
}


// ==== 003e71ac  FUN_003e71ac  size=344

void FUN_003e71ac(undefined8 param_1)

{
  long lVar1;
  char *local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined4 local_140;
  char *local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined4 local_120;
  char *local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined4 local_100;
  char *local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 local_80;
  char *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 local_60;
  char *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_158 = "MapId";
  uStack_150 = 0;
  local_148 = FUN_003b8e90();
  local_140 = 0;
  local_138 = "AnchorId";
  uStack_130 = 0x18;
  local_128 = FUN_003b8e90();
  local_120 = 0;
  local_118 = "Rotation";
  uStack_110 = 0x30;
  local_108 = FUN_003e6d80();
  local_100 = 0;
  local_f8 = "Translation";
  uStack_f0 = 0x40;
  local_e8 = FUN_003e6be4();
  local_e0 = 0;
  local_d8 = "Scale";
  uStack_d0 = 0x4c;
  local_c8 = FUN_003e6be4();
  local_c0 = 0;
  local_b8 = "SurfaceType";
  uStack_b0 = 0x58;
  local_a8 = FUN_00362cd4();
  local_a0 = 0;
  local_98 = "SurfaceId";
  uStack_90 = 0x60;
  local_88 = FUN_003b8e90();
  local_80 = 0;
  local_78 = "RenderPassthroughPortal";
  uStack_70 = 0x78;
  local_68 = FUN_00361954();
  local_60 = 0;
  local_58 = "RenderInHome";
  uStack_50 = 0x79;
  local_48 = FUN_00361954();
  local_40 = 0;
  FUN_003b8d04(param_1,&local_158,&local_38);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e73f4  FUN_003e73f4  size=224

void FUN_003e73f4(undefined8 param_1)

{
  long lVar1;
  char *local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  char *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_c8 = "PoseValid";
  uStack_c0 = 0;
  local_b8 = FUN_00361954();
  local_b0 = 0;
  local_a8 = "HitValid";
  uStack_a0 = 1;
  local_98 = FUN_00361954();
  local_90 = 0;
  local_88 = "IsHand";
  uStack_80 = 2;
  local_78 = FUN_00361954();
  local_70 = 0;
  local_68 = "Pose";
  uStack_60 = 4;
  local_58 = FUN_003e6f38();
  local_50 = 0;
  local_48 = "HitLocation";
  uStack_40 = 0x20;
  local_38 = FUN_003e6be4();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_c8,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e7b5c  FUN_003e7b5c  size=188

undefined * FUN_003e7b5c(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
                    /* try { // try from 003e7b68 to 004e7b6f has its CatchHandler @ 003e7be0 */
  lVar1 = tpidr_el0;
                    /* try { // try from 003e7b70 to 004e7c1b has its CatchHandler @ 003e7acc */
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_0053fb78 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053fb78), iVar2 != 0)) {
    local_30 = 8;
    local_34[0] = 0;
    FUN_003e7c4c(&local_50);
                    /* catch() { ... } // from try @ 003e7b68 with catch @ 003e7be0 */
    FUN_003b4b74(&DAT_0053fb18,"SceneCaptureCompleteEventData",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_0053fb78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053fb18;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e7c4c  FUN_003e7c4c  size=140

void FUN_003e7c4c(undefined8 param_1)

{
  long lVar1;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003e7c74 to 004e7d0f has its CatchHandler @ 003e7c74
                       catch() { ... } // from try @ 003e7c74 with catch @ 003e7c74
                       catch() { ... } // from try @ 003e7d18 with catch @ 003e7c74 */
  local_68 = "RequestId";
  uStack_60 = 0;
  local_58 = FUN_00362cd4();
  local_50 = 0;
  local_48 = "Result";
  uStack_40 = 4;
  local_38 = FUN_00361954();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_68,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e7dc8  FUN_003e7dc8  size=140

void FUN_003e7dc8(undefined8 param_1)

{
  long lVar1;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "Param";
  uStack_60 = 0;
  local_58 = FUN_003627dc();
  local_50 = 0;
  local_48 = &DAT_0021d515;
  uStack_40 = 4;
  local_38 = FUN_00362520();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_68,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e7f44  FUN_003e7f44  size=284

void FUN_003e7f44(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 003e7f5c to 004e7f63 has its CatchHandler @ 003e7fb8 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003e7f64 to 004e7ff3 has its CatchHandler @ 003e7f14 */
  local_88 = "ForceIndefinitely";
  uStack_80 = 0;
  local_78 = FUN_00361954();
  local_68 = "ForceTimeInSeconds";
  uStack_60 = 8;
  local_70 = 0;
  if (((DAT_00530910 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00530910), iVar2 != 0)) {
                    /* try { // try from 003e8034 to 004e810f has its CatchHandler @ 003e8034
                       catch() { ... } // from try @ 003e8034 with catch @ 003e8034
                       catch() { ... } // from try @ 003e82a4 with catch @ 003e8034
                       catch() { ... } // from try @ 003e8758 with catch @ 003e8034
                       catch() { ... } // from try @ 003e8864 with catch @ 003e8034 */
    DAT_005308f8 = "double";
    DAT_00530900 = 8;
    DAT_00530908 = 0xf93d5b20;
    DAT_0053090c = 1;
    DAT_005308f0 = &PTR_FUN_0050f730;
    __cxa_guard_release(&DAT_00530910);
  }
  local_58 = &DAT_005308f0;
  local_50 = 0;
                    /* catch() { ... } // from try @ 003e7f5c with catch @ 003e7fb8 */
  local_48 = "ForceCamera";
  uStack_40 = 0x10;
  local_38 = FUN_00361954();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_88,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e8060  FUN_003e8060  size=188

undefined * FUN_003e8060(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_0053fcb0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053fcb0), iVar2 != 0)) {
    local_30 = 8;
    local_34[0] = 0;
    FUN_003e8150(&local_50);
    FUN_003b474c(&DAT_0053fc50,"SurfaceCreationParms",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
                    /* try { // try from 003e8110 to 004e811b has its CatchHandler @ 003e8874 */
    __cxa_guard_release(&DAT_0053fcb0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053fc50;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e8150  FUN_003e8150  size=140

void FUN_003e8150(undefined8 param_1)

{
  long lVar1;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "Step";
  uStack_60 = 0;
  local_58 = FUN_003627dc();
                    /* try { // try from 003e8188 to 004e8193 has its CatchHandler @ 003e87c4 */
  local_50 = 0;
  local_48 = "SurfaceType";
  uStack_40 = 4;
  local_38 = FUN_003627dc();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_68,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e81dc  FUN_003e81dc  size=188

undefined * FUN_003e81dc(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003e8200 to 004e820b has its CatchHandler @ 003e886c */
  if (((DAT_0053fd18 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053fd18), iVar2 != 0)) {
    local_30 = 0x30;
    local_34[0] = 0;
    FUN_003e82cc(&local_50);
    FUN_003b4454(&DAT_0053fcb8,"SceneCaptureRequest",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_0053fd18);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053fcb8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e82cc  FUN_003e82cc  size=140

void FUN_003e82cc(undefined8 param_1)

{
  long lVar1;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "requiredObjects";
  uStack_60 = 0;
  local_58 = FUN_003fc840();
  local_50 = 0;
  local_48 = "requiredWorkspaces";
  uStack_40 = 0x18;
  local_38 = FUN_003fc840();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_68,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e8358  FUN_003e8358  size=188

undefined * FUN_003e8358(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
                    /* try { // try from 003e8358 to 004e8363 has its CatchHandler @ 003e87fc */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_0053fd80 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053fd80), iVar2 != 0)) {
    local_30 = 0x10;
    local_34[0] = 0;
                    /* try { // try from 003e83c8 to 004e83d3 has its CatchHandler @ 003e87f8 */
    FUN_003e8448(&local_50);
    FUN_003b4454(&DAT_0053fd20,"GuardianSystemState",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_0053fd80);
  }
                    /* try { // try from 003e8384 to 004e838f has its CatchHandler @ 003e87f4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053fd20;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e8448  FUN_003e8448  size=140

void FUN_003e8448(undefined8 param_1)

{
  long lVar1;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003e8470 to 004e847b has its CatchHandler @ 003e87f0 */
  local_68 = "Flags";
  uStack_60 = 0;
  local_58 = FUN_00362cd4();
  local_50 = 0;
  local_48 = "Flags2";
  uStack_40 = 8;
  local_38 = FUN_003b9b18();
                    /* try { // try from 003e849c to 004e84a7 has its CatchHandler @ 003e87e8 */
  local_30 = 0;
  FUN_003b8d04(param_1,&local_68,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00466578  FUN_00466578  size=84

int FUN_00466578(long *param_1)

{
  int iVar1;
  long lVar2;
  
  lVar2 = (**(code **)(*param_1 + 0x50))();
                    /* try { // try from 004665a4 to 005665eb has its CatchHandler @ 00466668 */
  iVar1 = (**(code **)(*param_1 + 0x40))(param_1);
  if ((lVar2 == 0) && (iVar1 * 3 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00333afc();
  }
  return iVar1 * 3;
}


// ==== 00463634  ~ShaderProgramService  size=88

/* mr::ShaderProgramService::~ShaderProgramService() */

void __thiscall mr::ShaderProgramService::~ShaderProgramService(ShaderProgramService *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(this + 0x48);
  *(undefined ***)this = &PTR__ShaderProgramService_005196e8;
  *(undefined ***)(this + 0x18) = &PTR__ShaderProgramService_00519740;
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x50) = pvVar1;
    operator_delete(pvVar1);
  }
  if (((byte)this[0x28] & 1) != 0) {
    operator_delete(*(void **)(this + 0x38));
  }
                    /* try { // try from 00463680 to 005636f3 has its CatchHandler @ 00463680
                       catch() { ... } // from try @ 00463680 with catch @ 00463680
                       catch() { ... } // from try @ 00463718 with catch @ 00463680
                       catch() { ... } // from try @ 00463798 with catch @ 00463680 */
  HandleManagedObjectAutomatic<mr::ShaderProgram>::~HandleManagedObjectAutomatic
            ((HandleManagedObjectAutomatic<mr::ShaderProgram> *)this);
  return;
}


// ==== 0046368c  ~ShaderProgramService  size=36

/* mr::ShaderProgramService::~ShaderProgramService() */

void __thiscall mr::ShaderProgramService::~ShaderProgramService(ShaderProgramService *this)

{
  ~ShaderProgramService(this);
  operator_delete(this);
  return;
}


// ==== 004636c8  ~ShaderProgramService  size=8

/* non-virtual thunk to mr::ShaderProgramService::~ShaderProgramService() */

void __thiscall mr::ShaderProgramService::~ShaderProgramService(ShaderProgramService *this)

{
  ~ShaderProgramService(this + -0x18);
  return;
}


// ==== 004636d0  ~ShaderProgramService  size=40

/* non-virtual thunk to mr::ShaderProgramService::~ShaderProgramService() */

void __thiscall mr::ShaderProgramService::~ShaderProgramService(ShaderProgramService *this)

{
  ~ShaderProgramService(this + -0x18);
                    /* try { // try from 004636f4 to 00563717 has its CatchHandler @ 004637d4 */
  operator_delete(this + -0x18);
  return;
}


// ==== 00467794  ~ShaderUsageTracker  size=40

/* mr::ShaderUsageTracker::~ShaderUsageTracker() */

void __thiscall mr::ShaderUsageTracker::~ShaderUsageTracker(ShaderUsageTracker *this)

{
  std::__ndk1::
  __list_imp<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>,std::__ndk1::allocator<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>>>
  ::clear((__list_imp<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>,std::__ndk1::allocator<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>>>
           *)(this + 0x18));
  std::__ndk1::
  __list_imp<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>>>
  ::clear((__list_imp<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>>>
           *)this);
  return;
}


// ==== 00466610  ~TriangleMeshDelegate  size=4

/* mr::TriangleMeshDelegate::~TriangleMeshDelegate() */

void __thiscall mr::TriangleMeshDelegate::~TriangleMeshDelegate(TriangleMeshDelegate *this)

{
  return;
}


// ==== 00466364  ~TriangleMeshGeometryInstance  size=36

/* mr::TriangleMeshGeometryInstance::~TriangleMeshGeometryInstance() */

void __thiscall
mr::TriangleMeshGeometryInstance::~TriangleMeshGeometryInstance(TriangleMeshGeometryInstance *this)

{
  HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance>::~HandleManagedObjectAutomatic
            ((HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance> *)this);
  operator_delete(this);
  return;
}


// ==== 00467608  ~TriangleMeshSdk  size=88

/* mr::TriangleMeshSdk::~TriangleMeshSdk() */

void __thiscall mr::TriangleMeshSdk::~TriangleMeshSdk(TriangleMeshSdk *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(this + 0x70);
  *(undefined ***)this = &PTR__TriangleMeshSdk_00519cb0;
  *(undefined ***)(this + 0x18) = &PTR__TriangleMeshSdk_00519d50;
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x78) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(this + 0x58);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x60) = pvVar1;
    operator_delete(pvVar1);
  }
  HandleManagedObject::~HandleManagedObject((HandleManagedObject *)this);
  return;
}


// ==== 00467660  ~TriangleMeshSdk  size=96

/* mr::TriangleMeshSdk::~TriangleMeshSdk() */

void __thiscall mr::TriangleMeshSdk::~TriangleMeshSdk(TriangleMeshSdk *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(this + 0x70);
  *(undefined ***)this = &PTR__TriangleMeshSdk_00519cb0;
  *(undefined ***)(this + 0x18) = &PTR__TriangleMeshSdk_00519d50;
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x78) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(this + 0x58);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x60) = pvVar1;
    operator_delete(pvVar1);
  }
  HandleManagedObject::~HandleManagedObject((HandleManagedObject *)this);
  operator_delete(this);
  return;
}


// ==== 004676c0  ~TriangleMeshSdk  size=92

/* non-virtual thunk to mr::TriangleMeshSdk::~TriangleMeshSdk() */

void __thiscall mr::TriangleMeshSdk::~TriangleMeshSdk(TriangleMeshSdk *this)

{
  void *pvVar1;
  
  *(undefined ***)(this + -0x18) = &PTR__TriangleMeshSdk_00519cb0;
  pvVar1 = *(void **)(this + 0x58);
  *(undefined ***)this = &PTR__TriangleMeshSdk_00519d50;
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x60) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(this + 0x40);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x48) = pvVar1;
    operator_delete(pvVar1);
  }
                    /* try { // try from 00467710 to 0056780b has its CatchHandler @ 00467710
                       catch() { ... } // from try @ 00467710 with catch @ 00467710
                       catch() { ... } // from try @ 0046782c with catch @ 00467710
                       catch() { ... } // from try @ 004678ac with catch @ 00467710
                       catch() { ... } // from try @ 00467930 with catch @ 00467710 */
  HandleManagedObject::~HandleManagedObject((HandleManagedObject *)(this + -0x18));
  return;
}


// ==== 0046771c  ~TriangleMeshSdk  size=100

/* non-virtual thunk to mr::TriangleMeshSdk::~TriangleMeshSdk() */

void __thiscall mr::TriangleMeshSdk::~TriangleMeshSdk(TriangleMeshSdk *this)

{
  void *pvVar1;
  HandleManagedObject *this_00;
  
  this_00 = (HandleManagedObject *)(this + -0x18);
  *(undefined ***)this_00 = &PTR__TriangleMeshSdk_00519cb0;
  pvVar1 = *(void **)(this + 0x58);
  *(undefined ***)this = &PTR__TriangleMeshSdk_00519d50;
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x60) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(this + 0x40);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x48) = pvVar1;
    operator_delete(pvVar1);
  }
  HandleManagedObject::~HandleManagedObject(this_00);
  operator_delete(this_00);
  return;
}


// ==== 00466614  ~TriangleMeshServiceDelegate  size=4

/* mr::TriangleMeshServiceDelegate::~TriangleMeshServiceDelegate() */

void __thiscall
mr::TriangleMeshServiceDelegate::~TriangleMeshServiceDelegate(TriangleMeshServiceDelegate *this)

{
  free(this);
  return;
}


