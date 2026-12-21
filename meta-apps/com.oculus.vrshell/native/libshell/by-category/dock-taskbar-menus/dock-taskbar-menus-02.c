// dock-taskbar-menus part 2 of 2. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   001edba0  FUN_001edba0  [none]
//   001edc90  FUN_001edc90  [none]
//   001ede06  FUN_001ede06  [none]
//   001ede42  FUN_001ede42  [none]
//   001ede48  FUN_001ede48  [none]
//   001ede4e  FUN_001ede4e  [none]
//   001ede58  FUN_001ede58  [none]
//   001ede60  FUN_001ede60  [none]
//   001ee290  FUN_001ee290  [none]
//   001ee2f4  FUN_001ee2f4  [none]
//   001ee308  FUN_001ee308  [none]
//   001ee4c0  FUN_001ee4c0  [none]
//   001eedf0  FUN_001eedf0  [none]
//   001eef90  FUN_001eef90  [none]
//   001f05c0  FUN_001f05c0  [none]
//   001f07d0  FUN_001f07d0  [none]
//   001f09d8  FUN_001f09d8  [none]
//   001f0aaa  FUN_001f0aaa  [none]
//   001f0c34  FUN_001f0c34  [none]
//   001f0eb4  FUN_001f0eb4  [none]
//   001f30c0  FUN_001f30c0  [none]
//   001f313c  FUN_001f313c  [none]
//   002afa04  FUN_002afa04  [none]
//   002afa12  FUN_002afa12  [none]
//   002afa8c  FUN_002afa8c  [none]
//   002afdcc  FUN_002afdcc  [none]
//   002afdd8  FUN_002afdd8  [none]
//   002b7e94  FUN_002b7e94  [none]
//   002b7e9a  FUN_002b7e9a  [none]
//   002b7f0c  FUN_002b7f0c  [none]
//   002b7f10  FUN_002b7f10  [none]
//   002b7f4e  FUN_002b7f4e  [none]
//   002b7fb6  FUN_002b7fb6  [none]
//   002b804c  FUN_002b804c  [none]
//   002b8788  FUN_002b8788  [none]

// ==== 001edba0  FUN_001edba0  size=232

void FUN_001edba0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  float fVar4;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 auStack_58 [64];
  
  puVar3 = &local_98;
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_7c = *(undefined4 *)(param_1 + 0x2c);
  local_6c = *(float *)(param_1 + 0x30);
  local_70 = 0x3f800000;
  local_5c = 0x3f800000;
  local_84 = 0x3f800000;
  local_98._0_4_ = 0x3f800000;
  local_68 = 0;
  local_8c = *(undefined4 *)(param_1 + 0x28);
  local_80 = 0;
  local_98._4_4_ = 0;
  local_64 = 0;
  local_60 = 0;
  uStack_74 = uStack_88;
  FUN_001a6c6c(auStack_58,&local_98,param_1 + 0x34);
  FUN_003ccb98(*(undefined4 *)(param_1 + 0xac),auStack_58);
  if (*(int *)(param_1 + 0x20) != 6) {
    if (3 < *(int *)(param_1 + 0x20) - 1U) {
      return;
    }
    uVar2 = *(undefined4 *)(param_1 + 0xb0);
    puVar3 = &DAT_00687148;
    goto LAB_001edc7e;
  }
  iVar1 = FUN_00283960(*(undefined4 *)(param_1 + 0xb0));
  local_6c = *(float *)(param_1 + 0x7c);
  if (*(int *)(param_1 + 0x20) == 6) {
    fVar4 = *(float *)(iVar1 + 0x2c) - local_6c;
    if (fVar4 <= 0.0) goto LAB_001edc54;
    uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar2 = *(undefined4 *)(param_1 + 0xb0);
    local_6c = *(float *)(iVar1 + 0x2c) + fVar4 * -0.05;
  }
  else {
LAB_001edc54:
    uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar2 = *(undefined4 *)(param_1 + 0xb0);
  }
  local_80 = 0;
  local_98._4_4_ = 0;
  local_70 = 0x3f800000;
  local_64 = 0;
  local_68 = 0;
  local_5c = 0x3f800000;
  local_84 = 0x3f800000;
  local_98._0_4_ = 0x3f800000;
  local_60 = 0;
  uStack_90 = uStack_7c;
  local_8c = uStack_78;
  uStack_88 = uStack_74;
LAB_001edc7e:
  FUN_003ccb98(uVar2,puVar3);
  return;
}


// ==== 001edc90  FUN_001edc90  size=374

void FUN_001edc90(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_70;
  float local_6c;
  float fStack_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 uStack_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  
  FUN_001ede60();
  FUN_001edba0(param_1);
  uVar1 = 0;
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_58 = 0.0;
  uStack_54 = *(undefined4 *)(param_2 + 0x1c);
  local_44 = *(undefined4 *)(param_2 + 0x2c);
  local_6c = 0.0;
  local_64 = *(undefined4 *)(param_2 + 0xc);
  local_34 = 0x3f800000;
  local_48 = 1.0;
  local_5c = 1.0;
  local_70 = 1.0;
  local_3c = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  fStack_68 = (float)uVar5;
  local_60 = (float)uVar7;
  local_50 = (float)uVar6;
  local_4c = (float)uVar7;
  FUN_003ccb98(*(undefined4 *)(param_1 + 0xb8),&local_70);
  uVar2 = *(undefined4 *)(param_1 + 0xbc);
  FUN_001ee308(&local_b0,param_2);
  local_34 = 0x3f800000;
  uStack_54 = 0;
  local_64 = 0;
  fVar4 = local_a4 * local_a4 - local_b0 * local_b0;
  local_4c = local_a4 * local_b0 + local_ac * local_a8;
  fVar3 = local_ac * local_ac;
  local_58 = local_ac * local_a8 - local_a4 * local_b0;
  local_50 = local_b0 * local_a8 - local_a4 * local_ac;
  local_60 = local_b0 * local_ac + local_a4 * local_a8;
  fStack_68 = local_a4 * local_ac + local_b0 * local_a8;
  local_6c = local_b0 * local_ac - local_a4 * local_a8;
  local_a8 = local_a8 * local_a8;
  local_4c = local_4c + local_4c;
  local_50 = local_50 + local_50;
  local_58 = local_58 + local_58;
  local_60 = local_60 + local_60;
  fStack_68 = fStack_68 + fStack_68;
  local_6c = local_6c + local_6c;
  local_48 = (fVar4 - fVar3) + local_a8;
  local_5c = (fVar4 + fVar3) - local_a8;
  local_70 = ((local_a4 * local_a4 + local_b0 * local_b0) - fVar3) - local_a8;
  local_44 = uVar1;
  uStack_40 = uVar5;
  local_3c = uVar6;
  uStack_38 = uVar7;
  FUN_003ccb98(uVar2,&local_70);
  if (*(int *)(param_1 + 0x20) == 6 || *(int *)(param_1 + 0x20) == 3) {
    uVar1 = FUN_003cccfc(*(undefined4 *)(param_1 + 0xbc));
    FUN_001b4790(&local_b0,uVar1);
    uVar1 = FUN_003cccfc(*(undefined4 *)(param_1 + 0xac));
    FUN_001a6c6c(&local_70,&local_b0,uVar1);
    FUN_003ccb98(*(undefined4 *)(param_1 + 0xc0),&local_70);
  }
  return;
}


// ==== 001ede06  FUN_001ede06  size=48

void FUN_001ede06(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0025e054(param_2);
  iVar2 = *param_4;
  *(bool *)(param_1 + 0xf0) = iVar2 == 0;
  FUN_001edc90(param_1,uVar1);
  FUN_00377f24(*(undefined4 *)(param_1 + 0x1c),param_3,iVar2);
  return;
}


// ==== 001ede42  FUN_001ede42  size=6

undefined1 FUN_001ede42(int param_1)

{
  return *(undefined1 *)(param_1 + 0xf0);
}


// ==== 001ede48  FUN_001ede48  size=6

void FUN_001ede48(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xf1) = param_2;
  return;
}


// ==== 001ede4e  FUN_001ede4e  size=10

void FUN_001ede4e(basic_string *param_1)

{
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1);
  return;
}


// ==== 001ede58  FUN_001ede58  size=8

void FUN_001ede58(int param_1)

{
  *(undefined4 *)(param_1 + 0x9c) = 0;
  return;
}


// ==== 001ede60  FUN_001ede60  size=1032

void FUN_001ede60(int param_1,int param_2)

{
  float fVar1;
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
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  
  fVar3 = *(float *)(param_2 + 0x2c) - *(float *)(param_1 + 0x30);
  fVar8 = *(float *)(param_2 + 0xc) - *(float *)(param_1 + 0x28);
  fVar1 = 0.0;
  fVar5 = *(float *)(param_2 + 0x1c) - *(float *)(param_1 + 0x2c);
  fVar2 = fVar3 * 0.0;
  local_d0 = fVar8 * 0.0;
  fVar11 = fVar8 - fVar2;
  fVar12 = 0.0 - local_d0;
  fVar4 = fVar3 + local_d0 + 0.0;
  fVar6 = fVar12 * fVar12 + fVar2 * fVar2 + fVar11 * fVar11;
  fVar4 = fVar4 + SQRT(fVar4 * fVar4 + fVar6);
  if ((int)((uint)(fVar4 < 1.1754944e-38) << 0x1f) < 0) {
    fVar12 = 0.0;
    fVar4 = fVar8 * fVar8 + 0.0;
    fVar6 = fVar3 * fVar3 + 0.0;
    if (fVar6 <= fVar4) {
      if (1.1754944e-38 <= fVar4) {
        fVar6 = 1.0 / SQRT(fVar4);
      }
      else {
        fVar6 = 1.8446743e+19;
      }
      fVar11 = -(fVar8 * fVar6);
      fVar6 = fVar6 * 0.0;
      fVar4 = fVar12;
    }
    else {
      if (1.1754944e-38 <= fVar6) {
        fVar12 = 1.0 / SQRT(fVar6);
      }
      else {
        fVar12 = 1.8446743e+19;
      }
      fVar6 = 0.0;
      fVar11 = fVar3 * fVar12;
      fVar12 = fVar12 * -0.0;
      fVar4 = fVar6;
    }
  }
  else {
    fVar6 = fVar6 + fVar4 * fVar4;
    if (1.1754944e-38 <= fVar6) {
      fVar6 = 1.0 / SQRT(fVar6);
    }
    else {
      fVar6 = 1.8446743e+19;
    }
    fVar4 = fVar4 * fVar6;
    fVar12 = fVar12 * fVar6;
    fVar11 = fVar11 * fVar6;
    fVar6 = fVar2 * fVar6;
  }
  fVar7 = fVar8 * fVar3 - fVar8 * fVar3;
  fVar2 = fVar2 - fVar5 * fVar3;
  local_d0 = fVar8 * fVar5 - local_d0;
  local_6c = fVar11 * fVar12 + fVar6 * fVar4;
  fVar13 = fVar3 * fVar3 + fVar8 * fVar8 + fVar5 * 0.0;
  fVar14 = fVar4 * fVar4 - fVar6 * fVar6;
  local_78 = fVar11 * fVar12 - fVar6 * fVar4;
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_64 = 0;
  local_78 = local_78 + local_78;
  local_54 = 0x3f800000;
  fVar10 = local_d0 * local_d0 + fVar2 * fVar2 + fVar7 * fVar7;
  local_74 = 0;
  local_84 = 0;
  fVar9 = fVar11 * fVar11;
  local_90 = fVar12 * fVar12;
  local_70 = fVar6 * fVar12 - fVar11 * fVar4;
  local_80 = fVar6 * fVar11 + fVar12 * fVar4;
  local_88 = fVar6 * fVar12 + fVar11 * fVar4;
  local_8c = fVar6 * fVar11 - fVar12 * fVar4;
  local_6c = local_6c + local_6c;
  local_70 = local_70 + local_70;
  local_68 = local_90 + (fVar14 - fVar9);
  local_80 = local_80 + local_80;
  local_88 = local_88 + local_88;
  local_8c = local_8c + local_8c;
  local_7c = (fVar9 + fVar14) - local_90;
  local_90 = ((fVar6 * fVar6 + fVar4 * fVar4) - fVar9) - local_90;
  fVar13 = fVar13 + SQRT(fVar13 * fVar13 + fVar10);
  if ((int)((uint)(fVar13 < 1.1754944e-38) << 0x1f) < 0) {
    fVar2 = fVar8 * fVar8 + fVar5 * fVar5;
    fVar4 = fVar5 * fVar5 + fVar3 * fVar3;
    if (fVar4 <= fVar2) {
      if (1.1754944e-38 <= fVar2) {
        fVar4 = 1.0 / SQRT(fVar2);
      }
      else {
        fVar4 = 1.8446743e+19;
      }
      fVar3 = -(fVar8 * fVar4);
      fVar5 = fVar5 * fVar4;
      local_d0 = fVar1;
    }
    else {
      if (1.1754944e-38 <= fVar4) {
        fVar4 = 1.0 / SQRT(fVar4);
      }
      else {
        fVar4 = 1.8446743e+19;
      }
      fVar3 = fVar3 * fVar4;
      fVar1 = 0.0;
      local_d0 = -(fVar5 * fVar4);
      fVar5 = fVar1;
    }
  }
  else {
    fVar10 = fVar10 + fVar13 * fVar13;
    if (1.1754944e-38 <= fVar10) {
      fVar5 = 1.0 / SQRT(fVar10);
    }
    else {
      fVar5 = 1.8446743e+19;
    }
    fVar1 = fVar13 * fVar5;
    local_d0 = local_d0 * fVar5;
    fVar3 = fVar7 * fVar5;
    fVar5 = fVar2 * fVar5;
  }
  local_b0 = local_d0 * fVar5 - fVar1 * fVar3;
  fVar4 = fVar3 * fVar3;
  local_ac = local_d0 * fVar3 + fVar1 * fVar5;
  local_b8 = local_d0 * fVar3 - fVar1 * fVar5;
  fVar2 = fVar1 * fVar1 - fVar5 * fVar5;
  local_c0 = fVar1 * local_d0 + fVar3 * fVar5;
  local_c8 = fVar1 * fVar3 + local_d0 * fVar5;
  local_cc = fVar3 * fVar5 - fVar1 * local_d0;
  local_b0 = local_b0 + local_b0;
  local_ac = local_ac + local_ac;
  local_d0 = local_d0 * local_d0;
  local_b8 = local_b8 + local_b8;
  local_c0 = local_c0 + local_c0;
  local_c8 = local_c8 + local_c8;
  local_cc = local_cc + local_cc;
  local_a8 = local_d0 + (fVar2 - fVar4);
  local_bc = (fVar4 + fVar2) - local_d0;
  local_d0 = ((fVar1 * fVar1 + fVar5 * fVar5) - fVar4) - local_d0;
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_a4 = 0;
  local_94 = 0x3f800000;
  local_b4 = 0;
  local_c4 = 0;
  FUN_001a6c6c(&local_110,&local_d0,&local_90);
  *(undefined4 *)(param_1 + 0x34) = local_110;
  *(undefined4 *)(param_1 + 0x38) = uStack_10c;
  *(undefined4 *)(param_1 + 0x3c) = uStack_108;
  *(undefined4 *)(param_1 + 0x40) = uStack_104;
  *(undefined8 *)(param_1 + 0x44) = local_100;
  *(undefined8 *)(param_1 + 0x4c) = uStack_f8;
  *(undefined8 *)(param_1 + 0x54) = local_f0;
  *(undefined8 *)(param_1 + 0x5c) = uStack_e8;
  *(undefined8 *)(param_1 + 100) = local_e0;
  *(undefined8 *)(param_1 + 0x6c) = uStack_d8;
  return;
}


