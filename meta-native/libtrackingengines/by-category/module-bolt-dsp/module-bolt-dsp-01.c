// module-bolt-dsp part 1 of 15. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00a83ac4  BlockHeader::kHeaderAlignment  [tag]
//   008c6348  BoltCv::PatchMatching  [tag]
//   008c7d00  BoltCv::PatchMatching  [tag]
//   008c83a4  BoltCv::PatchMatching  [tag]
//   008c9af8  BoltCv::PatchMatching  [tag]
//   00996824  BoltSDK::Soc  [tag]
//   00996de4  BoltSDK::Soc  [tag]
//   014da0b0  EmptyTensor__FUN_014da0b0  [neighbor]
//   00b7f384  Priority::HIGH  [tag]
//   0087ee80  _INIT_109  [symbol]
//   008c6238  _INIT_131  [symbol]
//   008c6790  _INIT_132  [symbol]
//   008c5e90  _INIT_133  [symbol]
//   008c86f0  _INIT_134  [symbol]
//   008c6b34  _INIT_135  [symbol]
//   008c8e24  _INIT_137  [symbol]
//   008d8040  _INIT_143  [symbol]
//   008ddfb8  _INIT_144  [symbol]
//   00902848  _INIT_153  [symbol]
//   00903394  _INIT_155  [symbol]
//   00903578  _INIT_156  [symbol]
//   00904880  _INIT_157  [symbol]
//   00903acc  _INIT_158  [symbol]
//   00904c74  _INIT_159  [symbol]
//   00905e44  _INIT_160  [symbol]
//   009051c8  _INIT_161  [symbol]
//   00906250  _INIT_162  [symbol]
//   00907c34  _INIT_163  [symbol]
//   009067a4  _INIT_164  [symbol]
//   0090b744  _INIT_168  [symbol]
//   0090b864  _INIT_169  [symbol]
//   0090adb4  _INIT_170  [symbol]
//   0090cbd8  _INIT_171  [symbol]
//   0090bd04  _INIT_172  [symbol]
//   0090eb8c  _INIT_173  [symbol]
//   0090cf7c  _INIT_174  [symbol]
//   00910c2c  _INIT_175  [symbol]
//   0090f450  _INIT_176  [symbol]
//   00912220  _INIT_177  [symbol]
//   00910f74  _INIT_178  [symbol]
//   009346d0  _INIT_197  [symbol]
//   00935030  _INIT_198  [symbol]
//   00935aac  _INIT_199  [symbol]
//   009967e4  _INIT_226  [symbol]
//   00a83870  _INIT_247  [symbol]
//   00b1256c  _INIT_278  [symbol]

// ==== 00a83ac4  FUN_00a83ac4  size=968

long FUN_00a83ac4(long param_1,long param_2,ulong param_3)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  ulong uVar11;
  uint *puVar12;
  int *piVar13;
  uint *puVar14;
  long lVar15;
  int *piVar16;
  uint *puVar17;
  uint *puVar18;
  long lVar19;
  ulong uVar20;
  char *local_70;
  ulong uStack_68;
  char *local_60;
  undefined8 uStack_58;
  
  if (param_2 == 0) {
    return 0;
  }
  if (param_3 < 4) {
    if (param_3 == 0) {
      pcVar7 = "alignment > 0u";
      local_70 = "alignment";
      uStack_68 = 0;
LAB_00a83e04:
      uStack_58 = 0;
      local_60 = "0u";
                    /* WARNING: Subroutine does not return */
      FUN_006f059c(pcVar7,&local_70,&DAT_0040e0d9,0);
    }
    uVar11 = param_3 & 0xff;
    uVar3 = (uint)param_3 & 0xff;
    param_3 = 4;
    uVar4 = 0;
    if (uVar11 != 0) {
      uVar4 = 4 / uVar3;
    }
    uVar3 = 4 - uVar4 * uVar3;
    if (uVar3 != 0) {
      uStack_68 = (ulong)uVar3 & 0xff;
      local_70 = "BlockHeader::kHeaderAlignment % alignment";
      pcVar7 = "BlockHeader::kHeaderAlignment % alignment == 0u";
      goto LAB_00a83e04;
    }
  }
  else {
    uStack_68 = param_3 & 3;
    if (uStack_68 != 0) {
      local_70 = "alignment % BlockHeader::kHeaderAlignment";
      pcVar7 = "alignment % BlockHeader::kHeaderAlignment == 0u";
      goto LAB_00a83e04;
    }
  }
  FUN_01910b30(param_1 + 0x50);
  puVar12 = *(uint **)(param_1 + 0x90);
  if (*(uint **)(param_1 + 0x88) != puVar12) {
    puVar1 = *(uint **)(param_1 + 0x88);
    puVar5 = (uint *)0x0;
    lVar15 = 0;
    uVar11 = 0xffffffffffffffff;
    do {
      while (uVar20 = uVar11, lVar19 = lVar15, puVar18 = puVar5, puVar17 = puVar1,
            *(char *)((long)puVar17 + 9) == '\0') {
                    /* try { // try from 00a83b88 to 00a83b93 has its CatchHandler @ 00a83e90 */
        lVar15 = FUN_00a83858(param_1,puVar17 + 3,param_3 & 0xffffffff);
        uVar11 = (ulong)*puVar17;
        puVar12 = *(uint **)(param_1 + 0x90);
        puVar1 = (uint *)((long)puVar17 + uVar11);
        if (puVar12 == puVar1) {
          if ((uVar11 < uVar20) && ((uint *)(lVar15 + param_2) <= puVar1)) goto LAB_00a83c08;
          goto LAB_00a83bfc;
        }
        puVar14 = puVar1;
        if (*(char *)((long)puVar1 + 9) != '\0') {
          puVar14 = (uint *)((long)puVar1 - (ulong)(byte)puVar1[2]);
        }
        puVar5 = puVar17;
        if (uVar20 <= uVar11 || puVar14 < (uint *)(lVar15 + param_2)) {
          puVar5 = puVar18;
          lVar15 = lVar19;
          uVar11 = uVar20;
        }
      }
      puVar1 = (uint *)((long)puVar17 + (ulong)*puVar17);
      puVar5 = puVar18;
      lVar15 = lVar19;
      uVar11 = uVar20;
    } while (puVar12 != (uint *)((long)puVar17 + (ulong)*puVar17));
LAB_00a83bfc:
    lVar15 = lVar19;
    puVar17 = puVar18;
    if (puVar18 != (uint *)0x0) {
LAB_00a83c08:
      uVar3 = *puVar17;
      uVar4 = puVar17[1];
      piVar16 = (int *)(lVar15 + -0xc);
      piVar9 = (int *)((long)puVar17 - (ulong)uVar4);
      piVar2 = (int *)0x0;
      if ((uVar4 == 0) || (piVar2 = piVar9, *(char *)((long)piVar9 + 9) != '\0')) {
        uStack_68 = (long)piVar16 - (long)puVar17;
        *(undefined1 *)(lVar15 + -3) = 1;
        iVar10 = (int)uStack_68;
        if (iVar10 < 0) {
          uStack_68 = (ulong)iVar10;
          local_70 = "offset";
          local_60 = "std::numeric_limits<decltype(alignPaddingSize_)>::min()";
          uStack_58 = 0;
                    /* try { // try from 00a83e34 to 00a83e8b has its CatchHandler @ 00a83e94 */
                    /* WARNING: Subroutine does not return */
          FUN_006ee780("offset >= std::numeric_limits<decltype(alignPaddingSize_)>::min()",&local_70
                       ,&DAT_0040e0d9,0);
        }
        if (0xff < iVar10) {
          uStack_68 = uStack_68 & 0xffffffff;
          local_70 = "offset";
          local_60 = "std::numeric_limits<decltype(alignPaddingSize_)>::max()";
          uStack_58 = 0xff;
                    /* WARNING: Subroutine does not return */
          FUN_006ee780("offset <= std::numeric_limits<decltype(alignPaddingSize_)>::max()",&local_70
                       ,&DAT_0040e0d9,0);
        }
        *(char *)(lVar15 + -4) = (char)uStack_68;
        puVar12 = *(uint **)(param_1 + 0x88);
        piVar9 = piVar2;
      }
      else {
        *(undefined1 *)(lVar15 + -3) = 1;
        *(undefined1 *)(lVar15 + -4) = 0;
        puVar12 = *(uint **)(param_1 + 0x88);
      }
      if (puVar17 == puVar12) {
        *(int **)(param_1 + 0x88) = piVar16;
      }
      iVar10 = (int)piVar16;
      if ((uVar4 != 0) && (*(int **)(param_1 + 0x90) != piVar9)) {
        *piVar9 = iVar10 - (int)piVar9;
      }
      if (*(int **)(param_1 + 0x90) != piVar16) {
        iVar8 = 0;
        if (uVar4 != 0) {
          iVar8 = iVar10 - (int)piVar9;
        }
        *(int *)(lVar15 + -8) = iVar8;
      }
                    /* try { // try from 00a83c8c to 00a83c97 has its CatchHandler @ 00a83e8c */
      piVar9 = (int *)FUN_00a83858(param_1,lVar15 + param_2,4);
      piVar2 = (int *)((long)puVar17 + (ulong)uVar3);
      piVar13 = piVar2;
      if ((*(int **)(param_1 + 0x90) != piVar2) && (*(char *)((long)piVar2 + 9) != '\0')) {
        piVar13 = (int *)((long)piVar2 - (ulong)*(byte *)(piVar2 + 2));
      }
      iVar8 = (int)piVar2;
      if (piVar9 + 3 < piVar13) {
        *(undefined2 *)(piVar9 + 2) = 0;
        iVar6 = (int)piVar9;
        if (*(int **)(param_1 + 0x90) != piVar16) {
          *piVar16 = iVar6 - iVar10;
          piVar16 = *(int **)(param_1 + 0x90);
        }
        if ((piVar16 != piVar9) && (piVar9[1] = iVar6 - iVar10, *(int **)(param_1 + 0x90) != piVar9)
           ) {
          *piVar9 = iVar8 - iVar6;
          piVar9 = *(int **)(param_1 + 0x90);
        }
      }
      else {
        iVar6 = iVar10;
        piVar9 = piVar16;
        if (*(int **)(param_1 + 0x90) != piVar16) {
          *piVar16 = iVar8 - iVar10;
          piVar9 = *(int **)(param_1 + 0x90);
        }
      }
      if (piVar9 != piVar2) {
        piVar2[1] = iVar8 - iVar6;
      }
      goto LAB_00a83d98;
    }
  }
  lVar15 = 0;
LAB_00a83d98:
  FUN_01910b6c(param_1 + 0x50);
  return lVar15;
}


// ==== 008c6348  FUN_008c6348  size=348

