// module-slam part 224 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   016045e4  FUN_016045e4  [none]
//   01604810  FUN_01604810  [none]
//   01604b30  FUN_01604b30  [none]
//   01604e50  FUN_01604e50  [none]
//   01604f54  FUN_01604f54  [none]
//   01604fe4  FUN_01604fe4  [none]
//   0160527c  FUN_0160527c  [none]
//   01605450  FUN_01605450  [none]
//   01605770  FUN_01605770  [none]
//   01605c54  FUN_01605c54  [none]
//   01605df0  FUN_01605df0  [none]
//   01605ef4  FUN_01605ef4  [none]
//   01605ff8  FUN_01605ff8  [none]
//   01606158  FUN_01606158  [none]
//   01607b34  FUN_01607b34  [none]
//   01607b40  FUN_01607b40  [none]
//   016083ac  FUN_016083ac  [none]
//   0160867c  FUN_0160867c  [none]
//   016086d8  FUN_016086d8  [none]
//   01608844  FUN_01608844  [none]
//   01608a5c  FUN_01608a5c  [none]
//   01608d28  FUN_01608d28  [none]
//   01608ebc  FUN_01608ebc  [none]
//   0160907c  FUN_0160907c  [none]
//   016093b4  FUN_016093b4  [none]
//   016093bc  FUN_016093bc  [none]
//   016096d0  FUN_016096d0  [none]
//   01609754  FUN_01609754  [none]
//   01609be0  FUN_01609be0  [none]
//   01609d60  FUN_01609d60  [none]
//   01609ddc  FUN_01609ddc  [none]
//   01609de8  FUN_01609de8  [none]
//   01609e1c  FUN_01609e1c  [none]
//   0160ba44  FUN_0160ba44  [none]
//   0160bb98  FUN_0160bb98  [none]
//   0160bcec  FUN_0160bcec  [none]
//   0160be54  FUN_0160be54  [none]
//   0160bfbc  FUN_0160bfbc  [none]
//   0160c124  FUN_0160c124  [none]
//   0160c28c  FUN_0160c28c  [none]
//   0160c36c  FUN_0160c36c  [none]
//   0160c4c0  FUN_0160c4c0  [none]
//   0160c56c  FUN_0160c56c  [none]
//   0160c588  FUN_0160c588  [none]
//   0160c904  FUN_0160c904  [none]
//   0160e790  FUN_0160e790  [none]
//   0160e79c  FUN_0160e79c  [none]
//   01614d6c  FUN_01614d6c  [none]
//   016155f4  FUN_016155f4  [none]
//   0161595c  FUN_0161595c  [none]
//   01615ab0  FUN_01615ab0  [none]
//   01615e38  FUN_01615e38  [none]
//   01615f38  FUN_01615f38  [none]
//   01616084  FUN_01616084  [none]
//   016199d0  FUN_016199d0  [none]
//   01619a30  FUN_01619a30  [none]
//   0161a030  FUN_0161a030  [none]
//   0161a3dc  FUN_0161a3dc  [none]
//   0161a49c  FUN_0161a49c  [none]
//   0161a82c  FUN_0161a82c  [none]
//   0161a9ac  FUN_0161a9ac  [none]
//   0161b114  FUN_0161b114  [none]
//   0161b258  FUN_0161b258  [none]
//   0161b3a8  FUN_0161b3a8  [none]
//   0161b554  FUN_0161b554  [none]
//   0161b8e8  FUN_0161b8e8  [none]
//   0161b9d0  FUN_0161b9d0  [none]
//   0161bba8  FUN_0161bba8  [none]
//   0161be88  FUN_0161be88  [none]
//   0161c000  FUN_0161c000  [none]
//   0161c3cc  FUN_0161c3cc  [none]
//   0161ce0c  FUN_0161ce0c  [none]
//   0161d460  FUN_0161d460  [none]
//   0161ddac  FUN_0161ddac  [none]

// ==== 016045e4  FUN_016045e4  size=556

undefined8 FUN_016045e4(undefined8 param_1,double *param_2)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  double local_78;
  double dStack_70;
  double local_68;
  double dStack_60;
  double local_58;
  double dStack_50;
  double local_48;
  double dStack_40;
  double local_38;
  
  uVar1 = FUN_01910e40(param_1,"R_W_I            = \n",0x14);
  dVar2 = *param_2;
  dVar3 = param_2[1];
  dVar4 = param_2[2];
  dVar5 = param_2[3];
  dVar7 = dVar3 + dVar3;
  dVar8 = dVar4 + dVar4;
  dStack_50 = (dVar2 + dVar2) * dVar5;
  dVar6 = dVar2 * (dVar2 + dVar2);
  dStack_60 = dVar2 * dVar7 - dVar8 * dVar5;
  dStack_70 = dVar2 * dVar7 + dVar8 * dVar5;
  local_48 = dVar2 * dVar8 + dVar7 * dVar5;
  local_68 = dVar2 * dVar8 - dVar7 * dVar5;
  dStack_40 = dVar3 * dVar8 - dStack_50;
  dStack_50 = dVar3 * dVar8 + dStack_50;
  local_78 = 1.0 - (dVar3 * dVar7 + dVar4 * dVar8);
  local_58 = 1.0 - (dVar6 + dVar4 * dVar8);
  local_38 = 1.0 - (dVar6 + dVar3 * dVar7);
  uVar1 = FUN_01604810(uVar1,&local_78);
  uVar1 = FUN_01910e40(uVar1,"\n",1);
  uVar1 = FUN_01910e40(uVar1,"I_v      (m/s)   = ",0x13);
  uVar1 = FUN_01604b30(uVar1,param_2 + 4);
  uVar1 = FUN_01910e40(uVar1,"\n",1);
  uVar1 = FUN_01910e40(uVar1,"bias_acc (m/s^2) = ",0x13);
  uVar1 = FUN_01604b30(uVar1,param_2 + 7);
  uVar1 = FUN_01910e40(uVar1,"\n",1);
  uVar1 = FUN_01910e40(uVar1,"bias_gyr (rad/s) = ",0x13);
  uVar1 = FUN_01604b30(uVar1,param_2 + 10);
  uVar1 = FUN_01910e40(uVar1,"\n",1);
  uVar1 = FUN_01910e40(uVar1,"bias_mag (mT)    = ",0x13);
  uVar1 = FUN_01604b30(uVar1,param_2 + 0xd);
  uVar1 = FUN_01910e40(uVar1,"\n",1);
  uVar1 = FUN_01910e40(uVar1,"W_mag    (mT)    = ",0x13);
  uVar1 = FUN_01604b30(uVar1,param_2 + 0x10);
  uVar1 = FUN_01910e40(uVar1,"\n",1);
  uVar1 = FUN_01910e40(uVar1,"R_W_I            = \n",0x14);
  dVar2 = param_2[0x14];
  dVar3 = param_2[0x15];
  dVar4 = param_2[0x16];
  dVar5 = param_2[0x17];
  dVar7 = dVar3 + dVar3;
  dVar8 = dVar4 + dVar4;
  dStack_98 = (dVar2 + dVar2) * dVar5;
  dVar6 = dVar2 * (dVar2 + dVar2);
  dStack_a8 = dVar2 * dVar7 - dVar8 * dVar5;
  dStack_b8 = dVar2 * dVar7 + dVar8 * dVar5;
  local_90 = dVar2 * dVar8 + dVar7 * dVar5;
  local_b0 = dVar2 * dVar8 - dVar7 * dVar5;
  dStack_88 = dVar3 * dVar8 - dStack_98;
  dStack_98 = dVar3 * dVar8 + dStack_98;
  local_c0 = 1.0 - (dVar3 * dVar7 + dVar4 * dVar8);
  local_a0 = 1.0 - (dVar6 + dVar4 * dVar8);
  local_80 = 1.0 - (dVar6 + dVar3 * dVar7);
  FUN_01604810(uVar1,&local_c0);
  return param_1;
}


// ==== 01604810  FUN_01604810  size=460

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_01604810(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  ushort local_168 [8];
  void *local_158;
  ushort local_150 [8];
  void *local_140;
  ushort local_138 [8];
  void *local_128;
  ushort local_120 [8];
  void *local_110;
  ushort local_108;
  undefined1 local_106;
  void *local_f8;
  ushort local_f0;
  undefined1 local_ee;
  void *local_e0;
  byte local_d8 [16];
  void *local_c8;
  byte local_c0;
  void *local_b0;
  byte local_a8;
  void *local_98;
  byte local_90;
  void *local_80;
  byte local_78;
  void *local_68;
  byte local_60;
  void *local_50;
  byte local_48;
  void *local_38;
  
  local_ee = 0;
  local_106 = 0;
  local_120[0] = 0;
  local_138[0] = 0;
  local_150[0] = 0;
  local_f0 = 0x2002;
  local_108 = 0xa02;
  local_168[0] = 0;
                    /* try { // try from 0160484c to 0160487f has its CatchHandler @ 01604ac4 */
  FUN_0092109c(local_d8,0xffffffff,0,&local_f0,&local_108,local_120,local_138,local_150,local_168,
               0x20);
                    /* try { // try from 01604880 to 0160488f has its CatchHandler @ 016049dc */
  uVar1 = FUN_00a96c90(param_1,param_2,local_d8);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  if ((local_d8[0] & 1) != 0) {
    free(local_c8);
  }
  if ((local_168[0] & 1) != 0) {
    free(local_158);
  }
  if ((local_150[0] & 1) != 0) {
    free(local_140);
  }
  if ((local_138[0] & 1) != 0) {
    free(local_128);
  }
  if ((local_120[0] & 1) != 0) {
    free(local_110);
  }
  if ((local_108 & 1) != 0) {
    free(local_f8);
  }
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  return uVar1;
}


// ==== 01604b30  FUN_01604b30  size=460

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_01604b30(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  ushort local_168 [8];
  void *local_158;
  ushort local_150 [8];
  void *local_140;
  ushort local_138 [8];
  void *local_128;
  ushort local_120 [8];
  void *local_110;
  ushort local_108;
  undefined1 local_106;
  void *local_f8;
  ushort local_f0;
  undefined1 local_ee;
  void *local_e0;
  byte local_d8 [16];
  void *local_c8;
  byte local_c0;
  void *local_b0;
  byte local_a8;
  void *local_98;
  byte local_90;
  void *local_80;
  byte local_78;
  void *local_68;
  byte local_60;
  void *local_50;
  byte local_48;
  void *local_38;
  
  local_ee = 0;
  local_106 = 0;
  local_120[0] = 0;
  local_138[0] = 0;
  local_150[0] = 0;
  local_f0 = 0x2002;
  local_108 = 0xa02;
  local_168[0] = 0;
                    /* try { // try from 01604b6c to 01604b9f has its CatchHandler @ 01604de4 */
  FUN_0092109c(local_d8,0xffffffff,0,&local_f0,&local_108,local_120,local_138,local_150,local_168,
               0x20);
                    /* try { // try from 01604ba0 to 01604baf has its CatchHandler @ 01604cfc */
  uVar1 = FUN_015ffc04(param_1,param_2,local_d8);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  if ((local_d8[0] & 1) != 0) {
    free(local_c8);
  }
  if ((local_168[0] & 1) != 0) {
    free(local_158);
  }
  if ((local_150[0] & 1) != 0) {
    free(local_140);
  }
  if ((local_138[0] & 1) != 0) {
    free(local_128);
  }
  if ((local_120[0] & 1) != 0) {
    free(local_110);
  }
  if ((local_108 & 1) != 0) {
    free(local_f8);
  }
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  return uVar1;
}


// ==== 01604e50  FUN_01604e50  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01604e50(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_120;
  undefined *puStack_118;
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_019a6778;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 01604ec4 to 01604eef has its CatchHandler @ 01604f34 */
  local_120 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf,&local_120,0);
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


// ==== 01604f54  FUN_01604f54  size=144

void FUN_01604f54(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_01604fe4(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 01604fe4  FUN_01604fe4  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_01604fe4(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 01605038 to 0160503f has its CatchHandler @ 01605254 */
  local_290 = auStack_278;
  FUN_0160527c(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_016051e4;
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
                    /* try { // try from 016050bc to 0160524f has its CatchHandler @ 01605258 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_01605124:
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
    goto LAB_01605124;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_016051c0:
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
    goto LAB_016051c0;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_016051e4:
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


// ==== 0160527c  FUN_0160527c  size=388

void FUN_0160527c(undefined8 *param_1,undefined8 param_2,long param_3)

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
                    /* try { // try from 016052d4 to 016052df has its CatchHandler @ 01605424 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 016052f8 to 01605303 has its CatchHandler @ 01605408 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 0160530c to 01605317 has its CatchHandler @ 01605400 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 01605318 to 0160534b has its CatchHandler @ 0160540c */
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
                    /* try { // try from 01605380 to 016053cb has its CatchHandler @ 01605434 */
  FUN_01605450(&local_130,param_2);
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


// ==== 01605450  FUN_01605450  size=460

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_01605450(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  ushort local_168 [8];
  void *local_158;
  ushort local_150 [8];
  void *local_140;
  ushort local_138 [8];
  void *local_128;
  ushort local_120 [8];
  void *local_110;
  ushort local_108;
  undefined1 local_106;
  void *local_f8;
  ushort local_f0;
  undefined1 local_ee;
  void *local_e0;
  byte local_d8 [16];
  void *local_c8;
  byte local_c0;
  void *local_b0;
  byte local_a8;
  void *local_98;
  byte local_90;
  void *local_80;
  byte local_78;
  void *local_68;
  byte local_60;
  void *local_50;
  byte local_48;
  void *local_38;
  
  local_ee = 0;
  local_106 = 0;
  local_120[0] = 0;
  local_138[0] = 0;
  local_150[0] = 0;
  local_f0 = 0x2002;
  local_108 = 0xa02;
  local_168[0] = 0;
                    /* try { // try from 0160548c to 016054bf has its CatchHandler @ 01605704 */
  FUN_0092109c(local_d8,0xffffffff,0,&local_f0,&local_108,local_120,local_138,local_150,local_168,
               0x20);
                    /* try { // try from 016054c0 to 016054cf has its CatchHandler @ 0160561c */
  uVar1 = FUN_01605770(param_1,param_2,local_d8);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  if ((local_d8[0] & 1) != 0) {
    free(local_c8);
  }
  if ((local_168[0] & 1) != 0) {
    free(local_158);
  }
  if ((local_150[0] & 1) != 0) {
    free(local_140);
  }
  if ((local_138[0] & 1) != 0) {
    free(local_128);
  }
  if ((local_120[0] & 1) != 0) {
    free(local_110);
  }
  if ((local_108 & 1) != 0) {
    free(local_f8);
  }
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  return uVar1;
}


// ==== 01605770  FUN_01605770  size=1128

long * FUN_01605770(long *param_1,long param_2,byte *param_3)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  byte *pbVar4;
  long lVar5;
  byte bVar6;
  bool bVar7;
  char cVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  undefined8 local_1c0;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  iVar12 = *(int *)(param_3 + 0xac);
  if (iVar12 == -2) {
    lVar10 = 0xf;
  }
  else if ((iVar12 == -1) || (lVar10 = (long)iVar12, iVar12 == 0)) {
    local_1c0 = 0;
    bVar7 = true;
    bVar6 = param_3[0xb0];
    goto joined_r0x01605ab4;
  }
  bVar7 = false;
  local_1c0 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar10;
  bVar6 = param_3[0xb0];
joined_r0x01605ab4:
  if ((bVar6 & 1) == 0) {
    lVar17 = 0;
    uVar16 = 0;
    lVar3 = *(long *)((long)PTR_PTR_01997930 + 0x40);
    lVar5 = *(long *)((long)PTR_PTR_01997930 + 0x48);
    lVar15 = *(long *)PTR_PTR_01997930;
    puVar1 = PTR_DAT_01997938 + 0x10;
    lVar10 = param_2;
    do {
      lVar14 = 0;
      uVar13 = uVar16;
      do {
        FUN_006bfa58(local_178,0x18);
                    /* try { // try from 01605b6c to 01605b7b has its CatchHandler @ 01605bf0 */
        FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                     (long)param_1 + *(long *)(*param_1 + -0x18));
        FUN_018f9628(*(undefined8 *)(lVar10 + lVar14),local_178 + 2);
                    /* try { // try from 01605b7c to 01605b87 has its CatchHandler @ 01605bec */
        FUN_018fa158(local_190,apuStack_160);
        if ((local_190[0] & 1) == 0) {
          uVar16 = (ulong)(local_190[0] >> 1);
          if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar13) {
            uVar16 = uVar13;
          }
        }
        else {
          uVar16 = local_188;
          if ((long)local_188 <= (long)uVar13) {
            uVar16 = uVar13;
          }
          free(pvStack_180);
        }
        local_178[0] = lVar15;
        *(long *)((long)local_178 + *(long *)(lVar15 + -0x18)) = lVar3;
        local_178[2] = lVar5;
        apuStack_160[0] = puVar1;
        if ((local_120 & 1) != 0) {
          free(local_110);
        }
        FUN_018f6ec0(apuStack_160);
        FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
        thunk_FUN_018f67a0(auStack_f8);
        lVar14 = lVar14 + 8;
        uVar13 = uVar16;
      } while (lVar14 != 0xa8);
      lVar10 = lVar10 + 0xa8;
      lVar17 = lVar17 + 1;
    } while (lVar17 != 0x15);
  }
  else {
    uVar16 = 0;
  }
  lVar10 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar12 = *(int *)(lVar10 + 0x90);
  uVar11 = *(undefined8 *)(lVar10 + 0x18);
  if (iVar12 == -1) {
    FUN_018f668c(local_178,lVar10);
                    /* try { // try from 016057f8 to 01605817 has its CatchHandler @ 01605bd8 */
    plVar9 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar8 = (**(code **)(*plVar9 + 0x38))(plVar9,0x20);
    FUN_0190cce0(local_178);
    iVar12 = (int)cVar8;
    *(int *)(lVar10 + 0x90) = iVar12;
  }
  uVar13 = *(ulong *)(param_3 + 8);
  pbVar4 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
    uVar13 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar4,uVar13);
  uVar13 = 0;
  lVar10 = param_2;
  do {
    if (uVar13 != 0) {
      pbVar4 = param_3 + 0x79;
      uVar2 = (ulong)(param_3[0x78] >> 1);
      if ((param_3[0x78] & 1) != 0) {
        pbVar4 = *(byte **)(param_3 + 0x88);
        uVar2 = *(ulong *)(param_3 + 0x80);
      }
      FUN_01910e40(param_1,pbVar4,uVar2);
    }
    uVar2 = (ulong)(param_3[0x30] >> 1);
    pbVar4 = param_3 + 0x31;
    if ((param_3[0x30] & 1) != 0) {
      uVar2 = *(ulong *)(param_3 + 0x38);
      pbVar4 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar4,uVar2);
    if (uVar16 == 0) {
      FUN_018f9628(*(undefined8 *)(param_2 + uVar13 * 8),param_1);
      lVar17 = 0xa8;
      do {
        uVar2 = (ulong)(param_3[0x90] >> 1);
        pbVar4 = param_3 + 0x91;
        if ((param_3[0x90] & 1) != 0) {
          uVar2 = *(ulong *)(param_3 + 0x98);
          pbVar4 = *(byte **)(param_3 + 0xa0);
        }
        FUN_01910e40(param_1,pbVar4,uVar2);
        FUN_018f9628(*(undefined8 *)(lVar10 + lVar17),param_1);
        lVar17 = lVar17 + 0xa8;
      } while (lVar17 != 0xdc8);
    }
    else {
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar16;
      FUN_018f9628(*(undefined8 *)(param_2 + uVar13 * 8),param_1);
      lVar17 = 0xa8;
      do {
        uVar2 = (ulong)(param_3[0x90] >> 1);
        pbVar4 = param_3 + 0x91;
        if ((param_3[0x90] & 1) != 0) {
          uVar2 = *(ulong *)(param_3 + 0x98);
          pbVar4 = *(byte **)(param_3 + 0xa0);
        }
        FUN_01910e40(param_1,pbVar4,uVar2);
        *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
        *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar16;
        FUN_018f9628(*(undefined8 *)(lVar10 + lVar17),param_1);
        lVar17 = lVar17 + 0xa8;
      } while (lVar17 != 0xdc8);
    }
    uVar2 = (ulong)(param_3[0x48] >> 1);
    pbVar4 = param_3 + 0x49;
    if ((param_3[0x48] & 1) != 0) {
      uVar2 = *(ulong *)(param_3 + 0x50);
      pbVar4 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar4,uVar2);
    if (uVar13 < 0x14) {
      pbVar4 = param_3 + 0x61;
      uVar2 = (ulong)(param_3[0x60] >> 1);
      if ((param_3[0x60] & 1) != 0) {
        pbVar4 = *(byte **)(param_3 + 0x70);
        uVar2 = *(ulong *)(param_3 + 0x68);
      }
      FUN_01910e40(param_1,pbVar4,uVar2);
    }
    uVar13 = uVar13 + 1;
    lVar10 = lVar10 + 8;
  } while (uVar13 != 0x15);
  uVar13 = (ulong)(param_3[0x18] >> 1);
  pbVar4 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar13 = *(ulong *)(param_3 + 0x20);
    pbVar4 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar4,uVar13);
  if (!bVar7) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = local_1c0;
  }
  if (uVar16 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar12;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar11;
  }
  return param_1;
}


