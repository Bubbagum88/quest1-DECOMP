// module-slam part 209 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01406a4c  FUN_01406a4c  [none]
//   01406c24  FUN_01406c24  [none]
//   01406ed4  FUN_01406ed4  [none]
//   01407da8  FUN_01407da8  [none]
//   0140831c  FUN_0140831c  [none]
//   014085d4  FUN_014085d4  [none]
//   0140864c  FUN_0140864c  [none]
//   01408874  FUN_01408874  [none]
//   01408958  FUN_01408958  [none]
//   01408ab0  FUN_01408ab0  [none]
//   01409bdc  FUN_01409bdc  [none]
//   01409d4c  FUN_01409d4c  [none]
//   0140a2d0  FUN_0140a2d0  [none]
//   0140a45c  FUN_0140a45c  [none]
//   0140a474  FUN_0140a474  [none]
//   0140c350  FUN_0140c350  [none]
//   0140c638  FUN_0140c638  [none]
//   0140c764  FUN_0140c764  [none]
//   0140c890  FUN_0140c890  [none]
//   0140cafc  FUN_0140cafc  [none]
//   0140cce4  FUN_0140cce4  [none]
//   0140cf34  FUN_0140cf34  [none]
//   0140d0f4  FUN_0140d0f4  [none]
//   0140d24c  FUN_0140d24c  [none]
//   0140d870  FUN_0140d870  [none]
//   0140d9f4  FUN_0140d9f4  [none]
//   0140dbb4  FUN_0140dbb4  [none]
//   0140dd38  FUN_0140dd38  [none]
//   0140de38  FUN_0140de38  [none]
//   0140e198  FUN_0140e198  [none]
//   0140e454  FUN_0140e454  [none]
//   0140e62c  FUN_0140e62c  [none]
//   01410880  FUN_01410880  [none]
//   014108d0  FUN_014108d0  [none]
//   01410a08  FUN_01410a08  [none]
//   0141105c  FUN_0141105c  [none]
//   014111d0  FUN_014111d0  [none]
//   01412284  FUN_01412284  [none]
//   0141228c  FUN_0141228c  [none]
//   0141229c  FUN_0141229c  [none]
//   014122bc  FUN_014122bc  [none]
//   01412524  FUN_01412524  [none]
//   01412dfc  FUN_01412dfc  [none]
//   01412ee0  FUN_01412ee0  [none]
//   014133f4  FUN_014133f4  [none]
//   014144c0  FUN_014144c0  [none]
//   01414678  FUN_01414678  [none]
//   014146a8  FUN_014146a8  [none]
//   014146c8  FUN_014146c8  [none]
//   014146fc  FUN_014146fc  [none]
//   0141482c  FUN_0141482c  [none]
//   01414894  FUN_01414894  [none]
//   01414b7c  FUN_01414b7c  [none]
//   01414c88  FUN_01414c88  [none]
//   01414cc8  FUN_01414cc8  [none]
//   01414d08  FUN_01414d08  [none]
//   01414e0c  FUN_01414e0c  [none]
//   01414f0c  FUN_01414f0c  [none]
//   0141500c  FUN_0141500c  [none]
//   0142ef64  FUN_0142ef64  [none]

// ==== 01406a4c  FUN_01406a4c  size=472

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01406a4c(long param_1,int param_2,long param_3)

{
  undefined1 *puVar1;
  undefined *puVar2;
  long *plVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined8 uVar13;
  undefined1 *puVar14;
  char *pcVar15;
  undefined8 uVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  undefined1 *puVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  undefined8 *puVar25;
  undefined1 *puVar26;
  undefined8 *puVar27;
  ulong uVar28;
  ulong uVar29;
  long lVar30;
  ulong uVar31;
  long *plVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined1 auVar36 [16];
  undefined8 *puStack_1e0;
  undefined1 *puStack_1d8;
  long lStack_1d0;
  ulong uStack_1c8;
  undefined1 auStack_1c0 [128];
  undefined *puStack_140;
  undefined8 uStack_138;
  long lStack_130;
  long lStack_128;
  undefined8 **ppuStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined *puStack_e0;
  undefined8 uStack_d8;
  long lStack_d0;
  long lStack_c8;
  undefined8 **ppuStack_c0;
  
  if ((param_2 == 2) && (*(short *)(param_1 + 0xbe0) == -1)) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error",
                 "Cannot push DataCollection requirements unless the intensity mean target is set.",
                 0x50);
  }
  iVar17 = (int)*(undefined8 *)(param_1 + 0x568);
  if (iVar17 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","No cameras registered yet.",0x1a);
  }
  if (*(long *)(param_3 + 0x60) == (long)iVar17) {
    lVar30 = param_1 + (long)param_2 * 0x98;
    FUN_01910b30(lVar30 + 0xa18);
    FUN_01910b6c(lVar30 + 0xa18);
    uVar13 = FUN_018f5418();
    *(undefined8 *)(lVar30 + 0xa10) = uVar13;
    if (*(int *)(param_1 + 0x568) != 0) {
      uVar31 = 0;
      do {
        plVar3 = (long *)(param_3 + uVar31 * 0x18);
        plVar4 = (long *)(lVar30 + 0x9a8 + uVar31 * 0x18);
        plVar32 = plVar3 + 1;
        lVar21 = *plVar32 - *plVar3 >> 1;
        uVar22 = lVar21 * -0x3333333333333333;
        uVar23 = plVar4[1] - *plVar4 >> 4;
        if (uVar22 < uVar23 || uVar22 - uVar23 == 0) {
          if (uVar22 < uVar23) {
            plVar4[1] = *plVar4 + lVar21 * -0x3333333333333330;
          }
        }
        else {
          FUN_00790230(plVar4,uVar22 - uVar23);
        }
        lVar21 = *plVar3;
        if (*plVar32 != lVar21) {
          lVar18 = 0;
          lVar19 = 0;
          uVar22 = 0;
          do {
            lVar24 = *plVar4;
            uVar13 = *(undefined8 *)(lVar21 + lVar18);
            uVar22 = uVar22 + 1;
            *(undefined2 *)((undefined8 *)(lVar24 + lVar19) + 1) =
                 *(undefined2 *)((undefined8 *)(lVar21 + lVar18) + 1);
            *(undefined8 *)(lVar24 + lVar19) = uVar13;
            lVar18 = lVar18 + 10;
            *(undefined4 *)(*plVar4 + lVar19 + 0xc) = 0x3f800000;
            lVar21 = *plVar3;
            lVar19 = lVar19 + 0x10;
          } while (uVar22 < (ulong)((*plVar32 - lVar21 >> 1) * -0x3333333333333333));
        }
        uVar31 = uVar31 + 1;
      } while (uVar31 < (ulong)(long)*(int *)(param_1 + 0x568));
    }
    return;
  }
  pcVar15 = "Registered {} cameras, but got exposure control requirements for {}";
  uVar16 = 0x43;
  auVar36 = FUN_00bfd1d0(0,"Fatal error",
                         "Registered {} cameras, but got exposure control requirements for {}",0x43)
  ;
  puVar11 = PTR_DAT_01997348;
  puVar25 = auVar36._8_8_;
  uVar13 = puVar25[2];
  uVar7 = puVar25[3];
  uVar5 = puVar25[4];
  uVar8 = puVar25[5];
  puVar6 = (undefined *)*puVar25;
  uVar9 = puVar25[1];
  puStack_1e0 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_1c8 = _UNK_004125e8;
  lStack_1d0 = _DAT_004125e0;
  puStack_1d8 = auStack_1c0;
  puVar14 = (undefined1 *)FUN_01804624();
  puVar1 = puVar14 + 0x12;
  do {
    uVar31 = (long)puVar1 - (long)puVar14;
    if (uStack_1c8 < uVar31 + lStack_1d0) {
      (*(code *)*puStack_1e0)(&puStack_1e0);
    }
    uVar23 = uStack_1c8 - lStack_1d0;
    uVar22 = uVar23;
    if (uVar31 <= uVar23) {
      uVar22 = uVar31;
    }
    if (uVar22 != 0) {
      puVar20 = puStack_1d8 + lStack_1d0;
      puVar26 = puVar14;
      uVar28 = uVar22;
      if ((7 < uVar22) &&
         ((puVar14 + uVar22 <= puVar20 || (puStack_1d8 + lStack_1d0 + uVar22 <= puVar14)))) {
        if (uVar22 < 0x20) {
          uVar29 = 0;
        }
        else {
          uVar29 = uVar22 & 0xffffffffffffffe0;
          puVar25 = (undefined8 *)(puStack_1d8 + lStack_1d0 + 0x10);
          puVar27 = (undefined8 *)(puVar14 + 0x10);
          uVar28 = uVar29;
          do {
            puVar10 = puVar27 + -1;
            uVar33 = puVar27[-2];
            uVar35 = puVar27[1];
            uVar34 = *puVar27;
            uVar28 = uVar28 - 0x20;
            puVar27 = puVar27 + 4;
            puVar25[-1] = *puVar10;
            puVar25[-2] = uVar33;
            puVar25[1] = uVar35;
            *puVar25 = uVar34;
            puVar25 = puVar25 + 4;
          } while (uVar28 != 0);
          if (uVar22 == uVar29) goto LAB_01406c9c;
          if ((uVar22 & 0x18) == 0) {
            puVar20 = puVar20 + uVar29;
            puVar26 = puVar14 + uVar29;
            uVar28 = uVar22 & 0x1f;
            goto LAB_01406dc4;
          }
        }
        if (uVar23 <= uVar31) {
          uVar31 = uVar23;
        }
        uVar23 = uVar31 & 0xfffffffffffffff8;
        puVar20 = puVar20 + uVar23;
        lVar30 = uVar29 - uVar23;
        puVar25 = (undefined8 *)(puStack_1d8 + lStack_1d0 + uVar29);
        puVar27 = (undefined8 *)(puVar14 + uVar29);
        do {
          lVar30 = lVar30 + 8;
          *puVar25 = *puVar27;
          puVar25 = puVar25 + 1;
          puVar27 = puVar27 + 1;
        } while (lVar30 != 0);
        puVar26 = puVar14 + uVar23;
        uVar28 = uVar22 - uVar23;
        if (uVar31 == uVar23) goto LAB_01406c9c;
      }
LAB_01406dc4:
      do {
        uVar28 = uVar28 - 1;
        *puVar20 = *puVar26;
        puVar20 = puVar20 + 1;
        puVar26 = puVar26 + 1;
      } while (uVar28 != 0);
    }
LAB_01406c9c:
    puVar12 = PTR_DAT_01997350;
    puVar14 = puVar14 + uVar22;
    lStack_1d0 = lStack_1d0 + uVar22;
    if (puVar14 == puVar1) {
      uStack_d8 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
      puStack_140 = puVar2;
      lStack_130 = lStack_1d0;
      lStack_128 = lStack_1d0;
      ppuStack_120 = &puStack_1e0;
      puStack_e0 = auVar36._0_8_;
      FUN_0068fde8(&puStack_140,"Check \'{}\' failed: ",0x13,0xc,&puStack_e0,0);
      lStack_130 = lStack_1d0;
      lStack_128 = lStack_1d0;
      puStack_140 = puVar2;
      ppuStack_120 = &puStack_1e0;
      FUN_0068fde8(&puStack_140,pcVar15,uVar16,0,&puStack_e0,0);
      puStack_e0 = puVar12 + 0x10;
      ppuStack_c0 = &puStack_1e0;
      uStack_138 = 0;
      uStack_108 = 0;
      lStack_128 = 0;
      uStack_118 = 0;
      uStack_e8 = 0;
      uStack_f8 = 0;
      lStack_d0 = lStack_1d0;
      lStack_c8 = lStack_1d0;
      puStack_140 = puVar6;
      lStack_130 = uVar9;
      ppuStack_120 = (undefined8 **)uVar13;
      uStack_110 = uVar7;
      uStack_100 = uVar5;
      uStack_f0 = uVar8;
      FUN_0068fde8(&puStack_e0,"\n  {}: {}\n  {}: {}\n  {}: {}",0x1b,0xacacac,&puStack_140,0);
      uVar13 = FUN_0068fc8c(&puStack_1e0);
      puStack_1e0 = (undefined8 *)(puVar11 + 0x10);
      if (puStack_1d8 != auStack_1c0) {
        free(puStack_1d8);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar13);
    }
  } while( true );
}


// ==== 01406c24  FUN_01406c24  size=688

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01406c24(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined1 *puVar12;
  undefined8 uVar13;
  undefined1 *puVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined1 *puVar17;
  undefined8 *puVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 *local_190;
  undefined1 *local_188;
  long local_180;
  ulong uStack_178;
  undefined1 auStack_170 [128];
  undefined *local_f0;
  undefined8 uStack_e8;
  long local_e0;
  long lStack_d8;
  undefined8 **local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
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
  
  puVar10 = PTR_DAT_01997348;
  uVar13 = param_2[2];
  uVar6 = param_2[3];
  uVar4 = param_2[4];
  uVar7 = param_2[5];
  puVar5 = (undefined *)*param_2;
  uVar8 = param_2[1];
  local_190 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_178 = _UNK_004125e8;
  local_180 = _DAT_004125e0;
  local_188 = auStack_170;
                    /* try { // try from 01406c80 to 01406c83 has its CatchHandler @ 01406eb0 */
  puVar12 = (undefined1 *)FUN_01804624();
  puVar1 = puVar12 + 0x12;
  do {
    uVar22 = (long)puVar1 - (long)puVar12;
    if (uStack_178 < uVar22 + local_180) {
                    /* try { // try from 01406ccc to 01406cd3 has its CatchHandler @ 01406eac */
      (*(code *)*local_190)(&local_190);
    }
    uVar15 = uStack_178 - local_180;
    uVar3 = uVar15;
    if (uVar22 <= uVar15) {
      uVar3 = uVar22;
    }
    if (uVar3 != 0) {
      puVar14 = local_188 + local_180;
      puVar17 = puVar12;
      uVar19 = uVar3;
      if ((7 < uVar3) &&
         ((puVar12 + uVar3 <= puVar14 || (local_188 + local_180 + uVar3 <= puVar12)))) {
        if (uVar3 < 0x20) {
          uVar20 = 0;
        }
        else {
          uVar20 = uVar3 & 0xffffffffffffffe0;
          puVar16 = (undefined8 *)(local_188 + local_180 + 0x10);
          puVar18 = (undefined8 *)(puVar12 + 0x10);
          uVar19 = uVar20;
          do {
            puVar9 = puVar18 + -1;
            uVar23 = puVar18[-2];
            uVar25 = puVar18[1];
            uVar24 = *puVar18;
            uVar19 = uVar19 - 0x20;
            puVar18 = puVar18 + 4;
            puVar16[-1] = *puVar9;
            puVar16[-2] = uVar23;
            puVar16[1] = uVar25;
            *puVar16 = uVar24;
            puVar16 = puVar16 + 4;
          } while (uVar19 != 0);
          if (uVar3 == uVar20) goto LAB_01406c9c;
          if ((uVar3 & 0x18) == 0) {
            puVar14 = puVar14 + uVar20;
            puVar17 = puVar12 + uVar20;
            uVar19 = uVar3 & 0x1f;
            goto LAB_01406dc4;
          }
        }
        if (uVar15 <= uVar22) {
          uVar22 = uVar15;
        }
        uVar15 = uVar22 & 0xfffffffffffffff8;
        puVar14 = puVar14 + uVar15;
        lVar21 = uVar20 - uVar15;
        puVar16 = (undefined8 *)(local_188 + local_180 + uVar20);
        puVar18 = (undefined8 *)(puVar12 + uVar20);
        do {
          lVar21 = lVar21 + 8;
          *puVar16 = *puVar18;
          puVar16 = puVar16 + 1;
          puVar18 = puVar18 + 1;
        } while (lVar21 != 0);
        puVar17 = puVar12 + uVar15;
        uVar19 = uVar3 - uVar15;
        if (uVar22 == uVar15) goto LAB_01406c9c;
      }
LAB_01406dc4:
      do {
        uVar19 = uVar19 - 1;
        *puVar14 = *puVar17;
        puVar14 = puVar14 + 1;
        puVar17 = puVar17 + 1;
      } while (uVar19 != 0);
    }
LAB_01406c9c:
    puVar11 = PTR_DAT_01997350;
    puVar12 = puVar12 + uVar3;
    local_180 = local_180 + uVar3;
    if (puVar12 == puVar1) {
      uStack_88 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 01406df8 to 01406eab has its CatchHandler @ 01406eb0 */
      local_f0 = puVar2;
      local_e0 = local_180;
      lStack_d8 = local_180;
      local_d0 = &local_190;
      local_90 = param_1;
      FUN_0068fde8(&local_f0,"Check \'{}\' failed: ",0x13,0xc,&local_90,0);
      local_e0 = local_180;
      lStack_d8 = local_180;
      local_f0 = puVar2;
      local_d0 = &local_190;
      FUN_0068fde8(&local_f0,param_3,param_4,0,&local_90,0);
      local_90 = puVar11 + 0x10;
      local_70 = &local_190;
      uStack_e8 = 0;
      uStack_b8 = 0;
      lStack_d8 = 0;
      uStack_c8 = 0;
      uStack_98 = 0;
      uStack_a8 = 0;
      local_80 = local_180;
      lStack_78 = local_180;
      local_f0 = puVar5;
      local_e0 = uVar8;
      local_d0 = (undefined8 **)uVar13;
      local_c0 = uVar6;
      local_b0 = uVar4;
      local_a0 = uVar7;
      FUN_0068fde8(&local_90,"\n  {}: {}\n  {}: {}\n  {}: {}",0x1b,0xacacac,&local_f0,0);
      uVar13 = FUN_0068fc8c(&local_190);
                    /* catch() { ... } // from try @ 01406ccc with catch @ 01406eac */
                    /* catch() { ... } // from try @ 01406c80 with catch @ 01406eb0
                       catch() { ... } // from try @ 01406df8 with catch @ 01406eb0 */
      local_190 = (undefined8 *)(puVar10 + 0x10);
      if (local_188 != auStack_170) {
        free(local_188);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar13);
    }
  } while( true );
}


// ==== 01406ed4  FUN_01406ed4  size=200

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01406ed4(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined2 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined2 local_124 [2];
  undefined *local_120;
  undefined1 *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  undefined2 *local_80;
  undefined *puStack_78;
  undefined *local_68 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined **local_48;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_108 = _UNK_004125e8;
  local_110 = _DAT_004125e0;
                    /* try { // try from 01406f1c to 01406f7b has its CatchHandler @ 01406f7c */
  local_124[0] = param_5;
  local_120 = puVar1;
  local_118 = auStack_100;
  FUN_0069f1a8(param_1 & 1,&local_120,param_2);
  local_80 = local_124;
  puStack_78 = PTR_FUN_01997a08;
  local_68[0] = PTR_DAT_01997350 + 0x10;
  local_58 = local_110;
  uStack_50 = local_110;
  local_48 = &local_120;
  FUN_0068fde8(local_68,param_3,param_4,0xf,&local_80,0);
  uVar2 = FUN_0068fc8c(&local_120);
                    /* catch() { ... } // from try @ 01406f1c with catch @ 01406f7c */
  local_120 = puVar1;
  if (local_118 != auStack_100) {
    free(local_118);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 01407da8  FUN_01407da8  size=1396

undefined8
FUN_01407da8(double param_1,long param_2,long param_3,double *param_4,double *param_5,
            double *param_6,double *param_7,double *param_8)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 *puVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  
  dVar10 = (double)FUN_0173d1c8(param_3);
  *param_5 = dVar10;
  dVar10 = (double)FUN_0173d624(param_3,0xff);
  *param_7 = dVar10;
  dVar14 = *param_5;
  dVar12 = (double)(long)*(int *)(param_2 + 8);
  dVar11 = (double)(long)*(int *)(param_2 + 0xa8);
  dVar13 = ABS(dVar14 - dVar11);
  dVar15 = (double)(long)*(int *)(param_2 + 0xc);
  if ((dVar12 < dVar10 && 1.0 <= ABS(dVar10 - dVar12)) || (dVar15 <= dVar13)) {
    dVar16 = (*(double *)(param_2 + 0x30) * *(double *)(param_2 + 0x18)) / param_1;
    param_1 = (*(double *)(param_2 + 0x38) * *(double *)(param_2 + 0x20)) / param_1;
    if ((dVar16 <= DAT_00418530 || (dVar14 <= dVar11 || dVar13 < dVar15)) &&
       ((dVar11 <= dVar14 || dVar13 < dVar15) ||
        DAT_00418538 <= param_1 && 1.0 <= ABS(dVar10 - dVar12))) {
      lVar3 = 0;
      iVar4 = 0;
      iVar5 = 0;
      dVar13 = 0.0;
      do {
        iVar1 = *(int *)(param_3 + lVar3 * 4);
        puVar17 = (undefined1 *)(dVar16 * (double)(int)lVar3);
        if (255.0 < (double)puVar17) {
          puVar17 = &DAT_406fe00000000000;
        }
        lVar3 = lVar3 + 1;
        dVar18 = (double)iVar1;
        iVar4 = iVar1 + iVar4;
        if ((double)puVar17 <= 254.5) {
          iVar1 = 0;
        }
        dVar13 = dVar13 + dVar18 * (double)puVar17;
        iVar5 = iVar1 + iVar5;
      } while (lVar3 != 0xff);
      if (1.0 <= dVar16) {
        iVar1 = *(int *)(param_3 + 0x3fc);
        dVar18 = (double)(iVar1 * 0xff);
        iVar8 = iVar1;
      }
      else {
        iVar1 = *(int *)(param_3 + 0x3fc);
        iVar6 = (int)(((1.0 - dVar16) / (DAT_00417ec0 - dVar16)) * (double)iVar1);
        iVar8 = iVar1 - iVar6;
        dVar18 = (double)iVar8 * 255.0 + (double)iVar6 * (dVar16 + 1.0) * 127.5;
      }
      dVar21 = 0.0;
      if (iVar1 + iVar4 != 0) {
        dVar21 = (dVar13 + dVar18) / (double)(iVar1 + iVar4);
      }
      dVar19 = 0.0;
      lVar3 = 0;
      iVar4 = 0;
      iVar6 = 0;
      dVar13 = (double)NEON_fminnm(param_1,0x4010000000000000);
      dVar18 = (double)(long)*(int *)(param_3 + 0x400);
      do {
        iVar9 = *(int *)(param_3 + lVar3 * 4);
        puVar17 = (undefined1 *)(dVar13 * (double)(int)lVar3);
        if (255.0 < (double)puVar17) {
          puVar17 = &DAT_406fe00000000000;
        }
        lVar3 = lVar3 + 1;
        dVar20 = (double)iVar9;
        iVar4 = iVar9 + iVar4;
        if ((double)puVar17 <= 254.5) {
          iVar9 = 0;
        }
        dVar19 = dVar19 + dVar20 * (double)puVar17;
        iVar6 = iVar9 + iVar6;
      } while (lVar3 != 0xff);
      if (1.0 <= dVar13) {
        dVar20 = (double)(iVar1 * 0xff);
        iVar9 = iVar1;
        if (iVar1 + iVar4 != 0) goto LAB_014080e4;
LAB_0140811c:
        dVar19 = 0.0;
      }
      else {
        iVar7 = (int)(((1.0 - dVar13) / (DAT_00417ec0 - dVar13)) * (double)iVar1);
        iVar9 = iVar1 - iVar7;
        dVar20 = (double)iVar9 * 255.0 + (double)iVar7 * (dVar13 + 1.0) * 127.5;
        if (iVar1 + iVar4 == 0) goto LAB_0140811c;
LAB_014080e4:
        dVar19 = (dVar19 + dVar20) / (double)(iVar1 + iVar4);
      }
      dVar20 = ((double)(iVar8 + iVar5) * 100.0) / dVar18;
      if ((dVar11 < dVar21) || (dVar12 < dVar20)) {
        uVar2 = 0;
        *param_4 = dVar16;
        *param_6 = dVar21;
      }
      else {
        dVar20 = ((double)(iVar9 + iVar6) * 100.0) / dVar18;
        if ((dVar12 <= dVar20) || (dVar11 <= dVar19)) {
          iVar4 = 0;
          dVar21 = 1.0;
          dVar20 = dVar10;
          do {
            if (dVar14 <= dVar11 && dVar20 <= dVar12) {
              dVar16 = dVar21;
              dVar21 = dVar13;
            }
            dVar13 = dVar21;
            lVar3 = 0;
            iVar5 = 0;
            iVar8 = 0;
            dVar21 = SQRT(dVar13 * dVar16);
            dVar10 = 0.0;
            do {
              iVar6 = *(int *)(param_3 + lVar3 * 4);
              puVar17 = (undefined1 *)(dVar21 * (double)(int)lVar3);
              if (255.0 < (double)puVar17) {
                puVar17 = &DAT_406fe00000000000;
              }
              lVar3 = lVar3 + 1;
              dVar14 = (double)iVar6;
              iVar5 = iVar6 + iVar5;
              if ((double)puVar17 <= 254.5) {
                iVar6 = 0;
              }
              dVar10 = dVar10 + dVar14 * (double)puVar17;
              iVar8 = iVar6 + iVar8;
            } while (lVar3 != 0xff);
            dVar14 = (double)(iVar1 * 0xff);
            iVar6 = iVar1;
            if (dVar21 < 1.0) {
              iVar9 = (int)(((1.0 - dVar21) / (DAT_00417ec0 - dVar21)) * (double)iVar1);
              iVar6 = iVar1 - iVar9;
              dVar14 = (double)iVar6 * 255.0 + (double)iVar9 * (dVar21 + 1.0) * 127.5;
            }
            if (iVar1 + iVar5 == 0) {
              dVar14 = 0.0;
            }
            else {
              dVar14 = (dVar10 + dVar14) / (double)(iVar1 + iVar5);
            }
            dVar20 = ((double)(iVar6 + iVar8) * 100.0) / dVar18;
          } while ((((dVar12 < dVar20 && 1.0 <= ABS(dVar20 - dVar12)) ||
                    (dVar15 * 0.5 <= ABS(dVar14 - dVar11))) &&
                   ((dVar11 <= dVar14 || ABS(dVar14 - dVar11) < dVar15 * 0.5) ||
                    1.0 <= ABS(dVar20 - dVar12))) && (iVar4 = iVar4 + 1, iVar4 != 10));
          uVar2 = 0;
          *param_4 = dVar21;
          *param_6 = dVar14;
        }
        else {
          uVar2 = 0;
          *param_4 = dVar13;
          *param_6 = dVar19;
        }
      }
      goto LAB_01407fb0;
    }
  }
  *param_4 = 1.0;
  uVar2 = 1;
  *param_6 = *param_5;
  dVar20 = *param_7;
LAB_01407fb0:
  *param_8 = dVar20;
  return uVar2;
}


// ==== 0140831c  FUN_0140831c  size=392

void FUN_0140831c(double param_1,long param_2,double *param_3)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  int iVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double local_20;
  double local_18;
  double local_8;
  
  iVar4 = *(int *)(param_2 + 0xa0);
  if (iVar4 == 0) {
    dVar11 = *(double *)(param_2 + 0x30);
    dVar13 = *(double *)(param_2 + 0x18);
    if (*(double *)(param_2 + 0x18) * dVar11 < param_1) {
      dVar13 = *(double *)(param_2 + 0x20);
      dVar12 = *(double *)(param_2 + 0x38);
      dVar9 = *(double *)(param_2 + 0x50) +
              param_1 * ((dVar13 - *(double *)(param_2 + 0x50)) / (dVar13 * dVar12));
      dVar10 = dVar13;
      if (dVar9 <= dVar13) {
        dVar10 = dVar9;
      }
      dVar10 = param_1 / dVar10;
      if (dVar11 <= dVar10) {
        dVar11 = dVar10;
      }
      dVar10 = (double)(long)dVar10;
      if (*(char *)(param_2 + 0x48) != '\0') {
        dVar10 = dVar11;
      }
      dVar11 = dVar12;
      if (dVar10 <= dVar12) {
        dVar11 = dVar10;
      }
      if (param_1 / dVar11 <= dVar13) {
        dVar13 = param_1 / dVar11;
      }
    }
    *param_3 = dVar13;
    param_3[1] = dVar11;
    return;
  }
  if (iVar4 != 1) {
    if (iVar4 != 2) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error",
                 "The \'exptable\' mapping method is not supported by HistogramBasedExposureControl."
                 ,0x50);
  }
  pdVar6 = (double *)(param_2 + 0x20);
  local_8 = (double)(long)(param_1 / *pdVar6);
  pdVar7 = (double *)(param_2 + 0x18);
  local_18 = (double)(long)(param_1 / *pdVar7);
  pdVar5 = (double *)(param_2 + 0x30);
  dVar11 = *pdVar5;
  pdVar8 = (double *)(param_2 + 0x38);
  dVar13 = *pdVar8;
  pdVar2 = pdVar8;
  if (local_8 <= dVar13) {
    pdVar2 = &local_8;
  }
  pdVar1 = pdVar5;
  if (dVar11 <= local_8) {
    pdVar1 = pdVar2;
  }
  pdVar2 = pdVar8;
  if (local_18 <= dVar13) {
    pdVar2 = &local_18;
  }
  pdVar3 = pdVar5;
  if (dVar11 <= local_18) {
    pdVar3 = pdVar2;
  }
  local_20 = (double)(long)(*pdVar1 + (*pdVar3 - *pdVar1) * *(double *)(param_2 + 0x58));
  if (local_20 <= dVar13) {
    pdVar8 = &local_20;
  }
  if (dVar11 <= local_20) {
    pdVar5 = pdVar8;
  }
  local_20 = param_1 / *pdVar5;
  param_3[1] = *pdVar5;
  if (local_20 <= *pdVar6) {
    pdVar6 = &local_20;
  }
  if (*pdVar7 <= local_20) {
    pdVar7 = pdVar6;
  }
  *param_3 = *pdVar7;
  return;
}


