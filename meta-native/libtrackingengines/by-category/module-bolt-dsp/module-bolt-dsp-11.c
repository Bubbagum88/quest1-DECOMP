// module-bolt-dsp part 11 of 15. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00a84b34  FUN_00a84b34  [none]
//   00a84c68  FUN_00a84c68  [none]
//   00a84c80  FUN_00a84c80  [none]
//   00a84f3c  FUN_00a84f3c  [none]
//   00a84fcc  FUN_00a84fcc  [none]
//   00a85264  FUN_00a85264  [none]
//   00a85438  FUN_00a85438  [none]
//   00a85718  FUN_00a85718  [none]
//   00a85818  FUN_00a85818  [none]
//   00ad9598  FUN_00ad9598  [none]
//   00ad95b8  FUN_00ad95b8  [none]
//   00ad97e0  FUN_00ad97e0  [none]
//   00ad9880  FUN_00ad9880  [none]
//   00afda74  FUN_00afda74  [none]
//   00afe000  FUN_00afe000  [none]
//   00afe244  FUN_00afe244  [none]
//   00afe358  FUN_00afe358  [none]
//   00afe45c  FUN_00afe45c  [none]
//   00afe658  FUN_00afe658  [none]
//   00afe754  FUN_00afe754  [none]
//   00b0ee08  FUN_00b0ee08  [none]
//   00b0ef30  FUN_00b0ef30  [none]
//   00b0f064  FUN_00b0f064  [none]
//   00b0f27c  FUN_00b0f27c  [none]
//   00b0f4c0  FUN_00b0f4c0  [none]
//   00b0f724  FUN_00b0f724  [none]
//   00b0f948  FUN_00b0f948  [none]
//   00b0fb6c  FUN_00b0fb6c  [none]
//   00b0fdd8  FUN_00b0fdd8  [none]
//   00b1001c  FUN_00b1001c  [none]
//   00b1014c  FUN_00b1014c  [none]
//   00b10278  FUN_00b10278  [none]
//   00b104f4  FUN_00b104f4  [none]
//   00b10780  FUN_00b10780  [none]
//   00b107a0  FUN_00b107a0  [none]
//   00b107b4  FUN_00b107b4  [none]
//   00b107fc  FUN_00b107fc  [none]
//   00b10808  FUN_00b10808  [none]
//   00b10828  FUN_00b10828  [none]
//   00b1083c  FUN_00b1083c  [none]
//   00b10884  FUN_00b10884  [none]
//   00b10890  FUN_00b10890  [none]
//   00b108f4  FUN_00b108f4  [none]
//   00b10944  FUN_00b10944  [none]
//   00b10a74  FUN_00b10a74  [none]
//   00b10abc  FUN_00b10abc  [none]
//   00b10ac8  FUN_00b10ac8  [none]
//   00b10b5c  FUN_00b10b5c  [none]
//   00b10bdc  FUN_00b10bdc  [none]
//   00b10d54  FUN_00b10d54  [none]
//   00b10d9c  FUN_00b10d9c  [none]
//   00b10da8  FUN_00b10da8  [none]
//   00b10e34  FUN_00b10e34  [none]
//   00b10eac  FUN_00b10eac  [none]
//   00b11014  FUN_00b11014  [none]
//   00b1105c  FUN_00b1105c  [none]
//   00b11068  FUN_00b11068  [none]
//   00b110cc  FUN_00b110cc  [none]
//   00b1111c  FUN_00b1111c  [none]
//   00b11260  FUN_00b11260  [none]
//   00b112a8  FUN_00b112a8  [none]
//   00b112b4  FUN_00b112b4  [none]
//   00b11318  FUN_00b11318  [none]
//   00b11368  FUN_00b11368  [none]
//   00b114ac  FUN_00b114ac  [none]
//   00b114f4  FUN_00b114f4  [none]
//   00b11500  FUN_00b11500  [none]
//   00b11584  FUN_00b11584  [none]
//   00b115f4  FUN_00b115f4  [none]
//   00b11758  FUN_00b11758  [none]
//   00b117a0  FUN_00b117a0  [none]
//   00b117ac  FUN_00b117ac  [none]
//   00b11830  FUN_00b11830  [none]
//   00b118a0  FUN_00b118a0  [none]
//   00b11a04  FUN_00b11a04  [none]
//   00b11a4c  FUN_00b11a4c  [none]
//   00b11a58  FUN_00b11a58  [none]
//   00b11a78  FUN_00b11a78  [none]
//   00b11a8c  FUN_00b11a8c  [none]
//   00b11ad4  FUN_00b11ad4  [none]
//   00b11ae0  FUN_00b11ae0  [none]
//   00b11b00  FUN_00b11b00  [none]
//   00b11b14  FUN_00b11b14  [none]
//   00b11b5c  FUN_00b11b5c  [none]
//   00b11b68  FUN_00b11b68  [none]
//   00b11bd4  FUN_00b11bd4  [none]
//   00b11c2c  FUN_00b11c2c  [none]
//   00b11d6c  FUN_00b11d6c  [none]
//   00b11db4  FUN_00b11db4  [none]
//   00b11dc0  FUN_00b11dc0  [none]
//   00b11e2c  FUN_00b11e2c  [none]
//   00b11e84  FUN_00b11e84  [none]
//   00b11fc4  FUN_00b11fc4  [none]
//   00b1200c  FUN_00b1200c  [none]
//   00b12018  FUN_00b12018  [none]
//   00b120f4  FUN_00b120f4  [none]
//   00b125cc  FUN_00b125cc  [none]
//   00b12634  FUN_00b12634  [none]
//   00b12718  FUN_00b12718  [none]
//   00b12834  FUN_00b12834  [none]
//   00b12904  FUN_00b12904  [none]
//   00b129d4  FUN_00b129d4  [none]
//   00b130d4  FUN_00b130d4  [none]
//   00b132ac  FUN_00b132ac  [none]
//   00b133a8  FUN_00b133a8  [none]
//   00b134c0  FUN_00b134c0  [none]
//   00b13550  FUN_00b13550  [none]
//   00b13904  FUN_00b13904  [none]
//   00b13a1c  FUN_00b13a1c  [none]
//   00b13aac  FUN_00b13aac  [none]
//   00b13bb8  FUN_00b13bb8  [none]
//   00b13c94  FUN_00b13c94  [none]
//   00b1417c  FUN_00b1417c  [none]
//   00b14258  FUN_00b14258  [none]
//   00b14764  FUN_00b14764  [none]
//   00b147a0  FUN_00b147a0  [none]
//   00b147dc  FUN_00b147dc  [none]
//   00b14818  FUN_00b14818  [none]
//   00b14854  FUN_00b14854  [none]
//   00b14890  FUN_00b14890  [none]
//   00b148cc  FUN_00b148cc  [none]
//   00b14908  FUN_00b14908  [none]
//   00b14944  FUN_00b14944  [none]
//   00b14980  FUN_00b14980  [none]
//   00b149bc  FUN_00b149bc  [none]
//   00b149f8  FUN_00b149f8  [none]
//   00b14a34  FUN_00b14a34  [none]
//   00b14a70  FUN_00b14a70  [none]
//   00b14aac  FUN_00b14aac  [none]
//   00b14ae8  FUN_00b14ae8  [none]
//   00b14b24  FUN_00b14b24  [none]
//   00b14b60  FUN_00b14b60  [none]
//   00b14b9c  FUN_00b14b9c  [none]
//   00b14bd8  FUN_00b14bd8  [none]
//   00b14c14  FUN_00b14c14  [none]
//   00b14c50  FUN_00b14c50  [none]
//   00b14c8c  FUN_00b14c8c  [none]
//   00b14cc8  FUN_00b14cc8  [none]
//   00b14d04  FUN_00b14d04  [none]
//   00b14d40  FUN_00b14d40  [none]
//   00b14d7c  FUN_00b14d7c  [none]
//   00b14db8  FUN_00b14db8  [none]
//   00b14df4  FUN_00b14df4  [none]
//   00b14e30  FUN_00b14e30  [none]
//   00b14e6c  FUN_00b14e6c  [none]
//   00b14ea8  FUN_00b14ea8  [none]
//   00b14ee4  FUN_00b14ee4  [none]
//   00b14f20  FUN_00b14f20  [none]
//   00b14f5c  FUN_00b14f5c  [none]
//   00b14f98  FUN_00b14f98  [none]
//   00b14fd4  FUN_00b14fd4  [none]
//   00b15010  FUN_00b15010  [none]
//   00b1504c  FUN_00b1504c  [none]
//   00b15088  FUN_00b15088  [none]
//   00b150c4  FUN_00b150c4  [none]
//   00b15100  FUN_00b15100  [none]
//   00b1513c  FUN_00b1513c  [none]
//   00b15178  FUN_00b15178  [none]
//   00b151b4  FUN_00b151b4  [none]
//   00b151f0  FUN_00b151f0  [none]
//   00b1522c  FUN_00b1522c  [none]
//   00b15268  FUN_00b15268  [none]
//   00b152a4  FUN_00b152a4  [none]
//   00b152e0  FUN_00b152e0  [none]
//   00b1531c  FUN_00b1531c  [none]
//   00b15358  FUN_00b15358  [none]
//   00b15394  FUN_00b15394  [none]
//   00b153d0  FUN_00b153d0  [none]
//   00b1540c  FUN_00b1540c  [none]
//   00b15448  FUN_00b15448  [none]
//   00b15484  FUN_00b15484  [none]
//   00b154c0  FUN_00b154c0  [none]
//   00b154fc  FUN_00b154fc  [none]
//   00b15538  FUN_00b15538  [none]
//   00b15574  FUN_00b15574  [none]
//   00b155b0  FUN_00b155b0  [none]
//   00b155ec  FUN_00b155ec  [none]
//   00b15628  FUN_00b15628  [none]
//   00b15664  FUN_00b15664  [none]
//   00b156a0  FUN_00b156a0  [none]
//   00b156dc  FUN_00b156dc  [none]
//   00b15718  FUN_00b15718  [none]
//   00b15754  FUN_00b15754  [none]
//   00b15790  FUN_00b15790  [none]
//   00b157cc  FUN_00b157cc  [none]
//   00b15808  FUN_00b15808  [none]
//   00b15844  FUN_00b15844  [none]
//   00b15880  FUN_00b15880  [none]
//   00b158bc  FUN_00b158bc  [none]
//   00b158f8  FUN_00b158f8  [none]
//   00b15934  FUN_00b15934  [none]
//   00b15970  FUN_00b15970  [none]
//   00b159ac  FUN_00b159ac  [none]
//   00b159e8  FUN_00b159e8  [none]
//   00b15a24  FUN_00b15a24  [none]
//   00b15a60  FUN_00b15a60  [none]
//   00b15a9c  FUN_00b15a9c  [none]
//   00b15ad8  FUN_00b15ad8  [none]
//   00b15b14  FUN_00b15b14  [none]
//   00b15b50  FUN_00b15b50  [none]

// ==== 00a84b34  FUN_00a84b34  size=260

void FUN_00a84b34(long *param_1)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  void *__ptr;
  long *plVar4;
  
  plVar4 = param_1 + 10;
  *param_1 = (long)(PTR_DAT_0199bf38 + 0x10);
  uVar3 = FUN_01910b50(plVar4);
  if ((uVar3 & 1) == 0) {
    uVar1 = (ulong)(*(byte *)(param_1 + 7) >> 1);
    lVar2 = (long)param_1 + 0x39;
    if ((*(byte *)(param_1 + 7) & 1) != 0) {
      uVar1 = param_1[8];
      lVar2 = param_1[9];
    }
                    /* try { // try from 00a84c1c to 00a84c37 has its CatchHandler @ 00a84c3c */
                    /* WARNING: Subroutine does not return */
    FUN_006c3678(1,"(lk.try_lock())",
                 "[StackAllocator] {}: internal error: Allocator being destroyed while in use",0x4b,
                 lVar2,uVar1);
  }
                    /* try { // try from 00a84b80 to 00a84b83 has its CatchHandler @ 00a84c38 */
  (**(code **)(*(long *)param_1[6] + 0x18))((long *)param_1[6],param_1[0xf]);
  if ((uVar3 & 1) != 0) {
    FUN_01910b6c(plVar4);
  }
  __ptr = (void *)param_1[0x13];
  if (__ptr != (void *)0x0) {
    param_1[0x14] = (long)__ptr;
    free(__ptr);
  }
  FUN_01910d74(plVar4);
  *param_1 = (long)(PTR_DAT_0199bef0 + 0x10);
  if ((*(byte *)(param_1 + 7) & 1) != 0) {
    free((void *)param_1[9]);
  }
  plVar4 = (long *)param_1[6];
  param_1[6] = 0;
  if (plVar4 == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00a84bec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar4 + 8))();
  return;
}


// ==== 00a84c68  FUN_00a84c68  size=24

void FUN_00a84c68(void *param_1)

{
  FUN_00a84b34();
  free(param_1);
  return;
}


// ==== 00a84c80  FUN_00a84c80  size=700

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a84c80(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined *param_5,undefined8 param_6)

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
  undefined *local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 *local_170;
  undefined1 *local_168;
  long local_160;
  ulong uStack_158;
  undefined1 auStack_150 [128];
  undefined *local_d0;
  undefined8 uStack_c8;
  ulong local_c0;
  undefined *puStack_b8;
  undefined8 **local_b0;
  undefined8 uStack_a8;
  undefined8 *local_a0;
  undefined *puStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  long local_80;
  long lStack_78;
  undefined8 **local_70;
  
  puVar5 = PTR_DAT_01997348;
  uVar8 = param_2[1];
  puVar18 = (undefined *)*param_2;
  uVar22 = param_2[3];
  uVar20 = param_2[2];
  local_170 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_158 = _UNK_004125e8;
  local_160 = _DAT_004125e0;
  local_168 = auStack_150;
                    /* try { // try from 00a84cdc to 00a84cdf has its CatchHandler @ 00a84f18 */
  puVar7 = (undefined1 *)FUN_01804624();
  puVar1 = puVar7 + 0x12;
  do {
    uVar17 = (long)puVar1 - (long)puVar7;
    if (uStack_158 < uVar17 + local_160) {
                    /* try { // try from 00a84d24 to 00a84d2b has its CatchHandler @ 00a84f14 */
      (*(code *)*local_170)(&local_170);
    }
    uVar10 = uStack_158 - local_160;
    uVar3 = uVar10;
    if (uVar17 <= uVar10) {
      uVar3 = uVar17;
    }
    if (uVar3 != 0) {
      puVar9 = local_168 + local_160;
      puVar12 = puVar7;
      uVar14 = uVar3;
      if ((7 < uVar3) && ((puVar7 + uVar3 <= puVar9 || (local_168 + local_160 + uVar3 <= puVar7))))
      {
        if (uVar3 < 0x20) {
          uVar15 = 0;
        }
        else {
          uVar15 = uVar3 & 0xffffffffffffffe0;
          puVar11 = (undefined8 *)(local_168 + local_160 + 0x10);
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
          if (uVar3 == uVar15) goto LAB_00a84cf4;
          if ((uVar3 & 0x18) == 0) {
            puVar9 = puVar9 + uVar15;
            puVar12 = puVar7 + uVar15;
            uVar14 = uVar3 & 0x1f;
            goto LAB_00a84e1c;
          }
        }
        if (uVar10 <= uVar17) {
          uVar17 = uVar10;
        }
        uVar10 = uVar17 & 0xfffffffffffffff8;
        puVar9 = puVar9 + uVar10;
        lVar16 = uVar15 - uVar10;
        puVar11 = (undefined8 *)(local_168 + local_160 + uVar15);
        puVar13 = (undefined8 *)(puVar7 + uVar15);
        do {
          lVar16 = lVar16 + 8;
          *puVar11 = *puVar13;
          puVar11 = puVar11 + 1;
          puVar13 = puVar13 + 1;
        } while (lVar16 != 0);
        puVar12 = puVar7 + uVar10;
        uVar14 = uVar3 - uVar10;
        if (uVar17 == uVar10) goto LAB_00a84cf4;
      }
LAB_00a84e1c:
      do {
        uVar14 = uVar14 - 1;
        *puVar9 = *puVar12;
        puVar9 = puVar9 + 1;
        puVar12 = puVar12 + 1;
      } while (uVar14 != 0);
    }
LAB_00a84cf4:
    puVar6 = PTR_DAT_01997350;
    puVar7 = puVar7 + uVar3;
    local_160 = local_160 + uVar3;
    if (puVar7 == puVar1) {
      uStack_88 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 00a84e50 to 00a84f13 has its CatchHandler @ 00a84f18 */
      local_d0 = puVar2;
      local_c0 = local_160;
      puStack_b8 = (undefined *)local_160;
      local_b0 = &local_170;
      local_90 = param_1;
      FUN_0068fde8(&local_d0,"Check \'{}\' failed: ",0x13,0xc,&local_90,0);
      local_c0 = local_160;
      puStack_b8 = (undefined *)local_160;
      local_d0 = puVar2;
      local_b0 = &local_170;
      local_90 = param_5;
      uStack_88 = param_6;
      FUN_0068fde8(&local_d0,param_3,param_4,0xd,&local_90,0);
      local_c0 = (ulong)&local_190 | 8;
      local_a0 = &uStack_178;
      puStack_b8 = PTR_FUN_0199bf40;
      puStack_98 = PTR_FUN_0199bf40;
      local_90 = puVar6 + 0x10;
      local_70 = &local_170;
      local_80 = local_160;
      lStack_78 = local_160;
      uStack_c8 = 0;
      uStack_a8 = 0;
      local_190 = puVar18;
      uStack_188 = uVar8;
      local_180 = uVar20;
      uStack_178 = uVar22;
      local_d0 = puVar18;
      local_b0 = (undefined8 **)uVar20;
      FUN_0068fde8(&local_90,"\n  {}: {}\n  {}: {}",0x12,0xfcfc,&local_d0,0);
      uVar8 = FUN_0068fc8c(&local_170);
                    /* catch() { ... } // from try @ 00a84d24 with catch @ 00a84f14 */
                    /* catch() { ... } // from try @ 00a84cdc with catch @ 00a84f18
                       catch() { ... } // from try @ 00a84e50 with catch @ 00a84f18 */
      local_170 = (undefined8 *)(puVar5 + 0x10);
      if (local_168 != auStack_150) {
        free(local_168);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar8);
    }
  } while( true );
}


// ==== 00a84f3c  FUN_00a84f3c  size=144

void FUN_00a84f3c(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_00a84fcc(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00a84fcc  FUN_00a84fcc  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00a84fcc(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 00a85020 to 00a85027 has its CatchHandler @ 00a8523c */
  local_290 = auStack_278;
  FUN_00a85264(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00a851cc;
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
                    /* try { // try from 00a850a4 to 00a85237 has its CatchHandler @ 00a85240 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_00a8510c:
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
    goto LAB_00a8510c;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00a851a8:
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
    goto LAB_00a851a8;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00a851cc:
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


// ==== 00a85264  FUN_00a85264  size=388

void FUN_00a85264(undefined8 *param_1,undefined4 *param_2,long param_3)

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
                    /* try { // try from 00a852bc to 00a852c7 has its CatchHandler @ 00a8540c */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 00a852e0 to 00a852eb has its CatchHandler @ 00a853f0 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 00a852f4 to 00a852ff has its CatchHandler @ 00a853e8 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 00a85300 to 00a85333 has its CatchHandler @ 00a853f4 */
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
                    /* try { // try from 00a8536c to 00a853b3 has its CatchHandler @ 00a8541c */
  FUN_018f8e88(&local_130,*param_2);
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


// ==== 00a85438  FUN_00a85438  size=736

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a85438(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined *param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  undefined1 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  undefined1 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 *local_180;
  undefined1 *local_178;
  long local_170;
  ulong uStack_168;
  undefined1 auStack_160 [128];
  undefined *local_e0;
  undefined8 uStack_d8;
  long local_d0;
  long lStack_c8;
  undefined8 **local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  long local_80;
  long lStack_78;
  undefined8 **local_70;
  
  puVar8 = PTR_DAT_01997348;
  puVar4 = (undefined *)*param_2;
  uVar5 = param_2[1];
  uVar11 = param_2[2];
  uVar6 = param_2[3];
  local_180 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_168 = _UNK_004125e8;
  local_170 = _DAT_004125e0;
  local_178 = auStack_160;
                    /* try { // try from 00a854a0 to 00a854a3 has its CatchHandler @ 00a856f4 */
  puVar10 = (undefined1 *)FUN_01804624();
  puVar1 = puVar10 + 0x12;
  do {
    uVar20 = (long)puVar1 - (long)puVar10;
    if (uStack_168 < uVar20 + local_170) {
                    /* try { // try from 00a854f8 to 00a854ff has its CatchHandler @ 00a856f0 */
      (*(code *)*local_180)(&local_180);
    }
    uVar13 = uStack_168 - local_170;
    uVar3 = uVar13;
    if (uVar20 <= uVar13) {
      uVar3 = uVar20;
    }
    if (uVar3 != 0) {
      puVar12 = local_178 + local_170;
      puVar15 = puVar10;
      uVar17 = uVar3;
      if ((7 < uVar3) &&
         ((puVar10 + uVar3 <= puVar12 || (local_178 + local_170 + uVar3 <= puVar10)))) {
        if (uVar3 < 0x20) {
          uVar18 = 0;
        }
        else {
          uVar18 = uVar3 & 0xffffffffffffffe0;
          puVar14 = (undefined8 *)(local_178 + local_170 + 0x10);
          puVar16 = (undefined8 *)(puVar10 + 0x10);
          uVar17 = uVar18;
          do {
            puVar7 = puVar16 + -1;
            uVar21 = puVar16[-2];
            uVar23 = puVar16[1];
            uVar22 = *puVar16;
            uVar17 = uVar17 - 0x20;
            puVar16 = puVar16 + 4;
            puVar14[-1] = *puVar7;
            puVar14[-2] = uVar21;
            puVar14[1] = uVar23;
            *puVar14 = uVar22;
            puVar14 = puVar14 + 4;
          } while (uVar17 != 0);
          if (uVar3 == uVar18) goto LAB_00a854c8;
          if ((uVar3 & 0x18) == 0) {
            puVar12 = puVar12 + uVar18;
            puVar15 = puVar10 + uVar18;
            uVar17 = uVar3 & 0x1f;
            goto LAB_00a855f0;
          }
        }
        if (uVar13 <= uVar20) {
          uVar20 = uVar13;
        }
        uVar13 = uVar20 & 0xfffffffffffffff8;
        puVar12 = puVar12 + uVar13;
        lVar19 = uVar18 - uVar13;
        puVar14 = (undefined8 *)(local_178 + local_170 + uVar18);
        puVar16 = (undefined8 *)(puVar10 + uVar18);
        do {
          lVar19 = lVar19 + 8;
          *puVar14 = *puVar16;
          puVar14 = puVar14 + 1;
          puVar16 = puVar16 + 1;
        } while (lVar19 != 0);
        puVar15 = puVar10 + uVar13;
        uVar17 = uVar3 - uVar13;
        if (uVar20 == uVar13) goto LAB_00a854c8;
      }
LAB_00a855f0:
      do {
        uVar17 = uVar17 - 1;
        *puVar12 = *puVar15;
        puVar12 = puVar12 + 1;
        puVar15 = puVar15 + 1;
      } while (uVar17 != 0);
    }
LAB_00a854c8:
    puVar9 = PTR_DAT_01997350;
    puVar10 = puVar10 + uVar3;
    local_170 = local_170 + uVar3;
    if (puVar10 == puVar1) {
      uStack_88 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 00a85624 to 00a856ef has its CatchHandler @ 00a856f4 */
      local_e0 = puVar2;
      local_d0 = local_170;
      lStack_c8 = local_170;
      local_c0 = &local_180;
      local_90 = param_1;
      FUN_0068fde8(&local_e0,"Check \'{}\' failed: ",0x13,0xc,&local_90,0);
      lStack_c8 = 0;
      local_b0 = param_9;
      uStack_a8 = 0;
      uStack_b8 = 0;
      local_80 = local_170;
      lStack_78 = local_170;
      local_a0 = param_10;
      uStack_98 = 0;
      local_e0 = param_5;
      uStack_d8 = param_6;
      local_d0 = param_7;
      local_c0 = (undefined8 **)param_8;
      local_90 = puVar2;
      local_70 = &local_180;
      FUN_0068fde8(&local_90,param_3,param_4,0x4444d,&local_e0,0);
      local_90 = puVar9 + 0x10;
      local_70 = &local_180;
      uStack_a8 = 0;
      uStack_d8 = 0;
      lStack_c8 = 0;
      uStack_b8 = 0;
      local_80 = local_170;
      lStack_78 = local_170;
      local_e0 = puVar4;
      local_d0 = uVar5;
      local_c0 = (undefined8 **)uVar11;
      local_b0 = uVar6;
      FUN_0068fde8(&local_90,"\n  {}: {}\n  {}: {}",0x12,0x4c4c,&local_e0,0);
      uVar11 = FUN_0068fc8c(&local_180);
                    /* catch() { ... } // from try @ 00a854f8 with catch @ 00a856f0 */
                    /* catch() { ... } // from try @ 00a854a0 with catch @ 00a856f4
                       catch() { ... } // from try @ 00a85624 with catch @ 00a856f4 */
      local_180 = (undefined8 *)(puVar8 + 0x10);
      if (local_178 != auStack_160) {
        free(local_178);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar11);
    }
  } while( true );
}


// ==== 00a85718  FUN_00a85718  size=224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a85718(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00a85788 to 00a857b3 has its CatchHandler @ 00a857f8 */
  local_130 = param_5;
  uStack_128 = param_6;
  local_120 = param_7;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xed,&local_130,0);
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


// ==== 00a85818  FUN_00a85818  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a85818(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_138 = 0;
  uStack_128 = 0;
  local_120 = param_9;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00a85894 to 00a858bf has its CatchHandler @ 00a85904 */
  local_150 = param_5;
  uStack_148 = param_6;
  local_140 = param_7;
  local_130 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x344d,&local_150,0);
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


// ==== 00ad9598  FUN_00ad9598  size=32

void FUN_00ad9598(long *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_0199c2e0;
  *(undefined4 *)(param_1 + 1) = param_2;
  *(undefined4 *)((long)param_1 + 0xc) = param_3;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *param_1 = (long)(puVar1 + 0x10);
  return;
}


// ==== 00ad95b8  FUN_00ad95b8  size=552

long FUN_00ad95b8(long param_1,ulong param_2)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  char *local_60;
  long lStack_58;
  char *local_50;
  undefined8 uStack_48;
  
  if (param_2 != 0) {
    uVar5 = FUN_00b181d8();
    if ((uVar5 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"HexagonIsStarted()","Failed on RpcMemory allocation: Hexagon uninitialized.",
                   0x36);
    }
    lVar6 = thunk_FUN_00b14854(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                               param_2 & 0xffffffff);
    if (lVar6 != 0) {
      iVar3 = thunk_FUN_00b148cc();
      if (iVar3 == 0) {
        local_60 = "fd";
        lStack_58 = 0;
        local_50 = "0";
        uStack_48 = 0;
                    /* WARNING: Subroutine does not return */
        FUN_006ee780("fd != 0",&local_60,&DAT_0040e0d9,0);
      }
      *(ulong *)(param_1 + 0x18) = param_2;
      iVar4 = FUN_00b1892c(lVar6,param_2,(undefined8 *)(param_1 + 0x10),3,iVar3);
      puVar2 = PTR_PTR_0199c2d0;
      if (iVar4 == 0) {
        *(undefined1 *)(param_1 + 0x20) = 1;
        uVar1 = *(uint *)(puVar2 + 0x10);
      }
      else {
        if ((PTR_PTR_0199c2d0[0x10] & 0xf) != 0) {
          FUN_006e48d0(PTR_PTR_0199c2d0,1,"Failed to map memory with return code {}",0x28,
                       (long)iVar4);
        }
        uVar1 = *(uint *)(puVar2 + 0x10);
      }
      if (2 < (uVar1 & 0xf)) {
        FUN_00ad9880(PTR_PTR_0199c2d0,3,"Allocated addr {}, with FD {}, and virtAddr {:#x}",0x31,
                     lVar6,(long)iVar3,*(undefined8 *)(param_1 + 0x10));
      }
      uVar5 = param_2 >> 1;
      if (0x3ff < uVar5) {
        uVar5 = 0x400;
      }
      iVar3 = FUN_00b18cd8(lVar6,param_2,uVar5);
      if (2 < (*(uint *)(puVar2 + 0x10) & 0xf)) {
        FUN_006e48d0(PTR_PTR_0199c2d0,3,"HexagonMemTest returned {}",0x1a,(long)iVar3);
      }
      if (iVar3 == 0) {
        return lVar6;
      }
      lStack_58 = (long)iVar3;
      local_60 = "memtestResult";
      local_50 = "0";
      uStack_48 = 0;
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("memtestResult == 0",&local_60,"Hexagon driver memory mapping failed",0x24);
    }
    if (2 < (*(uint *)(PTR_PTR_0199c2d0 + 0x10) & 0xf)) {
      FUN_0069c7cc(PTR_PTR_0199c2d0,3,"RPC Mem alloc failed with size {}",0x21,param_2);
    }
  }
  return 0;
}


// ==== 00ad97e0  FUN_00ad97e0  size=160

void FUN_00ad97e0(long param_1,long param_2)

{
  int iVar1;
  ulong uVar2;
  
  uVar2 = FUN_00b181d8();
  if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"HexagonIsStarted()","Failed on RpcMemory deallocation: Hexagon uninitialized.",
                 0x38);
  }
  if (param_2 != 0) {
    if (*(char *)(param_1 + 0x20) != '\0') {
      iVar1 = FUN_00b18b24(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18));
      if ((iVar1 != 0) && ((PTR_PTR_0199c2d0[0x10] & 0xf) != 0)) {
        FUN_006e48d0(PTR_PTR_0199c2d0,1,"Failed to unmap memory with return code {}",0x2a,
                     (long)iVar1);
      }
      *(undefined1 *)(param_1 + 0x20) = 0;
    }
    thunk_FUN_00b14890(param_2);
    return;
  }
  return;
}