// ==== 01605c54  FUN_01605c54  size=412

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01605c54(void *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 auStack_2420 [3032];
  undefined8 local_1848;
  undefined1 *local_1840;
  undefined1 *local_1838;
  undefined8 local_1830;
  undefined8 uStack_1828;
  undefined8 local_1820;
  undefined1 auStack_1810 [3024];
  undefined1 auStack_c40 [3032];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar5 = (ulong)param_1 >> 3 & 1;
  uVar3 = (ulong)param_1 >> 3 & 1 | 0x1b8;
  if (((ulong)param_1 >> 3 & 1) == 0) {
    lVar2 = 0;
  }
  else {
    memset(param_1,0,uVar5 << 3);
    lVar2 = 8;
  }
  memset((void *)((long)param_1 + lVar2),0,((ulong)(((int)uVar3 + ~(uint)uVar5) * 8) & 0xdf0) + 0x10
        );
  if (uVar3 != 0x1b9) {
    memset((void *)((long)param_1 + uVar3 * 8),0,uVar3 * -8 + 0xdc8);
  }
  uVar4 = *param_2;
  memset(auStack_2420,0,0xbd0);
  local_1848 = 0x3ff0000000000000;
  local_1820 = 0x12;
  uStack_1828 = _UNK_00410f08;
  local_1830 = _DAT_00410f00;
  local_1840 = auStack_1810;
  local_1838 = auStack_c40;
  FUN_015fe37c(0x15,0x12,uVar4,0x15,param_2[1],param_2[6],auStack_2420,0x15,&local_1848,&local_1840)
  ;
  uStack_1828 = 0x15;
  local_1830 = 0x15;
  local_1820 = 0x12;
  local_1840 = auStack_1810;
  local_1838 = auStack_c40;
  FUN_00a5b934(0x3ff0000000000000,0x15,0x15,0x12,*param_3,0x15,auStack_2420,0x15,param_1,0x15,
               &local_1840,0);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01605df0  FUN_01605df0  size=260

void FUN_01605df0(undefined8 param_1)

{
  FUN_01605ef4(param_1,0);
  FUN_01605ef4(param_1,1);
  FUN_01605ef4(param_1,2);
  FUN_01605ef4(param_1,3);
  FUN_01605ef4(param_1,4);
  FUN_01605ef4(param_1,5);
  FUN_01605ef4(param_1,6);
  FUN_01605ef4(param_1,7);
  FUN_01605ef4(param_1,8);
  FUN_01605ef4(param_1,9);
  FUN_01605ef4(param_1,10);
  FUN_01605ef4(param_1,0xb);
  FUN_01605ef4(param_1,0xc);
  FUN_01605ef4(param_1,0xd);
  FUN_01605ef4(param_1,0xe);
  FUN_01605ef4(param_1,0xf);
  FUN_01605ef4(param_1,0x10);
  FUN_01605ef4(param_1,0x11);
  FUN_01605ef4(param_1,0x12);
  FUN_01605ef4(param_1,0x13);
  FUN_01605ef4(param_1,0x14);
  return;
}


// ==== 01605ef4  FUN_01605ef4  size=260

void FUN_01605ef4(undefined8 *param_1,long param_2)

{
  long lVar1;
  
  lVar1 = param_2 * 8;
  param_2 = param_2 * 0xa8;
  *(undefined8 *)(*(long *)*param_1 + param_2) = *(undefined8 *)(*(long *)param_1[1] + lVar1);
  *(undefined8 *)(param_2 + *(long *)*param_1 + 8) =
       *(undefined8 *)(lVar1 + *(long *)param_1[1] + 0xa8);
  *(undefined8 *)(param_2 + *(long *)*param_1 + 0x10) =
       *(undefined8 *)(lVar1 + *(long *)param_1[1] + 0x150);
  *(undefined8 *)(param_2 + *(long *)*param_1 + 0x18) =
       *(undefined8 *)(lVar1 + *(long *)param_1[1] + 0x1f8);
  *(undefined8 *)(param_2 + *(long *)*param_1 + 0x20) =
       *(undefined8 *)(lVar1 + *(long *)param_1[1] + 0x2a0);
  *(undefined8 *)(param_2 + *(long *)*param_1 + 0x28) =
       *(undefined8 *)(lVar1 + *(long *)param_1[1] + 0x348);
  *(undefined8 *)(param_2 + *(long *)*param_1 + 0x30) =
       *(undefined8 *)(lVar1 + *(long *)param_1[1] + 0x3f0);
  *(undefined8 *)(param_2 + *(long *)*param_1 + 0x38) =
       *(undefined8 *)(lVar1 + *(long *)param_1[1] + 0x498);
  *(undefined8 *)(param_2 + *(long *)*param_1 + 0x40) =
       *(undefined8 *)(lVar1 + *(long *)param_1[1] + 0x540);
  FUN_01605ff8();
  return;
}


// ==== 01605ff8  FUN_01605ff8  size=352

void FUN_01605ff8(undefined8 *param_1,long param_2)

{
  long lVar1;
  
  lVar1 = param_2 * 8;
  param_2 = param_2 * 0xa8;
  *(undefined8 *)(param_2 + *(long *)*param_1 + 0x48) =
       *(undefined8 *)(lVar1 + *(long *)param_1[1] + 0x5e8);
  *(undefined8 *)(param_2 + *(long *)*param_1 + 0x50) =
       *(undefined8 *)(lVar1 + *(long *)param_1[1] + 0x690);
  *(undefined8 *)(param_2 + *(long *)*param_1 + 0x58) =
       *(undefined8 *)(lVar1 + *(long *)param_1[1] + 0x738);
  *(undefined8 *)(param_2 + *(long *)*param_1 + 0x60) =
       *(undefined8 *)(lVar1 + *(long *)param_1[1] + 0x7e0);
  *(undefined8 *)(param_2 + *(long *)*param_1 + 0x68) =
       *(undefined8 *)(lVar1 + *(long *)param_1[1] + 0x888);
  *(undefined8 *)(param_2 + *(long *)*param_1 + 0x70) =
       *(undefined8 *)(lVar1 + *(long *)param_1[1] + 0x930);
  *(undefined8 *)(param_2 + *(long *)*param_1 + 0x78) =
       *(undefined8 *)(lVar1 + *(long *)param_1[1] + 0x9d8);
  *(undefined8 *)(param_2 + *(long *)*param_1 + 0x80) =
       *(undefined8 *)(lVar1 + *(long *)param_1[1] + 0xa80);
  *(undefined8 *)(param_2 + *(long *)*param_1 + 0x88) =
       *(undefined8 *)(lVar1 + *(long *)param_1[1] + 0xb28);
  *(undefined8 *)(param_2 + *(long *)*param_1 + 0x90) =
       *(undefined8 *)(lVar1 + *(long *)param_1[1] + 0xbd0);
  *(undefined8 *)(param_2 + *(long *)*param_1 + 0x98) =
       *(undefined8 *)(lVar1 + *(long *)param_1[1] + 0xc78);
  *(undefined8 *)(param_2 + *(long *)*param_1 + 0xa0) =
       *(undefined8 *)(lVar1 + *(long *)param_1[1] + 0xd20);
  return;
}


// ==== 01606158  FUN_01606158  size=592

void FUN_01606158(double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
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
  double local_38;
  double local_28;
  
  dVar15 = *param_2;
  dVar17 = param_2[1];
  dVar16 = param_2[2];
  dVar13 = -dVar16;
  dVar14 = -dVar15;
  dVar1 = dVar15 * dVar15 + param_2[1] * param_2[1] + dVar16 * dVar16;
  dVar11 = -dVar17;
  if (2.220446049250313e-16 <= dVar1) {
    dVar2 = SQRT(dVar1);
    sincos(dVar2,&local_28,&local_38);
    *param_1 = 1.0;
    param_1[1] = 0.0 - dVar16 * 0.5;
    param_1[3] = dVar16 * 0.5 + 0.0;
    param_1[4] = 1.0;
    param_1[6] = 0.0 - dVar17 * 0.5;
    param_1[7] = dVar15 * 0.5 + 0.0;
    dVar1 = 1.0 / dVar1 - (local_38 + 1.0) / ((dVar2 + dVar2) * local_28);
    dVar9 = dVar1 * 0.0;
    dVar10 = dVar16 * dVar1;
    dVar6 = dVar13 * dVar1;
    dVar8 = dVar1 * 0.0;
    dVar2 = dVar9 * 0.0 + dVar6 * dVar16;
    dVar3 = dVar10 * 0.0 + dVar8 * dVar16;
  }
  else {
    param_1[1] = 0.0 - dVar16 * 0.5;
    *param_1 = 1.0;
    param_1[3] = dVar16 * 0.5 + 0.0;
    dVar1 = dVar1 / 720.0 + 0.08333333333333333;
    dVar9 = dVar1 * 0.0;
    dVar10 = dVar16 * dVar1;
    param_1[4] = 1.0;
    param_1[6] = 0.0 - dVar17 * 0.5;
    param_1[7] = dVar15 * 0.5 + 0.0;
    dVar6 = dVar13 * dVar1;
    dVar8 = dVar1 * 0.0;
    dVar2 = dVar9 * 0.0 + dVar6 * dVar16;
    dVar3 = dVar10 * 0.0 + dVar8 * dVar16;
  }
  dVar5 = dVar14 * dVar1;
  dVar4 = dVar17 * dVar1;
  dVar12 = dVar1 * dVar11;
  dVar7 = dVar15 * dVar1;
  dVar1 = dVar1 * 0.0;
  param_1[1] = dVar3 + dVar5 * dVar11 + param_1[1];
  *param_1 = dVar2 + dVar4 * dVar11 + *param_1;
  param_1[2] = dVar17 * 0.5 + 0.0 + (dVar16 * dVar7 - dVar17 * dVar1) + dVar12 * 0.0;
  param_1[4] = dVar10 * dVar13 + dVar8 * 0.0 + dVar5 * dVar15 + param_1[4];
  param_1[3] = dVar9 * dVar13 + dVar6 * 0.0 + dVar4 * dVar15 + param_1[3];
  param_1[5] = (0.0 - dVar15 * 0.5) + ((dVar15 * dVar1 + dVar7 * 0.0) - dVar12 * dVar16);
  param_1[7] = dVar10 * dVar17 + dVar8 * dVar14 + dVar5 * 0.0 + param_1[7];
  param_1[6] = dVar9 * dVar17 + dVar6 * dVar14 + dVar4 * 0.0 + param_1[6];
  param_1[8] = (dVar1 * 0.0 - dVar15 * dVar7) + dVar12 * dVar17 + 1.0;
  return;
}


// ==== 01607b34  FUN_01607b34  size=12

void FUN_01607b34(long param_1,byte param_2)

{
  *(byte *)(param_1 + 0xa0) = param_2 & 1;
  return;
}


// ==== 01607b40  FUN_01607b40  size=2156

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01607b40(double *param_1,double param_2,long param_3,double *param_4,double *param_5,
                 double *param_6,undefined8 *param_7,void *param_8)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  double dVar4;
  double dVar5;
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
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double local_178;
  double dStack_170;
  double local_168;
  double dStack_160;
  double local_158;
  double dStack_150;
  double local_148;
  double dStack_140;
  double local_138;
  double dStack_130;
  double local_128;
  double local_120;
  double dStack_118;
  double dStack_110;
  double local_108;
  double local_100;
  double dStack_f8;
  double local_f0;
  double *local_e0;
  double local_d8;
  double dStack_d0;
  double local_c8;
  double dStack_c0;
  double dStack_b8;
  double dStack_b0;
  
  dVar8 = param_4[0xb];
  dVar7 = param_4[10];
  dVar13 = param_5[1];
  dVar6 = *param_5;
  dVar14 = param_4[8];
  dVar10 = param_4[7];
  dVar4 = param_5[2];
  dVar19 = (*param_6 - dVar7) * param_2;
  dVar20 = (param_6[1] - dVar8) * param_2;
  dVar16 = param_4[9];
  dVar17 = param_4[0xc];
  dVar31 = (param_6[2] - dVar17) * param_2;
  dVar11 = dVar19 * dVar19 + dVar20 * dVar20 + dVar31 * dVar31;
  local_100 = dVar19;
  dStack_f8 = dVar20;
  local_f0 = dVar31;
  if (DAT_004188a8 <= dVar11) {
    sincos(SQRT(dVar11) * 0.5,&dStack_170,&local_178);
    dStack_170 = dStack_170 / SQRT(dVar11);
  }
  else {
    dStack_170 = dVar11 * -0.020833333333333332 + 0.5 + dVar11 * dVar11 * 0.00026041666666666666;
    local_178 = dVar11 * -0.125 + 1.0 + dVar11 * dVar11 * 0.0026041666666666665;
  }
  dVar5 = param_4[2];
  dVar9 = param_4[3];
  dVar32 = *param_4;
  dVar11 = param_4[1];
  dVar29 = -dVar5;
  dVar26 = -dVar32;
  dVar28 = -dVar11;
  dVar34 = _DAT_01a3d820 * -9.80665;
  dVar35 = dRam0000000001a3d828 * -9.80665;
  dVar21 = SQRT(dVar29 * dVar29 + dVar26 * dVar26 + dVar9 * dVar9 + dVar28 * dVar28);
  dVar18 = DAT_01a3d830 * DAT_004186c8;
  dVar26 = dVar26 / dVar21;
  dVar28 = dVar28 / dVar21;
  dVar29 = dVar29 / dVar21;
  dVar21 = dVar9 / dVar21;
  dVar22 = dVar18 * dVar28 - dVar35 * dVar29;
  dVar27 = dVar34 * dVar29 - dVar18 * dVar26;
  dVar30 = dVar35 * dVar26 - dVar34 * dVar28;
  dVar30 = dVar30 + dVar30;
  dVar22 = dVar22 + dVar22;
  dVar27 = dVar27 + dVar27;
  dVar15 = dStack_170 * dVar19;
  dVar23 = dStack_170 * dVar20;
  dStack_170 = dVar31 * dStack_170;
  dVar33 = 1.0;
  if (0.0 < *(double *)(param_3 + 0x98)) {
    dVar33 = 1.0 - param_2 / *(double *)(param_3 + 0x98);
  }
  dVar24 = (dVar15 * dVar9 + dVar32 * local_178 + dVar11 * dStack_170) - dVar5 * dVar23;
  dVar25 = ((local_178 * dVar9 - dVar15 * dVar32) - dVar11 * dVar23) - dVar5 * dStack_170;
  dVar12 = (dStack_170 * dVar9 + dVar5 * local_178 + dVar32 * dVar23) - dVar11 * dVar15;
  dVar15 = (dVar23 * dVar9 + dVar11 * local_178 + dVar5 * dVar15) - dVar32 * dStack_170;
  dVar23 = SQRT(dVar12 * dVar12 + dVar24 * dVar24 + dVar25 * dVar25 + dVar15 * dVar15);
  dVar12 = dVar12 / dVar23;
  dVar25 = dVar25 / dVar23;
  dVar24 = dVar24 / dVar23;
  dVar15 = dVar15 / dVar23;
  dVar23 = SQRT(dVar12 * dVar12 + dVar24 * dVar24 + dVar25 * dVar25 + dVar15 * dVar15);
  param_1[1] = dVar15 / dVar23;
  *param_1 = dVar24 / dVar23;
  param_1[3] = dVar25 / dVar23;
  param_1[2] = dVar12 / dVar23;
  dVar25 = param_4[5];
  dVar12 = param_4[6];
  dVar23 = param_4[5];
  dVar15 = param_4[4];
  param_1[8] = dVar14 * dVar33;
  param_1[7] = dVar10 * dVar33;
  param_1[9] = dVar16 * dVar33;
  param_1[0xb] = dVar8;
  param_1[10] = dVar7;
  param_1[6] = ((dVar4 - dVar16) * param_2 +
               dVar12 + param_2 * (dVar18 + dVar30 * dVar21 + (dVar26 * dVar27 - dVar28 * dVar22)))
               - ((dVar12 * 0.0 + dVar19 * dVar25) - dVar20 * dVar15);
  param_1[5] = ((dVar13 - dVar14) * param_2 +
               dVar23 + param_2 * (dVar35 + dVar27 * dVar21 + (dVar29 * dVar22 - dVar30 * dVar26)))
               - (dVar31 * dVar15 + dVar25 * 0.0 + -dVar19 * dVar12);
  param_1[4] = ((dVar6 - dVar10) * param_2 +
               dVar15 + param_2 * (dVar34 + dVar22 * dVar21 + (dVar30 * dVar28 - dVar29 * dVar27)))
               - (dVar15 * 0.0 + -dVar31 * dVar25 + dVar20 * dVar12);
  param_1[0xc] = dVar17;
  dVar4 = param_4[0xd];
  param_1[0xe] = param_4[0xe];
  param_1[0xd] = dVar4;
  param_1[0xf] = param_4[0xf];
  dVar4 = param_4[0x10];
  param_1[0x11] = param_4[0x11];
  param_1[0x10] = dVar4;
  param_1[0x12] = param_4[0x12];
  dVar13 = param_4[0x14];
  dVar6 = param_4[0x17];
  dVar4 = param_4[0x16];
  param_1[0x15] = param_4[0x15];
  param_1[0x14] = dVar13;
  param_1[0x17] = dVar6;
  param_1[0x16] = dVar4;
  if ((param_7 != (undefined8 *)0x0) || (param_8 != (void *)0x0)) {
    dVar6 = dVar11 + dVar11;
    dVar13 = dVar5 + dVar5;
    dVar31 = (dVar32 + dVar32) * dVar9;
    dVar4 = dVar32 * (dVar32 + dVar32);
    dVar15 = dVar32 * dVar6 - dVar13 * dVar9;
    dVar21 = dVar32 * dVar13 + dVar6 * dVar9;
    dVar10 = dVar32 * dVar6 + dVar13 * dVar9;
    dVar29 = dVar11 * dVar13 - dVar31;
    dVar20 = dVar32 * dVar13 - dVar6 * dVar9;
    dVar31 = dVar11 * dVar13 + dVar31;
    dVar17 = 1.0 - (dVar11 * dVar6 + dVar5 * dVar13);
    dVar16 = 1.0 - (dVar4 + dVar5 * dVar13);
    dVar5 = 1.0 - (dVar4 + dVar11 * dVar6);
    FUN_016083ac(&local_168,&local_100);
    dVar4 = -dVar17;
    dVar6 = -dVar10;
    dVar11 = -dVar5;
    local_c8 = (local_158 * dVar11 - dStack_160 * dVar31) - dVar20 * local_168;
    local_e0 = &local_d8;
    local_d8 = (dVar4 * local_168 - dVar15 * dStack_160) - dVar21 * local_158;
    dStack_d0 = (dVar6 * local_168 - dVar16 * dStack_160) - dVar29 * local_158;
    dStack_c0 = (dVar4 * dStack_150 - dVar15 * local_148) - dVar21 * dStack_140;
    dStack_b8 = (dVar6 * dStack_150 - dVar16 * local_148) - dVar29 * dStack_140;
    dStack_b0 = (dStack_140 * dVar11 - dVar31 * local_148) - dStack_150 * dVar20;
    dVar7 = param_2 * local_d8;
    dVar8 = param_2 * dStack_d0;
    dVar4 = param_2 * ((dVar4 * local_138 - dVar15 * dStack_130) - dVar21 * local_128);
    dVar13 = param_2 * ((dVar6 * local_138 - dVar16 * dStack_130) - dVar29 * local_128);
    dVar19 = ((local_128 * dVar11 - dVar31 * dStack_130) - local_138 * dVar20) * param_2;
    dVar6 = param_2 * local_c8;
    dStack_118 = param_2 * dStack_c0;
    dStack_110 = param_2 * dStack_b8;
    dVar11 = param_2 * dStack_b0;
    dVar14 = -param_2;
    local_120 = dVar6;
    local_108 = dVar11;
    if (param_7 != (undefined8 *)0x0) {
      uVar3 = (ulong)param_7 >> 3 & 1;
      uVar2 = (ulong)param_7 >> 3 & 1 | 0x1b8;
      if (((ulong)param_7 >> 3 & 1) == 0) {
        lVar1 = 0;
      }
      else {
        memset(param_7,0,uVar3 << 3);
        lVar1 = 8;
      }
      memset((void *)((long)param_7 + lVar1),0,
             ((ulong)(((int)uVar2 + ~(uint)uVar3) * 8) & 0xdf0) + 0x10);
      if (uVar2 != 0x1b9) {
        memset(param_7 + uVar2,0,uVar2 * -8 + 0xdc8);
      }
      *param_7 = 0x3ff0000000000000;
      dVar17 = param_2 * dVar17;
      dVar10 = param_2 * dVar10;
      param_7[0x16] = 0x3ff0000000000000;
      param_7[0x2c] = 0x3ff0000000000000;
      dVar15 = param_2 * dVar15;
      dVar16 = param_2 * dVar16;
      dVar9 = -dVar18;
      dVar21 = param_2 * dVar21;
      dVar29 = param_2 * dVar29;
      param_7[0xbe] = dVar8;
      param_7[0xbd] = dVar7;
      dVar26 = -dVar34;
      param_7[0xbf] = dVar6;
      dVar20 = dVar20 * param_2;
      dVar31 = dVar31 * param_2;
      dVar5 = dVar5 * param_2;
      param_7[0xd3] = dStack_110;
      param_7[0xd2] = dStack_118;
      param_7[0xd4] = dVar11;
      param_7[0xe8] = dVar13;
      param_7[0xe7] = dVar4;
      param_7[0xe9] = dVar19;
      param_7[4] = (dVar15 * 0.0 + dVar18 * dVar16) - dVar31 * dVar35;
      param_7[3] = (dVar17 * 0.0 + dVar18 * dVar10) - dVar20 * dVar35;
      param_7[5] = (dVar21 * 0.0 + dVar18 * dVar29) - dVar5 * dVar35;
      param_7[0x19] = dVar9 * dVar15 + dVar16 * 0.0 + dVar31 * dVar34;
      param_7[0x18] = dVar9 * dVar17 + dVar10 * 0.0 + dVar20 * dVar34;
      param_7[0x1a] = dVar9 * dVar21 + dVar29 * 0.0 + dVar5 * dVar34;
      param_7[0x2e] = dVar35 * dVar15 + dVar26 * dVar16 + dVar31 * 0.0;
      param_7[0x2d] = dVar35 * dVar17 + dVar26 * dVar10 + dVar20 * 0.0;
      param_7[0x2f] = dVar35 * dVar21 + dVar26 * dVar29 + dVar5 * 0.0;
      param_7[0x42] = 0x3ff0000000000000;
      param_7[0x58] = 0x3ff0000000000000;
      param_7[0x6e] = 0x3ff0000000000000;
      param_7[0x43] = 0.0 - local_f0;
      param_7[0x44] = dStack_f8 + 0.0;
      param_7[0x57] = local_f0 + 0.0;
      param_7[0x59] = 0.0 - local_100;
      param_7[0x6c] = 0.0 - dStack_f8;
      param_7[0x6d] = local_100 + 0.0;
      dVar11 = param_4[5];
      dVar6 = param_4[6];
      dVar16 = param_4[4];
      param_7[0xc1] = dVar6 * dVar14;
      param_7[0xc0] = dVar14 * 0.0;
      param_7[0xc2] = dVar11 * param_2;
      param_7[0xd6] = dVar14 * 0.0;
      param_7[0xd5] = -dVar6 * dVar14;
      param_7[0xd7] = dVar16 * dVar14;
      param_7[0xeb] = -dVar16 * dVar14;
      param_7[0xea] = dVar11 * dVar14;
      param_7[0xec] = param_2 * -0.0;
      if (*(char *)(param_3 + 0x90) != '\0') {
        param_7[0x81] = dVar14;
        param_7[0x97] = dVar14;
        param_7[0xad] = dVar14;
        param_7[0x84] = dVar33;
        param_7[0x9a] = dVar33;
        param_7[0xb0] = dVar33;
      }
      param_7[0xc6] = 0x3ff0000000000000;
      param_7[0xdc] = 0x3ff0000000000000;
      param_7[0xf2] = 0x3ff0000000000000;
      param_7[0x108] = 0x3ff0000000000000;
      param_7[0x11e] = 0x3ff0000000000000;
      param_7[0x134] = 0x3ff0000000000000;
      param_7[0x14a] = 0x3ff0000000000000;
      param_7[0x160] = 0x3ff0000000000000;
      param_7[0x176] = 0x3ff0000000000000;
      param_7[0x18c] = 0x3ff0000000000000;
      param_7[0x1a2] = 0x3ff0000000000000;
      param_7[0x1b8] = 0x3ff0000000000000;
    }
    if (param_8 != (void *)0x0) {
      memset(param_8,0,0xbd0);
      *(double *)((long)param_8 + 0x200) = dVar8;
      *(double *)((long)param_8 + 0x1f8) = dVar7;
      *(double *)((long)param_8 + 0x208) = local_120;
      *(double *)((long)param_8 + 0x2a8) = dStack_110;
      *(double *)((long)param_8 + 0x2a0) = dStack_118;
      *(double *)((long)param_8 + 0x2b0) = local_108;
      *(double *)((long)param_8 + 0x350) = dVar13;
      *(double *)((long)param_8 + 0x348) = dVar4;
      *(double *)((long)param_8 + 0x358) = dVar19;
      *(double *)((long)param_8 + 0x18) = dVar14;
      *(double *)((long)param_8 + 200) = dVar14;
      *(double *)((long)param_8 + 0x178) = dVar14;
      dVar6 = param_4[5];
      dVar4 = param_4[6];
      dVar13 = param_4[4];
      *(double *)((long)param_8 + 0x218) = dVar4 * dVar14;
      *(double *)((long)param_8 + 0x210) = dVar14 * 0.0;
      *(double *)((long)param_8 + 0x220) = dVar6 * param_2;
      *(double *)((long)param_8 + 0x2c0) = dVar14 * 0.0;
      *(double *)((long)param_8 + 0x2b8) = -dVar4 * dVar14;
      *(double *)((long)param_8 + 0x2c8) = dVar13 * dVar14;
      *(double *)((long)param_8 + 0x368) = -dVar13 * dVar14;
      *(double *)((long)param_8 + 0x360) = dVar6 * dVar14;
      *(double *)((long)param_8 + 0x370) = param_2 * -0.0;
      if (*(char *)(param_3 + 0x90) != '\0') {
        *(double *)((long)param_8 + 0x420) = param_2;
        *(double *)((long)param_8 + 0x4d0) = param_2;
        *(double *)((long)param_8 + 0x580) = param_2;
      }
      *(double *)((long)param_8 + 0x630) = param_2;
      *(double *)((long)param_8 + 0x6e0) = param_2;
      *(double *)((long)param_8 + 0x790) = param_2;
      if (*(char *)(param_3 + 0xa0) != '\0') {
        *(double *)((long)param_8 + 0x840) = param_2;
        *(double *)((long)param_8 + 0x8f0) = param_2;
        *(double *)((long)param_8 + 0x9a0) = param_2;
        *(double *)((long)param_8 + 0xa50) = param_2;
        *(double *)((long)param_8 + 0xb00) = param_2;
        *(double *)((long)param_8 + 0xbb0) = param_2;
      }
    }
  }
  return;
}


// ==== 016083ac  FUN_016083ac  size=720

void FUN_016083ac(double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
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
  double local_30;
  double dStack_28;
  
  dVar3 = *param_2;
  dVar4 = param_2[2];
  dVar1 = dVar3 * dVar3 + param_2[1] * param_2[1] + dVar4 * dVar4;
  if (2.220446049250313e-16 <= dVar1) {
    dVar1 = SQRT(dVar1);
    dVar4 = dVar4 / dVar1;
    dVar8 = dVar3 / dVar1;
    dVar6 = param_2[1] / dVar1;
    dVar9 = -dVar4;
    sincos(dVar1,&dStack_28,&local_30);
    dVar7 = 1.0 - dStack_28 / dVar1;
    dVar10 = dVar7 * 0.0;
    dVar11 = dVar4 * dVar7;
    dVar1 = (1.0 - local_30) / dVar1;
    dVar12 = dVar9 * dVar7;
    dVar13 = dVar7 * 0.0;
    dVar2 = dVar1 * 0.0 + 1.0;
    dVar14 = dVar6 * dVar7;
    dVar15 = -dVar8 * dVar7;
    dVar16 = dVar7 * -dVar6;
    dVar3 = dVar7 * dVar8;
    dVar7 = dVar7 * 0.0;
    *param_1 = dVar2;
    param_1[1] = dVar1 * dVar4 + 0.0;
    param_1[6] = dVar1 * dVar6 + 0.0;
    param_1[7] = 0.0 - dVar1 * dVar8;
    dVar5 = dVar6 * dVar16;
    param_1[2] = (0.0 - dVar1 * dVar6) + (dVar4 * dVar3 - dVar7 * dVar6) + dVar16 * 0.0;
    param_1[3] = 0.0 - dVar1 * dVar4;
    param_1[4] = dVar2;
    param_1[5] = dVar1 * dVar8 + 0.0 + ((dVar3 * 0.0 + dVar8 * dVar7) - dVar16 * dVar4);
    param_1[1] = ((dVar11 * 0.0 + dVar13 * dVar4) - dVar15 * dVar6) + param_1[1];
    *param_1 = ((dVar10 * 0.0 + dVar12 * dVar4) - dVar14 * dVar6) + *param_1;
    param_1[4] = dVar11 * dVar9 + dVar13 * 0.0 + dVar15 * dVar8 + param_1[4];
    param_1[3] = dVar10 * dVar9 + dVar12 * 0.0 + dVar14 * dVar8 + param_1[3];
    dVar3 = dVar8 * dVar3;
    param_1[7] = (dVar11 * dVar6 - dVar13 * dVar8) + dVar15 * 0.0 + param_1[7];
    param_1[6] = (dVar10 * dVar6 - dVar12 * dVar8) + dVar14 * 0.0 + param_1[6];
  }
  else {
    dVar6 = param_2[1];
    dVar11 = dVar1 / -24.0 + 0.5;
    dVar8 = -dVar4;
    dVar12 = dVar1 / -120.0 + 0.16666666666666666;
    dVar2 = dVar11 * 0.0 + 1.0;
    dVar14 = dVar12 * 0.0;
    dVar15 = dVar4 * dVar12;
    dVar1 = dVar8 * dVar12;
    dVar10 = dVar12 * 0.0;
    *param_1 = dVar2;
    param_1[1] = dVar4 * dVar11 + 0.0;
    dVar7 = dVar12 * 0.0;
    dVar16 = dVar12 * dVar3;
    param_1[6] = dVar11 * dVar6 + 0.0;
    param_1[7] = 0.0 - dVar11 * dVar3;
    dVar9 = dVar12 * -dVar6;
    dVar13 = dVar6 * dVar12;
    dVar12 = -dVar3 * dVar12;
    dVar5 = dVar6 * dVar9;
    param_1[2] = (0.0 - dVar11 * dVar6) + (dVar4 * dVar16 - dVar7 * dVar6) + dVar9 * 0.0;
    param_1[3] = 0.0 - dVar4 * dVar11;
    param_1[4] = dVar2;
    param_1[5] = dVar11 * dVar3 + 0.0 + ((dVar16 * 0.0 + dVar3 * dVar7) - dVar9 * dVar4);
    param_1[1] = ((dVar15 * 0.0 + dVar10 * dVar4) - dVar12 * dVar6) + param_1[1];
    *param_1 = ((dVar14 * 0.0 + dVar1 * dVar4) - dVar13 * dVar6) + *param_1;
    param_1[7] = (dVar15 * dVar6 - dVar10 * dVar3) + dVar12 * 0.0 + param_1[7];
    param_1[6] = (dVar14 * dVar6 - dVar1 * dVar3) + dVar13 * 0.0 + param_1[6];
    param_1[4] = dVar15 * dVar8 + dVar10 * 0.0 + dVar12 * dVar3 + param_1[4];
    param_1[3] = dVar14 * dVar8 + dVar1 * 0.0 + dVar13 * dVar3 + param_1[3];
    dVar3 = dVar3 * dVar16;
  }
  param_1[8] = dVar2 + dVar5 + (dVar7 * 0.0 - dVar3);
  return;
}


// ==== 0160867c  FUN_0160867c  size=92

void FUN_0160867c(undefined8 param_1,undefined8 param_2)

{
  undefined8 in_x4;
  undefined1 auStack_19d0 [3032];
  undefined1 auStack_df8 [3528];
  
  FUN_01607b40();
  FUN_016086d8(param_1,param_2,auStack_df8,auStack_19d0,in_x4);
  return;
}


// ==== 016086d8  FUN_016086d8  size=364

/* WARNING: Removing unreachable block (ram,0x01608750) */

