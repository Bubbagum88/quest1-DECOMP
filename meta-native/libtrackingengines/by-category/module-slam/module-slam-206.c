// module-slam part 206 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0105f09c  FUN_0105f09c  [none]
//   0105f32c  FUN_0105f32c  [none]
//   0105f5e8  FUN_0105f5e8  [none]
//   0105f7c0  FUN_0105f7c0  [none]
//   0105fa50  FUN_0105fa50  [none]
//   0105fb18  FUN_0105fb18  [none]
//   0106078c  FUN_0106078c  [none]
//   01060a1c  FUN_01060a1c  [none]
//   01060c9c  FUN_01060c9c  [none]
//   0107977c  FUN_0107977c  [none]
//   01079968  FUN_01079968  [none]
//   01079c98  FUN_01079c98  [none]
//   0107a9e4  FUN_0107a9e4  [none]
//   0107b0c4  FUN_0107b0c4  [none]
//   0107b148  FUN_0107b148  [none]
//   0107b1d4  FUN_0107b1d4  [none]
//   0107b23c  FUN_0107b23c  [none]
//   0107b26c  FUN_0107b26c  [none]
//   0107b274  FUN_0107b274  [none]
//   0107b29c  FUN_0107b29c  [none]
//   0107b348  FUN_0107b348  [none]
//   0107b484  FUN_0107b484  [none]
//   010874e4  FUN_010874e4  [none]
//   01087cac  FUN_01087cac  [none]
//   0116fc08  FUN_0116fc08  [none]
//   011731b8  FUN_011731b8  [none]
//   01173af8  FUN_01173af8  [none]

// ==== 0105f09c  FUN_0105f09c  size=460

