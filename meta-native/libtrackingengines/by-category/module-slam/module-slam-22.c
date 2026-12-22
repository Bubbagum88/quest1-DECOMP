// module-slam part 22 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   007a5e5c  FUN_007a5e5c  [none]
//   007a5f68  FUN_007a5f68  [none]
//   007a5ff8  FUN_007a5ff8  [none]
//   007a6290  FUN_007a6290  [none]
//   007a64a4  FUN_007a64a4  [none]
//   007a663c  FUN_007a663c  [none]
//   007a6840  FUN_007a6840  [none]
//   007a6e2c  FUN_007a6e2c  [none]
//   007a6e80  FUN_007a6e80  [none]
//   007a6ef4  FUN_007a6ef4  [none]
//   007a6f40  FUN_007a6f40  [none]
//   007a6f58  FUN_007a6f58  [none]
//   007a6fb4  FUN_007a6fb4  [none]
//   007a72f0  FUN_007a72f0  [none]
//   007a7308  FUN_007a7308  [none]
//   007a73c4  FUN_007a73c4  [none]
//   007a8148  FUN_007a8148  [none]
//   007a8270  FUN_007a8270  [none]
//   007a8560  FUN_007a8560  [none]
//   007a866c  FUN_007a866c  [none]
//   007a86c0  FUN_007a86c0  [none]
//   007a8830  FUN_007a8830  [none]
//   007ab368  FUN_007ab368  [none]
//   007ab3b8  FUN_007ab3b8  [none]
//   007ab3dc  FUN_007ab3dc  [none]
//   007ac540  FUN_007ac540  [none]
//   007ac55c  FUN_007ac55c  [none]
//   007ac56c  FUN_007ac56c  [none]
//   007aedd4  FUN_007aedd4  [none]
//   007aef78  FUN_007aef78  [none]
//   007aef98  FUN_007aef98  [none]
//   007af940  FUN_007af940  [none]
//   007b0194  FUN_007b0194  [none]
//   007b02cc  FUN_007b02cc  [none]
//   007b02e4  FUN_007b02e4  [none]
//   007b032c  FUN_007b032c  [none]
//   007b0448  FUN_007b0448  [none]
//   007b054c  FUN_007b054c  [none]
//   007b0654  FUN_007b0654  [none]
//   007b0948  FUN_007b0948  [none]
//   007b0a30  FUN_007b0a30  [none]
//   007b0c64  FUN_007b0c64  [none]
//   007b0ddc  FUN_007b0ddc  [none]
//   007b1518  FUN_007b1518  [none]
//   007b17f4  FUN_007b17f4  [none]
//   007b1a2c  FUN_007b1a2c  [none]
//   007b1d18  FUN_007b1d18  [none]
//   007b1fa8  FUN_007b1fa8  [none]
//   007b221c  FUN_007b221c  [none]
//   007b2304  FUN_007b2304  [none]
//   007b2bd4  FUN_007b2bd4  [none]
//   007b2cec  FUN_007b2cec  [none]
//   007b3030  FUN_007b3030  [none]
//   007b314c  FUN_007b314c  [none]
//   007b3524  FUN_007b3524  [none]
//   007b3734  FUN_007b3734  [none]
//   007b3850  FUN_007b3850  [none]
//   007b3968  FUN_007b3968  [none]
//   007b3aac  FUN_007b3aac  [none]
//   007b3c2c  FUN_007b3c2c  [none]
//   007b3dd0  FUN_007b3dd0  [none]
//   007b4020  FUN_007b4020  [none]
//   007b4270  FUN_007b4270  [none]
//   007b43b8  FUN_007b43b8  [none]
//   007b45a8  FUN_007b45a8  [none]

// ==== 007a5e5c  FUN_007a5e5c  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007a5e5c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 *puStack_120;
  undefined *local_118;
  undefined *apuStack_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  puStack_120 = &local_138;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_118 = PTR_FUN_01999460;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 007a5ed8 to 007a5f03 has its CatchHandler @ 007a5f48 */
  local_138 = param_7;
  uStack_130 = param_5;
  local_128 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_3,param_4,0xfd,&uStack_130,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007a5f68  FUN_007a5f68  size=144