void FUN_008c6348(long param_1,undefined4 param_2,undefined8 param_3,ulong param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,long param_12,
                 undefined8 param_13,undefined8 param_14,int *param_15,undefined8 param_16,
                 undefined8 param_17)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  
  lVar5 = *(long *)(param_1 + 0x28) - *(long *)(param_1 + 0x18);
  if ((lVar5 != -4) && ((lVar6 = *(long *)(param_1 + 0x10), lVar6 != 0 || (lVar5 == 0)))) {
    iVar3 = FUN_0090a8fc(param_4,param_5,param_6,param_7,param_9,param_10,lVar5 >> 2,lVar6,param_13,
                         param_14,param_1 + 0x18);
    *param_15 = iVar3;
    if (iVar3 == 0) {
      if ((PTR_PTR_0199a538[0x10] & 0xe) != 0) {
        thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199a538,*(undefined8 *)(PTR_PTR_0199a538 + 8),
                           "All patch warpings have failed. Abort matcher.",0x2e);
        return;
      }
    }
    else {
      FUN_008c64a4(param_17,*(undefined4 *)(param_1 + 0x30),param_3,param_2,param_14,lVar6,
                   param_4 & 0xffffffff,param_12);
      uVar2 = DAT_00418cd0;
      lVar5 = *(long *)(param_1 + 0x18);
      if (*(long *)(param_1 + 0x20) != lVar5) {
        uVar4 = 0;
        do {
          lVar6 = uVar4 * 4;
          uVar4 = uVar4 + 1;
          puVar1 = (undefined8 *)(param_12 + (long)*(int *)(lVar5 + lVar6) * 0x10);
          *puVar1 = 0;
          puVar1[1] = uVar2;
          lVar5 = *(long *)(param_1 + 0x18);
        } while (uVar4 < (ulong)(*(long *)(param_1 + 0x20) - lVar5 >> 2));
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 008c7d00  FUN_008c7d00  size=1588

void FUN_008c7d00(long param_1,long param_2,long param_3,ulong param_4,long param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,long param_9,undefined8 param_10
                 ,undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
                 undefined8 param_15,long *param_16,long param_17)

{
  long *plVar1;
  undefined8 *puVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  long *plVar9;
  bool bVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined4 *puVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  int *piVar18;
  undefined8 uVar19;
  long lVar20;
  ulong uVar21;
  long *plVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined4 local_9c;
  void *local_98;
  void *local_90;
  long local_80;
  long *local_78;
  
  if (param_2 != 0) {
    lVar13 = 0;
    lVar20 = param_2;
    do {
      puVar2 = (undefined8 *)(param_3 + lVar13);
      lVar20 = lVar20 + -1;
      puVar14 = (undefined4 *)(*(long *)(param_1 + 0xf8) + lVar13);
      lVar13 = lVar13 + 0x20;
      *puVar14 = *(undefined4 *)(puVar2 + 1);
      puVar14[1] = *(undefined4 *)((long)puVar2 + 0xc);
      puVar14[2] = *(undefined4 *)(puVar2 + 2);
      *(undefined8 *)(puVar14 + 4) = *puVar2;
      puVar14[6] = *(int *)((long)puVar2 + 0xc) * *(int *)(puVar2 + 2);
    } while (lVar20 != 0);
  }
  FUN_00997f84(&local_80,0);
  plVar22 = local_78;
  if (local_80 == 0) {
    lVar13 = *(long *)(param_1 + 0x30);
    plVar22 = *(long **)(param_1 + 0x38);
    if (plVar22 != (long *)0x0) {
      FUN_0192a820(1,plVar22 + 1);
    }
    plVar9 = local_78;
    local_80 = lVar13;
    if ((local_78 != (long *)0x0) &&
       (plVar1 = local_78 + 1, local_78 = plVar22, lVar13 = FUN_0192a880(0xffffffffffffffff,plVar1),
       plVar22 = local_78, lVar13 == 0)) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      FUN_01910a4c(plVar9);
      plVar22 = local_78;
    }
  }
  local_78 = plVar22;
  lVar13 = local_80;
  if (param_4 != 0) {
    uVar17 = 0;
    piVar18 = (int *)(param_5 + 0xc);
    lVar20 = param_4 * 0x38;
    do {
      while( true ) {
        uVar21 = *(ulong *)(piVar18 + -3);
                    /* try { // try from 008c7dfc to 008c7e17 has its CatchHandler @ 008c8368 */
        uVar11 = thunk_FUN_00a82a8c(lVar13);
        if (((uVar21 < uVar11) || (lVar12 = thunk_FUN_00a82ac4(lVar13), uVar11 + lVar12 <= uVar21))
           || ((int)uVar21 - (int)uVar11 < 0)) break;
        lVar20 = lVar20 + -0x38;
        piVar18 = piVar18 + 0xe;
        if (lVar20 == 0) goto LAB_008c7e40;
      }
      uVar17 = piVar18[-1] * *piVar18 + uVar17;
      lVar20 = lVar20 + -0x38;
      piVar18 = piVar18 + 0xe;
    } while (lVar20 != 0);
LAB_008c7e40:
    if (1600000 < uVar17) {
      if ((PTR_PTR_0199a538[0x10] & 0xf) != 0) {
                    /* try { // try from 008c8238 to 008c824b has its CatchHandler @ 008c8334 */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a538,*(undefined8 *)(PTR_PTR_0199a538 + 8),
                           "Query images will not fit in dspImages, falling back to separate warp",
                           0x45);
      }
      if ((((param_9 != -1) && ((lVar13 = *(long *)(param_1 + 0x10), param_9 == 0 || (lVar13 != 0)))
           ) && (param_2 != -1)) &&
         ((lVar20 = *(long *)(param_1 + 0xf8), param_2 == 0 || (lVar20 != 0)))) {
        uVar19 = *(undefined8 *)(param_1 + 0xd0);
                    /* try { // try from 008c8280 to 008c828b has its CatchHandler @ 008c8354 */
        FUN_0071175c(&local_98,param_1 + 0x18);
                    /* try { // try from 008c828c to 008c82cb has its CatchHandler @ 008c8338 */
        FUN_008c9af8(param_2,lVar20,param_4,param_5,param_6,param_7,param_9,param_10,param_11,
                     param_12,param_13,param_14,param_15,param_16,param_17,uVar19,param_9,lVar13,
                     &local_98);
        if (local_98 != (void *)0x0) {
          local_90 = local_98;
          free(local_98);
        }
        goto LAB_008c82dc;
      }
      goto LAB_008c8330;
    }
  }
  lVar20 = *(long *)(param_1 + 0x58);
  uVar11 = (ulong)(int)param_4;
  lVar13 = *(long *)(param_1 + 0x60) - lVar20 >> 3;
  bVar10 = uVar11 < (ulong)(lVar13 * -0x3333333333333333);
  lVar13 = uVar11 + lVar13 * 0x3333333333333333;
  if (bVar10 || lVar13 == 0) {
    if (bVar10) {
      *(ulong *)(param_1 + 0x60) = lVar20 + uVar11 * 0x28;
    }
  }
  else {
                    /* try { // try from 008c7e80 to 008c7e83 has its CatchHandler @ 008c835c */
    FUN_008c88f4((long *)(param_1 + 0x58),lVar13);
  }
  plVar22 = (long *)(param_1 + 0x80);
  lVar13 = *(long *)(param_1 + 0x88) - *plVar22 >> 2;
  bVar10 = uVar11 < (ulong)(lVar13 * -0x3333333333333333);
  lVar13 = uVar11 + lVar13 * 0x3333333333333333;
  if (bVar10 || lVar13 == 0) {
    if (bVar10) {
      *(ulong *)(param_1 + 0x88) = *plVar22 + uVar11 * 0x14;
    }
  }
  else {
                    /* try { // try from 008c7f0c to 008c7f13 has its CatchHandler @ 008c835c */
    FUN_008c8ab0(plVar22,lVar13);
  }
  dVar8 = DAT_00418d58;
  dVar7 = DAT_00418cc8;
  local_9c = 0;
  if (0 < (int)param_4) {
    lVar13 = 0;
    lVar12 = 0;
    lVar20 = 0;
    do {
      if (*(int *)(param_16[2] + lVar20) == 0) {
        pfVar3 = (float *)(param_7 + lVar13);
        fVar25 = *pfVar3;
        fVar23 = (float)*(undefined8 *)(pfVar3 + 1);
        fVar24 = (float)((ulong)*(undefined8 *)(pfVar3 + 1) >> 0x20);
        dVar6 = (double)fVar25 * (double)pfVar3[3] - (double)fVar23 * (double)fVar24;
        if ((dVar7 <= dVar6) || (dVar6 <= dVar8)) {
          pfVar4 = (float *)(*plVar22 + lVar13);
          *pfVar4 = (float)((double)pfVar3[3] / dVar6);
          *(ulong *)(pfVar4 + 1) =
               CONCAT44((float)((double)-fVar24 / dVar6),(float)((double)-fVar23 / dVar6));
          pfVar4[3] = (float)((double)fVar25 / dVar6);
          *(undefined1 *)(pfVar4 + 4) = *(undefined1 *)(pfVar3 + 4);
          *(undefined1 *)((long)pfVar4 + 0x11) = *(undefined1 *)(param_5 + 0x30);
          *(undefined4 *)(param_16[2] + lVar20) = 0;
          iVar5 = *(int *)(param_16[2] + lVar20);
        }
        else {
          *(undefined4 *)(param_16[2] + lVar20) = 0x13;
          iVar5 = *(int *)(param_16[2] + lVar20);
        }
                    /* try { // try from 008c8048 to 008c805b has its CatchHandler @ 008c8364 */
        if ((iVar5 == 0) &&
           (uVar11 = FUN_008c83a4(param_1,local_80,param_5,*(long *)(param_1 + 0x58) + lVar12,
                                  param_1 + 0xa8,&local_9c), (uVar11 & 1) == 0)) goto LAB_008c82dc;
      }
      lVar13 = lVar13 + 0x14;
      lVar20 = lVar20 + 4;
      param_5 = param_5 + 0x38;
      lVar12 = lVar12 + 0x28;
    } while (((param_4 & 0xffffffff) + (param_4 & 0xffffffff) * 4) * 4 - lVar13 != 0);
  }
  puVar14 = *(undefined4 **)(param_1 + 0xd0);
  *puVar14 = *(undefined4 *)(param_17 + 4);
  puVar14[1] = *(undefined4 *)(param_17 + 8);
  puVar14[2] = *(undefined4 *)(param_17 + 0xc);
  puVar14[3] = *(undefined4 *)(param_17 + 0x10);
  puVar14[4] = *(undefined4 *)(param_17 + 0x14);
  puVar14[5] = *(undefined4 *)(param_17 + 0x1c);
  puVar14[6] = *(undefined4 *)(param_17 + 0x20);
  puVar14[7] = *(undefined4 *)(param_17 + 0x24);
  puVar14[8] = *(undefined4 *)(param_17 + 0x28);
  puVar14[9] = *(undefined4 *)(param_17 + 0x2c);
  puVar14[10] = *(undefined4 *)(param_17 + 0x30);
  puVar14[0xb] = *(undefined4 *)(param_17 + 0x34);
  puVar14[0xc] = *(undefined4 *)(param_17 + 0x38);
  puVar14[0xd] = *(undefined4 *)(param_17 + 0x3c);
  puVar14[0xe] = *(undefined4 *)(param_17 + 0x18);
  *(undefined1 *)(puVar14 + 0xf) = *(undefined1 *)(param_17 + 0x40);
                    /* try { // try from 008c80f0 to 008c80ff has its CatchHandler @ 008c8360 */
  lVar13 = thunk_FUN_00a82a8c(local_80);
  lVar20 = thunk_FUN_00a82ac4(local_80);
  if ((lVar20 != -1) && ((lVar13 != 0 || (lVar20 == 0)))) {
    lVar12 = *(long *)(param_1 + 0x58);
    lVar15 = *(long *)(param_1 + 0x60) - lVar12;
    if ((lVar15 != -0x28) && ((lVar12 != 0 || (lVar15 == 0)))) {
      lVar16 = *(long *)(param_1 + 0x88) - *(long *)(param_1 + 0x80);
      if ((((lVar16 != -0x14) &&
           ((((*(long *)(param_1 + 0x80) != 0 || (lVar16 == 0)) && ((int)param_16[1] != -1)) &&
            ((*param_16 != 0 || ((int)param_16[1] == 0)))))) && ((int)param_16[4] != -1)) &&
         ((((param_16[3] != 0 || ((int)param_16[4] == 0)) &&
           ((param_4 << 0x20 != -0x100000000 &&
            (((param_4 << 0x20 == 0 || (param_16[2] != 0)) && (param_2 != -1)))))) &&
          ((param_2 == 0 || (*(long *)(param_1 + 0xf8) != 0)))))) {
                    /* try { // try from 008c81cc to 008c821b has its CatchHandler @ 008c8358 */
        FUN_00b0f27c(lVar20,lVar13,(lVar15 >> 3) * -0x3333333333333333,lVar12,
                     (lVar16 >> 2) * -0x3333333333333333);
LAB_008c82dc:
        plVar22 = local_78;
        if ((local_78 != (long *)0x0) &&
           (lVar13 = FUN_0192a880(0xffffffffffffffff,local_78 + 1), lVar13 == 0)) {
          (**(code **)(*plVar22 + 0x10))(plVar22);
          FUN_01910a4c(plVar22);
        }
        return;
      }
    }
  }
LAB_008c8330:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 008c83a4  FUN_008c83a4  size=496

undefined8
FUN_008c83a4(undefined8 param_1,undefined8 param_2,ulong *param_3,undefined4 *param_4,long *param_5,
            int *param_6)

{
  void *__dest;
  int iVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  void *pvVar6;
  ulong uVar7;
  void *__dest_00;
  
  param_4[7] = (int)param_3[5];
  param_4[8] = *(undefined4 *)((long)param_3 + 0x2c);
  *(char *)(param_4 + 9) = (char)param_3[6];
  *(undefined1 *)((long)param_4 + 0x25) = *(undefined1 *)((long)param_3 + 0x31);
  param_4[5] = (int)param_3[4];
  param_4[6] = *(undefined4 *)((long)param_3 + 0x24);
  *param_4 = (int)param_3[1];
  param_4[1] = *(undefined4 *)((long)param_3 + 0xc);
  uVar7 = *param_3;
  uVar3 = thunk_FUN_00a82a8c(param_2);
  if (((uVar7 < uVar3) || (lVar4 = thunk_FUN_00a82ac4(param_2), uVar3 + lVar4 <= uVar7)) ||
     (iVar5 = (int)uVar7 - (int)uVar3, iVar5 < 0)) {
    lVar4 = (long)(int)param_3[1] * (long)(int)param_3[2];
    if ((ulong)(param_5[2] - *param_5) < (ulong)(*param_6 + lVar4)) {
      if ((PTR_PTR_0199a538[0x10] & 0xf) != 0) {
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a538,*(undefined8 *)(PTR_PTR_0199a538 + 8),
                           "Patch exceeds allocated memory. Aborting matcher.",0x31);
        return 0;
      }
      return 0;
    }
    param_4[4] = (int)lVar4;
    param_4[2] = (int)param_3[1];
    iVar5 = *(int *)((long)param_3 + 0xc);
    uVar3 = param_3[2];
    iVar1 = (int)param_3[1];
    pvVar6 = (void *)*param_3;
    __dest = (void *)(*param_5 + (long)*param_6);
    iVar2 = iVar5 * iVar1;
    if ((int)uVar3 == iVar1) {
      memcpy(__dest,pvVar6,(long)iVar2);
    }
    else {
      __dest_00 = __dest;
      if (0 < iVar5) {
        do {
          memcpy(__dest_00,pvVar6,(long)iVar1);
          iVar5 = iVar5 + -1;
          pvVar6 = (void *)((long)pvVar6 + (long)(int)uVar3);
          __dest_00 = (void *)((long)__dest_00 + (long)iVar1);
        } while (iVar5 != 0);
      }
    }
    *param_6 = *param_6 + iVar2;
    pvVar6 = (void *)thunk_FUN_00a82a8c(param_2);
    if ((__dest < pvVar6) ||
       (lVar4 = thunk_FUN_00a82ac4(param_2), (void *)((long)pvVar6 + lVar4) <= __dest)) {
      iVar5 = -1;
    }
    else {
      iVar5 = (int)__dest - (int)pvVar6;
    }
  }
  else {
    param_4[4] = (int)param_3[2] * *(int *)((long)param_3 + 0xc);
    param_4[2] = (int)param_3[2];
  }
  param_4[3] = iVar5;
  return 1;
}


// ==== 008c9af8  FUN_008c9af8  size=516