void FUN_0105f09c(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  ulong local_b8;
  long *plStack_b0;
  void *local_a8;
  ulong local_a0;
  long *plStack_98;
  void *local_90;
  char local_88;
  byte local_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  void *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  char local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_01435a38(&local_a0);
  plVar2 = plStack_98;
  uVar3 = local_a0;
  if (local_88 == '\x01') {
    local_a0 = 0;
    plStack_98 = (long *)0x0;
    plStack_b0 = plVar2;
    local_b8 = uVar3;
    local_a8 = local_90;
                    /* try { // try from 0105f0e0 to 0105f0f7 has its CatchHandler @ 0105f268 */
    FUN_013fd30c(&local_80,&local_b8,"T_Device_Mag","");
    if (local_40 == '\x01') {
      *(undefined1 *)(param_1 + 8) = 1;
      param_1[1] = uStack_78;
      *param_1 = CONCAT71(uStack_7f,local_80);
      param_1[3] = uStack_68;
      param_1[2] = local_70;
      param_1[5] = uStack_58;
      param_1[4] = local_60;
      param_1[6] = local_50;
    }
    else {
      if (local_40 != '\x02') goto LAB_0105f260;
                    /* try { // try from 0105f168 to 0105f173 has its CatchHandler @ 0105f270 */
      FUN_01911874(&local_d0,&local_80);
      param_1[2] = local_c0;
      param_1[1] = uStack_c8;
      *param_1 = local_d0;
      *(undefined1 *)(param_1 + 8) = 2;
      if ((local_40 == '\x02') && ((local_80 & 1) != 0)) {
        free(local_70);
      }
    }
    plVar2 = plStack_b0;
    if ((plStack_b0 != (long *)0x0) &&
       (lVar4 = FUN_0192a880(0xffffffffffffffff,plStack_b0 + 1), lVar4 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
      goto joined_r0x0105f158;
    }
    if (local_88 == '\x02') goto LAB_0105f22c;
LAB_0105f1cc:
    plVar2 = plStack_98;
    if (((local_88 == '\x01') && (plStack_98 != (long *)0x0)) &&
       (lVar4 = FUN_0192a880(0xffffffffffffffff,plStack_98 + 1), lVar4 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
  }
  else {
    if (local_88 != '\x02') {
                    /* try { // try from 0105f25c to 0105f25f has its CatchHandler @ 0105f2c4 */
      FUN_00c5c824();
LAB_0105f260:
                    /* try { // try from 0105f260 to 0105f263 has its CatchHandler @ 0105f270 */
      FUN_00c5c824();
      goto LAB_0105f264;
    }
                    /* try { // try from 0105f12c to 0105f137 has its CatchHandler @ 0105f2c4 */
    FUN_01911874(&local_80,&local_a0);
    *(undefined1 *)(param_1 + 8) = 2;
    param_1[2] = local_70;
    param_1[1] = uStack_78;
    *param_1 = CONCAT71(uStack_7f,local_80);
joined_r0x0105f158:
    if (local_88 != '\x02') goto LAB_0105f1cc;
LAB_0105f22c:
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_0105f264:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0105f32c  FUN_0105f32c  size=504

void FUN_0105f32c(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined2 uVar4;
  void *pvVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  byte local_90;
  undefined1 uStack_8f;
  undefined6 uStack_8e;
  undefined2 uStack_88;
  undefined6 uStack_86;
  void *local_80;
  char local_78;
  ulong local_70;
  long *plStack_68;
  void *local_60;
  ulong local_58;
  long *plStack_50;
  void *local_48;
  char local_40;
  undefined6 local_38;
  undefined2 uStack_32;
  undefined6 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_01435a38(&local_58);
  plVar6 = plStack_50;
  uVar7 = local_58;
  if (local_40 == '\x01') {
    local_60 = local_48;
    local_58 = 0;
    plStack_50 = (long *)0x0;
    plStack_68 = plVar6;
    local_70 = uVar7;
    FUN_01435e40(&local_90,&local_70,"SensorModelName","");
    pvVar5 = local_80;
    uVar4 = uStack_88;
    if (local_78 == '\x01') {
      uVar2 = CONCAT62(uStack_86,uStack_88);
      uStack_88 = 0;
      uStack_86 = 0;
      local_80 = (void *)0x0;
      *(ushort *)param_1 = CONCAT11(uStack_8f,local_90);
      uVar3 = CONCAT26(uVar4,uStack_8e);
      local_90 = 0;
      uStack_8f = 0;
      uStack_8e = 0;
      uStack_30 = 0;
      local_38 = 0;
      uStack_32 = 0;
      param_1[1] = uVar2;
      param_1[2] = pvVar5;
      *(undefined8 *)((long)param_1 + 2) = uVar3;
      *(undefined1 *)(param_1 + 3) = 1;
LAB_0105f454:
      if ((local_90 & 1) != 0) {
        free(local_80);
      }
    }
    else {
      if (local_78 != '\x02') goto LAB_0105f51c;
                    /* try { // try from 0105f41c to 0105f427 has its CatchHandler @ 0105f524 */
      FUN_01911874(&local_a8,&local_90);
      param_1[2] = local_98;
      param_1[1] = uStack_a0;
      *param_1 = local_a8;
      *(undefined1 *)(param_1 + 3) = 2;
      if ((local_78 == '\x02') || (local_78 == '\x01')) goto LAB_0105f454;
    }
    plVar6 = plStack_68;
    if ((plStack_68 != (long *)0x0) &&
       (lVar8 = FUN_0192a880(0xffffffffffffffff,plStack_68 + 1), lVar8 == 0)) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
      goto joined_r0x0105f40c;
    }
    if (local_40 == '\x02') goto LAB_0105f4e8;
LAB_0105f488:
    plVar6 = plStack_50;
    if (((local_40 == '\x01') && (plStack_50 != (long *)0x0)) &&
       (lVar8 = FUN_0192a880(0xffffffffffffffff,plStack_50 + 1), lVar8 == 0)) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
    }
  }
  else {
    if (local_40 != '\x02') {
                    /* try { // try from 0105f518 to 0105f51b has its CatchHandler @ 0105f580 */
      FUN_00c5c824();
LAB_0105f51c:
                    /* try { // try from 0105f51c to 0105f51f has its CatchHandler @ 0105f524 */
      FUN_00c5c824();
      goto LAB_0105f520;
    }
                    /* try { // try from 0105f3e0 to 0105f3eb has its CatchHandler @ 0105f580 */
    FUN_01911874(&local_90,&local_58);
    *(undefined1 *)(param_1 + 3) = 2;
    param_1[2] = local_80;
    param_1[1] = CONCAT62(uStack_86,uStack_88);
    *param_1 = CONCAT62(uStack_8e,CONCAT11(uStack_8f,local_90));
joined_r0x0105f40c:
    if (local_40 != '\x02') goto LAB_0105f488;
LAB_0105f4e8:
    if ((local_58 & 1) != 0) {
      free(local_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_0105f520:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0105f5e8  FUN_0105f5e8  size=384

void FUN_0105f5e8(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  byte local_88;
  undefined1 uStack_87;
  undefined6 uStack_86;
  undefined2 uStack_80;
  undefined6 uStack_7e;
  void *local_78;
  char local_70;
  undefined4 local_68 [4];
  void *local_58;
  char local_50;
  undefined6 local_48;
  undefined2 uStack_42;
  undefined6 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_01435fb0(local_68,param_2,"StreamId","");
  uVar5 = local_68[0];
  if (local_50 == '\x01') {
                    /* try { // try from 0105f630 to 0105f647 has its CatchHandler @ 0105f768 */
    FUN_0105f32c(&local_88,param_2,"SensorParams","");
    pvVar4 = local_78;
    if (local_70 == '\x01') {
      uVar2 = CONCAT62(uStack_7e,uStack_80);
      *(undefined4 *)param_1 = uVar5;
      *(ushort *)(param_1 + 1) = CONCAT11(uStack_87,local_88);
      uVar3 = CONCAT26(uStack_80,uStack_86);
      uStack_80 = 0;
      uStack_7e = 0;
      local_78 = (void *)0x0;
      local_88 = 0;
      uStack_87 = 0;
      uStack_86 = 0;
      uStack_40 = 0;
      local_48 = 0;
      uStack_42 = 0;
      param_1[2] = uVar2;
      param_1[3] = pvVar4;
      *(undefined8 *)((long)param_1 + 10) = uVar3;
      *(undefined1 *)(param_1 + 4) = 1;
    }
    else {
      if (local_70 != '\x02') goto LAB_0105f760;
                    /* try { // try from 0105f6d4 to 0105f6df has its CatchHandler @ 0105f76c */
      FUN_01911874(&local_a0,&local_88);
      param_1[2] = local_90;
      param_1[1] = uStack_98;
      *param_1 = local_a0;
      *(undefined1 *)(param_1 + 4) = 2;
      if ((local_70 != '\x02') && (local_70 != '\x01')) goto LAB_0105f71c;
    }
    if ((local_88 & 1) != 0) {
      free(local_78);
    }
  }
  else {
    if (local_50 != '\x02') {
                    /* try { // try from 0105f75c to 0105f75f has its CatchHandler @ 0105f798 */
      FUN_00c5c824();
LAB_0105f760:
                    /* try { // try from 0105f760 to 0105f763 has its CatchHandler @ 0105f76c */
      FUN_00c5c824();
      goto LAB_0105f764;
    }
                    /* try { // try from 0105f6a4 to 0105f6af has its CatchHandler @ 0105f798 */
    FUN_01911874(&local_88,local_68);
    *(undefined1 *)(param_1 + 4) = 2;
    param_1[2] = local_78;
    param_1[1] = CONCAT62(uStack_7e,uStack_80);
    *param_1 = CONCAT62(uStack_86,CONCAT11(uStack_87,local_88));
  }
LAB_0105f71c:
  if ((local_50 == '\x02') && (((byte)local_68[0] & 1) != 0)) {
    free(local_58);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_0105f764:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0105f7c0  FUN_0105f7c0  size=460

void FUN_0105f7c0(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  ulong local_b8;
  long *plStack_b0;
  void *local_a8;
  ulong local_a0;
  long *plStack_98;
  void *local_90;
  char local_88;
  byte local_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  void *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  char local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_01435a38(&local_a0);
  plVar2 = plStack_98;
  uVar3 = local_a0;
  if (local_88 == '\x01') {
    local_a0 = 0;
    plStack_98 = (long *)0x0;
    plStack_b0 = plVar2;
    local_b8 = uVar3;
    local_a8 = local_90;
                    /* try { // try from 0105f804 to 0105f81b has its CatchHandler @ 0105f98c */
    FUN_013fd30c(&local_80,&local_b8,"T_Device_Lidar","");
    if (local_40 == '\x01') {
      *(undefined1 *)(param_1 + 8) = 1;
      param_1[1] = uStack_78;
      *param_1 = CONCAT71(uStack_7f,local_80);
      param_1[3] = uStack_68;
      param_1[2] = local_70;
      param_1[5] = uStack_58;
      param_1[4] = local_60;
      param_1[6] = local_50;
    }
    else {
      if (local_40 != '\x02') goto LAB_0105f984;
                    /* try { // try from 0105f88c to 0105f897 has its CatchHandler @ 0105f994 */
      FUN_01911874(&local_d0,&local_80);
      param_1[2] = local_c0;
      param_1[1] = uStack_c8;
      *param_1 = local_d0;
      *(undefined1 *)(param_1 + 8) = 2;
      if ((local_40 == '\x02') && ((local_80 & 1) != 0)) {
        free(local_70);
      }
    }
    plVar2 = plStack_b0;
    if ((plStack_b0 != (long *)0x0) &&
       (lVar4 = FUN_0192a880(0xffffffffffffffff,plStack_b0 + 1), lVar4 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
      goto joined_r0x0105f87c;
    }
    if (local_88 == '\x02') goto LAB_0105f950;
LAB_0105f8f0:
    plVar2 = plStack_98;
    if (((local_88 == '\x01') && (plStack_98 != (long *)0x0)) &&
       (lVar4 = FUN_0192a880(0xffffffffffffffff,plStack_98 + 1), lVar4 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
  }
  else {
    if (local_88 != '\x02') {
                    /* try { // try from 0105f980 to 0105f983 has its CatchHandler @ 0105f9e8 */
      FUN_00c5c824();
LAB_0105f984:
                    /* try { // try from 0105f984 to 0105f987 has its CatchHandler @ 0105f994 */
      FUN_00c5c824();
      goto LAB_0105f988;
    }
                    /* try { // try from 0105f850 to 0105f85b has its CatchHandler @ 0105f9e8 */
    FUN_01911874(&local_80,&local_a0);
    *(undefined1 *)(param_1 + 8) = 2;
    param_1[2] = local_70;
    param_1[1] = uStack_78;
    *param_1 = CONCAT71(uStack_7f,local_80);
joined_r0x0105f87c:
    if (local_88 != '\x02') goto LAB_0105f8f0;
LAB_0105f950:
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_0105f988:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0105fa50  FUN_0105fa50  size=200

void FUN_0105fa50(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  byte local_30;
  undefined7 uStack_2f;
  void *local_20;
  char local_18;
  
  FUN_01435fb0(&local_30,param_2,"StreamId","");
  if (local_18 == '\x01') {
    *(undefined1 *)(param_1 + 3) = 1;
    *(int *)param_1 = (int)CONCAT71(uStack_2f,local_30);
  }
  else {
    if (local_18 != '\x02') {
      uVar1 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 0105faa0 with catch @ 0105faf0 */
      if ((local_18 == '\x02') && ((local_30 & 1) != 0)) {
        free(local_20);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar1);
    }
                    /* try { // try from 0105faa0 to 0105faef has its CatchHandler @ 0105faf0 */
    FUN_01911874(&local_48,&local_30);
    param_1[2] = local_38;
    param_1[1] = uStack_40;
    *param_1 = local_48;
    *(undefined1 *)(param_1 + 3) = 2;
    if ((local_18 == '\x02') && ((local_30 & 1) != 0)) {
      free(local_20);
      return;
    }
  }
  return;
}


// ==== 0105fb18  FUN_0105fb18  size=2488

void FUN_0105fb18(byte *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 *puVar7;
  char cVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  byte bVar11;
  undefined6 uVar12;
  undefined2 uVar13;
  undefined6 uVar14;
  byte bVar15;
  ulong uVar16;
  long lVar17;
  void *__ptr;
  void *__ptr_00;
  byte bVar18;
  byte bVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  undefined8 *puVar28;
  undefined8 unaff_d15;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 *local_2b8;
  ulong uStack_2b0;
  void *local_2a8;
  char local_2a0;
  undefined7 uStack_29f;
  byte local_298;
  void *local_288;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 *local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  byte local_1e0;
  undefined7 uStack_1df;
  void *local_1d0;
  char local_1c8;
  byte local_1c0;
  undefined7 uStack_1bf;
  void *local_1b0;
  char local_1a8;
  byte local_1a0;
  undefined7 uStack_19f;
  void *local_190;
  char local_188;
  undefined8 *local_180;
  undefined8 uStack_178;
  void *local_170;
  char local_168;
  undefined8 *local_160;
  undefined8 uStack_158;
  void *local_150;
  char local_148;
  byte local_140;
  byte bStack_13f;
  undefined6 uStack_13e;
  undefined2 uStack_138;
  undefined6 uStack_136;
  void *local_130;
  char local_128;
  byte local_120;
  byte bStack_11f;
  undefined6 uStack_11e;
  undefined2 uStack_118;
  undefined6 uStack_116;
  void *local_110;
  char local_108;
  ulong local_100;
  long *plStack_f8;
  void *local_f0;
  ulong local_e8;
  long *plStack_e0;
  void *local_d8;
  char local_d0;
  undefined6 local_c8;
  undefined2 uStack_c2;
  undefined6 uStack_c0;
  undefined6 local_b8;
  undefined2 uStack_b2;
  undefined6 uStack_b0;
  long local_a8;
  
  lVar1 = tpidr_el0;
  local_a8 = *(long *)(lVar1 + 0x28);
  FUN_01435a38(&local_e8);
  if (local_d0 == '\x01') {
    plStack_f8 = plStack_e0;
    local_100 = local_e8;
    local_f0 = local_d8;
    plStack_e0 = (long *)0x0;
    local_e8 = 0;
    FUN_01435e40(&local_120,&local_100,"SensorModelName","");
    __ptr = local_110;
    uVar12 = uStack_116;
    uVar13 = uStack_118;
    bVar15 = bStack_11f;
    bVar18 = local_120;
    if (local_108 == '\x01') {
      local_b8 = uStack_11e;
      uStack_118 = 0;
      uStack_116 = 0;
      local_120 = 0;
      bStack_11f = 0;
      uStack_11e = 0;
      uStack_b2 = uVar13;
      uStack_b0 = uVar12;
      local_110 = (void *)0x0;
      FUN_01435e40(&local_140,&local_100,"Mode","");
      __ptr_00 = local_130;
      uVar14 = uStack_136;
      uVar13 = uStack_138;
      uVar12 = uStack_13e;
      bVar11 = bStack_13f;
      bVar19 = local_140;
      if (local_128 == '\x01') {
        local_140 = 0;
        bStack_13f = 0;
        uStack_13e = 0;
        uStack_138 = 0;
        uStack_136 = 0;
        local_130 = (void *)0x0;
        local_c8 = uVar12;
        uStack_c2 = uVar13;
        uStack_c0 = uVar14;
                    /* try { // try from 0105fc18 to 0105fc33 has its CatchHandler @ 010604e8 */
        FUN_014111d0(&local_160,&local_100,"GyroSampleNoiseStdDevRadSec","",3);
        puVar10 = local_160;
        if (local_148 == '\x01') {
          local_160 = (undefined8 *)0x0;
          uStack_158 = 0;
          uVar22 = puVar10[1];
          uVar20 = *puVar10;
          uVar24 = puVar10[2];
                    /* try { // try from 0105fc54 to 0105fc6f has its CatchHandler @ 010604e0 */
          FUN_014111d0(&local_180,&local_100,"AccelSampleNoiseStdDevMeterSec2","",3);
          puVar9 = local_180;
          if (local_168 == '\x01') {
            local_180 = (undefined8 *)0x0;
            uStack_178 = 0;
            uVar23 = puVar9[1];
            uVar21 = *puVar9;
            uVar25 = puVar9[2];
            FUN_01436114(&local_1a0,&local_100,"DefaultTimeOffsetSec_Device_Gyro","");
            if (local_188 == '\x01') {
              uVar4 = CONCAT71(uStack_19f,local_1a0);
              FUN_01436114(&local_1c0,&local_100,"DefaultTimeOffsetSec_Device_Accel","");
              if (local_1a8 == '\x01') {
                uVar3 = CONCAT71(uStack_1bf,local_1c0);
                FUN_01436114(&local_1e0,&local_100,"NominalSampleRateHz","");
                if (local_1c8 == '\x01') {
                  uVar2 = CONCAT71(uStack_1df,local_1e0);
                  uVar16 = FUN_014363fc(&local_100,"GyroMaxRangeDegPerSecond","");
                  puVar28 = (undefined8 *)0xbff0000000000000;
                  if (((uVar16 & 1) != 0) &&
                     (FUN_01436114(&local_2b8,&local_100,"GyroMaxRangeDegPerSecond",""),
                     puVar28 = local_2b8, local_2a0 != '\x01')) {
                    if (local_2a0 == '\x02') {
                    /* try { // try from 01060020 to 0106002f has its CatchHandler @ 01060528 */
                      FUN_01911874(&local_1f8,&local_2b8);
LAB_0106004c:
                      *(undefined8 *)(param_1 + 8) = uStack_1f0;
                      *(undefined8 *)param_1 = local_1f8;
                      *(undefined8 *)(param_1 + 0x10) = local_1e8;
                      param_1[0xb8] = 2;
                      if ((local_2a0 == '\x02') && (((ulong)local_2b8 & 1) != 0)) {
                        free(local_2a8);
                      }
                      goto LAB_010602ac;
                    }
                    goto LAB_010604bc;
                  }
                  uVar16 = FUN_014363fc(&local_100,"AccelMaxRangeMeterSec2","");
                  puVar26 = (undefined8 *)0xbff0000000000000;
                  if (((uVar16 & 1) != 0) &&
                     (FUN_01436114(&local_2b8,&local_100,"AccelMaxRangeMeterSec2",""),
                     puVar26 = local_2b8, local_2a0 != '\x01')) {
                    if (local_2a0 == '\x02') {
                    /* try { // try from 0106003c to 0106004b has its CatchHandler @ 01060524 */
                      FUN_01911874(&local_1f8,&local_2b8);
                      goto LAB_0106004c;
                    }
                    goto LAB_010604c0;
                  }
                  uVar16 = FUN_014363fc(&local_100,"GyroBiasRandomWalkVarRad2Sec2PerSec","");
                  if ((uVar16 & 1) == 0) {
                    /* try { // try from 0105ffe0 to 0105ffe7 has its CatchHandler @ 010604d8 */
                    FUN_016d346c(&local_2b8);
                    uStack_2f8 = uStack_230;
                    local_300 = local_238;
                    if ((local_298 & 1) != 0) {
                      free(local_288);
                    }
                    puVar27 = local_228;
                    if ((uStack_2b0 & 1) != 0) {
                      free((void *)CONCAT71(uStack_29f,local_2a0));
                    }
                  }
                  else {
                    /* try { // try from 0105fdbc to 0105fdd7 has its CatchHandler @ 010604dc */
                    FUN_014111d0(&local_2b8,&local_100,"GyroBiasRandomWalkVarRad2Sec2PerSec","",
                                 0xffffffff);
                    cVar8 = local_2a0;
                    puVar7 = local_2b8;
                    if (local_2a0 == '\x01') {
                      local_2b8 = (undefined8 *)0x0;
                      uStack_2b0 = 0;
                      uStack_2f8 = puVar7[1];
                      local_300 = *puVar7;
                      puVar27 = (undefined8 *)puVar7[2];
                      free((void *)puVar7[-1]);
                    }
                    else {
                      if (local_2a0 != '\x02') goto LAB_010604c4;
                    /* try { // try from 01060090 to 0106009b has its CatchHandler @ 010604f4 */
                      FUN_01911874(&local_1f8,&local_2b8);
                      param_1[0xb8] = 2;
                      *(undefined8 *)(param_1 + 0x10) = local_1e8;
                      *(undefined8 *)(param_1 + 8) = uStack_1f0;
                      *(undefined8 *)param_1 = local_1f8;
                      puVar27 = puVar26;
                    }
                    if (local_2a0 == '\x02') {
                      if (((ulong)local_2b8 & 1) != 0) {
                        free(local_2a8);
                      }
                    }
                    else if ((local_2a0 == '\x01') && (local_2b8 != (undefined8 *)0x0)) {
                      free((void *)local_2b8[-1]);
                    }
                    if (cVar8 != '\x01') goto LAB_010602ac;
                  }
                  uVar16 = FUN_014363fc(&local_100,"AccelBiasRandomWalkVarM2Sec4PerSec","");
                  if ((uVar16 & 1) == 0) {
                    /* try { // try from 0106015c to 01060163 has its CatchHandler @ 010604d0 */
                    FUN_016d346c(&local_2b8);
                    uStack_308 = uStack_218;
                    local_310 = local_220;
                    if ((local_298 & 1) != 0) {
                      free(local_288);
                    }
                    unaff_d15 = local_210;
                    if ((uStack_2b0 & 1) != 0) {
                      free((void *)CONCAT71(uStack_29f,local_2a0));
                    }
                  }
                  else {
                    /* try { // try from 01060114 to 0106012f has its CatchHandler @ 010604d4 */
                    FUN_014111d0(&local_2b8,&local_100,"AccelBiasRandomWalkVarM2Sec4PerSec","",
                                 0xffffffff);
                    cVar8 = local_2a0;
                    puVar7 = local_2b8;
                    if (local_2a0 == '\x01') {
                      local_2b8 = (undefined8 *)0x0;
                      uStack_2b0 = 0;
                      uStack_308 = puVar7[1];
                      local_310 = *puVar7;
                      unaff_d15 = puVar7[2];
                      free((void *)puVar7[-1]);
                    }
                    else {
                      if (local_2a0 != '\x02') goto LAB_010604c8;
                    /* try { // try from 010601ac to 010601b7 has its CatchHandler @ 010604f0 */
                      FUN_01911874(&local_1f8,&local_2b8);
                      param_1[0xb8] = 2;
                      *(undefined8 *)(param_1 + 0x10) = local_1e8;
                      *(undefined8 *)(param_1 + 8) = uStack_1f0;
                      *(undefined8 *)param_1 = local_1f8;
                    }
                    if (local_2a0 == '\x02') {
                      if (((ulong)local_2b8 & 1) != 0) {
                        free(local_2a8);
                      }
                    }
                    else if ((local_2a0 == '\x01') && (local_2b8 != (undefined8 *)0x0)) {
                      free((void *)local_2b8[-1]);
                    }
                    if (cVar8 != '\x01') goto LAB_010602ac;
                  }
                  uVar5 = CONCAT26(uStack_b2,local_b8);
                  *(undefined8 *)(param_1 + 0x38) = uVar22;
                  *(undefined8 *)(param_1 + 0x30) = uVar20;
                  uVar20 = CONCAT26(uStack_c2,local_c8);
                  *param_1 = bVar18;
                  param_1[0x18] = bVar19;
                  *(undefined8 *)(param_1 + 0x50) = uVar23;
                  *(undefined8 *)(param_1 + 0x48) = uVar21;
                  *(ulong *)(param_1 + 8) = CONCAT62(uStack_b0,uStack_b2);
                  *(void **)(param_1 + 0x10) = __ptr;
                  *(ulong *)(param_1 + 0x20) = CONCAT62(uStack_c0,uStack_c2);
                  *(void **)(param_1 + 0x28) = __ptr_00;
                  *(undefined8 *)(param_1 + 0x80) = uStack_2f8;
                  *(undefined8 *)(param_1 + 0x78) = local_300;
                  __ptr_00 = (void *)0x0;
                  bVar19 = 0;
                  __ptr = (void *)0x0;
                  *(undefined8 *)(param_1 + 0x98) = uStack_308;
                  *(undefined8 *)(param_1 + 0x90) = local_310;
                  bVar18 = 0;
                  param_1[1] = bVar15;
                  uStack_b0 = 0;
                  local_b8 = 0;
                  uStack_b2 = 0;
                  param_1[0x19] = bVar11;
                  uStack_c0 = 0;
                  local_c8 = 0;
                  uStack_c2 = 0;
                  *(undefined8 *)(param_1 + 0x40) = uVar24;
                  *(undefined8 *)(param_1 + 0x58) = uVar25;
                  *(undefined8 *)(param_1 + 0x60) = uVar4;
                  *(undefined8 *)(param_1 + 0x68) = uVar3;
                  *(undefined8 *)(param_1 + 0x70) = uVar2;
                  *(undefined8 **)(param_1 + 0x88) = puVar27;
                  *(undefined8 *)(param_1 + 0xa0) = unaff_d15;
                  *(undefined8 **)(param_1 + 0xa8) = puVar28;
                  *(undefined8 **)(param_1 + 0xb0) = puVar26;
                  *(undefined8 *)(param_1 + 2) = uVar5;
                  *(undefined8 *)(param_1 + 0x1a) = uVar20;
                  param_1[0xb8] = 1;
                }
                else {
                  if (local_1c8 != '\x02') goto LAB_010604b8;
                    /* try { // try from 0105ffb8 to 0105ffc3 has its CatchHandler @ 0106054c */
                  FUN_01911874(&local_2b8,&local_1e0);
                  param_1[0xb8] = 2;
                  *(void **)(param_1 + 0x10) = local_2a8;
                  *(ulong *)(param_1 + 8) = uStack_2b0;
                  *(undefined8 **)param_1 = local_2b8;
                }
LAB_010602ac:
                if ((local_1c8 == '\x02') && ((local_1e0 & 1) != 0)) {
                  free(local_1d0);
                }
              }
              else {
                if (local_1a8 != '\x02') goto LAB_010604b4;
                    /* try { // try from 0105ff88 to 0105ff93 has its CatchHandler @ 01060574 */
                FUN_01911874(&local_2b8,&local_1c0);
                param_1[0xb8] = 2;
                *(void **)(param_1 + 0x10) = local_2a8;
                *(ulong *)(param_1 + 8) = uStack_2b0;
                *(undefined8 **)param_1 = local_2b8;
              }
              if ((local_1a8 == '\x02') && ((local_1c0 & 1) != 0)) {
                free(local_1b0);
              }
            }
            else {
              if (local_188 != '\x02') goto LAB_010604b0;
                    /* try { // try from 0105ff58 to 0105ff63 has its CatchHandler @ 0106059c */
              FUN_01911874(&local_2b8,&local_1a0);
              param_1[0xb8] = 2;
              *(void **)(param_1 + 0x10) = local_2a8;
              *(ulong *)(param_1 + 8) = uStack_2b0;
              *(undefined8 **)param_1 = local_2b8;
            }
            if ((local_188 == '\x02') && ((local_1a0 & 1) != 0)) {
              free(local_190);
            }
            free((void *)puVar9[-1]);
            if (local_168 == '\x02') goto LAB_0105ff3c;
LAB_01060314:
            if ((local_168 == '\x01') && (local_180 != (undefined8 *)0x0)) {
              free((void *)local_180[-1]);
            }
          }
          else {
            if (local_168 != '\x02') goto LAB_010604ac;
                    /* try { // try from 0105ff0c to 0105ff17 has its CatchHandler @ 010605d0 */
            FUN_01911874(&local_2b8,&local_180);
            param_1[0xb8] = 2;
            *(void **)(param_1 + 0x10) = local_2a8;
            *(ulong *)(param_1 + 8) = uStack_2b0;
            *(undefined8 **)param_1 = local_2b8;
            if (local_168 != '\x02') goto LAB_01060314;
LAB_0105ff3c:
            if (((ulong)local_180 & 1) != 0) {
              free(local_170);
            }
          }
          free((void *)puVar10[-1]);
        }
        else {
          if (local_148 != '\x02') goto LAB_010604a8;
                    /* try { // try from 0105fec0 to 0105fecb has its CatchHandler @ 01060618 */
          FUN_01911874(&local_2b8,&local_160);
          param_1[0xb8] = 2;
          *(void **)(param_1 + 0x10) = local_2a8;
          *(ulong *)(param_1 + 8) = uStack_2b0;
          *(undefined8 **)param_1 = local_2b8;
        }
        if (local_148 == '\x02') {
          if (((ulong)local_160 & 1) != 0) {
            free(local_150);
          }
        }
        else if ((local_148 == '\x01') && (local_160 != (undefined8 *)0x0)) {
          free((void *)local_160[-1]);
        }
      }
      else {
        if (local_128 != '\x02') goto LAB_010604a4;
                    /* try { // try from 0105fe88 to 0105fe93 has its CatchHandler @ 01060658 */
        FUN_01911874(&local_2b8,&local_140);
        __ptr_00 = (void *)0x0;
        bVar19 = 0;
        *(void **)(param_1 + 0x10) = local_2a8;
        *(ulong *)(param_1 + 8) = uStack_2b0;
        *(undefined8 **)param_1 = local_2b8;
        param_1[0xb8] = 2;
      }
      if (((local_128 == '\x02') || (local_128 == '\x01')) && ((local_140 & 1) != 0)) {
        free(local_130);
      }
    }
    else {
      if (local_108 != '\x02') goto LAB_010604a0;
                    /* try { // try from 0105fe48 to 0105fe53 has its CatchHandler @ 01060690 */
      FUN_01911874(&local_2b8,&local_120);
      __ptr_00 = (void *)0x0;
      bVar19 = 0;
      __ptr = (void *)0x0;
      bVar18 = 0;
      *(void **)(param_1 + 0x10) = local_2a8;
      *(ulong *)(param_1 + 8) = uStack_2b0;
      *(undefined8 **)param_1 = local_2b8;
      param_1[0xb8] = 2;
    }
    if (((local_108 == '\x02') || (local_108 == '\x01')) && ((local_120 & 1) != 0)) {
      free(local_110);
    }
    if ((bVar19 & 1) != 0) {
      free(__ptr_00);
    }
    plVar6 = plStack_f8;
    if ((bVar18 & 1) != 0) {
      free(__ptr);
      plVar6 = plStack_f8;
    }
    plStack_f8 = plVar6;
    if ((plVar6 != (long *)0x0) &&
       (lVar17 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar17 == 0)) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
      goto joined_r0x0105fe38;
    }
    if (local_d0 == '\x02') goto LAB_0106044c;
LAB_010603ec:
    plVar6 = plStack_e0;
    if (((local_d0 == '\x01') && (plStack_e0 != (long *)0x0)) &&
       (lVar17 = FUN_0192a880(0xffffffffffffffff,plStack_e0 + 1), lVar17 == 0)) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
    }
  }
  else {
    if (local_d0 != '\x02') {
                    /* try { // try from 0106049c to 0106049f has its CatchHandler @ 01060724 */
      FUN_00c5c824();
LAB_010604a0:
                    /* try { // try from 010604a0 to 010604a3 has its CatchHandler @ 01060690 */
      FUN_00c5c824();
LAB_010604a4:
                    /* try { // try from 010604a4 to 010604a7 has its CatchHandler @ 01060658 */
      FUN_00c5c824();
LAB_010604a8:
                    /* try { // try from 010604a8 to 010604ab has its CatchHandler @ 01060618 */
      FUN_00c5c824();
LAB_010604ac:
                    /* try { // try from 010604ac to 010604af has its CatchHandler @ 010605d0 */
      FUN_00c5c824();
LAB_010604b0:
                    /* try { // try from 010604b0 to 010604b3 has its CatchHandler @ 0106059c */
      FUN_00c5c824();
LAB_010604b4:
                    /* try { // try from 010604b4 to 010604b7 has its CatchHandler @ 01060574 */
      FUN_00c5c824();
LAB_010604b8:
                    /* try { // try from 010604b8 to 010604bb has its CatchHandler @ 0106054c */
      FUN_00c5c824();
LAB_010604bc:
                    /* try { // try from 010604bc to 010604bf has its CatchHandler @ 01060528 */
      FUN_00c5c824();
LAB_010604c0:
                    /* try { // try from 010604c0 to 010604c3 has its CatchHandler @ 01060524 */
      FUN_00c5c824();
LAB_010604c4:
                    /* try { // try from 010604c4 to 010604c7 has its CatchHandler @ 010604f4 */
      FUN_00c5c824();
LAB_010604c8:
                    /* try { // try from 010604c8 to 010604cb has its CatchHandler @ 010604f0 */
      FUN_00c5c824();
      goto LAB_010604cc;
    }
                    /* try { // try from 0105fe0c to 0105fe17 has its CatchHandler @ 01060724 */
    FUN_01911874(&local_2b8,&local_e8);
    param_1[0xb8] = 2;
    *(void **)(param_1 + 0x10) = local_2a8;
    *(ulong *)(param_1 + 8) = uStack_2b0;
    *(undefined8 **)param_1 = local_2b8;
joined_r0x0105fe38:
    if (local_d0 != '\x02') goto LAB_010603ec;
LAB_0106044c:
    if ((local_e8 & 1) != 0) {
      free(local_d8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_a8) {
    return;
  }
LAB_010604cc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0106078c  FUN_0106078c  size=460

void FUN_0106078c(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  ulong local_b8;
  long *plStack_b0;
  void *local_a8;
  ulong local_a0;
  long *plStack_98;
  void *local_90;
  char local_88;
  byte local_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  void *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  char local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_01435a38(&local_a0);
  plVar2 = plStack_98;
  uVar3 = local_a0;
  if (local_88 == '\x01') {
    local_a0 = 0;
    plStack_98 = (long *)0x0;
    plStack_b0 = plVar2;
    local_b8 = uVar3;
    local_a8 = local_90;
                    /* try { // try from 010607d0 to 010607e7 has its CatchHandler @ 01060958 */
    FUN_013fd30c(&local_80,&local_b8,"T_Device_Imu","");
    if (local_40 == '\x01') {
      *(undefined1 *)(param_1 + 8) = 1;
      param_1[1] = uStack_78;
      *param_1 = CONCAT71(uStack_7f,local_80);
      param_1[3] = uStack_68;
      param_1[2] = local_70;
      param_1[5] = uStack_58;
      param_1[4] = local_60;
      param_1[6] = local_50;
    }
    else {
      if (local_40 != '\x02') goto LAB_01060950;
                    /* try { // try from 01060858 to 01060863 has its CatchHandler @ 01060960 */
      FUN_01911874(&local_d0,&local_80);
      param_1[2] = local_c0;
      param_1[1] = uStack_c8;
      *param_1 = local_d0;
      *(undefined1 *)(param_1 + 8) = 2;
      if ((local_40 == '\x02') && ((local_80 & 1) != 0)) {
        free(local_70);
      }
    }
    plVar2 = plStack_b0;
    if ((plStack_b0 != (long *)0x0) &&
       (lVar4 = FUN_0192a880(0xffffffffffffffff,plStack_b0 + 1), lVar4 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
      goto joined_r0x01060848;
    }
    if (local_88 == '\x02') goto LAB_0106091c;
LAB_010608bc:
    plVar2 = plStack_98;
    if (((local_88 == '\x01') && (plStack_98 != (long *)0x0)) &&
       (lVar4 = FUN_0192a880(0xffffffffffffffff,plStack_98 + 1), lVar4 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
  }
  else {
    if (local_88 != '\x02') {
                    /* try { // try from 0106094c to 0106094f has its CatchHandler @ 010609b4 */
      FUN_00c5c824();
LAB_01060950:
                    /* try { // try from 01060950 to 01060953 has its CatchHandler @ 01060960 */
      FUN_00c5c824();
      goto LAB_01060954;
    }
                    /* try { // try from 0106081c to 01060827 has its CatchHandler @ 010609b4 */
    FUN_01911874(&local_80,&local_a0);
    *(undefined1 *)(param_1 + 8) = 2;
    param_1[2] = local_70;
    param_1[1] = uStack_78;
    *param_1 = CONCAT71(uStack_7f,local_80);
joined_r0x01060848:
    if (local_88 != '\x02') goto LAB_010608bc;
LAB_0106091c:
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_01060954:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01060a1c  FUN_01060a1c  size=536

/* WARNING: Removing unreachable block (ram,0x01060b54) */

void FUN_01060a1c(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined6 uVar4;
  undefined2 uVar5;
  undefined6 uVar6;
  void *pvVar7;
  undefined6 uVar8;
  undefined2 uVar9;
  undefined6 uVar10;
  void *pvVar11;
  undefined4 uVar12;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  byte local_138;
  undefined1 uStack_137;
  undefined6 uStack_136;
  undefined2 uStack_130;
  undefined6 uStack_12e;
  void *local_128;
  byte local_120;
  undefined1 uStack_11f;
  undefined6 local_11e;
  undefined2 uStack_118;
  undefined6 uStack_116;
  void *local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  char local_80;
  undefined4 local_78 [4];
  void *local_68;
  char local_60;
  undefined6 local_58;
  undefined2 uStack_52;
  undefined6 uStack_50;
  undefined6 local_48;
  undefined2 uStack_42;
  undefined6 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_01435fb0(local_78,param_2,"StreamId","");
  uVar12 = local_78[0];
  if (local_60 == '\x01') {
                    /* try { // try from 01060a64 to 01060a7b has its CatchHandler @ 01060c34 */
    FUN_0105fb18(&local_138,param_2,"SensorParams","");
    pvVar11 = local_110;
    uVar10 = uStack_116;
    uVar9 = uStack_118;
    uVar8 = local_11e;
    pvVar7 = local_128;
    uVar6 = uStack_12e;
    uVar5 = uStack_130;
    uVar4 = uStack_136;
    if (local_80 == '\x01') {
      uVar2 = CONCAT11(uStack_137,local_138);
      uVar3 = CONCAT11(uStack_11f,local_120);
      local_138 = 0;
      uStack_137 = 0;
      uStack_136 = 0;
      uStack_130 = 0;
      uStack_12e = 0;
      uStack_118 = 0;
      uStack_116 = 0;
      local_110 = (void *)0x0;
      local_128 = (void *)0x0;
      local_120 = 0;
      uStack_11f = 0;
      local_11e = 0;
      *(undefined2 *)(param_1 + 1) = uVar2;
      *(undefined2 *)(param_1 + 4) = uVar3;
      uStack_40 = 0;
      uStack_50 = 0;
      *(undefined4 *)param_1 = uVar12;
      param_1[8] = uStack_100;
      param_1[7] = local_108;
      param_1[9] = local_f8;
      param_1[0xb] = uStack_e8;
      param_1[10] = local_f0;
      param_1[0xd] = uStack_d8;
      param_1[0xc] = uStack_e0;
      param_1[0xe] = local_d0;
      param_1[0xf] = uStack_c8;
      param_1[0x12] = local_b0;
      param_1[0x17] = local_88;
      local_48 = 0;
      uStack_42 = 0;
      local_58 = 0;
      uStack_52 = 0;
      param_1[0x11] = uStack_b8;
      param_1[0x10] = local_c0;
      param_1[0x14] = uStack_a0;
      param_1[0x13] = local_a8;
      param_1[0x16] = uStack_90;
      param_1[0x15] = uStack_98;
      param_1[2] = CONCAT62(uVar6,uVar5);
      param_1[3] = pvVar7;
      *(ulong *)((long)param_1 + 10) = CONCAT26(uVar5,uVar4);
      param_1[5] = CONCAT62(uVar10,uVar9);
      param_1[6] = pvVar11;
      *(ulong *)((long)param_1 + 0x22) = CONCAT26(uVar9,uVar8);
      *(undefined1 *)(param_1 + 0x18) = 1;
LAB_01060bc0:
      if (local_80 != '\x01') goto LAB_01060be8;
      if ((local_120 & 1) != 0) {
        free(local_110);
      }
    }
    else {
      if (local_80 != '\x02') goto LAB_01060c2c;
                    /* try { // try from 01060b90 to 01060b9b has its CatchHandler @ 01060c38 */
      FUN_01911874(&local_150,&local_138);
      *(undefined1 *)(param_1 + 0x18) = 2;
      param_1[2] = local_140;
      param_1[1] = uStack_148;
      *param_1 = local_150;
      if (local_80 != '\x02') goto LAB_01060bc0;
    }
    if ((local_138 & 1) != 0) {
      free(local_128);
    }
  }
  else {
    if (local_60 != '\x02') {
                    /* try { // try from 01060c28 to 01060c2b has its CatchHandler @ 01060c74 */
      FUN_00c5c824();
LAB_01060c2c:
                    /* try { // try from 01060c2c to 01060c2f has its CatchHandler @ 01060c38 */
      FUN_00c5c824();
      goto LAB_01060c30;
    }
                    /* try { // try from 01060b60 to 01060b6b has its CatchHandler @ 01060c74 */
    FUN_01911874(&local_138,local_78);
    *(undefined1 *)(param_1 + 0x18) = 2;
    param_1[2] = local_128;
    param_1[1] = CONCAT62(uStack_12e,uStack_130);
    *param_1 = CONCAT62(uStack_136,CONCAT11(uStack_137,local_138));
  }
LAB_01060be8:
  if ((local_60 == '\x02') && (((byte)local_78[0] & 1) != 0)) {
    free(local_68);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_01060c30:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01060c9c  FUN_01060c9c  size=60

void FUN_01060c9c(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 01060cb4 to 01060cbf has its CatchHandler @ 01060cd8 */
  FUN_006e0d80(uVar1,"invalid varint read");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_01997fe8,PTR_FUN_01997ff0);
}


// ==== 0107977c  FUN_0107977c  size=356

void FUN_0107977c(undefined4 *param_1,long param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  ulong local_98;
  undefined8 uStack_90;
  void *local_88;
  long local_80;
  undefined *puStack_78;
  undefined4 local_68 [2];
  ulong local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *param_1 = 5;
  *(undefined8 *)(param_1 + 10) = 0;
  param_1[10] = 0x3f800000;
  puVar2 = PTR_FUN_01997358;
  local_80 = param_2 + 0x28;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  puStack_78 = puVar2;
                    /* try { // try from 010797d0 to 010797eb has its CatchHandler @ 01079920 */
  FUN_018808a0(&local_98,"{}",2,0xf,&local_80);
  uStack_58 = uStack_90;
  local_60 = local_98;
  local_98 = 0;
  uStack_90 = 0;
  local_68[0] = 6;
  local_50 = local_88;
  local_88 = (void *)0x0;
                    /* try { // try from 0107980c to 0107981f has its CatchHandler @ 01079900 */
  uVar3 = FUN_0147e128(param_1,"old_state","");
  FUN_0147dbac(uVar3,local_68);
  FUN_0147da84(local_68);
  if ((local_98 & 1) != 0) {
    free(local_88);
  }
  local_80 = param_2 + 0x2c;
  puStack_78 = puVar2;
                    /* try { // try from 01079848 to 01079863 has its CatchHandler @ 010798fc */
  FUN_018808a0(&local_b0,"{}",2,0xf,&local_80);
  uStack_58 = uStack_a8;
  local_60 = local_b0;
  local_b0 = 0;
  uStack_a8 = 0;
  local_68[0] = 6;
  local_50 = local_a0;
  local_a0 = (void *)0x0;
                    /* try { // try from 01079884 to 01079897 has its CatchHandler @ 010798e0 */
  uVar3 = FUN_0147e128(param_1,"new_state","");
  FUN_0147dbac(uVar3,local_68);
  FUN_0147da84(local_68);
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01079968  FUN_01079968  size=516

void FUN_01079968(undefined4 *param_1,long param_2)

{
  long lVar1;
  size_t sVar2;
  undefined8 uVar3;
  void *pvVar4;
  char *pcVar5;
  ulong uVar6;
  undefined4 local_78 [2];
  undefined8 local_70;
  size_t local_68;
  void *pvStack_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *param_1 = 5;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  param_1[10] = 0x3f800000;
  if (*(uint *)(param_2 + 0x28) < 3) {
    pcVar5 = *(char **)(&DAT_01958fa8 + (long)(int)*(uint *)(param_2 + 0x28) * 8);
  }
  else {
    pcVar5 = "unknown";
  }
  local_78[0] = 6;
  local_70 = 0;
  sVar2 = strlen(pcVar5);
  if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 01079b58 to 01079b5f has its CatchHandler @ 01079b84 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_70);
  }
  if (sVar2 < 0x17) {
    pvVar4 = (void *)((long)&local_70 + 1);
    local_70 = CONCAT71(local_70._1_7_,(char)((int)sVar2 << 1));
    if (sVar2 != 0) goto LAB_01079a38;
  }
  else {
    uVar6 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 01079a20 to 01079a27 has its CatchHandler @ 01079b84 */
    pvVar4 = (void *)FUN_0068b3fc(uVar6);
    local_70 = uVar6 | 1;
    local_68 = sVar2;
    pvStack_60 = pvVar4;
LAB_01079a38:
    memcpy(pvVar4,pcVar5,sVar2);
  }
  *(undefined1 *)((long)pvVar4 + sVar2) = 0;
                    /* try { // try from 01079a4c to 01079a5f has its CatchHandler @ 01079b70 */
  uVar3 = FUN_0147e128(param_1,"old_level","");
  FUN_0147dbac(uVar3,local_78);
  FUN_0147da84(local_78);
  if (*(uint *)(param_2 + 0x2c) < 3) {
    pcVar5 = *(char **)(&DAT_01958fa8 + (long)(int)*(uint *)(param_2 + 0x2c) * 8);
  }
  else {
    pcVar5 = "unknown";
  }
  local_78[0] = 6;
  local_70 = 0;
  sVar2 = strlen(pcVar5);
  if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 01079b60 to 01079b67 has its CatchHandler @ 01079b80 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_70);
  }
  if (sVar2 < 0x17) {
    pvVar4 = (void *)((long)&local_70 + 1);
    local_70 = CONCAT71(local_70._1_7_,(char)((int)sVar2 << 1));
    if (sVar2 == 0) goto LAB_01079b08;
  }
  else {
    uVar6 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 01079ae0 to 01079ae7 has its CatchHandler @ 01079b80 */
    pvVar4 = (void *)FUN_0068b3fc(uVar6);
    local_70 = uVar6 | 1;
    local_68 = sVar2;
    pvStack_60 = pvVar4;
  }
  memcpy(pvVar4,pcVar5,sVar2);
LAB_01079b08:
  *(undefined1 *)((long)pvVar4 + sVar2) = 0;
                    /* try { // try from 01079b0c to 01079b1f has its CatchHandler @ 01079b6c */
  uVar3 = FUN_0147e128(param_1,"new_level","");
  FUN_0147dbac(uVar3,local_78);
  FUN_0147da84(local_78);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 01079c98  FUN_01079c98  size=3108

void FUN_01079c98(undefined4 *param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  int *piVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong local_e0;
  undefined8 uStack_d8;
  void *local_d0;
  ulong local_c8;
  undefined8 uStack_c0;
  void *local_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  undefined4 local_98 [2];
  ulong local_90;
  undefined8 uStack_88;
  void *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  *param_1 = 5;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  param_1[10] = 0x3f800000;
  local_90 = (ulong)*(uint *)(param_2 + 0x7f0);
  local_98[0] = 4;
                    /* try { // try from 01079cf8 to 01079d0b has its CatchHandler @ 0107a8e4 */
  uVar2 = FUN_0147e128(param_1,"startFrame","");
  FUN_0147dbac(uVar2,local_98);
  FUN_0147da84(local_98);
  local_90 = (ulong)*(uint *)(param_2 + 0x7f4);
  local_98[0] = 4;
                    /* try { // try from 01079d28 to 01079d3b has its CatchHandler @ 0107a8e0 */
  uVar2 = FUN_0147e128(param_1,"endFrame","");
  FUN_0147dbac(uVar2,local_98);
  FUN_0147da84(local_98);
  local_90 = (ulong)*(uint *)(param_2 + 0x810);
  local_98[0] = 4;
                    /* try { // try from 01079d5c to 01079d6f has its CatchHandler @ 0107a8dc */
  uVar2 = FUN_0147e128(param_1,"frameBeforeValidation","");
  FUN_0147dbac(uVar2,local_98);
  FUN_0147da84(local_98);
  local_90 = (ulong)*(uint *)(param_2 + 0x7f8);
  local_98[0] = 4;
                    /* try { // try from 01079d8c to 01079d9f has its CatchHandler @ 0107a8d8 */
  uVar2 = FUN_0147e128(param_1,"motionDetectedFrame","");
  FUN_0147dbac(uVar2,local_98);
  FUN_0147da84(local_98);
  uStack_88 = 0;
  local_80 = (void *)0x0;
  local_98[0] = 1;
  local_90 = 0;
                    /* try { // try from 01079dc0 to 01079dd7 has its CatchHandler @ 0107a8d4 */
  uVar2 = FUN_0147e128(param_1,"descriptorTypes","");
  FUN_0147dbac(uVar2,local_98);
  FUN_0147da84(local_98);
  if (*(long *)(param_2 + 0x820) != *(long *)(param_2 + 0x818)) {
    lVar5 = 0;
    uVar6 = 0;
    do {
                    /* try { // try from 01079e3c to 01079e4b has its CatchHandler @ 0107a9ac */
      piVar3 = (int *)FUN_0147e128(param_1,"descriptorTypes","");
                    /* try { // try from 01079e58 to 01079e5f has its CatchHandler @ 0107a9b0 */
      FUN_01911874(&local_b0,*(long *)(param_2 + 0x818) + lVar5);
      local_80 = local_a0;
      uStack_88 = uStack_a8;
      local_98[0] = 6;
      uStack_a8 = 0;
      local_a0 = (void *)0x0;
      local_90 = local_b0;
      local_b0 = 0;
      if (*piVar3 != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0107a8b4 to 0107a8b7 has its CatchHandler @ 0107a9b8 */
        FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708);
      }
      uVar4 = *(ulong *)(piVar3 + 4);
      if (uVar4 < *(ulong *)(piVar3 + 6)) {
        FUN_0147d688(uVar4,local_98);
        *(ulong *)(piVar3 + 4) = uVar4 + 0x30;
      }
      else {
                    /* try { // try from 01079eb0 to 01079eb7 has its CatchHandler @ 0107a9a8 */
        FUN_00b9420c(piVar3 + 2,local_98);
      }
      FUN_0147da84(local_98);
      if ((local_b0 & 1) != 0) {
        free(local_a0);
      }
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 0x18;
      uVar4 = (*(long *)(param_2 + 0x820) - *(long *)(param_2 + 0x818) >> 3) * -0x5555555555555555;
    } while (uVar6 <= uVar4 && uVar4 - uVar6 != 0);
  }
  local_98[0] = 5;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  local_80 = (void *)0x0;
  local_70 = 0x3f800000;
                    /* try { // try from 01079ef0 to 01079f0b has its CatchHandler @ 0107a8d0 */
  uVar2 = FUN_0147e128(param_1,"metrics","");
  FUN_0147dbac(uVar2,local_98);
  FUN_0147da84(local_98);
  local_90 = *(undefined8 *)(param_2 + 0x290);
  local_98[0] = 4;
                    /* try { // try from 01079f2c to 01079f4b has its CatchHandler @ 0107a998 */
  uVar2 = FUN_0147e128(param_1,"metrics","");
  uVar2 = FUN_0147e128(uVar2,"attempt_index","");
  FUN_0147dbac(uVar2,local_98);
  FUN_0147da84(local_98);
  local_98[0] = 2;
  local_90 = (ulong)*(byte *)(param_2 + 0x40);
                    /* try { // try from 01079f70 to 01079f8f has its CatchHandler @ 0107a994 */
  uVar2 = FUN_0147e128(param_1,"metrics","");
  uVar2 = FUN_0147e128(uVar2,"loc_success","");
  FUN_0147dbac(uVar2,local_98);
  FUN_0147da84(local_98);
  if (*(char *)(param_2 + 0x38) != '\0') {
    local_90 = *(ulong *)(param_2 + 0x30);
    local_98[0] = 4;
                    /* try { // try from 01079fb8 to 01079fd7 has its CatchHandler @ 0107a978 */
    uVar2 = FUN_0147e128(param_1,"metrics","");
    uVar2 = FUN_0147e128(uVar2,"attempt_timestamp_ns","");
    FUN_0147dbac(uVar2,local_98);
    FUN_0147da84(local_98);
  }
  if (*(char *)(param_2 + 0x299) != '\0') {
    local_98[0] = 2;
    local_90 = (ulong)*(byte *)(param_2 + 0x298);
                    /* try { // try from 0107a004 to 0107a023 has its CatchHandler @ 0107a974 */
    uVar2 = FUN_0147e128(param_1,"metrics","");
    uVar2 = FUN_0147e128(uVar2,"loc_gt_success","");
    FUN_0147dbac(uVar2,local_98);
    FUN_0147da84(local_98);
  }
  if (*(char *)(param_2 + 0x1a8) != '\0') {
    local_90 = *(ulong *)(param_2 + 0x1a0);
    local_98[0] = 4;
                    /* try { // try from 0107a04c to 0107a06b has its CatchHandler @ 0107a970 */
    uVar2 = FUN_0147e128(param_1,"metrics","");
    uVar2 = FUN_0147e128(uVar2,"inliers","");
    FUN_0147dbac(uVar2,local_98);
    FUN_0147da84(local_98);
  }
  if (*(char *)(param_2 + 0x1b8) != '\0') {
    local_90 = *(ulong *)(param_2 + 0x1b0);
    local_98[0] = 4;
                    /* try { // try from 0107a094 to 0107a0b3 has its CatchHandler @ 0107a96c */
    uVar2 = FUN_0147e128(param_1,"metrics","");
    uVar2 = FUN_0147e128(uVar2,"num_total_matches","");
    FUN_0147dbac(uVar2,local_98);
    FUN_0147da84(local_98);
  }
  if (*(char *)(param_2 + 0x1d8) != '\0') {
    local_90 = *(ulong *)(param_2 + 0x1d0);
    local_98[0] = 4;
                    /* try { // try from 0107a0dc to 0107a0fb has its CatchHandler @ 0107a968 */
    uVar2 = FUN_0147e128(param_1,"metrics","");
    uVar2 = FUN_0147e128(uVar2,"num_ignored_matches","");
    FUN_0147dbac(uVar2,local_98);
    FUN_0147da84(local_98);
  }
  if (*(char *)(param_2 + 0x1e8) != '\0') {
    local_90 = *(ulong *)(param_2 + 0x1e0);
    local_98[0] = 4;
                    /* try { // try from 0107a124 to 0107a143 has its CatchHandler @ 0107a964 */
    uVar2 = FUN_0147e128(param_1,"metrics","");
    uVar2 = FUN_0147e128(uVar2,"num_keypoints","");
    FUN_0147dbac(uVar2,local_98);
    FUN_0147da84(local_98);
  }
  if (*(char *)(param_2 + 0x1f8) != '\0') {
    local_90 = *(ulong *)(param_2 + 0x1f0);
    local_98[0] = 4;
                    /* try { // try from 0107a16c to 0107a18b has its CatchHandler @ 0107a960 */
    uVar2 = FUN_0147e128(param_1,"metrics","");
    uVar2 = FUN_0147e128(uVar2,"largest_cluster_size","");
    FUN_0147dbac(uVar2,local_98);
    FUN_0147da84(local_98);
  }
  if (*(char *)(param_2 + 0x208) != '\0') {
    local_90 = *(ulong *)(param_2 + 0x200);
    local_98[0] = 4;
                    /* try { // try from 0107a1b4 to 0107a1d3 has its CatchHandler @ 0107a95c */
    uVar2 = FUN_0147e128(param_1,"metrics","");
    uVar2 = FUN_0147e128(uVar2,"num_images","");
    FUN_0147dbac(uVar2,local_98);
    FUN_0147da84(local_98);
  }
  if (*(char *)(param_2 + 0x218) != '\0') {
    local_90 = *(ulong *)(param_2 + 0x210);
    local_98[0] = 4;
                    /* try { // try from 0107a1fc to 0107a21b has its CatchHandler @ 0107a958 */
    uVar2 = FUN_0147e128(param_1,"metrics","");
    uVar2 = FUN_0147e128(uVar2,"num_indexed_descriptors","");
    FUN_0147dbac(uVar2,local_98);
    FUN_0147da84(local_98);
  }
  if (*(char *)(param_2 + 0x228) != '\0') {
    local_90 = *(ulong *)(param_2 + 0x220);
    local_98[0] = 4;
                    /* try { // try from 0107a244 to 0107a263 has its CatchHandler @ 0107a954 */
    uVar2 = FUN_0147e128(param_1,"metrics","");
    uVar2 = FUN_0147e128(uVar2,"num_unique_points","");
    FUN_0147dbac(uVar2,local_98);
    FUN_0147da84(local_98);
  }
  if (*(char *)(param_2 + 0x238) != '\0') {
    local_90 = *(ulong *)(param_2 + 0x230);
    local_98[0] = 4;
                    /* try { // try from 0107a28c to 0107a2ab has its CatchHandler @ 0107a950 */
    uVar2 = FUN_0147e128(param_1,"metrics","");
    uVar2 = FUN_0147e128(uVar2,"mean_num_descriptors_per_point","");
    FUN_0147dbac(uVar2,local_98);
    FUN_0147da84(local_98);
  }
  if (*(char *)(param_2 + 0x248) != '\0') {
    local_90 = *(ulong *)(param_2 + 0x240);
    local_98[0] = 3;
                    /* try { // try from 0107a2d4 to 0107a2f3 has its CatchHandler @ 0107a94c */
    uVar2 = FUN_0147e128(param_1,"metrics","");
    uVar2 = FUN_0147e128(uVar2,"mean_reprojection_error","");
    FUN_0147dbac(uVar2,local_98);
    FUN_0147da84(local_98);
  }
  if (*(char *)(param_2 + 0x50) != '\0') {
    local_90 = *(ulong *)(param_2 + 0x48);
    local_98[0] = 4;
                    /* try { // try from 0107a31c to 0107a33b has its CatchHandler @ 0107a948 */
    uVar2 = FUN_0147e128(param_1,"metrics","");
    uVar2 = FUN_0147e128(uVar2,"num_frames_to_loc","");
    FUN_0147dbac(uVar2,local_98);
    FUN_0147da84(local_98);
  }
  if (*(char *)(param_2 + 0x2b8) != '\0') {
    local_90 = *(ulong *)(param_2 + 0x2b0);
    local_98[0] = 3;
                    /* try { // try from 0107a364 to 0107a383 has its CatchHandler @ 0107a944 */
    uVar2 = FUN_0147e128(param_1,"metrics","");
    uVar2 = FUN_0147e128(uVar2,"rotation_error_rad_relative","");
    FUN_0147dbac(uVar2,local_98);
    FUN_0147da84(local_98);
  }
  if (*(char *)(param_2 + 0x2c8) != '\0') {
    local_90 = *(ulong *)(param_2 + 0x2c0);
    local_98[0] = 3;
                    /* try { // try from 0107a3ac to 0107a3cb has its CatchHandler @ 0107a940 */
    uVar2 = FUN_0147e128(param_1,"metrics","");
    uVar2 = FUN_0147e128(uVar2,"translation_error_m_relative","");
    FUN_0147dbac(uVar2,local_98);
    FUN_0147da84(local_98);
  }
  if (*(char *)(param_2 + 0x2d8) != '\0') {
    local_90 = *(ulong *)(param_2 + 0x2d0);
    local_98[0] = 3;
                    /* try { // try from 0107a3f4 to 0107a413 has its CatchHandler @ 0107a93c */
    uVar2 = FUN_0147e128(param_1,"metrics","");
    uVar2 = FUN_0147e128(uVar2,"reprojection_error_pixels_relative","");
    FUN_0147dbac(uVar2,local_98);
    FUN_0147da84(local_98);
  }
  if (*(char *)(param_2 + 0x2e8) != '\0') {
    local_90 = *(ulong *)(param_2 + 0x2e0);
    local_98[0] = 3;
                    /* try { // try from 0107a43c to 0107a45b has its CatchHandler @ 0107a938 */
    uVar2 = FUN_0147e128(param_1,"metrics","");
    uVar2 = FUN_0147e128(uVar2,"rotation_error_rad_abs","");
    FUN_0147dbac(uVar2,local_98);
    FUN_0147da84(local_98);
  }
  if (*(char *)(param_2 + 0x2f8) != '\0') {
    local_90 = *(ulong *)(param_2 + 0x2f0);
    local_98[0] = 3;
                    /* try { // try from 0107a484 to 0107a4a3 has its CatchHandler @ 0107a934 */
    uVar2 = FUN_0147e128(param_1,"metrics","");
    uVar2 = FUN_0147e128(uVar2,"translation_error_m_abs","");
    FUN_0147dbac(uVar2,local_98);
    FUN_0147da84(local_98);
  }
  if (*(char *)(param_2 + 0x308) != '\0') {
    local_90 = *(ulong *)(param_2 + 0x300);
    local_98[0] = 3;
                    /* try { // try from 0107a4cc to 0107a4eb has its CatchHandler @ 0107a930 */
    uVar2 = FUN_0147e128(param_1,"metrics","");
    uVar2 = FUN_0147e128(uVar2,"reprojection_error_pixels_abs","");
    FUN_0147dbac(uVar2,local_98);
    FUN_0147da84(local_98);
  }
  if (*(char *)(param_2 + 0x358) != '\0') {
    local_90 = *(ulong *)(param_2 + 0x350);
    local_98[0] = 3;
                    /* try { // try from 0107a514 to 0107a533 has its CatchHandler @ 0107a92c */
    uVar2 = FUN_0147e128(param_1,"metrics","");
    uVar2 = FUN_0147e128(uVar2,"compute_time_per_frame_ms_mean","");
    FUN_0147dbac(uVar2,local_98);
    FUN_0147da84(local_98);
  }
  if (*(char *)(param_2 + 0x6c) != '\0') {
    local_90 = (ulong)*(int *)(param_2 + 0x68);
    local_98[0] = 4;
                    /* try { // try from 0107a55c to 0107a57b has its CatchHandler @ 0107a928 */
    uVar2 = FUN_0147e128(param_1,"metrics","");
    uVar2 = FUN_0147e128(uVar2,"num_validation_steps","");
    FUN_0147dbac(uVar2,local_98);
    FUN_0147da84(local_98);
  }
  if (*(char *)(param_2 + 0x2ac) != '\0') {
    local_90 = (ulong)*(int *)(param_2 + 0x2a8);
    local_98[0] = 4;
                    /* try { // try from 0107a5a4 to 0107a5c3 has its CatchHandler @ 0107a924 */
    uVar2 = FUN_0147e128(param_1,"metrics","");
    uVar2 = FUN_0147e128(uVar2,"num_total_validation_steps","");
    FUN_0147dbac(uVar2,local_98);
    FUN_0147da84(local_98);
  }
  if (*(char *)(param_2 + 0x348) != '\0') {
                    /* try { // try from 0107a5e0 to 0107a5e7 has its CatchHandler @ 0107a8c4 */
    FUN_01911874(&local_c8,param_2 + 0x330);
    uStack_88 = uStack_c0;
    local_90 = local_c8;
    local_c8 = 0;
    uStack_c0 = 0;
    local_98[0] = 6;
    local_80 = local_b8;
    local_b8 = (void *)0x0;
                    /* try { // try from 0107a608 to 0107a627 has its CatchHandler @ 0107a908 */
    uVar2 = FUN_0147e128(param_1,"metrics","");
    uVar2 = FUN_0147e128(uVar2,"localized_keyrig_id","");
    FUN_0147dbac(uVar2,local_98);
    FUN_0147da84(local_98);
    if ((local_c8 & 1) != 0) {
      free(local_b8);
    }
  }
  if (*(char *)(param_2 + 0x140) != '\0') {
                    /* try { // try from 0107a654 to 0107a65b has its CatchHandler @ 0107a8c0 */
    FUN_01911874(&local_e0,param_2 + 0x128);
    uStack_88 = uStack_d8;
    local_90 = local_e0;
    local_e0 = 0;
    uStack_d8 = 0;
    local_98[0] = 6;
    local_80 = local_d0;
    local_d0 = (void *)0x0;
                    /* try { // try from 0107a67c to 0107a69b has its CatchHandler @ 0107a8ec */
    uVar2 = FUN_0147e128(param_1,"metrics","");
    uVar2 = FUN_0147e128(uVar2,"localizedRootNodeId","");
    FUN_0147dbac(uVar2,local_98);
    FUN_0147da84(local_98);
    if ((local_e0 & 1) != 0) {
      free(local_d0);
    }
  }
  local_90 = (ulong)*(int *)(param_2 + 0x110);
  local_98[0] = 4;
                    /* try { // try from 0107a6cc to 0107a6eb has its CatchHandler @ 0107a990 */
  uVar2 = FUN_0147e128(param_1,"metrics","");
  uVar2 = FUN_0147e128(uVar2,"num_relocalization_steps","");
  FUN_0147dbac(uVar2,local_98);
  FUN_0147da84(local_98);
  local_90 = *(undefined8 *)(param_2 + 0x118);
  local_98[0] = 3;
                    /* try { // try from 0107a70c to 0107a72b has its CatchHandler @ 0107a98c */
  uVar2 = FUN_0147e128(param_1,"metrics","");
  uVar2 = FUN_0147e128(uVar2,"attemptTimestampStart","");
  FUN_0147dbac(uVar2,local_98);
  FUN_0147da84(local_98);
  local_90 = *(undefined8 *)(param_2 + 0x120);
  local_98[0] = 3;
                    /* try { // try from 0107a74c to 0107a76b has its CatchHandler @ 0107a988 */
  uVar2 = FUN_0147e128(param_1,"metrics","");
  uVar2 = FUN_0147e128(uVar2,"attemptTimestampEnd","");
  FUN_0147dbac(uVar2,local_98);
  FUN_0147da84(local_98);
  local_90 = *(undefined8 *)(param_2 + 0x2a0);
  local_98[0] = 3;
                    /* try { // try from 0107a78c to 0107a7ab has its CatchHandler @ 0107a984 */
  uVar2 = FUN_0147e128(param_1,"metrics","");
  uVar2 = FUN_0147e128(uVar2,"attemptTimestampPreVit","");
  FUN_0147dbac(uVar2,local_98);
  uVar2 = FUN_0147da84(local_98);
                    /* try { // try from 0107a7c0 to 0107a7c7 has its CatchHandler @ 0107a8cc */
  FUN_0107a9e4(local_98,uVar2,param_2 + 0x390);
                    /* try { // try from 0107a7c8 to 0107a7e7 has its CatchHandler @ 0107a980 */
  uVar2 = FUN_0147e128(param_1,"metrics","");
  uVar2 = FUN_0147e128(uVar2,"T_mapFromImu","");
  FUN_0147dbac(uVar2,local_98);
  uVar2 = FUN_0147da84(local_98);
                    /* try { // try from 0107a7fc to 0107a803 has its CatchHandler @ 0107a8c8 */
  FUN_0107a9e4(local_98,uVar2,param_2 + 0x3d0);
                    /* try { // try from 0107a804 to 0107a823 has its CatchHandler @ 0107a97c */
  uVar2 = FUN_0147e128(param_1,"metrics","");
  uVar2 = FUN_0147e128(uVar2,"T_submapFromImu","");
  FUN_0147dbac(uVar2,local_98);
  uVar2 = FUN_0147da84(local_98);
  if (*(char *)(param_2 + 0x450) != '\0') {
                    /* try { // try from 0107a840 to 0107a847 has its CatchHandler @ 0107a8bc */
    FUN_0107a9e4(local_98,uVar2,param_2 + 0x410);
                    /* try { // try from 0107a848 to 0107a867 has its CatchHandler @ 0107a8e8 */
    uVar2 = FUN_0147e128(param_1,"metrics","");
    uVar2 = FUN_0147e128(uVar2,"T_submapFromImu_preViT","");
    FUN_0147dbac(uVar2,local_98);
    FUN_0147da84(local_98);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0107a9e4  FUN_0107a9e4  size=1672

void FUN_0107a9e4(undefined4 *param_1,undefined8 param_2,double *param_3)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  int *piVar4;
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
  undefined4 local_f8 [2];
  double local_f0;
  int local_c8 [2];
  double local_c0;
  ulong local_b8;
  ulong local_b0;
  long local_98;
  
  lVar2 = tpidr_el0;
  local_98 = *(long *)(lVar2 + 0x28);
  *param_1 = 5;
  *(undefined8 *)(param_1 + 10) = 0;
  param_1[10] = 0x3f800000;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  local_c8[0] = 1;
  local_b8 = 0;
  local_b0 = 0;
  local_c0 = 0.0;
                    /* try { // try from 0107aa50 to 0107aa67 has its CatchHandler @ 0107b070 */
  uVar3 = FUN_0147e128(param_1,"rotation","");
  FUN_0147dbac(uVar3,local_c8);
  FUN_0147da84(local_c8);
  local_c8[0] = 1;
  local_b8 = 0;
  local_b0 = 0;
  local_c0 = 0.0;
                    /* try { // try from 0107aa84 to 0107aa9b has its CatchHandler @ 0107b06c */
  uVar3 = FUN_0147e128(param_1,"translation","");
  FUN_0147dbac(uVar3,local_c8);
  FUN_0147da84(local_c8);
  dVar9 = param_3[4];
  dVar7 = param_3[5];
  dVar12 = *param_3;
  dVar16 = param_3[1];
  dVar6 = param_3[2];
  dVar10 = param_3[3];
  dVar8 = param_3[6];
  dVar15 = dVar16 + dVar16;
  dVar11 = dVar6 + dVar6;
  local_f0 = 1.0 - (dVar16 * dVar15 + dVar6 * dVar11);
  local_b8 = 0;
  local_b0 = 0;
  local_c0 = 0.0;
  local_c8[0] = 1;
  local_f8[0] = 3;
                    /* try { // try from 0107ab08 to 0107abcb has its CatchHandler @ 0107b0a0 */
  FUN_00b9420c(&local_c0,local_f8);
  dVar13 = dVar12 * dVar15 + dVar11 * dVar10;
  FUN_0147da84(local_f8);
  uVar1 = local_b8;
  local_f8[0] = 3;
  local_f0 = dVar13;
  if (local_c8[0] == 1) {
    if (local_b8 < local_b0) {
      FUN_0147d688(local_b8,local_f8);
      local_b8 = uVar1 + 0x30;
    }
    else {
      FUN_00b9420c(&local_c0,local_f8);
    }
    dVar13 = dVar12 * dVar11 - dVar15 * dVar10;
    FUN_0147da84(local_f8);
    uVar1 = local_b8;
    local_f8[0] = 3;
    local_f0 = dVar13;
    if (local_c8[0] == 1) {
      if (local_b8 < local_b0) {
        FUN_0147d688(local_b8,local_f8);
        local_b8 = uVar1 + 0x30;
      }
      else {
        FUN_00b9420c(&local_c0,local_f8);
      }
      FUN_0147da84(local_f8);
                    /* try { // try from 0107abd4 to 0107abe3 has its CatchHandler @ 0107b094 */
      piVar4 = (int *)FUN_0147e128(param_1,"rotation","");
      if (*piVar4 != 1) goto LAB_0107b048;
      lVar5 = *(long *)(piVar4 + 4);
      if (lVar5 == *(long *)(piVar4 + 6)) {
                    /* try { // try from 0107ac20 to 0107ac27 has its CatchHandler @ 0107b094 */
        FUN_00c57264(piVar4 + 2,local_c8);
      }
      else {
                    /* try { // try from 0107ac04 to 0107ac0f has its CatchHandler @ 0107b078 */
        FUN_0147d494(lVar5,local_c8);
        *(long *)(piVar4 + 4) = lVar5 + 0x30;
      }
      FUN_0147da84(local_c8);
      local_c8[0] = 1;
      local_c0 = 0.0;
      local_b8 = 0;
      local_b0 = 0;
      local_f8[0] = 3;
                    /* try { // try from 0107ac50 to 0107ad1b has its CatchHandler @ 0107b0a0 */
      local_f0 = dVar12 * dVar15 - dVar11 * dVar10;
      FUN_00b9420c(&local_c0,local_f8);
      dVar13 = dVar12 * (dVar12 + dVar12);
      dVar6 = 1.0 - (dVar13 + dVar6 * dVar11);
      FUN_0147da84(local_f8);
      uVar1 = local_b8;
      local_f8[0] = 3;
      local_f0 = dVar6;
      if (local_c8[0] == 1) {
        if (local_b8 < local_b0) {
          FUN_0147d688(local_b8,local_f8);
          local_b8 = uVar1 + 0x30;
        }
        else {
          FUN_00b9420c(&local_c0,local_f8);
        }
        dVar6 = (dVar12 + dVar12) * dVar10;
        dVar14 = dVar16 * dVar11 + dVar6;
        FUN_0147da84(local_f8);
        uVar1 = local_b8;
        local_f8[0] = 3;
        local_f0 = dVar14;
        if (local_c8[0] == 1) {
          if (local_b8 < local_b0) {
            FUN_0147d688(local_b8,local_f8);
            local_b8 = uVar1 + 0x30;
          }
          else {
            FUN_00b9420c(&local_c0,local_f8);
          }
          FUN_0147da84(local_f8);
                    /* try { // try from 0107ad24 to 0107ad33 has its CatchHandler @ 0107b094 */
          piVar4 = (int *)FUN_0147e128(param_1,"rotation","");
          if (*piVar4 != 1) {
LAB_0107b048:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0107b054 to 0107b057 has its CatchHandler @ 0107b090 */
            FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708);
          }
          lVar5 = *(long *)(piVar4 + 4);
          if (lVar5 == *(long *)(piVar4 + 6)) {
                    /* try { // try from 0107ad70 to 0107ad77 has its CatchHandler @ 0107b094 */
            FUN_00c57264(piVar4 + 2,local_c8);
          }
          else {
                    /* try { // try from 0107ad54 to 0107ad5f has its CatchHandler @ 0107b078 */
            FUN_0147d494(lVar5,local_c8);
            *(long *)(piVar4 + 4) = lVar5 + 0x30;
          }
          FUN_0147da84(local_c8);
          local_c8[0] = 1;
          local_c0 = 0.0;
          local_b8 = 0;
          local_b0 = 0;
          local_f8[0] = 3;
                    /* try { // try from 0107ada4 to 0107ae5f has its CatchHandler @ 0107b0a0 */
          local_f0 = dVar12 * dVar11 + dVar15 * dVar10;
          FUN_00b9420c(&local_c0,local_f8);
          dVar6 = dVar16 * dVar11 - dVar6;
          FUN_0147da84(local_f8);
          uVar1 = local_b8;
          local_f8[0] = 3;
          local_f0 = dVar6;
          if (local_c8[0] == 1) {
            if (local_b8 < local_b0) {
              FUN_0147d688(local_b8,local_f8);
              local_b8 = uVar1 + 0x30;
            }
            else {
              FUN_00b9420c(&local_c0,local_f8);
            }
            dVar6 = 1.0 - (dVar13 + dVar16 * dVar15);
            FUN_0147da84(local_f8);
            uVar1 = local_b8;
            local_f8[0] = 3;
            local_f0 = dVar6;
            if (local_c8[0] == 1) {
              if (local_b8 < local_b0) {
                FUN_0147d688(local_b8,local_f8);
                local_b8 = uVar1 + 0x30;
              }
              else {
                FUN_00b9420c(&local_c0,local_f8);
              }
              FUN_0147da84(local_f8);
                    /* try { // try from 0107ae68 to 0107ae77 has its CatchHandler @ 0107b094 */
              piVar4 = (int *)FUN_0147e128(param_1,"rotation","");
              if (*piVar4 == 1) {
                lVar5 = *(long *)(piVar4 + 4);
                if (lVar5 == *(long *)(piVar4 + 6)) {
                    /* try { // try from 0107aeb4 to 0107aebb has its CatchHandler @ 0107b094 */
                  FUN_00c57264(piVar4 + 2,local_c8);
                }
                else {
                    /* try { // try from 0107ae98 to 0107aea3 has its CatchHandler @ 0107b078 */
                  FUN_0147d494(lVar5,local_c8);
                  *(long *)(piVar4 + 4) = lVar5 + 0x30;
                }
                FUN_0147da84(local_c8);
                    /* try { // try from 0107aec4 to 0107aed3 has its CatchHandler @ 0107b088 */
                piVar4 = (int *)FUN_0147e128(param_1,"translation","");
                local_c8[0] = 3;
                local_c0 = dVar9;
                if (*piVar4 == 1) {
                  uVar1 = *(ulong *)(piVar4 + 4);
                  if (uVar1 < *(ulong *)(piVar4 + 6)) {
                    FUN_0147d688(uVar1,local_c8);
                    *(ulong *)(piVar4 + 4) = uVar1 + 0x30;
                  }
                  else {
                    /* try { // try from 0107af1c to 0107af23 has its CatchHandler @ 0107b074 */
                    FUN_00b9420c(piVar4 + 2,local_c8);
                  }
                  FUN_0147da84(local_c8);
                    /* try { // try from 0107af2c to 0107af3b has its CatchHandler @ 0107b088 */
                  piVar4 = (int *)FUN_0147e128(param_1,"translation","");
                  local_c8[0] = 3;
                  local_c0 = dVar7;
                  if (*piVar4 == 1) {
                    uVar1 = *(ulong *)(piVar4 + 4);
                    if (uVar1 < *(ulong *)(piVar4 + 6)) {
                      FUN_0147d688(uVar1,local_c8);
                      *(ulong *)(piVar4 + 4) = uVar1 + 0x30;
                    }
                    else {
                    /* try { // try from 0107af84 to 0107af8b has its CatchHandler @ 0107b074 */
                      FUN_00b9420c(piVar4 + 2,local_c8);
                    }
                    FUN_0147da84(local_c8);
                    /* try { // try from 0107af94 to 0107afa3 has its CatchHandler @ 0107b088 */
                    piVar4 = (int *)FUN_0147e128(param_1,"translation","");
                    local_c8[0] = 3;
                    local_c0 = dVar8;
                    if (*piVar4 == 1) {
                      uVar1 = *(ulong *)(piVar4 + 4);
                      if (uVar1 < *(ulong *)(piVar4 + 6)) {
                        FUN_0147d688(uVar1,local_c8);
                        *(ulong *)(piVar4 + 4) = uVar1 + 0x30;
                      }
                      else {
                    /* try { // try from 0107afec to 0107aff3 has its CatchHandler @ 0107b074 */
                        FUN_00b9420c(piVar4 + 2,local_c8);
                      }
                      FUN_0147da84(local_c8);
                      if (*(long *)(lVar2 + 0x28) == local_98) {
                        return;
                      }
                    /* WARNING: Subroutine does not return */
                      __stack_chk_fail();
                    }
                  }
                }
                local_c8[0] = 3;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0107b064 to 0107b067 has its CatchHandler @ 0107b084 */
                FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708);
              }
              goto LAB_0107b048;
            }
          }
        }
      }
    }
  }
  local_f8[0] = 3;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0107b044 to 0107b047 has its CatchHandler @ 0107b09c */
  FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708);
}


// ==== 0107b0c4  FUN_0107b0c4  size=132

void FUN_0107b0c4(long *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar2 = (byte *)param_1[0x103];
  *param_1 = (long)(PTR_DAT_0199be00 + 0x10);
  if (pbVar2 != (byte *)0x0) {
    pbVar1 = (byte *)param_1[0x104];
    pbVar3 = pbVar2;
    if (pbVar1 != pbVar2) {
      do {
        pbVar3 = pbVar1 + -0x18;
        if ((*pbVar3 & 1) != 0) {
          free(*(void **)(pbVar1 + -8));
        }
        pbVar1 = pbVar3;
      } while (pbVar2 != pbVar3);
      pbVar3 = (byte *)param_1[0x103];
    }
    param_1[0x104] = (long)pbVar2;
    free(pbVar3);
  }
  FUN_00a7d8e8(param_1 + 6);
  FUN_0068f824(param_1);
  return;
}


// ==== 0107b148  FUN_0107b148  size=140

void FUN_0107b148(long *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar2 = (byte *)param_1[0x103];
  *param_1 = (long)(PTR_DAT_0199be00 + 0x10);
  if (pbVar2 != (byte *)0x0) {
    pbVar1 = (byte *)param_1[0x104];
    pbVar3 = pbVar2;
    if (pbVar1 != pbVar2) {
      do {
        pbVar3 = pbVar1 + -0x18;
        if ((*pbVar3 & 1) != 0) {
          free(*(void **)(pbVar1 + -8));
        }
        pbVar1 = pbVar3;
      } while (pbVar2 != pbVar3);
      pbVar3 = (byte *)param_1[0x103];
    }
    param_1[0x104] = (long)pbVar2;
    free(pbVar3);
  }
  FUN_00a7d8e8(param_1 + 6);
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 0107b1d4  FUN_0107b1d4  size=68

void FUN_0107b1d4(long param_1,undefined8 *param_2)

{
  long *plVar1;
  long *local_18;
  
  local_18 = (long *)*param_2;
  *param_2 = 0;
                    /* try { // try from 0107b1ec to 0107b1f3 has its CatchHandler @ 0107b218 */
  FUN_01412524(param_1 + 8,&local_18);
  plVar1 = local_18;
  local_18 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  return;
}


// ==== 0107b23c  FUN_0107b23c  size=48

void FUN_0107b23c(long param_1,undefined8 *param_2)

{
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  local_20 = param_2[2];
  uStack_28 = param_2[1];
  local_30 = *param_2;
  FUN_01412ee0(param_1 + 8,&local_30);
  return;
}


// ==== 0107b26c  FUN_0107b26c  size=8

void FUN_0107b26c(long param_1)

{
  FUN_014133f4(param_1 + 8);
  return;
}


// ==== 0107b274  FUN_0107b274  size=40

void FUN_0107b274(undefined1 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = CONCAT53(s_DumpsysLogger_0038571b._8_5_,s_DumpsysLogger_0038571b._5_3_);
  uVar1 = CONCAT35(s_DumpsysLogger_0038571b._5_3_,s_DumpsysLogger_0038571b._0_5_);
  *param_1 = 0x1a;
  *(undefined8 *)(param_1 + 6) = uVar2;
  *(undefined8 *)(param_1 + 1) = uVar1;
  param_1[0xe] = 0;
  return;
}


// ==== 0107b29c  FUN_0107b29c  size=168

void FUN_0107b29c(long *param_1)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  
  *param_1 = (long)(PTR_DAT_01998a20 + 0x10);
  uVar5 = *(uint *)(param_1 + 0x10);
                    /* try { // try from 0107b330 to 0107b33b has its CatchHandler @ 0107b344 */
  if ((0x7ff < uVar5) &&
     ((uVar2 = *(uint *)PTR_DAT_01997298, uVar2 != 0 ||
      (uVar2 = FUN_014371e4(PTR_DAT_01997298), uVar2 != 0)))) {
    puVar1 = PTR_DAT_019972a0;
    uVar3 = 0;
    uVar4 = (ulong)uVar2;
    do {
      if (*(ulong *)(puVar1 + (uVar3 & 0xfffffffc) * 8) == ((ulong)(param_1 + 0x10) | 1)) {
        *(undefined8 *)(puVar1 + (uVar3 & 0xfffffffc) * 8) = 0;
        if (0xfffff7ff < uVar5) break;
        uVar5 = uVar5 + 0x800;
      }
      uVar4 = uVar4 - 1;
      uVar3 = uVar3 + 4;
    } while (uVar4 != 0);
  }
  FUN_0107b484(param_1 + 2);
  return;
}


// ==== 0107b348  FUN_0107b348  size=312

void FUN_0107b348(long *param_1)

{
  undefined8 *__ptr;
  undefined *puVar1;
  uint uVar2;
  void *pvVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  
  *param_1 = (long)(PTR_DAT_01998a20 + 0x10);
  uVar7 = *(uint *)(param_1 + 0x10);
                    /* try { // try from 0107b46c to 0107b477 has its CatchHandler @ 0107b480 */
  if ((0x7ff < uVar7) &&
     ((uVar2 = *(uint *)PTR_DAT_01997298, uVar2 != 0 ||
      (uVar2 = FUN_014371e4(PTR_DAT_01997298), uVar2 != 0)))) {
    puVar1 = PTR_DAT_019972a0;
    uVar5 = 0;
    uVar6 = (ulong)uVar2;
    do {
      if (*(ulong *)(puVar1 + (uVar5 & 0xfffffffc) * 8) == ((ulong)(param_1 + 0x10) | 1)) {
        *(undefined8 *)(puVar1 + (uVar5 & 0xfffffffc) * 8) = 0;
        if (0xfffff7ff < uVar7) break;
        uVar7 = uVar7 + 0x800;
      }
      uVar6 = uVar6 - 1;
      uVar5 = uVar5 + 4;
    } while (uVar6 != 0);
  }
  pvVar3 = (void *)param_1[7];
  if (pvVar3 != (void *)0x0) {
    param_1[8] = (long)pvVar3;
    free(pvVar3);
  }
  __ptr = (undefined8 *)param_1[4];
  while (__ptr != (undefined8 *)0x0) {
    plVar8 = (long *)__ptr[3];
    pvVar3 = (void *)*__ptr;
    if (plVar8 != (long *)0x0) {
      plVar9 = (long *)__ptr[4];
      plVar4 = plVar8;
      if (plVar9 != plVar8) {
        do {
          plVar9 = plVar9 + -1;
          plVar4 = (long *)*plVar9;
          *plVar9 = 0;
          if (plVar4 != (long *)0x0) {
            (**(code **)(*plVar4 + 8))();
          }
        } while (plVar8 != plVar9);
        plVar4 = (long *)__ptr[3];
      }
      __ptr[4] = plVar8;
      free(plVar4);
    }
    free(__ptr);
    __ptr = (undefined8 *)pvVar3;
  }
  pvVar3 = (void *)param_1[2];
  param_1[2] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  free(param_1);
  return;
}


// ==== 0107b484  FUN_0107b484  size=180

void FUN_0107b484(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  
  pvVar1 = (void *)param_1[5];
  if (pvVar1 != (void *)0x0) {
    param_1[6] = pvVar1;
    free(pvVar1);
  }
  __ptr = (undefined8 *)param_1[2];
  while (__ptr != (undefined8 *)0x0) {
    plVar3 = (long *)__ptr[3];
    pvVar1 = (void *)*__ptr;
    if (plVar3 != (long *)0x0) {
      plVar4 = (long *)__ptr[4];
      plVar2 = plVar3;
      if (plVar4 != plVar3) {
        do {
          plVar4 = plVar4 + -1;
          plVar2 = (long *)*plVar4;
          *plVar4 = 0;
          if (plVar2 != (long *)0x0) {
            (**(code **)(*plVar2 + 8))();
          }
        } while (plVar3 != plVar4);
        plVar2 = (long *)__ptr[3];
      }
      __ptr[4] = plVar3;
      free(plVar2);
    }
    free(__ptr);
    __ptr = (undefined8 *)pvVar1;
  }
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
    return;
  }
  return;
}


// ==== 010874e4  FUN_010874e4  size=488

void FUN_010874e4(long *param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_01999a68;
  if (((undefined *)param_1[3] != PTR_DAT_01999a68) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,(undefined *)param_1[3] + 8), lVar2 == 1)) {
    if (*(long *)(param_1[3] + 0x10) != 1) {
                    /* try { // try from 01087538 to 0108753b has its CatchHandler @ 010876d8 */
      (**(code **)(*(long *)param_1[3] + 0x10))();
      lVar2 = FUN_0192a880(0xffffffffffffffff,param_1[3] + 0x10);
      if (lVar2 != 1) goto LAB_01087568;
    }
    if ((long *)param_1[3] != (long *)0x0) {
      (**(code **)(*(long *)param_1[3] + 8))();
    }
  }
LAB_01087568:
  if (((undefined *)param_1[2] != puVar1) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,(undefined *)param_1[2] + 8), lVar2 == 1)) {
    if (*(long *)(param_1[2] + 0x10) != 1) {
                    /* try { // try from 010875a8 to 010875ab has its CatchHandler @ 010876d4 */
      (**(code **)(*(long *)param_1[2] + 0x10))();
      lVar2 = FUN_0192a880(0xffffffffffffffff,param_1[2] + 0x10);
      if (lVar2 != 1) goto LAB_010875d8;
    }
    if ((long *)param_1[2] != (long *)0x0) {
      (**(code **)(*(long *)param_1[2] + 8))();
    }
  }
LAB_010875d8:
  if (((undefined *)param_1[1] != puVar1) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,(undefined *)param_1[1] + 8), lVar2 == 1)) {
    if (*(long *)(param_1[1] + 0x10) != 1) {
                    /* try { // try from 01087618 to 0108761b has its CatchHandler @ 010876d0 */
      (**(code **)(*(long *)param_1[1] + 0x10))();
      lVar2 = FUN_0192a880(0xffffffffffffffff,param_1[1] + 0x10);
      if (lVar2 != 1) goto LAB_01087648;
    }
    if ((long *)param_1[1] != (long *)0x0) {
      (**(code **)(*(long *)param_1[1] + 8))();
    }
  }
LAB_01087648:
  if (((undefined *)*param_1 != puVar1) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,(undefined *)*param_1 + 8), lVar2 == 1)) {
    if (*(long *)(*param_1 + 0x10) != 1) {
                    /* try { // try from 01087688 to 0108768b has its CatchHandler @ 010876cc */
      (**(code **)(*(long *)*param_1 + 0x10))();
      lVar2 = FUN_0192a880(0xffffffffffffffff,*param_1 + 0x10);
      if (lVar2 != 1) {
        return;
      }
    }
    if ((long *)*param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x010876bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)*param_1 + 8))();
      return;
    }
  }
  return;
}


// ==== 01087cac  FUN_01087cac  size=560

undefined8 * FUN_01087cac(undefined8 *param_1,undefined8 *param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long *plVar5;
  
  puVar1 = PTR_DAT_01999a68;
  puVar3 = (undefined8 *)*param_1;
  uVar4 = *param_2;
  *param_2 = PTR_DAT_01999a68;
  plVar5 = (long *)*puVar3;
  *puVar3 = uVar4;
  if ((plVar5 != (long *)puVar1) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar2 == 1)) {
    if (plVar5[2] == 1) {
      if (plVar5 != (long *)0x0) {
LAB_01087d38:
        (**(code **)(*plVar5 + 8))(plVar5);
      }
    }
    else {
                    /* try { // try from 01087d18 to 01087d1f has its CatchHandler @ 01087ee8 */
      (**(code **)(*plVar5 + 0x10))(plVar5);
      lVar2 = FUN_0192a880(0xffffffffffffffff,plVar5 + 2);
      if ((plVar5 != (long *)0x0) && (lVar2 == 1)) goto LAB_01087d38;
    }
  }
  puVar3 = (undefined8 *)param_1[1];
  uVar4 = param_2[1];
  param_2[1] = puVar1;
  plVar5 = (long *)*puVar3;
  *puVar3 = uVar4;
  if ((plVar5 != (long *)puVar1) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar2 == 1)) {
    if (plVar5[2] == 1) {
      if (plVar5 != (long *)0x0) {
LAB_01087db8:
        (**(code **)(*plVar5 + 8))(plVar5);
      }
    }
    else {
                    /* try { // try from 01087d98 to 01087d9f has its CatchHandler @ 01087ee4 */
      (**(code **)(*plVar5 + 0x10))(plVar5);
      lVar2 = FUN_0192a880(0xffffffffffffffff,plVar5 + 2);
      if ((plVar5 != (long *)0x0) && (lVar2 == 1)) goto LAB_01087db8;
    }
  }
  puVar3 = (undefined8 *)param_1[2];
  uVar4 = param_2[2];
  param_2[2] = puVar1;
  plVar5 = (long *)*puVar3;
  *puVar3 = uVar4;
  if ((plVar5 != (long *)puVar1) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar2 == 1)) {
    if (plVar5[2] == 1) {
      if (plVar5 == (long *)0x0) goto LAB_01087e48;
    }
    else {
                    /* try { // try from 01087e18 to 01087e1f has its CatchHandler @ 01087ee0 */
      (**(code **)(*plVar5 + 0x10))(plVar5);
      lVar2 = FUN_0192a880(0xffffffffffffffff,plVar5 + 2);
      if ((plVar5 == (long *)0x0) || (lVar2 != 1)) goto LAB_01087e48;
    }
    (**(code **)(*plVar5 + 8))(plVar5);
  }
LAB_01087e48:
  puVar3 = (undefined8 *)param_1[3];
  uVar4 = param_2[3];
  param_2[3] = puVar1;
  plVar5 = (long *)*puVar3;
  *puVar3 = uVar4;
  if ((plVar5 != (long *)puVar1) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar2 == 1)) {
    if (plVar5[2] == 1) {
      if (plVar5 == (long *)0x0) {
        return param_1;
      }
    }
    else {
                    /* try { // try from 01087e98 to 01087e9f has its CatchHandler @ 01087edc */
      (**(code **)(*plVar5 + 0x10))(plVar5);
      lVar2 = FUN_0192a880(0xffffffffffffffff,plVar5 + 2);
      if (plVar5 == (long *)0x0) {
        return param_1;
      }
      if (lVar2 != 1) {
        return param_1;
      }
    }
    (**(code **)(*plVar5 + 8))(plVar5);
  }
  return param_1;
}