void FUN_007a5f68(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_60 = 0xffffffff00000000;
  local_40 = 0;
  uStack_28 = 0;
  uStack_58 = 0x100000020000000;
  local_50 = 0;
  local_48 = 0;
  uStack_38 = 0;
  local_30 = 0;
  lVar2 = FUN_006c3a80(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_007a5ff8(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 007a5ff8  FUN_007a5ff8  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_007a5ff8(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_2e0;
  ulong uStack_2d8;
  undefined8 local_2d0;
  ulong uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined *local_298;
  undefined1 *local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [504];
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_298 = PTR_DAT_01997380 + 0x10;
  uStack_280 = _UNK_00416128;
  local_288 = _DAT_00416120;
                    /* try { // try from 007a604c to 007a6053 has its CatchHandler @ 007a6268 */
  local_290 = auStack_278;
  FUN_007a6290(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_007a61f8;
  }
  uStack_2d8 = param_1[1];
  local_2e0 = *param_1;
  uStack_2c8 = param_1[3];
  local_2d0 = param_1[2];
  local_2b8 = param_1[5];
  local_2c0 = param_1[4];
  uStack_2a8 = param_1[7];
  local_2b0 = param_1[6];
  if ((int)local_2d0 == 2) {
                    /* try { // try from 007a60d0 to 007a6263 has its CatchHandler @ 007a626c */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_007a6138:
    local_2e0 = CONCAT44(local_2e0._4_4_,uVar5);
  }
  else if ((int)local_2d0 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)uStack_2c8;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(uStack_2c8 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(uStack_2c8 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_2c8 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698644(&local_80);
    goto LAB_007a6138;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_007a61d4:
    local_2e0 = CONCAT44(uVar5,(undefined4)local_2e0);
  }
  else if ((int)local_2b8 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)local_2b0;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(local_2b0 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(local_2b0 >> 0x1f & 1) & 0xfffffff000000000 | (local_2b0 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698a8c(&local_80);
    goto LAB_007a61d4;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_007a61f8:
  local_298 = puVar3 + 0x10;
  if (local_290 != auStack_278) {
    free(local_290);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ==== 007a6290  FUN_007a6290  size=388

void FUN_007a6290(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined *local_130;
  undefined *apuStack_128 [3];
  undefined4 auStack_110 [2];
  undefined8 local_108 [13];
  undefined8 local_a0;
  undefined4 local_98;
  undefined *local_90 [8];
  undefined8 *local_50;
  long local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  local_48 = param_3;
  FUN_018f6ed4(local_90);
  local_90[0] = PTR_DAT_01997cc0 + 0x10;
  local_130 = PTR_DAT_01997cc8 + 0x18;
  apuStack_128[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 007a62e8 to 007a62f3 has its CatchHandler @ 007a6438 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 007a630c to 007a6317 has its CatchHandler @ 007a641c */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 007a6320 to 007a632b has its CatchHandler @ 007a6414 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 007a632c to 007a635f has its CatchHandler @ 007a6420 */
    FUN_018f6604(auStack_38,lVar2,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar5 = *(long **)((long)local_108 + lVar4);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x10))(plVar5,auStack_140);
      FUN_0190cccc(auStack_40,plVar5 + 1);
      FUN_0190cce8(plVar5 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
                    /* try { // try from 007a6398 to 007a63df has its CatchHandler @ 007a6448 */
  FUN_018f9328(&local_130,*param_2);
  lVar2 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar2 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar2 + -8,*(undefined4 *)((long)auStack_110 + lVar2));
  uVar1 = param_1[2];
  uVar3 = param_1[3];
  if (uVar3 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar3 = param_1[3];
  }
  if (uVar1 <= uVar3) {
    uVar3 = uVar1;
  }
  param_1[2] = uVar3;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


// ==== 007a64a4  FUN_007a64a4  size=308

void FUN_007a64a4(undefined4 *param_1,long param_2,undefined8 param_3,int param_4,undefined4 param_5
                 ,undefined4 param_6,undefined4 param_7,uint param_8)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = 0xffffffff;
  FUN_01675b9c(param_1 + 2,param_2,param_3,param_5,param_6,param_7,param_8 & 1);
  *(long *)(param_1 + 0x26) = 0;
  *(undefined8 *)(param_1 + 0x22) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  if (*(char *)(param_2 + 8) != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)",
                 "A Handle<> instance is being created after the heap had been locked.",0x44);
  }
  lVar3 = (long)param_4;
  *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
                    /* try { // try from 007a6524 to 007a65bb has its CatchHandler @ 007a65dc */
  plVar1 = (long *)FUN_016f102c(param_2,lVar3 + 0x10,8);
  *(long **)(param_2 + 0x18) = plVar1;
  *plVar1 = param_2;
  plVar1[1] = lVar3;
  lVar2 = *(long *)(param_1 + 0x26);
  *(undefined8 *)(param_1 + 0x2a) = 0;
  *(long **)(param_1 + 0x26) = plVar1 + 2;
  if (lVar2 != 0) {
    lVar2 = *(long *)(lVar2 + -0x10);
    if (*(char *)(lVar2 + 9) != '\x01') {
                    /* try { // try from 007a65bc to 007a65d7 has its CatchHandler @ 007a65d8 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar2 + 0x10) = *(long *)(lVar2 + 0x10) + -1;
  }
  *(long *)(param_1 + 0x28) = lVar3;
  *(long *)(param_1 + 0x2a) = lVar3;
  if (param_4 != 0) {
    lVar2 = 0;
    do {
      *(undefined1 *)(*(long *)(param_1 + 0x26) + lVar2) = 0xff;
      lVar2 = lVar2 + 1;
    } while (lVar3 != lVar2);
  }
  return;
}


// ==== 007a663c  FUN_007a663c  size=488

void FUN_007a663c(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x38) = 0;
  if (lVar1 != 0) {
    lVar1 = *(long *)(lVar1 + -0x10);
    if (*(char *)(lVar1 + 9) != '\x01') {
                    /* try { // try from 007a6760 to 007a677b has its CatchHandler @ 007a683c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + -1;
  }
  lVar1 = *(long *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = 0;
  if (lVar1 != 0) {
    lVar1 = *(long *)(lVar1 + -0x10);
    if (*(char *)(lVar1 + 9) != '\x01') {
                    /* try { // try from 007a677c to 007a6797 has its CatchHandler @ 007a6838 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + -1;
  }
  lVar1 = *(long *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = 0;
  if (lVar1 != 0) {
    lVar1 = *(long *)(lVar1 + -0x10);
    if (*(char *)(lVar1 + 9) != '\x01') {
                    /* try { // try from 007a6798 to 007a67b3 has its CatchHandler @ 007a6834 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + -1;
  }
  lVar1 = *(long *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = 0;
  if (lVar1 != 0) {
    lVar1 = *(long *)(lVar1 + -0x10);
    if (*(char *)(lVar1 + 9) != '\x01') {
                    /* try { // try from 007a67b4 to 007a67cf has its CatchHandler @ 007a6830 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + -1;
  }
  lVar1 = *(long *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (lVar1 != 0) {
    lVar1 = *(long *)(lVar1 + -0x10);
    if (*(char *)(lVar1 + 9) != '\x01') {
                    /* try { // try from 007a67d0 to 007a67eb has its CatchHandler @ 007a682c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + -1;
  }
  lVar1 = *(long *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (lVar1 != 0) {
    lVar1 = *(long *)(lVar1 + -0x10);
    if (*(char *)(lVar1 + 9) != '\x01') {
                    /* try { // try from 007a67ec to 007a6807 has its CatchHandler @ 007a6828 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + -1;
  }
  lVar1 = *(long *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = 0;
  if (lVar1 != 0) {
    lVar1 = *(long *)(lVar1 + -0x10);
    if (*(char *)(lVar1 + 9) != '\x01') {
                    /* try { // try from 007a6808 to 007a6823 has its CatchHandler @ 007a6824 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + -1;
  }
  return;
}


// ==== 007a6840  FUN_007a6840  size=816

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007a6840(long *param_1,long *param_2,long *param_3,undefined8 *param_4,long *param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8,long *param_9,
                 long *param_10,long *param_11,undefined8 param_12,long param_13,long param_14)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  size_t *psVar6;
  size_t *psVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  undefined1 auStack_d0 [112];
  long *local_58;
  
  *param_1 = (long)(PTR_DAT_01999480 + 0x10);
  lVar3 = *param_3;
  *param_3 = 0;
  param_1[1] = lVar3;
  iVar1 = (int)param_2[0x2e];
  if (iVar1 < 2) {
    iVar1 = 1;
  }
  *(undefined4 *)(param_1 + 2) = 0;
  *(int *)((long)param_1 + 0x14) = iVar1 + -1;
  *(int *)(param_1 + 3) = iVar1 + -1;
  lVar9 = *param_2;
  lVar8 = param_2[3];
  lVar3 = param_2[2];
  param_1[5] = param_2[1];
  param_1[4] = lVar9;
  param_1[7] = lVar8;
  param_1[6] = lVar3;
  lVar9 = param_2[8];
  lVar8 = param_2[0xb];
  lVar3 = param_2[10];
  lVar14 = param_2[5];
  lVar13 = param_2[4];
  lVar11 = param_2[7];
  lVar10 = param_2[6];
  param_1[0xd] = param_2[9];
  param_1[0xc] = lVar9;
  param_1[0xf] = lVar8;
  param_1[0xe] = lVar3;
  param_1[9] = lVar14;
  param_1[8] = lVar13;
  param_1[0xb] = lVar11;
  param_1[10] = lVar10;
  lVar9 = param_2[0x10];
  lVar8 = param_2[0x13];
  lVar3 = param_2[0x12];
  lVar14 = param_2[0xd];
  lVar13 = param_2[0xc];
  lVar11 = param_2[0xf];
  lVar10 = param_2[0xe];
  param_1[0x15] = param_2[0x11];
  param_1[0x14] = lVar9;
  param_1[0x17] = lVar8;
  param_1[0x16] = lVar3;
  param_1[0x11] = lVar14;
  param_1[0x10] = lVar13;
  param_1[0x13] = lVar11;
  param_1[0x12] = lVar10;
  lVar3 = param_2[0x18];
  lVar9 = param_2[0x1b];
  lVar8 = param_2[0x1a];
  lVar11 = param_2[0x15];
  lVar10 = param_2[0x14];
  lVar14 = param_2[0x17];
  lVar13 = param_2[0x16];
  param_1[0x1d] = param_2[0x19];
  param_1[0x1c] = lVar3;
  param_1[0x1f] = lVar9;
  param_1[0x1e] = lVar8;
  param_1[0x19] = lVar11;
  param_1[0x18] = lVar10;
  param_1[0x1b] = lVar14;
  param_1[0x1a] = lVar13;
  uVar4 = *(undefined8 *)((long)param_2 + 0xec);
  lVar8 = param_2[0x1d];
  lVar3 = param_2[0x1c];
  *(undefined8 *)((long)param_1 + 0x114) = *(undefined8 *)((long)param_2 + 0xf4);
  *(undefined8 *)((long)param_1 + 0x10c) = uVar4;
  param_1[0x21] = lVar8;
  param_1[0x20] = lVar3;
  param_1[0x25] = 0;
  param_1[0x25] = param_2[0x21];
  memcpy(param_1 + 0x24,param_2 + 0x20,param_2[0x21]);
  lVar3 = param_2[0x22];
  lVar9 = param_2[0x25];
  lVar8 = param_2[0x24];
  uVar12 = *(undefined8 *)((long)param_2 + 0x134);
  uVar4 = *(undefined8 *)((long)param_2 + 300);
  param_1[0x27] = param_2[0x23];
  param_1[0x26] = lVar3;
  param_1[0x29] = lVar9;
  param_1[0x28] = lVar8;
  *(undefined8 *)((long)param_1 + 0x154) = uVar12;
  *(undefined8 *)((long)param_1 + 0x14c) = uVar4;
  param_1[0x32] = 0;
  param_1[0x32] = param_2[0x2e];
  if (param_2[0x2e] != 0) {
    uVar5 = 0;
    psVar6 = (size_t *)(param_2 + 0x29);
    psVar7 = (size_t *)(param_1 + 0x2d);
    do {
      *psVar7 = 0;
      *psVar7 = *psVar6;
      memcpy(psVar7 + -1,psVar6 + -1,*psVar6);
      uVar5 = uVar5 + 1;
      psVar6 = psVar6 + 2;
      psVar7 = psVar7 + 2;
    } while (uVar5 < (ulong)param_2[0x2e]);
  }
  param_1[0x33] = param_2[0x2f];
  lVar3 = param_2[0x34];
  lVar9 = param_2[0x37];
  lVar8 = param_2[0x36];
  lVar11 = param_2[0x31];
  lVar10 = param_2[0x30];
  lVar14 = param_2[0x33];
  lVar13 = param_2[0x32];
  param_1[0x39] = param_2[0x35];
  param_1[0x38] = lVar3;
  param_1[0x3b] = lVar9;
  param_1[0x3a] = lVar8;
  param_1[0x35] = lVar11;
  param_1[0x34] = lVar10;
  param_1[0x37] = lVar14;
  param_1[0x36] = lVar13;
  uVar4 = *(undefined8 *)((long)param_2 + 0x1e9);
  lVar13 = param_2[0x3b];
  lVar11 = param_2[0x3a];
  lVar8 = param_2[0x3d];
  lVar3 = param_2[0x3c];
  lVar10 = param_2[0x39];
  lVar9 = param_2[0x38];
  *(undefined8 *)((long)param_1 + 0x211) = *(undefined8 *)((long)param_2 + 0x1f1);
  *(undefined8 *)((long)param_1 + 0x209) = uVar4;
  param_1[0x3f] = lVar13;
  param_1[0x3e] = lVar11;
  param_1[0x41] = lVar8;
  param_1[0x40] = lVar3;
  param_1[0x3d] = lVar10;
  param_1[0x3c] = lVar9;
                    /* try { // try from 007a69d8 to 007a69df has its CatchHandler @ 007a6bb0 */
  FUN_007a64a4(param_1 + 0x44,*(undefined8 *)(param_1[1] + 8),*param_4,(int)param_2[0x1c],
               *(undefined4 *)((long)param_2 + 0xf4),(int)param_2[0x24],(int)param_2[0x1d],0);
  lVar3 = *param_5;
  *param_5 = 0;
  param_1[0x5a] = lVar3;
  uVar4 = *(undefined8 *)(param_1[1] + 0x10);
                    /* try { // try from 007a69f4 to 007a69fb has its CatchHandler @ 007a6ba8 */
  plVar2 = (long *)FUN_0068b3fc(0x38);
                    /* try { // try from 007a6a04 to 007a6a13 has its CatchHandler @ 007a6b98 */
  FUN_013f070c(plVar2,uVar4,param_2,param_2 + 0x14,lVar3);
                    /* try { // try from 007a6a1c to 007a6a27 has its CatchHandler @ 007a6b84 */
  local_58 = plVar2;
  FUN_0102ab60(param_1 + 0x5b,&local_58);
  plVar2 = local_58;
  local_58 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  lVar3 = param_1[1];
                    /* try { // try from 007a6a44 to 007a6a73 has its CatchHandler @ 007a6bb8 */
  FUN_017386f0(auStack_d0);
  FUN_007eac0c(param_1 + 0x5c,lVar3,param_2,auStack_d0,param_6,param_7,param_8,param_12);
  lVar3 = *param_9;
  *param_9 = 0;
  param_1[0x174] = lVar3;
  lVar3 = *param_10;
  *param_10 = 0;
  param_1[0x175] = lVar3;
  lVar3 = *param_11;
  *param_11 = 0;
  param_1[0x179] = 0;
  param_1[0x192] = 0;
  param_1[0x1a4] = 0;
  param_1[0x1aa] = 0;
  param_1[0x176] = lVar3;
  param_1[0x1ad] = 0;
                    /* try { // try from 007a6ab4 to 007a6abb has its CatchHandler @ 007a6b7c */
  lVar3 = FUN_0068b3fc(0x40);
                    /* try { // try from 007a6ac0 to 007a6ac7 has its CatchHandler @ 007a6b70 */
  FUN_01698c7c(lVar3,param_4);
  param_1[0x1ae] = lVar3;
  param_1[0x1af] = param_13;
  iVar1 = *(int *)((long)param_2 + 0xf4);
  param_1[0x1bc] = (long)iVar1;
  if (iVar1 != 0) {
    memset(param_1 + 0x1b0,0,(long)iVar1 * 0x18);
  }
  lVar8 = _UNK_00415c78;
  lVar3 = _DAT_00415c70;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  param_1[0x1bf] = lVar8;
  param_1[0x1be] = lVar3;
  *(undefined4 *)((long)param_1 + 0xe04) = 0;
  *(undefined4 *)(param_1 + 0x1c1) = 0;
  param_1[0x1c2] = param_14;
  param_1[0x1c7] = 0;
  if (*(char *)(*(long *)(param_1[1] + 8) + 8) == '\0') {
    *(undefined1 *)(*(long *)(param_1[1] + 8) + 8) = 1;
                    /* try { // try from 007a6b30 to 007a6b6f has its CatchHandler @ 007a6bc0 */
    FUN_008f7f20();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!(locked_)","The heap is being locked multiple times.",0x28);
}


// ==== 007a6e2c  FUN_007a6e2c  size=84

void FUN_007a6e2c(long param_1)

{
  undefined8 *puVar1;
  void *__ptr;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x60);
  if (lVar2 != 0) {
    puVar1 = (undefined8 *)(param_1 + lVar2 * 0x18);
    do {
      __ptr = (void *)puVar1[-3];
      if (__ptr != (void *)0x0) {
        puVar1[-2] = __ptr;
        free(__ptr);
      }
      lVar2 = lVar2 + -1;
      puVar1 = puVar1 + -3;
    } while (lVar2 != 0);
  }
  *(undefined8 *)(param_1 + 0x60) = 0;
  return;
}


// ==== 007a6e80  FUN_007a6e80  size=116

void FUN_007a6e80(undefined8 *param_1)

{
  void *__ptr;
  undefined8 *__ptr_00;
  void *pvVar1;
  
  __ptr_00 = (undefined8 *)*param_1;
  *param_1 = 0;
  if (__ptr_00 != (undefined8 *)0x0) {
    pvVar1 = (void *)__ptr_00[6];
    __ptr_00[6] = 0;
    if (pvVar1 != (void *)0x0) {
      __ptr = *(void **)((long)pvVar1 + 0x18);
      if (__ptr != (void *)0x0) {
        *(void **)((long)pvVar1 + 0x20) = __ptr;
        free(__ptr);
      }
      free(pvVar1);
    }
    pvVar1 = (void *)__ptr_00[3];
    if (pvVar1 != (void *)0x0) {
      __ptr_00[4] = pvVar1;
      free(pvVar1);
    }
    pvVar1 = (void *)*__ptr_00;
    if (pvVar1 != (void *)0x0) {
      __ptr_00[1] = pvVar1;
      free(pvVar1);
    }
    free(__ptr_00);
    return;
  }
  return;
}


// ==== 007a6ef4  FUN_007a6ef4  size=76

void FUN_007a6ef4(undefined8 *param_1)

{
  void *pvVar1;
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    pvVar1 = *(void **)((long)__ptr + 0x4b8);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)__ptr + 0x4c0) = pvVar1;
      free(pvVar1);
    }
    pvVar1 = *(void **)((long)__ptr + 0x2a8);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)__ptr + 0x2b0) = pvVar1;
      free(pvVar1);
    }
    FUN_00de3dd4(__ptr);
    free(__ptr);
    return;
  }
  return;
}


// ==== 007a6f40  FUN_007a6f40  size=24

void FUN_007a6f40(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 007a6f58  FUN_007a6f58  size=88

void FUN_007a6f58(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x98);
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  if (lVar1 != 0) {
    lVar1 = *(long *)(lVar1 + -0x10);
    if (*(char *)(lVar1 + 9) != '\x01') {
                    /* try { // try from 007a6f94 to 007a6faf has its CatchHandler @ 007a6fb0 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + -1;
  }
  FUN_007a663c(param_1 + 8);
  return;
}


// ==== 007a6fb4  FUN_007a6fb4  size=700

void FUN_007a6fb4(long *param_1)

{
  void *pvVar1;
  void *pvVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *__ptr;
  
  *param_1 = (long)(PTR_DAT_01999480 + 0x10);
                    /* try { // try from 007a6fd0 to 007a6fd3 has its CatchHandler @ 007a7274 */
  FUN_008f96b8();
  lVar4 = *(long *)(param_1[1] + 8);
  if (*(char *)(lVar4 + 8) != '\x01') {
                    /* try { // try from 007a721c to 007a7253 has its CatchHandler @ 007a7274 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(locked_)","The heap is being released but has never been locked.",0x35);
  }
  if (*(char *)(lVar4 + 9) != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(released_)","The heap is being released multiple times.",0x2a);
  }
  *(undefined1 *)(lVar4 + 9) = 1;
  lVar4 = param_1[0x1bc];
  param_1[0x1c7] = 0;
  if (lVar4 != 0) {
    plVar3 = param_1 + lVar4 * 3 + 0x1ae;
    do {
      pvVar1 = (void *)plVar3[-1];
      if (pvVar1 != (void *)0x0) {
        *plVar3 = (long)pvVar1;
        free(pvVar1);
      }
      lVar4 = lVar4 + -1;
      plVar3 = plVar3 + -3;
    } while (lVar4 != 0);
  }
  __ptr = (undefined8 *)param_1[0x1ae];
  param_1[0x1bc] = 0;
  param_1[0x1ae] = 0;
  if (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)__ptr[6];
    __ptr[6] = 0;
    if (pvVar1 != (void *)0x0) {
      pvVar2 = *(void **)((long)pvVar1 + 0x18);
      if (pvVar2 != (void *)0x0) {
        *(void **)((long)pvVar1 + 0x20) = pvVar2;
        free(pvVar2);
      }
      free(pvVar1);
    }
    pvVar1 = (void *)__ptr[3];
    if (pvVar1 != (void *)0x0) {
      __ptr[4] = pvVar1;
      free(pvVar1);
    }
    pvVar1 = (void *)*__ptr;
    if (pvVar1 != (void *)0x0) {
      __ptr[1] = pvVar1;
      free(pvVar1);
    }
    free(__ptr);
  }
  plVar3 = (long *)param_1[0x176];
  param_1[0x1ad] = 0;
  param_1[0x1aa] = 0;
  param_1[0x1a4] = 0;
  param_1[0x192] = 0;
  param_1[0x179] = 0;
  param_1[0x176] = 0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  pvVar1 = (void *)param_1[0x175];
  param_1[0x175] = 0;
  if (pvVar1 != (void *)0x0) {
    pvVar2 = *(void **)((long)pvVar1 + 0x4b8);
    if (pvVar2 != (void *)0x0) {
      *(void **)((long)pvVar1 + 0x4c0) = pvVar2;
      free(pvVar2);
    }
    pvVar2 = *(void **)((long)pvVar1 + 0x2a8);
    if (pvVar2 != (void *)0x0) {
      *(void **)((long)pvVar1 + 0x2b0) = pvVar2;
      free(pvVar2);
    }
    FUN_00de3dd4(pvVar1);
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x174];
  param_1[0x174] = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  FUN_007eb4bc(param_1 + 0x5c);
  plVar3 = (long *)param_1[0x5b];
  param_1[0x5b] = 0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  plVar3 = (long *)param_1[0x5a];
  param_1[0x5a] = 0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  lVar4 = param_1[0x57];
  param_1[0x59] = 0;
  param_1[0x57] = 0;
  if (lVar4 != 0) {
    lVar4 = *(long *)(lVar4 + -0x10);
    if (*(char *)(lVar4 + 9) != '\x01') {
                    /* try { // try from 007a7254 to 007a726f has its CatchHandler @ 007a7270 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar4 + 0x10) = *(long *)(lVar4 + 0x10) + -1;
  }
  FUN_007a663c(param_1 + 0x45);
  uVar5 = param_1[0x32];
  if (uVar5 != 0) {
    if (uVar5 == 1) {
      uVar6 = 0;
    }
    else {
      uVar7 = 0;
      uVar6 = uVar5 & 0xfffffffffffffffe;
      plVar3 = param_1 + uVar5 * 2 + 0x2b;
      do {
        uVar8 = uVar7 ^ 0xffffffffffffffe;
        uVar7 = uVar7 + 2;
        *plVar3 = 0;
        param_1[(uVar5 + uVar8) * 2 + 0x2d] = 0;
        plVar3 = plVar3 + -4;
      } while (uVar6 != uVar7);
      if (uVar5 == uVar6) goto LAB_007a71e8;
    }
    lVar4 = uVar5 - uVar6;
    plVar3 = param_1 + uVar6 * -2 + uVar5 * 2 + 0x2b;
    do {
      lVar4 = lVar4 + -1;
      *plVar3 = 0;
      plVar3 = plVar3 + -2;
    } while (lVar4 != 0);
  }
LAB_007a71e8:
  plVar3 = (long *)param_1[1];
  param_1[0x32] = 0;
  param_1[0x25] = 0;
  param_1[1] = 0;
  if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007a720c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 8))();
    return;
  }
  return;
}


// ==== 007a72f0  FUN_007a72f0  size=24

void FUN_007a72f0(void *param_1)

{
  FUN_007a6fb4();
  free(param_1);
  return;
}


// ==== 007a7308  FUN_007a7308  size=188

void FUN_007a7308(long param_1)

{
  long lVar1;
  int *piVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  lVar1 = *(long *)(param_1 + 0x230);
  *(undefined4 *)(param_1 + 0x220) = 0xffffffff;
  if (*(long *)(lVar1 + -8) != 0) {
    uVar3 = 0;
    do {
      *(undefined2 *)(lVar1 + uVar3 * 2) = 0xffff;
      lVar1 = *(long *)(param_1 + 0x230);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ulong *)(lVar1 + -8));
  }
  piVar2 = *(int **)(param_1 + 0x228);
  if (0 < *piVar2) {
    lVar4 = 0;
    lVar1 = 0;
    do {
      lVar5 = lVar4 >> 0x2f;
      lVar1 = lVar1 + 1;
      lVar4 = lVar4 + 0x1000000000000;
      *(undefined2 *)(*(long *)(piVar2 + 4) + lVar5) = 0xffff;
    } while (lVar1 < *piVar2);
  }
  *(undefined2 *)(piVar2 + 2) = 0;
  piVar2[1] = 0xffff;
  *(undefined1 *)(param_1 + 0x2b0) = 1;
  *(undefined8 *)(param_1 + 0x2a0) = 0;
  *(undefined8 *)(param_1 + 0x298) = 0;
  *(undefined8 *)(param_1 + 0x290) = 0;
  *(undefined8 *)(param_1 + 0x288) = 0;
  *(undefined8 *)(param_1 + 0x2a8) = 0;
  if (0 < (long)*(size_t *)(param_1 + 0x2c8)) {
    memset(*(void **)(param_1 + 0x2b8),0xff,*(size_t *)(param_1 + 0x2c8));
    return;
  }
  return;
}


// ==== 007a73c4  FUN_007a73c4  size=3460

void FUN_007a73c4(long param_1,byte *param_2,int param_3,undefined8 *param_4,long param_5,
                 long param_6,long param_7,ulong param_8,long param_9,long param_10,long param_11,
                 ulong param_12)

{
  int *__dest;
  undefined8 *puVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  bool bVar10;
  undefined4 uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined4 uVar14;
  long lVar15;
  long lVar16;
  undefined4 *puVar17;
  long *plVar18;
  ulong uVar19;
  undefined8 *puVar20;
  undefined4 *puVar21;
  long lVar22;
  ulong uVar23;
  char *pcVar24;
  long lVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  ulong uVar28;
  long lVar29;
  long lVar30;
  ulong uVar31;
  int *piVar32;
  long lVar33;
  int *piVar34;
  undefined8 uVar35;
  ulong uVar36;
  int iVar37;
  long lVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  long in_stack_00000040;
  long *in_stack_00000048;
  long *in_stack_00000050;
  undefined8 *in_stack_00000058;
  ulong in_stack_00000060;
  long in_stack_00000068;
  undefined8 in_stack_00000070;
  int *in_stack_00000078;
  undefined1 *puVar47;
  undefined1 *puVar48;
  undefined1 *puVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  long local_628;
  long lStack_620;
  long local_618;
  undefined1 local_610;
  undefined8 local_608;
  undefined8 uStack_600;
  undefined8 local_5f8;
  undefined1 local_5f0;
  undefined8 local_5e8;
  char *local_5e0;
  long lStack_5d8;
  char *local_5d0;
  long lStack_5c8;
  long local_5a0;
  undefined1 auStack_598 [64];
  long local_558;
  long local_550 [8];
  long local_510;
  undefined1 auStack_508 [64];
  long local_4c8;
  undefined1 auStack_4c0 [64];
  long local_480;
  undefined8 local_478;
  undefined8 uStack_470;
  undefined8 local_468;
  undefined1 local_460;
  undefined8 local_458;
  undefined8 uStack_450;
  undefined8 local_448;
  undefined1 local_440;
  undefined4 auStack_438 [4];
  long local_428;
  undefined1 auStack_420 [8];
  ulong local_418;
  undefined1 auStack_410 [8];
  ulong local_408;
  undefined1 auStack_258 [416];
  long local_b8;
  undefined1 auStack_b0 [16];
  long local_a0;
  undefined1 auStack_80 [16];
  long local_70;
  int local_64;
  
  *(undefined8 *)(param_1 + 0x2a0) = 0;
  *(undefined8 *)(param_1 + 0x298) = 0;
  *(undefined8 *)(param_1 + 0x290) = 0;
  *(undefined8 *)(param_1 + 0x288) = 0;
  *(undefined8 *)(param_1 + 0x2a8) = 0;
  local_64 = param_3;
  if (*(int *)(param_1 + 0x220) == param_3) {
    if ((PTR_PTR_01999470[0x10] & 0xf) == 0) {
      return;
    }
    FUN_00796d80(PTR_PTR_01999470,1,"Getting the same frameset id ({}) twice.",0x28,param_3);
    return;
  }
  uVar27 = *param_4;
  uVar6 = *(uint *)(param_1 + 0x114);
  *(undefined8 *)(param_1 + 0xdf8) = param_4[1];
  *(undefined8 *)(param_1 + 0xdf0) = uVar27;
  *(undefined4 *)(param_1 + 0xe00) = *(undefined4 *)(param_4 + 2);
  *(undefined4 *)(param_1 + 0xe04) = *(undefined4 *)((long)param_4 + 0x14);
  *(undefined4 *)(param_1 + 0xe08) = *(undefined4 *)(param_4 + 3);
  bVar3 = *param_2;
  uVar14 = 3;
  if (bVar3 == 0) {
    uVar14 = 1;
  }
  if (*(long *)(param_1 + 0xe38) == -1) goto LAB_007a7ef4;
  FUN_007a8148(*(long *)(param_1 + 0xe38),param_1 + 0xe18);
  lVar15 = param_1 + 0x2e0;
  *(undefined8 *)(param_1 + 0xe38) = 0;
  FUN_007eb7f0(auStack_410,lVar15,param_3,uVar14,param_9,param_10,param_7,param_8);
  lVar38 = *(long *)(param_2 + 0x18);
  if (lVar38 != (int)uVar6) {
    local_5e0 = "trackSettings.numPriorTrackMeasurementsPerCamera.size()";
    local_5d0 = "numCameras";
    lStack_5d8 = lVar38;
    lStack_5c8 = (long)(int)uVar6;
                    /* WARNING: Subroutine does not return */
    FUN_006f059c("trackSettings.numPriorTrackMeasurementsPerCamera.size() == numCameras",&local_5e0,
                 &DAT_0040e0d9,0);
  }
  *(long *)(param_1 + 0xbc8) = lVar38;
  __dest = (int *)(param_1 + 3000);
  memcpy(__dest,param_2 + 8,*(long *)(param_2 + 0x18) << 2);
  puVar1 = (undefined8 *)(param_1 + 0xbd0);
  *(undefined8 *)(param_1 + 0xc90) = 0;
  if (param_9 != 0) {
    *(undefined8 *)(param_1 + 0xc90) = 1;
    uVar35 = *(undefined8 *)(param_10 + 0x90);
    uVar27 = *(undefined8 *)(param_10 + 0x88);
    uVar50 = *(undefined8 *)(param_10 + 0x78);
    uVar52 = *(undefined8 *)(param_10 + 0x70);
    uVar51 = *(undefined8 *)(param_10 + 0x68);
    *(undefined8 *)(param_1 + 0xbe8) = *(undefined8 *)(param_10 + 0x80);
    *(undefined8 *)(param_1 + 0xbe0) = uVar50;
    *(undefined8 *)(param_1 + 0xbf8) = uVar35;
    *(undefined8 *)(param_1 + 0xbf0) = uVar27;
    *(undefined8 *)(param_1 + 0xbd8) = uVar52;
    *puVar1 = uVar51;
    if (param_9 != 1) {
      lVar16 = param_9 * 0xa0 + -0xa0;
      puVar13 = (undefined8 *)(param_10 + 0x108);
      do {
        lVar22 = *(long *)(param_1 + 0xc90);
        lVar16 = lVar16 + -0xa0;
        *(long *)(param_1 + 0xc90) = lVar22 + 1;
        uVar52 = puVar13[2];
        uVar35 = puVar13[5];
        uVar27 = puVar13[4];
        uVar51 = puVar13[1];
        uVar50 = *puVar13;
        puVar20 = puVar1 + lVar22 * 6;
        puVar20[3] = puVar13[3];
        puVar20[2] = uVar52;
        puVar20[5] = uVar35;
        puVar20[4] = uVar27;
        puVar20[1] = uVar51;
        *puVar20 = uVar50;
        puVar13 = puVar13 + 0x14;
      } while (lVar16 != 0);
    }
  }
  uVar19 = *(ulong *)(param_1 + 0xd20);
  uVar12 = (param_5 << 5) >> 5;
  uVar36 = uVar12;
  if (uVar19 <= uVar12) {
    uVar36 = uVar19;
  }
  if (uVar36 != 0) {
    lVar16 = -uVar36;
    puVar17 = (undefined4 *)(param_6 + 0x18);
    puVar21 = (undefined4 *)(param_1 + 0xcb8);
    do {
      uVar27 = *(undefined8 *)(puVar17 + -6);
      bVar10 = lVar16 != -1;
      lVar16 = lVar16 + 1;
      *(undefined8 *)(puVar21 + -4) = *(undefined8 *)(puVar17 + -4);
      *(undefined8 *)(puVar21 + -6) = uVar27;
      puVar21[-2] = puVar17[-2];
      puVar21[-1] = puVar17[-1];
      *puVar21 = *puVar17;
      puVar17 = puVar17 + 8;
      puVar21 = puVar21 + 8;
    } while (bVar10);
  }
  *(ulong *)(param_1 + 0xd20) = uVar12;
  if (uVar19 < uVar12) {
    uVar19 = param_5 * 0x20;
    uVar12 = uVar19;
    if ((long)uVar19 < 0) {
      uVar12 = 0xffffffffffffffff;
    }
    uVar23 = param_5 * -0x20;
    if (0 < (long)uVar12) {
      uVar12 = 1;
    }
    if (uVar23 == uVar19 || param_5 * -0x40 < 0 != SBORROW8(uVar23,uVar19)) {
      uVar23 = uVar19;
    }
    lVar16 = uVar12 * (uVar23 >> 5) - uVar36;
    puVar13 = (undefined8 *)(param_6 + uVar36 * 0x20 + 0x10);
    puVar20 = (undefined8 *)(uVar36 * 0x20 + param_1 + 0xcb0);
    do {
      uVar27 = puVar13[-2];
      lVar16 = lVar16 + -1;
      puVar20[-1] = puVar13[-1];
      puVar20[-2] = uVar27;
      uVar27 = *puVar13;
      *(undefined4 *)(puVar20 + 1) = *(undefined4 *)(puVar13 + 1);
      *puVar20 = uVar27;
      puVar13 = puVar13 + 4;
      puVar20 = puVar20 + 4;
    } while (lVar16 != 0);
  }
  uVar19 = *(ulong *)(param_1 + 0xd50);
  uVar12 = (param_7 << 3) >> 3;
  uVar36 = uVar12;
  if (uVar19 <= uVar12) {
    uVar36 = uVar19;
  }
  if (uVar36 != 0) {
    if ((uVar36 < 4) ||
       ((param_1 + 0xd30U < param_8 + uVar36 * 8 && (param_8 < uVar36 * 8 + param_1 + 0xd30)))) {
      uVar23 = 0;
    }
    else {
      uVar23 = uVar36 & 0xfffffffffffffffc;
      puVar13 = (undefined8 *)(param_8 + 0x10);
      puVar20 = (undefined8 *)(param_1 + 0xd40);
      uVar31 = uVar23;
      do {
        puVar7 = puVar13 + -1;
        uVar27 = puVar13[-2];
        uVar50 = puVar13[1];
        uVar35 = *puVar13;
        puVar13 = puVar13 + 4;
        uVar31 = uVar31 - 4;
        puVar20[-1] = *puVar7;
        puVar20[-2] = uVar27;
        puVar20[1] = uVar50;
        *puVar20 = uVar35;
        puVar20 = puVar20 + 4;
      } while (uVar31 != 0);
      if (uVar36 == uVar23) goto LAB_007a7730;
    }
    lVar16 = uVar23 - uVar36;
    puVar13 = (undefined8 *)(uVar23 * 8 + param_1 + 0xd30);
    puVar20 = (undefined8 *)(param_8 + uVar23 * 8);
    do {
      bVar10 = lVar16 != -1;
      lVar16 = lVar16 + 1;
      *puVar13 = *puVar20;
      puVar13 = puVar13 + 1;
      puVar20 = puVar20 + 1;
    } while (bVar10);
  }
LAB_007a7730:
  *(ulong *)(param_1 + 0xd50) = uVar12;
  if (uVar19 < uVar12) {
    uVar19 = param_7 * 8;
    uVar12 = uVar19;
    if ((long)uVar19 < 0) {
      uVar12 = 0xffffffffffffffff;
    }
    uVar23 = param_7 * -8;
    if (0 < (long)uVar12) {
      uVar12 = 1;
    }
    if (uVar23 == uVar19 || param_7 * -0x10 < 0 != SBORROW8(uVar23,uVar19)) {
      uVar23 = uVar19;
    }
    lVar16 = uVar12 * (uVar23 >> 3);
    uVar19 = lVar16 - uVar36;
    if (3 < uVar19) {
      lVar22 = uVar36 * 8;
      if ((param_8 + lVar16 * 8 <= lVar22 + param_1 + 0xd30U) ||
         (param_1 + lVar16 * 8 + 0xd30U <= param_8 + lVar22)) {
        uVar28 = uVar19 & 0xfffffffffffffffc;
        puVar13 = (undefined8 *)(lVar22 + param_1 + 0xd40);
        uVar36 = uVar36 + uVar28;
        puVar20 = (undefined8 *)(lVar22 + param_8 + 0x10);
        uVar31 = uVar28;
        do {
          puVar7 = puVar20 + -1;
          uVar27 = puVar20[-2];
          uVar50 = puVar20[1];
          uVar35 = *puVar20;
          uVar31 = uVar31 - 4;
          puVar20 = puVar20 + 4;
          puVar13[-1] = *puVar7;
          puVar13[-2] = uVar27;
          puVar13[1] = uVar50;
          *puVar13 = uVar35;
          puVar13 = puVar13 + 4;
        } while (uVar31 != 0);
        if (uVar19 == uVar28) goto LAB_007a7800;
      }
    }
    lVar16 = uVar12 * (uVar23 >> 3) - uVar36;
    puVar13 = (undefined8 *)(param_8 + uVar36 * 8);
    puVar20 = (undefined8 *)(uVar36 * 8 + param_1 + 0xd30);
    do {
      lVar16 = lVar16 + -1;
      *puVar20 = *puVar13;
      puVar13 = puVar13 + 1;
      puVar20 = puVar20 + 1;
    } while (lVar16 != 0);
  }
LAB_007a7800:
  uVar19 = *(ulong *)(param_1 + 0xd68);
  uVar12 = (param_11 << 2) >> 2;
  uVar36 = uVar12;
  if (uVar19 <= uVar12) {
    uVar36 = uVar19;
  }
  if (uVar36 != 0) {
    if ((uVar36 < 8) ||
       ((param_1 + 0xd58U < param_12 + uVar36 * 4 && (param_12 < uVar36 * 4 + param_1 + 0xd58)))) {
      uVar23 = 0;
    }
    else {
      uVar23 = uVar36 & 0xfffffffffffffff8;
      puVar13 = (undefined8 *)(param_12 + 0x10);
      puVar20 = (undefined8 *)(param_1 + 0xd68);
      uVar31 = uVar23;
      do {
        puVar7 = puVar13 + -1;
        uVar27 = puVar13[-2];
        uVar50 = puVar13[1];
        uVar35 = *puVar13;
        puVar13 = puVar13 + 4;
        uVar31 = uVar31 - 8;
        puVar20[-1] = *puVar7;
        puVar20[-2] = uVar27;
        puVar20[1] = uVar50;
        *puVar20 = uVar35;
        puVar20 = puVar20 + 4;
      } while (uVar31 != 0);
      if (uVar36 == uVar23) goto LAB_007a7868;
    }
    lVar16 = uVar23 - uVar36;
    puVar17 = (undefined4 *)(uVar23 * 4 + param_1 + 0xd58);
    puVar21 = (undefined4 *)(param_12 + uVar23 * 4);
    do {
      bVar10 = lVar16 != -1;
      lVar16 = lVar16 + 1;
      *puVar17 = *puVar21;
      puVar17 = puVar17 + 1;
      puVar21 = puVar21 + 1;
    } while (bVar10);
  }
LAB_007a7868:
  *(ulong *)(param_1 + 0xd68) = uVar12;
  if (uVar19 < uVar12) {
    uVar19 = param_11 * 4;
    uVar12 = uVar19;
    if ((long)uVar19 < 0) {
      uVar12 = 0xffffffffffffffff;
    }
    uVar23 = param_11 * -4;
    if (0 < (long)uVar12) {
      uVar12 = 1;
    }
    if (uVar23 == uVar19 || param_11 * -8 < 0 != SBORROW8(uVar23,uVar19)) {
      uVar23 = uVar19;
    }
    lVar16 = uVar12 * (uVar23 >> 2);
    uVar19 = lVar16 - uVar36;
    if (7 < uVar19) {
      lVar22 = uVar36 * 4;
      if ((param_12 + lVar16 * 4 <= lVar22 + param_1 + 0xd58U) ||
         (param_1 + lVar16 * 4 + 0xd58U <= param_12 + lVar22)) {
        uVar28 = uVar19 & 0xfffffffffffffff8;
        puVar13 = (undefined8 *)(lVar22 + param_1 + 0xd68);
        uVar36 = uVar36 + uVar28;
        puVar20 = (undefined8 *)(lVar22 + param_12 + 0x10);
        uVar31 = uVar28;
        do {
          puVar7 = puVar20 + -1;
          uVar27 = puVar20[-2];
          uVar50 = puVar20[1];
          uVar35 = *puVar20;
          uVar31 = uVar31 - 8;
          puVar20 = puVar20 + 4;
          puVar13[-1] = *puVar7;
          puVar13[-2] = uVar27;
          puVar13[1] = uVar50;
          *puVar13 = uVar35;
          puVar13 = puVar13 + 4;
        } while (uVar31 != 0);
        if (uVar19 == uVar28) goto LAB_007a7938;
      }
    }
    lVar16 = uVar12 * (uVar23 >> 2) - uVar36;
    puVar17 = (undefined4 *)(param_12 + uVar36 * 4);
    puVar21 = (undefined4 *)(uVar36 * 4 + param_1 + 0xd58);
    do {
      lVar16 = lVar16 + -1;
      *puVar21 = *puVar17;
      puVar17 = puVar17 + 1;
      puVar21 = puVar21 + 1;
    } while (lVar16 != 0);
  }
LAB_007a7938:
  if (*(int *)(param_1 + 0x18) < *(int *)(param_1 + 0x14)) {
    iVar37 = *(int *)(param_1 + 0x18) + 1;
  }
  else {
    iVar37 = *(int *)(param_1 + 0x10);
  }
  *(int *)(param_1 + 0x18) = iVar37;
  if ((local_b8 == -1) || (local_408 == 0xffffffffffffffff)) goto LAB_007a7ef4;
  lVar16 = param_1 + 0xca0;
  lVar22 = param_1 + 0xd30;
  FUN_00863960(auStack_420,param_1 + 0x20,bVar3 == 0,iVar37,local_b8,auStack_258,local_408,
               auStack_410);
  if (local_418 < local_408) {
    FUN_016efa34(auStack_410,local_418,auStack_420);
  }
  if (bVar3 != 0) {
    if ((((((*(long *)(param_1 + 0xd20) == -1) || (local_b8 == -1)) ||
          (*(long *)(param_1 + 0xc90) == -1)) ||
         ((local_a0 == -1 || (*(long *)(param_1 + 0xd50) == -1)))) ||
        ((local_70 == -1 ||
         ((local_418 == 0xffffffffffffffff || (lVar30 = *(long *)(param_1 + 0xbc8), lVar30 == -1))))
        )) || (*(long *)(param_1 + 0xde0) == -1)) goto LAB_007a7ef4;
    if (in_stack_00000078 == (int *)0x0) {
      lVar33 = 0;
      lVar29 = 0;
    }
    else {
      if (lVar30 * 4 == 0) {
        iVar39 = 0;
      }
      else {
        uVar36 = lVar30 * 4 - 4;
        if (uVar36 < 0x1c) {
          iVar39 = 0;
          piVar32 = __dest;
        }
        else {
          uVar12 = (uVar36 >> 2) + 1;
          uVar23 = uVar12 & 0x7ffffffffffffff8;
          puVar13 = (undefined8 *)(param_1 + 0xbc8);
          iVar39 = 0;
          iVar40 = 0;
          iVar41 = 0;
          iVar42 = 0;
          piVar32 = __dest + uVar23;
          iVar43 = 0;
          iVar44 = 0;
          iVar45 = 0;
          iVar46 = 0;
          uVar19 = uVar23;
          do {
            puVar20 = puVar13 + -2;
            puVar7 = puVar13 + -1;
            puVar8 = puVar13 + 1;
            uVar27 = *puVar13;
            uVar19 = uVar19 - 8;
            puVar13 = puVar13 + 4;
            iVar39 = (int)*puVar20 + iVar39;
            iVar40 = (int)((ulong)*puVar20 >> 0x20) + iVar40;
            iVar41 = (int)*puVar7 + iVar41;
            iVar42 = (int)((ulong)*puVar7 >> 0x20) + iVar42;
            iVar43 = (int)uVar27 + iVar43;
            iVar44 = (int)((ulong)uVar27 >> 0x20) + iVar44;
            iVar45 = (int)*puVar8 + iVar45;
            iVar46 = (int)((ulong)*puVar8 >> 0x20) + iVar46;
          } while (uVar19 != 0);
          iVar39 = iVar43 + iVar39 + iVar44 + iVar40 + iVar45 + iVar41 + iVar46 + iVar42;
          if (uVar12 == uVar23) goto LAB_007a7b54;
        }
        do {
          piVar34 = piVar32 + 1;
          iVar39 = *piVar32 + iVar39;
          piVar32 = piVar34;
        } while ((int *)(uVar36 + param_1 + 0xbbc) != piVar34);
      }
LAB_007a7b54:
      uVar36 = (ulong)iVar39;
      lVar29 = in_stack_00000060 - uVar36;
      if ((in_stack_00000060 < uVar36) || (lVar29 == -1)) goto LAB_007a7ef4;
      lVar33 = in_stack_00000068 + uVar36 * 0x80;
    }
    FUN_0102ab70(param_1 + 0x2d8,*(undefined8 *)(*(long *)(param_1 + 8) + 0x10),param_1 + 0x30,
                 param_3,param_4,*(long *)(param_1 + 0xd20),lVar16,param_1 + 0x228,local_b8,
                 auStack_258,*(long *)(param_1 + 0xc90),puVar1,local_a0,auStack_b0,
                 *(long *)(param_1 + 0xd50),lVar22,local_70,auStack_80,local_418,auStack_420,
                 param_1 + 0x228,lVar30,__dest,in_stack_00000040,in_stack_00000048,
                 *(long *)(param_1 + 0xde0),param_1 + 0xd80,lVar29,lVar33,
                 *(undefined8 *)(param_1 + 0xd78),in_stack_00000070);
    if ((in_stack_00000078 != (int *)0x0) && (in_stack_00000060 != 0)) {
      pcVar24 = (char *)(in_stack_00000068 + 0x78);
      lVar30 = in_stack_00000060 << 7;
      do {
        if ((*(long *)(param_1 + 0x2c8) == -1) ||
           ((lVar33 = *(long *)(param_1 + 0x2b8), lVar33 == 0 && (*(long *)(param_1 + 0x2c8) != 0)))
           ) goto LAB_007a7ef4;
        uVar2 = *(uint *)(pcVar24 + -4);
        uVar36 = (ulong)uVar2;
        if (-1 < (int)uVar2) {
          uVar12 = -((ulong)(uVar2 >> 0xf) & 1) & 0xfffffffffffe0000 | (uVar36 & 0xffff) << 1;
          cVar4 = *pcVar24;
          if (*(short *)(*(long *)(param_1 + 0x230) + uVar12) ==
              *(short *)(*(long *)(*(long *)(param_1 + 0x228) + 0x10) + uVar12)) {
            cVar5 = *(char *)(*(long *)(param_1 + 0x238) + (long)(short)uVar2 * 0x28 + 4);
            *(char *)(lVar33 + uVar36) = cVar5;
          }
          else {
            cVar5 = *(char *)(lVar33 + uVar36);
          }
          piVar32 = in_stack_00000078 + 2;
          piVar34 = in_stack_00000078;
          if (cVar4 != cVar5) {
            piVar32 = in_stack_00000078 + 3;
            piVar34 = in_stack_00000078 + 1;
          }
          *piVar34 = *piVar34 + 1;
          *piVar32 = *piVar32 + *(int *)(pcVar24 + -0x18);
        }
        lVar30 = lVar30 + -0x80;
        pcVar24 = pcVar24 + 0x80;
      } while (lVar30 != 0);
    }
  }
  local_428 = lVar38;
  if ((uVar6 != 0) && (memset(auStack_438,0,lVar38 << 2), 0 < (int)uVar6)) {
    uVar36 = (ulong)uVar6;
    puVar13 = (undefined8 *)(param_1 + 0xd30);
    puVar17 = auStack_438;
    do {
      uVar11 = (**(code **)(*(long *)*puVar13 + 0x80))();
      uVar36 = uVar36 - 1;
      *puVar17 = uVar11;
      puVar13 = puVar13 + 1;
      puVar17 = puVar17 + 1;
    } while (uVar36 != 0);
  }
  piVar32 = (int *)(param_1 + 0x220);
  if (bVar3 != 0) {
    piVar32 = &local_64;
  }
  if ((local_428 != -1) && (lVar38 = *(long *)in_stack_00000050[2], lVar38 != -1)) {
    if ((*in_stack_00000050 != 0) || (lVar38 == 0)) {
      lVar30 = param_1 + 0x228;
      uStack_450 = in_stack_00000058[1];
      local_458 = *in_stack_00000058;
      local_448 = in_stack_00000058[2];
      local_440 = *(undefined1 *)(in_stack_00000058 + 3);
      FUN_0102694c(*piVar32,local_428,auStack_438,lVar38,*in_stack_00000050,lVar30,&local_458);
      if (*(int *)(param_1 + 0x220) != -1) {
        if (local_418 == 0xffffffffffffffff) goto LAB_007a7ef4;
        uStack_470 = in_stack_00000058[1];
        local_478 = *in_stack_00000058;
        local_468 = in_stack_00000058[2];
        local_460 = *(undefined1 *)(in_stack_00000058 + 3);
        FUN_01027484(param_1 + 0x1a0,*piVar32,local_418,auStack_420,lVar30,&local_478,
                     param_1 + 0x288,bVar3 == 0);
      }
      if ((*(long *)(param_1 + 0xc90) != -1) && (*(long *)(param_1 + 0xbc8) != -1)) {
        FUN_007eba1c(lVar15,param_3,uVar14,0,*(long *)(param_1 + 0xc90),puVar1,iVar37,lVar30,
                     *(long *)(param_1 + 0xbc8),__dest,0);
        if (bVar3 != 0) {
LAB_007a80b8:
          lStack_620 = in_stack_00000050[1];
          local_628 = *in_stack_00000050;
          local_618 = in_stack_00000050[2];
          local_610 = (undefined1)in_stack_00000050[3];
          FUN_010270a8(param_3,lVar30,&local_628,0);
          *(int *)(param_1 + 0x220) = param_3;
          *(byte *)(param_1 + 0x2b0) = bVar3 ^ 1;
          return;
        }
        local_480 = 0;
        local_4c8 = 0;
        local_510 = 0;
        if (in_stack_00000040 == 0) {
LAB_007a7ef8:
          local_5e8 = 0xffffffffffffffff;
          if ((((*(long *)(param_1 + 0xd20) != -1) && (*(long *)(param_1 + 0xd50) != -1)) &&
              (*(long *)(param_1 + 0xd68) != -1)) &&
             (((*(long *)(param_1 + 0xc90) != -1 && (*(long *)(param_1 + 0xbc8) != -1)) &&
              (local_510 != -1)))) {
            uVar35 = *(undefined8 *)(param_1 + 0xe10);
            uVar51 = 0;
            uVar52 = 0;
            uVar50 = 0;
            lVar38 = lVar30;
            uVar27 = in_stack_00000070;
            FUN_007ec67c(&local_5e0,lVar15,param_3,&local_5e8,uVar14,1,*(long *)(param_1 + 0xd20),
                         lVar16);
            local_480 = local_5a0;
            __memcpy_chk(auStack_4c0,&local_5e0,local_5a0 << 4,0x48);
            local_5a0 = 0;
            local_4c8 = local_558;
            __memcpy_chk(auStack_508,auStack_598,local_558 << 4,0x48);
            if (((*(long *)(param_1 + 0xd20) != -1) &&
                (lVar15 = *(long *)(param_1 + 0xd50), lVar15 != -1)) &&
               ((local_480 != -1 && (local_4c8 != -1)))) {
              uVar26 = *(undefined8 *)(param_1 + 0xbb0);
              puVar48 = auStack_4c0;
              puVar47 = auStack_410;
              puVar49 = auStack_508;
              lVar33 = local_480;
              lVar29 = local_4c8;
              lVar25 = lVar30;
              FUN_008641bc(*(undefined8 *)(param_1 + 0xba0),*(undefined8 *)(param_1 + 0xba8),
                           param_1 + 0x20,param_3,param_4,*(long *)(param_1 + 0xd20),lVar16);
              *(undefined8 *)(param_1 + 0x2a8) = 0;
              *(undefined8 *)(param_1 + 0x290) = 0;
              *(undefined8 *)(param_1 + 0x288) = 0;
              *(undefined8 *)(param_1 + 0x2a0) = 0;
              *(undefined8 *)(param_1 + 0x298) = 0;
              if (local_418 != 0xffffffffffffffff) {
                uStack_600 = in_stack_00000058[1];
                local_608 = *in_stack_00000058;
                local_5f8 = in_stack_00000058[2];
                local_5f0 = *(undefined1 *)(in_stack_00000058 + 3);
                FUN_01027484(param_1 + 0x1a0,param_3,local_418,auStack_420,lVar30,&local_608,
                             param_1 + 0x288,1,lVar15,lVar22,puVar47,lVar33,puVar48,lVar29,puVar49,
                             lVar25,in_stack_00000040,in_stack_00000048,uVar26,in_stack_00000070,
                             lVar38,uVar50,uVar51,uVar52,uVar27,uVar35);
                goto LAB_007a80b8;
              }
            }
          }
        }
        else {
          local_510 = 1;
          lVar38 = *in_stack_00000048;
          lVar33 = in_stack_00000048[1] - lVar38;
          local_550[0] = (lVar33 >> 2) * -0x5555555555555555;
          if (lVar33 != -0xc) {
            plVar18 = in_stack_00000048 + 4;
            lVar25 = in_stack_00000040 * 0x18;
            lVar29 = 0;
            do {
              lVar25 = lVar25 + -0x18;
              local_550[lVar29 * 2 + 1] = lVar38;
              lVar29 = local_510;
              if ((lVar38 == 0) && (lVar33 != 0)) break;
              if (lVar25 == 0) goto LAB_007a7ef8;
              lVar38 = plVar18[-1];
              lVar33 = *plVar18;
              plVar18 = plVar18 + 3;
              lVar33 = lVar33 - lVar38;
              lVar9 = local_510 * 2;
              local_510 = local_510 + 1;
              local_550[lVar9] = (lVar33 >> 2) * -0x5555555555555555;
            } while (lVar33 != -0xc);
          }
        }
      }
    }
  }
LAB_007a7ef4:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 007a8148  FUN_007a8148  size=296

void FUN_007a8148(ulong param_1,long *param_2)

{
  int iVar1;
  char **ppcVar2;
  long lVar3;
  long *plVar4;
  char *local_70;
  ulong uStack_68;
  char *local_60;
  undefined8 uStack_58;
  
  if (param_1 != 0) {
    lVar3 = param_1 << 3;
    iVar1 = 2;
    plVar4 = param_2;
    do {
      if (*plVar4 != 0) {
        iVar1 = FUN_01726a9c(*plVar4);
      }
      lVar3 = lVar3 + -8;
      plVar4 = plVar4 + 1;
    } while (lVar3 != 0);
    if (iVar1 != 2) {
      if (8 < param_1) {
        local_70 = "pyramids.size()";
        local_60 = "kMaxNumPyramidsToInitialize";
        uStack_58 = 8;
        uStack_68 = param_1;
                    /* WARNING: Subroutine does not return */
        FUN_006f059c("pyramids.size() <= kMaxNumPyramidsToInitialize",&local_70,&DAT_0040e0d9,0);
      }
      if (param_1 != 0) {
        iVar1 = 0;
        do {
          if ((char *)*param_2 != (char *)0x0) {
            (&local_70)[iVar1] = (char *)*param_2;
            iVar1 = iVar1 + 1;
          }
          param_1 = param_1 - 1;
          param_2 = param_2 + 1;
        } while (param_1 != 0);
        if (iVar1 != 0) {
          if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
            FUN_0068cbd4();
          }
          (**(code **)(local_70 + 0x98))((long)iVar1,&local_70,2,0,0);
          lVar3 = (long)iVar1 << 3;
          ppcVar2 = &local_70;
          do {
            lVar3 = lVar3 + -8;
            *(undefined4 *)((long)*ppcVar2 + 0x90) = 2;
            ppcVar2 = (char **)((long *)ppcVar2 + 1);
          } while (lVar3 != 0);
        }
      }
    }
  }
  return;
}


// ==== 007a8270  FUN_007a8270  size=752

void FUN_007a8270(long param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,long param_6,long param_7,undefined4 param_8,long *param_9,
                 long param_10,undefined8 param_11)

{
  long lVar1;
  long lVar2;
  float *pfVar3;
  long lVar4;
  undefined4 uVar5;
  float *pfVar6;
  float *pfVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined1 *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  long lVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  long local_190;
  long lStack_188;
  long local_180;
  undefined1 local_178;
  undefined8 local_170;
  undefined1 auStack_168 [64];
  undefined8 local_128;
  undefined8 local_e0;
  long local_d8;
  long lStack_d0;
  long local_c8;
  long lStack_c0;
  long local_b8;
  long lStack_b0;
  undefined1 auStack_a8 [64];
  long local_68;
  
  local_68 = (long)*(int *)(param_1 + 0x114);
  if (*(int *)(param_1 + 0x114) != 0) {
    memset(auStack_a8,0,local_68 << 4);
  }
  lStack_d0 = param_7 + param_6 * 0x18;
  local_d8 = param_7;
  local_c8 = lStack_d0;
  lStack_c0 = param_7;
  local_b8 = lStack_d0;
  lStack_b0 = param_7;
  FUN_007a8560(auStack_a8,&lStack_c0,&local_d8);
  local_170 = 0xffffffffffffffff;
  uVar5 = 3;
  if (*(char *)(param_1 + 0x2b0) != '\0') {
    uVar5 = 1;
  }
  if (((((*(long *)(param_1 + 0xd20) != -1) && (*(long *)(param_1 + 0xd50) != -1)) &&
       (lVar4 = *(long *)(param_1 + 0xd68), lVar4 != -1)) &&
      ((lVar8 = *(long *)(param_1 + 0xc90), lVar8 != -1 &&
       (lVar9 = *(long *)(param_1 + 0xbc8), lVar9 != -1)))) && (local_68 != -1)) {
    uVar10 = *(undefined8 *)(param_1 + 0xe10);
    lVar1 = param_1 + 0xca0;
    lVar15 = param_1 + 0xd58;
    lVar16 = param_1 + 0xbd0;
    lVar17 = param_1 + 3000;
    lVar2 = param_1 + 0x228;
    puVar19 = auStack_a8;
    uVar20 = 0;
    uVar21 = 0;
    uVar24 = 0;
    uVar25 = 0;
    uVar23 = 0;
    lVar18 = local_68;
    lVar22 = lVar2;
    uVar26 = param_11;
    FUN_007ec67c(auStack_168,param_1 + 0x2e0,param_2,&local_170,uVar5,0,*(long *)(param_1 + 0xd20),
                 lVar1);
    local_e0 = 0;
    local_128 = 0;
    lStack_188 = param_9[1];
    local_190 = *param_9;
    local_180 = param_9[2];
    local_178 = (undefined1)param_9[3];
    FUN_0102706c(param_2,lVar2,&local_190);
    if (*(long *)(param_1 + 0xd78) != 0) {
      if ((*(long *)(param_1 + 0xd20) == -1) || (*(long *)(param_1 + 0xd50) == -1))
      goto LAB_007a855c;
      FUN_01027950(param_3,*(long *)(param_1 + 0xd20),lVar1,*(long *)(param_1 + 0xd50),
                   param_1 + 0xd30,param_2,lVar2,param_8,*(long *)(param_1 + 0xd78),param_11,lVar4,
                   lVar15,lVar8,lVar16,lVar9,lVar17,lVar18,puVar19,uVar20,uVar21,lVar22,uVar23,
                   uVar24,uVar25,uVar26,uVar10);
    }
    FUN_01027900(param_4,param_5,lVar2);
    if ((*(long *)(param_1 + 0xd20) != -1) && (*(long *)(param_1 + 0xd50) != -1)) {
      FUN_01025d14(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),
                   *(char *)(param_1 + 0x2b0) != '\0',param_1 + 0xf0,1,param_2,param_1 + 0xdf0,
                   param_3,*(long *)(param_1 + 0xd20),lVar1,*(long *)(param_1 + 0xd50),
                   param_1 + 0xd30,lVar2,0);
      if (*(long *)param_9[2] != 0) {
        lVar4 = *(long *)param_9[2] << 6;
        pfVar6 = (float *)(*param_9 + 0x34);
        do {
          pfVar7 = (float *)(*(long *)(param_1 + 0x240) +
                             ((long)((ulong)(uint)pfVar6[-0xd] << 0x30) >> 0x2a) + 0x34);
          fVar11 = *pfVar7;
          if (0.0 < fVar11) {
            pfVar3 = (float *)(*(long *)(param_1 + 0x240) + (long)SUB42(pfVar6[-0xd],0) * 0x40);
            fVar12 = fVar11 + pfVar3[3] * *pfVar3;
            fVar13 = fVar11 + pfVar3[4] * pfVar3[1];
            fVar14 = fVar11 + pfVar3[5] * pfVar3[2];
            pfVar6[-1] = fVar11 / SQRT(fVar12 + fVar12 * (fVar13 + fVar13 * fVar14 * fVar14));
            *pfVar6 = (1.0 / SQRT(pfVar3[0xc])) / *pfVar7;
          }
          lVar4 = lVar4 + -0x40;
          pfVar6 = pfVar6 + 0x10;
        } while (lVar4 != 0);
      }
      if (param_10 != 0) {
        FUN_016290b4(param_2,lVar2,param_10);
      }
      return;
    }
  }
LAB_007a855c:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 007a8560  FUN_007a8560  size=268

void FUN_007a8560(long param_1,long param_2,long param_3)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  
  plVar6 = *(long **)(param_2 + 0x10);
  uVar5 = *(ulong *)(param_1 + 0x40);
  uVar4 = (*(long *)(param_3 + 0x10) - (long)plVar6 >> 3) * -0x5555555555555555;
  uVar2 = uVar4;
  if (uVar5 <= uVar4) {
    uVar2 = uVar5;
  }
  if (uVar2 == 0) {
LAB_007a85f4:
    *(ulong *)(param_1 + 0x40) = uVar4;
    if (uVar5 <= uVar4 && uVar4 - uVar5 != 0) {
      lVar10 = uVar4 - uVar2;
      lVar3 = uVar2 * 0x18;
      plVar6 = (long *)(param_1 + uVar2 * 0x10 + 8);
      do {
        plVar1 = (long *)(*(long *)(param_2 + 0x10) + lVar3);
        lVar8 = *plVar1;
        lVar7 = plVar1[1] - lVar8;
        plVar6[-1] = (lVar7 >> 2) * -0x5555555555555555;
        if ((lVar7 == -0xc) || ((*plVar6 = lVar8, lVar8 == 0 && (lVar7 != 0)))) goto LAB_007a8660;
        lVar10 = lVar10 + -1;
        lVar3 = lVar3 + 0x18;
        plVar6 = plVar6 + 2;
      } while (lVar10 != 0);
    }
    return;
  }
  lVar3 = *plVar6;
  lVar10 = plVar6[1] - lVar3;
  if (lVar10 != -0xc) {
    lVar8 = 0;
    plVar6 = (long *)(param_1 + 8);
    uVar9 = uVar2;
    do {
      if ((lVar3 == 0) && (lVar10 != 0)) break;
      uVar9 = uVar9 - 1;
      plVar6[-1] = (lVar10 >> 2) * -0x5555555555555555;
      *plVar6 = lVar3;
      if (uVar9 == 0) goto LAB_007a85f4;
      plVar6 = plVar6 + 2;
      lVar10 = *(long *)(param_2 + 0x10) + lVar8;
      lVar3 = *(long *)(lVar10 + 0x18);
      lVar8 = lVar8 + 0x18;
      lVar10 = *(long *)(lVar10 + 0x20) - lVar3;
    } while (lVar10 != -0xc);
  }
LAB_007a8660:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 007a866c  FUN_007a866c  size=84

void FUN_007a866c(long param_1,long param_2,uint *param_3)

{
  uint uVar1;
  
  if (param_2 != 0) {
    param_2 = param_2 << 3;
    do {
      if ((-1 < (short)*param_3) && (-1 < *(short *)((long)param_3 + 2))) {
        uVar1 = *param_3;
        if ((uint)*(ushort *)
                   (*(long *)(param_1 + 0x230) +
                   (-((ulong)(uVar1 >> 0xf) & 1) & 0xfffffffffffe0000 | ((ulong)uVar1 & 0xffff) << 1
                   )) == uVar1 >> 0x10) {
          *(undefined2 *)(*(long *)(param_1 + 0x230) + (long)(short)uVar1 * 2) = 0xffff;
        }
      }
      param_2 = param_2 + -8;
      param_3 = param_3 + 2;
    } while (param_2 != 0);
  }
  return;
}


// ==== 007a86c0  FUN_007a86c0  size=368

void FUN_007a86c0(long param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar6 = *(ulong *)(param_1 + 0xe38);
  uVar1 = (param_2 << 3) >> 3;
  uVar4 = uVar1;
  if (uVar6 <= uVar1) {
    uVar4 = uVar6;
  }
  if (uVar4 != 0) {
    if ((uVar4 < 4) ||
       ((param_1 + 0xe18U < param_3 + uVar4 * 8 && (param_3 < uVar4 * 8 + param_1 + 0xe18)))) {
      uVar8 = 0;
    }
    else {
      uVar8 = uVar4 & 0xfffffffffffffffc;
      puVar5 = (undefined8 *)(param_3 + 0x10);
      puVar7 = (undefined8 *)(param_1 + 0xe28);
      uVar12 = uVar8;
      do {
        puVar2 = puVar5 + -1;
        uVar13 = puVar5[-2];
        uVar15 = puVar5[1];
        uVar14 = *puVar5;
        puVar5 = puVar5 + 4;
        uVar12 = uVar12 - 4;
        puVar7[-1] = *puVar2;
        puVar7[-2] = uVar13;
        puVar7[1] = uVar15;
        *puVar7 = uVar14;
        puVar7 = puVar7 + 4;
      } while (uVar12 != 0);
      if (uVar4 == uVar8) goto LAB_007a8728;
    }
    lVar9 = uVar8 - uVar4;
    puVar5 = (undefined8 *)(uVar8 * 8 + param_1 + 0xe18);
    puVar7 = (undefined8 *)(param_3 + uVar8 * 8);
    do {
      bVar3 = lVar9 != -1;
      lVar9 = lVar9 + 1;
      *puVar5 = *puVar7;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    } while (bVar3);
  }
LAB_007a8728:
  *(ulong *)(param_1 + 0xe38) = uVar1;
  if (uVar6 < uVar1) {
    uVar6 = param_2 * 8;
    uVar1 = uVar6;
    if ((long)uVar6 < 0) {
      uVar1 = 0xffffffffffffffff;
    }
    uVar8 = param_2 * -8;
    if (0 < (long)uVar1) {
      uVar1 = 1;
    }
    if (uVar8 == uVar6 || param_2 * -0x10 < 0 != SBORROW8(uVar8,uVar6)) {
      uVar8 = uVar6;
    }
    lVar9 = uVar1 * (uVar8 >> 3);
    uVar6 = lVar9 - uVar4;
    if (3 < uVar6) {
      lVar11 = uVar4 * 8;
      if ((param_3 + lVar9 * 8 <= lVar11 + param_1 + 0xe18U) ||
         (param_1 + lVar9 * 8 + 0xe18U <= param_3 + lVar11)) {
        uVar10 = uVar6 & 0xfffffffffffffffc;
        puVar5 = (undefined8 *)(lVar11 + param_1 + 0xe28);
        uVar4 = uVar4 + uVar10;
        puVar7 = (undefined8 *)(lVar11 + param_3 + 0x10);
        uVar12 = uVar10;
        do {
          puVar2 = puVar7 + -1;
          uVar13 = puVar7[-2];
          uVar15 = puVar7[1];
          uVar14 = *puVar7;
          uVar12 = uVar12 - 4;
          puVar7 = puVar7 + 4;
          puVar5[-1] = *puVar2;
          puVar5[-2] = uVar13;
          puVar5[1] = uVar15;
          *puVar5 = uVar14;
          puVar5 = puVar5 + 4;
        } while (uVar12 != 0);
        if (uVar6 == uVar10) {
          return;
        }
      }
    }
    lVar9 = uVar1 * (uVar8 >> 3) - uVar4;
    puVar5 = (undefined8 *)(param_3 + uVar4 * 8);
    puVar7 = (undefined8 *)(uVar4 * 8 + param_1 + 0xe18);
    do {
      lVar9 = lVar9 + -1;
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    } while (lVar9 != 0);
  }
  return;
}


// ==== 007a8830  FUN_007a8830  size=8

undefined8 FUN_007a8830(long param_1)

{
  return *(undefined8 *)(param_1 + 0xd70);
}


// ==== 007ab368  FUN_007ab368  size=8

undefined8 FUN_007ab368(void)

{
  return 2;
}


// ==== 007ab3b8  FUN_007ab3b8  size=12

void FUN_007ab3b8(undefined8 *param_1,long param_2)

{
  *param_1 = *(undefined8 *)(param_2 + 0x20);
  return;
}


// ==== 007ab3dc  FUN_007ab3dc  size=8

undefined4 FUN_007ab3dc(long param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}


// ==== 007ac540  FUN_007ac540  size=12

void FUN_007ac540(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x30);
  param_1[1] = *(undefined8 *)(param_2 + 0x38);
  *param_1 = uVar1;
  return;
}


// ==== 007ac55c  FUN_007ac55c  size=8

undefined1  [16] FUN_007ac55c(long param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = *(ulong *)(param_1 + 0x10);
  auVar1._8_8_ = 0;
  return auVar1;
}


// ==== 007ac56c  FUN_007ac56c  size=8

undefined1  [16] FUN_007ac56c(long param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = *(ulong *)(param_1 + 0x20);
  auVar1._8_8_ = 0;
  return auVar1;
}


// ==== 007aedd4  FUN_007aedd4  size=320

void FUN_007aedd4(undefined8 *param_1,undefined8 param_2,undefined8 param_3,byte param_4)

{
  int iVar1;
  double dVar2;
  float fVar3;
  double dVar4;
  
  *param_1 = param_3;
  iVar1 = *(int *)(DAT_019b9140 + 0x10);
  if ((param_4 & 1) == 0) {
    fVar3 = (float)*(double *)(DAT_019b9158 + 0x10);
  }
  else {
    iVar1 = iVar1 * 3;
    fVar3 = 2.0;
  }
  FUN_008a6c44(fVar3,(float)*(double *)(DAT_019b9160 + 0x10),(float)*(double *)(DAT_019b9168 + 0x10)
               ,param_1 + 1,param_2,iVar1);
  dVar2 = *(double *)(DAT_019b9148 + 0x10);
  dVar4 = dVar2 + dVar2;
  if ((param_4 & 1) == 0) {
    dVar4 = dVar2;
  }
  param_1[0x36] = dVar4;
                    /* try { // try from 007aee7c to 007aee83 has its CatchHandler @ 007aef64 */
  FUN_00953420(param_1 + 0x37,param_2,*(undefined4 *)(DAT_019b9150 + 0x10));
  *(byte *)(param_1 + 0x3f) = param_4 & 1;
  if (2 < (*(uint *)(PTR_PTR_019994e8 + 0x10) & 0xf)) {
                    /* try { // try from 007aeee8 to 007aef03 has its CatchHandler @ 007aef14 */
    FUN_007b032c(*(undefined8 *)(DAT_019b9158 + 0x10),*(undefined8 *)(DAT_019b9160 + 0x10),
                 *(undefined8 *)(DAT_019b9168 + 0x10),*(undefined8 *)(DAT_019b9148 + 0x10),
                 PTR_PTR_019994e8,3,
                 "Orphan-Descriptors Collector is running with configuration capacity={}, distance-th={}, cell-size={}, padding-ratio={}, projection-distance={}"
                 ,0x8e,(long)*(int *)(DAT_019b9140 + 0x10));
  }
  return;
}


// ==== 007aef78  FUN_007aef78  size=32

void FUN_007aef78(long param_1,undefined8 *param_2)

{
  undefined8 local_8;
  
  local_8 = *param_2;
  FUN_008a7818(param_1 + 8,&local_8);
  return;
}


// ==== 007aef98  FUN_007aef98  size=2180

int FUN_007aef98(undefined8 *param_1,long *param_2,long param_3)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined4 *puVar3;
  long *plVar4;
  undefined4 uVar5;
  uint uVar6;
  long lVar7;
  void *pvVar8;
  void *pvVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  int iVar15;
  uint *puVar16;
  uint *puVar17;
  undefined8 *puVar18;
  long *plVar19;
  code *pcVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  long *plVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  uint *puVar28;
  undefined8 uVar29;
  ulong uVar30;
  long *plVar31;
  uint *__ptr;
  long lVar32;
  long *plVar33;
  long *plVar34;
  undefined4 local_238;
  undefined4 uStack_234;
  long local_230;
  undefined8 uStack_228;
  long local_220;
  undefined1 local_218;
  long local_210;
  undefined8 uStack_208;
  long local_200;
  undefined1 local_1f8;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  uint local_1e8;
  undefined4 uStack_1e4;
  uint local_1e0;
  undefined4 uStack_1dc;
  void *local_1d8;
  void *local_1d0;
  undefined8 local_1c8;
  undefined4 local_1c0 [2];
  undefined8 local_1b8;
  undefined1 local_1b0;
  uint local_190 [8];
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  uint uStack_13c;
  undefined8 local_138;
  uint *local_130;
  uint *local_120 [4];
  uint **local_100;
  char local_f0;
  undefined7 uStack_ef;
  undefined4 local_e8;
  undefined4 uStack_e4;
  uint *puStack_e0;
  undefined8 uStack_d8;
  long alStack_d0 [4];
  long *local_b0;
  long local_a0;
  ulong local_98;
  long *local_80;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  local_1c0[0] = 0x1f4000a;
  local_1b8 = 0x7ffffffe;
  local_1b0 = 0;
  FUN_00f16a28(local_1c0);
  if ((param_2[2] == 0) && ((PTR_PTR_019994e8[0x10] & 0xf) != 0)) {
                    /* try { // try from 007af00c to 007af01f has its CatchHandler @ 007af824 */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019994e8,*(undefined8 *)(PTR_PTR_019994e8 + 8),
                       "Can not resample descriptors, as featureDataByType is not allocated",0x43);
  }
  puVar1 = param_1 + 1;
                    /* try { // try from 007af024 to 007af037 has its CatchHandler @ 007af84c */
  FUN_008a89c4(puVar1,param_3);
  uVar13 = FUN_008a8ed4(puVar1);
  if ((uVar13 & 1) == 0) {
    iVar12 = 0;
    pvVar8 = local_1d0;
    goto LAB_007af4a0;
  }
  local_1d8 = (void *)0x0;
  local_1d0 = (void *)0x0;
  local_1c8 = 0;
  if (*(char *)(param_1 + 0x3f) == '\0') {
                    /* try { // try from 007af4e0 to 007af543 has its CatchHandler @ 007af830 */
    uVar11 = FUN_016deb68(*(undefined8 *)(param_3 + 0x250));
    plVar33 = *(long **)(param_3 + 0x280);
    uVar29 = *(undefined8 *)(param_3 + 0x250);
    if (plVar33 == (long *)0x0) {
      local_120[0] = (uint *)0x0;
    }
    else if ((long *)(param_3 + 0x260) == plVar33) {
      local_120[0] = &local_140;
      (**(code **)(*plVar33 + 0x18))(plVar33,&local_140);
    }
    else {
      local_120[0] = (uint *)(**(code **)(*plVar33 + 0x10))();
    }
    FUN_007291b0(&local_f0,uVar11,uVar29,&local_140);
    if (&local_140 == local_120[0]) {
      pcVar20 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_007af580:
      (*pcVar20)();
    }
    else if (local_120[0] != (uint *)0x0) {
      pcVar20 = *(code **)(*(long *)local_120[0] + 0x28);
      goto LAB_007af580;
    }
    local_140 = (uint)CONCAT71(uStack_ef,local_f0);
    uStack_13c = (uint)((uint7)uStack_ef >> 0x18);
    local_138._0_4_ = local_e8;
    local_130 = puStack_e0;
    if (local_b0 == (long *)0x0) {
      local_100 = (uint **)0x0;
    }
    else if (alStack_d0 == local_b0) {
      local_100 = local_120;
      (**(code **)(*local_b0 + 0x18))();
    }
    else {
                    /* try { // try from 007af5bc to 007af5e7 has its CatchHandler @ 007af820 */
      local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
    }
    puVar28 = puStack_e0;
    uVar6 = puStack_e0[0xd];
    if (local_b0 == (long *)0x0) {
      local_80 = (long *)0x0;
    }
    else if (alStack_d0 == local_b0) {
      local_80 = &local_a0;
      (**(code **)(*local_b0 + 0x18))(local_b0,&local_a0);
    }
    else {
                    /* try { // try from 007af610 to 007af63b has its CatchHandler @ 007af81c */
      local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
    }
    FUN_007291b0(local_190,uVar6,puVar28,&local_a0);
    if (&local_a0 == local_80) {
      pcVar20 = *(code **)(*local_80 + 0x20);
LAB_007af678:
      (*pcVar20)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar20 = *(code **)(*local_80 + 0x28);
      goto LAB_007af678;
    }
    if (local_140 != local_190[0]) {
      do {
        local_1e0 = uStack_13c;
        uStack_1dc = (uint)local_138;
        local_1e8 = uStack_13c;
        uStack_1e4 = (uint)local_138;
                    /* try { // try from 007af6d8 to 007af6e3 has its CatchHandler @ 007af854 */
        uVar13 = FUN_008a8dc0(puVar1,&local_1e8);
        if ((uVar13 & 1) != 0) {
                    /* try { // try from 007af6f0 to 007af6fb has its CatchHandler @ 007af844 */
          iVar12 = (**(code **)(*(long *)(param_3 + 0x1e0) + 0x30))
                             ((long *)(param_3 + 0x1e0),&local_1e0);
          uVar6 = *(uint *)(*(long *)(param_3 + 0x290) + (long)iVar12 * 0x150 + 0xa0);
          if (0 < (int)uVar6) {
            uVar13 = 0;
            do {
              local_a0 = CONCAT44(uStack_1dc,local_1e0);
                    /* try { // try from 007af724 to 007af72f has its CatchHandler @ 007af860 */
              local_98 = uVar13;
              FUN_007b0194(&local_1d8,&local_a0);
              uVar13 = uVar13 + 1;
            } while (uVar6 != uVar13);
          }
        }
                    /* try { // try from 007af744 to 007af77f has its CatchHandler @ 007af858 */
        local_140 = FUN_016debec(local_130,local_140);
        if (local_140 < local_130[0xd]) {
          local_1e0 = local_140;
          if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007af814 to 007af817 has its CatchHandler @ 007af848 */
            FUN_0069f780();
          }
          (**(code **)(*local_100 + 0xc))(&local_a0,local_100,&local_1e0);
          uStack_13c = (uint)local_a0;
          local_138._0_4_ = (uint)((ulong)local_a0 >> 0x20);
        }
      } while (local_140 != local_190[0]);
    }
    if (alStack_170 == local_150) {
      pcVar20 = *(code **)(*local_150 + 0x20);
LAB_007af79c:
      (*pcVar20)();
    }
    else if (local_150 != (long *)0x0) {
      pcVar20 = *(code **)(*local_150 + 0x28);
      goto LAB_007af79c;
    }
    if (local_120 == local_100) {
      pcVar20 = *(code **)(*local_100 + 8);
LAB_007af7cc:
      (*pcVar20)();
    }
    else if (local_100 != (uint **)0x0) {
      pcVar20 = *(code **)(*local_100 + 10);
      goto LAB_007af7cc;
    }
    if (alStack_d0 == local_b0) {
      (**(code **)(*local_b0 + 0x20))();
    }
    else if (local_b0 != (long *)0x0) {
      (**(code **)(*local_b0 + 0x28))();
    }
  }
  else {
                    /* try { // try from 007af050 to 007af05f has its CatchHandler @ 007af838 */
    FUN_007af940(param_1,param_3,&local_1d8);
  }
  if (2 < (*(uint *)(PTR_PTR_019994e8 + 0x10) & 0xf)) {
                    /* try { // try from 007af088 to 007af0a3 has its CatchHandler @ 007af828 */
    FUN_007b0448(PTR_PTR_019994e8,3,
                 "runDescriptorResampling loop over {} keyframes. Selective-mode: {}",0x42,
                 (long)local_1d0 - (long)local_1d8 >> 4,*(undefined1 *)(param_1 + 0x3f));
  }
  lVar25 = *param_2;
  local_140 = 0;
  uStack_13c = 0;
  local_138 = (uint *)0x0;
  local_130 = (uint *)0x0;
  if (local_1d0 == local_1d8) {
    iVar12 = 0;
    pvVar9 = local_1d0;
    pvVar8 = local_1d0;
    local_138 = (uint *)0x0;
  }
  else {
    iVar12 = 0;
    uVar13 = 0;
    do {
      puVar3 = (undefined4 *)((long)local_1d8 + uVar13 * 0x10);
      uVar11 = *puVar3;
      uVar5 = puVar3[1];
      uVar30 = *(ulong *)(puVar3 + 2);
      local_1f8 = 0;
      uStack_208 = 4;
      local_218 = 0;
      uStack_228 = 4;
                    /* try { // try from 007af174 to 007af18b has its CatchHandler @ 007af85c */
      local_230 = lVar25 + 0x90;
      local_220 = lVar25 + 0xf0;
      local_210 = lVar25 + 0x28;
      local_200 = lVar25 + 0x88;
      local_1f0 = uVar11;
      uStack_1ec = uVar5;
      iVar10 = FUN_0098279c((float)(double)param_1[0x36],param_3,&local_1f0,&local_210,&local_230,
                            uVar30 & 0xffffffff);
      if (iVar10 != 0) {
        plVar33 = (long *)(lVar25 + 0x90 + uVar30 * 0x18);
        plVar34 = plVar33 + 1;
        if ((*plVar34 != *plVar33) && ((long *)*param_2 != param_2 + 1)) {
          plVar4 = (long *)(lVar25 + 0xf8 + uVar30 * 0x18);
          plVar2 = plVar4 + 1;
          plVar31 = (long *)*param_2;
          puVar28 = local_138;
          do {
            uVar21 = *(ulong *)(lVar25 + 0x158);
            if (uVar21 == 0) {
              iVar10 = 0;
            }
            else {
              uVar26 = 0;
              puVar18 = (undefined8 *)(lVar25 + 0x100);
              iVar15 = 0;
              do {
                uVar26 = uVar26 + 1;
                *puVar18 = puVar18[-1];
                uVar27 = (long)(puVar18[-0xd] - puVar18[-0xe]) >> 4;
                iVar10 = (int)uVar27;
                if (uVar27 <= (ulong)(long)iVar15) {
                  iVar10 = iVar15;
                }
                puVar18 = puVar18 + 3;
                iVar15 = iVar10;
              } while (uVar26 < uVar21);
            }
            puVar17 = (uint *)CONCAT44(uStack_13c,local_140);
            uVar21 = (ulong)iVar10;
            if ((ulong)((long)local_130 - (long)puVar17 >> 2) < uVar21) {
              local_138 = puVar28;
              if (iVar10 < 0) {
                    /* try { // try from 007af808 to 007af813 has its CatchHandler @ 007af8fc */
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
                    /* try { // try from 007af27c to 007af27f has its CatchHandler @ 007af900 */
              lVar14 = FUN_0068b3fc(uVar21 << 2);
              local_138 = (uint *)(lVar14 + ((long)puVar28 - (long)puVar17));
              puVar16 = local_138;
              __ptr = puVar17;
              if ((long)puVar28 - (long)puVar17 != 0) {
                do {
                  puVar28 = puVar28 + -1;
                  puVar16 = puVar16 + -1;
                  *puVar16 = *puVar16 & 0x80000000 | *puVar28 & 0x7fffffff;
                  *puVar28 = *puVar28 | 0x7fffffff;
                } while (puVar17 != puVar28);
                __ptr = (uint *)CONCAT44(uStack_13c,local_140);
              }
              puVar17 = puVar16;
              local_130 = (uint *)(lVar14 + uVar21 * 4);
              local_140 = (uint)puVar17;
              uStack_13c = (uint)((ulong)puVar17 >> 0x20);
              puVar28 = local_138;
              if (__ptr != (uint *)0x0) {
                free(__ptr);
                puVar17 = (uint *)CONCAT44(uStack_13c,local_140);
                puVar28 = local_138;
              }
            }
            local_138 = puVar28;
            if (puVar28 != puVar17) {
              local_138 = puVar17;
            }
            if (*plVar34 != *plVar33) {
              lVar32 = 0;
              lVar14 = 0;
              uVar21 = 0;
              do {
                    /* try { // try from 007af354 to 007af36b has its CatchHandler @ 007af908 */
                local_238 = uVar11;
                uStack_234 = uVar5;
                FUN_008a7bb4(&local_f0,puVar1,&local_238,uVar30 & 0xffffffff,*plVar33 + lVar14,
                             (short)plVar31[4],1);
                if (local_f0 != '\0') {
                  puVar18 = (undefined8 *)*plVar2;
                  if (puVar18 == (undefined8 *)plVar4[2]) {
                    /* try { // try from 007af39c to 007af3c7 has its CatchHandler @ 007af904 */
                    FUN_007a4828(plVar4,&local_e8);
                    puVar28 = local_138;
                  }
                  else {
                    puVar18[1] = puStack_e0;
                    *puVar18 = CONCAT44(uStack_e4,local_e8);
                    puVar18[3] = alStack_d0[0];
                    puVar18[2] = uStack_d8;
                    *plVar2 = (long)(puVar18 + 4);
                    puVar28 = local_138;
                  }
                  lVar22 = *(long *)(lVar25 + 0x28 + uVar30 * 0x18);
                  if (puVar28 == local_130) {
                    local_138 = puVar28;
                    FUN_007b054c(&local_140,lVar22 + lVar32);
                  }
                  else {
                    local_138 = puVar28 + 1;
                    *puVar28 = *puVar28 & 0x80000000 | *(uint *)(lVar22 + lVar32) & 0x7fffffff;
                  }
                }
                uVar21 = uVar21 + 1;
                lVar14 = lVar14 + 0x10;
                lVar32 = lVar32 + 4;
              } while (uVar21 < (ulong)(*plVar34 - *plVar33 >> 4));
            }
            lVar14 = *plVar4;
            lVar32 = *plVar2 - lVar14;
            if (lVar32 == -0x20) {
LAB_007af520:
                    /* WARNING: Subroutine does not return */
              FUN_0068cbd4();
            }
            if ((lVar14 == 0) && (lVar32 != 0)) goto LAB_007af520;
            lVar22 = CONCAT44(uStack_13c,local_140);
            lVar23 = (long)local_138 - lVar22;
            if ((lVar23 == -4) || ((lVar22 == 0 && (lVar23 != 0)))) goto LAB_007af520;
                    /* try { // try from 007af418 to 007af41f has its CatchHandler @ 007af900 */
            iVar10 = FUN_00a7a090(*param_1,(short)plVar31[4],lVar32 >> 5,lVar14,lVar23 >> 2,lVar22,1
                                 );
            plVar19 = (long *)plVar31[1];
            if ((long *)plVar31[1] == (long *)0x0) {
              plVar19 = plVar31 + 2;
              plVar24 = (long *)*plVar19;
              if ((long *)*plVar24 != plVar31) {
                do {
                  lVar14 = *plVar19;
                  plVar19 = (long *)(lVar14 + 0x10);
                  plVar24 = (long *)*plVar19;
                } while (*plVar24 != lVar14);
              }
            }
            else {
              do {
                plVar24 = plVar19;
                plVar19 = (long *)*plVar24;
              } while ((long *)*plVar24 != (long *)0x0);
            }
            iVar12 = iVar10 + iVar12;
            plVar31 = plVar24;
            puVar28 = local_138;
          } while (plVar24 != param_2 + 1);
        }
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < (ulong)((long)local_1d0 - (long)local_1d8 >> 4));
    pvVar9 = local_1d8;
    pvVar8 = local_1d0;
    if ((void *)CONCAT44(uStack_13c,local_140) != (void *)0x0) {
      local_138._0_4_ = local_140;
      local_138._4_4_ = uStack_13c;
      free((void *)CONCAT44(uStack_13c,local_140));
      pvVar9 = local_1d8;
      pvVar8 = local_1d0;
    }
  }
  local_1d0 = pvVar9;
  if (local_1d0 != (void *)0x0) {
    free(local_1d0);
    pvVar8 = local_1d0;
  }
LAB_007af4a0:
                    /* try { // try from 007af4a0 to 007af4a7 has its CatchHandler @ 007af840 */
  local_1d0 = pvVar8;
  FUN_00f16bdc(local_1c0);
  if (*(long *)(lVar7 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar12;
}


// ==== 007af940  FUN_007af940  size=1756

void FUN_007af940(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  void *__ptr;
  undefined8 *__ptr_00;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  code *pcVar8;
  ulong uVar9;
  undefined8 *puVar10;
  void *pvVar11;
  void *pvVar12;
  undefined8 *puVar13;
  uint *puVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  ulong uVar17;
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  undefined8 *local_1c8;
  undefined8 *local_1c0;
  undefined8 *local_1b8;
  uint *local_1b0;
  uint *local_1a8;
  undefined8 local_1a0;
  uint local_198 [2];
  long local_190;
  undefined8 local_188;
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  uint uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined8 *local_130;
  undefined8 local_128;
  uint *local_120 [4];
  uint **local_100;
  void *local_f0;
  undefined8 uStack_e8;
  undefined8 *local_e0;
  undefined8 uStack_d8;
  undefined4 local_d0 [8];
  long *local_b0;
  long *local_a0 [4];
  long **local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_1b0 = (uint *)0x0;
  local_1a8 = (uint *)0x0;
  local_1a0 = 0;
  local_1c8 = (undefined8 *)0x0;
  local_1c0 = (undefined8 *)0x0;
  local_1b8 = (undefined8 *)0x0;
                    /* try { // try from 007af98c to 007af9e3 has its CatchHandler @ 007b002c */
  uVar4 = FUN_016deb68(*(undefined8 *)(param_2 + 0x250));
  plVar5 = *(long **)(param_2 + 0x280);
  uVar16 = *(undefined8 *)(param_2 + 0x250);
  if (plVar5 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if ((long *)(param_2 + 0x260) == plVar5) {
    local_120[0] = &local_140;
    (**(code **)(*plVar5 + 0x18))(plVar5,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar5 + 0x10))();
  }
  FUN_007291b0(&local_f0,uVar4,uVar16,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar8 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_007afa20:
    (*pcVar8)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar8 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_007afa20;
  }
  local_140 = (uint)local_f0;
  uStack_13c = (uint)((ulong)local_f0 >> 0x20);
  uStack_138 = (undefined4)uStack_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if ((long *)local_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 007afa5c to 007afa87 has its CatchHandler @ 007b0020 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar4 = *(undefined4 *)((long)local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long **)0x0;
  }
  else if ((long *)local_d0 == local_b0) {
    local_80 = local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,local_a0);
  }
  else {
                    /* try { // try from 007afab0 to 007afadb has its CatchHandler @ 007b001c */
    local_80 = (long **)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_007291b0(&local_190,uVar4,local_e0,local_a0);
  if (local_a0 == local_80) {
    pcVar8 = (code *)(*local_80)[4];
LAB_007afb18:
    (*pcVar8)();
  }
  else if (local_80 != (long **)0x0) {
    pcVar8 = (code *)(*local_80)[5];
    goto LAB_007afb18;
  }
  if (local_140 != (uint)local_190) {
    do {
      uVar4 = uStack_138;
      uVar3 = uStack_13c;
      local_1d0 = uStack_13c;
      uStack_1cc = uStack_138;
                    /* try { // try from 007afb74 to 007afbe3 has its CatchHandler @ 007b0040 */
      uVar6 = FUN_008a8dc0(param_1 + 8,&local_1d0);
      puVar13 = local_1c0;
      puVar15 = local_1c8;
      if ((uVar6 & 1) != 0) {
        if (local_1c0 == local_1b8) {
          uVar17 = (long)local_1c0 - (long)local_1c8 >> 3;
          uVar6 = uVar17 + 1;
          if (uVar6 >> 0x3d != 0) {
                    /* try { // try from 007b0004 to 007b0017 has its CatchHandler @ 007b0034 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_1c8);
          }
          uVar9 = (long)local_1c0 - (long)local_1c8 >> 2;
          if (uVar6 <= uVar9) {
            uVar6 = uVar9;
          }
          if (0xffffffffffffffe < uVar17) {
            uVar6 = 0x1fffffffffffffff;
          }
          if (uVar6 == 0) {
            lVar7 = 0;
          }
          else {
            if (uVar6 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            lVar7 = FUN_0068b3fc(uVar6 << 3);
          }
          local_1c0 = (undefined8 *)(lVar7 + uVar17 * 8);
          *(uint *)local_1c0 = uVar3;
          *(undefined4 *)((long)local_1c0 + 4) = uVar4;
          puVar10 = local_1c0;
          __ptr_00 = puVar13;
          while (puVar13 != puVar15) {
            puVar13 = puVar13 + -1;
            puVar10 = puVar10 + -1;
            *puVar10 = *puVar13;
            *puVar13 = 0xffffffffffffffff;
            __ptr_00 = local_1c8;
          }
          local_1b8 = (undefined8 *)(lVar7 + uVar6 * 8);
          local_1c0 = local_1c0 + 1;
          local_1c8 = puVar10;
          if (__ptr_00 != (undefined8 *)0x0) {
            free(__ptr_00);
          }
        }
        else {
          *(uint *)local_1c0 = uVar3;
          *(undefined4 *)((long)local_1c0 + 4) = uVar4;
          local_1c0 = local_1c0 + 1;
        }
      }
                    /* try { // try from 007afc40 to 007afc7b has its CatchHandler @ 007b0044 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)((long)local_130 + 0x34)) {
        local_198[0] = local_140;
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007b0000 to 007b0003 has its CatchHandler @ 007b0038 */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(local_a0,local_100,local_198);
        uStack_13c = (uint)local_a0[0];
        uStack_138 = (undefined4)((ulong)local_a0[0] >> 0x20);
      }
    } while (local_140 != (uint)local_190);
  }
  if (alStack_170 == local_150) {
    pcVar8 = *(code **)(*local_150 + 0x20);
LAB_007afc94:
    (*pcVar8)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar8 = *(code **)(*local_150 + 0x28);
    goto LAB_007afc94;
  }
  if (local_120 == local_100) {
    pcVar8 = *(code **)(*local_100 + 8);
LAB_007afcc4:
    (*pcVar8)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar8 = *(code **)(*local_100 + 10);
    goto LAB_007afcc4;
  }
  if ((long *)local_d0 == local_b0) {
    pcVar8 = *(code **)(*local_b0 + 0x20);
LAB_007afcf4:
    (*pcVar8)();
  }
  else if (local_b0 != (long *)0x0) {
    pcVar8 = *(code **)(*local_b0 + 0x28);
    goto LAB_007afcf4;
  }
                    /* try { // try from 007afcf8 to 007afd07 has its CatchHandler @ 007b0024 */
  FUN_00983d10(param_2,&local_1c8,&local_1b0);
  puVar2 = local_1a8;
  uStack_e8 = 0;
  local_f0 = (void *)0x0;
  uStack_d8 = 0;
  local_e0 = (undefined8 *)0x0;
  local_d0[0] = 0x3f800000;
  if (local_1b0 == local_1a8) {
    uStack_138 = 0;
    uStack_134 = 0;
    local_140 = 0;
    uStack_13c = 0;
    local_128 = 0;
    local_130 = (undefined8 *)0x0;
    local_120[0] = (uint *)CONCAT44(local_120[0]._4_4_,0x3f800000);
    puVar13 = local_130;
  }
  else {
    puVar14 = local_1b0;
    do {
      local_140 = *puVar14;
      uStack_13c = puVar14[1];
      local_190 = *(long *)puVar14;
      local_188 = *(undefined8 *)(puVar14 + 2);
      uStack_138 = (undefined4)local_188;
      uStack_134 = (undefined4)((ulong)local_188 >> 0x20);
      local_130 = *(undefined8 **)(puVar14 + 4);
      local_128 = *(undefined8 *)(puVar14 + 6);
      local_120[0] = (uint *)CONCAT44(local_120[0]._4_4_,puVar14[8]);
                    /* try { // try from 007afdac to 007afe0f has its CatchHandler @ 007b00e8 */
      local_a0[0] = &local_190;
      lVar7 = FUN_007b0654(&local_f0,&local_190,&DAT_00425d5e,local_a0,local_198);
      puVar13 = *(undefined8 **)(lVar7 + 0x28);
      if (puVar13 == *(undefined8 **)(lVar7 + 0x30)) {
        FUN_007b0c64(lVar7 + 0x20,&local_140);
      }
      else {
        *puVar13 = CONCAT44(uStack_13c,local_140);
        puVar13[1] = CONCAT44(uStack_134,uStack_138);
        puVar13[2] = local_130;
        *(undefined4 *)(puVar13 + 4) = local_120[0]._0_4_;
        puVar13[3] = local_128;
        *(undefined8 **)(lVar7 + 0x28) = puVar13 + 5;
      }
      local_190 = (long)local_130;
      local_188 = local_128;
                    /* try { // try from 007afe24 to 007afe53 has its CatchHandler @ 007b00e0 */
      local_a0[0] = &local_190;
      lVar7 = FUN_007b0654(&local_f0,&local_190,&DAT_00425d5e,local_a0,local_198);
      puVar13 = *(undefined8 **)(lVar7 + 0x28);
      if (puVar13 == *(undefined8 **)(lVar7 + 0x30)) {
        FUN_007b0c64(lVar7 + 0x20,&local_140);
      }
      else {
        *puVar13 = CONCAT44(uStack_13c,local_140);
        puVar13[1] = CONCAT44(uStack_134,uStack_138);
        puVar13[2] = local_130;
        *(undefined4 *)(puVar13 + 4) = local_120[0]._0_4_;
        puVar13[3] = local_128;
        *(undefined8 **)(lVar7 + 0x28) = puVar13 + 5;
      }
      puVar14 = puVar14 + 10;
    } while (puVar14 != puVar2);
    uStack_138 = 0;
    uStack_134 = 0;
    local_140 = 0;
    uStack_13c = 0;
    local_128 = 0;
    local_130 = (undefined8 *)0x0;
    local_120[0] = (uint *)CONCAT44(local_120[0]._4_4_,0x3f800000);
    puVar15 = local_e0;
    puVar13 = local_130;
    if (local_e0 != (undefined8 *)0x0) {
      do {
        if ((ulong)(long)*(int *)(DAT_019b9170 + 0x10) <=
            (ulong)(((long)(puVar15[5] - puVar15[4]) >> 3) * -0x3333333333333333)) {
                    /* try { // try from 007afec0 to 007aff0f has its CatchHandler @ 007b00f0 */
          FUN_007b0ddc(puVar15[4],puVar15[5],&local_190);
          local_190 = puVar15[4];
          uVar16 = *(undefined8 *)(local_190 + 8);
          lVar7 = FUN_007b1fa8(&local_140,local_190,&DAT_00425d5e,&local_190,local_a0);
          *(undefined8 *)(lVar7 + 0x18) = uVar16;
          uVar16 = *(undefined8 *)(puVar15[4] + 0x18);
          local_190 = puVar15[4] + 0x10;
          lVar7 = FUN_007b1fa8(&local_140,local_190,&DAT_00425d5e,&local_190,local_a0);
          *(undefined8 *)(lVar7 + 0x18) = uVar16;
        }
        puVar15 = (undefined8 *)*puVar15;
      } while (puVar15 != (undefined8 *)0x0);
      puVar15 = local_130;
      if (local_130 == (undefined8 *)0x0) goto LAB_007aff5c;
      do {
        local_190 = puVar15[2];
        local_188 = puVar15[3];
                    /* try { // try from 007aff30 to 007aff3b has its CatchHandler @ 007b003c */
        FUN_007b0194(param_3,&local_190);
        puVar15 = (undefined8 *)*puVar15;
        puVar13 = local_130;
      } while (puVar15 != (undefined8 *)0x0);
    }
  }
  while (puVar13 != (undefined8 *)0x0) {
    pvVar11 = (void *)*puVar13;
    free(puVar13);
    puVar13 = (undefined8 *)pvVar11;
  }
LAB_007aff5c:
  pvVar11 = (void *)CONCAT44(uStack_13c,local_140);
  local_140 = 0;
  uStack_13c = 0;
  __ptr = local_f0;
  puVar13 = local_e0;
  if (pvVar11 != (void *)0x0) {
    free(pvVar11);
    __ptr = local_f0;
    puVar13 = local_e0;
  }
  while (puVar13 != (undefined8 *)0x0) {
    pvVar11 = (void *)puVar13[4];
    pvVar12 = (void *)*puVar13;
    local_f0 = __ptr;
    if (pvVar11 != (void *)0x0) {
      puVar13[5] = pvVar11;
      free(pvVar11);
    }
    free(puVar13);
    __ptr = local_f0;
    puVar13 = (undefined8 *)pvVar12;
  }
  local_f0 = (void *)0x0;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  if (local_1c8 != (undefined8 *)0x0) {
    local_1c0 = local_1c8;
    free(local_1c8);
  }
  if (local_1b0 != (uint *)0x0) {
    local_1a8 = local_1b0;
    free(local_1b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007b0194  FUN_007b0194  size=312

void FUN_007b0194(ulong *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *__ptr;
  undefined8 *puVar7;
  long lVar8;
  
  __ptr = (undefined8 *)param_1[1];
  if (__ptr < (undefined8 *)param_1[2]) {
    *__ptr = *param_2;
    __ptr[1] = param_2[1];
    param_1[1] = (ulong)(__ptr + 2);
  }
  else {
    puVar7 = (undefined8 *)*param_1;
    lVar8 = (long)__ptr - (long)puVar7 >> 4;
    uVar1 = lVar8 + 1;
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar3 = (long)param_1[2] - (long)puVar7;
    uVar5 = lVar3 >> 3;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0x7fffffffffffffe < (ulong)(lVar3 >> 4)) {
      uVar1 = 0xfffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar3 = 0;
    }
    else {
      if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar3 = FUN_0068b3fc(uVar1 << 4);
    }
    puVar4 = (undefined8 *)(lVar3 + lVar8 * 0x10);
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar2 = puVar4 + 2;
    if (__ptr != puVar7) {
      lVar8 = 0;
      do {
        lVar6 = lVar8 + -0x10;
        *(undefined8 *)((long)puVar4 + lVar8 + -0x10) = *(undefined8 *)((long)__ptr + lVar8 + -0x10)
        ;
        *(undefined8 *)((long)puVar4 + lVar8 + -8) = *(undefined8 *)((long)__ptr + lVar8 + -8);
        lVar8 = lVar6;
      } while ((long)puVar7 - (long)__ptr != lVar6);
      __ptr = (undefined8 *)*param_1;
      puVar4 = (undefined8 *)((long)puVar4 + lVar6);
    }
    *param_1 = (ulong)puVar4;
    param_1[1] = (ulong)puVar2;
    param_1[2] = lVar3 + uVar1 * 0x10;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 007b02cc  FUN_007b02cc  size=24

undefined8 FUN_007b02cc(long param_1)

{
  FUN_00953438(param_1 + 0x1b8);
  return 0;
}


// ==== 007b02e4  FUN_007b02e4  size=72

void FUN_007b02e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  long *plVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  
  plVar1 = *(long **)PTR_DAT_01997910;
  if (plVar1 != (long *)0x0) {
    local_38 = param_1;
    uStack_34 = param_2;
    local_30 = param_3;
    local_2c = param_9;
    uStack_28 = param_10;
    local_24 = param_4;
    uStack_20 = param_5;
    local_1c = param_6;
    uStack_18 = param_7;
    (**(code **)(*plVar1 + 0x98))(plVar1,&local_38);
  }
  return;
}


// ==== 007b032c  FUN_007b032c  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007b032c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined4 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined *apuStack_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_158 = 0;
  local_148 = 0;
  local_138 = 0;
  local_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 007b03b4 to 007b03e3 has its CatchHandler @ 007b0428 */
  local_160 = param_9;
  local_150 = param_1;
  local_140 = param_2;
  local_130 = param_3;
  local_120 = param_4;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_7,param_8,0xaaaa3,&local_160,0);
  thunk_FUN_01849690(param_6,*param_5,param_5[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007b0448  FUN_007b0448  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007b0448(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,ulong param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_130;
  undefined8 uStack_128;
  ulong local_120;
  undefined8 uStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_120 = param_6 & 1;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_128 = 0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 007b04bc to 007b04e7 has its CatchHandler @ 007b052c */
  local_130 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x74,&local_130,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007b054c  FUN_007b054c  size=264

void FUN_007b054c(long *param_1,uint *param_2)

{
  ulong uVar1;
  uint *puVar2;
  long lVar3;
  uint *puVar4;
  uint *puVar5;
  ulong uVar6;
  uint *__ptr;
  long lVar7;
  
  puVar2 = (uint *)*param_1;
  __ptr = (uint *)param_1[1];
  lVar7 = (long)__ptr - (long)puVar2 >> 2;
  uVar1 = lVar7 + 1;
  if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar6 = param_1[2] - (long)puVar2 >> 1;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0x1ffffffffffffffe < (ulong)(param_1[2] - (long)puVar2 >> 2)) {
    uVar1 = 0x3fffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 << 2);
  }
  puVar4 = (uint *)(lVar3 + lVar7 * 4);
  puVar5 = puVar4 + 1;
  *puVar4 = *puVar4 & 0x80000000 | *param_2 & 0x7fffffff;
  if (__ptr != puVar2) {
    do {
      __ptr = __ptr + -1;
      puVar4 = puVar4 + -1;
      *puVar4 = *puVar4 & 0x80000000 | *__ptr & 0x7fffffff;
      *__ptr = *__ptr | 0x7fffffff;
    } while (puVar2 != __ptr);
    __ptr = (uint *)*param_1;
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)puVar5;
  param_1[2] = lVar3 + uVar1 * 4;
  if (__ptr != (uint *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 007b0654  FUN_007b0654  size=716

long * FUN_007b0654(long *param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x24;
  undefined2 uVar11;
  undefined8 uVar12;
  
  iVar1 = *param_2;
  uVar4 = *(ulong *)(param_2 + 2);
  uVar7 = (uVar4 ^ (long)iVar1) * -0x622015f714c7d297;
  uVar9 = param_1[1];
  uVar7 = (uVar7 ^ (long)iVar1 ^ uVar7 >> 0x2f) * -0x622015f714c7d297;
  uVar7 = uVar7 ^ uVar7 >> 0x2f;
  uVar10 = uVar7 * -0x622015f714c7d297;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar8 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar8 < 2) {
      unaff_x24 = uVar10 & uVar9 - 1;
    }
    else {
      unaff_x24 = uVar10;
      if (uVar9 <= uVar10) {
        uVar2 = 0;
        if (uVar9 != 0) {
          uVar2 = uVar10 / uVar9;
        }
        unaff_x24 = uVar10 - uVar2 * uVar9;
      }
    }
    plVar6 = *(long **)(*param_1 + unaff_x24 * 8);
    if ((plVar6 != (long *)0x0) && (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0)) {
      if (uVar8 < 2) {
        do {
          if ((plVar6[1] != uVar10) && ((plVar6[1] & uVar9 - 1) != unaff_x24)) break;
          if (((int)plVar6[2] == iVar1) &&
             ((*(int *)((long)plVar6 + 0x14) == param_2[1] && (plVar6[3] == uVar4)))) {
            return plVar6;
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      else {
        do {
          uVar8 = plVar6[1];
          if (uVar8 != uVar10) {
            if (uVar9 <= uVar8) {
              uVar2 = 0;
              if (uVar9 != 0) {
                uVar2 = uVar8 / uVar9;
              }
              uVar8 = uVar8 - uVar2 * uVar9;
            }
            if (uVar8 != unaff_x24) break;
          }
          if ((((int)plVar6[2] == iVar1) && (*(int *)((long)plVar6 + 0x14) == param_2[1])) &&
             (plVar6[3] == uVar4)) {
            return plVar6;
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
    }
  }
  plVar6 = (long *)FUN_0068b3fc(0x38);
  plVar3 = (long *)*param_4;
  plVar6[2] = *plVar3;
  lVar5 = plVar3[1];
  *plVar3 = -1;
  plVar6[5] = 0;
  plVar6[6] = 0;
  plVar6[3] = lVar5;
  plVar6[4] = 0;
  *plVar6 = 0;
  plVar6[1] = uVar10;
  if ((uVar9 == 0) || (*(float *)(param_1 + 4) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar9 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar4 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar4 <= uVar9) {
      uVar4 = uVar9;
    }
                    /* try { // try from 007b084c to 007b0853 has its CatchHandler @ 007b0920 */
    FUN_007b0948(param_1,uVar4);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x24 = uVar9 - 1 & uVar10;
      lVar5 = *param_1;
      plVar3 = *(long **)(lVar5 + unaff_x24 * 8);
      goto joined_r0x007b08bc;
    }
    if (uVar10 < uVar9) {
      lVar5 = *param_1;
      plVar3 = *(long **)(lVar5 + uVar7 * -0x1100afb8a63e94b8);
      unaff_x24 = uVar10;
      goto joined_r0x007b08bc;
    }
    uVar4 = 0;
    if (uVar9 != 0) {
      uVar4 = uVar10 / uVar9;
    }
    unaff_x24 = uVar10 - uVar4 * uVar9;
    lVar5 = *param_1;
    plVar3 = *(long **)(lVar5 + unaff_x24 * 8);
    if (plVar3 != (long *)0x0) goto LAB_007b0814;
LAB_007b0874:
    plVar3 = param_1 + 2;
    *plVar6 = *plVar3;
    *plVar3 = (long)plVar6;
    *(long **)(lVar5 + unaff_x24 * 8) = plVar3;
    if (*plVar6 == 0) goto LAB_007b08f8;
    uVar4 = *(ulong *)(*plVar6 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar4 = uVar4 & uVar9 - 1;
    }
    else if (uVar9 <= uVar4) {
      uVar7 = 0;
      if (uVar9 != 0) {
        uVar7 = uVar4 / uVar9;
      }
      uVar4 = uVar4 - uVar7 * uVar9;
    }
    plVar3 = (long *)(*param_1 + uVar4 * 8);
  }
  else {
    lVar5 = *param_1;
    plVar3 = *(long **)(lVar5 + unaff_x24 * 8);
joined_r0x007b08bc:
    if (plVar3 == (long *)0x0) goto LAB_007b0874;
LAB_007b0814:
    *plVar6 = *plVar3;
  }
  *plVar3 = (long)plVar6;
LAB_007b08f8:
  param_1[3] = param_1[3] + 1;
  return plVar6;
}


// ==== 007b0948  FUN_007b0948  size=232

void FUN_007b0948(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = FUN_018f5d60(param_2);
  }
  uVar2 = *(ulong *)(param_1 + 8);
  if (param_2 <= uVar2) {
    if (uVar2 <= param_2) {
      return;
    }
    uVar1 = (ulong)((float)*(ulong *)(param_1 + 0x18) / *(float *)(param_1 + 0x20));
    if ((uVar2 < 3) ||
       (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                         CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                  CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                           CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                    CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                             CONCAT12(POPCOUNT((char)(uVar2 >> 0x10)
                                                                              ),
                                                                      CONCAT11(POPCOUNT((char)(uVar2
                                                                                              >> 8))
                                                                               ,POPCOUNT((char)uVar2
                                                                                        )))))))),
       uVar3 = NEON_uaddlv(uVar4,1), 1 < (CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3) & 0xffffffff)
       )) {
      uVar1 = FUN_018f5d60();
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      if (uVar2 <= uVar1) {
        return;
      }
    }
    else {
      if (1 < uVar1) {
        uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
      }
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      if (uVar2 <= uVar1) {
        return;
      }
    }
    FUN_007b0a30(param_1);
    return;
  }
  FUN_007b0a30(param_1,param_2);
  return;
}


// ==== 007b0a30  FUN_007b0a30  size=564

void FUN_007b0a30(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  if (param_2 == 0) {
    pvVar3 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(param_2 << 3);
    pvVar3 = (void *)*param_1;
    *param_1 = lVar2;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    uVar4 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
    plVar5 = (long *)param_1[2];
    if (plVar5 != (long *)0x0) {
      uVar4 = plVar5[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar7 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
      if (uVar7 < 2) {
        uVar4 = uVar4 & param_2 - 1;
      }
      else if (param_2 <= uVar4) {
        uVar1 = 0;
        if (param_2 != 0) {
          uVar1 = uVar4 / param_2;
        }
        uVar4 = uVar4 - uVar1 * param_2;
      }
      *(long **)(*param_1 + uVar4 * 8) = param_1 + 2;
      plVar6 = (long *)*plVar5;
      if (plVar6 != (long *)0x0) {
        if (uVar7 < 2) {
          do {
            uVar7 = plVar6[1] & param_2 - 1;
            if (uVar7 != uVar4) {
              plVar9 = plVar6;
              if (*(long *)(*param_1 + uVar7 * 8) == 0) {
                *(long **)(*param_1 + uVar7 * 8) = plVar5;
                uVar4 = uVar7;
              }
              else {
                while ((plVar8 = plVar9, plVar9 = (long *)*plVar8, plVar9 != (long *)0x0 &&
                       ((int)plVar6[2] == (int)plVar9[2]))) {
                  if ((*(int *)((long)plVar6 + 0x14) != *(int *)((long)plVar9 + 0x14)) ||
                     (plVar6[3] != plVar9[3])) break;
                }
                *plVar5 = (long)plVar9;
                *plVar8 = **(long **)(*param_1 + uVar7 * 8);
                **(undefined8 **)(*param_1 + uVar7 * 8) = plVar6;
                plVar6 = plVar5;
              }
            }
            plVar9 = (long *)*plVar6;
            plVar5 = plVar6;
            plVar6 = plVar9;
          } while (plVar9 != (long *)0x0);
        }
        else {
          do {
            uVar7 = plVar6[1];
            if (param_2 <= uVar7) {
              uVar1 = 0;
              if (param_2 != 0) {
                uVar1 = uVar7 / param_2;
              }
              uVar7 = uVar7 - uVar1 * param_2;
            }
            if (uVar7 != uVar4) {
              plVar9 = plVar6;
              if (*(long *)(*param_1 + uVar7 * 8) == 0) {
                *(long **)(*param_1 + uVar7 * 8) = plVar5;
                uVar4 = uVar7;
              }
              else {
                do {
                  plVar8 = plVar9;
                  plVar9 = (long *)*plVar8;
                  if (((plVar9 == (long *)0x0) || ((int)plVar6[2] != (int)plVar9[2])) ||
                     (*(int *)((long)plVar6 + 0x14) != *(int *)((long)plVar9 + 0x14))) break;
                } while (plVar6[3] == plVar9[3]);
                *plVar5 = (long)plVar9;
                *plVar8 = **(long **)(*param_1 + uVar7 * 8);
                **(undefined8 **)(*param_1 + uVar7 * 8) = plVar6;
                plVar6 = plVar5;
              }
            }
            plVar9 = (long *)*plVar6;
            plVar5 = plVar6;
            plVar6 = plVar9;
          } while (plVar9 != (long *)0x0);
        }
      }
    }
  }
  return;
}


// ==== 007b0c64  FUN_007b0c64  size=376

void FUN_007b0c64(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  void *__ptr;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar5 = (long)__ptr - (long)pvVar3 >> 3;
  uVar1 = lVar5 * -0x3333333333333333 + 1;
  if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - (long)pvVar3 >> 3;
  uVar7 = lVar6 * -0x6666666666666666;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x333333333333332 < (ulong)(lVar6 * -0x3333333333333333)) {
    uVar1 = 0x666666666666666;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar6 = FUN_0068b3fc(uVar1 * 0x28);
  }
  puVar4 = (undefined8 *)(lVar6 + lVar5 * 8);
  *puVar4 = *param_2;
  puVar4[1] = param_2[1];
  puVar4[2] = param_2[2];
  uVar8 = param_2[3];
  *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(param_2 + 4);
  puVar2 = puVar4 + 5;
  puVar4[3] = uVar8;
  if (__ptr != pvVar3) {
    lVar5 = 0;
    do {
      lVar9 = lVar5 + -0x28;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x28) = *(undefined8 *)((long)__ptr + lVar5 + -0x28);
      *(undefined8 *)((long)__ptr + lVar5 + -0x28) = 0xffffffffffffffff;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x20) = *(undefined8 *)((long)__ptr + lVar5 + -0x20);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x18) = *(undefined8 *)((long)__ptr + lVar5 + -0x18);
      *(undefined8 *)((long)__ptr + lVar5 + -0x18) = 0xffffffffffffffff;
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x10);
      *(undefined4 *)((long)puVar4 + lVar5 + -8) = *(undefined4 *)((long)__ptr + lVar5 + -8);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x10) = uVar8;
      lVar5 = lVar9;
    } while ((long)pvVar3 - (long)__ptr != lVar9);
    __ptr = (void *)*param_1;
    puVar4 = (undefined8 *)((long)puVar4 + lVar9);
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar6 + uVar1 * 0x28;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 007b0ddc  FUN_007b0ddc  size=1852

void FUN_007b0ddc(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  long lVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  
  lVar3 = tpidr_el0;
  lVar6 = *(long *)(lVar3 + 0x28);
LAB_007b0e1c:
  puVar20 = param_2 + -5;
  puVar18 = param_1;
LAB_007b0e30:
  param_1 = puVar18;
  uVar7 = (long)param_2 - (long)param_1;
  switch(((long)uVar7 >> 3) * -0x3333333333333333) {
  case 0:
  case 1:
    goto switchD_007b131c_caseD_0;
  case 2:
    if (*(float *)(param_1 + 4) < *(float *)(param_2 + -1)) {
      uVar2 = *(undefined4 *)(param_1 + 4);
      uVar16 = param_1[3];
      uVar23 = *param_1;
      uVar10 = param_1[1];
      uVar24 = param_1[2];
      *param_1 = 0xffffffffffffffff;
      param_1[2] = 0xffffffffffffffff;
      *(undefined4 *)param_1 = *(undefined4 *)(param_2 + -5);
      *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + -0x24);
      param_1[1] = param_2[-4];
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + -3);
      *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)((long)param_2 + -0x14);
      uVar17 = param_2[-2];
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + -1);
      param_1[3] = uVar17;
      param_2[-5] = uVar23;
      param_2[-4] = uVar10;
      param_2[-3] = uVar24;
      *(undefined4 *)(param_2 + -1) = uVar2;
      param_2[-2] = uVar16;
    }
    goto switchD_007b131c_caseD_0;
  case 3:
    FUN_007b1518(param_1,param_1 + 5,puVar20,param_3);
    goto switchD_007b131c_caseD_0;
  case 4:
    FUN_007b17f4(param_1,param_1 + 5,param_1 + 10,puVar20,param_3);
    goto switchD_007b131c_caseD_0;
  case 5:
    FUN_007b1a2c(param_1,param_1 + 5,param_1 + 10,param_1 + 0xf,puVar20,param_3);
    goto switchD_007b131c_caseD_0;
  }
  if ((long)uVar7 < 0x118) {
    FUN_007b1518(param_1,param_1 + 5,param_1 + 10,param_3);
    if (param_1 + 0xf == param_2) goto switchD_007b131c_caseD_0;
    lVar12 = 0;
    puVar18 = param_1 + 0xf;
    puVar20 = param_1 + 10;
    goto LAB_007b145c;
  }
  if ((long)uVar7 < 0x9c19) {
    puVar18 = param_1 + ((ulong)((uint)uVar7 & 0xffff) / 0x50) * 5;
    iVar4 = FUN_007b1518(param_1,puVar18,puVar20,param_3);
  }
  else {
    puVar18 = param_1 + (uVar7 / 0x50) * 5;
    iVar4 = FUN_007b1a2c(param_1,param_1 + (uVar7 / 0xa0) * 5,puVar18,puVar18 + (uVar7 / 0xa0) * 5,
                         puVar20,param_3);
  }
  fVar22 = *(float *)(param_1 + 4);
  if (fVar22 <= *(float *)(puVar18 + 4)) {
    lVar12 = 0;
    do {
      lVar8 = lVar12;
      if ((long)param_1 + (0x50 - (long)param_2) == lVar8) {
        puVar11 = param_1 + 5;
        if (*(float *)(param_2 + -1) < fVar22) goto LAB_007b1220;
        if (puVar11 == puVar20) goto switchD_007b131c_caseD_0;
        puVar11 = param_1 + 10;
        goto LAB_007b1188;
      }
      lVar12 = lVar8 + -0x28;
    } while (*(float *)((long)param_2 + lVar8 + -0x30) <= *(float *)(puVar18 + 4));
    uVar2 = *(undefined4 *)(param_1 + 4);
    uVar16 = param_1[3];
    uVar23 = *param_1;
    *param_1 = 0xffffffffffffffff;
    uVar10 = param_1[1];
    uVar24 = param_1[2];
    param_1[2] = 0xffffffffffffffff;
    puVar9 = (undefined8 *)((long)param_2 + lVar8 + -0x50);
    iVar4 = iVar4 + 1;
    *(undefined4 *)param_1 = *(undefined4 *)puVar9;
    *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + lVar8 + -0x4c);
    param_1[1] = *(undefined8 *)((long)param_2 + lVar8 + -0x48);
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_2 + lVar8 + -0x40);
    *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)((long)param_2 + lVar8 + -0x3c);
    uVar17 = *(undefined8 *)((long)param_2 + lVar8 + -0x38);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((long)param_2 + lVar8 + -0x30);
    param_1[3] = uVar17;
    *puVar9 = uVar23;
    *(undefined8 *)((long)param_2 + lVar8 + -0x48) = uVar10;
    *(undefined8 *)((long)param_2 + lVar8 + -0x40) = uVar24;
    *(undefined4 *)((long)param_2 + lVar8 + -0x30) = uVar2;
    *(undefined8 *)((long)param_2 + lVar8 + -0x38) = uVar16;
    puVar11 = param_1 + 5;
    if (puVar11 < puVar9) goto LAB_007b0fa4;
