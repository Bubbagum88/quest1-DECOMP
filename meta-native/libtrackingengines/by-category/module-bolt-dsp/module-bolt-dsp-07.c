// module-bolt-dsp part 7 of 15. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   008e7d50  FUN_008e7d50  [none]
//   008e8004  FUN_008e8004  [none]
//   008e803c  FUN_008e803c  [none]
//   008e8074  FUN_008e8074  [none]
//   008e80ac  FUN_008e80ac  [none]
//   008e81c4  FUN_008e81c4  [none]
//   008e8c4c  FUN_008e8c4c  [none]
//   008e8d58  FUN_008e8d58  [none]
//   008e8db4  FUN_008e8db4  [none]
//   008e8ddc  FUN_008e8ddc  [none]
//   008e8e40  FUN_008e8e40  [none]
//   008e8ea4  FUN_008e8ea4  [none]
//   008eaf80  FUN_008eaf80  [none]
//   008eb130  FUN_008eb130  [none]
//   008eb410  FUN_008eb410  [none]
//   008eb5a0  FUN_008eb5a0  [none]
//   008eb5f8  FUN_008eb5f8  [none]
//   008eb65c  FUN_008eb65c  [none]
//   008eb6c0  FUN_008eb6c0  [none]
//   008eb720  FUN_008eb720  [none]
//   008eb78c  FUN_008eb78c  [none]
//   008eb9a0  FUN_008eb9a0  [none]
//   008ebbb4  FUN_008ebbb4  [none]
//   008ebf50  FUN_008ebf50  [none]
//   008ec2f0  FUN_008ec2f0  [none]
//   008ec690  FUN_008ec690  [none]
//   008ec8a4  FUN_008ec8a4  [none]
//   008ecb24  FUN_008ecb24  [none]
//   008ecc18  FUN_008ecc18  [none]
//   008ece28  FUN_008ece28  [none]
//   008ece7c  FUN_008ece7c  [none]
//   008ece8c  FUN_008ece8c  [none]
//   008ed1c0  FUN_008ed1c0  [none]
//   008ed4fc  FUN_008ed4fc  [none]
//   008ed8cc  FUN_008ed8cc  [none]
//   008ee070  FUN_008ee070  [none]
//   008ee798  FUN_008ee798  [none]

// ==== 008e7d50  FUN_008e7d50  size=560

void FUN_008e7d50(long *param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  void *__ptr;
  long lVar3;
  void *pvVar4;
  void *pvVar5;
  
  *param_1 = (long)(PTR_DAT_0199a750 + 0x10);
  if (param_1[0x2d] != 0) {
                    /* try { // try from 008e7d78 to 008e7d7b has its CatchHandler @ 008e7f80 */
    thunk_FUN_00b14890(param_1[0x2e]);
  }
  if ((*(byte *)(param_1 + 0x35) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x32);
  }
  else {
    free((void *)param_1[0x37]);
    bVar1 = *(byte *)(param_1 + 0x32);
  }
  if ((bVar1 & 1) == 0) {
    lVar3 = param_1[0x31];
    param_1[0x31] = 0;
  }
  else {
    free((void *)param_1[0x34]);
    lVar3 = param_1[0x31];
    param_1[0x31] = 0;
  }
  if (lVar3 != 0) {
    FUN_008d772c(param_1 + 0x31);
  }
  puVar2 = (undefined8 *)param_1[0x2a];
  while (puVar2 != (undefined8 *)0x0) {
    pvVar4 = (void *)*puVar2;
    free(puVar2);
    puVar2 = (undefined8 *)pvVar4;
  }
  pvVar4 = (void *)param_1[0x28];
  param_1[0x28] = 0;
  if (pvVar4 != (void *)0x0) {
    free(pvVar4);
  }
  puVar2 = (undefined8 *)param_1[0x25];
  while (puVar2 != (undefined8 *)0x0) {
    pvVar4 = (void *)*puVar2;
    if ((*(byte *)(puVar2 + 3) & 1) != 0) {
      free((void *)puVar2[5]);
    }
    free(puVar2);
    puVar2 = (undefined8 *)pvVar4;
  }
  pvVar4 = (void *)param_1[0x23];
  param_1[0x23] = 0;
  if (pvVar4 != (void *)0x0) {
    free(pvVar4);
  }
  puVar2 = (undefined8 *)param_1[0x20];
  while (puVar2 != (undefined8 *)0x0) {
    pvVar4 = (void *)*puVar2;
    if ((*(byte *)(puVar2 + 3) & 1) != 0) {
      free((void *)puVar2[5]);
    }
    free(puVar2);
    puVar2 = (undefined8 *)pvVar4;
  }
  pvVar4 = (void *)param_1[0x1e];
  param_1[0x1e] = 0;
  if (pvVar4 != (void *)0x0) {
    free(pvVar4);
  }
  FUN_008e0c80(param_1 + 0x1b);
  pvVar4 = (void *)param_1[0x18];
  if (pvVar4 != (void *)0x0) {
    pvVar5 = (void *)param_1[0x19];
    __ptr = pvVar4;
    if (pvVar5 != pvVar4) {
      do {
        pvVar5 = (void *)((long)pvVar5 + -0xb8);
        FUN_018493ec(pvVar5);
      } while (pvVar4 != pvVar5);
      __ptr = (void *)param_1[0x18];
    }
    param_1[0x19] = (long)pvVar4;
    free(__ptr);
  }
  pvVar4 = (void *)param_1[0x15];
  if (pvVar4 != (void *)0x0) {
    param_1[0x16] = (long)pvVar4;
    free(pvVar4);
  }
  pvVar4 = (void *)param_1[0x12];
  if (pvVar4 != (void *)0x0) {
    param_1[0x13] = (long)pvVar4;
    free(pvVar4);
  }
  pvVar4 = (void *)param_1[0xf];
  if (pvVar4 != (void *)0x0) {
    param_1[0x10] = (long)pvVar4;
    free(pvVar4);
  }
  pvVar4 = (void *)param_1[0xc];
  if (pvVar4 != (void *)0x0) {
    param_1[0xd] = (long)pvVar4;
    free(pvVar4);
  }
  puVar2 = (undefined8 *)param_1[9];
  while (puVar2 != (undefined8 *)0x0) {
    pvVar4 = (void *)*puVar2;
    if ((*(byte *)(puVar2 + 5) & 1) == 0) {
      bVar1 = *(byte *)(puVar2 + 2);
    }
    else {
      free((void *)puVar2[7]);
      bVar1 = *(byte *)(puVar2 + 2);
    }
    if ((bVar1 & 1) != 0) {
      free((void *)puVar2[4]);
    }
    free(puVar2);
    puVar2 = (undefined8 *)pvVar4;
  }
  pvVar4 = (void *)param_1[7];
  param_1[7] = 0;
  if (pvVar4 != (void *)0x0) {
    free(pvVar4);
  }
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    free((void *)param_1[6]);
  }
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    return;
  }
  free((void *)param_1[3]);
  return;
}


// ==== 008e8004  FUN_008e8004  size=56

long FUN_008e8004(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x68) - *(long *)(param_1 + 0x60);
  if ((lVar1 != -0xa0) && ((*(long *)(param_1 + 0x60) != 0 || (lVar1 == 0)))) {
    return (lVar1 >> 5) * -0x3333333333333333;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 008e803c  FUN_008e803c  size=56

long FUN_008e803c(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x80) - *(long *)(param_1 + 0x78);
  if ((lVar1 != -0xa0) && ((*(long *)(param_1 + 0x78) != 0 || (lVar1 == 0)))) {
    return (lVar1 >> 5) * -0x3333333333333333;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 008e8074  FUN_008e8074  size=56

long FUN_008e8074(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x98) - *(long *)(param_1 + 0x90);
  if ((lVar1 != -0xa0) && ((*(long *)(param_1 + 0x90) != 0 || (lVar1 == 0)))) {
    return (lVar1 >> 5) * -0x3333333333333333;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 008e80ac  FUN_008e80ac  size=248

void FUN_008e80ac(long *param_1,long param_2,void *param_3,ulong param_4)

{
  long lVar1;
  undefined1 uVar2;
  long lVar3;
  ulong uVar4;
  void *__dest;
  ulong local_58;
  ulong local_50;
  void *local_48;
  
  if (0xffffffffffffffef < param_4) {
                    /* try { // try from 008e819c to 008e81a3 has its CatchHandler @ 008e81c0 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (param_4 < 0x17) {
    __dest = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)param_4 << 1));
    if (param_4 == 0) goto LAB_008e8128;
  }
  else {
    uVar4 = param_4 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 008e8100 to 008e8107 has its CatchHandler @ 008e81c0 */
    __dest = (void *)FUN_0068b3fc(uVar4);
    local_58 = uVar4 | 1;
    local_50 = param_4;
    local_48 = __dest;
  }
  memcpy(__dest,param_3,param_4);
LAB_008e8128:
  *(undefined1 *)((long)__dest + param_4) = 0;
                    /* try { // try from 008e8130 to 008e8137 has its CatchHandler @ 008e81a4 */
  lVar1 = FUN_008ec690(param_2 + 0x38,&local_58);
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  if (lVar1 == 0) {
    uVar2 = 0;
    *(undefined1 *)param_1 = 0;
  }
  else {
    if ((*(byte *)(lVar1 + 0x28) & 1) == 0) {
      lVar3 = lVar1 + 0x29;
      uVar4 = (ulong)(*(byte *)(lVar1 + 0x28) >> 1);
    }
    else {
      uVar4 = *(ulong *)(lVar1 + 0x30);
      lVar3 = *(long *)(lVar1 + 0x38);
    }
    *param_1 = lVar3;
    param_1[1] = uVar4;
    uVar2 = 1;
  }
  *(undefined1 *)(param_1 + 2) = uVar2;
  return;
}


// ==== 008e81c4  FUN_008e81c4  size=2332

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e81c4(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  void *pvVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong extraout_x1;
  undefined8 in_x7;
  byte local_438 [8];
  ulong local_430;
  void *local_428;
  int local_420;
  undefined4 uStack_41c;
  undefined8 uStack_418;
  undefined8 local_410;
  long local_408 [3];
  undefined *apuStack_3f0 [8];
  byte local_3b0;
  void *local_3a0;
  undefined1 auStack_388 [152];
  undefined *local_2f0 [2];
  undefined *local_2e0;
  undefined1 auStack_2d8 [8];
  byte abStack_2d0 [160];
  undefined *local_230 [19];
  long local_198 [2];
  undefined1 auStack_188 [16];
  byte abStack_178 [152];
  undefined1 auStack_e0 [152];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 008e81f0 to 008e8203 has its CatchHandler @ 008e8c48 */
  FUN_00830e34(local_198,param_2 + 400,4);
  if ((abStack_178[*(long *)(local_198[0] + -0x18)] & 5) == 0) {
                    /* try { // try from 008e82d4 to 008e82e3 has its CatchHandler @ 008e8c00 */
    FUN_018f86e0(local_198,0,2);
                    /* try { // try from 008e82e4 to 008e82eb has its CatchHandler @ 008e8bf4 */
    FUN_018f84ec(local_198);
                    /* try { // try from 008e82f0 to 008e82ff has its CatchHandler @ 008e8bfc */
    FUN_018f86e0(local_198,0,0);
                    /* try { // try from 008e8300 to 008e8313 has its CatchHandler @ 008e8bf0 */
    lVar8 = thunk_FUN_00b14854(0x19,0,extraout_x1 & 0xffffffff);
    if ((extraout_x1 == 0xffffffffffffffff) || ((extraout_x1 != 0 && (lVar8 == 0)))) {
LAB_008e88f8:
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
    *(ulong *)(param_2 + 0x168) = extraout_x1;
    *(long *)(param_2 + 0x170) = lVar8;
    if ((lVar8 == 0) && (0 < (long)extraout_x1)) {
      if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
        if (((DAT_019bc930 & 1) == 0) && (iVar6 = FUN_0192134c(&DAT_019bc930), iVar6 != 0)) {
          DAT_019bcbe0 = 0;
          DAT_019bcbd8 = _UNK_0040ef08;
          DAT_019bcbd0 = _DAT_0040ef00;
          FUN_01921464(&DAT_019bc930);
        }
        lVar7 = FUN_018f5418();
        lVar8 = DAT_019bcbd0;
        if ((lVar7 < DAT_019bcbd0) ||
           (lVar7 = FUN_0192a4f0(DAT_019bcbd0,DAT_019bcbd8 + lVar7), lVar7 != lVar8)) {
          FUN_0192a790(1,&DAT_019bcbe0);
        }
        else {
          uVar5 = FUN_0192a640(0,&DAT_019bcbe0);
                    /* try { // try from 008e83a0 to 008e83c7 has its CatchHandler @ 008e8b84 */
          FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}Failed to allocate param data",0x23,
                       "boltnn_initialize_error",0x17,uVar5);
        }
      }
                    /* try { // try from 008e84e0 to 008e84e3 has its CatchHandler @ 008e8bfc */
      uVar9 = FUN_018047fc();
      if ((uVar9 & 1) != 0) {
                    /* try { // try from 008e84e8 to 008e8503 has its CatchHandler @ 008e8bec */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error","Failed to allocate param data",0x1d);
      }
    }
    else {
                    /* try { // try from 008e83f0 to 008e83ff has its CatchHandler @ 008e8bfc */
      FUN_018f82d0(local_198,lVar8,extraout_x1);
      if ((abStack_178[*(long *)(local_198[0] + -0x18)] & 5) == 0) {
        lVar8 = *(long *)(param_2 + 0x168);
        if ((lVar8 == -1) || ((*(long *)(param_2 + 0x170) == 0 && (lVar8 != 0)))) goto LAB_008e88f8;
        *(long *)(param_2 + 0x178) = lVar8;
        *(long *)(param_2 + 0x180) = *(long *)(param_2 + 0x170);
                    /* try { // try from 008e8524 to 008e8537 has its CatchHandler @ 008e8be0 */
        FUN_008e8c4c(local_2f0,param_2 + 0x1a8,8);
        if ((abStack_2d0[*(long *)(local_2f0[0] + -0x18)] & 5) == 0) {
                    /* try { // try from 008e8694 to 008e86a3 has its CatchHandler @ 008e8b80 */
          FUN_006bfa58(local_408,0x18);
                    /* try { // try from 008e86b0 to 008e86b3 has its CatchHandler @ 008e8b18 */
          FUN_018f9aa0(local_408 + 2,auStack_2d8);
                    /* try { // try from 008e86bc to 008e86cb has its CatchHandler @ 008e8b14 */
          FUN_018fa158(local_438,apuStack_3f0);
          uVar9 = (ulong)(local_438[0] >> 1);
          pvVar3 = (void *)((ulong)local_438 | 1);
          if ((local_438[0] & 1) != 0) {
            uVar9 = local_430;
            pvVar3 = local_428;
          }
                    /* try { // try from 008e86e8 to 008e86f3 has its CatchHandler @ 008e8afc */
          FUN_008e1218(&local_420,param_2,pvVar3,uVar9);
          if ((local_438[0] & 1) != 0) {
            free(local_428);
          }
          if (local_420 == 0) {
            *(undefined4 *)param_1 = 0;
            param_1[1] = 0;
            param_1[2] = 0;
          }
          else {
            if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
              if (((DAT_019bc948 & 1) == 0) && (iVar6 = FUN_0192134c(&DAT_019bc948), iVar6 != 0)) {
                DAT_019bcc38 = _UNK_0040ef08;
                DAT_019bcc30 = _DAT_0040ef00;
                DAT_019bcc40 = 0;
                FUN_01921464(&DAT_019bc948);
              }
              lVar7 = FUN_018f5418();
              lVar8 = DAT_019bcc30;
              if ((lVar7 < DAT_019bcc30) ||
                 (lVar7 = FUN_0192a4f0(DAT_019bcc30,DAT_019bcc38 + lVar7), lVar7 != lVar8)) {
                FUN_0192a790(1,&DAT_019bcc40);
              }
              else {
                uVar5 = FUN_0192a640(0,&DAT_019bcc40);
                    /* try { // try from 008e877c to 008e878b has its CatchHandler @ 008e8ae4 */
                FUN_019131c0(local_438,local_420);
                uVar9 = (ulong)(local_438[0] >> 1);
                pvVar3 = (void *)((ulong)local_438 | 1);
                if ((local_438[0] & 1) != 0) {
                  uVar9 = local_430;
                  pvVar3 = local_428;
                }
                    /* try { // try from 008e87ac to 008e87d7 has its CatchHandler @ 008e8ae0 */
                FUN_00845964(PTR_PTR_01997190,1,"{}: {}Failed to load model description, ret = {}",
                             0x30,"boltnn_initialize_error",0x17,uVar5,in_x7,pvVar3,uVar9);
                if ((local_438[0] & 1) != 0) {
                  free(local_428);
                }
              }
            }
                    /* try { // try from 008e8830 to 008e8833 has its CatchHandler @ 008e8af4 */
            uVar9 = FUN_018047fc();
            if ((uVar9 & 1) != 0) {
                    /* try { // try from 008e8a64 to 008e8a6f has its CatchHandler @ 008e8af0 */
              FUN_019131c0(local_438,local_420);
              uVar9 = (ulong)(local_438[0] >> 1);
              pvVar3 = (void *)((ulong)local_438 | 1);
              if ((local_438[0] & 1) != 0) {
                uVar9 = local_430;
                pvVar3 = local_428;
              }
                    /* try { // try from 008e8a8c to 008e8aa7 has its CatchHandler @ 008e8aec */
                    /* WARNING: Subroutine does not return */
              FUN_006c3678(0,"Fatal error","Failed to load model description, ret = {}",0x2a,pvVar3,
                           uVar9);
            }
            param_1[2] = local_410;
            param_1[1] = uStack_418;
            *param_1 = CONCAT44(uStack_41c,local_420);
          }
          puVar4 = PTR_PTR_01997930;
          local_408[0] = *(long *)PTR_PTR_01997930;
          uVar1 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
          *(undefined8 *)((long)local_408 + *(long *)(local_408[0] + -0x18)) =
               *(undefined8 *)(PTR_PTR_01997930 + 0x40);
          apuStack_3f0[0] = PTR_DAT_01997938 + 0x10;
          local_408[2] = uVar1;
          if ((local_3b0 & 1) != 0) {
            free(local_3a0);
          }
          FUN_018f6ec0(apuStack_3f0);
          FUN_0068f824(local_408,puVar4 + 8);
          thunk_FUN_018f67a0(auStack_388);
        }
        else {
          if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
            if (((DAT_019bc940 & 1) == 0) && (iVar6 = FUN_0192134c(&DAT_019bc940), iVar6 != 0)) {
              DAT_019bcc20 = 0;
              DAT_019bcc18 = _UNK_0040ef08;
              DAT_019bcc10 = _DAT_0040ef00;
              FUN_01921464(&DAT_019bc940);
            }
            lVar7 = FUN_018f5418();
            lVar8 = DAT_019bcc10;
            if ((lVar7 < DAT_019bcc10) ||
               (lVar7 = FUN_0192a4f0(DAT_019bcc10,DAT_019bcc18 + lVar7), lVar7 != lVar8)) {
              FUN_0192a790(1,&DAT_019bcc20);
            }
            else {
              uVar5 = FUN_0192a640(0,&DAT_019bcc20);
              uVar9 = *(ulong *)(param_2 + 0x1b0);
              lVar8 = *(long *)(param_2 + 0x1b8);
              if ((*(byte *)(param_2 + 0x1a8) & 1) == 0) {
                lVar8 = param_2 + 0x1a9;
                uVar9 = (ulong)(*(byte *)(param_2 + 0x1a8) >> 1);
              }
                    /* try { // try from 008e85d8 to 008e8603 has its CatchHandler @ 008e8ae8 */
              FUN_00845964(PTR_PTR_01997190,1,"{}: {}Failed load model file {}",0x1f,
                           "boltnn_initialize_error",0x17,uVar5,in_x7,lVar8,uVar9);
            }
          }
                    /* try { // try from 008e87fc to 008e87ff has its CatchHandler @ 008e8b8c */
          uVar9 = FUN_018047fc();
          if ((uVar9 & 1) != 0) {
            uVar9 = *(ulong *)(param_2 + 0x1b0);
            lVar2 = *(long *)(param_2 + 0x1b8);
            if ((*(byte *)(param_2 + 0x1a8) & 1) == 0) {
              lVar2 = param_2 + 0x1a9;
              uVar9 = (ulong)(*(byte *)(param_2 + 0x1a8) >> 1);
            }
                    /* try { // try from 008e8a14 to 008e8a2f has its CatchHandler @ 008e8b88 */
                    /* WARNING: Subroutine does not return */
            FUN_006c3678(0,"Fatal error","Failed load model file {}",0x19,lVar2,uVar9);
          }
          *(undefined4 *)param_1 = 0x7d6;
          param_1[1] = 0;
          param_1[2] = 0;
        }
        local_2f0[0] = PTR_DAT_0199a758 + 0x18;
        local_230[0] = PTR_DAT_0199a758 + 0x68;
        local_2e0 = PTR_DAT_0199a758 + 0x40;
        FUN_018fa9bc(auStack_2d8);
        FUN_0068f824(local_2f0,PTR_PTR_0199a760 + 8);
        thunk_FUN_018f67a0(local_230);
        goto LAB_008e8630;
      }
      if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
        if (((DAT_019bc938 & 1) == 0) && (iVar6 = FUN_0192134c(&DAT_019bc938), iVar6 != 0)) {
          DAT_019bcbf8 = _UNK_0040ef08;
          DAT_019bcbf0 = _DAT_0040ef00;
          DAT_019bcc00 = 0;
          FUN_01921464(&DAT_019bc938);
        }
        lVar7 = FUN_018f5418();
        lVar8 = DAT_019bcbf0;
        if ((lVar7 < DAT_019bcbf0) ||
           (lVar7 = FUN_0192a4f0(DAT_019bcbf0,DAT_019bcbf8 + lVar7), lVar7 != lVar8)) {
          FUN_0192a790(1,&DAT_019bcc00);
        }
        else {
          uVar5 = FUN_0192a640(0,&DAT_019bcc00);
          uVar9 = *(ulong *)(param_2 + 0x198);
          lVar8 = *(long *)(param_2 + 0x1a0);
          if ((*(byte *)(param_2 + 400) & 1) == 0) {
            lVar8 = param_2 + 0x191;
            uVar9 = (ulong)(*(byte *)(param_2 + 400) >> 1);
          }
                    /* try { // try from 008e84a0 to 008e84cb has its CatchHandler @ 008e8af8 */
          FUN_00845964(PTR_PTR_01997190,1,"{}: {}Failed to read param file {}",0x22,
                       "boltnn_initialize_error",0x17,uVar5,in_x7,lVar8,uVar9);
        }
      }
                    /* try { // try from 008e8618 to 008e861b has its CatchHandler @ 008e8bfc */
      uVar9 = FUN_018047fc();
      if ((uVar9 & 1) != 0) {
        uVar9 = *(ulong *)(param_2 + 0x198);
        lVar2 = *(long *)(param_2 + 0x1a0);
        if ((*(byte *)(param_2 + 400) & 1) == 0) {
          lVar2 = param_2 + 0x191;
          uVar9 = (ulong)(*(byte *)(param_2 + 400) >> 1);
        }
                    /* try { // try from 008e89ac to 008e89c7 has its CatchHandler @ 008e8be8 */
                    /* WARNING: Subroutine does not return */
        FUN_006c3678(0,"Fatal error","Failed to read param file {}",0x1c,lVar2,uVar9);
      }
    }
  }
  else {
    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
      if (((DAT_019bc928 & 1) == 0) && (iVar6 = FUN_0192134c(&DAT_019bc928), iVar6 != 0)) {
        DAT_019bcbb8 = _UNK_0040ef08;
        DAT_019bcbb0 = _DAT_0040ef00;
        DAT_019bcbc0 = 0;
        FUN_01921464(&DAT_019bc928);
      }
      lVar7 = FUN_018f5418();
      lVar8 = DAT_019bcbb0;
      if ((lVar7 < DAT_019bcbb0) ||
         (lVar7 = FUN_0192a4f0(DAT_019bcbb0,DAT_019bcbb8 + lVar7), lVar7 != lVar8)) {
        FUN_0192a790(1,&DAT_019bcbc0);
      }
      else {
        uVar5 = FUN_0192a640(0,&DAT_019bcbc0);
        uVar9 = *(ulong *)(param_2 + 0x198);
        lVar8 = *(long *)(param_2 + 0x1a0);
        if ((*(byte *)(param_2 + 400) & 1) == 0) {
          lVar8 = param_2 + 0x191;
          uVar9 = (ulong)(*(byte *)(param_2 + 400) >> 1);
        }
                    /* try { // try from 008e82a4 to 008e82cf has its CatchHandler @ 008e8be4 */
        FUN_00845964(PTR_PTR_01997190,1,"{}: {}Failed to read param file {}",0x22,
                     "boltnn_initialize_error",0x17,uVar5,in_x7,lVar8,uVar9);
      }
    }
                    /* try { // try from 008e83dc to 008e83df has its CatchHandler @ 008e8c00 */
    uVar9 = FUN_018047fc();
    if ((uVar9 & 1) != 0) {
      uVar9 = *(ulong *)(param_2 + 0x198);
      lVar2 = *(long *)(param_2 + 0x1a0);
      if ((*(byte *)(param_2 + 400) & 1) == 0) {
        lVar2 = param_2 + 0x191;
        uVar9 = (ulong)(*(byte *)(param_2 + 400) >> 1);
      }
                    /* try { // try from 008e8914 to 008e892f has its CatchHandler @ 008e8bf8 */
                    /* WARNING: Subroutine does not return */
      FUN_006c3678(0,"Fatal error","Failed to read param file {}",0x1c,lVar2,uVar9);
    }
  }
  *(undefined4 *)param_1 = 0x7d6;
  param_1[1] = 0;
  param_1[2] = 0;