// ==== 001ee290  FUN_001ee290  size=96

void FUN_001ee290(int param_1,int *param_2)

{
  int *piVar1;
  code *pcVar2;
  int aiStack_30 [4];
  int *local_20;
  int local_14;
  
  local_20 = aiStack_30;
  local_14 = (int)__stack_chk_guard;
  piVar1 = (int *)param_2[4];
  if (piVar1 == (int *)0x0) {
    local_20 = (int *)0x0;
  }
  else if (param_2 == piVar1) {
    (**(code **)(*piVar1 + 0xc))();
  }
  else {
    local_20 = (int *)(**(code **)(*piVar1 + 8))();
  }
  FUN_001b6e3c(aiStack_30,param_1 + 0xd0);
  if (aiStack_30 == local_20) {
    pcVar2 = *(code **)(*local_20 + 0x10);
  }
  else {
    if (local_20 == (int *)0x0) goto LAB_001ee2e0;
    pcVar2 = *(code **)(*local_20 + 0x14);
  }
  (*pcVar2)();
LAB_001ee2e0:
  if ((int)__stack_chk_guard == local_14) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001ee2f4  FUN_001ee2f4  size=8

void FUN_001ee2f4(int param_1)

{
  *(undefined1 *)(param_1 + 0xf2) = 1;
  return;
}


// ==== 001ee308  FUN_001ee308  size=440

void FUN_001ee308(float *param_1,float *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar4 = *param_2;
  fVar5 = param_2[5];
  fVar6 = param_2[10];
  fVar7 = fVar4 + fVar5 + fVar6;
  if (0.0 < fVar7) {
    fVar4 = SQRT(fVar7 + 1.0);
    fVar4 = fVar4 + fVar4;
    param_1[3] = fVar4 * 0.25;
    *param_1 = (param_2[9] - param_2[6]) / fVar4;
    param_1[1] = (param_2[2] - param_2[8]) / fVar4;
    param_1[2] = (param_2[4] - param_2[1]) / fVar4;
    return;
  }
  bVar1 = fVar4 < fVar5;
  bVar2 = fVar4 == fVar5;
  bVar3 = NAN(fVar4) || NAN(fVar5);
  if (!bVar2 && !bVar1) {
    bVar1 = fVar4 < fVar6;
    bVar2 = fVar4 == fVar6;
    bVar3 = NAN(fVar4) || NAN(fVar6);
  }
  if (!bVar2 && bVar1 == bVar3) {
    fVar4 = SQRT(((fVar4 + 1.0) - fVar5) - fVar6);
    fVar4 = fVar4 + fVar4;
    param_1[3] = (param_2[9] - param_2[6]) / fVar4;
    *param_1 = fVar4 * 0.25;
    param_1[1] = (param_2[1] + param_2[4]) / fVar4;
    param_1[2] = (param_2[8] + param_2[2]) / fVar4;
    return;
  }
  if (fVar5 <= fVar6) {
    fVar4 = SQRT(((fVar6 + 1.0) - fVar4) - fVar5);
    fVar4 = fVar4 + fVar4;
    param_1[3] = (param_2[4] - param_2[1]) / fVar4;
    *param_1 = (param_2[2] + param_2[8]) / fVar4;
    param_1[1] = (param_2[6] + param_2[9]) / fVar4;
    param_1[2] = fVar4 * 0.25;
    return;
  }
  fVar4 = SQRT(((fVar5 + 1.0) - fVar4) - fVar6);
  fVar4 = fVar4 + fVar4;
  param_1[3] = (param_2[2] - param_2[8]) / fVar4;
  *param_1 = (param_2[1] + param_2[4]) / fVar4;
  param_1[1] = fVar4 * 0.25;
  param_1[2] = (param_2[6] + param_2[9]) / fVar4;
  return;
}


// ==== 001ee4c0  FUN_001ee4c0  size=1512

undefined4 *
FUN_001ee4c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,undefined4 param_7,undefined1 param_8,undefined1 param_9)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined8 local_48;
  undefined8 local_40;
  uint local_38 [2];
  char *local_30;
  undefined4 local_2c [2];
  
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)((int)param_1 + 0xd) = param_9;
  *(undefined1 *)(param_1 + 3) = param_8;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_5;
  if (param_6 == 0) {
    uVar1 = __wrap__Znwj(0x10);
    local_30 = (char *)__wrap__Znwj(0x30);
    builtin_strncpy(local_30,"icons/quick_actions_menu_selections.png",0x28);
    local_38[1] = 0x27;
    local_38[0] = 0x31;
    FUN_0037249c(uVar1,param_7,local_38);
  }
  else {
    uVar1 = __wrap__Znwj(0x10);
    local_30 = (char *)__wrap__Znwj(0x30);
    builtin_strncpy(local_30,"icons/quick_actions_menu_selections.png",0x28);
    local_38[1] = 0x27;
    local_38[0] = 0x31;
    FUN_003723d8(uVar1,param_6,local_38);
  }
  param_1[0xe] = uVar1;
  puVar2 = (undefined4 *)__wrap__Znwj(0x10);
  param_1[0xf] = puVar2;
  puVar2[2] = 0;
  puVar2[3] = uVar1;
  *puVar2 = &PTR____shared_weak_count_0057f86c;
  puVar2[1] = 0;
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  puVar2 = param_1 + 0x15;
  param_1[0x10] = 0;
  param_1[0x11] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x12] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x13] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x14] = 0x3f800000;
  *puVar2 = 0;
  param_1[0x16] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x17] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x18] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0x200000001;
  local_40 = 0x600000004;
  param_1[0x19] = 0x3f800000;
  FUN_001a65f6(local_2c,puVar2,&local_48,&local_48);
  FUN_001a65f6(local_2c,puVar2,(int)&local_48 + 4,(int)&local_48 + 4);
  FUN_001a65f6(local_2c,puVar2,&local_40,&local_40);
  FUN_001a65f6(local_2c,puVar2,(int)&local_40 + 4,(int)&local_40 + 4);
  param_1[0x1a] = 0;
  param_1[0x1b] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x1c] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x1d] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x1e] = 0x3f800000;
  param_1[0x1f] = 0;
  param_1[0x20] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x21] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x22] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x23] = 0x3f800000;
  local_2c[0] = 5;
  FUN_001a65f6(&local_48,param_1 + 0x1f,local_2c,local_2c);
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  *(undefined2 *)(param_1 + 0x38) = 0x101;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x25) = 0;
  pcVar3 = (char *)__wrap__Znwj(0x30);
  local_40 = CONCAT44(local_40._4_4_,pcVar3);
  builtin_strncpy(pcVar3,"quick_actions_menu_tooltip_unmute_microphone",0x2d);
  local_48 = 0x2c00000031;
  FUN_0026c266(param_1 + 0x3c,param_4,&local_48);
  if ((local_48 & 1) != 0) {
    __wrap__ZdlPv((undefined4)local_40);
  }
  pcVar3 = (char *)__wrap__Znwj(0x30);
  local_40 = CONCAT44(local_40._4_4_,pcVar3);
  builtin_strncpy(pcVar3,"quick_actions_menu_tooltip_mute_microphone",0x2b);
  local_48 = 0x2a00000031;
  FUN_0026c266(param_1 + 0x3f,param_4,&local_48);
  if ((local_48 & 1) != 0) {
    __wrap__ZdlPv((undefined4)local_40);
  }
  pcVar3 = (char *)__wrap__Znwj(0x30);
  local_40 = CONCAT44(local_40._4_4_,pcVar3);
  builtin_strncpy(pcVar3,"quick_actions_menu_tooltip_recenter",0x24);
  local_48 = 0x2300000031;
  FUN_0026c266(param_1 + 0x42,param_4,&local_48);
  if ((local_48 & 1) != 0) {
    __wrap__ZdlPv((undefined4)local_40);
  }
  pcVar3 = (char *)__wrap__Znwj(0x30);
  local_40 = CONCAT44(local_40._4_4_,pcVar3);
  builtin_strncpy(pcVar3,"quick_actions_menu_tooltip_stop_video_capture",0x2e);
  local_48 = 0x2d00000031;
  FUN_0026c266(param_1 + 0x45,param_4,&local_48);
  if ((local_48 & 1) != 0) {
    __wrap__ZdlPv((undefined4)local_40);
  }
  pcVar3 = (char *)__wrap__Znwj(0x30);
  local_40 = CONCAT44(local_40._4_4_,pcVar3);
  builtin_strncpy(pcVar3,"quick_actions_menu_tooltip_start_video_capture",0x2f);
  local_48 = 0x2e00000031;
  FUN_0026c266(param_1 + 0x48,param_4,&local_48);
  if ((local_48 & 1) != 0) {
    __wrap__ZdlPv((undefined4)local_40);
  }
  pcVar3 = (char *)__wrap__Znwj(0x40);
  local_40 = CONCAT44(local_40._4_4_,pcVar3);
  builtin_strncpy(pcVar3,"quick_actions_menu_tooltip_toggle_passthrough_ondemand",0x37);
  local_48 = 0x3600000041;
  FUN_0026c266(param_1 + 0x4b,param_4,&local_48);
  if ((local_48 & 1) != 0) {
    __wrap__ZdlPv((undefined4)local_40);
  }
  pcVar3 = (char *)__wrap__Znwj(0x20);
  local_40 = CONCAT44(local_40._4_4_,pcVar3);
  builtin_strncpy(pcVar3,"quick_actions_menu_tooltip_home",0x20);
  local_48 = 0x1f00000021;
  FUN_0026c266(param_1 + 0x4e,param_4,&local_48);
  if ((local_48 & 1) != 0) {
    __wrap__ZdlPv((undefined4)local_40);
  }
  pcVar3 = (char *)__wrap__Znwj(0x30);
  local_40 = CONCAT44(local_40._4_4_,pcVar3);
  builtin_strncpy(pcVar3,"quick_actions_menu_tooltip_assistant",0x25);
  local_48 = 0x2400000031;
  FUN_0026c266(param_1 + 0x51,param_4,&local_48);
  if ((local_48 & 1) != 0) {
    __wrap__ZdlPv((undefined4)local_40);
  }
  pcVar3 = (char *)__wrap__Znwj(0x40);
  local_40 = CONCAT44(local_40._4_4_,pcVar3);
  builtin_strncpy(pcVar3,"quick_actions_menu_tooltip_not_available_in_passthrough",0x38);
  local_48 = 0x3700000041;
  FUN_0026c266(param_1 + 0x54,param_4,&local_48);
  if ((local_48 & 1) != 0) {
    __wrap__ZdlPv((undefined4)local_40);
  }
  pcVar3 = (char *)__wrap__Znwj(0x40);
  local_40 = CONCAT44(local_40._4_4_,pcVar3);
  builtin_strncpy(pcVar3,"quick_actions_menu_tooltip_not_available_in_overlay",0x34);
  local_48 = 0x3300000041;
  FUN_0026c266(param_1 + 0x57,param_4,&local_48);
  if ((local_48 & 1) != 0) {
    __wrap__ZdlPv((undefined4)local_40);
  }
  pcVar3 = (char *)__wrap__Znwj(0x30);
  local_40 = CONCAT44(local_40._4_4_,pcVar3);
  builtin_strncpy(pcVar3,"quick_actions_menu_tooltip_bug_report",0x26);
  local_48 = 0x2500000031;
  FUN_0026c266(param_1 + 0x5a,param_4,&local_48);
  if ((local_48 & 1) != 0) {
    __wrap__ZdlPv((undefined4)local_40);
  }
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  return param_1;
}


