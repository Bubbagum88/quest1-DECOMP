// audio-video part 3 of 3. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00298f28  FUN_00298f28  [none]
//   00298fd8  FUN_00298fd8  [none]
//   002990b8  FUN_002990b8  [none]
//   002990e0  FUN_002990e0  [none]
//   00299148  FUN_00299148  [none]
//   00299210  OneTimeInit  [symbol]
//   00299564  FUN_00299564  [none]
//   00299e8c  FUN_00299e8c  [none]
//   0029a15c  FUN_0029a15c  [none]
//   0029a390  FUN_0029a390  [none]
//   0029a3b6  FUN_0029a3b6  [none]
//   0029a3cc  FUN_0029a3cc  [none]
//   0029a3f4  FUN_0029a3f4  [none]
//   0029a402  FUN_0029a402  [none]
//   0029a40a  FUN_0029a40a  [none]
//   0029a41c  FUN_0029a41c  [none]
//   0029a594  FUN_0029a594  [none]
//   0029a694  FUN_0029a694  [none]
//   0029a720  FUN_0029a720  [none]
//   0029a9d0  FUN_0029a9d0  [none]
//   0029ace4  FUN_0029ace4  [none]
//   0029ad94  FUN_0029ad94  [none]
//   0029ae80  FUN_0029ae80  [none]
//   0029af66  FUN_0029af66  [none]
//   0029afa0  FUN_0029afa0  [none]
//   0039ce0c  FUN_0039ce0c  [none]
//   0039d3e0  FUN_0039d3e0  [none]
//   0039d6a4  FUN_0039d6a4  [none]
//   0039d6e8  FUN_0039d6e8  [none]
//   0039d730  FUN_0039d730  [none]
//   0039d8c0  FUN_0039d8c0  [none]
//   0039d8e0  FUN_0039d8e0  [none]
//   0039d8f2  FUN_0039d8f2  [none]
//   0039d904  FUN_0039d904  [none]
//   0039d90a  FUN_0039d90a  [none]
//   0039d934  FUN_0039d934  [none]
//   0039d990  FUN_0039d990  [none]
//   0039d9f8  FUN_0039d9f8  [none]
//   0039da58  FUN_0039da58  [none]
//   0039dab8  FUN_0039dab8  [none]
//   0039dc00  FUN_0039dc00  [none]
//   0039dcfc  FUN_0039dcfc  [none]
//   0039dd76  FUN_0039dd76  [none]
//   0039ddc2  FUN_0039ddc2  [none]
//   0039de0e  FUN_0039de0e  [none]
//   0039de3a  FUN_0039de3a  [none]
//   0039de64  FUN_0039de64  [none]
//   0039de94  FUN_0039de94  [none]
//   0039df60  FUN_0039df60  [none]
//   0039dfa8  FUN_0039dfa8  [none]
//   0039e016  FUN_0039e016  [none]
//   0039e04e  FUN_0039e04e  [none]
//   0039e07e  FUN_0039e07e  [none]
//   0039e0c6  FUN_0039e0c6  [none]
//   0039e160  FUN_0039e160  [none]
//   0039e434  FUN_0039e434  [none]
//   0039e7ac  FUN_0039e7ac  [none]
//   0039e998  FUN_0039e998  [none]
//   0039ea78  FUN_0039ea78  [none]
//   0039eb00  FUN_0039eb00  [none]
//   0039edd0  FUN_0039edd0  [none]
//   0039ef54  FUN_0039ef54  [none]
//   0039ef6c  FUN_0039ef6c  [none]
//   0039ef90  FUN_0039ef90  [none]
//   0039efb8  FUN_0039efb8  [none]
//   0039f144  FUN_0039f144  [none]
//   0039f2c0  FUN_0039f2c0  [none]
//   0039fa60  FUN_0039fa60  [none]
//   003a0b90  FUN_003a0b90  [none]
//   003a0e00  FUN_003a0e00  [none]
//   003a0fd0  FUN_003a0fd0  [none]
//   003a10b0  FUN_003a10b0  [none]
//   003a13a4  FUN_003a13a4  [none]
//   003a14e8  FUN_003a14e8  [none]
//   003a27c0  FUN_003a27c0  [none]
//   003a28f0  FUN_003a28f0  [none]
//   003a349c  FUN_003a349c  [none]
//   003a3556  FUN_003a3556  [none]
//   003a35d4  FUN_003a35d4  [none]
//   003a4cc8  FUN_003a4cc8  [none]
//   003a4d00  FUN_003a4d00  [none]
//   003a4e78  FUN_003a4e78  [none]
//   003a4ed8  FUN_003a4ed8  [none]
//   003a50a2  FUN_003a50a2  [none]
//   003a50d2  FUN_003a50d2  [none]
//   003a50f0  FUN_003a50f0  [none]
//   003a511e  FUN_003a511e  [none]
//   003a51c6  FUN_003a51c6  [none]
//   003a5a54  FUN_003a5a54  [none]
//   003a60a8  FUN_003a60a8  [none]
//   003a60c0  FUN_003a60c0  [none]
//   003a61d0  FUN_003a61d0  [none]

// ==== 00298f28  FUN_00298f28  size=152

void FUN_00298f28(undefined8 *param_1,float param_2,float param_3,float param_4)

{
  undefined8 *puVar1;
  float *pfVar2;
  float fVar3;
  undefined8 uVar4;
  float local_18;
  float local_14;
  float local_10;
  float fStack_c;
  
  fVar3 = 0.0;
  if (0.0 < param_2) {
    fVar3 = param_2;
  }
  local_10 = param_4;
  fStack_c = param_3;
  *(float *)(param_1 + 1) = fVar3;
  local_18 = 1.0;
  local_14 = 0.0;
  pfVar2 = &fStack_c;
  if (1.0 < param_3) {
    pfVar2 = &local_18;
  }
  if ((int)((uint)(param_3 < 0.0) << 0x1f) < 0) {
    pfVar2 = &local_14;
  }
  *(float *)((int)param_1 + 0xc) = *pfVar2;
  local_18 = 1.0;
  local_14 = 0.0;
  pfVar2 = &local_10;
  if (1.0 < param_4) {
    pfVar2 = &local_18;
  }
  puVar1 = &DAT_00298fc0;
  if ((int)((uint)(param_4 < 0.0) << 0x1f) < 0) {
    pfVar2 = &local_14;
  }
  if (fVar3 != 0.0) {
    puVar1 = &DAT_00298fc8;
  }
  uVar4 = *puVar1;
  *(float *)(param_1 + 2) = *pfVar2;
  *param_1 = uVar4;
  return;
}


// ==== 00298fd8  FUN_00298fd8  size=216

float FUN_00298fd8(double *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float *pfVar1;
  double dVar2;
  float local_14;
  float local_10;
  float local_c;
  
  dVar2 = *param_1;
  if (dVar2 == 1.7976931348623157e+308) {
    return *(float *)((int)param_1 + 0xc);
  }
  local_c = *(float *)(param_1 + 1);
  if ((0.0 < local_c) && ((double)CONCAT44(param_4,param_3) < dVar2 + (double)local_c)) {
    local_10 = 0.0;
    local_14 = 1.0;
    local_c = (float)((double)CONCAT44(param_4,param_3) - dVar2) / local_c;
    pfVar1 = &local_c;
    if (1.0 < local_c) {
      pfVar1 = &local_14;
    }
    if ((int)((uint)(local_c < 0.0) << 0x1f) < 0) {
      pfVar1 = &local_10;
    }
    local_14 = 1.0;
    local_10 = 0.0;
    local_c = *(float *)((int)param_1 + 0xc) +
              *pfVar1 * (*(float *)(param_1 + 2) - *(float *)((int)param_1 + 0xc));
    pfVar1 = &local_c;
    if (1.0 < local_c) {
      pfVar1 = &local_14;
    }
    if ((int)((uint)(local_c < 0.0) << 0x1f) < 0) {
      pfVar1 = &local_10;
    }
    return *pfVar1;
  }
  return *(float *)(param_1 + 2);
}


// ==== 002990b8  FUN_002990b8  size=38

bool FUN_002990b8(double *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  double dVar1;
  double dVar2;
  
  dVar1 = (double)CONCAT44(param_4,param_3);
  dVar2 = *param_1;
  if (dVar1 < dVar2) {
    *param_1 = dVar1;
  }
  return dVar1 < dVar2;
}


// ==== 002990e0  FUN_002990e0  size=86

undefined4 * FUN_002990e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[6] = 0;
  param_1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[9] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_1 = &PTR_FUN_00299148_1_0058526c;
  param_1[1] = &PTR_LAB_00299c56_1_005852a8;
  param_1[2] = param_2;
  param_1[3] = param_3;
  param_1[4] = 0;
  param_1[5] = ovrVideo_DestroyOculusVideoPlayer;
  puVar1 = (undefined4 *)__wrap__Znwj(4);
  param_1[0xc] = puVar1;
  *puVar1 = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = &DAT_0039e109;
  return param_1;
}


// ==== 00299148  FUN_00299148  size=152

undefined4 * FUN_00299148(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  iVar2 = param_1[0x10];
  param_1[0x10] = 0;
  *param_1 = &PTR_FUN_00299148_1_0058526c;
  param_1[1] = &PTR_LAB_00299c56_1_005852a8;
  if (iVar2 != 0) {
    (*(code *)param_1[0x11])();
  }
  piVar4 = (int *)param_1[0xf];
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
    }
  }
  iVar2 = param_1[0xc];
  param_1[0xc] = 0;
  if (iVar2 != 0) {
    __wrap__ZdlPv();
  }
  piVar4 = (int *)param_1[7];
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
    }
  }
  iVar2 = param_1[4];
  param_1[4] = 0;
  if (iVar2 != 0) {
    (*(code *)param_1[5])();
  }
  return param_1;
}


// ==== 00299210  OneTimeInit  size=178

/* ShellVideoPlayer::OneTimeInit(AppJava_ const*, ShellConfig const&, unsigned long long,
   ISwapChainApi const&, bool) */

void ShellVideoPlayer::OneTimeInit
               (AppJava_ *param_1,ShellConfig *param_2,ulonglong param_3,ISwapChainApi *param_4,
               bool param_5)

{
  undefined1 uVar1;
  AppJava_ AVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined3 in_stack_00000005;
  undefined4 in_stack_00000008;
  int in_stack_0000000c;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined2 local_14;
  
  uVar4 = (undefined4)param_3;
  *(ShellConfig **)(param_1 + 0x20) = param_2;
  *(undefined4 *)(param_1 + 0x24) = in_stack_00000008;
  piVar3 = (int *)ovrVideo_CreateOculusVideoPlayer
                            (*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),uVar4,
                             (int)(param_3 >> 0x20));
  iVar5 = *(int *)(param_1 + 0x10);
  *(int **)(param_1 + 0x10) = piVar3;
  if (iVar5 != 0) {
    (**(code **)(param_1 + 0x14))(iVar5);
    piVar3 = *(int **)(param_1 + 0x10);
  }
  (**(code **)(*piVar3 + 8))(piVar3,*(code **)(*piVar3 + 8),param_4,_param_5);
  local_20 = 0x10001;
  uStack_1c = 0x10001;
  local_14 = 0;
  local_18 = 0x3ba3d70a;
  uVar1 = FUN_0037e368(uVar4);
  uStack_1c._0_2_ = CONCAT11(uVar1,(undefined1)uStack_1c);
  uVar1 = FUN_0037e362(uVar4);
  local_20 = CONCAT13(uVar1,(undefined3)local_20);
  AVar2 = (AppJava_)FUN_0037e36e(uVar4);
  param_1[0x34] = AVar2;
  (**(code **)(**(int **)(param_1 + 0x10) + 0x18))(*(int **)(param_1 + 0x10),&local_20);
  if (in_stack_0000000c != 0) {
    uVar4 = FUN_0039e0c6(0,*(undefined4 *)(param_1 + 0x24),1,0,0x280,0x280);
    iVar5 = *(int *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x40) = uVar4;
    if (iVar5 != 0) {
      (**(code **)(param_1 + 0x44))();
      uVar4 = *(undefined4 *)(param_1 + 0x40);
    }
    (**(code **)(**(int **)(param_1 + 0x10) + 0xc4))(*(int **)(param_1 + 0x10),uVar4);
  }
  (**(code **)(**(int **)(param_1 + 0x10) + 0xcc))(*(int **)(param_1 + 0x10),param_1);
  return;
}


// ==== 00299564  FUN_00299564  size=102

void FUN_00299564(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 local_18;
  int *local_14;
  
  iVar2 = FUN_0029a40a(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x2c));
  if (iVar2 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    local_18 = *(undefined4 *)(param_1 + 0x18);
    local_14 = *(int **)(param_1 + 0x1c);
    if (local_14 != (int *)0x0) {
      piVar4 = local_14 + 1;
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
    }
    FUN_00295fe8(iVar2,uVar3,&local_18);
    if (local_14 != (int *)0x0) {
      piVar4 = local_14 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        (**(code **)(*local_14 + 8))(local_14);
        std::__ndk1::__shared_weak_count::__release_weak();
        return;
      }
    }
  }
  return;
}


// ==== 00299e8c  FUN_00299e8c  size=716

void FUN_00299e8c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined4 local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined4 local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  undefined4 local_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float local_ac;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  undefined8 local_68;
  longlong lStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  fStack_b0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_ac = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = CONCAT44(local_ac,fStack_b0);
  local_a0 = (ulonglong)(uint)fStack_b0 << 0x20;
  local_98 = CONCAT44(uVar2,local_ac);
  fStack_b4 = 0.0;
  local_90 = 0x3f800000;
  uStack_80 = CONCAT44(0x3f800000,uVar2);
  local_a8 = CONCAT44(0x3f800000,uVar2);
  local_b8 = 1.0;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x60))();
  if (iVar1 - 2U < 3) {
    FUN_003efd78(&local_78,param_3);
    local_b8 = local_78;
    fStack_b4 = fStack_74;
    fStack_b0 = local_70;
    local_ac = fStack_6c;
    local_98 = local_58;
    local_90 = uStack_50;
    local_a8 = local_68;
    local_a0 = lStack_60;
    uStack_88 = local_48;
    uStack_80 = uStack_40;
    if ((*(int *)(param_1 + 0x18) != 0) && (*(int *)(*(int *)(param_1 + 0x18) + 0x104) == 0)) {
      fVar6 = 0.0;
      fVar3 = 0.0;
      fVar4 = 1.0;
      if (*(int *)(param_1 + 0x38) != 0) {
        iVar1 = *(int *)(*(int *)(param_1 + 0x38) + 8);
        if (iVar1 == 0) {
          uVar2 = FUN_0029afc4();
          local_f8 = local_ac;
          local_f4 = (float)local_a0._4_4_;
          local_f0 = (float)local_90._4_4_;
          FUN_0029c17e(&local_78,uVar2,&local_f8);
          fVar6 = local_78;
          fVar3 = fStack_74;
          fVar4 = local_70;
        }
        else {
          FUN_0029ace4(&local_78,iVar1,param_2,&local_b8);
          fVar6 = local_78;
          fVar3 = fStack_74;
          fVar4 = local_70;
        }
      }
      fVar5 = SQRT(fVar6 * fVar6 + fVar3 * fVar3 + fVar4 * fVar4);
      if (fVar5 != 0.0) {
        fVar5 = 1.0 / fVar5;
      }
      local_e0 = 0.0 - fVar3 * fVar5;
      local_f0 = 0.0 - fVar6 * fVar5;
      local_d0 = 0.0 - fVar4 * fVar5;
      fVar6 = SQRT(local_d0 * local_d0 + local_f0 * local_f0 + local_e0 * local_e0);
      if (fVar6 != 0.0) {
        fVar6 = 1.0 / fVar6;
      }
      local_f0 = local_f0 * fVar6;
      local_e0 = local_e0 * fVar6;
      local_d0 = local_d0 * fVar6;
      fVar6 = local_e0 * 0.0;
      local_f8 = local_d0 - fVar6;
      local_e8 = local_f0 * 0.0 - local_d0 * 0.0;
      local_d8 = fVar6 - local_f0;
      local_c0 = -(local_d0 * 0.0 + local_f0 * 0.0 + fVar6);
      fVar6 = SQRT(local_d8 * local_d8 + local_f8 * local_f8 + local_e8 * local_e8);
      if (fVar6 != 0.0) {
        fVar6 = 1.0 / fVar6;
      }
      local_e8 = local_e8 * fVar6;
      local_d8 = local_d8 * fVar6;
      local_f8 = local_f8 * fVar6;
      local_bc = 0x3f800000;
      local_cc = 0;
      local_dc = 0;
      local_ec = 0;
      local_78 = local_b8;
      fStack_74 = fStack_b4;
      local_70 = fStack_b0;
      fStack_6c = local_ac;
      local_e4 = local_d0 * local_f8 - local_f0 * local_d8;
      local_f4 = local_e0 * local_d8 - local_d0 * local_e8;
      local_48 = uStack_88;
      uStack_40 = uStack_80;
      local_d4 = local_f0 * local_e8 - local_e0 * local_f8;
      local_58 = local_98;
      uStack_50 = local_90;
      local_68 = local_a8;
      lStack_60 = local_a0;
      local_c8 = -(local_d8 * 0.0 + local_f8 * 0.0 + local_e8 * 0.0);
      local_c4 = -(local_d4 * 0.0 + local_f4 * 0.0 + local_e4 * 0.0);
      FUN_001a6c6c(&local_b8,&local_78,&local_f8);
    }
  }
  local_68 = local_a8;
  lStack_60 = local_a0;
  local_58 = local_98;
  uStack_50 = local_90;
  local_78 = local_b8;
  fStack_74 = fStack_b4;
  local_70 = fStack_b0;
  fStack_6c = local_ac;
  local_48 = uStack_88;
  uStack_40 = uStack_80;
  (**(code **)(**(int **)(param_1 + 0x10) + 0xb8))();
  return;
}


// ==== 0029a15c  FUN_0029a15c  size=564

void FUN_0029a15c(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 param_5,
                 uint param_6,undefined4 param_7,undefined4 param_8,undefined8 param_9,
                 undefined4 param_10,undefined4 param_11)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  undefined4 extraout_r1;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined8 local_88;
  undefined8 uStack_80;
  int local_78;
  int iStack_74;
  int local_70;
  int iStack_6c;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  uVar2 = *(uint *)(param_1 + 0x18);
  if ((uVar2 == 0) || (*(char *)(param_1 + 0x34) != '\0')) {
    uVar2 = 0;
  }
  else {
    bVar8 = *(int *)(uVar2 + 0x3c) == 0;
    if (bVar8) {
      uVar2 = (uint)*(byte *)(uVar2 + 0xd0);
    }
    if (bVar8 && uVar2 == 0) {
      uVar2 = FUN_00381e5a(*(undefined4 *)(param_1 + 0xc));
    }
    else {
      uVar2 = 1;
    }
  }
  iStack_6c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_78 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar3 = (int *)*param_4;
  uStack_58 = CONCAT44(uVar5,iStack_6c);
  local_70 = 0;
  local_68 = CONCAT44(local_78,uVar5);
  uStack_80 = CONCAT44(uVar5,iStack_6c);
  local_60 = 0x3f800000;
  uStack_50 = CONCAT44(0x3f800000,local_78);
  iStack_74 = 0x3f800000;
  local_88 = 0x3f800000;
  if (piVar3 != (int *)param_4[1]) {
    do {
      if (*(int *)(*piVar3 + 0x2c) == *(int *)(param_1 + 0x38)) {
        iVar7 = piVar3[0x11];
        local_78 = piVar3[5];
        iStack_74 = piVar3[6];
        local_70 = piVar3[7];
        iStack_6c = piVar3[8];
        local_88 = *(undefined8 *)(piVar3 + 1);
        uStack_80 = *(undefined8 *)(piVar3 + 3);
        uStack_58 = *(undefined8 *)(piVar3 + 0xd);
        uStack_50 = *(undefined8 *)(piVar3 + 0xf);
        local_68 = *(undefined8 *)(piVar3 + 9);
        local_60 = *(undefined8 *)(piVar3 + 0xb);
        bVar1 = *(byte *)(*piVar3 + 0x18);
        if ((bVar1 & 1) == 0) {
          uVar6 = (uint)(bVar1 >> 1);
        }
        else {
          uVar6 = *(uint *)(*piVar3 + 0x1c);
        }
        bVar8 = uVar6 != 0;
        uVar6 = FUN_00295fdc();
        goto LAB_0029a236;
      }
      piVar3 = piVar3 + 0x12;
    } while ((int *)param_4[1] != piVar3);
  }
  uVar6 = 0;
  bVar8 = false;
  iVar7 = 0;
LAB_0029a236:
  FUN_00299e8c(param_1,iVar7,param_8);
  uVar5 = (undefined4)((ulonglong)param_9 >> 0x20);
  uVar9 = 0xbff0000000000000;
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_0029b308(*(int *)(param_1 + 0x38),extraout_r1,(int)param_9,uVar5,&local_88,param_7,param_6);
    uVar9 = 0xbff0000000000000;
    if (*(int *)(param_1 + 0x38) != 0) {
      uVar9 = FUN_0029b358(*(int *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x10),param_2,param_3,
                           *(undefined4 *)(param_1 + 0x24),iVar7,param_5,param_8,param_9,param_10,
                           param_11,bVar8,*(undefined4 *)(param_1 + 0x40),0,uVar2 | uVar6);
    }
  }
  iVar7 = (**(code **)(**(int **)(param_1 + 0x10) + 0xb4))();
  if (iVar7 != 0) {
    if (*(int *)(param_1 + 0x18) == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = (uint)(*(int *)(*(int *)(param_1 + 0x18) + 0x104) == 0);
    }
    (**(code **)(**(int **)(param_1 + 0x10) + 0x20))
              (*(int **)(param_1 + 0x10),uVar6 & param_6,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20),
               param_9,uVar6 & param_6);
  }
  piVar3 = (int *)param_4[1];
  for (param_4 = (int *)*param_4; param_4 != piVar3; param_4 = param_4 + 0x12) {
    iVar7 = *(int *)(*param_4 + 0x2c);
    uVar9 = FUN_00298188();
    if (((int)uVar9 == 0) && (iVar7 != *(int *)(param_1 + 0x38))) {
      FUN_0029b308(iVar7,(int)((ulonglong)uVar9 >> 0x20),(int)param_9,uVar5,param_4 + 1,param_7,
                   param_6);
      uVar6 = FUN_00295fdc(*param_4);
      bVar1 = *(byte *)(*param_4 + 0x18);
      if ((bVar1 & 1) == 0) {
        uVar4 = (uint)(bVar1 >> 1);
      }
      else {
        uVar4 = *(uint *)(*param_4 + 0x1c);
      }
      FUN_0029b358(iVar7,0,param_2,param_3,*(undefined4 *)(param_1 + 0x24),param_4[0x11],param_5,
                   param_8,param_9,param_10,param_11,uVar4 != 0,*(undefined4 *)(param_1 + 0x40),0,
                   uVar6 | uVar2);
    }
  }
  return;
}


// ==== 0029a390  FUN_0029a390  size=38

undefined4 FUN_0029a390(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = *(uint *)(param_1 + 0x18);
  if ((uVar2 == 0) || (*(char *)(param_1 + 0x34) != '\0')) {
    return 0;
  }
  bVar3 = *(int *)(uVar2 + 0x3c) == 0;
  if (bVar3) {
    uVar2 = (uint)*(byte *)(uVar2 + 0xd0);
  }
  if (bVar3 && uVar2 == 0) {
    uVar1 = FUN_00381e5a(*(undefined4 *)(param_1 + 0xc));
    return uVar1;
  }
  return 1;
}


// ==== 0029a3b6  FUN_0029a3b6  size=22

void FUN_0029a3b6(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_003a27c0();
    __wrap__ZdlPv();
    return;
  }
  return;
}


// ==== 0029a3cc  FUN_0029a3cc  size=34

int FUN_0029a3cc(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "NSt6__ndk110shared_ptrIKN21ShellVideoSDKRenderer16VideoDescriptionEE27__shared_ptr_default_deleteIS3_S2_EE"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "NSt6__ndk110shared_ptrIKN21ShellVideoSDKRenderer16VideoDescriptionEE27__shared_ptr_default_deleteIS3_S2_EE"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0xc;
}


// ==== 0029a3f4  FUN_0029a3f4  size=14

void FUN_0029a3f4(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_1 = param_3;
  param_1[1] = 0;
  param_1[1] = *param_3;
  *param_3 = param_2;
  return;
}


// ==== 0029a402  FUN_0029a402  size=8

void FUN_0029a402(undefined4 *param_1)

{
  *(undefined4 *)*param_1 = param_1[1];
  return;
}


// ==== 0029a40a  FUN_0029a40a  size=18

int * FUN_0029a40a(int *param_1,int param_2)

{
  param_1 = (int *)*param_1;
  if (param_1 != (int *)0x0) {
    if (*param_1 != param_2) {
      param_1 = (int *)0x0;
    }
    return param_1;
  }
  return (int *)0x0;
}


// ==== 0029a41c  FUN_0029a41c  size=368

