// module-hand part 39 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   016411d8  FUN_016411d8  [none]
//   016413ac  FUN_016413ac  [none]
//   01641870  FUN_01641870  [none]
//   01641934  FUN_01641934  [none]
//   016419b8  FUN_016419b8  [none]
//   01642180  FUN_01642180  [none]
//   016422d4  FUN_016422d4  [none]
//   01642580  FUN_01642580  [none]
//   01642658  FUN_01642658  [none]
//   016427bc  FUN_016427bc  [none]
//   01642a70  FUN_01642a70  [none]
//   01642c5c  FUN_01642c5c  [none]
//   01642e48  FUN_01642e48  [none]
//   0164308c  FUN_0164308c  [none]
//   01643104  FUN_01643104  [none]
//   01643608  FUN_01643608  [none]
//   01643894  FUN_01643894  [none]
//   01643c18  FUN_01643c18  [none]
//   01643c64  FUN_01643c64  [none]
//   01643c74  FUN_01643c74  [none]
//   01643c84  FUN_01643c84  [none]
//   01643cb8  FUN_01643cb8  [none]
//   01643e58  FUN_01643e58  [none]
//   01643f58  FUN_01643f58  [none]
//   01644140  FUN_01644140  [none]
//   01644458  FUN_01644458  [none]
//   016444a8  FUN_016444a8  [none]
//   016452fc  FUN_016452fc  [none]
//   01645c5c  FUN_01645c5c  [none]
//   01645c6c  FUN_01645c6c  [none]
//   01645d64  FUN_01645d64  [none]
//   01645e5c  FUN_01645e5c  [none]
//   016460e0  FUN_016460e0  [none]
//   0164612c  FUN_0164612c  [none]
//   016469e8  FUN_016469e8  [none]
//   0164732c  FUN_0164732c  [none]
//   0164742c  FUN_0164742c  [none]
//   016476ec  FUN_016476ec  [none]
//   016479a4  FUN_016479a4  [none]
//   0164800c  FUN_0164800c  [none]
//   016485d4  FUN_016485d4  [none]
//   016486d4  FUN_016486d4  [none]
//   01649118  FUN_01649118  [none]
//   016491f8  FUN_016491f8  [none]
//   01649434  FUN_01649434  [none]
//   01649e64  FUN_01649e64  [none]
//   01649f44  FUN_01649f44  [none]
//   0164a180  FUN_0164a180  [none]
//   0164a334  FUN_0164a334  [none]

// ==== 016411d8  FUN_016411d8  size=436

void FUN_016411d8(long param_1,undefined8 param_2,char *param_3)

{
  size_t sVar1;
  undefined8 uVar2;
  long *plVar3;
  ulong uVar4;
  void *pvVar5;
  long lVar6;
  ulong local_68;
  size_t local_60;
  void *local_58;
  
  sVar1 = strlen(param_3);
  uVar2 = FUN_01910e40(param_2,param_3,sVar1);
  FUN_01910e40(uVar2,&DAT_0040c198,2);
  sVar1 = strlen(param_3);
  if (0xffffffffffffffef < sVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_68);
  }
  if (sVar1 < 0x17) {
    pvVar5 = (void *)((ulong)&local_68 | 1);
    local_68 = CONCAT71(local_68._1_7_,(char)((int)sVar1 << 1));
    if (sVar1 == 0) goto LAB_01641288;
  }
  else {
    uVar4 = sVar1 + 0x10 & 0xfffffffffffffff0;
    pvVar5 = (void *)FUN_0068b3fc(uVar4);
    local_68 = uVar4 | 1;
    local_60 = sVar1;
    local_58 = pvVar5;
  }
  memcpy(pvVar5,param_3,sVar1);
LAB_01641288:
  *(undefined1 *)((long)pvVar5 + sVar1) = 0;
                    /* try { // try from 0164128c to 0164129b has its CatchHandler @ 0164138c */
  FUN_01912694(&local_68,&DAT_0040b7be);
  if (*(long *)(param_1 + 0x10) != *(long *)(param_1 + 8)) {
    lVar6 = 0;
    uVar4 = 0;
    do {
                    /* try { // try from 016412c8 to 01641317 has its CatchHandler @ 01641390 */
      uVar2 = FUN_018f9328(param_2,uVar4);
      FUN_01910e40(uVar2,": ",2);
      plVar3 = *(long **)(*(long *)(param_1 + 8) + lVar6);
      pvVar5 = (void *)((ulong)&local_68 | 1);
      if ((local_68 & 1) != 0) {
        pvVar5 = local_58;
      }
      (**(code **)(*plVar3 + 0x10))(plVar3,param_2,pvVar5);
      FUN_01910e40(param_2,",\n",2);
      uVar4 = uVar4 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar4 < (ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 4));
  }
  sVar1 = strlen(param_3);
                    /* try { // try from 0164133c to 01641357 has its CatchHandler @ 0164138c */
  uVar2 = FUN_01910e40(param_2,param_3,sVar1);
  FUN_01910e40(uVar2,"}\n",2);
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  return;
}


// ==== 016413ac  FUN_016413ac  size=552

void FUN_016413ac(long *param_1,long *param_2,long param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  long lVar7;
  int *piVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long *plVar15;
  long *plVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined8 uVar26;
  long local_40;
  long *local_38;
  
  puVar6 = PTR_DAT_019a7250;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = (long)(puVar6 + 0x10);
  plVar15 = param_1 + 1;
  *plVar15 = 0;
  *plVar15 = *param_2;
  param_1[2] = param_2[1];
  param_1[3] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  lVar7 = *plVar15;
  uVar3 = param_1[2] - lVar7;
  if (uVar3 == 0) {
    uVar18 = 1;
    if (param_3 != 0) goto LAB_016414c8;
LAB_01641524:
                    /* try { // try from 0164152c to 01641533 has its CatchHandler @ 016415d4 */
    FUN_0166bd18(&local_40,(ulong)uVar18 << 2);
    plVar15 = local_38;
    if (local_38 != (long *)0x0) {
      FUN_0192a820(1,local_38 + 1);
      lVar7 = FUN_0192a880(0xffffffffffffffff,local_38 + 1);
      if (lVar7 == 0) {
        (**(code **)(*local_38 + 0x10))(local_38);
LAB_01641570:
        FUN_01910a4c(local_38);
      }
    }
  }
  else {
    uVar11 = lVar7 - param_1[2];
    uVar2 = uVar3;
    if ((long)uVar3 < 0) {
      uVar2 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar2) {
      uVar2 = 1;
    }
    uVar10 = uVar11;
    if ((long)uVar11 <= (long)uVar3) {
      uVar10 = uVar3;
    }
    uVar10 = uVar2 * (uVar10 >> 2);
    if (uVar10 < 8) {
      uVar12 = 0;
      uVar18 = 1;
LAB_0164149c:
      if ((long)uVar11 <= (long)uVar3) {
        uVar11 = uVar3;
      }
      lVar9 = uVar2 * (uVar11 >> 2) - uVar12;
      piVar8 = (int *)(lVar7 + uVar12 * 4);
      do {
        lVar9 = lVar9 + -1;
        uVar18 = *piVar8 * uVar18;
        piVar8 = piVar8 + 1;
      } while (lVar9 != 0);
    }
    else {
      uVar12 = uVar10 & 0xfffffffffffffff8;
      puVar13 = (undefined8 *)(lVar7 + 0x10);
      iVar17 = 1;
      iVar19 = 1;
      iVar20 = 1;
      iVar21 = 1;
      iVar22 = 1;
      iVar23 = 1;
      iVar24 = 1;
      iVar25 = 1;
      uVar14 = uVar12;
      do {
        puVar1 = puVar13 + -2;
        puVar4 = puVar13 + -1;
        puVar5 = puVar13 + 1;
        uVar26 = *puVar13;
        uVar14 = uVar14 - 8;
        puVar13 = puVar13 + 4;
        iVar17 = (int)*puVar1 * iVar17;
        iVar19 = (int)((ulong)*puVar1 >> 0x20) * iVar19;
        iVar20 = (int)*puVar4 * iVar20;
        iVar21 = (int)((ulong)*puVar4 >> 0x20) * iVar21;
        iVar22 = (int)uVar26 * iVar22;
        iVar23 = (int)((ulong)uVar26 >> 0x20) * iVar23;
        iVar24 = (int)*puVar5 * iVar24;
        iVar25 = (int)((ulong)*puVar5 >> 0x20) * iVar25;
      } while (uVar14 != 0);
      uVar18 = iVar22 * iVar17 * iVar24 * iVar20 * iVar23 * iVar19 * iVar25 * iVar21;
      if (uVar10 - uVar12 != 0) goto LAB_0164149c;
    }
    if (param_3 == 0) {
      if (uVar18 == 0) {
        plVar16 = (long *)param_1[5];
        param_1[4] = 0;
        param_1[5] = 0;
        goto joined_r0x0164157c;
      }
      goto LAB_01641524;
    }
LAB_016414c8:
                    /* try { // try from 016414d0 to 016414db has its CatchHandler @ 016415d4 */
    FUN_0166ba80(&local_40,param_3,(ulong)uVar18 << 2);
    plVar15 = local_38;
    if (((local_38 != (long *)0x0) && (FUN_0192a820(1,local_38 + 1), local_38 != (long *)0x0)) &&
       (lVar7 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar7 == 0)) {
      (**(code **)(*local_38 + 0x10))(local_38);
      goto LAB_01641570;
    }
  }
  plVar16 = (long *)param_1[5];
  param_1[4] = local_40;
  param_1[5] = (long)plVar15;
joined_r0x0164157c:
  if ((plVar16 != (long *)0x0) && (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar16 + 1), lVar7 == 0)
     ) {
    (**(code **)(*plVar16 + 0x10))(plVar16);
    FUN_01910a4c(plVar16);
  }
  return;
}


// ==== 01641870  FUN_01641870  size=196

int FUN_01641870(long param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int *piVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined8 uVar22;
  
  lVar3 = *(long *)(param_1 + 8);
  uVar4 = *(long *)(param_1 + 0x10) - lVar3;
  if (uVar4 == 0) {
    return 1;
  }
  uVar2 = uVar4;
  if ((long)uVar4 < 0) {
    uVar2 = 0xffffffffffffffff;
  }
  uVar9 = lVar3 - *(long *)(param_1 + 0x10);
  if (0 < (long)uVar2) {
    uVar2 = 1;
  }
  uVar11 = uVar9;
  if ((long)uVar9 <= (long)uVar4) {
    uVar11 = uVar4;
  }
  uVar11 = uVar2 * (uVar11 >> 2);
  if (uVar11 < 8) {
    uVar10 = 0;
    iVar14 = 1;
  }
  else {
    uVar10 = uVar11 & 0xfffffffffffffff8;
    puVar12 = (undefined8 *)(lVar3 + 0x10);
    iVar14 = 1;
    iVar15 = 1;
    iVar16 = 1;
    iVar17 = 1;
    iVar18 = 1;
    iVar19 = 1;
    iVar20 = 1;
    iVar21 = 1;
    uVar13 = uVar10;
    do {
      puVar1 = puVar12 + -2;
      puVar5 = puVar12 + -1;
      puVar6 = puVar12 + 1;
      uVar22 = *puVar12;
      uVar13 = uVar13 - 8;
      puVar12 = puVar12 + 4;
      iVar14 = (int)*puVar1 * iVar14;
      iVar15 = (int)((ulong)*puVar1 >> 0x20) * iVar15;
      iVar16 = (int)*puVar5 * iVar16;
      iVar17 = (int)((ulong)*puVar5 >> 0x20) * iVar17;
      iVar18 = (int)uVar22 * iVar18;
      iVar19 = (int)((ulong)uVar22 >> 0x20) * iVar19;
      iVar20 = (int)*puVar6 * iVar20;
      iVar21 = (int)((ulong)*puVar6 >> 0x20) * iVar21;
    } while (uVar13 != 0);
    iVar14 = iVar18 * iVar14 * iVar20 * iVar16 * iVar19 * iVar15 * iVar21 * iVar17;
    if (uVar11 - uVar10 == 0) {
      return iVar14;
    }
  }
  if ((long)uVar9 <= (long)uVar4) {
    uVar9 = uVar4;
  }
  lVar8 = uVar2 * (uVar9 >> 2) - uVar10;
  piVar7 = (int *)(lVar3 + uVar10 * 4);
  do {
    lVar8 = lVar8 + -1;
    iVar14 = *piVar7 * iVar14;
    piVar7 = piVar7 + 1;
  } while (lVar8 != 0);
  return iVar14;
}


// ==== 01641934  FUN_01641934  size=104

void FUN_01641934(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  
  plVar2 = (long *)FUN_0068b3fc(0x38);
  plVar2[2] = 0;
  puVar1 = PTR_DAT_019a7270 + 0x10;
  *plVar2 = (long)(PTR_DAT_019a71e8 + 0x10);
  plVar2[1] = 0;
  plVar2[3] = (long)puVar1;
                    /* try { // try from 01641980 to 01641987 has its CatchHandler @ 0164199c */
  FUN_00854be8(plVar2 + 4,param_2 + 8);
  *param_1 = plVar2 + 3;
  param_1[1] = plVar2;
  return;
}


// ==== 016419b8  FUN_016419b8  size=1788