// ==== 001eedf0  FUN_001eedf0  size=414

int FUN_001eedf0(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if ((*(byte *)(param_1 + 0x174) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x17c));
  }
  if ((*(byte *)(param_1 + 0x168) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x170));
  }
  if ((*(byte *)(param_1 + 0x15c) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x164));
  }
  if ((*(byte *)(param_1 + 0x150) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x158));
  }
  if ((*(byte *)(param_1 + 0x144) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x14c));
  }
  if ((*(byte *)(param_1 + 0x138) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x140));
  }
  if ((*(byte *)(param_1 + 300) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x134));
  }
  if ((*(byte *)(param_1 + 0x120) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x128));
  }
  if ((*(byte *)(param_1 + 0x114) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x11c));
  }
  if ((*(byte *)(param_1 + 0x108) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x110));
  }
  if ((*(byte *)(param_1 + 0xfc) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x104));
  }
  if ((*(byte *)(param_1 + 0xf0) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0xf8));
  }
  iVar2 = *(int *)(param_1 + 0xe4);
  *(undefined4 *)(param_1 + 0xe4) = 0;
  if (iVar2 != 0) {
    FUN_001f378c();
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 0xc0) != 0) {
    *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc0);
    __wrap__ZdlPv();
  }
  piVar3 = *(int **)(param_1 + 0x84);
  while (piVar3 != (int *)0x0) {
    piVar3 = (int *)*piVar3;
    __wrap__ZdlPv();
  }
  iVar2 = *(int *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0x7c) = 0;
  if (iVar2 != 0) {
    __wrap__ZdlPv();
  }
  piVar3 = *(int **)(param_1 + 0x70);
  while (piVar3 != (int *)0x0) {
    piVar3 = (int *)*piVar3;
    __wrap__ZdlPv();
  }
  iVar2 = *(int *)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0x68) = 0;
  if (iVar2 != 0) {
    __wrap__ZdlPv();
  }
  piVar3 = *(int **)(param_1 + 0x5c);
  while (piVar3 != (int *)0x0) {
    piVar3 = (int *)*piVar3;
    __wrap__ZdlPv();
  }
  iVar2 = *(int *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (iVar2 != 0) {
    __wrap__ZdlPv();
  }
  piVar3 = *(int **)(param_1 + 0x48);
  while (piVar3 != (int *)0x0) {
    piVar3 = (int *)*piVar3;
    __wrap__ZdlPv();
  }
  iVar2 = *(int *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x40) = 0;
  if (iVar2 != 0) {
    __wrap__ZdlPv();
  }
  piVar3 = *(int **)(param_1 + 0x3c);
  if (piVar3 != (int *)0x0) {
    piVar4 = piVar3 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x2c);
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 001eef90  FUN_001eef90  size=3812

void FUN_001eef90(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint local_9f4 [2];
  char *local_9ec;
  uint local_9e8 [2];
  char *local_9e0;
  uint local_9dc [2];
  char *local_9d4;
  uint local_9d0 [2];
  char *local_9c8;
  uint local_9c4 [2];
  char *local_9bc;
  uint local_9b8 [2];
  char *local_9b0;
  uint local_9ac [2];
  char *local_9a4;
  uint local_9a0 [2];
  char *local_998;
  byte local_994;
  undefined7 local_993;
  undefined1 uStack_98c;
  undefined2 uStack_98b;
  undefined1 uStack_989;
  byte local_988;
  undefined7 local_987;
  undefined1 uStack_980;
  undefined2 uStack_97f;
  undefined1 uStack_97d;
  byte local_97c;
  undefined7 local_97b;
  undefined1 uStack_974;
  undefined2 uStack_973;
  undefined1 uStack_971;
  byte local_970;
  undefined7 local_96f;
  undefined1 uStack_968;
  undefined2 uStack_967;
  undefined1 uStack_965;
  byte local_964 [8];
  uint local_95c;
  byte local_958 [8];
  uint local_950;
  byte local_94c [10];
  undefined2 uStack_942;
  byte local_940 [8];
  uint local_938;
  byte local_934 [8];
  uint local_92c;
  byte local_928 [10];
  undefined2 uStack_91e;
  byte local_91c [10];
  undefined2 uStack_912;
  byte local_910;
  undefined7 local_90f;
  undefined1 uStack_908;
  undefined2 uStack_907;
  undefined1 uStack_905;
  byte local_904 [10];
  undefined2 uStack_8fa;
  byte local_8f8 [10];
  undefined2 uStack_8ee;
  byte local_8ec;
  undefined7 local_8eb;
  undefined1 uStack_8e4;
  undefined2 uStack_8e3;
  undefined1 uStack_8e1;
  byte local_8e0;
  undefined7 local_8df;
  undefined1 uStack_8d8;
  undefined2 uStack_8d7;
  undefined1 uStack_8d5;
  byte local_8d4;
  undefined7 local_8d3;
  undefined1 uStack_8cc;
  undefined2 uStack_8cb;
  undefined1 uStack_8c9;
  byte local_8c8;
  undefined7 local_8c7;
  undefined1 uStack_8c0;
  undefined2 uStack_8bf;
  undefined1 uStack_8bd;
  byte local_8bc [8];
  undefined4 local_8b4;
  byte local_8b0 [8];
  undefined4 local_8a8;
  byte local_8a4 [8];
  uint local_89c;
  byte local_898 [8];
  undefined4 local_890;
  byte local_88c [8];
  undefined4 local_884;
  undefined4 local_880;
  undefined1 auStack_87c [36];
  undefined1 auStack_858 [36];
  undefined4 local_834;
  undefined4 uStack_830;
  undefined4 uStack_82c;
  undefined4 uStack_828;
  undefined1 auStack_824 [36];
  undefined1 auStack_800 [36];
  undefined8 local_7dc;
  undefined8 uStack_7d4;
  undefined1 auStack_7cc [36];
  undefined4 local_7a8;
  undefined4 uStack_7a4;
  undefined4 uStack_7a0;
  undefined4 uStack_79c;
  undefined4 local_798;
  undefined4 local_794;
  undefined4 local_790;
  undefined4 local_78c;
  undefined4 uStack_788;
  undefined2 local_784;
  undefined4 local_780;
  undefined4 local_77c;
  undefined4 uStack_778;
  undefined4 uStack_774;
  undefined4 uStack_770;
  undefined4 local_76c;
  undefined4 local_768;
  undefined4 local_764;
  undefined4 local_760;
  undefined4 uStack_75c;
  undefined4 local_758;
  undefined4 uStack_754;
  undefined1 auStack_750 [36];
  undefined1 auStack_72c [36];
  undefined4 local_708;
  undefined4 uStack_704;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  undefined4 local_6f8;
  undefined4 uStack_6f4;
  undefined4 local_6f0;
  undefined4 local_6ec;
  undefined4 local_6e8;
  undefined4 local_6e4;
  undefined4 local_6e0;
  undefined4 local_6dc;
  undefined4 local_6d8;
  undefined1 auStack_6d4 [36];
  undefined8 local_6b0;
  undefined8 uStack_6a8;
  undefined1 auStack_6a0 [36];
  undefined8 local_67c;
  undefined8 uStack_674;
  undefined4 local_66c;
  undefined4 local_668;
  undefined4 local_664;
  undefined4 local_660;
  undefined4 local_65c;
  undefined2 local_658;
  undefined4 local_654;
  undefined4 local_650;
  undefined4 uStack_64c;
  undefined4 uStack_648;
  undefined4 uStack_644;
  undefined4 local_640;
  undefined4 local_63c;
  undefined4 local_638;
  undefined4 local_634;
  undefined4 local_630;
  undefined4 local_62c;
  undefined4 local_628;
  undefined1 auStack_624 [36];
  undefined1 auStack_600 [36];
  undefined4 local_5dc;
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
  undefined1 auStack_5cc [36];
  undefined1 auStack_5a8 [36];
  undefined8 local_584;
  undefined8 uStack_57c;
  undefined1 auStack_574 [36];
  undefined4 local_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 local_540;
  undefined4 local_53c;
  undefined4 local_538;
  undefined4 local_534;
  undefined4 local_530;
  undefined2 local_52c;
  undefined4 local_528;
  undefined4 local_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 local_514;
  undefined4 local_510;
  undefined4 local_50c;
  undefined4 local_508;
  undefined4 local_504;
  undefined4 local_500;
  undefined4 local_4fc;
  undefined1 auStack_4f8 [36];
  undefined1 auStack_4d4 [36];
  undefined4 local_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined1 auStack_4a0 [36];
  undefined1 auStack_47c [36];
  undefined8 local_458;
  undefined8 uStack_450;
  undefined1 auStack_448 [36];
  undefined4 local_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 local_414;
  undefined4 local_410;
  undefined4 uStack_40c;
  undefined4 local_408;
  undefined4 uStack_404;
  undefined2 local_400;
  undefined4 local_3fc;
  undefined4 local_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 local_3e8;
  undefined4 local_3e4;
  undefined4 local_3e0;
  undefined4 local_3dc;
  undefined4 local_3d8;
  undefined4 local_3d4;
  undefined4 local_3d0;
  undefined1 auStack_3cc [36];
  undefined1 auStack_3a8 [36];
  undefined4 local_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 local_374;
  undefined4 uStack_370;
  undefined4 local_36c;
  undefined4 local_368;
  undefined4 local_364;
  undefined4 local_360;
  undefined4 local_35c;
  undefined4 local_358;
  undefined4 local_354;
  undefined1 auStack_350 [36];
  undefined8 local_32c;
  undefined8 uStack_324;
  undefined1 auStack_31c [36];
  undefined4 local_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 uStack_2e0;
  undefined4 local_2dc;
  undefined4 uStack_2d8;
  undefined2 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined1 auStack_2a0 [36];
  undefined1 auStack_27c [36];
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined1 auStack_224 [36];
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [36];
  undefined4 local_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined2 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined1 auStack_174 [36];
  undefined1 auStack_150 [36];
  undefined4 local_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 local_11c;
  undefined4 uStack_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined1 auStack_f8 [36];
  undefined8 local_d4;
  undefined8 uStack_cc;
  undefined1 auStack_c4 [36];
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined2 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_1 = 7;
  uVar5 = 0x7f7fffff;
  param_1[7] = 0;
  param_1[8] = uVar1;
  param_1[9] = uVar2;
  param_1[10] = uVar3;
  uVar6 = 0xff7fffff;
  param_2 = param_2 + 0x38;
  *(undefined8 *)(param_1 + 0x13) = 0x7fc000007fc00000;
  *(undefined8 *)(param_1 + 0x15) = 0x7fc000007fc00000;
  param_1[1] = 0;
  param_1[0x2d] = 0;
  param_1[0x17] = 0;
  param_1[2] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = uVar1;
  param_1[0x1f] = uVar2;
  param_1[0x20] = uVar3;
  *(undefined8 *)(param_1 + 0x29) = 0x7fc000007fc00000;
  *(undefined8 *)(param_1 + 0x2b) = 0x7fc000007fc00000;
  *(undefined8 *)(param_1 + 0x36) = 0x7fc000007fc00000;
  *(undefined8 *)(param_1 + 0x38) = 0x7fc000007fc00000;
  param_1[0x3a] = 0;
  param_1[0x3b] = uVar1;
  param_1[0x3c] = uVar2;
  param_1[0x3d] = uVar3;
  param_1[0x40] = 0;
  param_1[0x41] = uVar1;
  param_1[0x42] = uVar2;
  param_1[0x43] = uVar3;
  param_1[0x43] = 0;
  param_1[0x44] = uVar1;
  param_1[0x45] = uVar2;
  param_1[0x46] = uVar3;
  param_1[0x47] = 0x3e19999a;
  local_880 = 3;
  local_88c[5] = 0x67;
  local_88c[6] = 0x72;
  param_1[0x18] = 0;
  param_1[0xb] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[3] = 0x7f7fffff;
  param_1[4] = 0x7f7fffff;
  param_1[5] = 0xff7fffff;
  param_1[6] = 0xff7fffff;
  param_1[0xc] = 0x7f7fffff;
  param_1[0xd] = 0x7f7fffff;
  param_1[0xe] = 0xff7fffff;
  param_1[0xf] = 0xff7fffff;
  param_1[0x19] = 0x7f7fffff;
  param_1[0x1a] = 0x7f7fffff;
  param_1[0x1b] = 0xff7fffff;
  param_1[0x1c] = 0xff7fffff;
  param_1[0x21] = 0;
  param_1[0x22] = 0x7f7fffff;
  param_1[0x23] = 0x7f7fffff;
  param_1[0x24] = 0xff7fffff;
  param_1[0x25] = 0xff7fffff;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x2f] = 0x7f7fffff;
  param_1[0x30] = 0x7f7fffff;
  param_1[0x31] = 0xff7fffff;
  param_1[0x32] = 0xff7fffff;
  param_1[0x2e] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  *(undefined4 *)((int)param_1 + 0xfa) = 0;
  *(undefined4 *)((int)param_1 + 0xf6) = 0;
  local_88c[1] = 0x6d;
  local_88c[2] = 0x69;
  local_88c[3] = 99;
  local_88c[4] = 0x20;
  local_88c[0] = 0xc;
  local_88c[7] = 0;
  FUN_003728c2(auStack_87c,param_2,&DAT_006887b0,local_88c);
  local_898[5] = 0x62;
  local_898[6] = 0x67;
  local_898[7] = 0;
  local_898[1] = 0x6d;
  local_898[2] = 0x69;
  local_898[3] = 99;
  local_898[4] = 0x20;
  local_898[0] = 0xc;
  FUN_003728c2(auStack_858,param_2,&DAT_00688640,local_898);
  local_89c = local_89c & 0xffffff00;
  local_834 = (undefined4)DAT_006886c0;
  uStack_830 = DAT_006886c0._4_4_;
  uStack_82c = (undefined4)DAT_006886c8;
  uStack_828 = DAT_006886c8._4_4_;
  local_8a4[0] = 0xe;
  local_8a4[1] = 0x6d;
  local_8a4[2] = 0x69;
  local_8a4[3] = 99;
  local_8a4[4] = 0x20;
  local_8a4[5] = 0x61;
  local_8a4[6] = 0x6c;
  local_8a4[7] = 0x74;
  FUN_003728c2(auStack_824,param_2,&DAT_006887c0,local_8a4);
  local_8b0[5] = 0x66;
  local_8b0[6] = 0x67;
  local_8b0[1] = 0x6d;
  local_8b0[2] = 0x69;
  local_8b0[3] = 99;
  local_8b0[4] = 0x20;
  local_8b0[0] = 0xc;
  local_8b0[7] = 0;
  FUN_003728c2(auStack_800,param_2,&DAT_006887a0,local_8b0);
  local_7dc = 0x7fc000007fc00000;
  uStack_7d4 = 0x7fc000007fc00000;
  local_8bc[1] = 0x6d;
  local_8bc[2] = 0x69;
  local_8bc[3] = 99;
  local_8bc[4] = 0x20;
  local_8bc[0] = 0xc;
  local_8bc[5] = 0x76;
  local_8bc[6] = 0x6c;
  local_8bc[7] = 0;
  FUN_003728c2(auStack_7cc,param_2,&DAT_00688650,local_8bc);
  uStack_778 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_774 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_770 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_77c = 0;
  local_764 = 0x3e19999a;
  local_78c = DAT_00688620;
  uStack_788 = DAT_00688624;
  local_7a8 = (undefined4)DAT_006886d0;
  uStack_7a4 = DAT_006886d0._4_4_;
  uStack_7a0 = (undefined4)DAT_006886d8;
  uStack_79c = DAT_006886d8._4_4_;
  local_790 = 0x3cf5c28f;
  local_784 = 0;
  local_794 = 0xbcf5c28f;
  local_8c7 = 0x20746e6569726f;
  uStack_8c0 = 0x67;
  uStack_8bf = 0x72;
  local_780 = 0x3b83126f;
  local_798 = 1;
  local_76c = 0;
  local_758 = 0;
  uStack_754 = 2;
  local_760 = 0;
  uStack_75c = 0;
  local_768 = 1;
  local_8c8 = 0x12;
  FUN_003728c2(auStack_750,param_2,&DAT_00688750);
  local_8d4 = 0x12;
  uStack_8cb = 0x67;
  local_8d3 = 0x20746e6569726f;
  uStack_8cc = 0x62;
  FUN_003728c2(auStack_72c,param_2,&DAT_00688640);
  local_708 = (undefined4)DAT_006886c0;
  uStack_704 = DAT_006886c0._4_4_;
  uStack_700 = (undefined4)DAT_006886c8;
  uStack_6fc = DAT_006886c8._4_4_;
  local_6f8 = 0;
  uStack_6f4 = 0;
  local_6dc = 0;
  local_6d8 = 0;
  local_6e0 = 0;
  local_8df = 0x20746e6569726f;
  uStack_8d8 = 0x66;
  local_8e0 = 0x12;
  uStack_8d7 = 0x67;
  local_6f0 = uVar5;
  local_6ec = uVar5;
  local_6e8 = uVar6;
  local_6e4 = uVar6;
  FUN_003728c2(auStack_6d4,param_2,&DAT_00688740);
  local_8ec = 0x12;
  local_6b0 = 0x7fc000007fc00000;
  uStack_6a8 = 0x7fc000007fc00000;
  local_8eb = 0x20746e6569726f;
  uStack_8e4 = 0x76;
  uStack_8e3 = 0x6c;
  FUN_003728c2(auStack_6a0,param_2,&DAT_00688650);
  uStack_64c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_648 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_644 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_660 = DAT_00688620;
  local_65c = DAT_00688624;
  local_67c = CONCAT44(DAT_006886d0._4_4_,(undefined4)DAT_006886d0);
  uStack_674 = CONCAT44(DAT_006886d8._4_4_,(undefined4)DAT_006886d8);
  local_650 = 0;
  local_664 = 0x3cf5c28f;
  local_654 = 0x3b83126f;
  local_668 = 0;
  local_638 = 0x3e19999a;
  local_66c = 1;
  local_63c = 1;
  local_8f8[5] = 0x6f;
  local_8f8[6] = 0x20;
  local_8f8[7] = 0x67;
  local_8f8[8] = 0x72;
  local_658 = 0;
  local_640 = 0;
  local_628 = 4;
  local_62c = 0;
  local_630 = 0;
  local_634 = 0;
  local_8f8[1] = 0x76;
  local_8f8[2] = 0x69;
  local_8f8[3] = 100;
  local_8f8[4] = 0x65;
  local_8f8[9] = 0;
  local_8f8[0] = 0x10;
  FUN_003728c2(auStack_624,param_2,&DAT_006887e0,local_8f8);
  local_904[1] = 0x76;
  local_904[2] = 0x69;
  local_904[3] = 100;
  local_904[4] = 0x65;
  local_904[9] = 0;
  local_904[0] = 0x10;
  local_904[5] = 0x6f;
  local_904[6] = 0x20;
  local_904[7] = 0x62;
  local_904[8] = 0x67;
  FUN_003728c2(auStack_600,param_2,&DAT_00688640,local_904);
  local_5dc = (undefined4)DAT_006886c0;
  uStack_5d8 = DAT_006886c0._4_4_;
  uStack_5d4 = (undefined4)DAT_006886c8;
  uStack_5d0 = DAT_006886c8._4_4_;
  local_90f = 0x61206f65646976;
  uStack_908 = 0x6c;
  local_910 = 0x12;
  uStack_907 = 0x74;
  FUN_003728c2(auStack_5cc,param_2,&DAT_006887f0);
  local_91c[5] = 0x6f;
  local_91c[6] = 0x20;
  local_91c[7] = 0x66;
  local_91c[8] = 0x67;
  local_91c[1] = 0x76;
  local_91c[2] = 0x69;
  local_91c[3] = 100;
  local_91c[4] = 0x65;
  local_91c[9] = 0;
  local_91c[0] = 0x10;
  FUN_003728c2(auStack_5a8,param_2,&DAT_006887d0,local_91c);
  local_928[1] = 0x76;
  local_928[2] = 0x69;
  local_928[3] = 100;
  local_928[4] = 0x65;
  local_928[9] = 0;
  local_928[0] = 0x10;
  local_584 = 0x7fc000007fc00000;
  uStack_57c = 0x7fc000007fc00000;
  local_928[5] = 0x6f;
  local_928[6] = 0x20;
  local_928[7] = 0x76;
  local_928[8] = 0x6c;
  FUN_003728c2(auStack_574,param_2,&DAT_00688650,local_928);
  uStack_520 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_51c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_518 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_524 = 0;
  local_50c = 0x3e19999a;
  local_550 = (undefined4)DAT_006886d0;
  uStack_54c = DAT_006886d0._4_4_;
  uStack_548 = (undefined4)DAT_006886d8;
  uStack_544 = DAT_006886d8._4_4_;
  local_534 = DAT_00688620;
  local_530 = DAT_00688624;
  local_538 = 0x3cf5c28f;
  local_53c = 0x3cf5c28f;
  local_934[1] = 0x70;
  local_934[2] = 0x61;
  local_934[3] = 0x73;
  local_934[4] = 0x73;
  local_934[5] = 0x20;
  local_934[6] = 0x67;
  local_934[7] = 0x72;
  local_528 = 0x3b83126f;
  local_540 = 1;
  local_52c = 0;
  local_514 = 0;
  local_4fc = 5;
  local_500 = 0;
  local_504 = 0;
  local_508 = 0;
  local_510 = 1;
  local_934[0] = 0xe;
  local_92c = local_92c & 0xffffff00;
  FUN_003728c2(auStack_4f8,param_2,&DAT_00688810,local_934);
  local_940[0] = 0xe;
  local_940[1] = 0x70;
  local_940[2] = 0x61;
  local_940[3] = 0x73;
  local_940[4] = 0x73;
  local_940[5] = 0x20;
  local_940[6] = 0x62;
  local_940[7] = 0x67;
  local_938 = local_938 & 0xffffff00;
  FUN_003728c2(auStack_4d4,param_2,&DAT_00688640,local_940);
  local_94c[1] = 0x70;
  local_94c[2] = 0x61;
  local_94c[3] = 0x73;
  local_94c[4] = 0x73;
  local_4b0 = (undefined4)DAT_006886c0;
  uStack_4ac = DAT_006886c0._4_4_;
  uStack_4a8 = (undefined4)DAT_006886c8;
  uStack_4a4 = DAT_006886c8._4_4_;
  local_94c[5] = 0x20;
  local_94c[6] = 0x61;
  local_94c[7] = 0x6c;
  local_94c[8] = 0x74;
  local_94c[0] = 0x10;
  local_94c[9] = 0;
  FUN_003728c2(auStack_4a0,param_2,&DAT_00688820,local_94c);
  local_958[1] = 0x70;
  local_958[2] = 0x61;
  local_958[3] = 0x73;
  local_958[4] = 0x73;
  local_958[5] = 0x20;
  local_958[6] = 0x66;
  local_958[7] = 0x67;
  local_958[0] = 0xe;
  local_950 = local_950 & 0xffffff00;
  FUN_003728c2(auStack_47c,param_2,&DAT_00688800,local_958);
  local_964[0] = 0xe;
  local_95c = local_95c & 0xffffff00;
  local_458 = 0x7fc000007fc00000;
  uStack_450 = 0x7fc000007fc00000;
  local_964[1] = 0x70;
  local_964[2] = 0x61;
  local_964[3] = 0x73;
  local_964[4] = 0x73;
  local_964[5] = 0x20;
  local_964[6] = 0x76;
  local_964[7] = 0x6c;
  FUN_003728c2(auStack_448,param_2,&DAT_00688650,local_964);
  local_410 = 0xbcf5c28f;
  uStack_40c = 0;
  uStack_3f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3fc = 0x3b83126f;
  local_3e0 = 0x3e19999a;
  local_400 = 0;
  local_3f8 = 0;
  local_424 = (undefined4)DAT_006886d0;
  uStack_420 = DAT_006886d0._4_4_;
  uStack_41c = (undefined4)DAT_006886d8;
  uStack_418 = DAT_006886d8._4_4_;
  local_408 = DAT_00688620;
  uStack_404 = DAT_00688624;
  local_3e8 = 0;
  local_96f = 0x2073756c75636f;
  uStack_968 = 0x67;
  uStack_967 = 0x72;
  local_3d4 = 0;
  local_3d8 = 0;
  local_3dc = 0;
  local_414 = 1;
  local_3e4 = 1;
  local_3d0 = 1;
  local_970 = 0x12;
  FUN_003728c2(auStack_3cc,param_2,&DAT_00688730);
  local_97c = 0x12;
  uStack_973 = 0x67;
  local_97b = 0x2073756c75636f;
  uStack_974 = 0x62;
  FUN_003728c2(auStack_3a8,param_2,&DAT_00688640);
  local_384 = (undefined4)DAT_006886c0;
  uStack_380 = DAT_006886c0._4_4_;
  uStack_37c = (undefined4)DAT_006886c8;
  uStack_378 = DAT_006886c8._4_4_;
  local_374 = 0;
  uStack_370 = 0;
  local_987 = 0x2073756c75636f;
  uStack_980 = 0x66;
  local_358 = 0;
  local_35c = 0;
  local_354 = 0;
  local_988 = 0x12;
  uStack_97f = 0x67;
  local_36c = uVar5;
  local_368 = uVar5;
  local_364 = uVar6;
  local_360 = uVar6;
  FUN_003728c2(auStack_350,param_2,&DAT_00688720);
  local_994 = 0x12;
  local_32c = 0x7fc000007fc00000;
  uStack_324 = 0x7fc000007fc00000;
  local_993 = 0x2073756c75636f;
  uStack_98c = 0x76;
  uStack_98b = 0x6c;
  FUN_003728c2(auStack_31c,param_2,&DAT_00688650);
  uStack_2c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_2cc = 0;
  local_2d0 = 0x3b83126f;
  local_2f8 = (undefined4)DAT_006886d0;
  uStack_2f4 = DAT_006886d0._4_4_;
  uStack_2f0 = (undefined4)DAT_006886d8;
  uStack_2ec = DAT_006886d8._4_4_;
  local_2b4 = 0x3e19999a;
  local_2dc = DAT_00688620;
  uStack_2d8 = DAT_00688624;
  local_2e8 = 1;
  local_2b8 = 1;
  local_2e4 = 0;
  uStack_2e0 = 0;
  local_2d4 = 0;
  local_2bc = 0;
  local_2a4 = 6;
  local_2a8 = 0;
  local_2ac = 0;
  local_2b0 = 0;
  local_998 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_998,"assistant gr",0xd);
  local_9a0[1] = 0xc;
  local_9a0[0] = 0x11;
  FUN_003728c2(auStack_2a0,param_2,&DAT_00688770,local_9a0);
  local_9a4 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_9a4,"assistant bg",0xd);
  local_9ac[1] = 0xc;
  local_9ac[0] = 0x11;
  FUN_003728c2(auStack_27c,param_2,&DAT_00688640,local_9ac);
  local_22c = 0;
  local_248 = 0;
  uStack_244 = 0;
  local_230 = 0;
  local_258 = (undefined4)DAT_006886c0;
  uStack_254 = DAT_006886c0._4_4_;
  uStack_250 = (undefined4)DAT_006886c8;
  uStack_24c = DAT_006886c8._4_4_;
  local_228 = 0;
  local_240 = uVar5;
  local_23c = uVar5;
  local_238 = uVar6;
  local_234 = uVar6;
  local_9b0 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_9b0,"assistant fg",0xd);
  local_9b8[1] = 0xc;
  local_9b8[0] = 0x11;
  FUN_003728c2(auStack_224,param_2,&DAT_00688760,local_9b8);
  local_200 = 0x7fc000007fc00000;
  uStack_1f8 = 0x7fc000007fc00000;
  local_9bc = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_9bc,"assistant vl",0xd);
  local_9c4[1] = 0xc;
  local_9c4[0] = 0x11;
  FUN_003728c2(auStack_1f0,param_2,&DAT_00688650,local_9c4);
  uStack_19c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_198 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_194 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_1b8 = 0x3cf5c28f;
  uStack_1b4 = 0;
  local_1a8 = 0;
  local_1a0 = 0;
  local_1a4 = 0x3b83126f;
  local_1cc = (undefined4)DAT_006886d0;
  uStack_1c8 = DAT_006886d0._4_4_;
  uStack_1c4 = (undefined4)DAT_006886d8;
  uStack_1c0 = DAT_006886d8._4_4_;
  local_188 = 0x3e19999a;
  local_1b0 = DAT_00688620;
  uStack_1ac = DAT_00688624;
  local_1bc = 1;
  local_18c = 1;
  local_190 = 0;
  local_178 = 9;
  local_17c = 0;
  local_180 = 0;
  local_184 = 0;
  local_9c8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_9c8,"bugreport gr",0xd);
  local_9d0[1] = 0xc;
  local_9d0[0] = 0x11;
  FUN_003728c2(auStack_174,param_2,&DAT_00688790,local_9d0);
  local_9d4 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_9d4,"bugreport bg",0xd);
  local_9dc[1] = 0xc;
  local_9dc[0] = 0x11;
  FUN_003728c2(auStack_150,param_2,&DAT_00688640,local_9dc);
  local_100 = 0;
  local_12c = (undefined4)DAT_006886c0;
  uStack_128 = DAT_006886c0._4_4_;
  uStack_124 = (undefined4)DAT_006886c8;
  uStack_120 = DAT_006886c8._4_4_;
  local_11c = 0;
  uStack_118 = 0;
  local_104 = 0;
  local_fc = 0;
  local_114 = uVar5;
  local_110 = uVar5;
  local_10c = uVar6;
  local_108 = uVar6;
  local_9e0 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_9e0,"bugreport fg",0xd);
  local_9e8[1] = 0xc;
  local_9e8[0] = 0x11;
  FUN_003728c2(auStack_f8,param_2,&DAT_00688780,local_9e8);
  local_d4 = 0x7fc000007fc00000;
  uStack_cc = 0x7fc000007fc00000;
  local_9ec = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_9ec,"bugreport vl",0xd);
  local_9f4[1] = 0xc;
  local_9f4[0] = 0x11;
  FUN_003728c2(auStack_c4,param_2,&DAT_00688650,local_9f4);
  uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_8c = 0;
  uStack_88 = 0x3d75c28f;
  local_78 = 0x3b83126f;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  local_5c = 0x3e19999a;
  param_1[0x4a] = 0;
  local_74 = 0;
  local_a0 = (undefined4)DAT_006886d0;
  uStack_9c = DAT_006886d0._4_4_;
  uStack_98 = (undefined4)DAT_006886d8;
  uStack_94 = DAT_006886d8._4_4_;
  local_84 = DAT_00688620;
  uStack_80 = DAT_00688624;
  local_90 = 1;
  local_7c = 0;
  local_64 = 0;
  local_60 = 1;
  local_50 = 0;
  local_54 = 0;
  local_58 = 0;
  iVar4 = __wrap__Znwj(0x834);
  param_1[0x48] = iVar4;
  param_1[0x49] = iVar4;
  param_1[0x4a] = iVar4 + 0x834;
  FUN_001f197c(iVar4,&local_880);
  FUN_001f197c(iVar4 + 300,&uStack_754);
  FUN_001f197c(iVar4 + 600,&local_628);
  FUN_001f197c(iVar4 + 900,&local_4fc);
  FUN_001f197c(iVar4 + 0x4b0,&local_3d0);
  FUN_001f197c(iVar4 + 0x5dc,&local_2a4);
  FUN_001f197c(iVar4 + 0x708,&local_178);
  param_1[0x49] = iVar4 + 0x834;
  FUN_001f18be(&local_58);
  FUN_00372980(auStack_c4);
  FUN_00372980(auStack_f8);
  FUN_00372980(&local_11c);
  FUN_00372980(auStack_150);
  FUN_00372980(auStack_174);
  FUN_001f18be(&local_184);
  FUN_00372980(auStack_1f0);
  FUN_00372980(auStack_224);
  FUN_00372980(&local_248);
  FUN_00372980(auStack_27c);
  FUN_00372980(auStack_2a0);
  FUN_001f18be(&local_2b0);
  FUN_00372980(auStack_31c);
  FUN_00372980(auStack_350);
  FUN_00372980(&local_374);
  FUN_00372980(auStack_3a8);
  FUN_00372980(auStack_3cc);
  FUN_001f18be(&local_3dc);
  FUN_00372980(auStack_448);
  FUN_00372980(auStack_47c);
  FUN_00372980(auStack_4a0);
  FUN_00372980(auStack_4d4);
  FUN_00372980(auStack_4f8);
  FUN_001f18be(&local_508);
  FUN_00372980(auStack_574);
  FUN_00372980(auStack_5a8);
  FUN_00372980(auStack_5cc);
  FUN_00372980(auStack_600);
  FUN_00372980(auStack_624);
  FUN_001f18be(&local_634);
  FUN_00372980(auStack_6a0);
  FUN_00372980(auStack_6d4);
  FUN_00372980(&local_6f8);
  FUN_00372980(auStack_72c);
  FUN_00372980(auStack_750);
  FUN_001f18be(&local_760);
  FUN_00372980(auStack_7cc);
  FUN_00372980(auStack_800);
  FUN_00372980(auStack_824);
  FUN_00372980(auStack_858);
  FUN_00372980(auStack_87c);
  if ((local_9f4[0] & 1) != 0) {
    __wrap__ZdlPv(local_9ec);
  }
  if ((local_9e8[0] & 1) != 0) {
    __wrap__ZdlPv(local_9e0);
  }
  if ((local_9dc[0] & 1) != 0) {
    __wrap__ZdlPv(local_9d4);
  }
  if ((local_9d0[0] & 1) != 0) {
    __wrap__ZdlPv(local_9c8);
  }
  if ((local_9c4[0] & 1) != 0) {
    __wrap__ZdlPv(local_9bc);
  }
  if ((local_9b8[0] & 1) != 0) {
    __wrap__ZdlPv(local_9b0);
  }
  if ((local_9ac[0] & 1) != 0) {
    __wrap__ZdlPv(local_9a4);
  }
  if ((local_9a0[0] & 1) != 0) {
    __wrap__ZdlPv(local_998);
  }
  if ((local_994 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_989,CONCAT21(uStack_98b,uStack_98c)));
  }
  if ((local_988 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_97d,CONCAT21(uStack_97f,uStack_980)));
  }
  if ((local_97c & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_971,CONCAT21(uStack_973,uStack_974)));
  }
  if ((local_970 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_965,CONCAT21(uStack_967,uStack_968)));
  }
  if ((local_964[0] & 1) != 0) {
    __wrap__ZdlPv(local_95c);
  }
  if ((local_958[0] & 1) != 0) {
    __wrap__ZdlPv(local_950);
  }
  if ((local_94c[0] & 1) != 0) {
    __wrap__ZdlPv(CONCAT22(uStack_942,CONCAT11(local_94c[9],local_94c[8])));
  }
  if ((local_940[0] & 1) != 0) {
    __wrap__ZdlPv(local_938);
  }
  if ((local_934[0] & 1) != 0) {
    __wrap__ZdlPv(local_92c);
  }
  if ((local_928[0] & 1) != 0) {
    __wrap__ZdlPv(CONCAT22(uStack_91e,CONCAT11(local_928[9],local_928[8])));
  }
  if ((local_91c[0] & 1) != 0) {
    __wrap__ZdlPv(CONCAT22(uStack_912,CONCAT11(local_91c[9],local_91c[8])));
  }
  if ((local_910 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_905,CONCAT21(uStack_907,uStack_908)));
  }
  if ((local_904[0] & 1) != 0) {
    __wrap__ZdlPv(CONCAT22(uStack_8fa,CONCAT11(local_904[9],local_904[8])));
  }
  if ((local_8f8[0] & 1) != 0) {
    __wrap__ZdlPv(CONCAT22(uStack_8ee,CONCAT11(local_8f8[9],local_8f8[8])));
  }
  if ((local_8ec & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_8e1,CONCAT21(uStack_8e3,uStack_8e4)));
  }
  if ((local_8e0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_8d5,CONCAT21(uStack_8d7,uStack_8d8)));
  }
  if ((local_8d4 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_8c9,CONCAT21(uStack_8cb,uStack_8cc)));
  }
  if ((local_8c8 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_8bd,CONCAT21(uStack_8bf,uStack_8c0)));
  }
  if ((local_8bc[0] & 1) != 0) {
    __wrap__ZdlPv(local_8b4);
  }
  if ((local_8b0[0] & 1) != 0) {
    __wrap__ZdlPv(local_8a8);
  }
  if ((local_8a4[0] & 1) != 0) {
    __wrap__ZdlPv(local_89c);
  }
  if ((local_898[0] & 1) != 0) {
    __wrap__ZdlPv(local_890);
  }
  if ((local_88c[0] & 1) != 0) {
    __wrap__ZdlPv(local_884);
  }
  return;
}