undefined4 *
FUN_0029a41c(undefined4 *param_1,undefined4 param_2,uint *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[1] = param_7;
  param_1[0xf] = 0;
  param_1[0x10] = uVar1;
  param_1[0x11] = uVar2;
  param_1[0x12] = uVar3;
  param_1[10] = 0;
  param_1[0xb] = uVar1;
  param_1[0xc] = uVar2;
  param_1[0xd] = uVar3;
  param_1[5] = 0;
  param_1[6] = uVar1;
  param_1[7] = uVar2;
  param_1[8] = uVar3;
  param_1[0x1f] = 0;
  param_1[0x20] = uVar1;
  param_1[0x21] = uVar2;
  param_1[0x22] = uVar3;
  param_1[0x1a] = 0;
  param_1[0x1b] = uVar1;
  param_1[0x1c] = uVar2;
  param_1[0x1d] = uVar3;
  param_1[0x15] = 0;
  param_1[0x16] = uVar1;
  param_1[0x17] = uVar2;
  param_1[0x18] = uVar3;
  *param_1 = &PTR_FUN_0029a594_1_00585328;
  param_1[2] = param_2;
  param_1[0x13] = 0x3f800000;
  param_1[0xe] = 0x3f800000;
  param_1[9] = 0x3f800000;
  param_1[0x23] = 0x3f800000;
  param_1[0x1e] = 0x3f800000;
  param_1[0x19] = 0x3f800000;
  param_1[0x25] = 0x3f800000;
  param_1[0x14] = 0x3f800000;
  param_1[4] = 0x3f800000;
  param_1[3] = 0;
  param_1[0x24] = 0;
  FUN_0029a720(&local_68,0,param_4,param_3,param_5);
  param_1[0xc] = local_48;
  param_1[0xd] = uStack_44;
  param_1[0xe] = uStack_40;
  param_1[0xf] = uStack_3c;
  param_1[8] = local_58;
  param_1[9] = uStack_54;
  param_1[10] = uStack_50;
  param_1[0xb] = uStack_4c;
  param_1[4] = local_68;
  param_1[5] = uStack_64;
  param_1[6] = uStack_60;
  param_1[7] = uStack_5c;
  param_1[0x10] = local_38;
  param_1[0x11] = uStack_34;
  param_1[0x12] = uStack_30;
  param_1[0x13] = uStack_2c;
  FUN_0029a720(&local_68,1,param_4,param_3,param_5);
  param_1[0x20] = local_38;
  param_1[0x21] = uStack_34;
  param_1[0x22] = uStack_30;
  param_1[0x23] = uStack_2c;
  *(ulonglong *)(param_1 + 0x1c) = CONCAT44(uStack_44,local_48);
  *(ulonglong *)(param_1 + 0x1e) = CONCAT44(uStack_3c,uStack_40);
  *(ulonglong *)(param_1 + 0x18) = CONCAT44(uStack_54,local_58);
  *(ulonglong *)(param_1 + 0x1a) = CONCAT44(uStack_4c,uStack_50);
  *(ulonglong *)(param_1 + 0x14) = CONCAT44(uStack_64,local_68);
  *(ulonglong *)(param_1 + 0x16) = CONCAT44(uStack_5c,uStack_60);
  uVar4 = *param_3;
  if ((uVar4 < 0x10) && ((0x83ffU >> (uVar4 & 0xff) & 1) != 0)) {
    param_1[0x24] = *(undefined4 *)(&DAT_000dfe58 + uVar4 * 4);
    uVar4 = *param_3;
  }
  if ((uVar4 == 0) && ((char)param_3[2] != '\0')) {
    if (param_3[1] - 3 < 2) {
      param_1[0x25] = 0x40000000;
      return param_1;
    }
    if (param_3[1] - 1 < 2) {
      param_1[0x25] = 0x3f000000;
      return param_1;
    }
  }
  return param_1;
}


// ==== 0029a594  FUN_0029a594  size=250

void FUN_0029a594(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  FUN_0029a720(&local_68,0,param_3,param_2,param_4);
  *(undefined8 *)(param_1 + 0x30) = local_48;
  *(undefined8 *)(param_1 + 0x38) = uStack_40;
  *(undefined8 *)(param_1 + 0x20) = local_58;
  *(undefined8 *)(param_1 + 0x28) = uStack_50;
  *(undefined8 *)(param_1 + 0x10) = local_68;
  *(undefined8 *)(param_1 + 0x18) = uStack_60;
  *(undefined8 *)(param_1 + 0x40) = local_38;
  *(undefined8 *)(param_1 + 0x48) = uStack_30;
  FUN_0029a720(&local_68,1,param_3,param_2,param_4);
  *(undefined8 *)(param_1 + 0x80) = local_38;
  *(undefined8 *)(param_1 + 0x88) = uStack_30;
  *(undefined8 *)(param_1 + 0x70) = local_48;
  *(undefined8 *)(param_1 + 0x78) = uStack_40;
  *(undefined8 *)(param_1 + 0x60) = local_58;
  *(undefined8 *)(param_1 + 0x68) = uStack_50;
  *(undefined8 *)(param_1 + 0x50) = local_68;
  *(undefined8 *)(param_1 + 0x58) = uStack_60;
  uVar1 = *param_2;
  if ((uVar1 < 0x10) && ((0x83ffU >> (uVar1 & 0xff) & 1) != 0)) {
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(&DAT_000dfe58 + uVar1 * 4);
    uVar1 = *param_2;
  }
  if ((uVar1 == 0) && ((char)param_2[2] != '\0')) {
    if (param_2[1] - 3 < 2) {
      *(undefined4 *)(param_1 + 0x94) = 0x40000000;
      return;
    }
    if (param_2[1] - 1 < 2) {
      *(undefined4 *)(param_1 + 0x94) = 0x3f000000;
      return;
    }
  }
  return;
}


// ==== 0029a694  FUN_0029a694  size=130

void FUN_0029a694(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar8 = DAT_00687180;
  uVar7 = DAT_00687178;
  uVar4 = DAT_00687160;
  uVar3 = DAT_00687158;
  uVar2 = DAT_00687150;
  uVar1 = DAT_00687148;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_0029a594_1_00585328;
  uVar6 = DAT_00687170;
  uVar5 = DAT_00687168;
  param_1[0x24] = 0;
  param_1[0x25] = 0x3f800000;
  *(undefined8 *)(param_1 + 4) = uVar1;
  *(undefined8 *)(param_1 + 6) = uVar2;
  *(undefined8 *)(param_1 + 0x14) = uVar1;
  *(undefined8 *)(param_1 + 0x16) = uVar2;
  *(undefined8 *)(param_1 + 8) = uVar3;
  *(undefined8 *)(param_1 + 10) = uVar4;
  *(undefined8 *)(param_1 + 0xc) = uVar5;
  *(undefined8 *)(param_1 + 0xe) = uVar6;
  *(undefined8 *)(param_1 + 0x10) = uVar7;
  *(undefined8 *)(param_1 + 0x12) = uVar8;
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  *(undefined8 *)(param_1 + 0x1a) = uVar4;
  *(undefined8 *)(param_1 + 0x1c) = uVar5;
  *(undefined8 *)(param_1 + 0x1e) = uVar6;
  *(undefined8 *)(param_1 + 0x20) = uVar7;
  *(undefined8 *)(param_1 + 0x22) = uVar8;
  return;
}


// ==== 0029a720  FUN_0029a720  size=598

void FUN_0029a720(undefined4 param_1,undefined4 param_2,float param_3,undefined4 *param_4,
                 int param_5,int param_6,uint *param_7,float *param_8)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float *pfVar6;
  undefined *puVar7;
  undefined *puVar8;
  float extraout_s2;
  float extraout_s2_00;
  undefined1 auStack_d0 [64];
  float local_90;
  undefined4 local_8c;
  float local_88;
  undefined4 local_84;
  undefined4 uStack_80;
  float local_7c;
  float local_78;
  undefined8 local_74;
  undefined8 uStack_6c;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_4[10] = 0x3f800000;
  param_4[0xf] = 0x3f800000;
  param_4[5] = 0x3f800000;
  *param_4 = 0x3f800000;
  param_4[0xb] = 0;
  param_4[0xc] = uVar3;
  param_4[0xd] = uVar4;
  param_4[0xe] = uVar5;
  param_4[6] = 0;
  param_4[7] = uVar3;
  param_4[8] = uVar4;
  param_4[9] = uVar5;
  param_4[1] = 0;
  param_4[2] = uVar3;
  param_4[3] = uVar4;
  param_4[4] = uVar5;
  if (param_6 == 0x10e) {
    local_50 = *param_4;
    uStack_4c = param_4[1];
    uStack_48 = param_4[2];
    uStack_44 = param_4[3];
    local_20 = *(undefined8 *)(param_4 + 0xc);
    uStack_18 = *(undefined8 *)(param_4 + 0xe);
    puVar7 = &DAT_000dfdd8;
LAB_0029a794:
    local_40 = *(undefined8 *)(param_4 + 4);
    uStack_38 = *(undefined8 *)(param_4 + 6);
    local_30 = *(undefined8 *)(param_4 + 8);
    uStack_28 = *(undefined8 *)(param_4 + 10);
    FUN_001a6c6c(param_4,&local_50,puVar7);
    param_3 = extraout_s2;
  }
  else {
    if (param_6 == 0xb4) {
      local_50 = *param_4;
      uStack_4c = param_4[1];
      uStack_48 = param_4[2];
      uStack_44 = param_4[3];
      local_20 = *(undefined8 *)(param_4 + 0xc);
      uStack_18 = *(undefined8 *)(param_4 + 0xe);
      puVar7 = &DAT_000dfd98;
      goto LAB_0029a794;
    }
    if (param_6 == 0x5a) {
      local_50 = *param_4;
      uStack_4c = param_4[1];
      uStack_48 = param_4[2];
      uStack_44 = param_4[3];
      local_20 = *(undefined8 *)(param_4 + 0xc);
      uStack_18 = *(undefined8 *)(param_4 + 0xe);
      puVar7 = &DAT_000dfd58;
      goto LAB_0029a794;
    }
  }
  switch(param_7[1]) {
  case 1:
    local_50 = *param_4;
    uStack_4c = param_4[1];
    uStack_48 = param_4[2];
    uStack_44 = param_4[3];
    local_20 = *(undefined8 *)(param_4 + 0xc);
    uStack_18 = *(undefined8 *)(param_4 + 0xe);
    puVar8 = &DAT_000dfcd8;
    puVar7 = &DAT_000dfd18;
    break;
  case 2:
    local_50 = *param_4;
    uStack_4c = param_4[1];
    uStack_48 = param_4[2];
    uStack_44 = param_4[3];
    local_20 = *(undefined8 *)(param_4 + 0xc);
    uStack_18 = *(undefined8 *)(param_4 + 0xe);
    puVar8 = &DAT_000dfd18;
    puVar7 = &DAT_000dfcd8;
    break;
  case 3:
    local_50 = *param_4;
    uStack_4c = param_4[1];
    uStack_48 = param_4[2];
    uStack_44 = param_4[3];
    local_20 = *(undefined8 *)(param_4 + 0xc);
    uStack_18 = *(undefined8 *)(param_4 + 0xe);
    puVar8 = &DAT_000dfc58;
    puVar7 = &DAT_000dfc98;
    break;
  case 4:
    local_50 = *param_4;
    uStack_4c = param_4[1];
    uStack_48 = param_4[2];
    uStack_44 = param_4[3];
    local_20 = *(undefined8 *)(param_4 + 0xc);
    uStack_18 = *(undefined8 *)(param_4 + 0xe);
    puVar8 = &DAT_000dfc98;
    puVar7 = &DAT_000dfc58;
    break;
  default:
    goto switchD_0029a7ce_default;
  }
  local_40 = *(undefined8 *)(param_4 + 4);
  uStack_38 = *(undefined8 *)(param_4 + 6);
  local_30 = *(undefined8 *)(param_4 + 8);
  uStack_28 = *(undefined8 *)(param_4 + 10);
  if (param_5 == 0) {
    puVar7 = puVar8;
  }
  FUN_001a6c6c(param_4,&local_50,puVar7);
  param_3 = extraout_s2_00;
switchD_0029a7ce_default:
  if ((*param_7 < 8) && ((1 << (*param_7 & 0xff) & 0xd0U) != 0)) {
    uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pfVar6 = param_8;
    if (param_7[1] != 0) {
      pfVar6 = param_8 + param_5 * 4;
    }
    local_90 = *pfVar6;
    bVar1 = local_90 != 0.0;
    if (bVar1) {
      param_3 = pfVar6[1];
    }
    bVar2 = param_3 == 0.0;
    if (!bVar1 || (!bVar1 || bVar2)) {
      local_90 = *param_8;
    }
    if (!bVar1 || (!bVar1 || bVar2)) {
      param_3 = param_8[1];
    }
    if (!bVar1 || (!bVar1 || bVar2)) {
      pfVar6 = param_8;
    }
    local_7c = param_3 / 180.0;
    local_90 = local_90 / 360.0;
    local_64 = 0;
    local_74 = 0;
    uStack_6c = 0x3f80000000000000;
    local_54 = 0x3f800000;
    local_84 = 0;
    uStack_80 = 0;
    local_8c = 0;
    local_78 = (90.0 - pfVar6[2]) / 180.0 - local_7c * 0.5;
    local_88 = (pfVar6[3] + 180.0) / 360.0 - local_90 * 0.5;
    FUN_001b4790(auStack_d0);
    local_30 = *(undefined8 *)(param_4 + 8);
    uStack_28 = *(undefined8 *)(param_4 + 10);
    local_50 = *param_4;
    uStack_4c = param_4[1];
    uStack_48 = param_4[2];
    uStack_44 = param_4[3];
    local_40 = *(undefined8 *)(param_4 + 4);
    uStack_38 = *(undefined8 *)(param_4 + 6);
    local_20 = *(undefined8 *)(param_4 + 0xc);
    uStack_18 = *(undefined8 *)(param_4 + 0xe);
    FUN_001a6c6c(param_4,&local_50,auStack_d0);
  }
  return;
}


// ==== 0029a9d0  FUN_0029a9d0  size=762

undefined4 FUN_0029a9d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  int *in_stack_00000008;
  undefined8 *in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined1 in_stack_00000014;
  int *in_stack_00000018;
  int in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  float local_118 [3];
  undefined4 local_10c;
  undefined4 uStack_108;
  float local_104;
  float local_100;
  undefined8 local_fc;
  undefined8 uStack_f4;
  undefined4 local_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 local_dc;
  int local_d8;
  int iStack_d4;
  undefined2 local_d0;
  undefined4 local_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  float local_48;
  undefined8 local_44;
  undefined8 uStack_3c;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28;
  
  iVar1 = 0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x14))();
  }
  if (in_stack_0000001c != 0) {
    iVar1 = *(int *)(param_1 + 8);
  }
  if ((in_stack_0000001c != 0 && iVar1 != 0) && (in_stack_00000008[1] * *in_stack_00000008 != 0)) {
    *(undefined4 *)(in_stack_0000001c + 0x58) = 0;
    *(undefined4 *)(in_stack_0000001c + 0x5c) = 0;
    uVar7 = (**(code **)(**(int **)(param_1 + 8) + 0x24))();
    uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar3 = (undefined4)uVar7;
    iVar1 = FUN_003360fe(in_stack_0000001c,uVar4,uVar3,uVar4);
    if (iVar1 != 0) {
      local_d8 = *in_stack_00000008;
      iStack_d4 = in_stack_00000008[1];
      local_104 = (float)VectorSignedToFloat(iStack_d4,(byte)(in_fpscr >> 0x16) & 3);
      local_28 = 0;
      local_2c = 0;
      local_118[0] = (float)VectorSignedToFloat(local_d8,(byte)(in_fpscr >> 0x16) & 3);
      local_c8 = CONCAT44(DAT_00687148._4_4_,(undefined4)DAT_00687148);
      uStack_c0 = CONCAT44(DAT_00687150._4_4_,(undefined4)DAT_00687150);
      local_98 = (undefined4)DAT_00687178;
      uStack_94 = DAT_00687178._4_4_;
      uStack_90 = (undefined4)DAT_00687180;
      uStack_8c = DAT_00687180._4_4_;
      local_58 = CONCAT44(DAT_00687178._4_4_,(undefined4)DAT_00687178);
      uStack_50 = CONCAT44(DAT_00687180._4_4_,(undefined4)DAT_00687180);
      local_b8 = DAT_00687158;
      uStack_b0 = DAT_00687160;
      local_a8 = DAT_00687168;
      uStack_a0 = DAT_00687170;
      local_68 = DAT_00687168;
      uStack_60 = DAT_00687170;
      local_78 = DAT_00687158;
      uStack_70 = DAT_00687160;
      local_34 = 0xffffffff;
      local_d0 = 0x100;
      local_30 = 0x3f800000;
      local_88 = CONCAT44(DAT_00687148._4_4_,(undefined4)DAT_00687148);
      uStack_80 = CONCAT44(DAT_00687150._4_4_,(undefined4)DAT_00687150);
      if (*(int *)(param_1 + 0x90) == 1) {
        local_48 = 2.0;
      }
      else if (*(int *)(param_1 + 0x90) == 2) {
        local_48 = 1.5;
      }
      else {
        local_48 = (*(float *)(param_1 + 0x94) * (float)in_stack_00000008[2] * local_118[0]) /
                   local_104;
      }
      uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_44 = *in_stack_0000000c;
      uStack_3c = in_stack_0000000c[1];
      local_118[2] = (float)VectorSignedToFloat(in_stack_00000008[4],(byte)(in_fpscr >> 0x16) & 3);
      local_100 = (float)VectorSignedToFloat(in_stack_00000008[3],(byte)(in_fpscr >> 0x16) & 3);
      fVar6 = (float)VectorSignedToFloat(in_stack_00000008[4] + local_d8 + in_stack_00000008[6],
                                         (byte)(in_fpscr >> 0x16) & 3);
      fVar5 = (float)VectorSignedToFloat(in_stack_00000008[5] + iStack_d4 + in_stack_00000008[3],
                                         (byte)(in_fpscr >> 0x16) & 3);
      local_cc = in_stack_00000010;
      local_ec = 0;
      local_118[0] = local_118[0] / fVar6;
      local_dc = 0x3f800000;
      local_100 = local_100 / fVar5;
      local_104 = local_104 / fVar5;
      local_118[2] = local_118[2] / fVar6;
      local_fc = 0;
      uStack_f4 = 0x3f80000000000000;
      local_10c = 0;
      uStack_108 = 0;
      local_118[1] = 0.0;
      FUN_001a6c6c(&local_158,local_118,(undefined8 *)(param_1 + 0x10));
      local_c8 = local_158;
      uStack_c0 = uStack_150;
      FUN_001a6c6c(&local_158,local_118,param_1 + 0x50);
      local_88 = local_158;
      uStack_80 = uStack_150;
      local_58 = CONCAT44(uStack_124,local_128);
      uStack_50 = CONCAT44(uStack_11c,uStack_120);
      local_78 = local_148;
      uStack_70 = uStack_140;
      local_68 = local_138;
      uStack_60 = uStack_130;
      iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x14))();
      if (iVar1 != 0) {
        local_88 = *(undefined8 *)(param_1 + 0x10);
        uStack_80 = *(undefined8 *)(param_1 + 0x18);
        local_58 = *(undefined8 *)(param_1 + 0x40);
        uStack_50 = *(undefined8 *)(param_1 + 0x48);
        local_78 = *(undefined8 *)(param_1 + 0x20);
        uStack_70 = *(undefined8 *)(param_1 + 0x28);
        local_68 = *(undefined8 *)(param_1 + 0x30);
        uStack_60 = *(undefined8 *)(param_1 + 0x38);
      }
      local_34 = 0x3f4800;
      local_d0 = CONCAT11(local_d0._1_1_,in_stack_00000014);
      local_30 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
      local_28 = (**(code **)(**(int **)(param_1 + 4) + 0x18))(*(int **)(param_1 + 4));
      if (in_stack_00000018 != (int *)0x0) {
        (**(code **)(*in_stack_00000018 + 0x10))(in_stack_00000018);
        local_2c = (**(code **)(*in_stack_00000018 + 0x1c))(in_stack_00000018);
      }
      uVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x1c))();
      FUN_00337280(in_stack_0000001c,0,uVar3,uVar4,uVar2,&local_d8,0,in_stack_00000020);
    }
    uVar3 = FUN_00579c90(uVar3,uVar4);
    return uVar3;
  }
  return 0;
}


// ==== 0029ace4  FUN_0029ace4  size=176

void FUN_0029ace4(float *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auStack_68 [12];
  float local_5c;
  float local_4c;
  float local_3c;
  
  if (param_3 == 0) {
    (**(code **)**(undefined4 **)(param_2 + 4))(auStack_68,*(undefined4 **)(param_2 + 4),0x3f800000)
    ;
    local_5c = local_5c - *(float *)(param_4 + 0xc);
    local_4c = local_4c - *(float *)(param_4 + 0x1c);
    local_3c = local_3c - *(float *)(param_4 + 0x2c);
  }
  else {
    FUN_00313570(param_3);
    iVar1 = FUN_003cccfc();
    fVar3 = *(float *)(iVar1 + 8);
    fVar4 = *(float *)(iVar1 + 0x18);
    fVar5 = *(float *)(iVar1 + 0x28);
    fVar2 = (float)FUN_003362d0(param_3,0,0,0,0,0,0xbf800000);
    local_3c = -(fVar5 * fVar2) - *(float *)(param_4 + 0x2c);
    local_4c = -(fVar4 * fVar2) - *(float *)(param_4 + 0x1c);
    local_5c = -(fVar3 * fVar2) - *(float *)(param_4 + 0xc);
  }
  *param_1 = local_5c;
  param_1[1] = local_4c;
  param_1[2] = local_3c;
  return;
}


// ==== 0029ad94  FUN_0029ad94  size=100

undefined4 * FUN_0029ad94(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  param_1[2] = 0;
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[5] = 0;
  param_1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar3 = DAT_006cc534._4_4_;
  uVar2 = (undefined4)DAT_006cc534;
  uVar1 = DAT_006cc52c._4_4_;
  uVar4 = (undefined4)DAT_006cc52c;
  *param_1 = 0;
  param_1[1] = &DAT_00399c6d;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = &DAT_0039e109;
  param_1[0x10] = 0;
  param_1[0x11] = &DAT_0039e109;
  param_1[9] = uVar4;
  param_1[10] = uVar1;
  param_1[0xb] = uVar2;
  param_1[0xc] = uVar3;
  uVar4 = __wrap__Znwj(0xd4);
  FUN_0029b804();
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0x12] = uVar4;
  param_1[0x13] = 0;
  return param_1;
}


// ==== 0029ae80  FUN_0029ae80  size=206