void FUN_008c9af8(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,long param_10,undefined8 param_11,long param_12,int *param_13,
                 undefined8 param_14,long param_15,undefined4 *param_16,long param_17,long param_18,
                 long *param_19)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  undefined4 local_64;
  
  iVar4 = FUN_0090a8fc(param_3,param_4,param_5,param_6,param_7,param_8,param_17,param_18,param_11,
                       param_12,param_19);
  *param_13 = iVar4;
  if (iVar4 == 0) {
    if ((PTR_PTR_0199a538[0x10] & 0xe) == 0) {
      return;
    }
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199a538,*(undefined8 *)(PTR_PTR_0199a538 + 8),
                       "All patch warpings have failed. Abort matcher.",0x2e);
    return;
  }
  lVar5 = param_3 << 0x20;
  local_64 = 0;
  if (((lVar5 != -0x100000000) && ((lVar5 == 0 || (param_12 != 0)))) &&
     ((lVar5 == 0 || (param_10 != 0)))) {
    *param_16 = *(undefined4 *)(param_15 + 4);
    param_16[1] = *(undefined4 *)(param_15 + 8);
    param_16[2] = *(undefined4 *)(param_15 + 0xc);
    param_16[3] = *(undefined4 *)(param_15 + 0x10);
    param_16[4] = *(undefined4 *)(param_15 + 0x14);
    param_16[5] = *(undefined4 *)(param_15 + 0x1c);
    param_16[6] = *(undefined4 *)(param_15 + 0x20);
    param_16[7] = *(undefined4 *)(param_15 + 0x24);
    param_16[8] = *(undefined4 *)(param_15 + 0x28);
    param_16[9] = *(undefined4 *)(param_15 + 0x2c);
    param_16[10] = *(undefined4 *)(param_15 + 0x30);
    param_16[0xb] = *(undefined4 *)(param_15 + 0x34);
    param_16[0xc] = *(undefined4 *)(param_15 + 0x38);
    param_16[0xd] = *(undefined4 *)(param_15 + 0x3c);
    param_16[0xe] = *(undefined4 *)(param_15 + 0x18);
    *(undefined1 *)(param_16 + 0xf) = *(undefined1 *)(param_15 + 0x40);
    if ((param_17 != -1) && ((param_18 != 0 || (param_17 == 0)))) {
      FUN_00b0f064(param_16,param_1,param_2,(long)(int)param_3,param_12,param_17,param_18,&local_64,
                   (long)(int)param_3,param_10,0,0x100001f40);
      uVar3 = DAT_00418cd0;
      lVar5 = *param_19;
      if (param_19[1] == lVar5) {
        return;
      }
      uVar6 = 0;
      do {
        lVar1 = uVar6 * 4;
        uVar6 = uVar6 + 1;
        puVar2 = (undefined8 *)(param_10 + (long)*(int *)(lVar5 + lVar1) * 0x10);
        *puVar2 = 0;
        puVar2[1] = uVar3;
        lVar5 = *param_19;
      } while (uVar6 < (ulong)(param_19[1] - lVar5 >> 2));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00996824  FUN_00996824  size=988

void FUN_00996824(long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined *puVar1;
  char *pcVar2;
  long *plVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  byte local_90;
  char local_8f [8];
  undefined7 uStack_87;
  undefined4 uStack_80;
  uint uStack_7c;
  undefined1 auStack_78 [8];
  long *local_70;
  char *local_68;
  long *local_60;
  char *local_58;
  long *local_50;
  
  FUN_01910b30(param_1 + 0x1c);
                    /* try { // try from 00996854 to 00996857 has its CatchHandler @ 00996c78 */
  iVar4 = FUN_00b18198();
  puVar1 = PTR_PTR_0199b478;
  if (2 < (*(uint *)(PTR_PTR_0199b478 + 0x10) & 0xf)) {
                    /* try { // try from 00996880 to 009968a3 has its CatchHandler @ 00996c70 */
    FUN_00967898(PTR_PTR_0199b478,3,"{}: Hexagon ref count changed from {} to {}",0x2b,param_2,
                 param_3,(long)(iVar4 + -1),(long)iVar4);
  }
  if (iVar4 == 1) {
    if (2 < (*(uint *)(puVar1 + 0x10) & 0xf)) {
                    /* try { // try from 009968c0 to 009968d3 has its CatchHandler @ 00996c58 */
      thunk_FUN_01849690(3,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                         "Acquiring all Hexagon resources from Bolt SDK",0x2d);
    }
                    /* try { // try from 009968d4 to 009968db has its CatchHandler @ 00996c68 */
    iVar4 = FUN_00b162d0(param_4);
    if (iVar4 != 0) {
      local_60 = (long *)(long)iVar4;
      local_68 = "HexagonLoad(idlMask)";
      local_58 = "0";
      local_50 = (long *)0x0;
                    /* try { // try from 00996b58 to 00996b73 has its CatchHandler @ 00996c88 */
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("HexagonLoad(idlMask) == 0",&local_68,&DAT_0040e0d9,0);
    }
                    /* try { // try from 009968e0 to 009968e3 has its CatchHandler @ 00996c74 */
    iVar4 = FUN_00b18238();
    if ((iVar4 == 0x68) || (iVar4 == 0x27)) {
                    /* try { // try from 009968f4 to 009968fb has its CatchHandler @ 00996c60 */
      iVar4 = FUN_00b1811c(0xffff);
      if (iVar4 != 0) {
        local_60 = (long *)(long)iVar4;
        local_68 = "HexagonReinit()";
        local_58 = "0";
        local_50 = (long *)0x0;
                    /* try { // try from 00996bac to 00996bc7 has its CatchHandler @ 00996c80 */
                    /* WARNING: Subroutine does not return */
        FUN_006ee780("HexagonReinit() == 0",&local_68,&DAT_0040e0d9,0);
      }
                    /* try { // try from 00996900 to 00996903 has its CatchHandler @ 00996c5c */
      iVar4 = FUN_00b18238();
      if (iVar4 != 0) {
        local_60 = (long *)(long)iVar4;
        local_68 = "HexagonStart()";
        local_58 = "0";
        local_50 = (long *)0x0;
                    /* try { // try from 00996be4 to 00996bff has its CatchHandler @ 00996c7c */
                    /* WARNING: Subroutine does not return */
        FUN_006ee780("HexagonStart() == 0",&local_68,&DAT_0040e0d9,0);
      }
    }
                    /* try { // try from 00996908 to 0099690b has its CatchHandler @ 00996c74 */
    uVar5 = FUN_00b181d8();
    if ((uVar5 & 1) == 0) {
                    /* try { // try from 00996b74 to 00996b8f has its CatchHandler @ 00996c84 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(HexagonIsStarted())",&DAT_0040e0d9,0);
    }
                    /* try { // try from 00996910 to 00996917 has its CatchHandler @ 00996c64 */
    FUN_00b181e8(&local_68);
    plVar3 = local_60;
    pcVar2 = local_68;
    local_68 = (char *)0x0;
    local_60 = (long *)0x0;
    plVar7 = *(long **)(param_1 + 0x50);
    *(char **)(param_1 + 0x48) = pcVar2;
    *(long **)(param_1 + 0x50) = plVar3;
    if ((plVar7 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
    plVar3 = local_50;
    pcVar2 = local_58;
    local_58 = (char *)0x0;
    local_50 = (long *)0x0;
    plVar7 = *(long **)(param_1 + 0x60);
    *(char **)(param_1 + 0x58) = pcVar2;
    *(long **)(param_1 + 0x60) = plVar3;
    if ((plVar7 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
    plVar3 = local_50;
    if ((local_50 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,local_50 + 1), lVar6 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
    }
    plVar3 = local_60;
    if ((local_60 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,local_60 + 1), lVar6 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
    }
  }
  else {
                    /* try { // try from 009969f4 to 009969fb has its CatchHandler @ 00996c6c */
    iVar4 = FUN_00b17ec4(param_4);
    if (iVar4 != 0) {
      local_60 = (long *)(long)iVar4;
      local_68 = "HexagonCheck(idlMask)";
      local_58 = "0";
      local_50 = (long *)0x0;
                    /* try { // try from 00996b20 to 00996b3b has its CatchHandler @ 00996c8c */
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("HexagonCheck(idlMask) == 0",&local_68,&DAT_0040e0d9,0);
    }
  }
  iVar4 = *(int *)(param_1 + 0x18);
  *(int *)(param_1 + 0x18) = iVar4 + 1;
  if ((iVar4 == 0) && (*(char *)(param_1 + 0x44) == '\0')) {
    if (2 < (*(uint *)(puVar1 + 0x10) & 0xf)) {
                    /* try { // try from 00996a2c to 00996a3f has its CatchHandler @ 00996c00 */
      thunk_FUN_01849690(3,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                         "Acquiring memory pool resources from Bolt SDK",0x2d);
    }
    local_68 = (char *)CONCAT26(local_68._6_2_,0x11900000001);
                    /* try { // try from 00996a50 to 00996a57 has its CatchHandler @ 00996c54 */
    FUN_00a4b740(&local_68);
    local_90 = 0x26;
    uStack_87 = (undefined7)s_DEFAULT_HexagonPool_00393e86._8_8_;
    uStack_80 = CONCAT31(0x6c6f6f,SUB81(s_DEFAULT_HexagonPool_00393e86._8_8_,7));
    local_8f[0] = s_DEFAULT_HexagonPool_00393e86[0];
    local_8f[1] = s_DEFAULT_HexagonPool_00393e86[1];
    local_8f[2] = s_DEFAULT_HexagonPool_00393e86[2];
    local_8f[3] = s_DEFAULT_HexagonPool_00393e86[3];
    local_8f[4] = s_DEFAULT_HexagonPool_00393e86[4];
    local_8f[5] = s_DEFAULT_HexagonPool_00393e86[5];
    local_8f[6] = s_DEFAULT_HexagonPool_00393e86[6];
    local_8f[7] = s_DEFAULT_HexagonPool_00393e86[7];
    uStack_7c = uStack_7c & 0xffffff00;
                    /* try { // try from 00996a80 to 00996a8f has its CatchHandler @ 00996c3c */
    FUN_00996ca0(auStack_78,&local_68,&local_90);
                    /* try { // try from 00996a94 to 00996a9b has its CatchHandler @ 00996c04 */
    FUN_00a829a8(param_1 + 8,auStack_78);
    if ((local_70 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,local_70 + 1), lVar6 == 0)) {
      (**(code **)(*local_70 + 0x10))(local_70);
      FUN_01910a4c(local_70);
    }
    if ((local_90 & 1) != 0) {
      free((void *)CONCAT44(uStack_7c,uStack_80));
    }
    *(undefined1 *)(param_1 + 0x44) = 1;
  }
  FUN_01910b6c(param_1 + 0x1c);
  return;
}


// ==== 00996de4  FUN_00996de4  size=840

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00996de4(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  char *local_60;
  long *local_58;
  char *local_50;
  undefined8 uStack_48;
  
  FUN_01910b30(param_1 + 0x1c);
  puVar1 = PTR_PTR_0199b478;
  if (*(int *)(param_1 + 0x18) < 1) {
    if ((PTR_PTR_0199b478[0x10] & 0xf) != 0) {
                    /* try { // try from 00996ed4 to 00996ee7 has its CatchHandler @ 00997178 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199b478,*(undefined8 *)(PTR_PTR_0199b478 + 8),
                         "ERROR: HexagonManager::stop() called without corresponding ::start() call."
                         ,0x4a);
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x18) + -1;
    *(int *)(param_1 + 0x18) = iVar2;
    if ((iVar2 == 0) && (*(char *)(param_1 + 0x44) != '\0')) {
      if (2 < (*(uint *)(puVar1 + 0x10) & 0xf)) {
                    /* try { // try from 00996e4c to 00996e5f has its CatchHandler @ 00997130 */
        thunk_FUN_01849690(3,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                           "Releasing memory pool resources from Bolt SDK",0x2d);
        if (*(char *)(param_1 + 0x44) != '\x01') {
                    /* try { // try from 009970e0 to 009970fb has its CatchHandler @ 00997188 */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"(hexagonMemoryAllocated_)",&DAT_0040e0d9,0);
        }
      }
                    /* try { // try from 00996e70 to 00996e77 has its CatchHandler @ 00997170 */
      FUN_00a82a54(param_1 + 8);
                    /* try { // try from 00996e78 to 00996e7f has its CatchHandler @ 0099716c */
      FUN_00a82714(&local_60);
                    /* try { // try from 00996e80 to 00996e8b has its CatchHandler @ 00997134 */
      FUN_00a829a8(param_1 + 8,&local_60);
      if ((local_58 != (long *)0x0) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,local_58 + 1), lVar5 == 0)) {
        (**(code **)(*local_58 + 0x10))(local_58);
        FUN_01910a4c(local_58);
      }
      *(undefined1 *)(param_1 + 0x44) = 0;
    }
  }
                    /* try { // try from 00996eec to 00996eef has its CatchHandler @ 00997184 */
  iVar2 = FUN_00b18130();
  if (2 < (*(uint *)(puVar1 + 0x10) & 0xf)) {
                    /* try { // try from 00996f10 to 00996f33 has its CatchHandler @ 00997180 */
    FUN_00967898(PTR_PTR_0199b478,3,"{}: Hexagon ref count changed from {} to {}",0x2b,param_2,
                 param_3,(long)(iVar2 + 1),(long)iVar2);
  }
  if (iVar2 == 0) {
    if (2 < (*(uint *)(puVar1 + 0x10) & 0xf)) {
                    /* try { // try from 00996f6c to 00996f7f has its CatchHandler @ 00997174 */
      thunk_FUN_01849690(3,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                         "Releasing all Hexagon resources from Bolt SDK",0x2d);
    }
    local_58 = (long *)(long)*(int *)(param_1 + 0x18);
    if (*(int *)(param_1 + 0x18) != 0) {
      local_60 = "hexagonRefCount_";
      local_50 = "0";
      uStack_48 = 0;
                    /* try { // try from 009970c4 to 009970df has its CatchHandler @ 0099718c */
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("hexagonRefCount_ == 0",&local_60,&DAT_0040e0d9,0);
    }
                    /* try { // try from 00996f88 to 00996f8b has its CatchHandler @ 0099717c */
    iVar2 = FUN_00b18740();
    if ((iVar2 != 0) && ((PTR_PTR_01997190[0x10] & 0xf) != 0)) {
      if (((DAT_019bfec8 & 1) == 0) && (iVar4 = FUN_0192134c(&DAT_019bfec8), iVar4 != 0)) {
        DAT_019bfee0 = 0;
        DAT_019bfed8 = _UNK_0040ef08;
        DAT_019bfed0 = _DAT_0040ef00;
        FUN_01921464(&DAT_019bfec8);
      }
      lVar6 = FUN_018f5418();
      lVar5 = DAT_019bfed0;
      if ((lVar6 < DAT_019bfed0) ||
         (lVar6 = FUN_0192a4f0(DAT_019bfed0,DAT_019bfed8 + lVar6), lVar6 != lVar5)) {
        FUN_0192a790(1,&DAT_019bfee0);
      }
      else {
        uVar3 = FUN_0192a640(0,&DAT_019bfee0);
                    /* try { // try from 00997004 to 0099702b has its CatchHandler @ 0099712c */
        FUN_006bb260(PTR_PTR_01997190,1,
                     "{}: {}HexagonStop returned {} - swallowing the non-fatal error",0x3e,"boltlib"
                     ,7,uVar3,(long)iVar2);
      }
    }
    plVar7 = *(long **)(param_1 + 0x50);
    *(undefined8 *)(param_1 + 0x48) = 0;
    *(undefined8 *)(param_1 + 0x50) = 0;
    if ((plVar7 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar5 == 0)
       ) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
    plVar7 = *(long **)(param_1 + 0x60);
    *(undefined8 *)(param_1 + 0x58) = 0;
    *(undefined8 *)(param_1 + 0x60) = 0;
    if ((plVar7 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar5 == 0)
       ) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
  }
  FUN_01910b6c(param_1 + 0x1c);
  return;
}


// ==== 014da0b0  FUN_014da0b0  size=104

void FUN_014da0b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 ulong param_5,undefined2 param_6)

{
  long *plVar1;
  undefined8 uVar2;
  
  if ((param_5 & 1) == 0) {
    uVar2 = FUN_0182c208();
  }
  else {
    plVar1 = (long *)FUN_014d3334();
    uVar2 = (**(code **)(*plVar1 + 0x78))();
  }
  FUN_014d963c(param_1,param_2,param_3,uVar2,0x4001,param_4,param_6);
  return;
}


// ==== 00b7f384  FUN_00b7f384  size=336

void FUN_00b7f384(byte *param_1,undefined8 param_2,long param_3,long param_4)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  undefined8 local_30;
  long *local_28;
  
  FUN_01911874();
  if (param_4 < 0x989681) {
    param_4 = 10000000;
  }
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  *(long *)(param_1 + 0x18) = param_3;
  *(long *)(param_1 + 0x20) = param_4;
  if (param_3 - 1U < 3) {
                    /* try { // try from 00b7f3c4 to 00b7f3cb has its CatchHandler @ 00b7f488 */
    FUN_00b7f4d8(&local_30);
    plVar5 = local_28;
    uVar3 = local_30;
    local_30 = 0;
    local_28 = (long *)0x0;
    plVar4 = *(long **)(param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x28) = uVar3;
    *(long **)(param_1 + 0x30) = plVar5;
    if ((plVar4 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    plVar5 = local_28;
    if ((local_28 != (long *)0x0) &&
       (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
    iVar1 = FUN_0192a7f0(1,PTR_DAT_0199d668);
    if (iVar1 == 0) {
                    /* try { // try from 00b7f450 to 00b7f453 has its CatchHandler @ 00b7f484 */
      FUN_00b7f668(*(undefined8 *)(param_1 + 0x28));
    }
    return;
  }
                    /* try { // try from 00b7f464 to 00b7f483 has its CatchHandler @ 00b7f48c */
  uVar3 = FUN_006e9e20(1,"Priority::HIGH <= priority && priority <= Priority::LOW",
                       "StatelessFastRPC invalid priority {}",0x24,param_3);
                    /* catch() { ... } // from try @ 00b7f450 with catch @ 00b7f484 */
                    /* catch() { ... } // from try @ 00b7f464 with catch @ 00b7f48c */
  plVar5 = *(long **)(param_1 + 0x30);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar3);
}


// ==== 0087ee80  _INIT_109  size=1064

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_109(void)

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
  int iVar10;
  char *pcVar11;
  undefined8 *puVar12;
  ulong local_70;
  undefined8 uStack_68;
  char *local_60;
  byte local_50 [16];
  void *local_40;
  undefined8 *local_38;
  
  pcVar11 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00416ee8;
  uVar7 = _DAT_00416ee0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._0_8_;
  pcVar11[0x22] = '\0';
  DAT_019bb4e0 = pcVar11;
  pcVar11[0x20] = 'l';
  pcVar11[0x21] = 't';
  uRam00000000019bb4d8 = uVar8;
  _DAT_019bb4d0 = uVar7;
  *(undefined8 *)(pcVar11 + 8) = uVar2;
  *(undefined8 *)pcVar11 = uVar1;
  *(undefined8 *)(pcVar11 + 0x18) = uVar4;
  *(undefined8 *)(pcVar11 + 0x10) = uVar3;
                    /* try { // try from 0087eed4 to 0087efd3 has its CatchHandler @ 0087f310 */
  pcVar11 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00413ca8;
  uVar5 = _DAT_00413ca0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._0_8_;
  pcVar11[0x21] = '\0';
  DAT_019bb4f8 = pcVar11;
  pcVar11[0x20] = '2';
  uRam00000000019bb4f0 = uVar6;
  _DAT_019bb4e8 = uVar5;
  *(undefined8 *)(pcVar11 + 8) = uVar2;
  *(undefined8 *)pcVar11 = uVar1;
  *(undefined8 *)(pcVar11 + 0x18) = uVar4;
  *(undefined8 *)(pcVar11 + 0x10) = uVar3;
  pcVar11 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._0_8_;
  pcVar11[0x21] = '\0';
  uRam00000000019bb508 = uVar6;
  _DAT_019bb500 = uVar5;
  DAT_019bb510 = pcVar11;
  pcVar11[0x20] = '4';
  *(undefined8 *)(pcVar11 + 8) = uVar2;
  *(undefined8 *)pcVar11 = uVar1;
  *(undefined8 *)(pcVar11 + 0x18) = uVar4;
  *(undefined8 *)(pcVar11 + 0x10) = uVar3;
  pcVar11 = (char *)FUN_0068b3fc(0x30);
  uRam00000000019bb520 = _UNK_004121b8;
  _DAT_019bb518 = _DAT_004121b0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._0_8_;
  pcVar11[0x20] = '\0';
  DAT_019bb528 = pcVar11;
  *(undefined8 *)(pcVar11 + 8) = uVar2;
  *(undefined8 *)pcVar11 = uVar1;
  *(undefined8 *)(pcVar11 + 0x18) = uVar4;
  *(undefined8 *)(pcVar11 + 0x10) = uVar3;
  pcVar11 = (char *)FUN_0068b3fc(0x20);
  uRam00000000019bb538 = _UNK_00411918;
  _DAT_019bb530 = _DAT_00411910;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._23_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._0_8_;
  uVar2 = CONCAT71(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._16_7_,
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf]);
  uVar1 = CONCAT17(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf],
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._8_7_);
  pcVar11[0x1f] = '\0';
  DAT_019bb540 = pcVar11;
  *(undefined8 *)(pcVar11 + 0x17) = uVar4;
  *(undefined8 *)(pcVar11 + 0xf) = uVar2;
  *(undefined8 *)(pcVar11 + 8) = uVar1;
  *(undefined8 *)pcVar11 = uVar3;
  pcVar11 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._0_8_;
  DAT_019bb558 = pcVar11;
  pcVar11[0x20] = 'n';
  pcVar11[0x21] = 't';
  *(undefined8 *)(pcVar11 + 8) = uVar2;
  *(undefined8 *)pcVar11 = uVar1;
  *(undefined8 *)(pcVar11 + 0x18) = uVar4;
  *(undefined8 *)(pcVar11 + 0x10) = uVar3;
  pcVar11[0x22] = '\0';
  uRam00000000019bb550 = uVar8;
  _DAT_019bb548 = uVar7;
  __cxa_atexit(FUN_0087ecc8,0,&PTR_LOOP_0192cc20);
  pcVar11 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_0040fb98;
  uVar4 = _DAT_0040fb90;
  uVar3 = s_BoltSdkComputeUnitId_Ref_0039cf5a._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Ref_0039cf5a._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Ref_0039cf5a._0_8_;
  DAT_019bb570 = pcVar11;
  pcVar11[0x18] = '\0';
  uRam00000000019bb568 = uVar5;
  _DAT_019bb560 = uVar4;
  *(undefined8 *)(pcVar11 + 0x10) = uVar3;
  *(undefined8 *)(pcVar11 + 8) = uVar2;
  *(undefined8 *)pcVar11 = uVar1;
                    /* try { // try from 0087f058 to 0087f157 has its CatchHandler @ 0087f2dc */
  pcVar11 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cpu_003728e3._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cpu_003728e3._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cpu_003728e3._0_8_;
  pcVar11[0x18] = '\0';
  uRam00000000019bb580 = uVar5;
  _DAT_019bb578 = uVar4;
  DAT_019bb588 = pcVar11;
  *(undefined8 *)(pcVar11 + 0x10) = uVar3;
  *(undefined8 *)(pcVar11 + 8) = uVar2;
  *(undefined8 *)pcVar11 = uVar1;
  pcVar11 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Dsp_003868d1._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Dsp_003868d1._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Dsp_003868d1._0_8_;
  pcVar11[0x18] = '\0';
  uRam00000000019bb598 = uVar5;
  _DAT_019bb590 = uVar4;
  DAT_019bb5a0 = pcVar11;
  *(undefined8 *)(pcVar11 + 0x10) = uVar3;
  *(undefined8 *)(pcVar11 + 8) = uVar2;
  *(undefined8 *)pcVar11 = uVar1;
  pcVar11 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cvp_0038663d._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cvp_0038663d._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cvp_0038663d._0_8_;
  pcVar11[0x18] = '\0';
  uRam00000000019bb5b0 = uVar5;
  _DAT_019bb5a8 = uVar4;
  DAT_019bb5b8 = pcVar11;
  *(undefined8 *)(pcVar11 + 0x10) = uVar3;
  *(undefined8 *)(pcVar11 + 8) = uVar2;
  *(undefined8 *)pcVar11 = uVar1;
  pcVar11 = (char *)FUN_0068b3fc(0x20);
  uVar6 = _UNK_00416ed8;
  uVar5 = _DAT_00416ed0;
  uVar4 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._20_8_;
  uVar3 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._16_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._8_4_);
  pcVar11[0x1c] = '\0';
  uRam00000000019bb5c8 = uVar6;
  _DAT_019bb5c0 = uVar5;
  DAT_019bb5d0 = pcVar11;
  *(undefined8 *)(pcVar11 + 0x14) = uVar4;
  *(undefined8 *)(pcVar11 + 0xc) = uVar2;
  *(undefined8 *)(pcVar11 + 8) = uVar1;
  *(undefined8 *)pcVar11 = uVar3;
  pcVar11 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitIdMaxCount_00374ee3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._16_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._8_4_);
  DAT_019bb5e8 = pcVar11;
  *(undefined8 *)(pcVar11 + 0x14) = s_BoltSdkComputeUnitIdMaxCount_00374ee3._20_8_;
  *(undefined8 *)(pcVar11 + 0xc) = uVar2;
  *(undefined8 *)(pcVar11 + 8) = uVar1;
  *(undefined8 *)pcVar11 = uVar3;
  pcVar11[0x1c] = '\0';
  uRam00000000019bb5e0 = uVar6;
  _DAT_019bb5d8 = uVar5;
  __cxa_atexit(FUN_0087eda4,0,&PTR_LOOP_0192cc20);
  DAT_019bb4c4 = 0;
  local_60 = (char *)FUN_0068b3fc(0x20);
  uStack_68 = _UNK_004152a8;
  local_70 = _DAT_004152a0;
  uVar4 = s_pyramid_pool_allocator_boltcv_00372500._21_8_;
  uVar3 = s_pyramid_pool_allocator_boltcv_00372500._0_8_;
  uVar2 = CONCAT53(s_pyramid_pool_allocator_boltcv_00372500._16_5_,
                   s_pyramid_pool_allocator_boltcv_00372500._13_3_);
  uVar1 = CONCAT35(s_pyramid_pool_allocator_boltcv_00372500._13_3_,
                   s_pyramid_pool_allocator_boltcv_00372500._8_5_);
  local_60[0x1d] = '\0';
  DAT_019bb4c8 = &PTR_FUN_01936970;
  *(undefined8 *)(local_60 + 0x15) = uVar4;
  *(undefined8 *)(local_60 + 0xd) = uVar2;
  *(undefined8 *)(local_60 + 8) = uVar1;
  *(undefined8 *)local_60 = uVar3;
  if (((*PTR_DAT_0199a030 & 1) == 0) &&
     (iVar10 = FUN_0192134c(PTR_DAT_0199a030), puVar9 = PTR_DAT_0199a038, iVar10 != 0)) {
    puVar12 = (undefined8 *)(PTR_DAT_0199a038 + 8);
    *puVar12 = 0;
    *(undefined8 *)(puVar9 + 0x10) = 0;
    *(undefined8 **)puVar9 = puVar12;
    __cxa_atexit(PTR_FUN_0199a040,puVar9,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199a030);
  }
                    /* try { // try from 0087f1fc to 0087f207 has its CatchHandler @ 0087f2c0 */
  FUN_01911874(local_50,&local_70);
  local_38 = &DAT_019bb4c8;
                    /* try { // try from 0087f214 to 0087f227 has its CatchHandler @ 0087f2a8 */
  FUN_00878438(PTR_DAT_0199a038,local_50,local_50);
  if ((local_50[0] & 1) != 0) {
    free(local_40);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  return;
}


