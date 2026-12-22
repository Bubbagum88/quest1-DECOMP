// module-slam part 189 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00fda37c  FUN_00fda37c  [none]
//   00fda464  FUN_00fda464  [none]
//   00fda47c  FUN_00fda47c  [none]
//   00fda81c  FUN_00fda81c  [none]
//   00fda82c  FUN_00fda82c  [none]
//   00fda8e4  FUN_00fda8e4  [none]
//   00fdaa0c  FUN_00fdaa0c  [none]
//   00fdab4c  FUN_00fdab4c  [none]
//   00fdab6c  FUN_00fdab6c  [none]
//   00fdab7c  FUN_00fdab7c  [none]
//   00fdabc4  FUN_00fdabc4  [none]
//   00fdabd0  FUN_00fdabd0  [none]
//   00fdabf8  FUN_00fdabf8  [none]
//   00fdac10  FUN_00fdac10  [none]
//   00fdac3c  FUN_00fdac3c  [none]
//   00fdac84  FUN_00fdac84  [none]
//   00fdac90  FUN_00fdac90  [none]
//   00fdacb0  FUN_00fdacb0  [none]
//   00fdacc0  FUN_00fdacc0  [none]
//   00fdcf88  FUN_00fdcf88  [none]
//   00fdd614  FUN_00fdd614  [none]
//   00fdd75c  FUN_00fdd75c  [none]
//   00fddc54  FUN_00fddc54  [none]
//   00fddef4  FUN_00fddef4  [none]
//   00fde5f8  FUN_00fde5f8  [none]
//   00fde704  FUN_00fde704  [none]
//   00fde834  FUN_00fde834  [none]
//   00fdebdc  FUN_00fdebdc  [none]
//   00fdecd8  FUN_00fdecd8  [none]
//   00fdf0a0  FUN_00fdf0a0  [none]
//   00fdf5ac  FUN_00fdf5ac  [none]
//   00fdfa7c  FUN_00fdfa7c  [none]
//   00fdfc14  FUN_00fdfc14  [none]
//   00fe1230  FUN_00fe1230  [none]
//   00fe1620  FUN_00fe1620  [none]
//   00fe165c  FUN_00fe165c  [none]
//   00fe19c4  FUN_00fe19c4  [none]
//   00fe1ccc  FUN_00fe1ccc  [none]
//   00fe1d58  FUN_00fe1d58  [none]
//   00fe1eec  FUN_00fe1eec  [none]
//   00fe2124  FUN_00fe2124  [none]
//   00fe22fc  FUN_00fe22fc  [none]
//   00fe24c4  FUN_00fe24c4  [none]
//   00fe274c  FUN_00fe274c  [none]
//   00fe2a34  FUN_00fe2a34  [none]
//   00fe2b88  FUN_00fe2b88  [none]
//   00fe2cd8  FUN_00fe2cd8  [none]
//   00fe2dc8  FUN_00fe2dc8  [none]
//   00fe38a4  FUN_00fe38a4  [none]
//   00fe39a4  FUN_00fe39a4  [none]

// ==== 00fda37c  FUN_00fda37c  size=196

void FUN_00fda37c(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x28);
  if (*(char *)(lVar1 + 8) != '\x01') {
                    /* try { // try from 00fda408 to 00fda43f has its CatchHandler @ 00fda448 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(locked_)","The heap is being released but has never been locked.",0x35);
  }
  if (*(char *)(lVar1 + 9) == '\0') {
    *(undefined1 *)(lVar1 + 9) = 1;
    lVar1 = *(long *)(param_1 + 8);
    *(undefined8 *)(param_1 + 8) = 0;
    if (lVar1 != 0) {
                    /* try { // try from 00fda3c0 to 00fda3c3 has its CatchHandler @ 00fda444 */
      (**(code **)(param_1 + 0x18))(lVar1 + *(long *)(param_1 + 0x10));
    }
    *(undefined **)(param_1 + 0x20) = PTR_DAT_019980e8 + 0x10;
    FUN_006f0830(param_1 + 0xa0);
    FUN_006f02fc(param_1 + 0x38);
    lVar1 = *(long *)(param_1 + 8);
    *(undefined8 *)(param_1 + 8) = 0;
    if (lVar1 != 0) {
                    /* try { // try from 00fda3f8 to 00fda3fb has its CatchHandler @ 00fda440 */
      (**(code **)(param_1 + 0x18))(lVar1 + *(long *)(param_1 + 0x10));
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!(released_)","The heap is being released multiple times.",0x2a);
}


// ==== 00fda464  FUN_00fda464  size=24

void FUN_00fda464(long param_1,undefined8 param_2,undefined8 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00fda478. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 8) + 0x10))(*(long **)(param_1 + 8),param_2,1,param_3);
  return;
}


// ==== 00fda47c  FUN_00fda47c  size=928

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fda47c(undefined8 *param_1,long param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined8 local_d0;
  undefined1 local_c8 [8];
  undefined **local_c0;
  long lStack_b8;
  undefined ***local_a0;
  undefined **local_90 [4];
  undefined ***local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_c8[0] = 0xff;
  iVar3 = (**(code **)(**(long **)(param_2 + 8) + 0x18))();
  if (iVar3 == 0) {
    local_a0 = &local_c0;
    param_1[4] = local_d0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    *(undefined1 *)(param_1 + 5) = local_c8[0];
    param_1[6] = &PTR_FUN_019572a8;
    local_c0 = &PTR_FUN_019572a8;
    param_1[10] = param_1 + 6;
    param_1[7] = param_2;
    lStack_b8 = param_2;
    goto LAB_00fda75c;
  }
  if (iVar3 == 2) {
    if ((PTR_PTR_019a2e28[0x10] & 0xe) != 0) {
      if (((DAT_019cee48 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019cee48), iVar3 != 0)) {
        DAT_019cee70 = 0;
        DAT_019cee68 = _UNK_0040fba8;
        DAT_019cee60 = _DAT_0040fba0;
        FUN_01921464(&DAT_019cee48);
      }
      lVar5 = FUN_018f5418();
      lVar2 = DAT_019cee60;
      if ((lVar5 < DAT_019cee60) ||
         (lVar5 = FUN_0192a4f0(DAT_019cee60,DAT_019cee68 + lVar5), lVar5 != lVar2)) {
        puVar6 = &DAT_019cee70;
        goto LAB_00fda710;
      }
      uVar4 = FUN_0192a640(0,&DAT_019cee70);
      pcVar7 = 
      "{}Couldn\'t get data spanning from {} to {}, start timestamp is older than oldest measurement in the buffer."
      ;
      uVar8 = 0x6b;
LAB_00fda6ec:
      FUN_00fda8e4(PTR_PTR_019a2e28,2,pcVar7,uVar8,uVar4,param_4,param_5);
    }
  }
  else {
    auVar9 = (**(code **)(**(long **)(param_2 + 8) + 0x28))(*(long **)(param_2 + 8),param_3);
    if (auVar9._8_8_ < 0) {
      if ((*(uint *)(PTR_PTR_019a2e28 + 0x10) & 0xe) != 0) {
        if (((DAT_019cee58 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019cee58), iVar3 != 0)) {
          DAT_019ceeb0 = 0;
          DAT_019ceea8 = _UNK_0040fba8;
          DAT_019ceea0 = _DAT_0040fba0;
          FUN_01921464(&DAT_019cee58);
        }
        lVar5 = FUN_018f5418();
        lVar2 = DAT_019ceea0;
        if ((DAT_019ceea0 <= lVar5) &&
           (lVar5 = FUN_0192a4f0(DAT_019ceea0,DAT_019ceea8 + lVar5), lVar5 == lVar2)) {
          uVar4 = FUN_0192a640(0,&DAT_019ceeb0);
          pcVar7 = "{}Couldn\'t get data spanning from {} to {}, as the imu buffer is empty.";
          uVar8 = 0x47;
          goto LAB_00fda6ec;
        }
        puVar6 = &DAT_019ceeb0;
LAB_00fda710:
        FUN_0192a790(1,puVar6);
      }
    }
    else if ((*(uint *)(PTR_PTR_019a2e28 + 0x10) & 0xe) != 0) {
      if (((DAT_019cee50 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019cee50), iVar3 != 0)) {
        DAT_019cee90 = 0;
        DAT_019cee88 = _UNK_0040fba8;
        DAT_019cee80 = _DAT_0040fba0;
        FUN_01921464(&DAT_019cee50);
      }
      lVar5 = FUN_018f5418();
      lVar2 = DAT_019cee80;
      if ((lVar5 < DAT_019cee80) ||
         (lVar5 = FUN_0192a4f0(DAT_019cee80,DAT_019cee88 + lVar5), lVar5 != lVar2)) {
        puVar6 = &DAT_019cee90;
        goto LAB_00fda710;
      }
      uVar4 = FUN_0192a640(0,&DAT_019cee90);
      FUN_00fdaa0c(PTR_PTR_019a2e28,2,
                   "{}Couldn\'t get data spanning from {} to {}, as buffer contains {} to {}.",0x48,
                   uVar4,param_4,param_5,auVar9._0_8_,auVar9._8_8_);
    }
  }
  (**(code **)(**(long **)(param_2 + 8) + 0x20))(*(long **)(param_2 + 8),local_c8);
  local_70 = local_90;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 5) = 0xff;
  param_1[6] = &PTR_FUN_01957228;
  local_90[0] = &PTR_FUN_01957228;
  param_1[10] = param_1 + 6;
LAB_00fda75c:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fda81c  FUN_00fda81c  size=16

void FUN_00fda81c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00fda828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 8) + 0x28))();
  return;
}


// ==== 00fda82c  FUN_00fda82c  size=184

void FUN_00fda82c(undefined8 *param_1,long param_2,undefined4 param_3,long param_4)

{
  long lVar1;
  long extraout_x1;
  undefined **local_70 [4];
  undefined1 *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(param_2 + 8) + 0x28))();
  if (param_4 < extraout_x1) {
    FUN_00fda47c(param_1,param_2,param_3,param_4,extraout_x1);
  }
  else {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    *(undefined1 *)(param_1 + 5) = 0xff;
    param_1[6] = &PTR_FUN_01957328;
    local_70[0] = &PTR_FUN_01957328;
    param_1[10] = param_1 + 6;
    local_50 = (undefined1 *)local_70;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fda8e4  FUN_00fda8e4  size=264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fda8e4(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 *local_140;
  undefined *puStack_138;
  undefined8 *local_130;
  undefined *puStack_128;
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
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_140 = &uStack_148;
  local_130 = &local_150;
  local_120 = &local_158;
  puStack_138 = PTR_FUN_01997438;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  puStack_128 = PTR_FUN_01997390;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_01997390;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00fda97c to 00fda9a7 has its CatchHandler @ 00fda9ec */
  local_158 = param_7;
  local_150 = param_6;
  uStack_148 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xfff,&local_140,0);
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


// ==== 00fdaa0c  FUN_00fdaa0c  size=288

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fdaa0c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 *local_160;
  undefined *puStack_158;
  undefined8 *local_150;
  undefined *puStack_148;
  undefined8 *local_140;
  undefined *puStack_138;
  undefined8 *local_130;
  undefined *puStack_128;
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
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_160 = &local_168;
  local_150 = &uStack_170;
  local_188 = param_9;
  puStack_158 = PTR_FUN_01997438;
  puStack_148 = PTR_FUN_01997390;
  local_f0 = &local_e8;
  local_130 = &uStack_180;
  local_140 = &local_178;
  local_120 = &local_188;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_128 = PTR_FUN_01997390;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  puStack_138 = PTR_FUN_01997390;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_01997390;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00fdaabc to 00fdaae7 has its CatchHandler @ 00fdab2c */
  uStack_180 = param_8;
  local_178 = param_7;
  uStack_170 = param_6;
  local_168 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xfffff,&local_160,0);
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


// ==== 00fdab4c  FUN_00fdab4c  size=32

void FUN_00fdab4c(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01957228;
  return;
}


// ==== 00fdab6c  FUN_00fdab6c  size=16

void FUN_00fdab6c(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01957228;
  return;
}


// ==== 00fdab7c  FUN_00fdab7c  size=72

long FUN_00fdab7c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZNK5viper9ImuBuffer26getSpanningImuMeasurementsEjN5OSSDK7Sensors2v39TimestampINS3_16TheTrackingClockEEES6_E4$_10"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZNK5viper9ImuBuffer26getSpanningImuMeasurementsEjN5OSSDK7Sensors2v39TimestampINS3_16TheTrackingClockEEES6_E4$_10"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00fdabc4  FUN_00fdabc4  size=12

undefined ** FUN_00fdabc4(void)

{
  return &PTR_PTR_01957288;
}


// ==== 00fdabd0  FUN_00fdabd0  size=40

void FUN_00fdabd0(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar1 = &PTR_FUN_019572a8;
  puVar1[1] = uVar2;
  return;
}


// ==== 00fdabf8  FUN_00fdabf8  size=24

void FUN_00fdabf8(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_019572a8;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 00fdac10  FUN_00fdac10  size=44

void FUN_00fdac10(long param_1,undefined1 *param_2)

{
  long *plVar1;
  undefined1 local_8 [8];
  
  local_8[0] = *param_2;
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 8);
  (**(code **)(*plVar1 + 0x20))(plVar1,local_8);
  return;
}


// ==== 00fdac3c  FUN_00fdac3c  size=72

long FUN_00fdac3c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZNK5viper9ImuBuffer26getSpanningImuMeasurementsEjN5OSSDK7Sensors2v39TimestampINS3_16TheTrackingClockEEES6_E4$_11"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZNK5viper9ImuBuffer26getSpanningImuMeasurementsEjN5OSSDK7Sensors2v39TimestampINS3_16TheTrackingClockEEES6_E4$_11"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00fdac84  FUN_00fdac84  size=12

undefined ** FUN_00fdac84(void)

{
  return &PTR_PTR_01957308;
}


// ==== 00fdac90  FUN_00fdac90  size=32

void FUN_00fdac90(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01957328;
  return;
}


// ==== 00fdacb0  FUN_00fdacb0  size=16

void FUN_00fdacb0(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01957328;
  return;
}


// ==== 00fdacc0  FUN_00fdacc0  size=72

long FUN_00fdacc0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZNK5viper9ImuBuffer34getImuMeasurementsSpanningToLatestEjN5OSSDK7Sensors2v39TimestampINS3_16TheTrackingClockEEEE4$_12"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZNK5viper9ImuBuffer34getImuMeasurementsSpanningToLatestEjN5OSSDK7Sensors2v39TimestampINS3_16TheTrackingClockEEEE4$_12"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00fdcf88  FUN_00fdcf88  size=1400

void FUN_00fdcf88(long *param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 *puVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  undefined1 (*pauVar8) [16];
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  void *__s;
  ulong uVar17;
  void **ppvVar18;
  void **ppvVar19;
  long lVar20;
  undefined1 auVar21 [16];
  undefined8 local_180;
  long lStack_178;
  void *local_170;
  ulong uStack_168;
  ulong local_160;
  long local_158;
  long lStack_150;
  long local_148;
  long local_138;
  long lStack_130;
  long local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  long local_100;
  undefined8 local_f8;
  undefined8 *local_f0;
  long *local_e8;
  long *local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  long local_c0;
  long lStack_b8;
  undefined8 local_b0;
  long local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 *local_88;
  void *local_80;
  ulong uStack_78;
  undefined8 local_70;
  undefined4 local_64;
  
  FUN_00d00fa4(&local_88,*(undefined8 *)(*param_1 + 0x10),(long)*(int *)((long)param_1 + 0x4c),1);
  puVar1 = local_88;
  local_a0 = *local_88;
  uStack_98 = local_88[1];
                    /* try { // try from 00fdcfdc to 00fdcfe7 has its CatchHandler @ 00fdd564 */
  FUN_00fdd614(param_1,&local_a0);
  uVar17 = (ulong)param_3;
                    /* try { // try from 00fdcff4 to 00fdd003 has its CatchHandler @ 00fdd560 */
  FUN_00f2d5e8(&local_a8,*(undefined8 *)(*param_1 + 0x10),uVar17,uVar17);
  lVar3 = local_a8;
                    /* try { // try from 00fdd008 to 00fdd037 has its CatchHandler @ 00fdd56c */
  FUN_00fdd75c(param_1,local_a8,param_2,param_3);
  local_f8 = (void **)CONCAT44(param_3,param_2);
  FUN_00fdecd8(param_1,1,&local_f8,0,0);
  pauVar8 = (undefined1 (*) [16])param_1[3];
  lVar20 = (long)param_2;
  local_138 = (long)(int)param_1[2] - (long)*(int *)((long)param_1 + 0x4c);
  lStack_130 = local_138 + lVar20;
  local_170 = (void *)(*(long *)*pauVar8 + lStack_130 * 4 + *(long *)pauVar8[1] * local_138 * 4);
  local_148 = *(long *)pauVar8[1];
  local_180._0_4_ = 0;
  lStack_150 = SUB168(*pauVar8,8);
  local_158 = SUB168(*pauVar8,0);
                    /* try { // try from 00fdd0a8 to 00fdd0af has its CatchHandler @ 00fdd55c */
  uStack_168 = lVar20;
  local_160 = uVar17;
  local_128 = local_148;
  local_f8 = &local_80;
  local_f0 = &local_180;
  local_e8 = &local_100;
  local_e0 = (long *)&local_170;
  local_80 = local_170;
  local_70 = local_148;
  FUN_00f451a4(&local_f8);
  pauVar8 = (undefined1 (*) [16])param_1[3];
  local_138 = (long)(int)param_1[2] - (long)*(int *)((long)param_1 + 0x4c);
  local_160 = (ulong)(*(int *)((long)param_1 + 0x4c) - (param_3 + param_2));
  lStack_130 = local_138 + (param_3 + param_2);
  local_138 = local_138 + lVar20;
  local_170 = (void *)(*(long *)*pauVar8 + lStack_130 * 4 + *(long *)pauVar8[1] * local_138 * 4);
  local_148 = *(long *)pauVar8[1];
  local_180 = (ulong)local_180._4_4_ << 0x20;
  lStack_150 = SUB168(*pauVar8,8);
  local_158 = SUB168(*pauVar8,0);
                    /* try { // try from 00fdd11c to 00fdd123 has its CatchHandler @ 00fdd558 */
  uStack_168 = uVar17;
  local_128 = local_148;
  local_f8 = &local_80;
  local_f0 = &local_180;
  local_e8 = &local_100;
  local_e0 = (long *)&local_170;
  local_80 = local_170;
  local_70 = local_148;
  FUN_00f451a4(&local_f8);
  pauVar8 = (undefined1 (*) [16])param_1[3];
  local_c0 = ((long)(int)param_1[2] - (long)*(int *)((long)param_1 + 0x4c)) + lVar20;
  local_f8 = (void **)(*(long *)*pauVar8 + local_c0 * 4 + *(long *)pauVar8[1] * local_c0 * 4);
  local_d0 = *(undefined8 *)pauVar8[1];
  uStack_d8 = SUB168(*pauVar8,8);
  local_e0 = SUB168(*pauVar8,0);
                    /* try { // try from 00fdd174 to 00fdd183 has its CatchHandler @ 00fdd554 */
  local_f0 = (undefined8 *)uVar17;
  local_e8 = (long *)uVar17;
  lStack_b8 = local_c0;
  local_b0 = local_d0;
  FUN_00f2d5e8(&local_100,*(undefined8 *)(*param_1 + 0x10),uVar17,uVar17);
                    /* try { // try from 00fdd188 to 00fdd193 has its CatchHandler @ 00fdd504 */
  FUN_00fddc54(lVar3,&local_f8,local_100);
  lVar3 = param_1[5];
  lVar6 = (long)(int)param_1[2];
  lVar9 = (long)*(int *)((long)param_1 + 0x4c);
  uVar5 = lVar3 + lVar6 * 4 + lVar9 * -4 + lVar20 * 4;
  uVar10 = uVar17;
  if (((uVar5 & 3) == 0) && (uVar10 = (ulong)-((uint)uVar5 >> 2) & 3, (long)uVar17 <= (long)uVar10))
  {
    uVar10 = uVar17;
  }
  uVar13 = uVar17 - uVar10;
  uVar5 = uVar13 + 3;
  if (-1 < (long)uVar13) {
    uVar5 = uVar13;
  }
  if (0 < (long)uVar10) {
    if (uVar10 < 8) {
      uVar14 = 0;
    }
    else {
      uVar14 = uVar10 & 0xfffffffffffffff8;
      puVar11 = (undefined8 *)(lVar3 + ((lVar6 + lVar20) - lVar9) * 4 + 0x10);
      auVar21 = NEON_fmov(0x3f800000,4);
      uVar16 = uVar14;
      do {
        puVar11[-1] = auVar21._8_8_;
        puVar11[-2] = auVar21._0_8_;
        puVar11[1] = auVar21._8_8_;
        *puVar11 = auVar21._0_8_;
        uVar16 = uVar16 - 8;
        puVar11 = puVar11 + 4;
      } while (uVar16 != 0);
      if (uVar10 == uVar14) goto LAB_00fdd24c;
    }
    lVar15 = uVar10 - uVar14;
    puVar4 = (undefined4 *)(lVar3 + ((uVar14 + lVar6 + lVar20) - lVar9) * 4);
    do {
      lVar15 = lVar15 + -1;
      *puVar4 = 0x3f800000;
      puVar4 = puVar4 + 1;
    } while (lVar15 != 0);
  }
LAB_00fdd24c:
  lVar15 = (uVar5 & 0xfffffffffffffffc) + uVar10;
  if (3 < (long)uVar13) {
    auVar21 = NEON_fmov(0x3f800000,4);
    puVar11 = (undefined8 *)(lVar3 + ((uVar10 + lVar6 + lVar20) - lVar9) * 4);
    uVar16 = uVar10;
    do {
      uVar16 = uVar16 + 4;
      puVar11[1] = auVar21._8_8_;
      *puVar11 = auVar21._0_8_;
      puVar11 = puVar11 + 2;
    } while ((long)uVar16 < lVar15);
  }
  if (lVar15 < (long)uVar17) {
    uVar13 = (long)uVar13 % 4;
    if (7 < uVar13) {
      uVar16 = uVar13 & 0xfffffffffffffff8;
      lVar15 = lVar15 + uVar16;
      puVar11 = (undefined8 *)
                (lVar3 + ((uVar10 + (uVar5 & 0xfffffffffffffffc) + lVar6 + lVar20) - lVar9) * 4 +
                0x10);
      auVar21 = NEON_fmov(0x3f800000,4);
      uVar5 = uVar16;
      do {
        puVar11[-1] = auVar21._8_8_;
        puVar11[-2] = auVar21._0_8_;
        puVar11[1] = auVar21._8_8_;
        *puVar11 = auVar21._0_8_;
        uVar5 = uVar5 - 8;
        puVar11 = puVar11 + 4;
      } while (uVar5 != 0);
      if (uVar13 == uVar16) goto LAB_00fdd2f8;
    }
    lVar12 = uVar17 - lVar15;
    puVar4 = (undefined4 *)(lVar3 + ((lVar15 + lVar6 + lVar20) - lVar9) * 4);
    do {
      lVar12 = lVar12 + -1;
      *puVar4 = 0x3f800000;
      puVar4 = puVar4 + 1;
    } while (lVar12 != 0);
  }
LAB_00fdd2f8:
  plVar7 = (long *)param_1[3];
  uVar10 = (ulong)*(int *)((long)param_1 + 0x4c);
  local_148 = plVar7[2];
  local_180 = *plVar7;
  lStack_178 = plVar7[1];
  local_138 = (long)(int)param_1[2] - uVar10;
  local_170 = (void *)(*plVar7 + local_138 * 4 + local_148 * local_138 * 4);
  local_120 = *puVar1;
  uStack_118 = puVar1[1];
  __s = (void *)(param_1[4] + (long)(int)param_1[2] * 4 + uVar10 * -4);
  uVar5 = uVar10;
  if ((((ulong)__s & 3) == 0) && (uVar5 = (ulong)-((uint)__s >> 2) & 3, (long)uVar10 <= (long)uVar5)
     ) {
    uVar5 = uVar10;
  }
  uVar13 = uVar10 - uVar5;
  uVar17 = uVar13 + 3;
  if (-1 < (long)uVar13) {
    uVar17 = uVar13;
  }
  uStack_168 = uVar10;
  local_160 = uVar10;
  local_158 = local_180;
  lStack_150 = lStack_178;
  lStack_130 = local_138;
  local_128 = local_148;
  local_80 = __s;
  uStack_78 = uVar10;
  if (0 < (long)uVar5) {
    memset(__s,0,uVar5 << 2);
  }
  lVar3 = (uVar17 & 0xfffffffffffffffc) + uVar5;
  if (3 < (long)uVar13) {
    lVar6 = lVar3;
    if ((long)uVar13 < 8) {
      lVar6 = uVar5 + 4;
    }
    memset((void *)((long)__s + uVar5 * 4),0,(lVar6 + ~uVar5) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar3 < (long)uVar10) {
    memset((void *)((long)__s + lVar3 * 4),0,((long)uVar13 % 4) * 4);
  }
  local_64 = 0x3f800000;
                    /* try { // try from 00fdd400 to 00fdd413 has its CatchHandler @ 00fdd500 */
  FUN_00fe44d4(&local_170,&local_120,&local_80,&local_64);
  lVar3 = local_100;
  local_100 = 0;
  if (lVar3 != 0) {
    local_160 = *(undefined8 *)(lVar3 + -8);
    uStack_168 = SUB168(*(undefined1 (*) [16])(lVar3 + -0x18),8);
    local_170 = SUB168(*(undefined1 (*) [16])(lVar3 + -0x18),0);
    lVar3 = *(long *)(lVar3 + -0x28);
    ppvVar18 = &local_170;
    do {
      ppvVar19 = (void **)ppvVar18[2];
                    /* try { // try from 00fdd440 to 00fdd44f has its CatchHandler @ 00fdd610 */
      uVar2 = FUN_007f0050(lVar3 + 8);
      FUN_016f194c(uVar2,ppvVar18);
      ppvVar18 = ppvVar19;
    } while (ppvVar19 != (void **)0x0);
  }
  lVar3 = local_a8;
  local_a8 = 0;
  if (lVar3 != 0) {
    local_160 = *(undefined8 *)(lVar3 + -8);
    uStack_168 = SUB168(*(undefined1 (*) [16])(lVar3 + -0x18),8);
    local_170 = SUB168(*(undefined1 (*) [16])(lVar3 + -0x18),0);
    lVar3 = *(long *)(lVar3 + -0x28);
    ppvVar18 = &local_170;
    do {
      ppvVar19 = (void **)ppvVar18[2];
                    /* try { // try from 00fdd484 to 00fdd493 has its CatchHandler @ 00fdd60c */
      uVar2 = FUN_007f0050(lVar3 + 8);
      FUN_016f194c(uVar2,ppvVar18);
      ppvVar18 = ppvVar19;
    } while (ppvVar19 != (void **)0x0);
  }
  puVar1 = local_88;
  local_88 = (undefined8 *)0x0;
  if (puVar1 != (undefined8 *)0x0) {
    local_160 = puVar1[-1];
    uStack_168 = SUB168(*(undefined1 (*) [16])(puVar1 + -3),8);
    local_170 = SUB168(*(undefined1 (*) [16])(puVar1 + -3),0);
    lVar3 = puVar1[-5];
    ppvVar18 = &local_170;
    do {
      ppvVar19 = (void **)ppvVar18[2];
                    /* try { // try from 00fdd4c8 to 00fdd4d7 has its CatchHandler @ 00fdd608 */
      uVar2 = FUN_007f0050(lVar3 + 8);
      FUN_016f194c(uVar2,ppvVar18);
      ppvVar18 = ppvVar19;
    } while (ppvVar19 != (void **)0x0);
  }
  return;
}


// ==== 00fdd614  FUN_00fdd614  size=328

void FUN_00fdd614(long param_1,long *param_2)

{
  int *piVar1;
  void *__s;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  int *piVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  long local_70;
  long lStack_68;
  
  if (*(long *)(param_1 + 0xa0) != 0) {
    FUN_00fddef4(param_1);
  }
  lStack_68 = param_2[1];
  local_70 = *param_2;
  FUN_00fde5f8(param_1,&local_70);
  if (*(long *)(param_1 + 8) != 0) {
    auVar9 = FUN_010142b8(*(long *)(param_1 + 8),*(undefined4 *)(param_1 + 0x4c),1);
    piVar7 = auVar9._8_8_;
    if (auVar9._0_8_ != 0) {
      piVar1 = piVar7 + auVar9._0_8_ * 2;
      do {
        uVar5 = (ulong)piVar7[2];
        __s = (void *)(*param_2 + (long)*piVar7 * 4);
        uVar6 = uVar5;
        if ((((ulong)__s & 3) == 0) &&
           (uVar6 = (ulong)-((uint)__s >> 2) & 3, (long)uVar5 <= (long)uVar6)) {
          uVar6 = uVar5;
        }
        uVar8 = uVar5 - uVar6;
        uVar3 = uVar8 + 3;
        if (-1 < (long)uVar8) {
          uVar3 = uVar8;
        }
        if (0 < (long)uVar6) {
          memset(__s,0,uVar6 << 2);
        }
        lVar2 = (uVar3 & 0xfffffffffffffffc) + uVar6;
        if (3 < (long)uVar8) {
          lVar4 = lVar2;
          if ((long)uVar8 < 8) {
            lVar4 = uVar6 + 4;
          }
          memset((void *)((long)__s + uVar6 * 4),0,(lVar4 + ~uVar6) * 4 + 0x10 & 0xfffffffffffffff0)
          ;
        }
        if (lVar2 < (long)uVar5) {
          memset((void *)((long)__s + lVar2 * 4),0,((long)uVar8 % 4) * 4);
        }
        piVar7 = piVar7 + 2;
      } while (piVar7 != piVar1);
    }
  }
  return;
}


// ==== 00fdd75c  FUN_00fdd75c  size=1180

void FUN_00fdd75c(long *param_1,long *param_2,int param_3,int param_4)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  float *pfVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  float *pfVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long *plVar23;
  long *plVar24;
  ulong uVar25;
  long lVar26;
  void *__s;
  long lVar27;
  int iVar28;
  ulong uVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  ulong uVar33;
  undefined4 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  long local_190;
  long lStack_188;
  long local_180;
  long local_170;
  ulong uStack_168;
  ulong local_160;
  long local_158;
  long lStack_150;
  long local_148;
  undefined8 local_138;
  long lStack_130;
  long local_128;
  long lStack_120;
  ulong local_118;
  ulong uStack_110;
  long local_108;
  long lStack_100;
  long local_f8;
  undefined8 local_e8;
  long lStack_e0;
  long local_d8;
  long local_d0;
  ulong uStack_c8;
  ulong local_c0;
  long lStack_b8;
  long local_a8;
  ulong uStack_a0;
  ulong local_98;
  long lStack_90;
  long local_80;
  long lStack_78;
  long *local_70;
  undefined4 local_64;
  
  iVar4 = *(int *)((long)param_1 + 0x4c);
  lVar32 = (long)iVar4;
  uVar25 = (ulong)param_4;
  uVar29 = lVar32 - param_3;
  iVar28 = (int)uVar29;
  uVar3 = iVar28 + 6;
  if (-1 < (int)(iVar28 + 3U)) {
    uVar3 = iVar28 + 3U;
  }
  uVar3 = uVar3 & 0xfffffffc;
  FUN_00d0050c(&local_70,*(undefined8 *)(*param_1 + 0x10),uVar25,(long)(int)uVar3);
  __s = (void *)*local_70;
  uVar30 = local_70[2] * local_70[1];
  uVar18 = uVar30 + 3;
  if (-1 < (long)uVar30) {
    uVar18 = uVar30;
  }
  uVar33 = uVar18 & 0xfffffffffffffffc;
  if (3 < (long)uVar30) {
    uVar13 = uVar33;
    if ((long)uVar33 < 5) {
      uVar13 = 4;
    }
    memset(__s,0,uVar13 << 2);
  }
  if ((long)uVar33 < (long)uVar30) {
    memset((void *)((long)__s + uVar33 * 4),0,uVar30 * 4 + ((long)uVar18 >> 2) * -0x10);
  }
  lVar31 = *local_70;
  uVar18 = local_70[1];
  lVar27 = local_70[2];
  if ((long)uVar18 <= (long)uVar25) {
    uVar25 = uVar18;
  }
  if ((long)uVar25 < 1) goto LAB_00fdd8d0;
  if (uVar25 == 1) {
    uVar30 = 0;
LAB_00fdd890:
    lVar17 = uVar25 - uVar30;
    puVar7 = (undefined4 *)
             (lVar31 + ((uVar30 * (lVar27 + 1) + (long)(int)uVar3) - (long)(iVar4 - param_3)) * 4);
    do {
      *puVar7 = 0x3f800000;
      lVar17 = lVar17 + -1;
      puVar7 = puVar7 + lVar27 + 1;
    } while (lVar17 != 0);
  }
  else {
    uVar18 = 0;
    puVar7 = (undefined4 *)(lVar31 + (long)(int)(uVar3 - iVar28) * 4);
    uVar30 = uVar25 & 0xfffffffffffffffe;
    do {
      uVar18 = uVar18 + 2;
      *puVar7 = 0x3f800000;
      puVar7[lVar27 + 1] = 0x3f800000;
      puVar7 = puVar7 + lVar27 * 2 + 2;
    } while (uVar30 != uVar18);
    if (uVar25 != uVar30) goto LAB_00fdd890;
  }
  uVar18 = local_70[1];
  lVar27 = local_70[2];
  lVar31 = *local_70;
LAB_00fdd8d0:
  lStack_78 = local_70[1];
  local_80 = *local_70;
  lVar26 = lVar27 - uVar29;
  lVar17 = lVar31 + lVar26 * 4;
                    /* try { // try from 00fdd8f0 to 00fdd8ff has its CatchHandler @ 00fddbfc */
  local_d0 = lVar17;
  uStack_c8 = uVar18;
  local_c0 = uVar29;
  lStack_b8 = lVar27;
  local_a8 = lVar17;
  uStack_a0 = uVar18;
  local_98 = uVar29;
  lStack_90 = lVar27;
  FUN_00fde704(param_1,&local_a8,&local_d0);
  if ((0 < iVar28) && (0 < (long)uVar18)) {
    lVar21 = (long)(int)param_1[2];
    lVar6 = param_1[5];
    lVar22 = (long)*(int *)((long)param_1 + 0x4c);
    lVar20 = (long)param_3;
    uVar25 = uVar29;
    if ((long)uVar29 < 2) {
      uVar25 = 1;
    }
    lVar19 = (lVar27 + lVar20) - lVar32;
    lVar1 = lVar31 + lVar19 * 4;
    lVar2 = lVar6 + ((lVar21 + lVar20) - lVar22) * 4;
    lVar16 = 0;
    uVar30 = 0;
    uVar33 = uVar25 & 0x7ffffffffffffff8;
    puVar12 = (undefined8 *)(lVar1 + 0x10);
    puVar15 = (undefined8 *)(lVar2 + 0x10);
    do {
      if ((uVar25 < 8) ||
         ((puVar9 = puVar15, puVar11 = puVar12, uVar13 = uVar33,
          lVar31 + (lVar19 + lVar27 * uVar30) * 4 <
          lVar6 + ((uVar25 + lVar21 + lVar20) - lVar22) * 4 &&
          ((ulong)(lVar6 + lVar21 * 4 + lVar22 * -4 + (long)param_3 * 4) <
           lVar31 + (((lVar27 + uVar25 + lVar20) - lVar32) + lVar27 * uVar30) * 4)))) {
        uVar13 = 0;
LAB_00fdd9c8:
        lVar8 = uVar25 - uVar13;
        pfVar10 = (float *)(lVar2 + uVar13 * 4);
        pfVar14 = (float *)(lVar1 + (uVar13 + lVar16) * 4);
        do {
          lVar8 = lVar8 + -1;
          *pfVar14 = *pfVar14 * SQRT(*pfVar10);
          pfVar10 = pfVar10 + 1;
          pfVar14 = pfVar14 + 1;
        } while (lVar8 != 0);
      }
      else {
        do {
          uVar5 = puVar9[-2];
          uVar36 = puVar9[1];
          uVar35 = *puVar9;
          uVar13 = uVar13 - 8;
          puVar11[-1] = CONCAT44((float)((ulong)puVar11[-1] >> 0x20) *
                                 SQRT((float)((ulong)puVar9[-1] >> 0x20)),
                                 (float)puVar11[-1] * SQRT((float)puVar9[-1]));
          puVar11[-2] = CONCAT44((float)((ulong)puVar11[-2] >> 0x20) *
                                 SQRT((float)((ulong)uVar5 >> 0x20)),
                                 (float)puVar11[-2] * SQRT((float)uVar5));
          puVar11[1] = CONCAT44((float)((ulong)puVar11[1] >> 0x20) *
                                SQRT((float)((ulong)uVar36 >> 0x20)),
                                (float)puVar11[1] * SQRT((float)uVar36));
          *puVar11 = CONCAT44((float)((ulong)*puVar11 >> 0x20) *
                              SQRT((float)((ulong)uVar35 >> 0x20)),
                              (float)*puVar11 * SQRT((float)uVar35));
          puVar9 = puVar9 + 4;
          puVar11 = puVar11 + 4;
        } while (uVar13 != 0);
        uVar13 = uVar33;
        if (uVar25 != uVar33) goto LAB_00fdd9c8;
      }
      uVar30 = uVar30 + 1;
      puVar12 = (undefined8 *)((long)puVar12 + lVar27 * 4);
      lVar16 = lVar16 + lVar27;
    } while (uVar30 != uVar18);
  }
  local_138 = 0;
  local_e8 = 0;
  lStack_100 = lStack_78;
  local_108 = local_80;
  lStack_150 = lStack_78;
  local_158 = local_80;
  local_180 = param_2[2];
  lStack_188 = param_2[1];
  local_190 = *param_2;
  local_64 = 0x3f800000;
                    /* try { // try from 00fdda88 to 00fdda9b has its CatchHandler @ 00fddbf8 */
  local_170 = lVar17;
  uStack_168 = uVar18;
  local_160 = uVar29;
  local_148 = lVar27;
  lStack_130 = lVar26;
  local_128 = lVar27;
  lStack_120 = lVar17;
  local_118 = uVar18;
  uStack_110 = uVar29;
  local_f8 = lVar27;
  lStack_e0 = lVar26;
  local_d8 = lVar27;
  FUN_00fe1d58(&local_190,&local_170,&local_64,0);
  plVar23 = local_70;
  lVar32 = param_2[2];
  if (0 < lVar32) {
    lVar26 = *param_2;
    lVar6 = param_2[1];
    lVar27 = 0;
    lVar20 = 0;
    lVar31 = 0;
    lVar17 = lVar26;
    do {
      lVar21 = lVar6;
      if (lVar31 <= lVar6) {
        lVar21 = lVar31;
      }
      lVar22 = lVar21;
      if (lVar31 < lVar6) {
        lVar22 = lVar21 + 1;
      }
      lVar1 = lVar6;
      if (lVar6 <= lVar31) {
        lVar1 = lVar31;
      }
      if (lVar22 < lVar6) {
        lVar16 = lVar6 - lVar31;
        lVar2 = 0;
        if (lVar31 <= lVar6) {
          lVar2 = lVar16;
        }
        uVar25 = lVar2 - (ulong)(lVar16 != 0 && lVar31 <= lVar6);
        if ((7 < uVar25) && (lVar6 == 1)) {
          lVar22 = lVar22 + (uVar25 & 0xfffffffffffffff8);
          uVar29 = (lVar1 + lVar20) - (ulong)(lVar16 != 0 && lVar31 <= lVar6) & 0xfffffffffffffff8;
          puVar12 = (undefined8 *)(lVar26 + 0x10 + (lVar21 + lVar27 + (ulong)(lVar31 < lVar6)) * 4);
          puVar15 = (undefined8 *)(lVar26 + 0x10 + (lVar31 + lVar21 + (ulong)(lVar31 < lVar6)) * 4);
          do {
            puVar9 = puVar15 + -1;
            uVar5 = puVar15[-2];
            uVar36 = puVar15[1];
            uVar35 = *puVar15;
            uVar29 = uVar29 - 8;
            puVar15 = puVar15 + 4;
            puVar12[-1] = *puVar9;
            puVar12[-2] = uVar5;
            puVar12[1] = uVar36;
            *puVar12 = uVar35;
            puVar12 = puVar12 + 4;
          } while (uVar29 != 0);
          if (uVar25 == (uVar25 & 0xfffffffffffffff8)) goto LAB_00fddacc;
        }
        puVar7 = (undefined4 *)(lVar26 + (lVar31 + lVar6 * lVar22) * 4);
        do {
          uVar34 = *puVar7;
          puVar7 = puVar7 + lVar6;
          *(undefined4 *)(lVar17 + lVar22 * 4) = uVar34;
          lVar22 = lVar22 + 1;
        } while (lVar22 < lVar6);
      }
LAB_00fddacc:
      lVar31 = lVar31 + 1;
      lVar20 = lVar20 + -1;
      lVar27 = lVar27 + lVar6;
      lVar17 = lVar17 + lVar6 * 4;
    } while (lVar31 != lVar32);
  }
  local_70 = (long *)0x0;
  if (plVar23 != (long *)0x0) {
    uStack_168 = plVar23[-2];
    local_170 = plVar23[-3];
    local_160 = plVar23[-1];
    lVar32 = plVar23[-5];
    plVar23 = &local_170;
    do {
      plVar24 = (long *)plVar23[2];
                    /* try { // try from 00fddbc0 to 00fddbcf has its CatchHandler @ 00fddc50 */
      uVar5 = FUN_007f0050(lVar32 + 8);
      FUN_016f194c(uVar5,plVar23);
      plVar23 = plVar24;
    } while (plVar24 != (long *)0x0);
  }
  return;
}