LAB_008e8630:
  puVar4 = PTR_PTR_01998fe8;
  local_198[0] = *(long *)PTR_PTR_01998fe8;
  *(undefined8 *)((long)local_198 + *(long *)(local_198[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01998fe8 + 0x18);
  FUN_018fa9bc(auStack_188);
  FUN_0068f824(local_198,puVar4 + 8);
  thunk_FUN_018f67a0(auStack_e0);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008e8c4c  FUN_008e8c4c  size=204

void FUN_008e8c4c(long *param_1,byte *param_2,undefined4 param_3)

{
  long *plVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  byte *pbVar6;
  
  puVar4 = PTR_DAT_0199a758;
  plVar1 = param_1 + 3;
  puVar2 = PTR_DAT_0199a758 + 0x40;
  puVar3 = PTR_DAT_0199a768 + 0x18;
  param_1[0x18] = (long)(PTR_DAT_0199a768 + 0x40);
  param_1[1] = 0;
  param_1[2] = (long)puVar2;
  *param_1 = (long)puVar3;
                    /* try { // try from 008e8c98 to 008e8ca3 has its CatchHandler @ 008e8d20 */
  FUN_018f68dc(param_1 + 0x18,plVar1);
  param_1[0x29] = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0xffffffff;
  *param_1 = (long)(puVar4 + 0x18);
  param_1[0x18] = (long)(puVar4 + 0x68);
  param_1[2] = (long)puVar2;
                    /* try { // try from 008e8cc4 to 008e8ccb has its CatchHandler @ 008e8d18 */
  FUN_018fa89c(plVar1);
  pbVar6 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar6 = param_2 + 1;
  }
                    /* try { // try from 008e8cdc to 008e8d03 has its CatchHandler @ 008e8d28 */
  lVar5 = FUN_018fa708(plVar1,pbVar6,param_3);
  if (lVar5 == 0) {
    lVar5 = (long)param_1 + *(long *)(*param_1 + -0x18);
    FUN_018f6838(lVar5,*(uint *)(lVar5 + 0x20) | 4);
  }
  return;
}


// ==== 008e8d58  FUN_008e8d58  size=92

void FUN_008e8d58(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_DAT_0199a758 + 0x68;
  puVar2 = PTR_DAT_0199a758 + 0x40;
  *param_1 = (long)(PTR_DAT_0199a758 + 0x18);
  param_1[0x18] = (long)puVar1;
  param_1[2] = (long)puVar2;
  FUN_018fa9bc(param_1 + 3);
  FUN_0068f824(param_1,PTR_PTR_0199a760 + 8);
  thunk_FUN_018f67a0(param_1 + 0x18);
  return;
}


// ==== 008e8db4  FUN_008e8db4  size=40

undefined1  [16] FUN_008e8db4(long param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    auVar1[8] = *(byte *)(param_1 + 8) >> 1;
    auVar1._0_8_ = param_1 + 9;
    auVar1._9_7_ = 0;
    return auVar1;
  }
  auVar2._0_8_ = *(undefined8 *)(param_1 + 0x18);
  auVar2._8_8_ = *(undefined8 *)(param_1 + 0x10);
  return auVar2;
}


// ==== 008e8ddc  FUN_008e8ddc  size=100

undefined1  [16] FUN_008e8ddc(long param_1,undefined4 param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 local_1c;
  undefined1 auStack_18 [8];
  undefined4 *puStack_8;
  
  puStack_8 = &local_1c;
  local_1c = param_2;
  lVar1 = FUN_008ec8a4(param_1 + 0xf0,&local_1c,&DAT_004353a0,&puStack_8,auStack_18);
  if ((*(byte *)(lVar1 + 0x18) & 1) == 0) {
    auVar2[8] = *(byte *)(lVar1 + 0x18) >> 1;
    auVar2._0_8_ = lVar1 + 0x19;
    auVar2._9_7_ = 0;
    return auVar2;
  }
  auVar3._0_8_ = *(undefined8 *)(lVar1 + 0x28);
  auVar3._8_8_ = *(undefined8 *)(lVar1 + 0x20);
  return auVar3;
}


// ==== 008e8e40  FUN_008e8e40  size=100

undefined1  [16] FUN_008e8e40(long param_1,undefined4 param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 local_1c;
  undefined1 auStack_18 [8];
  undefined4 *puStack_8;
  
  puStack_8 = &local_1c;
  local_1c = param_2;
  lVar1 = FUN_008ec8a4(param_1 + 0x118,&local_1c,&DAT_004353a0,&puStack_8,auStack_18);
  if ((*(byte *)(lVar1 + 0x18) & 1) == 0) {
    auVar2[8] = *(byte *)(lVar1 + 0x18) >> 1;
    auVar2._0_8_ = lVar1 + 0x19;
    auVar2._9_7_ = 0;
    return auVar2;
  }
  auVar3._0_8_ = *(undefined8 *)(lVar1 + 0x28);
  auVar3._8_8_ = *(undefined8 *)(lVar1 + 0x20);
  return auVar3;
}


// ==== 008e8ea4  FUN_008e8ea4  size=8172

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e8ea4(undefined4 *param_1,uint *param_2,char *param_3)

{
  uint uVar1;
  int *piVar2;
  ushort uVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  size_t sVar9;
  undefined8 in_x7;
  short sVar10;
  int *piVar11;
  ulong uVar12;
  int *piVar13;
  ulong uVar14;
  ulong uVar15;
  long *plVar16;
  ulong uVar17;
  long lVar18;
  uint *puVar19;
  void *pvVar20;
  char *pcVar21;
  uint *puVar22;
  uint *puVar23;
  uint *puVar24;
  undefined8 uVar25;
  double dVar26;
  undefined8 uVar27;
  ulong local_d0;
  size_t local_c8;
  char *local_c0;
  ulong local_b8;
  size_t local_b0;
  void *local_a8;
  ulong local_a0;
  size_t local_98;
  void *local_90;
  char *local_88;
  char *local_80;
  undefined8 local_78;
  undefined1 auStack_70 [8];
  ulong *local_68;
  
  uVar12 = (ulong)*param_2;
  piVar11 = *(int **)(param_2 + 2);
  if (*param_2 == 0) {
LAB_008e9038:
    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
      if (((DAT_019bc8d0 & 1) == 0) && (iVar6 = FUN_0192134c(&DAT_019bc8d0), iVar6 != 0)) {
        DAT_019bca60 = 0;
        DAT_019bca58 = _UNK_0040ef08;
        DAT_019bca50 = _DAT_0040ef00;
        FUN_01921464(&DAT_019bc8d0);
      }
      lVar8 = FUN_018f5418();
      lVar18 = DAT_019bca50;
      if ((lVar8 < DAT_019bca50) ||
         (lVar8 = FUN_0192a4f0(DAT_019bca50,DAT_019bca58 + lVar8), lVar8 != lVar18)) {
        FUN_0192a790(1,&DAT_019bca60);
      }
      else {
        uVar7 = FUN_0192a640(0,&DAT_019bca60);
        FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,"boltnn_parse_error",0x12,uVar7,
                     in_x7,"v.HasMember(\"shape\")",0x14);
      }
    }
    uVar12 = FUN_018047fc();
    if ((uVar12 & 1) == 0) {
      *param_1 = 0x7d4;
      *(undefined8 *)(param_1 + 2) = 0;
      *(undefined8 *)(param_1 + 4) = 0;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_006c3678(0,"Fatal error","Expect: {}",10,"v.HasMember(\"shape\")",0x14);
  }
  lVar18 = uVar12 * 0x30;
  piVar13 = piVar11;
  do {
    iVar6 = *piVar13;
    if ((*(ushort *)((long)piVar13 + 0x16) & 0x1000) != 0) {
      iVar6 = 0x15 - *(char *)((long)piVar13 + 0x15);
    }
    if (iVar6 == 5) {
      piVar2 = *(int **)(piVar13 + 2);
      if ((*(ushort *)((long)piVar13 + 0x16) & 0x1000) != 0) {
        piVar2 = piVar13;
      }
      if ((piVar2 == (int *)0x3a13f1) || (*piVar2 == 0x70616873 && (char)piVar2[1] == 'e')) {
        if (piVar13 != piVar11 + uVar12 * 0xc) goto LAB_008e8f6c;
        goto LAB_008e9038;
      }
    }
    lVar18 = lVar18 + -0x30;
    piVar13 = piVar13 + 0xc;
  } while (lVar18 != 0);
  if (piVar11 + uVar12 * 0xc == piVar11 + uVar12 * 0xc) goto LAB_008e9038;
LAB_008e8f6c:
  local_88 = (char *)0x0;
  local_80 = (char *)0x0;
  local_78 = 0;
                    /* try { // try from 008e8f74 to 008e8f87 has its CatchHandler @ 008eaf64 */
  uVar5 = __strlen_chk("shape",6);
  uVar12 = (ulong)*param_2;
  puVar22 = *(uint **)(param_2 + 2);
  if (*param_2 == 0) {
LAB_008e9110:
    puVar19 = (uint *)PTR_DAT_0199a748;
    *(undefined8 *)PTR_DAT_0199a748 = 0;
    *(undefined8 *)((long)puVar19 + 8) = 0;
    *(undefined8 *)((long)puVar19 + 0x10) = 0;
  }
  else {
    lVar18 = uVar12 * 0x30;
    puVar19 = puVar22 + uVar12 * 0xc;
    puVar23 = puVar22;
    do {
      uVar1 = *puVar23;
      if ((*(ushort *)((long)puVar23 + 0x16) & 0x1000) != 0) {
        uVar1 = 0x15 - (int)*(char *)((long)puVar23 + 0x15);
      }
      if (uVar1 == uVar5) {
        puVar24 = *(uint **)(puVar23 + 2);
        if ((*(ushort *)((long)puVar23 + 0x16) & 0x1000) != 0) {
          puVar24 = puVar23;
        }
        if ((puVar24 == (uint *)0x3a13f1) ||
           (iVar6 = memcmp("shape",puVar24,(ulong)uVar5), iVar6 == 0)) {
          puVar19 = puVar23;
          if (puVar23 != puVar22 + uVar12 * 0xc) goto LAB_008e9018;
          goto LAB_008e9110;
        }
      }
      lVar18 = lVar18 + -0x30;
      puVar23 = puVar23 + 0xc;
    } while (lVar18 != 0);
    if (puVar19 == puVar22 + uVar12 * 0xc) goto LAB_008e9110;
LAB_008e9018:
    puVar19 = puVar19 + 6;
  }
                    /* try { // try from 008e9120 to 008e912b has its CatchHandler @ 008eaf64 */
  FUN_008eb130(&local_a0,puVar19,&local_88);
  if ((int)local_a0 == 0) {
    uVar12 = (long)local_80 - (long)local_88;
    if ((uVar12 == 0) || (8 < (ulong)((long)uVar12 >> 2))) {
      if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
        if (((DAT_019bc8e0 & 1) == 0) && (iVar6 = FUN_0192134c(&DAT_019bc8e0), iVar6 != 0)) {
          DAT_019bcaa0 = 0;
          DAT_019bca98 = _UNK_0040ef08;
          DAT_019bca90 = _DAT_0040ef00;
          FUN_01921464(&DAT_019bc8e0);
        }
        lVar8 = FUN_018f5418();
        lVar18 = DAT_019bca90;
        if ((lVar8 < DAT_019bca90) ||
           (lVar8 = FUN_0192a4f0(DAT_019bca90,DAT_019bca98 + lVar8), lVar8 != lVar18)) {
          FUN_0192a790(1,&DAT_019bcaa0);
        }
        else {
          uVar7 = FUN_0192a640(0,&DAT_019bcaa0);
                    /* try { // try from 008e93fc to 008e9433 has its CatchHandler @ 008eaf28 */
          FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,"boltnn_parse_error",0x12,uVar7,
                       in_x7,"shape.size() >= 1 && shape.size() <= TensorDef::kMaxDims",0x38);
        }
      }
                    /* try { // try from 008e9448 to 008e944b has its CatchHandler @ 008eaf60 */
      uVar12 = FUN_018047fc();
      if ((uVar12 & 1) != 0) {
                    /* try { // try from 008e9450 to 008e9477 has its CatchHandler @ 008eaf58 */
                    /* WARNING: Subroutine does not return */
        FUN_006c3678(0,"Fatal error","Expect: {}",10,
                     "shape.size() >= 1 && shape.size() <= TensorDef::kMaxDims",0x38);
      }
    }
    else {
      uVar14 = uVar12;
      if ((long)uVar12 < 0) {
        uVar14 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar14) {
        uVar14 = 1;
      }
      uVar15 = (long)local_88 - (long)local_80;
      if ((long)local_88 - (long)local_80 <= (long)uVar12) {
        uVar15 = uVar12;
      }
      uVar14 = uVar14 * (uVar15 >> 2);
      if (uVar14 < 2) {
        uVar14 = 1;
      }
      if ((uVar14 < 4) ||
         ((param_3 + 0x50 < local_88 + uVar14 * 4 && (local_88 < param_3 + uVar14 * 8 + 0x50)))) {
        uVar15 = 0;
LAB_008e924c:
        lVar18 = uVar14 - uVar15;
        piVar11 = (int *)(local_88 + uVar15 * 4);
        plVar16 = (long *)(param_3 + uVar15 * 8 + 0x50);
        do {
          lVar18 = lVar18 + -1;
          *plVar16 = (long)*piVar11;
          piVar11 = piVar11 + 1;
          plVar16 = plVar16 + 1;
        } while (lVar18 != 0);
      }
      else {
        uVar15 = uVar14 & 0xfffffffffffffffc;
        pcVar21 = local_88 + 8;
        plVar16 = (long *)(param_3 + 0x60);
        uVar17 = uVar15;
        do {
          uVar25 = *(undefined8 *)(pcVar21 + -8);
          uVar27 = *(undefined8 *)pcVar21;
          pcVar21 = pcVar21 + 0x10;
          uVar17 = uVar17 - 4;
          plVar16[-1] = (long)(int)((ulong)uVar25 >> 0x20);
          plVar16[-2] = (long)(int)uVar25;
          plVar16[1] = (long)(int)((ulong)uVar27 >> 0x20);
          *plVar16 = (long)(int)uVar27;
          plVar16 = plVar16 + 4;
        } while (uVar17 != 0);
        if (uVar14 != uVar15) goto LAB_008e924c;
      }
      *(long *)(param_3 + 0x48) = (long)uVar12 >> 2;
                    /* try { // try from 008e9270 to 008e9283 has its CatchHandler @ 008eaf60 */
      uVar5 = __strlen_chk("order",6);
      uVar12 = (ulong)*param_2;
      puVar22 = *(uint **)(param_2 + 2);
      if (*param_2 != 0) {
        lVar18 = uVar12 * 0x30;
        puVar23 = puVar22;
        do {
          uVar1 = *puVar23;
          if ((*(ushort *)((long)puVar23 + 0x16) & 0x1000) != 0) {
            uVar1 = 0x15 - (int)*(char *)((long)puVar23 + 0x15);
          }
          if (uVar1 == uVar5) {
            puVar19 = *(uint **)(puVar23 + 2);
            if ((*(ushort *)((long)puVar23 + 0x16) & 0x1000) != 0) {
              puVar19 = puVar23;
            }
            puVar24 = puVar23;
            if ((puVar19 == (uint *)0x385ac2) ||
               (iVar6 = memcmp("order",puVar19,(ulong)uVar5), iVar6 == 0)) break;
          }
          lVar18 = lVar18 + -0x30;
          puVar23 = puVar23 + 0xc;
          puVar24 = puVar22 + uVar12 * 0xc;
        } while (lVar18 != 0);
        if (puVar24 != puVar22 + uVar12 * 0xc) {
                    /* try { // try from 008e94b4 to 008e94c7 has its CatchHandler @ 008eaf60 */
          uVar5 = __strlen_chk("order",6);
          uVar12 = (ulong)*param_2;
          puVar22 = *(uint **)(param_2 + 2);
          if (*param_2 != 0) {
            lVar18 = uVar12 * 0x30;
            puVar23 = puVar22;
            do {
              uVar1 = *puVar23;
              if ((*(ushort *)((long)puVar23 + 0x16) & 0x1000) != 0) {
                uVar1 = 0x15 - (int)*(char *)((long)puVar23 + 0x15);
              }
              if (uVar1 == uVar5) {
                puVar19 = *(uint **)(puVar23 + 2);
                if ((*(ushort *)((long)puVar23 + 0x16) & 0x1000) != 0) {
                  puVar19 = puVar23;
                }
                puVar24 = puVar23;
                if ((puVar19 == (uint *)0x385ac2) ||
                   (iVar6 = memcmp("order",puVar19,(ulong)uVar5), iVar6 == 0)) break;
              }
              lVar18 = lVar18 + -0x30;
              puVar23 = puVar23 + 0xc;
              puVar24 = puVar22 + uVar12 * 0xc;
            } while (lVar18 != 0);
            if (puVar24 != puVar22 + uVar12 * 0xc) {
              if ((*(byte *)((long)puVar24 + 0x2f) >> 2 & 1) == 0) goto LAB_008e95e0;
                    /* try { // try from 008e96dc to 008e980b has its CatchHandler @ 008eaf2c */
              uVar5 = __strlen_chk("order",6);
              uVar12 = (ulong)*param_2;
              puVar22 = *(uint **)(param_2 + 2);
              if (*param_2 == 0) {
                uVar12 = 0;
                puVar23 = puVar22;
              }
              else {
                lVar18 = uVar12 * 0x30;
                puVar19 = puVar22;
                do {
                  uVar1 = *puVar19;
                  if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                    uVar1 = 0x15 - (int)*(char *)((long)puVar19 + 0x15);
                  }
                  if (uVar1 == uVar5) {
                    puVar24 = *(uint **)(puVar19 + 2);
                    if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                      puVar24 = puVar19;
                    }
                    puVar23 = puVar19;
                    if ((puVar24 == (uint *)0x385ac2) ||
                       (iVar6 = memcmp("order",puVar24,(ulong)uVar5), iVar6 == 0)) break;
                  }
                  lVar18 = lVar18 + -0x30;
                  puVar19 = puVar19 + 0xc;
                  puVar23 = puVar22 + uVar12 * 0xc;
                } while (lVar18 != 0);
              }
              puVar19 = (uint *)PTR_DAT_0199a748;
              if (puVar23 == puVar22 + uVar12 * 0xc) {
                *(undefined8 *)PTR_DAT_0199a748 = 0;
                *(undefined8 *)((long)puVar19 + 8) = 0;
                *(undefined8 *)((long)puVar19 + 0x10) = 0;
LAB_008e97c4:
                puVar19 = *(uint **)(puVar19 + 2);
              }
              else {
                puVar19 = puVar23 + 6;
                if ((*(byte *)((long)puVar23 + 0x2f) >> 4 & 1) == 0) goto LAB_008e97c4;
              }
              sVar9 = strlen((char *)puVar19);
              if (0xffffffffffffffef < sVar9) {
                    /* try { // try from 008ead08 to 008ead0f has its CatchHandler @ 008eaf2c */
                    /* WARNING: Subroutine does not return */
                FUN_0191156c(&local_a0);
              }
              if (sVar9 < 0x17) {
                pvVar20 = (void *)((ulong)&local_a0 | 1);
                local_a0 = CONCAT71(local_a0._1_7_,(char)((int)sVar9 << 1));
                if (sVar9 != 0) goto LAB_008e981c;
              }
              else {
                uVar12 = sVar9 + 0x10 & 0xfffffffffffffff0;
                pvVar20 = (void *)FUN_0068b3fc(uVar12);
                local_a0 = uVar12 | 1;
                local_98 = sVar9;
                local_90 = pvVar20;
LAB_008e981c:
                memcpy(pvVar20,puVar19,sVar9);
              }
              *(undefined1 *)((long)pvVar20 + sVar9) = 0;
                    /* try { // try from 008e9830 to 008e985f has its CatchHandler @ 008eaf34 */
              lVar18 = FUN_008eb78c(&DAT_019bd048,&local_a0);
              if (lVar18 == 0) {
                if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                  if (((DAT_019bc8f0 & 1) == 0) && (iVar6 = FUN_0192134c(&DAT_019bc8f0), iVar6 != 0)
                     ) {
                    DAT_019bcae0 = 0;
                    DAT_019bcad8 = _UNK_0040ef08;
                    DAT_019bcad0 = _DAT_0040ef00;
                    FUN_01921464(&DAT_019bc8f0);
                  }
                  lVar8 = FUN_018f5418();
                  lVar18 = DAT_019bcad0;
                  if ((lVar8 < DAT_019bcad0) ||
                     (lVar8 = FUN_0192a4f0(DAT_019bcad0,DAT_019bcad8 + lVar8), lVar8 != lVar18)) {
                    FUN_0192a790(1,&DAT_019bcae0);
                  }
                  else {
                    uVar7 = FUN_0192a640(0,&DAT_019bcae0);
                    sVar9 = local_a0 >> 1 & 0x7f;
                    pvVar20 = (void *)((ulong)&local_a0 | 1);
                    if ((local_a0 & 1) != 0) {
                      sVar9 = local_98;
                      pvVar20 = local_90;
                    }
                    /* try { // try from 008e9974 to 008e999f has its CatchHandler @ 008eaee8 */
                    FUN_00845964(PTR_PTR_01997190,1,"{}: {}Unknown tensor order: {}",0x1e,
                                 "boltnn_parse_error",0x12,uVar7,in_x7,pvVar20,sVar9);
                  }
                }
                    /* try { // try from 008e9a7c to 008e9a7f has its CatchHandler @ 008eaf34 */
                uVar12 = FUN_018047fc();
                if ((uVar12 & 1) != 0) {
                  sVar9 = local_a0 >> 1 & 0x7f;
                  pvVar20 = (void *)((ulong)&local_a0 | 1);
                  if ((local_a0 & 1) != 0) {
                    sVar9 = local_98;
                    pvVar20 = local_90;
                  }
                    /* try { // try from 008e9aa4 to 008e9abf has its CatchHandler @ 008eaefc */
                    /* WARNING: Subroutine does not return */
                  FUN_006c3678(0,"Fatal error","Unknown tensor order: {}",0x18,pvVar20,sVar9);
                }
LAB_008e9c60:
                *param_1 = 0x7d4;
                *(undefined8 *)(param_1 + 2) = 0;
                *(undefined8 *)(param_1 + 4) = 0;
              }
              else {
                *(undefined4 *)(param_3 + 0x40) = *(undefined4 *)(lVar18 + 0x28);
                uVar5 = __strlen_chk("name",5);
                uVar12 = (ulong)*param_2;
                puVar22 = *(uint **)(param_2 + 2);
                if (*param_2 == 0) {
                  uVar12 = 0;
                  puVar23 = puVar22;
                }
                else {
                  lVar18 = uVar12 * 0x30;
                  puVar19 = puVar22;
                  do {
                    uVar1 = *puVar19;
                    if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                      uVar1 = 0x15 - (int)*(char *)((long)puVar19 + 0x15);
                    }
                    if (uVar1 == uVar5) {
                      puVar24 = *(uint **)(puVar19 + 2);
                      if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                        puVar24 = puVar19;
                      }
                      puVar23 = puVar19;
                      if ((puVar24 == (uint *)0x3a1d1e) ||
                         (iVar6 = memcmp("name",puVar24,(ulong)uVar5), iVar6 == 0)) break;
                    }
                    lVar18 = lVar18 + -0x30;
                    puVar19 = puVar19 + 0xc;
                    puVar23 = puVar22 + uVar12 * 0xc;
                  } while (lVar18 != 0);
                }
                if (puVar23 == puVar22 + uVar12 * 0xc) {
LAB_008e9ba0:
                  if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                    if (((DAT_019bc8f8 & 1) == 0) &&
                       (iVar6 = FUN_0192134c(&DAT_019bc8f8), iVar6 != 0)) {
                      DAT_019bcaf8 = _UNK_0040ef08;
                      DAT_019bcaf0 = _DAT_0040ef00;
                      DAT_019bcb00 = 0;
                      FUN_01921464(&DAT_019bc8f8);
                    }
                    lVar8 = FUN_018f5418();
                    lVar18 = DAT_019bcaf0;
                    if ((lVar8 < DAT_019bcaf0) ||
                       (lVar8 = FUN_0192a4f0(DAT_019bcaf0,DAT_019bcaf8 + lVar8), lVar8 != lVar18)) {
                      FUN_0192a790(1,&DAT_019bcb00);
                    }
                    else {
                      uVar7 = FUN_0192a640(0,&DAT_019bcb00);
                    /* try { // try from 008e9c0c to 008e9c43 has its CatchHandler @ 008eaeec */
                      FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,"boltnn_parse_error",
                                   0x12,uVar7,in_x7,
                                   "v.HasMember(\"name\") && v[\"name\"].IsString()",0x2b);
                    }
                  }
                    /* try { // try from 008e9c58 to 008e9c5b has its CatchHandler @ 008eaf34 */
                  uVar12 = FUN_018047fc();
                  if ((uVar12 & 1) != 0) {
                    /* try { // try from 008ead10 to 008ead37 has its CatchHandler @ 008eaf20 */
                    /* WARNING: Subroutine does not return */
                    FUN_006c3678(0,"Fatal error","Expect: {}",10,
                                 "v.HasMember(\"name\") && v[\"name\"].IsString()",0x2b);
                  }
                  goto LAB_008e9c60;
                }
                    /* try { // try from 008e99d0 to 008e99e3 has its CatchHandler @ 008eaf34 */
                uVar5 = __strlen_chk("name",5);
                uVar12 = (ulong)*param_2;
                puVar22 = *(uint **)(param_2 + 2);
                if (*param_2 == 0) {
                  uVar12 = 0;
                  puVar23 = puVar22;
                }
                else {
                  lVar18 = uVar12 * 0x30;
                  puVar19 = puVar22;
                  do {
                    uVar1 = *puVar19;
                    if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                      uVar1 = 0x15 - (int)*(char *)((long)puVar19 + 0x15);
                    }
                    if (uVar1 == uVar5) {
                      puVar24 = *(uint **)(puVar19 + 2);
                      if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                        puVar24 = puVar19;
                      }
                      puVar23 = puVar19;
                      if ((puVar24 == (uint *)0x3a1d1e) ||
                         (iVar6 = memcmp("name",puVar24,(ulong)uVar5), iVar6 == 0)) break;
                    }
                    lVar18 = lVar18 + -0x30;
                    puVar19 = puVar19 + 0xc;
                    puVar23 = puVar22 + uVar12 * 0xc;
                  } while (lVar18 != 0);
                }
                puVar4 = PTR_DAT_0199a748;
                if (puVar23 == puVar22 + uVar12 * 0xc) {
                  *(undefined8 *)PTR_DAT_0199a748 = 0;
                  *(undefined8 *)(puVar4 + 8) = 0;
                  *(undefined8 *)(puVar4 + 0x10) = 0;
                  goto LAB_008e9ba0;
                }
                if ((*(byte *)((long)puVar23 + 0x2f) >> 2 & 1) == 0) goto LAB_008e9ba0;
                    /* try { // try from 008e9af4 to 008e9b07 has its CatchHandler @ 008eaef8 */
                uVar5 = __strlen_chk("name",5);
                uVar12 = (ulong)*param_2;
                puVar22 = *(uint **)(param_2 + 2);
                if (*param_2 == 0) {
                  uVar12 = 0;
                  puVar23 = puVar22;
                }
                else {
                  lVar18 = uVar12 * 0x30;
                  puVar19 = puVar22;
                  do {
                    uVar1 = *puVar19;
                    if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                      uVar1 = 0x15 - (int)*(char *)((long)puVar19 + 0x15);
                    }
                    if (uVar1 == uVar5) {
                      puVar24 = *(uint **)(puVar19 + 2);
                      if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                        puVar24 = puVar19;
                      }
                      puVar23 = puVar19;
                      if ((puVar24 == (uint *)0x3a1d1e) ||
                         (iVar6 = memcmp("name",puVar24,(ulong)uVar5), iVar6 == 0)) break;
                    }
                    lVar18 = lVar18 + -0x30;
                    puVar19 = puVar19 + 0xc;
                    puVar23 = puVar22 + uVar12 * 0xc;
                  } while (lVar18 != 0);
                }
                puVar19 = (uint *)PTR_DAT_0199a748;
                if (puVar23 == puVar22 + uVar12 * 0xc) {
                  *(undefined8 *)PTR_DAT_0199a748 = 0;
                  *(undefined8 *)((long)puVar19 + 8) = 0;
                  *(undefined8 *)((long)puVar19 + 0x10) = 0;
LAB_008e9ccc:
                  puVar19 = *(uint **)(puVar19 + 2);
                }
                else {
                  puVar19 = puVar23 + 6;
                  if ((*(byte *)((long)puVar23 + 0x2f) >> 4 & 1) == 0) goto LAB_008e9ccc;
                }
                sVar9 = strlen((char *)puVar19);
                if (0xffffffffffffffef < sVar9) {
                    /* try { // try from 008ead9c to 008eada3 has its CatchHandler @ 008eaef8 */
                    /* WARNING: Subroutine does not return */
                  FUN_0191156c(&local_b8);
                }
                if (sVar9 < 0x17) {
                  pvVar20 = (void *)((ulong)&local_b8 | 1);
                  local_b8 = CONCAT71(local_b8._1_7_,(char)((int)sVar9 << 1));
                  if (sVar9 != 0) goto LAB_008e9d24;
                }
                else {
                  uVar12 = sVar9 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 008e9d0c to 008e9d13 has its CatchHandler @ 008eaef8 */
                  pvVar20 = (void *)FUN_0068b3fc(uVar12);
                  local_b8 = uVar12 | 1;
                  local_b0 = sVar9;
                  local_a8 = pvVar20;
LAB_008e9d24:
                  memcpy(pvVar20,puVar19,sVar9);
                }
                *(undefined1 *)((long)pvVar20 + sVar9) = 0;
                    /* try { // try from 008e9d38 to 008e9d53 has its CatchHandler @ 008eaef4 */
                FUN_01911fec(&local_d0,&local_b8,0,0x3f,&local_b8);
                uVar12 = local_d0;
                pcVar21 = (char *)((ulong)&local_d0 | 1);
                if ((local_d0 & 1) != 0) {
                  pcVar21 = local_c0;
                }
                strcpy(param_3,pcVar21);
                if ((uVar12 & 1) != 0) {
                  free(local_c0);
                }
                    /* try { // try from 008e9d7c to 008e9f27 has its CatchHandler @ 008eaf00 */
                uVar5 = __strlen_chk("quantized",10);
                uVar12 = (ulong)*param_2;
                puVar22 = *(uint **)(param_2 + 2);
                if (*param_2 == 0) {
                  uVar12 = 0;
                  puVar23 = puVar22;
                }
                else {
                  lVar18 = uVar12 * 0x30;
                  puVar19 = puVar22;
                  do {
                    uVar1 = *puVar19;
                    if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                      uVar1 = 0x15 - (int)*(char *)((long)puVar19 + 0x15);
                    }
                    if (uVar1 == uVar5) {
                      puVar24 = *(uint **)(puVar19 + 2);
                      if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                        puVar24 = puVar19;
                      }
                      puVar23 = puVar19;
                      if ((puVar24 == (uint *)0x3a767c) ||
                         (iVar6 = memcmp("quantized",puVar24,(ulong)uVar5), iVar6 == 0)) break;
                    }
                    lVar18 = lVar18 + -0x30;
                    puVar19 = puVar19 + 0xc;
                    puVar23 = puVar22 + uVar12 * 0xc;
                  } while (lVar18 != 0);
                }
                if (puVar23 == puVar22 + uVar12 * 0xc) {
LAB_008e9fc0:
                  if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                    if (((DAT_019bc900 & 1) == 0) &&
                       (iVar6 = FUN_0192134c(&DAT_019bc900), iVar6 != 0)) {
                      DAT_019bcb20 = 0;
                      DAT_019bcb18 = _UNK_0040ef08;
                      DAT_019bcb10 = _DAT_0040ef00;
                      FUN_01921464(&DAT_019bc900);
                    }
                    lVar8 = FUN_018f5418();
                    lVar18 = DAT_019bcb10;
                    if ((lVar8 < DAT_019bcb10) ||
                       (lVar8 = FUN_0192a4f0(DAT_019bcb10,DAT_019bcb18 + lVar8), lVar8 != lVar18)) {
                      FUN_0192a790(1,&DAT_019bcb20);
                    }
                    else {
                      uVar7 = FUN_0192a640(0,&DAT_019bcb20);
                    /* try { // try from 008ea02c to 008ea063 has its CatchHandler @ 008eaee0 */
                      FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,"boltnn_parse_error",
                                   0x12,uVar7,in_x7,
                                   "v.HasMember(\"quantized\") && v[\"quantized\"].IsBool()",0x33);
                    }
                  }
                    /* try { // try from 008ea078 to 008ea1cf has its CatchHandler @ 008eaf00 */
                  uVar12 = FUN_018047fc();
                  if ((uVar12 & 1) != 0) {
                    /* try { // try from 008eada4 to 008eadcb has its CatchHandler @ 008eaef0 */
                    /* WARNING: Subroutine does not return */
                    FUN_006c3678(0,"Fatal error","Expect: {}",10,
                                 "v.HasMember(\"quantized\") && v[\"quantized\"].IsBool()",0x33);
                  }