void FUN_016086d8(double param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined1 auStack_eb8 [8];
  undefined1 auStack_eb0 [3520];
  undefined1 auStack_f0 [8];
  undefined8 *local_e8;
  undefined1 **local_e0;
  undefined1 *local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined1 *local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0 [4];
  double local_80;
  undefined8 local_78;
  undefined8 local_68 [2];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_80 = 1.0 / param_1;
  local_b8 = param_3;
  local_b0 = param_5;
  local_a8 = param_3;
  local_a0[0] = param_4;
  local_78 = param_2;
  local_68[0] = param_4;
  memset(auStack_eb0,0,0xdc0);
  memset(auStack_f0,0,8);
  local_e8 = (undefined8 *)0x3ff0000000000000;
  FUN_01608d28(auStack_eb0,&local_b8,&local_a8,&local_e8);
  local_e8 = (undefined8 *)0x3ff0000000000000;
  FUN_01608ebc(auStack_eb0,local_a0,local_68,&local_e8);
  local_e8 = &local_c8;
  local_e0 = &local_c0;
  local_d8 = auStack_eb8;
  local_d0 = param_5;
  local_c8 = param_5;
  local_c0 = auStack_eb0;
  FUN_01605df0(&local_e8);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 01608844  FUN_01608844  size=536

void FUN_01608844(undefined8 *param_1,double param_2,long param_3,undefined8 *param_4,
                 undefined8 param_5)

{
  char cVar1;
  ulong uVar2;
  double dVar3;
  double dVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  double dVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  double dVar11;
  undefined1 auStack_19e0 [1056];
  double local_15c0;
  double local_1510;
  double local_1460;
  double local_13b0;
  double local_1300;
  double local_1250;
  double local_11a0;
  double local_10f0;
  double local_1040;
  double local_f90;
  double local_ee0;
  double local_e30;
  undefined8 local_e08 [22];
  undefined8 local_d58;
  undefined8 local_ca8;
  undefined8 local_bf8;
  undefined8 local_b48;
  undefined8 local_a98;
  double local_9e8;
  double local_938;
  double local_888;
  undefined8 local_7d8;
  undefined8 local_728;
  undefined8 local_678;
  undefined8 local_5c8;
  undefined8 local_518;
  undefined8 local_468;
  undefined8 local_3b8;
  undefined8 local_308;
  undefined8 local_258;
  undefined8 local_1a8;
  undefined8 local_f8;
  undefined8 local_48;
  
  dVar11 = 1.0;
  if (0.0 < *(double *)(param_3 + 0x98)) {
    dVar11 = 1.0 - param_2 / *(double *)(param_3 + 0x98);
  }
  uVar10 = *param_4;
  uVar9 = param_4[3];
  uVar7 = param_4[2];
  uVar2 = (ulong)local_e08 >> 3 & 1;
  param_1[1] = param_4[1];
  *param_1 = uVar10;
  param_1[3] = uVar9;
  param_1[2] = uVar7;
  uVar9 = param_4[5];
  uVar7 = param_4[4];
  uVar6 = (ulong)local_e08 >> 3 & 1 | 0x1b8;
  param_1[6] = param_4[6];
  param_1[5] = uVar9;
  param_1[4] = uVar7;
  uVar9 = param_4[0xb];
  uVar7 = param_4[10];
  param_1[0xc] = param_4[0xc];
  param_1[0xb] = uVar9;
  param_1[10] = uVar7;
  uVar9 = param_4[0xe];
  uVar7 = param_4[0xd];
  param_1[0xf] = param_4[0xf];
  param_1[0xe] = uVar9;
  param_1[0xd] = uVar7;
  uVar9 = param_4[0x11];
  uVar7 = param_4[0x10];
  param_1[0x12] = param_4[0x12];
  param_1[0x11] = uVar9;
  param_1[0x10] = uVar7;
  uVar10 = param_4[0x14];
  uVar9 = param_4[0x17];
  uVar7 = param_4[0x16];
  param_1[0x15] = param_4[0x15];
  param_1[0x14] = uVar10;
  param_1[0x17] = uVar9;
  param_1[0x16] = uVar7;
  dVar8 = (double)param_4[7];
  param_1[8] = (double)param_4[8] * dVar11;
  param_1[7] = dVar8 * dVar11;
  param_1[9] = dVar11 * (double)param_4[9];
  if (((ulong)local_e08 >> 3 & 1) == 0) {
    lVar5 = 0;
  }
  else {
    memset(local_e08,0,uVar2 << 3);
    lVar5 = 8;
  }
  memset((void *)((long)local_e08 + lVar5),0,
         ((ulong)(((int)uVar6 + ~(uint)uVar2) * 8) & 0xdf0) + 0x10);
  if (uVar6 != 0x1b9) {
    memset(local_e08 + uVar6,0,uVar6 * -8 + 0xdc8);
  }
  local_e08[0] = 0x3ff0000000000000;
  local_d58 = 0x3ff0000000000000;
  local_ca8 = 0x3ff0000000000000;
  local_bf8 = 0x3ff0000000000000;
  local_b48 = 0x3ff0000000000000;
  local_a98 = 0x3ff0000000000000;
  local_7d8 = 0x3ff0000000000000;
  local_728 = 0x3ff0000000000000;
  local_678 = 0x3ff0000000000000;
  local_5c8 = 0x3ff0000000000000;
  local_518 = 0x3ff0000000000000;
  local_468 = 0x3ff0000000000000;
  local_3b8 = 0x3ff0000000000000;
  local_308 = 0x3ff0000000000000;
  local_258 = 0x3ff0000000000000;
  local_1a8 = 0x3ff0000000000000;
  local_f8 = 0x3ff0000000000000;
  local_48 = 0x3ff0000000000000;
  cVar1 = *(char *)(param_3 + 0x90);
  memset(auStack_19e0,0,0xbd0);
  dVar8 = param_2;
  dVar3 = param_2;
  dVar4 = param_2;
  if (cVar1 == '\0') {
    dVar11 = 0.0;
    dVar8 = local_15c0;
    dVar3 = local_1510;
    dVar4 = local_1460;
  }
  local_1460 = dVar4;
  local_1510 = dVar3;
  local_15c0 = dVar8;
  if (*(char *)(param_3 + 0xa0) != '\0') {
    local_11a0 = param_2;
    local_10f0 = param_2;
    local_1040 = param_2;
    local_f90 = param_2;
    local_ee0 = param_2;
    local_e30 = param_2;
  }
  local_13b0 = param_2;
  local_1300 = param_2;
  local_1250 = param_2;
  local_9e8 = dVar11;
  local_938 = dVar11;
  local_888 = dVar11;
  FUN_016086d8(param_2,param_3,local_e08,auStack_19e0,param_5);
  return;
}


// ==== 01608a5c  FUN_01608a5c  size=716

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01608a5c(double *param_1,double param_2,double *param_3,double *param_4,double *param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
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
  double dVar23;
  double dVar24;
  double dVar25;
  
  dVar5 = -param_3[2];
  dVar6 = param_3[3];
  dVar4 = param_3[1];
  dVar2 = *param_3;
  dVar3 = *param_4;
  dVar7 = param_4[1];
  dVar11 = param_4[2];
  dVar8 = param_4[3];
  dVar1 = SQRT(dVar5 * dVar5 + dVar2 * dVar2 + dVar6 * dVar6 + dVar4 * dVar4);
  dVar5 = dVar5 / dVar1;
  dVar6 = dVar6 / dVar1;
  dVar25 = -dVar2 / dVar1;
  dVar1 = -dVar4 / dVar1;
  dVar9 = ((dVar8 * dVar6 - dVar3 * dVar25) - dVar7 * dVar1) - dVar11 * dVar5;
  dVar15 = (dVar11 * dVar6 + dVar8 * dVar5 + dVar7 * dVar25) - dVar3 * dVar1;
  dVar2 = (dVar3 * dVar6 + dVar8 * dVar25 + dVar11 * dVar1) - dVar7 * dVar5;
  dVar3 = (dVar7 * dVar6 + dVar8 * dVar1 + dVar3 * dVar5) - dVar11 * dVar25;
  dVar4 = SQRT(dVar15 * dVar15 + dVar2 * dVar2 + dVar9 * dVar9 + dVar3 * dVar3);
  dVar2 = dVar2 / dVar4;
  dVar3 = dVar3 / dVar4;
  dVar15 = dVar15 / dVar4;
  dVar9 = dVar9 / dVar4;
  dVar4 = dVar15 * dVar15 + dVar2 * dVar2 + dVar3 * dVar3;
  if (DAT_004188a8 <= dVar4) {
    if (DAT_00418830 <= ABS(dVar9)) {
      dVar7 = atan(SQRT(dVar4) / dVar9);
      dVar7 = dVar7 + dVar7;
    }
    else {
      dVar7 = DAT_00418458;
      if (0.0 < dVar9) {
        dVar7 = DAT_00417e90;
      }
    }
    dVar7 = dVar7 / SQRT(dVar4);
  }
  else {
    dVar7 = 2.0 / dVar9 + (dVar4 * -0.6666666666666666) / (dVar9 * dVar9 * dVar9);
  }
  dVar4 = param_3[10];
  dVar2 = dVar2 * dVar7;
  dVar3 = dVar3 * dVar7;
  dVar12 = param_3[0xc];
  dVar20 = param_3[5];
  dVar19 = param_3[4];
  dVar21 = param_3[5];
  dVar16 = param_3[6];
  dVar13 = param_5[2];
  dVar9 = _DAT_01a3d820 * -9.80665;
  dVar11 = dRam0000000001a3d828 * -9.80665;
  dVar18 = param_5[1];
  dVar17 = *param_5;
  dVar10 = DAT_01a3d830 * DAT_004186c8;
  dVar24 = param_3[8];
  dVar23 = param_3[7];
  dVar22 = param_3[9];
  param_1[4] = param_3[0xb] + dVar3 / param_2;
  param_1[3] = dVar4 + dVar2 / param_2;
  dVar14 = dVar1 * dVar10 - dVar5 * dVar11;
  dVar4 = dVar5 * dVar9 - dVar10 * dVar25;
  dVar8 = dVar25 * dVar11 - dVar1 * dVar9;
  dVar14 = dVar14 + dVar14;
  dVar4 = dVar4 + dVar4;
  dVar8 = dVar8 + dVar8;
  param_1[2] = dVar22 + (((dVar13 - dVar16) -
                         param_2 * (dVar10 + dVar8 * dVar6 + (dVar25 * dVar4 - dVar1 * dVar14))) +
                        ((dVar16 * 0.0 + dVar21 * dVar2) - dVar3 * dVar19)) / param_2;
  param_1[1] = dVar24 + (((dVar18 - dVar20) -
                         (dVar11 + dVar4 * dVar6 + (dVar5 * dVar14 - dVar8 * dVar25)) * param_2) +
                        dVar7 * dVar15 * dVar19 + dVar21 * 0.0 + -dVar2 * dVar16) / param_2;
  *param_1 = dVar23 + (((dVar17 - dVar19) -
                       (dVar9 + dVar14 * dVar6 + (dVar1 * dVar8 - dVar5 * dVar4)) * param_2) +
                      dVar19 * 0.0 + -(dVar15 * dVar7) * dVar21 + dVar3 * dVar16) / param_2;
  param_1[5] = (dVar7 * dVar15) / param_2 + dVar12;
  return;
}


// ==== 01608d28  FUN_01608d28  size=404

/* WARNING: Removing unreachable block (ram,0x01608d88) */

void FUN_01608d28(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auStack_2a10 [3520];
  undefined1 auStack_1c50 [8];
  undefined8 local_1c48;
  undefined1 *local_1c40;
  undefined1 *local_1c38;
  undefined8 local_1c30;
  undefined8 uStack_1c28;
  undefined8 local_1c20;
  undefined1 auStack_1c10 [3536];
  undefined1 auStack_e40 [3544];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar2 = *param_2;
  memset(auStack_2a10,0,0xdc0);
  memset(auStack_1c50,0,8);
  local_1c48 = 0x3ff0000000000000;
  local_1c20 = 0x15;
  uStack_1c28 = 0x15;
  local_1c30 = 0x15;
  local_1c40 = auStack_1c10;
  local_1c38 = auStack_e40;
  FUN_015fe37c(0x15,0x15,uVar2,0x15,param_2[1],0x15,auStack_2a10,0x15,&local_1c48,&local_1c40);
  uStack_1c28 = 0x15;
  local_1c30 = 0x15;
  local_1c20 = 0x15;
  local_1c40 = auStack_1c10;
  local_1c38 = auStack_e40;
  FUN_00a5b934(*param_4,0x15,0x15,0x15,*param_3,0x15,auStack_2a10,0x15,param_1,0x15,&local_1c40,0);
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 01608ebc  FUN_01608ebc  size=420

void FUN_01608ebc(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  double *pdVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  double *pdVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double local_23d0 [378];
  undefined1 *local_1800;
  undefined1 *local_17f8;
  undefined8 local_17f0;
  undefined8 uStack_17e8;
  undefined8 local_17e0;
  undefined1 auStack_17d0 [3024];
  undefined1 auStack_c00 [3032];
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  lVar5 = *param_2;
  dVar7 = (double)param_2[4];
  lVar4 = 0;
  pdVar6 = (double *)param_2[5];
  do {
    pdVar2 = (double *)(lVar5 + lVar4);
    dVar8 = *pdVar6;
    dVar9 = *pdVar2;
    lVar1 = lVar4 + 0xa8;
    *(double *)((long)local_23d0 + lVar4 + 8) = pdVar2[1] * dVar7 * dVar8;
    *(double *)((long)local_23d0 + lVar4) = dVar9 * dVar7 * dVar8;
    dVar8 = *pdVar6;
    dVar9 = pdVar2[2];
    *(double *)((long)local_23d0 + lVar4 + 0x18) = pdVar2[3] * dVar7 * dVar8;
    *(double *)((long)local_23d0 + lVar4 + 0x10) = dVar9 * dVar7 * dVar8;
    dVar8 = *pdVar6;
    dVar9 = pdVar2[4];
    *(double *)((long)local_23d0 + lVar4 + 0x28) = pdVar2[5] * dVar7 * dVar8;
    *(double *)((long)local_23d0 + lVar4 + 0x20) = dVar9 * dVar7 * dVar8;
    dVar8 = *pdVar6;
    dVar9 = pdVar2[6];
    *(double *)((long)local_23d0 + lVar4 + 0x38) = pdVar2[7] * dVar7 * dVar8;
    *(double *)((long)local_23d0 + lVar4 + 0x30) = dVar9 * dVar7 * dVar8;
    dVar8 = *pdVar6;
    dVar9 = pdVar2[8];
    *(double *)((long)local_23d0 + lVar4 + 0x48) = pdVar2[9] * dVar7 * dVar8;
    *(double *)((long)local_23d0 + lVar4 + 0x40) = dVar9 * dVar7 * dVar8;
    dVar8 = *pdVar6;
    dVar9 = pdVar2[10];
    *(double *)((long)local_23d0 + lVar4 + 0x58) = pdVar2[0xb] * dVar7 * dVar8;
    *(double *)((long)local_23d0 + lVar4 + 0x50) = dVar9 * dVar7 * dVar8;
    dVar8 = *pdVar6;
    dVar9 = pdVar2[0xc];
    *(double *)((long)local_23d0 + lVar4 + 0x68) = pdVar2[0xd] * dVar7 * dVar8;
    *(double *)((long)local_23d0 + lVar4 + 0x60) = dVar9 * dVar7 * dVar8;
    dVar8 = *pdVar6;
    dVar9 = pdVar2[0xe];
    *(double *)((long)local_23d0 + lVar4 + 0x78) = pdVar2[0xf] * dVar7 * dVar8;
    *(double *)((long)local_23d0 + lVar4 + 0x70) = dVar9 * dVar7 * dVar8;
    dVar8 = *pdVar6;
    dVar9 = pdVar2[0x10];
    *(double *)((long)local_23d0 + lVar4 + 0x88) = pdVar2[0x11] * dVar7 * dVar8;
    *(double *)((long)local_23d0 + lVar4 + 0x80) = dVar9 * dVar7 * dVar8;
    dVar8 = *pdVar6;
    dVar9 = pdVar2[0x12];
    *(double *)((long)local_23d0 + lVar4 + 0x98) = pdVar2[0x13] * dVar7 * dVar8;
    *(double *)((long)local_23d0 + lVar4 + 0x90) = dVar9 * dVar7 * dVar8;
    *(double *)((long)local_23d0 + lVar4 + 0xa0) = pdVar2[0x14] * dVar7 * *pdVar6;
    lVar4 = lVar1;
    pdVar6 = pdVar6 + 1;
  } while (lVar1 != 0xbd0);
  local_17e0 = 0x12;
  local_1800 = auStack_17d0;
  local_17f8 = auStack_c00;
  uStack_17e8 = 0x15;
  local_17f0 = 0x15;
  FUN_00a5b934(*param_4,0x15,0x15,0x12,*param_3,0x15,local_23d0,0x15,param_1,0x15,&local_1800,0);
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0160907c  FUN_0160907c  size=824

void FUN_0160907c(double *param_1,double *param_2,long *param_3)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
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
  double local_58;
  double dStack_50;
  double local_48;
  double local_38;
  
  param_1[2] = 0.0;
  dVar3 = DAT_004188a8;
  pdVar1 = (double *)*param_3;
  dVar6 = pdVar1[1];
  dVar5 = *pdVar1;
  dVar15 = pdVar1[2];
  dVar2 = dVar5 * dVar5 + dVar6 * dVar6 + dVar15 * dVar15;
  if (DAT_004188a8 <= dVar2) {
    sincos(SQRT(dVar2) * 0.5,&local_38,&local_48);
    local_38 = local_38 / SQRT(dVar2);
  }
  else {
    local_38 = dVar2 * -0.020833333333333332 + 0.5 + dVar2 * dVar2 * 0.00026041666666666666;
    local_48 = dVar2 * -0.125 + 1.0 + dVar2 * dVar2 * 0.0026041666666666665;
  }
  dVar2 = *param_2;
  dVar8 = param_2[1];
  dVar5 = local_38 * dVar5;
  dVar6 = local_38 * dVar6;
  dVar13 = param_2[2];
  dVar9 = param_2[3];
  dVar15 = dVar15 * local_38;
  dVar10 = ((local_48 * dVar9 - dVar5 * dVar2) - dVar8 * dVar6) - dVar13 * dVar15;
  dVar7 = (local_48 * dVar13 + dVar9 * dVar15 + dVar8 * dVar5) - dVar2 * dVar6;
  dVar4 = (local_48 * dVar2 + dVar9 * dVar5 + dVar13 * dVar6) - dVar8 * dVar15;
  dVar15 = (local_48 * dVar8 + dVar9 * dVar6 + dVar2 * dVar15) - dVar13 * dVar5;
  dVar2 = SQRT(dVar7 * dVar7 + dVar4 * dVar4 + dVar10 * dVar10 + dVar15 * dVar15);
  param_1[1] = dVar15 / dVar2;
  *param_1 = dVar4 / dVar2;
  dVar15 = param_2[4];
  dVar5 = pdVar1[3];
  dVar6 = param_2[6];
  dVar4 = pdVar1[5];
  dVar7 = dVar7 / dVar2;
  dVar10 = dVar10 / dVar2;
  param_1[5] = param_2[5] + pdVar1[4];
  param_1[4] = dVar15 + dVar5;
  param_1[6] = dVar6 + dVar4;
  dVar2 = param_2[7];
  dVar15 = pdVar1[6];
  dVar5 = param_2[9];
  dVar6 = pdVar1[8];
  param_1[8] = param_2[8] + pdVar1[7];
  param_1[7] = dVar2 + dVar15;
  param_1[9] = dVar5 + dVar6;
  dVar2 = param_2[10];
  dVar15 = pdVar1[9];
  dVar5 = param_2[0xc];
  dVar6 = pdVar1[0xb];
  param_1[0xb] = param_2[0xb] + pdVar1[10];
  param_1[10] = dVar2 + dVar15;
  param_1[0xc] = dVar5 + dVar6;
  dVar2 = param_2[0xd];
  dVar15 = pdVar1[0xc];
  dVar5 = param_2[0xf];
  dVar6 = pdVar1[0xe];
  param_1[0xe] = param_2[0xe] + pdVar1[0xd];
  param_1[0xd] = dVar2 + dVar15;
  param_1[0xf] = dVar5 + dVar6;
  dVar2 = param_2[0x10];
  dVar15 = pdVar1[0xf];
  dVar5 = param_2[0x12];
  dVar6 = pdVar1[0x11];
  param_1[0x11] = param_2[0x11] + pdVar1[0x10];
  param_1[0x10] = dVar2 + dVar15;
  param_1[0x12] = dVar5 + dVar6;
  dVar6 = pdVar1[0x13];
  dVar5 = pdVar1[0x12];
  dVar15 = pdVar1[0x14];
  dVar2 = dVar5 * dVar5 + dVar6 * dVar6 + dVar15 * dVar15;
  if (dVar3 <= dVar2) {
    sincos(SQRT(dVar2) * 0.5,&dStack_50,&local_58);
    dStack_50 = dStack_50 / SQRT(dVar2);
  }
  else {
    dStack_50 = dVar2 * -0.020833333333333332 + 0.5 + dVar2 * dVar2 * 0.00026041666666666666;
    local_58 = dVar2 * -0.125 + 1.0 + dVar2 * dVar2 * 0.0026041666666666665;
  }
  dVar4 = param_2[0x14];
  dVar9 = param_2[0x15];
  dVar5 = dStack_50 * dVar5;
  dVar6 = dStack_50 * dVar6;
  dVar14 = param_2[0x16];
  dVar13 = param_2[0x17];
  dVar15 = dVar15 * dStack_50;
  dVar12 = param_1[1];
  dVar11 = *param_1;
  dVar8 = (local_58 * dVar4 + dVar13 * dVar5 + dVar14 * dVar6) - dVar9 * dVar15;
  dVar16 = SQRT(dVar7 * dVar7 + dVar11 * dVar11 + dVar10 * dVar10 + dVar12 * dVar12);
  dVar2 = ((local_58 * dVar13 - dVar5 * dVar4) - dVar9 * dVar6) - dVar14 * dVar15;
  dVar3 = (local_58 * dVar14 + dVar13 * dVar15 + dVar9 * dVar5) - dVar4 * dVar6;
  dVar15 = (local_58 * dVar9 + dVar13 * dVar6 + dVar4 * dVar15) - dVar14 * dVar5;
  dVar5 = SQRT(dVar3 * dVar3 + dVar8 * dVar8 + dVar2 * dVar2 + dVar15 * dVar15);
  dVar3 = dVar3 / dVar5;
  dVar2 = dVar2 / dVar5;
  dVar8 = dVar8 / dVar5;
  dVar15 = dVar15 / dVar5;
  dVar5 = SQRT(dVar3 * dVar3 + dVar8 * dVar8 + dVar2 * dVar2 + dVar15 * dVar15);
  param_1[0x15] = dVar15 / dVar5;
  param_1[0x14] = dVar8 / dVar5;
  param_1[0x17] = dVar2 / dVar5;
  param_1[0x16] = dVar3 / dVar5;
  param_1[1] = dVar12 / dVar16;
  *param_1 = dVar11 / dVar16;
  param_1[3] = dVar10 / dVar16;
  param_1[2] = dVar7 / dVar16;
  return;
}


// ==== 016093b4  FUN_016093b4  size=8

void FUN_016093b4(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  *param_3 = param_1;
  param_3[1] = param_2;
  return;
}


// ==== 016093bc  FUN_016093bc  size=760

void FUN_016093bc(void *param_1,undefined8 *param_2,void *param_3,ulong param_4,uint param_5)

{
  undefined8 uVar1;
  
  memcpy(param_1,param_3,0xdc8);
  if ((param_4 & 1) != 0) {
    *(undefined8 *)((long)param_1 + 0x70) = 0;
    *(undefined8 *)((long)param_1 + 0x108) = 0;
    *(undefined8 *)((long)param_1 + 0x68) = 0;
    *(undefined8 *)((long)param_1 + 0x60) = 0;
    *(undefined8 *)((long)param_1 + 0x118) = 0;
    *(undefined8 *)((long)param_1 + 0x110) = 0;
    *(undefined8 *)((long)param_1 + 0x1c0) = 0;
    *(undefined8 *)((long)param_1 + 0x1b8) = 0;
    *(undefined8 *)((long)param_1 + 0x1b0) = 0;
    *(undefined8 *)((long)param_1 + 600) = 0;
    *(undefined8 *)((long)param_1 + 0x268) = 0;
    *(undefined8 *)((long)param_1 + 0x260) = 0;
    *(undefined8 *)((long)param_1 + 0x300) = 0;
    *(undefined8 *)((long)param_1 + 0x310) = 0;
    *(undefined8 *)((long)param_1 + 0x308) = 0;
    *(undefined8 *)((long)param_1 + 0x3b0) = 0;
    *(undefined8 *)((long)param_1 + 0x3a8) = 0;
    *(undefined8 *)((long)param_1 + 0x3b8) = 0;
    *(undefined8 *)((long)param_1 + 0x458) = 0;
    *(undefined8 *)((long)param_1 + 0x450) = 0;
    *(undefined8 *)((long)param_1 + 0x460) = 0;
    *(undefined8 *)((long)param_1 + 0x500) = 0;
    *(undefined8 *)((long)param_1 + 0x4f8) = 0;
    *(undefined8 *)((long)param_1 + 0x508) = 0;
    *(undefined8 *)((long)param_1 + 0x5a8) = 0;
    *(undefined8 *)((long)param_1 + 0x5a0) = 0;
    *(undefined8 *)((long)param_1 + 0x5b0) = 0;
    *(undefined8 *)((long)param_1 + 0x658) = 0;
    *(undefined8 *)((long)param_1 + 0x650) = 0;
    *(undefined8 *)((long)param_1 + 0x648) = 0;
    *(undefined8 *)((long)param_1 + 0x700) = 0;
    *(undefined8 *)((long)param_1 + 0x6f8) = 0;
    *(undefined8 *)((long)param_1 + 0x6f0) = 0;
    *(undefined8 *)((long)param_1 + 0x7a8) = 0;
    *(undefined8 *)((long)param_1 + 0x7a0) = 0;
    *(undefined8 *)((long)param_1 + 0x798) = 0;
    *(undefined8 *)((long)param_1 + 0xc40) = 0;
    *(undefined8 *)((long)param_1 + 0xc38) = 0;
    *(undefined8 *)((long)param_1 + 0xc30) = 0;
    *(undefined8 *)((long)param_1 + 0xce8) = 0;
    *(undefined8 *)((long)param_1 + 0xce0) = 0;
    *(undefined8 *)((long)param_1 + 0xcd8) = 0;
    *(undefined8 *)((long)param_1 + 0xd90) = 0;
    *(undefined8 *)((long)param_1 + 0xd88) = 0;
    *(undefined8 *)((long)param_1 + 0xd80) = 0;
    *(undefined8 *)((long)param_1 + 0x7e8) = 0;
    *(undefined8 *)((long)param_1 + 0x7e0) = 0;
    *(undefined8 *)((long)param_1 + 0x7f8) = 0;
    *(undefined8 *)((long)param_1 + 0x7f0) = 0;
    *(undefined8 *)((long)param_1 + 0x808) = 0;
    *(undefined8 *)((long)param_1 + 0x800) = 0;
    *(undefined8 *)((long)param_1 + 0x818) = 0;
    *(undefined8 *)((long)param_1 + 0x810) = 0;
    *(undefined8 *)((long)param_1 + 0x828) = 0;
    *(undefined8 *)((long)param_1 + 0x820) = 0;
    *(undefined8 *)((long)param_1 + 0x838) = 0;
    *(undefined8 *)((long)param_1 + 0x830) = 0;
    *(undefined8 *)((long)param_1 + 0x848) = 0;
    *(undefined8 *)((long)param_1 + 0x840) = 0;
    *(undefined8 *)((long)param_1 + 0x858) = 0;
    *(undefined8 *)((long)param_1 + 0x850) = 0;
    *(undefined8 *)((long)param_1 + 0x868) = 0;
    *(undefined8 *)((long)param_1 + 0x860) = 0;
    *(undefined8 *)((long)param_1 + 0x878) = 0;
    *(undefined8 *)((long)param_1 + 0x870) = 0;
    *(undefined8 *)((long)param_1 + 0x888) = 0;
    *(undefined8 *)((long)param_1 + 0x880) = 0;
    *(undefined8 *)((long)param_1 + 0x898) = 0;
    *(undefined8 *)((long)param_1 + 0x890) = 0;
    *(undefined8 *)((long)param_1 + 0x8a8) = 0;
    *(undefined8 *)((long)param_1 + 0x8a0) = 0;
    *(undefined8 *)((long)param_1 + 0x8b8) = 0;
    *(undefined8 *)((long)param_1 + 0x8b0) = 0;
    *(undefined8 *)((long)param_1 + 0x8c8) = 0;
    *(undefined8 *)((long)param_1 + 0x8c0) = 0;
    *(undefined8 *)((long)param_1 + 0x8d8) = 0;
    *(undefined8 *)((long)param_1 + 0x8d0) = 0;
    *(undefined8 *)((long)param_1 + 0x8e8) = 0;
    *(undefined8 *)((long)param_1 + 0x8e0) = 0;
    *(undefined8 *)((long)param_1 + 0x8f8) = 0;
    *(undefined8 *)((long)param_1 + 0x8f0) = 0;
    *(undefined8 *)((long)param_1 + 0x908) = 0;
    *(undefined8 *)((long)param_1 + 0x900) = 0;
    *(undefined8 *)((long)param_1 + 0x918) = 0;
    *(undefined8 *)((long)param_1 + 0x910) = 0;
    *(undefined8 *)((long)param_1 + 0x928) = 0;
    *(undefined8 *)((long)param_1 + 0x920) = 0;
    *(undefined8 *)((long)param_1 + 0x938) = 0;
    *(undefined8 *)((long)param_1 + 0x930) = 0;
    *(undefined8 *)((long)param_1 + 0x948) = 0;
    *(undefined8 *)((long)param_1 + 0x940) = 0;
    *(undefined8 *)((long)param_1 + 0x958) = 0;
    *(undefined8 *)((long)param_1 + 0x950) = 0;
    *(undefined8 *)((long)param_1 + 0x968) = 0;
    *(undefined8 *)((long)param_1 + 0x960) = 0;
    *(undefined8 *)((long)param_1 + 0x978) = 0;
    *(undefined8 *)((long)param_1 + 0x970) = 0;
    *(undefined8 *)((long)param_1 + 0x988) = 0;
    *(undefined8 *)((long)param_1 + 0x980) = 0;
    *(undefined8 *)((long)param_1 + 0x998) = 0;
    *(undefined8 *)((long)param_1 + 0x990) = 0;
    *(undefined8 *)((long)param_1 + 0x9a8) = 0;
    *(undefined8 *)((long)param_1 + 0x9a0) = 0;
    *(undefined8 *)((long)param_1 + 0x9b8) = 0;
    *(undefined8 *)((long)param_1 + 0x9b0) = 0;
    *(undefined8 *)((long)param_1 + 0x9c8) = 0;
    *(undefined8 *)((long)param_1 + 0x9c0) = 0;
    *(undefined8 *)((long)param_1 + 0x9d0) = 0;
    uVar1 = *param_2;
    *(undefined8 *)((long)param_1 + 0x840) = uVar1;
    *(undefined8 *)((long)param_1 + 0x8f0) = uVar1;
    *(undefined8 *)((long)param_1 + 0x9a0) = uVar1;
  }
  *(undefined8 *)((long)param_1 + 0x88) = 0;
  *(undefined8 *)((long)param_1 + 0x80) = 0;
  *(undefined8 *)((long)param_1 + 0x78) = 0;
  *(undefined8 *)((long)param_1 + 0x130) = 0;
  *(undefined8 *)((long)param_1 + 0x128) = 0;
  *(undefined8 *)((long)param_1 + 0x120) = 0;
  *(undefined8 *)((long)param_1 + 0x1c8) = 0;
  *(undefined8 *)((long)param_1 + 0x1d8) = 0;
  *(undefined8 *)((long)param_1 + 0x1d0) = 0;
  *(undefined8 *)((long)param_1 + 0x280) = 0;
  *(undefined8 *)((long)param_1 + 0x278) = 0;
  *(undefined8 *)((long)param_1 + 0x270) = 0;
  *(undefined8 *)((long)param_1 + 0x318) = 0;
  *(undefined8 *)((long)param_1 + 0x328) = 0;
  *(undefined8 *)((long)param_1 + 800) = 0;
  *(undefined8 *)((long)param_1 + 0x3c8) = 0;
  *(undefined8 *)((long)param_1 + 0x3c0) = 0;
  *(undefined8 *)((long)param_1 + 0x3d0) = 0;
  *(undefined8 *)((long)param_1 + 0x470) = 0;
  *(undefined8 *)((long)param_1 + 0x468) = 0;
  *(undefined8 *)((long)param_1 + 0x478) = 0;
  *(undefined8 *)((long)param_1 + 0x518) = 0;
  *(undefined8 *)((long)param_1 + 0x510) = 0;
  *(undefined8 *)((long)param_1 + 0x520) = 0;
  *(undefined8 *)((long)param_1 + 0x5c0) = 0;
  *(undefined8 *)((long)param_1 + 0x5b8) = 0;
  *(undefined8 *)((long)param_1 + 0x5c8) = 0;
  *(undefined8 *)((long)param_1 + 0x670) = 0;
  *(undefined8 *)((long)param_1 + 0x668) = 0;
  *(undefined8 *)((long)param_1 + 0x660) = 0;
  *(undefined8 *)((long)param_1 + 0x718) = 0;
  *(undefined8 *)((long)param_1 + 0x710) = 0;
  *(undefined8 *)((long)param_1 + 0x708) = 0;
  *(undefined8 *)((long)param_1 + 0x7c0) = 0;
  *(undefined8 *)((long)param_1 + 0x7b8) = 0;
  *(undefined8 *)((long)param_1 + 0x7b0) = 0;
  *(undefined8 *)((long)param_1 + 0x868) = 0;
  *(undefined8 *)((long)param_1 + 0x860) = 0;
  *(undefined8 *)((long)param_1 + 0x858) = 0;
  *(undefined8 *)((long)param_1 + 0x910) = 0;
  *(undefined8 *)((long)param_1 + 0x908) = 0;
  *(undefined8 *)((long)param_1 + 0x900) = 0;
  *(undefined8 *)((long)param_1 + 0x9b8) = 0;
  *(undefined8 *)((long)param_1 + 0x9b0) = 0;
  *(undefined8 *)((long)param_1 + 0x9a8) = 0;
  *(undefined8 *)((long)param_1 + 0xc58) = 0;
  *(undefined8 *)((long)param_1 + 0xc50) = 0;
  *(undefined8 *)((long)param_1 + 0xc48) = 0;
  *(undefined8 *)((long)param_1 + 0xcf8) = 0;
  *(undefined8 *)((long)param_1 + 0xcf0) = 0;
  *(undefined8 *)((long)param_1 + 0xd00) = 0;
  *(undefined8 *)((long)param_1 + 0xda8) = 0;
  *(undefined8 *)((long)param_1 + 0xda0) = 0;
  *(undefined8 *)((long)param_1 + 0xd98) = 0;
  *(undefined8 *)((long)param_1 + 0xbc8) = 0;
  *(undefined8 *)((long)param_1 + 0xbb0) = 0;
  *(undefined8 *)((long)param_1 + 0xba8) = 0;
  *(undefined8 *)((long)param_1 + 0xbc0) = 0;
  *(undefined8 *)((long)param_1 + 3000) = 0;
  *(undefined8 *)((long)param_1 + 0xb90) = 0;
  *(undefined8 *)((long)param_1 + 0xb88) = 0;
  *(undefined8 *)((long)param_1 + 0xba0) = 0;
  *(undefined8 *)((long)param_1 + 0xb98) = 0;
  *(undefined8 *)((long)param_1 + 0xb70) = 0;
  *(undefined8 *)((long)param_1 + 0xb68) = 0;
  *(undefined8 *)((long)param_1 + 0xb80) = 0;
  *(undefined8 *)((long)param_1 + 0xb78) = 0;
  *(undefined8 *)((long)param_1 + 0xb50) = 0;
  *(undefined8 *)((long)param_1 + 0xb48) = 0;
  *(undefined8 *)((long)param_1 + 0xb60) = 0;
  *(undefined8 *)((long)param_1 + 0xb58) = 0;
  *(undefined8 *)((long)param_1 + 0xb30) = 0;
  *(undefined8 *)((long)param_1 + 0xb28) = 0;
  *(undefined8 *)((long)param_1 + 0xb40) = 0;
  *(undefined8 *)((long)param_1 + 0xb38) = 0;
  *(undefined8 *)((long)param_1 + 0xb10) = 0;
  *(undefined8 *)((long)param_1 + 0xb08) = 0;
  *(undefined8 *)((long)param_1 + 0xb20) = 0;
  *(undefined8 *)((long)param_1 + 0xb18) = 0;
  *(undefined8 *)((long)param_1 + 0xaf0) = 0;
  *(undefined8 *)((long)param_1 + 0xae8) = 0;
  *(undefined8 *)((long)param_1 + 0xb00) = 0;
  *(undefined8 *)((long)param_1 + 0xaf8) = 0;
  *(undefined8 *)((long)param_1 + 0xad0) = 0;
  *(undefined8 *)((long)param_1 + 0xac8) = 0;
  *(undefined8 *)((long)param_1 + 0xae0) = 0;
  *(undefined8 *)((long)param_1 + 0xad8) = 0;
  *(undefined8 *)((long)param_1 + 0xab0) = 0;
  *(undefined8 *)((long)param_1 + 0xaa8) = 0;
  *(undefined8 *)((long)param_1 + 0xac0) = 0;
  *(undefined8 *)((long)param_1 + 0xab8) = 0;
  *(undefined8 *)((long)param_1 + 0xa90) = 0;
  *(undefined8 *)((long)param_1 + 0xa88) = 0;
  *(undefined8 *)((long)param_1 + 0xaa0) = 0;
  *(undefined8 *)((long)param_1 + 0xa98) = 0;
  *(undefined8 *)((long)param_1 + 0xa70) = 0;
  *(undefined8 *)((long)param_1 + 0xa68) = 0;
  *(undefined8 *)((long)param_1 + 0xa80) = 0;
  *(undefined8 *)((long)param_1 + 0xa78) = 0;
  *(undefined8 *)((long)param_1 + 0xa50) = 0;
  *(undefined8 *)((long)param_1 + 0xa48) = 0;
  *(undefined8 *)((long)param_1 + 0xa60) = 0;
  *(undefined8 *)((long)param_1 + 0xa58) = 0;
  *(undefined8 *)((long)param_1 + 0xa30) = 0;
  *(undefined8 *)((long)param_1 + 0xa28) = 0;
  *(undefined8 *)((long)param_1 + 0xa40) = 0;
  *(undefined8 *)((long)param_1 + 0xa38) = 0;
  *(undefined8 *)((long)param_1 + 0xa10) = 0;
  *(undefined8 *)((long)param_1 + 0xa08) = 0;
  *(undefined8 *)((long)param_1 + 0xa20) = 0;
  *(undefined8 *)((long)param_1 + 0xa18) = 0;
  *(undefined8 *)((long)param_1 + 0x9f0) = 0;
  *(undefined8 *)((long)param_1 + 0x9e8) = 0;
  *(undefined8 *)((long)param_1 + 0xa00) = 0;
  *(undefined8 *)((long)param_1 + 0x9f8) = 0;
  *(undefined8 *)((long)param_1 + 0x9e0) = 0;
  *(undefined8 *)((long)param_1 + 0x9d8) = 0;
  uVar1 = param_2[1];
  *(undefined8 *)((long)param_1 + 0xa50) = uVar1;
  *(undefined8 *)((long)param_1 + 0xb00) = uVar1;
  *(undefined8 *)((long)param_1 + 0xbb0) = uVar1;
  if ((param_5 & 1) != 0) {
    *(undefined8 *)((long)param_1 + 8) = 0;
    *(undefined8 *)((long)param_1 + 0x158) = 0;
    *(undefined8 *)((long)param_1 + 0x200) = 0;
    *(undefined8 *)((long)param_1 + 0x2a8) = 0;
    *(undefined8 *)((long)param_1 + 0x350) = 0;
    *(undefined8 *)((long)param_1 + 0x3f8) = 0;
    *(undefined8 *)((long)param_1 + 0x4a0) = 0;
    *(undefined8 *)((long)param_1 + 0x548) = 0;
    *(undefined8 *)((long)param_1 + 0x5f0) = 0;
    *(undefined8 *)((long)param_1 + 0x698) = 0;
    *(undefined8 *)((long)param_1 + 0x740) = 0;
    *(undefined8 *)((long)param_1 + 0x7e8) = 0;
    *(undefined8 *)((long)param_1 + 0x890) = 0;
    *(undefined8 *)((long)param_1 + 0x938) = 0;
    *(undefined8 *)((long)param_1 + 0x9e0) = 0;
    *(undefined8 *)((long)param_1 + 0xa88) = 0;
    *(undefined8 *)((long)param_1 + 0xb30) = 0;
    *(undefined8 *)((long)param_1 + 0xbd8) = 0;
    *(undefined8 *)((long)param_1 + 0xc80) = 0;
    *(undefined8 *)((long)param_1 + 0xd28) = 0;
    *(undefined8 *)((long)param_1 + 0xb0) = 0;
    *(undefined8 *)((long)param_1 + 0xa8) = 0;
    *(undefined8 *)((long)param_1 + 0x148) = 0;
    *(undefined8 *)((long)param_1 + 0x130) = 0;
    *(undefined8 *)((long)param_1 + 0x128) = 0;
    *(undefined8 *)((long)param_1 + 0x140) = 0;
    *(undefined8 *)((long)param_1 + 0x138) = 0;
    *(undefined8 *)((long)param_1 + 0x110) = 0;
    *(undefined8 *)((long)param_1 + 0x108) = 0;
    *(undefined8 *)((long)param_1 + 0x120) = 0;
    *(undefined8 *)((long)param_1 + 0x118) = 0;
    *(undefined8 *)((long)param_1 + 0xf0) = 0;
    *(undefined8 *)((long)param_1 + 0xe8) = 0;
    *(undefined8 *)((long)param_1 + 0x100) = 0;
    *(undefined8 *)((long)param_1 + 0xf8) = 0;
    *(undefined8 *)((long)param_1 + 0xd0) = 0;
    *(undefined8 *)((long)param_1 + 200) = 0;
    *(undefined8 *)((long)param_1 + 0xe0) = 0;
    *(undefined8 *)((long)param_1 + 0xd8) = 0;
    *(undefined8 *)((long)param_1 + 0xc0) = 0;
    *(undefined8 *)((long)param_1 + 0xb8) = 0;
    *(undefined8 *)((long)param_1 + 0xb0) = 0x3ddb7cdfd9d7bdbb;
  }
  return;
}


// ==== 016096d0  FUN_016096d0  size=100

void FUN_016096d0(double param_1,double *param_2,int param_3)

{
  double dVar1;
  
  *(int *)(param_2 + 1) = param_3;
  *param_2 = param_1 * param_1;
  param_2[2] = 0.0;
  param_2[3] = 0.0;
  param_2[4] = 0.0;
  if (param_3 != 0) {
    if (param_3 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 01609708 to 01609733 has its CatchHandler @ 01609734 */
    dVar1 = (double)FUN_0068b3fc((long)param_3 * 0x30);
    param_2[2] = dVar1;
    param_2[3] = dVar1;
    param_2[4] = (double)((long)dVar1 + (long)param_3 * 0x30);
  }
  return;
}


// ==== 01609754  FUN_01609754  size=1164

void FUN_01609754(long param_1,double *param_2)

{
  double *pdVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  double *pdVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  double *__ptr;
  long *plVar9;
  double *pdVar10;
  double *pdVar11;
  double dVar12;
  undefined8 uVar13;
  double dVar14;
  undefined8 uVar15;
  double dVar16;
  undefined8 uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double local_78;
  double local_68;
  
  plVar9 = (long *)(param_1 + 0x10);
  __ptr = (double *)*plVar9;
  pdVar10 = *(double **)(param_1 + 0x18);
  pdVar11 = __ptr;
  if (__ptr != pdVar10) {
    do {
      uVar3 = FUN_01609be0(param_1,__ptr,param_2);
      if ((uVar3 & 1) != 0) {
        dVar28 = __ptr[2];
        dVar30 = __ptr[3];
        dVar26 = *__ptr;
        dVar27 = __ptr[1];
        iVar2 = *(int *)(__ptr + 4);
        dVar24 = -dVar28;
        dVar21 = -dVar26;
        dVar22 = -dVar27;
        *(int *)(__ptr + 4) = iVar2 + 1;
        dVar14 = DAT_004188a8;
        dVar12 = *param_2;
        dVar16 = param_2[1];
        dVar20 = param_2[2];
        dVar18 = param_2[3];
        dVar23 = SQRT(dVar24 * dVar24 + dVar21 * dVar21 + dVar30 * dVar30 + dVar22 * dVar22);
        dVar21 = dVar21 / dVar23;
        dVar22 = dVar22 / dVar23;
        dVar24 = dVar24 / dVar23;
        dVar23 = dVar30 / dVar23;
        dVar19 = ((dVar18 * dVar23 - dVar12 * dVar21) - dVar16 * dVar22) - dVar20 * dVar24;
        dVar29 = (dVar20 * dVar23 + dVar18 * dVar24 + dVar16 * dVar21) - dVar12 * dVar22;
        dVar25 = (dVar12 * dVar23 + dVar18 * dVar21 + dVar20 * dVar22) - dVar16 * dVar24;
        dVar16 = (dVar16 * dVar23 + dVar18 * dVar22 + dVar12 * dVar24) - dVar20 * dVar21;
        dVar12 = SQRT(dVar29 * dVar29 + dVar25 * dVar25 + dVar19 * dVar19 + dVar16 * dVar16);
        dVar25 = dVar25 / dVar12;
        dVar16 = dVar16 / dVar12;
        dVar29 = dVar29 / dVar12;
        dVar19 = dVar19 / dVar12;
        dVar12 = dVar29 * dVar29 + dVar25 * dVar25 + dVar16 * dVar16;
        if (DAT_004188a8 <= dVar12) {
          if (DAT_00418830 <= ABS(dVar19)) {
            dVar18 = atan(SQRT(dVar12) / dVar19);
            dVar18 = dVar18 + dVar18;
          }
          else {
            dVar18 = DAT_00418458;
            if (0.0 < dVar19) {
              dVar18 = DAT_00417e90;
            }
          }
          dVar18 = dVar18 / SQRT(dVar12);
        }
        else {
          dVar18 = 2.0 / dVar19 + (dVar12 * -0.6666666666666666) / (dVar19 * dVar19 * dVar19);
        }
        dVar19 = (double)(iVar2 + 1);
        dVar20 = (dVar25 * dVar18) / dVar19;
        dVar16 = (dVar16 * dVar18) / dVar19;
        dVar19 = (dVar29 * dVar18) / dVar19;
        dVar12 = dVar20 * dVar20 + dVar16 * dVar16 + dVar19 * dVar19;
        if (dVar14 <= dVar12) {
          sincos(SQRT(dVar12) * 0.5,&local_68,&local_78);
          local_68 = local_68 / SQRT(dVar12);
        }
        else {
          local_68 = dVar12 * -0.020833333333333332 + 0.5 + dVar12 * dVar12 * 0.00026041666666666666
          ;
          local_78 = dVar12 * -0.125 + 1.0 + dVar12 * dVar12 * 0.0026041666666666665;
        }
        dVar20 = local_68 * dVar20;
        dVar16 = local_68 * dVar16;
        dVar19 = dVar19 * local_68;
        dVar21 = ((dVar30 * local_78 - dVar26 * dVar20) - dVar16 * dVar27) - dVar19 * dVar28;
        dVar14 = (dVar30 * dVar19 + local_78 * dVar28 + dVar16 * dVar26) - dVar20 * dVar27;
        dVar18 = (dVar30 * dVar20 + local_78 * dVar26 + dVar19 * dVar27) - dVar16 * dVar28;
        dVar12 = (dVar30 * dVar16 + local_78 * dVar27 + dVar20 * dVar28) - dVar19 * dVar26;
        dVar16 = SQRT(dVar14 * dVar14 + dVar18 * dVar18 + dVar21 * dVar21 + dVar12 * dVar12);
        __ptr[1] = dVar12 / dVar16;
        *__ptr = dVar18 / dVar16;
        __ptr[3] = dVar21 / dVar16;
        __ptr[2] = dVar14 / dVar16;
        return;
      }
      __ptr = __ptr + 6;
    } while (pdVar10 != __ptr);
    __ptr = *(double **)(param_1 + 0x10);
    pdVar11 = *(double **)(param_1 + 0x18);
  }
  lVar4 = (long)pdVar11 - (long)__ptr >> 4;
  uVar3 = lVar4 * -0x5555555555555555;
  if (uVar3 < (ulong)(long)*(int *)(param_1 + 8)) {
    if (pdVar11 < *(double **)(param_1 + 0x20)) {
      dVar12 = param_2[1];
      dVar14 = *param_2;
      dVar18 = param_2[3];
      dVar16 = param_2[2];
      *(undefined4 *)(pdVar11 + 4) = 1;
      pdVar11[1] = dVar12;
      *pdVar11 = dVar14;
      pdVar11[3] = dVar18;
      pdVar11[2] = dVar16;
      *(double **)(param_1 + 0x18) = pdVar11 + 6;
    }
    else {
      uVar3 = uVar3 + 1;
      if (0x555555555555555 < uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(plVar9);
      }
      lVar6 = (long)*(double **)(param_1 + 0x20) - (long)__ptr >> 4;
      uVar7 = lVar6 * 0x5555555555555556;
      if (uVar3 <= uVar7) {
        uVar3 = uVar7;
      }
      if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar6 * -0x5555555555555555)) {
        uVar3 = 0x555555555555555;
      }
      if (uVar3 == 0) {
        lVar6 = 0;
      }
      else {
        if (0x555555555555555 < uVar3) {
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        lVar6 = FUN_0068b3fc(uVar3 * 0x30);
      }
      dVar12 = param_2[1];
      dVar14 = *param_2;
      dVar18 = param_2[3];
      dVar16 = param_2[2];
      pdVar5 = (double *)(lVar6 + lVar4 * 0x10);
      *(undefined4 *)(pdVar5 + 4) = 1;
      pdVar10 = pdVar5 + 6;
      pdVar5[1] = dVar12;
      *pdVar5 = dVar14;
      pdVar5[3] = dVar18;
      pdVar5[2] = dVar16;
      if (pdVar11 != __ptr) {
        lVar4 = 0;
        do {
          uVar17 = *(undefined8 *)((long)pdVar11 + lVar4 + -0x30);
          uVar15 = *(undefined8 *)((long)pdVar11 + lVar4 + -0x18);
          uVar13 = *(undefined8 *)((long)pdVar11 + lVar4 + -0x20);
          lVar8 = lVar4 + -0x30;
          *(undefined8 *)((long)pdVar5 + lVar4 + -0x28) =
               *(undefined8 *)((long)pdVar11 + lVar4 + -0x28);
          *(undefined8 *)((long)pdVar5 + lVar4 + -0x30) = uVar17;
          *(undefined8 *)((long)pdVar5 + lVar4 + -0x18) = uVar15;
          *(undefined8 *)((long)pdVar5 + lVar4 + -0x20) = uVar13;
          *(undefined4 *)((long)pdVar5 + lVar4 + -0x10) =
               *(undefined4 *)((long)pdVar11 + lVar4 + -0x10);
          lVar4 = lVar8;
        } while ((long)__ptr - (long)pdVar11 != lVar8);
        __ptr = (double *)*plVar9;
        pdVar5 = (double *)((long)pdVar5 + lVar8);
      }
      *(double **)(param_1 + 0x10) = pdVar5;
      *(double **)(param_1 + 0x18) = pdVar10;
      *(ulong *)(param_1 + 0x20) = lVar6 + uVar3 * 0x30;
      if (__ptr != (double *)0x0) {
        free(__ptr);
        return;
      }
    }
  }
  else {
    dVar14 = *param_2;
    dVar16 = param_2[3];
    dVar12 = param_2[2];
    pdVar10 = __ptr;
    pdVar5 = __ptr;
    if (__ptr != pdVar11) {
      while (__ptr = pdVar10, pdVar10 = pdVar5 + 6, pdVar10 != pdVar11) {
        pdVar1 = pdVar5 + 10;
        pdVar5 = pdVar10;
        if (*(int *)(__ptr + 4) <= *(int *)pdVar1) {
          pdVar10 = __ptr;
        }
      }
    }
    __ptr[1] = param_2[1];
    *__ptr = dVar14;
    __ptr[3] = dVar16;
    __ptr[2] = dVar12;
    *(undefined4 *)(__ptr + 4) = 1;
  }
  return;
}


// ==== 01609be0  FUN_01609be0  size=384

bool FUN_01609be0(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  dVar7 = param_3[1];
  dVar9 = *param_3;
  dVar8 = param_2[2];
  dVar6 = param_2[3];
  dVar3 = -param_3[2];
  dVar4 = param_3[3];
  dVar2 = *param_2;
  dVar5 = param_2[1];
  dVar1 = SQRT(dVar3 * dVar3 + dVar9 * dVar9 + dVar4 * dVar4 + dVar7 * dVar7);
  dVar9 = -dVar9 / dVar1;
  dVar10 = -dVar7 / dVar1;
  dVar3 = dVar3 / dVar1;
  dVar4 = dVar4 / dVar1;
  dVar1 = ((dVar6 * dVar4 - dVar2 * dVar9) - dVar5 * dVar10) - dVar8 * dVar3;
  dVar7 = (dVar6 * dVar3 + dVar8 * dVar4 + dVar2 * dVar10) - dVar5 * dVar9;
  dVar11 = (dVar6 * dVar9 + dVar2 * dVar4 + dVar5 * dVar3) - dVar8 * dVar10;
  dVar3 = (dVar6 * dVar10 + dVar5 * dVar4 + dVar8 * dVar9) - dVar2 * dVar3;
  dVar9 = SQRT(dVar7 * dVar7 + dVar11 * dVar11 + dVar1 * dVar1 + dVar3 * dVar3);
  dVar11 = dVar11 / dVar9;
  dVar3 = dVar3 / dVar9;
  dVar7 = dVar7 / dVar9;
  dVar1 = dVar1 / dVar9;
  dVar9 = dVar7 * dVar7 + dVar11 * dVar11 + dVar3 * dVar3;
  if (DAT_004188a8 <= dVar9) {
    if (DAT_00418830 <= ABS(dVar1)) {
      dVar4 = atan(SQRT(dVar9) / dVar1);
      dVar4 = dVar4 + dVar4;
    }
    else {
      dVar4 = DAT_00418458;
      if (0.0 < dVar1) {
        dVar4 = DAT_00417e90;
      }
    }
    dVar4 = dVar4 / SQRT(dVar9);
  }
  else {
    dVar4 = 2.0 / dVar1 + (dVar9 * -0.6666666666666666) / (dVar1 * dVar1 * dVar1);
  }
  return dVar11 * dVar4 * dVar11 * dVar4 + dVar3 * dVar4 * dVar3 * dVar4 +
         dVar4 * dVar7 * dVar4 * dVar7 < *param_1;
}


// ==== 01609d60  FUN_01609d60  size=124

undefined8 FUN_01609d60(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  puVar2 = *(undefined8 **)(param_1 + 0x18);
  while( true ) {
    if (puVar1 == puVar2) {
      return 0;
    }
    uVar3 = FUN_01609be0(param_1,puVar1,param_2);
    if ((uVar3 & 1) != 0) break;
    puVar1 = puVar1 + 6;
  }
  uVar4 = *puVar1;
  param_3[1] = puVar1[1];
  *param_3 = uVar4;
  uVar4 = puVar1[2];
  param_3[3] = puVar1[3];
  param_3[2] = uVar4;
  return 1;
}


// ==== 01609ddc  FUN_01609ddc  size=12

void FUN_01609ddc(long param_1)

{
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0x10);
  return;
}


// ==== 01609de8  FUN_01609de8  size=52

uint FUN_01609de8(undefined8 param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  
  lVar1 = syscall(0x62,param_1,0x8a,param_2 & 0xffffffff,0,0,param_3 & 0xffffffff);
  return (uint)lVar1 & ((int)(uint)lVar1 >> 0x1f ^ 0xffffffffU);
}


// ==== 01609e1c  FUN_01609e1c  size=288

undefined8
FUN_01609e1c(undefined8 param_1,ulong param_2,ulong *param_3,ulong *param_4,ulong param_5)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  undefined8 uVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong local_20;
  ulong local_18;
  
  puVar5 = &local_20;
  if (param_3 == (ulong *)0x0) {
    if (param_4 == (ulong *)0x0) {
      uVar4 = 0x89;
      puVar5 = (ulong *)(undefined1 *)0x0;
    }
    else {
      local_18 = *param_4 & ((long)*param_4 >> 0x3f ^ 0xffffffffffffffffU);
      local_20 = local_18 / 1000000000;
      local_18 = local_18 % 1000000000;
      uVar4 = 0x89;
    }
  }
  else {
    uVar6 = *param_3 & ((long)*param_3 >> 0x3f ^ 0xffffffffffffffffU);
    local_20 = uVar6 / 1000000;
    local_18 = (uVar6 % 1000000) * 1000;
    uVar4 = 0x189;
    puVar5 = &local_20;
  }
  lVar2 = syscall(0x62,param_1,uVar4,param_2 & 0xffffffff,puVar5,0,param_5 & 0xffffffff);
  if ((int)lVar2 == 0) {
    return 1;
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  if (iVar1 == 0x6e) {
    return 3;
  }
  if ((iVar1 != 0xb) && (iVar1 == 4)) {
    return 2;
  }
  return 0;
}


// ==== 0160ba44  FUN_0160ba44  size=296

void FUN_0160ba44(undefined8 *param_1,long *param_2,char *param_3,char *param_4,char *param_5)

{
  long lVar1;
  char cVar2;
  char cVar3;
  undefined8 uVar4;
  size_t __n;
  void *__dest;
  ulong uVar5;
  long lVar6;
  ulong local_78;
  size_t local_70;
  void *local_68;
  
  uVar4 = FUN_0068b3fc(0x88);
  lVar1 = *param_2;
  lVar6 = param_2[1] - lVar1;
  if ((lVar6 == -4) || ((lVar1 == 0 && (lVar6 != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  cVar2 = *param_3;
  cVar3 = *param_4;
  __n = strlen(param_5);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 0160bb64 to 0160bb6b has its CatchHandler @ 0160bb84 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_78);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_0160bb04;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0160badc to 0160bae3 has its CatchHandler @ 0160bb84 */
    __dest = (void *)FUN_0068b3fc(uVar5);
    local_78 = uVar5 | 1;
    local_70 = __n;
    local_68 = __dest;
  }
  memcpy(__dest,param_5,__n);
LAB_0160bb04:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 0160bb1c to 0160bb2b has its CatchHandler @ 0160bb6c */
  FUN_01725554(uVar4,lVar6 >> 2,lVar1,cVar2 != '\0',cVar3 != '\0',&local_78);
  *param_1 = uVar4;
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  return;
}


// ==== 0160bb98  FUN_0160bb98  size=296

void FUN_0160bb98(undefined8 *param_1,long *param_2,char *param_3,char *param_4,char *param_5)

{
  long lVar1;
  char cVar2;
  char cVar3;
  undefined8 uVar4;
  size_t __n;
  void *__dest;
  ulong uVar5;
  long lVar6;
  ulong local_78;
  size_t local_70;
  void *local_68;
  
  uVar4 = FUN_0068b3fc(0x88);
  lVar1 = *param_2;
  lVar6 = param_2[1] - lVar1;
  if ((lVar6 == -4) || ((lVar1 == 0 && (lVar6 != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  cVar2 = *param_3;
  cVar3 = *param_4;
  __n = strlen(param_5);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 0160bcb8 to 0160bcbf has its CatchHandler @ 0160bcd8 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_78);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_0160bc58;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0160bc30 to 0160bc37 has its CatchHandler @ 0160bcd8 */
    __dest = (void *)FUN_0068b3fc(uVar5);
    local_78 = uVar5 | 1;
    local_70 = __n;
    local_68 = __dest;
  }
  memcpy(__dest,param_5,__n);
LAB_0160bc58:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 0160bc70 to 0160bc7f has its CatchHandler @ 0160bcc0 */
  FUN_01725554(uVar4,lVar6 >> 2,lVar1,cVar2 != '\0',cVar3 != '\0',&local_78);
  *param_1 = uVar4;
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  return;
}


// ==== 0160bcec  FUN_0160bcec  size=316

void FUN_0160bcec(undefined8 *param_1,long *param_2,long *param_3,char *param_4,char *param_5)

{
  long lVar1;
  long lVar2;
  char cVar3;
  undefined8 uVar4;
  size_t __n;
  void *__dest;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong local_78;
  size_t local_70;
  void *local_68;
  
  uVar4 = FUN_0068b3fc(0x120);
  lVar1 = *param_2;
  lVar6 = param_2[1] - lVar1;
  if ((lVar6 == -4) || ((lVar1 == 0 && (lVar6 != 0)))) {
LAB_0160be1c:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  lVar2 = *param_3;
  lVar7 = param_3[1] - lVar2;
  if ((lVar7 == -4) || ((lVar2 == 0 && (lVar7 != 0)))) goto LAB_0160be1c;
  cVar3 = *param_4;
  __n = strlen(param_5);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 0160be20 to 0160be27 has its CatchHandler @ 0160be40 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_78);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_0160bdc0;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0160bd98 to 0160bd9f has its CatchHandler @ 0160be40 */
    __dest = (void *)FUN_0068b3fc(uVar5);
    local_78 = uVar5 | 1;
    local_70 = __n;
    local_68 = __dest;
  }
  memcpy(__dest,param_5,__n);
LAB_0160bdc0:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 0160bdd4 to 0160bde7 has its CatchHandler @ 0160be28 */
  FUN_01725148(uVar4,lVar6 >> 2,lVar1,lVar7 >> 2,lVar2,cVar3 != '\0',&local_78);
  *param_1 = uVar4;
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  return;
}


// ==== 0160be54  FUN_0160be54  size=316

void FUN_0160be54(undefined8 *param_1,long *param_2,long *param_3,char *param_4,char *param_5)

{
  long lVar1;
  long lVar2;
  char cVar3;
  undefined8 uVar4;
  size_t __n;
  void *__dest;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong local_78;
  size_t local_70;
  void *local_68;
  
  uVar4 = FUN_0068b3fc(0x120);
  lVar1 = *param_2;
  lVar6 = param_2[1] - lVar1;
  if ((lVar6 == -4) || ((lVar1 == 0 && (lVar6 != 0)))) {
LAB_0160bf84:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  lVar2 = *param_3;
  lVar7 = param_3[1] - lVar2;
  if ((lVar7 == -4) || ((lVar2 == 0 && (lVar7 != 0)))) goto LAB_0160bf84;
  cVar3 = *param_4;
  __n = strlen(param_5);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 0160bf88 to 0160bf8f has its CatchHandler @ 0160bfa8 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_78);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_0160bf28;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0160bf00 to 0160bf07 has its CatchHandler @ 0160bfa8 */
    __dest = (void *)FUN_0068b3fc(uVar5);
    local_78 = uVar5 | 1;
    local_70 = __n;
    local_68 = __dest;
  }
  memcpy(__dest,param_5,__n);
LAB_0160bf28:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 0160bf3c to 0160bf4f has its CatchHandler @ 0160bf90 */
  FUN_01725148(uVar4,lVar6 >> 2,lVar1,lVar7 >> 2,lVar2,cVar3 != '\0',&local_78);
  *param_1 = uVar4;
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  return;
}


// ==== 0160bfbc  FUN_0160bfbc  size=316

void FUN_0160bfbc(undefined8 *param_1,long *param_2,long *param_3,char *param_4,char *param_5)

{
  long lVar1;
  long lVar2;
  char cVar3;
  undefined8 uVar4;
  size_t __n;
  void *__dest;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong local_78;
  size_t local_70;
  void *local_68;
  
  uVar4 = FUN_0068b3fc(0x120);
  lVar1 = *param_2;
  lVar6 = param_2[1] - lVar1;
  if ((lVar6 == -4) || ((lVar1 == 0 && (lVar6 != 0)))) {
LAB_0160c0ec:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  lVar2 = *param_3;
  lVar7 = param_3[1] - lVar2;
  if ((lVar7 == -4) || ((lVar2 == 0 && (lVar7 != 0)))) goto LAB_0160c0ec;
  cVar3 = *param_4;
  __n = strlen(param_5);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 0160c0f0 to 0160c0f7 has its CatchHandler @ 0160c110 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_78);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_0160c090;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0160c068 to 0160c06f has its CatchHandler @ 0160c110 */
    __dest = (void *)FUN_0068b3fc(uVar5);
    local_78 = uVar5 | 1;
    local_70 = __n;
    local_68 = __dest;
  }
  memcpy(__dest,param_5,__n);
LAB_0160c090:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 0160c0a4 to 0160c0b7 has its CatchHandler @ 0160c0f8 */
  FUN_01725148(uVar4,lVar6 >> 2,lVar1,lVar7 >> 2,lVar2,cVar3 != '\0',&local_78);
  *param_1 = uVar4;
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  return;
}


// ==== 0160c124  FUN_0160c124  size=316

void FUN_0160c124(undefined8 *param_1,long *param_2,long *param_3,char *param_4,char *param_5)

{
  long lVar1;
  long lVar2;
  char cVar3;
  undefined8 uVar4;
  size_t __n;
  void *__dest;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong local_78;
  size_t local_70;
  void *local_68;
  
  uVar4 = FUN_0068b3fc(0x120);
  lVar1 = *param_2;
  lVar6 = param_2[1] - lVar1;
  if ((lVar6 == -4) || ((lVar1 == 0 && (lVar6 != 0)))) {
LAB_0160c254:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  lVar2 = *param_3;
  lVar7 = param_3[1] - lVar2;
  if ((lVar7 == -4) || ((lVar2 == 0 && (lVar7 != 0)))) goto LAB_0160c254;
  cVar3 = *param_4;
  __n = strlen(param_5);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 0160c258 to 0160c25f has its CatchHandler @ 0160c278 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_78);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_0160c1f8;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0160c1d0 to 0160c1d7 has its CatchHandler @ 0160c278 */
    __dest = (void *)FUN_0068b3fc(uVar5);
    local_78 = uVar5 | 1;
    local_70 = __n;
    local_68 = __dest;
  }
  memcpy(__dest,param_5,__n);
LAB_0160c1f8:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 0160c20c to 0160c21f has its CatchHandler @ 0160c260 */
  FUN_01725148(uVar4,lVar6 >> 2,lVar1,lVar7 >> 2,lVar2,cVar3 != '\0',&local_78);
  *param_1 = uVar4;
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  return;
}


// ==== 0160c28c  FUN_0160c28c  size=188

void FUN_0160c28c(undefined8 *param_1,long *param_2,long *param_3,undefined1 *param_4,ulong *param_5
                 )

{
  long lVar1;
  long lVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  
  uVar4 = FUN_0068b3fc(0x120);
  lVar1 = *param_2;
  lVar5 = param_2[1] - lVar1;
  if ((lVar5 != -4) && ((lVar1 != 0 || (lVar5 == 0)))) {
    lVar2 = *param_3;
    lVar6 = param_3[1] - lVar2;
    if ((lVar6 != -4) && ((lVar2 != 0 || (lVar6 == 0)))) {
      local_40 = (void *)param_5[2];
      uStack_48 = param_5[1];
      local_50 = *param_5;
      uVar3 = *param_4;
      param_5[1] = 0;
      param_5[2] = 0;
      *param_5 = 0;
                    /* try { // try from 0160c310 to 0160c31b has its CatchHandler @ 0160c348 */
      FUN_01725148(uVar4,lVar5 >> 2,lVar1,lVar6 >> 2,lVar2,uVar3,&local_50);
      *param_1 = uVar4;
      if ((local_50 & 1) != 0) {
        free(local_40);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 0160c36c  FUN_0160c36c  size=216

void FUN_0160c36c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,ulong *param_6)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  long *local_50;
  long *local_48;
  
  uVar2 = FUN_0068b3fc(0x78);
  local_48 = (long *)*param_3;
  uVar3 = *param_2;
  *param_3 = 0;
  local_50 = (long *)*param_5;
  uVar4 = *param_4;
  *param_5 = 0;
  local_60 = (void *)param_6[2];
  uStack_68 = param_6[1];
  local_70 = *param_6;
  param_6[1] = 0;
  param_6[2] = 0;
  *param_6 = 0;
                    /* try { // try from 0160c3d8 to 0160c3e7 has its CatchHandler @ 0160c444 */
  FUN_0162fccc(uVar3,uVar4,uVar2,&local_48,&local_50,&local_70);
  *param_1 = uVar2;
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  plVar1 = local_50;
  local_50 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  plVar1 = local_48;
  local_48 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  return;
}


// ==== 0160c4c0  FUN_0160c4c0  size=172

void FUN_0160c4c0(undefined8 param_1,long *param_2)

{
  undefined *puVar1;
  void *pvVar2;
  
  if (param_2 != (long *)0x0) {
    pvVar2 = (void *)param_2[0x1b];
    *param_2 = (long)(PTR_DAT_019a69d0 + 0x10);
    puVar1 = PTR_DAT_01997d68;
    param_2[0x12] = (long)(PTR_DAT_01997d68 + 0x10);
    if (pvVar2 != (void *)0x0) {
      param_2[0x1c] = (long)pvVar2;
      free(pvVar2);
    }
    if ((*(byte *)(param_2 + 0x17) & 1) != 0) {
      free((void *)param_2[0x19]);
    }
    pvVar2 = (void *)param_2[0x13];
    if (pvVar2 != (void *)0x0) {
      param_2[0x14] = (long)pvVar2;
      free(pvVar2);
    }
    pvVar2 = (void *)param_2[10];
    param_2[1] = (long)(puVar1 + 0x10);
    if (pvVar2 != (void *)0x0) {
      param_2[0xb] = (long)pvVar2;
      free(pvVar2);
    }
    if ((*(byte *)(param_2 + 6) & 1) != 0) {
      free((void *)param_2[8]);
    }
    pvVar2 = (void *)param_2[2];
    if (pvVar2 != (void *)0x0) {
      param_2[3] = (long)pvVar2;
      free(pvVar2);
    }
    free(param_2);
    return;
  }
  return;
}


// ==== 0160c56c  FUN_0160c56c  size=28

void FUN_0160c56c(long param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 8) = *param_2;
  *(undefined4 *)(param_1 + 0xc) = param_2[1];
  *(undefined4 *)(param_1 + 0x10) = param_2[2];
  return;
}


// ==== 0160c588  FUN_0160c588  size=20

void FUN_0160c588(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x10);
  *param_1 = uVar1;
  return;
}


// ==== 0160c904  FUN_0160c904  size=236

void FUN_0160c904(long *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  long lVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  
  uStack_38 = CONCAT44((float)param_2[3],(float)param_2[2]);
  local_30 = 0;
  local_28 = 0;
  local_40 = CONCAT44((float)param_2[1],(float)*param_2);
  local_60 = (float)*param_3;
  fStack_5c = (float)param_3[1];
  fStack_58 = (float)param_3[2];
  fStack_54 = (float)param_3[3];
  local_50 = (float)param_3[4];
  fStack_4c = (float)param_3[5];
  local_48 = (float)param_3[6];
  lVar3 = *param_1;
  FUN_01614d6c(lVar3 + 0x10,&local_40,&local_60,*(undefined4 *)(lVar3 + 0xc),
               *(undefined1 *)(lVar3 + 8),&local_60);
  *(undefined1 *)(*param_1 + 8) = 0;
  dVar2 = (double)fStack_58;
  dVar5 = (double)fStack_54;
  dVar1 = (double)local_60;
  dVar4 = (double)fStack_5c;
  dVar6 = SQRT(dVar2 * dVar2 + dVar1 * dVar1 + dVar5 * dVar5 + dVar4 * dVar4);
  param_3[3] = dVar5 / dVar6;
  param_3[2] = dVar2 / dVar6;
  param_3[5] = (double)fStack_4c;
  param_3[4] = (double)local_50;
  param_3[1] = dVar4 / dVar6;
  *param_3 = dVar1 / dVar6;
  param_3[6] = (double)local_48;
  dVar1 = param_2[4];
  param_3[5] = param_2[5] + (double)fStack_4c;
  param_3[4] = dVar1 + (double)local_50;
  param_3[6] = param_2[6] + (double)local_48;
  return;
}


// ==== 0160e790  FUN_0160e790  size=12

void FUN_0160e790(long param_1,byte param_2)

{
  *(byte *)(param_1 + 0xb50) = param_2 & 1;
  return;
}


// ==== 0160e79c  FUN_0160e79c  size=12

byte FUN_0160e79c(long param_1)

{
  return *(byte *)(param_1 + 0xb50) & 1;
}


// ==== 01614d6c  FUN_01614d6c  size=2184

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01614d6c(long *param_1,float *param_2,undefined8 *param_3,int param_4,uint param_5,
                 undefined8 *param_6)

{
  long *plVar1;
  long lVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  long lVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float local_210;
  float fStack_20c;
  float local_208;
  float fStack_204;
  float local_200;
  float fStack_1fc;
  float local_1f8;
  float fStack_1f4;
  float local_1f0;
  float fStack_1ec;
  float local_1e8;
  float fStack_1e4;
  float local_1e0;
  float fStack_1dc;
  undefined8 local_1d8;
  float local_1d0;
  float fStack_1cc;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined4 local_1b8;
  undefined8 local_1b4;
  undefined8 local_1ac;
  undefined4 local_1a4;
  float local_1a0 [6];
  float fStack_188;
  undefined8 local_184;
  float local_17c;
  float fStack_178;
  undefined8 local_174;
  undefined8 local_16c;
  undefined4 local_164;
  undefined8 local_160;
  float fStack_158;
  float fStack_154;
  undefined4 uStack_150;
  undefined8 uStack_14c;
  undefined4 local_144;
  float local_140;
  undefined4 local_13c;
  float local_138;
  undefined8 local_134;
  undefined8 local_12c;
  undefined4 local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_9c;
  float local_98;
  float local_94;
  undefined8 local_90;
  undefined8 uStack_88;
  
  fVar18 = *param_2;
  fVar20 = param_2[1];
  fVar21 = param_2[2];
  fVar19 = param_2[3];
  lVar17 = *(long *)(param_2 + 4);
  fVar22 = param_2[6];
  fVar4 = fVar20 * fVar21 - fVar19 * fVar18;
  fVar4 = fVar4 + fVar4;
  fVar5 = 0.0;
  if ((fVar4 <= 0.9999999) && (fVar5 = 0.0, -0.9999999 <= fVar4)) {
    fVar4 = fVar19 + fVar20 * fVar18 * fVar21;
    fVar5 = atan2f(fVar4 + fVar4,
                   fVar21 + fVar21 * ((fVar19 * fVar19 - fVar18 * fVar18) - fVar20 * fVar20));
  }
  fVar4 = fVar19 * 0.0;
  fVar10 = fVar18 * 0.0;
  fVar14 = fVar20 * 0.0;
  fVar13 = fVar21 * 0.0;
  fVar6 = fVar21 + ((fVar4 - fVar10) - fVar14);
  fVar15 = ((fVar4 + fVar10) - fVar20) - fVar13;
  fVar4 = fVar13 + fVar4 + fVar18 + fVar14;
  fVar13 = fVar13 + ((fVar10 - fVar19) - fVar14);
  fVar14 = fVar20 + fVar13 * ((fVar19 * fVar15 - fVar18 * fVar6) - fVar4 * fVar21);
  fVar10 = (fVar19 + fVar4 * (fVar21 * fVar15 - fVar20 * fVar6)) - fVar13 * fVar18;
  fVar19 = fVar19 + fVar13 * (fVar18 + fVar4 * (fVar15 * -fVar20 - fVar21 * fVar6));
  fVar18 = fVar19 + (fVar14 + fVar10 * 0.0) * 0.0;
  fVar20 = fVar18 * 0.0;
  fVar14 = fVar14 - fVar20;
  fVar4 = *(float *)((long)param_1 + 0x6c);
  fVar10 = fVar10 - fVar18;
  fVar19 = fVar19 - fVar20;
  fVar18 = fVar19 + fVar19 * (fVar10 + fVar10 * fVar14 * fVar14);
  if (0.001 <= fVar18) {
    uVar16 = *(undefined4 *)((long)param_1 + 0x74);
    fVar18 = SQRT(fVar18);
    fVar20 = 1.0 / fVar18;
    if (fVar18 == 0.0) {
      fVar20 = fVar18;
    }
    fVar19 = fVar19 * fVar20;
    fVar14 = fVar14 * fVar20;
    sincosf(fVar4 * 0.5,&fStack_1e4,&local_1e8);
    local_e0 = fStack_1e4 * 0.0;
    fVar18 = local_1e8 * 0.0;
    local_dc = fStack_1e4;
    local_d4 = local_1e8;
    fVar6 = local_e0 * 0.0;
    fVar21 = local_e0 + ((fVar18 - fVar6) - local_e0);
    fVar13 = fVar6 + local_e0 + fVar18 + local_e0;
    fVar18 = ((fVar18 + fVar6) - fStack_1e4) - fVar6;
    fVar24 = local_e0 * fVar21;
    fVar6 = fVar6 + ((fVar6 - local_1e8) - local_e0);
    fVar23 = local_e0 * fVar13;
    fVar15 = fStack_1e4 + fVar6 * ((local_1e8 * fVar18 - fVar24) - fVar23);
    fVar13 = (local_1e8 + fVar13 * (local_e0 * fVar18 - fStack_1e4 * fVar21)) - fVar6 * local_e0;
    fVar6 = local_1e8 + fVar6 * (fVar23 + (fVar18 * -fStack_1e4 - fVar24));
    fVar18 = (float)(*(double *)(DAT_01a3da50 + 0x10) * DAT_00418a08);
    local_d8 = local_e0;
    fVar21 = cosf(fVar18);
    if (fVar6 + fVar19 * (fVar15 + fVar14 * fVar13 * fVar10 * fVar20) < fVar21) {
      fVar4 = (fVar14 + fVar10 * fVar20 * 0.0 * 0.0) - fVar19;
      fVar20 = SQRT((1.0 - fVar4) * 0.5);
      fVar21 = SQRT((fVar4 + 1.0) * 0.5);
      fVar4 = -fVar20;
      if (0.0 <= (0.0 - fVar19 * 0.0) - fVar14) {
        fVar4 = fVar20;
      }
      if (0.0 <= fVar6 + fVar14 * (fVar13 * 0.0 - fVar15 * fVar19)) {
        fVar18 = -fVar18;
      }
      fVar20 = fVar4 * 0.0;
      sincosf(fVar18 * 0.5,&fStack_1ec,&local_1f0);
      fVar19 = fStack_1ec * 0.0;
      fStack_158 = fVar20 * fVar19;
      local_114 = ((fVar21 * local_1f0 - fStack_158) - fStack_1ec * fVar4) - fStack_158;
      local_120 = (fVar4 * fVar19 + fVar20 * local_1f0 + fVar21 * fVar19) - fVar20 * fStack_1ec;
      local_11c = fStack_158 + fVar4 + local_1f0 * (fVar21 * fStack_1ec - fStack_158);
      fVar19 = fVar20 * local_1f0 + ((fVar20 * fStack_1ec + fVar21 * fVar19) - fVar4 * fVar19);
      local_118 = fVar19;
      fVar4 = local_11c;
      uVar16 = FUN_016155f4(uVar16,&local_e0,&local_120);
      local_160 = CONCAT44(fVar4,uVar16);
      fStack_154 = fVar19;
      FUN_0161595c(&local_160,local_1a0,&local_1e0,&local_90);
      fVar4 = local_1a0[0];
    }
  }
  *(float *)((long)param_1 + 0x6c) = fVar4;
  if ((((char)param_1[0xf] != '\0') || ((char)param_1[0xe] != '\0')) || ((param_5 & 1) != 0)) {
    *(undefined1 *)(param_1 + 0xf) = 0;
    *(float *)((long)param_1 + 0x6c) = fVar5;
    fVar4 = fVar5;
  }
  sincosf(fVar4 * 0.5,&fStack_1f4,&local_1f8);
  *(float *)(param_1 + 3) = fStack_1f4 * 0.0;
  *(float *)((long)param_1 + 0x1c) = fStack_1f4;
  *(float *)(param_1 + 4) = fStack_1f4 * 0.0;
  *(float *)((long)param_1 + 0x24) = local_1f8;
  param_1[5] = lVar17;
  *(float *)(param_1 + 6) = fVar22;
  lVar17 = *param_1 + (long)*(int *)((long)param_1 + 0x7c) * 0x38;
  fVar5 = ABS(*(float *)(lVar17 + 0x28));
  fVar4 = -fVar5;
  if (param_4 != 1) {
    fVar4 = fVar5;
  }
  *(float *)(lVar17 + 0x28) = fVar4;
  uStack_88 = param_3[1];
  local_90 = *param_3;
  FUN_0161595c(&local_90,&local_94,&local_98,&local_9c);
  if (((1.295907 <= local_98) || (-1.5707964 <= local_9c && local_9c <= 1.5707964)) ||
     (local_98 <= -1.295907)) {
    *(float *)(param_1 + 0xd) = local_9c;
  }
  else {
    local_9c = *(float *)(param_1 + 0xd);
  }
  sincosf(local_94,&fStack_1fc,&local_200);
  fStack_158 = fStack_1fc;
  local_140 = -fStack_1fc;
  local_160 = (ulong)(uint)local_200;
  uStack_14c = _UNK_0040e638;
  fStack_154 = (float)_DAT_0040e630;
  uStack_150 = (undefined4)((ulong)_DAT_0040e630 >> 0x20);
  local_138 = local_200;
  local_144 = 0;
  local_13c = 0;
  local_12c = 0;
  local_134 = 0;
  local_124 = 0x3f800000;
  sincosf(local_98,&fStack_204,&local_208);
  fStack_188 = -fStack_204;
  local_1a0[0] = 1.0;
  local_1a0[3] = 0.0;
  local_1a0[4] = 0.0;
  local_1a0[1] = 0.0;
  local_1a0[2] = 0.0;
  local_1a0[5] = local_208;
  local_184 = 0;
  local_17c = fStack_204;
  fStack_178 = local_208;
  local_16c = 0;
  local_174 = 0;
  local_164 = 0x3f800000;
  FUN_01615ab0(&local_120,&local_160,local_1a0);
  sincosf(local_9c,&fStack_20c,&local_210);
  fStack_1dc = -fStack_20c;
  local_1d8 = 0;
  local_1c8 = 0;
  uStack_1c0 = 0;
  local_1b8 = 0x3f800000;
  local_1ac = 0;
  local_1b4 = 0;
  local_1d0 = fStack_20c;
  fStack_1cc = local_210;
  local_1e0 = local_210;
  local_1a4 = 0x3f800000;
  FUN_01615ab0(&local_e0,&local_120,&local_1e0);
  uVar9 = _DAT_00415c70;
  fVar4 = local_e0 + local_cc + local_b8;
  if (fVar4 <= 0.0) {
    if ((local_e0 <= local_cc) || (local_e0 <= local_b8)) {
      if (local_cc <= local_b8) {
        fVar4 = SQRT(((local_b8 + 1.0) - local_e0) - local_cc);
        fVar4 = fVar4 + fVar4;
        fVar5 = (local_d0 - local_dc) / fVar4;
        fVar19 = (local_d8 + local_c0) / fVar4;
        fVar18 = (local_c8 + local_bc) / fVar4;
        fVar4 = fVar4 * 0.25;
      }
      else {
        fVar4 = SQRT(((local_cc + 1.0) - local_e0) - local_b8);
        fVar4 = fVar4 + fVar4;
        fVar5 = (local_d8 - local_c0) / fVar4;
        fVar19 = (local_dc + local_d0) / fVar4;
        fVar18 = fVar4 * 0.25;
        fVar4 = (local_c8 + local_bc) / fVar4;
      }
    }
    else {
      fVar4 = SQRT(((local_e0 + 1.0) - local_cc) - local_b8);
      fVar4 = fVar4 + fVar4;
      fVar5 = (local_bc - local_c8) / fVar4;
      fVar19 = fVar4 * 0.25;
      fVar18 = (local_dc + local_d0) / fVar4;
      fVar4 = (local_c0 + local_d8) / fVar4;
    }
  }
  else {
    fVar4 = SQRT(fVar4 + 1.0);
    fVar4 = fVar4 + fVar4;
    fVar5 = fVar4 * 0.25;
    fVar19 = (local_bc - local_c8) / fVar4;
    fVar18 = (local_d8 - local_c0) / fVar4;
    fVar4 = (local_d0 - local_dc) / fVar4;
  }
  local_90 = CONCAT44(fVar18,fVar19);
  uStack_88 = CONCAT44(fVar5,fVar4);
  fVar20 = *(float *)(param_1 + 3);
  fVar6 = *(float *)((long)param_1 + 0x1c);
  fVar21 = *(float *)(param_1 + 4);
  fVar22 = *(float *)((long)param_1 + 0x24);
  local_118 = (fVar19 + fVar6 * (fVar4 * fVar22 - fVar18 * fVar20)) - fVar21 * fVar5;
  local_120 = fVar18 + fVar21 * ((fVar19 * fVar22 - fVar5 * fVar20) - fVar6 * fVar4);
  local_11c = ((fVar4 + fVar20 * fVar18 * fVar22) - fVar6 * fVar5) - fVar21 * fVar19;
  fVar4 = fVar4 + fVar21 * (fVar18 + fVar6 * (fVar19 + fVar20 * fVar5 * fVar22));
  fStack_158 = (float)_UNK_00415c78;
  fVar5 = fStack_158;
  fStack_154 = (float)((ulong)_UNK_00415c78 >> 0x20);
  fVar19 = fStack_154;
  local_160 = _DAT_00415c70;
  local_114 = fVar4;
  fVar13 = local_11c;
  fVar14 = local_120;
  uVar16 = FUN_016155f4(0,&local_160,&local_120);
  local_160 = uVar9;
  fVar18 = fVar4;
  fVar6 = fVar13;
  fVar10 = fVar14;
  fStack_158 = fVar5;
  fStack_154 = fVar19;
  uVar7 = FUN_016155f4(0x3f19999a,&local_160,&local_120);
  local_160 = uVar9;
  fVar20 = fVar18;
  fVar21 = fVar6;
  fVar22 = fVar10;
  fStack_158 = fVar5;
  fStack_154 = fVar19;
  uVar8 = FUN_016155f4(0x3ecccccd,&local_160,&local_120);
  lVar17 = param_1[0x10];
  plVar1 = param_1 + 10;
  puVar3 = (undefined4 *)*plVar1;
  *puVar3 = 0;
  puVar3[1] = (int)lVar17;
  puVar3[2] = uVar16;
  puVar3[3] = fVar13;
  puVar3[4] = fVar14;
  puVar3[5] = fVar4;
  *(undefined8 *)(puVar3 + 6) = 0;
  puVar3[8] = 0;
  lVar17 = *plVar1;
  uVar16 = *(undefined4 *)((long)param_1 + 0x84);
  *(undefined4 *)(lVar17 + 0x2c) = uVar7;
  *(float *)(lVar17 + 0x30) = fVar6;
  *(undefined4 *)(lVar17 + 0x24) = 0;
  *(undefined4 *)(lVar17 + 0x28) = uVar16;
  *(float *)(lVar17 + 0x34) = fVar10;
  *(float *)(lVar17 + 0x38) = fVar18;
  *(undefined8 *)(lVar17 + 0x3c) = 0;
  *(undefined4 *)(lVar17 + 0x44) = 0;
  lVar2 = *plVar1;
  lVar17 = param_1[0x11];
  *(undefined4 *)(lVar2 + 0x50) = uVar8;
  *(float *)(lVar2 + 0x54) = fVar21;
  *(undefined4 *)(lVar2 + 0x48) = 0;
  *(int *)(lVar2 + 0x4c) = (int)lVar17;
  *(float *)(lVar2 + 0x58) = fVar22;
  *(float *)(lVar2 + 0x5c) = fVar20;
  *(undefined8 *)(lVar2 + 0x60) = 0;
  *(undefined4 *)(lVar2 + 0x68) = 0;
  FUN_01616084(param_1 + 3,param_1,plVar1,param_1 + 7);
  lVar17 = param_1[8];
  uVar9 = *(undefined8 *)(lVar17 + -0x14);
  uVar12 = *(undefined8 *)(lVar17 + -0x18);
  uVar11 = *(undefined8 *)(lVar17 + -0x20);
  *(undefined8 *)((long)param_6 + 0x14) = *(undefined8 *)(lVar17 + -0xc);
  *(undefined8 *)((long)param_6 + 0xc) = uVar9;
  param_6[1] = uVar12;
  *param_6 = uVar11;
  return;
}


// ==== 016155f4  FUN_016155f4  size=384

float FUN_016155f4(float param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float __y;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_8;
  float fStack_4;
  
  fVar9 = *param_2;
  fVar10 = param_2[1];
  fVar4 = param_3[2];
  fVar1 = param_3[3];
  fVar11 = param_2[2];
  fVar12 = param_2[3];
  fVar2 = *param_3;
  fVar3 = param_3[1];
  fVar7 = (fVar12 + fVar3 * (fVar11 * fVar2 - fVar10 * fVar1)) - fVar4 * fVar9;
  fVar8 = fVar10 + fVar4 * ((fVar12 * fVar2 - fVar9 * fVar1) - fVar3 * fVar11);
  fVar6 = fVar12 + fVar4 * (fVar9 + fVar3 * (fVar2 * -fVar10 - fVar11 * fVar1));
  __y = SQRT(fVar6 + fVar6 * (fVar8 + fVar8 * fVar7 * fVar7));
  fVar13 = 0.0;
  fVar5 = 0.0;
  if (0.0 < __y) {
    fVar3 = fVar11 + fVar4 * (fVar10 + fVar3 * (fVar12 + fVar1 * fVar9 * fVar2));
    fVar2 = atan2f(__y,fVar3);
    fVar1 = fVar2 + -3.1415927;
    if (0.0 <= fVar3) {
      fVar1 = fVar2;
    }
    fVar5 = (fVar1 + fVar1) / __y;
  }
  fVar4 = fVar7 * fVar5 * param_1;
  fVar3 = fVar8 * fVar5 * param_1;
  param_1 = fVar6 * fVar5 * param_1;
  fVar2 = param_1 + param_1 * (fVar3 + fVar3 * fVar4 * fVar4);
  fVar1 = 1.0;
  if (0.0 < fVar2) {
    fVar2 = SQRT(fVar2);
    sincosf(fVar2 * 0.5,&fStack_4,&local_8);
    fVar13 = fStack_4 / fVar2;
    fVar1 = local_8;
  }
  return (fVar11 + fVar4 * fVar13 * (fVar9 + fVar1 * fVar12 * fVar3 * fVar13)) -
         param_1 * fVar13 * fVar10;
}


// ==== 0161595c  FUN_0161595c  size=340

void FUN_0161595c(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float __x;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar2 = param_1[2];
  fVar1 = param_1[3];
  fVar3 = *param_1;
  fVar4 = param_1[1];
  __x = (fVar4 * fVar2 - fVar3 * fVar1) * -2.0;
  fVar6 = fVar1 * fVar1;
  fVar5 = fVar4 * fVar4;
  fVar7 = fVar3 * fVar3;
  if (-0.9999999 <= __x) {
    if (__x <= 0.9999999) {
      if (param_2 != (float *)0x0) {
        fVar1 = atan2f((fVar3 + fVar2 * fVar4 * fVar1) * -2.0,
                       ((fVar2 * fVar2 + fVar6) - fVar5) - fVar7);
        *param_2 = -fVar1;
      }
      if (param_3 != (float *)0x0) {
        fVar1 = asinf(__x);
        *param_3 = fVar1;
      }
      if (param_4 == (float *)0x0) {
        return;
      }
      fVar5 = (fVar5 + fVar6) - fVar7;
      fVar3 = fVar3 + fVar4 * fVar2 * param_1[3];
      fVar3 = fVar3 + fVar3;
      goto LAB_01615a88;
    }
    if (param_2 != (float *)0x0) {
      *param_2 = 0.0;
    }
    if (param_3 != (float *)0x0) {
      fVar1 = 1.5707964;
      goto LAB_01615a04;
    }
  }
  else {
    if (param_2 != (float *)0x0) {
      *param_2 = 0.0;
    }
    if (param_3 != (float *)0x0) {
      fVar1 = -1.5707964;
LAB_01615a04:
      *param_3 = fVar1;
    }
  }
  if (param_4 == (float *)0x0) {
    return;
  }
  fVar5 = (fVar7 + fVar6) - fVar5;
  fVar3 = fVar2 * param_1[3] - fVar3 * fVar4;
  fVar3 = fVar3 + fVar3;
LAB_01615a88:
  fVar5 = atan2f(fVar3,fVar5 - fVar2 * fVar2);
  *param_4 = fVar5;
  return;
}


// ==== 01615ab0  FUN_01615ab0  size=708

void FUN_01615ab0(float *param_1,float *param_2,float *param_3)

{
  *param_1 = param_2[3] +
             param_3[0xc] *
             (param_2[2] + param_3[8] * (*param_2 + *param_3 * param_2[1] * param_3[4]));
  param_1[1] = param_2[3] +
               param_3[0xd] *
               (param_2[2] + param_3[9] * (*param_2 + param_3[1] * param_2[1] * param_3[5]));
  param_1[2] = param_2[3] +
               param_3[0xe] *
               (param_2[2] + param_3[10] * (*param_2 + param_3[2] * param_2[1] * param_3[6]));
  param_1[3] = param_2[3] +
               param_3[0xf] *
               (param_2[2] + param_3[0xb] * (*param_2 + param_3[3] * param_2[1] * param_3[7]));
  param_1[4] = param_2[7] +
               param_3[0xc] *
               (param_2[6] + param_3[8] * (param_2[4] + *param_3 * param_2[5] * param_3[4]));
  param_1[5] = param_2[7] +
               param_3[0xd] *
               (param_2[6] + param_3[9] * (param_2[4] + param_3[1] * param_2[5] * param_3[5]));
  param_1[6] = param_2[7] +
               param_3[0xe] *
               (param_2[6] + param_3[10] * (param_2[4] + param_3[2] * param_2[5] * param_3[6]));
  param_1[7] = param_2[7] +
               param_3[0xf] *
               (param_2[6] + param_3[0xb] * (param_2[4] + param_3[3] * param_2[5] * param_3[7]));
  param_1[8] = param_2[0xb] +
               param_3[0xc] *
               (param_2[10] + param_3[8] * (param_2[8] + *param_3 * param_2[9] * param_3[4]));
  param_1[9] = param_2[0xb] +
               param_3[0xd] *
               (param_2[10] + param_3[9] * (param_2[8] + param_3[1] * param_2[9] * param_3[5]));
  param_1[10] = param_2[0xb] +
                param_3[0xe] *
                (param_2[10] + param_3[10] * (param_2[8] + param_3[2] * param_2[9] * param_3[6]));
  param_1[0xb] = param_2[0xb] +
                 param_3[0xf] *
                 (param_2[10] + param_3[0xb] * (param_2[8] + param_3[3] * param_2[9] * param_3[7]));
  param_1[0xc] = param_2[0xf] +
                 param_3[0xc] *
                 (param_2[0xe] + param_3[8] * (param_2[0xc] + *param_3 * param_2[0xd] * param_3[4]))
  ;
  param_1[0xd] = param_2[0xf] +
                 param_3[0xd] *
                 (param_2[0xe] +
                 param_3[9] * (param_2[0xc] + param_3[1] * param_2[0xd] * param_3[5]));
  param_1[0xe] = param_2[0xf] +
                 param_3[0xe] *
                 (param_2[0xe] +
                 param_3[10] * (param_2[0xc] + param_3[2] * param_2[0xd] * param_3[6]));
  param_1[0xf] = param_2[0xf] +
                 param_3[0xf] *
                 (param_2[0xe] +
                 param_3[0xb] * (param_2[0xc] + param_3[3] * param_2[0xd] * param_3[7]));
  return;
}


// ==== 01615e38  FUN_01615e38  size=256

void FUN_01615e38(float *param_1,float *param_2,float *param_3)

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
  
  fVar6 = *param_1;
  fVar7 = param_1[1];
  fVar1 = param_2[4];
  fVar2 = param_2[5];
  fVar9 = param_1[2];
  fVar8 = param_1[3];
  fVar4 = param_2[6];
  fVar10 = (fVar4 + fVar7 * (fVar1 + fVar8 * fVar6 * 0.0)) - fVar9 * fVar2;
  fVar5 = ((fVar8 * 0.0 - fVar1 * fVar6) - fVar7 * fVar2) - fVar9 * fVar4;
  fVar3 = fVar9 + ((fVar4 + fVar8 * fVar2 * fVar6) - fVar7 * fVar1) * 0.0;
  fVar1 = fVar1 + fVar9 * (fVar7 + (fVar2 * fVar8 - fVar4 * fVar6) * 0.0);
  fVar4 = param_1[5];
  fVar2 = param_1[6];
  param_3[4] = param_1[4] + fVar7 + fVar3 * ((fVar8 * fVar10 - fVar6 * fVar5) - fVar1 * fVar9);
  param_3[5] = fVar4 + ((fVar8 + fVar1 * (fVar9 * fVar10 - fVar7 * fVar5)) - fVar3 * fVar6);
  param_3[6] = fVar2 + fVar8 + fVar3 * (fVar6 + fVar1 * (fVar10 * -fVar7 - fVar9 * fVar5));
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar4 = param_2[2];
  fVar3 = param_2[3];
  fVar5 = *param_2;
  fVar6 = param_2[1];
  fVar8 = param_1[2];
  fVar7 = param_1[3];
  *param_3 = (fVar2 + fVar4 * (fVar7 + fVar5 * fVar1 * fVar3)) - fVar6 * fVar8;
  param_3[1] = fVar5 + fVar8 * (fVar3 + fVar2 * (fVar7 * fVar6 - fVar1 * fVar4));
  param_3[2] = fVar3 + fVar8 * ((fVar7 + fVar4 * fVar1 * fVar6) - fVar2 * fVar5);
  param_3[3] = ((fVar7 * fVar3 - fVar5 * fVar1) - fVar6 * fVar2) - fVar8 * fVar4;
  return;
}