// ==== 008c6238  _INIT_131  size=64

void _INIT_131(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199a530;
  if ((*PTR_DAT_0199a530 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199a538);
    puVar2 = PTR_DAT_0199a540;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 008c6790  _INIT_132  size=56

void _INIT_132(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199a558;
  if ((*PTR_DAT_0199a558 & 1) == 0) {
    bVar3 = FUN_008c67c8();
    puVar2 = PTR_DAT_0199a560;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 008c5e90  _INIT_133  size=832

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_133(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00416ee8;
  uVar7 = _DAT_00416ee0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._0_8_;
  pcVar9[0x22] = '\0';
  DAT_019bbd20 = pcVar9;
  pcVar9[0x20] = 'l';
  pcVar9[0x21] = 't';
  uRam00000000019bbd18 = uVar8;
  _DAT_019bbd10 = uVar7;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
                    /* try { // try from 008c5ee4 to 008c5fe3 has its CatchHandler @ 008c6204 */
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00413ca8;
  uVar5 = _DAT_00413ca0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._0_8_;
  pcVar9[0x21] = '\0';
  DAT_019bbd38 = pcVar9;
  pcVar9[0x20] = '2';
  uRam00000000019bbd30 = uVar6;
  _DAT_019bbd28 = uVar5;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._0_8_;
  pcVar9[0x21] = '\0';
  uRam00000000019bbd48 = uVar6;
  _DAT_019bbd40 = uVar5;
  DAT_019bbd50 = pcVar9;
  pcVar9[0x20] = '4';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uRam00000000019bbd60 = _UNK_004121b8;
  _DAT_019bbd58 = _DAT_004121b0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._0_8_;
  pcVar9[0x20] = '\0';
  DAT_019bbd68 = pcVar9;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uRam00000000019bbd78 = _UNK_00411918;
  _DAT_019bbd70 = _DAT_00411910;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._23_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._0_8_;
  uVar2 = CONCAT71(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._16_7_,
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf]);
  uVar1 = CONCAT17(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf],
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._8_7_);
  pcVar9[0x1f] = '\0';
  DAT_019bbd80 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x17) = uVar4;
  *(undefined8 *)(pcVar9 + 0xf) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._0_8_;
  DAT_019bbd98 = pcVar9;
  pcVar9[0x20] = 'n';
  pcVar9[0x21] = 't';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9[0x22] = '\0';
  uRam00000000019bbd90 = uVar8;
  _DAT_019bbd88 = uVar7;
  __cxa_atexit(FUN_008c5cd8,0,&PTR_LOOP_0192cc20);
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_0040fb98;
  uVar4 = _DAT_0040fb90;
  uVar3 = s_BoltSdkComputeUnitId_Ref_0039cf5a._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Ref_0039cf5a._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Ref_0039cf5a._0_8_;
  DAT_019bbdb0 = pcVar9;
  pcVar9[0x18] = '\0';
  uRam00000000019bbda8 = uVar5;
  _DAT_019bbda0 = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
                    /* try { // try from 008c6068 to 008c6167 has its CatchHandler @ 008c61d0 */
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cpu_003728e3._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cpu_003728e3._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cpu_003728e3._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bbdc0 = uVar5;
  _DAT_019bbdb8 = uVar4;
  DAT_019bbdc8 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Dsp_003868d1._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Dsp_003868d1._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Dsp_003868d1._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bbdd8 = uVar5;
  _DAT_019bbdd0 = uVar4;
  DAT_019bbde0 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cvp_0038663d._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cvp_0038663d._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cvp_0038663d._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bbdf0 = uVar5;
  _DAT_019bbde8 = uVar4;
  DAT_019bbdf8 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar6 = _UNK_00416ed8;
  uVar5 = _DAT_00416ed0;
  uVar4 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._20_8_;
  uVar3 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._16_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._8_4_);
  pcVar9[0x1c] = '\0';
  uRam00000000019bbe08 = uVar6;
  _DAT_019bbe00 = uVar5;
  DAT_019bbe10 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = uVar4;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitIdMaxCount_00374ee3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._16_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._8_4_);
  DAT_019bbe28 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = s_BoltSdkComputeUnitIdMaxCount_00374ee3._20_8_;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9[0x1c] = '\0';
  uRam00000000019bbe20 = uVar6;
  _DAT_019bbe18 = uVar5;
  __cxa_atexit(FUN_008c5db4,0,&PTR_LOOP_0192cc20);
  DAT_019bbd04 = 0;
  return;
}


// ==== 008c86f0  _INIT_134  size=56