// ==== 001f05c0  FUN_001f05c0  size=406

void FUN_001f05c0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint local_50 [2];
  char *local_48;
  uint local_44 [2];
  char *local_3c;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *param_1 = 0xffffffff;
  param_1[3] = 0x7f7fffff;
  param_1[4] = 0x7f7fffff;
  param_1[5] = 0xff7fffff;
  param_1[6] = 0xff7fffff;
  local_3c = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_3c,"awaiting bg",0xc);
  local_44[1] = 0xb;
  local_44[0] = 0x11;
  FUN_003728c2(param_1 + 10,param_2 + 0x38,&DAT_00688660,local_44);
  param_1[0x17] = 0;
  uVar4 = DAT_00688688;
  uVar3 = DAT_00688680;
  param_1[0x18] = 0;
  param_1[0x19] = 0x7f7fffff;
  param_1[0x1a] = 0x7f7fffff;
  param_1[0x1b] = 0xff7fffff;
  param_1[0x1c] = 0xff7fffff;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *(undefined8 *)(param_1 + 0x13) = uVar3;
  *(undefined8 *)(param_1 + 0x15) = uVar4;
  local_48 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_48,"awaiting fg",0xc);
  local_50[1] = 0xb;
  local_50[0] = 0x11;
  FUN_003728c2(param_1 + 0x20,param_2 + 0x38,&DAT_00688720,local_50);
  param_1[0x3a] = 1;
  param_1[0x3b] = 0;
  param_1[0x40] = 0x3b83126f;
  uVar2 = DAT_0068862c;
  uVar1 = DAT_00688628;
  param_1[0x3c] = 0;
  param_1[0x3d] = uVar1;
  param_1[0x3e] = uVar2;
  uVar3 = DAT_00688688;
  *(undefined8 *)(param_1 + 0x29) = DAT_00688680;
  *(undefined8 *)(param_1 + 0x2b) = uVar3;
  param_1[0x41] = 0;
  param_1[0x42] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x43] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x44] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  *(undefined2 *)(param_1 + 0x3f) = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0x3e19999a;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x2f] = 0x7f7fffff;
  param_1[0x30] = 0x7f7fffff;
  param_1[0x31] = 0xff7fffff;
  param_1[0x32] = 0xff7fffff;
  *(undefined8 *)(param_1 + 0x36) = 0x7fc000007fc00000;
  *(undefined8 *)(param_1 + 0x38) = 0x7fc000007fc00000;
  if ((local_50[0] & 1) != 0) {
    __wrap__ZdlPv(local_48);
  }
  if ((local_44[0] & 1) != 0) {
    __wrap__ZdlPv(local_3c);
  }
  return;
}