void FUN_016419b8(long param_1,undefined8 param_2,char *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  void *pvVar11;
  size_t sVar12;
  undefined8 uVar13;
  int *piVar14;
  long lVar15;
  long lVar16;
  int *piVar17;
  ulong uVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  undefined8 uVar37;
  void *local_d8;
  void *local_d0;
  void *local_c8;
  char local_c0;
  void *local_b8;
  void *local_b0;
  undefined4 *local_a0;
  undefined4 *local_98;
  undefined4 *local_90;
  void *local_88;
  void *local_80;
  void *local_78;
  long local_70 [2];
  
  local_70[0] = 0;
  local_70[1] = 0;
  lVar16 = *(long *)(param_1 + 8);
  uVar25 = *(long *)(param_1 + 0x10) - lVar16;
  if (uVar25 == 0) {
    iVar28 = 1;
  }
  else {
    uVar24 = uVar25;
    if ((long)uVar25 < 0) {
      uVar24 = 0xffffffffffffffff;
    }
    uVar18 = lVar16 - *(long *)(param_1 + 0x10);
    if (0 < (long)uVar24) {
      uVar24 = 1;
    }
    uVar23 = uVar18;
    if ((long)uVar18 <= (long)uVar25) {
      uVar23 = uVar25;
    }
    uVar23 = uVar24 * (uVar23 >> 2);
    if (uVar23 < 8) {
      uVar22 = 0;
      iVar28 = 1;
    }
    else {
      uVar22 = uVar23 & 0xfffffffffffffff8;
      puVar19 = (undefined8 *)(lVar16 + 0x10);
      iVar28 = 1;
      iVar29 = 1;
      iVar30 = 1;
      iVar31 = 1;
      iVar32 = 1;
      iVar33 = 1;
      iVar34 = 1;
      iVar35 = 1;
      uVar27 = uVar22;
      do {
        puVar20 = puVar19 + -2;
        puVar3 = puVar19 + -1;
        puVar5 = puVar19 + 1;
        uVar13 = *puVar19;
        uVar27 = uVar27 - 8;
        puVar19 = puVar19 + 4;
        iVar28 = (int)*puVar20 * iVar28;
        iVar29 = (int)((ulong)*puVar20 >> 0x20) * iVar29;
        iVar30 = (int)*puVar3 * iVar30;
        iVar31 = (int)((ulong)*puVar3 >> 0x20) * iVar31;
        iVar32 = (int)uVar13 * iVar32;
        iVar33 = (int)((ulong)uVar13 >> 0x20) * iVar33;
        iVar34 = (int)*puVar5 * iVar34;
        iVar35 = (int)((ulong)*puVar5 >> 0x20) * iVar35;
      } while (uVar27 != 0);
      iVar28 = iVar32 * iVar28 * iVar34 * iVar30 * iVar33 * iVar29 * iVar35 * iVar31;
      if (uVar23 - uVar22 == 0) goto LAB_01641aa4;
    }
    if ((long)uVar18 <= (long)uVar25) {
      uVar18 = uVar25;
    }
    lVar15 = uVar24 * (uVar18 >> 2) - uVar22;
    piVar14 = (int *)(lVar16 + uVar22 * 4);
    do {
      lVar15 = lVar15 + -1;
      iVar28 = *piVar14 * iVar28;
      piVar14 = piVar14 + 1;
    } while (lVar15 != 0);
  }
LAB_01641aa4:
                    /* try { // try from 01641aa4 to 01641acf has its CatchHandler @ 01642100 */
  FUN_00971460(local_70,iVar28,iVar28,1);
  if ((iVar28 != 0) && (local_70[0] == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  FUN_01642c5c(param_1,iVar28);
  lVar16 = *(long *)(param_1 + 8);
  uVar25 = *(long *)(param_1 + 0x10) - lVar16;
  iVar28 = (int)(uVar25 >> 2);
  if (iVar28 == 0) {
                    /* try { // try from 01641b2c to 01641b3f has its CatchHandler @ 016420bc */
    FUN_01910e40(param_2,0x3af8c4,2);
  }
  else {
    lVar26 = uVar25 * 0x40000000;
    lVar15 = (long)(uVar25 * 0x40000000) >> 0x20;
    local_88 = (void *)0x0;
    local_80 = (void *)0x0;
    local_78 = (void *)0x0;
    if (lVar26 == 0) {
      pvVar11 = (void *)0x0;
    }
    else {
      if (lVar26 < 0) {
                    /* try { // try from 016420a4 to 016420ab has its CatchHandler @ 016420e0 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_88);
      }
      uVar24 = uVar25 & 0x3ffffffff;
                    /* try { // try from 01641afc to 01641b03 has its CatchHandler @ 016420e0 */
      pvVar11 = (void *)FUN_0068b3fc(uVar24);
      local_78 = (void *)((long)pvVar11 + lVar15 * 4);
      local_88 = pvVar11;
      memset(pvVar11,0,uVar24);
      local_80 = (void *)(uVar24 + (long)pvVar11);
    }
    uVar2 = iVar28 - 2;
    uVar24 = (ulong)uVar2;
    *(undefined4 *)((long)pvVar11 + (lVar26 + -0x100000000 >> 0x1e)) = 1;
    if (1 < iVar28) {
      lVar15 = lVar15 * 4;
      *(int *)((long)pvVar11 + lVar15 + -8) =
           *(int *)(lVar16 + lVar15 + -4) * *(int *)((long)pvVar11 + lVar15 + -4);
      for (lVar16 = (uVar25 >> 2 & 0xffffffff) - 2; lVar16 != 0; lVar16 = lVar16 + -1) {
        *(int *)((long)local_88 + lVar15 + -0xc) =
             *(int *)(*(long *)(param_1 + 8) + lVar15 + -8) * *(int *)((long)local_88 + lVar15 + -8)
        ;
        lVar15 = lVar15 + -4;
      }
    }
    if (iVar28 == 1) {
                    /* try { // try from 01641bc0 to 01641bd3 has its CatchHandler @ 016420b8 */
      FUN_01910e40(param_2,&DAT_003b0482,1);
      if (**(int **)(param_1 + 8) != 0) {
        uVar25 = 0;
        do {
          if (uVar25 != 0) {
                    /* try { // try from 01641bf8 to 01641c27 has its CatchHandler @ 0164211c */
            FUN_01910e40(param_2,", ",2);
          }
          FUN_018f94a8(*(undefined4 *)(local_70[0] + uVar25 * 4),param_2);
          FUN_01910e40(param_2,"]",1);
          uVar25 = uVar25 + 1;
        } while (uVar25 < **(uint **)(param_1 + 8));
      }
    }
    else {
      local_a0 = (undefined4 *)0x0;
      local_98 = (undefined4 *)0x0;
      local_90 = (undefined4 *)0x0;
      if (2 < iVar28) {
        lVar16 = 0;
        lVar15 = uVar24 - 1;
        do {
                    /* try { // try from 01641c8c to 01641c93 has its CatchHandler @ 016420f8 */
          FUN_006c160c(&local_a0);
          while( true ) {
            if (lVar15 == 0) goto LAB_01641cc0;
            lVar16 = lVar16 + 4;
            lVar15 = lVar15 + -1;
            if (local_98 == local_90) break;
            *local_98 = *(undefined4 *)(*(long *)(param_1 + 8) + lVar16);
            local_98 = local_98 + 1;
          }
        } while( true );
      }
LAB_01641cc0:
      puVar10 = local_98;
      puVar9 = local_a0;
      uVar18 = (long)local_98 - (long)local_a0;
      local_d8 = (void *)0x0;
      local_d0 = (void *)0x0;
      local_c8 = (void *)0x0;
      if (uVar18 != 0) {
        if ((long)uVar18 < 0) {
                    /* try { // try from 016420ac to 016420b3 has its CatchHandler @ 016420c4 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_d8);
        }
                    /* try { // try from 01641cd4 to 01641cdb has its CatchHandler @ 016420c4 */
        local_d8 = (void *)FUN_0068b3fc(uVar18);
        pvVar11 = (void *)((long)local_d8 + ((long)uVar18 >> 2) * 4);
        uVar23 = uVar18;
        if (0 < (long)uVar18) {
          uVar23 = 1;
        }
        uVar27 = (long)puVar9 - (long)puVar10;
        if ((long)puVar9 - (long)puVar10 <= (long)uVar18) {
          uVar27 = uVar18;
        }
        local_c8 = pvVar11;
        memset(local_d8,0,uVar23 * (uVar27 >> 2) * 4);
        local_d0 = pvVar11;
      }
      local_c0 = '\0';
                    /* try { // try from 01641d24 to 01641d2b has its CatchHandler @ 016420b4 */
      FUN_00854be8(&local_b8,&local_a0);
      if (local_c0 == '\0') {
        uVar18 = uVar24 & 0xfffffff8;
        do {
                    /* try { // try from 01641d70 to 01641d83 has its CatchHandler @ 016420dc */
          FUN_01910e40(param_2,&DAT_003b0482,1);
          if (0 < iVar28) {
            uVar23 = 0;
            do {
              if (uVar23 != 0) {
                FUN_01910e40(param_2,", ",2);
              }
              if ((long)uVar23 < (long)(int)uVar2) {
                FUN_018f9028(param_2,*(undefined4 *)((long)local_d8 + uVar23 * 4));
              }
              else {
                    /* try { // try from 01641d94 to 01641ddb has its CatchHandler @ 01642114 */
                FUN_01910e40(param_2,".",1);
              }
              uVar23 = uVar23 + 1;
            } while ((uVar25 >> 2 & 0xffffffff) != uVar23);
          }
                    /* try { // try from 01641de0 to 01641df3 has its CatchHandler @ 016420dc */
          FUN_01910e40(param_2,"] = \n",5);
          if (iVar28 < 3) {
            uVar23 = 0;
          }
          else {
            if (uVar2 < 8) {
              uVar23 = 0;
              uVar27 = 0;
            }
            else {
              puVar19 = (undefined8 *)((long)local_88 + 0x10);
              puVar20 = (undefined8 *)((long)local_d8 + 0x10);
              iVar29 = 0;
              iVar30 = 0;
              iVar31 = 0;
              iVar32 = 0;
              iVar33 = 0;
              iVar34 = 0;
              iVar35 = 0;
              iVar36 = 0;
              uVar23 = uVar18;
              do {
                puVar3 = puVar19 + -2;
                puVar4 = puVar19 + -1;
                puVar6 = puVar19 + 1;
                uVar13 = *puVar19;
                puVar5 = puVar20 + -2;
                puVar7 = puVar20 + -1;
                puVar8 = puVar20 + 1;
                uVar37 = *puVar20;
                puVar19 = puVar19 + 4;
                uVar23 = uVar23 - 8;
                puVar20 = puVar20 + 4;
                iVar29 = iVar29 + (int)*puVar5 * (int)*puVar3;
                iVar30 = iVar30 + (int)((ulong)*puVar5 >> 0x20) * (int)((ulong)*puVar3 >> 0x20);
                iVar31 = iVar31 + (int)*puVar7 * (int)*puVar4;
                iVar32 = iVar32 + (int)((ulong)*puVar7 >> 0x20) * (int)((ulong)*puVar4 >> 0x20);
                iVar33 = iVar33 + (int)uVar37 * (int)uVar13;
                iVar34 = iVar34 + (int)((ulong)uVar37 >> 0x20) * (int)((ulong)uVar13 >> 0x20);
                iVar35 = iVar35 + (int)*puVar8 * (int)*puVar6;
                iVar36 = iVar36 + (int)((ulong)*puVar8 >> 0x20) * (int)((ulong)*puVar6 >> 0x20);
              } while (uVar23 != 0);
              uVar23 = (ulong)(uint)(iVar33 + iVar29 + iVar34 + iVar30 +
                                    iVar35 + iVar31 + iVar36 + iVar32);
              uVar27 = uVar18;
              if (uVar18 == uVar24) goto LAB_01641e98;
            }
            lVar16 = uVar24 - uVar27;
            piVar14 = (int *)((long)local_d8 + uVar27 * 4);
            piVar17 = (int *)((long)local_88 + uVar27 * 4);
            do {
              lVar16 = lVar16 + -1;
              uVar23 = (ulong)(uint)((int)uVar23 + *piVar14 * *piVar17);
              piVar14 = piVar14 + 1;
              piVar17 = piVar17 + 1;
            } while (lVar16 != 0);
          }
LAB_01641e98:
          uVar1 = *(uint *)(*(long *)(param_1 + 8) + (long)(int)uVar2 * 4);
          uVar27 = (ulong)uVar1;
          if (0 < (int)uVar1) {
            uVar1 = *(uint *)(*(long *)(param_1 + 8) + (lVar26 + -0x100000000 >> 0x20) * 4);
            if ((int)uVar1 < 1) {
              do {
                sVar12 = strlen(param_3);
                    /* try { // try from 01641f58 to 01641f87 has its CatchHandler @ 01642110 */
                uVar13 = FUN_01910e40(param_2,param_3,sVar12);
                FUN_01910e40(uVar13,&DAT_00409932,2);
                FUN_01910e40(param_2,&DAT_0040d1cf,3);
                uVar1 = (int)uVar27 - 1;
                uVar27 = (ulong)uVar1;
              } while (uVar1 != 0);
            }
            else {
              uVar22 = 0;
              uVar23 = -(uVar23 >> 0x1f) & 0xfffffffc00000000 | uVar23 << 2;
              lVar16 = (ulong)uVar1 * 4;
              do {
                sVar12 = strlen(param_3);
                    /* try { // try from 01641ed0 to 01641eeb has its CatchHandler @ 01642118 */
                uVar13 = FUN_01910e40(param_2,param_3,sVar12);
                FUN_01910e40(uVar13,&DAT_00409932,2);
                lVar15 = 0;
                do {
                  if (lVar15 != 0) {
                    /* try { // try from 01641ef4 to 01641f17 has its CatchHandler @ 01642124 */
                    FUN_01910e40(param_2,", ",2);
                  }
                  FUN_018f94a8(*(undefined4 *)(local_70[0] + uVar23 + lVar15),param_2);
                  lVar15 = lVar15 + 4;
                } while (lVar16 - lVar15 != 0);
                    /* try { // try from 01641f24 to 01641f37 has its CatchHandler @ 01642118 */
                FUN_01910e40(param_2,&DAT_0040d1cf,3);
                uVar22 = uVar22 + 1;
                uVar23 = uVar23 + lVar16;
              } while (uVar22 != uVar27);
            }
          }
          if ((long)local_d0 - (long)local_d8 == 0) {
LAB_01642028:
            local_c0 = '\x01';
            break;
          }
          lVar16 = (long)local_d0 - (long)local_d8 >> 2;
          lVar15 = lVar16 + -1;
          lVar21 = lVar15 * 4;
          *(int *)((long)local_d8 + lVar21) = *(int *)((long)local_d8 + lVar21) + 1;
          piVar14 = (int *)((long)local_d8 + lVar21);
          if (*piVar14 == *(int *)((long)local_b8 + lVar21)) {
            lVar16 = lVar16 + -2;
            do {
              *piVar14 = 0;
              if (lVar16 == -1) goto LAB_01642028;
              lVar21 = lVar16 * 4;
              lVar15 = lVar15 + -1;
              lVar16 = lVar16 + -1;
              *(int *)((long)local_d8 + lVar21) = *(int *)((long)local_d8 + lVar21) + 1;
              piVar14 = (int *)((long)local_d8 + lVar15 * 4);
            } while (*(int *)((long)local_d8 + lVar21) == *(int *)((long)local_b8 + lVar21));
          }
        } while (local_c0 == '\0');
      }
      if (local_b8 != (void *)0x0) {
        local_b0 = local_b8;
        free(local_b8);
      }
      if (local_d8 != (void *)0x0) {
        local_d0 = local_d8;
        free(local_d8);
      }
      if (local_a0 != (undefined4 *)0x0) {
        local_98 = local_a0;
        free(local_a0);
      }
    }
    if (local_88 != (void *)0x0) {
      local_80 = local_88;
      free(local_88);
    }
  }
  if (local_70[0] != 0) {
    free(*(void **)(local_70[0] + -8));
  }
  return;
}


// ==== 01642180  FUN_01642180  size=308

void FUN_01642180(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  size_t __n;
  int *piVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined4 *local_38;
  undefined4 *local_30;
  undefined4 *puStack_28;
  
  uVar14 = param_2[1];
  local_38 = (undefined4 *)FUN_0068b3fc(4);
  local_30 = local_38 + 1;
  *local_38 = (int)uVar14;
                    /* try { // try from 016421b0 to 016421bf has its CatchHandler @ 016422b4 */
  puStack_28 = local_30;
  FUN_016422d4(param_1,&local_38,0);
  lVar3 = *(long *)(param_1 + 8);
  uVar4 = *(long *)(param_1 + 0x10) - lVar3;
  if (uVar4 == 0) {
    __n = 4;
  }
  else {
    uVar2 = uVar4;
    if ((long)uVar4 < 0) {
      uVar2 = 0xffffffffffffffff;
    }
    uVar9 = lVar3 - *(long *)(param_1 + 0x10);
    if (0 < (long)uVar2) {
      uVar2 = 1;
    }
    uVar11 = uVar9;
    if ((long)uVar9 <= (long)uVar4) {
      uVar11 = uVar4;
    }
    uVar11 = uVar2 * (uVar11 >> 2);
    if (uVar11 < 8) {
      uVar10 = 0;
      uVar16 = 1;
LAB_01642258:
      if ((long)uVar9 <= (long)uVar4) {
        uVar9 = uVar4;
      }
      lVar8 = uVar2 * (uVar9 >> 2) - uVar10;
      piVar7 = (int *)(lVar3 + uVar10 * 4);
      do {
        lVar8 = lVar8 + -1;
        uVar16 = *piVar7 * uVar16;
        piVar7 = piVar7 + 1;
      } while (lVar8 != 0);
    }
    else {
      uVar10 = uVar11 & 0xfffffffffffffff8;
      puVar12 = (undefined8 *)(lVar3 + 0x10);
      iVar15 = 1;
      iVar17 = 1;
      iVar18 = 1;
      iVar19 = 1;
      iVar20 = 1;
      iVar21 = 1;
      iVar22 = 1;
      iVar23 = 1;
      uVar13 = uVar10;
      do {
        puVar1 = puVar12 + -2;
        puVar5 = puVar12 + -1;
        puVar6 = puVar12 + 1;
        uVar14 = *puVar12;
        uVar13 = uVar13 - 8;
        puVar12 = puVar12 + 4;
        iVar15 = (int)*puVar1 * iVar15;
        iVar17 = (int)((ulong)*puVar1 >> 0x20) * iVar17;
        iVar18 = (int)*puVar5 * iVar18;
        iVar19 = (int)((ulong)*puVar5 >> 0x20) * iVar19;
        iVar20 = (int)uVar14 * iVar20;
        iVar21 = (int)((ulong)uVar14 >> 0x20) * iVar21;
        iVar22 = (int)*puVar6 * iVar22;
        iVar23 = (int)((ulong)*puVar6 >> 0x20) * iVar23;
      } while (uVar13 != 0);
      uVar16 = iVar20 * iVar15 * iVar22 * iVar18 * iVar21 * iVar17 * iVar23 * iVar19;
      if (uVar11 - uVar10 != 0) goto LAB_01642258;
    }
    if (uVar16 == 0) goto LAB_01642294;
    __n = (ulong)uVar16 << 2;
  }
  memcpy(*(void **)(param_1 + 0x20),(void *)*param_2,__n);
LAB_01642294:
  if (local_38 != (undefined4 *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  return;
}


// ==== 016422d4  FUN_016422d4  size=684

void FUN_016422d4(long param_1,long *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  int *piVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long *plVar15;
  long *plVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined8 uVar26;
  undefined8 local_40;
  long *local_38;
  
  lVar4 = *param_2;
  uVar9 = param_2[1] - lVar4;
  if (uVar9 == 0) {
    uVar6 = 1;
    lVar4 = *(long *)(param_1 + 8);
    lVar7 = *(long *)(param_1 + 0x10);
    uVar9 = lVar7 - lVar4;
    if (uVar9 != 0) goto LAB_016423d0;
LAB_01642340:
    if (uVar6 < 2) goto LAB_01642558;
  }
  else {
    uVar6 = uVar9;
    if ((long)uVar9 < 0) {
      uVar6 = 0xffffffffffffffff;
    }
    uVar8 = lVar4 - param_2[1];
    if (0 < (long)uVar6) {
      uVar6 = 1;
    }
    uVar11 = uVar8;
    if ((long)uVar8 <= (long)uVar9) {
      uVar11 = uVar9;
    }
    uVar11 = uVar6 * (uVar11 >> 2);
    if (uVar11 < 8) {
      uVar10 = 0;
      uVar18 = 1;
LAB_01642398:
      if ((long)uVar8 <= (long)uVar9) {
        uVar8 = uVar9;
      }
      lVar7 = uVar6 * (uVar8 >> 2) - uVar10;
      piVar5 = (int *)(lVar4 + uVar10 * 4);
      do {
        lVar7 = lVar7 + -1;
        uVar18 = *piVar5 * uVar18;
        piVar5 = piVar5 + 1;
      } while (lVar7 != 0);
    }
    else {
      uVar10 = uVar11 & 0xfffffffffffffff8;
      puVar13 = (undefined8 *)(lVar4 + 0x10);
      iVar17 = 1;
      iVar19 = 1;
      iVar20 = 1;
      iVar21 = 1;
      iVar22 = 1;
      iVar23 = 1;
      iVar24 = 1;
      iVar25 = 1;
      uVar14 = uVar10;
      do {
        puVar1 = puVar13 + -2;
        puVar2 = puVar13 + -1;
        puVar3 = puVar13 + 1;
        uVar26 = *puVar13;
        uVar14 = uVar14 - 8;
        puVar13 = puVar13 + 4;
        iVar17 = (int)*puVar1 * iVar17;
        iVar19 = (int)((ulong)*puVar1 >> 0x20) * iVar19;
        iVar20 = (int)*puVar2 * iVar20;
        iVar21 = (int)((ulong)*puVar2 >> 0x20) * iVar21;
        iVar22 = (int)uVar26 * iVar22;
        iVar23 = (int)((ulong)uVar26 >> 0x20) * iVar23;
        iVar24 = (int)*puVar3 * iVar24;
        iVar25 = (int)((ulong)*puVar3 >> 0x20) * iVar25;
      } while (uVar14 != 0);
      uVar18 = iVar22 * iVar17 * iVar24 * iVar20 * iVar23 * iVar19 * iVar25 * iVar21;
      if (uVar11 - uVar10 != 0) goto LAB_01642398;
    }
    uVar6 = (ulong)uVar18;
    lVar4 = *(long *)(param_1 + 8);
    lVar7 = *(long *)(param_1 + 0x10);
    uVar9 = lVar7 - lVar4;
    if (uVar9 == 0) goto LAB_01642340;
LAB_016423d0:
    uVar8 = uVar9;
    if ((long)uVar9 < 0) {
      uVar8 = 0xffffffffffffffff;
    }
    uVar11 = lVar4 - lVar7;
    if (0 < (long)uVar8) {
      uVar8 = 1;
    }
    uVar14 = uVar11;
    if ((long)uVar11 <= (long)uVar9) {
      uVar14 = uVar9;
    }
    uVar14 = uVar8 * (uVar14 >> 2);
    if (uVar14 < 8) {
      uVar12 = 0;
      uVar18 = 1;
LAB_01642450:
      if ((long)uVar11 <= (long)uVar9) {
        uVar11 = uVar9;
      }
      lVar7 = uVar8 * (uVar11 >> 2) - uVar12;
      piVar5 = (int *)(lVar4 + uVar12 * 4);
      do {
        lVar7 = lVar7 + -1;
        uVar18 = *piVar5 * uVar18;
        piVar5 = piVar5 + 1;
      } while (lVar7 != 0);
    }
    else {
      uVar12 = uVar14 & 0xfffffffffffffff8;
      puVar13 = (undefined8 *)(lVar4 + 0x10);
      iVar17 = 1;
      iVar19 = 1;
      iVar20 = 1;
      iVar21 = 1;
      iVar22 = 1;
      iVar23 = 1;
      iVar24 = 1;
      iVar25 = 1;
      uVar10 = uVar12;
      do {
        puVar1 = puVar13 + -2;
        puVar2 = puVar13 + -1;
        puVar3 = puVar13 + 1;
        uVar26 = *puVar13;
        uVar10 = uVar10 - 8;
        puVar13 = puVar13 + 4;
        iVar17 = (int)*puVar1 * iVar17;
        iVar19 = (int)((ulong)*puVar1 >> 0x20) * iVar19;
        iVar20 = (int)*puVar2 * iVar20;
        iVar21 = (int)((ulong)*puVar2 >> 0x20) * iVar21;
        iVar22 = (int)uVar26 * iVar22;
        iVar23 = (int)((ulong)uVar26 >> 0x20) * iVar23;
        iVar24 = (int)*puVar3 * iVar24;
        iVar25 = (int)((ulong)*puVar3 >> 0x20) * iVar25;
      } while (uVar10 != 0);
      uVar18 = iVar22 * iVar17 * iVar24 * iVar20 * iVar23 * iVar19 * iVar25 * iVar21;
      if (uVar14 - uVar12 != 0) goto LAB_01642450;
    }
    if (uVar6 <= uVar18) goto LAB_01642558;
  }
  if (param_3 == 0) {
    FUN_0166bd18(&local_40,uVar6 << 2);
    plVar15 = local_38;
    if (local_38 != (long *)0x0) {
      FUN_0192a820(1,local_38 + 1);
      lVar4 = FUN_0192a880(0xffffffffffffffff,local_38 + 1);
      if (lVar4 == 0) {
        (**(code **)(*local_38 + 0x10))(local_38);
        goto LAB_01642520;
      }
    }
  }
  else {
    FUN_0166ba80(&local_40,param_3);
    plVar15 = local_38;
    if (((local_38 != (long *)0x0) && (FUN_0192a820(1,local_38 + 1), local_38 != (long *)0x0)) &&
       (lVar4 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar4 == 0)) {
      (**(code **)(*local_38 + 0x10))(local_38);
LAB_01642520:
      FUN_01910a4c(local_38);
    }
  }
  plVar16 = *(long **)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = local_40;
  *(long **)(param_1 + 0x28) = plVar15;
  if ((plVar16 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar16 + 1), lVar4 == 0)
     ) {
    (**(code **)(*plVar16 + 0x10))(plVar16);
    FUN_01910a4c(plVar16);
  }
LAB_01642558:
  if ((long *)(param_1 + 8) != param_2) {
    FUN_006e18bc((long *)(param_1 + 8),*param_2,param_2[1]);
  }
  return;
}


// ==== 01642580  FUN_01642580  size=216

void FUN_01642580(long param_1,void *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int *piVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined8 uVar23;
  
  lVar3 = *(long *)(param_1 + 8);
  uVar4 = *(long *)(param_1 + 0x10) - lVar3;
  if (uVar4 == 0) {
    memcpy(*(void **)(param_1 + 0x20),param_2,4);
    return;
  }
  uVar2 = uVar4;
  if ((long)uVar4 < 0) {
    uVar2 = 0xffffffffffffffff;
  }
  uVar9 = lVar3 - *(long *)(param_1 + 0x10);
  if (0 < (long)uVar2) {
    uVar2 = 1;
  }
  uVar11 = uVar9;
  if ((long)uVar9 <= (long)uVar4) {
    uVar11 = uVar4;
  }
  uVar11 = uVar2 * (uVar11 >> 2);
  if (uVar11 < 8) {
    uVar10 = 0;
    uVar15 = 1;
  }
  else {
    uVar10 = uVar11 & 0xfffffffffffffff8;
    puVar12 = (undefined8 *)(lVar3 + 0x10);
    iVar14 = 1;
    iVar16 = 1;
    iVar17 = 1;
    iVar18 = 1;
    iVar19 = 1;
    iVar20 = 1;
    iVar21 = 1;
    iVar22 = 1;
    uVar13 = uVar10;
    do {
      puVar1 = puVar12 + -2;
      puVar5 = puVar12 + -1;
      puVar6 = puVar12 + 1;
      uVar23 = *puVar12;
      uVar13 = uVar13 - 8;
      puVar12 = puVar12 + 4;
      iVar14 = (int)*puVar1 * iVar14;
      iVar16 = (int)((ulong)*puVar1 >> 0x20) * iVar16;
      iVar17 = (int)*puVar5 * iVar17;
      iVar18 = (int)((ulong)*puVar5 >> 0x20) * iVar18;
      iVar19 = (int)uVar23 * iVar19;
      iVar20 = (int)((ulong)uVar23 >> 0x20) * iVar20;
      iVar21 = (int)*puVar6 * iVar21;
      iVar22 = (int)((ulong)*puVar6 >> 0x20) * iVar22;
    } while (uVar13 != 0);
    uVar15 = iVar19 * iVar14 * iVar21 * iVar17 * iVar20 * iVar16 * iVar22 * iVar18;
    if (uVar11 - uVar10 == 0) goto LAB_01642640;
  }
  if ((long)uVar9 <= (long)uVar4) {
    uVar9 = uVar4;
  }
  lVar8 = uVar2 * (uVar9 >> 2) - uVar10;
  piVar7 = (int *)(lVar3 + uVar10 * 4);
  do {
    lVar8 = lVar8 + -1;
    uVar15 = *piVar7 * uVar15;
    piVar7 = piVar7 + 1;
  } while (lVar8 != 0);
LAB_01642640:
  if (uVar15 != 0) {
    memcpy(*(void **)(param_1 + 0x20),param_2,(ulong)uVar15 << 2);
    return;
  }
  return;
}


// ==== 01642658  FUN_01642658  size=324

void FUN_01642658(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  size_t __n;
  int *piVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined8 uVar23;
  ulong *local_48;
  ulong *local_40;
  ulong *puStack_38;
  
  uVar15 = *(uint *)(param_2 + 1);
  lVar13 = param_2[2];
  local_48 = (ulong *)FUN_0068b3fc(8);
  local_40 = local_48 + 1;
  *local_48 = (ulong)uVar15 | lVar13 << 0x20;
                    /* try { // try from 01642694 to 016426a3 has its CatchHandler @ 0164279c */
  puStack_38 = local_40;
  FUN_016422d4(param_1,&local_48,0);
  lVar13 = *(long *)(param_1 + 8);
  uVar3 = *(long *)(param_1 + 0x10) - lVar13;
  if (uVar3 == 0) {
    __n = 4;
  }
  else {
    uVar2 = uVar3;
    if ((long)uVar3 < 0) {
      uVar2 = 0xffffffffffffffff;
    }
    uVar8 = lVar13 - *(long *)(param_1 + 0x10);
    if (0 < (long)uVar2) {
      uVar2 = 1;
    }
    uVar10 = uVar8;
    if ((long)uVar8 <= (long)uVar3) {
      uVar10 = uVar3;
    }
    uVar10 = uVar2 * (uVar10 >> 2);
    if (uVar10 < 8) {
      uVar9 = 0;
      uVar15 = 1;
LAB_0164273c:
      if ((long)uVar8 <= (long)uVar3) {
        uVar8 = uVar3;
      }
      lVar7 = uVar2 * (uVar8 >> 2) - uVar9;
      piVar6 = (int *)(lVar13 + uVar9 * 4);
      do {
        lVar7 = lVar7 + -1;
        uVar15 = *piVar6 * uVar15;
        piVar6 = piVar6 + 1;
      } while (lVar7 != 0);
    }
    else {
      uVar9 = uVar10 & 0xfffffffffffffff8;
      puVar11 = (undefined8 *)(lVar13 + 0x10);
      iVar14 = 1;
      iVar16 = 1;
      iVar17 = 1;
      iVar18 = 1;
      iVar19 = 1;
      iVar20 = 1;
      iVar21 = 1;
      iVar22 = 1;
      uVar12 = uVar9;
      do {
        puVar1 = puVar11 + -2;
        puVar4 = puVar11 + -1;
        puVar5 = puVar11 + 1;
        uVar23 = *puVar11;
        uVar12 = uVar12 - 8;
        puVar11 = puVar11 + 4;
        iVar14 = (int)*puVar1 * iVar14;
        iVar16 = (int)((ulong)*puVar1 >> 0x20) * iVar16;
        iVar17 = (int)*puVar4 * iVar17;
        iVar18 = (int)((ulong)*puVar4 >> 0x20) * iVar18;
        iVar19 = (int)uVar23 * iVar19;
        iVar20 = (int)((ulong)uVar23 >> 0x20) * iVar20;
        iVar21 = (int)*puVar5 * iVar21;
        iVar22 = (int)((ulong)*puVar5 >> 0x20) * iVar22;
      } while (uVar12 != 0);
      uVar15 = iVar19 * iVar14 * iVar21 * iVar17 * iVar20 * iVar16 * iVar22 * iVar18;
      if (uVar10 - uVar9 != 0) goto LAB_0164273c;
    }
    if (uVar15 == 0) goto LAB_01642778;
    __n = (ulong)uVar15 << 2;
  }
  memcpy(*(void **)(param_1 + 0x20),(void *)*param_2,__n);
LAB_01642778:
  if (local_48 != (ulong *)0x0) {
    local_40 = local_48;
    free(local_48);
  }
  return;
}


// ==== 016427bc  FUN_016427bc  size=672

void FUN_016427bc(long param_1,long param_2)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  int *piVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  
  lVar2 = *(long *)(param_1 + 8);
  lVar9 = *(long *)(param_1 + 0x10);
  uVar3 = lVar9 - lVar2;
  if (uVar3 == 0) {
    iVar18 = 1;
    lVar11 = *(long *)(param_2 + 8);
    lVar14 = *(long *)(param_2 + 0x10);
    uVar13 = lVar14 - lVar11;
    if (uVar13 != 0) goto LAB_016428a0;
LAB_01642818:
    iVar20 = 1;
  }
  else {
    uVar13 = uVar3;
    if ((long)uVar3 < 0) {
      uVar13 = 0xffffffffffffffff;
    }
    uVar10 = lVar2 - lVar9;
    if (0 < (long)uVar13) {
      uVar13 = 1;
    }
    uVar15 = uVar10;
    if ((long)uVar10 <= (long)uVar3) {
      uVar15 = uVar3;
    }
    uVar15 = uVar13 * (uVar15 >> 2);
    if (uVar15 < 8) {
      uVar12 = 0;
      iVar18 = 1;
LAB_01642868:
      if ((long)uVar10 <= (long)uVar3) {
        uVar10 = uVar3;
      }
      lVar11 = uVar13 * (uVar10 >> 2) - uVar12;
      piVar8 = (int *)(lVar2 + uVar12 * 4);
      do {
        lVar11 = lVar11 + -1;
        iVar18 = *piVar8 * iVar18;
        piVar8 = piVar8 + 1;
      } while (lVar11 != 0);
    }
    else {
      uVar12 = uVar15 & 0xfffffffffffffff8;
      puVar7 = (undefined8 *)(lVar2 + 0x10);
      iVar18 = 1;
      iVar20 = 1;
      iVar21 = 1;
      iVar22 = 1;
      iVar23 = 1;
      iVar24 = 1;
      iVar25 = 1;
      iVar27 = 1;
      uVar17 = uVar12;
      do {
        puVar1 = puVar7 + -2;
        puVar4 = puVar7 + -1;
        puVar5 = puVar7 + 1;
        uVar6 = *puVar7;
        uVar17 = uVar17 - 8;
        puVar7 = puVar7 + 4;
        iVar18 = (int)*puVar1 * iVar18;
        iVar20 = (int)((ulong)*puVar1 >> 0x20) * iVar20;
        iVar21 = (int)*puVar4 * iVar21;
        iVar22 = (int)((ulong)*puVar4 >> 0x20) * iVar22;
        iVar23 = (int)uVar6 * iVar23;
        iVar24 = (int)((ulong)uVar6 >> 0x20) * iVar24;
        iVar25 = (int)*puVar5 * iVar25;
        iVar27 = (int)((ulong)*puVar5 >> 0x20) * iVar27;
      } while (uVar17 != 0);
      iVar18 = iVar23 * iVar18 * iVar25 * iVar21 * iVar24 * iVar20 * iVar27 * iVar22;
      if (uVar15 - uVar12 != 0) goto LAB_01642868;
    }
    lVar11 = *(long *)(param_2 + 8);
    lVar14 = *(long *)(param_2 + 0x10);
    uVar13 = lVar14 - lVar11;
    if (uVar13 == 0) goto LAB_01642818;
LAB_016428a0:
    uVar10 = uVar13;
    if ((long)uVar13 < 0) {
      uVar10 = 0xffffffffffffffff;
    }
    uVar15 = lVar11 - lVar14;
    if (0 < (long)uVar10) {
      uVar10 = 1;
    }
    uVar17 = uVar15;
    if ((long)uVar15 <= (long)uVar13) {
      uVar17 = uVar13;
    }
    uVar17 = uVar10 * (uVar17 >> 2);
    if (uVar17 < 8) {
      uVar16 = 0;
      iVar20 = 1;
LAB_01642920:
      if ((long)uVar15 <= (long)uVar13) {
        uVar15 = uVar13;
      }
      lVar14 = uVar10 * (uVar15 >> 2) - uVar16;
      piVar8 = (int *)(lVar11 + uVar16 * 4);
      do {
        lVar14 = lVar14 + -1;
        iVar20 = *piVar8 * iVar20;
        piVar8 = piVar8 + 1;
      } while (lVar14 != 0);
    }
    else {
      uVar16 = uVar17 & 0xfffffffffffffff8;
      puVar7 = (undefined8 *)(lVar11 + 0x10);
      iVar20 = 1;
      iVar21 = 1;
      iVar22 = 1;
      iVar23 = 1;
      iVar24 = 1;
      iVar25 = 1;
      iVar27 = 1;
      iVar26 = 1;
      uVar12 = uVar16;
      do {
        puVar1 = puVar7 + -2;
        puVar4 = puVar7 + -1;
        puVar5 = puVar7 + 1;
        uVar6 = *puVar7;
        uVar12 = uVar12 - 8;
        puVar7 = puVar7 + 4;
        iVar20 = (int)*puVar1 * iVar20;
        iVar21 = (int)((ulong)*puVar1 >> 0x20) * iVar21;
        iVar22 = (int)*puVar4 * iVar22;
        iVar23 = (int)((ulong)*puVar4 >> 0x20) * iVar23;
        iVar24 = (int)uVar6 * iVar24;
        iVar25 = (int)((ulong)uVar6 >> 0x20) * iVar25;
        iVar27 = (int)*puVar5 * iVar27;
        iVar26 = (int)((ulong)*puVar5 >> 0x20) * iVar26;
      } while (uVar12 != 0);
      iVar20 = iVar24 * iVar20 * iVar27 * iVar22 * iVar25 * iVar21 * iVar26 * iVar23;
      if (uVar17 - uVar16 != 0) goto LAB_01642920;
    }
  }
  if (iVar18 != iVar20) {
    uVar6 = FUN_01920e78(0x10);
                    /* try { // try from 01642a38 to 01642a43 has its CatchHandler @ 01642a5c */
    FUN_019114c0(uVar6,"Mismatch between sizes in NNTensorValue::copyFrom");
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar6,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  if (uVar3 == 0) {
    memcpy(*(void **)(param_1 + 0x20),*(void **)(param_2 + 0x20),4);
    return;
  }
  uVar13 = uVar3;
  if ((long)uVar3 < 0) {
    uVar13 = 0xffffffffffffffff;
  }
  uVar10 = lVar2 - lVar9;
  if (0 < (long)uVar13) {
    uVar13 = 1;
  }
  uVar15 = uVar10;
  if ((long)uVar10 <= (long)uVar3) {
    uVar15 = uVar3;
  }
  uVar15 = uVar13 * (uVar15 >> 2);
  if (uVar15 < 8) {
    uVar12 = 0;
    uVar19 = 1;
  }
  else {
    uVar12 = uVar15 & 0xfffffffffffffff8;
    puVar7 = (undefined8 *)(lVar2 + 0x10);
    iVar18 = 1;
    iVar20 = 1;
    iVar21 = 1;
    iVar22 = 1;
    iVar23 = 1;
    iVar24 = 1;
    iVar25 = 1;
    iVar27 = 1;
    uVar17 = uVar12;
    do {
      puVar1 = puVar7 + -2;
      puVar4 = puVar7 + -1;
      puVar5 = puVar7 + 1;
      uVar6 = *puVar7;
      uVar17 = uVar17 - 8;
      puVar7 = puVar7 + 4;
      iVar18 = (int)*puVar1 * iVar18;
      iVar20 = (int)((ulong)*puVar1 >> 0x20) * iVar20;
      iVar21 = (int)*puVar4 * iVar21;
      iVar22 = (int)((ulong)*puVar4 >> 0x20) * iVar22;
      iVar23 = (int)uVar6 * iVar23;
      iVar24 = (int)((ulong)uVar6 >> 0x20) * iVar24;
      iVar25 = (int)*puVar5 * iVar25;
      iVar27 = (int)((ulong)*puVar5 >> 0x20) * iVar27;
    } while (uVar17 != 0);
    uVar19 = iVar23 * iVar18 * iVar25 * iVar21 * iVar24 * iVar20 * iVar27 * iVar22;
    if (uVar15 - uVar12 == 0) goto LAB_01642a18;
  }
  if ((long)uVar10 <= (long)uVar3) {
    uVar10 = uVar3;
  }
  lVar9 = uVar13 * (uVar10 >> 2) - uVar12;
  piVar8 = (int *)(lVar2 + uVar12 * 4);
  do {
    lVar9 = lVar9 + -1;
    uVar19 = *piVar8 * uVar19;
    piVar8 = piVar8 + 1;
  } while (lVar9 != 0);
LAB_01642a18:
  memcpy(*(void **)(param_1 + 0x20),*(void **)(param_2 + 0x20),(ulong)uVar19 << 2);
  return;
}


// ==== 01642a70  FUN_01642a70  size=472

void FUN_01642a70(long param_1,ulong param_2,void *param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  int *piVar8;
  size_t __n;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  
  lVar3 = *(long *)(param_1 + 8);
  uVar4 = *(long *)(param_1 + 0x10) - lVar3;
  if (uVar4 == 0) {
    if (param_2 != 1) goto LAB_01642c18;
    __n = 4;
    goto LAB_01642bf4;
  }
  uVar2 = uVar4;
  if ((long)uVar4 < 0) {
    uVar2 = 0xffffffffffffffff;
  }
  uVar9 = lVar3 - *(long *)(param_1 + 0x10);
  if (0 < (long)uVar2) {
    uVar2 = 1;
  }
  uVar12 = uVar9;
  if ((long)uVar9 <= (long)uVar4) {
    uVar12 = uVar4;
  }
  uVar12 = uVar2 * (uVar12 >> 2);
  if (uVar12 < 8) {
    uVar11 = 0;
    uVar16 = 1;
LAB_01642b14:
    uVar12 = uVar9;
    if ((long)uVar9 <= (long)uVar4) {
      uVar12 = uVar4;
    }
    lVar10 = uVar2 * (uVar12 >> 2) - uVar11;
    piVar8 = (int *)(lVar3 + uVar11 * 4);
    do {
      lVar10 = lVar10 + -1;
      uVar16 = *piVar8 * uVar16;
      piVar8 = piVar8 + 1;
    } while (lVar10 != 0);
  }
  else {
    uVar11 = uVar12 & 0xfffffffffffffff8;
    puVar13 = (undefined8 *)(lVar3 + 0x10);
    iVar15 = 1;
    iVar17 = 1;
    iVar18 = 1;
    iVar19 = 1;
    iVar20 = 1;
    iVar21 = 1;
    iVar22 = 1;
    iVar23 = 1;
    uVar14 = uVar11;
    do {
      puVar1 = puVar13 + -2;
      puVar5 = puVar13 + -1;
      puVar6 = puVar13 + 1;
      uVar7 = *puVar13;
      uVar14 = uVar14 - 8;
      puVar13 = puVar13 + 4;
      iVar15 = (int)*puVar1 * iVar15;
      iVar17 = (int)((ulong)*puVar1 >> 0x20) * iVar17;
      iVar18 = (int)*puVar5 * iVar18;
      iVar19 = (int)((ulong)*puVar5 >> 0x20) * iVar19;
      iVar20 = (int)uVar7 * iVar20;
      iVar21 = (int)((ulong)uVar7 >> 0x20) * iVar21;
      iVar22 = (int)*puVar6 * iVar22;
      iVar23 = (int)((ulong)*puVar6 >> 0x20) * iVar23;
    } while (uVar14 != 0);
    uVar16 = iVar20 * iVar15 * iVar22 * iVar18 * iVar21 * iVar17 * iVar23 * iVar19;
    if (uVar12 - uVar11 != 0) goto LAB_01642b14;
  }
  if (param_2 != uVar16) {
LAB_01642c18:
    uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 01642c24 to 01642c2f has its CatchHandler @ 01642c48 */
    FUN_0191138c(uVar7,"tensor result buffer had incorrect size");
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_DAT_01997a10,PTR_FUN_01997a18);
  }
  uVar2 = uVar4;
  if ((long)uVar4 < 0) {
    uVar2 = 0xffffffffffffffff;
  }
  if (0 < (long)uVar2) {
    uVar2 = 1;
  }
  uVar12 = uVar9;
  if ((long)uVar9 <= (long)uVar4) {
    uVar12 = uVar4;
  }
  uVar12 = uVar2 * (uVar12 >> 2);
  if (uVar12 < 8) {
    uVar11 = 0;
    uVar16 = 1;
LAB_01642bc0:
    if ((long)uVar9 <= (long)uVar4) {
      uVar9 = uVar4;
    }
    lVar10 = uVar2 * (uVar9 >> 2) - uVar11;
    piVar8 = (int *)(lVar3 + uVar11 * 4);
    do {
      lVar10 = lVar10 + -1;
      uVar16 = *piVar8 * uVar16;
      piVar8 = piVar8 + 1;
    } while (lVar10 != 0);
  }
  else {
    uVar11 = uVar12 & 0xfffffffffffffff8;
    puVar13 = (undefined8 *)(lVar3 + 0x10);
    iVar15 = 1;
    iVar17 = 1;
    iVar18 = 1;
    iVar19 = 1;
    iVar20 = 1;
    iVar21 = 1;
    iVar22 = 1;
    iVar23 = 1;
    uVar14 = uVar11;
    do {
      puVar1 = puVar13 + -2;
      puVar5 = puVar13 + -1;
      puVar6 = puVar13 + 1;
      uVar7 = *puVar13;
      uVar14 = uVar14 - 8;
      puVar13 = puVar13 + 4;
      iVar15 = (int)*puVar1 * iVar15;
      iVar17 = (int)((ulong)*puVar1 >> 0x20) * iVar17;
      iVar18 = (int)*puVar5 * iVar18;
      iVar19 = (int)((ulong)*puVar5 >> 0x20) * iVar19;
      iVar20 = (int)uVar7 * iVar20;
      iVar21 = (int)((ulong)uVar7 >> 0x20) * iVar21;
      iVar22 = (int)*puVar6 * iVar22;
      iVar23 = (int)((ulong)*puVar6 >> 0x20) * iVar23;
    } while (uVar14 != 0);
    uVar16 = iVar20 * iVar15 * iVar22 * iVar18 * iVar21 * iVar17 * iVar23 * iVar19;
    if (uVar12 - uVar11 != 0) goto LAB_01642bc0;
  }
  if (uVar16 == 0) {
    return;
  }
  __n = (ulong)uVar16 << 2;
LAB_01642bf4:
  memcpy(param_3,*(void **)(param_1 + 0x20),__n);
  return;
}


// ==== 01642c5c  FUN_01642c5c  size=472

void FUN_01642c5c(long param_1,ulong param_2,void *param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  int *piVar8;
  size_t __n;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  
  lVar3 = *(long *)(param_1 + 8);
  uVar4 = *(long *)(param_1 + 0x10) - lVar3;
  if (uVar4 == 0) {
    if (param_2 != 1) goto LAB_01642e04;
    __n = 4;
    goto LAB_01642de0;
  }
  uVar2 = uVar4;
  if ((long)uVar4 < 0) {
    uVar2 = 0xffffffffffffffff;
  }
  uVar9 = lVar3 - *(long *)(param_1 + 0x10);
  if (0 < (long)uVar2) {
    uVar2 = 1;
  }
  uVar12 = uVar9;
  if ((long)uVar9 <= (long)uVar4) {
    uVar12 = uVar4;
  }
  uVar12 = uVar2 * (uVar12 >> 2);
  if (uVar12 < 8) {
    uVar11 = 0;
    uVar16 = 1;
LAB_01642d00:
    uVar12 = uVar9;
    if ((long)uVar9 <= (long)uVar4) {
      uVar12 = uVar4;
    }
    lVar10 = uVar2 * (uVar12 >> 2) - uVar11;
    piVar8 = (int *)(lVar3 + uVar11 * 4);
    do {
      lVar10 = lVar10 + -1;
      uVar16 = *piVar8 * uVar16;
      piVar8 = piVar8 + 1;
    } while (lVar10 != 0);
  }
  else {
    uVar11 = uVar12 & 0xfffffffffffffff8;
    puVar13 = (undefined8 *)(lVar3 + 0x10);
    iVar15 = 1;
    iVar17 = 1;
    iVar18 = 1;
    iVar19 = 1;
    iVar20 = 1;
    iVar21 = 1;
    iVar22 = 1;
    iVar23 = 1;
    uVar14 = uVar11;
    do {
      puVar1 = puVar13 + -2;
      puVar5 = puVar13 + -1;
      puVar6 = puVar13 + 1;
      uVar7 = *puVar13;
      uVar14 = uVar14 - 8;
      puVar13 = puVar13 + 4;
      iVar15 = (int)*puVar1 * iVar15;
      iVar17 = (int)((ulong)*puVar1 >> 0x20) * iVar17;
      iVar18 = (int)*puVar5 * iVar18;
      iVar19 = (int)((ulong)*puVar5 >> 0x20) * iVar19;
      iVar20 = (int)uVar7 * iVar20;
      iVar21 = (int)((ulong)uVar7 >> 0x20) * iVar21;
      iVar22 = (int)*puVar6 * iVar22;
      iVar23 = (int)((ulong)*puVar6 >> 0x20) * iVar23;
    } while (uVar14 != 0);
    uVar16 = iVar20 * iVar15 * iVar22 * iVar18 * iVar21 * iVar17 * iVar23 * iVar19;
    if (uVar12 - uVar11 != 0) goto LAB_01642d00;
  }
  if (param_2 != uVar16) {
LAB_01642e04:
    uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 01642e10 to 01642e1b has its CatchHandler @ 01642e34 */
    FUN_0191138c(uVar7,"tensor result buffer had incorrect size");
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_DAT_01997a10,PTR_FUN_01997a18);
  }
  uVar2 = uVar4;
  if ((long)uVar4 < 0) {
    uVar2 = 0xffffffffffffffff;
  }
  if (0 < (long)uVar2) {
    uVar2 = 1;
  }
  uVar12 = uVar9;
  if ((long)uVar9 <= (long)uVar4) {
    uVar12 = uVar4;
  }
  uVar12 = uVar2 * (uVar12 >> 2);
  if (uVar12 < 8) {
    uVar11 = 0;
    uVar16 = 1;
LAB_01642dac:
    if ((long)uVar9 <= (long)uVar4) {
      uVar9 = uVar4;
    }
    lVar10 = uVar2 * (uVar9 >> 2) - uVar11;
    piVar8 = (int *)(lVar3 + uVar11 * 4);
    do {
      lVar10 = lVar10 + -1;
      uVar16 = *piVar8 * uVar16;
      piVar8 = piVar8 + 1;
    } while (lVar10 != 0);
  }
  else {
    uVar11 = uVar12 & 0xfffffffffffffff8;
    puVar13 = (undefined8 *)(lVar3 + 0x10);
    iVar15 = 1;
    iVar17 = 1;
    iVar18 = 1;
    iVar19 = 1;
    iVar20 = 1;
    iVar21 = 1;
    iVar22 = 1;
    iVar23 = 1;
    uVar14 = uVar11;
    do {
      puVar1 = puVar13 + -2;
      puVar5 = puVar13 + -1;
      puVar6 = puVar13 + 1;
      uVar7 = *puVar13;
      uVar14 = uVar14 - 8;
      puVar13 = puVar13 + 4;
      iVar15 = (int)*puVar1 * iVar15;
      iVar17 = (int)((ulong)*puVar1 >> 0x20) * iVar17;
      iVar18 = (int)*puVar5 * iVar18;
      iVar19 = (int)((ulong)*puVar5 >> 0x20) * iVar19;
      iVar20 = (int)uVar7 * iVar20;
      iVar21 = (int)((ulong)uVar7 >> 0x20) * iVar21;
      iVar22 = (int)*puVar6 * iVar22;
      iVar23 = (int)((ulong)*puVar6 >> 0x20) * iVar23;
    } while (uVar14 != 0);
    uVar16 = iVar20 * iVar15 * iVar22 * iVar18 * iVar21 * iVar17 * iVar23 * iVar19;
    if (uVar12 - uVar11 != 0) goto LAB_01642dac;
  }
  if (uVar16 == 0) {
    return;
  }
  __n = (ulong)uVar16 << 2;
LAB_01642de0:
  memcpy(param_3,*(void **)(param_1 + 0x20),__n);
  return;
}


// ==== 01642e48  FUN_01642e48  size=560

void FUN_01642e48(long *param_1,long param_2,long param_3,long *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  int *piVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  
  lVar2 = *param_4;
  lVar3 = param_4[1];
  uVar4 = lVar3 - lVar2;
  if (uVar4 == 0) {
    lVar10 = *(long *)(param_2 + 8);
    lVar13 = *(long *)(param_2 + 0x10);
    uVar4 = param_3 + 1;
    uVar12 = lVar13 - lVar10;
  }
  else {
    uVar12 = uVar4;
    if ((long)uVar4 < 0) {
      uVar12 = 0xffffffffffffffff;
    }
    uVar9 = lVar2 - lVar3;
    if (0 < (long)uVar12) {
      uVar12 = 1;
    }
    uVar15 = uVar9;
    if ((long)uVar9 <= (long)uVar4) {
      uVar15 = uVar4;
    }
    uVar15 = uVar12 * (uVar15 >> 2);
    if (uVar15 < 8) {
      uVar14 = 0;
      uVar21 = 1;
LAB_01642f08:
      if ((long)uVar9 <= (long)uVar4) {
        uVar9 = uVar4;
      }
      lVar10 = uVar12 * (uVar9 >> 2) - uVar14;
      piVar11 = (int *)(lVar2 + uVar14 * 4);
      do {
        lVar10 = lVar10 + -1;
        uVar21 = *piVar11 * uVar21;
        piVar11 = piVar11 + 1;
      } while (lVar10 != 0);
    }
    else {
      uVar14 = uVar15 & 0xfffffffffffffff8;
      puVar16 = (undefined8 *)(lVar2 + 0x10);
      iVar20 = 1;
      iVar22 = 1;
      iVar23 = 1;
      iVar24 = 1;
      iVar25 = 1;
      iVar26 = 1;
      iVar27 = 1;
      iVar28 = 1;
      uVar18 = uVar14;
      do {
        puVar1 = puVar16 + -2;
        puVar5 = puVar16 + -1;
        puVar6 = puVar16 + 1;
        uVar8 = *puVar16;
        uVar18 = uVar18 - 8;
        puVar16 = puVar16 + 4;
        iVar20 = (int)*puVar1 * iVar20;
        iVar22 = (int)((ulong)*puVar1 >> 0x20) * iVar22;
        iVar23 = (int)*puVar5 * iVar23;
        iVar24 = (int)((ulong)*puVar5 >> 0x20) * iVar24;
        iVar25 = (int)uVar8 * iVar25;
        iVar26 = (int)((ulong)uVar8 >> 0x20) * iVar26;
        iVar27 = (int)*puVar6 * iVar27;
        iVar28 = (int)((ulong)*puVar6 >> 0x20) * iVar28;
      } while (uVar18 != 0);
      uVar21 = iVar25 * iVar20 * iVar27 * iVar23 * iVar26 * iVar22 * iVar28 * iVar24;
      if (uVar15 - uVar14 != 0) goto LAB_01642f08;
    }
    lVar10 = *(long *)(param_2 + 8);
    lVar13 = *(long *)(param_2 + 0x10);
    uVar4 = (ulong)uVar21 + param_3;
    uVar12 = lVar13 - lVar10;
  }
  if (uVar12 == 0) {
    uVar12 = 1;
    goto LAB_01642ff0;
  }
  uVar9 = uVar12;
  if ((long)uVar12 < 0) {
    uVar9 = 0xffffffffffffffff;
  }
  uVar15 = lVar10 - lVar13;
  if (0 < (long)uVar9) {
    uVar9 = 1;
  }
  uVar18 = uVar15;
  if ((long)uVar15 <= (long)uVar12) {
    uVar18 = uVar12;
  }
  uVar18 = uVar9 * (uVar18 >> 2);
  if (uVar18 < 8) {
    uVar17 = 0;
    uVar21 = 1;
LAB_01642fc4:
    if ((long)uVar15 <= (long)uVar12) {
      uVar15 = uVar12;
    }
    lVar13 = uVar9 * (uVar15 >> 2) - uVar17;
    piVar11 = (int *)(lVar10 + uVar17 * 4);
    do {
      lVar13 = lVar13 + -1;
      uVar21 = *piVar11 * uVar21;
      piVar11 = piVar11 + 1;
    } while (lVar13 != 0);
  }
  else {
    uVar17 = uVar18 & 0xfffffffffffffff8;
    puVar16 = (undefined8 *)(lVar10 + 0x10);
    iVar20 = 1;
    iVar22 = 1;
    iVar23 = 1;
    iVar24 = 1;
    iVar25 = 1;
    iVar26 = 1;
    iVar27 = 1;
    iVar28 = 1;
    uVar14 = uVar17;
    do {
      puVar1 = puVar16 + -2;
      puVar5 = puVar16 + -1;
      puVar6 = puVar16 + 1;
      uVar8 = *puVar16;
      uVar14 = uVar14 - 8;
      puVar16 = puVar16 + 4;
      iVar20 = (int)*puVar1 * iVar20;
      iVar22 = (int)((ulong)*puVar1 >> 0x20) * iVar22;
      iVar23 = (int)*puVar5 * iVar23;
      iVar24 = (int)((ulong)*puVar5 >> 0x20) * iVar24;
      iVar25 = (int)uVar8 * iVar25;
      iVar26 = (int)((ulong)uVar8 >> 0x20) * iVar26;
      iVar27 = (int)*puVar6 * iVar27;
      iVar28 = (int)((ulong)*puVar6 >> 0x20) * iVar28;
    } while (uVar14 != 0);
    uVar21 = iVar25 * iVar20 * iVar27 * iVar23 * iVar26 * iVar22 * iVar28 * iVar24;
    if (uVar18 - uVar17 != 0) goto LAB_01642fc4;
  }
  uVar12 = (ulong)uVar21;
LAB_01642ff0:
  if (uVar12 < uVar4) {
    uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 01643054 to 0164305f has its CatchHandler @ 01643078 */
    FUN_019114c0(uVar8,"Error in NNTensorValue::slice: new dims out of range");
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar8,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  lVar19 = param_4[2];
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  lVar10 = *(long *)(param_2 + 0x20);
  lVar13 = *(long *)(param_2 + 0x28);
  if (lVar13 != 0) {
    FUN_0192a820(1,lVar13 + 8);
  }
  puVar7 = PTR_DAT_019a7250;
  param_1[2] = lVar3;
  param_1[3] = lVar19;
  param_1[4] = lVar10 + param_3 * 4;
  param_1[5] = lVar13;
  *param_1 = (long)(puVar7 + 0x10);
  param_1[1] = lVar2;
  return;
}


// ==== 0164308c  FUN_0164308c  size=120

void FUN_0164308c(long *param_1)

{
  long lVar1;
  void *__ptr;
  long *plVar2;
  
  plVar2 = (long *)param_1[5];
  *param_1 = (long)(PTR_DAT_019a7250 + 0x10);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    __ptr = (void *)param_1[1];
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    __ptr = (void *)param_1[1];
  }
  if (__ptr != (void *)0x0) {
    param_1[2] = (long)__ptr;
    free(__ptr);
    return;
  }
  return;
}


// ==== 01643104  FUN_01643104  size=968

void FUN_01643104(long *param_1,long param_2,uint param_3,int param_4,uint param_5,
                 undefined8 param_6)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint *puVar5;
  undefined *puVar6;
  uint *puVar7;
  uint *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  int *piVar18;
  ulong uVar19;
  ulong uVar20;
  long *plVar21;
  size_t __n;
  ulong uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  uint *local_1b0;
  uint *puStack_1a8;
  undefined8 local_1a0;
  uint auStack_190 [6];
  undefined1 auStack_178 [24];
  undefined8 local_160;
  uint local_154;
  uint *local_150;
  uint *puStack_148;
  undefined *local_140;
  long local_130;
  long local_128;
  long lStack_120;
  long local_118;
  long lStack_110;
  long local_108;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  plVar21 = (long *)(param_2 + 8);
  local_160 = param_6;
  local_154 = param_3;
  if ((ulong)(*(long *)(param_2 + 0x10) - *plVar21 >> 2) <= (ulong)(long)(int)param_3) {
    uVar9 = FUN_01920e78(0x10);
                    /* try { // try from 01643424 to 01643433 has its CatchHandler @ 016435f4 */
    FUN_00e4f018(&local_130,"Error in NNTensorValue::narrow; dim %d exceeds tensor dims %s");
    local_150 = &local_154;
    puStack_148 = (uint *)PTR_FUN_019a7280;
    local_140 = PTR_FUN_019a7288;
                    /* try { // try from 01643450 to 0164345b has its CatchHandler @ 01643530 */
    uVar10 = FUN_00e5557c(&local_130,&local_150);
                    /* try { // try from 01643460 to 0164346f has its CatchHandler @ 0164352c */
    FUN_016407d4(auStack_190,plVar21);
    puStack_148 = (uint *)PTR_FUN_019a1fd8;
    local_140 = PTR_FUN_019a1fe0;
                    /* try { // try from 01643488 to 0164349b has its CatchHandler @ 01643504 */
    local_150 = auStack_190;
    FUN_00e5557c(uVar10,&local_150);
    FUN_00e4f280(auStack_178);
                    /* try { // try from 016434a0 to 016434c7 has its CatchHandler @ 016434cc */
    FUN_01911438(uVar9,auStack_178);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar9,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  FUN_00854be8(&local_150,plVar21);
  puVar6 = local_140;
  puVar8 = puStack_148;
  puVar7 = local_150;
  local_150[(int)local_154] = param_5;
  uVar13 = (ulong)local_154;
  lVar11 = *plVar21;
  if ((int)local_154 < 1) {
    uVar24 = 1;
  }
  else {
    if (local_154 < 8) {
      uVar16 = 0;
      uVar24 = 1;
    }
    else {
      uVar16 = uVar13 & 0xfffffff8;
      puVar17 = (undefined8 *)(lVar11 + 0x10);
      iVar23 = 1;
      iVar25 = 1;
      iVar26 = 1;
      iVar27 = 1;
      iVar28 = 1;
      iVar29 = 1;
      iVar30 = 1;
      iVar31 = 1;
      uVar12 = uVar16;
      do {
        puVar1 = puVar17 + -2;
        puVar3 = puVar17 + -1;
        puVar4 = puVar17 + 1;
        uVar9 = *puVar17;
        uVar12 = uVar12 - 8;
        puVar17 = puVar17 + 4;
        iVar23 = (int)*puVar1 * iVar23;
        iVar25 = (int)((ulong)*puVar1 >> 0x20) * iVar25;
        iVar26 = (int)*puVar3 * iVar26;
        iVar27 = (int)((ulong)*puVar3 >> 0x20) * iVar27;
        iVar28 = (int)uVar9 * iVar28;
        iVar29 = (int)((ulong)uVar9 >> 0x20) * iVar29;
        iVar30 = (int)*puVar4 * iVar30;
        iVar31 = (int)((ulong)*puVar4 >> 0x20) * iVar31;
      } while (uVar12 != 0);
      uVar24 = iVar28 * iVar23 * iVar30 * iVar26 * iVar29 * iVar25 * iVar31 * iVar27;
      if (uVar16 == uVar13) goto LAB_01643208;
    }
    lVar14 = uVar13 - uVar16;
    piVar18 = (int *)(lVar11 + uVar16 * 4);
    do {
      lVar14 = lVar14 + -1;
      uVar24 = *piVar18 * uVar24;
      piVar18 = piVar18 + 1;
    } while (lVar14 != 0);
  }
LAB_01643208:
  uVar13 = (long)(int)local_154 + 1;
  uVar16 = *(long *)(param_2 + 0x10) - lVar11;
  uVar12 = (long)uVar16 >> 2;
  if (uVar12 <= uVar13) {
    uVar22 = 1;
    lVar11 = (long)param_4;
    goto joined_r0x01643360;
  }
  uVar22 = (ulong)*(uint *)(lVar11 + uVar13 * 4);
  uVar15 = (long)(int)local_154 + 2;
  if (uVar15 < uVar12) {
    uVar20 = uVar16;
    if ((long)uVar16 < 0) {
      uVar20 = 0xffffffffffffffff;
    }
    uVar19 = lVar11 - *(long *)(param_2 + 0x10);
    if (0 < (long)uVar20) {
      uVar20 = 1;
    }
    if ((long)uVar19 <= (long)uVar16) {
      uVar19 = uVar16;
    }
    uVar16 = ~uVar13 + uVar20 * (uVar19 >> 2);
    if (1 < uVar16) {
      uVar19 = uVar16 & 0xfffffffffffffffe;
      uVar15 = uVar15 + uVar19;
      lVar14 = 1;
      uVar20 = uVar19;
      puVar5 = (uint *)(lVar11 + uVar13 * 4);
      do {
        uVar20 = uVar20 - 2;
        uVar22 = uVar22 * puVar5[1];
        lVar14 = lVar14 * (ulong)puVar5[2];
        puVar5 = puVar5 + 2;
      } while (uVar20 != 0);
      uVar22 = lVar14 * uVar22;
      if (uVar16 == uVar19) goto LAB_016432b0;
    }
    do {
      lVar14 = uVar15 * 4;
      uVar15 = uVar15 + 1;
      uVar22 = uVar22 * *(uint *)(lVar11 + lVar14);
    } while (uVar15 < uVar12);
  }
LAB_016432b0:
  lVar11 = uVar22 * (long)param_4;
joined_r0x01643360:
  if (uVar24 == 1) {
    local_150 = (uint *)0x0;
    puStack_148 = (uint *)0x0;
    local_140 = (undefined *)0x0;
    puStack_1a8 = puVar8;
    local_1b0 = puVar7;
    local_1a0 = puVar6;
                    /* try { // try from 016432d8 to 016432eb has its CatchHandler @ 016435d4 */
    FUN_01642e48(&local_130,param_2,lVar11,&local_1b0);
                    /* try { // try from 016432ec to 016432f3 has its CatchHandler @ 01643548 */
    plVar21 = (long *)FUN_0068b3fc(0x48);
    plVar21[2] = 0;
    puVar6 = PTR_DAT_019a7250;
    *plVar21 = (long)(PTR_DAT_019a7200 + 0x10);
    plVar21[1] = 0;
    plVar21[3] = (long)(puVar6 + 0x10);
    plVar21[6] = local_118;
    plVar21[7] = lStack_110;
    plVar21[5] = lStack_120;
    plVar21[4] = local_128;
    plVar21[8] = local_108;
    *param_1 = (long)(plVar21 + 3);
    param_1[1] = (long)plVar21;
    if (local_1b0 != (uint *)0x0) {
      puStack_1a8 = local_1b0;
      free(local_1b0);
    }
  }
  else {
                    /* try { // try from 01643364 to 01643377 has its CatchHandler @ 016435c4 */
    FUN_0166bfe4(&local_130,auStack_178,&local_150,&local_160);
    if (uVar24 != 0) {
      lVar14 = 0;
      uVar13 = (ulong)uVar24;
      uVar24 = *(uint *)(*plVar21 + (long)(int)local_154 * 4);
      __n = (ulong)((int)uVar22 * param_5) * 4;
      lVar11 = lVar11 << 2;
      do {
        memcpy((void *)(*(long *)(local_130 + 0x20) + lVar14),
               (void *)(*(long *)(param_2 + 0x20) + lVar11),__n);
        uVar13 = uVar13 - 1;
        lVar11 = lVar11 + uVar22 * uVar24 * 4;
        lVar14 = lVar14 + __n;
      } while (uVar13 != 0);
    }
    *param_1 = local_130;
    param_1[1] = local_128;
  }
  if (local_150 != (uint *)0x0) {
    puStack_148 = local_150;
    free(local_150);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 01643608  FUN_01643608  size=604

void FUN_01643608(undefined8 *param_1,long param_2,long *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  int *piVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  long local_50;
  long lStack_48;
  long local_40;
  
  lVar2 = *param_3;
  uVar3 = param_3[1] - lVar2;
  if (uVar3 == 0) {
    iVar16 = 1;
    lVar2 = *(long *)(param_2 + 8);
    lVar9 = *(long *)(param_2 + 0x10);
    uVar3 = lVar9 - lVar2;
  }
  else {
    uVar8 = lVar2 - param_3[1];
    uVar11 = uVar3;
    if ((long)uVar3 < 0) {
      uVar11 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar11) {
      uVar11 = 1;
    }
    uVar13 = uVar8;
    if ((long)uVar8 <= (long)uVar3) {
      uVar13 = uVar3;
    }
    uVar13 = uVar11 * (uVar13 >> 2);
    if (uVar13 < 8) {
      uVar12 = 0;
      iVar16 = 1;
LAB_016436c8:
      if ((long)uVar8 <= (long)uVar3) {
        uVar8 = uVar3;
      }
      lVar9 = uVar11 * (uVar8 >> 2) - uVar12;
      piVar10 = (int *)(lVar2 + uVar12 * 4);
      do {
        lVar9 = lVar9 + -1;
        iVar16 = *piVar10 * iVar16;
        piVar10 = piVar10 + 1;
      } while (lVar9 != 0);
    }
    else {
      uVar12 = uVar13 & 0xfffffffffffffff8;
      puVar14 = (undefined8 *)(lVar2 + 0x10);
      iVar16 = 1;
      iVar17 = 1;
      iVar18 = 1;
      iVar19 = 1;
      iVar20 = 1;
      iVar21 = 1;
      iVar22 = 1;
      iVar23 = 1;
      uVar15 = uVar12;
      do {
        puVar1 = puVar14 + -2;
        puVar4 = puVar14 + -1;
        puVar5 = puVar14 + 1;
        uVar7 = *puVar14;
        uVar15 = uVar15 - 8;
        puVar14 = puVar14 + 4;
        iVar16 = (int)*puVar1 * iVar16;
        iVar17 = (int)((ulong)*puVar1 >> 0x20) * iVar17;
        iVar18 = (int)*puVar4 * iVar18;
        iVar19 = (int)((ulong)*puVar4 >> 0x20) * iVar19;
        iVar20 = (int)uVar7 * iVar20;
        iVar21 = (int)((ulong)uVar7 >> 0x20) * iVar21;
        iVar22 = (int)*puVar5 * iVar22;
        iVar23 = (int)((ulong)*puVar5 >> 0x20) * iVar23;
      } while (uVar15 != 0);
      iVar16 = iVar20 * iVar16 * iVar22 * iVar18 * iVar21 * iVar17 * iVar23 * iVar19;
      if (uVar13 - uVar12 != 0) goto LAB_016436c8;
    }
    lVar2 = *(long *)(param_2 + 8);
    lVar9 = *(long *)(param_2 + 0x10);
    uVar3 = lVar9 - lVar2;
  }
  if (uVar3 == 0) {
    iVar17 = 1;
  }
  else {
    uVar8 = uVar3;
    if ((long)uVar3 < 0) {
      uVar8 = 0xffffffffffffffff;
    }
    uVar11 = lVar2 - lVar9;
    if (0 < (long)uVar8) {
      uVar8 = 1;
    }
    uVar13 = uVar11;
    if ((long)uVar11 <= (long)uVar3) {
      uVar13 = uVar3;
    }
    uVar13 = uVar8 * (uVar13 >> 2);
    if (uVar13 < 8) {
      uVar12 = 0;
      iVar17 = 1;
    }
    else {
      uVar12 = uVar13 & 0xfffffffffffffff8;
      puVar14 = (undefined8 *)(lVar2 + 0x10);
      iVar17 = 1;
      iVar18 = 1;
      iVar19 = 1;
      iVar20 = 1;
      iVar21 = 1;
      iVar22 = 1;
      iVar23 = 1;
      iVar24 = 1;
      uVar15 = uVar12;
      do {
        puVar1 = puVar14 + -2;
        puVar4 = puVar14 + -1;
        puVar5 = puVar14 + 1;
        uVar7 = *puVar14;
        uVar15 = uVar15 - 8;
        puVar14 = puVar14 + 4;
        iVar17 = (int)*puVar1 * iVar17;
        iVar18 = (int)((ulong)*puVar1 >> 0x20) * iVar18;
        iVar19 = (int)*puVar4 * iVar19;
        iVar20 = (int)((ulong)*puVar4 >> 0x20) * iVar20;
        iVar21 = (int)uVar7 * iVar21;
        iVar22 = (int)((ulong)uVar7 >> 0x20) * iVar22;
        iVar23 = (int)*puVar5 * iVar23;
        iVar24 = (int)((ulong)*puVar5 >> 0x20) * iVar24;
      } while (uVar15 != 0);
      iVar17 = iVar21 * iVar17 * iVar23 * iVar19 * iVar22 * iVar18 * iVar24 * iVar20;
      if (uVar13 - uVar12 == 0) goto LAB_016437ac;
    }
    if ((long)uVar11 <= (long)uVar3) {
      uVar11 = uVar3;
    }
    lVar9 = uVar8 * (uVar11 >> 2) - uVar12;
    piVar10 = (int *)(lVar2 + uVar12 * 4);
    do {
      lVar9 = lVar9 + -1;
      iVar17 = *piVar10 * iVar17;
      piVar10 = piVar10 + 1;
    } while (lVar9 != 0);
  }
LAB_016437ac:
  if (iVar17 == iVar16) {
    plVar6 = (long *)FUN_0068b3fc(0x48);
    plVar6[2] = 0;
    *plVar6 = (long)(PTR_DAT_019a7290 + 0x10);
    plVar6[1] = 0;
                    /* try { // try from 016437d4 to 016437df has its CatchHandler @ 01643878 */
    FUN_00854be8(&local_50,param_3);
    lVar2 = *(long *)(param_2 + 0x20);
    lVar9 = *(long *)(param_2 + 0x28);
    if (lVar9 != 0) {
      FUN_0192a820(1,lVar9 + 8);
    }
    plVar6[3] = (long)(PTR_DAT_019a7250 + 0x10);
    plVar6[7] = lVar2;
    plVar6[8] = lVar9;
    plVar6[5] = lStack_48;
    plVar6[4] = local_50;
    plVar6[6] = local_40;
    *param_1 = plVar6 + 3;
    param_1[1] = plVar6;
    return;
  }
  uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 01643840 to 0164384b has its CatchHandler @ 01643864 */
  FUN_019114c0(uVar7,"Error in NNTensorValue::reshape: size mismatch");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 01643894  FUN_01643894  size=672

void FUN_01643894(undefined8 param_1,long param_2,int param_3)

{
  long lVar1;
  long lVar2;
  undefined4 *__s;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  undefined4 *puVar8;
  ulong uVar9;
  int aiStack_180 [6];
  undefined1 auStack_168 [28];
  int local_14c;
  int *local_148;
  long *local_140;
  undefined *local_138;
  undefined4 *local_130;
  undefined4 *local_128;
  undefined4 *local_120;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  plVar7 = (long *)(param_2 + 8);
  local_14c = param_3;
  if ((ulong)(*(long *)(param_2 + 0x10) - *plVar7 >> 2) <= (ulong)(long)param_3) {
    uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 01643a84 to 01643a93 has its CatchHandler @ 01643bb0 */
    FUN_00e4f018(&local_130,"Error in NNTensorValue::select; dim %d exceeds tensor dims %s");
    local_148 = &local_14c;
    local_140 = (long *)PTR_FUN_019a7280;
    local_138 = PTR_FUN_019a7288;
                    /* try { // try from 01643ab0 to 01643abb has its CatchHandler @ 01643b98 */
    uVar5 = FUN_00e5557c(&local_130,&local_148);
                    /* try { // try from 01643ac0 to 01643acf has its CatchHandler @ 01643b94 */
    FUN_016407d4(aiStack_180,plVar7);
    local_140 = (long *)PTR_FUN_019a1fd8;
    local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 01643ae8 to 01643afb has its CatchHandler @ 01643b6c */
    local_148 = aiStack_180;
    FUN_00e5557c(uVar5,&local_148);
    FUN_00e4f280(auStack_168);
                    /* try { // try from 01643b00 to 01643b27 has its CatchHandler @ 01643b34 */
    FUN_01911438(uVar4,auStack_168);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar4,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  FUN_01643104(&local_148);
  puVar8 = *(undefined4 **)(param_2 + 8);
  local_130 = (undefined4 *)0x0;
  local_128 = (undefined4 *)0x0;
  local_120 = (undefined4 *)0x0;
  uVar9 = *(long *)(param_2 + 0x10) - (long)puVar8 >> 2;
  uVar6 = uVar9 - 1;
  if (uVar6 == 0) {
    __s = (undefined4 *)0x0;
    if (local_14c < 1) goto LAB_01643954;
LAB_01643a1c:
    *__s = *puVar8;
    if (1 < local_14c) {
      lVar3 = 1;
      do {
        lVar1 = lVar3 + 1;
        local_130[lVar3] = *(undefined4 *)(*plVar7 + lVar3 * 4);
        lVar3 = lVar1;
      } while (lVar1 < local_14c);
    }
    puVar8 = *(undefined4 **)(param_2 + 8);
    uVar6 = (ulong)(local_14c + 1);
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar8 >> 2) <= uVar6) goto LAB_0164398c;
  }
  else {
    if (uVar6 >> 0x3e != 0) {
                    /* try { // try from 01643b28 to 01643b2f has its CatchHandler @ 01643bc8 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_130);
    }
                    /* try { // try from 0164391c to 01643923 has its CatchHandler @ 01643bc8 */
    __s = (undefined4 *)FUN_0068b3fc(uVar6 * 4);
    local_120 = __s + uVar6;
    local_130 = __s;
    memset(__s,0,uVar6 * 4);
    local_128 = __s + uVar6;
    if (0 < local_14c) goto LAB_01643a1c;
LAB_01643954:
    uVar6 = (long)(local_14c + 1);
    if (uVar9 <= (ulong)(long)(local_14c + 1)) goto LAB_0164398c;
  }
  do {
    uVar9 = uVar6 + 1;
    local_130[uVar6 - 1] = puVar8[uVar6];
    puVar8 = *(undefined4 **)(param_2 + 8);
    uVar6 = uVar9;
  } while (uVar9 < (ulong)(*(long *)(param_2 + 0x10) - (long)puVar8 >> 2));
LAB_0164398c:
                    /* try { // try from 01643990 to 0164399b has its CatchHandler @ 01643bc4 */
  FUN_01643608(param_1,local_148,&local_130);
  if (local_130 != (undefined4 *)0x0) {
    local_128 = local_130;
    free(local_130);
  }
  if ((local_140 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_140 + 1), lVar3 == 0)) {
    (**(code **)(*local_140 + 0x10))(local_140);
    FUN_01910a4c(local_140);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 01643c18  FUN_01643c18  size=56

void FUN_01643c18(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 01643c2c to 01643c37 has its CatchHandler @ 01643c50 */
  FUN_019114c0(uVar1,"childModule() not available for NNModule");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 01643c64  FUN_01643c64  size=16

long FUN_01643c64(long param_1)

{
  return *(long *)(param_1 + 0x28) - *(long *)(param_1 + 0x20) >> 4;
}


// ==== 01643c74  FUN_01643c74  size=16

undefined8 FUN_01643c74(long param_1,long param_2)

{
  return *(undefined8 *)(*(long *)(param_1 + 0x20) + param_2 * 0x10);
}


// ==== 01643c84  FUN_01643c84  size=52

void FUN_01643c84(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 0x28);
  if (puVar1 < *(undefined8 **)(param_1 + 0x30)) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    *param_2 = 0;
    param_2[1] = 0;
    *(undefined8 **)(param_1 + 0x28) = puVar1 + 2;
    return;
  }
  FUN_0085513c(param_1 + 0x20);
  return;
}


// ==== 01643cb8  FUN_01643cb8  size=356

void FUN_01643cb8(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 local_50;
  long *local_48;
  undefined8 local_40;
  long *local_38;
  
  lVar2 = (**(code **)(*param_2 + 0x20))();
  if (lVar2 != 0) {
    uVar5 = 0;
    do {
      plVar4 = (long *)(**(code **)(*param_2 + 0x28))(param_2,uVar5);
      local_50 = *param_3;
      local_48 = (long *)param_3[1];
      if (local_48 != (long *)0x0) {
        FUN_0192a820(1,local_48 + 1);
      }
                    /* try { // try from 01643d40 to 01643d4f has its CatchHandler @ 01643e1c */
      (**(code **)(*plVar4 + 0x18))(&local_40,plVar4,&local_50);
      plVar4 = local_38;
      uVar1 = local_40;
      local_40 = 0;
      local_38 = (long *)0x0;
      plVar6 = (long *)param_3[1];
      *param_3 = uVar1;
      param_3[1] = plVar4;
      plVar4 = local_38;
      if ((plVar6 != (long *)0x0) &&
         (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), plVar4 = local_38, lVar2 == 0)) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        FUN_01910a4c(plVar6);
        plVar4 = local_38;
      }
      local_38 = plVar4;
      if ((plVar4 != (long *)0x0) &&
         (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        FUN_01910a4c(plVar4);
      }
      plVar4 = local_48;
      if ((local_48 != (long *)0x0) &&
         (lVar2 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar2 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        FUN_01910a4c(plVar4);
      }
      uVar5 = uVar5 + 1;
      uVar3 = (**(code **)(*param_2 + 0x20))(param_2);
    } while (uVar5 < uVar3);
  }
  uVar1 = param_3[1];
  *param_1 = *param_3;
  param_1[1] = uVar1;
  *param_3 = 0;
  param_3[1] = 0;
  return;
}


// ==== 01643e58  FUN_01643e58  size=224

long * FUN_01643e58(long param_1)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  
  plVar2 = (long *)FUN_0068b3fc(0x38);
  *plVar2 = (long)(PTR_DAT_019a7298 + 0x10);
  plVar5 = plVar2 + 2;
  *plVar5 = 0;
  plVar2[1] = (long)plVar5;
  plVar2[3] = 0;
  plVar6 = *(long **)(param_1 + 8);
  while (plVar6 != (long *)(param_1 + 0x10)) {
                    /* try { // try from 01643eb4 to 01643ec3 has its CatchHandler @ 01643f38 */
    FUN_00d112c8(plVar2 + 1,plVar5,plVar6 + 4,plVar6 + 4);
    plVar3 = (long *)plVar6[1];
    if ((long *)plVar6[1] == (long *)0x0) {
      plVar3 = plVar6 + 2;
      bVar1 = *(long **)*plVar3 != plVar6;
      plVar6 = (long *)*plVar3;
      if (bVar1) {
        do {
          lVar4 = *plVar3;
          plVar3 = (long *)(lVar4 + 0x10);
          plVar6 = (long *)*plVar3;
        } while (*plVar6 != lVar4);
      }
    }
    else {
      do {
        plVar6 = plVar3;
        plVar3 = (long *)*plVar6;
      } while ((long *)*plVar6 != (long *)0x0);
    }
  }
  plVar2[4] = 0;
  plVar2[5] = 0;
  plVar2[6] = 0;
  *plVar2 = (long)(PTR_DAT_019a72a0 + 0x10);
  return plVar2;
}


// ==== 01643f58  FUN_01643f58  size=368

void FUN_01643f58(undefined8 *param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long *plVar1;
  undefined8 uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  undefined8 local_60;
  long *local_58;
  undefined8 local_50;
  long *local_48;
  
  *param_1 = *param_3;
  lVar5 = param_3[1];
  param_1[1] = lVar5;
  if (lVar5 != 0) {
    FUN_0192a820(1,lVar5 + 8);
  }
                    /* try { // try from 01643fac to 01643fb3 has its CatchHandler @ 01644104 */
  for (uVar6 = 0; uVar3 = (**(code **)(*param_2 + 0x20))(param_2), uVar6 < uVar3; uVar6 = uVar6 + 1)
  {
                    /* try { // try from 01643fc4 to 01643fcf has its CatchHandler @ 01644100 */
    plVar4 = (long *)(**(code **)(*param_2 + 0x28))(param_2,uVar6);
    local_60 = *param_1;
    plVar1 = (long *)param_1[1];
    local_58 = plVar1;
    if (plVar1 != (long *)0x0) {
      FUN_0192a820(1,plVar1 + 1);
    }
                    /* try { // try from 01643ff4 to 01644007 has its CatchHandler @ 016440c8 */
    (**(code **)(*plVar4 + 0x10))(&local_50,plVar4,&local_60,param_4);
    plVar4 = local_48;
    uVar2 = local_50;
    local_50 = 0;
    local_48 = (long *)0x0;
    *param_1 = uVar2;
    param_1[1] = plVar4;
    plVar4 = local_48;
    if ((plVar1 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), plVar4 = local_48, lVar5 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_01910a4c(plVar1);
      plVar4 = local_48;
    }
    local_48 = plVar4;
    if ((plVar4 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar5 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    plVar1 = local_58;
    if ((local_58 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,local_58 + 1), lVar5 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_01910a4c(plVar1);
    }
  }
  return;
}


// ==== 01644140  FUN_01644140  size=552

void FUN_01644140(long *param_1,int param_2,int param_3,long *param_4)

{
  long lVar1;
  undefined *puVar2;
  bool bVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  undefined1 auStack_158 [24];
  int local_140;
  int iStack_13c;
  int *local_138;
  undefined *puStack_130;
  undefined *local_128;
  undefined1 auStack_120 [200];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *param_1 = (long)(PTR_DAT_019a7298 + 0x10);
  plVar7 = param_1 + 2;
  *plVar7 = 0;
  param_1[1] = (long)plVar7;
  param_1[3] = 0;
  plVar8 = (long *)*param_4;
  iStack_13c = param_2;
  local_140 = param_3;
  while (plVar8 != param_4 + 1) {
                    /* try { // try from 016441b4 to 016441c3 has its CatchHandler @ 01644440 */
    FUN_00d112c8(param_1 + 1,plVar7,plVar8 + 4,plVar8 + 4);
    plVar5 = (long *)plVar8[1];
    if ((long *)plVar8[1] == (long *)0x0) {
      plVar5 = plVar8 + 2;
      bVar3 = (long *)*(long *)*plVar5 != plVar8;
      plVar8 = (long *)*plVar5;
      if (bVar3) {
        do {
          lVar6 = *plVar5;
          plVar5 = (long *)(lVar6 + 0x10);
          plVar8 = (long *)*plVar5;
        } while (*plVar8 != lVar6);
      }
    }
    else {
      do {
        plVar8 = plVar5;
        plVar5 = (long *)*plVar8;
      } while ((long *)*plVar8 != (long *)0x0);
    }
  }
  param_1[5] = 0;
  param_1[6] = 0;
  puVar2 = PTR_DAT_019a72a8;
  param_1[4] = 0;
  *param_1 = (long)(puVar2 + 0x10);
  *(int *)(param_1 + 7) = iStack_13c + -1;
  *(int *)((long)param_1 + 0x3c) = local_140 + -1;
  if (iStack_13c + -1 != 1) {
    uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 01644280 to 0164428f has its CatchHandler @ 016443a8 */
    FUN_00e4f018(auStack_120,"n.Parallel layer currently only supports inputDimension == 2; got %d")
    ;
    local_138 = &iStack_13c;
    puStack_130 = PTR_FUN_019a72b0;
    local_128 = PTR_FUN_019a72b8;
                    /* try { // try from 016442ac to 016442bf has its CatchHandler @ 0164438c */
    FUN_00e5557c(auStack_120,&local_138);
    FUN_00e4f280(auStack_158);
                    /* try { // try from 016442c4 to 016442eb has its CatchHandler @ 01644370 */
    FUN_01911438(uVar4,auStack_158);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar4,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  if (local_140 + -1 != 1) {
    uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 016442fc to 0164430b has its CatchHandler @ 016443a4 */
    FUN_00e4f018(auStack_120,
                 "nn.Parallel layer currently only supports outputDimension == 2; got %d");
    local_138 = &local_140;
    puStack_130 = PTR_FUN_019a72b0;
    local_128 = PTR_FUN_019a72b8;
                    /* try { // try from 01644328 to 0164433b has its CatchHandler @ 01644388 */
    FUN_00e5557c(auStack_120,&local_138);
    FUN_00e4f280(auStack_158);
                    /* try { // try from 01644340 to 01644367 has its CatchHandler @ 0164436c */
    FUN_01911438(uVar4,auStack_158);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar4,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 01644458  FUN_01644458  size=60

undefined8 FUN_01644458(long param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0068b3fc(0x40);
                    /* try { // try from 01644480 to 01644483 has its CatchHandler @ 01644494 */
  FUN_01644140(uVar1,*(int *)(param_1 + 0x38) + 1,*(int *)(param_1 + 0x3c) + 1,param_1 + 8);
  return uVar1;
}


// ==== 016444a8  FUN_016444a8  size=2348

void FUN_016444a8(undefined8 *param_1,long *param_2,long *param_3)

{
  uint uVar1;
  size_t __n;
  long lVar2;
  long *plVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  void *pvVar10;
  long *plVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  void *pvVar14;
  long *plVar15;
  void *apvStack_218 [3];
  void *apvStack_200 [3];
  void *apvStack_1e8 [3];
  void *local_1d0;
  void *local_1c8;
  long *local_1b8;
  long *local_1b0;
  long local_1a8;
  long *local_1a0;
  void *local_198;
  void *local_190;
  void *local_188;
  undefined8 local_180;
  void *local_178;
  void *local_170;
  void *local_160;
  void *local_158;
  void **local_148;
  undefined *puStack_140;
  undefined *local_138;
  undefined1 auStack_130 [200];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if ((*param_3 == 0) ||
     (lVar7 = FUN_019224f4(*param_3,PTR_PTR_019a71d0,PTR_DAT_019a71d8,0), lVar7 == 0)) {
    uVar12 = FUN_01920e78(0x10);
                    /* try { // try from 01644c20 to 01644c2f has its CatchHandler @ 01644fac */
    FUN_00e4f018(auStack_130,"nn.Parallel expects tensor input; got %s");
                    /* try { // try from 01644c34 to 01644c3f has its CatchHandler @ 01644f28 */
    FUN_016405a8(&local_178,*param_3);
    puStack_140 = PTR_FUN_019a1fd8;
    local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 01644c58 to 01644c6b has its CatchHandler @ 01644ee8 */
    local_148 = &local_178;
    FUN_00e5557c(auStack_130,&local_148);
    FUN_00e4f280(&local_160);
                    /* try { // try from 01644c70 to 01644c97 has its CatchHandler @ 01644e30 */
    FUN_01911438(uVar12,&local_160);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar12,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar15 = (long *)param_3[1];
  if (plVar15 != (long *)0x0) {
    FUN_0192a820(1,plVar15 + 1);
  }
                    /* try { // try from 0164451c to 01644523 has its CatchHandler @ 01644fa4 */
  FUN_00854be8(&local_160,lVar7 + 8);
  if ((ulong)((long)local_158 - (long)local_160 >> 2) < 3) {
    uVar12 = FUN_01920e78(0x10);
                    /* try { // try from 01644ca8 to 01644cb7 has its CatchHandler @ 01644f18 */
    FUN_00e4f018(auStack_130,"nn.Parallel input dimension should be at least 3; got %s");
                    /* try { // try from 01644cb8 to 01644cc7 has its CatchHandler @ 01644e98 */
    FUN_016407d4(&local_190,&local_160);
    puStack_140 = PTR_FUN_019a1fd8;
    local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 01644ce0 to 01644cf3 has its CatchHandler @ 01644e6c */
    local_148 = &local_190;
    FUN_00e5557c(auStack_130,&local_148);
    FUN_00e4f280(&local_178);
                    /* try { // try from 01644cf8 to 01644d1f has its CatchHandler @ 01644df0 */
    FUN_01911438(uVar12,&local_178);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar12,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  uVar1 = *(uint *)((long)local_160 + (ulong)*(uint *)(param_2 + 7) * 4);
                    /* try { // try from 01644548 to 0164454f has its CatchHandler @ 01644f9c */
  uVar8 = (**(code **)(*param_2 + 0x20))(param_2);
  if (uVar8 != uVar1) {
    uVar12 = FUN_01920e78(0x10);
                    /* try { // try from 01644d30 to 01644d3f has its CatchHandler @ 01644f14 */
    FUN_00e4f018(auStack_130,
                 "nn.Parallel input dimension size should match the number of children; got %s (numChildren: %d)"
                );
                    /* try { // try from 01644d40 to 01644d4f has its CatchHandler @ 01644e94 */
    FUN_016407d4(&local_190,&local_160);
    puStack_140 = PTR_FUN_019a1fd8;
    local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 01644d68 to 01644d73 has its CatchHandler @ 01644e2c */
    local_148 = &local_190;
    uVar13 = FUN_00e5557c(auStack_130,&local_148);
                    /* try { // try from 01644d80 to 01644dbb has its CatchHandler @ 01644e28 */
    local_1d0 = (void *)(**(code **)(*param_2 + 0x20))(param_2);
    local_148 = &local_1d0;
    puStack_140 = PTR_FUN_019a7208;
    local_138 = PTR_FUN_019a7210;
    FUN_00e5557c(uVar13,&local_148);
    FUN_00e4f280(&local_178);
                    /* try { // try from 01644dc0 to 01644de7 has its CatchHandler @ 01644dec */
    FUN_01911438(uVar12,&local_178);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar12,PTR_PTR_01998008,PTR_FUN_01998010);
  }
                    /* try { // try from 01644558 to 01644563 has its CatchHandler @ 01644f94 */
  FUN_00854be8(&local_178,&local_160);
  pvVar14 = (void *)((long)local_178 + (ulong)*(uint *)(param_2 + 7) * 4);
  __n = (long)local_170 - ((long)pvVar14 + 4);
  if (__n != 0) {
    memmove(pvVar14,(void *)((long)pvVar14 + 4),__n);
  }
  local_170 = (void *)((long)pvVar14 + __n);
                    /* try { // try from 01644590 to 01644597 has its CatchHandler @ 01644f84 */
  plVar9 = (long *)FUN_0068b3fc(0x38);
  plVar9[2] = 0;
  puVar6 = PTR_DAT_019a7270;
  puVar4 = PTR_DAT_019a71e8;
  plVar9[1] = 0;
  *plVar9 = (long)(puVar4 + 0x10);
  plVar9[3] = (long)(puVar6 + 0x10);
                    /* try { // try from 016445d4 to 016445db has its CatchHandler @ 01644f60 */
  FUN_00854be8(plVar9 + 4,&local_178);
  puVar5 = PTR_DAT_019a71d8;
  puVar4 = PTR_PTR_019a71d0;
  local_190 = (void *)0x0;
  local_188 = (void *)0x0;
  local_180 = 0;
  pvVar14 = (void *)0x0;
                    /* try { // try from 01644614 to 0164461b has its CatchHandler @ 016451ac */
  while (local_198 = pvVar14, pvVar10 = (void *)(**(code **)(*param_2 + 0x20))(param_2),
        pvVar14 < pvVar10) {
                    /* try { // try from 01644630 to 01644637 has its CatchHandler @ 01645154 */
    plVar11 = (long *)(**(code **)(*param_2 + 0x28))(param_2,local_198);
    local_1b8 = plVar9 + 3;
    local_1b0 = plVar9;
    FUN_0192a820(1,plVar9 + 1);
                    /* try { // try from 01644654 to 01644663 has its CatchHandler @ 01645158 */
    (**(code **)(*plVar11 + 0x18))(&local_1a8,plVar11,&local_1b8);
    plVar11 = local_1b0;
    if ((local_1b0 != (long *)0x0) &&
       (lVar7 = FUN_0192a880(0xffffffffffffffff,local_1b0 + 1), lVar7 == 0)) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      FUN_01910a4c(plVar11);
    }
    if ((local_1a8 == 0) ||
       (lVar7 = FUN_019224f4(local_1a8,puVar4,puVar5,0), plVar11 = local_1a0, lVar7 == 0)) {
      uVar12 = FUN_01920e78(0x10);
                    /* try { // try from 016449dc to 016449eb has its CatchHandler @ 01645190 */
      FUN_00e4f018(auStack_130,"nn.Parallel child module %d should have tensor output; got %s");
      local_148 = &local_198;
      puStack_140 = PTR_FUN_019a72c8;
      local_138 = PTR_FUN_019a72d0;
                    /* try { // try from 01644a08 to 01644a13 has its CatchHandler @ 01645124 */
      uVar13 = FUN_00e5557c(auStack_130,&local_148);
                    /* try { // try from 01644a1c to 01644a27 has its CatchHandler @ 016450f4 */
      FUN_016405a8(apvStack_1e8,local_1a8);
      puStack_140 = PTR_FUN_019a1fd8;
      local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 01644a40 to 01644a53 has its CatchHandler @ 016450c0 */
      local_148 = apvStack_1e8;
      FUN_00e5557c(uVar13,&local_148);
      FUN_00e4f280(&local_1d0);
                    /* try { // try from 01644a58 to 01644a7f has its CatchHandler @ 01645030 */
      FUN_01911438(uVar12,&local_1d0);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar12,PTR_PTR_01998008,PTR_FUN_01998010);
    }
    if (local_1a0 != (long *)0x0) {
      FUN_0192a820(1,local_1a0 + 1);
    }
    if (local_198 == (void *)0x0) {
      if (&local_190 != (void **)(lVar7 + 8)) {
                    /* try { // try from 0164477c to 01644783 has its CatchHandler @ 016450f0 */
        FUN_006e18bc(&local_190,*(undefined8 *)(lVar7 + 8),*(undefined8 *)(lVar7 + 0x10));
      }
      if ((ulong)((long)local_188 - (long)local_190 >> 2) <= (ulong)*(uint *)((long)param_2 + 0x3c))
      {
        uVar12 = FUN_01920e78(0x10);
                    /* try { // try from 01644b6c to 01644b7b has its CatchHandler @ 016450b0 */
        FUN_00e4f018(auStack_130,
                     "nn.Parallel child %d output size must be at least outputDim; got (%s)");
        local_148 = &local_198;
        puStack_140 = PTR_FUN_019a72c8;
        local_138 = PTR_FUN_019a72d0;
                    /* try { // try from 01644b98 to 01644ba3 has its CatchHandler @ 01645070 */
        uVar13 = FUN_00e5557c(auStack_130,&local_148);
                    /* try { // try from 01644ba8 to 01644bb7 has its CatchHandler @ 01644fec */
        FUN_016407d4(apvStack_1e8,&local_190);
        puStack_140 = PTR_FUN_019a1fd8;
        local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 01644bd0 to 01644be3 has its CatchHandler @ 01644fc0 */
        local_148 = apvStack_1e8;
        FUN_00e5557c(uVar13,&local_148);
        FUN_00e4f280(&local_1d0);
                    /* try { // try from 01644be8 to 01644c0f has its CatchHandler @ 01644eb0 */
        FUN_01911438(uVar12,&local_1d0);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar12,PTR_PTR_01998008,PTR_FUN_01998010);
      }
    }
    else {
                    /* try { // try from 016446d4 to 016446db has its CatchHandler @ 01645148 */
      FUN_00854be8(&local_1d0,lVar7 + 8);
      if ((long)local_1c8 - (long)local_1d0 != (long)local_188 - (long)local_190) {
        uVar12 = FUN_01920e78(0x10);
                    /* try { // try from 01644a90 to 01644a9f has its CatchHandler @ 016450f8 */
        FUN_00e4f018(auStack_130,
                     "nn.Parallel mismatch between child %d output size (%s) and concatenated output size (%s)"
                    );
        local_148 = &local_198;
        puStack_140 = PTR_FUN_019a72c8;
        local_138 = PTR_FUN_019a72d0;
                    /* try { // try from 01644abc to 01644ac7 has its CatchHandler @ 016450ac */
        uVar13 = FUN_00e5557c(auStack_130,&local_148);
                    /* try { // try from 01644acc to 01644adb has its CatchHandler @ 0164506c */
        FUN_016407d4(apvStack_200,&local_1d0);
        puVar5 = PTR_FUN_019a1fe0;
        puVar4 = PTR_FUN_019a1fd8;
        puStack_140 = PTR_FUN_019a1fd8;
        local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 01644af4 to 01644aff has its CatchHandler @ 01644fe8 */
        local_148 = apvStack_200;
        uVar13 = FUN_00e5557c(uVar13,&local_148);
                    /* try { // try from 01644b04 to 01644b13 has its CatchHandler @ 01644f40 */
        FUN_016407d4(apvStack_218,&local_190);
        puStack_140 = puVar4;
        local_138 = puVar5;
                    /* try { // try from 01644b1c to 01644b2f has its CatchHandler @ 01644f10 */
        local_148 = apvStack_218;
        FUN_00e5557c(uVar13,&local_148);
        FUN_00e4f280(apvStack_1e8);
                    /* try { // try from 01644b34 to 01644b5b has its CatchHandler @ 01644e68 */
        FUN_01911438(uVar12,apvStack_1e8);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar12,PTR_PTR_01998008,PTR_FUN_01998010);
      }
      if (local_188 != local_190) {
        uVar8 = 0;
        do {
          if (uVar8 == *(uint *)((long)param_2 + 0x3c)) {
            lVar7 = uVar8 * 4;
            *(int *)((long)local_190 + lVar7) =
                 *(int *)((long)local_190 + lVar7) + *(int *)((long)local_1d0 + lVar7);
          }
          else if (*(int *)((long)local_190 + uVar8 * 4) != *(int *)((long)local_1d0 + uVar8 * 4)) {
            uVar12 = FUN_01920e78(0x10);
                    /* try { // try from 01644900 to 0164490f has its CatchHandler @ 016452e4 */
            FUN_00e4f018(auStack_130,
                         "nn.Parallel mismatch between child %d output size (%s) and concatenated output size (%s) on non-concat dimension"
                        );
            local_148 = &local_198;
            puStack_140 = PTR_FUN_019a72c8;
            local_138 = PTR_FUN_019a72d0;
                    /* try { // try from 0164492c to 01644937 has its CatchHandler @ 016451b8 */
            uVar13 = FUN_00e5557c(auStack_130,&local_148);
                    /* try { // try from 0164493c to 0164494b has its CatchHandler @ 01645150 */
            FUN_016407d4(apvStack_200,&local_1d0);
            puVar5 = PTR_FUN_019a1fe0;
            puVar4 = PTR_FUN_019a1fd8;
            puStack_140 = PTR_FUN_019a1fd8;
            local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 01644964 to 0164496f has its CatchHandler @ 016450fc */
            local_148 = apvStack_200;
            uVar13 = FUN_00e5557c(uVar13,&local_148);
                    /* try { // try from 01644974 to 01644983 has its CatchHandler @ 016450ec */
            FUN_016407d4(apvStack_218,&local_190);
            puStack_140 = puVar4;
            local_138 = puVar5;
                    /* try { // try from 0164498c to 0164499f has its CatchHandler @ 01645088 */
            local_148 = apvStack_218;
            FUN_00e5557c(uVar13,&local_148);
            FUN_00e4f280(apvStack_1e8);
                    /* try { // try from 016449a4 to 016449cb has its CatchHandler @ 01644ff0 */
            FUN_01911438(uVar12,apvStack_1e8);
                    /* WARNING: Subroutine does not return */
            FUN_01920f9c(uVar12,PTR_PTR_01998008,PTR_FUN_01998010);
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < (ulong)((long)local_188 - (long)local_190 >> 2));
      }
      if (local_1d0 != (void *)0x0) {
        local_1c8 = local_1d0;
        free(local_1d0);
      }
    }
    plVar3 = local_1a0;
    if ((plVar11 != (long *)0x0) &&
       (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar11 + 1), plVar3 = local_1a0, lVar7 == 0)) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      FUN_01910a4c(plVar11);
      plVar3 = local_1a0;
    }
    local_1a0 = plVar3;
    if ((plVar3 != (long *)0x0) && (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar7 == 0)
       ) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
    }
    pvVar14 = (void *)((long)local_198 + 1);
  }
                    /* try { // try from 01644804 to 0164480b has its CatchHandler @ 01644f5c */
  plVar11 = (long *)FUN_0068b3fc(0x38);
  plVar11[2] = 0;
  *plVar11 = (long)(PTR_DAT_019a71e8 + 0x10);
  plVar11[1] = 0;
  plVar11[3] = (long)(puVar6 + 0x10);
                    /* try { // try from 01644830 to 0164483b has its CatchHandler @ 01644f44 */
  FUN_00854be8(plVar11 + 4,&local_190);
  *param_1 = plVar11 + 3;
  param_1[1] = plVar11;
  if (local_190 != (void *)0x0) {
    local_188 = local_190;
    free(local_190);
  }
  lVar7 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1);
  if (lVar7 == 0) {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_01910a4c(plVar9);
  }
  if (local_178 != (void *)0x0) {
    local_170 = local_178;
    free(local_178);
  }
  if (local_160 != (void *)0x0) {
    local_158 = local_160;
    free(local_160);
  }
  if ((plVar15 != (long *)0x0) && (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar15 + 1), lVar7 == 0)
     ) {
    (**(code **)(*plVar15 + 0x10))(plVar15);
    FUN_01910a4c(plVar15);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 016452fc  FUN_016452fc  size=1796

void FUN_016452fc(long *param_1,long *param_2,undefined8 *param_3,undefined *param_4)

{
  undefined8 *puVar1;
  undefined *puVar2;
  uint *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint *puVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  int *piVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  uint uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  uint uVar25;
  ulong uVar26;
  ulong uVar27;
  undefined8 *puVar28;
  ulong uVar29;
  long *plVar30;
  long *plVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  long *local_148;
  undefined4 *local_120;
  undefined4 *local_118;
  undefined4 *puStack_110;
  undefined *local_108;
  long *local_100;
  long *local_e0;
  long local_d8;
  long *local_d0;
  undefined8 local_c8;
  long *local_c0;
  long local_b8;
  long *local_b0;
  undefined8 local_a8;
  long *local_a0;
  void *local_98;
  void *local_90;
  long local_80;
  long lStack_78;
  undefined1 auStack_70 [8];
  long *local_68;
  
  plVar31 = (long *)*param_3;
  if ((plVar31 == (long *)0x0) ||
     (lVar11 = FUN_019224f4(plVar31,PTR_PTR_019a7228,PTR_DAT_019a7230,0), lVar11 == 0)) {
    uVar16 = FUN_01920e78(0x10);
                    /* try { // try from 016459dc to 016459e7 has its CatchHandler @ 01645a3c */
    FUN_019114c0(uVar16,"NNParallel expected tensor input!");
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar16,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar30 = (long *)param_3[1];
  if (plVar30 != (long *)0x0) {
    FUN_0192a820(1,plVar30 + 1);
    plVar31 = (long *)*param_3;
  }
                    /* try { // try from 01645378 to 01645383 has its CatchHandler @ 01645a34 */
  (**(code **)(*plVar31 + 0x18))(auStack_70,plVar31);
                    /* try { // try from 0164538c to 0164539b has its CatchHandler @ 01645a24 */
  (**(code **)(*param_2 + 0x18))(&local_108,param_2,auStack_70);
  if (local_108 == (undefined *)0x0) {
    lVar12 = 0;
LAB_016453ec:
    local_148 = (long *)0x0;
    plVar31 = local_100;
  }
  else {
    lVar12 = FUN_019224f4(local_108,PTR_PTR_019a71d0,PTR_DAT_019a71d8,0);
    local_148 = local_100;
    if ((lVar12 == 0) || (local_100 == (long *)0x0)) goto LAB_016453ec;
    FUN_0192a820(1,local_100 + 1);
    plVar31 = local_100;
  }
  local_100 = plVar31;
  if ((plVar31 != (long *)0x0) &&
     (lVar13 = FUN_0192a880(0xffffffffffffffff,plVar31 + 1), lVar13 == 0)) {
    (**(code **)(*plVar31 + 0x10))(plVar31);
    FUN_01910a4c(plVar31);
  }
  if ((local_68 != (long *)0x0) &&
     (lVar13 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar13 == 0)) {
    (**(code **)(*local_68 + 0x10))(local_68);
    FUN_01910a4c(local_68);
  }
                    /* try { // try from 01645454 to 0164545b has its CatchHandler @ 01645a1c */
  FUN_00854be8(&local_98,lVar12 + 8);
                    /* try { // try from 01645460 to 01645473 has its CatchHandler @ 01645a00 */
  local_108 = param_4;
  FUN_0166a22c(&local_80,&local_a8,&local_98,&local_108);
  if (local_98 != (void *)0x0) {
    local_90 = local_98;
    free(local_98);
  }
  puVar3 = *(uint **)(local_80 + 8);
  uVar4 = *puVar3;
  uVar19 = *(long *)(local_80 + 0x10) - (long)puVar3;
  if ((ulong)((long)uVar19 >> 2) < 2) {
    lVar12 = 1;
  }
  else {
    uVar23 = uVar19;
    if ((long)uVar19 < 0) {
      uVar23 = 0xffffffffffffffff;
    }
    uVar22 = (long)puVar3 - *(long *)(local_80 + 0x10);
    if (0 < (long)uVar23) {
      uVar23 = 1;
    }
    uVar27 = uVar22;
    if ((long)uVar22 <= (long)uVar19) {
      uVar27 = uVar19;
    }
    uVar23 = uVar23 * (uVar27 >> 2) - 1;
    if (uVar23 < 2) {
      uVar22 = 1;
      lVar12 = 1;
      uVar21 = 1;
    }
    else {
      uVar27 = uVar19;
      if ((long)uVar19 < 0) {
        uVar27 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar27) {
        uVar27 = 1;
      }
      if ((long)uVar22 <= (long)uVar19) {
        uVar22 = uVar19;
      }
      uVar27 = uVar27 * (uVar22 >> 2) - 2;
      uVar22 = 1;
      uVar25 = (uint)uVar27;
      uVar21 = 1;
      lVar12 = 1;
      if (((uVar25 != 0xffffffff) && (uVar27 >> 0x20 == 0)) && (uVar25 < 0xfffffffe)) {
        uVar22 = uVar23 | 1;
        uVar21 = (uint)uVar23 | 1;
        lVar13 = 1;
        lVar12 = 1;
        uVar27 = uVar23 & 0xfffffffffffffffe;
        puVar7 = puVar3;
        do {
          uVar27 = uVar27 - 2;
          lVar13 = lVar13 * (ulong)puVar7[1];
          lVar12 = lVar12 * (ulong)puVar7[2];
          puVar7 = puVar7 + 2;
        } while (uVar27 != 0);
        lVar12 = lVar12 * lVar13;
        if (uVar23 == (uVar23 & 0xfffffffffffffffe)) goto LAB_01645504;
      }
    }
    do {
      uVar21 = uVar21 + 1;
      puVar7 = puVar3 + uVar22;
      uVar22 = (ulong)uVar21;
      lVar12 = lVar12 * (ulong)*puVar7;
    } while (uVar22 < (ulong)((long)uVar19 >> 2));
  }
LAB_01645504:
  uVar19 = 0;
  lVar13 = 0;
  puVar2 = PTR_DAT_019a7250 + 0x10;
  do {
                    /* try { // try from 01645534 to 0164553b has its CatchHandler @ 01645a88 */
    uVar23 = (**(code **)(*param_2 + 0x20))(param_2);
    if (uVar23 <= uVar19) {
      *param_1 = local_80;
      param_1[1] = lStack_78;
      if ((local_148 != (long *)0x0) &&
         (lVar11 = FUN_0192a880(0xffffffffffffffff,local_148 + 1), lVar11 == 0)) {
        (**(code **)(*local_148 + 0x10))(local_148);
        FUN_01910a4c(local_148);
      }
      if ((plVar30 != (long *)0x0) &&
         (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar30 + 1), lVar11 == 0)) {
        (**(code **)(*plVar30 + 0x10))(plVar30);
        FUN_01910a4c(plVar30);
      }
      return;
    }
                    /* try { // try from 0164554c to 01645557 has its CatchHandler @ 01645a80 */
    plVar31 = (long *)(**(code **)(*param_2 + 0x28))(param_2,uVar19);
                    /* try { // try from 01645560 to 01645573 has its CatchHandler @ 01645a50 */
    FUN_01643894(&local_a8,lVar11,(int)param_2[7],uVar19 & 0xffffffff,param_4);
    local_c8 = local_a8;
    local_c0 = local_a0;
    if (local_a0 != (long *)0x0) {
      FUN_0192a820(1,local_a0 + 1);
    }
                    /* try { // try from 01645594 to 016455a7 has its CatchHandler @ 01645a58 */
    (**(code **)(*plVar31 + 0x10))(&local_b8,plVar31,&local_c8,param_4);
    plVar31 = local_c0;
    if ((local_c0 != (long *)0x0) &&
       (lVar14 = FUN_0192a880(0xffffffffffffffff,local_c0 + 1), lVar14 == 0)) {
      (**(code **)(*plVar31 + 0x10))(plVar31);
      FUN_01910a4c(plVar31);
    }
    if ((local_b8 == 0) ||
       (lVar14 = FUN_019224f4(local_b8,PTR_PTR_019a7228,PTR_DAT_019a7230,0), plVar31 = local_b0,
       lVar14 == 0)) {
      uVar16 = FUN_01920e78(0x10);
                    /* try { // try from 016459ac to 016459b7 has its CatchHandler @ 01645a70 */
      FUN_019114c0(uVar16,"NNParallel expected tensor output from submodule!");
                    /* try { // try from 016459b8 to 016459cf has its CatchHandler @ 01645a68 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar16,PTR_PTR_01998008,PTR_FUN_01998010);
    }
    if (local_b0 != (long *)0x0) {
      FUN_0192a820(1,local_b0 + 1);
    }
    if (uVar4 == 0) {
      uVar23 = 0;
    }
    else {
      uVar22 = 0;
      do {
                    /* try { // try from 01645630 to 0164564b has its CatchHandler @ 01645a90 */
        FUN_01643104(&local_d8,lVar14,0,uVar22 & 0xffffffff,1,param_4);
        lVar10 = local_80;
        lVar9 = local_d8;
        lVar15 = *(long *)(local_d8 + 8);
        uVar23 = *(long *)(local_d8 + 0x10) - lVar15;
        if (uVar23 == 0) {
          uVar23 = 1;
        }
        else {
          uVar27 = uVar23;
          if ((long)uVar23 < 0) {
            uVar27 = 0xffffffffffffffff;
          }
          uVar20 = lVar15 - *(long *)(local_d8 + 0x10);
          if (0 < (long)uVar27) {
            uVar27 = 1;
          }
          uVar26 = uVar20;
          if ((long)uVar20 <= (long)uVar23) {
            uVar26 = uVar23;
          }
          uVar26 = uVar27 * (uVar26 >> 2);
          if (uVar26 < 8) {
            uVar24 = 0;
            uVar21 = 1;
LAB_016456e4:
            if ((long)uVar20 <= (long)uVar23) {
              uVar20 = uVar23;
            }
            lVar18 = uVar27 * (uVar20 >> 2) - uVar24;
            piVar17 = (int *)(lVar15 + uVar24 * 4);
            do {
              lVar18 = lVar18 + -1;
              uVar21 = *piVar17 * uVar21;
              piVar17 = piVar17 + 1;
            } while (lVar18 != 0);
          }
          else {
            uVar24 = uVar26 & 0xfffffffffffffff8;
            puVar28 = (undefined8 *)(lVar15 + 0x10);
            iVar32 = 1;
            iVar33 = 1;
            iVar34 = 1;
            iVar35 = 1;
            iVar36 = 1;
            iVar37 = 1;
            iVar38 = 1;
            iVar39 = 1;
            uVar29 = uVar24;
            do {
              puVar1 = puVar28 + -2;
              puVar5 = puVar28 + -1;
              puVar6 = puVar28 + 1;
              uVar16 = *puVar28;
              uVar29 = uVar29 - 8;
              puVar28 = puVar28 + 4;
              iVar32 = (int)*puVar1 * iVar32;
              iVar33 = (int)((ulong)*puVar1 >> 0x20) * iVar33;
              iVar34 = (int)*puVar5 * iVar34;
              iVar35 = (int)((ulong)*puVar5 >> 0x20) * iVar35;
              iVar36 = (int)uVar16 * iVar36;
              iVar37 = (int)((ulong)uVar16 >> 0x20) * iVar37;
              iVar38 = (int)*puVar6 * iVar38;
              iVar39 = (int)((ulong)*puVar6 >> 0x20) * iVar39;
            } while (uVar29 != 0);
            uVar21 = iVar36 * iVar32 * iVar38 * iVar34 * iVar37 * iVar33 * iVar39 * iVar35;
            if (uVar26 - uVar24 != 0) goto LAB_016456e4;
          }
          uVar23 = (ulong)uVar21;
        }
        local_118 = (undefined4 *)0x0;
        puStack_110 = (undefined4 *)0x0;
        local_120 = (undefined4 *)0x0;
                    /* try { // try from 0164571c to 01645723 has its CatchHandler @ 01645a98 */
        local_120 = (undefined4 *)FUN_0068b3fc(4);
        local_118 = local_120 + 1;
        *local_120 = (int)uVar23;
                    /* try { // try from 01645738 to 01645747 has its CatchHandler @ 01645aa0 */
        puStack_110 = local_118;
        FUN_01642e48(&local_108,lVar10,lVar13 + uVar22 * lVar12,&local_120);
        if (local_120 != (undefined4 *)0x0) {
          local_118 = local_120;
          free(local_120);
        }
                    /* try { // try from 01645758 to 01645763 has its CatchHandler @ 01645ab8 */
        FUN_016427bc(&local_108,lVar9);
        plVar8 = local_e0;
        local_108 = puVar2;
        if ((local_e0 != (long *)0x0) &&
           (lVar15 = FUN_0192a880(0xffffffffffffffff,local_e0 + 1), lVar15 == 0)) {
          (**(code **)(*plVar8 + 0x10))(plVar8);
          FUN_01910a4c(plVar8);
        }
        if (local_100 != (long *)0x0) {
          free(local_100);
        }
        plVar8 = local_d0;
        if ((local_d0 != (long *)0x0) &&
           (lVar15 = FUN_0192a880(0xffffffffffffffff,local_d0 + 1), lVar15 == 0)) {
          (**(code **)(*plVar8 + 0x10))(plVar8);
          FUN_01910a4c(plVar8);
        }
        uVar22 = uVar22 + 1;
      } while (uVar22 != uVar4);
    }
    plVar8 = local_b0;
    if ((plVar31 != (long *)0x0) &&
       (lVar14 = FUN_0192a880(0xffffffffffffffff,plVar31 + 1), plVar8 = local_b0, lVar14 == 0)) {
      (**(code **)(*plVar31 + 0x10))(plVar31);
      FUN_01910a4c(plVar31);
      plVar8 = local_b0;
    }
    local_b0 = plVar8;
    if ((plVar8 != (long *)0x0) &&
       (lVar14 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar14 == 0)) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      FUN_01910a4c(plVar8);
    }
    plVar31 = local_a0;
    if ((local_a0 != (long *)0x0) &&
       (lVar14 = FUN_0192a880(0xffffffffffffffff,local_a0 + 1), lVar14 == 0)) {
      (**(code **)(*plVar31 + 0x10))(plVar31);
      FUN_01910a4c(plVar31);
    }
    lVar13 = uVar23 + lVar13;
    uVar19 = uVar19 + 1;
  } while( true );
}


// ==== 01645c5c  FUN_01645c5c  size=16

void FUN_01645c5c(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
  uVar1 = param_3[1];
  *param_1 = *param_3;
  param_1[1] = uVar1;
  *param_3 = 0;
  param_3[1] = 0;
  return;
}


// ==== 01645c6c  FUN_01645c6c  size=216

long * FUN_01645c6c(long param_1)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  
  plVar2 = (long *)FUN_0068b3fc(0x20);
  *plVar2 = (long)(PTR_DAT_019a7298 + 0x10);
  plVar5 = plVar2 + 2;
  *plVar5 = 0;
  plVar2[1] = (long)plVar5;
  plVar2[3] = 0;
  plVar6 = *(long **)(param_1 + 8);
  while (plVar6 != (long *)(param_1 + 0x10)) {
                    /* try { // try from 01645cc8 to 01645cd7 has its CatchHandler @ 01645d44 */
    FUN_00d112c8(plVar2 + 1,plVar5,plVar6 + 4,plVar6 + 4);
    plVar3 = (long *)plVar6[1];
    if ((long *)plVar6[1] == (long *)0x0) {
      plVar3 = plVar6 + 2;
      bVar1 = *(long **)*plVar3 != plVar6;
      plVar6 = (long *)*plVar3;
      if (bVar1) {
        do {
          lVar4 = *plVar3;
          plVar3 = (long *)(lVar4 + 0x10);
          plVar6 = (long *)*plVar3;
        } while (*plVar6 != lVar4);
      }
    }
    else {
      do {
        plVar6 = plVar3;
        plVar3 = (long *)*plVar6;
      } while ((long *)*plVar6 != (long *)0x0);
    }
  }
  *plVar2 = (long)(PTR_DAT_019a72d8 + 0x10);
  return plVar2;
}


// ==== 01645d64  FUN_01645d64  size=216

long * FUN_01645d64(long param_1)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  
  plVar2 = (long *)FUN_0068b3fc(0x20);
  *plVar2 = (long)(PTR_DAT_019a7298 + 0x10);
  plVar5 = plVar2 + 2;
  *plVar5 = 0;
  plVar2[1] = (long)plVar5;
  plVar2[3] = 0;
  plVar6 = *(long **)(param_1 + 8);
  while (plVar6 != (long *)(param_1 + 0x10)) {
                    /* try { // try from 01645dc0 to 01645dcf has its CatchHandler @ 01645e3c */
    FUN_00d112c8(plVar2 + 1,plVar5,plVar6 + 4,plVar6 + 4);
    plVar3 = (long *)plVar6[1];
    if ((long *)plVar6[1] == (long *)0x0) {
      plVar3 = plVar6 + 2;
      bVar1 = *(long **)*plVar3 != plVar6;
      plVar6 = (long *)*plVar3;
      if (bVar1) {
        do {
          lVar4 = *plVar3;
          plVar3 = (long *)(lVar4 + 0x10);
          plVar6 = (long *)*plVar3;
        } while (*plVar6 != lVar4);
      }
    }
    else {
      do {
        plVar6 = plVar3;
        plVar3 = (long *)*plVar6;
      } while ((long *)*plVar6 != (long *)0x0);
    }
  }
  *plVar2 = (long)(PTR_DAT_019a72e0 + 0x10);
  return plVar2;
}


// ==== 01645e5c  FUN_01645e5c  size=420

void FUN_01645e5c(long *param_1,int param_2,long *param_3)

{
  long lVar1;
  undefined *puVar2;
  bool bVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  undefined1 auStack_158 [28];
  int local_13c;
  int *local_138;
  undefined *puStack_130;
  undefined *local_128;
  undefined1 auStack_120 [200];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *param_1 = (long)(PTR_DAT_019a7298 + 0x10);
  plVar7 = param_1 + 2;
  *plVar7 = 0;
  param_1[1] = (long)plVar7;
  param_1[3] = 0;
  plVar8 = (long *)*param_3;
  local_13c = param_2;
  while (plVar8 != param_3 + 1) {
                    /* try { // try from 01645ed0 to 01645edf has its CatchHandler @ 016460c8 */
    FUN_00d112c8(param_1 + 1,plVar7,plVar8 + 4,plVar8 + 4);
    plVar5 = (long *)plVar8[1];
    if ((long *)plVar8[1] == (long *)0x0) {
      plVar5 = plVar8 + 2;
      bVar3 = (long *)*(long *)*plVar5 != plVar8;
      plVar8 = (long *)*plVar5;
      if (bVar3) {
        do {
          lVar6 = *plVar5;
          plVar5 = (long *)(lVar6 + 0x10);
          plVar8 = (long *)*plVar5;
        } while (*plVar8 != lVar6);
      }
    }
    else {
      do {
        plVar8 = plVar5;
        plVar5 = (long *)*plVar8;
      } while ((long *)*plVar8 != (long *)0x0);
    }
  }
  param_1[5] = 0;
  param_1[6] = 0;
  puVar2 = PTR_DAT_019a72e8;
  param_1[4] = 0;
  *param_1 = (long)(puVar2 + 0x10);
  *(int *)(param_1 + 7) = local_13c + -1;
  if (local_13c + -1 != 1) {
    uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 01645f90 to 01645f9f has its CatchHandler @ 01646030 */
    FUN_00e4f018(auStack_120,"nn.Concat layer currently only supports outputDimension == 2; got %d")
    ;
    local_138 = &local_13c;
    puStack_130 = PTR_FUN_019a1fe8;
    local_128 = PTR_FUN_019a1ff0;
                    /* try { // try from 01645fbc to 01645fcf has its CatchHandler @ 01646018 */
    FUN_00e5557c(auStack_120,&local_138);
    FUN_00e4f280(auStack_158);
                    /* try { // try from 01645fd4 to 01645ffb has its CatchHandler @ 01646000 */
    FUN_01911438(uVar4,auStack_158);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar4,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 016460e0  FUN_016460e0  size=56

undefined8 FUN_016460e0(long param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0068b3fc(0x40);
                    /* try { // try from 01646104 to 01646107 has its CatchHandler @ 01646118 */
  FUN_01645e5c(uVar1,*(int *)(param_1 + 0x38) + 1,param_1 + 8);
  return uVar1;
}


// ==== 0164612c  FUN_0164612c  size=1524

void FUN_0164612c(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  undefined *puVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong auStack_1e8 [3];
  ulong auStack_1d0 [3];
  ulong auStack_1b8 [3];
  void *local_1a0;
  void *local_198;
  undefined8 local_188;
  long *local_180;
  long local_178;
  long *local_170;
  ulong local_168;
  void *local_160;
  void *local_158;
  undefined8 local_150;
  ulong *local_148;
  undefined *puStack_140;
  undefined *local_138;
  undefined1 auStack_130 [200];
  long local_68;
  
  puVar4 = PTR_DAT_019a71d8;
  puVar1 = PTR_PTR_019a71d0;
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar10 = 0;
  local_160 = (void *)0x0;
  local_158 = (void *)0x0;
  local_150 = 0;
  while( true ) {
    local_168 = uVar10;
                    /* try { // try from 01646198 to 0164619f has its CatchHandler @ 01646930 */
    uVar5 = (**(code **)(*param_2 + 0x20))(param_2);
    if (uVar5 <= uVar10) {
                    /* try { // try from 0164638c to 01646393 has its CatchHandler @ 01646788 */
      plVar6 = (long *)FUN_0068b3fc(0x38);
      plVar6[2] = 0;
      puVar1 = PTR_DAT_019a7270 + 0x10;
      *plVar6 = (long)(PTR_DAT_019a71e8 + 0x10);
      plVar6[1] = 0;
      plVar6[3] = (long)puVar1;
                    /* try { // try from 016463c0 to 016463c7 has its CatchHandler @ 01646770 */
      FUN_00854be8(plVar6 + 4,&local_160);
      *param_1 = plVar6 + 3;
      param_1[1] = plVar6;
      if (local_160 != (void *)0x0) {
        local_158 = local_160;
        free(local_160);
      }
      if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
                    /* try { // try from 016461b4 to 016461bb has its CatchHandler @ 0164690c */
    plVar6 = (long *)(**(code **)(*param_2 + 0x28))(param_2,local_168);
    local_188 = *param_3;
    local_180 = (long *)param_3[1];
    if (local_180 != (long *)0x0) {
      FUN_0192a820(1,local_180 + 1);
    }
                    /* try { // try from 016461e0 to 016461ef has its CatchHandler @ 01646910 */
    (**(code **)(*plVar6 + 0x18))(&local_178,plVar6,&local_188);
    plVar6 = local_180;
    if ((local_180 != (long *)0x0) &&
       (lVar7 = FUN_0192a880(0xffffffffffffffff,local_180 + 1), lVar7 == 0)) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
    }
    if ((local_178 == 0) ||
       (lVar7 = FUN_019224f4(local_178,puVar1,puVar4,0), plVar6 = local_170, lVar7 == 0)) break;
    if (local_170 != (long *)0x0) {
      FUN_0192a820(1,local_170 + 1);
    }
    if (local_168 == 0) {
      if (&local_160 != (void **)(lVar7 + 8)) {
                    /* try { // try from 01646304 to 0164630b has its CatchHandler @ 016468b4 */
        FUN_006e18bc(&local_160,*(undefined8 *)(lVar7 + 8),*(undefined8 *)(lVar7 + 0x10));
      }
      if ((ulong)((long)local_158 - (long)local_160 >> 2) <= (ulong)*(uint *)(param_2 + 7)) {
        uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 01646684 to 01646693 has its CatchHandler @ 01646878 */
        FUN_00e4f018(auStack_130,
                     "nn.Concat child %d output size must be at least outputDim; got (%s)");
        local_148 = &local_168;
        puStack_140 = PTR_FUN_019a72c8;
        local_138 = PTR_FUN_019a72d0;
                    /* try { // try from 016466b0 to 016466bb has its CatchHandler @ 01646838 */
        uVar9 = FUN_00e5557c(auStack_130,&local_148);
                    /* try { // try from 016466c0 to 016466cf has its CatchHandler @ 016467b8 */
        FUN_016407d4(auStack_1b8,&local_160);
        puStack_140 = PTR_FUN_019a1fd8;
        local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 016466e8 to 016466fb has its CatchHandler @ 0164678c */
        local_148 = auStack_1b8;
        FUN_00e5557c(uVar9,&local_148);
        FUN_00e4f280(&local_1a0);
                    /* try { // try from 01646700 to 01646727 has its CatchHandler @ 01646730 */
        FUN_01911438(uVar8,&local_1a0);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar8,PTR_PTR_01998008,PTR_FUN_01998010);
      }
    }
    else {
                    /* try { // try from 01646260 to 01646267 has its CatchHandler @ 01646900 */
      FUN_00854be8(&local_1a0,lVar7 + 8);
      if ((long)local_198 - (long)local_1a0 != (long)local_158 - (long)local_160) {
        uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 016465a8 to 016465b7 has its CatchHandler @ 016468bc */
        FUN_00e4f018(auStack_130,
                     "nn.Concat mismatch between child %d output size (%s) and concatenated output size (%s)"
                    );
        local_148 = &local_168;
        puStack_140 = PTR_FUN_019a72c8;
        local_138 = PTR_FUN_019a72d0;
                    /* try { // try from 016465d4 to 016465df has its CatchHandler @ 01646874 */
        uVar9 = FUN_00e5557c(auStack_130,&local_148);
                    /* try { // try from 016465e4 to 016465f3 has its CatchHandler @ 01646834 */
        FUN_016407d4(auStack_1d0,&local_1a0);
        puVar4 = PTR_FUN_019a1fe0;
        puVar1 = PTR_FUN_019a1fd8;
        puStack_140 = PTR_FUN_019a1fd8;
        local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164660c to 01646617 has its CatchHandler @ 016467b4 */
        local_148 = auStack_1d0;
        uVar9 = FUN_00e5557c(uVar9,&local_148);
                    /* try { // try from 0164661c to 0164662b has its CatchHandler @ 0164676c */
        FUN_016407d4(auStack_1e8,&local_160);
        puStack_140 = puVar1;
        local_138 = puVar4;
                    /* try { // try from 01646634 to 01646647 has its CatchHandler @ 01646768 */
        local_148 = auStack_1e8;
        FUN_00e5557c(uVar9,&local_148);
        FUN_00e4f280(auStack_1b8);
                    /* try { // try from 0164664c to 01646673 has its CatchHandler @ 0164672c */
        FUN_01911438(uVar8,auStack_1b8);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar8,PTR_PTR_01998008,PTR_FUN_01998010);
      }
      if (local_158 != local_160) {
        uVar10 = 0;
        do {
          lVar7 = uVar10 * 4;
          if (uVar10 == *(uint *)(param_2 + 7)) {
            *(int *)((long)local_160 + lVar7) =
                 *(int *)((long)local_160 + lVar7) + *(int *)((long)local_1a0 + lVar7);
          }
          else if (*(int *)((long)local_160 + lVar7) != *(int *)((long)local_1a0 + lVar7)) {
            uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 01646418 to 01646427 has its CatchHandler @ 016469d0 */
            FUN_00e4f018(auStack_130,
                         "nn.Concat mismatch between child %d output size (%s) and concatenated output size (%s) on non-concat dimension"
                        );
            local_148 = &local_168;
            puStack_140 = PTR_FUN_019a72c8;
            local_138 = PTR_FUN_019a72d0;
                    /* try { // try from 01646444 to 0164644f has its CatchHandler @ 01646938 */
            uVar9 = FUN_00e5557c(auStack_130,&local_148);
                    /* try { // try from 01646454 to 01646463 has its CatchHandler @ 01646908 */
            FUN_016407d4(auStack_1d0,&local_1a0);
            puVar4 = PTR_FUN_019a1fe0;
            puVar1 = PTR_FUN_019a1fd8;
            puStack_140 = PTR_FUN_019a1fd8;
            local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164647c to 01646487 has its CatchHandler @ 016468c0 */
            local_148 = auStack_1d0;
            uVar9 = FUN_00e5557c(uVar9,&local_148);
                    /* try { // try from 0164648c to 0164649b has its CatchHandler @ 016468b0 */
            FUN_016407d4(auStack_1e8,&local_160);
            puStack_140 = puVar1;
            local_138 = puVar4;
                    /* try { // try from 016464a4 to 016464b7 has its CatchHandler @ 01646850 */
            local_148 = auStack_1e8;
            FUN_00e5557c(uVar9,&local_148);
            FUN_00e4f280(auStack_1b8);
                    /* try { // try from 016464bc to 016464e3 has its CatchHandler @ 016467bc */
            FUN_01911438(uVar8,auStack_1b8);
                    /* WARNING: Subroutine does not return */
            FUN_01920f9c(uVar8,PTR_PTR_01998008,PTR_FUN_01998010);
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < (ulong)((long)local_158 - (long)local_160 >> 2));
      }
      if (local_1a0 != (void *)0x0) {
        local_198 = local_1a0;
        free(local_1a0);
      }
    }
    plVar3 = local_170;
    if ((plVar6 != (long *)0x0) &&
       (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), plVar3 = local_170, lVar7 == 0)) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
      plVar3 = local_170;
    }
    local_170 = plVar3;
    if ((plVar3 != (long *)0x0) && (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar7 == 0)
       ) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
    }
    uVar10 = local_168 + 1;
  }
  uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 016464f4 to 01646503 has its CatchHandler @ 01646920 */
  FUN_00e4f018(auStack_130,"nn.Concat child module %d should have tensor output; got %s");
  local_148 = &local_168;
  puStack_140 = PTR_FUN_019a72c8;
  local_138 = PTR_FUN_019a72d0;
                    /* try { // try from 01646520 to 0164652b has its CatchHandler @ 016468e8 */
  uVar9 = FUN_00e5557c(auStack_130,&local_148);
                    /* try { // try from 01646534 to 0164653f has its CatchHandler @ 016468b8 */
  FUN_016405a8(auStack_1b8,local_178);
  puStack_140 = PTR_FUN_019a1fd8;
  local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 01646558 to 0164656b has its CatchHandler @ 01646888 */
  local_148 = auStack_1b8;
  FUN_00e5557c(uVar9,&local_148);
  FUN_00e4f280(&local_1a0);
                    /* try { // try from 01646570 to 01646597 has its CatchHandler @ 016467fc */
  FUN_01911438(uVar8,&local_1a0);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar8,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 016469e8  FUN_016469e8  size=1720

