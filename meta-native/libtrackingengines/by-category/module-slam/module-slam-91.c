// module-slam part 91 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00aca850  FUN_00aca850  [none]
//   00acb758  FUN_00acb758  [none]
//   00acbccc  FUN_00acbccc  [none]
//   00acbdf8  FUN_00acbdf8  [none]
//   00acbf50  FUN_00acbf50  [none]
//   00acc0a8  FUN_00acc0a8  [none]
//   00acc1d8  FUN_00acc1d8  [none]
//   00acc2dc  FUN_00acc2dc  [none]
//   00acc3bc  FUN_00acc3bc  [none]
//   00acc4e4  FUN_00acc4e4  [none]
//   00acc5fc  FUN_00acc5fc  [none]
//   00acc6f0  FUN_00acc6f0  [none]
//   00acc97c  FUN_00acc97c  [none]
//   00accab4  FUN_00accab4  [none]
//   00accb84  FUN_00accb84  [none]
//   00acdbe4  FUN_00acdbe4  [none]
//   00acdd78  FUN_00acdd78  [none]
//   00acde94  FUN_00acde94  [none]
//   00ace04c  FUN_00ace04c  [none]
//   00ace15c  FUN_00ace15c  [none]
//   00ace238  FUN_00ace238  [none]
//   00ace4c0  FUN_00ace4c0  [none]
//   00ace71c  FUN_00ace71c  [none]
//   00ace83c  FUN_00ace83c  [none]
//   00ace888  FUN_00ace888  [none]
//   00ace9ac  FUN_00ace9ac  [none]
//   00ace9d4  FUN_00ace9d4  [none]
//   00acecc4  FUN_00acecc4  [none]
//   00acef38  FUN_00acef38  [none]
//   00acf054  FUN_00acf054  [none]
//   00acf0e4  FUN_00acf0e4  [none]
//   00acf37c  FUN_00acf37c  [none]
//   00acf5ac  FUN_00acf5ac  [none]
//   00acf6d4  FUN_00acf6d4  [none]
//   00acf7e0  FUN_00acf7e0  [none]
//   00acf8fc  FUN_00acf8fc  [none]
//   00acfc98  FUN_00acfc98  [none]
//   00acfda8  FUN_00acfda8  [none]
//   00ad03c4  FUN_00ad03c4  [none]
//   00ad087c  FUN_00ad087c  [none]
//   00ad0ff0  FUN_00ad0ff0  [none]
//   00ad114c  FUN_00ad114c  [none]
//   00ad132c  FUN_00ad132c  [none]
//   00ad1598  FUN_00ad1598  [none]
//   00ad19b0  FUN_00ad19b0  [none]
//   00ad1b1c  FUN_00ad1b1c  [none]
//   00ad1b40  FUN_00ad1b40  [none]
//   00ad1c9c  FUN_00ad1c9c  [none]
//   00ad1ca4  FUN_00ad1ca4  [none]

// ==== 00aca850  FUN_00aca850  size=3132

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00aca850(long *param_1,long *param_2,long **param_3,long param_4,long *param_5,byte param_6,
            undefined8 param_7,undefined8 param_8)

{
  ulong uVar1;
  long *plVar2;
  undefined4 *puVar3;
  long *plVar4;
  short sVar5;
  long lVar6;
  bool bVar7;
  byte bVar8;
  bool bVar9;
  short *psVar10;
  undefined *puVar11;
  undefined8 *puVar12;
  bool bVar13;
  undefined2 *puVar14;
  short sVar17;
  uint uVar18;
  long *plVar19;
  long *plVar20;
  char *pcVar21;
  undefined2 *puVar22;
  long **pplVar23;
  ulong uVar24;
  undefined2 *puVar25;
  long **pplVar26;
  undefined4 uVar27;
  undefined4 *puVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  ulong uVar31;
  undefined2 *puVar32;
  undefined2 *puVar33;
  undefined8 *puVar34;
  long lVar35;
  long *plVar36;
  undefined2 uVar37;
  undefined2 uVar39;
  undefined2 uVar40;
  long lVar38;
  undefined2 uVar41;
  undefined2 uVar42;
  undefined2 uVar43;
  undefined2 uVar44;
  undefined2 uVar45;
  undefined2 uVar46;
  undefined2 uVar47;
  undefined2 uVar48;
  undefined2 uVar49;
  undefined8 local_228;
  undefined8 local_220;
  short *local_218;
  short *local_210;
  long **local_200;
  long **pplStack_1f8;
  long **local_1f0;
  long **local_1e8;
  long local_1c0;
  long lStack_1b8;
  undefined1 auStack_170 [8];
  int local_168;
  void *local_160;
  void *local_158;
  long *local_148;
  long *local_140;
  long *local_138;
  uint local_130;
  undefined4 uStack_12c;
  char cStack_128;
  undefined7 uStack_127;
  char cStack_120;
  undefined2 uStack_11f;
  undefined5 uStack_11d;
  uint local_118;
  undefined4 local_114;
  void *local_110;
  void *pvStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  void *local_f0;
  void *pvStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  long *local_c8;
  long *local_c0;
  long **local_b0;
  long **pplStack_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  long *local_88;
  long local_80;
  long lStack_78;
  long local_68;
  undefined2 *puVar15;
  undefined2 *puVar16;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  if (param_4 == 0) {
    if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199c0c8,*(undefined8 *)(PTR_PTR_0199c0c8 + 8),
                         "SubmapList is empty!",0x14);
    }
    uVar27 = 0;
    goto LAB_00acb440;
  }
  lVar35 = param_4 << 4;
  local_148 = (long *)0x0;
  local_140 = (long *)0x0;
  local_138 = (long *)0x0;
  if (lVar35 != 0) {
    if (lVar35 < 0) {
                    /* try { // try from 00acb478 to 00acb47f has its CatchHandler @ 00acb714 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_148);
    }
                    /* try { // try from 00aca8ac to 00aca8b3 has its CatchHandler @ 00acb714 */
    local_148 = (long *)FUN_0068b3fc(lVar35);
    local_138 = local_148 + ((param_4 << 4) >> 4) * 2;
    plVar19 = local_148;
    do {
      lVar38 = *param_5;
      lVar35 = lVar35 + -0x10;
      local_140 = plVar19 + 2;
      plVar19[1] = param_5[1];
      *plVar19 = lVar38;
      plVar19 = local_140;
      param_5 = param_5 + 2;
    } while (lVar35 != 0);
  }
                    /* try { // try from 00aca8e0 to 00aca8ef has its CatchHandler @ 00acb70c */
  (**(code **)(*param_2 + 0x20))(&local_200,param_2,&local_148);
  pplVar23 = local_200;
  local_200 = (long **)0x0;
                    /* try { // try from 00aca8f8 to 00aca903 has its CatchHandler @ 00acb6b8 */
  FUN_00a6ccd4(auStack_170,pplVar23);
  if ((pplVar23 != (long **)0x0) &&
     (lVar35 = FUN_0192a880(0xffffffffffffffff,pplVar23 + 1), lVar35 == 0)) {
    (*(code *)(*pplVar23)[2])(pplVar23);
  }
  pplVar23 = local_200;
  if ((local_200 != (long **)0x0) &&
     (lVar35 = FUN_0192a880(0xffffffffffffffff,local_200 + 1), lVar35 == 0)) {
    (*(code *)(*pplVar23)[2])(pplVar23);
  }
  if (local_168 == 0) {
    if ((long)local_140 - (long)local_148 >> 4 !=
        ((long)local_158 - (long)local_160 >> 4) * -0x3333333333333333) {
      if ((*(byte *)((long)PTR_PTR_0199c0c8 + 0x10) & 0xf) != 0) {
                    /* try { // try from 00acacb4 to 00acaccf has its CatchHandler @ 00acb590 */
        FUN_008b30b4(PTR_PTR_0199c0c8,1,"Failed to load all LiParent data contracts: {}/{}",0x31);
      }
      goto LAB_00acb41c;
    }
                    /* try { // try from 00aca9f0 to 00aca9f3 has its CatchHandler @ 00acb5b4 */
    plVar19 = (long *)FUN_0068f824();
    lStack_78 = plVar19[1];
    local_80 = *plVar19;
    if (1 < (ulong)(((long)local_158 - (long)local_160 >> 4) * -0x3333333333333333)) {
      uVar24 = 1;
      uVar31 = 2;
      do {
                    /* try { // try from 00acaa30 to 00acaa33 has its CatchHandler @ 00acb72c */
        plVar19 = (long *)FUN_0068f824((void *)((long)local_160 + uVar24 * 0x50));
        if ((*plVar19 != local_80) || (plVar19[1] != lStack_78)) {
          if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
                    /* try { // try from 00acacec to 00acacff has its CatchHandler @ 00acb4d8 */
            thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199c0c8,
                               *(undefined8 *)(PTR_PTR_0199c0c8 + 8),
                               "SubmapList parents are not the same!",0x24);
          }
          goto LAB_00acb41c;
        }
        uVar24 = ((long)local_158 - (long)local_160 >> 4) * -0x3333333333333333;
        bVar13 = uVar31 <= uVar24;
        lVar35 = uVar24 - uVar31;
        uVar24 = uVar31;
        uVar31 = (ulong)((int)uVar31 + 1);
      } while (bVar13 && lVar35 != 0);
    }
                    /* try { // try from 00acaa74 to 00acaa7f has its CatchHandler @ 00acb598 */
    lVar35 = FUN_00cb5624(param_3);
    plVar19 = local_140;
    if (*(long *)(lVar35 + 0x48) != *(long *)(lVar35 + 0x50)) {
      if (local_148 != local_140) {
        bVar13 = false;
        plVar36 = local_148;
LAB_00acaab0:
        puVar11 = PTR_PTR_0199c0c8;
                    /* try { // try from 00acaab8 to 00acaac7 has its CatchHandler @ 00acb660 */
        (**(code **)(*param_2 + 0x70))(&local_b0,param_2,plVar36);
        pplVar23 = local_b0;
        local_b0 = (long **)0x0;
                    /* try { // try from 00acaad0 to 00acaadb has its CatchHandler @ 00acb664 */
        FUN_00951de4(&local_200,pplVar23);
        if ((pplVar23 != (long **)0x0) &&
           (lVar35 = FUN_0192a880(0xffffffffffffffff,pplVar23 + 1), lVar35 == 0)) {
          (*(code *)(*pplVar23)[2])(pplVar23);
        }
        pplVar23 = local_b0;
        if ((local_b0 == (long **)0x0) ||
           (lVar35 = FUN_0192a880(0xffffffffffffffff,local_b0 + 1), lVar35 != 0)) {
          if ((int)pplStack_1f8 != 0) goto LAB_00acab20;
LAB_00acab6c:
                    /* try { // try from 00acab6c to 00acab7f has its CatchHandler @ 00acb650 */
          lVar35 = FUN_00cb5624(param_3);
          FUN_00a77234(&local_218,lVar35 + 0x48);
          lVar35 = lStack_1b8;
          if (local_1c0 == lStack_1b8) {
            bVar8 = 0;
          }
          else {
            bVar8 = 0;
            lVar38 = local_1c0;
            do {
                    /* try { // try from 00acabb8 to 00acabdf has its CatchHandler @ 00acb638 */
              plVar20 = (long *)FUN_008f5830(lVar38);
              if (*plVar20 != plVar20[1]) {
                puVar28 = *(undefined4 **)(lVar38 + 0x100);
                puVar3 = *(undefined4 **)(lVar38 + 0x108);
                if (puVar28 == puVar3) {
                  sVar17 = FUN_00c3a27c(*(undefined4 *)(lVar38 + 0x10));
                  psVar10 = local_218;
                  while (psVar10 != local_210) {
                    sVar5 = *psVar10;
                    psVar10 = psVar10 + 4;
                    if (sVar5 == sVar17) goto LAB_00acac4c;
                  }
                }
                else {
                  do {
                    /* try { // try from 00acac1c to 00acac1f has its CatchHandler @ 00acb634 */
                    sVar17 = FUN_00c3a27c(*puVar28);
                    psVar10 = local_218;
                    while (psVar10 != local_210) {
                      sVar5 = *psVar10;
                      psVar10 = psVar10 + 4;
                      if (sVar5 == sVar17) goto LAB_00acac4c;
                    }
                    puVar28 = puVar28 + 1;
                  } while (puVar28 != puVar3);
                }
                bVar8 = 1;
              }
              lVar38 = lVar38 + 0x128;
            } while (lVar38 != lVar35);
          }
          bVar7 = (bool)(bVar8 ^ 1);
          goto joined_r0x00acac50;
        }
        (*(code *)(*pplVar23)[2])(pplVar23);
        if ((int)pplStack_1f8 == 0) goto LAB_00acab6c;
LAB_00acab20:
        if ((puVar11[0x10] & 0xf) != 0) {
                    /* try { // try from 00acab30 to 00acab47 has its CatchHandler @ 00acb62c */
          FUN_0073c878(puVar11,1,"BA unit {} failed to load.",0x1a,*plVar36,plVar36[1]);
        }
        bVar7 = false;
        bVar9 = false;
        goto LAB_00acac7c;
      }
      bVar13 = false;
LAB_00acad10:
                    /* try { // try from 00acad10 to 00acad1b has its CatchHandler @ 00acb514 */
      lVar35 = FUN_00cb5624(param_3);
      local_b0 = (long **)0x0;
      pplStack_a8 = (long **)0x0;
      local_a0 = (undefined8 *)0x0;
      uVar24 = *(long *)(lVar35 + 0x50) - *(long *)(lVar35 + 0x48);
      if (uVar24 != 0) {
        if ((long)uVar24 < 0) {
                    /* try { // try from 00acb480 to 00acb487 has its CatchHandler @ 00acb518 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_b0);
        }
        uVar31 = uVar24 >> 2;
                    /* try { // try from 00acad38 to 00acad3f has its CatchHandler @ 00acb518 */
        local_b0 = (long **)FUN_0068b3fc(uVar31);
        local_a0 = (undefined8 *)((long)local_b0 + ((long)uVar24 >> 3) * 2);
        pplVar23 = (long **)(uVar31 + (long)local_b0);
        memset(local_b0,0,uVar31);
        pplStack_a8 = pplVar23;
      }
                    /* try { // try from 00acad64 to 00acad77 has its CatchHandler @ 00acb59c */
      lVar35 = FUN_00cb5624(param_3);
      puVar32 = *(undefined2 **)(lVar35 + 0x48);
      lVar35 = FUN_00cb5624(param_3);
      puVar22 = *(undefined2 **)(lVar35 + 0x50);
      if (puVar32 != puVar22) {
        uVar24 = (long)puVar22 + (-8 - (long)puVar32);
        pplVar23 = local_b0;
        puVar33 = puVar32;
        if ((0x7f < uVar24) &&
           ((uVar24 = uVar24 >> 3, puVar32 + uVar24 * 4 + 1 <= local_b0 ||
            ((undefined2 *)((long)local_b0 + uVar24 * 2 + 2) <= puVar32)))) {
          uVar31 = uVar24 + 1;
          uVar1 = 0x10;
          if ((uVar31 & 0xf) != 0) {
            uVar1 = uVar31 & 0xf;
          }
          puVar25 = puVar32 + 0x20;
          pplVar26 = local_b0 + 2;
          lVar35 = (uVar24 - uVar1) + 1;
          do {
            uVar37 = *puVar25;
            uVar39 = puVar25[4];
            uVar40 = puVar25[8];
            uVar41 = puVar25[0xc];
            uVar42 = puVar25[0x10];
            uVar43 = puVar25[0x14];
            uVar44 = puVar25[0x18];
            uVar45 = puVar25[0x1c];
            uVar46 = puVar25[-0x20];
            uVar47 = puVar25[-0x1c];
            uVar48 = puVar25[-0x18];
            uVar49 = puVar25[-0x14];
            puVar33 = puVar25 + -0x10;
            puVar14 = puVar25 + -0xc;
            puVar15 = puVar25 + -8;
            puVar16 = puVar25 + -4;
            puVar25 = puVar25 + 0x40;
            lVar35 = lVar35 + -0x10;
            pplVar26[-1] = (long *)CONCAT26(*puVar16,CONCAT24(*puVar15,CONCAT22(*puVar14,*puVar33)))
            ;
            pplVar26[-2] = (long *)CONCAT26(uVar49,CONCAT24(uVar48,CONCAT22(uVar47,uVar46)));
            pplVar26[1] = (long *)CONCAT26(uVar45,CONCAT24(uVar44,CONCAT22(uVar43,uVar42)));
            *pplVar26 = (long *)CONCAT26(uVar41,CONCAT24(uVar40,CONCAT22(uVar39,uVar37)));
            pplVar26 = pplVar26 + 4;
            pplVar23 = (long **)((long)local_b0 + (uVar31 - uVar1) * 2);
            puVar33 = puVar32 + (uVar31 - uVar1) * 4;
          } while (lVar35 != 0);
        }
        do {
          puVar32 = puVar33 + 4;
          *(undefined2 *)pplVar23 = *puVar33;
          pplVar23 = (long **)((long)pplVar23 + 2);
          puVar33 = puVar32;
        } while (puVar22 != puVar32);
      }
      if (bVar13) {
        bVar13 = true;
      }
      else {
        if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
          pplStack_1f8 = pplStack_a8;
          local_200 = local_b0;
          local_1f0 = (long **)0x40b5fc;
          local_1e8 = (long **)0x2;
                    /* try { // try from 00acae64 to 00acae93 has its CatchHandler @ 00acb4cc */
          FUN_00acfda8(PTR_PTR_0199c0c8,1,
                       "{} failed. No valid descriptors exist. VegaMap global RGDTypes: ([{}]), root node {}"
                       ,0x54,"batchLoadSubmapList",0x13,&local_200,param_8,local_80,lStack_78);
        }
        bVar13 = false;
      }
      if (local_b0 != (long **)0x0) {
        pplStack_a8 = local_b0;
        free(local_b0);
      }
      if (!bVar13) goto LAB_00acb41c;
    }
    lVar35 = (long)local_140 - (long)local_148;
    if ((lVar35 == -0x10) || ((local_148 == (long *)0x0 && (lVar35 != 0)))) {
LAB_00acb474:
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
    lVar35 = lVar35 >> 4;
                    /* try { // try from 00acaec8 to 00acaf3b has its CatchHandler @ 00acb594 */
    uVar24 = FUN_00ac8bc8(param_2,lVar35,local_148,lVar35,local_148,lVar35,local_148,param_8,lVar35,
                          local_148,lVar35,local_148,1,&local_80,param_3,param_6 & 1,param_7);
    plVar36 = local_140;
    plVar19 = local_148;
    if ((uVar24 & 1) == 0) {
      if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
                    /* try { // try from 00acaff0 to 00acb003 has its CatchHandler @ 00acb4d0 */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199c0c8,*(undefined8 *)(PTR_PTR_0199c0c8 + 8),
                           "batchLoadVegaMapImpl failed.",0x1c);
      }
      goto LAB_00acb41c;
    }
    if (((long)local_140 - (long)local_148 == -0x10) ||
       ((local_148 == (long *)0x0 && (local_140 != (long *)0x0)))) goto LAB_00acb474;
    local_88 = param_2;
    (**(code **)(*param_1 + 0x58))(&local_200);
    pplVar23 = local_200;
    local_200 = (long **)0x0;
                    /* try { // try from 00acaf44 to 00acaf4f has its CatchHandler @ 00acb4dc */
    FUN_00ace15c(&local_b0,pplVar23);
    if ((pplVar23 != (long **)0x0) &&
       (lVar35 = FUN_0192a880(0xffffffffffffffff,pplVar23 + 1), lVar35 == 0)) {
      (*(code *)(*pplVar23)[2])(pplVar23);
    }
    pplVar23 = local_200;
    if ((local_200 != (long **)0x0) &&
       (lVar35 = FUN_0192a880(0xffffffffffffffff,local_200 + 1), lVar35 == 0)) {
      (*(code *)(*pplVar23)[2])(pplVar23);
    }
    if ((int)pplStack_a8 == 0) {
      if (plVar36 == plVar19) goto LAB_00acb474;
                    /* try { // try from 00acb014 to 00acb01b has its CatchHandler @ 00acb4b8 */
      FUN_00bdc704(&local_c8,local_88,*plVar19,plVar19[1]);
      puVar12 = local_98;
      pvStack_e8 = (void *)0x0;
      local_f0 = (void *)0x0;
      uStack_d8 = 0;
      uStack_e0 = 0;
      pvStack_108 = (void *)0x0;
      local_110 = (void *)0x0;
      uStack_f8 = 0;
      uStack_100 = 0;
      if (local_a0 == local_98) {
        uVar30 = 0;
        uVar29 = 0;
        local_228 = 0;
        local_220 = 0;
      }
      else {
        uVar29 = 0;
        uVar30 = 0;
        local_228 = 0;
        local_220 = 0;
        puVar34 = local_a0;
        do {
                    /* try { // try from 00acb068 to 00acb073 has its CatchHandler @ 00acb534 */
          (**(code **)(*local_88 + 0xb0))(&local_130,local_88,puVar34);
          plVar20 = (long *)CONCAT44(uStack_12c,local_130);
          local_130 = 0;
          uStack_12c = 0;
                    /* try { // try from 00acb07c to 00acb087 has its CatchHandler @ 00acb53c */
          FUN_00a6d33c(&local_200,plVar20);
          if ((plVar20 != (long *)0x0) &&
             (lVar35 = FUN_0192a880(0xffffffffffffffff,plVar20 + 1), lVar35 == 0)) {
            (**(code **)(*plVar20 + 0x10))(plVar20);
          }
          plVar20 = (long *)CONCAT44(uStack_12c,local_130);
          if ((plVar20 != (long *)0x0) &&
             (lVar35 = FUN_0192a880(0xffffffffffffffff,plVar20 + 1), lVar35 == 0)) {
            (**(code **)(*plVar20 + 0x10))(plVar20);
          }
          if ((int)pplStack_1f8 != 0) {
            if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
                    /* try { // try from 00acb33c to 00acb357 has its CatchHandler @ 00acb490 */
              FUN_007367c0(PTR_PTR_0199c0c8,1,"Anchor {} failed to load.",0x19,*puVar34,puVar34[1]);
            }
LAB_00acb390:
            if (local_1f0 != (long **)0x0) {
              local_1e8 = local_1f0;
              free(local_1f0);
            }
            goto LAB_00acb3a0;
          }
          if ((ulong)(((long)local_1e8 - (long)local_1f0 >> 4) * -0x3333333333333333) < 2) {
            if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
                    /* try { // try from 00acb374 to 00acb38f has its CatchHandler @ 00acb48c */
              FUN_007367c0(PTR_PTR_0199c0c8,1,
                           "AnchorPath of {} should have at least two steps: Anchor -> Keyrig and Anchor -> L1"
                           ,0x52,*puVar34,puVar34[1]);
            }
            goto LAB_00acb390;
          }
          plVar2 = local_1f0[10];
          plVar4 = local_1f0[0xb];
          plVar20 = plVar19;
          do {
            if (((long *)*plVar20 == plVar2) && ((long *)plVar20[1] == plVar4)) {
                    /* try { // try from 00acb134 to 00acb16b has its CatchHandler @ 00acb510 */
              if ((plVar36 != plVar20) &&
                 (FUN_00ac781c(&local_130,puVar34,&local_1f0,param_3), local_130 != 0xffffffff)) {
                local_118 = local_130;
                local_114 = uStack_12c;
                FUN_00acc6f0(&local_118,param_3);
              }
              break;
            }
            plVar20 = plVar20 + 2;
          } while (plVar20 != plVar36);
                    /* try { // try from 00acb16c to 00acb173 has its CatchHandler @ 00acb5b8 */
          lVar35 = FUN_008f5830(&local_1f0);
          if (*(char *)(lVar35 + 2) != '\0') {
            plVar20 = local_c8;
            if (local_c8 == local_c0) {
LAB_00acb1b0:
              if (plVar20 != local_c0) {
                uVar29 = *puVar34;
                uVar30 = puVar34[1];
                    /* try { // try from 00acb1bc to 00acb1c7 has its CatchHandler @ 00acb4d4 */
                FUN_00ec8038(&local_110,&local_1f0);
              }
            }
            else {
              do {
                if (((long *)*plVar20 == plVar2) && ((long *)plVar20[1] == plVar4))
                goto LAB_00acb1b0;
                plVar20 = plVar20 + 8;
              } while (plVar20 != local_c0);
            }
          }
                    /* try { // try from 00acb1c8 to 00acb1cf has its CatchHandler @ 00acb5b8 */
          lVar35 = FUN_008f5830(&local_1f0);
          if (*(char *)(lVar35 + 1) != '\0') {
            plVar20 = local_c8;
            if (local_c8 == local_c0) {
LAB_00acb20c:
              if ((plVar20 != local_c0) && (*(float *)(plVar20 + 6) < 3.4028235e+38)) {
                local_220 = *puVar34;
                local_228 = puVar34[1];
                FUN_00ec80b8(&local_f0,&local_1f0);
              }
            }
            else {
              do {
                if (((long *)*plVar20 == plVar2) && ((long *)plVar20[1] == plVar4))
                goto LAB_00acb20c;
                plVar20 = plVar20 + 8;
              } while (plVar20 != local_c0);
            }
          }
          if (local_1f0 != (long **)0x0) {
            local_1e8 = local_1f0;
            free(local_1f0);
          }
          puVar34 = puVar34 + 2;
        } while (puVar34 != puVar12);
      }
      pplStack_1f8 = &local_c8;
      local_1f0 = &local_88;
      uStack_127 = (undefined7)s_worldOriginAnchor_00384975._8_8_;
      cStack_120 = SUB81(s_worldOriginAnchor_00384975._8_8_,7);
      local_130 = CONCAT31((int3)s_worldOriginAnchor_00384975._0_8_,0x22);
      uStack_12c = SUB84(s_worldOriginAnchor_00384975._0_8_,3);
      cStack_128 = SUB81(s_worldOriginAnchor_00384975._0_8_,7);
      uStack_11f = 0x72;
                    /* try { // try from 00acb294 to 00acb2ab has its CatchHandler @ 00acb4a0 */
      local_200 = param_3;
      uVar24 = FUN_00accb84(&local_200,uVar29,uVar30,&local_110,&local_130);
      if ((local_130 & 1) != 0) {
        free((void *)CONCAT53(uStack_11d,CONCAT21(uStack_11f,cStack_120)));
      }
      if ((uVar24 & 1) == 0) {
LAB_00acb3a0:
        uVar18 = 0;
      }
      else {
                    /* try { // try from 00acb2c4 to 00acb2cb has its CatchHandler @ 00acb498 */
        pcVar21 = (char *)FUN_0068b3fc(0x20);
        uVar30 = s_nearestPersistentAnchor_003848f4._0_8_;
        uVar29 = CONCAT17(s_nearestPersistentAnchor_003848f4[0xf],
                          s_nearestPersistentAnchor_003848f4._8_7_);
        cStack_120 = (char)pcVar21;
        uStack_11f = (undefined2)((ulong)pcVar21 >> 8);
        uStack_11d = (undefined5)((ulong)pcVar21 >> 0x18);
        cStack_128 = (char)_UNK_00413c88;
        uStack_127 = (undefined7)((ulong)_UNK_00413c88 >> 8);
        local_130 = (uint)_DAT_00413c80;
        uStack_12c = (undefined4)((ulong)_DAT_00413c80 >> 0x20);
        *(ulong *)(pcVar21 + 0xf) =
             CONCAT71(s_nearestPersistentAnchor_003848f4._16_7_,
                      s_nearestPersistentAnchor_003848f4[0xf]);
        *(undefined8 *)(pcVar21 + 8) = uVar29;
        *(undefined8 *)pcVar21 = uVar30;
        pcVar21[0x17] = '\0';
                    /* try { // try from 00acb2f8 to 00acb30b has its CatchHandler @ 00acb494 */
        uVar18 = FUN_00accb84(&local_200,local_220,local_228,&local_f0,&local_130);
        if ((local_130 & 1) != 0) {
          free((void *)CONCAT53(uStack_11d,CONCAT21(uStack_11f,cStack_120)));
        }
      }
      if (local_110 != (void *)0x0) {
        pvStack_108 = local_110;
        free(local_110);
      }
      if (local_f0 != (void *)0x0) {
        pvStack_e8 = local_f0;
        free(local_f0);
      }
      if (local_c8 != (long *)0x0) {
        local_c0 = local_c8;
        free(local_c8);
      }
    }
    else {
      if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
                    /* try { // try from 00acafbc to 00acafcf has its CatchHandler @ 00acb4bc */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199c0c8,*(undefined8 *)(PTR_PTR_0199c0c8 + 8),
                           "Failed to enumerate Anchor data.",0x20);
      }
      uVar18 = 0;
    }
    if (local_a0 != (undefined8 *)0x0) {
      local_98 = local_a0;
      free(local_a0);
    }
    if ((uVar18 & 1) == 0) {
      if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
                    /* try { // try from 00acb408 to 00acb41b has its CatchHandler @ 00acb4b4 */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199c0c8,*(undefined8 *)(PTR_PTR_0199c0c8 + 8),
                           "loadExtendedSubmapListAnchors failed.",0x25);
      }
      goto LAB_00acb41c;
    }
    uVar27 = 1;
  }
  else {
    if ((*(byte *)((long)PTR_PTR_0199c0c8 + 0x10) & 0xf) != 0) {
                    /* try { // try from 00aca960 to 00aca973 has its CatchHandler @ 00acb630 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199c0c8,
                         *(undefined8 *)((long)PTR_PTR_0199c0c8 + 8),
                         "Failed to load LiParent data contracts",0x26);
    }
LAB_00acb41c:
    uVar27 = 0;
  }
  if (local_160 != (void *)0x0) {
    local_158 = local_160;
    free(local_160);
  }
  if (local_148 != (long *)0x0) {
    local_140 = local_148;
    free(local_148);
  }
LAB_00acb440:
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return uVar27;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_00acac4c:
  bVar7 = true;
joined_r0x00acac50:
  if (local_218 != (short *)0x0) {
    local_210 = local_218;
    free(local_218);
  }
  if (bVar7) {
    bVar7 = false;
    bVar13 = true;
    bVar9 = true;
  }
  else {
    bVar9 = false;
    bVar7 = true;
  }
LAB_00acac7c:
  FUN_00ecf75c(&local_1f0);
  if (!bVar7) {
    if (!bVar9) goto LAB_00acb41c;
    goto LAB_00acad10;
  }
  plVar36 = plVar36 + 2;
  if (plVar36 == plVar19) goto LAB_00acad10;
  goto LAB_00acaab0;
}


// ==== 00acb758  FUN_00acb758  size=1336

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00acb758(long param_1,undefined8 param_2)

{
  uint *puVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  undefined1 auVar8 [16];
  undefined *puVar9;
  float *pfVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  uint *puVar15;
  ulong uVar16;
  ulong uVar17;
  char *pcVar18;
  long lVar19;
  long lVar20;
  uint *puVar21;
  long lVar22;
  undefined8 uVar23;
  ulong uVar24;
  ulong uVar25;
  uint *puVar26;
  int iVar27;
  float *pfVar28;
  int *piVar29;
  undefined2 uVar30;
  undefined2 uVar31;
  float fVar32;
  undefined8 uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined1 auVar38 [16];
  float fVar39;
  double dVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  double dVar50;
  float fVar51;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  float *local_98;
  float *local_90;
  undefined8 local_88;
  
  local_98 = (float *)0x0;
  local_90 = (float *)0x0;
  local_88 = 0;
  local_a0 = 0;
  plVar2 = (long *)(param_1 + 0x2b0);
                    /* try { // try from 00acb79c to 00acb7a3 has its CatchHandler @ 00acb8f4 */
  iVar12 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar2);
  local_b0 = 0;
  local_a8 = 0;
  uStack_b8 = _UNK_00415c78;
  local_c0 = _DAT_00415c70;
                    /* try { // try from 00acb7c8 to 00acb7db has its CatchHandler @ 00acb8f0 */
  FUN_009aaff8(&local_98,&local_a0,param_2,*(long *)(param_1 + 0x360) + (long)iVar12 * 0xc0,
               &local_c0);
                    /* try { // try from 00acb7dc to 00acb7f3 has its CatchHandler @ 00acb8ec */
  FUN_00c3f364(param_1,&local_98,1,0,0);
  if (2 < (*(uint *)(PTR_PTR_0199c0c8 + 0x10) & 0xf)) {
    puVar15 = *(uint **)(param_1 + 0x2b8);
    puVar21 = *(uint **)(param_1 + 0x2c0);
    if (puVar15 == puVar21) {
      iVar12 = 0;
    }
    else {
      lVar22 = *(long *)(param_1 + 0x2d0);
      iVar13 = *(int *)(param_1 + 0x2e8);
      uVar25 = (ulong)((long)puVar21 + (-4 - (long)puVar15)) >> 2;
      uVar24 = *(long *)(param_1 + 0x2d8) - lVar22 >> 3;
      iVar12 = 0;
      if (uVar25 == 0) goto LAB_00acb8f8;
      uVar25 = uVar25 + 1;
      uVar14 = uVar25 & 0x7ffffffffffffffe;
      iVar27 = 0;
      puVar26 = puVar15 + uVar14;
      puVar15 = puVar15 + 1;
      uVar16 = uVar14;
      do {
        puVar1 = puVar15 + -1;
        uVar6 = *puVar15;
        puVar15 = puVar15 + 2;
        iVar4 = iVar13;
        if (uVar24 != *puVar1 + 1) {
          iVar4 = 0;
        }
        uVar17 = ~*(ulong *)(lVar22 + (ulong)*puVar1 * 8);
        uVar23 = CONCAT17(POPCOUNT((char)(uVar17 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar17 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar17 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar17 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar17 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar17 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar17 >> 8)),POPCOUNT((char)uVar17))))))));
        uVar17 = ~*(ulong *)(lVar22 + (ulong)uVar6 * 8);
        uVar30 = NEON_uaddlv(uVar23,1);
        uVar33 = CONCAT17(POPCOUNT((char)(uVar17 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar17 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar17 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar17 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar17 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar17 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar17 >> 8)),POPCOUNT((char)uVar17))))))));
        uVar31 = NEON_uaddlv(uVar33,1);
        iVar5 = iVar13;
        if (uVar24 != uVar6 + 1) {
          iVar5 = 0;
        }
        uVar16 = uVar16 - 2;
        iVar12 = ((int)CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar30) - iVar4) + iVar12;
        iVar27 = ((int)CONCAT62((int6)((ulong)uVar33 >> 0x10),uVar31) - iVar5) + iVar27;
      } while (uVar16 != 0);
      bVar11 = uVar25 == uVar14;
      while (iVar12 = iVar27 + iVar12, puVar15 = puVar26, !bVar11) {
LAB_00acb8f8:
        puVar26 = puVar15 + 1;
        iVar27 = iVar13;
        if (uVar24 != *puVar15 + 1) {
          iVar27 = 0;
        }
        uVar25 = ~*(ulong *)(lVar22 + (ulong)*puVar15 * 8);
        uVar23 = CONCAT17(POPCOUNT((char)(uVar25 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar25 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar25 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar25 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar25 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar25 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar25 >> 8)),POPCOUNT((char)uVar25))))))));
        uVar30 = NEON_uaddlv(uVar23,1);
        iVar27 = (int)CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar30) - iVar27;
        bVar11 = puVar21 == puVar26;
      }
    }
    if ((long)local_90 - (long)local_98 >> 6 != (long)(*(int *)(param_1 + 0x2ec) - iVar12)) {
                    /* try { // try from 00acb940 to 00acb953 has its CatchHandler @ 00acbc9c */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199c0c8,*(undefined8 *)(PTR_PTR_0199c0c8 + 8),
                         "The map contains multiple spanning trees.",0x29);
    }
  }
  pfVar10 = local_90;
  puVar9 = PTR_DAT_0199ab30;
  if (local_98 != local_90) {
    plVar3 = (long *)(param_1 + 0x1e0);
    pfVar28 = local_98;
    do {
                    /* try { // try from 00acb998 to 00acb99f has its CatchHandler @ 00acbca0 */
      iVar12 = (**(code **)(*plVar2 + 0x30))(plVar2,pfVar28 + 1);
      lVar19 = *(long *)(param_1 + 0x360);
      lVar22 = (long)iVar12;
      lVar20 = lVar19 + (long)iVar12 * 0xc0;
      if (*(char *)(lVar20 + 0x10) == '\0') {
        uVar23 = *(undefined8 *)(pfVar28 + 8);
        lVar19 = lVar19 + lVar22 * 0xc0;
        *(undefined8 *)(lVar20 + 0x28) = *(undefined8 *)(pfVar28 + 10);
        *(undefined8 *)(lVar20 + 0x20) = uVar23;
        uVar23 = *(undefined8 *)(pfVar28 + 0xc);
        *(float *)(lVar19 + 0x38) = pfVar28[0xe];
        *(undefined8 *)(lVar19 + 0x30) = uVar23;
        *(char *)(lVar20 + 0x10) = '\x01';
      }
      else {
        uVar23 = *(undefined8 *)(pfVar28 + 8);
        lVar19 = lVar19 + lVar22 * 0xc0;
        *(undefined8 *)(lVar20 + 0x28) = *(undefined8 *)(pfVar28 + 10);
        *(undefined8 *)(lVar20 + 0x20) = uVar23;
        *(float *)(lVar19 + 0x30) = pfVar28[0xc];
        *(float *)(lVar19 + 0x34) = pfVar28[0xd];
        *(float *)(lVar19 + 0x38) = pfVar28[0xe];
      }
      *(float *)(*(long *)(param_1 + 0x360) + lVar22 * 0xc0 + 0xb0) = *pfVar28;
      lVar19 = *(long *)(param_1 + 0x360);
      if (((*PTR_DAT_0199ab28 & 1) == 0) && (iVar12 = FUN_0192134c(PTR_DAT_0199ab28), iVar12 != 0))
      {
        *(undefined8 *)puVar9 = 0xffffffffffffffff;
        FUN_01921464(PTR_DAT_0199ab28);
      }
      lVar19 = lVar19 + lVar22 * 0xc0;
      piVar29 = (int *)(lVar19 + 0x9c);
      iVar12 = *piVar29;
      iVar13 = *(int *)(lVar19 + 0xa0);
      if (iVar12 != *(int *)puVar9) goto LAB_00acba5c;
      while (iVar13 != *(int *)(puVar9 + 4)) {
LAB_00acba5c:
        do {
          local_c0 = CONCAT44(iVar13,iVar12);
                    /* try { // try from 00acba68 to 00acba73 has its CatchHandler @ 00acbcb0 */
          iVar12 = (**(code **)(*plVar3 + 0x30))(plVar3,&local_c0);
          lVar19 = *(long *)(param_1 + 0x290);
                    /* try { // try from 00acba84 to 00acba8f has its CatchHandler @ 00acbcac */
          iVar13 = (**(code **)(*plVar3 + 0x30))(plVar3,&local_c0);
          fVar32 = pfVar28[8];
          fVar46 = (float)*(undefined8 *)(pfVar28 + 9);
          fVar37 = (float)((ulong)*(undefined8 *)(pfVar28 + 9) >> 0x20);
          fVar36 = pfVar28[0xb];
          lVar22 = *(long *)(param_1 + 0x290) + (long)iVar13 * 0x150;
          fVar45 = *(float *)(lVar22 + 0x58);
          fVar43 = *(float *)(lVar22 + 0x5c);
          fVar47 = *(float *)(lVar22 + 0x68);
          fVar34 = (float)*(undefined8 *)(lVar22 + 0x50);
          fVar35 = (float)((ulong)*(undefined8 *)(lVar22 + 0x50) >> 0x20);
          dVar50 = (double)CONCAT44(fVar35 * fVar36 + fVar46 * fVar43 + fVar37 * fVar34,
                                    fVar34 * fVar36 + fVar32 * fVar43 + fVar46 * fVar45) -
                   (double)CONCAT44(fVar32 * fVar45,fVar35 * fVar37);
          fVar49 = (float)((ulong)*(undefined8 *)(lVar22 + 0x60) >> 0x20);
          fVar48 = (float)*(undefined8 *)(lVar22 + 0x60);
          fVar44 = fVar32 * fVar49 - fVar46 * fVar48;
          dVar40 = (double)CONCAT44(fVar37 * fVar48,fVar46 * fVar47) -
                   (double)CONCAT44(fVar32 * fVar47,fVar37 * fVar49);
          fVar42 = (fVar36 * fVar45 + fVar43 * fVar37 + fVar32 * fVar35) - fVar34 * fVar46;
          fVar44 = fVar44 + fVar44;
          fVar39 = SUB84(dVar40,0);
          fVar41 = (float)((ulong)dVar40 >> 0x20);
          fVar39 = fVar39 + fVar39;
          fVar41 = fVar41 + fVar41;
          fVar43 = ((fVar36 * fVar43 - fVar32 * fVar34) - fVar46 * fVar35) - fVar45 * fVar37;
          fVar45 = SUB84(dVar50,0);
          fVar34 = fVar45 * fVar45;
          fVar51 = (float)((ulong)dVar50 >> 0x20);
          fVar35 = fVar51 * fVar51;
          dVar40 = (double)CONCAT44(fVar37 * fVar39,fVar46 * fVar44) -
                   (double)CONCAT44(fVar32 * fVar44,fVar37 * fVar41);
          auVar38._4_4_ = fVar35;
          auVar38._0_4_ = fVar34;
          auVar38._8_4_ = fVar42 * fVar42;
          auVar38._12_4_ = fVar43 * fVar43;
          auVar8._4_4_ = fVar35;
          auVar8._0_4_ = fVar34;
          auVar8._8_4_ = fVar42 * fVar42;
          auVar8._12_4_ = fVar43 * fVar43;
          auVar38 = NEON_ext(auVar38,auVar8,8,1);
          fVar37 = pfVar28[0xe];
          pcVar18 = (char *)(lVar19 + (long)iVar12 * 0x150 + 0x10);
          cVar7 = *pcVar18;
          fVar34 = SQRT(fVar34 + fVar35 + auVar38._0_4_ + auVar38._4_4_);
          lVar19 = lVar19 + (long)iVar12 * 0x150;
          *(ulong *)(lVar19 + 0x30) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar28 + 0xc) >> 0x20) +
                        fVar49 + fVar41 * fVar36 + (float)((ulong)dVar40 >> 0x20),
                        (float)*(undefined8 *)(pfVar28 + 0xc) +
                        fVar48 + fVar39 * fVar36 + SUB84(dVar40,0));
          *(ulong *)(lVar19 + 0x28) = CONCAT44(fVar43 / fVar34,fVar42 / fVar34);
          *(ulong *)(lVar19 + 0x20) = CONCAT44(fVar51 / fVar34,fVar45 / fVar34);
          *(float *)(lVar19 + 0x38) =
               fVar37 + (fVar32 * fVar41 - fVar46 * fVar39) + fVar36 + fVar44 * fVar47;
          if (cVar7 == '\0') {
            *pcVar18 = '\x01';
          }
          fVar32 = *pfVar28;
                    /* try { // try from 00acbbc8 to 00acbbd3 has its CatchHandler @ 00acbca8 */
          iVar12 = (**(code **)(*plVar3 + 0x30))(plVar3,&local_c0);
          lVar22 = *(long *)(param_1 + 0x290) + (long)iVar12 * 0x150;
          fVar46 = *(float *)(lVar22 + 0x60);
          fVar34 = *(float *)(lVar22 + 100);
          fVar37 = *(float *)(lVar22 + 0x68);
                    /* try { // try from 00acbbf0 to 00acbbfb has its CatchHandler @ 00acbca4 */
          iVar12 = (**(code **)(*plVar3 + 0x30))(plVar3,&local_c0);
          *(float *)(*(long *)(param_1 + 0x290) + (long)iVar12 * 0x150 + 0x140) =
               fVar32 + fVar46 + fVar46 * (fVar34 + fVar34 * fVar37 * fVar37);
          piVar29 = (int *)(*(long *)(param_1 + 0x238) + (long)*piVar29 * 8);
          iVar12 = *piVar29;
          iVar13 = piVar29[1];
        } while (iVar12 != *(int *)puVar9);
      }
      pfVar28 = pfVar28 + 0x10;
    } while (pfVar28 != pfVar10);
  }
  if (local_98 != (float *)0x0) {
    local_90 = local_98;
    free(local_98);
  }
  return;
}