// ==== 0116fc08  FUN_0116fc08  size=9200

/* WARNING: Type propagation algorithm not settling */

void FUN_0116fc08(undefined8 *param_1,undefined8 param_2,double param_3,long *param_4,char *param_5,
                 char *param_6,char *param_7,char *param_8,uint param_9,uint param_10)

{
  ushort uVar1;
  ushort uVar2;
  long lVar3;
  bool bVar4;
  undefined *puVar5;
  long *******ppppppplVar6;
  long *******ppppppplVar7;
  long **pplVar8;
  bool bVar9;
  char cVar10;
  uint uVar11;
  undefined4 uVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  long *plVar16;
  long *******ppppppplVar17;
  long *******ppppppplVar18;
  long *******ppppppplVar19;
  double dVar20;
  long *******local_1a0;
  long *******local_198;
  long *******local_190;
  long *******ppppppplStack_188;
  long **local_180;
  long **pplStack_178;
  long *******local_168;
  long *******local_160;
  long *******local_158;
  long *******local_150;
  long *******local_148;
  long *******local_140;
  long *local_138;
  long *local_130;
  long *******local_128;
  long *******local_120;
  long *******local_118;
  long ******local_110;
  long *******local_108;
  long ******local_100;
  long *******local_f8;
  long ******local_f0;
  long *******local_e8;
  long ******local_e0;
  long *******local_d8;
  long *local_d0;
  long *******local_c8;
  long *******local_c0;
  long *******local_b8;
  char local_b0;
  long *******local_a8;
  long *******local_a0;
  undefined *puStack_98;
  long *local_90;
  undefined *puStack_88;
  undefined4 local_80;
  long local_78;
  
  puVar5 = PTR_DAT_01999a68;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  local_b0 = *param_5;
  ppppppplVar19 = (long *******)PTR_DAT_01999a68;
  local_a8 = (long *******)PTR_DAT_01999a68;
  if (local_b0 != '\0') {
    local_a8 = *(long ********)(param_5 + 8);
  }
  if (*param_6 == '\0') {
    local_b8 = (long *******)PTR_DAT_01999a68;
    if (*param_7 != '\0') goto LAB_0116fca0;
LAB_0116fcf0:
    local_c0 = (long *******)puVar5;
    if (*param_8 != '\0') goto LAB_0116fcc4;
LAB_0116fcfc:
    local_c8 = (long *******)puVar5;
  }
  else {
    local_b8 = *(long ********)(param_6 + 8);
    if (local_b8 != (long *******)PTR_DAT_01999a68) {
      FUN_0192a880(1,local_b8 + 1);
    }
    if (*param_7 == '\0') goto LAB_0116fcf0;
LAB_0116fca0:
    local_c0 = *(long ********)(param_7 + 8);
    if (local_c0 != (long *******)puVar5) {
      FUN_0192a880(1,local_c0 + 1);
    }
    if (*param_8 == '\0') goto LAB_0116fcfc;
LAB_0116fcc4:
    local_c8 = *(long ********)(param_8 + 8);
    if (local_c8 != (long *******)puVar5) {
      FUN_0192a880(1,local_c8 + 1);
    }
  }
  plVar13 = (long *)*param_4;
  uVar11 = (uint)*(ushort *)((long)plVar13 + 0xb5);
  if ((*(ushort *)((long)plVar13 + 0xb5) >> 0xb & 1) == 0) {
    if ((ulong)plVar13[9] < 6) {
      plVar16 = plVar13 + 10;
    }
    else {
      plVar16 = (long *)plVar13[10];
    }
  }
  else {
                    /* try { // try from 01170d68 to 01170d6b has its CatchHandler @ 01172644 */
    plVar16 = (long *)(**(code **)(*plVar13 + 0x78))();
    plVar13 = (long *)*param_4;
    uVar11 = (uint)*(ushort *)((long)plVar13 + 0xb5);
  }
  ppppppplVar19 = (long *******)plVar16[1];
  if ((uVar11 >> 0xb & 1) == 0) {
    local_a0 = (long *******)plVar13[0x15];
  }
  else {
                    /* try { // try from 01170d8c to 01170d93 has its CatchHandler @ 01172640 */
    (**(code **)(*plVar13 + 0x88))(&local_a0);
  }
                    /* try { // try from 0116fd34 to 0116fd3f has its CatchHandler @ 01172eb0 */
  uVar14 = FUN_01835a90(&local_a0,0);
  if ((uVar14 & 1) == 0) {
    if (local_c0 == (long *******)puVar5) {
      if ((param_9 & 1) == 0) {
                    /* try { // try from 01171730 to 0117174f has its CatchHandler @ 011729cc */
                    /* WARNING: Subroutine does not return */
        FUN_01832fac("_batch_norm_impl_index",
                     "buck-out/gen/arvr/libraries/visioninterface/products/monterey/monterey_tracker_torch_ops_with_dpe_template_registration/aten/src/ATen/native/Normalization.cpp"
                     ,0x1fa,
                     "false\"\" CHECK FAILED at \"buck-out/gen/arvr/libraries/visioninterface/products/monterey/monterey_tracker_torch_ops_with_dpe_template_registration/aten/src/ATen/native/Normalization.cpp\""
                    );
      }
      if (local_c8 != (long *******)puVar5) goto LAB_0116fe18;
    }
    else {
      local_d8 = ppppppplVar19;
      if ((*(ushort *)((long)local_c0 + 0xb5) >> 0xb & 1) == 0) {
        local_e0 = local_c0[0x15];
      }
      else {
                    /* try { // try from 01170ecc to 01170ed3 has its CatchHandler @ 01172080 */
        (*(code *)(*local_c0)[0x11])(&local_e0);
      }
                    /* try { // try from 0116fde0 to 0116fdeb has its CatchHandler @ 01172f38 */
      uVar14 = FUN_018359d8(&local_e0,&local_d8);
      if ((uVar14 & 1) == 0) {
                    /* try { // try from 01170ed8 to 01170ef7 has its CatchHandler @ 01172f38 */
                    /* WARNING: Subroutine does not return */
        FUN_01832fac("check_dims_match_num_input_features",
                     "buck-out/gen/arvr/libraries/visioninterface/products/monterey/monterey_tracker_torch_ops_with_dpe_template_registration/aten/src/ATen/native/Normalization.cpp"
                     ,0x52,
                     "actual == expected\"\" CHECK FAILED at \"buck-out/gen/arvr/libraries/visioninterface/products/monterey/monterey_tracker_torch_ops_with_dpe_template_registration/aten/src/ATen/native/Normalization.cpp\""
                    );
      }
      if (local_c8 == (long *******)puVar5) {
        if ((param_9 & 1) == 0) {
                    /* try { // try from 0117186c to 0117188b has its CatchHandler @ 011729cc */
                    /* WARNING: Subroutine does not return */
          FUN_01832fac("_batch_norm_impl_index",
                       "buck-out/gen/arvr/libraries/visioninterface/products/monterey/monterey_tracker_torch_ops_with_dpe_template_registration/aten/src/ATen/native/Normalization.cpp"
                       ,0x1ff,
                       "false\"\" CHECK FAILED at \"buck-out/gen/arvr/libraries/visioninterface/products/monterey/monterey_tracker_torch_ops_with_dpe_template_registration/aten/src/ATen/native/Normalization.cpp\""
                      );
        }
      }
      else {
LAB_0116fe18:
        local_e8 = ppppppplVar19;
        if ((*(ushort *)((long)local_c8 + 0xb5) >> 0xb & 1) == 0) {
          local_f0 = local_c8[0x15];
        }
        else {
                    /* try { // try from 01170f00 to 01170f07 has its CatchHandler @ 0117207c */
          (*(code *)(*local_c8)[0x11])(&local_f0);
        }
                    /* try { // try from 0116fe34 to 0116fe3f has its CatchHandler @ 01172f34 */
        uVar14 = FUN_018359d8(&local_f0,&local_e8);
        if ((uVar14 & 1) == 0) {
                    /* try { // try from 01170f0c to 01170f2b has its CatchHandler @ 01172f34 */
                    /* WARNING: Subroutine does not return */
          FUN_01832fac("check_dims_match_num_input_features",
                       "buck-out/gen/arvr/libraries/visioninterface/products/monterey/monterey_tracker_torch_ops_with_dpe_template_registration/aten/src/ATen/native/Normalization.cpp"
                       ,0x52,
                       "actual == expected\"\" CHECK FAILED at \"buck-out/gen/arvr/libraries/visioninterface/products/monterey/monterey_tracker_torch_ops_with_dpe_template_registration/aten/src/ATen/native/Normalization.cpp\""
                      );
        }
      }
    }
    if (local_a8 != (long *******)puVar5) {
      local_f8 = ppppppplVar19;
      if ((*(ushort *)((long)local_a8 + 0xb5) >> 0xb & 1) == 0) {
        local_100 = local_a8[0x15];
      }
      else {
                    /* try { // try from 01170f34 to 01170f3b has its CatchHandler @ 01172078 */
        (*(code *)(*local_a8)[0x11])(&local_100);
      }
                    /* try { // try from 0116fe6c to 0116fe77 has its CatchHandler @ 01172f30 */
      uVar14 = FUN_018359d8(&local_100,&local_f8);
      if ((uVar14 & 1) == 0) {
                    /* try { // try from 01170f40 to 01170f5f has its CatchHandler @ 01172f30 */
                    /* WARNING: Subroutine does not return */
        FUN_01832fac("check_dims_match_num_input_features",
                     "buck-out/gen/arvr/libraries/visioninterface/products/monterey/monterey_tracker_torch_ops_with_dpe_template_registration/aten/src/ATen/native/Normalization.cpp"
                     ,0x52,
                     "actual == expected\"\" CHECK FAILED at \"buck-out/gen/arvr/libraries/visioninterface/products/monterey/monterey_tracker_torch_ops_with_dpe_template_registration/aten/src/ATen/native/Normalization.cpp\""
                    );
      }
    }
    if (local_b8 != (long *******)puVar5) {
      local_108 = ppppppplVar19;
      if ((*(ushort *)((long)local_b8 + 0xb5) >> 0xb & 1) == 0) {
        local_110 = local_b8[0x15];
      }
      else {
                    /* try { // try from 01170f68 to 01170f6f has its CatchHandler @ 01172074 */
        (*(code *)(*local_b8)[0x11])(&local_110);
      }
                    /* try { // try from 0116fea4 to 0116feaf has its CatchHandler @ 01172f2c */
      uVar14 = FUN_018359d8(&local_110,&local_108);
      if ((uVar14 & 1) == 0) {
                    /* try { // try from 01170f74 to 01170f93 has its CatchHandler @ 01172f2c */
                    /* WARNING: Subroutine does not return */
        FUN_01832fac("check_dims_match_num_input_features",
                     "buck-out/gen/arvr/libraries/visioninterface/products/monterey/monterey_tracker_torch_ops_with_dpe_template_registration/aten/src/ATen/native/Normalization.cpp"
                     ,0x52,
                     "actual == expected\"\" CHECK FAILED at \"buck-out/gen/arvr/libraries/visioninterface/products/monterey/monterey_tracker_torch_ops_with_dpe_template_registration/aten/src/ATen/native/Normalization.cpp\""
                    );
      }
    }
    plVar13 = (long *)*param_4;
    if (*(short *)((long)plVar13 + 0xb5) < 0) {
                    /* try { // try from 01170e60 to 01170e87 has its CatchHandler @ 01172f28 */
      cVar10 = (**(code **)(*plVar13 + 0x68))();
      if (cVar10 == '\x01') {
        plVar13 = (long *)*param_4;
        uVar1 = *(ushort *)(plVar13 + 0x16);
        goto joined_r0x01170e7c;
      }
LAB_0116ff10:
      local_a0 = (long *******)0x0;
                    /* try { // try from 0116ff14 to 0116ff37 has its CatchHandler @ 01172ea8 */
      uVar14 = FUN_00886ce0(param_4);
      FUN_00890cb8(&local_118,&local_a0,1,uVar14 & 0xffffffff0000ffff | 0x8000000000000,0);
      plVar13 = (long *)*param_4;
      if ((short)*(ushort *)((long)plVar13 + 0xb5) < 0) {
                    /* try { // try from 01170e90 to 01170ebf has its CatchHandler @ 01172eb4 */
        cVar10 = (**(code **)(*plVar13 + 0x68))();
        if (cVar10 == '\x01') {
          plVar13 = (long *)*param_4;
          if ((*(ushort *)((long)plVar13 + 0xb5) >> 0xb & 1) == 0) goto LAB_0116ff64;
LAB_01170eb4:
          lVar15 = (**(code **)(*plVar13 + 0x60))();
          goto LAB_0116ff68;
        }
LAB_0116ff90:
        local_148 = (long *******)CONCAT71(local_148._1_7_,1);
        local_140 = local_a8;
        if (local_a8 != (long *******)puVar5) {
          FUN_0192a880(1,local_a8 + 1);
        }
        local_158 = (long *******)CONCAT71(local_158._1_7_,1);
        local_150 = local_b8;
        if (local_b8 != (long *******)puVar5) {
          FUN_0192a880(1,local_b8 + 1);
        }
        local_168 = (long *******)CONCAT71(local_168._1_7_,1);
        local_160 = local_c0;
        if (local_c0 != (long *******)puVar5) {
          FUN_0192a880(1,local_c0 + 1);
        }
        local_1a0 = (long *******)CONCAT71(local_1a0._1_7_,1);
        local_198 = local_c8;
        if (local_c8 != (long *******)puVar5) {
          FUN_0192a880(1,local_c8 + 1);
        }
                    /* try { // try from 01170018 to 0117003f has its CatchHandler @ 01172b98 */
        FUN_01511a78(&local_190,param_2,param_3,param_4,&local_148,&local_158,&local_168,&local_1a0,
                     param_9 & 1);
        ppppppplVar19 = local_118;
        if (local_118 != (long *******)puVar5) {
          FUN_0192a880(1,local_118 + 1);
        }
        pplVar8 = local_180;
        ppppppplVar6 = ppppppplStack_188;
        ppppppplVar17 = local_190;
        local_190 = (long *******)puVar5;
        ppppppplStack_188 = (long *******)puVar5;
        local_180 = (long **)puVar5;
        local_80 = 0;
        local_a0 = (long *******)puVar5;
        puStack_98 = puVar5;
        local_90 = (long *)puVar5;
        puStack_88 = puVar5;
        param_1[1] = ppppppplVar6;
        *param_1 = ppppppplVar17;
        param_1[2] = pplVar8;
        param_1[3] = ppppppplVar19;
        param_1[4] = 0;
        FUN_0117774c(&local_a0);
        FUN_010876dc(&local_190);
        if ((((char)local_1a0 != '\0') && (local_198 != (long *******)puVar5)) &&
           (lVar15 = FUN_0192a880(0xffffffffffffffff,local_198 + 1), lVar15 == 1)) {
          if (local_198[2] != (long ******)0x1) {
                    /* try { // try from 011700d8 to 011700db has its CatchHandler @ 01172998 */
            (*(code *)(*local_198)[2])();
            lVar15 = FUN_0192a880(0xffffffffffffffff,local_198 + 2);
            if (lVar15 != 1) goto LAB_01170108;
          }
          if (local_198 != (long *******)0x0) {
            (*(code *)(*local_198)[1])();
          }
        }
LAB_01170108:
        if ((((char)local_168 != '\0') && (local_160 != (long *******)puVar5)) &&
           (lVar15 = FUN_0192a880(0xffffffffffffffff,local_160 + 1), lVar15 == 1)) {
          if (local_160[2] != (long ******)0x1) {
                    /* try { // try from 01170150 to 01170153 has its CatchHandler @ 01172994 */
            (*(code *)(*local_160)[2])();
            lVar15 = FUN_0192a880(0xffffffffffffffff,local_160 + 2);
            if (lVar15 != 1) goto LAB_01170180;
          }
          if (local_160 != (long *******)0x0) {
            (*(code *)(*local_160)[1])();
          }
        }
LAB_01170180:
        if ((((char)local_158 != '\0') && (local_150 != (long *******)puVar5)) &&
           (lVar15 = FUN_0192a880(0xffffffffffffffff,local_150 + 1), lVar15 == 1)) {
          if (local_150[2] != (long ******)0x1) {
                    /* try { // try from 011701c8 to 011701cb has its CatchHandler @ 01172990 */
            (*(code *)(*local_150)[2])();
            lVar15 = FUN_0192a880(0xffffffffffffffff,local_150 + 2);
            if (lVar15 != 1) goto LAB_011701f8;
          }
          if (local_150 != (long *******)0x0) {
            (*(code *)(*local_150)[1])();
          }
        }
LAB_011701f8:
        if ((((char)local_148 != '\0') && (local_140 != (long *******)puVar5)) &&
           (lVar15 = FUN_0192a880(0xffffffffffffffff,local_140 + 1), lVar15 == 1)) {
          if (local_140[2] != (long ******)0x1) {
                    /* try { // try from 01170240 to 01170243 has its CatchHandler @ 0117298c */
            (*(code *)(*local_140)[2])();
            lVar15 = FUN_0192a880(0xffffffffffffffff,local_140 + 2);
            if (lVar15 != 1) goto LAB_01170270;
          }
          ppppppplVar19 = local_140;
          if (local_140 != (long *******)0x0) goto LAB_01170264;
        }
      }
      else {
        if ((*(char *)((long)plVar13 + 0xb2) == '\0') || (*(char *)((long)plVar13 + 0xb3) != '\x01')
           ) goto LAB_0116ff90;
        if ((*(ushort *)((long)plVar13 + 0xb5) >> 0xb & 1) != 0) goto LAB_01170eb4;
LAB_0116ff64:
        lVar15 = plVar13[9];
LAB_0116ff68:
        if (5 < lVar15) goto LAB_0116ff90;
        if (0x12 < *(ushort *)(*param_4 + 0xb0)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 01170fc4 to 01170fcb has its CatchHandler @ 01172eb4 */
          FUN_018402e8();
        }
        if ((*(ushort *)(*param_4 + 0xb0) & 0xff | 8) == 0xf) goto LAB_0116ff90;
        if (0x12 < *(ushort *)(local_a8 + 0x16)) {
                    /* WARNING: Subroutine does not return */
          FUN_018402e8();
        }
        if (((local_a8 == (long *******)puVar5) || ((*(ushort *)(local_a8 + 0x16) & 0xff) == 5)) ||
           (local_b8 == (long *******)puVar5)) goto LAB_0116ff90;
        if (local_c0 == (long *******)puVar5) {
          if ((local_c8 == (long *******)puVar5) && ((param_9 & 1) != 0)) goto LAB_01170cf4;
          goto LAB_0116ff90;
        }
        if (local_c8 == (long *******)puVar5) goto LAB_0116ff90;
LAB_01170cf4:
                    /* try { // try from 01170cf4 to 01170d2f has its CatchHandler @ 01172eb4 */
        plVar13 = (long *)FUN_014d3334();
        uVar11 = (**(code **)(*plVar13 + 0x90))();
        if ((((uVar11 & param_10 & 1) == 0) || (cVar10 = FUN_0107e294(param_4,0), cVar10 == '\x02'))
           || (cVar10 = FUN_0107e294(param_4,0), cVar10 == '\x03')) goto LAB_0116ff90;
        ppppppplVar19 = (long *******)*param_4;
        uVar1 = *(ushort *)((long)ppppppplVar19 + 0xb5);
        if ((uVar1 & 0xc00) == 0) {
          if ((uVar1 >> 0xc & 1) != 0) {
            if (*(char *)(ppppppplVar19[5] + 0x10) == '\0') goto LAB_011710c4;
            goto joined_r0x011710bc;
          }
          if ((uVar1 & 1) != 0) goto joined_r0x011710bc;
LAB_011710c4:
          FUN_0153bc10(&local_148,param_4,0);
        }
        else {
                    /* try { // try from 011710a4 to 011710d3 has its CatchHandler @ 0117263c */
          uVar14 = (*(code *)(*ppppppplVar19)[3])(ppppppplVar19,0);
          if ((uVar14 & 1) == 0) goto LAB_011710c4;
          ppppppplVar19 = (long *******)*param_4;
joined_r0x011710bc:
          local_148 = ppppppplVar19;
          if (local_148 != (long *******)puVar5) {
            FUN_0192a880(1,local_148 + 1);
          }
        }
        local_120 = local_148;
        uVar1 = *(ushort *)((long)local_a8 + 0xb5);
        if ((uVar1 & 0xc00) == 0) {
          if ((uVar1 >> 0xc & 1) != 0) {
            ppppppplVar19 = local_a8;
            if (*(char *)(local_a8[5] + 0x10) == '\0') goto LAB_01171150;
            goto joined_r0x01171148;
          }
          ppppppplVar19 = local_a8;
          if ((uVar1 & 1) != 0) goto joined_r0x01171148;
LAB_01171150:
          FUN_0153bc10(&local_148,&local_a8,0);
        }
        else {
                    /* try { // try from 01171130 to 0117115f has its CatchHandler @ 01172634 */
          uVar14 = (*(code *)(*local_a8)[3])(local_a8,0);
          ppppppplVar19 = local_a8;
          if ((uVar14 & 1) == 0) goto LAB_01171150;
joined_r0x01171148:
          local_148 = ppppppplVar19;
          local_a8 = local_148;
          if (local_148 != (long *******)puVar5) {
            FUN_0192a880(1,local_148 + 1);
          }
        }
        local_128 = local_148;
        uVar1 = *(ushort *)((long)local_b8 + 0xb5);
        if ((uVar1 & 0xc00) == 0) {
          if ((uVar1 >> 0xc & 1) != 0) {
            ppppppplVar19 = local_b8;
            if (*(char *)(local_b8[5] + 0x10) == '\0') goto LAB_011711dc;
            goto joined_r0x011711d4;
          }
          ppppppplVar19 = local_b8;
          if ((uVar1 & 1) != 0) goto joined_r0x011711d4;
LAB_011711dc:
          FUN_0153bc10(&local_158,&local_b8,0);
        }
        else {
                    /* try { // try from 011711bc to 011711eb has its CatchHandler @ 0117262c */
          uVar14 = (*(code *)(*local_b8)[3])(local_b8,0);
          ppppppplVar19 = local_b8;
          if ((uVar14 & 1) == 0) goto LAB_011711dc;
joined_r0x011711d4:
          local_158 = ppppppplVar19;
          local_b8 = local_158;
          if (local_158 != (long *******)puVar5) {
            FUN_0192a880(1,local_158 + 1);
          }
        }
        local_148 = (long *******)CONCAT71(local_148._1_7_,1);
        local_140 = local_158;
        if (local_c0 == (long *******)puVar5) {
          local_158 = (long *******)CONCAT71(local_158._1_7_,1);
          local_150 = (long *******)puVar5;
LAB_011712b8:
          bVar9 = true;
          ppppppplVar19 = (long *******)puVar5;
        }
        else {
          uVar1 = *(ushort *)((long)local_c0 + 0xb5);
          if ((uVar1 & 0xc00) == 0) {
            if ((uVar1 >> 0xc & 1) == 0) {
              if ((uVar1 & 1) != 0) {
LAB_01171244:
                local_168 = local_c0;
                FUN_0192a880(1,local_c0 + 1);
                goto LAB_0117128c;
              }
            }
            else if (*(char *)(local_c0[5] + 0x10) != '\0') goto LAB_01171244;
LAB_0117127c:
            FUN_0153bc10(&local_168,&local_c0,0);
          }
          else {
                    /* try { // try from 0117125c to 0117128b has its CatchHandler @ 0117208c */
            uVar14 = (*(code *)(*local_c0)[3])(local_c0,0);
            if ((uVar14 & 1) == 0) goto LAB_0117127c;
            local_168 = local_c0;
            if (local_c0 != (long *******)puVar5) goto LAB_01171244;
          }
LAB_0117128c:
          ppppppplVar19 = local_168;
          local_158 = (long *******)CONCAT71(local_158._1_7_,1);
          local_150 = local_168;
          if (local_168 == (long *******)puVar5) goto LAB_011712b8;
          FUN_0192a880(1,local_168 + 1);
          bVar9 = false;
        }
        ppppppplVar17 = local_c8;
        if (local_c8 == (long *******)puVar5) {
          if (local_c8 != (long *******)puVar5) {
            FUN_0192a880(1,local_c8 + 1);
            local_168 = (long *******)CONCAT71(local_168._1_7_,1);
            goto LAB_01171390;
          }
          local_168 = (long *******)CONCAT71(local_168._1_7_,1);
          local_160 = (long *******)puVar5;
LAB_011713a4:
          bVar4 = true;
          ppppppplVar17 = (long *******)puVar5;
        }
        else {
          uVar1 = *(ushort *)((long)local_c8 + 0xb5);
          if ((uVar1 & 0xc00) == 0) {
            if ((uVar1 >> 0xc & 1) == 0) {
              if ((uVar1 & 1) != 0) {
LAB_01171320:
                local_1a0 = local_c8;
                FUN_0192a880(1,local_c8 + 1);
                goto LAB_01171378;
              }
            }
            else if (*(char *)(local_c8[5] + 0x10) != '\0') goto LAB_01171320;
LAB_01171368:
            FUN_0153bc10(&local_1a0,&local_c8,0);
          }
          else {
                    /* try { // try from 01171348 to 01171377 has its CatchHandler @ 01172084 */
            uVar14 = (*(code *)(*local_c8)[3])(local_c8,0);
            if ((uVar14 & 1) == 0) goto LAB_01171368;
            local_1a0 = local_c8;
            if (local_c8 != (long *******)puVar5) goto LAB_01171320;
          }
LAB_01171378:
          local_168 = (long *******)CONCAT71(local_168._1_7_,1);
          local_160 = local_1a0;
          ppppppplVar17 = local_1a0;
          if (local_1a0 == (long *******)puVar5) goto LAB_011713a4;
LAB_01171390:
          local_160 = ppppppplVar17;
          FUN_0192a880(1,ppppppplVar17 + 1);
          bVar4 = false;
        }
                    /* try { // try from 011713a8 to 011713cf has its CatchHandler @ 01172650 */
        FUN_0152efe0(&local_190,param_2,param_3,&local_120,&local_128,&local_148,&local_158,
                     &local_168,param_9 & 1);
        ppppppplVar6 = local_118;
        if (local_118 != (long *******)puVar5) {
          FUN_0192a880(1,local_118 + 1);
        }
        pplVar8 = local_180;
        ppppppplVar7 = ppppppplStack_188;
        ppppppplVar18 = local_190;
        local_190 = (long *******)puVar5;
        ppppppplStack_188 = (long *******)puVar5;
        local_180 = (long **)puVar5;
        local_a0 = (long *******)puVar5;
        puStack_98 = puVar5;
        local_90 = (long *)puVar5;
        puStack_88 = puVar5;
        local_80 = 2;
        param_1[1] = ppppppplVar7;
        *param_1 = ppppppplVar18;
        param_1[2] = pplVar8;
        param_1[3] = ppppppplVar6;
        param_1[4] = 2;
        FUN_0117774c(&local_a0);
        FUN_010876dc(&local_190);
        if ((((char)local_168 != '\0') && (local_160 != (long *******)puVar5)) &&
           (lVar15 = FUN_0192a880(0xffffffffffffffff,local_160 + 1), lVar15 == 1)) {
          if (local_160[2] != (long ******)0x1) {
                    /* try { // try from 0117146c to 0117146f has its CatchHandler @ 01172050 */
            (*(code *)(*local_160)[2])();
            lVar15 = FUN_0192a880(0xffffffffffffffff,local_160 + 2);
            if (lVar15 != 1) goto LAB_0117149c;
          }
          if (local_160 != (long *******)0x0) {
            (*(code *)(*local_160)[1])();
          }
        }
LAB_0117149c:
        if ((!bVar4) && (lVar15 = FUN_0192a880(0xffffffffffffffff,ppppppplVar17 + 1), lVar15 == 1))
        {
          if (ppppppplVar17[2] != (long ******)0x1) {
                    /* try { // try from 011714cc to 011714d3 has its CatchHandler @ 01172068 */
            (*(code *)(*ppppppplVar17)[2])(ppppppplVar17);
            lVar15 = FUN_0192a880(0xffffffffffffffff,ppppppplVar17 + 2);
            if (lVar15 != 1) goto LAB_011714f8;
          }
          (*(code *)(*ppppppplVar17)[1])(ppppppplVar17);
        }
LAB_011714f8:
        if ((((char)local_158 != '\0') && (local_150 != (long *******)puVar5)) &&
           (lVar15 = FUN_0192a880(0xffffffffffffffff,local_150 + 1), lVar15 == 1)) {
          if (local_150[2] != (long ******)0x1) {
                    /* try { // try from 01171540 to 01171543 has its CatchHandler @ 0117204c */
            (*(code *)(*local_150)[2])();
            lVar15 = FUN_0192a880(0xffffffffffffffff,local_150 + 2);
            if (lVar15 != 1) goto LAB_01171570;
          }
          if (local_150 != (long *******)0x0) {
            (*(code *)(*local_150)[1])();
          }
        }
LAB_01171570:
        if ((!bVar9) && (lVar15 = FUN_0192a880(0xffffffffffffffff,ppppppplVar19 + 1), lVar15 == 1))
        {
          if (ppppppplVar19[2] != (long ******)0x1) {
                    /* try { // try from 011715a0 to 011715a7 has its CatchHandler @ 01172064 */
            (*(code *)(*ppppppplVar19)[2])(ppppppplVar19);
            lVar15 = FUN_0192a880(0xffffffffffffffff,ppppppplVar19 + 2);
            if (lVar15 != 1) goto LAB_011715cc;
          }
          (*(code *)(*ppppppplVar19)[1])(ppppppplVar19);
        }
LAB_011715cc:
        if ((((char)local_148 != '\0') && (local_140 != (long *******)puVar5)) &&
           (lVar15 = FUN_0192a880(0xffffffffffffffff,local_140 + 1), lVar15 == 1)) {
          if (local_140[2] != (long ******)0x1) {
                    /* try { // try from 01171614 to 01171617 has its CatchHandler @ 01172048 */
            (*(code *)(*local_140)[2])();
            lVar15 = FUN_0192a880(0xffffffffffffffff,local_140 + 2);
            if (lVar15 != 1) goto LAB_01171644;
          }
          if (local_140 != (long *******)0x0) {
            (*(code *)(*local_140)[1])();
          }
        }
LAB_01171644:
        if ((local_128 != (long *******)puVar5) &&
           (lVar15 = FUN_0192a880(0xffffffffffffffff,local_128 + 1), lVar15 == 1)) {
          if (local_128[2] != (long ******)0x1) {
                    /* try { // try from 01171684 to 01171687 has its CatchHandler @ 01172070 */
            (*(code *)(*local_128)[2])();
            lVar15 = FUN_0192a880(0xffffffffffffffff,local_128 + 2);
            if (lVar15 != 1) goto LAB_011716b4;
          }
          if (local_128 != (long *******)0x0) {
            (*(code *)(*local_128)[1])();
          }
        }
LAB_011716b4:
        if ((local_120 == (long *******)puVar5) ||
           (lVar15 = FUN_0192a880(0xffffffffffffffff,local_120 + 1), lVar15 != 1))
        goto LAB_01170270;
        if (local_120[2] != (long ******)0x1) {
                    /* try { // try from 011716f4 to 011716f7 has its CatchHandler @ 0117206c */
          (*(code *)(*local_120)[2])();
          lVar15 = FUN_0192a880(0xffffffffffffffff,local_120 + 2);
          if (lVar15 != 1) goto LAB_01170270;
        }
        ppppppplVar19 = local_120;
        if (local_120 == (long *******)0x0) goto LAB_01170270;
LAB_01170264:
        (*(code *)(*ppppppplVar19)[1])();
      }
LAB_01170270:
      if ((local_118 != (long *******)puVar5) &&
         (lVar15 = FUN_0192a880(0xffffffffffffffff,local_118 + 1), lVar15 == 1)) {
        ppppppplVar19 = local_118;
        if (local_118[2] != (long ******)0x1) {
                    /* try { // try from 011702b0 to 011702b3 has its CatchHandler @ 011729ac */
          (*(code *)(*local_118)[2])();
          lVar15 = FUN_0192a880(0xffffffffffffffff,local_118 + 2);
          ppppppplVar19 = local_118;
          goto joined_r0x011702c8;
        }
        goto joined_r0x011702d0;
      }
    }
    else {
      if ((*(char *)((long)plVar13 + 0xb2) == '\0') || (*(char *)((long)plVar13 + 0xb3) != '\x01'))
      goto LAB_0116ff10;
      uVar1 = *(ushort *)(plVar13 + 0x16);
joined_r0x01170e7c:
      if (0x12 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_018402e8(uVar1);
      }
      if ((uVar1 & 0xff) == 0xf) goto LAB_0116ff10;
      uVar2 = *(ushort *)(local_a8 + 0x16);
      if (0x12 < uVar2) {
                    /* try { // try from 01170fbc to 01170fc3 has its CatchHandler @ 01172f28 */
                    /* WARNING: Subroutine does not return */
        FUN_018402e8(uVar2);
      }
      if ((uVar2 & 0xff) == 0xf) goto LAB_0116ff10;
      if (((local_a8 == (long *******)puVar5) || ((uVar1 & 0xff) == 5 && (uVar2 & 0xff) != 6)) ||
         (local_b8 == (long *******)puVar5)) goto LAB_0116ff10;
      if (local_c0 == (long *******)puVar5) {
        if ((local_c8 == (long *******)puVar5) && ((param_9 & 1) != 0)) goto LAB_01170b5c;
        goto LAB_0116ff10;
      }
      if (local_c8 == (long *******)puVar5) goto LAB_0116ff10;
LAB_01170b5c:
      if ((*(ushort *)((long)plVar13 + 0xb5) >> 0xb & 1) == 0) {
        lVar15 = plVar13[9];
      }
      else {
                    /* try { // try from 01170fd4 to 01170fd7 has its CatchHandler @ 01172f28 */
        lVar15 = (**(code **)(*plVar13 + 0x60))();
      }
      if (lVar15 < 3) goto LAB_0116ff10;
      plVar13 = (long *)*param_4;
      if ((*(ushort *)((long)plVar13 + 0xb5) >> 0xb & 1) == 0) {
        if (plVar13[9] < 1) {
          lVar15 = FUN_0183cf00(0,plVar13[9],0);
          if ((*(ushort *)((long)plVar13 + 0xb5) >> 0xb & 1) == 0) goto LAB_01170ba0;
LAB_01171018:
          plVar13 = (long *)(**(code **)(*plVar13 + 0x78))(plVar13);
        }
        else {
          lVar15 = 0;
          if ((*(ushort *)((long)plVar13 + 0xb5) >> 0xb & 1) != 0) goto LAB_01171018;
LAB_01170ba0:
          if ((ulong)plVar13[9] < 6) {
            plVar13 = plVar13 + 10;
          }
          else {
            plVar13 = (long *)plVar13[10];
          }
        }
        local_a0 = (long *******)plVar13[lVar15];
      }
      else {
                    /* try { // try from 01170fe4 to 0117102b has its CatchHandler @ 01172000 */
        (**(code **)(*plVar13 + 0x38))(&local_a0,plVar13,0);
      }
                    /* try { // try from 01170bbc to 01170bcb has its CatchHandler @ 01172978 */
      uVar11 = FUN_01835a60(&local_a0,0xd70a1);
      if ((uVar11 & param_9 & 1) == 0) {
        plVar13 = (long *)*param_4;
        if ((*(ushort *)((long)plVar13 + 0xb5) >> 0xb & 1) == 0) {
          if (plVar13[9] < 1) {
            lVar15 = FUN_0183cf00(0,plVar13[9],0);
            if ((*(ushort *)((long)plVar13 + 0xb5) >> 0xb & 1) == 0) goto LAB_01170bfc;
LAB_01171078:
            plVar13 = (long *)(**(code **)(*plVar13 + 0x78))(plVar13);
          }
          else {
            lVar15 = 0;
            if ((*(ushort *)((long)plVar13 + 0xb5) >> 0xb & 1) != 0) goto LAB_01171078;
LAB_01170bfc:
            if ((ulong)plVar13[9] < 6) {
              plVar13 = plVar13 + 10;
            }
            else {
              plVar13 = (long *)plVar13[10];
            }
          }
          local_d0 = (long *)plVar13[lVar15];
        }
        else {
                    /* try { // try from 01171044 to 0117108b has its CatchHandler @ 01171ffc */
          (**(code **)(*plVar13 + 0x38))(&local_d0,plVar13,0);
        }
                    /* try { // try from 01170c18 to 01170c23 has its CatchHandler @ 01172974 */
        uVar14 = FUN_01835a60(&local_d0,0xffff);
        if (((uVar14 & 1) == 0) || ((param_9 & 1) != 0)) goto LAB_0116ff10;
      }
                    /* try { // try from 01170c2c to 01170c6b has its CatchHandler @ 0117297c */
      plVar13 = (long *)FUN_014d3334();
      uVar14 = (**(code **)(*plVar13 + 0x88))();
      if ((uVar14 & 1) == 0) goto LAB_0116ff10;
      plVar13 = (long *)FUN_014d3334();
      dVar20 = (double)(**(code **)(*plVar13 + 200))();
      if ((param_3 < dVar20) || ((param_10 & 1) == 0)) goto LAB_0116ff10;
      plVar13 = (long *)FUN_014d3334();
      lVar15 = (**(code **)(*plVar13 + 0xb0))();
      if (lVar15 < 0x13f6) goto LAB_0116ff10;
      plVar13 = (long *)*param_4;
      if ((*(ushort *)((long)plVar13 + 0xb5) >> 0xb & 1) == 0) {
        local_190 = (long *******)plVar13[0x15];
      }
      else {
                    /* try { // try from 01171724 to 0117172b has its CatchHandler @ 01171ff8 */
        (**(code **)(*plVar13 + 0x88))(&local_190);
      }
                    /* try { // try from 01170c94 to 01170c9f has its CatchHandler @ 0117264c */
      uVar14 = FUN_01835a50(&local_190,0x7fffffff);
      if ((uVar14 & 1) == 0) goto LAB_0116ff10;
                    /* try { // try from 01170ca4 to 01170cbf has its CatchHandler @ 01172648 */
      uVar12 = FUN_0107e294(param_4,0);
      FUN_0107e82c(&local_a0,param_4,uVar12);
      local_1a0 = local_a0;
      uVar1 = *(ushort *)((long)local_a8 + 0xb5);
      if ((uVar1 & 0xc00) == 0) {
        if ((uVar1 >> 0xc & 1) != 0) {
          if (*(char *)(local_a8[5] + 0x10) == '\0') goto LAB_01171778;
          goto joined_r0x01171770;
        }
        if ((uVar1 & 1) != 0) goto joined_r0x01171770;
LAB_01171778:
        FUN_0153bc10(&local_a0,&local_a8,0);
      }
      else {
                    /* try { // try from 01171758 to 01171787 has its CatchHandler @ 0117205c */
        uVar14 = (*(code *)(*local_a8)[3])(local_a8,0);
        if ((uVar14 & 1) == 0) goto LAB_01171778;
joined_r0x01171770:
        local_a0 = local_a8;
        if (local_a8 != (long *******)puVar5) {
          FUN_0192a880(1,local_a8 + 1);
        }
      }
      local_118 = local_a0;
      uVar1 = *(ushort *)((long)local_b8 + 0xb5);
      if ((uVar1 & 0xc00) == 0) {
        if ((uVar1 >> 0xc & 1) != 0) {
          if (*(char *)(local_b8[5] + 0x10) == '\0') goto LAB_01171804;
          goto joined_r0x011717fc;
        }
        if ((uVar1 & 1) != 0) goto joined_r0x011717fc;
LAB_01171804:
        FUN_0153bc10(&local_a0,&local_b8,0);
      }
      else {
                    /* try { // try from 011717e4 to 01171813 has its CatchHandler @ 01172054 */
        uVar14 = (*(code *)(*local_b8)[3])(local_b8,0);
        if ((uVar14 & 1) == 0) goto LAB_01171804;
joined_r0x011717fc:
        local_a0 = local_b8;
        if (local_b8 != (long *******)puVar5) {
          FUN_0192a880(1,local_b8 + 1);
        }
      }
      ppppppplVar19 = local_a0;
      ppppppplVar17 = (long *******)puVar5;
      if (local_c0 != (long *******)puVar5) {
        uVar1 = *(ushort *)((long)local_c0 + 0xb5);
        if ((uVar1 & 0xc00) == 0) {
          if ((uVar1 >> 0xc & 1) == 0) {
            if ((uVar1 & 1) != 0) {
LAB_0117185c:
              local_a0 = local_c0;
              FUN_0192a880(1,local_c0 + 1);
              ppppppplVar17 = local_a0;
              goto LAB_011718c8;
            }
          }
          else if (*(char *)(local_c0[5] + 0x10) != '\0') goto LAB_0117185c;
LAB_011718b4:
          FUN_0153bc10(&local_a0,&local_c0,0);
          ppppppplVar17 = local_a0;
        }
        else {
                    /* try { // try from 01171894 to 011718c3 has its CatchHandler @ 0117203c */
          uVar14 = (*(code *)(*local_c0)[3])(local_c0,0);
          if ((uVar14 & 1) == 0) goto LAB_011718b4;
          local_a0 = local_c0;
          ppppppplVar17 = local_c0;
          if (local_c0 != (long *******)puVar5) goto LAB_0117185c;
        }
      }
LAB_011718c8:
      ppppppplVar6 = local_c8;
      if (local_c8 == (long *******)puVar5) {
        ppppppplVar18 = (long *******)puVar5;
        if (local_c8 != (long *******)puVar5) {
          FUN_0192a880(1,local_c8 + 1);
          ppppppplVar18 = ppppppplVar6;
        }
      }
      else {
        uVar1 = *(ushort *)((long)local_c8 + 0xb5);
        if ((uVar1 & 0xc00) == 0) {
          if ((uVar1 >> 0xc & 1) == 0) {
            if ((uVar1 & 1) != 0) {
LAB_01171920:
              local_a0 = local_c8;
              FUN_0192a880(1,local_c8 + 1);
              ppppppplVar18 = local_a0;
              goto LAB_01171974;
            }
          }
          else if (*(char *)(local_c8[5] + 0x10) != '\0') goto LAB_01171920;
LAB_01171960:
          FUN_0153bc10(&local_a0,&local_c8,0);
          ppppppplVar18 = local_a0;
        }
        else {
                    /* try { // try from 01171940 to 0117196f has its CatchHandler @ 01172034 */
          uVar14 = (*(code *)(*local_c8)[3])(local_c8,0);
          if ((uVar14 & 1) == 0) goto LAB_01171960;
          local_a0 = local_c8;
          ppppppplVar18 = local_c8;
          if (local_c8 != (long *******)puVar5) goto LAB_01171920;
        }
      }
LAB_01171974:
      local_128 = (long *******)puVar5;
      local_120 = (long *******)puVar5;
      local_138 = (long *)puVar5;
      local_130 = (long *)puVar5;
      local_148 = (long *******)CONCAT71(local_148._1_7_,1);
      local_140 = ppppppplVar19;
      if (ppppppplVar19 != (long *******)puVar5) {
        FUN_0192a880(1,ppppppplVar19 + 1);
      }
      local_158 = (long *******)CONCAT71(local_158._1_7_,1);
      local_150 = ppppppplVar17;
      if (ppppppplVar17 != (long *******)puVar5) {
        FUN_0192a880(1,ppppppplVar17 + 1);
      }
      local_168 = (long *******)CONCAT71(local_168._1_7_,1);
      local_160 = ppppppplVar18;
      if (ppppppplVar18 != (long *******)puVar5) {
        FUN_0192a880(1,ppppppplVar18 + 1);
      }
                    /* try { // try from 011719d8 to 011719ff has its CatchHandler @ 011720a4 */
      FUN_0152e88c(&local_a0,param_2,param_3,&local_1a0,&local_118,&local_148,&local_158,&local_168,
                   param_9 & 1);
      local_190 = (long *******)&local_120;
      ppppppplStack_188 = (long *******)&local_128;
      local_180 = &local_130;
      pplStack_178 = &local_138;
                    /* try { // try from 01171a18 to 01171a23 has its CatchHandler @ 01172094 */
      FUN_01087cac(&local_190,&local_a0);
      FUN_010874e4(&local_a0);
      if ((((char)local_168 != '\0') && (local_160 != (long *******)puVar5)) &&
         (lVar15 = FUN_0192a880(0xffffffffffffffff,local_160 + 1), lVar15 == 1)) {
        if (local_160[2] != (long ******)0x1) {
                    /* try { // try from 01171a74 to 01171a77 has its CatchHandler @ 01172010 */
          (*(code *)(*local_160)[2])();
          lVar15 = FUN_0192a880(0xffffffffffffffff,local_160 + 2);
          if (lVar15 != 1) goto LAB_01171aa4;
        }
        if (local_160 != (long *******)0x0) {
          (*(code *)(*local_160)[1])();
        }
      }
LAB_01171aa4:
      if ((((char)local_158 != '\0') && (local_150 != (long *******)puVar5)) &&
         (lVar15 = FUN_0192a880(0xffffffffffffffff,local_150 + 1), lVar15 == 1)) {
        if (local_150[2] != (long ******)0x1) {
                    /* try { // try from 01171aec to 01171aef has its CatchHandler @ 0117200c */
          (*(code *)(*local_150)[2])();
          lVar15 = FUN_0192a880(0xffffffffffffffff,local_150 + 2);
          if (lVar15 != 1) goto LAB_01171b1c;
        }
        if (local_150 != (long *******)0x0) {
          (*(code *)(*local_150)[1])();
        }
      }
LAB_01171b1c:
      if ((((char)local_148 != '\0') && (local_140 != (long *******)puVar5)) &&
         (lVar15 = FUN_0192a880(0xffffffffffffffff,local_140 + 1), lVar15 == 1)) {
        if (local_140[2] != (long ******)0x1) {
                    /* try { // try from 01171b64 to 01171b67 has its CatchHandler @ 01172008 */
          (*(code *)(*local_140)[2])();
          lVar15 = FUN_0192a880(0xffffffffffffffff,local_140 + 2);
          if (lVar15 != 1) goto LAB_01171b94;
        }
        if (local_140 != (long *******)0x0) {
          (*(code *)(*local_140)[1])();
        }
      }
LAB_01171b94:
      *param_1 = local_120;
      if (local_120 != (long *******)puVar5) {
        FUN_0192a880(1,local_120 + 1);
      }
      param_1[1] = local_128;
      if (local_128 != (long *******)puVar5) {
        FUN_0192a880(1,local_128 + 1);
      }
      param_1[2] = local_130;
      if (local_130 != (long *)puVar5) {
        FUN_0192a880(1,local_130 + 1);
      }
      param_1[3] = local_138;
      if (local_138 == (long *)puVar5) {
        param_1[4] = 1;
      }
      else {
        FUN_0192a880(1,local_138 + 1);
        param_1[4] = 1;
        if ((local_138 != (long *)puVar5) &&
           (lVar15 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar15 == 1)) {
          if (local_138[2] != 1) {
                    /* try { // try from 01171c4c to 01171c4f has its CatchHandler @ 01172004 */
            (**(code **)(*local_138 + 0x10))();
            lVar15 = FUN_0192a880(0xffffffffffffffff,local_138 + 2);
            if (lVar15 != 1) goto LAB_01171c88;
          }
          if (local_138 != (long *)0x0) {
            (**(code **)(*local_138 + 8))();
          }
        }
      }
LAB_01171c88:
      if ((local_130 != (long *)puVar5) &&
         (lVar15 = FUN_0192a880(0xffffffffffffffff,local_130 + 1), lVar15 == 1)) {
        if (local_130[2] != 1) {
                    /* try { // try from 01171cc8 to 01171ccb has its CatchHandler @ 01172030 */
          (**(code **)(*local_130 + 0x10))();
          lVar15 = FUN_0192a880(0xffffffffffffffff,local_130 + 2);
          if (lVar15 != 1) goto LAB_01171cf8;
        }
        if (local_130 != (long *)0x0) {
          (**(code **)(*local_130 + 8))();
        }
      }
LAB_01171cf8:
      if ((local_128 != (long *******)puVar5) &&
         (lVar15 = FUN_0192a880(0xffffffffffffffff,local_128 + 1), lVar15 == 1)) {
        if (local_128[2] != (long ******)0x1) {
                    /* try { // try from 01171d38 to 01171d3b has its CatchHandler @ 0117202c */
          (*(code *)(*local_128)[2])();
          lVar15 = FUN_0192a880(0xffffffffffffffff,local_128 + 2);
          if (lVar15 != 1) goto LAB_01171d68;
        }
        if (local_128 != (long *******)0x0) {
          (*(code *)(*local_128)[1])();
        }
      }
LAB_01171d68:
      if ((local_120 != (long *******)puVar5) &&
         (lVar15 = FUN_0192a880(0xffffffffffffffff,local_120 + 1), lVar15 == 1)) {
        if (local_120[2] != (long ******)0x1) {
                    /* try { // try from 01171da8 to 01171dab has its CatchHandler @ 01172028 */
          (*(code *)(*local_120)[2])();
          lVar15 = FUN_0192a880(0xffffffffffffffff,local_120 + 2);
          if (lVar15 != 1) goto LAB_01171dd8;
        }
        if (local_120 != (long *******)0x0) {
          (*(code *)(*local_120)[1])();
        }
      }
LAB_01171dd8:
      if ((ppppppplVar18 != (long *******)puVar5) &&
         (lVar15 = FUN_0192a880(0xffffffffffffffff,ppppppplVar18 + 1), lVar15 == 1)) {
        if (ppppppplVar18[2] == (long ******)0x1) {
          if (ppppppplVar18 != (long *******)0x0) {
LAB_01171e34:
            (*(code *)(*ppppppplVar18)[1])(ppppppplVar18);
          }
        }
        else {
                    /* try { // try from 01171e14 to 01171e1b has its CatchHandler @ 01172024 */
          (*(code *)(*ppppppplVar18)[2])(ppppppplVar18);
          lVar15 = FUN_0192a880(0xffffffffffffffff,ppppppplVar18 + 2);
          if ((ppppppplVar18 != (long *******)0x0) && (lVar15 == 1)) goto LAB_01171e34;
        }
      }
      if ((ppppppplVar17 != (long *******)puVar5) &&
         (lVar15 = FUN_0192a880(0xffffffffffffffff,ppppppplVar17 + 1), lVar15 == 1)) {
        if (ppppppplVar17[2] == (long ******)0x1) {
          if (ppppppplVar17 != (long *******)0x0) {
LAB_01171ea0:
            (*(code *)(*ppppppplVar17)[1])(ppppppplVar17);
          }
        }
        else {
                    /* try { // try from 01171e80 to 01171e87 has its CatchHandler @ 01172020 */
          (*(code *)(*ppppppplVar17)[2])(ppppppplVar17);
          lVar15 = FUN_0192a880(0xffffffffffffffff,ppppppplVar17 + 2);
          if ((ppppppplVar17 != (long *******)0x0) && (lVar15 == 1)) goto LAB_01171ea0;
        }
      }
      if ((ppppppplVar19 != (long *******)puVar5) &&
         (lVar15 = FUN_0192a880(0xffffffffffffffff,ppppppplVar19 + 1), lVar15 == 1)) {
        if (ppppppplVar19[2] == (long ******)0x1) {
          if (ppppppplVar19 != (long *******)0x0) {
LAB_01171f0c:
            (*(code *)(*ppppppplVar19)[1])(ppppppplVar19);
          }
        }
        else {
                    /* try { // try from 01171eec to 01171ef3 has its CatchHandler @ 0117201c */
          (*(code *)(*ppppppplVar19)[2])(ppppppplVar19);
          lVar15 = FUN_0192a880(0xffffffffffffffff,ppppppplVar19 + 2);
          if ((ppppppplVar19 != (long *******)0x0) && (lVar15 == 1)) goto LAB_01171f0c;
        }
      }
      if ((local_118 != (long *******)puVar5) &&
         (lVar15 = FUN_0192a880(0xffffffffffffffff,local_118 + 1), lVar15 == 1)) {
        if (local_118[2] != (long ******)0x1) {
                    /* try { // try from 01171f5c to 01171f5f has its CatchHandler @ 01172018 */
          (*(code *)(*local_118)[2])();
          lVar15 = FUN_0192a880(0xffffffffffffffff,local_118 + 2);
          if (lVar15 != 1) goto LAB_01171f8c;
        }
        if (local_118 != (long *******)0x0) {
          (*(code *)(*local_118)[1])();
        }
      }
LAB_01171f8c:
      if ((local_1a0 == (long *******)puVar5) ||
         (lVar15 = FUN_0192a880(0xffffffffffffffff,local_1a0 + 1), lVar15 != 1)) goto LAB_01170930;
      if (local_1a0[2] != (long ******)0x1) {
                    /* try { // try from 01171fcc to 01171fcf has its CatchHandler @ 01172014 */
        (*(code *)(*local_1a0)[2])();
        lVar15 = FUN_0192a880(0xffffffffffffffff,local_1a0 + 2);
        if (lVar15 != 1) goto LAB_01170930;
      }
      ppppppplVar19 = local_1a0;
      if (local_1a0 == (long *******)0x0) goto LAB_01170930;
LAB_01170924:
      (*(code *)(*ppppppplVar19)[1])();
    }
  }
  else {
    local_a0 = (long *******)0x0;
                    /* try { // try from 0116fd50 to 0116fd73 has its CatchHandler @ 01172eac */
    uVar14 = FUN_00886ce0(param_4);
    FUN_00890cb8(&local_190,&local_a0,1,uVar14 & 0xffffffff0000ffff | 0x8000000000000,0);
                    /* try { // try from 0116fd74 to 0116fd7b has its CatchHandler @ 01172ea4 */
    uVar14 = FUN_00886ce0(param_4);
    plVar13 = (long *)*param_4;
    uVar1 = *(ushort *)(plVar13 + 0x16);
    if (0x12 < uVar1) {
                    /* try { // try from 01170e3c to 01170e4f has its CatchHandler @ 01173138 */
                    /* WARNING: Subroutine does not return */
      FUN_018402e8(uVar1);
    }
    if (*(short *)((long)plVar13 + 0xb5) < 0) {
      cVar10 = (**(code **)(*plVar13 + 0x68))();
LAB_0116fdac:
      bVar9 = cVar10 == '\x01';
    }
    else {
      if (*(char *)((long)plVar13 + 0xb2) != '\0') {
        cVar10 = *(char *)((long)plVar13 + 0xb3);
        goto LAB_0116fdac;
      }
      bVar9 = false;
    }
                    /* try { // try from 011702dc to 011702e3 has its CatchHandler @ 01173138 */
    uVar11 = FUN_014ccef0(uVar1,bVar9);
    uVar14 = uVar14 & 0xfff7ffff0000ffff |
             (ulong)(-(uVar11 >> 7 & 1) & 0xff000000 | (uVar11 & 0xff) << 0x10) | 0x8000000000000;
                    /* try { // try from 01170300 to 01170317 has its CatchHandler @ 01172ea0 */
    local_a0 = ppppppplVar19;
    FUN_011426ec(&local_148,&local_a0,1,uVar14,0);
                    /* try { // try from 0117031c to 01170333 has its CatchHandler @ 01172e20 */
    local_a0 = ppppppplVar19;
    FUN_011426ec(&local_158,&local_a0,1,uVar14,0);
                    /* try { // try from 01170334 to 01170343 has its CatchHandler @ 01172da0 */
    FUN_01512c54(&local_168,param_4,0);
    if (local_a8 != (long *******)puVar5) {
      local_a0 = (long *******)0x0;
                    /* try { // try from 01170354 to 01170367 has its CatchHandler @ 01172b18 */
      FUN_0152b548(&local_d0,&local_a8,0,&local_a0);
                    /* try { // try from 01170368 to 01170377 has its CatchHandler @ 01172a9c */
      FUN_014f3b30(&local_1a0,&local_168,&local_d0);
      ppppppplVar17 = local_168;
      ppppppplVar19 = local_1a0;
      local_1a0 = (long *******)puVar5;
      bVar9 = local_168 != (long *******)puVar5;
      local_168 = ppppppplVar19;
      if (bVar9) {
        lVar15 = FUN_0192a880(0xffffffffffffffff,ppppppplVar17 + 1);
        if (lVar15 == 1) {
          if (ppppppplVar17[2] == (long ******)0x1) {
            if (ppppppplVar17 != (long *******)0x0) {
LAB_011703fc:
              (*(code *)(*ppppppplVar17)[1])(ppppppplVar17);
            }
          }
          else {
                    /* try { // try from 011703dc to 011703e3 has its CatchHandler @ 011729a8 */
            (*(code *)(*ppppppplVar17)[2])(ppppppplVar17);
            lVar15 = FUN_0192a880(0xffffffffffffffff,ppppppplVar17 + 2);
            if ((ppppppplVar17 != (long *******)0x0) && (lVar15 == 1)) goto LAB_011703fc;
          }
        }
        if ((local_1a0 != (long *******)puVar5) &&
           (lVar15 = FUN_0192a880(0xffffffffffffffff,local_1a0 + 1), lVar15 == 1)) {
          if (local_1a0[2] != (long ******)0x1) {
                    /* try { // try from 0117044c to 0117044f has its CatchHandler @ 01172988 */
            (*(code *)(*local_1a0)[2])();
            lVar15 = FUN_0192a880(0xffffffffffffffff,local_1a0 + 2);
            if (lVar15 != 1) goto LAB_0117047c;
          }
          if (local_1a0 != (long *******)0x0) {
            (*(code *)(*local_1a0)[1])();
          }
        }
      }
LAB_0117047c:
      if ((local_d0 != (long *)puVar5) &&
         (lVar15 = FUN_0192a880(0xffffffffffffffff,local_d0 + 1), lVar15 == 1)) {
        if (local_d0[2] != 1) {
                    /* try { // try from 011704bc to 011704bf has its CatchHandler @ 011729a4 */
          (**(code **)(*local_d0 + 0x10))();
          lVar15 = FUN_0192a880(0xffffffffffffffff,local_d0 + 2);
          if (lVar15 != 1) goto LAB_011704ec;
        }
        if (local_d0 != (long *)0x0) {
          (**(code **)(*local_d0 + 8))();
        }
      }
    }
LAB_011704ec:
    if (local_b8 != (long *******)puVar5) {
      local_a0 = (long *******)0x0;
                    /* try { // try from 011704fc to 0117050f has its CatchHandler @ 01172a98 */
      FUN_0152b548(&local_d0,&local_b8,0,&local_a0);
      local_a0 = (long *******)CONCAT44(local_a0._4_4_,1);
      local_90 = (long *)0x1;
                    /* try { // try from 0117051c to 0117052f has its CatchHandler @ 011729d0 */
      FUN_0151ba3c(&local_1a0,&local_168,&local_d0,&local_a0);
      plVar13 = local_90;
      if (((((uint)local_a0 & 0xfffffffe) == 4) && (local_90 != (long *)0x0)) &&
         (lVar15 = FUN_0192a880(0xffffffffffffffff,local_90 + 1), lVar15 == 1)) {
        if (plVar13[2] != 1) {
                    /* try { // try from 01170574 to 0117057b has its CatchHandler @ 01172980 */
          (**(code **)(*plVar13 + 0x10))(plVar13);
          lVar15 = FUN_0192a880(0xffffffffffffffff,plVar13 + 2);
          if (lVar15 != 1) goto LAB_011705a0;
        }
        (**(code **)(*plVar13 + 8))(plVar13);
      }
LAB_011705a0:
      ppppppplVar17 = local_168;
      ppppppplVar19 = local_1a0;
      local_1a0 = (long *******)puVar5;
      bVar9 = local_168 != (long *******)puVar5;
      local_168 = ppppppplVar19;
      if (bVar9) {
        lVar15 = FUN_0192a880(0xffffffffffffffff,ppppppplVar17 + 1);
        if (lVar15 == 1) {
          if (ppppppplVar17[2] == (long ******)0x1) {
            if (ppppppplVar17 != (long *******)0x0) {
LAB_0117060c:
              (*(code *)(*ppppppplVar17)[1])(ppppppplVar17);
            }
          }
          else {
                    /* try { // try from 011705ec to 011705f3 has its CatchHandler @ 011729a0 */
            (*(code *)(*ppppppplVar17)[2])(ppppppplVar17);
            lVar15 = FUN_0192a880(0xffffffffffffffff,ppppppplVar17 + 2);
            if ((ppppppplVar17 != (long *******)0x0) && (lVar15 == 1)) goto LAB_0117060c;
          }
        }
        if ((local_1a0 != (long *******)puVar5) &&
           (lVar15 = FUN_0192a880(0xffffffffffffffff,local_1a0 + 1), lVar15 == 1)) {
          if (local_1a0[2] != (long ******)0x1) {
                    /* try { // try from 0117065c to 0117065f has its CatchHandler @ 01172984 */
            (*(code *)(*local_1a0)[2])();
            lVar15 = FUN_0192a880(0xffffffffffffffff,local_1a0 + 2);
            if (lVar15 != 1) goto LAB_0117068c;
          }
          if (local_1a0 != (long *******)0x0) {
            (*(code *)(*local_1a0)[1])();
          }
        }
      }
LAB_0117068c:
      if ((local_d0 != (long *)puVar5) &&
         (lVar15 = FUN_0192a880(0xffffffffffffffff,local_d0 + 1), lVar15 == 1)) {
        if (local_d0[2] != 1) {
                    /* try { // try from 011706cc to 011706cf has its CatchHandler @ 0117299c */
          (**(code **)(*local_d0 + 0x10))();
          lVar15 = FUN_0192a880(0xffffffffffffffff,local_d0 + 2);
          if (lVar15 != 1) goto LAB_011706fc;
        }
        if (local_d0 != (long *)0x0) {
          (**(code **)(*local_d0 + 8))();
        }
      }
    }
LAB_011706fc:
    *param_1 = local_168;
    if (local_168 != (long *******)puVar5) {
      FUN_0192a880(1,local_168 + 1);
    }
    param_1[1] = local_148;
    if (local_148 != (long *******)puVar5) {
      FUN_0192a880(1,local_148 + 1);
    }
    param_1[2] = local_158;
    if (local_158 != (long *******)puVar5) {
      FUN_0192a880(1,local_158 + 1);
    }
    param_1[3] = local_190;
    if (local_190 != (long *******)puVar5) {
      FUN_0192a880(1,local_190 + 1);
    }
    param_1[4] = 0;
    if ((local_168 != (long *******)puVar5) &&
       (lVar15 = FUN_0192a880(0xffffffffffffffff,local_168 + 1), lVar15 == 1)) {
      if (local_168[2] != (long ******)0x1) {
                    /* try { // try from 011707b0 to 011707b3 has its CatchHandler @ 011729bc */
        (*(code *)(*local_168)[2])();
        lVar15 = FUN_0192a880(0xffffffffffffffff,local_168 + 2);
        if (lVar15 != 1) goto LAB_011707e0;
      }
      if (local_168 != (long *******)0x0) {
        (*(code *)(*local_168)[1])();
      }
    }
LAB_011707e0:
    if ((local_158 != (long *******)puVar5) &&
       (lVar15 = FUN_0192a880(0xffffffffffffffff,local_158 + 1), lVar15 == 1)) {
      if (local_158[2] != (long ******)0x1) {
                    /* try { // try from 01170820 to 01170823 has its CatchHandler @ 011729b8 */
        (*(code *)(*local_158)[2])();
        lVar15 = FUN_0192a880(0xffffffffffffffff,local_158 + 2);
        if (lVar15 != 1) goto LAB_01170850;
      }
      if (local_158 != (long *******)0x0) {
        (*(code *)(*local_158)[1])();
      }
    }
LAB_01170850:
    if ((local_148 != (long *******)puVar5) &&
       (lVar15 = FUN_0192a880(0xffffffffffffffff,local_148 + 1), lVar15 == 1)) {
      if (local_148[2] != (long ******)0x1) {
                    /* try { // try from 01170890 to 01170893 has its CatchHandler @ 011729b4 */
        (*(code *)(*local_148)[2])();
        lVar15 = FUN_0192a880(0xffffffffffffffff,local_148 + 2);
        if (lVar15 != 1) goto LAB_011708c0;
      }
      if (local_148 != (long *******)0x0) {
        (*(code *)(*local_148)[1])();
      }
    }
LAB_011708c0:
    if ((local_190 != (long *******)puVar5) &&
       (lVar15 = FUN_0192a880(0xffffffffffffffff,local_190 + 1), lVar15 == 1)) {
      ppppppplVar19 = local_190;
      if (local_190[2] != (long ******)0x1) {
                    /* try { // try from 01170900 to 01170903 has its CatchHandler @ 011729b0 */
        (*(code *)(*local_190)[2])();
        lVar15 = FUN_0192a880(0xffffffffffffffff,local_190 + 2);
        ppppppplVar19 = local_190;
joined_r0x011702c8:
        if (lVar15 != 1) goto LAB_01170930;
      }
joined_r0x011702d0:
      if (ppppppplVar19 != (long *******)0x0) goto LAB_01170924;
    }
  }
LAB_01170930:
  if ((local_c8 != (long *******)puVar5) &&
     (lVar15 = FUN_0192a880(0xffffffffffffffff,local_c8 + 1), lVar15 == 1)) {
    if (local_c8[2] != (long ******)0x1) {
                    /* try { // try from 01170970 to 01170973 has its CatchHandler @ 011729c8 */
      (*(code *)(*local_c8)[2])();
      lVar15 = FUN_0192a880(0xffffffffffffffff,local_c8 + 2);
      if (lVar15 != 1) goto LAB_011709a0;
    }
    if (local_c8 != (long *******)0x0) {
      (*(code *)(*local_c8)[1])();
    }
  }
LAB_011709a0:
  if ((local_c0 != (long *******)puVar5) &&
     (lVar15 = FUN_0192a880(0xffffffffffffffff,local_c0 + 1), lVar15 == 1)) {
    if (local_c0[2] != (long ******)0x1) {
                    /* try { // try from 011709e0 to 011709e3 has its CatchHandler @ 011729c4 */
      (*(code *)(*local_c0)[2])();
      lVar15 = FUN_0192a880(0xffffffffffffffff,local_c0 + 2);
      if (lVar15 != 1) goto LAB_01170a10;
    }
    if (local_c0 != (long *******)0x0) {
      (*(code *)(*local_c0)[1])();
    }
  }
LAB_01170a10:
  if ((local_b8 != (long *******)puVar5) &&
     (lVar15 = FUN_0192a880(0xffffffffffffffff,local_b8 + 1), lVar15 == 1)) {
    if (local_b8[2] != (long ******)0x1) {
                    /* try { // try from 01170a50 to 01170a53 has its CatchHandler @ 011729c0 */
      (*(code *)(*local_b8)[2])();
      lVar15 = FUN_0192a880(0xffffffffffffffff,local_b8 + 2);
      if (lVar15 != 1) goto LAB_01170a80;
    }
    if (local_b8 != (long *******)0x0) {
      (*(code *)(*local_b8)[1])();
    }
  }
LAB_01170a80:
  if (((local_b0 != '\x01') && (local_a8 != (long *******)puVar5)) &&
     (lVar15 = FUN_0192a880(0xffffffffffffffff,local_a8 + 1), lVar15 == 1)) {
    if (local_a8[2] != (long ******)0x1) {
                    /* try { // try from 01170de0 to 01170de3 has its CatchHandler @ 01172044 */
      (*(code *)(*local_a8)[2])();
      lVar15 = FUN_0192a880(0xffffffffffffffff,local_a8 + 2);
      if (lVar15 != 1) goto LAB_01170a8c;
    }
    if (local_a8 != (long *******)0x0) {
      (*(code *)(*local_a8)[1])();
    }
  }
LAB_01170a8c:
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 011731b8  FUN_011731b8  size=1380

void FUN_011731b8(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 char *param_5,char *param_6,char *param_7,char *param_8,uint param_9,uint param_10)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  char local_d8 [8];
  long *local_d0;
  char local_c8 [8];
  long *local_c0;
  char local_b8 [8];
  long *local_b0;
  char local_a8 [8];
  long *local_a0;
  undefined *local_98 [5];
  
  plVar4 = (long *)PTR_DAT_01999a68;
  if ((*param_5 != '\0') && (plVar5 = *(long **)(param_5 + 8), plVar5 != (long *)PTR_DAT_01999a68))
  {
    FUN_0192a880(1,plVar5 + 1);
    plVar4 = plVar5;
  }
  plVar5 = (long *)PTR_DAT_01999a68;
  if ((*param_6 != '\0') && (plVar6 = *(long **)(param_6 + 8), plVar6 != (long *)PTR_DAT_01999a68))
  {
    FUN_0192a880(1,plVar6 + 1);
    plVar5 = plVar6;
  }
  plVar6 = (long *)PTR_DAT_01999a68;
  if ((*param_7 != '\0') && (plVar8 = *(long **)(param_7 + 8), plVar8 != (long *)PTR_DAT_01999a68))
  {
    FUN_0192a880(1,plVar8 + 1);
    plVar6 = plVar8;
  }
  puVar1 = PTR_DAT_01999a68;
  plVar8 = (long *)PTR_DAT_01999a68;
  if ((*param_8 != '\0') && (plVar7 = *(long **)(param_8 + 8), plVar7 != (long *)PTR_DAT_01999a68))
  {
    FUN_0192a880(1,plVar7 + 1);
    plVar8 = plVar7;
  }
  local_a8[0] = '\x01';
  local_a0 = plVar4;
  if (plVar4 != (long *)puVar1) {
    FUN_0192a880(1,plVar4 + 1);
  }
  local_b8[0] = '\x01';
  local_b0 = plVar5;
  if (plVar5 != (long *)puVar1) {
    FUN_0192a880(1,plVar5 + 1);
  }
  local_c8[0] = '\x01';
  local_c0 = plVar6;
  if (plVar6 != (long *)puVar1) {
    FUN_0192a880(1,plVar6 + 1);
  }
  local_d8[0] = '\x01';
  local_d0 = plVar8;
  if (plVar8 != (long *)puVar1) {
    FUN_0192a880(1,plVar8 + 1);
  }
                    /* try { // try from 01173328 to 01173353 has its CatchHandler @ 0117373c */
  FUN_014f2b84(local_98,param_2,param_3,param_4,local_a8,local_b8,local_c8,local_d8,param_9 & 1,
               param_10 & 1);
  puVar2 = local_98[0];
  local_98[0] = puVar1;
  *param_1 = puVar2;
  FUN_01177944(local_98);
  if (((local_d8[0] != '\0') && (local_d0 != (long *)puVar1)) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_d0 + 1), lVar3 == 1)) {
    if (local_d0[2] != 1) {
                    /* try { // try from 011733b0 to 011733b3 has its CatchHandler @ 01173728 */
      (**(code **)(*local_d0 + 0x10))();
      lVar3 = FUN_0192a880(0xffffffffffffffff,local_d0 + 2);
      if (lVar3 != 1) goto LAB_011733e0;
    }
    if (local_d0 != (long *)0x0) {
      (**(code **)(*local_d0 + 8))();
    }
  }