LAB_007b0ee4:
    puVar21 = param_1 + 5;
    if (puVar21 != puVar18) {
LAB_007b1074:
      if (*(float *)(puVar21 + 4) < *(float *)(puVar18 + 4)) {
        uVar2 = *(undefined4 *)(puVar21 + 4);
        uVar16 = puVar21[3];
        uVar23 = *puVar21;
        *puVar21 = 0xffffffffffffffff;
        uVar10 = puVar21[1];
        uVar24 = puVar21[2];
        puVar21[2] = 0xffffffffffffffff;
        iVar4 = iVar4 + 1;
        *(undefined4 *)puVar21 = *(undefined4 *)puVar18;
        *(undefined4 *)((long)puVar21 + 4) = *(undefined4 *)((long)puVar18 + 4);
        puVar21[1] = puVar18[1];
        *(undefined4 *)(puVar21 + 2) = *(undefined4 *)(puVar18 + 2);
        *(undefined4 *)((long)puVar21 + 0x14) = *(undefined4 *)((long)puVar18 + 0x14);
        uVar17 = puVar18[3];
        *(undefined4 *)(puVar21 + 4) = *(undefined4 *)(puVar18 + 4);
        puVar21[3] = uVar17;
        *puVar18 = uVar23;
        puVar18[1] = uVar10;
        puVar18[2] = uVar24;
        *(undefined4 *)(puVar18 + 4) = uVar2;
        puVar18[3] = uVar16;
      }
    }
  }
  else {
    puVar11 = param_1 + 5;
    puVar9 = puVar20;
    if (puVar20 <= puVar11) goto LAB_007b0ee4;
LAB_007b0fa4:
    while( true ) {
      puVar21 = puVar11 + -5;
      do {
        puVar13 = puVar21;
        puVar21 = puVar13 + 5;
      } while (*(float *)(puVar18 + 4) < *(float *)(puVar13 + 9));
      puVar11 = puVar13 + 10;
      puVar15 = puVar9 + 3;
      do {
        puVar14 = puVar15;
        puVar15 = puVar14 + -5;
      } while (*(float *)(puVar14 + -4) <= *(float *)(puVar18 + 4));
      puVar9 = puVar14 + -8;
      if (puVar9 < puVar21) break;
      uVar2 = *(undefined4 *)(puVar13 + 9);
      uVar16 = puVar13[8];
      uVar17 = *puVar21;
      *puVar21 = 0xffffffffffffffff;
      uVar10 = puVar13[6];
      uVar23 = puVar13[7];
      puVar13[7] = 0xffffffffffffffff;
      iVar4 = iVar4 + 1;
      puVar1 = puVar9;
      if (puVar18 != puVar21) {
        puVar1 = puVar18;
      }
      *(undefined4 *)puVar21 = *(undefined4 *)(puVar14 + -8);
      *(undefined4 *)((long)puVar13 + 0x2c) = *(undefined4 *)((long)puVar14 + -0x3c);
      puVar13[6] = puVar14[-7];
      *(undefined4 *)(puVar13 + 7) = *(undefined4 *)(puVar14 + -6);
      *(undefined4 *)((long)puVar13 + 0x3c) = *(undefined4 *)((long)puVar14 + -0x2c);
      uVar24 = *puVar15;
      *(undefined4 *)(puVar13 + 9) = *(undefined4 *)(puVar14 + -4);
      puVar13[8] = uVar24;
      puVar14[-8] = uVar17;
      puVar14[-7] = uVar10;
      puVar14[-6] = uVar23;
      *(undefined4 *)(puVar14 + -4) = uVar2;
      *puVar15 = uVar16;
      puVar18 = puVar1;
    }
    if (puVar21 != puVar18) goto LAB_007b1074;
  }
  if (iVar4 == 0) {
    uVar7 = FUN_007b1d18(param_1,puVar21,param_3);
    uVar5 = FUN_007b1d18(puVar21 + 5,param_2,param_3);
    if ((uVar5 & 1) != 0) goto LAB_007b12fc;
    puVar18 = puVar21 + 5;
    if ((uVar7 & 1) != 0) goto LAB_007b0e30;
  }
  if (((long)param_2 - (long)puVar21 >> 3) * -0x3333333333333333 <=
      ((long)puVar21 - (long)param_1 >> 3) * -0x3333333333333333) {
    FUN_007b0ddc(puVar21 + 5,param_2,param_3);
    param_2 = puVar21;
    goto LAB_007b0e1c;
  }
  FUN_007b0ddc(param_1,puVar21,param_3);
  puVar18 = puVar21 + 5;
  goto LAB_007b0e30;