// ==== 00ad9880  FUN_00ad9880  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ad9880(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 uStack_138;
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_138 = 0;
  uStack_128 = 0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00ad98f4 to 00ad991f has its CatchHandler @ 00ad9964 */
  local_140 = param_5;
  local_130 = param_6;
  local_120 = param_7;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x43e,&local_140,0);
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


// ==== 00afda74  FUN_00afda74  size=1308

void FUN_00afda74(undefined8 param_1,undefined8 *param_2,long param_3,int param_4,ulong param_5,
                 uint param_6)

{
  undefined8 uVar1;
  long *plVar2;
  undefined1 uVar3;
  void *pvVar4;
  undefined1 unaff_w25;
  undefined2 unaff_w26;
  byte bVar5;
  undefined8 local_78;
  undefined8 local_70;
  byte local_68;
  undefined4 uStack_67;
  undefined2 uStack_63;
  char cStack_61;
  char cStack_60;
  char cStack_5f;
  char cStack_5e;
  undefined4 uStack_5d;
  undefined1 local_59;
  void *local_58;
  
  local_70 = param_1;
  if (param_4 == 2) {
    local_68 = 0xc;
    uStack_67 = 0x65565241;
    uStack_63 = 0x6167;
    cStack_61 = '\0';
  }
  else if (param_4 == 1) {
    local_68 = 0x1c;
    uStack_67 = (undefined4)s_enableDescriptorVega_003ad302._6_6_;
    uStack_63 = SUB62(s_enableDescriptorVega_003ad302._6_6_,4);
    cStack_61 = (char)s_enableDescriptorVega_003ad302._12_2_;
    cStack_60 = SUB21(s_enableDescriptorVega_003ad302._12_2_,1);
    cStack_5f = (char)s_enableDescriptorVega_003ad302._14_6_;
    cStack_5e = SUB61(s_enableDescriptorVega_003ad302._14_6_,1);
    uStack_5d = SUB64(s_enableDescriptorVega_003ad302._14_6_,2);
    local_59 = 0;
  }
  else {
    if (param_4 != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_68 = 0x12;
    cStack_5f = 'a';
    cStack_5e = '\0';
    uStack_67 = (undefined4)s_SuperVega_003ad317._0_8_;
    uStack_63 = SUB82(s_SuperVega_003ad317._0_8_,4);
    cStack_61 = SUB81(s_SuperVega_003ad317._0_8_,6);
    cStack_60 = SUB81(s_SuperVega_003ad317._0_8_,7);
  }
                    /* try { // try from 00afdb24 to 00afdb43 has its CatchHandler @ 00afdfdc */
  FUN_00afe000(&local_78,&DAT_019c1258,&local_70,&local_68,&DAT_0040e0d9);
  uVar1 = local_78;
  local_78 = (void *)0x0;
  pvVar4 = (void *)*param_2;
  *param_2 = uVar1;
  if (pvVar4 == (void *)0x0) {
    local_78 = (void *)0x0;
  }
  else {
    FUN_01040418(pvVar4);
    free(pvVar4);
    pvVar4 = local_78;
    local_78 = (void *)0x0;
    if (pvVar4 != (void *)0x0) {
      FUN_01040418(pvVar4);
      free(pvVar4);
    }
  }
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  if (param_4 == 2) {
    local_68 = 0xc;
    uStack_67 = 0x65565241;
    uStack_63 = 0x6167;
    cStack_61 = '\0';
  }
  else if (param_4 == 1) {
    local_68 = 0x1c;
    uStack_67 = (undefined4)s_enableDescriptorVega_003ad302._6_6_;
    uStack_63 = SUB62(s_enableDescriptorVega_003ad302._6_6_,4);
    cStack_61 = (char)s_enableDescriptorVega_003ad302._12_2_;
    cStack_60 = SUB21(s_enableDescriptorVega_003ad302._12_2_,1);
    cStack_5f = (char)s_enableDescriptorVega_003ad302._14_6_;
    cStack_5e = SUB61(s_enableDescriptorVega_003ad302._14_6_,1);
    uStack_5d = SUB64(s_enableDescriptorVega_003ad302._14_6_,2);
    local_59 = 0;
  }
  else {
    if (param_4 != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_68 = 0x12;
    cStack_5f = 'a';
    cStack_5e = '\0';
    uStack_67 = (undefined4)s_SuperVega_003ad317._0_8_;
    uStack_63 = SUB82(s_SuperVega_003ad317._0_8_,4);
    cStack_61 = SUB81(s_SuperVega_003ad317._0_8_,6);
    cStack_60 = SUB81(s_SuperVega_003ad317._0_8_,7);
  }
                    /* try { // try from 00afdc24 to 00afdc37 has its CatchHandler @ 00afdfd8 */
  FUN_00afe244(&local_78,&DAT_019c1260,&local_68);
  uVar1 = local_78;
  local_78 = (void *)0x0;
  pvVar4 = (void *)param_2[1];
  param_2[1] = uVar1;
  if (pvVar4 == (void *)0x0) {
    local_78 = (void *)0x0;
  }
  else {
    FUN_00bead90(pvVar4);
    free(pvVar4);
    pvVar4 = local_78;
    local_78 = (void *)0x0;
    if (pvVar4 != (void *)0x0) {
      FUN_00bead90(pvVar4);
      free(pvVar4);
    }
  }
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  if (param_4 == 2) {
    uVar3 = 0;
    local_78 = (void *)CONCAT26(local_78._6_2_,0x616700000000);
    local_78 = (void *)CONCAT44(local_78._4_4_,0x65565241);
    bVar5 = 0xc;
  }
  else if (param_4 == 1) {
    unaff_w25 = 0x72;
    uVar3 = 0x70;
    bVar5 = 0x1c;
    unaff_w26 = 0x6f74;
    local_78 = (void *)CONCAT26(local_78._6_2_,0x697200000000);
    local_78 = (void *)CONCAT44(local_78._4_4_,0x63736544);
  }
  else {
    if (param_4 != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    unaff_w25 = 0;
    uVar3 = 0x65;
    bVar5 = 0x12;
    local_78 = (void *)CONCAT26(local_78._6_2_,0x567200000000);
    local_78 = (void *)CONCAT44(local_78._4_4_,0x65707553);
    unaff_w26 = 0x6167;
  }
                    /* try { // try from 00afdd18 to 00afdd1f has its CatchHandler @ 00afdfd0 */
  uVar1 = FUN_0068b3fc(0x48);
  cStack_60 = (char)unaff_w26;
  cStack_5f = (char)((ushort)unaff_w26 >> 8);
  local_59 = 0;
  uStack_5d = 0x61676556;
  uStack_67 = (undefined4)local_78;
  uStack_63 = local_78._4_2_;
  local_58 = (void *)0x0;
                    /* try { // try from 00afdd58 to 00afdd67 has its CatchHandler @ 00afdfac */
  local_68 = bVar5;
  cStack_61 = uVar3;
  cStack_5e = unaff_w25;
  FUN_00be8144(uVar1,&local_68,param_6 & 1,param_3);
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  pvVar4 = (void *)param_2[8];
  param_2[8] = uVar1;
  if (pvVar4 != (void *)0x0) {
    FUN_00be825c(pvVar4);
    free(pvVar4);
  }
  uVar1 = FUN_0068b3fc(0x60);
                    /* try { // try from 00afdda0 to 00afdda3 has its CatchHandler @ 00afdfa4 */
  FUN_0103784c();
  pvVar4 = (void *)param_2[2];
  param_2[2] = uVar1;
  if (pvVar4 != (void *)0x0) {
    FUN_01037994(pvVar4);
    free(pvVar4);
  }
  FUN_00afe358(&local_68,&DAT_019c1268);
  uVar1 = CONCAT17(cStack_61,CONCAT25(uStack_63,CONCAT41(uStack_67,local_68)));
  local_68 = 0;
  uStack_67 = 0;
  uStack_63 = 0;
  cStack_61 = 0;
  plVar2 = (long *)param_2[3];
  param_2[3] = uVar1;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))();
    plVar2 = (long *)CONCAT17(cStack_61,CONCAT25(uStack_63,CONCAT41(uStack_67,local_68)));
    local_68 = 0;
    uStack_67 = 0;
    uStack_63 = 0;
    cStack_61 = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x18))();
    }
  }
  FUN_00afe45c(local_70,param_2,param_3,param_6 & 1);
  if ((*(byte *)(DAT_019c1280 + 0x10) & 1) != 0) {
    uVar1 = FUN_0068b3fc(8);
                    /* try { // try from 00afde38 to 00afde3f has its CatchHandler @ 00afdf90 */
    FUN_00a65538(uVar1,param_3);
    pvVar4 = (void *)param_2[7];
    param_2[7] = uVar1;
    if (pvVar4 != (void *)0x0) {
      free(pvVar4);
    }
  }
  if (param_3 != 0) {
    FUN_010116c0(param_3,*param_2);
    FUN_010116c0(param_3,param_2[1]);
    FUN_010116c0(param_3,param_2[2]);
    FUN_010116c0(param_3,param_2[8]);
    if (param_2[3] != 0) {
      FUN_010116c0(param_3);
    }
    if ((param_5 & 1) != 0) {
      FUN_00afe658(&local_68,"oculus_boltcv_periodic");
      uVar1 = CONCAT17(cStack_61,CONCAT25(uStack_63,CONCAT41(uStack_67,local_68)));
      local_68 = 0;
      uStack_67 = 0;
      uStack_63 = 0;
      cStack_61 = 0;
      pvVar4 = (void *)param_2[4];
      param_2[4] = uVar1;
      if (pvVar4 != (void *)0x0) {
        FUN_00c328f8(pvVar4);
        free(pvVar4);
        pvVar4 = (void *)CONCAT17(cStack_61,CONCAT25(uStack_63,CONCAT41(uStack_67,local_68)));
        local_68 = 0;
        uStack_67 = 0;
        uStack_63 = 0;
        cStack_61 = 0;
        if (pvVar4 != (void *)0x0) {
          FUN_00c328f8(pvVar4);
          free(pvVar4);
        }
      }
      FUN_00c3339c(param_2[4],param_3);
      FUN_010116c0(param_3,param_2[4]);
      FUN_00afe754(&local_68,"oculus_boltnn_periodic");
      uVar1 = CONCAT17(cStack_61,CONCAT25(uStack_63,CONCAT41(uStack_67,local_68)));
      local_68 = 0;
      uStack_67 = 0;
      uStack_63 = 0;
      cStack_61 = 0;
      pvVar4 = (void *)param_2[5];
      param_2[5] = uVar1;
      if (pvVar4 != (void *)0x0) {
        FUN_00c2f3f0(pvVar4);
        free(pvVar4);
        pvVar4 = (void *)CONCAT17(cStack_61,CONCAT25(uStack_63,CONCAT41(uStack_67,local_68)));
        local_68 = 0;
        uStack_67 = 0;
        uStack_63 = 0;
        cStack_61 = 0;
        if (pvVar4 != (void *)0x0) {
          FUN_00c2f3f0(pvVar4);
          free(pvVar4);
        }
      }
      FUN_00c30634(param_2[5],param_3);
      FUN_010116c0(param_3,param_2[5]);
    }
  }
  return;
}


// ==== 00afe000  FUN_00afe000  size=436

void FUN_00afe000(undefined8 *param_1,long *param_2,undefined8 *param_3,ulong *param_4,char *param_5
                 )

{
  int iVar1;
  undefined8 uVar2;
  size_t __n;
  void *__dest;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong local_88;
  size_t local_80;
  void *local_78;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  byte local_58 [16];
  void *local_48;
  
  uVar2 = FUN_0068b3fc(0xf0);
  lVar3 = *param_2;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_01997318), iVar1 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 00afe04c to 00afe057 has its CatchHandler @ 00afe20c */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 00afe05c to 00afe063 has its CatchHandler @ 00afe1f4 */
  FUN_01911874(local_58,lVar3 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
  local_60 = (void *)param_4[2];
  uStack_68 = param_4[1];
  local_70 = *param_4;
  uVar5 = *param_3;
  param_4[1] = 0;
  param_4[2] = 0;
  *param_4 = 0;
  __n = strlen(param_5);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00afe1ac to 00afe1b3 has its CatchHandler @ 00afe210 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_88);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_88 | 1);
    local_88 = CONCAT71(local_88._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00afe0f0;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00afe0c8 to 00afe0cf has its CatchHandler @ 00afe210 */
    __dest = (void *)FUN_0068b3fc(uVar4);
    local_88 = uVar4 | 1;
    local_80 = __n;
    local_78 = __dest;
  }
  memcpy(__dest,param_5,__n);
LAB_00afe0f0:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00afe0f4 to 00afe10b has its CatchHandler @ 00afe1b4 */
  FUN_0104021c(uVar5,uVar2,local_58,&local_70,&local_88);
  *param_1 = uVar2;
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_58[0] & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 00afe244  FUN_00afe244  size=212

void FUN_00afe244(undefined8 *param_1,long *param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  byte local_48 [16];
  void *local_38;
  
  uVar2 = FUN_0068b3fc(0x70);
  lVar3 = *param_2;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_01997318), iVar1 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 00afe280 to 00afe28b has its CatchHandler @ 00afe354 */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 00afe290 to 00afe297 has its CatchHandler @ 00afe33c */
  FUN_01911874(local_48,lVar3 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 00afe2a4 to 00afe2b3 has its CatchHandler @ 00afe318 */
  FUN_00beacb8(uVar2,local_48,param_3);
  *param_1 = uVar2;
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 00afe358  FUN_00afe358  size=196

void FUN_00afe358(undefined8 *param_1,long *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  byte local_38 [16];
  void *local_28;
  
  uVar2 = FUN_0068b3fc(0xb8);
  lVar3 = *param_2;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_01997318), iVar1 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 00afe38c to 00afe397 has its CatchHandler @ 00afe458 */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 00afe39c to 00afe3a3 has its CatchHandler @ 00afe440 */
  FUN_01911874(local_38,lVar3 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 00afe3b0 to 00afe3bb has its CatchHandler @ 00afe41c */
  FUN_01046548(uVar2,local_38);
  *param_1 = uVar2;
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  return;
}


// ==== 00afe45c  FUN_00afe45c  size=508

void FUN_00afe45c(double param_1,long param_2,long param_3,uint param_4)

{
  int iVar1;
  undefined *puVar2;
  undefined8 uVar3;
  char *pcVar4;
  uint uVar5;
  void *__ptr;
  int iVar6;
  void *unaff_x23;
  int iVar7;
  char *local_60;
  double dStack_58;
  char *local_50;
  undefined8 uStack_48;
  
  puVar2 = PTR_PTR_0199c4f8;
  dStack_58 = *(double *)(DAT_019c1270 + 0x10);
  if (dStack_58 < 0.0) {
    pcVar4 = "cfg.maxTimeBadTrackingIn6DoF.get() >= 0";
    local_60 = "cfg.maxTimeBadTrackingIn6DoF.get()";
  }
  else {
    dStack_58 = *(double *)(DAT_019c1278 + 0x10);
    if (0.0 <= dStack_58) {
      iVar6 = (int)(*(double *)(DAT_019c1278 + 0x10) * param_1);
      uVar5 = *(uint *)(PTR_PTR_0199c4f8 + 0x10) & 0xe;
      iVar7 = (int)(*(double *)(DAT_019c1270 + 0x10) * param_1);
      if ((uVar5 != 0) && (400 < iVar7)) {
        FUN_006e0b30(PTR_PTR_0199c4f8,2,
                     "`num_frames_bad_tracking_in_6dof` is too large ({}) for telemetry, restricting it to {}."
                     ,0x58,iVar7,400);
        uVar5 = *(uint *)(puVar2 + 0x10) & 0xe;
      }
      if ((200 < iVar6) && (uVar5 != 0)) {
        FUN_006e0b30(PTR_PTR_0199c4f8,2,
                     "`mapTrackingHistoryInTelemetry` is too large ({}) for telemetry, restricting it to {}."
                     ,0x56,iVar6 << 1,400);
      }
      if ((param_3 != 0) && (*(long *)(param_2 + 0x30) != 0)) {
        FUN_010117a0(param_3);
      }
      uVar3 = FUN_0068b3fc(0x860);
      iVar1 = 400;
      if (iVar7 < 0x191) {
        iVar1 = iVar7;
      }
      iVar7 = 400;
      if (iVar6 < 0xc9) {
        iVar7 = iVar6 << 1;
      }
                    /* try { // try from 00afe578 to 00afe593 has its CatchHandler @ 00afe644 */
      FUN_00ca67ac(uVar3,5000000000,param_3,iVar1,iVar6,iVar7,param_4 & 1);
      __ptr = *(void **)(param_2 + 0x30);
      *(undefined8 *)(param_2 + 0x30) = uVar3;
      if (__ptr != (void *)0x0) {
        FUN_00ca73e4(__ptr);
        free(__ptr);
      }
      if (param_3 != 0) {
        FUN_010116c0(param_3,*(undefined8 *)(param_2 + 0x30));
        return;
      }
      return;
    }
    local_60 = "cfg.maxTimeNoMapTrackingIn6DoF.get()";
    pcVar4 = "cfg.maxTimeNoMapTrackingIn6DoF.get() >= 0";
  }
  uStack_48 = 0;
  local_50 = "0";
  uVar3 = FUN_00afea3c(pcVar4,&local_60,&DAT_0040e0d9,0);
                    /* catch() { ... } // from try @ 00afe578 with catch @ 00afe644 */
  free(unaff_x23);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar3);
}


// ==== 00afe658  FUN_00afe658  size=208

void FUN_00afe658(undefined8 *param_1,char *param_2)

{
  undefined8 uVar1;
  size_t __n;
  void *__dest;
  ulong uVar2;
  ulong local_58;
  size_t local_50;
  void *local_48;
  
  uVar1 = FUN_0068b3fc(0x60);
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00afe720 to 00afe727 has its CatchHandler @ 00afe740 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00afe6e4;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00afe6bc to 00afe6c3 has its CatchHandler @ 00afe740 */
    __dest = (void *)FUN_0068b3fc(uVar2);
    local_58 = uVar2 | 1;
    local_50 = __n;
    local_48 = __dest;
  }
  memcpy(__dest,param_2,__n);
LAB_00afe6e4:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00afe6e8 to 00afe6f3 has its CatchHandler @ 00afe728 */
  FUN_00c327a8(uVar1,&local_58);
  *param_1 = uVar1;
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 00afe754  FUN_00afe754  size=208

void FUN_00afe754(undefined8 *param_1,char *param_2)

{
  undefined8 uVar1;
  size_t __n;
  void *__dest;
  ulong uVar2;
  ulong local_58;
  size_t local_50;
  void *local_48;
  
  uVar1 = FUN_0068b3fc(0x60);
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00afe81c to 00afe823 has its CatchHandler @ 00afe83c */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00afe7e0;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00afe7b8 to 00afe7bf has its CatchHandler @ 00afe83c */
    __dest = (void *)FUN_0068b3fc(uVar2);
    local_58 = uVar2 | 1;
    local_50 = __n;
    local_48 = __dest;
  }
  memcpy(__dest,param_2,__n);
LAB_00afe7e0:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00afe7e4 to 00afe7ef has its CatchHandler @ 00afe824 */
  FUN_00c2f234(uVar1,&local_58);
  *param_1 = uVar1;
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 00b0ee08  FUN_00b0ee08  size=208

undefined4 FUN_00b0ee08(void)