void FUN_016469e8(long *param_1,long *param_2,undefined8 *param_3,undefined *param_4)

{
  undefined8 *puVar1;
  undefined *puVar2;
  uint *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint *puVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  int *piVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  uint uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  uint uVar25;
  ulong uVar26;
  ulong uVar27;
  undefined8 *puVar28;
  ulong uVar29;
  long *plVar30;
  long *plVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  long *local_138;
  undefined4 *local_110;
  undefined4 *local_108;
  undefined4 *puStack_100;
  undefined *local_f8;
  long *local_f0;
  long *local_d0;
  long local_c8;
  long *local_c0;
  long local_b8;
  long *local_b0;
  long local_a8;
  long *local_a0;
  void *local_98;
  void *local_90;
  long local_80;
  long lStack_78;
  undefined1 auStack_70 [8];
  long *local_68;
  
  plVar30 = (long *)*param_3;
  if ((plVar30 == (long *)0x0) ||
     (lVar11 = FUN_019224f4(plVar30,PTR_PTR_019a7228,PTR_DAT_019a7230,0), lVar11 == 0)) {
    uVar16 = FUN_01920e78(0x10);
                    /* try { // try from 0164707c to 01647087 has its CatchHandler @ 01647118 */
    FUN_019114c0(uVar16,"NNParallel expected tensor input!");
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar16,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar31 = (long *)param_3[1];
  if (plVar31 != (long *)0x0) {
    FUN_0192a820(1,plVar31 + 1);
    plVar30 = (long *)*param_3;
  }
                    /* try { // try from 01646a60 to 01646a6f has its CatchHandler @ 0164710c */
  (**(code **)(*plVar30 + 0x18))(auStack_70,plVar30);
                    /* try { // try from 01646a78 to 01646a87 has its CatchHandler @ 016470d0 */
  (**(code **)(*param_2 + 0x18))(&local_f8,param_2,auStack_70);
  if (local_f8 == (undefined *)0x0) {
    lVar12 = 0;
LAB_01646ad8:
    local_138 = (long *)0x0;
    plVar30 = local_f0;
  }
  else {
    lVar12 = FUN_019224f4(local_f8,PTR_PTR_019a71d0,PTR_DAT_019a71d8,0);
    local_138 = local_f0;
    if ((lVar12 == 0) || (local_f0 == (long *)0x0)) goto LAB_01646ad8;
    FUN_0192a820(1,local_f0 + 1);
    plVar30 = local_f0;
  }
  local_f0 = plVar30;
  if ((plVar30 != (long *)0x0) &&
     (lVar13 = FUN_0192a880(0xffffffffffffffff,plVar30 + 1), lVar13 == 0)) {
    (**(code **)(*plVar30 + 0x10))(plVar30);
    FUN_01910a4c(plVar30);
  }
  if ((local_68 != (long *)0x0) &&
     (lVar13 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar13 == 0)) {
    (**(code **)(*local_68 + 0x10))(local_68);
    FUN_01910a4c(local_68);
  }
                    /* try { // try from 01646b40 to 01646b47 has its CatchHandler @ 016470c8 */
  FUN_00854be8(&local_98,lVar12 + 8);
                    /* try { // try from 01646b4c to 01646b5f has its CatchHandler @ 016470a0 */
  local_f8 = param_4;
  FUN_0166a22c(&local_80,&local_a8,&local_98,&local_f8);
  if (local_98 != (void *)0x0) {
    local_90 = local_98;
    free(local_98);
  }
  puVar3 = *(uint **)(local_80 + 8);
  uVar4 = *puVar3;
  uVar19 = *(long *)(local_80 + 0x10) - (long)puVar3;
  if ((ulong)((long)uVar19 >> 2) < 2) {
    lVar12 = 1;
  }
  else {
    uVar23 = uVar19;
    if ((long)uVar19 < 0) {
      uVar23 = 0xffffffffffffffff;
    }
    uVar22 = (long)puVar3 - *(long *)(local_80 + 0x10);
    if (0 < (long)uVar23) {
      uVar23 = 1;
    }
    uVar27 = uVar22;
    if ((long)uVar22 <= (long)uVar19) {
      uVar27 = uVar19;
    }
    uVar23 = uVar23 * (uVar27 >> 2) - 1;
    if (uVar23 < 2) {
      uVar22 = 1;
      lVar12 = 1;
      uVar21 = 1;
    }
    else {
      uVar27 = uVar19;
      if ((long)uVar19 < 0) {
        uVar27 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar27) {
        uVar27 = 1;
      }
      if ((long)uVar22 <= (long)uVar19) {
        uVar22 = uVar19;
      }
      uVar27 = uVar27 * (uVar22 >> 2) - 2;
      uVar22 = 1;
      uVar25 = (uint)uVar27;
      uVar21 = 1;
      lVar12 = 1;
      if (((uVar25 != 0xffffffff) && (uVar27 >> 0x20 == 0)) && (uVar25 < 0xfffffffe)) {
        uVar22 = uVar23 | 1;
        uVar21 = (uint)uVar23 | 1;
        lVar13 = 1;
        lVar12 = 1;
        uVar27 = uVar23 & 0xfffffffffffffffe;
        puVar7 = puVar3;
        do {
          uVar27 = uVar27 - 2;
          lVar13 = lVar13 * (ulong)puVar7[1];
          lVar12 = lVar12 * (ulong)puVar7[2];
          puVar7 = puVar7 + 2;
        } while (uVar27 != 0);
        lVar12 = lVar12 * lVar13;
        if (uVar23 == (uVar23 & 0xfffffffffffffffe)) goto LAB_01646bf0;
      }
    }
    do {
      uVar21 = uVar21 + 1;
      puVar7 = puVar3 + uVar22;
      uVar22 = (ulong)uVar21;
      lVar12 = lVar12 * (ulong)*puVar7;
    } while (uVar22 < (ulong)((long)uVar19 >> 2));
  }
LAB_01646bf0:
  uVar19 = 0;
  lVar13 = 0;
  puVar2 = PTR_DAT_019a7250 + 0x10;
  do {
                    /* try { // try from 01646c24 to 01646c2b has its CatchHandler @ 01647188 */
    uVar23 = (**(code **)(*param_2 + 0x20))(param_2);
    if (uVar23 <= uVar19) {
      *param_1 = local_80;
      param_1[1] = lStack_78;
      if ((local_138 != (long *)0x0) &&
         (lVar11 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar11 == 0)) {
        (**(code **)(*local_138 + 0x10))(local_138);
        FUN_01910a4c(local_138);
      }
      if ((plVar31 != (long *)0x0) &&
         (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar31 + 1), lVar11 == 0)) {
        (**(code **)(*plVar31 + 0x10))(plVar31);
        FUN_01910a4c(plVar31);
      }
      return;
    }
                    /* try { // try from 01646c3c to 01646c47 has its CatchHandler @ 0164712c */
    plVar30 = (long *)(**(code **)(*param_2 + 0x28))(param_2,uVar19);
    local_b8 = lVar11;
    local_b0 = plVar31;
    if (plVar31 != (long *)0x0) {
      FUN_0192a820(1,plVar31 + 1);
    }
                    /* try { // try from 01646c6c to 01646c7f has its CatchHandler @ 01647134 */
    (**(code **)(*plVar30 + 0x10))(&local_a8,plVar30,&local_b8,param_4);
    plVar30 = local_b0;
    if ((local_b0 != (long *)0x0) &&
       (lVar14 = FUN_0192a880(0xffffffffffffffff,local_b0 + 1), lVar14 == 0)) {
      (**(code **)(*plVar30 + 0x10))(plVar30);
      FUN_01910a4c(plVar30);
    }
    if ((local_a8 == 0) ||
       (lVar14 = FUN_019224f4(local_a8,PTR_PTR_019a7228,PTR_DAT_019a7230,0), plVar30 = local_a0,
       lVar14 == 0)) {
      uVar16 = FUN_01920e78(0x10);
                    /* try { // try from 0164704c to 01647057 has its CatchHandler @ 01647178 */
      FUN_019114c0(uVar16,"NNParallel expected tensor output from submodule!");
                    /* try { // try from 01647058 to 0164706f has its CatchHandler @ 01647170 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar16,PTR_PTR_01998008,PTR_FUN_01998010);
    }
    if (local_a0 != (long *)0x0) {
      FUN_0192a820(1,local_a0 + 1);
    }
    if (uVar4 == 0) {
      uVar23 = 0;
    }
    else {
      uVar22 = 0;
      do {
                    /* try { // try from 01646d08 to 01646d23 has its CatchHandler @ 01647190 */
        FUN_01643104(&local_c8,lVar14,0,uVar22 & 0xffffffff,1,param_4);
        lVar10 = local_80;
        lVar9 = local_c8;
        lVar15 = *(long *)(local_c8 + 8);
        uVar23 = *(long *)(local_c8 + 0x10) - lVar15;
        if (uVar23 == 0) {
          uVar23 = 1;
        }
        else {
          uVar27 = uVar23;
          if ((long)uVar23 < 0) {
            uVar27 = 0xffffffffffffffff;
          }
          uVar20 = lVar15 - *(long *)(local_c8 + 0x10);
          if (0 < (long)uVar27) {
            uVar27 = 1;
          }
          uVar26 = uVar20;
          if ((long)uVar20 <= (long)uVar23) {
            uVar26 = uVar23;
          }
          uVar26 = uVar27 * (uVar26 >> 2);
          if (uVar26 < 8) {
            uVar24 = 0;
            uVar21 = 1;
LAB_01646dbc:
            if ((long)uVar20 <= (long)uVar23) {
              uVar20 = uVar23;
            }
            lVar18 = uVar27 * (uVar20 >> 2) - uVar24;
            piVar17 = (int *)(lVar15 + uVar24 * 4);
            do {
              lVar18 = lVar18 + -1;
              uVar21 = *piVar17 * uVar21;
              piVar17 = piVar17 + 1;
            } while (lVar18 != 0);
          }
          else {
            uVar24 = uVar26 & 0xfffffffffffffff8;
            puVar28 = (undefined8 *)(lVar15 + 0x10);
            iVar32 = 1;
            iVar33 = 1;
            iVar34 = 1;
            iVar35 = 1;
            iVar36 = 1;
            iVar37 = 1;
            iVar38 = 1;
            iVar39 = 1;
            uVar29 = uVar24;
            do {
              puVar1 = puVar28 + -2;
              puVar5 = puVar28 + -1;
              puVar6 = puVar28 + 1;
              uVar16 = *puVar28;
              uVar29 = uVar29 - 8;
              puVar28 = puVar28 + 4;
              iVar32 = (int)*puVar1 * iVar32;
              iVar33 = (int)((ulong)*puVar1 >> 0x20) * iVar33;
              iVar34 = (int)*puVar5 * iVar34;
              iVar35 = (int)((ulong)*puVar5 >> 0x20) * iVar35;
              iVar36 = (int)uVar16 * iVar36;
              iVar37 = (int)((ulong)uVar16 >> 0x20) * iVar37;
              iVar38 = (int)*puVar6 * iVar38;
              iVar39 = (int)((ulong)*puVar6 >> 0x20) * iVar39;
            } while (uVar29 != 0);
            uVar21 = iVar36 * iVar32 * iVar38 * iVar34 * iVar37 * iVar33 * iVar39 * iVar35;
            if (uVar26 - uVar24 != 0) goto LAB_01646dbc;
          }
          uVar23 = (ulong)uVar21;
        }
        local_108 = (undefined4 *)0x0;
        puStack_100 = (undefined4 *)0x0;
        local_110 = (undefined4 *)0x0;
                    /* try { // try from 01646df4 to 01646dfb has its CatchHandler @ 01647198 */
        local_110 = (undefined4 *)FUN_0068b3fc(4);
        local_108 = local_110 + 1;
        *local_110 = (int)uVar23;
                    /* try { // try from 01646e10 to 01646e1f has its CatchHandler @ 016471a0 */
        puStack_100 = local_108;
        FUN_01642e48(&local_f8,lVar10,lVar13 + uVar22 * lVar12,&local_110);
        if (local_110 != (undefined4 *)0x0) {
          local_108 = local_110;
          free(local_110);
        }
                    /* try { // try from 01646e30 to 01646e3b has its CatchHandler @ 016471b8 */
        FUN_016427bc(&local_f8,lVar9);
        plVar8 = local_d0;
        local_f8 = puVar2;
        if ((local_d0 != (long *)0x0) &&
           (lVar15 = FUN_0192a880(0xffffffffffffffff,local_d0 + 1), lVar15 == 0)) {
          (**(code **)(*plVar8 + 0x10))(plVar8);
          FUN_01910a4c(plVar8);
        }
        if (local_f0 != (long *)0x0) {
          free(local_f0);
        }
        plVar8 = local_c0;
        if ((local_c0 != (long *)0x0) &&
           (lVar15 = FUN_0192a880(0xffffffffffffffff,local_c0 + 1), lVar15 == 0)) {
          (**(code **)(*plVar8 + 0x10))(plVar8);
          FUN_01910a4c(plVar8);
        }
        uVar22 = uVar22 + 1;
      } while (uVar22 != uVar4);
    }
    plVar8 = local_a0;
    if ((plVar30 != (long *)0x0) &&
       (lVar14 = FUN_0192a880(0xffffffffffffffff,plVar30 + 1), plVar8 = local_a0, lVar14 == 0)) {
      (**(code **)(*plVar30 + 0x10))(plVar30);
      FUN_01910a4c(plVar30);
      plVar8 = local_a0;
    }
    local_a0 = plVar8;
    if ((plVar8 != (long *)0x0) &&
       (lVar14 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar14 == 0)) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      FUN_01910a4c(plVar8);
    }
    lVar13 = uVar23 + lVar13;
    uVar19 = uVar19 + 1;
  } while( true );
}