LAB_007b1188:
  if (*(float *)(puVar11 + -1) < fVar22) goto LAB_007b11a4;
  puVar11 = puVar11 + 5;
  if (param_2 == puVar11) goto switchD_007b131c_caseD_0;
  goto LAB_007b1188;
LAB_007b11a4:
  uVar2 = *(undefined4 *)(puVar11 + -1);
  uVar16 = puVar11[-2];
  uVar23 = puVar11[-5];
  puVar11[-5] = 0xffffffffffffffff;
  uVar10 = puVar11[-4];
  uVar24 = puVar11[-3];
  puVar11[-3] = 0xffffffffffffffff;
  *(undefined4 *)(puVar11 + -5) = *(undefined4 *)(param_2 + -5);
  *(undefined4 *)((long)puVar11 + -0x24) = *(undefined4 *)((long)param_2 + -0x24);
  puVar11[-4] = param_2[-4];
  *(undefined4 *)(puVar11 + -3) = *(undefined4 *)(param_2 + -3);
  *(undefined4 *)((long)puVar11 + -0x14) = *(undefined4 *)((long)param_2 + -0x14);
  uVar17 = param_2[-2];
  *(undefined4 *)(puVar11 + -1) = *(undefined4 *)(param_2 + -1);
  puVar11[-2] = uVar17;
  param_2[-5] = uVar23;
  param_2[-4] = uVar10;
  param_2[-3] = uVar24;
  *(undefined4 *)(param_2 + -1) = uVar2;
  param_2[-2] = uVar16;