LAB_008ea080:
                  *param_1 = 0x7d4;
                  *(undefined8 *)(param_1 + 2) = 0;
                  *(undefined8 *)(param_1 + 4) = 0;
                }
                else {
                  uVar5 = __strlen_chk("quantized",10);
                  uVar12 = (ulong)*param_2;
                  puVar22 = *(uint **)(param_2 + 2);
                  if (*param_2 == 0) {
                    uVar12 = 0;
                    puVar23 = puVar22;
                  }
                  else {
                    lVar18 = uVar12 * 0x30;
                    puVar19 = puVar22;
                    do {
                      uVar1 = *puVar19;
                      if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                        uVar1 = 0x15 - (int)*(char *)((long)puVar19 + 0x15);
                      }
                      if (uVar1 == uVar5) {
                        puVar24 = *(uint **)(puVar19 + 2);
                        if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                          puVar24 = puVar19;
                        }
                        puVar23 = puVar19;
                        if ((puVar24 == (uint *)0x3a767c) ||
                           (iVar6 = memcmp("quantized",puVar24,(ulong)uVar5), iVar6 == 0)) break;
                      }
                      lVar18 = lVar18 + -0x30;
                      puVar19 = puVar19 + 0xc;
                      puVar23 = puVar22 + uVar12 * 0xc;
                    } while (lVar18 != 0);
                  }
                  puVar4 = PTR_DAT_0199a748;
                  if (puVar23 == puVar22 + uVar12 * 0xc) {
                    *(undefined8 *)PTR_DAT_0199a748 = 0;
                    *(undefined8 *)(puVar4 + 8) = 0;
                    *(undefined8 *)(puVar4 + 0x10) = 0;
                    goto LAB_008e9fc0;
                  }
                  if ((*(byte *)((long)puVar23 + 0x2e) >> 3 & 1) == 0) goto LAB_008e9fc0;
                  uVar5 = __strlen_chk("quantized",10);
                  uVar12 = (ulong)*param_2;
                  puVar22 = *(uint **)(param_2 + 2);
                  if (*param_2 == 0) {
                    uVar12 = 0;
                    puVar23 = puVar22;
                  }
                  else {
                    lVar18 = uVar12 * 0x30;
                    puVar19 = puVar22;
                    do {
                      uVar1 = *puVar19;
                      if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                        uVar1 = 0x15 - (int)*(char *)((long)puVar19 + 0x15);
                      }
                      if (uVar1 == uVar5) {
                        puVar24 = *(uint **)(puVar19 + 2);
                        if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                          puVar24 = puVar19;
                        }
                        puVar23 = puVar19;
                        if ((puVar24 == (uint *)0x3a767c) ||
                           (iVar6 = memcmp("quantized",puVar24,(ulong)uVar5), iVar6 == 0)) break;
                      }
                      lVar18 = lVar18 + -0x30;
                      puVar19 = puVar19 + 0xc;
                      puVar23 = puVar22 + uVar12 * 0xc;
                    } while (lVar18 != 0);
                  }
                  puVar4 = PTR_DAT_0199a748;
                  if (puVar23 == puVar22 + uVar12 * 0xc) {
                    sVar10 = 0;
                    *(undefined8 *)PTR_DAT_0199a748 = 0;
                    *(undefined8 *)(puVar4 + 8) = 0;
                    *(undefined8 *)(puVar4 + 0x10) = 0;
                  }
                  else {
                    sVar10 = *(short *)((long)puVar23 + 0x2e);
                  }
                  param_3[0x94] = sVar10 == 10;
                  uVar5 = __strlen_chk("elem_dtype",0xb);
                  uVar12 = (ulong)*param_2;
                  puVar22 = *(uint **)(param_2 + 2);
                  if (*param_2 == 0) {
                    uVar12 = 0;
                    puVar23 = puVar22;
                  }
                  else {
                    lVar18 = uVar12 * 0x30;
                    puVar19 = puVar22;
                    do {
                      uVar1 = *puVar19;
                      if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                        uVar1 = 0x15 - (int)*(char *)((long)puVar19 + 0x15);
                      }
                      if (uVar1 == uVar5) {
                        puVar24 = *(uint **)(puVar19 + 2);
                        if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                          puVar24 = puVar19;
                        }
                        puVar23 = puVar19;
                        if ((puVar24 == (uint *)"elem_dtype") ||
                           (iVar6 = memcmp("elem_dtype",puVar24,(ulong)uVar5), iVar6 == 0)) break;
                      }
                      lVar18 = lVar18 + -0x30;
                      puVar19 = puVar19 + 0xc;
                      puVar23 = puVar22 + uVar12 * 0xc;
                    } while (lVar18 != 0);
                  }
                  if (puVar23 == puVar22 + uVar12 * 0xc) {
LAB_008ea334:
                    if (param_3[0x94] == '\0') {
                      uVar7 = 1;
                    }
                    else {
                      uVar7 = 2;
                    }
                    *(undefined4 *)(param_3 + 0x90) = uVar7;
                  }
                  else {
                    uVar5 = __strlen_chk("elem_dtype",0xb);
                    uVar12 = (ulong)*param_2;
                    puVar22 = *(uint **)(param_2 + 2);
                    if (*param_2 == 0) {
                      uVar12 = 0;
                      puVar23 = puVar22;
                    }
                    else {
                      lVar18 = uVar12 * 0x30;
                      puVar19 = puVar22;
                      do {
                        uVar1 = *puVar19;
                        if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                          uVar1 = 0x15 - (int)*(char *)((long)puVar19 + 0x15);
                        }
                        if (uVar1 == uVar5) {
                          puVar24 = *(uint **)(puVar19 + 2);
                          if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                            puVar24 = puVar19;
                          }
                          puVar23 = puVar19;
                          if ((puVar24 == (uint *)"elem_dtype") ||
                             (iVar6 = memcmp("elem_dtype",puVar24,(ulong)uVar5), iVar6 == 0)) break;
                        }
                        lVar18 = lVar18 + -0x30;
                        puVar19 = puVar19 + 0xc;
                        puVar23 = puVar22 + uVar12 * 0xc;
                      } while (lVar18 != 0);
                    }
                    puVar4 = PTR_DAT_0199a748;
                    if (puVar23 == puVar22 + uVar12 * 0xc) {
                      *(undefined8 *)PTR_DAT_0199a748 = 0;
                      *(undefined8 *)(puVar4 + 8) = 0;
                      *(undefined8 *)(puVar4 + 0x10) = 0;
                      goto LAB_008ea334;
                    }
                    if ((*(byte *)((long)puVar23 + 0x2f) >> 2 & 1) == 0) goto LAB_008ea334;
                    /* try { // try from 008ea28c to 008ea2a3 has its CatchHandler @ 008eaedc */
                    uVar5 = __strlen_chk("elem_dtype",0xb);
                    uVar12 = (ulong)*param_2;
                    puVar22 = *(uint **)(param_2 + 2);
                    if (*param_2 == 0) {
                      uVar12 = 0;
                      puVar23 = puVar22;
                    }
                    else {
                      lVar18 = uVar12 * 0x30;
                      puVar19 = puVar22;
                      do {
                        uVar1 = *puVar19;
                        if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                          uVar1 = 0x15 - (int)*(char *)((long)puVar19 + 0x15);
                        }
                        if (uVar1 == uVar5) {
                          puVar24 = *(uint **)(puVar19 + 2);
                          if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                            puVar24 = puVar19;
                          }
                          puVar23 = puVar19;
                          if ((puVar24 == (uint *)"elem_dtype") ||
                             (iVar6 = memcmp("elem_dtype",puVar24,(ulong)uVar5), iVar6 == 0)) break;
                        }
                        lVar18 = lVar18 + -0x30;
                        puVar19 = puVar19 + 0xc;
                        puVar23 = puVar22 + uVar12 * 0xc;
                      } while (lVar18 != 0);
                    }
                    puVar19 = (uint *)PTR_DAT_0199a748;
                    if (puVar23 == puVar22 + uVar12 * 0xc) {
                      *(undefined8 *)PTR_DAT_0199a748 = 0;
                      *(undefined8 *)((long)puVar19 + 8) = 0;
                      *(undefined8 *)((long)puVar19 + 0x10) = 0;
LAB_008ea648:
                      puVar19 = *(uint **)(puVar19 + 2);
                    }
                    else {
                      puVar19 = puVar23 + 6;
                      if ((*(byte *)((long)puVar23 + 0x2f) >> 4 & 1) == 0) goto LAB_008ea648;
                    }
                    sVar9 = strlen((char *)puVar19);
                    if (0xffffffffffffffef < sVar9) {
                    /* try { // try from 008eae30 to 008eae37 has its CatchHandler @ 008eaedc */
                    /* WARNING: Subroutine does not return */
                      FUN_0191156c(&local_d0);
                    }
                    if (sVar9 < 0x17) {
                      pcVar21 = (char *)((ulong)&local_d0 | 1);
                      local_d0 = CONCAT71(local_d0._1_7_,(char)((int)sVar9 << 1));
                      if (sVar9 != 0) goto LAB_008ea6a0;
                    }
                    else {
                      uVar12 = sVar9 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 008ea688 to 008ea68f has its CatchHandler @ 008eaedc */
                      pcVar21 = (char *)FUN_0068b3fc(uVar12);
                      local_d0 = uVar12 | 1;
                      local_c8 = sVar9;
                      local_c0 = pcVar21;
LAB_008ea6a0:
                      memcpy(pcVar21,puVar19,sVar9);
                    }
                    pcVar21[sVar9] = '\0';
                    /* try { // try from 008ea6b4 to 008ea6ef has its CatchHandler @ 008eae9c */
                    lVar18 = FUN_008eb9a0(&DAT_019bd070,&local_d0);
                    if (lVar18 == 0) {
                      if (param_3[0x94] == '\0') {
                        uVar7 = 1;
                      }
                      else {
                        uVar7 = 2;
                      }
                    }
                    else {
                      local_68 = &local_d0;
                      lVar18 = FUN_008ebbb4(&DAT_019bd070,&local_d0,&DAT_004353a0,&local_68,
                                            auStack_70);
                      uVar7 = *(undefined4 *)(lVar18 + 0x28);
                    }
                    *(undefined4 *)(param_3 + 0x90) = uVar7;
                    if ((local_d0 & 1) != 0) {
                      free(local_c0);
                    }
                  }
                    /* try { // try from 008ea34c to 008ea427 has its CatchHandler @ 008eaf00 */
                  uVar5 = __strlen_chk("scale",6);
                  uVar12 = (ulong)*param_2;
                  puVar22 = *(uint **)(param_2 + 2);
                  if (*param_2 == 0) {
                    uVar12 = 0;
                    puVar23 = puVar22;
                  }
                  else {
                    lVar18 = uVar12 * 0x30;
                    puVar19 = puVar22;
                    do {
                      uVar1 = *puVar19;
                      if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                        uVar1 = 0x15 - (int)*(char *)((long)puVar19 + 0x15);
                      }
                      if (uVar1 == uVar5) {
                        puVar24 = *(uint **)(puVar19 + 2);
                        if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                          puVar24 = puVar19;
                        }
                        puVar23 = puVar19;
                        if ((puVar24 == (uint *)0x3a2df3) ||
                           (iVar6 = memcmp("scale",puVar24,(ulong)uVar5), iVar6 == 0)) break;
                      }
                      lVar18 = lVar18 + -0x30;
                      puVar19 = puVar19 + 0xc;
                      puVar23 = puVar22 + uVar12 * 0xc;
                    } while (lVar18 != 0);
                  }
                  if (puVar23 == puVar22 + uVar12 * 0xc) {
LAB_008ea518:
                    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                      if (((DAT_019bc908 & 1) == 0) &&
                         (iVar6 = FUN_0192134c(&DAT_019bc908), iVar6 != 0)) {
                        DAT_019bcb38 = _UNK_0040ef08;
                        DAT_019bcb30 = _DAT_0040ef00;
                        DAT_019bcb40 = 0;
                        FUN_01921464(&DAT_019bc908);
                      }
                      lVar8 = FUN_018f5418();
                      lVar18 = DAT_019bcb30;
                      if ((lVar8 < DAT_019bcb30) ||
                         (lVar8 = FUN_0192a4f0(DAT_019bcb30,DAT_019bcb38 + lVar8), lVar8 != lVar18))
                      {
                        FUN_0192a790(1,&DAT_019bcb40);
                      }
                      else {
                        uVar7 = FUN_0192a640(0,&DAT_019bcb40);
                    /* try { // try from 008ea584 to 008ea5bb has its CatchHandler @ 008eae98 */
                        FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,"boltnn_parse_error"
                                     ,0x12,uVar7,in_x7,
                                     "v.HasMember(\"scale\") && v[\"scale\"].IsFloat()",0x2c);
                      }
                    }
                    /* try { // try from 008ea5d0 to 008ea5d3 has its CatchHandler @ 008eaf00 */
                    uVar12 = FUN_018047fc();
                    if ((uVar12 & 1) != 0) {
                    /* try { // try from 008ea5d8 to 008ea5ff has its CatchHandler @ 008eaee4 */
                    /* WARNING: Subroutine does not return */
                      FUN_006c3678(0,"Fatal error","Expect: {}",10,
                                   "v.HasMember(\"scale\") && v[\"scale\"].IsFloat()",0x2c);
                    }
                    goto LAB_008ea080;
                  }
                  uVar5 = __strlen_chk("scale",6);
                  uVar12 = (ulong)*param_2;
                  puVar22 = *(uint **)(param_2 + 2);
                  if (*param_2 == 0) {
                    uVar12 = 0;
                    puVar23 = puVar22;
                  }
                  else {
                    lVar18 = uVar12 * 0x30;
                    puVar19 = puVar22;
                    do {
                      uVar1 = *puVar19;
                      if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                        uVar1 = 0x15 - (int)*(char *)((long)puVar19 + 0x15);
                      }
                      if (uVar1 == uVar5) {
                        puVar24 = *(uint **)(puVar19 + 2);
                        if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                          puVar24 = puVar19;
                        }
                        puVar23 = puVar19;
                        if ((puVar24 == (uint *)0x3a2df3) ||
                           (iVar6 = memcmp("scale",puVar24,(ulong)uVar5), iVar6 == 0)) break;
                      }
                      lVar18 = lVar18 + -0x30;
                      puVar19 = puVar19 + 0xc;
                      puVar23 = puVar22 + uVar12 * 0xc;
                    } while (lVar18 != 0);
                  }
                  puVar4 = PTR_DAT_0199a748;
                  if (puVar23 == puVar22 + uVar12 * 0xc) {
                    *(undefined8 *)PTR_DAT_0199a748 = 0;
                    *(undefined8 *)(puVar4 + 8) = 0;
                    *(undefined8 *)(puVar4 + 0x10) = 0;
                    goto LAB_008ea518;
                  }
                  uVar3 = *(ushort *)((long)puVar23 + 0x2e);
                  if ((uVar3 >> 9 & 1) == 0) goto LAB_008ea518;
                  if ((uVar3 >> 9 & 1) == 0) {
                    if ((uVar3 >> 5 & 1) == 0) {
                      if ((uVar3 >> 6 & 1) == 0) {
                        if ((uVar3 >> 7 & 1) == 0) {
                          dVar26 = (double)*(ulong *)(puVar23 + 6);
                        }
                        else {
                          dVar26 = (double)(long)*(ulong *)(puVar23 + 6);
                        }
                      }
                      else {
                        dVar26 = (double)NEON_ucvtf((ulong)puVar23[6]);
                      }
                    }
                    else {
                      dVar26 = (double)(long)(int)puVar23[6];
                    }
                  }
                  else {
                    dVar26 = *(double *)(puVar23 + 6);
                  }
                  if ((dVar26 < DAT_00418028) || (DAT_004186b0 < dVar26)) goto LAB_008ea518;
                    /* try { // try from 008ea778 to 008eaa37 has its CatchHandler @ 008eaf00 */
                  uVar5 = __strlen_chk("scale",6);
                  uVar12 = (ulong)*param_2;
                  puVar22 = *(uint **)(param_2 + 2);
                  if (*param_2 == 0) {
                    uVar12 = 0;
                    puVar23 = puVar22;
                  }
                  else {
                    lVar18 = uVar12 * 0x30;
                    puVar19 = puVar22;
                    do {
                      uVar1 = *puVar19;
                      if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                        uVar1 = 0x15 - (int)*(char *)((long)puVar19 + 0x15);
                      }
                      if (uVar1 == uVar5) {
                        puVar24 = *(uint **)(puVar19 + 2);
                        if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                          puVar24 = puVar19;
                        }
                        puVar23 = puVar19;
                        if ((puVar24 == (uint *)0x3a2df3) ||
                           (iVar6 = memcmp("scale",puVar24,(ulong)uVar5), iVar6 == 0)) break;
                      }
                      lVar18 = lVar18 + -0x30;
                      puVar19 = puVar19 + 0xc;
                      puVar23 = puVar22 + uVar12 * 0xc;
                    } while (lVar18 != 0);
                  }
                  puVar4 = PTR_DAT_0199a748;
                  if (puVar23 == puVar22 + uVar12 * 0xc) {
                    dVar26 = NAN;
                    *(undefined8 *)PTR_DAT_0199a748 = 0;
                    *(undefined8 *)(puVar4 + 8) = 0;
                    *(undefined8 *)(puVar4 + 0x10) = 0;
                  }
                  else {
                    uVar3 = *(ushort *)((long)puVar23 + 0x2e);
                    if (uVar3 == 0) {
                      dVar26 = NAN;
                    }
                    else if ((uVar3 >> 9 & 1) == 0) {
                      if ((uVar3 >> 5 & 1) == 0) {
                        if ((uVar3 >> 6 & 1) == 0) {
                          if ((uVar3 >> 7 & 1) == 0) {
                            dVar26 = (double)*(ulong *)(puVar23 + 6);
                          }
                          else {
                            dVar26 = (double)(long)*(ulong *)(puVar23 + 6);
                          }
                        }
                        else {
                          dVar26 = (double)NEON_ucvtf((ulong)puVar23[6]);
                        }
                      }
                      else {
                        dVar26 = (double)(long)(int)puVar23[6];
                      }
                    }
                    else {
                      dVar26 = *(double *)(puVar23 + 6);
                    }
                  }
                  *(float *)(param_3 + 0x98) = (float)dVar26;
                  uVar5 = __strlen_chk("zero_point",0xb);
                  uVar12 = (ulong)*param_2;
                  puVar22 = *(uint **)(param_2 + 2);
                  if (*param_2 == 0) {
                    uVar12 = 0;
                    puVar23 = puVar22;
                  }
                  else {
                    lVar18 = uVar12 * 0x30;
                    puVar19 = puVar22;
                    do {
                      uVar1 = *puVar19;
                      if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                        uVar1 = 0x15 - (int)*(char *)((long)puVar19 + 0x15);
                      }
                      if (uVar1 == uVar5) {
                        puVar24 = *(uint **)(puVar19 + 2);
                        if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                          puVar24 = puVar19;
                        }
                        puVar23 = puVar19;
                        if ((puVar24 == (uint *)0x37516c) ||
                           (iVar6 = memcmp("zero_point",puVar24,(ulong)uVar5), iVar6 == 0)) break;
                      }
                      lVar18 = lVar18 + -0x30;
                      puVar19 = puVar19 + 0xc;
                      puVar23 = puVar22 + uVar12 * 0xc;
                    } while (lVar18 != 0);
                  }
                  if (puVar23 == puVar22 + uVar12 * 0xc) {
LAB_008eaac8:
                    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                      if (((DAT_019bc910 & 1) == 0) &&
                         (iVar6 = FUN_0192134c(&DAT_019bc910), iVar6 != 0)) {
                        DAT_019bcb60 = 0;
                        DAT_019bcb58 = _UNK_0040ef08;
                        DAT_019bcb50 = _DAT_0040ef00;
                        FUN_01921464(&DAT_019bc910);
                      }
                      lVar8 = FUN_018f5418();
                      lVar18 = DAT_019bcb50;
                      if ((lVar8 < DAT_019bcb50) ||
                         (lVar8 = FUN_0192a4f0(DAT_019bcb50,DAT_019bcb58 + lVar8), lVar8 != lVar18))
                      {
                        FUN_0192a790(1,&DAT_019bcb60);
                      }
                      else {
                        uVar7 = FUN_0192a640(0,&DAT_019bcb60);
                    /* try { // try from 008eab34 to 008eab6b has its CatchHandler @ 008eae90 */
                        FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,"boltnn_parse_error"
                                     ,0x12,uVar7,in_x7,
                                     "v.HasMember(\"zero_point\") && v[\"zero_point\"].IsInt()",0x34
                                    );
                      }
                    }
                    /* try { // try from 008eab80 to 008eab83 has its CatchHandler @ 008eaf00 */
                    uVar12 = FUN_018047fc();
                    if ((uVar12 & 1) != 0) {
                    /* try { // try from 008eae38 to 008eae5f has its CatchHandler @ 008eae94 */
                    /* WARNING: Subroutine does not return */
                      FUN_006c3678(0,"Fatal error","Expect: {}",10,
                                   "v.HasMember(\"zero_point\") && v[\"zero_point\"].IsInt()",0x34);
                    }
                    uVar7 = 0x7d4;
                  }
                  else {
                    uVar5 = __strlen_chk("zero_point",0xb);
                    uVar12 = (ulong)*param_2;
                    puVar22 = *(uint **)(param_2 + 2);
                    if (*param_2 == 0) {
                      uVar12 = 0;
                      puVar23 = puVar22;
                    }
                    else {
                      lVar18 = uVar12 * 0x30;
                      puVar19 = puVar22;
                      do {
                        uVar1 = *puVar19;
                        if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                          uVar1 = 0x15 - (int)*(char *)((long)puVar19 + 0x15);
                        }
                        if (uVar1 == uVar5) {
                          puVar24 = *(uint **)(puVar19 + 2);
                          if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                            puVar24 = puVar19;
                          }
                          puVar23 = puVar19;
                          if ((puVar24 == (uint *)0x37516c) ||
                             (iVar6 = memcmp("zero_point",puVar24,(ulong)uVar5), iVar6 == 0)) break;
                        }
                        lVar18 = lVar18 + -0x30;
                        puVar19 = puVar19 + 0xc;
                        puVar23 = puVar22 + uVar12 * 0xc;
                      } while (lVar18 != 0);
                    }
                    puVar4 = PTR_DAT_0199a748;
                    if (puVar23 == puVar22 + uVar12 * 0xc) {
                      *(undefined8 *)PTR_DAT_0199a748 = 0;
                      *(undefined8 *)(puVar4 + 8) = 0;
                      *(undefined8 *)(puVar4 + 0x10) = 0;
                      goto LAB_008eaac8;
                    }
                    if ((*(byte *)((long)puVar23 + 0x2e) >> 5 & 1) == 0) goto LAB_008eaac8;
                    uVar5 = __strlen_chk("zero_point",0xb);
                    uVar12 = (ulong)*param_2;
                    puVar22 = *(uint **)(param_2 + 2);
                    if (*param_2 == 0) {
                      uVar12 = 0;
                      puVar23 = puVar22;
                    }
                    else {
                      lVar18 = uVar12 * 0x30;
                      puVar19 = puVar22;
                      do {
                        uVar1 = *puVar19;
                        if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                          uVar1 = 0x15 - (int)*(char *)((long)puVar19 + 0x15);
                        }
                        if (uVar1 == uVar5) {
                          puVar24 = *(uint **)(puVar19 + 2);
                          if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                            puVar24 = puVar19;
                          }
                          puVar23 = puVar19;
                          if ((puVar24 == (uint *)0x37516c) ||
                             (iVar6 = memcmp("zero_point",puVar24,(ulong)uVar5), iVar6 == 0)) break;
                        }
                        lVar18 = lVar18 + -0x30;
                        puVar19 = puVar19 + 0xc;
                        puVar23 = puVar22 + uVar12 * 0xc;
                      } while (lVar18 != 0);
                    }
                    puVar4 = PTR_DAT_0199a748;
                    if (puVar23 == puVar22 + uVar12 * 0xc) {
                      uVar5 = 0;
                      *(undefined8 *)PTR_DAT_0199a748 = 0;
                      *(undefined8 *)(puVar4 + 8) = 0;
                      *(undefined8 *)(puVar4 + 0x10) = 0;
                    }
                    else {
                      uVar5 = puVar23[6];
                    }
                    uVar7 = 0;
                    *(uint *)(param_3 + 0x9c) = uVar5;
                  }
                  *param_1 = uVar7;
                  *(undefined8 *)(param_1 + 2) = 0;
                  *(undefined8 *)(param_1 + 4) = 0;
                }
                if ((local_b8 & 1) != 0) {
                  free(local_a8);
                }
              }
              if ((local_a0 & 1) != 0) {
                free(local_90);
              }
              goto LAB_008e96ac;
            }
          }
          puVar4 = PTR_DAT_0199a748;
          *(undefined8 *)PTR_DAT_0199a748 = 0;
          *(undefined8 *)(puVar4 + 8) = 0;
          *(undefined8 *)(puVar4 + 0x10) = 0;
        }
      }