// ==== 0164732c  FUN_0164732c  size=224

long * FUN_0164732c(long param_1)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  
  plVar2 = (long *)FUN_0068b3fc(0x38);
  *plVar2 = (long)(PTR_DAT_019a7298 + 0x10);
  plVar5 = plVar2 + 2;
  *plVar5 = 0;
  plVar2[1] = (long)plVar5;
  plVar2[3] = 0;
  plVar6 = *(long **)(param_1 + 8);
  while (plVar6 != (long *)(param_1 + 0x10)) {
                    /* try { // try from 01647388 to 01647397 has its CatchHandler @ 0164740c */
    FUN_00d112c8(plVar2 + 1,plVar5,plVar6 + 4,plVar6 + 4);
    plVar3 = (long *)plVar6[1];
    if ((long *)plVar6[1] == (long *)0x0) {
      plVar3 = plVar6 + 2;
      bVar1 = *(long **)*plVar3 != plVar6;
      plVar6 = (long *)*plVar3;
      if (bVar1) {
        do {
          lVar4 = *plVar3;
          plVar3 = (long *)(lVar4 + 0x10);
          plVar6 = (long *)*plVar3;
        } while (*plVar6 != lVar4);
      }
    }
    else {
      do {
        plVar6 = plVar3;
        plVar3 = (long *)*plVar6;
      } while ((long *)*plVar6 != (long *)0x0);
    }
  }
  plVar2[4] = 0;
  plVar2[5] = 0;
  plVar2[6] = 0;
  *plVar2 = (long)(PTR_DAT_019a72f0 + 0x10);
  return plVar2;
}