// ==== 01615f38  FUN_01615f38  size=332

void FUN_01615f38(undefined8 param_1,int param_2,undefined8 *param_3,long *param_4,
                 undefined8 *param_5)

{
  long lVar1;
  bool bVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  
  lVar5 = *param_4;
  lVar4 = param_4[1];
  if (0 < (int)((ulong)(lVar4 - lVar5) >> 2) * 0x38e38e39) {
    lVar6 = 0;
    lVar7 = 0;
    bVar2 = false;
    do {
      if ((*(int *)(lVar5 + lVar6) == 0) && (*(int *)(lVar5 + lVar6 + 4) == param_2)) {
        FUN_01615e38(lVar5 + lVar6 + 8,param_3,param_5);
        lVar5 = *param_4;
        lVar4 = param_4[1];
        bVar2 = true;
      }
      lVar7 = lVar7 + 1;
      lVar6 = lVar6 + 0x24;
    } while (lVar7 < (int)((ulong)(lVar4 - lVar5) >> 2) * 0x38e38e39);
    puVar3 = param_5;
    if (bVar2) goto LAB_01615fec;
  }
  puVar3 = param_3;
LAB_01615fec:
  FUN_01615e38(param_1,puVar3,param_5);
  lVar5 = *param_4;
  lVar4 = param_4[1];
  if (0 < (int)((ulong)(lVar4 - lVar5) >> 2) * 0x38e38e39) {
    lVar6 = 0;
    lVar7 = 0;
    do {
      if ((*(int *)(lVar5 + lVar6) == 1) && (lVar1 = lVar5 + lVar6, *(int *)(lVar1 + 4) == param_2))
      {
        uVar8 = *(undefined8 *)(lVar1 + 8);
        param_5[1] = *(undefined8 *)(lVar1 + 0x10);
        *param_5 = uVar8;
        lVar5 = *param_4;
        lVar4 = param_4[1];
      }
      lVar7 = lVar7 + 1;
      lVar6 = lVar6 + 0x24;
    } while (lVar7 < (int)((ulong)(lVar4 - lVar5) >> 2) * 0x38e38e39);
  }
  return;
}