LAB_008e95e0:
      if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
        if (((DAT_019bc8e8 & 1) == 0) && (iVar6 = FUN_0192134c(&DAT_019bc8e8), iVar6 != 0)) {
          DAT_019bcab8 = _UNK_0040ef08;
          DAT_019bcab0 = _DAT_0040ef00;
          DAT_019bcac0 = 0;
          FUN_01921464(&DAT_019bc8e8);
        }
        lVar8 = FUN_018f5418();
        lVar18 = DAT_019bcab0;
        if ((lVar8 < DAT_019bcab0) ||
           (lVar8 = FUN_0192a4f0(DAT_019bcab0,DAT_019bcab8 + lVar8), lVar8 != lVar18)) {
          FUN_0192a790(1,&DAT_019bcac0);
        }
        else {
          uVar7 = FUN_0192a640(0,&DAT_019bcac0);
                    /* try { // try from 008e964c to 008e9683 has its CatchHandler @ 008eaf24 */
          FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,"boltnn_parse_error",0x12,uVar7,
                       in_x7,"v.HasMember(\"order\") && v[\"order\"].IsString()",0x2d);
        }
      }
                    /* try { // try from 008e9698 to 008e969b has its CatchHandler @ 008eaf60 */
      uVar12 = FUN_018047fc();
      if ((uVar12 & 1) != 0) {
                    /* try { // try from 008eac7c to 008eaca3 has its CatchHandler @ 008eaf54 */
                    /* WARNING: Subroutine does not return */
        FUN_006c3678(0,"Fatal error","Expect: {}",10,
                     "v.HasMember(\"order\") && v[\"order\"].IsString()",0x2d);
      }
    }
  }
  else {
    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
      if (((DAT_019bc8d8 & 1) == 0) && (iVar6 = FUN_0192134c(&DAT_019bc8d8), iVar6 != 0)) {
        DAT_019bca78 = _UNK_0040ef08;
        DAT_019bca70 = _DAT_0040ef00;
        DAT_019bca80 = 0;
        FUN_01921464(&DAT_019bc8d8);
      }
      lVar8 = FUN_018f5418();
      lVar18 = DAT_019bca70;
      if ((lVar8 < DAT_019bca70) ||
         (lVar8 = FUN_0192a4f0(DAT_019bca70,DAT_019bca78 + lVar8), lVar8 != lVar18)) {
        FUN_0192a790(1,&DAT_019bca80);
      }
      else {
        uVar7 = FUN_0192a640(0,&DAT_019bca80);
                    /* try { // try from 008e91a0 to 008e91d7 has its CatchHandler @ 008eaf30 */
        FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,"boltnn_parse_error",0x12,uVar7,
                     in_x7,"parseJsonIntArray(v[\"shape\"], shape)",0x24);
      }
    }
                    /* try { // try from 008e9338 to 008e933b has its CatchHandler @ 008eaf60 */
    uVar12 = FUN_018047fc();
    if ((uVar12 & 1) != 0) {
                    /* try { // try from 008e9340 to 008e9367 has its CatchHandler @ 008eaf5c */
                    /* WARNING: Subroutine does not return */
      FUN_006c3678(0,"Fatal error","Expect: {}",10,"parseJsonIntArray(v[\"shape\"], shape)",0x24);
    }
  }
  *param_1 = 0x7d4;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
LAB_008e96ac:
  if (local_88 == (char *)0x0) {
    return;
  }
  local_80 = local_88;
  free(local_88);
  return;
}


// ==== 008eaf80  FUN_008eaf80  size=432