// ==== 0164742c  FUN_0164742c  size=528

void FUN_0164742c(undefined8 *param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined *puVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  undefined8 local_90;
  long *local_88;
  undefined8 local_80;
  long *local_78;
  undefined8 local_70;
  long *local_68;
  
  plVar5 = (long *)FUN_0068b3fc(0x38);
  plVar5[2] = 0;
  puVar4 = PTR_DAT_019a7248;
  puVar1 = PTR_DAT_019a7240 + 0x10;
  plVar5[1] = 0;
  *plVar5 = (long)puVar1;
  plVar5[3] = (long)(puVar4 + 0x10);
  plVar5[4] = 0;
  plVar5[5] = 0;
  plVar5[6] = 0;
                    /* try { // try from 016474b4 to 016474bb has its CatchHandler @ 016476b8 */
  for (uVar9 = 0; uVar6 = (**(code **)(*param_2 + 0x20))(param_2), uVar9 < uVar6; uVar9 = uVar9 + 1)
  {
                    /* try { // try from 016474cc to 016474d7 has its CatchHandler @ 016476b4 */
    plVar7 = (long *)(**(code **)(*param_2 + 0x28))(param_2,uVar9);
    local_80 = *param_3;
    local_78 = (long *)param_3[1];
    if (local_78 != (long *)0x0) {
      FUN_0192a820(1,local_78 + 1);
    }
                    /* try { // try from 016474fc to 0164750f has its CatchHandler @ 0164767c */
    (**(code **)(*plVar7 + 0x10))(&local_70,plVar7,&local_80,param_4);
    plVar7 = local_78;
    uVar3 = local_70;
    local_88 = local_68;
    if ((local_78 != (long *)0x0) &&
       (lVar8 = FUN_0192a880(0xffffffffffffffff,local_78 + 1), uVar3 = local_70, local_88 = local_68
       , lVar8 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      uVar3 = local_70;
      local_88 = local_68;
    }
    local_70 = uVar3;
    local_68 = local_88;
    if (local_88 != (long *)0x0) {
      FUN_0192a820(1,local_88 + 1);
    }
    puVar2 = (undefined8 *)plVar5[5];
    if (puVar2 == (undefined8 *)plVar5[6]) {
                    /* try { // try from 01647574 to 0164757f has its CatchHandler @ 0164763c */
      FUN_0079533c(plVar5 + 4,&local_90);
    }
    else {
      *puVar2 = uVar3;
      puVar2[1] = local_88;
      if (local_88 != (long *)0x0) {
        FUN_0192a820(1,local_88 + 1);
      }
      plVar5[5] = (long)(puVar2 + 2);
    }
    plVar7 = local_68;
    if ((local_88 != (long *)0x0) &&
       (lVar8 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), plVar7 = local_68, lVar8 == 0)) {
      (**(code **)(*local_88 + 0x10))(local_88);
      FUN_01910a4c(local_88);
      plVar7 = local_68;
    }
    local_68 = plVar7;
    if ((plVar7 != (long *)0x0) && (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar8 == 0)
       ) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
  }
  *param_1 = plVar5 + 3;
  param_1[1] = plVar5;
  return;
}


