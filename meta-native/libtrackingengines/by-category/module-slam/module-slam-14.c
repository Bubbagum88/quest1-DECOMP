// module-slam part 14 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0073ff54  FUN_0073ff54  [none]
//   0074022c  FUN_0074022c  [none]
//   007402e8  FUN_007402e8  [none]
//   007402fc  FUN_007402fc  [none]
//   00740324  FUN_00740324  [none]
//   0074032c  FUN_0074032c  [none]
//   007403e8  FUN_007403e8  [none]
//   00740420  FUN_00740420  [none]
//   00740444  FUN_00740444  [none]
//   00740464  FUN_00740464  [none]
//   007404ac  FUN_007404ac  [none]
//   007404b8  FUN_007404b8  [none]
//   007405d8  FUN_007405d8  [none]
//   00740668  FUN_00740668  [none]
//   00740900  FUN_00740900  [none]
//   00740af0  FUN_00740af0  [none]
//   00740c18  FUN_00740c18  [none]
//   00740d28  FUN_00740d28  [none]
//   00740db8  FUN_00740db8  [none]
//   00740f90  FUN_00740f90  [none]
//   00741228  FUN_00741228  [none]
//   0074144c  FUN_0074144c  [none]
//   00741564  FUN_00741564  [none]
//   007415f4  FUN_007415f4  [none]
//   0074188c  FUN_0074188c  [none]
//   00741abc  FUN_00741abc  [none]
//   00741af0  FUN_00741af0  [none]
//   00741b10  FUN_00741b10  [none]
//   00741d68  FUN_00741d68  [none]
//   00741db0  FUN_00741db0  [none]
//   00741dbc  FUN_00741dbc  [none]
//   00742bf8  FUN_00742bf8  [none]
//   00742dac  FUN_00742dac  [none]
//   00743264  FUN_00743264  [none]
//   00743398  FUN_00743398  [none]
//   0074349c  FUN_0074349c  [none]
//   007435f0  FUN_007435f0  [none]
//   007437c0  FUN_007437c0  [none]
//   0074385c  FUN_0074385c  [none]
//   00743d24  FUN_00743d24  [none]
//   00743e18  FUN_00743e18  [none]
//   00743ff8  FUN_00743ff8  [none]
//   007441a0  FUN_007441a0  [none]
//   00744348  FUN_00744348  [none]
//   00744b00  FUN_00744b00  [none]
//   007450dc  FUN_007450dc  [none]
//   00745448  FUN_00745448  [none]
//   007459a0  FUN_007459a0  [none]
//   00745ad0  FUN_00745ad0  [none]
//   00745bf0  FUN_00745bf0  [none]
//   00745d68  FUN_00745d68  [none]
//   00745f68  FUN_00745f68  [none]
//   00746540  FUN_00746540  [none]
//   0074655c  FUN_0074655c  [none]
//   00746674  FUN_00746674  [none]
//   00746870  FUN_00746870  [none]
//   00746a74  FUN_00746a74  [none]
//   00746c80  FUN_00746c80  [none]

// ==== 0073ff54  FUN_0073ff54  size=528

void FUN_0073ff54(long param_1,ulong *param_2,undefined8 *param_3,long param_4)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined8 local_60;
  int local_58 [2];
  undefined8 local_50;
  long *local_48 [3];
  undefined1 auStack_28 [8];
  
  if (param_3 != (undefined8 *)0x0) {
    local_50 = *param_3;
    piVar1 = (int *)(param_1 + 0x88);
    *param_3 = 0;
    local_58[0] = 1;
    local_60 = 0;
    if (local_58 == piVar1) {
LAB_0073ffc0:
      FUN_018f5594(&local_50);
    }
    else {
      iVar2 = *piVar1;
      *piVar1 = 2;
      if (iVar2 != 1) {
LAB_0073ffb0:
        *(undefined8 *)(param_1 + 0x90) = local_50;
        local_50 = 0;
        *(undefined4 *)(param_1 + 0x88) = 1;
        goto LAB_0073ffc0;
      }
      FUN_018f5594((undefined1 *)(param_1 + 0x90));
      if (local_58[0] == 0) {
        *(undefined1 *)(param_1 + 0x90) = (undefined1)local_50;
      }
      else if (local_58[0] == 1) goto LAB_0073ffb0;
      *piVar1 = local_58[0];
    }
    FUN_018f5594(&local_60);
  }
  piVar1 = (int *)(param_1 + 0x88);
  plVar6 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar6 == (long *)0x0) {
      local_48[0] = (long *)0x0;
      iVar2 = *piVar1;
      goto joined_r0x00740014;
    }
    uVar4 = (**(code **)(*plVar6 + 0x28))(plVar6);
    if ((uVar4 & 1) != 0) {
      iVar2 = *piVar1;
      local_48[0] = plVar6;
      goto joined_r0x00740014;
    }
  }
  iVar2 = *piVar1;
  local_48[0] = (long *)((ulong)plVar6 | 1);
joined_r0x00740014:
  if (iVar2 == 0) {
    FUN_01765d64();
  }
  else {
                    /* try { // try from 00740018 to 00740037 has its CatchHandler @ 00740170 */
    FUN_006ba064(auStack_28,piVar1);
  }
  local_58[0] = 0;
  uVar4 = *(ulong *)(param_4 + 8);
  plVar6 = (long *)(uVar4 & 0xfffffffffffffffc);
  if ((plVar6 != (long *)0x0) && (*(undefined8 *)(param_4 + 8) = 0, (uVar4 & 3) == 0)) {
    (**(code **)(*plVar6 + 0x30))();
  }
  lVar5 = *(long *)(param_4 + 0x18);
  cVar3 = *(char *)(param_4 + 0x10);
  *(undefined1 *)(param_4 + 0x10) = 0;
  *(undefined8 *)(param_4 + 0x18) = 0;
  if (lVar5 == 0) {
                    /* try { // try from 00740100 to 00740103 has its CatchHandler @ 00740168 */
    FUN_006b60c0();
  }
  else {
    uVar4 = FUN_00fd844c(lVar5);
    if ((uVar4 & 1) == 0) {
      *(int *)(lVar5 + 0x88) = local_58[0];
      if (local_58[0] == 1) {
        *(undefined8 *)(lVar5 + 0x90) = local_50;
        local_50 = 0;
      }
                    /* try { // try from 0074009c to 007400a7 has its CatchHandler @ 007401bc */
      FUN_00fd9030(lVar5,local_48);
      if (cVar3 == '\0') {
        FUN_00fd90b4(lVar5);
      }
                    /* try { // try from 007400b4 to 007400bb has its CatchHandler @ 00740164 */
      FUN_006bf548(lVar5);
      if (local_58[0] == 1) {
        FUN_018f5594(&local_50);
      }
      plVar6 = (long *)((ulong)local_48[0] & 0xfffffffffffffffc);
      if ((plVar6 != (long *)0x0) &&
         (uVar4 = (ulong)local_48[0] & 3, local_48[0] = (long *)0x0, uVar4 == 0)) {
        (**(code **)(*plVar6 + 0x30))();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00740104 to 00740107 has its CatchHandler @ 007401bc */
  FUN_006b6160();
}


// ==== 0074022c  FUN_0074022c  size=184

undefined8 FUN_0074022c(int param_1,long param_2,long param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 0x10) = 0;
    *(undefined8 *)(param_3 + 0x18) = 0;
    if ((*(long *)(param_2 + 0x18) != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      uVar5 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_2 + 8) = 0;
      *(undefined8 *)(param_3 + 8) = uVar5;
      uVar3 = *(ulong *)(param_2 + 8);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_2 + 8) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 0x10);
      *(undefined1 *)(param_2 + 0x10) = 0;
      uVar5 = *(undefined8 *)(param_2 + 0x18);
      *(undefined8 *)(param_2 + 0x18) = 0;
      lVar4 = *(long *)(param_3 + 0x18);
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 0x10) == '\0') {
          FUN_00fd90b4();
          lVar4 = *(long *)(param_3 + 0x18);
        }
                    /* try { // try from 007402bc to 007402bf has its CatchHandler @ 007402e4 */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 0x10) = uVar2;
      *(undefined8 *)(param_3 + 0x18) = uVar5;
    }
  }
  FUN_0073feb8(param_2);
  return 0;
}


// ==== 007402e8  FUN_007402e8  size=20

void FUN_007402e8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019987b0 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 007402fc  FUN_007402fc  size=40