int * FUN_0029ae80(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *param_1 = 0;
  if (iVar1 != 0) {
    (*(code *)param_1[1])();
  }
  iVar1 = param_1[2];
  param_1[2] = 0;
  if (iVar1 != 0) {
    FUN_0029a694();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[0x13];
  param_1[0x13] = 0;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  iVar1 = param_1[0x10];
  param_1[0x10] = 0;
  if (iVar1 != 0) {
    (*(code *)param_1[0x11])();
  }
  iVar1 = param_1[0xe];
  param_1[0xe] = 0;
  if (iVar1 != 0) {
    (*(code *)param_1[0xf])();
  }
  iVar1 = param_1[0x12];
  param_1[0x12] = 0;
  if (iVar1 != 0) {
    FUN_0029b8a0();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[0x13];
  param_1[0x13] = 0;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  iVar1 = param_1[0x12];
  param_1[0x12] = 0;
  if (iVar1 != 0) {
    FUN_0029b8a0();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[0x10];
  param_1[0x10] = 0;
  if (iVar1 != 0) {
    (*(code *)param_1[0x11])();
  }
  iVar1 = param_1[0xe];
  param_1[0xe] = 0;
  if (iVar1 != 0) {
    (*(code *)param_1[0xf])();
  }
  iVar1 = param_1[8];
  param_1[8] = 0;
  if (iVar1 != 0) {
    FUN_00217bc8();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[7];
  param_1[7] = 0;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    __wrap__ZdlPv(param_1[6]);
  }
  iVar1 = param_1[2];
  param_1[2] = 0;
  if (iVar1 != 0) {
    FUN_0029a694();
    __wrap__ZdlPv();
  }
  iVar1 = *param_1;
  *param_1 = 0;
  if (iVar1 != 0) {
    (*(code *)param_1[1])();
  }
  return param_1;
}


// ==== 0029af66  FUN_0029af66  size=54

void FUN_0029af66(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *param_1 = 0;
  if (iVar1 != 0) {
    (*(code *)param_1[1])();
  }
  iVar1 = param_1[2];
  param_1[2] = 0;
  if (iVar1 != 0) {
    FUN_0029a694();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[0x13];
  param_1[0x13] = 0;
  if (iVar1 == 0) {
    return;
  }
  __wrap__ZdlPv();
  return;
}


// ==== 0029afa0  FUN_0029afa0  size=28

void FUN_0029afa0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x40) = 0;
  if (iVar1 != 0) {
    (**(code **)(param_1 + 0x44))();
  }
  iVar1 = *(int *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (iVar1 != 0) {
    (**(code **)(param_1 + 0x3c))();
  }
  return;
}


// ==== 0039ce0c  FUN_0039ce0c  size=1478

void FUN_0039ce0c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 double param_5,undefined8 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint in_fpscr;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined4 uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined4 uVar11;
  double dVar12;
  undefined8 uVar13;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  
  uVar13 = FUN_00579970(6);
  uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
  dVar8 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  dVar8 = 1.0 / dVar8;
  dVar12 = (double)VectorSignedToFloat((int)uVar13,(byte)(in_fpscr >> 0x16) & 3);
  dVar12 = 1.0 / dVar12;
  dVar4 = dVar8 * (double)CONCAT44(param_4,param_3);
  param_5 = dVar12 * param_5;
  if (param_2 == 2) {
    uVar3 = (undefined4)((ulonglong)(dVar8 - dVar4) >> 0x20);
    uVar11 = SUB84(dVar8 - dVar4,0);
    dVar10 = dVar12 - (param_5 + param_5);
    dVar5 = -(dVar8 - (dVar4 + dVar4));
    dVar6 = -dVar10;
    FUN_0039d3e0(&local_a8,uVar2,uVar11,uVar3,dVar12 * 3.0 - param_5,dVar5,dVar6,1);
    param_6[4] = local_88;
    param_6[5] = uStack_80;
    *param_6 = local_a8;
    param_6[1] = uStack_a0;
    param_6[2] = local_98;
    param_6[3] = uStack_90;
    *(undefined4 *)(param_6 + 6) = local_78;
    if (*(int *)((int)param_6 + 0x34) != 0) {
      *(int *)(param_6 + 7) = *(int *)((int)param_6 + 0x34);
      __wrap__ZdlPv();
    }
    *(undefined4 *)((int)param_6 + 0x34) = local_74;
    *(undefined4 *)(param_6 + 7) = local_70;
    *(undefined4 *)((int)param_6 + 0x3c) = local_6c;
    FUN_0039d3e0(&local_a8,local_70,uVar11,uVar3,dVar12 - param_5,dVar5,dVar6,1);
    param_6[0xc] = local_88;
    param_6[0xd] = uStack_80;
    param_6[10] = local_98;
    param_6[0xb] = uStack_90;
    param_6[8] = local_a8;
    param_6[9] = uStack_a0;
    *(undefined4 *)(param_6 + 0xe) = local_78;
    if (*(int *)((int)param_6 + 0x74) != 0) {
      *(int *)(param_6 + 0xf) = *(int *)((int)param_6 + 0x74);
      __wrap__ZdlPv();
    }
    *(undefined4 *)((int)param_6 + 0x74) = local_74;
    *(undefined4 *)(param_6 + 0xf) = local_70;
    *(undefined4 *)((int)param_6 + 0x7c) = local_6c;
    dVar4 = (dVar8 + dVar8) - dVar4;
    uVar2 = (undefined4)((ulonglong)dVar4 >> 0x20);
    uVar7 = SUB84(dVar4,0);
    FUN_0039d3e0(&local_a8,local_70,uVar7,uVar2,dVar12 * 0.0 + param_5,dVar5,dVar10,0);
    param_6[0x14] = local_88;
    param_6[0x15] = uStack_80;
    param_6[0x12] = local_98;
    param_6[0x13] = uStack_90;
    param_6[0x10] = local_a8;
    param_6[0x11] = uStack_a0;
    *(undefined4 *)(param_6 + 0x16) = local_78;
    if (*(int *)((int)param_6 + 0xb4) != 0) {
      *(int *)(param_6 + 0x17) = *(int *)((int)param_6 + 0xb4);
      __wrap__ZdlPv();
    }
    *(undefined4 *)((int)param_6 + 0xb4) = local_74;
    *(undefined4 *)(param_6 + 0x17) = local_70;
    *(undefined4 *)((int)param_6 + 0xbc) = local_6c;
    FUN_0039d3e0(&local_a8,local_70,uVar7,uVar2,dVar12 + dVar12 + param_5,dVar5,dVar10,0);
    param_6[0x1c] = local_88;
    param_6[0x1d] = uStack_80;
    param_6[0x1a] = local_98;
    param_6[0x1b] = uStack_90;
    param_6[0x18] = local_a8;
    param_6[0x19] = uStack_a0;
    *(undefined4 *)(param_6 + 0x1e) = local_78;
    if (*(int *)((int)param_6 + 0xf4) != 0) {
      *(int *)(param_6 + 0x1f) = *(int *)((int)param_6 + 0xf4);
      __wrap__ZdlPv();
    }
    *(undefined4 *)((int)param_6 + 0xf4) = local_74;
    *(undefined4 *)(param_6 + 0x1f) = local_70;
    *(undefined4 *)((int)param_6 + 0xfc) = local_6c;
    FUN_0039d3e0(&local_a8,local_70,uVar7,uVar2,dVar12 + param_5,dVar5,dVar10,0);
    param_6[0x24] = local_88;
    param_6[0x25] = uStack_80;
    param_6[0x22] = local_98;
    param_6[0x23] = uStack_90;
    param_6[0x20] = local_a8;
    param_6[0x21] = uStack_a0;
    *(undefined4 *)(param_6 + 0x26) = local_78;
    if (*(int *)((int)param_6 + 0x134) != 0) {
      *(int *)(param_6 + 0x27) = *(int *)((int)param_6 + 0x134);
      __wrap__ZdlPv();
    }
    *(undefined4 *)((int)param_6 + 0x134) = local_74;
    *(undefined4 *)(param_6 + 0x27) = local_70;
    *(undefined4 *)((int)param_6 + 0x13c) = local_6c;
    FUN_0039d3e0(&local_a8,local_70,uVar11,uVar3,(dVar12 + dVar12) - param_5,dVar5,dVar6,1);
    param_6[0x2c] = local_88;
    param_6[0x2d] = uStack_80;
    param_6[0x2a] = local_98;
    param_6[0x2b] = uStack_90;
    iVar1 = *(int *)((int)param_6 + 0x174);
  }
  else {
    if (param_2 != 3) {
      return;
    }
    dVar10 = (dVar4 + dVar4) - dVar8;
    dVar5 = dVar12 - (param_5 + param_5);
    dVar6 = dVar12 * 0.0 + param_5;
    FUN_0039d3e0(&local_a8,uVar2,SUB84(dVar8 - dVar4,0),(int)((ulonglong)(dVar8 - dVar4) >> 0x20),
                 dVar6,dVar10,dVar5,0);
    param_6[4] = local_88;
    param_6[5] = uStack_80;
    *param_6 = local_a8;
    param_6[1] = uStack_a0;
    param_6[2] = local_98;
    param_6[3] = uStack_90;
    *(undefined4 *)(param_6 + 6) = local_78;
    if (*(int *)((int)param_6 + 0x34) != 0) {
      *(int *)(param_6 + 7) = *(int *)((int)param_6 + 0x34);
      __wrap__ZdlPv();
    }
    *(undefined4 *)((int)param_6 + 0x34) = local_74;
    *(undefined4 *)(param_6 + 7) = local_70;
    *(undefined4 *)((int)param_6 + 0x3c) = local_6c;
    dVar9 = (dVar8 + dVar8) - dVar4;
    uVar2 = (undefined4)((ulonglong)dVar9 >> 0x20);
    uVar3 = SUB84(dVar9,0);
    FUN_0039d3e0(&local_a8,local_70,uVar3,uVar2,dVar6,dVar10,dVar5,0);
    param_6[0xc] = local_88;
    param_6[0xd] = uStack_80;
    param_6[10] = local_98;
    param_6[0xb] = uStack_90;
    param_6[8] = local_a8;
    param_6[9] = uStack_a0;
    *(undefined4 *)(param_6 + 0xe) = local_78;
    if (*(int *)((int)param_6 + 0x74) != 0) {
      *(int *)(param_6 + 0xf) = *(int *)((int)param_6 + 0x74);
      __wrap__ZdlPv();
    }
    dVar9 = dVar8 + dVar8 + dVar4;
    *(undefined4 *)((int)param_6 + 0x74) = local_74;
    *(undefined4 *)(param_6 + 0xf) = local_70;
    *(undefined4 *)((int)param_6 + 0x7c) = local_6c;
    dVar6 = dVar8 - (dVar4 + dVar4);
    FUN_0039d3e0(&local_a8,local_70,SUB84(dVar9,0),(int)((ulonglong)dVar9 >> 0x20),dVar12 - param_5,
                 dVar6,-dVar5,0);
    param_6[0x14] = local_88;
    param_6[0x15] = uStack_80;
    param_6[0x12] = local_98;
    param_6[0x13] = uStack_90;
    param_6[0x10] = local_a8;
    param_6[0x11] = uStack_a0;
    *(undefined4 *)(param_6 + 0x16) = local_78;
    if (*(int *)((int)param_6 + 0xb4) != 0) {
      *(int *)(param_6 + 0x17) = *(int *)((int)param_6 + 0xb4);
      __wrap__ZdlPv();
    }
    *(undefined4 *)((int)param_6 + 0xb4) = local_74;
    *(undefined4 *)(param_6 + 0x17) = local_70;
    *(undefined4 *)((int)param_6 + 0xbc) = local_6c;
    dVar9 = dVar8 * 0.0 + dVar4;
    FUN_0039d3e0(&local_a8,local_70,SUB84(dVar9,0),(int)((ulonglong)dVar9 >> 0x20),
                 (dVar12 + dVar12) - param_5,dVar6,-dVar5,0);
    param_6[0x1c] = local_88;
    param_6[0x1d] = uStack_80;
    param_6[0x1a] = local_98;
    param_6[0x1b] = uStack_90;
    param_6[0x18] = local_a8;
    param_6[0x19] = uStack_a0;
    *(undefined4 *)(param_6 + 0x1e) = local_78;
    if (*(int *)((int)param_6 + 0xf4) != 0) {
      *(int *)(param_6 + 0x1f) = *(int *)((int)param_6 + 0xf4);
      __wrap__ZdlPv();
    }
    *(undefined4 *)((int)param_6 + 0xf4) = local_74;
    *(undefined4 *)(param_6 + 0x1f) = local_70;
    *(undefined4 *)((int)param_6 + 0xfc) = local_6c;
    dVar4 = dVar8 * 3.0 - dVar4;
    FUN_0039d3e0(&local_a8,local_70,SUB84(dVar4,0),(int)((ulonglong)dVar4 >> 0x20),dVar12 + param_5,
                 dVar10,dVar5,0);
    param_6[0x24] = local_88;
    param_6[0x25] = uStack_80;
    param_6[0x22] = local_98;
    param_6[0x23] = uStack_90;
    param_6[0x20] = local_a8;
    param_6[0x21] = uStack_a0;
    *(undefined4 *)(param_6 + 0x26) = local_78;
    if (*(int *)((int)param_6 + 0x134) != 0) {
      *(int *)(param_6 + 0x27) = *(int *)((int)param_6 + 0x134);
      __wrap__ZdlPv();
    }
    *(undefined4 *)((int)param_6 + 0x134) = local_74;
    *(undefined4 *)(param_6 + 0x27) = local_70;
    *(undefined4 *)((int)param_6 + 0x13c) = local_6c;
    FUN_0039d3e0(&local_a8,local_70,uVar3,uVar2,dVar12 + param_5,dVar10,dVar5,0);
    param_6[0x2c] = local_88;
    param_6[0x2d] = uStack_80;
    param_6[0x2a] = local_98;
    param_6[0x2b] = uStack_90;
    iVar1 = *(int *)((int)param_6 + 0x174);
  }
  param_6[0x28] = local_a8;
  param_6[0x29] = uStack_a0;
  *(undefined4 *)(param_6 + 0x2e) = local_78;
  if (iVar1 != 0) {
    *(int *)(param_6 + 0x2f) = iVar1;
    __wrap__ZdlPv();
  }
  *(undefined4 *)((int)param_6 + 0x174) = local_74;
  *(undefined4 *)(param_6 + 0x2f) = local_70;
  *(undefined4 *)((int)param_6 + 0x17c) = local_6c;
  return;
}


// ==== 0039d3e0  FUN_0039d3e0  size=636

void FUN_0039d3e0(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 double param_5,double param_6,double param_7,int param_8)

{
  undefined4 *puVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  double dVar8;
  undefined4 *local_98;
  undefined4 *puStack_94;
  undefined4 uStack_90;
  float *pfStack_8c;
  undefined4 local_88;
  undefined4 *puStack_84;
  undefined4 uStack_80;
  float *pfStack_7c;
  undefined4 local_78;
  undefined4 *puStack_74;
  undefined4 uStack_70;
  float *pfStack_6c;
  undefined4 *local_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  float *local_5c;
  float *local_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  float *pfStack_4c;
  undefined4 local_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  float *local_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  float *pfStack_30;
  undefined4 *local_28;
  undefined4 uStack_24;
  undefined1 local_20;
  undefined4 local_1c;
  
  puStack_94 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pfStack_8c = *(float **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_98 = (undefined4 *)0x0;
  local_48 = 0;
  local_58 = (float *)0x0;
  local_78 = 0;
  local_68 = (undefined4 *)0x0;
  local_88 = 0;
  puStack_84 = puStack_94;
  uStack_80 = uStack_90;
  pfStack_7c = pfStack_8c;
  puStack_74 = puStack_94;
  uStack_70 = uStack_90;
  pfStack_6c = pfStack_8c;
  puStack_64 = puStack_94;
  uStack_60 = uStack_90;
  local_5c = pfStack_8c;
  puStack_54 = puStack_94;
  uStack_50 = uStack_90;
  pfStack_4c = pfStack_8c;
  puStack_44 = puStack_94;
  uStack_40 = uStack_90;
  local_3c = pfStack_8c;
  puStack_38 = puStack_94;
  uStack_34 = uStack_90;
  pfStack_30 = pfStack_8c;
  FUN_001ba338(&local_98,4);
  uVar2 = (int)local_58 - (int)local_5c >> 3;
  if (uVar2 < 4) {
    FUN_001e0d1c(&local_5c,4 - uVar2);
  }
  else if ((int)local_58 - (int)local_5c != 0x20) {
    local_58 = local_5c + 8;
  }
  uVar2 = (int)puStack_64 - (int)local_68 >> 4;
  if (uVar2 < 4) {
    FUN_001ba274(&local_68,4 - uVar2);
  }
  else if ((int)puStack_64 - (int)local_68 != 0x40) {
    puStack_64 = local_68 + 0x10;
  }
  dVar7 = (double)CONCAT44(param_4,param_3);
  dVar8 = param_6 * 0.0 + dVar7;
  if (param_8 == 0) {
    *local_98 = 0xbf800000;
    local_98[1] = 0xbf800000;
    local_98[2] = 0;
    fVar6 = (float)dVar8;
    fVar3 = (float)(param_7 * 0.0 + param_5);
    *local_5c = fVar6;
    local_5c[1] = fVar3;
    fVar4 = (float)(param_6 + dVar7);
    *local_68 = 0x3f800000;
    local_68[1] = 0x3f800000;
    local_68[2] = 0x3f800000;
    local_68[3] = 0x3f800000;
    local_98[5] = 0;
    local_98[3] = 0x3f800000;
    local_98[4] = 0xbf800000;
    local_5c[2] = fVar4;
    local_5c[3] = fVar3;
    fVar5 = (float)(param_7 + param_5);
    local_68[4] = 0x3f800000;
    local_68[5] = 0x3f800000;
    local_68[6] = 0x3f800000;
    local_68[7] = 0x3f800000;
    local_98[8] = 0;
    local_98[6] = 0xbf800000;
    local_98[7] = 0x3f800000;
    local_5c[4] = fVar6;
    fVar3 = fVar5;
  }
  else {
    *local_98 = 0xbf800000;
    local_98[1] = 0xbf800000;
    local_98[2] = 0;
    fVar3 = (float)dVar8;
    fVar5 = (float)(param_7 * 0.0 + param_5);
    *local_5c = fVar3;
    local_5c[1] = fVar5;
    *local_68 = 0x3f800000;
    local_68[1] = 0x3f800000;
    local_68[2] = 0x3f800000;
    local_68[3] = 0x3f800000;
    local_98[5] = 0;
    local_98[3] = 0x3f800000;
    local_98[4] = 0xbf800000;
    local_5c[2] = fVar3;
    fVar4 = (float)(param_6 + dVar7);
    local_5c[3] = (float)(param_7 + param_5);
    local_68[4] = 0x3f800000;
    local_68[5] = 0x3f800000;
    local_68[6] = 0x3f800000;
    local_68[7] = 0x3f800000;
    local_98[8] = 0;
    local_98[6] = 0xbf800000;
    local_98[7] = 0x3f800000;
    local_5c[4] = fVar4;
    fVar3 = (float)(param_7 + param_5);
  }
  local_5c[5] = fVar5;
  local_68[8] = 0x3f800000;
  local_68[9] = 0x3f800000;
  local_68[10] = 0x3f800000;
  local_68[0xb] = 0x3f800000;
  local_98[9] = 0x3f800000;
  local_98[10] = 0x3f800000;
  local_98[0xb] = 0;
  local_5c[6] = fVar4;
  local_5c[7] = fVar3;
  local_68[0xc] = 0x3f800000;
  local_68[0xd] = 0x3f800000;
  local_68[0xe] = 0x3f800000;
  local_68[0xf] = 0x3f800000;
  puVar1 = (undefined4 *)__wrap__Znwj(0xc);
  puVar1[2] = 0x30001;
  puVar1[1] = 0x20002;
  *param_1 = 0;
  param_1[1] = 0x400000000;
  *puVar1 = 0x10000;
  local_20 = 2;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)((int)param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 3) = 0x1403;
  *(undefined4 *)((int)param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined4 *)((int)param_1 + 0x3c) = 0;
  *(undefined4 *)((int)param_1 + 0x24) = 0x7f7fffff;
  *(undefined4 *)((int)param_1 + 0x1c) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 4) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 5) = 0xff7fffff;
  *(undefined4 *)((int)param_1 + 0x2c) = 0xff7fffff;
  *(undefined4 *)(param_1 + 6) = 0xff7fffff;
  local_1c = 0x1403;
  uStack_24 = 6;
  local_28 = puVar1;
  FUN_004c6dec(param_1,&local_98,&local_28);
  __wrap__ZdlPv(puVar1);
  FUN_001b3f8e(&local_98);
  return;
}


// ==== 0039d6a4  FUN_0039d6a4  size=22

void FUN_0039d6a4(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0039dcfc();
    __wrap__ZdlPv();
    return;
  }
  return;
}


// ==== 0039d6e8  FUN_0039d6e8  size=72

void FUN_0039d6e8(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 != 0) {
    piVar5 = *(int **)(iVar4 + 4);
    if (piVar5 != (int *)0x0) {
      piVar2 = piVar5 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar5 + 8))(piVar5);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    __wrap__ZdlPv(iVar4);
    return;
  }
  return;
}


// ==== 0039d730  FUN_0039d730  size=36

int FUN_0039d730(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "NSt6__ndk110shared_ptrIN21ShellVideoSDKRenderer14MediaFrameCopyEE27__shared_ptr_default_deleteIS2_S2_EE"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "NSt6__ndk110shared_ptrIN21ShellVideoSDKRenderer14MediaFrameCopyEE27__shared_ptr_default_deleteIS2_S2_EE"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0xc;
}


// ==== 0039d8c0  FUN_0039d8c0  size=32

void FUN_0039d8c0(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = iVar3;
  if (iVar3 != 0) {
    piVar2 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    return;
  }
  return;
}


// ==== 0039d8e0  FUN_0039d8e0  size=18

int * FUN_0039d8e0(int *param_1,int param_2)

{
  if (*(int *)(*param_1 + 4) <= param_2) {
    param_2 = 0;
  }
  return param_1 + param_2 * 0x10 + 10;
}


// ==== 0039d8f2  FUN_0039d8f2  size=18

int * FUN_0039d8f2(int *param_1,int param_2)

{
  if (*(int *)(*param_1 + 4) <= param_2) {
    param_2 = 0;
  }
  return param_1 + param_2 * 4 + 2;
}


// ==== 0039d904  FUN_0039d904  size=6

undefined8 FUN_0039d904(int param_1)

{
  return *(undefined8 *)(param_1 + 0xa8);
}


// ==== 0039d90a  FUN_0039d90a  size=36

int FUN_0039d90a(int param_1)

{
  FUN_004c8e80();
  FUN_004c8e80(param_1 + 0x124);
  FUN_004c8e80(param_1 + 0x248);
  FUN_004c8e80(param_1 + 0x36c);
  return param_1;
}


// ==== 0039d934  FUN_0039d934  size=78

int * FUN_0039d934(int *param_1)

{
  undefined1 auStack_138 [296];
  
  if (*param_1 != 0) {
    return param_1;
  }
  FUN_004c8840(auStack_138,0,
               "\nattribute vec4 Position;\nattribute vec2 TexCoord;\nvarying highp vec2 oTexCoord;\nvoid main()\n{\n  gl_Position = Position;\n  oTexCoord = vec2(TexCoord.x, 1.0 - TexCoord.y); // need to flip Y\n}\n"
               ,
               "\n#extension GL_OES_EGL_image_external : enable\n#extension GL_OES_EGL_image_external_essl3 : enable\n"
               ,
               "\nuniform samplerExternalOES Texture0;\nvarying highp vec2 oTexCoord;\nvoid main()\n{\n  gl_FragColor = texture2D(Texture0, oTexCoord);\n}\n"
               ,0,0,300,1,1,0);
  memcpy(param_1,auStack_138,0x124);
  return param_1;
}


// ==== 0039d990  FUN_0039d990  size=88

void * FUN_0039d990(int param_1)

{
  void *__dest;
  undefined1 auStack_138 [296];
  
  __dest = (void *)(param_1 + 0x124);
  if (*(int *)(param_1 + 0x124) != 0) {
    return __dest;
  }
  FUN_004c8840(auStack_138,0,
               "\nattribute vec4 Position;\nattribute vec2 TexCoord;\nvarying highp vec2 oTexCoord;\nvoid main()\n{\n  gl_Position = Position;\n  oTexCoord = vec2(TexCoord.x, 1.0 - TexCoord.y); // need to flip Y\n}\n"
               ,
               "\n#extension GL_OES_EGL_image_external : enable\n#extension GL_OES_EGL_image_external_essl3 : enable\n"
               ,
               "\nprecision highp float;\nuniform samplerExternalOES Texture0;\nuniform vec2 EdgeSize;\nuniform int ClipLR;\nuniform int ClipTB;\nvarying highp vec2 oTexCoord;\nconst highp vec2 ones = vec2(1.0);\nvoid main()\n{\n  // Create a clip mask for the edges using a triangle function, peaking at 0.5\n  highp vec2 clip_mask = min(oTexCoord, ones - oTexCoord);\n  // In case of LR / TB, split [0, 1] into 2 triangles peaking at 0.25 & 0.75\n  if (ClipLR > 0) {\n    clip_mask.x = min(clip_mask.x, 0.5 - clip_mask.x);\n  }\n  else if (ClipTB > 0) {\n    clip_mask.y = min(clip_mask.y, 0.5 - clip_mask.y);\n  }\n  // Scale the triangles to hit 1 at the insides of the clip margins, and clamp values to [0, 1]\n  clip_mask /= EdgeSize;\n  // Use a bevel corner by using min of x & y components of the clip_mask\n  float factor = min(clip_mask.x, clip_mask.y);\n  // To get a fairly sharp edge with alpha fade, we scale the linear fade \"factor\" by 5, shift\n  // down by 4, and clamp between 0 and 1. Doing so, four-fifth of the margin will be fully\n  // clipped and the remaining one-fifth will fade-in towards the center of the video.\n  // The fading one-fifth of the margin with alpha fade must have the color fade,\n  // or the fading edge will look darker than the screen in a white / bright background.\n  factor *= 5.0;\n  float col_factor = clamp(factor - 3.0, 0.0, 1.0);\n  // In the remaining four-fifth of the margin, fade the color of the region away from the edge\n  // to black, so that void theater screen fades to black. Because, the void theater screen\'s\n  // alpha is not being respected since the void background itself has 0 alpha\n  float alpha_factor = clamp(factor - 4.0, 0.0, 1.0);\n  gl_FragColor = texture2D(Texture0, oTexCoord)* vec4(vec3(col_factor), alpha_factor);\n}\n"
               ,&DAT_0058c780,3,300,1,1,0);
  memcpy(__dest,auStack_138,0x124);
  return __dest;
}


// ==== 0039d9f8  FUN_0039d9f8  size=82

void * FUN_0039d9f8(int param_1)

{
  void *__dest;
  undefined1 auStack_138 [296];
  
  __dest = (void *)(param_1 + 0x248);
  if (*(int *)(param_1 + 0x248) != 0) {
    return __dest;
  }
  FUN_004c8840(auStack_138,0,
               "\nattribute vec4 Position;\nattribute vec2 TexCoord;\nvarying highp vec2 oTexCoord;\nvoid main()\n{\n  gl_Position = Position;\n  oTexCoord = vec2(TexCoord.x, 1.0 - TexCoord.y); // need to flip Y\n}\n"
               ,
               "\n#extension GL_OES_EGL_image_external : enable\n#extension GL_OES_EGL_image_external_essl3 : enable\n"
               ,
               "\nuniform samplerExternalOES Texture0;\nuniform sampler2D Texture1; // edge vignette\nvarying highp vec2 oTexCoord;\nvoid main()\n{\n  gl_FragColor = texture2D(Texture0, oTexCoord) *  texture2D(Texture1, oTexCoord);\n}\n"
               ,0,0,300,1,1,0);
  memcpy(__dest,auStack_138,0x124);
  return __dest;
}


// ==== 0039da58  FUN_0039da58  size=82

void * FUN_0039da58(int param_1)

{
  void *__dest;
  undefined1 auStack_138 [296];
  
  __dest = (void *)(param_1 + 0x36c);
  if (*(int *)(param_1 + 0x36c) != 0) {
    return __dest;
  }
  FUN_004c8840(auStack_138,0,
               "\nattribute vec4 Position;\nattribute vec2 TexCoord;\nuniform highp mat4 Texm;\nvarying  highp vec2 oTexCoord;\nvoid main()\n{\n  gl_Position = Position;\n  oTexCoord = vec2(Texm * vec4(TexCoord, 1.0, 0.0));\n}\n"
               ,
               "\n#extension GL_OES_EGL_image_external : enable\n#extension GL_OES_EGL_image_external_essl3 : enable\n"
               ,
               "\nuniform samplerExternalOES Texture0;\nvarying highp vec2 oTexCoord;\nvoid main()\n{\n  gl_FragColor = texture2D(Texture0, oTexCoord);\n}\n"
               ,0,0,300,1,1,0);
  memcpy(__dest,auStack_138,0x124);
  return __dest;
}


// ==== 0039dab8  FUN_0039dab8  size=120

undefined4 * FUN_0039dab8(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  *param_1 = &PTR_FUN_0039dcfc_1_0058c7a0;
  if (param_3 == 0) {
    uVar3 = 0;
    param_1[1] = 1;
  }
  else {
    iVar1 = FUN_0039bbf2(param_3);
    uVar2 = 1;
    if (iVar1 != 0) {
      uVar2 = 2;
    }
    param_1[1] = uVar2;
    iVar1 = FUN_0039bc1c(param_3);
    uVar3 = 0;
    if (iVar1 != 0) {
      uVar3 = (uint)(0 < param_4);
    }
  }
  param_1[8] = 0;
  param_1[9] = 0xffffffff;
  param_1[2] = uVar3;
  param_1[3] = param_2;
  param_1[4] = 0;
  param_1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (uVar3 != 0) {
    FUN_0039db34(param_1,param_4);
    return param_1;
  }
  FUN_0039dc00(param_1,param_3);
  return param_1;
}


// ==== 0039dc00  FUN_0039dc00  size=252

void FUN_0039dc00(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint in_fpscr;
  float fVar6;
  int iVar7;
  float fVar8;
  int iVar9;
  undefined4 local_20;
  
  fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(param_2 + 0x3c),(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = (float)VectorSignedToFloat(*(undefined4 *)(param_2 + 0x40),(byte)(in_fpscr >> 0x16) & 3);
  piVar4 = *(int **)(param_1 + 0xc);
  iVar9 = (int)(fVar8 / *(float *)(param_2 + 0x60) + 0.5);
  iVar7 = (int)(fVar6 / *(float *)(param_2 + 0x4c) + 0.5);
  iVar1 = FUN_0039b348(param_2);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_004c98f6(iVar7,iVar9);
  }
  piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,0,0x8c43,0,iVar7,iVar9,uVar2,3);
  *(int **)(param_1 + 0x10) = piVar4;
  uVar3 = (**(code **)(*piVar4 + 0xc))();
  *(uint *)(param_1 + 0x20) = uVar3;
  iVar1 = uVar3 << 2;
  if (uVar3 != (uVar3 & 0x3fffffff)) {
    iVar1 = -1;
  }
  uVar2 = __wrap__Znaj(iVar1);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  if (0 < (int)uVar3) {
    uVar5 = 0;
    do {
      uVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(*(int **)(param_1 + 0x10),uVar5);
      glGenFramebuffers(1,&local_20);
      glBindFramebuffer(0x8d40,local_20);
      glFramebufferTexture2D(0x8d40,0x8ce0,0xde1,uVar2,0);
      glBindFramebuffer(0x8d40,0);
      *(undefined4 *)(*(int *)(param_1 + 0x18) + uVar5 * 4) = local_20;
      uVar5 = uVar5 + 1;
    } while (uVar3 != uVar5);
  }
  return;
}


// ==== 0039dcfc  FUN_0039dcfc  size=100