// ==== 00fddc54  FUN_00fddc54  size=672

bool FUN_00fddc54(long *param_1,long *param_2,undefined1 (*param_3) [16])

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined4 *puVar6;
  ulong uVar7;
  undefined1 (*pauVar8) [16];
  undefined8 *puVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  undefined1 (*pauVar17) [16];
  undefined1 auVar18 [16];
  undefined4 uVar19;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  undefined8 *local_58;
  ulong uStack_50;
  ulong local_48;
  ulong uStack_40;
  undefined1 local_2c;
  int local_28;
  
  uStack_50 = *(ulong *)(*param_3 + 8);
  local_48 = *(ulong *)param_3[1];
  local_58 = *(undefined8 **)*param_3;
  if (0 < (long)local_48) {
    lVar12 = param_1[1];
    lVar14 = param_1[2];
    lVar16 = *param_1;
    uVar15 = 0;
    lVar3 = lVar16 + lVar12 * lVar14 * 4;
    pauVar17 = (undefined1 (*) [16])(lVar3 + -0x10);
    lVar3 = lVar3 + -4;
    puVar4 = local_58;
    do {
      uVar13 = uStack_50;
      if ((long)uVar15 <= (long)uStack_50) {
        uVar13 = uVar15;
      }
      if ((long)uVar13 < 1) {
        uVar13 = 0;
      }
      else {
        if (uVar13 < 4) {
LAB_00fddd04:
          uVar5 = 0;
        }
        else {
          uVar5 = (long)local_58 + uStack_50 * uVar15 * 4;
          uVar7 = lVar16 + lVar12 * (lVar14 - uVar15) * 4;
          if ((uVar5 < uVar7) && (uVar7 + uVar13 * -4 < uVar5 + uVar13 * 4)) goto LAB_00fddd04;
          uVar7 = uVar13 & 0xfffffffffffffffc;
          uVar5 = uVar13 & 0xfffffffffffffffc;
          pauVar8 = pauVar17;
          puVar9 = puVar4;
          do {
            uVar7 = uVar7 - 4;
            auVar18 = NEON_rev64(*pauVar8,4);
            auVar18 = NEON_ext(auVar18,auVar18,8,1);
            puVar9[1] = auVar18._8_8_;
            *puVar9 = auVar18._0_8_;
            pauVar8 = pauVar8 + -1;
            puVar9 = puVar9 + 2;
          } while (uVar7 != 0);
          if (uVar13 == uVar5) goto LAB_00fddd28;
        }
        puVar6 = (undefined4 *)(lVar3 + uVar5 * -4);
        do {
          *(undefined4 *)((long)puVar4 + uVar5 * 4) = *puVar6;
          uVar5 = uVar5 + 1;
          puVar6 = puVar6 + -1;
        } while (uVar13 != uVar5);
      }
LAB_00fddd28:
      if ((long)uVar13 < (long)uStack_50) {
        *(undefined4 *)((long)local_58 + (uVar13 + uVar13 * uStack_50) * 4) =
             *(undefined4 *)(lVar16 + (lVar12 + ~uVar13 + (lVar14 + ~uVar13) * lVar12) * 4);
      }
      uVar15 = uVar15 + 1;
      puVar4 = (undefined8 *)((long)puVar4 + uStack_50 * 4);
      pauVar17 = (undefined1 (*) [16])((long)pauVar17 + lVar12 * -4);
      lVar3 = lVar3 + lVar12 * -4;
    } while (uVar15 != local_48);
    local_58 = *(undefined8 **)*param_3;
    uStack_50 = *(ulong *)(*param_3 + 8);
    local_48 = *(ulong *)param_3[1];
  }
  local_2c = 0;
  uStack_40 = uStack_50;
  FUN_00fe1eec(&local_58,param_3);
  if (local_28 == 0) {
    uVar15 = param_2[1];
    if ((0 < (long)uVar15) && (lVar3 = param_2[2], 0 < lVar3)) {
      lVar16 = param_2[9];
      lVar14 = *param_2;
      lVar12 = 0;
      do {
        if (0 < lVar3) {
          lVar11 = 0;
          do {
            uVar19 = 0x3f800000;
            if (lVar12 != lVar11) {
              uVar19 = 0;
            }
            *(undefined4 *)(lVar14 + lVar11 * 4) = uVar19;
            lVar3 = param_2[2];
            lVar11 = lVar11 + 1;
          } while (lVar11 < lVar3);
          uVar15 = param_2[1];
        }
        lVar12 = lVar12 + 1;
        lVar14 = lVar14 + lVar16 * 4;
      } while (lVar12 < (long)uVar15);
    }
    local_70 = *(long *)param_3[1];
    uStack_78 = SUB168(*param_3,8);
    local_80 = SUB168(*param_3,0);
    if (local_70 != 0) {
      FUN_00fe39a4(&local_80,param_2);
      uVar15 = param_2[1];
    }
    iVar10 = (int)uVar15;
    if (1 < iVar10) {
      uVar13 = 0;
      uVar5 = uVar15 & 0xffffffff;
      iVar1 = iVar10 + -1;
      do {
        if ((long)uVar13 < (long)(iVar10 - (int)uVar13)) {
          uVar7 = uVar13;
          iVar2 = iVar1;
          do {
            lVar3 = *param_2;
            lVar12 = (long)iVar2;
            iVar2 = iVar2 + -1;
            lVar14 = (uVar7 + uVar13 * param_2[9]) * 4;
            lVar12 = ((long)((iVar10 + -1) - (int)uVar13) + param_2[9] * lVar12) * 4;
            uVar19 = *(undefined4 *)(lVar3 + lVar14);
            uVar7 = uVar7 + 1;
            *(undefined4 *)(lVar3 + lVar14) = *(undefined4 *)(lVar3 + lVar12);
            *(undefined4 *)(lVar3 + lVar12) = uVar19;
          } while (uVar5 != uVar7);
        }
        uVar13 = uVar13 + 1;
        uVar5 = (ulong)((int)uVar5 - 1);
        iVar1 = iVar1 + -1;
      } while (uVar13 != (uVar15 >> 1 & 0x7fffffff));
    }
  }
  return local_28 == 0;
}


// ==== 00fddef4  FUN_00fddef4  size=1600

void FUN_00fddef4(long *param_1)