// ==== 014085d4  FUN_014085d4  size=120

void FUN_014085d4(void *param_1,long param_2)

{
  long lVar1;
  byte *pbVar2;
  long lVar3;
  int aiStack_430 [256];
  
  memset(aiStack_430,0,0x400);
  lVar3 = 0;
  do {
    pbVar2 = (byte *)(param_2 + lVar3);
    lVar1 = lVar3 * 4;
    lVar3 = lVar3 + 1;
    aiStack_430[*pbVar2] = aiStack_430[*pbVar2] + *(int *)((long)param_1 + lVar1);
  } while (lVar3 != 0x100);
  memcpy(param_1,aiStack_430,0x400);
  return;
}


// ==== 0140864c  FUN_0140864c  size=292

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0140864c(long *param_1,int param_2,uint param_3,byte param_4)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  
  FUN_014042b8(param_1,param_3 & 1);
  lVar1 = _DAT_004166e0;
  param_1[0x101] = _UNK_004166e8;
  param_1[0x100] = lVar1;
  puVar3 = PTR_DAT_01997260;
  lVar1 = _DAT_00414ec0;
  param_1[0x103] = _UNK_00414ec8;
  param_1[0x102] = lVar1;
  lVar1 = _DAT_00414180;
  param_1[0x105] = _UNK_00414188;
  param_1[0x104] = lVar1;
  lVar2 = _UNK_004153b8;
  lVar1 = _DAT_004153b0;
  *(int *)((long)param_1 + 0x79c) = param_2;
  param_1[0xf4] = 0;
  param_1[0x107] = lVar2;
  param_1[0x106] = lVar1;
  lVar2 = _UNK_00413d48;
  lVar1 = _DAT_00413d40;
  param_1[0xf6] = 0;
  param_1[0xf5] = 0;
  param_1[0xff] = 0;
  param_1[0x108] = 0;
  *param_1 = (long)(puVar3 + 0x10);
  *(undefined1 *)(param_1 + 0x109) = 0;
  param_1[0x10b] = lVar2;
  param_1[0x10a] = lVar1;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  param_1[0x10f] = 0;
  param_1[0x113] = 0;
  param_1[0x112] = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  param_1[0x116] = 0;
  memset((void *)((long)param_1 + 0x8bc),0,0x404);
  param_1[0x39a] = 0;
  param_1[0x3a7] = 0;
  *(undefined1 *)(param_1 + 0x3a8) = 1;
  param_1[0x3ab] = 0;
  param_1[0x3ae] = 0;
  *(undefined4 *)(param_1 + 0x3af) = 0;
  *(undefined1 *)(param_1 + 0x3b0) = 0;
  param_1[0x3b1] = 0;
  *(byte *)(param_1 + 0x3b2) = param_4 & 1;
  if ((1 < param_2 - 2U) && (param_2 != 0)) {
                    /* try { // try from 01408754 to 0140876f has its CatchHandler @ 01408770 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,
                 "purpose_ == visiontypes::PrimaryPurpose::InsideOutTracking || purpose_ == visiontypes::PrimaryPurpose::FaceTracking || purpose_ == visiontypes::PrimaryPurpose::ProjectorAssistedDepth"
                 ,&DAT_0040e0d9,0);
  }
  return;
}


// ==== 01408874  FUN_01408874  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_01408874(undefined1 param_1 [16],double param_2,long param_3)

{
  double *pdVar1;
  double *pdVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  void *__ptr;
  long lVar12;
  undefined8 *puVar13;
  undefined8 extraout_d0;
  undefined8 uVar14;
  undefined8 extraout_d0_00;
  undefined1 auVar15 [16];
  undefined8 extraout_var;
  undefined8 uVar17;
  undefined8 extraout_var_00;
  undefined1 auVar16 [16];
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  
  local_18 = (double)FUN_01404cb4();
  local_20 = param_2;
  iVar3 = *(int *)(param_3 + 0x79c);
  if (iVar3 == 0) {
    puVar13 = &DAT_01a13498;
  }
  else if (iVar3 == 3) {
    puVar13 = &DAT_01a135a8;
  }
  else {
    if (iVar3 != 2) {
      lVar11 = FUN_0140a474(0,"Fatal error","Unsupported primary purpose {}",0x1e);
      FUN_01404460();
      *(undefined8 *)(lVar11 + 0x7f8) = 0;
      if ((*(byte *)(lVar11 + 0x7a0) & 1) == 0) {
        *(undefined2 *)(lVar11 + 0x7a0) = 0;
      }
      else {
        **(undefined1 **)(lVar11 + 0x7b0) = 0;
        *(undefined8 *)(lVar11 + 0x7a8) = 0;
      }
      uVar10 = _DAT_004166e0;
      uVar9 = _UNK_004153b8;
      uVar8 = _DAT_004153b0;
      uVar7 = _UNK_00414ec8;
      uVar6 = _DAT_00414ec0;
      uVar5 = _UNK_00414188;
      uVar4 = _DAT_00414180;
      uVar17 = _UNK_00413d48;
      uVar14 = _DAT_00413d40;
      *(undefined8 *)(lVar11 + 0x808) = _UNK_004166e8;
      *(undefined8 *)(lVar11 + 0x800) = uVar10;
      *(undefined8 *)(lVar11 + 0x818) = uVar7;
      *(undefined8 *)(lVar11 + 0x810) = uVar6;
      *(undefined8 *)(lVar11 + 0x828) = uVar5;
      *(undefined8 *)(lVar11 + 0x820) = uVar4;
      *(undefined4 *)(lVar11 + 0x860) = 0;
      *(undefined8 *)(lVar11 + 0x838) = uVar9;
      *(undefined8 *)(lVar11 + 0x830) = uVar8;
      *(undefined8 *)(lVar11 + 0x858) = uVar17;
      *(undefined8 *)(lVar11 + 0x850) = uVar14;
      *(undefined8 *)(lVar11 + 0x848) = 0;
      *(undefined8 *)(lVar11 + 0x840) = 0;
      *(undefined8 *)(lVar11 + 0x878) = 0;
      *(undefined8 *)(lVar11 + 0x890) = 0;
      lVar12 = *(long *)(lVar11 + 0x8b0);
      *(undefined8 *)(lVar11 + 0x898) = 0;
      *(undefined4 *)(lVar11 + 0x8a0) = 0;
      *(undefined4 *)(lVar11 + 0x8a8) = 0;
      *(undefined8 *)(lVar11 + 0x8b0) = 0;
      if (lVar12 != 0) {
        FUN_0068c5b8(lVar11 + 0x8b0);
      }
      memset((void *)(lVar11 + 0x8bc),0,0x404);
      lVar12 = *(long *)(lVar11 + 0x1d38);
      *(undefined8 *)(lVar11 + 0x1cd0) = 0;
      uVar14 = extraout_d0;
      uVar17 = extraout_var;
      if (lVar12 != 0) {
        puVar13 = (undefined8 *)(lVar11 + lVar12 * 0x18 + 0x1cc8);
        do {
          __ptr = (void *)puVar13[-1];
          if (__ptr != (void *)0x0) {
            *puVar13 = __ptr;
            free(__ptr);
            uVar14 = extraout_d0_00;
            uVar17 = extraout_var_00;
          }
          lVar12 = lVar12 + -1;
          puVar13 = puVar13 + -3;
        } while (lVar12 != 0);
      }
      *(undefined8 *)(lVar11 + 0x1d38) = 0;
      *(undefined8 *)(lVar11 + 0x1d58) = 0;
      *(undefined8 *)(lVar11 + 0x1d70) = 0;
      auVar16._8_8_ = uVar17;
      auVar16._0_8_ = uVar14;
      return auVar16;
    }
    puVar13 = &DAT_01a13520;
  }
  pdVar1 = &local_30;
  if (param_2 <= (double)*(int *)(puVar13[9] + 0x10)) {
    pdVar1 = &local_20;
  }
  local_30 = (double)*(int *)(puVar13[9] + 0x10);
  local_28 = (double)*(int *)(puVar13[8] + 0x10);
  pdVar2 = &local_28;
  if ((double)*(int *)(puVar13[8] + 0x10) <= param_2) {
    pdVar2 = pdVar1;
  }
  local_20 = *pdVar2;
  local_28 = *(double *)(puVar13[5] + 0x10);
  local_30 = *(double *)(puVar13[6] + 0x10);
  pdVar1 = &local_30;
  if (local_18 <= *(double *)(puVar13[6] + 0x10)) {
    pdVar1 = &local_18;
  }
  pdVar2 = &local_28;
  if (*(double *)(puVar13[5] + 0x10) <= local_18) {
    pdVar2 = pdVar1;
  }
  auVar15._0_8_ = *pdVar2;
  auVar15._8_8_ = 0;
  return auVar15;
}


// ==== 01408958  FUN_01408958  size=344

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01408958(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  void *__ptr;
  long lVar10;
  undefined8 *puVar11;
  
  FUN_01404460();
  *(undefined8 *)(param_1 + 0x7f8) = 0;
  if ((*(byte *)(param_1 + 0x7a0) & 1) == 0) {
    *(undefined2 *)(param_1 + 0x7a0) = 0;
  }
  else {
    **(undefined1 **)(param_1 + 0x7b0) = 0;
    *(undefined8 *)(param_1 + 0x7a8) = 0;
  }
  uVar9 = _DAT_004166e0;
  uVar8 = _UNK_004153b8;
  uVar7 = _DAT_004153b0;
  uVar6 = _UNK_00414ec8;
  uVar5 = _DAT_00414ec0;
  uVar4 = _UNK_00414188;
  uVar3 = _DAT_00414180;
  uVar2 = _UNK_00413d48;
  uVar1 = _DAT_00413d40;
  *(undefined8 *)(param_1 + 0x808) = _UNK_004166e8;
  *(undefined8 *)(param_1 + 0x800) = uVar9;
  *(undefined8 *)(param_1 + 0x818) = uVar6;
  *(undefined8 *)(param_1 + 0x810) = uVar5;
  *(undefined8 *)(param_1 + 0x828) = uVar4;
  *(undefined8 *)(param_1 + 0x820) = uVar3;
  *(undefined4 *)(param_1 + 0x860) = 0;
  *(undefined8 *)(param_1 + 0x838) = uVar8;
  *(undefined8 *)(param_1 + 0x830) = uVar7;
  *(undefined8 *)(param_1 + 0x858) = uVar2;
  *(undefined8 *)(param_1 + 0x850) = uVar1;
  *(undefined8 *)(param_1 + 0x848) = 0;
  *(undefined8 *)(param_1 + 0x840) = 0;
  *(undefined8 *)(param_1 + 0x878) = 0;
  *(undefined8 *)(param_1 + 0x890) = 0;
  lVar10 = *(long *)(param_1 + 0x8b0);
  *(undefined8 *)(param_1 + 0x898) = 0;
  *(undefined4 *)(param_1 + 0x8a0) = 0;
  *(undefined4 *)(param_1 + 0x8a8) = 0;
  *(undefined8 *)(param_1 + 0x8b0) = 0;
  if (lVar10 != 0) {
    FUN_0068c5b8(param_1 + 0x8b0);
  }
  memset((void *)(param_1 + 0x8bc),0,0x404);
  lVar10 = *(long *)(param_1 + 0x1d38);
  *(undefined8 *)(param_1 + 0x1cd0) = 0;
  if (lVar10 != 0) {
    puVar11 = (undefined8 *)(param_1 + lVar10 * 0x18 + 0x1cc8);
    do {
      __ptr = (void *)puVar11[-1];
      if (__ptr != (void *)0x0) {
        *puVar11 = __ptr;
        free(__ptr);
      }
      lVar10 = lVar10 + -1;
      puVar11 = puVar11 + -3;
    } while (lVar10 != 0);
  }
  *(undefined8 *)(param_1 + 0x1d38) = 0;
  *(undefined8 *)(param_1 + 0x1d58) = 0;
  *(undefined8 *)(param_1 + 0x1d70) = 0;
  return;
}


// ==== 01408ab0  FUN_01408ab0  size=4008

/* WARNING: Removing unreachable block (ram,0x0140972c) */
/* WARNING: Removing unreachable block (ram,0x01409798) */

void FUN_01408ab0(long param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  size_t sVar5;
  void *pvVar6;
  byte bVar7;
  undefined4 uVar8;
  uint uVar9;
  int extraout_w8;
  double dVar10;
  ulong uVar11;
  long extraout_x8;
  long extraout_x8_00;
  long lVar12;
  double dVar13;
  ulong uVar14;
  double dVar15;
  double *pdVar16;
  byte *unaff_x19;
  undefined2 *puVar17;
  char **ppcVar18;
  undefined8 *puVar19;
  long lVar20;
  byte *pbVar21;
  int *piVar22;
  int *piVar23;
  undefined4 *puVar24;
  char *pcVar25;
  ulong uVar26;
  long *plVar27;
  uint *puVar28;
  short *psVar29;
  undefined8 local_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 local_248;
  byte local_240;
  char local_23f [8];
  undefined7 uStack_237;
  char cStack_230;
  undefined1 uStack_22f;
  undefined6 uStack_22e;
  ulong local_1a0;
  byte local_198 [8];
  ulong local_190;
  void *local_188;
  byte local_180 [8];
  ulong local_178;
  void *local_170;
  char *local_168;
  double dStack_160;
  byte *local_158;
  double local_150;
  char *local_148;
  ulong uStack_140;
  long local_68;
  
  piVar23 = (int *)tpidr_el0;
  local_68 = *(long *)(piVar23 + 10);
  uVar26 = *(ulong *)(param_1 + 0x7f8);
  if (*(char *)(param_1 + 0x798) != '\0') {
    uStack_22f = 0;
    local_240 = 0x20;
    uStack_237 = (undefined7)s_ExposureControl__003add82._8_8_;
    cStack_230 = SUB81(s_ExposureControl__003add82._8_8_,7);
    local_23f = (char  [8])s_ExposureControl__003add82._0_8_;
    uVar14 = (ulong)(*(byte *)(param_1 + 0x7a0) >> 1);
    lVar20 = param_1 + 0x7a1;
    if ((*(byte *)(param_1 + 0x7a0) & 1) != 0) {
      uVar14 = *(ulong *)(param_1 + 0x7a8);
      lVar20 = *(long *)(param_1 + 0x7b0);
    }
                    /* try { // try from 01408b24 to 01408b37 has its CatchHandler @ 01409abc */
    uVar4 = FUN_01911f28(&local_240,lVar20,uVar14);
    FUN_01911874(&local_168,uVar4);
    if ((local_240 & 1) != 0) {
      free((void *)CONCAT62(uStack_22e,CONCAT11(uStack_22f,cStack_230)));
    }
                    /* try { // try from 01408b48 to 01408b6f has its CatchHandler @ 01409ab8 */
    uVar4 = FUN_017732fc();
    unaff_x19 = (byte *)((ulong)&local_168 | 1);
    dVar10 = (double)((ulong)local_168 >> 1 & 0x7f);
    pbVar21 = unaff_x19;
    if (((ulong)local_168 & 1) != 0) {
      dVar10 = dStack_160;
      pbVar21 = local_158;
    }
    iVar3 = FUN_01773350(uVar4,pbVar21,dVar10);
    if (iVar3 != 0) {
      dVar10 = (double)((ulong)local_168 >> 1 & 0x7f);
      if (((ulong)local_168 & 1) != 0) {
        dVar10 = dStack_160;
        unaff_x19 = local_158;
      }
                    /* try { // try from 01409658 to 01409673 has its CatchHandler @ 01409ae8 */
                    /* WARNING: Subroutine does not return */
      FUN_006c3678(1,"applyResult == arvr::config::Config::ApplyBuiltInConfigResult::Success",
                   "Failed to load device-specific exposure control config \'{}\'",0x3b,unaff_x19,
                   dVar10);
    }
    if (((ulong)local_168 & 1) != 0) {
      free(local_158);
    }
  }
  FUN_0140458c(param_1);
  iVar3 = *(int *)(param_1 + 0x79c);
  if (iVar3 == 0) {
    plVar27 = &DAT_01a13498;
  }
  else if (iVar3 == 3) {
    plVar27 = &DAT_01a135a8;
  }
  else {
    if (iVar3 != 2) {
      FUN_0140a474(0,"Fatal error","Unsupported primary purpose {}",0x1e);
LAB_014099e4:
      uVar26 = (ulong)(local_198[0] >> 1);
      pvVar6 = (void *)((ulong)unaff_x19 | 1);
      if ((local_198[0] & 1) != 0) {
        uVar26 = local_190;
        pvVar6 = local_188;
      }
                    /* try { // try from 01409a00 to 01409a1b has its CatchHandler @ 01409a40 */
                    /* WARNING: Subroutine does not return */
      FUN_006c3678(0,"Fatal error",
                   "The \'{}\' method for exposure mapping is not correct (not an option available)."
                   ,0x4e,pvVar6,uVar26);
    }
    plVar27 = &DAT_01a13520;
  }
  lVar20 = *plVar27;
  ppcVar18 = (char **)PTR_DAT_01997318;
  piVar22 = piVar23;
  if ((*PTR_DAT_01997318 & 1) == 0) goto LAB_014098e4;
  do {
                    /* try { // try from 01408bd8 to 01408be3 has its CatchHandler @ 01409ab0 */
    FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 01408bec to 01408bf3 has its CatchHandler @ 01409a98 */
    FUN_01911874(local_180,lVar20 + 0x10);
    piVar23 = (int *)(param_1 + 0x800);
    FUN_01910b6c(PTR_DAT_01997320);
    iVar3 = FUN_019123d4(local_180,"median");
    puVar2 = PTR_PTR_019a4fa8;
    if (iVar3 == 0) {
      *piVar23 = 0;
      lVar20 = plVar27[1];
      bVar7 = *(byte *)ppcVar18;
    }
    else {
      iVar3 = FUN_019123d4(local_180,"mean");
      if (iVar3 == 0) {
        *piVar23 = 1;
        lVar20 = plVar27[1];
        bVar7 = *(byte *)ppcVar18;
      }
      else {
        iVar3 = FUN_019123d4(local_180,"mean_sat");
        if (iVar3 == 0) {
          *piVar23 = 2;
          lVar20 = plVar27[1];
          bVar7 = *(byte *)ppcVar18;
        }
        else {
          iVar3 = FUN_019123d4(local_180,"mean_search");
          if (iVar3 == 0) {
            *piVar23 = 3;
            lVar20 = plVar27[1];
            bVar7 = *(byte *)ppcVar18;
          }
          else {
            if ((puVar2[0x10] & 0xf) != 0) {
              uVar14 = (ulong)(local_180[0] >> 1);
              pvVar6 = (void *)((ulong)local_180 | 1);
              if ((local_180[0] & 1) != 0) {
                uVar14 = local_178;
                pvVar6 = local_170;
              }
                    /* try { // try from 01408c8c to 01408ca7 has its CatchHandler @ 01409a38 */
              FUN_006e9650(PTR_PTR_019a4fa8,1,
                           "No \'{}\' exposure control algorithm available.  Defaulting to \'{}\' instead."
                           ,0x4a,pvVar6,uVar14,(long)*piVar23);
            }
            lVar20 = plVar27[1];
            bVar7 = *(byte *)ppcVar18;
          }
        }
      }
    }
    if (((bVar7 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_01997318), iVar3 != 0)) {
      __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01997318);
    }
                    /* try { // try from 01408d10 to 01408d1b has its CatchHandler @ 01409a94 */
    FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 01408d20 to 01408d27 has its CatchHandler @ 01409a90 */
    FUN_01911874(local_198,lVar20 + 0x10);
    FUN_01910b6c(PTR_DAT_01997320);
    iVar3 = FUN_019123d4(local_198,"linear_duration");
    if (iVar3 == 0) {
      uVar8 = 0;
    }
    else {
      iVar3 = FUN_019123d4(local_198,"linear_gain");
      if (iVar3 != 0) {
        unaff_x19 = local_198;
        uVar4 = FUN_019123d4(local_198,"exptable");
        if ((int)uVar4 == 0) {
                    /* try { // try from 014099b0 to 014099c7 has its CatchHandler @ 01409a48 */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(uVar4,"Fatal error",
                       "The \'exptable\' lookup method for exposure mapping is not supported by ReactiveExposureControl."
                       ,0x5e);
        }
        goto LAB_014099e4;
      }
      uVar8 = 1;
    }
    *(undefined4 *)(param_1 + 0x8a0) = uVar8;
    lVar12 = plVar27[2];
    uVar9 = *(uint *)(lVar12 + 0x10);
    lVar20 = (long)(int)uVar9;
    *(uint *)(param_1 + 0x804) = uVar9;
    if ((int)uVar9 < 1) {
LAB_01409360:
      local_168 = "settings.targetIntensity";
      local_158 = (byte *)0x3bbec6;
      local_150 = 0.0;
                    /* try { // try from 01409378 to 01409393 has its CatchHandler @ 01409b5c */
      dStack_160 = (double)lVar20;
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("settings.targetIntensity > 0",&local_168,&DAT_0040e0d9,0);
    }
    if (0xfe < (int)uVar9) {
      dStack_160 = (double)(ulong)uVar9;
      local_168 = "settings.targetIntensity";
      local_158 = (byte *)0x3b59cb;
      local_150 = 1.25986739689518e-321;
                    /* try { // try from 014093b4 to 014093cf has its CatchHandler @ 01409b54 */
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("settings.targetIntensity < 255",&local_168,&DAT_0040e0d9,0);
    }
    iVar3 = *(int *)(lVar12 + 0x10);
    *(int *)(param_1 + 0x8a8) = iVar3;
    if (2 < (*(uint *)(puVar2 + 0x10) & 0xf)) {
      iVar1 = *(int *)(param_1 + 0x79c);
      if (iVar1 == 0) {
        pcVar25 = "PrimaryPurpose::InsideOutTracking";
      }
      else if (iVar1 == 3) {
        pcVar25 = "PrimaryPurpose::ProjectorAssistedDepth";
      }
      else {
        if (iVar1 != 2) {
                    /* try { // try from 01409a1c to 01409a37 has its CatchHandler @ 01409a54 */
          uVar4 = FUN_0140a474(0,"Fatal error","Unsupported primary purpose {}",0x1e);
                    /* catch() { ... } // from try @ 01408c8c with catch @ 01409a38 */
          if ((local_180[0] & 1) != 0) {
            free(local_170);
          }
                    /* WARNING: Subroutine does not return */
          FUN_01923a6c(uVar4);
        }
        pcVar25 = "PrimaryPurpose::FaceTracking";
      }
      sVar5 = strlen(pcVar25);
                    /* try { // try from 01408dec to 01408e0f has its CatchHandler @ 01409a54 */
      FUN_006e9650(PTR_PTR_019a4fa8,3,"Exposure intensity target for {} = {}",0x25,pcVar25,sVar5,
                   (long)iVar3);
    }
    uVar9 = *(uint *)(plVar27[3] + 0x10);
    *(uint *)(param_1 + 0x808) = uVar9;
    if (100 < uVar9) {
      local_150 = (double)(long)(int)uVar9;
      local_168 = "0";
      dStack_160 = 0.0;
      local_158 = (byte *)0x3a8c1a;
      local_148 = "100";
      uStack_140 = 100;
                    /* try { // try from 014093fc to 01409417 has its CatchHandler @ 01409b4c */
      FUN_006c2078("0 <= settings.maxPercentOverexposed <= 100",&local_168,&DAT_0040e0d9,0);
      lVar20 = extraout_x8_00;
LAB_01409418:
      local_168 = "settings.margin";
      local_158 = (byte *)0x3bbec6;
      local_150 = 0.0;
                    /* try { // try from 01409430 to 0140944b has its CatchHandler @ 01409b44 */
      dStack_160 = (double)lVar20;
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("settings.margin >= 0",&local_168,&DAT_0040e0d9,0);
    }
    uVar9 = *(uint *)(plVar27[4] + 0x10);
    lVar20 = (long)(int)uVar9;
    *(uint *)(param_1 + 0x80c) = uVar9;
    if ((int)uVar9 < 0) goto LAB_01409418;
    if (*(int *)(param_1 + 0x804) <= (int)uVar9) {
      dStack_160 = (double)(ulong)uVar9;
      local_168 = "settings.margin";
      local_158 = (byte *)0x36f4fa;
                    /* try { // try from 01409468 to 01409483 has its CatchHandler @ 01409b3c */
      local_150 = (double)(long)*(int *)(param_1 + 0x804);
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("settings.margin < settings.targetIntensity",&local_168,&DAT_0040e0d9,0);
    }
    dVar10 = *(double *)(plVar27[5] + 0x10);
    *(double *)(param_1 + 0x818) = dVar10;
    if (dVar10 <= 0.0) {
      local_168 = "settings.minExposureDuration";
      local_158 = (byte *)0x3bae0d;
      local_150 = 0.0;
                    /* try { // try from 0140949c to 014094b7 has its CatchHandler @ 01409b34 */
      dStack_160 = dVar10;
                    /* WARNING: Subroutine does not return */
      FUN_008c2328("settings.minExposureDuration > 0.0",&local_168,&DAT_0040e0d9,0);
    }
    dVar13 = *(double *)(plVar27[6] + 0x10);
    *(double *)(param_1 + 0x820) = dVar13;
    if (dVar13 <= dVar10) {
      local_168 = "settings.maxExposureDuration";
      local_158 = (byte *)0x3901c5;
                    /* try { // try from 014094d0 to 014094eb has its CatchHandler @ 01409b2c */
      dStack_160 = dVar13;
      local_150 = dVar10;
                    /* WARNING: Subroutine does not return */
      FUN_008c2328("settings.maxExposureDuration > settings.minExposureDuration",&local_168,
                   &DAT_0040e0d9,0);
    }
    dVar15 = *(double *)(plVar27[7] + 0x10);
    *(double *)(param_1 + 0x850) = dVar15;
    if (dVar15 < dVar10) {
      local_168 = "settings.initialDurationCap";
      local_158 = (byte *)0x3901c5;
                    /* try { // try from 01409504 to 0140951f has its CatchHandler @ 01409b24 */
      dStack_160 = dVar15;
      local_150 = dVar10;
                    /* WARNING: Subroutine does not return */
      FUN_008c2328("settings.initialDurationCap >= settings.minExposureDuration",&local_168,
                   &DAT_0040e0d9,0);
    }
    if (dVar13 < dVar15) {
      local_168 = "settings.initialDurationCap";
      local_158 = (byte *)0x39014d;
                    /* try { // try from 01409538 to 01409553 has its CatchHandler @ 01409b1c */
      dStack_160 = dVar15;
      local_150 = dVar13;
                    /* WARNING: Subroutine does not return */
      FUN_008c2328("settings.initialDurationCap <= settings.maxExposureDuration",&local_168,
                   &DAT_0040e0d9,0);
    }
    iVar3 = *(int *)(plVar27[8] + 0x10);
    dVar10 = (double)iVar3;
    *(double *)(param_1 + 0x830) = dVar10;
    if (iVar3 < 1) {
      local_168 = "settings.minGain";
      local_158 = (byte *)0x3bae0d;
      local_150 = 0.0;
                    /* try { // try from 01409570 to 0140958b has its CatchHandler @ 01409b14 */
      dStack_160 = dVar10;
                    /* WARNING: Subroutine does not return */
      FUN_008c2328("settings.minGain > 0.0",&local_168,&DAT_0040e0d9,0);
    }
    dVar13 = (double)*(int *)(plVar27[9] + 0x10);
    *(double *)(param_1 + 0x838) = dVar13;
    if (dVar13 <= dVar10) {
      local_168 = "settings.maxGain";
      local_158 = (byte *)0x39192d;
                    /* try { // try from 014095ac to 014095c7 has its CatchHandler @ 01409b0c */
      dStack_160 = dVar13;
      local_150 = dVar10;
                    /* WARNING: Subroutine does not return */
      FUN_008c2328("settings.maxGain > settings.minGain",&local_168,&DAT_0040e0d9,0);
    }
    dVar10 = *(double *)(plVar27[10] + 0x10);
    *(double *)(param_1 + 0x858) = dVar10;
    if ((dVar10 < 0.0) || (1.0 < dVar10)) {
      local_168 = "0.0";
      dStack_160 = 0.0;
      local_158 = (byte *)0x3a4981;
      local_148 = "1.0";
      uStack_140 = 0x3ff0000000000000;
                    /* try { // try from 014095f0 to 0140960b has its CatchHandler @ 01409b04 */
      local_150 = dVar10;
      FUN_01406c24("0.0 <= settings.gainVsDurationBalance <= 1.0",&local_168,&DAT_0040e0d9,0);
      iVar3 = extraout_w8;
LAB_0140960c:
      dStack_160 = (double)(long)iVar3;
      local_168 = "settings.numFramesToSkip";
      local_158 = (byte *)0x3bbec6;
      local_150 = 0.0;
                    /* try { // try from 01409628 to 01409643 has its CatchHandler @ 01409afc */
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("settings.numFramesToSkip >= 0",&local_168,&DAT_0040e0d9,0);
    }
    iVar3 = *(int *)(plVar27[0xc] + 0x10);
    *(int *)(param_1 + 0x860) = iVar3;
    if (iVar3 < 0) goto LAB_0140960c;
    lVar20 = plVar27[0xb];
    *(undefined8 *)(param_1 + 0x898) = *(undefined8 *)(lVar20 + 0x10);
    if ((*(double *)(lVar20 + 0x10) < 0.0) || (1.0 <= *(double *)(lVar20 + 0x10))) {
      local_150 = *(double *)(lVar20 + 0x10);
      local_168 = "0.0";
      dStack_160 = 0.0;
      local_158 = (byte *)0x376e6f;
      local_148 = "1.0";
      uStack_140 = 0x3ff0000000000000;
                    /* try { // try from 01409344 to 0140935f has its CatchHandler @ 01409b64 */
      FUN_01406c24("0.0 <= config.lastSettingsWeight < 1.0",&local_168,
                   "Weight for the last exposure setting should be in the range [0, 1).",0x43);
      lVar20 = extraout_x8;
      goto LAB_01409360;
    }
    lVar20 = plVar27[0xd];
    if ((((ulong)*ppcVar18 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_01997318), iVar3 != 0)) {
      __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01997318);
    }
                    /* try { // try from 01408f34 to 01408f3f has its CatchHandler @ 01409a8c */
    FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 01408f44 to 01408f4b has its CatchHandler @ 01409a88 */
    FUN_01911874(&local_168,lVar20 + 0x10);
    FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 01408f58 to 01408f67 has its CatchHandler @ 01409a70 */
    FUN_014052cc(&local_168,uVar26 & 0xffffffff,piVar23);
    if (((ulong)local_168 & 1) != 0) {
      free(local_158);
    }
    *(undefined4 *)(param_1 + 0x8b8) = 0;
    pbVar21 = (byte *)(param_1 + 0x1d40);
    bVar7 = *(byte *)(plVar27[0xe] + 0x10) & 1;
    *pbVar21 = bVar7;
    uVar14 = *(ulong *)(param_1 + 0x1cd0);
    *(ulong *)(param_1 + 0x1cd0) = uVar26;
    if (uVar14 <= uVar26 && uVar26 - uVar14 != 0) {
      memset((void *)(param_1 + uVar14 * 0x404 + 0xcc0),0,(uVar26 - uVar14) * 0x404);
      bVar7 = *pbVar21;
    }
    *(ulong *)(param_1 + 0x1d58) = uVar26;
    *(ulong *)(param_1 + 0x1d70) = uVar26;
    local_1a0 = 0;
    if (bVar7 == 0) {
      lVar20 = *(long *)(param_1 + 0x1d38);
      if (lVar20 != 0) {
        piVar23 = (int *)(param_1 + lVar20 * 0x18 + 0x1cc8);
        do {
          pvVar6 = *(void **)(piVar23 + -2);
          if (pvVar6 != (void *)0x0) {
            *(void **)piVar23 = pvVar6;
            free(pvVar6);
          }
          lVar20 = lVar20 + -1;
          piVar23 = piVar23 + -6;
        } while (lVar20 != 0);
      }
      *(undefined8 *)(param_1 + 0x1d38) = 0;
    }
    else {
      local_1a0 = uVar26;
      if (uVar26 != 0) {
        memset(&local_240,0,uVar26 * 0x28);
      }
      uVar14 = *(ulong *)(param_1 + 0x1d38);
      if (uVar26 < uVar14) {
        piVar23 = (int *)(param_1 + uVar14 * 0x18 + 0x1cc8);
        lVar20 = uVar14 - uVar26;
        do {
          pvVar6 = *(void **)(piVar23 + -2);
          if (pvVar6 != (void *)0x0) {
            *(void **)piVar23 = pvVar6;
            free(pvVar6);
          }
          lVar20 = lVar20 + -1;
          piVar23 = piVar23 + -6;
        } while (lVar20 != 0);
      }
      *(ulong *)(param_1 + 0x1d38) = uVar26;
      if (uVar14 <= uVar26 && uVar26 - uVar14 != 0) {
        memset((void *)(param_1 + uVar14 * 0x18 + 0x1cd8),0,(uVar26 - uVar14) * 0x18);
      }
      if (*(double *)(plVar27[0xf] + 0x10) <= DAT_00418a30) {
        local_168 = "maskRadiusMultiplier";
        local_158 = (byte *)0x3b7fb8;
        local_150 = 0.1;
                    /* try { // try from 01409698 to 014096b3 has its CatchHandler @ 01409ae4 */
        dStack_160 = *(double *)(plVar27[0xf] + 0x10);
                    /* WARNING: Subroutine does not return */
        FUN_008c2328("maskRadiusMultiplier > 0.1",&local_168,&DAT_0040e0d9,0);
      }
      if (*(long *)(param_1 + 0x7f8) == -1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
                    /* try { // try from 01409090 to 01409097 has its CatchHandler @ 01409a50 */
      FUN_01404e34(*(long *)(param_1 + 0x7f8),param_1 + 0x7b8,&local_240);
    }
    if (uVar26 != 0) {
      psVar29 = (short *)(param_1 + 0x7c4);
      pdVar16 = (double *)(param_1 + 0xe8);
      puVar28 = (uint *)(param_1 + 0x1d48);
      piVar23 = (int *)0xcccccccd;
      uVar14 = uVar26;
      do {
        if ((ushort)psVar29[-6] < 0x50) {
          uVar11 = 1;
        }
        else {
          uVar11 = (ulong)(uint)(ushort)psVar29[-6] / 0x50;
        }
        uVar9 = (uint)uVar11;
        *puVar28 = uVar9;
        puVar28[6] = uVar9;
        if (*psVar29 == 7) {
          if ((uVar11 & 3) != 0) {
                    /* try { // try from 014092fc to 01409317 has its CatchHandler @ 01409b6c */
                    /* WARNING: Subroutine does not return */
            FUN_0069f0f8(1,"horizontalSampleRatio_[camIdx] % 4 == 0",
                         "Pixel sampling ratio needs to be a multiple of 4.",0x31);
          }
          *puVar28 = uVar9 * 5 >> 2;
        }
        if (((!NAN(pdVar16[-1])) && ((puVar2[0x10] & 0xf) != 0)) &&
           (*(double *)(param_1 + 0x830) < pdVar16[-1])) {
                    /* try { // try from 01409190 to 014091a3 has its CatchHandler @ 01409ad0 */
          FUN_006e0c30(puVar2,1,"Configured minGain {} is less than the camera {} can support",0x3c)
          ;
        }
        if (((!NAN(*pdVar16)) && ((puVar2[0x10] & 0xf) != 0)) &&
           (*pdVar16 < *(double *)(param_1 + 0x838))) {
                    /* try { // try from 014091c8 to 014091db has its CatchHandler @ 01409adc */
          FUN_006e0c30(puVar2,1,"Configured maxGain {} is greater than the camera {} can support",
                       0x3f);
        }
        if (((!NAN(pdVar16[-3])) && ((puVar2[0x10] & 0xf) != 0)) &&
           (*(double *)(param_1 + 0x818) < pdVar16[-3])) {
                    /* try { // try from 01409200 to 01409217 has its CatchHandler @ 01409ad8 */
          FUN_006e0c30(puVar2,1,
                       "Configured minExposureDuration {} is less than the camera {} can support",
                       0x48);
        }
        if (((!NAN(pdVar16[-2])) && ((puVar2[0x10] & 0xf) != 0)) &&
           (pdVar16[-2] < *(double *)(param_1 + 0x820))) {
                    /* try { // try from 0140923c to 01409253 has its CatchHandler @ 01409ad4 */
          FUN_006e0c30(puVar2,1,
                       "Configured maxExposureDuration {} is greater than the camera {} can support"
                       ,0x4b);
        }
        uVar14 = uVar14 - 1;
        puVar28 = puVar28 + 1;
        psVar29 = psVar29 + 8;
        pdVar16 = pdVar16 + 0x2b;
      } while (uVar14 != 0);
    }
    local_250 = DAT_00418d90;
    *(undefined4 *)(param_1 + 0x1d7c) = *(undefined4 *)(plVar27[0x10] + 0x10);
    local_258 = 0x3f50624dd2f1a9fc;
    local_248 = 0x3fe3333333333333;
    local_260._0_4_ = (undefined4)uVar26;
    local_260._4_4_ = 0x1e;
                    /* try { // try from 01409298 to 0140929f has its CatchHandler @ 01409a6c */
    lVar20 = FUN_0068b3fc(0x78);
                    /* try { // try from 014092a4 to 014092ab has its CatchHandler @ 01409a5c */
    FUN_0140c350(lVar20,&local_260);
    local_168 = (char *)0x0;
    lVar12 = *(long *)(param_1 + 0x8b0);
    *(long *)(param_1 + 0x8b0) = lVar20;
    if (lVar12 != 0) {
      FUN_0068c5b8(param_1 + 0x8b0);
      pcVar25 = local_168;
      local_168 = (char *)0x0;
      if (pcVar25 != (char *)0x0) {
        FUN_0068c5b8(&local_168);
      }
    }
    if (uVar26 == 0) break;
    uVar11 = *(ulong *)(param_1 + 0x578);
    uVar14 = 0;
    ppcVar18 = &local_168;
    pdVar16 = (double *)(param_1 + 0xf0);
    while (uVar11 != uVar14) {
      if ((*(char *)(param_1 + 0x570 + uVar14) != '\0') && (*pdVar16 != NAN)) {
        local_168 = "gammaFactor";
        local_158 = (byte *)0x38166b;
                    /* try { // try from 01409710 to 0140972b has its CatchHandler @ 01409b70 */
        dStack_160 = (double)0x7ff8000000000000;
        local_150 = *pdVar16;
                    /* WARNING: Subroutine does not return */
        FUN_008c2328("gammaFactor == cameraConfig.gammaFactor",&local_168,&DAT_0040e0d9,0);
      }
      uVar14 = uVar14 + 1;
      pdVar16 = pdVar16 + 0x2b;
      if (uVar26 == uVar14) {
        if (*pbVar21 != 0) {
          puVar17 = (undefined2 *)(param_1 + 0x7c0);
          puVar24 = (undefined4 *)(param_1 + 0x1d48);
          param_1 = param_1 + 0x1cd8;
          pbVar21 = &local_240;
          do {
                    /* try { // try from 014097d0 to 014097db has its CatchHandler @ 01409ae0 */
            FUN_0173cb54(pbVar21,*puVar17,*puVar24,puVar24[6],param_1);
            puVar17 = puVar17 + 8;
            puVar24 = puVar24 + 1;
            pbVar21 = pbVar21 + 0x28;
            uVar26 = uVar26 - 1;
            param_1 = param_1 + 0x18;
          } while (uVar26 != 0);
        }
        goto LAB_014097f4;
      }
    }
    local_150 = (double)(uVar11 & 0xffffffff);
    local_168 = "0";
    dStack_160 = 0.0;
    local_158 = (byte *)0x37105d;
    local_148 = "runsPostGammaCompression_.size()";
                    /* try { // try from 014098c8 to 014098e3 has its CatchHandler @ 01409b74 */
    uStack_140 = uVar11;
    FUN_00704bc4("0 <= idx < runsPostGammaCompression_.size()",&local_168,&DAT_0040e0d9,0);
LAB_014098e4:
    iVar3 = FUN_0192134c(PTR_DAT_01997318);
    piVar22 = piVar23;
    if (iVar3 != 0) {
      __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01997318);
    }
  } while( true );