void FUN_008eaf80(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  void *__ptr;
  void *pvVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  __ptr = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr >> 3) * -0x2c8590b21642c859) < param_2) {
    if (0x1642c8590b21642 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar8 = param_1[1];
    lVar6 = FUN_0068b3fc(param_2 * 0xb8);
    lVar5 = lVar8 - (long)__ptr;
    lVar1 = lVar6 + lVar5;
    lVar2 = lVar6 + param_2 * 0xb8;
    if (lVar5 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
    }
    else {
      lVar9 = 0;
      do {
        lVar3 = lVar8 + lVar9;
        uVar10 = *(undefined8 *)(lVar3 + -0xa8);
        uVar12 = *(undefined8 *)(lVar3 + -0xb0);
        uVar11 = *(undefined8 *)(lVar3 + -0xb8);
        lVar4 = lVar6 + (lVar5 >> 3) * 8 + lVar9;
        *(undefined8 *)(lVar4 + -0xa0) = *(undefined8 *)(lVar3 + -0xa0);
        *(undefined8 *)(lVar4 + -0xa8) = uVar10;
        *(undefined8 *)(lVar4 + -0xb0) = uVar12;
        *(undefined8 *)(lVar4 + -0xb8) = uVar11;
        uVar10 = *(undefined8 *)(lVar3 + -0x68);
        uVar12 = *(undefined8 *)(lVar3 + -0x70);
        uVar11 = *(undefined8 *)(lVar3 + -0x78);
        uVar14 = *(undefined8 *)(lVar3 + -0x80);
        uVar13 = *(undefined8 *)(lVar3 + -0x88);
        uVar16 = *(undefined8 *)(lVar3 + -0x90);
        uVar15 = *(undefined8 *)(lVar3 + -0x98);
        *(undefined8 *)(lVar4 + -0x60) = *(undefined8 *)(lVar3 + -0x60);
        *(undefined8 *)(lVar4 + -0x68) = uVar10;
        *(undefined8 *)(lVar4 + -0x70) = uVar12;
        *(undefined8 *)(lVar4 + -0x78) = uVar11;
        *(undefined8 *)(lVar4 + -0x80) = uVar14;
        *(undefined8 *)(lVar4 + -0x88) = uVar13;
        *(undefined8 *)(lVar4 + -0x90) = uVar16;
        *(undefined8 *)(lVar4 + -0x98) = uVar15;
        uVar10 = *(undefined8 *)(lVar3 + -0x28);
        uVar12 = *(undefined8 *)(lVar3 + -0x30);
        uVar11 = *(undefined8 *)(lVar3 + -0x38);
        uVar14 = *(undefined8 *)(lVar3 + -0x40);
        uVar13 = *(undefined8 *)(lVar3 + -0x48);
        uVar16 = *(undefined8 *)(lVar3 + -0x50);
        uVar15 = *(undefined8 *)(lVar3 + -0x58);
        *(undefined8 *)(lVar4 + -0x20) = *(undefined8 *)(lVar3 + -0x20);
        *(undefined8 *)(lVar4 + -0x28) = uVar10;
        *(undefined8 *)(lVar4 + -0x30) = uVar12;
        *(undefined8 *)(lVar4 + -0x38) = uVar11;
        *(undefined8 *)(lVar4 + -0x40) = uVar14;
        *(undefined8 *)(lVar4 + -0x48) = uVar13;
        *(undefined8 *)(lVar4 + -0x50) = uVar16;
        *(undefined8 *)(lVar4 + -0x58) = uVar15;
        *(undefined8 *)(lVar4 + -0x18) = *(undefined8 *)(lVar3 + -0x18);
        uVar10 = *(undefined8 *)(lVar3 + -0x10);
        *(undefined8 *)(lVar4 + -8) = *(undefined8 *)(lVar3 + -8);
        *(undefined8 *)(lVar4 + -0x10) = uVar10;
        *(undefined8 *)(lVar3 + -0x10) = 0;
        *(undefined8 *)(lVar3 + -8) = 0;
        FUN_018493ec(lVar3 + -0xb8);
        lVar9 = lVar9 + -0xb8;
      } while ((long)__ptr - lVar8 != lVar9);
      __ptr = (void *)*param_1;
      pvVar7 = (void *)param_1[1];
      *param_1 = lVar6 + (lVar5 >> 3) * 8 + lVar9;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
      while (pvVar7 != __ptr) {
        pvVar7 = (void *)((long)pvVar7 + -0xb8);
        FUN_018493ec(pvVar7);
      }
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 008eb130  FUN_008eb130  size=736

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008eb130(uint *param_1,uint *param_2,long param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 in_x7;
  uint uVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined4 local_24;
  
  if (*(short *)((long)param_2 + 0x16) == 4) {
    uVar6 = *param_2;
    if (uVar6 != 0) {
      puVar7 = *(undefined4 **)(param_2 + 2);
      lVar8 = (ulong)uVar6 * 0x18;
      do {
        while( true ) {
          if ((*(byte *)((long)puVar7 + 0x16) >> 5 & 1) == 0) {
            if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
              if (((DAT_019bc920 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019bc920), iVar3 != 0)) {
                DAT_019bcba0 = 0;
                DAT_019bcb98 = _UNK_0040ef08;
                DAT_019bcb90 = _DAT_0040ef00;
                FUN_01921464(&DAT_019bc920);
              }
              lVar4 = FUN_018f5418();
              lVar8 = DAT_019bcb90;
              if ((lVar4 < DAT_019bcb90) ||
                 (lVar4 = FUN_0192a4f0(DAT_019bcb90,DAT_019bcb98 + lVar4), lVar4 != lVar8)) {
                FUN_0192a790(1,&DAT_019bcba0);
              }
              else {
                uVar2 = FUN_0192a640(0,&DAT_019bcba0);
                FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,"boltnn_parse_error",0x12,
                             uVar2,in_x7,"v.IsInt()",9);
              }
            }
            uVar5 = FUN_018047fc();
            if ((uVar5 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_006c3678(0,"Fatal error","Expect: {}",10,"v.IsInt()",9);
            }
            goto LAB_008eb364;
          }
          local_24 = *puVar7;
          puVar1 = *(undefined4 **)(param_3 + 8);
          if (*(undefined4 **)(param_3 + 0x10) <= puVar1) break;
          *puVar1 = local_24;
          *(undefined4 **)(param_3 + 8) = puVar1 + 1;
          lVar8 = lVar8 + -0x18;
          puVar7 = puVar7 + 6;
          if (lVar8 == 0) goto LAB_008eb1b4;
        }
        FUN_006c160c(param_3,&local_24);
        lVar8 = lVar8 + -0x18;
        puVar7 = puVar7 + 6;
      } while (lVar8 != 0);
LAB_008eb1b4:
      uVar6 = 0;
    }
  }
  else {
    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
      if (((DAT_019bc918 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019bc918), iVar3 != 0)) {
        DAT_019bcb78 = _UNK_0040ef08;
        DAT_019bcb70 = _DAT_0040ef00;
        DAT_019bcb80 = 0;
        FUN_01921464(&DAT_019bc918);
      }
      lVar4 = FUN_018f5418();
      lVar8 = DAT_019bcb70;
      if ((lVar4 < DAT_019bcb70) ||
         (lVar4 = FUN_0192a4f0(DAT_019bcb70,DAT_019bcb78 + lVar4), lVar4 != lVar8)) {
        FUN_0192a790(1,&DAT_019bcb80);
      }
      else {
        uVar2 = FUN_0192a640(0,&DAT_019bcb80);
        FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,"boltnn_parse_error",0x12,uVar2,
                     in_x7,"arr.IsArray()",0xd);
      }
    }
    uVar5 = FUN_018047fc();
    if ((uVar5 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006c3678(0,"Fatal error","Expect: {}",10,"arr.IsArray()",0xd);
    }
LAB_008eb364:
    uVar6 = 0x7d4;
  }
  *param_1 = uVar6;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}


// ==== 008eb410  FUN_008eb410  size=400

void FUN_008eb410(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long local_58;
  long local_50;
  long lStack_48;
  long local_40;
  long *local_38;
  
  lVar6 = param_1[2];
  lVar7 = *param_1;
  if ((ulong)((lVar6 - lVar7 >> 3) * 0x4ec4ec4ec4ec4ec5) < param_2) {
    lVar5 = param_1[1];
    local_38 = param_1 + 2;
    if (0x276276276276276 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(param_2 * 0x68);
    lVar1 = lVar3 + (lVar5 - lVar7);
    lVar4 = lVar1;
    lStack_48 = lVar7;
    if (lVar5 - lVar7 != 0) {
      lVar6 = 0;
      do {
        lVar2 = lVar5 + lVar6;
        lVar6 = lVar6 + -0x68;
        *(undefined4 *)(lVar4 + -0x68) = *(undefined4 *)(lVar2 + -0x68);
        uVar9 = *(undefined8 *)(lVar2 + -0x58);
        uVar8 = *(undefined8 *)(lVar2 + -0x60);
        *(undefined8 *)(lVar4 + -0x50) = *(undefined8 *)(lVar2 + -0x50);
        *(undefined8 *)(lVar4 + -0x58) = uVar9;
        *(undefined8 *)(lVar4 + -0x60) = uVar8;
        uVar9 = *(undefined8 *)(lVar2 + -0x40);
        uVar8 = *(undefined8 *)(lVar2 + -0x48);
        *(undefined8 *)(lVar2 + -0x58) = 0;
        *(undefined8 *)(lVar2 + -0x50) = 0;
        *(undefined8 *)(lVar2 + -0x60) = 0;
        *(undefined8 *)(lVar4 + -0x38) = *(undefined8 *)(lVar2 + -0x38);
        *(undefined8 *)(lVar4 + -0x40) = uVar9;
        *(undefined8 *)(lVar4 + -0x48) = uVar8;
        *(undefined8 *)(lVar2 + -0x40) = 0;
        *(undefined8 *)(lVar2 + -0x38) = 0;
        *(undefined8 *)(lVar2 + -0x48) = 0;
        *(undefined8 *)(lVar4 + -0x30) = 0;
        *(undefined8 *)(lVar4 + -0x28) = 0;
        *(undefined8 *)(lVar4 + -0x20) = 0;
        *(undefined8 *)(lVar4 + -0x30) = *(undefined8 *)(lVar2 + -0x30);
        *(undefined8 *)(lVar4 + -0x28) = *(undefined8 *)(lVar2 + -0x28);
        *(undefined8 *)(lVar4 + -0x20) = *(undefined8 *)(lVar2 + -0x20);
        *(undefined8 *)(lVar2 + -0x30) = 0;
        *(undefined8 *)(lVar2 + -0x28) = 0;
        *(undefined8 *)(lVar2 + -0x20) = 0;
        *(undefined8 *)(lVar4 + -0x18) = 0;
        *(undefined8 *)(lVar4 + -0x10) = 0;
        *(undefined8 *)(lVar4 + -8) = 0;
        *(undefined8 *)(lVar4 + -0x18) = *(undefined8 *)(lVar2 + -0x18);
        *(undefined8 *)(lVar4 + -0x10) = *(undefined8 *)(lVar2 + -0x10);
        *(undefined8 *)(lVar4 + -8) = *(undefined8 *)(lVar2 + -8);
        *(undefined8 *)(lVar2 + -0x18) = 0;
        *(undefined8 *)(lVar2 + -0x10) = 0;
        *(undefined8 *)(lVar2 + -8) = 0;
        lVar4 = lVar4 + -0x68;
      } while (lVar7 - lVar5 != lVar6);
      lVar7 = *param_1;
      lVar6 = param_1[2];
      lStack_48 = param_1[1];
    }
    *param_1 = lVar4;
    param_1[1] = lVar1;
    param_1[2] = lVar3 + param_2 * 0x68;
    local_58 = lVar7;
    local_50 = lVar7;
    local_40 = lVar6;
    FUN_008f3888(&local_58);
  }
  return;
}


// ==== 008eb5a0  FUN_008eb5a0  size=88

void FUN_008eb5a0(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_DAT_0199a758 + 0x68;
  puVar2 = PTR_DAT_0199a758 + 0x40;
  param_1[-2] = (long)(PTR_DAT_0199a758 + 0x18);
  param_1[0x16] = (long)puVar1;
  *param_1 = (long)puVar2;
  FUN_018fa9bc(param_1 + 1);
  FUN_0068f824(param_1 + -2,PTR_PTR_0199a760 + 8);
  thunk_FUN_018f67a0(param_1 + 0x16);
  return;
}


// ==== 008eb5f8  FUN_008eb5f8  size=100

void FUN_008eb5f8(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_DAT_0199a758 + 0x68;
  param_1 = (long *)((long)param_1 + *(long *)(*param_1 + -0x18));
  puVar2 = PTR_DAT_0199a758 + 0x40;
  *param_1 = (long)(PTR_DAT_0199a758 + 0x18);
  param_1[0x18] = (long)puVar1;
  param_1[2] = (long)puVar2;
  FUN_018fa9bc(param_1 + 3);
  FUN_0068f824(param_1,PTR_PTR_0199a760 + 8);
  thunk_FUN_018f67a0(param_1 + 0x18);
  return;
}


// ==== 008eb65c  FUN_008eb65c  size=100

void FUN_008eb65c(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_DAT_0199a758 + 0x68;
  puVar2 = PTR_DAT_0199a758 + 0x40;
  *param_1 = (long)(PTR_DAT_0199a758 + 0x18);
  param_1[0x18] = (long)puVar1;
  param_1[2] = (long)puVar2;
  FUN_018fa9bc(param_1 + 3);
  FUN_0068f824(param_1,PTR_PTR_0199a760 + 8);
  thunk_FUN_018f67a0(param_1 + 0x18);
  free(param_1);
  return;
}


// ==== 008eb6c0  FUN_008eb6c0  size=96

void FUN_008eb6c0(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long *__ptr;
  
  puVar1 = PTR_DAT_0199a758 + 0x68;
  puVar2 = PTR_DAT_0199a758 + 0x40;
  __ptr = param_1 + -2;
  *__ptr = (long)(PTR_DAT_0199a758 + 0x18);
  param_1[0x16] = (long)puVar1;
  *param_1 = (long)puVar2;
  FUN_018fa9bc(param_1 + 1);
  FUN_0068f824(__ptr,PTR_PTR_0199a760 + 8);
  thunk_FUN_018f67a0(param_1 + 0x16);
  free(__ptr);
  return;
}


// ==== 008eb720  FUN_008eb720  size=108

void FUN_008eb720(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_DAT_0199a758 + 0x68;
  param_1 = (long *)((long)param_1 + *(long *)(*param_1 + -0x18));
  puVar2 = PTR_DAT_0199a758 + 0x40;
  *param_1 = (long)(PTR_DAT_0199a758 + 0x18);
  param_1[0x18] = (long)puVar1;
  param_1[2] = (long)puVar2;
  FUN_018fa9bc(param_1 + 3);
  FUN_0068f824(param_1,PTR_PTR_0199a760 + 8);
  thunk_FUN_018f67a0(param_1 + 0x18);
  free(param_1);
  return;
}


// ==== 008eb78c  FUN_008eb78c  size=528

long * FUN_008eb78c(long *param_1,byte *param_2)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  size_t __n;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  void *pvVar9;
  ulong uVar10;
  ulong uVar11;
  undefined2 uVar12;
  undefined8 uVar13;
  undefined1 auStack_38 [8];
  
  uVar6 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar6 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 008eb7bc to 008eb7c3 has its CatchHandler @ 008eb99c */
  uVar6 = FUN_01914734(auStack_38,pbVar2,uVar6);
  uVar11 = param_1[1];
  if (uVar11 != 0) {
    uVar13 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar11 
                                                  >> 8)),POPCOUNT((char)uVar11))))))));
    uVar12 = NEON_uaddlv(uVar13,1);
    uVar8 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
    if (uVar8 < 2) {
      uVar10 = uVar11 - 1 & uVar6;
    }
    else {
      uVar10 = uVar6;
      if (uVar11 <= uVar6) {
        uVar10 = 0;
        if (uVar11 != 0) {
          uVar10 = uVar6 / uVar11;
        }
        uVar10 = uVar6 - uVar10 * uVar11;
      }
    }
    plVar7 = *(long **)(*param_1 + uVar10 * 8);
    if (plVar7 != (long *)0x0) {
      plVar7 = (long *)*plVar7;
      if (plVar7 == (long *)0x0) {
        return (long *)0x0;
      }
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (1 < uVar8) {
        do {
          uVar8 = plVar7[1];
          if (uVar8 == uVar6) {
            bVar3 = *(byte *)(plVar7 + 2);
            sVar1 = (ulong)(bVar3 >> 1);
            if ((bVar3 & 1) != 0) {
              sVar1 = plVar7[3];
            }
            if (sVar1 == __n) {
              pvVar9 = (void *)plVar7[4];
              if ((bVar3 & 1) == 0) {
                pvVar9 = (void *)((long)plVar7 + 0x11);
              }
              if ((bVar3 & 1) == 0) {
                if (__n == 0) {
                  return plVar7;
                }
                uVar8 = 0;
                while (*(byte *)((long)plVar7 + uVar8 + 0x11) == pbVar2[uVar8]) {
                  uVar8 = uVar8 + 1;
                  if (bVar3 >> 1 == uVar8) {
                    return plVar7;
                  }
                }
              }
              else {
                if (__n == 0) {
                  return plVar7;
                }
                iVar5 = memcmp(pvVar9,pbVar2,__n);
                if (iVar5 == 0) {
                  return plVar7;
                }
              }
            }
          }
          else {
            if (uVar11 <= uVar8) {
              uVar4 = 0;
              if (uVar11 != 0) {
                uVar4 = uVar8 / uVar11;
              }
              uVar8 = uVar8 - uVar4 * uVar11;
            }
            if (uVar8 != uVar10) {
              return (long *)0x0;
            }
          }
          plVar7 = (long *)*plVar7;
          if (plVar7 == (long *)0x0) {
            return (long *)0x0;
          }
        } while( true );
      }
      do {
        if (plVar7[1] == uVar6) {
          bVar3 = *(byte *)(plVar7 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar7[3];
          }
          if (sVar1 == __n) {
            pvVar9 = (void *)plVar7[4];
            if ((bVar3 & 1) == 0) {
              pvVar9 = (void *)((long)plVar7 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) {
                return plVar7;
              }
              uVar8 = 0;
              while (*(byte *)((long)plVar7 + uVar8 + 0x11) == pbVar2[uVar8]) {
                uVar8 = uVar8 + 1;
                if (bVar3 >> 1 == uVar8) {
                  return plVar7;
                }
              }
            }
            else {
              if (__n == 0) {
                return plVar7;
              }
              iVar5 = memcmp(pvVar9,pbVar2,__n);
              if (iVar5 == 0) {
                return plVar7;
              }
            }
          }
        }
        else if ((plVar7[1] & uVar11 - 1) != uVar10) {
          return (long *)0x0;
        }
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}


// ==== 008eb9a0  FUN_008eb9a0  size=528

long * FUN_008eb9a0(long *param_1,byte *param_2)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  size_t __n;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  void *pvVar9;
  ulong uVar10;
  ulong uVar11;
  undefined2 uVar12;
  undefined8 uVar13;
  undefined1 auStack_38 [8];
  
  uVar6 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar6 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 008eb9d0 to 008eb9d7 has its CatchHandler @ 008ebbb0 */
  uVar6 = FUN_01914734(auStack_38,pbVar2,uVar6);
  uVar11 = param_1[1];
  if (uVar11 != 0) {
    uVar13 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar11 
                                                  >> 8)),POPCOUNT((char)uVar11))))))));
    uVar12 = NEON_uaddlv(uVar13,1);
    uVar8 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
    if (uVar8 < 2) {
      uVar10 = uVar11 - 1 & uVar6;
    }
    else {
      uVar10 = uVar6;
      if (uVar11 <= uVar6) {
        uVar10 = 0;
        if (uVar11 != 0) {
          uVar10 = uVar6 / uVar11;
        }
        uVar10 = uVar6 - uVar10 * uVar11;
      }
    }
    plVar7 = *(long **)(*param_1 + uVar10 * 8);
    if (plVar7 != (long *)0x0) {
      plVar7 = (long *)*plVar7;
      if (plVar7 == (long *)0x0) {
        return (long *)0x0;
      }
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (1 < uVar8) {
        do {
          uVar8 = plVar7[1];
          if (uVar8 == uVar6) {
            bVar3 = *(byte *)(plVar7 + 2);
            sVar1 = (ulong)(bVar3 >> 1);
            if ((bVar3 & 1) != 0) {
              sVar1 = plVar7[3];
            }
            if (sVar1 == __n) {
              pvVar9 = (void *)plVar7[4];
              if ((bVar3 & 1) == 0) {
                pvVar9 = (void *)((long)plVar7 + 0x11);
              }
              if ((bVar3 & 1) == 0) {
                if (__n == 0) {
                  return plVar7;
                }
                uVar8 = 0;
                while (*(byte *)((long)plVar7 + uVar8 + 0x11) == pbVar2[uVar8]) {
                  uVar8 = uVar8 + 1;
                  if (bVar3 >> 1 == uVar8) {
                    return plVar7;
                  }
                }
              }
              else {
                if (__n == 0) {
                  return plVar7;
                }
                iVar5 = memcmp(pvVar9,pbVar2,__n);
                if (iVar5 == 0) {
                  return plVar7;
                }
              }
            }
          }
          else {
            if (uVar11 <= uVar8) {
              uVar4 = 0;
              if (uVar11 != 0) {
                uVar4 = uVar8 / uVar11;
              }
              uVar8 = uVar8 - uVar4 * uVar11;
            }
            if (uVar8 != uVar10) {
              return (long *)0x0;
            }
          }
          plVar7 = (long *)*plVar7;
          if (plVar7 == (long *)0x0) {
            return (long *)0x0;
          }
        } while( true );
      }
      do {
        if (plVar7[1] == uVar6) {
          bVar3 = *(byte *)(plVar7 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar7[3];
          }
          if (sVar1 == __n) {
            pvVar9 = (void *)plVar7[4];
            if ((bVar3 & 1) == 0) {
              pvVar9 = (void *)((long)plVar7 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) {
                return plVar7;
              }
              uVar8 = 0;
              while (*(byte *)((long)plVar7 + uVar8 + 0x11) == pbVar2[uVar8]) {
                uVar8 = uVar8 + 1;
                if (bVar3 >> 1 == uVar8) {
                  return plVar7;
                }
              }
            }
            else {
              if (__n == 0) {
                return plVar7;
              }
              iVar5 = memcmp(pvVar9,pbVar2,__n);
              if (iVar5 == 0) {
                return plVar7;
              }
            }
          }
        }
        else if ((plVar7[1] & uVar11 - 1) != uVar10) {
          return (long *)0x0;
        }
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}


// ==== 008ebbb4  FUN_008ebbb4  size=876

undefined1  [16] FUN_008ebbb4(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  size_t __n;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  void *pvVar12;
  long *plVar13;
  ulong uVar14;
  ulong unaff_x26;
  undefined2 uVar15;
  undefined1 auVar16 [16];
  undefined1 auStack_58 [8];
  
  uVar14 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar14 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 008ebbf0 to 008ebbf7 has its CatchHandler @ 008ebf4c */
  uVar6 = FUN_01914734(auStack_58,pbVar2,uVar14);
  uVar14 = param_1[1];
  if (uVar14 != 0) {
    uVar7 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar14 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar14 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar14))))
                                               ))));
    uVar15 = NEON_uaddlv(uVar7,1);
    uVar10 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar15) & 0xffffffff;
    if (uVar10 < 2) {
      unaff_x26 = uVar14 - 1 & uVar6;
    }
    else {
      unaff_x26 = uVar6;
      if (uVar14 <= uVar6) {
        uVar4 = 0;
        if (uVar14 != 0) {
          uVar4 = uVar6 / uVar14;
        }
        unaff_x26 = uVar6 - uVar4 * uVar14;
      }
    }
    puVar9 = *(undefined8 **)(*param_1 + unaff_x26 * 8);
    if ((puVar9 != (undefined8 *)0x0) && (plVar13 = (long *)*puVar9, plVar13 != (long *)0x0)) {
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (uVar10 < 2) {
        do {
          if ((plVar13[1] != uVar6) && ((plVar13[1] & uVar14 - 1) != unaff_x26)) break;
          bVar3 = *(byte *)(plVar13 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar13[3];
          }
          if (sVar1 == __n) {
            pvVar12 = (void *)plVar13[4];
            if ((bVar3 & 1) == 0) {
              pvVar12 = (void *)((long)plVar13 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) goto LAB_008ebdb0;
              uVar10 = 0;
              while (*(byte *)((long)plVar13 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_008ebdb0;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp(pvVar12,pbVar2,__n), iVar5 == 0))
            goto LAB_008ebdb0;
          }
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
      else {
        do {
          uVar10 = plVar13[1];
          if (uVar10 != uVar6) {
            if (uVar14 <= uVar10) {
              uVar4 = 0;
              if (uVar14 != 0) {
                uVar4 = uVar10 / uVar14;
              }
              uVar10 = uVar10 - uVar4 * uVar14;
            }
            if (uVar10 != unaff_x26) break;
          }
          bVar3 = *(byte *)(plVar13 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar13[3];
          }
          if (sVar1 == __n) {
            pvVar12 = (void *)plVar13[4];
            if ((bVar3 & 1) == 0) {
              pvVar12 = (void *)((long)plVar13 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) goto LAB_008ebdb0;
              uVar10 = 0;
              while (*(byte *)((long)plVar13 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_008ebdb0;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp(pvVar12,pbVar2,__n), iVar5 == 0))
            goto LAB_008ebdb0;
          }
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
    }
  }
  plVar13 = (long *)FUN_0068b3fc(0x30);
                    /* try { // try from 008ebdcc to 008ebdd3 has its CatchHandler @ 008ebf38 */
  FUN_01911874(plVar13 + 2,*param_4);
  *(undefined4 *)(plVar13 + 5) = 0;
  *plVar13 = 0;
  plVar13[1] = uVar6;
  if ((uVar14 == 0) || (*(float *)(param_1 + 4) * (float)uVar14 < (float)(param_1[3] + 1))) {
    uVar14 = (ulong)(uVar14 < 3 || (uVar14 & uVar14 - 1) != 0) | uVar14 << 1;
    uVar10 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar10 <= uVar14) {
      uVar10 = uVar14;
    }
                    /* try { // try from 008ebe44 to 008ebe4b has its CatchHandler @ 008ebf20 */
    FUN_006e01a0(param_1,uVar10);
    uVar14 = param_1[1];
    if ((uVar14 & uVar14 - 1) == 0) {
      unaff_x26 = uVar14 - 1 & uVar6;
      lVar11 = *param_1;
      plVar8 = *(long **)(lVar11 + unaff_x26 * 8);
      goto joined_r0x008ebeb4;
    }
    if (uVar6 < uVar14) {
      lVar11 = *param_1;
      plVar8 = *(long **)(lVar11 + uVar6 * 8);
      unaff_x26 = uVar6;
      goto joined_r0x008ebeb4;
    }
    uVar10 = 0;
    if (uVar14 != 0) {
      uVar10 = uVar6 / uVar14;
    }
    unaff_x26 = uVar6 - uVar10 * uVar14;
    lVar11 = *param_1;
    plVar8 = *(long **)(lVar11 + unaff_x26 * 8);
    if (plVar8 == (long *)0x0) goto LAB_008ebe6c;
LAB_008ebe0c:
    *plVar13 = *plVar8;
LAB_008ebeec:
    *plVar8 = (long)plVar13;
  }
  else {
    lVar11 = *param_1;
    plVar8 = *(long **)(lVar11 + unaff_x26 * 8);
joined_r0x008ebeb4:
    if (plVar8 != (long *)0x0) goto LAB_008ebe0c;
LAB_008ebe6c:
    plVar8 = param_1 + 2;
    *plVar13 = *plVar8;
    *plVar8 = (long)plVar13;
    *(long **)(lVar11 + unaff_x26 * 8) = plVar8;
    if (*plVar13 != 0) {
      uVar6 = *(ulong *)(*plVar13 + 8);
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar6 = uVar6 & uVar14 - 1;
      }
      else if (uVar14 <= uVar6) {
        uVar10 = 0;
        if (uVar14 != 0) {
          uVar10 = uVar6 / uVar14;
        }
        uVar6 = uVar6 - uVar10 * uVar14;
      }
      plVar8 = (long *)(*param_1 + uVar6 * 8);
      goto LAB_008ebeec;
    }
  }
  uVar7 = 1;
  param_1[3] = param_1[3] + 1;
LAB_008ebf00:
  auVar16._8_8_ = uVar7;
  auVar16._0_8_ = plVar13;
  return auVar16;
LAB_008ebdb0:
  uVar7 = 0;
  goto LAB_008ebf00;
}


// ==== 008ebf50  FUN_008ebf50  size=880

undefined1  [16] FUN_008ebf50(long *param_1,byte *param_2,long param_3)

{
  size_t sVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte bVar4;
  ulong uVar5;
  size_t __n;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  void *pvVar13;
  long *plVar14;
  ulong uVar15;
  ulong unaff_x26;
  undefined2 uVar16;
  undefined1 auVar17 [16];
  undefined1 auStack_58 [8];
  
  uVar15 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar15 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 008ebf8c to 008ebf93 has its CatchHandler @ 008ec2ec */
  uVar7 = FUN_01914734(auStack_58,pbVar2,uVar15);
  uVar15 = param_1[1];
  if (uVar15 != 0) {
    uVar8 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar15 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar15))))
                                               ))));
    uVar16 = NEON_uaddlv(uVar8,1);
    uVar11 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar16) & 0xffffffff;
    if (uVar11 < 2) {
      unaff_x26 = uVar15 - 1 & uVar7;
    }
    else {
      unaff_x26 = uVar7;
      if (uVar15 <= uVar7) {
        uVar5 = 0;
        if (uVar15 != 0) {
          uVar5 = uVar7 / uVar15;
        }
        unaff_x26 = uVar7 - uVar5 * uVar15;
      }
    }
    puVar10 = *(undefined8 **)(*param_1 + unaff_x26 * 8);
    if ((puVar10 != (undefined8 *)0x0) && (plVar14 = (long *)*puVar10, plVar14 != (long *)0x0)) {
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (uVar11 < 2) {
        do {
          if ((plVar14[1] != uVar7) && ((plVar14[1] & uVar15 - 1) != unaff_x26)) break;
          bVar4 = *(byte *)(plVar14 + 2);
          sVar1 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            sVar1 = plVar14[3];
          }
          if (sVar1 == __n) {
            pvVar13 = (void *)plVar14[4];
            if ((bVar4 & 1) == 0) {
              pvVar13 = (void *)((long)plVar14 + 0x11);
            }
            if ((bVar4 & 1) == 0) {
              if (__n == 0) goto LAB_008ec14c;
              uVar11 = 0;
              while (*(byte *)((long)plVar14 + uVar11 + 0x11) == pbVar2[uVar11]) {
                uVar11 = uVar11 + 1;
                if (bVar4 >> 1 == uVar11) goto LAB_008ec14c;
              }
            }
            else if ((__n == 0) || (iVar6 = memcmp(pvVar13,pbVar2,__n), iVar6 == 0))
            goto LAB_008ec14c;
          }
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
      else {
        do {
          uVar11 = plVar14[1];
          if (uVar11 != uVar7) {
            if (uVar15 <= uVar11) {
              uVar5 = 0;
              if (uVar15 != 0) {
                uVar5 = uVar11 / uVar15;
              }
              uVar11 = uVar11 - uVar5 * uVar15;
            }
            if (uVar11 != unaff_x26) break;
          }
          bVar4 = *(byte *)(plVar14 + 2);
          sVar1 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            sVar1 = plVar14[3];
          }
          if (sVar1 == __n) {
            pvVar13 = (void *)plVar14[4];
            if ((bVar4 & 1) == 0) {
              pvVar13 = (void *)((long)plVar14 + 0x11);
            }
            if ((bVar4 & 1) == 0) {
              if (__n == 0) goto LAB_008ec14c;
              uVar11 = 0;
              while (*(byte *)((long)plVar14 + uVar11 + 0x11) == pbVar2[uVar11]) {
                uVar11 = uVar11 + 1;
                if (bVar4 >> 1 == uVar11) goto LAB_008ec14c;
              }
            }
            else if ((__n == 0) || (iVar6 = memcmp(pvVar13,pbVar2,__n), iVar6 == 0))
            goto LAB_008ec14c;
          }
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
    }
  }
  plVar14 = (long *)FUN_0068b3fc(0x30);
                    /* try { // try from 008ec164 to 008ec16f has its CatchHandler @ 008ec2d8 */
  FUN_01911874(plVar14 + 2,param_3);
  uVar3 = *(undefined4 *)(param_3 + 0x18);
  *plVar14 = 0;
  plVar14[1] = uVar7;
  *(undefined4 *)(plVar14 + 5) = uVar3;
  if ((uVar15 == 0) || (*(float *)(param_1 + 4) * (float)uVar15 < (float)(param_1[3] + 1))) {
    uVar15 = (ulong)(uVar15 < 3 || (uVar15 & uVar15 - 1) != 0) | uVar15 << 1;
    uVar11 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar11 <= uVar15) {
      uVar11 = uVar15;
    }
                    /* try { // try from 008ec1e4 to 008ec1eb has its CatchHandler @ 008ec2c0 */
    FUN_006e01a0(param_1,uVar11);
    uVar15 = param_1[1];
    if ((uVar15 & uVar15 - 1) == 0) {
      unaff_x26 = uVar15 - 1 & uVar7;
      lVar12 = *param_1;
      plVar9 = *(long **)(lVar12 + unaff_x26 * 8);
      goto joined_r0x008ec254;
    }
    if (uVar7 < uVar15) {
      lVar12 = *param_1;
      plVar9 = *(long **)(lVar12 + uVar7 * 8);
      unaff_x26 = uVar7;
      goto joined_r0x008ec254;
    }
    uVar11 = 0;
    if (uVar15 != 0) {
      uVar11 = uVar7 / uVar15;
    }
    unaff_x26 = uVar7 - uVar11 * uVar15;
    lVar12 = *param_1;
    plVar9 = *(long **)(lVar12 + unaff_x26 * 8);
    if (plVar9 == (long *)0x0) goto LAB_008ec20c;
LAB_008ec1ac:
    *plVar14 = *plVar9;
LAB_008ec28c:
    *plVar9 = (long)plVar14;
  }
  else {
    lVar12 = *param_1;
    plVar9 = *(long **)(lVar12 + unaff_x26 * 8);
joined_r0x008ec254:
    if (plVar9 != (long *)0x0) goto LAB_008ec1ac;
LAB_008ec20c:
    plVar9 = param_1 + 2;
    *plVar14 = *plVar9;
    *plVar9 = (long)plVar14;
    *(long **)(lVar12 + unaff_x26 * 8) = plVar9;
    if (*plVar14 != 0) {
      uVar7 = *(ulong *)(*plVar14 + 8);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar7 = uVar7 & uVar15 - 1;
      }
      else if (uVar15 <= uVar7) {
        uVar11 = 0;
        if (uVar15 != 0) {
          uVar11 = uVar7 / uVar15;
        }
        uVar7 = uVar7 - uVar11 * uVar15;
      }
      plVar9 = (long *)(*param_1 + uVar7 * 8);
      goto LAB_008ec28c;
    }
  }
  uVar8 = 1;
  param_1[3] = param_1[3] + 1;
LAB_008ec2a0:
  auVar17._8_8_ = uVar8;
  auVar17._0_8_ = plVar14;
  return auVar17;
LAB_008ec14c:
  uVar8 = 0;
  goto LAB_008ec2a0;
}


// ==== 008ec2f0  FUN_008ec2f0  size=880

undefined1  [16] FUN_008ec2f0(long *param_1,byte *param_2,long param_3)