void _INIT_134(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199a598;
  if ((*PTR_DAT_0199a598 & 1) == 0) {
    bVar3 = FUN_008c8728();
    puVar2 = PTR_DAT_0199a5a0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 008c6b34  _INIT_135  size=820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_135(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00416ee8;
  uVar7 = _DAT_00416ee0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._0_8_;
  pcVar9[0x22] = '\0';
  DAT_019bbe50 = pcVar9;
  pcVar9[0x20] = 'l';
  pcVar9[0x21] = 't';
  uRam00000000019bbe48 = uVar8;
  _DAT_019bbe40 = uVar7;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
                    /* try { // try from 008c6b88 to 008c6c87 has its CatchHandler @ 008c6e9c */
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00413ca8;
  uVar5 = _DAT_00413ca0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._0_8_;
  pcVar9[0x21] = '\0';
  DAT_019bbe68 = pcVar9;
  pcVar9[0x20] = '2';
  uRam00000000019bbe60 = uVar6;
  _DAT_019bbe58 = uVar5;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._0_8_;
  pcVar9[0x21] = '\0';
  uRam00000000019bbe78 = uVar6;
  _DAT_019bbe70 = uVar5;
  DAT_019bbe80 = pcVar9;
  pcVar9[0x20] = '4';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uRam00000000019bbe90 = _UNK_004121b8;
  _DAT_019bbe88 = _DAT_004121b0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._0_8_;
  pcVar9[0x20] = '\0';
  DAT_019bbe98 = pcVar9;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uRam00000000019bbea8 = _UNK_00411918;
  _DAT_019bbea0 = _DAT_00411910;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._23_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._0_8_;
  uVar2 = CONCAT71(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._16_7_,
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf]);
  uVar1 = CONCAT17(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf],
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._8_7_);
  pcVar9[0x1f] = '\0';
  DAT_019bbeb0 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x17) = uVar4;
  *(undefined8 *)(pcVar9 + 0xf) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._0_8_;
  DAT_019bbec8 = pcVar9;
  pcVar9[0x20] = 'n';
  pcVar9[0x21] = 't';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9[0x22] = '\0';
  uRam00000000019bbec0 = uVar8;
  _DAT_019bbeb8 = uVar7;
  __cxa_atexit(FUN_008c697c,0,&PTR_LOOP_0192cc20);
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_0040fb98;
  uVar4 = _DAT_0040fb90;
  uVar3 = s_BoltSdkComputeUnitId_Ref_0039cf5a._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Ref_0039cf5a._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Ref_0039cf5a._0_8_;
  DAT_019bbee0 = pcVar9;
  pcVar9[0x18] = '\0';
  uRam00000000019bbed8 = uVar5;
  _DAT_019bbed0 = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
                    /* try { // try from 008c6d0c to 008c6e0b has its CatchHandler @ 008c6e68 */
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cpu_003728e3._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cpu_003728e3._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cpu_003728e3._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bbef0 = uVar5;
  _DAT_019bbee8 = uVar4;
  DAT_019bbef8 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Dsp_003868d1._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Dsp_003868d1._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Dsp_003868d1._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bbf08 = uVar5;
  _DAT_019bbf00 = uVar4;
  DAT_019bbf10 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cvp_0038663d._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cvp_0038663d._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cvp_0038663d._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bbf20 = uVar5;
  _DAT_019bbf18 = uVar4;
  DAT_019bbf28 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar6 = _UNK_00416ed8;
  uVar5 = _DAT_00416ed0;
  uVar4 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._20_8_;
  uVar3 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._16_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._8_4_);
  pcVar9[0x1c] = '\0';
  uRam00000000019bbf38 = uVar6;
  _DAT_019bbf30 = uVar5;
  DAT_019bbf40 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = uVar4;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitIdMaxCount_00374ee3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._16_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._8_4_);
  uRam00000000019bbf50 = uVar6;
  _DAT_019bbf48 = uVar5;
  DAT_019bbf58 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = s_BoltSdkComputeUnitIdMaxCount_00374ee3._20_8_;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9[0x1c] = '\0';
  __cxa_atexit(FUN_008c6a58,0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 008c8e24  _INIT_137  size=820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_137(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00416ee8;
  uVar7 = _DAT_00416ee0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._0_8_;
  pcVar9[0x22] = '\0';
  DAT_019bbf80 = pcVar9;
  pcVar9[0x20] = 'l';
  pcVar9[0x21] = 't';
  uRam00000000019bbf78 = uVar8;
  _DAT_019bbf70 = uVar7;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
                    /* try { // try from 008c8e78 to 008c8f77 has its CatchHandler @ 008c918c */
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00413ca8;
  uVar5 = _DAT_00413ca0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._0_8_;
  pcVar9[0x21] = '\0';
  DAT_019bbf98 = pcVar9;
  pcVar9[0x20] = '2';
  uRam00000000019bbf90 = uVar6;
  _DAT_019bbf88 = uVar5;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._0_8_;
  pcVar9[0x21] = '\0';
  uRam00000000019bbfa8 = uVar6;
  _DAT_019bbfa0 = uVar5;
  DAT_019bbfb0 = pcVar9;
  pcVar9[0x20] = '4';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uRam00000000019bbfc0 = _UNK_004121b8;
  _DAT_019bbfb8 = _DAT_004121b0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._0_8_;
  pcVar9[0x20] = '\0';
  DAT_019bbfc8 = pcVar9;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uRam00000000019bbfd8 = _UNK_00411918;
  _DAT_019bbfd0 = _DAT_00411910;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._23_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._0_8_;
  uVar2 = CONCAT71(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._16_7_,
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf]);
  uVar1 = CONCAT17(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf],
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._8_7_);
  pcVar9[0x1f] = '\0';
  DAT_019bbfe0 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x17) = uVar4;
  *(undefined8 *)(pcVar9 + 0xf) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._0_8_;
  DAT_019bbff8 = pcVar9;
  pcVar9[0x20] = 'n';
  pcVar9[0x21] = 't';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9[0x22] = '\0';
  uRam00000000019bbff0 = uVar8;
  _DAT_019bbfe8 = uVar7;
  __cxa_atexit(FUN_008c8c6c,0,&PTR_LOOP_0192cc20);
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_0040fb98;
  uVar4 = _DAT_0040fb90;
  uVar3 = s_BoltSdkComputeUnitId_Ref_0039cf5a._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Ref_0039cf5a._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Ref_0039cf5a._0_8_;
  DAT_019bc010 = pcVar9;
  pcVar9[0x18] = '\0';
  uRam00000000019bc008 = uVar5;
  _DAT_019bc000 = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
                    /* try { // try from 008c8ffc to 008c90fb has its CatchHandler @ 008c9158 */
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cpu_003728e3._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cpu_003728e3._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cpu_003728e3._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bc020 = uVar5;
  _DAT_019bc018 = uVar4;
  DAT_019bc028 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Dsp_003868d1._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Dsp_003868d1._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Dsp_003868d1._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bc038 = uVar5;
  _DAT_019bc030 = uVar4;
  DAT_019bc040 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cvp_0038663d._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cvp_0038663d._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cvp_0038663d._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bc050 = uVar5;
  _DAT_019bc048 = uVar4;
  DAT_019bc058 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar6 = _UNK_00416ed8;
  uVar5 = _DAT_00416ed0;
  uVar4 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._20_8_;
  uVar3 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._16_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._8_4_);
  pcVar9[0x1c] = '\0';
  uRam00000000019bc068 = uVar6;
  _DAT_019bc060 = uVar5;
  DAT_019bc070 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = uVar4;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitIdMaxCount_00374ee3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._16_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._8_4_);
  uRam00000000019bc080 = uVar6;
  _DAT_019bc078 = uVar5;
  DAT_019bc088 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = s_BoltSdkComputeUnitIdMaxCount_00374ee3._20_8_;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9[0x1c] = '\0';
  __cxa_atexit(FUN_008c8d48,0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 008d8040  _INIT_143  size=820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_143(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00416ee8;
  uVar7 = _DAT_00416ee0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._0_8_;
  pcVar9[0x22] = '\0';
  DAT_019bc580 = pcVar9;
  pcVar9[0x20] = 'l';
  pcVar9[0x21] = 't';
  uRam00000000019bc578 = uVar8;
  _DAT_019bc570 = uVar7;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
                    /* try { // try from 008d8094 to 008d8193 has its CatchHandler @ 008d83a8 */
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00413ca8;
  uVar5 = _DAT_00413ca0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._0_8_;
  pcVar9[0x21] = '\0';
  DAT_019bc598 = pcVar9;
  pcVar9[0x20] = '2';
  uRam00000000019bc590 = uVar6;
  _DAT_019bc588 = uVar5;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._0_8_;
  pcVar9[0x21] = '\0';
  uRam00000000019bc5a8 = uVar6;
  _DAT_019bc5a0 = uVar5;
  DAT_019bc5b0 = pcVar9;
  pcVar9[0x20] = '4';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uRam00000000019bc5c0 = _UNK_004121b8;
  _DAT_019bc5b8 = _DAT_004121b0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._0_8_;
  pcVar9[0x20] = '\0';
  DAT_019bc5c8 = pcVar9;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uRam00000000019bc5d8 = _UNK_00411918;
  _DAT_019bc5d0 = _DAT_00411910;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._23_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._0_8_;
  uVar2 = CONCAT71(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._16_7_,
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf]);
  uVar1 = CONCAT17(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf],
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._8_7_);
  pcVar9[0x1f] = '\0';
  DAT_019bc5e0 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x17) = uVar4;
  *(undefined8 *)(pcVar9 + 0xf) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._0_8_;
  DAT_019bc5f8 = pcVar9;
  pcVar9[0x20] = 'n';
  pcVar9[0x21] = 't';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9[0x22] = '\0';
  uRam00000000019bc5f0 = uVar8;
  _DAT_019bc5e8 = uVar7;
  __cxa_atexit(FUN_008d7e88,0,&PTR_LOOP_0192cc20);
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_0040fb98;
  uVar4 = _DAT_0040fb90;
  uVar3 = s_BoltSdkComputeUnitId_Ref_0039cf5a._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Ref_0039cf5a._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Ref_0039cf5a._0_8_;
  DAT_019bc610 = pcVar9;
  pcVar9[0x18] = '\0';
  uRam00000000019bc608 = uVar5;
  _DAT_019bc600 = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
                    /* try { // try from 008d8218 to 008d8317 has its CatchHandler @ 008d8374 */
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cpu_003728e3._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cpu_003728e3._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cpu_003728e3._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bc620 = uVar5;
  _DAT_019bc618 = uVar4;
  DAT_019bc628 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Dsp_003868d1._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Dsp_003868d1._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Dsp_003868d1._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bc638 = uVar5;
  _DAT_019bc630 = uVar4;
  DAT_019bc640 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cvp_0038663d._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cvp_0038663d._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cvp_0038663d._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bc650 = uVar5;
  _DAT_019bc648 = uVar4;
  DAT_019bc658 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar6 = _UNK_00416ed8;
  uVar5 = _DAT_00416ed0;
  uVar4 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._20_8_;
  uVar3 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._16_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._8_4_);
  pcVar9[0x1c] = '\0';
  uRam00000000019bc668 = uVar6;
  _DAT_019bc660 = uVar5;
  DAT_019bc670 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = uVar4;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitIdMaxCount_00374ee3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._16_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._8_4_);
  uRam00000000019bc680 = uVar6;
  _DAT_019bc678 = uVar5;
  DAT_019bc688 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = s_BoltSdkComputeUnitIdMaxCount_00374ee3._20_8_;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9[0x1c] = '\0';
  __cxa_atexit(FUN_008d7f64,0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 008ddfb8  _INIT_144  size=1268

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_144(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  byte local_b0;
  char local_af [8];
  undefined2 local_a7;
  void *local_a0;
  undefined4 local_98;
  byte local_90;
  char local_8f [8];
  undefined7 uStack_87;
  char cStack_80;
  undefined2 uStack_7f;
  undefined5 uStack_7d;
  undefined4 local_78;
  byte local_70;
  undefined7 local_6f;
  undefined4 uStack_68;
  undefined1 local_64;
  void *local_60;
  undefined4 local_58;
  byte local_50;
  char local_4f [8];
  undefined4 local_47;
  undefined1 local_43;
  void *local_40;
  undefined4 local_38;
  
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00416ee8;
  uVar7 = _DAT_00416ee0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._0_8_;
  pcVar9[0x22] = '\0';
  DAT_019bc740 = pcVar9;
  pcVar9[0x20] = 'l';
  pcVar9[0x21] = 't';
  uRam00000000019bc738 = uVar8;
  _DAT_019bc730 = uVar7;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
                    /* try { // try from 008de00c to 008de10b has its CatchHandler @ 008de5a0 */
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00413ca8;
  uVar5 = _DAT_00413ca0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._0_8_;
  pcVar9[0x21] = '\0';
  DAT_019bc758 = pcVar9;
  pcVar9[0x20] = '2';
  uRam00000000019bc750 = uVar6;
  _DAT_019bc748 = uVar5;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._0_8_;
  pcVar9[0x21] = '\0';
  uRam00000000019bc768 = uVar6;
  _DAT_019bc760 = uVar5;
  DAT_019bc770 = pcVar9;
  pcVar9[0x20] = '4';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uRam00000000019bc780 = _UNK_004121b8;
  _DAT_019bc778 = _DAT_004121b0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._0_8_;
  pcVar9[0x20] = '\0';
  DAT_019bc788 = pcVar9;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uRam00000000019bc798 = _UNK_00411918;
  _DAT_019bc790 = _DAT_00411910;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._23_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._0_8_;
  uVar2 = CONCAT71(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._16_7_,
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf]);
  uVar1 = CONCAT17(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf],
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._8_7_);
  pcVar9[0x1f] = '\0';
  DAT_019bc7a0 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x17) = uVar4;
  *(undefined8 *)(pcVar9 + 0xf) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._0_8_;
  DAT_019bc7b8 = pcVar9;
  pcVar9[0x20] = 'n';
  pcVar9[0x21] = 't';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9[0x22] = '\0';
  uRam00000000019bc7b0 = uVar8;
  _DAT_019bc7a8 = uVar7;
  __cxa_atexit(FUN_008dde00,0,&PTR_LOOP_0192cc20);
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_0040fb98;
  uVar4 = _DAT_0040fb90;
  uVar3 = s_BoltSdkComputeUnitId_Ref_0039cf5a._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Ref_0039cf5a._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Ref_0039cf5a._0_8_;
  DAT_019bc7d0 = pcVar9;
  pcVar9[0x18] = '\0';
  uRam00000000019bc7c8 = uVar5;
  _DAT_019bc7c0 = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
                    /* try { // try from 008de190 to 008de28f has its CatchHandler @ 008de56c */
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cpu_003728e3._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cpu_003728e3._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cpu_003728e3._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bc7e0 = uVar5;
  _DAT_019bc7d8 = uVar4;
  DAT_019bc7e8 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Dsp_003868d1._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Dsp_003868d1._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Dsp_003868d1._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bc7f8 = uVar5;
  _DAT_019bc7f0 = uVar4;
  DAT_019bc800 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cvp_0038663d._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cvp_0038663d._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cvp_0038663d._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bc810 = uVar5;
  _DAT_019bc808 = uVar4;
  DAT_019bc818 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar6 = _UNK_00416ed8;
  uVar5 = _DAT_00416ed0;
  uVar4 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._20_8_;
  uVar3 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._16_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._8_4_);
  pcVar9[0x1c] = '\0';
  uRam00000000019bc828 = uVar6;
  _DAT_019bc820 = uVar5;
  DAT_019bc830 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = uVar4;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitIdMaxCount_00374ee3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._16_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._8_4_);
  DAT_019bc848 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = s_BoltSdkComputeUnitIdMaxCount_00374ee3._20_8_;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9[0x1c] = '\0';
  _DAT_019bc840 = uVar6;
  _DAT_019bc838 = uVar5;
  __cxa_atexit(FUN_008ddedc,0,&PTR_LOOP_0192cc20);
  __cxa_atexit(FUN_008de5cc,&DAT_019bc6e0,&PTR_LOOP_0192cc20);
  local_b0 = 0x12;
  local_a7 = 0x41;
  local_90 = 0x22;
  uRam00000000019bc710 = 0;
  DAT_019bc708 = 0;
  uRam00000000019bc720 = 0;
  DAT_019bc718 = 0;
  uStack_7f = 0x45;
  local_78 = 5;
  local_70 = 0x16;
  local_58 = 1;
  local_50 = 0x18;
  local_47 = 0x44494c41;
  local_38 = 2;
  local_af[0] = s_HTA_NN_PAD_NA_003b2714[4];
  local_af[1] = s_HTA_NN_PAD_NA_003b2714[5];
  local_af[2] = s_HTA_NN_PAD_NA_003b2714[6];
  local_af[3] = s_HTA_NN_PAD_NA_003b2714[7];
  local_af[4] = s_HTA_NN_PAD_NA_003b2714[8];
  local_af[5] = s_HTA_NN_PAD_NA_003b2714[9];
  local_af[6] = s_HTA_NN_PAD_NA_003b2714[10];
  local_af[7] = s_HTA_NN_PAD_NA_003b2714[0xb];
  local_6f = (undefined7)s_HTA_NN_PAD_SAME_003b1e15._4_8_;
  uStack_68 = CONCAT31(0x454d41,SUB81(s_HTA_NN_PAD_SAME_003b1e15._4_8_,7));
  local_98 = 0;
  local_64 = 0;
  local_43 = 0;
  local_4f[0] = s_HTA_NN_PAD_VALID_003b2297[4];
  local_4f[1] = s_HTA_NN_PAD_VALID_003b2297[5];
  local_4f[2] = s_HTA_NN_PAD_VALID_003b2297[6];
  local_4f[3] = s_HTA_NN_PAD_VALID_003b2297[7];
  local_4f[4] = s_HTA_NN_PAD_VALID_003b2297[8];
  local_4f[5] = s_HTA_NN_PAD_VALID_003b2297[9];
  local_4f[6] = s_HTA_NN_PAD_VALID_003b2297[10];
  local_4f[7] = s_HTA_NN_PAD_VALID_003b2297[0xb];
  uStack_87 = (undefined7)s_HTA_NN_PAD_SAME_CAFFE_003b2076._12_8_;
  cStack_80 = SUB81(s_HTA_NN_PAD_SAME_CAFFE_003b2076._12_8_,7);
  local_8f[0] = s_HTA_NN_PAD_SAME_CAFFE_003b2076[4];
  local_8f[1] = s_HTA_NN_PAD_SAME_CAFFE_003b2076[5];
  local_8f[2] = s_HTA_NN_PAD_SAME_CAFFE_003b2076[6];
  local_8f[3] = s_HTA_NN_PAD_SAME_CAFFE_003b2076[7];
  local_8f[4] = s_HTA_NN_PAD_SAME_CAFFE_003b2076[8];
  local_8f[5] = s_HTA_NN_PAD_SAME_CAFFE_003b2076[9];
  local_8f[6] = s_HTA_NN_PAD_SAME_CAFFE_003b2076[10];
  local_8f[7] = s_HTA_NN_PAD_SAME_CAFFE_003b2076[0xb];
  DAT_019bc728 = 0x3f800000;
                    /* try { // try from 008de3b8 to 008de403 has its CatchHandler @ 008de4ac */
  FUN_008e026c(&DAT_019bc708,&local_b0,&local_b0);
  FUN_008e026c(&DAT_019bc708,&local_90,&local_90);
  FUN_008e026c(&DAT_019bc708,&local_70,&local_70);
  FUN_008e026c(&DAT_019bc708,&local_50,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT53(uStack_7d,CONCAT21(uStack_7f,cStack_80)));
  }
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  __cxa_atexit(FUN_007701e0,&DAT_019bc708,&PTR_LOOP_0192cc20);
  __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199a730,&PTR_LOOP_0192cc20);
  return;
}


// ==== 00902848  _INIT_153  size=64