// ==== 016476ec  FUN_016476ec  size=520

void FUN_016476ec(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined *puVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  undefined8 local_90;
  long *local_88;
  undefined8 local_80;
  long *local_78;
  undefined8 local_70;
  long *local_68;
  
  plVar5 = (long *)FUN_0068b3fc(0x38);
  plVar5[2] = 0;
  puVar4 = PTR_DAT_019a71f8;
  puVar1 = PTR_DAT_019a71f0 + 0x10;
  plVar5[1] = 0;
  *plVar5 = (long)puVar1;
  plVar5[3] = (long)(puVar4 + 0x10);
  plVar5[4] = 0;
  plVar5[5] = 0;
  plVar5[6] = 0;
                    /* try { // try from 01647770 to 01647777 has its CatchHandler @ 01647970 */
  for (uVar9 = 0; uVar6 = (**(code **)(*param_2 + 0x20))(param_2), uVar9 < uVar6; uVar9 = uVar9 + 1)
  {
                    /* try { // try from 01647788 to 01647793 has its CatchHandler @ 0164796c */
    plVar7 = (long *)(**(code **)(*param_2 + 0x28))(param_2,uVar9);
    local_80 = *param_3;
    local_78 = (long *)param_3[1];
    if (local_78 != (long *)0x0) {
      FUN_0192a820(1,local_78 + 1);
    }
                    /* try { // try from 016477b8 to 016477c7 has its CatchHandler @ 01647934 */
    (**(code **)(*plVar7 + 0x18))(&local_70,plVar7,&local_80);
    plVar7 = local_78;
    uVar3 = local_70;
    local_88 = local_68;
    if ((local_78 != (long *)0x0) &&
       (lVar8 = FUN_0192a880(0xffffffffffffffff,local_78 + 1), uVar3 = local_70, local_88 = local_68
       , lVar8 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      uVar3 = local_70;
      local_88 = local_68;
    }
    local_70 = uVar3;
    local_68 = local_88;
    if (local_88 != (long *)0x0) {
      FUN_0192a820(1,local_88 + 1);
    }
    puVar2 = (undefined8 *)plVar5[5];
    if (puVar2 == (undefined8 *)plVar5[6]) {
                    /* try { // try from 0164782c to 01647837 has its CatchHandler @ 016478f4 */
      FUN_0079533c(plVar5 + 4,&local_90);
    }
    else {
      *puVar2 = uVar3;
      puVar2[1] = local_88;
      if (local_88 != (long *)0x0) {
        FUN_0192a820(1,local_88 + 1);
      }
      plVar5[5] = (long)(puVar2 + 2);
    }
    plVar7 = local_68;
    if ((local_88 != (long *)0x0) &&
       (lVar8 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), plVar7 = local_68, lVar8 == 0)) {
      (**(code **)(*local_88 + 0x10))(local_88);
      FUN_01910a4c(local_88);
      plVar7 = local_68;
    }
    local_68 = plVar7;
    if ((plVar7 != (long *)0x0) && (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar8 == 0)
       ) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
  }
  *param_1 = plVar5 + 3;
  param_1[1] = plVar5;
  return;
}


// ==== 016479a4  FUN_016479a4  size=1020