LAB_007b1220:
  puVar9 = puVar20;
  if (puVar11 == puVar20) goto switchD_007b131c_caseD_0;
  while( true ) {
    puVar18 = puVar11 + -5;
    do {
      puVar21 = puVar18;
      puVar18 = puVar21 + 5;
    } while (*(float *)(param_1 + 4) <= *(float *)(puVar21 + 9));
    puVar11 = puVar21 + 10;
    puVar9 = puVar9 + 3;
    do {
      puVar13 = puVar9;
      puVar9 = puVar13 + -5;
    } while (*(float *)(puVar13 + -4) < *(float *)(param_1 + 4));
    if (puVar13 + -8 <= puVar18) break;
    uVar2 = *(undefined4 *)(puVar21 + 9);
    uVar16 = puVar21[8];
    uVar23 = *puVar18;
    *puVar18 = 0xffffffffffffffff;
    uVar10 = puVar21[6];
    uVar24 = puVar21[7];
    puVar21[7] = 0xffffffffffffffff;
    *(undefined4 *)puVar18 = *(undefined4 *)(puVar13 + -8);
    *(undefined4 *)((long)puVar21 + 0x2c) = *(undefined4 *)((long)puVar13 + -0x3c);
    puVar21[6] = puVar13[-7];
    *(undefined4 *)(puVar21 + 7) = *(undefined4 *)(puVar13 + -6);
    *(undefined4 *)((long)puVar21 + 0x3c) = *(undefined4 *)((long)puVar13 + -0x2c);
    uVar17 = *puVar9;
    *(undefined4 *)(puVar21 + 9) = *(undefined4 *)(puVar13 + -4);
    puVar21[8] = uVar17;
    puVar13[-8] = uVar23;
    puVar13[-7] = uVar10;
    puVar13[-6] = uVar24;
    *(undefined4 *)(puVar13 + -4) = uVar2;
    *puVar9 = uVar16;
    puVar9 = puVar13 + -8;
  }
  goto LAB_007b0e30;