undefined4 * FUN_0039dcfc(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0039dcfc_1_0058c7a0;
  if (param_1[6] != 0) {
    glDeleteFramebuffers(param_1[8]);
    if (param_1[6] != 0) {
      __wrap__ZdaPv();
    }
    param_1[6] = 0;
  }
  if (param_1[4] != 0) {
    (**(code **)(*(int *)param_1[3] + 0x10))();
  }
  if (param_1[7] != 0) {
    glDeleteFramebuffers(param_1[8]);
    if (param_1[7] != 0) {
      __wrap__ZdaPv();
    }
    param_1[7] = 0;
  }
  if (param_1[5] != 0) {
    (**(code **)(*(int *)param_1[3] + 0x10))();
  }
  param_1[8] = 0;
  param_1[9] = 0xffffffff;
  return param_1;
}


// ==== 0039dd76  FUN_0039dd76  size=76

void FUN_0039dd76(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *extraout_r2;
  
  iVar3 = *(int *)(param_1 + 4);
  if (0 < iVar3) {
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x28))(piVar1,param_1 + 0x24);
      iVar3 = *(int *)(param_1 + 4);
      param_3 = extraout_r2;
    }
    if (iVar3 < 2) {
      return;
    }
    iVar2 = 5;
    do {
      piVar1 = *(int **)(param_1 + iVar2 * 4);
      if (piVar1 != (int *)0x0) {
        param_3 = *(int **)(param_1 + 0x10);
      }
      if (piVar1 != (int *)0x0 && piVar1 != param_3) {
        (**(code **)(*piVar1 + 0x28))(piVar1,param_1 + 0x24);
        iVar3 = *(int *)(param_1 + 4);
      }
      param_3 = (int *)(iVar2 + -3);
      iVar2 = iVar2 + 1;
    } while ((int)param_3 < iVar3);
  }
  return;
}


// ==== 0039ddc2  FUN_0039ddc2  size=76

void FUN_0039ddc2(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *extraout_r2;
  
  iVar3 = *(int *)(param_1 + 4);
  if (0 < iVar3) {
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x2c))(piVar1,param_1 + 0x24);
      iVar3 = *(int *)(param_1 + 4);
      param_3 = extraout_r2;
    }
    if (iVar3 < 2) {
      return;
    }
    iVar2 = 5;
    do {
      piVar1 = *(int **)(param_1 + iVar2 * 4);
      if (piVar1 != (int *)0x0) {
        param_3 = *(int **)(param_1 + 0x10);
      }
      if (piVar1 != (int *)0x0 && piVar1 != param_3) {
        (**(code **)(*piVar1 + 0x2c))(piVar1,param_1 + 0x24);
        iVar3 = *(int *)(param_1 + 4);
      }
      param_3 = (int *)(iVar2 + -3);
      iVar2 = iVar2 + 1;
    } while ((int)param_3 < iVar3);
  }
  return;
}


// ==== 0039de0e  FUN_0039de0e  size=44

undefined4 FUN_0039de0e(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (-1 < *(int *)(param_1 + 0x24)) {
    iVar3 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      iVar3 = param_2 % 2;
    }
    piVar1 = *(int **)(param_1 + iVar3 * 4 + 0x10);
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0039de34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(*piVar1 + 0x10))();
      return uVar2;
    }
  }
  return 0;
}


// ==== 0039de3a  FUN_0039de3a  size=42

undefined4 FUN_0039de3a(int param_1,int param_2)

{
  int iVar1;
  
  if (-1 < *(int *)(param_1 + 0x24)) {
    iVar1 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      iVar1 = param_2 % 2;
    }
    return *(undefined4 *)(*(int *)(param_1 + iVar1 * 4 + 0x18) + *(int *)(param_1 + 0x24) * 4);
  }
  return 0;
}


// ==== 0039de64  FUN_0039de64  size=48

undefined4 FUN_0039de64(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    param_2 = 0;
  }
  if ((-1 < *(int *)(param_1 + 0x24)) && (*(int *)(param_1 + param_2 * 4 + 0x10) != 0)) {
    iVar1 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      iVar1 = param_2 % 2;
    }
    return *(undefined4 *)(param_1 + iVar1 * 4 + 0x10);
  }
  return 0;
}


// ==== 0039de94  FUN_0039de94  size=180

undefined4 *
FUN_0039de94(undefined4 *param_1,undefined4 param_2,int *param_3,int param_4,int param_5,
            uint param_6,uint param_7)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  puVar4 = param_1 + 2;
  uVar5 = param_7 & ~((int)param_7 >> 0x1f);
  uVar6 = param_6 & ~((int)param_6 >> 0x1f);
  *puVar4 = 0;
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  *(undefined4 *)((int)param_1 + 0x16) = 0;
  *param_1 = &PTR_FUN_0039df60_1_0058c7b8;
  param_1[1] = param_3;
  if (param_4 != 0) {
    uVar3 = 0;
    if (param_5 != 0) {
      uVar3 = 6;
    }
    uVar3 = (**(code **)(*param_3 + 0xc))(param_3,uVar6,uVar5,*(code **)(*param_3 + 0xc),uVar3,0);
    param_1[6] = uVar3;
    *(char *)(param_1 + 7) = (char)param_5;
    return param_1;
  }
  uVar3 = __wrap__Znwj(0x38);
  FUN_004cb97c(uVar3,param_2,param_5);
  *puVar4 = uVar3;
  uVar2 = __wrap__Znwj(8);
  uVar3 = FUN_001a832c(uVar3);
  FUN_004cc0b8(uVar2,param_2,uVar3);
  param_1[3] = uVar2;
  if (0 < (int)param_6) {
    param_6 = param_7;
  }
  if (0 < (int)param_6) {
    FUN_004cc00c(*puVar4,uVar6,uVar5);
  }
  uVar1 = FUN_002a2646(*puVar4);
  *(undefined1 *)(param_1 + 7) = uVar1;
  return param_1;
}


// ==== 0039df60  FUN_0039df60  size=64

undefined4 * FUN_0039df60(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0039df60_1_0058c7b8;
  if (param_1[2] == 0) {
    if (param_1[6] != 0) {
      (**(code **)(*(int *)param_1[1] + 0x10))();
    }
    return param_1;
  }
  if (param_1[3] != 0) {
    FUN_004cc224(param_1[3]);
    __wrap__ZdlPv();
    if (param_1[2] == 0) {
      return param_1;
    }
  }
  FUN_004cbfe8();
  __wrap__ZdlPv();
  return param_1;
}


// ==== 0039dfa8  FUN_0039dfa8  size=68

void FUN_0039dfa8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0039df60_1_0058c7b8;
  if (param_1[2] == 0) {
    if (param_1[6] != 0) {
      (**(code **)(*(int *)param_1[1] + 0x10))();
    }
  }
  else {
    if (param_1[3] != 0) {
      FUN_004cc224(param_1[3]);
      __wrap__ZdlPv();
      if (param_1[2] == 0) goto code_r0x0057a7f0;
    }
    FUN_004cbfe8();
    __wrap__ZdlPv();
  }
code_r0x0057a7f0:
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 0039e016  FUN_0039e016  size=56

void FUN_0039e016(int param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x1c) != '\0') {
    FUN_004cc06c(*(int *)(param_1 + 8),*(char *)(param_1 + 0x1c),0xffffffff,0x7fffffff);
    uVar1 = FUN_004cc0a0(*(undefined4 *)(param_1 + 8));
    *(undefined8 *)(param_1 + 0x10) = uVar1;
    return;
  }
  FUN_004cc02a();
  uVar1 = FUN_004cc0a0(*(undefined4 *)(param_1 + 8));
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  return;
}


// ==== 0039e04e  FUN_0039e04e  size=48

void FUN_0039e04e(int param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x1c) != '\0') {
    FUN_004cc06c();
    uVar1 = FUN_004cc0a0(*(undefined4 *)(param_1 + 8));
    *(undefined8 *)(param_1 + 0x10) = uVar1;
    return;
  }
  FUN_004cc02a();
  uVar1 = FUN_004cc0a0(*(undefined4 *)(param_1 + 8));
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  return;
}


// ==== 0039e07e  FUN_0039e07e  size=50

void FUN_0039e07e(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined8 uVar1;
  
  uVar1 = CONCAT44(param_4,param_3);
  *(bool *)(param_1 + 0x1d) =
       (int)(-(uint)(param_3 != 0) - param_4) < 0 !=
       (SBORROW4(0,param_4) != SBORROW4(-param_4,(uint)(param_3 != 0))) ||
       *(char *)(param_1 + 0x1d) != '\0';
  if (*(int *)(param_1 + 8) != 0) {
    uVar1 = FUN_004cc0a0();
  }
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  return;
}


// ==== 0039e0c6  FUN_0039e0c6  size=52

undefined4
FUN_0039e0c6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  uVar1 = __wrap__Znwj(0x20);
  FUN_0039de94(uVar1,param_1,param_2,param_3,param_4,param_5,param_6);
  return uVar1;
}


// ==== 0039e160  FUN_0039e160  size=578

undefined4 * FUN_0039e160(undefined4 *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  
  FUN_0039ea78();
  uVar2 = 0;
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pcVar1 = (char *)(param_1 + 2);
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  pcVar1[0] = '\0';
  pcVar1[1] = '\0';
  pcVar1[2] = '\0';
  pcVar1[3] = '\0';
  param_1[3] = uVar3;
  param_1[4] = uVar4;
  param_1[5] = uVar5;
  *(undefined4 *)((int)param_1 + 0x51) = 0;
  *(undefined8 *)(param_1 + 8) = 4;
  *(undefined8 *)(param_1 + 10) = 0x140300000000;
  *(undefined4 *)((int)param_1 + 0x4d) = 0;
  *param_1 = &PTR_FUN_0039e434_1_0058c80c;
  param_1[0xc] = 0x7f7fffff;
  param_1[0xd] = 0x7f7fffff;
  param_1[0xe] = 0x7f7fffff;
  param_1[0xf] = 0xff7fffff;
  param_1[0x10] = 0xff7fffff;
  param_1[0x11] = 0xff7fffff;
  FUN_001d35d0(param_1 + 0x16);
  param_1[0x1a5] = 0;
  param_1[0x1a4] = 0;
  param_1[0x19e] = 0x7f7fffff;
  param_1[0x19f] = 0x7f7fffff;
  param_1[0x1a0] = 0x7f7fffff;
  param_1[0x1a1] = 0xff7fffff;
  param_1[0x1a2] = 0xff7fffff;
  param_1[0x1a3] = 0xff7fffff;
  *(undefined4 *)((int)param_1 + 0x699) = 0;
  param_1[0x196] = uVar2;
  param_1[0x197] = uVar3;
  param_1[0x198] = uVar4;
  param_1[0x199] = uVar5;
  param_1[0x193] = uVar2;
  param_1[0x194] = uVar3;
  param_1[0x195] = uVar4;
  param_1[0x196] = uVar5;
  *(undefined4 *)((int)param_1 + 0x695) = 0;
  *(undefined8 *)(param_1 + 0x19a) = 4;
  *(undefined8 *)(param_1 + 0x19c) = 0x140300000000;
  puVar6 = param_1 + 0x1a4;
  pcVar7 = (char *)(param_1 + 0x194);
  FUN_001d35d0(param_1 + 0x1a8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x329] = 0;
  param_1[0x334] = 0x3f800000;
  param_1[0x32f] = 0x3f800000;
  param_1[0x32a] = 0x3f800000;
  param_1[0x349] = 0x3f800000;
  param_1[0x344] = 0x3f800000;
  param_1[0x33f] = 0x3f800000;
  param_1[0x339] = 0x3f800000;
  param_1[0x33a] = 0x3f800000;
  param_1[0x325] = 0;
  param_1[0x326] = uVar2;
  param_1[0x327] = uVar3;
  param_1[0x328] = uVar4;
  param_1[0x335] = 0;
  param_1[0x336] = uVar2;
  param_1[0x337] = uVar3;
  param_1[0x338] = uVar4;
  param_1[0x330] = 0;
  param_1[0x331] = uVar2;
  param_1[0x332] = uVar3;
  param_1[0x333] = uVar4;
  param_1[0x32b] = 0;
  param_1[0x32c] = uVar2;
  param_1[0x32d] = uVar3;
  param_1[0x32e] = uVar4;
  param_1[0x345] = 0;
  param_1[0x346] = uVar2;
  param_1[0x347] = uVar3;
  param_1[0x348] = uVar4;
  param_1[0x340] = 0;
  param_1[0x341] = uVar2;
  param_1[0x342] = uVar3;
  param_1[0x343] = uVar4;
  param_1[0x33b] = 0;
  param_1[0x33c] = uVar2;
  param_1[0x33d] = uVar3;
  param_1[0x33e] = uVar4;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((char *)(param_1 + 0x194));
  FUN_004c82b0(&local_180,1,1,0);
  param_1[0x197] = local_180;
  param_1[0x198] = uStack_17c;
  param_1[0x199] = uStack_178;
  param_1[0x19a] = uStack_174;
  *(undefined8 *)(param_1 + 0x19f) = local_160;
  *(undefined8 *)(param_1 + 0x1a1) = uStack_158;
  *(undefined8 *)(param_1 + 0x19b) = local_170;
  *(undefined8 *)(param_1 + 0x19d) = uStack_168;
  param_1[0x1a3] = local_150;
  if (param_1[0x1a4] != 0) {
    param_1[0x1a5] = param_1[0x1a4];
    __wrap__ZdlPv();
    param_1[0x1a4] = 0;
    param_1[0x1a5] = 0;
    param_1[0x1a6] = 0;
  }
  param_1[0x1a4] = local_14c;
  param_1[0x1a5] = uStack_148;
  param_1[0x1a6] = uStack_144;
  FUN_004c8840(&local_180,0,
               "\nuniform highp mat4 Texm[NUM_VIEWS];\nattribute vec4 Position;\nattribute vec2 TexCoord;\nvarying  highp vec2 oTexCoord;\nvoid main()\n{\n  gl_Position = TransformVertex(Position);\n  oTexCoord = vec2(Texm[VIEW_ID] * vec4(TexCoord,1,0));\n}\n"
               ,0,
               "\nuniform sampler2D Texture0;\nvarying highp vec2 oTexCoord;\nvoid main()\n{\n  lowp vec4 movieColor = texture2D(Texture0, oTexCoord);\n  gl_FragColor = vec4(0.0, 0.0, 0.0, movieColor.w);\n}\n"
               ,&DAT_0058c820,2,300,1,0,1,puVar6,pcVar7);
  memcpy(param_1 + 0x1a8,&local_180,0x124);
  param_1[0x1f2] = 0;
  param_1[499] = 0x303;
  param_1[0x1fa] = 1;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar1);
  FUN_004c8840(&local_180,0,
               "\nattribute vec4 Position;\nvoid main()\n{\n  gl_Position = TransformVertex(Position);\n}\n"
               ,0,"\nvoid main()\n{\n  gl_FragColor = vec4(0.0, 0.0, 0.0, 1.0);\n}\n",0,0,300,1,0,1)
  ;
  memcpy(param_1 + 0x16,&local_180,0x124);
  *(undefined1 *)((int)param_1 + 0x1a5) = 0;
  return param_1;
}


// ==== 0039e434  FUN_0039e434  size=108

void FUN_0039e434(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0039e434_1_0058c80c;
  FUN_004c8e80(param_1 + 0x16);
  FUN_004c8e80(param_1 + 0x1a8);
  FUN_004c8250(param_1 + 0x197);
  if (param_1[0x1a4] != 0) {
    param_1[0x1a5] = param_1[0x1a4];
    __wrap__ZdlPv();
  }
  if ((*(byte *)(param_1 + 0x194) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x196]);
  }
  if (param_1[0x12] != 0) {
    param_1[0x13] = param_1[0x12];
    __wrap__ZdlPv();
  }
  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    __wrap__ZdlPv(param_1[4]);
  }
  FUN_0019220e(param_1);
  return;
}


// ==== 0039e7ac  FUN_0039e7ac  size=486

void FUN_0039e7ac(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 local_150 [12];
  float local_144;
  float local_134;
  float local_124;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  int local_cc;
  undefined4 local_c8;
  undefined4 local_b0 [4];
  undefined8 local_a0 [4];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_30;
  
  iVar4 = (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4),param_1 + 0x14);
  iVar5 = (**(code **)(**(int **)(param_1 + 4) + 8))();
  if (iVar4 != 0 && iVar5 != 0) {
    uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_110 = 0;
    local_e0 = 0;
    local_f4 = 0;
    local_108 = 0;
    local_d0 = 0x3f800000;
    local_e4 = 0x3f800000;
    local_f8 = 0x3f800000;
    local_10c = 0x3f800000;
    local_c8 = 0;
    local_cc = param_1 + 8;
    uStack_f0 = uStack_104;
    uStack_ec = uStack_100;
    uStack_e8 = uStack_fc;
    uStack_dc = uStack_104;
    uStack_d8 = uStack_100;
    uStack_d4 = uStack_fc;
    FUN_0039e998(param_2);
  }
  memcpy(&local_110,(void *)*param_4,0xe8);
  *(undefined8 *)(param_1 + 0xcb8) = local_a0[0];
  *(undefined8 *)(param_1 + 0xcc0) = local_a0[1];
  *(undefined8 *)(param_1 + 0xcc8) = local_a0[2];
  *(undefined8 *)(param_1 + 0xcd0) = local_a0[3];
  *(undefined4 *)(param_1 + 0xb84) = 1;
  *(undefined4 *)(param_1 + 0xca8) = local_b0[0];
  *(undefined4 *)(param_1 + 0xcac) = local_b0[1];
  *(undefined4 *)(param_1 + 0xcb0) = local_b0[2];
  *(undefined4 *)(param_1 + 0xcb4) = local_b0[3];
  *(undefined8 *)(param_1 + 0xcd8) = local_80;
  *(undefined8 *)(param_1 + 0xce0) = uStack_78;
  uVar6 = (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  uVar6 = uVar6 ^ 1;
  *(undefined4 *)(param_1 + 0x828) = 1;
  *(undefined4 **)(param_1 + 0x800) = (undefined4 *)(param_1 + 0xca8);
  uVar1 = local_b0[uVar6 * 0x10 + 1];
  uVar2 = local_b0[uVar6 * 0x10 + 2];
  uVar3 = local_b0[uVar6 * 0x10 + 3];
  uVar9 = local_a0[uVar6 * 8];
  uVar10 = local_a0[uVar6 * 8 + 1];
  *(undefined4 *)(param_1 + 0xce8) = local_b0[uVar6 * 0x10];
  *(undefined4 *)(param_1 + 0xcec) = uVar1;
  *(undefined4 *)(param_1 + 0xcf0) = uVar2;
  *(undefined4 *)(param_1 + 0xcf4) = uVar3;
  uVar7 = local_a0[uVar6 * 8 + 2];
  uVar8 = local_a0[uVar6 * 8 + 3];
  *(undefined8 *)(param_1 + 0xcf8) = uVar9;
  *(undefined8 *)(param_1 + 0xd00) = uVar10;
  uVar9 = local_a0[uVar6 * 8 + 4];
  uVar10 = local_a0[uVar6 * 8 + 5];
  *(int *)(param_1 + 0x824) = param_1 + 0xc98;
  *(undefined4 *)(param_1 + 0xc9c) = 0xde1;
  *(undefined8 *)(param_1 + 0xd08) = uVar7;
  *(undefined8 *)(param_1 + 0xd10) = uVar8;
  *(undefined4 *)(param_1 + 0x804) = 2;
  *(undefined4 *)(param_1 + 0xc98) = local_f4;
  *(undefined4 *)(param_1 + 0xca0) = 0;
  *(undefined4 *)(param_1 + 0xca4) = 0;
  *(undefined8 *)(param_1 + 0xd18) = uVar9;
  *(undefined8 *)(param_1 + 0xd20) = uVar10;
  (**(code **)**(undefined4 **)(param_1 + 4))(local_150,*(undefined4 **)(param_1 + 4),local_30);
  if (iVar4 != 0) {
    local_144 = local_144 - (local_144 - *(float *)(param_3 + 0x10)) * 0.0002;
    local_134 = local_134 - (local_134 - *(float *)(param_3 + 0x14)) * 0.0002;
    local_124 = local_124 - (local_124 - *(float *)(param_3 + 0x18)) * 0.0002;
  }
  FUN_0039e998(param_2);
  return;
}


// ==== 0039e998  FUN_0039e998  size=220

void FUN_0039e998(undefined4 *param_1,void *param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  size_t __n;
  void *__src;
  
  pvVar3 = (void *)param_1[1];
  if (pvVar3 < (void *)param_1[2]) {
    memcpy(pvVar3,param_2,0x4c);
    param_1[1] = (int)pvVar3 + 0x4c;
    return;
  }
  __src = (void *)*param_1;
  __n = (int)pvVar3 - (int)__src;
  uVar2 = ((int)__n >> 2) * 0x286bca1b + 1;
  if (0x35e50d7 < uVar2) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar1 = (int)param_1[2] - (int)__src >> 2;
  if (uVar2 <= (uint)(iVar1 * 0x50d79436)) {
    uVar2 = iVar1 * 0x50d79436;
  }
  if (0x1af286a < (uint)(iVar1 * 0x286bca1b)) {
    uVar2 = 0x35e50d7;
  }
  if (uVar2 == 0) {
    iVar1 = 0;
  }
  else {
    if (0x35e50d7 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar1 = __wrap__Znwj(uVar2 * 0x4c);
  }
  pvVar3 = (void *)(((int)__n >> 2) * 4 + iVar1);
  memcpy(pvVar3,param_2,0x4c);
  if (0 < (int)__n) {
    memcpy((void *)((int)pvVar3 - __n),__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = (void *)((int)pvVar3 - __n);
  param_1[1] = (int)pvVar3 + 0x4c;
  param_1[2] = uVar2 * 0x4c + iVar1;
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 0039ea78  FUN_0039ea78  size=12

void FUN_0039ea78(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_FUN_0019220e_1_0058c844;
  param_1[1] = param_2;
  return;
}


// ==== 0039eb00  FUN_0039eb00  size=688

void FUN_0039eb00(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 *param_5,undefined8 *param_6,int *param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  void *pvVar6;
  size_t __n;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  void *__src;
  undefined4 *puVar10;
  undefined8 local_5c0;
  undefined8 uStack_5b8;
  undefined8 local_5b0;
  undefined8 uStack_5a8;
  undefined8 local_5a0;
  undefined8 uStack_598;
  undefined8 local_590;
  undefined8 uStack_588;
  undefined8 local_580;
  undefined8 uStack_578;
  undefined8 local_570;
  undefined8 uStack_568;
  undefined8 local_560;
  undefined8 uStack_558;
  undefined8 local_550;
  undefined8 uStack_548;
  undefined8 local_540;
  undefined8 uStack_538;
  undefined8 local_530;
  undefined8 uStack_528;
  undefined1 auStack_520 [64];
  undefined1 auStack_4e0 [176];
  undefined8 local_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined4 local_4c;
  
  puVar10 = *(undefined4 **)param_7[1];
  puVar7 = (undefined4 *)((int *)param_7[1])[1];
  do {
    if (puVar10 == puVar7) {
      return;
    }
    piVar5 = (int *)*puVar10;
    if ((piVar5 != (int *)0x0) && (iVar1 = (**(code **)(*piVar5 + 0x20))(piVar5), iVar1 != 0)) {
      iVar9 = *param_7;
      uVar2 = (**(code **)(*piVar5 + 0x20))(piVar5);
      FUN_003cdd60(auStack_4e0,uVar2,0);
      iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xc))();
      (**(code **)**(undefined4 **)(param_1 + 4))
                (auStack_520,*(undefined4 **)(param_1 + 4),*(undefined4 *)(iVar9 + 0xe0));
      FUN_0039edd0(param_7,auStack_520);
      local_550 = DAT_00687158;
      uStack_548 = DAT_00687160;
      local_590 = DAT_00687158;
      uStack_588 = DAT_00687160;
      local_5c0 = 0;
      uStack_5b8 = 0x3f8000003f800000;
      local_5b0 = 0;
      uStack_5a8 = 0x3f8000003f800000;
      local_540 = DAT_00687168;
      uStack_538 = DAT_00687170;
      local_580 = DAT_00687168;
      uStack_578 = DAT_00687170;
      local_560 = DAT_00687148;
      uStack_558 = DAT_00687150;
      local_530 = DAT_00687178;
      uStack_528 = DAT_00687180;
      local_5a0 = DAT_00687148;
      uStack_598 = DAT_00687150;
      local_570 = DAT_00687178;
      uStack_568 = DAT_00687180;
      uVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
      uVar3 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
      uVar4 = 2;
      if (iVar1 != 0) {
        uVar4 = 1;
      }
      FUN_003ce9e4(auStack_4e0,param_3,uVar4,uVar2,uVar3,auStack_520,&local_5a0,&local_5c0);
      local_410 = param_5[4];
      uStack_408 = param_5[5];
      local_420 = param_5[2];
      uStack_418 = param_5[3];
      local_3e0 = param_6[2];
      uStack_3d8 = param_6[3];
      local_3d0 = param_6[4];
      uStack_3c8 = param_6[5];
      local_3f0 = *param_6;
      uStack_3e8 = param_6[1];
      local_3c0 = param_6[6];
      uStack_3b8 = param_6[7];
      local_430 = *param_5;
      uStack_428 = param_5[1];
      local_400 = param_5[6];
      uStack_3f8 = param_5[7];
      pvVar6 = (void *)param_2[1];
      local_4c = 0x112;
      if (*(char *)(iVar9 + 0x20) == '\0') {
        local_4c = 0x12;
      }
      if (pvVar6 == (void *)param_2[2]) {
        __src = (void *)*param_2;
        __n = (int)pvVar6 - (int)__src;
        iVar1 = (int)__n >> 3;
        uVar8 = iVar1 * -0x731d3543 + 1;
        if (0x36fad8 < uVar8) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        if (uVar8 <= (uint)(iVar1 * 0x19c5957a)) {
          uVar8 = iVar1 * 0x19c5957a;
        }
        if (0x1b7d6b < (uint)(iVar1 * -0x731d3543)) {
          uVar8 = 0x36fad8;
        }
        if (uVar8 == 0) {
          iVar9 = 0;
        }
        else {
          if (0x36fad8 < uVar8) {
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          iVar9 = __wrap__Znwj(uVar8 * 0x4a8);
        }
        pvVar6 = (void *)(iVar1 * 8 + iVar9);
        memcpy(pvVar6,auStack_4e0,0x4a8);
        if (0 < (int)__n) {
          memcpy((void *)((int)pvVar6 - __n),__src,__n);
          __src = (void *)*param_2;
        }
        *param_2 = (void *)((int)pvVar6 - __n);
        param_2[1] = (int)pvVar6 + 0x4a8;
        param_2[2] = uVar8 * 0x4a8 + iVar9;
        if (__src != (void *)0x0) {
          __wrap__ZdlPv(__src);
        }
      }
      else {
        memcpy(pvVar6,auStack_4e0,0x4a8);
        param_2[1] = (int)pvVar6 + 0x4a8;
      }
    }
    puVar10 = puVar10 + 1;
  } while( true );
}


// ==== 0039edd0  FUN_0039edd0  size=356

void FUN_0039edd0(int *param_1,undefined8 *param_2)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float local_1cc;
  undefined4 local_1c8;
  float local_1c4;
  undefined4 local_1c0;
  float local_1bc [2];
  float local_1b4;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  float local_1a8;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 local_164;
  float local_160;
  undefined4 local_15c;
  undefined4 uStack_158;
  float local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  float local_130;
  undefined8 local_12c;
  undefined8 uStack_124;
  undefined4 local_11c;
  float local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 local_fc;
  undefined1 auStack_f8 [64];
  undefined1 auStack_b8 [64];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  iVar1 = *param_1;
  fVar2 = *(float *)(iVar1 + 0x34) * 0.017453292;
  sincosf(fVar2,(float *)fVar2,local_1bc);
  uVar3 = 0;
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_12c = 0;
  uStack_124 = 0x3f800000;
  local_10c = 0;
  local_114 = 0;
  local_11c = 0;
  local_118 = -local_1bc[0];
  local_134 = 0;
  local_fc = 0x3f800000;
  local_130 = local_1bc[0];
  local_110 = local_1c0;
  fVar2 = *(float *)(iVar1 + 0x38) * 0.017453292;
  local_138 = local_1c0;
  uStack_108 = uVar4;
  uStack_104 = uVar5;
  uStack_100 = uVar6;
  sincosf(fVar2,(float *)fVar2,&local_1c4);
  local_160 = -local_1c4;
  local_15c = 0;
  uStack_158 = 0;
  local_178 = 0x3f800000;
  local_13c = 0x3f800000;
  local_150 = local_1c8;
  local_154 = local_1c4;
  local_164 = local_1c8;
  local_174 = uVar3;
  uStack_170 = uVar4;
  uStack_16c = uVar5;
  uStack_168 = uVar6;
  local_14c = uVar3;
  uStack_148 = uVar4;
  uStack_144 = uVar5;
  uStack_140 = uVar6;
  FUN_001a6c6c(auStack_f8,&local_138);
  fVar2 = *(float *)(iVar1 + 0x3c) * 0.017453292;
  sincosf(fVar2,(float *)fVar2,&local_1cc);
  local_1b4 = -local_1cc;
  local_190 = 0x3f800000;
  local_17c = 0x3f800000;
  local_1b0 = 0;
  uStack_1ac = 0;
  local_1a8 = local_1cc;
  local_1a0 = uVar3;
  uStack_19c = uVar4;
  uStack_198 = uVar5;
  uStack_194 = uVar6;
  local_18c = uVar3;
  uStack_188 = uVar4;
  uStack_184 = uVar5;
  uStack_180 = uVar6;
  FUN_001a6c6c(auStack_b8,auStack_f8);
  FUN_001a6c6c(&local_78,auStack_b8,param_2);
  param_2[2] = local_68;
  param_2[3] = uStack_60;
  *param_2 = local_78;
  param_2[1] = uStack_70;
  param_2[4] = local_58;
  param_2[5] = uStack_50;
  param_2[6] = local_48;
  param_2[7] = uStack_40;
  return;
}


// ==== 0039ef54  FUN_0039ef54  size=22

void FUN_0039ef54(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = 0x100;
  }
  *(uint *)(param_1 + 0x494) = uVar1 | (param_3 & 1) << 4 | (param_4 & 1) << 1;
  return;
}


// ==== 0039ef6c  FUN_0039ef6c  size=30

void FUN_0039ef6c(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0039ea78();
  puVar1[2] = 0;
  puVar1[3] = 0xbff00000;
  puVar1[4] = 0;
  *puVar1 = &PTR_FUN_0039ef90_1_0058c868;
  return;
}


// ==== 0039ef90  FUN_0039ef90  size=34

void FUN_0039ef90(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0039ef90_1_0058c868;
  if (param_1[4] != 0) {
    __wrap__ZdlPv();
  }
  FUN_0019220e(param_1);
  return;
}


// ==== 0039efb8  FUN_0039efb8  size=38

void FUN_0039efb8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0039ef90_1_0058c868;
  if (param_1[4] != 0) {
    __wrap__ZdlPv();
  }
  FUN_0019220e(param_1);
  __wrap__ZdlPv();
  return;
}