// ==== 00acbccc  FUN_00acbccc  size=300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00acbccc(uint *param_1,long param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  if (*(long *)(param_2 + 8) != *(long *)(param_2 + 0x10)) {
    uVar2 = *(uint *)(*(long *)(param_2 + 0x10) + -4);
    iVar6 = 0x40;
    if ((ulong)(uVar2 + 1) == *(long *)(param_2 + 0x18) - *(long *)(param_2 + 8) >> 2) {
      iVar6 = 0x40 - *(int *)(param_2 + 0x38);
    }
    uVar9 = *(ulong *)(*(long *)(param_2 + 0x20) + (ulong)uVar2 * 8);
    uVar7 = ~uVar9;
    uVar7 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
    uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
    uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
    uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
    uVar7 = LZCOUNT(uVar7 >> 0x20 | uVar7 << 0x20);
    uVar9 = 1L << (uVar7 & 0x3f) | uVar9;
    uVar11 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    *(ulong *)(*(long *)(param_2 + 0x20) + (ulong)uVar2 * 8) = uVar9;
    if (iVar6 == (int)CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10)) {
      *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -4;
    }
    uVar11 = *param_3;
    uVar2 = (int)uVar7 + uVar2 * 0x40;
    puVar5 = (undefined8 *)(*(long *)(param_2 + 0x70) + (ulong)uVar2 * 0x120);
    puVar5[1] = param_3[1];
    *puVar5 = uVar11;
    uVar11 = *param_4;
    puVar5[3] = param_4[1];
    puVar5[2] = uVar11;
    uVar8 = param_4[2];
    uVar1 = *(undefined4 *)(param_4 + 3);
    puVar5[9] = 0;
    puVar5[8] = 0;
    puVar5[0xb] = 0;
    puVar5[10] = 0;
    puVar5[0xd] = 0;
    puVar5[0xc] = 0;
    puVar5[0xf] = 0;
    puVar5[0xe] = 0;
    puVar5[0x11] = 0;
    puVar5[0x10] = 0;
    puVar5[0x13] = 0;
    puVar5[0x12] = 0;
    puVar5[0x15] = 0;
    puVar5[0x14] = 0;
    puVar5[0x17] = 0;
    puVar5[0x16] = 0;
    puVar5[0x19] = 0;
    puVar5[0x18] = 0;
    puVar5[0x1b] = 0;
    puVar5[0x1a] = 0;
    uVar4 = _UNK_004137b8;
    uVar11 = _DAT_004137b0;
    puVar5[6] = 0xffffffffffffffff;
    puVar5[0x1e] = 0;
    *(undefined4 *)(puVar5 + 0x1f) = 0;
    puVar5[0x1c] = 0;
    *(undefined8 *)((long)puVar5 + 0x104) = uVar4;
    *(undefined8 *)((long)puVar5 + 0xfc) = uVar11;
    *(undefined4 *)(puVar5 + 5) = uVar1;
    puVar5[4] = uVar8;
    *(undefined4 *)((long)puVar5 + 0x117) = 0;
    puVar5[0x22] = 0;
    *(undefined8 *)(*(long *)(param_2 + 0x58) + (ulong)uVar2 * 8) = 0xffffffffffffffff;
    uVar3 = *(uint *)(*(long *)(param_2 + 0x40) + (long)(int)uVar2 * 4);
    *param_1 = uVar2;
    param_1[1] = uVar3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006bb370(1,"!(full())","No more free slots. Capacity: {}",0x20,*(undefined4 *)(param_2 + 0x3c)
              );
}


// ==== 00acbdf8  FUN_00acbdf8  size=344