LAB_011733e0:
  if (((local_c8[0] != '\0') && (local_c0 != (long *)puVar1)) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_c0 + 1), lVar3 == 1)) {
    if (local_c0[2] != 1) {
                    /* try { // try from 01173428 to 0117342b has its CatchHandler @ 01173724 */
      (**(code **)(*local_c0 + 0x10))();
      lVar3 = FUN_0192a880(0xffffffffffffffff,local_c0 + 2);
      if (lVar3 != 1) goto LAB_01173458;
    }
    if (local_c0 != (long *)0x0) {
      (**(code **)(*local_c0 + 8))();
    }
  }
LAB_01173458:
  if (((local_b8[0] != '\0') && (local_b0 != (long *)puVar1)) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_b0 + 1), lVar3 == 1)) {
    if (local_b0[2] != 1) {
                    /* try { // try from 011734a0 to 011734a3 has its CatchHandler @ 01173720 */
      (**(code **)(*local_b0 + 0x10))();
      lVar3 = FUN_0192a880(0xffffffffffffffff,local_b0 + 2);
      if (lVar3 != 1) goto LAB_011734d0;
    }
    if (local_b0 != (long *)0x0) {
      (**(code **)(*local_b0 + 8))();
    }
  }
LAB_011734d0:
  if (((local_a8[0] != '\0') && (local_a0 != (long *)puVar1)) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_a0 + 1), lVar3 == 1)) {
    if (local_a0[2] != 1) {
                    /* try { // try from 01173518 to 0117351b has its CatchHandler @ 0117371c */
      (**(code **)(*local_a0 + 0x10))();
      lVar3 = FUN_0192a880(0xffffffffffffffff,local_a0 + 2);
      if (lVar3 != 1) goto LAB_01173548;
    }
    if (local_a0 != (long *)0x0) {
      (**(code **)(*local_a0 + 8))();
    }
  }