void FUN_016479a4(undefined8 *param_1,long *param_2,long *param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined *puVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  long *plVar15;
  ulong uVar16;
  undefined8 local_1b0;
  long *local_1a8;
  undefined8 local_1a0;
  long *local_198;
  undefined8 local_190;
  undefined8 local_188 [2];
  undefined8 auStack_178 [3];
  undefined1 auStack_160 [24];
  undefined8 *local_148;
  undefined *puStack_140;
  undefined *local_138;
  undefined1 auStack_130 [200];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((*param_3 == 0) ||
     (lVar6 = FUN_019224f4(*param_3,PTR_PTR_019a7228,PTR_DAT_019a7238,0), lVar6 == 0)) {
    uVar12 = FUN_01920e78(0x10);
                    /* try { // try from 01647c38 to 01647c47 has its CatchHandler @ 01647f20 */
    FUN_00e4f018(auStack_130,"NNParallelTable expects table input but got %s");
                    /* try { // try from 01647c54 to 01647c5b has its CatchHandler @ 01647ef8 */
    (**(code **)(*(long *)*param_3 + 0x18))(local_188);
                    /* try { // try from 01647c60 to 01647c6b has its CatchHandler @ 01647e94 */
    FUN_016405a8(auStack_178,local_188[0]);
    puStack_140 = PTR_FUN_019a1fd8;
    local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 01647c84 to 01647c97 has its CatchHandler @ 01647e70 */
    local_148 = auStack_178;
    FUN_00e5557c(auStack_130,&local_148);
    FUN_00e4f280(auStack_160);
                    /* try { // try from 01647c9c to 01647cc3 has its CatchHandler @ 01647e3c */
    FUN_01911438(uVar12,auStack_160);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar12,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar15 = (long *)param_3[1];
  if (plVar15 != (long *)0x0) {
    FUN_0192a820(1,plVar15 + 1);
  }
  lVar14 = *(long *)(lVar6 + 8);
  lVar11 = *(long *)(lVar6 + 0x10);
                    /* try { // try from 01647a24 to 01647a2f has its CatchHandler @ 01647f18 */
  lVar7 = (**(code **)(*param_2 + 0x20))(param_2);
  if (lVar7 != lVar11 - lVar14 >> 4) {
    uVar12 = FUN_01920e78(0x10);
                    /* try { // try from 01647cd4 to 01647ce3 has its CatchHandler @ 01647ee8 */
    FUN_00e4f018(auStack_130,
                 "NNParallelTable expects input table size to equal numChildren (%s); got %s");
                    /* try { // try from 01647cec to 01647d1f has its CatchHandler @ 01647ed0 */
    local_190 = (**(code **)(*param_2 + 0x20))(param_2);
    local_148 = &local_190;
    puStack_140 = PTR_FUN_019a7208;
    local_138 = PTR_FUN_019a7210;
    uVar13 = FUN_00e5557c(auStack_130,&local_148);
                    /* try { // try from 01647d30 to 01647d37 has its CatchHandler @ 01647e38 */
    (**(code **)(*(long *)*param_3 + 0x18))(local_188);
                    /* try { // try from 01647d3c to 01647d47 has its CatchHandler @ 01647dfc */
    FUN_016405a8(auStack_178,local_188[0]);
    puStack_140 = PTR_FUN_019a1fd8;
    local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 01647d60 to 01647d73 has its CatchHandler @ 01647dd8 */
    local_148 = auStack_178;
    FUN_00e5557c(uVar13,&local_148);
    FUN_00e4f280(auStack_160);
                    /* try { // try from 01647d78 to 01647d9f has its CatchHandler @ 01647da4 */
    FUN_01911438(uVar12,auStack_160);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar12,PTR_PTR_01998008,PTR_FUN_01998010);
  }
                    /* try { // try from 01647a3c to 01647a43 has its CatchHandler @ 01647f10 */
  plVar8 = (long *)FUN_0068b3fc(0x38);
  plVar8[2] = 0;
  puVar4 = PTR_DAT_019a7248;
  puVar1 = PTR_DAT_019a7240 + 0x10;
  plVar8[1] = 0;
  *plVar8 = (long)puVar1;
  lVar14 = 0;
  plVar8[3] = (long)(puVar4 + 0x10);
  plVar8[4] = 0;
  plVar8[5] = 0;
  plVar8[6] = 0;
                    /* try { // try from 01647aa4 to 01647ac7 has its CatchHandler @ 01647fa4 */
  for (uVar16 = 0; uVar9 = (**(code **)(*param_2 + 0x20))(param_2), uVar16 < uVar9;
      uVar16 = uVar16 + 1) {
    plVar10 = (long *)(**(code **)(*param_2 + 0x28))(param_2,uVar16);
    puVar2 = (undefined8 *)(*(long *)(lVar6 + 8) + lVar14);
    local_1b0 = *puVar2;
    local_1a8 = (long *)puVar2[1];
    if (local_1a8 != (long *)0x0) {
      FUN_0192a820(1,local_1a8 + 1);
    }
                    /* try { // try from 01647afc to 01647b0f has its CatchHandler @ 01647f6c */
    (**(code **)(*plVar10 + 0x10))(&local_1a0,plVar10,&local_1b0,param_4);
    puVar2 = (undefined8 *)plVar8[5];
    if (puVar2 == (undefined8 *)plVar8[6]) {
                    /* try { // try from 01647b48 to 01647b53 has its CatchHandler @ 01647f34 */
      FUN_0079533c(plVar8 + 4,&local_1a0);
    }
    else {
      *puVar2 = local_1a0;
      puVar2[1] = local_198;
      if (local_198 != (long *)0x0) {
        FUN_0192a820(1,local_198 + 1);
      }
      plVar8[5] = (long)(puVar2 + 2);
    }
    plVar5 = local_198;
    plVar10 = local_1a8;
    if ((local_198 != (long *)0x0) &&
       (lVar11 = FUN_0192a880(0xffffffffffffffff,local_198 + 1), plVar10 = local_1a8, lVar11 == 0))
    {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
      plVar10 = local_1a8;
    }
    local_1a8 = plVar10;
    if ((plVar10 != (long *)0x0) &&
       (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar11 == 0)) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      FUN_01910a4c(plVar10);
    }
    lVar14 = lVar14 + 0x10;
  }
  *param_1 = plVar8 + 3;
  param_1[1] = plVar8;
  if ((plVar15 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar15 + 1), lVar6 == 0)
     ) {
    (**(code **)(*plVar15 + 0x10))(plVar15);
    FUN_01910a4c(plVar15);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0164800c  FUN_0164800c  size=964

void FUN_0164800c(undefined8 *param_1,long *param_2,long *param_3)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined *puVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long *plVar14;
  ulong uVar15;
  long lVar16;
  undefined8 local_1a0;
  long *local_198;
  undefined8 local_190;
  long *local_188;
  undefined8 local_180;
  undefined8 auStack_178 [3];
  undefined1 auStack_160 [24];
  undefined8 *local_148;
  undefined *puStack_140;
  undefined *local_138;
  undefined1 auStack_130 [200];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((*param_3 == 0) ||
     (lVar6 = FUN_019224f4(*param_3,PTR_PTR_019a71d0,PTR_DAT_019a71e0,0), lVar6 == 0)) {
    uVar12 = FUN_01920e78(0x10);
                    /* try { // try from 01648290 to 0164829f has its CatchHandler @ 016484e8 */
    FUN_00e4f018(auStack_130,"NNParallelTable expects table input but got %s");
                    /* try { // try from 016482a4 to 016482af has its CatchHandler @ 016484c0 */
    FUN_016405a8(auStack_178,*param_3);
    puStack_140 = PTR_FUN_019a1fd8;
    local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 016482c8 to 016482db has its CatchHandler @ 01648488 */
    local_148 = auStack_178;
    FUN_00e5557c(auStack_130,&local_148);
    FUN_00e4f280(auStack_160);
                    /* try { // try from 016482e0 to 01648307 has its CatchHandler @ 01648438 */
    FUN_01911438(uVar12,auStack_160);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar12,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar14 = (long *)param_3[1];
  if (plVar14 != (long *)0x0) {
    FUN_0192a820(1,plVar14 + 1);
  }
  lVar16 = *(long *)(lVar6 + 8);
  lVar11 = *(long *)(lVar6 + 0x10);
                    /* try { // try from 01648088 to 01648093 has its CatchHandler @ 016484e0 */
  lVar7 = (**(code **)(*param_2 + 0x20))(param_2);
  if (lVar7 != lVar11 - lVar16 >> 4) {
    uVar12 = FUN_01920e78(0x10);
                    /* try { // try from 01648318 to 01648327 has its CatchHandler @ 016484b0 */
    FUN_00e4f018(auStack_130,
                 "NNParallelTable expects input table size to equal numChildren (%s); got %s");
                    /* try { // try from 01648330 to 01648363 has its CatchHandler @ 01648470 */
    local_180 = (**(code **)(*param_2 + 0x20))(param_2);
    local_148 = &local_180;
    puStack_140 = PTR_FUN_019a7208;
    local_138 = PTR_FUN_019a7210;
    uVar13 = FUN_00e5557c(auStack_130,&local_148);
                    /* try { // try from 0164836c to 01648377 has its CatchHandler @ 01648434 */
    FUN_016405a8(auStack_178,*param_3);
    puStack_140 = PTR_FUN_019a1fd8;
    local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 01648390 to 016483a3 has its CatchHandler @ 0164840c */
    local_148 = auStack_178;
    FUN_00e5557c(uVar13,&local_148);
    FUN_00e4f280(auStack_160);
                    /* try { // try from 016483a8 to 016483cf has its CatchHandler @ 016483d4 */
    FUN_01911438(uVar12,auStack_160);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar12,PTR_PTR_01998008,PTR_FUN_01998010);
  }
                    /* try { // try from 016480a0 to 016480a7 has its CatchHandler @ 016484d8 */
  plVar8 = (long *)FUN_0068b3fc(0x38);
  plVar8[2] = 0;
  puVar4 = PTR_DAT_019a71f8;
  puVar1 = PTR_DAT_019a71f0 + 0x10;
  plVar8[1] = 0;
  *plVar8 = (long)puVar1;
  lVar16 = 0;
  plVar8[3] = (long)(puVar4 + 0x10);
  plVar8[4] = 0;
  plVar8[5] = 0;
  plVar8[6] = 0;
                    /* try { // try from 01648104 to 01648127 has its CatchHandler @ 0164856c */
  for (uVar15 = 0; uVar9 = (**(code **)(*param_2 + 0x20))(param_2), uVar15 < uVar9;
      uVar15 = uVar15 + 1) {
    plVar10 = (long *)(**(code **)(*param_2 + 0x28))(param_2,uVar15);
    puVar2 = (undefined8 *)(*(long *)(lVar6 + 8) + lVar16);
    local_1a0 = *puVar2;
    local_198 = (long *)puVar2[1];
    if (local_198 != (long *)0x0) {
      FUN_0192a820(1,local_198 + 1);
    }
                    /* try { // try from 0164815c to 0164816b has its CatchHandler @ 01648534 */
    (**(code **)(*plVar10 + 0x18))(&local_190,plVar10,&local_1a0);
    puVar2 = (undefined8 *)plVar8[5];
    if (puVar2 == (undefined8 *)plVar8[6]) {
                    /* try { // try from 016481a4 to 016481af has its CatchHandler @ 016484fc */
      FUN_0079533c(plVar8 + 4,&local_190);
    }
    else {
      *puVar2 = local_190;
      puVar2[1] = local_188;
      if (local_188 != (long *)0x0) {
        FUN_0192a820(1,local_188 + 1);
      }
      plVar8[5] = (long)(puVar2 + 2);
    }
    plVar5 = local_188;
    plVar10 = local_198;
    if ((local_188 != (long *)0x0) &&
       (lVar11 = FUN_0192a880(0xffffffffffffffff,local_188 + 1), plVar10 = local_198, lVar11 == 0))
    {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
      plVar10 = local_198;
    }
    local_198 = plVar10;
    if ((plVar10 != (long *)0x0) &&
       (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar11 == 0)) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      FUN_01910a4c(plVar10);
    }
    lVar16 = lVar16 + 0x10;
  }
  *param_1 = plVar8 + 3;
  param_1[1] = plVar8;
  if ((plVar14 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar14 + 1), lVar6 == 0)
     ) {
    (**(code **)(*plVar14 + 0x10))(plVar14);
    FUN_01910a4c(plVar14);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 016485d4  FUN_016485d4  size=224

long * FUN_016485d4(long param_1)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  
  plVar2 = (long *)FUN_0068b3fc(0x38);
  *plVar2 = (long)(PTR_DAT_019a7298 + 0x10);
  plVar5 = plVar2 + 2;
  *plVar5 = 0;
  plVar2[1] = (long)plVar5;
  plVar2[3] = 0;
  plVar6 = *(long **)(param_1 + 8);
  while (plVar6 != (long *)(param_1 + 0x10)) {
                    /* try { // try from 01648630 to 0164863f has its CatchHandler @ 016486b4 */
    FUN_00d112c8(plVar2 + 1,plVar5,plVar6 + 4,plVar6 + 4);
    plVar3 = (long *)plVar6[1];
    if ((long *)plVar6[1] == (long *)0x0) {
      plVar3 = plVar6 + 2;
      bVar1 = *(long **)*plVar3 != plVar6;
      plVar6 = (long *)*plVar3;
      if (bVar1) {
        do {
          lVar4 = *plVar3;
          plVar3 = (long *)(lVar4 + 0x10);
          plVar6 = (long *)*plVar3;
        } while (*plVar6 != lVar4);
      }
    }
    else {
      do {
        plVar6 = plVar3;
        plVar3 = (long *)*plVar6;
      } while ((long *)*plVar6 != (long *)0x0);
    }
  }
  plVar2[4] = 0;
  plVar2[5] = 0;
  plVar2[6] = 0;
  *plVar2 = (long)(PTR_DAT_019a72f8 + 0x10);
  return plVar2;
}


// ==== 016486d4  FUN_016486d4  size=2000

void FUN_016486d4(undefined8 *param_1,long *param_2,long *param_3,undefined8 param_4)