ulong FUN_00acbdf8(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
                  undefined8 *param_5,undefined8 *param_6,undefined8 *param_7,undefined4 *param_8)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  if (*(long *)(param_1 + 8) != *(long *)(param_1 + 0x10)) {
    uVar2 = *(uint *)(*(long *)(param_1 + 0x10) + -4);
    iVar4 = 0x40;
    if ((ulong)(uVar2 + 1) == *(long *)(param_1 + 0x18) - *(long *)(param_1 + 8) >> 2) {
      iVar4 = 0x40 - *(int *)(param_1 + 0x38);
    }
    uVar7 = *(ulong *)(*(long *)(param_1 + 0x20) + (ulong)uVar2 * 8);
    uVar5 = ~uVar7;
    uVar5 = (uVar5 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar5 & 0x5555555555555555) << 1;
    uVar5 = (uVar5 & 0xcccccccccccccccc) >> 2 | (uVar5 & 0x3333333333333333) << 2;
    uVar5 = (uVar5 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
    uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
    uVar5 = LZCOUNT(uVar5 >> 0x20 | uVar5 << 0x20);
    uVar7 = 1L << (uVar5 & 0x3f) | uVar7;
    uVar6 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar7 >> 
                                                  8)),POPCOUNT((char)uVar7))))))));
    uVar8 = NEON_uaddlv(uVar6,1);
    *(ulong *)(*(long *)(param_1 + 0x20) + (ulong)uVar2 * 8) = uVar7;
    if (iVar4 == (int)CONCAT62((int6)((ulong)uVar6 >> 0x10),uVar8)) {
      *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + -4;
    }
    uVar6 = *param_2;
    uVar5 = (ulong)((int)uVar5 + uVar2 * 0x40);
    puVar3 = (undefined8 *)(*(long *)(param_1 + 0x40) + uVar5 * 400);
    uVar10 = *param_8;
    puVar3[1] = param_2[1];
    *puVar3 = uVar6;
    uVar6 = *param_3;
    puVar3[3] = param_3[1];
    puVar3[2] = uVar6;
    uVar1 = *(undefined4 *)(param_3 + 3);
    uVar6 = param_3[2];
    puVar3[6] = 0xffffffffffffffff;
    *(undefined4 *)(puVar3 + 5) = uVar1;
    puVar3[4] = uVar6;
    uVar6 = *param_3;
    puVar3[9] = param_3[1];
    puVar3[8] = uVar6;
    uVar6 = param_3[2];
    *(undefined4 *)(puVar3 + 0xb) = *(undefined4 *)(param_3 + 3);
    puVar3[10] = uVar6;
    uVar11 = param_6[0xc];
    uVar9 = param_6[0xf];
    uVar6 = param_6[0xe];
    uVar13 = param_6[9];
    uVar12 = param_6[8];
    uVar15 = param_6[0xb];
    uVar14 = param_6[10];
    puVar3[0x19] = param_6[0xd];
    puVar3[0x18] = uVar11;
    puVar3[0x1b] = uVar9;
    puVar3[0x1a] = uVar6;
    puVar3[0x15] = uVar13;
    puVar3[0x14] = uVar12;
    puVar3[0x17] = uVar15;
    puVar3[0x16] = uVar14;
    uVar11 = param_6[0x14];
    uVar9 = param_6[0x17];
    uVar6 = param_6[0x16];
    uVar13 = param_6[0x11];
    uVar12 = param_6[0x10];
    uVar15 = param_6[0x13];
    uVar14 = param_6[0x12];
    puVar3[0x21] = param_6[0x15];
    puVar3[0x20] = uVar11;
    puVar3[0x23] = uVar9;
    puVar3[0x22] = uVar6;
    puVar3[0x1d] = uVar13;
    puVar3[0x1c] = uVar12;
    puVar3[0x1f] = uVar15;
    puVar3[0x1e] = uVar14;
    uVar11 = param_6[0x1c];
    uVar9 = param_6[0x1f];
    uVar6 = param_6[0x1e];
    uVar13 = param_6[0x19];
    uVar12 = param_6[0x18];
    uVar15 = param_6[0x1b];
    uVar14 = param_6[0x1a];
    puVar3[0x29] = param_6[0x1d];
    puVar3[0x28] = uVar11;
    puVar3[0x2b] = uVar9;
    puVar3[0x2a] = uVar6;
    puVar3[0x25] = uVar13;
    puVar3[0x24] = uVar12;
    puVar3[0x27] = uVar15;
    puVar3[0x26] = uVar14;
    uVar11 = param_6[4];
    uVar9 = param_6[7];
    uVar6 = param_6[6];
    uVar15 = param_6[1];
    uVar14 = *param_6;
    uVar13 = param_6[3];
    uVar12 = param_6[2];
    puVar3[0x11] = param_6[5];
    puVar3[0x10] = uVar11;
    puVar3[0x13] = uVar9;
    puVar3[0x12] = uVar6;
    puVar3[0xd] = uVar15;
    puVar3[0xc] = uVar14;
    puVar3[0xf] = uVar13;
    puVar3[0xe] = uVar12;
    uVar11 = *param_7;
    uVar9 = param_7[3];
    uVar6 = param_7[2];
    puVar3[0x2d] = param_7[1];
    puVar3[0x2c] = uVar11;
    puVar3[0x2f] = uVar9;
    puVar3[0x2e] = uVar6;
    uVar1 = *(undefined4 *)(param_5 + 1);
    uVar6 = *param_5;
    *(undefined4 *)((long)puVar3 + 0x18c) = uVar10;
    *(undefined4 *)(puVar3 + 0x31) = uVar1;
    puVar3[0x30] = uVar6;
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006bb370(1,"!(full())","No more free slots. Capacity: {}",0x20,*(undefined4 *)(param_1 + 0x3c)
              );
}


// ==== 00acbf50  FUN_00acbf50  size=344

undefined4 FUN_00acbf50(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined2 uVar12;
  
  iVar5 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(param_2 + 0x2b0,param_1);
  lVar7 = *(long *)(param_2 + 0x388);
  if (lVar7 != *(long *)(param_2 + 0x390)) {
    uVar3 = *(uint *)(*(long *)(param_2 + 0x390) + -4);
    lVar9 = *(long *)(param_2 + 0x398);
    uVar10 = *(ulong *)(*(long *)(param_2 + 0x3a0) + (ulong)uVar3 * 8);
    uVar8 = ~uVar10;
    uVar8 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
    uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
    uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
    uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
    uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
    uVar10 = 1L << (uVar8 & 0x3f) | uVar10;
    lVar6 = *(long *)(param_2 + 0x360);
    uVar11 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar10 
                                                  >> 8)),POPCOUNT((char)uVar10))))))));
    iVar4 = 0x40 - *(int *)(param_2 + 0x3b8);
    uVar12 = NEON_uaddlv(uVar11,1);
    *(ulong *)(*(long *)(param_2 + 0x3a0) + (ulong)uVar3 * 8) = uVar10;
    if ((ulong)(uVar3 + 1) != lVar9 - lVar7 >> 2) {
      iVar4 = 0x40;
    }
    if (iVar4 == (int)CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar12)) {
      *(long *)(param_2 + 0x390) = *(long *)(param_2 + 0x390) + -4;
    }
    uVar11 = *param_3;
    uVar3 = (int)uVar8 + uVar3 * 0x40;
    puVar1 = (undefined8 *)(*(long *)(param_2 + 0x3d8) + (ulong)uVar3 * 0x40);
    puVar1[1] = param_3[1];
    *puVar1 = uVar11;
    uVar11 = *param_4;
    lVar9 = (long)iVar5 * 0xc0;
    lVar6 = lVar6 + lVar9;
    puVar1[3] = param_4[1];
    puVar1[2] = uVar11;
    uVar2 = *(undefined4 *)(param_4 + 3);
    uVar11 = param_4[2];
    puVar1[6] = 0xffffffffffffffff;
    *(undefined4 *)(puVar1 + 5) = uVar2;
    puVar1[4] = uVar11;
    *(undefined4 *)(*(long *)(param_2 + 0x3c0) + (ulong)uVar3 * 4) = 0xffffffff;
    *(undefined4 *)(*(long *)(param_2 + 0x3c0) + (long)(int)uVar3 * 4) =
         *(undefined4 *)(lVar6 + 0x40);
    *(uint *)(lVar6 + 0x40) = uVar3;
    lVar7 = *(long *)(param_2 + 0x360) + lVar9;
    *(int *)(lVar7 + 0x44) = *(int *)(lVar7 + 0x44) + 1;
    return *(undefined4 *)(*(long *)(param_2 + 0x360) + lVar9 + 0x40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_006bb370(1,"!(full())","No more free slots. Capacity: {}",0x20,
               *(undefined4 *)(param_2 + 0x3bc));
}


// ==== 00acc0a8  FUN_00acc0a8  size=304

void FUN_00acc0a8(uint *param_1,long param_2,undefined8 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  undefined2 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  
  if (*(long *)(param_2 + 8) != *(long *)(param_2 + 0x10)) {
    uVar2 = *(uint *)(*(long *)(param_2 + 0x10) + -4);
    iVar4 = 0x40;
    if ((ulong)(uVar2 + 1) == *(long *)(param_2 + 0x18) - *(long *)(param_2 + 8) >> 2) {
      iVar4 = 0x40 - *(int *)(param_2 + 0x38);
    }
    uVar6 = *(ulong *)(*(long *)(param_2 + 0x20) + (ulong)uVar2 * 8);
    uVar5 = ~uVar6;
    uVar5 = (uVar5 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar5 & 0x5555555555555555) << 1;
    uVar5 = (uVar5 & 0xcccccccccccccccc) >> 2 | (uVar5 & 0x3333333333333333) << 2;
    uVar5 = (uVar5 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
    uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
    uVar5 = LZCOUNT(uVar5 >> 0x20 | uVar5 << 0x20);
    uVar6 = 1L << (uVar5 & 0x3f) | uVar6;
    uVar8 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar6 >> 
                                                  8)),POPCOUNT((char)uVar6))))))));
    uVar7 = NEON_uaddlv(uVar8,1);
    *(ulong *)(*(long *)(param_2 + 0x20) + (ulong)uVar2 * 8) = uVar6;
    if (iVar4 == (int)CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar7)) {
      *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -4;
    }
    uVar2 = (int)uVar5 + uVar2 * 0x40;
    puVar3 = (undefined8 *)(*(long *)(param_2 + 0x78) + (long)(int)uVar2 * 0xb0);
    uVar1 = *param_4;
    uVar9 = *param_5;
    *(undefined8 *)((long)puVar3 + 0x84) = *param_3;
    *(undefined4 *)(puVar3 + 0x12) = 0xffffffff;
    *(undefined4 *)((long)puVar3 + 0x94) = uVar1;
    puVar3[0xc] = 0;
    *(undefined4 *)(puVar3 + 0xd) = 0;
    puVar3[0x13] = 0;
    *(undefined4 *)(puVar3 + 0x14) = uVar9;
    *(undefined1 *)((long)puVar3 + 0xad) = 0;
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3[3] = 0;
    puVar3[2] = 0;
    *(uint *)((long)puVar3 + 0x8c) = *(uint *)((long)puVar3 + 0x8c) | 0x7fffffff;
    *(undefined4 *)(puVar3 + 4) = 0;
    uVar5 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
    *(uint *)(*(long *)(param_2 + 0x58) + uVar5) =
         *(uint *)(*(long *)(param_2 + 0x58) + uVar5) | 0x7fffffff;
    *param_1 = uVar2 & 0x1fffff | (*(uint *)(*(long *)(param_2 + 0x40) + uVar5) & 0x3ff) << 0x15 |
               *param_1 & 0x80000000;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006bb370(1,"!(full())","No more free slots. Capacity: {}",0x20,*(undefined4 *)(param_2 + 0x3c)
              );
}


// ==== 00acc1d8  FUN_00acc1d8  size=260

ulong FUN_00acc1d8(undefined8 param_1,int *param_2)

{
  undefined *puVar1;
  bool bVar2;
  short sVar3;
  long lVar4;
  ulong uVar5;
  short *psVar6;
  
  lVar4 = FUN_00cb5624();
  puVar1 = PTR_PTR_0199c0c8;
  if (*(long *)(lVar4 + 0x48) == *(long *)(lVar4 + 0x50)) {
    return 1;
  }
  if (*param_2 == 0) {
    if ((PTR_PTR_0199c0c8[0x10] & 0xe) == 0) {
      return 0;
    }
    if ((DAT_019c09e8 & 1) != 0) {
      return 0;
    }
    uVar5 = FUN_0192134c(&DAT_019c09e8);
    if ((int)uVar5 != 0) {
      DAT_019c09b8 = 1;
      FUN_01921464(&DAT_019c09e8);
      thunk_FUN_01849690(2,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                         "Encountered UNKNOWN descriptor type when loading map point",0x3a);
      return 0;
    }
  }
  else {
    sVar3 = FUN_00c3a27c();
    lVar4 = FUN_00cb5624(param_1);
    if (*(short **)(lVar4 + 0x48) == *(short **)(lVar4 + 0x50)) {
      return 0;
    }
    psVar6 = *(short **)(lVar4 + 0x48);
    do {
      uVar5 = (ulong)(*psVar6 == sVar3);
      if (*psVar6 == sVar3) {
        return uVar5;
      }
      bVar2 = *(short **)(lVar4 + 0x50) + -4 != psVar6;
      psVar6 = psVar6 + 4;
    } while (bVar2);
  }
  return uVar5;
}


// ==== 00acc2dc  FUN_00acc2dc  size=224

void FUN_00acc2dc(long param_1,long param_2)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (param_1 != param_2) {
    switch(*(undefined4 *)(param_2 + 0x18)) {
    case 1:
      FUN_00f1ef24(param_1);
      *(undefined4 *)(param_1 + 0x18) = 1;
      FUN_01911874(param_1,param_2);
      return;
    case 2:
      FUN_00f1ef24(param_1);
      *(undefined4 *)(param_1 + 0x18) = 2;
      FUN_006e1a08(param_1,param_2);
      return;
    case 3:
      FUN_00f1ef24(param_1);
      *(undefined4 *)(param_1 + 0x18) = 3;
      FUN_006e2334(param_1,param_2);
      return;
    case 4:
      FUN_00f1ef24(param_1);
      *(undefined4 *)(param_1 + 0x18) = 4;
      FUN_006eced0(param_1,param_2);
      return;
    }
  }
  return;
}


// ==== 00acc3bc  FUN_00acc3bc  size=264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00acc3bc(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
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
  puStack_128 = PTR_FUN_0199ace8;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_0199ace8;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00acc454 to 00acc47f has its CatchHandler @ 00acc4c4 */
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


// ==== 00acc4e4  FUN_00acc4e4  size=280

void FUN_00acc4e4(undefined8 *param_1,undefined8 param_2,long param_3,undefined8 *param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  
  uVar5 = (**(code **)(*(long *)(param_3 + 0x6f0) + 0x30))(param_3 + 0x6f0,param_2);
  if (*(long *)(param_3 + 0x548) != *(long *)(param_3 + 0x550)) {
    uVar2 = *(uint *)(*(long *)(param_3 + 0x550) + -4);
    uVar7 = *(ulong *)(*(long *)(param_3 + 0x560) + (ulong)uVar2 * 8);
    uVar6 = ~uVar7;
    uVar6 = (uVar6 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar6 & 0x5555555555555555) << 1;
    uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
    uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
    uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
    uVar6 = LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20);
    uVar7 = 1L << (uVar6 & 0x3f) | uVar7;
    uVar9 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar7 >> 
                                                  8)),POPCOUNT((char)uVar7))))))));
    iVar4 = 0x40 - *(int *)(param_3 + 0x578);
    uVar8 = NEON_uaddlv(uVar9,1);
    if ((ulong)(uVar2 + 1) != *(long *)(param_3 + 0x558) - *(long *)(param_3 + 0x548) >> 2) {
      iVar4 = 0x40;
    }
    *(ulong *)(*(long *)(param_3 + 0x560) + (ulong)uVar2 * 8) = uVar7;
    if (iVar4 == (int)CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8)) {
      *(long *)(param_3 + 0x550) = *(long *)(param_3 + 0x550) + -4;
    }
    iVar4 = (int)uVar6 + uVar2 * 0x40;
    *(undefined8 *)(*(long *)(param_3 + 0x598) + (long)iVar4 * 8) = *param_4;
    *(undefined1 *)(*(long *)(param_3 + 0x5b0) + (long)iVar4) = *(undefined1 *)(param_4 + 1);
    uVar5 = -(uVar5 >> 0x1f & 1) & 0xfffffff800000000 | (uVar5 & 0xffffffff) << 3;
    iVar3 = *(int *)(*(long *)(param_3 + 0x580) + (long)iVar4 * 4);
    piVar1 = (int *)(*(long *)(param_3 + 0x7a8) + uVar5);
    *piVar1 = iVar4;
    piVar1[1] = iVar3;
    *param_1 = *(undefined8 *)(*(long *)(param_3 + 0x7a8) + uVar5);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006bb370(1,"!(full())","No more free slots. Capacity: {}",0x20,
               *(undefined4 *)(param_3 + 0x57c));
}


// ==== 00acc5fc  FUN_00acc5fc  size=244

ulong FUN_00acc5fc(long param_1,uint *param_2,undefined8 *param_3,undefined1 *param_4,
                  undefined1 *param_5)

{
  long lVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  
  if (*(long *)(param_1 + 8) != *(long *)(param_1 + 0x10)) {
    uVar2 = *(uint *)(*(long *)(param_1 + 0x10) + -4);
    iVar5 = 0x40;
    if ((ulong)(uVar2 + 1) == *(long *)(param_1 + 0x18) - *(long *)(param_1 + 8) >> 2) {
      iVar5 = 0x40 - *(int *)(param_1 + 0x38);
    }
    uVar7 = *(ulong *)(*(long *)(param_1 + 0x20) + (ulong)uVar2 * 8);
    uVar6 = ~uVar7;
    uVar6 = (uVar6 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar6 & 0x5555555555555555) << 1;
    uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
    uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
    uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
    uVar6 = LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20);
    uVar7 = 1L << (uVar6 & 0x3f) | uVar7;
    uVar9 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar7 >> 
                                                  8)),POPCOUNT((char)uVar7))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    *(ulong *)(*(long *)(param_1 + 0x20) + (ulong)uVar2 * 8) = uVar7;
    if (iVar5 == (int)CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8)) {
      *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + -4;
    }
    uVar6 = (ulong)((int)uVar6 + uVar2 * 0x40);
    uVar2 = *param_2;
    lVar1 = *(long *)(param_1 + 0xa0) + uVar6 * 0x40;
    uVar3 = *param_4;
    uVar4 = *param_5;
    *(undefined8 *)(lVar1 + 0x34) = *param_3;
    *(undefined1 *)(lVar1 + 0x3c) = uVar3;
    *(uint *)(lVar1 + 0x30) = *(uint *)(lVar1 + 0x30) & 0x80000000 | uVar2 & 0x7fffffff;
    *(undefined1 *)(lVar1 + 0x3d) = uVar4;
    *(undefined8 *)(*(long *)(param_1 + 0xb8) + uVar6 * 8) = 0xffffffffffffffff;
    *(undefined4 *)(*(long *)(param_1 + 0x40) + uVar6 * 4) = 0xffffffff;
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006bb370(1,"!(full())","No more free slots. Capacity: {}",0x20,*(undefined4 *)(param_1 + 0x3c)
              );
}


// ==== 00acc6f0  FUN_00acc6f0  size=604

void FUN_00acc6f0(undefined8 param_1,long *param_2)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  void *pvVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  double dVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  float fVar27;
  byte local_50 [8];
  ulong local_48;
  void *local_40;
  byte local_38 [16];
  void *local_28;
  
  iVar4 = (**(code **)(*param_2 + 0x30))(param_2,param_1);
  iVar5 = (**(code **)(param_2[0x3c] + 0x30))
                    (param_2 + 0x3c,param_2[0x14] + (long)iVar4 * 0xd0 + 0x80);
  lVar6 = param_2[0x52];
  if (*(char *)(lVar6 + (long)iVar5 * 0x150 + 0x10) == '\0') {
    if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
      FUN_0071614c(local_38,lVar6 + (long)iVar5 * 0x150);
                    /* try { // try from 00acc8b0 to 00acc8c7 has its CatchHandler @ 00acc960 */
      FUN_01911fec(local_50,local_38,0,8,local_38);
      if ((local_38[0] & 1) != 0) {
        free(local_28);
      }
      uVar1 = (ulong)(local_50[0] >> 1);
      pvVar3 = (void *)((ulong)local_50 | 1);
      if ((local_50[0] & 1) != 0) {
        uVar1 = local_48;
        pvVar3 = local_40;
      }
                    /* try { // try from 00acc8f8 to 00acc913 has its CatchHandler @ 00acc94c */
      FUN_0069cf20(PTR_PTR_0199c0c8,1,"Keyrig {} T_streaming_rig is not assigned!",0x2a,pvVar3,uVar1
                  );
      if ((local_50[0] & 1) != 0) {
        free(local_40);
        return;
      }
    }
  }
  else {
    lVar6 = lVar6 + (long)iVar5 * 0x150;
    lVar7 = param_2[0x14] + (long)iVar4 * 0xd0;
    fVar9 = *(float *)(lVar6 + 0x2c);
    fVar8 = *(float *)(lVar6 + 0x20);
    fVar11 = (float)*(undefined8 *)(lVar6 + 0x24);
    fVar13 = (float)((ulong)*(undefined8 *)(lVar6 + 0x24) >> 0x20);
    fVar15 = *(float *)(lVar7 + 0x68);
    fVar16 = *(float *)(lVar7 + 0x6c);
    fVar21 = *(float *)(lVar7 + 0x78);
    fVar10 = (float)*(undefined8 *)(lVar7 + 0x60);
    fVar12 = (float)((ulong)*(undefined8 *)(lVar7 + 0x60) >> 0x20);
    dVar26 = (double)CONCAT44(fVar12 * fVar9 + fVar11 * fVar16 + fVar13 * fVar10,
                              fVar10 * fVar9 + fVar8 * fVar16 + fVar11 * fVar15) -
             (double)CONCAT44(fVar8 * fVar15,fVar12 * fVar13);
    fVar23 = (float)((ulong)*(undefined8 *)(lVar7 + 0x70) >> 0x20);
    fVar22 = (float)*(undefined8 *)(lVar7 + 0x70);
    fVar17 = fVar8 * fVar23 - fVar11 * fVar22;
    dVar20 = (double)CONCAT44(fVar13 * fVar22,fVar11 * fVar21) -
             (double)CONCAT44(fVar8 * fVar21,fVar13 * fVar23);
    fVar24 = ((fVar9 * fVar16 - fVar8 * fVar10) - fVar11 * fVar12) - fVar15 * fVar13;
    fVar16 = (fVar9 * fVar15 + fVar16 * fVar13 + fVar8 * fVar12) - fVar10 * fVar11;
    fVar17 = fVar17 + fVar17;
    fVar18 = SUB84(dVar20,0);
    fVar18 = fVar18 + fVar18;
    fVar19 = (float)((ulong)dVar20 >> 0x20);
    fVar19 = fVar19 + fVar19;
    fVar10 = *(float *)(lVar6 + 0x38);
    fVar25 = SUB84(dVar26,0);
    fVar12 = fVar25 * fVar25;
    fVar27 = (float)((ulong)dVar26 >> 0x20);
    fVar15 = fVar27 * fVar27;
    dVar20 = (double)CONCAT44(fVar13 * fVar18,fVar11 * fVar17) -
             (double)CONCAT44(fVar8 * fVar17,fVar13 * fVar19);
    auVar14._4_4_ = fVar15;
    auVar14._0_4_ = fVar12;
    auVar14._8_4_ = fVar16 * fVar16;
    auVar14._12_4_ = fVar24 * fVar24;
    auVar2._4_4_ = fVar15;
    auVar2._0_4_ = fVar12;
    auVar2._8_4_ = fVar16 * fVar16;
    auVar2._12_4_ = fVar24 * fVar24;
    auVar14 = NEON_ext(auVar14,auVar2,8,1);
    fVar12 = SQRT(fVar12 + fVar15 + auVar14._0_4_ + auVar14._4_4_);
    *(ulong *)(lVar7 + 0x40) =
         CONCAT44((float)((ulong)*(undefined8 *)(lVar6 + 0x30) >> 0x20) +
                  fVar23 + fVar19 * fVar9 + (float)((ulong)dVar20 >> 0x20),
                  (float)*(undefined8 *)(lVar6 + 0x30) + fVar22 + fVar18 * fVar9 + SUB84(dVar20,0));
    *(ulong *)(lVar7 + 0x38) = CONCAT44(fVar24 / fVar12,fVar16 / fVar12);
    *(ulong *)(lVar7 + 0x30) = CONCAT44(fVar27 / fVar12,fVar25 / fVar12);
    *(float *)(lVar7 + 0x48) = fVar10 + (fVar8 * fVar19 - fVar11 * fVar18) + fVar9 + fVar17 * fVar21
    ;
    if (*(char *)(lVar7 + 0x20) == '\0') {
      *(char *)(lVar7 + 0x20) = '\x01';
      return;
    }
  }
  return;
}