{
  size_t sVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte bVar4;
  ulong uVar5;
  size_t __n;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  void *pvVar13;
  long *plVar14;
  ulong uVar15;
  ulong unaff_x26;
  undefined2 uVar16;
  undefined1 auVar17 [16];
  undefined1 auStack_58 [8];
  
  uVar15 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar15 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 008ec32c to 008ec333 has its CatchHandler @ 008ec68c */
  uVar7 = FUN_01914734(auStack_58,pbVar2,uVar15);
  uVar15 = param_1[1];
  if (uVar15 != 0) {
    uVar8 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar15 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar15))))
                                               ))));
    uVar16 = NEON_uaddlv(uVar8,1);
    uVar11 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar16) & 0xffffffff;
    if (uVar11 < 2) {
      unaff_x26 = uVar15 - 1 & uVar7;
    }
    else {
      unaff_x26 = uVar7;
      if (uVar15 <= uVar7) {
        uVar5 = 0;
        if (uVar15 != 0) {
          uVar5 = uVar7 / uVar15;
        }
        unaff_x26 = uVar7 - uVar5 * uVar15;
      }
    }
    puVar10 = *(undefined8 **)(*param_1 + unaff_x26 * 8);
    if ((puVar10 != (undefined8 *)0x0) && (plVar14 = (long *)*puVar10, plVar14 != (long *)0x0)) {
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (uVar11 < 2) {
        do {
          if ((plVar14[1] != uVar7) && ((plVar14[1] & uVar15 - 1) != unaff_x26)) break;
          bVar4 = *(byte *)(plVar14 + 2);
          sVar1 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            sVar1 = plVar14[3];
          }
          if (sVar1 == __n) {
            pvVar13 = (void *)plVar14[4];
            if ((bVar4 & 1) == 0) {
              pvVar13 = (void *)((long)plVar14 + 0x11);
            }
            if ((bVar4 & 1) == 0) {
              if (__n == 0) goto LAB_008ec4ec;
              uVar11 = 0;
              while (*(byte *)((long)plVar14 + uVar11 + 0x11) == pbVar2[uVar11]) {
                uVar11 = uVar11 + 1;
                if (bVar4 >> 1 == uVar11) goto LAB_008ec4ec;
              }
            }
            else if ((__n == 0) || (iVar6 = memcmp(pvVar13,pbVar2,__n), iVar6 == 0))
            goto LAB_008ec4ec;
          }
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
      else {
        do {
          uVar11 = plVar14[1];
          if (uVar11 != uVar7) {
            if (uVar15 <= uVar11) {
              uVar5 = 0;
              if (uVar15 != 0) {
                uVar5 = uVar11 / uVar15;
              }
              uVar11 = uVar11 - uVar5 * uVar15;
            }
            if (uVar11 != unaff_x26) break;
          }
          bVar4 = *(byte *)(plVar14 + 2);
          sVar1 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            sVar1 = plVar14[3];
          }
          if (sVar1 == __n) {
            pvVar13 = (void *)plVar14[4];
            if ((bVar4 & 1) == 0) {
              pvVar13 = (void *)((long)plVar14 + 0x11);
            }
            if ((bVar4 & 1) == 0) {
              if (__n == 0) goto LAB_008ec4ec;
              uVar11 = 0;
              while (*(byte *)((long)plVar14 + uVar11 + 0x11) == pbVar2[uVar11]) {
                uVar11 = uVar11 + 1;
                if (bVar4 >> 1 == uVar11) goto LAB_008ec4ec;
              }
            }
            else if ((__n == 0) || (iVar6 = memcmp(pvVar13,pbVar2,__n), iVar6 == 0))
            goto LAB_008ec4ec;
          }
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
    }
  }
  plVar14 = (long *)FUN_0068b3fc(0x30);
                    /* try { // try from 008ec504 to 008ec50f has its CatchHandler @ 008ec678 */
  FUN_01911874(plVar14 + 2,param_3);
  uVar3 = *(undefined4 *)(param_3 + 0x18);
  *plVar14 = 0;
  plVar14[1] = uVar7;
  *(undefined4 *)(plVar14 + 5) = uVar3;
  if ((uVar15 == 0) || (*(float *)(param_1 + 4) * (float)uVar15 < (float)(param_1[3] + 1))) {
    uVar15 = (ulong)(uVar15 < 3 || (uVar15 & uVar15 - 1) != 0) | uVar15 << 1;
    uVar11 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar11 <= uVar15) {
      uVar11 = uVar15;
    }
                    /* try { // try from 008ec584 to 008ec58b has its CatchHandler @ 008ec660 */
    FUN_006e01a0(param_1,uVar11);
    uVar15 = param_1[1];
    if ((uVar15 & uVar15 - 1) == 0) {
      unaff_x26 = uVar15 - 1 & uVar7;
      lVar12 = *param_1;
      plVar9 = *(long **)(lVar12 + unaff_x26 * 8);
      goto joined_r0x008ec5f4;
    }
    if (uVar7 < uVar15) {
      lVar12 = *param_1;
      plVar9 = *(long **)(lVar12 + uVar7 * 8);
      unaff_x26 = uVar7;
      goto joined_r0x008ec5f4;
    }
    uVar11 = 0;
    if (uVar15 != 0) {
      uVar11 = uVar7 / uVar15;
    }
    unaff_x26 = uVar7 - uVar11 * uVar15;
    lVar12 = *param_1;
    plVar9 = *(long **)(lVar12 + unaff_x26 * 8);
    if (plVar9 == (long *)0x0) goto LAB_008ec5ac;
LAB_008ec54c:
    *plVar14 = *plVar9;
LAB_008ec62c:
    *plVar9 = (long)plVar14;
  }
  else {
    lVar12 = *param_1;
    plVar9 = *(long **)(lVar12 + unaff_x26 * 8);
joined_r0x008ec5f4:
    if (plVar9 != (long *)0x0) goto LAB_008ec54c;
LAB_008ec5ac:
    plVar9 = param_1 + 2;
    *plVar14 = *plVar9;
    *plVar9 = (long)plVar14;
    *(long **)(lVar12 + unaff_x26 * 8) = plVar9;
    if (*plVar14 != 0) {
      uVar7 = *(ulong *)(*plVar14 + 8);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar7 = uVar7 & uVar15 - 1;
      }
      else if (uVar15 <= uVar7) {
        uVar11 = 0;
        if (uVar15 != 0) {
          uVar11 = uVar7 / uVar15;
        }
        uVar7 = uVar7 - uVar11 * uVar15;
      }
      plVar9 = (long *)(*param_1 + uVar7 * 8);
      goto LAB_008ec62c;
    }
  }
  uVar8 = 1;
  param_1[3] = param_1[3] + 1;
LAB_008ec640:
  auVar17._8_8_ = uVar8;
  auVar17._0_8_ = plVar14;
  return auVar17;
LAB_008ec4ec:
  uVar8 = 0;
  goto LAB_008ec640;
}


// ==== 008ec690  FUN_008ec690  size=528

long * FUN_008ec690(long *param_1,byte *param_2)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  size_t __n;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  void *pvVar9;
  ulong uVar10;
  ulong uVar11;
  undefined2 uVar12;
  undefined8 uVar13;
  undefined1 auStack_38 [8];
  
  uVar6 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar6 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 008ec6c0 to 008ec6c7 has its CatchHandler @ 008ec8a0 */
  uVar6 = FUN_01914734(auStack_38,pbVar2,uVar6);
  uVar11 = param_1[1];
  if (uVar11 != 0) {
    uVar13 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar11 
                                                  >> 8)),POPCOUNT((char)uVar11))))))));
    uVar12 = NEON_uaddlv(uVar13,1);
    uVar8 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
    if (uVar8 < 2) {
      uVar10 = uVar11 - 1 & uVar6;
    }
    else {
      uVar10 = uVar6;
      if (uVar11 <= uVar6) {
        uVar10 = 0;
        if (uVar11 != 0) {
          uVar10 = uVar6 / uVar11;
        }
        uVar10 = uVar6 - uVar10 * uVar11;
      }
    }
    plVar7 = *(long **)(*param_1 + uVar10 * 8);
    if (plVar7 != (long *)0x0) {
      plVar7 = (long *)*plVar7;
      if (plVar7 == (long *)0x0) {
        return (long *)0x0;
      }
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (1 < uVar8) {
        do {
          uVar8 = plVar7[1];
          if (uVar6 == uVar8) {
            bVar3 = *(byte *)(plVar7 + 2);
            sVar1 = (ulong)(bVar3 >> 1);
            if ((bVar3 & 1) != 0) {
              sVar1 = plVar7[3];
            }
            if (sVar1 == __n) {
              pvVar9 = (void *)plVar7[4];
              if ((bVar3 & 1) == 0) {
                pvVar9 = (void *)((long)plVar7 + 0x11);
              }
              if ((bVar3 & 1) == 0) {
                if (__n == 0) {
                  return plVar7;
                }
                uVar8 = 0;
                while (*(byte *)((long)plVar7 + uVar8 + 0x11) == pbVar2[uVar8]) {
                  uVar8 = uVar8 + 1;
                  if (bVar3 >> 1 == uVar8) {
                    return plVar7;
                  }
                }
              }
              else {
                if (__n == 0) {
                  return plVar7;
                }
                iVar5 = memcmp(pvVar9,pbVar2,__n);
                if (iVar5 == 0) {
                  return plVar7;
                }
              }
            }
          }
          else {
            if (uVar11 <= uVar8) {
              uVar4 = 0;
              if (uVar11 != 0) {
                uVar4 = uVar8 / uVar11;
              }
              uVar8 = uVar8 - uVar4 * uVar11;
            }
            if (uVar8 != uVar10) {
              return (long *)0x0;
            }
          }
          plVar7 = (long *)*plVar7;
          if (plVar7 == (long *)0x0) {
            return (long *)0x0;
          }
        } while( true );
      }
      do {
        if (uVar6 == plVar7[1]) {
          bVar3 = *(byte *)(plVar7 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar7[3];
          }
          if (sVar1 == __n) {
            pvVar9 = (void *)plVar7[4];
            if ((bVar3 & 1) == 0) {
              pvVar9 = (void *)((long)plVar7 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) {
                return plVar7;
              }
              uVar8 = 0;
              while (*(byte *)((long)plVar7 + uVar8 + 0x11) == pbVar2[uVar8]) {
                uVar8 = uVar8 + 1;
                if (bVar3 >> 1 == uVar8) {
                  return plVar7;
                }
              }
            }
            else {
              if (__n == 0) {
                return plVar7;
              }
              iVar5 = memcmp(pvVar9,pbVar2,__n);
              if (iVar5 == 0) {
                return plVar7;
              }
            }
          }
        }
        else if ((plVar7[1] & uVar11 - 1) != uVar10) {
          return (long *)0x0;
        }
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}


// ==== 008ec8a4  FUN_008ec8a4  size=604

long * FUN_008ec8a4(long *param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar8 = param_1[1];
  iVar2 = *param_2;
  uVar9 = (ulong)iVar2;
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar6 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x24 = uVar8 - 1 & uVar9;
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
LAB_008ec924:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x24))))) {
          if (*(int *)(plVar7 + 2) == iVar2) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar3 = 0;
        if (uVar8 != 0) {
          uVar3 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar3 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar6 < 2) goto LAB_008ec924;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar3 = 0;
              if (uVar8 != 0) {
                uVar3 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar3 * uVar8;
            }
            if (uVar6 != unaff_x24) break;
          }
          if ((int)plVar7[2] == iVar2) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x30);
  uVar1 = *(undefined4 *)*param_4;
  plVar7[4] = 0;
  plVar7[5] = 0;
  *(undefined4 *)(plVar7 + 2) = uVar1;
  plVar7[3] = 0;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
                    /* try { // try from 008eca24 to 008eca2b has its CatchHandler @ 008ecb00 */
    FUN_0076c588(param_1,uVar6);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
      goto joined_r0x008eca94;
    }
    if (uVar9 < uVar8) {
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + uVar9 * 8);
      unaff_x24 = uVar9;
      goto joined_r0x008eca94;
    }
    uVar6 = 0;
    if (uVar8 != 0) {
      uVar6 = uVar9 / uVar8;
    }
    unaff_x24 = uVar9 - uVar6 * uVar8;
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
    if (plVar4 != (long *)0x0) goto LAB_008ec9b0;
LAB_008eca4c:
    plVar4 = param_1 + 2;
    *plVar7 = *plVar4;
    *plVar4 = (long)plVar7;
    *(long **)(lVar5 + unaff_x24 * 8) = plVar4;
    if (*plVar7 == 0) goto LAB_008ecad8;
    uVar9 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar9 = uVar9 & uVar8 - 1;
    }
    else if (uVar8 <= uVar9) {
      uVar6 = 0;
      if (uVar8 != 0) {
        uVar6 = uVar9 / uVar8;
      }
      uVar9 = uVar9 - uVar6 * uVar8;
    }
    plVar4 = (long *)(*param_1 + uVar9 * 8);
  }
  else {
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
joined_r0x008eca94:
    if (plVar4 == (long *)0x0) goto LAB_008eca4c;
LAB_008ec9b0:
    *plVar7 = *plVar4;
  }
  *plVar4 = (long)plVar7;
LAB_008ecad8:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 008ecb24  FUN_008ecb24  size=192

undefined8 * FUN_008ecb24(undefined8 *param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined8 local_68;
  void *local_60;
  void *pvStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  
  local_68 = param_1[5];
  local_38 = 0;
  local_30 = 0;
  pvStack_58 = (void *)0x0;
  local_60 = (void *)0x0;
  uStack_48 = 0;
  uStack_50 = 0;
  local_40 = 0x100;
  local_28 = 2;
                    /* try { // try from 008ecb5c to 008ecb67 has its CatchHandler @ 008ecbe4 */
  auVar6 = FUN_008ecc18(&local_68,param_2,param_1);
  puVar1 = PTR_FUN_0199a770;
  *(undefined1 (*) [16])(param_1 + 0xb) = auVar6;
  if (auVar6._0_4_ != 0) {
    puVar1 = (undefined *)0x0;
  }
  if (puVar1 != (undefined *)0x0) {
    lVar2 = param_1[8];
    puVar3 = (undefined8 *)(lVar2 + -0x18);
    param_1[8] = puVar3;
    if (param_1 != puVar3) {
      uVar5 = *(undefined8 *)(lVar2 + -0x10);
      uVar4 = *puVar3;
      param_1[2] = *(undefined8 *)(lVar2 + -8);
      param_1[1] = uVar5;
      *param_1 = uVar4;
      *(undefined2 *)(lVar2 + -2) = 0;
    }
  }
  param_1[8] = (void *)param_1[7];
  free((void *)param_1[7]);
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  free(pvStack_58);
  if (local_60 != (void *)0x0) {
    free(local_60);
  }
  return param_1;
}


// ==== 008ecc18  FUN_008ecc18  size=508

undefined1  [16] FUN_008ecc18(long param_1,long *param_2,undefined8 param_3)

{
  byte bVar1;
  long *plVar2;
  byte *pbVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  while( true ) {
    pbVar3 = (byte *)param_2[5];
    bVar1 = *pbVar3;
    if ((0x20 < bVar1) || ((1L << ((ulong)bVar1 & 0x3f) & 0x100002600U) == 0)) break;
    if (pbVar3 < (byte *)param_2[4]) {
      param_2[5] = (long)(pbVar3 + 1);
    }
    else if ((char)param_2[8] == '\0') {
      lVar4 = param_2[6];
      param_2[6] = param_2[3];
      param_2[7] = param_2[7] + lVar4;
      param_2[4] = param_2[2] + param_2[3] + -1;
      param_2[5] = param_2[2];
                    /* try { // try from 008ecca8 to 008eccab has its CatchHandler @ 008ece1c */
      plVar2 = (long *)FUN_018f82d0(*param_2);
      if ((*(byte *)((long)plVar2 + *(long *)(*plVar2 + -0x18) + 0x20) & 5) != 0) {
        lVar4 = *(long *)(*param_2 + 8);
        param_2[6] = lVar4;
        param_2[4] = param_2[2] + lVar4;
        *(undefined1 *)(param_2[2] + lVar4) = 0;
        *(undefined1 *)(param_2 + 8) = 1;
      }
    }
  }
  if (*(int *)(param_1 + 0x30) != 0) goto LAB_008ecdc4;
  if (bVar1 == 0) {
    lVar4 = param_2[7];
    lVar5 = param_2[2];
    uVar6 = 1;
  }
  else {
                    /* try { // try from 008eccf4 to 008ecd03 has its CatchHandler @ 008ece14 */
    FUN_008ece28(param_1,param_2,param_3);
    if (*(int *)(param_1 + 0x30) != 0) goto LAB_008ecdc4;
    while( true ) {
      pbVar3 = (byte *)param_2[5];
      bVar1 = *pbVar3;
      if ((0x20 < bVar1) || ((1L << ((ulong)bVar1 & 0x3f) & 0x100002600U) == 0)) break;
      if (pbVar3 < (byte *)param_2[4]) {
        param_2[5] = (long)(pbVar3 + 1);
      }
      else if ((char)param_2[8] == '\0') {
        lVar4 = param_2[6];
        param_2[6] = param_2[3];
        param_2[7] = param_2[7] + lVar4;
        param_2[4] = param_2[2] + param_2[3] + -1;
        param_2[5] = param_2[2];
                    /* try { // try from 008ecd78 to 008ecd7b has its CatchHandler @ 008ece18 */
        plVar2 = (long *)FUN_018f82d0(*param_2);
        if ((*(byte *)((long)plVar2 + *(long *)(*plVar2 + -0x18) + 0x20) & 5) != 0) {
          lVar4 = *(long *)(*param_2 + 8);
          param_2[6] = lVar4;
          param_2[4] = param_2[2] + lVar4;
          *(undefined1 *)(param_2[2] + lVar4) = 0;
          *(undefined1 *)(param_2 + 8) = 1;
        }
      }
    }
    if ((bVar1 == 0) || (*(int *)(param_1 + 0x30) != 0)) goto LAB_008ecdc4;
    lVar4 = param_2[7];
    lVar5 = param_2[2];
    uVar6 = 2;
  }
  *(undefined4 *)(param_1 + 0x30) = uVar6;
  *(byte **)(param_1 + 0x38) = pbVar3 + (lVar4 - lVar5);
LAB_008ecdc4:
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0x10);
  return *(undefined1 (*) [16])(param_1 + 0x30);
}


// ==== 008ece28  FUN_008ece28  size=84

void FUN_008ece28(undefined8 param_1,long param_2)

{
  switch((int)**(char **)(param_2 + 0x28)) {
  case 0x5b:
    FUN_008ee798();
    return;
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
    goto switchD_008ece50_caseD_5c;
  case 0x66:
    FUN_008ed4fc();
    return;
  case 0x6e:
    FUN_008ece8c();
    return;
  case 0x74:
    FUN_008ed1c0();
    return;
  case 0x7b:
    FUN_008ee070();
    return;
  default:
    if (**(char **)(param_2 + 0x28) == 0x22) {
      FUN_008ed8cc();
      return;
    }
switchD_008ece50_caseD_5c:
    FUN_008eed2c();
    return;
  }
}


// ==== 008ece7c  FUN_008ece7c  size=16

bool FUN_008ece7c(int *param_1)

{
  return *param_1 != 0;
}


// ==== 008ece8c  FUN_008ece8c  size=820

void FUN_008ece8c(long param_1,long *param_2,long param_3)

{
  ulong __size;
  long *plVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  void *pvVar8;
  void *pvVar9;
  
  if ((ulong)param_2[5] < (ulong)param_2[4]) {
    param_2[5] = param_2[5] + 1;
  }
  else if ((char)param_2[8] == '\0') {
    lVar5 = param_2[6];
    param_2[6] = param_2[3];
    param_2[7] = param_2[7] + lVar5;
    param_2[4] = param_2[2] + param_2[3] + -1;
    param_2[5] = param_2[2];
    plVar1 = (long *)FUN_018f82d0(*param_2);
    if ((*(byte *)((long)plVar1 + *(long *)(*plVar1 + -0x18) + 0x20) & 5) != 0) {
      lVar5 = *(long *)(*param_2 + 8);
      param_2[6] = lVar5;
      param_2[4] = param_2[2] + lVar5;
      *(undefined1 *)(param_2[2] + lVar5) = 0;
      *(undefined1 *)(param_2 + 8) = 1;
    }
  }
  pcVar3 = (char *)param_2[5];
  if (*pcVar3 == 'u') {
    if (pcVar3 < (char *)param_2[4]) {
      param_2[5] = (long)(pcVar3 + 1);
    }
    else if ((char)param_2[8] == '\0') {
      lVar5 = param_2[6];
      param_2[6] = param_2[3];
      param_2[7] = param_2[7] + lVar5;
      param_2[4] = param_2[2] + param_2[3] + -1;
      param_2[5] = param_2[2];
      plVar1 = (long *)FUN_018f82d0(*param_2);
      if ((*(byte *)((long)plVar1 + *(long *)(*plVar1 + -0x18) + 0x20) & 5) != 0) {
        lVar5 = *(long *)(*param_2 + 8);
        param_2[6] = lVar5;
        param_2[4] = param_2[2] + lVar5;
        *(undefined1 *)(param_2[2] + lVar5) = 0;
        *(undefined1 *)(param_2 + 8) = 1;
      }
    }
    pcVar3 = (char *)param_2[5];
    if (*pcVar3 == 'l') {
      if (pcVar3 < (char *)param_2[4]) {
        param_2[5] = (long)(pcVar3 + 1);
      }
      else if ((char)param_2[8] == '\0') {
        lVar5 = param_2[6];
        param_2[6] = param_2[3];
        param_2[7] = param_2[7] + lVar5;
        param_2[4] = param_2[2] + param_2[3] + -1;
        param_2[5] = param_2[2];
        plVar1 = (long *)FUN_018f82d0(*param_2);
        if ((*(byte *)((long)plVar1 + *(long *)(*plVar1 + -0x18) + 0x20) & 5) != 0) {
          lVar5 = *(long *)(*param_2 + 8);
          param_2[6] = lVar5;
          param_2[4] = param_2[2] + lVar5;
          *(undefined1 *)(param_2[2] + lVar5) = 0;
          *(undefined1 *)(param_2 + 8) = 1;
        }
      }
      pcVar3 = (char *)param_2[5];
      if (*pcVar3 == 'l') {
        if (pcVar3 < (char *)param_2[4]) {
          param_2[5] = (long)(pcVar3 + 1);
        }
        else if ((char)param_2[8] == '\0') {
          lVar5 = param_2[6];
          param_2[6] = param_2[3];
          param_2[7] = param_2[7] + lVar5;
          param_2[4] = param_2[2] + param_2[3] + -1;
          param_2[5] = param_2[2];
          plVar1 = (long *)FUN_018f82d0(*param_2);
          if ((*(byte *)((long)plVar1 + *(long *)(*plVar1 + -0x18) + 0x20) & 5) != 0) {
            lVar5 = *(long *)(*param_2 + 8);
            param_2[6] = lVar5;
            param_2[4] = param_2[2] + lVar5;
            *(undefined1 *)(param_2[2] + lVar5) = 0;
            *(undefined1 *)(param_2 + 8) = 1;
          }
        }
        puVar4 = *(undefined8 **)(param_3 + 0x40);
        if (*(long *)(param_3 + 0x48) - (long)puVar4 < 0x18) {
          pvVar9 = *(void **)(param_3 + 0x38);
          if (pvVar9 == (void *)0x0) {
            if (*(long *)(param_3 + 0x28) == 0) {
              uVar2 = FUN_0068b3fc(1);
              *(undefined8 *)(param_3 + 0x28) = uVar2;
              *(undefined8 *)(param_3 + 0x30) = uVar2;
            }
            uVar6 = *(ulong *)(param_3 + 0x50);
            pvVar8 = (void *)0x0;
          }
          else {
            lVar5 = *(long *)(param_3 + 0x48) - (long)pvVar9;
            uVar6 = lVar5 + (lVar5 + 1U >> 1);
            pvVar8 = pvVar9;
          }
          __size = ((long)puVar4 - (long)pvVar8) + 0x18;
          if (__size <= uVar6) {
            __size = uVar6;
          }
          if (__size == 0) {
            free(pvVar9);
            pvVar9 = (void *)0x0;
          }
          else {
            pvVar9 = realloc(pvVar9,__size);
          }
          puVar4 = (undefined8 *)((long)pvVar9 + ((long)puVar4 - (long)pvVar8));
          *(void **)(param_3 + 0x38) = pvVar9;
          *(ulong *)(param_3 + 0x48) = (long)pvVar9 + __size;
        }
        *(undefined8 **)(param_3 + 0x40) = puVar4 + 3;
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        return;
      }
    }
  }
  lVar5 = param_2[7];
  lVar7 = param_2[2];
  *(undefined4 *)(param_1 + 0x30) = 3;
  *(char **)(param_1 + 0x38) = pcVar3 + (lVar5 - lVar7);
  return;
}


// ==== 008ed1c0  FUN_008ed1c0  size=828

void FUN_008ed1c0(long param_1,long *param_2,long param_3)