LAB_01173548:
  if ((plVar8 != (long *)puVar1) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar3 == 1)) {
    if (plVar8[2] == 1) {
      if (plVar8 != (long *)0x0) {
LAB_011735a4:
        (**(code **)(*plVar8 + 8))(plVar8);
      }
    }
    else {
                    /* try { // try from 01173584 to 0117358b has its CatchHandler @ 01173738 */
      (**(code **)(*plVar8 + 0x10))(plVar8);
      lVar3 = FUN_0192a880(0xffffffffffffffff,plVar8 + 2);
      if ((plVar8 != (long *)0x0) && (lVar3 == 1)) goto LAB_011735a4;
    }
  }
  if ((plVar6 != (long *)puVar1) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar3 == 1)) {
    if (plVar6[2] == 1) {
      if (plVar6 != (long *)0x0) {
LAB_01173610:
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
    else {
                    /* try { // try from 011735f0 to 011735f7 has its CatchHandler @ 01173734 */
      (**(code **)(*plVar6 + 0x10))(plVar6);
      lVar3 = FUN_0192a880(0xffffffffffffffff,plVar6 + 2);
      if ((plVar6 != (long *)0x0) && (lVar3 == 1)) goto LAB_01173610;
    }
  }
  if ((plVar5 != (long *)puVar1) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar3 == 1)) {
    if (plVar5[2] == 1) {
      if (plVar5 == (long *)0x0) goto LAB_0117368c;
    }
    else {
                    /* try { // try from 0117365c to 01173663 has its CatchHandler @ 01173730 */
      (**(code **)(*plVar5 + 0x10))(plVar5);
      lVar3 = FUN_0192a880(0xffffffffffffffff,plVar5 + 2);
      if ((plVar5 == (long *)0x0) || (lVar3 != 1)) goto LAB_0117368c;
    }
    (**(code **)(*plVar5 + 8))(plVar5);
  }
LAB_0117368c:
  if ((plVar4 != (long *)puVar1) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 1)) {
    if (plVar4[2] == 1) {
      if (plVar4 == (long *)0x0) {
        return;
      }
    }
    else {
                    /* try { // try from 011736c8 to 011736cf has its CatchHandler @ 0117372c */
      (**(code **)(*plVar4 + 0x10))(plVar4);
      lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 2);
      if (plVar4 == (long *)0x0) {
        return;
      }
      if (lVar3 != 1) {
        return;
      }
    }
    (**(code **)(*plVar4 + 8))(plVar4);
  }
  return;
}