// ==== 00acc97c  FUN_00acc97c  size=312

void FUN_00acc97c(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__ptr;
  long lVar3;
  ulong uVar4;
  undefined8 *__ptr_00;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  
  lVar5 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar5 + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - *param_1;
  uVar4 = lVar3 >> 4;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x3fffffffffffffe < (ulong)(lVar3 >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 << 5);
  }
  lVar6 = lVar3 + lVar5 * 0x20;
  lVar3 = lVar3 + uVar1 * 0x20;
  FUN_00ec8074(lVar6,param_2);
  __ptr_00 = (undefined8 *)*param_1;
  puVar7 = (undefined8 *)param_1[1];
  lVar5 = lVar6 + 0x20;
  if (puVar7 == __ptr_00) {
    *param_1 = lVar6;
    param_1[1] = lVar5;
    param_1[2] = lVar3;
  }
  else {
    do {
      lVar6 = lVar6 + -0x20;
      puVar7 = puVar7 + -4;
      FUN_00ec8074(lVar6,puVar7);
    } while (__ptr_00 != puVar7);
    __ptr_00 = (undefined8 *)*param_1;
    puVar7 = (undefined8 *)param_1[1];
    *param_1 = lVar6;
    param_1[1] = lVar5;
    param_1[2] = lVar3;
    while (puVar2 = puVar7, puVar2 != __ptr_00) {
      puVar7 = puVar2 + -4;
      __ptr = (void *)*puVar7;
      if (__ptr != (void *)0x0) {
        puVar2[-3] = __ptr;
        free(__ptr);
      }
    }
  }
  if (__ptr_00 == (undefined8 *)0x0) {
    return;
  }
  free(__ptr_00);
  return;
}


// ==== 00accab4  FUN_00accab4  size=204

void FUN_00accab4(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auStack_48 [8];
  long local_40;
  char local_38;
  undefined8 local_28;
  
  local_40 = param_2 + 0x18;
  local_38 = '\x01';
  FUN_01910b30();
                    /* try { // try from 00accae0 to 00accaeb has its CatchHandler @ 00accb68 */
  FUN_018f5960(param_2,&local_40);
  local_28 = 0;
  lVar2 = *(long *)(param_2 + 0x10);
  FUN_018f5594(&local_28);
  if (lVar2 == 0) {
    *param_1 = *(undefined8 *)(param_2 + 0x78);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x80);
    FUN_00edb1d0(param_1 + 2,param_2 + 0x88);
    if (local_38 != '\0') {
      FUN_01910b6c(local_40);
    }
    return;
  }
  FUN_018f559c(auStack_48,(long *)(param_2 + 0x10));
                    /* try { // try from 00accb50 to 00accb57 has its CatchHandler @ 00accb58 */
  uVar1 = FUN_018f560c(auStack_48);
                    /* catch() { ... } // from try @ 00accb50 with catch @ 00accb58 */
  FUN_018f5594(auStack_48);
  if (local_38 != '\0') {
    FUN_01910b6c(local_40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00accb84  FUN_00accb84  size=3800

void FUN_00accb84(undefined8 *param_1,long param_2,long param_3,long *param_4,byte *param_5)

{
  char *pcVar1;
  void *pvVar2;
  ulong uVar3;
  void *pvVar4;
  ulong uVar5;
  char *pcVar6;
  char *pcVar7;
  long *plVar8;
  byte *pbVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar27;
  bool bVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  ulong uVar32;
  long *plVar33;
  ulong *puVar34;
  long lVar35;
  long lVar36;
  undefined8 *puVar37;
  char *pcVar38;
  undefined8 uVar39;
  long *plVar40;
  long *plVar41;
  long *plVar42;
  char *pcVar43;
  long lVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  undefined8 uVar55;
  double dVar56;
  undefined1 auVar57 [16];
  float fVar58;
  float fVar59;
  float fVar61;
  double dVar60;
  float fVar62;
  float fVar63;
  undefined8 uVar64;
  double dVar65;
  float fVar67;
  undefined1 auVar66 [16];
  float fVar68;
  undefined1 auVar69 [16];
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  double dVar75;
  undefined1 auVar76 [16];
  float fVar77;
  double dVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  float local_330;
  float fStack_32c;
  float local_2e0;
  float fStack_2dc;
  int local_280;
  int local_27c;
  long local_278;
  long lStack_270;
  undefined1 local_268 [8];
  int local_260 [2];
  undefined8 local_258;
  undefined8 local_250;
  undefined1 auStack_248 [8];
  byte local_240 [8];
  ulong local_238;
  void *local_230;
  byte local_228 [8];
  ulong local_220;
  void *local_218;
  long local_210;
  long lStack_208;
  long local_200;
  long lStack_1f8;
  int local_1f0 [2];
  int local_1e8;
  void *local_1e0 [30];
  ulong local_f0;
  ulong local_e8;
  void *local_e0;
  undefined8 uStack_d8;
  ulong local_d0;
  float local_c8;
  undefined8 local_c0;
  ulong local_b0;
  ulong uStack_a8;
  long local_a0;
  long lStack_98;
  uint local_90;
  undefined4 uStack_8c;
  uint7 uStack_88;
  undefined1 uStack_81;
  undefined7 uStack_80;
  undefined1 uStack_79;
  long local_78;
  
  lVar13 = tpidr_el0;
  local_78 = *(long *)(lVar13 + 0x28);
  local_278 = param_2;
  lStack_270 = param_3;
  if (param_2 == 0 && param_3 == 0) {
    if ((PTR_PTR_0199c0c8[0x10] & 0xe) != 0) {
      uVar32 = *(ulong *)(param_5 + 8);
      pbVar9 = *(byte **)(param_5 + 0x10);
      if ((*param_5 & 1) == 0) {
        pbVar9 = param_5 + 1;
        uVar32 = (ulong)(*param_5 >> 1);
      }
      FUN_0069cf20(PTR_PTR_0199c0c8,2,"Cannot find {} anchor uid in MapDB!",0x23,pbVar9,uVar32);
    }
  }
  else {
    FUN_00cb7eb8(&local_280,*param_1,&local_278);
    plVar41 = (long *)*param_1;
    uVar32 = (**(code **)(*plVar41 + 0x30))(plVar41,&local_280);
    uVar29 = (uint)uVar32;
    if (((((int)uVar29 < 0) || (*(uint *)((long)plVar41 + 0x3c) <= uVar29)) ||
        ((*(ulong *)(plVar41[4] + (ulong)(uVar29 >> 6) * 8) >> (uVar32 & 0x3f) & 1) == 0)) ||
       (*(int *)(plVar41[8] + (long)local_280 * 4) != local_27c)) {
      plVar41 = *(long **)param_1[1];
      plVar8 = (long *)((long *)param_1[1])[1];
      if (((long)plVar8 - (long)plVar41 == -0x40) ||
         ((plVar41 == (long *)0x0 && (plVar8 != (long *)0x0)))) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      plVar40 = (long *)*param_1;
      plVar42 = *(long **)param_1[2];
      local_210 = local_278;
      lStack_208 = lStack_270;
      plVar33 = (long *)FUN_0068f824(param_4);
      if ((ulong)((plVar33[1] - *plVar33 >> 4) * -0x3333333333333333) < 2) {
        if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
          FUN_007369a0(local_1f0,&local_210);
                    /* try { // try from 00accca4 to 00acccbb has its CatchHandler @ 00acdbb0 */
          FUN_01911fec(&local_f0,local_1f0,0,8,local_1f0);
          if (((byte)local_1f0[0] & 1) != 0) {
            free(local_1e0[0]);
          }
          uVar32 = local_f0 >> 1 & 0x7f;
          pvVar2 = (void *)((ulong)&local_f0 | 1);
          if ((local_f0 & 1) != 0) {
            uVar32 = local_e8;
            pvVar2 = local_e0;
          }
                    /* try { // try from 00acccf0 to 00accd0b has its CatchHandler @ 00acdb9c */
          FUN_0069cf20(PTR_PTR_0199c0c8,1,"Anchor path of {} contains less than 2 steps!",0x2d,
                       pvVar2,uVar32);
          if ((local_f0 & 1) != 0) {
            free(local_e0);
          }
        }
      }
      else {
        plVar33 = (long *)FUN_0068f824(*param_4 + 0x50);
        lStack_98 = plVar33[1];
        local_a0 = *plVar33;
        puVar34 = (ulong *)FUN_0068f824(*param_4);
        uStack_a8 = puVar34[1];
        local_b0 = *puVar34;
        FUN_00cb7f38(local_1f0,plVar40,&local_b0);
        uVar3 = uStack_a8;
        uVar32 = local_b0;
        if (local_1f0[0] == -1) {
          puVar34 = (ulong *)FUN_008c1294(*param_4);
          local_f0 = uVar32;
          local_e8 = uVar3;
          uStack_d8 = puVar34[1];
          local_e0 = (void *)*puVar34;
          local_d0 = puVar34[2];
          local_c8 = *(float *)(puVar34 + 3);
          local_c0 = 0xffffffffffffffff;
          (**(code **)(*plVar42 + 0x68))(&local_90,plVar42,&local_a0);
          plVar33 = (long *)CONCAT44(uStack_8c,local_90);
          local_90 = 0;
          uStack_8c = 0;
                    /* try { // try from 00acceb0 to 00accebb has its CatchHandler @ 00acdb44 */
          FUN_009784e8(local_1f0,plVar33);
          if ((plVar33 != (long *)0x0) &&
             (lVar35 = FUN_0192a880(0xffffffffffffffff,plVar33 + 1), lVar35 == 0)) {
            (**(code **)(*plVar33 + 0x10))(plVar33);
          }
          plVar33 = (long *)CONCAT44(uStack_8c,local_90);
          if ((plVar33 != (long *)0x0) &&
             (lVar35 = FUN_0192a880(0xffffffffffffffff,plVar33 + 1), lVar35 == 0)) {
            (**(code **)(*plVar33 + 0x10))(plVar33);
          }
          if (local_1e8 == 0) {
                    /* try { // try from 00accfa0 to 00accfb3 has its CatchHandler @ 00acdb40 */
            plVar33 = (long *)FUN_0085ae44(local_1e0);
            lVar35 = *plVar33;
            lVar36 = FUN_0085ae44(local_1e0);
            lVar44 = *(long *)(lVar36 + 8);
            lVar36 = lVar35;
                    /* try { // try from 00accfd0 to 00accfd7 has its CatchHandler @ 00acdbcc */
            while ((lVar35 != lVar44 &&
                   ((puVar34 = (ulong *)FUN_0068f824(lVar35), *puVar34 != local_b0 ||
                    (lVar36 = lVar35, puVar34[1] != uStack_a8))))) {
              lVar35 = lVar35 + 0x50;
              lVar36 = lVar44;
            }
                    /* try { // try from 00acd000 to 00acd007 has its CatchHandler @ 00acdb08 */
            lVar35 = FUN_0085ae44(local_1e0);
            if (lVar36 == *(long *)(lVar35 + 8)) {
              if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
                    /* try { // try from 00acd87c to 00acd887 has its CatchHandler @ 00acdaf0 */
                FUN_0071614c(&local_90,&local_b0);
                    /* try { // try from 00acd888 to 00acd89f has its CatchHandler @ 00acdaec */
                FUN_01911fec(local_228,&local_90,0,8,&local_90);
                if ((local_90 & 1) != 0) {
                  free((void *)CONCAT17(uStack_79,uStack_80));
                }
                    /* try { // try from 00acd8b0 to 00acd8bb has its CatchHandler @ 00acdadc */
                FUN_0071614c(&local_90,&local_a0);
                    /* try { // try from 00acd8bc to 00acd8d3 has its CatchHandler @ 00acdac4 */
                FUN_01911fec(local_240,&local_90,0,8,&local_90);
                if ((local_90 & 1) != 0) {
                  free((void *)CONCAT17(uStack_79,uStack_80));
                }
                bVar28 = (local_228[0] & 1) != 0;
                pvVar2 = (void *)((ulong)local_228 | 1);
                if (bVar28) {
                  pvVar2 = local_218;
                }
                uVar32 = (ulong)(local_228[0] >> 1);
                if (bVar28) {
                  uVar32 = local_220;
                }
                uVar3 = (ulong)(local_240[0] >> 1);
                pvVar4 = (void *)((ulong)local_240 | 1);
                if ((local_240[0] & 1) != 0) {
                  uVar3 = local_238;
                  pvVar4 = local_230;
                }
                    /* try { // try from 00acd924 to 00acd93f has its CatchHandler @ 00acdab0 */
                FUN_006df068(PTR_PTR_0199c0c8,1,"Target keyrig {} cannot be found PG data of {}",
                             0x2e,pvVar2,uVar32,pvVar4,uVar3);
                if ((local_240[0] & 1) != 0) {
                  free(local_230);
                }
                goto LAB_00acd950;
              }
            }
            else {
                    /* try { // try from 00acd014 to 00acd01b has its CatchHandler @ 00acdb04 */
              puVar37 = (undefined8 *)FUN_008c1294(lVar36);
              for (plVar33 = plVar41; plVar8 != plVar33; plVar33 = plVar33 + 8) {
                if ((*plVar33 == local_a0) && (plVar33[1] == lStack_98)) {
                  if (plVar8 != plVar33) {
                    lStack_1f8 = plVar41[1];
                    local_200 = *plVar41;
                    /* try { // try from 00acd068 to 00acd077 has its CatchHandler @ 00acdaac */
                    FUN_00cb7e38(auStack_248,plVar40,&local_200);
                    /* try { // try from 00acd084 to 00acd08b has its CatchHandler @ 00acdaa8 */
                    iVar30 = (**(code **)(plVar40[0x56] + 0x30))(plVar40 + 0x56,auStack_248);
                    plVar41 = plVar40 + 0x3c;
                    local_250 = *(undefined8 *)(plVar40[0x6c] + (long)iVar30 * 0xc0 + 0xa8);
                    /* try { // try from 00acd0ac to 00acd0b7 has its CatchHandler @ 00acdaa4 */
                    iVar30 = (**(code **)(plVar40[0x3c] + 0x30))(plVar41,&local_250);
                    fVar27 = local_c8;
                    uVar32 = local_d0;
                    pvVar2 = local_e0;
                    fVar45 = *(float *)((long)plVar33 + 0x1c);
                    lVar44 = plVar33[2];
                    fVar46 = *(float *)(plVar33 + 3);
                    lVar36 = plVar40[0x52] + (long)iVar30 * 0x150;
                    uVar64 = *(undefined8 *)(lVar36 + 100);
                    fVar52 = *(float *)(plVar33 + 5);
                    lVar35 = plVar33[4];
                    uVar39 = *puVar37;
                    fVar47 = *(float *)((long)puVar37 + 0xc);
                    fVar53 = *(float *)(puVar37 + 1);
                    fVar48 = *(float *)(puVar37 + 3);
                    uVar55 = puVar37[2];
                    fVar63 = uStack_d8._4_4_;
                    fVar68 = (float)uStack_d8;
                    fVar58 = *(float *)(lVar36 + 0x60);
                    fVar59 = -(float)*(undefined8 *)(lVar36 + 0x50);
                    fVar61 = -(float)((ulong)*(undefined8 *)(lVar36 + 0x50) >> 0x20);
                    fVar49 = -*(float *)(lVar36 + 0x58);
                    fVar62 = *(float *)(lVar36 + 0x5c);
                    if (plVar40[1] == plVar40[2]) {
                      local_258 = local_250;
                    /* try { // try from 00acd164 to 00acd18b has its CatchHandler @ 00acda98 */
                      FUN_00cc2404(&local_90,plVar40,&local_258);
                      if (local_90 == 0xffffffff) {
                        if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
                    /* try { // try from 00acda2c to 00acda53 has its CatchHandler @ 00acda5c */
                          FUN_0069cf20(PTR_PTR_0199c0c8,1,
                                       "{}: AnchorSoA is full and could not find a least important anchor to evict"
                                       ,0x4a,"loadAndInsertAnchorPotentialRebase",0x22);
                        }
                        goto LAB_00acd960;
                      }
                      FUN_00af8fbc(plVar40,&local_90);
                    }
                    /* try { // try from 00acd18c to 00acd19f has its CatchHandler @ 00acdaa0 */
                    FUN_00cb785c(local_260,&local_210,&local_f0,plVar40);
                    if (local_260[0] == -1) {
                      if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
                    /* try { // try from 00acd9d4 to 00acd9fb has its CatchHandler @ 00acda60 */
                        FUN_0069cf20(PTR_PTR_0199c0c8,1,"{}: Failed to create anchorHandle",0x21,
                                     "loadAndInsertAnchorPotentialRebase",0x22);
                      }
                    }
                    else {
                    /* try { // try from 00acd1b4 to 00acd1bf has its CatchHandler @ 00acda94 */
                      iVar30 = (**(code **)(*plVar41 + 0x30))(plVar41,&local_250);
                      lVar36 = plVar40[0x52];
                    /* try { // try from 00acd1d0 to 00acd1db has its CatchHandler @ 00acda90 */
                      iVar31 = (**(code **)(*plVar40 + 0x30))(plVar40,local_260);
                      puVar37 = (undefined8 *)(lVar36 + (long)iVar30 * 0x150);
                      uVar18 = *puVar37;
                      lVar36 = plVar40[0x14] + (long)iVar31 * 0xd0;
                      *(undefined8 *)(lVar36 + 0x58) = puVar37[1];
                      *(undefined8 *)(lVar36 + 0x50) = uVar18;
                    /* try { // try from 00acd200 to 00acd20b has its CatchHandler @ 00acda8c */
                      iVar30 = (**(code **)(*plVar40 + 0x30))(plVar40,local_260);
                      lVar36 = plVar40[0x14] + (long)iVar30 * 0xd0;
                      *(undefined4 *)(lVar36 + 0x80) = (undefined4)local_250;
                      *(undefined4 *)(lVar36 + 0x84) = local_250._4_4_;
                    /* try { // try from 00acd230 to 00acd23b has its CatchHandler @ 00acda88 */
                      iVar30 = (**(code **)(*plVar40 + 0x30))(plVar40,local_260);
                      local_330 = (float)lVar35;
                      fStack_32c = (float)((ulong)lVar35 >> 0x20);
                      fVar50 = fVar59 * fVar59;
                      fVar51 = fVar61 * fVar61;
                      auVar69._4_4_ = fVar51;
                      auVar69._0_4_ = fVar50;
                      auVar69._8_4_ = fVar49 * fVar49;
                      auVar69._12_4_ = fVar62 * fVar62;
                      auVar76._4_4_ = fVar51;
                      auVar76._0_4_ = fVar50;
                      auVar76._8_4_ = fVar49 * fVar49;
                      auVar76._12_4_ = fVar62 * fVar62;
                      auVar69 = NEON_ext(auVar69,auVar76,8,1);
                      fVar50 = SQRT(fVar50 + fVar51 + auVar69._0_4_ + auVar69._4_4_);
                      fVar59 = fVar59 / fVar50;
                      fVar61 = fVar61 / fVar50;
                      fVar49 = fVar49 / fVar50;
                      fVar62 = fVar62 / fVar50;
                      auVar23._4_4_ = fVar61;
                      auVar23._0_4_ = fVar59;
                      auVar23._8_4_ = fVar49;
                      auVar23._12_4_ = fVar62;
                      auVar24._4_4_ = fVar61;
                      auVar24._0_4_ = fVar59;
                      auVar24._8_4_ = fVar49;
                      auVar24._12_4_ = fVar62;
                      auVar69 = NEON_ext(auVar23,auVar24,8,1);
                      auVar25._4_4_ = fVar61;
                      auVar25._0_4_ = fVar59;
                      auVar25._8_4_ = fVar49;
                      auVar25._12_4_ = fVar62;
                      auVar26._4_4_ = fVar61;
                      auVar26._0_4_ = fVar59;
                      auVar26._8_4_ = fVar49;
                      auVar26._12_4_ = fVar62;
                      auVar76 = NEON_ext(auVar25,auVar26,4,1);
                      fVar87 = (float)((ulong)uVar64 >> 0x20);
                      fVar50 = auVar69._0_4_;
                      fVar70 = auVar76._0_4_;
                      fVar67 = auVar76._4_4_;
                      fVar71 = (float)((ulong)lVar44 >> 0x20);
                      dVar65 = (double)CONCAT44(fVar67 * local_330,fVar70 * fVar52) -
                               (double)CONCAT44(fVar59 * fVar52,fVar50 * fStack_32c);
                      fVar86 = (float)uVar64;
                      dVar78 = (double)CONCAT44(fVar87 * fVar59,fVar86 * fVar50) -
                               (double)CONCAT44(fVar58 * fVar67,fVar87 * fVar70);
                      fVar84 = SUB84(dVar78,0);
                      fVar85 = (float)((ulong)dVar78 >> 0x20);
                      fVar82 = (float)lVar44;
                      fVar80 = fVar58 * fVar61 - fVar86 * fVar59;
                      fVar54 = fVar59 * fStack_32c - fVar61 * local_330;
                      fVar80 = fVar80 + fVar80;
                      fVar54 = fVar54 + fVar54;
                      fVar81 = SUB84(dVar65,0);
                      fVar81 = fVar81 + fVar81;
                      fVar83 = (float)((ulong)dVar65 >> 0x20);
                      fVar83 = fVar83 + fVar83;
                      fVar84 = fVar84 + fVar84;
                      fVar85 = fVar85 + fVar85;
                      fVar51 = ((fVar45 * fVar62 - fVar82 * fVar59) - fVar61 * fVar71) -
                               fVar46 * fVar49;
                      dVar78 = (double)CONCAT44(fVar46 * fVar62 + fVar67 * fVar45 + fVar71 * fVar59,
                                                fVar71 * fVar62 + fVar70 * fVar45 + fVar82 * fVar50)
                               - (double)CONCAT44(fVar82 * fVar61,fVar59 * fVar46);
                      dVar60 = (double)CONCAT44(fVar67 * fVar81,fVar70 * fVar54) -
                               (double)CONCAT44(fVar59 * fVar54,fVar50 * fVar83);
                      dVar56 = (double)CONCAT44(fVar67 * fVar84,fVar70 * fVar80) -
                               (double)CONCAT44(fVar59 * fVar80,fVar50 * fVar85);
                      fVar49 = (fVar82 * fVar62 + fVar45 * fVar59 + fVar46 * fVar61) -
                               fVar71 * fVar49;
                      fVar50 = SUB84(dVar78,0);
                      fVar45 = (float)((ulong)dVar78 >> 0x20);
                      fVar46 = fVar49 * fVar49;
                      fVar70 = fVar50 * fVar50;
                      auVar21._4_4_ = fVar70;
                      auVar21._0_4_ = fVar46;
                      auVar21._8_4_ = fVar45 * fVar45;
                      auVar21._12_4_ = fVar51 * fVar51;
                      auVar22._4_4_ = fVar70;
                      auVar22._0_4_ = fVar46;
                      auVar22._8_4_ = fVar45 * fVar45;
                      auVar22._12_4_ = fVar51 * fVar51;
                      auVar69 = NEON_ext(auVar21,auVar22,8,1);
                      local_2e0 = (float)uVar55;
                      fStack_2dc = (float)((ulong)uVar55 >> 0x20);
                      fVar46 = SQRT(fVar46 + fVar70 + auVar69._0_4_ + auVar69._4_4_);
                      fVar79 = (float)((ulong)uVar39 >> 0x20);
                      fVar49 = fVar49 / fVar46;
                      fVar50 = fVar50 / fVar46;
                      fVar45 = fVar45 / fVar46;
                      fVar51 = fVar51 / fVar46;
                      fVar77 = (float)uVar39;
                      auVar14._4_4_ = fVar50;
                      auVar14._0_4_ = fVar49;
                      auVar14._8_4_ = fVar45;
                      auVar14._12_4_ = fVar51;
                      auVar15._4_4_ = fVar50;
                      auVar15._0_4_ = fVar49;
                      auVar15._8_4_ = fVar45;
                      auVar15._12_4_ = fVar51;
                      auVar69 = NEON_ext(auVar14,auVar15,4,1);
                      fVar72 = auVar69._0_4_;
                      fVar73 = auVar69._4_4_;
                      auVar16._4_4_ = fVar50;
                      auVar16._0_4_ = fVar49;
                      auVar16._8_4_ = fVar45;
                      auVar16._12_4_ = fVar51;
                      auVar17._4_4_ = fVar50;
                      auVar17._0_4_ = fVar49;
                      auVar17._8_4_ = fVar45;
                      auVar17._12_4_ = fVar51;
                      auVar69 = NEON_ext(auVar16,auVar17,8,1);
                      fVar74 = auVar69._0_4_;
                      dVar78 = (double)CONCAT44(fVar73 * local_2e0,fVar72 * fVar48) -
                               (double)CONCAT44(fVar49 * fVar48,fVar74 * fStack_2dc);
                      fVar71 = fVar49 * fStack_2dc - fVar50 * local_2e0;
                      fVar46 = ((fVar47 * fVar51 - fVar77 * fVar49) - fVar79 * fVar50) -
                               fVar53 * fVar45;
                      fVar71 = fVar71 + fVar71;
                      fVar82 = (fVar77 * fVar51 + fVar47 * fVar49 + fVar53 * fVar50) -
                               fVar79 * fVar45;
                      fVar70 = SUB84(dVar78,0);
                      fVar70 = fVar70 + fVar70;
                      fVar67 = (float)((ulong)dVar78 >> 0x20);
                      fVar67 = fVar67 + fVar67;
                      dVar78 = (double)CONCAT44(fVar53 * fVar51 + fVar73 * fVar47 + fVar79 * fVar49,
                                                fVar79 * fVar51 + fVar72 * fVar47 + fVar77 * fVar74)
                               - (double)CONCAT44(fVar77 * fVar50,fVar49 * fVar53);
                      fVar47 = SUB84(dVar78,0);
                      fVar53 = (float)((ulong)dVar78 >> 0x20);
                      dVar78 = (double)CONCAT44(fVar73 * fVar70,fVar72 * fVar71) -
                               (double)CONCAT44(fVar49 * fVar71,fVar74 * fVar67);
                      auVar66._0_4_ = fVar82 * fVar82;
                      auVar66._4_4_ = fVar47 * fVar47;
                      auVar66._8_4_ = fVar53 * fVar53;
                      auVar66._12_4_ = fVar46 * fVar46;
                      auVar69 = NEON_ext(auVar66,auVar66,8,1);
                      fVar45 = SQRT(auVar66._0_4_ + auVar66._4_4_ + auVar69._0_4_ + auVar69._4_4_);
                      auVar57._0_4_ = fVar82 / fVar45;
                      auVar57._4_4_ = fVar47 / fVar45;
                      auVar57._8_4_ = fVar53 / fVar45;
                      auVar57._12_4_ = fVar46 / fVar45;
                      fVar89 = (float)((ulong)pvVar2 >> 0x20);
                      fVar88 = SUB84(pvVar2,0);
                      auVar69 = NEON_ext(auVar57,auVar57,8,1);
                      auVar76 = NEON_ext(auVar57,auVar57,4,1);
                      fVar46 = (float)uVar32;
                      fVar90 = (float)(uVar32 >> 0x20);
                      fVar77 = auVar76._0_4_;
                      fVar79 = auVar76._4_4_;
                      fVar47 = auVar69._0_4_;
                      fVar53 = auVar57._0_4_ * fVar90 - auVar57._4_4_ * fVar46;
                      dVar75 = (double)CONCAT44(fVar79 * fVar46,fVar77 * fVar27) -
                               (double)CONCAT44(auVar57._0_4_ * fVar27,fVar47 * fVar90);
                      fVar82 = (fVar88 * auVar57._12_4_ + fVar63 * auVar57._0_4_ +
                               fVar68 * auVar57._4_4_) - fVar89 * auVar57._8_4_;
                      dVar65 = (double)CONCAT44(fVar68 * auVar57._12_4_ + fVar79 * fVar63 +
                                                fVar89 * auVar57._0_4_,
                                                fVar89 * auVar57._12_4_ + fVar77 * fVar63 +
                                                fVar88 * fVar47) -
                               (double)CONCAT44(fVar88 * auVar57._4_4_,fVar68 * auVar57._0_4_);
                      fVar72 = SUB84(dVar65,0);
                      fVar73 = (float)((ulong)dVar65 >> 0x20);
                      fVar53 = fVar53 + fVar53;
                      fVar74 = SUB84(dVar75,0);
                      fVar45 = (float)((ulong)dVar75 >> 0x20);
                      fVar74 = fVar74 + fVar74;
                      fVar45 = fVar45 + fVar45;
                      fVar63 = ((fVar63 * auVar57._12_4_ - fVar88 * auVar57._0_4_) -
                               fVar89 * auVar57._4_4_) - fVar68 * auVar57._8_4_;
                      dVar65 = (double)CONCAT44(fVar79 * fVar74,fVar77 * fVar53) -
                               (double)CONCAT44(auVar57._0_4_ * fVar53,fVar47 * fVar45);
                      fVar68 = fVar82 * fVar82;
                      fVar47 = fVar72 * fVar72;
                      auVar19._4_4_ = fVar47;
                      auVar19._0_4_ = fVar68;
                      auVar19._8_4_ = fVar73 * fVar73;
                      auVar19._12_4_ = fVar63 * fVar63;
                      auVar20._4_4_ = fVar47;
                      auVar20._0_4_ = fVar68;
                      auVar20._8_4_ = fVar73 * fVar73;
                      auVar20._12_4_ = fVar63 * fVar63;
                      auVar69 = NEON_ext(auVar19,auVar20,8,1);
                      lVar35 = plVar40[0x14] + (long)iVar30 * 0xd0;
                      *(ulong *)(lVar35 + 0x70) =
                           CONCAT44(-fVar86 + fVar85 * fVar62 + (float)((ulong)dVar56 >> 0x20) +
                                    fStack_32c + fVar83 * fVar62 + (float)((ulong)dVar60 >> 0x20) +
                                    fStack_2dc + fVar67 * fVar51 + (float)((ulong)dVar78 >> 0x20) +
                                    fVar90 + fVar45 * auVar57._12_4_ +
                                    (float)((ulong)dVar65 >> 0x20),
                                    -fVar58 + fVar84 * fVar62 + SUB84(dVar56,0) +
                                    local_330 + fVar81 * fVar62 + SUB84(dVar60,0) +
                                    local_2e0 + fVar70 * fVar51 + SUB84(dVar78,0) +
                                    fVar46 + fVar74 * auVar57._12_4_ + SUB84(dVar65,0));
                      fVar68 = SQRT(fVar68 + fVar47 + auVar69._0_4_ + auVar69._4_4_);
                      *(ulong *)(lVar35 + 0x68) = CONCAT44(fVar63 / fVar68,fVar73 / fVar68);
                      *(ulong *)(lVar35 + 0x60) = CONCAT44(fVar72 / fVar68,fVar82 / fVar68);
                      *(float *)(lVar35 + 0x78) =
                           (fVar59 * fVar85 - fVar61 * fVar84) + (fVar80 * fVar62 - fVar87) +
                           (fVar59 * fVar83 - fVar61 * fVar81) + fVar52 + fVar54 * fVar62 +
                           (fVar49 * fVar67 - fVar50 * fVar70) + fVar48 + fVar71 * fVar51 +
                           (auVar57._0_4_ * fVar45 - auVar57._4_4_ * fVar74) +
                           fVar27 + fVar53 * auVar57._12_4_;
                      uStack_81 = (undefined1)lStack_208;
                      uStack_80 = (undefined7)((ulong)lStack_208 >> 8);
                      uStack_8c._3_1_ = (undefined1)local_210;
                      uStack_88 = (uint7)((ulong)local_210 >> 8);
                    /* try { // try from 00acd584 to 00acd58f has its CatchHandler @ 00acda84 */
                      iVar30 = (**(code **)(plVar40[0x3c] + 0x30))(plVar41,&local_250);
                      lVar35 = plVar40[0x52] + (long)iVar30 * 0x150;
                      uVar39 = *(undefined8 *)((ulong)&local_90 | 7);
                      *(undefined8 *)(lVar35 + 0xf8) = ((undefined8 *)((ulong)&local_90 | 7))[1];
                      *(undefined8 *)(lVar35 + 0xf0) = uVar39;
                      if (*(char *)(lVar35 + 0xe8) == '\0') {
                        *(char *)(lVar35 + 0xe8) = '\x01';
                      }
                    /* try { // try from 00acd5c4 to 00acd5cf has its CatchHandler @ 00acda80 */
                      iVar30 = (**(code **)(*plVar40 + 0x30))(plVar40,local_260);
                      lVar36 = plVar40[0x14];
                    /* try { // try from 00acd5d8 to 00acd63b has its CatchHandler @ 00acdaf4 */
                      pcVar38 = (char *)FUN_008f5830(param_4);
                      pcVar1 = (char *)(lVar36 + (long)iVar30 * 0xd0 + 0xc0);
                      *pcVar1 = *pcVar38;
                      lVar35 = FUN_008f5830(param_4);
                      pcVar43 = (char *)(lVar36 + (long)iVar30 * 0xd0 + 0xc1);
                      *pcVar43 = *(char *)(lVar35 + 1);
                      lVar35 = FUN_008f5830(param_4);
                      pcVar38 = (char *)(lVar36 + (long)iVar30 * 0xd0 + 0xc2);
                      *pcVar38 = *(char *)(lVar35 + 2);
                      FUN_00acc6f0(local_268,plVar40);
                      if (2 < (*(uint *)(PTR_PTR_0199c0c8 + 0x10) & 0xf)) {
                    /* try { // try from 00acd65c to 00acd67b has its CatchHandler @ 00acda7c */
                        iVar30 = (**(code **)(*plVar41 + 0x30))(plVar41,&local_250);
                        FUN_0071614c(&local_90,plVar40[0x52] + (long)iVar30 * 0x150);
                    /* try { // try from 00acd67c to 00acd693 has its CatchHandler @ 00acda78 */
                        FUN_01911fec(local_228,&local_90,0,8,&local_90);
                        if ((local_90 & 1) != 0) {
                          free((void *)CONCAT17(uStack_79,uStack_80));
                        }
                    /* try { // try from 00acd6a4 to 00acd6af has its CatchHandler @ 00acda74 */
                        FUN_007369a0(&local_90,&local_210);
                    /* try { // try from 00acd6b0 to 00acd6c7 has its CatchHandler @ 00acda64 */
                        FUN_01911fec(local_240,&local_90,0,8,&local_90);
                        if ((local_90 & 1) != 0) {
                          free((void *)CONCAT17(uStack_79,uStack_80));
                        }
                        cVar10 = *pcVar1;
                        cVar11 = *pcVar43;
                        cVar12 = *pcVar38;
                    /* try { // try from 00acd6ec to 00acd7bb has its CatchHandler @ 00acda9c */
                        uVar39 = (**(code **)(*plVar40 + 0x30))(plVar40,local_260);
                        uStack_88 = (uint7)uVar39 & 0xffffffff;
                        local_90 = (uint)plVar40;
                        uStack_8c = (undefined4)((ulong)plVar40 >> 0x20);
                        uStack_81 = 0;
                        uVar32 = FUN_00acdbe4(&local_90);
                        bVar28 = (local_228[0] & 1) != 0;
                        pvVar2 = (void *)((ulong)local_228 | 1);
                        if (bVar28) {
                          pvVar2 = local_218;
                        }
                        uVar3 = (ulong)(local_228[0] >> 1);
                        if (bVar28) {
                          uVar3 = local_220;
                        }
                        bVar28 = (local_240[0] & 1) != 0;
                        pcVar1 = "Y";
                        pvVar4 = (void *)((ulong)local_240 | 1);
                        if (bVar28) {
                          pvVar4 = local_230;
                        }
                        pcVar38 = "N";
                        uVar5 = (ulong)(local_240[0] >> 1);
                        if (bVar28) {
                          uVar5 = local_238;
                        }
                        pcVar43 = pcVar38;
                        if (cVar10 != '\0') {
                          pcVar43 = pcVar1;
                        }
                        pcVar6 = pcVar38;
                        if (cVar11 != '\0') {
                          pcVar6 = pcVar1;
                        }
                        pcVar7 = pcVar38;
                        if (cVar12 != '\0') {
                          pcVar7 = pcVar1;
                        }
                        if ((uVar32 & 1) == 0) {
                          pcVar1 = pcVar38;
                        }
                        FUN_00acdd78(PTR_PTR_0199c0c8,3,
                                     "{}: Set keyrig {} nearbyAnchorId {} w/ anchor state registered: {}, persist: {}, worldOrigin: {}, rebased: {}"
                                     ,0x6d,"loadAndInsertAnchorPotentialRebase",0x22,pvVar2,uVar3,
                                     pvVar4,uVar5,pcVar43,1,pcVar6,1,pcVar7,1,pcVar1,1);
                        if ((local_240[0] & 1) != 0) {
                          free(local_230);
                        }
                        if ((local_228[0] & 1) != 0) {
                          free(local_218);
                        }
                      }
                    }
                    FUN_00ee0dfc(local_1e0);
                    goto joined_r0x00acda10;
                  }
                  break;
                }
              }
              if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
                    /* try { // try from 00acd7f4 to 00acd7ff has its CatchHandler @ 00acdb00 */
                FUN_0071614c(&local_90,&local_a0);
                    /* try { // try from 00acd800 to 00acd817 has its CatchHandler @ 00acdafc */
                FUN_01911fec(local_228,&local_90,0,8,&local_90);
                if ((local_90 & 1) != 0) {
                  free((void *)CONCAT17(uStack_79,uStack_80));
                }
                uVar32 = (ulong)(local_228[0] >> 1);
                pvVar2 = (void *)((ulong)local_228 | 1);
                if ((local_228[0] & 1) != 0) {
                  uVar32 = local_220;
                  pvVar2 = local_218;
                }
                    /* try { // try from 00acd848 to 00acd863 has its CatchHandler @ 00acdaf8 */
                FUN_0069cf20(PTR_PTR_0199c0c8,1,"Target L1 {} cannot be found in the spanning nodes"
                             ,0x32,pvVar2,uVar32);
LAB_00acd950:
                if ((local_228[0] & 1) != 0) {
                  free(local_218);
                }
              }
            }
          }
          else if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
                    /* try { // try from 00accf24 to 00accf2f has its CatchHandler @ 00acdb3c */
            FUN_0071614c(&local_90,&local_a0);
                    /* try { // try from 00accf30 to 00accf47 has its CatchHandler @ 00acdb24 */
            FUN_01911fec(local_228,&local_90,0,8,&local_90);
            if ((local_90 & 1) != 0) {
              free((void *)CONCAT17(uStack_79,uStack_80));
            }
            uVar32 = (ulong)(local_228[0] >> 1);
            pvVar2 = (void *)((ulong)local_228 | 1);
            if ((local_228[0] & 1) != 0) {
              uVar32 = local_220;
              pvVar2 = local_218;
            }
                    /* try { // try from 00accf78 to 00accf93 has its CatchHandler @ 00acdb0c */
            FUN_0069cf20(PTR_PTR_0199c0c8,1,"Cannot load PG data of {}",0x19,pvVar2,uVar32);
            goto LAB_00acd950;
          }
LAB_00acd960:
          FUN_00ee0dfc(local_1e0);
        }
        else {
          FUN_00ac781c(local_1f0,&local_210,param_4,plVar40);
          local_260[0] = local_1f0[0];
joined_r0x00acda10:
          if (local_260[0] != -1) {
            if (2 < (*(uint *)(PTR_PTR_0199c0c8 + 0x10) & 0xf)) {
              uVar32 = *(ulong *)(param_5 + 8);
              pbVar9 = *(byte **)(param_5 + 0x10);
              if ((*param_5 & 1) == 0) {
                pbVar9 = param_5 + 1;
                uVar32 = (ulong)(*param_5 >> 1);
              }
              FUN_00ace04c(PTR_PTR_0199c0c8,3,
                           "loadAndInsertAnchorPotentialRebase succeeds for {} {}",0x35,pbVar9,
                           uVar32,local_278,lStack_270);
            }
            goto LAB_00acce20;
          }
        }
      }
      if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
        FUN_007367c0(PTR_PTR_0199c0c8,1,"loadAndInsertAnchorPotentialRebase failed for {}",0x30,
                     local_278,lStack_270);
      }
      uVar39 = 0;
      if (*(long *)(lVar13 + 0x28) == local_78) {
        return;
      }
      goto LAB_00acd9bc;
    }
  }