// ==== 0039f144  FUN_0039f144  size=372

void FUN_0039f144(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined1 auStack_590 [64];
  undefined8 local_550;
  ulonglong uStack_548;
  undefined8 local_540;
  ulonglong uStack_538;
  undefined8 local_530;
  ulonglong uStack_528;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined1 auStack_510 [988];
  undefined8 local_134;
  undefined8 uStack_12c;
  undefined8 local_124;
  undefined8 uStack_11c;
  undefined8 local_114;
  undefined8 uStack_10c;
  undefined8 local_104;
  undefined8 uStack_fc;
  undefined8 local_f4;
  undefined8 uStack_ec;
  undefined8 local_e4;
  undefined8 uStack_dc;
  undefined8 local_d4;
  undefined8 uStack_cc;
  undefined8 local_c4;
  undefined8 uStack_bc;
  undefined8 local_b4;
  undefined8 uStack_ac;
  undefined8 local_a4;
  undefined8 uStack_9c;
  undefined8 local_68;
  ulonglong uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  undefined8 local_48;
  ulonglong uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  puVar5 = (undefined4 *)*param_5;
  FUN_003cdd60(auStack_510,*puVar5,puVar5[2]);
  FUN_003a0e00(&local_550,param_1,param_4,param_5);
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  local_58 = local_540;
  local_48 = local_530;
  local_38 = local_520;
  uStack_30 = uStack_518;
  local_68 = local_550;
  uStack_50 = uStack_538 & 0xffffffff;
  uStack_40 = uStack_528 & 0xffffffff;
  uStack_60 = uStack_548 & 0xffffffff;
  FUN_001b4790(auStack_590);
  FUN_003ce3f0(auStack_510,auStack_590,uVar1,uVar1,0);
  (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  local_104 = *(undefined8 *)(puVar5 + 0x24);
  uStack_fc = *(undefined8 *)(puVar5 + 0x26);
  puVar4 = (undefined8 *)(puVar5 + 0x10);
  local_114 = *(undefined8 *)(puVar5 + 0x20);
  uStack_10c = *(undefined8 *)(puVar5 + 0x22);
  local_124 = *(undefined8 *)(puVar5 + 0x1c);
  uStack_11c = *(undefined8 *)(puVar5 + 0x1e);
  local_134 = *(undefined8 *)(puVar5 + 0x18);
  uStack_12c = *(undefined8 *)(puVar5 + 0x1a);
  local_b4 = *puVar4;
  uStack_ac = *(undefined8 *)(puVar5 + 0x12);
  uVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  puVar3 = (undefined8 *)((int)(puVar5 + 0x18) + (uVar2 ^ 1) * 8 * 8);
  local_f4 = *puVar3;
  uStack_ec = puVar3[1];
  local_e4 = puVar3[2];
  uStack_dc = puVar3[3];
  local_d4 = puVar3[4];
  uStack_cc = puVar3[5];
  local_c4 = puVar3[6];
  uStack_bc = puVar3[7];
  local_a4 = puVar4[(uVar2 ^ 1) * 2];
  uStack_9c = (puVar4 + (uVar2 ^ 1) * 2)[1];
  FUN_0039ef54(auStack_510,*(undefined1 *)(puVar5 + 8),1,0);
  FUN_003a0fd0(param_2,auStack_510);
  return;
}


// ==== 0039f2c0  FUN_0039f2c0  size=1888

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0039f2c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  uint uVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float local_650;
  float local_64c;
  float local_648;
  float local_644;
  undefined8 local_640;
  undefined8 uStack_638;
  undefined8 local_630;
  undefined8 uStack_628;
  undefined8 local_620;
  undefined8 uStack_618;
  undefined8 local_610;
  undefined8 uStack_608;
  float local_600;
  float local_5fc;
  float local_5f8;
  float local_5f4;
  float local_5f0;
  float local_5ec;
  float local_5e8;
  float local_5e4;
  undefined8 local_5e0;
  undefined8 uStack_5d8;
  undefined8 local_5d0;
  undefined8 local_5c8;
  undefined8 local_5c0;
  undefined8 local_5b8;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 local_590;
  undefined8 local_588;
  undefined4 local_580;
  undefined4 uStack_57c;
  undefined8 local_578;
  undefined8 uStack_570;
  undefined8 uStack_568;
  float local_560;
  float local_55c;
  float fStack_558;
  float local_554;
  undefined4 uStack_550;
  undefined4 local_54c;
  undefined4 local_548;
  undefined4 local_544;
  undefined4 local_540;
  undefined4 local_53c;
  undefined4 local_538;
  undefined4 local_534;
  undefined4 local_530;
  undefined4 local_52c;
  undefined4 local_528;
  undefined4 local_524;
  undefined1 auStack_520 [988];
  undefined8 local_144;
  ulonglong uStack_13c;
  ulonglong uStack_12c;
  ulonglong uStack_11c;
  undefined8 local_114;
  undefined8 uStack_10c;
  undefined8 local_104;
  ulonglong uStack_fc;
  ulonglong uStack_ec;
  ulonglong uStack_dc;
  undefined8 local_d4;
  undefined8 uStack_cc;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined8 local_78;
  ulonglong uStack_70;
  ulonglong uStack_60;
  ulonglong uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  puVar6 = (undefined4 *)*param_5;
  DataMemoryBarrier(0x1b);
  if (((DAT_006cfc00 & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(), iVar5 != 0)) {
    _DAT_006cfc30 = 0x3b2237c03f4d0db0;
    _DAT_006cfc38 = 0x3efd77213e4ac5b4;
    __wrap___cxa_guard_release(&DAT_006cfc00);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cfc04 & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cfc04), iVar5 != 0))
  {
    DAT_006cfc48 = _DAT_006cfc38;
    DAT_006cfc4c = DAT_006cfc3c;
    DAT_006cfc40 = _DAT_006cfc30;
    DAT_006cfc44 = DAT_006cfc34 + 0.5;
    __wrap___cxa_guard_release(&DAT_006cfc04);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cfc08 & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cfc08), iVar5 != 0))
  {
    _DAT_006cfc50 = 0x3ba237c03b81c633;
    _DAT_006cfc58 = 0x3f7d77213f4ac5b4;
    __wrap___cxa_guard_release(&DAT_006cfc08);
  }
  FUN_003a0e00(&local_78,param_1,param_4,param_5);
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  FUN_003cdd60(auStack_520,*puVar6,puVar6[2]);
  uVar7 = 0;
  uVar4 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_55c = 0.0;
  local_530 = 0;
  local_52c = 0;
  local_540 = 0;
  local_53c = 0x3f800000;
  local_528 = 0;
  local_524 = 0x3f800000;
  local_534 = 0;
  local_554 = 0.0;
  local_538 = 0xb33bbd2e;
  local_54c = 0xb33bbd2e;
  local_548 = 0xbf800000;
  local_544 = 0x3f800000;
  uStack_5b0 = CONCAT44(uVar9,uVar4);
  local_5c8 = (ulonglong)uVar4 << 0x20;
  local_5c0 = CONCAT44(uVar10,uVar9);
  uStack_5d8 = CONCAT44(uVar9,uVar4);
  uStack_570 = CONCAT44(uVar9,uVar4);
  local_588 = (ulonglong)uVar4 << 0x20;
  _local_580 = CONCAT44(uVar10,uVar9);
  local_560 = 1.0;
  uStack_598 = CONCAT44(uVar9,uVar4);
  local_5b8 = 0x3f800000;
  local_5d0 = CONCAT44(0x3f800000,uVar10);
  uStack_568 = CONCAT44(0x3f800000,uVar10);
  local_5e0 = 0x3f800000;
  local_578 = 0x3f800000;
  local_590 = CONCAT44(0x3f800000,uVar10);
  uStack_5a8 = CONCAT44(0x3f800000,uVar10);
  uStack_5a0 = 0x3f800000;
  fStack_558 = (float)uVar4;
  uStack_550 = uVar10;
  (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  local_650 = (float)puVar6[0x12] * _DAT_006cfc38;
  local_64c = (float)puVar6[0x13] * DAT_006cfc3c;
  local_648 = (float)puVar6[0x10] + (float)puVar6[0x12] * _DAT_006cfc30;
  local_644 = (float)puVar6[0x11] + (float)puVar6[0x13] * DAT_006cfc34;
  local_600 = local_648;
  local_5fc = local_644;
  local_5f8 = local_650;
  local_5f4 = local_64c;
  FUN_003ce380(&local_640,&local_650);
  local_5c0 = local_620;
  local_5b8 = uStack_618;
  local_5d0 = local_630;
  local_5c8 = uStack_628;
  uStack_5b0 = local_610;
  uStack_5a8 = uStack_608;
  local_5e0 = local_640;
  uStack_5d8 = uStack_638;
  uVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  pfVar3 = (float *)(puVar6 + (uVar2 ^ 1) * 4 + 0x10);
  local_648 = *pfVar3 + pfVar3[2] * _DAT_006cfc30;
  local_644 = pfVar3[1] + pfVar3[3] * DAT_006cfc34;
  local_650 = pfVar3[2] * _DAT_006cfc38;
  local_64c = pfVar3[3] * DAT_006cfc3c;
  local_5f0 = local_648;
  local_5ec = local_644;
  local_5e8 = local_650;
  local_5e4 = local_64c;
  FUN_003ce380(&local_640,&local_650);
  uStack_570 = local_610;
  uStack_568 = uStack_608;
  local_578._4_4_ = uStack_618._4_4_;
  local_590 = local_630;
  local_588 = uStack_628;
  uStack_5a0 = local_640;
  uStack_598 = uStack_638;
  FUN_001a6c6c(&local_640,&local_78,&local_560);
  FUN_003ce9e4(auStack_520,param_3,0,uVar1,0x3f800000,&local_640,&local_5e0,&local_600);
  FUN_0039ef54(auStack_520,*(undefined1 *)(puVar6 + 8),0,0);
  FUN_003a0fd0(param_2,auStack_520);
  FUN_003cdd60(auStack_520,*puVar6,puVar6[2]);
  local_560 = 1.0;
  local_538 = 0xb33bbd2e;
  local_54c = 0xb33bbd2e;
  local_548 = 0x3f800000;
  local_53c = 0xbf800000;
  local_544 = 0xbf800000;
  local_540 = 0;
  local_52c = 0;
  local_528 = 0;
  local_534 = 0;
  local_530 = 0;
  local_554 = 0.0;
  local_524 = 0x3f800000;
  local_5b8 = CONCAT44(local_5b8._4_4_,0x3f800000);
  local_5b8._4_4_ = uVar7;
  uStack_5b0._0_4_ = uVar4;
                    /* WARNING: Ignoring partial resolution of indirect */
  uStack_5b0._4_4_ = uVar9;
  uStack_5a8._0_4_ = uVar10;
  local_5d0 = CONCAT44(0x3f800000,(undefined4)local_5d0);
  uStack_568 = CONCAT44(0x3f800000,(undefined4)uStack_568);
  local_5c8._0_4_ = uVar7;
  local_5c8._4_4_ = uVar4;
                    /* WARNING: Ignoring partial resolution of indirect */
  local_5c0._0_4_ = uVar9;
  local_5c0._4_4_ = uVar10;
  local_5e0 = CONCAT44(local_5e0._4_4_,0x3f800000);
  local_578 = CONCAT44(local_578._4_4_,0x3f800000);
  local_5e0._4_4_ = uVar7;
  uStack_5d8._0_4_ = uVar4;
                    /* WARNING: Ignoring partial resolution of indirect */
  uStack_5d8._4_4_ = uVar9;
  local_5d0._0_4_ = uVar10;
  local_590 = CONCAT44(0x3f800000,(undefined4)local_590);
  uStack_5a8._0_4_ = (undefined4)uStack_5a8;
  uStack_5a8 = CONCAT44(0x3f800000,(undefined4)uStack_5a8);
  uStack_5a0 = CONCAT44(uStack_5a0._4_4_,0x3f800000);
  local_578._4_4_ = uVar7;
  uStack_570._0_4_ = uVar4;
                    /* WARNING: Ignoring partial resolution of indirect */
  uStack_570._4_4_ = uVar9;
  uStack_568._0_4_ = uVar10;
                    /* WARNING: Ignoring partial resolution of indirect */
  local_588._0_4_ = uVar7;
  local_588._4_4_ = uVar4;
  uStack_5a0._4_4_ = uVar7;
  uStack_598._0_4_ = uVar4;
                    /* WARNING: Ignoring partial resolution of indirect */
  uStack_598._4_4_ = uVar9;
  local_590._0_4_ = uVar10;
  local_55c = (float)uVar7;
  fStack_558 = (float)uVar4;
  uStack_550 = uVar10;
  (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  local_650 = (float)puVar6[0x12] * DAT_006cfc48;
  local_64c = (float)puVar6[0x13] * DAT_006cfc4c;
  local_648 = (float)puVar6[0x10] + (float)puVar6[0x12] * DAT_006cfc40;
  local_644 = (float)puVar6[0x11] + (float)puVar6[0x13] * DAT_006cfc44;
  local_600 = local_648;
  local_5fc = local_644;
  local_5f8 = local_650;
  local_5f4 = local_64c;
  FUN_003ce380(&local_640,&local_650);
  local_5e0 = local_640;
  uStack_5d8 = uStack_638;
  uVar4 = (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  pfVar3 = (float *)(puVar6 + (uVar4 ^ 1) * 4 + 0x10);
  local_648 = *pfVar3 + pfVar3[2] * DAT_006cfc40;
  local_644 = pfVar3[1] + pfVar3[3] * DAT_006cfc44;
  local_650 = pfVar3[2] * DAT_006cfc48;
  local_64c = pfVar3[3] * DAT_006cfc4c;
  local_5f0 = local_648;
  local_5ec = local_644;
  local_5e8 = local_650;
  local_5e4 = local_64c;
  FUN_003ce380(&local_640,&local_650);
  uStack_570 = local_610;
  uStack_568 = uStack_608;
  FUN_001a6c6c(&local_640,&local_78,&local_560);
  FUN_003ce9e4(auStack_520,param_3,0,uVar1,0x3f800000,&local_640,&local_5e0,&local_600);
  FUN_0039ef54(auStack_520,*(undefined1 *)(puVar6 + 8),0,0);
  FUN_003a0fd0(param_2,auStack_520);
  FUN_003cdd60(auStack_520,*puVar6,puVar6[2]);
  uStack_5b0 = local_48;
  uStack_5a8 = uStack_40;
  local_5e0 = local_78;
  local_5c8 = uStack_60 & 0xffffffff;
  local_5b8 = uStack_50 & 0xffffffff;
  uStack_5d8 = uStack_70 & 0xffffffff;
  FUN_001b4790(&local_560,&local_5e0);
  FUN_003ce3f0(auStack_520,&local_560,uVar1,0x3f800000,0);
  (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  fVar8 = -0.25;
  fStack_558 = (float)puVar6[0x10] + (float)puVar6[0x12] * _DAT_006cfc50;
  local_c0 = (float)puVar6[0x11] + (float)puVar6[0x13] * DAT_006cfc54;
  local_560 = (float)puVar6[0x12] * _DAT_006cfc58;
  local_b8 = (float)puVar6[0x13] * DAT_006cfc5c;
  local_55c = local_b8 + local_b8;
  local_554 = (float)puVar6[0x11] +
              (DAT_006cfc54 + -0.25) * ((float)puVar6[0x13] + (float)puVar6[0x13]);
  local_c4 = fStack_558;
  local_bc = local_560;
  FUN_003ce380(&local_5e0,&local_560);
  uStack_11c = local_5b8;
  uStack_12c = local_5c8;
  local_144 = local_5e0;
  uStack_13c = uStack_5d8;
  local_114 = uStack_5b0;
  uStack_10c = uStack_5a8;
  uVar4 = (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  pfVar3 = (float *)(puVar6 + (uVar4 ^ 1) * 4 + 0x10);
  fStack_558 = *pfVar3 + pfVar3[2] * _DAT_006cfc50;
  local_b0 = pfVar3[1] + pfVar3[3] * DAT_006cfc54;
  local_560 = pfVar3[2] * _DAT_006cfc58;
  local_a8 = pfVar3[3] * DAT_006cfc5c;
  local_55c = local_a8 + local_a8;
  local_554 = pfVar3[1] + (DAT_006cfc54 + fVar8) * (pfVar3[3] + pfVar3[3]);
  local_b4 = fStack_558;
  local_ac = local_560;
  FUN_003ce380(&local_5e0,&local_560);
  uStack_dc = local_5b8;
  local_d4 = uStack_5b0;
  uStack_cc = uStack_5a8;
  uStack_ec = local_5c8;
  local_104 = local_5e0;
  uStack_fc = uStack_5d8;
  FUN_0039ef54(auStack_520,*(undefined1 *)(puVar6 + 8),1,0);
  FUN_003a0fd0(param_2,auStack_520);
  return;
}


// ==== 0039fa60  FUN_0039fa60  size=4242

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0039fa60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  uint uVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 local_6e0;
  ulonglong uStack_6d8;
  undefined8 local_6d0;
  ulonglong uStack_6c8;
  undefined8 local_6c0;
  ulonglong uStack_6b8;
  undefined8 local_6b0;
  undefined8 uStack_6a8;
  float local_6a0;
  float local_69c;
  float fStack_698;
  float local_694;
  undefined4 uStack_690;
  undefined8 local_68c;
  undefined8 uStack_684;
  undefined4 local_67c;
  undefined4 uStack_678;
  undefined4 local_674;
  uint uStack_670;
  undefined4 uStack_66c;
  undefined4 uStack_668;
  undefined4 local_664;
  undefined8 local_660;
  undefined8 uStack_658;
  undefined8 local_650;
  undefined8 uStack_648;
  undefined4 local_640;
  undefined4 uStack_63c;
  undefined4 local_638;
  undefined4 uStack_634;
  uint local_630;
  undefined4 uStack_62c;
  undefined4 uStack_628;
  undefined4 local_624;
  undefined1 auStack_620 [988];
  undefined8 local_244;
  ulonglong uStack_23c;
  undefined8 local_234;
  ulonglong uStack_22c;
  undefined8 local_224;
  ulonglong uStack_21c;
  undefined8 local_214;
  undefined8 uStack_20c;
  undefined8 local_204;
  ulonglong uStack_1fc;
  undefined8 local_1f4;
  ulonglong uStack_1ec;
  undefined8 local_1e4;
  ulonglong uStack_1dc;
  undefined8 local_1d4;
  undefined8 uStack_1cc;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float fStack_178;
  float fStack_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  longlong local_140;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined8 local_130;
  uint uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 local_11c;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  longlong local_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined8 local_f0;
  uint uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 local_dc;
  undefined1 auStack_d8 [64];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  
  puVar6 = (undefined4 *)*param_5;
  DataMemoryBarrier(0x1b);
  if (((DAT_006cfc0c & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cfc0c), iVar5 != 0))
  {
    _DAT_006cfc60 = 0x3b20a0a03f2b16d0;
    _DAT_006cfc68 = 0x3e7afafb3ea8fa16;
    __wrap___cxa_guard_release(&DAT_006cfc0c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cfc10 & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cfc10), iVar5 != 0))
  {
    DAT_006cfc78 = _DAT_006cfc68;
    DAT_006cfc7c = DAT_006cfc6c;
    DAT_006cfc70 = _DAT_006cfc60;
    DAT_006cfc74 = DAT_006cfc64 + 0.25;
    __wrap___cxa_guard_release(&DAT_006cfc10);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cfc14 & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cfc14), iVar5 != 0))
  {
    DAT_006cfc88 = _DAT_006cfc68;
    DAT_006cfc8c = DAT_006cfc6c;
    DAT_006cfc80 = _DAT_006cfc60;
    DAT_006cfc84 = DAT_006cfc64 + 0.5;
    __wrap___cxa_guard_release(&DAT_006cfc14);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cfc18 & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cfc18), iVar5 != 0))
  {
    DAT_006cfc98 = _DAT_006cfc68;
    DAT_006cfc9c = DAT_006cfc6c;
    DAT_006cfc90 = _DAT_006cfc60;
    DAT_006cfc94 = DAT_006cfc64 + 0.75;
    __wrap___cxa_guard_release(&DAT_006cfc18);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cfc1c & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cfc1c), iVar5 != 0))
  {
    _DAT_006cfca0 = 0x3aa306803ad95e00;
    _DAT_006cfca8 = 0x3efeb9f33f29d14d;
    __wrap___cxa_guard_release(&DAT_006cfc1c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cfc20 & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cfc20), iVar5 != 0))
  {
    _DAT_006cfcb0 = 0x3b2237c03b584a56;
    _DAT_006cfcb8 = 0x3efd77213f28fa16;
    __wrap___cxa_guard_release(&DAT_006cfc20);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cfc24 & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cfc24), iVar5 != 0))
  {
    DAT_006cfcc8 = _DAT_006cfca8;
    DAT_006cfccc = DAT_006cfcac;
    DAT_006cfcc0 = _DAT_006cfca0;
    DAT_006cfcc4 = DAT_006cfca4 + 0.5;
    __wrap___cxa_guard_release(&DAT_006cfc24);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cfc28 & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(&DAT_006cfc28), iVar5 != 0))
  {
    DAT_006cfcd8 = _DAT_006cfcb8;
    DAT_006cfcdc = DAT_006cfcbc;
    DAT_006cfcd0 = _DAT_006cfcb0;
    DAT_006cfcd4 = DAT_006cfcb4 + 0.5;
    __wrap___cxa_guard_release(&DAT_006cfc28);
  }
  FUN_003a0e00(auStack_d8,param_1,param_4,param_5);
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  uVar9 = 0;
  uVar4 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  _uStack_128 = CONCAT44(uVar11,uVar4);
  local_140 = (ulonglong)uVar4 << 0x20;
  _local_138 = CONCAT44(uVar12,uVar11);
  uStack_150 = CONCAT44(uVar11,uVar4);
  _uStack_e8 = CONCAT44(uVar11,uVar4);
  local_100 = (ulonglong)uVar4 << 0x20;
  _local_f8 = CONCAT44(uVar12,uVar11);
  uStack_110 = CONCAT44(uVar11,uVar4);
  local_130 = 0x3f800000;
  _uStack_120 = CONCAT44(0x3f800000,uVar12);
  local_148 = CONCAT44(0x3f800000,uVar12);
  _uStack_e0 = CONCAT44(0x3f800000,uVar12);
  local_158 = 0x3f800000;
  local_f0 = 0x3f800000;
  local_108 = CONCAT44(0x3f800000,uVar12);
  local_118 = 0x3f800000;
  FUN_003cdd60(auStack_620,*puVar6,puVar6[2]);
  local_98._0_4_ = 0x3f800000;
  local_68 = 0;
  local_70 = 0xbf800000b33bbd2e;
  local_78._0_4_ = 0;
  local_78._4_4_ = 0x3f800000;
  local_80 = 0x3f800000bf800000;
  local_88 = CONCAT44(0xb33bbd2e,uVar12);
  local_60._0_4_ = 0;
  local_60._4_4_ = 0x3f800000;
  uStack_90 = (ulonglong)uVar4;
  local_98._4_4_ = uVar9;
  (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  local_16c = (float)puVar6[0x13] * DAT_006cfc6c;
  local_6a0 = (float)puVar6[0x12] * _DAT_006cfc68;
  fStack_698 = (float)puVar6[0x10] + (float)puVar6[0x12] * _DAT_006cfc60;
  local_694 = (float)puVar6[0x11] + (float)puVar6[0x13] * DAT_006cfc64;
  local_69c = local_16c + local_16c;
  fStack_178 = fStack_698;
  fStack_174 = local_694;
  local_170 = local_6a0;
  FUN_003ce380(&local_660,&local_6a0);
  local_158 = local_660;
  uStack_150 = uStack_658;
  local_148 = local_650;
  local_140 = uStack_648;
  uVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  pfVar3 = (float *)(puVar6 + (uVar2 ^ 1) * 4 + 0x10);
  fStack_698 = *pfVar3 + pfVar3[2] * _DAT_006cfc60;
  local_694 = pfVar3[1] + pfVar3[3] * DAT_006cfc64;
  local_6a0 = pfVar3[2] * _DAT_006cfc68;
  local_15c = pfVar3[3] * DAT_006cfc6c;
  local_69c = local_15c + local_15c;
  local_168 = fStack_698;
  local_164 = local_694;
  local_160 = local_6a0;
  FUN_003ce380(&local_660,&local_6a0);
  local_108 = local_650;
  local_100 = uStack_648;
  local_118 = local_660;
  uStack_110 = uStack_658;
  FUN_001a6c6c(&local_660,auStack_d8,&local_98);
  FUN_003ce9e4(auStack_620,param_3,0,uVar1,0x3f800000,&local_660,&local_158,&fStack_178);
  FUN_0039ef54(auStack_620,*(undefined1 *)(puVar6 + 8),0,0);
  FUN_003a0fd0(param_2,auStack_620);
  FUN_003cdd60(auStack_620,*puVar6,puVar6[2]);
  uStack_90._0_4_ = uVar4;
                    /* WARNING: Ignoring partial resolution of indirect */
  uStack_90._4_4_ = uVar11;
  local_88._0_4_ = uVar12;
  local_98 = CONCAT44(uVar9,0x3f800000);
  local_68 = 0;
  local_78 = 0xbf80000000000000;
  local_70 = 0xb33bbd2e;
  local_80 = 0xbf8000003f800000;
  local_88._0_4_ = (undefined4)local_88;
  local_88 = CONCAT44(0xb33bbd2e,(undefined4)local_88);
  local_60 = 0x3f80000000000000;
  uStack_90 = uStack_90 & 0xffffffff;
  (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  local_16c = (float)puVar6[0x13] * DAT_006cfc7c;
  local_6a0 = (float)puVar6[0x12] * DAT_006cfc78;
  fStack_698 = (float)puVar6[0x10] + (float)puVar6[0x12] * DAT_006cfc70;
  local_694 = (float)puVar6[0x11] + (float)puVar6[0x13] * DAT_006cfc74;
  local_69c = local_16c + local_16c;
  fStack_178 = fStack_698;
  fStack_174 = local_694;
  local_170 = local_6a0;
  FUN_003ce380(&local_660,&local_6a0);
  local_158 = local_660;
  uStack_150 = uStack_658;
  uVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  pfVar3 = (float *)(puVar6 + (uVar2 ^ 1) * 4 + 0x10);
  fStack_698 = *pfVar3 + pfVar3[2] * DAT_006cfc70;
  local_694 = pfVar3[1] + pfVar3[3] * DAT_006cfc74;
  local_6a0 = pfVar3[2] * DAT_006cfc78;
  local_15c = pfVar3[3] * DAT_006cfc7c;
  local_69c = local_15c + local_15c;
  local_168 = fStack_698;
  local_164 = local_694;
  local_160 = local_6a0;
  FUN_003ce380(&local_660,&local_6a0);
  FUN_001a6c6c(&local_660,auStack_d8,&local_98);
  FUN_003ce9e4(auStack_620,param_3,0,uVar1,0x3f800000,&local_660,&local_158,&fStack_178);
  FUN_0039ef54(auStack_620,*(undefined1 *)(puVar6 + 8),0,0);
  FUN_003a0fd0(param_2,auStack_620);
  FUN_003cdd60(auStack_620,*puVar6,puVar6[2]);
  local_660 = 0xbf800000;
  uStack_658 = 0xb3bbbd2e;
  uStack_63c = 0;
  local_650 = 0x3f80000000000000;
  uStack_648 = 0;
  local_638 = 0xbf800000;
  local_624 = 0x3f800000;
  local_640 = 0x33bbbd2e;
  local_68c = 0xbf800000b33bbd2e;
  uStack_684 = 0;
  local_67c = 0x3f800000;
  uStack_678 = 0xb33bbd2e;
  local_664 = 0x3f800000;
  local_6a0 = 1.0;
  local_69c = (float)uVar9;
  fStack_698 = (float)uVar4;
  local_694 = (float)uVar11;
  uStack_690 = uVar12;
  local_674 = uVar9;
  uStack_670 = uVar4;
  uStack_66c = uVar11;
  uStack_668 = uVar12;
  uStack_634 = uVar9;
  local_630 = uVar4;
  uStack_62c = uVar11;
  uStack_628 = uVar12;
  FUN_001a6c6c(&local_98,&local_660,&local_6a0);
  local_70 = CONCAT44(0x3f800000,(undefined4)local_70);
  local_80 = CONCAT44(0x3f800000,(undefined4)local_80);
  uStack_90 = uStack_90 & 0xffffffff;
  (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  local_16c = (float)puVar6[0x13] * DAT_006cfc8c;
  local_6a0 = (float)puVar6[0x12] * DAT_006cfc88;
  fStack_698 = (float)puVar6[0x10] + (float)puVar6[0x12] * DAT_006cfc80;
  local_694 = (float)puVar6[0x11] + (float)puVar6[0x13] * DAT_006cfc84;
  local_69c = local_16c + local_16c;
  fStack_178 = fStack_698;
  fStack_174 = local_694;
  local_170 = local_6a0;
  FUN_003ce380(&local_660,&local_6a0);
  local_158 = local_660;
  uStack_150 = uStack_658;
  local_148 = local_650;
  local_140 = uStack_648;
  uVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  pfVar3 = (float *)(puVar6 + (uVar2 ^ 1) * 4 + 0x10);
  fStack_698 = *pfVar3 + pfVar3[2] * DAT_006cfc80;
  local_694 = pfVar3[1] + pfVar3[3] * DAT_006cfc84;
  local_6a0 = pfVar3[2] * DAT_006cfc88;
  local_15c = pfVar3[3] * DAT_006cfc8c;
  local_69c = local_15c + local_15c;
  local_168 = fStack_698;
  local_164 = local_694;
  local_160 = local_6a0;
  FUN_003ce380(&local_660,&local_6a0);
  local_108 = local_650;
  local_100 = uStack_648;
  local_118 = local_660;
  uStack_110 = uStack_658;
  FUN_001a6c6c(&local_660,auStack_d8,&local_98);
  FUN_003ce9e4(auStack_620,param_3,0,uVar1,0x3f800000,&local_660,&local_158,&fStack_178);
  FUN_0039ef54(auStack_620,*(undefined1 *)(puVar6 + 8),1,0);
  FUN_003a0fd0(param_2,auStack_620);
  FUN_003cdd60(auStack_620,*puVar6,puVar6[2]);
  local_650 = 0x3f80000000000000;
  uStack_648 = 0;
  local_660 = 0xbf800000;
  uStack_658 = 0xb3bbbd2e;
  uStack_63c = 0;
  local_640 = 0x33bbbd2e;
  local_624 = 0x3f800000;
  local_68c = 0x3f800000b33bbd2e;
  uStack_684 = 0;
  local_664 = 0x3f800000;
  local_6a0 = 1.0;
  local_67c = 0xbf800000;
  uStack_678 = 0xb33bbd2e;
  local_638 = 0xbf800000;
  local_69c = (float)uVar9;
  fStack_698 = (float)uVar4;
  local_694 = (float)uVar11;
  uStack_690 = uVar12;
  local_674 = uVar9;
  uStack_670 = uVar4;
  uStack_66c = uVar11;
  uStack_668 = uVar12;
  uStack_634 = uVar9;
  local_630 = uVar4;
  uStack_62c = uVar11;
  uStack_628 = uVar12;
  FUN_001a6c6c(&local_98,&local_660,&local_6a0);
  local_70 = local_70 & 0xffffffff;
  local_80 = CONCAT44(0xbf800000,(undefined4)local_80);
  uStack_90 = uStack_90 & 0xffffffff;
  (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  local_16c = (float)puVar6[0x13] * DAT_006cfc9c;
  local_6a0 = (float)puVar6[0x12] * DAT_006cfc98;
  fStack_698 = (float)puVar6[0x10] + (float)puVar6[0x12] * DAT_006cfc90;
  local_694 = (float)puVar6[0x11] + (float)puVar6[0x13] * DAT_006cfc94;
  local_69c = local_16c + local_16c;
  fStack_178 = fStack_698;
  fStack_174 = local_694;
  local_170 = local_6a0;
  FUN_003ce380(&local_660,&local_6a0);
  local_148 = local_650;
  local_140 = uStack_648;
  local_158 = local_660;
  uStack_150 = uStack_658;
  uVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  pfVar3 = (float *)(puVar6 + (uVar2 ^ 1) * 4 + 0x10);
  fStack_698 = *pfVar3 + pfVar3[2] * DAT_006cfc90;
  local_694 = pfVar3[1] + pfVar3[3] * DAT_006cfc94;
  local_6a0 = pfVar3[2] * DAT_006cfc98;
  local_15c = pfVar3[3] * DAT_006cfc9c;
  local_69c = local_15c + local_15c;
  local_168 = fStack_698;
  local_164 = local_694;
  local_160 = local_6a0;
  FUN_003ce380(&local_660,&local_6a0);
  local_108 = local_650;
  local_100 = uStack_648;
  local_118 = local_660;
  uStack_110 = uStack_658;
  FUN_001a6c6c(&local_660,auStack_d8,&local_98);
  FUN_003ce9e4(auStack_620,param_3,0,uVar1,0x3f800000,&local_660,&local_158,&fStack_178);
  FUN_0039ef54(auStack_620,*(undefined1 *)(puVar6 + 8),1,0);
  FUN_003a0fd0(param_2,auStack_620);
  FUN_003cdd60(auStack_620,*puVar6,puVar6[2]);
  local_660 = 0xb33bbd2e;
  uStack_658 = 0xbf800000;
  uStack_63c = 0;
  local_638 = 0xb33bbd2e;
  local_624 = 0x3f800000;
  local_640 = 0x3f800000;
  uStack_634 = uVar9;
  local_630 = uVar4;
  uStack_62c = uVar11;
  uStack_628 = uVar12;
  FUN_001a6c6c(&local_6e0,auStack_d8,&local_660);
  local_88 = local_6d0;
  local_78 = local_6c0;
  local_68 = local_6b0;
  local_60 = uStack_6a8;
  local_98 = local_6e0;
  local_80 = uStack_6c8 & 0xffffffff;
  local_70 = uStack_6b8 & 0xffffffff;
  uStack_90 = uStack_6d8 & 0xffffffff;
  FUN_001b4790(&local_6a0);
  FUN_003ce3f0(auStack_620,&local_6a0,uVar1,0x3f800000,0);
  (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  local_1c4 = (float)puVar6[0x10] + (float)puVar6[0x12] * _DAT_006cfca0;
  local_1c0 = (float)puVar6[0x11] + (float)puVar6[0x13] * DAT_006cfca4;
  local_1bc = (float)puVar6[0x12] * _DAT_006cfca8;
  local_1b8 = (float)puVar6[0x13] * DAT_006cfcac;
  fVar8 = (float)puVar6[0x13] + (float)puVar6[0x13];
  fVar7 = (float)puVar6[0x12];
  local_69c = fVar8 * DAT_006cfcbc;
  fStack_698 = (float)puVar6[0x10] + fVar7 * _DAT_006cfcb0;
  local_6a0 = (fVar7 + fVar7) * _DAT_006cfcb8;
  local_694 = (float)puVar6[0x11] + fVar8 * (DAT_006cfcb4 + -0.125);
  FUN_003ce380(&local_98,&local_6a0);
  local_224 = local_78;
  uStack_21c = local_70;
  local_234 = local_88;
  uStack_22c = local_80;
  local_244 = local_98;
  uStack_23c = uStack_90;
  local_214 = local_68;
  uStack_20c = local_60;
  uVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  pfVar3 = (float *)(puVar6 + (uVar2 ^ 1) * 4 + 0x10);
  local_1b4 = *pfVar3 + pfVar3[2] * _DAT_006cfca0;
  local_1b0 = pfVar3[1] + pfVar3[3] * DAT_006cfca4;
  local_1ac = pfVar3[2] * _DAT_006cfca8;
  local_1a8 = pfVar3[3] * DAT_006cfcac;
  fVar7 = pfVar3[2];
  fVar8 = pfVar3[3] + pfVar3[3];
  fStack_698 = *pfVar3 + fVar7 * _DAT_006cfcb0;
  local_69c = fVar8 * DAT_006cfcbc;
  local_6a0 = (fVar7 + fVar7) * _DAT_006cfcb8;
  local_694 = pfVar3[1] + fVar8 * (DAT_006cfcb4 + -0.125);
  FUN_003ce380(&local_98,&local_6a0);
  local_1d4 = local_68;
  uStack_1cc = local_60;
  local_1e4 = local_78;
  uStack_1dc = local_70;
  local_1f4 = local_88;
  uStack_1ec = local_80;
  local_204 = local_98;
  uStack_1fc = uStack_90;
  FUN_0039ef54(auStack_620,*(undefined1 *)(puVar6 + 8),1,0);
  FUN_003a0fd0(param_2,auStack_620);
  FUN_003cdd60(auStack_620,*puVar6,puVar6[2]);
  local_660 = 0xb33bbd2e;
  uStack_658 = 0x3f800000;
  uStack_63c = 0;
  local_638 = 0xb33bbd2e;
  local_640 = 0xbf800000;
  local_624 = 0x3f800000;
  uStack_634 = uVar9;
  local_630 = uVar4;
  uStack_62c = uVar11;
  uStack_628 = uVar12;
  FUN_001a6c6c(&local_6e0,auStack_d8);
  local_98 = local_6e0;
  local_80 = uStack_6c8 & 0xffffffff;
  local_70 = uStack_6b8 & 0xffffffff;
  uStack_90 = uStack_6d8 & 0xffffffff;
  FUN_001b4790(&local_6a0,&local_98);
  FUN_003ce3f0(auStack_620,&local_6a0,uVar1,0x3f800000,0);
  (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  fVar10 = -0.375;
  local_1c4 = (float)puVar6[0x10] + (float)puVar6[0x12] * DAT_006cfcc0;
  local_1c0 = (float)puVar6[0x11] + (float)puVar6[0x13] * DAT_006cfcc4;
  local_1bc = (float)puVar6[0x12] * DAT_006cfcc8;
  local_1b8 = (float)puVar6[0x13] * DAT_006cfccc;
  fVar8 = (float)puVar6[0x13] + (float)puVar6[0x13];
  fVar7 = (float)puVar6[0x12];
  local_69c = fVar8 * DAT_006cfcdc;
  fStack_698 = (float)puVar6[0x10] + fVar7 * DAT_006cfcd0;
  local_6a0 = (fVar7 + fVar7) * DAT_006cfcd8;
  local_694 = (float)puVar6[0x11] + fVar8 * (DAT_006cfcd4 + -0.375);
  FUN_003ce380(&local_98,&local_6a0);
  uStack_21c = local_70;
  uStack_22c = local_80;
  local_244 = local_98;
  uStack_23c = uStack_90;
  uVar4 = (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  pfVar3 = (float *)(puVar6 + (uVar4 ^ 1) * 4 + 0x10);
  local_1b4 = *pfVar3 + pfVar3[2] * DAT_006cfcc0;
  local_1b0 = pfVar3[1] + pfVar3[3] * DAT_006cfcc4;
  local_1ac = pfVar3[2] * DAT_006cfcc8;
  local_1a8 = pfVar3[3] * DAT_006cfccc;
  fVar7 = pfVar3[2];
  fVar8 = pfVar3[3] + pfVar3[3];
  fStack_698 = *pfVar3 + fVar7 * DAT_006cfcd0;
  local_69c = fVar8 * DAT_006cfcdc;
  local_6a0 = (fVar7 + fVar7) * DAT_006cfcd8;
  local_694 = pfVar3[1] + fVar8 * (DAT_006cfcd4 + fVar10);
  FUN_003ce380(&local_98,&local_6a0);
  uStack_1dc = local_70;
  uStack_1ec = local_80;
  local_204 = local_98;
  uStack_1fc = uStack_90;
  FUN_0039ef54(auStack_620,*(undefined1 *)(puVar6 + 8),1,0);
  FUN_003a0fd0(param_2,auStack_620);
  return;
}


// ==== 003a0b90  FUN_003a0b90  size=624

void FUN_003a0b90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 local_660;
  undefined8 uStack_658;
  undefined8 local_650;
  undefined8 local_648;
  undefined8 local_640;
  undefined8 local_638;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined8 uStack_620;
  undefined8 uStack_618;
  undefined8 local_610;
  undefined8 local_608;
  undefined8 local_600;
  undefined8 local_5f8;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined8 local_5e0;
  undefined8 uStack_5d8;
  undefined8 local_5d0;
  undefined8 uStack_5c8;
  undefined8 local_5c0;
  undefined8 uStack_5b8;
  undefined8 local_5b0;
  undefined8 uStack_5a8;
  undefined8 local_5a0;
  undefined8 uStack_598;
  undefined8 local_590;
  longlong local_588;
  undefined8 local_580;
  undefined8 local_578;
  undefined8 uStack_570;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 local_550;
  longlong local_548;
  undefined8 local_540;
  undefined8 local_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 local_520;
  ulonglong uStack_518;
  undefined8 local_510;
  ulonglong uStack_508;
  undefined8 local_500;
  ulonglong uStack_4f8;
  undefined8 local_4f0;
  undefined8 uStack_4e8;
  undefined1 auStack_4e0 [1212];
  
  puVar5 = (undefined4 *)*param_5;
  FUN_003cdd60(auStack_4e0,*puVar5,puVar5[2]);
  FUN_003a0e00(&local_520,param_1,param_4,param_5);
  uVar2 = 0;
  uVar1 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_570 = CONCAT44(uVar6,uVar1);
  local_588 = (ulonglong)uVar1 << 0x20;
  local_580 = CONCAT44(uVar7,uVar6);
  uStack_598 = CONCAT44(uVar6,uVar1);
  uStack_530 = CONCAT44(uVar6,uVar1);
  local_548 = (ulonglong)uVar1 << 0x20;
  local_540 = CONCAT44(uVar7,uVar6);
  uStack_558 = CONCAT44(uVar6,uVar1);
  local_640 = local_500;
  local_650 = local_510;
  local_660 = local_520;
  uStack_630 = local_4f0;
  uStack_628 = uStack_4e8;
  local_648 = uStack_508 & 0xffffffff;
  local_638 = uStack_4f8 & 0xffffffff;
  uStack_658 = uStack_518 & 0xffffffff;
  local_578 = 0x3f800000;
  local_590 = CONCAT44(0x3f800000,uVar7);
  uStack_528 = CONCAT44(0x3f800000,uVar7);
  local_5a0 = 0x3f800000;
  local_538 = 0x3f800000;
  local_550 = CONCAT44(0x3f800000,uVar7);
  uStack_568 = CONCAT44(0x3f800000,uVar7);
  uStack_560 = 0x3f800000;
  FUN_001b4790(&local_5e0,&local_660);
  uStack_560 = local_5e0;
  uStack_558 = uStack_5d8;
  local_550 = local_5d0;
  local_548 = uStack_5c8;
  local_590 = local_5d0;
  local_588 = uStack_5c8;
  local_540 = local_5c0;
  local_538 = uStack_5b8;
  local_580 = local_5c0;
  local_578 = uStack_5b8;
  uStack_630 = CONCAT44(uVar6,uVar1);
  local_648 = CONCAT44(uVar1,uVar2);
  local_640 = CONCAT44(uVar7,uVar6);
  uStack_658 = CONCAT44(uVar6,uVar1);
  uStack_570 = local_5b0;
  uStack_568 = uStack_5a8;
  uStack_5f0 = CONCAT44(uVar6,uVar1);
  local_5a0 = local_5e0;
  uStack_598 = uStack_5d8;
  local_608 = CONCAT44(uVar1,uVar2);
  local_600 = CONCAT44(uVar7,uVar6);
  uStack_618 = CONCAT44(uVar6,uVar1);
  uStack_530 = local_5b0;
  uStack_528 = uStack_5a8;
  local_638 = CONCAT44(uVar2,0x3f800000);
  local_650 = CONCAT44(0x3f800000,uVar7);
  uStack_5e8 = CONCAT44(0x3f800000,uVar7);
  local_660 = CONCAT44(uVar2,0x3f800000);
  local_5f8 = CONCAT44(uVar2,0x3f800000);
  local_610 = CONCAT44(0x3f800000,uVar7);
  uStack_628 = CONCAT44(0x3f800000,uVar7);
  uStack_620 = CONCAT44(uVar2,0x3f800000);
  (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  uStack_630 = *(undefined8 *)(puVar5 + 0x24);
  uStack_628 = *(undefined8 *)(puVar5 + 0x26);
  local_640 = *(undefined8 *)(puVar5 + 0x20);
  local_638 = *(ulonglong *)(puVar5 + 0x22);
  puVar4 = (undefined8 *)(puVar5 + 0x10);
  local_650 = *(undefined8 *)(puVar5 + 0x1c);
  local_648 = *(ulonglong *)(puVar5 + 0x1e);
  local_660 = *(undefined8 *)(puVar5 + 0x18);
  uStack_658 = *(ulonglong *)(puVar5 + 0x1a);
  local_5e0 = *puVar4;
  uStack_5d8 = *(undefined8 *)(puVar5 + 0x12);
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  puVar3 = (undefined8 *)((int)(puVar5 + 0x18) + (uVar1 ^ 1) * 8 * 8);
  uStack_620 = *puVar3;
  uStack_618 = puVar3[1];
  uStack_5f0 = puVar3[6];
  uStack_5e8 = puVar3[7];
  local_600 = puVar3[4];
  local_5f8 = puVar3[5];
  local_610 = puVar3[2];
  local_608 = puVar3[3];
  local_5d0 = puVar4[(uVar1 ^ 1) * 2];
  uStack_5c8 = (puVar4 + (uVar1 ^ 1) * 2)[1];
  uVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  FUN_003ceadc(auStack_4e0,uVar2,uVar2,&local_5a0,&local_660,&local_5e0);
  FUN_0039ef54(auStack_4e0,*(undefined1 *)(puVar5 + 8),1,0);
  FUN_003a0fd0(param_2,auStack_4e0);
  return;
}


// ==== 003a0e00  FUN_003a0e00  size=416

void FUN_003a0e00(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined8 local_50;
  ulonglong uStack_48;
  undefined8 local_40;
  ulonglong uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar4 = *param_4;
  param_1[0xb] = 0;
  param_1[0xc] = uVar1;
  param_1[0xd] = uVar2;
  param_1[0xe] = uVar3;
  param_1[6] = 0;
  param_1[7] = uVar1;
  param_1[8] = uVar2;
  param_1[9] = uVar3;
  param_1[10] = 0x3f800000;
  param_1[0xf] = 0x3f800000;
  param_1[5] = 0x3f800000;
  *param_1 = 0x3f800000;
  param_1[1] = 0;
  param_1[2] = uVar1;
  param_1[3] = uVar2;
  param_1[4] = uVar3;
  if (*(int *)(iVar4 + 0x24) == 3) {
    local_a4 = 0x3f800000;
    local_b4 = 0;
    local_d0 = 0x3f80000000000000;
    uStack_c8 = 0;
    local_e0 = 0x3f3504f3;
    uStack_d8 = 0x3f3504f3;
    local_bc = 0;
    local_b8 = 0x3f3504f3;
    local_c0 = 0xbf3504f3;
    uStack_b0 = uVar1;
    uStack_ac = uVar2;
    uStack_a8 = uVar3;
    FUN_001a6c6c(&local_a0);
    FUN_001a6c6c(&local_60,&local_a0,param_1);
    *(undefined8 *)(param_1 + 4) = local_50;
    *(ulonglong *)(param_1 + 6) = uStack_48;
    *(undefined8 *)(param_1 + 8) = local_40;
    *(ulonglong *)(param_1 + 10) = uStack_38;
    *param_1 = local_60;
    param_1[1] = uStack_5c;
    param_1[2] = uStack_58;
    param_1[3] = local_54;
    *(undefined8 *)(param_1 + 0xc) = local_30;
    *(undefined8 *)(param_1 + 0xe) = uStack_28;
    iVar4 = *param_4;
  }
  FUN_003a10b0(param_2,param_4 + 3,(int)*(undefined8 *)(iVar4 + 0x10),
               (int)((ulonglong)*(undefined8 *)(iVar4 + 0x10) >> 0x20),param_1);
  FUN_0039edd0(param_4,param_1);
  local_50 = *(undefined8 *)(param_3 + 4);
  local_60 = *param_3;
  uStack_5c = param_3[1];
  uStack_58 = param_3[2];
  local_40 = *(undefined8 *)(param_3 + 8);
  local_30 = *(undefined8 *)(param_3 + 0xc);
  uStack_28 = *(undefined8 *)(param_3 + 0xe);
  uStack_48 = *(ulonglong *)(param_3 + 6) & 0xffffffff;
  uStack_38 = *(ulonglong *)(param_3 + 10) & 0xffffffff;
  local_54 = 0;
  FUN_001b4790(&local_e0);
  FUN_001a6c6c(&local_a0,&local_e0,param_1);
  *(undefined8 *)(param_1 + 4) = local_90;
  *(undefined8 *)(param_1 + 6) = uStack_88;
  *param_1 = local_a0;
  param_1[1] = uStack_9c;
  param_1[2] = uStack_98;
  param_1[3] = uStack_94;
  *(undefined8 *)(param_1 + 8) = local_80;
  *(undefined8 *)(param_1 + 10) = uStack_78;
  *(undefined8 *)(param_1 + 0xc) = local_70;
  *(undefined8 *)(param_1 + 0xe) = uStack_68;
  return;
}


// ==== 003a0fd0  FUN_003a0fd0  size=220

void FUN_003a0fd0(undefined4 *param_1,void *param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  void *__src;
  size_t __n;
  
  pvVar3 = (void *)param_1[1];
  if (pvVar3 != (void *)param_1[2]) {
    memcpy(pvVar3,param_2,0x4a8);
    param_1[1] = (int)pvVar3 + 0x4a8;
    return;
  }
  __src = (void *)*param_1;
  __n = (int)pvVar3 - (int)__src;
  iVar1 = (int)__n >> 3;
  uVar4 = iVar1 * -0x731d3543 + 1;
  if (0x36fad8 < uVar4) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  if (uVar4 <= (uint)(iVar1 * 0x19c5957a)) {
    uVar4 = iVar1 * 0x19c5957a;
  }
  if (0x1b7d6b < (uint)(iVar1 * -0x731d3543)) {
    uVar4 = 0x36fad8;
  }
  if (uVar4 == 0) {
    iVar2 = 0;
  }
  else {
    if (0x36fad8 < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar2 = __wrap__Znwj(uVar4 * 0x4a8);
  }
  pvVar3 = (void *)(iVar1 * 8 + iVar2);
  memcpy(pvVar3,param_2,0x4a8);
  if (0 < (int)__n) {
    memcpy((void *)((int)pvVar3 - __n),__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = (void *)((int)pvVar3 - __n);
  param_1[1] = (int)pvVar3 + 0x4a8;
  param_1[2] = uVar4 * 0x4a8 + iVar2;
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 003a10b0  FUN_003a10b0  size=742

void FUN_003a10b0(int param_1,float *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  undefined4 *puVar1;
  float *pfVar2;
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
  double dVar14;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined4 local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  float local_68;
  float fStack_64;
  float local_60;
  float local_5c;
  
  fVar4 = *param_2;
  fVar11 = param_2[1];
  fVar5 = param_2[2];
  fVar3 = SQRT(fVar4 * fVar4 + fVar11 * fVar11 + fVar5 * fVar5);
  if (fVar3 != 0.0) {
    fVar12 = 0.0;
    fVar6 = 1.0 / fVar3;
    fVar13 = -(fVar11 * fVar6);
    fVar4 = fVar4 * fVar6;
    fVar9 = -(fVar5 * fVar6);
    fVar5 = fVar9 * fVar9 + fVar4 * fVar4 + fVar13 * fVar13;
    fVar10 = 0.0;
    fVar6 = fVar12;
    fVar8 = 1.0;
    if (fVar5 != 0.0) {
      sincosf(fVar3 * 0.5,(float *)(fVar3 * 0.5),&local_ec);
      fVar5 = SQRT(fVar5);
      if (fVar5 != 0.0) {
        fVar5 = 1.0 / fVar5;
      }
      fVar12 = local_ec * fVar9 * fVar5;
      fVar10 = local_ec * fVar13 * fVar5;
      fVar6 = local_ec * fVar4 * fVar5;
      fVar8 = local_f0;
    }
    sincosf(fVar11 * 0.5,(float *)(fVar11 * 0.5),&local_f4);
    pfVar2 = *(float **)(param_1 + 0x10);
    local_68 = local_f4 * 0.0;
    local_5c = local_f8;
    fStack_64 = local_f4;
    local_60 = local_68;
    if (pfVar2 == (float *)0x0) {
      pfVar2 = (float *)__wrap__Znwj(0x10);
      *(float **)(param_1 + 0x10) = pfVar2;
      *pfVar2 = local_68;
      pfVar2[1] = fStack_64;
      pfVar2[2] = local_60;
      pfVar2[3] = local_5c;
    }
    else {
      dVar14 = (double)CONCAT44(param_4,param_3) - *(double *)(param_1 + 8);
      if (((int)((uint)(dVar14 < 0.0) << 0x1f) < 0) || (0.05 < dVar14)) {
        *pfVar2 = local_68;
        pfVar2[1] = local_f4;
        pfVar2[2] = local_68;
        pfVar2[3] = local_f8;
      }
      else {
        FUN_001d5f20(&local_a8,pfVar2,&local_68,0x3c888889);
        puVar1 = *(undefined4 **)(param_1 + 0x10);
        *puVar1 = local_a8;
        puVar1[1] = uStack_a4;
        puVar1[2] = uStack_a0;
        puVar1[3] = uStack_9c;
      }
    }
    pfVar2 = *(float **)(param_1 + 0x10);
    uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(ulonglong *)(param_1 + 8) = CONCAT44(param_4,param_3);
    fVar3 = *pfVar2;
    fVar9 = pfVar2[3];
    fVar4 = pfVar2[1];
    fVar11 = pfVar2[2];
    local_bc = 0;
    local_ac = 0x3f800000;
    local_cc = 0;
    local_dc = 0;
    fVar5 = fVar6 * fVar11 + fVar8 * fVar4 + (fVar10 * fVar9 - fVar12 * fVar3);
    fVar13 = ((fVar8 * fVar9 - fVar6 * fVar3) - fVar10 * fVar4) - fVar12 * fVar11;
    fVar7 = fVar8 * fVar11 + ((fVar12 * fVar9 + fVar10 * fVar3) - fVar6 * fVar4);
    fVar3 = (fVar6 * fVar9 + fVar8 * fVar3 + fVar12 * fVar4) - fVar10 * fVar11;
    fVar4 = fVar5 * fVar5;
    local_e8 = fVar7 * fVar7;
    local_c4 = fVar5 * fVar7 + fVar13 * fVar3;
    local_c8 = fVar3 * fVar7 - fVar13 * fVar5;
    fVar11 = fVar13 * fVar13 - fVar3 * fVar3;
    local_d0 = fVar5 * fVar7 - fVar13 * fVar3;
    local_e0 = fVar3 * fVar7 + fVar13 * fVar5;
    local_e4 = fVar3 * fVar5 - fVar13 * fVar7;
    local_d8 = fVar3 * fVar5 + fVar13 * fVar7;
    local_c8 = local_c8 + local_c8;
    local_c4 = local_c4 + local_c4;
    local_d0 = local_d0 + local_d0;
    local_d8 = local_d8 + local_d8;
    local_e0 = local_e0 + local_e0;
    local_e4 = local_e4 + local_e4;
    local_c0 = local_e8 + (fVar11 - fVar4);
    local_d4 = (fVar4 + fVar11) - local_e8;
    local_e8 = ((fVar13 * fVar13 + fVar3 * fVar3) - fVar4) - local_e8;
    FUN_001a6c6c(&local_a8,&local_e8,param_5);
    *(undefined8 *)(param_5 + 4) = local_98;
    *(undefined8 *)(param_5 + 6) = uStack_90;
    *param_5 = local_a8;
    param_5[1] = uStack_a4;
    param_5[2] = uStack_a0;
    param_5[3] = uStack_9c;
    *(undefined8 *)(param_5 + 8) = local_88;
    *(undefined8 *)(param_5 + 10) = uStack_80;
    *(undefined8 *)(param_5 + 0xc) = local_78;
    *(undefined8 *)(param_5 + 0xe) = uStack_70;
    return;
  }
  return;
}


// ==== 003a13a4  FUN_003a13a4  size=304

undefined4 * FUN_003a13a4(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined4 *)((int)param_1 + 0xd) = 0x6e6b6e55;
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)param_1 + 0x19) = 0x6e6b6e55;
  param_1[4] = 0x6e776f6e;
  param_1[7] = 0x6e776f6e;
  param_1[0x15] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x1b) = 1;
  param_1[0x1c] = 0;
  param_1[0x1d] = uVar1;
  param_1[0x1e] = uVar2;
  param_1[0x1f] = uVar3;
  param_1[9] = 0;
  param_1[10] = uVar1;
  param_1[0xb] = uVar2;
  param_1[0xc] = uVar3;
  param_1[0xd] = 0;
  param_1[0xe] = uVar1;
  param_1[0xf] = uVar2;
  param_1[0x10] = uVar3;
  *(undefined4 *)((int)param_1 + 0x41) = 0;
  *(undefined4 *)((int)param_1 + 0x45) = uVar1;
  *(undefined4 *)((int)param_1 + 0x49) = uVar2;
  *(undefined4 *)((int)param_1 + 0x4d) = uVar3;
  param_1[0x16] = 0;
  param_1[0x17] = uVar1;
  param_1[0x18] = uVar2;
  param_1[0x19] = uVar3;
  param_1[0x23] = 0;
  param_1[0x22] = param_1 + 0x23;
  param_1[0x29] = 0;
  param_1[0x28] = param_1 + 0x29;
  param_1[0x2c] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = uVar1;
  param_1[0x37] = uVar2;
  param_1[0x38] = uVar3;
  param_1[0x2a] = 0;
  param_1[0x2b] = param_1 + 0x2c;
  param_1[0x2f] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = param_1 + 0x2f;
  param_1[0x32] = 0;
  param_1[0x31] = param_1 + 0x32;
  *(undefined1 *)(param_1 + 0x3b) = 6;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((int)param_1 + 0xed) = 0x495041;
  param_1[2] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = uVar1;
  param_1[0x51] = uVar2;
  param_1[0x52] = uVar3;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[0x1a] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x30] = 0;
  param_1[0x33] = 0;
  *(undefined1 *)((int)param_1 + 0xd2) = 0;
  *(undefined2 *)(param_1 + 0x34) = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x46] = 0;
  *(undefined2 *)(param_1 + 0x5b) = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = uVar1;
  param_1[0x40] = uVar2;
  param_1[0x41] = uVar3;
  param_1[0x53] = 0;
  param_1[0x54] = uVar1;
  param_1[0x55] = uVar2;
  param_1[0x56] = uVar3;
  *(undefined8 *)(param_1 + 0x47) = 0x4334000043b40000;
  *(undefined8 *)(param_1 + 0x49) = 0;
  *(undefined1 *)(param_1 + 3) = 0xe;
  *(undefined1 *)(param_1 + 6) = 0xe;
  param_1[0x42] = 0;
  param_1[0x43] = uVar1;
  param_1[0x44] = uVar2;
  param_1[0x45] = uVar3;
  param_1[0x57] = 0;
  param_1[0x58] = uVar1;
  param_1[0x59] = uVar2;
  param_1[0x5a] = uVar3;
  *(undefined8 *)(param_1 + 0x4b) = 0;
  *(undefined8 *)(param_1 + 0x4d) = 0;
  FUN_003a1614(param_1);
  return param_1;
}


// ==== 003a14e8  FUN_003a14e8  size=294

void FUN_003a14e8(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined1 *)(param_1 + 3) = 0xe;
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined1 *)(param_1 + 6) = 0xe;
  param_1[0x15] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x1b) = 1;
  param_1[9] = 0;
  param_1[10] = uVar1;
  param_1[0xb] = uVar2;
  param_1[0xc] = uVar3;
  param_1[0xd] = 0;
  param_1[0xe] = uVar1;
  param_1[0xf] = uVar2;
  param_1[0x10] = uVar3;
  *(undefined4 *)((int)param_1 + 0x41) = 0;
  *(undefined4 *)((int)param_1 + 0x45) = uVar1;
  *(undefined4 *)((int)param_1 + 0x49) = uVar2;
  *(undefined4 *)((int)param_1 + 0x4d) = uVar3;
  param_1[0x16] = 0;
  param_1[0x17] = uVar1;
  param_1[0x18] = uVar2;
  param_1[0x19] = uVar3;
  param_1[0x23] = 0;
  param_1[0x22] = param_1 + 0x23;
  param_1[0x29] = 0;
  param_1[0x28] = param_1 + 0x29;
  param_1[0x2c] = 0;
  *(undefined4 *)((int)param_1 + 0xd) = 0x6e6b6e55;
  param_1[0x2a] = 0;
  param_1[0x2b] = param_1 + 0x2c;
  param_1[0x2f] = 0;
  *(undefined4 *)((int)param_1 + 0x19) = 0x6e6b6e55;
  param_1[0x2d] = 0;
  param_1[0x2e] = param_1 + 0x2f;
  param_1[0x32] = 0;
  param_1[0x31] = param_1 + 0x32;
  *(undefined1 *)(param_1 + 0x3b) = 6;
  param_1[0x1c] = 0;
  param_1[0x1d] = uVar1;
  param_1[0x1e] = uVar2;
  param_1[0x1f] = uVar3;
  *(undefined4 *)((int)param_1 + 0xed) = 0x495041;
  param_1[0x35] = 0;
  param_1[0x36] = uVar1;
  param_1[0x37] = uVar2;
  param_1[0x38] = uVar3;
  param_1[0x4f] = 0;
  param_1[0x50] = uVar1;
  param_1[0x51] = uVar2;
  param_1[0x52] = uVar3;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[0x1a] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x30] = 0;
  param_1[0x33] = 0;
  *(undefined1 *)((int)param_1 + 0xd2) = 0;
  *(undefined2 *)(param_1 + 0x34) = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x46] = 0;
  *(undefined2 *)(param_1 + 0x5b) = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = uVar1;
  param_1[0x40] = uVar2;
  param_1[0x41] = uVar3;
  param_1[0x53] = 0;
  param_1[0x54] = uVar1;
  param_1[0x55] = uVar2;
  param_1[0x56] = uVar3;
  *(undefined8 *)(param_1 + 0x47) = 0x4334000043b40000;
  *(undefined8 *)(param_1 + 0x49) = 0;
  param_1[4] = 0x6e776f6e;
  param_1[7] = 0x6e776f6e;
  param_1[0x42] = 0;
  param_1[0x43] = uVar1;
  param_1[0x44] = uVar2;
  param_1[0x45] = uVar3;
  param_1[0x57] = 0;
  param_1[0x58] = uVar1;
  param_1[0x59] = uVar2;
  param_1[0x5a] = uVar3;
  *(undefined8 *)(param_1 + 0x4b) = 0;
  *(undefined8 *)(param_1 + 0x4d) = 0;
  return;
}