LAB_014097f4:
  if (local_1a0 != 0) {
    puVar19 = &local_260 + local_1a0 * 5;
    uVar26 = local_1a0;
    do {
      pvVar6 = (void *)*puVar19;
      if (pvVar6 != (void *)0x0) {
        puVar19[1] = pvVar6;
        free(pvVar6);
      }
      uVar26 = uVar26 - 1;
      puVar19 = puVar19 + -5;
    } while (uVar26 != 0);
  }
  if ((local_198[0] & 1) != 0) {
    free(local_188);
  }
  if ((local_180[0] & 1) == 0) {
    if (*(long *)(piVar22 + 10) != local_68) {
LAB_0140989c:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    free(local_170);
    if (*(long *)(piVar22 + 10) != local_68) goto LAB_0140989c;
  }
  return;
}


// ==== 01409bdc  FUN_01409bdc  size=368

void FUN_01409bdc(long param_1,undefined4 param_2,undefined8 *param_3)

{
  byte bVar1;
  long lVar2;
  ulong __n;
  void *__src;
  undefined1 *__dest;
  ulong uVar3;
  undefined8 uVar4;
  ulong local_68;
  ulong uStack_60;
  undefined1 *local_58;
  
  if ((*(byte *)(param_3 + 0x16) & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"imageFormat.width() % 4 == 0","Image width must be a multiple of 4 pixels.",0x2b
                );
  }
  if ((*(short *)((long)param_3 + 0xbc) != 1) && (*(short *)((long)param_3 + 0xbc) != 7)) {
    FUN_01406ed4(1,"pixelFormat == PixelFormat::MONO_8 || pixelFormat == PixelFormat::RAW_10",
                 "Exposure control supports only MONO_8 and RAW_10 formats, got {}",0x40);
LAB_01409d44:
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_68);
  }
  lVar2 = *(long *)(param_1 + 0x7f8);
  if (lVar2 != 0) goto LAB_01409c84;
  __n = param_3[1];
  if (0xffffffffffffffef < __n) goto LAB_01409d44;
  __src = (void *)*param_3;
  if (__n < 0x17) {
    __dest = (undefined1 *)((ulong)&local_68 | 1);
    local_68 = CONCAT71(local_68._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_01409ce8;
    *__dest = 0;
    bVar1 = *(byte *)(param_1 + 0x7a0);
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (undefined1 *)FUN_0068b3fc(uVar3);
    local_68 = uVar3 | 1;
    uStack_60 = __n;
    local_58 = __dest;
LAB_01409ce8:
    memcpy(__dest,__src,__n);
    __dest[__n] = 0;
    bVar1 = *(byte *)(param_1 + 0x7a0);
  }
  if ((bVar1 & 1) != 0) {
    free(*(void **)(param_1 + 0x7b0));
  }
  *(undefined1 **)(param_1 + 0x7b0) = local_58;
  *(ulong *)(param_1 + 0x7a8) = uStack_60;
  *(ulong *)(param_1 + 0x7a0) = local_68;
  lVar2 = *(long *)(param_1 + 0x7f8);
LAB_01409c84:
  *(long *)(param_1 + 0x7f8) = lVar2 + 1;
  uVar4 = param_3[0x16];
  lVar2 = param_1 + lVar2 * 0x10;
  *(undefined8 *)(lVar2 + 0x7c0) = param_3[0x17];
  *(undefined8 *)(lVar2 + 0x7b8) = uVar4;
  FUN_014046e0(param_1,param_2,param_3);
  return;
}


// ==== 01409d4c  FUN_01409d4c  size=1412

void FUN_01409d4c(long param_1,long param_2,ulong param_3,long param_4,undefined8 *param_5,
                 undefined8 param_6,undefined8 *param_7,undefined8 param_8,long param_9,
                 undefined8 *param_10,undefined8 *param_11)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  byte bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  void *pvVar7;
  uint extraout_w8;
  uint uVar8;
  long lVar9;
  long lVar10;
  ulong extraout_x8;
  long lVar11;
  ulong extraout_x9;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  short *psVar15;
  int *piVar16;
  ulong uVar17;
  void *__s;
  undefined4 *puVar18;
  undefined8 uVar19;
  undefined8 extraout_d0;
  double dVar20;
  undefined1 auVar21 [16];
  undefined1 local_b0 [16];
  byte local_9c [4];
  char *local_98;
  undefined8 local_90;
  char *local_88;
  undefined8 local_80;
  char *local_78;
  ulong uStack_70;
  undefined4 local_68;
  undefined2 local_64;
  
  if (*(int *)(param_1 + 0x8b8) < *(int *)(param_1 + 0x860)) {
    if (param_4 != 0) {
      do {
        uVar19 = *param_5;
        param_4 = param_4 + -1;
        param_7[1] = param_5[1];
        *param_7 = uVar19;
        param_7 = param_7 + 2;
        param_5 = param_5 + 2;
      } while (param_4 != 0);
    }
    *param_11 = *(undefined8 *)(*(long *)(param_1 + 0x8b0) + 0x28);
    *(int *)(param_1 + 0x8b8) = *(int *)(param_1 + 0x8b8) + 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x8b8) = 0;
    local_9c[0] = 0;
    local_9c[1] = 0;
    local_9c[2] = 0;
    local_9c[3] = 0;
    if (param_2 == 0) {
      pvVar7 = memset((void *)(param_1 + 0x8bc),0,0x404);
    }
    else {
      __s = (void *)(param_1 + 0xcc0);
      memset(__s,0,param_2 * 0x404);
      pvVar7 = memset((void *)(param_1 + 0x8bc),0,0x404);
      psVar15 = (short *)(param_1 + 0x7c4);
      lVar13 = param_1 + 0x1cd8;
      puVar18 = (undefined4 *)(param_1 + 0x1d60);
      lVar9 = param_2;
      uVar17 = param_3;
      do {
        if (*(long *)(uVar17 + 0x68) != 0) {
          if (*(short *)(uVar17 + 0x5c) != *psVar15) {
            local_98 = "image.imageFormat.pixelFormat()";
            local_88 = "pixelFormat";
            local_90 = CONCAT26(local_b0._4_2_,CONCAT42(local_b0._0_4_,*(short *)(uVar17 + 0x5c)));
            local_80 = CONCAT26(local_64,CONCAT42(local_68,*psVar15));
            FUN_006b312c("image.imageFormat.pixelFormat() == pixelFormat",&local_98,
                         "Pixel format mismatch between registration and actual image data.",0x41);
            uStack_70 = extraout_x8;
            local_80 = uVar17;
            auVar21 = local_b0;
            goto LAB_0140a250;
          }
          auVar21 = FUN_0140527c(uVar17);
          local_b0 = auVar21;
          if (*(char *)(param_1 + 0x1d40) == '\0') {
            pvVar7 = (void *)FUN_0173c884(__s,auVar21._0_8_,auVar21._8_8_,puVar18[-6],*puVar18);
          }
          else {
            local_80 = (ulong)(ushort)psVar15[-2];
            uVar8 = (auVar21._2_4_ >> 0x10) * (uint)auVar21[7];
            if (uVar8 != (ushort)psVar15[-2]) goto LAB_0140a270;
            pvVar7 = (void *)FUN_0173ceb4(__s,local_b0,lVar13);
          }
        }
        lVar9 = lVar9 + -1;
        uVar17 = uVar17 + 0x70;
        psVar15 = psVar15 + 8;
        __s = (void *)((long)__s + 0x404);
        lVar13 = lVar13 + 0x18;
        puVar18 = puVar18 + 1;
      } while (lVar9 != 0);
    }
    if (*(long *)(param_1 + 0x878) != 0) {
      lVar13 = *(long *)(param_1 + 0x878) << 2;
      local_b0._0_8_ = 0;
      local_b0._8_8_ = 0;
      if (lVar13 != 0) {
        piVar16 = (int *)(param_1 + 0x868);
        do {
          lVar9 = (long)*piVar16;
          if (*(int *)(param_1 + 0xcc0 + lVar9 * 0x404 + 0x400) != 0) {
            lVar11 = param_3 + lVar9 * 0x70;
            local_b0._8_8_ = *(undefined8 *)(lVar11 + 0x18);
            local_b0._0_8_ = *(undefined8 *)(lVar11 + 0x10);
            FUN_0173c5b4(param_1 + 0x8bc,param_1 + 0xcc0 + lVar9 * 0x404);
          }
          lVar13 = lVar13 + -4;
          piVar16 = piVar16 + 1;
        } while (lVar13 != 0);
      }
      auVar6._8_8_ = local_b0._8_8_;
      auVar6._0_8_ = local_b0._0_8_;
      auVar21._8_8_ = local_b0._8_8_;
      auVar21._0_8_ = local_b0._0_8_;
      uVar17 = (ulong)*(int *)(param_1 + 0x868);
      uStack_70 = *(ulong *)(param_1 + 0x578);
      local_80 = uVar17;
      if ((*(int *)(param_1 + 0x868) < 0) || (auVar21 = auVar6, uStack_70 <= uVar17)) {
LAB_0140a250:
        local_88 = "idx";
        local_90 = 0;
        local_98 = "0";
        local_78 = "runsPostGammaCompression_.size()";
        local_b0 = auVar21;
        FUN_00704bc4("0 <= idx < runsPostGammaCompression_.size()",&local_98,&DAT_0040e0d9,0);
        local_80 = extraout_x9;
        uVar8 = extraout_w8;
LAB_0140a270:
        local_90 = (long)(int)uVar8;
        local_98 = "image.strideInBytes()";
        local_88 = "imageFormats_[camIdx].stride()";
                    /* WARNING: Subroutine does not return */
        FUN_006ee780("image.strideInBytes() == imageFormats_[camIdx].stride()",&local_98,
                     &DAT_0040e0d9,0);
      }
      if (*(char *)(param_1 + uVar17 + 0x570) != '\0') {
        FUN_014085d4(param_1 + 0x8bc,*(undefined8 *)(param_1 + 0x1d88));
      }
      puVar14 = param_7 + uVar17 * 2;
      pvVar7 = (void *)FUN_0140a2d0(param_1);
      auVar5._8_8_ = local_b0._8_8_;
      auVar5._0_8_ = local_b0._0_8_;
      auVar4._8_8_ = local_b0._8_8_;
      auVar4._0_8_ = local_b0._0_8_;
      bVar3 = (byte)pvVar7 & 1;
      local_9c[uVar17] = bVar3;
      if (1 < *(ulong *)(param_1 + 0x878)) {
        iVar2 = *(int *)(param_1 + 0x86c);
        uVar19 = *puVar14;
        (param_7 + (long)iVar2 * 2)[1] = puVar14[1];
        param_7[(long)iVar2 * 2] = uVar19;
        local_9c[*(int *)(param_1 + 0x86c)] = bVar3;
        local_b0 = auVar4;
        if (2 < *(ulong *)(param_1 + 0x878)) {
          lVar13 = 0x21c;
          do {
            lVar9 = lVar13 * 4;
            iVar2 = *(int *)(param_1 + lVar9);
            uVar19 = *puVar14;
            bVar3 = local_9c[uVar17];
            (param_7 + (long)iVar2 * 2)[1] = puVar14[1];
            param_7[(long)iVar2 * 2] = uVar19;
            uVar12 = lVar13 - 0x219;
            lVar13 = lVar13 + 1;
            local_9c[*(int *)(param_1 + lVar9)] = bVar3;
            local_b0 = auVar5;
          } while (uVar12 < *(ulong *)(param_1 + 0x878));
        }
      }
    }
    lVar13 = *(long *)(param_1 + 0x890) * 4;
    if (lVar13 != 0) {
      lVar9 = 0;
      do {
        iVar2 = *(int *)(param_1 + lVar9 + 0x880);
        uVar17 = (ulong)iVar2;
        lVar11 = param_1 + 0xcc0 + uVar17 * 0x404;
        if (*(int *)(lVar11 + 0x400) != 0) {
          lVar10 = param_3 + uVar17 * 0x70;
          pauVar1 = (undefined1 (*) [16])(lVar10 + 0x10);
          local_b0._8_8_ = *(undefined8 *)(lVar10 + 0x18);
          local_b0._0_8_ = *(undefined8 *)*pauVar1;
          uStack_70 = *(ulong *)(param_1 + 0x578);
          local_80 = uVar17;
          auVar21 = *pauVar1;
          if ((iVar2 < 0) || (auVar21 = *pauVar1, uStack_70 <= uVar17)) goto LAB_0140a250;
          if (*(char *)(param_1 + uVar17 + 0x570) != '\0') {
            FUN_014085d4(lVar11,*(undefined8 *)(param_1 + 0x1d88));
          }
          pvVar7 = (void *)FUN_0140a2d0(param_1);
          local_9c[uVar17] = (byte)pvVar7 & 1;
        }
        lVar9 = lVar9 + 4;
      } while (lVar13 - lVar9 != 0);
    }
    if (*(char *)(param_1 + 0x1d90) != '\0') {
      pvVar7 = (void *)FUN_0173b198(*(undefined8 *)(param_1 + 0x830),
                                    *(undefined8 *)(param_1 + 0x838),
                                    *(undefined8 *)(param_1 + 0x818),
                                    *(undefined8 *)(param_1 + 0x820),param_6,param_7,4,local_9c);
    }
    *(undefined4 *)(param_1 + 0x8a8) = *(undefined4 *)(param_1 + 0x804);
    if (param_2 != 0) {
      lVar13 = param_1 + 0xcc0;
      puVar14 = param_10;
      do {
        if (*(int *)(lVar13 + 0x400) < 1) {
          uVar19 = 0;
        }
        else {
          pvVar7 = (void *)FUN_0173d1c8(lVar13);
          uVar19 = extraout_d0;
        }
        *puVar14 = uVar19;
        param_2 = param_2 + -1;
        lVar13 = lVar13 + 0x404;
        puVar14 = puVar14 + 1;
      } while (param_2 != 0);
    }
    if ((param_9 == -1) ||
       ((pvVar7 = *(void **)(param_1 + 0x8b0), param_10 == (undefined8 *)0x0 && (param_9 != 0)))) {
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4(pvVar7);
    }
    FUN_0140cafc(pvVar7,param_9,param_10);
    *param_11 = *(undefined8 *)(*(long *)(param_1 + 0x8b0) + 0x28);
    if (*(int *)(param_1 + 0x1d78) < *(int *)(param_1 + 0x1d7c)) {
      dVar20 = *(double *)(*(long *)(param_1 + 0x8b0) + 0x28);
      if ((dVar20 == 1.0) && (*(char *)(param_1 + 0x1d80) == '\0')) {
        *(undefined1 *)(param_1 + 0x1d80) = 1;
        *(int *)(param_1 + 0x1d78) = *(int *)(param_1 + 0x1d78) + 1;
      }
      else if ((dVar20 == 0.0) && (*(char *)(param_1 + 0x1d80) != '\0')) {
        *(undefined1 *)(param_1 + 0x1d80) = 0;
      }
    }
  }
  return;
}


// ==== 0140a2d0  FUN_0140a2d0  size=396

undefined8
FUN_0140a2d0(long param_1,undefined8 param_2,long param_3,double *param_4,double *param_5,
            double *param_6)