LAB_007b12fc:
  param_2 = puVar21;
  if ((uVar7 & 1) != 0) goto switchD_007b131c_caseD_0;
  goto LAB_007b0e1c;
LAB_007b145c:
  do {
    puVar11 = puVar18;
    fVar22 = *(float *)(puVar11 + 4);
    if (*(float *)(puVar20 + 4) < fVar22) {
      uVar17 = *puVar11;
      uVar10 = puVar11[1];
      uVar23 = puVar11[2];
      uVar16 = puVar11[3];
      *puVar11 = 0xffffffffffffffff;
      puVar11[2] = 0xffffffffffffffff;
      lVar8 = lVar12;
      do {
        lVar19 = lVar8;
        *(undefined4 *)((long)param_1 + lVar19 + 0x78) =
             *(undefined4 *)((long)param_1 + lVar19 + 0x50);
        *(undefined4 *)((long)param_1 + lVar19 + 0x7c) =
             *(undefined4 *)((long)param_1 + lVar19 + 0x54);
        *(undefined8 *)((long)param_1 + lVar19 + 0x80) =
             *(undefined8 *)((long)param_1 + lVar19 + 0x58);
        *(undefined4 *)((long)param_1 + lVar19 + 0x88) =
             *(undefined4 *)((long)param_1 + lVar19 + 0x60);
        *(undefined4 *)((long)param_1 + lVar19 + 0x8c) =
             *(undefined4 *)((long)param_1 + lVar19 + 100);
        *(undefined8 *)((long)param_1 + lVar19 + 0x50) = 0xffffffffffffffff;
        *(undefined8 *)((long)param_1 + lVar19 + 0x90) =
             *(undefined8 *)((long)param_1 + lVar19 + 0x68);
        *(undefined8 *)((long)param_1 + lVar19 + 0x60) = 0xffffffffffffffff;
        *(undefined4 *)((long)param_1 + lVar19 + 0x98) =
             *(undefined4 *)((long)param_1 + lVar19 + 0x70);
        puVar18 = param_1;
        if (lVar19 == -0x50) goto LAB_007b1438;
        lVar8 = lVar19 + -0x28;
      } while (*(float *)((long)param_1 + lVar19 + 0x48) < fVar22);
      puVar18 = (undefined8 *)((long)param_1 + lVar19 + 0x50);
LAB_007b1438:
      *puVar18 = uVar17;
      puVar18[1] = uVar10;
      puVar18[2] = uVar23;
      *(undefined8 *)((long)param_1 + lVar19 + 0x68) = uVar16;
      *(float *)(puVar18 + 4) = fVar22;
    }
    lVar12 = lVar12 + 0x28;
    puVar18 = puVar11 + 5;
    puVar20 = puVar11;
  } while (puVar11 + 5 != param_2);
switchD_007b131c_caseD_0:
  if (*(long *)(lVar3 + 0x28) == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007b1518  FUN_007b1518  size=732

void FUN_007b1518(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  
  lVar7 = tpidr_el0;
  lVar9 = *(long *)(lVar7 + 0x28);
  fVar15 = *(float *)(param_2 + 4);
  fVar16 = *(float *)(param_3 + 4);
  if (fVar15 <= *(float *)(param_1 + 4)) {
    if (fVar16 <= fVar15) {
      uVar8 = 0;
      goto LAB_007b17d4;
    }
    uVar14 = *param_2;
    uVar17 = param_2[2];
    *param_2 = 0xffffffffffffffff;
    param_2[2] = 0xffffffffffffffff;
    uVar8 = param_2[1];
    puVar13 = param_2 + 3;
    uVar10 = *puVar13;
    uVar1 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)param_2 = *(undefined4 *)param_3;
    *(undefined4 *)((long)param_2 + 4) = *(undefined4 *)((long)param_3 + 4);
    param_2[1] = param_3[1];
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
    *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)((long)param_3 + 0x14);
    uVar11 = param_3[3];
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_3 + 4);
    *puVar13 = uVar11;
    *param_3 = uVar14;
    param_3[1] = uVar8;
    param_3[2] = uVar17;
    *(undefined4 *)(param_3 + 4) = uVar1;
    param_3[3] = uVar10;
    if (*(float *)(param_2 + 4) <= *(float *)(param_1 + 4)) goto LAB_007b17d0;
    uVar1 = *(undefined4 *)(param_1 + 4);
    uVar10 = param_1[3];
    uVar14 = *param_1;
    uVar8 = param_1[1];
    uVar17 = param_1[2];
    *param_1 = 0xffffffffffffffff;
    param_1[2] = 0xffffffffffffffff;
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + 4);
    param_1[1] = param_2[1];
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)((long)param_2 + 0x14);
    uVar11 = *puVar13;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
    param_1[3] = uVar11;
    *param_2 = uVar14;
    param_2[1] = uVar8;
    param_2[2] = uVar17;
    *(undefined4 *)(param_2 + 4) = uVar1;
    *puVar13 = uVar10;
  }
  else {
    uVar1 = *(undefined4 *)param_1;
    uVar3 = *(undefined4 *)((long)param_1 + 4);
    uVar2 = *(undefined4 *)(param_1 + 2);
    uVar4 = *(undefined4 *)((long)param_1 + 0x14);
    *param_1 = 0xffffffffffffffff;
    param_1[2] = 0xffffffffffffffff;
    uVar10 = param_1[1];
    puVar13 = param_1 + 3;
    uVar11 = *puVar13;
    uVar5 = *(undefined4 *)(param_1 + 4);
    if (fVar15 < fVar16) {
      *(undefined4 *)param_1 = *(undefined4 *)param_3;
      *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_3 + 4);
      param_1[1] = param_3[1];
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_3 + 2);
      *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)((long)param_3 + 0x14);
      uVar14 = param_3[3];
      uVar8 = 1;
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
      *puVar13 = uVar14;
      *(undefined4 *)param_3 = uVar1;
      *(undefined4 *)((long)param_3 + 4) = uVar3;
      param_3[1] = uVar10;
      *(undefined4 *)(param_3 + 2) = uVar2;
      *(undefined4 *)((long)param_3 + 0x14) = uVar4;
      *(undefined4 *)(param_3 + 4) = uVar5;
      param_3[3] = uVar11;
      goto LAB_007b17d4;
    }
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + 4);
    param_1[1] = param_2[1];
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)((long)param_2 + 0x14);
    puVar12 = param_2 + 3;
    uVar6 = *(undefined4 *)(param_2 + 4);
    *puVar13 = *puVar12;
    *(undefined4 *)(param_1 + 4) = uVar6;
    *(undefined4 *)param_2 = uVar1;
    *(undefined4 *)((long)param_2 + 4) = uVar3;
    param_2[1] = uVar10;
    *(undefined4 *)(param_2 + 2) = uVar2;
    *(undefined4 *)((long)param_2 + 0x14) = uVar4;
    *(undefined4 *)(param_2 + 4) = uVar5;
    *puVar12 = uVar11;
    if (*(float *)(param_3 + 4) <= *(float *)(param_2 + 4)) {
LAB_007b17d0:
      uVar8 = 1;
      goto LAB_007b17d4;
    }
    *param_2 = 0xffffffffffffffff;
    param_2[2] = 0xffffffffffffffff;
    uVar5 = *(undefined4 *)(param_2 + 4);
    uVar8 = *puVar12;
    *(undefined4 *)param_2 = *(undefined4 *)param_3;
    *(undefined4 *)((long)param_2 + 4) = *(undefined4 *)((long)param_3 + 4);
    param_2[1] = param_3[1];
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
    *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)((long)param_3 + 0x14);
    uVar11 = param_3[3];
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_3 + 4);
    *puVar12 = uVar11;
    *(undefined4 *)param_3 = uVar1;
    *(undefined4 *)((long)param_3 + 4) = uVar3;
    param_3[1] = uVar10;
    *(undefined4 *)(param_3 + 2) = uVar2;
    *(undefined4 *)((long)param_3 + 0x14) = uVar4;
    *(undefined4 *)(param_3 + 4) = uVar5;
    param_3[3] = uVar8;
  }
  uVar8 = 2;
LAB_007b17d4:
  if (*(long *)(lVar7 + 0x28) == lVar9) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8);
}


// ==== 007b17f4  FUN_007b17f4  size=568

void FUN_007b17f4(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  lVar6 = tpidr_el0;
  lVar4 = *(long *)(lVar6 + 0x28);
  uVar3 = FUN_007b1518();
  if (*(float *)(param_3 + 4) < *(float *)(param_4 + 4)) {
    uVar11 = *param_3;
    uVar12 = param_3[2];
    *param_3 = 0xffffffffffffffff;
    param_3[2] = 0xffffffffffffffff;
    uVar7 = param_3[1];
    puVar5 = param_3 + 3;
    uVar9 = *puVar5;
    uVar1 = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)param_3 = *(undefined4 *)param_4;
    *(undefined4 *)((long)param_3 + 4) = *(undefined4 *)((long)param_4 + 4);
    param_3[1] = param_4[1];
    *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_4 + 2);
    *(undefined4 *)((long)param_3 + 0x14) = *(undefined4 *)((long)param_4 + 0x14);
    uVar10 = param_4[3];
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_4 + 4);
    *puVar5 = uVar10;
    *param_4 = uVar11;
    param_4[1] = uVar7;
    param_4[2] = uVar12;
    *(undefined4 *)(param_4 + 4) = uVar1;
    param_4[3] = uVar9;
    iVar2 = (int)uVar3;
    if (*(float *)(param_2 + 4) < *(float *)(param_3 + 4)) {
      uVar11 = *param_2;
      uVar12 = param_2[2];
      *param_2 = 0xffffffffffffffff;
      param_2[2] = 0xffffffffffffffff;
      uVar7 = param_2[1];
      puVar8 = param_2 + 3;
      uVar9 = *puVar8;
      uVar1 = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)param_2 = *(undefined4 *)param_3;
      *(undefined4 *)((long)param_2 + 4) = *(undefined4 *)((long)param_3 + 4);
      param_2[1] = param_3[1];
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
      *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)((long)param_3 + 0x14);
      uVar10 = *puVar5;
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_3 + 4);
      *puVar8 = uVar10;
      *param_3 = uVar11;
      param_3[1] = uVar7;
      param_3[2] = uVar12;
      *(undefined4 *)(param_3 + 4) = uVar1;
      *puVar5 = uVar9;
      if (*(float *)(param_1 + 4) < *(float *)(param_2 + 4)) {
        uVar1 = *(undefined4 *)(param_1 + 4);
        uVar9 = param_1[3];
        uVar11 = *param_1;
        uVar7 = param_1[1];
        uVar12 = param_1[2];
        *param_1 = 0xffffffffffffffff;
        param_1[2] = 0xffffffffffffffff;
        uVar3 = (ulong)(iVar2 + 3);
        *(undefined4 *)param_1 = *(undefined4 *)param_2;
        *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + 4);
        param_1[1] = param_2[1];
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
        *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)((long)param_2 + 0x14);
        uVar10 = *puVar8;
        *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
        param_1[3] = uVar10;
        *param_2 = uVar11;
        param_2[1] = uVar7;
        param_2[2] = uVar12;
        *(undefined4 *)(param_2 + 4) = uVar1;
        *puVar8 = uVar9;
        lVar6 = *(long *)(lVar6 + 0x28);
      }
      else {
        uVar3 = (ulong)(iVar2 + 2);
        lVar6 = *(long *)(lVar6 + 0x28);
      }
      goto joined_r0x007b19e4;
    }
    uVar3 = (ulong)(iVar2 + 1);
  }
  lVar6 = *(long *)(lVar6 + 0x28);
joined_r0x007b19e4:
  if (lVar6 == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 007b1a2c  FUN_007b1a2c  size=748

void FUN_007b1a2c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  lVar7 = tpidr_el0;
  lVar5 = *(long *)(lVar7 + 0x28);
  uVar4 = FUN_007b17f4();
  if (*(float *)(param_4 + 4) < *(float *)(param_5 + 4)) {
    uVar12 = *param_4;
    uVar13 = param_4[2];
    *param_4 = 0xffffffffffffffff;
    param_4[2] = 0xffffffffffffffff;
    uVar8 = param_4[1];
    puVar6 = param_4 + 3;
    uVar10 = *puVar6;
    uVar2 = *(undefined4 *)(param_4 + 4);
    *(undefined4 *)param_4 = *(undefined4 *)param_5;
    *(undefined4 *)((long)param_4 + 4) = *(undefined4 *)((long)param_5 + 4);
    param_4[1] = param_5[1];
    *(undefined4 *)(param_4 + 2) = *(undefined4 *)(param_5 + 2);
    *(undefined4 *)((long)param_4 + 0x14) = *(undefined4 *)((long)param_5 + 0x14);
    uVar11 = param_5[3];
    *(undefined4 *)(param_4 + 4) = *(undefined4 *)(param_5 + 4);
    *puVar6 = uVar11;
    *param_5 = uVar12;
    param_5[1] = uVar8;
    param_5[2] = uVar13;
    *(undefined4 *)(param_5 + 4) = uVar2;
    param_5[3] = uVar10;
    iVar3 = (int)uVar4;
    if (*(float *)(param_4 + 4) <= *(float *)(param_3 + 4)) {
      uVar1 = iVar3 + 1;
      lVar7 = *(long *)(lVar7 + 0x28);
    }
    else {
      uVar12 = *param_3;
      uVar13 = param_3[2];
      *param_3 = 0xffffffffffffffff;
      param_3[2] = 0xffffffffffffffff;
      uVar8 = param_3[1];
      puVar9 = param_3 + 3;
      uVar10 = *puVar9;
      uVar2 = *(undefined4 *)(param_3 + 4);
      *(undefined4 *)param_3 = *(undefined4 *)param_4;
      *(undefined4 *)((long)param_3 + 4) = *(undefined4 *)((long)param_4 + 4);
      param_3[1] = param_4[1];
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_4 + 2);
      *(undefined4 *)((long)param_3 + 0x14) = *(undefined4 *)((long)param_4 + 0x14);
      uVar11 = *puVar6;
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_4 + 4);
      *puVar9 = uVar11;
      *param_4 = uVar12;
      param_4[1] = uVar8;
      param_4[2] = uVar13;
      *(undefined4 *)(param_4 + 4) = uVar2;
      *puVar6 = uVar10;
      if (*(float *)(param_3 + 4) <= *(float *)(param_2 + 4)) {
        uVar4 = (ulong)(iVar3 + 2);
        goto LAB_007b1cd8;
      }
      uVar12 = *param_2;
      uVar13 = param_2[2];
      *param_2 = 0xffffffffffffffff;
      param_2[2] = 0xffffffffffffffff;
      uVar8 = param_2[1];
      puVar6 = param_2 + 3;
      uVar10 = *puVar6;
      uVar2 = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)param_2 = *(undefined4 *)param_3;
      *(undefined4 *)((long)param_2 + 4) = *(undefined4 *)((long)param_3 + 4);
      param_2[1] = param_3[1];
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
      *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)((long)param_3 + 0x14);
      uVar11 = *puVar9;
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_3 + 4);
      *puVar6 = uVar11;
      *param_3 = uVar12;
      param_3[1] = uVar8;
      param_3[2] = uVar13;
      *(undefined4 *)(param_3 + 4) = uVar2;
      *puVar9 = uVar10;
      if (*(float *)(param_2 + 4) <= *(float *)(param_1 + 4)) {
        uVar4 = (ulong)(iVar3 + 3);
        lVar7 = *(long *)(lVar7 + 0x28);
        goto joined_r0x007b1ccc;
      }
      uVar2 = *(undefined4 *)(param_1 + 4);
      uVar10 = param_1[3];
      uVar12 = *param_1;
      uVar8 = param_1[1];
      uVar13 = param_1[2];
      *param_1 = 0xffffffffffffffff;
      param_1[2] = 0xffffffffffffffff;
      uVar1 = iVar3 + 4;
      *(undefined4 *)param_1 = *(undefined4 *)param_2;
      *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + 4);
      param_1[1] = param_2[1];
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
      *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)((long)param_2 + 0x14);
      uVar11 = *puVar6;
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
      param_1[3] = uVar11;
      *param_2 = uVar12;
      param_2[1] = uVar8;
      param_2[2] = uVar13;
      *(undefined4 *)(param_2 + 4) = uVar2;
      *puVar6 = uVar10;
      lVar7 = *(long *)(lVar7 + 0x28);
    }
    uVar4 = (ulong)uVar1;
  }
  else {
LAB_007b1cd8:
    lVar7 = *(long *)(lVar7 + 0x28);
  }
joined_r0x007b1ccc:
  if (lVar7 == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 007b1d18  FUN_007b1d18  size=656

uint FUN_007b1d18(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  uint extraout_w9;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  lVar2 = tpidr_el0;
  lVar7 = *(long *)(lVar2 + 0x28);
  uVar4 = 1;
  switch(((long)param_2 - (long)param_1 >> 3) * -0x3333333333333333) {
  case 0:
  case 1:
    break;
  case 2:
    if (*(float *)(param_2 + -1) <= *(float *)(param_1 + 4)) {
      uVar4 = 1;
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 4);
      uVar10 = param_1[3];
      uVar17 = *param_1;
      uVar9 = param_1[1];
      uVar15 = param_1[2];
      *param_1 = 0xffffffffffffffff;
      param_1[2] = 0xffffffffffffffff;
      *(undefined4 *)param_1 = *(undefined4 *)(param_2 + -5);
      *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + -0x24);
      param_1[1] = param_2[-4];
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + -3);
      *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)((long)param_2 + -0x14);
      uVar16 = param_2[-2];
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + -1);
      param_1[3] = uVar16;
      param_2[-5] = uVar17;
      param_2[-4] = uVar9;
      param_2[-3] = uVar15;
      *(undefined4 *)(param_2 + -1) = uVar1;
      param_2[-2] = uVar10;
      uVar4 = 1;
    }
    break;
  case 3:
    FUN_007b1518(param_1,param_1 + 5,param_2 + -5,param_3);
    uVar4 = 1;
    break;
  case 4:
    FUN_007b17f4(param_1,param_1 + 5,param_1 + 10,param_2 + -5,param_3);
    uVar4 = 1;
    break;
  case 5:
    FUN_007b1a2c(param_1,param_1 + 5,param_1 + 10,param_1 + 0xf,param_2 + -5);
    uVar4 = 1;
    break;
  default:
    FUN_007b1518(param_1,param_1 + 5,param_1 + 10,param_3);
    uVar6 = extraout_w9;
    if (param_1 + 0xf != param_2) {
      lVar5 = 0;
      uVar6 = 0;
      puVar11 = param_1 + 0xf;
      puVar13 = param_1 + 10;
      do {
        puVar8 = puVar11;
        fVar14 = *(float *)(puVar8 + 4);
        if (*(float *)(puVar13 + 4) < fVar14) {
          uVar16 = *puVar8;
          uVar9 = puVar8[1];
          uVar17 = puVar8[2];
          uVar10 = puVar8[3];
          *puVar8 = 0xffffffffffffffff;
          puVar8[2] = 0xffffffffffffffff;
          lVar3 = lVar5;
          do {
            lVar12 = lVar3;
            *(undefined4 *)((long)param_1 + lVar12 + 0x78) =
                 *(undefined4 *)((long)param_1 + lVar12 + 0x50);
            *(undefined4 *)((long)param_1 + lVar12 + 0x7c) =
                 *(undefined4 *)((long)param_1 + lVar12 + 0x54);
            *(undefined8 *)((long)param_1 + lVar12 + 0x80) =
                 *(undefined8 *)((long)param_1 + lVar12 + 0x58);
            *(undefined4 *)((long)param_1 + lVar12 + 0x88) =
                 *(undefined4 *)((long)param_1 + lVar12 + 0x60);
            *(undefined4 *)((long)param_1 + lVar12 + 0x8c) =
                 *(undefined4 *)((long)param_1 + lVar12 + 100);
            *(undefined8 *)((long)param_1 + lVar12 + 0x50) = 0xffffffffffffffff;
            *(undefined8 *)((long)param_1 + lVar12 + 0x90) =
                 *(undefined8 *)((long)param_1 + lVar12 + 0x68);
            *(undefined8 *)((long)param_1 + lVar12 + 0x60) = 0xffffffffffffffff;
            *(undefined4 *)((long)param_1 + lVar12 + 0x98) =
                 *(undefined4 *)((long)param_1 + lVar12 + 0x70);
            puVar11 = param_1;
            if (lVar12 == -0x50) goto LAB_007b1e60;
            lVar3 = lVar12 + -0x28;
          } while (*(float *)((long)param_1 + lVar12 + 0x48) < fVar14);
          puVar11 = (undefined8 *)((long)param_1 + lVar12 + 0x50);
LAB_007b1e60:
          uVar6 = uVar6 + 1;
          *puVar11 = uVar16;
          puVar11[1] = uVar9;
          puVar11[2] = uVar17;
          *(undefined8 *)((long)param_1 + lVar12 + 0x68) = uVar10;
          *(float *)(puVar11 + 4) = fVar14;
          if (uVar6 == 8) {
            uVar4 = 0;
            uVar6 = (uint)(puVar8 + 5 == param_2);
            goto LAB_007b1f78;
          }
        }
        lVar5 = lVar5 + 0x28;
        puVar11 = puVar8 + 5;
        puVar13 = puVar8;
      } while (puVar8 + 5 != param_2);
    }
    uVar4 = 1;