{
  uint *puVar1;
  ulong uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  uint *puVar10;
  void *pvVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  undefined1 auVar17 [16];
  long local_1c0;
  ulong uStack_1b8;
  ulong local_1b0;
  long local_1a8;
  long lStack_1a0;
  long local_198;
  long local_188;
  long lStack_180;
  long local_178;
  long local_170;
  long lStack_168;
  long local_158;
  long lStack_150;
  long *local_140;
  long local_138;
  long lStack_130;
  long local_120;
  long lStack_118;
  long local_108;
  long lStack_100;
  long local_f8;
  long lStack_f0;
  long local_e0;
  long lStack_d8;
  void *local_c8;
  ulong uStack_c0;
  long *local_b0 [2];
  long local_a0;
  long local_98;
  long lStack_90;
  long local_80;
  long lStack_78;
  undefined4 local_64;
  
  if ((int)param_1[0xe] != 0) {
    lVar13 = (long)*(int *)((long)param_1 + 0x4c);
    lVar5 = (long)(int)param_1[2] * 4;
    lVar14 = param_1[4] + lVar5 + lVar13 * -4;
    lVar5 = param_1[5] + lVar5 + lVar13 * -4;
    local_98 = lVar5;
    lStack_90 = lVar13;
    local_80 = lVar14;
    lStack_78 = lVar13;
    if (param_1[1] == 0) {
      auVar17 = ZEXT816(0);
    }
    else {
      auVar17 = FUN_010142b8(param_1[1],*(int *)((long)param_1 + 0x4c),1);
    }
    puVar10 = auVar17._8_8_;
    lVar12 = auVar17._0_8_;
    iVar3 = FUN_016dc494(lVar12,puVar10);
    FUN_00fdfa7c(local_b0,param_1 + 0xc,*(undefined8 *)(*param_1 + 0x10),0);
    if (iVar3 < 1) {
      plVar7 = (long *)param_1[3];
      uStack_1b8 = (ulong)*(int *)((long)param_1 + 0x4c);
      local_188 = (long)(int)param_1[2] - uStack_1b8;
      local_1c0 = *plVar7 + local_188 * 4 + plVar7[2] * local_188 * 4;
      lStack_1a0 = plVar7[1];
      local_1a8 = *plVar7;
      local_198 = plVar7[2];
      local_1b0 = uStack_1b8;
      lStack_180 = local_188;
      local_178 = local_198;
      if ((local_a0 == -1) || ((local_b0[0] == (long *)0x0 && (local_a0 != 0)))) goto LAB_00fde530;
                    /* try { // try from 00fde198 to 00fde1a7 has its CatchHandler @ 00fde540 */
      FUN_00fdebdc(&local_1c0,&local_80,&local_98);
    }
    else {
      if ((char)param_1[0xb] == '\0') {
        if ((char)param_1[10] == '\0') {
          lStack_100 = (long)*(int *)((long)param_1 + 0x4c);
          lStack_f0 = ((long *)param_1[3])[2];
          lVar9 = (int)param_1[2] - lStack_100;
          local_f8 = (int)param_1[3] + lStack_100;
          local_108 = *(long *)param_1[3] + lVar9 * 4 + lStack_f0 * lVar9 * 4;
          if ((local_a0 == -1) || ((local_b0[0] == (long *)0x0 && (local_a0 != 0))))
          goto LAB_00fde530;
                    /* try { // try from 00fde238 to 00fde24f has its CatchHandler @ 00fde534 */
          local_138 = lVar5;
          lStack_130 = lVar13;
          local_120 = lVar14;
          lStack_118 = lVar13;
          FUN_0142f0c0(&local_108,local_a0,local_b0[0],&local_120,&local_138,lVar12,puVar10,
                       *(undefined8 *)(*param_1 + 0x10));
        }
        else {
          if ((local_a0 == -1) || ((local_b0[0] == (long *)0x0 && (local_a0 != 0)))) {
LAB_00fde530:
                    /* WARNING: Subroutine does not return */
            FUN_0068cbd4();
          }
                    /* try { // try from 00fde1cc to 00fde1db has its CatchHandler @ 00fde538 */
          FUN_00fdfc14(param_1,local_a0,local_b0[0],lVar12,puVar10);
        }
      }
      else {
        uVar6 = (ulong)*puVar10;
        if (0 < (int)*puVar10) {
          plVar7 = (long *)param_1[3];
          local_1b0 = (ulong)*(int *)((long)param_1 + 0x4c);
          local_188 = (long)(int)param_1[2] - local_1b0;
          local_1c0 = *plVar7 + local_188 * 4 + plVar7[2] * local_188 * 4;
          lStack_1a0 = plVar7[1];
          local_1a8 = *plVar7;
          local_198 = plVar7[2];
          lVar5 = (long)(int)param_1[2] * 4;
          uStack_c0 = (ulong)(int)*puVar10;
          local_c8 = (void *)(param_1[4] + lVar5 + local_1b0 * -4);
          lStack_d8 = (long)(int)*puVar10;
          local_e0 = param_1[5] + lVar5 + local_1b0 * -4;
          uStack_1b8 = uVar6;
          lStack_180 = local_188;
          local_178 = local_198;
          if ((local_a0 == -1) || ((local_b0[0] == (long *)0x0 && (local_a0 != 0))))
          goto LAB_00fde530;
                    /* try { // try from 00fde048 to 00fde057 has its CatchHandler @ 00fde53c */
          FUN_00fdebdc(&local_1c0,&local_c8,&local_e0);
        }
        if (local_a0 != 0) {
          plVar8 = local_b0[0] + local_a0 * 3;
          plVar7 = local_b0[0];
          do {
            uVar15 = (long)*(int *)((long)param_1 + 0x4c) - (long)(int)plVar7[1];
            pvVar11 = (void *)(*plVar7 + (long)(int)plVar7[1] * 4);
            uVar6 = uVar15;
            if ((((ulong)pvVar11 & 3) == 0) &&
               (uVar6 = (ulong)-((uint)pvVar11 >> 2) & 3, (long)uVar15 <= (long)uVar6)) {
              uVar6 = uVar15;
            }
            uVar16 = uVar15 - uVar6;
            uVar2 = uVar16 + 3;
            if (-1 < (long)uVar16) {
              uVar2 = uVar16;
            }
            if (0 < (long)uVar6) {
              memset(pvVar11,0,uVar6 << 2);
            }
            lVar5 = (uVar2 & 0xfffffffffffffffc) + uVar6;
            if (3 < (long)uVar16) {
              lVar13 = lVar5;
              if ((long)uVar16 < 8) {
                lVar13 = uVar6 + 4;
              }
              memset((void *)((long)pvVar11 + uVar6 * 4),0,
                     (lVar13 + ~uVar6) * 4 + 0x10 & 0xfffffffffffffff0);
            }
            if (lVar5 < (long)uVar15) {
              memset((void *)((long)pvVar11 + lVar5 * 4),0,((long)uVar16 % 4) * 4);
            }
            plVar7 = plVar7 + 3;
          } while (plVar7 != plVar8);
        }
      }
                    /* try { // try from 00fde25c to 00fde267 has its CatchHandler @ 00fde598 */
      FUN_00d00fa4(&local_140,*(undefined8 *)(*param_1 + 0x10),(long)*(int *)((long)param_1 + 0x4c),
                   1);
      plVar7 = local_140;
      local_158 = *local_140;
      lStack_150 = local_140[1];
                    /* try { // try from 00fde278 to 00fde283 has its CatchHandler @ 00fde548 */
      FUN_00fde5f8(param_1,&local_158);
      if (lVar12 != 0) {
        puVar1 = puVar10 + lVar12 * 2;
        do {
          uVar6 = (ulong)(int)puVar10[2];
          pvVar11 = (void *)(*plVar7 + (long)(int)*puVar10 * 4);
          uVar15 = uVar6;
          if ((((ulong)pvVar11 & 3) == 0) &&
             (uVar15 = (ulong)-((uint)pvVar11 >> 2) & 3, (long)uVar6 <= (long)uVar15)) {
            uVar15 = uVar6;
          }
          uVar16 = uVar6 - uVar15;
          uVar2 = uVar16 + 3;
          if (-1 < (long)uVar16) {
            uVar2 = uVar16;
          }
          if (0 < (long)uVar15) {
            memset(pvVar11,0,uVar15 << 2);
          }
          lVar5 = (uVar2 & 0xfffffffffffffffc) + uVar15;
          if (3 < (long)uVar16) {
            lVar13 = lVar5;
            if ((long)uVar16 < 8) {
              lVar13 = uVar15 + 4;
            }
            memset((void *)((long)pvVar11 + uVar15 * 4),0,
                   (lVar13 + ~uVar15) * 4 + 0x10 & 0xfffffffffffffff0);
          }
          if (lVar5 < (long)uVar6) {
            memset((void *)((long)pvVar11 + lVar5 * 4),0,((long)uVar16 % 4) * 4);
          }
          puVar10 = puVar10 + 2;
        } while (puVar10 != puVar1);
      }
      plVar8 = (long *)param_1[3];
      uVar15 = (ulong)*(int *)((long)param_1 + 0x4c);
      local_198 = plVar8[2];
      lStack_1a0 = plVar8[1];
      local_1a8 = *plVar8;
      local_188 = (long)(int)param_1[2] - uVar15;
      local_1c0 = *plVar8 + local_188 * 4 + local_198 * local_188 * 4;
      lStack_168 = plVar7[1];
      local_170 = *plVar7;
      pvVar11 = (void *)(param_1[4] + (long)(int)param_1[2] * 4 + uVar15 * -4);
      uVar6 = uVar15;
      if ((((ulong)pvVar11 & 3) == 0) &&
         (uVar6 = (ulong)-((uint)pvVar11 >> 2) & 3, (long)uVar15 <= (long)uVar6)) {
        uVar6 = uVar15;
      }
      uVar16 = uVar15 - uVar6;
      uVar2 = uVar16 + 3;
      if (-1 < (long)uVar16) {
        uVar2 = uVar16;
      }
      uStack_1b8 = uVar15;
      local_1b0 = uVar15;
      lStack_180 = local_188;
      local_178 = local_198;
      local_e0 = local_1a8;
      lStack_d8 = lStack_1a0;
      local_c8 = pvVar11;
      uStack_c0 = uVar15;
      if (0 < (long)uVar6) {
        memset(pvVar11,0,uVar6 << 2);
      }
      lVar5 = (uVar2 & 0xfffffffffffffffc) + uVar6;
      if (3 < (long)uVar16) {
        lVar13 = lVar5;
        if ((long)uVar16 < 8) {
          lVar13 = uVar6 + 4;
        }
        memset((void *)((long)pvVar11 + uVar6 * 4),0,
               (lVar13 + ~uVar6) * 4 + 0x10 & 0xfffffffffffffff0);
      }
      if (lVar5 < (long)uVar15) {
        memset((void *)((long)pvVar11 + lVar5 * 4),0,((long)uVar16 % 4) * 4);
      }
      local_64 = 0x3f800000;
                    /* try { // try from 00fde45c to 00fde46f has its CatchHandler @ 00fde544 */
      FUN_00fe44d4(&local_1c0,&local_170,&local_c8,&local_64);
      plVar7 = local_140;
      local_140 = (long *)0x0;
      if (plVar7 != (long *)0x0) {
        uStack_1b8 = plVar7[-2];
        local_1c0 = plVar7[-3];
        local_1b0 = plVar7[-1];
        lVar5 = plVar7[-5];
        plVar7 = &local_1c0;
        do {
          plVar8 = (long *)plVar7[2];
                    /* try { // try from 00fde49c to 00fde4ab has its CatchHandler @ 00fde5f0 */
          uVar4 = FUN_007f0050(lVar5 + 8);
          FUN_016f194c(uVar4,plVar7);
          plVar7 = plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
    plVar7 = local_b0[0];
    *(undefined4 *)(param_1 + 0xe) = 0;
    param_1[0x14] = 0;
    param_1[0xd] = *(long *)param_1[0xc];
    local_a0 = 0;
    local_b0[0] = (long *)0x0;
    if (plVar7 != (long *)0x0) {
      uStack_1b8 = plVar7[-2];
      local_1c0 = plVar7[-3];
      local_1b0 = plVar7[-1];
      lVar5 = plVar7[-5];
      plVar7 = &local_1c0;
      do {
        plVar8 = (long *)plVar7[2];
                    /* try { // try from 00fde4f8 to 00fde507 has its CatchHandler @ 00fde5f4 */
        uVar4 = FUN_007f0050(lVar5 + 8);
        FUN_016f194c(uVar4,plVar7);
        plVar7 = plVar8;
      } while (plVar8 != (long *)0x0);
    }
  }
  return;
}


// ==== 00fde5f8  FUN_00fde5f8  size=244

void FUN_00fde5f8(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 local_68;
  undefined8 uStack_60;
  int local_58;
  undefined4 uStack_54;
  long local_50;
  long lStack_48;
  int local_40;
  undefined4 uStack_3c;
  long local_38;
  long local_30;
  long lStack_28;
  
  puVar1 = PTR_DAT_019a2e50;
  if (((*PTR_DAT_019a2e48 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a2e48), iVar2 != 0)) {
                    /* try { // try from 00fde6c0 to 00fde6d7 has its CatchHandler @ 00fde6ec */
    uVar3 = FUN_015967c8();
    uVar3 = FUN_01596830(uVar3,4,&DAT_003b0f9e,0);
    *(undefined8 *)puVar1 = uVar3;
    FUN_01921464(PTR_DAT_019a2e48);
  }
  (**(code **)(**(long **)puVar1 + 0x10))();
  local_58 = *(int *)(param_1 + 0x4c);
  lStack_48 = (long)local_58;
  local_68 = *param_2;
  uStack_60 = param_2[1];
  lVar4 = *(int *)(param_1 + 0x10) - lStack_48;
  lStack_28 = (*(long **)(param_1 + 0x18))[2];
  local_50 = *(long *)(param_1 + 0x20) + (long)*(int *)(param_1 + 0x10) * 4 + lStack_48 * -4;
  local_38 = **(long **)(param_1 + 0x18) + lVar4 * 4 + lStack_28 * lVar4 * 4;
  uStack_3c = 1;
  uStack_54 = 1;
  local_40 = local_58;
  local_30 = lStack_48;
  FUN_01460594(&local_38,&local_50,&local_68);
  (**(code **)(**(long **)puVar1 + 0x18))();
  return;
}


// ==== 00fde704  FUN_00fde704  size=280

void FUN_00fde704(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  long lStack_50;
  long local_48;
  
  puVar2 = PTR_DAT_019a2e60;
  uVar7 = param_2[2];
  iVar1 = *(int *)(param_1 + 0x10);
  lVar8 = **(long **)(param_1 + 0x18);
  lVar6 = (*(long **)(param_1 + 0x18))[2];
  if (((*PTR_DAT_019a2e58 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_019a2e58), iVar3 != 0)) {
                    /* try { // try from 00fde7f0 to 00fde807 has its CatchHandler @ 00fde81c */
    uVar4 = FUN_015967c8();
    uVar4 = FUN_01596830(uVar4,0xf,"FTS_RightUpper",0);
    *(undefined8 *)puVar2 = uVar4;
    FUN_01921464(PTR_DAT_019a2e58);
  }
  lVar5 = (long)iVar1 - (long)(int)uVar7;
  (**(code **)(**(long **)puVar2 + 0x10))();
  local_70 = *param_2;
  uStack_68 = param_2[3];
  local_88 = *param_3;
  uStack_80 = param_3[3];
  local_60 = CONCAT44((int)param_2[2],(int)param_2[1]);
  local_78 = CONCAT44((int)param_3[2],(int)param_3[1]);
  local_58 = lVar8 + lVar5 * 4 + lVar5 * lVar6 * 4;
  lStack_50 = (long)(int)uVar7;
  local_48 = lVar6;
  FUN_014605e8(&local_58,&local_70,&local_88);
  (**(code **)(**(long **)puVar2 + 0x18))();
  return;
}


// ==== 00fde834  FUN_00fde834  size=840

void FUN_00fde834(long *param_1,long *param_2,int param_3)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  uint uVar7;
  ulong uVar8;
  undefined4 *puVar9;
  ulong uVar10;
  long *plVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined1 *puVar17;
  ulong uVar18;
  long lVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  long local_88;
  long lStack_80;
  long local_78;
  long local_70;
  long lStack_68;
  long local_58;
  long lStack_50;
  
  lVar13 = param_2[1];
  lVar19 = *(long *)(*param_1 + 0x10);
  uVar5 = FUN_007f0050(lVar19 + 8);
  plVar6 = (long *)FUN_016f173c(uVar5,(long)(int)lVar13 * 0x18 + 0x28,8,&local_c0,0);
  *plVar6 = lVar19;
  plVar6[1] = (long)(int)lVar13;
  plVar6[3] = lStack_b8;
  plVar6[2] = local_c0;
  plVar6[4] = local_b0;
  uVar7 = *(uint *)(param_2 + 1);
  uVar18 = (ulong)uVar7;
  if ((int)uVar7 < 1) {
    uVar18 = 0;
  }
  else {
    iVar4 = *(int *)((long)param_2 + 0x14);
    uVar8 = 0;
    plVar11 = plVar6 + 7;
    do {
      lVar19 = uVar8 * 4;
      uVar20 = *(undefined4 *)(param_2[4] + lVar19);
      uVar21 = *(undefined4 *)(param_2[5] + lVar19);
      lVar13 = uVar8 * (long)(int)param_2[2];
      uVar2 = *(undefined4 *)(param_2[6] + lVar19);
      uVar8 = uVar8 + 1;
      plVar11[-2] = *param_2 + (long)iVar4 * -4 + lVar13 * 4;
      *(undefined4 *)(plVar11 + -1) = uVar2;
      *(undefined4 *)((long)plVar11 + -4) = uVar20;
      *(undefined4 *)plVar11 = uVar21;
      plVar11 = plVar11 + 3;
    } while (uVar18 != uVar8);
    uVar7 = *(uint *)(param_2 + 1);
  }
  puVar3 = PTR_DAT_019a2e68;
  local_b0 = (long)*(int *)((long)param_1 + 0x4c);
  lVar13 = (long)(int)param_1[2] * 4;
  lStack_b8 = (long)(int)(uVar7 + param_3);
  local_58 = param_1[4] + lVar13 + local_b0 * -4;
  local_88 = (int)param_1[2] - local_b0;
  local_70 = param_1[5] + lVar13 + local_b0 * -4;
  plVar11 = (long *)param_1[3];
  local_c0 = *plVar11 + local_88 * 4 + plVar11[2] * local_88 * 4;
  lStack_a0 = plVar11[1];
  local_a8 = *plVar11;
  local_98 = plVar11[2];
  lStack_80 = local_88;
  local_78 = local_98;
  lStack_68 = lStack_b8;
  lStack_50 = lStack_b8;
  if (((*PTR_DAT_019a2e70 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a2e70), iVar4 != 0)) {
                    /* try { // try from 00fdeb50 to 00fdeb67 has its CatchHandler @ 00fdeb7c */
    uVar5 = FUN_015967c8();
    uVar5 = FUN_01596830(uVar5,0x1e,"Initialize absorb computation",1);
    *(undefined8 *)puVar3 = uVar5;
    FUN_01921464(PTR_DAT_019a2e70);
  }
                    /* try { // try from 00fde9b0 to 00fde9db has its CatchHandler @ 00fdeb90 */
  (**(code **)(**(long **)puVar3 + 0x10))();
  FUN_00fdebdc(&local_c0,&local_58,&local_70,uVar18,plVar6 + 5);
  (**(code **)(**(long **)puVar3 + 0x18))();
  uVar8 = param_2[6];
  uVar10 = (ulong)(int)param_2[1];
  uVar2 = *(undefined4 *)((long)param_1 + 0x4c);
  uVar18 = uVar10;
  if (((uVar8 & 3) == 0) && (uVar18 = (ulong)-((uint)uVar8 >> 2) & 3, (long)uVar10 <= (long)uVar18))
  {
    uVar18 = uVar10;
  }
  uVar14 = uVar10 - uVar18;
  uVar1 = uVar14 + 3;
  if (-1 < (long)uVar14) {
    uVar1 = uVar14;
  }
  if (0 < (long)uVar18) {
    if (uVar18 < 8) {
      uVar15 = 0;
    }
    else {
      uVar15 = uVar18 & 0xfffffffffffffff8;
      puVar12 = (undefined8 *)(uVar8 + 0x10);
      uVar16 = uVar15;
      do {
        puVar12[-1] = CONCAT44(uVar2,uVar2);
        puVar12[-2] = CONCAT44(uVar2,uVar2);
        puVar12[1] = CONCAT44(uVar2,uVar2);
        *puVar12 = CONCAT44(uVar2,uVar2);
        uVar16 = uVar16 - 8;
        puVar12 = puVar12 + 4;
      } while (uVar16 != 0);
      if (uVar18 == uVar15) goto LAB_00fdea6c;
    }
    lVar13 = uVar18 - uVar15;
    puVar9 = (undefined4 *)(uVar8 + uVar15 * 4);
    do {
      lVar13 = lVar13 + -1;
      *puVar9 = uVar2;
      puVar9 = puVar9 + 1;
    } while (lVar13 != 0);
  }
LAB_00fdea6c:
  lVar13 = (uVar1 & 0xfffffffffffffffc) + uVar18;
  if (3 < (long)uVar14) {
    puVar12 = (undefined8 *)(uVar8 + uVar18 * 4);
    uVar16 = uVar18;
    do {
      uVar16 = uVar16 + 4;
      puVar12[1] = CONCAT44(uVar2,uVar2);
      *puVar12 = CONCAT44(uVar2,uVar2);
      puVar12 = puVar12 + 2;
    } while ((long)uVar16 < lVar13);
  }
  if (lVar13 < (long)uVar10) {
    uVar14 = (long)uVar14 % 4;
    if (7 < uVar14) {
      uVar16 = uVar14 & 0xfffffffffffffff8;
      lVar13 = lVar13 + uVar16;
      puVar12 = (undefined8 *)(uVar8 + (uVar18 + (uVar1 & 0xfffffffffffffffc)) * 4 + 0x10);
      uVar18 = uVar16;
      do {
        puVar12[-1] = CONCAT44(uVar2,uVar2);
        puVar12[-2] = CONCAT44(uVar2,uVar2);
        puVar12[1] = CONCAT44(uVar2,uVar2);
        *puVar12 = CONCAT44(uVar2,uVar2);
        uVar18 = uVar18 - 8;
        puVar12 = puVar12 + 4;
      } while (uVar18 != 0);
      if (uVar14 == uVar16) goto LAB_00fdeaf0;
    }
    lVar19 = uVar10 - lVar13;
    puVar9 = (undefined4 *)(uVar8 + lVar13 * 4);
    do {
      lVar19 = lVar19 + -1;
      *puVar9 = uVar2;
      puVar9 = puVar9 + 1;
    } while (lVar19 != 0);
  }
LAB_00fdeaf0:
  lStack_b8 = plVar6[3];
  local_c0 = plVar6[2];
  local_b0 = plVar6[4];
  lVar13 = *plVar6;
  plVar6 = &local_c0;
  do {
    puVar17 = *(undefined1 **)((long)plVar6 + 0x10);
                    /* try { // try from 00fdeb10 to 00fdeb1f has its CatchHandler @ 00fdebd8 */
    uVar5 = FUN_007f0050(lVar13 + 8);
    FUN_016f194c(uVar5,plVar6);
    plVar6 = (long *)puVar17;
  } while (puVar17 != (undefined1 *)0x0);
  return;
}


// ==== 00fdebdc  FUN_00fdebdc  size=228

void FUN_00fdebdc(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  puVar1 = PTR_DAT_019a2e80;
  if (((*PTR_DAT_019a2e78 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a2e78), iVar2 != 0)) {
                    /* try { // try from 00fdec94 to 00fdecab has its CatchHandler @ 00fdecc0 */
    uVar3 = FUN_015967c8();
    uVar3 = FUN_01596830(uVar3,4,&DAT_003b0ade,1);
    *(undefined8 *)puVar1 = uVar3;
    FUN_01921464(PTR_DAT_019a2e78);
  }
  (**(code **)(**(long **)puVar1 + 0x10))();
  local_58 = *param_1;
  local_48 = CONCAT44((int)param_1[2],(int)param_1[1]);
  uStack_50 = param_1[9];
  FUN_01431edc(&local_58,*param_2,*param_3,param_4,param_5);
  (**(code **)(**(long **)puVar1 + 0x18))();
  return;
}


// ==== 00fdecd8  FUN_00fdecd8  size=760

void FUN_00fdecd8(long *param_1,long param_2,long *param_3,ulong param_4,int param_5)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long local_d8;
  long lStack_d0;
  int local_c8;
  int iStack_c4;
  long local_c0 [2];
  long local_b0;
  long *local_a8;
  long lStack_a0;
  long *local_98;
  undefined1 local_90;
  long *local_88;
  long lStack_80;
  long local_78;
  long local_70;
  long lStack_68;
  long local_60;
  
  if (param_1[0x14] != 0) {
    FUN_00fddef4(param_1);
  }
  lVar8 = *(long *)(*param_1 + 0x10);
  uVar4 = FUN_007f0050(lVar8 + 8);
  plVar5 = (long *)FUN_016f173c(uVar4,param_2 * 8 + 0x28,8,&local_70,0);
  *plVar5 = lVar8;
  plVar5[1] = param_2;
  local_a8 = plVar5 + 5;
  plVar5[4] = local_60;
  local_98 = &local_78;
  plVar5[3] = lStack_68;
  plVar5[2] = local_70;
  local_78 = 0;
  if (param_2 != 0) {
    local_78 = 1;
    *local_a8 = *param_3;
    if (param_2 != 1) {
      lVar8 = param_2 * 8 + -8;
      plVar5 = param_3 + 1;
      do {
        lVar8 = lVar8 + -8;
        lVar6 = local_78 + 1;
        local_a8[local_78] = *plVar5;
        plVar5 = plVar5 + 1;
        local_78 = lVar6;
      } while (lVar8 != 0);
    }
  }
  local_90 = 0;
                    /* try { // try from 00fdedc0 to 00fdedc7 has its CatchHandler @ 00fdefec */
  lStack_a0 = param_2;
  local_88 = local_a8;
  lStack_80 = param_2;
  FUN_016dc634(&local_a8);
  if ((local_78 != -1) && ((local_88 != (long *)0x0 || (local_78 == 0)))) {
                    /* try { // try from 00fdedec to 00fdedf3 has its CatchHandler @ 00fdefe8 */
    FUN_016dc534(local_c0,*(undefined8 *)(*param_1 + 0x10),local_78,local_88,
                 *(undefined4 *)((long)param_1 + 0x4c));
    puVar1 = PTR_DAT_019a2e90;
    if (((*PTR_DAT_019a2e88 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_019a2e88), iVar3 != 0)) {
                    /* try { // try from 00fdefa4 to 00fdefbb has its CatchHandler @ 00fdefd0 */
      uVar4 = FUN_015967c8();
      uVar4 = FUN_01596830(uVar4,4,&DAT_003b1268,1);
      *(undefined8 *)puVar1 = uVar4;
      FUN_01921464(PTR_DAT_019a2e88);
    }
                    /* try { // try from 00fdee18 to 00fdee1b has its CatchHandler @ 00fdefe4 */
    (**(code **)(**(long **)puVar1 + 0x10))();
    local_c8 = *(int *)((long)param_1 + 0x4c);
    lVar8 = (long)local_c8;
    lStack_d0 = ((long *)param_1[3])[2];
    lVar6 = (int)param_1[2] - lVar8;
    local_d8 = *(long *)param_1[3] + lVar6 * 4 + lStack_d0 * lVar6 * 4;
    iStack_c4 = local_c8 + param_5;
    if ((local_78 != -1) &&
       ((((local_88 != (long *)0x0 || (local_78 == 0)) && (local_b0 != -1)) &&
        ((local_c0[0] != 0 || (local_b0 == 0)))))) {
      lVar6 = (long)(int)param_1[2] * 4;
                    /* try { // try from 00fdeea0 to 00fdeee3 has its CatchHandler @ 00fdeff4 */
      FUN_01492c3c(*(undefined8 *)(*param_1 + 0x10),&local_d8,param_1[4] + lVar6 + lVar8 * -4,
                   param_1[5] + lVar6 + lVar8 * -4);
      if ((param_4 & 1) != 0) {
        if ((local_b0 == -1) || ((local_c0[0] == 0 && (local_b0 != 0)))) goto LAB_00fdef90;
        uVar2 = FUN_016dc494();
        *(undefined4 *)((long)param_1 + 0x4c) = uVar2;
      }
      (**(code **)(**(long **)puVar1 + 0x18))();
      lVar8 = local_c0[0];
      local_b0 = 0;
      local_c0[0] = 0;
      if (lVar8 != 0) {
        lStack_68 = *(undefined8 *)(lVar8 + -0x10);
        local_70 = *(long *)(lVar8 + -0x18);
        local_60 = *(undefined8 *)(lVar8 + -8);
        lVar8 = *(long *)(lVar8 + -0x28);
        plVar5 = &local_70;
        do {
          plVar7 = (long *)plVar5[2];
                    /* try { // try from 00fdef14 to 00fdef23 has its CatchHandler @ 00fdf09c */
          uVar4 = FUN_007f0050(lVar8 + 8);
          FUN_016f194c(uVar4,plVar5);
          plVar5 = plVar7;
        } while (plVar7 != (long *)0x0);
      }
      plVar5 = local_88;
      local_78 = 0;
      local_88 = (long *)0x0;
      if (plVar5 != (long *)0x0) {
        lStack_68 = plVar5[-2];
        local_70 = plVar5[-3];
        local_60 = plVar5[-1];
        lVar8 = plVar5[-5];
        plVar5 = &local_70;
        do {
          plVar7 = (long *)plVar5[2];
                    /* try { // try from 00fdef5c to 00fdef6b has its CatchHandler @ 00fdf098 */
          uVar4 = FUN_007f0050(lVar8 + 8);
          FUN_016f194c(uVar4,plVar5);
          plVar5 = plVar7;
        } while (plVar7 != (long *)0x0);
      }
      return;
    }
  }
LAB_00fdef90:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00fdf0a0  FUN_00fdf0a0  size=1204

void FUN_00fdf0a0(long *param_1,long *param_2,int param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float *pfVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  float *pfVar14;
  undefined8 *puVar15;
  ulong uVar16;
  float *pfVar17;
  long lVar18;
  long lVar19;
  undefined4 *puVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  undefined8 *puVar25;
  long lVar26;
  long lVar27;
  long *plVar28;
  long *plVar29;
  void *__s;
  long lVar30;
  int iVar31;
  ulong uVar32;
  long lVar33;
  ulong uVar34;
  long lVar35;
  ulong uVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined1 auVar42 [16];
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  long local_d0;
  ulong uStack_c8;
  ulong local_c0;
  long lStack_b8;
  long local_a8;
  ulong uStack_a0;
  ulong local_98;
  long lStack_90;
  long local_80;
  long lStack_78;
  long local_70;
  long *local_58;
  
  iVar4 = *(int *)((long)param_1 + 0x4c);
  lVar33 = (long)iVar4;
  uVar32 = lVar33 - param_3;
  iVar31 = (int)uVar32;
  uVar3 = iVar31 + 6;
  if (-1 < (int)(iVar31 + 3U)) {
    uVar3 = iVar31 + 3U;
  }
  uVar3 = uVar3 & 0xfffffffc;
  FUN_00d0050c(&local_58,*(undefined8 *)(*param_1 + 0x10),param_2[1],(long)(int)uVar3);
  __s = (void *)*local_58;
  uVar34 = local_58[2] * local_58[1];
  uVar21 = uVar34 + 3;
  if (-1 < (long)uVar34) {
    uVar21 = uVar34;
  }
  uVar36 = uVar21 & 0xfffffffffffffffc;
  if (3 < (long)uVar34) {
    uVar23 = uVar36;
    if ((long)uVar36 < 5) {
      uVar23 = 4;
    }
    memset(__s,0,uVar23 << 2);
  }
  if ((long)uVar36 < (long)uVar34) {
    memset((void *)((long)__s + uVar36 * 4),0,uVar34 * 4 + ((long)uVar21 >> 2) * -0x10);
  }
  lVar35 = *local_58;
  uVar34 = local_58[1];
  lVar30 = local_58[2];
  uVar21 = param_2[1];
  if ((long)uVar34 <= param_2[1]) {
    uVar21 = uVar34;
  }
  if ((long)uVar21 < 1) goto LAB_00fdf214;
  if (uVar21 == 1) {
    uVar36 = 0;
LAB_00fdf1d4:
    lVar19 = uVar21 - uVar36;
    puVar20 = (undefined4 *)
              (lVar35 + ((uVar36 * (lVar30 + 1) + (long)(int)uVar3) - (long)(iVar4 - param_3)) * 4);
    do {
      *puVar20 = 0x3f800000;
      lVar19 = lVar19 + -1;
      puVar20 = puVar20 + lVar30 + 1;
    } while (lVar19 != 0);
  }
  else {
    uVar34 = 0;
    puVar20 = (undefined4 *)(lVar35 + (long)(int)(uVar3 - iVar31) * 4);
    uVar36 = uVar21 & 0xfffffffffffffffe;
    do {
      uVar34 = uVar34 + 2;
      *puVar20 = 0x3f800000;
      puVar20[lVar30 + 1] = 0x3f800000;
      puVar20 = puVar20 + lVar30 * 2 + 2;
    } while (uVar36 != uVar34);
    if (uVar21 != uVar36) goto LAB_00fdf1d4;
  }
  uVar34 = local_58[1];
  lVar30 = local_58[2];
  lVar35 = *local_58;
LAB_00fdf214:
  lVar19 = lVar35 + (lVar30 - uVar32) * 4;
                    /* try { // try from 00fdf22c to 00fdf23b has its CatchHandler @ 00fdf554 */
  local_d0 = lVar19;
  uStack_c8 = uVar34;
  local_c0 = uVar32;
  lStack_b8 = lVar30;
  local_a8 = lVar19;
  uStack_a0 = uVar34;
  local_98 = uVar32;
  lStack_90 = lVar30;
  FUN_00fde704(param_1,&local_a8,&local_d0);
  plVar28 = local_58;
  if ((0 < iVar31) && (0 < (long)uVar34)) {
    lVar10 = param_1[5];
    lVar26 = (long)(int)param_1[2];
    lVar27 = (long)*(int *)((long)param_1 + 0x4c);
    uVar21 = uVar32;
    if ((long)uVar32 < 2) {
      uVar21 = 1;
    }
    lVar24 = (long)param_3;
    lVar22 = (lVar30 + lVar24) - lVar33;
    lVar1 = lVar35 + lVar22 * 4;
    lVar2 = lVar10 + ((lVar26 + lVar24) - lVar27) * 4;
    lVar18 = 0;
    uVar36 = 0;
    uVar23 = uVar21 & 0x7ffffffffffffff8;
    puVar25 = (undefined8 *)(lVar1 + 0x10);
    puVar11 = (undefined8 *)(lVar2 + 0x10);
    do {
      if ((uVar21 < 8) ||
         ((puVar13 = puVar11, puVar15 = puVar25, uVar16 = uVar23,
          lVar35 + (lVar22 + lVar30 * uVar36) * 4 <
          lVar10 + ((uVar21 + lVar26 + lVar24) - lVar27) * 4 &&
          ((ulong)(lVar10 + lVar26 * 4 + lVar27 * -4 + (long)param_3 * 4) <
           lVar35 + (((lVar30 + uVar21 + lVar24) - lVar33) + lVar30 * uVar36) * 4)))) {
        uVar16 = 0;
LAB_00fdf304:
        lVar12 = uVar21 - uVar16;
        pfVar14 = (float *)(lVar2 + uVar16 * 4);
        pfVar17 = (float *)(lVar1 + (uVar16 + lVar18) * 4);
        do {
          lVar12 = lVar12 + -1;
          *pfVar17 = *pfVar17 * SQRT(*pfVar14);
          pfVar14 = pfVar14 + 1;
          pfVar17 = pfVar17 + 1;
        } while (lVar12 != 0);
      }
      else {
        do {
          fVar37 = *(float *)(puVar13 + -2);
          fVar38 = *(float *)((long)puVar13 + -0xc);
          uVar16 = uVar16 - 8;
          auVar42._0_8_ =
               CONCAT44((float)((ulong)*puVar15 >> 0x20) * SQRT((float)((ulong)*puVar13 >> 0x20)),
                        (float)*puVar15 * SQRT((float)*puVar13));
          auVar42._8_4_ = (float)puVar15[1] * SQRT((float)puVar13[1]);
          auVar42._12_4_ =
               (float)((ulong)puVar15[1] >> 0x20) * SQRT((float)((ulong)puVar13[1] >> 0x20));
          puVar15[-1] = CONCAT44((float)((ulong)puVar15[-1] >> 0x20) *
                                 SQRT(*(float *)((long)puVar13 + -4)),
                                 (float)puVar15[-1] * SQRT(*(float *)(puVar13 + -1)));
          puVar15[-2] = CONCAT44((float)((ulong)puVar15[-2] >> 0x20) * SQRT(fVar38),
                                 (float)puVar15[-2] * SQRT(fVar37));
          puVar15[1] = auVar42._8_8_;
          *puVar15 = auVar42._0_8_;
          puVar13 = puVar13 + 4;
          puVar15 = puVar15 + 4;
        } while (uVar16 != 0);
        uVar16 = uVar23;
        if (uVar21 != uVar23) goto LAB_00fdf304;
      }
      uVar36 = uVar36 + 1;
      puVar25 = (undefined8 *)((long)puVar25 + lVar30 * 4);
      lVar18 = lVar18 + lVar30;
    } while (uVar36 != uVar34);
  }
  if (0 < param_2[1]) {
    uVar21 = uVar32 + 3;
    uVar34 = uVar32 + 7;
    if (-1 < (long)uVar32) {
      uVar21 = uVar32;
      uVar34 = uVar32;
    }
    if (iVar31 == 0) {
      lVar33 = 0;
      do {
        *(undefined4 *)(*param_2 + lVar33 * 4) = 0;
        lVar33 = lVar33 + 1;
      } while (lVar33 < param_2[1]);
    }
    else {
      uVar21 = uVar21 & 0xfffffffffffffffc;
      lVar27 = (long)param_3;
      lVar26 = lVar35 + ((lVar30 + lVar27) - lVar33) * 4;
      lVar10 = 0;
      uVar34 = uVar34 & 0xfffffffffffffff8;
      puVar25 = (undefined8 *)(lVar26 + 0x30);
      pfVar17 = (float *)(lVar35 + ((lVar30 + uVar21 + lVar27) - lVar33) * 4);
      pfVar14 = (float *)(lVar26 + 4);
      do {
        pfVar8 = (float *)(lVar19 + lVar10 * lVar30 * 4);
        if (uVar32 + 3 < 7) {
          fVar37 = *pfVar8 * *pfVar8;
          pfVar8 = pfVar14;
          lVar35 = (lVar33 - lVar27) + -1;
          if (1 < iVar31) {
            do {
              lVar35 = lVar35 + -1;
              fVar37 = *pfVar8 + *pfVar8 * fVar37;
              pfVar8 = pfVar8 + 1;
            } while (lVar35 != 0);
          }
        }
        else {
          fVar39 = (float)*(undefined8 *)(pfVar8 + 2);
          fVar40 = (float)((ulong)*(undefined8 *)(pfVar8 + 2) >> 0x20);
          fVar37 = (float)*(undefined8 *)pfVar8;
          fVar38 = (float)((ulong)*(undefined8 *)pfVar8 >> 0x20);
          fVar37 = fVar37 * fVar37;
          fVar38 = fVar38 * fVar38;
          fVar39 = fVar39 * fVar39;
          fVar40 = fVar40 * fVar40;
          if (7 < iVar31) {
            fVar41 = pfVar8[4] * pfVar8[4];
            fVar43 = pfVar8[5] * pfVar8[5];
            fVar44 = pfVar8[6] * pfVar8[6];
            fVar45 = pfVar8[7] * pfVar8[7];
            if (0xf < iVar31) {
              lVar35 = 8;
              puVar11 = puVar25;
              do {
                puVar13 = puVar11 + -2;
                puVar15 = puVar11 + -1;
                puVar5 = puVar11 + 1;
                uVar9 = *puVar11;
                lVar35 = lVar35 + 8;
                puVar11 = puVar11 + 4;
                fVar46 = (float)*puVar13;
                fVar47 = (float)((ulong)*puVar13 >> 0x20);
                fVar48 = (float)*puVar15;
                fVar49 = (float)((ulong)*puVar15 >> 0x20);
                fVar37 = fVar37 + fVar46 * fVar46;
                fVar38 = fVar38 + fVar47 * fVar47;
                fVar39 = fVar39 + fVar48 * fVar48;
                fVar40 = fVar40 + fVar49 * fVar49;
                fVar46 = (float)uVar9;
                fVar47 = (float)((ulong)uVar9 >> 0x20);
                fVar48 = (float)*puVar5;
                fVar49 = (float)((ulong)*puVar5 >> 0x20);
                fVar41 = fVar41 + fVar46 * fVar46;
                fVar43 = fVar43 + fVar47 * fVar47;
                fVar44 = fVar44 + fVar48 * fVar48;
                fVar45 = fVar45 + fVar49 * fVar49;
              } while (lVar35 < (long)uVar34);
            }
            fVar37 = fVar41 + fVar37;
            fVar38 = fVar43 + fVar38;
            fVar39 = fVar44 + fVar39;
            fVar40 = fVar45 + fVar40;
            if ((long)uVar34 < (long)uVar21) {
              pfVar8 = pfVar8 + uVar34;
              fVar37 = fVar37 + *pfVar8 * *pfVar8;
              fVar38 = fVar38 + pfVar8[1] * pfVar8[1];
              fVar39 = fVar39 + pfVar8[2] * pfVar8[2];
              fVar40 = fVar40 + pfVar8[3] * pfVar8[3];
            }
          }
          auVar6._4_4_ = fVar38;
          auVar6._0_4_ = fVar37;
          auVar6._8_4_ = fVar39;
          auVar6._12_4_ = fVar40;
          auVar7._4_4_ = fVar38;
          auVar7._0_4_ = fVar37;
          auVar7._8_4_ = fVar39;
          auVar7._12_4_ = fVar40;
          auVar42 = NEON_ext(auVar6,auVar7,8,1);
          fVar37 = fVar37 + fVar38 + auVar42._0_4_ + auVar42._4_4_;
          pfVar8 = pfVar17;
          lVar35 = (lVar33 - lVar27) - uVar21;
          if ((long)uVar21 < (long)uVar32) {
            do {
              lVar35 = lVar35 + -1;
              fVar37 = *pfVar8 + *pfVar8 * fVar37;
              pfVar8 = pfVar8 + 1;
            } while (lVar35 != 0);
          }
        }
        puVar25 = (undefined8 *)((long)puVar25 + lVar30 * 4);
        pfVar17 = pfVar17 + lVar30;
        pfVar14 = pfVar14 + lVar30;
        *(float *)(*param_2 + lVar10 * 4) = fVar37;
        lVar10 = lVar10 + 1;
      } while (lVar10 < param_2[1]);
    }
  }
  local_58 = (long *)0x0;
  if (plVar28 != (long *)0x0) {
    lStack_78 = plVar28[-2];
    local_80 = plVar28[-3];
    local_70 = plVar28[-1];
    lVar33 = plVar28[-5];
    plVar28 = &local_80;
    do {
      plVar29 = (long *)plVar28[2];
                    /* try { // try from 00fdf51c to 00fdf52b has its CatchHandler @ 00fdf5a8 */
      uVar9 = FUN_007f0050(lVar33 + 8);
      FUN_016f194c(uVar9,plVar28);
      plVar28 = plVar29;
    } while (plVar29 != (long *)0x0);
  }
  return;
}


// ==== 00fdf5ac  FUN_00fdf5ac  size=1180

void FUN_00fdf5ac(long *param_1,long param_2,int param_3)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 *puVar20;
  float *pfVar21;
  undefined8 *puVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  undefined8 *puVar27;
  undefined8 *puVar28;
  float *pfVar29;
  long lVar30;
  undefined8 *puVar31;
  ulong uVar32;
  long lVar33;
  long lVar34;
  int iVar35;
  long lVar36;
  int iVar37;
  ulong uVar38;
  float *pfVar39;
  ulong uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined4 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  long local_88;
  long lStack_80;
  long local_78;
  long local_70;
  long lStack_68;
  
  iVar35 = *(int *)(param_2 + 0x4c);
  *param_1 = 0;
  param_1[1] = 0;
  lVar6 = (long)iVar35 - (long)param_3;
  param_1[2] = 0;
                    /* try { // try from 00fdf5e4 to 00fdf5ef has its CatchHandler @ 00fdfa6c */
  FUN_00887968(param_1,lVar6,lVar6);
  uVar26 = param_1[1];
  if ((0 < (long)uVar26) && (lVar6 = param_1[2], 0 < lVar6)) {
    lVar13 = *param_1;
    lVar10 = 0;
    lVar15 = uVar26 * 4;
    do {
      if (0 < (long)uVar26) {
        lVar6 = 0;
        do {
          uVar44 = 0x3f800000;
          if (lVar10 != lVar6) {
            uVar44 = 0;
          }
          *(undefined4 *)(lVar13 + lVar6 * 4) = uVar44;
          uVar26 = param_1[1];
          lVar6 = lVar6 + 1;
        } while (lVar6 < (long)uVar26);
        lVar6 = param_1[2];
      }
      lVar10 = lVar10 + 1;
      lVar13 = lVar13 + lVar15;
    } while (lVar10 < lVar6);
  }
  plVar11 = *(long **)(param_2 + 0x18);
  iVar35 = *(int *)(param_2 + 0x4c);
  iVar37 = *(int *)(param_2 + 0x10);
  lVar33 = (long)param_3;
  lStack_68 = plVar11[1];
  local_70 = *plVar11;
  lVar13 = plVar11[2];
  lStack_a0 = plVar11[1];
  local_a8 = *plVar11;
  lVar6 = lVar33 + (iVar37 - iVar35);
  iVar3 = iVar35 - param_3;
  lVar15 = (long)iVar3;
  lVar10 = *plVar11 + lVar6 * 4 + lVar6 * lVar13 * 4;
  local_c0 = lVar10;
  local_b8 = lVar15;
  local_b0 = lVar15;
  local_98 = lVar13;
  local_88 = lVar6;
  lStack_80 = lVar6;
  local_78 = lVar13;
  if (iVar3 == 0) {
    uVar7 = 0;
  }
  else {
                    /* try { // try from 00fdf6c0 to 00fdf6cb has its CatchHandler @ 00fdfa50 */
    FUN_00fe4914(&local_c0,param_1);
    iVar35 = *(int *)(param_2 + 0x4c);
    iVar37 = *(int *)(param_2 + 0x10);
    uVar26 = param_1[1];
    uVar7 = (ulong)(iVar35 - param_3);
  }
  lVar25 = *param_1;
  lVar23 = *(long *)(param_2 + 0x28);
  uVar12 = uVar26;
  lVar14 = lVar25;
  if (uVar26 != uVar7) {
                    /* try { // try from 00fdf704 to 00fdf70b has its CatchHandler @ 00fdfa48 */
    FUN_00887968(param_1,uVar7,param_1[2]);
    lVar14 = *param_1;
    uVar12 = param_1[1];
  }
  lVar16 = param_1[2];
  if (0 < lVar16) {
    lVar1 = lVar23 + ((iVar37 + lVar33) - (long)iVar35) * 4;
    lVar17 = 0;
    lVar18 = 0;
    uVar7 = 0;
    lVar19 = 0;
    puVar20 = (undefined8 *)(lVar14 + 0x10);
    puVar22 = (undefined8 *)(lVar25 + 0x10);
    lVar8 = lVar14;
    lVar9 = lVar25;
    do {
      lVar36 = uVar12 * lVar19;
      lVar34 = uVar26 * lVar19;
      uVar24 = uVar12 - uVar7;
      if (0 < (long)uVar7) {
        if (uVar7 < 8) {
          uVar38 = 0;
        }
        else {
          lVar30 = uVar7 * 4;
          uVar40 = lVar14 + lVar36 * 4;
          uVar32 = lVar25 + lVar34 * 4;
          uVar38 = 0;
          if (((ulong)(lVar1 + lVar30) <= uVar40 ||
               uVar40 + lVar30 <=
               (ulong)(lVar23 + (long)iVar37 * 4 + (long)iVar35 * -4 + lVar33 * 4)) &&
             (uVar32 + lVar30 <= uVar40 || uVar40 + lVar30 <= uVar32)) {
            uVar38 = uVar7 & 0xfffffffffffffff8;
            puVar27 = puVar22;
            puVar28 = (undefined8 *)(lVar1 + 0x10);
            uVar40 = uVar38;
            puVar31 = puVar20;
            do {
              puVar4 = puVar28 + -1;
              uVar41 = puVar28[-2];
              uVar43 = puVar28[1];
              uVar42 = *puVar28;
              puVar5 = puVar27 + -1;
              uVar45 = puVar27[-2];
              uVar47 = puVar27[1];
              uVar46 = *puVar27;
              uVar40 = uVar40 - 8;
              puVar28 = puVar28 + 4;
              puVar27 = puVar27 + 4;
              puVar31[-1] = CONCAT44((float)((ulong)*puVar4 >> 0x20) *
                                     (float)((ulong)*puVar5 >> 0x20),(float)*puVar4 * (float)*puVar5
                                    );
              puVar31[-2] = CONCAT44((float)((ulong)uVar41 >> 0x20) * (float)((ulong)uVar45 >> 0x20)
                                     ,(float)uVar41 * (float)uVar45);
              puVar31[1] = CONCAT44((float)((ulong)uVar43 >> 0x20) * (float)((ulong)uVar47 >> 0x20),
                                    (float)uVar43 * (float)uVar47);
              *puVar31 = CONCAT44((float)((ulong)uVar42 >> 0x20) * (float)((ulong)uVar46 >> 0x20),
                                  (float)uVar42 * (float)uVar46);
              puVar31 = puVar31 + 4;
            } while (uVar40 != 0);
            if (uVar7 == uVar38) goto LAB_00fdf8b8;
          }
        }
        lVar30 = uVar7 - uVar38;
        pfVar21 = (float *)(lVar25 + (uVar38 + lVar18) * 4);
        pfVar29 = (float *)(lVar14 + (uVar38 + lVar17) * 4);
        pfVar39 = (float *)(lVar1 + uVar38 * 4);
        do {
          lVar30 = lVar30 + -1;
          *pfVar29 = *pfVar39 * *pfVar21;
          pfVar21 = pfVar21 + 1;
          pfVar29 = pfVar29 + 1;
          pfVar39 = pfVar39 + 1;
        } while (lVar30 != 0);
      }
LAB_00fdf8b8:
      uVar40 = uVar24 & 0xfffffffffffffffc;
      lVar30 = uVar40 + uVar7;
      if (0 < (long)uVar40) {
        uVar32 = uVar7;
        puVar28 = (undefined8 *)(lVar1 + uVar7 * 4);
        puVar27 = (undefined8 *)(lVar14 + (uVar7 + lVar17) * 4);
        puVar31 = (undefined8 *)(lVar9 + uVar7 * 4);
        do {
          uVar41 = *puVar31;
          uVar42 = *puVar28;
          uVar32 = uVar32 + 4;
          puVar27[1] = CONCAT44((float)((ulong)puVar31[1] >> 0x20) *
                                (float)((ulong)puVar28[1] >> 0x20),
                                (float)puVar31[1] * (float)puVar28[1]);
          *puVar27 = CONCAT44((float)((ulong)uVar41 >> 0x20) * (float)((ulong)uVar42 >> 0x20),
                              (float)uVar41 * (float)uVar42);
          puVar28 = puVar28 + 2;
          puVar27 = puVar27 + 2;
          puVar31 = puVar31 + 2;
        } while ((long)uVar32 < lVar30);
      }
      if (lVar30 < (long)uVar12) {
        uVar32 = uVar24 - uVar40;
        if (7 < uVar32) {
          uVar38 = lVar14 + (uVar12 + lVar36) * 4;
          uVar2 = lVar14 + (uVar7 + lVar36 + uVar40) * 4;
          if ((lVar23 + ((uVar12 + (long)iVar37 + lVar33) - (long)iVar35) * 4 <= uVar2 ||
               uVar38 <= lVar1 + (uVar7 + uVar40) * 4) &&
             (lVar25 + (uVar12 + lVar34) * 4 <= uVar2 ||
              uVar38 <= lVar25 + (uVar7 + lVar34 + uVar40) * 4)) {
            uVar38 = uVar32 & 0xfffffffffffffff8;
            lVar30 = lVar30 + uVar38;
            lVar34 = (uVar24 * 4 & 0xfffffffffffffff0) + uVar7 * 4;
            puVar28 = (undefined8 *)(lVar1 + 0x10 + (uVar7 + uVar40) * 4);
            uVar24 = uVar38;
            do {
              puVar27 = (undefined8 *)(lVar9 + lVar34);
              puVar4 = puVar28 + -1;
              uVar41 = puVar28[-2];
              uVar43 = puVar28[1];
              uVar42 = *puVar28;
              uVar45 = *puVar27;
              uVar47 = puVar27[3];
              uVar46 = puVar27[2];
              puVar31 = (undefined8 *)((long)puVar20 + lVar34);
              uVar24 = uVar24 - 8;
              lVar34 = lVar34 + 0x20;
              puVar28 = puVar28 + 4;
              puVar31[-1] = CONCAT44((float)((ulong)*puVar4 >> 0x20) *
                                     (float)((ulong)puVar27[1] >> 0x20),
                                     (float)*puVar4 * (float)puVar27[1]);
              puVar31[-2] = CONCAT44((float)((ulong)uVar41 >> 0x20) * (float)((ulong)uVar45 >> 0x20)
                                     ,(float)uVar41 * (float)uVar45);
              puVar31[1] = CONCAT44((float)((ulong)uVar43 >> 0x20) * (float)((ulong)uVar47 >> 0x20),
                                    (float)uVar43 * (float)uVar47);
              *puVar31 = CONCAT44((float)((ulong)uVar42 >> 0x20) * (float)((ulong)uVar46 >> 0x20),
                                  (float)uVar42 * (float)uVar46);
            } while (uVar24 != 0);
            if (uVar32 == uVar38) goto LAB_00fdf790;
          }
        }
        pfVar21 = (float *)(lVar1 + lVar30 * 4);
        do {
          lVar34 = lVar30 * 4;
          lVar30 = lVar30 + 1;
          *(float *)(lVar8 + lVar34) = *pfVar21 * *(float *)(lVar9 + lVar34);
          pfVar21 = pfVar21 + 1;
        } while (lVar30 < (long)uVar12);
      }
LAB_00fdf790:
      uVar24 = (long)(uVar7 + ((ulong)(uint)-(int)uVar12 & 3)) % 4;
      lVar19 = lVar19 + 1;
      puVar20 = (undefined8 *)((long)puVar20 + uVar12 * 4);
      puVar22 = (undefined8 *)((long)puVar22 + uVar26 * 4);
      lVar18 = lVar18 + uVar26;
      lVar17 = lVar17 + uVar12;
      lVar9 = lVar9 + uVar26 * 4;
      uVar7 = uVar12;
      if ((long)uVar24 <= (long)uVar12) {
        uVar7 = uVar24;
      }
      lVar8 = lVar8 + uVar12 * 4;
    } while (lVar19 != lVar16);
  }
  lStack_a0 = lStack_68;
  local_a8 = local_70;
  if (iVar3 != 0) {
                    /* try { // try from 00fdfa1c to 00fdfa27 has its CatchHandler @ 00fdfa4c */
    local_c0 = lVar10;
    local_b8 = lVar15;
    local_b0 = lVar15;
    local_98 = lVar13;
    local_88 = lVar6;
    lStack_80 = lVar6;
    local_78 = lVar13;
    FUN_00fe4a00(&local_c0,param_1);
  }
  return;
}


// ==== 00fdfa7c  FUN_00fdfa7c  size=336

void FUN_00fdfa7c(long *param_1,long param_2,long param_3)

{
  long *plVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  long local_60;
  long lStack_58;
  long local_50;
  
  lVar12 = (long)*(int *)(param_2 + 0x10);
  if (*(int *)(param_2 + 0x10) == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    uVar5 = FUN_007f0050(param_3 + 8);
    plVar6 = (long *)FUN_016f173c(uVar5,lVar12 * 0x18 + 0x28,8,&local_60,0);
    *plVar6 = param_3;
    plVar6[1] = lVar12;
    plVar6[3] = lStack_58;
    plVar6[2] = local_60;
    plVar6[4] = local_50;
    plVar1 = plVar6 + 5;
    lVar13 = 0;
    if (*(long *)(param_2 + 0x40) != 0) {
      plVar8 = *(long **)(param_2 + 0x30);
      plVar9 = plVar8 + *(long *)(param_2 + 0x40) * 7;
      do {
        uVar2 = *(uint *)(plVar8 + 1);
        if (0 < (int)uVar2) {
          iVar4 = *(int *)((long)plVar8 + 0x14);
          uVar10 = 0;
          plVar11 = plVar6 + lVar13 * 3 + 7;
          do {
            lVar7 = uVar10 * 4;
            uVar14 = *(undefined4 *)(plVar8[4] + lVar7);
            uVar3 = *(undefined4 *)(plVar8[6] + lVar7);
            uVar15 = *(undefined4 *)(plVar8[5] + lVar7);
            lVar7 = uVar10 * (long)(int)plVar8[2];
            uVar10 = uVar10 + 1;
            plVar11[-2] = *plVar8 + (long)iVar4 * -4 + lVar7 * 4;
            *(undefined4 *)(plVar11 + -1) = uVar3;
            *(undefined4 *)((long)plVar11 + -4) = uVar14;
            *(undefined4 *)plVar11 = uVar15;
            plVar11 = plVar11 + 3;
          } while (uVar2 != uVar10);
          lVar13 = lVar13 + uVar10;
        }
        plVar8 = plVar8 + 7;
      } while (plVar8 != plVar9);
    }
                    /* try { // try from 00fdfb94 to 00fdfb9f has its CatchHandler @ 00fdfbcc */
    FUN_00fe55d4(param_3,plVar1,plVar1 + lVar13 * 3);
    *param_1 = (long)plVar1;
    param_1[1] = lVar12;
    param_1[2] = lVar13;
  }
  return;
}


// ==== 00fdfc14  FUN_00fdfc14  size=5556

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00fdfc14(long *param_1,undefined8 param_2,undefined8 param_3,long param_4,int *param_5)

{
  undefined8 *puVar1;
  float *****pppppfVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  long lVar7;
  float *****pppppfVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  float *****pppppfVar15;
  float *****pppppfVar16;
  int iVar17;
  float *pfVar18;
  long *plVar19;
  bool bVar20;
  int iVar21;
  long lVar22;
  undefined8 uVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  undefined8 *puVar27;
  int iVar28;
  long lVar29;
  ulong uVar30;
  float *pfVar31;
  undefined4 *puVar32;
  float *****pppppfVar33;
  long lVar34;
  undefined1 (*pauVar35) [16];
  long lVar36;
  ulong uVar37;
  long lVar38;
  float *****pppppfVar39;
  int iVar40;
  int iVar41;
  long lVar42;
  long lVar43;
  float *pfVar44;
  float *****pppppfVar45;
  int *piVar46;
  long lVar47;
  long lVar48;
  int iVar49;
  long lVar50;
  float *****pppppfVar51;
  ulong uVar52;
  float *pfVar53;
  long lVar54;
  ulong *puVar55;
  ulong uVar56;
  ulong *puVar57;
  int iVar58;
  ulong uVar59;
  long lVar60;
  int iVar61;
  long lVar62;
  float *****pppppfVar63;
  undefined4 *puVar64;
  undefined8 *puVar65;
  float *****pppppfVar66;
  float *****pppppfVar67;
  float *pfVar68;
  float *pfVar69;
  float *pfVar70;
  void *pvVar71;
  ulong uVar72;
  ulong uVar73;
  float *****pppppfVar74;
  float *pfVar75;
  int iVar76;
  ulong uVar77;
  float *****pppppfVar78;
  float fVar79;
  float fVar86;
  float fVar87;
  float fVar88;
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  float fVar89;
  float fVar91;
  float fVar92;
  undefined1 auVar90 [16];
  float fVar93;
  ulong uVar94;
  undefined8 uVar95;
  float ****ppppfVar96;
  undefined4 uVar97;
  ulong uVar98;
  ulong uVar99;
  float *****local_370;
  float *****pppppfStack_368;
  float *****local_360;
  float *****local_358;
  undefined8 uStack_350;
  float *****local_348;
  float *****local_338;
  float *****pppppfStack_330;
  float *****local_328;
  long local_320;
  long lStack_318;
  long local_308;
  long lStack_300;
  long local_2f0;
  long local_2e8;
  long lStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  long local_2b8;
  long lStack_2b0;
  undefined8 local_2a8;
  long *local_298;
  float *****local_290;
  undefined8 uStack_288;
  float *****local_280;
  undefined8 uStack_278;
  float *****local_270;
  float *****local_268;
  float *****local_260;
  float *****local_258;
  float *****local_250;
  float *****local_248;
  float *****local_240;
  ulong local_238;
  float *****local_230;
  float *****local_228;
  undefined8 uStack_220;
  float *****local_218;
  float *****local_208;
  float *****local_200;
  float *****local_1f8;
  ulong local_1f0;
  undefined8 local_1e8;
  float *****local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  float *****local_1c8;
  float *****local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  float *****pppppfStack_1a8;
  float *****local_1a0;
  float *****local_198;
  float *****local_190;
  float *****local_188;
  float *****local_180;
  ulong uStack_178;
  float *****local_170;
  float *****local_168;
  float *****pppppfStack_160;
  float *****local_158;
  float *****local_150;
  float *****local_148;
  float *****pppppfStack_140;
  float *****local_138;
  float *****local_130;
  undefined8 uStack_128;
  float *****local_120;
  undefined8 local_118;
  float *****local_110;
  float *****pppppfStack_108;
  float *****local_100;
  float *****pppppfStack_f8;
  float *****local_f0;
  float *****local_e8;
  undefined8 uStack_e0;
  float *****local_d8;
  float *****local_c8;
  float *****pppppfStack_c0;
  float *****local_b8;
  undefined1 auStack_a8 [8];
  float *****local_a0;
  undefined4 *local_98;
  float *****local_90;
  float ******local_88;
  float *****local_80 [2];
  float *****local_70;
  undefined4 local_68 [2];
  
  iVar21 = FUN_016dc494(param_4,param_5);
  iVar40 = iVar21 + 6;
  if (-1 < iVar21 + 3) {
    iVar40 = iVar21 + 3;
  }
  uVar37 = (ulong)(uint)(iVar40 >> 2) << 2;
  uVar59 = -(ulong)((uint)(iVar40 >> 2) >> 0x1f) & 0xfffffffc00000000 | uVar37;
  FUN_00fe1230(param_1,(long)*(int *)((long)param_1 + 0x4c),uVar59,1,0,0);
  pauVar35 = (undefined1 (*) [16])param_1[3];
  iVar40 = *(int *)((long)param_1 + 0x4c);
  lVar24 = (long)iVar40;
  lVar50 = (long)(int)param_1[2];
  lVar42 = *(long *)*pauVar35;
  pppppfVar45 = *(float ******)pauVar35[1];
  uStack_288 = SUB168(*pauVar35,8);
  local_290 = SUB168(*pauVar35,0);
  uStack_278 = SUB168(*pauVar35,8);
  local_280 = SUB168(*pauVar35,0);
  pppppfVar51 = (float *****)(lVar50 - lVar24);
  uVar77 = lVar24 - uVar59;
  lVar36 = (long)pppppfVar45 * (long)pppppfVar51;
  lVar60 = param_1[5];
  lVar54 = lVar42 + (long)pppppfVar51 * 4 + lVar36 * 4;
  FUN_00fe7ee4(&local_298,*(undefined8 *)(*param_1 + 0x10),1);
  plVar19 = local_298;
  piVar6 = param_5 + param_4 * 2;
  iVar76 = (int)uVar77;
  iVar17 = (int)uVar37;
  if (param_4 != 0) {
    lVar48 = lVar60 + (long)pppppfVar51 * 4;
    lVar25 = (long)(iVar40 - iVar17);
    lVar7 = lVar42 + ((lVar50 + (long)pppppfVar45 * (long)pppppfVar51) - uVar59) * 4;
    uVar37 = 0;
    piVar46 = param_5;
    do {
      if (0 < piVar46[1]) {
        uVar52 = (ulong)(int)uVar37;
        uVar37 = -(uVar37 >> 0x1f) & 0xfffffffc00000000 | uVar37 << 2;
        lVar62 = 0;
        lVar22 = ((lVar50 * 2 - lVar24) - (long)iVar17) + uVar52;
        lVar34 = (((lVar50 * 2 + lVar25) - lVar24) - (long)iVar17) + uVar52;
        lVar26 = lVar7 + 0x10 + uVar37;
        lVar29 = lVar7 + uVar37;
        do {
          pvVar71 = (void *)*plVar19;
          uVar37 = uVar77;
          if ((((ulong)pvVar71 & 3) == 0) &&
             (uVar37 = (ulong)-((uint)pvVar71 >> 2) & 3, (long)uVar77 <= (long)uVar37)) {
            uVar37 = uVar77;
          }
          iVar58 = *piVar46;
          uVar73 = uVar77 - uVar37;
          uVar72 = uVar73 + 3;
          if (-1 < (long)uVar73) {
            uVar72 = uVar73;
          }
          if (0 < (long)uVar37) {
            memset(pvVar71,0,uVar37 << 2);
          }
          lVar38 = (uVar72 & 0xfffffffffffffffc) + uVar37;
          if (3 < (long)uVar73) {
            lVar47 = lVar38;
            if ((long)uVar73 < 8) {
              lVar47 = uVar37 + 4;
            }
            memset((void *)((long)pvVar71 + uVar37 * 4),0,
                   (lVar47 + ~uVar37) * 4 + 0x10 & 0xfffffffffffffff0);
          }
          if (lVar38 < (long)uVar77) {
            memset((void *)((long)pvVar71 + lVar38 * 4),0,((long)uVar73 % 4) * 4);
          }
          iVar61 = (int)lVar62;
          uVar3 = iVar58 + iVar61;
          pppppfVar74 = (float *****)(long)(int)uVar3;
          uVar37 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
          uVar3 = iVar76 - uVar3;
          uVar72 = (ulong)(int)uVar3;
          *(undefined4 *)(*plVar19 + uVar37) = 0x3f800000;
          uStack_178 = uStack_278;
          local_180 = local_280;
          local_1b0 = (float *****)(lVar54 + uVar37 + (long)pppppfVar45 * (long)pppppfVar74 * 4);
          lVar38 = *plVar19;
          local_248 = (float *****)plVar19[2];
          local_270 = (float *****)(lVar38 + uVar37);
          local_260 = (float *****)uVar72;
          local_258 = (float *****)lVar38;
          local_230 = pppppfVar74;
          local_228 = local_248;
          pppppfStack_1a8 = (float *****)uVar72;
          local_1a0 = (float *****)uVar72;
          local_198 = (float *****)lVar54;
          local_190 = (float *****)uVar77;
          local_188 = (float *****)uVar77;
          local_170 = pppppfVar45;
          pppppfStack_160 = pppppfVar51;
          local_158 = pppppfVar51;
          local_150 = pppppfVar45;
          local_148 = pppppfVar74;
          pppppfStack_140 = pppppfVar74;
          local_138 = pppppfVar45;
          if (uVar3 != 0) {
                    /* try { // try from 00fdff94 to 00fdff9f has its CatchHandler @ 00fe11dc */
            FUN_00fe809c(&local_1b0,&local_270);
            lVar38 = *plVar19;
          }
          if (0 < (int)uVar3) {
            uVar37 = 0;
            if ((7 < uVar3) && (pppppfVar45 == (float *****)0x1)) {
              uVar73 = lVar42 + (lVar34 + lVar62) * 4;
              uVar94 = lVar42 + (lVar22 + lVar62) * 4 + (long)pppppfVar74 * 4;
              uVar37 = 0;
              if (((ulong)(lVar60 + ((lVar50 + lVar25) - lVar24) * 4) <= uVar94 ||
                   uVar73 <= (ulong)(lVar60 + lVar50 * 4 + lVar24 * -4 + (long)pppppfVar74 * 4)) &&
                 ((ulong)(lVar38 + lVar25 * 4) <= uVar94 ||
                  uVar73 <= (ulong)(lVar38 + (long)pppppfVar74 * 4))) {
                uVar37 = uVar72 & 0xfffffffffffffff8;
                uVar3 = iVar58 + iVar61;
                uVar73 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
                puVar27 = (undefined8 *)(lVar38 + uVar73 + 0x10);
                pfVar53 = (float *)(lVar48 + 0x10 + uVar73);
                uVar73 = (long)(iVar40 - iVar17) - (long)(int)uVar3 & 0xfffffffffffffff8;
                puVar65 = (undefined8 *)(lVar26 + (long)(int)uVar3 * 4);
                do {
                  pfVar31 = pfVar53 + -4;
                  pfVar44 = pfVar53 + -3;
                  pfVar18 = pfVar53 + -2;
                  pfVar68 = pfVar53 + -1;
                  fVar79 = *pfVar53;
                  pfVar69 = pfVar53 + 1;
                  pfVar70 = pfVar53 + 2;
                  pfVar75 = pfVar53 + 3;
                  puVar1 = puVar27 + -2;
                  puVar13 = puVar27 + -1;
                  puVar14 = puVar27 + 1;
                  uVar23 = *puVar27;
                  uVar73 = uVar73 - 8;
                  puVar27 = puVar27 + 4;
                  pfVar53 = pfVar53 + 8;
                  auVar85._0_8_ =
                       CONCAT44(*pfVar44 * (float)((ulong)*puVar1 >> 0x20),*pfVar31 * (float)*puVar1
                               );
                  auVar85._8_4_ = *pfVar18 * (float)*puVar13;
                  auVar85._12_4_ = *pfVar68 * (float)((ulong)*puVar13 >> 0x20);
                  auVar90._0_8_ =
                       CONCAT44(*pfVar69 * (float)((ulong)uVar23 >> 0x20),fVar79 * (float)uVar23);
                  auVar90._8_4_ = *pfVar70 * (float)*puVar14;
                  auVar90._12_4_ = *pfVar75 * (float)((ulong)*puVar14 >> 0x20);
                  puVar65[-1] = auVar85._8_8_;
                  puVar65[-2] = auVar85._0_8_;
                  puVar65[1] = auVar90._8_8_;
                  *puVar65 = auVar90._0_8_;
                  puVar65 = puVar65 + 4;
                } while (uVar73 != 0);
                if (uVar37 == uVar72) goto LAB_00fdfe10;
              }
            }
            iVar58 = iVar58 + iVar61;
            lVar43 = (uVar37 + (long)iVar58) * 4;
            lVar47 = (uVar37 - (long)(iVar40 - iVar17)) + (long)iVar58;
            pfVar53 = (float *)(lVar29 + (long)pppppfVar45 * (uVar37 * 4 + (long)iVar58 * 4));
            pfVar31 = (float *)(lVar38 + lVar43);
            pfVar44 = (float *)(lVar48 + lVar43);
            do {
              bVar20 = lVar47 != -1;
              lVar47 = lVar47 + 1;
              *pfVar53 = *pfVar44 * *pfVar31;
              pfVar53 = pfVar53 + (long)pppppfVar45;
              pfVar31 = pfVar31 + 1;
              pfVar44 = pfVar44 + 1;
            } while (bVar20);
          }
LAB_00fdfe10:
          lVar62 = lVar62 + 1;
          lVar26 = lVar26 + 4;
          uVar52 = uVar52 + 1;
          lVar29 = lVar29 + 4;
        } while ((int)lVar62 < piVar46[1]);
        uVar37 = uVar52 & 0xffffffff;
      }
      piVar46 = piVar46 + 2;
    } while (piVar46 != piVar6);
  }
  pauVar35 = (undefined1 (*) [16])param_1[3];
  lStack_318 = (long)*(int *)((long)param_1 + 0x4c);
  local_2b8 = (int)param_1[2] - lStack_318;
  local_2f0 = *(long *)*pauVar35 + local_2b8 * 4 + *(long *)pauVar35[1] * local_2b8 * 4;
  local_2c8 = *(undefined8 *)pauVar35[1];
  lVar60 = (long)(int)param_1[2] * 4;
  uStack_2d0 = SUB168(*pauVar35,8);
  local_2d8 = SUB168(*pauVar35,0);
  local_308 = param_1[4] + lVar60 + lStack_318 * -4;
  local_320 = param_1[5] + lVar60 + lStack_318 * -4;
                    /* try { // try from 00fe0158 to 00fe016f has its CatchHandler @ 00fe11cc */
  lStack_300 = lStack_318;
  local_2e8 = lStack_318;
  lStack_2e0 = lStack_318;
  lStack_2b0 = local_2b8;
  local_2a8 = local_2c8;
  FUN_00fdebdc(&local_2f0,&local_308,&local_320,param_2,param_3);
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0x14] = 0;
  pauVar35 = (undefined1 (*) [16])param_1[3];
  pppppfVar74 = (float *****)(long)iVar21;
  iVar40 = (int)param_2;
  if (iVar21 <= (int)param_2) {
    iVar40 = iVar21;
  }
  local_338 = (float *****)(((long)(int)param_1[2] - (long)*(int *)((long)param_1 + 0x4c)) + uVar77)
  ;
  param_1[0xd] = *(long *)param_1[0xc];
  pppppfStack_368 = (float *****)(long)iVar40;
  local_370 = (float *****)
              (*(long *)*pauVar35 + (long)local_338 * 4 + *(long *)pauVar35[1] * (long)local_338 * 4
              );
  local_348 = *(float ******)pauVar35[1];
  local_258 = (float *****)&local_370;
  uStack_350 = SUB168(*pauVar35,8);
  local_358 = SUB168(*pauVar35,0);
  local_270 = (float *****)&local_a0;
  local_268 = (float *****)&local_1b0;
  local_260 = (float *****)local_80;
  local_1b0 = (float *****)
              (param_1[5] + (long)(int)param_1[2] * 4 + (long)*(int *)((long)param_1 + 0x4c) * -4 +
              uVar77 * 4);
                    /* try { // try from 00fe022c to 00fe0233 has its CatchHandler @ 00fe11c8 */
  local_360 = pppppfVar74;
  pppppfStack_330 = local_338;
  local_328 = local_348;
  local_1a0 = pppppfStack_368;
  local_198 = local_370;
  local_188 = local_348;
  local_a0 = local_370;
  local_90 = local_348;
  FUN_00fe81d8(&local_270);
  plVar19 = local_298;
  pppppfVar63 = (float *****)(lVar50 - uVar59);
  pppppfVar8 = (float *****)(lVar42 + (long)pppppfVar63 * 4 + lVar36 * 4);
  iVar40 = (int)pppppfStack_368;
  if (param_4 == 1) {
    uStack_1b8 = uStack_278;
    local_1c0 = local_280;
    local_110 = (float *****)(long)*param_5;
    local_1a0 = (float *****)(long)param_5[2];
    pppppfStack_160 = (float *****)uStack_278;
    local_168 = local_280;
    uStack_220 = uStack_288;
    local_228 = local_290;
    pppppfVar39 = (float *****)((long)*param_5 + (long)param_5[2]);
    local_1b0 = (float *****)(lVar54 + (long)local_110 * 4);
    pppppfStack_f8 = pppppfStack_368;
    local_100 = local_370;
    uStack_128 = 0;
    local_130 = (float *****)0x0;
    local_118 = 0;
    local_f0 = local_360;
    uStack_e0 = uStack_350;
    local_e8 = local_358;
    pppppfVar66 = (float *****)(long)iVar40;
    local_d8 = local_348;
    local_1e8 = 0;
    local_1f0 = 0;
    pppppfStack_c0 = pppppfStack_330;
    local_c8 = local_338;
    local_1d8 = 0;
    local_b8 = local_328;
    local_1d0 = 0;
    local_250 = pppppfVar39;
    if (((long)local_360 < 1) || (0x13 < (long)pppppfVar66 + (long)pppppfVar39 + (long)local_360)) {
      local_98 = local_68;
      local_90 = (float *****)auStack_a8;
      local_88 = &local_270;
      local_a0 = (float *****)local_80;
      local_68[0] = 0;
                    /* try { // try from 00fe0c8c to 00fe0dcf has its CatchHandler @ 00fe11d0 */
      local_270 = pppppfVar8;
      local_268 = pppppfVar39;
      local_260 = pppppfVar66;
      local_258 = pppppfVar8;
      local_248 = pppppfVar74;
      local_240 = pppppfVar8;
      local_238 = uVar77;
      local_230 = pppppfVar74;
      local_218 = pppppfVar45;
      local_208 = pppppfVar51;
      local_200 = pppppfVar63;
      local_1f8 = pppppfVar45;
      local_1e0 = pppppfVar45;
      local_1c8 = pppppfVar45;
      pppppfStack_1a8 = pppppfVar39;
      local_198 = (float *****)lVar54;
      local_190 = pppppfVar39;
      local_188 = (float *****)uVar77;
      local_180 = (float *****)lVar54;
      uStack_178 = uVar77;
      local_170 = (float *****)uVar77;
      local_158 = pppppfVar45;
      local_148 = pppppfVar51;
      pppppfStack_140 = pppppfVar51;
      local_138 = pppppfVar45;
      local_120 = pppppfVar45;
      pppppfStack_108 = pppppfVar45;
      local_80[0] = pppppfVar8;
      local_70 = pppppfVar45;
      FUN_00fe8bd0(&local_a0);
      local_a0 = (float *****)CONCAT44(local_a0._4_4_,0x3f800000);
      FUN_00fe83fc(&local_270,&local_1b0,&local_100,&local_a0);
    }
    else {
      local_248 = pppppfVar74;
      local_240 = pppppfVar8;
      local_238 = uVar77;
      local_230 = pppppfVar74;
      local_218 = pppppfVar45;
      local_208 = pppppfVar51;
      local_200 = pppppfVar63;
      local_1f8 = pppppfVar45;
      local_1e0 = pppppfVar45;
      local_1c8 = pppppfVar45;
      if (0 < (int)pppppfVar39) {
        uVar52 = (ulong)local_360 & 0xfffffffffffffffc;
        lVar60 = lVar42 + ((lVar36 + (long)local_110 + lVar50) - lVar24) * 4;
        pfVar31 = (float *)(lVar42 + ((lVar36 + uVar52 + (long)local_110 + lVar50) - lVar24) * 4);
        lVar54 = 0;
        uVar37 = (ulong)local_360 & 0xfffffffffffffff8;
        pfVar44 = (float *)((long)local_370 + uVar52 * 4);
        puVar27 = (undefined8 *)(lVar60 + 0x30);
        pfVar53 = (float *)(lVar60 + 4);
        pppppfVar33 = pppppfVar8;
        do {
          if (0 < (long)pppppfVar66) {
            lVar36 = lVar54 * (long)pppppfVar45;
            pfVar18 = (float *)((long)local_1b0 + lVar36 * 4);
            if (local_360 < (float *****)0x4) {
              if ((long)local_360 < 2) {
                lVar36 = 0;
                pppppfVar67 = local_370;
                do {
                  fVar79 = *(float *)pppppfVar67;
                  pppppfVar67 = (float *****)((long)pppppfVar67 + (long)local_328 * 4);
                  *(float *)((long)pppppfVar33 + lVar36 * 4) = *pfVar18 * fVar79;
                  lVar36 = lVar36 + 1;
                } while (lVar36 < (long)pppppfVar66);
              }
              else {
                lVar42 = 0;
                pfVar68 = (float *)((long)local_370 + 4);
                do {
                  fVar79 = *pfVar18 * *(float *)((long)local_370 + lVar42 * (long)local_328 * 4);
                  pfVar69 = pfVar53;
                  pfVar70 = pfVar68;
                  lVar50 = (long)local_360 + -1;
                  do {
                    lVar50 = lVar50 + -1;
                    fVar79 = *pfVar69 + *pfVar70 * fVar79;
                    pfVar69 = pfVar69 + 1;
                    pfVar70 = pfVar70 + 1;
                  } while (lVar50 != 0);
                  lVar50 = lVar42 + lVar36;
                  lVar42 = lVar42 + 1;
                  pfVar68 = pfVar68 + (long)local_328;
                  *(float *)((long)pppppfVar8 + lVar50 * 4) = fVar79;
                } while (lVar42 < (long)pppppfVar66);
              }
            }
            else if ((long)local_360 < 8) {
              if ((long)uVar52 < (long)local_360) {
                lVar42 = 0;
                pfVar68 = pfVar44;
                do {
                  pfVar69 = (float *)((long)local_370 + lVar42 * (long)local_328 * 4);
                  auVar82._0_4_ = *pfVar18 * *pfVar69;
                  auVar82._4_4_ = pfVar18[1] * pfVar69[1];
                  auVar82._8_4_ = pfVar18[2] * pfVar69[2];
                  auVar82._12_4_ = pfVar18[3] * pfVar69[3];
                  auVar85 = NEON_ext(auVar82,auVar82,8,1);
                  fVar79 = auVar85._0_4_ + auVar85._4_4_;
                  auVar83._4_4_ = auVar82._0_4_ + auVar82._4_4_ + fVar79;
                  auVar83._0_4_ = auVar82._0_4_ + auVar82._4_4_ + fVar79;
                  auVar83._8_8_ = 0;
                  pfVar69 = pfVar31;
                  pfVar70 = pfVar68;
                  uVar72 = (ulong)local_360 & 3;
                  do {
                    uVar72 = uVar72 - 1;
                    auVar83._0_4_ = *pfVar69 + *pfVar70 * auVar83._0_4_;
                    pfVar69 = pfVar69 + 1;
                    pfVar70 = pfVar70 + 1;
                  } while (uVar72 != 0);
                  lVar50 = lVar42 + lVar36;
                  lVar42 = lVar42 + 1;
                  pfVar68 = pfVar68 + (long)local_328;
                  *(float *)((long)pppppfVar8 + lVar50 * 4) = auVar83._0_4_;
                } while (lVar42 < (long)pppppfVar66);
              }
              else {
                lVar36 = 0;
                pppppfVar67 = local_370;
                do {
                  fVar79 = *(float *)pppppfVar67;
                  pfVar68 = (float *)((long)pppppfVar67 + 4);
                  pppppfVar78 = pppppfVar67 + 1;
                  pfVar69 = (float *)((long)pppppfVar67 + 0xc);
                  pppppfVar67 = (float *****)((long)pppppfVar67 + (long)local_328 * 4);
                  auVar84._0_4_ = *pfVar18 * fVar79;
                  auVar84._4_4_ = pfVar18[1] * *pfVar68;
                  auVar84._8_4_ = pfVar18[2] * *(float *)pppppfVar78;
                  auVar84._12_4_ = pfVar18[3] * *pfVar69;
                  auVar85 = NEON_ext(auVar84,auVar84,8,1);
                  *(float *)((long)pppppfVar33 + lVar36 * 4) =
                       auVar84._0_4_ + auVar84._4_4_ + auVar85._0_4_ + auVar85._4_4_;
                  lVar36 = lVar36 + 1;
                } while (lVar36 < (long)pppppfVar66);
              }
            }
            else {
              lVar42 = 0;
              pfVar68 = pfVar18 + uVar37;
              pfVar69 = pfVar44;
              pppppfVar67 = local_370 + 6;
              do {
                pfVar70 = (float *)((long)local_370 + lVar42 * (long)local_328 * 4);
                fVar79 = *pfVar18 * (float)*(undefined8 *)pfVar70;
                fVar86 = pfVar18[1] * (float)((ulong)*(undefined8 *)pfVar70 >> 0x20);
                fVar87 = pfVar18[2] * (float)*(undefined8 *)(pfVar70 + 2);
                fVar88 = pfVar18[3] * (float)((ulong)*(undefined8 *)(pfVar70 + 2) >> 0x20);
                fVar89 = pfVar18[4] * (float)*(undefined8 *)(pfVar70 + 4);
                fVar91 = pfVar18[5] * (float)((ulong)*(undefined8 *)(pfVar70 + 4) >> 0x20);
                fVar92 = pfVar18[6] * (float)*(undefined8 *)(pfVar70 + 6);
                fVar93 = pfVar18[7] * (float)((ulong)*(undefined8 *)(pfVar70 + 6) >> 0x20);
                if (0xf < (long)local_360) {
                  lVar50 = 8;
                  puVar65 = puVar27;
                  pppppfVar78 = pppppfVar67;
                  do {
                    pppppfVar2 = pppppfVar78 + -2;
                    pppppfVar15 = pppppfVar78 + -1;
                    pppppfVar16 = pppppfVar78 + 1;
                    ppppfVar96 = *pppppfVar78;
                    lVar50 = lVar50 + 8;
                    pppppfVar78 = pppppfVar78 + 4;
                    fVar79 = fVar79 + (float)puVar65[-2] * SUB84(*pppppfVar2,0);
                    fVar86 = fVar86 + (float)((ulong)puVar65[-2] >> 0x20) *
                                      (float)((ulong)*pppppfVar2 >> 0x20);
                    fVar87 = fVar87 + (float)puVar65[-1] * SUB84(*pppppfVar15,0);
                    fVar88 = fVar88 + (float)((ulong)puVar65[-1] >> 0x20) *
                                      (float)((ulong)*pppppfVar15 >> 0x20);
                    fVar89 = fVar89 + (float)*puVar65 * SUB84(ppppfVar96,0);
                    fVar91 = fVar91 + (float)((ulong)*puVar65 >> 0x20) *
                                      (float)((ulong)ppppfVar96 >> 0x20);
                    fVar92 = fVar92 + (float)puVar65[1] * SUB84(*pppppfVar16,0);
                    fVar93 = fVar93 + (float)((ulong)puVar65[1] >> 0x20) *
                                      (float)((ulong)*pppppfVar16 >> 0x20);
                    puVar65 = puVar65 + 4;
                  } while (lVar50 < (long)uVar37);
                }
                auVar80._0_4_ = fVar89 + fVar79;
                auVar80._4_4_ = fVar91 + fVar86;
                auVar80._8_4_ = fVar92 + fVar87;
                auVar80._12_4_ = fVar93 + fVar88;
                if ((long)uVar37 < (long)uVar52) {
                  uVar95 = *(undefined8 *)(pfVar70 + uVar37 + 2);
                  uVar23 = *(undefined8 *)(pfVar70 + uVar37);
                  auVar80._0_4_ = auVar80._0_4_ + *pfVar68 * (float)uVar23;
                  auVar80._4_4_ = auVar80._4_4_ + pfVar68[1] * (float)((ulong)uVar23 >> 0x20);
                  auVar80._8_4_ = auVar80._8_4_ + pfVar68[2] * (float)uVar95;
                  auVar80._12_4_ = auVar80._12_4_ + pfVar68[3] * (float)((ulong)uVar95 >> 0x20);
                }
                auVar85 = NEON_ext(auVar80,auVar80,8,1);
                fVar79 = auVar80._0_4_ + auVar80._4_4_;
                fVar86 = auVar85._0_4_ + auVar85._4_4_;
                auVar81._4_4_ = fVar79 + fVar86;
                auVar81._0_4_ = fVar79 + fVar86;
                auVar81._8_8_ = 0;
                pfVar70 = pfVar31;
                pfVar75 = pfVar69;
                uVar72 = (ulong)local_360 & 3;
                if ((long)uVar52 < (long)local_360) {
                  do {
                    uVar72 = uVar72 - 1;
                    auVar81._0_4_ = *pfVar70 + *pfVar75 * auVar81._0_4_;
                    pfVar70 = pfVar70 + 1;
                    pfVar75 = pfVar75 + 1;
                  } while (uVar72 != 0);
                }
                lVar50 = lVar42 + lVar36;
                lVar42 = lVar42 + 1;
                pppppfVar67 = (float *****)((long)pppppfVar67 + (long)local_328 * 4);
                *(float *)((long)pppppfVar8 + lVar50 * 4) = auVar81._0_4_;
                pfVar69 = pfVar69 + (long)local_328;
              } while (lVar42 < (long)pppppfVar66);
            }
          }
          lVar54 = lVar54 + 1;
          pppppfVar33 = (float *****)((long)pppppfVar33 + (long)pppppfVar45 * 4);
          pfVar31 = pfVar31 + (long)pppppfVar45;
          puVar27 = (undefined8 *)((long)puVar27 + (long)pppppfVar45 * 4);
          pfVar53 = pfVar53 + (long)pppppfVar45;
        } while (lVar54 < (long)pppppfVar39);
      }
    }
    local_1a0 = (float *****)((long)pppppfVar74 - (long)pppppfVar66);
    pppppfStack_160 = (float *****)uStack_288;
    local_168 = local_290;
    local_1b0 = (float *****)((long)pppppfVar8 + (long)pppppfVar66 * 4);
    local_80[0] = (float *****)((ulong)local_80[0] & 0xffffffff00000000);
    uStack_128 = 0;
    local_130 = (float *****)0x0;
    local_118 = 0;
    local_270 = (float *****)&local_a0;
    local_268 = (float *****)local_80;
    local_260 = (float *****)&local_1c0;
    local_258 = (float *****)&local_1b0;
    pppppfStack_1a8 = pppppfVar39;
    local_198 = pppppfVar8;
    local_190 = pppppfVar39;
    local_188 = pppppfVar74;
    local_180 = pppppfVar8;
    uStack_178 = uVar77;
    local_170 = pppppfVar74;
    local_158 = pppppfVar45;
    local_148 = pppppfVar51;
    pppppfStack_140 = pppppfVar63;
    local_138 = pppppfVar45;
    local_120 = pppppfVar45;
    local_110 = pppppfVar66;
    pppppfStack_108 = pppppfVar45;
    local_a0 = local_1b0;
    local_90 = pppppfVar45;
    FUN_00fe8bd0(&local_270);
    pppppfStack_1a8 = (float *****)(uVar77 - (long)pppppfVar39);
    local_1b0 = (float *****)((long)pppppfVar8 + (long)pppppfVar45 * (long)pppppfVar39 * 4);
    pppppfStack_140 = (float *****)0x0;
    local_80[0] = (float *****)((ulong)local_80[0] & 0xffffffff00000000);
    uStack_178 = uStack_288;
    local_180 = local_290;
    local_270 = (float *****)&local_a0;
    local_268 = (float *****)local_80;
    local_260 = (float *****)&local_1c0;
    local_258 = (float *****)&local_1b0;
    local_1a0 = pppppfVar74;
    local_198 = pppppfVar8;
    local_190 = (float *****)uVar77;
    local_188 = pppppfVar74;
    local_170 = pppppfVar45;
    pppppfStack_160 = pppppfVar51;
    local_158 = pppppfVar63;
    local_150 = pppppfVar45;
    local_148 = pppppfVar39;
    local_138 = pppppfVar45;
    local_a0 = local_1b0;
    local_90 = pppppfVar45;
    FUN_00fe8d58(&local_270);
  }
  else if (0 < iVar76) {
    lVar48 = (long)pppppfStack_368 << 0x20;
    iVar58 = 0;
    uVar52 = (long)pppppfVar74 - (long)iVar40;
    uVar37 = 0;
    lVar60 = (lVar50 + (long)pppppfVar45 * (long)pppppfVar51) - lVar24;
    lVar36 = lVar42 + lVar60 * 4 + 0x10;
    lVar50 = lVar54;
    do {
      if (param_4 == 0) {
LAB_00fe0bc4:
        pfVar53 = (float *)((long)pppppfVar8 + uVar37 * (long)pppppfVar45 * 4);
        pppppfVar39 = pppppfVar74;
        if ((((ulong)pfVar53 & 3) == 0) &&
           (pppppfVar39 = (float *****)((ulong)-((uint)pfVar53 >> 2) & 3),
           (long)pppppfVar74 <= (long)pppppfVar39)) {
          pppppfVar39 = pppppfVar74;
        }
        uVar73 = (long)pppppfVar74 - (long)pppppfVar39;
        uVar72 = uVar73 + 3;
        if (-1 < (long)uVar73) {
          uVar72 = uVar73;
        }
        if (0 < (long)pppppfVar39) {
          memset(pfVar53,0,(long)pppppfVar39 << 2);
        }
        uVar72 = uVar72 & 0xfffffffffffffffc;
        pfVar31 = (float *)(uVar72 + (long)pppppfVar39);
        if (3 < (long)uVar73) {
          pfVar44 = pfVar31;
          if ((long)uVar73 < 8) {
            pfVar44 = (float *)((long)pppppfVar39 + 4);
          }
          memset(pfVar53 + (long)pppppfVar39,0,
                 ((long)pfVar44 + ~(ulong)pppppfVar39) * 4 + 0x10 & 0xfffffffffffffff0);
        }
        if ((long)pfVar31 < (long)pppppfVar74) {
LAB_00fe0718:
          memset(pfVar53 + (long)pfVar31,0,(uVar73 - uVar72) * 4);
        }
      }
      else {
        iVar41 = 0;
        lVar25 = uVar37 * (long)pppppfVar45;
        iVar61 = 0;
        lVar7 = lVar42 + (lVar60 + (long)pppppfVar45 * uVar37) * 4;
        piVar46 = param_5;
        iVar49 = -1;
        do {
          while( true ) {
            iVar11 = *piVar46;
            uVar12 = piVar46[1];
            iVar4 = iVar11 + uVar12;
            uVar3 = iVar4 - (int)uVar37;
            if ((int)uVar12 <= (int)uVar3) {
              uVar3 = uVar12;
            }
            if ((int)uVar3 < 1) break;
            lVar62 = *plVar19;
            uVar73 = (ulong)uVar3;
            uVar72 = lVar62 + (long)iVar61 * 4;
            iVar9 = (iVar4 + iVar41) - uVar3;
            if (-1 < iVar49) {
              iVar9 = iVar49;
            }
            uVar94 = uVar73;
            if (((uVar72 & 3) == 0) && (uVar94 = (ulong)-((uint)uVar72 >> 2) & 3, uVar73 <= uVar94))
            {
              uVar94 = uVar73;
            }
            lVar29 = uVar73 - uVar94;
            iVar28 = (int)lVar29;
            lVar26 = (long)(int)(iVar4 - uVar3);
            iVar49 = iVar28 + 3;
            if (-1 < iVar28) {
              iVar49 = iVar28;
            }
            lVar22 = (long)iVar61;
            if (uVar94 != 0) {
              if ((uVar94 < 8) ||
                 ((uVar72 < lVar7 + (uVar94 + lVar26) * 4 &&
                  ((ulong)(lVar54 + lVar25 * 4 + (long)(int)(iVar4 - uVar3) * 4) <
                   lVar62 + (uVar94 + lVar22) * 4)))) {
                uVar72 = 0;
              }
              else {
                uVar5 = iVar58 + iVar11 + uVar12;
                uVar10 = uVar12;
                if ((int)uVar5 <= (int)uVar12) {
                  uVar10 = uVar5;
                }
                uVar72 = uVar94 & 0xfffffff8;
                puVar27 = (undefined8 *)(lVar62 + lVar22 * 4 + 0x10);
                pauVar35 = (undefined1 (*) [16])
                           (lVar36 + (long)(int)((iVar11 + uVar12) - uVar10) * 4);
                uVar30 = uVar72;
                do {
                  auVar85 = pauVar35[-1];
                  auVar90 = *pauVar35;
                  uVar30 = uVar30 - 8;
                  pauVar35 = pauVar35 + 2;
                  puVar27[-1] = auVar85._8_8_;
                  puVar27[-2] = auVar85._0_8_;
                  puVar27[1] = auVar90._8_8_;
                  *puVar27 = auVar90._0_8_;
                  puVar27 = puVar27 + 4;
                } while (uVar30 != 0);
                if (uVar94 == uVar72) goto LAB_00fe0884;
              }
              uVar5 = iVar58 + iVar11 + uVar12;
              uVar10 = uVar12;
              if ((int)uVar5 <= (int)uVar12) {
                uVar10 = uVar5;
              }
              lVar34 = uVar94 - uVar72;
              puVar32 = (undefined4 *)
                        (lVar50 + (uVar72 + (long)(int)((iVar11 + uVar12) - uVar10)) * 4);
              puVar64 = (undefined4 *)(lVar62 + (uVar72 + lVar22) * 4);
              do {
                lVar34 = lVar34 + -1;
                *puVar64 = *puVar32;
                puVar32 = puVar32 + 1;
                puVar64 = puVar64 + 1;
              } while (lVar34 != 0);
            }
LAB_00fe0884:
            uVar72 = -(ulong)((uint)(iVar49 >> 2) >> 0x1f) & 0xfffffffc00000000 |
                     (ulong)(uint)(iVar49 >> 2) << 2;
            lVar34 = uVar72 + uVar94;
            if (3 < lVar29) {
              uVar5 = iVar58 + iVar11 + uVar12;
              uVar10 = uVar12;
              if ((int)uVar5 <= (int)uVar12) {
                uVar10 = uVar5;
              }
              lVar38 = uVar94 * 4 + (long)(int)((iVar11 + uVar12) - uVar10) * 4;
              puVar27 = (undefined8 *)(lVar62 + (uVar94 + lVar22) * 4);
              uVar30 = uVar94;
              do {
                auVar85 = *(undefined1 (*) [16])(lVar50 + lVar38);
                uVar30 = uVar30 + 4;
                lVar38 = lVar38 + 0x10;
                puVar27[1] = auVar85._8_8_;
                *puVar27 = auVar85._0_8_;
                puVar27 = puVar27 + 2;
              } while ((long)uVar30 < lVar34);
            }
            if (lVar34 < (long)uVar73) {
              uVar30 = lVar29 - uVar72;
              if (7 < uVar30) {
                lVar29 = uVar94 + uVar72;
                uVar98 = lVar62 + (lVar29 + lVar22) * 4;
                if ((lVar7 + (lVar26 + uVar73) * 4 <= uVar98) ||
                   (lVar62 + (lVar22 + uVar73) * 4 <= (ulong)(lVar7 + (lVar29 + lVar26) * 4))) {
                  uVar5 = iVar58 + iVar11 + uVar12;
                  puVar27 = (undefined8 *)(uVar98 + 0x10);
                  uVar10 = uVar12;
                  if ((int)uVar5 <= (int)uVar12) {
                    uVar10 = uVar5;
                  }
                  lVar34 = lVar34 + (uVar30 & 0xfffffffffffffff8);
                  uVar72 = (uVar10 - uVar94) - uVar72 & 0xfffffffffffffff8;
                  pauVar35 = (undefined1 (*) [16])
                             (lVar36 + (lVar29 + (int)((iVar11 + uVar12) - uVar10)) * 4);
                  do {
                    auVar85 = pauVar35[-1];
                    auVar90 = *pauVar35;
                    uVar72 = uVar72 - 8;
                    pauVar35 = pauVar35 + 2;
                    puVar27[-1] = auVar85._8_8_;
                    puVar27[-2] = auVar85._0_8_;
                    puVar27[1] = auVar90._8_8_;
                    *puVar27 = auVar90._0_8_;
                    puVar27 = puVar27 + 4;
                  } while (uVar72 != 0);
                  if (uVar30 == (uVar30 & 0xfffffffffffffff8)) goto LAB_00fe078c;
                }
              }
              uVar5 = iVar58 + iVar11 + uVar12;
              uVar10 = uVar12;
              if ((int)uVar5 <= (int)uVar12) {
                uVar10 = uVar5;
              }
              lVar29 = (ulong)uVar10 - lVar34;
              lVar26 = lVar34 * 4 + (long)(int)((iVar11 + uVar12) - uVar10) * 4;
              puVar32 = (undefined4 *)(lVar62 + (lVar34 + lVar22) * 4);
              do {
                puVar64 = (undefined4 *)(lVar50 + lVar26);
                lVar29 = lVar29 + -1;
                lVar26 = lVar26 + 4;
                *puVar32 = *puVar64;
                puVar32 = puVar32 + 1;
              } while (lVar29 != 0);
            }
LAB_00fe078c:
            iVar61 = uVar3 + iVar61;
            piVar46 = piVar46 + 2;
            iVar49 = iVar9;
            if (piVar46 == piVar6) goto LAB_00fe0a28;
          }
          iVar41 = uVar12 + iVar41;
          piVar46 = piVar46 + 2;
        } while (piVar46 != piVar6);
LAB_00fe0a28:
        if (iVar49 < 0) goto LAB_00fe0bc4;
        local_1b0 = (float *****)*plVar19;
        local_188 = (float *****)plVar19[2];
        pppppfStack_140 = pppppfStack_368;
        local_148 = local_370;
        local_138 = local_360;
        local_1a0 = (float *****)(long)iVar61;
        uStack_128 = uStack_350;
        local_130 = local_358;
        local_120 = local_348;
        local_f0 = (float *****)((long)local_360 - (long)local_1a0);
        uStack_220 = uStack_288;
        local_228 = local_290;
        pppppfStack_160 = (float *****)((long)local_370 + (long)local_f0 * 4);
        local_270 = (float *****)((long)pppppfVar8 + lVar25 * 4);
        local_170 = (float *****)0x0;
        local_1e8 = 0;
        local_1d0 = 0;
        local_158 = pppppfStack_368;
        pppppfStack_108 = pppppfStack_330;
        local_110 = local_338;
        local_100 = local_328;
        pppppfStack_f8 = (float *****)0x0;
        local_e8 = local_328;
                    /* try { // try from 00fe0b10 to 00fe0b1f has its CatchHandler @ 00fe11d4 */
        local_260 = (float *****)(long)iVar40;
        local_258 = local_270;
        local_248 = pppppfVar74;
        local_240 = pppppfVar8;
        local_238 = uVar77;
        local_230 = pppppfVar74;
        local_218 = pppppfVar45;
        local_208 = pppppfVar51;
        local_200 = pppppfVar63;
        local_1f8 = pppppfVar45;
        local_1f0 = uVar37;
        local_1e0 = pppppfVar45;
        local_1c8 = pppppfVar45;
        local_198 = local_1b0;
        local_168 = local_188;
        local_150 = local_1a0;
        FUN_00fe8ee0(&local_270,&local_1b0,&local_a0);
        pfVar53 = (float *)((long)pppppfVar8 + lVar25 * 4 + (lVar48 >> 0x1e));
        uVar94 = uVar52;
        if ((((ulong)pfVar53 & 3) == 0) &&
           (uVar94 = (ulong)-((uint)pfVar53 >> 2) & 3, (long)uVar52 <= (long)uVar94)) {
          uVar94 = uVar52;
        }
        uVar73 = uVar52 - uVar94;
        uVar72 = uVar73 + 3;
        if (-1 < (long)uVar73) {
          uVar72 = uVar73;
        }
        if (0 < (long)uVar94) {
          memset(pfVar53,0,uVar94 << 2);
        }
        uVar72 = uVar72 & 0xfffffffffffffffc;
        pfVar31 = (float *)(uVar72 + uVar94);
        if (3 < (long)uVar73) {
          pfVar44 = pfVar31;
          if ((long)pfVar31 <= (long)(uVar94 + 4)) {
            pfVar44 = (float *)(uVar94 + 4);
          }
          memset(pfVar53 + uVar94,0,((long)pfVar44 + ~uVar94) * 4 + 0x10 & 0xfffffffffffffff0);
        }
        if ((long)pfVar31 < (long)uVar52) goto LAB_00fe0718;
      }
      uVar37 = uVar37 + 1;
      lVar36 = lVar36 + (long)pppppfVar45 * 4;
      iVar58 = iVar58 + -1;
      lVar50 = lVar50 + (long)pppppfVar45 * 4;
    } while (uVar37 != (uVar77 & 0xffffffff));
  }
  uVar52 = _UNK_0040ef18;
  uVar37 = _DAT_0040ef10;
  iVar40 = (int)param_1[2];
  iVar58 = *(int *)((long)param_1 + 0x4c);
  if (0 < iVar21) {
    lVar50 = ((long *)param_1[3])[2];
    lVar42 = *(long *)param_1[3];
    lVar36 = lVar50 * 4;
    lVar54 = uVar77 + (long)(iVar40 - iVar58);
    uVar72 = uVar59;
    if ((long)uVar59 < 2) {
      uVar72 = 1;
    }
    uVar73 = 0;
    uVar94 = NEON_fmov(0x3f800000,4);
    lVar54 = lVar42 + lVar54 * 4 + lVar54 * lVar50 * 4;
    puVar55 = (ulong *)(lVar42 + (((iVar40 + lVar24) - (long)iVar58) - uVar59) * (lVar36 + 4) + 8);
    do {
      uVar30 = uVar72 & 0x7ffffffffffffffc;
      puVar57 = puVar55;
      uVar98 = uVar37;
      uVar99 = uVar52;
      if (3 < uVar72) {
        do {
          uVar30 = uVar30 - 4;
          puVar57[-1] = uVar94 & CONCAT44(-(uint)(uVar73 == uVar99),-(uint)(uVar73 == uVar98));
          *puVar57 = uVar94 & CONCAT44(-(uint)(uVar73 == uVar99 + 2),-(uint)(uVar73 == uVar98 + 2));
          puVar57 = puVar57 + 2;
          uVar98 = uVar98 + 4;
          uVar99 = uVar99 + 4;
          uVar56 = uVar72 & 0x7ffffffffffffffc;
          if (uVar30 == 0) goto joined_r0x00fe0edc;
        } while( true );
      }
      uVar56 = 0;
      do {
        uVar97 = 0x3f800000;
        if (uVar73 != uVar56) {
          uVar97 = 0;
        }
        *(undefined4 *)(lVar54 + uVar56 * 4) = uVar97;
        uVar56 = uVar56 + 1;
joined_r0x00fe0edc:
      } while (uVar72 != uVar56);
      uVar73 = uVar73 + 1;
      puVar55 = (ulong *)((long)puVar55 + lVar36);
      lVar54 = lVar54 + lVar36;
    } while (uVar73 != uVar72);
    iVar40 = (int)param_1[2];
    iVar58 = *(int *)((long)param_1 + 0x4c);
  }
  lVar54 = param_1[5];
  uVar37 = lVar54 + (long)iVar40 * 4 + (long)iVar58 * -4 + uVar77 * 4;
  uVar52 = uVar59;
  if (((uVar37 & 3) == 0) &&
     (uVar52 = (ulong)-((uint)uVar37 >> 2) & 3, (long)uVar59 <= (long)uVar52)) {
    uVar52 = uVar59;
  }
  uVar72 = uVar59 - uVar52;
  lVar42 = (long)iVar40;
  lVar36 = (long)iVar58;
  uVar37 = uVar72 + 3;
  if (-1 < (long)uVar72) {
    uVar37 = uVar72;
  }
  if (0 < (long)uVar52) {
    if (uVar52 < 8) {
      uVar94 = 0;
    }
    else {
      uVar94 = uVar52 & 0xfffffffffffffff8;
      puVar27 = (undefined8 *)(lVar54 + (((lVar42 + lVar24) - lVar36) - uVar59) * 4 + 0x10);
      auVar85 = NEON_fmov(0x3f800000,4);
      uVar73 = uVar94;
      do {
        puVar27[-1] = auVar85._8_8_;
        puVar27[-2] = auVar85._0_8_;
        puVar27[1] = auVar85._8_8_;
        *puVar27 = auVar85._0_8_;
        uVar73 = uVar73 - 8;
        puVar27 = puVar27 + 4;
      } while (uVar73 != 0);
      if (uVar52 == uVar94) goto LAB_00fe0fd4;
    }
    lVar50 = uVar52 - uVar94;
    puVar32 = (undefined4 *)(lVar54 + (((uVar94 + lVar42 + lVar24) - lVar36) - uVar59) * 4);
    do {
      lVar50 = lVar50 + -1;
      *puVar32 = 0x3f800000;
      puVar32 = puVar32 + 1;
    } while (lVar50 != 0);
  }
LAB_00fe0fd4:
  lVar50 = (uVar37 & 0xfffffffffffffffc) + uVar52;
  if (3 < (long)uVar72) {
    auVar85 = NEON_fmov(0x3f800000,4);
    puVar27 = (undefined8 *)(lVar54 + (((uVar52 + lVar42 + lVar24) - lVar36) - uVar59) * 4);
    uVar73 = uVar52;
    do {
      uVar73 = uVar73 + 4;
      puVar27[1] = auVar85._8_8_;
      *puVar27 = auVar85._0_8_;
      puVar27 = puVar27 + 2;
    } while ((long)uVar73 < lVar50);
  }
  if (lVar50 < (long)uVar59) {
    uVar72 = (long)uVar72 % 4;
    if (7 < uVar72) {
      uVar73 = uVar72 & 0xfffffffffffffff8;
      lVar50 = lVar50 + uVar73;
      puVar27 = (undefined8 *)
                (lVar54 + (((uVar52 + (uVar37 & 0xfffffffffffffffc) + lVar42 + lVar24) - lVar36) -
                          uVar59) * 4 + 0x10);
      auVar85 = NEON_fmov(0x3f800000,4);
      uVar37 = uVar73;
      do {
        puVar27[-1] = auVar85._8_8_;
        puVar27[-2] = auVar85._0_8_;
        puVar27[1] = auVar85._8_8_;
        *puVar27 = auVar85._0_8_;
        uVar37 = uVar37 - 8;
        puVar27 = puVar27 + 4;
      } while (uVar37 != 0);
      if (uVar72 == uVar73) goto LAB_00fe108c;
    }
    lVar60 = uVar59 - lVar50;
    puVar32 = (undefined4 *)(lVar54 + (((lVar50 + lVar42 + lVar24) - lVar36) - uVar59) * 4);
    do {
      lVar60 = lVar60 + -1;
      *puVar32 = 0x3f800000;
      puVar32 = puVar32 + 1;
    } while (lVar60 != 0);
  }
LAB_00fe108c:
  pvVar71 = (void *)(param_1[4] + (long)(int)param_1[2] * 4 +
                     (long)*(int *)((long)param_1 + 0x4c) * -4 + uVar77 * 4);
  uVar37 = uVar59;
  if ((((ulong)pvVar71 & 3) == 0) &&
     (uVar37 = (ulong)-((uint)pvVar71 >> 2) & 3, (long)uVar59 <= (long)uVar37)) {
    uVar37 = uVar59;
  }
  uVar52 = uVar59 - uVar37;
  uVar77 = uVar52 + 3;
  if (-1 < (long)uVar52) {
    uVar77 = uVar52;
  }
  if (0 < (long)uVar37) {
    memset(pvVar71,0,uVar37 << 2);
  }
  lVar54 = (uVar77 & 0xfffffffffffffffc) + uVar37;
  if (3 < (long)uVar52) {
    lVar24 = lVar54;
    if ((long)uVar52 < 8) {
      lVar24 = uVar37 + 4;
    }
    memset((void *)((long)pvVar71 + uVar37 * 4),0,(lVar24 + ~uVar37) * 4 + 0x10 & 0xfffffffffffffff0
          );
  }
  if (lVar54 < (long)uVar59) {
    memset((void *)((long)pvVar71 + lVar54 * 4),0,((long)uVar52 % 4) * 4);
  }
  local_1b0 = (float *****)CONCAT44(iVar17,iVar76);
                    /* try { // try from 00fe114c to 00fe1163 has its CatchHandler @ 00fe11d0 */
  FUN_00fdecd8(param_1,1,&local_1b0,1,0);
  plVar19 = local_298;
  local_298 = (long *)0x0;
  if (plVar19 != (long *)0x0) {
    local_1a0 = (float *****)plVar19[-1];
    pppppfStack_1a8 = (float *****)SUB168(*(undefined1 (*) [16])(plVar19 + -3),8);
    local_1b0 = (float *****)SUB168(*(undefined1 (*) [16])(plVar19 + -3),0);
    lVar54 = plVar19[-5];
    puVar27 = &local_1b0;
    do {
      puVar65 = (undefined8 *)puVar27[2];
                    /* try { // try from 00fe1190 to 00fe119f has its CatchHandler @ 00fe11d8 */
      uVar23 = FUN_007f0050(lVar54 + 8);
      FUN_016f194c(uVar23,puVar27);
      puVar27 = puVar65;
    } while (puVar65 != (undefined8 *)0x0);
  }
  return;
}