{
  int *piVar1;
  ulong uVar2;
  double dVar3;
  double local_58;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  if ((*param_5 <= 0.0) || (param_5[1] <= 0.0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"currentSettings.valid()","CURREnt SETTING S INVALID!",0x1a);
  }
  dVar3 = *param_5;
  param_6[1] = param_5[1];
  *param_6 = dVar3;
  if (*(int *)(param_3 + 0x400) != 0) {
    piVar1 = (int *)(param_1 + 0x800);
    switch(*piVar1) {
    case 0:
      uVar2 = FUN_01407674(piVar1,param_3,&local_58,auStack_38,auStack_40);
      break;
    case 1:
      uVar2 = FUN_01407998(piVar1,param_3,&local_58,auStack_38,auStack_40);
      break;
    case 2:
      uVar2 = FUN_01407da8(*param_4 * param_4[1],piVar1,param_3,&local_58,auStack_38,auStack_40,
                           auStack_48,auStack_50);
      break;
    case 3:
      uVar2 = FUN_01407700(piVar1,param_3,&local_58,auStack_38,auStack_40);
      break;
    default:
                    /* WARNING: Subroutine does not return */
      FUN_006bb370(0,"Fatal error",
                   "The exposure control algorithm \'{}\' specified by \'control_algorithm\' is not valid."
                   ,0x52,(long)*piVar1);
    }
    if ((uVar2 & 1) != 0) {
      return 1;
    }
    local_58 = local_58 * *param_4 * param_4[1];
    if (*(char *)(param_1 + 0x1d80) != '\0') {
      local_58 = local_58 * (1.0 - *(double *)(param_1 + 0x898)) +
                 *param_5 * param_5[1] * *(double *)(param_1 + 0x898);
    }
    FUN_0140831c(local_58,piVar1,param_6);
  }
  return 0;
}


// ==== 0140a45c  FUN_0140a45c  size=24

void FUN_0140a45c(void *param_1)

{
  FUN_0068c498();
  free(param_1);
  return;
}


// ==== 0140a474  FUN_0140a474  size=188

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0140a474(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
                    /* try { // try from 0140a4bc to 0140a50f has its CatchHandler @ 0140a510 */
  local_120 = puVar1;
  local_118 = auStack_100;
  FUN_0069f1a8(param_1 & 1,&local_120,param_2);
  local_80[1] = 0;
  local_58 = local_110;
  uStack_50 = local_110;
  local_68[0] = PTR_DAT_01997350 + 0x10;
  local_80[0] = param_5 & 0xffffffff;
  local_48 = (undefined1 *)&local_120;
  FUN_0068fde8(local_68,param_3,param_4,2,local_80,0);
  uVar2 = FUN_0068fc8c(&local_120);
                    /* catch() { ... } // from try @ 0140a4bc with catch @ 0140a510 */
  local_120 = puVar1;
  if (local_118 != auStack_100) {
    free(local_118);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 0140c350  FUN_0140c350  size=536

void FUN_0140c350(int *param_1,undefined8 *param_2)

{
  int iVar1;
  ulong uVar2;
  int *piVar3;
  int *piVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char *local_50;
  double local_48;
  char *local_40;
  undefined8 uStack_38;
  
  uVar8 = *param_2;
  uVar10 = param_2[3];
  uVar9 = param_2[2];
  *(undefined8 *)(param_1 + 2) = param_2[1];
  *(undefined8 *)param_1 = uVar8;
  *(undefined8 *)(param_1 + 6) = uVar10;
  *(undefined8 *)(param_1 + 4) = uVar9;
  plVar5 = (long *)(param_1 + 0xe);
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *plVar5 = 0;
  iVar1 = *param_1;
  local_48 = (double)(long)iVar1;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  if (iVar1 < 1) {
    local_50 = "settings.numCameras";
    local_40 = "0";
    uStack_38 = 0;
                    /* try { // try from 0140c49c to 0140c4b7 has its CatchHandler @ 0140c580 */
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("settings.numCameras > 0",&local_50,&DAT_0040e0d9,0);
  }
  local_48 = (double)(long)param_1[1];
  if (param_1[1] < 1) {
    local_50 = "settings.windowSize";
    local_40 = "0";
    uStack_38 = 0;
                    /* try { // try from 0140c4d0 to 0140c4eb has its CatchHandler @ 0140c57c */
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("settings.windowSize > 0",&local_50,&DAT_0040e0d9,0);
  }
  local_48 = *(double *)(param_1 + 2);
  if (local_48 <= 0.0) {
    local_50 = "settings.maxProbabilityIncrement";
    local_40 = "0.0";
    uStack_38 = 0;
                    /* try { // try from 0140c508 to 0140c523 has its CatchHandler @ 0140c578 */
                    /* WARNING: Subroutine does not return */
    FUN_008c2328("settings.maxProbabilityIncrement > 0.0",&local_50,&DAT_0040e0d9,0);
  }
  if (DAT_00418a30 <= local_48) {
    local_50 = "settings.maxProbabilityIncrement";
    local_40 = "0.1";
    uStack_38 = 0x3fb999999999999a;
                    /* try { // try from 0140c54c to 0140c567 has its CatchHandler @ 0140c574 */
                    /* WARNING: Subroutine does not return */
    FUN_008c2328("settings.maxProbabilityIncrement < 0.1",&local_50,&DAT_0040e0d9,0);
  }
                    /* try { // try from 0140c3bc to 0140c3c3 has its CatchHandler @ 0140c56c */
  FUN_0140cce4(plVar5,iVar1);
  if (0 < *param_1) {
    lVar6 = 0;
    lVar7 = 0;
    do {
      local_50 = (char *)0x0;
                    /* try { // try from 0140c3e4 to 0140c3ef has its CatchHandler @ 0140c570 */
      FUN_0140c638(*plVar5 + lVar6,5,&local_50);
      lVar7 = lVar7 + 1;
      lVar6 = lVar6 + 0x28;
    } while (lVar7 < *param_1);
  }
  local_50 = (char *)CONCAT44(local_50._4_4_,1);
                    /* try { // try from 0140c414 to 0140c41f has its CatchHandler @ 0140c568 */
  FUN_0140c764(param_1 + 0x14,(long)param_1[1],&local_50);
  uVar2 = *(ulong *)(param_1 + 0x1c);
  if (uVar2 != 0) {
    if (*(int **)(param_1 + 0x18) == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
      piVar3 = *(int **)(param_1 + 0x18);
      do {
        piVar4 = piVar3 + 1;
        if (piVar4 == *(int **)(param_1 + 0x16)) {
          piVar4 = *(int **)(param_1 + 0x14);
        }
        uVar2 = (ulong)(uint)(*piVar3 + (int)uVar2);
      } while ((piVar4 != (int *)0x0) && (piVar3 = piVar4, piVar4 != *(int **)(param_1 + 0x1a)));
    }
  }
  param_1[0xc] = (int)uVar2;
  param_1[10] = 0;
  param_1[0xb] = 0x3fe00000;
  return;
}


// ==== 0140c638  FUN_0140c638  size=300

void FUN_0140c638(long *param_1,ulong param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  uVar1 = param_1[4];
  lVar3 = uVar1 - param_2;
  if (uVar1 < param_2) {
    if ((ulong)(param_1[1] - *param_1 >> 3) < param_2) {
      FUN_0140cf34(param_1,param_2);
      uVar1 = param_1[4];
    }
    param_2 = param_2 - uVar1;
    uStack_30 = 0;
    if (param_2 == 0) {
      return;
    }
    if (param_1[1] - *param_1 == 0) {
      return;
    }
    uVar1 = param_1[1] - *param_1 >> 3;
    if (param_2 <= uVar1) {
      uVar1 = param_2;
    }
    local_38 = param_1;
    local_28 = param_3;
    FUN_0140d870(param_1,&local_38,uVar1,&local_28);
    return;
  }
  if (lVar3 < 1) {
    if (-1 < lVar3) {
      return;
    }
    lVar3 = -lVar3;
    if (param_1[1] >> 3 <= lVar3) {
      lVar3 = lVar3 - (param_1[1] - *param_1 >> 3);
    }
    lVar2 = param_1[3];
    lVar3 = lVar3 * 8;
    if (lVar3 - lVar2 == 0) {
      return;
    }
  }
  else {
    lVar2 = param_1[3];
    if (lVar2 - *param_1 >> 3 < lVar3) {
      lVar3 = lVar3 - (param_1[1] - *param_1 >> 3);
    }
    lVar3 = lVar2 + lVar3 * -8;
  }
  if (lVar3 == 0) {
    return;
  }
  do {
    if (lVar2 == *param_1) {
      lVar2 = param_1[1];
    }
    lVar2 = lVar2 + -8;
    uVar1 = uVar1 - 1;
  } while (lVar2 != lVar3);
  param_1[3] = lVar3;
  param_1[4] = uVar1;
  return;
}


// ==== 0140c764  FUN_0140c764  size=300

void FUN_0140c764(long *param_1,ulong param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  uVar1 = param_1[4];
  lVar3 = uVar1 - param_2;
  if (uVar1 < param_2) {
    if ((ulong)(param_1[1] - *param_1 >> 2) < param_2) {
      FUN_0140d9f4(param_1,param_2);
      uVar1 = param_1[4];
    }
    param_2 = param_2 - uVar1;
    uStack_30 = 0;
    if (param_2 == 0) {
      return;
    }
    if (param_1[1] - *param_1 == 0) {
      return;
    }
    uVar1 = param_1[1] - *param_1 >> 2;
    if (param_2 <= uVar1) {
      uVar1 = param_2;
    }
    local_38 = param_1;
    local_28 = param_3;
    FUN_0140dbb4(param_1,&local_38,uVar1,&local_28);
    return;
  }
  if (lVar3 < 1) {
    if (-1 < lVar3) {
      return;
    }
    lVar3 = -lVar3;
    if (param_1[1] >> 2 <= lVar3) {
      lVar3 = lVar3 - (param_1[1] - *param_1 >> 2);
    }
    lVar2 = param_1[3];
    lVar3 = lVar3 * 4;
    if (lVar3 - lVar2 == 0) {
      return;
    }
  }
  else {
    lVar2 = param_1[3];
    if (lVar2 - *param_1 >> 2 < lVar3) {
      lVar3 = lVar3 - (param_1[1] - *param_1 >> 2);
    }
    lVar3 = lVar2 + lVar3 * -4;
  }
  if (lVar3 == 0) {
    return;
  }
  do {
    if (lVar2 == *param_1) {
      lVar2 = param_1[1];
    }
    lVar2 = lVar2 + -4;
    uVar1 = uVar1 - 1;
  } while (lVar2 != lVar3);
  param_1[3] = lVar3;
  param_1[4] = uVar1;
  return;
}


// ==== 0140c890  FUN_0140c890  size=620

void FUN_0140c890(uint *param_1)

{
  bool bVar1;
  double *pdVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  double *pdVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  long *plVar12;
  uint uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  uVar11 = (ulong)*param_1;
  if ((int)*param_1 < 1) {
    iVar10 = 0;
  }
  else {
    plVar12 = *(long **)(param_1 + 0xe);
    iVar10 = 0;
    do {
      lVar5 = plVar12[1];
      pdVar2 = (double *)plVar12[2];
      lVar4 = lVar5 - (long)pdVar2;
      pdVar8 = pdVar2;
      if (lVar4 < 0x11) {
        bVar1 = 0 < lVar4;
        lVar9 = lVar5 - *plVar12 >> 3;
        dVar16 = pdVar2[2 - lVar9];
        dVar14 = (*(double *)(param_1 + 6) * dVar16) / 105.0;
        dVar15 = dVar16 - dVar14;
        dVar14 = dVar14 + dVar16;
        if (lVar4 < 1) {
          pdVar8 = pdVar2 + -lVar9;
        }
        else if (8 < lVar4) goto LAB_0140c960;
        bVar3 = false;
        lVar9 = 1 - lVar9;
      }
      else {
        dVar14 = pdVar2[2];
        dVar16 = (*(double *)(param_1 + 6) * dVar14) / 105.0;
        dVar15 = dVar14 - dVar16;
        dVar14 = dVar14 + dVar16;
LAB_0140c960:
        bVar1 = true;
        bVar3 = true;
        lVar9 = 1;
      }
      dVar16 = pdVar2[lVar9];
      if (*pdVar8 <= pdVar2[lVar9]) {
        dVar16 = *pdVar8;
      }
      if (dVar15 <= dVar16) {
        uVar7 = 0;
        if (!bVar1) goto LAB_0140c9a8;
LAB_0140ca04:
        lVar9 = 0;
        if (bVar3) goto LAB_0140ca0c;
LAB_0140c9b8:
        lVar6 = 1 - (lVar5 - *plVar12 >> 3);
      }
      else {
        if (lVar4 < 0x21) {
          lVar6 = lVar5 - *plVar12 >> 3;
          pdVar8 = pdVar2 + (4 - lVar6);
          lVar9 = 3;
          if (lVar4 < 0x19) {
            lVar9 = 3 - lVar6;
          }
        }
        else {
          pdVar8 = pdVar2 + 4;
          lVar9 = 3;
        }
        dVar16 = pdVar2[lVar9];
        if (*pdVar8 <= pdVar2[lVar9]) {
          dVar16 = *pdVar8;
        }
        uVar7 = (uint)(dVar16 < dVar15);
        if (bVar1) goto LAB_0140ca04;
LAB_0140c9a8:
        lVar9 = -(lVar5 - *plVar12 >> 3);
        if (!bVar3) goto LAB_0140c9b8;
LAB_0140ca0c:
        lVar6 = 1;
      }
      dVar16 = pdVar2[lVar6];
      if (pdVar2[lVar6] <= pdVar2[lVar9]) {
        dVar16 = pdVar2[lVar9];
      }
      if (dVar16 <= dVar14) {
        uVar13 = 0;
      }
      else {
        if (lVar4 < 0x21) {
          lVar9 = lVar5 - *plVar12 >> 3;
          pdVar8 = pdVar2 + (4 - lVar9);
          lVar5 = 3;
          if (lVar4 < 0x19) {
            lVar5 = 3 - lVar9;
          }
        }
        else {
          pdVar8 = pdVar2 + 4;
          lVar5 = 3;
        }
        dVar16 = pdVar2[lVar5];
        if (pdVar2[lVar5] <= *pdVar8) {
          dVar16 = *pdVar8;
        }
        uVar13 = (uint)(dVar14 < dVar16);
      }
      uVar11 = uVar11 - 1;
      iVar10 = iVar10 + (uVar7 | uVar13);
      plVar12 = plVar12 + 5;
    } while (uVar11 != 0);
  }
  lVar9 = *(long *)(param_1 + 0x14);
  lVar4 = *(long *)(param_1 + 0x16);
  lVar5 = lVar4;
  if (*(long *)(param_1 + 0x1a) != lVar9) {
    lVar5 = *(long *)(param_1 + 0x1a);
  }
  param_1[0xc] = (iVar10 - *(int *)(lVar5 + -4)) + param_1[0xc];
  if (*(long *)(param_1 + 0x1c) == lVar4 - lVar9 >> 2) {
    if (lVar4 - lVar9 != 0) {
      if (*(long *)(param_1 + 0x18) != lVar9) {
        lVar4 = *(long *)(param_1 + 0x18);
      }
      *(long *)(param_1 + 0x18) = lVar4 + -4;
      *(int *)(lVar4 + -4) = iVar10;
      *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_1 + 0x18);
      return;
    }
  }
  else {
    if (*(long *)(param_1 + 0x18) != lVar9) {
      lVar4 = *(long *)(param_1 + 0x18);
    }
    *(long *)(param_1 + 0x18) = lVar4 + -4;
    *(int *)(lVar4 + -4) = iVar10;
    *(long *)(param_1 + 0x1c) = *(long *)(param_1 + 0x1c) + 1;
  }
  return;
}


// ==== 0140cafc  FUN_0140cafc  size=488

void FUN_0140cafc(int *param_1,long param_2,long param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  double dVar10;
  double dVar11;
  char *local_30;
  long lStack_28;
  char *local_20;
  long lStack_18;
  
  lStack_18 = (long)*param_1;
  if (param_2 != lStack_18) {
    local_30 = "meanIntensities.size()";
    local_20 = "settings.numCameras";
    lStack_28 = param_2;
                    /* WARNING: Subroutine does not return */
    FUN_006f059c("meanIntensities.size() == settings.numCameras",&local_30,&DAT_0040e0d9,0);
  }
  if (0 < *param_1) {
    lVar8 = 0;
    lVar9 = 0;
    do {
      if (0.0 < *(double *)(param_3 + lVar9 * 8)) {
        plVar1 = (long *)(*(long *)(param_1 + 0xe) + lVar8);
        lVar3 = *plVar1;
        lVar4 = plVar1[1];
        if (plVar1[4] == lVar4 - lVar3 >> 3) {
          if (lVar4 - lVar3 != 0) {
            lVar2 = *(long *)(param_1 + 0xe) + lVar8;
            if (*(long *)(lVar2 + 0x10) != lVar3) {
              lVar4 = *(long *)(lVar2 + 0x10);
            }
            *(long *)(lVar2 + 0x10) = lVar4 + -8;
            *(undefined8 *)(lVar4 + -8) = *(undefined8 *)(param_3 + lVar9 * 8);
            *(undefined8 *)(lVar2 + 0x18) = *(undefined8 *)(lVar2 + 0x10);
          }
        }
        else {
          if (plVar1[2] != lVar3) {
            lVar4 = plVar1[2];
          }
          plVar1[2] = lVar4 + -8;
          *(undefined8 *)(lVar4 + -8) = *(undefined8 *)(param_3 + lVar9 * 8);
          plVar1[4] = plVar1[4] + 1;
        }
      }
      lVar9 = lVar9 + 1;
      lVar8 = lVar8 + 0x28;
    } while (lVar9 < *param_1);
  }
  FUN_0140c890(param_1);
  iVar5 = param_1[0xc];
  iVar6 = param_1[4] * *param_1;
  if (iVar5 < iVar6) {
    param_1[8] = 0;
    param_1[9] = 0;
    dVar10 = 0.0;
LAB_0140cbe4:
    if (*(double *)(param_1 + 10) == 0.0) {
      return;
    }
LAB_0140cc3c:
    if (dVar10 <= 0.5) {
      dVar11 = *(double *)(param_1 + 10);
      goto LAB_0140cc60;
    }
  }
  else {
    iVar7 = param_1[5] * *param_1;
    if (iVar5 <= iVar7) {
      dVar10 = (double)(iVar5 - iVar6) / (double)(iVar7 - iVar6);
      *(double *)(param_1 + 8) = dVar10;
      if (dVar10 < 0.5) goto LAB_0140cbe4;
      goto LAB_0140cc3c;
    }
    dVar10 = 1.0;
    param_1[8] = 0;
    param_1[9] = 0x3ff00000;
  }
  dVar11 = *(double *)(param_1 + 10);
  if (dVar11 == 1.0) {
    return;
  }
LAB_0140cc60:
  dVar11 = dVar11 + (*(double *)(param_1 + 2) + *(double *)(param_1 + 2)) * (dVar10 + -0.5);
  *(double *)(param_1 + 10) = dVar11;
  if (1.0 < dVar11) {
    param_1[10] = 0;
    param_1[0xb] = 0x3ff00000;
    return;
  }
  if (0.0 <= dVar11) {
    return;
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  return;
}


// ==== 0140cce4  FUN_0140cce4  size=592

void FUN_0140cce4(long *param_1,ulong param_2)

{
  size_t __n;
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *__s;
  void *pvVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  __s = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)__s >> 3) * -0x3333333333333333) < param_2) {
    puVar10 = (undefined8 *)*param_1;
    lVar5 = (long)__s - (long)puVar10 >> 3;
    uVar2 = lVar5 * -0x3333333333333333 + param_2;
    if (0x666666666666666 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar1 = param_1[2] - (long)puVar10 >> 3;
    uVar6 = lVar1 * -0x6666666666666666;
    if (uVar2 <= uVar6) {
      uVar2 = uVar6;
    }
    if (0x333333333333332 < (ulong)(lVar1 * -0x3333333333333333)) {
      uVar2 = 0x666666666666666;
    }
    if (uVar2 == 0) {
      lVar1 = 0;
    }
    else {
      if (0x666666666666666 < uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar1 = FUN_0068b3fc(uVar2 * 0x28);
    }
    pvVar8 = (void *)(lVar1 + lVar5 * 8);
    lVar1 = lVar1 + uVar2 * 0x28;
    __n = ((param_2 * 0x28 - 0x28) / 0x28) * 0x28 + 0x28;
    memset(pvVar8,0,__n);
    lVar5 = (long)pvVar8 + __n;
    if (__s == puVar10) {
      *param_1 = (long)pvVar8;
      param_1[1] = lVar5;
      param_1[2] = lVar1;
    }
    else {
      lVar3 = 0;
      do {
        *(undefined8 *)((long)pvVar8 + lVar3 + -8) = 0;
        *(undefined8 *)((long)pvVar8 + lVar3 + -0x10) = 0;
        *(undefined8 *)((long)pvVar8 + lVar3 + -0x18) = 0;
        *(undefined8 *)((long)pvVar8 + lVar3 + -0x20) = 0;
        *(undefined8 *)((long)pvVar8 + lVar3 + -0x28) = 0;
        uVar7 = *(undefined8 *)((long)__s + lVar3 + -0x28);
        *(undefined8 *)((long)__s + lVar3 + -0x28) = 0;
        lVar4 = lVar3 + -0x28;
        *(undefined8 *)((long)pvVar8 + lVar3 + -0x28) = uVar7;
        uVar7 = *(undefined8 *)((long)__s + lVar3 + -0x20);
        *(undefined8 *)((long)__s + lVar3 + -0x20) = *(undefined8 *)((long)pvVar8 + lVar3 + -0x20);
        *(undefined8 *)((long)pvVar8 + lVar3 + -0x20) = uVar7;
        uVar7 = *(undefined8 *)((long)__s + lVar3 + -0x18);
        *(undefined8 *)((long)__s + lVar3 + -0x18) = *(undefined8 *)((long)pvVar8 + lVar3 + -0x18);
        *(undefined8 *)((long)pvVar8 + lVar3 + -0x18) = uVar7;
        uVar7 = *(undefined8 *)((long)__s + lVar3 + -0x10);
        *(undefined8 *)((long)__s + lVar3 + -0x10) = *(undefined8 *)((long)pvVar8 + lVar3 + -0x10);
        *(undefined8 *)((long)pvVar8 + lVar3 + -0x10) = uVar7;
        uVar7 = *(undefined8 *)((long)__s + lVar3 + -8);
        *(undefined8 *)((long)__s + lVar3 + -8) = *(undefined8 *)((long)pvVar8 + lVar3 + -8);
        *(undefined8 *)((long)pvVar8 + lVar3 + -8) = uVar7;
        lVar3 = lVar4;
      } while ((long)puVar10 - (long)__s != lVar4);
      __s = (undefined8 *)*param_1;
      puVar10 = (undefined8 *)param_1[1];
      *param_1 = (long)pvVar8 + lVar4;
      param_1[1] = lVar5;
      param_1[2] = lVar1;
      while (__s != puVar10) {
        puVar9 = puVar10 + -5;
        pvVar8 = (void *)*puVar9;
        uVar2 = 0;
        if ((long)(puVar10[-4] - puVar10[-3]) >> 3 <= (long)puVar10[-1]) {
          uVar2 = (ulong)(puVar10[-4] - (long)pvVar8) >> 3;
        }
        puVar10[-3] = puVar10[-3] + (puVar10[-1] - uVar2) * 8;
        puVar10 = puVar9;
        if (pvVar8 != (void *)0x0) {
          free(pvVar8);
        }
      }
    }
    if (__s != (undefined8 *)0x0) {
      free(__s);
      return;
    }
  }
  else {
    if (param_2 != 0) {
      uVar2 = (param_2 * 0x28 - 0x28) / 0x28;
      memset(__s,0,uVar2 * 0x28 + 0x28);
      __s = __s + uVar2 * 5 + 5;
    }
    param_1[1] = (long)__s;
  }
  return;
}


// ==== 0140cf34  FUN_0140cf34  size=448

void FUN_0140cf34(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  void *__ptr;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined *local_50 [2];
  
  lVar2 = *param_1;
  puVar10 = (undefined8 *)param_1[1];
  uVar11 = (long)puVar10 - lVar2 >> 3;
  if (uVar11 == param_2) {
    return;
  }
  if (param_2 >> 0x3d != 0) {
    FUN_0191138c(local_50,"circular_buffer");
    local_50[0] = PTR_DAT_01997340 + 0x10;
                    /* try { // try from 0140d0d8 to 0140d0df has its CatchHandler @ 0140d0e0 */
    uVar5 = FUN_0140d0f4(local_50);
                    /* catch() { ... } // from try @ 0140d0d8 with catch @ 0140d0e0 */
    FUN_01923760(local_50);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar5);
  }
  if (param_2 == 0) {
    puVar4 = (undefined8 *)0x0;
    uVar6 = param_1[4];
  }
  else {
    puVar4 = (undefined8 *)FUN_0068b3fc(param_2 << 3);
    uVar6 = param_1[4];
  }
  uVar3 = uVar6;
  if (uVar6 == 0) {
    puVar7 = (undefined8 *)0x0;
    if (param_2 == 0) {
      uVar3 = param_2;
    }
  }
  else {
    puVar7 = (undefined8 *)param_1[2];
    if (param_2 <= uVar6) {
      uVar3 = param_2;
    }
  }
  if ((long)uVar3 < 1) {
    puVar9 = puVar7;
    if ((long)uVar3 < 0) {
      if (puVar7 == (undefined8 *)0x0) {
        puVar9 = (undefined8 *)param_1[3];
      }
      lVar2 = (long)puVar9 - lVar2 >> 3;
      if (-lVar2 == uVar3 || (long)-uVar3 < lVar2) {
        uVar11 = 0;
      }
      puVar9 = puVar9 + uVar11 + uVar3;
    }
  }
  else {
    uVar1 = 0;
    if ((long)puVar10 - (long)puVar7 >> 3 <= (long)uVar3) {
      uVar1 = uVar11;
    }
    puVar9 = (undefined8 *)0x0;
    if (puVar7 + (uVar3 - uVar1) != (undefined8 *)param_1[3]) {
      puVar9 = puVar7 + (uVar3 - uVar1);
    }
  }
  puVar12 = puVar4;
  if (puVar7 != puVar9) {
    do {
      puVar8 = puVar7 + 1;
      *puVar12 = *puVar7;
      puVar10 = (undefined8 *)param_1[1];
      if (puVar8 == puVar10) {
        puVar8 = (undefined8 *)*param_1;
      }
      puVar12 = puVar12 + 1;
      puVar7 = (undefined8 *)0x0;
      if (puVar8 != (undefined8 *)param_1[3]) {
        puVar7 = puVar8;
      }
    } while (puVar7 != puVar9);
    uVar6 = param_1[4];
  }
  __ptr = (void *)*param_1;
  uVar11 = 0;
  if ((long)puVar10 - param_1[2] >> 3 <= (long)uVar6) {
    uVar11 = (ulong)((long)puVar10 - (long)__ptr) >> 3;
  }
  param_1[2] = param_1[2] + (uVar6 - uVar11) * 8;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  puVar10 = puVar4;
  if (puVar4 + param_2 != puVar12) {
    puVar10 = puVar12;
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)(puVar4 + param_2);
  param_1[2] = (long)puVar4;
  param_1[3] = (long)puVar10;
  param_1[4] = (long)puVar12 - (long)puVar4 >> 3;
  return;
}


// ==== 0140d0f4  FUN_0140d0f4  size=124

void FUN_0140d0f4(undefined8 param_1)

{
  undefined8 uVar1;
  undefined *local_58 [2];
  undefined *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  
  uVar1 = FUN_01920e78(0x40);
  FUN_01911408(local_58,param_1);
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  local_28 = 0xffffffff;
  local_58[0] = PTR_DAT_019a53e0 + 0x10;
  local_48 = PTR_DAT_019a53e0 + 0x38;
                    /* try { // try from 0140d148 to 0140d16f has its CatchHandler @ 0140d170 */
  FUN_0140d24c(uVar1,local_58);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_019a53e8,PTR_FUN_019a53f0);
}


// ==== 0140d24c  FUN_0140d24c  size=164

void FUN_0140d24c(long *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  param_1[7] = (long)(PTR_DAT_01997c88 + 0x10);
  FUN_01911408();
  puVar1 = PTR_DAT_01997c80 + 0x10;
  *param_1 = (long)(PTR_DAT_01997340 + 0x10);
  param_1[2] = (long)puVar1;
  plVar2 = *(long **)(param_2 + 0x18);
  param_1[3] = (long)plVar2;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 0140d2a4 to 0140d2a7 has its CatchHandler @ 0140d2f0 */
    (**(code **)(*plVar2 + 0x18))();
  }
  puVar1 = PTR_DAT_019a53f8;
  lVar4 = *(long *)(param_2 + 0x28);
  lVar3 = *(long *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 0x30);
  *param_1 = (long)(puVar1 + 0x18);
  param_1[5] = lVar4;
  param_1[4] = lVar3;
  param_1[2] = (long)(puVar1 + 0x50);
  param_1[7] = (long)(puVar1 + 0x88);
                    /* try { // try from 0140d2e0 to 0140d2e3 has its CatchHandler @ 0140d2f8 */
  FUN_006be574(param_1 + 2,param_2 + 0x10);
  return;
}


// ==== 0140d870  FUN_0140d870  size=388