LAB_00acce20:
  uVar39 = 1;
  if (*(long *)(lVar13 + 0x28) == local_78) {
    return;
  }
LAB_00acd9bc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar39);
}


// ==== 00acdbe4  FUN_00acdbe4  size=404

uint FUN_00acdbe4(long *param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  lVar3 = (long)(int)param_1[1];
  lVar4 = *(long *)(*param_1 + 0xa0);
  lVar2 = lVar4 + lVar3 * 0xd0;
  if ((*(long *)(lVar2 + 0x90) == *(long *)(lVar2 + 0x50)) &&
     (*(long *)(lVar2 + 0x98) == *(long *)(lVar2 + 0x58))) {
    lVar2 = lVar4 + lVar3 * 0xd0;
    fVar6 = ABS(*(float *)(lVar2 + 0xb0));
    if ((fVar6 != INFINITY) && (!NAN(fVar6))) {
      fVar6 = ABS(*(float *)(lVar2 + 0x70));
      if (((fVar6 < INFINITY) || (fVar6 != INFINITY && fVar6 >= INFINITY)) &&
         ((double)ABS(*(float *)(lVar2 + 0xb0) - *(float *)(lVar2 + 0x70)) <= DAT_00418628)) {
        lVar5 = lVar4 + lVar3 * 0xd0;
        fVar6 = *(float *)(lVar5 + 0xb4);
        fVar7 = ABS(fVar6);
        if ((fVar7 != INFINITY) && (!NAN(fVar7))) {
          fVar7 = *(float *)(lVar5 + 0x74);
          fVar8 = ABS(fVar7);
          if ((fVar8 < INFINITY) || (fVar8 != INFINITY && fVar8 >= INFINITY)) {
            if (DAT_00418628 < (double)ABS(fVar6 - fVar7)) {
              return 1;
            }
            lVar4 = lVar4 + lVar3 * 0xd0;
            fVar6 = *(float *)(lVar4 + 0xb8);
            fVar7 = ABS(fVar6);
            if ((fVar7 != INFINITY) && (!NAN(fVar7))) {
              fVar7 = *(float *)(lVar4 + 0x78);
              fVar8 = ABS(fVar7);
              if ((fVar8 != INFINITY) && (!NAN(fVar8))) {
                if (DAT_00418628 < (double)ABS(fVar6 - fVar7)) {
                  return 1;
                }
                uVar1 = FUN_00acde94(lVar2 + 0xa0,lVar2 + 0x60);
                return (uVar1 ^ 1) & 1;
              }
            }
          }
        }
      }
    }
  }
  return 1;
}


// ==== 00acdd78  FUN_00acdd78  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00acdd78(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17,undefined8 param_18)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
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
  uStack_158 = param_10;
  local_160 = param_9;
  uStack_148 = param_12;
  uStack_150 = param_11;
  uStack_138 = param_14;
  local_140 = param_13;
  uStack_128 = param_16;
  uStack_130 = param_15;
  local_120 = param_17;
  uStack_118 = param_18;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00acde00 to 00acde2f has its CatchHandler @ 00acde74 */
  local_180 = param_5;
  uStack_178 = param_6;
  local_170 = param_7;
  uStack_168 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xddddddd,&local_180,0);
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


// ==== 00acde94  FUN_00acde94  size=440

bool FUN_00acde94(double param_1,float *param_2,undefined8 *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  undefined1 auVar18 [16];
  
  fVar12 = param_2[3];
  fVar7 = -(float)*param_3;
  fVar8 = -(float)((ulong)*param_3 >> 0x20);
  fVar10 = -*(float *)(param_3 + 1);
  fVar9 = *(float *)((long)param_3 + 0xc);
  fVar14 = *param_2;
  fVar15 = fVar7 * fVar7;
  fVar16 = fVar8 * fVar8;
  auVar5._4_4_ = fVar16;
  auVar5._0_4_ = fVar15;
  auVar5._8_4_ = fVar10 * fVar10;
  auVar5._12_4_ = fVar9 * fVar9;
  auVar6._4_4_ = fVar16;
  auVar6._0_4_ = fVar15;
  auVar6._8_4_ = fVar10 * fVar10;
  auVar6._12_4_ = fVar9 * fVar9;
  auVar18 = NEON_ext(auVar5,auVar6,8,1);
  fVar15 = SQRT(fVar15 + fVar16 + auVar18._0_4_ + auVar18._4_4_);
  fVar7 = fVar7 / fVar15;
  fVar8 = fVar8 / fVar15;
  fVar10 = fVar10 / fVar15;
  fVar9 = fVar9 / fVar15;
  fVar15 = (float)*(undefined8 *)(param_2 + 1);
  fVar13 = (float)((ulong)*(undefined8 *)(param_2 + 1) >> 0x20);
  auVar18._4_4_ = fVar8;
  auVar18._0_4_ = fVar7;
  auVar18._8_4_ = fVar10;
  auVar18._12_4_ = fVar9;
  auVar11._4_4_ = fVar8;
  auVar11._0_4_ = fVar7;
  auVar11._8_4_ = fVar10;
  auVar11._12_4_ = fVar9;
  auVar18 = NEON_ext(auVar18,auVar11,8,1);
  auVar1._4_4_ = fVar8;
  auVar1._0_4_ = fVar7;
  auVar1._8_4_ = fVar10;
  auVar1._12_4_ = fVar9;
  auVar2._4_4_ = fVar8;
  auVar2._0_4_ = fVar7;
  auVar2._8_4_ = fVar10;
  auVar2._12_4_ = fVar9;
  auVar11 = NEON_ext(auVar1,auVar2,4,1);
  dVar17 = (double)CONCAT44(fVar8 * fVar12 + fVar15 * fVar9 + fVar13 * fVar7,
                            fVar7 * fVar12 + fVar14 * fVar9 + fVar15 * auVar18._0_4_) -
           (double)CONCAT44(fVar14 * auVar11._4_4_,fVar13 * auVar11._0_4_);
  fVar16 = (fVar12 * fVar10 + fVar13 * fVar9 + fVar14 * fVar8) - fVar15 * fVar7;
  fVar9 = ((fVar12 * fVar9 - fVar14 * fVar7) - fVar15 * fVar8) - fVar13 * fVar10;
  fVar8 = SUB84(dVar17,0);
  fVar15 = fVar8 * fVar8;
  fVar10 = (float)((ulong)dVar17 >> 0x20);
  fVar7 = fVar10 * fVar10;
  auVar3._4_4_ = fVar7;
  auVar3._0_4_ = fVar15;
  auVar3._8_4_ = fVar16 * fVar16;
  auVar3._12_4_ = fVar9 * fVar9;
  auVar4._4_4_ = fVar7;
  auVar4._0_4_ = fVar15;
  auVar4._8_4_ = fVar16 * fVar16;
  auVar4._12_4_ = fVar9 * fVar9;
  auVar18 = NEON_ext(auVar3,auVar4,8,1);
  fVar15 = SQRT(fVar15 + fVar7 + auVar18._0_4_ + auVar18._4_4_);
  fVar8 = fVar8 / fVar15;
  fVar10 = fVar10 / fVar15;
  fVar16 = fVar16 / fVar15;
  fVar9 = fVar9 / fVar15;
  fVar15 = fVar8 * fVar8 + fVar16 * fVar16 + fVar10 * fVar10;
  if (9.9999994e-11 <= fVar15) {
    if (1e-05 <= ABS(fVar9)) {
      fVar7 = atanf(SQRT(fVar15) / fVar9);
      fVar7 = fVar7 + fVar7;
    }
    else if (fVar9 <= 0.0) {
      fVar7 = -3.1415927;
    }
    else {
      fVar7 = 3.1415927;
    }
    fVar7 = fVar7 / SQRT(fVar15);
  }
  else {
    fVar7 = 2.0 / fVar9 + (fVar15 * -0.6666667) / (fVar9 * fVar9 * fVar9);
  }
  return (double)(fVar7 * fVar8 +
                 fVar7 * fVar8 * (fVar10 * fVar7 + fVar10 * fVar7 * fVar16 * fVar7 * fVar16 * fVar7)
                 ) < param_1 * param_1;
}