// ==== 003a27c0  FUN_003a27c0  size=304

byte * FUN_003a27c0(byte *param_1)

{
  if ((param_1[0x160] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x168));
  }
  if ((param_1[0x154] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x15c));
  }
  if ((param_1[0x148] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x150));
  }
  if ((param_1[0xf8] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x100));
  }
  if ((param_1[0xec] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0xf4));
  }
  if ((param_1[0xe0] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0xe8));
  }
  if ((param_1[0xd4] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0xdc));
  }
  FUN_00298a3c(param_1 + 0xc4,*(undefined4 *)(param_1 + 200));
  FUN_00298d52(param_1 + 0xb8,*(undefined4 *)(param_1 + 0xbc));
  FUN_00298a3c(param_1 + 0xac,*(undefined4 *)(param_1 + 0xb0));
  FUN_0022f248(param_1 + 0xa0,*(undefined4 *)(param_1 + 0xa4));
  if ((param_1[0x94] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x9c));
  }
  FUN_0022f248(param_1 + 0x88,*(undefined4 *)(param_1 + 0x8c));
  if ((param_1[0x7c] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x84));
  }
  if ((param_1[0x70] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x78));
  }
  if ((param_1[0x44] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x4c));
  }
  if ((param_1[0x30] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x38));
  }
  if ((param_1[0x24] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x2c));
  }
  if ((param_1[0x18] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x20));
  }
  if ((param_1[0xc] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x14));
  }
  if ((*param_1 & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 8));
  }
  return param_1;
}