void FUN_0140d870(long *param_1,long param_2,ulong param_3,undefined8 *param_4)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  
  puVar7 = (undefined8 *)*param_1;
  puVar5 = (undefined8 *)param_1[1];
  puVar6 = *(undefined8 **)(param_2 + 8);
  lVar9 = (long)puVar5 - (long)puVar7 >> 3;
  puVar4 = (undefined8 *)param_1[3];
  uVar8 = lVar9 - param_1[4];
  uVar1 = param_3;
  if (uVar8 <= param_3) {
    uVar1 = uVar8;
  }
  uVar3 = uVar1;
  if (puVar6 == (undefined8 *)0x0) {
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      puVar7 = puVar4 + 1;
      *puVar4 = *(undefined8 *)*param_4;
      puVar5 = (undefined8 *)param_1[1];
      if (puVar7 == puVar5) {
        puVar7 = (undefined8 *)*param_1;
      }
      puVar4 = puVar7;
    }
    if (uVar8 < param_3) {
      lVar9 = param_3 - uVar1;
      do {
        puVar7 = puVar4 + 1;
        *puVar4 = *(undefined8 *)*param_4;
        puVar5 = (undefined8 *)param_1[1];
        if (puVar7 == puVar5) {
          puVar7 = (undefined8 *)*param_1;
        }
        lVar9 = lVar9 + -1;
        puVar4 = puVar7;
      } while (lVar9 != 0);
    }
  }
  else {
    if (puVar4 != puVar6) {
      lVar2 = 0;
      if ((long)puVar5 - (long)puVar4 >> 3 <= (long)(param_3 - 1)) {
        lVar2 = lVar9;
      }
      puVar5 = puVar4 + ((param_3 - 1) - lVar2);
      do {
        if (puVar4 == puVar7) {
          puVar4 = (undefined8 *)param_1[1];
        }
        puVar4 = puVar4 + -1;
        *puVar5 = *puVar4;
        puVar7 = (undefined8 *)*param_1;
        if (puVar5 == puVar7) {
          puVar5 = (undefined8 *)param_1[1];
        }
        puVar5 = puVar5 + -1;
      } while (puVar4 != *(undefined8 **)(param_2 + 8));
    }
    uVar8 = param_3;
    if (param_3 == 0) {
      puVar5 = (undefined8 *)param_1[1];
    }
    else {
      do {
        puVar7 = puVar6 + 1;
        *puVar6 = *(undefined8 *)*param_4;
        puVar5 = (undefined8 *)param_1[1];
        if (puVar7 == puVar5) {
          puVar7 = (undefined8 *)*param_1;
        }
        uVar8 = uVar8 - 1;
        puVar6 = puVar7;
      } while (uVar8 != 0);
    }
  }
  uVar8 = param_3;
  if ((long)puVar5 - param_1[3] >> 3 <= (long)param_3) {
    uVar8 = param_3 - ((long)puVar5 - *param_1 >> 3);
  }
  lVar9 = param_3 - uVar1;
  param_1[3] = param_1[3] + uVar8 * 8;
  if ((long)puVar5 - param_1[2] >> 3 <= lVar9) {
    lVar9 = lVar9 - ((long)puVar5 - *param_1 >> 3);
  }
  param_1[2] = param_1[2] + lVar9 * 8;
  param_1[4] = param_1[4] + uVar1;
  return;
}


// ==== 0140d9f4  FUN_0140d9f4  size=448

void FUN_0140d9f4(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  undefined4 *puVar4;
  void *__ptr;
  undefined8 uVar5;
  ulong uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  ulong uVar11;
  undefined4 *puVar12;
  undefined *local_50 [2];
  
  lVar2 = *param_1;
  puVar10 = (undefined4 *)param_1[1];
  uVar11 = (long)puVar10 - lVar2 >> 2;
  if (uVar11 == param_2) {
    return;
  }
  if (param_2 >> 0x3e != 0) {
    FUN_0191138c(local_50,"circular_buffer");
    local_50[0] = PTR_DAT_01997340 + 0x10;
                    /* try { // try from 0140db98 to 0140db9f has its CatchHandler @ 0140dba0 */
    uVar5 = FUN_0140d0f4(local_50);
                    /* catch() { ... } // from try @ 0140db98 with catch @ 0140dba0 */
    FUN_01923760(local_50);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar5);
  }
  if (param_2 == 0) {
    puVar4 = (undefined4 *)0x0;
    uVar6 = param_1[4];
  }
  else {
    puVar4 = (undefined4 *)FUN_0068b3fc(param_2 << 2);
    uVar6 = param_1[4];
  }
  uVar3 = uVar6;
  if (uVar6 == 0) {
    puVar7 = (undefined4 *)0x0;
    if (param_2 == 0) {
      uVar3 = param_2;
    }
  }
  else {
    puVar7 = (undefined4 *)param_1[2];
    if (param_2 <= uVar6) {
      uVar3 = param_2;
    }
  }
  if ((long)uVar3 < 1) {
    puVar9 = puVar7;
    if ((long)uVar3 < 0) {
      if (puVar7 == (undefined4 *)0x0) {
        puVar9 = (undefined4 *)param_1[3];
      }
      lVar2 = (long)puVar9 - lVar2 >> 2;
      if (-lVar2 == uVar3 || (long)-uVar3 < lVar2) {
        uVar11 = 0;
      }
      puVar9 = puVar9 + uVar11 + uVar3;
    }
  }
  else {
    uVar1 = 0;
    if ((long)puVar10 - (long)puVar7 >> 2 <= (long)uVar3) {
      uVar1 = uVar11;
    }
    puVar9 = (undefined4 *)0x0;
    if (puVar7 + (uVar3 - uVar1) != (undefined4 *)param_1[3]) {
      puVar9 = puVar7 + (uVar3 - uVar1);
    }
  }
  puVar12 = puVar4;
  if (puVar7 != puVar9) {
    do {
      puVar8 = puVar7 + 1;
      *puVar12 = *puVar7;
      puVar10 = (undefined4 *)param_1[1];
      if (puVar8 == puVar10) {
        puVar8 = (undefined4 *)*param_1;
      }
      puVar12 = puVar12 + 1;
      puVar7 = (undefined4 *)0x0;
      if (puVar8 != (undefined4 *)param_1[3]) {
        puVar7 = puVar8;
      }
    } while (puVar7 != puVar9);
    uVar6 = param_1[4];
  }
  __ptr = (void *)*param_1;
  uVar11 = 0;
  if ((long)puVar10 - param_1[2] >> 2 <= (long)uVar6) {
    uVar11 = (ulong)((long)puVar10 - (long)__ptr) >> 2;
  }
  param_1[2] = param_1[2] + (uVar6 - uVar11) * 4;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  puVar10 = puVar4;
  if (puVar4 + param_2 != puVar12) {
    puVar10 = puVar12;
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)(puVar4 + param_2);
  param_1[2] = (long)puVar4;
  param_1[3] = (long)puVar10;
  param_1[4] = (long)puVar12 - (long)puVar4 >> 2;
  return;
}


// ==== 0140dbb4  FUN_0140dbb4  size=388

void FUN_0140dbb4(long *param_1,long param_2,ulong param_3,undefined8 *param_4)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ulong uVar8;
  long lVar9;
  
  puVar7 = (undefined4 *)*param_1;
  puVar5 = (undefined4 *)param_1[1];
  puVar6 = *(undefined4 **)(param_2 + 8);
  lVar9 = (long)puVar5 - (long)puVar7 >> 2;
  puVar4 = (undefined4 *)param_1[3];
  uVar8 = lVar9 - param_1[4];
  uVar1 = param_3;
  if (uVar8 <= param_3) {
    uVar1 = uVar8;
  }
  uVar3 = uVar1;
  if (puVar6 == (undefined4 *)0x0) {
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      puVar7 = puVar4 + 1;
      *puVar4 = *(undefined4 *)*param_4;
      puVar5 = (undefined4 *)param_1[1];
      if (puVar7 == puVar5) {
        puVar7 = (undefined4 *)*param_1;
      }
      puVar4 = puVar7;
    }
    if (uVar8 < param_3) {
      lVar9 = param_3 - uVar1;
      do {
        puVar7 = puVar4 + 1;
        *puVar4 = *(undefined4 *)*param_4;
        puVar5 = (undefined4 *)param_1[1];
        if (puVar7 == puVar5) {
          puVar7 = (undefined4 *)*param_1;
        }
        lVar9 = lVar9 + -1;
        puVar4 = puVar7;
      } while (lVar9 != 0);
    }
  }
  else {
    if (puVar4 != puVar6) {
      lVar2 = 0;
      if ((long)puVar5 - (long)puVar4 >> 2 <= (long)(param_3 - 1)) {
        lVar2 = lVar9;
      }
      puVar5 = puVar4 + ((param_3 - 1) - lVar2);
      do {
        if (puVar4 == puVar7) {
          puVar4 = (undefined4 *)param_1[1];
        }
        puVar4 = puVar4 + -1;
        *puVar5 = *puVar4;
        puVar7 = (undefined4 *)*param_1;
        if (puVar5 == puVar7) {
          puVar5 = (undefined4 *)param_1[1];
        }
        puVar5 = puVar5 + -1;
      } while (puVar4 != *(undefined4 **)(param_2 + 8));
    }
    uVar8 = param_3;
    if (param_3 == 0) {
      puVar5 = (undefined4 *)param_1[1];
    }
    else {
      do {
        puVar7 = puVar6 + 1;
        *puVar6 = *(undefined4 *)*param_4;
        puVar5 = (undefined4 *)param_1[1];
        if (puVar7 == puVar5) {
          puVar7 = (undefined4 *)*param_1;
        }
        uVar8 = uVar8 - 1;
        puVar6 = puVar7;
      } while (uVar8 != 0);
    }
  }
  uVar8 = param_3;
  if ((long)puVar5 - param_1[3] >> 2 <= (long)param_3) {
    uVar8 = param_3 - ((long)puVar5 - *param_1 >> 2);
  }
  lVar9 = param_3 - uVar1;
  param_1[3] = param_1[3] + uVar8 * 4;
  if ((long)puVar5 - param_1[2] >> 2 <= lVar9) {
    lVar9 = lVar9 - ((long)puVar5 - *param_1 >> 2);
  }
  param_1[2] = param_1[2] + lVar9 * 4;
  param_1[4] = param_1[4] + uVar1;
  return;
}


// ==== 0140dd38  FUN_0140dd38  size=236

void FUN_0140dd38(undefined8 param_1,long param_2,long param_3)

{
  byte local_70 [16];
  void *local_60;
  byte local_58 [16];
  void *local_48;
  char *local_40;
  long lStack_38;
  char *local_30;
  undefined8 uStack_28;
  
  if (2 < param_3) {
    FUN_014365f0(param_1);
                    /* try { // try from 0140dd5c to 0140dd9b has its CatchHandler @ 0140de24 */
    FUN_01911874(local_58,param_2);
    FUN_0143673c(param_1,"Label","",local_58);
    if ((local_58[0] & 1) != 0) {
      free(local_48);
    }
    FUN_01911874(local_70,param_2 + 0x18);
    FUN_0143673c(param_1,"SerialNumber","",local_70);
    if ((local_70[0] & 1) != 0) {
      free(local_60);
    }
    FUN_01436940(*(undefined8 *)(param_2 + 0x30),param_1,"DSensitivity1KDbv","");
    return;
  }
  local_40 = "version";
  local_30 = "calib_structs::kMinimumCalibrationFormatVersion";
  uStack_28 = 3;
  lStack_38 = param_3;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("version >= calib_structs::kMinimumCalibrationFormatVersion",&local_40,&DAT_0040e0d9,
               0);
}


// ==== 0140de38  FUN_0140de38  size=824

void FUN_0140de38(byte *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  void *unaff_x19;
  void *__ptr;
  void *unaff_x20;
  void *__ptr_00;
  byte unaff_w23;
  byte bVar6;
  byte unaff_w24;
  byte bVar7;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  byte local_d8;
  undefined7 uStack_d7;
  undefined8 uStack_d0;
  void *local_c8;
  char local_c0;
  byte local_b8;
  undefined1 uStack_b7;
  undefined6 uStack_b6;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  void *local_a8;
  char local_a0;
  byte local_98;
  undefined1 uStack_97;
  undefined6 uStack_96;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  void *local_88;
  char local_80;
  undefined7 local_78;
  undefined1 uStack_71;
  undefined7 uStack_70;
  undefined7 local_68;
  undefined1 uStack_61;
  undefined7 uStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_01435e40(&local_98,param_2,"Label","");
  __ptr = local_88;
  bVar6 = local_98;
  if (local_80 == '\x02') {
                    /* try { // try from 0140de84 to 0140de8f has its CatchHandler @ 0140e134 */
    FUN_01911874(&local_b8,&local_98);
    __ptr_00 = (void *)0x0;
    bVar7 = 0;
    __ptr = (void *)0x0;
    bVar6 = 0;
    *(void **)(param_1 + 0x10) = local_a8;
    *(ulong *)(param_1 + 8) = CONCAT71(uStack_af,uStack_b0);
    *(ulong *)param_1 = CONCAT62(uStack_b6,CONCAT11(uStack_b7,local_b8));
    param_1[0x38] = 2;
  }
  else {
    if (local_80 != '\x01') {
                    /* try { // try from 0140e0c0 to 0140e0c3 has its CatchHandler @ 0140e0f8 */
      FUN_00c5c824();
      bVar6 = unaff_w23;
LAB_0140e0c4:
                    /* try { // try from 0140e0c4 to 0140e0c7 has its CatchHandler @ 0140e0d0 */
      FUN_00c5c824();
LAB_0140e0c8:
                    /* try { // try from 0140e0c8 to 0140e0cb has its CatchHandler @ 0140e0cc */
      uVar5 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 0140e0c8 with catch @ 0140e0cc */
                    /* catch() { ... } // from try @ 0140df78 with catch @ 0140e0d4 */
      if ((local_c0 == '\x02') && ((local_d8 & 1) != 0)) {
        free(local_c8);
      }
      if (((local_a0 == '\x02') || (local_a0 == '\x01')) && ((local_b8 & 1) != 0)) {
        free(local_a8);
      }
      if (((local_80 == '\x02') || (local_80 == '\x01')) && ((local_98 & 1) != 0)) {
        free(local_88);
      }
      if ((unaff_w24 & 1) != 0) {
        free(unaff_x20);
      }
      if ((bVar6 & 1) != 0) {
        free(unaff_x19);
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar5);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar5);
    }
    local_68 = CONCAT61(uStack_96,uStack_97);
    uStack_61 = uStack_90;
    uStack_60 = uStack_8f;
    local_98 = 0;
    uStack_97 = 0;
    FUN_01435e40(&local_b8,param_2,"SerialNumber","");
    __ptr_00 = local_a8;
    bVar7 = local_b8;
    if (local_a0 == '\x02') {
                    /* try { // try from 0140df04 to 0140df0f has its CatchHandler @ 0140e0fc */
      FUN_01911874(&local_d8,&local_b8);
      __ptr_00 = (void *)0x0;
      bVar7 = 0;
      *(void **)(param_1 + 0x10) = local_c8;
      *(undefined8 *)(param_1 + 8) = uStack_d0;
      *(ulong *)param_1 = CONCAT71(uStack_d7,local_d8);
      param_1[0x38] = 2;
    }
    else {
      unaff_x19 = __ptr;
      if (local_a0 != '\x01') goto LAB_0140e0c4;
      local_78 = CONCAT61(uStack_b6,uStack_b7);
      uStack_71 = uStack_b0;
      uStack_70 = uStack_af;
      local_b8 = 0;
      uStack_b7 = 0;
      FUN_01436114(&local_d8,param_2,"DSensitivity1KDbv","");
      if (local_c0 == '\x02') {
                    /* try { // try from 0140df78 to 0140df83 has its CatchHandler @ 0140e0d4 */
        FUN_01911874(&local_f0,&local_d8);
        *(undefined8 *)(param_1 + 0x10) = local_e0;
        *(undefined8 *)(param_1 + 8) = uStack_e8;
        *(undefined8 *)param_1 = local_f0;
        param_1[0x38] = 2;
        if ((local_c0 == '\x02') && ((local_d8 & 1) != 0)) {
          free(local_c8);
        }
      }
      else {
        unaff_x20 = __ptr_00;
        unaff_w24 = bVar7;
        if (local_c0 != '\x01') goto LAB_0140e0c8;
        uVar3 = CONCAT17(uStack_61,local_68);
        uVar4 = CONCAT71(uStack_60,uStack_61);
        uVar5 = CONCAT17(uStack_71,local_78);
        uVar2 = CONCAT71(uStack_70,uStack_71);
        *param_1 = bVar6;
        uStack_60 = 0;
        local_68 = 0;
        uStack_61 = 0;
        param_1[0x18] = bVar7;
        uStack_70 = 0;
        local_78 = 0;
        uStack_71 = 0;
        *(undefined8 *)(param_1 + 8) = uVar4;
        *(void **)(param_1 + 0x10) = __ptr;
        *(undefined8 *)(param_1 + 1) = uVar3;
        *(undefined8 *)(param_1 + 0x20) = uVar2;
        *(void **)(param_1 + 0x28) = __ptr_00;
        *(undefined8 *)(param_1 + 0x19) = uVar5;
        *(ulong *)(param_1 + 0x30) = CONCAT71(uStack_d7,local_d8);
        param_1[0x38] = 1;
        bVar6 = 0;
        __ptr = (void *)0x0;
        bVar7 = 0;
        __ptr_00 = (void *)0x0;
      }
    }
    if (((local_a0 == '\x02') || (local_a0 == '\x01')) && ((local_b8 & 1) != 0)) {
      free(local_a8);
    }
  }
  if (((local_80 == '\x02') || (local_80 == '\x01')) && ((local_98 & 1) != 0)) {
    free(local_88);
  }
  if ((bVar7 & 1) != 0) {
    free(__ptr_00);
  }
  if ((bVar6 & 1) == 0) {
    if (*(long *)(lVar1 + 0x28) != local_58) {
LAB_0140e0bc:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    free(__ptr);
    if (*(long *)(lVar1 + 0x28) != local_58) goto LAB_0140e0bc;
  }
  return;
}


// ==== 0140e198  FUN_0140e198  size=504

void FUN_0140e198(undefined8 *param_1)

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
LAB_0140e2c0:
      if ((local_90 & 1) != 0) {
        free(local_80);
      }
    }
    else {
      if (local_78 != '\x02') goto LAB_0140e388;
                    /* try { // try from 0140e288 to 0140e293 has its CatchHandler @ 0140e390 */
      FUN_01911874(&local_a8,&local_90);
      param_1[2] = local_98;
      param_1[1] = uStack_a0;
      *param_1 = local_a8;
      *(undefined1 *)(param_1 + 3) = 2;
      if ((local_78 == '\x02') || (local_78 == '\x01')) goto LAB_0140e2c0;
    }
    plVar6 = plStack_68;
    if ((plStack_68 != (long *)0x0) &&
       (lVar8 = FUN_0192a880(0xffffffffffffffff,plStack_68 + 1), lVar8 == 0)) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
      goto joined_r0x0140e278;
    }
    if (local_40 == '\x02') goto LAB_0140e354;