// ==== 001f07d0  FUN_001f07d0  size=406

void FUN_001f07d0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint local_48 [2];
  char *local_40;
  uint local_3c [2];
  char *local_34;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *param_1 = 8;
  param_1[3] = 0x7f7fffff;
  param_1[4] = 0x7f7fffff;
  param_1[5] = 0xff7fffff;
  param_1[6] = 0xff7fffff;
  local_34 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_34,"triggering bg",0xe);
  local_3c[1] = 0xd;
  local_3c[0] = 0x11;
  FUN_003728c2(param_1 + 10,param_2 + 0x38,&DAT_00688630,local_3c);
  param_1[0x17] = 0;
  uVar4 = DAT_006886b8;
  uVar3 = DAT_006886b0;
  param_1[0x18] = 0;
  param_1[0x19] = 0x7f7fffff;
  param_1[0x1a] = 0x7f7fffff;
  param_1[0x1b] = 0xff7fffff;
  param_1[0x1c] = 0xff7fffff;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *(undefined8 *)(param_1 + 0x13) = uVar3;
  *(undefined8 *)(param_1 + 0x15) = uVar4;
  local_40 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_40,"triggering fg",0xe);
  local_48[1] = 0xd;
  local_48[0] = 0x11;
  FUN_003728c2(param_1 + 0x20,param_2 + 0x38,&DAT_00688720,local_48);
  uVar4 = DAT_00688678;
  uVar3 = DAT_00688670;
  param_1[0x3a] = 1;
  param_1[0x3b] = 0;
  param_1[0x40] = 0x3b83126f;
  uVar2 = DAT_00688624;
  uVar1 = DAT_00688620;
  param_1[0x3c] = 0;
  param_1[0x3d] = uVar1;
  param_1[0x3e] = uVar2;
  *(undefined8 *)(param_1 + 0x29) = uVar3;
  *(undefined8 *)(param_1 + 0x2b) = uVar4;
  param_1[0x41] = 0;
  param_1[0x42] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x43] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x44] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  *(undefined2 *)(param_1 + 0x3f) = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0x3e19999a;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x2f] = 0x7f7fffff;
  param_1[0x30] = 0x7f7fffff;
  param_1[0x31] = 0xff7fffff;
  param_1[0x32] = 0xff7fffff;
  *(undefined8 *)(param_1 + 0x36) = 0x7fc000007fc00000;
  *(undefined8 *)(param_1 + 0x38) = 0x7fc000007fc00000;
  if ((local_48[0] & 1) != 0) {
    __wrap__ZdlPv(local_40);
  }
  if ((local_3c[0] & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  return;
}


// ==== 001f09d8  FUN_001f09d8  size=210

bool FUN_001f09d8(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar5;
  uint uVar6;
  
  uVar1 = FUN_001a832c(param_2);
  iVar2 = FUN_001ede42(*param_1);
  if (iVar2 == 0) {
    return false;
  }
  uVar5 = param_1[0x20];
  if (uVar5 != 0) {
    uVar3 = uVar5 - (uVar5 >> 1 & 0x55555555);
    uVar3 = (uVar3 & 0x33333333) + (uVar3 >> 2 & 0x33333333);
    uVar3 = (uVar3 + (uVar3 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar3 < 2) {
      uVar6 = uVar5 - 1 & uVar1;
    }
    else {
      uVar6 = uVar1;
      if (uVar5 <= uVar1) {
        FUN_0057a3fc(uVar1,uVar5);
        uVar6 = extraout_r1;
      }
    }
    piVar4 = *(int **)(param_1[0x1f] + uVar6 * 4);
    if (piVar4 != (int *)0x0) {
      param_1 = (undefined4 *)*piVar4;
    }
    if (piVar4 != (int *)0x0 && param_1 != (undefined4 *)0x0) {
      if (uVar3 < 2) {
        do {
          if (uVar1 == param_1[1]) {
            if (param_1[2] == uVar1) goto LAB_001f0a56;
          }
          else if ((param_1[1] & uVar5 - 1) != uVar6) break;
          param_1 = (undefined4 *)*param_1;
        } while (param_1 != (undefined4 *)0x0);
      }
      else {
        do {
          uVar3 = param_1[1];
          if (uVar1 == uVar3) {
            if (param_1[2] == uVar1) goto LAB_001f0a56;
          }
          else {
            if (uVar5 <= uVar3) {
              FUN_0057a3fc(uVar3,uVar5);
              uVar3 = extraout_r1_00;
            }
            if (uVar3 != uVar6) break;
          }
          param_1 = (undefined4 *)*param_1;
        } while (param_1 != (undefined4 *)0x0);
      }
    }
  }
  param_1 = (undefined4 *)0x0;
LAB_001f0a56:
  return param_1 != (undefined4 *)0x0;
}


// ==== 001f0aaa  FUN_001f0aaa  size=392

bool FUN_001f0aaa(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar5;
  uint uVar6;
  
  uVar1 = FUN_001a832c(param_2);
  iVar2 = (**(code **)(*(int *)param_1[1] + 0x28))();
  if (iVar2 == 2) {
    uVar5 = param_1[0x16];
    if (uVar5 != 0) {
      uVar3 = uVar5 - (uVar5 >> 1 & 0x55555555);
      uVar3 = (uVar3 & 0x33333333) + (uVar3 >> 2 & 0x33333333);
      uVar3 = (uVar3 + (uVar3 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar3 < 2) {
        uVar6 = uVar5 - 1 & uVar1;
      }
      else {
        uVar6 = uVar1;
        if (uVar5 <= uVar1) {
          FUN_0057a3fc(uVar1,uVar5);
          uVar6 = extraout_r1;
        }
      }
      piVar4 = *(int **)(param_1[0x15] + uVar6 * 4);
      if (piVar4 != (int *)0x0) {
        param_1 = (int *)*piVar4;
      }
      if (piVar4 != (int *)0x0 && param_1 != (int *)0x0) {
        if (uVar3 < 2) {
          do {
            if (uVar1 == param_1[1]) {
              if (param_1[2] == uVar1) goto LAB_001f0bde;
            }
            else if ((param_1[1] & uVar5 - 1) != uVar6) break;
            param_1 = (int *)*param_1;
          } while (param_1 != (int *)0x0);
        }
        else {
          do {
            uVar3 = param_1[1];
            if (uVar1 == uVar3) {
              if (param_1[2] == uVar1) goto LAB_001f0bde;
            }
            else {
              if (uVar5 <= uVar3) {
                FUN_0057a3fc(uVar3,uVar5);
                uVar3 = extraout_r1_00;
              }
              if (uVar3 != uVar6) break;
            }
            param_1 = (int *)*param_1;
          } while (param_1 != (int *)0x0);
        }
      }
    }
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1[1] + 0x2c))();
    if (iVar2 != 2) {
      return false;
    }
    uVar5 = param_1[0x1b];
    if (uVar5 != 0) {
      uVar3 = uVar5 - (uVar5 >> 1 & 0x55555555);
      uVar3 = (uVar3 & 0x33333333) + (uVar3 >> 2 & 0x33333333);
      uVar3 = (uVar3 + (uVar3 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar3 < 2) {
        uVar6 = uVar5 - 1 & uVar1;
      }
      else {
        uVar6 = uVar1;
        if (uVar5 <= uVar1) {
          FUN_0057a3fc(uVar1,uVar5);
          uVar6 = extraout_r1_01;
        }
      }
      piVar4 = *(int **)(param_1[0x1a] + uVar6 * 4);
      if (piVar4 != (int *)0x0) {
        param_1 = (int *)*piVar4;
      }
      if (piVar4 != (int *)0x0 && param_1 != (int *)0x0) {
        if (uVar3 < 2) {
          do {
            if (uVar1 == param_1[1]) {
              if (param_1[2] == uVar1) goto LAB_001f0bde;
            }
            else if ((param_1[1] & uVar5 - 1) != uVar6) break;
            param_1 = (int *)*param_1;
          } while (param_1 != (int *)0x0);
        }
        else {
          do {
            uVar3 = param_1[1];
            if (uVar1 == uVar3) {
              if (param_1[2] == uVar1) goto LAB_001f0bde;
            }
            else {
              if (uVar5 <= uVar3) {
                FUN_0057a3fc(uVar3,uVar5);
                uVar3 = extraout_r1_02;
              }
              if (uVar3 != uVar6) break;
            }
            param_1 = (int *)*param_1;
          } while (param_1 != (int *)0x0);
        }
      }
    }
  }
  param_1 = (int *)0x0;
LAB_001f0bde:
  return param_1 != (int *)0x0;
}


// ==== 001f0c34  FUN_001f0c34  size=504

void FUN_001f0c34(int param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  float fVar7;
  uint local_38;
  int iStack_34;
  undefined4 local_30;
  int *local_2c;
  undefined4 local_28;
  int *local_24;
  
  if ((int)(param_3 << 0x1e) < 0) {
    FUN_0036f94c(param_2,&DAT_00688690);
    FUN_0036f984(param_2);
    FUN_0036fa50(param_2);
  }
  else {
    iVar3 = FUN_001f09d8(param_1,param_2);
    if ((iVar3 != 0) || (iVar3 = FUN_001f0aaa(param_1,param_2), iVar3 != 0)) {
      FUN_0036f94c(param_2,&DAT_006886a0);
      FUN_0036f9c8(param_2);
      FUN_0036fa0c(param_2);
      FUN_0036f968(param_2,&DAT_006886e0);
      if ((param_3 & 1) != 0) goto LAB_001f0d0c;
      iVar3 = *(int *)(param_1 + 0xe4);
      goto joined_r0x001f0cda;
    }
    FUN_0036f94c(param_2,&DAT_00688690);
    FUN_0036f9c8(param_2);
    FUN_0036fa0c(param_2);
  }
  if ((param_3 & 1) != 0) {
    FUN_0036f968(param_2,&DAT_006886d0);
LAB_001f0d0c:
    if (*(int *)(param_1 + 0xe4) != 0) {
      FUN_001f3908();
      iVar3 = *(int *)(param_1 + 0xe4);
      *(undefined4 *)(param_1 + 0xe4) = 0;
      if (iVar3 != 0) {
        FUN_001f378c();
        __wrap__ZdlPv();
      }
    }
    FUN_0036f64a(&local_28,param_2);
    iVar3 = FUN_00283960(local_28);
    fVar7 = *(float *)(iVar3 + 0x1c);
    uVar4 = __wrap__Znwj(0x20);
    local_30 = local_28;
    local_2c = local_24;
    if (local_24 != (int *)0x0) {
      piVar5 = local_24 + 1;
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
    }
    fVar2 = DAT_00688624;
    uVar6 = FUN_001f0eb4(param_1,param_2);
    FUN_001f3474(uVar4,&local_30,fVar2 + 0.008,fVar7 == 0.0,uVar6);
    iVar3 = *(int *)(param_1 + 0xe4);
    *(undefined4 *)(param_1 + 0xe4) = uVar4;
    if (iVar3 != 0) {
      FUN_001f378c();
      __wrap__ZdlPv();
    }
    if (local_2c != (int *)0x0) {
      piVar5 = local_2c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*local_2c + 8))(local_2c);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    std::__ndk1::chrono::steady_clock::now();
    *(uint *)(param_1 + 0xe8) = local_38 + 500000000;
    *(uint *)(param_1 + 0xec) = iStack_34 + (uint)(0xe2329aff < local_38);
    if (local_24 == (int *)0x0) {
      return;
    }
    piVar5 = local_24 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 != 0) {
      return;
    }
    (**(code **)(*local_24 + 8))(local_24);
    std::__ndk1::__shared_weak_count::__release_weak();
    return;
  }
  FUN_0036f968(param_2,&DAT_006886e0);
  iVar3 = *(int *)(param_1 + 0xe4);
joined_r0x001f0cda:
  if (iVar3 != 0) {
    FUN_001f3908();
    iVar3 = *(int *)(param_1 + 0xe4);
    *(undefined4 *)(param_1 + 0xe4) = 0;
    if (iVar3 != 0) {
      FUN_001f378c();
      __wrap__ZdlPv();
      return;
    }
  }
  return;
}