// ==== 00fe1230  FUN_00fe1230  size=984

void FUN_00fe1230(long param_1,long param_2,ulong param_3,uint param_4,undefined8 param_5,
                 ulong param_6)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined4 *puVar5;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  undefined8 local_70;
  long lStack_68;
  undefined8 local_58;
  long lStack_50;
  
  puVar1 = PTR_DAT_019a2ea0;
  if (((*PTR_DAT_019a2e98 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a2e98), iVar2 != 0)) {
                    /* try { // try from 00fe15dc to 00fe15f3 has its CatchHandler @ 00fe1608 */
    uVar3 = FUN_015967c8();
    uVar3 = FUN_01596830(uVar3,0xf,"Insert columns",1);
    *(undefined8 *)puVar1 = uVar3;
    FUN_01921464(PTR_DAT_019a2e98);
  }
  (**(code **)(**(long **)puVar1 + 0x10))();
  local_58 = *(undefined8 *)(param_1 + 0x28);
  lStack_68 = (long)*(int *)(param_1 + 0x10);
  local_70 = *(undefined8 *)(param_1 + 0x20);
  lStack_50 = lStack_68;
  FUN_01014b24(*(undefined8 *)(param_1 + 0x18),&local_58,&local_70,*(undefined4 *)(param_1 + 0x4c),
               param_2,param_3,param_4 & 1,param_5);
  iVar2 = (int)param_3;
  if (((param_6 & 1) != 0) && (*(long *)(param_1 + 0xa0) != 0)) {
    uVar4 = 0;
    do {
      lVar13 = *(long *)(param_1 + 0x90) + uVar4 * 0x38;
      uVar6 = *(ulong *)(lVar13 + 0x30);
      uVar9 = (ulong)*(int *)(lVar13 + 8);
      *(int *)(lVar13 + 0x14) = *(int *)(lVar13 + 0x14) + iVar2;
      uVar14 = uVar9;
      if (((uVar6 & 3) == 0) &&
         (uVar14 = (ulong)-((uint)uVar6 >> 2) & 3, (long)uVar9 <= (long)uVar14)) {
        uVar14 = uVar9;
      }
      uVar15 = uVar9 - uVar14;
      uVar16 = uVar15 + 3;
      if (-1 < (long)uVar15) {
        uVar16 = uVar15;
      }
      if (0 < (long)uVar14) {
        if (uVar14 < 8) {
          uVar17 = 0;
        }
        else {
          uVar17 = uVar14 & 0xfffffffffffffff8;
          puVar11 = (undefined8 *)(uVar6 + 0x10);
          uVar19 = uVar17;
          do {
            uVar19 = uVar19 - 8;
            puVar11[-1] = CONCAT44((int)((ulong)puVar11[-1] >> 0x20) + iVar2,
                                   (int)puVar11[-1] + iVar2);
            puVar11[-2] = CONCAT44((int)((ulong)puVar11[-2] >> 0x20) + iVar2,
                                   (int)puVar11[-2] + iVar2);
            puVar11[1] = CONCAT44((int)((ulong)puVar11[1] >> 0x20) + iVar2,(int)puVar11[1] + iVar2);
            *puVar11 = CONCAT44((int)((ulong)*puVar11 >> 0x20) + iVar2,(int)*puVar11 + iVar2);
            puVar11 = puVar11 + 4;
          } while (uVar19 != 0);
          if (uVar14 == uVar17) goto LAB_00fe1394;
        }
        lVar13 = uVar14 - uVar17;
        piVar7 = (int *)(uVar6 + uVar17 * 4);
        do {
          lVar13 = lVar13 + -1;
          *piVar7 = *piVar7 + iVar2;
          piVar7 = piVar7 + 1;
        } while (lVar13 != 0);
      }
LAB_00fe1394:
      lVar13 = (uVar16 & 0xfffffffffffffffc) + uVar14;
      if (3 < (long)uVar15) {
        puVar11 = (undefined8 *)(uVar6 + uVar14 * 4);
        uVar19 = uVar14;
        do {
          uVar19 = uVar19 + 4;
          puVar11[1] = CONCAT44((int)((ulong)puVar11[1] >> 0x20) + iVar2,(int)puVar11[1] + iVar2);
          *puVar11 = CONCAT44((int)((ulong)*puVar11 >> 0x20) + iVar2,(int)*puVar11 + iVar2);
          puVar11 = puVar11 + 2;
        } while ((long)uVar19 < lVar13);
      }
      if (lVar13 < (long)uVar9) {
        uVar15 = (long)uVar15 % 4;
        if (7 < uVar15) {
          uVar19 = uVar15 & 0xfffffffffffffff8;
          lVar13 = lVar13 + uVar19;
          puVar11 = (undefined8 *)(uVar6 + (uVar14 + (uVar16 & 0xfffffffffffffffc)) * 4 + 0x10);
          uVar14 = uVar19;
          do {
            uVar14 = uVar14 - 8;
            puVar11[-1] = CONCAT44((int)((ulong)puVar11[-1] >> 0x20) + iVar2,
                                   (int)puVar11[-1] + iVar2);
            puVar11[-2] = CONCAT44((int)((ulong)puVar11[-2] >> 0x20) + iVar2,
                                   (int)puVar11[-2] + iVar2);
            puVar11[1] = CONCAT44((int)((ulong)puVar11[1] >> 0x20) + iVar2,(int)puVar11[1] + iVar2);
            *puVar11 = CONCAT44((int)((ulong)*puVar11 >> 0x20) + iVar2,(int)*puVar11 + iVar2);
            puVar11 = puVar11 + 4;
          } while (uVar14 != 0);
          if (uVar15 == uVar19) goto LAB_00fe12d4;
        }
        lVar10 = uVar9 - lVar13;
        piVar7 = (int *)(uVar6 + lVar13 * 4);
        do {
          lVar10 = lVar10 + -1;
          *piVar7 = *piVar7 + iVar2;
          piVar7 = piVar7 + 1;
        } while (lVar10 != 0);
      }
LAB_00fe12d4:
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ulong *)(param_1 + 0xa0));
  }
  lVar13 = *(long *)(param_1 + 0x28);
  lVar10 = (long)*(int *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0x4c) + iVar2;
  *(int *)(param_1 + 0x4c) = iVar2;
  uVar4 = lVar13 + lVar10 * 4 + (long)iVar2 * -4 + param_2 * 4;
  uVar14 = param_3;
  if (((uVar4 & 3) == 0) && (uVar14 = (ulong)-((uint)uVar4 >> 2) & 3, (long)param_3 <= (long)uVar14)
     ) {
    uVar14 = param_3;
  }
  uVar6 = param_3 - uVar14;
  uVar4 = uVar6 + 3;
  if (-1 < (long)uVar6) {
    uVar4 = uVar6;
  }
  lVar8 = (long)iVar2;
  if (0 < (long)uVar14) {
    if (uVar14 < 8) {
      uVar16 = 0;
    }
    else {
      uVar16 = uVar14 & 0xfffffffffffffff8;
      puVar11 = (undefined8 *)(lVar13 + ((param_2 + lVar10) - lVar8) * 4 + 0x10);
      auVar20 = NEON_fmov(0x3f800000,4);
      uVar9 = uVar16;
      do {
        puVar11[-1] = auVar20._8_8_;
        puVar11[-2] = auVar20._0_8_;
        puVar11[1] = auVar20._8_8_;
        *puVar11 = auVar20._0_8_;
        uVar9 = uVar9 - 8;
        puVar11 = puVar11 + 4;
      } while (uVar9 != 0);
      if (uVar14 == uVar16) goto LAB_00fe14f8;
    }
    lVar18 = uVar14 - uVar16;
    puVar5 = (undefined4 *)(lVar13 + ((uVar16 + param_2 + lVar10) - lVar8) * 4);
    do {
      lVar18 = lVar18 + -1;
      *puVar5 = 0x3f800000;
      puVar5 = puVar5 + 1;
    } while (lVar18 != 0);
  }