// ==== 00ace04c  FUN_00ace04c  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ace04c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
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
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_01998918;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00ace0cc to 00ace0f7 has its CatchHandler @ 00ace13c */
  local_140 = param_7;
  uStack_138 = param_8;
  local_130 = param_5;
  uStack_128 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xfd,&local_130,0);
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


// ==== 00ace15c  FUN_00ace15c  size=216

void FUN_00ace15c(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auStack_48 [8];
  long local_40;
  char local_38;
  undefined8 local_28;
  
  local_40 = param_2 + 0x18;
  local_38 = '\x01';
  FUN_01910b30();
                    /* try { // try from 00ace188 to 00ace193 has its CatchHandler @ 00ace21c */
  FUN_018f5960(param_2,&local_40);
  local_28 = 0;
  lVar2 = *(long *)(param_2 + 0x10);
  FUN_018f5594(&local_28);
  if (lVar2 == 0) {
    *param_1 = *(undefined8 *)(param_2 + 0x78);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x80);
    uVar1 = *(undefined8 *)(param_2 + 0x88);
    param_1[3] = *(undefined8 *)(param_2 + 0x90);
    param_1[2] = uVar1;
    param_1[4] = *(undefined8 *)(param_2 + 0x98);
    *(undefined8 *)(param_2 + 0x88) = 0;
    *(undefined8 *)(param_2 + 0x90) = 0;
    *(undefined8 *)(param_2 + 0x98) = 0;
    if (local_38 != '\0') {
      FUN_01910b6c(local_40);
    }
    return;
  }
  FUN_018f559c(auStack_48,(long *)(param_2 + 0x10));
                    /* try { // try from 00ace204 to 00ace20b has its CatchHandler @ 00ace20c */
  uVar1 = FUN_018f560c(auStack_48);
                    /* catch() { ... } // from try @ 00ace204 with catch @ 00ace20c */
  FUN_018f5594(auStack_48);
  if (local_38 != '\0') {
    FUN_01910b6c(local_40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00ace238  FUN_00ace238  size=628

long * FUN_00ace238(long *param_1,ulong *param_2,long *param_3)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar3 = *param_2;
  uVar5 = param_2[1];
  uVar8 = param_1[1];
  uVar9 = uVar5 ^ uVar3;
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
LAB_00ace2bc:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x24))))) {
          if ((plVar7[2] == uVar3) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar1 = 0;
        if (uVar8 != 0) {
          uVar1 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar1 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar6 < 2) goto LAB_00ace2bc;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar1 * uVar8;
            }
            if (uVar6 != unaff_x24) break;
          }
          if ((plVar7[2] == uVar3) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x28);
  lVar4 = *param_3;
  plVar7[3] = param_3[1];
  plVar7[2] = lVar4;
  plVar7[4] = param_3[2];
  param_3[2] = -1;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar3 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
                    /* try { // try from 00ace3d8 to 00ace3df has its CatchHandler @ 00ace4ac */
    FUN_00845e20(param_1,uVar5);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + unaff_x24 * 8);
      goto joined_r0x00ace448;
    }
    if (uVar9 < uVar8) {
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + uVar9 * 8);
      unaff_x24 = uVar9;
      goto joined_r0x00ace448;
    }
    uVar3 = 0;
    if (uVar8 != 0) {
      uVar3 = uVar9 / uVar8;
    }
    unaff_x24 = uVar9 - uVar3 * uVar8;
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x24 * 8);
    if (plVar2 != (long *)0x0) goto LAB_00ace3a0;
LAB_00ace400:
    plVar2 = param_1 + 2;
    *plVar7 = *plVar2;
    *plVar2 = (long)plVar7;
    *(long **)(lVar4 + unaff_x24 * 8) = plVar2;
    if (*plVar7 == 0) goto LAB_00ace484;
    uVar3 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar3 = uVar3 & uVar8 - 1;
    }
    else if (uVar8 <= uVar3) {
      uVar5 = 0;
      if (uVar8 != 0) {
        uVar5 = uVar3 / uVar8;
      }
      uVar3 = uVar3 - uVar5 * uVar8;
    }
    plVar2 = (long *)(*param_1 + uVar3 * 8);
  }
  else {
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x24 * 8);
joined_r0x00ace448:
    if (plVar2 == (long *)0x0) goto LAB_00ace400;
LAB_00ace3a0:
    *plVar7 = *plVar2;
  }
  *plVar2 = (long)plVar7;
LAB_00ace484:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 00ace4c0  FUN_00ace4c0  size=480

void FUN_00ace4c0(long *param_1,undefined8 *param_2)

{
  void *__ptr;
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  void *local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  void *pvStack_50;
  long *local_48;
  
  lVar6 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar6 * -0x5555555555555555 + 1;
  if (0x2aaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  local_48 = param_1 + 2;
  lVar2 = *local_48 - *param_1 >> 5;
  uVar4 = lVar2 * 0x5555555555555556;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x155555555555554 < (ulong)(lVar2 * -0x5555555555555555)) {
    uVar1 = 0x2aaaaaaaaaaaaaa;
  }
  if (uVar1 == 0) {
    local_68 = (void *)0x0;
  }
  else {
    if (0x2aaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_68 = (void *)FUN_0068b3fc(uVar1 * 0x60);
  }
  puVar7 = (undefined8 *)((long)local_68 + lVar6 * 0x20);
  pvStack_50 = (void *)((long)local_68 + uVar1 * 0x60);
  uVar8 = *param_2;
  puVar7[1] = param_2[1];
  *puVar7 = uVar8;
  lVar2 = param_2[8];
  puVar7[8] = lVar2;
  if (lVar2 != 0) {
    uVar1 = 0;
    puVar5 = param_2 + 2;
    puVar3 = (undefined8 *)((long)local_68 + lVar6 * 0x20 + 0x20);
    do {
      puVar3[-1] = 0;
      *puVar3 = 0;
      uVar8 = *puVar5;
      uVar1 = uVar1 + 1;
      puVar3[-1] = puVar5[1];
      puVar3[-2] = uVar8;
      *puVar3 = puVar5[2];
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5 = puVar5 + 3;
      puVar3 = puVar3 + 3;
    } while (uVar1 < (ulong)param_2[8]);
  }
  lVar2 = param_2[0xb];
  param_2[8] = 0;
  *(long *)((long)local_68 + lVar6 * 0x20 + 0x58) = lVar2;
  local_60 = puVar7;
  local_58 = puVar7;
  memcpy((void *)((long)local_68 + lVar6 * 0x20 + 0x48),param_2 + 9,lVar2 << 3);
  local_58 = puVar7 + 0xc;
  param_2[0xb] = 0;
                    /* try { // try from 00ace5f8 to 00ace603 has its CatchHandler @ 00ace6a0 */
  FUN_00ace71c(param_1,&local_68);
  puVar5 = local_60;
  puVar7 = local_58;
  while (puVar7 != puVar5) {
    local_58 = puVar7 + -0xc;
    lVar6 = puVar7[-4];
    puVar7[-1] = 0;
    if (lVar6 != 0) {
      puVar3 = puVar7 + lVar6 * 3 + -0xd;
      do {
        __ptr = (void *)*puVar3;
        if (__ptr != (void *)0x0) {
          puVar3[1] = __ptr;
          free(__ptr);
        }
        lVar6 = lVar6 + -1;
        puVar3 = puVar3 + -3;
      } while (lVar6 != 0);
    }
    puVar7[-4] = 0;
    puVar7 = local_58;
  }
  if (local_68 != (void *)0x0) {
    local_58 = puVar7;
    free(local_68);
  }
  return;
}


// ==== 00ace71c  FUN_00ace71c  size=288

void FUN_00ace71c(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  lVar5 = *param_1;
  lVar3 = param_2[1];
  lVar7 = param_1[1];
  if (param_1[1] != lVar5) {
    do {
      uVar10 = *(undefined8 *)(lVar7 + -0x58);
      uVar9 = *(undefined8 *)(lVar7 + -0x60);
      *(undefined8 *)(lVar3 + -0x20) = 0;
      lVar8 = lVar7 + -0x60;
      *(undefined8 *)(lVar3 + -0x58) = uVar10;
      *(undefined8 *)(lVar3 + -0x60) = uVar9;
      *(undefined8 *)(lVar3 + -0x20) = *(undefined8 *)(lVar7 + -0x20);
      if (*(long *)(lVar7 + -0x20) != 0) {
        lVar4 = 0;
        uVar6 = 0;
        do {
          puVar1 = (undefined8 *)(lVar3 + -0x50 + lVar4);
          lVar2 = lVar7 + lVar4;
          *puVar1 = 0;
          puVar1[1] = 0;
          puVar1[2] = 0;
          uVar6 = uVar6 + 1;
          lVar4 = lVar4 + 0x18;
          *puVar1 = *(undefined8 *)(lVar2 + -0x50);
          puVar1[1] = *(undefined8 *)(lVar2 + -0x48);
          puVar1[2] = *(undefined8 *)(lVar2 + -0x40);
          *(undefined8 *)(lVar2 + -0x50) = 0;
          *(undefined8 *)(lVar2 + -0x48) = 0;
          *(undefined8 *)(lVar2 + -0x40) = 0;
        } while (uVar6 < *(ulong *)(lVar7 + -0x20));
      }
      *(undefined8 *)(lVar7 + -0x20) = 0;
      *(undefined8 *)(lVar3 + -8) = 0;
      *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar7 + -8);
      memcpy((void *)(lVar3 + -0x18),(void *)(lVar7 + -0x18),*(long *)(lVar7 + -8) << 3);
      *(undefined8 *)(lVar7 + -8) = 0;
      lVar3 = param_2[1] + -0x60;
      param_2[1] = lVar3;
      lVar7 = lVar8;
    } while (lVar8 != lVar5);
    lVar5 = *param_1;
  }
  *param_1 = lVar3;
  param_2[1] = lVar5;
  lVar5 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = lVar5;
  lVar5 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = lVar5;
  *param_2 = param_2[1];
  return;
}


// ==== 00ace83c  FUN_00ace83c  size=76

void FUN_00ace83c(undefined8 param_1,undefined8 *param_2)

{
  void *__ptr;
  
  if (param_2 != (undefined8 *)0x0) {
    FUN_00ace83c(param_1,*param_2);
    FUN_00ace83c(param_1,param_2[1]);
    __ptr = (void *)param_2[6];
    if (__ptr != (void *)0x0) {
      param_2[7] = __ptr;
      free(__ptr);
    }
    free(param_2);
    return;
  }
  return;
}


// ==== 00ace888  FUN_00ace888  size=260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ace888(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 *param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_138;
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
  local_120 = (undefined1 *)&local_160;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uStack_158 = param_6[1];
  local_160 = *param_6;
  uStack_148 = param_6[3];
  uStack_150 = param_6[2];
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_f0 = &local_e8;
  local_130 = &local_138;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_128 = PTR_FUN_0199ace8;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  puStack_118 = PTR_FUN_0199c108;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00ace91c to 00ace947 has its CatchHandler @ 00ace98c */
  local_138 = param_5;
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


// ==== 00ace9ac  FUN_00ace9ac  size=40

void FUN_00ace9ac(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined1 auStack_18 [8];
  
  uVar1 = FUN_00ace9d4(auStack_18,param_1);
  *param_3 = uVar1;
  return;
}


// ==== 00ace9d4  FUN_00ace9d4  size=752

/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_00ace9d4(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  ushort *puVar4;
  long lVar5;
  undefined1 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  long lVar13;
  undefined8 *puVar14;
  ushort *puVar15;
  ushort *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  char *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined8 uStack_88;
  ulong local_80;
  undefined8 uStack_78;
  ulong local_70;
  undefined8 uStack_68;
  
  puVar16 = (ushort *)*param_2;
  puVar14 = (undefined8 *)*param_3;
  if (puVar16 != (ushort *)param_2[1]) {
    if (puVar16[2] - 1 < 9) {
      local_90 = (&PTR_s_freak32_01939e60)[(short)(puVar16[2] - 1)];
    }
    else {
      local_90 = "[invalid]";
    }
    local_80 = (ulong)*puVar16;
    local_70 = (ulong)puVar16[1];
    uStack_88 = 0;
    local_a0 = "bow";
    if (puVar16[3] != 1) {
      local_a0 = "vlad";
    }
    uStack_98 = 0;
    uStack_78 = 0;
    uStack_68 = 0;
    FUN_0068fde8(puVar14,"type: {}, descriptor: {}, version: {}, num_words: {}",0x34,0x22cc,
                 &local_a0,0);
    if (puVar16 + 4 != (ushort *)param_2[1]) {
      puVar4 = puVar16 + 4;
      do {
        puVar15 = puVar4;
        lVar5 = param_2[3];
        if (lVar5 != 0) {
          puVar18 = (undefined1 *)param_2[2];
          lVar7 = puVar14[2];
          puVar19 = puVar18;
          do {
            puVar6 = (undefined1 *)puVar14[3];
            puVar17 = puVar18 + lVar5 + -(long)puVar19;
            if (puVar6 < puVar17 + lVar7) {
              (**(code **)*puVar14)(puVar14);
              lVar7 = puVar14[2];
              puVar6 = (undefined1 *)puVar14[3];
            }
            puVar6 = puVar6 + -lVar7;
            puVar1 = puVar6;
            if (puVar17 <= puVar6) {
              puVar1 = puVar17;
            }
            if (puVar1 != (undefined1 *)0x0) {
              lVar9 = puVar14[1];
              puVar17 = (undefined1 *)(lVar7 + lVar9);
              puVar12 = puVar19;
              puVar11 = puVar1;
              if ((puVar1 < (undefined1 *)0x8) ||
                 ((puVar17 < puVar19 + (long)puVar1 && (puVar19 < puVar1 + lVar7 + lVar9)))) {
LAB_00acec5c:
                do {
                  puVar11 = puVar11 + -1;
                  *puVar17 = *puVar12;
                  puVar17 = puVar17 + 1;
                  puVar12 = puVar12 + 1;
                } while (puVar11 != (undefined1 *)0x0);
              }
              else if (puVar1 < (undefined1 *)0x20) {
                puVar12 = (undefined1 *)0x0;
LAB_00acec08:
                puVar2 = puVar18 + (lVar5 - (long)puVar19);
                if (puVar6 <= puVar18 + (lVar5 - (long)puVar19)) {
                  puVar2 = puVar6;
                }
                puVar6 = (undefined1 *)((ulong)puVar2 & 0xfffffffffffffff8);
                puVar17 = puVar17 + (long)puVar6;
                lVar13 = (long)puVar12 - (long)puVar6;
                puVar8 = (undefined8 *)(puVar19 + (long)puVar12);
                puVar10 = (undefined8 *)(puVar12 + lVar7 + lVar9);
                do {
                  lVar13 = lVar13 + 8;
                  *puVar10 = *puVar8;
                  puVar8 = puVar8 + 1;
                  puVar10 = puVar10 + 1;
                } while (lVar13 != 0);
                puVar12 = puVar19 + (long)puVar6;
                puVar11 = puVar1 + -(long)puVar6;
                if (puVar2 != puVar6) goto LAB_00acec5c;
              }
              else {
                puVar12 = (undefined1 *)((ulong)puVar1 & 0xffffffffffffffe0);
                puVar8 = (undefined8 *)(lVar7 + lVar9 + 0x10);
                puVar10 = (undefined8 *)(puVar19 + 0x10);
                puVar11 = puVar12;
                do {
                  puVar3 = puVar10 + -1;
                  uVar20 = puVar10[-2];
                  uVar22 = puVar10[1];
                  uVar21 = *puVar10;
                  puVar11 = puVar11 + -0x20;
                  puVar10 = puVar10 + 4;
                  puVar8[-1] = *puVar3;
                  puVar8[-2] = uVar20;
                  puVar8[1] = uVar22;
                  *puVar8 = uVar21;
                  puVar8 = puVar8 + 4;
                } while (puVar11 != (undefined1 *)0x0);
                if (puVar1 != puVar12) {
                  if (((ulong)puVar1 & 0x18) == 0) {
                    puVar17 = puVar17 + (long)puVar12;
                    puVar12 = puVar19 + (long)puVar12;
                    puVar11 = (undefined1 *)((ulong)puVar1 & 0x1f);
                    goto LAB_00acec5c;
                  }
                  goto LAB_00acec08;
                }
              }
              lVar7 = puVar14[2];
            }
            puVar19 = puVar19 + (long)puVar1;
            lVar7 = lVar7 + (long)puVar1;
            puVar14[2] = lVar7;
          } while (puVar19 != puVar18 + lVar5);
        }
        *param_3 = puVar14;
        local_90 = "[invalid]";
        if (puVar16[6] - 1 < 9) {
          local_90 = (&PTR_s_freak32_01939e60)[(short)(puVar16[6] - 1)];
        }
        local_a0 = "bow";
        if (puVar16[7] != 1) {
          local_a0 = "vlad";
        }
        local_80 = (ulong)*puVar15;
        local_70 = (ulong)puVar16[5];
        uStack_88 = 0;
        uStack_98 = 0;
        uStack_78 = 0;
        uStack_68 = 0;
        FUN_0068fde8(puVar14,"type: {}, descriptor: {}, version: {}, num_words: {}",0x34,0x22cc,
                     &local_a0,0);
        puVar4 = puVar15 + 4;
        puVar16 = puVar15;
      } while (puVar15 + 4 != (ushort *)param_2[1]);
    }
  }
  return puVar14;
}


// ==== 00acecc4  FUN_00acecc4  size=608

long * FUN_00acecc4(long *param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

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
  *(undefined4 *)(plVar5 + 3) = 0;
  *plVar5 = 0;
  plVar5[1] = uVar7;
  plVar5[2] = lVar10;
  if ((uVar6 == 0) || (*(float *)(param_1 + 4) * (float)uVar6 < (float)(param_1[3] + 1))) {
    uVar6 = (ulong)(uVar6 < 3 || (uVar6 & uVar6 - 1) != 0) | uVar6 << 1;
    uVar4 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar4 <= uVar6) {
      uVar4 = uVar6;
    }
                    /* try { // try from 00acee50 to 00acee57 has its CatchHandler @ 00acef24 */
    FUN_007b221c(param_1,uVar4);
    uVar6 = param_1[1];
    if ((uVar6 & uVar6 - 1) == 0) {
      unaff_x24 = uVar6 - 1 & uVar7;
      lVar10 = *param_1;
      plVar3 = *(long **)(lVar10 + unaff_x24 * 8);
      goto joined_r0x00aceec0;
    }
    if (uVar7 < uVar6) {
      lVar10 = *param_1;
      plVar3 = *(long **)(lVar10 + uVar7 * 8);
      unaff_x24 = uVar7;
      goto joined_r0x00aceec0;
    }
    uVar4 = 0;
    if (uVar6 != 0) {
      uVar4 = uVar7 / uVar6;
    }
    unaff_x24 = uVar7 - uVar4 * uVar6;
    lVar10 = *param_1;
    plVar3 = *(long **)(lVar10 + unaff_x24 * 8);
    if (plVar3 != (long *)0x0) goto LAB_00acee18;
LAB_00acee78:
    plVar3 = param_1 + 2;
    *plVar5 = *plVar3;
    *plVar3 = (long)plVar5;
    *(long **)(lVar10 + unaff_x24 * 8) = plVar3;
    if (*plVar5 == 0) goto LAB_00aceefc;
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
joined_r0x00aceec0:
    if (plVar3 == (long *)0x0) goto LAB_00acee78;
LAB_00acee18:
    *plVar5 = *plVar3;
  }
  *plVar3 = (long)plVar5;
LAB_00aceefc:
  param_1[3] = param_1[3] + 1;
  return plVar5;
}


// ==== 00acef38  FUN_00acef38  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00acef38(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_138;
  undefined8 *local_130;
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
  
  puStack_128 = PTR_FUN_0199c110;
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_138 = *param_5;
  local_f0 = &local_e8;
  *param_5 = 0xffffffffffffffff;
  local_130 = &local_138;
  local_e8 = puVar2 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00acefc4 to 00acefef has its CatchHandler @ 00acf034 */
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


// ==== 00acf054  FUN_00acf054  size=144