// ==== 001f0eb4  FUN_001f0eb4  size=200

int FUN_001f0eb4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 == 0) goto switchD_001f0f10_caseD_7;
  iVar1 = FUN_001f09d8(param_1);
  if ((iVar1 != 0) || (iVar1 = FUN_001f0aaa(param_1,param_2), iVar1 != 0)) {
    iVar1 = FUN_001a832c(param_2);
    if (iVar1 == 5) {
      iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x28))();
      if (iVar1 == 2) goto LAB_001f0f04;
      iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x2c))();
    }
    else {
      if (iVar1 != 4) goto LAB_001f0f2a;
      iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x24))();
    }
    if (iVar1 != 2) {
LAB_001f0f2a:
      iVar3 = FUN_001f0aaa(param_1,param_2);
      iVar1 = 0x15c;
      if (iVar3 != 0) {
        iVar1 = 0x150;
      }
      return param_1 + iVar1;
    }
  }
LAB_001f0f04:
  uVar2 = FUN_001a832c(param_2);
  switch(uVar2) {
  case 1:
    return param_1 + 0x138;
  case 2:
    return param_1 + 0x108;
  case 3:
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x20))();
    if (iVar1 == 1) {
      param_1 = param_1 + 0xf0;
    }
    else {
      param_1 = param_1 + 0xfc;
    }
    return param_1;
  case 4:
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x24))();
    if (iVar1 == 2) {
      param_1 = param_1 + 0x114;
    }
    else {
      param_1 = param_1 + 0x120;
    }
    return param_1;
  case 5:
    return param_1 + 300;
  case 6:
    return param_1 + 0x144;
  case 9:
    return param_1 + 0x168;
  }