LAB_00fe14f8:
  lVar18 = (uVar4 & 0xfffffffffffffffc) + uVar14;
  if (3 < (long)uVar6) {
    auVar20 = NEON_fmov(0x3f800000,4);
    puVar11 = (undefined8 *)(lVar13 + ((uVar14 + param_2 + lVar10) - lVar8) * 4);
    uVar9 = uVar14;
    do {
      uVar9 = uVar9 + 4;
      puVar11[1] = auVar20._8_8_;
      *puVar11 = auVar20._0_8_;
      puVar11 = puVar11 + 2;
    } while ((long)uVar9 < lVar18);
  }
  if (lVar18 < (long)param_3) {
    uVar6 = (long)uVar6 % 4;
    if (7 < uVar6) {
      uVar9 = uVar6 & 0xfffffffffffffff8;
      lVar18 = lVar18 + uVar9;
      puVar11 = (undefined8 *)
                (lVar13 + ((uVar14 + param_2 + (uVar4 & 0xfffffffffffffffc) + lVar10) - lVar8) * 4 +
                0x10);
      auVar20 = NEON_fmov(0x3f800000,4);
      uVar4 = uVar9;
      do {
        puVar11[-1] = auVar20._8_8_;
        puVar11[-2] = auVar20._0_8_;
        puVar11[1] = auVar20._8_8_;
        *puVar11 = auVar20._0_8_;
        uVar4 = uVar4 - 8;
        puVar11 = puVar11 + 4;
      } while (uVar4 != 0);
      if (uVar6 == uVar9) goto LAB_00fe15a4;
    }
    lVar12 = param_3 - lVar18;
    puVar5 = (undefined4 *)(lVar13 + ((lVar18 + param_2 + lVar10) - lVar8) * 4);
    do {
      lVar12 = lVar12 + -1;
      *puVar5 = 0x3f800000;
      puVar5 = puVar5 + 1;
    } while (lVar12 != 0);
  }