void _INIT_153(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199a8c0;
  if ((*PTR_DAT_0199a8c0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199a8c8);
    puVar2 = PTR_DAT_0199a8d0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00903394  _INIT_155  size=44

void _INIT_155(void)

{
  DAT_019bd668 = 0;
  DAT_019bd660 = &DAT_019bd668;
  DAT_019bd670 = 0;
  DAT_019bd678 = 0;
  __cxa_atexit(FUN_00902f7c,&DAT_019bd660,&PTR_LOOP_0192cc20);
  return;
}


// ==== 00903578  _INIT_156  size=820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_156(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00416ee8;
  uVar7 = _DAT_00416ee0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._0_8_;
  pcVar9[0x22] = '\0';
  DAT_019bd690 = pcVar9;
  pcVar9[0x20] = 'l';
  pcVar9[0x21] = 't';
  uRam00000000019bd688 = uVar8;
  _DAT_019bd680 = uVar7;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
                    /* try { // try from 009035cc to 009036cb has its CatchHandler @ 009038e0 */
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00413ca8;
  uVar5 = _DAT_00413ca0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._0_8_;
  pcVar9[0x21] = '\0';
  DAT_019bd6a8 = pcVar9;
  pcVar9[0x20] = '2';
  uRam00000000019bd6a0 = uVar6;
  _DAT_019bd698 = uVar5;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._0_8_;
  pcVar9[0x21] = '\0';
  uRam00000000019bd6b8 = uVar6;
  _DAT_019bd6b0 = uVar5;
  DAT_019bd6c0 = pcVar9;
  pcVar9[0x20] = '4';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uRam00000000019bd6d0 = _UNK_004121b8;
  _DAT_019bd6c8 = _DAT_004121b0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._0_8_;
  pcVar9[0x20] = '\0';
  DAT_019bd6d8 = pcVar9;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uRam00000000019bd6e8 = _UNK_00411918;
  _DAT_019bd6e0 = _DAT_00411910;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._23_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._0_8_;
  uVar2 = CONCAT71(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._16_7_,
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf]);
  uVar1 = CONCAT17(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf],
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._8_7_);
  pcVar9[0x1f] = '\0';
  DAT_019bd6f0 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x17) = uVar4;
  *(undefined8 *)(pcVar9 + 0xf) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._0_8_;
  DAT_019bd708 = pcVar9;
  pcVar9[0x20] = 'n';
  pcVar9[0x21] = 't';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9[0x22] = '\0';
  uRam00000000019bd700 = uVar8;
  _DAT_019bd6f8 = uVar7;
  __cxa_atexit(FUN_009033c0,0,&PTR_LOOP_0192cc20);
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_0040fb98;
  uVar4 = _DAT_0040fb90;
  uVar3 = s_BoltSdkComputeUnitId_Ref_0039cf5a._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Ref_0039cf5a._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Ref_0039cf5a._0_8_;
  DAT_019bd720 = pcVar9;
  pcVar9[0x18] = '\0';
  uRam00000000019bd718 = uVar5;
  _DAT_019bd710 = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
                    /* try { // try from 00903750 to 0090384f has its CatchHandler @ 009038ac */
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cpu_003728e3._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cpu_003728e3._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cpu_003728e3._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bd730 = uVar5;
  _DAT_019bd728 = uVar4;
  DAT_019bd738 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Dsp_003868d1._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Dsp_003868d1._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Dsp_003868d1._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bd748 = uVar5;
  _DAT_019bd740 = uVar4;
  DAT_019bd750 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cvp_0038663d._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cvp_0038663d._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cvp_0038663d._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bd760 = uVar5;
  _DAT_019bd758 = uVar4;
  DAT_019bd768 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar6 = _UNK_00416ed8;
  uVar5 = _DAT_00416ed0;
  uVar4 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._20_8_;
  uVar3 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._16_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._8_4_);
  pcVar9[0x1c] = '\0';
  uRam00000000019bd778 = uVar6;
  _DAT_019bd770 = uVar5;
  DAT_019bd780 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = uVar4;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitIdMaxCount_00374ee3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._16_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._8_4_);
  uRam00000000019bd790 = uVar6;
  _DAT_019bd788 = uVar5;
  DAT_019bd798 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = s_BoltSdkComputeUnitIdMaxCount_00374ee3._20_8_;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9[0x1c] = '\0';
  __cxa_atexit(FUN_0090349c,0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 00904880  _INIT_157  size=56

void _INIT_157(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199a8d8;
  if ((*PTR_DAT_0199a8d8 & 1) == 0) {
    bVar3 = FUN_009048b8();
    puVar2 = PTR_DAT_0199a8e0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00903acc  _INIT_158  size=820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_158(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00416ee8;
  uVar7 = _DAT_00416ee0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._0_8_;
  pcVar9[0x22] = '\0';
  DAT_019bd7c0 = pcVar9;
  pcVar9[0x20] = 'l';
  pcVar9[0x21] = 't';
  uRam00000000019bd7b8 = uVar8;
  _DAT_019bd7b0 = uVar7;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
                    /* try { // try from 00903b20 to 00903c1f has its CatchHandler @ 00903e34 */
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00413ca8;
  uVar5 = _DAT_00413ca0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._0_8_;
  pcVar9[0x21] = '\0';
  DAT_019bd7d8 = pcVar9;
  pcVar9[0x20] = '2';
  uRam00000000019bd7d0 = uVar6;
  _DAT_019bd7c8 = uVar5;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._0_8_;
  pcVar9[0x21] = '\0';
  uRam00000000019bd7e8 = uVar6;
  _DAT_019bd7e0 = uVar5;
  DAT_019bd7f0 = pcVar9;
  pcVar9[0x20] = '4';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uRam00000000019bd800 = _UNK_004121b8;
  _DAT_019bd7f8 = _DAT_004121b0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._0_8_;
  pcVar9[0x20] = '\0';
  DAT_019bd808 = pcVar9;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uRam00000000019bd818 = _UNK_00411918;
  _DAT_019bd810 = _DAT_00411910;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._23_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._0_8_;
  uVar2 = CONCAT71(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._16_7_,
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf]);
  uVar1 = CONCAT17(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf],
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._8_7_);
  pcVar9[0x1f] = '\0';
  DAT_019bd820 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x17) = uVar4;
  *(undefined8 *)(pcVar9 + 0xf) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._0_8_;
  DAT_019bd838 = pcVar9;
  pcVar9[0x20] = 'n';
  pcVar9[0x21] = 't';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9[0x22] = '\0';
  uRam00000000019bd830 = uVar8;
  _DAT_019bd828 = uVar7;
  __cxa_atexit(FUN_00903914,0,&PTR_LOOP_0192cc20);
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_0040fb98;
  uVar4 = _DAT_0040fb90;
  uVar3 = s_BoltSdkComputeUnitId_Ref_0039cf5a._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Ref_0039cf5a._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Ref_0039cf5a._0_8_;
  DAT_019bd850 = pcVar9;
  pcVar9[0x18] = '\0';
  uRam00000000019bd848 = uVar5;
  _DAT_019bd840 = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
                    /* try { // try from 00903ca4 to 00903da3 has its CatchHandler @ 00903e00 */
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cpu_003728e3._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cpu_003728e3._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cpu_003728e3._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bd860 = uVar5;
  _DAT_019bd858 = uVar4;
  DAT_019bd868 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Dsp_003868d1._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Dsp_003868d1._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Dsp_003868d1._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bd878 = uVar5;
  _DAT_019bd870 = uVar4;
  DAT_019bd880 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cvp_0038663d._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cvp_0038663d._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cvp_0038663d._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bd890 = uVar5;
  _DAT_019bd888 = uVar4;
  DAT_019bd898 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar6 = _UNK_00416ed8;
  uVar5 = _DAT_00416ed0;
  uVar4 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._20_8_;
  uVar3 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._16_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._8_4_);
  pcVar9[0x1c] = '\0';
  uRam00000000019bd8a8 = uVar6;
  _DAT_019bd8a0 = uVar5;
  DAT_019bd8b0 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = uVar4;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitIdMaxCount_00374ee3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._16_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._8_4_);
  uRam00000000019bd8c0 = uVar6;
  _DAT_019bd8b8 = uVar5;
  DAT_019bd8c8 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = s_BoltSdkComputeUnitIdMaxCount_00374ee3._20_8_;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9[0x1c] = '\0';
  __cxa_atexit(FUN_009039f0,0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 00904c74  _INIT_159  size=820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_159(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00416ee8;
  uVar7 = _DAT_00416ee0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._0_8_;
  pcVar9[0x22] = '\0';
  DAT_019bd8e0 = pcVar9;
  pcVar9[0x20] = 'l';
  pcVar9[0x21] = 't';
  uRam00000000019bd8d8 = uVar8;
  _DAT_019bd8d0 = uVar7;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
                    /* try { // try from 00904cc8 to 00904dc7 has its CatchHandler @ 00904fdc */
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00413ca8;
  uVar5 = _DAT_00413ca0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._0_8_;
  pcVar9[0x21] = '\0';
  DAT_019bd8f8 = pcVar9;
  pcVar9[0x20] = '2';
  uRam00000000019bd8f0 = uVar6;
  _DAT_019bd8e8 = uVar5;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._0_8_;
  pcVar9[0x21] = '\0';
  uRam00000000019bd908 = uVar6;
  _DAT_019bd900 = uVar5;
  DAT_019bd910 = pcVar9;
  pcVar9[0x20] = '4';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uRam00000000019bd920 = _UNK_004121b8;
  _DAT_019bd918 = _DAT_004121b0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._0_8_;
  pcVar9[0x20] = '\0';
  DAT_019bd928 = pcVar9;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uRam00000000019bd938 = _UNK_00411918;
  _DAT_019bd930 = _DAT_00411910;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._23_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._0_8_;
  uVar2 = CONCAT71(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._16_7_,
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf]);
  uVar1 = CONCAT17(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf],
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._8_7_);
  pcVar9[0x1f] = '\0';
  DAT_019bd940 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x17) = uVar4;
  *(undefined8 *)(pcVar9 + 0xf) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._0_8_;
  DAT_019bd958 = pcVar9;
  pcVar9[0x20] = 'n';
  pcVar9[0x21] = 't';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9[0x22] = '\0';
  uRam00000000019bd950 = uVar8;
  _DAT_019bd948 = uVar7;
  __cxa_atexit(FUN_00904abc,0,&PTR_LOOP_0192cc20);
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_0040fb98;
  uVar4 = _DAT_0040fb90;
  uVar3 = s_BoltSdkComputeUnitId_Ref_0039cf5a._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Ref_0039cf5a._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Ref_0039cf5a._0_8_;
  DAT_019bd970 = pcVar9;
  pcVar9[0x18] = '\0';
  uRam00000000019bd968 = uVar5;
  _DAT_019bd960 = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
                    /* try { // try from 00904e4c to 00904f4b has its CatchHandler @ 00904fa8 */
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cpu_003728e3._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cpu_003728e3._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cpu_003728e3._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bd980 = uVar5;
  _DAT_019bd978 = uVar4;
  DAT_019bd988 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Dsp_003868d1._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Dsp_003868d1._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Dsp_003868d1._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bd998 = uVar5;
  _DAT_019bd990 = uVar4;
  DAT_019bd9a0 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cvp_0038663d._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cvp_0038663d._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cvp_0038663d._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bd9b0 = uVar5;
  _DAT_019bd9a8 = uVar4;
  DAT_019bd9b8 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar6 = _UNK_00416ed8;
  uVar5 = _DAT_00416ed0;
  uVar4 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._20_8_;
  uVar3 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._16_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._8_4_);
  pcVar9[0x1c] = '\0';
  uRam00000000019bd9c8 = uVar6;
  _DAT_019bd9c0 = uVar5;
  DAT_019bd9d0 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = uVar4;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitIdMaxCount_00374ee3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._16_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._8_4_);
  uRam00000000019bd9e0 = uVar6;
  _DAT_019bd9d8 = uVar5;
  DAT_019bd9e8 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = s_BoltSdkComputeUnitIdMaxCount_00374ee3._20_8_;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9[0x1c] = '\0';
  __cxa_atexit(FUN_00904b98,0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 00905e44  _INIT_160  size=56

void _INIT_160(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199a908;
  if ((*PTR_DAT_0199a908 & 1) == 0) {
    bVar3 = FUN_00905e7c();
    puVar2 = PTR_DAT_0199a910;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 009051c8  _INIT_161  size=820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_161(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00416ee8;
  uVar7 = _DAT_00416ee0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._0_8_;
  pcVar9[0x22] = '\0';
  DAT_019bda10 = pcVar9;
  pcVar9[0x20] = 'l';
  pcVar9[0x21] = 't';
  uRam00000000019bda08 = uVar8;
  _DAT_019bda00 = uVar7;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
                    /* try { // try from 0090521c to 0090531b has its CatchHandler @ 00905530 */
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00413ca8;
  uVar5 = _DAT_00413ca0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._0_8_;
  pcVar9[0x21] = '\0';
  DAT_019bda28 = pcVar9;
  pcVar9[0x20] = '2';
  uRam00000000019bda20 = uVar6;
  _DAT_019bda18 = uVar5;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._0_8_;
  pcVar9[0x21] = '\0';
  uRam00000000019bda38 = uVar6;
  _DAT_019bda30 = uVar5;
  DAT_019bda40 = pcVar9;
  pcVar9[0x20] = '4';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uRam00000000019bda50 = _UNK_004121b8;
  _DAT_019bda48 = _DAT_004121b0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._0_8_;
  pcVar9[0x20] = '\0';
  DAT_019bda58 = pcVar9;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uRam00000000019bda68 = _UNK_00411918;
  _DAT_019bda60 = _DAT_00411910;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._23_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._0_8_;
  uVar2 = CONCAT71(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._16_7_,
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf]);
  uVar1 = CONCAT17(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf],
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._8_7_);
  pcVar9[0x1f] = '\0';
  DAT_019bda70 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x17) = uVar4;
  *(undefined8 *)(pcVar9 + 0xf) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._0_8_;
  DAT_019bda88 = pcVar9;
  pcVar9[0x20] = 'n';
  pcVar9[0x21] = 't';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9[0x22] = '\0';
  uRam00000000019bda80 = uVar8;
  _DAT_019bda78 = uVar7;
  __cxa_atexit(FUN_00905010,0,&PTR_LOOP_0192cc20);
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_0040fb98;
  uVar4 = _DAT_0040fb90;
  uVar3 = s_BoltSdkComputeUnitId_Ref_0039cf5a._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Ref_0039cf5a._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Ref_0039cf5a._0_8_;
  DAT_019bdaa0 = pcVar9;
  pcVar9[0x18] = '\0';
  uRam00000000019bda98 = uVar5;
  _DAT_019bda90 = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
                    /* try { // try from 009053a0 to 0090549f has its CatchHandler @ 009054fc */
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cpu_003728e3._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cpu_003728e3._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cpu_003728e3._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bdab0 = uVar5;
  _DAT_019bdaa8 = uVar4;
  DAT_019bdab8 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Dsp_003868d1._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Dsp_003868d1._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Dsp_003868d1._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bdac8 = uVar5;
  _DAT_019bdac0 = uVar4;
  DAT_019bdad0 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cvp_0038663d._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cvp_0038663d._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cvp_0038663d._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bdae0 = uVar5;
  _DAT_019bdad8 = uVar4;
  DAT_019bdae8 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar6 = _UNK_00416ed8;
  uVar5 = _DAT_00416ed0;
  uVar4 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._20_8_;
  uVar3 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._16_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._8_4_);
  pcVar9[0x1c] = '\0';
  uRam00000000019bdaf8 = uVar6;
  _DAT_019bdaf0 = uVar5;
  DAT_019bdb00 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = uVar4;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitIdMaxCount_00374ee3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._16_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._8_4_);
  uRam00000000019bdb10 = uVar6;
  _DAT_019bdb08 = uVar5;
  DAT_019bdb18 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = s_BoltSdkComputeUnitIdMaxCount_00374ee3._20_8_;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9[0x1c] = '\0';
  __cxa_atexit(FUN_009050ec,0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 00906250  _INIT_162  size=820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_162(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00416ee8;
  uVar7 = _DAT_00416ee0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._0_8_;
  pcVar9[0x22] = '\0';
  DAT_019bdb30 = pcVar9;
  pcVar9[0x20] = 'l';
  pcVar9[0x21] = 't';
  uRam00000000019bdb28 = uVar8;
  _DAT_019bdb20 = uVar7;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
                    /* try { // try from 009062a4 to 009063a3 has its CatchHandler @ 009065b8 */
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00413ca8;
  uVar5 = _DAT_00413ca0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._0_8_;
  pcVar9[0x21] = '\0';
  DAT_019bdb48 = pcVar9;
  pcVar9[0x20] = '2';
  uRam00000000019bdb40 = uVar6;
  _DAT_019bdb38 = uVar5;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._0_8_;
  pcVar9[0x21] = '\0';
  uRam00000000019bdb58 = uVar6;
  _DAT_019bdb50 = uVar5;
  DAT_019bdb60 = pcVar9;
  pcVar9[0x20] = '4';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uRam00000000019bdb70 = _UNK_004121b8;
  _DAT_019bdb68 = _DAT_004121b0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._0_8_;
  pcVar9[0x20] = '\0';
  DAT_019bdb78 = pcVar9;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uRam00000000019bdb88 = _UNK_00411918;
  _DAT_019bdb80 = _DAT_00411910;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._23_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._0_8_;
  uVar2 = CONCAT71(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._16_7_,
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf]);
  uVar1 = CONCAT17(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf],
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._8_7_);
  pcVar9[0x1f] = '\0';
  DAT_019bdb90 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x17) = uVar4;
  *(undefined8 *)(pcVar9 + 0xf) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._0_8_;
  DAT_019bdba8 = pcVar9;
  pcVar9[0x20] = 'n';
  pcVar9[0x21] = 't';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9[0x22] = '\0';
  uRam00000000019bdba0 = uVar8;
  _DAT_019bdb98 = uVar7;
  __cxa_atexit(FUN_00906098,0,&PTR_LOOP_0192cc20);
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_0040fb98;
  uVar4 = _DAT_0040fb90;
  uVar3 = s_BoltSdkComputeUnitId_Ref_0039cf5a._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Ref_0039cf5a._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Ref_0039cf5a._0_8_;
  DAT_019bdbc0 = pcVar9;
  pcVar9[0x18] = '\0';
  uRam00000000019bdbb8 = uVar5;
  _DAT_019bdbb0 = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
                    /* try { // try from 00906428 to 00906527 has its CatchHandler @ 00906584 */
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cpu_003728e3._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cpu_003728e3._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cpu_003728e3._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bdbd0 = uVar5;
  _DAT_019bdbc8 = uVar4;
  DAT_019bdbd8 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Dsp_003868d1._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Dsp_003868d1._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Dsp_003868d1._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bdbe8 = uVar5;
  _DAT_019bdbe0 = uVar4;
  DAT_019bdbf0 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cvp_0038663d._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cvp_0038663d._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cvp_0038663d._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bdc00 = uVar5;
  _DAT_019bdbf8 = uVar4;
  DAT_019bdc08 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar6 = _UNK_00416ed8;
  uVar5 = _DAT_00416ed0;
  uVar4 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._20_8_;
  uVar3 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._16_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._8_4_);
  pcVar9[0x1c] = '\0';
  uRam00000000019bdc18 = uVar6;
  _DAT_019bdc10 = uVar5;
  DAT_019bdc20 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = uVar4;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitIdMaxCount_00374ee3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._16_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._8_4_);
  uRam00000000019bdc30 = uVar6;
  _DAT_019bdc28 = uVar5;
  DAT_019bdc38 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = s_BoltSdkComputeUnitIdMaxCount_00374ee3._20_8_;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9[0x1c] = '\0';
  __cxa_atexit(FUN_00906174,0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 00907c34  _INIT_163  size=56

void _INIT_163(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199a938;
  if ((*PTR_DAT_0199a938 & 1) == 0) {
    bVar3 = FUN_00907c6c();
    puVar2 = PTR_DAT_0199a940;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 009067a4  _INIT_164  size=820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_164(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00416ee8;
  uVar7 = _DAT_00416ee0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._0_8_;
  pcVar9[0x22] = '\0';
  DAT_019bdc60 = pcVar9;
  pcVar9[0x20] = 'l';
  pcVar9[0x21] = 't';
  uRam00000000019bdc58 = uVar8;
  _DAT_019bdc50 = uVar7;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
                    /* try { // try from 009067f8 to 009068f7 has its CatchHandler @ 00906b0c */
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00413ca8;
  uVar5 = _DAT_00413ca0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._0_8_;
  pcVar9[0x21] = '\0';
  DAT_019bdc78 = pcVar9;
  pcVar9[0x20] = '2';
  uRam00000000019bdc70 = uVar6;
  _DAT_019bdc68 = uVar5;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._0_8_;
  pcVar9[0x21] = '\0';
  uRam00000000019bdc88 = uVar6;
  _DAT_019bdc80 = uVar5;
  DAT_019bdc90 = pcVar9;
  pcVar9[0x20] = '4';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uRam00000000019bdca0 = _UNK_004121b8;
  _DAT_019bdc98 = _DAT_004121b0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._0_8_;
  pcVar9[0x20] = '\0';
  DAT_019bdca8 = pcVar9;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uRam00000000019bdcb8 = _UNK_00411918;
  _DAT_019bdcb0 = _DAT_00411910;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._23_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._0_8_;
  uVar2 = CONCAT71(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._16_7_,
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf]);
  uVar1 = CONCAT17(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf],
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._8_7_);
  pcVar9[0x1f] = '\0';
  DAT_019bdcc0 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x17) = uVar4;
  *(undefined8 *)(pcVar9 + 0xf) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._0_8_;
  DAT_019bdcd8 = pcVar9;
  pcVar9[0x20] = 'n';
  pcVar9[0x21] = 't';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9[0x22] = '\0';
  uRam00000000019bdcd0 = uVar8;
  _DAT_019bdcc8 = uVar7;
  __cxa_atexit(FUN_009065ec,0,&PTR_LOOP_0192cc20);
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_0040fb98;
  uVar4 = _DAT_0040fb90;
  uVar3 = s_BoltSdkComputeUnitId_Ref_0039cf5a._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Ref_0039cf5a._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Ref_0039cf5a._0_8_;
  DAT_019bdcf0 = pcVar9;
  pcVar9[0x18] = '\0';
  uRam00000000019bdce8 = uVar5;
  _DAT_019bdce0 = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
                    /* try { // try from 0090697c to 00906a7b has its CatchHandler @ 00906ad8 */
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cpu_003728e3._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cpu_003728e3._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cpu_003728e3._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bdd00 = uVar5;
  _DAT_019bdcf8 = uVar4;
  DAT_019bdd08 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Dsp_003868d1._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Dsp_003868d1._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Dsp_003868d1._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bdd18 = uVar5;
  _DAT_019bdd10 = uVar4;
  DAT_019bdd20 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cvp_0038663d._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cvp_0038663d._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cvp_0038663d._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bdd30 = uVar5;
  _DAT_019bdd28 = uVar4;
  DAT_019bdd38 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar6 = _UNK_00416ed8;
  uVar5 = _DAT_00416ed0;
  uVar4 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._20_8_;
  uVar3 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._16_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._8_4_);
  pcVar9[0x1c] = '\0';
  uRam00000000019bdd48 = uVar6;
  _DAT_019bdd40 = uVar5;
  DAT_019bdd50 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = uVar4;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitIdMaxCount_00374ee3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._16_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._8_4_);
  uRam00000000019bdd60 = uVar6;
  _DAT_019bdd58 = uVar5;
  DAT_019bdd68 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = s_BoltSdkComputeUnitIdMaxCount_00374ee3._20_8_;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9[0x1c] = '\0';
  __cxa_atexit(FUN_009066c8,0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 0090b744  _INIT_168  size=56

void _INIT_168(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199a990;
  if ((*PTR_DAT_0199a990 & 1) == 0) {
    bVar3 = FUN_0090b77c();
    puVar2 = PTR_DAT_0199a998;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0090b864  _INIT_169  size=56

void _INIT_169(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199a9a8;
  if ((*PTR_DAT_0199a9a8 & 1) == 0) {
    bVar3 = FUN_0090b89c();
    puVar2 = PTR_DAT_0199a9b0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0090adb4  _INIT_170  size=832

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_170(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00416ee8;
  uVar7 = _DAT_00416ee0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._0_8_;
  pcVar9[0x22] = '\0';
  DAT_019be020 = pcVar9;
  pcVar9[0x20] = 'l';
  pcVar9[0x21] = 't';
  uRam00000000019be018 = uVar8;
  _DAT_019be010 = uVar7;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
                    /* try { // try from 0090ae08 to 0090af07 has its CatchHandler @ 0090b128 */
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00413ca8;
  uVar5 = _DAT_00413ca0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._0_8_;
  pcVar9[0x21] = '\0';
  DAT_019be038 = pcVar9;
  pcVar9[0x20] = '2';
  uRam00000000019be030 = uVar6;
  _DAT_019be028 = uVar5;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._0_8_;
  pcVar9[0x21] = '\0';
  uRam00000000019be048 = uVar6;
  _DAT_019be040 = uVar5;
  DAT_019be050 = pcVar9;
  pcVar9[0x20] = '4';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uRam00000000019be060 = _UNK_004121b8;
  _DAT_019be058 = _DAT_004121b0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._0_8_;
  pcVar9[0x20] = '\0';
  DAT_019be068 = pcVar9;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uRam00000000019be078 = _UNK_00411918;
  _DAT_019be070 = _DAT_00411910;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._23_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._0_8_;
  uVar2 = CONCAT71(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._16_7_,
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf]);
  uVar1 = CONCAT17(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf],
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._8_7_);
  pcVar9[0x1f] = '\0';
  DAT_019be080 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x17) = uVar4;
  *(undefined8 *)(pcVar9 + 0xf) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._0_8_;
  DAT_019be098 = pcVar9;
  pcVar9[0x20] = 'n';
  pcVar9[0x21] = 't';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9[0x22] = '\0';
  uRam00000000019be090 = uVar8;
  _DAT_019be088 = uVar7;
  __cxa_atexit(FUN_0090abfc,0,&PTR_LOOP_0192cc20);
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_0040fb98;
  uVar4 = _DAT_0040fb90;
  uVar3 = s_BoltSdkComputeUnitId_Ref_0039cf5a._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Ref_0039cf5a._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Ref_0039cf5a._0_8_;
  DAT_019be0b0 = pcVar9;
  pcVar9[0x18] = '\0';
  uRam00000000019be0a8 = uVar5;
  _DAT_019be0a0 = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
                    /* try { // try from 0090af8c to 0090b08b has its CatchHandler @ 0090b0f4 */
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cpu_003728e3._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cpu_003728e3._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cpu_003728e3._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019be0c0 = uVar5;
  _DAT_019be0b8 = uVar4;
  DAT_019be0c8 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Dsp_003868d1._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Dsp_003868d1._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Dsp_003868d1._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019be0d8 = uVar5;
  _DAT_019be0d0 = uVar4;
  DAT_019be0e0 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cvp_0038663d._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cvp_0038663d._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cvp_0038663d._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019be0f0 = uVar5;
  _DAT_019be0e8 = uVar4;
  DAT_019be0f8 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar6 = _UNK_00416ed8;
  uVar5 = _DAT_00416ed0;
  uVar4 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._20_8_;
  uVar3 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._16_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._8_4_);
  pcVar9[0x1c] = '\0';
  uRam00000000019be108 = uVar6;
  _DAT_019be100 = uVar5;
  DAT_019be110 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = uVar4;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitIdMaxCount_00374ee3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._16_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._8_4_);
  DAT_019be128 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = s_BoltSdkComputeUnitIdMaxCount_00374ee3._20_8_;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9[0x1c] = '\0';
  uRam00000000019be120 = uVar6;
  _DAT_019be118 = uVar5;
  __cxa_atexit(FUN_0090acd8,0,&PTR_LOOP_0192cc20);
  DAT_019be004 = 0;
  return;
}