switchD_001f0f10_caseD_7:
  return param_1 + 0x174;
}


// ==== 001f30c0  FUN_001f30c0  size=34

int FUN_001f30c0(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "ZN24QuickActionsMenuLayoutV216SetEventHandlersEvE4$_16") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),
                     "ZN24QuickActionsMenuLayoutV216SetEventHandlersEvE4$_16"), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 001f313c  FUN_001f313c  size=32

int FUN_001f313c(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "NSt6__ndk16__bindIM24QuickActionsMenuLayoutV2FvdEJPS1_RKNS_12placeholders4__phILi1EEEEEE")
     && (iVar1 = strcmp(*(char **)(param_2 + 4),
                        "NSt6__ndk16__bindIM24QuickActionsMenuLayoutV2FvdEJPS1_RKNS_12placeholders4__phILi1EEEEEE"
                       ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 002afa04  FUN_002afa04  size=14

int FUN_002afa04(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0xf4);
  if (iVar1 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/AppModel/PanelAppHost.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/AppModel/PanelAppHost.cpp",0x9fb);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return iVar1;
}


// ==== 002afa12  FUN_002afa12  size=98

bool FUN_002afa12(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  byte local_14 [8];
  undefined4 local_c;
  
  local_14[1] = 0x23;
  local_14[2] = 0x6d;
  local_14[3] = 0x61;
  local_14[4] = 0x69;
  local_14[0] = 10;
  local_14[5] = 0x6e;
  local_14[6] = 0;
  if ((((*(int *)(param_1 + 0xc) == 0) ||
       (iVar1 = FUN_0032b2a0(*(int *)(param_1 + 0xc),local_14), iVar1 == 0)) ||
      (iVar2 = FUN_00336248(iVar1), iVar2 != 0)) || (uVar3 = FUN_00335cc8(iVar1), uVar3 < 2)) {
    bVar4 = false;
  }
  else {
    uVar3 = FUN_00335cce(iVar1);
    bVar4 = 1 < uVar3;
  }
  if ((local_14[0] & 1) != 0) {
    __wrap__ZdlPv(local_c);
  }
  return bVar4;
}


// ==== 002afa8c  FUN_002afa8c  size=280

bool FUN_002afa8c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  byte local_34 [8];
  uint local_2c;
  byte local_28 [9];
  undefined2 uStack_1f;
  undefined1 uStack_1d;
  byte local_1c [8];
  undefined4 local_14;
  
  local_1c[1] = 0x23;
  local_1c[2] = 0x6d;
  local_1c[3] = 0x61;
  local_1c[4] = 0x69;
  local_1c[0] = 10;
  local_1c[5] = 0x6e;
  local_1c[6] = 0;
  if ((((*(int *)(param_1 + 0xc) == 0) ||
       (iVar1 = FUN_0032b2a0(*(int *)(param_1 + 0xc),local_1c), iVar1 == 0)) ||
      (iVar2 = FUN_00336248(iVar1), iVar2 != 0)) ||
     ((uVar3 = FUN_00335cc8(iVar1), uVar3 < 2 || (uVar3 = FUN_00335cce(iVar1), uVar3 < 2)))) {
    local_28[0] = 0x12;
    uStack_1f = 0x6e;
    local_28[1] = 0x61;
    local_28[2] = 0x74;
    local_28[3] = 0x74;
    local_28[4] = 0x65;
    local_28[5] = 0x6e;
    local_28[6] = 0x74;
    local_28[7] = 0x69;
    local_28[8] = 0x6f;
    if (((*(int *)(param_1 + 0xc) == 0) ||
        ((iVar1 = FUN_0032b2a0(*(int *)(param_1 + 0xc),local_28), iVar1 == 0 ||
         (iVar2 = FUN_00336248(iVar1), iVar2 != 0)))) ||
       ((uVar3 = FUN_00335cc8(iVar1), uVar3 < 2 || (uVar3 = FUN_00335cce(iVar1), uVar3 < 2)))) {
      local_34[0] = 0xe;
      local_34[1] = 99;
      local_34[2] = 0x61;
      local_34[3] = 0x70;
      local_34[4] = 0x74;
      local_34[5] = 0x69;
      local_34[6] = 0x6f;
      local_34[7] = 0x6e;
      bVar4 = false;
      local_2c = local_2c & 0xffffff00;
      if (*(int *)(param_1 + 0xc) != 0) {
        iVar1 = FUN_0032b2a0(*(int *)(param_1 + 0xc),local_34);
        if (((iVar1 == 0) || (iVar2 = FUN_00336248(iVar1), iVar2 != 0)) ||
           (uVar3 = FUN_00335cc8(iVar1), uVar3 < 2)) {
          bVar4 = false;
        }
        else {
          uVar3 = FUN_00335cce(iVar1);
          bVar4 = 1 < uVar3;
        }
      }
      if ((local_34[0] & 1) != 0) {
        __wrap__ZdlPv(local_2c);
      }
    }
    else {
      bVar4 = true;
    }
    if ((local_28[0] & 1) != 0) {
      __wrap__ZdlPv(CONCAT13(uStack_1d,CONCAT21(uStack_1f,local_28[8])));
    }
  }
  else {
    bVar4 = true;
  }
  if ((local_1c[0] & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  return bVar4;
}


// ==== 002afdcc  FUN_002afdcc  size=10

void FUN_002afdcc(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}


// ==== 002afdd8  FUN_002afdd8  size=254

void FUN_002afdd8(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  byte local_3c [8];
  undefined4 local_34;
  byte local_30 [8];
  undefined4 local_28;
  
  puVar7 = (undefined4 *)*param_1;
  puVar8 = (undefined4 *)param_1[1];
  if (puVar7 != puVar8) {
    do {
      FUN_0053d2a4(local_30,"command",puVar7);
      FUN_0053d2a4(local_3c,"data",puVar7);
      if (param_1[3] == 0) {
        FUN_002aff7c(param_1,param_2,param_4);
      }
      FUN_002aff08(param_1,local_30,local_3c);
      if ((local_3c[0] & 1) != 0) {
        __wrap__ZdlPv(local_34);
      }
      if ((local_30[0] & 1) != 0) {
        __wrap__ZdlPv(local_28);
      }
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
    puVar7 = (undefined4 *)*param_1;
    puVar8 = (undefined4 *)param_1[1];
    while (puVar1 = puVar8, puVar1 != puVar7) {
      puVar8 = puVar1 + -3;
      pbVar6 = (byte *)*puVar8;
      if (pbVar6 != (byte *)0x0) {
        pbVar3 = (byte *)puVar1[-2];
        pbVar2 = pbVar6;
        if (pbVar3 != pbVar6) {
          do {
            pbVar2 = pbVar3 + -0xc;
            if ((*pbVar2 & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -4));
            }
            pbVar3 = pbVar2;
          } while (pbVar6 != pbVar2);
          pbVar2 = (byte *)*puVar8;
        }
        puVar1[-2] = pbVar6;
        __wrap__ZdlPv(pbVar2);
      }
    }
  }
  param_1[1] = puVar7;
  if (param_1[3] != 0) {
    uVar4 = FUN_0032a0a0();
    if (param_3 == 0) {
      FUN_001a3f14(param_2);
    }
    else {
      FUN_001a3f18(param_2);
    }
    uVar5 = FUN_0020b1ae();
    FUN_003cc7fc(uVar4,uVar5,0x7ffffffc);
  }
  return;
}


// ==== 002b7e94  FUN_002b7e94  size=6

void FUN_002b7e94(int param_1)

{
  FUN_001b249a(*(undefined4 *)(param_1 + 8));
  return;
}


// ==== 002b7e9a  FUN_002b7e9a  size=92

undefined4 FUN_002b7e9a(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte local_1c [8];
  undefined4 local_14;
  
  if (((*(int *)(param_1 + 0x20) != 0) && (*(undefined4 **)(param_1 + 0x24) != (undefined4 *)0x0))
     && (iVar1 = FUN_00336248(**(undefined4 **)(param_1 + 0x24)), iVar1 == 0)) {
    local_1c[1] = 0x23;
    local_1c[2] = 0x6d;
    local_1c[3] = 0x61;
    local_1c[4] = 0x69;
    local_1c[0] = 10;
    local_1c[5] = 0x6e;
    local_1c[6] = 0;
    uVar2 = FUN_0032b9a0(*(undefined4 *)(param_1 + 0x20),local_1c,param_2,param_3);
    if ((local_1c[0] & 1) != 0) {
      __wrap__ZdlPv(local_14);
    }
    return uVar2;
  }
  return 0;
}


// ==== 002b7f0c  FUN_002b7f0c  size=4

undefined4 FUN_002b7f0c(int param_1)

{
  return *(undefined4 *)(param_1 + 0x60);
}


// ==== 002b7f10  FUN_002b7f10  size=62

void FUN_002b7f10(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  FUN_002b7f10(param_1,*param_2);
  FUN_002b7f10(param_1,param_2[1]);
  if ((*(byte *)(param_2 + 8) & 1) != 0) {
    __wrap__ZdlPv(param_2[10]);
  }
  if ((*(byte *)(param_2 + 4) & 1) != 0) {
    __wrap__ZdlPv(param_2[6]);
  }
  __wrap__ZdlPv(param_2);
  return;
}


// ==== 002b7f4e  FUN_002b7f4e  size=104

int * FUN_002b7f4e(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + 4);
  if (*(int **)(param_2 + 4) == (int *)0x0) {
    piVar1 = (int *)(param_2 + 8);
    piVar3 = (int *)*piVar1;
    if (*piVar3 != param_2) {
      do {
        iVar2 = *piVar1;
        piVar1 = (int *)(iVar2 + 8);
        piVar3 = (int *)*piVar1;
      } while (*piVar3 != iVar2);
    }
  }
  else {
    do {
      piVar3 = piVar1;
      piVar1 = (int *)*piVar3;
    } while ((int *)*piVar3 != (int *)0x0);
  }
  if (*param_1 == param_2) {
    *param_1 = (int)piVar3;
  }
  param_1[2] = param_1[2] + -1;
  FUN_001e8496(param_1[1],param_2);
  if ((*(byte *)(param_2 + 0x20) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_2 + 0x28));
  }
  if ((*(byte *)(param_2 + 0x10) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_2 + 0x18));
  }
  __wrap__ZdlPv(param_2);
  return piVar3;
}