LAB_00fe15a4:
  (**(code **)(**(long **)puVar1 + 0x18))();
  return;
}


// ==== 00fe1620  FUN_00fe1620  size=60

void FUN_00fe1620(long param_1)

{
  undefined8 local_28;
  long lStack_20;
  
  FUN_00fe165c();
  local_28 = *(undefined8 *)(param_1 + 0x40);
  lStack_20 = (long)*(int *)(param_1 + 0x4c);
  FUN_00fdd614(param_1,&local_28);
  *(undefined1 *)(param_1 + 0x48) = 1;
  return;
}


// ==== 00fe165c  FUN_00fe165c  size=872

void FUN_00fe165c(long param_1)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  bool bVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  undefined4 *puVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  undefined8 *puVar27;
  undefined8 *puVar28;
  undefined4 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  
  FUN_00fddef4();
  iVar3 = *(int *)(param_1 + 0x4c);
  uVar12 = (ulong)iVar3;
  uVar2 = *(uint *)(param_1 + 0x10);
  if (0 < iVar3) {
    lVar22 = (long)(int)uVar2;
    uVar2 = uVar2 - iVar3;
    lVar15 = **(long **)(param_1 + 0x18);
    lVar17 = (*(long **)(param_1 + 0x18))[2];
    lVar18 = **(long **)(param_1 + 0x30);
    lVar19 = (*(long **)(param_1 + 0x30))[2];
    lVar6 = (long)(int)uVar2;
    uVar21 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
    lVar14 = lVar18 + ((lVar22 + lVar19 * lVar6) - uVar12) * 4;
    lVar16 = lVar15 + ((lVar22 + lVar17 * lVar6) - uVar12) * 4;
    uVar13 = 0;
    puVar8 = (undefined8 *)(lVar14 + 0x10);
    puVar9 = (undefined8 *)(lVar16 + 0x10);
    do {
      if (uVar13 != 0) {
        if (uVar13 < 8 || (lVar19 != 1 || lVar17 != 1)) {
LAB_00fe1788:
          uVar25 = 0;
        }
        else {
          lVar24 = ((lVar22 - uVar12) * 2 + uVar13) * 4;
          lVar26 = ((lVar22 - uVar12) + uVar13) * 8;
          if (((ulong)(lVar18 + lVar24) < (ulong)(lVar15 + lVar26)) &&
             ((ulong)(lVar15 + lVar24) < (ulong)(lVar18 + lVar26))) goto LAB_00fe1788;
          uVar7 = uVar13 & 0xfffffffffffffff8;
          uVar25 = uVar13 & 0x7ffffffffffffff8;
          puVar27 = puVar9;
          puVar28 = puVar8;
          do {
            puVar4 = puVar27 + -1;
            uVar30 = puVar27[-2];
            uVar32 = puVar27[1];
            uVar31 = *puVar27;
            uVar7 = uVar7 - 8;
            puVar27 = puVar27 + lVar17 * 4;
            puVar28[-1] = *puVar4;
            puVar28[-2] = uVar30;
            puVar28[1] = uVar32;
            *puVar28 = uVar31;
            puVar28 = puVar28 + lVar19 * 4;
          } while (uVar7 != 0);
          if (uVar13 == uVar25) goto LAB_00fe171c;
        }
        puVar10 = (undefined4 *)(lVar16 + (uVar13 + lVar17 * uVar25) * 4);
        puVar23 = (undefined4 *)(lVar14 + (uVar13 + lVar19 * uVar25) * 4);
        do {
          uVar29 = *puVar10;
          uVar25 = uVar25 + 1;
          puVar10 = puVar10 + lVar17;
          *puVar23 = uVar29;
          puVar23 = puVar23 + lVar19;
        } while (uVar13 != uVar25);
      }
LAB_00fe171c:
      lVar26 = uVar13 + uVar13 * lVar17;
      lVar24 = uVar13 + uVar13 * lVar19;
      uVar13 = uVar13 + 1;
      puVar8 = (undefined8 *)((long)puVar8 + 4);
      puVar9 = (undefined8 *)((long)puVar9 + 4);
      *(undefined4 *)(lVar18 + uVar21 + lVar19 * lVar6 * 4 + lVar24 * 4) =
           *(undefined4 *)(lVar15 + uVar21 + lVar17 * lVar6 * 4 + lVar26 * 4);
    } while (uVar13 != uVar12);
    uVar2 = *(uint *)(param_1 + 0x10);
    uVar12 = (ulong)*(int *)(param_1 + 0x4c);
  }
  lVar16 = *(long *)(param_1 + 0x38);
  lVar14 = *(long *)(param_1 + 0x28);
  uVar21 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
  uVar13 = lVar16 + uVar21;
  uVar7 = uVar13 + uVar12 * -4;
  uVar25 = uVar12;
  if (((uVar7 & 3) == 0) && (uVar25 = (ulong)-((uint)uVar7 >> 2) & 3, (long)uVar12 <= (long)uVar25))
  {
    uVar25 = uVar12;
  }
  uVar20 = uVar12 - uVar25;
  uVar1 = uVar20 + 3;
  if (-1 < (long)uVar20) {
    uVar1 = uVar20;
  }
  uVar21 = lVar14 + uVar21;
  lVar6 = (long)(int)uVar2;
  if (0 < (long)uVar25) {
    if ((uVar25 < 8) ||
       ((lVar15 = ((uVar25 + lVar6) - uVar12) * 4, uVar7 < (ulong)(lVar14 + lVar15) &&
        (uVar21 + uVar12 * -4 < (ulong)(lVar16 + lVar15))))) {
      uVar7 = 0;
    }
    else {
      uVar7 = uVar25 & 0xfffffffffffffff8;
      lVar15 = (lVar6 - uVar12) * 4 + 0x10;
      puVar9 = (undefined8 *)(lVar16 + lVar15);
      puVar8 = (undefined8 *)(lVar14 + lVar15);
      uVar11 = uVar7;
      do {
        puVar27 = puVar8 + -1;
        uVar30 = puVar8[-2];
        uVar32 = puVar8[1];
        uVar31 = *puVar8;
        uVar11 = uVar11 - 8;
        puVar8 = puVar8 + 4;
        puVar9[-1] = *puVar27;
        puVar9[-2] = uVar30;
        puVar9[1] = uVar32;
        *puVar9 = uVar31;
        puVar9 = puVar9 + 4;
      } while (uVar11 != 0);
      if (uVar25 == uVar7) goto LAB_00fe18ac;
    }
    lVar15 = uVar25 - uVar7;
    lVar17 = ((uVar7 + lVar6) - uVar12) * 4;
    puVar10 = (undefined4 *)(lVar16 + lVar17);
    puVar23 = (undefined4 *)(lVar14 + lVar17);
    do {
      lVar15 = lVar15 + -1;
      *puVar10 = *puVar23;
      puVar10 = puVar10 + 1;
      puVar23 = puVar23 + 1;
    } while (lVar15 != 0);
  }
LAB_00fe18ac:
  lVar15 = (uVar1 & 0xfffffffffffffffc) + uVar25;
  if (3 < (long)uVar20) {
    lVar17 = ((uVar25 + lVar6) - uVar12) * 4;
    puVar8 = (undefined8 *)(lVar14 + lVar17);
    puVar9 = (undefined8 *)(lVar16 + lVar17);
    uVar7 = uVar25;
    do {
      uVar30 = *puVar8;
      uVar7 = uVar7 + 4;
      puVar9[1] = puVar8[1];
      *puVar9 = uVar30;
      puVar8 = puVar8 + 2;
      puVar9 = puVar9 + 2;
    } while ((long)uVar7 < lVar15);
  }
  if (lVar15 < (long)uVar12) {
    uVar20 = (long)uVar20 % 4;
    if ((7 < uVar20) &&
       ((lVar6 = ((uVar25 + (uVar1 & 0xfffffffffffffffc) + lVar6) - uVar12) * 4,
        uVar21 <= (ulong)(lVar16 + lVar6) || (uVar13 <= (ulong)(lVar14 + lVar6))))) {
      uVar7 = uVar20 & 0xfffffffffffffff8;
      lVar15 = lVar15 + uVar7;
      puVar9 = (undefined8 *)(lVar16 + lVar6 + 0x10);
      puVar8 = (undefined8 *)(lVar14 + lVar6 + 0x10);
      uVar25 = uVar7;
      do {
        puVar27 = puVar8 + -1;
        uVar30 = puVar8[-2];
        uVar32 = puVar8[1];
        uVar31 = *puVar8;
        uVar25 = uVar25 - 8;
        puVar8 = puVar8 + 4;
        puVar9[-1] = *puVar27;
        puVar9[-2] = uVar30;
        puVar9[1] = uVar32;
        *puVar9 = uVar31;
        puVar9 = puVar9 + 4;
      } while (uVar25 != 0);
      if (uVar20 == uVar7) {
        return;
      }
    }
    lVar15 = lVar15 - uVar12;
    do {
      lVar14 = lVar15 * 4;
      bVar5 = lVar15 != -1;
      lVar15 = lVar15 + 1;
      *(undefined4 *)(uVar13 + lVar14) = *(undefined4 *)(uVar21 + lVar14);
    } while (bVar5);
  }
  return;
}


// ==== 00fe19c4  FUN_00fe19c4  size=660