void FUN_00acf054(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_00acf0e4(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00acf0e4  FUN_00acf0e4  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00acf0e4(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 00acf138 to 00acf13f has its CatchHandler @ 00acf354 */
  local_290 = auStack_278;
  FUN_00acf37c(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00acf2e4;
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
                    /* try { // try from 00acf1bc to 00acf34f has its CatchHandler @ 00acf358 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_00acf224:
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
    goto LAB_00acf224;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00acf2c0:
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
    goto LAB_00acf2c0;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00acf2e4:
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


// ==== 00acf37c  FUN_00acf37c  size=480

void FUN_00acf37c(undefined8 *param_1,int *param_2,long param_3)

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
                    /* try { // try from 00acf3d4 to 00acf3df has its CatchHandler @ 00acf580 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar5 = *(long *)(local_130 + -0x18);
                    /* try { // try from 00acf3f8 to 00acf403 has its CatchHandler @ 00acf564 */
    FUN_01881648(auStack_140,&local_48);
    lVar3 = (long)apuStack_128 + lVar5 + -8;
                    /* try { // try from 00acf40c to 00acf417 has its CatchHandler @ 00acf55c */
    FUN_018f668c(auStack_138,lVar3);
                    /* try { // try from 00acf418 to 00acf44b has its CatchHandler @ 00acf568 */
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
                    /* try { // try from 00acf48c to 00acf527 has its CatchHandler @ 00acf590 */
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


// ==== 00acf5ac  FUN_00acf5ac  size=264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00acf5ac(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_158;
  undefined8 *local_150;
  undefined *puStack_148;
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
  
  puStack_148 = PTR_FUN_0199c110;
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_158 = *param_5;
  local_f0 = &local_e8;
  *param_5 = 0xffffffffffffffff;
  local_150 = &local_158;
  local_e8 = puVar2 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_128 = 0;
  local_120 = param_9;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00acf644 to 00acf66f has its CatchHandler @ 00acf6b4 */
  local_140 = param_6;
  uStack_138 = param_7;
  local_130 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x33df,&local_150,0);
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


// ==== 00acf6d4  FUN_00acf6d4  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00acf6d4(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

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
  local_130 = param_9;
  uStack_128 = 0;
  local_120 = param_10;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00acf750 to 00acf77b has its CatchHandler @ 00acf7c0 */
  local_150 = param_5;
  uStack_148 = param_6;
  local_140 = param_7;
  uStack_138 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x33dd,&local_150,0);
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


// ==== 00acf7e0  FUN_00acf7e0  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00acf7e0(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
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
  uStack_148 = param_10;
  local_150 = param_9;
  uStack_138 = param_12;
  uStack_140 = param_11;
  uStack_128 = param_14;
  local_130 = param_13;
  local_120 = param_15;
  uStack_118 = param_16;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00acf868 to 00acf897 has its CatchHandler @ 00acf8dc */
  local_170 = param_5;
  uStack_168 = param_6;
  local_160 = param_7;
  uStack_158 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xdddddd,&local_170,0);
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


// ==== 00acf8fc  FUN_00acf8fc  size=592

long * FUN_00acf8fc(long *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x24;
  undefined2 uVar11;
  undefined8 uVar12;
  
  uVar9 = param_1[1];
  iVar3 = *param_2;
  uVar10 = (ulong)iVar3;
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
    uVar7 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x24 = uVar9 - 1 & uVar10;
      plVar8 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar8 != (long *)0x0) {
LAB_00acf97c:
        while ((plVar8 = (long *)*plVar8, plVar8 != (long *)0x0 &&
               ((plVar8[1] == uVar10 || ((plVar8[1] & uVar9 - 1) == unaff_x24))))) {
          if (*(int *)(plVar8 + 2) == iVar3) {
            return plVar8;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar10;
      if (uVar9 <= uVar10) {
        uVar4 = 0;
        if (uVar9 != 0) {
          uVar4 = uVar10 / uVar9;
        }
        unaff_x24 = uVar10 - uVar4 * uVar9;
      }
      plVar8 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar8 != (long *)0x0) {
        if (uVar7 < 2) goto LAB_00acf97c;
        while (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0) {
          uVar7 = plVar8[1];
          if (uVar7 != uVar10) {
            if (uVar9 <= uVar7) {
              uVar4 = 0;
              if (uVar9 != 0) {
                uVar4 = uVar7 / uVar9;
              }
              uVar7 = uVar7 - uVar4 * uVar9;
            }
            if (uVar7 != unaff_x24) break;
          }
          if ((int)plVar8[2] == iVar3) {
            return plVar8;
          }
        }
      }
    }
  }
  plVar8 = (long *)FUN_0068b3fc(0x18);
  uVar1 = *param_3;
  uVar2 = param_3[1];
  *plVar8 = 0;
  plVar8[1] = uVar10;
  *(undefined4 *)(plVar8 + 2) = uVar1;
  *(uint *)((long)plVar8 + 0x14) = uVar2 & 0x7fffffff;
  if ((uVar9 == 0) || (*(float *)(param_1 + 4) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar9 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar7 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar7 <= uVar9) {
      uVar7 = uVar9;
    }
                    /* try { // try from 00acfa70 to 00acfa77 has its CatchHandler @ 00acfb4c */
    FUN_0076c588(param_1,uVar7);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x24 = uVar9 - 1 & uVar10;
      lVar6 = *param_1;
      plVar5 = *(long **)(lVar6 + unaff_x24 * 8);
      goto joined_r0x00acfae0;
    }
    if (uVar10 < uVar9) {
      lVar6 = *param_1;
      plVar5 = *(long **)(lVar6 + uVar10 * 8);
      unaff_x24 = uVar10;
      goto joined_r0x00acfae0;
    }
    uVar7 = 0;
    if (uVar9 != 0) {
      uVar7 = uVar10 / uVar9;
    }
    unaff_x24 = uVar10 - uVar7 * uVar9;
    lVar6 = *param_1;
    plVar5 = *(long **)(lVar6 + unaff_x24 * 8);
    if (plVar5 != (long *)0x0) goto LAB_00acf9fc;
LAB_00acfa98:
    plVar5 = param_1 + 2;
    *plVar8 = *plVar5;
    *plVar5 = (long)plVar8;
    *(long **)(lVar6 + unaff_x24 * 8) = plVar5;
    if (*plVar8 == 0) goto LAB_00acfb24;
    uVar10 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar10 = uVar10 & uVar9 - 1;
    }
    else if (uVar9 <= uVar10) {
      uVar7 = 0;
      if (uVar9 != 0) {
        uVar7 = uVar10 / uVar9;
      }
      uVar10 = uVar10 - uVar7 * uVar9;
    }
    plVar5 = (long *)(*param_1 + uVar10 * 8);
  }
  else {
    lVar6 = *param_1;
    plVar5 = *(long **)(lVar6 + unaff_x24 * 8);
joined_r0x00acfae0:
    if (plVar5 == (long *)0x0) goto LAB_00acfa98;
LAB_00acf9fc:
    *plVar8 = *plVar5;
  }
  *plVar5 = (long)plVar8;
LAB_00acfb24:
  param_1[3] = param_1[3] + 1;
  return plVar8;
}


// ==== 00acfc98  FUN_00acfc98  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00acfc98(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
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
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_01998920;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00acfd18 to 00acfd43 has its CatchHandler @ 00acfd88 */
  local_140 = param_7;
  uStack_138 = param_8;
  local_130 = param_5;
  uStack_128 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xfd,&local_130,0);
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


// ==== 00acfda8  FUN_00acfda8  size=268

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00acfda8(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 *param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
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
  local_120 = (undefined1 *)&local_170;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uStack_158 = param_7[1];
  local_160 = *param_7;
  uStack_148 = param_7[3];
  uStack_150 = param_7[2];
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_f0 = &local_e8;
  local_130 = &local_160;
  local_170 = param_9;
  uStack_168 = param_10;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  puStack_128 = PTR_FUN_0199bdc8;
  puStack_118 = PTR_FUN_01998920;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00acfe44 to 00acfe6f has its CatchHandler @ 00acfeb4 */
  local_140 = param_5;
  uStack_138 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xffd,&local_140,0);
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


// ==== 00ad03c4  FUN_00ad03c4  size=860

void FUN_00ad03c4(long param_1,long param_2,int param_3,int *param_4)

{
  uint *puVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  uint *puVar6;
  uint uVar7;
  undefined *puVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  size_t sVar12;
  uint *puVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  uint *puVar19;
  int iVar20;
  ulong uVar21;
  long *plVar22;
  char *__s;
  undefined2 uVar23;
  undefined2 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  int *local_70;
  long lStack_68;
  int local_5c;
  undefined8 local_58;
  
  local_58 = 0;
  FUN_015a9ef0(param_1,param_3,*(undefined4 *)(DAT_019c0c90 + 0x10),&local_58);
  plVar22 = (long *)(param_1 + 0x48);
  *plVar22 = param_2;
                    /* try { // try from 00ad0418 to 00ad041f has its CatchHandler @ 00ad05b0 */
  FUN_00ad4a38(param_1 + 0x50,*(undefined4 *)(param_1 + 8));
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(short *)(param_1 + 0x70) = (short)param_3;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(short *)(param_1 + 0xc0) = (short)param_3;
  puVar8 = PTR_PTR_0199c160;
  if (2 < (*(uint *)(PTR_PTR_0199c160 + 0x10) & 0xf)) {
    uVar7 = param_3 - 1;
    if ((8 < (uVar7 & 0xffff)) || ((0x19bU >> (ulong)(uVar7 & 0x1f) & 1) == 0)) {
                    /* try { // try from 00ad0588 to 00ad05a7 has its CatchHandler @ 00ad05ac */
                    /* WARNING: Subroutine does not return */
      FUN_0078cff8(0,"Fatal error","Invalid descriptor type {}",0x1a,param_3);
    }
    __s = (&PTR_s_freak32_019334c0)[(short)uVar7];
    iVar10 = *(int *)(param_1 + 8);
    sVar12 = strlen(__s);
                    /* try { // try from 00ad0498 to 00ad04bb has its CatchHandler @ 00ad05a8 */
    FUN_006e9650(PTR_PTR_0199c160,3,"{} BIVF initialized with {} words.",0x22,__s,sVar12,
                 (long)iVar10);
  }
  puVar13 = *(uint **)(param_2 + 200);
  puVar6 = *(uint **)(param_2 + 0xd0);
  if (puVar13 == puVar6) {
    iVar10 = 0;
  }
  else {
    lVar5 = *(long *)(param_2 + 0xe0);
    iVar11 = *(int *)(param_2 + 0xf8);
    uVar18 = (ulong)((long)puVar6 + (-4 - (long)puVar13)) >> 2;
    uVar17 = *(long *)(param_2 + 0xe8) - lVar5 >> 3;
    iVar10 = 0;
    if (uVar18 == 0) goto LAB_00ad05b8;
    uVar18 = uVar18 + 1;
    uVar21 = uVar18 & 0x7ffffffffffffffe;
    iVar20 = 0;
    puVar19 = puVar13 + uVar21;
    puVar13 = puVar13 + 1;
    uVar14 = uVar21;
    do {
      puVar1 = puVar13 + -1;
      uVar7 = *puVar13;
      puVar13 = puVar13 + 2;
      iVar3 = iVar11;
      if (uVar17 != *puVar1 + 1) {
        iVar3 = 0;
      }
      uVar15 = ~*(ulong *)(lVar5 + (ulong)*puVar1 * 8);
      uVar25 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar15
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar15)
                                                                             )))))));
      uVar15 = ~*(ulong *)(lVar5 + (ulong)uVar7 * 8);
      uVar23 = NEON_uaddlv(uVar25,1);
      uVar26 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar15
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar15)
                                                                             )))))));
      uVar24 = NEON_uaddlv(uVar26,1);
      iVar4 = iVar11;
      if (uVar17 != uVar7 + 1) {
        iVar4 = 0;
      }
      uVar14 = uVar14 - 2;
      iVar10 = ((int)CONCAT62((int6)((ulong)uVar25 >> 0x10),uVar23) - iVar3) + iVar10;
      iVar20 = ((int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar24) - iVar4) + iVar20;
    } while (uVar14 != 0);
    bVar9 = uVar18 == uVar21;
    while (iVar10 = iVar20 + iVar10, puVar13 = puVar19, !bVar9) {
LAB_00ad05b8:
      puVar19 = puVar13 + 1;
      iVar20 = iVar11;
      if (uVar17 != *puVar13 + 1) {
        iVar20 = 0;
      }
      uVar18 = ~*(ulong *)(lVar5 + (ulong)*puVar13 * 8);
      uVar25 = CONCAT17(POPCOUNT((char)(uVar18 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar18 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar18 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar18 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar18 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar18 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar18
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar18)
                                                                             )))))));
      uVar23 = NEON_uaddlv(uVar25,1);
      iVar20 = (int)CONCAT62((int6)((ulong)uVar25 >> 0x10),uVar23) - iVar20;
      bVar9 = puVar6 == puVar19;
    }
  }
  if (*(int *)(param_2 + 0xfc) != iVar10) {
    local_5c = 0;
    lStack_68 = param_1;
    if (*param_4 == -1) {
      local_70 = &local_5c;
                    /* try { // try from 00ad06a8 to 00ad06b3 has its CatchHandler @ 00ad0734 */
      iVar10 = FUN_00ad087c(plVar22,&local_70);
      if (2 < (*(uint *)(puVar8 + 0x10) & 0xf)) {
                    /* try { // try from 00ad06c8 to 00ad06e3 has its CatchHandler @ 00ad0730 */
        FUN_006e48d0(PTR_PTR_0199c160,3,"Inserted {} descriptors entire VegaMap",0x26,(long)iVar10);
      }
    }
    else {
      plVar2 = (long *)(param_2 + 0x2b0);
                    /* try { // try from 00ad0614 to 00ad061f has its CatchHandler @ 00ad0744 */
      iVar10 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar2,param_4);
      local_70 = &local_5c;
                    /* try { // try from 00ad0638 to 00ad0643 has its CatchHandler @ 00ad0740 */
      iVar10 = FUN_00ad0ff0(plVar22,*(long *)(param_2 + 0x360) + (long)iVar10 * 0xc0,&local_70);
      if (2 < (*(uint *)(puVar8 + 0x10) & 0xf)) {
                    /* try { // try from 00ad0660 to 00ad069b has its CatchHandler @ 00ad073c */
        iVar11 = (**(code **)(*plVar2 + 0x30))(plVar2,param_4);
        puVar16 = (undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar11 * 0xc0);
        FUN_00ad4f0c(PTR_PTR_0199c160,3,"Inserted {} descriptors for tree {}",0x23,(long)iVar10,
                     *puVar16,puVar16[1]);
      }
    }
    if (2 < (*(uint *)(puVar8 + 0x10) & 0xf)) {
                    /* try { // try from 00ad06f8 to 00ad0713 has its CatchHandler @ 00ad0738 */
      FUN_006e48d0(PTR_PTR_0199c160,3,"Quantized {} descriptors",0x18,(long)local_5c);
    }
  }
  return;
}


// ==== 00ad087c  FUN_00ad087c  size=1720

int FUN_00ad087c(long *param_1,undefined8 *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  long lVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  code *pcVar11;
  ulong uVar12;
  uint *puVar13;
  ulong uVar14;
  uint *puVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  uint *puVar19;
  long lVar20;
  undefined8 uVar21;
  uint *__ptr;
  ulong uVar22;
  long *plVar23;
  uint *puVar24;
  int iVar25;
  uint local_1b0 [2];
  uint local_1a8 [2];
  uint local_1a0 [2];
  ushort local_198 [4];
  uint local_190 [8];
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  long local_130;
  uint *local_120 [4];
  uint **local_100;
  undefined1 local_f0 [8];
  undefined4 local_e8;
  long local_e0;
  long alStack_d0 [4];
  long *local_b0;
  long local_a0 [4];
  long *local_80;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  lVar17 = *param_1;
  uVar7 = FUN_016deb68(*(undefined8 *)(lVar17 + 0x250));
  plVar10 = *(long **)(lVar17 + 0x280);
  uVar21 = *(undefined8 *)(lVar17 + 0x250);
  if (plVar10 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if ((long *)(lVar17 + 0x260) == plVar10) {
    local_120[0] = &local_140;
    (**(code **)(*plVar10 + 0x18))(plVar10,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar10 + 0x10))(plVar10);
  }
  FUN_007291b0(local_f0,uVar7,uVar21,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar11 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_00ad0950:
    (*pcVar11)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar11 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_00ad0950;
  }
  local_140 = local_f0._0_4_;
  uStack_13c = local_f0._4_4_;
  local_138 = local_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 00ad098c to 00ad09b7 has its CatchHandler @ 00ad0f38 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar7 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,local_a0);
  }
  else {
                    /* try { // try from 00ad09e0 to 00ad0a0b has its CatchHandler @ 00ad0f34 */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_007291b0(local_190,uVar7,local_e0,local_a0);
  if (local_a0 == local_80) {
    pcVar11 = *(code **)(*local_80 + 0x20);
LAB_00ad0a48:
    (*pcVar11)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar11 = *(code **)(*local_80 + 0x28);
    goto LAB_00ad0a48;
  }
  puVar6 = PTR_DAT_0199b7a0;
  if (local_140 == local_190[0]) {
    iVar25 = 0;
  }
  else {
    iVar25 = 0;
    do {
      local_a0[0] = CONCAT44(local_138,uStack_13c);
      lVar17 = *param_1;
                    /* try { // try from 00ad0abc to 00ad0ac7 has its CatchHandler @ 00ad0f40 */
      iVar8 = (**(code **)(*(long *)(lVar17 + 0x1e0) + 0x30))(lVar17 + 0x1e0,local_a0);
      lVar18 = *(long *)(lVar17 + 0x290);
      if (((*PTR_DAT_01999780 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_01999780), iVar9 != 0)) {
        *(uint *)PTR_DAT_01999788 = *(uint *)PTR_DAT_01999788 | 0x7fffffff;
        FUN_01921464(PTR_DAT_01999780);
      }
      for (puVar19 = (uint *)(lVar18 + (long)iVar8 * 0x150 + 0xa4);
          ((*(uint *)PTR_DAT_01999788 ^ *puVar19) & 0x7fffffff) != 0;
          puVar19 = (uint *)(*(long *)(lVar17 + 0x648) + ((ulong)*puVar19 & 0x1fffff) * 4)) {
        local_1a0[0] = *puVar19 & 0x7fffffff;
        lVar18 = *param_1;
                    /* try { // try from 00ad0b38 to 00ad0b43 has its CatchHandler @ 00ad0f48 */
        iVar8 = (**(code **)(*(long *)(lVar18 + 0x5f0) + 0x38))(lVar18 + 0x5f0,local_1a0);
        lVar20 = *(long *)(lVar18 + 0x668);
        if (((*PTR_DAT_0199b798 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_0199b798), iVar9 != 0))
        {
          *(uint *)puVar6 = *(uint *)puVar6 | 0x7fffffff;
          FUN_01921464(PTR_DAT_0199b798);
        }
        puVar1 = (uint *)(lVar20 + (long)iVar8 * 0xb0 + 0x8c);
        uVar3 = *puVar1;
        uVar2 = *(uint *)puVar6 ^ uVar3;
        while ((uVar2 & 0x7fffffff) != 0) {
          local_1a8[0] = uVar3 & 0x7fffffff;
          lVar20 = *param_1;
                    /* try { // try from 00ad0bf0 to 00ad0bfb has its CatchHandler @ 00ad0f54 */
          iVar8 = (**(code **)(*(long *)(lVar20 + 0xc0) + 0x30))((long *)(lVar20 + 0xc0),local_1a8);
          if (*(long *)(lVar20 + 0x180) == *(long *)(lVar20 + 0x188)) {
            if (*(short *)(*(long *)(lVar20 + 0x168) + (long)iVar8 * 8) == (short)param_1[5])
            goto LAB_00ad0c5c;
          }
          else {
            uVar14 = *(ulong *)(lVar20 + 0x1c8);
            if (uVar14 != 0) {
              uVar14 = *(ulong *)(*(long *)(lVar20 + 0x1b0) +
                                 ((ulong)(long)iVar8 >> 3 & 0x1ffffffffffffff8)) >>
                       ((long)iVar8 & 0x3fU) & 1;
            }
            if (*(short *)(*(long *)(lVar20 + 0x180) + uVar14 * 8) == (short)param_1[5]) {
LAB_00ad0c5c:
              local_1b0[0] = local_1b0[0] & 0x80000000 | local_1a8[0] & 0x7fffffff;
              lVar20 = *param_1;
                    /* try { // try from 00ad0c80 to 00ad0d47 has its CatchHandler @ 00ad0f50 */
              iVar8 = (**(code **)(*(long *)(lVar20 + 0xc0) + 0x30))
                                ((long *)(lVar20 + 0xc0),local_1b0);
              uVar4 = *(ushort *)(*(long *)(lVar20 + 0x150) + (long)iVar8 * 2);
              if (uVar4 == 0xffff) {
                lVar16 = *(long *)(lVar20 + 0x130);
                uVar21 = param_2[1];
                *(int *)*param_2 = *(int *)*param_2 + 1;
                FUN_015aa2e0(local_198,uVar21,lVar16 + (long)iVar8 * 0x20);
                *(ushort *)(*(long *)(lVar20 + 0x150) + (long)iVar8 * 2) = local_198[0];
                uVar4 = local_198[0];
              }
              plVar10 = (long *)(param_1[1] + (ulong)uVar4 * 0x18);
              plVar23 = plVar10 + 1;
              __ptr = (uint *)*plVar23;
              if (__ptr == (uint *)plVar10[2]) {
                puVar24 = (uint *)*plVar10;
                uVar22 = (long)__ptr - (long)puVar24 >> 2;
                uVar14 = uVar22 + 1;
                if (uVar14 >> 0x3e != 0) {
                    /* try { // try from 00ad0f18 to 00ad0f2b has its CatchHandler @ 00ad0f4c */
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(plVar10);
                }
                uVar12 = (long)__ptr - (long)puVar24 >> 1;
                if (uVar14 <= uVar12) {
                  uVar14 = uVar12;
                }
                if (0x1ffffffffffffffe < uVar22) {
                  uVar14 = 0x3fffffffffffffff;
                }
                if (uVar14 == 0) {
                  lVar20 = 0;
                }
                else {
                  if (uVar14 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0068f970(
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                );
                  }
                  lVar20 = FUN_0068b3fc(uVar14 << 2);
                }
                puVar13 = (uint *)(lVar20 + uVar22 * 4);
                puVar15 = puVar13 + 1;
                *puVar13 = *puVar13 & 0x80000000 | local_1a8[0] & 0x7fffffff;
                if (__ptr != puVar24) {
                  do {
                    __ptr = __ptr + -1;
                    puVar13 = puVar13 + -1;
                    *puVar13 = *puVar13 & 0x80000000 | *__ptr & 0x7fffffff;
                    *__ptr = *__ptr | 0x7fffffff;
                  } while (puVar24 != __ptr);
                  __ptr = (uint *)*plVar10;
                }
                *plVar10 = (long)puVar13;
                *plVar23 = (long)puVar15;
                plVar10[2] = lVar20 + uVar14 * 4;
                if (__ptr != (uint *)0x0) {
                  free(__ptr);
                }
              }
              else {
                *__ptr = *__ptr & 0x80000000 | local_1a8[0] & 0x7fffffff;
                *plVar23 = (long)(__ptr + 1);
              }
              iVar25 = iVar25 + 1;
              param_1[4] = param_1[4] + 1;
            }
          }
          puVar1 = (uint *)(*(long *)(lVar18 + 0x118) + ((ulong)*puVar1 & 0x1fffff) * 4);
          uVar3 = *puVar1;
          uVar2 = *(uint *)puVar6 ^ uVar3;
        }
      }
                    /* try { // try from 00ad0df0 to 00ad0e2b has its CatchHandler @ 00ad0f44 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_1a0[0] = local_140;
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ad0f2c to 00ad0f2f has its CatchHandler @ 00ad0f3c */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(local_a0,local_100,local_1a0);
        uStack_13c = (undefined4)local_a0[0];
        local_138 = (undefined4)((ulong)local_a0[0] >> 0x20);
      }
    } while (local_140 != local_190[0]);
  }
  if (alStack_170 == local_150) {
    pcVar11 = *(code **)(*local_150 + 0x20);
LAB_00ad0e7c:
    (*pcVar11)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar11 = *(code **)(*local_150 + 0x28);
    goto LAB_00ad0e7c;
  }
  if (local_120 == local_100) {
    pcVar11 = *(code **)(*local_100 + 8);
LAB_00ad0eac:
    (*pcVar11)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar11 = *(code **)(*local_100 + 10);
    goto LAB_00ad0eac;
  }
  if (alStack_d0 == local_b0) {
    pcVar11 = *(code **)(*local_b0 + 0x20);
  }
  else {
    if (local_b0 == (long *)0x0) goto LAB_00ad0ee0;
    pcVar11 = *(code **)(*local_b0 + 0x28);
  }
  (*pcVar11)();
LAB_00ad0ee0:
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return iVar25;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ad0ff0  FUN_00ad0ff0  size=292