// ==== 01616084  FUN_01616084  size=208

void FUN_01616084(undefined8 param_1,long *param_2,undefined8 param_3,long *param_4)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  if (param_4[1] - *param_4 == param_2[1] - *param_2) {
    FUN_01615f38(param_1,0,*param_2 + 0x18,param_3,*param_4 + 0x18);
    lVar1 = *param_2;
    if (1 < (int)((ulong)(param_2[1] - lVar1) >> 3) * -0x49249249) {
      uVar2 = 1;
      lVar3 = 0x6c;
      do {
        FUN_01615f38(*param_4 + (long)*(int *)(lVar1 + lVar3) * 0x38 + 0x18,uVar2 & 0xffffffff,
                     (int *)(lVar1 + lVar3) + -7,param_3,*param_4 + lVar3 + -0x1c);
        lVar1 = *param_2;
        uVar2 = uVar2 + 1;
        lVar3 = lVar3 + 0x38;
      } while ((long)uVar2 < (long)((int)((ulong)(param_2[1] - lVar1) >> 3) * -0x49249249));
    }
  }
  return;
}


// ==== 016199d0  FUN_016199d0  size=96

undefined1  [16] FUN_016199d0(void)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *(ulong *)(PTR_DAT_019a6bb0 + 0x10);
  return auVar1;
}