void FUN_00fe19c4(long *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  float *pfVar5;
  ulong uVar6;
  ulong uVar7;
  float *pfVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong *puVar18;
  ulong *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  ulong local_98;
  ulong uStack_90;
  ulong local_60;
  ulong uStack_58;
  ulong local_50;
  long local_48;
  undefined8 uStack_40;
  ulong *local_28;
  
  FUN_00d00fa4(&local_28,*(undefined8 *)(*param_1 + 0x10),(long)*(int *)((long)param_1 + 0x4c),1);
  local_98 = *local_28;
  uStack_90 = local_28[1];
                    /* try { // try from 00fe1a00 to 00fe1a0b has its CatchHandler @ 00fe1c74 */
  FUN_00fdd614(param_1,&local_98);
  uVar4 = param_1[8];
  uVar6 = (ulong)*(int *)((long)param_1 + 0x4c);
  uVar9 = uVar6;
  if (((uVar4 & 3) == 0) && (uVar9 = (ulong)-((uint)uVar4 >> 2) & 3, (long)uVar6 <= (long)uVar9)) {
    uVar9 = uVar6;
  }
  uVar7 = *local_28;
  uVar11 = uVar6 - uVar9;
  uVar10 = uVar11 + 3;
  if (-1 < (long)uVar11) {
    uVar10 = uVar11;
  }
  if (0 < (long)uVar9) {
    if ((uVar9 < 8) || ((uVar4 < uVar7 + uVar9 * 4 && (uVar7 < uVar4 + uVar9 * 4)))) {
      uVar14 = 0;
    }
    else {
      uVar14 = uVar9 & 0xfffffffffffffff8;
      puVar16 = (undefined8 *)(uVar4 + 0x10);
      puVar13 = (undefined8 *)(uVar7 + 0x10);
      uVar17 = uVar14;
      do {
        puVar2 = puVar13 + -1;
        uVar3 = puVar13[-2];
        uVar21 = puVar13[1];
        uVar20 = *puVar13;
        uVar17 = uVar17 - 8;
        puVar13 = puVar13 + 4;
        puVar16[-1] = CONCAT44((float)((ulong)puVar16[-1] >> 0x20) - (float)((ulong)*puVar2 >> 0x20)
                               ,(float)puVar16[-1] - (float)*puVar2);
        puVar16[-2] = CONCAT44((float)((ulong)puVar16[-2] >> 0x20) - (float)((ulong)uVar3 >> 0x20),
                               (float)puVar16[-2] - (float)uVar3);
        puVar16[1] = CONCAT44((float)((ulong)puVar16[1] >> 0x20) - (float)((ulong)uVar21 >> 0x20),
                              (float)puVar16[1] - (float)uVar21);
        *puVar16 = CONCAT44((float)((ulong)*puVar16 >> 0x20) - (float)((ulong)uVar20 >> 0x20),
                            (float)*puVar16 - (float)uVar20);
        puVar16 = puVar16 + 4;
      } while (uVar17 != 0);
      if (uVar9 == uVar14) goto LAB_00fe1aa4;
    }
    lVar15 = uVar9 - uVar14;
    pfVar5 = (float *)(uVar7 + uVar14 * 4);
    pfVar8 = (float *)(uVar4 + uVar14 * 4);
    do {
      lVar15 = lVar15 + -1;
      *pfVar8 = *pfVar8 - *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar8 = pfVar8 + 1;
    } while (lVar15 != 0);
  }
LAB_00fe1aa4:
  lVar15 = (uVar10 & 0xfffffffffffffffc) + uVar9;
  if (3 < (long)uVar11) {
    puVar16 = (undefined8 *)(uVar7 + uVar9 * 4);
    puVar13 = (undefined8 *)(uVar4 + uVar9 * 4);
    uVar14 = uVar9;
    do {
      uVar3 = *puVar16;
      uVar14 = uVar14 + 4;
      puVar13[1] = CONCAT44((float)((ulong)puVar13[1] >> 0x20) - (float)((ulong)puVar16[1] >> 0x20),
                            (float)puVar13[1] - (float)puVar16[1]);
      *puVar13 = CONCAT44((float)((ulong)*puVar13 >> 0x20) - (float)((ulong)uVar3 >> 0x20),
                          (float)*puVar13 - (float)uVar3);
      puVar16 = puVar16 + 2;
      puVar13 = puVar13 + 2;
    } while ((long)uVar14 < lVar15);
  }
  if (lVar15 < (long)uVar6) {
    uVar11 = (long)uVar11 % 4;
    if (7 < uVar11) {
      lVar12 = (uVar9 + (uVar10 & 0xfffffffffffffffc)) * 4;
      if ((uVar7 + uVar6 * 4 <= uVar4 + lVar12) || (uVar4 + uVar6 * 4 <= uVar7 + lVar12)) {
        uVar10 = uVar11 & 0xfffffffffffffff8;
        lVar15 = lVar15 + uVar10;
        puVar13 = (undefined8 *)(uVar4 + lVar12 + 0x10);
        puVar16 = (undefined8 *)(uVar7 + lVar12 + 0x10);
        uVar9 = uVar10;
        do {
          puVar2 = puVar16 + -1;
          uVar3 = puVar16[-2];
          uVar21 = puVar16[1];
          uVar20 = *puVar16;
          uVar9 = uVar9 - 8;
          puVar16 = puVar16 + 4;
          puVar13[-1] = CONCAT44((float)((ulong)puVar13[-1] >> 0x20) -
                                 (float)((ulong)*puVar2 >> 0x20),(float)puVar13[-1] - (float)*puVar2
                                );
          puVar13[-2] = CONCAT44((float)((ulong)puVar13[-2] >> 0x20) - (float)((ulong)uVar3 >> 0x20)
                                 ,(float)puVar13[-2] - (float)uVar3);
          puVar13[1] = CONCAT44((float)((ulong)puVar13[1] >> 0x20) - (float)((ulong)uVar21 >> 0x20),
                                (float)puVar13[1] - (float)uVar21);
          *puVar13 = CONCAT44((float)((ulong)*puVar13 >> 0x20) - (float)((ulong)uVar20 >> 0x20),
                              (float)*puVar13 - (float)uVar20);
          puVar13 = puVar13 + 4;
        } while (uVar9 != 0);
        if (uVar11 == uVar10) goto LAB_00fe1b88;
      }
    }
    lVar12 = uVar6 - lVar15;
    pfVar5 = (float *)(uVar4 + lVar15 * 4);
    pfVar8 = (float *)(uVar7 + lVar15 * 4);
    do {
      lVar12 = lVar12 + -1;
      *pfVar5 = *pfVar5 - *pfVar8;
      pfVar5 = pfVar5 + 1;
      pfVar8 = pfVar8 + 1;
    } while (lVar12 != 0);
  }
LAB_00fe1b88:
  uVar9 = param_1[8];
  iVar1 = *(int *)((long)param_1 + 0x4c);
                    /* try { // try from 00fe1b90 to 00fe1b97 has its CatchHandler @ 00fe1c70 */
  FUN_00fe928c(param_1);
  local_48 = 0;
  uStack_40 = 0;
                    /* try { // try from 00fe1ba0 to 00fe1bab has its CatchHandler @ 00fe1c58 */
  local_60 = uVar9;
  uStack_58 = (long)iVar1;
  FUN_00fe95e4(param_1,&local_60);
  if (local_48 != 0) {
    free(*(void **)(local_48 + -8));
  }
  puVar18 = local_28;
  *(undefined1 *)(param_1 + 9) = 0;
  local_28 = (ulong *)0x0;
  if (puVar18 != (ulong *)0x0) {
    uStack_58 = puVar18[-2];
    local_60 = puVar18[-3];
    local_50 = puVar18[-1];
    uVar9 = puVar18[-5];
    puVar18 = &local_60;
    do {
      puVar19 = (ulong *)puVar18[2];
                    /* try { // try from 00fe1bec to 00fe1bfb has its CatchHandler @ 00fe1cc8 */
      uVar3 = FUN_007f0050(uVar9 + 8);
      FUN_016f194c(uVar3,puVar18);
      puVar18 = puVar19;
    } while (puVar19 != (ulong *)0x0);
  }
  return;
}


// ==== 00fe1ccc  FUN_00fe1ccc  size=140

void FUN_00fe1ccc(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_68;
  undefined8 uStack_60;
  long local_50;
  undefined8 uStack_48;
  long local_38;
  undefined8 uStack_30;
  long local_28;
  long lStack_20;
  
  lVar2 = (long)*(int *)(param_1 + 0x4c);
  local_28 = lVar2 - param_2;
  lVar3 = (long)*(int *)(param_1 + 0x10) * 4;
  lStack_20 = (*(long **)(param_1 + 0x18))[2];
  lVar1 = (*(int *)(param_1 + 0x10) - lVar2) + param_2;
  local_68 = *(long *)(param_1 + 0x28) + lVar3 + lVar2 * -4 + param_2 * 4;
  local_50 = *(long *)(param_1 + 0x20) + lVar3 + lVar2 * -4 + param_2 * 4;
  local_38 = **(long **)(param_1 + 0x18) + lVar1 * 4 + lVar1 * lStack_20 * 4;
  uStack_60 = param_3;
  uStack_48 = param_3;
  uStack_30 = param_3;
  FUN_0142ef64(&local_38,&local_50,&local_68,0);
  return;
}


// ==== 00fe1d58  FUN_00fe1d58  size=344

void FUN_00fe1d58(long *param_1,undefined8 *param_2,undefined4 *param_3,ulong param_4)

{
  void *pvVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  void *__s;
  long lVar5;
  long lVar6;
  long lVar7;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long lStack_78;
  undefined4 local_6c;
  long local_68;
  
  uVar3 = param_2[10];
  local_6c = *param_3;
  uVar4 = param_2[0x13];
  if (((param_4 & 1) == 0) && (lVar5 = param_1[2], 0 < lVar5)) {
    pvVar1 = (void *)*param_1;
    lVar2 = param_1[1];
    lVar6 = 0;
    __s = pvVar1;
    do {
      lVar7 = lVar2;
      if (lVar6 <= lVar2) {
        lVar7 = lVar6;
      }
      if (lVar7 < 1) {
        lVar7 = 0;
        if (0 < lVar2) goto LAB_00fe1df8;
      }
      else {
        memset(__s,0,lVar7 << 2);
        if (lVar7 < lVar2) {
LAB_00fe1df8:
          *(undefined4 *)((long)pvVar1 + (lVar7 + lVar7 * lVar2) * 4) = 0;
        }
      }
      lVar6 = lVar6 + 1;
      __s = (void *)((long)__s + lVar2 * 4);
    } while (lVar5 != lVar6);
  }
  lVar5 = param_1[2];
  lVar6 = param_2[2];
  local_a8 = 0;
  local_a0 = 0;
  local_98 = lVar5;
  local_90 = lVar5;
  local_88 = lVar6;
  local_68 = lVar5;
  FUN_00c67744(&local_88,&local_98,&local_68,1);
  local_80 = local_88 * local_98;
  lStack_78 = local_90 * local_88;
                    /* try { // try from 00fe1e54 to 00fe1e6f has its CatchHandler @ 00fe1eb0 */
  FUN_00f29ad8(lVar5,lVar6,*param_2,param_2[9],uVar3,uVar4,*param_1,param_1[1],&local_6c,&local_a8);
  if (local_a8 != 0) {
    free(*(void **)(local_a8 + -8));
  }
  if (local_a0 != 0) {
    free(*(void **)(local_a0 + -8));
  }
  return;
}


// ==== 00fe1eec  FUN_00fe1eec  size=568

long * FUN_00fe1eec(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  ulong uVar7;
  long lVar8;
  float *pfVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  float *pfVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar25 [16];
  undefined8 uVar29;
  long *local_70;
  long *plStack_68;
  undefined1 *local_60;
  long *local_58;
  long alStack_50 [2];
  ulong local_40;
  long alStack_38 [2];
  ulong local_28;
  undefined1 auStack_18 [8];
  
  uVar2 = param_2[1];
  if ((*param_1 != *param_2) || (param_1[3] != uVar2)) {
    local_70 = alStack_50;
    plStack_68 = alStack_38;
    local_60 = auStack_18;
    local_58 = param_1;
    alStack_50[0] = *param_1;
    local_40 = param_1[3];
    alStack_38[0] = *param_2;
    local_28 = uVar2;
    FUN_00fe2124(&local_70);
  }
  *(undefined4 *)(param_1 + 5) = 0;
  if (0 < (long)uVar2) {
    lVar3 = param_1[3];
    lVar16 = *param_1;
    uVar15 = 0;
    fVar19 = 0.0;
    puVar17 = (undefined8 *)(lVar16 + 0x30);
    pfVar18 = (float *)(lVar16 + lVar3 * (param_1[2] * 4 + uVar2 * -4 + 4));
    lVar10 = lVar16;
    uVar14 = uVar2;
    do {
      uVar14 = uVar14 - 1;
      fVar20 = 0.0;
      if (uVar15 != 0) {
        pfVar9 = (float *)(lVar16 + lVar3 * uVar15 * 4);
        if (uVar15 < 4) {
          fVar20 = ABS(*pfVar9);
          if (1 < uVar15) {
            uVar7 = 1;
            do {
              lVar8 = uVar7 * 4;
              uVar7 = uVar7 + 1;
              fVar20 = fVar20 + ABS(*(float *)(lVar10 + lVar8));
            } while (uVar15 != uVar7);
          }
        }
        else {
          uVar7 = uVar15 & 0x7ffffffffffffffc;
          fVar20 = ABS((float)*(undefined8 *)pfVar9);
          fVar24 = ABS((float)((ulong)*(undefined8 *)pfVar9 >> 0x20));
          fVar21 = ABS((float)*(undefined8 *)(pfVar9 + 2));
          fVar22 = ABS((float)((ulong)*(undefined8 *)(pfVar9 + 2) >> 0x20));
          if (7 < uVar15) {
            uVar11 = uVar15 & 0x7ffffffffffffff8;
            fVar23 = ABS(pfVar9[4]);
            fVar26 = ABS(pfVar9[5]);
            fVar27 = ABS(pfVar9[6]);
            fVar28 = ABS(pfVar9[7]);
            if (0xf < uVar15) {
              uVar13 = 8;
              puVar12 = puVar17;
              do {
                puVar1 = puVar12 + -2;
                puVar4 = puVar12 + -1;
                puVar5 = puVar12 + 1;
                uVar29 = *puVar12;
                uVar13 = uVar13 + 8;
                puVar12 = puVar12 + 4;
                fVar20 = fVar20 + ABS((float)*puVar1);
                fVar24 = fVar24 + ABS((float)((ulong)*puVar1 >> 0x20));
                fVar21 = fVar21 + ABS((float)*puVar4);
                fVar22 = fVar22 + ABS((float)((ulong)*puVar4 >> 0x20));
                fVar23 = fVar23 + ABS((float)uVar29);
                fVar26 = fVar26 + ABS((float)((ulong)uVar29 >> 0x20));
                fVar27 = fVar27 + ABS((float)*puVar5);
                fVar28 = fVar28 + ABS((float)((ulong)*puVar5 >> 0x20));
              } while (uVar13 < uVar11);
            }
            fVar20 = fVar23 + fVar20;
            fVar24 = fVar26 + fVar24;
            fVar21 = fVar27 + fVar21;
            fVar22 = fVar28 + fVar22;
            if (uVar11 < uVar7) {
              pfVar9 = pfVar9 + uVar11;
              fVar20 = fVar20 + ABS(*pfVar9);
              fVar24 = fVar24 + ABS(pfVar9[1]);
              fVar21 = fVar21 + ABS(pfVar9[2]);
              fVar22 = fVar22 + ABS(pfVar9[3]);
            }
          }
          auVar25._4_4_ = fVar24;
          auVar25._0_4_ = fVar20;
          auVar25._8_4_ = fVar21;
          auVar25._12_4_ = fVar22;
          auVar6._4_4_ = fVar24;
          auVar6._0_4_ = fVar20;
          auVar6._8_4_ = fVar21;
          auVar6._12_4_ = fVar22;
          auVar25 = NEON_ext(auVar25,auVar6,8,1);
          fVar20 = fVar20 + fVar24 + auVar25._0_4_ + auVar25._4_4_;
          if (uVar7 < uVar15) {
            do {
              lVar8 = uVar7 * 4;
              uVar7 = uVar7 + 1;
              fVar20 = fVar20 + ABS(*(float *)(lVar10 + lVar8));
            } while (uVar15 != uVar7);
          }
        }
      }
      lVar8 = uVar2 - uVar15;
      if (lVar8 == 0) {
        fVar20 = fVar20 + 0.0;
      }
      else {
        fVar24 = ABS(*(float *)(lVar16 + uVar15 * 4 + lVar3 * (param_1[2] - lVar8) * 4));
        pfVar9 = pfVar18;
        uVar7 = uVar14;
        if (1 < lVar8) {
          do {
            uVar7 = uVar7 - 1;
            fVar24 = fVar24 + ABS(*pfVar9);
            pfVar9 = pfVar9 + lVar3;
          } while (uVar7 != 0);
        }
        fVar20 = fVar20 + fVar24;
      }
      if (fVar19 < fVar20) {
        *(float *)(param_1 + 5) = fVar20;
        fVar19 = fVar20;
      }
      uVar15 = uVar15 + 1;
      puVar17 = (undefined8 *)((long)puVar17 + lVar3 * 4);
      lVar10 = lVar10 + lVar3 * 4;
      pfVar18 = pfVar18 + lVar3 + 1;
    } while (uVar15 != uVar2);
  }
  *(undefined1 *)((long)param_1 + 0x2c) = 1;
  local_70 = param_1;
  lVar10 = FUN_00fe22fc(&local_70);
  *(uint *)(param_1 + 6) = (uint)(lVar10 != -1);
  return param_1;
}


// ==== 00fe2124  FUN_00fe2124  size=472

void FUN_00fe2124(long *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 uVar14;
  
  puVar9 = (ulong *)param_1[3];
  if ((*puVar9 & 3) == 0) {
    uVar5 = puVar9[2];
    if (0 < (long)uVar5) {
      uVar3 = puVar9[3];
      uVar10 = puVar9[1];
      uVar12 = (ulong)-((uint)*puVar9 >> 2) & 3;
      lVar4 = 0;
      uVar8 = 0;
      if ((long)uVar10 <= (long)uVar12) {
        uVar12 = uVar10;
      }
      do {
        if (0 < (long)uVar12) {
          uVar13 = 0;
          do {
            lVar6 = uVar13 + uVar8 * ((long *)param_1[1])[2];
            lVar7 = uVar13 + uVar8 * ((long *)*param_1)[2];
            uVar13 = uVar13 + 1;
            *(undefined4 *)(*(long *)*param_1 + lVar7 * 4) =
                 *(undefined4 *)(*(long *)param_1[1] + lVar6 * 4);
          } while (uVar12 != uVar13);
        }
        uVar13 = uVar10 - uVar12 & 0xfffffffffffffffc;
        lVar6 = uVar13 + uVar12;
        if (0 < (long)uVar13) {
          lVar7 = uVar12 << 2;
          uVar13 = uVar12;
          do {
            puVar1 = (undefined8 *)(*(long *)param_1[1] + lVar4 * ((long *)param_1[1])[2] + lVar7);
            uVar14 = *puVar1;
            lVar11 = uVar13 + uVar8 * ((long *)*param_1)[2];
            uVar13 = uVar13 + 4;
            lVar7 = lVar7 + 0x10;
            puVar2 = (undefined8 *)(*(long *)*param_1 + lVar11 * 4);
            puVar2[1] = puVar1[1];
            *puVar2 = uVar14;
          } while ((long)uVar13 < lVar6);
        }
        for (; lVar6 < (long)uVar10; lVar6 = lVar6 + 1) {
          *(undefined4 *)(*(long *)*param_1 + (lVar6 + uVar8 * ((long *)*param_1)[2]) * 4) =
               *(undefined4 *)(*(long *)param_1[1] + (lVar6 + uVar8 * ((long *)param_1[1])[2]) * 4);
        }
        uVar13 = (long)(uVar12 + ((ulong)(uint)-(int)uVar3 & 3)) % 4;
        uVar8 = uVar8 + 1;
        uVar12 = uVar10;
        if ((long)uVar13 <= (long)uVar10) {
          uVar12 = uVar13;
        }
        lVar4 = lVar4 + 4;
      } while (uVar8 != uVar5);
    }
  }
  else if (0 < (long)puVar9[2]) {
    lVar4 = 0;
    do {
      if (0 < (long)puVar9[1]) {
        lVar6 = 0;
        do {
          lVar11 = lVar6 + lVar4 * ((long *)param_1[1])[2];
          lVar7 = lVar6 + lVar4 * ((long *)*param_1)[2];
          lVar6 = lVar6 + 1;
          *(undefined4 *)(*(long *)*param_1 + lVar7 * 4) =
               *(undefined4 *)(*(long *)param_1[1] + lVar11 * 4);
          puVar9 = (ulong *)param_1[3];
        } while (lVar6 < (long)puVar9[1]);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < (long)puVar9[2]);
  }
  return;
}


// ==== 00fe22fc  FUN_00fe22fc  size=456

long FUN_00fe22fc(undefined8 *param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  undefined4 local_114;
  long local_110;
  ulong uStack_108;
  ulong local_100;
  long *plStack_f8;
  long local_f0;
  long lStack_e8;
  long local_e0;
  long local_d0;
  long lStack_c8;
  ulong local_c0;
  long *plStack_b8;
  long local_b0;
  long lStack_a8;
  long local_a0;
  long local_98;
  ulong uStack_90;
  ulong local_88;
  long *plStack_80;
  long lStack_78;
  long local_70;
  long local_68;
  
  plVar11 = (long *)*param_1;
  uVar7 = plVar11[2];
  if ((long)uVar7 < 0x20) {
    lVar4 = FUN_00fe24c4();
    return lVar4;
  }
  uVar2 = 8;
  if ((uVar7 >> 3 & 0x1ffffffffffffff0) != 0) {
    uVar2 = uVar7 >> 3 & 0x1ffffffffffffff0;
  }
  if (0x7f < uVar2) {
    uVar2 = 0x80;
  }
  lVar10 = 0;
  lVar4 = 0;
  uVar6 = uVar7;
  while( true ) {
    uVar3 = uVar2;
    if ((long)uVar6 <= (long)uVar2) {
      uVar3 = uVar6;
    }
    local_c0 = uVar6;
    if ((long)uVar2 <= (long)uVar6) {
      local_c0 = uVar2;
    }
    local_98 = *plVar11 + lVar10 + plVar11[3] * lVar4 * 4;
    local_68 = plVar11[3];
    lVar13 = uVar6 - uVar3;
    lVar1 = uVar3 + lVar4;
    local_d0 = *plVar11 + plVar11[3] * lVar1 * 4 + lVar10;
    local_a0 = plVar11[3];
    lVar8 = *plVar11;
    lVar9 = plVar11[3];
    lVar12 = plVar11[3];
    lStack_c8 = lVar13;
    plStack_b8 = plVar11;
    local_b0 = lVar1;
    lStack_a8 = lVar4;
    uStack_90 = local_c0;
    local_88 = local_c0;
    plStack_80 = plVar11;
    lStack_78 = lVar4;
    local_70 = lVar4;
    lVar5 = FUN_00fe274c(&local_98);
    if (-1 < lVar5) {
      return lVar5 + lVar4;
    }
    if (0 < lVar13) {
      uStack_108 = uStack_90;
      local_110 = local_98;
      plStack_f8 = plStack_80;
      local_100 = local_88;
      lStack_e8 = local_70;
      local_f0 = lStack_78;
      local_e0 = local_68;
      if (uStack_90 != 0) {
        FUN_00fe2cd8(&local_110,&local_d0);
      }
      local_110 = lVar8 + lVar1 * 4 + lVar9 * lVar1 * 4;
      local_114 = 0xbf800000;
      uStack_108 = lVar13;
      local_100 = lVar13;
      plStack_f8 = plVar11;
      local_f0 = lVar1;
      lStack_e8 = lVar1;
      local_e0 = lVar12;
      FUN_00fe38a4(&local_110,&local_d0,&local_114);
    }
    lVar4 = lVar4 + uVar2;
    if ((long)uVar7 <= lVar4) break;
    plVar11 = (long *)*param_1;
    lVar10 = lVar10 + uVar2 * 4;
    uVar6 = uVar6 - uVar2;
  }
  return -1;
}


// ==== 00fe24c4  FUN_00fe24c4  size=648

ulong FUN_00fe24c4(long *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  long lVar6;
  long lVar7;
  float *pfVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  long local_f8;
  ulong local_f0;
  long *local_e0;
  ulong uStack_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  float *local_c0 [2];
  ulong local_b0;
  long *plStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  long local_90;
  long local_88;
  ulong uStack_80;
  ulong local_78;
  long *plStack_70;
  ulong local_68;
  undefined8 uStack_60;
  long local_58;
  undefined4 local_44;
  
  uVar14 = *(ulong *)(*param_1 + 0x10);
  if (0 < (long)uVar14) {
    lVar15 = 0;
    local_d0 = 0;
    do {
      local_e0 = (long *)*param_1;
      uVar9 = uVar14 + ~local_d0;
      uVar2 = local_d0 + 1;
      local_f8 = *local_e0 + local_d0 * 4 + local_e0[3] * uVar2 * 4;
      uStack_c8 = 1;
      local_90 = local_e0[3];
      local_88 = *local_e0;
      lVar7 = local_90 * local_d0 + local_d0;
      fVar16 = *(float *)(local_88 + lVar7 * 4);
      local_c0[0] = (float *)(local_88 + local_90 * local_d0 * 4);
      if (local_d0 != 0) {
        if (local_d0 < 4) {
          fVar17 = *local_c0[0] * *local_c0[0];
          if (1 < local_d0) {
            uVar10 = 1;
            do {
              fVar20 = *(float *)(local_88 + local_90 * lVar15 + uVar10 * 4);
              uVar10 = uVar10 + 1;
              fVar17 = fVar20 + fVar20 * fVar17;
            } while (local_d0 != uVar10);
          }
        }
        else {
          fVar18 = (float)*(undefined8 *)(local_c0[0] + 2);
          fVar19 = (float)((ulong)*(undefined8 *)(local_c0[0] + 2) >> 0x20);
          fVar17 = (float)*(undefined8 *)local_c0[0];
          fVar20 = (float)((ulong)*(undefined8 *)local_c0[0] >> 0x20);
          uVar10 = local_d0 & 0x7ffffffffffffffc;
          fVar17 = fVar17 * fVar17;
          fVar20 = fVar20 * fVar20;
          fVar18 = fVar18 * fVar18;
          fVar19 = fVar19 * fVar19;
          if (7 < local_d0) {
            uVar11 = local_d0 & 0x7ffffffffffffff8;
            fVar21 = local_c0[0][4] * local_c0[0][4];
            fVar24 = local_c0[0][5] * local_c0[0][5];
            fVar25 = local_c0[0][6] * local_c0[0][6];
            fVar26 = local_c0[0][7] * local_c0[0][7];
            if (0xf < local_d0) {
              puVar12 = (undefined8 *)(local_88 + local_90 * lVar15 + 0x30);
              uVar13 = 8;
              do {
                puVar1 = puVar12 + -2;
                puVar3 = puVar12 + -1;
                puVar4 = puVar12 + 1;
                uVar31 = *puVar12;
                uVar13 = uVar13 + 8;
                puVar12 = puVar12 + 4;
                fVar27 = (float)*puVar1;
                fVar28 = (float)((ulong)*puVar1 >> 0x20);
                fVar29 = (float)*puVar3;
                fVar30 = (float)((ulong)*puVar3 >> 0x20);
                fVar17 = fVar17 + fVar27 * fVar27;
                fVar20 = fVar20 + fVar28 * fVar28;
                fVar18 = fVar18 + fVar29 * fVar29;
                fVar19 = fVar19 + fVar30 * fVar30;
                fVar27 = (float)uVar31;
                fVar28 = (float)((ulong)uVar31 >> 0x20);
                fVar29 = (float)*puVar4;
                fVar30 = (float)((ulong)*puVar4 >> 0x20);
                fVar21 = fVar21 + fVar27 * fVar27;
                fVar24 = fVar24 + fVar28 * fVar28;
                fVar25 = fVar25 + fVar29 * fVar29;
                fVar26 = fVar26 + fVar30 * fVar30;
              } while (uVar13 < uVar11);
            }
            fVar17 = fVar21 + fVar17;
            fVar20 = fVar24 + fVar20;
            fVar18 = fVar25 + fVar18;
            fVar19 = fVar26 + fVar19;
            if (uVar11 < uVar10) {
              pfVar8 = local_c0[0] + uVar11;
              fVar17 = fVar17 + *pfVar8 * *pfVar8;
              fVar20 = fVar20 + pfVar8[1] * pfVar8[1];
              fVar18 = fVar18 + pfVar8[2] * pfVar8[2];
              fVar19 = fVar19 + pfVar8[3] * pfVar8[3];
            }
          }
          auVar22._4_4_ = fVar20;
          auVar22._0_4_ = fVar17;
          auVar22._8_4_ = fVar18;
          auVar22._12_4_ = fVar19;
          auVar5._4_4_ = fVar20;
          auVar5._0_4_ = fVar17;
          auVar5._8_4_ = fVar18;
          auVar5._12_4_ = fVar19;
          auVar22 = NEON_ext(auVar22,auVar5,8,1);
          fVar17 = fVar17 + fVar20 + auVar22._0_4_ + auVar22._4_4_;
          if (uVar10 < local_d0) {
            do {
              fVar20 = *(float *)(local_88 + local_90 * lVar15 + uVar10 * 4);
              uVar10 = uVar10 + 1;
              fVar17 = fVar20 + fVar20 * fVar17;
            } while (local_d0 != uVar10);
          }
        }
        fVar16 = fVar16 - fVar17;
      }
      if (fVar16 <= 0.0) {
        return local_d0;
      }
      fVar16 = SQRT(fVar16);
      *(float *)(local_88 + lVar7 * 4) = fVar16;
      local_f0 = uVar9;
      if ((local_d0 != 0) && (0 < (long)uVar9)) {
        uStack_98 = 0;
        local_88 = local_88 + local_90 * uVar2 * 4;
        local_44 = 0xbf800000;
        uStack_60 = 0;
        uStack_d8 = uVar2;
        local_b0 = local_d0;
        plStack_a8 = local_e0;
        local_a0 = local_d0;
        uStack_80 = uVar9;
        local_78 = local_d0;
        plStack_70 = local_e0;
        local_68 = uVar2;
        local_58 = local_90;
        FUN_00fe2a34(&local_88,local_c0,&local_f8,&local_44);
      }
      if ((0 < (long)uVar9) && (0 < (long)local_f0)) {
        uVar9 = 0;
        lVar7 = local_e0[3];
        if ((7 < local_f0) && (lVar7 == 1)) {
          uVar9 = local_f0 & 0xfffffffffffffff8;
          pfVar8 = (float *)(local_f8 + 0x10);
          uVar10 = uVar9;
          do {
            uVar10 = uVar10 - 8;
            auVar23._0_8_ = CONCAT44(pfVar8[1] / fVar16,*pfVar8 / fVar16);
            auVar23._8_4_ = pfVar8[2] / fVar16;
            auVar23._12_4_ = pfVar8[3] / fVar16;
            *(ulong *)(pfVar8 + -2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + -2) >> 0x20) / fVar16,
                          (float)*(undefined8 *)(pfVar8 + -2) / fVar16);
            *(ulong *)(pfVar8 + -4) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + -4) >> 0x20) / fVar16,
                          (float)*(undefined8 *)(pfVar8 + -4) / fVar16);
            *(long *)(pfVar8 + 2) = auVar23._8_8_;
            *(undefined8 *)pfVar8 = auVar23._0_8_;
            pfVar8 = pfVar8 + 8;
          } while (uVar10 != 0);
          if (local_f0 == uVar9) goto LAB_00fe2504;
        }
        lVar6 = local_f0 - uVar9;
        pfVar8 = (float *)(local_f8 + uVar9 * lVar7 * 4);
        do {
          lVar6 = lVar6 + -1;
          *pfVar8 = *pfVar8 / fVar16;
          pfVar8 = pfVar8 + lVar7;
        } while (lVar6 != 0);
      }
LAB_00fe2504:
      lVar15 = lVar15 + 4;
      local_d0 = uVar2;
    } while (uVar2 != uVar14);
  }
  return 0xffffffffffffffff;
}


// ==== 00fe274c  FUN_00fe274c  size=744