// ==== 01173af8  FUN_01173af8  size=5480

void FUN_01173af8(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long *param_4,
                 char *param_5,char *param_6,char *param_7,char *param_8,ulong param_9,
                 undefined8 param_10,undefined8 param_11,undefined8 param_12)

{
  ushort uVar1;
  undefined *puVar2;
  bool bVar3;
  ushort uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  undefined1 auStack_c8 [24];
  long *local_b0;
  long *local_a8;
  long *local_a0;
  long *local_98;
  long *local_90;
  long *local_88;
  long *local_80;
  long *local_78;
  char local_70;
  long *local_68;
  
  puVar2 = PTR_DAT_01999a68;
  local_70 = *param_5;
  plVar7 = (long *)PTR_DAT_01999a68;
  local_68 = (long *)PTR_DAT_01999a68;
  if (local_70 != '\0') {
    local_68 = *(long **)(param_5 + 8);
  }
  if (*param_6 == '\0') {
    local_78 = (long *)PTR_DAT_01999a68;
    if (*param_7 == '\0') goto LAB_01173ef0;
LAB_01173b84:
    local_80 = *(long **)(param_7 + 8);
    if (local_80 != (long *)puVar2) {
      FUN_0192a880(1,local_80 + 1);
    }
    if (*param_8 != '\0') goto LAB_01173ba8;
LAB_01173efc:
    local_b0 = (long *)*param_4;
    local_88 = (long *)puVar2;
  }
  else {
    local_78 = *(long **)(param_6 + 8);
    if (local_78 != (long *)PTR_DAT_01999a68) {
      FUN_0192a880(1,local_78 + 1);
    }
    if (*param_7 != '\0') goto LAB_01173b84;
LAB_01173ef0:
    local_80 = (long *)puVar2;
    if (*param_8 == '\0') goto LAB_01173efc;
LAB_01173ba8:
    local_88 = *(long **)(param_8 + 8);
    if (local_88 != (long *)puVar2) {
      FUN_0192a880(1,local_88 + 1);
    }
    local_b0 = (long *)*param_4;
  }
  if (local_b0 != (long *)puVar2) {
    FUN_0192a880(1,local_b0 + 1);
  }
  local_a8 = local_68;
  if (local_68 != (long *)puVar2) {
    FUN_0192a880(1,local_68 + 1);
  }
  local_a0 = local_78;
  if (local_78 != (long *)puVar2) {
    FUN_0192a880(1,local_78 + 1);
  }
  local_98 = local_80;
  if (local_80 != (long *)puVar2) {
    FUN_0192a880(1,local_80 + 1);
  }
  local_90 = local_88;
  if (local_88 != (long *)puVar2) {
    FUN_0192a880(1,local_88 + 1);
  }
                    /* try { // try from 01173c50 to 01173c67 has its CatchHandler @ 01175548 */
  FUN_01542758("batch_norm_cpu_out",&local_b0,5,0);
  if ((local_90 != (long *)puVar2) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_90 + 1), lVar5 == 1)) {
    if (local_90[2] != 1) {
                    /* try { // try from 01173ca8 to 01173cab has its CatchHandler @ 01175544 */
      (**(code **)(*local_90 + 0x10))();
      lVar5 = FUN_0192a880(0xffffffffffffffff,local_90 + 2);
      if (lVar5 != 1) goto LAB_01173cd8;
    }
    if (local_90 != (long *)0x0) {
      (**(code **)(*local_90 + 8))();
    }
  }