{
  ulong __size;
  long *plVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  void *pvVar8;
  void *pvVar9;
  
  if ((ulong)param_2[5] < (ulong)param_2[4]) {
    param_2[5] = param_2[5] + 1;
  }
  else if ((char)param_2[8] == '\0') {
    lVar5 = param_2[6];
    param_2[6] = param_2[3];
    param_2[7] = param_2[7] + lVar5;
    param_2[4] = param_2[2] + param_2[3] + -1;
    param_2[5] = param_2[2];
    plVar1 = (long *)FUN_018f82d0(*param_2);
    if ((*(byte *)((long)plVar1 + *(long *)(*plVar1 + -0x18) + 0x20) & 5) != 0) {
      lVar5 = *(long *)(*param_2 + 8);
      param_2[6] = lVar5;
      param_2[4] = param_2[2] + lVar5;
      *(undefined1 *)(param_2[2] + lVar5) = 0;
      *(undefined1 *)(param_2 + 8) = 1;
    }
  }
  pcVar3 = (char *)param_2[5];
  if (*pcVar3 == 'r') {
    if (pcVar3 < (char *)param_2[4]) {
      param_2[5] = (long)(pcVar3 + 1);
    }
    else if ((char)param_2[8] == '\0') {
      lVar5 = param_2[6];
      param_2[6] = param_2[3];
      param_2[7] = param_2[7] + lVar5;
      param_2[4] = param_2[2] + param_2[3] + -1;
      param_2[5] = param_2[2];
      plVar1 = (long *)FUN_018f82d0(*param_2);
      if ((*(byte *)((long)plVar1 + *(long *)(*plVar1 + -0x18) + 0x20) & 5) != 0) {
        lVar5 = *(long *)(*param_2 + 8);
        param_2[6] = lVar5;
        param_2[4] = param_2[2] + lVar5;
        *(undefined1 *)(param_2[2] + lVar5) = 0;
        *(undefined1 *)(param_2 + 8) = 1;
      }
    }
    pcVar3 = (char *)param_2[5];
    if (*pcVar3 == 'u') {
      if (pcVar3 < (char *)param_2[4]) {
        param_2[5] = (long)(pcVar3 + 1);
      }
      else if ((char)param_2[8] == '\0') {
        lVar5 = param_2[6];
        param_2[6] = param_2[3];
        param_2[7] = param_2[7] + lVar5;
        param_2[4] = param_2[2] + param_2[3] + -1;
        param_2[5] = param_2[2];
        plVar1 = (long *)FUN_018f82d0(*param_2);
        if ((*(byte *)((long)plVar1 + *(long *)(*plVar1 + -0x18) + 0x20) & 5) != 0) {
          lVar5 = *(long *)(*param_2 + 8);
          param_2[6] = lVar5;
          param_2[4] = param_2[2] + lVar5;
          *(undefined1 *)(param_2[2] + lVar5) = 0;
          *(undefined1 *)(param_2 + 8) = 1;
        }
      }
      pcVar3 = (char *)param_2[5];
      if (*pcVar3 == 'e') {
        if (pcVar3 < (char *)param_2[4]) {
          param_2[5] = (long)(pcVar3 + 1);
        }
        else if ((char)param_2[8] == '\0') {
          lVar5 = param_2[6];
          param_2[6] = param_2[3];
          param_2[7] = param_2[7] + lVar5;
          param_2[4] = param_2[2] + param_2[3] + -1;
          param_2[5] = param_2[2];
          plVar1 = (long *)FUN_018f82d0(*param_2);
          if ((*(byte *)((long)plVar1 + *(long *)(*plVar1 + -0x18) + 0x20) & 5) != 0) {
            lVar5 = *(long *)(*param_2 + 8);
            param_2[6] = lVar5;
            param_2[4] = param_2[2] + lVar5;
            *(undefined1 *)(param_2[2] + lVar5) = 0;
            *(undefined1 *)(param_2 + 8) = 1;
          }
        }
        puVar4 = *(undefined8 **)(param_3 + 0x40);
        if (*(long *)(param_3 + 0x48) - (long)puVar4 < 0x18) {
          pvVar9 = *(void **)(param_3 + 0x38);
          if (pvVar9 == (void *)0x0) {
            if (*(long *)(param_3 + 0x28) == 0) {
              uVar2 = FUN_0068b3fc(1);
              *(undefined8 *)(param_3 + 0x28) = uVar2;
              *(undefined8 *)(param_3 + 0x30) = uVar2;
            }
            uVar6 = *(ulong *)(param_3 + 0x50);
            pvVar8 = (void *)0x0;
          }
          else {
            lVar5 = *(long *)(param_3 + 0x48) - (long)pvVar9;
            uVar6 = lVar5 + (lVar5 + 1U >> 1);
            pvVar8 = pvVar9;
          }
          __size = ((long)puVar4 - (long)pvVar8) + 0x18;
          if (__size <= uVar6) {
            __size = uVar6;
          }
          if (__size == 0) {
            free(pvVar9);
            pvVar9 = (void *)0x0;
          }
          else {
            pvVar9 = realloc(pvVar9,__size);
          }
          puVar4 = (undefined8 *)((long)pvVar9 + ((long)puVar4 - (long)pvVar8));
          *(void **)(param_3 + 0x38) = pvVar9;
          *(ulong *)(param_3 + 0x48) = (long)pvVar9 + __size;
        }
        *(undefined8 **)(param_3 + 0x40) = puVar4 + 3;
        puVar4[1] = 0;
        puVar4[2] = 0;
        *puVar4 = 0;
        *(undefined2 *)((long)puVar4 + 0x16) = 10;
        return;
      }
    }
  }
  lVar5 = param_2[7];
  lVar7 = param_2[2];
  *(undefined4 *)(param_1 + 0x30) = 3;
  *(char **)(param_1 + 0x38) = pcVar3 + (lVar5 - lVar7);
  return;
}


// ==== 008ed4fc  FUN_008ed4fc  size=976

void FUN_008ed4fc(long param_1,long *param_2,long param_3)

{
  ulong __size;
  long *plVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  void *pvVar8;
  void *pvVar9;
  
  if ((ulong)param_2[5] < (ulong)param_2[4]) {
    param_2[5] = param_2[5] + 1;
  }
  else if ((char)param_2[8] == '\0') {
    lVar5 = param_2[6];
    param_2[6] = param_2[3];
    param_2[7] = param_2[7] + lVar5;
    param_2[4] = param_2[2] + param_2[3] + -1;
    param_2[5] = param_2[2];
    plVar1 = (long *)FUN_018f82d0(*param_2);
    if ((*(byte *)((long)plVar1 + *(long *)(*plVar1 + -0x18) + 0x20) & 5) != 0) {
      lVar5 = *(long *)(*param_2 + 8);
      param_2[6] = lVar5;
      param_2[4] = param_2[2] + lVar5;
      *(undefined1 *)(param_2[2] + lVar5) = 0;
      *(undefined1 *)(param_2 + 8) = 1;
    }
  }
  pcVar3 = (char *)param_2[5];
  if (*pcVar3 == 'a') {
    if (pcVar3 < (char *)param_2[4]) {
      param_2[5] = (long)(pcVar3 + 1);
    }
    else if ((char)param_2[8] == '\0') {
      lVar5 = param_2[6];
      param_2[6] = param_2[3];
      param_2[7] = param_2[7] + lVar5;
      param_2[4] = param_2[2] + param_2[3] + -1;
      param_2[5] = param_2[2];
      plVar1 = (long *)FUN_018f82d0(*param_2);
      if ((*(byte *)((long)plVar1 + *(long *)(*plVar1 + -0x18) + 0x20) & 5) != 0) {
        lVar5 = *(long *)(*param_2 + 8);
        param_2[6] = lVar5;
        param_2[4] = param_2[2] + lVar5;
        *(undefined1 *)(param_2[2] + lVar5) = 0;
        *(undefined1 *)(param_2 + 8) = 1;
      }
    }
    pcVar3 = (char *)param_2[5];
    if (*pcVar3 == 'l') {
      if (pcVar3 < (char *)param_2[4]) {
        param_2[5] = (long)(pcVar3 + 1);
      }
      else if ((char)param_2[8] == '\0') {
        lVar5 = param_2[6];
        param_2[6] = param_2[3];
        param_2[7] = param_2[7] + lVar5;
        param_2[4] = param_2[2] + param_2[3] + -1;
        param_2[5] = param_2[2];
        plVar1 = (long *)FUN_018f82d0(*param_2);
        if ((*(byte *)((long)plVar1 + *(long *)(*plVar1 + -0x18) + 0x20) & 5) != 0) {
          lVar5 = *(long *)(*param_2 + 8);
          param_2[6] = lVar5;
          param_2[4] = param_2[2] + lVar5;
          *(undefined1 *)(param_2[2] + lVar5) = 0;
          *(undefined1 *)(param_2 + 8) = 1;
        }
      }
      pcVar3 = (char *)param_2[5];
      if (*pcVar3 == 's') {
        if (pcVar3 < (char *)param_2[4]) {
          param_2[5] = (long)(pcVar3 + 1);
        }
        else if ((char)param_2[8] == '\0') {
          lVar5 = param_2[6];
          param_2[6] = param_2[3];
          param_2[7] = param_2[7] + lVar5;
          param_2[4] = param_2[2] + param_2[3] + -1;
          param_2[5] = param_2[2];
          plVar1 = (long *)FUN_018f82d0(*param_2);
          if ((*(byte *)((long)plVar1 + *(long *)(*plVar1 + -0x18) + 0x20) & 5) != 0) {
            lVar5 = *(long *)(*param_2 + 8);
            param_2[6] = lVar5;
            param_2[4] = param_2[2] + lVar5;
            *(undefined1 *)(param_2[2] + lVar5) = 0;
            *(undefined1 *)(param_2 + 8) = 1;
          }
        }
        pcVar3 = (char *)param_2[5];
        if (*pcVar3 == 'e') {
          if (pcVar3 < (char *)param_2[4]) {
            param_2[5] = (long)(pcVar3 + 1);
          }
          else if ((char)param_2[8] == '\0') {
            lVar5 = param_2[6];
            param_2[6] = param_2[3];
            param_2[7] = param_2[7] + lVar5;
            param_2[4] = param_2[2] + param_2[3] + -1;
            param_2[5] = param_2[2];
            plVar1 = (long *)FUN_018f82d0(*param_2);
            if ((*(byte *)((long)plVar1 + *(long *)(*plVar1 + -0x18) + 0x20) & 5) != 0) {
              lVar5 = *(long *)(*param_2 + 8);
              param_2[6] = lVar5;
              param_2[4] = param_2[2] + lVar5;
              *(undefined1 *)(param_2[2] + lVar5) = 0;
              *(undefined1 *)(param_2 + 8) = 1;
            }
          }
          puVar4 = *(undefined8 **)(param_3 + 0x40);
          if (*(long *)(param_3 + 0x48) - (long)puVar4 < 0x18) {
            pvVar9 = *(void **)(param_3 + 0x38);
            if (pvVar9 == (void *)0x0) {
              if (*(long *)(param_3 + 0x28) == 0) {
                uVar2 = FUN_0068b3fc(1);
                *(undefined8 *)(param_3 + 0x28) = uVar2;
                *(undefined8 *)(param_3 + 0x30) = uVar2;
              }
              uVar6 = *(ulong *)(param_3 + 0x50);
              pvVar8 = (void *)0x0;
            }
            else {
              lVar5 = *(long *)(param_3 + 0x48) - (long)pvVar9;
              uVar6 = lVar5 + (lVar5 + 1U >> 1);
              pvVar8 = pvVar9;
            }
            __size = ((long)puVar4 - (long)pvVar8) + 0x18;
            if (__size <= uVar6) {
              __size = uVar6;
            }
            if (__size == 0) {
              free(pvVar9);
              pvVar9 = (void *)0x0;
            }
            else {
              pvVar9 = realloc(pvVar9,__size);
            }
            puVar4 = (undefined8 *)((long)pvVar9 + ((long)puVar4 - (long)pvVar8));
            *(void **)(param_3 + 0x38) = pvVar9;
            *(ulong *)(param_3 + 0x48) = (long)pvVar9 + __size;
          }
          *(undefined8 **)(param_3 + 0x40) = puVar4 + 3;
          puVar4[1] = 0;
          puVar4[2] = 0;
          *puVar4 = 0;
          *(undefined2 *)((long)puVar4 + 0x16) = 9;
          return;
        }
      }
    }
  }
  lVar5 = param_2[7];
  lVar7 = param_2[2];
  *(undefined4 *)(param_1 + 0x30) = 3;
  *(char **)(param_1 + 0x38) = pcVar3 + (lVar5 - lVar7);
  return;
}


// ==== 008ed8cc  FUN_008ed8cc  size=1956

void FUN_008ed8cc(long *param_1,long *param_2,undefined8 param_3)

{
  byte bVar1;
  char cVar2;
  undefined *puVar3;
  uint uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  byte *pbVar8;
  ulong uVar9;
  char *pcVar10;
  undefined4 uVar11;
  void *pvVar12;
  long lVar13;
  long lVar14;
  void *pvVar15;
  byte *pbVar16;
  undefined1 *puVar17;
  long *local_70;
  uint local_68;
  
  if ((ulong)param_2[5] < (ulong)param_2[4]) {
    param_2[5] = param_2[5] + 1;
  }
  else if ((char)param_2[8] == '\0') {
    lVar7 = param_2[6];
    param_2[6] = param_2[3];
    param_2[7] = param_2[7] + lVar7;
    param_2[4] = param_2[2] + param_2[3] + -1;
    param_2[5] = param_2[2];
    plVar5 = (long *)FUN_018f82d0(*param_2);
    if ((*(byte *)((long)plVar5 + *(long *)(*plVar5 + -0x18) + 0x20) & 5) != 0) {
      lVar7 = *(long *)(*param_2 + 8);
      param_2[6] = lVar7;
      param_2[4] = param_2[2] + lVar7;
      *(undefined1 *)(param_2[2] + lVar7) = 0;
      *(undefined1 *)(param_2 + 8) = 1;
    }
  }
  puVar3 = PTR_DAT_0199a778;
  local_68 = 0;
  local_70 = param_1;
  do {
    while( true ) {
      pbVar16 = (byte *)param_2[5];
      bVar1 = *pbVar16;
      if (bVar1 == 0x5c) break;
      if (bVar1 == 0x22) {
        if (pbVar16 < (byte *)param_2[4]) {
          param_2[5] = (long)(pbVar16 + 1);
        }
        else if ((char)param_2[8] == '\0') {
          lVar7 = param_2[6];
          param_2[6] = param_2[3];
          param_2[7] = param_2[7] + lVar7;
          param_2[4] = param_2[2] + param_2[3] + -1;
          param_2[5] = param_2[2];
          plVar5 = (long *)FUN_018f82d0(*param_2);
          if ((*(byte *)((long)plVar5 + *(long *)(*plVar5 + -0x18) + 0x20) & 5) != 0) {
            lVar7 = *(long *)(*param_2 + 8);
            param_2[6] = lVar7;
            param_2[4] = param_2[2] + lVar7;
            *(undefined1 *)(param_2[2] + lVar7) = 0;
            *(undefined1 *)(param_2 + 8) = 1;
          }
        }
        plVar5 = local_70;
        puVar17 = (undefined1 *)local_70[3];
        if (local_70[4] - (long)puVar17 < 1) {
          pvVar15 = (void *)local_70[2];
          if (pvVar15 == (void *)0x0) {
            if (*local_70 == 0) {
              lVar7 = FUN_0068b3fc(1);
              *plVar5 = lVar7;
              plVar5[1] = lVar7;
            }
            uVar9 = plVar5[5];
            pvVar12 = (void *)0x0;
          }
          else {
            lVar7 = local_70[4] - (long)pvVar15;
            uVar9 = lVar7 + (lVar7 + 1U >> 1);
            pvVar12 = pvVar15;
          }
          lVar7 = (long)puVar17 - (long)pvVar12;
          if (uVar9 < lVar7 + 1U) {
            uVar9 = lVar7 + 1;
          }
          if (uVar9 == 0) {
            free(pvVar15);
            pvVar15 = (void *)0x0;
          }
          else {
            pvVar15 = realloc(pvVar15,uVar9);
          }
          puVar17 = (undefined1 *)((long)pvVar15 + lVar7);
          plVar5[2] = (long)pvVar15;
          plVar5[4] = (long)pvVar15 + uVar9;
        }
        uVar4 = local_68;
        plVar5[3] = (long)(puVar17 + 1);
        *puVar17 = 0;
        local_68 = local_68 + 1;
        if ((int)param_1[6] != 0) {
          return;
        }
        lVar7 = local_70[3];
        local_70[3] = lVar7 - (ulong)local_68;
        uVar9 = FUN_008f0e64(param_3,lVar7 - (ulong)local_68,uVar4,1);
        if ((uVar9 & 1) != 0) {
          return;
        }
        lVar7 = param_2[7];
        lVar13 = param_2[5];
        lVar14 = param_2[2];
        *(undefined4 *)(param_1 + 6) = 0x10;
        pbVar16 = (byte *)((lVar7 + lVar13) - lVar14);
LAB_008edfbc:
        param_1[7] = (long)pbVar16;
        return;
      }
      if (bVar1 < 0x20) {
        pbVar16 = pbVar16 + (param_2[7] - param_2[2]);
        if (bVar1 == 0) {
          uVar11 = 0xb;
        }
        else {
          uVar11 = 0xc;
        }
        *(undefined4 *)(param_1 + 6) = uVar11;
        goto LAB_008edfbc;
      }
      if (pbVar16 < (byte *)param_2[4]) {
        param_2[5] = (long)(pbVar16 + 1);
      }
      else if ((char)param_2[8] == '\0') {
        lVar7 = param_2[6];
        param_2[6] = param_2[3];
        param_2[7] = lVar7 + param_2[7];
        param_2[4] = param_2[2] + param_2[3] + -1;
        param_2[5] = param_2[2];
        plVar5 = (long *)FUN_018f82d0(*param_2);
        if ((*(byte *)((long)plVar5 + *(long *)(*plVar5 + -0x18) + 0x20) & 5) != 0) {
          lVar7 = *(long *)(*param_2 + 8);
          param_2[6] = lVar7;
          param_2[4] = param_2[2] + lVar7;
          *(undefined1 *)(param_2[2] + lVar7) = 0;
          *(undefined1 *)(param_2 + 8) = 1;
        }
      }
      plVar5 = local_70;
      pbVar16 = (byte *)local_70[3];
      if (local_70[4] - (long)pbVar16 < 1) {
        pvVar15 = (void *)local_70[2];
        if (pvVar15 == (void *)0x0) {
          if (*local_70 == 0) {
            lVar7 = FUN_0068b3fc(1);
            *plVar5 = lVar7;
            plVar5[1] = lVar7;
          }
          uVar9 = plVar5[5];
          pvVar12 = (void *)0x0;
        }
        else {
          lVar7 = local_70[4] - (long)pvVar15;
          uVar9 = lVar7 + (lVar7 + 1U >> 1);
          pvVar12 = pvVar15;
        }
        lVar7 = (long)pbVar16 - (long)pvVar12;
        if (uVar9 < lVar7 + 1U) {
          uVar9 = lVar7 + 1;
        }
        if (uVar9 == 0) {
          free(pvVar15);
          pvVar15 = (void *)0x0;
        }
        else {
          pvVar15 = realloc(pvVar15,uVar9);
        }
        pbVar16 = (byte *)((long)pvVar15 + lVar7);
        plVar5[2] = (long)pvVar15;
        plVar5[4] = (long)pvVar15 + uVar9;
      }
      plVar5[3] = (long)(pbVar16 + 1);
      *pbVar16 = bVar1;
LAB_008eda4c:
      local_68 = local_68 + 1;
    }
    lVar13 = param_2[7];
    lVar7 = param_2[2];
    if (pbVar16 < (byte *)param_2[4]) {
      param_2[5] = (long)(pbVar16 + 1);
    }
    else if ((char)param_2[8] == '\0') {
      lVar14 = param_2[6];
      param_2[6] = param_2[3];
      param_2[7] = lVar14 + lVar13;
      param_2[4] = lVar7 + param_2[3] + -1;
      param_2[5] = lVar7;
      plVar5 = (long *)FUN_018f82d0(*param_2,lVar7);
      if ((*(byte *)((long)plVar5 + *(long *)(*plVar5 + -0x18) + 0x20) & 5) != 0) {
        lVar14 = *(long *)(*param_2 + 8);
        param_2[6] = lVar14;
        param_2[4] = param_2[2] + lVar14;
        *(undefined1 *)(param_2[2] + lVar14) = 0;
        *(undefined1 *)(param_2 + 8) = 1;
      }
    }
    pbVar8 = (byte *)param_2[5];
    cVar2 = puVar3[*pbVar8];
    if (cVar2 != '\0') {
      if (pbVar8 < (byte *)param_2[4]) {
        param_2[5] = (long)(pbVar8 + 1);
      }
      else if ((char)param_2[8] == '\0') {
        lVar7 = param_2[6];
        param_2[6] = param_2[3];
        param_2[7] = param_2[7] + lVar7;
        param_2[4] = param_2[2] + param_2[3] + -1;
        param_2[5] = param_2[2];
        plVar5 = (long *)FUN_018f82d0(*param_2);
        if ((*(byte *)((long)plVar5 + *(long *)(*plVar5 + -0x18) + 0x20) & 5) != 0) {
          lVar7 = *(long *)(*param_2 + 8);
          param_2[6] = lVar7;
          param_2[4] = param_2[2] + lVar7;
          *(undefined1 *)(param_2[2] + lVar7) = 0;
          *(undefined1 *)(param_2 + 8) = 1;
        }
      }
      plVar5 = local_70;
      pcVar10 = (char *)local_70[3];
      if (local_70[4] - (long)pcVar10 < 1) {
        pvVar15 = (void *)local_70[2];
        if (pvVar15 == (void *)0x0) {
          if (*local_70 == 0) {
            lVar7 = FUN_0068b3fc(1);
            *plVar5 = lVar7;
            plVar5[1] = lVar7;
          }
          uVar9 = plVar5[5];
          pvVar12 = (void *)0x0;
        }
        else {
          lVar7 = local_70[4] - (long)pvVar15;
          uVar9 = lVar7 + (lVar7 + 1U >> 1);
          pvVar12 = pvVar15;
        }
        lVar7 = (long)pcVar10 - (long)pvVar12;
        if (uVar9 < lVar7 + 1U) {
          uVar9 = lVar7 + 1;
        }
        if (uVar9 == 0) {
          free(pvVar15);
          pvVar15 = (void *)0x0;
        }
        else {
          pvVar15 = realloc(pvVar15,uVar9);
        }
        pcVar10 = (char *)((long)pvVar15 + lVar7);
        plVar5[2] = (long)pvVar15;
        plVar5[4] = (long)pvVar15 + uVar9;
      }
      plVar5[3] = (long)(pcVar10 + 1);
      *pcVar10 = cVar2;
      goto LAB_008eda4c;
    }
    pbVar16 = pbVar16 + (lVar13 - lVar7);
    if (*pbVar8 != 0x75) {
      uVar11 = 10;
      goto LAB_008ee05c;
    }
    if (pbVar8 < (byte *)param_2[4]) {
      param_2[5] = (long)(pbVar8 + 1);
    }
    else if ((char)param_2[8] == '\0') {
      lVar7 = param_2[6];
      param_2[6] = param_2[3];
      param_2[7] = param_2[7] + lVar7;
      param_2[4] = param_2[2] + param_2[3] + -1;
      param_2[5] = param_2[2];
      plVar5 = (long *)FUN_018f82d0(*param_2);
      if ((*(byte *)((long)plVar5 + *(long *)(*plVar5 + -0x18) + 0x20) & 5) != 0) {
        lVar7 = *(long *)(*param_2 + 8);
        param_2[6] = lVar7;
        param_2[4] = param_2[2] + lVar7;
        *(undefined1 *)(param_2[2] + lVar7) = 0;
        *(undefined1 *)(param_2 + 8) = 1;
      }
    }
    uVar9 = FUN_008f0fec(param_1,param_2,pbVar16);
    if ((int)param_1[6] != 0) {
      return;
    }
    uVar6 = uVar9 & 0xffffffff;
    if (((uint)(uVar9 >> 10) & 0x3fffff) == 0x36) {
      pcVar10 = (char *)param_2[5];
      if (*pcVar10 == '\\') {
        if (pcVar10 < (char *)param_2[4]) {
          param_2[5] = (long)(pcVar10 + 1);
        }
        else if ((char)param_2[8] == '\0') {
          lVar7 = param_2[6];
          param_2[6] = param_2[3];
          param_2[7] = param_2[7] + lVar7;
          param_2[4] = param_2[2] + param_2[3] + -1;
          param_2[5] = param_2[2];
          plVar5 = (long *)FUN_018f82d0(*param_2);
          if ((*(byte *)((long)plVar5 + *(long *)(*plVar5 + -0x18) + 0x20) & 5) != 0) {
            lVar7 = *(long *)(*param_2 + 8);
            param_2[6] = lVar7;
            param_2[4] = param_2[2] + lVar7;
            *(undefined1 *)(param_2[2] + lVar7) = 0;
            *(undefined1 *)(param_2 + 8) = 1;
          }
        }
        pcVar10 = (char *)param_2[5];
        if (*pcVar10 == 'u') {
          if (pcVar10 < (char *)param_2[4]) {
            param_2[5] = (long)(pcVar10 + 1);
          }
          else if ((char)param_2[8] == '\0') {
            lVar7 = param_2[6];
            param_2[6] = param_2[3];
            param_2[7] = param_2[7] + lVar7;
            param_2[4] = param_2[2] + param_2[3] + -1;
            param_2[5] = param_2[2];
            plVar5 = (long *)FUN_018f82d0(*param_2);
            if ((*(byte *)((long)plVar5 + *(long *)(*plVar5 + -0x18) + 0x20) & 5) != 0) {
              lVar7 = *(long *)(*param_2 + 8);
              param_2[6] = lVar7;
              param_2[4] = param_2[2] + lVar7;
              *(undefined1 *)(param_2[2] + lVar7) = 0;
              *(undefined1 *)(param_2 + 8) = 1;
            }
          }
          uVar6 = FUN_008f0fec(param_1,param_2,pbVar16);
          if ((int)param_1[6] != 0) {
            return;
          }
          if (((uint)(uVar6 >> 10) & 0x3fffff) == 0x37) {
            uVar6 = (ulong)(((int)uVar6 - 0xdc00U | (int)uVar9 * 0x400 + 0xfca00000U) + 0x10000);
            goto LAB_008edcdc;
          }
        }
      }
      uVar11 = 9;
LAB_008ee05c:
      *(undefined4 *)(param_1 + 6) = uVar11;
      param_1[7] = (long)pbVar16;
      return;
    }
LAB_008edcdc:
    FUN_008f13b0(&local_70,uVar6);
  } while( true );
}