{
  long *plVar1;
  long lVar2;
  bool bVar3;
  long *plVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  long lVar17;
  undefined8 *puVar18;
  long *plVar19;
  ulong uVar20;
  long local_1a8;
  long *local_1a0;
  long local_198;
  long *local_190;
  undefined8 local_188;
  long *plStack_180;
  long local_178;
  long local_170;
  long *plStack_168;
  long local_158;
  long *local_150;
  long *local_148;
  undefined8 **ppuStack_140;
  undefined *local_138;
  undefined8 *local_130;
  undefined8 *local_128;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar13 = *param_3;
  if ((lVar13 != 0) &&
     (plVar8 = (long *)FUN_019224f4(lVar13,PTR_PTR_019a7228,PTR_DAT_019a7238,0),
     plVar8 != (long *)0x0)) {
    plVar14 = (long *)param_3[1];
    if (plVar14 == (long *)0x0) {
      plVar16 = (long *)0x0;
    }
    else {
      FUN_0192a820(1,plVar14 + 1);
      FUN_0192a820(1,plVar14 + 1);
      plVar16 = plVar14;
    }
    goto LAB_0164883c;
  }
  plVar16 = (long *)FUN_0068b3fc(0x38);
  plVar16[2] = 0;
  puVar5 = PTR_DAT_019a7248;
  *plVar16 = (long)(PTR_DAT_019a7240 + 0x10);
  plVar16[1] = 0;
  plVar8 = plVar16 + 3;
  *plVar8 = (long)(puVar5 + 0x10);
  plVar16[4] = 0;
  plVar16[5] = 0;
  plVar16[6] = 0;
  local_150 = (long *)param_3[1];
  local_158 = lVar13;
  if (local_150 == (long *)0x0) {
LAB_016487f4:
                    /* try { // try from 016487f4 to 016487ff has its CatchHandler @ 01648ed8 */
    FUN_0079533c(plVar16 + 4,&local_158);
  }
  else {
    FUN_0192a820(1,local_150 + 1);
    plVar14 = (long *)plVar16[5];
    if (plVar14 == (long *)plVar16[6]) goto LAB_016487f4;
    *plVar14 = lVar13;
    plVar14[1] = (long)local_150;
    if (local_150 != (long *)0x0) {
      FUN_0192a820(1,local_150 + 1);
    }
    plVar16[5] = (long)(plVar14 + 2);
  }
  plVar14 = local_150;
  if (local_150 != (long *)0x0) {
    lVar13 = FUN_0192a880(0xffffffffffffffff,local_150 + 1);
    if (lVar13 == 0) {
      (**(code **)(*plVar14 + 0x10))(plVar14);
      FUN_01910a4c(plVar14);
    }
    plVar14 = (long *)0x0;
  }
LAB_0164883c:
  if (param_2[10] != plVar8[2] - plVar8[1] >> 4) {
    uVar10 = FUN_01920e78(0x10);
                    /* try { // try from 01648e14 to 01648e23 has its CatchHandler @ 01648f18 */
    FUN_00e4f018(&local_130,"NNgModule expects input table size to equal %d; got %d");
    puVar6 = PTR_FUN_019a7210;
    puVar5 = PTR_FUN_019a7208;
    ppuStack_140 = (undefined8 **)PTR_FUN_019a7208;
    local_138 = PTR_FUN_019a7210;
                    /* try { // try from 01648e3c to 01648e47 has its CatchHandler @ 01648ec0 */
    local_148 = param_2 + 10;
    uVar11 = FUN_00e5557c(&local_130,&local_148);
    local_148 = &local_178;
    ppuStack_140 = (undefined8 **)puVar5;
    local_138 = puVar6;
    local_178 = plVar8[2] - plVar8[1] >> 4;
                    /* try { // try from 01648e64 to 01648e73 has its CatchHandler @ 01648ebc */
    FUN_00e5557c(uVar11,&local_148);
    FUN_00e4f280(&local_170);
                    /* try { // try from 01648e78 to 01648e9f has its CatchHandler @ 01648ea4 */
    FUN_01911438(uVar10,&local_170);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar10,PTR_PTR_01998008,PTR_FUN_01998010);
  }
                    /* try { // try from 01648878 to 0164887f has its CatchHandler @ 01648f28 */
  FUN_01649118(&local_130,(param_2[8] - param_2[7] >> 3) * 0x2e8ba2e8ba2e8ba3);
  puVar18 = local_130;
  if (plVar16 != (long *)0x0) {
    FUN_0192a820(1,plVar16 + 1);
  }
  plVar15 = (long *)puVar18[1];
  *puVar18 = plVar8;
  puVar18[1] = plVar16;
  if ((plVar15 != (long *)0x0) &&
     (lVar13 = FUN_0192a880(0xffffffffffffffff,plVar15 + 1), lVar13 == 0)) {
    (**(code **)(*plVar15 + 0x10))(plVar15);
    FUN_01910a4c(plVar15);
  }
  puVar5 = PTR_DAT_019a7238;
  ppuStack_140 = &local_130;
  lVar13 = param_2[7];
  local_148 = param_2;
  if (param_2[8] != lVar13) {
    lVar17 = 0;
    lVar12 = 0;
    uVar20 = 0;
    do {
      if (*(long *)(lVar13 + lVar17 + 8) == -1) {
        lVar9 = *(long *)((long)local_130 + lVar12);
        plVar8 = *(long **)(lVar9 + 8);
        if (*(long *)(lVar9 + 0x10) - (long)plVar8 == 0x10) {
          lVar9 = *plVar8;
          plVar8 = (long *)plVar8[1];
        }
        else {
          plVar8 = *(long **)((long)local_130 + lVar12 + 8);
        }
        if (plVar8 != (long *)0x0) {
          FUN_0192a820(1,plVar8 + 1);
        }
        if (*(long *)(lVar13 + lVar17 + 0x10) == -1) {
          if (plVar8 != (long *)0x0) {
            FUN_0192a820(1,plVar8 + 1);
            local_1a8 = lVar9;
            local_1a0 = plVar8;
            goto LAB_01648c44;
          }
          plVar15 = (long *)0x0;
          local_1a0 = (long *)0x0;
          bVar3 = true;
          local_1a8 = lVar9;
        }
        else {
                    /* try { // try from 01648ab8 to 01648abf has its CatchHandler @ 01648f64 */
          plVar15 = (long *)(**(code **)(*param_2 + 0x28))(param_2);
          local_198 = lVar9;
          local_190 = plVar8;
          if (plVar8 != (long *)0x0) {
            FUN_0192a820(1,plVar8 + 1);
          }
                    /* try { // try from 01648ae0 to 01648af3 has its CatchHandler @ 01648f30 */
          (**(code **)(*plVar15 + 0x10))(&local_170,plVar15,&local_198,param_4);
          plVar15 = plStack_168;
          lVar13 = local_170;
          plVar1 = local_190;
          local_170 = 0;
          plStack_168 = (long *)0x0;
          if ((local_190 != (long *)0x0) &&
             (lVar9 = FUN_0192a880(0xffffffffffffffff,local_190 + 1), lVar9 == 0)) {
            (**(code **)(*plVar1 + 0x10))(plVar1);
            FUN_01910a4c(plVar1);
          }
          local_1a8 = lVar13;
          local_1a0 = plVar15;
          if (plVar15 == (long *)0x0) {
            local_1a0 = plVar15;
            local_1a8 = lVar13;
            bVar3 = true;
          }
          else {
LAB_01648c44:
            plVar15 = local_1a0;
            FUN_0192a820(1,local_1a0 + 1);
            bVar3 = false;
          }
        }
                    /* try { // try from 01648c54 to 01648c63 has its CatchHandler @ 01648f6c */
        FUN_016491f8(&local_148,uVar20,&local_1a8);
        plVar1 = local_1a0;
        if ((local_1a0 != (long *)0x0) &&
           (lVar13 = FUN_0192a880(0xffffffffffffffff,local_1a0 + 1), lVar13 == 0)) {
          (**(code **)(*plVar1 + 0x10))(plVar1);
          FUN_01910a4c(plVar1);
        }
        if ((!bVar3) && (lVar13 = FUN_0192a880(0xffffffffffffffff,plVar15 + 1), lVar13 == 0)) {
          (**(code **)(*plVar15 + 0x10))(plVar15);
          FUN_01910a4c(plVar15);
        }
        if (plVar8 != (long *)0x0) {
          lVar13 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1);
          goto joined_r0x01648cd8;
        }
      }
      else {
        uVar10 = *(undefined8 *)((long)local_130 + lVar12);
        plVar15 = (long *)((undefined8 *)((long)local_130 + lVar12))[1];
        if (plVar15 != (long *)0x0) {
          FUN_0192a820(1,plVar15 + 1);
        }
        lVar9 = FUN_019224f4(uVar10,PTR_PTR_019a7228,puVar5,0);
        if (plVar15 == (long *)0x0) {
          uVar10 = **(undefined8 **)(lVar9 + 8);
          plVar1 = (long *)(*(undefined8 **)(lVar9 + 8))[1];
          plVar4 = (long *)0x0;
        }
        else {
          FUN_0192a820(1,plVar15 + 1);
          uVar10 = **(undefined8 **)(lVar9 + 8);
          plVar1 = (long *)(*(undefined8 **)(lVar9 + 8))[1];
          plVar4 = plVar15;
        }
        if (plVar1 != (long *)0x0) {
          FUN_0192a820(1,plVar1 + 1);
        }
        lVar9 = FUN_019224f4(uVar10,PTR_PTR_019a7228,puVar5,0);
        if (plVar1 == (long *)0x0) {
          plVar19 = (long *)0x0;
        }
        else {
          FUN_0192a820(1,plVar1 + 1);
          plVar19 = plVar1;
        }
        puVar18 = (undefined8 *)(*(long *)(lVar9 + 8) + *(long *)(lVar13 + lVar17 + 8) * 0x10);
        uVar10 = *puVar18;
        plVar8 = (long *)puVar18[1];
        if (plVar8 != (long *)0x0) {
          FUN_0192a820(1,plVar8 + 1);
        }
        if ((plVar19 != (long *)0x0) &&
           (lVar13 = FUN_0192a880(0xffffffffffffffff,plVar19 + 1), lVar13 == 0)) {
          (**(code **)(*plVar19 + 0x10))(plVar19);
          FUN_01910a4c(plVar19);
        }
        if ((plVar1 != (long *)0x0) &&
           (lVar13 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar13 == 0)) {
          (**(code **)(*plVar1 + 0x10))(plVar1);
          FUN_01910a4c(plVar1);
        }
        if ((plVar4 != (long *)0x0) &&
           (lVar13 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar13 == 0)) {
          (**(code **)(*plVar4 + 0x10))(plVar4);
          FUN_01910a4c(plVar4);
        }
        if ((plVar15 != (long *)0x0) &&
           (lVar13 = FUN_0192a880(0xffffffffffffffff,plVar15 + 1), lVar13 == 0)) {
          (**(code **)(*plVar15 + 0x10))(plVar15);
          FUN_01910a4c(plVar15);
        }
        local_188 = uVar10;
        plStack_180 = plVar8;
        if (plVar8 != (long *)0x0) {
          FUN_0192a820(1,plVar8 + 1);
        }
                    /* try { // try from 01648bb4 to 01648bc3 has its CatchHandler @ 01648fdc */
        FUN_016491f8(&local_148,uVar20,&local_188);
        if (plVar8 != (long *)0x0) {
          lVar13 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1);
          if (lVar13 == 0) {
            (**(code **)(*plVar8 + 0x10))(plVar8);
            FUN_01910a4c(plVar8);
          }
          lVar13 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1);
joined_r0x01648cd8:
          if (lVar13 == 0) {
            (**(code **)(*plVar8 + 0x10))(plVar8);
            FUN_01910a4c(plVar8);
          }
        }
      }
      lVar13 = param_2[7];
      uVar20 = uVar20 + 1;
      lVar12 = lVar12 + 0x10;
      lVar17 = lVar17 + 0x58;
    } while (uVar20 < (ulong)((param_2[8] - lVar13 >> 3) * 0x2e8ba2e8ba2e8ba3));
  }
  lVar13 = local_128[-1];
  *param_1 = local_128[-2];
  param_1[1] = lVar13;
  if (lVar13 != 0) {
    FUN_0192a820(1,lVar13 + 8);
  }
  puVar7 = local_130;
  puVar18 = local_128;
  if (local_130 != (undefined8 *)0x0) {
    while (puVar18 != puVar7) {
      plVar8 = (long *)puVar18[-1];
      puVar18 = puVar18 + -2;
      if ((plVar8 != (long *)0x0) &&
         (lVar13 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar13 == 0)) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        FUN_01910a4c(plVar8);
      }
    }
    local_128 = puVar7;
    free(local_130);
  }
  if ((plVar16 != (long *)0x0) &&
     (lVar13 = FUN_0192a880(0xffffffffffffffff,plVar16 + 1), lVar13 == 0)) {
    (**(code **)(*plVar16 + 0x10))(plVar16);
    FUN_01910a4c(plVar16);
  }
  if ((plVar14 != (long *)0x0) &&
     (lVar13 = FUN_0192a880(0xffffffffffffffff,plVar14 + 1), lVar13 == 0)) {
    (**(code **)(*plVar14 + 0x10))(plVar14);
    FUN_01910a4c(plVar14);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01649118  FUN_01649118  size=108

void FUN_01649118(undefined8 *param_1,ulong param_2)

{
  void *__s;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (param_2 >> 0x3c != 0) {
                    /* try { // try from 0164917c to 01649183 has its CatchHandler @ 01649184 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    __n = param_2 * 0x10;
                    /* try { // try from 01649144 to 0164914b has its CatchHandler @ 01649184 */
    __s = (void *)FUN_0068b3fc(__n);
    *param_1 = __s;
    param_1[2] = (void *)((long)__s + param_2 * 0x10);
    memset(__s,0,__n);
    param_1[1] = (void *)(__n + (long)__s);
  }
  return;
}


// ==== 016491f8  FUN_016491f8  size=512

void FUN_016491f8(long *param_1,ulong param_2,undefined8 *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  undefined8 local_70;
  long *local_68;
  
  lVar13 = *param_1;
  lVar15 = *(long *)(lVar13 + 0x38);
  lVar7 = lVar15 + param_2 * 0x58;
  plVar14 = *(long **)(lVar7 + 0x40);
  plVar4 = *(long **)(lVar7 + 0x48);
  if (plVar14 != plVar4) {
    puVar1 = PTR_DAT_019a7240 + 0x10;
    puVar2 = PTR_DAT_019a7248 + 0x10;
    while( true ) {
      plVar10 = (long *)param_1[1];
      lVar7 = *plVar14;
      if (*(long *)(*plVar10 + lVar7 * 0x10) == 0) {
        plVar5 = (long *)FUN_0068b3fc(0x38);
        plVar5[1] = 0;
        plVar5[2] = 0;
        *plVar5 = (long)puVar1;
        plVar5[3] = (long)puVar2;
        plVar5[5] = 0;
        plVar5[6] = 0;
        plVar5[4] = 0;
        puVar3 = (undefined8 *)(*plVar10 + lVar7 * 0x10);
        plVar10 = (long *)puVar3[1];
        *puVar3 = plVar5 + 3;
        puVar3[1] = plVar5;
        if ((plVar10 != (long *)0x0) &&
           (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar6 == 0)) {
          (**(code **)(*plVar10 + 0x10))(plVar10);
          FUN_01910a4c(plVar10);
        }
      }
      uVar8 = *(ulong *)(lVar15 + lVar7 * 0x58 + 0x20);
      if ((uVar8 & uVar8 - 1) == 0) {
        plVar10 = *(long **)(*(long *)(lVar15 + lVar7 * 0x58 + 0x18) + (uVar8 - 1 & param_2) * 8);
        do {
          do {
            plVar10 = (long *)*plVar10;
          } while (plVar10[1] != param_2);
        } while (plVar10[2] != param_2);
      }
      else {
        uVar9 = param_2;
        if (uVar8 <= param_2) {
          uVar9 = 0;
          if (uVar8 != 0) {
            uVar9 = param_2 / uVar8;
          }
          uVar9 = param_2 - uVar9 * uVar8;
        }
        plVar10 = *(long **)(*(long *)(lVar15 + lVar7 * 0x58 + 0x18) + uVar9 * 8);
        do {
          do {
            plVar10 = (long *)*plVar10;
          } while (plVar10[1] != param_2);
        } while (plVar10[2] != param_2);
      }
      uVar11 = *(undefined8 *)((long)plVar10 + 0x18);
      local_70 = *param_3;
      local_68 = (long *)param_3[1];
      uVar12 = *(undefined8 *)(*(long *)param_1[1] + lVar7 * 0x10);
      if (local_68 != (long *)0x0) {
        FUN_0192a820(1,local_68 + 1);
      }
                    /* try { // try from 01649320 to 0164932f has its CatchHandler @ 016493f8 */
      FUN_0163e778(uVar12,uVar11,&local_70);
      plVar10 = local_68;
      if ((local_68 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar7 == 0)) {
        (**(code **)(*plVar10 + 0x10))(plVar10);
        FUN_01910a4c(plVar10);
      }
      plVar14 = plVar14 + 1;
      if (plVar14 == plVar4) break;
      lVar15 = *(long *)(lVar13 + 0x38);
    }
  }
  return;
}


// ==== 01649434  FUN_01649434  size=1980

void FUN_01649434(undefined8 *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  long lVar2;
  bool bVar3;
  long *plVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  undefined8 *puVar16;
  long *plVar17;
  long lVar18;
  ulong uVar19;
  long *local_1b8;
  long local_1a8;
  long *local_1a0;
  long local_198;
  long *local_190;
  undefined8 local_188;
  long *plStack_180;
  long local_178;
  long local_170;
  long *plStack_168;
  long local_158;
  long *local_150;
  long *local_148;
  undefined8 **ppuStack_140;
  undefined *local_138;
  undefined8 *local_130;
  undefined8 *local_128;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar13 = *param_3;
  if ((lVar13 == 0) ||
     (plVar8 = (long *)FUN_019224f4(lVar13,PTR_PTR_019a71d0,PTR_DAT_019a71e0,0),
     plVar8 == (long *)0x0)) {
    plVar17 = (long *)FUN_0068b3fc(0x38);
    plVar17[2] = 0;
    puVar5 = PTR_DAT_019a71f8;
    *plVar17 = (long)(PTR_DAT_019a71f0 + 0x10);
    plVar17[1] = 0;
    plVar8 = plVar17 + 3;
    *plVar8 = (long)(puVar5 + 0x10);
    plVar17[4] = 0;
    plVar17[5] = 0;
    plVar17[6] = 0;
    local_150 = (long *)param_3[1];
    local_158 = lVar13;
    if (local_150 == (long *)0x0) {
LAB_0164954c:
                    /* try { // try from 0164954c to 01649557 has its CatchHandler @ 01649c24 */
      FUN_0079533c(plVar17 + 4,&local_158);
    }
    else {
      FUN_0192a820(1,local_150 + 1);
      plVar14 = (long *)plVar17[5];
      if (plVar14 == (long *)plVar17[6]) goto LAB_0164954c;
      *plVar14 = lVar13;
      plVar14[1] = (long)local_150;
      if (local_150 != (long *)0x0) {
        FUN_0192a820(1,local_150 + 1);
      }
      plVar17[5] = (long)(plVar14 + 2);
    }
    plVar14 = local_150;
    if ((local_150 != (long *)0x0) &&
       (lVar13 = FUN_0192a880(0xffffffffffffffff,local_150 + 1), lVar13 == 0)) {
      (**(code **)(*plVar14 + 0x10))(plVar14);
      FUN_01910a4c(plVar14);
    }
  }
  else {
    plVar17 = (long *)param_3[1];
    if (plVar17 != (long *)0x0) {
      FUN_0192a820(1,plVar17 + 1);
      FUN_0192a820(1,plVar17 + 1);
      local_1b8 = plVar17;
      goto LAB_0164958c;
    }
  }
  local_1b8 = (long *)0x0;
LAB_0164958c:
  if (param_2[10] != plVar8[2] - plVar8[1] >> 4) {
    uVar10 = FUN_01920e78(0x10);
                    /* try { // try from 01649b60 to 01649b6f has its CatchHandler @ 01649c64 */
    FUN_00e4f018(&local_130,"NNgModule expects input table size to equal %d; got %d");
    puVar6 = PTR_FUN_019a7210;
    puVar5 = PTR_FUN_019a7208;
    ppuStack_140 = (undefined8 **)PTR_FUN_019a7208;
    local_138 = PTR_FUN_019a7210;
                    /* try { // try from 01649b88 to 01649b93 has its CatchHandler @ 01649c0c */
    local_148 = param_2 + 10;
    uVar11 = FUN_00e5557c(&local_130,&local_148);
    local_148 = &local_178;
    ppuStack_140 = (undefined8 **)puVar5;
    local_138 = puVar6;
    local_178 = plVar8[2] - plVar8[1] >> 4;
                    /* try { // try from 01649bb0 to 01649bbf has its CatchHandler @ 01649c08 */
    FUN_00e5557c(uVar11,&local_148);
    FUN_00e4f280(&local_170);
                    /* try { // try from 01649bc4 to 01649beb has its CatchHandler @ 01649bf0 */
    FUN_01911438(uVar10,&local_170);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar10,PTR_PTR_01998008,PTR_FUN_01998010);
  }
                    /* try { // try from 016495c8 to 016495cf has its CatchHandler @ 01649c74 */
  FUN_01649e64(&local_130,(param_2[8] - param_2[7] >> 3) * 0x2e8ba2e8ba2e8ba3);
  puVar16 = local_130;
  if (plVar17 != (long *)0x0) {
    FUN_0192a820(1,plVar17 + 1);
  }
  plVar14 = (long *)puVar16[1];
  *puVar16 = plVar8;
  puVar16[1] = plVar17;
  if ((plVar14 != (long *)0x0) &&
     (lVar13 = FUN_0192a880(0xffffffffffffffff,plVar14 + 1), lVar13 == 0)) {
    (**(code **)(*plVar14 + 0x10))(plVar14);
    FUN_01910a4c(plVar14);
  }
  puVar5 = PTR_DAT_019a71e0;
  ppuStack_140 = &local_130;
  lVar13 = param_2[7];
  local_148 = param_2;
  if (param_2[8] != lVar13) {
    lVar18 = 0;
    lVar12 = 0;
    uVar19 = 0;
    do {
      if (*(long *)(lVar13 + lVar18 + 8) == -1) {
        lVar9 = *(long *)((long)local_130 + lVar12);
        plVar8 = *(long **)(lVar9 + 8);
        if (*(long *)(lVar9 + 0x10) - (long)plVar8 == 0x10) {
          lVar9 = *plVar8;
          plVar8 = (long *)plVar8[1];
        }
        else {
          plVar8 = *(long **)((long)local_130 + lVar12 + 8);
        }
        if (plVar8 != (long *)0x0) {
          FUN_0192a820(1,plVar8 + 1);
        }
        if (*(long *)(lVar13 + lVar18 + 0x10) == -1) {
          if (plVar8 != (long *)0x0) {
            FUN_0192a820(1,plVar8 + 1);
            local_1a8 = lVar9;
            local_1a0 = plVar8;
            goto LAB_0164998c;
          }
          plVar14 = (long *)0x0;
          local_1a0 = (long *)0x0;
          bVar3 = true;
          local_1a8 = lVar9;
        }
        else {
                    /* try { // try from 01649804 to 0164980b has its CatchHandler @ 01649cb0 */
          plVar14 = (long *)(**(code **)(*param_2 + 0x28))(param_2);
          local_198 = lVar9;
          local_190 = plVar8;
          if (plVar8 != (long *)0x0) {
            FUN_0192a820(1,plVar8 + 1);
          }
                    /* try { // try from 0164982c to 0164983b has its CatchHandler @ 01649c7c */
          (**(code **)(*plVar14 + 0x18))(&local_170,plVar14,&local_198);
          plVar14 = plStack_168;
          lVar13 = local_170;
          plVar1 = local_190;
          local_170 = 0;
          plStack_168 = (long *)0x0;
          if ((local_190 != (long *)0x0) &&
             (lVar9 = FUN_0192a880(0xffffffffffffffff,local_190 + 1), lVar9 == 0)) {
            (**(code **)(*plVar1 + 0x10))(plVar1);
            FUN_01910a4c(plVar1);
          }
          local_1a8 = lVar13;
          local_1a0 = plVar14;
          if (plVar14 == (long *)0x0) {
            local_1a0 = plVar14;
            local_1a8 = lVar13;
            bVar3 = true;
          }
          else {
LAB_0164998c:
            plVar14 = local_1a0;
            FUN_0192a820(1,local_1a0 + 1);
            bVar3 = false;
          }
        }
                    /* try { // try from 0164999c to 016499ab has its CatchHandler @ 01649cb8 */
        FUN_01649f44(&local_148,uVar19,&local_1a8);
        plVar1 = local_1a0;
        if ((local_1a0 != (long *)0x0) &&
           (lVar13 = FUN_0192a880(0xffffffffffffffff,local_1a0 + 1), lVar13 == 0)) {
          (**(code **)(*plVar1 + 0x10))(plVar1);
          FUN_01910a4c(plVar1);
        }
        if ((!bVar3) && (lVar13 = FUN_0192a880(0xffffffffffffffff,plVar14 + 1), lVar13 == 0)) {
          (**(code **)(*plVar14 + 0x10))(plVar14);
          FUN_01910a4c(plVar14);
        }
        if (plVar8 != (long *)0x0) {
          lVar13 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1);
          goto joined_r0x01649a20;
        }
      }
      else {
        uVar10 = *(undefined8 *)((long)local_130 + lVar12);
        plVar14 = (long *)((undefined8 *)((long)local_130 + lVar12))[1];
        if (plVar14 != (long *)0x0) {
          FUN_0192a820(1,plVar14 + 1);
        }
        lVar9 = FUN_019224f4(uVar10,PTR_PTR_019a71d0,puVar5,0);
        if (plVar14 == (long *)0x0) {
          uVar10 = **(undefined8 **)(lVar9 + 8);
          plVar1 = (long *)(*(undefined8 **)(lVar9 + 8))[1];
          plVar4 = (long *)0x0;
        }
        else {
          FUN_0192a820(1,plVar14 + 1);
          uVar10 = **(undefined8 **)(lVar9 + 8);
          plVar1 = (long *)(*(undefined8 **)(lVar9 + 8))[1];
          plVar4 = plVar14;
        }
        if (plVar1 != (long *)0x0) {
          FUN_0192a820(1,plVar1 + 1);
        }
        lVar9 = FUN_019224f4(uVar10,PTR_PTR_019a71d0,puVar5,0);
        if (plVar1 == (long *)0x0) {
          plVar15 = (long *)0x0;
        }
        else {
          FUN_0192a820(1,plVar1 + 1);
          plVar15 = plVar1;
        }
        puVar16 = (undefined8 *)(*(long *)(lVar9 + 8) + *(long *)(lVar13 + lVar18 + 8) * 0x10);
        uVar10 = *puVar16;
        plVar8 = (long *)puVar16[1];
        if (plVar8 != (long *)0x0) {
          FUN_0192a820(1,plVar8 + 1);
        }
        if ((plVar15 != (long *)0x0) &&
           (lVar13 = FUN_0192a880(0xffffffffffffffff,plVar15 + 1), lVar13 == 0)) {
          (**(code **)(*plVar15 + 0x10))(plVar15);
          FUN_01910a4c(plVar15);
        }
        if ((plVar1 != (long *)0x0) &&
           (lVar13 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar13 == 0)) {
          (**(code **)(*plVar1 + 0x10))(plVar1);
          FUN_01910a4c(plVar1);
        }
        if ((plVar4 != (long *)0x0) &&
           (lVar13 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar13 == 0)) {
          (**(code **)(*plVar4 + 0x10))(plVar4);
          FUN_01910a4c(plVar4);
        }
        if ((plVar14 != (long *)0x0) &&
           (lVar13 = FUN_0192a880(0xffffffffffffffff,plVar14 + 1), lVar13 == 0)) {
          (**(code **)(*plVar14 + 0x10))(plVar14);
          FUN_01910a4c(plVar14);
        }
        local_188 = uVar10;
        plStack_180 = plVar8;
        if (plVar8 != (long *)0x0) {
          FUN_0192a820(1,plVar8 + 1);
        }
                    /* try { // try from 016498fc to 0164990b has its CatchHandler @ 01649d28 */
        FUN_01649f44(&local_148,uVar19,&local_188);
        if (plVar8 != (long *)0x0) {
          lVar13 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1);
          if (lVar13 == 0) {
            (**(code **)(*plVar8 + 0x10))(plVar8);
            FUN_01910a4c(plVar8);
          }
          lVar13 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1);
joined_r0x01649a20:
          if (lVar13 == 0) {
            (**(code **)(*plVar8 + 0x10))(plVar8);
            FUN_01910a4c(plVar8);
          }
        }
      }
      lVar13 = param_2[7];
      uVar19 = uVar19 + 1;
      lVar12 = lVar12 + 0x10;
      lVar18 = lVar18 + 0x58;
    } while (uVar19 < (ulong)((param_2[8] - lVar13 >> 3) * 0x2e8ba2e8ba2e8ba3));
  }
  lVar13 = local_128[-1];
  *param_1 = local_128[-2];
  param_1[1] = lVar13;
  if (lVar13 != 0) {
    FUN_0192a820(1,lVar13 + 8);
  }
  puVar7 = local_130;
  puVar16 = local_128;
  if (local_130 != (undefined8 *)0x0) {
    while (puVar16 != puVar7) {
      plVar8 = (long *)puVar16[-1];
      puVar16 = puVar16 + -2;
      if ((plVar8 != (long *)0x0) &&
         (lVar13 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar13 == 0)) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        FUN_01910a4c(plVar8);
      }
    }
    local_128 = puVar7;
    free(local_130);
  }
  if ((plVar17 != (long *)0x0) &&
     (lVar13 = FUN_0192a880(0xffffffffffffffff,plVar17 + 1), lVar13 == 0)) {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    FUN_01910a4c(plVar17);
  }
  if ((local_1b8 != (long *)0x0) &&
     (lVar13 = FUN_0192a880(0xffffffffffffffff,local_1b8 + 1), lVar13 == 0)) {
    (**(code **)(*local_1b8 + 0x10))(local_1b8);
    FUN_01910a4c(local_1b8);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01649e64  FUN_01649e64  size=108

void FUN_01649e64(undefined8 *param_1,ulong param_2)

{
  void *__s;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (param_2 >> 0x3c != 0) {
                    /* try { // try from 01649ec8 to 01649ecf has its CatchHandler @ 01649ed0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    __n = param_2 * 0x10;
                    /* try { // try from 01649e90 to 01649e97 has its CatchHandler @ 01649ed0 */
    __s = (void *)FUN_0068b3fc(__n);
    *param_1 = __s;
    param_1[2] = (void *)((long)__s + param_2 * 0x10);
    memset(__s,0,__n);
    param_1[1] = (void *)(__n + (long)__s);
  }
  return;
}


// ==== 01649f44  FUN_01649f44  size=512

void FUN_01649f44(long *param_1,ulong param_2,undefined8 *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  undefined8 local_70;
  long *local_68;
  
  lVar13 = *param_1;
  lVar15 = *(long *)(lVar13 + 0x38);
  lVar7 = lVar15 + param_2 * 0x58;
  plVar14 = *(long **)(lVar7 + 0x40);
  plVar4 = *(long **)(lVar7 + 0x48);
  if (plVar14 != plVar4) {
    puVar1 = PTR_DAT_019a71f0 + 0x10;
    puVar2 = PTR_DAT_019a71f8 + 0x10;
    while( true ) {
      plVar10 = (long *)param_1[1];
      lVar7 = *plVar14;
      if (*(long *)(*plVar10 + lVar7 * 0x10) == 0) {
        plVar5 = (long *)FUN_0068b3fc(0x38);
        plVar5[1] = 0;
        plVar5[2] = 0;
        *plVar5 = (long)puVar1;
        plVar5[3] = (long)puVar2;
        plVar5[5] = 0;
        plVar5[6] = 0;
        plVar5[4] = 0;
        puVar3 = (undefined8 *)(*plVar10 + lVar7 * 0x10);
        plVar10 = (long *)puVar3[1];
        *puVar3 = plVar5 + 3;
        puVar3[1] = plVar5;
        if ((plVar10 != (long *)0x0) &&
           (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar6 == 0)) {
          (**(code **)(*plVar10 + 0x10))(plVar10);
          FUN_01910a4c(plVar10);
        }
      }
      uVar8 = *(ulong *)(lVar15 + lVar7 * 0x58 + 0x20);
      if ((uVar8 & uVar8 - 1) == 0) {
        plVar10 = *(long **)(*(long *)(lVar15 + lVar7 * 0x58 + 0x18) + (uVar8 - 1 & param_2) * 8);
        do {
          do {
            plVar10 = (long *)*plVar10;
          } while (plVar10[1] != param_2);
        } while (plVar10[2] != param_2);
      }
      else {
        uVar9 = param_2;
        if (uVar8 <= param_2) {
          uVar9 = 0;
          if (uVar8 != 0) {
            uVar9 = param_2 / uVar8;
          }
          uVar9 = param_2 - uVar9 * uVar8;
        }
        plVar10 = *(long **)(*(long *)(lVar15 + lVar7 * 0x58 + 0x18) + uVar9 * 8);
        do {
          do {
            plVar10 = (long *)*plVar10;
          } while (plVar10[1] != param_2);
        } while (plVar10[2] != param_2);
      }
      uVar11 = *(undefined8 *)((long)plVar10 + 0x18);
      local_70 = *param_3;
      local_68 = (long *)param_3[1];
      uVar12 = *(undefined8 *)(*(long *)param_1[1] + lVar7 * 0x10);
      if (local_68 != (long *)0x0) {
        FUN_0192a820(1,local_68 + 1);
      }
                    /* try { // try from 0164a06c to 0164a07b has its CatchHandler @ 0164a144 */
      FUN_0163e778(uVar12,uVar11,&local_70);
      plVar10 = local_68;
      if ((local_68 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar7 == 0)) {
        (**(code **)(*plVar10 + 0x10))(plVar10);
        FUN_01910a4c(plVar10);
      }
      plVar14 = plVar14 + 1;
      if (plVar14 == plVar4) break;
      lVar15 = *(long *)(lVar13 + 0x38);
    }
  }
  return;
}


// ==== 0164a180  FUN_0164a180  size=396

long * FUN_0164a180(long param_1)

{
  long lVar1;
  undefined *puVar2;
  bool bVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  
  plVar4 = (long *)FUN_0068b3fc(0x60);
  lVar8 = *(long *)(param_1 + 0x50);
  lVar1 = *(long *)(param_1 + 0x58);
  *plVar4 = (long)(PTR_DAT_019a7298 + 0x10);
  plVar7 = plVar4 + 2;
  *plVar7 = 0;
  plVar4[1] = (long)plVar7;
  plVar4[3] = 0;
  plVar10 = *(long **)(param_1 + 8);
  while (plVar10 != (long *)(param_1 + 0x10)) {
                    /* try { // try from 0164a1e8 to 0164a1f7 has its CatchHandler @ 0164a314 */
    FUN_00d112c8(plVar4 + 1,plVar7,plVar10 + 4,plVar10 + 4);
    plVar5 = (long *)plVar10[1];
    if ((long *)plVar10[1] == (long *)0x0) {
      plVar5 = plVar10 + 2;
      bVar3 = *(long **)*plVar5 != plVar10;
      plVar10 = (long *)*plVar5;
      if (bVar3) {
        do {
          lVar6 = *plVar5;
          plVar5 = (long *)(lVar6 + 0x10);
          plVar10 = (long *)*plVar5;
        } while (*plVar10 != lVar6);
      }
    }
    else {
      do {
        plVar10 = plVar5;
        plVar5 = (long *)*plVar10;
      } while ((long *)*plVar10 != (long *)0x0);
    }
  }
  plVar4[4] = 0;
  plVar4[5] = 0;
  plVar4[6] = 0;
  puVar2 = PTR_DAT_019a7300;
  plVar4[7] = 0;
  plVar4[8] = 0;
  plVar4[9] = 0;
  plVar4[10] = lVar8;
  plVar4[0xb] = lVar1;
  *plVar4 = (long)(puVar2 + 0x10);
  if (*(long *)(param_1 + 0x40) == *(long *)(param_1 + 0x38)) {
    return plVar4;
  }
  lVar8 = 0;
  uVar9 = 1;
  do {
    FUN_0166c154(plVar4 + 7);
    while( true ) {
      if ((ulong)((*(long *)(param_1 + 0x40) - *(long *)(param_1 + 0x38) >> 3) * 0x2e8ba2e8ba2e8ba3)
          <= uVar9) {
        return plVar4;
      }
      lVar1 = plVar4[8];
      uVar9 = uVar9 + 1;
      lVar8 = lVar8 + 0x58;
      if (lVar1 == plVar4[9]) break;
                    /* try { // try from 0164a2a0 to 0164a2a7 has its CatchHandler @ 0164a30c */
      FUN_0166c3c4(lVar1,*(long *)(param_1 + 0x38) + lVar8);
      plVar4[8] = lVar1 + 0x58;
    }
  } while( true );
}


// ==== 0164a334  FUN_0164a334  size=1676

void FUN_0164a334(long *param_1,long *param_2,undefined8 *param_3,undefined *param_4)

{
  undefined8 *puVar1;
  uint *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  int *piVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  undefined8 *puVar24;
  ulong uVar25;
  uint *puVar26;
  long *plVar27;
  ulong uVar28;
  long *plVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  long *local_128;
  undefined4 *local_108;
  undefined4 *local_100;
  undefined4 *puStack_f8;
  undefined *local_f0;
  long *local_e8;
  long *local_c8;
  long local_c0;
  long *local_b8;
  uint *local_b0;
  uint *local_a8;
  void *local_98;
  void *local_90;
  long local_80;
  long local_78;
  undefined1 auStack_70 [8];
  long *local_68;
  
  plVar29 = (long *)*param_3;
  if ((plVar29 == (long *)0x0) ||
     (lVar9 = FUN_019224f4(plVar29,PTR_PTR_019a7228,PTR_DAT_019a7238,0), lVar9 == 0)) {
    uVar13 = FUN_01920e78(0x10);
                    /* try { // try from 0164a99c to 0164a9a7 has its CatchHandler @ 0164aa2c */
    FUN_019114c0(uVar13,"nn.JoinTable expected tensor input!");
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar27 = (long *)param_3[1];
  if (plVar27 != (long *)0x0) {
    FUN_0192a820(1,plVar27 + 1);
    plVar29 = (long *)*param_3;
  }
                    /* try { // try from 0164a3b0 to 0164a3bb has its CatchHandler @ 0164aa20 */
  (**(code **)(*plVar29 + 0x18))(auStack_70,plVar29);
                    /* try { // try from 0164a3c4 to 0164a3d3 has its CatchHandler @ 0164a9e4 */
  (**(code **)(*param_2 + 0x18))(&local_f0,param_2,auStack_70);
  if (local_f0 == (undefined *)0x0) {
    lVar10 = 0;
LAB_0164a424:
    local_128 = (long *)0x0;
    plVar29 = local_e8;
  }
  else {
    lVar10 = FUN_019224f4(local_f0,PTR_PTR_019a71d0,PTR_DAT_019a71d8,0);
    local_128 = local_e8;
    if ((lVar10 == 0) || (local_e8 == (long *)0x0)) goto LAB_0164a424;
    FUN_0192a820(1,local_e8 + 1);
    plVar29 = local_e8;
  }
  local_e8 = plVar29;
  if ((plVar29 != (long *)0x0) &&
     (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar29 + 1), lVar11 == 0)) {
    (**(code **)(*plVar29 + 0x10))(plVar29);
    FUN_01910a4c(plVar29);
  }
  if ((local_68 != (long *)0x0) &&
     (lVar11 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar11 == 0)) {
    (**(code **)(*local_68 + 0x10))(local_68);
    FUN_01910a4c(local_68);
  }
                    /* try { // try from 0164a48c to 0164a493 has its CatchHandler @ 0164a9dc */
  FUN_00854be8(&local_98,lVar10 + 8);
                    /* try { // try from 0164a498 to 0164a4ab has its CatchHandler @ 0164a9c0 */
  local_f0 = param_4;
  FUN_0166a22c(&local_80,&local_b0,&local_98,&local_f0);
  if (local_98 != (void *)0x0) {
    local_90 = local_98;
    free(local_98);
  }
  lVar10 = *(long *)(local_80 + 8);
  uVar17 = *(long *)(local_80 + 0x10) - lVar10;
  if ((ulong)((long)uVar17 >> 2) < 2) {
    uVar28 = 1;
  }
  else {
    uVar28 = (ulong)*(uint *)(lVar10 + 4);
    if (uVar17 != 8) {
      uVar22 = uVar17;
      if ((long)uVar17 < 0) {
        uVar22 = 0xffffffffffffffff;
      }
      uVar20 = lVar10 - *(long *)(local_80 + 0x10);
      if (0 < (long)uVar22) {
        uVar22 = 1;
      }
      uVar18 = uVar20;
      if ((long)uVar20 <= (long)uVar17) {
        uVar18 = uVar17;
      }
      uVar22 = uVar22 * (uVar18 >> 2);
      if (uVar22 < 4) {
        uVar22 = 3;
      }
      uVar22 = uVar22 - 2;
      if (uVar22 < 2) {
        uVar20 = 2;
        uVar19 = 2;
      }
      else {
        uVar18 = uVar17;
        if ((long)uVar17 < 0) {
          uVar18 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar18) {
          uVar18 = 1;
        }
        if ((long)uVar20 <= (long)uVar17) {
          uVar20 = uVar17;
        }
        uVar18 = uVar18 * (uVar20 >> 2);
        if (uVar18 < 4) {
          uVar18 = 3;
        }
        uVar20 = 2;
        uVar31 = (uint)(uVar18 - 3);
        uVar19 = 2;
        if (((uVar31 < 0xfffffffe) && (uVar18 - 3 >> 0x20 == 0)) && (uVar31 < 0xfffffffd)) {
          uVar16 = uVar22 & 0xfffffffffffffffe;
          puVar26 = (uint *)(lVar10 + 0xc);
          uVar20 = uVar16 + 2;
          uVar19 = (int)uVar16 + 2;
          lVar11 = 1;
          uVar18 = uVar16;
          do {
            puVar2 = puVar26 + -1;
            uVar31 = *puVar26;
            uVar18 = uVar18 - 2;
            puVar26 = puVar26 + 2;
            uVar28 = uVar28 * *puVar2;
            lVar11 = lVar11 * (ulong)uVar31;
          } while (uVar18 != 0);
          uVar28 = lVar11 * uVar28;
          if (uVar22 == uVar16) goto LAB_0164a548;
        }
      }
      do {
        uVar19 = uVar19 + 1;
        lVar11 = uVar20 * 4;
        uVar20 = (ulong)uVar19;
        uVar28 = uVar28 * *(uint *)(lVar10 + lVar11);
      } while (uVar20 < (ulong)((long)uVar17 >> 2));
    }
  }
LAB_0164a548:
  lVar10 = *(long *)(lVar9 + 8);
  if (*(long *)(lVar9 + 0x10) != lVar10) {
    uVar17 = 0;
    lVar11 = 0;
    puVar3 = PTR_DAT_019a7250 + 0x10;
    do {
      plVar29 = (long *)(lVar10 + uVar17 * 0x10);
      lVar10 = *plVar29;
      plVar29 = (long *)plVar29[1];
      if (plVar29 != (long *)0x0) {
        FUN_0192a820(1,plVar29 + 1);
      }
      if ((lVar10 == 0) ||
         (lVar10 = FUN_019224f4(lVar10,PTR_PTR_019a7228,PTR_DAT_019a7230,0), lVar10 == 0)) {
        uVar13 = FUN_01920e78(0x10);
                    /* try { // try from 0164a96c to 0164a977 has its CatchHandler @ 0164aa48 */
        FUN_019114c0(uVar13,"NNParallel expected tensor output from submodule!");
                    /* try { // try from 0164a978 to 0164a98f has its CatchHandler @ 0164aa40 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
      }
      if (plVar29 != (long *)0x0) {
        FUN_0192a820(1,plVar29 + 1);
      }
                    /* try { // try from 0164a5e8 to 0164a5ef has its CatchHandler @ 0164aa58 */
      FUN_00854be8(&local_b0,lVar10 + 8);
      uVar19 = *local_b0;
      if (uVar19 == 0) {
LAB_0164a7d0:
        local_a8 = local_b0;
        free(local_b0);
      }
      else {
        uVar22 = 0;
        do {
                    /* try { // try from 0164a610 to 0164a62b has its CatchHandler @ 0164aab0 */
          FUN_01643104(&local_c0,lVar10,0,uVar22 & 0xffffffff,1,param_4);
          lVar8 = local_80;
          lVar7 = local_c0;
          lVar12 = *(long *)(local_c0 + 8);
          uVar20 = *(long *)(local_c0 + 0x10) - lVar12;
          if (uVar20 == 0) {
            uVar20 = 1;
          }
          else {
            uVar18 = uVar20;
            if ((long)uVar20 < 0) {
              uVar18 = 0xffffffffffffffff;
            }
            uVar16 = lVar12 - *(long *)(local_c0 + 0x10);
            if (0 < (long)uVar18) {
              uVar18 = 1;
            }
            uVar23 = uVar16;
            if ((long)uVar16 <= (long)uVar20) {
              uVar23 = uVar20;
            }
            uVar23 = uVar18 * (uVar23 >> 2);
            if (uVar23 < 8) {
              uVar21 = 0;
              uVar31 = 1;
LAB_0164a6c4:
              if ((long)uVar16 <= (long)uVar20) {
                uVar16 = uVar20;
              }
              lVar15 = uVar18 * (uVar16 >> 2) - uVar21;
              piVar14 = (int *)(lVar12 + uVar21 * 4);
              do {
                lVar15 = lVar15 + -1;
                uVar31 = *piVar14 * uVar31;
                piVar14 = piVar14 + 1;
              } while (lVar15 != 0);
            }
            else {
              uVar21 = uVar23 & 0xfffffffffffffff8;
              puVar24 = (undefined8 *)(lVar12 + 0x10);
              iVar30 = 1;
              iVar32 = 1;
              iVar33 = 1;
              iVar34 = 1;
              iVar35 = 1;
              iVar36 = 1;
              iVar37 = 1;
              iVar38 = 1;
              uVar25 = uVar21;
              do {
                puVar1 = puVar24 + -2;
                puVar4 = puVar24 + -1;
                puVar5 = puVar24 + 1;
                uVar13 = *puVar24;
                uVar25 = uVar25 - 8;
                puVar24 = puVar24 + 4;
                iVar30 = (int)*puVar1 * iVar30;
                iVar32 = (int)((ulong)*puVar1 >> 0x20) * iVar32;
                iVar33 = (int)*puVar4 * iVar33;
                iVar34 = (int)((ulong)*puVar4 >> 0x20) * iVar34;
                iVar35 = (int)uVar13 * iVar35;
                iVar36 = (int)((ulong)uVar13 >> 0x20) * iVar36;
                iVar37 = (int)*puVar5 * iVar37;
                iVar38 = (int)((ulong)*puVar5 >> 0x20) * iVar38;
              } while (uVar25 != 0);
              uVar31 = iVar35 * iVar30 * iVar37 * iVar33 * iVar36 * iVar32 * iVar38 * iVar34;
              if (uVar23 - uVar21 != 0) goto LAB_0164a6c4;
            }
            uVar20 = (ulong)uVar31;
          }
          local_100 = (undefined4 *)0x0;
          puStack_f8 = (undefined4 *)0x0;
          local_108 = (undefined4 *)0x0;
                    /* try { // try from 0164a6fc to 0164a703 has its CatchHandler @ 0164aad4 */
          local_108 = (undefined4 *)FUN_0068b3fc(4);
          local_100 = local_108 + 1;
          *local_108 = (int)uVar20;
                    /* try { // try from 0164a718 to 0164a727 has its CatchHandler @ 0164aab8 */
          puStack_f8 = local_100;
          FUN_01642e48(&local_f0,lVar8,lVar11 + uVar22 * uVar28,&local_108);
          if (local_108 != (undefined4 *)0x0) {
            local_100 = local_108;
            free(local_108);
          }
                    /* try { // try from 0164a738 to 0164a743 has its CatchHandler @ 0164aa60 */
          FUN_016427bc(&local_f0,lVar7);
          plVar6 = local_c8;
          local_f0 = puVar3;
          if ((local_c8 != (long *)0x0) &&
             (lVar12 = FUN_0192a880(0xffffffffffffffff,local_c8 + 1), lVar12 == 0)) {
            (**(code **)(*plVar6 + 0x10))(plVar6);
            FUN_01910a4c(plVar6);
          }
          if (local_e8 != (long *)0x0) {
            free(local_e8);
          }
          plVar6 = local_b8;
          if ((local_b8 != (long *)0x0) &&
             (lVar12 = FUN_0192a880(0xffffffffffffffff,local_b8 + 1), lVar12 == 0)) {
            (**(code **)(*plVar6 + 0x10))(plVar6);
            FUN_01910a4c(plVar6);
          }
          uVar22 = uVar22 + 1;
        } while (uVar22 != uVar19);
        lVar11 = uVar20 + lVar11;
        if (local_b0 != (uint *)0x0) goto LAB_0164a7d0;
      }
      if ((plVar29 != (long *)0x0) &&
         (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar29 + 1), lVar10 == 0)) {
        (**(code **)(*plVar29 + 0x10))(plVar29);
        FUN_01910a4c(plVar29);
      }
      if ((plVar29 != (long *)0x0) &&
         (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar29 + 1), lVar10 == 0)) {
        (**(code **)(*plVar29 + 0x10))(plVar29);
        FUN_01910a4c(plVar29);
      }
      uVar17 = uVar17 + 1;
      lVar10 = *(long *)(lVar9 + 8);
    } while (uVar17 < (ulong)(*(long *)(lVar9 + 0x10) - lVar10 >> 4));
  }
  *param_1 = local_80;
  param_1[1] = local_78;
  if ((local_128 != (long *)0x0) &&
     (lVar9 = FUN_0192a880(0xffffffffffffffff,local_128 + 1), lVar9 == 0)) {
    (**(code **)(*local_128 + 0x10))(local_128);
    FUN_01910a4c(local_128);
  }
  if ((plVar27 != (long *)0x0) && (lVar9 = FUN_0192a880(0xffffffffffffffff,plVar27 + 1), lVar9 == 0)
     ) {
    (**(code **)(*plVar27 + 0x10))(plVar27);
    FUN_01910a4c(plVar27);
  }
  return;
}