void FUN_007402fc(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019987b0 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 00740324  FUN_00740324  size=8

void FUN_00740324(long param_1)

{
  FUN_00c37a0c(param_1 + 0x18);
  return;
}


// ==== 0074032c  FUN_0074032c  size=188

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0074032c(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_120;
  undefined1 *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  ulong local_80 [3];
  undefined *local_68 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 *local_48;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_108 = _UNK_004125e8;
  local_110 = _DAT_004125e0;
                    /* try { // try from 00740374 to 007403c7 has its CatchHandler @ 007403c8 */
  local_120 = puVar1;
  local_118 = auStack_100;
  FUN_0069f1a8(param_1 & 1,&local_120,param_2);
  local_80[1] = 0;
  local_58 = local_110;
  uStack_50 = local_110;
  local_68[0] = PTR_DAT_01997350 + 0x10;
  local_80[0] = param_5 & 0xffffffff;
  local_48 = (undefined1 *)&local_120;
  FUN_0068fde8(local_68,param_3,param_4,1,local_80,0);
  uVar2 = FUN_0068fc8c(&local_120);
                    /* catch() { ... } // from try @ 00740374 with catch @ 007403c8 */
  local_120 = puVar1;
  if (local_118 != auStack_100) {
    free(local_118);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 007403e8  FUN_007403e8  size=56

void FUN_007403e8(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_019987a0 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 00740420  FUN_00740420  size=36

void FUN_00740420(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_019987a0 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 00740444  FUN_00740444  size=32

void FUN_00740444(long param_1,undefined4 *param_2)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 8);
  plVar1 = (long *)(*(long *)(param_1 + 0x18) + ((long)*(ulong *)(param_1 + 0x10) >> 1));
  if ((*(ulong *)(param_1 + 0x10) & 1) != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *plVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x00740460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(plVar1,*param_2);
  return;
}


// ==== 00740464  FUN_00740464  size=72

long FUN_00740464(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk16__bindIMN5viper14Vega_01998970) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk16__bindIMN5viper14Vega_01998970),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 007404ac  FUN_007404ac  size=12

undefined * FUN_007404ac(void)

{
  return PTR_DAT_01998978;
}


// ==== 007404b8  FUN_007404b8  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007404b8(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_158;
  undefined8 *puStack_150;
  undefined *local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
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
  puStack_150 = &local_158;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  local_148 = PTR_FUN_01998980;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_128 = param_10;
  local_130 = param_9;
  local_120 = param_11;
  uStack_118 = param_12;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00740548 to 00740573 has its CatchHandler @ 007405b8 */
  local_158 = param_5;
  uStack_140 = param_6;
  local_138 = param_7;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xdddf,&puStack_150,0);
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


// ==== 007405d8  FUN_007405d8  size=144

void FUN_007405d8(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_00740668(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00740668  FUN_00740668  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00740668(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 007406bc to 007406c3 has its CatchHandler @ 007408d8 */
  local_290 = auStack_278;
  FUN_00740900(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00740868;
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
                    /* try { // try from 00740740 to 007408d3 has its CatchHandler @ 007408dc */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_007407a8:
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
    goto LAB_007407a8;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00740844:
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
    goto LAB_00740844;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00740868:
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


// ==== 00740900  FUN_00740900  size=416

void FUN_00740900(undefined8 *param_1,undefined4 *param_2,long param_3)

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
  undefined4 local_40 [2];
  undefined4 local_38 [2];
  
  local_48 = param_3;
  FUN_018f6ed4(local_90);
  local_90[0] = PTR_DAT_01997cc0 + 0x10;
  local_130 = PTR_DAT_01997cc8 + 0x18;
  apuStack_128[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 00740958 to 00740963 has its CatchHandler @ 00740ac4 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 0074097c to 00740987 has its CatchHandler @ 00740aa8 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 00740990 to 0074099b has its CatchHandler @ 00740aa0 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 0074099c to 007409cf has its CatchHandler @ 00740aac */
    FUN_018f6604(local_38,lVar2,auStack_140);
    FUN_0190cce0(local_38);
    plVar5 = *(long **)((long)local_108 + lVar4);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x10))(plVar5,auStack_140);
      FUN_0190cccc(local_40,plVar5 + 1);
      FUN_0190cce8(plVar5 + 1,auStack_140);
      FUN_0190cce0(local_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
  local_38[0] = *param_2;
  local_40[0] = param_2[1];
                    /* try { // try from 00740a14 to 00740a6b has its CatchHandler @ 00740ad4 */
  FUN_00740af0(&local_130,"Submap id = {}, version = {}",local_38,local_40);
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


// ==== 00740af0  FUN_00740af0  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00740af0(undefined8 param_1,char *param_2,uint *param_3,uint *param_4)

{
  ulong uVar1;
  long lVar2;
  undefined *puVar3;
  size_t sVar4;
  undefined1 *puVar5;
  ulong uVar6;
  ulong local_290 [3];
  undefined8 uStack_278;
  undefined *local_270;
  undefined1 *local_268;
  ulong local_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [504];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  sVar4 = strlen(param_2);
  puVar3 = PTR_DAT_01997380;
  local_290[0] = (ulong)*param_3;
  local_290[2] = (ulong)*param_4;
  local_290[1] = 0;
  uStack_278 = 0;
  local_270 = PTR_DAT_01997380 + 0x10;
  uStack_258 = _UNK_00416128;
  local_260 = _DAT_00416120;
                    /* try { // try from 00740b64 to 00740b7b has its CatchHandler @ 00740bf0 */
  local_268 = auStack_250;
  FUN_0068fde8(&local_270,param_2,sVar4,0x11,local_290,0);
  puVar5 = local_268;
  uVar6 = local_260;
  do {
    uVar1 = uVar6;
    if (0x7ffffffffffffffe < uVar6) {
      uVar1 = 0x7fffffffffffffff;
    }
                    /* try { // try from 00740b8c to 00740b9b has its CatchHandler @ 00740bf4 */
    FUN_018f9d38(param_1,puVar5,uVar1);
    uVar6 = uVar6 - uVar1;
    puVar5 = puVar5 + uVar1;
  } while (uVar6 != 0);
  local_270 = puVar3 + 0x10;
  if (local_268 != auStack_250) {
    free(local_268);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00740c18  FUN_00740c18  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00740c18(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 *local_120;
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
  local_120 = (undefined1 *)&local_140;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uStack_138 = param_5[1];
  local_140 = *param_5;
  uStack_128 = param_5[3];
  uStack_130 = param_5[2];
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_118 = PTR_FUN_01998988;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00740c98 to 00740cc3 has its CatchHandler @ 00740d08 */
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


// ==== 00740d28  FUN_00740d28  size=144

void FUN_00740d28(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_00740db8(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00740db8  FUN_00740db8  size=472

/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_00740db8(undefined8 param_1,long *param_2,long *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined1 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  long lVar13;
  long lVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  lVar14 = *param_2;
  if (param_2[1] == lVar14) {
    puVar4 = (undefined8 *)*param_3;
  }
  else {
    while( true ) {
      puVar4 = (undefined8 *)FUN_00740f90(param_1,lVar14,param_3);
      lVar14 = lVar14 + 0x10;
      if (lVar14 == param_2[1]) break;
      lVar5 = param_2[3];
      if (lVar5 != 0) {
        puVar15 = (undefined1 *)param_2[2];
        lVar7 = puVar4[2];
        puVar16 = puVar15;
        do {
          puVar6 = (undefined1 *)puVar4[3];
          puVar17 = puVar15 + lVar5 + -(long)puVar16;
          if (puVar6 < puVar17 + lVar7) {
            (**(code **)*puVar4)(puVar4);
            lVar7 = puVar4[2];
            puVar6 = (undefined1 *)puVar4[3];
          }
          puVar6 = puVar6 + -lVar7;
          puVar1 = puVar6;
          if (puVar17 <= puVar6) {
            puVar1 = puVar17;
          }
          if (puVar1 != (undefined1 *)0x0) {
            lVar9 = puVar4[1];
            puVar17 = (undefined1 *)(lVar7 + lVar9);
            puVar12 = puVar16;
            puVar11 = puVar1;
            if ((puVar1 < (undefined1 *)0x8) ||
               ((puVar17 < puVar16 + (long)puVar1 && (puVar16 < puVar1 + lVar7 + lVar9)))) {
LAB_00740f5c:
              do {
                puVar11 = puVar11 + -1;
                *puVar17 = *puVar12;
                puVar17 = puVar17 + 1;
                puVar12 = puVar12 + 1;
              } while (puVar11 != (undefined1 *)0x0);
            }
            else if (puVar1 < (undefined1 *)0x20) {
              puVar12 = (undefined1 *)0x0;
LAB_00740f08:
              puVar2 = puVar15 + (lVar5 - (long)puVar16);
              if (puVar6 <= puVar15 + (lVar5 - (long)puVar16)) {
                puVar2 = puVar6;
              }
              puVar6 = (undefined1 *)((ulong)puVar2 & 0xfffffffffffffff8);
              puVar17 = puVar17 + (long)puVar6;
              lVar13 = (long)puVar12 - (long)puVar6;
              puVar8 = (undefined8 *)(puVar16 + (long)puVar12);
              puVar10 = (undefined8 *)(puVar12 + lVar7 + lVar9);
              do {
                lVar13 = lVar13 + 8;
                *puVar10 = *puVar8;
                puVar8 = puVar8 + 1;
                puVar10 = puVar10 + 1;
              } while (lVar13 != 0);
              puVar12 = puVar16 + (long)puVar6;
              puVar11 = puVar1 + -(long)puVar6;
              if (puVar2 != puVar6) goto LAB_00740f5c;
            }
            else {
              puVar12 = (undefined1 *)((ulong)puVar1 & 0xffffffffffffffe0);
              puVar8 = (undefined8 *)(lVar7 + lVar9 + 0x10);
              puVar10 = (undefined8 *)(puVar16 + 0x10);
              puVar11 = puVar12;
              do {
                puVar3 = puVar10 + -1;
                uVar18 = puVar10[-2];
                uVar20 = puVar10[1];
                uVar19 = *puVar10;
                puVar11 = puVar11 + -0x20;
                puVar10 = puVar10 + 4;
                puVar8[-1] = *puVar3;
                puVar8[-2] = uVar18;
                puVar8[1] = uVar20;
                *puVar8 = uVar19;
                puVar8 = puVar8 + 4;
              } while (puVar11 != (undefined1 *)0x0);
              if (puVar1 != puVar12) {
                if (((ulong)puVar1 & 0x18) == 0) {
                  puVar17 = puVar17 + (long)puVar12;
                  puVar12 = puVar16 + (long)puVar12;
                  puVar11 = (undefined1 *)((ulong)puVar1 & 0x1f);
                  goto LAB_00740f5c;
                }
                goto LAB_00740f08;
              }
            }
            lVar7 = puVar4[2];
          }
          puVar16 = puVar16 + (long)puVar1;
          lVar7 = lVar7 + (long)puVar1;
          puVar4[2] = lVar7;
        } while (puVar16 != puVar15 + lVar5);
      }
      *param_3 = (long)puVar4;
    }
  }
  return puVar4;
}


// ==== 00740f90  FUN_00740f90  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00740f90(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 00740fe4 to 00740feb has its CatchHandler @ 00741200 */
  local_290 = auStack_278;
  FUN_00741228(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00741190;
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
                    /* try { // try from 00741068 to 007411fb has its CatchHandler @ 00741204 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_007410d0:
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
    goto LAB_007410d0;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_0074116c:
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
    goto LAB_0074116c;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00741190:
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


// ==== 00741228  FUN_00741228  size=444

void FUN_00741228(undefined8 *param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined1 auStack_150 [8];
  undefined1 auStack_148 [8];
  undefined *local_140;
  undefined *apuStack_138 [3];
  undefined4 auStack_120 [2];
  undefined8 local_118 [13];
  undefined8 local_b0;
  undefined4 local_a8;
  undefined *local_a0 [8];
  undefined8 *local_60;
  long local_58;
  undefined1 auStack_50 [8];
  byte local_48 [8];
  ulong local_40;
  void *local_38;
  
  local_58 = param_3;
  FUN_018f6ed4(local_a0);
  local_a0[0] = PTR_DAT_01997cc0 + 0x10;
  local_140 = PTR_DAT_01997cc8 + 0x18;
  apuStack_138[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 00741280 to 0074128b has its CatchHandler @ 00741420 */
  local_60 = param_1;
  FUN_018f68dc(apuStack_138,local_a0);
  local_b0 = 0;
  local_a8 = 0xffffffff;
  if (param_3 != 0) {
    lVar5 = *(long *)(local_140 + -0x18);
                    /* try { // try from 007412a4 to 007412af has its CatchHandler @ 007413ec */
    FUN_01881648(auStack_150,&local_58);
    lVar3 = (long)apuStack_138 + lVar5 + -8;
                    /* try { // try from 007412b8 to 007412c3 has its CatchHandler @ 007413e4 */
    FUN_018f668c(auStack_148,lVar3);
                    /* try { // try from 007412c4 to 007412f7 has its CatchHandler @ 00741408 */
    FUN_018f6604(local_48,lVar3,auStack_150);
    FUN_0190cce0(local_48);
    plVar6 = *(long **)((long)local_118 + lVar5);
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 0x10))(plVar6,auStack_150);
      FUN_0190cccc(auStack_50,plVar6 + 1);
      FUN_0190cce8(plVar6 + 1,auStack_150);
      FUN_0190cce0(auStack_50);
    }
    FUN_0190cce0(auStack_148);
    FUN_0190cce0(auStack_150);
  }
                    /* try { // try from 0074132c to 0074133b has its CatchHandler @ 00741430 */
  FUN_0071614c(local_48,param_2);
  uVar4 = (ulong)(local_48[0] >> 1);
  pvVar2 = (void *)((ulong)local_48 | 1);
  if ((local_48[0] & 1) != 0) {
    uVar4 = local_40;
    pvVar2 = local_38;
  }
                    /* try { // try from 00741358 to 0074135f has its CatchHandler @ 007413f0 */
  FUN_01910e40(&local_140,pvVar2,uVar4);
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  lVar3 = *(long *)(local_140 + -0x18);
  *(undefined4 *)((long)auStack_120 + lVar3 + 4) = 5;
                    /* try { // try from 0074138c to 007413af has its CatchHandler @ 00741430 */
  FUN_018f6838((long)apuStack_138 + lVar3 + -8,*(undefined4 *)((long)auStack_120 + lVar3));
  uVar1 = param_1[2];
  uVar4 = param_1[3];
  if (uVar4 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar4 = param_1[3];
  }
  if (uVar1 <= uVar4) {
    uVar4 = uVar1;
  }
  param_1[2] = uVar4;
  FUN_018f88b8(&local_140);
  FUN_018f6ec0(local_a0);
  return;
}


// ==== 0074144c  FUN_0074144c  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0074144c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_128;
  undefined8 *local_120;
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
  
  puStack_118 = PTR_FUN_01998990;
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_128 = *param_5;
  local_f0 = &local_e8;
  *param_5 = 0xffffffffffffffff;
  local_120 = &local_128;
  local_e8 = puVar2 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 007414d4 to 007414ff has its CatchHandler @ 00741544 */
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


// ==== 00741564  FUN_00741564  size=144

void FUN_00741564(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_007415f4(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 007415f4  FUN_007415f4  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_007415f4(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 00741648 to 0074164f has its CatchHandler @ 00741864 */
  local_290 = auStack_278;
  FUN_0074188c(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_007417f4;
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
                    /* try { // try from 007416cc to 0074185f has its CatchHandler @ 00741868 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_00741734:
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
    goto LAB_00741734;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_007417d0:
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
    goto LAB_007417d0;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_007417f4:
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


// ==== 0074188c  FUN_0074188c  size=480

void FUN_0074188c(undefined8 *param_1,int *param_2,long param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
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
                    /* try { // try from 007418e4 to 007418ef has its CatchHandler @ 00741a90 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar5 = *(long *)(local_130 + -0x18);
                    /* try { // try from 00741908 to 00741913 has its CatchHandler @ 00741a74 */
    FUN_01881648(auStack_140,&local_48);
    lVar3 = (long)apuStack_128 + lVar5 + -8;
                    /* try { // try from 0074191c to 00741927 has its CatchHandler @ 00741a6c */
    FUN_018f668c(auStack_138,lVar3);
                    /* try { // try from 00741928 to 0074195b has its CatchHandler @ 00741a78 */
    FUN_018f6604(auStack_38,lVar3,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar6 = *(long **)((long)local_108 + lVar5);
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 0x10))(plVar6,auStack_140);
      FUN_0190cccc(auStack_40,plVar6 + 1);
      FUN_0190cce8(plVar6 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
  if (*param_2 == -1) {
    FUN_01910e40(&local_130,"h[null]",7);
  }
  else {
                    /* try { // try from 0074199c to 00741a37 has its CatchHandler @ 00741aa0 */
    uVar2 = FUN_01910e40(&local_130,&DAT_003b02b6,2);
    uVar2 = FUN_018f8e88(uVar2,*param_2);
    uVar2 = FUN_01910e40(uVar2,", ",2);
    uVar2 = FUN_018f9028(uVar2,param_2[1]);
    FUN_01910e40(uVar2,"]",1);
  }
  lVar3 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar3 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar3 + -8,*(undefined4 *)((long)auStack_110 + lVar3));
  uVar1 = param_1[2];
  uVar4 = param_1[3];
  if (uVar4 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar4 = param_1[3];
  }
  if (uVar1 <= uVar4) {
    uVar4 = uVar1;
  }
  param_1[2] = uVar4;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


// ==== 00741abc  FUN_00741abc  size=52

void FUN_00741abc(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x28);
  *puVar1 = &PTR_FUN_01931100;
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  puVar1[4] = uVar4;
  puVar1[3] = uVar3;
  return;
}


// ==== 00741af0  FUN_00741af0  size=32

void FUN_00741af0(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *param_2 = &PTR_FUN_01931100;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  param_2[4] = *(undefined8 *)(param_1 + 0x20);
  param_2[3] = uVar1;
  param_2[2] = uVar3;
  param_2[1] = uVar2;
  return;
}


// ==== 00741b10  FUN_00741b10  size=580

void FUN_00741b10(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  long lVar6;
  float *pfVar7;
  float *pfVar8;
  ulong uVar9;
  ulong *puVar10;
  float *pfVar11;
  float *pfVar12;
  long lVar13;
  float *pfVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined *local_60 [2];
  undefined8 local_48;
  
  local_48 = *param_2;
  *param_2 = 0xffffffffffffffff;
  lVar13 = *(long *)(param_1 + 8);
  puVar10 = (ulong *)(lVar13 + 0x380);
  iVar5 = (**(code **)(*(long *)(lVar13 + 0x380) + 0x38))(puVar10,&local_48);
  if (*(int *)(*(long *)(lVar13 + 0x430) + (long)iVar5 * 0xc0 + 0x90) == 1) {
    fVar3 = (float)local_48;
    fVar4 = local_48._4_4_;
    pfVar12 = (float *)**(long **)(param_1 + 0x10);
    pfVar14 = (float *)(*(long **)(param_1 + 0x10))[1];
    if (pfVar12 == pfVar14) {
LAB_00741ba8:
      if (pfVar12 != pfVar14) {
        return;
      }
    }
    else {
      do {
        if ((*pfVar12 == (float)local_48) && (pfVar12[1] == local_48._4_4_)) goto LAB_00741ba8;
        pfVar12 = pfVar12 + 2;
      } while (pfVar14 != pfVar12);
    }
    iVar5 = (**(code **)(*puVar10 + 0x38))(puVar10,&local_48);
    if (*(char *)(*(long *)(lVar13 + 0x430) + (long)iVar5 * 0xc0 + 0x10) == '\0') {
      FUN_0191138c(local_60,"Attempted to access the value of an uninitialized optional object.");
      local_60[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00741d38 to 00741d3f has its CatchHandler @ 00741d54 */
      FUN_006be334(local_60);
LAB_00741d40:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(puVar10);
    }
    puVar10 = *(ulong **)(param_1 + 0x18);
    lVar6 = *(long *)(param_1 + 0x20);
    lVar13 = *(long *)(lVar13 + 0x430) + (long)iVar5 * 0xc0;
    fVar15 = *(float *)(lVar6 + 0x10) - *(float *)(lVar13 + 0x30);
    pfVar12 = (float *)puVar10[1];
    fVar17 = *(float *)(lVar6 + 0x14) - *(float *)(lVar13 + 0x34);
    fVar16 = *(float *)(lVar6 + 0x18) - *(float *)(lVar13 + 0x38);
    fVar15 = fVar15 + fVar15 * (fVar17 + fVar17 * fVar16 * fVar16);
    if (pfVar12 < (float *)puVar10[2]) {
      *pfVar12 = fVar15;
      pfVar12[1] = fVar3;
      pfVar12[2] = fVar4;
      puVar10[1] = (ulong)(pfVar12 + 3);
    }
    else {
      pfVar14 = (float *)*puVar10;
      lVar13 = (long)pfVar12 - (long)pfVar14 >> 2;
      uVar1 = lVar13 * -0x5555555555555555 + 1;
      if (0x1555555555555555 < uVar1) goto LAB_00741d40;
      lVar6 = (long)puVar10[2] - (long)pfVar14 >> 2;
      uVar9 = lVar6 * 0x5555555555555556;
      if (uVar1 <= uVar9) {
        uVar1 = uVar9;
      }
      if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar6 * -0x5555555555555555)) {
        uVar1 = 0x1555555555555555;
      }
      if (uVar1 == 0) {
        lVar6 = 0;
      }
      else {
        if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        lVar6 = FUN_0068b3fc(uVar1 * 0xc);
      }
      pfVar7 = (float *)(lVar6 + lVar13 * 4);
      pfVar2 = pfVar7 + 3;
      *pfVar7 = fVar15;
      pfVar7[1] = fVar3;
      pfVar7[2] = fVar4;
      pfVar8 = pfVar7;
      if (pfVar12 != pfVar14) {
        do {
          pfVar11 = pfVar12 + -3;
          pfVar8 = pfVar7 + -3;
          *pfVar8 = *pfVar11;
          *(undefined8 *)(pfVar7 + -2) = *(undefined8 *)(pfVar12 + -2);
          pfVar12[-2] = -NAN;
          pfVar12[-1] = -NAN;
          pfVar7 = pfVar8;
          pfVar12 = pfVar11;
        } while (pfVar14 != pfVar11);
        pfVar12 = (float *)*puVar10;
      }
      *puVar10 = (ulong)pfVar8;
      puVar10[1] = (ulong)pfVar2;
      puVar10[2] = lVar6 + uVar1 * 0xc;
      if (pfVar12 != (float *)0x0) {
        free(pfVar12);
      }
    }
  }
  return;
}


// ==== 00741d68  FUN_00741d68  size=72

long FUN_00741d68(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper10VegaMapper17selectL1sToExportERKN10perception19VersionedHandleImplINS1_6mapper12GraphNodeSoAELb0EEEbE5$_234"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN5viper10VegaMapper17selectL1sToExportERKN10perception19VersionedHandleImplINS1_6mapper12GraphNodeSoAELb0EEEbE5$_234"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00741db0  FUN_00741db0  size=12

undefined ** FUN_00741db0(void)

{
  return &PTR_PTR_01931170;
}


// ==== 00741dbc  FUN_00741dbc  size=3644

void FUN_00741dbc(int *param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  float fVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  long lVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  float *pfVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  float *pfVar24;
  ulong uVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  
  lVar16 = **(long **)(param_1 + 4);
  lVar17 = (*(long **)(param_1 + 4))[1];
  plVar1 = (long *)(lVar16 + param_2 * 0x10);
  plVar2 = (long *)(lVar16 + (param_2 + 1) * 0x10);
  pfVar14 = (float *)*plVar1;
  uVar25 = plVar1[1];
  pfVar19 = (float *)*plVar2;
  uVar22 = plVar2[1];
  plVar1[1] = uVar22 + uVar25;
  if ((lVar17 - lVar16 >> 4) + -3 == param_2) {
    lVar16 = **(long **)(param_1 + 4) + param_2 * 0x10;
    uVar28 = *(undefined8 *)(lVar16 + 0x20);
    puVar5 = (undefined8 *)(**(long **)(param_1 + 4) + (param_2 + 1) * 0x10);
    puVar5[1] = *(undefined8 *)(lVar16 + 0x28);
    *puVar5 = uVar28;
  }
  *(long *)(*(long *)(param_1 + 4) + 8) = *(long *)(*(long *)(param_1 + 4) + 8) + -0x10;
  fVar26 = *pfVar19;
  if (*pfVar14 <= fVar26) {
    if (((long)uVar25 < 2) || (fVar26 < pfVar14[3])) {
      uVar15 = 0;
      uVar20 = 1;
    }
    else {
      uVar20 = 1;
      do {
        uVar15 = uVar20;
        uVar23 = uVar15 << 1 | 1;
        uVar20 = uVar25;
        if (0 < (long)uVar23) {
          uVar20 = uVar23;
        }
      } while (((long)uVar20 < (long)uVar25) && (pfVar14[uVar20 * 3] <= fVar26));
    }
    uVar23 = uVar25;
    if ((long)uVar20 <= (long)uVar25) {
      uVar23 = uVar20;
    }
  }
  else {
    uVar15 = 0xffffffffffffffff;
    uVar23 = 0;
  }
  pfVar12 = pfVar14 + uVar15 * 3 + 3;
  lVar16 = (long)pfVar14 + (uVar23 * 0xc - (long)pfVar12);
  if (lVar16 != 0) {
    uVar20 = (lVar16 >> 2) * -0x5555555555555555;
    do {
      uVar23 = uVar20 >> 1;
      uVar15 = uVar20 + ~uVar23;
      uVar20 = uVar23;
      if (pfVar12[uVar23 * 3] <= fVar26) {
        pfVar12 = pfVar12 + uVar23 * 3 + 3;
        uVar20 = uVar15;
      }
    } while (uVar20 != 0);
  }
  lVar16 = (long)pfVar12 - (long)pfVar14 >> 2;
  uVar20 = uVar25 + lVar16 * 0x5555555555555555;
  if (uVar20 == 0) {
    return;
  }
  uVar15 = uVar20 - 1;
  lVar17 = uVar22 - 1;
  fVar27 = pfVar12[uVar15 * 3];
  if (fVar27 <= pfVar19[lVar17 * 3]) {
    if (((long)uVar22 < 2) || (pfVar19[uVar22 * 3 + -6] < fVar27)) {
      uVar21 = 0;
      uVar23 = 1;
    }
    else {
      uVar23 = 1;
      do {
        uVar21 = uVar23;
        uVar3 = uVar21 << 1 | 1;
        uVar23 = uVar22;
        if (0 < (long)uVar3) {
          uVar23 = uVar3;
        }
      } while (((long)uVar23 < (long)uVar22) && (fVar27 <= pfVar19[(lVar17 - uVar23) * 3]));
    }
    uVar3 = uVar22;
    if ((long)uVar23 <= (long)uVar22) {
      uVar3 = uVar23;
    }
    uVar22 = lVar17 - uVar21;
    lVar17 = lVar17 - uVar3;
  }
  pfVar8 = pfVar19 + lVar17 * 3 + 3;
  lVar17 = (long)pfVar19 + (uVar22 * 0xc - (long)pfVar8);
  if (lVar17 != 0) {
    uVar22 = (lVar17 >> 2) * -0x5555555555555555;
    pfVar13 = pfVar8;
    do {
      uVar23 = uVar22 >> 1;
      pfVar8 = pfVar13 + uVar23 * 3 + 3;
      uVar22 = uVar22 + ~uVar23;
      if (fVar27 <= pfVar13[uVar23 * 3]) {
        pfVar8 = pfVar13;
        uVar22 = uVar23;
      }
      pfVar13 = pfVar8;
    } while (uVar22 != 0);
  }
  lVar17 = (long)pfVar8 - (long)pfVar19;
  if (lVar17 == 0) {
    return;
  }
  lVar18 = lVar17 >> 2;
  uVar22 = lVar18 * -0x5555555555555555;
  if ((long)uVar22 < (long)uVar20) {
    if (uVar20 != 1) {
      if (lVar17 != 0xc) {
        FUN_00742bf8(*(undefined8 *)(param_1 + 2),pfVar19,pfVar19 + lVar18);
        pfVar14 = pfVar14 + uVar25 * 3;
        pfVar19 = pfVar19 + lVar18 + -3;
        lVar16 = **(long **)(param_1 + 2);
        *pfVar19 = pfVar14[-3];
        pfVar13 = (float *)(lVar16 + lVar18 * 4 + -0xc);
        pfVar8 = pfVar19 + -3;
        pfVar19[1] = pfVar14[-2];
        pfVar19[2] = pfVar14[-1];
        pfVar14[-2] = -NAN;
        pfVar14[-1] = -NAN;
        iVar6 = *param_1;
LAB_00742220:
        iVar7 = iVar6;
        lVar17 = 0;
        lVar16 = 0;
        pfVar14 = pfVar14 + -6;
        do {
          while( true ) {
            pfVar19 = pfVar8;
            if (*pfVar14 <= *pfVar13) break;
            *pfVar19 = *pfVar14;
            uVar15 = uVar15 - 1;
            pfVar19[1] = pfVar14[1];
            pfVar19[2] = pfVar14[2];
            pfVar8 = pfVar19 + -3;
            pfVar14[1] = -NAN;
            pfVar14[2] = -NAN;
            if (uVar15 == 0) {
              uVar15 = 0;
              goto LAB_00742a4c;
            }
            lVar17 = 0;
            lVar16 = lVar16 + 1;
            pfVar14 = pfVar14 + -3;
            uVar25 = uVar22;
            if (iVar7 <= lVar16) goto LAB_007422c4;
          }
          *pfVar19 = *pfVar13;
          uVar22 = uVar22 - 1;
          pfVar19[1] = pfVar13[1];
          pfVar19[2] = pfVar13[2];
          pfVar13[1] = -NAN;
          pfVar13[2] = -NAN;
          pfVar13 = pfVar13 + -3;
          pfVar8 = pfVar19 + -3;
          if (uVar22 == 1) {
            pfVar14 = pfVar14 + 3;
            goto LAB_007429f0;
          }
          lVar16 = 0;
          lVar17 = lVar17 + 1;
          uVar25 = uVar22;
        } while (lVar17 < iVar7);
LAB_007422c4:
        pfVar8 = pfVar19 + -3;
        pfVar19 = pfVar14 + 3;
        iVar6 = iVar7;
LAB_007422c8:
        iVar7 = iVar6;
        pfVar14 = pfVar19;
        lVar17 = uVar15 - 1;
        fVar26 = *pfVar13;
        lVar16 = lVar17;
        uVar22 = uVar15;
        if (fVar26 < pfVar12[lVar17 * 3]) {
          if (((long)uVar15 < 2) || (pfVar12[uVar15 * 3 + -6] <= fVar26)) {
            uVar22 = 0;
            uVar20 = 1;
          }
          else {
            uVar20 = 1;
            do {
              uVar22 = uVar20;
              uVar23 = uVar22 << 1 | 1;
              uVar20 = uVar15;
              if (0 < (long)uVar23) {
                uVar20 = uVar23;
              }
            } while (((long)uVar20 < (long)uVar15) && (fVar26 < pfVar12[(lVar17 - uVar20) * 3]));
          }
          uVar23 = uVar15;
          if ((long)uVar20 <= (long)uVar15) {
            uVar23 = uVar20;
          }
          lVar16 = lVar17 - uVar23;
          uVar22 = lVar17 - uVar22;
        }
        pfVar19 = pfVar12 + lVar16 * 3 + 3;
        lVar16 = (long)pfVar12 + (uVar22 * 0xc - (long)pfVar19);
        if (lVar16 != 0) {
          uVar22 = (lVar16 >> 2) * -0x5555555555555555;
          do {
            uVar23 = uVar22 >> 1;
            uVar20 = uVar22 + ~uVar23;
            uVar22 = uVar23;
            if (pfVar19[uVar23 * 3] <= fVar26) {
              pfVar19 = pfVar19 + uVar23 * 3 + 3;
              uVar22 = uVar20;
            }
          } while (uVar22 != 0);
        }
        lVar17 = (long)pfVar19 - (long)pfVar12 >> 2;
        lVar16 = uVar15 + lVar17 * 0x5555555555555555;
        pfVar24 = pfVar8;
        if (lVar16 != 0) {
          pfVar11 = pfVar14 + -1;
          pfVar14 = pfVar14 + lVar16 * -3;
          pfVar24 = pfVar8 + 1;
          lVar18 = uVar15 * -0xc + lVar17 * 4;
          do {
            lVar18 = lVar18 + 0xc;
            pfVar24[-1] = pfVar11[-2];
            *pfVar24 = pfVar11[-1];
            pfVar24[1] = *pfVar11;
            pfVar11[-1] = -NAN;
            pfVar11[0] = -NAN;
            pfVar24 = pfVar24 + -3;
            pfVar11 = pfVar11 + -3;
          } while (lVar18 != 0);
          pfVar8 = pfVar8 + lVar16 * -3;
          if ((long)pfVar19 - (long)pfVar12 == 0) {
            uVar15 = 0;
            uVar22 = uVar25;
LAB_00742a4c:
            if (0 < iVar7) {
              iVar7 = 1;
            }
            *param_1 = iVar7;
            if (uVar22 != 1) {
              if (uVar22 == 0) {
                return;
              }
              pfVar14 = (float *)**(long **)(param_1 + 2);
              pfVar8 = pfVar8 + (1 - uVar22) * 3;
              pfVar19 = pfVar14 + uVar22 * 3;
              do {
                *pfVar8 = *pfVar14;
                pfVar8[1] = pfVar14[1];
                pfVar8[2] = pfVar14[2];
                pfVar14[1] = -NAN;
                pfVar14[2] = -NAN;
                pfVar14 = pfVar14 + 3;
                pfVar8 = pfVar8 + 3;
              } while (pfVar14 != pfVar19);
              return;
            }
LAB_00742a60:
            if (uVar15 != 0) {
              pfVar14 = pfVar14 + -1;
              pfVar19 = pfVar8 + 1;
              lVar16 = uVar15 * -0xc;
              do {
                lVar16 = lVar16 + 0xc;
                pfVar19[-1] = pfVar14[-2];
                *pfVar19 = pfVar14[-1];
                pfVar19[1] = *pfVar14;
                pfVar14[-1] = -NAN;
                pfVar14[0] = -NAN;
                pfVar14 = pfVar14 + -3;
                pfVar19 = pfVar19 + -3;
              } while (lVar16 != 0);
            }
            pfVar8 = pfVar8 + uVar15 * -3;
            *pfVar8 = *pfVar13;
            pfVar8[1] = pfVar13[1];
            pfVar8[2] = pfVar13[2];
            pfVar13[1] = -NAN;
            pfVar13[2] = -NAN;
            return;
          }
          fVar26 = *pfVar13;
          pfVar24 = pfVar8;
          uVar15 = lVar17 * -0x5555555555555555;
        }
        *pfVar24 = fVar26;
        uVar20 = uVar25 - 1;
        pfVar8 = pfVar24 + -3;
        pfVar24[1] = pfVar13[1];
        pfVar24[2] = pfVar13[2];
        pfVar13[1] = -NAN;
        pfVar13[2] = -NAN;
        pfVar13 = pfVar13 + -3;
        if (uVar20 == 1) goto LAB_007429f0;
        pfVar19 = pfVar14 + -3;
        fVar26 = *pfVar19;
        lVar9 = uVar25 - 2;
        lVar18 = **(long **)(param_1 + 2);
        uVar22 = uVar20;
        lVar17 = lVar9;
        if (fVar26 <= *(float *)(lVar18 + lVar9 * 0xc)) {
          if (((long)uVar25 < 3) || (*(float *)(lVar18 + uVar25 * 0xc + -0x24) < fVar26)) {
            uVar22 = 0;
            uVar23 = 1;
          }
          else {
            uVar23 = 1;
            do {
              uVar22 = uVar23;
              uVar21 = uVar22 << 1 | 1;
              uVar23 = uVar20;
              if (0 < (long)uVar21) {
                uVar23 = uVar21;
              }
            } while (((long)uVar23 <= lVar9) &&
                    (fVar26 <= *(float *)(lVar18 + (lVar9 - uVar23) * 0xc)));
          }
          if ((long)uVar25 <= (long)uVar23) {
            uVar23 = uVar20;
          }
          lVar17 = lVar9 - uVar23;
          uVar22 = lVar9 - uVar22;
        }
        pfVar11 = (float *)(lVar18 + lVar17 * 0xc + 0xc);
        lVar17 = (lVar18 + uVar22 * 0xc) - (long)pfVar11;
        if (lVar17 != 0) {
          uVar22 = (lVar17 >> 2) * -0x5555555555555555;
          pfVar10 = pfVar11;
          do {
            uVar23 = uVar22 >> 1;
            pfVar11 = pfVar10 + uVar23 * 3 + 3;
            uVar22 = uVar22 + ~uVar23;
            if (fVar26 <= pfVar10[uVar23 * 3]) {
              pfVar11 = pfVar10;
              uVar22 = uVar23;
            }
            pfVar10 = pfVar11;
          } while (uVar22 != 0);
        }
        lVar9 = (long)pfVar11 - lVar18 >> 2;
        uVar22 = lVar9 * -0x5555555555555555;
        lVar17 = uVar20 + lVar9 * 0x5555555555555555;
        if (lVar17 != 0) {
          pfVar13 = pfVar13 + lVar17 * -3;
          pfVar8 = pfVar8 + lVar17 * -3;
          pfVar10 = pfVar13 + 3;
          pfVar24 = pfVar24 + lVar9 + uVar25 * -3 + 5;
          do {
            pfVar24[-2] = *pfVar10;
            pfVar24[-1] = pfVar10[1];
            *pfVar24 = pfVar10[2];
            pfVar10[1] = -NAN;
            pfVar10[2] = -NAN;
            pfVar10 = pfVar10 + 3;
            pfVar24 = pfVar24 + 3;
          } while (pfVar10 != pfVar13 + lVar17 * 3 + 3);
          if ((long)pfVar11 - lVar18 < 0x18) goto LAB_00742a4c;
          fVar26 = *pfVar19;
          uVar20 = uVar22;
        }
        uVar25 = uVar20;
        *pfVar8 = fVar26;
        uVar15 = uVar15 - 1;
        pfVar8[1] = pfVar14[-2];
        pfVar8[2] = pfVar14[-1];
        pfVar8 = pfVar8 + -3;
        pfVar14[-2] = -NAN;
        pfVar14[-1] = -NAN;
        uVar22 = uVar25;
        if (uVar15 == 0) {
          uVar15 = 0;
          pfVar14 = pfVar19;
          goto LAB_00742a4c;
        }
        iVar6 = iVar7 + -1;
        if ((6 < lVar16) || (6 < lVar17)) goto LAB_007422c8;
        iVar6 = 2;
        if (0 < iVar7) {
          iVar6 = iVar7 + 1;
        }
        goto LAB_00742220;
      }
      uVar28 = *(undefined8 *)(pfVar19 + 1);
      pfVar19[1] = -NAN;
      pfVar19[2] = -NAN;
      while (pfVar12 != pfVar19) {
        fVar27 = pfVar19[-2];
        fVar4 = pfVar19[-1];
        pfVar19[-2] = -NAN;
        pfVar19[-1] = -NAN;
        *pfVar19 = pfVar19[-3];
        pfVar19[1] = fVar27;
        pfVar19[2] = fVar4;
        pfVar19 = pfVar19 + -3;
      }
LAB_00742148:
      pfVar14 = pfVar14 + lVar16;
      *pfVar12 = fVar26;
      goto LAB_0074219c;
    }
    fVar26 = *pfVar12;
    uVar28 = *(undefined8 *)(pfVar14 + lVar16 + 1);
    (pfVar14 + lVar16 + 1)[0] = -NAN;
    (pfVar14 + lVar16 + 1)[1] = -NAN;
    if (pfVar12 + 3 != pfVar19 + lVar18) {
      pfVar14 = pfVar12;
      do {
        pfVar12 = pfVar14 + 3;
        fVar27 = pfVar14[4];
        fVar4 = pfVar14[5];
        pfVar14[4] = -NAN;
        pfVar14[5] = -NAN;
        *pfVar14 = *pfVar12;
        pfVar14[1] = fVar27;
        pfVar14[2] = fVar4;
        pfVar14 = pfVar12;
      } while (pfVar19 + lVar18 + -3 != pfVar12);
    }
  }
  else {
    if (uVar20 != 1) {
      if (lVar17 != 0xc) {
        FUN_00742bf8(*(undefined8 *)(param_1 + 2),pfVar12,pfVar14 + uVar25 * 3);
        pfVar8 = pfVar19 + 3;
        pfVar24 = (float *)**(long **)(param_1 + 2);
        pfVar13 = pfVar12 + 3;
        *pfVar12 = *pfVar19;
        uVar22 = uVar22 - 1;
        pfVar14[lVar16 + 1] = pfVar19[1];
        pfVar14[lVar16 + 2] = pfVar19[2];
        pfVar19[1] = -NAN;
        pfVar19[2] = -NAN;
        iVar6 = *param_1;
LAB_00742638:
        iVar7 = iVar6;
        lVar16 = 0;
        uVar25 = 0;
        do {
          while( true ) {
            iVar6 = iVar7;
            if (*pfVar24 <= *pfVar8) break;
            *pfVar13 = *pfVar8;
            uVar25 = 0;
            uVar15 = uVar22 - 1;
            pfVar13[1] = pfVar8[1];
            pfVar13[2] = pfVar8[2];
            pfVar8[1] = -NAN;
            pfVar8[2] = -NAN;
            pfVar14 = pfVar8 + 3;
            pfVar13 = pfVar13 + 3;
            uVar22 = uVar25;
            pfVar12 = pfVar13;
            if (uVar15 == 0) goto LAB_00742b38;
            lVar16 = lVar16 + 1;
            pfVar8 = pfVar14;
            uVar22 = uVar15;
            pfVar19 = pfVar24;
            if (iVar7 <= lVar16) goto LAB_0074270c;
          }
          *pfVar13 = *pfVar24;
          uVar20 = uVar20 - 1;
          pfVar13[1] = pfVar24[1];
          pfVar13[2] = pfVar24[2];
          pfVar24[1] = -NAN;
          pfVar24[2] = -NAN;
          pfVar24 = pfVar24 + 3;
          pfVar13 = pfVar13 + 3;
          if (uVar20 == 1) goto LAB_00742a18;
          lVar16 = 0;
          uVar25 = uVar25 + 1;
          pfVar14 = pfVar8;
          uVar15 = uVar22;
          pfVar19 = pfVar24;
        } while ((long)uVar25 < (long)iVar7);
LAB_0074270c:
        iVar7 = iVar6;
        fVar26 = *pfVar14;
        if (*pfVar19 <= fVar26) {
          if (((long)uVar20 < 2) || (fVar26 < pfVar19[3])) {
            uVar22 = 0;
            uVar25 = 1;
          }
          else {
            uVar25 = 1;
            do {
              uVar22 = uVar25;
              uVar23 = uVar22 << 1 | 1;
              uVar25 = uVar20;
              if (0 < (long)uVar23) {
                uVar25 = uVar23;
              }
            } while (((long)uVar25 < (long)uVar20) && (pfVar19[uVar25 * 3] <= fVar26));
          }
          uVar23 = uVar20;
          if ((long)uVar25 <= (long)uVar20) {
            uVar23 = uVar25;
          }
        }
        else {
          uVar22 = 0xffffffffffffffff;
          uVar23 = 0;
        }
        pfVar12 = pfVar19 + uVar22 * 3 + 3;
        lVar16 = (long)pfVar19 + (uVar23 * 0xc - (long)pfVar12);
        if (lVar16 != 0) {
          uVar25 = (lVar16 >> 2) * -0x5555555555555555;
          do {
            uVar23 = uVar25 >> 1;
            uVar22 = uVar25 + ~uVar23;
            uVar25 = uVar23;
            if (pfVar12[uVar23 * 3] <= fVar26) {
              pfVar12 = pfVar12 + uVar23 * 3 + 3;
              uVar25 = uVar22;
            }
          } while (uVar25 != 0);
        }
        lVar16 = (long)pfVar12 - (long)pfVar19;
        if (lVar16 != 0) {
          lVar18 = lVar16 >> 2;
          lVar17 = 0;
          pfVar24 = pfVar19 + lVar18;
          pfVar12 = pfVar13 + lVar18;
          do {
            lVar17 = lVar17 + 0xc;
            pfVar13[lVar18 + -3] = pfVar19[lVar18 + -3];
            pfVar13[lVar18 + -2] = pfVar19[lVar18 + -2];
            pfVar13[lVar18 + -1] = pfVar19[lVar18 + -1];
            (pfVar19 + lVar18 + -2)[0] = -NAN;
            (pfVar19 + lVar18 + -2)[1] = -NAN;
            pfVar19 = pfVar19 + -3;
            pfVar13 = pfVar13 + -3;
          } while (lVar18 * 4 - lVar17 != 0);
          uVar20 = uVar20 + lVar18 * 0x5555555555555555;
          uVar22 = uVar15;
          if ((long)uVar20 < 2) goto LAB_00742b38;
          fVar26 = *pfVar14;
          pfVar19 = pfVar24;
          pfVar13 = pfVar12;
        }
        *pfVar13 = fVar26;
        pfVar8 = pfVar14 + 3;
        pfVar12 = pfVar13 + 3;
        pfVar13[1] = pfVar14[1];
        uVar22 = uVar15 - 1;
        pfVar13[2] = pfVar14[2];
        pfVar14[1] = -NAN;
        pfVar14[2] = -NAN;
        if (uVar22 != 0) {
          fVar26 = *pfVar19;
          if (fVar26 <= *pfVar8) {
            uVar23 = 0xffffffffffffffff;
            uVar25 = 0;
          }
          else {
            if (((long)uVar15 < 3) || (fVar26 <= pfVar14[6])) {
              uVar23 = 0;
              uVar25 = 1;
            }
            else {
              uVar25 = 1;
              do {
                uVar23 = uVar25;
                uVar21 = uVar23 << 1 | 1;
                uVar25 = uVar22;
                if (0 < (long)uVar21) {
                  uVar25 = uVar21;
                }
              } while (((long)uVar25 < (long)uVar22) && (pfVar8[uVar25 * 3] < fVar26));
            }
            if ((long)uVar15 <= (long)uVar25) {
              uVar25 = uVar22;
            }
          }
          pfVar24 = pfVar8 + uVar23 * 3 + 3;
          lVar17 = (long)pfVar8 + (uVar25 * 0xc - (long)pfVar24);
          if (lVar17 != 0) {
            uVar25 = (lVar17 >> 2) * -0x5555555555555555;
            pfVar11 = pfVar24;
            do {
              uVar15 = uVar25 >> 1;
              pfVar24 = pfVar11 + uVar15 * 3 + 3;
              uVar25 = uVar25 + ~uVar15;
              if (fVar26 <= pfVar11[uVar15 * 3]) {
                pfVar24 = pfVar11;
                uVar25 = uVar15;
              }
              pfVar11 = pfVar24;
            } while (uVar25 != 0);
          }
          lVar17 = (long)pfVar24 - (long)pfVar8;
          if (lVar17 != 0) {
            pfVar13[3] = *pfVar8;
            lVar9 = lVar17 >> 2;
            lVar18 = lVar9 * -0x5555555555555555 + 1;
            pfVar13[4] = pfVar14[4];
            pfVar8 = pfVar14 + lVar18 * 3;
            pfVar13[5] = pfVar14[5];
            pfVar14[4] = -NAN;
            pfVar14[5] = -NAN;
            if (lVar18 != 2) {
              pfVar14 = pfVar14 + 6;
              pfVar13 = pfVar13 + 8;
              do {
                pfVar13[-2] = *pfVar14;
                pfVar13[-1] = pfVar14[1];
                *pfVar13 = pfVar14[2];
                pfVar14[1] = -NAN;
                pfVar14[2] = -NAN;
                pfVar14 = pfVar14 + 3;
                pfVar13 = pfVar13 + 3;
              } while (pfVar14 != pfVar8);
            }
            uVar22 = uVar22 + lVar9 * 0x5555555555555555;
            pfVar12 = pfVar12 + lVar9;
            if (uVar22 == 0) goto LAB_007429e0;
            fVar26 = *pfVar19;
          }
          *pfVar12 = fVar26;
          uVar20 = uVar20 - 1;
          pfVar12[1] = pfVar19[1];
          pfVar24 = pfVar19 + 3;
          pfVar12[2] = pfVar19[2];
          pfVar13 = pfVar12 + 3;
          pfVar19[1] = -NAN;
          pfVar19[2] = -NAN;
          if (uVar20 == 1) goto LAB_00742a18;
          pfVar14 = pfVar8;
          uVar15 = uVar22;
          pfVar19 = pfVar24;
          iVar6 = iVar7 + -1;
          if ((0x48 < lVar16) || (0x48 < lVar17)) goto LAB_0074270c;
          iVar6 = 2;
          if (0 < iVar7) {
            iVar6 = iVar7 + 1;
          }
          goto LAB_00742638;
        }
LAB_007429e0:
        pfVar24 = pfVar19;
        uVar22 = 0;
        pfVar14 = pfVar8;
LAB_00742b38:
        if (0 < iVar7) {
          iVar7 = 1;
        }
        *param_1 = iVar7;
        if (uVar20 != 1) {
          if (uVar20 == 0) {
            return;
          }
          pfVar14 = pfVar24 + uVar20 * 3;
          do {
            *pfVar12 = *pfVar24;
            pfVar12[1] = pfVar24[1];
            pfVar12[2] = pfVar24[2];
            pfVar24[1] = -NAN;
            pfVar24[2] = -NAN;
            pfVar24 = pfVar24 + 3;
            pfVar12 = pfVar12 + 3;
          } while (pfVar24 != pfVar14);
          return;
        }
        goto LAB_00742b4c;
      }
      uVar28 = *(undefined8 *)(pfVar19 + 1);
      pfVar19[1] = -NAN;
      pfVar19[2] = -NAN;
      while (pfVar12 != pfVar19) {
        fVar27 = pfVar19[-2];
        fVar4 = pfVar19[-1];
        pfVar19[-2] = -NAN;
        pfVar19[-1] = -NAN;
        *pfVar19 = pfVar19[-3];
        pfVar19[1] = fVar27;
        pfVar19[2] = fVar4;
        pfVar19 = pfVar19 + -3;
      }
      goto LAB_00742148;
    }
    fVar26 = *pfVar12;
    uVar28 = *(undefined8 *)(pfVar14 + lVar16 + 1);
    (pfVar14 + lVar16 + 1)[0] = -NAN;
    (pfVar14 + lVar16 + 1)[1] = -NAN;
    if (pfVar12 + 3 != pfVar19 + lVar18) {
      pfVar14 = pfVar12;
      do {
        pfVar12 = pfVar14 + 3;
        fVar27 = pfVar14[4];
        fVar4 = pfVar14[5];
        pfVar14[4] = -NAN;
        pfVar14[5] = -NAN;
        *pfVar14 = *pfVar12;
        pfVar14[1] = fVar27;
        pfVar14[2] = fVar4;
        pfVar14 = pfVar12;
      } while (pfVar19 + lVar18 + -3 != pfVar12);
    }
  }
  *pfVar12 = fVar26;
  pfVar14 = pfVar12;
LAB_0074219c:
  *(undefined8 *)(pfVar14 + 1) = uVar28;
  return;
LAB_007429f0:
  if (0 < iVar7) {
    iVar7 = 1;
  }
  *param_1 = iVar7;
  goto LAB_00742a60;
LAB_00742a18:
  if (0 < iVar7) {
    iVar7 = 1;
  }
  *param_1 = iVar7;
  pfVar14 = pfVar8;
  pfVar12 = pfVar13;
LAB_00742b4c:
  if (uVar22 != 0) {
    pfVar8 = pfVar14 + uVar22 * 3;
    pfVar19 = pfVar12;
    do {
      *pfVar19 = *pfVar14;
      pfVar19[1] = pfVar14[1];
      pfVar19[2] = pfVar14[2];
      pfVar14[1] = -NAN;
      pfVar14[2] = -NAN;
      pfVar14 = pfVar14 + 3;
      pfVar19 = pfVar19 + 3;
    } while (pfVar14 != pfVar8);
  }
  pfVar12 = pfVar12 + uVar22 * 3;
  *pfVar12 = *pfVar24;
  pfVar12[1] = pfVar24[1];
  pfVar12[2] = pfVar24[2];
  pfVar24[1] = -NAN;
  pfVar24[2] = -NAN;
  return;
}


// ==== 00742bf8  FUN_00742bf8  size=436

void FUN_00742bf8(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  lVar4 = param_1[2];
  puVar3 = (undefined4 *)*param_1;
  uVar7 = ((long)param_3 - (long)param_2 >> 2) * -0x5555555555555555;
  lVar5 = lVar4 - (long)puVar3 >> 2;
  if (uVar7 < (ulong)(lVar5 * -0x5555555555555555) || uVar7 + lVar5 * 0x5555555555555555 == 0) {
    lVar4 = param_1[1] - (long)puVar3 >> 2;
    puVar1 = (undefined4 *)((long)param_2 + (param_1[1] - (long)puVar3));
    puVar2 = puVar1;
    if (uVar7 < (ulong)(lVar4 * -0x5555555555555555) || uVar7 + lVar4 * 0x5555555555555555 == 0) {
      puVar2 = param_3;
    }
    if (puVar2 != param_2) {
      do {
        *puVar3 = *param_2;
        puVar3[1] = param_2[1];
        puVar3[2] = param_2[2];
        *(undefined8 *)(param_2 + 1) = 0xffffffffffffffff;
        param_2 = param_2 + 3;
        puVar3 = puVar3 + 3;
      } while (param_2 != puVar2);
    }
    if ((ulong)(lVar4 * -0x5555555555555555) <= uVar7 && uVar7 + lVar4 * 0x5555555555555555 != 0) {
      puVar3 = (undefined4 *)param_1[1];
      while (puVar2 != param_3) {
        *puVar3 = *puVar1;
        *(undefined8 *)(puVar3 + 1) = *(undefined8 *)(puVar1 + 1);
        *(undefined8 *)(puVar1 + 1) = 0xffffffffffffffff;
        puVar3 = puVar3 + 3;
        puVar1 = puVar1 + 3;
        puVar2 = puVar1;
      }
      param_1[1] = puVar3;
      return;
    }
LAB_00742d90:
    param_1[1] = puVar3;
    return;
  }
  if (puVar3 != (undefined4 *)0x0) {
    param_1[1] = puVar3;
    free(puVar3);
    lVar4 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar7 < 0x1555555555555556) {
    uVar6 = (lVar4 >> 2) * 0x5555555555555556;
    if (uVar7 <= uVar6) {
      uVar7 = uVar6;
    }
    if (0xaaaaaaaaaaaaaa9 < (ulong)((lVar4 >> 2) * -0x5555555555555555)) {
      uVar7 = 0x1555555555555555;
    }
    if (uVar7 < 0x1555555555555556) {
      puVar3 = (undefined4 *)FUN_0068b3fc(uVar7 * 0xc);
      *param_1 = puVar3;
      param_1[1] = puVar3;
      param_1[2] = puVar3 + uVar7 * 3;
      if (param_2 != param_3) {
        do {
          *puVar3 = *param_2;
          *(undefined8 *)(puVar3 + 1) = *(undefined8 *)(param_2 + 1);
          *(undefined8 *)(param_2 + 1) = 0xffffffffffffffff;
          param_2 = param_2 + 3;
          puVar3 = puVar3 + 3;
        } while (param_2 != param_3);
      }
      goto LAB_00742d90;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00742dac  FUN_00742dac  size=1208

void FUN_00742dac(float *param_1,float *param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  long lVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  long lVar14;
  float *pfVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  
LAB_00742de4:
  pfVar15 = param_2 + -3;
  pfVar13 = param_1;
LAB_00742dec:
  param_1 = pfVar13;
  uVar6 = (long)param_2 - (long)param_1;
  switch(((long)uVar6 >> 2) * -0x5555555555555555) {
  case 0:
  case 1:
    goto switchD_007430dc_caseD_0;
  case 2:
    fVar16 = *param_1;
    if (fVar16 <= param_2[-3]) {
      return;
    }
    *param_1 = param_2[-3];
    param_2[-3] = fVar16;
    uVar17 = *(undefined8 *)(param_1 + 1);
    param_1[1] = -NAN;
    param_1[2] = -NAN;
    param_1[1] = param_2[-2];
    param_1[2] = param_2[-1];
    *(undefined8 *)(param_2 + -2) = uVar17;
    return;
  case 3:
    FUN_00743264(param_1,param_1 + 3,pfVar15);
    return;
  case 4:
    FUN_00743398(param_1,param_1 + 3,param_1 + 6,pfVar15);
    return;
  case 5:
    FUN_0074349c(param_1,param_1 + 3,param_1 + 6,param_1 + 9,pfVar15);
    return;
  default:
    if (0x53 < (long)uVar6) {
      if ((long)uVar6 < 0x2ed5) {
        pfVar13 = param_1 + ((ulong)((uint)uVar6 & 0xffff) / 0x18) * 3;
        iVar4 = FUN_00743264(param_1,pfVar13,pfVar15);
      }
      else {
        pfVar13 = param_1 + (uVar6 / 0x18) * 3;
        iVar4 = FUN_0074349c(param_1,param_1 + (uVar6 / 0x30) * 3,pfVar13,
                             pfVar13 + (uVar6 / 0x30) * 3,pfVar15);
      }
      fVar16 = *param_1;
      if (*pfVar13 <= fVar16) goto LAB_00742e98;
      pfVar9 = param_1 + 3;
      pfVar7 = pfVar15;
      if (pfVar15 <= pfVar9) goto LAB_00742e8c;
      goto LAB_00742eec;
    }
    FUN_00743264(param_1,param_1 + 3,param_1 + 6);
    if (param_1 + 9 == param_2) {
      return;
    }
    lVar10 = 0;
    pfVar13 = param_1 + 9;
    pfVar15 = param_1 + 6;
  }
LAB_00743208:
  pfVar9 = pfVar13;
  fVar16 = *pfVar9;
  if (fVar16 < *pfVar15) {
    uVar17 = *(undefined8 *)(pfVar9 + 1);
    pfVar9[1] = -NAN;
    pfVar9[2] = -NAN;
    fVar18 = *pfVar15;
    lVar3 = lVar10;
    do {
      lVar14 = lVar3;
      uVar2 = *(undefined4 *)((long)param_1 + lVar14 + 0x1c);
      *(float *)((long)param_1 + lVar14 + 0x24) = fVar18;
      *(undefined8 *)((long)param_1 + lVar14 + 0x1c) = 0xffffffffffffffff;
      *(undefined4 *)((long)param_1 + lVar14 + 0x28) = uVar2;
      *(undefined4 *)((long)param_1 + lVar14 + 0x2c) =
           *(undefined4 *)((long)param_1 + lVar14 + 0x20);
      pfVar13 = param_1;
      if (lVar14 == -0x18) goto LAB_007431ec;
      fVar18 = *(float *)((long)param_1 + lVar14 + 0xc);
      lVar3 = lVar14 + -0xc;
    } while (fVar16 < fVar18);
    pfVar13 = (float *)((long)param_1 + lVar14 + 0x18);
LAB_007431ec:
    *pfVar13 = fVar16;
    *(undefined8 *)(pfVar13 + 1) = uVar17;
  }
  lVar10 = lVar10 + 0xc;
  pfVar13 = pfVar9 + 3;
  pfVar15 = pfVar9;
  if (pfVar9 + 3 == param_2) {
switchD_007430dc_caseD_0:
    return;
  }
  goto LAB_00743208;
LAB_00742e98:
  pfVar9 = param_2;
  while (pfVar12 = pfVar9, param_1 + 6 != pfVar12) {
    pfVar9 = pfVar12 + -3;
    if (pfVar12[-6] < *pfVar13) goto code_r0x00742eb8;
  }
  pfVar9 = param_1 + 3;
  if (*pfVar15 <= fVar16) {
    if (pfVar9 == pfVar15) {
      return;
    }
    pfVar9 = param_1 + 6;
    while (fVar18 = pfVar9[-3], fVar18 <= fVar16) {
      pfVar9 = pfVar9 + 3;
      if (param_2 == pfVar9) {
        return;
      }
    }
    pfVar9[-3] = *pfVar15;
    param_2[-3] = fVar18;
    uVar17 = *(undefined8 *)(pfVar9 + -2);
    pfVar9[-2] = -NAN;
    pfVar9[-1] = -NAN;
    pfVar9[-2] = param_2[-2];
    pfVar9[-1] = param_2[-1];
    *(undefined8 *)(param_2 + -2) = uVar17;
  }
  pfVar12 = pfVar15;
  if (pfVar9 == pfVar15) {
    return;
  }
  while( true ) {
    do {
      pfVar13 = pfVar9;
      pfVar9 = pfVar13 + 3;
      fVar16 = *pfVar13;
    } while (fVar16 <= *param_1);
    do {
      pfVar7 = pfVar12;
      pfVar12 = pfVar7 + -3;
    } while (*param_1 < *pfVar12);
    if (pfVar12 <= pfVar13) break;
    *pfVar13 = *pfVar12;
    *pfVar12 = fVar16;
    uVar17 = *(undefined8 *)(pfVar13 + 1);
    pfVar13[1] = -NAN;
    pfVar13[2] = -NAN;
    pfVar13[1] = pfVar7[-2];
    pfVar13[2] = pfVar7[-1];
    *(undefined8 *)(pfVar7 + -2) = uVar17;
  }
  goto LAB_00742dec;
code_r0x00742eb8:
  *param_1 = pfVar12[-6];
  pfVar7 = pfVar12 + -6;
  *pfVar7 = fVar16;
  uVar17 = *(undefined8 *)(param_1 + 1);
  param_1[1] = -NAN;
  param_1[2] = -NAN;
  iVar4 = iVar4 + 1;
  param_1[1] = pfVar12[-5];
  param_1[2] = pfVar12[-4];
  *(undefined8 *)(pfVar12 + -5) = uVar17;
  pfVar9 = param_1 + 3;
  if (pfVar9 < pfVar7) {
LAB_00742eec:
    while( true ) {
      pfVar12 = pfVar9 + -3;
      do {
        pfVar11 = pfVar12;
        pfVar12 = pfVar11 + 3;
        fVar16 = *pfVar12;
      } while (fVar16 < *pfVar13);
      pfVar9 = pfVar11 + 6;
      do {
        pfVar8 = pfVar7;
        pfVar7 = pfVar8 + -3;
      } while (*pfVar13 <= *pfVar7);
      if (pfVar7 < pfVar12) break;
      *pfVar12 = *pfVar7;
      *pfVar7 = fVar16;
      uVar17 = *(undefined8 *)(pfVar11 + 4);
      pfVar11[4] = -NAN;
      pfVar11[5] = -NAN;
      iVar4 = iVar4 + 1;
      pfVar1 = pfVar7;
      if (pfVar13 != pfVar12) {
        pfVar1 = pfVar13;
      }
      pfVar11[4] = pfVar8[-2];
      pfVar11[5] = pfVar8[-1];
      *(undefined8 *)(pfVar8 + -2) = uVar17;
      pfVar13 = pfVar1;
    }
    if (pfVar12 == pfVar13) goto LAB_00742f90;
  }
  else {
LAB_00742e8c:
    pfVar12 = param_1 + 3;
    if (pfVar12 == pfVar13) goto LAB_00742f90;
  }
  fVar16 = *pfVar12;
  if (*pfVar13 < fVar16) {
    *pfVar12 = *pfVar13;
    *pfVar13 = fVar16;
    uVar17 = *(undefined8 *)(pfVar12 + 1);
    pfVar12[1] = -NAN;
    pfVar12[2] = -NAN;
    iVar4 = iVar4 + 1;
    pfVar12[1] = pfVar13[1];
    pfVar12[2] = pfVar13[2];
    *(undefined8 *)(pfVar13 + 1) = uVar17;
  }
LAB_00742f90:
  if (iVar4 == 0) {
    uVar6 = FUN_007435f0(param_1,pfVar12);
    uVar5 = FUN_007435f0(pfVar12 + 3,param_2);
    if ((uVar5 & 1) != 0) goto LAB_007430bc;
    pfVar13 = pfVar12 + 3;
    if ((uVar6 & 1) != 0) goto LAB_00742dec;
  }
  if (((long)param_2 - (long)pfVar12 >> 2) * -0x5555555555555555 <=
      ((long)pfVar12 - (long)param_1 >> 2) * -0x5555555555555555) {
    FUN_00742dac(pfVar12 + 3,param_2);
    param_2 = pfVar12;
    goto LAB_00742de4;
  }
  FUN_00742dac(param_1,pfVar12);
  pfVar13 = pfVar12 + 3;
  goto LAB_00742dec;
LAB_007430bc:
  param_2 = pfVar12;
  if ((uVar6 & 1) != 0) {
    return;
  }
  goto LAB_00742de4;
}


// ==== 00743264  FUN_00743264  size=308

undefined8 FUN_00743264(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  
  fVar1 = *param_2;
  fVar2 = *param_1;
  fVar4 = *param_3;
  if (fVar2 <= fVar1) {
    if (fVar1 <= fVar4) {
      return 0;
    }
    *param_2 = fVar4;
    *param_3 = fVar1;
    uVar3 = *(undefined8 *)(param_2 + 1);
    param_2[1] = -NAN;
    param_2[2] = -NAN;
    param_2[1] = param_3[1];
    param_2[2] = param_3[2];
    *(undefined8 *)(param_3 + 1) = uVar3;
    fVar1 = *param_1;
    if (*param_2 < fVar1) {
      *param_1 = *param_2;
      *param_2 = fVar1;
      uVar3 = *(undefined8 *)(param_1 + 1);
      param_1[1] = -NAN;
      param_1[2] = -NAN;
      param_1[1] = param_2[1];
      param_1[2] = param_2[2];
      *(undefined8 *)(param_2 + 1) = uVar3;
      return 2;
    }
  }
  else {
    if (fVar4 < fVar1) {
      *param_1 = fVar4;
      *param_3 = fVar2;
      uVar3 = *(undefined8 *)(param_1 + 1);
      param_1[1] = -NAN;
      param_1[2] = -NAN;
      param_1[1] = param_3[1];
      param_1[2] = param_3[2];
      *(undefined8 *)(param_3 + 1) = uVar3;
      return 1;
    }
    *param_1 = fVar1;
    *param_2 = fVar2;
    uVar3 = *(undefined8 *)(param_1 + 1);
    param_1[1] = -NAN;
    param_1[2] = -NAN;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(undefined8 *)(param_2 + 1) = uVar3;
    fVar1 = *param_2;
    if (*param_3 < fVar1) {
      *param_2 = *param_3;
      *param_3 = fVar1;
      uVar3 = *(undefined8 *)(param_2 + 1);
      param_2[1] = -NAN;
      param_2[2] = -NAN;
      param_2[1] = param_3[1];
      param_2[2] = param_3[2];
      *(undefined8 *)(param_3 + 1) = uVar3;
      return 2;
    }
  }
  return 1;
}


// ==== 00743398  FUN_00743398  size=260

ulong FUN_00743398(float *param_1,float *param_2,float *param_3,float *param_4)

{
  int iVar1;
  ulong uVar2;
  float fVar3;
  undefined8 uVar4;
  
  uVar2 = FUN_00743264();
  fVar3 = *param_3;
  if (*param_4 < fVar3) {
    *param_3 = *param_4;
    *param_4 = fVar3;
    uVar4 = *(undefined8 *)(param_3 + 1);
    param_3[1] = -NAN;
    param_3[2] = -NAN;
    param_3[1] = param_4[1];
    param_3[2] = param_4[2];
    *(undefined8 *)(param_4 + 1) = uVar4;
    fVar3 = *param_2;
    iVar1 = (int)uVar2;
    if (fVar3 <= *param_3) {
      return (ulong)(iVar1 + 1);
    }
    *param_2 = *param_3;
    *param_3 = fVar3;
    uVar4 = *(undefined8 *)(param_2 + 1);
    param_2[1] = -NAN;
    param_2[2] = -NAN;
    param_2[1] = param_3[1];
    param_2[2] = param_3[2];
    *(undefined8 *)(param_3 + 1) = uVar4;
    fVar3 = *param_1;
    if (fVar3 <= *param_2) {
      return (ulong)(iVar1 + 2);
    }
    *param_1 = *param_2;
    *param_2 = fVar3;
    uVar4 = *(undefined8 *)(param_1 + 1);
    param_1[1] = -NAN;
    param_1[2] = -NAN;
    uVar2 = (ulong)(iVar1 + 3);
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(undefined8 *)(param_2 + 1) = uVar4;
  }
  return uVar2;
}


// ==== 0074349c  FUN_0074349c  size=340

ulong FUN_0074349c(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  int iVar1;
  ulong uVar2;
  float fVar3;
  undefined8 uVar4;
  
  uVar2 = FUN_00743398();
  fVar3 = *param_4;
  if (*param_5 < fVar3) {
    *param_4 = *param_5;
    *param_5 = fVar3;
    uVar4 = *(undefined8 *)(param_4 + 1);
    param_4[1] = -NAN;
    param_4[2] = -NAN;
    param_4[1] = param_5[1];
    param_4[2] = param_5[2];
    *(undefined8 *)(param_5 + 1) = uVar4;
    fVar3 = *param_3;
    iVar1 = (int)uVar2;
    if (fVar3 <= *param_4) {
      return (ulong)(iVar1 + 1);
    }
    *param_3 = *param_4;
    *param_4 = fVar3;
    uVar4 = *(undefined8 *)(param_3 + 1);
    param_3[1] = -NAN;
    param_3[2] = -NAN;
    param_3[1] = param_4[1];
    param_3[2] = param_4[2];
    *(undefined8 *)(param_4 + 1) = uVar4;
    fVar3 = *param_2;
    if (fVar3 <= *param_3) {
      return (ulong)(iVar1 + 2);
    }
    *param_2 = *param_3;
    *param_3 = fVar3;
    uVar4 = *(undefined8 *)(param_2 + 1);
    param_2[1] = -NAN;
    param_2[2] = -NAN;
    param_2[1] = param_3[1];
    param_2[2] = param_3[2];
    *(undefined8 *)(param_3 + 1) = uVar4;
    fVar3 = *param_1;
    if (fVar3 <= *param_2) {
      return (ulong)(iVar1 + 3);
    }
    *param_1 = *param_2;
    *param_2 = fVar3;
    uVar4 = *(undefined8 *)(param_1 + 1);
    param_1[1] = -NAN;
    param_1[2] = -NAN;
    uVar2 = (ulong)(iVar1 + 4);
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(undefined8 *)(param_2 + 1) = uVar4;
  }
  return uVar2;
}


// ==== 007435f0  FUN_007435f0  size=464

uint FUN_007435f0(float *param_1,float *param_2)

{
  undefined4 uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  uint extraout_w9;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  long lVar8;
  float *pfVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  
  switch(((long)param_2 - (long)param_1 >> 2) * -0x5555555555555555) {
  case 0:
  case 1:
    return 1;
  case 2:
    fVar10 = *param_1;
    if (param_2[-3] < fVar10) {
      *param_1 = param_2[-3];
      param_2[-3] = fVar10;
      uVar11 = *(undefined8 *)(param_1 + 1);
      param_1[1] = -NAN;
      param_1[2] = -NAN;
      param_1[1] = param_2[-2];
      param_1[2] = param_2[-1];
      *(undefined8 *)(param_2 + -2) = uVar11;
    }
    break;
  case 3:
    FUN_00743264(param_1,param_1 + 3,param_2 + -3);
    break;
  case 4:
    FUN_00743398(param_1,param_1 + 3,param_1 + 6,param_2 + -3);
    break;
  case 5:
    FUN_0074349c(param_1,param_1 + 3,param_1 + 6,param_1 + 9,param_2 + -3);
    break;
  default:
    FUN_00743264(param_1,param_1 + 3,param_1 + 6);
    uVar5 = extraout_w9;
    if (param_1 + 9 != param_2) {
      lVar4 = 0;
      uVar5 = 0;
      pfVar6 = param_1 + 9;
      pfVar9 = param_1 + 6;
      do {
        pfVar7 = pfVar6;
        fVar10 = *pfVar7;
        if (fVar10 < *pfVar9) {
          uVar11 = *(undefined8 *)(pfVar7 + 1);
          pfVar7[1] = -NAN;
          pfVar7[2] = -NAN;
          fVar12 = *pfVar9;
          lVar2 = lVar4;
          do {
            lVar8 = lVar2;
            uVar1 = *(undefined4 *)((long)param_1 + lVar8 + 0x1c);
            *(float *)((long)param_1 + lVar8 + 0x24) = fVar12;
            *(undefined8 *)((long)param_1 + lVar8 + 0x1c) = 0xffffffffffffffff;
            *(undefined4 *)((long)param_1 + lVar8 + 0x28) = uVar1;
            *(undefined4 *)((long)param_1 + lVar8 + 0x2c) =
                 *(undefined4 *)((long)param_1 + lVar8 + 0x20);
            pfVar6 = param_1;
            if (lVar8 == -0x18) goto LAB_0074367c;
            fVar12 = *(float *)((long)param_1 + lVar8 + 0xc);
            lVar2 = lVar8 + -0xc;
          } while (fVar10 < fVar12);
          pfVar6 = (float *)((long)param_1 + lVar8 + 0x18);
LAB_0074367c:
          uVar5 = uVar5 + 1;
          *pfVar6 = fVar10;
          *(undefined8 *)(pfVar6 + 1) = uVar11;
          if (uVar5 == 8) {
            uVar3 = 0;
            uVar5 = (uint)(pfVar7 + 3 == param_2);
            goto LAB_007437ac;
          }
        }
        lVar4 = lVar4 + 0xc;
        pfVar6 = pfVar7 + 3;
        pfVar9 = pfVar7;
      } while (pfVar7 + 3 != param_2);
    }
    uVar3 = 1;
LAB_007437ac:
    return uVar3 | uVar5 & 1;
  }
  return 1;
}


// ==== 007437c0  FUN_007437c0  size=92

void FUN_007437c0(undefined8 param_1,undefined8 param_2)

{
  void *local_40;
  void *local_38;
  undefined8 local_30;
  void *local_28;
  void *local_20;
  undefined8 local_18;
  
  local_28 = (void *)0x0;
  local_20 = (void *)0x0;
  local_18 = 0;
  local_40 = (void *)0x0;
  local_38 = (void *)0x0;
  local_30 = 0;
                    /* try { // try from 007437e0 to 007437ef has its CatchHandler @ 0074381c */
  FUN_0074385c(&local_28,&local_40,param_1,param_2,0);
  if (local_40 != (void *)0x0) {
    local_38 = local_40;
    free(local_40);
  }
  if (local_28 != (void *)0x0) {
    local_20 = local_28;
    free(local_28);
  }
  return;
}


// ==== 0074385c  FUN_0074385c  size=1224

void FUN_0074385c(undefined8 param_1,long *param_2,uint *param_3,uint *param_4,ulong param_5)

{
  bool bVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  long lVar7;
  uint *puVar8;
  uint *puVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  uint *puVar14;
  ulong uVar15;
  uint *puVar16;
  ulong uVar17;
  ulong uVar18;
  ulong unaff_x21;
  ulong uVar19;
  undefined4 local_68 [2];
  undefined8 local_60;
  long *local_58;
  uint *local_50;
  ulong uStack_48;
  
  lVar10 = (long)param_4 - (long)param_3;
  if (0xf < lVar10) {
    if (lVar10 < 0x100) {
      puVar8 = param_3 + 2;
      if (puVar8 != param_4) {
        uVar11 = param_3[2];
        uVar3 = *param_3;
        uVar5 = param_3[1];
        bVar1 = param_3[3] < uVar5;
        if (uVar11 != uVar3) {
          bVar1 = (int)uVar11 < (int)uVar3;
        }
        if (bVar1) {
          uVar15 = 1;
          puVar16 = param_3;
          do {
            puVar14 = puVar16;
            uVar19 = uVar15;
            puVar9 = puVar14 + 4;
            if (param_4 <= puVar9) break;
            uVar4 = puVar14[4];
            bVar1 = puVar14[5] < puVar14[3];
            if (uVar4 != uVar11) {
              bVar1 = (int)uVar4 < (int)uVar11;
            }
            uVar15 = uVar19 + 1;
            puVar16 = puVar14 + 2;
            uVar11 = uVar4;
          } while (bVar1);
          *(undefined8 *)param_3 = *(undefined8 *)(puVar14 + 2);
          puVar14[2] = uVar3;
          puVar14[3] = uVar5;
          if (2 < uVar19) {
            do {
              uVar11 = *puVar8;
              uVar3 = puVar8[1];
              puVar8[0] = 0xffffffff;
              puVar8[1] = 0xffffffff;
              *puVar8 = *puVar14;
              puVar8[1] = puVar14[1];
              puVar16 = puVar14 + -2;
              *puVar14 = uVar11;
              puVar14[1] = uVar3;
              puVar8 = puVar8 + 2;
              puVar14 = puVar16;
            } while (puVar8 < puVar16);
          }
        }
        else {
          puVar8 = param_3 + 5;
          do {
            puVar9 = puVar8 + -1;
            if (param_4 <= puVar9) break;
            uVar3 = puVar8[-1];
            uVar5 = *puVar8;
            puVar16 = puVar8 + -2;
            puVar8 = puVar8 + 2;
            bVar1 = uVar5 < *puVar16;
            if (uVar3 != uVar11) {
              bVar1 = (int)uVar3 < (int)uVar11;
            }
            uVar11 = uVar3;
          } while (!bVar1);
        }
        puVar8 = puVar9 + 2;
        if (puVar9 != param_3) {
          puVar8 = puVar9;
        }
      }
      for (; puVar8 < param_4; puVar8 = puVar8 + 2) {
        uVar11 = *puVar8;
        uVar3 = puVar8[1];
        puVar8[0] = 0xffffffff;
        puVar8[1] = 0xffffffff;
        puVar9 = param_3;
        if ((long)puVar8 - (long)param_3 == 0) {
          puVar16 = puVar8;
          if (param_3 < puVar8) goto LAB_00743d04;
        }
        else {
          uVar15 = (long)puVar8 - (long)param_3 >> 3;
          do {
            uVar17 = uVar15 >> 1;
            puVar16 = puVar9 + uVar17 * 2;
            uVar19 = uVar15 + ~uVar17;
            bVar1 = uVar3 < puVar16[1];
            if (uVar11 != *puVar16) {
              bVar1 = (int)uVar11 < (int)*puVar16;
            }
            uVar15 = uVar17;
            if (!bVar1) {
              puVar9 = puVar16 + 2;
              uVar15 = uVar19;
            }
          } while (uVar15 != 0);
          puVar16 = puVar8;
          if (puVar9 < puVar8) {
LAB_00743d04:
            do {
              puVar14 = puVar16 + -2;
              *(undefined8 *)puVar16 = *(undefined8 *)puVar14;
              puVar14[0] = 0xffffffff;
              puVar14[1] = 0xffffffff;
              puVar16 = puVar14;
            } while (puVar9 < puVar14);
          }
        }
        *puVar9 = uVar11;
        puVar9[1] = uVar3;
      }
    }
    else {
      uVar19 = lVar10 >> 3;
      uVar15 = 0;
      local_68[0] = 7;
      uVar17 = uVar19;
      do {
        uVar12 = uVar17 >> 1;
        uVar15 = uVar17 & 1 | uVar15;
        bVar1 = 0x3f < uVar17;
        uVar17 = uVar12;
      } while (bVar1);
      uVar15 = uVar15 + uVar12;
      local_60 = param_1;
      local_58 = param_2;
      do {
        puVar8 = param_3 + 2;
        if (puVar8 == param_4) {
          uVar17 = 1;
          uVar12 = uVar17;
          if (1 < (long)uVar15) goto LAB_00743ad8;
        }
        else {
          uVar11 = param_3[2];
          uVar3 = *param_3;
          uVar5 = param_3[1];
          bVar1 = param_3[3] < uVar5;
          if (uVar11 != uVar3) {
            bVar1 = (int)uVar11 < (int)uVar3;
          }
          if (bVar1) {
            uVar17 = 1;
            puVar16 = param_3;
            do {
              puVar14 = puVar16;
              uVar12 = uVar17;
              puVar9 = puVar14 + 4;
              if (param_4 <= puVar9) break;
              uVar4 = puVar14[4];
              bVar1 = puVar14[5] < puVar14[3];
              if (uVar4 != uVar11) {
                bVar1 = (int)uVar4 < (int)uVar11;
              }
              uVar17 = uVar12 + 1;
              puVar16 = puVar14 + 2;
              uVar11 = uVar4;
            } while (bVar1);
            *(undefined8 *)param_3 = *(undefined8 *)(puVar14 + 2);
            puVar14[2] = uVar3;
            puVar14[3] = uVar5;
            if (2 < uVar12) {
              do {
                uVar11 = *puVar8;
                uVar3 = puVar8[1];
                puVar8[0] = 0xffffffff;
                puVar8[1] = 0xffffffff;
                *puVar8 = *puVar14;
                puVar8[1] = puVar14[1];
                puVar16 = puVar14 + -2;
                *puVar14 = uVar11;
                puVar14[1] = uVar3;
                puVar8 = puVar8 + 2;
                puVar14 = puVar16;
              } while (puVar8 < puVar16);
            }
          }
          else {
            puVar8 = param_3 + 5;
            do {
              puVar9 = puVar8 + -1;
              if (param_4 <= puVar9) break;
              uVar3 = puVar8[-1];
              uVar5 = *puVar8;
              puVar16 = puVar8 + -2;
              puVar8 = puVar8 + 2;
              bVar1 = uVar5 < *puVar16;
              if (uVar3 != uVar11) {
                bVar1 = (int)uVar3 < (int)uVar11;
              }
              uVar11 = uVar3;
            } while (!bVar1);
          }
          uVar17 = (long)puVar9 - (long)param_3 >> 3;
          uVar12 = uVar17;
          if ((long)uVar17 < (long)uVar15) {
LAB_00743ad8:
            uVar17 = uVar15;
            if ((long)uVar19 <= (long)uVar15) {
              uVar17 = uVar19;
            }
            puVar8 = param_3 + uVar12 * 2 + 2;
            if (uVar12 != 0) {
              puVar8 = param_3 + uVar12 * 2;
            }
            for (; puVar8 < param_3 + uVar17 * 2; puVar8 = puVar8 + 2) {
              uVar11 = *puVar8;
              uVar3 = puVar8[1];
              puVar8[0] = 0xffffffff;
              puVar8[1] = 0xffffffff;
              puVar16 = puVar8;
              puVar9 = param_3;
              if ((long)puVar8 - (long)param_3 != 0) {
                uVar12 = (long)puVar8 - (long)param_3 >> 3;
                do {
                  uVar18 = uVar12 >> 1;
                  puVar14 = puVar9 + uVar18 * 2;
                  uVar2 = uVar12 + ~uVar18;
                  bVar1 = uVar3 < puVar14[1];
                  if (uVar11 != *puVar14) {
                    bVar1 = (int)uVar11 < (int)*puVar14;
                  }
                  uVar12 = uVar18;
                  if (!bVar1) {
                    puVar9 = puVar14 + 2;
                    uVar12 = uVar2;
                  }
                } while (uVar12 != 0);
              }
              while (puVar9 < puVar16) {
                puVar14 = puVar16 + -2;
                *(undefined8 *)puVar16 = *(undefined8 *)puVar14;
                puVar14[0] = 0xffffffff;
                puVar14[1] = 0xffffffff;
                puVar16 = puVar14;
              }
              *puVar9 = uVar11;
              puVar9[1] = uVar3;
            }
          }
        }
        puVar6 = (undefined8 *)local_58[1];
        local_50 = param_3;
        uStack_48 = uVar17;
        if (puVar6 < (undefined8 *)local_58[2]) {
          puVar6[1] = uVar17;
          *puVar6 = param_3;
          local_58[1] = (long)(puVar6 + 2);
        }
        else {
          FUN_00732258(local_58,&local_50);
        }
        unaff_x21 = unaff_x21 & 0xffffffffffff0000 | param_5 & 0xffff;
        FUN_00743d24(local_68,unaff_x21);
        uVar19 = uVar19 - uVar17;
        param_3 = param_3 + uVar17 * 2;
      } while (uVar19 != 0);
      lVar10 = *local_58;
      lVar13 = local_58[1] - lVar10;
      while (uVar15 = lVar13 >> 4, 1 < uVar15) {
        lVar7 = uVar15 - 2;
        if ((0x20 < lVar13) &&
           (lVar7 = uVar15 - 3,
           *(long *)(lVar10 + uVar15 * 0x10 + -8) <= *(long *)(lVar10 + (uVar15 - 3) * 0x10 + 8))) {
          lVar7 = uVar15 - 2;
        }
        param_4 = (uint *)((ulong)param_4 & 0xffffffffffff0000 | param_5 & 0xffff);
        FUN_00743e18(local_68,lVar7,param_4);
        lVar10 = *local_58;
        lVar13 = local_58[1] - lVar10;
      }
    }
  }
  return;
}


// ==== 00743d24  FUN_00743d24  size=244

void FUN_00743d24(long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong unaff_x20;
  ulong uVar8;
  ulong unaff_x21;
  
  lVar1 = **(long **)(param_1 + 0x10);
  lVar4 = (*(long **)(param_1 + 0x10))[1] - lVar1;
  uVar3 = lVar4 >> 4;
  if (1 < uVar3) {
    do {
      lVar2 = uVar3 - 2;
      if (lVar4 < 0x21) {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x10 + 8);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x10 + -8);
LAB_00743dec:
        if (lVar5 < lVar6) {
          return;
        }
        uVar8 = unaff_x20 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = lVar2;
        unaff_x20 = uVar8;
      }
      else {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x10 + 8);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x10 + -8);
        lVar7 = *(long *)(lVar1 + (uVar3 - 3) * 0x10 + 8);
        if ((lVar5 + lVar6 < lVar7) &&
           ((lVar4 < 0x31 || (lVar6 + lVar7 < *(long *)(lVar1 + uVar3 * 0x10 + -0x38)))))
        goto LAB_00743dec;
        uVar8 = unaff_x21 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = uVar3 - 3;
        unaff_x21 = uVar8;
        if (lVar5 <= lVar7) {
          lVar1 = lVar2;
        }
      }
      FUN_00743e18(param_1,lVar1,uVar8);
      lVar1 = **(long **)(param_1 + 0x10);
      lVar4 = (*(long **)(param_1 + 0x10))[1] - lVar1;
      uVar3 = lVar4 >> 4;
    } while (1 < uVar3);
  }
  return;
}


// ==== 00743e18  FUN_00743e18  size=480

void FUN_00743e18(long param_1,long param_2,undefined2 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  int *piVar8;
  int *piVar9;
  ulong uVar10;
  long lVar11;
  bool bVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  int *piVar17;
  undefined8 uVar18;
  
  lVar7 = **(long **)(param_1 + 0x10);
  lVar13 = (*(long **)(param_1 + 0x10))[1];
  puVar1 = (undefined8 *)(lVar7 + param_2 * 0x10);
  puVar2 = (undefined8 *)(lVar7 + (param_2 + 1) * 0x10);
  piVar8 = (int *)*puVar1;
  uVar10 = puVar1[1];
  piVar9 = (int *)*puVar2;
  lVar11 = puVar2[1];
  puVar1[1] = lVar11 + uVar10;
  if ((lVar13 - lVar7 >> 4) + -3 == param_2) {
    lVar7 = **(long **)(param_1 + 0x10) + param_2 * 0x10;
    uVar18 = *(undefined8 *)(lVar7 + 0x20);
    puVar1 = (undefined8 *)(**(long **)(param_1 + 0x10) + (param_2 + 1) * 0x10);
    puVar1[1] = *(undefined8 *)(lVar7 + 0x28);
    *puVar1 = uVar18;
  }
  *(long *)(*(long *)(param_1 + 0x10) + 8) = *(long *)(*(long *)(param_1 + 0x10) + 8) + -0x10;
  iVar4 = *piVar9;
  uVar6 = piVar9[1];
  bVar12 = uVar6 < (uint)piVar8[1];
  if (iVar4 != *piVar8) {
    bVar12 = iVar4 < *piVar8;
  }
  if (bVar12) {
    uVar14 = 0xffffffffffffffff;
    uVar15 = 0;
    goto LAB_00743ee4;
  }
  if ((long)uVar10 < 2) {
LAB_00743ed4:
    uVar14 = 0;
    uVar16 = 1;
  }
  else {
    bVar12 = uVar6 < (uint)piVar8[3];
    if (iVar4 != piVar8[2]) {
      bVar12 = iVar4 < piVar8[2];
    }
    if (bVar12) goto LAB_00743ed4;
    uVar16 = 1;
    do {
      uVar14 = uVar16;
      uVar15 = uVar14 << 1 | 1;
      uVar16 = uVar10;
      if (0 < (long)uVar15) {
        uVar16 = uVar15;
      }
      if ((long)uVar10 <= (long)uVar16) break;
      iVar5 = piVar8[uVar16 * 2];
      bVar12 = uVar6 < (uint)(piVar8 + uVar16 * 2)[1];
      if (iVar4 != iVar5) {
        bVar12 = iVar4 < iVar5;
      }
    } while (!bVar12);
  }
  uVar15 = uVar10;
  if ((long)uVar16 <= (long)uVar10) {
    uVar15 = uVar16;
  }
LAB_00743ee4:
  piVar17 = piVar8 + uVar14 * 2 + 2;
  lVar7 = (long)piVar8 + (uVar15 * 8 - (long)piVar17);
  if (lVar7 != 0) {
    uVar15 = lVar7 >> 3;
    do {
      uVar16 = uVar15 >> 1;
      piVar3 = piVar17 + uVar16 * 2;
      uVar14 = uVar15 + ~uVar16;
      bVar12 = uVar6 < (uint)piVar3[1];
      if (iVar4 != *piVar3) {
        bVar12 = iVar4 < *piVar3;
      }
      uVar15 = uVar16;
      if (!bVar12) {
        piVar17 = piVar3 + 2;
        uVar15 = uVar14;
      }
    } while (uVar15 != 0);
  }
  lVar7 = uVar10 - ((long)piVar17 - (long)piVar8 >> 3);
  if ((lVar7 != 0) &&
     (lVar13 = FUN_007441a0(param_1,piVar17 + lVar7 * 2 + -2,piVar9,lVar11,lVar11 + -1,param_3),
     lVar13 != 0)) {
    if (lVar13 < lVar7) {
      FUN_00744b00();
      return;
    }
    FUN_00744348(param_1,piVar17,lVar7,piVar9,lVar13,param_3);
    return;
  }
  return;
}


// ==== 00743ff8  FUN_00743ff8  size=424

long FUN_00743ff8(undefined8 param_1,int *param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  int *piVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  int *piVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  
  piVar8 = (int *)(param_3 + param_5 * 8);
  iVar4 = *param_2;
  uVar6 = param_2[1];
  iVar5 = *piVar8;
  bVar7 = uVar6 < (uint)piVar8[1];
  if (iVar4 != iVar5) {
    bVar7 = iVar4 < iVar5;
  }
  if (!bVar7) {
    uVar10 = param_4 - param_5;
    if ((long)uVar10 < 2) {
LAB_007440c8:
      uVar9 = 0;
      uVar11 = 1;
    }
    else {
      lVar1 = param_3 + param_5 * 8;
      iVar5 = *(int *)(lVar1 + 8);
      bVar7 = uVar6 < *(uint *)(lVar1 + 0xc);
      if (iVar4 != iVar5) {
        bVar7 = iVar4 < iVar5;
      }
      if (bVar7) goto LAB_007440c8;
      uVar11 = 1;
      do {
        uVar9 = uVar11;
        uVar3 = uVar9 << 1 | 1;
        uVar11 = uVar10;
        if (0 < (long)uVar3) {
          uVar11 = uVar3;
        }
        if ((long)uVar10 <= (long)uVar11) break;
        piVar8 = (int *)(param_3 + (uVar11 + param_5) * 8);
        iVar5 = *piVar8;
        bVar7 = uVar6 < (uint)piVar8[1];
        if (iVar4 != iVar5) {
          bVar7 = iVar4 < iVar5;
        }
      } while (!bVar7);
    }
    if ((long)uVar11 <= (long)uVar10) {
      uVar10 = uVar11;
    }
    goto LAB_007440fc;
  }
  uVar9 = param_5 + 1;
  if (param_5 < 1) {
LAB_007440e4:
    uVar11 = 0;
    uVar10 = 1;
  }
  else {
    lVar1 = param_3 + param_5 * 8;
    iVar5 = *(int *)(lVar1 + -8);
    bVar7 = uVar6 < *(uint *)(lVar1 + -4);
    if (iVar4 != iVar5) {
      bVar7 = iVar4 < iVar5;
    }
    if (!bVar7) goto LAB_007440e4;
    uVar10 = 1;
    do {
      uVar11 = uVar10;
      uVar3 = uVar11 << 1 | 1;
      uVar10 = uVar9;
      if (0 < (long)uVar3) {
        uVar10 = uVar3;
      }
      if (param_5 < (long)uVar10) break;
      piVar8 = (int *)(param_3 + (param_5 - uVar10) * 8);
      iVar5 = *piVar8;
      bVar7 = uVar6 < (uint)piVar8[1];
      if (iVar4 != iVar5) {
        bVar7 = iVar4 < iVar5;
      }
    } while (bVar7);
  }
  if ((long)uVar10 <= (long)uVar9) {
    uVar9 = uVar10;
  }
  uVar9 = -uVar9;
  uVar10 = -uVar11;
LAB_007440fc:
  piVar8 = (int *)(param_3 + (param_5 + uVar9) * 8 + 8);
  lVar1 = (param_3 + (param_5 + uVar10) * 8) - (long)piVar8;
  if (lVar1 != 0) {
    uVar10 = lVar1 >> 3;
    do {
      uVar11 = uVar10 >> 1;
      piVar2 = piVar8 + uVar11 * 2;
      uVar9 = uVar10 + ~uVar11;
      bVar7 = uVar6 < (uint)piVar2[1];
      if (iVar4 != *piVar2) {
        bVar7 = iVar4 < *piVar2;
      }
      uVar10 = uVar11;
      if (!bVar7) {
        piVar8 = piVar2 + 2;
        uVar10 = uVar9;
      }
    } while (uVar10 != 0);
  }
  return (long)piVar8 - param_3 >> 3;
}


// ==== 007441a0  FUN_007441a0  size=424

long FUN_007441a0(undefined8 param_1,int *param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  ulong uVar7;
  int *piVar8;
  int *piVar9;
  ulong uVar10;
  ulong uVar11;
  
  piVar9 = (int *)(param_3 + param_5 * 8);
  iVar3 = *param_2;
  uVar5 = param_2[1];
  iVar4 = *piVar9;
  bVar6 = (uint)piVar9[1] < uVar5;
  if (iVar4 != iVar3) {
    bVar6 = iVar4 < iVar3;
  }
  if (!bVar6) {
    uVar10 = param_5 + 1;
    if (param_5 < 1) {
LAB_00744270:
      uVar11 = 0;
      uVar7 = 1;
    }
    else {
      lVar1 = param_3 + param_5 * 8;
      iVar4 = *(int *)(lVar1 + -8);
      bVar6 = *(uint *)(lVar1 + -4) < uVar5;
      if (iVar4 != iVar3) {
        bVar6 = iVar4 < iVar3;
      }
      if (bVar6) goto LAB_00744270;
      uVar7 = 1;
      do {
        uVar11 = uVar7;
        uVar2 = uVar11 << 1 | 1;
        uVar7 = uVar10;
        if (0 < (long)uVar2) {
          uVar7 = uVar2;
        }
        if (param_5 < (long)uVar7) break;
        piVar9 = (int *)(param_3 + (param_5 - uVar7) * 8);
        iVar4 = *piVar9;
        bVar6 = (uint)piVar9[1] < uVar5;
        if (iVar4 != iVar3) {
          bVar6 = iVar4 < iVar3;
        }
      } while (!bVar6);
    }
    if ((long)uVar7 <= (long)uVar10) {
      uVar10 = uVar7;
    }
    uVar10 = -uVar10;
    uVar7 = -uVar11;
    goto LAB_007442a4;
  }
  uVar7 = param_4 - param_5;
  if ((long)uVar7 < 2) {
LAB_0074428c:
    uVar10 = 0;
    uVar11 = 1;
  }
  else {
    lVar1 = param_3 + param_5 * 8;
    iVar4 = *(int *)(lVar1 + 8);
    bVar6 = *(uint *)(lVar1 + 0xc) < uVar5;
    if (iVar4 != iVar3) {
      bVar6 = iVar4 < iVar3;
    }
    if (!bVar6) goto LAB_0074428c;
    uVar11 = 1;
    do {
      uVar10 = uVar11;
      uVar2 = uVar10 << 1 | 1;
      uVar11 = uVar7;
      if (0 < (long)uVar2) {
        uVar11 = uVar2;
      }
      if ((long)uVar7 <= (long)uVar11) break;
      piVar9 = (int *)(param_3 + (uVar11 + param_5) * 8);
      iVar4 = *piVar9;
      bVar6 = (uint)piVar9[1] < uVar5;
      if (iVar4 != iVar3) {
        bVar6 = iVar4 < iVar3;
      }
    } while (bVar6);
  }
  if ((long)uVar11 <= (long)uVar7) {
    uVar7 = uVar11;
  }
LAB_007442a4:
  piVar9 = (int *)(param_3 + (uVar10 + param_5) * 8 + 8);
  lVar1 = (param_3 + (uVar7 + param_5) * 8) - (long)piVar9;
  if (lVar1 != 0) {
    uVar10 = lVar1 >> 3;
    piVar8 = piVar9;
    do {
      uVar7 = uVar10 >> 1;
      piVar9 = piVar8 + uVar7 * 2;
      bVar6 = (uint)piVar9[1] < uVar5;
      if (*piVar9 != iVar3) {
        bVar6 = *piVar9 < iVar3;
      }
      piVar9 = piVar9 + 2;
      uVar10 = uVar10 + ~uVar7;
      if (!bVar6) {
        piVar9 = piVar8;
        uVar10 = uVar7;
      }
      piVar8 = piVar9;
    } while (uVar10 != 0);
  }
  return (long)piVar9 - param_3 >> 3;
}


// ==== 00744348  FUN_00744348  size=1976

void FUN_00744348(int *param_1,undefined8 *param_2,ulong param_3,undefined8 *param_4,long param_5)

{
  undefined4 *puVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  int *piVar9;
  ulong uVar10;
  ulong uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  int iVar21;
  int iVar22;
  long lVar23;
  ulong uVar24;
  undefined8 *puVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  
  if (param_3 == 1) {
    uVar26 = *param_2;
    *param_2 = 0xffffffffffffffff;
    if (param_2 + 1 != param_4 + param_5) {
      puVar25 = param_2;
      do {
        param_2 = puVar25 + 1;
        *(undefined4 *)puVar25 = *(undefined4 *)param_2;
        *(undefined4 *)((long)puVar25 + 4) = *(undefined4 *)((long)puVar25 + 0xc);
        *param_2 = 0xffffffffffffffff;
        puVar25 = param_2;
      } while (param_4 + param_5 + -1 != param_2);
    }
    *param_2 = uVar26;
    return;
  }
  uVar20 = param_5 - 1;
  if (uVar20 == 0) {
    uVar26 = *param_4;
    *param_4 = 0xffffffffffffffff;
    if (param_4 != param_2) {
      do {
        puVar25 = param_4 + -1;
        *(undefined4 *)param_4 = *(undefined4 *)puVar25;
        *(undefined4 *)((long)param_4 + 4) = *(undefined4 *)((long)param_4 + -4);
        *puVar25 = 0xffffffffffffffff;
        param_4 = puVar25;
      } while (param_2 != puVar25);
    }
    *param_2 = uVar26;
    return;
  }
  FUN_007450dc(*(undefined8 *)(param_1 + 2),param_2,param_2 + param_3);
  piVar14 = (int *)(param_4 + 1);
  piVar12 = (int *)**(undefined8 **)(param_1 + 2);
  *(undefined4 *)param_2 = *(undefined4 *)param_4;
  piVar17 = (int *)(param_2 + 1);
  *(undefined4 *)((long)param_2 + 4) = *(undefined4 *)((long)param_4 + 4);
  *param_4 = 0xffffffffffffffff;
  iVar22 = *param_1;
LAB_00744458:
  iVar21 = iVar22;
  uVar18 = 0;
  uVar19 = 0;
  piVar13 = piVar12;
  piVar9 = piVar17;
  do {
    iVar22 = *piVar14;
    iVar7 = *piVar13;
    bVar6 = (uint)piVar14[1] < (uint)piVar13[1];
    if (iVar22 != iVar7) {
      bVar6 = iVar22 < iVar7;
    }
    if (bVar6) {
      *piVar9 = iVar22;
      uVar19 = 0;
      uVar20 = uVar20 - 1;
      piVar9[1] = piVar14[1];
      piVar15 = piVar14 + 2;
      piVar14[0] = -1;
      piVar14[1] = -1;
      piVar16 = piVar9 + 2;
      if (uVar20 == 0) goto LAB_0074495c;
      uVar18 = uVar18 + 1;
      piVar12 = piVar13;
      piVar14 = piVar15;
    }
    else {
      *piVar9 = iVar7;
      param_3 = param_3 - 1;
      piVar9[1] = piVar13[1];
      piVar12 = piVar13 + 2;
      piVar13[0] = -1;
      piVar13[1] = -1;
      piVar17 = piVar9 + 2;
      if (param_3 == 1) goto LAB_00744928;
      uVar18 = 0;
      uVar19 = uVar19 + 1;
    }
    piVar17 = piVar9 + 2;
    piVar13 = piVar12;
    piVar15 = piVar14;
    piVar9 = piVar17;
    iVar22 = iVar21;
  } while ((long)(uVar19 | uVar18) < (long)iVar21);
LAB_00744530:
  iVar21 = iVar22;
  uVar19 = uVar20;
  iVar22 = *piVar15;
  uVar4 = piVar15[1];
  bVar6 = uVar4 < (uint)piVar12[1];
  if (iVar22 != *piVar12) {
    bVar6 = iVar22 < *piVar12;
  }
  if (bVar6) {
    uVar18 = 0xffffffffffffffff;
    uVar24 = 0;
  }
  else {
    if ((long)param_3 < 2) {
LAB_00744584:
      uVar18 = 0;
      uVar20 = 1;
    }
    else {
      bVar6 = uVar4 < (uint)piVar12[3];
      if (iVar22 != piVar12[2]) {
        bVar6 = iVar22 < piVar12[2];
      }
      if (bVar6) goto LAB_00744584;
      uVar20 = 1;
      do {
        uVar18 = uVar20;
        uVar24 = uVar18 << 1 | 1;
        uVar20 = param_3;
        if (0 < (long)uVar24) {
          uVar20 = uVar24;
        }
        if ((long)param_3 <= (long)uVar20) break;
        iVar7 = piVar12[uVar20 * 2];
        bVar6 = uVar4 < (uint)(piVar12 + uVar20 * 2)[1];
        if (iVar22 != iVar7) {
          bVar6 = iVar22 < iVar7;
        }
      } while (!bVar6);
    }
    uVar24 = param_3;
    if ((long)uVar20 <= (long)param_3) {
      uVar24 = uVar20;
    }
  }
  piVar14 = piVar12 + uVar18 * 2 + 2;
  lVar8 = (long)piVar12 + (uVar24 * 8 - (long)piVar14);
  if (lVar8 != 0) {
    uVar20 = lVar8 >> 3;
    do {
      uVar24 = uVar20 >> 1;
      piVar13 = piVar14 + uVar24 * 2;
      uVar18 = uVar20 + ~uVar24;
      bVar6 = uVar4 < (uint)piVar13[1];
      if (iVar22 != *piVar13) {
        bVar6 = iVar22 < *piVar13;
      }
      uVar20 = uVar24;
      if (!bVar6) {
        piVar14 = piVar13 + 2;
        uVar20 = uVar18;
      }
    } while (uVar20 != 0);
  }
  uVar18 = (long)piVar14 - (long)piVar12;
  piVar13 = piVar12;
  piVar16 = piVar17;
  if (uVar18 != 0) {
    uVar20 = uVar18;
    if ((long)uVar18 < 0) {
      uVar20 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar20) {
      uVar20 = 1;
    }
    uVar24 = (long)piVar12 - (long)piVar14;
    if ((long)piVar12 - (long)piVar14 <= (long)uVar18) {
      uVar24 = uVar18;
    }
    lVar23 = (long)uVar18 >> 3;
    piVar13 = piVar12 + lVar23 * 2;
    piVar16 = piVar17 + lVar23 * 2;
    lVar8 = uVar20 * (uVar24 >> 3) * 8;
    do {
      puVar1 = (undefined4 *)((long)piVar17 + lVar8 + -8);
      lVar5 = lVar8 + -8;
      *puVar1 = *(undefined4 *)((long)piVar12 + lVar8 + -8);
      puVar1[1] = *(undefined4 *)((long)piVar12 + lVar8 + -4);
      *(undefined8 *)((long)piVar12 + lVar8 + -8) = 0xffffffffffffffff;
      lVar8 = lVar5;
    } while (lVar5 != 0);
    param_3 = param_3 - lVar23;
    if ((long)param_3 < 2) goto LAB_0074495c;
    iVar22 = *piVar15;
  }
  *piVar16 = iVar22;
  piVar14 = piVar15 + 2;
  uVar20 = uVar19 - 1;
  piVar16[1] = piVar15[1];
  piVar17 = piVar16 + 2;
  piVar15[0] = -1;
  piVar15[1] = -1;
  if (uVar20 != 0) {
    iVar22 = piVar15[2];
    iVar7 = *piVar13;
    uVar4 = piVar13[1];
    bVar6 = (uint)piVar15[3] < uVar4;
    if (iVar22 != iVar7) {
      bVar6 = iVar22 < iVar7;
    }
    if (bVar6) {
      if ((long)uVar19 < 3) {
LAB_00744724:
        uVar10 = 0;
        uVar24 = 1;
      }
      else {
        bVar6 = (uint)piVar15[5] < uVar4;
        if (piVar15[4] != iVar7) {
          bVar6 = piVar15[4] < iVar7;
        }
        if (!bVar6) goto LAB_00744724;
        uVar24 = 1;
        do {
          uVar10 = uVar24;
          uVar11 = uVar10 << 1 | 1;
          uVar24 = uVar20;
          if (0 < (long)uVar11) {
            uVar24 = uVar11;
          }
          if ((long)uVar20 <= (long)uVar24) break;
          iVar3 = piVar14[uVar24 * 2];
          bVar6 = (uint)(piVar14 + uVar24 * 2)[1] < uVar4;
          if (iVar3 != iVar7) {
            bVar6 = iVar3 < iVar7;
          }
        } while (bVar6);
      }
      if ((long)uVar19 <= (long)uVar24) {
        uVar24 = uVar20;
      }
    }
    else {
      uVar10 = 0xffffffffffffffff;
      uVar24 = 0;
    }
    piVar12 = piVar14 + uVar10 * 2 + 2;
    lVar8 = (long)piVar14 + (uVar24 * 8 - (long)piVar12);
    if (lVar8 != 0) {
      uVar19 = lVar8 >> 3;
      piVar9 = piVar12;
      do {
        uVar24 = uVar19 >> 1;
        piVar12 = piVar9 + uVar24 * 2;
        bVar6 = (uint)piVar12[1] < uVar4;
        if (*piVar12 != iVar7) {
          bVar6 = *piVar12 < iVar7;
        }
        piVar12 = piVar12 + 2;
        uVar19 = uVar19 + ~uVar24;
        if (!bVar6) {
          piVar12 = piVar9;
          uVar19 = uVar24;
        }
        piVar9 = piVar12;
      } while (uVar19 != 0);
    }
    uVar19 = (long)piVar12 - (long)piVar14;
    if (uVar19 != 0) {
      piVar16[2] = iVar22;
      lVar8 = (long)uVar19 >> 3;
      piVar9 = piVar15 + (lVar8 + 1) * 2;
      piVar16[3] = piVar15[3];
      piVar15[2] = -1;
      piVar15[3] = -1;
      if (lVar8 + 1 != 2) {
        uVar10 = (long)piVar14 - (long)piVar12;
        uVar24 = uVar19;
        if ((long)uVar19 < 0) {
          uVar24 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar24) {
          uVar24 = 1;
        }
        uVar11 = uVar19;
        if ((long)uVar19 <= (long)uVar10) {
          uVar11 = uVar10;
        }
        uVar24 = uVar24 * (uVar11 >> 3) * 8 - 0x10;
        piVar14 = piVar15 + 4;
        piVar12 = piVar17;
        if (0x37 < uVar24) {
          uVar11 = uVar19;
          if ((long)uVar19 < 0) {
            uVar11 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar11) {
            uVar11 = 1;
          }
          uVar2 = uVar19;
          if ((long)uVar19 <= (long)uVar10) {
            uVar2 = uVar10;
          }
          lVar23 = uVar11 * (uVar2 >> 3);
          if ((piVar15 + lVar23 * 2 + 2 <= piVar16 + 4) || (piVar16 + lVar23 * 2 + 2 <= piVar14)) {
            uVar24 = (uVar24 >> 3) + 1;
            uVar11 = uVar24 & 0x3ffffffffffffff8;
            piVar14 = piVar14 + uVar11 * 2;
            piVar12 = piVar16 + 0xc;
            uVar10 = uVar11;
            piVar16 = piVar15 + 0xc;
            do {
              uVar26 = *(undefined8 *)(piVar16 + -8);
              uVar28 = *(undefined8 *)(piVar16 + -2);
              uVar27 = *(undefined8 *)(piVar16 + -4);
              uVar30 = *(undefined8 *)(piVar16 + 2);
              uVar29 = *(undefined8 *)piVar16;
              uVar32 = *(undefined8 *)(piVar16 + 6);
              uVar31 = *(undefined8 *)(piVar16 + 4);
              uVar10 = uVar10 - 8;
              *(undefined8 *)(piVar12 + -6) = *(undefined8 *)(piVar16 + -6);
              *(undefined8 *)(piVar12 + -8) = uVar26;
              *(undefined8 *)(piVar12 + -2) = uVar28;
              *(undefined8 *)(piVar12 + -4) = uVar27;
              *(undefined8 *)(piVar12 + 2) = uVar30;
              *(undefined8 *)piVar12 = uVar29;
              *(undefined8 *)(piVar12 + 6) = uVar32;
              *(undefined8 *)(piVar12 + 4) = uVar31;
              piVar16[-6] = -1;
              piVar16[-5] = -1;
              piVar16[-8] = -1;
              piVar16[-7] = -1;
              piVar16[-2] = -1;
              piVar16[-1] = -1;
              piVar16[-4] = -1;
              piVar16[-3] = -1;
              piVar16[2] = -1;
              piVar16[3] = -1;
              piVar16[0] = -1;
              piVar16[1] = -1;
              piVar16[6] = -1;
              piVar16[7] = -1;
              piVar16[4] = -1;
              piVar16[5] = -1;
              piVar12 = piVar12 + 0x10;
              piVar16 = piVar16 + 0x10;
            } while (uVar10 != 0);
            piVar12 = piVar17 + uVar11 * 2;
            if (uVar24 == uVar11) goto LAB_007448b8;
          }
        }
        piVar12 = piVar12 + 3;
        do {
          piVar12[-1] = *piVar14;
          *piVar12 = piVar14[1];
          piVar16 = piVar14 + 2;
          piVar14[0] = -1;
          piVar14[1] = -1;
          piVar12 = piVar12 + 2;
          piVar14 = piVar16;
        } while (piVar16 != piVar9);
      }
LAB_007448b8:
      uVar20 = uVar20 - lVar8;
      piVar17 = piVar17 + lVar8 * 2;
      if (uVar20 == 0) {
        uVar19 = 0;
        piVar16 = piVar17;
        piVar15 = piVar9;
        goto LAB_0074495c;
      }
      iVar7 = *piVar13;
      piVar14 = piVar9;
    }
    *piVar17 = iVar7;
    param_3 = param_3 - 1;
    piVar17[1] = piVar13[1];
    piVar12 = piVar13 + 2;
    piVar13[0] = -1;
    piVar13[1] = -1;
    piVar17 = piVar17 + 2;
    if (param_3 == 1) goto LAB_00744928;
    piVar15 = piVar14;
    iVar22 = iVar21 + -1;
    if ((0x30 < (long)uVar18) || (0x30 < (long)uVar19)) goto LAB_00744530;
    iVar22 = 2;
    if (0 < iVar21) {
      iVar22 = iVar21 + 1;
    }
    goto LAB_00744458;
  }
  uVar19 = 0;
  piVar16 = piVar17;
  piVar15 = piVar14;
LAB_0074495c:
  if (0 < iVar21) {
    iVar21 = 1;
  }
  *param_1 = iVar21;
  if (param_3 != 1) {
    if (param_3 == 0) {
      return;
    }
    uVar20 = param_3 * 8 - 8;
    piVar14 = piVar13;
    if ((0x37 < uVar20) &&
       ((piVar13 + param_3 * 2 <= piVar16 || (piVar16 + param_3 * 2 <= piVar13)))) {
      uVar20 = (uVar20 >> 3) + 1;
      uVar19 = uVar20 & 0x3ffffffffffffff8;
      piVar17 = piVar16 + 8;
      piVar16 = piVar16 + uVar19 * 2;
      piVar14 = piVar13 + uVar19 * 2;
      piVar12 = piVar13 + 8;
      uVar18 = uVar19;
      do {
        uVar26 = *(undefined8 *)(piVar12 + -8);
        uVar28 = *(undefined8 *)(piVar12 + -2);
        uVar27 = *(undefined8 *)(piVar12 + -4);
        uVar30 = *(undefined8 *)(piVar12 + 2);
        uVar29 = *(undefined8 *)piVar12;
        uVar32 = *(undefined8 *)(piVar12 + 6);
        uVar31 = *(undefined8 *)(piVar12 + 4);
        uVar18 = uVar18 - 8;
        *(undefined8 *)(piVar17 + -6) = *(undefined8 *)(piVar12 + -6);
        *(undefined8 *)(piVar17 + -8) = uVar26;
        *(undefined8 *)(piVar17 + -2) = uVar28;
        *(undefined8 *)(piVar17 + -4) = uVar27;
        *(undefined8 *)(piVar17 + 2) = uVar30;
        *(undefined8 *)piVar17 = uVar29;
        *(undefined8 *)(piVar17 + 6) = uVar32;
        *(undefined8 *)(piVar17 + 4) = uVar31;
        piVar12[-6] = -1;
        piVar12[-5] = -1;
        piVar12[-8] = -1;
        piVar12[-7] = -1;
        piVar12[-2] = -1;
        piVar12[-1] = -1;
        piVar12[-4] = -1;
        piVar12[-3] = -1;
        piVar12[2] = -1;
        piVar12[3] = -1;
        piVar12[0] = -1;
        piVar12[1] = -1;
        piVar12[6] = -1;
        piVar12[7] = -1;
        piVar12[4] = -1;
        piVar12[5] = -1;
        piVar17 = piVar17 + 0x10;
        piVar12 = piVar12 + 0x10;
      } while (uVar18 != 0);
      if (uVar20 == uVar19) {
        return;
      }
    }
    do {
      *piVar16 = *piVar14;
      piVar16[1] = piVar14[1];
      piVar17 = piVar14 + 2;
      piVar14[0] = -1;
      piVar14[1] = -1;
      piVar16 = piVar16 + 2;
      piVar14 = piVar17;
    } while (piVar17 != piVar13 + param_3 * 2);
    return;
  }
LAB_00744970:
  if (uVar19 != 0) {
    uVar20 = uVar19 * 8 - 8;
    piVar14 = piVar16;
    piVar17 = piVar15;
    if ((0x37 < uVar20) && ((piVar15 + uVar19 * 2 <= piVar16 || (piVar16 + uVar19 * 2 <= piVar15))))
    {
      uVar20 = (uVar20 >> 3) + 1;
      uVar24 = uVar20 & 0x3ffffffffffffff8;
      piVar14 = piVar16 + uVar24 * 2;
      piVar17 = piVar15 + uVar24 * 2;
      uVar18 = uVar24;
      piVar12 = piVar16 + 8;
      piVar9 = piVar15 + 8;
      do {
        uVar26 = *(undefined8 *)(piVar9 + -8);
        uVar28 = *(undefined8 *)(piVar9 + -2);
        uVar27 = *(undefined8 *)(piVar9 + -4);
        uVar30 = *(undefined8 *)(piVar9 + 2);
        uVar29 = *(undefined8 *)piVar9;
        uVar32 = *(undefined8 *)(piVar9 + 6);
        uVar31 = *(undefined8 *)(piVar9 + 4);
        uVar18 = uVar18 - 8;
        *(undefined8 *)(piVar12 + -6) = *(undefined8 *)(piVar9 + -6);
        *(undefined8 *)(piVar12 + -8) = uVar26;
        *(undefined8 *)(piVar12 + -2) = uVar28;
        *(undefined8 *)(piVar12 + -4) = uVar27;
        *(undefined8 *)(piVar12 + 2) = uVar30;
        *(undefined8 *)piVar12 = uVar29;
        *(undefined8 *)(piVar12 + 6) = uVar32;
        *(undefined8 *)(piVar12 + 4) = uVar31;
        piVar9[-6] = -1;
        piVar9[-5] = -1;
        piVar9[-8] = -1;
        piVar9[-7] = -1;
        piVar9[-2] = -1;
        piVar9[-1] = -1;
        piVar9[-4] = -1;
        piVar9[-3] = -1;
        piVar9[2] = -1;
        piVar9[3] = -1;
        piVar9[0] = -1;
        piVar9[1] = -1;
        piVar9[6] = -1;
        piVar9[7] = -1;
        piVar9[4] = -1;
        piVar9[5] = -1;
        piVar12 = piVar12 + 0x10;
        piVar9 = piVar9 + 0x10;
      } while (uVar18 != 0);
      if (uVar20 == uVar24) goto LAB_00744a24;
    }
    do {
      *piVar14 = *piVar17;
      piVar14[1] = piVar17[1];
      piVar12 = piVar17 + 2;
      piVar17[0] = -1;
      piVar17[1] = -1;
      piVar14 = piVar14 + 2;
      piVar17 = piVar12;
    } while (piVar12 != piVar15 + uVar19 * 2);
  }
LAB_00744a24:
  piVar16[uVar19 * 2] = *piVar13;
  (piVar16 + uVar19 * 2)[1] = piVar13[1];
  piVar13[0] = -1;
  piVar13[1] = -1;
  return;
LAB_00744928:
  uVar19 = uVar20;
  if (0 < iVar21) {
    iVar21 = 1;
  }
  *param_1 = iVar21;
  piVar13 = piVar12;
  piVar16 = piVar17;
  piVar15 = piVar14;
  goto LAB_00744970;
}


// ==== 00744b00  FUN_00744b00  size=1500

void FUN_00744b00(int *param_1,undefined8 *param_2,long param_3,undefined8 *param_4,long param_5,
                 ulong param_6)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  int *piVar15;
  int *piVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong extraout_x16;
  undefined8 *puVar20;
  ulong uVar21;
  int *piVar22;
  int *piVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  
  lVar13 = param_3 + -1;
  if (lVar13 == 0) {
    uVar24 = *param_2;
    *param_2 = 0xffffffffffffffff;
    if (param_2 + 1 != param_4 + param_5) {
      puVar20 = param_2;
      do {
        param_2 = puVar20 + 1;
        *(undefined4 *)puVar20 = *(undefined4 *)param_2;
        *(undefined4 *)((long)puVar20 + 4) = *(undefined4 *)((long)puVar20 + 0xc);
        *param_2 = 0xffffffffffffffff;
        puVar20 = param_2;
      } while (param_4 + param_5 + -1 != param_2);
    }
  }
  else {
    if (param_5 != 1) {
      FUN_007450dc(*(undefined8 *)(param_1 + 2),param_4,param_4 + param_5);
      piVar9 = (int *)(param_2 + param_3);
      piVar10 = (int *)(param_4 + param_5 + -1);
      lVar7 = **(long **)(param_1 + 2);
      *piVar10 = piVar9[-2];
      piVar16 = piVar10 + -2;
      piVar11 = (int *)(lVar7 + param_5 * 8 + -8);
      piVar10[1] = piVar9[-1];
      piVar9[-2] = -1;
      piVar9[-1] = -1;
      uVar21 = extraout_x16;
      iVar1 = *param_1;
LAB_00744c48:
      iVar6 = iVar1;
      lVar12 = 0;
      lVar7 = 0;
      piVar8 = piVar9 + -4;
      piVar10 = piVar11;
      do {
        while( true ) {
          piVar9 = piVar16;
          iVar1 = *piVar10;
          iVar2 = *piVar8;
          bVar3 = (uint)piVar10[1] < (uint)piVar8[1];
          if (iVar1 != iVar2) {
            bVar3 = iVar1 < iVar2;
          }
          if (!bVar3) break;
          *piVar9 = iVar2;
          lVar13 = lVar13 + -1;
          piVar9[1] = piVar8[1];
          piVar8[0] = -1;
          piVar8[1] = -1;
          piVar11 = piVar10;
          piVar16 = piVar9 + -2;
          if (lVar13 == 0) goto LAB_00744f98;
          lVar12 = 0;
          lVar7 = lVar7 + 1;
          piVar8 = piVar8 + -2;
          if (iVar6 <= lVar7) goto LAB_00744cf0;
        }
        *piVar9 = iVar1;
        param_5 = param_5 + -1;
        piVar9[1] = piVar10[1];
        piVar11 = piVar10 + -2;
        piVar10[0] = -1;
        piVar10[1] = -1;
        piVar22 = piVar9 + -2;
        if (param_5 == 1) {
          piVar9 = piVar8 + 2;
          goto LAB_00744f50;
        }
        lVar7 = 0;
        lVar12 = lVar12 + 1;
        piVar10 = piVar11;
        piVar16 = piVar22;
      } while (lVar12 < iVar6);
LAB_00744cf0:
      piVar16 = piVar9 + -2;
      piVar23 = piVar8 + 2;
      lVar7 = param_5;
      iVar1 = iVar6;
LAB_00744cf4:
      iVar6 = iVar1;
      uVar21 = uVar21 & 0xffffffffffff0000 | param_6 & 0xffff;
      lVar4 = FUN_00743ff8(param_1,piVar10,param_2,lVar13,lVar13 + -1,uVar21);
      lVar12 = lVar13 - lVar4;
      piVar9 = piVar23;
      if (lVar12 != 0) {
        piVar9 = piVar23 + lVar12 * -2;
        lVar13 = lVar4 * 8 + lVar13 * -8;
        piVar11 = piVar16 + 1;
        do {
          piVar8 = piVar23 + -2;
          lVar13 = lVar13 + 8;
          piVar11[-1] = *piVar8;
          *piVar11 = piVar23[-1];
          piVar8[0] = -1;
          piVar8[1] = -1;
          piVar11 = piVar11 + -2;
          piVar23 = piVar8;
        } while (lVar13 != 0);
        piVar16 = piVar16 + lVar12 * -2;
        lVar13 = lVar4;
        if (lVar4 == 0) {
          lVar13 = 0;
          piVar11 = piVar10;
          piVar8 = piVar9;
          param_5 = lVar7;
LAB_00744f98:
          if (0 < iVar6) {
            iVar6 = 1;
          }
          *param_1 = iVar6;
          piVar22 = piVar16;
          piVar9 = piVar8;
          if (param_5 != 1) {
            if (param_5 == 0) {
              return;
            }
            piVar11 = (int *)**(undefined8 **)(param_1 + 2);
            uVar21 = param_5 * 8 - 8;
            piVar9 = piVar16 + (1 - param_5) * 2;
            piVar10 = piVar11;
            if ((0x37 < uVar21) &&
               ((uVar21 = uVar21 >> 3, piVar11 + param_5 * 2 <= piVar9 ||
                (piVar16 + (uVar21 - param_5) * 2 + 4 <= piVar11)))) {
              uVar21 = uVar21 + 1;
              uVar19 = uVar21 & 0x3ffffffffffffff8;
              piVar9 = piVar9 + uVar19 * 2;
              piVar10 = piVar11 + 8;
              piVar16 = piVar16 + (5 - param_5) * 2;
              uVar17 = uVar19;
              do {
                uVar24 = *(undefined8 *)(piVar10 + -8);
                uVar26 = *(undefined8 *)(piVar10 + -2);
                uVar25 = *(undefined8 *)(piVar10 + -4);
                uVar28 = *(undefined8 *)(piVar10 + 2);
                uVar27 = *(undefined8 *)piVar10;
                uVar30 = *(undefined8 *)(piVar10 + 6);
                uVar29 = *(undefined8 *)(piVar10 + 4);
                uVar17 = uVar17 - 8;
                *(undefined8 *)(piVar16 + -6) = *(undefined8 *)(piVar10 + -6);
                *(undefined8 *)(piVar16 + -8) = uVar24;
                *(undefined8 *)(piVar16 + -2) = uVar26;
                *(undefined8 *)(piVar16 + -4) = uVar25;
                *(undefined8 *)(piVar16 + 2) = uVar28;
                *(undefined8 *)piVar16 = uVar27;
                *(undefined8 *)(piVar16 + 6) = uVar30;
                *(undefined8 *)(piVar16 + 4) = uVar29;
                piVar10[-6] = -1;
                piVar10[-5] = -1;
                piVar10[-8] = -1;
                piVar10[-7] = -1;
                piVar10[-2] = -1;
                piVar10[-1] = -1;
                piVar10[-4] = -1;
                piVar10[-3] = -1;
                piVar10[2] = -1;
                piVar10[3] = -1;
                piVar10[0] = -1;
                piVar10[1] = -1;
                piVar10[6] = -1;
                piVar10[7] = -1;
                piVar10[4] = -1;
                piVar10[5] = -1;
                piVar10 = piVar10 + 0x10;
                piVar16 = piVar16 + 0x10;
              } while (uVar17 != 0);
              piVar10 = piVar11 + uVar19 * 2;
              if (uVar21 == uVar19) {
                return;
              }
            }
            do {
              *piVar9 = *piVar10;
              piVar9[1] = piVar10[1];
              piVar16 = piVar10 + 2;
              piVar10[0] = -1;
              piVar10[1] = -1;
              piVar9 = piVar9 + 2;
              piVar10 = piVar16;
            } while (piVar16 != piVar11 + param_5 * 2);
            return;
          }
LAB_00744fac:
          if (lVar13 != 0) {
            lVar7 = lVar13 * -8;
            piVar10 = piVar22 + 1;
            do {
              piVar16 = piVar9 + -2;
              lVar7 = lVar7 + 8;
              piVar10[-1] = *piVar16;
              *piVar10 = piVar9[-1];
              piVar16[0] = -1;
              piVar16[1] = -1;
              piVar10 = piVar10 + -2;
              piVar9 = piVar16;
            } while (lVar7 != 0);
          }
          piVar22[lVar13 * -2] = *piVar11;
          (piVar22 + lVar13 * -2)[1] = piVar11[1];
          piVar11[0] = -1;
          piVar11[1] = -1;
          return;
        }
      }
      param_5 = lVar7 + -1;
      piVar11 = piVar10 + -2;
      *piVar16 = *piVar10;
      piVar22 = piVar16 + -2;
      piVar16[1] = piVar10[1];
      piVar10[0] = -1;
      piVar10[1] = -1;
      if (param_5 == 1) goto LAB_00744f50;
      piVar23 = piVar9 + -2;
      lVar5 = FUN_007441a0(param_1,piVar23,**(undefined8 **)(param_1 + 2),param_5,lVar7 + -2);
      lVar4 = param_5 - lVar5;
      if (lVar4 != 0) {
        piVar22 = piVar22 + lVar4 * -2;
        piVar11 = piVar11 + lVar4 * -2;
        uVar17 = (lVar7 * 8 + lVar5 * -8) - 0x10;
        piVar8 = piVar11 + 2;
        piVar15 = piVar22;
        if (uVar17 < 0x38) {
LAB_00744ea8:
          piVar16 = piVar15 + 3;
          do {
            piVar16[-1] = *piVar8;
            *piVar16 = piVar8[1];
            piVar15 = piVar8 + 2;
            piVar8[0] = -1;
            piVar8[1] = -1;
            piVar8 = piVar15;
            piVar16 = piVar16 + 2;
          } while (piVar15 != piVar10);
        }
        else {
          lVar14 = (lVar5 + (uVar17 >> 3)) - lVar7;
          lVar7 = lVar5 - lVar7;
          if ((piVar16 + lVar7 * 2 + 2 < piVar10 + lVar14 * 2 + 4) &&
             (piVar8 < piVar16 + lVar14 * 2 + 4)) goto LAB_00744ea8;
          uVar17 = (uVar17 >> 3) + 1;
          uVar18 = uVar17 & 0x3ffffffffffffff8;
          piVar8 = piVar8 + uVar18 * 2;
          piVar15 = piVar10 + lVar7 * 2 + 10;
          piVar16 = piVar16 + lVar7 * 2 + 10;
          uVar19 = uVar18;
          do {
            uVar24 = *(undefined8 *)(piVar15 + -8);
            uVar26 = *(undefined8 *)(piVar15 + -2);
            uVar25 = *(undefined8 *)(piVar15 + -4);
            uVar28 = *(undefined8 *)(piVar15 + 2);
            uVar27 = *(undefined8 *)piVar15;
            uVar30 = *(undefined8 *)(piVar15 + 6);
            uVar29 = *(undefined8 *)(piVar15 + 4);
            uVar19 = uVar19 - 8;
            *(undefined8 *)(piVar16 + -6) = *(undefined8 *)(piVar15 + -6);
            *(undefined8 *)(piVar16 + -8) = uVar24;
            *(undefined8 *)(piVar16 + -2) = uVar26;
            *(undefined8 *)(piVar16 + -4) = uVar25;
            *(undefined8 *)(piVar16 + 2) = uVar28;
            *(undefined8 *)piVar16 = uVar27;
            *(undefined8 *)(piVar16 + 6) = uVar30;
            *(undefined8 *)(piVar16 + 4) = uVar29;
            piVar15[-6] = -1;
            piVar15[-5] = -1;
            piVar15[-8] = -1;
            piVar15[-7] = -1;
            piVar15[-2] = -1;
            piVar15[-1] = -1;
            piVar15[-4] = -1;
            piVar15[-3] = -1;
            piVar15[2] = -1;
            piVar15[3] = -1;
            piVar15[0] = -1;
            piVar15[1] = -1;
            piVar15[6] = -1;
            piVar15[7] = -1;
            piVar15[4] = -1;
            piVar15[5] = -1;
            piVar15 = piVar15 + 0x10;
            piVar16 = piVar16 + 0x10;
          } while (uVar19 != 0);
          piVar15 = piVar22 + uVar18 * 2;
          if (uVar17 != uVar18) goto LAB_00744ea8;
        }
        param_5 = lVar5;
        piVar16 = piVar22;
        piVar8 = piVar9;
        if (lVar5 < 2) goto LAB_00744f98;
      }
      lVar13 = lVar13 + -1;
      piVar16 = piVar22 + -2;
      *piVar22 = piVar9[-2];
      piVar22[1] = piVar9[-1];
      piVar9[-2] = -1;
      piVar9[-1] = -1;
      piVar8 = piVar23;
      if (lVar13 == 0) goto LAB_00744f98;
      piVar10 = piVar11;
      lVar7 = param_5;
      iVar1 = iVar6 + -1;
      if ((6 < lVar12) || (6 < lVar4)) goto LAB_00744cf4;
      iVar1 = 2;
      if (0 < iVar6) {
        iVar1 = iVar6 + 1;
      }
      goto LAB_00744c48;
    }
    uVar24 = *param_4;
    *param_4 = 0xffffffffffffffff;
    if (param_4 != param_2) {
      do {
        puVar20 = param_4 + -1;
        *(undefined4 *)param_4 = *(undefined4 *)puVar20;
        *(undefined4 *)((long)param_4 + 4) = *(undefined4 *)((long)param_4 + -4);
        *puVar20 = 0xffffffffffffffff;
        param_4 = puVar20;
      } while (param_2 != puVar20);
    }
  }
  *param_2 = uVar24;
  return;
LAB_00744f50:
  if (0 < iVar6) {
    iVar6 = 1;
  }
  *param_1 = iVar6;
  goto LAB_00744fac;
}


// ==== 007450dc  FUN_007450dc  size=876

void FUN_007450dc(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  lVar2 = param_1[2];
  puVar4 = (undefined8 *)*param_1;
  uVar14 = (long)param_3 - (long)param_2;
  uVar13 = (long)uVar14 >> 3;
  if ((ulong)(lVar2 - (long)puVar4 >> 3) < uVar13) {
    if (puVar4 != (undefined8 *)0x0) {
      param_1[1] = puVar4;
      free(puVar4);
      lVar2 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if ((long)uVar14 < 0) {
LAB_00745440:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    if (uVar13 <= (ulong)(lVar2 >> 2)) {
      uVar13 = lVar2 >> 2;
    }
    if (0xffffffffffffffe < (ulong)(lVar2 >> 3)) {
      uVar13 = 0x1fffffffffffffff;
    }
    if (uVar13 >> 0x3d != 0) goto LAB_00745440;
    puVar4 = (undefined8 *)FUN_0068b3fc(uVar13 * 8);
    *param_1 = puVar4;
    param_1[1] = puVar4;
    param_1[2] = puVar4 + uVar13;
    puVar8 = puVar4;
    if (param_2 != param_3) {
      uVar13 = uVar14 - 8;
      if ((0x37 < uVar13) &&
         (((undefined8 *)((long)param_2 + (uVar13 & 0xfffffffffffffff8) + 8) <= puVar4 ||
          ((undefined8 *)((long)puVar4 + (uVar14 & 0xfffffffffffffff8)) <= param_2)))) {
        uVar13 = (uVar13 >> 3) + 1;
        uVar6 = uVar13 & 0x3ffffffffffffff8;
        puVar8 = puVar4 + 4;
        puVar3 = param_2 + 4;
        puVar4 = puVar4 + uVar6;
        param_2 = param_2 + uVar6;
        uVar14 = uVar6;
        do {
          uVar15 = puVar3[-4];
          uVar17 = puVar3[-1];
          uVar16 = puVar3[-2];
          uVar19 = puVar3[1];
          uVar18 = *puVar3;
          uVar21 = puVar3[3];
          uVar20 = puVar3[2];
          uVar14 = uVar14 - 8;
          puVar8[-3] = puVar3[-3];
          puVar8[-4] = uVar15;
          puVar8[-1] = uVar17;
          puVar8[-2] = uVar16;
          puVar8[1] = uVar19;
          *puVar8 = uVar18;
          puVar8[3] = uVar21;
          puVar8[2] = uVar20;
          puVar3[-3] = 0xffffffffffffffff;
          puVar3[-4] = 0xffffffffffffffff;
          puVar3[-1] = 0xffffffffffffffff;
          puVar3[-2] = 0xffffffffffffffff;
          puVar3[1] = 0xffffffffffffffff;
          *puVar3 = 0xffffffffffffffff;
          puVar3[3] = 0xffffffffffffffff;
          puVar3[2] = 0xffffffffffffffff;
          puVar8 = puVar8 + 8;
          puVar3 = puVar3 + 8;
        } while (uVar14 != 0);
        puVar8 = puVar4;
        if (uVar13 == uVar6) goto LAB_00745414;
      }
      do {
        puVar8 = puVar4 + 1;
        *puVar4 = *param_2;
        puVar3 = param_2 + 1;
        *param_2 = 0xffffffffffffffff;
        puVar4 = puVar8;
        param_2 = puVar3;
      } while (param_3 != puVar3);
    }
    goto LAB_00745414;
  }
  lVar2 = param_1[1];
  uVar14 = lVar2 - (long)puVar4;
  puVar3 = (undefined8 *)((long)param_2 + uVar14);
  puVar5 = puVar3;
  if (uVar13 <= (ulong)((long)uVar14 >> 3)) {
    puVar5 = param_3;
  }
  puVar8 = puVar4;
  if ((long)puVar5 - (long)param_2 != 0) {
    uVar6 = ((long)puVar5 - (long)param_2) - 8;
    puVar9 = param_2;
    if ((0x37 < uVar6) &&
       ((lVar1 = (uVar6 & 0xfffffffffffffff8) + 8, (undefined8 *)((long)param_2 + lVar1) <= puVar4
        || ((undefined8 *)((long)puVar4 + lVar1) <= param_2)))) {
      uVar6 = (uVar6 >> 3) + 1;
      uVar11 = uVar6 & 0x3ffffffffffffff8;
      puVar8 = puVar4 + uVar11;
      uVar7 = uVar11;
      puVar9 = puVar4 + 4;
      puVar12 = param_2 + 4;
      do {
        uVar15 = puVar12[-4];
        uVar17 = puVar12[-1];
        uVar16 = puVar12[-2];
        uVar19 = puVar12[1];
        uVar18 = *puVar12;
        uVar21 = puVar12[3];
        uVar20 = puVar12[2];
        uVar7 = uVar7 - 8;
        puVar9[-3] = puVar12[-3];
        puVar9[-4] = uVar15;
        puVar9[-1] = uVar17;
        puVar9[-2] = uVar16;
        puVar9[1] = uVar19;
        *puVar9 = uVar18;
        puVar9[3] = uVar21;
        puVar9[2] = uVar20;
        puVar12[-3] = 0xffffffffffffffff;
        puVar12[-4] = 0xffffffffffffffff;
        puVar12[-1] = 0xffffffffffffffff;
        puVar12[-2] = 0xffffffffffffffff;
        puVar12[1] = 0xffffffffffffffff;
        *puVar12 = 0xffffffffffffffff;
        puVar12[3] = 0xffffffffffffffff;
        puVar12[2] = 0xffffffffffffffff;
        puVar9 = puVar9 + 8;
        puVar12 = puVar12 + 8;
      } while (uVar7 != 0);
      puVar9 = param_2 + uVar11;
      if (uVar6 == uVar11) goto LAB_007452dc;
    }
    do {
      *(undefined4 *)puVar8 = *(undefined4 *)puVar9;
      *(undefined4 *)((long)puVar8 + 4) = *(undefined4 *)((long)puVar9 + 4);
      puVar12 = puVar9 + 1;
      *puVar9 = 0xffffffffffffffff;
      puVar8 = puVar8 + 1;
      puVar9 = puVar12;
    } while (puVar12 != puVar5);
  }
LAB_007452dc:
  if (uVar13 <= (ulong)((long)uVar14 >> 3)) {
LAB_00745414:
    param_1[1] = puVar8;
    return;
  }
  puVar8 = (undefined8 *)param_1[1];
  if (puVar5 == param_3) {
    param_1[1] = puVar8;
    return;
  }
  uVar13 = (long)puVar4 - lVar2;
  uVar6 = uVar14;
  if ((long)uVar14 < 0) {
    uVar6 = 0xffffffffffffffff;
  }
  if (0 < (long)uVar6) {
    uVar6 = 1;
  }
  uVar7 = uVar13;
  if ((long)uVar13 <= (long)uVar14) {
    uVar7 = uVar14;
  }
  uVar7 = (long)param_3 + (~(uVar6 * (uVar7 >> 3)) * 8 - (long)param_2);
  if (0x37 < uVar7) {
    uVar11 = uVar14;
    if ((long)uVar14 < 0) {
      uVar11 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar11) {
      uVar11 = 1;
    }
    uVar10 = uVar13;
    if ((long)uVar13 <= (long)uVar14) {
      uVar10 = uVar14;
    }
    uVar11 = uVar11 * (uVar10 >> 3);
    uVar10 = (long)param_3 + (~uVar11 * 8 - (long)param_2) >> 3;
    if ((param_2 + uVar10 + uVar11 + 1 <= puVar8) || (puVar8 + uVar10 + 1 <= puVar3)) {
      if ((long)uVar13 <= (long)uVar14) {
        uVar13 = uVar14;
      }
      uVar14 = (uVar7 >> 3) + 1;
      uVar7 = uVar14 & 0x3ffffffffffffff8;
      puVar4 = puVar8 + uVar7;
      puVar3 = puVar3 + uVar7;
      puVar5 = param_2 + uVar6 * (uVar13 >> 3) + 4;
      puVar8 = puVar8 + 4;
      uVar13 = uVar7;
      do {
        uVar15 = puVar5[-4];
        uVar17 = puVar5[-1];
        uVar16 = puVar5[-2];
        uVar19 = puVar5[1];
        uVar18 = *puVar5;
        uVar21 = puVar5[3];
        uVar20 = puVar5[2];
        uVar13 = uVar13 - 8;
        puVar8[-3] = puVar5[-3];
        puVar8[-4] = uVar15;
        puVar8[-1] = uVar17;
        puVar8[-2] = uVar16;
        puVar8[1] = uVar19;
        *puVar8 = uVar18;
        puVar8[3] = uVar21;
        puVar8[2] = uVar20;
        puVar5[-3] = 0xffffffffffffffff;
        puVar5[-4] = 0xffffffffffffffff;
        puVar5[-1] = 0xffffffffffffffff;
        puVar5[-2] = 0xffffffffffffffff;
        puVar5[1] = 0xffffffffffffffff;
        *puVar5 = 0xffffffffffffffff;
        puVar5[3] = 0xffffffffffffffff;
        puVar5[2] = 0xffffffffffffffff;
        puVar5 = puVar5 + 8;
        puVar8 = puVar8 + 8;
      } while (uVar13 != 0);
      puVar8 = puVar4;
      if (uVar14 == uVar7) goto LAB_00745400;
    }
  }
  do {
    puVar4 = puVar8 + 1;
    *puVar8 = *puVar3;
    puVar5 = puVar3 + 1;
    *puVar3 = 0xffffffffffffffff;
    puVar3 = puVar5;
    puVar8 = puVar4;
  } while (param_3 != puVar5);
LAB_00745400:
  param_1[1] = puVar4;
  return;
}


// ==== 00745448  FUN_00745448  size=1368

void FUN_00745448(int *param_1,int *param_2,undefined8 param_3)

{
  ulong uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  bool bVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  long lVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  long lVar18;
  int iVar19;
  int *piVar20;
  
LAB_0074546c:
  piVar20 = param_2 + -2;
  piVar17 = param_1;
LAB_00745474:
  param_1 = piVar17;
  lVar14 = (long)param_2 - (long)param_1;
  uVar10 = lVar14 >> 3;
  switch(uVar10) {
  case 0:
  case 1:
    goto switchD_007457f4_caseD_0;
  case 2:
    iVar8 = *param_1;
    uVar3 = param_1[1];
    bVar7 = (uint)param_2[-1] < uVar3;
    if (param_2[-2] != iVar8) {
      bVar7 = param_2[-2] < iVar8;
    }
    if (!bVar7) {
      return;
    }
    param_1[0] = -1;
    param_1[1] = -1;
    *param_1 = param_2[-2];
    param_1[1] = param_2[-1];
    param_2[-2] = iVar8;
    param_2[-1] = uVar3;
    return;
  case 3:
    FUN_007459a0(param_1,param_1 + 2,piVar20,param_3);
    return;
  case 4:
    FUN_00745ad0(param_1,param_1 + 2,param_1 + 4,piVar20,param_3);
    return;
  case 5:
    FUN_00745bf0(param_1,param_1 + 2,param_1 + 4,param_1 + 6,piVar20,param_3);
    return;
  default:
    if (0x37 < lVar14) {
      uVar9 = uVar10;
      if ((long)uVar10 < 0) {
        uVar9 = uVar10 + 1;
      }
      piVar17 = param_1 + ((long)uVar9 >> 1) * 2;
      if (lVar14 < 0x1f39) {
        iVar8 = FUN_007459a0(param_1,piVar17,piVar20,param_3);
      }
      else {
        uVar1 = uVar10 + 3;
        if (-1 < (long)uVar10) {
          uVar1 = uVar10;
        }
        lVar14 = (uVar1 & 0x7ffffffffffffffc) * 2;
        iVar8 = FUN_00745bf0(param_1,(long)param_1 + lVar14,piVar17,(long)piVar17 + lVar14,piVar20,
                             param_3);
      }
      iVar19 = *param_1;
      uVar3 = param_1[1];
      iVar4 = *piVar17;
      bVar7 = uVar3 < (uint)param_1[((long)uVar9 >> 1) * 2 + 1];
      if (iVar19 != iVar4) {
        bVar7 = iVar19 < iVar4;
      }
      if (!bVar7) goto LAB_00745538;
      piVar13 = param_1 + 2;
      piVar11 = piVar20;
      if (piVar13 < piVar20) goto LAB_00745594;
      goto LAB_0074552c;
    }
    FUN_007459a0(param_1,param_1 + 2,param_1 + 4,param_3);
    if (param_1 + 6 == param_2) {
      return;
    }
    lVar14 = 0;
    piVar17 = param_1 + 6;
    piVar20 = param_1 + 4;
  }
LAB_00745924:
  piVar13 = piVar17;
  uVar3 = piVar13[1];
  iVar8 = *piVar13;
  bVar7 = uVar3 < (uint)piVar20[1];
  if (iVar8 != *piVar20) {
    bVar7 = iVar8 < *piVar20;
  }
  if (bVar7) {
    piVar13[0] = -1;
    piVar13[1] = -1;
    iVar19 = *piVar20;
    lVar6 = lVar14;
    do {
      lVar18 = lVar6;
      *(undefined8 *)((long)param_1 + lVar18 + 0x10) = 0xffffffffffffffff;
      *(int *)((long)param_1 + lVar18 + 0x18) = iVar19;
      *(undefined4 *)((long)param_1 + lVar18 + 0x1c) =
           *(undefined4 *)((long)param_1 + lVar18 + 0x14);
      piVar17 = param_1;
      if (lVar18 == -0x10) goto LAB_0074590c;
      iVar19 = *(int *)((long)param_1 + lVar18 + 8);
      bVar7 = uVar3 < *(uint *)((long)param_1 + lVar18 + 0xc);
      if (iVar8 != iVar19) {
        bVar7 = iVar8 < iVar19;
      }
      lVar6 = lVar18 + -8;
    } while (bVar7);
    piVar17 = (int *)((long)param_1 + lVar18 + 0x10);
LAB_0074590c:
    *piVar17 = iVar8;
    piVar17[1] = uVar3;
  }
  lVar14 = lVar14 + 8;
  piVar17 = piVar13 + 2;
  piVar20 = piVar13;
  if (piVar13 + 2 == param_2) {
switchD_007457f4_caseD_0:
    return;
  }
  goto LAB_00745924;
LAB_00745538:
  piVar13 = param_2;
  while (piVar15 = piVar13, param_1 + 4 != piVar15) {
    bVar7 = (uint)piVar15[-3] < (uint)param_1[((long)uVar9 >> 1) * 2 + 1];
    if (piVar15[-4] != iVar4) {
      bVar7 = piVar15[-4] < iVar4;
    }
    piVar13 = piVar15 + -2;
    if (bVar7) goto code_r0x0074556c;
  }
  bVar7 = uVar3 < (uint)param_2[-1];
  if (iVar19 != param_2[-2]) {
    bVar7 = iVar19 < param_2[-2];
  }
  piVar13 = param_1 + 2;
  if (!bVar7) {
    if (piVar13 == piVar20) {
      return;
    }
    piVar13 = param_1 + 4;
    while( true ) {
      iVar8 = piVar13[-2];
      uVar5 = piVar13[-1];
      bVar7 = uVar3 < uVar5;
      if (iVar19 != iVar8) {
        bVar7 = iVar19 < iVar8;
      }
      if (bVar7) break;
      bVar7 = piVar13 == piVar20;
      piVar13 = piVar13 + 2;
      if (bVar7) {
        return;
      }
    }
    piVar13[-2] = -1;
    piVar13[-1] = -1;
    piVar13[-2] = param_2[-2];
    piVar13[-1] = param_2[-1];
    param_2[-2] = iVar8;
    param_2[-1] = uVar5;
  }
  piVar15 = piVar20;
  if (piVar13 == piVar20) {
    return;
  }
  while( true ) {
    iVar8 = *param_1;
    piVar17 = piVar13 + -2;
    do {
      piVar11 = piVar17;
      piVar17 = piVar11 + 2;
      iVar19 = *piVar17;
      uVar3 = piVar11[3];
      bVar7 = (uint)param_1[1] < uVar3;
      if (iVar8 != iVar19) {
        bVar7 = iVar8 < iVar19;
      }
    } while (!bVar7);
    piVar13 = piVar11 + 4;
    do {
      piVar16 = piVar15;
      piVar15 = piVar16 + -2;
      bVar7 = (uint)param_1[1] < (uint)piVar16[-1];
      if (iVar8 != *piVar15) {
        bVar7 = iVar8 < *piVar15;
      }
    } while (bVar7);
    if (piVar15 <= piVar17) break;
    piVar17[0] = -1;
    piVar17[1] = -1;
    *piVar17 = *piVar15;
    piVar11[3] = piVar16[-1];
    *piVar15 = iVar19;
    piVar16[-1] = uVar3;
  }
  goto LAB_00745474;
code_r0x0074556c:
  param_1[0] = -1;
  param_1[1] = -1;
  piVar11 = piVar15 + -4;
  iVar8 = iVar8 + 1;
  *param_1 = *piVar11;
  param_1[1] = piVar15[-3];
  *piVar11 = iVar19;
  piVar15[-3] = uVar3;
  piVar13 = param_1 + 2;
  if (piVar13 < piVar11) {
LAB_00745594:
    while( true ) {
      iVar19 = *piVar17;
      piVar15 = piVar13 + -2;
      do {
        piVar16 = piVar15;
        piVar15 = piVar16 + 2;
        iVar4 = *piVar15;
        uVar3 = piVar16[3];
        bVar7 = uVar3 < (uint)piVar17[1];
        if (iVar4 != iVar19) {
          bVar7 = iVar4 < iVar19;
        }
      } while (bVar7);
      piVar13 = piVar16 + 4;
      do {
        piVar12 = piVar11;
        piVar11 = piVar12 + -2;
        bVar7 = (uint)piVar12[-1] < (uint)piVar17[1];
        if (*piVar11 != iVar19) {
          bVar7 = *piVar11 < iVar19;
        }
      } while (!bVar7);
      if (piVar11 < piVar15) break;
      piVar15[0] = -1;
      piVar15[1] = -1;
      iVar8 = iVar8 + 1;
      piVar2 = piVar11;
      if (piVar17 != piVar15) {
        piVar2 = piVar17;
      }
      *piVar15 = *piVar11;
      piVar16[3] = piVar12[-1];
      *piVar11 = iVar4;
      piVar12[-1] = uVar3;
      piVar17 = piVar2;
    }
    if (piVar15 == piVar17) goto LAB_00745660;
  }
  else {
LAB_0074552c:
    piVar15 = param_1 + 2;
    if (piVar15 == piVar17) goto LAB_00745660;
  }
  iVar19 = *piVar15;
  uVar3 = piVar15[1];
  bVar7 = (uint)piVar17[1] < uVar3;
  if (*piVar17 != iVar19) {
    bVar7 = *piVar17 < iVar19;
  }
  if (bVar7) {
    piVar15[0] = -1;
    piVar15[1] = -1;
    iVar8 = iVar8 + 1;
    *piVar15 = *piVar17;
    piVar15[1] = piVar17[1];
    *piVar17 = iVar19;
    piVar17[1] = uVar3;
  }
LAB_00745660:
  if (iVar8 == 0) {
    uVar10 = FUN_00745d68(param_1,piVar15,param_3);
    uVar9 = FUN_00745d68(piVar15 + 2,param_2,param_3);
    if ((uVar9 & 1) != 0) goto LAB_007457d4;
    piVar17 = piVar15 + 2;
    if ((uVar10 & 1) != 0) goto LAB_00745474;
  }
  if ((long)param_2 - (long)piVar15 <= (long)piVar15 - (long)param_1) {
    FUN_00745448(piVar15 + 2,param_2,param_3);
    param_2 = piVar15;
    goto LAB_0074546c;
  }
  FUN_00745448(param_1,piVar15,param_3);
  piVar17 = piVar15 + 2;
  goto LAB_00745474;
LAB_007457d4:
  param_2 = piVar15;
  if ((uVar10 & 1) != 0) {
    return;
  }
  goto LAB_0074546c;
}


// ==== 007459a0  FUN_007459a0  size=304

undefined8 FUN_007459a0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  
  iVar1 = *param_2;
  uVar3 = param_2[1];
  iVar2 = *param_1;
  uVar4 = param_1[1];
  bVar5 = uVar3 < uVar4;
  if (iVar1 != iVar2) {
    bVar5 = iVar1 < iVar2;
  }
  bVar6 = (uint)param_3[1] < uVar3;
  if (*param_3 != iVar1) {
    bVar6 = *param_3 < iVar1;
  }
  if (bVar5) {
    param_1[0] = -1;
    param_1[1] = -1;
    if (bVar6) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      *param_3 = iVar2;
      param_3[1] = uVar4;
      return 1;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *param_2 = iVar2;
    param_2[1] = uVar4;
    bVar5 = (uint)param_3[1] < uVar4;
    if (*param_3 != iVar2) {
      bVar5 = *param_3 < iVar2;
    }
    if (bVar5) {
      param_2[0] = -1;
      param_2[1] = -1;
      *param_2 = *param_3;
      param_2[1] = param_3[1];
      *param_3 = iVar2;
      param_3[1] = uVar4;
      return 2;
    }
  }
  else {
    if (!bVar6) {
      return 0;
    }
    param_2[0] = -1;
    param_2[1] = -1;
    *param_2 = *param_3;
    param_2[1] = param_3[1];
    *param_3 = iVar1;
    param_3[1] = uVar3;
    iVar1 = *param_1;
    uVar3 = param_1[1];
    bVar5 = (uint)param_2[1] < uVar3;
    if (*param_2 != iVar1) {
      bVar5 = *param_2 < iVar1;
    }
    if (bVar5) {
      param_1[0] = -1;
      param_1[1] = -1;
      *param_1 = *param_2;
      param_1[1] = param_2[1];
      *param_2 = iVar1;
      param_2[1] = uVar3;
      return 2;
    }
  }
  return 1;
}


// ==== 00745ad0  FUN_00745ad0  size=288

ulong FUN_00745ad0(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  
  uVar5 = FUN_007459a0();
  iVar1 = *param_3;
  uVar2 = param_3[1];
  bVar3 = (uint)param_4[1] < uVar2;
  if (*param_4 != iVar1) {
    bVar3 = *param_4 < iVar1;
  }
  if (bVar3) {
    param_3[0] = -1;
    param_3[1] = -1;
    *param_3 = *param_4;
    param_3[1] = param_4[1];
    *param_4 = iVar1;
    param_4[1] = uVar2;
    iVar1 = *param_2;
    uVar2 = param_2[1];
    bVar3 = (uint)param_3[1] < uVar2;
    if (*param_3 != iVar1) {
      bVar3 = *param_3 < iVar1;
    }
    iVar4 = (int)uVar5;
    if (!bVar3) {
      return (ulong)(iVar4 + 1);
    }
    param_2[0] = -1;
    param_2[1] = -1;
    *param_2 = *param_3;
    param_2[1] = param_3[1];
    *param_3 = iVar1;
    param_3[1] = uVar2;
    iVar1 = *param_1;
    uVar2 = param_1[1];
    bVar3 = (uint)param_2[1] < uVar2;
    if (*param_2 != iVar1) {
      bVar3 = *param_2 < iVar1;
    }
    if (!bVar3) {
      return (ulong)(iVar4 + 2);
    }
    param_1[0] = -1;
    param_1[1] = -1;
    uVar5 = (ulong)(iVar4 + 3);
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *param_2 = iVar1;
    param_2[1] = uVar2;
  }
  return uVar5;
}


// ==== 00745bf0  FUN_00745bf0  size=376

ulong FUN_00745bf0(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  
  uVar5 = FUN_00745ad0();
  iVar1 = *param_4;
  uVar2 = param_4[1];
  bVar3 = (uint)param_5[1] < uVar2;
  if (*param_5 != iVar1) {
    bVar3 = *param_5 < iVar1;
  }
  if (bVar3) {
    param_4[0] = -1;
    param_4[1] = -1;
    *param_4 = *param_5;
    param_4[1] = param_5[1];
    *param_5 = iVar1;
    param_5[1] = uVar2;
    iVar1 = *param_3;
    uVar2 = param_3[1];
    bVar3 = (uint)param_4[1] < uVar2;
    if (*param_4 != iVar1) {
      bVar3 = *param_4 < iVar1;
    }
    iVar4 = (int)uVar5;
    if (!bVar3) {
      return (ulong)(iVar4 + 1);
    }
    param_3[0] = -1;
    param_3[1] = -1;
    *param_3 = *param_4;
    param_3[1] = param_4[1];
    *param_4 = iVar1;
    param_4[1] = uVar2;
    iVar1 = *param_2;
    uVar2 = param_2[1];
    bVar3 = (uint)param_3[1] < uVar2;
    if (*param_3 != iVar1) {
      bVar3 = *param_3 < iVar1;
    }
    if (!bVar3) {
      return (ulong)(iVar4 + 2);
    }
    param_2[0] = -1;
    param_2[1] = -1;
    *param_2 = *param_3;
    param_2[1] = param_3[1];
    *param_3 = iVar1;
    param_3[1] = uVar2;
    iVar1 = *param_1;
    uVar2 = param_1[1];
    bVar3 = (uint)param_2[1] < uVar2;
    if (*param_2 != iVar1) {
      bVar3 = *param_2 < iVar1;
    }
    if (!bVar3) {
      return (ulong)(iVar4 + 3);
    }
    param_1[0] = -1;
    param_1[1] = -1;
    uVar5 = (ulong)(iVar4 + 4);
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *param_2 = iVar1;
    param_2[1] = uVar2;
  }
  return uVar5;
}


// ==== 00745d68  FUN_00745d68  size=512

uint FUN_00745d68(int *param_1,int *param_2,undefined8 param_3)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  uint extraout_w9;
  uint uVar7;
  int *piVar8;
  long lVar9;
  int iVar10;
  int *piVar11;
  
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    return 1;
  case 2:
    iVar1 = *param_1;
    uVar7 = param_1[1];
    bVar2 = (uint)param_2[-1] < uVar7;
    if (param_2[-2] != iVar1) {
      bVar2 = param_2[-2] < iVar1;
    }
    if (bVar2) {
      param_1[0] = -1;
      param_1[1] = -1;
      *param_1 = param_2[-2];
      param_1[1] = param_2[-1];
      param_2[-2] = iVar1;
      param_2[-1] = uVar7;
    }
    break;
  case 3:
    FUN_007459a0(param_1,param_1 + 2,param_2 + -2,param_3);
    break;
  case 4:
    FUN_00745ad0(param_1,param_1 + 2,param_1 + 4,param_2 + -2,param_3);
    break;
  case 5:
    FUN_00745bf0(param_1,param_1 + 2,param_1 + 4,param_1 + 6,param_2 + -2);
    break;
  default:
    FUN_007459a0(param_1,param_1 + 2,param_1 + 4,param_3);
    uVar7 = extraout_w9;
    if (param_1 + 6 != param_2) {
      lVar6 = 0;
      uVar7 = 0;
      piVar3 = param_1 + 6;
      piVar11 = param_1 + 4;
      do {
        piVar8 = piVar3;
        uVar5 = piVar8[1];
        iVar1 = *piVar8;
        bVar2 = uVar5 < (uint)piVar11[1];
        if (iVar1 != *piVar11) {
          bVar2 = iVar1 < *piVar11;
        }
        if (bVar2) {
          piVar8[0] = -1;
          piVar8[1] = -1;
          iVar10 = *piVar11;
          lVar4 = lVar6;
          do {
            lVar9 = lVar4;
            *(undefined8 *)((long)param_1 + lVar9 + 0x10) = 0xffffffffffffffff;
            *(int *)((long)param_1 + lVar9 + 0x18) = iVar10;
            *(undefined4 *)((long)param_1 + lVar9 + 0x1c) =
                 *(undefined4 *)((long)param_1 + lVar9 + 0x14);
            if (lVar9 == -0x10) {
              *param_1 = iVar1;
              param_1[1] = uVar5;
              goto joined_r0x00745dfc;
            }
            iVar10 = *(int *)((long)param_1 + lVar9 + 8);
            bVar2 = uVar5 < *(uint *)((long)param_1 + lVar9 + 0xc);
            if (iVar1 != iVar10) {
              bVar2 = iVar1 < iVar10;
            }
            lVar4 = lVar9 + -8;
          } while (bVar2);
          *(int *)((long)param_1 + lVar9 + 0x10) = iVar1;
          *(uint *)((long)param_1 + lVar9 + 0x14) = uVar5;
joined_r0x00745dfc:
          uVar7 = uVar7 + 1;
          if (uVar7 == 8) {
            uVar5 = 0;
            uVar7 = (uint)(piVar8 + 2 == param_2);
            goto LAB_00745f54;
          }
        }
        lVar6 = lVar6 + 8;
        piVar3 = piVar8 + 2;
        piVar11 = piVar8;
      } while (piVar8 + 2 != param_2);
    }
    uVar5 = 1;
LAB_00745f54:
    return uVar5 | uVar7 & 1;
  }
  return 1;
}


// ==== 00745f68  FUN_00745f68  size=1256

void FUN_00745f68(long param_1,undefined8 param_2,char *param_3)

{
  ulong *puVar1;
  long lVar2;
  long lVar3;
  short *__src;
  short sVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  short *__dest;
  long *plVar8;
  int *piVar9;
  size_t sVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  char *__s;
  void *pvVar14;
  long lVar15;
  ulong uVar16;
  ulong local_110;
  size_t local_108;
  void *local_100;
  short *local_f8;
  short *local_f0;
  short *local_e8;
  undefined1 auStack_e0 [8];
  undefined8 local_d8;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (*(char *)(param_1 + 0x4c0) == '\0') {
    FUN_0191138c(&local_d8,"Attempted to access the value of an uninitialized optional object.");
    local_d8 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00746428 to 0074642f has its CatchHandler @ 0074652c */
    FUN_006be334(&local_d8);
    goto LAB_00746430;
  }
  lVar15 = *(long *)(param_3 + 0x18);
  if ((*(long *)(param_1 + 0x4d0) != *(long *)(param_3 + 8)) ||
     (*(long *)(param_1 + 0x4d8) != *(long *)(param_3 + 0x10))) {
    if ((PTR_PTR_01998560[0x10] & 0xf) != 0) {
      FUN_0074655c(PTR_PTR_01998560,1,
                   "scheduleKeypointCacheSave: unexpected keyrigUid: {} != {}. Keypoints not saved."
                   ,0x4f);
    }
    goto LAB_00746390;
  }
  if ((*(byte *)(lVar15 + 0x28c8) & 1) != 0) {
    if ((PTR_PTR_01998560[0x10] & 0xe) != 0) {
      FUN_0073c878(PTR_PTR_01998560,2,
                   "Block task scheduling. SaveKcDataTask is not scheduled for keyrigUid = {}",0x49,
                   *(undefined8 *)(param_3 + 8),*(undefined8 *)(param_3 + 0x10));
    }
    goto LAB_00746390;
  }
  sVar4 = FUN_01676730();
  local_f8 = (short *)FUN_0068b3fc(2);
  local_f0 = local_f8 + 1;
  *local_f8 = sVar4;
  local_e8 = local_f0;
  if (*param_3 != '\0') {
                    /* try { // try from 00746000 to 00746007 has its CatchHandler @ 0074649c */
    FUN_01676814(&local_d8);
    __src = local_f8;
    if (((char)local_d8 != '\0') && (sVar4 = local_d8._4_2_, local_d8._4_2_ != *local_f8)) {
      if (local_f0 == local_e8) {
        uVar13 = (long)local_f0 - (long)local_f8;
        if (uVar13 == 0xfffffffffffffffd || (long)(uVar13 + 3) < 0 != SCARRY8(uVar13,3)) {
                    /* try { // try from 00746438 to 0074644b has its CatchHandler @ 00746454 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_f8);
        }
        uVar16 = (long)uVar13 >> 1;
        uVar12 = uVar16 + 1;
        if (uVar16 + 1 <= uVar13) {
          uVar12 = uVar13;
        }
        if (0x3ffffffffffffffe < uVar16) {
          uVar12 = 0x7fffffffffffffff;
        }
        if (uVar12 == 0) {
          __dest = (short *)0x0;
        }
        else {
          if ((long)uVar12 < 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 007460e0 to 007460e3 has its CatchHandler @ 00746454 */
          __dest = (short *)FUN_0068b3fc(uVar12 << 1);
        }
        __dest[uVar16] = sVar4;
        if (0 < (long)uVar13) {
          memcpy(__dest,__src,uVar13);
        }
        local_f8 = __dest;
        local_f0 = __dest + uVar16 + 1;
        local_e8 = __dest + uVar12;
        free(__src);
      }
      else {
        *local_f0 = local_d8._4_2_;
        local_f0 = local_f0 + 1;
      }
    }
  }
                    /* try { // try from 00746128 to 00746137 has its CatchHandler @ 00746510 */
  FUN_009321ec(&local_d8,&local_f8,*(undefined8 *)(param_1 + 0x480),param_1);
  puVar1 = (ulong *)(lVar15 + 0x2f48);
  uVar13 = *puVar1;
  uVar6 = (uint)uVar13;
  local_110 = CONCAT44(local_110._4_4_,uVar6);
  if ((uVar13 & 0xfffffae0) == 0) {
    uVar5 = FUN_0192a4c0(uVar13 & 0xffffffff,uVar6 & 0xffffffdf | 0x80,puVar1);
    if (uVar5 != uVar6) {
      local_110 = CONCAT44(local_110._4_4_,uVar5);
      goto LAB_00746174;
    }
  }
  else {
LAB_00746174:
                    /* try { // try from 00746174 to 00746187 has its CatchHandler @ 00746494 */
    FUN_006b83f0(puVar1,&local_110,0xe0,auStack_e0);
  }
  if (*(ulong *)(lVar15 + 0x2f40) < 5) {
                    /* try { // try from 00746194 to 0074619b has its CatchHandler @ 00746490 */
    plVar8 = (long *)FUN_0068b3fc(0x80);
    lVar11 = *(long *)(param_3 + 8);
    plVar8[1] = *(long *)(param_3 + 0x10);
    *plVar8 = lVar11;
    FUN_00ed6de4(plVar8 + 2,&local_d8);
    lVar11 = *(long *)(lVar15 + 0x2f20);
    lVar2 = *(long *)(lVar15 + 0x2f28) - lVar11;
    uVar13 = 0;
    if (lVar2 != 0) {
      uVar13 = lVar2 * 0x40 - 1;
    }
    uVar12 = *(long *)(lVar15 + 0x2f40) + *(long *)(lVar15 + 0x2f38);
    if (uVar13 == uVar12) {
                    /* try { // try from 007461e0 to 007461e3 has its CatchHandler @ 00746458 */
      FUN_00746674(lVar15 + 0x2f18);
      lVar11 = *(long *)(lVar15 + 0x2f20);
      uVar12 = *(long *)(lVar15 + 0x2f38) + *(long *)(lVar15 + 0x2f40);
    }
    *(long **)(*(long *)(lVar11 + (uVar12 >> 6 & 0x3fffffffffffff8)) + (uVar12 & 0x1ff) * 8) =
         plVar8;
    lVar11 = *(long *)(lVar15 + 0x2a28);
    *(long *)(lVar15 + 0x2f40) = *(long *)(lVar15 + 0x2f40) + 1;
                    /* try { // try from 00746214 to 00746237 has its CatchHandler @ 007464a0 */
    uVar6 = FUN_00746c80(lVar11,&local_110);
    if ((uVar6 >> 1 & 1) != 0) {
      (**(code **)(lVar11 + 0x68))(*(undefined8 *)(lVar11 + 0x60));
    }
    if ((uVar6 & 1) == 0) {
      piVar9 = (int *)FUN_01765d64();
      if ((*piVar9 != 0) && ((*(uint *)(PTR_PTR_01998560 + 0x10) & 0xe) != 0)) {
LAB_007462a4:
        __s = *(char **)PTR_PTR_01998758;
        sVar10 = strlen(__s);
        if (0xffffffffffffffef < sVar10) {
LAB_00746430:
                    /* try { // try from 00746430 to 00746437 has its CatchHandler @ 0074648c */
                    /* WARNING: Subroutine does not return */
          FUN_0191156c(&local_110);
        }
        if (sVar10 < 0x17) {
          pvVar14 = (void *)((ulong)&local_110 | 1);
          local_110 = CONCAT71(local_110._1_7_,(char)((int)sVar10 << 1));
          if (sVar10 != 0) goto LAB_00746304;
        }
        else {
          uVar13 = sVar10 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 007462ec to 007462f3 has its CatchHandler @ 0074648c */
          pvVar14 = (void *)FUN_0068b3fc(uVar13);
          local_110 = uVar13 | 1;
          local_108 = sVar10;
          local_100 = pvVar14;
LAB_00746304:
          memcpy(pvVar14,__s,sVar10);
        }
        *(undefined1 *)((long)pvVar14 + sVar10) = 0;
        sVar10 = local_110 >> 1 & 0x7f;
        pvVar14 = (void *)((ulong)&local_110 | 1);
        if ((local_110 & 1) != 0) {
          sVar10 = local_108;
          pvVar14 = local_100;
        }
                    /* try { // try from 00746338 to 00746353 has its CatchHandler @ 00746470 */
        FUN_0069cf20(PTR_PTR_01998560,2,"Failed to queue SaveKcDataTask with {}",0x26,pvVar14,sVar10
                    );
        if ((local_110 & 1) != 0) {
          free(local_100);
        }
      }
    }
    else if ((PTR_PTR_01998560[0x10] & 0xe) != 0) goto LAB_007462a4;
  }
  else if ((PTR_PTR_01998560[0x10] & 0xe) != 0) {
                    /* try { // try from 00746270 to 0074628b has its CatchHandler @ 00746488 */
    FUN_0073c878(PTR_PTR_01998560,2,
                 "Too many pending SaveKcRequests. Not saving KC for keyrigUid {}",0x3f,
                 *(undefined8 *)(param_3 + 8),*(undefined8 *)(param_3 + 0x10));
  }
  uVar6 = FUN_0192a8b0(400,puVar1);
                    /* try { // try from 007463c8 to 007463d7 has its CatchHandler @ 00746450 */
  if (((uVar6 & 0xf) != 0) &&
     ((((uVar6 & 0xf) != 0xc || (iVar7 = FUN_01609de8(puVar1,1,0xc), iVar7 < 1)) &&
      (uVar13 = FUN_0192a8b0(0xf,puVar1), (uVar13 & 0xf) != 0)))) {
                    /* try { // try from 007463f4 to 00746403 has its CatchHandler @ 00746450 */
    FUN_01609de8(puVar1,0x7fffffff,0xf);
  }
  FUN_00ed6cec(&local_d8);
  if (local_f8 != (short *)0x0) {
    local_f0 = local_f8;
    free(local_f8);
  }
LAB_00746390:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00746540  FUN_00746540  size=28

undefined8 FUN_00746540(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_1 != 0) {
    return 0;
  }
  uVar3 = *param_2;
  uVar2 = param_2[3];
  uVar1 = param_2[2];
  param_3[1] = param_2[1];
  *param_3 = uVar3;
  param_3[3] = uVar2;
  param_3[2] = uVar1;
  return 0;
}


// ==== 0074655c  FUN_0074655c  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0074655c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 *local_130;
  undefined *puStack_128;
  undefined1 *local_120;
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
  local_120 = (undefined1 *)&local_150;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_130 = &local_140;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_128 = PTR_FUN_01998920;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_01998920;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 007465e4 to 0074660f has its CatchHandler @ 00746654 */
  local_150 = param_7;
  uStack_148 = param_8;
  local_140 = param_5;
  uStack_138 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xff,&local_130,0);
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


// ==== 00746674  FUN_00746674  size=416

void FUN_00746674(long *param_1)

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
  
  if ((ulong)param_1[4] < 0x200) {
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
                    /* try { // try from 00746748 to 0074674f has its CatchHandler @ 00746824 */
      local_58 = FUN_0068b3fc(0x1000);
                    /* try { // try from 00746758 to 00746763 has its CatchHandler @ 00746814 */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 00746780 to 0074678b has its CatchHandler @ 00746828 */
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
      local_50 = (void *)FUN_0068b3fc(0x1000);
      FUN_00746870(param_1,&local_50);
      return;
    }
    local_50 = (void *)FUN_0068b3fc(0x1000);
    FUN_00746a74(param_1,&local_50);
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  else {
    param_1[4] = param_1[4] - 0x200;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


// ==== 00746870  FUN_00746870  size=516

void FUN_00746870(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *__ptr;
  size_t __n;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 *__src;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  puVar12 = (undefined8 *)param_1[2];
  puVar10 = puVar12;
  if (puVar12 != (undefined8 *)param_1[3]) goto LAB_00746a40;
  __ptr = (undefined8 *)*param_1;
  __src = (undefined8 *)param_1[1];
  if (__ptr <= __src && (long)__src - (long)__ptr != 0) {
    lVar8 = (long)__src - (long)__ptr >> 3;
    lVar5 = lVar8 + 2;
    if (-1 < lVar8 + 1) {
      lVar5 = lVar8 + 1;
    }
    __n = (long)puVar12 - (long)__src;
    if (__n != 0) {
      memmove(__src + -(lVar5 >> 1),__src,__n);
    }
    puVar10 = (undefined8 *)((long)(__src + -(lVar5 >> 1)) + __n);
    param_1[1] = param_1[1] + (lVar5 >> 1) * -8;
    param_1[2] = (long)puVar10;
    goto LAB_00746a40;
  }
  uVar9 = (long)puVar12 - (long)__ptr >> 2;
  if ((long)puVar12 - (long)__ptr == 0) {
    uVar9 = 1;
  }
  if (uVar9 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
  }
  uVar15 = uVar9 >> 2;
  lVar5 = FUN_0068b3fc(uVar9 * 8);
  puVar1 = (undefined8 *)(lVar5 + uVar15 * 8);
  uVar3 = (long)puVar12 - (long)__src;
  puVar10 = puVar1;
  if (uVar3 != 0) {
    uVar2 = uVar3;
    if ((long)uVar3 < 0) {
      uVar2 = 0xffffffffffffffff;
    }
    uVar11 = (long)__src - (long)puVar12;
    if (0 < (long)uVar2) {
      uVar2 = 1;
    }
    uVar13 = uVar11;
    if ((long)uVar11 <= (long)uVar3) {
      uVar13 = uVar3;
    }
    uVar13 = uVar2 * (uVar13 >> 3) * 8 - 8;
    puVar10 = (undefined8 *)((long)puVar1 + uVar3);
    puVar12 = puVar1;
    if (0x17 < uVar13) {
      uVar7 = uVar3;
      if ((long)uVar3 < 0) {
        uVar7 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar7) {
        uVar7 = 1;
      }
      uVar14 = uVar11;
      if ((long)uVar11 <= (long)uVar3) {
        uVar14 = uVar3;
      }
      lVar8 = uVar7 * (uVar14 >> 3);
      if ((__src + lVar8 <= (undefined8 *)(lVar5 + uVar15 * 8)) ||
         ((undefined8 *)(lVar5 + uVar15 * 8 + lVar8 * 8) <= __src)) {
        uVar13 = (uVar13 >> 3) + 1;
        uVar14 = uVar13 & 0x3ffffffffffffffc;
        puVar12 = __src + 2;
        __src = __src + uVar14;
        puVar6 = (undefined8 *)(lVar5 + uVar15 * 8 + 0x10);
        uVar7 = uVar14;
        do {
          puVar4 = puVar12 + -1;
          uVar16 = puVar12[-2];
          uVar18 = puVar12[1];
          uVar17 = *puVar12;
          puVar12 = puVar12 + 4;
          uVar7 = uVar7 - 4;
          puVar6[-1] = *puVar4;
          puVar6[-2] = uVar16;
          puVar6[1] = uVar18;
          *puVar6 = uVar17;
          puVar6 = puVar6 + 4;
        } while (uVar7 != 0);
        puVar12 = puVar1 + uVar14;
        if (uVar13 == uVar14) goto LAB_00746a28;
      }
    }
    if ((long)uVar11 <= (long)uVar3) {
      uVar11 = uVar3;
    }
    do {
      puVar6 = puVar12 + 1;
      *puVar12 = *__src;
      puVar12 = puVar6;
      __src = __src + 1;
    } while ((undefined8 *)(lVar5 + uVar2 * (uVar11 >> 3) * 8 + uVar15 * 8) != puVar6);
  }
LAB_00746a28:
  *param_1 = lVar5;
  param_1[1] = (long)puVar1;
  param_1[2] = (long)puVar10;
  param_1[3] = lVar5 + uVar9 * 8;
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
    puVar10 = (undefined8 *)param_1[2];
  }
LAB_00746a40:
  *puVar10 = *param_2;
  param_1[2] = param_1[2] + 8;
  return;
}


// ==== 00746a74  FUN_00746a74  size=524

void FUN_00746a74(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *__ptr;
  ulong uVar2;
  size_t __n;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined8 *__dest;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  __ptr = (undefined8 *)param_1[1];
  __dest = __ptr;
  if (__ptr != (undefined8 *)*param_1) goto LAB_00746c4c;
  uVar10 = param_1[2];
  uVar2 = param_1[3];
  if (uVar10 < uVar2) {
    lVar7 = (long)(uVar2 - uVar10) >> 3;
    lVar4 = lVar7 + 2;
    if (-1 < lVar7 + 1) {
      lVar4 = lVar7 + 1;
    }
    __n = uVar10 - (long)__ptr;
    __dest = (undefined8 *)(uVar10 + (lVar4 >> 1) * 8);
    if (__n != 0) {
      __dest = (undefined8 *)((long)__dest - __n);
      memmove(__dest,__ptr,__n);
    }
    param_1[1] = (long)__dest;
    param_1[2] = param_1[2] + (lVar4 >> 1) * 8;
    goto LAB_00746c4c;
  }
  uVar8 = (long)(uVar2 - (long)__ptr) >> 2;
  if (uVar2 - (long)__ptr == 0) {
    uVar8 = 1;
  }
  if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
  }
  uVar16 = uVar8 + 3 >> 2;
  lVar4 = FUN_0068b3fc(uVar8 * 8);
  __dest = (undefined8 *)(lVar4 + uVar16 * 8);
  uVar2 = uVar10 - (long)__ptr;
  puVar9 = __dest;
  if (uVar2 != 0) {
    uVar1 = uVar2;
    if ((long)uVar2 < 0) {
      uVar1 = 0xffffffffffffffff;
    }
    uVar10 = (long)__ptr - uVar10;
    if (0 < (long)uVar1) {
      uVar1 = 1;
    }
    uVar13 = uVar10;
    if ((long)uVar10 <= (long)uVar2) {
      uVar13 = uVar2;
    }
    uVar13 = uVar1 * (uVar13 >> 3) * 8 - 8;
    puVar9 = (undefined8 *)((long)__dest + uVar2);
    puVar11 = __dest;
    puVar12 = __ptr;
    if (0x17 < uVar13) {
      uVar6 = uVar2;
      if ((long)uVar2 < 0) {
        uVar6 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar6) {
        uVar6 = 1;
      }
      uVar15 = uVar10;
      if ((long)uVar10 <= (long)uVar2) {
        uVar15 = uVar2;
      }
      lVar7 = uVar6 * (uVar15 >> 3);
      if ((__ptr + lVar7 <= (undefined8 *)(lVar4 + uVar16 * 8)) ||
         ((undefined8 *)(lVar4 + lVar7 * 8 + uVar16 * 8) <= __ptr)) {
        uVar13 = (uVar13 >> 3) + 1;
        uVar15 = uVar13 & 0x3ffffffffffffffc;
        puVar14 = __ptr + 2;
        puVar11 = __dest + uVar15;
        puVar12 = __ptr + uVar15;
        puVar5 = (undefined8 *)(lVar4 + uVar16 * 8 + 0x10);
        uVar6 = uVar15;
        do {
          puVar3 = puVar14 + -1;
          uVar17 = puVar14[-2];
          uVar19 = puVar14[1];
          uVar18 = *puVar14;
          puVar14 = puVar14 + 4;
          uVar6 = uVar6 - 4;
          puVar5[-1] = *puVar3;
          puVar5[-2] = uVar17;
          puVar5[1] = uVar19;
          *puVar5 = uVar18;
          puVar5 = puVar5 + 4;
        } while (uVar6 != 0);
        if (uVar13 == uVar15) goto LAB_00746c34;
      }
    }
    if ((long)uVar10 <= (long)uVar2) {
      uVar10 = uVar2;
    }
    do {
      puVar14 = puVar11 + 1;
      *puVar11 = *puVar12;
      puVar11 = puVar14;
      puVar12 = puVar12 + 1;
    } while ((undefined8 *)(lVar4 + uVar1 * (uVar10 >> 3) * 8 + uVar16 * 8) != puVar14);
  }
LAB_00746c34:
  *param_1 = lVar4;
  param_1[1] = (long)__dest;
  param_1[2] = (long)puVar9;
  param_1[3] = lVar4 + uVar8 * 8;
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
    __dest = (undefined8 *)param_1[1];
  }
LAB_00746c4c:
  __dest[-1] = *param_2;
  param_1[1] = param_1[1] + -8;
  return;
}


// ==== 00746c80  FUN_00746c80  size=192

uint FUN_00746c80(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  
  FUN_01910b30(param_1 + 0xc);
  if (*(ulong *)(param_1 + 0x50) < *(ulong *)(param_1 + 0x40)) {
                    /* try { // try from 00746cac to 00746caf has its CatchHandler @ 00746d44 */
    uVar3 = FUN_0084afe8();
    uVar4 = (uint)uVar3;
    *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + 1;
    uVar5 = (uint)((ulong)uVar3 >> 8);
    if (*(long *)(param_1 + 0x58) == 0) {
      uVar4 = uVar4 | 2;
      uVar5 = uVar5 & 0xffffff;
    }
    else {
      *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + -1;
      uVar5 = uVar5 & 0xffffff;
    }
  }
  else {
                    /* try { // try from 00746cd4 to 00746cd7 has its CatchHandler @ 00746d40 */
    uVar3 = FUN_0084afe8();
    uVar5 = (uint)((ulong)uVar3 >> 8);
    uVar4 = (uint)uVar3;
    if (*(int *)(param_1 + 8) == 1) {
      uVar1 = *(long *)(param_1 + 0x48) + 1;
      uVar2 = 0;
      if (*(ulong *)(param_1 + 0x40) <= uVar1) {
        uVar2 = *(ulong *)(param_1 + 0x40);
      }
      *(ulong *)(param_1 + 0x48) = uVar1 - uVar2;
    }
    else if (*(int *)(param_1 + 8) == 2) {
      uVar4 = uVar4 | 1;
    }
  }
  FUN_01910b6c(param_1 + 0xc);
  return uVar4 & 0xff | uVar5 << 8;
}