{
  long lVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined2 local_80;
  byte local_78;
  char local_77 [8];
  undefined7 uStack_6f;
  char cStack_68;
  undefined1 uStack_67;
  undefined6 uStack_66;
  undefined **local_60 [4];
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_78 = 0x20;
  uStack_6f = (undefined7)s_HexagonPatchInit_0037677a._8_8_;
  cStack_68 = SUB81(s_HexagonPatchInit_0037677a._8_8_,7);
  local_77 = (char  [8])s_HexagonPatchInit_0037677a._0_8_;
  uStack_67 = 0;
  local_60[0] = &PTR_FUN_01940208;
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
                    /* try { // try from 00b0ee64 to 00b0ee73 has its CatchHandler @ 00b0eed8 */
  local_40 = local_60;
  uVar2 = FUN_00b81900(*(undefined8 *)PTR_DAT_0199c730,&local_78,local_60,&local_90);
  if (local_60 == local_40) {
    pcVar3 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_00b0eea0;
    pcVar3 = (code *)(*local_40)[5];
  }
  (*pcVar3)();
LAB_00b0eea0:
  if ((local_78 & 1) != 0) {
    free((void *)CONCAT62(uStack_66,CONCAT11(uStack_67,cStack_68)));
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b0ef30  FUN_00b0ef30  size=220

undefined4 FUN_00b0ef30(void)

{
  long lVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined2 local_80;
  byte local_78;
  char local_77 [8];
  undefined7 uStack_6f;
  char cStack_68;
  undefined2 uStack_67;
  undefined1 uStack_65;
  undefined4 uStack_64;
  undefined **local_60 [4];
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_78 = 0x24;
  uStack_67 = 0x7469;
  uStack_6f = (undefined7)s_HexagonPatchDeinit_003765f5._8_8_;
  cStack_68 = SUB81(s_HexagonPatchDeinit_003765f5._8_8_,7);
  local_77 = (char  [8])s_HexagonPatchDeinit_003765f5._0_8_;
  uStack_65 = 0;
  local_60[0] = &PTR_FUN_01940288;
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0x100;
                    /* try { // try from 00b0ef98 to 00b0efa7 has its CatchHandler @ 00b0f00c */
  local_40 = local_60;
  uVar2 = FUN_00b81900(*(undefined8 *)PTR_DAT_0199c730,&local_78,local_60,&local_90);
  if (local_60 == local_40) {
    pcVar3 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_00b0efd4;
    pcVar3 = (code *)(*local_40)[5];
  }
  (*pcVar3)();
LAB_00b0efd4:
  if ((local_78 & 1) != 0) {
    free((void *)CONCAT44(uStack_64,CONCAT13(uStack_65,CONCAT21(uStack_67,cStack_68))));
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b0f064  FUN_00b0f064  size=432

void FUN_00b0f064(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                 long param_7,long param_8,long param_9,long param_10,long param_11,ulong param_12)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  code *pcVar7;
  undefined8 local_d8;
  long lStack_d0;
  undefined2 local_c8;
  byte local_c0;
  char local_bf [8];
  undefined7 uStack_b7;
  char cStack_b0;
  undefined2 uStack_af;
  undefined1 uStack_ad;
  undefined4 uStack_ac;
  int local_a4;
  long alStack_a0 [4];
  long *local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00b834c0(param_12 >> 0x20);
  iVar4 = 0;
  if ((param_2 == 0) || (param_4 == 0)) goto LAB_00b0f1e0;
  lVar5 = FUN_017653d8(0);
  local_a4 = 0;
  uVar6 = *(undefined8 *)PTR_DAT_0199c730;
  uStack_ad = 0;
  local_c0 = 0x24;
  uStack_af = 0x6863;
  uStack_b7 = (undefined7)s_HexagonPatchSearch_00396a60._8_8_;
  cStack_b0 = SUB81(s_HexagonPatchSearch_00396a60._8_8_,7);
  local_bf[0] = s_HexagonPatchSearch_00396a60[0];
  local_bf[1] = s_HexagonPatchSearch_00396a60[1];
  local_bf[2] = s_HexagonPatchSearch_00396a60[2];
  local_bf[3] = s_HexagonPatchSearch_00396a60[3];
  local_bf[4] = s_HexagonPatchSearch_00396a60[4];
  local_bf[5] = s_HexagonPatchSearch_00396a60[5];
  local_bf[6] = s_HexagonPatchSearch_00396a60[6];
  local_bf[7] = s_HexagonPatchSearch_00396a60[7];
  local_80 = (long *)0x0;
                    /* try { // try from 00b0f110 to 00b0f117 has its CatchHandler @ 00b0f260 */
  local_80 = (long *)FUN_0068b3fc(0x80);
  local_80[0xc] = param_7;
  local_80[0xd] = param_8;
  lStack_d0 = 0;
  if (uVar2 < 3) {
    lStack_d0 = (ulong)uVar2 + 1;
  }
  local_80[6] = param_1;
  local_80[7] = param_2;
  *(uint *)(local_80 + 5) = uVar2;
  local_80[8] = param_3;
  local_80[9] = param_4;
  local_80[10] = param_5;
  local_80[0xb] = param_6;
  *local_80 = (long)&PTR_FUN_01940308;
  local_80[1] = (long)&local_a4;
  local_80[4] = (long)((double)lVar5 / 1000000000.0);
  local_d8 = 0;
  local_80[2] = param_11;
  local_80[3] = param_12;
  local_80[0xe] = param_9;
  local_80[0xf] = param_10;
  local_c8 = 0;
                    /* try { // try from 00b0f180 to 00b0f197 has its CatchHandler @ 00b0f214 */
  iVar3 = FUN_00b81900(uVar6,&local_c0,alStack_a0,&local_d8);
  if (alStack_a0 == local_80) {
    pcVar7 = *(code **)(*local_80 + 0x20);
LAB_00b0f1c0:
    (*pcVar7)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar7 = *(code **)(*local_80 + 0x28);
    goto LAB_00b0f1c0;
  }
  if ((local_c0 & 1) != 0) {
    free((void *)CONCAT44(uStack_ac,CONCAT13(uStack_ad,CONCAT21(uStack_af,cStack_b0))));
  }
  iVar4 = local_a4;
  if (iVar3 != 0) {
    iVar4 = iVar3;
  }
LAB_00b0f1e0:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


// ==== 00b0f27c  FUN_00b0f27c  size=476

void FUN_00b0f27c(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                 long param_7,long param_8,long param_9,long param_10,long param_11,long param_12,
                 long param_13,long param_14,long param_15,long param_16,long param_17,long param_18
                 ,long param_19,long param_20,long param_21,long param_22,long param_23,
                 long param_24,ulong param_25)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 local_d8;
  long lStack_d0;
  undefined2 local_c8;
  byte local_c0;
  char local_bf [8];
  char acStack_b7 [6];
  char cStack_b1;
  char cStack_b0;
  char acStack_af [6];
  undefined1 uStack_a9;
  undefined4 local_a4;
  long alStack_a0 [4];
  long *local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00b834c0(param_25 >> 0x20);
  lVar3 = FUN_017653d8();
  local_a4 = 0;
  uVar4 = *(undefined8 *)PTR_DAT_0199c730;
  uStack_a9 = 0;
  local_c0 = 0x2c;
  acStack_b7[0] = s_HexagonPatchWarpSearch_00396a35[8];
  acStack_b7[1] = s_HexagonPatchWarpSearch_00396a35[9];
  acStack_b7[2] = s_HexagonPatchWarpSearch_00396a35[10];
  acStack_b7[3] = s_HexagonPatchWarpSearch_00396a35[0xb];
  acStack_b7[4] = s_HexagonPatchWarpSearch_00396a35[0xc];
  acStack_b7[5] = s_HexagonPatchWarpSearch_00396a35[0xd];
  local_bf[0] = s_HexagonPatchWarpSearch_00396a35[0];
  local_bf[1] = s_HexagonPatchWarpSearch_00396a35[1];
  local_bf[2] = s_HexagonPatchWarpSearch_00396a35[2];
  local_bf[3] = s_HexagonPatchWarpSearch_00396a35[3];
  local_bf[4] = s_HexagonPatchWarpSearch_00396a35[4];
  local_bf[5] = s_HexagonPatchWarpSearch_00396a35[5];
  local_bf[6] = s_HexagonPatchWarpSearch_00396a35[6];
  local_bf[7] = s_HexagonPatchWarpSearch_00396a35[7];
  cStack_b1 = (char)s_HexagonPatchWarpSearch_00396a35._14_2_;
  cStack_b0 = SUB21(s_HexagonPatchWarpSearch_00396a35._14_2_,1);
  acStack_af[0] = s_HexagonPatchWarpSearch_00396a35[0x10];
  acStack_af[1] = s_HexagonPatchWarpSearch_00396a35[0x11];
  acStack_af[2] = s_HexagonPatchWarpSearch_00396a35[0x12];
  acStack_af[3] = s_HexagonPatchWarpSearch_00396a35[0x13];
  acStack_af[4] = s_HexagonPatchWarpSearch_00396a35[0x14];
  acStack_af[5] = s_HexagonPatchWarpSearch_00396a35[0x15];
  local_80 = (long *)0x0;
                    /* try { // try from 00b0f31c to 00b0f323 has its CatchHandler @ 00b0f4a4 */
  local_80 = (long *)FUN_0068b3fc(0xe8);
  local_80[0xc] = param_7;
  local_80[0xd] = param_8;
  local_80[6] = param_1;
  local_80[7] = param_2;
  lStack_d0 = 0;
  if (uVar2 < 3) {
    lStack_d0 = (ulong)uVar2 + 1;
  }
  *(uint *)(local_80 + 5) = uVar2;
  local_80[8] = param_3;
  local_80[9] = param_4;
  local_80[10] = param_5;
  local_80[0xb] = param_6;
  *local_80 = (long)&PTR_FUN_01940388;
  local_80[1] = (long)&local_a4;
  local_80[4] = (long)((double)lVar3 / 1000000000.0);
  local_d8 = 0;
  local_80[2] = param_24;
  local_80[3] = param_25;
  local_80[0xe] = param_9;
  local_80[0xf] = param_10;
  local_80[0x10] = param_11;
  local_80[0x11] = param_12;
  local_80[0x12] = param_13;
  local_80[0x13] = param_14;
  local_80[0x14] = param_15;
  local_80[0x15] = param_16;
  local_80[0x16] = param_17;
  local_80[0x17] = param_18;
  local_80[0x18] = param_19;
  local_80[0x19] = param_20;
  local_80[0x1a] = param_21;
  local_80[0x1b] = param_22;
  local_80[0x1c] = param_23;
  local_c8 = 0;
                    /* try { // try from 00b0f3bc to 00b0f3d3 has its CatchHandler @ 00b0f458 */
  FUN_00b81900(uVar4,&local_c0,alStack_a0,&local_d8);
  if (alStack_a0 == local_80) {
    (**(code **)(*local_80 + 0x20))();
  }
  else if (local_80 != (long *)0x0) {
    (**(code **)(*local_80 + 0x28))();
  }
  if ((local_c0 & 1) != 0) {
    free((void *)CONCAT17(uStack_a9,CONCAT61(acStack_af,cStack_b0)));
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_a4);
  }
  return;
}


// ==== 00b0f4c0  FUN_00b0f4c0  size=508

void FUN_00b0f4c0(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                 long param_7,long param_8,long param_9,long param_10,long param_11,long param_12,
                 undefined1 param_13,long param_14,long param_15,long param_16,long param_17,
                 long param_18,long param_19,long param_20,long param_21,ulong param_22)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 local_e0;
  long lStack_d8;
  undefined2 local_d0;
  undefined4 local_c8;
  undefined3 uStack_c4;
  byte local_c0;
  char local_bf [8];
  char acStack_b7 [6];
  char cStack_b1;
  char cStack_b0;
  char acStack_af [6];
  undefined1 uStack_a9;
  int local_a4;
  long alStack_a0 [4];
  long *local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar3 = FUN_00b834c0(param_22 >> 0x20);
  lVar5 = FUN_018f5390();
  local_a4 = 0;
  uVar6 = *(undefined8 *)PTR_DAT_0199c730;
  uStack_a9 = 0;
  local_c0 = 0x2c;
  acStack_b7[0] = s_HexagonPatchLineSearch_00396a86[8];
  acStack_b7[1] = s_HexagonPatchLineSearch_00396a86[9];
  acStack_b7[2] = s_HexagonPatchLineSearch_00396a86[10];
  acStack_b7[3] = s_HexagonPatchLineSearch_00396a86[0xb];
  acStack_b7[4] = s_HexagonPatchLineSearch_00396a86[0xc];
  acStack_b7[5] = s_HexagonPatchLineSearch_00396a86[0xd];
  local_bf[0] = s_HexagonPatchLineSearch_00396a86[0];
  local_bf[1] = s_HexagonPatchLineSearch_00396a86[1];
  local_bf[2] = s_HexagonPatchLineSearch_00396a86[2];
  local_bf[3] = s_HexagonPatchLineSearch_00396a86[3];
  local_bf[4] = s_HexagonPatchLineSearch_00396a86[4];
  local_bf[5] = s_HexagonPatchLineSearch_00396a86[5];
  local_bf[6] = s_HexagonPatchLineSearch_00396a86[6];
  local_bf[7] = s_HexagonPatchLineSearch_00396a86[7];
  cStack_b1 = (char)s_HexagonPatchLineSearch_00396a86._14_2_;
  cStack_b0 = SUB21(s_HexagonPatchLineSearch_00396a86._14_2_,1);
  acStack_af[0] = s_HexagonPatchLineSearch_00396a86[0x10];
  acStack_af[1] = s_HexagonPatchLineSearch_00396a86[0x11];
  acStack_af[2] = s_HexagonPatchLineSearch_00396a86[0x12];
  acStack_af[3] = s_HexagonPatchLineSearch_00396a86[0x13];
  acStack_af[4] = s_HexagonPatchLineSearch_00396a86[0x14];
  acStack_af[5] = s_HexagonPatchLineSearch_00396a86[0x15];
  local_80 = (long *)0x0;
                    /* try { // try from 00b0f560 to 00b0f567 has its CatchHandler @ 00b0f708 */
  local_80 = (long *)FUN_0068b3fc(0xd0);
  local_80[0xc] = param_7;
  local_80[0xd] = param_8;
  *local_80 = (long)&PTR_FUN_01940408;
  local_80[1] = (long)&local_a4;
  lStack_d8 = 0;
  if (uVar3 < 3) {
    lStack_d8 = (ulong)uVar3 + 1;
  }
  local_80[6] = param_1;
  local_80[7] = param_2;
  *(uint *)(local_80 + 5) = uVar3;
  local_80[8] = param_3;
  local_80[9] = param_4;
  local_80[10] = param_5;
  local_80[0xb] = param_6;
  local_e0 = 0;
  local_80[2] = param_21;
  local_80[3] = param_22;
  local_80[0xe] = param_9;
  local_80[0xf] = param_10;
  local_80[0x10] = param_11;
  local_80[0x11] = param_12;
  *(undefined1 *)(local_80 + 0x12) = param_13;
  *(uint *)((long)local_80 + 0x94) = CONCAT31(uStack_c4,local_c8._3_1_);
  *(undefined4 *)((long)local_80 + 0x91) = local_c8;
  local_80[0x13] = param_14;
  local_80[0x14] = param_15;
  local_80[0x15] = param_16;
  local_80[0x16] = param_17;
  local_80[0x17] = param_18;
  local_80[0x18] = param_19;
  local_80[0x19] = param_20;
  local_80[4] = (long)(double)(lVar5 / 1000000);
  local_d0 = 0;
                    /* try { // try from 00b0f614 to 00b0f62b has its CatchHandler @ 00b0f6bc */
  iVar4 = FUN_00b81900(uVar6,&local_c0,alStack_a0,&local_e0);
  if (alStack_a0 == local_80) {
    (**(code **)(*local_80 + 0x20))();
  }
  else if (local_80 != (long *)0x0) {
    (**(code **)(*local_80 + 0x28))();
  }
  if ((local_c0 & 1) != 0) {
    free((void *)CONCAT17(uStack_a9,CONCAT61(acStack_af,cStack_b0)));
  }
  iVar1 = local_a4;
  if (iVar4 != 0) {
    iVar1 = iVar4;
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


// ==== 00b0f724  FUN_00b0f724  size=444

undefined4
FUN_00b0f724(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
            undefined8 param_7,undefined8 param_8,long param_9,long param_10,long param_11,
            long param_12,long param_13,ulong param_14)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_d0;
  long lStack_c8;
  undefined2 local_c0;
  byte local_b8;
  char local_b7 [8];
  undefined7 uStack_af;
  char cStack_a8;
  undefined2 uStack_a7;
  undefined5 uStack_a5;
  long alStack_a0 [4];
  long *local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00b834c0(param_14 >> 0x20);
  lVar4 = FUN_017653d8();
  uVar5 = *(undefined8 *)PTR_DAT_0199c730;
  local_b8 = 0x22;
  uStack_a7 = 0x33;
  uStack_af = (undefined7)s_HexagonPyramid3x3_003b60e3._8_8_;
  cStack_a8 = SUB81(s_HexagonPyramid3x3_003b60e3._8_8_,7);
  local_b7[0] = s_HexagonPyramid3x3_003b60e3[0];
  local_b7[1] = s_HexagonPyramid3x3_003b60e3[1];
  local_b7[2] = s_HexagonPyramid3x3_003b60e3[2];
  local_b7[3] = s_HexagonPyramid3x3_003b60e3[3];
  local_b7[4] = s_HexagonPyramid3x3_003b60e3[4];
  local_b7[5] = s_HexagonPyramid3x3_003b60e3[5];
  local_b7[6] = s_HexagonPyramid3x3_003b60e3[6];
  local_b7[7] = s_HexagonPyramid3x3_003b60e3[7];
  local_80 = (long *)0x0;
                    /* try { // try from 00b0f7bc to 00b0f7c3 has its CatchHandler @ 00b0f92c */
  local_80 = (long *)FUN_0068b3fc(0x80);
  lStack_c8 = 0;
  if (uVar2 < 3) {
    lStack_c8 = (ulong)uVar2 + 1;
  }
  local_80[2] = param_14;
  *(uint *)(local_80 + 4) = uVar2;
  local_80[5] = param_1;
  local_80[6] = param_2;
  local_80[7] = param_3;
  local_80[8] = param_4;
  local_80[9] = param_5;
  local_80[10] = param_6;
  *(short *)(local_80 + 0xb) = (short)param_7;
  *(short *)((long)local_80 + 0x5b) = (short)param_8;
  *(char *)((long)local_80 + 0x5a) = (char)((ulong)param_7 >> 0x10);
  *(char *)((long)local_80 + 0x5d) = (char)((ulong)param_8 >> 0x10);
  local_80[3] = (long)((double)lVar4 / 1000000000.0);
  local_d0 = 0;
  *local_80 = (long)&PTR_FUN_01940488;
  local_80[1] = param_13;
  local_80[0xc] = param_9;
  local_80[0xd] = param_10;
  local_80[0xe] = param_11;
  local_80[0xf] = param_12;
  local_c0 = 0;
                    /* try { // try from 00b0f840 to 00b0f857 has its CatchHandler @ 00b0f8e0 */
  uVar3 = FUN_00b81900(uVar5,&local_b8,alStack_a0,&local_d0);
  if (alStack_a0 == local_80) {
    (**(code **)(*local_80 + 0x20))();
  }
  else if (local_80 != (long *)0x0) {
    (**(code **)(*local_80 + 0x28))();
  }
  if ((local_b8 & 1) != 0) {
    free((void *)CONCAT53(uStack_a5,CONCAT21(uStack_a7,cStack_a8)));
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}


// ==== 00b0f948  FUN_00b0f948  size=444

void FUN_00b0f948(undefined8 param_1,long param_2,long param_3,long param_4,long param_5,
                 long param_6,long param_7,undefined8 param_8,undefined8 param_9,long param_10,
                 long param_11,long param_12,long param_13,long param_14,ulong param_15)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 local_d0;
  long lStack_c8;
  undefined2 local_c0;
  byte local_b8;
  char local_b7 [8];
  char acStack_af [6];
  char cStack_a9;
  char cStack_a8;
  char acStack_a7 [6];
  undefined1 uStack_a1;
  long alStack_a0 [4];
  long *local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00b834c0(param_15 >> 0x20);
  lVar3 = FUN_017653d8();
  uVar4 = *(undefined8 *)PTR_DAT_0199c730;
  uStack_a1 = 0;
  local_b8 = 0x2c;
  acStack_af[0] = s_HexagonPyramid3x3Async_003ab61f[8];
  acStack_af[1] = s_HexagonPyramid3x3Async_003ab61f[9];
  acStack_af[2] = s_HexagonPyramid3x3Async_003ab61f[10];
  acStack_af[3] = s_HexagonPyramid3x3Async_003ab61f[0xb];
  acStack_af[4] = s_HexagonPyramid3x3Async_003ab61f[0xc];
  acStack_af[5] = s_HexagonPyramid3x3Async_003ab61f[0xd];
  local_b7[0] = s_HexagonPyramid3x3Async_003ab61f[0];
  local_b7[1] = s_HexagonPyramid3x3Async_003ab61f[1];
  local_b7[2] = s_HexagonPyramid3x3Async_003ab61f[2];
  local_b7[3] = s_HexagonPyramid3x3Async_003ab61f[3];
  local_b7[4] = s_HexagonPyramid3x3Async_003ab61f[4];
  local_b7[5] = s_HexagonPyramid3x3Async_003ab61f[5];
  local_b7[6] = s_HexagonPyramid3x3Async_003ab61f[6];
  local_b7[7] = s_HexagonPyramid3x3Async_003ab61f[7];
  cStack_a9 = (char)s_HexagonPyramid3x3Async_003ab61f._14_2_;
  cStack_a8 = SUB21(s_HexagonPyramid3x3Async_003ab61f._14_2_,1);
  acStack_a7[0] = s_HexagonPyramid3x3Async_003ab61f[0x10];
  acStack_a7[1] = s_HexagonPyramid3x3Async_003ab61f[0x11];
  acStack_a7[2] = s_HexagonPyramid3x3Async_003ab61f[0x12];
  acStack_a7[3] = s_HexagonPyramid3x3Async_003ab61f[0x13];
  acStack_a7[4] = s_HexagonPyramid3x3Async_003ab61f[0x14];
  acStack_a7[5] = s_HexagonPyramid3x3Async_003ab61f[0x15];
  local_80 = (long *)0x0;
                    /* try { // try from 00b0f9e8 to 00b0f9ef has its CatchHandler @ 00b0fb50 */
  local_80 = (long *)FUN_0068b3fc(0x80);
  lStack_c8 = 0;
  if (uVar2 < 3) {
    lStack_c8 = (ulong)uVar2 + 1;
  }
  local_80[2] = param_15;
  *(uint *)(local_80 + 4) = uVar2;
  local_80[5] = param_2;
  local_80[6] = param_3;
  local_80[7] = param_4;
  local_80[8] = param_5;
  local_80[9] = param_6;
  local_80[10] = param_7;
  *(short *)(local_80 + 0xb) = (short)param_8;
  *(short *)((long)local_80 + 0x5b) = (short)param_9;
  *(char *)((long)local_80 + 0x5a) = (char)((ulong)param_8 >> 0x10);
  *(char *)((long)local_80 + 0x5d) = (char)((ulong)param_9 >> 0x10);
  local_80[3] = (long)((double)lVar3 / 1000000000.0);
  local_d0 = 0;
  *local_80 = (long)&PTR_FUN_01940508;
  local_80[1] = param_14;
  local_80[0xc] = param_10;
  local_80[0xd] = param_11;
  local_80[0xe] = param_12;
  local_80[0xf] = param_13;
  local_c0 = 0;
                    /* try { // try from 00b0fa6c to 00b0fa83 has its CatchHandler @ 00b0fb04 */
  FUN_00b81c70(param_1,uVar4,&local_b8,alStack_a0,&local_d0);
  if (alStack_a0 == local_80) {
    (**(code **)(*local_80 + 0x20))();
  }
  else if (local_80 != (long *)0x0) {
    (**(code **)(*local_80 + 0x28))();
  }
  if ((local_b8 & 1) != 0) {
    free((void *)CONCAT17(uStack_a1,CONCAT61(acStack_a7,cStack_a8)));
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00b0fb6c  FUN_00b0fb6c  size=516

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b0fb6c(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                 long param_7,long param_8,long param_9,long param_10,long param_11,long param_12,
                 long param_13,long param_14,undefined4 param_15,byte param_16,byte param_17,
                 long param_18,long param_19,ulong param_20)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 local_d8;
  long lStack_d0;
  undefined2 local_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  int local_a4;
  long alStack_a0 [4];
  long *local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar7 = FUN_00b834c0(param_20 >> 0x20);
  local_a4 = 0;
  lVar9 = FUN_017653d8();
  uVar10 = *(undefined8 *)PTR_DAT_0199c730;
  local_b0 = (char *)FUN_0068b3fc(0x30);
  uStack_b8 = _UNK_00411908;
  local_c0 = _DAT_00411900;
  uVar6 = s_HexagonCornerHarrisEdgeIndexedSl_0037d995._24_8_;
  uVar5 = s_HexagonCornerHarrisEdgeIndexedSl_0037d995._16_8_;
  uVar4 = s_HexagonCornerHarrisEdgeIndexedSl_0037d995._8_8_;
  uVar3 = s_HexagonCornerHarrisEdgeIndexedSl_0037d995._0_8_;
  local_b0[0x24] = '\0';
  local_b0[0x20] = 'i';
  local_b0[0x21] = 'c';
  local_b0[0x22] = 'e';
  local_b0[0x23] = 's';
  *(undefined8 *)(local_b0 + 8) = uVar4;
  *(undefined8 *)local_b0 = uVar3;
  *(undefined8 *)(local_b0 + 0x18) = uVar6;
  *(undefined8 *)(local_b0 + 0x10) = uVar5;
  local_80 = (long *)0x0;
                    /* try { // try from 00b0fc20 to 00b0fc27 has its CatchHandler @ 00b0fdbc */
  local_80 = (long *)FUN_0068b3fc(0xc0);
  lStack_d0 = 0;
  if (uVar7 < 3) {
    lStack_d0 = (ulong)uVar7 + 1;
  }
  local_80[2] = param_20;
  *(uint *)(local_80 + 4) = uVar7;
  *(uint *)((long)local_80 + 0x24) = uVar7;
  local_80[7] = param_1;
  local_80[8] = param_2;
  local_80[9] = param_3;
  local_80[10] = param_4;
  local_80[0xb] = param_5;
  local_80[0xc] = param_6;
  local_80[0xd] = param_7;
  local_80[0xe] = param_8;
  *(undefined4 *)(local_80 + 5) = 4;
  local_80[3] = (long)((double)lVar9 / 1000000000.0);
  local_d8 = 0;
  *local_80 = (long)&PTR_FUN_01940588;
  local_80[1] = param_19;
  local_80[0xf] = param_9;
  local_80[0x10] = param_10;
  local_80[0x11] = param_11;
  local_80[0x12] = param_12;
  local_80[0x13] = param_13;
  local_80[0x14] = param_14;
  *(undefined4 *)(local_80 + 0x15) = param_15;
  local_80[0x16] = param_18;
  local_80[0x17] = (long)&local_a4;
  *(byte *)((long)local_80 + 0xac) = param_16 & 1;
  *(byte *)((long)local_80 + 0xad) = param_17 & 1;
  local_c8 = 0;
                    /* try { // try from 00b0fcc8 to 00b0fcdf has its CatchHandler @ 00b0fd70 */
  iVar8 = FUN_00b81900(uVar10,&local_c0,alStack_a0,&local_d8);
  if (alStack_a0 == local_80) {
    (**(code **)(*local_80 + 0x20))();
  }
  else if (local_80 != (long *)0x0) {
    (**(code **)(*local_80 + 0x28))();
  }
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  iVar1 = local_a4;
  if (iVar8 != 0) {
    iVar1 = iVar8;
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


// ==== 00b0fdd8  FUN_00b0fdd8  size=476

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b0fdd8(undefined8 param_1,long param_2,long param_3,long param_4,long param_5,
                 long param_6,long param_7,long param_8,long param_9,long param_10,long param_11,
                 long param_12,long param_13,long param_14,long param_15,undefined4 param_16,
                 byte param_17,byte param_18,long param_19,long param_20,long param_21,
                 ulong param_22)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  undefined8 uVar10;
  code *pcVar11;
  undefined8 local_d8;
  long lStack_d0;
  undefined2 local_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  long alStack_a0 [4];
  long *local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar8 = FUN_00b834c0(param_22 >> 0x20);
  lVar9 = FUN_017653d8();
  uVar10 = *(undefined8 *)PTR_DAT_0199c730;
  local_b0 = (char *)FUN_0068b3fc(0x30);
  uStack_b8 = _UNK_00414dc8;
  local_c0 = _DAT_00414dc0;
  uVar7 = s_HexagonCornerHarrisEdgeIndexedSl_003ab5de._33_8_;
  uVar6 = s_HexagonCornerHarrisEdgeIndexedSl_003ab5de._16_8_;
  uVar5 = s_HexagonCornerHarrisEdgeIndexedSl_003ab5de._8_8_;
  uVar4 = s_HexagonCornerHarrisEdgeIndexedSl_003ab5de._0_8_;
  uVar2 = CONCAT71(s_HexagonCornerHarrisEdgeIndexedSl_003ab5de._25_7_,
                   s_HexagonCornerHarrisEdgeIndexedSl_003ab5de[0x18]);
  uVar3 = CONCAT17(s_HexagonCornerHarrisEdgeIndexedSl_003ab5de[0x20],
                   s_HexagonCornerHarrisEdgeIndexedSl_003ab5de._25_7_);
  local_b0[0x29] = '\0';
  *(undefined8 *)(local_b0 + 8) = uVar5;
  *(undefined8 *)local_b0 = uVar4;
  *(undefined8 *)(local_b0 + 0x18) = uVar2;
  *(undefined8 *)(local_b0 + 0x10) = uVar6;
  *(undefined8 *)(local_b0 + 0x21) = uVar7;
  *(undefined8 *)(local_b0 + 0x19) = uVar3;
  local_80 = (long *)0x0;
                    /* try { // try from 00b0fe84 to 00b0fe8b has its CatchHandler @ 00b10000 */
  local_80 = (long *)FUN_0068b3fc(0xc0);
  local_80[0xd] = param_8;
  local_80[0xe] = param_9;
  lStack_d0 = 0;
  if (uVar8 < 3) {
    lStack_d0 = (ulong)uVar8 + 1;
  }
  local_80[2] = param_22;
  *(uint *)(local_80 + 4) = uVar8;
  *(uint *)((long)local_80 + 0x24) = uVar8;
  local_80[7] = param_2;
  local_80[8] = param_3;
  local_80[9] = param_4;
  local_80[10] = param_5;
  local_80[0xb] = param_6;
  local_80[0xc] = param_7;
  *(undefined4 *)(local_80 + 5) = 4;
  local_80[3] = (long)((double)lVar9 / 1000000000.0);
  local_d8 = 0;
  *local_80 = (long)&PTR_FUN_01940608;
  local_80[1] = param_21;
  local_80[0xf] = param_10;
  local_80[0x10] = param_11;
  local_80[0x11] = param_12;
  local_80[0x12] = param_13;
  local_80[0x13] = param_14;
  local_80[0x14] = param_15;
  *(undefined4 *)(local_80 + 0x15) = param_16;
  local_80[0x16] = param_19;
  local_80[0x17] = param_20;
  *(byte *)((long)local_80 + 0xac) = param_17 & 1;
  *(byte *)((long)local_80 + 0xad) = param_18 & 1;
  local_c8 = 0;
                    /* try { // try from 00b0ff30 to 00b0ff47 has its CatchHandler @ 00b0ffb4 */
  FUN_00b81c70(param_1,uVar10,&local_c0,alStack_a0,&local_d8);
  if (alStack_a0 == local_80) {
    pcVar11 = *(code **)(*local_80 + 0x20);
  }
  else {
    if (local_80 == (long *)0x0) goto LAB_00b0ff70;
    pcVar11 = *(code **)(*local_80 + 0x28);
  }
  (*pcVar11)();
LAB_00b0ff70:
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b1001c  FUN_00b1001c  size=216

undefined4 FUN_00b1001c(void)

{
  long lVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined2 local_80;
  byte local_78;
  char local_77 [6];
  char acStack_71 [2];
  char acStack_6f [6];
  undefined1 local_69;
  void *local_68;
  undefined **local_60 [4];
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_78 = 0x1c;
  local_77 = (char  [6])s_HexagonOrbInit_003767d4._0_6_;
  acStack_71 = (char  [2])s_HexagonOrbInit_003767d4._6_2_;
  acStack_6f = (char  [6])s_HexagonOrbInit_003767d4._8_6_;
  local_69 = 0;
  local_60[0] = &PTR_FUN_01940688;
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
                    /* try { // try from 00b10080 to 00b1008f has its CatchHandler @ 00b100f4 */
  local_40 = local_60;
  uVar2 = FUN_00b81900(*(undefined8 *)PTR_DAT_0199c730,&local_78,local_60,&local_90);
  if (local_60 == local_40) {
    pcVar3 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_00b100bc;
    pcVar3 = (code *)(*local_40)[5];
  }
  (*pcVar3)();
LAB_00b100bc:
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b1014c  FUN_00b1014c  size=212

undefined4 FUN_00b1014c(void)

{
  long lVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined2 local_80;
  byte local_78;
  char local_77 [8];
  undefined7 uStack_6f;
  char cStack_68;
  undefined1 uStack_67;
  undefined6 uStack_66;
  undefined **local_60 [4];
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_78 = 0x20;
  uStack_6f = (undefined7)s_HexagonOrbDeinit_00376638._8_8_;
  cStack_68 = SUB81(s_HexagonOrbDeinit_00376638._8_8_,7);
  local_77 = (char  [8])s_HexagonOrbDeinit_00376638._0_8_;
  uStack_67 = 0;
  local_60[0] = &PTR_FUN_01940708;
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0x100;
                    /* try { // try from 00b101ac to 00b101bb has its CatchHandler @ 00b10220 */
  local_40 = local_60;
  uVar2 = FUN_00b81900(*(undefined8 *)PTR_DAT_0199c730,&local_78,local_60,&local_90);
  if (local_60 == local_40) {
    pcVar3 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_00b101e8;
    pcVar3 = (code *)(*local_40)[5];
  }
  (*pcVar3)();
LAB_00b101e8:
  if ((local_78 & 1) != 0) {
    free((void *)CONCAT62(uStack_66,CONCAT11(uStack_67,cStack_68)));
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b10278  FUN_00b10278  size=532

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b10278(undefined8 param_1,long param_2,long param_3,long param_4,long param_5,
                 long param_6,long param_7,long param_8,long param_9,long param_10,long param_11,
                 long param_12,long param_13,long param_14,long param_15,ulong param_16)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  long lVar7;
  char *pcVar8;
  code *pcVar9;
  undefined8 uVar10;
  undefined8 local_f8;
  long lStack_f0;
  undefined2 local_e8;
  ulong local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  char *local_c0;
  long lStack_b8;
  char *local_b0;
  long lStack_a8;
  long alStack_a0 [4];
  long *local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar6 = FUN_00b834c0(param_16 >> 0x20);
  lVar7 = FUN_017653d8();
  if (param_10 != param_6) {
    pcVar8 = "descriptors.size() == corners.size()";
    local_c0 = "descriptors.size()";
    lStack_b8 = param_10;
    local_b0 = "corners.size()";
LAB_00b10474:
    lStack_a8 = param_6;
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4(pcVar8,&local_c0,&DAT_0040e0d9,0);
  }
  if (param_12 != param_6) {
    local_c0 = "valid.size()";
    lStack_b8 = param_12;
    local_b0 = "descriptors.size()";
    pcVar8 = "valid.size() == descriptors.size()";
    goto LAB_00b10474;
  }
  uVar10 = *(undefined8 *)PTR_DAT_0199c730;
  local_d0 = (char *)FUN_0068b3fc(0x20);
  uStack_d8 = _UNK_004125f8;
  local_e0 = _DAT_004125f0;
  uVar5 = s_HexagonOrbDescriptorsAsync_003ab5a6._18_8_;
  uVar4 = s_HexagonOrbDescriptorsAsync_003ab5a6._0_8_;
  uVar3 = CONCAT26(s_HexagonOrbDescriptorsAsync_003ab5a6._16_2_,
                   s_HexagonOrbDescriptorsAsync_003ab5a6._10_6_);
  uVar2 = CONCAT62(s_HexagonOrbDescriptorsAsync_003ab5a6._10_6_,
                   s_HexagonOrbDescriptorsAsync_003ab5a6._8_2_);
  local_d0[0x1a] = '\0';
  *(undefined8 *)(local_d0 + 0x12) = uVar5;
  *(undefined8 *)(local_d0 + 10) = uVar3;
  *(undefined8 *)(local_d0 + 8) = uVar2;
  *(undefined8 *)local_d0 = uVar4;
  local_80 = (long *)0x0;
                    /* try { // try from 00b10334 to 00b1033b has its CatchHandler @ 00b104d8 */
  local_80 = (long *)FUN_0068b3fc(0x90);
  local_80[0xb] = param_8;
  local_80[0xc] = param_9;
  lStack_f0 = 0;
  if (uVar6 < 3) {
    lStack_f0 = (ulong)uVar6 + 1;
  }
  local_80[2] = param_16;
  *(uint *)(local_80 + 4) = uVar6;
  local_80[5] = param_2;
  local_80[6] = param_3;
  local_80[7] = param_4;
  local_80[8] = param_5;
  local_80[9] = param_6;
  local_80[10] = param_7;
  local_80[3] = (long)((double)lVar7 / 1000000000.0);
  local_f8 = 0;
  *local_80 = (long)&PTR_FUN_01940788;
  local_80[1] = param_15;
  local_80[0xd] = param_6;
  local_80[0xe] = param_11;
  local_80[0xf] = param_6;
  local_80[0x10] = param_13;
  local_80[0x11] = param_14;
  local_e8 = 0;
                    /* try { // try from 00b103ac to 00b103c7 has its CatchHandler @ 00b1048c */
  FUN_00b81c70(param_1,uVar10,&local_e0,alStack_a0,&local_f8);
  if (alStack_a0 == local_80) {
    pcVar9 = *(code **)(*local_80 + 0x20);
  }
  else {
    if (local_80 == (long *)0x0) goto LAB_00b103f0;
    pcVar9 = *(code **)(*local_80 + 0x28);
  }
  (*pcVar9)();
LAB_00b103f0:
  if ((local_e0 & 1) != 0) {
    free(local_d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b104f4  FUN_00b104f4  size=548

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b104f4(undefined8 param_1,long param_2,long param_3,long param_4,long param_5,
                 long param_6,long param_7,long param_8,long param_9,long param_10,long param_11,
                 long param_12,long param_13,long param_14,long param_15,ulong param_16)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  long lVar7;
  char *pcVar8;
  code *pcVar9;
  undefined8 uVar10;
  undefined8 local_f8;
  long lStack_f0;
  undefined2 local_e8;
  ulong local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  char *local_c0;
  long lStack_b8;
  char *local_b0;
  long lStack_a8;
  long alStack_a0 [4];
  long *local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar6 = FUN_00b834c0(param_16 >> 0x20);
  lVar7 = FUN_017653d8();
  lStack_a8 = param_6 * 2;
  if (param_10 != lStack_a8) {
    pcVar8 = "descriptors.size() == corners.size() * 2";
    local_c0 = "descriptors.size()";
    lStack_b8 = param_10;
    local_b0 = "corners.size() * 2";
LAB_00b10700:
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4(pcVar8,&local_c0,&DAT_0040e0d9,0);
  }
  if (param_12 != param_10) {
    local_c0 = "valid.size()";
    lStack_b8 = param_12;
    local_b0 = "descriptors.size()";
    lStack_a8 = param_10;
    pcVar8 = "valid.size() == descriptors.size()";
    goto LAB_00b10700;
  }
  uVar10 = *(undefined8 *)PTR_DAT_0199c730;
  local_d0 = (char *)FUN_0068b3fc(0x20);
  uStack_d8 = _UNK_00416ed8;
  local_e0 = _DAT_00416ed0;
  uVar5 = s_HexagonOrb2XDescriptorsAsync_003ab5c1._20_8_;
  uVar4 = s_HexagonOrb2XDescriptorsAsync_003ab5c1._0_8_;
  uVar3 = CONCAT44(s_HexagonOrb2XDescriptorsAsync_003ab5c1._16_4_,
                   s_HexagonOrb2XDescriptorsAsync_003ab5c1._12_4_);
  uVar2 = CONCAT44(s_HexagonOrb2XDescriptorsAsync_003ab5c1._12_4_,
                   s_HexagonOrb2XDescriptorsAsync_003ab5c1._8_4_);
  local_d0[0x1c] = '\0';
  *(undefined8 *)(local_d0 + 0x14) = uVar5;
  *(undefined8 *)(local_d0 + 0xc) = uVar3;
  *(undefined8 *)(local_d0 + 8) = uVar2;
  *(undefined8 *)local_d0 = uVar4;
  local_80 = (long *)0x0;
                    /* try { // try from 00b105b8 to 00b105bf has its CatchHandler @ 00b10764 */
  local_80 = (long *)FUN_0068b3fc(0x90);
  local_80[9] = param_6;
  local_80[10] = param_7;
  local_80[0xb] = param_8;
  local_80[0xc] = param_9;
  lStack_f0 = 0;
  if (uVar6 < 3) {
    lStack_f0 = (ulong)uVar6 + 1;
  }
  local_80[2] = param_16;
  *(uint *)(local_80 + 4) = uVar6;
  local_80[5] = param_2;
  local_80[6] = param_3;
  local_80[7] = param_4;
  local_80[8] = param_5;
  local_80[3] = (long)((double)lVar7 / 1000000000.0);
  local_f8 = 0;
  *local_80 = (long)&PTR_FUN_01940808;
  local_80[1] = param_15;
  local_80[0xd] = param_10;
  local_80[0xe] = param_11;
  local_80[0xf] = param_10;
  local_80[0x10] = param_13;
  local_80[0x11] = param_14;
  local_e8 = 0;
                    /* try { // try from 00b10634 to 00b1064f has its CatchHandler @ 00b10718 */
  FUN_00b81c70(param_1,uVar10,&local_e0,alStack_a0,&local_f8);
  if (alStack_a0 == local_80) {
    pcVar9 = *(code **)(*local_80 + 0x20);
  }
  else {
    if (local_80 == (long *)0x0) goto LAB_00b1067c;
    pcVar9 = *(code **)(*local_80 + 0x28);
  }
  (*pcVar9)();
LAB_00b1067c:
  if ((local_e0 & 1) != 0) {
    free(local_d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b10780  FUN_00b10780  size=32

void FUN_00b10780(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01940208;
  return;
}


// ==== 00b107a0  FUN_00b107a0  size=16

void FUN_00b107a0(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01940208;
  return;
}


// ==== 00b107b4  FUN_00b107b4  size=72

long FUN_00b107b4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "Z16HexagonPatchInitvE3$_1") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"Z16HexagonPatchInitvE3$_1"), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00b107fc  FUN_00b107fc  size=12

undefined ** FUN_00b107fc(void)

{
  return &PTR_PTR_01940268;
}


// ==== 00b10808  FUN_00b10808  size=32

void FUN_00b10808(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01940288;
  return;
}


// ==== 00b10828  FUN_00b10828  size=16

void FUN_00b10828(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01940288;
  return;
}


// ==== 00b1083c  FUN_00b1083c  size=72

long FUN_00b1083c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "Z18HexagonPatchDeinitvE3$_2") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"Z18HexagonPatchDeinitvE3$_2"), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00b10884  FUN_00b10884  size=12

undefined ** FUN_00b10884(void)

{
  return &PTR_PTR_019402e8;
}


// ==== 00b10890  FUN_00b10890  size=100

void FUN_00b10890(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x80);
  *puVar1 = &PTR_FUN_01940308;
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar4 = *(undefined8 *)(param_1 + 0x40);
  uVar3 = *(undefined8 *)(param_1 + 0x38);
  uVar6 = *(undefined8 *)(param_1 + 0x30);
  uVar5 = *(undefined8 *)(param_1 + 0x28);
  uVar8 = *(undefined8 *)(param_1 + 0x20);
  uVar7 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  puVar1[8] = uVar4;
  puVar1[7] = uVar3;
  puVar1[6] = uVar6;
  puVar1[5] = uVar5;
  puVar1[4] = uVar8;
  puVar1[3] = uVar7;
  uVar3 = *(undefined8 *)(param_1 + 0x48);
  uVar2 = *(undefined8 *)(param_1 + 0x78);
  uVar5 = *(undefined8 *)(param_1 + 0x70);
  uVar4 = *(undefined8 *)(param_1 + 0x68);
  uVar7 = *(undefined8 *)(param_1 + 0x60);
  uVar6 = *(undefined8 *)(param_1 + 0x58);
  puVar1[10] = *(undefined8 *)(param_1 + 0x50);
  puVar1[9] = uVar3;
  puVar1[0xf] = uVar2;
  puVar1[0xe] = uVar5;
  puVar1[0xd] = uVar4;
  puVar1[0xc] = uVar7;
  puVar1[0xb] = uVar6;
  return;
}


// ==== 00b108f4  FUN_00b108f4  size=80

void FUN_00b108f4(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *param_2 = &PTR_FUN_01940308;
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  uVar3 = *(undefined8 *)(param_1 + 0x30);
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  uVar5 = *(undefined8 *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(param_1 + 0x18);
  uVar7 = *(undefined8 *)(param_1 + 0x10);
  uVar6 = *(undefined8 *)(param_1 + 8);
  param_2[8] = *(undefined8 *)(param_1 + 0x40);
  param_2[7] = uVar1;
  param_2[6] = uVar3;
  param_2[5] = uVar2;
  param_2[4] = uVar5;
  param_2[3] = uVar4;
  param_2[2] = uVar7;
  param_2[1] = uVar6;
  uVar2 = *(undefined8 *)(param_1 + 0x70);
  uVar1 = *(undefined8 *)(param_1 + 0x68);
  uVar4 = *(undefined8 *)(param_1 + 0x60);
  uVar3 = *(undefined8 *)(param_1 + 0x58);
  uVar6 = *(undefined8 *)(param_1 + 0x50);
  uVar5 = *(undefined8 *)(param_1 + 0x48);
  param_2[0xf] = *(undefined8 *)(param_1 + 0x78);
  param_2[0xe] = uVar2;
  param_2[0xd] = uVar1;
  param_2[0xc] = uVar4;
  param_2[0xb] = uVar3;
  param_2[10] = uVar6;
  param_2[9] = uVar5;
  return;
}


// ==== 00b10944  FUN_00b10944  size=212

undefined4 FUN_00b10944(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  double dVar4;
  double unaff_d9;
  undefined1 auStack_80 [80];
  
  FUN_00b83070(auStack_80,"hexagon_patchSearch",param_1 + 0x10);
  dVar4 = *(double *)(param_1 + 0x20);
                    /* try { // try from 00b10970 to 00b1097f has its CatchHandler @ 00b10a60 */
  lVar2 = FUN_00c333b4();
  if (lVar2 != 0) {
    lVar3 = FUN_017653d8();
    unaff_d9 = (double)lVar3 / 1000000000.0;
  }
                    /* try { // try from 00b109b8 to 00b109c3 has its CatchHandler @ 00b10a20 */
  uVar1 = FUN_00b125cc(*(undefined4 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30),
                       *(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40),
                       *(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x50),
                       *(undefined8 *)(param_1 + 0x58),*(undefined8 *)(param_1 + 0x60),
                       *(undefined8 *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x70),
                       *(undefined8 *)(param_1 + 0x78),*(undefined8 *)(param_1 + 8));
  if (lVar2 != 0) {
                    /* try { // try from 00b109cc to 00b109cf has its CatchHandler @ 00b10a1c */
    lVar3 = FUN_017653d8();
                    /* try { // try from 00b109ec to 00b109f7 has its CatchHandler @ 00b10a18 */
    FUN_00c32b10(unaff_d9 - dVar4,(double)lVar3 / 1000000000.0 - unaff_d9,lVar2,9);
  }
  FUN_00b83710(auStack_80);
  return uVar1;
}


// ==== 00b10a74  FUN_00b10a74  size=72

long FUN_00b10a74(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "Z18HexagonPatchSearchPK16dsp_parameters_tN3gsl4spanIK11dsp_image_tLm18446744073709551615EEENS3_IK6Patch_Lm18446744073709551615EEENS3_IK13SearchWindow_Lm18446744073709551615EEEPjNS3_I18PatchSearchResult_Lm18446744073709551615EEEN4bolt13SchedulerReqsEE3$_3"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "Z18HexagonPatchSearchPK16dsp_parameters_tN3gsl4spanIK11dsp_image_tLm18446744073709551615EEENS3_IK6Patch_Lm18446744073709551615EEENS3_IK13SearchWindow_Lm18446744073709551615EEEPjNS3_I18PatchSearchResult_Lm18446744073709551615EEEN4bolt13SchedulerReqsEE3$_3"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00b10abc  FUN_00b10abc  size=12

undefined ** FUN_00b10abc(void)

{
  return &PTR_PTR_01940368;
}


// ==== 00b10ac8  FUN_00b10ac8  size=148

void FUN_00b10ac8(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0xe8);
  *puVar1 = &PTR_FUN_01940388;
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  puVar1[4] = uVar4;
  puVar1[3] = uVar3;
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  uVar4 = *(undefined8 *)(param_1 + 0x60);
  uVar3 = *(undefined8 *)(param_1 + 0x58);
  uVar6 = *(undefined8 *)(param_1 + 0x50);
  uVar5 = *(undefined8 *)(param_1 + 0x48);
  uVar8 = *(undefined8 *)(param_1 + 0x40);
  uVar7 = *(undefined8 *)(param_1 + 0x38);
  puVar1[6] = *(undefined8 *)(param_1 + 0x30);
  puVar1[5] = uVar2;
  puVar1[0xc] = uVar4;
  puVar1[0xb] = uVar3;
  puVar1[10] = uVar6;
  puVar1[9] = uVar5;
  puVar1[8] = uVar8;
  puVar1[7] = uVar7;
  uVar2 = *(undefined8 *)(param_1 + 0x68);
  uVar4 = *(undefined8 *)(param_1 + 0xa0);
  uVar3 = *(undefined8 *)(param_1 + 0x98);
  uVar6 = *(undefined8 *)(param_1 + 0x90);
  uVar5 = *(undefined8 *)(param_1 + 0x88);
  uVar8 = *(undefined8 *)(param_1 + 0x80);
  uVar7 = *(undefined8 *)(param_1 + 0x78);
  puVar1[0xe] = *(undefined8 *)(param_1 + 0x70);
  puVar1[0xd] = uVar2;
  puVar1[0x14] = uVar4;
  puVar1[0x13] = uVar3;
  puVar1[0x12] = uVar6;
  puVar1[0x11] = uVar5;
  puVar1[0x10] = uVar8;
  puVar1[0xf] = uVar7;
  uVar2 = *(undefined8 *)(param_1 + 0xa8);
  uVar4 = *(undefined8 *)(param_1 + 0xe0);
  uVar3 = *(undefined8 *)(param_1 + 0xd8);
  uVar6 = *(undefined8 *)(param_1 + 0xd0);
  uVar5 = *(undefined8 *)(param_1 + 200);
  uVar8 = *(undefined8 *)(param_1 + 0xc0);
  uVar7 = *(undefined8 *)(param_1 + 0xb8);
  puVar1[0x16] = *(undefined8 *)(param_1 + 0xb0);
  puVar1[0x15] = uVar2;
  puVar1[0x1c] = uVar4;
  puVar1[0x1b] = uVar3;
  puVar1[0x1a] = uVar6;
  puVar1[0x19] = uVar5;
  puVar1[0x18] = uVar8;
  puVar1[0x17] = uVar7;
  return;
}


// ==== 00b10b5c  FUN_00b10b5c  size=128

void FUN_00b10b5c(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *param_2 = &PTR_FUN_01940388;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  param_2[4] = *(undefined8 *)(param_1 + 0x20);
  param_2[3] = uVar1;
  param_2[2] = uVar3;
  param_2[1] = uVar2;
  uVar1 = *(undefined8 *)(param_1 + 0x58);
  uVar3 = *(undefined8 *)(param_1 + 0x50);
  uVar2 = *(undefined8 *)(param_1 + 0x48);
  uVar5 = *(undefined8 *)(param_1 + 0x40);
  uVar4 = *(undefined8 *)(param_1 + 0x38);
  uVar7 = *(undefined8 *)(param_1 + 0x30);
  uVar6 = *(undefined8 *)(param_1 + 0x28);
  param_2[0xc] = *(undefined8 *)(param_1 + 0x60);
  param_2[0xb] = uVar1;
  param_2[10] = uVar3;
  param_2[9] = uVar2;
  param_2[8] = uVar5;
  param_2[7] = uVar4;
  param_2[6] = uVar7;
  param_2[5] = uVar6;
  uVar1 = *(undefined8 *)(param_1 + 0x98);
  uVar3 = *(undefined8 *)(param_1 + 0x90);
  uVar2 = *(undefined8 *)(param_1 + 0x88);
  uVar5 = *(undefined8 *)(param_1 + 0x80);
  uVar4 = *(undefined8 *)(param_1 + 0x78);
  uVar7 = *(undefined8 *)(param_1 + 0x70);
  uVar6 = *(undefined8 *)(param_1 + 0x68);
  param_2[0x14] = *(undefined8 *)(param_1 + 0xa0);
  param_2[0x13] = uVar1;
  param_2[0x12] = uVar3;
  param_2[0x11] = uVar2;
  param_2[0x10] = uVar5;
  param_2[0xf] = uVar4;
  param_2[0xe] = uVar7;
  param_2[0xd] = uVar6;
  uVar1 = *(undefined8 *)(param_1 + 0xd8);
  uVar3 = *(undefined8 *)(param_1 + 0xd0);
  uVar2 = *(undefined8 *)(param_1 + 200);
  uVar5 = *(undefined8 *)(param_1 + 0xc0);
  uVar4 = *(undefined8 *)(param_1 + 0xb8);
  uVar7 = *(undefined8 *)(param_1 + 0xb0);
  uVar6 = *(undefined8 *)(param_1 + 0xa8);
  param_2[0x1c] = *(undefined8 *)(param_1 + 0xe0);
  param_2[0x1b] = uVar1;
  param_2[0x1a] = uVar3;
  param_2[0x19] = uVar2;
  param_2[0x18] = uVar5;
  param_2[0x17] = uVar4;
  param_2[0x16] = uVar7;
  param_2[0x15] = uVar6;
  return;
}


// ==== 00b10bdc  FUN_00b10bdc  size=284

undefined4 FUN_00b10bdc(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined8 in_x7;
  double dVar4;
  double unaff_d9;
  undefined1 auStack_80 [80];
  
  FUN_00b83070(auStack_80,"hexagon_patchWarpSearch",param_1 + 0x10);
  dVar4 = *(double *)(param_1 + 0x20);
                    /* try { // try from 00b10c08 to 00b10c17 has its CatchHandler @ 00b10d40 */
  lVar2 = FUN_00c333b4();
  if (lVar2 != 0) {
    lVar3 = FUN_017653d8();
    unaff_d9 = (double)lVar3 / 1000000000.0;
  }
                    /* try { // try from 00b10c70 to 00b10ca3 has its CatchHandler @ 00b10d00 */
  uVar1 = FUN_00b12634(*(undefined4 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30),
                       *(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40),
                       *(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x50),
                       *(undefined8 *)(param_1 + 0x58),in_x7,*(undefined8 *)(param_1 + 0x60),
                       *(undefined8 *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x70),
                       *(undefined8 *)(param_1 + 0x78),*(undefined8 *)(param_1 + 0x80),
                       *(undefined8 *)(param_1 + 0x88),*(undefined8 *)(param_1 + 0x90),
                       *(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),
                       *(undefined8 *)(param_1 + 0xa8),*(undefined8 *)(param_1 + 0xb0),
                       *(undefined8 *)(param_1 + 0xb8),*(undefined8 *)(param_1 + 0xc0),
                       *(undefined8 *)(param_1 + 200),*(undefined8 *)(param_1 + 0xd0),
                       *(undefined8 *)(param_1 + 0xd8),*(undefined8 *)(param_1 + 0xe0),
                       *(undefined8 *)(param_1 + 8));
  if (lVar2 != 0) {
                    /* try { // try from 00b10cac to 00b10caf has its CatchHandler @ 00b10cfc */
    lVar3 = FUN_017653d8();
                    /* try { // try from 00b10ccc to 00b10cd7 has its CatchHandler @ 00b10cf8 */
    FUN_00c32b10(unaff_d9 - dVar4,(double)lVar3 / 1000000000.0 - unaff_d9,lVar2,10);
  }
  FUN_00b83710(auStack_80);
  return uVar1;
}


// ==== 00b10d54  FUN_00b10d54  size=72

long FUN_00b10d54(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "Z22HexagonPatchWarpSearchN3gsl4spanIKhLm18446744073709551615EEENS0_IK13DspMatchQueryLm18446744073709551615EEENS0_IK13DspWarpParamsLm18446744073709551615EEENS0_IKiLm18446744073709551615EEESA_NS0_IjLm18446744073709551615EEEPK16dsp_parameters_tNS0_IK11dsp_image_tLm18446744073709551615EEEPjNS0_I18PatchSearchResult_Lm18446744073709551615EEENS0_I6Patch_Lm18446744073709551615EEENS0_IK13SearchWindow_Lm18446744073709551615EEESI_N4bolt13SchedulerReqsEE3$_4"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "Z22HexagonPatchWarpSearchN3gsl4spanIKhLm18446744073709551615EEENS0_IK13DspMatchQueryLm18446744073709551615EEENS0_IK13DspWarpParamsLm18446744073709551615EEENS0_IKiLm18446744073709551615EEESA_NS0_IjLm18446744073709551615EEEPK16dsp_parameters_tNS0_IK11dsp_image_tLm18446744073709551615EEEPjNS0_I18PatchSearchResult_Lm18446744073709551615EEENS0_I6Patch_Lm18446744073709551615EEENS0_IK13SearchWindow_Lm18446744073709551615EEESI_N4bolt13SchedulerReqsEE3$_4"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00b10d9c  FUN_00b10d9c  size=12

undefined ** FUN_00b10d9c(void)

{
  return &PTR_PTR_019403e8;
}


// ==== 00b10da8  FUN_00b10da8  size=140

void FUN_00b10da8(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0xd0);
  *puVar1 = &PTR_FUN_01940408;
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  uVar4 = *(undefined8 *)(param_1 + 0x50);
  uVar3 = *(undefined8 *)(param_1 + 0x48);
  uVar6 = *(undefined8 *)(param_1 + 0x40);
  uVar5 = *(undefined8 *)(param_1 + 0x38);
  uVar8 = *(undefined8 *)(param_1 + 0x30);
  uVar7 = *(undefined8 *)(param_1 + 0x28);
  puVar1[4] = *(undefined8 *)(param_1 + 0x20);
  puVar1[3] = uVar2;
  puVar1[10] = uVar4;
  puVar1[9] = uVar3;
  puVar1[8] = uVar6;
  puVar1[7] = uVar5;
  puVar1[6] = uVar8;
  puVar1[5] = uVar7;
  uVar2 = *(undefined8 *)(param_1 + 0x58);
  uVar4 = *(undefined8 *)(param_1 + 0x90);
  uVar3 = *(undefined8 *)(param_1 + 0x88);
  uVar6 = *(undefined8 *)(param_1 + 0x80);
  uVar5 = *(undefined8 *)(param_1 + 0x78);
  uVar8 = *(undefined8 *)(param_1 + 0x70);
  uVar7 = *(undefined8 *)(param_1 + 0x68);
  puVar1[0xc] = *(undefined8 *)(param_1 + 0x60);
  puVar1[0xb] = uVar2;
  puVar1[0x12] = uVar4;
  puVar1[0x11] = uVar3;
  puVar1[0x10] = uVar6;
  puVar1[0xf] = uVar5;
  puVar1[0xe] = uVar8;
  puVar1[0xd] = uVar7;
  uVar3 = *(undefined8 *)(param_1 + 0x98);
  uVar2 = *(undefined8 *)(param_1 + 200);
  uVar5 = *(undefined8 *)(param_1 + 0xc0);
  uVar4 = *(undefined8 *)(param_1 + 0xb8);
  uVar7 = *(undefined8 *)(param_1 + 0xb0);
  uVar6 = *(undefined8 *)(param_1 + 0xa8);
  puVar1[0x14] = *(undefined8 *)(param_1 + 0xa0);
  puVar1[0x13] = uVar3;
  puVar1[0x19] = uVar2;
  puVar1[0x18] = uVar5;
  puVar1[0x17] = uVar4;
  puVar1[0x16] = uVar7;
  puVar1[0x15] = uVar6;
  return;
}


// ==== 00b10e34  FUN_00b10e34  size=120

void FUN_00b10e34(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *param_2 = &PTR_FUN_01940408;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x48);
  uVar3 = *(undefined8 *)(param_1 + 0x40);
  uVar2 = *(undefined8 *)(param_1 + 0x38);
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  uVar7 = *(undefined8 *)(param_1 + 0x20);
  uVar6 = *(undefined8 *)(param_1 + 0x18);
  param_2[10] = *(undefined8 *)(param_1 + 0x50);
  param_2[9] = uVar1;
  param_2[8] = uVar3;
  param_2[7] = uVar2;
  param_2[6] = uVar5;
  param_2[5] = uVar4;
  param_2[4] = uVar7;
  param_2[3] = uVar6;
  uVar1 = *(undefined8 *)(param_1 + 0x88);
  uVar3 = *(undefined8 *)(param_1 + 0x80);
  uVar2 = *(undefined8 *)(param_1 + 0x78);
  uVar5 = *(undefined8 *)(param_1 + 0x70);
  uVar4 = *(undefined8 *)(param_1 + 0x68);
  uVar7 = *(undefined8 *)(param_1 + 0x60);
  uVar6 = *(undefined8 *)(param_1 + 0x58);
  param_2[0x12] = *(undefined8 *)(param_1 + 0x90);
  param_2[0x11] = uVar1;
  param_2[0x10] = uVar3;
  param_2[0xf] = uVar2;
  param_2[0xe] = uVar5;
  param_2[0xd] = uVar4;
  param_2[0xc] = uVar7;
  param_2[0xb] = uVar6;
  uVar2 = *(undefined8 *)(param_1 + 0xc0);
  uVar1 = *(undefined8 *)(param_1 + 0xb8);
  uVar4 = *(undefined8 *)(param_1 + 0xb0);
  uVar3 = *(undefined8 *)(param_1 + 0xa8);
  uVar6 = *(undefined8 *)(param_1 + 0xa0);
  uVar5 = *(undefined8 *)(param_1 + 0x98);
  param_2[0x19] = *(undefined8 *)(param_1 + 200);
  param_2[0x18] = uVar2;
  param_2[0x17] = uVar1;
  param_2[0x16] = uVar4;
  param_2[0x15] = uVar3;
  param_2[0x14] = uVar6;
  param_2[0x13] = uVar5;
  return;
}


// ==== 00b10eac  FUN_00b10eac  size=268

undefined4 FUN_00b10eac(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined8 in_x7;
  double dVar4;
  double unaff_d9;
  undefined1 auStack_80 [80];
  
  FUN_00b83070(auStack_80,"hexagon_lineSearch",param_1 + 0x10);
  dVar4 = *(double *)(param_1 + 0x20);
                    /* try { // try from 00b10ed8 to 00b10ee7 has its CatchHandler @ 00b11000 */
  lVar2 = FUN_00c333b4();
  if (lVar2 != 0) {
    lVar3 = FUN_017653d8();
    unaff_d9 = (double)lVar3 / 1000000000.0;
  }
                    /* try { // try from 00b10f38 to 00b10f63 has its CatchHandler @ 00b10fc0 */
  uVar1 = FUN_00b130d4(*(undefined4 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30),
                       *(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40),
                       *(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x50),
                       *(undefined8 *)(param_1 + 0x58),in_x7,*(undefined8 *)(param_1 + 0x60),
                       *(undefined8 *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x70),
                       *(undefined8 *)(param_1 + 0x78),*(undefined8 *)(param_1 + 0x80),
                       *(undefined8 *)(param_1 + 0x88),*(undefined1 *)(param_1 + 0x90),
                       *(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),
                       *(undefined8 *)(param_1 + 0xa8),*(undefined8 *)(param_1 + 0xb0),
                       *(undefined8 *)(param_1 + 0xb8),*(undefined8 *)(param_1 + 0xc0),
                       *(undefined8 *)(param_1 + 200),*(undefined8 *)(param_1 + 8));
  if (lVar2 != 0) {
                    /* try { // try from 00b10f6c to 00b10f6f has its CatchHandler @ 00b10fbc */
    lVar3 = FUN_017653d8();
                    /* try { // try from 00b10f8c to 00b10f97 has its CatchHandler @ 00b10fb8 */
    FUN_00c32b10(unaff_d9 - dVar4,(double)lVar3 / 1000000000.0 - unaff_d9,lVar2,0xc);
  }
  FUN_00b83710(auStack_80);
  return uVar1;
}


// ==== 00b11014  FUN_00b11014  size=72

long FUN_00b11014(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "Z22HexagonPatchLineSearchN3gsl4spanIKhLm18446744073709551615EEENS0_IK11DspMatrix2fLm18446744073709551615EEENS0_IK18DspSourcePatchDataLm18446744073709551615EEENS0_IK11DspSegmentsLm18446744073709551615EEENS0_IK25DspTargetPyramidLevelDataLm18446744073709551615EEENS0_IK23DspLineSearchBatchQueryLm18446744073709551615EEEhNS0_IhLm18446744073709551615EEENS0_IS3_Lm18446744073709551615EEENS0_I11DspVector2fLm18446744073709551615EEEPjN4bolt13SchedulerReqsEE3$_5"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "Z22HexagonPatchLineSearchN3gsl4spanIKhLm18446744073709551615EEENS0_IK11DspMatrix2fLm18446744073709551615EEENS0_IK18DspSourcePatchDataLm18446744073709551615EEENS0_IK11DspSegmentsLm18446744073709551615EEENS0_IK25DspTargetPyramidLevelDataLm18446744073709551615EEENS0_IK23DspLineSearchBatchQueryLm18446744073709551615EEEhNS0_IhLm18446744073709551615EEENS0_IS3_Lm18446744073709551615EEENS0_I11DspVector2fLm18446744073709551615EEEPjN4bolt13SchedulerReqsEE3$_5"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00b1105c  FUN_00b1105c  size=12

undefined ** FUN_00b1105c(void)

{
  return &PTR_PTR_01940468;
}


// ==== 00b11068  FUN_00b11068  size=100

void FUN_00b11068(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x80);
  *puVar1 = &PTR_FUN_01940488;
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar4 = *(undefined8 *)(param_1 + 0x40);
  uVar3 = *(undefined8 *)(param_1 + 0x38);
  uVar6 = *(undefined8 *)(param_1 + 0x30);
  uVar5 = *(undefined8 *)(param_1 + 0x28);
  uVar8 = *(undefined8 *)(param_1 + 0x20);
  uVar7 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  puVar1[8] = uVar4;
  puVar1[7] = uVar3;
  puVar1[6] = uVar6;
  puVar1[5] = uVar5;
  puVar1[4] = uVar8;
  puVar1[3] = uVar7;
  uVar3 = *(undefined8 *)(param_1 + 0x48);
  uVar2 = *(undefined8 *)(param_1 + 0x78);
  uVar5 = *(undefined8 *)(param_1 + 0x70);
  uVar4 = *(undefined8 *)(param_1 + 0x68);
  uVar7 = *(undefined8 *)(param_1 + 0x60);
  uVar6 = *(undefined8 *)(param_1 + 0x58);
  puVar1[10] = *(undefined8 *)(param_1 + 0x50);
  puVar1[9] = uVar3;
  puVar1[0xf] = uVar2;
  puVar1[0xe] = uVar5;
  puVar1[0xd] = uVar4;
  puVar1[0xc] = uVar7;
  puVar1[0xb] = uVar6;
  return;
}


// ==== 00b110cc  FUN_00b110cc  size=80

void FUN_00b110cc(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *param_2 = &PTR_FUN_01940488;
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  uVar3 = *(undefined8 *)(param_1 + 0x30);
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  uVar5 = *(undefined8 *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(param_1 + 0x18);
  uVar7 = *(undefined8 *)(param_1 + 0x10);
  uVar6 = *(undefined8 *)(param_1 + 8);
  param_2[8] = *(undefined8 *)(param_1 + 0x40);
  param_2[7] = uVar1;
  param_2[6] = uVar3;
  param_2[5] = uVar2;
  param_2[4] = uVar5;
  param_2[3] = uVar4;
  param_2[2] = uVar7;
  param_2[1] = uVar6;
  uVar2 = *(undefined8 *)(param_1 + 0x70);
  uVar1 = *(undefined8 *)(param_1 + 0x68);
  uVar4 = *(undefined8 *)(param_1 + 0x60);
  uVar3 = *(undefined8 *)(param_1 + 0x58);
  uVar6 = *(undefined8 *)(param_1 + 0x50);
  uVar5 = *(undefined8 *)(param_1 + 0x48);
  param_2[0xf] = *(undefined8 *)(param_1 + 0x78);
  param_2[0xe] = uVar2;
  param_2[0xd] = uVar1;
  param_2[0xc] = uVar4;
  param_2[0xb] = uVar3;
  param_2[10] = uVar6;
  param_2[9] = uVar5;
  return;
}


// ==== 00b1111c  FUN_00b1111c  size=232

undefined4 FUN_00b1111c(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  double dVar4;
  double unaff_d9;
  undefined1 auStack_80 [80];
  
  FUN_00b83070(auStack_80,"hexagon_pyr3x3",param_1 + 8);
  dVar4 = *(double *)(param_1 + 0x18);
                    /* try { // try from 00b11148 to 00b11157 has its CatchHandler @ 00b1124c */
  lVar2 = FUN_00c333b4();
  if (lVar2 != 0) {
    lVar3 = FUN_017653d8();
    unaff_d9 = (double)lVar3 / 1000000000.0;
  }
                    /* try { // try from 00b111a0 to 00b111af has its CatchHandler @ 00b1120c */
  uVar1 = FUN_00b12718(*(undefined4 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),
                       *(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
                       *(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x48),
                       *(undefined8 *)(param_1 + 0x50),(ulong)*(uint3 *)(param_1 + 0x58),
                       (ulong)*(uint3 *)(param_1 + 0x5b),*(undefined8 *)(param_1 + 0x60),
                       *(undefined8 *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x70),
                       *(undefined8 *)(param_1 + 0x78));
  if (lVar2 != 0) {
                    /* try { // try from 00b111b8 to 00b111bb has its CatchHandler @ 00b11208 */
    lVar3 = FUN_017653d8();
                    /* try { // try from 00b111d8 to 00b111e3 has its CatchHandler @ 00b11204 */
    FUN_00c32b10(unaff_d9 - dVar4,(double)lVar3 / 1000000000.0 - unaff_d9,lVar2,1);
  }
  FUN_00b83710(auStack_80);
  return uVar1;
}


// ==== 00b11260  FUN_00b11260  size=72

long FUN_00b11260(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "Z17HexagonPyramid3x3N3gsl4spanIK11dsp_image_tLm18446744073709551615EEENS0_IKjLm18446744073709551615EEENS0_IS1_Lm18446744073709551615EEE15Pyramid3x3Mask_S7_PjPiPFvbPvESA_N4bolt13SchedulerReqsEE3$_6"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "Z17HexagonPyramid3x3N3gsl4spanIK11dsp_image_tLm18446744073709551615EEENS0_IKjLm18446744073709551615EEENS0_IS1_Lm18446744073709551615EEE15Pyramid3x3Mask_S7_PjPiPFvbPvESA_N4bolt13SchedulerReqsEE3$_6"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00b112a8  FUN_00b112a8  size=12

undefined ** FUN_00b112a8(void)

{
  return &PTR_PTR_019404e8;
}


// ==== 00b112b4  FUN_00b112b4  size=100

void FUN_00b112b4(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x80);
  *puVar1 = &PTR_FUN_01940508;
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar4 = *(undefined8 *)(param_1 + 0x40);
  uVar3 = *(undefined8 *)(param_1 + 0x38);
  uVar6 = *(undefined8 *)(param_1 + 0x30);
  uVar5 = *(undefined8 *)(param_1 + 0x28);
  uVar8 = *(undefined8 *)(param_1 + 0x20);
  uVar7 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  puVar1[8] = uVar4;
  puVar1[7] = uVar3;
  puVar1[6] = uVar6;
  puVar1[5] = uVar5;
  puVar1[4] = uVar8;
  puVar1[3] = uVar7;
  uVar3 = *(undefined8 *)(param_1 + 0x48);
  uVar2 = *(undefined8 *)(param_1 + 0x78);
  uVar5 = *(undefined8 *)(param_1 + 0x70);
  uVar4 = *(undefined8 *)(param_1 + 0x68);
  uVar7 = *(undefined8 *)(param_1 + 0x60);
  uVar6 = *(undefined8 *)(param_1 + 0x58);
  puVar1[10] = *(undefined8 *)(param_1 + 0x50);
  puVar1[9] = uVar3;
  puVar1[0xf] = uVar2;
  puVar1[0xe] = uVar5;
  puVar1[0xd] = uVar4;
  puVar1[0xc] = uVar7;
  puVar1[0xb] = uVar6;
  return;
}


// ==== 00b11318  FUN_00b11318  size=80

void FUN_00b11318(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *param_2 = &PTR_FUN_01940508;
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  uVar3 = *(undefined8 *)(param_1 + 0x30);
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  uVar5 = *(undefined8 *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(param_1 + 0x18);
  uVar7 = *(undefined8 *)(param_1 + 0x10);
  uVar6 = *(undefined8 *)(param_1 + 8);
  param_2[8] = *(undefined8 *)(param_1 + 0x40);
  param_2[7] = uVar1;
  param_2[6] = uVar3;
  param_2[5] = uVar2;
  param_2[4] = uVar5;
  param_2[3] = uVar4;
  param_2[2] = uVar7;
  param_2[1] = uVar6;
  uVar2 = *(undefined8 *)(param_1 + 0x70);
  uVar1 = *(undefined8 *)(param_1 + 0x68);
  uVar4 = *(undefined8 *)(param_1 + 0x60);
  uVar3 = *(undefined8 *)(param_1 + 0x58);
  uVar6 = *(undefined8 *)(param_1 + 0x50);
  uVar5 = *(undefined8 *)(param_1 + 0x48);
  param_2[0xf] = *(undefined8 *)(param_1 + 0x78);
  param_2[0xe] = uVar2;
  param_2[0xd] = uVar1;
  param_2[0xc] = uVar4;
  param_2[0xb] = uVar3;
  param_2[10] = uVar6;
  param_2[9] = uVar5;
  return;
}


// ==== 00b11368  FUN_00b11368  size=232

undefined4 FUN_00b11368(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  double dVar4;
  double unaff_d9;
  undefined1 auStack_80 [80];
  
  FUN_00b83070(auStack_80,"hexagon_pyr3x3",param_1 + 8);
  dVar4 = *(double *)(param_1 + 0x18);
                    /* try { // try from 00b11394 to 00b113a3 has its CatchHandler @ 00b11498 */
  lVar2 = FUN_00c333b4();
  if (lVar2 != 0) {
    lVar3 = FUN_017653d8();
    unaff_d9 = (double)lVar3 / 1000000000.0;
  }
                    /* try { // try from 00b113ec to 00b113fb has its CatchHandler @ 00b11458 */
  uVar1 = FUN_00b12718(*(undefined4 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),
                       *(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
                       *(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x48),
                       *(undefined8 *)(param_1 + 0x50),(ulong)*(uint3 *)(param_1 + 0x58),
                       (ulong)*(uint3 *)(param_1 + 0x5b),*(undefined8 *)(param_1 + 0x60),
                       *(undefined8 *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x70),
                       *(undefined8 *)(param_1 + 0x78));
  if (lVar2 != 0) {
                    /* try { // try from 00b11404 to 00b11407 has its CatchHandler @ 00b11454 */
    lVar3 = FUN_017653d8();
                    /* try { // try from 00b11424 to 00b1142f has its CatchHandler @ 00b11450 */
    FUN_00c32b10(unaff_d9 - dVar4,(double)lVar3 / 1000000000.0 - unaff_d9,lVar2,1);
  }
  FUN_00b83710(auStack_80);
  return uVar1;
}


// ==== 00b114ac  FUN_00b114ac  size=72

long FUN_00b114ac(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "Z22HexagonPyramid3x3AsyncN3gsl4spanIK11dsp_image_tLm18446744073709551615EEENS0_IKjLm18446744073709551615EEENS0_IS1_Lm18446744073709551615EEE15Pyramid3x3Mask_S7_PjPiPFvbPvESA_N4bolt13SchedulerReqsEE3$_7"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "Z22HexagonPyramid3x3AsyncN3gsl4spanIK11dsp_image_tLm18446744073709551615EEENS0_IKjLm18446744073709551615EEENS0_IS1_Lm18446744073709551615EEE15Pyramid3x3Mask_S7_PjPiPFvbPvESA_N4bolt13SchedulerReqsEE3$_7"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00b114f4  FUN_00b114f4  size=12

undefined ** FUN_00b114f4(void)

{
  return &PTR_PTR_01940568;
}


// ==== 00b11500  FUN_00b11500  size=132

void FUN_00b11500(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0xc0);
  *puVar1 = &PTR_FUN_01940588;
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar4 = *(undefined8 *)(param_1 + 0x40);
  uVar3 = *(undefined8 *)(param_1 + 0x38);
  uVar6 = *(undefined8 *)(param_1 + 0x30);
  uVar5 = *(undefined8 *)(param_1 + 0x28);
  uVar8 = *(undefined8 *)(param_1 + 0x20);
  uVar7 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  puVar1[8] = uVar4;
  puVar1[7] = uVar3;
  puVar1[6] = uVar6;
  puVar1[5] = uVar5;
  puVar1[4] = uVar8;
  puVar1[3] = uVar7;
  uVar2 = *(undefined8 *)(param_1 + 0x48);
  uVar4 = *(undefined8 *)(param_1 + 0x80);
  uVar3 = *(undefined8 *)(param_1 + 0x78);
  uVar6 = *(undefined8 *)(param_1 + 0x70);
  uVar5 = *(undefined8 *)(param_1 + 0x68);
  uVar8 = *(undefined8 *)(param_1 + 0x60);
  uVar7 = *(undefined8 *)(param_1 + 0x58);
  puVar1[10] = *(undefined8 *)(param_1 + 0x50);
  puVar1[9] = uVar2;
  puVar1[0x10] = uVar4;
  puVar1[0xf] = uVar3;
  puVar1[0xe] = uVar6;
  puVar1[0xd] = uVar5;
  puVar1[0xc] = uVar8;
  puVar1[0xb] = uVar7;
  uVar3 = *(undefined8 *)(param_1 + 0x88);
  uVar2 = *(undefined8 *)(param_1 + 0xb8);
  uVar5 = *(undefined8 *)(param_1 + 0xb0);
  uVar4 = *(undefined8 *)(param_1 + 0xa8);
  uVar7 = *(undefined8 *)(param_1 + 0xa0);
  uVar6 = *(undefined8 *)(param_1 + 0x98);
  puVar1[0x12] = *(undefined8 *)(param_1 + 0x90);
  puVar1[0x11] = uVar3;
  puVar1[0x17] = uVar2;
  puVar1[0x16] = uVar5;
  puVar1[0x15] = uVar4;
  puVar1[0x14] = uVar7;
  puVar1[0x13] = uVar6;
  return;
}


// ==== 00b11584  FUN_00b11584  size=112

void FUN_00b11584(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *param_2 = &PTR_FUN_01940588;
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  uVar3 = *(undefined8 *)(param_1 + 0x30);
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  uVar5 = *(undefined8 *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(param_1 + 0x18);
  uVar7 = *(undefined8 *)(param_1 + 0x10);
  uVar6 = *(undefined8 *)(param_1 + 8);
  param_2[8] = *(undefined8 *)(param_1 + 0x40);
  param_2[7] = uVar1;
  param_2[6] = uVar3;
  param_2[5] = uVar2;
  param_2[4] = uVar5;
  param_2[3] = uVar4;
  param_2[2] = uVar7;
  param_2[1] = uVar6;
  uVar1 = *(undefined8 *)(param_1 + 0x78);
  uVar3 = *(undefined8 *)(param_1 + 0x70);
  uVar2 = *(undefined8 *)(param_1 + 0x68);
  uVar5 = *(undefined8 *)(param_1 + 0x60);
  uVar4 = *(undefined8 *)(param_1 + 0x58);
  uVar7 = *(undefined8 *)(param_1 + 0x50);
  uVar6 = *(undefined8 *)(param_1 + 0x48);
  param_2[0x10] = *(undefined8 *)(param_1 + 0x80);
  param_2[0xf] = uVar1;
  param_2[0xe] = uVar3;
  param_2[0xd] = uVar2;
  param_2[0xc] = uVar5;
  param_2[0xb] = uVar4;
  param_2[10] = uVar7;
  param_2[9] = uVar6;
  uVar2 = *(undefined8 *)(param_1 + 0xb0);
  uVar1 = *(undefined8 *)(param_1 + 0xa8);
  uVar4 = *(undefined8 *)(param_1 + 0xa0);
  uVar3 = *(undefined8 *)(param_1 + 0x98);
  uVar6 = *(undefined8 *)(param_1 + 0x90);
  uVar5 = *(undefined8 *)(param_1 + 0x88);
  param_2[0x17] = *(undefined8 *)(param_1 + 0xb8);
  param_2[0x16] = uVar2;
  param_2[0x15] = uVar1;
  param_2[0x14] = uVar4;
  param_2[0x13] = uVar3;
  param_2[0x12] = uVar6;
  param_2[0x11] = uVar5;
  return;
}


// ==== 00b115f4  FUN_00b115f4  size=264

undefined4 FUN_00b115f4(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  double dVar4;
  double unaff_d9;
  undefined1 auStack_80 [80];
  
  FUN_00b83070(auStack_80,"hexagon_harrisIndexedSlices",param_1 + 8);
  dVar4 = *(double *)(param_1 + 0x18);
                    /* try { // try from 00b11620 to 00b1162f has its CatchHandler @ 00b11744 */
  lVar2 = FUN_00c333b4();
  if (lVar2 != 0) {
    lVar3 = FUN_017653d8();
    unaff_d9 = (double)lVar3 / 1000000000.0;
  }
                    /* try { // try from 00b11680 to 00b116a7 has its CatchHandler @ 00b11704 */
  uVar1 = FUN_00b129d4(*(undefined4 *)(param_1 + 0x20),param_1 + 0x24,
                       *(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40),
                       *(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x50),
                       *(undefined8 *)(param_1 + 0x58),*(undefined8 *)(param_1 + 0x60),
                       *(undefined8 *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x70),
                       *(undefined8 *)(param_1 + 0x78),*(undefined8 *)(param_1 + 0x80),
                       *(undefined8 *)(param_1 + 0x88),*(undefined8 *)(param_1 + 0x90),
                       *(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),
                       *(undefined4 *)(param_1 + 0xa8),*(undefined1 *)(param_1 + 0xac),
                       *(undefined1 *)(param_1 + 0xad),*(undefined8 *)(param_1 + 0xb0),
                       *(undefined8 *)(param_1 + 0xb8));
  if (lVar2 != 0) {
                    /* try { // try from 00b116b0 to 00b116b3 has its CatchHandler @ 00b11700 */
    lVar3 = FUN_017653d8();
                    /* try { // try from 00b116d0 to 00b116db has its CatchHandler @ 00b116fc */
    FUN_00c32b10(unaff_d9 - dVar4,(double)lVar3 / 1000000000.0 - unaff_d9,lVar2,3);
  }
  FUN_00b83710(auStack_80);
  return uVar1;
}


// ==== 00b11758  FUN_00b11758  size=72

long FUN_00b11758(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "Z36HexagonCornerHarrisEdgeIndexedSlicesN3gsl4spanIK11dsp_image_tLm18446744073709551615EEENS0_IK25dsp_indexed_image_slice_tLm18446744073709551615EEENS0_IKjLm18446744073709551615EEES8_NS0_IiLm18446744073709551615EEES9_NS0_IjLm18446744073709551615EEEibbPjN4bolt13SchedulerReqsEE3$_8"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "Z36HexagonCornerHarrisEdgeIndexedSlicesN3gsl4spanIK11dsp_image_tLm18446744073709551615EEENS0_IK25dsp_indexed_image_slice_tLm18446744073709551615EEENS0_IKjLm18446744073709551615EEES8_NS0_IiLm18446744073709551615EEES9_NS0_IjLm18446744073709551615EEEibbPjN4bolt13SchedulerReqsEE3$_8"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00b117a0  FUN_00b117a0  size=12

undefined ** FUN_00b117a0(void)

{
  return &PTR_PTR_019405e8;
}


// ==== 00b117ac  FUN_00b117ac  size=132

void FUN_00b117ac(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0xc0);
  *puVar1 = &PTR_FUN_01940608;
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar4 = *(undefined8 *)(param_1 + 0x40);
  uVar3 = *(undefined8 *)(param_1 + 0x38);
  uVar6 = *(undefined8 *)(param_1 + 0x30);
  uVar5 = *(undefined8 *)(param_1 + 0x28);
  uVar8 = *(undefined8 *)(param_1 + 0x20);
  uVar7 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  puVar1[8] = uVar4;
  puVar1[7] = uVar3;
  puVar1[6] = uVar6;
  puVar1[5] = uVar5;
  puVar1[4] = uVar8;
  puVar1[3] = uVar7;
  uVar2 = *(undefined8 *)(param_1 + 0x48);
  uVar4 = *(undefined8 *)(param_1 + 0x80);
  uVar3 = *(undefined8 *)(param_1 + 0x78);
  uVar6 = *(undefined8 *)(param_1 + 0x70);
  uVar5 = *(undefined8 *)(param_1 + 0x68);
  uVar8 = *(undefined8 *)(param_1 + 0x60);
  uVar7 = *(undefined8 *)(param_1 + 0x58);
  puVar1[10] = *(undefined8 *)(param_1 + 0x50);
  puVar1[9] = uVar2;
  puVar1[0x10] = uVar4;
  puVar1[0xf] = uVar3;
  puVar1[0xe] = uVar6;
  puVar1[0xd] = uVar5;
  puVar1[0xc] = uVar8;
  puVar1[0xb] = uVar7;
  uVar3 = *(undefined8 *)(param_1 + 0x88);
  uVar2 = *(undefined8 *)(param_1 + 0xb8);
  uVar5 = *(undefined8 *)(param_1 + 0xb0);
  uVar4 = *(undefined8 *)(param_1 + 0xa8);
  uVar7 = *(undefined8 *)(param_1 + 0xa0);
  uVar6 = *(undefined8 *)(param_1 + 0x98);
  puVar1[0x12] = *(undefined8 *)(param_1 + 0x90);
  puVar1[0x11] = uVar3;
  puVar1[0x17] = uVar2;
  puVar1[0x16] = uVar5;
  puVar1[0x15] = uVar4;
  puVar1[0x14] = uVar7;
  puVar1[0x13] = uVar6;
  return;
}


// ==== 00b11830  FUN_00b11830  size=112

void FUN_00b11830(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *param_2 = &PTR_FUN_01940608;
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  uVar3 = *(undefined8 *)(param_1 + 0x30);
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  uVar5 = *(undefined8 *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(param_1 + 0x18);
  uVar7 = *(undefined8 *)(param_1 + 0x10);
  uVar6 = *(undefined8 *)(param_1 + 8);
  param_2[8] = *(undefined8 *)(param_1 + 0x40);
  param_2[7] = uVar1;
  param_2[6] = uVar3;
  param_2[5] = uVar2;
  param_2[4] = uVar5;
  param_2[3] = uVar4;
  param_2[2] = uVar7;
  param_2[1] = uVar6;
  uVar1 = *(undefined8 *)(param_1 + 0x78);
  uVar3 = *(undefined8 *)(param_1 + 0x70);
  uVar2 = *(undefined8 *)(param_1 + 0x68);
  uVar5 = *(undefined8 *)(param_1 + 0x60);
  uVar4 = *(undefined8 *)(param_1 + 0x58);
  uVar7 = *(undefined8 *)(param_1 + 0x50);
  uVar6 = *(undefined8 *)(param_1 + 0x48);
  param_2[0x10] = *(undefined8 *)(param_1 + 0x80);
  param_2[0xf] = uVar1;
  param_2[0xe] = uVar3;
  param_2[0xd] = uVar2;
  param_2[0xc] = uVar5;
  param_2[0xb] = uVar4;
  param_2[10] = uVar7;
  param_2[9] = uVar6;
  uVar2 = *(undefined8 *)(param_1 + 0xb0);
  uVar1 = *(undefined8 *)(param_1 + 0xa8);
  uVar4 = *(undefined8 *)(param_1 + 0xa0);
  uVar3 = *(undefined8 *)(param_1 + 0x98);
  uVar6 = *(undefined8 *)(param_1 + 0x90);
  uVar5 = *(undefined8 *)(param_1 + 0x88);
  param_2[0x17] = *(undefined8 *)(param_1 + 0xb8);
  param_2[0x16] = uVar2;
  param_2[0x15] = uVar1;
  param_2[0x14] = uVar4;
  param_2[0x13] = uVar3;
  param_2[0x12] = uVar6;
  param_2[0x11] = uVar5;
  return;
}


// ==== 00b118a0  FUN_00b118a0  size=264

undefined4 FUN_00b118a0(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  double dVar4;
  double unaff_d9;
  undefined1 auStack_80 [80];
  
  FUN_00b83070(auStack_80,"hexagon_harrisIndexedSlices",param_1 + 8);
  dVar4 = *(double *)(param_1 + 0x18);
                    /* try { // try from 00b118cc to 00b118db has its CatchHandler @ 00b119f0 */
  lVar2 = FUN_00c333b4();
  if (lVar2 != 0) {
    lVar3 = FUN_017653d8();
    unaff_d9 = (double)lVar3 / 1000000000.0;
  }
                    /* try { // try from 00b1192c to 00b11953 has its CatchHandler @ 00b119b0 */
  uVar1 = FUN_00b129d4(*(undefined4 *)(param_1 + 0x20),param_1 + 0x24,
                       *(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40),
                       *(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x50),
                       *(undefined8 *)(param_1 + 0x58),*(undefined8 *)(param_1 + 0x60),
                       *(undefined8 *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x70),
                       *(undefined8 *)(param_1 + 0x78),*(undefined8 *)(param_1 + 0x80),
                       *(undefined8 *)(param_1 + 0x88),*(undefined8 *)(param_1 + 0x90),
                       *(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),
                       *(undefined4 *)(param_1 + 0xa8),*(undefined1 *)(param_1 + 0xac),
                       *(undefined1 *)(param_1 + 0xad),*(undefined8 *)(param_1 + 0xb0),
                       *(undefined8 *)(param_1 + 0xb8));
  if (lVar2 != 0) {
                    /* try { // try from 00b1195c to 00b1195f has its CatchHandler @ 00b119ac */
    lVar3 = FUN_017653d8();
                    /* try { // try from 00b1197c to 00b11987 has its CatchHandler @ 00b119a8 */
    FUN_00c32b10(unaff_d9 - dVar4,(double)lVar3 / 1000000000.0 - unaff_d9,lVar2,3);
  }
  FUN_00b83710(auStack_80);
  return uVar1;
}


// ==== 00b11a04  FUN_00b11a04  size=72

long FUN_00b11a04(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "Z41HexagonCornerHarrisEdgeIndexedSlicesAsyncN3gsl4spanIK11dsp_image_tLm18446744073709551615EEENS0_IK25dsp_indexed_image_slice_tLm18446744073709551615EEENS0_IKjLm18446744073709551615EEES8_NS0_IiLm18446744073709551615EEES9_NS0_IjLm18446744073709551615EEEibbPjPiN4bolt13SchedulerReqsEE3$_9"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "Z41HexagonCornerHarrisEdgeIndexedSlicesAsyncN3gsl4spanIK11dsp_image_tLm18446744073709551615EEENS0_IK25dsp_indexed_image_slice_tLm18446744073709551615EEENS0_IKjLm18446744073709551615EEES8_NS0_IiLm18446744073709551615EEES9_NS0_IjLm18446744073709551615EEEibbPjPiN4bolt13SchedulerReqsEE3$_9"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00b11a4c  FUN_00b11a4c  size=12

undefined ** FUN_00b11a4c(void)

{
  return &PTR_PTR_01940668;
}


// ==== 00b11a58  FUN_00b11a58  size=32

void FUN_00b11a58(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01940688;
  return;
}


// ==== 00b11a78  FUN_00b11a78  size=16

void FUN_00b11a78(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01940688;
  return;
}


// ==== 00b11a8c  FUN_00b11a8c  size=72

long FUN_00b11a8c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "Z14HexagonOrbInitvE4$_26") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"Z14HexagonOrbInitvE4$_26"), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00b11ad4  FUN_00b11ad4  size=12

undefined ** FUN_00b11ad4(void)

{
  return &PTR_PTR_019406e8;
}


// ==== 00b11ae0  FUN_00b11ae0  size=32

void FUN_00b11ae0(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01940708;
  return;
}


// ==== 00b11b00  FUN_00b11b00  size=16

void FUN_00b11b00(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01940708;
  return;
}


// ==== 00b11b14  FUN_00b11b14  size=72

long FUN_00b11b14(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "Z16HexagonOrbDeinitvE4$_27") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"Z16HexagonOrbDeinitvE4$_27"), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00b11b5c  FUN_00b11b5c  size=12

undefined ** FUN_00b11b5c(void)

{
  return &PTR_PTR_01940768;
}


// ==== 00b11b68  FUN_00b11b68  size=108

void FUN_00b11b68(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x90);
  *puVar1 = &PTR_FUN_01940788;
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  uVar4 = *(undefined8 *)(param_1 + 0x50);
  uVar3 = *(undefined8 *)(param_1 + 0x48);
  uVar6 = *(undefined8 *)(param_1 + 0x40);
  uVar5 = *(undefined8 *)(param_1 + 0x38);
  uVar8 = *(undefined8 *)(param_1 + 0x30);
  uVar7 = *(undefined8 *)(param_1 + 0x28);
  puVar1[4] = *(undefined8 *)(param_1 + 0x20);
  puVar1[3] = uVar2;
  puVar1[10] = uVar4;
  puVar1[9] = uVar3;
  puVar1[8] = uVar6;
  puVar1[7] = uVar5;
  puVar1[6] = uVar8;
  puVar1[5] = uVar7;
  uVar3 = *(undefined8 *)(param_1 + 0x58);
  uVar2 = *(undefined8 *)(param_1 + 0x88);
  uVar5 = *(undefined8 *)(param_1 + 0x80);
  uVar4 = *(undefined8 *)(param_1 + 0x78);
  uVar7 = *(undefined8 *)(param_1 + 0x70);
  uVar6 = *(undefined8 *)(param_1 + 0x68);
  puVar1[0xc] = *(undefined8 *)(param_1 + 0x60);
  puVar1[0xb] = uVar3;
  puVar1[0x11] = uVar2;
  puVar1[0x10] = uVar5;
  puVar1[0xf] = uVar4;
  puVar1[0xe] = uVar7;
  puVar1[0xd] = uVar6;
  return;
}


// ==== 00b11bd4  FUN_00b11bd4  size=88

void FUN_00b11bd4(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *param_2 = &PTR_FUN_01940788;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x48);
  uVar3 = *(undefined8 *)(param_1 + 0x40);
  uVar2 = *(undefined8 *)(param_1 + 0x38);
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  uVar7 = *(undefined8 *)(param_1 + 0x20);
  uVar6 = *(undefined8 *)(param_1 + 0x18);
  param_2[10] = *(undefined8 *)(param_1 + 0x50);
  param_2[9] = uVar1;
  param_2[8] = uVar3;
  param_2[7] = uVar2;
  param_2[6] = uVar5;
  param_2[5] = uVar4;
  param_2[4] = uVar7;
  param_2[3] = uVar6;
  uVar2 = *(undefined8 *)(param_1 + 0x80);
  uVar1 = *(undefined8 *)(param_1 + 0x78);
  uVar4 = *(undefined8 *)(param_1 + 0x70);
  uVar3 = *(undefined8 *)(param_1 + 0x68);
  uVar6 = *(undefined8 *)(param_1 + 0x60);
  uVar5 = *(undefined8 *)(param_1 + 0x58);
  param_2[0x11] = *(undefined8 *)(param_1 + 0x88);
  param_2[0x10] = uVar2;
  param_2[0xf] = uVar1;
  param_2[0xe] = uVar4;
  param_2[0xd] = uVar3;
  param_2[0xc] = uVar6;
  param_2[0xb] = uVar5;
  return;
}


// ==== 00b11c2c  FUN_00b11c2c  size=228

undefined4 FUN_00b11c2c(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined8 in_x7;
  double dVar4;
  double unaff_d9;
  undefined1 auStack_80 [80];
  
  FUN_00b83070(auStack_80,"hexagon_orb",param_1 + 8);
  dVar4 = *(double *)(param_1 + 0x18);
                    /* try { // try from 00b11c58 to 00b11c67 has its CatchHandler @ 00b11d58 */
  lVar2 = FUN_00c333b4();
  if (lVar2 != 0) {
    lVar3 = FUN_017653d8();
    unaff_d9 = (double)lVar3 / 1000000000.0;
  }
                    /* try { // try from 00b11ca4 to 00b11cbb has its CatchHandler @ 00b11d18 */
  uVar1 = FUN_00b12834(*(undefined4 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),
                       *(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
                       *(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x48),
                       *(undefined8 *)(param_1 + 0x50),in_x7,*(undefined8 *)(param_1 + 0x58),
                       *(undefined8 *)(param_1 + 0x60),*(undefined8 *)(param_1 + 0x68),
                       *(undefined8 *)(param_1 + 0x70),*(undefined8 *)(param_1 + 0x78),
                       *(undefined8 *)(param_1 + 0x80),*(undefined8 *)(param_1 + 0x88));
  if (lVar2 != 0) {
                    /* try { // try from 00b11cc4 to 00b11cc7 has its CatchHandler @ 00b11d14 */
    lVar3 = FUN_017653d8();
                    /* try { // try from 00b11ce4 to 00b11cef has its CatchHandler @ 00b11d10 */
    FUN_00c32b10(unaff_d9 - dVar4,(double)lVar3 / 1000000000.0 - unaff_d9,lVar2,6);
  }
  FUN_00b83710(auStack_80);
  return uVar1;
}


// ==== 00b11d6c  FUN_00b11d6c  size=72

long FUN_00b11d6c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "Z26HexagonOrbDescriptorsAsyncN3gsl4spanIK11dsp_image_tLm18446744073709551615EEENS0_IK11DspVector2fLm18446744073709551615EEENS0_IK17DescriptorCorner_Lm18446744073709551615EEENS0_IKiLm18446744073709551615EEENS0_I16dsp_descriptor_tLm18446744073709551615EEENS0_IhLm18446744073709551615EEEPjN4bolt13SchedulerReqsEE4$_30"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "Z26HexagonOrbDescriptorsAsyncN3gsl4spanIK11dsp_image_tLm18446744073709551615EEENS0_IK11DspVector2fLm18446744073709551615EEENS0_IK17DescriptorCorner_Lm18446744073709551615EEENS0_IKiLm18446744073709551615EEENS0_I16dsp_descriptor_tLm18446744073709551615EEENS0_IhLm18446744073709551615EEEPjN4bolt13SchedulerReqsEE4$_30"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00b11db4  FUN_00b11db4  size=12

undefined ** FUN_00b11db4(void)

{
  return &PTR_PTR_019407e8;
}


// ==== 00b11dc0  FUN_00b11dc0  size=108

void FUN_00b11dc0(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x90);
  *puVar1 = &PTR_FUN_01940808;
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  uVar4 = *(undefined8 *)(param_1 + 0x50);
  uVar3 = *(undefined8 *)(param_1 + 0x48);
  uVar6 = *(undefined8 *)(param_1 + 0x40);
  uVar5 = *(undefined8 *)(param_1 + 0x38);
  uVar8 = *(undefined8 *)(param_1 + 0x30);
  uVar7 = *(undefined8 *)(param_1 + 0x28);
  puVar1[4] = *(undefined8 *)(param_1 + 0x20);
  puVar1[3] = uVar2;
  puVar1[10] = uVar4;
  puVar1[9] = uVar3;
  puVar1[8] = uVar6;
  puVar1[7] = uVar5;
  puVar1[6] = uVar8;
  puVar1[5] = uVar7;
  uVar3 = *(undefined8 *)(param_1 + 0x58);
  uVar2 = *(undefined8 *)(param_1 + 0x88);
  uVar5 = *(undefined8 *)(param_1 + 0x80);
  uVar4 = *(undefined8 *)(param_1 + 0x78);
  uVar7 = *(undefined8 *)(param_1 + 0x70);
  uVar6 = *(undefined8 *)(param_1 + 0x68);
  puVar1[0xc] = *(undefined8 *)(param_1 + 0x60);
  puVar1[0xb] = uVar3;
  puVar1[0x11] = uVar2;
  puVar1[0x10] = uVar5;
  puVar1[0xf] = uVar4;
  puVar1[0xe] = uVar7;
  puVar1[0xd] = uVar6;
  return;
}


// ==== 00b11e2c  FUN_00b11e2c  size=88

void FUN_00b11e2c(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *param_2 = &PTR_FUN_01940808;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x48);
  uVar3 = *(undefined8 *)(param_1 + 0x40);
  uVar2 = *(undefined8 *)(param_1 + 0x38);
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  uVar7 = *(undefined8 *)(param_1 + 0x20);
  uVar6 = *(undefined8 *)(param_1 + 0x18);
  param_2[10] = *(undefined8 *)(param_1 + 0x50);
  param_2[9] = uVar1;
  param_2[8] = uVar3;
  param_2[7] = uVar2;
  param_2[6] = uVar5;
  param_2[5] = uVar4;
  param_2[4] = uVar7;
  param_2[3] = uVar6;
  uVar2 = *(undefined8 *)(param_1 + 0x80);
  uVar1 = *(undefined8 *)(param_1 + 0x78);
  uVar4 = *(undefined8 *)(param_1 + 0x70);
  uVar3 = *(undefined8 *)(param_1 + 0x68);
  uVar6 = *(undefined8 *)(param_1 + 0x60);
  uVar5 = *(undefined8 *)(param_1 + 0x58);
  param_2[0x11] = *(undefined8 *)(param_1 + 0x88);
  param_2[0x10] = uVar2;
  param_2[0xf] = uVar1;
  param_2[0xe] = uVar4;
  param_2[0xd] = uVar3;
  param_2[0xc] = uVar6;
  param_2[0xb] = uVar5;
  return;
}


// ==== 00b11e84  FUN_00b11e84  size=228

undefined4 FUN_00b11e84(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined8 in_x7;
  double dVar4;
  double unaff_d9;
  undefined1 auStack_80 [80];
  
  FUN_00b83070(auStack_80,"hexagon_orb2x",param_1 + 8);
  dVar4 = *(double *)(param_1 + 0x18);
                    /* try { // try from 00b11eb0 to 00b11ebf has its CatchHandler @ 00b11fb0 */
  lVar2 = FUN_00c333b4();
  if (lVar2 != 0) {
    lVar3 = FUN_017653d8();
    unaff_d9 = (double)lVar3 / 1000000000.0;
  }
                    /* try { // try from 00b11efc to 00b11f13 has its CatchHandler @ 00b11f70 */
  uVar1 = FUN_00b12904(*(undefined4 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),
                       *(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),
                       *(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x48),
                       *(undefined8 *)(param_1 + 0x50),in_x7,*(undefined8 *)(param_1 + 0x58),
                       *(undefined8 *)(param_1 + 0x60),*(undefined8 *)(param_1 + 0x68),
                       *(undefined8 *)(param_1 + 0x70),*(undefined8 *)(param_1 + 0x78),
                       *(undefined8 *)(param_1 + 0x80),*(undefined8 *)(param_1 + 0x88));
  if (lVar2 != 0) {
                    /* try { // try from 00b11f1c to 00b11f1f has its CatchHandler @ 00b11f6c */
    lVar3 = FUN_017653d8();
                    /* try { // try from 00b11f3c to 00b11f47 has its CatchHandler @ 00b11f68 */
    FUN_00c32b10(unaff_d9 - dVar4,(double)lVar3 / 1000000000.0 - unaff_d9,lVar2,6);
  }
  FUN_00b83710(auStack_80);
  return uVar1;
}


// ==== 00b11fc4  FUN_00b11fc4  size=72

long FUN_00b11fc4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "Z28HexagonOrb2XDescriptorsAsyncN3gsl4spanIK11dsp_image_tLm18446744073709551615EEENS0_IK11DspVector2fLm18446744073709551615EEENS0_IK17DescriptorCorner_Lm18446744073709551615EEENS0_IKiLm18446744073709551615EEENS0_I16dsp_descriptor_tLm18446744073709551615EEENS0_IhLm18446744073709551615EEEPjN4bolt13SchedulerReqsEE4$_37"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "Z28HexagonOrb2XDescriptorsAsyncN3gsl4spanIK11dsp_image_tLm18446744073709551615EEENS0_IK11DspVector2fLm18446744073709551615EEENS0_IK17DescriptorCorner_Lm18446744073709551615EEENS0_IKiLm18446744073709551615EEENS0_I16dsp_descriptor_tLm18446744073709551615EEENS0_IhLm18446744073709551615EEEPjN4bolt13SchedulerReqsEE4$_37"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00b1200c  FUN_00b1200c  size=12

undefined ** FUN_00b1200c(void)

{
  return &PTR_PTR_01940868;
}


// ==== 00b12018  FUN_00b12018  size=220

void FUN_00b12018(void)

{
  byte bVar1;
  
  if ((DAT_019c1678 & 1) == 0) {
    bVar1 = DAT_019c1660 & 1;
  }
  else {
    free(DAT_019c1688);
    bVar1 = DAT_019c1660 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019c1670);
  }
  if ((DAT_019c1648 & 1) != 0) {
    free(DAT_019c1658);
  }
  if ((DAT_019c1630 & 1) != 0) {
    free(DAT_019c1640);
  }
  if ((DAT_019c1618 & 1) != 0) {
    free(DAT_019c1628);
  }
  if ((DAT_019c1600 & 1) == 0) {
    return;
  }
  free(DAT_019c1610);
  return;
}


// ==== 00b120f4  FUN_00b120f4  size=220

void FUN_00b120f4(void)

{
  byte bVar1;
  
  if ((DAT_019c1708 & 1) == 0) {
    bVar1 = DAT_019c16f0 & 1;
  }
  else {
    free(DAT_019c1718);
    bVar1 = DAT_019c16f0 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019c1700);
  }
  if ((DAT_019c16d8 & 1) != 0) {
    free(DAT_019c16e8);
  }
  if ((DAT_019c16c0 & 1) != 0) {
    free(DAT_019c16d0);
  }
  if ((DAT_019c16a8 & 1) != 0) {
    free(DAT_019c16b8);
  }
  if ((DAT_019c1690 & 1) == 0) {
    return;
  }
  free(DAT_019c16a0);
  return;
}


// ==== 00b125cc  FUN_00b125cc  size=104

void FUN_00b125cc(undefined4 param_1,long param_2,undefined4 param_3,undefined8 param_4,
                 undefined4 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
                 undefined8 param_9,undefined4 param_10,undefined8 param_11,undefined8 param_12)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  
  uStack_1c = *(undefined4 *)(param_2 + 0x30);
  local_20 = param_1;
  (**(code **)PTR_PTR_0199c760)
            (&local_20,param_2,param_4,param_3,param_6,param_5,param_8,param_7,param_9,param_11,
             param_10,param_12);
  return;
}


// ==== 00b12634  FUN_00b12634  size=228

void FUN_00b12634(undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined8 param_10,undefined4 param_11,undefined8 param_12,
                 undefined4 param_13,undefined8 param_14,long param_15,undefined4 param_16,
                 undefined8 param_17,undefined8 param_18,undefined4 param_19,undefined8 param_20,
                 undefined4 param_21,undefined8 param_22,undefined4 param_23,undefined8 param_24,
                 undefined8 param_25,undefined8 param_26)

{
  undefined4 local_70;
  undefined4 uStack_6c;
  
  uStack_6c = *(undefined4 *)(param_15 + 0x30);
  local_70 = param_1;
  (**(code **)PTR_PTR_0199c768)
            (&local_70,param_3,param_2,param_5,param_4,param_7,param_6,param_10,param_9,param_12,
             param_11,param_15,param_17,param_16,param_14,param_13,param_14,param_13,param_18,
             param_20,param_19,param_22,param_21,param_24,param_23,param_25,param_26);
  return;
}


// ==== 00b12718  FUN_00b12718  size=252

int FUN_00b12718(undefined4 param_1,ulong param_2,undefined8 param_3,undefined4 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,undefined8 param_10,undefined8 param_11,code *param_12,
                undefined8 param_13)

{
  int iVar1;
  undefined2 local_48;
  undefined1 local_46;
  undefined8 local_40;
  ulong uStack_38;
  char *local_30;
  undefined8 uStack_28;
  undefined2 local_18;
  undefined1 local_16;
  
  local_16 = (undefined1)((ulong)param_8 >> 0x10);
  local_18 = (undefined2)param_8;
  local_48 = (undefined2)param_9;
  local_46 = (undefined1)((uint)param_9 >> 0x10);
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    if (0x14 < param_2) {
      local_40 = "imgSrc.size()";
      local_30 = "bolt::hexagon_cv::kMaxPyramidImages";
      uStack_28 = 0x14;
      uStack_38 = param_2;
                    /* WARNING: Subroutine does not return */
      FUN_006f059c("imgSrc.size() <= bolt::hexagon_cv::kMaxPyramidImages",&local_40,&DAT_0040e0d9,0)
      ;
    }
    local_40 = (char *)CONCAT44((int)param_2,param_1);
    iVar1 = (**(code **)PTR_PTR_0199c770)
                      (&local_40,param_3,param_2 & 0xffffffff,param_5,param_4,param_7,param_6,
                       param_7,(int)param_6,&local_18,&local_48,param_10,param_11);
    if (param_12 != (code *)0x0) {
      (*param_12)(iVar1 == 0,param_13);
    }
  }
  return iVar1;
}


// ==== 00b12834  FUN_00b12834  size=208

undefined8
FUN_00b12834(undefined4 param_1,ulong param_2,undefined8 param_3,long param_4,undefined8 param_5,
            ulong param_6,undefined8 param_7,undefined8 param_8,undefined4 param_9,
            undefined8 param_10,undefined4 param_11,undefined8 param_12,undefined4 param_13,
            undefined8 param_14,undefined8 param_15)

{
  undefined8 uVar1;
  undefined8 local_30;
  ulong uStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  if (param_6 == 0) {
    return 0;
  }
  if (param_2 < 0x15) {
    local_30 = (char *)CONCAT44(4,param_1);
    uVar1 = 0;
    if (param_4 != 0) {
      uVar1 = param_5;
    }
    uVar1 = (**(code **)PTR_PTR_0199c788)
                      (&local_30,param_3,param_2 & 0xffffffff,param_7,param_6 & 0xffffffff,param_10,
                       param_9,uVar1,(int)param_4,param_12,param_11,param_14,param_13,param_15);
    return uVar1;
  }
  local_30 = "imgs.size()";
  local_20 = "bolt::hexagon_cv::kMaxPyramidImages";
  uStack_18 = 0x14;
  uStack_28 = param_2;
                    /* WARNING: Subroutine does not return */
  FUN_006f059c("imgs.size() <= bolt::hexagon_cv::kMaxPyramidImages",&local_30,&DAT_0040e0d9,0);
}


// ==== 00b12904  FUN_00b12904  size=208

undefined8
FUN_00b12904(undefined4 param_1,ulong param_2,undefined8 param_3,long param_4,undefined8 param_5,
            ulong param_6,undefined8 param_7,undefined8 param_8,undefined4 param_9,
            undefined8 param_10,undefined4 param_11,undefined8 param_12,undefined4 param_13,
            undefined8 param_14,undefined8 param_15)

{
  undefined8 uVar1;
  undefined8 local_30;
  ulong uStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  if (param_6 == 0) {
    return 0;
  }
  if (param_2 < 0x15) {
    local_30 = (char *)CONCAT44(4,param_1);
    uVar1 = 0;
    if (param_4 != 0) {
      uVar1 = param_5;
    }
    uVar1 = (**(code **)PTR_PTR_0199c790)
                      (&local_30,param_3,param_2 & 0xffffffff,param_7,param_6 & 0xffffffff,param_10,
                       param_9,uVar1,(int)param_4,param_12,param_11,param_14,param_13,param_15);
    return uVar1;
  }
  local_30 = "imgs.size()";
  local_20 = "bolt::hexagon_cv::kMaxPyramidImages";
  uStack_18 = 0x14;
  uStack_28 = param_2;
                    /* WARNING: Subroutine does not return */
  FUN_006f059c("imgs.size() <= bolt::hexagon_cv::kMaxPyramidImages",&local_30,&DAT_0040e0d9,0);
}


// ==== 00b129d4  FUN_00b129d4  size=1792

int FUN_00b129d4(undefined8 param_1,undefined8 param_2,ulong param_3,undefined4 *param_4,
                ulong param_5,long param_6,ulong param_7,char *param_8,ulong param_9,char *param_10,
                ulong param_11,undefined8 param_12,ulong param_13,undefined8 param_14,ulong param_15
                ,char *param_16,int param_17,byte param_18,byte param_19,undefined4 *param_20,
                int *param_21)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  int iVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  char *local_a0;
  char *pcStack_98;
  char *local_90;
  char *pcStack_88;
  char *local_80;
  char *pcStack_78;
  char *local_70;
  undefined8 uStack_68;
  
  pcStack_98 = (char *)param_5;
  if (param_5 == param_7) {
    if (param_5 == param_9) {
      if (param_5 == param_15) {
        pcStack_88 = (char *)(param_13 * 2);
        if ((char *)param_11 == pcStack_88) {
          if (0x7e < param_3) {
            local_a0 = "dspImages.size()";
            local_90 = "kMaxHarrisImages";
            pcStack_88 = (char *)0x7e;
            pcStack_98 = (char *)param_3;
                    /* WARNING: Subroutine does not return */
            FUN_006f059c("dspImages.size() <= kMaxHarrisImages",&local_a0,&DAT_0040e0d9,0);
          }
          if (param_5 != 0) {
            uVar11 = 1;
            uVar9 = 0;
            do {
              uVar8 = uVar11;
              uVar11 = (ulong)*(uint *)(param_6 + uVar9 * 0x14);
              if (param_3 <= uVar11) {
                pcVar7 = "slice.imageIdx < dspImages.size()";
                local_a0 = "slice.imageIdx";
                local_90 = "slice.imageIdx < dspImages.size()";
                pcStack_98 = (char *)uVar11;
                pcStack_88 = (char *)param_3;
LAB_00b12fe8:
                local_90 = local_90 + 0x11;
                    /* WARNING: Subroutine does not return */
                FUN_007053f8(pcVar7,&local_a0,&DAT_0040e0d9,0);
              }
              uVar1 = *(uint *)(param_6 + uVar9 * 0x14 + 4);
              pcStack_98 = (char *)(ulong)uVar1;
              uVar4 = param_4[uVar11 * 8];
              pcStack_88 = (char *)(ulong)uVar4;
              if (uVar4 <= uVar1) {
                pcVar7 = "slice.left < img.width";
                local_a0 = "slice.left";
                local_90 = "img.width";
LAB_00b12fb0:
                    /* WARNING: Subroutine does not return */
                FUN_006ee780(pcVar7,&local_a0,&DAT_0040e0d9,0);
              }
              uVar2 = *(uint *)(param_6 + uVar9 * 0x14 + 8);
              pcStack_98 = (char *)(ulong)uVar2;
              uVar3 = param_4[uVar11 * 8 + 1];
              if (uVar3 <= uVar2) {
                local_a0 = "slice.top";
                local_90 = "img.height";
                pcVar7 = "slice.top < img.height";
                pcStack_88 = (char *)(ulong)uVar3;
                goto LAB_00b12fb0;
              }
              uVar1 = *(int *)(param_6 + uVar9 * 0x14 + 0xc) + uVar1;
              if (uVar4 < uVar1) {
                pcStack_98 = (char *)(ulong)uVar1;
                local_a0 = "slice.left + slice.width";
                local_90 = "img.width";
                pcVar7 = "slice.left + slice.width <= img.width";
                goto LAB_00b12fb0;
              }
              uVar2 = *(int *)(param_6 + uVar9 * 0x14 + 0x10) + uVar2;
              if (uVar3 < uVar2) {
                pcStack_98 = (char *)(ulong)uVar2;
                local_a0 = "slice.top + slice.height";
                local_90 = "img.height";
                pcVar7 = "slice.top + slice.height <= img.height";
                pcStack_88 = (char *)(ulong)uVar3;
                goto LAB_00b12fb0;
              }
              uVar1 = *(uint *)(param_8 + uVar9 * 4);
              pcStack_98 = (char *)(ulong)uVar1;
              if (param_13 < *(int *)(param_10 + uVar9 * 4) + uVar1) {
                local_a0 = "outOffsets[sliceIdx] + maxCorners[sliceIdx]";
                local_90 = "xy.size() == 2 * scores.size()";
                pcStack_88 = (char *)param_13;
                pcVar7 = "outOffsets[sliceIdx] + maxCorners[sliceIdx] <= scores.size()";
                pcStack_98 = (char *)(ulong)(*(int *)(param_10 + uVar9 * 4) + uVar1);
                goto LAB_00b12fe8;
              }
              iVar6 = (int)uVar8;
              if ((iVar6 != 1) &&
                 (lVar10 = (ulong)(iVar6 - 2) * 4,
                 uVar1 < (uint)(*(int *)(param_10 + lVar10) + *(int *)(param_8 + lVar10)))) {
                local_a0 = "outOffsets[sliceIdx]";
                local_90 = "outOffsets[sliceIdx - 1] + maxCorners[sliceIdx - 1]";
                pcVar7 = 
                "outOffsets[sliceIdx] >= outOffsets[sliceIdx - 1] + maxCorners[sliceIdx - 1]";
                pcStack_88 = (char *)(ulong)(uint)(*(int *)(param_10 + lVar10) +
                                                  *(int *)(param_8 + lVar10));
                goto LAB_00b12fb0;
              }
              uVar11 = (ulong)(iVar6 + 1);
              uVar9 = uVar8;
            } while (uVar8 < param_5);
            iVar6 = (**(code **)PTR_PTR_0199c798)
                              (param_2,param_4,param_3 & 0xffffffff,param_6,param_5 & 0xffffffff,
                               param_8,param_5 & 0xffffffff,param_10,(int)param_5,param_12,
                               (int)param_11,param_14,(int)param_13,param_16,(int)param_5,param_17,
                               param_18 & 1,param_19 & 1,param_20,param_21);
            puVar5 = PTR_PTR_0199c740;
            if ((iVar6 != 0) || (*param_21 != 0)) {
              if ((PTR_PTR_0199c740[0x10] & 0xe) == 0) {
                return iVar6;
              }
              thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199c740,
                                 *(undefined8 *)(PTR_PTR_0199c740 + 8),
                                 "Printing HarrisIndexedSlices inputs",0x23);
              if ((puVar5[0x10] & 0xe) == 0) {
                return iVar6;
              }
              FUN_00b132ac(puVar5,2,"dspImages.data() = {}",0x15,param_4);
              if ((puVar5[0x10] & 0xe) == 0) {
                return iVar6;
              }
              FUN_006e48d0(puVar5,2,"dspImages[0] width = {}",0x17,*param_4);
              if ((puVar5[0x10] & 0xe) == 0) {
                return iVar6;
              }
              FUN_0069c7cc(puVar5,2,"dspImages.size = {}",0x13,param_3);
              if ((puVar5[0x10] & 0xe) == 0) {
                return iVar6;
              }
              FUN_00b132ac(puVar5,2,"indexedSlices.data() = {}",0x19,param_6);
              if ((puVar5[0x10] & 0xe) == 0) {
                return iVar6;
              }
              FUN_0069c7cc(puVar5,2,"indexedSlices.size() = {}",0x19,param_5);
              if ((puVar5[0x10] & 0xe) == 0) {
                return iVar6;
              }
              pcStack_98 = param_8 + param_5 * 4;
              local_70 = ", ";
              uStack_68 = 2;
              local_a0 = param_8;
              local_90 = param_8;
              pcStack_88 = param_8;
              local_80 = pcStack_98;
              pcStack_78 = pcStack_98;
              FUN_00b133a8(puVar5,2,"outOffsets = {{{}}}",0x13,&local_a0);
              if ((puVar5[0x10] & 0xe) == 0) {
                return iVar6;
              }
              pcStack_98 = param_10 + param_5 * 4;
              local_90 = param_10;
              pcStack_88 = param_10;
              local_a0 = param_10;
              local_70 = ", ";
              uStack_68 = 2;
              local_80 = pcStack_98;
              pcStack_78 = pcStack_98;
              FUN_00b133a8(puVar5,2,"maxCorners = {{{}}}",0x13,&local_a0);
              if ((puVar5[0x10] & 0xe) == 0) {
                return iVar6;
              }
              FUN_00b132ac(puVar5,2,"xy.data() = {}",0xe,param_12);
              if ((puVar5[0x10] & 0xe) == 0) {
                return iVar6;
              }
              FUN_0069c7cc(puVar5,2,"xy.size() = {}",0xe,param_11);
              if ((puVar5[0x10] & 0xe) == 0) {
                return iVar6;
              }
              FUN_00b132ac(puVar5,2,"scores.data() = {}",0x12,param_14);
              if ((puVar5[0x10] & 0xe) == 0) {
                return iVar6;
              }
              FUN_0069c7cc(puVar5,2,"scores.size() = {}",0x12,param_13);
              if ((puVar5[0x10] & 0xe) == 0) {
                return iVar6;
              }
              pcStack_98 = param_16 + param_5 * 4;
              local_90 = param_16;
              pcStack_88 = param_16;
              local_a0 = param_16;
              local_70 = ", ";
              uStack_68 = 2;
              local_80 = pcStack_98;
              pcStack_78 = pcStack_98;
              FUN_00b13904(puVar5,2,"numCorners = {{{}}}",0x13,&local_a0);
              if ((puVar5[0x10] & 0xe) == 0) {
                return iVar6;
              }
              FUN_00b13aac(puVar5,2,"Threshold {}, Adaptive {}, Edges {}",0x23,(long)param_17,
                           param_18 & 1,param_19 & 1);
              if ((puVar5[0x10] & 0xe) == 0) {
                return iVar6;
              }
              FUN_006e48d0(puVar5,2,"Perf {}",7,*param_20);
              if ((puVar5[0x10] & 0xe) == 0) {
                return iVar6;
              }
              FUN_006e48d0(PTR_PTR_0199c740,2,"Return value {}",0xf,(long)*param_21);
              return iVar6;
            }
          }
          return 0;
        }
        local_a0 = "xy.size()";
        pcStack_98 = (char *)param_11;
        local_90 = "2 * scores.size()";
        pcVar7 = "xy.size() == 2 * scores.size()";
      }
      else {
        local_a0 = "indexedSlices.size()";
        local_90 = "numCorners.size()";
        pcStack_88 = (char *)param_15;
        pcVar7 = "indexedSlices.size() == numCorners.size()";
      }
    }
    else {
      local_a0 = "indexedSlices.size()";
      local_90 = "maxCorners.size()";
      pcStack_88 = (char *)param_9;
      pcVar7 = "indexedSlices.size() == maxCorners.size()";
    }
  }
  else {
    pcVar7 = "indexedSlices.size() == outOffsets.size()";
    local_a0 = "indexedSlices.size()";
    local_90 = "outOffsets.size()";
    pcStack_88 = (char *)param_7;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4(pcVar7,&local_a0,&DAT_0040e0d9,0);
}


// ==== 00b130d4  FUN_00b130d4  size=472

void FUN_00b130d4(undefined4 param_1,undefined4 param_2,undefined8 param_3,ulong param_4,
                 undefined8 param_5,ulong param_6,undefined8 param_7,undefined8 param_8,
                 ulong param_9,undefined8 param_10,undefined4 param_11,undefined8 param_12,
                 ulong param_13,undefined8 param_14,undefined1 param_15,ulong param_16,
                 undefined8 param_17,ulong param_18,undefined8 param_19,ulong param_20,
                 undefined8 param_21,undefined8 param_22,undefined8 param_23)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined8 local_30;
  ulong uStack_28;
  char *local_20;
  ulong uStack_18;
  
  if (param_4 == param_6) {
    if (param_4 == param_9) {
      if (param_4 == param_13) {
        if (param_4 == param_16) {
          if (param_4 == param_18) {
            if (param_4 == param_20) {
              local_30 = (char *)CONCAT44(4,param_1);
              uVar2 = (undefined4)param_4;
              (**(code **)PTR_PTR_0199c7a0)
                        (&local_30,param_3,param_2,param_5,param_4 & 0xffffffff,param_7,
                         param_4 & 0xffffffff,param_10,uVar2,param_12,param_11,param_14,uVar2,
                         param_15,param_17,uVar2,param_19,uVar2,param_21,uVar2,0,0,param_22,param_23
                        );
              return;
            }
            local_30 = "resultUncertaintyVec.size()";
            local_20 = "resultMatchVec.size()";
            uStack_18 = param_20;
            pcVar1 = "resultUncertaintyVec.size() == resultMatchVec.size()";
          }
          else {
            local_30 = "resultVec.size()";
            local_20 = "resultUncertaintyVec.size()";
            uStack_18 = param_18;
            pcVar1 = "resultVec.size() == resultUncertaintyVec.size()";
          }
        }
        else {
          local_30 = "queryVec.size()";
          local_20 = "resultVec.size()";
          uStack_18 = param_16;
          pcVar1 = "queryVec.size() == resultVec.size()";
        }
      }
      else {
        local_30 = "segmentPointsVec.size()";
        local_20 = "queryVec.size()";
        uStack_18 = param_13;
        pcVar1 = "segmentPointsVec.size() == queryVec.size()";
      }
    }
    else {
      local_30 = "sourcePatchVec.size()";
      local_20 = "segmentPointsVec.size()";
      uStack_18 = param_9;
      pcVar1 = "sourcePatchVec.size() == segmentPointsVec.size()";
    }
  }
  else {
    pcVar1 = "warpHostTargetVec.size() == sourcePatchVec.size()";
    local_30 = "warpHostTargetVec.size()";
    local_20 = "sourcePatchVec.size()";
    uStack_18 = param_6;
  }
  uStack_28 = param_4;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4(pcVar1,&local_30,&DAT_0040e0d9,0);
}


// ==== 00b132ac  FUN_00b132ac  size=220

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b132ac(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined *puVar2;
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00b13318 to 00b13343 has its CatchHandler @ 00b13388 */
  local_120 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xe,&local_120,0);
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


// ==== 00b133a8  FUN_00b133a8  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b133a8(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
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
  local_120 = (undefined1 *)&local_160;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uStack_158 = param_5[1];
  local_160 = *param_5;
  uStack_148 = param_5[3];
  uStack_150 = param_5[2];
  uStack_138 = param_5[5];
  local_140 = param_5[4];
  uStack_128 = param_5[7];
  uStack_130 = param_5[6];
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_118 = PTR_FUN_0199c7a8;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00b13430 to 00b1345b has its CatchHandler @ 00b134a0 */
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


// ==== 00b134c0  FUN_00b134c0  size=144

void FUN_00b134c0(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  lVar2 = FUN_006b3468(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_00b13550(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00b13550  FUN_00b13550  size=948

/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_00b13550(undefined8 *param_1,long param_2,long *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  undefined1 *puVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined4 *puVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 local_d0;
  ulong uStack_c8;
  undefined8 local_c0;
  ulong uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  ulong local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  uint local_80;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  puVar19 = *(undefined4 **)(param_2 + 0x10);
  puVar18 = (undefined8 *)*param_3;
  if (puVar19 == *(undefined4 **)(param_2 + 0x28)) {
LAB_00b138cc:
    if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return puVar18;
  }
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) goto LAB_00b138a4;
LAB_00b135b0:
  uStack_c8 = param_1[1];
  local_d0 = *param_1;
  uStack_b8 = param_1[3];
  local_c0 = param_1[2];
  local_a8 = param_1[5];
  local_b0 = param_1[4];
  uStack_98 = param_1[7];
  local_a0 = param_1[6];
  if ((int)local_c0 == 2) {
    FUN_006b1538(&local_90,param_3,uStack_b8,local_b0);
LAB_00b13628:
    uVar6 = FUN_00698644(&local_90);
    local_d0 = CONCAT44(local_d0._4_4_,uVar6);
  }
  else if ((int)local_c0 == 1) {
    local_80 = 0;
    uVar10 = param_3[1];
    iVar7 = (int)uStack_b8;
    if ((long)uVar10 < 0) {
      if (iVar7 < (int)uVar10) {
        puVar18 = (undefined8 *)(param_3[2] + ((long)(uStack_b8 << 0x20) >> 0x1b));
        local_80 = *(uint *)(puVar18 + 2);
        uStack_88 = puVar18[1];
        local_90 = *puVar18;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar10 = uVar10 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_80 = (uint)uVar10 & 0xf,
            (uVar10 & 0xf) != 0)) {
      puVar18 = (undefined8 *)
                (param_3[2] +
                (-(uStack_b8 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_b8 & 0xffffffff) << 4));
      uStack_88 = puVar18[1];
      local_90 = *puVar18;
    }
    goto LAB_00b13628;
  }
  if ((int)local_a8 == 2) {
    FUN_006b1538(&local_90,param_3,local_a0,uStack_98);
  }
  else {
    if ((int)local_a8 != 1) goto LAB_00b136f8;
    local_80 = 0;
    uVar10 = param_3[1];
    iVar7 = (int)local_a0;
    if ((long)uVar10 < 0) {
      if (iVar7 < (int)uVar10) {
        puVar18 = (undefined8 *)(param_3[2] + ((long)(local_a0 << 0x20) >> 0x1b));
        local_80 = *(uint *)(puVar18 + 2);
        uStack_88 = puVar18[1];
        local_90 = *puVar18;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar10 = uVar10 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_80 = (uint)uVar10 & 0xf,
            (uVar10 & 0xf) != 0)) {
      puVar18 = (undefined8 *)
                (param_3[2] +
                (-(local_a0 >> 0x1f & 1) & 0xfffffff000000000 | (local_a0 & 0xffffffff) << 4));
      uStack_88 = puVar18[1];
      local_90 = *puVar18;
    }
  }
  uVar6 = FUN_00698a8c(&local_90);
  local_d0 = CONCAT44(uVar6,(undefined4)local_d0);
LAB_00b136f8:
  uVar6 = *puVar19;
  puVar18 = (undefined8 *)*param_3;
  lVar9 = param_3[3];
  uVar3 = *(undefined4 *)(&DAT_004107b0 + (uStack_c8 >> 0xc & 7) * 4);
  puVar8 = &local_d0;
  do {
    puVar18 = (undefined8 *)FUN_00691444(puVar18,CONCAT44(uVar3,uVar6),puVar8,lVar9);
    puVar19 = puVar19 + 1;
    if (puVar19 == *(undefined4 **)(param_2 + 0x28)) goto LAB_00b138cc;
    lVar9 = *(long *)(param_2 + 0x38);
    if (lVar9 != 0) {
      puVar20 = *(undefined1 **)(param_2 + 0x30);
      lVar12 = puVar18[2];
      puVar21 = puVar20;
      do {
        puVar11 = (undefined1 *)puVar18[3];
        puVar22 = puVar20 + lVar9 + -(long)puVar21;
        if (puVar11 < puVar22 + lVar12) {
          (**(code **)*puVar18)(puVar18);
          lVar12 = puVar18[2];
          puVar11 = (undefined1 *)puVar18[3];
        }
        puVar11 = puVar11 + -lVar12;
        puVar1 = puVar11;
        if (puVar22 <= puVar11) {
          puVar1 = puVar22;
        }
        if (puVar1 != (undefined1 *)0x0) {
          lVar13 = puVar18[1];
          puVar22 = (undefined1 *)(lVar12 + lVar13);
          puVar16 = puVar21;
          puVar15 = puVar1;
          if ((puVar1 < (undefined1 *)0x8) ||
             ((puVar22 < puVar21 + (long)puVar1 && (puVar21 < puVar1 + lVar12 + lVar13)))) {
LAB_00b1387c:
            do {
              puVar15 = puVar15 + -1;
              *puVar22 = *puVar16;
              puVar22 = puVar22 + 1;
              puVar16 = puVar16 + 1;
            } while (puVar15 != (undefined1 *)0x0);
          }
          else if (puVar1 < (undefined1 *)0x20) {
            puVar16 = (undefined1 *)0x0;
LAB_00b13828:
            puVar2 = puVar20 + (lVar9 - (long)puVar21);
            if (puVar11 <= puVar20 + (lVar9 - (long)puVar21)) {
              puVar2 = puVar11;
            }
            puVar11 = (undefined1 *)((ulong)puVar2 & 0xfffffffffffffff8);
            puVar22 = puVar22 + (long)puVar11;
            lVar17 = (long)puVar16 - (long)puVar11;
            puVar8 = (undefined8 *)(puVar21 + (long)puVar16);
            puVar14 = (undefined8 *)(puVar16 + lVar12 + lVar13);
            do {
              lVar17 = lVar17 + 8;
              *puVar14 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar14 = puVar14 + 1;
            } while (lVar17 != 0);
            puVar16 = puVar21 + (long)puVar11;
            puVar15 = puVar1 + -(long)puVar11;
            if (puVar2 != puVar11) goto LAB_00b1387c;
          }
          else {
            puVar16 = (undefined1 *)((ulong)puVar1 & 0xffffffffffffffe0);
            puVar8 = (undefined8 *)(lVar12 + lVar13 + 0x10);
            puVar14 = (undefined8 *)(puVar21 + 0x10);
            puVar15 = puVar16;
            do {
              puVar5 = puVar14 + -1;
              uVar23 = puVar14[-2];
              uVar25 = puVar14[1];
              uVar24 = *puVar14;
              puVar15 = puVar15 + -0x20;
              puVar14 = puVar14 + 4;
              puVar8[-1] = *puVar5;
              puVar8[-2] = uVar23;
              puVar8[1] = uVar25;
              *puVar8 = uVar24;
              puVar8 = puVar8 + 4;
            } while (puVar15 != (undefined1 *)0x0);
            if (puVar1 != puVar16) {
              if (((ulong)puVar1 & 0x18) == 0) {
                puVar22 = puVar22 + (long)puVar16;
                puVar16 = puVar21 + (long)puVar16;
                puVar15 = (undefined1 *)((ulong)puVar1 & 0x1f);
                goto LAB_00b1387c;
              }
              goto LAB_00b13828;
            }
          }
          lVar12 = puVar18[2];
        }
        puVar21 = puVar21 + (long)puVar1;
        lVar12 = lVar12 + (long)puVar1;
        puVar18[2] = lVar12;
      } while (puVar21 != puVar20 + lVar9);
    }
    *param_3 = (long)puVar18;
    if ((*(int *)(param_1 + 2) != 0) || (*(int *)(param_1 + 5) != 0)) goto LAB_00b135b0;
LAB_00b138a4:
    uVar6 = *puVar19;
    lVar9 = param_3[3];
    uVar3 = *(undefined4 *)(&DAT_004107b0 + ((ulong)(*(ushort *)((long)param_1 + 9) >> 4) & 7) * 4);
    puVar8 = param_1;
  } while( true );
}


// ==== 00b13904  FUN_00b13904  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b13904(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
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
  local_120 = (undefined1 *)&local_160;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uStack_158 = param_5[1];
  local_160 = *param_5;
  uStack_148 = param_5[3];
  uStack_150 = param_5[2];
  uStack_138 = param_5[5];
  local_140 = param_5[4];
  uStack_128 = param_5[7];
  uStack_130 = param_5[6];
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_118 = PTR_FUN_0199c7b0;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00b1398c to 00b139b7 has its CatchHandler @ 00b139fc */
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


// ==== 00b13a1c  FUN_00b13a1c  size=144

void FUN_00b13a1c(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  lVar2 = FUN_006b3468(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_00b13550(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00b13aac  FUN_00b13aac  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b13aac(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,ulong param_6,ulong param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 uStack_138;
  ulong local_130;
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
  local_130 = param_6 & 1;
  local_120 = param_7 & 1;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_138 = 0;
  uStack_128 = 0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00b13b28 to 00b13b53 has its CatchHandler @ 00b13b98 */
  local_140 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x773,&local_140,0);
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


// ==== 00b13bb8  FUN_00b13bb8  size=220

void FUN_00b13bb8(void)

{
  byte bVar1;
  
  if ((DAT_019c1798 & 1) == 0) {
    bVar1 = DAT_019c1780 & 1;
  }
  else {
    free(DAT_019c17a8);
    bVar1 = DAT_019c1780 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019c1790);
  }
  if ((DAT_019c1768 & 1) != 0) {
    free(DAT_019c1778);
  }
  if ((DAT_019c1750 & 1) != 0) {
    free(DAT_019c1760);
  }
  if ((DAT_019c1738 & 1) != 0) {
    free(DAT_019c1748);
  }
  if ((DAT_019c1720 & 1) == 0) {
    return;
  }
  free(DAT_019c1730);
  return;
}


// ==== 00b13c94  FUN_00b13c94  size=220

void FUN_00b13c94(void)

{
  byte bVar1;
  
  if ((DAT_019c1828 & 1) == 0) {
    bVar1 = DAT_019c1810 & 1;
  }
  else {
    free(DAT_019c1838);
    bVar1 = DAT_019c1810 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019c1820);
  }
  if ((DAT_019c17f8 & 1) != 0) {
    free(DAT_019c1808);
  }
  if ((DAT_019c17e0 & 1) != 0) {
    free(DAT_019c17f0);
  }
  if ((DAT_019c17c8 & 1) != 0) {
    free(DAT_019c17d8);
  }
  if ((DAT_019c17b0 & 1) == 0) {
    return;
  }
  free(DAT_019c17c0);
  return;
}


// ==== 00b1417c  FUN_00b1417c  size=220

void FUN_00b1417c(void)

{
  byte bVar1;
  
  if ((DAT_019c1958 & 1) == 0) {
    bVar1 = DAT_019c1940 & 1;
  }
  else {
    free(DAT_019c1968);
    bVar1 = DAT_019c1940 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019c1950);
  }
  if ((DAT_019c1928 & 1) != 0) {
    free(DAT_019c1938);
  }
  if ((DAT_019c1910 & 1) != 0) {
    free(DAT_019c1920);
  }
  if ((DAT_019c18f8 & 1) != 0) {
    free(DAT_019c1908);
  }
  if ((DAT_019c18e0 & 1) == 0) {
    return;
  }
  free(DAT_019c18f0);
  return;
}


// ==== 00b14258  FUN_00b14258  size=220

void FUN_00b14258(void)

{
  byte bVar1;
  
  if ((DAT_019c19e8 & 1) == 0) {
    bVar1 = DAT_019c19d0 & 1;
  }
  else {
    free(DAT_019c19f8);
    bVar1 = DAT_019c19d0 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019c19e0);
  }
  if ((DAT_019c19b8 & 1) != 0) {
    free(DAT_019c19c8);
  }
  if ((DAT_019c19a0 & 1) != 0) {
    free(DAT_019c19b0);
  }
  if ((DAT_019c1988 & 1) != 0) {
    free(DAT_019c1998);
  }
  if ((DAT_019c1970 & 1) == 0) {
    return;
  }
  free(DAT_019c1980);
  return;
}


// ==== 00b14764  FUN_00b14764  size=60

void FUN_00b14764(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c7f8;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b147a0  FUN_00b147a0  size=60

void FUN_00b147a0(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c800;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b147dc  FUN_00b147dc  size=60

void FUN_00b147dc(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c808;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14818  FUN_00b14818  size=60

void FUN_00b14818(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c810;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14854  FUN_00b14854  size=60

void FUN_00b14854(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c818;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14890  FUN_00b14890  size=60

void FUN_00b14890(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c820;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b148cc  FUN_00b148cc  size=60

void FUN_00b148cc(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c828;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14908  FUN_00b14908  size=60

void FUN_00b14908(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c830;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14944  FUN_00b14944  size=60

void FUN_00b14944(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c838;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14980  FUN_00b14980  size=60

void FUN_00b14980(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c840;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b149bc  FUN_00b149bc  size=60

void FUN_00b149bc(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c848;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b149f8  FUN_00b149f8  size=60

void FUN_00b149f8(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c850;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14a34  FUN_00b14a34  size=60

void FUN_00b14a34(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c858;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14a70  FUN_00b14a70  size=60

void FUN_00b14a70(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c860;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14aac  FUN_00b14aac  size=60

void FUN_00b14aac(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c868;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14ae8  FUN_00b14ae8  size=60

void FUN_00b14ae8(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c870;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14b24  FUN_00b14b24  size=60

void FUN_00b14b24(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c878;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14b60  FUN_00b14b60  size=60

void FUN_00b14b60(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c880;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14b9c  FUN_00b14b9c  size=60

void FUN_00b14b9c(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c888;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14bd8  FUN_00b14bd8  size=60

void FUN_00b14bd8(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c890;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14c14  FUN_00b14c14  size=60

void FUN_00b14c14(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c898;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14c50  FUN_00b14c50  size=60

void FUN_00b14c50(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c8a0;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14c8c  FUN_00b14c8c  size=60

void FUN_00b14c8c(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c8a8;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14cc8  FUN_00b14cc8  size=60

void FUN_00b14cc8(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c8b0;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14d04  FUN_00b14d04  size=60

void FUN_00b14d04(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c8b8;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14d40  FUN_00b14d40  size=60

void FUN_00b14d40(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c8c0;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14d7c  FUN_00b14d7c  size=60

void FUN_00b14d7c(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c8c8;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14db8  FUN_00b14db8  size=60

void FUN_00b14db8(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c8d0;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14df4  FUN_00b14df4  size=60

void FUN_00b14df4(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c8d8;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14e30  FUN_00b14e30  size=60

void FUN_00b14e30(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c8e0;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14e6c  FUN_00b14e6c  size=60

void FUN_00b14e6c(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c8e8;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14ea8  FUN_00b14ea8  size=60

void FUN_00b14ea8(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c8f0;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14ee4  FUN_00b14ee4  size=60

void FUN_00b14ee4(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c8f8;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14f20  FUN_00b14f20  size=60

void FUN_00b14f20(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c900;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14f5c  FUN_00b14f5c  size=60

void FUN_00b14f5c(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c908;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14f98  FUN_00b14f98  size=60

void FUN_00b14f98(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c910;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b14fd4  FUN_00b14fd4  size=60

void FUN_00b14fd4(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c918;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b15010  FUN_00b15010  size=60

void FUN_00b15010(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c920;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b1504c  FUN_00b1504c  size=60

void FUN_00b1504c(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c928;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b15088  FUN_00b15088  size=60

void FUN_00b15088(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c930;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b150c4  FUN_00b150c4  size=60

void FUN_00b150c4(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c938;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b15100  FUN_00b15100  size=60

void FUN_00b15100(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c940;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b1513c  FUN_00b1513c  size=60

void FUN_00b1513c(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c948;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b15178  FUN_00b15178  size=60

void FUN_00b15178(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c950;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b151b4  FUN_00b151b4  size=60

void FUN_00b151b4(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c958;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b151f0  FUN_00b151f0  size=60

void FUN_00b151f0(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c960;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b1522c  FUN_00b1522c  size=60

void FUN_00b1522c(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c968;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b15268  FUN_00b15268  size=60

void FUN_00b15268(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c970;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b152a4  FUN_00b152a4  size=60

void FUN_00b152a4(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c978;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b152e0  FUN_00b152e0  size=60

void FUN_00b152e0(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c980;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b1531c  FUN_00b1531c  size=60

void FUN_00b1531c(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c988;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b15358  FUN_00b15358  size=60

void FUN_00b15358(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c990;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b15394  FUN_00b15394  size=60

void FUN_00b15394(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c998;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b153d0  FUN_00b153d0  size=60

void FUN_00b153d0(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c9a0;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b1540c  FUN_00b1540c  size=60

void FUN_00b1540c(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c9a8;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b15448  FUN_00b15448  size=60

void FUN_00b15448(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c9b0;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b15484  FUN_00b15484  size=60

void FUN_00b15484(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c9b8;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b154c0  FUN_00b154c0  size=60

void FUN_00b154c0(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c9c0;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b154fc  FUN_00b154fc  size=60

void FUN_00b154fc(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c9c8;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b15538  FUN_00b15538  size=60

void FUN_00b15538(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c9d0;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b15574  FUN_00b15574  size=60

void FUN_00b15574(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c9d8;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b155b0  FUN_00b155b0  size=60

void FUN_00b155b0(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c9e0;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b155ec  FUN_00b155ec  size=60

void FUN_00b155ec(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c9e8;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b15628  FUN_00b15628  size=60

void FUN_00b15628(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c9f0;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b15664  FUN_00b15664  size=60

void FUN_00b15664(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199c9f8;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b156a0  FUN_00b156a0  size=60

void FUN_00b156a0(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199ca00;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b156dc  FUN_00b156dc  size=60

void FUN_00b156dc(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199ca08;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b15718  FUN_00b15718  size=60

void FUN_00b15718(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199ca10;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b15754  FUN_00b15754  size=60

void FUN_00b15754(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199ca18;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b15790  FUN_00b15790  size=60

void FUN_00b15790(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199ca20;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b157cc  FUN_00b157cc  size=60

void FUN_00b157cc(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199ca28;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b15808  FUN_00b15808  size=60

void FUN_00b15808(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199ca30;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b15844  FUN_00b15844  size=60

void FUN_00b15844(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199ca38;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b15880  FUN_00b15880  size=60

void FUN_00b15880(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199ca40;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b158bc  FUN_00b158bc  size=60

void FUN_00b158bc(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199ca48;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b158f8  FUN_00b158f8  size=60

void FUN_00b158f8(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199ca50;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b15934  FUN_00b15934  size=60

void FUN_00b15934(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199ca58;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b15970  FUN_00b15970  size=60

void FUN_00b15970(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199ca60;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b159ac  FUN_00b159ac  size=60

void FUN_00b159ac(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199ca68;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b159e8  FUN_00b159e8  size=60

void FUN_00b159e8(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199ca70;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b15a24  FUN_00b15a24  size=60

void FUN_00b15a24(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199ca78;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b15a60  FUN_00b15a60  size=60

void FUN_00b15a60(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199ca80;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b15a9c  FUN_00b15a9c  size=60

void FUN_00b15a9c(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199ca88;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b15ad8  FUN_00b15ad8  size=60

void FUN_00b15ad8(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199ca90;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b15b14  FUN_00b15b14  size=60

void FUN_00b15b14(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199ca98;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


// ==== 00b15b50  FUN_00b15b50  size=60

void FUN_00b15b50(void)

{
  size_t sVar1;
  char *__s;
  
  __s = *(char **)PTR_PTR_0199caa0;
  sVar1 = strlen(__s);
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","boltlib: missing symbol {}",0x1a,__s,sVar1);
}