// ==== 008ee070  FUN_008ee070  size=1832

void FUN_008ee070(long param_1,long *param_2,long param_3)

{
  ulong uVar1;
  byte bVar2;
  long *plVar3;
  undefined8 uVar4;
  ulong *__dest;
  byte *pbVar5;
  long lVar6;
  ulong uVar7;
  void *pvVar8;
  long lVar9;
  undefined4 uVar10;
  ulong uVar11;
  void *pvVar12;
  ulong *puVar13;
  uint uVar14;
  undefined8 *puVar15;
  
  if ((ulong)param_2[5] < (ulong)param_2[4]) {
    param_2[5] = param_2[5] + 1;
  }
  else if ((char)param_2[8] == '\0') {
    lVar6 = param_2[6];
    param_2[6] = param_2[3];
    param_2[7] = param_2[7] + lVar6;
    param_2[4] = param_2[2] + param_2[3] + -1;
    param_2[5] = param_2[2];
    plVar3 = (long *)FUN_018f82d0(*param_2);
    if ((*(byte *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x20) & 5) != 0) {
      lVar6 = *(long *)(*param_2 + 8);
      param_2[6] = lVar6;
      param_2[4] = param_2[2] + lVar6;
      *(undefined1 *)(param_2[2] + lVar6) = 0;
      *(undefined1 *)(param_2 + 8) = 1;
    }
  }
  puVar15 = *(undefined8 **)(param_3 + 0x40);
  if (*(long *)(param_3 + 0x48) - (long)puVar15 < 0x18) {
    pvVar12 = *(void **)(param_3 + 0x38);
    if (pvVar12 == (void *)0x0) {
      if (*(long *)(param_3 + 0x28) == 0) {
        uVar4 = FUN_0068b3fc(1);
        *(undefined8 *)(param_3 + 0x28) = uVar4;
        *(undefined8 *)(param_3 + 0x30) = uVar4;
      }
      uVar11 = *(ulong *)(param_3 + 0x50);
      pvVar8 = (void *)0x0;
    }
    else {
      lVar6 = *(long *)(param_3 + 0x48) - (long)pvVar12;
      uVar11 = lVar6 + (lVar6 + 1U >> 1);
      pvVar8 = pvVar12;
    }
    uVar7 = ((long)puVar15 - (long)pvVar8) + 0x18;
    if (uVar7 <= uVar11) {
      uVar7 = uVar11;
    }
    if (uVar7 == 0) {
      free(pvVar12);
      pvVar12 = (void *)0x0;
    }
    else {
      pvVar12 = realloc(pvVar12,uVar7);
    }
    puVar15 = (undefined8 *)((long)pvVar12 + ((long)puVar15 - (long)pvVar8));
    *(void **)(param_3 + 0x38) = pvVar12;
    *(ulong *)(param_3 + 0x48) = (long)pvVar12 + uVar7;
  }
  *(undefined8 **)(param_3 + 0x40) = puVar15 + 3;
  puVar15[1] = 0;
  puVar15[2] = 0;
  *puVar15 = 0;
  *(undefined2 *)((long)puVar15 + 0x16) = 3;
  while( true ) {
    pbVar5 = (byte *)param_2[5];
    bVar2 = *pbVar5;
    if ((0x20 < bVar2) || ((1L << ((ulong)bVar2 & 0x3f) & 0x100002600U) == 0)) break;
    if (pbVar5 < (byte *)param_2[4]) {
      param_2[5] = (long)(pbVar5 + 1);
    }
    else if ((char)param_2[8] == '\0') {
      lVar6 = param_2[6];
      param_2[6] = param_2[3];
      param_2[7] = param_2[7] + lVar6;
      param_2[4] = param_2[2] + param_2[3] + -1;
      param_2[5] = param_2[2];
      plVar3 = (long *)FUN_018f82d0(*param_2);
      if ((*(byte *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x20) & 5) != 0) {
        lVar6 = *(long *)(*param_2 + 8);
        param_2[6] = lVar6;
        param_2[4] = param_2[2] + lVar6;
        *(undefined1 *)(param_2[2] + lVar6) = 0;
        *(undefined1 *)(param_2 + 8) = 1;
      }
    }
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    if (bVar2 == 0x7d) {
      if (pbVar5 < (byte *)param_2[4]) {
        param_2[5] = (long)(pbVar5 + 1);
      }
      else if ((char)param_2[8] == '\0') {
        lVar6 = param_2[6];
        param_2[6] = param_2[3];
        param_2[7] = param_2[7] + lVar6;
        param_2[4] = param_2[2] + param_2[3] + -1;
        param_2[5] = param_2[2];
        plVar3 = (long *)FUN_018f82d0(*param_2);
        if ((*(byte *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x20) & 5) != 0) {
          lVar6 = *(long *)(*param_2 + 8);
          param_2[6] = lVar6;
          param_2[4] = param_2[2] + lVar6;
          *(undefined1 *)(param_2[2] + lVar6) = 0;
          *(undefined1 *)(param_2 + 8) = 1;
        }
      }
      lVar6 = *(long *)(param_3 + 0x40);
      *(undefined2 *)(lVar6 + -2) = 3;
      *(undefined8 *)(lVar6 + -0x18) = 0;
      *(undefined8 *)(lVar6 + -0x10) = 0;
    }
    else {
      if (bVar2 == 0x22) {
        uVar14 = 0;
        do {
          FUN_008ed8cc(param_1,param_2,param_3,1);
          if (*(int *)(param_1 + 0x30) != 0) {
            return;
          }
          while( true ) {
            pbVar5 = (byte *)param_2[5];
            bVar2 = *pbVar5;
            if ((0x20 < bVar2) || ((1L << ((ulong)bVar2 & 0x3f) & 0x100002600U) == 0)) break;
            if (pbVar5 < (byte *)param_2[4]) {
              param_2[5] = (long)(pbVar5 + 1);
            }
            else if ((char)param_2[8] == '\0') {
              lVar6 = param_2[6];
              param_2[6] = param_2[3];
              param_2[7] = param_2[7] + lVar6;
              param_2[4] = param_2[2] + param_2[3] + -1;
              param_2[5] = param_2[2];
              plVar3 = (long *)FUN_018f82d0(*param_2);
              if ((*(byte *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x20) & 5) != 0) {
                lVar6 = *(long *)(*param_2 + 8);
                param_2[6] = lVar6;
                param_2[4] = param_2[2] + lVar6;
                *(undefined1 *)(param_2[2] + lVar6) = 0;
                *(undefined1 *)(param_2 + 8) = 1;
              }
            }
          }
          if (*(int *)(param_1 + 0x30) != 0) {
            return;
          }
          if (bVar2 != 0x3a) {
            lVar6 = param_2[7];
            lVar9 = param_2[2];
            uVar10 = 5;
            goto LAB_008ee5ec;
          }
          do {
            if (pbVar5 < (byte *)param_2[4]) {
              param_2[5] = (long)(pbVar5 + 1);
            }
            else if ((char)param_2[8] == '\0') {
              lVar6 = param_2[6];
              param_2[6] = param_2[3];
              param_2[7] = param_2[7] + lVar6;
              param_2[4] = param_2[2] + param_2[3] + -1;
              param_2[5] = param_2[2];
              plVar3 = (long *)FUN_018f82d0(*param_2);
              if ((*(byte *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x20) & 5) != 0) {
                lVar6 = *(long *)(*param_2 + 8);
                param_2[6] = lVar6;
                param_2[4] = param_2[2] + lVar6;
                *(undefined1 *)(param_2[2] + lVar6) = 0;
                *(undefined1 *)(param_2 + 8) = 1;
              }
            }
            pbVar5 = (byte *)param_2[5];
          } while ((*pbVar5 < 0x21) && ((1L << ((ulong)*pbVar5 & 0x3f) & 0x100002600U) != 0));
          if (*(int *)(param_1 + 0x30) != 0) {
            return;
          }
          FUN_008ece28(param_1,param_2,param_3);
          if (*(int *)(param_1 + 0x30) != 0) {
            return;
          }
          while( true ) {
            pbVar5 = (byte *)param_2[5];
            bVar2 = *pbVar5;
            if ((0x20 < bVar2) || ((1L << ((ulong)bVar2 & 0x3f) & 0x100002600U) == 0)) break;
            if (pbVar5 < (byte *)param_2[4]) {
              param_2[5] = (long)(pbVar5 + 1);
            }
            else if ((char)param_2[8] == '\0') {
              lVar6 = param_2[6];
              param_2[6] = param_2[3];
              param_2[7] = param_2[7] + lVar6;
              param_2[4] = param_2[2] + param_2[3] + -1;
              param_2[5] = param_2[2];
              plVar3 = (long *)FUN_018f82d0(*param_2);
              if ((*(byte *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x20) & 5) != 0) {
                lVar6 = *(long *)(*param_2 + 8);
                param_2[6] = lVar6;
                param_2[4] = param_2[2] + lVar6;
                *(undefined1 *)(param_2[2] + lVar6) = 0;
                *(undefined1 *)(param_2 + 8) = 1;
              }
            }
          }
          if (*(int *)(param_1 + 0x30) != 0) {
            return;
          }
          uVar14 = uVar14 + 1;
          if (bVar2 != 0x2c) {
            if (bVar2 == 0x7d) {
              if (pbVar5 < (byte *)param_2[4]) {
                param_2[5] = (long)(pbVar5 + 1);
              }
              else if ((char)param_2[8] == '\0') {
                lVar6 = param_2[6];
                param_2[6] = param_2[3];
                param_2[7] = param_2[7] + lVar6;
                param_2[4] = param_2[2] + param_2[3] + -1;
                param_2[5] = param_2[2];
                plVar3 = (long *)FUN_018f82d0(*param_2);
                if ((*(byte *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x20) & 5) != 0) {
                  lVar6 = *(long *)(*param_2 + 8);
                  param_2[6] = lVar6;
                  param_2[4] = param_2[2] + lVar6;
                  *(undefined1 *)(param_2[2] + lVar6) = 0;
                  *(undefined1 *)(param_2 + 8) = 1;
                }
              }
              puVar15 = *(undefined8 **)(param_3 + 0x18);
              pvVar12 = (void *)(*(long *)(param_3 + 0x40) + (ulong)uVar14 * -0x30);
              *(void **)(param_3 + 0x40) = pvVar12;
              *(undefined2 *)((long)pvVar12 + -2) = 3;
              if (uVar14 == 0) {
                *(undefined8 *)((long)pvVar12 + -0x10) = 0;
                goto LAB_008ee780;
              }
              puVar13 = (ulong *)*puVar15;
              uVar11 = (ulong)uVar14 * 0x30;
              if ((puVar13 == (ulong *)0x0) || (uVar7 = puVar13[1], *puVar13 < uVar7 + uVar11)) {
                uVar1 = puVar15[1];
                if ((ulong)puVar15[1] <= uVar11) {
                  uVar1 = uVar11;
                }
                if (puVar15[3] == 0) {
                  uVar4 = FUN_0068b3fc(1);
                  puVar15[3] = uVar4;
                  puVar15[4] = uVar4;
                }
                __dest = (ulong *)(uVar1 + 0x18);
                if ((__dest != (ulong *)0x0) &&
                   (__dest = (ulong *)malloc((size_t)__dest), __dest != (ulong *)0x0)) {
                  uVar7 = 0;
                  __dest[2] = (ulong)puVar13;
                  *__dest = uVar1;
                  __dest[1] = 0;
                  *puVar15 = __dest;
                  puVar13 = __dest;
                  goto LAB_008ee758;
                }
              }
              else {
LAB_008ee758:
                __dest = (ulong *)((long)puVar13 + uVar7 + 0x18);
                puVar13[1] = uVar7 + uVar11;
              }
              *(ulong **)((long)pvVar12 + -0x10) = __dest;
              memcpy(__dest,pvVar12,uVar11);
LAB_008ee780:
              *(uint *)((long)pvVar12 + -0x18) = uVar14;
              *(uint *)((long)pvVar12 + -0x14) = uVar14;
              return;
            }
            lVar6 = param_2[7];
            lVar9 = param_2[2];
            uVar10 = 6;
            goto LAB_008ee5ec;
          }
          do {
            if (pbVar5 < (byte *)param_2[4]) {
              param_2[5] = (long)(pbVar5 + 1);
            }
            else if ((char)param_2[8] == '\0') {
              lVar6 = param_2[6];
              param_2[6] = param_2[3];
              param_2[7] = param_2[7] + lVar6;
              param_2[4] = param_2[2] + param_2[3] + -1;
              param_2[5] = param_2[2];
              plVar3 = (long *)FUN_018f82d0(*param_2);
              if ((*(byte *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x20) & 5) != 0) {
                lVar6 = *(long *)(*param_2 + 8);
                param_2[6] = lVar6;
                param_2[4] = param_2[2] + lVar6;
                *(undefined1 *)(param_2[2] + lVar6) = 0;
                *(undefined1 *)(param_2 + 8) = 1;
              }
            }
            pbVar5 = (byte *)param_2[5];
            bVar2 = *pbVar5;
          } while ((bVar2 < 0x21) && ((1L << ((ulong)bVar2 & 0x3f) & 0x100002600U) != 0));
          if (*(int *)(param_1 + 0x30) != 0) {
            return;
          }
        } while (bVar2 == 0x22);
      }
      lVar6 = param_2[7];
      lVar9 = param_2[2];
      uVar10 = 4;
LAB_008ee5ec:
      *(undefined4 *)(param_1 + 0x30) = uVar10;
      *(byte **)(param_1 + 0x38) = pbVar5 + (lVar6 - lVar9);
    }
  }
  return;
}


// ==== 008ee798  FUN_008ee798  size=1428

void FUN_008ee798(long param_1,long *param_2,long param_3)

{
  ulong uVar1;
  byte bVar2;
  long *plVar3;
  undefined8 uVar4;
  ulong *__dest;
  byte *pbVar5;
  long lVar6;
  ulong uVar7;
  void *pvVar8;
  long lVar9;
  ulong uVar10;
  void *pvVar11;
  ulong *puVar12;
  uint uVar13;
  undefined8 *puVar14;
  
  if ((ulong)param_2[5] < (ulong)param_2[4]) {
    param_2[5] = param_2[5] + 1;
  }
  else if ((char)param_2[8] == '\0') {
    lVar6 = param_2[6];
    param_2[6] = param_2[3];
    param_2[7] = param_2[7] + lVar6;
    param_2[4] = param_2[2] + param_2[3] + -1;
    param_2[5] = param_2[2];
    plVar3 = (long *)FUN_018f82d0(*param_2);
    if ((*(byte *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x20) & 5) != 0) {
      lVar6 = *(long *)(*param_2 + 8);
      param_2[6] = lVar6;
      param_2[4] = param_2[2] + lVar6;
      *(undefined1 *)(param_2[2] + lVar6) = 0;
      *(undefined1 *)(param_2 + 8) = 1;
    }
  }
  puVar14 = *(undefined8 **)(param_3 + 0x40);
  if (*(long *)(param_3 + 0x48) - (long)puVar14 < 0x18) {
    pvVar11 = *(void **)(param_3 + 0x38);
    if (pvVar11 == (void *)0x0) {
      if (*(long *)(param_3 + 0x28) == 0) {
        uVar4 = FUN_0068b3fc(1);
        *(undefined8 *)(param_3 + 0x28) = uVar4;
        *(undefined8 *)(param_3 + 0x30) = uVar4;
      }
      uVar10 = *(ulong *)(param_3 + 0x50);
      pvVar8 = (void *)0x0;
    }
    else {
      lVar6 = *(long *)(param_3 + 0x48) - (long)pvVar11;
      uVar10 = lVar6 + (lVar6 + 1U >> 1);
      pvVar8 = pvVar11;
    }
    uVar7 = ((long)puVar14 - (long)pvVar8) + 0x18;
    if (uVar7 <= uVar10) {
      uVar7 = uVar10;
    }
    if (uVar7 == 0) {
      free(pvVar11);
      pvVar11 = (void *)0x0;
    }
    else {
      pvVar11 = realloc(pvVar11,uVar7);
    }
    puVar14 = (undefined8 *)((long)pvVar11 + ((long)puVar14 - (long)pvVar8));
    *(void **)(param_3 + 0x38) = pvVar11;
    *(ulong *)(param_3 + 0x48) = (long)pvVar11 + uVar7;
  }
  *(undefined8 **)(param_3 + 0x40) = puVar14 + 3;
  puVar14[1] = 0;
  puVar14[2] = 0;
  *puVar14 = 0;
  *(undefined2 *)((long)puVar14 + 0x16) = 4;
  while( true ) {
    pbVar5 = (byte *)param_2[5];
    bVar2 = *pbVar5;
    if ((0x20 < bVar2) || ((1L << ((ulong)bVar2 & 0x3f) & 0x100002600U) == 0)) break;
    if (pbVar5 < (byte *)param_2[4]) {
      param_2[5] = (long)(pbVar5 + 1);
    }
    else if ((char)param_2[8] == '\0') {
      lVar6 = param_2[6];
      param_2[6] = param_2[3];
      param_2[7] = param_2[7] + lVar6;
      param_2[4] = param_2[2] + param_2[3] + -1;
      param_2[5] = param_2[2];
      plVar3 = (long *)FUN_018f82d0(*param_2);
      if ((*(byte *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x20) & 5) != 0) {
        lVar6 = *(long *)(*param_2 + 8);
        param_2[6] = lVar6;
        param_2[4] = param_2[2] + lVar6;
        *(undefined1 *)(param_2[2] + lVar6) = 0;
        *(undefined1 *)(param_2 + 8) = 1;
      }
    }
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    if (bVar2 == 0x5d) {
      if (pbVar5 < (byte *)param_2[4]) {
        param_2[5] = (long)(pbVar5 + 1);
      }
      else if ((char)param_2[8] == '\0') {
        lVar6 = param_2[6];
        param_2[6] = param_2[3];
        param_2[7] = param_2[7] + lVar6;
        param_2[4] = param_2[2] + param_2[3] + -1;
        param_2[5] = param_2[2];
        plVar3 = (long *)FUN_018f82d0(*param_2);
        if ((*(byte *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x20) & 5) != 0) {
          lVar6 = *(long *)(*param_2 + 8);
          param_2[6] = lVar6;
          param_2[4] = param_2[2] + lVar6;
          *(undefined1 *)(param_2[2] + lVar6) = 0;
          *(undefined1 *)(param_2 + 8) = 1;
        }
      }
      lVar6 = *(long *)(param_3 + 0x40);
      *(undefined2 *)(lVar6 + -2) = 4;
      *(undefined8 *)(lVar6 + -0x18) = 0;
      *(undefined8 *)(lVar6 + -0x10) = 0;
    }
    else {
      uVar13 = 0;
      while (FUN_008ece28(param_1,param_2,param_3), *(int *)(param_1 + 0x30) == 0) {
        while( true ) {
          pbVar5 = (byte *)param_2[5];
          bVar2 = *pbVar5;
          if ((0x20 < bVar2) || ((1L << ((ulong)bVar2 & 0x3f) & 0x100002600U) == 0)) break;
          if (pbVar5 < (byte *)param_2[4]) {
            param_2[5] = (long)(pbVar5 + 1);
          }
          else if ((char)param_2[8] == '\0') {
            lVar6 = param_2[6];
            param_2[6] = param_2[3];
            param_2[7] = param_2[7] + lVar6;
            param_2[4] = param_2[2] + param_2[3] + -1;
            param_2[5] = param_2[2];
            plVar3 = (long *)FUN_018f82d0(*param_2);
            if ((*(byte *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x20) & 5) != 0) {
              lVar6 = *(long *)(*param_2 + 8);
              param_2[6] = lVar6;
              param_2[4] = param_2[2] + lVar6;
              *(undefined1 *)(param_2[2] + lVar6) = 0;
              *(undefined1 *)(param_2 + 8) = 1;
            }
          }
        }
        if (*(int *)(param_1 + 0x30) != 0) {
          return;
        }
        uVar13 = uVar13 + 1;
        if (bVar2 != 0x2c) {
          if (bVar2 != 0x5d) {
            lVar6 = param_2[7];
            lVar9 = param_2[2];
            *(undefined4 *)(param_1 + 0x30) = 7;
            *(byte **)(param_1 + 0x38) = pbVar5 + (lVar6 - lVar9);
            return;
          }
          if (pbVar5 < (byte *)param_2[4]) {
            param_2[5] = (long)(pbVar5 + 1);
          }
          else if ((char)param_2[8] == '\0') {
            lVar6 = param_2[6];
            param_2[6] = param_2[3];
            param_2[7] = param_2[7] + lVar6;
            param_2[4] = param_2[2] + param_2[3] + -1;
            param_2[5] = param_2[2];
            plVar3 = (long *)FUN_018f82d0(*param_2);
            if ((*(byte *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x20) & 5) != 0) {
              lVar6 = *(long *)(*param_2 + 8);
              param_2[6] = lVar6;
              param_2[4] = param_2[2] + lVar6;
              *(undefined1 *)(param_2[2] + lVar6) = 0;
              *(undefined1 *)(param_2 + 8) = 1;
            }
          }
          puVar14 = *(undefined8 **)(param_3 + 0x18);
          pvVar11 = (void *)(*(long *)(param_3 + 0x40) + (ulong)uVar13 * -0x18);
          *(void **)(param_3 + 0x40) = pvVar11;
          *(undefined2 *)((long)pvVar11 + -2) = 4;
          if (uVar13 == 0) {
            *(undefined8 *)((long)pvVar11 + -0x10) = 0;
            goto LAB_008eed04;
          }
          puVar12 = (ulong *)*puVar14;
          uVar10 = (ulong)uVar13 * 0x18;
          if ((puVar12 == (ulong *)0x0) || (uVar7 = puVar12[1], *puVar12 < uVar7 + uVar10)) {
            uVar1 = puVar14[1];
            if ((ulong)puVar14[1] <= uVar10) {
              uVar1 = uVar10;
            }
            if (puVar14[3] == 0) {
              uVar4 = FUN_0068b3fc(1);
              puVar14[3] = uVar4;
              puVar14[4] = uVar4;
            }
            __dest = (ulong *)(uVar1 + 0x18);
            if ((__dest != (ulong *)0x0) &&
               (__dest = (ulong *)malloc((size_t)__dest), __dest != (ulong *)0x0)) {
              uVar7 = 0;
              __dest[2] = (ulong)puVar12;
              *__dest = uVar1;
              __dest[1] = 0;
              *puVar14 = __dest;
              puVar12 = __dest;
              goto LAB_008eecdc;
            }
          }
          else {
LAB_008eecdc:
            __dest = (ulong *)((long)puVar12 + uVar7 + 0x18);
            puVar12[1] = uVar7 + uVar10;
          }
          *(ulong **)((long)pvVar11 + -0x10) = __dest;
          memcpy(__dest,pvVar11,uVar10);
LAB_008eed04:
          *(uint *)((long)pvVar11 + -0x18) = uVar13;
          *(uint *)((long)pvVar11 + -0x14) = uVar13;
          return;
        }
        do {
          if (pbVar5 < (byte *)param_2[4]) {
            param_2[5] = (long)(pbVar5 + 1);
          }
          else if ((char)param_2[8] == '\0') {
            lVar6 = param_2[6];
            param_2[6] = param_2[3];
            param_2[7] = param_2[7] + lVar6;
            param_2[4] = param_2[2] + param_2[3] + -1;
            param_2[5] = param_2[2];
            plVar3 = (long *)FUN_018f82d0(*param_2);
            if ((*(byte *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x20) & 5) != 0) {
              lVar6 = *(long *)(*param_2 + 8);
              param_2[6] = lVar6;
              param_2[4] = param_2[2] + lVar6;
              *(undefined1 *)(param_2[2] + lVar6) = 0;
              *(undefined1 *)(param_2 + 8) = 1;
            }
          }
          pbVar5 = (byte *)param_2[5];
        } while ((*pbVar5 < 0x21) && ((1L << ((ulong)*pbVar5 & 0x3f) & 0x100002600U) != 0));
        if (*(int *)(param_1 + 0x30) != 0) {
          return;
        }
      }
    }
  }
  return;
}