// ==== 003a28f0  FUN_003a28f0  size=2516

void FUN_003a28f0(undefined4 param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  float fVar8;
  undefined8 uVar9;
  int *local_8c;
  int local_88;
  undefined4 local_84;
  undefined1 local_80 [24];
  undefined1 auStack_68 [28];
  byte local_4c [8];
  undefined4 local_44;
  undefined1 auStack_40 [28];
  
  uVar2 = FUN_00502154(auStack_68,7);
  uVar2 = FUN_005051bc(uVar2,"VideoId");
  FUN_00502588(auStack_40,param_2);
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = FUN_005051bc(auStack_68,"Channel");
  FUN_00502588(auStack_40,param_2 + 0xc);
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = FUN_005051bc(auStack_68,"Provider");
  FUN_00502588(auStack_40,param_2 + 0x18);
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = FUN_005051bc(auStack_68,"InitialWidth");
  FUN_005021c4(auStack_40,*(undefined4 *)(param_2 + 0x60));
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = FUN_005051bc(auStack_68,"InitialHeight");
  FUN_005021c4(auStack_40,*(undefined4 *)(param_2 + 100));
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = FUN_005051bc(auStack_68,"Duration");
  FUN_005021c4(auStack_40,*(undefined4 *)(param_2 + 0x68));
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = FUN_005051bc(auStack_68,"IsSeekable");
  FUN_005025f8(auStack_40,*(undefined1 *)(param_2 + 0x6c));
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = FUN_005051bc(auStack_68,"VideoUrl");
  FUN_00502588(auStack_40,param_2 + 0x24);
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = FUN_005051bc(auStack_68,"DashManifestXml");
  FUN_00502588(auStack_40,param_2 + 0x44);
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = FUN_005051bc(auStack_68,"DrmProxyUrl");
  FUN_00502588(auStack_40,param_2 + 0x30);
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = ovrVideo_VideoStreamingSecurityLevelToString(*(undefined4 *)(param_2 + 0x3c));
  uVar3 = FUN_005051bc(auStack_68,"DrmSecurityLevel");
  FUN_00502240(auStack_40,uVar2);
  FUN_005028b4(uVar3,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = FUN_005051bc(auStack_68,"ProjectionMetadataSource");
  FUN_00502588(auStack_40,param_2 + 0xec);
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = ovrVideo_ProjectionTypeToString(*(undefined4 *)(param_2 + 0x104));
  uVar3 = FUN_005051bc(auStack_68,"Projection");
  FUN_00502240(auStack_40,uVar2);
  FUN_005028b4(uVar3,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = ovrVideo_ImageStereoModeToString
                    (*(undefined4 *)(param_2 + 0x108),*(undefined1 *)(param_2 + 0x10c));
  uVar3 = FUN_005051bc(auStack_68,"StereoMode");
  FUN_00502240(auStack_40,uVar2);
  FUN_005028b4(uVar3,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = FUN_005051bc(auStack_68,"Pose");
  uVar9 = FUN_005051bc(uVar2,"Yaw");
  FUN_00502226(auStack_40,(int)((ulonglong)uVar9 >> 0x20),
               SUB84((double)*(float *)(param_2 + 0x13c),0),
               (int)((ulonglong)(double)*(float *)(param_2 + 0x13c) >> 0x20));
  FUN_005028b4((int)uVar9,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = FUN_005051bc(auStack_68,"Pose");
  uVar9 = FUN_005051bc(uVar2,"Pitch");
  FUN_00502226(auStack_40,(int)((ulonglong)uVar9 >> 0x20),
               SUB84((double)*(float *)(param_2 + 0x140),0),
               (int)((ulonglong)(double)*(float *)(param_2 + 0x140) >> 0x20));
  FUN_005028b4((int)uVar9,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = FUN_005051bc(auStack_68,"Pose");
  uVar9 = FUN_005051bc(uVar2,&DAT_000967af);
  FUN_00502226(auStack_40,(int)((ulonglong)uVar9 >> 0x20),
               SUB84((double)*(float *)(param_2 + 0x144),0),
               (int)((ulonglong)(double)*(float *)(param_2 + 0x144) >> 0x20));
  FUN_005028b4((int)uVar9,auStack_40);
  FUN_005027f0(auStack_40);
  uVar9 = FUN_005051bc(auStack_68,&DAT_000a403a);
  FUN_00502226(auStack_40,(int)((ulonglong)uVar9 >> 0x20),
               SUB84((double)*(float *)(param_2 + 0x11c),0),
               (int)((ulonglong)(double)*(float *)(param_2 + 0x11c) >> 0x20));
  FUN_005028b4((int)uVar9,auStack_40);
  FUN_005027f0(auStack_40);
  uVar9 = FUN_005051bc(auStack_68,&DAT_000a3f8c);
  FUN_00502226(auStack_40,(int)((ulonglong)uVar9 >> 0x20),
               SUB84((double)*(float *)(param_2 + 0x120),0),
               (int)((ulonglong)(double)*(float *)(param_2 + 0x120) >> 0x20));
  FUN_005028b4((int)uVar9,auStack_40);
  FUN_005027f0(auStack_40);
  uVar9 = FUN_005051bc(auStack_68,"Horizon");
  FUN_00502226(auStack_40,(int)((ulonglong)uVar9 >> 0x20),
               SUB84((double)*(float *)(param_2 + 0x124),0),
               (int)((ulonglong)(double)*(float *)(param_2 + 0x124) >> 0x20));
  FUN_005028b4((int)uVar9,auStack_40);
  FUN_005027f0(auStack_40);
  uVar9 = FUN_005051bc(auStack_68,"Meridian");
  FUN_00502226(auStack_40,(int)((ulonglong)uVar9 >> 0x20),
               SUB84((double)*(float *)(param_2 + 0x128),0),
               (int)((ulonglong)(double)*(float *)(param_2 + 0x128) >> 0x20));
  FUN_005028b4((int)uVar9,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = FUN_005051bc(auStack_68,"Aes128Key");
  FUN_00502588(auStack_40,param_2 + 0x148);
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = FUN_005051bc(auStack_68,&DAT_00083cfc);
  FUN_00502588(auStack_40,param_2 + 0x154);
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = FUN_005051bc(auStack_68,"IsSyncMedia");
  FUN_005025f8(auStack_40,*(undefined1 *)(param_2 + 0xd0));
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = FUN_005051bc(auStack_68,"ClientAnalyticsData");
  FUN_00502588(auStack_40,param_2 + 0x160);
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = FUN_005051bc(auStack_68,"IsLiveMedia");
  FUN_005025f8(auStack_40,*(undefined1 *)(param_2 + 0xd1));
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  FUN_003a349c(auStack_40,param_2 + 0xc4);
  uVar2 = FUN_005051bc(auStack_68,"HttpRequestHeaders");
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = FUN_005051bc(auStack_68,"AudioChannelLayout");
  FUN_00502588(auStack_40,param_2 + 0x94);
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = FUN_005051bc(auStack_68,"VideoMimeType");
  FUN_00502588(auStack_40,param_2 + 0x70);
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = FUN_005051bc(auStack_68,"AudioMimeType");
  FUN_00502588(auStack_40,param_2 + 0x7c);
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  local_88 = 0;
  local_84 = 0;
  local_8c = &local_88;
  if (*(int **)(param_2 + 0x88) != (int *)(param_2 + 0x8c)) {
    piVar7 = *(int **)(param_2 + 0x88);
    do {
      FUN_002accbe(auStack_40,&local_8c,&local_88,piVar7 + 4,piVar7 + 4);
      piVar4 = (int *)piVar7[1];
      if ((int *)piVar7[1] == (int *)0x0) {
        piVar4 = piVar7 + 2;
        piVar6 = (int *)*piVar4;
        if ((int *)*piVar6 != piVar7) {
          do {
            iVar5 = *piVar4;
            piVar4 = (int *)(iVar5 + 8);
            piVar6 = (int *)*piVar4;
          } while (*piVar6 != iVar5);
        }
      }
      else {
        do {
          piVar6 = piVar4;
          piVar4 = (int *)*piVar6;
        } while ((int *)*piVar6 != (int *)0x0);
      }
      piVar7 = piVar6;
    } while (piVar6 != (int *)(param_2 + 0x8c));
  }
  FUN_00502154(local_80,6);
  if (local_8c != &local_88) {
    piVar7 = local_8c;
    do {
      FUN_00502588(auStack_40,piVar7 + 4);
      FUN_0050522c(local_80,auStack_40);
      FUN_005027f0(auStack_40);
      piVar4 = (int *)piVar7[1];
      if ((int *)piVar7[1] == (int *)0x0) {
        piVar4 = piVar7 + 2;
        piVar6 = (int *)*piVar4;
        if ((int *)*piVar6 != piVar7) {
          do {
            iVar5 = *piVar4;
            piVar4 = (int *)(iVar5 + 8);
            piVar6 = (int *)*piVar4;
          } while (*piVar6 != iVar5);
        }
      }
      else {
        do {
          piVar6 = piVar4;
          piVar4 = (int *)*piVar6;
        } while ((int *)*piVar6 != (int *)0x0);
      }
      piVar7 = piVar6;
    } while (piVar6 != &local_88);
  }
  uVar2 = FUN_005051bc(auStack_68,"SubtitleMimeTypes");
  FUN_005028b4(uVar2,local_80);
  FUN_005027f0(local_80);
  FUN_0022f248(&local_8c,local_88);
  FUN_00502154(local_80,0);
  if (*(int **)(param_2 + 0xa0) != (int *)(param_2 + 0xa4)) {
    piVar7 = *(int **)(param_2 + 0xa0);
    do {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_4c);
      uVar2 = FUN_005051d6(local_80,local_4c);
      FUN_005021c4(auStack_40,piVar7[7]);
      FUN_005028b4(uVar2,auStack_40);
      FUN_005027f0(auStack_40);
      if ((local_4c[0] & 1) != 0) {
        __wrap__ZdlPv(local_44);
      }
      piVar4 = (int *)piVar7[1];
      if ((int *)piVar7[1] == (int *)0x0) {
        piVar4 = piVar7 + 2;
        piVar6 = (int *)*piVar4;
        if ((int *)*piVar6 != piVar7) {
          do {
            iVar5 = *piVar4;
            piVar4 = (int *)(iVar5 + 8);
            piVar6 = (int *)*piVar4;
          } while (*piVar6 != iVar5);
        }
      }
      else {
        do {
          piVar6 = piVar4;
          piVar4 = (int *)*piVar6;
        } while ((int *)*piVar6 != (int *)0x0);
      }
      piVar7 = piVar6;
    } while (piVar6 != (int *)(param_2 + 0xa4));
  }
  uVar2 = FUN_005051bc(auStack_68,"AudioTracks");
  FUN_005028b4(uVar2,local_80);
  FUN_005027f0(local_80);
  FUN_003a349c(auStack_40,param_2 + 0xac);
  uVar2 = FUN_005051bc(auStack_68,"SubtitleTracks");
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  FUN_00502154(local_80,0);
  if (*(int **)(param_2 + 0xb8) != (int *)(param_2 + 0xbc)) {
    piVar7 = *(int **)(param_2 + 0xb8);
    do {
      std::__ndk1::to_string((int)local_4c);
      uVar2 = FUN_005051d6(local_80,local_4c);
      FUN_00502588(auStack_40,piVar7 + 5);
      FUN_005028b4(uVar2,auStack_40);
      FUN_005027f0(auStack_40);
      if ((local_4c[0] & 1) != 0) {
        __wrap__ZdlPv(local_44);
      }
      piVar4 = (int *)piVar7[1];
      if ((int *)piVar7[1] == (int *)0x0) {
        piVar4 = piVar7 + 2;
        piVar6 = (int *)*piVar4;
        if ((int *)*piVar6 != piVar7) {
          do {
            iVar5 = *piVar4;
            piVar4 = (int *)(iVar5 + 8);
            piVar6 = (int *)*piVar4;
          } while (*piVar6 != iVar5);
        }
      }
      else {
        do {
          piVar6 = piVar4;
          piVar4 = (int *)*piVar6;
        } while ((int *)*piVar6 != (int *)0x0);
      }
      piVar7 = piVar6;
    } while (piVar6 != (int *)(param_2 + 0xbc));
  }
  uVar2 = FUN_005051bc(auStack_68,"VideoTracks");
  FUN_005028b4(uVar2,local_80);
  FUN_005027f0(local_80);
  uVar3 = *(undefined4 *)(param_2 + 0x114);
  uVar2 = FUN_005051bc(auStack_68,"FrameRotation");
  FUN_005021c4(auStack_40,uVar3);
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  uVar9 = FUN_005051bc(auStack_68,"FrameAspectRatio");
  FUN_00502226(auStack_40,(int)((ulonglong)uVar9 >> 0x20),
               SUB84((double)*(float *)(param_2 + 0x118),0),
               (int)((ulonglong)(double)*(float *)(param_2 + 0x118) >> 0x20));
  FUN_005028b4((int)uVar9,auStack_40);
  FUN_005027f0(auStack_40);
  uVar9 = FUN_005051bc(auStack_68,"FrameRate");
  FUN_00502226(auStack_40,(int)((ulonglong)uVar9 >> 0x20),
               SUB84((double)*(float *)(param_2 + 0x5c),0),
               (int)((ulonglong)(double)*(float *)(param_2 + 0x5c) >> 0x20));
  FUN_005028b4((int)uVar9,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = FUN_005051bc(auStack_68,"HasCameraMotionData");
  FUN_005025f8(auStack_40,*(undefined1 *)(param_2 + 0xd2));
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = FUN_005051bc(auStack_68,"EnableFocus");
  FUN_005025f8(auStack_40,*(undefined1 *)(param_2 + 0x50));
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  uVar9 = FUN_005051bc(auStack_68,"OffFocusLevel");
  FUN_00502226(auStack_40,(int)((ulonglong)uVar9 >> 0x20),
               SUB84((double)*(float *)(param_2 + 0x54),0),
               (int)((ulonglong)(double)*(float *)(param_2 + 0x54) >> 0x20));
  FUN_005028b4((int)uVar9,auStack_40);
  FUN_005027f0(auStack_40);
  uVar9 = FUN_005051bc(auStack_68,"FocusWidthDegrees");
  FUN_00502226(auStack_40,(int)((ulonglong)uVar9 >> 0x20),
               SUB84((double)*(float *)(param_2 + 0x58),0),
               (int)((ulonglong)(double)*(float *)(param_2 + 0x58) >> 0x20));
  FUN_005028b4((int)uVar9,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = FUN_005051bc(auStack_68,"VideoRendererName");
  FUN_00502588(auStack_40,param_2 + 0xd4);
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = FUN_005051bc(auStack_68,"AudioRendererName");
  FUN_00502588(auStack_40,param_2 + 0xe0);
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = FUN_005051bc(auStack_68,"DidUpdate");
  FUN_005025f8(auStack_40,*(undefined1 *)(param_2 + 0x16d));
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  uVar2 = FUN_005051bc(auStack_68,"OverrideProjectionMetadata");
  FUN_005025f8(auStack_40,*(undefined1 *)(param_2 + 0x16c));
  FUN_005028b4(uVar2,auStack_40);
  FUN_005027f0(auStack_40);
  fVar8 = *(float *)(param_2 + 300);
  bVar1 = fVar8 != 0.0;
  if (bVar1) {
    fVar8 = *(float *)(param_2 + 0x130);
  }
  if (bVar1 && (bVar1 && fVar8 != 0.0)) {
    uVar2 = FUN_005051bc(auStack_68,"RightFov");
    uVar9 = FUN_005051bc(uVar2,&DAT_000a403a);
    FUN_00502226(auStack_40,(int)((ulonglong)uVar9 >> 0x20),
                 SUB84((double)*(float *)(param_2 + 300),0),
                 (int)((ulonglong)(double)*(float *)(param_2 + 300) >> 0x20));
    FUN_005028b4((int)uVar9,auStack_40);
    FUN_005027f0(auStack_40);
    uVar2 = FUN_005051bc(auStack_68,"RightFov");
    uVar9 = FUN_005051bc(uVar2,&DAT_000a3f8c);
    FUN_00502226(auStack_40,(int)((ulonglong)uVar9 >> 0x20),
                 SUB84((double)*(float *)(param_2 + 0x130),0),
                 (int)((ulonglong)(double)*(float *)(param_2 + 0x130) >> 0x20));
    FUN_005028b4((int)uVar9,auStack_40);
    FUN_005027f0(auStack_40);
    uVar2 = FUN_005051bc(auStack_68,"RightFov");
    uVar9 = FUN_005051bc(uVar2,"Horizon");
    FUN_00502226(auStack_40,(int)((ulonglong)uVar9 >> 0x20),
                 SUB84((double)*(float *)(param_2 + 0x134),0),
                 (int)((ulonglong)(double)*(float *)(param_2 + 0x134) >> 0x20));
    FUN_005028b4((int)uVar9,auStack_40);
    FUN_005027f0(auStack_40);
    uVar2 = FUN_005051bc(auStack_68,"RightFov");
    uVar9 = FUN_005051bc(uVar2,"Meridian");
    FUN_00502226(auStack_40,(int)((ulonglong)uVar9 >> 0x20),
                 SUB84((double)*(float *)(param_2 + 0x138),0),
                 (int)((ulonglong)(double)*(float *)(param_2 + 0x138) >> 0x20));
    FUN_005028b4((int)uVar9,auStack_40);
    FUN_005027f0(auStack_40);
    iVar5 = *(int *)(param_2 + 0x110);
  }
  else {
    iVar5 = *(int *)(param_2 + 0x110);
  }
  if (iVar5 != 0) {
    uVar2 = FUN_005051bc(auStack_68,"VR180MeshData");
    FUN_00502240(auStack_40,*(undefined4 *)(param_2 + 0x110));
    FUN_005028b4(uVar2,auStack_40);
    FUN_005027f0(auStack_40);
  }
  FUN_004fde70(param_1,auStack_68);
  FUN_005027f0(auStack_68);
  return;
}


// ==== 003a349c  FUN_003a349c  size=144

void FUN_003a349c(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  byte local_44 [8];
  undefined4 local_3c;
  undefined1 auStack_38 [28];
  
  FUN_00502154(param_1,0);
  if ((int *)*param_2 != param_2 + 1) {
    piVar5 = (int *)*param_2;
    do {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_44);
      uVar1 = FUN_005051d6(param_1,local_44);
      FUN_00502588(auStack_38,piVar5 + 7);
      FUN_005028b4(uVar1,auStack_38);
      FUN_005027f0(auStack_38);
      if ((local_44[0] & 1) != 0) {
        __wrap__ZdlPv(local_3c);
      }
      piVar2 = (int *)piVar5[1];
      if ((int *)piVar5[1] == (int *)0x0) {
        piVar2 = piVar5 + 2;
        piVar3 = (int *)*piVar2;
        if ((int *)*piVar3 != piVar5) {
          do {
            iVar4 = *piVar2;
            piVar2 = (int *)(iVar4 + 8);
            piVar3 = (int *)*piVar2;
          } while (*piVar3 != iVar4);
        }
      }
      else {
        do {
          piVar3 = piVar2;
          piVar2 = (int *)*piVar3;
        } while ((int *)*piVar3 != (int *)0x0);
      }
      piVar5 = piVar3;
    } while (piVar3 != param_2 + 1);
  }
  return;
}


// ==== 003a3556  FUN_003a3556  size=110

void FUN_003a3556(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 local_1c;
  
  piVar1 = (int *)FUN_0022f3b2(param_2,&local_1c);
  iVar5 = *piVar1;
  if (iVar5 != 0) {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = iVar5;
    return;
  }
  puVar2 = (undefined4 *)__wrap__Znwj(0x20);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(puVar2 + 4));
  uVar3 = *(undefined4 *)(param_4 + 0xc);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = local_1c;
  puVar2[7] = uVar3;
  *piVar1 = (int)puVar2;
  puVar4 = puVar2;
  if (*(int *)*param_2 != 0) {
    *param_2 = *(int *)*param_2;
    puVar4 = (undefined4 *)*piVar1;
  }
  FUN_001a706e(param_2[1],puVar4);
  param_2[2] = param_2[2] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)puVar2;
  return;
}


// ==== 003a35d4  FUN_003a35d4  size=156

undefined4 * FUN_003a35d4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  *(char *)(param_1 + 1) = (char)param_2;
  *param_1 = &PTR_FUN_003a368c_1_0058c890;
  FUN_003a5a54(param_1 + 2);
  FUN_003a51c6(param_1 + 3,param_2);
  param_1[4] = 0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 0x48;
    *(undefined4 *)((int)param_1 + iVar1 + 0x3c) = 0;
    *(undefined4 *)((int)param_1 + iVar1 + 0x40) = 0;
    *(undefined2 *)((int)param_1 + iVar1 + 0x38) = 0;
    *(undefined1 *)((int)param_1 + iVar1 + 0x1a) = 0;
    *(undefined2 *)((int)param_1 + iVar1 + 0x18) = 0x3002;
    *(undefined4 *)((int)param_1 + iVar1 + 0x45) = 0;
    *(undefined4 *)((int)param_1 + iVar1 + 0x41) = 0;
    *(undefined4 *)((int)param_1 + iVar1 + 0x5c) = 0xffffffff;
    *(undefined4 *)((int)param_1 + iVar1 + 0x24) = 0xffffffff;
    *(undefined4 *)((int)param_1 + iVar1 + 0x28) = 0x461c3c00;
    *(undefined4 *)((int)param_1 + iVar1 + 0x2c) = 0x461c3c00;
    *(undefined4 *)((int)param_1 + iVar1 + 0x30) = 0x461c3c00;
    *(undefined4 *)((int)param_1 + iVar1 + 0x34) = 0x3f800000;
    *(undefined4 *)((int)param_1 + iVar1 + 0x4c) = 0;
    *(undefined4 *)((int)param_1 + iVar1 + 0x50) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)param_1 + iVar1 + 0x54) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)param_1 + iVar1 + 0x58) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar1 = iVar2;
  } while (iVar2 != 0x480);
  param_1[300] = 0;
  *(undefined2 *)(param_1 + 299) = 0;
  param_1[0x127] = 0;
  param_1[0x129] = 0;
  param_1[0x12a] = 0;
  param_1[0x126] = 0xff;
  param_1[0x128] = param_1 + 0x129;
  return param_1;
}