LAB_01173cd8:
  if ((local_98 != (long *)puVar2) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_98 + 1), lVar5 == 1)) {
    if (local_98[2] != 1) {
                    /* try { // try from 01173d18 to 01173d1b has its CatchHandler @ 01175544 */
      (**(code **)(*local_98 + 0x10))();
      lVar5 = FUN_0192a880(0xffffffffffffffff,local_98 + 2);
      if (lVar5 != 1) goto LAB_01173d48;
    }
    if (local_98 != (long *)0x0) {
      (**(code **)(*local_98 + 8))();
    }
  }
LAB_01173d48:
  if ((local_a0 != (long *)puVar2) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_a0 + 1), lVar5 == 1)) {
    if (local_a0[2] != 1) {
                    /* try { // try from 01173d88 to 01173d8b has its CatchHandler @ 01175544 */
      (**(code **)(*local_a0 + 0x10))();
      lVar5 = FUN_0192a880(0xffffffffffffffff,local_a0 + 2);
      if (lVar5 != 1) goto LAB_01173db8;
    }
    if (local_a0 != (long *)0x0) {
      (**(code **)(*local_a0 + 8))();
    }
  }
LAB_01173db8:
  if ((local_a8 != (long *)puVar2) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_a8 + 1), lVar5 == 1)) {
    if (local_a8[2] != 1) {
                    /* try { // try from 01173df8 to 01173dfb has its CatchHandler @ 01175544 */
      (**(code **)(*local_a8 + 0x10))();
      lVar5 = FUN_0192a880(0xffffffffffffffff,local_a8 + 2);
      if (lVar5 != 1) goto LAB_01173e28;
    }
    if (local_a8 != (long *)0x0) {
      (**(code **)(*local_a8 + 8))();
    }
  }
LAB_01173e28:
  if ((local_b0 != (long *)puVar2) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_b0 + 1), lVar5 == 1)) {
    if (local_b0[2] != 1) {
                    /* try { // try from 01173e68 to 01173e6b has its CatchHandler @ 01175544 */
      (**(code **)(*local_b0 + 0x10))();
      lVar5 = FUN_0192a880(0xffffffffffffffff,local_b0 + 2);
      if (lVar5 != 1) goto LAB_01173e98;
    }
    if (local_b0 != (long *)0x0) {
      (**(code **)(*local_b0 + 8))();
    }
  }
LAB_01173e98:
  plVar7 = (long *)*param_4;
  if ((*(ushort *)((long)plVar7 + 0xb5) >> 0xb & 1) == 0) {
    uVar6 = plVar7[9];
    if (uVar6 < 6) {
      auVar8._8_8_ = uVar6;
      auVar8._0_8_ = plVar7 + 10;
    }
    else {
      auVar8._8_8_ = uVar6;
      auVar8._0_8_ = plVar7[10];
    }
  }
  else {
                    /* try { // try from 01174d04 to 01174d07 has its CatchHandler @ 01175794 */
    auVar8 = (**(code **)(*plVar7 + 0x40))();
  }
                    /* try { // try from 01173ebc to 01173ec7 has its CatchHandler @ 01175794 */
  FUN_01272b5c(param_10,auVar8._0_8_,auVar8._8_8_);
  if (local_68 == (long *)puVar2) {
    if (local_78 != (long *)puVar2) {
      uVar4 = *(ushort *)(local_78 + 0x16);
      if (0x12 < uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_018402e8(uVar4);
      }
      goto LAB_01173f78;
    }
    if (local_80 != (long *)puVar2) {
      uVar4 = *(ushort *)(local_80 + 0x16);
      if (0x12 < uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_018402e8(uVar4);
      }
      goto LAB_01173f78;
    }
    if (local_88 != (long *)puVar2) {
      uVar4 = *(ushort *)(local_88 + 0x16);
      if (0x12 < uVar4) {
                    /* try { // try from 01175038 to 0117503f has its CatchHandler @ 0117579c */
                    /* WARNING: Subroutine does not return */
        FUN_018402e8(uVar4);
      }
      goto LAB_01173f78;
    }
LAB_01173f84:
    bVar3 = false;
    plVar7 = (long *)*param_4;
    uVar4 = *(ushort *)(plVar7 + 0x16);
  }
  else {
    uVar4 = *(ushort *)(local_68 + 0x16);
    if (0x12 < uVar4) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 01173ee0 to 01173f5b has its CatchHandler @ 0117579c */
      FUN_018402e8();
    }