// ==== 002b7fb6  FUN_002b7fb6  size=136

void FUN_002b7fb6(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_1c;
  
  piVar1 = (int *)FUN_0022f3b2(param_2,&local_1c);
  iVar4 = *piVar1;
  if (iVar4 != 0) {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = iVar4;
    return;
  }
  puVar2 = (undefined4 *)__wrap__Znwj(0x48);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(puVar2 + 4));
  puVar2[0x10] = 0xffffffff;
  puVar2[0x11] = 0;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[0xc] = 0;
  puVar2[0xd] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar2[0xe] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar2[0xf] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar2[8] = 0;
  puVar2[9] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar2[10] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar2[0xb] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar2[2] = local_1c;
  *piVar1 = (int)puVar2;
  puVar3 = puVar2;
  if (*(int *)*param_2 != 0) {
    *param_2 = *(int *)*param_2;
    puVar3 = (undefined4 *)*piVar1;
  }
  FUN_001a706e(param_2[1],puVar3);
  param_2[2] = param_2[2] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)puVar2;
  return;
}


// ==== 002b804c  FUN_002b804c  size=334

void FUN_002b804c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined **local_50;
  undefined1 *puStack_4c;
  undefined4 local_48;
  undefined4 *puStack_44;
  undefined ***local_40;
  undefined **local_38;
  undefined *local_34;
  char *local_30;
  undefined4 *local_2c;
  undefined ***local_28;
  int local_20;
  
  local_20 = (int)__stack_chk_guard;
  uVar1 = __wrap__Znwj(0x118);
  local_30 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_30,"SystemTooltipConfiguration",0x1b);
  local_34 = (undefined *)0x1a;
  local_38 = (undefined **)0x21;
  FUN_003cc488(uVar1,&local_38);
  *param_1 = uVar1;
  if (((uint)local_38 & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  uVar1 = __wrap__Znwj(0x40);
  local_50 = &PTR_FUN_0019220e_1_00585704;
  local_34 = &DAT_002b82e1;
  local_30 = (char *)0x0;
  local_48 = 0;
  puStack_4c = &LAB_002b82e4_1;
  puStack_44 = param_1;
  local_40 = &local_50;
  local_38 = local_50;
  local_2c = param_1;
  local_28 = &local_38;
  FUN_003c9854(uVar1,&local_38,&local_50);
  param_1[1] = uVar1;
  if (&local_50 == local_40) {
    pcVar3 = (code *)(*local_40)[4];
LAB_002b8108:
    (*pcVar3)();
  }
  else if (local_40 != (undefined ***)0x0) {
    pcVar3 = (code *)(*local_40)[5];
    goto LAB_002b8108;
  }
  if (&local_38 == local_28) {
    pcVar3 = (code *)(*local_28)[4];
  }
  else {
    if (local_28 == (undefined ***)0x0) goto LAB_002b811e;
    pcVar3 = (code *)(*local_28)[5];
  }
  (*pcVar3)();
LAB_002b811e:
  uVar1 = __wrap__Znwj(0x20);
  FUN_003c9b44();
  param_1[2] = uVar1;
  puVar2 = (undefined4 *)__wrap__Znwj(0x18);
  puVar2[4] = 0;
  puVar2[5] = 0;
  *puVar2 = 1;
  param_1[3] = puVar2;
  puVar2 = (undefined4 *)__wrap__Znwj(0x18);
  puVar2[5] = param_2;
  *(undefined1 *)(puVar2 + 4) = 0;
  *puVar2 = 0;
  puVar2[1] = 0;
  param_1[4] = puVar2;
  puVar2 = (undefined4 *)__wrap__Znwj(0x10);
  uVar4 = *param_1;
  uVar1 = param_1[1];
  param_1[5] = puVar2;
  *puVar2 = 0;
  puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  FUN_003cd338(uVar4,uVar1);
  FUN_003cd338(*param_1,param_1[2]);
  FUN_003ccffe(*param_1,0,4,0,0);
  if ((int)__stack_chk_guard != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_20);
  }
  return;
}


// ==== 002b8788  FUN_002b8788  size=182

int * FUN_002b8788(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  undefined4 *puVar5;
  
  iVar1 = param_1[5];
  param_1[5] = 0;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  iVar1 = param_1[4];
  param_1[4] = 0;
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 4);
    *(int *)(iVar1 + 4) = 0;
    if (iVar3 != 0) {
      FUN_001f3f48();
    }
    __wrap__ZdlPv(iVar1);
  }
  iVar1 = param_1[3];
  param_1[3] = 0;
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 0x14);
    *(int *)(iVar1 + 0x14) = 0;
    if (iVar3 != 0) {
      FUN_001f3f48();
    }
    __wrap__ZdlPv(iVar1);
  }
  piVar2 = (int *)param_1[2];
  param_1[2] = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  puVar5 = (undefined4 *)param_1[1];
  param_1[1] = 0;
  if (puVar5 == (undefined4 *)0x0) goto LAB_002b882c;
  piVar2 = (int *)puVar5[0xe];
  *puVar5 = &PTR_LAB_003c990c_1_0058d380;
  if (puVar5 + 10 == piVar2) {
    pcVar4 = *(code **)(*piVar2 + 0x10);
LAB_002b880c:
    (*pcVar4)();
  }
  else if (piVar2 != (int *)0x0) {
    pcVar4 = *(code **)(*piVar2 + 0x14);
    goto LAB_002b880c;
  }
  piVar2 = (int *)puVar5[8];
  if (puVar5 + 4 == piVar2) {
    pcVar4 = *(code **)(*piVar2 + 0x10);
LAB_002b8824:
    (*pcVar4)();
  }
  else if (piVar2 != (int *)0x0) {
    pcVar4 = *(code **)(*piVar2 + 0x14);
    goto LAB_002b8824;
  }
  __wrap__ZdlPv(puVar5);
LAB_002b882c:
  iVar1 = *param_1;
  *param_1 = 0;
  if (iVar1 != 0) {
    FUN_003cc684();
    __wrap__ZdlPv();
  }
  return param_1;
}