// ==== 01619a30  FUN_01619a30  size=1460

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_01619a30(int param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 uint param_5)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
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
  undefined1 auStack_1c0 [24];
  long local_1a8;
  undefined1 auStack_198 [24];
  long local_180;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  double local_130;
  double dStack_128;
  double dStack_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  double local_100;
  double local_f0;
  double dStack_e8;
  double dStack_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  (**(code **)(*(long *)*param_2 + 0xc0))(auStack_140,(long *)*param_2);
  (**(code **)(*(long *)*param_2 + 200))(auStack_150);
  (**(code **)(*(long *)*param_3 + 0xc0))(auStack_160);
  (**(code **)(*(long *)*param_3 + 200))(auStack_170);
  uVar3 = FUN_0176398c(auStack_160,auStack_170,param_3 + 2,auStack_140,auStack_150,param_2 + 2,
                       param_4,param_5 & 1);
  if (((uVar3 & 1) == 0) && ((param_5 & 1) != 0)) {
    dVar17 = (double)param_3[3];
    dVar11 = (double)param_3[2];
    dVar12 = (double)param_3[8];
    dVar14 = -(double)param_3[4];
    dVar15 = (double)param_3[5];
    dVar10 = (double)param_2[4];
    dVar9 = (double)param_2[5];
    dVar13 = SQRT(dVar14 * dVar14 + dVar11 * dVar11 + dVar15 * dVar15 + dVar17 * dVar17);
    dVar7 = (double)param_2[2];
    dVar8 = (double)param_2[3];
    dVar16 = -dVar11 / dVar13;
    dVar17 = -dVar17 / dVar13;
    dVar14 = dVar14 / dVar13;
    dVar15 = dVar15 / dVar13;
    dVar19 = dVar12 * dVar16 - (double)param_3[6] * dVar14;
    dVar18 = (double)param_3[7] * dVar14 - dVar12 * dVar17;
    dVar20 = (double)param_3[6] * dVar17 - (double)param_3[7] * dVar16;
    dVar18 = dVar18 + dVar18;
    dVar19 = dVar19 + dVar19;
    dVar20 = dVar20 + dVar20;
    dStack_98 = ((dVar9 * dVar15 - dVar7 * dVar16) - dVar8 * dVar17) - dVar10 * dVar14;
    local_a0 = (dVar9 * dVar14 + dVar10 * dVar15 + dVar7 * dVar17) - dVar8 * dVar16;
    dStack_a8 = (dVar9 * dVar17 + dVar8 * dVar15 + dVar10 * dVar16) - dVar7 * dVar14;
    local_b0 = (dVar9 * dVar16 + dVar7 * dVar15 + dVar8 * dVar14) - dVar10 * dVar17;
    dVar11 = -(double)param_3[6] + dVar18 * dVar15 + (dVar20 * dVar17 - dVar14 * dVar19);
    dVar13 = -(double)param_3[7] + dVar19 * dVar15 + (dVar14 * dVar18 - dVar20 * dVar16);
    dVar12 = (dVar20 * dVar15 - dVar12) + (dVar16 * dVar19 - dVar17 * dVar18);
    dVar17 = SQRT(local_a0 * local_a0 + local_b0 * local_b0 +
                  dStack_98 * dStack_98 + dStack_a8 * dStack_a8);
    dVar15 = dVar8 * dVar12 - dVar10 * dVar13;
    dVar16 = dVar10 * dVar11 - dVar12 * dVar7;
    dVar14 = dVar7 * dVar13 - dVar8 * dVar11;
    local_b0 = local_b0 / dVar17;
    dStack_a8 = dStack_a8 / dVar17;
    local_a0 = local_a0 / dVar17;
    dStack_98 = dStack_98 / dVar17;
    dVar14 = dVar14 + dVar14;
    dVar15 = dVar15 + dVar15;
    dVar16 = dVar16 + dVar16;
    local_90 = (double)param_2[6] + dVar11 + dVar15 * dVar9 + (dVar8 * dVar14 - dVar10 * dVar16);
    dStack_88 = (double)param_2[7] + dVar13 + dVar16 * dVar9 + (dVar10 * dVar15 - dVar14 * dVar7);
    local_80 = (double)param_2[8] + dVar12 + dVar14 * dVar9 + (dVar7 * dVar16 - dVar8 * dVar15);
    if ((PTR_PTR_019a26d8[0x10] & 0xe) != 0) {
      if (((DAT_01a3dcc8 & 1) == 0) && (iVar5 = FUN_0192134c(&DAT_01a3dcc8), iVar5 != 0)) {
        DAT_01a3dd10 = 0;
        DAT_01a3dd08 = _UNK_00416538;
        DAT_01a3dd00 = _DAT_00416530;
        FUN_01921464(&DAT_01a3dcc8);
      }
      lVar6 = FUN_018f5418();
      lVar2 = DAT_01a3dd00;
      if ((lVar6 < DAT_01a3dd00) ||
         (lVar6 = FUN_0192a4f0(DAT_01a3dd00,DAT_01a3dd08 + lVar6), lVar6 != lVar2)) {
        FUN_0192a790(1,&DAT_01a3dd10);
      }
      else {
        uVar4 = FUN_0192a640(0,&DAT_01a3dd10);
        (**(code **)(*(long *)*param_2 + 0x48))(auStack_198,(long *)*param_2);
                    /* try { // try from 01619cfc to 01619d03 has its CatchHandler @ 0161a014 */
        (**(code **)(*(long *)*param_3 + 0x48))(auStack_1c0);
        dVar9 = (double)param_2[3];
        dVar7 = (double)param_2[2];
        dVar10 = (double)param_2[8];
        dStack_e0 = -(double)param_2[4];
        dStack_d8 = (double)param_2[5];
        dVar8 = SQRT(dStack_e0 * dStack_e0 + dVar7 * dVar7 + dStack_d8 * dStack_d8 + dVar9 * dVar9);
        local_f0 = -dVar7 / dVar8;
        dStack_e8 = -dVar9 / dVar8;
        dStack_e0 = dStack_e0 / dVar8;
        dStack_d8 = dStack_d8 / dVar8;
        dVar9 = dVar10 * local_f0 - (double)param_2[6] * dStack_e0;
        dVar8 = (double)param_2[7] * dStack_e0 - dVar10 * dStack_e8;
        dVar7 = (double)param_2[6] * dStack_e8 - (double)param_2[7] * local_f0;
        dVar7 = dVar7 + dVar7;
        dVar8 = dVar8 + dVar8;
        dVar9 = dVar9 + dVar9;
        local_c0 = (dVar7 * dStack_d8 - dVar10) + (local_f0 * dVar9 - dStack_e8 * dVar8);
        local_d0 = -(double)param_2[6] + dVar8 * dStack_d8 + (dVar7 * dStack_e8 - dStack_e0 * dVar9)
        ;
        dStack_c8 = -(double)param_2[7] + dVar9 * dStack_d8 + (dStack_e0 * dVar8 - dVar7 * local_f0)
        ;
        dStack_120 = -(double)param_3[4];
        dStack_118 = (double)param_3[5];
        dVar7 = local_b0 * local_b0 + dStack_a8 * dStack_a8 + local_a0 * local_a0;
        dVar9 = (double)param_3[3];
        dVar8 = (double)param_3[2];
        dVar10 = (double)param_3[8];
        dVar11 = SQRT(dStack_120 * dStack_120 + dVar8 * dVar8 +
                      dStack_118 * dStack_118 + dVar9 * dVar9);
        local_130 = -dVar8 / dVar11;
        dStack_128 = -dVar9 / dVar11;
        dStack_120 = dStack_120 / dVar11;
        dStack_118 = dStack_118 / dVar11;
        dVar9 = dVar10 * local_130 - (double)param_3[6] * dStack_120;
        dVar11 = (double)param_3[6] * dStack_128 - (double)param_3[7] * local_130;
        dVar8 = (double)param_3[7] * dStack_120 - dVar10 * dStack_128;
        dVar11 = dVar11 + dVar11;
        dVar8 = dVar8 + dVar8;
        dVar9 = dVar9 + dVar9;
        local_100 = (dVar11 * dStack_118 - dVar10) + (local_130 * dVar9 - dStack_128 * dVar8);
        local_110 = -(double)param_3[6] + dVar8 * dStack_118 +
                    (dVar11 * dStack_128 - dStack_120 * dVar9);
        dStack_108 = -(double)param_3[7] + dVar9 * dStack_118 +
                     (dStack_120 * dVar8 - dVar11 * local_130);
        if (DAT_004188a8 <= dVar7) {
          dVar7 = SQRT(dVar7);
          if (DAT_00418830 <= ABS(dStack_98)) {
            dVar8 = atan(dVar7 / dStack_98);
            dVar8 = dVar8 + dVar8;
          }
          else {
            dVar8 = DAT_00418458;
            if (0.0 < dStack_98) {
              dVar8 = DAT_00417e90;
            }
          }
          dVar7 = dVar7 * (dVar8 / dVar7);
        }
        else {
          dVar7 = (dVar7 + dVar7) / dStack_98;
        }
                    /* try { // try from 01619f50 to 01619f8b has its CatchHandler @ 01619fe4 */
        FUN_0161a030(*param_4,param_4[1],dVar7,
                     SQRT(local_90 * local_90 + dStack_88 * dStack_88 + local_80 * local_80) *
                     1000.0,param_4[2],(double)param_4[3] * 1000.0,PTR_PTR_019a26d8,2,
                     "{}New calibrations for cam {} not within limits.\n\tBase: {}\n\tComparison: {}\n\tLimits: Max focal delta: {}px, max principal point delta: {}px\n\tBase T_DC: \t{}\n\tComparison T_DC: \t{}\n\tDelta T_CC: \t{} : {:.2g} rad, {:.2g} mm\n\tLimits: {:.2g} rad, {:.2g} mm"
                     ,0xf8,uVar4,(long)param_1,auStack_198,auStack_1c0,&local_f0,&local_130,
                     &local_b0);
        if (local_1a8 != 0) {
          free(*(void **)(local_1a8 + -8));
        }
        if (local_180 != 0) {
          free(*(void **)(local_180 + -8));
        }
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0161a030  FUN_0161a030  size=360

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0161a030(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 *param_7,undefined4 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 *local_1e0;
  undefined *puStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 *local_1c0;
  undefined *puStack_1b8;
  undefined8 *local_1b0;
  undefined *puStack_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined *local_178;
  undefined8 uStack_170;
  undefined *local_168;
  undefined8 local_160;
  undefined *puStack_158;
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
  local_1e0 = &uStack_1e8;
  puStack_1d8 = PTR_FUN_01997438;
  local_f0 = &local_e8;
  local_1c0 = &local_1f0;
  local_1b0 = &local_1f8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_1c8 = 0;
  puStack_1b8 = PTR_FUN_0199dfa8;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_1a8 = PTR_FUN_0199dfa8;
  local_198 = 0;
  local_188 = 0;
  uStack_180 = param_15;
  local_178 = PTR_FUN_01999590;
  uStack_170 = param_16;
  local_160 = param_17;
  puStack_158 = PTR_FUN_01999590;
  local_168 = PTR_FUN_01999590;
  local_148 = 0;
  local_138 = 0;
  local_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0161a11c to 0161a153 has its CatchHandler @ 0161a198 */
  local_1f8 = param_14;
  local_1f0 = param_13;
  uStack_1e8 = param_11;
  local_1d0 = param_12;
  local_1a0 = param_1;
  local_190 = param_2;
  local_150 = param_3;
  local_140 = param_4;
  local_130 = param_5;
  local_120 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_9,param_10,0xaaaafffaaff3f,&local_1e0,0);
  thunk_FUN_01849690(param_8,*param_7,param_7[1],local_e0,local_d8);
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


// ==== 0161a3dc  FUN_0161a3dc  size=192

void FUN_0161a3dc(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 auStack_a0 [8];
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 **local_68;
  undefined8 **ppuStack_60;
  undefined1 *local_58;
  undefined8 *puStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  local_68 = (undefined8 **)*param_1;
  ppuStack_60 = (undefined8 **)param_1[3];
  local_58 = (undefined1 *)param_1[6];
  puStack_50 = (undefined8 *)param_1[1];
  local_48 = param_1[4];
  uStack_40 = param_1[7];
  local_38 = param_1[2];
  uStack_30 = param_1[5];
  local_28 = param_1[8];
  FUN_00706090(&local_90,&local_68);
  uVar2 = param_1[10];
  uVar1 = param_1[9];
  uVar3 = param_1[0xb];
  local_98 = param_2 + 8;
  local_68 = &local_98;
  param_2[1] = uStack_88;
  *param_2 = local_90;
  param_2[3] = uStack_78;
  param_2[2] = uStack_80;
  param_2[5] = uVar2;
  param_2[4] = uVar1;
  param_2[6] = uVar3;
  param_2[8] = param_1[0xc];
  param_2[9] = param_1[0x12];
  param_2[10] = param_1[0x18];
  local_90 = param_1 + 0xc;
  ppuStack_60 = &local_90;
  local_58 = auStack_a0;
  puStack_50 = local_98;
  FUN_00708488(&local_68);
  return;
}


// ==== 0161a49c  FUN_0161a49c  size=912

void FUN_0161a49c(ulong param_1,uint *param_2,long param_3,ushort *param_4,ulong *param_5)

{
  ushort *puVar1;
  ushort *puVar2;
  long lVar3;
  long lVar4;
  uint *puVar5;
  ushort *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  uint *puVar13;
  long lVar14;
  uint *puVar15;
  long lVar16;
  ulong uVar17;
  uint *__ptr;
  void *__ptr_00;
  ulong uVar18;
  uint *puVar19;
  uint uVar20;
  uint uVar21;
  ushort *local_a0;
  ushort *puStack_98;
  ushort *local_90;
  ushort *puStack_88;
  ushort *local_80;
  ushort *puStack_78;
  
  puVar2 = param_4 + param_3 * 2;
  local_a0 = param_4;
  puStack_98 = puVar2;
  local_90 = puVar2;
  puStack_88 = param_4;
  local_80 = puVar2;
  puStack_78 = param_4;
  FUN_0161a9ac(&puStack_88,&local_a0);
  __ptr_00 = (void *)*param_5;
  if ((ulong)(((long)(param_5[2] - (long)__ptr_00) >> 2) * -0x3333333333333333) < param_1) {
    if (0xccccccccccccccc < param_1) {
LAB_0161a820:
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    uVar18 = param_5[1];
    lVar12 = FUN_0068b3fc(param_1 * 0x14);
    lVar14 = uVar18 - (long)__ptr_00;
    uVar17 = lVar12 + lVar14;
    if (lVar14 != 0) {
      lVar16 = 0;
      do {
        lVar3 = uVar18 + lVar16;
        uVar8 = *(undefined4 *)(lVar3 + -0x14);
        lVar4 = lVar12 + (lVar14 >> 2) * 4 + lVar16;
        lVar16 = lVar16 + -0x14;
        *(undefined2 *)(lVar4 + -0x10) = *(undefined2 *)(lVar3 + -0x10);
        *(undefined4 *)(lVar4 + -0x14) = uVar8;
        *(undefined8 *)(lVar4 + -0xc) = *(undefined8 *)(lVar3 + -0xc);
        *(undefined4 *)(lVar4 + -4) = *(undefined4 *)(lVar3 + -4);
      } while ((long)__ptr_00 - uVar18 != lVar16);
      uVar17 = lVar12 + (lVar14 >> 2) * 4 + lVar16;
    }
    *param_5 = uVar17;
    param_5[1] = lVar12 + lVar14;
    param_5[2] = lVar12 + param_1 * 0x14;
    if (__ptr_00 != (void *)0x0) {
      free(__ptr_00);
    }
  }
  if (param_1 != 0) {
    puVar5 = param_2 + param_1 * 0x10;
    do {
      uVar7 = *param_2;
      uVar18 = (long)puVar2 - (long)param_4 >> 2;
      puVar1 = param_4;
      uVar17 = (long)puVar2 - (long)param_4;
      while (uVar10 = uVar18, uVar17 != 0) {
        uVar17 = uVar10 >> 1;
        puVar6 = puVar1 + uVar17 * 2;
        if (((short)*puVar6 < (short)uVar7) ||
           ((uVar18 = uVar17, (uint)*puVar6 == (uVar7 & 0xffff) &&
            ((int)(short)puVar6[1] < (int)uVar7 >> 0x10)))) {
          puVar1 = puVar6 + 2;
          uVar17 = uVar10 + ~uVar17;
          uVar18 = uVar17;
        }
      }
      if (((puVar1 == puVar2) || ((short)uVar7 < (short)*puVar1)) ||
         (((uint)*puVar1 == (uVar7 & 0xffff) && ((int)uVar7 >> 0x10 < (int)(short)puVar1[1])))) {
        __ptr = (uint *)param_5[1];
        uVar11 = param_2[2];
        uVar21 = param_2[3];
        uVar20 = param_2[4];
        uVar9 = *(undefined1 *)((long)param_2 + 9);
        if (__ptr < (uint *)param_5[2]) {
          *__ptr = uVar7;
          *(char *)(__ptr + 1) = (char)uVar11;
          *(undefined1 *)((long)__ptr + 5) = uVar9;
          __ptr[2] = uVar21;
          __ptr[3] = uVar20;
          __ptr[4] = 0;
          param_5[1] = (ulong)(__ptr + 5);
        }
        else {
          puVar19 = (uint *)*param_5;
          lVar14 = (long)__ptr - (long)puVar19 >> 2;
          uVar17 = lVar14 * -0x3333333333333333 + 1;
          if (0xccccccccccccccc < uVar17) {
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(param_5);
          }
          lVar12 = (long)param_5[2] - (long)puVar19 >> 2;
          uVar18 = lVar12 * -0x6666666666666666;
          if (uVar17 <= uVar18) {
            uVar17 = uVar18;
          }
          if (0x666666666666665 < (ulong)(lVar12 * -0x3333333333333333)) {
            uVar17 = 0xccccccccccccccc;
          }
          if (uVar17 == 0) {
            lVar12 = 0;
          }
          else {
            if (0xccccccccccccccc < uVar17) goto LAB_0161a820;
            lVar12 = FUN_0068b3fc(uVar17 * 0x14);
          }
          puVar13 = (uint *)(lVar12 + lVar14 * 4);
          *puVar13 = uVar7;
          *(char *)(puVar13 + 1) = (char)uVar11;
          *(undefined1 *)((long)puVar13 + 5) = uVar9;
          puVar13[2] = uVar21;
          puVar13[3] = uVar20;
          puVar13[4] = 0;
          puVar15 = puVar13;
          if (__ptr != puVar19) {
            lVar14 = 0;
            do {
              uVar8 = *(undefined4 *)((long)__ptr + lVar14 + -0x14);
              lVar16 = lVar14 + -0x14;
              *(undefined2 *)((long)puVar13 + lVar14 + -0x10) =
                   *(undefined2 *)((long)__ptr + lVar14 + -0x10);
              *(undefined4 *)((long)puVar13 + lVar14 + -0x14) = uVar8;
              *(undefined8 *)((long)puVar13 + lVar14 + -0xc) =
                   *(undefined8 *)((long)__ptr + lVar14 + -0xc);
              *(undefined4 *)((long)puVar13 + lVar14 + -4) =
                   *(undefined4 *)((long)__ptr + lVar14 + -4);
              lVar14 = lVar16;
            } while ((long)puVar19 - (long)__ptr != lVar16);
            __ptr = (uint *)*param_5;
            puVar15 = (uint *)((long)puVar13 + lVar16);
          }
          *param_5 = (ulong)puVar15;
          param_5[1] = (ulong)(puVar13 + 5);
          param_5[2] = lVar12 + uVar17 * 0x14;
          if (__ptr != (uint *)0x0) {
            free(__ptr);
          }
        }
      }
      param_2 = param_2 + 0x10;
    } while (param_2 != puVar5);
  }
  return;
}


// ==== 0161a82c  FUN_0161a82c  size=336

void FUN_0161a82c(undefined8 param_1,undefined8 param_2,long param_3,undefined4 *param_4,
                 undefined8 param_5)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 *local_58;
  undefined4 *local_50;
  undefined4 *local_48;
  
  local_48 = (undefined4 *)0x0;
  lVar10 = param_3 * 4;
  local_58 = (undefined4 *)0x0;
  local_50 = (undefined4 *)0x0;
  if (lVar10 != 0) {
    if (lVar10 < 0) {
                    /* try { // try from 0161a974 to 0161a97b has its CatchHandler @ 0161a98c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_58);
    }
                    /* try { // try from 0161a864 to 0161a86b has its CatchHandler @ 0161a98c */
    local_58 = (undefined4 *)FUN_0068b3fc(lVar10);
    local_48 = local_58 + ((param_3 << 2) >> 2);
    local_50 = local_58;
    if (param_3 != 0) {
      puVar4 = param_4;
      if ((0x1b < lVar10 - 4U) &&
         ((param_4 + param_3 <= local_58 || (local_58 + param_3 <= param_4)))) {
        uVar1 = (lVar10 - 4U >> 2) + 1;
        uVar6 = uVar1 & 0x7ffffffffffffff8;
        puVar7 = (undefined8 *)(local_58 + 4);
        local_50 = local_58 + uVar6;
        puVar8 = (undefined8 *)(param_4 + 4);
        uVar9 = uVar6;
        do {
          puVar2 = puVar8 + -1;
          uVar11 = puVar8[-2];
          uVar13 = puVar8[1];
          uVar12 = *puVar8;
          uVar9 = uVar9 - 8;
          puVar8 = puVar8 + 4;
          puVar7[-1] = *puVar2;
          puVar7[-2] = uVar11;
          puVar7[1] = uVar13;
          *puVar7 = uVar12;
          puVar7 = puVar7 + 4;
        } while (uVar9 != 0);
        puVar4 = param_4 + uVar6;
        if (uVar1 == uVar6) goto LAB_0161a8dc;
      }
      puVar3 = local_50;
      do {
        puVar5 = puVar4 + 1;
        local_50 = puVar3 + 1;
        *puVar3 = *puVar4;
        puVar3 = local_50;
        puVar4 = puVar5;
      } while (param_4 + param_3 != puVar5);
    }
  }
LAB_0161a8dc:
  lVar10 = (long)local_50 - (long)local_58;
  if ((lVar10 != -4) && ((local_58 != (undefined4 *)0x0 || (lVar10 == 0)))) {
                    /* try { // try from 0161a8f4 to 0161a903 has its CatchHandler @ 0161a97c */
    FUN_0161a49c(param_1,param_2,lVar10 >> 2,local_58,param_5);
    if (local_58 != (undefined4 *)0x0) {
      free(local_58);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 0161a9ac  FUN_0161a9ac  size=1896

void FUN_0161a9ac(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  uint *puVar10;
  long lVar11;
  uint *puVar12;
  long lVar13;
  long lVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 local_450;
  undefined8 local_440;
  undefined8 uStack_438;
  uint *local_430;
  undefined8 local_420;
  undefined8 uStack_418;
  uint *local_410;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  uint *local_3b0;
  undefined8 local_3a0;
  undefined8 uStack_398;
  uint *local_390;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 local_360;
  undefined8 uStack_358;
  uint *local_350;
  undefined8 local_340;
  undefined8 uStack_338;
  uint *local_330;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 local_300;
  undefined8 uStack_2f8;
  uint *local_2f0;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  long local_2d0;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  uint *local_2b0;
  undefined8 local_2a0;
  undefined8 uStack_298;
  long local_290;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  uint *local_240;
  undefined8 local_230;
  undefined8 uStack_228;
  long local_220;
  undefined8 local_210;
  undefined8 uStack_208;
  long local_200;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  long local_1e0;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  uint *local_1a0;
  undefined8 local_190;
  undefined8 uStack_188;
  long local_180;
  undefined8 local_170;
  undefined8 uStack_168;
  long local_160;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_130;
  undefined8 uStack_128;
  uint *local_120;
  undefined8 local_110;
  undefined8 uStack_108;
  long local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  uint *local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  uint *local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  uint *local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  
LAB_0161aa04:
  do {
    puVar16 = (uint *)param_2[2];
    puVar17 = (uint *)param_1[2];
    lVar11 = (long)puVar16 - (long)puVar17;
    uVar9 = lVar11 >> 2;
    switch(uVar9) {
    case 0:
    case 1:
      return;
    case 2:
      puVar17 = puVar16 + -1;
      param_2[2] = puVar17;
      puVar12 = (uint *)param_1[2];
      if ((short)*puVar12 <= (short)puVar16[-1]) {
        if ((short)puVar16[-1] != (short)*puVar12) {
          return;
        }
        if (*(short *)((long)puVar12 + 2) <= *(short *)((long)puVar16 + -2)) {
          return;
        }
      }
      uVar1 = *puVar12;
      *puVar12 = *puVar17;
      *puVar17 = uVar1;
      return;
    case 3:
      local_e0 = param_1[2];
      uStack_e8 = param_1[1];
      local_f0 = *param_1;
      uStack_108 = param_1[1];
      local_110 = *param_1;
      local_100 = param_1[2] + 4;
      uStack_128 = param_2[1];
      local_130 = *param_2;
      local_120 = puVar16 + -1;
      param_2[2] = local_120;
      FUN_0161b114(&local_f0,&local_110,&local_130);
      return;
    case 4:
      local_140 = param_1[2];
      uStack_148 = param_1[1];
      local_150 = *param_1;
      uStack_168 = param_1[1];
      local_170 = *param_1;
      local_160 = param_1[2] + 4;
      uStack_188 = param_1[1];
      local_190 = *param_1;
      local_180 = param_1[2] + 8;
      uStack_1a8 = param_2[1];
      local_1b0 = *param_2;
      local_1a0 = puVar16 + -1;
      param_2[2] = local_1a0;
      FUN_0161b258(&local_150,&local_170,&local_190,&local_1b0);
      return;
    case 5:
      local_1c0 = param_1[2];
      uStack_1c8 = param_1[1];
      local_1d0 = *param_1;
      uStack_1e8 = param_1[1];
      local_1f0 = *param_1;
      local_1e0 = param_1[2] + 4;
      uStack_208 = param_1[1];
      local_210 = *param_1;
      local_200 = param_1[2] + 8;
      uStack_228 = param_1[1];
      local_230 = *param_1;
      local_220 = param_1[2] + 0xc;
      uStack_248 = param_2[1];
      local_250 = *param_2;
      local_240 = puVar16 + -1;
      param_2[2] = local_240;
      FUN_0161b3a8(&local_1d0,&local_1f0,&local_210,&local_230,&local_250);
      return;
    }
    if (lVar11 < 0x7c) {
      uStack_258 = param_1[1];
      local_260 = *param_1;
      local_80 = puVar17 + 1;
      uStack_48 = param_1[1];
      local_50 = *param_1;
      uStack_a8 = param_1[1];
      local_b0 = *param_1;
      local_a0 = puVar17 + 2;
      local_90 = local_260;
      uStack_88 = uStack_258;
      local_70 = local_260;
      uStack_68 = uStack_258;
      local_60 = puVar17;
      FUN_0161b114(&local_70,&local_90,&local_b0);
      if (puVar17 + 3 == puVar16) {
        return;
      }
      lVar11 = 0;
      puVar15 = puVar17 + 3;
      puVar12 = puVar17 + 2;
      do {
        puVar10 = puVar15;
        if (((short)*puVar10 < (short)*puVar12) ||
           (((short)*puVar10 == (short)*puVar12 &&
            (*(short *)((long)puVar10 + 2) < *(short *)((long)puVar12 + 2))))) {
          uVar1 = *puVar10;
          *puVar10 = *puVar12;
          lVar14 = lVar11;
          if (puVar12 != puVar17) {
            do {
              uVar4 = *(ushort *)((long)puVar17 + lVar14 + 4);
              if (((short)uVar4 <= (short)uVar1) &&
                 (((uint)uVar4 != (uVar1 & 0xffff) ||
                  ((int)*(short *)((long)puVar17 + lVar14 + 6) <= (int)uVar1 >> 0x10)))) break;
              lVar13 = lVar14 + -4;
              *(undefined4 *)((long)puVar17 + lVar14 + 8) =
                   *(undefined4 *)((long)puVar17 + lVar14 + 4);
              lVar14 = lVar13;
            } while (lVar13 != -8);
            puVar12 = (uint *)((long)puVar17 + lVar14 + 8);
          }
          *puVar12 = uVar1;
        }
        lVar11 = lVar11 + 4;
        puVar15 = puVar10 + 1;
        puVar12 = puVar10;
        if (puVar10 + 1 == puVar16) {
          return;
        }
      } while( true );
    }
    uStack_68 = param_1[1];
    local_70 = *param_1;
    puVar12 = puVar16 + -1;
    uStack_88 = param_2[1];
    local_90 = *param_2;
    if (lVar11 < 0xf9d) {
      uStack_318 = param_1[1];
      local_320 = *param_1;
      local_310 = param_1[2];
      puVar17 = puVar17 + (uVar9 >> 1 & 0x7fff);
      local_360 = local_90;
      uStack_358 = uStack_88;
      local_350 = puVar12;
      local_340 = local_70;
      uStack_338 = uStack_68;
      local_330 = puVar17;
      iVar7 = FUN_0161b114(&local_320,&local_340,&local_360);
    }
    else {
      local_270 = param_1[2];
      uStack_278 = param_1[1];
      local_280 = *param_1;
      uStack_298 = param_1[1];
      local_2a0 = *param_1;
      puVar17 = puVar17 + (uVar9 >> 1);
      local_2d0 = (long)puVar17 + (uVar9 & 0xfffffffffffffffc);
      local_290 = param_1[2] + (uVar9 & 0xfffffffffffffffc);
      local_300 = local_90;
      uStack_2f8 = uStack_88;
      local_2f0 = puVar12;
      local_2e0 = local_70;
      uStack_2d8 = uStack_68;
      local_2c0 = local_70;
      uStack_2b8 = uStack_68;
      local_2b0 = puVar17;
      iVar7 = FUN_0161b3a8(&local_280,&local_2a0,&local_2c0,&local_2e0,&local_300);
    }
    uStack_a8 = param_1[1];
    local_b0 = *param_1;
    puVar15 = (uint *)param_1[2];
    uStack_48 = uStack_88;
    local_50 = local_90;
    sVar5 = (short)*puVar17;
    sVar3 = (short)*puVar15;
    if (sVar3 < sVar5) {
LAB_0161ab28:
      puVar15 = puVar15 + 1;
      if (puVar15 < puVar12) goto LAB_0161ac94;
      goto LAB_0161ab34;
    }
    sVar2 = *(short *)((long)puVar15 + 2);
    if ((sVar3 == sVar5) && (sVar2 < *(short *)((long)puVar17 + 2))) goto LAB_0161ab28;
    puVar16 = puVar16 + -2;
    while (puVar12 = puVar16, puVar15 != puVar12) {
      if (((short)*puVar12 < sVar5) ||
         ((puVar16 = puVar12 + -1, (short)*puVar12 == sVar5 &&
          (*(short *)((long)puVar12 + 2) < *(short *)((long)puVar17 + 2))))) goto LAB_0161ac68;
    }
    uStack_48 = param_2[1];
    local_50 = *param_2;
    puVar16 = (uint *)(param_2[2] + -4);
    puVar17 = puVar15 + 1;
    if ((*(short *)puVar16 <= sVar3) &&
       ((sVar3 != *(short *)puVar16 || (*(short *)(param_2[2] + -2) <= sVar2)))) {
      if (puVar17 == puVar16) {
        return;
      }
      puVar17 = puVar15 + 2;
      while (((short)puVar17[-1] <= sVar3 &&
             ((sVar3 != (short)puVar17[-1] || (*(short *)((long)puVar17 + -2) <= sVar2))))) {
        bVar6 = puVar17 == puVar16;
        puVar17 = puVar17 + 1;
        if (bVar6) {
          return;
        }
      }
      uVar1 = puVar17[-1];
      puVar17[-1] = *puVar16;
      *puVar16 = uVar1;
    }
    if (puVar17 == puVar16) {
      return;
    }
    while( true ) {
      sVar5 = (short)*puVar17;
      sVar3 = *(short *)param_1[2];
      sVar2 = ((short *)param_1[2])[1];
      puVar12 = puVar17;
      while ((sVar5 <= sVar3 && ((sVar3 != sVar5 || (*(short *)((long)puVar12 + 2) <= sVar2))))) {
        puVar12 = puVar12 + 1;
        sVar5 = (short)*puVar12;
      }
      do {
        do {
          puVar17 = puVar16;
          puVar16 = puVar17 + -1;
        } while (sVar3 < (short)*puVar16);
      } while ((sVar3 == (short)*puVar16) && (sVar2 < *(short *)((long)puVar17 + -2)));
      if (puVar16 <= puVar12) break;
      uVar1 = *puVar12;
      puVar17 = puVar12 + 1;
      *puVar12 = *puVar16;
      *puVar16 = uVar1;
    }
    param_1[2] = puVar12;
    param_1[1] = uStack_a8;
    *param_1 = local_b0;
  } while( true );
LAB_0161ac68:
  uVar1 = *puVar15;
  iVar7 = iVar7 + 1;
  *puVar15 = *puVar12;
  *puVar12 = uVar1;
  puVar15 = puVar15 + 1;
  if (puVar15 < puVar12) {
LAB_0161ac94:
    do {
      sVar5 = (short)*puVar17;
      for (; ((short)*puVar15 < sVar5 ||
             (((short)*puVar15 == sVar5 &&
              (*(short *)((long)puVar15 + 2) < *(short *)((long)puVar17 + 2)))));
          puVar15 = puVar15 + 1) {
      }
      puVar16 = puVar12 + -1;
      do {
        puVar12 = puVar16;
        if ((short)*puVar12 < sVar5) break;
        puVar16 = puVar12 + -1;
      } while (((short)*puVar12 != sVar5) ||
              (*(short *)((long)puVar17 + 2) <= *(short *)((long)puVar12 + 2)));
      if (puVar12 < puVar15) break;
      uVar1 = *puVar15;
      *puVar15 = *puVar12;
      *puVar12 = uVar1;
      if (puVar17 == puVar15) {
        uStack_68 = uStack_88;
        local_70 = local_90;
        puVar17 = puVar12;
      }
      iVar7 = iVar7 + 1;
      puVar15 = puVar15 + 1;
    } while( true );
  }
LAB_0161ab34:
  if (puVar15 != puVar17) {
    if (((short)*puVar17 < (short)*puVar15) ||
       (((short)*puVar17 == (short)*puVar15 &&
        (*(short *)((long)puVar17 + 2) < *(short *)((long)puVar15 + 2))))) {
      uVar1 = *puVar15;
      iVar7 = iVar7 + 1;
      *puVar15 = *puVar17;
      *puVar17 = uVar1;
    }
  }
  if (iVar7 == 0) {
    local_370 = param_1[2];
    uStack_378 = param_1[1];
    local_380 = *param_1;
    local_3a0 = local_b0;
    uStack_398 = uStack_a8;
    local_390 = puVar15;
    uVar9 = FUN_0161b554(&local_380,&local_3a0);
    uStack_3b8 = uStack_a8;
    local_3c0 = local_b0;
    uStack_3d8 = param_2[1];
    local_3e0 = *param_2;
    local_3d0 = param_2[2];
    local_3b0 = puVar15 + 1;
    uVar8 = FUN_0161b554(&local_3c0,&local_3e0);
    if ((uVar8 & 1) != 0) {
      if ((uVar9 & 1) != 0) {
        return;
      }
      goto LAB_0161ac24;
    }
    if ((uVar9 & 1) != 0) {
      param_1[2] = puVar15 + 1;
      param_1[1] = uStack_a8;
      *param_1 = local_b0;
      goto LAB_0161aa04;
    }
  }
  if ((long)puVar15 - param_1[2] < param_2[2] - (long)puVar15) {
    local_3f0 = param_1[2];
    uStack_3f8 = param_1[1];
    local_400 = *param_1;
    uStack_418 = uStack_a8;
    local_420 = local_b0;
    local_410 = puVar15;
    FUN_0161a9ac(&local_400,&local_420);
    param_1[2] = puVar15 + 1;
    param_1[1] = uStack_a8;
    *param_1 = local_b0;
    goto LAB_0161aa04;
  }
  local_430 = puVar15 + 1;
  uStack_438 = uStack_a8;
  local_440 = local_b0;
  uStack_458 = param_2[1];
  local_460 = *param_2;
  local_450 = param_2[2];
  FUN_0161a9ac(&local_440,&local_460);
LAB_0161ac24:
  param_2[2] = puVar15;
  param_2[1] = uStack_a8;
  *param_2 = local_b0;
  goto LAB_0161aa04;
}


// ==== 0161b114  FUN_0161b114  size=324

undefined8 FUN_0161b114(long param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  short sVar2;
  short sVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  
  psVar5 = *(short **)(param_2 + 0x10);
  psVar6 = *(short **)(param_1 + 0x10);
  sVar2 = *psVar5;
  sVar3 = psVar5[1];
  if ((sVar2 < *psVar6) || ((sVar2 == *psVar6 && (sVar3 < psVar6[1])))) {
    psVar4 = *(short **)(param_3 + 0x10);
    if ((*psVar4 < sVar2) || ((*psVar4 == sVar2 && (psVar4[1] < sVar3)))) {
      uVar1 = *(undefined4 *)psVar6;
      *(undefined4 *)psVar6 = *(undefined4 *)psVar4;
      *(undefined4 *)psVar4 = uVar1;
      return 1;
    }
    uVar1 = *(undefined4 *)psVar6;
    *(undefined4 *)psVar6 = *(undefined4 *)psVar5;
    *(undefined4 *)psVar5 = uVar1;
    psVar5 = *(short **)(param_3 + 0x10);
    psVar6 = *(short **)(param_2 + 0x10);
    if (*psVar6 <= *psVar5) {
      if (*psVar5 != *psVar6) {
        return 1;
      }
      if (psVar6[1] <= psVar5[1]) {
        return 1;
      }
    }
    uVar1 = *(undefined4 *)psVar6;
    *(undefined4 *)psVar6 = *(undefined4 *)psVar5;
    *(undefined4 *)psVar5 = uVar1;
  }
  else {
    psVar6 = *(short **)(param_3 + 0x10);
    if (sVar2 <= *psVar6) {
      if (*psVar6 != sVar2) {
        return 0;
      }
      if (sVar3 <= psVar6[1]) {
        return 0;
      }
    }
    uVar1 = *(undefined4 *)psVar5;
    *(undefined4 *)psVar5 = *(undefined4 *)psVar6;
    *(undefined4 *)psVar6 = uVar1;
    psVar6 = *(short **)(param_2 + 0x10);
    psVar5 = *(short **)(param_1 + 0x10);
    if (*psVar5 <= *psVar6) {
      if (*psVar6 != *psVar5) {
        return 1;
      }
      if (psVar5[1] <= psVar6[1]) {
        return 1;
      }
    }
    uVar1 = *(undefined4 *)psVar5;
    *(undefined4 *)psVar5 = *(undefined4 *)psVar6;
    *(undefined4 *)psVar6 = uVar1;
  }
  return 2;
}


// ==== 0161b258  FUN_0161b258  size=336

int FUN_0161b258(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,long param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  local_40 = param_1[2];
  uStack_48 = param_1[1];
  local_50 = *param_1;
  local_60 = param_2[2];
  uStack_68 = param_2[1];
  local_70 = *param_2;
  local_80 = param_3[2];
  uStack_88 = param_3[1];
  local_90 = *param_3;
  iVar2 = FUN_0161b114(&local_50,&local_70,&local_90);
  psVar4 = *(short **)(param_4 + 0x10);
  psVar5 = (short *)param_3[2];
  if (*psVar5 <= *psVar4) {
    if (*psVar4 != *psVar5) {
      return iVar2;
    }
    if (psVar5[1] <= psVar4[1]) {
      return iVar2;
    }
  }
  uVar1 = *(undefined4 *)psVar5;
  *(undefined4 *)psVar5 = *(undefined4 *)psVar4;
  *(undefined4 *)psVar4 = uVar1;
  psVar4 = (short *)param_3[2];
  psVar5 = (short *)param_2[2];
  if ((*psVar4 < *psVar5) || ((iVar3 = iVar2 + 1, *psVar4 == *psVar5 && (psVar4[1] < psVar5[1])))) {
    uVar1 = *(undefined4 *)psVar5;
    *(undefined4 *)psVar5 = *(undefined4 *)psVar4;
    *(undefined4 *)psVar4 = uVar1;
    psVar4 = (short *)param_2[2];
    psVar5 = (short *)param_1[2];
    if ((*psVar4 < *psVar5) || ((iVar3 = iVar2 + 2, *psVar4 == *psVar5 && (psVar4[1] < psVar5[1]))))
    {
      uVar1 = *(undefined4 *)psVar5;
      *(undefined4 *)psVar5 = *(undefined4 *)psVar4;
      iVar3 = iVar2 + 3;
      *(undefined4 *)psVar4 = uVar1;
    }
  }
  return iVar3;
}


// ==== 0161b3a8  FUN_0161b3a8  size=428

int FUN_0161b3a8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                long param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  local_40 = param_1[2];
  uStack_48 = param_1[1];
  local_50 = *param_1;
  local_60 = param_2[2];
  uStack_68 = param_2[1];
  local_70 = *param_2;
  local_80 = param_3[2];
  uStack_88 = param_3[1];
  local_90 = *param_3;
  local_a0 = param_4[2];
  uStack_a8 = param_4[1];
  local_b0 = *param_4;
  iVar2 = FUN_0161b258(&local_50,&local_70,&local_90,&local_b0);
  psVar4 = *(short **)(param_5 + 0x10);
  psVar5 = (short *)param_4[2];
  if (*psVar5 <= *psVar4) {
    if (*psVar4 != *psVar5) {
      return iVar2;
    }
    if (psVar5[1] <= psVar4[1]) {
      return iVar2;
    }
  }
  uVar1 = *(undefined4 *)psVar5;
  *(undefined4 *)psVar5 = *(undefined4 *)psVar4;
  *(undefined4 *)psVar4 = uVar1;
  psVar4 = (short *)param_4[2];
  psVar5 = (short *)param_3[2];
  if ((*psVar4 < *psVar5) || ((iVar3 = iVar2 + 1, *psVar4 == *psVar5 && (psVar4[1] < psVar5[1])))) {
    uVar1 = *(undefined4 *)psVar5;
    *(undefined4 *)psVar5 = *(undefined4 *)psVar4;
    *(undefined4 *)psVar4 = uVar1;
    psVar4 = (short *)param_3[2];
    psVar5 = (short *)param_2[2];
    if ((*psVar4 < *psVar5) || ((iVar3 = iVar2 + 2, *psVar4 == *psVar5 && (psVar4[1] < psVar5[1]))))
    {
      uVar1 = *(undefined4 *)psVar5;
      *(undefined4 *)psVar5 = *(undefined4 *)psVar4;
      *(undefined4 *)psVar4 = uVar1;
      psVar4 = (short *)param_2[2];
      psVar5 = (short *)param_1[2];
      if ((*psVar4 < *psVar5) ||
         ((iVar3 = iVar2 + 3, *psVar4 == *psVar5 && (psVar4[1] < psVar5[1])))) {
        uVar1 = *(undefined4 *)psVar5;
        *(undefined4 *)psVar5 = *(undefined4 *)psVar4;
        iVar3 = iVar2 + 4;
        *(undefined4 *)psVar4 = uVar1;
      }
    }
  }
  return iVar3;
}


// ==== 0161b554  FUN_0161b554  size=852

uint FUN_0161b554(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  short *psVar9;
  uint *puVar10;
  long lVar11;
  undefined8 local_220;
  undefined8 uStack_218;
  uint *local_210;
  undefined8 local_200;
  undefined8 uStack_1f8;
  long local_1f0;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  long local_1a0;
  undefined8 local_190;
  undefined8 uStack_188;
  long local_180;
  undefined8 local_170;
  undefined8 uStack_168;
  long local_160;
  undefined8 local_150;
  undefined8 uStack_148;
  long local_140;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_110;
  undefined8 uStack_108;
  long local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  long local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  long local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  uint *puVar4;
  
  local_1a0 = param_2[2];
  lVar11 = param_1[2];
  uVar6 = 1;
  switch(local_1a0 - lVar11 >> 2) {
  case 0:
  case 1:
    break;
  case 2:
    puVar7 = (undefined4 *)(local_1a0 + -4);
    param_2[2] = puVar7;
    psVar9 = (short *)param_1[2];
    if ((*(short *)(local_1a0 + -4) < *psVar9) ||
       ((uVar6 = 1, *(short *)(local_1a0 + -4) == *psVar9 &&
        (*(short *)(local_1a0 + -2) < psVar9[1])))) {
      uVar1 = *(undefined4 *)psVar9;
      *(undefined4 *)psVar9 = *puVar7;
      *puVar7 = uVar1;
      uVar6 = 1;
    }
    break;
  case 3:
    local_40 = param_1[2];
    uStack_48 = param_1[1];
    local_50 = *param_1;
    local_80 = local_1a0 + -4;
    uStack_68 = param_1[1];
    local_70 = *param_1;
    local_60 = param_1[2] + 4;
    uStack_88 = param_2[1];
    local_90 = *param_2;
    param_2[2] = local_80;
    FUN_0161b114(&local_50,&local_70,&local_90);
    uVar6 = 1;
    break;
  case 4:
    local_a0 = param_1[2];
    uStack_a8 = param_1[1];
    local_b0 = *param_1;
    local_100 = local_1a0 + -4;
    uStack_c8 = param_1[1];
    local_d0 = *param_1;
    local_c0 = param_1[2] + 4;
    uStack_e8 = param_1[1];
    local_f0 = *param_1;
    local_e0 = param_1[2] + 8;
    uStack_108 = param_2[1];
    local_110 = *param_2;
    param_2[2] = local_100;
    FUN_0161b258(&local_b0,&local_d0,&local_f0,&local_110);
    uVar6 = 1;
    break;
  case 5:
    local_120 = param_1[2];
    uStack_128 = param_1[1];
    local_130 = *param_1;
    local_1a0 = local_1a0 + -4;
    uStack_148 = param_1[1];
    local_150 = *param_1;
    local_140 = param_1[2] + 4;
    uStack_168 = param_1[1];
    local_170 = *param_1;
    local_160 = param_1[2] + 8;
    uStack_188 = param_1[1];
    local_190 = *param_1;
    local_180 = param_1[2] + 0xc;
    uStack_1a8 = param_2[1];
    local_1b0 = *param_2;
    param_2[2] = local_1a0;
    FUN_0161b3a8(&local_130,&local_150,&local_170,&local_190,&local_1b0);
    uVar6 = 1;
    break;
  default:
    uStack_218 = param_1[1];
    local_220 = *param_1;
    local_1d0 = param_1[2];
    uStack_1d8 = param_1[1];
    local_1e0 = *param_1;
    uStack_1f8 = param_1[1];
    local_200 = *param_1;
    local_1f0 = param_1[2] + 4;
    local_210 = (uint *)(lVar11 + 8);
    local_1c0 = local_220;
    uStack_1b8 = uStack_218;
    FUN_0161b114(&local_1e0,&local_200,&local_220);
    puVar4 = (uint *)(lVar11 + 0xc);
    puVar8 = (uint *)param_2[2];
    if (puVar4 != puVar8) {
      iVar5 = 0;
      puVar10 = (uint *)(lVar11 + 8);
      do {
        puVar3 = puVar4;
        if (((short)*puVar3 < (short)*puVar10) ||
           (((short)*puVar3 == (short)*puVar10 &&
            (*(short *)((long)puVar3 + 2) < *(short *)((long)puVar10 + 2))))) {
          uVar6 = *puVar3;
          *puVar3 = *puVar10;
          if (puVar10 != (uint *)param_1[2]) {
            do {
              puVar4 = puVar10 + -1;
              if (((short)(ushort)*puVar4 <= (short)uVar6) &&
                 (((uint)(ushort)*puVar4 != (uVar6 & 0xffff) ||
                  ((int)*(short *)((long)puVar10 + -2) <= (int)uVar6 >> 0x10)))) break;
              *puVar10 = puVar10[-1];
              puVar10 = puVar4;
            } while (puVar4 != (uint *)param_1[2]);
          }
          iVar5 = iVar5 + 1;
          *puVar10 = uVar6;
          if (iVar5 == 8) {
            uVar6 = 0;
            uVar2 = (uint)(puVar3 + 1 == (uint *)param_2[2]);
            goto LAB_0161b88c;
          }
          puVar8 = (uint *)param_2[2];
        }
        puVar4 = puVar3 + 1;
        puVar10 = puVar3;
      } while (puVar4 != puVar8);
    }
    uVar2 = (uint)puVar4;
    uVar6 = 1;
LAB_0161b88c:
    uVar6 = uVar6 | uVar2;
  }
  return uVar6 & 1;
}


// ==== 0161b8e8  FUN_0161b8e8  size=212

void FUN_0161b8e8(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  
  FUN_01910b30(param_1 + 1);
  if (param_1[6] < 0) {
    lVar5 = -1;
  }
  else {
    lVar5 = *param_1 + param_1[6];
  }
  lVar2 = param_1[8];
  uVar1 = 0;
  if (param_1[9] - lVar2 != 0) {
    uVar1 = (param_1[9] - lVar2 >> 3) * 0xaa - 1;
  }
  uVar4 = param_1[0xc] + param_1[0xb];
  if (uVar1 == uVar4) {
                    /* try { // try from 0161b950 to 0161b953 has its CatchHandler @ 0161b9bc */
    FUN_0161bba8(param_1 + 7);
    lVar2 = param_1[8];
    uVar4 = param_1[0xb] + param_1[0xc];
  }
  plVar3 = (long *)(*(long *)(lVar2 + (uVar4 / 0xaa) * 8) + (uVar4 % 0xaa) * 0x18);
  *plVar3 = lVar5;
  plVar3[1] = *param_2;
  plVar3[2] = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  param_1[0xc] = param_1[0xc] + 1;
  FUN_01910b6c(param_1 + 1);
  return;
}


// ==== 0161b9d0  FUN_0161b9d0  size=452

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0161b9d0(undefined8 *param_1,long *param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  
  FUN_01910b30(param_2 + 1);
  param_2[6] = param_3;
  if (param_2[0xc] != 0) {
                    /* try { // try from 0161ba1c to 0161ba37 has its CatchHandler @ 0161bb94 */
    if (((((ulong)param_2[0xc] < 3) || ((PTR_PTR_019a6bf8[0x10] & 0xe) == 0)) ||
        (FUN_0069c7cc(PTR_PTR_019a6bf8,2,"slamToTrackerQueue has too many messages: {}",0x2c),
        param_2[0xc] != 0)) &&
       (plVar2 = (long *)(*(long *)(param_2[8] + ((ulong)param_2[0xb] / 0xaa) * 8) +
                         ((ulong)param_2[0xb] % 0xaa) * 0x18), *plVar2 < 0)) {
      *plVar2 = *param_2 + param_3;
    }
    lVar3 = *(long *)(param_2[8] + ((ulong)param_2[0xb] / 0xaa) * 8);
    uVar4 = (ulong)param_2[0xb] % 0xaa;
    if (*(long *)(lVar3 + uVar4 * 0x18) <= param_3) {
      lVar3 = lVar3 + uVar4 * 0x18;
      lVar1 = *(long *)(lVar3 + 0x10);
      *param_1 = *(undefined8 *)(lVar3 + 8);
      param_1[1] = lVar1;
      if (lVar1 != 0) {
        FUN_0192a820(1,lVar1 + 8);
        plVar2 = *(long **)(*(long *)(param_2[8] + ((ulong)param_2[0xb] / 0xaa) * 8) +
                            ((ulong)param_2[0xb] % 0xaa) * 0x18 + 0x10);
        if ((plVar2 != (long *)0x0) &&
           (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar3 == 0)) {
          (**(code **)(*plVar2 + 0x10))(plVar2);
          FUN_01910a4c(plVar2);
        }
      }
      uVar4 = param_2[0xb] + _DAT_00410c60;
      param_2[0xc] = param_2[0xc] + _UNK_00410c68;
      param_2[0xb] = uVar4;
      if (0x153 < uVar4) {
        free(*(void **)param_2[8]);
        param_2[8] = param_2[8] + 8;
        param_2[0xb] = param_2[0xb] + -0xaa;
      }
      goto LAB_0161babc;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
LAB_0161babc:
  FUN_01910b6c(param_2 + 1);
  return;
}


// ==== 0161bba8  FUN_0161bba8  size=416

void FUN_0161bba8(long *param_1)

{
  void *__ptr;
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_58;
  void *local_50;
  void *pvStack_48;
  void *local_40;
  void *pvStack_38;
  long *local_30;
  
  if ((ulong)param_1[4] < 0xaa) {
    uVar4 = param_1[2] - param_1[1] >> 3;
    lVar2 = param_1[3] - *param_1;
    if ((ulong)(lVar2 >> 3) <= uVar4) {
      uVar1 = lVar2 >> 2;
      if (lVar2 == 0) {
        uVar1 = 1;
      }
      local_30 = param_1 + 3;
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_50 = (void *)FUN_0068b3fc(uVar1 * 8);
      pvStack_48 = (void *)((long)local_50 + uVar4 * 8);
      pvStack_38 = (void *)((long)local_50 + uVar1 * 8);
      local_40 = pvStack_48;
                    /* try { // try from 0161bc7c to 0161bc83 has its CatchHandler @ 0161bd58 */
      local_58 = FUN_0068b3fc(0xff0);
                    /* try { // try from 0161bc8c to 0161bc97 has its CatchHandler @ 0161bd48 */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 0161bcb4 to 0161bcbf has its CatchHandler @ 0161bd5c */
        FUN_00746a74(&local_50,lVar3);
      }
      __ptr = (void *)*param_1;
      lVar6 = param_1[3];
      lVar5 = param_1[2];
      param_1[1] = (long)pvStack_48;
      *param_1 = (long)local_50;
      param_1[3] = (long)pvStack_38;
      param_1[2] = (long)local_40;
      local_40 = (void *)lVar5;
      if (lVar5 != lVar3) {
        local_40 = (void *)(lVar5 + ((ulong)(lVar5 - lVar2) >> 3 ^ 0xffffffffffffffff) * 8);
      }
      if (__ptr == (void *)0x0) {
        return;
      }
      local_50 = __ptr;
      pvStack_48 = (void *)lVar3;
      pvStack_38 = (void *)lVar6;
      free(__ptr);
      return;
    }
    if (param_1[3] != param_1[2]) {
      local_50 = (void *)FUN_0068b3fc(0xff0);
      FUN_00746870(param_1,&local_50);
      return;
    }
    local_50 = (void *)FUN_0068b3fc(0xff0);
    FUN_00746a74(param_1,&local_50);
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  else {
    param_1[4] = param_1[4] - 0xaa;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


// ==== 0161be88  FUN_0161be88  size=216

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0161be88(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar2 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar2;
  uVar5 = param_2[5];
  uVar4 = param_2[4];
  uVar3 = param_2[7];
  uVar2 = param_2[6];
  uVar7 = param_2[3];
  uVar6 = param_2[2];
  param_1[8] = param_2[8];
  param_1[5] = uVar5;
  param_1[4] = uVar4;
  param_1[7] = uVar3;
  param_1[6] = uVar2;
  param_1[3] = uVar7;
  param_1[2] = uVar6;
  uVar2 = param_2[9];
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 10);
  param_1[9] = uVar2;
  lVar1 = *(long *)(param_3 + 0x20);
  if (lVar1 == 0) {
    param_1[0x10] = 0;
  }
  else if (param_3 == lVar1) {
    param_1[0x10] = param_1 + 0xc;
                    /* try { // try from 0161bf00 to 0161bf07 has its CatchHandler @ 0161bf60 */
    (**(code **)(**(long **)(param_3 + 0x20) + 0x18))(*(long **)(param_3 + 0x20),param_1 + 0xc);
  }
  else {
    param_1[0x10] = lVar1;
    *(undefined8 *)(param_3 + 0x20) = 0;
  }
  param_1[0x12] = 0;
  uVar3 = _UNK_00411e18;
  uVar2 = _DAT_00411e10;
  param_1[0x13] = 0;
  param_1[0x14] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x15) = 0;
  param_1[0x17] = uVar3;
  param_1[0x16] = uVar2;
  param_1[0x18] = 0;
  if (param_1[0x10] != 0) {
    return;
  }
                    /* try { // try from 0161bf44 to 0161bf5f has its CatchHandler @ 0161bf64 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(callback_) != nullptr",&DAT_0040e0d9,0);
}


// ==== 0161c000  FUN_0161c000  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0161c000(undefined8 *param_1,undefined8 *param_2,long param_3,undefined8 *param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar3 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar3;
  uVar5 = param_2[5];
  uVar2 = param_2[4];
  uVar4 = param_2[7];
  uVar3 = param_2[6];
  uVar7 = param_2[3];
  uVar6 = param_2[2];
  param_1[8] = param_2[8];
  param_1[5] = uVar5;
  param_1[4] = uVar2;
  param_1[7] = uVar4;
  param_1[6] = uVar3;
  param_1[3] = uVar7;
  param_1[2] = uVar6;
  uVar3 = param_2[9];
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 10);
  param_1[9] = uVar3;
  lVar1 = *(long *)(param_3 + 0x20);
  if (lVar1 == 0) {
    param_1[0x10] = 0;
  }
  else if (param_3 == lVar1) {
    param_1[0x10] = param_1 + 0xc;
                    /* try { // try from 0161c080 to 0161c087 has its CatchHandler @ 0161c0e4 */
    (**(code **)(**(long **)(param_3 + 0x20) + 0x18))(*(long **)(param_3 + 0x20),param_1 + 0xc);
  }
  else {
    param_1[0x10] = lVar1;
    *(undefined8 *)(param_3 + 0x20) = 0;
  }
  uVar2 = *param_4;
  *param_4 = 0;
  param_1[0x13] = param_5;
  param_1[0x14] = 0xffffffffffffffff;
  uVar4 = _UNK_00411e18;
  uVar3 = _DAT_00411e10;
  *(undefined4 *)(param_1 + 0x15) = 0;
  param_1[0x12] = uVar2;
  param_1[0x17] = uVar4;
  param_1[0x16] = uVar3;
  param_1[0x18] = 0;
  if (param_1[0x10] != 0) {
    return;
  }
                    /* try { // try from 0161c0c8 to 0161c0e3 has its CatchHandler @ 0161c0e8 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(callback_) != nullptr",&DAT_0040e0d9,0);
}


// ==== 0161c3cc  FUN_0161c3cc  size=740

void FUN_0161c3cc(double *param_1,double *param_2,double *param_3,double *param_4)

{
  undefined1 auVar1 [16];
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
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
  undefined1 auVar20 [16];
  double dVar21;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  double dStack_b8;
  double local_90;
  double dStack_88;
  double local_80;
  double local_78;
  double local_70;
  double dStack_68;
  double local_60;
  double local_58;
  double dStack_50;
  
  dStack_d8 = param_2[1];
  local_e0 = *param_2;
  dVar4 = -param_4[2];
  dVar5 = param_4[3];
  dVar8 = param_4[1];
  dVar6 = *param_4;
  dVar2 = param_4[6];
  dVar9 = param_3[2];
  dVar11 = param_3[1];
  dVar10 = *param_3;
  local_d0 = param_2[2];
  dVar3 = SQRT(dVar4 * dVar4 + dVar6 * dVar6 + dVar5 * dVar5 + dVar8 * dVar8);
  dVar14 = -dVar6 / dVar3;
  dVar15 = -dVar8 / dVar3;
  dVar4 = dVar4 / dVar3;
  dVar5 = dVar5 / dVar3;
  dVar19 = dVar2 * dVar14 - param_4[4] * dVar4;
  dVar8 = param_4[4] * dVar15 - param_4[5] * dVar14;
  dVar6 = dVar9 * dVar15 - param_3[1] * dVar4;
  dVar12 = param_3[1] * dVar14 - *param_3 * dVar15;
  dVar16 = param_4[5] * dVar4 - dVar2 * dVar15;
  dVar3 = *param_3 * dVar4 - dVar9 * dVar14;
  dVar16 = dVar16 + dVar16;
  dVar19 = dVar19 + dVar19;
  dVar6 = dVar6 + dVar6;
  dVar3 = dVar3 + dVar3;
  dVar12 = dVar12 + dVar12;
  dVar8 = dVar8 + dVar8;
  dVar13 = (dVar8 * dVar5 - dVar2) + (dVar14 * dVar19 - dVar15 * dVar16);
  dVar7 = -param_4[4] + dVar16 * dVar5 + (dVar8 * dVar15 - dVar4 * dVar19);
  dVar16 = -param_4[5] + dVar19 * dVar5 + (dVar4 * dVar16 - dVar8 * dVar14);
  local_90 = 0.0;
  dStack_88 = 0.0;
  local_80 = 1.0;
  FUN_00e0fcac(&local_78,&local_e0,&local_90);
  local_90 = (dVar7 + dVar10 + dVar6 * dVar5 + (dVar12 * dVar15 - dVar4 * dVar3)) - dVar7;
  dStack_88 = (dVar16 + dVar11 + dVar3 * dVar5 + (dVar4 * dVar6 - dVar12 * dVar14)) - dVar16;
  local_80 = (dVar13 + dVar9 + dVar12 * dVar5 + (dVar14 * dVar3 - dVar15 * dVar6)) - dVar13;
  local_f8 = 0;
  uStack_f0 = 0;
  local_e8 = 0x3ff0000000000000;
  FUN_00e0fcac(&local_e0,&local_90,&local_f8);
  dVar21 = local_c8 * local_c0 + local_e0 * dStack_d8;
  dVar14 = local_c0 * local_c0 + dStack_d8 * dStack_d8;
  dVar3 = local_c0 * dStack_b8 + dStack_d8 * local_d0;
  dVar5 = dStack_b8 * dStack_b8 + local_d0 * local_d0;
  dVar12 = local_58 * dStack_50 + local_70 * dStack_68 + dVar3;
  dVar19 = dStack_50 * dStack_50 + dStack_68 * dStack_68 + dVar5;
  dVar10 = dStack_b8 * local_c8 + local_d0 * local_e0;
  dVar11 = local_c8 * local_c8 + local_e0 * local_e0;
  dVar15 = local_60 * local_58 + local_78 * local_70 + dVar21;
  dVar17 = local_58 * local_58 + local_70 * local_70 + dVar14;
  dVar6 = dStack_50 * local_60 + dStack_68 * local_78 + dVar10;
  dVar4 = local_60 * local_60 + local_78 * local_78 + dVar11;
  auVar20._8_8_ = dVar4;
  auVar20._0_8_ = dVar6;
  auVar1._8_8_ = dVar19;
  auVar1._0_8_ = dVar12;
  auVar20 = NEON_ext(auVar1,auVar20,8,1);
  dVar8 = dVar12 * dVar6 - auVar20._0_8_ * dVar12 * dVar6;
  dVar2 = dVar19 * dVar17 - dVar12 * dVar12;
  dVar9 = dVar15 * dVar12 - dVar17 * dVar6;
  dVar14 = dVar7 * dVar21 + dVar16 * dVar14 + dVar13 * dVar3;
  dVar18 = dVar7 * dVar10 + dVar16 * dVar3 + dVar13 * dVar5;
  dVar3 = 1.0 / (dVar4 * dVar2 + dVar15 * dVar8 + dVar9 * dVar6);
  dVar8 = dVar8 * dVar3;
  dVar9 = dVar9 * dVar3;
  dVar6 = (dVar15 * dVar6 - dVar12 * dVar4) * dVar3;
  dVar5 = dVar7 * dVar11 + dVar16 * dVar21 + dVar13 * dVar10;
  param_1[1] = dVar8 * dVar5 + (dVar19 * dVar4 - auVar20._8_8_ * dVar19 * dVar4) * dVar3 * dVar14 +
               dVar6 * dVar18;
  *param_1 = dVar2 * dVar3 * dVar5 + dVar8 * dVar14 + dVar9 * dVar18;
  param_1[2] = dVar18 * (dVar17 * dVar4 - dVar15 * dVar15) * dVar3 + dVar6 * dVar14 + dVar9 * dVar5;
  return;
}


// ==== 0161ce0c  FUN_0161ce0c  size=1468

void FUN_0161ce0c(uint param_1,byte *param_2,ulong param_3)

{
  char *pcVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  undefined8 in_x7;
  ulong uVar6;
  ulong uVar7;
  byte *unaff_x20;
  size_t unaff_x21;
  long lVar8;
  byte *pbVar9;
  undefined1 *unaff_x23;
  undefined4 uVar10;
  ulong local_88;
  size_t local_80;
  undefined1 *local_78;
  char *local_70;
  uint local_68;
  undefined4 uStack_64;
  char *local_60;
  undefined4 local_58;
  undefined4 local_44;
  
  if (7 < (int)param_1) {
    local_70 = "type";
    local_60 = "ThreadType::COUNT";
    local_58 = 8;
    local_68 = param_1;
    FUN_0161d460("type < ThreadType::COUNT",&local_70,&DAT_0040e0d9,0);
    param_2 = unaff_x20;
    goto LAB_0161d27c;
  }
  unaff_x23 = &DAT_01a3e090;
  unaff_x21 = param_3 & 0xffffffff;
  if ((DAT_01a3e090 & 1) == 0) goto LAB_0161d2dc;
  do {
    if (DAT_01a3e0c0 == (long *)0x0) {
      if ((PTR_PTR_019971a8[0x10] & 0xe) == 0) {
        return;
      }
      pbVar9 = *(byte **)(param_2 + 0x10);
      bVar3 = (*param_2 & 1) == 0;
      if (bVar3) {
        pbVar9 = param_2 + 1;
      }
      uVar5 = (ulong)(*param_2 >> 1);
      if (!bVar3) {
        uVar5 = *(ulong *)(param_2 + 8);
      }
      FUN_0161ddac(PTR_PTR_019971a8,2,
                   "No callback registered to set thread properties for type \'{}\' with name \'{}\'"
                   ,0x4c,param_1,pbVar9,uVar5);
      return;
    }
    lVar8 = *(long *)(unaff_x23 + (ulong)param_1 * 0x10 + 0x48);
    if (((*PTR_DAT_01997318 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_01997318), iVar4 != 0)) {
      __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01997318);
    }
                    /* try { // try from 0161ce6c to 0161ce77 has its CatchHandler @ 0161d41c */
    FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 0161ce7c to 0161ce83 has its CatchHandler @ 0161d404 */
    FUN_01911874(&local_70,lVar8 + 0x10);
    FUN_01910b6c(PTR_DAT_01997320);
    uVar6 = CONCAT44(uStack_64,local_68);
    uVar7 = (ulong)((byte)local_70 >> 1);
    uVar5 = uVar7;
    if (((ulong)local_70 & 1) != 0) {
      uVar5 = uVar6;
    }
    if (uVar5 == 0xd) {
                    /* try { // try from 0161ceac to 0161cec7 has its CatchHandler @ 0161d3f0 */
      iVar4 = FUN_01912414(&local_70,0,0xffffffffffffffff,"do_not_change",0xd);
      if (iVar4 != 0) {
        uVar6 = CONCAT44(uStack_64,local_68);
        uVar7 = (ulong)((byte)local_70 >> 1);
        goto LAB_0161cedc;
      }
      uVar10 = 0;
    }
    else {
LAB_0161cedc:
      uVar5 = uVar7;
      if (((byte)local_70 & 1) != 0) {
        uVar5 = uVar6;
      }
      bVar2 = (byte)local_70;
      if (uVar5 == 10) {
                    /* try { // try from 0161ceec to 0161cf07 has its CatchHandler @ 0161d3dc */
        iVar4 = FUN_01912414(&local_70,0,0xffffffffffffffff,"background",10);
        if (iVar4 == 0) {
          uVar10 = 1;
          goto LAB_0161d12c;
        }
        uVar6 = CONCAT44(uStack_64,local_68);
        uVar7 = (ulong)((byte)local_70 >> 1);
        bVar2 = (byte)local_70;
      }
      uVar5 = uVar7;
      if ((bVar2 & 1) != 0) {
        uVar5 = uVar6;
      }
      if (uVar5 == 5) {
                    /* try { // try from 0161cf2c to 0161cf47 has its CatchHandler @ 0161d3d8 */
        iVar4 = FUN_01912414(&local_70,0,0xffffffffffffffff,"low_1",5);
        if (iVar4 == 0) {
          uVar10 = 2;
          goto LAB_0161d12c;
        }
        uVar6 = CONCAT44(uStack_64,local_68);
        uVar7 = (ulong)((byte)local_70 >> 1);
        bVar2 = (byte)local_70;
      }
      uVar5 = uVar7;
      if ((bVar2 & 1) != 0) {
        uVar5 = uVar6;
      }
      if (uVar5 == 5) {
                    /* try { // try from 0161cf6c to 0161cf87 has its CatchHandler @ 0161d3d4 */
        iVar4 = FUN_01912414(&local_70,0,0xffffffffffffffff,"low_2",5);
        if (iVar4 == 0) {
          uVar10 = 3;
          goto LAB_0161d12c;
        }
        uVar6 = CONCAT44(uStack_64,local_68);
        uVar7 = (ulong)((byte)local_70 >> 1);
        bVar2 = (byte)local_70;
      }
      uVar5 = uVar7;
      if ((bVar2 & 1) != 0) {
        uVar5 = uVar6;
      }
      if (uVar5 == 8) {
                    /* try { // try from 0161cfac to 0161cfc7 has its CatchHandler @ 0161d3cc */
        iVar4 = FUN_01912414(&local_70,0,0xffffffffffffffff,"normal_1",8);
        if (iVar4 == 0) {
          uVar10 = 4;
          goto LAB_0161d12c;
        }
        uVar6 = CONCAT44(uStack_64,local_68);
        uVar7 = (ulong)((byte)local_70 >> 1);
        bVar2 = (byte)local_70;
      }
      uVar5 = uVar7;
      if ((bVar2 & 1) != 0) {
        uVar5 = uVar6;
      }
      if (uVar5 == 8) {
                    /* try { // try from 0161cfec to 0161d007 has its CatchHandler @ 0161d3c8 */
        iVar4 = FUN_01912414(&local_70,0,0xffffffffffffffff,"normal_2",8);
        if (iVar4 == 0) {
          uVar10 = 5;
          goto LAB_0161d12c;
        }
        uVar6 = CONCAT44(uStack_64,local_68);
        uVar7 = (ulong)((byte)local_70 >> 1);
        bVar2 = (byte)local_70;
      }
      uVar5 = uVar7;
      if ((bVar2 & 1) != 0) {
        uVar5 = uVar6;
      }
      if (uVar5 == 6) {
                    /* try { // try from 0161d02c to 0161d047 has its CatchHandler @ 0161d3c4 */
        iVar4 = FUN_01912414(&local_70,0,0xffffffffffffffff,"high_1",6);
        if (iVar4 == 0) {
          uVar10 = 6;
          goto LAB_0161d12c;
        }
        uVar6 = CONCAT44(uStack_64,local_68);
        uVar7 = (ulong)((byte)local_70 >> 1);
        bVar2 = (byte)local_70;
      }
      uVar5 = uVar7;
      if ((bVar2 & 1) != 0) {
        uVar5 = uVar6;
      }
      if (uVar5 != 6) {
LAB_0161d370:
        uVar5 = *(ulong *)(param_2 + 8);
        pbVar9 = *(byte **)(param_2 + 0x10);
        pcVar1 = (char *)((ulong)&local_70 | 1);
        if ((bVar2 & 1) != 0) {
          pcVar1 = local_60;
          uVar7 = uVar6;
        }
        if ((*param_2 & 1) == 0) {
          pbVar9 = param_2 + 1;
          uVar5 = (ulong)(*param_2 >> 1);
        }
                    /* try { // try from 0161d3a0 to 0161d3c3 has its CatchHandler @ 0161d3e0 */
        FUN_0161debc(0,"Fatal error",
                     "Invalid priority string (\'{}\') for thread type \'{}\' with name \'{}\'",0x42
                     ,pcVar1,uVar7,param_1,in_x7,pbVar9,uVar5);
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0161d02c with catch @ 0161d3c4 */
        FUN_0068b1e8();
      }
                    /* try { // try from 0161d06c to 0161d087 has its CatchHandler @ 0161d3d0 */
      iVar4 = FUN_01912414(&local_70,0,0xffffffffffffffff,"high_2",6);
      if (iVar4 != 0) {
        uVar6 = CONCAT44(uStack_64,local_68);
        uVar7 = (ulong)((byte)local_70 >> 1);
        bVar2 = (byte)local_70;
        goto LAB_0161d370;
      }
      uVar10 = 7;
    }
LAB_0161d12c:
    uVar5 = *(ulong *)(param_2 + 8);
    pbVar9 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar9 = param_2 + 1;
      uVar5 = (ulong)(*param_2 >> 1);
    }
    if (uVar5 == 0) {
      if (param_1 < 8) {
        pbVar9 = *(byte **)(&DAT_01980e28 + (long)(int)param_1 * 8);
        goto LAB_0161d15c;
      }
      pbVar9 = (byte *)0x0;
      if ((unaff_x21 & 1) == 0) goto LAB_0161d1d4;
LAB_0161d160:
      unaff_x21 = strlen((char *)pbVar9);
      if (0xffffffffffffffef < unaff_x21) {
                    /* try { // try from 0161d358 to 0161d35f has its CatchHandler @ 0161d3f4 */
                    /* WARNING: Subroutine does not return */
        FUN_0191156c(&local_88);
      }
      if (unaff_x21 < 0x17) {
        unaff_x23 = (undefined1 *)((ulong)&local_88 | 1);
        local_88 = CONCAT71(local_88._1_7_,(char)((int)unaff_x21 << 1));
        if (unaff_x21 != 0) goto LAB_0161d1b4;
      }
      else {
        uVar5 = unaff_x21 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0161d19c to 0161d1a3 has its CatchHandler @ 0161d3f4 */
        unaff_x23 = (undefined1 *)FUN_0068b3fc(uVar5);
        local_88 = uVar5 | 1;
        local_80 = unaff_x21;
        local_78 = unaff_x23;
LAB_0161d1b4:
        memcpy(unaff_x23,pbVar9,unaff_x21);
      }
      unaff_x23[unaff_x21] = 0;
    }
    else {
LAB_0161d15c:
      if ((unaff_x21 & 1) != 0) goto LAB_0161d160;
LAB_0161d1d4:
      local_88 = 0;
      local_80 = 0;
      local_78 = (undefined1 *)0x0;
    }
    local_44 = uVar10;
    if (DAT_01a3e0c0 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0161d354 to 0161d357 has its CatchHandler @ 0161d420 */
      FUN_0069f780();
    }
                    /* try { // try from 0161d1f0 to 0161d1fb has its CatchHandler @ 0161d420 */
    uVar5 = (**(code **)(*DAT_01a3e0c0 + 0x30))(DAT_01a3e0c0,&local_44,&local_88);
    if ((uVar5 & 1) != 0) {
      if ((local_88 & 1) != 0) {
        free(local_78);
      }
      if (((ulong)local_70 & 1) == 0) {
        return;
      }
      free(local_60);
      return;
    }
LAB_0161d27c:
    bVar3 = ((ulong)local_70 & 1) != 0;
    pcVar1 = (char *)((ulong)&local_70 | 1);
    if (bVar3) {
      pcVar1 = local_60;
    }
    uVar5 = (ulong)local_70 >> 1 & 0x7f;
    if (bVar3) {
      uVar5 = CONCAT44(uStack_64,local_68);
    }
    uVar7 = (ulong)(*param_2 >> 1);
    pbVar9 = param_2 + 1;
    if ((*param_2 & 1) != 0) {
      uVar7 = *(ulong *)(param_2 + 8);
      pbVar9 = *(byte **)(param_2 + 0x10);
    }
                    /* try { // try from 0161d2b8 to 0161d2db has its CatchHandler @ 0161d424 */
    FUN_0161df9c(1,"(result)",
                 "Failed to set thread priority for thread type \'{}\': priority={}, name=\'{}\'",
                 0x4a,param_1,pcVar1,uVar5,in_x7,pbVar9,uVar7);
LAB_0161d2dc:
    iVar4 = FUN_0192134c(&DAT_01a3e090);
    if (iVar4 != 0) {
      DAT_01a3e0c0 = (long *)0x0;
      __cxa_atexit(FUN_006a50cc,&DAT_01a3e0a0,&PTR_LOOP_0192cc20);
      FUN_01921464(&DAT_01a3e090);
    }
  } while( true );
}


// ==== 0161d460  FUN_0161d460  size=684

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0161d460(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  undefined *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined *local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 *local_160;
  undefined1 *local_158;
  long local_150;
  ulong uStack_148;
  undefined1 auStack_140 [128];
  undefined *local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  undefined *puStack_a8;
  undefined8 **local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined *puStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  long local_70;
  long lStack_68;
  undefined8 **local_60;
  
  puVar5 = PTR_DAT_01997348;
  uVar8 = param_2[1];
  puVar18 = (undefined *)*param_2;
  uVar22 = param_2[3];
  uVar20 = param_2[2];
  local_160 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_148 = _UNK_004125e8;
  local_150 = _DAT_004125e0;
  local_158 = auStack_140;
                    /* try { // try from 0161d4b0 to 0161d4b3 has its CatchHandler @ 0161d6e8 */
  puVar7 = (undefined1 *)FUN_01804624();
  puVar1 = puVar7 + 0x12;
  do {
    uVar17 = (long)puVar1 - (long)puVar7;
    if (uStack_148 < uVar17 + local_150) {
                    /* try { // try from 0161d4f8 to 0161d4ff has its CatchHandler @ 0161d6e4 */
      (*(code *)*local_160)(&local_160);
    }
    uVar10 = uStack_148 - local_150;
    uVar3 = uVar10;
    if (uVar17 <= uVar10) {
      uVar3 = uVar17;
    }
    if (uVar3 != 0) {
      puVar9 = local_158 + local_150;
      puVar12 = puVar7;
      uVar14 = uVar3;
      if ((7 < uVar3) && ((puVar7 + uVar3 <= puVar9 || (local_158 + local_150 + uVar3 <= puVar7))))
      {
        if (uVar3 < 0x20) {
          uVar15 = 0;
        }
        else {
          uVar15 = uVar3 & 0xffffffffffffffe0;
          puVar11 = (undefined8 *)(local_158 + local_150 + 0x10);
          puVar13 = (undefined8 *)(puVar7 + 0x10);
          uVar14 = uVar15;
          do {
            puVar4 = puVar13 + -1;
            uVar19 = puVar13[-2];
            uVar23 = puVar13[1];
            uVar21 = *puVar13;
            uVar14 = uVar14 - 0x20;
            puVar13 = puVar13 + 4;
            puVar11[-1] = *puVar4;
            puVar11[-2] = uVar19;
            puVar11[1] = uVar23;
            *puVar11 = uVar21;
            puVar11 = puVar11 + 4;
          } while (uVar14 != 0);
          if (uVar3 == uVar15) goto LAB_0161d4c8;
          if ((uVar3 & 0x18) == 0) {
            puVar9 = puVar9 + uVar15;
            puVar12 = puVar7 + uVar15;
            uVar14 = uVar3 & 0x1f;
            goto LAB_0161d5f0;
          }
        }
        if (uVar10 <= uVar17) {
          uVar17 = uVar10;
        }
        uVar10 = uVar17 & 0xfffffffffffffff8;
        puVar9 = puVar9 + uVar10;
        lVar16 = uVar15 - uVar10;
        puVar11 = (undefined8 *)(local_158 + local_150 + uVar15);
        puVar13 = (undefined8 *)(puVar7 + uVar15);
        do {
          lVar16 = lVar16 + 8;
          *puVar11 = *puVar13;
          puVar11 = puVar11 + 1;
          puVar13 = puVar13 + 1;
        } while (lVar16 != 0);
        puVar12 = puVar7 + uVar10;
        uVar14 = uVar3 - uVar10;
        if (uVar17 == uVar10) goto LAB_0161d4c8;
      }
LAB_0161d5f0:
      do {
        uVar14 = uVar14 - 1;
        *puVar9 = *puVar12;
        puVar9 = puVar9 + 1;
        puVar12 = puVar12 + 1;
      } while (uVar14 != 0);
    }
LAB_0161d4c8:
    puVar6 = PTR_DAT_01997350;
    puVar7 = puVar7 + uVar3;
    local_150 = local_150 + uVar3;
    if (puVar7 == puVar1) {
      uStack_78 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 0161d624 to 0161d6e3 has its CatchHandler @ 0161d6e8 */
      local_c0 = puVar2;
      local_b0 = local_150;
      puStack_a8 = (undefined *)local_150;
      local_a0 = &local_160;
      local_80 = param_1;
      FUN_0068fde8(&local_c0,"Check \'{}\' failed: ",0x13,0xc,&local_80,0);
      local_b0 = local_150;
      puStack_a8 = (undefined *)local_150;
      local_c0 = puVar2;
      local_a0 = &local_160;
      FUN_0068fde8(&local_c0,param_3,param_4,0,&local_80,0);
      local_b0 = (ulong)&local_180 | 8;
      local_90 = &uStack_168;
      puStack_a8 = PTR_FUN_019a6c30;
      puStack_88 = PTR_FUN_019a6c30;
      local_80 = puVar6 + 0x10;
      local_60 = &local_160;
      local_70 = local_150;
      lStack_68 = local_150;
      uStack_b8 = 0;
      uStack_98 = 0;
      local_180 = puVar18;
      uStack_178 = uVar8;
      local_170 = uVar20;
      uStack_168 = uVar22;
      local_c0 = puVar18;
      local_a0 = (undefined8 **)uVar20;
      FUN_0068fde8(&local_80,"\n  {}: {}\n  {}: {}",0x12,0xfcfc,&local_c0,0);
      uVar8 = FUN_0068fc8c(&local_160);
                    /* catch() { ... } // from try @ 0161d4f8 with catch @ 0161d6e4 */
                    /* catch() { ... } // from try @ 0161d4b0 with catch @ 0161d6e8
                       catch() { ... } // from try @ 0161d624 with catch @ 0161d6e8 */
      local_160 = (undefined8 *)(puVar5 + 0x10);
      if (local_158 != auStack_140) {
        free(local_158);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar8);
    }
  } while( true );
}


// ==== 0161ddac  FUN_0161ddac  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0161ddac(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined4 local_134;
  undefined4 *local_130;
  undefined *puStack_128;
  undefined8 local_120;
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
  local_130 = &local_134;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_128 = PTR_FUN_019a6c30;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0161de2c to 0161de57 has its CatchHandler @ 0161de9c */
  local_134 = param_5;
  local_120 = param_6;
  uStack_118 = param_7;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xdf,&local_130,0);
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