// ==== 003a4cc8  FUN_003a4cc8  size=40

void FUN_003a4cc8(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_18 [8];
  
  std::__ndk1::mutex::lock();
  FUN_003a4170(param_1,auStack_18,param_2);
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 003a4d00  FUN_003a4d00  size=164

void FUN_003a4d00(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  byte *pbVar6;
  int *piVar7;
  double dVar8;
  
  piVar7 = (int *)(param_1 + 0x4a4);
  pbVar6 = (byte *)(param_1 + 0x18);
  do {
    uVar2 = *(uint *)(pbVar6 + 4);
    if ((*pbVar6 & 1) == 0) {
      uVar2 = (uint)(*pbVar6 >> 1);
    }
    if (((uVar2 != 1) ||
        (iVar1 = std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 compare((uint)pbVar6,0,(char *)0xffffffff,0xa749b), iVar1 != 0)) &&
       (iVar1 = *(int *)(pbVar6 + 0xc), iVar1 != -1)) {
      piVar4 = (int *)*piVar7;
      piVar3 = piVar7;
      if (piVar4 != (int *)0x0) {
        do {
          piVar5 = piVar4;
          if (piVar4[4] < iVar1) {
            piVar5 = piVar4 + 1;
          }
          if (iVar1 <= piVar4[4]) {
            piVar3 = piVar4;
          }
          piVar4 = (int *)*piVar5;
        } while ((int *)*piVar5 != (int *)0x0);
        if ((piVar3 != piVar7) && (piVar3[4] <= iVar1)) goto LAB_003a4d24;
      }
      if (*(double *)(pbVar6 + 0x38) == 0.0) {
        dVar8 = (double)FUN_004835f0();
        *(double *)(pbVar6 + 0x38) = dVar8 + 0.5;
      }
    }
LAB_003a4d24:
    pbVar6 = pbVar6 + 0x48;
    if (pbVar6 == (byte *)(param_1 + 0x498)) {
      return;
    }
  } while( true );
}


// ==== 003a4e78  FUN_003a4e78  size=26

void FUN_003a4e78(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = __wrap__Znwj(0x4b8);
  FUN_003a35d4(uVar1,param_2);
  *param_1 = uVar1;
  return;
}


// ==== 003a4ed8  FUN_003a4ed8  size=34

int FUN_003a4ed8(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "ZN12AudioLibrary10AudioMixer4InitEvE3$_0") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),"ZN12AudioLibrary10AudioMixer4InitEvE3$_0"), iVar1 != 0
     )) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 003a50a2  FUN_003a50a2  size=856

undefined4
FUN_003a50a2(int param_1,int param_2,float param_3,float param_4,float param_5,int param_6)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  pthread_mutex_t *__mutex;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  uVar3 = 0;
  if (param_6 != 0) {
    uVar3 = 2;
  }
  FUN_003a70b0(*(undefined4 *)(param_1 + 8),param_2,uVar3,0x3f800000);
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    pcVar2 = "Invalid parameter";
  }
  else {
    DataMemoryBarrier(0x1b);
    if ((*(byte *)(iVar1 + 0x2fc) & 1) == 0) {
      FUN_003b598c("ovrAudio_SetAudioSourcePos","OVRAudio not initialized");
      return 0x7d5;
    }
    if ((-1 < param_2) && (param_2 < *(int *)(iVar1 + 0x2c))) {
      fVar7 = ABS(param_3);
      if ((param_3 == 0.0) || ((fVar7 < INFINITY || (fVar7 != INFINITY)))) {
        if (fVar7 == INFINITY) {
          return 0x7d1;
        }
        if (NAN(fVar7)) {
          return 0x7d1;
        }
      }
      else if (!NAN(param_3)) {
        return 0x7d1;
      }
      fVar6 = ABS(param_4);
      if (((param_4 == 0.0) || (fVar6 < INFINITY)) || (fVar6 != INFINITY)) {
        if (fVar6 == INFINITY) {
          return 0x7d1;
        }
        if (NAN(fVar6)) {
          return 0x7d1;
        }
      }
      else if (!NAN(param_4)) {
        return 0x7d1;
      }
      fVar5 = ABS(param_5);
      if (((param_5 == 0.0) || (fVar5 < INFINITY)) || (fVar5 != INFINITY)) {
        if (fVar5 == INFINITY) {
          return 0x7d1;
        }
        if (NAN(fVar5)) {
          return 0x7d1;
        }
      }
      else if (!NAN(param_5)) {
        return 0x7d1;
      }
      __mutex = *(pthread_mutex_t **)(iVar1 + 0x7c);
      if (__mutex != (pthread_mutex_t *)0x0) {
        pthread_mutex_lock(__mutex);
      }
      if ((param_3 == 0.0) ||
         ((fVar4 = 0.0, !NAN(param_3) &&
          ((-1 < (int)((uint)(fVar7 < 1.1754944e-38) << 0x1f) || (fVar7 == INFINITY)))))) {
        fVar7 = -1e+20;
        if (-1e+20 < param_3) {
          fVar7 = param_3;
        }
        fVar4 = 1e+20;
        if ((int)((uint)(fVar7 < 1e+20) << 0x1f) < 0) {
          fVar4 = fVar7;
        }
      }
      if ((param_4 == 0.0) ||
         ((fVar7 = 0.0, !NAN(param_4) &&
          ((-1 < (int)((uint)(fVar6 < 1.1754944e-38) << 0x1f) || (fVar6 == INFINITY)))))) {
        fVar6 = -1e+20;
        if (-1e+20 < param_4) {
          fVar6 = param_4;
        }
        fVar7 = 1e+20;
        if ((int)((uint)(fVar6 < 1e+20) << 0x1f) < 0) {
          fVar7 = fVar6;
        }
      }
      if ((param_5 == 0.0) ||
         ((fVar6 = 0.0, !NAN(param_5) &&
          ((-1 < (int)((uint)(fVar5 < 1.1754944e-38) << 0x1f) || (fVar5 == INFINITY)))))) {
        fVar5 = -1e+20;
        if (-1e+20 < param_5) {
          fVar5 = param_5;
        }
        fVar6 = 1e+20;
        if ((int)((uint)(fVar5 < 1e+20) << 0x1f) < 0) {
          fVar6 = fVar5;
        }
      }
      *(float *)(*(int *)(iVar1 + 0x30) + param_2 * 0x50) = fVar4 * *(float *)(iVar1 + 0x28);
      *(float *)(*(int *)(iVar1 + 0x30) + param_2 * 0x50 + 4) = fVar7 * *(float *)(iVar1 + 0x28);
      *(float *)(*(int *)(iVar1 + 0x30) + param_2 * 0x50 + 8) = fVar6 * *(float *)(iVar1 + 0x28);
      FUN_003dc186(*(undefined4 *)(*(int *)(iVar1 + 0x94) + param_2 * 4),1,1);
      FUN_003dc0f4(*(undefined4 *)(*(int *)(iVar1 + 0x94) + param_2 * 4));
      if (__mutex != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(__mutex);
      }
      return 0;
    }
    pcVar2 = "Sound index out of range";
  }
  FUN_003b598c("ovrAudio_SetAudioSourcePos",pcVar2);
  return 0x7d1;
}


// ==== 003a50d2  FUN_003a50d2  size=30

void FUN_003a50d2(int param_1,undefined4 param_2)

{
  undefined1 auStack_c [4];
  
  if (*(char *)(param_1 + 4) != '\0') {
    FUN_003a94d0(*(undefined4 *)(param_1 + 8),param_2,auStack_c,*(undefined4 *)(param_1 + 0x14),
                 *(undefined4 *)(param_1 + 0x10));
  }
  return;
}


// ==== 003a50f0  FUN_003a50f0  size=32

void FUN_003a50f0(int param_1)

{
  if (*(char *)(param_1 + 4) != '\0') {
    FUN_003a977c(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                 *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x14),0x3c0);
  }
  return;
}


// ==== 003a511e  FUN_003a511e  size=168

void FUN_003a511e(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (*(char *)(param_1 + 4) != '\0') {
    fVar1 = *param_2;
    fVar6 = param_2[3];
    fVar4 = param_2[1];
    fVar5 = param_2[2];
    fVar7 = fVar6 * fVar6 - fVar1 * fVar1;
    fVar3 = fVar1 * fVar4 - fVar6 * fVar5;
    fVar2 = fVar6 * fVar4 + fVar1 * fVar5;
    fVar8 = fVar4 * fVar5 - fVar6 * fVar1;
    FUN_003a718c(*(undefined4 *)(param_1 + 8),param_2[4],param_2[5],param_2[6],fVar2 + fVar2,
                 fVar8 + fVar8,-((fVar7 - fVar4 * fVar4) + fVar5 * fVar5),fVar3 + fVar3,
                 (fVar7 + fVar4 * fVar4) - fVar5 * fVar5,(fVar6 * fVar1 + fVar4 * fVar5) * -2.0);
  }
  return;
}


// ==== 003a51c6  FUN_003a51c6  size=24

void FUN_003a51c6(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = __wrap__Znwj(0x1c);
  FUN_003a4f10(uVar1,param_2);
  *param_1 = uVar1;
  return;
}


// ==== 003a5a54  FUN_003a5a54  size=44

void FUN_003a5a54(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)__wrap__Znwj(0xf48);
  puVar1[0x3d1] = 0;
  *(undefined1 *)((int)puVar1 + 0xf42) = 0;
  *(undefined2 *)(puVar1 + 0x3d0) = 0;
  puVar1[0x3ce] = 0;
  *param_1 = puVar1;
  *puVar1 = &PTR_FUN_003a51ec_1_0058c96c;
  puVar1[1] = 0;
  return;
}


// ==== 003a60a8  FUN_003a60a8  size=18

undefined4 * FUN_003a60a8(undefined4 *param_1)

{
  free((void *)*param_1);
  *param_1 = 0;
  return param_1;
}


// ==== 003a60c0  FUN_003a60c0  size=246

void FUN_003a60c0(ulonglong *param_1,uint param_2,undefined8 *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  short sVar5;
  int iVar6;
  short *psVar7;
  short sVar8;
  ulonglong *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  bool bVar14;
  bool bVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  ulonglong uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined8 uVar23;
  undefined1 auVar24 [16];
  undefined8 uVar25;
  undefined1 auVar26 [16];
  
  if ((int)param_2 < 1) {
    return;
  }
  if (7 < param_2) {
    bVar15 = param_3 <= (undefined8 *)((int)param_1 + param_2);
    bVar14 = (undefined8 *)((int)param_1 + param_2) == param_3;
    if (bVar15 && !bVar14) {
      puVar9 = (ulonglong *)((int)param_3 + param_2 * 2);
      bVar15 = param_1 <= puVar9;
      bVar14 = puVar9 == param_1;
    }
    if (!bVar15 || bVar14) {
      uVar11 = param_2 & 0xfffffff8;
      auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar1._0_8_ = 0x7800000078;
      auVar1 = *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
      auVar2._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar2._0_8_ = 0x700000007;
      auVar2 = *(undefined1 (*) [16])(auVar2 << 0x40 | auVar2);
      auVar3._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar3._0_8_ = 0x8000000080;
      auVar3 = *(undefined1 (*) [16])(auVar3 << 0x40 | auVar3);
      auVar4._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar4._0_8_ = 0x8400000084;
      auVar4 = *(undefined1 (*) [16])(auVar4 << 0x40 | auVar4);
      puVar10 = param_3;
      puVar9 = param_1;
      uVar12 = uVar11;
      do {
        uVar20 = *puVar9;
        puVar9 = puVar9 + 1;
        uVar12 = uVar12 - 8;
        auVar21 = VectorCopyLong(~uVar20,1,1);
        auVar24 = VectorCopyLong(auVar21._8_8_,2,1);
        auVar16 = VectorCopyLong(auVar21._0_8_,2,1);
        auVar26 = VectorShiftLongLeft(auVar21._8_8_,3);
        auVar22 = VectorShiftLongLeft(auVar21._0_8_,3);
        auVar17 = VectorUnsignedFixedToFloat(auVar24,4);
        auVar18 = VectorUnsignedFixedToFloat(auVar16,4);
        auVar21._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar21._0_8_ = 0x8400000084;
        auVar19._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar19._0_8_ = 0x8400000084;
        auVar26 = VectorShiftLeft(auVar26 & auVar1 |
                                  *(undefined1 (*) [16])(auVar21 << 0x40 | auVar21),auVar17 & auVar2
                                  ,4,1);
        auVar22 = VectorShiftLeft(auVar22 & auVar1 |
                                  *(undefined1 (*) [16])(auVar19 << 0x40 | auVar19),auVar18 & auVar2
                                  ,4,1);
        auVar24 = VectorTest(auVar24,auVar3);
        auVar21 = VectorSub(auVar4,auVar26,4);
        auVar17._8_8_ = 0xff7c0000ff7c;
        auVar17._0_8_ = 0xff7c0000ff7c;
        auVar26 = VectorAdd(auVar26,auVar17,4);
        auVar19 = VectorSub(auVar4,auVar22,4);
        auVar18._8_8_ = 0xff7c0000ff7c;
        auVar18._0_8_ = 0xff7c0000ff7c;
        auVar17 = VectorAdd(auVar22,auVar18,4);
        auVar18 = VectorBitwiseSelect(auVar24,auVar21,auVar26);
        auVar21 = VectorTest(auVar16,auVar3);
        auVar21 = VectorBitwiseInsertIfTrue(auVar17,auVar19,auVar21);
        uVar25 = VectorCopyNarrow(auVar18,4);
        uVar23 = VectorCopyNarrow(auVar21,4);
        *puVar10 = uVar23;
        puVar10[1] = uVar25;
        puVar10 = puVar10 + 2;
      } while (uVar12 != 0);
      if (uVar11 == param_2) {
        return;
      }
      goto LAB_003a6174;
    }
  }
  uVar11 = 0;
LAB_003a6174:
  iVar6 = param_2 - uVar11;
  psVar7 = (short *)((int)param_3 + uVar11 * 2);
  pbVar13 = (byte *)((int)param_1 + uVar11);
  do {
    uVar11 = *pbVar13 ^ 0xff;
    sVar5 = (short)(((uVar11 & 0xf) << 3 | 0x84) << ((uVar11 & 0x7f) >> 4));
    sVar8 = 0x84 - sVar5;
    if (-1 < (int)(uVar11 << 0x18)) {
      sVar8 = sVar5 + -0x84;
    }
    *psVar7 = sVar8;
    iVar6 = iVar6 + -1;
    psVar7 = psVar7 + 1;
    pbVar13 = pbVar13 + 1;
  } while (iVar6 != 0);
  return;
}


// ==== 003a61d0  FUN_003a61d0  size=74

void FUN_003a61d0(byte *param_1,int param_2,ushort *param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_2 < 1) {
    return;
  }
  do {
    uVar3 = *param_1 ^ 0x55;
    uVar2 = (uVar3 & 0x7f) >> 4;
    uVar4 = (uVar3 & 0xf) << 4;
    uVar1 = (ushort)uVar4;
    if (uVar2 == 1) {
      uVar1 = uVar1 | 0x108;
    }
    else if (uVar2 == 0) {
      uVar1 = uVar1 | 8;
    }
    else {
      uVar1 = (ushort)((uVar4 | 0x108) << (uVar2 - 1 & 0xff));
    }
    if (-1 < (int)(uVar3 << 0x18)) {
      uVar1 = -uVar1;
    }
    *param_3 = uVar1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
    param_3 = param_3 + 1;
  } while (param_2 != 0);
  return;
}