LAB_0140e2f4:
    plVar6 = plStack_50;
    if (((local_40 == '\x01') && (plStack_50 != (long *)0x0)) &&
       (lVar8 = FUN_0192a880(0xffffffffffffffff,plStack_50 + 1), lVar8 == 0)) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
    }
  }
  else {
    if (local_40 != '\x02') {
                    /* try { // try from 0140e384 to 0140e387 has its CatchHandler @ 0140e3ec */
      FUN_00c5c824();
LAB_0140e388:
                    /* try { // try from 0140e388 to 0140e38b has its CatchHandler @ 0140e390 */
      FUN_00c5c824();
      goto LAB_0140e38c;
    }
                    /* try { // try from 0140e24c to 0140e257 has its CatchHandler @ 0140e3ec */
    FUN_01911874(&local_90,&local_58);
    *(undefined1 *)(param_1 + 3) = 2;
    param_1[2] = local_80;
    param_1[1] = CONCAT62(uStack_86,uStack_88);
    *param_1 = CONCAT62(uStack_8e,CONCAT11(uStack_8f,local_90));
joined_r0x0140e278:
    if (local_40 != '\x02') goto LAB_0140e2f4;
LAB_0140e354:
    if ((local_58 & 1) != 0) {
      free(local_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_0140e38c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0140e454  FUN_0140e454  size=384

void FUN_0140e454(undefined8 *param_1,undefined8 param_2)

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
                    /* try { // try from 0140e49c to 0140e4b3 has its CatchHandler @ 0140e5d4 */
    FUN_0140e198(&local_88,param_2,"SensorParams","");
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
      if (local_70 != '\x02') goto LAB_0140e5cc;
                    /* try { // try from 0140e540 to 0140e54b has its CatchHandler @ 0140e5d8 */
      FUN_01911874(&local_a0,&local_88);
      param_1[2] = local_90;
      param_1[1] = uStack_98;
      *param_1 = local_a0;
      *(undefined1 *)(param_1 + 4) = 2;
      if ((local_70 != '\x02') && (local_70 != '\x01')) goto LAB_0140e588;
    }
    if ((local_88 & 1) != 0) {
      free(local_78);
    }
  }
  else {
    if (local_50 != '\x02') {
                    /* try { // try from 0140e5c8 to 0140e5cb has its CatchHandler @ 0140e604 */
      FUN_00c5c824();
LAB_0140e5cc:
                    /* try { // try from 0140e5cc to 0140e5cf has its CatchHandler @ 0140e5d8 */
      FUN_00c5c824();
      goto LAB_0140e5d0;
    }
                    /* try { // try from 0140e510 to 0140e51b has its CatchHandler @ 0140e604 */
    FUN_01911874(&local_88,local_68);
    *(undefined1 *)(param_1 + 4) = 2;
    param_1[2] = local_78;
    param_1[1] = CONCAT62(uStack_7e,uStack_80);
    *param_1 = CONCAT62(uStack_86,CONCAT11(uStack_87,local_88));
  }
LAB_0140e588:
  if ((local_50 == '\x02') && (((byte)local_68[0] & 1) != 0)) {
    free(local_58);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_0140e5d0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0140e62c  FUN_0140e62c  size=704

void FUN_0140e62c(ulong *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  ulong uVar4;
  ulong local_98;
  ulong uStack_90;
  ulong local_88;
  byte local_80;
  undefined7 uStack_7f;
  ulong uStack_78;
  void *local_70;
  char local_68;
  uint local_60;
  undefined4 uStack_5c;
  ulong uStack_58;
  void *local_50;
  char local_48;
  byte local_40 [8];
  long *local_38;
  void *local_30;
  char local_28;
  
  FUN_01435a38(local_40);
  if (local_28 == '\x02') {
                    /* try { // try from 0140e650 to 0140e65b has its CatchHandler @ 0140e85c */
    FUN_01911874(&local_60,local_40);
    *(undefined1 *)(param_1 + 3) = 2;
    param_1[2] = (ulong)local_50;
    param_1[1] = uStack_58;
    *param_1 = CONCAT44(uStack_5c,local_60);
    goto LAB_0140e780;
  }
  if (local_28 == '\x01') {
    FUN_01435fb0(&local_60,local_40,"Width","");
    if (local_48 == '\x02') {
                    /* try { // try from 0140e6a4 to 0140e6af has its CatchHandler @ 0140e858 */
      FUN_01911874(&local_80,&local_60);
      uVar3 = 2;
      param_1[2] = (ulong)local_70;
      param_1[1] = uStack_78;
      *param_1 = CONCAT71(uStack_7f,local_80);
LAB_0140e760:
      *(undefined1 *)(param_1 + 3) = uVar3;
LAB_0140e764:
      if ((local_48 == '\x02') && (((byte)local_60 & 1) != 0)) {
        free(local_50);
      }
LAB_0140e780:
      if (local_28 == '\x02') {
        if ((local_40[0] & 1) != 0) {
          free(local_30);
          return;
        }
      }
      else if (((local_28 == '\x01') && (local_38 != (long *)0x0)) &&
              (lVar1 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar1 == 0)) {
        (**(code **)(*local_38 + 0x10))(local_38);
        FUN_01910a4c(local_38);
        return;
      }
      return;
    }
    if (local_48 != '\x01') goto LAB_0140e818;
    if (local_28 == '\x01') {
      uVar4 = (ulong)local_60;
      FUN_01435fb0(&local_80,local_40,"Height","");
      if (local_68 != '\x02') {
        if (local_68 != '\x01') goto LAB_0140e820;
        uVar3 = 1;
        *param_1 = uVar4 | CONCAT71(uStack_7f,local_80) << 0x20;
        goto LAB_0140e760;
      }
                    /* try { // try from 0140e704 to 0140e70f has its CatchHandler @ 0140e82c */
      FUN_01911874(&local_98,&local_80);
      param_1[2] = local_88;
      param_1[1] = uStack_90;
      *param_1 = local_98;
      *(undefined1 *)(param_1 + 3) = 2;
      if ((local_68 == '\x02') && ((local_80 & 1) != 0)) {
        free(local_70);
      }
      goto LAB_0140e764;
    }
    if (local_28 == '\x02') {
                    /* try { // try from 0140e80c to 0140e813 has its CatchHandler @ 0140e860 */
      FUN_00fa105c(local_40);
      goto LAB_0140e814;
    }
  }
  else {
LAB_0140e814:
                    /* try { // try from 0140e814 to 0140e817 has its CatchHandler @ 0140e854 */
    FUN_00c5c824();
LAB_0140e818:
                    /* try { // try from 0140e818 to 0140e81b has its CatchHandler @ 0140e828 */
    FUN_00c5c824();
  }
                    /* try { // try from 0140e81c to 0140e81f has its CatchHandler @ 0140e860 */
  FUN_00c5c824();
LAB_0140e820:
                    /* try { // try from 0140e820 to 0140e823 has its CatchHandler @ 0140e824 */
  uVar2 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 0140e820 with catch @ 0140e824 */
                    /* catch() { ... } // from try @ 0140e704 with catch @ 0140e82c */
  if ((local_68 == '\x02') && ((local_80 & 1) != 0)) {
    free(local_70);
  }
                    /* catch() { ... } // from try @ 0140e80c with catch @ 0140e860
                       catch() { ... } // from try @ 0140e81c with catch @ 0140e860 */
  if ((local_48 == '\x02') && (((byte)local_60 & 1) != 0)) {
    free(local_50);
  }
  if (local_28 == '\x02') {
    if ((local_40[0] & 1) != 0) {
      free(local_30);
    }
  }
  else if (((local_28 == '\x01') && (local_38 != (long *)0x0)) &&
          (lVar1 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar1 == 0)) {
    (**(code **)(*local_38 + 0x10))(local_38);
    FUN_01910a4c(local_38);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar2);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 01410880  FUN_01410880  size=80

void FUN_01410880(undefined8 param_1,long *param_2)

{
  ulong uVar1;
  
  FUN_0143510c(param_1);
  if (param_2[1] != 0) {
    uVar1 = 0;
    do {
      FUN_01435394(*(undefined8 *)(*param_2 + uVar1 * 8),param_1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < (ulong)param_2[1]);
  }
  return;
}


// ==== 014108d0  FUN_014108d0  size=268

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_014108d0(undefined8 param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  long local_b0 [2];
  long local_a0;
  long *local_98;
  long lStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  long local_78;
  ulong local_70;
  undefined1 auStack_68 [48];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_0143510c(param_1);
  uVar3 = _UNK_0040ef18;
  uVar2 = _DAT_0040ef10;
  if (0 < param_2[1]) {
    lVar4 = 0;
    do {
      local_a0 = param_2[2];
      local_b0[0] = *param_2 + lVar4 * 8;
      uStack_80 = uVar3;
      local_88 = uVar2;
                    /* try { // try from 0141094c to 01410957 has its CatchHandler @ 014109f4 */
      local_98 = param_2;
      lStack_90 = lVar4;
      FUN_01410a08(&local_78,local_b0);
                    /* try { // try from 01410958 to 0141095f has its CatchHandler @ 014109dc */
      FUN_0143510c(auStack_68);
      if (local_70 != 0) {
        uVar5 = 0;
        do {
          FUN_01435394(*(undefined8 *)(local_78 + uVar5 * 8),auStack_68);
          uVar5 = uVar5 + 1;
        } while (uVar5 < local_70);
      }
      FUN_01435120(param_1,auStack_68);
      FUN_0147da84(auStack_68);
      if (local_78 != 0) {
        free(*(void **)(local_78 + -8));
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < param_2[1]);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01410a08  FUN_01410a08  size=308

void FUN_01410a08(ulong *param_1,ulong *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  *param_1 = 0;
  param_1[1] = 0;
  uVar2 = param_2[2];
  if (uVar2 != 0) {
    lVar10 = 0;
    if (uVar2 != 0) {
      lVar10 = 0x7fffffffffffffff / (long)uVar2;
    }
    if (lVar10 < 1) {
      uVar11 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 01410b24 to 01410b3b has its CatchHandler @ 01410b3c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar11,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
                    /* try { // try from 01410a34 to 01410a63 has its CatchHandler @ 01410b3c */
  FUN_0070568c(param_1,uVar2,1);
  uVar2 = param_2[2];
  uVar9 = *param_2;
  lVar10 = *(long *)(param_2[3] + 8);
  if (param_1[1] != uVar2) {
    FUN_0070568c(param_1,uVar2,1);
    uVar2 = param_1[1];
  }
  if (0 < (long)uVar2) {
    uVar3 = *param_1;
    uVar5 = 0;
    if ((3 < uVar2) && (lVar10 == 1)) {
      if ((uVar3 < uVar9 + uVar2 * 8) && (uVar9 < uVar3 + uVar2 * 8)) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar2 & 0xfffffffffffffffc;
        puVar6 = (undefined8 *)(uVar3 + 0x10);
        puVar4 = (undefined8 *)(uVar9 + 0x10);
        uVar8 = uVar5;
        do {
          puVar1 = puVar4 + -1;
          uVar11 = puVar4[-2];
          uVar13 = puVar4[1];
          uVar12 = *puVar4;
          uVar8 = uVar8 - 4;
          puVar4 = puVar4 + 4;
          puVar6[-1] = *puVar1;
          puVar6[-2] = uVar11;
          puVar6[1] = uVar13;
          *puVar6 = uVar12;
          puVar6 = puVar6 + 4;
        } while (uVar8 != 0);
        if (uVar2 == uVar5) {
          return;
        }
      }
    }
    lVar7 = uVar2 - uVar5;
    puVar6 = (undefined8 *)(uVar9 + uVar5 * lVar10 * 8);
    puVar4 = (undefined8 *)(uVar3 + uVar5 * 8);
    do {
      uVar11 = *puVar6;
      lVar7 = lVar7 + -1;
      puVar6 = puVar6 + lVar10;
      *puVar4 = uVar11;
      puVar4 = puVar4 + 1;
    } while (lVar7 != 0);
  }
  return;
}


// ==== 0141105c  FUN_0141105c  size=372

void FUN_0141105c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  byte local_40 [8];
  long *local_38;
  void *local_30;
  char local_28;
  
  FUN_014349c8(local_40);
  if (local_28 == '\x01') {
                    /* try { // try from 01411088 to 01411093 has its CatchHandler @ 01411154 */
    FUN_01410b58(param_1,local_40,param_4);
    plVar1 = local_38;
  }
  else {
    if (local_28 != '\x02') {
                    /* try { // try from 01411150 to 01411153 has its CatchHandler @ 01411158 */
      uVar3 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 01411088 with catch @ 01411154 */
                    /* catch() { ... } // from try @ 014110d8 with catch @ 01411158
                       catch() { ... } // from try @ 01411150 with catch @ 01411158 */
      if (local_28 == '\x02') {
        if ((local_40[0] & 1) != 0) {
          free(local_30);
        }
      }
      else if (((local_28 == '\x01') && (local_38 != (long *)0x0)) &&
              (lVar2 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar2 == 0)) {
        (**(code **)(*local_38 + 0x10))(local_38);
        FUN_01910a4c(local_38);
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar3);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar3);
    }
                    /* try { // try from 014110d8 to 014110e3 has its CatchHandler @ 01411158 */
    FUN_01911874(&local_58,local_40);
    *(undefined1 *)(param_1 + 3) = 2;
    param_1[2] = local_48;
    param_1[1] = uStack_50;
    *param_1 = local_58;
    plVar1 = local_38;
  }
  if (local_28 == '\x02') {
    if ((local_40[0] & 1) != 0) {
      free(local_30);
      return;
    }
  }
  else if (((local_28 == '\x01') && (plVar1 != (long *)0x0)) &&
          (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 014111d0  FUN_014111d0  size=372

void FUN_014111d0(undefined8 *param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 in_w3;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  byte local_40 [8];
  long *local_38;
  void *local_30;
  char local_28;
  
  FUN_01435c10(local_40);
  if (local_28 == '\x01') {
                    /* try { // try from 014111fc to 01411207 has its CatchHandler @ 014112c8 */
    FUN_01410b58(param_1,local_40,in_w3);
    plVar1 = local_38;
  }
  else {
    if (local_28 != '\x02') {
                    /* try { // try from 014112c4 to 014112c7 has its CatchHandler @ 014112cc */
      uVar3 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 014111fc with catch @ 014112c8 */
                    /* catch() { ... } // from try @ 0141124c with catch @ 014112cc
                       catch() { ... } // from try @ 014112c4 with catch @ 014112cc */
      if (local_28 == '\x02') {
        if ((local_40[0] & 1) != 0) {
          free(local_30);
        }
      }
      else if (((local_28 == '\x01') && (local_38 != (long *)0x0)) &&
              (lVar2 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar2 == 0)) {
        (**(code **)(*local_38 + 0x10))(local_38);
        FUN_01910a4c(local_38);
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar3);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar3);
    }
                    /* try { // try from 0141124c to 01411257 has its CatchHandler @ 014112cc */
    FUN_01911874(&local_58,local_40);
    *(undefined1 *)(param_1 + 3) = 2;
    param_1[2] = local_48;
    param_1[1] = uStack_50;
    *param_1 = local_58;
    plVar1 = local_38;
  }
  if (local_28 == '\x02') {
    if ((local_40[0] & 1) != 0) {
      free(local_30);
      return;
    }
  }
  else if (((local_28 == '\x01') && (plVar1 != (long *)0x0)) &&
          (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 01412284  FUN_01412284  size=8

void FUN_01412284(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x18) = param_2;
  return;
}


// ==== 0141228c  FUN_0141228c  size=8

void FUN_0141228c(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x20) = param_2;
  return;
}


// ==== 0141229c  FUN_0141229c  size=32

void FUN_0141229c(undefined4 *param_1,long param_2)

{
  *param_1 = *(undefined4 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 4) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 0x18);
  return;
}


// ==== 014122bc  FUN_014122bc  size=8

void FUN_014122bc(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x10) = param_2;
  return;
}


// ==== 01412524  FUN_01412524  size=1792

void FUN_01412524(undefined4 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  char *__s;
  undefined8 uVar6;
  pthread_t pVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  size_t sVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined3 uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  undefined8 uVar20;
  ulong *puVar21;
  uint uVar22;
  ulong uVar23;
  long *plVar24;
  undefined2 uVar25;
  long *local_d8;
  long *local_d0;
  undefined8 uStack_c8;
  undefined8 local_b8;
  undefined8 local_a8;
  undefined4 local_98;
  char cStack_94;
  undefined2 uStack_93;
  char cStack_91;
  char cStack_90;
  undefined1 uStack_8f;
  undefined1 uStack_8e;
  undefined2 uStack_8d;
  undefined1 uStack_8b;
  undefined2 uStack_8a;
  long *local_88;
  undefined8 uStack_80;
  long *local_78;
  undefined8 uStack_70;
  long local_68;
  undefined8 uStack_60;
  ulong *local_50;
  char local_48;
  
  puVar21 = (ulong *)(param_1 + 0x1e);
  local_48 = 0;
  uVar23 = *puVar21;
  local_98 = (uint)uVar23;
  local_50 = puVar21;
  do {
    if ((uVar23 & 0xe0) != 0) {
      iVar5 = 3;
      do {
        iVar5 = iVar5 + -1;
        if (iVar5 == 0) {
          uVar23 = FUN_006b85dc(puVar21,&local_98,0xe0,2,&local_d8);
          if ((uVar23 & 1) == 0) goto LAB_014125d0;
          uVar23 = (ulong)local_98;
          break;
        }
        Yield();
        uVar23 = *puVar21;
        local_98 = (uint)uVar23;
      } while ((uVar23 & 0xe0) != 0);
    }
    uVar3 = FUN_0192a4c0(uVar23 & 0xffffffff,(uint)uVar23 | 0x20,puVar21);
    if (uVar3 == (uint)uVar23) break;
    uVar23 = *puVar21;
    local_98 = (uint)uVar23;
  } while( true );
LAB_014125d0:
  local_48 = '\x01';
  lVar17 = 0;
  if (local_50 != (ulong *)0x0) {
    lVar17 = -0x70;
  }
  if (*(char *)((long)local_50 + lVar17 + 0x68) == '\0') {
    uVar20 = *param_2;
                    /* try { // try from 01412660 to 01412683 has its CatchHandler @ 01412d78 */
    uVar6 = FUN_017653d8();
    FUN_01412284(uVar20,uVar6);
    uVar6 = *param_2;
    pVar7 = pthread_self();
    FUN_0141228c(uVar6,pVar7);
    puVar21 = local_50;
    if (local_50 == (ulong *)0x0) {
LAB_014126f8:
      bVar2 = true;
    }
    else {
      if (local_48 == '\0') {
        local_48 = '\0';
        local_50 = (ulong *)0x0;
        goto LAB_014126f8;
      }
      uVar23 = *local_50;
      uVar22 = (uint)uVar23;
      uVar3 = uVar22;
      if (((uVar23 & 0xfffffa00) != 0) ||
         (local_98 = uVar22,
         uVar3 = FUN_0192a4c0(uVar23 & 0xffffffff,uVar22 & 0xffffffdf | 0x80,local_50),
         uVar3 != uVar22)) {
                    /* try { // try from 014126c8 to 014126db has its CatchHandler @ 01412c28 */
        local_98 = uVar3;
        FUN_006b83f0(puVar21,&local_98,0,&local_d8);
      }
      puVar21 = local_50;
      bVar2 = false;
      local_48 = '\0';
      local_50 = (ulong *)0x0;
    }
    lVar17 = 0;
    if (puVar21 != (ulong *)0x0) {
      lVar17 = -0x70;
    }
                    /* try { // try from 0141270c to 0141270f has its CatchHandler @ 01412cec */
    iVar5 = FUN_007ab3a8(*param_2);
    plVar10 = (long *)((long)puVar21 + lVar17);
    uVar23 = plVar10[1];
    if (uVar23 != 0) {
      uVar6 = CONCAT17(POPCOUNT((char)(uVar23 >> 0x38)),
                       CONCAT16(POPCOUNT((char)(uVar23 >> 0x30)),
                                CONCAT15(POPCOUNT((char)(uVar23 >> 0x28)),
                                         CONCAT14(POPCOUNT((char)(uVar23 >> 0x20)),
                                                  CONCAT13(POPCOUNT((char)(uVar23 >> 0x18)),
                                                           CONCAT12(POPCOUNT((char)(uVar23 >> 0x10))
                                                                    ,CONCAT11(POPCOUNT((char)(uVar23
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar23)
                                                                             )))))));
      uVar25 = NEON_uaddlv(uVar6,1);
      uVar15 = CONCAT62((int6)((ulong)uVar6 >> 0x10),uVar25) & 0xffffffff;
      uVar12 = (ulong)iVar5;
      if (uVar15 < 2) {
        uVar16 = uVar23 - 1 & uVar12;
      }
      else {
        uVar16 = uVar12;
        if (uVar23 <= uVar12) {
          uVar16 = 0;
          if (uVar23 != 0) {
            uVar16 = uVar12 / uVar23;
          }
          uVar16 = uVar12 - uVar16 * uVar23;
        }
      }
      plVar19 = *(long **)(*plVar10 + uVar16 * 8);
      if ((plVar19 != (long *)0x0) && (plVar19 = (long *)*plVar19, plVar19 != (long *)0x0)) {
        if (uVar15 < 2) {
          do {
            if (plVar19[1] == uVar12) {
              if ((int)plVar19[2] == iVar5) goto LAB_014128e8;
            }
            else if ((plVar19[1] & uVar23 - 1) != uVar16) break;
            plVar19 = (long *)*plVar19;
          } while (plVar19 != (long *)0x0);
        }
        else {
          do {
            uVar15 = plVar19[1];
            if (uVar15 == uVar12) {
              if ((int)plVar19[2] == iVar5) goto LAB_014128e8;
            }
            else {
              if (uVar23 <= uVar15) {
                uVar1 = 0;
                if (uVar23 != 0) {
                  uVar1 = uVar15 / uVar23;
                }
                uVar15 = uVar15 - uVar1 * uVar23;
              }
              if (uVar15 != uVar16) break;
            }
            plVar19 = (long *)*plVar19;
          } while (plVar19 != (long *)0x0);
        }
      }
    }
                    /* try { // try from 014127e8 to 014127eb has its CatchHandler @ 01412ce8 */
    uVar3 = FUN_007ab3a8(*param_2);
                    /* try { // try from 014127f4 to 014127fb has its CatchHandler @ 01412ce4 */
    FUN_01412dfc(&local_d8,*param_1);
    local_88 = local_d0;
    cStack_90 = (char)local_d8;
    uStack_8f = (undefined1)((ulong)local_d8 >> 8);
    uStack_8e = (undefined1)((ulong)local_d8 >> 0x10);
    uStack_8d = (undefined2)((ulong)local_d8 >> 0x18);
    uStack_8b = (undefined1)((ulong)local_d8 >> 0x28);
    uStack_8a = (undefined2)((ulong)local_d8 >> 0x30);
    local_78 = (long *)0x0;
    if ((long)local_d0 - (long)local_d8 != 0) {
      local_78 = local_d8;
    }
    local_68 = (long)local_d0 - (long)local_d8 >> 3;
    local_d8 = (long *)0x0;
    local_d0 = (long *)0x0;
    uStack_80 = uStack_c8;
    uStack_70 = local_b8;
    uStack_60 = local_a8;
    uStack_c8 = 0;
    local_b8 = 0;
                    /* try { // try from 0141283c to 0141284b has its CatchHandler @ 01412c30 */
    local_98 = uVar3;
    plVar19 = (long *)FUN_01414894(plVar10,&local_98,&local_98);
    plVar24 = (long *)CONCAT26(uStack_8a,
                               CONCAT15(uStack_8b,
                                        CONCAT23(uStack_8d,
                                                 CONCAT12(uStack_8e,CONCAT11(uStack_8f,cStack_90))))
                              );
    if (plVar24 != (long *)0x0) {
      plVar8 = plVar24;
      plVar9 = local_88;
      if (local_88 != plVar24) {
        do {
          plVar9 = plVar9 + -1;
          plVar8 = (long *)*plVar9;
          *plVar9 = 0;
          if (plVar8 != (long *)0x0) {
            (**(code **)(*plVar8 + 8))();
          }
        } while (plVar24 != plVar9);
        plVar8 = (long *)CONCAT26(uStack_8a,
                                  CONCAT15(uStack_8b,
                                           CONCAT23(uStack_8d,
                                                    CONCAT12(uStack_8e,CONCAT11(uStack_8f,cStack_90)
                                                            ))));
      }
      local_88 = plVar24;
      free(plVar8);
    }
    plVar8 = local_d8;
    plVar24 = local_d0;
    if (local_d8 != (long *)0x0) {
      while (plVar24 != plVar8) {
        plVar24 = plVar24 + -1;
        plVar9 = (long *)*plVar24;
        *plVar24 = 0;
        if (plVar9 != (long *)0x0) {
          (**(code **)(*plVar9 + 8))();
        }
      }
      local_d0 = plVar8;
      free(local_d8);
    }
LAB_014128e8:
    uVar23 = plVar19[7];
    uVar12 = plVar19[8];
    if (uVar23 == uVar12) {
      uVar12 = 0;
      if (uVar23 != 0) {
        uVar12 = (ulong)plVar19[9] / uVar23;
      }
                    /* try { // try from 01412908 to 0141290f has its CatchHandler @ 01412c2c */
      FUN_0141229c(&local_98,*(undefined8 *)(plVar19[6] + (plVar19[9] - uVar12 * uVar23) * 8));
      uVar23 = plVar10[9];
      uVar12 = plVar10[10];
      if (uVar23 == uVar12) {
        uVar15 = 0;
        if (uVar23 != 0) {
          uVar15 = (plVar10[0xb] + 1U) / uVar23;
        }
        lVar17 = (plVar10[0xb] + 1U) - uVar15 * uVar23;
        plVar10[0xb] = lVar17;
      }
      else {
        lVar17 = plVar10[0xb];
        uVar23 = uVar23 + 1;
        plVar10[9] = uVar23;
      }
      uVar15 = (uVar23 + lVar17) - 1;
      uVar23 = 0;
      if (uVar12 != 0) {
        uVar23 = uVar15 / uVar12;
      }
      puVar13 = (undefined8 *)(plVar10[8] + (uVar15 - uVar23 * uVar12) * 0x18);
      puVar13[2] = local_88;
      puVar13[1] = CONCAT26(uStack_8a,
                            CONCAT15(uStack_8b,
                                     CONCAT23(uStack_8d,
                                              CONCAT12(uStack_8e,CONCAT11(uStack_8f,cStack_90)))));
      *puVar13 = CONCAT17(cStack_91,CONCAT25(uStack_93,CONCAT14(cStack_94,local_98)));
      uVar23 = plVar19[7];
      uVar12 = plVar19[8];
    }
    if (uVar23 == uVar12) {
      uVar23 = 0;
      if (uVar12 != 0) {
        uVar23 = (plVar19[9] + 1U) / uVar12;
      }
      lVar17 = (plVar19[9] + 1U) - uVar23 * uVar12;
      plVar19[9] = lVar17;
      uVar23 = uVar12;
    }
    else {
      lVar17 = plVar19[9];
      uVar23 = uVar23 + 1;
      plVar19[7] = uVar23;
    }
    lVar18 = plVar19[6];
    uVar15 = (uVar23 + lVar17) - 1;
    uVar23 = 0;
    if (uVar12 != 0) {
      uVar23 = uVar15 / uVar12;
    }
    uVar6 = *param_2;
    *param_2 = 0;
    lVar17 = (uVar15 - uVar23 * uVar12) * 8;
    plVar10 = *(long **)(lVar18 + lVar17);
    *(undefined8 *)(lVar18 + lVar17) = uVar6;
    if (plVar10 != (long *)0x0) {
      (**(code **)(*plVar10 + 8))();
    }
    if (!bVar2) {
      uVar3 = FUN_0192a8b0(400,puVar21);
                    /* try { // try from 014129f8 to 01412a07 has its CatchHandler @ 01412c24 */
      if (((uVar3 & 0xf) != 0) &&
         ((((uVar3 & 0xf) != 0xc || (iVar5 = FUN_01609de8(puVar21,1,0xc), iVar5 < 1)) &&
          (uVar23 = FUN_0192a8b0(0xf,puVar21), (uVar23 & 0xf) != 0)))) {
                    /* try { // try from 01412a24 to 01412a33 has its CatchHandler @ 01412c24 */
        FUN_01609de8(puVar21,0x7fffffff,0xf);
      }
    }
    goto LAB_01412b94;
  }
  if ((PTR_PTR_019a5448[0x10] & 0xe) == 0) goto LAB_01412b94;
                    /* try { // try from 0141260c to 0141260f has its CatchHandler @ 01412d6c */
  __s = (char *)FUN_006f338c(*param_2);
                    /* try { // try from 01412618 to 0141261b has its CatchHandler @ 01412d70 */
  uVar4 = FUN_007ab3a8(*param_2);
  switch(uVar4) {
  case 0:
    uVar14 = 0x617254;
    uVar3 = 0x72656b63;
    goto LAB_01412b3c;
  case 1:
    uVar6 = 6;
    cStack_91 = '\0';
    local_98 = 0x70614d0c;
    cStack_94 = 'p';
    uStack_93 = 0x7265;
    break;
  case 2:
    uStack_8f = 0x72;
    uStack_8e = 0;
    local_98._1_3_ = (undefined3)s_VegaCoarseLocalizer_00384aca._10_8_;
    local_98 = CONCAT31(local_98._1_3_,0x12);
    cStack_94 = SUB81(s_VegaCoarseLocalizer_00384aca._10_8_,3);
    uStack_93 = SUB82(s_VegaCoarseLocalizer_00384aca._10_8_,4);
    cStack_91 = SUB81(s_VegaCoarseLocalizer_00384aca._10_8_,6);
    cStack_90 = SUB81(s_VegaCoarseLocalizer_00384aca._10_8_,7);
    uVar6 = 9;
    break;
  case 3:
    uStack_8f = 0;
    local_98 = 0x61754710;
    cStack_94 = 'r';
    uStack_93 = 0x6964;
    cStack_91 = 'a';
    cStack_90 = 'n';
    uVar6 = 8;
    break;
  case 4:
    uVar14 = 0x796c4f;
    uVar3 = 0x7375706d;
    goto LAB_01412b3c;
  case 5:
    uStack_8b = 0;
    uStack_8f = 0x68;
    uStack_8e = 0x69;
    uStack_8d = 0x656e;
    local_98._1_3_ = (undefined3)s_LocalizationStateMachine_003a16b9._12_8_;
    local_98 = CONCAT31(local_98._1_3_,0x18);
    cStack_94 = SUB81(s_LocalizationStateMachine_003a16b9._12_8_,3);
    uStack_93 = SUB82(s_LocalizationStateMachine_003a16b9._12_8_,4);
    cStack_91 = SUB81(s_LocalizationStateMachine_003a16b9._12_8_,6);
    cStack_90 = SUB81(s_LocalizationStateMachine_003a16b9._12_8_,7);
    uVar6 = 0xc;
    break;
  case 6:
    uVar3 = 0x6f68;
    uVar14 = 0x636e41;
    goto LAB_01412b38;
  case 7:
    uVar3 = 0x6f73;
    uVar14 = 0x6e6553;
LAB_01412b38:
    uVar3 = uVar3 | 0x73720000;
LAB_01412b3c:
    cStack_90 = '\0';
    local_98 = CONCAT31(uVar14,0xe);
    cStack_94 = (char)uVar3;
    uStack_93 = (undefined2)(uVar3 >> 8);
    cStack_91 = (char)(uVar3 >> 0x18);
    uVar6 = 7;
    break;
  default:
    goto switchD_0141263c_default;
  }
  sVar11 = strlen(__s);
                    /* try { // try from 01412b60 to 01412b83 has its CatchHandler @ 01412d54 */
  FUN_006df068(PTR_PTR_019a5448,2,
               "Throwing away event {} from service {} as we are currently dumping the state.",0x4d,
               __s,sVar11,(long)&local_98 + 1,uVar6);
  if ((local_98 & 1) != 0) {
    free(local_88);
  }
LAB_01412b94:
  puVar21 = local_50;
  if (local_48 != '\0') {
    if (local_50 == (ulong *)0x0) {
      FUN_01414678(&local_50);
switchD_0141263c_default:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 01412c20 to 01412c23 has its CatchHandler @ 01412d70 */
      abort();
    }
    uVar3 = FUN_0192a7f0(0xffffffe0,local_50);
                    /* try { // try from 01412bd8 to 01412be7 has its CatchHandler @ 01412d74 */
    if ((((uVar3 & 0xe) != 0) &&
        (((uVar3 & 0xe) != 0xc || (iVar5 = FUN_01609de8(puVar21,1,0xc), iVar5 < 1)))) &&
       (uVar23 = FUN_0192a8b0(0xe,puVar21), (uVar23 & 0xe) != 0)) {
                    /* try { // try from 01412c04 to 01412c1f has its CatchHandler @ 01412d74 */
      FUN_01609de8(puVar21,0x7fffffff,0xe);
    }
  }
  return;
}


// ==== 01412dfc  FUN_01412dfc  size=140

void FUN_01412dfc(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  void *__s;
  void *pvVar2;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 == 0) {
    __s = (void *)0x0;
    pvVar2 = (void *)0x0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* try { // try from 01412e80 to 01412e87 has its CatchHandler @ 01412e88 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    __n = param_2 * 8;
                    /* try { // try from 01412e28 to 01412e2f has its CatchHandler @ 01412e88 */
    __s = (void *)FUN_0068b3fc(__n);
    *param_1 = __s;
    param_1[2] = (void *)((long)__s + param_2 * 8);
    pvVar2 = (void *)(__n + (long)__s);
    memset(__s,0,__n);
    param_1[1] = pvVar2;
  }
  pvVar1 = (void *)0x0;
  if ((long)pvVar2 - (long)__s != 0) {
    pvVar1 = __s;
  }
  param_1[3] = pvVar1;
  param_1[4] = 0;
  param_1[5] = (long)pvVar2 - (long)__s >> 3;
  param_1[6] = 0;
  return;
}


// ==== 01412ee0  FUN_01412ee0  size=1124

void FUN_01412ee0(long param_1,undefined8 *param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  char *__s;
  undefined8 uVar7;
  size_t sVar8;
  bool bVar9;
  undefined3 uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  ulong *puVar14;
  uint uVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined4 local_50;
  char cStack_4c;
  undefined2 uStack_4b;
  char cStack_49;
  char cStack_48;
  uint local_47;
  undefined1 local_43;
  void *local_40;
  ulong *local_38;
  char local_30;
  undefined1 auStack_28 [8];
  
  puVar14 = (ulong *)(param_1 + 0x78);
  local_30 = 0;
  uVar16 = *puVar14;
  local_50 = (uint)uVar16;
  local_38 = puVar14;
  do {
    if ((uVar16 & 0xe0) != 0) {
      iVar6 = 3;
      do {
        iVar6 = iVar6 + -1;
        if (iVar6 == 0) {
          uVar16 = FUN_006b85dc(puVar14,&local_50,0xe0,2,auStack_28);
          if ((uVar16 & 1) == 0) goto LAB_01412f80;
          uVar16 = (ulong)local_50;
          break;
        }
        Yield();
        uVar16 = *puVar14;
        local_50 = (uint)uVar16;
      } while ((uVar16 & 0xe0) != 0);
    }
    uVar4 = FUN_0192a4c0(uVar16 & 0xffffffff,(uint)uVar16 | 0x20,puVar14);
    if (uVar4 == (uint)uVar16) break;
    uVar16 = *puVar14;
    local_50 = (uint)uVar16;
  } while( true );
LAB_01412f80:
  local_30 = '\x01';
  lVar1 = 0;
  if (local_38 != (ulong *)0x0) {
    lVar1 = -0x70;
  }
  if (*(char *)((long)local_38 + lVar1 + 0x68) == '\0') {
                    /* try { // try from 0141300c to 0141301b has its CatchHandler @ 01413370 */
    uVar7 = FUN_017653d8();
    FUN_014122bc(param_2,uVar7);
    puVar14 = local_38;
    if (local_38 == (ulong *)0x0) {
LAB_01413090:
      bVar9 = true;
    }
    else {
      if (local_30 == '\0') {
        local_30 = '\0';
        local_38 = (ulong *)0x0;
        goto LAB_01413090;
      }
      uVar16 = *local_38;
      uVar15 = (uint)uVar16;
      uVar4 = uVar15;
      if (((uVar16 & 0xfffffa00) != 0) ||
         (local_50 = uVar15,
         uVar4 = FUN_0192a4c0(uVar16 & 0xffffffff,uVar15 & 0xffffffdf | 0x80,local_38),
         uVar4 != uVar15)) {
                    /* try { // try from 01413060 to 01413073 has its CatchHandler @ 01413348 */
        local_50 = uVar4;
        FUN_006b83f0(puVar14,&local_50,0,auStack_28);
      }
      puVar14 = local_38;
      bVar9 = false;
      local_30 = '\0';
      local_38 = (ulong *)0x0;
    }
    lVar1 = 0;
    if (puVar14 != (ulong *)0x0) {
      lVar1 = -0x70;
    }
    uVar16 = *(ulong *)((long)puVar14 + lVar1 + 0x48);
    uVar2 = *(ulong *)((long)puVar14 + lVar1 + 0x50);
    if (uVar16 == uVar2) {
      uVar12 = *(long *)((long)puVar14 + lVar1 + 0x58) + 1;
      uVar3 = 0;
      if (uVar16 != 0) {
        uVar3 = uVar12 / uVar16;
      }
      lVar13 = uVar12 - uVar3 * uVar16;
      *(long *)((long)puVar14 + lVar1 + 0x58) = lVar13;
    }
    else {
      lVar13 = *(long *)((long)puVar14 + lVar1 + 0x58);
      uVar16 = uVar16 + 1;
      *(ulong *)((long)puVar14 + lVar1 + 0x48) = uVar16;
    }
    uVar17 = param_2[1];
    uVar7 = *param_2;
    uVar12 = (uVar16 + lVar13) - 1;
    uVar16 = 0;
    if (uVar2 != 0) {
      uVar16 = uVar12 / uVar2;
    }
    puVar11 = (undefined8 *)
              (*(long *)((long)puVar14 + lVar1 + 0x40) + (uVar12 - uVar16 * uVar2) * 0x18);
    puVar11[2] = param_2[2];
    puVar11[1] = uVar17;
    *puVar11 = uVar7;
    if (!bVar9) {
      uVar4 = FUN_0192a8b0(400,puVar14);
                    /* try { // try from 01413120 to 0141312f has its CatchHandler @ 01413344 */
      if (((uVar4 & 0xf) != 0) &&
         ((((uVar4 & 0xf) != 0xc || (iVar6 = FUN_01609de8(puVar14,1,0xc), iVar6 < 1)) &&
          (uVar16 = FUN_0192a8b0(0xf,puVar14), (uVar16 & 0xf) != 0)))) {
                    /* try { // try from 0141314c to 0141315b has its CatchHandler @ 01413344 */
        FUN_01609de8(puVar14,0x7fffffff,0xf);
      }
    }
    goto LAB_014132bc;
  }
  if ((PTR_PTR_019a5448[0x10] & 0xe) == 0) goto LAB_014132bc;
                    /* try { // try from 01412fb8 to 01412fbf has its CatchHandler @ 01413364 */
  __s = (char *)FUN_007c4c04(param_2);
                    /* try { // try from 01412fc4 to 01412fcb has its CatchHandler @ 01413368 */
  uVar5 = FUN_014122d4(param_2);
  switch(uVar5) {
  case 0:
    uVar10 = 0x617254;
    uVar4 = 0x72656b63;
    goto LAB_01413264;
  case 1:
    uVar7 = 6;
    cStack_49 = '\0';
    local_50 = 0x70614d0c;
    cStack_4c = 'p';
    uStack_4b = 0x7265;
    break;
  case 2:
    local_47 = CONCAT22(local_47._2_2_,0x72);
    local_50._1_3_ = (undefined3)s_VegaCoarseLocalizer_00384aca._10_8_;
    local_50 = CONCAT31(local_50._1_3_,0x12);
    cStack_4c = SUB81(s_VegaCoarseLocalizer_00384aca._10_8_,3);
    uStack_4b = SUB82(s_VegaCoarseLocalizer_00384aca._10_8_,4);
    cStack_49 = SUB81(s_VegaCoarseLocalizer_00384aca._10_8_,6);
    cStack_48 = SUB81(s_VegaCoarseLocalizer_00384aca._10_8_,7);
    uVar7 = 9;
    break;
  case 3:
    local_47 = local_47 & 0xffffff00;
    local_50 = 0x61754710;
    cStack_4c = 'r';
    uStack_4b = 0x6964;
    cStack_49 = 'a';
    cStack_48 = 'n';
    uVar7 = 8;
    break;
  case 4:
    uVar10 = 0x796c4f;
    uVar4 = 0x7375706d;
    goto LAB_01413264;
  case 5:
    local_43 = 0;
    local_47 = 0x656e6968;
    local_50._1_3_ = (undefined3)s_LocalizationStateMachine_003a16b9._12_8_;
    local_50 = CONCAT31(local_50._1_3_,0x18);
    cStack_4c = SUB81(s_LocalizationStateMachine_003a16b9._12_8_,3);
    uStack_4b = SUB82(s_LocalizationStateMachine_003a16b9._12_8_,4);
    cStack_49 = SUB81(s_LocalizationStateMachine_003a16b9._12_8_,6);
    cStack_48 = SUB81(s_LocalizationStateMachine_003a16b9._12_8_,7);
    uVar7 = 0xc;
    break;
  case 6:
    uVar4 = 0x6f68;
    uVar10 = 0x636e41;
    goto LAB_01413260;
  case 7:
    uVar4 = 0x6f73;
    uVar10 = 0x6e6553;
LAB_01413260:
    uVar4 = uVar4 | 0x73720000;
LAB_01413264:
    cStack_48 = '\0';
    local_50 = CONCAT31(uVar10,0xe);
    cStack_4c = (char)uVar4;
    uStack_4b = (undefined2)(uVar4 >> 8);
    cStack_49 = (char)(uVar4 >> 0x18);
    uVar7 = 7;
    break;
  default:
    goto switchD_01412fec_default;
  }
  sVar8 = strlen(__s);
                    /* try { // try from 01413288 to 014132ab has its CatchHandler @ 0141334c */
  FUN_006df068(PTR_PTR_019a5448,2,
               "Throwing away event {} from service {} as we are currently dumping the state.",0x4d,
               __s,sVar8,(long)&local_50 + 1,uVar7);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
LAB_014132bc:
  puVar14 = local_38;
  if (local_30 != '\0') {
    if (local_38 == (ulong *)0x0) {
      FUN_01414678(&local_38);
switchD_01412fec_default:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 01413340 to 01413343 has its CatchHandler @ 01413368 */
      abort();
    }
    uVar4 = FUN_0192a7f0(0xffffffe0,local_38);
                    /* try { // try from 014132f8 to 01413307 has its CatchHandler @ 0141336c */
    if ((((uVar4 & 0xe) != 0) &&
        (((uVar4 & 0xe) != 0xc || (iVar6 = FUN_01609de8(puVar14,1,0xc), iVar6 < 1)))) &&
       (uVar16 = FUN_0192a8b0(0xe,puVar14), (uVar16 & 0xe) != 0)) {
                    /* try { // try from 01413324 to 0141333f has its CatchHandler @ 0141336c */
      FUN_01609de8(puVar14,0x7fffffff,0xe);
    }
  }
  return;
}


// ==== 014133f4  FUN_014133f4  size=3596

/* WARNING: Type propagation algorithm not settling */

void FUN_014133f4(long param_1,long param_2)

{
  ulong *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined **ppuVar7;
  undefined2 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long lVar20;
  char *pcVar21;
  size_t sVar22;
  uint7 *__dest;
  int *piVar23;
  undefined1 *__dest_00;
  undefined *puVar24;
  undefined *puVar25;
  long lVar26;
  byte bVar27;
  ulong uVar28;
  ulong uVar29;
  long lVar30;
  long lVar31;
  long *plVar32;
  ulong local_248 [2];
  void *local_238;
  ulong local_230;
  ulong local_228;
  uint local_200 [2];
  byte local_1f8;
  uint7 uStack_1f7;
  undefined1 uStack_1f0;
  undefined1 uStack_1ef;
  undefined1 uStack_1ee;
  undefined2 uStack_1ed;
  undefined1 uStack_1eb;
  undefined2 uStack_1ea;
  uint7 *local_1e8;
  undefined *local_1d0 [8];
  undefined *local_190;
  code *local_188;
  undefined2 uStack_180;
  undefined4 uStack_17c;
  undefined2 uStack_178;
  undefined2 uStack_176;
  undefined4 uStack_174;
  undefined2 uStack_170;
  undefined4 local_16c;
  undefined8 local_168;
  undefined *local_160 [3];
  undefined8 uStack_148;
  undefined4 auStack_140 [30];
  undefined *local_c8;
  byte local_c0;
  undefined1 uStack_bf;
  undefined1 uStack_be;
  uint5 uStack_bd;
  undefined1 uStack_b8;
  undefined1 uStack_b7;
  undefined1 uStack_b6;
  undefined2 uStack_b5;
  undefined1 uStack_b3;
  undefined2 uStack_b2;
  undefined1 *local_b0;
  long local_a8;
  undefined8 local_a0;
  undefined4 local_98 [2];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  lVar16 = FUN_017653d8();
  lVar17 = FUN_018f5390();
  local_1d0[2] = (undefined *)0x0;
  local_1d0[3] = (undefined *)0x0;
  local_98[0] = 5;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  local_70 = 0x3f800000;
  local_1d0[0]._0_4_ = 1;
  local_1d0[1] = (undefined *)0x0;
                    /* try { // try from 0141346c to 0141347f has its CatchHandler @ 01414284 */
  uVar18 = FUN_0147e128(local_98,"messages","");
  FUN_0147dbac(uVar18,local_1d0);
  FUN_0147da84(local_1d0);
  puVar1 = (ulong *)(param_1 + 0x78);
  uVar28 = *puVar1;
  uVar14 = (uint)uVar28;
  local_1d0[0] = (undefined *)CONCAT44(local_1d0[0]._4_4_,uVar14);
  if ((uVar28 & 0xfffffae0) == 0) {
    uVar12 = FUN_0192a4c0(uVar28 & 0xffffffff,uVar14 & 0xffffffdf | 0x80,puVar1);
    if (uVar12 == uVar14) goto LAB_014134dc;
    local_1d0[0] = (undefined *)CONCAT44(local_1d0[0]._4_4_,uVar12);
  }
                    /* try { // try from 014134c8 to 014134db has its CatchHandler @ 0141420c */
  FUN_006b83f0(puVar1,local_1d0,0xe0,&local_c8);
LAB_014134dc:
  *(undefined1 *)(param_1 + 0x70) = 1;
  uVar29 = *puVar1;
  uVar28 = FUN_0192a4c0(uVar29 & 0xffffffff,((uint)uVar29 & 0xfffffe60) + 0x800,puVar1);
  if ((uint)uVar28 != (uint)uVar29) {
    do {
      uVar14 = (uint)uVar28;
      uVar29 = uVar28 & 0xffffffff;
      uVar28 = FUN_0192a4c0(uVar28,(uVar14 & 0xfffffe60) + 0x800,puVar1);
    } while ((uint)uVar28 != uVar14);
  }
  if ((uVar29 & 0xf) != 0) {
                    /* try { // try from 0141353c to 0141354b has its CatchHandler @ 01414218 */
    FUN_01609de8(puVar1,0x7fffffff,0xf);
  }
  plVar32 = *(long **)(param_1 + 0x18);
  lVar16 = SUB168(SEXT816(lVar16) * SEXT816(-0x20c49ba5e353f7cf),8);
  lVar17 = ((lVar16 >> 7) - (lVar16 >> 0x3f)) + lVar17;
  if (plVar32 != (long *)0x0) {
    puVar24 = *(undefined **)(PTR_PTR_01997f68 + 8);
    puVar25 = *(undefined **)PTR_PTR_01997f68;
    uVar18 = *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
    uVar4 = *(undefined8 *)(PTR_PTR_01997f68 + 0x18);
    ppuVar7 = local_1d0 + 1;
    puVar2 = PTR_DAT_01997f60 + 0x40;
    puVar3 = PTR_DAT_01997938 + 0x10;
    do {
      lVar16 = plVar32[7];
      if (lVar16 != 0) {
        lVar31 = 0;
        do {
          lVar30 = plVar32[6];
          uVar28 = plVar32[8];
          lVar20 = plVar32[9];
          local_c8 = (undefined *)CONCAT44(local_c8._4_4_,5);
          uStack_b8 = 0;
          uStack_b7 = 0;
          uStack_b6 = 0;
          uStack_b5 = 0;
          uStack_b3 = 0;
          uStack_b2 = 0;
          local_c0 = 0;
          uStack_bf = 0;
          uStack_be = 0;
          uStack_bd = 0;
          local_a8 = 0;
          local_b0 = (undefined1 *)0x0;
          local_a0 = 0x3f800000;
          local_1d0[0] = puVar24;
          local_160[0] = puVar2;
          *(undefined8 *)((long)local_1d0 + *(long *)(puVar24 + -0x18)) = uVar18;
          lVar26 = *(long *)(local_1d0[0] + -0x18);
                    /* try { // try from 0141368c to 01413697 has its CatchHandler @ 01414370 */
          FUN_018f68dc((long)local_1d0 + lVar26,ppuVar7);
          *(undefined8 *)((long)&uStack_148 + lVar26) = 0;
          *(undefined4 *)((long)auStack_140 + lVar26) = 0xffffffff;
          local_1d0[0] = PTR_DAT_01997f60 + 0x18;
          local_160[0] = PTR_DAT_01997f60 + 0x40;
                    /* try { // try from 014136bc to 014136c3 has its CatchHandler @ 01414378 */
          FUN_018f6ed4(ppuVar7);
          local_188 = (code *)0x0;
          uStack_174 = 0;
          uStack_176 = 0;
          uStack_178 = 0;
          uVar29 = 0;
          if (uVar28 != 0) {
            uVar29 = (ulong)(lVar31 + lVar20) / uVar28;
          }
          lVar26 = (lVar31 + lVar20) - uVar29 * uVar28;
          local_168 = CONCAT44(local_168._4_4_,0x10);
          local_1d0[1] = puVar3;
                    /* try { // try from 014136f0 to 014136ff has its CatchHandler @ 014143d8 */
          uVar19 = FUN_01412294(*(undefined8 *)(lVar30 + lVar26 * 8));
          FUN_018f91a8(local_1d0,uVar19);
                    /* try { // try from 01413704 to 01413707 has its CatchHandler @ 0141434c */
          lVar20 = FUN_006edf94(*(undefined8 *)(lVar30 + lVar26 * 8));
          local_200[0] = 4;
          local_1f8 = (byte)(lVar20 / 1000);
          uStack_1f7 = (uint7)((ulong)(lVar20 / 1000) >> 8);
                    /* try { // try from 01413730 to 01413743 has its CatchHandler @ 01414380 */
          uVar19 = FUN_0147e128(&local_c8,"ts_proc","");
          FUN_0147dbac(uVar19,local_200);
          FUN_0147da84(local_200);
                    /* try { // try from 01413754 to 01413763 has its CatchHandler @ 014143a0 */
          uVar19 = FUN_0147e128(&local_c8,"ts_proc","");
          local_230 = CONCAT44(local_230._4_4_,4);
                    /* try { // try from 01413770 to 0141377b has its CatchHandler @ 0141435c */
          local_228 = lVar17;
          FUN_014144c0(local_200,uVar19,&local_230);
                    /* try { // try from 0141377c to 0141378f has its CatchHandler @ 0141438c */
          uVar19 = FUN_0147e128(&local_c8,"ts","");
          FUN_0147dbac(uVar19,local_200);
          FUN_0147da84(local_200);
          FUN_0147da84(&local_230);
                    /* try { // try from 014137a8 to 014137b3 has its CatchHandler @ 01414368 */
          FUN_018fa158(local_248,ppuVar7);
          local_1e8 = (uint7 *)local_238;
          uVar28 = local_248[1];
          local_200[0] = 6;
          local_248[1] = 0;
          local_238 = (void *)0x0;
          uStack_1f0 = (undefined1)uVar28;
          uStack_1ef = (undefined1)(uVar28 >> 8);
          uStack_1ee = (undefined1)(uVar28 >> 0x10);
          uStack_1ed = (undefined2)(uVar28 >> 0x18);
          uStack_1eb = (undefined1)(uVar28 >> 0x28);
          uStack_1ea = (undefined2)(uVar28 >> 0x30);
          local_1f8 = (byte)local_248[0];
          uStack_1f7 = (uint7)(local_248[0] >> 8);
          local_248[0] = 0;
                    /* try { // try from 014137d4 to 014137e7 has its CatchHandler @ 014143a8 */
          uVar19 = FUN_0147e128(&local_c8,&DAT_003a709c,&DAT_003a709f);
          FUN_0147dbac(uVar19,local_200);
          FUN_0147da84(local_200);
          if ((local_248[0] & 1) != 0) {
            free(local_238);
          }
                    /* try { // try from 0141380c to 0141380f has its CatchHandler @ 01414384 */
          uVar13 = FUN_007ab3a8(*(undefined8 *)(lVar30 + lVar26 * 8));
          bVar27 = 0xe;
          uVar19 = 0x72000000000000;
          uVar28 = 0x656b63617254;
          uVar8 = 0;
          uVar9 = 0;
          uVar10 = 0;
          uVar11 = 0;
          switch(uVar13) {
          case 0:
            break;
          case 1:
            uVar19 = 0;
            bVar27 = 0xc;
            uVar28 = 0x72657070614d;
            uVar8 = 0;
            uVar9 = 0;
            uVar10 = 0;
            uVar11 = 0;
            break;
          case 2:
            bVar27 = 0x12;
            uVar19 = 0x7a000000000000;
            uVar28 = 0x696c61636f4c;
            uVar8 = 0;
            uVar9 = 0x72;
            uVar10 = 0;
            uVar11 = 0x65;
            break;
          case 3:
            bVar27 = 0x10;
            uVar19 = 0x61000000000000;
            uVar28 = 0x696472617547;
            uVar8 = 0;
            uVar9 = 0;
            uVar10 = 0;
            uVar11 = 0x6e;
            break;
          case 4:
            bVar27 = 0xe;
            uVar19 = 0x73000000000000;
            uVar28 = 0x75706d796c4f;
            uVar8 = 0;
            uVar9 = 0;
            uVar10 = 0;
            uVar11 = 0;
            break;
          case 5:
            bVar27 = 0x18;
            uVar19 = 0x61000000000000;
            uVar28 = 0x4d6574617453;
            uVar8 = 0x656e;
            uVar9 = 0x68;
            uVar10 = 0x69;
            uVar11 = 99;
            break;
          case 6:
            uVar28 = 0x68636e41;
            goto LAB_01413934;
          case 7:
            uVar28 = 0x736e6553;
LAB_01413934:
            bVar27 = 0xe;
            uVar19 = 0x73000000000000;
            uVar28 = uVar28 | 0x726f00000000;
            uVar8 = 0;
            uVar9 = 0;
            uVar10 = 0;
            uVar11 = 0;
            break;
          default:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 014141dc to 014141df has its CatchHandler @ 01414338 */
            abort();
          }
          uStack_1f0 = uVar11;
          uStack_1ee = uVar10;
          uStack_1ef = uVar9;
          uStack_1ed = uVar8;
          uStack_1f7 = (uint7)uVar19 | (uint7)uVar28;
          local_200[0] = 6;
          uStack_1eb = 0;
          uStack_1ea = 0;
          local_1e8 = (uint7 *)0x0;
                    /* try { // try from 01413980 to 01413993 has its CatchHandler @ 01414358 */
          local_1f8 = bVar27;
          uVar19 = FUN_0147e128(&local_c8,"service","");
          FUN_0147dbac(uVar19,local_200);
          FUN_0147da84(local_200);
                    /* try { // try from 014139a8 to 014139f7 has its CatchHandler @ 014143d0 */
          pcVar21 = (char *)FUN_006f338c(*(undefined8 *)(lVar30 + lVar26 * 8));
          local_200[0] = 6;
          local_1f8 = 0;
          uStack_1f7 = 0;
          sVar22 = strlen(pcVar21);
          if (0xffffffffffffffef < sVar22) {
                    /* try { // try from 014141a0 to 014141a7 has its CatchHandler @ 014143c8 */
                    /* WARNING: Subroutine does not return */
            FUN_0191156c(&local_1f8);
          }
          if (sVar22 < 0x17) {
            local_1f8 = (byte)((int)sVar22 << 1);
            __dest = &uStack_1f7;
            if (sVar22 != 0) goto LAB_01413a08;
          }
          else {
            uVar28 = sVar22 + 0x10 & 0xfffffffffffffff0;
            __dest = (uint7 *)FUN_0068b3fc(uVar28);
            local_1f8 = (byte)uVar28 | 1;
            uStack_1f0 = (undefined1)sVar22;
            uStack_1ef = (undefined1)(sVar22 >> 8);
            uStack_1ee = (undefined1)(sVar22 >> 0x10);
            uStack_1ed = (undefined2)(sVar22 >> 0x18);
            uStack_1eb = (undefined1)(sVar22 >> 0x28);
            uStack_1ea = (undefined2)(sVar22 >> 0x30);
            uStack_1f7 = (uint7)(uVar28 >> 8);
            local_1e8 = __dest;
LAB_01413a08:
            memcpy(__dest,pcVar21,sVar22);
          }
          *(undefined1 *)((long)__dest + sVar22) = 0;
                    /* try { // try from 01413a1c to 01413a2f has its CatchHandler @ 01414354 */
          uVar19 = FUN_0147e128(&local_c8,"event","");
          FUN_0147dbac(uVar19,local_200);
          FUN_0147da84(local_200);
                    /* try { // try from 01413a54 to 01413a5b has its CatchHandler @ 01414340 */
          (**(code **)(**(long **)(lVar30 + lVar26 * 8) + 0x10))(local_200);
                    /* try { // try from 01413a5c to 01413acb has its CatchHandler @ 014143e0 */
          uVar19 = FUN_0147e128(&local_c8,"additional_data","");
          FUN_0147dbac(uVar19,local_200);
          piVar23 = (int *)FUN_0147e128(local_98,"messages","");
          if (*piVar23 != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 014141b4 to 014141b7 has its CatchHandler @ 01414348 */
            FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708);
          }
          uVar28 = *(ulong *)(piVar23 + 4);
          if (uVar28 < *(ulong *)(piVar23 + 6)) {
            FUN_0147d688(uVar28,&local_c8);
            *(ulong *)(piVar23 + 4) = uVar28 + 0x30;
          }
          else {
            FUN_00b9420c(piVar23 + 2,&local_c8);
          }
          FUN_0147da84(local_200);
          local_1d0[0] = puVar25;
          *(undefined8 *)((long)local_1d0 + *(long *)(puVar25 + -0x18)) = uVar4;
          local_1d0[1] = PTR_DAT_01997938 + 0x10;
          if (((ulong)local_188 & 1) != 0) {
            free((void *)CONCAT44(uStack_174,CONCAT22(uStack_176,uStack_178)));
          }
          FUN_018f6ec0(ppuVar7);
          FUN_0068f824(local_1d0,PTR_PTR_01997f68 + 8);
          thunk_FUN_018f67a0(local_160);
          FUN_0147da84(&local_c8);
          lVar31 = lVar31 + 1;
        } while (lVar16 != lVar31);
      }
      plVar32 = (long *)*plVar32;
    } while (plVar32 != (long *)0x0);
  }
  lVar16 = *(long *)(param_1 + 0x50);
  if (lVar16 != 0) {
    lVar31 = 0;
    do {
      uVar29 = *(ulong *)(param_1 + 0x58);
      local_1d0[0] = (undefined *)CONCAT44(local_1d0[0]._4_4_,5);
      local_1d0[2] = (undefined *)0x0;
      local_1d0[1] = (undefined *)0x0;
      local_1d0[4] = (undefined *)0x0;
      local_1d0[3] = (undefined *)0x0;
      uVar28 = lVar31 + *(long *)(param_1 + 0x60);
      uVar5 = 0;
      if (uVar29 != 0) {
        uVar5 = uVar28 / uVar29;
      }
      lVar26 = *(long *)(param_1 + 0x48) + (uVar28 - uVar5 * uVar29) * 0x18;
      local_1d0[5] = (undefined *)0x3f800000;
                    /* try { // try from 01413ba4 to 01413bab has its CatchHandler @ 014142cc */
      lVar20 = FUN_006f338c(lVar26);
      lVar20 = lVar20 / 1000;
      local_c8._0_4_ = 4;
      local_c0 = (byte)lVar20;
      uStack_bf = (undefined1)((ulong)lVar20 >> 8);
      uStack_be = (undefined1)((ulong)lVar20 >> 0x10);
      uStack_bd = (uint5)((ulong)lVar20 >> 0x18);
                    /* try { // try from 01413bd0 to 01413be3 has its CatchHandler @ 014142d0 */
      uVar18 = FUN_0147e128(local_1d0,"ts_proc","");
      FUN_0147dbac(uVar18,&local_c8);
      FUN_0147da84(&local_c8);
                    /* try { // try from 01413bf4 to 01413c03 has its CatchHandler @ 014142d4 */
      uVar18 = FUN_0147e128(local_1d0,"ts_proc","");
      local_200[0] = 4;
      local_1f8 = (byte)lVar17;
      uStack_1f7 = (uint7)((ulong)lVar17 >> 8);
                    /* try { // try from 01413c10 to 01413c1b has its CatchHandler @ 014142d8 */
      FUN_014144c0(&local_c8,uVar18,local_200);
                    /* try { // try from 01413c1c to 01413c2f has its CatchHandler @ 014142e0 */
      uVar18 = FUN_0147e128(local_1d0,"ts","");
      FUN_0147dbac(uVar18,&local_c8);
      FUN_0147da84(&local_c8);
      FUN_0147da84(local_200);
      local_c8._0_4_ = 6;
      uStack_bd = 0;
      local_c0 = 2;
      uStack_bf = 0x2d;
      uStack_be = 0;
                    /* try { // try from 01413c5c to 01413c6f has its CatchHandler @ 014142f8 */
      uVar18 = FUN_0147e128(local_1d0,&DAT_003a709c,&DAT_003a709f);
      FUN_0147dbac(uVar18,&local_c8);
      FUN_0147da84(&local_c8);
                    /* try { // try from 01413c80 to 01413c87 has its CatchHandler @ 014142fc */
      uVar13 = FUN_014122d4(lVar26);
      bVar27 = 0xe;
      uVar18 = 0x72000000000000;
      uVar28 = 0x656b63617254;
      uVar9 = 0;
      uVar10 = 0;
      uVar8 = 0;
      uVar11 = 0;
      switch(uVar13) {
      case 0:
        break;
      case 1:
        uVar18 = 0;
        bVar27 = 0xc;
        uVar28 = 0x72657070614d;
        uVar9 = 0;
        uVar10 = 0;
        uVar8 = 0;
        uVar11 = 0;
        break;
      case 2:
        bVar27 = 0x12;
        uVar18 = 0x7a000000000000;
        uVar28 = 0x696c61636f4c;
        uVar9 = 0x72;
        uVar10 = 0;
        uVar8 = 0;
        uVar11 = 0x65;
        break;
      case 3:
        bVar27 = 0x10;
        uVar18 = 0x61000000000000;
        uVar28 = 0x696472617547;
        uVar9 = 0;
        uVar10 = 0;
        uVar8 = 0;
        uVar11 = 0x6e;
        break;
      case 4:
        bVar27 = 0xe;
        uVar18 = 0x73000000000000;
        uVar28 = 0x75706d796c4f;
        uVar9 = 0;
        uVar10 = 0;
        uVar8 = 0;
        uVar11 = 0;
        break;
      case 5:
        bVar27 = 0x18;
        uVar18 = 0x61000000000000;
        uVar28 = 0x4d6574617453;
        uVar9 = 0x68;
        uVar10 = 0x69;
        uVar8 = 0x656e;
        uVar11 = 99;
        break;
      case 6:
        uVar28 = 0x68636e41;
        goto LAB_01413dac;
      case 7:
        uVar28 = 0x736e6553;
LAB_01413dac:
        bVar27 = 0xe;
        uVar18 = 0x73000000000000;
        uVar28 = uVar28 | 0x726f00000000;
        uVar9 = 0;
        uVar10 = 0;
        uVar8 = 0;
        uVar11 = 0;
        break;
      default:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 014141f8 to 014141fb has its CatchHandler @ 01414294 */
        abort();
      }
      uStack_b8 = uVar11;
      uStack_b5 = uVar8;
      uStack_b6 = uVar10;
      uStack_b7 = uVar9;
      uStack_bd = (uint5)((ulong)uVar18 >> 0x10) | (uint5)(uVar28 >> 0x10);
      local_c8._0_4_ = 6;
      uStack_bf = (undefined1)uVar28;
      uStack_be = (undefined1)(uVar28 >> 8);
      uStack_b3 = 0;
      uStack_b2 = 0;
      local_b0 = (undefined1 *)0x0;
                    /* try { // try from 01413df8 to 01413e0b has its CatchHandler @ 01414300 */
      local_c0 = bVar27;
      uVar18 = FUN_0147e128(local_1d0,"service","");
      FUN_0147dbac(uVar18,&local_c8);
      FUN_0147da84(&local_c8);
                    /* try { // try from 01413e1c to 01413e73 has its CatchHandler @ 01414324 */
      pcVar21 = (char *)FUN_007c4c04(lVar26);
      local_c8 = (undefined *)CONCAT44(local_c8._4_4_,6);
      local_c0 = 0;
      uStack_bf = 0;
      uStack_be = 0;
      uStack_bd = 0;
      sVar22 = strlen(pcVar21);
      if (0xffffffffffffffef < sVar22) {
                    /* try { // try from 014141e0 to 014141e7 has its CatchHandler @ 0141431c */
                    /* WARNING: Subroutine does not return */
        FUN_0191156c(&local_c0);
      }
      if (sVar22 < 0x17) {
        local_c0 = (byte)((int)sVar22 << 1);
        __dest_00 = &uStack_bf;
        if (sVar22 != 0) goto LAB_01413e90;
      }
      else {
        uVar28 = sVar22 + 0x10 & 0xfffffffffffffff0;
        __dest_00 = (undefined1 *)FUN_0068b3fc(uVar28);
        local_c0 = (byte)uVar28 | 1;
        uStack_bf = (undefined1)(uVar28 >> 8);
        uStack_be = (undefined1)(uVar28 >> 0x10);
        uStack_bd = (uint5)(uVar28 >> 0x18);
        uStack_b8 = (undefined1)sVar22;
        uStack_b7 = (undefined1)(sVar22 >> 8);
        uStack_b6 = (undefined1)(sVar22 >> 0x10);
        uStack_b5 = (undefined2)(sVar22 >> 0x18);
        uStack_b3 = (undefined1)(sVar22 >> 0x28);
        uStack_b2 = (undefined2)(sVar22 >> 0x30);
        local_b0 = __dest_00;
LAB_01413e90:
        memcpy(__dest_00,pcVar21,sVar22);
      }
      __dest_00[sVar22] = 0;
                    /* try { // try from 01413ea4 to 01413eb7 has its CatchHandler @ 01414304 */
      uVar18 = FUN_0147e128(local_1d0,"event","");
      FUN_0147dbac(uVar18,&local_c8);
      FUN_0147da84(&local_c8);
      local_c8 = (undefined *)((ulong)local_c8 & 0xffffffff00000000);
      local_c0 = 0;
      uStack_bf = 0;
      uStack_be = 0;
      uStack_bd = 0;
                    /* try { // try from 01413ed0 to 01413ee3 has its CatchHandler @ 01414308 */
      uVar18 = FUN_0147e128(local_1d0,"additional_data","");
      FUN_0147dbac(uVar18,&local_c8);
      FUN_0147da84(&local_c8);
                    /* try { // try from 01413ef4 to 01413f2f has its CatchHandler @ 01414320 */
      piVar23 = (int *)FUN_0147e128(local_98,"messages","");
      if (*piVar23 != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 014141f4 to 014141f7 has its CatchHandler @ 01414318 */
        FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708);
      }
      uVar28 = *(ulong *)(piVar23 + 4);
      if (uVar28 < *(ulong *)(piVar23 + 6)) {
        FUN_0147d688(uVar28,local_1d0);
        *(ulong *)(piVar23 + 4) = uVar28 + 0x30;
      }
      else {
        FUN_00b9420c(piVar23 + 2,local_1d0);
      }
      FUN_0147da84(local_1d0);
      lVar31 = lVar31 + 1;
    } while (lVar16 != lVar31);
  }
                    /* try { // try from 01413f44 to 01413f4b has its CatchHandler @ 01414214 */
  if (((((*puVar1 & 0x300) == 0) || (uVar28 = FUN_01437120(puVar1), (uVar28 & 1) == 0)) &&
      (uVar14 = FUN_0192a7f0(0xfffff800,puVar1), (uVar14 & 0xfffff810) == 0x810)) &&
     (uVar14 = FUN_0192a8b0(0x10,puVar1), (uVar14 >> 4 & 1) != 0)) {
                    /* try { // try from 014141c8 to 014141d7 has its CatchHandler @ 01414214 */
    FUN_01609de8(puVar1,0x7fffffff,0x10);
  }
  uVar28 = *puVar1;
  uVar12 = (uint)uVar28;
  uVar14 = uVar12;
  if (((uVar28 & 0xfffffae0) != 0) ||
     (local_1d0[0]._0_4_ = uVar12,
     uVar14 = FUN_0192a4c0(uVar28 & 0xffffffff,uVar12 & 0xffffffdf | 0x80,puVar1), uVar14 != uVar12)
     ) {
                    /* try { // try from 01413fa4 to 01413fb7 has its CatchHandler @ 01414204 */
    local_1d0[0]._0_4_ = uVar14;
    FUN_006b83f0(puVar1,local_1d0,0xe0,&local_c8);
  }
  *(undefined1 *)(param_1 + 0x70) = 0;
  uVar14 = FUN_0192a8b0(400,puVar1);
                    /* try { // try from 01414160 to 0141416f has its CatchHandler @ 01414200 */
  if ((((uVar14 & 0xf) != 0) &&
      (((uVar14 & 0xf) != 0xc || (iVar15 = FUN_01609de8(puVar1,1,0xc), iVar15 < 1)))) &&
     (uVar28 = FUN_0192a8b0(0xf,puVar1), (uVar28 & 0xf) != 0)) {
                    /* try { // try from 0141418c to 0141419b has its CatchHandler @ 01414200 */
    FUN_01609de8(puVar1,0x7fffffff,0xf);
  }
  local_1d0[1] = (undefined *)((ulong)local_1d0[1] & 0xffffff0000000000);
  uStack_180 = 0x100;
  local_190 = PTR_FUN_0199d710;
  local_188 = (code *)0x0;
  local_1d0[0] = DAT_004180c0;
  uStack_17c = 0;
  uStack_178 = 0;
  uStack_176 = 0;
  uStack_174 = 0;
  uStack_170 = 0;
  local_16c = 100;
  local_168 = 0;
  local_160[0] = (undefined *)0x0;
                    /* try { // try from 01414010 to 0141401f has its CatchHandler @ 0141427c */
  FUN_01437240(local_200,local_98,local_1d0);
  puVar3 = PTR_DAT_01997928;
  local_b0 = *(undefined1 **)(param_2 + 0x10);
  uStack_b8 = SUB81(local_b0,0);
  uStack_b7 = (undefined1)((ulong)local_b0 >> 8);
  uStack_b6 = (undefined1)((ulong)local_b0 >> 0x10);
  uStack_b5 = (undefined2)((ulong)local_b0 >> 0x18);
  uStack_b3 = (undefined1)((ulong)local_b0 >> 0x28);
  uStack_b2 = (undefined2)((ulong)local_b0 >> 0x30);
  puVar2 = PTR_DAT_01997928 + 0x10;
                    /* try { // try from 01414040 to 014140ef has its CatchHandler @ 01414298 */
  local_c8 = puVar2;
  local_a8 = param_2;
  FUN_0068fde8(&local_c8,"DumpsysLoggerJsonStart\n",0x17,0,&local_230,0);
  local_228 = (ulong)((byte)local_200[0] >> 1);
  local_230 = (ulong)local_200 | 1;
  if ((local_200[0] & 1) != 0) {
    local_228 = CONCAT71(uStack_1f7,local_1f8);
    local_230 = CONCAT26(uStack_1ea,
                         CONCAT15(uStack_1eb,
                                  CONCAT23(uStack_1ed,
                                           CONCAT12(uStack_1ee,CONCAT11(uStack_1ef,uStack_1f0)))));
  }
  local_b0 = *(undefined1 **)(param_2 + 0x10);
  uStack_b8 = SUB81(local_b0,0);
  uStack_b7 = (undefined1)((ulong)local_b0 >> 8);
  uStack_b6 = (undefined1)((ulong)local_b0 >> 0x10);
  uStack_b5 = (undefined2)((ulong)local_b0 >> 0x18);
  uStack_b3 = (undefined1)((ulong)local_b0 >> 0x28);
  uStack_b2 = (undefined2)((ulong)local_b0 >> 0x30);
  local_c8 = puVar2;
  local_a8 = param_2;
  FUN_0068fde8(&local_c8,"{:s}\n",5,0xd,&local_230,0);
  local_b0 = *(undefined1 **)(param_2 + 0x10);
  local_c8 = puVar3 + 0x10;
  uStack_b8 = SUB81(local_b0,0);
  uStack_b7 = (undefined1)((ulong)local_b0 >> 8);
  uStack_b6 = (undefined1)((ulong)local_b0 >> 0x10);
  uStack_b5 = (undefined2)((ulong)local_b0 >> 0x18);
  uStack_b3 = (undefined1)((ulong)local_b0 >> 0x28);
  uStack_b2 = (undefined2)((ulong)local_b0 >> 0x30);
  local_a8 = param_2;
  FUN_0068fde8(&local_c8,"DumpsysLoggerJsonEnd\n",0x15,0,&local_230,0);
  if ((local_200[0] & 1) != 0) {
    free((void *)CONCAT26(uStack_1ea,
                          CONCAT15(uStack_1eb,
                                   CONCAT23(uStack_1ed,
                                            CONCAT12(uStack_1ee,CONCAT11(uStack_1ef,uStack_1f0))))))
    ;
  }
  if (local_188 != (code *)0x0) {
    (*local_188)(1,local_1d0 + 2,0);
  }
  FUN_0147da84(local_98);
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 014144c0  FUN_014144c0  size=204

void FUN_014144c0(undefined8 param_1,undefined8 param_2,int *param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  int local_88 [2];
  undefined1 auStack_80 [40];
  undefined1 auStack_58 [48];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  FUN_0147d494(local_88,param_2);
  if ((local_88[0] == 6) && (*param_3 == 6)) {
    uVar1 = (ulong)(*(byte *)(param_3 + 2) >> 1);
    lVar3 = (long)param_3 + 9;
    if ((*(byte *)(param_3 + 2) & 1) != 0) {
      uVar1 = *(ulong *)(param_3 + 4);
      lVar3 = *(long *)(param_3 + 6);
    }
                    /* try { // try from 01414528 to 0141453f has its CatchHandler @ 0141458c */
    FUN_01911f28(auStack_80,lVar3,uVar1);
  }
  else {
    FUN_014146fc(auStack_58,local_88,param_3);
    FUN_0147dbac(local_88,auStack_58);
    FUN_0147da84(auStack_58);
  }
  FUN_0147d688(param_1,local_88);
  FUN_0147da84(local_88);
  if (*(long *)(lVar2 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 01414678  FUN_01414678  size=48

undefined1  [16] FUN_01414678(long *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined1 auVar4 [16];
  
  if (*param_1 == 0) {
    FUN_014146a8(1);
    param_1 = (long *)FUN_014146c8();
  }
  uVar3 = 0x23;
  if ((char)param_1[1] == '\0') {
    uVar3 = 1;
  }
  FUN_014146a8(uVar3);
  uVar1 = FUN_014146c8();
  uVar2 = FUN_01913f04();
  auVar4._8_8_ = uVar2;
  auVar4._0_8_ = uVar1 & 0xffffffff;
  return auVar4;
}


// ==== 014146a8  FUN_014146a8  size=32

undefined1  [16] FUN_014146a8(ulong param_1)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  uVar1 = FUN_01913f04();
  auVar2._8_8_ = uVar1;
  auVar2._0_8_ = param_1 & 0xffffffff;
  return auVar2;
}


// ==== 014146c8  FUN_014146c8  size=52

void FUN_014146c8(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined1 auStack_30 [32];
  
  FUN_01914254(auStack_30,param_1,param_2);
                    /* try { // try from 014146e0 to 014146e7 has its CatchHandler @ 014146e8 */
  uVar1 = FUN_00f569d4(auStack_30);
                    /* catch() { ... } // from try @ 014146e0 with catch @ 014146e8 */
  thunk_FUN_019237ac(auStack_30);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 014146fc  FUN_014146fc  size=204

void FUN_014146fc(undefined4 *param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  uVar1 = *param_3;
  uVar2 = (ulong)uVar1;
  if ((*param_2 - 3U | uVar1 - 3) < 2) {
    if (*param_2 != 3) {
      if (uVar1 != 3) {
        lVar3 = *(long *)(param_2 + 2);
        lVar4 = *(long *)(param_3 + 2);
        *param_1 = 4;
        *(long *)(param_1 + 2) = lVar4 + lVar3;
        return;
      }
      FUN_00c5cdd4();
      uVar1 = *param_3;
      uVar2 = (ulong)uVar1;
    }
    if (uVar1 - 2 < 5) {
                    /* WARNING: Could not recover jumptable at 0x01414780. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_01414784 + (ulong)(byte)(&DAT_004b68c0)[uVar1 - 2] * 4))();
      return;
    }
  }
  else {
    FUN_0141482c("numeric");
  }
                    /* WARNING: Subroutine does not return */
  FUN_00b940e8("int/double/bool/string",uVar2 & 0xffffffff);
}


// ==== 0141482c  FUN_0141482c  size=100

void FUN_0141482c(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  byte local_48 [16];
  void *local_38;
  undefined1 auStack_30 [16];
  
  FUN_0068b254(local_48,param_1);
                    /* try { // try from 0141484c to 0141485f has its CatchHandler @ 01414878 */
  FUN_0147cd2c(auStack_30,local_48,param_2,param_3);
                    /* try { // try from 01414860 to 01414867 has its CatchHandler @ 01414868 */
  uVar1 = FUN_00b941b0(auStack_30);
                    /* catch() { ... } // from try @ 01414860 with catch @ 01414868 */
  FUN_019237ac(auStack_30);
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 01414894  FUN_01414894  size=648

long * FUN_01414894(long *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  ulong unaff_x24;
  undefined2 uVar12;
  undefined8 uVar13;
  long lVar14;
  
  uVar10 = param_1[1];
  iVar1 = *param_2;
  uVar11 = (ulong)iVar1;
  if (uVar10 != 0) {
    uVar13 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar10 
                                                  >> 8)),POPCOUNT((char)uVar10))))))));
    uVar12 = NEON_uaddlv(uVar13,1);
    uVar6 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x24 = uVar10 - 1 & uVar11;
      plVar9 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar9 != (long *)0x0) {
LAB_01414914:
        while ((plVar9 = (long *)*plVar9, plVar9 != (long *)0x0 &&
               ((plVar9[1] == uVar11 || ((plVar9[1] & uVar10 - 1) == unaff_x24))))) {
          if (*(int *)(plVar9 + 2) == iVar1) {
            return plVar9;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar11;
      if (uVar10 <= uVar11) {
        uVar2 = 0;
        if (uVar10 != 0) {
          uVar2 = uVar11 / uVar10;
        }
        unaff_x24 = uVar11 - uVar2 * uVar10;
      }
      plVar9 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar9 != (long *)0x0) {
        if (uVar6 < 2) goto LAB_01414914;
        while (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0) {
          uVar6 = plVar9[1];
          if (uVar6 != uVar11) {
            if (uVar10 <= uVar6) {
              uVar2 = 0;
              if (uVar10 != 0) {
                uVar2 = uVar6 / uVar10;
              }
              uVar6 = uVar6 - uVar2 * uVar10;
            }
            if (uVar6 != unaff_x24) break;
          }
          if ((int)plVar9[2] == iVar1) {
            return plVar9;
          }
        }
      }
    }
  }
  plVar9 = (long *)FUN_0068b3fc(0x58);
  *(undefined4 *)(plVar9 + 2) = *param_3;
  lVar3 = *(long *)(param_3 + 2);
  plVar9[3] = lVar3;
  lVar14 = *(long *)(param_3 + 4);
  plVar9[5] = *(long *)(param_3 + 6);
  plVar9[4] = lVar14;
  lVar7 = *(long *)(param_3 + 0xe);
  lVar8 = *(long *)(param_3 + 10);
  lVar14 = lVar14 - lVar3;
  lVar5 = 0;
  if (lVar14 != 0) {
    lVar5 = lVar3;
  }
  *(undefined8 *)(param_3 + 2) = 0;
  *(undefined8 *)(param_3 + 4) = 0;
  *(undefined8 *)(param_3 + 6) = 0;
  plVar9[6] = lVar5;
  plVar9[7] = lVar8;
  plVar9[8] = lVar14 >> 3;
  plVar9[9] = lVar7;
  *(undefined8 *)(param_3 + 10) = 0;
  *plVar9 = 0;
  plVar9[1] = uVar11;
  if ((uVar10 == 0) || (*(float *)(param_1 + 4) * (float)uVar10 < (float)(param_1[3] + 1))) {
    uVar10 = (ulong)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar10) {
      uVar6 = uVar10;
    }
                    /* try { // try from 01414a40 to 01414a47 has its CatchHandler @ 01414b1c */
    FUN_0076c588(param_1,uVar6);
    uVar10 = param_1[1];
    if ((uVar10 & uVar10 - 1) == 0) {
      unaff_x24 = uVar10 - 1 & uVar11;
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
      goto joined_r0x01414ab0;
    }
    if (uVar11 < uVar10) {
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + uVar11 * 8);
      unaff_x24 = uVar11;
      goto joined_r0x01414ab0;
    }
    uVar6 = 0;
    if (uVar10 != 0) {
      uVar6 = uVar11 / uVar10;
    }
    unaff_x24 = uVar11 - uVar6 * uVar10;
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
    if (plVar4 != (long *)0x0) goto LAB_014149cc;
LAB_01414a68:
    plVar4 = param_1 + 2;
    *plVar9 = *plVar4;
    *plVar4 = (long)plVar9;
    *(long **)(lVar5 + unaff_x24 * 8) = plVar4;
    if (*plVar9 == 0) goto LAB_01414af4;
    uVar11 = *(ulong *)(*plVar9 + 8);
    if ((uVar10 & uVar10 - 1) == 0) {
      uVar11 = uVar11 & uVar10 - 1;
    }
    else if (uVar10 <= uVar11) {
      uVar6 = 0;
      if (uVar10 != 0) {
        uVar6 = uVar11 / uVar10;
      }
      uVar11 = uVar11 - uVar6 * uVar10;
    }
    plVar4 = (long *)(*param_1 + uVar11 * 8);
  }
  else {
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
joined_r0x01414ab0:
    if (plVar4 == (long *)0x0) goto LAB_01414a68;
LAB_014149cc:
    *plVar9 = *plVar4;
  }
  *plVar4 = (long)plVar9;
LAB_01414af4:
  param_1[3] = param_1[3] + 1;
  return plVar9;
}


// ==== 01414b7c  FUN_01414b7c  size=160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01414b7c(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  long *plVar7;
  undefined8 local_50;
  undefined8 uStack_48;
  char *local_40;
  
  plVar7 = (long *)FUN_01920e78(0x28);
                    /* try { // try from 01414b9c to 01414ba3 has its CatchHandler @ 01414c74 */
  local_40 = (char *)FUN_0068b3fc(0x30);
  uStack_48 = _UNK_0040eef8;
  local_50 = _DAT_0040eef0;
  uVar5 = s_missing_stop_marker_to_terminate_00391336._32_8_;
  local_40[0x28] = '\0';
  uVar4 = s_missing_stop_marker_to_terminate_00391336._24_8_;
  uVar3 = s_missing_stop_marker_to_terminate_00391336._16_8_;
  uVar2 = s_missing_stop_marker_to_terminate_00391336._8_8_;
  uVar1 = s_missing_stop_marker_to_terminate_00391336._0_8_;
  *(undefined8 *)(local_40 + 0x20) = uVar5;
  puVar6 = PTR_DAT_019a3088;
  *(undefined8 *)(local_40 + 8) = uVar2;
  *(undefined8 *)local_40 = uVar1;
  *(undefined8 *)(local_40 + 0x18) = uVar4;
  *(undefined8 *)(local_40 + 0x10) = uVar3;
  *plVar7 = (long)(puVar6 + 0x28);
                    /* try { // try from 01414be4 to 01414beb has its CatchHandler @ 01414c40 */
  FUN_01911874(plVar7 + 1,&local_50);
  puVar6 = PTR_DAT_019a30a8;
  *(undefined4 *)(plVar7 + 4) = 1;
  *plVar7 = (long)(puVar6 + 0x28);
                    /* try { // try from 01414c04 to 01414c1b has its CatchHandler @ 01414c1c */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar7,PTR_DAT_019a30b0,FUN_0100db1c);
}