LAB_01173f78:
    if ((uVar4 & 0xff) == 0x12) goto LAB_01173f84;
    uVar1 = *(ushort *)(*param_4 + 0xb0);
    if (0x12 < uVar1) {
                    /* try { // try from 01174d90 to 01174d97 has its CatchHandler @ 0117579c */
                    /* WARNING: Subroutine does not return */
      FUN_018402e8(uVar1);
    }
    bVar3 = (uVar4 & 0xff) != (uVar1 & 0xff);
    plVar7 = (long *)*param_4;
    uVar4 = *(ushort *)(plVar7 + 0x16);
  }
  if (0x12 < uVar4) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 011741ac to 01174287 has its CatchHandler @ 01175798 */
    FUN_018402e8();
  }
  uVar4 = uVar4 & 0xff;
  if (uVar4 == 6) {
    if (bVar3) {
                    /* try { // try from 01174374 to 01174447 has its CatchHandler @ 01175798 */
      FUN_01177b3c(param_4,&local_68,&local_78,&local_80,&local_88);
      if ((param_9 & 1) == 0) {
        FUN_01177c48(auStack_c8,param_3,param_4,&local_68,&local_78,param_11,param_12,&local_80,
                     &local_88,0,param_10);
      }
      else {
        plVar7 = (long *)*param_4;
        if ((*(ushort *)((long)plVar7 + 0xb5) >> 0xb & 1) == 0) {
          uVar6 = plVar7[9];
          if ((long)uVar6 < 2) {
            lVar5 = FUN_0183cf00(1,uVar6,0);
            if (5 < (ulong)plVar7[9]) goto LAB_01174f50;
LAB_011743bc:
            plVar7 = plVar7 + 10;
          }
          else {
            lVar5 = 1;
            if (uVar6 < 6) goto LAB_011743bc;
LAB_01174f50:
            plVar7 = (long *)plVar7[10];
          }
          local_b0 = (long *)plVar7[lVar5];
        }
        else {
          local_b0 = (long *)(**(code **)(*plVar7 + 0x30))(plVar7,1);
        }
        FUN_01272b5c(param_11,&local_b0,1);
        plVar7 = (long *)*param_4;
        if ((*(ushort *)((long)plVar7 + 0xb5) >> 0xb & 1) == 0) {
          uVar6 = plVar7[9];
          if ((long)uVar6 < 2) {
            lVar5 = FUN_0183cf00(1,uVar6,0);
            if (5 < (ulong)plVar7[9]) goto LAB_01175010;
LAB_01174404:
            plVar7 = plVar7 + 10;
          }
          else {
            lVar5 = 1;
            if (uVar6 < 6) goto LAB_01174404;
LAB_01175010:
            plVar7 = (long *)plVar7[10];
          }
          local_b0 = (long *)plVar7[lVar5];
        }
        else {
          local_b0 = (long *)(**(code **)(*plVar7 + 0x30))(plVar7,1);
        }
        FUN_01272b5c(param_12,&local_b0,1);
        FUN_01178d68(&local_b0,param_2,param_3,param_4,&local_80,&local_88,param_11,param_12);
                    /* try { // try from 0117444c to 01174477 has its CatchHandler @ 01175158 */
        FUN_01177c48(auStack_c8,param_3,param_4,&local_68,&local_78,&local_b0,&local_a8,&local_80,
                     &local_88,1,param_10);
        if ((local_a8 != (long *)puVar2) &&
           (lVar5 = FUN_0192a880(0xffffffffffffffff,local_a8 + 1), lVar5 == 1)) {
          if (local_a8[2] != 1) {
                    /* try { // try from 011744b8 to 011744bb has its CatchHandler @ 01175074 */
            (**(code **)(*local_a8 + 0x10))();
            lVar5 = FUN_0192a880(0xffffffffffffffff,local_a8 + 2);
            if (lVar5 != 1) goto LAB_011744e8;
          }
          if (local_a8 != (long *)0x0) {
            (**(code **)(*local_a8 + 8))();
          }
        }
LAB_011744e8:
        if ((local_b0 != (long *)puVar2) &&
           (lVar5 = FUN_0192a880(0xffffffffffffffff,local_b0 + 1), lVar5 == 1)) {
          if (local_b0[2] != 1) {
                    /* try { // try from 01174528 to 0117452b has its CatchHandler @ 01175068 */
            (**(code **)(*local_b0 + 0x10))();
            goto LAB_01174a0c;
          }
          goto LAB_01174a24;
        }
      }
    }
    else {
      if ((param_9 & 1) == 0) {
        FUN_0117e2f8(auStack_c8,param_3,param_4,&local_68,&local_78,param_11,param_12,&local_80,
                     &local_88,0,param_10);
        goto LAB_01174b70;
      }
      if ((*(ushort *)((long)plVar7 + 0xb5) >> 0xb & 1) == 0) {
        uVar6 = plVar7[9];
        if ((long)uVar6 < 2) {
          lVar5 = FUN_0183cf00(1,uVar6,0);
          if (5 < (ulong)plVar7[9]) goto LAB_01174ef0;
LAB_011746fc:
          plVar7 = plVar7 + 10;
        }
        else {
          lVar5 = 1;
          if (uVar6 < 6) goto LAB_011746fc;
LAB_01174ef0:
          plVar7 = (long *)plVar7[10];
        }
        local_b0 = (long *)plVar7[lVar5];
      }
      else {
        local_b0 = (long *)(**(code **)(*plVar7 + 0x30))(plVar7,1);
      }
                    /* try { // try from 01174708 to 01174787 has its CatchHandler @ 01175798 */
      FUN_01272b5c(param_11,&local_b0,1);
      plVar7 = (long *)*param_4;
      if ((*(ushort *)((long)plVar7 + 0xb5) >> 0xb & 1) == 0) {
        uVar6 = plVar7[9];
        if ((long)uVar6 < 2) {
          lVar5 = FUN_0183cf00(1,uVar6,0);
          if (5 < (ulong)plVar7[9]) goto LAB_01174fb0;
LAB_01174744:
          plVar7 = plVar7 + 10;
        }
        else {
          lVar5 = 1;
          if (uVar6 < 6) goto LAB_01174744;
LAB_01174fb0:
          plVar7 = (long *)plVar7[10];
        }
        local_b0 = (long *)plVar7[lVar5];
      }
      else {
        local_b0 = (long *)(**(code **)(*plVar7 + 0x30))(plVar7,1);
      }
      FUN_01272b5c(param_12,&local_b0,1);
      FUN_0117f3e4(&local_b0,param_2,param_3,param_4,&local_80,&local_88,param_11,param_12);
                    /* try { // try from 0117478c to 011747b7 has its CatchHandler @ 011753a8 */
      FUN_0117e2f8(auStack_c8,param_3,param_4,&local_68,&local_78,&local_b0,&local_a8,&local_80,
                   &local_88,1,param_10);
      if ((local_a8 != (long *)puVar2) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,local_a8 + 1), lVar5 == 1)) {
        if (local_a8[2] != 1) {
                    /* try { // try from 011747f8 to 011747fb has its CatchHandler @ 0117508c */
          (**(code **)(*local_a8 + 0x10))();
          lVar5 = FUN_0192a880(0xffffffffffffffff,local_a8 + 2);
          if (lVar5 != 1) goto LAB_01174828;
        }
        if (local_a8 != (long *)0x0) {
          (**(code **)(*local_a8 + 8))();
        }
      }
LAB_01174828:
      if ((local_b0 != (long *)puVar2) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,local_b0 + 1), lVar5 == 1)) {
        if (local_b0[2] == 1) goto LAB_01174a24;
                    /* try { // try from 01174868 to 0117486b has its CatchHandler @ 01175080 */
        (**(code **)(*local_b0 + 0x10))();
        goto LAB_01174a0c;
      }
    }
  }
  else {
    if (uVar4 == 0xf) {
      if (bVar3) {
        FUN_01177b3c(param_4,&local_68,&local_78,&local_80,&local_88);
        if ((param_9 & 1) == 0) {
          FUN_01177c48(auStack_c8,param_3,param_4,&local_68,&local_78,param_11,param_12,&local_80,
                       &local_88,0,param_10);
          goto LAB_01174b70;
        }
        plVar7 = (long *)*param_4;
        if ((*(ushort *)((long)plVar7 + 0xb5) >> 0xb & 1) == 0) {
          uVar6 = plVar7[9];
          if ((long)uVar6 < 2) {
            lVar5 = FUN_0183cf00(1,uVar6,0);
            if (5 < (ulong)plVar7[9]) goto LAB_01174f30;
LAB_011741fc:
            plVar7 = plVar7 + 10;
          }
          else {
            lVar5 = 1;
            if (uVar6 < 6) goto LAB_011741fc;
LAB_01174f30:
            plVar7 = (long *)plVar7[10];
          }
          local_b0 = (long *)plVar7[lVar5];
        }
        else {
          local_b0 = (long *)(**(code **)(*plVar7 + 0x30))(plVar7,1);
        }
        FUN_01272b5c(param_11,&local_b0,1);
        plVar7 = (long *)*param_4;
        if ((*(ushort *)((long)plVar7 + 0xb5) >> 0xb & 1) == 0) {
          uVar6 = plVar7[9];
          if ((long)uVar6 < 2) {
            lVar5 = FUN_0183cf00(1,uVar6,0);
            if (5 < (ulong)plVar7[9]) goto LAB_01174ff0;
LAB_01174244:
            plVar7 = plVar7 + 10;
          }
          else {
            lVar5 = 1;
            if (uVar6 < 6) goto LAB_01174244;
LAB_01174ff0:
            plVar7 = (long *)plVar7[10];
          }
          local_b0 = (long *)plVar7[lVar5];
        }
        else {
          local_b0 = (long *)(**(code **)(*plVar7 + 0x30))(plVar7,1);
        }
        FUN_01272b5c(param_12,&local_b0,1);
        FUN_01178d68(&local_b0,param_2,param_3,param_4,&local_80,&local_88,param_11,param_12);
                    /* try { // try from 0117428c to 011742b7 has its CatchHandler @ 0117521c */
        FUN_01177c48(auStack_c8,param_3,param_4,&local_68,&local_78,&local_b0,&local_a8,&local_80,
                     &local_88,1,param_10);
        if ((local_a8 != (long *)puVar2) &&
           (lVar5 = FUN_0192a880(0xffffffffffffffff,local_a8 + 1), lVar5 == 1)) {
          if (local_a8[2] != 1) {
                    /* try { // try from 011742f8 to 011742fb has its CatchHandler @ 01175078 */
            (**(code **)(*local_a8 + 0x10))();
            lVar5 = FUN_0192a880(0xffffffffffffffff,local_a8 + 2);
            if (lVar5 != 1) goto LAB_01174328;
          }
          if (local_a8 != (long *)0x0) {
            (**(code **)(*local_a8 + 8))();
          }
        }
LAB_01174328:
        if ((local_b0 == (long *)puVar2) ||
           (lVar5 = FUN_0192a880(0xffffffffffffffff,local_b0 + 1), lVar5 != 1)) goto LAB_01174b70;
        if (local_b0[2] == 1) goto LAB_01174a24;
                    /* try { // try from 01174368 to 0117436b has its CatchHandler @ 0117506c */
        (**(code **)(*local_b0 + 0x10))();
      }
      else {
        if ((param_9 & 1) == 0) {
                    /* try { // try from 01174a3c to 01174b6f has its CatchHandler @ 01175798 */
          FUN_0118157c(auStack_c8,param_3,param_4,&local_68,&local_78,param_11,param_12,&local_80,
                       &local_88,0,param_10);
          goto LAB_01174b70;
        }
        if ((*(ushort *)((long)plVar7 + 0xb5) >> 0xb & 1) == 0) {
          uVar6 = plVar7[9];
          if ((long)uVar6 < 2) {
            lVar5 = FUN_0183cf00(1,uVar6,0);
            if (5 < (ulong)plVar7[9]) goto LAB_01174ed0;
LAB_0117455c:
            plVar7 = plVar7 + 10;
          }
          else {
            lVar5 = 1;
            if (uVar6 < 6) goto LAB_0117455c;
LAB_01174ed0:
            plVar7 = (long *)plVar7[10];
          }
          local_b0 = (long *)plVar7[lVar5];
        }
        else {
                    /* try { // try from 01174da0 to 01175023 has its CatchHandler @ 01175798 */
          local_b0 = (long *)(**(code **)(*plVar7 + 0x30))(plVar7,1);
        }
                    /* try { // try from 01174568 to 011745e7 has its CatchHandler @ 01175798 */
        FUN_01272b5c(param_11,&local_b0,1);
        plVar7 = (long *)*param_4;
        if ((*(ushort *)((long)plVar7 + 0xb5) >> 0xb & 1) == 0) {
          uVar6 = plVar7[9];
          if ((long)uVar6 < 2) {
            lVar5 = FUN_0183cf00(1,uVar6,0);
            if (5 < (ulong)plVar7[9]) goto LAB_01174f90;
LAB_011745a4:
            plVar7 = plVar7 + 10;
          }
          else {
            lVar5 = 1;
            if (uVar6 < 6) goto LAB_011745a4;
LAB_01174f90:
            plVar7 = (long *)plVar7[10];
          }
          local_b0 = (long *)plVar7[lVar5];
        }
        else {
          local_b0 = (long *)(**(code **)(*plVar7 + 0x30))(plVar7,1);
        }
        FUN_01272b5c(param_12,&local_b0,1);
        FUN_01182668(&local_b0,param_2,param_3,param_4,&local_80,&local_88,param_11,param_12);
                    /* try { // try from 011745ec to 01174617 has its CatchHandler @ 01175470 */
        FUN_0118157c(auStack_c8,param_3,param_4,&local_68,&local_78,&local_b0,&local_a8,&local_80,
                     &local_88,1,param_10);
        if ((local_a8 != (long *)puVar2) &&
           (lVar5 = FUN_0192a880(0xffffffffffffffff,local_a8 + 1), lVar5 == 1)) {
          if (local_a8[2] != 1) {
                    /* try { // try from 01174658 to 0117465b has its CatchHandler @ 01175090 */
            (**(code **)(*local_a8 + 0x10))();
            lVar5 = FUN_0192a880(0xffffffffffffffff,local_a8 + 2);
            if (lVar5 != 1) goto LAB_01174688;
          }
          if (local_a8 != (long *)0x0) {
            (**(code **)(*local_a8 + 8))();
          }
        }
LAB_01174688:
        if ((local_b0 == (long *)puVar2) ||
           (lVar5 = FUN_0192a880(0xffffffffffffffff,local_b0 + 1), lVar5 != 1)) goto LAB_01174b70;
        if (local_b0[2] == 1) goto LAB_01174a24;
                    /* try { // try from 011746c8 to 011746cb has its CatchHandler @ 01175084 */
        (**(code **)(*local_b0 + 0x10))();
      }
    }
    else {
      if (uVar4 != 7) {
                    /* try { // try from 01175040 to 0117505f has its CatchHandler @ 01175798 */
                    /* WARNING: Subroutine does not return */
        FUN_01832fac("operator()",
                     "buck-out/gen/arvr/libraries/visioninterface/products/monterey/monterey_tracker_torch_ops_with_dpe_template_registration/aten/src/ATen/native/Normalization.cpp"
                     ,0x2e0,
                     "false\"\" CHECK FAILED at \"buck-out/gen/arvr/libraries/visioninterface/products/monterey/monterey_tracker_torch_ops_with_dpe_template_registration/aten/src/ATen/native/Normalization.cpp\""
                    );
      }
      if (bVar3) {
                    /* try { // try from 01173fc4 to 01174097 has its CatchHandler @ 01175798 */
        FUN_01177b3c(param_4,&local_68,&local_78,&local_80,&local_88);
        if ((param_9 & 1) == 0) {
          FUN_01177c48(auStack_c8,param_3,param_4,&local_68,&local_78,param_11,param_12,&local_80,
                       &local_88,0,param_10);
          goto LAB_01174b70;
        }
        plVar7 = (long *)*param_4;
        if ((*(ushort *)((long)plVar7 + 0xb5) >> 0xb & 1) == 0) {
          uVar6 = plVar7[9];
          if ((long)uVar6 < 2) {
            lVar5 = FUN_0183cf00(1,uVar6,0);
            if (5 < (ulong)plVar7[9]) goto LAB_01174f70;
LAB_0117400c:
            plVar7 = plVar7 + 10;
          }
          else {
            lVar5 = 1;
            if (uVar6 < 6) goto LAB_0117400c;
LAB_01174f70:
            plVar7 = (long *)plVar7[10];
          }
          local_b0 = (long *)plVar7[lVar5];
        }
        else {
          local_b0 = (long *)(**(code **)(*plVar7 + 0x30))(plVar7,1);
        }
        FUN_01272b5c(param_11,&local_b0,1);
        plVar7 = (long *)*param_4;
        if ((*(ushort *)((long)plVar7 + 0xb5) >> 0xb & 1) == 0) {
          uVar6 = plVar7[9];
          if ((long)uVar6 < 2) {
            lVar5 = FUN_0183cf00(1,uVar6,0);
            if (5 < (ulong)plVar7[9]) goto LAB_01175030;
LAB_01174054:
            plVar7 = plVar7 + 10;
          }
          else {
            lVar5 = 1;
            if (uVar6 < 6) goto LAB_01174054;
LAB_01175030:
            plVar7 = (long *)plVar7[10];
          }
          local_b0 = (long *)plVar7[lVar5];
        }
        else {
          local_b0 = (long *)(**(code **)(*plVar7 + 0x30))(plVar7,1);
        }
        FUN_01272b5c(param_12,&local_b0,1);
        FUN_01178d68(&local_b0,param_2,param_3,param_4,&local_80,&local_88,param_11,param_12);
                    /* try { // try from 0117409c to 011740c7 has its CatchHandler @ 01175094 */
        FUN_01177c48(auStack_c8,param_3,param_4,&local_68,&local_78,&local_b0,&local_a8,&local_80,
                     &local_88,1,param_10);
        if ((local_a8 != (long *)puVar2) &&
           (lVar5 = FUN_0192a880(0xffffffffffffffff,local_a8 + 1), lVar5 == 1)) {
          if (local_a8[2] != 1) {
                    /* try { // try from 01174108 to 0117410b has its CatchHandler @ 01175070 */
            (**(code **)(*local_a8 + 0x10))();
            lVar5 = FUN_0192a880(0xffffffffffffffff,local_a8 + 2);
            if (lVar5 != 1) goto LAB_01174138;
          }
          if (local_a8 != (long *)0x0) {
            (**(code **)(*local_a8 + 8))();
          }
        }
LAB_01174138:
        if ((local_b0 == (long *)puVar2) ||
           (lVar5 = FUN_0192a880(0xffffffffffffffff,local_b0 + 1), lVar5 != 1)) goto LAB_01174b70;
        if (local_b0[2] == 1) goto LAB_01174a24;
                    /* try { // try from 01174178 to 0117417b has its CatchHandler @ 01175064 */
        (**(code **)(*local_b0 + 0x10))();
      }
      else {
        if ((param_9 & 1) == 0) {
          FUN_011797b0(auStack_c8,param_3,param_4,&local_68,&local_78,param_11,param_12,&local_80,
                       &local_88,0,param_10);
          goto LAB_01174b70;
        }
        if ((*(ushort *)((long)plVar7 + 0xb5) >> 0xb & 1) == 0) {
          uVar6 = plVar7[9];
          if ((long)uVar6 < 2) {
            lVar5 = FUN_0183cf00(1,uVar6,0);
            if (5 < (ulong)plVar7[9]) goto LAB_01174f10;
LAB_0117489c:
            plVar7 = plVar7 + 10;
          }
          else {
            lVar5 = 1;
            if (uVar6 < 6) goto LAB_0117489c;
LAB_01174f10:
            plVar7 = (long *)plVar7[10];
          }
          local_b0 = (long *)plVar7[lVar5];
        }
        else {
          local_b0 = (long *)(**(code **)(*plVar7 + 0x30))(plVar7,1);
        }
                    /* try { // try from 011748a8 to 01174927 has its CatchHandler @ 01175798 */
        FUN_01272b5c(param_11,&local_b0,1);
        plVar7 = (long *)*param_4;
        if ((*(ushort *)((long)plVar7 + 0xb5) >> 0xb & 1) == 0) {
          uVar6 = plVar7[9];
          if ((long)uVar6 < 2) {
            lVar5 = FUN_0183cf00(1,uVar6,0);
            if (5 < (ulong)plVar7[9]) goto LAB_01174fd0;
LAB_011748e4:
            plVar7 = plVar7 + 10;
          }
          else {
            lVar5 = 1;
            if (uVar6 < 6) goto LAB_011748e4;
LAB_01174fd0:
            plVar7 = (long *)plVar7[10];
          }
          local_b0 = (long *)plVar7[lVar5];
        }
        else {
          local_b0 = (long *)(**(code **)(*plVar7 + 0x30))(plVar7,1);
        }
        FUN_01272b5c(param_12,&local_b0,1);
        FUN_0117a89c(&local_b0,param_2,param_3,param_4,&local_80,&local_88,param_11,param_12);
                    /* try { // try from 0117492c to 01174957 has its CatchHandler @ 011752e0 */
        FUN_011797b0(auStack_c8,param_3,param_4,&local_68,&local_78,&local_b0,&local_a8,&local_80,
                     &local_88,1,param_10);
        if ((local_a8 != (long *)puVar2) &&
           (lVar5 = FUN_0192a880(0xffffffffffffffff,local_a8 + 1), lVar5 == 1)) {
          if (local_a8[2] != 1) {
                    /* try { // try from 01174998 to 0117499b has its CatchHandler @ 01175088 */
            (**(code **)(*local_a8 + 0x10))();
            lVar5 = FUN_0192a880(0xffffffffffffffff,local_a8 + 2);
            if (lVar5 != 1) goto LAB_011749c8;
          }
          if (local_a8 != (long *)0x0) {
            (**(code **)(*local_a8 + 8))();
          }
        }
LAB_011749c8:
        if ((local_b0 == (long *)puVar2) ||
           (lVar5 = FUN_0192a880(0xffffffffffffffff,local_b0 + 1), lVar5 != 1)) goto LAB_01174b70;
        if (local_b0[2] == 1) goto LAB_01174a24;
                    /* try { // try from 01174a08 to 01174a0b has its CatchHandler @ 0117507c */
        (**(code **)(*local_b0 + 0x10))();
      }
    }
LAB_01174a0c:
    lVar5 = FUN_0192a880(0xffffffffffffffff,local_b0 + 2);
    if (lVar5 == 1) {
LAB_01174a24:
      if (local_b0 != (long *)0x0) {
        (**(code **)(*local_b0 + 8))();
      }
    }
  }
LAB_01174b70:
  FUN_010876dc(auStack_c8);
  *param_1 = param_10;
  param_1[1] = param_11;
  param_1[2] = param_12;
  if ((local_88 != (long *)puVar2) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar5 == 1)) {
    if (local_88[2] != 1) {
                    /* try { // try from 01174bc0 to 01174bc3 has its CatchHandler @ 01175540 */
      (**(code **)(*local_88 + 0x10))();
      lVar5 = FUN_0192a880(0xffffffffffffffff,local_88 + 2);
      if (lVar5 != 1) goto LAB_01174bf0;
    }
    if (local_88 != (long *)0x0) {
      (**(code **)(*local_88 + 8))();
    }
  }
LAB_01174bf0:
  if ((local_80 != (long *)puVar2) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_80 + 1), lVar5 == 1)) {
    if (local_80[2] != 1) {
                    /* try { // try from 01174c30 to 01174c33 has its CatchHandler @ 0117553c */
      (**(code **)(*local_80 + 0x10))();
      lVar5 = FUN_0192a880(0xffffffffffffffff,local_80 + 2);
      if (lVar5 != 1) goto LAB_01174c60;
    }
    if (local_80 != (long *)0x0) {
      (**(code **)(*local_80 + 8))();
    }
  }
LAB_01174c60:
  if ((local_78 != (long *)puVar2) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_78 + 1), lVar5 == 1)) {
    if (local_78[2] != 1) {
                    /* try { // try from 01174ca0 to 01174ca3 has its CatchHandler @ 01175538 */
      (**(code **)(*local_78 + 0x10))();
      lVar5 = FUN_0192a880(0xffffffffffffffff,local_78 + 2);
      if (lVar5 != 1) goto LAB_01174cd0;
    }
    if (local_78 != (long *)0x0) {
      (**(code **)(*local_78 + 8))();
    }
  }
LAB_01174cd0:
  if (((local_70 != '\x01') && (local_68 != (long *)puVar2)) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar5 == 1)) {
    if (local_68[2] != 1) {
                    /* try { // try from 01174d5c to 01174d5f has its CatchHandler @ 01175060 */
      (**(code **)(*local_68 + 0x10))();
      lVar5 = FUN_0192a880(0xffffffffffffffff,local_68 + 2);
      if (lVar5 != 1) {
        return;
      }
    }
    if (local_68 != (long *)0x0) {
      (**(code **)(*local_68 + 8))();
    }
  }
  return;
}