LAB_007b1f78:
    uVar4 = uVar4 | uVar6;
  }
  if (*(long *)(lVar2 + 0x28) == lVar7) {
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007b1fa8  FUN_007b1fa8  size=608

long * FUN_007b1fa8(long *param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  ulong unaff_x24;
  undefined2 uVar8;
  undefined8 uVar9;
  long lVar10;
  
  uVar6 = param_1[1];
  iVar1 = *param_2;
  uVar7 = (ulong)iVar1;
  if (uVar6 != 0) {
    uVar9 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar6 >> 
                                                  8)),POPCOUNT((char)uVar6))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar4 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    if (uVar4 < 2) {
      unaff_x24 = uVar6 - 1 & uVar7;
    }
    else {
      unaff_x24 = uVar7;
      if (uVar6 <= uVar7) {
        uVar2 = 0;
        if (uVar6 != 0) {
          uVar2 = uVar7 / uVar6;
        }
        unaff_x24 = uVar7 - uVar2 * uVar6;
      }
    }
    plVar5 = *(long **)(*param_1 + unaff_x24 * 8);
    if (plVar5 != (long *)0x0) {
      if (uVar4 < 2) {
        while ((plVar5 = (long *)*plVar5, plVar5 != (long *)0x0 &&
               ((plVar5[1] == uVar7 || ((plVar5[1] & uVar6 - 1) == unaff_x24))))) {
          if ((*(int *)(plVar5 + 2) == iVar1) && (*(int *)((long)plVar5 + 0x14) == param_2[1])) {
            return plVar5;
          }
        }
      }
      else {
        while (plVar5 = (long *)*plVar5, plVar5 != (long *)0x0) {
          uVar4 = plVar5[1];
          if (uVar4 != uVar7) {
            if (uVar6 <= uVar4) {
              uVar2 = 0;
              if (uVar6 != 0) {
                uVar2 = uVar4 / uVar6;
              }
              uVar4 = uVar4 - uVar2 * uVar6;
            }
            if (uVar4 != unaff_x24) break;
          }
          if (((int)plVar5[2] == iVar1) && (*(int *)((long)plVar5 + 0x14) == param_2[1])) {
            return plVar5;
          }
        }
      }
    }
  }
  plVar5 = (long *)FUN_0068b3fc(0x20);
  lVar10 = *(long *)*param_4;
  plVar5[3] = 0;
  *plVar5 = 0;
  plVar5[1] = uVar7;
  plVar5[2] = lVar10;
  if ((uVar6 == 0) || (*(float *)(param_1 + 4) * (float)uVar6 < (float)(param_1[3] + 1))) {
    uVar6 = (ulong)(uVar6 < 3 || (uVar6 & uVar6 - 1) != 0) | uVar6 << 1;
    uVar4 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar4 <= uVar6) {
      uVar4 = uVar6;
    }
                    /* try { // try from 007b2134 to 007b213b has its CatchHandler @ 007b2208 */
    FUN_007b221c(param_1,uVar4);
    uVar6 = param_1[1];
    if ((uVar6 & uVar6 - 1) == 0) {
      unaff_x24 = uVar6 - 1 & uVar7;
      lVar10 = *param_1;
      plVar3 = *(long **)(lVar10 + unaff_x24 * 8);
      goto joined_r0x007b21a4;
    }
    if (uVar7 < uVar6) {
      lVar10 = *param_1;
      plVar3 = *(long **)(lVar10 + uVar7 * 8);
      unaff_x24 = uVar7;
      goto joined_r0x007b21a4;
    }
    uVar4 = 0;
    if (uVar6 != 0) {
      uVar4 = uVar7 / uVar6;
    }
    unaff_x24 = uVar7 - uVar4 * uVar6;
    lVar10 = *param_1;
    plVar3 = *(long **)(lVar10 + unaff_x24 * 8);
    if (plVar3 != (long *)0x0) goto LAB_007b20fc;
LAB_007b215c:
    plVar3 = param_1 + 2;
    *plVar5 = *plVar3;
    *plVar3 = (long)plVar5;
    *(long **)(lVar10 + unaff_x24 * 8) = plVar3;
    if (*plVar5 == 0) goto LAB_007b21e0;
    uVar7 = *(ulong *)(*plVar5 + 8);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar7 = uVar7 & uVar6 - 1;
    }
    else if (uVar6 <= uVar7) {
      uVar4 = 0;
      if (uVar6 != 0) {
        uVar4 = uVar7 / uVar6;
      }
      uVar7 = uVar7 - uVar4 * uVar6;
    }
    plVar3 = (long *)(*param_1 + uVar7 * 8);
  }
  else {
    lVar10 = *param_1;
    plVar3 = *(long **)(lVar10 + unaff_x24 * 8);
joined_r0x007b21a4:
    if (plVar3 == (long *)0x0) goto LAB_007b215c;
LAB_007b20fc:
    *plVar5 = *plVar3;
  }
  *plVar3 = (long)plVar5;
LAB_007b21e0:
  param_1[3] = param_1[3] + 1;
  return plVar5;
}


// ==== 007b221c  FUN_007b221c  size=232

void FUN_007b221c(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = FUN_018f5d60(param_2);
  }
  uVar2 = *(ulong *)(param_1 + 8);
  if (param_2 <= uVar2) {
    if (uVar2 <= param_2) {
      return;
    }
    uVar1 = (ulong)((float)*(ulong *)(param_1 + 0x18) / *(float *)(param_1 + 0x20));
    if ((uVar2 < 3) ||
       (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                         CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                  CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                           CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                    CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                             CONCAT12(POPCOUNT((char)(uVar2 >> 0x10)
                                                                              ),
                                                                      CONCAT11(POPCOUNT((char)(uVar2
                                                                                              >> 8))
                                                                               ,POPCOUNT((char)uVar2
                                                                                        )))))))),
       uVar3 = NEON_uaddlv(uVar4,1), 1 < (CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3) & 0xffffffff)
       )) {
      uVar1 = FUN_018f5d60();
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      if (uVar2 <= uVar1) {
        return;
      }
    }
    else {
      if (1 < uVar1) {
        uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
      }
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      if (uVar2 <= uVar1) {
        return;
      }
    }
    FUN_007b2304(param_1);
    return;
  }
  FUN_007b2304(param_1,param_2);
  return;
}


// ==== 007b2304  FUN_007b2304  size=532

void FUN_007b2304(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  if (param_2 == 0) {
    pvVar3 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(param_2 << 3);
    pvVar3 = (void *)*param_1;
    *param_1 = lVar2;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    uVar4 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
    plVar5 = (long *)param_1[2];
    if (plVar5 != (long *)0x0) {
      uVar4 = plVar5[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar7 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
      if (uVar7 < 2) {
        uVar4 = uVar4 & param_2 - 1;
      }
      else if (param_2 <= uVar4) {
        uVar1 = 0;
        if (param_2 != 0) {
          uVar1 = uVar4 / param_2;
        }
        uVar4 = uVar4 - uVar1 * param_2;
      }
      *(long **)(*param_1 + uVar4 * 8) = param_1 + 2;
      plVar6 = (long *)*plVar5;
      if (plVar6 != (long *)0x0) {
        if (uVar7 < 2) {
          do {
            uVar7 = plVar6[1] & param_2 - 1;
            if (uVar7 != uVar4) {
              plVar9 = plVar6;
              if (*(long *)(*param_1 + uVar7 * 8) == 0) {
                *(long **)(*param_1 + uVar7 * 8) = plVar5;
                uVar4 = uVar7;
              }
              else {
                do {
                  plVar8 = plVar9;
                  plVar9 = (long *)*plVar8;
                  if ((plVar9 == (long *)0x0) || ((int)plVar6[2] != (int)plVar9[2])) break;
                } while (*(int *)((long)plVar6 + 0x14) == *(int *)((long)plVar9 + 0x14));
                *plVar5 = (long)plVar9;
                *plVar8 = **(long **)(*param_1 + uVar7 * 8);
                **(undefined8 **)(*param_1 + uVar7 * 8) = plVar6;
                plVar6 = plVar5;
              }
            }
            plVar9 = (long *)*plVar6;
            plVar5 = plVar6;
            plVar6 = plVar9;
          } while (plVar9 != (long *)0x0);
        }
        else {
          do {
            uVar7 = plVar6[1];
            if (param_2 <= uVar7) {
              uVar1 = 0;
              if (param_2 != 0) {
                uVar1 = uVar7 / param_2;
              }
              uVar7 = uVar7 - uVar1 * param_2;
            }
            if (uVar7 != uVar4) {
              plVar9 = plVar6;
              if (*(long *)(*param_1 + uVar7 * 8) == 0) {
                *(long **)(*param_1 + uVar7 * 8) = plVar5;
                uVar4 = uVar7;
              }
              else {
                do {
                  plVar8 = plVar9;
                  plVar9 = (long *)*plVar8;
                  if ((plVar9 == (long *)0x0) || ((int)plVar6[2] != (int)plVar9[2])) break;
                } while (*(int *)((long)plVar6 + 0x14) == *(int *)((long)plVar9 + 0x14));
                *plVar5 = (long)plVar9;
                *plVar8 = **(long **)(*param_1 + uVar7 * 8);
                **(undefined8 **)(*param_1 + uVar7 * 8) = plVar6;
                plVar6 = plVar5;
              }
            }
            plVar9 = (long *)*plVar6;
            plVar5 = plVar6;
            plVar6 = plVar9;
          } while (plVar9 != (long *)0x0);
        }
      }
    }
  }
  return;
}


// ==== 007b2bd4  FUN_007b2bd4  size=204

bool FUN_007b2bd4(long param_1)

{
  bool bVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  long *local_38;
  long *local_30;
  undefined1 local_24 [4];
  
  FUN_01910b30(param_1 + 0x8b0);
  local_24[0] = 0;
  plVar2 = *(long **)(param_1 + 0x30);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 007b2c04 to 007b2c0f has its CatchHandler @ 007b2cd8 */
    (**(code **)(*plVar2 + 0x30))(&local_38,plVar2,local_24);
                    /* try { // try from 007b2c20 to 007b2c23 has its CatchHandler @ 007b2ca0 */
    if (((local_38 == (long *)0x0) || (uVar3 = (**(code **)(*local_38 + 0x10))(), (uVar3 & 1) == 0))
       || (*(char *)(param_1 + 0xd0) != '\x02')) {
      bVar1 = false;
      plVar2 = local_30;
    }
    else {
      bVar1 = *(long *)(param_1 + 0x40) != *(long *)(param_1 + 0x48);
      plVar2 = local_30;
    }
    if ((plVar2 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar4 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    FUN_01910b6c(param_1 + 0x8b0);
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007b2c9c to 007b2c9f has its CatchHandler @ 007b2cd8 */
  FUN_0069f780();
}


// ==== 007b2cec  FUN_007b2cec  size=696

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007b2cec(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 uVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined1 local_120 [16];
  long *local_110;
  long *local_108;
  char local_100 [16];
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  uint local_b0;
  int iStack_ac;
  undefined1 auStack_a0 [88];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_01910b30(param_2 + 0x8b0);
  local_b0 = local_b0 & 0xffffff00;
  plVar6 = *(long **)(param_2 + 0x30);
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007b2f6c to 007b2f6f has its CatchHandler @ 007b301c */
    FUN_0069f780();
  }
                    /* try { // try from 007b2d34 to 007b2d3f has its CatchHandler @ 007b301c */
  (**(code **)(*plVar6 + 0x30))(&local_110,plVar6,&local_b0);
  if (local_110 == (long *)0x0) {
LAB_007b2ef0:
    uVar10 = 0xffffffffffffffff;
  }
  else {
                    /* try { // try from 007b2d50 to 007b2d5b has its CatchHandler @ 007b2fe4 */
    (**(code **)(*local_110 + 0x18))(&local_b0);
    if ((local_b0 != 0xffffffff) && (iStack_ac != -1)) {
                    /* try { // try from 007b2d74 to 007b2d7b has its CatchHandler @ 007b2fe0 */
      FUN_007b314c(param_2);
                    /* try { // try from 007b2d88 to 007b2d8f has its CatchHandler @ 007b2fdc */
      local_120 = (**(code **)(*local_110 + 0x20))(local_110,&local_b0);
      FUN_007b3524(local_100,param_2,&local_b0,local_120,auStack_a0);
      if (local_100[0] != '\0') {
        plVar6 = *(long **)PTR_DAT_01997910;
        auVar2 = local_120;
        if (plVar6 != (long *)0x0) {
                    /* try { // try from 007b2dc4 to 007b2dcb has its CatchHandler @ 007b2fd8 */
          plVar7 = (long *)FUN_0068b3fc(0x30);
                    /* try { // try from 007b2dd4 to 007b2dd7 has its CatchHandler @ 007b2fc8 */
          FUN_007bc5fc(plVar7,CONCAT44(iStack_ac,local_b0));
          local_120._0_8_ = plVar7;
                    /* try { // try from 007b2de4 to 007b2def has its CatchHandler @ 007b2fa8 */
          (**(code **)(*plVar6 + 0x120))(plVar6,local_120);
          uVar10 = local_120._0_8_;
          local_120._0_8_ = 0;
          auVar3._8_8_ = 0;
          auVar3._0_8_ = local_120._8_8_;
          auVar2 = auVar3 << 0x40;
          if ((long *)uVar10 != (long *)0x0) {
            (**(code **)(*(long *)uVar10 + 8))();
            auVar2._8_8_ = local_120._8_8_;
            auVar2._0_8_ = local_120._0_8_;
          }
        }
        *param_1 = CONCAT44(iStack_ac,local_b0);
        param_1[3] = uStack_e8;
        param_1[2] = local_f0;
        param_1[5] = uStack_d8;
        param_1[4] = uStack_e0;
        param_1[7] = uStack_c8;
        param_1[6] = local_d0;
        param_1[8] = local_c0;
        plVar6 = local_108;
        local_120 = auVar2;
        goto joined_r0x007b2f10;
      }
      if ((PTR_PTR_01999570[0x10] & 0xf) != 0) {
        if ((DAT_019b9190 & 1) == 0) {
          iVar5 = FUN_0192134c(&DAT_019b9190);
          if (iVar5 != 0) {
            DAT_019b91b0 = 0;
            DAT_019b91a8 = _UNK_00416538;
            DAT_019b91a0 = _DAT_00416530;
            FUN_01921464(&DAT_019b9190);
          }
        }
        lVar8 = FUN_018f5418();
        lVar9 = DAT_019b91a0;
        if (DAT_019b91a0 <= lVar8) {
          lVar8 = FUN_0192a4f0(DAT_019b91a0,DAT_019b91a8 + lVar8);
          if (lVar8 == lVar9) {
            uVar4 = FUN_0192a640(0,&DAT_019b91b0);
                    /* try { // try from 007b2eb4 to 007b2ecf has its CatchHandler @ 007b2fa4 */
            FUN_006bebd8(PTR_PTR_01999570,1,"{}Failed to transform placed anchor to smooth world.",
                         0x34,uVar4);
            goto LAB_007b2ee4;
          }
        }
        FUN_0192a790(1,&DAT_019b91b0);
      }
LAB_007b2ee4:
                    /* try { // try from 007b2ee4 to 007b2eef has its CatchHandler @ 007b2fd8 */
      FUN_007b3734("failed to transform");
      goto LAB_007b2ef0;
    }
                    /* try { // try from 007b2e34 to 007b2e3f has its CatchHandler @ 007b2fe0 */
    FUN_007b3030("invalid handle");
    uVar10 = CONCAT44(iStack_ac,local_b0);
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[6] = 0;
  *param_1 = uVar10;
  param_1[4] = 0;
  param_1[5] = 0x3ff0000000000000;
  plVar6 = local_108;
joined_r0x007b2f10:
  if (plVar6 != (long *)0x0) {
    lVar9 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1);
    if (lVar9 == 0) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
    }
  }
  FUN_01910b6c(param_2 + 0x8b0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007b3030  FUN_007b3030  size=168

void FUN_007b3030(void)

{
  long *plVar1;
  long *local_28;
  long *local_18;
  
  plVar1 = *(long **)PTR_DAT_01997910;
  if (plVar1 != (long *)0x0) {
    FUN_007bb310(&local_28);
    local_18 = local_28;
    local_28 = (long *)0x0;
                    /* try { // try from 007b3068 to 007b3073 has its CatchHandler @ 007b30d8 */
    (**(code **)(*plVar1 + 0x120))(plVar1,&local_18);
    plVar1 = local_18;
    local_18 = (long *)0x0;
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 8))();
    }
    plVar1 = local_28;
    local_28 = (long *)0x0;
    if (plVar1 != (long *)0x0) {
      *plVar1 = (long)(PTR_DAT_01999588 + 0x10);
      if ((*(byte *)(plVar1 + 5) & 1) != 0) {
        free((void *)plVar1[7]);
      }
      FUN_0068f824(plVar1);
      free(plVar1);
    }
  }
  return;
}


// ==== 007b314c  FUN_007b314c  size=856

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007b314c(long param_1)

{
  uint *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  double dVar4;
  undefined1 auVar5 [16];
  double dVar6;
  double dVar7;
  uint *puVar8;
  long *plVar9;
  long lVar10;
  uint *puVar11;
  undefined8 *puVar12;
  uint *puVar13;
  double dVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  double dVar18;
  double dVar19;
  float fVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  undefined1 auVar30 [16];
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  float local_1a8;
  undefined1 local_1a0 [16];
  long *local_190;
  long *local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined1 local_150;
  undefined7 uStack_14f;
  uint *puStack_148;
  uint *local_140;
  undefined4 local_138;
  char local_130;
  undefined7 uStack_12f;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_160 = 0x3f0000003f000000;
  uStack_178 = _UNK_00414e48;
  local_180 = _DAT_00414e40;
  uStack_168 = _UNK_00416f88;
  uStack_170 = _DAT_00416f80;
  if (*(char *)(param_1 + 0xd0) != '\x02') {
    puVar12 = (undefined8 *)(param_1 + 0xe0);
    do {
      FUN_016219c4(&local_150);
      puVar12[1] = puStack_148;
      *puVar12 = CONCAT71(uStack_14f,local_150);
      puVar12[2] = local_140;
      *(undefined4 *)(puVar12 + 3) = local_138;
      puVar12[8] = local_110;
      puVar12[5] = uStack_128;
      puVar12[4] = CONCAT71(uStack_12f,local_130);
      puVar12[7] = uStack_118;
      puVar12[6] = uStack_120;
      puVar12 = puVar12 + 10;
    } while (puVar12 != (undefined8 *)(param_1 + 0x8b0));
  }
  local_150 = 0;
  plVar9 = *(long **)(param_1 + 0x30);
  if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f780();
  }
  (**(code **)(*plVar9 + 0x30))(&local_190,plVar9,&local_150);
  if (local_190 != (long *)0x0) {
                    /* try { // try from 007b3218 to 007b321f has its CatchHandler @ 007b34a8 */
    (**(code **)(*local_190 + 0x98))(&local_150);
    puVar8 = local_140;
    auVar30._8_8_ = local_1a0._8_8_;
    auVar30._0_8_ = local_1a0._0_8_;
    if (puStack_148 != local_140) {
      puVar13 = puStack_148;
      do {
        local_1a0 = auVar30;
                    /* try { // try from 007b3258 to 007b325f has its CatchHandler @ 007b34b8 */
        auVar30 = (**(code **)(*local_190 + 0x20))(local_190,puVar13);
        if ((auVar30._0_8_ != 0 || auVar30._8_8_ != 0) &&
           ((((*(long *)(param_1 + 0xa0) != 0 || (*(long *)(param_1 + 0xa8) != 0)) &&
             (*(char *)(param_1 + 0xb0) != '\0')) && (*(char *)(param_1 + 0xc0) != '\0')))) {
          puVar11 = *(uint **)(param_1 + 0x40);
          puVar1 = *(uint **)(param_1 + 0x48);
          if (puVar11 == puVar1) {
LAB_007b32c4:
            if ((puVar11 != puVar1) && (*puVar13 < 0x19)) {
              dVar14 = *(double *)(puVar11 + 4);
              dVar4 = *(double *)(puVar11 + 6);
              dVar6 = *(double *)(puVar11 + 8);
              dVar7 = *(double *)(puVar11 + 10);
              dVar18 = *(double *)(puVar13 + 8);
              dVar21 = *(double *)(puVar13 + 10);
              dVar24 = *(double *)(puVar13 + 0xc);
              dVar23 = *(double *)(puVar13 + 0xe);
              dVar25 = *(double *)(puVar13 + 0x14);
              dVar29 = dVar6 * *(double *)(puVar13 + 0x10) - dVar14 * dVar25;
              dVar27 = dVar14 * *(double *)(puVar13 + 0x12) - dVar4 * *(double *)(puVar13 + 0x10);
              dVar22 = (dVar7 * dVar18 + dVar23 * dVar14 + dVar24 * dVar4) - dVar21 * dVar6;
              dVar26 = dVar4 * dVar25 - dVar6 * *(double *)(puVar13 + 0x12);
              dVar28 = ((dVar7 * dVar23 - dVar14 * dVar18) - dVar21 * dVar4) - dVar24 * dVar6;
              dVar27 = dVar27 + dVar27;
              dVar19 = (dVar7 * dVar24 + dVar23 * dVar6 + dVar21 * dVar14) - dVar18 * dVar4;
              dVar18 = (dVar7 * dVar21 + dVar23 * dVar4 + dVar18 * dVar6) - dVar24 * dVar14;
              dVar26 = dVar26 + dVar26;
              dVar29 = dVar29 + dVar29;
              dVar21 = SQRT(dVar19 * dVar19 + dVar22 * dVar22 + dVar28 * dVar28 + dVar18 * dVar18);
              auVar5._8_4_ = SUB84(dVar18 / dVar21,0);
              auVar5._0_8_ = dVar22 / dVar21;
              auVar5._12_4_ = (int)((ulong)(dVar18 / dVar21) >> 0x20);
              fVar15 = (float)(dVar22 / dVar21);
              fVar16 = (float)auVar5._8_8_;
              fVar17 = (float)(dVar19 / dVar21);
              fVar20 = (float)(dVar28 / dVar21);
              dVar18 = *(double *)(puVar11 + 0xc) +
                       *(double *)(puVar13 + 0x10) + dVar26 * dVar7 +
                       (dVar4 * dVar27 - dVar6 * dVar29);
              dVar6 = *(double *)(puVar11 + 0xe) +
                      *(double *)(puVar13 + 0x12) + dVar29 * dVar7 +
                      (dVar6 * dVar26 - dVar14 * dVar27);
              auVar3._8_4_ = SUB84(dVar6,0);
              auVar3._0_8_ = dVar18;
              auVar3._12_4_ = (int)((ulong)dVar6 >> 0x20);
              local_1b0 = CONCAT44((float)auVar3._8_8_,(float)dVar18);
              fVar17 = SQRT(fVar15 * fVar15 + fVar16 * fVar16 + fVar17 * fVar17 + fVar20 * fVar20);
              local_1a8 = (float)(*(double *)(puVar11 + 0x10) +
                                 dVar25 + dVar27 * dVar7 + (dVar14 * dVar29 - dVar4 * dVar26));
              uStack_1b8 = CONCAT44((float)(dVar28 / dVar21) / fVar17,
                                    (float)(dVar19 / dVar21) / fVar17);
              local_1c0 = CONCAT44(fVar16 / fVar17,fVar15 / fVar17);
                    /* try { // try from 007b3404 to 007b341f has its CatchHandler @ 007b34a4 */
              local_1a0 = auVar30;
              FUN_01621a2c(param_1 + (ulong)*puVar13 * 0x50 + 0xe0,*(undefined8 *)(param_1 + 0xd8),
                           &local_1c0,(long *)(param_1 + 0xa0),local_1a0,param_1 + 0xb4,
                           param_1 + 0xc4,&local_180);
              auVar30 = local_1a0;
            }
          }
          else {
            do {
              if ((puVar13[4] == *puVar11) && (puVar13[5] == puVar11[1])) goto LAB_007b32c4;
              puVar11 = puVar11 + 0x14;
            } while (puVar1 != puVar11);
          }
        }
        puVar13 = puVar13 + 0x18;
      } while (puVar13 != puVar8);
    }
    if (local_130 != '\0') {
      local_130 = '\0';
    }
    local_1a0 = auVar30;
    if (puStack_148 != (uint *)0x0) {
      local_140 = puStack_148;
      free(puStack_148);
    }
  }
  if ((local_188 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_188 + 1), lVar10 == 0)) {
    (**(code **)(*local_188 + 0x10))(local_188);
    FUN_01910a4c(local_188);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007b3524  FUN_007b3524  size=528

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007b3524(undefined8 *param_1,long param_2,uint *param_3,long *param_4,int *param_5)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  
  uVar1 = *param_3;
  if ((((uVar1 != 0xffffffff) && (param_3[1] != 0xffffffff)) && (*param_5 != -1)) &&
     (param_5[1] != -1)) {
    dVar6 = 0.0;
    dVar7 = 0.0;
    dVar8 = 0.0;
    if (((int)uVar1 < 0) ||
       (DAT_00418a30 <
        (double)(*(long *)(param_2 + 0xd8) - *(long *)(param_2 + (ulong)uVar1 * 0x50 + 0x120)) /
        1000000000.0)) {
      lVar4 = 0;
      lVar2 = 0;
      lVar3 = 0;
      dVar11 = 0.0;
      dVar12 = 0.0;
      dVar9 = _DAT_004144f0;
      dVar10 = _UNK_004144f8;
      if (*param_4 != 0) goto LAB_007b3720;
    }
    else {
      lVar5 = param_2 + (ulong)uVar1 * 0x50;
      lVar3 = *(long *)(lVar5 + 0x110);
      lVar2 = *(long *)(lVar5 + 0x118);
      lVar4 = *(long *)(lVar5 + 0x108);
      dVar11 = (double)(float)*(undefined8 *)(lVar5 + 0xe0);
      dVar12 = (double)(float)((ulong)*(undefined8 *)(lVar5 + 0xe0) >> 0x20);
      dVar9 = (double)(float)*(undefined8 *)(lVar5 + 0xe8);
      dVar10 = (double)(float)((ulong)*(undefined8 *)(lVar5 + 0xe8) >> 0x20);
      dVar6 = (double)(float)*(undefined8 *)(lVar5 + 0xf0);
      dVar7 = (double)(float)((ulong)*(undefined8 *)(lVar5 + 0xf0) >> 0x20);
      dVar8 = (double)*(float *)(lVar5 + 0xf8);
      if (*param_4 != *(long *)(lVar5 + 0x100)) goto LAB_007b3720;
    }
    if (((param_4[1] == lVar4) && (lVar3 == *(long *)(param_2 + 0xa0))) &&
       (lVar2 == *(long *)(param_2 + 0xa8))) {
      dVar15 = *(double *)(param_2 + 0x70);
      dVar16 = *(double *)(param_2 + 0x78);
      dVar13 = *(double *)(param_2 + 0x60);
      dVar14 = *(double *)(param_2 + 0x68);
      dVar17 = SQRT(dVar9 * dVar9 + dVar11 * dVar11 + dVar10 * dVar10 + dVar12 * dVar12);
      dVar11 = dVar11 / dVar17;
      dVar12 = dVar12 / dVar17;
      dVar9 = dVar9 / dVar17;
      dVar10 = dVar10 / dVar17;
      dVar18 = dVar8 * dVar14 - dVar15 * dVar7;
      dVar19 = dVar15 * dVar6 - dVar13 * dVar8;
      dVar22 = dVar13 * dVar7 - dVar14 * dVar6;
      dVar22 = dVar22 + dVar22;
      dVar18 = dVar18 + dVar18;
      dVar19 = dVar19 + dVar19;
      dVar21 = (dVar13 * dVar10 + dVar16 * dVar11 + dVar14 * dVar9) - dVar15 * dVar12;
      dVar20 = (dVar15 * dVar10 + dVar16 * dVar9 + dVar13 * dVar12) - dVar14 * dVar11;
      dVar17 = ((dVar16 * dVar10 - dVar13 * dVar11) - dVar14 * dVar12) - dVar15 * dVar9;
      dVar11 = (dVar14 * dVar10 + dVar16 * dVar12 + dVar15 * dVar11) - dVar13 * dVar9;
      dVar10 = *(double *)(param_2 + 0x88);
      dVar9 = *(double *)(param_2 + 0x80);
      param_1[8] = *(double *)(param_2 + 0x90) +
                   dVar8 + dVar22 * dVar16 + (dVar13 * dVar19 - dVar14 * dVar18);
      dVar8 = SQRT(dVar20 * dVar20 + dVar21 * dVar21 + dVar17 * dVar17 + dVar11 * dVar11);
      param_1[3] = dVar11 / dVar8;
      param_1[2] = dVar21 / dVar8;
      param_1[5] = dVar17 / dVar8;
      param_1[4] = dVar20 / dVar8;
      param_1[7] = dVar10 + dVar7 + dVar19 * dVar16 + (dVar15 * dVar18 - dVar22 * dVar13);
      param_1[6] = dVar9 + dVar6 + dVar18 * dVar16 + (dVar14 * dVar22 - dVar15 * dVar19);
      *(undefined1 *)param_1 = 1;
      return;
    }
  }
LAB_007b3720:
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


// ==== 007b3734  FUN_007b3734  size=168

void FUN_007b3734(void)

{
  long *plVar1;
  long *local_28;
  long *local_18;
  
  plVar1 = *(long **)PTR_DAT_01997910;
  if (plVar1 != (long *)0x0) {
    FUN_007bb40c(&local_28);
    local_18 = local_28;
    local_28 = (long *)0x0;
                    /* try { // try from 007b376c to 007b3777 has its CatchHandler @ 007b37dc */
    (**(code **)(*plVar1 + 0x120))(plVar1,&local_18);
    plVar1 = local_18;
    local_18 = (long *)0x0;
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 8))();
    }
    plVar1 = local_28;
    local_28 = (long *)0x0;
    if (plVar1 != (long *)0x0) {
      *plVar1 = (long)(PTR_DAT_01999588 + 0x10);
      if ((*(byte *)(plVar1 + 5) & 1) != 0) {
        free((void *)plVar1[7]);
      }
      FUN_0068f824(plVar1);
      free(plVar1);
    }
  }
  return;
}