// ==== 01414c88  FUN_01414c88  size=64

void FUN_01414c88(void)

{
  undefined *puVar1;
  long *plVar2;
  
  plVar2 = (long *)FUN_01920e78(0x28);
  plVar2[2] = 0;
  plVar2[3] = 0;
  puVar1 = PTR_DAT_019a30a8;
  *(undefined4 *)(plVar2 + 4) = 2;
  *plVar2 = (long)(puVar1 + 0x28);
  plVar2[1] = 0;
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar2,PTR_DAT_019a30b0,FUN_0100db1c);
}


// ==== 01414cc8  FUN_01414cc8  size=64

void FUN_01414cc8(void)

{
  undefined *puVar1;
  long *plVar2;
  
  plVar2 = (long *)FUN_01920e78(0x28);
  plVar2[2] = 0;
  plVar2[3] = 0;
  puVar1 = PTR_DAT_019a30a8;
  *(undefined4 *)(plVar2 + 4) = 8;
  *plVar2 = (long)(puVar1 + 0x28);
  plVar2[1] = 0;
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar2,PTR_DAT_019a30b0,FUN_0100db1c);
}


// ==== 01414d08  FUN_01414d08  size=152

void FUN_01414d08(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  long *plVar2;
  undefined1 auStack_68 [24];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  plVar2 = (long *)FUN_01920e78(0x28);
  uStack_48 = 0;
  uStack_38 = 0;
                    /* try { // try from 01414d38 to 01414d53 has its CatchHandler @ 01414df8 */
  local_50 = param_1;
  local_40 = param_2;
  FUN_018808a0(auStack_68,"TProtocolException: {} exceeds size limit {}",0x2c,0x44,&local_50);
  *plVar2 = (long)(PTR_DAT_019a3088 + 0x28);
                    /* try { // try from 01414d68 to 01414d6f has its CatchHandler @ 01414dc4 */
  FUN_01911874(plVar2 + 1,auStack_68);
  puVar1 = PTR_DAT_019a30a8;
  *(undefined4 *)(plVar2 + 4) = 3;
  *plVar2 = (long)(puVar1 + 0x28);
                    /* try { // try from 01414d88 to 01414d9f has its CatchHandler @ 01414da0 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar2,PTR_DAT_019a30b0,FUN_0100db1c);
}


// ==== 01414e0c  FUN_01414e0c  size=148

void FUN_01414e0c(ulong param_1)

{
  undefined *puVar1;
  long *plVar2;
  undefined1 auStack_58 [24];
  ulong local_40 [2];
  
  plVar2 = (long *)FUN_01920e78(0x28);
  local_40[0] = param_1 & 0xff;
  local_40[1] = 0;
                    /* try { // try from 01414e38 to 01414e53 has its CatchHandler @ 01414ef8 */
  FUN_018808a0(auStack_58,"Attempt to interpret value {} as bool, probably the data is corrupted",
               0x45,2,local_40);
  *plVar2 = (long)(PTR_DAT_019a3088 + 0x28);
                    /* try { // try from 01414e68 to 01414e6f has its CatchHandler @ 01414ec4 */
  FUN_01911874(plVar2 + 1,auStack_58);
  puVar1 = PTR_DAT_019a30a8;
  *(undefined4 *)(plVar2 + 4) = 1;
  *plVar2 = (long)(puVar1 + 0x28);
                    /* try { // try from 01414e88 to 01414e9f has its CatchHandler @ 01414ea0 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar2,PTR_DAT_019a30b0,FUN_0100db1c);
}


// ==== 01414f0c  FUN_01414f0c  size=148

void FUN_01414f0c(ulong param_1)

{
  undefined *puVar1;
  long *plVar2;
  undefined1 auStack_58 [24];
  ulong local_40 [2];
  
  plVar2 = (long *)FUN_01920e78(0x28);
  local_40[0] = param_1 & 0xff;
  local_40[1] = 0;
                    /* try { // try from 01414f38 to 01414f53 has its CatchHandler @ 01414ff8 */
  FUN_018808a0(auStack_58,"Encountered invalid field/element type ({}) during skipping",0x3b,2,
               local_40);
  *plVar2 = (long)(PTR_DAT_019a3088 + 0x28);
                    /* try { // try from 01414f68 to 01414f6f has its CatchHandler @ 01414fc4 */
  FUN_01911874(plVar2 + 1,auStack_58);
  puVar1 = PTR_DAT_019a30a8;
  *(undefined4 *)(plVar2 + 4) = 1;
  *plVar2 = (long)(puVar1 + 0x28);
                    /* try { // try from 01414f88 to 01414f9f has its CatchHandler @ 01414fa0 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar2,PTR_DAT_019a30b0,FUN_0100db1c);
}


// ==== 0141500c  FUN_0141500c  size=168

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0141500c(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined *puVar9;
  long *plVar10;
  undefined8 local_50;
  undefined8 uStack_48;
  char *local_40;
  
  plVar10 = (long *)FUN_01920e78(0x28);
                    /* try { // try from 0141502c to 01415033 has its CatchHandler @ 0141510c */
  local_40 = (char *)FUN_0068b3fc(0x50);
  uStack_48 = _UNK_00414a88;
  local_50 = _DAT_00414a80;
  uVar3 = s_Not_enough_bytes_to_read_the_ent_003a8ae6._69_8_;
  uVar2 = CONCAT53(s_Not_enough_bytes_to_read_the_ent_003a8ae6._64_5_,
                   s_Not_enough_bytes_to_read_the_ent_003a8ae6._61_3_);
  local_40[0x4d] = '\0';
  uVar8 = s_Not_enough_bytes_to_read_the_ent_003a8ae6._48_8_;
  uVar7 = s_Not_enough_bytes_to_read_the_ent_003a8ae6._40_8_;
  uVar6 = s_Not_enough_bytes_to_read_the_ent_003a8ae6._32_8_;
  uVar1 = CONCAT35(s_Not_enough_bytes_to_read_the_ent_003a8ae6._61_3_,
                   s_Not_enough_bytes_to_read_the_ent_003a8ae6._56_5_);
  *(undefined8 *)(local_40 + 0x45) = uVar3;
  *(undefined8 *)(local_40 + 0x3d) = uVar2;
  puVar9 = PTR_DAT_019a3088;
  uVar5 = s_Not_enough_bytes_to_read_the_ent_003a8ae6._24_8_;
  uVar4 = s_Not_enough_bytes_to_read_the_ent_003a8ae6._16_8_;
  uVar3 = s_Not_enough_bytes_to_read_the_ent_003a8ae6._8_8_;
  uVar2 = s_Not_enough_bytes_to_read_the_ent_003a8ae6._0_8_;
  *(undefined8 *)(local_40 + 0x28) = uVar7;
  *(undefined8 *)(local_40 + 0x20) = uVar6;
  *(undefined8 *)(local_40 + 0x38) = uVar1;
  *(undefined8 *)(local_40 + 0x30) = uVar8;
  *(undefined8 *)(local_40 + 8) = uVar3;
  *(undefined8 *)local_40 = uVar2;
  *(undefined8 *)(local_40 + 0x18) = uVar5;
  *(undefined8 *)(local_40 + 0x10) = uVar4;
  *plVar10 = (long)(puVar9 + 0x28);
                    /* try { // try from 0141507c to 01415083 has its CatchHandler @ 014150d8 */
  FUN_01911874(plVar10 + 1,&local_50);
  puVar9 = PTR_DAT_019a30a8;
  *(undefined4 *)(plVar10 + 4) = 1;
  *plVar10 = (long)(puVar9 + 0x28);
                    /* try { // try from 0141509c to 014150b3 has its CatchHandler @ 014150b4 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar10,PTR_DAT_019a30b0,FUN_0100db1c);
}


// ==== 0142ef64  FUN_0142ef64  size=348

void FUN_0142ef64(long *param_1,long *param_2,long *param_3,ulong param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong local_a8 [2];
  long local_98;
  uint local_88;
  long local_80 [2];
  long local_70;
  
  iVar4 = (int)param_1[1];
  uVar5 = *(uint *)(param_1 + 2);
  uVar2 = uVar5;
  if (iVar4 <= (int)uVar5) {
    uVar2 = iVar4 - 1U;
  }
  if (0 < (int)uVar2) {
    uVar10 = 0;
    do {
      lVar7 = param_1[3];
      lVar6 = *param_1;
      local_a8[0] = lVar6 + (uVar10 + lVar7 * uVar10) * 4;
      local_88 = (uint)local_a8[0] >> 2 & 3;
      uVar1 = ((uVar5 + 3) - (int)uVar10) + local_88;
      uVar9 = param_4;
      if ((long)(int)param_4 <= (long)uVar10) {
        uVar9 = uVar10 + 1;
      }
      local_a8[0] = local_a8[0] & 0xfffffffffffffff0;
      uVar3 = uVar1 + 3;
      if (-1 < (int)uVar1) {
        uVar3 = uVar1;
      }
      iVar8 = (int)uVar9;
      local_98 = (long)(int)(uVar3 & 0xfffffffc);
      if (iVar8 < iVar4) {
        lVar11 = (long)iVar8;
        iVar8 = (iVar4 - 1U) - iVar8;
        uVar9 = -(uVar9 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar9 & 0xffffffff) << 2;
        while( true ) {
          local_70 = (long)(int)local_98;
          local_80[0] = lVar6 + (uVar10 + lVar11 * lVar7) * 4 + (long)(int)local_88 * -4;
          FUN_00d019d0(local_88,local_a8,local_80,*param_3 + uVar10 * 4,*param_3 + uVar9,
                       *param_2 + uVar10 * 4,*param_2 + uVar9);
          if (iVar8 == 0) break;
          lVar6 = *param_1;
          lVar7 = param_1[3];
          lVar11 = lVar11 + 1;
          iVar8 = iVar8 + -1;
          uVar9 = uVar9 + 4;
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 != uVar2);
  }
  return;
}