ulong FUN_00fe274c(long *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  long lVar6;
  long lVar7;
  float *pfVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar22 [16];
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  long local_1a0;
  ulong local_198;
  long local_188;
  long lStack_180;
  long local_178;
  long lStack_170;
  long lStack_168;
  long lStack_160;
  long local_158;
  ulong local_150;
  ulong uStack_148;
  undefined8 local_140;
  undefined4 local_134;
  float *local_130 [2];
  ulong local_120;
  long local_118;
  long lStack_110;
  long local_108;
  long lStack_100;
  long lStack_f8;
  long lStack_f0;
  long local_e8;
  ulong uStack_e0;
  undefined8 local_d8;
  long local_d0;
  long lStack_c8;
  ulong local_c0;
  ulong uStack_b8;
  long local_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  long lStack_90;
  long lStack_88;
  long local_80;
  ulong uStack_78;
  undefined8 local_70;
  long lStack_68;
  
  uVar14 = param_1[1];
  if (0 < (long)uVar14) {
    lVar15 = 0;
    uStack_148 = 0;
    do {
      local_e8 = param_1[6];
      lStack_c8 = *param_1;
      uVar2 = uStack_148 + 1;
      uVar9 = uVar14 + ~uStack_148;
      lVar7 = local_e8 * uVar2 * 4;
      local_1a0 = lStack_c8 + uStack_148 * 4 + lVar7;
      local_158 = param_1[6];
      lStack_170 = param_1[3];
      local_178 = param_1[2];
      lStack_160 = param_1[5];
      lStack_168 = param_1[4];
      local_188 = *param_1;
      lStack_180 = param_1[1];
      local_140 = 1;
      lStack_100 = param_1[3];
      local_108 = param_1[2];
      lStack_f0 = param_1[5];
      lStack_f8 = param_1[4];
      lStack_110 = param_1[1];
      local_118 = *param_1;
      lVar6 = local_e8 * uStack_148 + uStack_148;
      lStack_98 = param_1[3];
      local_a0 = param_1[2];
      lStack_88 = param_1[5];
      lStack_90 = param_1[4];
      local_b0 = *param_1;
      lStack_a8 = param_1[1];
      local_130[0] = (float *)(lStack_c8 + local_e8 * uStack_148 * 4);
      fVar16 = *(float *)(lStack_c8 + lVar6 * 4);
      if (uStack_148 != 0) {
        if (uStack_148 < 4) {
          fVar17 = *local_130[0] * *local_130[0];
          if (1 < uStack_148) {
            uVar10 = 1;
            do {
              fVar20 = *(float *)(lStack_c8 + local_e8 * lVar15 + uVar10 * 4);
              uVar10 = uVar10 + 1;
              fVar17 = fVar20 + fVar20 * fVar17;
            } while (uStack_148 != uVar10);
          }
        }
        else {
          fVar18 = (float)*(undefined8 *)(local_130[0] + 2);
          fVar19 = (float)((ulong)*(undefined8 *)(local_130[0] + 2) >> 0x20);
          fVar17 = (float)*(undefined8 *)local_130[0];
          fVar20 = (float)((ulong)*(undefined8 *)local_130[0] >> 0x20);
          uVar10 = uStack_148 & 0x7ffffffffffffffc;
          fVar17 = fVar17 * fVar17;
          fVar20 = fVar20 * fVar20;
          fVar18 = fVar18 * fVar18;
          fVar19 = fVar19 * fVar19;
          if (7 < uStack_148) {
            uVar11 = uStack_148 & 0x7ffffffffffffff8;
            fVar21 = local_130[0][4] * local_130[0][4];
            fVar23 = local_130[0][5] * local_130[0][5];
            fVar24 = local_130[0][6] * local_130[0][6];
            fVar25 = local_130[0][7] * local_130[0][7];
            if (0xf < uStack_148) {
              puVar12 = (undefined8 *)(lStack_c8 + local_e8 * lVar15 + 0x30);
              uVar13 = 8;
              do {
                puVar1 = puVar12 + -2;
                puVar3 = puVar12 + -1;
                puVar4 = puVar12 + 1;
                uVar30 = *puVar12;
                uVar13 = uVar13 + 8;
                puVar12 = puVar12 + 4;
                fVar26 = (float)*puVar1;
                fVar27 = (float)((ulong)*puVar1 >> 0x20);
                fVar28 = (float)*puVar3;
                fVar29 = (float)((ulong)*puVar3 >> 0x20);
                fVar17 = fVar17 + fVar26 * fVar26;
                fVar20 = fVar20 + fVar27 * fVar27;
                fVar18 = fVar18 + fVar28 * fVar28;
                fVar19 = fVar19 + fVar29 * fVar29;
                fVar26 = (float)uVar30;
                fVar27 = (float)((ulong)uVar30 >> 0x20);
                fVar28 = (float)*puVar4;
                fVar29 = (float)((ulong)*puVar4 >> 0x20);
                fVar21 = fVar21 + fVar26 * fVar26;
                fVar23 = fVar23 + fVar27 * fVar27;
                fVar24 = fVar24 + fVar28 * fVar28;
                fVar25 = fVar25 + fVar29 * fVar29;
              } while (uVar13 < uVar11);
            }
            fVar17 = fVar21 + fVar17;
            fVar20 = fVar23 + fVar20;
            fVar18 = fVar24 + fVar18;
            fVar19 = fVar25 + fVar19;
            if (uVar11 < uVar10) {
              pfVar8 = local_130[0] + uVar11;
              fVar17 = fVar17 + *pfVar8 * *pfVar8;
              fVar20 = fVar20 + pfVar8[1] * pfVar8[1];
              fVar18 = fVar18 + pfVar8[2] * pfVar8[2];
              fVar19 = fVar19 + pfVar8[3] * pfVar8[3];
            }
          }
          auVar22._4_4_ = fVar20;
          auVar22._0_4_ = fVar17;
          auVar22._8_4_ = fVar18;
          auVar22._12_4_ = fVar19;
          auVar5._4_4_ = fVar20;
          auVar5._0_4_ = fVar17;
          auVar5._8_4_ = fVar18;
          auVar5._12_4_ = fVar19;
          auVar22 = NEON_ext(auVar22,auVar5,8,1);
          fVar17 = fVar17 + fVar20 + auVar22._0_4_ + auVar22._4_4_;
          if (uVar10 < uStack_148) {
            do {
              fVar20 = *(float *)(lStack_c8 + local_e8 * lVar15 + uVar10 * 4);
              uVar10 = uVar10 + 1;
              fVar17 = fVar20 + fVar20 * fVar17;
            } while (uStack_148 != uVar10);
          }
        }
        fVar16 = fVar16 - fVar17;
      }
      if (fVar16 <= 0.0) {
        return uStack_148;
      }
      fVar16 = SQRT(fVar16);
      *(float *)(lStack_c8 + lVar6 * 4) = fVar16;
      local_198 = uVar9;
      if ((uStack_148 != 0) && (0 < (long)uVar9)) {
        lStack_c8 = lStack_c8 + lVar7;
        local_134 = 0xbf800000;
        local_70 = 0;
        local_d8 = 0;
        local_150 = uVar2;
        local_120 = uStack_148;
        uStack_e0 = uStack_148;
        local_d0 = local_e8;
        local_c0 = uVar9;
        uStack_b8 = uStack_148;
        local_80 = local_e8;
        uStack_78 = uVar2;
        lStack_68 = local_e8;
        FUN_00fe2b88(&lStack_c8,local_130,&local_1a0,&local_134);
      }
      if ((0 < (long)uVar9) && (0 < (long)local_198)) {
        uVar9 = 0;
        if ((7 < local_198) && (local_158 == 1)) {
          uVar9 = local_198 & 0xfffffffffffffff8;
          pfVar8 = (float *)(local_1a0 + 0x10);
          uVar10 = uVar9;
          do {
            uVar10 = uVar10 - 8;
            *(ulong *)(pfVar8 + -2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + -2) >> 0x20) / fVar16,
                          (float)*(undefined8 *)(pfVar8 + -2) / fVar16);
            *(ulong *)(pfVar8 + -4) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + -4) >> 0x20) / fVar16,
                          (float)*(undefined8 *)(pfVar8 + -4) / fVar16);
            pfVar8[4] = pfVar8[2] / fVar16;
            pfVar8[5] = pfVar8[3] / fVar16;
            *pfVar8 = *pfVar8 / fVar16;
            pfVar8[1] = pfVar8[1] / fVar16;
            pfVar8 = pfVar8 + 8;
          } while (uVar10 != 0);
          if (local_198 == uVar9) goto LAB_00fe27a4;
        }
        lVar6 = local_198 - uVar9;
        pfVar8 = (float *)(local_1a0 + uVar9 * local_158 * 4);
        do {
          lVar6 = lVar6 + -1;
          *pfVar8 = *pfVar8 / fVar16;
          pfVar8 = pfVar8 + local_158;
        } while (lVar6 != 0);
      }
LAB_00fe27a4:
      lVar15 = lVar15 + 4;
      uStack_148 = uVar2;
    } while (uVar2 != uVar14);
  }
  return 0xffffffffffffffff;
}


// ==== 00fe2a34  FUN_00fe2a34  size=308

void FUN_00fe2a34(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined4 *param_4)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined1 auStack_70 [8];
  undefined1 *local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar4 = param_2[2];
  if (uVar4 >> 0x3e != 0) goto LAB_00fe2b3c;
  local_68 = (undefined1 *)*param_2;
  uVar6 = *param_4;
  if (local_68 == (undefined1 *)0x0) {
    if (0x8000 < uVar4) {
      pvVar2 = malloc(uVar4 * 4 + 0x10);
      if (pvVar2 != (void *)0x0) {
        local_68 = (undefined1 *)((long)pvVar2 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_68 + -8) = pvVar2;
        puVar5 = local_68;
        if (local_68 != (undefined1 *)0x0) goto LAB_00fe2ac8;
      }
LAB_00fe2b3c:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_68 = auStack_70 + -(uVar4 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar5 = local_68;
  }
  else {
    puVar5 = (undefined1 *)0x0;
  }
LAB_00fe2ac8:
  local_58 = (undefined1 *)*param_1;
  uStack_50 = param_1[6];
  uStack_60 = 1;
                    /* try { // try from 00fe2aec to 00fe2afb has its CatchHandler @ 00fe2b68 */
  FUN_00a3510c(uVar6,param_1[1],param_1[2],&local_58,&local_68,*param_3,
               *(undefined8 *)(param_3[3] + 0x18));
  if ((0x8000 < uVar4) && (puVar5 != (undefined1 *)0x0)) {
    free(*(void **)(puVar5 + -8));
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00fe2b88  FUN_00fe2b88  size=304

void FUN_00fe2b88(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined4 *param_4)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined1 auStack_70 [8];
  undefined1 *local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar4 = param_2[2];
  if (uVar4 >> 0x3e != 0) goto LAB_00fe2c8c;
  local_68 = (undefined1 *)*param_2;
  uVar6 = *param_4;
  if (local_68 == (undefined1 *)0x0) {
    if (0x8000 < uVar4) {
      pvVar2 = malloc(uVar4 * 4 + 0x10);
      if (pvVar2 != (void *)0x0) {
        local_68 = (undefined1 *)((long)pvVar2 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_68 + -8) = pvVar2;
        puVar5 = local_68;
        if (local_68 != (undefined1 *)0x0) goto LAB_00fe2c1c;
      }
LAB_00fe2c8c:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_68 = auStack_70 + -(uVar4 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar5 = local_68;
  }
  else {
    puVar5 = (undefined1 *)0x0;
  }
LAB_00fe2c1c:
  local_58 = (undefined1 *)*param_1;
  uStack_50 = param_1[0xc];
  uStack_60 = 1;
                    /* try { // try from 00fe2c3c to 00fe2c4b has its CatchHandler @ 00fe2cb8 */
  FUN_00a3510c(uVar6,param_1[1],param_1[2],&local_58,&local_68,*param_3,param_3[9]);
  if ((0x8000 < uVar4) && (puVar5 != (undefined1 *)0x0)) {
    free(*(void **)(puVar5 + -8));
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00fe2cd8  FUN_00fe2cd8  size=180

void FUN_00fe2cd8(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long local_70;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long lStack_40;
  long local_38;
  
  lVar4 = param_1[2];
  lVar1 = param_2[1];
  local_60 = param_2[2];
  uVar2 = *param_1;
  uVar3 = param_1[6];
  local_70 = 0;
  local_68 = 0;
  local_58 = lVar1;
  local_50 = lVar4;
  local_38 = lVar1;
  FUN_009a6880(&local_50,&local_60,&local_38,1);
  local_48 = local_50 * local_60;
  lStack_40 = local_58 * local_50;
                    /* try { // try from 00fe2d40 to 00fe2d57 has its CatchHandler @ 00fe2d8c */
  FUN_00fe2dc8(lVar4,lVar1,uVar2,uVar3,*param_2,param_2[6],&local_70);
  if (local_70 != 0) {
    free(*(void **)(local_70 + -8));
  }
  if (local_68 != 0) {
    free(*(void **)(local_68 + -8));
  }
  return;
}


// ==== 00fe2dc8  FUN_00fe2dc8  size=2664

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fe2dc8(ulong param_1,ulong param_2,long param_3,long param_4,long param_5,ulong param_6,
                 ulong *param_7)

{
  long lVar1;
  long lVar2;
  undefined1 *puVar3;
  ulong uVar4;
  ulong uVar5;
  undefined *puVar6;
  int iVar7;
  void *pvVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  undefined8 *puVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  undefined8 *puVar25;
  float *pfVar26;
  long lVar27;
  ulong uVar28;
  long lVar29;
  long lVar30;
  ulong uVar31;
  undefined1 *puVar32;
  float fVar33;
  float fVar34;
  undefined1 auStack_250 [8];
  long local_248;
  undefined1 *local_240;
  ulong local_238;
  undefined1 *local_230;
  ulong local_228;
  long local_220;
  long local_218;
  ulong local_210;
  long local_208;
  undefined8 *local_200;
  long local_1f8;
  long local_1f0;
  ulong local_1e8;
  ulong local_1e0;
  ulong local_1d8;
  long local_1d0;
  long local_1c8;
  ulong local_1c0;
  ulong local_1b8;
  ulong local_1b0;
  long local_1a8;
  long local_1a0;
  undefined1 *local_198;
  long local_190;
  ulong local_188;
  long local_180;
  ulong local_178;
  long local_170;
  undefined8 *local_168;
  long local_160;
  long local_158;
  undefined1 *local_150;
  long local_148;
  long local_140;
  uint local_134;
  ulong local_130;
  ulong local_128;
  ulong uStack_120;
  long local_118;
  long local_110;
  undefined1 *local_108;
  long local_100;
  long local_f8;
  ulong local_f0;
  ulong local_e8;
  long local_e0;
  long local_d8;
  ulong local_d0;
  long local_c8;
  undefined8 *local_c0;
  long local_b8;
  ulong local_b0;
  long local_a8;
  ulong local_a0;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  long local_80;
  
  lVar11 = tpidr_el0;
  local_80 = *(long *)(lVar11 + 0x28);
  local_1e0 = param_7[4];
  uVar31 = param_7[2];
  if ((long)param_1 <= (long)param_7[2]) {
    uVar31 = param_1;
  }
  uVar28 = uVar31 * local_1e0;
  local_110 = param_3;
  if (uVar28 >> 0x3e != 0) goto LAB_00fe3750;
  puVar12 = (undefined1 *)*param_7;
  puVar32 = auStack_250;
  local_150 = puVar12;
  local_1c0 = uVar31;
  local_1b8 = param_1;
  local_f8 = param_4;
  if (puVar12 == (undefined1 *)0x0) {
    if (uVar28 < 0x8001) {
      local_150 = auStack_250 + -(uVar28 * 4 + 0x1e & 0xfffffffffffffff0);
      puVar12 = (undefined1 *)0x0;
      puVar32 = local_150;
    }
    else {
      pvVar8 = malloc(uVar28 * 4 + 0x10);
      if (pvVar8 == (void *)0x0) {
LAB_00fe3750:
        uVar10 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar10,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_150 = (undefined1 *)((long)pvVar8 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_150 + -8) = pvVar8;
      if (local_150 == (undefined1 *)0x0) goto LAB_00fe3750;
      puVar12 = (undefined1 *)*param_7;
      puVar32 = auStack_250;
    }
  }
  puVar3 = local_150;
  if (puVar12 != (undefined1 *)0x0) {
    puVar3 = (undefined1 *)0x0;
  }
  uVar31 = local_1e0 * param_2;
  if (uVar31 >> 0x3e != 0) {
    uVar10 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 00fe3788 to 00fe379f has its CatchHandler @ 00fe3838 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar10,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar13 = (undefined1 *)param_7[1];
  puVar12 = puVar13;
  if (puVar13 == (undefined1 *)0x0) {
    if (0x8000 < uVar31) {
      pvVar8 = malloc(uVar31 * 4 + 0x10);
      if (pvVar8 != (void *)0x0) {
        puVar12 = (undefined1 *)((long)pvVar8 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar12 + -8) = pvVar8;
        if (puVar12 != (undefined1 *)0x0) {
          puVar13 = (undefined1 *)param_7[1];
          goto LAB_00fe2f40;
        }
      }
      uVar10 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00fe3814 to 00fe382b has its CatchHandler @ 00fe3830 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar10,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar32 = puVar32 + -(uVar31 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar13 = (undefined1 *)0x0;
    puVar12 = puVar32;
  }
LAB_00fe2f40:
  local_240 = puVar12;
  if (puVar13 != (undefined1 *)0x0) {
    local_240 = (undefined1 *)0x0;
  }
  if (((*PTR_DAT_01998398 & 1) == 0) &&
     (iVar7 = FUN_0192134c(PTR_DAT_01998398), puVar6 = PTR_DAT_019983a0, uVar10 = _DAT_00411d40,
     iVar7 != 0)) {
    *(undefined8 *)(PTR_DAT_019983a0 + 8) = _UNK_00411d48;
    *(undefined8 *)puVar6 = uVar10;
    *(undefined8 *)(puVar6 + 0x10) = 0x80000;
    FUN_01921464(PTR_DAT_01998398);
  }
  if ((long)param_2 < 1) {
    local_1b0 = 4;
  }
  else {
    uVar15 = local_1b8;
    if ((long)local_1b8 <= (long)param_6) {
      uVar15 = param_6;
    }
    uVar18 = 0;
    if (uVar15 << 4 != 0) {
      uVar18 = *(ulong *)(PTR_DAT_019983a0 + 8) / (uVar15 << 4);
    }
    local_1b0 = uVar18 + 3;
    if (-1 < (long)uVar18) {
      local_1b0 = uVar18;
    }
    local_1b0 = local_1b0 & 0xfffffffffffffffc;
    if ((long)local_1b0 < 5) {
      local_1b0 = 4;
    }
  }
  local_248 = lVar11;
  local_238 = uVar31;
  local_230 = puVar3;
  local_228 = uVar28;
  local_198 = puVar12;
  local_178 = param_2;
  if (0 < (long)local_1b8) {
    local_158 = local_f8 << 2;
    local_200 = (undefined8 *)(param_5 + 0x10);
    local_1e8 = local_1b8 - local_1e0;
    local_1a0 = local_1c0 << 2;
    local_1c8 = local_1b0 * param_6 * 4;
    local_148 = local_f8 * 0x30 + 0x30;
    local_218 = local_1e0 * 4;
    local_1f0 = param_5 + local_218;
    local_1f8 = local_110 + local_1e0 * local_f8 * 4;
    local_1a8 = local_f8 * local_1c0 * 4;
    local_220 = local_1e0 * (local_f8 + 1) * 4;
    local_1d0 = local_110;
    local_118 = 0;
    lVar11 = local_f8;
    uVar31 = local_1b8;
    uVar28 = local_1b8;
    local_208 = param_5;
    do {
      local_210 = uVar31 - local_1e0;
      local_1d8 = local_1e0;
      if (local_210 == 0 || (long)uVar31 < (long)local_1e0) {
        local_1d8 = uVar31;
      }
      uVar31 = local_1e0;
      if ((long)(uVar28 - local_118) <= (long)local_1e0) {
        uVar31 = uVar28 - local_118;
      }
      local_f0 = uVar31;
      if (0 < (long)local_178) {
        lVar16 = 0;
        lVar29 = 0;
        local_168 = local_200;
        lVar23 = 1;
        local_160 = 0;
        local_170 = local_208;
        uVar28 = local_178;
        lVar30 = local_158;
        do {
          lVar14 = local_1b0 * lVar16;
          uVar15 = local_1b0;
          if ((long)uVar28 <= (long)local_1b0) {
            uVar15 = uVar28;
          }
          lVar1 = lVar23;
          if (lVar23 <= (long)(uVar15 + lVar29)) {
            lVar1 = uVar15 + lVar29;
          }
          uVar15 = local_1b0;
          if ((long)(local_178 - lVar14) <= (long)local_1b0) {
            uVar15 = local_178 - lVar14;
          }
          lVar17 = uVar15 + lVar14;
          if (lVar17 < lVar14 + 1) {
            lVar17 = lVar14 + 1;
          }
          local_d0 = local_1b0;
          if ((long)(local_178 - lVar29) <= (long)local_1b0) {
            local_d0 = local_178 - lVar29;
          }
          local_190 = lVar23;
          local_188 = uVar28;
          local_180 = lVar16;
          if (0 < (long)uVar31) {
            uStack_120 = lVar17 - lVar14;
            local_100 = lVar29 * param_6;
            lVar23 = local_d0 + lVar29;
            local_128 = lVar1 + local_160 & 0xfffffffffffffff8;
            local_108 = local_198 + lVar29 * uVar31 * 4;
            local_134 = (uint)(7 < uStack_120 && param_6 == 1);
            local_130 = uStack_120 & 0xfffffffffffffff8;
            uVar28 = 0;
            local_140 = lVar29 + local_130;
            local_b8 = local_118;
            local_c0 = local_168;
            local_c8 = local_1d0;
            uVar15 = local_1d8;
            lVar16 = local_170;
            do {
              local_e8 = uVar15 - 0xc;
              local_e0 = uVar31 - uVar28;
              if (0xb < (long)uVar15) {
                uVar15 = 0xc;
              }
              lVar14 = local_e0;
              if (0xb < local_e0) {
                lVar14 = 0xc;
              }
              lVar1 = uVar28 + local_118;
              if ((0 < local_e0) && (0 < (long)local_d0)) {
                lVar17 = 0;
                lVar19 = local_b8;
                puVar20 = local_c0;
                lVar21 = local_c8;
                do {
                  lVar2 = lVar17 + lVar1;
                  fVar33 = 1.0 / *(float *)(local_110 + (lVar2 + lVar2 * lVar11) * 4);
                  lVar24 = lVar16;
                  lVar22 = lVar29;
                  if (lVar17 == 0) {
                    uVar31 = local_128;
                    puVar25 = puVar20;
                    if (local_134 != 0) {
                      do {
                        uVar31 = uVar31 - 8;
                        puVar25[-1] = CONCAT44(fVar33 * (float)((ulong)puVar25[-1] >> 0x20),
                                               fVar33 * (float)puVar25[-1]);
                        puVar25[-2] = CONCAT44(fVar33 * (float)((ulong)puVar25[-2] >> 0x20),
                                               fVar33 * (float)puVar25[-2]);
                        puVar25[1] = CONCAT44(fVar33 * (float)((ulong)puVar25[1] >> 0x20),
                                              fVar33 * (float)puVar25[1]);
                        *puVar25 = CONCAT44(fVar33 * (float)((ulong)*puVar25 >> 0x20),
                                            fVar33 * (float)*puVar25);
                        puVar25 = puVar25 + param_6 * 4;
                      } while (uVar31 != 0);
                      lVar22 = local_140;
                      if (uStack_120 == local_130) goto LAB_00fe340c;
                    }
                    pfVar26 = (float *)(param_5 + (lVar19 + param_6 * lVar22) * 4);
                    do {
                      lVar22 = lVar22 + 1;
                      *pfVar26 = fVar33 * *pfVar26;
                      pfVar26 = pfVar26 + param_6;
                    } while (lVar22 < lVar23);
                  }
                  else {
                    do {
                      lVar27 = 0;
                      fVar34 = 0.0;
                      do {
                        lVar9 = lVar27 * 4;
                        lVar27 = lVar27 + 1;
                        fVar34 = *(float *)(lVar21 + lVar9) + *(float *)(lVar24 + lVar9) * fVar34;
                      } while (lVar17 != lVar27);
                      lVar27 = (lVar22 * param_6 + lVar2) * 4;
                      lVar22 = lVar22 + 1;
                      lVar24 = lVar24 + param_6 * 4;
                      *(float *)(param_5 + lVar27) =
                           fVar33 * (*(float *)(param_5 + lVar27) - fVar34);
                    } while (lVar22 < lVar23);
                  }
LAB_00fe340c:
                  lVar17 = lVar17 + 1;
                  lVar21 = lVar21 + lVar30;
                  puVar20 = (undefined8 *)((long)puVar20 + 4);
                  lVar19 = lVar19 + 1;
                } while (lVar17 < (long)uVar15);
              }
              local_a8 = param_5 + (lVar1 + local_100) * 4;
                    /* try { // try from 00fe3508 to 00fe351f has its CatchHandler @ 00fe3850 */
              local_d8 = lVar14;
              local_b0 = uVar28;
              local_a0 = param_6;
              FUN_00bfb9d4(auStack_98,local_108,&local_a8,lVar14,local_d0);
              puVar12 = local_150;
              lVar11 = local_e0 - lVar14;
              if (0 < lVar11) {
                local_a8 = local_110 + (lVar1 + (lVar14 + lVar1) * local_f8) * 4;
                local_a0 = local_f8;
                    /* try { // try from 00fe3548 to 00fe356b has its CatchHandler @ 00fe384c */
                local_e0 = lVar11;
                FUN_009a46a4(auStack_90,local_150,&local_a8,lVar14,lVar11,0,0);
                uVar28 = local_b0;
                uVar31 = local_d0;
                lVar11 = local_e0;
                puVar3 = local_108;
                local_a8 = param_5 + (lVar14 + lVar1 + local_100) * 4;
                    /* try { // try from 00fe357c to 00fe35b7 has its CatchHandler @ 00fe3848 */
                local_a0 = param_6;
                *(undefined8 *)(puVar32 + -0x18) = 0;
                *(ulong *)(puVar32 + -0x10) = uVar28;
                *(ulong *)(puVar32 + -0x20) = local_f0;
                FUN_009a4918(0xbf800000,auStack_88,&local_a8,puVar12,puVar3,lVar11,lVar14,uVar31,
                             lVar14);
                lVar30 = local_158;
              }
              local_c8 = local_c8 + local_148;
              uVar28 = local_b0 + 0xc;
              local_c0 = local_c0 + 6;
              lVar16 = lVar16 + 0x30;
              local_b8 = local_b8 + 0xc;
              lVar11 = local_f8;
              uVar31 = local_f0;
              uVar15 = local_e8;
            } while ((long)uVar28 < (long)local_f0);
          }
          lVar29 = lVar29 + local_1b0;
          lVar16 = local_180 + 1;
          local_170 = local_170 + local_1c8;
          local_168 = (undefined8 *)((long)local_168 + local_1c8);
          lVar23 = local_190 + local_1b0;
          uVar28 = local_188 - local_1b0;
          local_160 = local_160 - local_1b0;
        } while (lVar29 < (long)local_178);
      }
      lVar16 = local_118 + local_1e0;
      uVar15 = local_1e8;
      uVar18 = local_1c0;
      uVar28 = local_1b8;
      lVar23 = local_1f8;
      lVar29 = local_1f0;
      local_118 = lVar16;
      if ((long)local_1b8 <= lVar16) break;
      do {
        puVar12 = local_150;
        uVar5 = uVar15 - uVar18;
        uVar4 = uVar15;
        if ((long)uVar18 <= (long)uVar15) {
          uVar4 = uVar18;
        }
        uVar15 = uVar5;
        if (0 < (long)uVar4) {
                    /* try { // try from 00fe3644 to 00fe366b has its CatchHandler @ 00fe3840 */
          local_b0 = uVar5;
          local_a8 = lVar23;
          local_a0 = lVar11;
          FUN_009a46a4(auStack_90,local_150,&local_a8,uVar31,uVar4,0,0);
                    /* try { // try from 00fe3670 to 00fe36af has its CatchHandler @ 00fe3844 */
          local_a8 = lVar29;
          local_a0 = param_6;
          *(undefined8 *)(puVar32 + -0x20) = 0xffffffffffffffff;
          uVar28 = local_178;
          puVar3 = local_198;
          *(undefined8 *)(puVar32 + -0x18) = 0;
          *(undefined8 *)(puVar32 + -0x10) = 0;
          FUN_009a4918(0xbf800000,auStack_88,&local_a8,puVar12,puVar3,uVar4,uVar31,uVar28,
                       0xffffffffffffffff);
          lVar11 = local_f8;
          uVar31 = local_f0;
          uVar18 = local_1c0;
          uVar15 = local_b0;
          uVar28 = local_1b8;
        }
        lVar16 = lVar16 + uVar18;
        lVar29 = lVar29 + local_1a0;
        lVar23 = lVar23 + local_1a8;
      } while (lVar16 < (long)uVar28);
      local_208 = local_208 + local_218;
      local_1d0 = local_1d0 + local_220;
      local_200 = (undefined8 *)((long)local_200 + local_218);
      local_1e8 = local_1e8 - local_1e0;
      local_1f0 = local_1f0 + local_218;
      local_1f8 = local_1f8 + local_220;
      uVar31 = local_210;
    } while (local_118 < (long)uVar28);
  }
  if ((0x8000 < local_238) && (local_240 != (undefined1 *)0x0)) {
    free(*(void **)(local_240 + -8));
  }
  lVar11 = local_248;
  if ((0x8000 < local_228) && (local_230 != (undefined1 *)0x0)) {
    free(*(void **)(local_230 + -8));
  }
  if (*(long *)(lVar11 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00fe38a4  FUN_00fe38a4  size=196

void FUN_00fe38a4(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  long lVar1;
  long lVar2;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long lStack_48;
  undefined4 local_3c;
  long local_38;
  
  local_3c = *param_3;
  lVar1 = param_1[2];
  lVar2 = param_2[2];
  local_78 = 0;
  local_70 = 0;
  local_68 = lVar1;
  local_60 = lVar1;
  local_58 = lVar2;
  local_38 = lVar1;
  FUN_00c67744(&local_58,&local_68,&local_38,1);
  local_50 = local_58 * local_68;
  lStack_48 = local_60 * local_58;
                    /* try { // try from 00fe3918 to 00fe3933 has its CatchHandler @ 00fe3968 */
  FUN_00f29ad8(lVar1,lVar2,*param_2,param_2[6],*param_2,param_2[6],*param_1,param_1[6],&local_3c,
               &local_78);
  if (local_78 != 0) {
    free(*(void **)(local_78 + -8));
  }
  if (local_70 != 0) {
    free(*(void **)(local_70 + -8));
  }
  return;
}


// ==== 00fe39a4  FUN_00fe39a4  size=168

void FUN_00fe39a4(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  long lStack_38;
  long lStack_28;
  
  lVar2 = param_1[1];
  local_50 = param_2[1];
  lVar1 = param_2[2];
  local_68 = 0;
  local_60 = 0;
  local_58 = lVar1;
  local_48 = lVar2;
  lStack_28 = local_50;
  FUN_009a6880(&local_48,&local_58,&lStack_28,1);
  local_40 = local_48 * local_58;
  lStack_38 = local_50 * local_48;
                    /* try { // try from 00fe3a08 to 00fe3a17 has its CatchHandler @ 00fe3a4c */
  FUN_00fe3a88(lVar2,lVar1,*param_1,param_1[1],*param_2,param_2[9],&local_68);
  if (local_68 != 0) {
    free(*(void **)(local_68 + -8));
  }
  if (local_60 != 0) {
    free(*(void **)(local_60 + -8));
  }
  return;
}