// ==== 0090cbd8  _INIT_171  size=56

void _INIT_171(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199a9e0;
  if ((*PTR_DAT_0199a9e0 & 1) == 0) {
    bVar3 = FUN_0090cc10();
    puVar2 = PTR_DAT_0199a9e8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0090bd04  _INIT_172  size=832

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_172(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00416ee8;
  uVar7 = _DAT_00416ee0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._0_8_;
  pcVar9[0x22] = '\0';
  DAT_019be160 = pcVar9;
  pcVar9[0x20] = 'l';
  pcVar9[0x21] = 't';
  uRam00000000019be158 = uVar8;
  _DAT_019be150 = uVar7;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
                    /* try { // try from 0090bd58 to 0090be57 has its CatchHandler @ 0090c078 */
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00413ca8;
  uVar5 = _DAT_00413ca0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._0_8_;
  pcVar9[0x21] = '\0';
  DAT_019be178 = pcVar9;
  pcVar9[0x20] = '2';
  uRam00000000019be170 = uVar6;
  _DAT_019be168 = uVar5;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._0_8_;
  pcVar9[0x21] = '\0';
  uRam00000000019be188 = uVar6;
  _DAT_019be180 = uVar5;
  DAT_019be190 = pcVar9;
  pcVar9[0x20] = '4';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uRam00000000019be1a0 = _UNK_004121b8;
  _DAT_019be198 = _DAT_004121b0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._0_8_;
  pcVar9[0x20] = '\0';
  DAT_019be1a8 = pcVar9;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uRam00000000019be1b8 = _UNK_00411918;
  _DAT_019be1b0 = _DAT_00411910;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._23_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._0_8_;
  uVar2 = CONCAT71(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._16_7_,
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf]);
  uVar1 = CONCAT17(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf],
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._8_7_);
  pcVar9[0x1f] = '\0';
  DAT_019be1c0 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x17) = uVar4;
  *(undefined8 *)(pcVar9 + 0xf) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._0_8_;
  DAT_019be1d8 = pcVar9;
  pcVar9[0x20] = 'n';
  pcVar9[0x21] = 't';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9[0x22] = '\0';
  uRam00000000019be1d0 = uVar8;
  _DAT_019be1c8 = uVar7;
  __cxa_atexit(FUN_0090bb4c,0,&PTR_LOOP_0192cc20);
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_0040fb98;
  uVar4 = _DAT_0040fb90;
  uVar3 = s_BoltSdkComputeUnitId_Ref_0039cf5a._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Ref_0039cf5a._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Ref_0039cf5a._0_8_;
  DAT_019be1f0 = pcVar9;
  pcVar9[0x18] = '\0';
  uRam00000000019be1e8 = uVar5;
  _DAT_019be1e0 = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
                    /* try { // try from 0090bedc to 0090bfdb has its CatchHandler @ 0090c044 */
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cpu_003728e3._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cpu_003728e3._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cpu_003728e3._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019be200 = uVar5;
  _DAT_019be1f8 = uVar4;
  DAT_019be208 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Dsp_003868d1._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Dsp_003868d1._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Dsp_003868d1._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019be218 = uVar5;
  _DAT_019be210 = uVar4;
  DAT_019be220 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cvp_0038663d._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cvp_0038663d._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cvp_0038663d._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019be230 = uVar5;
  _DAT_019be228 = uVar4;
  DAT_019be238 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar6 = _UNK_00416ed8;
  uVar5 = _DAT_00416ed0;
  uVar4 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._20_8_;
  uVar3 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._16_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._8_4_);
  pcVar9[0x1c] = '\0';
  uRam00000000019be248 = uVar6;
  _DAT_019be240 = uVar5;
  DAT_019be250 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = uVar4;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitIdMaxCount_00374ee3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._16_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._8_4_);
  DAT_019be268 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = s_BoltSdkComputeUnitIdMaxCount_00374ee3._20_8_;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9[0x1c] = '\0';
  uRam00000000019be260 = uVar6;
  _DAT_019be258 = uVar5;
  __cxa_atexit(FUN_0090bc28,0,&PTR_LOOP_0192cc20);
  DAT_019be144 = 0;
  return;
}


// ==== 0090eb8c  _INIT_173  size=56

void _INIT_173(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199aa00;
  if ((*PTR_DAT_0199aa00 & 1) == 0) {
    bVar3 = FUN_0090ebc4();
    puVar2 = PTR_DAT_0199aa08;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0090cf7c  _INIT_174  size=832

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_174(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00416ee8;
  uVar7 = _DAT_00416ee0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._0_8_;
  pcVar9[0x22] = '\0';
  DAT_019be2a0 = pcVar9;
  pcVar9[0x20] = 'l';
  pcVar9[0x21] = 't';
  uRam00000000019be298 = uVar8;
  _DAT_019be290 = uVar7;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
                    /* try { // try from 0090cfd0 to 0090d0cf has its CatchHandler @ 0090d2f0 */
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00413ca8;
  uVar5 = _DAT_00413ca0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._0_8_;
  pcVar9[0x21] = '\0';
  DAT_019be2b8 = pcVar9;
  pcVar9[0x20] = '2';
  uRam00000000019be2b0 = uVar6;
  _DAT_019be2a8 = uVar5;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._0_8_;
  pcVar9[0x21] = '\0';
  uRam00000000019be2c8 = uVar6;
  _DAT_019be2c0 = uVar5;
  DAT_019be2d0 = pcVar9;
  pcVar9[0x20] = '4';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uRam00000000019be2e0 = _UNK_004121b8;
  _DAT_019be2d8 = _DAT_004121b0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._0_8_;
  pcVar9[0x20] = '\0';
  DAT_019be2e8 = pcVar9;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uRam00000000019be2f8 = _UNK_00411918;
  _DAT_019be2f0 = _DAT_00411910;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._23_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._0_8_;
  uVar2 = CONCAT71(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._16_7_,
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf]);
  uVar1 = CONCAT17(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf],
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._8_7_);
  pcVar9[0x1f] = '\0';
  DAT_019be300 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x17) = uVar4;
  *(undefined8 *)(pcVar9 + 0xf) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._0_8_;
  DAT_019be318 = pcVar9;
  pcVar9[0x20] = 'n';
  pcVar9[0x21] = 't';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9[0x22] = '\0';
  uRam00000000019be310 = uVar8;
  _DAT_019be308 = uVar7;
  __cxa_atexit(FUN_0090cdc4,0,&PTR_LOOP_0192cc20);
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_0040fb98;
  uVar4 = _DAT_0040fb90;
  uVar3 = s_BoltSdkComputeUnitId_Ref_0039cf5a._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Ref_0039cf5a._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Ref_0039cf5a._0_8_;
  DAT_019be330 = pcVar9;
  pcVar9[0x18] = '\0';
  uRam00000000019be328 = uVar5;
  _DAT_019be320 = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
                    /* try { // try from 0090d154 to 0090d253 has its CatchHandler @ 0090d2bc */
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cpu_003728e3._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cpu_003728e3._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cpu_003728e3._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019be340 = uVar5;
  _DAT_019be338 = uVar4;
  DAT_019be348 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Dsp_003868d1._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Dsp_003868d1._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Dsp_003868d1._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019be358 = uVar5;
  _DAT_019be350 = uVar4;
  DAT_019be360 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cvp_0038663d._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cvp_0038663d._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cvp_0038663d._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019be370 = uVar5;
  _DAT_019be368 = uVar4;
  DAT_019be378 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar6 = _UNK_00416ed8;
  uVar5 = _DAT_00416ed0;
  uVar4 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._20_8_;
  uVar3 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._16_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._8_4_);
  pcVar9[0x1c] = '\0';
  uRam00000000019be388 = uVar6;
  _DAT_019be380 = uVar5;
  DAT_019be390 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = uVar4;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitIdMaxCount_00374ee3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._16_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._8_4_);
  DAT_019be3a8 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = s_BoltSdkComputeUnitIdMaxCount_00374ee3._20_8_;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9[0x1c] = '\0';
  uRam00000000019be3a0 = uVar6;
  _DAT_019be398 = uVar5;
  __cxa_atexit(FUN_0090cea0,0,&PTR_LOOP_0192cc20);
  DAT_019be284 = 0;
  return;
}


// ==== 00910c2c  _INIT_175  size=56