// ==== 007b3850  FUN_007b3850  size=204

uint FUN_007b3850(long param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long *local_40;
  long *local_38;
  undefined1 local_24 [4];
  
  FUN_01910b30(param_1 + 0x8b0);
  local_24[0] = 0;
  plVar2 = *(long **)(param_1 + 0x30);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 007b388c to 007b3897 has its CatchHandler @ 007b3954 */
    (**(code **)(*plVar2 + 0x30))(&local_40,plVar2,local_24);
    if (local_40 == (long *)0x0) {
      uVar1 = 0;
      plVar2 = local_38;
    }
    else {
                    /* try { // try from 007b38a8 to 007b38b3 has its CatchHandler @ 007b391c */
      uVar1 = (**(code **)(*local_40 + 0x28))(local_40,param_2,param_3);
      plVar2 = local_38;
    }
    if ((plVar2 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    FUN_01910b6c(param_1 + 0x8b0);
    return uVar1 & 1;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007b3918 to 007b391b has its CatchHandler @ 007b3954 */
  FUN_0069f780();
}


// ==== 007b3968  FUN_007b3968  size=244

void FUN_007b3968(undefined8 *param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long *local_38;
  long *local_30;
  undefined1 local_24 [4];
  
  FUN_01910b30(param_2 + 0x8b0);
  local_24[0] = 0;
  plVar1 = *(long **)(param_2 + 0x30);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 007b399c to 007b39a7 has its CatchHandler @ 007b3a98 */
    (**(code **)(*plVar1 + 0x30))(&local_38,plVar1,local_24);
    if (local_38 == (long *)0x0) {
      if ((PTR_PTR_01999570[0x10] & 0xf) != 0) {
                    /* try { // try from 007b39e0 to 007b3a07 has its CatchHandler @ 007b3a5c */
        FUN_0069cf20(PTR_PTR_01999570,1,"{}: Anchor manager not available",0x20,
                     "getAllPersistentAnchorUuids",0x1b);
      }
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      plVar1 = local_30;
    }
    else {
                    /* try { // try from 007b39b8 to 007b39bf has its CatchHandler @ 007b3a60 */
      (**(code **)(*local_38 + 0x30))(param_1);
      plVar1 = local_30;
    }
    if ((plVar1 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_01910a4c(plVar1);
    }
    FUN_01910b6c(param_2 + 0x8b0);
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007b3a58 to 007b3a5b has its CatchHandler @ 007b3a98 */
  FUN_0069f780();
}


// ==== 007b3aac  FUN_007b3aac  size=260

void FUN_007b3aac(long param_1,undefined8 param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *local_48;
  long *local_40;
  undefined8 local_38;
  long *local_28;
  
  local_38 = param_2;
  FUN_01910b30(param_1 + 0x8b0);
  local_28 = (long *)((ulong)local_28 & 0xffffffffffffff00);
  plVar1 = *(long **)(param_1 + 0x30);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 007b3ae4 to 007b3aef has its CatchHandler @ 007b3c18 */
    (**(code **)(*plVar1 + 0x30))(&local_48,plVar1,&local_28);
    if (local_48 != (long *)0x0) {
      plVar1 = *(long **)PTR_DAT_01997910;
      if (plVar1 != (long *)0x0) {
                    /* try { // try from 007b3b08 to 007b3b0f has its CatchHandler @ 007b3be0 */
        plVar2 = (long *)FUN_0068b3fc(0x30);
                    /* try { // try from 007b3b14 to 007b3b1b has its CatchHandler @ 007b3bd0 */
        FUN_007bc914(plVar2,param_2);
                    /* try { // try from 007b3b28 to 007b3b33 has its CatchHandler @ 007b3bb0 */
        local_28 = plVar2;
        (**(code **)(*plVar1 + 0x120))(plVar1,&local_28);
        plVar1 = local_28;
        local_28 = (long *)0x0;
        if (plVar1 != (long *)0x0) {
          (**(code **)(*plVar1 + 8))();
        }
      }
                    /* try { // try from 007b3b58 to 007b3b5f has its CatchHandler @ 007b3be0 */
      (**(code **)(*local_48 + 0x58))(local_48,&local_38);
    }
    if ((local_40 != (long *)0x0) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,local_40 + 1), lVar3 == 0)) {
      (**(code **)(*local_40 + 0x10))(local_40);
      FUN_01910a4c(local_40);
    }
    FUN_01910b6c(param_1 + 0x8b0);
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007b3bac to 007b3baf has its CatchHandler @ 007b3c18 */
  FUN_0069f780();
}


// ==== 007b3c2c  FUN_007b3c2c  size=340

ulong FUN_007b3c2c(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long *local_120;
  long *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  char local_100 [80];
  undefined8 local_b0;
  undefined1 auStack_a0 [88];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_110 = param_2;
  uStack_108 = param_3;
  FUN_01910b30(param_1 + 0x8b0);
  local_b0 = local_b0 & 0xffffffffffffff00;
  plVar2 = *(long **)(param_1 + 0x30);
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007b3d78 to 007b3d7b has its CatchHandler @ 007b3dbc */
    FUN_0069f780();
  }
                    /* try { // try from 007b3c7c to 007b3c87 has its CatchHandler @ 007b3dbc */
  (**(code **)(*plVar2 + 0x30))(&local_120,plVar2,&local_b0);
  if (local_120 == (long *)0x0) {
    uVar4 = 0xffffffff00000000;
    uVar5 = 0xffffffff;
    plVar2 = local_118;
  }
  else {
                    /* try { // try from 007b3c98 to 007b3cab has its CatchHandler @ 007b3d84 */
    (**(code **)(*local_120 + 0x40))(&local_b0,local_120,param_2,param_3);
                    /* try { // try from 007b3cac to 007b3cb3 has its CatchHandler @ 007b3d80 */
    FUN_007b314c(param_1);
    if ((((int)local_b0 != -1) && (local_b0._4_4_ != -1)) &&
       (FUN_007b3524(local_100,param_1,&local_b0,&local_110,auStack_a0), local_100[0] == '\0')) {
      local_b0 = 0xffffffffffffffff;
    }
    uVar4 = local_b0 & 0xffffffff00000000;
    uVar5 = local_b0 & 0xffffffff;
    plVar2 = local_118;
  }
  if ((plVar2 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  FUN_01910b6c(param_1 + 0x8b0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar4 | uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007b3dd0  FUN_007b3dd0  size=336

void FUN_007b3dd0(undefined8 param_1,undefined8 *param_2)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  bool bVar5;
  char *pcVar6;
  ulong uVar7;
  ulong uVar8;
  char *pcVar9;
  ulong uVar10;
  ulong extraout_x16;
  ulong uVar11;
  char local_38 [8];
  char *local_30;
  char *pcStack_28;
  undefined8 local_20;
  long local_18;
  
  lVar4 = tpidr_el0;
  local_18 = *(long *)(lVar4 + 0x28);
  pcStack_28 = (char *)param_2[1];
  local_30 = (char *)*param_2;
  local_20 = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  local_38[0] = '\x01';
                    /* try { // try from 007b3e04 to 007b3e0b has its CatchHandler @ 007b3f20 */
  FUN_007bb508(param_1,local_38);
  if (local_38[0] == '\0') goto LAB_007b3ecc;
  if (local_30 != (char *)0x0) {
    if ((long)pcStack_28 - (long)local_30 != 0) {
      uVar7 = ((long)pcStack_28 - (long)local_30) - 0x80U >> 7;
      if (uVar7 != 0) {
        uVar7 = uVar7 + 1;
        uVar8 = uVar7 & 0x3fffffffffffffe;
        pcVar9 = pcStack_28 + -0x80;
        pcVar6 = local_30;
        uVar10 = uVar8;
        uVar11 = extraout_x16;
        do {
          cVar2 = *pcVar9;
          if (cVar2 != '\0') {
            uVar11 = (ulong)(byte)pcVar9[0x30];
          }
          cVar3 = pcVar9[-0x80];
          if (cVar3 != '\0') {
            pcVar6 = (char *)(ulong)(byte)pcVar9[-0x50];
          }
          bVar5 = ((ulong)pcVar6 & 0xff) != 0;
          pcVar6 = (char *)(ulong)bVar5;
          if ((cVar2 != '\0') && ((uVar11 & 0xff) != 0)) {
            pcVar9[0x30] = '\0';
          }
          uVar1 = (uint)(cVar3 != '\0' && bVar5);
          uVar11 = (ulong)uVar1;
          if (uVar1 != 0) {
            pcVar9[-0x50] = '\0';
          }
          if (cVar2 != '\0') {
            *pcVar9 = '\0';
          }
          if (cVar3 != '\0') {
            pcVar9[-0x80] = '\0';
          }
          uVar10 = uVar10 - 2;
          pcVar9 = pcVar9 + -0x100;
        } while (uVar10 != 0);
        pcStack_28 = pcStack_28 + uVar8 * -0x80;
        if (uVar7 == uVar8) goto LAB_007b3ec0;
      }
      do {
        pcVar6 = pcStack_28 + -0x80;
        if (*pcVar6 != '\0') {
          if (pcStack_28[-0x50] != '\0') {
            pcStack_28[-0x50] = '\0';
          }
          pcStack_28[-0x80] = '\0';
        }
        pcStack_28 = pcVar6;
      } while (local_30 != pcVar6);
    }
LAB_007b3ec0:
    pcStack_28 = local_30;
    free(local_30);
  }
  local_38[0] = '\0';
LAB_007b3ecc:
  if (*(long *)(lVar4 + 0x28) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 007b4020  FUN_007b4020  size=464

undefined1  [16] FUN_007b4020(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  undefined1 auStack_60 [8];
  long *local_58;
  long *local_50;
  long *local_48;
  undefined8 local_40;
  long *local_38;
  
  local_40 = param_2;
  FUN_01910b30(param_1 + 0x8b0);
  local_38 = (long *)((ulong)local_38 & 0xffffffffffffff00);
  plVar1 = *(long **)(param_1 + 0x30);
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007b41e8 to 007b41eb has its CatchHandler @ 007b425c */
    FUN_0069f780();
  }
                    /* try { // try from 007b405c to 007b4067 has its CatchHandler @ 007b425c */
  (**(code **)(*plVar1 + 0x30))(&local_50,plVar1,&local_38);
  if (local_50 == (long *)0x0) {
    if ((PTR_PTR_01999570[0x10] & 0xf) != 0) {
                    /* try { // try from 007b4140 to 007b415f has its CatchHandler @ 007b41f0 */
      FUN_007bb78c(PTR_PTR_01999570,1,
                   "Anchor manager not available, cannot persist anchor with handle: {}",0x43,
                   param_2);
    }
    auVar4 = ZEXT816(0);
    goto LAB_007b4168;
  }
                    /* try { // try from 007b4078 to 007b40b3 has its CatchHandler @ 007b4224 */
  auVar4 = (**(code **)(*local_50 + 0x38))(local_50,&local_40);
  if (auVar4._0_8_ == 0 && auVar4._8_8_ == 0) {
LAB_007b40cc:
    plVar1 = *(long **)PTR_DAT_01997910;
  }
  else {
    local_38 = (long *)CONCAT71(local_38._1_7_,1);
    plVar1 = *(long **)(param_1 + 0x30);
    if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007b41ec to 007b41ef has its CatchHandler @ 007b4224 */
      FUN_0069f780();
    }
    (**(code **)(*plVar1 + 0x30))(auStack_60,plVar1,&local_38);
    if ((local_58 == (long *)0x0) ||
       (lVar2 = FUN_0192a880(0xffffffffffffffff,local_58 + 1), lVar2 != 0)) goto LAB_007b40cc;
    (**(code **)(*local_58 + 0x10))(local_58);
    FUN_01910a4c(local_58);
    plVar1 = *(long **)PTR_DAT_01997910;
  }
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 007b40dc to 007b40e3 has its CatchHandler @ 007b4224 */
    plVar3 = (long *)FUN_0068b3fc(0x40);
                    /* try { // try from 007b40ec to 007b40f7 has its CatchHandler @ 007b4214 */
    FUN_007bca00(plVar3,auVar4._0_8_,auVar4._8_8_,local_40);
                    /* try { // try from 007b4104 to 007b410f has its CatchHandler @ 007b41f4 */
    local_38 = plVar3;
    (**(code **)(*plVar1 + 0x120))(plVar1,&local_38);
    plVar1 = local_38;
    local_38 = (long *)0x0;
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 8))();
    }
  }
LAB_007b4168:
  if ((local_48 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar2 == 0)) {
    (**(code **)(*local_48 + 0x10))(local_48);
    FUN_01910a4c(local_48);
  }
  FUN_01910b6c(param_1 + 0x8b0);
  return auVar4;
}


// ==== 007b4270  FUN_007b4270  size=248

undefined1  [16] FUN_007b4270(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  undefined1 auVar3 [16];
  long *local_48;
  long *local_40;
  undefined8 local_38;
  undefined1 local_24 [4];
  
  local_38 = param_2;
  FUN_01910b30(param_1 + 0x8b0);
  local_24[0] = 0;
  plVar1 = *(long **)(param_1 + 0x30);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 007b42a4 to 007b42af has its CatchHandler @ 007b43a4 */
    (**(code **)(*plVar1 + 0x30))(&local_48,plVar1,local_24);
    if (local_48 == (long *)0x0) {
      if ((PTR_PTR_01999570[0x10] & 0xf) != 0) {
                    /* try { // try from 007b42f4 to 007b4307 has its CatchHandler @ 007b4368 */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_01999570,*(undefined8 *)(PTR_PTR_01999570 + 8),
                           "Anchor Manager does not exist while calling getAnchorUuid.",0x3a);
      }
      auVar3 = ZEXT816(0);
      plVar1 = local_40;
    }
    else {
                    /* try { // try from 007b42c0 to 007b42c7 has its CatchHandler @ 007b436c */
      auVar3 = (**(code **)(*local_48 + 0x20))(local_48,&local_38);
      plVar1 = local_40;
    }
    if ((plVar1 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_01910a4c(plVar1);
    }
    FUN_01910b6c(param_1 + 0x8b0);
    return auVar3;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007b4364 to 007b4367 has its CatchHandler @ 007b43a4 */
  FUN_0069f780();
}


// ==== 007b43b8  FUN_007b43b8  size=396

void FUN_007b43b8(undefined8 *param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined1 local_128 [16];
  long *local_118;
  long *local_110;
  undefined8 local_108;
  undefined *local_100 [2];
  char local_f0 [16];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  char local_a0 [16];
  undefined1 auStack_90 [88];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_108 = param_3;
  FUN_01910b30(param_2 + 0x8b0);
  local_a0[0] = '\0';
  plVar2 = *(long **)(param_2 + 0x30);
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007b4514 to 007b4517 has its CatchHandler @ 007b4594 */
    FUN_0069f780();
  }
                    /* try { // try from 007b4400 to 007b440b has its CatchHandler @ 007b4594 */
  (**(code **)(*plVar2 + 0x30))(&local_118,plVar2,local_a0);
  if (local_118 == (long *)0x0) {
LAB_007b44a8:
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[9] = 0;
    param_1[8] = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    plVar2 = local_110;
  }
  else {
                    /* try { // try from 007b441c to 007b4427 has its CatchHandler @ 007b455c */
    (**(code **)(*local_118 + 0x50))(local_a0,local_118,&local_108);
    if (local_a0[0] == '\0') goto LAB_007b44a8;
                    /* try { // try from 007b4430 to 007b4437 has its CatchHandler @ 007b4554 */
    FUN_007b314c(param_2);
                    /* try { // try from 007b4444 to 007b444b has its CatchHandler @ 007b4558 */
    local_128 = (**(code **)(*local_118 + 0x20))(local_118,&local_108);
    if (local_a0[0] == '\0') {
                    /* try { // try from 007b4518 to 007b4527 has its CatchHandler @ 007b4558 */
      FUN_0191138c(local_100,"Attempted to access the value of an uninitialized optional object.");
      local_100[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 007b4538 to 007b453f has its CatchHandler @ 007b4544 */
      FUN_006be334(local_100);
      goto LAB_007b4540;
    }
    FUN_007b3524(local_f0,param_2,&local_108,local_128,auStack_90);
    if (local_f0[0] == '\0') goto LAB_007b44a8;
    param_1[3] = uStack_d8;
    param_1[2] = local_e0;
    param_1[5] = uStack_c8;
    param_1[4] = uStack_d0;
    param_1[7] = uStack_b8;
    param_1[6] = local_c0;
    param_1[8] = local_b0;
    *(undefined1 *)param_1 = 1;
    plVar2 = local_110;
  }
  if (plVar2 != (long *)0x0) {
    lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1);
    if (lVar3 == 0) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
  }
  FUN_01910b6c(param_2 + 0x8b0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_007b4540:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007b45a8  FUN_007b45a8  size=300

void FUN_007b45a8(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  char cVar2;
  char cVar3;
  undefined8 uVar4;
  
  FUN_01910b30(param_1 + 0x8b0);
  if ((undefined8 *)(param_1 + 0x40) != param_2) {
                    /* try { // try from 007b45d4 to 007b46c3 has its CatchHandler @ 007b46d4 */
    FUN_007b8d54((undefined8 *)(param_1 + 0x40),*param_2,param_2[1]);
  }
  uVar4 = param_2[4];
  *(undefined8 *)(param_1 + 0x68) = param_2[5];
  *(undefined8 *)(param_1 + 0x60) = uVar4;
  uVar4 = param_2[6];
  *(undefined8 *)(param_1 + 0x78) = param_2[7];
  *(undefined8 *)(param_1 + 0x70) = uVar4;
  uVar4 = param_2[8];
  *(undefined8 *)(param_1 + 0x88) = param_2[9];
  *(undefined8 *)(param_1 + 0x80) = uVar4;
  *(undefined8 *)(param_1 + 0x90) = param_2[10];
  uVar4 = param_2[0xc];
  *(undefined8 *)(param_1 + 0xa8) = param_2[0xd];
  *(undefined8 *)(param_1 + 0xa0) = uVar4;
  if (*(char *)(param_1 + 0xb0) == '\0') {
    if (*(char *)(param_2 + 0xe) != '\0') {
      uVar1 = *(undefined4 *)((long)param_2 + 0x7c);
      uVar4 = *(undefined8 *)((long)param_2 + 0x74);
      *(undefined1 *)(param_1 + 0xb0) = 1;
      *(undefined4 *)(param_1 + 0xbc) = uVar1;
      *(undefined8 *)(param_1 + 0xb4) = uVar4;
    }
    cVar2 = *(char *)(param_1 + 0xc0);
    cVar3 = *(char *)(param_2 + 0x10);
  }
  else if (*(char *)(param_2 + 0xe) == '\0') {
    *(undefined1 *)(param_1 + 0xb0) = 0;
    cVar2 = *(char *)(param_1 + 0xc0);
    cVar3 = *(char *)(param_2 + 0x10);
  }
  else {
    *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)((long)param_2 + 0x74);
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_2 + 0xf);
    *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)((long)param_2 + 0x7c);
    cVar2 = *(char *)(param_1 + 0xc0);
    cVar3 = *(char *)(param_2 + 0x10);
  }
  if (cVar2 == '\0') {
    if (cVar3 != '\0') {
      uVar1 = *(undefined4 *)((long)param_2 + 0x8c);
      uVar4 = *(undefined8 *)((long)param_2 + 0x84);
      *(undefined1 *)(param_1 + 0xc0) = 1;
      *(undefined4 *)(param_1 + 0xcc) = uVar1;
      *(undefined8 *)(param_1 + 0xc4) = uVar4;
    }
  }
  else if (cVar3 == '\0') {
    *(undefined1 *)(param_1 + 0xc0) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)((long)param_2 + 0x84);
    *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_2 + 0x11);
    *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)((long)param_2 + 0x8c);
  }
  uVar4 = param_2[0x12];
  *(undefined8 *)(param_1 + 0xd8) = param_2[0x13];
  *(undefined8 *)(param_1 + 0xd0) = uVar4;
  FUN_007b314c(param_1);
  FUN_01910b6c(param_1 + 0x8b0);
  return;
}