void FUN_00ad0ff0(long *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  undefined4 uVar4;
  ulong uVar5;
  code *pcVar6;
  long lVar7;
  int local_88;
  int iStack_84;
  int local_80;
  int iStack_7c;
  undefined4 local_74;
  undefined *local_70;
  long *plStack_68;
  undefined8 local_60;
  undefined4 *puStack_58;
  undefined **local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_74 = 0;
  FUN_00cb7e38(&local_80,*param_1);
  lVar7 = *param_1;
  uVar5 = (**(code **)(*(long *)(lVar7 + 0x2b0) + 0x30))(lVar7 + 0x2b0,&local_80);
  uVar3 = (uint)uVar5;
  if (((((int)uVar3 < 0) || (*(uint *)(lVar7 + 0x2ec) <= uVar3)) ||
      ((*(ulong *)(*(long *)(lVar7 + 0x2d0) + (ulong)(uVar3 >> 6) * 8) >> (uVar5 & 0x3f) & 1) == 0))
     || (iVar1 = *(int *)(*(long *)(lVar7 + 0x2f0) + (long)local_80 * 4), iVar1 != iStack_7c)) {
    uVar4 = 0;
    if (*(long *)(lVar2 + 0x28) == local_38) {
      return;
    }
    goto LAB_00ad1110;
  }
  local_88 = local_80;
  puStack_58 = &local_74;
  local_70 = PTR_DAT_0199c170 + 0x10;
                    /* try { // try from 00ad10a0 to 00ad10ab has its CatchHandler @ 00ad1114 */
  iStack_84 = iVar1;
  plStack_68 = param_1;
  local_60 = param_3;
  local_50 = &local_70;
  FUN_00cbf7fc(*param_1,&local_88,&local_70);
  if (&local_70 == local_50) {
    pcVar6 = *(code **)(*local_50 + 0x20);
LAB_00ad10f8:
    (*pcVar6)();
  }
  else if (local_50 != (undefined **)0x0) {
    pcVar6 = *(code **)(*local_50 + 0x28);
    goto LAB_00ad10f8;
  }
  uVar4 = local_74;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
LAB_00ad1110:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00ad114c  FUN_00ad114c  size=480

ulong FUN_00ad114c(long param_1,ulong param_2,undefined8 *param_3,ulong param_4,long param_5,
                  ulong param_6)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  int iVar8;
  uint local_a8 [2];
  undefined2 local_a0 [4];
  uint local_98 [2];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_2 != 0) {
    plVar7 = (long *)(param_1 + 0x78);
    lVar4 = *(long *)(param_1 + 0x80);
    uVar6 = lVar4 - *plVar7 >> 1;
    if (param_4 < uVar6 || param_4 - uVar6 == 0) {
      lVar5 = lVar4;
      if (param_4 < uVar6) {
        lVar5 = *plVar7 + param_4 * 2;
        uVar6 = lVar4 - lVar5;
        if (uVar6 != 0) {
          memset((void *)(lVar4 + (uVar6 - 2 >> 1 ^ 0xffffffffffffffff) * 2),0xff,
                 uVar6 & 0xfffffffffffffffe);
        }
        *(long *)(param_1 + 0x80) = lVar5;
      }
    }
    else {
      FUN_00797898(plVar7,param_4 - uVar6);
      lVar5 = *(long *)(param_1 + 0x80);
    }
    lVar5 = lVar5 - *plVar7;
    if ((lVar5 == -2) || ((*plVar7 == 0 && (lVar5 != 0)))) {
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
    FUN_015aa1dc(param_1,param_2,param_3,lVar5 >> 1);
    if ((param_6 & 1) == 0) {
      iVar8 = -1;
    }
    else {
      iVar8 = (int)(*(double *)(DAT_019c0c80 + 0x10) * 32.0 * 8.0);
    }
    param_2 = 0;
    uVar1 = *(undefined4 *)(DAT_019c0c88 + 0x10);
    if (param_4 != 0) {
      uVar6 = 0;
      do {
        uStack_88 = param_3[1];
        local_90 = *param_3;
        uStack_78 = param_3[3];
        uStack_80 = param_3[2];
        local_98[0] = *(uint *)(param_5 + uVar6 * 4) & 0x7fffffff;
        local_a0[0] = *(undefined2 *)(*plVar7 + uVar6 * 2);
        uVar3 = FUN_00b2f034(*(undefined8 *)(param_1 + 0x48),local_98,&local_90,param_1 + 0x70,iVar8
                             ,uVar1,local_a0);
        if ((uVar3 & 1) != 0) {
          local_a8[0] = local_a8[0] & 0x80000000 | *(uint *)(param_5 + uVar6 * 4) & 0x7fffffff;
          param_2 = (ulong)((int)param_2 + 1);
          FUN_00ad132c((undefined8 *)(param_1 + 0x48),*(undefined2 *)(*plVar7 + uVar6 * 2),local_a8,
                       param_3);
        }
        uVar6 = uVar6 + 1;
        param_3 = param_3 + 4;
      } while (param_4 != uVar6);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return param_2 & 0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ad132c  FUN_00ad132c  size=620

void FUN_00ad132c(long *param_1,int param_2,uint *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  uint *puVar6;
  long lVar7;
  ulong uVar8;
  uint *puVar9;
  uint *__ptr;
  long *plVar10;
  long *plVar11;
  long lVar12;
  uint *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  uint local_58 [2];
  undefined4 local_48 [2];
  
  lVar12 = *param_1;
  uVar4 = (**(code **)(*(long *)(lVar12 + 0x5f0) + 0x30))(lVar12 + 0x5f0,param_3);
  uVar2 = (uint)uVar4;
  if ((((-1 < (int)uVar2) && (uVar2 < *(uint *)(lVar12 + 0x62c))) &&
      ((*(ulong *)(*(long *)(lVar12 + 0x610) + (ulong)(uVar2 >> 6) * 8) >> (uVar4 & 0x3f) & 1) != 0)
      ) && (*(uint *)(*(long *)(lVar12 + 0x630) + ((ulong)*param_3 & 0x1fffff) * 4) ==
            (*param_3 >> 0x15 & 0x3ff))) {
    local_48[0] = 0xffffffff;
    FUN_0091f6f4(local_58,*param_1 + 0xc0,local_48);
    FUN_00cbcd04(*param_1,param_3,local_58);
    lVar12 = *param_1;
    iVar3 = (**(code **)(*(long *)(lVar12 + 0xc0) + 0x30))((long *)(lVar12 + 0xc0),local_58);
    uVar16 = *param_4;
    uVar15 = param_4[3];
    uVar14 = param_4[2];
    uVar4 = (ulong)iVar3;
    puVar1 = (undefined8 *)(*(long *)(lVar12 + 0x130) + uVar4 * 0x20);
    puVar1[1] = param_4[1];
    *puVar1 = uVar16;
    puVar1[3] = uVar15;
    puVar1[2] = uVar14;
    if (*(long *)(lVar12 + 0x1c8) != 0) {
      lVar7 = *(long *)(lVar12 + 0x1b0);
      uVar5 = uVar4 >> 6;
      uVar4 = 1L << (uVar4 & 0x3f);
      if (**(short **)(lVar12 + 0x180) == (short)param_1[5]) {
        uVar4 = *(ulong *)(lVar7 + uVar5 * 8) & (uVar4 ^ 0xffffffffffffffff);
      }
      else {
        uVar4 = *(ulong *)(lVar7 + uVar5 * 8) | uVar4;
      }
      *(ulong *)(lVar7 + uVar5 * 8) = uVar4;
    }
    lVar12 = *param_1;
    plVar10 = (long *)(lVar12 + 0xc0);
    iVar3 = (**(code **)(*plVar10 + 0x30))(plVar10,local_58);
    *(short *)(*(long *)(lVar12 + 0x150) + (long)iVar3 * 2) = (short)param_2;
    plVar10 = (long *)(param_1[1] + (long)param_2 * 0x18);
    plVar11 = plVar10 + 1;
    __ptr = (uint *)*plVar11;
    if (__ptr == (uint *)plVar10[2]) {
      puVar13 = (uint *)*plVar10;
      uVar5 = (long)__ptr - (long)puVar13 >> 2;
      uVar4 = uVar5 + 1;
      if (uVar4 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(plVar10);
      }
      uVar8 = (long)__ptr - (long)puVar13 >> 1;
      if (uVar4 <= uVar8) {
        uVar4 = uVar8;
      }
      if (0x1ffffffffffffffe < uVar5) {
        uVar4 = 0x3fffffffffffffff;
      }
      if (uVar4 == 0) {
        lVar12 = 0;
      }
      else {
        if (uVar4 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        lVar12 = FUN_0068b3fc(uVar4 << 2);
      }
      puVar6 = (uint *)(lVar12 + uVar5 * 4);
      puVar9 = puVar6 + 1;
      *puVar6 = *puVar6 & 0x80000000 | local_58[0] & 0x7fffffff;
      if (__ptr != puVar13) {
        do {
          __ptr = __ptr + -1;
          puVar6 = puVar6 + -1;
          *puVar6 = *puVar6 & 0x80000000 | *__ptr & 0x7fffffff;
          *__ptr = *__ptr | 0x7fffffff;
        } while (puVar13 != __ptr);
        __ptr = (uint *)*plVar10;
      }
      *plVar10 = (long)puVar6;
      *plVar11 = (long)puVar9;
      plVar10[2] = lVar12 + uVar4 * 4;
      if (__ptr != (uint *)0x0) {
        free(__ptr);
      }
    }
    else {
      *__ptr = *__ptr & 0x80000000 | local_58[0] & 0x7fffffff;
      *plVar11 = (long)(__ptr + 1);
    }
    param_1[4] = param_1[4] + 1;
  }
  return;
}


// ==== 00ad1598  FUN_00ad1598  size=956

ulong FUN_00ad1598(long param_1,ulong param_2,uint *param_3)

{
  ushort uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  uint *puVar5;
  long lVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  uint *puVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  uint *puVar15;
  undefined8 *puVar16;
  uint local_c8 [2];
  uint *local_c0;
  uint *local_b8;
  uint *local_b0;
  undefined8 *local_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  char local_90 [8];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_2 == 0) {
    uVar8 = 0;
  }
  else {
    local_a8 = (undefined8 *)0x0;
    local_a0 = (undefined8 *)0x0;
    local_98 = (undefined8 *)0x0;
    if (param_2 >> 0x3b != 0) {
                    /* try { // try from 00ad1944 to 00ad194f has its CatchHandler @ 00ad1958 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00ad15e4 to 00ad15e7 has its CatchHandler @ 00ad1958 */
    local_a8 = (undefined8 *)FUN_0068b3fc(param_2 << 5);
    local_98 = local_a8 + param_2 * 4;
    lVar12 = param_2 * 4;
    local_c0 = (uint *)0x0;
    local_b8 = (uint *)0x0;
    local_b0 = (uint *)0x0;
    local_a0 = local_a8;
                    /* try { // try from 00ad1600 to 00ad1607 has its CatchHandler @ 00ad1954 */
    local_c0 = (uint *)FUN_0068b3fc(lVar12);
    local_b0 = local_c0 + param_2;
    local_b8 = local_c0;
    do {
                    /* try { // try from 00ad1648 to 00ad1657 has its CatchHandler @ 00ad1974 */
      FUN_00ad19b0(local_90,param_1 + 0x48,param_3);
      if (local_90[0] != '\0') {
        if (local_a0 < local_98) {
          local_a0[1] = uStack_80;
          *local_a0 = local_88;
          local_a0[3] = uStack_70;
          local_a0[2] = uStack_78;
          local_a0 = local_a0 + 4;
        }
        else {
                    /* try { // try from 00ad1680 to 00ad16a3 has its CatchHandler @ 00ad1970 */
          FUN_007a4828(&local_a8,&local_88);
        }
        if (local_b8 < local_b0) {
          *local_b8 = *local_b8 & 0x80000000 | *param_3 & 0x7fffffff;
          local_b8 = local_b8 + 1;
        }
        else {
          FUN_007b054c(&local_c0,param_3);
        }
      }
      lVar12 = lVar12 + -4;
      param_3 = param_3 + 1;
    } while (lVar12 != 0);
    if (local_a8 == local_a0) {
      uVar8 = 0;
      puVar15 = local_c0;
      puVar11 = local_b8;
    }
    else {
      lVar12 = *(long *)(param_1 + 0x80);
      uVar8 = (long)local_a0 - (long)local_a8 >> 5;
      uVar9 = lVar12 - *(long *)(param_1 + 0x78) >> 1;
      if (uVar8 < uVar9 || uVar8 - uVar9 == 0) {
        if (uVar8 < uVar9) {
          lVar6 = *(long *)(param_1 + 0x78) + uVar8 * 2;
          uVar8 = lVar12 - lVar6;
          if (uVar8 != 0) {
            memset((void *)(lVar12 + (uVar8 - 2 >> 1 ^ 0xffffffffffffffff) * 2),0xff,
                   uVar8 & 0xfffffffffffffffe);
          }
          *(long *)(param_1 + 0x80) = lVar6;
        }
      }
      else {
                    /* try { // try from 00ad16d0 to 00ad16d7 has its CatchHandler @ 00ad1954 */
        FUN_00797898(param_1 + 0x78,uVar8 - uVar9);
      }
      lVar12 = (long)local_a0 - (long)local_a8;
      if ((lVar12 == -0x20) || ((local_a8 == (undefined8 *)0x0 && (lVar12 != 0)))) {
LAB_00ad192c:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      lVar6 = *(long *)(param_1 + 0x80) - *(long *)(param_1 + 0x78);
      if ((lVar6 == -2) || ((*(long *)(param_1 + 0x78) == 0 && (lVar6 != 0)))) goto LAB_00ad192c;
                    /* try { // try from 00ad175c to 00ad1763 has its CatchHandler @ 00ad1954 */
      FUN_015aa1dc(param_1,lVar12 >> 5,local_a8,lVar6 >> 1);
      if (local_b8 == local_c0) {
        uVar8 = 0;
        puVar15 = local_b8;
        puVar11 = local_b8;
      }
      else {
        uVar8 = 0;
        do {
          local_c8[0] = local_c8[0] & 0x80000000 | local_c0[uVar8] & 0x7fffffff;
          uVar1 = *(ushort *)(*(long *)(param_1 + 0x78) + uVar8 * 2);
          lVar12 = *(long *)(param_1 + 0x48);
          plVar10 = (long *)(lVar12 + 0xc0);
                    /* try { // try from 00ad17e0 to 00ad185b has its CatchHandler @ 00ad196c */
          iVar3 = (**(code **)(*plVar10 + 0x30))(plVar10,local_c8);
          *(ushort *)(*(long *)(lVar12 + 0x150) + (long)iVar3 * 2) = uVar1;
          lVar12 = *(long *)(param_1 + 0x50) + (ulong)uVar1 * 0x18;
          puVar16 = (undefined8 *)(lVar12 + 8);
          puVar11 = (uint *)*puVar16;
          plVar10 = (long *)(lVar12 + 0x10);
          if (puVar11 == (uint *)*plVar10) {
            plVar13 = (long *)(*(long *)(param_1 + 0x50) + (ulong)uVar1 * 0x18);
            puVar15 = (uint *)*plVar13;
            uVar14 = (long)puVar11 - (long)puVar15 >> 2;
            uVar9 = uVar14 + 1;
            if (uVar9 >> 0x3e != 0) {
                    /* try { // try from 00ad1930 to 00ad1943 has its CatchHandler @ 00ad1968 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(plVar13);
            }
            uVar4 = (long)puVar11 - (long)puVar15 >> 1;
            if (uVar9 <= uVar4) {
              uVar9 = uVar4;
            }
            if (0x1ffffffffffffffe < uVar14) {
              uVar9 = 0x3fffffffffffffff;
            }
            if (uVar9 == 0) {
              lVar12 = 0;
            }
            else {
              if (uVar9 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
              lVar12 = FUN_0068b3fc(uVar9 << 2);
            }
            puVar5 = (uint *)(lVar12 + uVar14 * 4);
            puVar7 = puVar5 + 1;
            *puVar5 = *puVar5 & 0x80000000 | local_c8[0] & 0x7fffffff;
            if (puVar11 != puVar15) {
              do {
                puVar11 = puVar11 + -1;
                puVar5 = puVar5 + -1;
                *puVar5 = *puVar5 & 0x80000000 | *puVar11 & 0x7fffffff;
                *puVar11 = *puVar11 | 0x7fffffff;
              } while (puVar15 != puVar11);
              puVar11 = (uint *)*plVar13;
            }
            *plVar13 = (long)puVar5;
            *puVar16 = puVar7;
            *plVar10 = lVar12 + uVar9 * 4;
            if (puVar11 != (uint *)0x0) {
              free(puVar11);
            }
          }
          else {
            *puVar11 = *puVar11 & 0x80000000 | local_c8[0] & 0x7fffffff;
            *puVar16 = puVar11 + 1;
          }
          uVar8 = uVar8 + 1;
          *(long *)(param_1 + 0x68) = *(long *)(param_1 + 0x68) + 1;
          puVar15 = local_c0;
          puVar11 = local_b8;
        } while (uVar8 < (ulong)((long)local_b8 - (long)local_c0 >> 2));
      }
    }
    local_b8 = puVar15;
    if (local_b8 != (uint *)0x0) {
      free(local_b8);
      puVar11 = local_b8;
    }
    local_b8 = puVar11;
    if (local_a8 != (undefined8 *)0x0) {
      local_a0 = local_a8;
      free(local_a8);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return uVar8 & 0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ad19b0  FUN_00ad19b0  size=364

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ad19b0(undefined1 *param_1,long *param_2,uint *param_3)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  lVar9 = *param_2;
  uVar6 = (**(code **)(*(long *)(lVar9 + 0xc0) + 0x30))();
  puVar3 = PTR_DAT_0199c188;
  puVar2 = PTR_PTR_0199c178;
  uVar4 = (uint)uVar6;
  if ((((-1 < (int)uVar4) && (uVar4 < *(uint *)(lVar9 + 0xfc))) &&
      ((*(ulong *)(*(long *)(lVar9 + 0xe0) + (ulong)(uVar4 >> 6) * 8) >> (uVar6 & 0x3f) & 1) != 0))
     && (*(uint *)(*(long *)(lVar9 + 0x100) + ((ulong)*param_3 & 0x1fffff) * 4) ==
         (*param_3 >> 0x15 & 0x3ff))) {
    lVar9 = *param_2;
    plVar7 = (long *)(lVar9 + 0xc0);
    iVar5 = (**(code **)(*plVar7 + 0x30))(plVar7,param_3);
    puVar1 = (undefined8 *)(*(long *)(lVar9 + 0x130) + (long)iVar5 * 0x20);
    uVar11 = puVar1[1];
    uVar10 = *puVar1;
    uVar13 = puVar1[3];
    uVar12 = puVar1[2];
    *param_1 = 1;
    *(undefined8 *)(param_1 + 0x10) = uVar11;
    *(undefined8 *)(param_1 + 8) = uVar10;
    *(undefined8 *)(param_1 + 0x20) = uVar13;
    *(undefined8 *)(param_1 + 0x18) = uVar12;
    return;
  }
  if ((PTR_PTR_0199c178[0x10] & 0xe) != 0) {
    if (((*PTR_DAT_0199c180 & 1) == 0) &&
       (iVar5 = FUN_0192134c(PTR_DAT_0199c180), uVar10 = _DAT_0040fba0, iVar5 != 0)) {
      *(undefined8 *)(puVar3 + 8) = _UNK_0040fba8;
      *(undefined8 *)puVar3 = uVar10;
      FUN_01921464(PTR_DAT_0199c180);
    }
    lVar9 = FUN_018f5418();
    lVar8 = *(long *)puVar3;
    if (lVar8 <= lVar9) {
      lVar9 = FUN_0192a4f0(lVar8,*(long *)(puVar3 + 8) + lVar9,puVar3);
      if (lVar9 == lVar8) {
        thunk_FUN_01849690(2,*(undefined8 *)puVar2,*(undefined8 *)(puVar2 + 8),
                           "Tried to get using invalid Descriptor Handle!",0x2d);
      }
    }
  }
  *param_1 = 0;
  return;
}


// ==== 00ad1b1c  FUN_00ad1b1c  size=36

undefined8 FUN_00ad1b1c(long param_1,undefined8 param_2)

{
  long local_8;
  
  local_8 = param_1;
  FUN_00ad1b40(param_1 + 0x48,param_2,&local_8);
  return 0;
}


// ==== 00ad1b40  FUN_00ad1b40  size=292

void FUN_00ad1b40(long *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  undefined4 uVar4;
  ulong uVar5;
  code *pcVar6;
  long lVar7;
  int local_88;
  int iStack_84;
  int local_80;
  int iStack_7c;
  undefined4 local_74;
  undefined *local_70;
  long *plStack_68;
  undefined8 local_60;
  undefined4 *puStack_58;
  undefined **local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_74 = 0;
  FUN_00cb7e38(&local_80,*param_1);
  lVar7 = *param_1;
  uVar5 = (**(code **)(*(long *)(lVar7 + 0x2b0) + 0x30))(lVar7 + 0x2b0,&local_80);
  uVar3 = (uint)uVar5;
  if (((((int)uVar3 < 0) || (*(uint *)(lVar7 + 0x2ec) <= uVar3)) ||
      ((*(ulong *)(*(long *)(lVar7 + 0x2d0) + (ulong)(uVar3 >> 6) * 8) >> (uVar5 & 0x3f) & 1) == 0))
     || (iVar1 = *(int *)(*(long *)(lVar7 + 0x2f0) + (long)local_80 * 4), iVar1 != iStack_7c)) {
    uVar4 = 0;
    if (*(long *)(lVar2 + 0x28) == local_38) {
      return;
    }
    goto LAB_00ad1c60;
  }
  local_88 = local_80;
  puStack_58 = &local_74;
  local_70 = PTR_DAT_0199c190 + 0x10;
                    /* try { // try from 00ad1bf0 to 00ad1bfb has its CatchHandler @ 00ad1c64 */
  iStack_84 = iVar1;
  plStack_68 = param_1;
  local_60 = param_3;
  local_50 = &local_70;
  FUN_00cbf7fc(*param_1,&local_88,&local_70);
  if (&local_70 == local_50) {
    pcVar6 = *(code **)(*local_50 + 0x20);
LAB_00ad1c48:
    (*pcVar6)();
  }
  else if (local_50 != (undefined **)0x0) {
    pcVar6 = *(code **)(*local_50 + 0x28);
    goto LAB_00ad1c48;
  }
  uVar4 = local_74;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
LAB_00ad1c60:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00ad1c9c  FUN_00ad1c9c  size=8

void FUN_00ad1c9c(long param_1)

{
  FUN_00ad1ca4(param_1 + 0x48);
  return;
}


// ==== 00ad1ca4  FUN_00ad1ca4  size=316

void FUN_00ad1ca4(long *param_1)

{
  uint *puVar1;
  long *plVar2;
  long *plVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  
  plVar2 = (long *)param_1[1];
  plVar3 = (long *)param_1[2];
joined_r0x00ad1cbc:
  if (plVar2 == plVar3) {
    return;
  }
  lVar7 = *plVar2;
  if (plVar2[1] - lVar7 != 0) {
    uVar9 = 0;
    uVar8 = plVar2[1] - lVar7 >> 2;
    do {
      lVar10 = *param_1;
      puVar1 = (uint *)(lVar7 + uVar9 * 4);
      uVar6 = (**(code **)(*(long *)(lVar10 + 0xc0) + 0x30))((long *)(lVar10 + 0xc0),puVar1);
      uVar5 = (uint)uVar6;
      if (((((int)uVar5 < 0) || (*(uint *)(lVar10 + 0xfc) <= uVar5)) ||
          ((*(ulong *)(*(long *)(lVar10 + 0xe0) + (ulong)(uVar5 >> 6) * 8) >> (uVar6 & 0x3f) & 1) ==
           0)) || (uVar5 = *puVar1,
                  *(uint *)(*(long *)(lVar10 + 0x100) + ((ulong)uVar5 & 0x1fffff) * 4) !=
                  (uVar5 >> 0x15 & 0x3ff))) {
        lVar7 = *plVar2;
        uVar8 = uVar8 - 1;
        lVar10 = uVar9 * 4;
        uVar4 = *(uint *)(lVar7 + lVar10);
        uVar5 = *(uint *)(lVar7 + uVar8 * 4) & 0x1fffff;
        *(uint *)(lVar7 + lVar10) = uVar4 & 0xffe00000 | uVar5;
        *(uint *)(lVar7 + lVar10) =
             uVar4 & 0x80000000 | uVar5 | (*(uint *)(lVar7 + uVar8 * 4) >> 0x15 & 0x3ff) << 0x15;
        param_1[4] = param_1[4] + -1;
        if (uVar8 <= uVar9) goto LAB_00ad1da8;
      }
      else {
        uVar9 = uVar9 + 1;
        if (uVar8 <= uVar9) goto LAB_00ad1da8;
      }
      lVar7 = *plVar2;
    } while( true );
  }
  goto LAB_00ad1cd0;
LAB_00ad1da8:
  uVar9 = plVar2[1] - *plVar2 >> 2;
  if (uVar9 <= uVar8 && uVar8 - uVar9 != 0) {
    FUN_00791130(plVar2,uVar8 - uVar9);
  }
  else if (uVar9 > uVar8) {
    plVar2[1] = *plVar2 + uVar8 * 4;
  }
LAB_00ad1cd0:
  plVar2 = plVar2 + 3;
  goto joined_r0x00ad1cbc;
}