void _INIT_175(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199aa20;
  if ((*PTR_DAT_0199aa20 & 1) == 0) {
    bVar3 = FUN_00910c64();
    puVar2 = PTR_DAT_0199aa28;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0090f450  _INIT_176  size=824

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_176(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  
  DAT_019be3c4 = 0;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00416ee8;
  uVar7 = _DAT_00416ee0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._0_8_;
  DAT_019be3e0 = pcVar9;
  pcVar9[0x22] = '\0';
  pcVar9[0x20] = 'l';
  pcVar9[0x21] = 't';
  uRam00000000019be3d8 = uVar8;
  _DAT_019be3d0 = uVar7;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
                    /* try { // try from 0090f4a8 to 0090f5a7 has its CatchHandler @ 0090f7bc */
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00413ca8;
  uVar5 = _DAT_00413ca0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._0_8_;
  pcVar9[0x21] = '\0';
  DAT_019be3f8 = pcVar9;
  pcVar9[0x20] = '2';
  uRam00000000019be3f0 = uVar6;
  _DAT_019be3e8 = uVar5;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._0_8_;
  pcVar9[0x21] = '\0';
  uRam00000000019be408 = uVar6;
  _DAT_019be400 = uVar5;
  DAT_019be410 = pcVar9;
  pcVar9[0x20] = '4';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uRam00000000019be420 = _UNK_004121b8;
  _DAT_019be418 = _DAT_004121b0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._0_8_;
  pcVar9[0x20] = '\0';
  DAT_019be428 = pcVar9;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uRam00000000019be438 = _UNK_00411918;
  _DAT_019be430 = _DAT_00411910;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._23_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._0_8_;
  uVar2 = CONCAT71(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._16_7_,
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf]);
  uVar1 = CONCAT17(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf],
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._8_7_);
  pcVar9[0x1f] = '\0';
  DAT_019be440 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x17) = uVar4;
  *(undefined8 *)(pcVar9 + 0xf) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._0_8_;
  DAT_019be458 = pcVar9;
  pcVar9[0x20] = 'n';
  pcVar9[0x21] = 't';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9[0x22] = '\0';
  uRam00000000019be450 = uVar8;
  _DAT_019be448 = uVar7;
  __cxa_atexit(FUN_0090f298,0,&PTR_LOOP_0192cc20);
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_0040fb98;
  uVar4 = _DAT_0040fb90;
  uVar3 = s_BoltSdkComputeUnitId_Ref_0039cf5a._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Ref_0039cf5a._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Ref_0039cf5a._0_8_;
  DAT_019be470 = pcVar9;
  pcVar9[0x18] = '\0';
  uRam00000000019be468 = uVar5;
  _DAT_019be460 = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
                    /* try { // try from 0090f62c to 0090f72b has its CatchHandler @ 0090f788 */
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cpu_003728e3._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cpu_003728e3._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cpu_003728e3._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019be480 = uVar5;
  _DAT_019be478 = uVar4;
  DAT_019be488 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Dsp_003868d1._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Dsp_003868d1._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Dsp_003868d1._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019be498 = uVar5;
  _DAT_019be490 = uVar4;
  DAT_019be4a0 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cvp_0038663d._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cvp_0038663d._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cvp_0038663d._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019be4b0 = uVar5;
  _DAT_019be4a8 = uVar4;
  DAT_019be4b8 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar6 = _UNK_00416ed8;
  uVar5 = _DAT_00416ed0;
  uVar4 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._20_8_;
  uVar3 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._16_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._8_4_);
  pcVar9[0x1c] = '\0';
  uRam00000000019be4c8 = uVar6;
  _DAT_019be4c0 = uVar5;
  DAT_019be4d0 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = uVar4;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitIdMaxCount_00374ee3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._16_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._8_4_);
  uRam00000000019be4e0 = uVar6;
  _DAT_019be4d8 = uVar5;
  DAT_019be4e8 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = s_BoltSdkComputeUnitIdMaxCount_00374ee3._20_8_;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9[0x1c] = '\0';
  __cxa_atexit(FUN_0090f374,0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 00912220  _INIT_177  size=56

void _INIT_177(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199aa40;
  if ((*PTR_DAT_0199aa40 & 1) == 0) {
    bVar3 = FUN_00912258();
    puVar2 = PTR_DAT_0199aa48;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00910f74  _INIT_178  size=820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_178(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00416ee8;
  uVar7 = _DAT_00416ee0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._0_8_;
  pcVar9[0x22] = '\0';
  DAT_019be510 = pcVar9;
  pcVar9[0x20] = 'l';
  pcVar9[0x21] = 't';
  uRam00000000019be508 = uVar8;
  _DAT_019be500 = uVar7;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
                    /* try { // try from 00910fc8 to 009110c7 has its CatchHandler @ 009112dc */
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00413ca8;
  uVar5 = _DAT_00413ca0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._0_8_;
  pcVar9[0x21] = '\0';
  DAT_019be528 = pcVar9;
  pcVar9[0x20] = '2';
  uRam00000000019be520 = uVar6;
  _DAT_019be518 = uVar5;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._0_8_;
  pcVar9[0x21] = '\0';
  uRam00000000019be538 = uVar6;
  _DAT_019be530 = uVar5;
  DAT_019be540 = pcVar9;
  pcVar9[0x20] = '4';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uRam00000000019be550 = _UNK_004121b8;
  _DAT_019be548 = _DAT_004121b0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._0_8_;
  pcVar9[0x20] = '\0';
  DAT_019be558 = pcVar9;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uRam00000000019be568 = _UNK_00411918;
  _DAT_019be560 = _DAT_00411910;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._23_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._0_8_;
  uVar2 = CONCAT71(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._16_7_,
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf]);
  uVar1 = CONCAT17(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf],
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._8_7_);
  pcVar9[0x1f] = '\0';
  DAT_019be570 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x17) = uVar4;
  *(undefined8 *)(pcVar9 + 0xf) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._0_8_;
  DAT_019be588 = pcVar9;
  pcVar9[0x20] = 'n';
  pcVar9[0x21] = 't';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9[0x22] = '\0';
  uRam00000000019be580 = uVar8;
  _DAT_019be578 = uVar7;
  __cxa_atexit(FUN_00910dbc,0,&PTR_LOOP_0192cc20);
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_0040fb98;
  uVar4 = _DAT_0040fb90;
  uVar3 = s_BoltSdkComputeUnitId_Ref_0039cf5a._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Ref_0039cf5a._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Ref_0039cf5a._0_8_;
  DAT_019be5a0 = pcVar9;
  pcVar9[0x18] = '\0';
  uRam00000000019be598 = uVar5;
  _DAT_019be590 = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
                    /* try { // try from 0091114c to 0091124b has its CatchHandler @ 009112a8 */
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cpu_003728e3._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cpu_003728e3._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cpu_003728e3._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019be5b0 = uVar5;
  _DAT_019be5a8 = uVar4;
  DAT_019be5b8 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Dsp_003868d1._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Dsp_003868d1._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Dsp_003868d1._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019be5c8 = uVar5;
  _DAT_019be5c0 = uVar4;
  DAT_019be5d0 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cvp_0038663d._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cvp_0038663d._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cvp_0038663d._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019be5e0 = uVar5;
  _DAT_019be5d8 = uVar4;
  DAT_019be5e8 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar6 = _UNK_00416ed8;
  uVar5 = _DAT_00416ed0;
  uVar4 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._20_8_;
  uVar3 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._16_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._8_4_);
  pcVar9[0x1c] = '\0';
  uRam00000000019be5f8 = uVar6;
  _DAT_019be5f0 = uVar5;
  DAT_019be600 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = uVar4;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitIdMaxCount_00374ee3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._16_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._8_4_);
  uRam00000000019be610 = uVar6;
  _DAT_019be608 = uVar5;
  DAT_019be618 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = s_BoltSdkComputeUnitIdMaxCount_00374ee3._20_8_;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9[0x1c] = '\0';
  __cxa_atexit(FUN_00910e98,0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 009346d0  _INIT_197  size=820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_197(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00416ee8;
  uVar7 = _DAT_00416ee0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._0_8_;
  pcVar9[0x22] = '\0';
  DAT_019bed50 = pcVar9;
  pcVar9[0x20] = 'l';
  pcVar9[0x21] = 't';
  uRam00000000019bed48 = uVar8;
  _DAT_019bed40 = uVar7;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
                    /* try { // try from 00934724 to 00934823 has its CatchHandler @ 00934a38 */
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00413ca8;
  uVar5 = _DAT_00413ca0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._0_8_;
  pcVar9[0x21] = '\0';
  DAT_019bed68 = pcVar9;
  pcVar9[0x20] = '2';
  uRam00000000019bed60 = uVar6;
  _DAT_019bed58 = uVar5;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._0_8_;
  pcVar9[0x21] = '\0';
  uRam00000000019bed78 = uVar6;
  _DAT_019bed70 = uVar5;
  DAT_019bed80 = pcVar9;
  pcVar9[0x20] = '4';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uRam00000000019bed90 = _UNK_004121b8;
  _DAT_019bed88 = _DAT_004121b0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._0_8_;
  pcVar9[0x20] = '\0';
  DAT_019bed98 = pcVar9;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uRam00000000019beda8 = _UNK_00411918;
  _DAT_019beda0 = _DAT_00411910;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._23_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._0_8_;
  uVar2 = CONCAT71(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._16_7_,
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf]);
  uVar1 = CONCAT17(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf],
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._8_7_);
  pcVar9[0x1f] = '\0';
  DAT_019bedb0 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x17) = uVar4;
  *(undefined8 *)(pcVar9 + 0xf) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._0_8_;
  DAT_019bedc8 = pcVar9;
  pcVar9[0x20] = 'n';
  pcVar9[0x21] = 't';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9[0x22] = '\0';
  uRam00000000019bedc0 = uVar8;
  _DAT_019bedb8 = uVar7;
  __cxa_atexit(FUN_00934518,0,&PTR_LOOP_0192cc20);
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_0040fb98;
  uVar4 = _DAT_0040fb90;
  uVar3 = s_BoltSdkComputeUnitId_Ref_0039cf5a._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Ref_0039cf5a._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Ref_0039cf5a._0_8_;
  DAT_019bede0 = pcVar9;
  pcVar9[0x18] = '\0';
  uRam00000000019bedd8 = uVar5;
  _DAT_019bedd0 = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
                    /* try { // try from 009348a8 to 009349a7 has its CatchHandler @ 00934a04 */
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cpu_003728e3._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cpu_003728e3._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cpu_003728e3._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bedf0 = uVar5;
  _DAT_019bede8 = uVar4;
  DAT_019bedf8 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Dsp_003868d1._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Dsp_003868d1._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Dsp_003868d1._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bee08 = uVar5;
  _DAT_019bee00 = uVar4;
  DAT_019bee10 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cvp_0038663d._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cvp_0038663d._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cvp_0038663d._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bee20 = uVar5;
  _DAT_019bee18 = uVar4;
  DAT_019bee28 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar6 = _UNK_00416ed8;
  uVar5 = _DAT_00416ed0;
  uVar4 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._20_8_;
  uVar3 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._16_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._8_4_);
  pcVar9[0x1c] = '\0';
  uRam00000000019bee38 = uVar6;
  _DAT_019bee30 = uVar5;
  DAT_019bee40 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = uVar4;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitIdMaxCount_00374ee3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._16_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._8_4_);
  uRam00000000019bee50 = uVar6;
  _DAT_019bee48 = uVar5;
  DAT_019bee58 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = s_BoltSdkComputeUnitIdMaxCount_00374ee3._20_8_;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9[0x1c] = '\0';
  __cxa_atexit(FUN_009345f4,0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 00935030  _INIT_198  size=820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_198(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00416ee8;
  uVar7 = _DAT_00416ee0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._0_8_;
  pcVar9[0x22] = '\0';
  DAT_019bee70 = pcVar9;
  pcVar9[0x20] = 'l';
  pcVar9[0x21] = 't';
  uRam00000000019bee68 = uVar8;
  _DAT_019bee60 = uVar7;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
                    /* try { // try from 00935084 to 00935183 has its CatchHandler @ 00935398 */
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00413ca8;
  uVar5 = _DAT_00413ca0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._0_8_;
  pcVar9[0x21] = '\0';
  DAT_019bee88 = pcVar9;
  pcVar9[0x20] = '2';
  uRam00000000019bee80 = uVar6;
  _DAT_019bee78 = uVar5;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._0_8_;
  pcVar9[0x21] = '\0';
  uRam00000000019bee98 = uVar6;
  _DAT_019bee90 = uVar5;
  DAT_019beea0 = pcVar9;
  pcVar9[0x20] = '4';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uRam00000000019beeb0 = _UNK_004121b8;
  _DAT_019beea8 = _DAT_004121b0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._0_8_;
  pcVar9[0x20] = '\0';
  DAT_019beeb8 = pcVar9;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uRam00000000019beec8 = _UNK_00411918;
  _DAT_019beec0 = _DAT_00411910;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._23_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._0_8_;
  uVar2 = CONCAT71(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._16_7_,
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf]);
  uVar1 = CONCAT17(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf],
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._8_7_);
  pcVar9[0x1f] = '\0';
  DAT_019beed0 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x17) = uVar4;
  *(undefined8 *)(pcVar9 + 0xf) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._0_8_;
  DAT_019beee8 = pcVar9;
  pcVar9[0x20] = 'n';
  pcVar9[0x21] = 't';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9[0x22] = '\0';
  uRam00000000019beee0 = uVar8;
  _DAT_019beed8 = uVar7;
  __cxa_atexit(FUN_00934e78,0,&PTR_LOOP_0192cc20);
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_0040fb98;
  uVar4 = _DAT_0040fb90;
  uVar3 = s_BoltSdkComputeUnitId_Ref_0039cf5a._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Ref_0039cf5a._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Ref_0039cf5a._0_8_;
  DAT_019bef00 = pcVar9;
  pcVar9[0x18] = '\0';
  uRam00000000019beef8 = uVar5;
  _DAT_019beef0 = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
                    /* try { // try from 00935208 to 00935307 has its CatchHandler @ 00935364 */
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cpu_003728e3._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cpu_003728e3._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cpu_003728e3._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bef10 = uVar5;
  _DAT_019bef08 = uVar4;
  DAT_019bef18 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Dsp_003868d1._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Dsp_003868d1._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Dsp_003868d1._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bef28 = uVar5;
  _DAT_019bef20 = uVar4;
  DAT_019bef30 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cvp_0038663d._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cvp_0038663d._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cvp_0038663d._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bef40 = uVar5;
  _DAT_019bef38 = uVar4;
  DAT_019bef48 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar6 = _UNK_00416ed8;
  uVar5 = _DAT_00416ed0;
  uVar4 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._20_8_;
  uVar3 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._16_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._8_4_);
  pcVar9[0x1c] = '\0';
  uRam00000000019bef58 = uVar6;
  _DAT_019bef50 = uVar5;
  DAT_019bef60 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = uVar4;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitIdMaxCount_00374ee3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._16_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._8_4_);
  uRam00000000019bef70 = uVar6;
  _DAT_019bef68 = uVar5;
  DAT_019bef78 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = s_BoltSdkComputeUnitIdMaxCount_00374ee3._20_8_;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9[0x1c] = '\0';
  __cxa_atexit(FUN_00934f54,0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 00935aac  _INIT_199  size=820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_199(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00416ee8;
  uVar7 = _DAT_00416ee0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._0_8_;
  pcVar9[0x22] = '\0';
  DAT_019bef90 = pcVar9;
  pcVar9[0x20] = 'l';
  pcVar9[0x21] = 't';
  uRam00000000019bef88 = uVar8;
  _DAT_019bef80 = uVar7;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
                    /* try { // try from 00935b00 to 00935bff has its CatchHandler @ 00935e14 */
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00413ca8;
  uVar5 = _DAT_00413ca0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._0_8_;
  pcVar9[0x21] = '\0';
  DAT_019befa8 = pcVar9;
  pcVar9[0x20] = '2';
  uRam00000000019befa0 = uVar6;
  _DAT_019bef98 = uVar5;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._0_8_;
  pcVar9[0x21] = '\0';
  uRam00000000019befb8 = uVar6;
  _DAT_019befb0 = uVar5;
  DAT_019befc0 = pcVar9;
  pcVar9[0x20] = '4';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uRam00000000019befd0 = _UNK_004121b8;
  _DAT_019befc8 = _DAT_004121b0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._0_8_;
  pcVar9[0x20] = '\0';
  DAT_019befd8 = pcVar9;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uRam00000000019befe8 = _UNK_00411918;
  _DAT_019befe0 = _DAT_00411910;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._23_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._0_8_;
  uVar2 = CONCAT71(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._16_7_,
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf]);
  uVar1 = CONCAT17(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf],
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._8_7_);
  pcVar9[0x1f] = '\0';
  DAT_019beff0 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x17) = uVar4;
  *(undefined8 *)(pcVar9 + 0xf) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._0_8_;
  DAT_019bf008 = pcVar9;
  pcVar9[0x20] = 'n';
  pcVar9[0x21] = 't';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9[0x22] = '\0';
  uRam00000000019bf000 = uVar8;
  _DAT_019beff8 = uVar7;
  __cxa_atexit(FUN_009358f4,0,&PTR_LOOP_0192cc20);
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_0040fb98;
  uVar4 = _DAT_0040fb90;
  uVar3 = s_BoltSdkComputeUnitId_Ref_0039cf5a._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Ref_0039cf5a._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Ref_0039cf5a._0_8_;
  DAT_019bf020 = pcVar9;
  pcVar9[0x18] = '\0';
  uRam00000000019bf018 = uVar5;
  _DAT_019bf010 = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
                    /* try { // try from 00935c84 to 00935d83 has its CatchHandler @ 00935de0 */
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cpu_003728e3._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cpu_003728e3._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cpu_003728e3._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bf030 = uVar5;
  _DAT_019bf028 = uVar4;
  DAT_019bf038 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Dsp_003868d1._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Dsp_003868d1._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Dsp_003868d1._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bf048 = uVar5;
  _DAT_019bf040 = uVar4;
  DAT_019bf050 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cvp_0038663d._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cvp_0038663d._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cvp_0038663d._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019bf060 = uVar5;
  _DAT_019bf058 = uVar4;
  DAT_019bf068 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar6 = _UNK_00416ed8;
  uVar5 = _DAT_00416ed0;
  uVar4 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._20_8_;
  uVar3 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._16_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._8_4_);
  pcVar9[0x1c] = '\0';
  uRam00000000019bf078 = uVar6;
  _DAT_019bf070 = uVar5;
  DAT_019bf080 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = uVar4;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitIdMaxCount_00374ee3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._16_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._8_4_);
  uRam00000000019bf090 = uVar6;
  _DAT_019bf088 = uVar5;
  DAT_019bf098 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = s_BoltSdkComputeUnitIdMaxCount_00374ee3._20_8_;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9[0x1c] = '\0';
  __cxa_atexit(FUN_009359d0,0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 009967e4  _INIT_226  size=64

void _INIT_226(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199b470;
  if ((*PTR_DAT_0199b470 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199b478);
    puVar2 = PTR_DAT_0199b480;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00a83870  _INIT_247  size=64

void _INIT_247(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199bf00;
  if ((*PTR_DAT_0199bf00 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199bf08);
    puVar2 = PTR_DAT_0199bf10;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00b1256c  _INIT_278  size=64

void _INIT_278(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199c738;
  if ((*PTR_DAT_0199c738 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199c740);
    puVar2 = PTR_DAT_0199c748;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


