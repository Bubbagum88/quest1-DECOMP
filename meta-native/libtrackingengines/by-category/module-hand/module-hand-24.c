// module-hand part 24 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00df69c4  FUN_00df69c4  [none]
//   00df6ef0  FUN_00df6ef0  [none]
//   00df6f04  FUN_00df6f04  [none]
//   00df7454  FUN_00df7454  [none]
//   00df7488  FUN_00df7488  [none]
//   00df74c4  FUN_00df74c4  [none]
//   00df7604  FUN_00df7604  [none]
//   00df76a8  FUN_00df76a8  [none]
//   00df7748  FUN_00df7748  [none]
//   00df7940  FUN_00df7940  [none]
//   00df7bc8  FUN_00df7bc8  [none]
//   00df7c98  FUN_00df7c98  [none]
//   00df7d84  FUN_00df7d84  [none]
//   00df7ecc  FUN_00df7ecc  [none]
//   00df8300  FUN_00df8300  [none]
//   00df85a0  FUN_00df85a0  [none]
//   00df8a50  FUN_00df8a50  [none]
//   00df8a84  FUN_00df8a84  [none]
//   00df8b74  FUN_00df8b74  [none]
//   00df8bac  FUN_00df8bac  [none]
//   00df8bd4  FUN_00df8bd4  [none]
//   00df9e00  FUN_00df9e00  [none]
//   00dfa0a8  FUN_00dfa0a8  [none]
//   00dfa14c  FUN_00dfa14c  [none]
//   00dfa34c  FUN_00dfa34c  [none]
//   00dfa6fc  FUN_00dfa6fc  [none]
//   00dfa8b4  FUN_00dfa8b4  [none]
//   00dfb2ec  FUN_00dfb2ec  [none]
//   00dfb4c4  FUN_00dfb4c4  [none]
//   00dfb4e8  FUN_00dfb4e8  [none]
//   00dfc278  FUN_00dfc278  [none]
//   00dfc32c  FUN_00dfc32c  [none]
//   00dfc42c  FUN_00dfc42c  [none]
//   00dfc538  FUN_00dfc538  [none]
//   00dfc544  FUN_00dfc544  [none]
//   00dfc6cc  FUN_00dfc6cc  [none]
//   00dfcf70  FUN_00dfcf70  [none]
//   00dfd180  FUN_00dfd180  [none]
//   00dfda24  FUN_00dfda24  [none]
//   00dfdb10  FUN_00dfdb10  [none]
//   00dfdbc0  FUN_00dfdbc0  [none]
//   00dfdd28  FUN_00dfdd28  [none]
//   00e00034  FUN_00e00034  [none]
//   00e003c0  FUN_00e003c0  [none]
//   00e0053c  FUN_00e0053c  [none]
//   00e00554  FUN_00e00554  [none]
//   00e00778  FUN_00e00778  [none]
//   00e009a8  FUN_00e009a8  [none]
//   00e0146c  FUN_00e0146c  [none]
//   00e01664  FUN_00e01664  [none]
//   00e01884  FUN_00e01884  [none]
//   00e01ee8  FUN_00e01ee8  [none]
//   00e02214  FUN_00e02214  [none]
//   00e022c4  FUN_00e022c4  [none]
//   00e025f0  FUN_00e025f0  [none]
//   00e026a0  FUN_00e026a0  [none]
//   00e02850  FUN_00e02850  [none]
//   00e02a74  FUN_00e02a74  [none]
//   00e02cac  FUN_00e02cac  [none]

// ==== 00df69c4  FUN_00df69c4  size=1028

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00df69c4(void *param_1,ulong param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined *puVar8;
  int iVar9;
  ulong *puVar10;
  char *pcVar11;
  undefined8 uVar12;
  long lVar13;
  void *pvVar14;
  ulong uVar15;
  undefined4 *puVar16;
  long *plVar17;
  long lVar18;
  ulong local_1a8;
  ulong local_1a0;
  void *local_198;
  ulong local_190;
  ulong uStack_188;
  void *local_180;
  ulong local_170;
  ulong uStack_168;
  void *local_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [8];
  undefined1 auStack_140 [256];
  
  puVar7 = PTR_DAT_019a1cb0;
  if (((*PTR_DAT_019a1ca8 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_019a1ca8), puVar8 = PTR_DAT_019a1cb8, iVar9 != 0)) {
    *(undefined4 *)(PTR_DAT_019a1cb8 + 9) = 0x74706564;
    *(undefined4 *)(puVar8 + 0x20) = 1;
    *(undefined2 *)(puVar8 + 0x29) = 0x5249;
    *(undefined4 *)(puVar8 + 0x40) = 2;
    puVar8[0x48] = 8;
    *(undefined4 *)(puVar8 + 0x49) = 0x6f6e6f6d;
    *(undefined4 *)(puVar8 + 0x60) = 3;
    puVar8[0x68] = 0x24;
    uVar3 = s_previousXYDistance_003a4915._8_8_;
    uVar12 = s_previousXYDistance_003a4915._0_8_;
    puVar8[8] = 10;
    *(undefined2 *)(puVar8 + 0xd) = 0x68;
    *(undefined4 *)puVar8 = 0;
    puVar8[0x28] = 4;
    puVar8[0x2b] = 0;
    puVar8[0x4d] = 0;
    *(undefined2 *)(puVar8 + 0x79) = 0x6563;
    puVar8[0x7b] = 0;
    *(undefined8 *)(puVar8 + 0x71) = uVar3;
    *(undefined8 *)(puVar8 + 0x69) = uVar12;
    *(undefined4 *)(puVar8 + 0x80) = 4;
                    /* try { // try from 00df6c78 to 00df6c7f has its CatchHandler @ 00df6dc8 */
    pcVar11 = (char *)FUN_0068b3fc(0x20);
    uVar6 = _UNK_0040fb98;
    uVar5 = _DAT_0040fb90;
    uVar4 = s_prevNormalizedXYDistance_003a4928._16_8_;
    uVar3 = s_prevNormalizedXYDistance_003a4928._8_8_;
    uVar12 = s_prevNormalizedXYDistance_003a4928._0_8_;
    *(char **)(puVar8 + 0x98) = pcVar11;
    pcVar11[0x18] = '\0';
    *(undefined8 *)(pcVar11 + 0x10) = uVar4;
    *(undefined8 *)(pcVar11 + 8) = uVar3;
    *(undefined8 *)pcVar11 = uVar12;
    *(undefined8 *)(puVar8 + 0x90) = uVar6;
    *(undefined8 *)(puVar8 + 0x88) = uVar5;
    __cxa_atexit(FUN_00df74c4,0,&PTR_LOOP_0192cc20);
    *(undefined **)puVar7 = puVar8;
    *(undefined8 *)(puVar7 + 8) = 5;
    FUN_01921464(PTR_DAT_019a1ca8);
  }
  puVar1 = *(undefined4 **)puVar7;
  lVar13 = *(long *)(puVar7 + 8);
  puVar16 = puVar1;
  if (lVar13 == 0) {
LAB_00df6a60:
    if (puVar16 != puVar1 + lVar13 * 8) {
      return *puVar16;
    }
  }
  else if (param_2 == 0) {
    lVar18 = lVar13 << 5;
    do {
      uVar15 = (ulong)(*(byte *)(puVar16 + 2) >> 1);
      if ((*(byte *)(puVar16 + 2) & 1) != 0) {
        uVar15 = *(ulong *)(puVar16 + 4);
      }
      if (uVar15 == 0) goto LAB_00df6a60;
      lVar18 = lVar18 + -0x20;
      puVar16 = puVar16 + 8;
    } while (lVar18 != 0);
  }
  else {
    lVar18 = lVar13 << 5;
    do {
      bVar2 = *(byte *)(puVar16 + 2);
      uVar15 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar15 = *(ulong *)(puVar16 + 4);
      }
      if (param_2 == uVar15) {
        pvVar14 = (void *)((long)puVar16 + 9);
        if ((bVar2 & 1) != 0) {
          pvVar14 = *(void **)(puVar16 + 6);
        }
        iVar9 = memcmp(param_1,pvVar14,param_2);
        if (iVar9 == 0) goto LAB_00df6a60;
      }
      lVar18 = lVar18 + -0x20;
      puVar16 = puVar16 + 8;
    } while (lVar18 != 0);
  }
  FUN_006bfa58(auStack_158,0x18);
  if (0xffffffffffffffef < param_2) {
                    /* try { // try from 00df6acc to 00df6b03 has its CatchHandler @ 00df6e84 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_1a8);
  }
  if (param_2 < 0x17) {
    pvVar14 = (void *)((ulong)&local_1a8 | 1);
    local_1a8 = CONCAT71(local_1a8._1_7_,(char)((int)param_2 << 1));
    if (param_2 == 0) goto LAB_00df6b24;
  }
  else {
    uVar15 = param_2 + 0x10 & 0xfffffffffffffff0;
    pvVar14 = (void *)FUN_0068b3fc(uVar15);
    local_1a8 = uVar15 | 1;
    local_1a0 = param_2;
    local_198 = pvVar14;
  }
  memcpy(pvVar14,param_1,param_2);
LAB_00df6b24:
  *(undefined1 *)((long)pvVar14 + param_2) = 0;
                    /* try { // try from 00df6b28 to 00df6b3b has its CatchHandler @ 00df6e6c */
  puVar10 = (ulong *)FUN_019120fc(&local_1a8,0,"Invalid string given (\"");
  local_180 = (void *)puVar10[2];
  uStack_188 = puVar10[1];
  local_190 = *puVar10;
  puVar10[1] = 0;
  puVar10[2] = 0;
  *puVar10 = 0;
                    /* try { // try from 00df6b54 to 00df6b63 has its CatchHandler @ 00df6e4c */
  puVar10 = (ulong *)FUN_01912694(&local_190,"\"), supported values are :\n");
  local_160 = (void *)puVar10[2];
  uStack_168 = puVar10[1];
  local_170 = *puVar10;
  puVar10[1] = 0;
  puVar10[2] = 0;
  *puVar10 = 0;
  uVar15 = local_170 >> 1 & 0x7f;
  pvVar14 = (void *)((ulong)&local_170 | 1);
  if ((local_170 & 1) != 0) {
    uVar15 = uStack_168;
    pvVar14 = local_160;
  }
                    /* try { // try from 00df6ba0 to 00df6ba7 has its CatchHandler @ 00df6e18 */
  FUN_01910e40(auStack_148,pvVar14,uVar15);
  if ((local_170 & 1) != 0) {
    free(local_160);
  }
  if ((local_190 & 1) != 0) {
    free(local_180);
  }
  if ((local_1a8 & 1) == 0) {
    lVar13 = *(long *)((long)PTR_DAT_019a1cb0 + 8);
  }
  else {
    free(local_198);
    lVar13 = *(long *)(PTR_DAT_019a1cb0 + 8);
  }
  if (lVar13 != 0) {
    lVar13 = lVar13 << 5;
    plVar17 = (long *)(*(long *)PTR_DAT_019a1cb0 + 0x18);
    do {
                    /* try { // try from 00df6d38 to 00df6d73 has its CatchHandler @ 00df6e14 */
      uVar12 = FUN_01910e40(auStack_148,&DAT_0040b5ff,2);
      uVar15 = (ulong)(*(byte *)(plVar17 + -2) >> 1);
      lVar18 = (long)plVar17 + -0xf;
      if ((*(byte *)(plVar17 + -2) & 1) != 0) {
        uVar15 = plVar17[-1];
        lVar18 = *plVar17;
      }
      uVar12 = FUN_01910e40(uVar12,lVar18,uVar15);
      FUN_01910e40(uVar12,"\n",1);
      lVar13 = lVar13 + -0x20;
      plVar17 = plVar17 + 4;
    } while (lVar13 != 0);
  }
  uVar12 = FUN_01920e78(0x10);
                    /* try { // try from 00df6d94 to 00df6d9b has its CatchHandler @ 00df6e04 */
  FUN_018fa158(&local_170,auStack_140);
                    /* try { // try from 00df6da0 to 00df6dc7 has its CatchHandler @ 00df6de0 */
  FUN_01911438(uVar12,&local_170);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar12,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 00df6ef0  FUN_00df6ef0  size=20

bool FUN_00df6ef0(long param_1)

{
  return *(int *)(*(long *)(param_1 + 0x1f8) + 4) == 4;
}


// ==== 00df6f04  FUN_00df6f04  size=1148

void FUN_00df6f04(long param_1,long *param_2,undefined8 *param_3,long *param_4,long *param_5,
                 long *param_6,long *param_7)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  undefined8 uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  float fVar16;
  undefined8 *local_e8;
  undefined8 *local_e0;
  undefined8 *local_d8;
  undefined8 uStack_d0;
  long local_c8;
  long local_c0;
  long lStack_b8;
  void *local_b0;
  void *local_a8;
  undefined8 local_a0;
  ulong *local_90;
  ulong *local_88;
  ulong *puStack_80;
  undefined4 *local_78;
  undefined4 *local_70;
  undefined4 *puStack_68;
  
  lVar14 = *param_2;
  lVar6 = param_2[1];
  plVar11 = (long *)(param_1 + 0x98);
  if (plVar11 != param_2) {
    FUN_006e1e38(plVar11,lVar14,lVar6);
  }
  uVar4 = lVar6 - lVar14;
  if ((undefined8 *)(param_1 + 0xb0) != param_3) {
    FUN_006e1e38((undefined8 *)(param_1 + 0xb0),*param_3,param_3[1]);
  }
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  local_78 = (undefined4 *)FUN_0068b3fc(0x10);
  local_70 = local_78 + 4;
  local_78[2] = uVar2;
  local_78[3] = uVar2;
  *local_78 = (int)(uVar4 >> 3);
  local_78[1] = 1;
                    /* try { // try from 00df6fa4 to 00df6faf has its CatchHandler @ 00df7390 */
  puStack_68 = local_70;
  FUN_00df4720(param_1 + 200,&local_78);
  uVar12 = *(undefined8 *)(param_1 + 0x60);
                    /* try { // try from 00df6fb4 to 00df6fbb has its CatchHandler @ 00df7380 */
  local_90 = (ulong *)FUN_0068b3fc(8);
  local_88 = local_90 + 1;
  local_a0 = 0;
  *local_90 = uVar4 >> 3 & 0xffffffff | (ulong)(uint)((int)uVar12 * 3) << 0x20;
  lStack_b8 = 0;
  local_c0 = 0;
  local_a8 = (void *)0x0;
  local_b0 = (void *)0x0;
                    /* try { // try from 00df6fe8 to 00df6ff3 has its CatchHandler @ 00df73a0 */
  puStack_80 = local_88;
  FUN_00df1d30(&local_c0,&local_90);
  if (uVar4 != 0) {
    lVar15 = 0;
    lVar10 = 0;
    uVar5 = uVar4;
    if ((long)uVar4 < 0) {
      uVar5 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar5) {
      uVar5 = 1;
    }
    uVar13 = lVar14 - lVar6;
    if (lVar14 - lVar6 <= (long)uVar4) {
      uVar13 = uVar4;
    }
    uVar5 = uVar5 * (uVar13 >> 3);
    uVar13 = 0;
    if (uVar5 < 2) {
      uVar5 = 1;
    }
    do {
      if (0.0 < *(float *)(*param_5 + lVar10 * 4 + 0x4c)) {
        puVar3 = *(undefined8 **)(param_1 + 0xe0);
        lVar9 = *(long *)(param_1 + 0xd0) * (long)*(undefined8 **)(param_1 + 0xd8) * (long)puVar3;
        if (lVar9 + (*(long *)(param_1 + 200) + -1) * lVar9 !=
            *(long *)(param_1 + 0xf0) - *(long *)(param_1 + 0xe8)) {
          uVar12 = FUN_01920e78(0x10);
                    /* try { // try from 00df7354 to 00df735f has its CatchHandler @ 00df73a8 */
          FUN_0191138c(uVar12,"Dimensions do not match container size");
                    /* try { // try from 00df7360 to 00df7377 has its CatchHandler @ 00df73a4 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar12,PTR_DAT_01997a10,PTR_FUN_01997a18);
        }
        local_c8 = *(long *)(param_1 + 0xe8) + lVar9 * uVar13;
        uStack_d0 = 1;
                    /* try { // try from 00df70c4 to 00df70cb has its CatchHandler @ 00df7400 */
        local_e8 = *(undefined8 **)(param_1 + 0xd8);
        local_e0 = puVar3;
        local_d8 = puVar3;
        FUN_00df0578(*param_7 + lVar10,*param_4 + lVar15,&local_e8,
                     *(long *)(*plVar11 + uVar13 * 8) == 1);
      }
      uVar13 = uVar13 + 1;
      lVar10 = lVar10 + 0x14;
      lVar15 = lVar15 + 0x28;
    } while (uVar5 != uVar13);
  }
  lVar10 = *param_6;
  if ((param_6[1] != lVar10) && (uVar4 != 0)) {
    uVar5 = uVar4;
    if ((long)uVar4 < 0) {
      uVar5 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar5) {
      uVar5 = 1;
    }
    uVar13 = lVar14 - lVar6;
    if (lVar14 - lVar6 <= (long)uVar4) {
      uVar13 = uVar4;
    }
    uVar5 = uVar5 * (uVar13 >> 3);
    lVar14 = 0;
    uVar4 = 0;
    if (uVar5 < 2) {
      uVar5 = 1;
    }
    while( true ) {
      plVar11 = (long *)(lVar10 + uVar4 * 0x18);
      local_e8 = (undefined8 *)0x0;
      local_e0 = (undefined8 *)0x0;
      local_d8 = (undefined8 *)0x0;
      puVar3 = (undefined8 *)(plVar11[1] - *plVar11);
      if (puVar3 != (undefined8 *)0x0) {
        lVar6 = (long)puVar3 >> 2;
        if (0x1555555555555555 < (ulong)(lVar6 * -0x5555555555555555)) {
                    /* try { // try from 00df7378 to 00df737f has its CatchHandler @ 00df73e4 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_e8);
        }
                    /* try { // try from 00df716c to 00df716f has its CatchHandler @ 00df73e0 */
        puVar3 = (undefined8 *)FUN_0068b3fc();
        local_d8 = (undefined8 *)((long)puVar3 + lVar6 * 4);
        puVar8 = (undefined8 *)plVar11[1];
        local_e0 = puVar3;
        for (puVar7 = (undefined8 *)*plVar11; local_e8 = puVar3, puVar7 != puVar8;
            puVar7 = (undefined8 *)((long)puVar7 + 0xc)) {
          uVar12 = *puVar7;
          *(undefined4 *)(local_e0 + 1) = *(undefined4 *)(puVar7 + 1);
          *local_e0 = uVar12;
          local_e0 = (undefined8 *)((long)local_e0 + 0xc);
        }
      }
      if (local_c0 * lStack_b8 - ((long)local_a8 - (long)local_b0 >> 2) != 0) {
        uVar12 = FUN_01920e78(0x10);
                    /* try { // try from 00df7324 to 00df732f has its CatchHandler @ 00df73c0 */
        FUN_0191138c(uVar12,"Dimensions do not match container size");
                    /* try { // try from 00df7330 to 00df7347 has its CatchHandler @ 00df73b8 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar12,PTR_DAT_01997a10,PTR_FUN_01997a18);
      }
      if (*(long *)(param_1 + 0x60) != 0) {
        lVar6 = 0;
        uVar13 = 0;
        do {
          puVar1 = (undefined4 *)((long)local_b0 + lVar6 + lStack_b8 * lVar14);
          uVar13 = uVar13 + 1;
          *puVar1 = *(undefined4 *)((long)puVar3 + lVar6);
          puVar1[1] = *(undefined4 *)((long)local_e8 + lVar6 + 4);
          lVar10 = lVar6 + 8;
          lVar6 = lVar6 + 0xc;
          puVar1[2] = *(undefined4 *)((long)local_e8 + lVar10);
          puVar3 = local_e8;
        } while (uVar13 < *(ulong *)(param_1 + 0x60));
      }
      if (puVar3 != (undefined8 *)0x0) {
        local_e0 = puVar3;
        free(puVar3);
      }
      uVar4 = uVar4 + 1;
      if (uVar4 == uVar5) break;
      lVar10 = *param_6;
      lVar14 = lVar14 + 4;
    }
  }
  if (*(char *)(param_1 + 8) == '\0') {
    FUN_00df1bf4(param_1 + 0x100,&local_78);
    lVar14 = *(long *)(param_1 + 0xe8);
    if (0 < *(long *)(param_1 + 0xf0) - lVar14) {
      lVar6 = 0;
      do {
        fVar16 = (float)NEON_ucvtf((uint)*(byte *)(lVar14 + lVar6));
        *(float *)(*(long *)(param_1 + 0x120) + lVar6 * 4) = fVar16 / 255.0;
        lVar14 = *(long *)(param_1 + 0xe8);
        lVar6 = lVar6 + 1;
      } while (lVar6 < *(long *)(param_1 + 0xf0) - lVar14);
    }
    FUN_00df6140(param_1,&local_78,param_1 + 0x100,&local_c0);
  }
  else {
                    /* try { // try from 00df7248 to 00df72c7 has its CatchHandler @ 00df73a0 */
    FUN_00df6284(param_1,&local_78,param_1 + 200,&local_c0);
  }
  if (local_b0 != (void *)0x0) {
    local_a8 = local_b0;
    free(local_b0);
  }
  if (local_90 != (ulong *)0x0) {
    local_88 = local_90;
    free(local_90);
  }
  if (local_78 != (undefined4 *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  return;
}


// ==== 00df7454  FUN_00df7454  size=52

void FUN_00df7454(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x3f];
  *param_1 = (long)(PTR_DAT_019a1ce0 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[0x40] = (long)__ptr;
    free(__ptr);
  }
  FUN_00df2f1c(param_1);
  return;
}


// ==== 00df7488  FUN_00df7488  size=60

void FUN_00df7488(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x3f];
  *param_1 = (long)(PTR_DAT_019a1ce0 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[0x40] = (long)__ptr;
    free(__ptr);
  }
  FUN_00df2f1c(param_1);
  free(param_1);
  return;
}


// ==== 00df74c4  FUN_00df74c4  size=136

void FUN_00df74c4(void)

{
  byte bVar1;
  undefined *puVar2;
  
  puVar2 = PTR_DAT_019a1cb8;
  if ((PTR_DAT_019a1cb8[0x88] & 1) == 0) {
    bVar1 = PTR_DAT_019a1cb8[0x68];
  }
  else {
    free(*(void **)(PTR_DAT_019a1cb8 + 0x98));
    bVar1 = puVar2[0x68];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x48];
  }
  else {
    free(*(void **)(puVar2 + 0x78));
    bVar1 = puVar2[0x48];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x28];
  }
  else {
    free(*(void **)(puVar2 + 0x58));
    bVar1 = puVar2[0x28];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[8];
  }
  else {
    free(*(void **)(puVar2 + 0x38));
    bVar1 = puVar2[8];
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(puVar2 + 0x18));
  return;
}


// ==== 00df7604  FUN_00df7604  size=144

void FUN_00df7604(long *param_1,undefined8 param_2,undefined4 *param_3)

{
  long lVar1;
  undefined1 auStack_30 [16];
  
  FUN_016e1f5c(auStack_30,param_1[2]);
  lVar1 = *(long *)(param_3 + 10) - *(long *)(param_3 + 8);
  if ((lVar1 != -4) && ((*(long *)(param_3 + 8) != 0 || (lVar1 == 0)))) {
                    /* try { // try from 00df7648 to 00df7677 has its CatchHandler @ 00df7694 */
    FUN_00de8a2c(auStack_30,0,param_2,lVar1 >> 2);
    FUN_016e2020(auStack_30);
    (**(code **)(*param_1 + 0x50))(param_1,auStack_30,*param_3);
    FUN_016e1f6c(auStack_30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00df76a8  FUN_00df76a8  size=140

void FUN_00df76a8(long *param_1,undefined8 param_2,undefined4 *param_3)

{
  undefined1 auStack_30 [16];
  
  FUN_016e1f5c(auStack_30,param_1[2]);
  if ((*(long *)(param_3 + 10) - *(long *)(param_3 + 8) != -1) &&
     ((*(long *)(param_3 + 8) != 0 || (*(long *)(param_3 + 10) == 0)))) {
                    /* try { // try from 00df76e8 to 00df7717 has its CatchHandler @ 00df7734 */
    FUN_00df4144(auStack_30,0,param_2);
    FUN_016e2020(auStack_30);
    (**(code **)(*param_1 + 0x50))(param_1,auStack_30,*param_3);
    FUN_016e1f6c(auStack_30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00df7748  FUN_00df7748  size=288

void FUN_00df7748(long *param_1,undefined8 param_2)

{
  void *pvVar1;
  long lVar2;
  void *pvVar3;
  void *__ptr;
  undefined1 local_98 [8];
  void *local_90;
  void *local_88;
  undefined1 local_78;
  undefined1 local_68;
  void *local_60;
  void *local_58;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 *puStack_38;
  
  FUN_00df0c54();
  *param_1 = (long)(PTR_DAT_019a1cf0 + 0x10);
                    /* try { // try from 00df7774 to 00df777f has its CatchHandler @ 00df792c */
  FUN_00df0e10(param_1,param_2);
  lVar2 = param_1[4];
                    /* try { // try from 00df7784 to 00df778b has its CatchHandler @ 00df7928 */
  local_48 = (undefined8 *)FUN_0068b3fc(0x10);
  local_40 = local_48 + 2;
  *(int *)(local_48 + 1) = (int)lVar2;
  *(int *)((long)local_48 + 0xc) = (int)lVar2;
  *local_48 = 0x100000001;
  local_98[0] = 3;
                    /* try { // try from 00df77b4 to 00df77bb has its CatchHandler @ 00df7904 */
  puStack_38 = local_40;
  FUN_00854be8(&local_90,&local_48);
  local_78 = 0;
  local_68 = 0;
                    /* try { // try from 00df77c4 to 00df77d3 has its CatchHandler @ 00df78e4 */
  FUN_00de7a58(&local_60,local_98,1);
                    /* try { // try from 00df77dc to 00df77e7 has its CatchHandler @ 00df7868 */
  (**(code **)(*param_1 + 0x40))(param_1,&local_60);
  pvVar3 = local_60;
  if (local_60 != (void *)0x0) {
    while (pvVar1 = local_58, pvVar1 != pvVar3) {
      __ptr = *(void **)((long)pvVar1 + -0x30);
      local_58 = (void *)((long)pvVar1 + -0x38);
      if (__ptr != (void *)0x0) {
        *(void **)((long)pvVar1 + -0x28) = __ptr;
        free(__ptr);
      }
    }
    local_58 = pvVar3;
    free(local_60);
  }
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    free(local_90);
  }
  if (local_48 != (undefined8 *)0x0) {
    local_40 = local_48;
    free(local_48);
  }
  return;
}


// ==== 00df7940  FUN_00df7940  size=596

void FUN_00df7940(long param_1,long *param_2,undefined8 *param_3,long *param_4,long *param_5,
                 undefined8 param_6,long *param_7)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  long local_a0;
  long lStack_98;
  long local_90;
  undefined8 uStack_88;
  long local_80;
  undefined4 *local_78;
  undefined4 *local_70;
  undefined4 *puStack_68;
  
  lVar10 = *param_2;
  lVar9 = param_2[1];
  plVar1 = (long *)(param_1 + 0x98);
  if (plVar1 != param_2) {
    FUN_006e1e38(plVar1,lVar10,lVar9);
  }
  uVar8 = lVar9 - lVar10;
  if ((undefined8 *)(param_1 + 0xb0) != param_3) {
    FUN_006e1e38((undefined8 *)(param_1 + 0xb0),*param_3,param_3[1]);
  }
  uVar4 = *(undefined4 *)(param_1 + 0x20);
  local_78 = (undefined4 *)FUN_0068b3fc(0x10);
  local_70 = local_78 + 4;
  local_78[2] = uVar4;
  local_78[3] = uVar4;
  *local_78 = (int)(uVar8 >> 3);
  local_78[1] = 1;
                    /* try { // try from 00df79d4 to 00df79df has its CatchHandler @ 00df7b94 */
  puStack_68 = local_70;
  FUN_00df4720(param_1 + 200,&local_78);
  if (uVar8 != 0) {
    uVar6 = uVar8;
    if ((long)uVar8 < 0) {
      uVar6 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar6) {
      uVar6 = 1;
    }
    uVar2 = lVar10 - lVar9;
    if (lVar10 - lVar9 <= (long)uVar8) {
      uVar2 = uVar8;
    }
    uVar6 = uVar6 * (uVar2 >> 3);
    lVar9 = 0;
    lVar10 = 0;
    uVar8 = 0;
    if (uVar6 < 2) {
      uVar6 = 1;
    }
    do {
      if (0.0 < *(float *)(*param_5 + lVar10 * 4 + 0x4c)) {
        lVar3 = *(long *)(param_1 + 0xe0);
        lVar7 = *(long *)(param_1 + 0xd0) * *(long *)(param_1 + 0xd8) * lVar3;
        if (lVar7 + (*(long *)(param_1 + 200) + -1) * lVar7 !=
            *(long *)(param_1 + 0xf0) - *(long *)(param_1 + 0xe8)) {
          uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 00df7b70 to 00df7b7b has its CatchHandler @ 00df7b9c */
          FUN_0191138c(uVar5,"Dimensions do not match container size");
                    /* try { // try from 00df7b7c to 00df7b93 has its CatchHandler @ 00df7b98 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar5,PTR_DAT_01997a10,PTR_FUN_01997a18);
        }
        local_80 = *(long *)(param_1 + 0xe8) + lVar7 * uVar8;
        uStack_88 = 1;
        local_a0 = *(long *)(param_1 + 0xd8);
        lStack_98 = lVar3;
        local_90 = lVar3;
                    /* try { // try from 00df7aa8 to 00df7aaf has its CatchHandler @ 00df7bac */
        FUN_00df0578(*param_7 + lVar10,*param_4 + lVar9,&local_a0,
                     *(long *)(*plVar1 + uVar8 * 8) == 1);
      }
      uVar8 = uVar8 + 1;
      lVar10 = lVar10 + 0x14;
      lVar9 = lVar9 + 0x28;
    } while (uVar6 != uVar8);
  }
  if (*(char *)(param_1 + 8) == '\0') {
    FUN_00df1bf4(param_1 + 0x100,&local_78);
    lVar10 = *(long *)(param_1 + 0xe8);
    if (0 < *(long *)(param_1 + 0xf0) - lVar10) {
      lVar9 = 0;
      do {
        fVar11 = (float)NEON_ucvtf((uint)*(byte *)(lVar10 + lVar9));
        *(float *)(*(long *)(param_1 + 0x120) + lVar9 * 4) = fVar11 / 255.0;
        lVar10 = *(long *)(param_1 + 0xe8);
        lVar9 = lVar9 + 1;
      } while (lVar9 < *(long *)(param_1 + 0xf0) - lVar10);
    }
    FUN_00df7604(param_1,&local_78,param_1 + 0x100);
  }
  else {
                    /* try { // try from 00df7abc to 00df7b33 has its CatchHandler @ 00df7b94 */
    FUN_00df76a8(param_1,&local_78,param_1 + 200);
  }
  if (local_78 != (undefined4 *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  return;
}


// ==== 00df7bc8  FUN_00df7bc8  size=24

void FUN_00df7bc8(void *param_1)

{
  FUN_00df2f1c();
  free(param_1);
  return;
}


// ==== 00df7c98  FUN_00df7c98  size=216

void FUN_00df7c98(long *param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4,
                 long param_5)

{
  undefined4 uVar1;
  long lVar2;
  undefined1 auStack_50 [16];
  
  uVar1 = *param_4;
  FUN_016e1f5c(auStack_50,param_1[2]);
  lVar2 = *(long *)(param_4 + 10) - *(long *)(param_4 + 8);
  if ((lVar2 != -4) && ((*(long *)(param_4 + 8) != 0 || (lVar2 == 0)))) {
                    /* try { // try from 00df7cf0 to 00df7d4b has its CatchHandler @ 00df7d70 */
    FUN_00de8a2c(auStack_50,0,param_2,lVar2 >> 2);
    lVar2 = *(long *)(param_5 + 0x28) - *(long *)(param_5 + 0x20);
    if ((lVar2 != -4) && ((*(long *)(param_5 + 0x20) != 0 || (lVar2 == 0)))) {
      FUN_00de8a2c(auStack_50,1,param_3,lVar2 >> 2);
      FUN_016e2020(auStack_50);
      (**(code **)(*param_1 + 0x50))(param_1,auStack_50,uVar1);
      FUN_016e1f6c(auStack_50);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00df7d84  FUN_00df7d84  size=328

void FUN_00df7d84(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  undefined1 auStack_78 [40];
  double local_38;
  
  FUN_0175b164(auStack_78);
  lVar1 = *param_1;
  if ((lVar1 != 0) && (param_1[1] != 0)) {
    lVar2 = 0;
    lVar3 = 1;
    do {
      if (lVar3 != 0) {
        lVar3 = 0;
        lVar1 = param_1[2] * lVar2;
        do {
          local_38 = (double)*(float *)(param_1[4] + lVar1 * 4);
          FUN_0175b1d0(auStack_78,&local_38);
          lVar3 = lVar3 + 1;
          lVar1 = param_1[3] + lVar1;
        } while (lVar3 != param_1[1]);
        lVar1 = *param_1;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 != lVar1);
  }
  dVar6 = (double)FUN_0175b190(auStack_78);
  lVar1 = *param_1;
  if ((lVar1 != 0) && (param_1[1] != 0)) {
    lVar2 = 0;
    lVar3 = 1;
    do {
      if (lVar3 != 0) {
        lVar3 = 0;
        lVar1 = param_1[2] * lVar2;
        do {
          lVar4 = param_1[4];
          fVar5 = *(float *)(lVar4 + lVar1 * 4);
          dVar7 = (double)FUN_0175b188(auStack_78);
          *(float *)(lVar4 + lVar1 * 4) =
               (float)(((double)fVar5 - dVar7) / (double)(float)SQRT(dVar6));
          lVar3 = lVar3 + 1;
          lVar1 = param_1[3] + lVar1;
        } while (lVar3 != param_1[1]);
        lVar1 = *param_1;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 != lVar1);
  }
  return;
}


// ==== 00df7ecc  FUN_00df7ecc  size=1076

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00df7ecc(float param_1,long *param_2,float *param_3,long param_4)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  float *pfVar16;
  ulong uVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  ulong uVar21;
  undefined4 *puVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  ulong uVar28;
  float fVar29;
  double dVar30;
  double dVar31;
  undefined1 auVar32 [16];
  double dVar33;
  float fVar34;
  double dVar35;
  double dVar36;
  long lVar39;
  undefined1 auVar37 [16];
  double dVar40;
  undefined1 auVar38 [16];
  long lVar41;
  float fVar42;
  float fVar43;
  float fStack_128;
  float fStack_124;
  
  lVar8 = _UNK_00413cb8;
  lVar7 = _DAT_00413cb0;
  lVar6 = _UNK_0040ef18;
  lVar5 = _DAT_0040ef10;
  lVar13 = *param_2;
  if (param_2[1] == lVar13) {
    return;
  }
  uVar11 = *(ulong *)(param_4 + 0x10);
  fVar42 = (float)uVar11;
  fVar43 = fVar42 * param_1 * 3.0;
  dVar30 = (double)(fVar42 * param_1);
  dVar30 = dVar30 * dVar30;
  dVar30 = dVar30 + dVar30;
  lVar23 = 0;
  uVar9 = 0;
  uVar28 = uVar11;
  do {
    lVar14 = *(long *)(param_4 + 0x18);
    lVar3 = *(long *)(param_4 + 0x20);
    lVar2 = *(long *)(param_4 + 0x28);
    lVar4 = *(long *)(param_4 + 0x30);
    lVar20 = uVar28 * *(long *)(param_4 + 8);
    if (lVar20 != 0) {
      puVar1 = (undefined4 *)(lVar4 + lVar14 * uVar9 * 4);
      uVar12 = 0;
      uVar21 = uVar28;
      puVar22 = puVar1;
      do {
        while( true ) {
          uVar12 = uVar12 + 1;
          *puVar22 = 0;
          if (uVar12 == uVar21) break;
          puVar22 = puVar22 + lVar2;
          if (lVar20 - uVar12 == 0) goto LAB_00df7fe0;
        }
        lVar13 = 0;
        if (uVar28 != 0) {
          lVar13 = (long)uVar21 / (long)uVar28;
        }
        puVar22 = puVar1 + (uVar21 - lVar13 * uVar28) * lVar2 + lVar13 * lVar3;
        uVar21 = uVar21 + uVar28;
      } while (lVar20 - uVar12 != 0);
LAB_00df7fe0:
      lVar13 = *param_2;
    }
    pfVar16 = (float *)(lVar13 + uVar9 * 0xc);
    fVar29 = *pfVar16;
    fVar34 = pfVar16[1];
    if (((fVar29 != *param_3) || (fVar34 != param_3[1])) ||
       (*(float *)(lVar13 + uVar9 * 0xc + 8) != param_3[2])) {
      fVar34 = fVar34 * fVar42;
      iVar18 = (int)(fVar43 + fVar34 + 0.5);
      uVar15 = (uint)((fVar34 - fVar43) + -0.5);
      iVar10 = (int)uVar11;
      uVar28 = (ulong)(uVar15 & ((int)uVar15 >> 0x1f ^ 0xffffffffU));
      if (iVar10 <= iVar18) {
        iVar18 = iVar10;
      }
      if (uVar28 < (ulong)(long)iVar18) {
        fVar29 = fVar29 * fVar42;
        iVar19 = (int)(fVar43 + fVar29 + 0.5);
        uVar15 = (uint)((fVar29 - fVar43) + -0.5);
        uVar15 = uVar15 & ((int)uVar15 >> 0x1f ^ 0xffffffffU);
        uVar12 = (ulong)uVar15;
        if (iVar10 <= iVar19) {
          iVar19 = iVar10;
        }
        uVar25 = (ulong)iVar19;
        uVar21 = uVar25 - uVar12;
        if (uVar12 <= uVar25 && uVar21 != 0) {
          uVar17 = uVar21 & 0xfffffffffffffffc;
          lVar14 = lVar14 * lVar23;
          lVar13 = lVar3 * uVar28;
          puVar27 = (undefined8 *)(lVar4 + (lVar13 + lVar2 * uVar12) * 4 + lVar14);
          do {
            dVar35 = (double)(fVar34 - (float)uVar28) * (double)(fVar34 - (float)uVar28);
            uVar24 = uVar12;
            if (uVar21 < 4 || lVar2 != 1) {
LAB_00df823c:
              pfVar16 = (float *)(lVar4 + lVar14 + (lVar13 + lVar2 * uVar24) * 4);
              do {
                dVar31 = exp(-(dVar35 + (double)(fVar29 - (float)uVar24) *
                                        (double)(fVar29 - (float)uVar24)) / dVar30);
                uVar24 = uVar24 + 1;
                *pfVar16 = (float)dVar31;
                pfVar16 = pfVar16 + lVar2;
              } while (uVar25 != uVar24);
            }
            else {
              auVar38._8_8_ = (ulong)uVar15 + lVar6;
              auVar38._0_8_ = uVar12 + lVar5;
              uVar24 = uVar17;
              puVar26 = puVar27;
              lVar41 = (ulong)uVar15 + lVar8;
              lVar20 = uVar12 + lVar7;
              do {
                auVar32 = NEON_ucvtf(auVar38,8);
                lVar39 = auVar38._8_8_;
                auVar37._8_8_ = lVar41;
                auVar37._0_8_ = lVar20;
                auVar37 = NEON_ucvtf(auVar37,8);
                dVar36 = (double)(fVar29 - (float)auVar32._0_8_);
                dVar40 = (double)(fVar29 - (float)auVar32._8_8_);
                dVar31 = (double)(fStack_128 - (float)auVar37._0_8_);
                dVar33 = (double)(fStack_124 - (float)auVar37._8_8_);
                dVar33 = exp(-(dVar35 + dVar33 * dVar33) / dVar30);
                dVar31 = exp(-(dVar35 + dVar31 * dVar31) / dVar30);
                dVar40 = exp(-(dVar35 + dVar40 * dVar40) / dVar30);
                dVar36 = exp(-(dVar35 + dVar36 * dVar36) / dVar30);
                uVar24 = uVar24 - 4;
                lVar20 = lVar20 + 4;
                lVar41 = lVar41 + 4;
                auVar38._0_8_ = auVar38._0_8_ + 4;
                auVar38._8_8_ = lVar39 + 4;
                puVar26[1] = CONCAT44((float)dVar33,(float)dVar31);
                *puVar26 = CONCAT44((float)dVar40,(float)dVar36);
                puVar26 = puVar26 + lVar2 * 2;
              } while (uVar24 != 0);
              uVar24 = uVar17 + uVar12;
              if (uVar21 != uVar17) goto LAB_00df823c;
            }
            uVar28 = uVar28 + 1;
            lVar13 = lVar13 + lVar3;
            puVar27 = (undefined8 *)((long)puVar27 + lVar3 * 4);
          } while (uVar28 != (long)iVar18);
          lVar13 = *param_2;
        }
      }
    }
    uVar9 = uVar9 + 1;
    if ((ulong)((param_2[1] - lVar13 >> 2) * -0x5555555555555555) <= uVar9) {
      return;
    }
    uVar28 = *(ulong *)(param_4 + 0x10);
    lVar23 = lVar23 + 4;
  } while( true );
}


// ==== 00df8300  FUN_00df8300  size=388

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00df8300(long *param_1,undefined8 param_2)

{
  void *pvVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  void *__ptr;
  undefined1 local_e8 [8];
  void *local_e0;
  void *local_d8;
  undefined1 local_c8;
  undefined1 local_b8;
  undefined1 local_b0;
  void *local_a8;
  void *local_a0;
  undefined1 local_90;
  undefined1 local_80;
  void *local_78;
  void *local_70;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 *puStack_50;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 *puStack_38;
  
  FUN_00df8b74();
  *param_1 = (long)(PTR_DAT_019a1cf8 + 0x10);
                    /* try { // try from 00df832c to 00df8337 has its CatchHandler @ 00df856c */
  FUN_00df8bac(param_1,param_2);
  lVar2 = param_1[4];
  param_1[0x46] = 0x3d00000000000020;
                    /* try { // try from 00df8348 to 00df834f has its CatchHandler @ 00df8568 */
  local_48 = (undefined8 *)FUN_0068b3fc(0x10);
  local_40 = local_48 + 2;
  *(int *)(local_48 + 1) = (int)lVar2;
  *(int *)((long)local_48 + 0xc) = (int)lVar2;
  *local_48 = 0x100000001;
  puStack_38 = local_40;
                    /* try { // try from 00df8368 to 00df836f has its CatchHandler @ 00df8550 */
  local_60 = (undefined8 *)FUN_0068b3fc(0x10);
  uVar3 = _DAT_00412700;
  local_58 = local_60 + 2;
  local_60[1] = _UNK_00412708;
  *local_60 = uVar3;
  local_e8[0] = 3;
                    /* try { // try from 00df8398 to 00df839f has its CatchHandler @ 00df8538 */
  puStack_50 = local_58;
  FUN_00854be8(&local_e0,&local_48);
  local_c8 = 0;
  local_b8 = 0;
  local_b0 = 3;
                    /* try { // try from 00df83b0 to 00df83b7 has its CatchHandler @ 00df851c */
  FUN_00854be8(&local_a8,&local_60);
  local_90 = 0;
  local_80 = 0;
                    /* try { // try from 00df83c0 to 00df83cf has its CatchHandler @ 00df84f4 */
  FUN_00de7a58(&local_78,local_e8,2);
                    /* try { // try from 00df83d8 to 00df83e3 has its CatchHandler @ 00df8484 */
  (**(code **)(*param_1 + 0x40))(param_1,&local_78);
  pvVar4 = local_78;
  if (local_78 != (void *)0x0) {
    while (pvVar1 = local_70, pvVar1 != pvVar4) {
      __ptr = *(void **)((long)pvVar1 + -0x30);
      local_70 = (void *)((long)pvVar1 + -0x38);
      if (__ptr != (void *)0x0) {
        *(void **)((long)pvVar1 + -0x28) = __ptr;
        free(__ptr);
      }
    }
    local_70 = pvVar4;
    free(local_78);
  }
  if (local_a8 != (void *)0x0) {
    local_a0 = local_a8;
    free(local_a8);
  }
  if (local_e0 != (void *)0x0) {
    local_d8 = local_e0;
    free(local_e0);
  }
  if (local_60 != (undefined8 *)0x0) {
    local_58 = local_60;
    free(local_60);
  }
  if (local_48 != (undefined8 *)0x0) {
    local_40 = local_48;
    free(local_48);
  }
  return;
}


// ==== 00df85a0  FUN_00df85a0  size=1064

void FUN_00df85a0(long param_1,long *param_2,undefined8 *param_3,long *param_4,long *param_5,
                 long *param_6,long *param_7)

{
  undefined4 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  float fVar13;
  long local_f0;
  long lStack_e8;
  long local_e0;
  long lStack_d8;
  long local_d0;
  undefined8 uStack_c8;
  long local_c0;
  long local_b8;
  long lStack_b0;
  long local_a8;
  undefined8 uStack_a0;
  long local_98;
  undefined4 *local_90;
  undefined4 *local_88;
  undefined4 *puStack_80;
  undefined4 *local_78;
  undefined4 *local_70;
  undefined4 *puStack_68;
  
  lVar10 = *param_2;
  lVar8 = param_2[1];
  if ((long *)(param_1 + 0x98) != param_2) {
    FUN_006e1e38((long *)(param_1 + 0x98),lVar10,lVar8);
  }
  uVar11 = lVar8 - lVar10;
  if ((undefined8 *)(param_1 + 0xb0) != param_3) {
    FUN_006e1e38((undefined8 *)(param_1 + 0xb0),*param_3,param_3[1]);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  local_78 = (undefined4 *)FUN_0068b3fc(0x10);
  local_70 = local_78 + 4;
  local_78[2] = uVar1;
  local_78[3] = uVar1;
  uVar6 = (undefined4)(uVar11 >> 3);
  *local_78 = uVar6;
  local_78[1] = 1;
                    /* try { // try from 00df8634 to 00df864b has its CatchHandler @ 00df89dc */
  puStack_68 = local_70;
  FUN_00df4720(param_1 + 200,&local_78);
  FUN_00df1bf4(param_1 + 0x100,&local_78);
  uVar1 = *(undefined4 *)(param_1 + 0x230);
                    /* try { // try from 00df8650 to 00df8657 has its CatchHandler @ 00df89c8 */
  local_90 = (undefined4 *)FUN_0068b3fc(0x10);
  local_88 = local_90 + 4;
  local_90[2] = uVar1;
  local_90[3] = uVar1;
  *local_90 = uVar6;
  local_90[1] = 0x2a;
                    /* try { // try from 00df8678 to 00df8683 has its CatchHandler @ 00df89d8 */
  puStack_80 = local_88;
  FUN_00df1bf4(param_1 + 0x1f8,&local_90);
  if (uVar11 != 0) {
    lVar12 = 0;
    lVar7 = 0;
    uVar3 = uVar11;
    if ((long)uVar11 < 0) {
      uVar3 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar3) {
      uVar3 = 1;
    }
    uVar9 = lVar10 - lVar8;
    if (lVar10 - lVar8 <= (long)uVar11) {
      uVar9 = uVar11;
    }
    uVar3 = uVar3 * (uVar9 >> 3);
    uVar9 = 0;
    if (uVar3 < 2) {
      uVar3 = 1;
    }
    do {
      if (0.0 < *(float *)(*param_5 + lVar7 * 4 + 0x4c)) {
        lVar5 = *(long *)(param_1 + 0xe0);
        lVar4 = *(long *)(param_1 + 0xd0) * *(long *)(param_1 + 0xd8) * lVar5;
        if (lVar4 + (*(long *)(param_1 + 200) + -1) * lVar4 !=
            *(long *)(param_1 + 0xf0) - *(long *)(param_1 + 0xe8)) {
          uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 00df89a4 to 00df89af has its CatchHandler @ 00df89f0 */
          FUN_0191138c(uVar2,"Dimensions do not match container size");
                    /* try { // try from 00df89b0 to 00df89c7 has its CatchHandler @ 00df89ec */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar2,PTR_DAT_01997a10,PTR_FUN_01997a18);
        }
        local_98 = *(long *)(param_1 + 0xe8) + lVar4 * uVar9;
        uStack_a0 = 1;
                    /* try { // try from 00df8740 to 00df874b has its CatchHandler @ 00df8a10 */
        local_b8 = *(long *)(param_1 + 0xd8);
        lStack_b0 = lVar5;
        local_a8 = lVar5;
        FUN_00df0578(*param_7 + lVar7,*param_4 + lVar12,&local_b8,0);
      }
      uVar9 = uVar9 + 1;
      lVar7 = lVar7 + 0x14;
      lVar12 = lVar12 + 0x28;
    } while (uVar3 != uVar9);
  }
  lVar7 = *(long *)(param_1 + 0xe8);
  if (0 < *(long *)(param_1 + 0xf0) - lVar7) {
    lVar12 = 0;
    do {
      fVar13 = (float)NEON_ucvtf((uint)*(byte *)(lVar7 + lVar12));
      *(float *)(*(long *)(param_1 + 0x120) + lVar12 * 4) = fVar13 / 255.0;
      lVar7 = *(long *)(param_1 + 0xe8);
      lVar12 = lVar12 + 1;
    } while (lVar12 < *(long *)(param_1 + 0xf0) - lVar7);
  }
  if (uVar11 != 0) {
    uVar3 = uVar11;
    if ((long)uVar11 < 0) {
      uVar3 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar3) {
      uVar3 = 1;
    }
    uVar9 = lVar10 - lVar8;
    if (lVar10 - lVar8 <= (long)uVar11) {
      uVar9 = uVar11;
    }
    uVar3 = uVar3 * (uVar9 >> 3);
    uVar9 = 0;
    if (uVar3 < 2) {
      uVar3 = 1;
    }
    do {
      lVar7 = *(long *)(param_1 + 0x118);
      lVar12 = *(long *)(param_1 + 0x108) * *(long *)(param_1 + 0x110) * lVar7;
      if (lVar12 + (*(long *)(param_1 + 0x100) + -1) * lVar12 !=
          *(long *)(param_1 + 0x128) - *(long *)(param_1 + 0x120) >> 2) {
        uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 00df8944 to 00df894f has its CatchHandler @ 00df8a00 */
        FUN_0191138c(uVar2,"Dimensions do not match container size");
                    /* try { // try from 00df8950 to 00df8967 has its CatchHandler @ 00df89fc */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar2,PTR_DAT_01997a10,PTR_FUN_01997a18);
      }
      local_98 = *(long *)(param_1 + 0x120) + lVar12 * uVar9 * 4;
      uStack_a0 = 1;
                    /* try { // try from 00df880c to 00df8813 has its CatchHandler @ 00df8a14 */
      local_b8 = *(long *)(param_1 + 0x110);
      lStack_b0 = lVar7;
      local_a8 = lVar7;
      FUN_00df7d84(&local_b8);
      uVar9 = uVar9 + 1;
    } while (uVar3 != uVar9);
  }
  lVar7 = *param_6;
  if ((lVar7 != param_6[1]) && (uVar11 != 0)) {
    uVar3 = uVar11;
    if ((long)uVar11 < 0) {
      uVar3 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar3) {
      uVar3 = 1;
    }
    uVar9 = lVar10 - lVar8;
    if (lVar10 - lVar8 <= (long)uVar11) {
      uVar9 = uVar11;
    }
    uVar3 = uVar3 * (uVar9 >> 3);
    if (uVar3 < 2) {
      uVar3 = 1;
    }
    lVar8 = 0;
    lVar10 = 0;
    while( true ) {
      lVar12 = *(long *)(param_1 + 0x210);
      lVar5 = *(long *)(param_1 + 0x208) * lVar12;
      lVar4 = *(long *)(param_1 + 0x200) * lVar5;
      if (lVar4 + (*(long *)(param_1 + 0x1f8) + -1) * lVar4 !=
          *(long *)(param_1 + 0x220) - *(long *)(param_1 + 0x218) >> 2) {
        uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 00df8974 to 00df897f has its CatchHandler @ 00df89f8 */
        FUN_0191138c(uVar2,"Dimensions do not match container size");
                    /* try { // try from 00df8980 to 00df8997 has its CatchHandler @ 00df89f4 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar2,PTR_DAT_01997a10,PTR_FUN_01997a18);
      }
      local_c0 = *(long *)(param_1 + 0x218) + lVar4 * lVar10 * 4;
      uStack_c8 = 1;
      local_f0 = *(long *)(param_1 + 0x200);
      lStack_e8 = *(long *)(param_1 + 0x208);
      local_e0 = lVar12;
      lStack_d8 = lVar5;
      local_d0 = lVar12;
      FUN_00df7ecc(*(undefined4 *)(param_1 + 0x234),lVar7 + lVar8,param_1 + 0x3c,&local_f0);
      if (uVar3 - 1 == lVar10) break;
      lVar7 = *param_6;
      lVar10 = lVar10 + 1;
      lVar8 = lVar8 + 0x18;
    }
  }
                    /* try { // try from 00df88e4 to 00df88f7 has its CatchHandler @ 00df89d8 */
  FUN_00df7c98(param_1,&local_78,&local_90,param_1 + 0x100,param_1 + 0x1f8);
  if (local_90 != (undefined4 *)0x0) {
    local_88 = local_90;
    free(local_90);
  }
  if (local_78 != (undefined4 *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  return;
}


// ==== 00df8a50  FUN_00df8a50  size=52

void FUN_00df8a50(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x43];
  *param_1 = (long)(PTR_DAT_019a1d00 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[0x44] = (long)__ptr;
    free(__ptr);
  }
  FUN_00df2f1c(param_1);
  return;
}


// ==== 00df8a84  FUN_00df8a84  size=60

void FUN_00df8a84(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x43];
  *param_1 = (long)(PTR_DAT_019a1d00 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[0x44] = (long)__ptr;
    free(__ptr);
  }
  FUN_00df2f1c(param_1);
  free(param_1);
  return;
}


// ==== 00df8b74  FUN_00df8b74  size=56

void FUN_00df8b74(long *param_1)

{
  FUN_00df0c54();
  *param_1 = (long)(PTR_DAT_019a1d00 + 0x10);
  param_1[0x40] = 0;
  param_1[0x3f] = 0;
  param_1[0x42] = 0;
  param_1[0x41] = 0;
  param_1[0x44] = 0;
  param_1[0x43] = 0;
  param_1[0x45] = 0;
  return;
}


// ==== 00df8bac  FUN_00df8bac  size=40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00df8bac(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = _UNK_004100a8;
  uVar1 = _DAT_004100a0;
  uVar3 = NEON_fmov(0x3f800000,4);
  *(undefined4 *)(param_1 + 0x20) = 0x80;
  *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x3c) = uVar2;
  *(undefined8 *)(param_1 + 0x34) = uVar1;
  *(undefined8 *)(param_1 + 0x24) = uVar3;
  return;
}


// ==== 00df8bd4  FUN_00df8bd4  size=808

void FUN_00df8bd4(long param_1,long *param_2)

{
  long *plVar1;
  int *piVar2;
  long *plVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  void *__ptr;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  undefined1 *puVar11;
  undefined8 uVar12;
  undefined1 auStack_a0 [24];
  undefined1 *local_88;
  undefined1 *local_80;
  ulong *local_70;
  ulong *local_68;
  ulong *local_60;
  ulong uStack_58;
  int local_44;
  
  plVar1 = *(long **)(*(long *)(param_1 + 0x10) + 8);
  plVar3 = *(long **)(*(long *)(param_1 + 0x10) + 0x10);
  if (plVar3 != (long *)0x0) {
    FUN_0192a820(1,plVar3 + 1);
  }
  lVar10 = param_2[1] - *param_2;
  if ((lVar10 != -0x38) && ((*param_2 != 0 || (lVar10 == 0)))) {
                    /* try { // try from 00df8c44 to 00df8c4f has its CatchHandler @ 00df8efc */
    (**(code **)(*plVar1 + 0x28))(&local_88,plVar1,(lVar10 >> 3) * 0x6db6db6db6db6db7);
    if ((plVar3 != (long *)0x0) &&
       (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar10 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
    }
    puVar6 = local_80;
    uVar4 = **(uint **)(*param_2 + 8);
    *(undefined8 *)(param_1 + 0x60) = 0x2a;
    if (local_88 != local_80) {
      puVar11 = local_88;
      do {
        if ((puVar11[0x38] & 1) == 0) {
          puVar7 = puVar11 + 0x39;
          uVar9 = (ulong)((byte)puVar11[0x38] >> 1);
        }
        else {
          uVar9 = *(ulong *)(puVar11 + 0x40);
          puVar7 = *(undefined1 **)(puVar11 + 0x48);
        }
                    /* try { // try from 00df8ccc to 00df8cf7 has its CatchHandler @ 00df8fa0 */
        local_44 = FUN_00df15c4(puVar7,uVar9);
        piVar2 = *(int **)(param_1 + 0x70);
        if (piVar2 == *(int **)(param_1 + 0x78)) {
          FUN_006c160c(param_1 + 0x68,&local_44);
        }
        else {
          *piVar2 = local_44;
          *(int **)(param_1 + 0x70) = piVar2 + 1;
        }
        puVar7 = *(undefined1 **)(param_1 + 0x88);
        if (puVar7 == *(undefined1 **)(param_1 + 0x90)) {
                    /* try { // try from 00df8d34 to 00df8d3f has its CatchHandler @ 00df8fa0 */
          FUN_00df3e0c(param_1 + 0x80,puVar11);
        }
        else {
          *puVar7 = *puVar11;
                    /* try { // try from 00df8d14 to 00df8d17 has its CatchHandler @ 00df8f94 */
          FUN_00854be8(puVar7 + 8,puVar11 + 8);
          uVar12 = *(undefined8 *)(puVar11 + 0x28);
          uVar8 = *(undefined8 *)(puVar11 + 0x20);
          *(undefined8 *)(puVar7 + 0x30) = *(undefined8 *)(puVar11 + 0x30);
          *(undefined8 *)(puVar7 + 0x28) = uVar12;
          *(undefined8 *)(puVar7 + 0x20) = uVar8;
          *(undefined1 **)(param_1 + 0x88) = puVar7 + 0x38;
        }
        if (local_44 == 0) {
          if ((ulong)(*(long *)(puVar11 + 0x10) - *(long *)(puVar11 + 8) >> 2) < 3) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00df8e78 to 00df8e7b has its CatchHandler @ 00df8f74 */
            FUN_01914bb8(puVar11 + 8);
          }
          uVar5 = *(undefined4 *)(*(long *)(puVar11 + 8) + 8);
          uVar8 = *(undefined8 *)(param_1 + 0x60);
          *(undefined4 *)(param_1 + 0x2c) = uVar5;
                    /* try { // try from 00df8db0 to 00df8db7 has its CatchHandler @ 00df8f6c */
          local_70 = (ulong *)FUN_0068b3fc(0x10);
          local_68 = local_70 + 2;
          *(uint *)local_70 = uVar4;
          *(int *)((long)local_70 + 4) = (int)uVar8;
          *(undefined4 *)(local_70 + 1) = uVar5;
          *(undefined4 *)((long)local_70 + 0xc) = uVar5;
                    /* try { // try from 00df8dcc to 00df8de3 has its CatchHandler @ 00df8f78 */
          local_60 = local_68;
          FUN_016e0ae0(puVar11,3,&local_70,0,0);
        }
        else {
          if (local_44 != 3) {
            uVar8 = FUN_01920e78(0x10);
            uStack_58 = (ulong)((byte)puVar11[0x38] >> 1);
            local_60 = (ulong *)(puVar11 + 0x39);
            if ((puVar11[0x38] & 1) != 0) {
              uStack_58 = *(ulong *)(puVar11 + 0x40);
              local_60 = (ulong *)*(undefined1 **)(puVar11 + 0x48);
            }
            local_70 = (ulong *)0x3c889e;
            local_68 = (ulong *)0x0;
                    /* try { // try from 00df8eb4 to 00df8ecf has its CatchHandler @ 00df8f58 */
            FUN_018808a0(auStack_a0,
                         "Error: in output tensor, expected output type of \'Landmark heat maps\',",
                         0x46,0xdc,&local_70);
                    /* try { // try from 00df8ed4 to 00df8efb has its CatchHandler @ 00df8f34 */
            FUN_01911438(uVar8,auStack_a0);
                    /* WARNING: Subroutine does not return */
            FUN_01920f9c(uVar8,PTR_PTR_01998008,PTR_FUN_01998010);
          }
          lVar10 = *(long *)(param_1 + 0x60);
                    /* try { // try from 00df8d54 to 00df8d5b has its CatchHandler @ 00df8f70 */
          local_70 = (ulong *)FUN_0068b3fc(8);
          local_68 = local_70 + 1;
          *local_70 = (ulong)uVar4 | lVar10 << 0x20;
                    /* try { // try from 00df8d74 to 00df8d8b has its CatchHandler @ 00df8f68 */
          local_60 = local_68;
          FUN_016e0ae0(puVar11,3,&local_70,0,0);
        }
        if (local_70 != (ulong *)0x0) {
          local_68 = local_70;
          free(local_70);
        }
        puVar11 = puVar11 + 0x50;
      } while (puVar6 != puVar11);
    }
    puVar6 = local_88;
    if (local_88 != (undefined1 *)0x0) {
      while (puVar11 = local_80, puVar11 != puVar6) {
        if ((puVar11[-0x18] & 1) != 0) {
          free(*(void **)(puVar11 + -8));
        }
        __ptr = *(void **)(puVar11 + -0x48);
        local_80 = puVar11 + -0x50;
        if (__ptr != (void *)0x0) {
          *(void **)(puVar11 + -0x40) = __ptr;
          free(__ptr);
        }
      }
      local_80 = puVar6;
      free(local_88);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00df9e00  FUN_00df9e00  size=496

void FUN_00df9e00(void)

{
  byte bVar1;
  undefined *puVar2;
  
  puVar2 = PTR_DAT_019a1cc0;
  if ((PTR_DAT_019a1cc0[0x268] & 1) == 0) {
    bVar1 = PTR_DAT_019a1cc0[0x248];
  }
  else {
    free(*(void **)(PTR_DAT_019a1cc0 + 0x278));
    bVar1 = puVar2[0x248];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x228];
  }
  else {
    free(*(void **)(puVar2 + 600));
    bVar1 = puVar2[0x228];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x208];
  }
  else {
    free(*(void **)(puVar2 + 0x238));
    bVar1 = puVar2[0x208];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x1e8];
  }
  else {
    free(*(void **)(puVar2 + 0x218));
    bVar1 = puVar2[0x1e8];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x1c8];
  }
  else {
    free(*(void **)(puVar2 + 0x1f8));
    bVar1 = puVar2[0x1c8];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x1a8];
  }
  else {
    free(*(void **)(puVar2 + 0x1d8));
    bVar1 = puVar2[0x1a8];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x188];
  }
  else {
    free(*(void **)(puVar2 + 0x1b8));
    bVar1 = puVar2[0x188];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x168];
  }
  else {
    free(*(void **)(puVar2 + 0x198));
    bVar1 = puVar2[0x168];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x148];
  }
  else {
    free(*(void **)(puVar2 + 0x178));
    bVar1 = puVar2[0x148];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x128];
  }
  else {
    free(*(void **)(puVar2 + 0x158));
    bVar1 = puVar2[0x128];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x108];
  }
  else {
    free(*(void **)(puVar2 + 0x138));
    bVar1 = puVar2[0x108];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0xe8];
  }
  else {
    free(*(void **)(puVar2 + 0x118));
    bVar1 = puVar2[0xe8];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[200];
  }
  else {
    free(*(void **)(puVar2 + 0xf8));
    bVar1 = puVar2[200];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0xa8];
  }
  else {
    free(*(void **)(puVar2 + 0xd8));
    bVar1 = puVar2[0xa8];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x88];
  }
  else {
    free(*(void **)(puVar2 + 0xb8));
    bVar1 = puVar2[0x88];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x68];
  }
  else {
    free(*(void **)(puVar2 + 0x98));
    bVar1 = puVar2[0x68];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x48];
  }
  else {
    free(*(void **)(puVar2 + 0x78));
    bVar1 = puVar2[0x48];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[0x28];
  }
  else {
    free(*(void **)(puVar2 + 0x58));
    bVar1 = puVar2[0x28];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = puVar2[8];
  }
  else {
    free(*(void **)(puVar2 + 0x38));
    bVar1 = puVar2[8];
  }
  if ((bVar1 & 1) != 0) {
    free(*(void **)(puVar2 + 0x18));
    return;
  }
  return;
}


// ==== 00dfa0a8  FUN_00dfa0a8  size=144

void FUN_00dfa0a8(long *param_1,undefined8 param_2,undefined4 *param_3)

{
  long lVar1;
  undefined1 auStack_30 [16];
  
  FUN_016e1f5c(auStack_30,param_1[2]);
  lVar1 = *(long *)(param_3 + 10) - *(long *)(param_3 + 8);
  if ((lVar1 != -4) && ((*(long *)(param_3 + 8) != 0 || (lVar1 == 0)))) {
                    /* try { // try from 00dfa0ec to 00dfa11b has its CatchHandler @ 00dfa138 */
    FUN_00de8a2c(auStack_30,0,param_2,lVar1 >> 2);
    FUN_016e2020(auStack_30);
    (**(code **)(*param_1 + 0x50))(param_1,auStack_30,*param_3);
    FUN_016e1f6c(auStack_30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00dfa14c  FUN_00dfa14c  size=288

void FUN_00dfa14c(long *param_1,undefined8 param_2)

{
  void *pvVar1;
  long lVar2;
  void *pvVar3;
  void *__ptr;
  undefined1 local_98 [8];
  void *local_90;
  void *local_88;
  undefined1 local_78;
  undefined1 local_68;
  void *local_60;
  void *local_58;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 *puStack_38;
  
  FUN_00df8b74();
  *param_1 = (long)(PTR_DAT_019a1d08 + 0x10);
                    /* try { // try from 00dfa178 to 00dfa183 has its CatchHandler @ 00dfa318 */
  FUN_00df8bac(param_1,param_2);
  lVar2 = param_1[4];
                    /* try { // try from 00dfa188 to 00dfa18f has its CatchHandler @ 00dfa314 */
  local_48 = (undefined8 *)FUN_0068b3fc(0x10);
  local_40 = local_48 + 2;
  *(int *)(local_48 + 1) = (int)lVar2;
  *(int *)((long)local_48 + 0xc) = (int)lVar2;
  *local_48 = 0x100000001;
  local_98[0] = 3;
                    /* try { // try from 00dfa1b8 to 00dfa1bf has its CatchHandler @ 00dfa2fc */
  puStack_38 = local_40;
  FUN_00854be8(&local_90,&local_48);
  local_78 = 0;
  local_68 = 0;
                    /* try { // try from 00dfa1c8 to 00dfa1d7 has its CatchHandler @ 00dfa2dc */
  FUN_00de7a58(&local_60,local_98,1);
                    /* try { // try from 00dfa1e0 to 00dfa1eb has its CatchHandler @ 00dfa26c */
  (**(code **)(*param_1 + 0x40))(param_1,&local_60);
  pvVar3 = local_60;
  if (local_60 != (void *)0x0) {
    while (pvVar1 = local_58, pvVar1 != pvVar3) {
      __ptr = *(void **)((long)pvVar1 + -0x30);
      local_58 = (void *)((long)pvVar1 + -0x38);
      if (__ptr != (void *)0x0) {
        *(void **)((long)pvVar1 + -0x28) = __ptr;
        free(__ptr);
      }
    }
    local_58 = pvVar3;
    free(local_60);
  }
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    free(local_90);
  }
  if (local_48 != (undefined8 *)0x0) {
    local_40 = local_48;
    free(local_48);
  }
  return;
}


// ==== 00dfa34c  FUN_00dfa34c  size=696

void FUN_00dfa34c(long param_1,long *param_2,undefined8 *param_3,long *param_4,long *param_5,
                 undefined8 param_6,long *param_7)

{
  ulong uVar1;
  long lVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  long local_b0;
  long lStack_a8;
  long local_a0;
  undefined8 uStack_98;
  long local_90;
  undefined4 *local_88;
  undefined4 *local_80;
  undefined4 *puStack_78;
  double local_58;
  
  lVar8 = *param_2;
  lVar7 = param_2[1];
  if ((long *)(param_1 + 0x98) != param_2) {
    FUN_006e1e38((long *)(param_1 + 0x98),lVar8,lVar7);
  }
  uVar9 = lVar7 - lVar8;
  if ((undefined8 *)(param_1 + 0xb0) != param_3) {
    FUN_006e1e38((undefined8 *)(param_1 + 0xb0),*param_3,param_3[1]);
  }
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  local_88 = (undefined4 *)FUN_0068b3fc(0x10);
  local_80 = local_88 + 4;
  local_88[2] = uVar3;
  local_88[3] = uVar3;
  *local_88 = (int)(uVar9 >> 3);
  local_88[1] = 1;
                    /* try { // try from 00dfa3e0 to 00dfa3e7 has its CatchHandler @ 00dfa60c */
  puStack_78 = local_80;
  FUN_00df4720(param_1 + 200,&local_88);
  if (uVar9 != 0) {
    uVar5 = uVar9;
    if ((long)uVar9 < 0) {
      uVar5 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar5) {
      uVar5 = 1;
    }
    uVar1 = lVar8 - lVar7;
    if (lVar8 - lVar7 <= (long)uVar9) {
      uVar1 = uVar9;
    }
    uVar5 = uVar5 * (uVar1 >> 3);
    lVar7 = 0;
    lVar8 = 0;
    uVar9 = 0;
    if (uVar5 < 2) {
      uVar5 = 1;
    }
    do {
      if (0.0 < *(float *)(*param_5 + lVar8 * 4 + 0x4c)) {
        lVar2 = *(long *)(param_1 + 0xe0);
        lVar6 = *(long *)(param_1 + 0xd0) * *(long *)(param_1 + 0xd8) * lVar2;
        if (lVar6 + (*(long *)(param_1 + 200) + -1) * lVar6 !=
            *(long *)(param_1 + 0xf0) - *(long *)(param_1 + 0xe8)) {
          uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 00dfa5e0 to 00dfa5eb has its CatchHandler @ 00dfa614 */
          FUN_0191138c(uVar4,"Dimensions do not match container size");
                    /* try { // try from 00dfa5ec to 00dfa603 has its CatchHandler @ 00dfa610 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar4,PTR_DAT_01997a10,PTR_FUN_01997a18);
        }
        local_90 = *(long *)(param_1 + 0xe8) + lVar6 * uVar9;
        uStack_98 = 1;
        local_b0 = *(long *)(param_1 + 0xd8);
        lStack_a8 = lVar2;
        local_a0 = lVar2;
                    /* try { // try from 00dfa4a0 to 00dfa4ab has its CatchHandler @ 00dfa624 */
        FUN_00df0578(*param_7 + lVar8,*param_4 + lVar7,&local_b0,0);
      }
      uVar9 = uVar9 + 1;
      lVar8 = lVar8 + 0x14;
      lVar7 = lVar7 + 0x28;
    } while (uVar5 != uVar9);
  }
                    /* try { // try from 00dfa4b4 to 00dfa4bf has its CatchHandler @ 00dfa60c */
  FUN_00df1bf4(param_1 + 0x100,&local_88);
                    /* try { // try from 00dfa4c0 to 00dfa4c7 has its CatchHandler @ 00dfa604 */
  FUN_0175b164(&local_b0);
  lVar8 = *(long *)(param_1 + 0xe8);
  if (0 < *(long *)(param_1 + 0xf0) - lVar8) {
    lVar7 = 0;
    do {
      fVar10 = (float)NEON_ucvtf((uint)*(byte *)(lVar8 + lVar7));
      *(float *)(*(long *)(param_1 + 0x120) + lVar7 * 4) = fVar10 / 255.0;
      local_58 = (double)*(float *)(*(long *)(param_1 + 0x120) + lVar7 * 4);
                    /* try { // try from 00dfa50c to 00dfa517 has its CatchHandler @ 00dfa62c */
      FUN_0175b1d0(&local_b0,&local_58);
      lVar8 = *(long *)(param_1 + 0xe8);
      lVar7 = lVar7 + 1;
    } while (lVar7 < *(long *)(param_1 + 0xf0) - lVar8);
  }
                    /* try { // try from 00dfa52c to 00dfa533 has its CatchHandler @ 00dfa608 */
  dVar11 = (double)FUN_0175b190(&local_b0);
  if (0 < *(long *)(param_1 + 0xf0) - *(long *)(param_1 + 0xe8)) {
    lVar8 = 0;
    do {
      fVar10 = *(float *)(*(long *)(param_1 + 0x120) + lVar8 * 4);
                    /* try { // try from 00dfa55c to 00dfa563 has its CatchHandler @ 00dfa628 */
      dVar12 = (double)FUN_0175b188(&local_b0);
      *(float *)(*(long *)(param_1 + 0x120) + lVar8 * 4) =
           (float)(((double)fVar10 - dVar12) / (double)(float)SQRT(dVar11));
      lVar8 = lVar8 + 1;
    } while (lVar8 < *(long *)(param_1 + 0xf0) - *(long *)(param_1 + 0xe8));
  }
                    /* try { // try from 00dfa590 to 00dfa59f has its CatchHandler @ 00dfa608 */
  FUN_00dfa0a8(param_1,&local_88,param_1 + 0x100);
  if (local_88 != (undefined4 *)0x0) {
    local_80 = local_88;
    free(local_88);
  }
  return;
}


// ==== 00dfa6fc  FUN_00dfa6fc  size=348

undefined8 FUN_00dfa6fc(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar4;
  int iVar5;
  long *plVar6;
  int iVar7;
  ulong local_50 [2];
  void *local_40;
  byte local_38 [8];
  ulong local_30;
  void *local_28;
  void *pvVar3;
  
  plVar6 = (long *)*param_1;
  local_50[0] = local_50[0] & 0xffffffffffff0000;
                    /* try { // try from 00dfa714 to 00dfa71f has its CatchHandler @ 00dfa884 */
  FUN_01911874(local_38,local_50);
                    /* try { // try from 00dfa728 to 00dfa73f has its CatchHandler @ 00dfa86c */
  (**(code **)(*plVar6 + 8))(plVar6,"resultSize",10,local_38);
  if ((local_50[0] & 1) != 0) {
    free(local_40);
  }
  if ((local_38[0] & 1) == 0) {
    if (local_38[0] < 2) {
LAB_00dfa78c:
      uVar2 = 0;
      iVar7 = 0;
      goto LAB_00dfa794;
    }
    local_30 = (ulong)(local_38[0] >> 1);
    pvVar3 = (void *)((ulong)local_38 | 1);
  }
  else {
    pvVar3 = local_28;
    if (local_30 == 0) goto LAB_00dfa78c;
  }
                    /* try { // try from 00dfa77c to 00dfa77f has its CatchHandler @ 00dfa868 */
  uVar2 = FUN_016dfc98(pvVar3,local_30);
  iVar7 = (int)((ulong)uVar2 >> 0x20);
LAB_00dfa794:
  local_50[0] = 0;
                    /* try { // try from 00dfa7a4 to 00dfa7eb has its CatchHandler @ 00dfa898 */
  uVar4 = (**(code **)(*(long *)*param_1 + 0x18))((long *)*param_1,"resultWidth",0xb,local_50);
  iVar5 = (int)local_50[0];
  local_50[0] = 0;
  if ((uVar4 & 1) == 0) {
    iVar5 = (int)uVar2;
  }
  uVar4 = (**(code **)(*(long *)*param_1 + 0x18))((long *)*param_1,"resultHeight",0xc,local_50);
  iVar1 = (int)local_50[0];
  if ((uVar4 & 1) == 0) {
    iVar1 = iVar7;
  }
  if ((iVar1 != 0) && (iVar5 != 0)) {
    if ((local_38[0] & 1) != 0) {
      free(local_28);
    }
    return CONCAT44(iVar1,iVar5);
  }
  uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 00dfa834 to 00dfa83f has its CatchHandler @ 00dfa858 */
  FUN_019114c0(uVar2,
               "Error in CNNDetectorBase::parseNNInputWidthAndHeight: Expect either resultSize or resultWidth/resultHeight to exist in annotations"
              );
                    /* try { // try from 00dfa840 to 00dfa857 has its CatchHandler @ 00dfa898 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar2,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 00dfa8b4  FUN_00dfa8b4  size=2112

/* WARNING: Type propagation algorithm not settling */

void FUN_00dfa8b4(long *param_1,long *param_2,undefined8 param_3,ulong param_4)

{
  char *pcVar1;
  byte bVar2;
  void *pvVar3;
  undefined7 uVar4;
  long lVar5;
  long lVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  size_t sVar9;
  long *plVar10;
  byte *pbVar11;
  undefined8 uVar12;
  byte *pbVar13;
  long *plVar14;
  ulong uVar15;
  byte *pbVar16;
  undefined8 uVar17;
  byte local_d0 [8];
  ulong local_c8;
  void *local_c0;
  byte local_b8 [16];
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  byte local_80;
  undefined7 uStack_7f;
  byte bStack_78;
  char cStack_77;
  char cStack_76;
  char cStack_75;
  undefined4 uStack_74;
  char cStack_70;
  undefined1 uStack_6f;
  undefined1 uStack_6e;
  undefined5 uStack_6d;
  ulong local_60;
  long *plStack_58;
  char *local_50;
  undefined8 local_48;
  
  local_60 = *(ulong *)(*param_2 + 8);
  plVar14 = *(long **)(*param_2 + 0x10);
  plStack_58 = plVar14;
  if (plVar14 != (long *)0x0) {
    FUN_0192a820(1,plVar14 + 1);
  }
                    /* try { // try from 00dfa8f4 to 00dfa8fb has its CatchHandler @ 00dfb2b4 */
  local_48 = FUN_00dfa6fc(&local_60);
  if ((plVar14 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar14 + 1), lVar5 == 0)
     ) {
    (**(code **)(*plVar14 + 0x10))(plVar14);
    FUN_01910a4c(plVar14);
  }
  lVar5 = *(long *)(*param_2 + 8);
  plVar14 = *(long **)(*param_2 + 0x10);
  if (plVar14 != (long *)0x0) {
    FUN_0192a820(1,plVar14 + 1);
    lVar6 = FUN_0192a880(0xffffffffffffffff,plVar14 + 1);
    if (lVar6 == 0) {
      (**(code **)(*plVar14 + 0x10))(plVar14);
      FUN_01910a4c(plVar14);
    }
  }
  FUN_01913410(local_b8,local_48 & 0xffffffff);
                    /* try { // try from 00dfa97c to 00dfa98b has its CatchHandler @ 00dfb298 */
  puVar7 = (ulong *)FUN_01912694(local_b8,"(width)x");
  local_90 = (void *)puVar7[2];
  uStack_98 = puVar7[1];
  local_a0 = *puVar7;
  puVar7[1] = 0;
  puVar7[2] = 0;
  *puVar7 = 0;
                    /* try { // try from 00dfa9a8 to 00dfa9b3 has its CatchHandler @ 00dfb278 */
  FUN_01913410(local_d0,local_48._4_4_);
  uVar15 = (ulong)(local_d0[0] >> 1);
  pvVar3 = (void *)((ulong)local_d0 | 1);
  if ((local_d0[0] & 1) != 0) {
    uVar15 = local_c8;
    pvVar3 = local_c0;
  }
                    /* try { // try from 00dfa9d0 to 00dfa9d7 has its CatchHandler @ 00dfb258 */
  puVar8 = (undefined8 *)FUN_01911f28(&local_a0,pvVar3,uVar15);
  uVar12 = puVar8[2];
  uVar17 = puVar8[1];
  cStack_70 = (char)uVar12;
  uStack_6f = (undefined1)((ulong)uVar12 >> 8);
  uStack_6e = (undefined1)((ulong)uVar12 >> 0x10);
  uStack_6d = (undefined5)((ulong)uVar12 >> 0x18);
  bStack_78 = (byte)uVar17;
  cStack_77 = (char)((ulong)uVar17 >> 8);
  cStack_76 = (char)((ulong)uVar17 >> 0x10);
  cStack_75 = (char)((ulong)uVar17 >> 0x18);
  uStack_74 = (undefined4)((ulong)uVar17 >> 0x20);
  local_80 = (byte)*puVar8;
  uStack_7f = (undefined7)((ulong)*puVar8 >> 8);
  puVar8[1] = 0;
  puVar8[2] = 0;
  *puVar8 = 0;
                    /* try { // try from 00dfa9f0 to 00dfa9ff has its CatchHandler @ 00dfb21c */
  puVar7 = (ulong *)FUN_01912694(&local_80,"(height)");
  local_50 = (char *)puVar7[2];
  plStack_58 = (long *)puVar7[1];
  local_60 = *puVar7;
  puVar7[1] = 0;
  puVar7[2] = 0;
  *puVar7 = 0;
  if ((local_80 & 1) != 0) {
    free((void *)CONCAT53(uStack_6d,CONCAT12(uStack_6e,CONCAT11(uStack_6f,cStack_70))));
  }
  if ((local_d0[0] & 1) != 0) {
    free(local_c0);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  if ((local_b8[0] & 1) != 0) {
    free(local_a8);
  }
  local_80 = 0x22;
  uStack_6f = 0x73;
  uStack_6e = 0;
  cStack_77 = (char)s_bodyJointHeatMaps_0037a930._8_8_;
  cStack_76 = SUB81(s_bodyJointHeatMaps_0037a930._8_8_,1);
  cStack_75 = SUB81(s_bodyJointHeatMaps_0037a930._8_8_,2);
  uStack_74 = SUB84(s_bodyJointHeatMaps_0037a930._8_8_,3);
  cStack_70 = SUB81(s_bodyJointHeatMaps_0037a930._8_8_,7);
  uStack_7f = (undefined7)s_bodyJointHeatMaps_0037a930._0_8_;
  bStack_78 = SUB81(s_bodyJointHeatMaps_0037a930._0_8_,7);
  pbVar13 = *(byte **)(lVar5 + 0x38);
  pbVar16 = *(byte **)(lVar5 + 0x40);
  pbVar11 = pbVar13;
  if (pbVar13 == pbVar16) {
LAB_00dfab04:
    if (pbVar11 == pbVar16) goto LAB_00dfabd8;
    if (2 < (*(uint *)(PTR_PTR_0199dbe8 + 0x10) & 0xf)) {
      pcVar1 = (char *)((ulong)&local_60 | 1);
      if ((local_60 & 1) != 0) {
        pcVar1 = local_50;
      }
      sVar9 = strlen(pcVar1);
                    /* try { // try from 00dfab48 to 00dfab67 has its CatchHandler @ 00dfb1d8 */
      FUN_0069cf20(PTR_PTR_0199dbe8,3,"Initializing CNNHandBodyDetector with expected input size {}"
                   ,0x3c,pcVar1,sVar9);
    }
                    /* try { // try from 00dfab68 to 00dfab6f has its CatchHandler @ 00dfb208 */
    plVar10 = (long *)FUN_0068b3fc(0x340);
    plVar10[2] = 0;
    plVar14 = plVar10 + 4;
    *plVar10 = (long)(PTR_DAT_019a1d10 + 0x10);
    plVar10[1] = 0;
                    /* try { // try from 00dfab8c to 00dfab9f has its CatchHandler @ 00dfb1f0 */
    FUN_00dfdd28(plVar14,param_2,&local_48,param_3);
  }
  else {
    do {
      bVar2 = *pbVar11;
      uVar15 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar15 = *(ulong *)(pbVar11 + 8);
      }
      if (uVar15 == 0x11) {
        if ((bVar2 & 1) == 0) {
          uVar15 = 0;
          while (pbVar11[uVar15 + 1] == *(byte *)(((ulong)&local_80 | 1) + uVar15)) {
            uVar15 = uVar15 + 1;
            if (bVar2 >> 1 == uVar15) goto LAB_00dfab04;
          }
        }
        else {
          plVar14 = *(long **)(pbVar11 + 0x10);
          if ((*plVar14 == s_bodyJointHeatMaps_0037a930._0_8_ &&
              plVar14[1] == s_bodyJointHeatMaps_0037a930._8_8_) && (char)plVar14[2] == 's')
          goto LAB_00dfab04;
        }
      }
      pbVar11 = pbVar11 + 0x18;
    } while (pbVar11 != pbVar16);
LAB_00dfabd8:
    local_80 = 0x10;
    uStack_7f = 0x70614d74616568;
    bStack_78 = 0x73;
    cStack_77 = '\0';
    pbVar11 = pbVar13;
    if (pbVar13 == pbVar16) {
LAB_00dfac78:
      if (pbVar11 != pbVar16) {
        if (2 < (*(uint *)(PTR_PTR_0199dbe8 + 0x10) & 0xf)) {
          pcVar1 = (char *)((ulong)&local_60 | 1);
          if ((local_60 & 1) != 0) {
            pcVar1 = local_50;
          }
          sVar9 = strlen(pcVar1);
                    /* try { // try from 00dfacbc to 00dfacdb has its CatchHandler @ 00dfb1cc */
          FUN_0069cf20(PTR_PTR_0199dbe8,3,"Initializing CNNBBoxDetector with expected input size {}"
                       ,0x38,pcVar1,sVar9);
        }
                    /* try { // try from 00dfacdc to 00dface3 has its CatchHandler @ 00dfb1d4 */
        plVar10 = (long *)FUN_0068b3fc(0x2f0);
        plVar10[2] = 0;
        plVar14 = plVar10 + 4;
        *plVar10 = (long)(PTR_DAT_019a1d18 + 0x10);
        plVar10[1] = 0;
                    /* try { // try from 00dfad00 to 00dfad13 has its CatchHandler @ 00dfb1d0 */
        FUN_00e02cac(plVar14,param_2,&local_48,param_3);
        goto LAB_00dfae68;
      }
    }
    else {
      do {
        bVar2 = *pbVar11;
        uVar15 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar15 = *(ulong *)(pbVar11 + 8);
        }
        if (uVar15 == 8) {
          if ((bVar2 & 1) == 0) {
            uVar15 = 0;
            while (pbVar11[uVar15 + 1] == *(byte *)(((ulong)&local_80 | 1) + uVar15)) {
              uVar15 = uVar15 + 1;
              if (bVar2 >> 1 == uVar15) goto LAB_00dfac78;
            }
          }
          else if (**(long **)(pbVar11 + 0x10) == 0x7370614d74616568) goto LAB_00dfac78;
        }
        pbVar11 = pbVar11 + 0x18;
      } while (pbVar11 != pbVar16);
    }
    local_80 = 0x14;
    cStack_77 = 'e';
    cStack_76 = 'r';
    uStack_7f = (undefined7)s_handCenter_00384f1a._0_8_;
    bStack_78 = SUB81(s_handCenter_00384f1a._0_8_,7);
    cStack_75 = '\0';
    if (pbVar13 != pbVar16) {
      do {
        bVar2 = *pbVar13;
        uVar15 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar15 = *(ulong *)(pbVar13 + 8);
        }
        if (uVar15 == 10) {
          if ((bVar2 & 1) == 0) {
            uVar15 = 0;
            while (pbVar13[uVar15 + 1] == *(byte *)(((ulong)&local_80 | 1) + uVar15)) {
              uVar15 = uVar15 + 1;
              if (bVar2 >> 1 == uVar15) goto LAB_00dfadc8;
            }
          }
          else if (**(long **)(pbVar13 + 0x10) == s_handCenter_00384f1a._0_8_ &&
                   (short)(*(long **)(pbVar13 + 0x10))[1] == 0x7265) goto LAB_00dfadc8;
        }
        pbVar13 = pbVar13 + 0x18;
      } while (pbVar13 != pbVar16);
LAB_00dfb0a8:
      uVar12 = FUN_01920e78(0x10);
                    /* try { // try from 00dfb0b4 to 00dfb0bf has its CatchHandler @ 00dfb1e0 */
      FUN_019114c0(uVar12,"Unable to create a detector in CNNDetectorBase::create!");
                    /* try { // try from 00dfb0c0 to 00dfb0d7 has its CatchHandler @ 00dfb1dc */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar12,PTR_PTR_01998008,PTR_FUN_01998010);
    }
LAB_00dfadc8:
    if (pbVar13 == pbVar16) goto LAB_00dfb0a8;
    if ((param_4 & 1) == 0) {
      uVar12 = *(undefined8 *)(*param_2 + 8);
      plVar14 = *(long **)(*param_2 + 0x10);
      if (plVar14 != (long *)0x0) {
        FUN_0192a820(1,plVar14 + 1);
      }
                    /* try { // try from 00dfaeac to 00dfaec7 has its CatchHandler @ 00dfb198 */
      FUN_00de72e8(&local_a0,uVar12,"inputChannelNames",0x11);
      uVar15 = local_a0 >> 1 & 0x7f;
      pvVar3 = (void *)((ulong)&local_a0 | 1);
      if ((local_a0 & 1) != 0) {
        uVar15 = uStack_98;
        pvVar3 = local_90;
      }
                    /* try { // try from 00dfaee4 to 00dfaeeb has its CatchHandler @ 00dfb17c */
      FUN_016e0294(&local_80,pvVar3,uVar15);
      if ((local_a0 & 1) != 0) {
        free(local_90);
      }
      if ((plVar14 != (long *)0x0) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar14 + 1), lVar5 == 0)) {
        (**(code **)(*plVar14 + 0x10))(plVar14);
        FUN_01910a4c(plVar14);
      }
      lVar5 = (CONCAT44(uStack_74,
                        CONCAT13(cStack_75,CONCAT12(cStack_76,CONCAT11(cStack_77,bStack_78)))) -
               CONCAT71(uStack_7f,local_80) >> 3) * -0x5555555555555555;
      if (lVar5 == 1) {
        if (2 < (*(uint *)(PTR_PTR_0199dbe8 + 0x10) & 0xf)) {
          pcVar1 = (char *)((ulong)&local_60 | 1);
          if ((local_60 & 1) != 0) {
            pcVar1 = local_50;
          }
          sVar9 = strlen(pcVar1);
                    /* try { // try from 00dfaff8 to 00dfb017 has its CatchHandler @ 00dfb0f4 */
          FUN_0069cf20(PTR_PTR_0199dbe8,3,
                       "Initializing CNNHandRegressionDetector with expected input size {}",0x42,
                       pcVar1,sVar9);
        }
                    /* try { // try from 00dfb018 to 00dfb01f has its CatchHandler @ 00dfb118 */
        plVar10 = (long *)FUN_0068b3fc(0x2e0);
        plVar10[2] = 0;
        plVar14 = plVar10 + 4;
        *plVar10 = (long)(PTR_DAT_019a1d30 + 0x10);
        plVar10[1] = 0;
                    /* try { // try from 00dfb03c to 00dfb04f has its CatchHandler @ 00dfb0fc */
        FUN_00e05154(plVar14,param_2,&local_48,param_3);
      }
      else {
        if (lVar5 != 2) {
                    /* try { // try from 00dfb0d8 to 00dfb0f3 has its CatchHandler @ 00dfb120 */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(0,"Fatal error","Incorrect number of inputs for detection network",0x30);
        }
        if (2 < (*(uint *)(PTR_PTR_0199dbe8 + 0x10) & 0xf)) {
                    /* try { // try from 00dfaf6c to 00dfaf7f has its CatchHandler @ 00dfb0f8 */
          thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199dbe8,*(undefined8 *)(PTR_PTR_0199dbe8 + 8)
                             ,
                             "Initializing CNNHandRegressionSeacliffNoResize with variable expected input size 640(width)x480(height) or 1280(width)x1024(height)"
                             ,0x83);
        }
                    /* try { // try from 00dfaf80 to 00dfaf87 has its CatchHandler @ 00dfb11c */
        plVar10 = (long *)FUN_0068b3fc(0x2e0);
        plVar10[2] = 0;
        plVar14 = plVar10 + 4;
        *plVar10 = (long)(PTR_DAT_019a1d28 + 0x10);
        plVar10[1] = 0;
                    /* try { // try from 00dfafa4 to 00dfafb7 has its CatchHandler @ 00dfb100 */
        FUN_00e077fc(plVar14,param_2,&local_48,param_3);
      }
      uVar4 = uStack_7f;
      bVar2 = local_80;
      pbVar11 = (byte *)CONCAT71(uStack_7f,local_80);
      *param_1 = (long)plVar14;
      param_1[1] = (long)plVar10;
      if (pbVar11 != (byte *)0x0) {
        pbVar13 = (byte *)CONCAT44(uStack_74,
                                   CONCAT13(cStack_75,
                                            CONCAT12(cStack_76,CONCAT11(cStack_77,bStack_78))));
        if (pbVar13 != pbVar11) {
          do {
            pbVar16 = pbVar13 + -0x18;
            if ((*pbVar16 & 1) != 0) {
              free(*(void **)(pbVar13 + -8));
            }
            pbVar13 = pbVar16;
          } while (pbVar11 != pbVar16);
          pbVar11 = (byte *)CONCAT71(uStack_7f,local_80);
        }
        bStack_78 = bVar2;
        cStack_77 = (char)uVar4;
        cStack_76 = (char)((uint7)uVar4 >> 8);
        cStack_75 = (char)((uint7)uVar4 >> 0x10);
        uStack_74 = (undefined4)((uint7)uVar4 >> 0x18);
        free(pbVar11);
      }
      goto LAB_00dfae6c;
    }
    if (2 < (*(uint *)(PTR_PTR_0199dbe8 + 0x10) & 0xf)) {
      pcVar1 = (char *)((ulong)&local_60 | 1);
      if ((local_60 & 1) != 0) {
        pcVar1 = local_50;
      }
      sVar9 = strlen(pcVar1);
                    /* try { // try from 00dfae10 to 00dfae2f has its CatchHandler @ 00dfb174 */
      FUN_0069cf20(PTR_PTR_0199dbe8,3,
                   "Initializing CNNHandRegressionSeacliffFlippedDetector with expected input size {}"
                   ,0x51,pcVar1,sVar9);
    }
                    /* try { // try from 00dfae30 to 00dfae37 has its CatchHandler @ 00dfb194 */
    plVar10 = (long *)FUN_0068b3fc(0x2e0);
    plVar10[2] = 0;
    plVar14 = plVar10 + 4;
    *plVar10 = (long)(PTR_DAT_019a1d20 + 0x10);
    plVar10[1] = 0;
                    /* try { // try from 00dfae54 to 00dfae67 has its CatchHandler @ 00dfb178 */
    FUN_00e06bc4(plVar14,param_2,&local_48,param_3);
  }
LAB_00dfae68:
  *param_1 = (long)plVar14;
  param_1[1] = (long)plVar10;
LAB_00dfae6c:
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  return;
}


// ==== 00dfb2ec  FUN_00dfb2ec  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dfb2ec(long *param_1,long *param_2,undefined4 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined *puVar4;
  long lVar5;
  
  uVar2 = _UNK_004137b8;
  uVar1 = _DAT_004137b0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  *(undefined2 *)(param_1 + 0x14) = 0;
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x29) = 0;
  param_1[0x34] = 0;
  param_1[0x3e] = 0;
  param_1[0x16] = 0;
  param_1[0x28] = 0;
  puVar4 = PTR_DAT_019a1d38;
  lVar3 = _UNK_00415c78;
  lVar5 = _DAT_00415c70;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  param_1[0x3d] = 0;
  param_1[0x3c] = 0;
  *(undefined8 *)((long)param_1 + 0xc4) = uVar2;
  *(undefined8 *)((long)param_1 + 0xbc) = uVar1;
  param_1[0x27] = lVar3;
  param_1[0x26] = lVar5;
  *param_1 = (long)(puVar4 + 0x10);
  param_1[0x40] = *param_2;
  lVar5 = param_2[1];
  param_1[0x41] = lVar5;
  if (lVar5 != 0) {
    FUN_0192a820(1,lVar5 + 8);
  }
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  param_1[0x4f] = 0;
  param_1[0x4e] = 0;
  param_1[0x49] = 0;
  param_1[0x48] = 0;
  param_1[0x4b] = 0;
  param_1[0x4a] = 0;
  param_1[0x45] = 0;
  param_1[0x44] = 0;
  param_1[0x47] = 0;
  param_1[0x46] = 0;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  *(undefined4 *)(param_1 + 0x50) = *param_3;
  *(undefined4 *)((long)param_1 + 0x284) = param_3[1];
                    /* try { // try from 00dfb3c8 to 00dfb3cf has its CatchHandler @ 00dfb3dc */
  FUN_00854be8(param_1 + 0x51,param_4);
  return;
}


// ==== 00dfb4c4  FUN_00dfb4c4  size=36

void FUN_00dfb4c4(undefined8 *param_1,long param_2,undefined1 (*param_3) [16])

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  
  auVar1 = NEON_ext(*param_3,*param_3,8,1);
  auVar1 = NEON_scvtf(auVar1,8);
  uVar2 = NEON_ucvtf(*(undefined8 *)(param_2 + 0x280),4);
  *param_1 = CONCAT44((float)auVar1._8_8_ / (float)((ulong)uVar2 >> 0x20),
                      (float)auVar1._0_8_ / (float)uVar2);
  return;
}


// ==== 00dfb4e8  FUN_00dfb4e8  size=12

undefined4 FUN_00dfb4e8(long param_1,uint param_2)

{
  return *(undefined4 *)(*(long *)(param_1 + 0x288) + (ulong)param_2 * 4);
}


// ==== 00dfc278  FUN_00dfc278  size=160

void FUN_00dfc278(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  lVar8 = *param_3;
  lVar10 = param_3[3];
  lVar9 = param_3[2];
  lVar1 = *param_2;
  lVar2 = param_2[1];
  lVar6 = param_3[2];
  lVar3 = param_3[3];
  lVar5 = param_2[4];
  lVar7 = param_3[1];
  param_1[1] = param_3[1];
  *param_1 = lVar8;
  param_1[3] = lVar10;
  param_1[2] = lVar9;
  lVar6 = lVar6 * lVar3;
  param_1[4] = lVar7 * lVar6;
  param_1[5] = lVar6;
  param_1[6] = lVar3;
  param_1[7] = 1;
  if (param_1[3] + (*param_1 + -1) * lVar7 * lVar6 + (param_1[1] + -1) * lVar6 +
      (param_1[2] + -1) * lVar3 == lVar2 * lVar1) {
    param_1[8] = lVar5;
    return;
  }
  uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 00dfc2f4 to 00dfc2ff has its CatchHandler @ 00dfc318 */
  FUN_0191138c(uVar4,"Dimensions do not match container size");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar4,PTR_DAT_01997a10,PTR_FUN_01997a18);
}


// ==== 00dfc32c  FUN_00dfc32c  size=256

void FUN_00dfc32c(undefined8 param_1,long param_2,undefined8 param_3,long *param_4)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  float fVar5;
  long lVar6;
  long local_78;
  long lStack_70;
  long local_68;
  long lStack_60;
  long local_38;
  
  FUN_00dfb4f4(&local_78);
  uVar2 = param_4[1] * *param_4 * param_4[2] * param_4[3];
  uVar3 = *(long *)(param_2 + 0x270) - *(long *)(param_2 + 0x268) >> 2;
  if (uVar2 < uVar3 || uVar2 - uVar3 == 0) {
    if (uVar2 < uVar3) {
      *(ulong *)(param_2 + 0x270) = *(long *)(param_2 + 0x268) + uVar2 * 4;
    }
  }
  else {
    FUN_006f596c(param_2 + 0x268,uVar2 - uVar3);
  }
  lVar6 = *param_4;
  lVar4 = param_4[3];
  lVar1 = param_4[2];
  *(long *)(param_2 + 0x250) = param_4[1];
  *(long *)(param_2 + 0x248) = lVar6;
  *(long *)(param_2 + 0x260) = lVar4;
  *(long *)(param_2 + 600) = lVar1;
  if (0 < lStack_70 * local_78 * local_68 * lStack_60) {
    lVar1 = 0;
    do {
      fVar5 = (float)NEON_ucvtf((uint)*(byte *)(local_38 + lVar1));
      *(float *)(*(long *)(param_2 + 0x268) + lVar1 * 4) = fVar5 / 255.0;
      lVar1 = lVar1 + 1;
      lVar4 = lStack_70 * local_78 * local_68 * lStack_60;
    } while (lVar4 - lVar1 != 0 && lVar1 <= lVar4);
  }
  FUN_00dfdbc0(param_1,param_2 + 0x268,(long *)(param_2 + 0x248));
  return;
}


// ==== 00dfc42c  FUN_00dfc42c  size=268

void FUN_00dfc42c(long *param_1)

{
  void *pvVar1;
  long lVar2;
  long *plVar3;
  
  pvVar1 = (void *)param_1[0x51];
  *param_1 = (long)(PTR_DAT_019a1d38 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[0x52] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x4d];
  if (pvVar1 != (void *)0x0) {
    param_1[0x4e] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x46];
  if (pvVar1 != (void *)0x0) {
    param_1[0x47] = (long)pvVar1;
    free(pvVar1);
  }
  plVar3 = (long *)param_1[0x41];
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  *param_1 = (long)(PTR_DAT_019a1d40 + 0x10);
  FUN_00dfc544(param_1 + 0xe);
  pvVar1 = (void *)param_1[0xb];
  if (pvVar1 != (void *)0x0) {
    param_1[0xc] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[8];
  if (pvVar1 != (void *)0x0) {
    param_1[9] = (long)pvVar1;
    free(pvVar1);
  }
  plVar3 = (long *)param_1[6];
  *param_1 = (long)(PTR_DAT_019996d8 + 0x10);
  if (param_1 + 2 != plVar3) {
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00dfc514. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x28))();
      return;
    }
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00dfc528. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 0x20))();
  return;
}


// ==== 00dfc538  FUN_00dfc538  size=12

void FUN_00dfc538(undefined8 param_1,long param_2)

{
  FUN_00854be8(param_1,param_2 + 0x288);
  return;
}


// ==== 00dfc544  FUN_00dfc544  size=392

void FUN_00dfc544(undefined8 *param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  void *pvVar3;
  undefined8 *puVar4;
  void *pvVar5;
  undefined8 *puVar6;
  void *pvVar7;
  
  puVar4 = (undefined8 *)param_1[0x2e];
  if (puVar4 != (undefined8 *)0x0) {
    puVar6 = (undefined8 *)param_1[0x2f];
    puVar1 = puVar4;
    if (puVar6 != puVar4) {
      do {
        puVar1 = puVar6 + -3;
        pvVar7 = (void *)*puVar1;
        if (pvVar7 != (void *)0x0) {
          pvVar2 = pvVar7;
          pvVar3 = (void *)puVar6[-2];
          if ((void *)puVar6[-2] != pvVar7) {
            do {
              if (*(long *)((long)pvVar3 + -0x18) != 0) {
                free(*(void **)(*(long *)((long)pvVar3 + -0x18) + -8));
              }
              pvVar2 = (void *)((long)pvVar3 + -0x30);
              if ((*(byte *)((long)pvVar3 + -0x30) & 1) != 0) {
                free(*(void **)((long)pvVar3 + -0x20));
              }
              pvVar3 = pvVar2;
            } while (pvVar7 != pvVar2);
            pvVar2 = (void *)*puVar1;
          }
          puVar6[-2] = pvVar7;
          free(pvVar2);
        }
        puVar6 = puVar1;
      } while (puVar1 != puVar4);
      puVar1 = (undefined8 *)param_1[0x2e];
    }
    param_1[0x2f] = puVar4;
    free(puVar1);
  }
  pvVar7 = (void *)param_1[0x2b];
  if (pvVar7 != (void *)0x0) {
    param_1[0x2c] = pvVar7;
    free(pvVar7);
  }
  pvVar7 = (void *)param_1[0x28];
  if (pvVar7 != (void *)0x0) {
    param_1[0x29] = pvVar7;
    free(pvVar7);
  }
  pvVar7 = (void *)param_1[3];
  if (pvVar7 != (void *)0x0) {
    pvVar2 = pvVar7;
    pvVar3 = (void *)param_1[4];
    if ((void *)param_1[4] != pvVar7) {
      do {
        pvVar2 = *(void **)((long)pvVar3 + -0x18);
        pvVar5 = (void *)((long)pvVar3 + -0x28);
        if (pvVar2 != (void *)0x0) {
          *(void **)((long)pvVar3 + -0x10) = pvVar2;
          free(pvVar2);
        }
        pvVar3 = pvVar5;
      } while (pvVar7 != pvVar5);
      pvVar2 = (void *)param_1[3];
    }
    param_1[4] = pvVar7;
    free(pvVar2);
  }
  pvVar7 = (void *)*param_1;
  if (pvVar7 == (void *)0x0) {
    return;
  }
  pvVar2 = pvVar7;
  pvVar3 = (void *)param_1[1];
  if ((void *)param_1[1] != pvVar7) {
    do {
      pvVar2 = *(void **)((long)pvVar3 + -0x18);
      pvVar5 = (void *)((long)pvVar3 + -0x28);
      if (pvVar2 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x10) = pvVar2;
        free(pvVar2);
      }
      pvVar3 = pvVar5;
    } while (pvVar7 != pvVar5);
    pvVar2 = (void *)*param_1;
  }
  param_1[1] = pvVar7;
  free(pvVar2);
  return;
}


// ==== 00dfc6cc  FUN_00dfc6cc  size=1548

undefined8
FUN_00dfc6cc(void *param_1,void *param_2,ulong param_3,ulong param_4,uint param_5,uint param_6,
            int param_7,int param_8,long param_9)

{
  undefined *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined *puVar5;
  uint uVar6;
  ulong uVar7;
  void *__src;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  undefined8 in_stack_ffffffffffffff10;
  undefined4 uVar18;
  long *local_e0;
  uint *local_d8;
  uint *local_d0;
  undefined1 auStack_c0 [64];
  uint local_80;
  uint uStack_7c;
  undefined8 local_78;
  undefined4 local_70;
  long *local_68;
  
  uVar15 = (uint)(param_3 >> 1) & 0x7fffffff;
  uVar7 = (ulong)param_5;
  uVar10 = param_4 & 0xffffffff;
  uVar12 = param_3 & 0xffffffff;
  uVar14 = param_4 >> 1 & 0x7fffffff;
  uVar13 = (uint)uVar14;
  uVar11 = (uint)param_3;
  uVar9 = (uint)param_4;
  if ((uVar15 == param_5) && (uVar13 == param_6)) {
    if (param_9 == 0) {
      FUN_017c6ee0(param_1,param_2,uVar12,uVar10,1,param_7,param_8,0,param_6);
      return 1;
    }
    local_e0 = (long *)FUN_0068b3fc(0x48);
    local_e0[2] = (long)param_2;
    *(uint *)(local_e0 + 3) = uVar11;
    *(uint *)((long)local_e0 + 0x1c) = uVar9;
    *(undefined4 *)((long)local_e0 + 0x2c) = 0;
    *(undefined4 *)(local_e0 + 6) = 0;
    *(int *)(local_e0 + 5) = param_8;
    puVar5 = PTR_FUN_019a1d50;
    puVar1 = PTR_DAT_019a1d48;
    *(undefined4 *)(local_e0 + 4) = 1;
    *(int *)((long)local_e0 + 0x24) = param_7;
    local_e0[8] = (long)puVar5;
    *local_e0 = (long)(puVar1 + 0x10);
    local_e0[1] = (long)param_1;
                    /* try { // try from 00dfc76c to 00dfc78f has its CatchHandler @ 00dfccec */
    FUN_0185f6a8(param_9,&local_e0,0,param_6,0xffffffff,0xffffffff,1,0xffffffff);
    if (local_e0 == (long *)0x0) {
      return 1;
    }
    (**(code **)(*local_e0 + 8))();
    return 1;
  }
  uVar6 = FUN_017c6b58(uVar12,uVar10,param_5 - 1,param_6 - 1);
  if (uVar6 < 2) {
    if ((uVar11 == param_5) && (uVar9 == param_6)) {
      if (uVar9 == 0) {
        return 1;
      }
      do {
        memcpy(param_2,param_1,param_3 & 0xffffffff);
        param_2 = (void *)((long)param_2 + (ulong)(param_8 + uVar11));
        uVar9 = (int)uVar10 - 1;
        uVar10 = (ulong)uVar9;
        param_1 = (void *)((long)param_1 + (ulong)(param_7 + uVar11));
      } while (uVar9 != 0);
      return 1;
    }
    FUN_00dfcf70((double)uVar12 / (double)uVar7,(double)uVar10 / (double)param_6,param_1,param_2,
                 uVar12,uVar10,uVar7,param_6,param_7,param_8,param_9);
    return 1;
  }
  uVar6 = uVar6 - 1;
  local_78 = 0x1010101010000;
  local_70 = 1;
  local_80 = uVar15;
  uStack_7c = uVar13;
  FUN_017c67cc(&local_e0,&local_80,uVar6);
  uVar15 = (uint)((ulong)((long)local_d0 - (long)local_d8) >> 6);
  if (uVar6 <= uVar15) {
    uVar15 = uVar6;
  }
  local_e0 = (long *)CONCAT44(local_e0._4_4_,uVar15);
  lVar16 = *(long *)(local_d8 + 8);
  if (param_9 == 0) {
                    /* try { // try from 00dfc948 to 00dfc96f has its CatchHandler @ 00dfcce8 */
    in_stack_ffffffffffffff10 = CONCAT44((int)((ulong)in_stack_ffffffffffffff10 >> 0x20),uVar13);
    FUN_017c6ee0(param_1,lVar16,uVar12,uVar10,1,param_7,0,0,in_stack_ffffffffffffff10);
  }
  else {
                    /* try { // try from 00dfc814 to 00dfc81b has its CatchHandler @ 00dfcce8 */
    local_68 = (long *)FUN_0068b3fc(0x48);
    local_68[2] = lVar16;
    *(uint *)(local_68 + 3) = uVar11;
    *(uint *)((long)local_68 + 0x1c) = uVar9;
    local_68[5] = 0;
    *(undefined4 *)(local_68 + 6) = 0;
    puVar5 = PTR_FUN_019a1d50;
    puVar1 = PTR_DAT_019a1d48;
    *(undefined4 *)(local_68 + 4) = 1;
    *(int *)((long)local_68 + 0x24) = param_7;
    local_68[8] = (long)puVar5;
    *local_68 = (long)(puVar1 + 0x10);
    local_68[1] = (long)param_1;
                    /* try { // try from 00dfc854 to 00dfc877 has its CatchHandler @ 00dfcce4 */
    FUN_0185f6a8(param_9,&local_68,0,uVar14,0xffffffff,0xffffffff,1,0xffffffff);
    if (local_68 != (long *)0x0) {
      (**(code **)(*local_68 + 8))();
    }
  }
  uVar10 = (ulong)((long)local_d0 - (long)local_d8) >> 6;
  if (1 < (uint)uVar10) {
    lVar16 = 0;
    if (param_9 == 0) {
      uVar12 = 1;
      do {
        uVar18 = (undefined4)((ulong)in_stack_ffffffffffffff10 >> 0x20);
        if (((uVar12 == (int)uVar10 - 1) && (*(uint *)((long)local_d8 + lVar16 + 0x40) == param_5))
           && (*(uint *)((long)local_d8 + lVar16 + 0x44) == param_6)) goto LAB_00dfcc00;
        puVar2 = (undefined4 *)((long)local_d8 + lVar16);
        lVar17 = *(long *)(puVar2 + 10);
        if (lVar17 == 0) {
          lVar17 = *(long *)(puVar2 + 8);
        }
                    /* try { // try from 00dfcab4 to 00dfcacb has its CatchHandler @ 00dfcd0c */
        in_stack_ffffffffffffff10 = CONCAT44(uVar18,(uint)puVar2[1] >> 1);
        FUN_017c6ee0(lVar17,*(undefined8 *)(puVar2 + 0x18),*puVar2,puVar2[1],1,0,0,0,
                     in_stack_ffffffffffffff10);
        uVar12 = uVar12 + 1;
        lVar16 = lVar16 + 0x40;
        uVar10 = (ulong)((long)local_d0 - (long)local_d8) >> 6;
      } while (uVar12 < (uVar10 & 0xffffffff));
    }
    else {
      uVar12 = 1;
      puVar1 = PTR_DAT_019a1d48 + 0x10;
      do {
        uVar18 = (undefined4)((ulong)in_stack_ffffffffffffff10 >> 0x20);
        if (((uVar12 == (int)uVar10 - 1) && (*(uint *)((long)local_d8 + lVar16 + 0x40) == param_5))
           && (*(uint *)((long)local_d8 + lVar16 + 0x44) == param_6)) goto LAB_00dfcc00;
        puVar2 = (undefined4 *)((long)local_d8 + lVar16);
        lVar17 = *(long *)(puVar2 + 10);
        if (lVar17 == 0) {
          lVar17 = *(long *)(puVar2 + 8);
        }
        lVar8 = *(long *)(puVar2 + 0x18);
        uVar18 = *puVar2;
        uVar9 = puVar2[1];
                    /* try { // try from 00dfc9fc to 00dfca03 has its CatchHandler @ 00dfcd30 */
        local_68 = (long *)FUN_0068b3fc(0x48);
        local_68[1] = lVar17;
        local_68[2] = lVar8;
        *(undefined4 *)(local_68 + 3) = uVar18;
        *(uint *)((long)local_68 + 0x1c) = uVar9;
        *(undefined4 *)(local_68 + 4) = 1;
        *(undefined8 *)((long)local_68 + 0x2c) = 0;
        *(undefined8 *)((long)local_68 + 0x24) = 0;
        *local_68 = (long)puVar1;
        local_68[8] = (long)PTR_FUN_019a1d50;
                    /* try { // try from 00dfca34 to 00dfca53 has its CatchHandler @ 00dfcd10 */
        FUN_0185f6a8(param_9,&local_68,0,uVar9 >> 1,0xffffffff,0xffffffff,1,0xffffffff);
        if (local_68 != (long *)0x0) {
          (**(code **)(*local_68 + 8))();
        }
        uVar12 = uVar12 + 1;
        lVar16 = lVar16 + 0x40;
        uVar10 = (ulong)((long)local_d0 - (long)local_d8) >> 6;
      } while (uVar12 < (uVar10 & 0xffffffff));
    }
  }
  puVar3 = local_d8;
  if ((int)local_e0 != 0) {
    puVar3 = local_d8 + (ulong)((int)local_e0 - 1) * 0x10;
  }
  __src = *(void **)(puVar3 + 10);
  if (__src == (void *)0x0) {
    __src = *(void **)(puVar3 + 8);
  }
  uVar9 = *puVar3;
  uVar11 = puVar3[1];
  if ((uVar9 == param_5) && (uVar11 == param_6)) {
    if (param_6 != 0) {
      do {
        memcpy(param_2,__src,uVar7);
        param_2 = (void *)((long)param_2 + (ulong)(param_5 + param_8));
        param_6 = param_6 - 1;
        __src = (void *)((long)__src + uVar7);
      } while (param_6 != 0);
    }
  }
  else {
                    /* try { // try from 00dfcb68 to 00dfcb87 has its CatchHandler @ 00dfcce0 */
    FUN_00dfcf70((double)uVar9 / (double)uVar7,(double)uVar11 / (double)param_6,__src,param_2,uVar9,
                 uVar11,uVar7,param_6,0,param_8,param_9);
  }
LAB_00dfcb88:
  FUN_0185d498(auStack_c0);
  puVar3 = local_d8;
  if (local_d8 != (uint *)0x0) {
    while (local_d0 != puVar3) {
      FUN_0185d498(local_d0 + -0x10);
      local_d0 = local_d0 + -0x10;
    }
    local_d0 = puVar3;
    free(local_d8);
  }
  return 1;
LAB_00dfcc00:
  uVar7 = uVar12 - 1 & 0xffffffff;
  lVar17 = *(long *)(local_d8 + uVar7 * 0x10 + 10);
  if (lVar17 == 0) {
    lVar17 = *(long *)(local_d8 + uVar7 * 0x10 + 8);
  }
  uVar9 = local_d8[uVar7 * 0x10 + 1];
  uVar4 = *(undefined4 *)((long)local_d8 + lVar16);
  if (param_9 == 0) {
                    /* try { // try from 00dfccac to 00dfccd3 has its CatchHandler @ 00dfccdc */
    FUN_017c6ee0(lVar17,param_2,uVar4,uVar9,1,0,param_8,0,CONCAT44(uVar18,uVar9 >> 1));
  }
  else {
                    /* try { // try from 00dfcc28 to 00dfcc2f has its CatchHandler @ 00dfccdc */
    local_68 = (long *)FUN_0068b3fc(0x48);
    local_68[2] = (long)param_2;
    *(undefined4 *)(local_68 + 3) = uVar4;
    *(uint *)((long)local_68 + 0x1c) = uVar9;
    *(undefined4 *)((long)local_68 + 0x2c) = 0;
    *(undefined4 *)(local_68 + 6) = 0;
    *(int *)(local_68 + 5) = param_8;
    puVar1 = PTR_FUN_019a1d50;
    lVar16 = DAT_00418990;
    *local_68 = (long)(PTR_DAT_019a1d48 + 0x10);
    local_68[1] = lVar17;
    local_68[8] = (long)puVar1;
    local_68[4] = lVar16;
                    /* try { // try from 00dfcc70 to 00dfcc93 has its CatchHandler @ 00dfccd8 */
    FUN_0185f6a8(param_9,&local_68,0,uVar9 >> 1,0xffffffff,0xffffffff,1,0xffffffff);
    if (local_68 != (long *)0x0) {
      (**(code **)(*local_68 + 8))();
    }
  }
  goto LAB_00dfcb88;
}


// ==== 00dfcf70  FUN_00dfcf70  size=492

void FUN_00dfcf70(long param_1,long param_2,void *param_3,void *param_4,uint param_5,uint param_6,
                 uint param_7,uint param_8,int param_9,int param_10,long param_11)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong __n;
  long *local_68;
  
  __n = (ulong)param_5;
  if ((param_5 == param_7) && (param_6 == param_8)) {
    if (param_6 != 0) {
      do {
        memcpy(param_4,param_3,__n);
        param_4 = (void *)((long)param_4 + (ulong)(param_10 + param_5));
        param_6 = param_6 - 1;
        param_3 = (void *)((long)param_3 + (ulong)(param_9 + param_5));
      } while (param_6 != 0);
    }
  }
  else if ((param_11 == 0) || ((param_5 < 0x10 || (param_7 < 8)))) {
    if ((param_5 < 0x10) ||
       ((param_7 < 8 || ((param_6 | param_5 | param_7 | param_8) >> 0x10 != 0)))) {
      FUN_00dfd180(param_1,param_2,param_3,param_4,__n,param_6,param_7,param_8,param_9,param_10,0,
                   param_8);
    }
    else {
      FUN_017bf554(param_1,param_2,param_3,param_4,__n,param_6,param_7,param_8,1,param_9,param_10,0,
                   param_8);
    }
  }
  else if ((param_6 | param_5 | param_7 | param_8) >> 0x10 == 0) {
    local_68 = (long *)FUN_0068b3fc(0x60);
    local_68[2] = (long)param_4;
    *(uint *)(local_68 + 3) = param_5;
    *(uint *)((long)local_68 + 0x1c) = param_6;
    *(uint *)(local_68 + 4) = param_7;
    *(uint *)((long)local_68 + 0x24) = param_8;
    local_68[6] = param_1;
    local_68[7] = param_2;
    *(int *)(local_68 + 8) = param_9;
    *(int *)((long)local_68 + 0x44) = param_10;
    local_68[9] = 0;
    puVar2 = PTR_FUN_019a1d60;
    puVar1 = PTR_DAT_019a1d58;
    *(undefined4 *)(local_68 + 5) = 1;
    local_68[0xb] = (long)puVar2;
    *local_68 = (long)(puVar1 + 0x10);
    local_68[1] = (long)param_3;
                    /* try { // try from 00dfd06c to 00dfd08f has its CatchHandler @ 00dfd15c */
    FUN_0185f6a8(param_11,&local_68,0,param_8,0xffffffff,0xffffffff,1,0xffffffff);
    if (local_68 != (long *)0x0) {
      (**(code **)(*local_68 + 8))();
    }
  }
  return;
}


// ==== 00dfd180  FUN_00dfd180  size=416

void FUN_00dfd180(double param_1,double param_2,long param_3,long param_4,uint param_5,uint param_6,
                 int param_7,undefined8 param_8,int param_9,uint param_10,uint param_11,int param_12
                 )

{
  uint uVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  long lVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  
  uVar1 = param_12 + param_11;
  if ((param_11 < uVar1) && (param_7 != 0)) {
    param_4 = param_4 + (ulong)((param_10 + param_7) * param_11);
    do {
      fVar14 = (float)param_2 + (float)param_11 * ((float)param_2 + -0.25);
      fVar13 = 0.0;
      if ((0.0 <= fVar14) && (fVar13 = (float)(param_6 - 1), fVar14 <= (float)(param_6 - 1))) {
        fVar13 = fVar14;
      }
      uVar9 = (uint)fVar13;
      lVar2 = param_3 + (ulong)((param_9 + param_5) * uVar9);
      iVar10 = (int)((fVar13 - (float)uVar9) + 64.0);
      uVar11 = 0;
      lVar7 = lVar2 + (ulong)(param_9 + param_5);
      if (param_6 <= uVar9 + 1) {
        lVar7 = lVar2;
      }
      do {
        fVar14 = (float)param_1 + (float)(uVar11 & 0xffffffff) * ((float)param_1 + -0.25);
        fVar13 = 0.0;
        if ((0.0 <= fVar14) && (fVar13 = (float)(param_5 - 1), fVar14 <= (float)(param_5 - 1))) {
          fVar13 = fVar14;
        }
        uVar9 = (uint)fVar13;
        pbVar3 = (byte *)(lVar2 + (ulong)uVar9);
        pbVar4 = (byte *)(lVar7 + (ulong)uVar9);
        bVar8 = uVar9 + 1 < param_5;
        pbVar5 = pbVar3;
        if (bVar8) {
          pbVar5 = pbVar3 + 1;
        }
        pbVar6 = pbVar4;
        if (bVar8) {
          pbVar6 = pbVar4 + 1;
        }
        iVar12 = (int)((fVar13 - (float)uVar9) + 64.0);
        *(char *)(param_4 + uVar11) =
             (char)(((0x80 - iVar10) * (uint)*pbVar3 + (uint)*pbVar4 * iVar10) * (0x80 - iVar12) +
                    ((0x80 - iVar10) * (uint)*pbVar5 + (uint)*pbVar6 * iVar10) * iVar12 + 0x2000 >>
                   0xe);
        uVar11 = uVar11 + 1;
      } while (param_7 != (int)uVar11);
      param_11 = param_11 + 1;
      param_4 = param_4 + (ulong)param_10 + uVar11;
    } while (param_11 != uVar1);
  }
  return;
}


// ==== 00dfda24  FUN_00dfda24  size=224

undefined8 FUN_00dfda24(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined1 uVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 2) = 0;
    param_3[3] = 0;
    if ((param_2[3] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      uVar5 = *param_2;
      param_3[1] = param_2[1];
      *param_3 = uVar5;
      uVar1 = *(undefined1 *)(param_2 + 2);
      *(undefined1 *)(param_2 + 2) = 0;
      uVar5 = param_2[3];
      param_2[3] = 0;
      lVar4 = param_3[3];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 2) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[3];
        }
                    /* try { // try from 00dfda8c to 00dfda8f has its CatchHandler @ 00dfdb04 */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 2) = uVar1;
      param_3[3] = uVar5;
    }
  }
  if (param_2[3] != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      lVar4 = param_2[3];
      cVar2 = *(char *)(param_2 + 2);
      *(undefined1 *)(param_2 + 2) = 0;
      param_2[3] = 0;
      if (lVar4 == 0) {
        return 0;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00dfdac8 to 00dfdacf has its CatchHandler @ 00dfdb08 */
      FUN_006bf548(lVar4);
    }
    lVar4 = param_2[3];
    if (lVar4 != 0) {
      if (*(char *)(param_2 + 2) == '\0') {
        FUN_00fd90b4();
        lVar4 = param_2[3];
      }
                    /* try { // try from 00dfdae8 to 00dfdaeb has its CatchHandler @ 00dfdb0c */
      FUN_006bf548(lVar4);
      param_2[3] = 0;
    }
  }
  return 0;
}


// ==== 00dfdb10  FUN_00dfdb10  size=156

void FUN_00dfdb10(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar7 = *param_3;
  lVar9 = param_3[3];
  lVar8 = param_3[2];
  lVar1 = *param_2;
  lVar2 = param_2[1];
  lVar5 = param_3[2];
  lVar3 = param_3[3];
  lVar6 = param_3[1];
  param_1[1] = param_3[1];
  *param_1 = lVar7;
  param_1[3] = lVar9;
  param_1[2] = lVar8;
  lVar5 = lVar5 * lVar3;
  param_1[4] = lVar6 * lVar5;
  param_1[5] = lVar5;
  param_1[6] = lVar3;
  param_1[7] = 1;
  if (param_1[3] + (*param_1 + -1) * lVar6 * lVar5 + (param_1[1] + -1) * lVar5 +
      (param_1[2] + -1) * lVar3 == lVar2 - lVar1) {
    param_1[8] = lVar1;
    return;
  }
  uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 00dfdb88 to 00dfdb93 has its CatchHandler @ 00dfdbac */
  FUN_0191138c(uVar4,"Dimensions do not match container size");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar4,PTR_DAT_01997a10,PTR_FUN_01997a18);
}


// ==== 00dfdbc0  FUN_00dfdbc0  size=156

void FUN_00dfdbc0(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar7 = *param_3;
  lVar9 = param_3[3];
  lVar8 = param_3[2];
  lVar1 = *param_2;
  lVar2 = param_2[1];
  lVar5 = param_3[2];
  lVar3 = param_3[3];
  lVar6 = param_3[1];
  param_1[1] = param_3[1];
  *param_1 = lVar7;
  param_1[3] = lVar9;
  param_1[2] = lVar8;
  lVar5 = lVar5 * lVar3;
  param_1[4] = lVar6 * lVar5;
  param_1[5] = lVar5;
  param_1[6] = lVar3;
  param_1[7] = 1;
  if (param_1[3] + (*param_1 + -1) * lVar6 * lVar5 + (param_1[1] + -1) * lVar5 +
      (param_1[2] + -1) * lVar3 == lVar2 - lVar1 >> 2) {
    param_1[8] = lVar1;
    return;
  }
  uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 00dfdc38 to 00dfdc43 has its CatchHandler @ 00dfdc5c */
  FUN_0191138c(uVar4,"Dimensions do not match container size");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar4,PTR_DAT_01997a10,PTR_FUN_01997a18);
}


// ==== 00dfdd28  FUN_00dfdd28  size=2708

void FUN_00dfdd28(long *param_1,long *param_2)

{
  undefined4 *puVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  undefined4 uVar5;
  byte bVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  void *pvVar9;
  void *pvVar10;
  bool bVar11;
  int iVar12;
  long lVar13;
  void *pvVar14;
  void *__ptr;
  undefined8 *puVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  byte *pbVar20;
  undefined8 *puVar21;
  long lVar22;
  long lVar23;
  byte *pbVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  long lVar27;
  undefined4 *local_110;
  undefined4 *local_108;
  undefined4 *local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  void *local_d8;
  void *local_d0;
  undefined4 local_c0;
  undefined4 uStack_bc;
  byte *local_b8;
  byte *local_b0;
  undefined1 local_a0;
  undefined7 uStack_9f;
  undefined8 uStack_98;
  undefined1 local_90;
  undefined7 uStack_8f;
  undefined4 *local_88;
  undefined4 *local_80;
  undefined4 *local_78;
  
  FUN_00e02cac();
  *param_1 = (long)(PTR_DAT_019a1d68 + 0x10);
  param_1[0x5a] = 0;
  param_1[0x59] = 0;
  param_1[0x5c] = 0;
  param_1[0x5b] = 0;
  param_1[0x5e] = 0;
  param_1[0x5d] = 0;
  param_1[0x60] = 0;
  param_1[0x5f] = 0;
  param_1[0x61] = 0;
  plVar3 = *(long **)(*param_2 + 8);
  plVar4 = *(long **)(*param_2 + 0x10);
  if (plVar4 != (long *)0x0) {
    FUN_0192a820(1,plVar4 + 1);
  }
  local_88 = (undefined4 *)CONCAT44(local_88._4_4_,0x5d5b04);
                    /* try { // try from 00dfddb0 to 00dfddbf has its CatchHandler @ 00dfe8e8 */
  FUN_01911874(&local_110,&local_88);
                    /* try { // try from 00dfddc8 to 00dfdde3 has its CatchHandler @ 00dfe880 */
  (**(code **)(*plVar3 + 8))(plVar3,"activeBodyJointNames",0x14,&local_110);
  puVar1 = (undefined4 *)((ulong)local_110 >> 1 & 0x7f);
  puVar7 = (undefined4 *)((ulong)&local_110 | 1);
  if (((ulong)local_110 & 1) != 0) {
    puVar1 = local_108;
    puVar7 = local_100;
  }
                    /* try { // try from 00dfde00 to 00dfde07 has its CatchHandler @ 00dfe87c */
  FUN_016e0294(&local_c0,puVar7,puVar1);
  if (((ulong)local_110 & 1) == 0) {
    if (((ulong)local_88 & 1) != 0) goto LAB_00dfde30;
LAB_00dfde18:
    if (plVar4 != (long *)0x0) goto LAB_00dfde3c;
LAB_00dfde4c:
    pbVar24 = (byte *)CONCAT44(uStack_bc,local_c0);
    pbVar20 = local_b8;
    if (pbVar24 != local_b8) goto LAB_00dfdeec;
LAB_00dfde58:
    if (pbVar24 == (byte *)0x0) goto LAB_00dfdf14;
LAB_00dfde5c:
    pbVar20 = pbVar24;
    if (local_b8 != pbVar24) {
      do {
        pbVar20 = local_b8 + -0x18;
        if ((*pbVar20 & 1) != 0) {
          free(*(void **)(local_b8 + -8));
        }
        local_b8 = pbVar20;
      } while (pbVar24 != pbVar20);
      pbVar20 = (byte *)CONCAT44(uStack_bc,local_c0);
    }
    local_b8 = pbVar24;
    free(pbVar20);
    plVar3 = *(long **)(*param_2 + 8);
    plVar4 = *(long **)(*param_2 + 0x10);
  }
  else {
    free(local_100);
    if (((ulong)local_88 & 1) == 0) goto LAB_00dfde18;
LAB_00dfde30:
    free(local_78);
    if (plVar4 == (long *)0x0) goto LAB_00dfde4c;
LAB_00dfde3c:
    lVar13 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1);
    if (lVar13 != 0) goto LAB_00dfde4c;
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    pbVar24 = (byte *)CONCAT44(uStack_bc,local_c0);
    pbVar20 = local_b8;
    if (pbVar24 == local_b8) goto LAB_00dfde58;
LAB_00dfdeec:
    do {
      puVar15 = (undefined8 *)param_1[0x5a];
      if (puVar15 < (undefined8 *)param_1[0x5b]) {
        uVar26 = *(undefined8 *)(pbVar24 + 8);
        uVar25 = *(undefined8 *)pbVar24;
        puVar15[2] = *(undefined8 *)(pbVar24 + 0x10);
        puVar15[1] = uVar26;
        *puVar15 = uVar25;
        pbVar24[8] = 0;
        pbVar24[9] = 0;
        pbVar24[10] = 0;
        pbVar24[0xb] = 0;
        pbVar24[0xc] = 0;
        pbVar24[0xd] = 0;
        pbVar24[0xe] = 0;
        pbVar24[0xf] = 0;
        pbVar24[0x10] = 0;
        pbVar24[0x11] = 0;
        pbVar24[0x12] = 0;
        pbVar24[0x13] = 0;
        pbVar24[0x14] = 0;
        pbVar24[0x15] = 0;
        pbVar24[0x16] = 0;
        pbVar24[0x17] = 0;
        pbVar24[0] = 0;
        pbVar24[1] = 0;
        pbVar24[2] = 0;
        pbVar24[3] = 0;
        pbVar24[4] = 0;
        pbVar24[5] = 0;
        pbVar24[6] = 0;
        pbVar24[7] = 0;
        param_1[0x5a] = (long)(puVar15 + 3);
      }
      else {
                    /* try { // try from 00dfdefc to 00dfdf07 has its CatchHandler @ 00dfea50 */
        FUN_0086db1c(param_1 + 0x59,pbVar24);
      }
      pbVar24 = pbVar24 + 0x18;
    } while (pbVar20 != pbVar24);
    pbVar24 = (byte *)CONCAT44(uStack_bc,local_c0);
    if (pbVar24 != (byte *)0x0) goto LAB_00dfde5c;
LAB_00dfdf14:
    plVar3 = *(long **)(*param_2 + 8);
    plVar4 = *(long **)(*param_2 + 0x10);
  }
  if (plVar4 != (long *)0x0) {
    FUN_0192a820(1,plVar4 + 1);
  }
  local_88 = (undefined4 *)CONCAT44(local_88._4_4_,0x5d5b04);
                    /* try { // try from 00dfdf40 to 00dfdf4b has its CatchHandler @ 00dfe868 */
  FUN_01911874(&local_110,&local_88);
                    /* try { // try from 00dfdf54 to 00dfdf6f has its CatchHandler @ 00dfe864 */
  (**(code **)(*plVar3 + 8))(plVar3,"activeBodyJointRotationNames",0x1c,&local_110);
  puVar1 = (undefined4 *)((ulong)local_110 >> 1 & 0x7f);
  puVar7 = (undefined4 *)((ulong)&local_110 | 1);
  if (((ulong)local_110 & 1) != 0) {
    puVar1 = local_108;
    puVar7 = local_100;
  }
                    /* try { // try from 00dfdf8c to 00dfdf93 has its CatchHandler @ 00dfe860 */
  FUN_016e0294(&local_c0,puVar7,puVar1);
  if (((ulong)local_110 & 1) == 0) {
    if (((ulong)local_88 & 1) != 0) goto LAB_00dfdfbc;
LAB_00dfdfa4:
    if (plVar4 != (long *)0x0) goto LAB_00dfdfc8;
LAB_00dfdfd8:
    pbVar24 = (byte *)CONCAT44(uStack_bc,local_c0);
    pbVar20 = local_b8;
    if (pbVar24 != local_b8) goto LAB_00dfe094;
LAB_00dfdfe4:
    if (pbVar24 == (byte *)0x0) goto LAB_00dfe0bc;
LAB_00dfdfe8:
    pbVar20 = pbVar24;
    if (local_b8 != pbVar24) {
      do {
        pbVar20 = local_b8 + -0x18;
        if ((*pbVar20 & 1) != 0) {
          free(*(void **)(local_b8 + -8));
        }
        local_b8 = pbVar20;
      } while (pbVar24 != pbVar20);
      pbVar20 = (byte *)CONCAT44(uStack_bc,local_c0);
    }
    local_b8 = pbVar24;
    free(pbVar20);
    plVar3 = *(long **)(*param_2 + 8);
    plVar4 = *(long **)(*param_2 + 0x10);
  }
  else {
    free(local_100);
    if (((ulong)local_88 & 1) == 0) goto LAB_00dfdfa4;
LAB_00dfdfbc:
    free(local_78);
    if (plVar4 == (long *)0x0) goto LAB_00dfdfd8;
LAB_00dfdfc8:
    lVar13 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1);
    if (lVar13 != 0) goto LAB_00dfdfd8;
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    pbVar24 = (byte *)CONCAT44(uStack_bc,local_c0);
    pbVar20 = local_b8;
    if (pbVar24 == local_b8) goto LAB_00dfdfe4;
LAB_00dfe094:
    do {
      puVar15 = (undefined8 *)param_1[0x5d];
      if (puVar15 < (undefined8 *)param_1[0x5e]) {
        uVar26 = *(undefined8 *)(pbVar24 + 8);
        uVar25 = *(undefined8 *)pbVar24;
        puVar15[2] = *(undefined8 *)(pbVar24 + 0x10);
        puVar15[1] = uVar26;
        *puVar15 = uVar25;
        pbVar24[8] = 0;
        pbVar24[9] = 0;
        pbVar24[10] = 0;
        pbVar24[0xb] = 0;
        pbVar24[0xc] = 0;
        pbVar24[0xd] = 0;
        pbVar24[0xe] = 0;
        pbVar24[0xf] = 0;
        pbVar24[0x10] = 0;
        pbVar24[0x11] = 0;
        pbVar24[0x12] = 0;
        pbVar24[0x13] = 0;
        pbVar24[0x14] = 0;
        pbVar24[0x15] = 0;
        pbVar24[0x16] = 0;
        pbVar24[0x17] = 0;
        pbVar24[0] = 0;
        pbVar24[1] = 0;
        pbVar24[2] = 0;
        pbVar24[3] = 0;
        pbVar24[4] = 0;
        pbVar24[5] = 0;
        pbVar24[6] = 0;
        pbVar24[7] = 0;
        param_1[0x5d] = (long)(puVar15 + 3);
      }
      else {
                    /* try { // try from 00dfe0a4 to 00dfe0af has its CatchHandler @ 00dfea08 */
        FUN_0086db1c(param_1 + 0x5c,pbVar24);
      }
      pbVar24 = pbVar24 + 0x18;
    } while (pbVar20 != pbVar24);
    pbVar24 = (byte *)CONCAT44(uStack_bc,local_c0);
    if (pbVar24 != (byte *)0x0) goto LAB_00dfdfe8;
LAB_00dfe0bc:
    plVar3 = *(long **)(*param_2 + 8);
    plVar4 = *(long **)(*param_2 + 0x10);
  }
  if (plVar4 != (long *)0x0) {
    FUN_0192a820(1,plVar4 + 1);
  }
  local_88 = (undefined4 *)CONCAT44(local_88._4_4_,0x5d5b04);
                    /* try { // try from 00dfe0e8 to 00dfe0f3 has its CatchHandler @ 00dfe84c */
  FUN_01911874(&local_110,&local_88);
                    /* try { // try from 00dfe0fc to 00dfe117 has its CatchHandler @ 00dfe848 */
  (**(code **)(*plVar3 + 8))(plVar3,"activeBodyJointRotationNonLocalNames",0x24,&local_110);
  puVar1 = (undefined4 *)((ulong)local_110 >> 1 & 0x7f);
  puVar7 = (undefined4 *)((ulong)&local_110 | 1);
  if (((ulong)local_110 & 1) != 0) {
    puVar1 = local_108;
    puVar7 = local_100;
  }
                    /* try { // try from 00dfe134 to 00dfe13b has its CatchHandler @ 00dfe844 */
  FUN_016e0294(&local_c0,puVar7,puVar1);
  if (((ulong)local_110 & 1) == 0) {
    if (((ulong)local_88 & 1) != 0) goto LAB_00dfe164;
LAB_00dfe14c:
    if (plVar4 != (long *)0x0) goto LAB_00dfe170;
LAB_00dfe180:
    pbVar24 = (byte *)CONCAT44(uStack_bc,local_c0);
    pbVar20 = local_b8;
    if (pbVar24 == local_b8) goto joined_r0x00dfe18c;
  }
  else {
    free(local_100);
    if (((ulong)local_88 & 1) == 0) goto LAB_00dfe14c;
LAB_00dfe164:
    free(local_78);
    if (plVar4 == (long *)0x0) goto LAB_00dfe180;
LAB_00dfe170:
    lVar13 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1);
    if (lVar13 != 0) goto LAB_00dfe180;
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    pbVar24 = (byte *)CONCAT44(uStack_bc,local_c0);
    pbVar20 = local_b8;
    if (pbVar24 == local_b8) goto joined_r0x00dfe18c;
  }
  do {
    puVar15 = (undefined8 *)param_1[0x60];
    if (puVar15 < (undefined8 *)param_1[0x61]) {
      uVar26 = *(undefined8 *)(pbVar24 + 8);
      uVar25 = *(undefined8 *)pbVar24;
      puVar15[2] = *(undefined8 *)(pbVar24 + 0x10);
      puVar15[1] = uVar26;
      *puVar15 = uVar25;
      pbVar24[8] = 0;
      pbVar24[9] = 0;
      pbVar24[10] = 0;
      pbVar24[0xb] = 0;
      pbVar24[0xc] = 0;
      pbVar24[0xd] = 0;
      pbVar24[0xe] = 0;
      pbVar24[0xf] = 0;
      pbVar24[0x10] = 0;
      pbVar24[0x11] = 0;
      pbVar24[0x12] = 0;
      pbVar24[0x13] = 0;
      pbVar24[0x14] = 0;
      pbVar24[0x15] = 0;
      pbVar24[0x16] = 0;
      pbVar24[0x17] = 0;
      pbVar24[0] = 0;
      pbVar24[1] = 0;
      pbVar24[2] = 0;
      pbVar24[3] = 0;
      pbVar24[4] = 0;
      pbVar24[5] = 0;
      pbVar24[6] = 0;
      pbVar24[7] = 0;
      param_1[0x60] = (long)(puVar15 + 3);
    }
    else {
                    /* try { // try from 00dfe24c to 00dfe257 has its CatchHandler @ 00dfe9c0 */
      FUN_0086db1c(param_1 + 0x5f,pbVar24);
    }
    pbVar24 = pbVar24 + 0x18;
  } while (pbVar20 != pbVar24);
  pbVar24 = (byte *)CONCAT44(uStack_bc,local_c0);
joined_r0x00dfe18c:
  if (pbVar24 == (byte *)0x0) {
    plVar3 = *(long **)(*param_2 + 8);
    plVar4 = *(long **)(*param_2 + 0x10);
  }
  else {
    pbVar20 = pbVar24;
    if (local_b8 != pbVar24) {
      do {
        pbVar20 = local_b8 + -0x18;
        if ((*pbVar20 & 1) != 0) {
          free(*(void **)(local_b8 + -8));
        }
        local_b8 = pbVar20;
      } while (pbVar24 != pbVar20);
      pbVar20 = (byte *)CONCAT44(uStack_bc,local_c0);
    }
    local_b8 = pbVar24;
    free(pbVar20);
    plVar3 = *(long **)(*param_2 + 8);
    plVar4 = *(long **)(*param_2 + 0x10);
  }
  if (plVar4 != (long *)0x0) {
    FUN_0192a820(1,plVar4 + 1);
  }
  local_c0 = 0x7f7fffff;
                    /* try { // try from 00dfe28c to 00dfe2a3 has its CatchHandler @ 00dfe834 */
  (**(code **)(*plVar3 + 0x10))(plVar3,"maxBodyDepth",0xc,&local_c0);
  *(undefined4 *)(param_1 + 0x62) = local_c0;
  if ((plVar4 != (long *)0x0) && (lVar13 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar13 == 0)
     ) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  uVar5 = *(undefined4 *)((long)param_1 + 0x2ac);
  lVar13 = param_1[0x50];
                    /* try { // try from 00dfe2e0 to 00dfe2e7 has its CatchHandler @ 00dfe828 */
  local_88 = (undefined4 *)FUN_0068b3fc(0x10);
  uVar25 = NEON_rev64(lVar13,4);
  local_80 = local_88 + 4;
  *local_88 = 1;
  local_88[1] = uVar5;
  *(undefined8 *)(local_88 + 2) = uVar25;
  local_c0 = CONCAT31(local_c0._1_3_,3);
                    /* try { // try from 00dfe314 to 00dfe31f has its CatchHandler @ 00dfe81c */
  local_78 = local_80;
  FUN_00854be8(&local_b8,&local_88);
  local_a0 = 0;
  local_90 = 0;
  plVar3 = *(long **)(param_1[0x40] + 8);
  plVar4 = *(long **)(param_1[0x40] + 0x10);
  if (plVar4 != (long *)0x0) {
    FUN_0192a820(1,plVar4 + 1);
  }
  local_110 = (undefined4 *)CONCAT71(local_110._1_7_,(undefined1)local_c0);
                    /* try { // try from 00dfe350 to 00dfe357 has its CatchHandler @ 00dfe7e4 */
  FUN_00854be8(&local_108,&local_b8);
  local_e0 = CONCAT71(uStack_8f,local_90);
  local_f0 = CONCAT71(uStack_9f,local_a0);
  uStack_e8 = uStack_98;
                    /* try { // try from 00dfe374 to 00dfe387 has its CatchHandler @ 00dfe7c4 */
  (**(code **)(*plVar3 + 0x30))(&local_d8,plVar3,&local_110,1);
  if (local_108 != (undefined4 *)0x0) {
    local_100 = local_108;
    free(local_108);
  }
  if ((plVar4 != (long *)0x0) && (lVar13 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar13 == 0)
     ) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  lVar17 = (long)local_d0 - (long)local_d8 >> 4;
  lVar13 = param_1[0x57] - param_1[0x56] >> 3;
  uVar18 = lVar17 * -0x3333333333333333;
  bVar11 = uVar18 < (ulong)(lVar13 * -0x5555555555555555);
  lVar13 = uVar18 + lVar13 * 0x5555555555555555;
  if (bVar11 || lVar13 == 0) {
    if (bVar11) {
      puVar21 = (undefined8 *)(param_1[0x56] + lVar17 * 0x3333333333333338);
      puVar15 = (undefined8 *)param_1[0x57];
      while (puVar8 = puVar15, puVar8 != puVar21) {
        puVar15 = puVar8 + -3;
        pvVar14 = (void *)*puVar15;
        if (pvVar14 != (void *)0x0) {
          puVar8[-2] = pvVar14;
          free(pvVar14);
        }
      }
      param_1[0x57] = (long)puVar21;
    }
  }
  else {
                    /* try { // try from 00dfe404 to 00dfe407 has its CatchHandler @ 00dfe7bc */
    FUN_0070582c(param_1 + 0x56,lVar13);
  }
  pvVar14 = local_d0;
  if (local_d0 != local_d8) {
    lVar13 = 0;
    uVar18 = 0;
    do {
      lVar17 = (long)local_d8 + lVar13;
      pbVar24 = (byte *)(lVar17 + 0x38);
      bVar6 = *pbVar24;
      uVar16 = *(ulong *)(lVar17 + 0x40);
      uVar19 = (ulong)(bVar6 >> 1);
      uVar2 = uVar19;
      if ((bVar6 & 1) != 0) {
        uVar2 = uVar16;
      }
      if (uVar2 == 0x11) {
                    /* try { // try from 00dfe4c4 to 00dfe4df has its CatchHandler @ 00dfe9bc */
        iVar12 = FUN_01912414(pbVar24,0,0xffffffffffffffff,"bodyJointHeatMaps",0x11);
        if (iVar12 != 0) {
          bVar6 = *(byte *)(lVar17 + 0x38);
          uVar16 = *(ulong *)(lVar17 + 0x40);
          uVar19 = (ulong)(bVar6 >> 1);
          goto LAB_00dfe4f4;
        }
        lVar23 = param_1[0x5a];
        lVar22 = param_1[0x59];
        iVar12 = *(int *)((long)param_1 + 0x2ac);
        lVar27 = param_1[0x50];
                    /* try { // try from 00dfe600 to 00dfe607 has its CatchHandler @ 00dfe930 */
        local_110 = (undefined4 *)FUN_0068b3fc(0x10);
        uVar25 = NEON_rev64(lVar27,4);
        local_108 = local_110 + 4;
        *(undefined8 *)(local_110 + 2) = uVar25;
        *local_110 = 1;
        local_110[1] = (int)((ulong)(lVar23 - lVar22) >> 3) * iVar12 * -0x55555555;
                    /* try { // try from 00dfe630 to 00dfe647 has its CatchHandler @ 00dfe914 */
        local_100 = local_108;
        FUN_016e0ae0(lVar17,3,&local_110,0,0);
LAB_00dfe6f0:
        if (local_110 != (undefined4 *)0x0) {
          local_108 = local_110;
          free(local_110);
        }
      }
      else {
LAB_00dfe4f4:
        uVar2 = uVar19;
        if ((bVar6 & 1) != 0) {
          uVar2 = uVar16;
        }
        if (uVar2 == 0x16) {
                    /* try { // try from 00dfe504 to 00dfe51f has its CatchHandler @ 00dfe9b8 */
          iVar12 = FUN_01912414(pbVar24,0,0xffffffffffffffff,"bodyJointHeatMapsDepth",0x16);
          if (iVar12 == 0) {
            lVar23 = param_1[0x5a];
            lVar22 = param_1[0x59];
            iVar12 = *(int *)((long)param_1 + 0x2ac);
            uVar5 = *(undefined4 *)((long)param_1 + 0x284);
                    /* try { // try from 00dfe65c to 00dfe663 has its CatchHandler @ 00dfe910 */
            local_110 = (undefined4 *)FUN_0068b3fc(0xc);
            local_108 = local_110 + 3;
            *local_110 = 1;
            local_110[1] = (int)((ulong)(lVar23 - lVar22) >> 3) * iVar12 * -0x55555555;
            local_110[2] = uVar5;
                    /* try { // try from 00dfe688 to 00dfe69f has its CatchHandler @ 00dfe90c */
            local_100 = local_108;
            FUN_016e0ae0(lVar17,3,&local_110,0,0);
            goto LAB_00dfe6f0;
          }
          bVar6 = *(byte *)(lVar17 + 0x38);
          uVar16 = *(ulong *)(lVar17 + 0x40);
          uVar19 = (ulong)(bVar6 >> 1);
        }
        uVar2 = uVar19;
        if ((bVar6 & 1) != 0) {
          uVar2 = uVar16;
        }
        if (uVar2 == 0x11) {
                    /* try { // try from 00dfe544 to 00dfe55f has its CatchHandler @ 00dfe9b4 */
          iVar12 = FUN_01912414(pbVar24,0,0xffffffffffffffff,"bodyJointRotation",0x11);
          if (iVar12 == 0) {
            lVar23 = param_1[0x5d];
            lVar22 = param_1[0x5c];
                    /* try { // try from 00dfe6ac to 00dfe6b3 has its CatchHandler @ 00dfe908 */
            local_110 = (undefined4 *)FUN_0068b3fc(0xc);
            local_108 = local_110 + 3;
            *local_110 = 1;
            local_110[1] = (int)((ulong)(lVar23 - lVar22) >> 3) * -0x55555555;
            local_110[2] = 3;
                    /* try { // try from 00dfe6d8 to 00dfe6ef has its CatchHandler @ 00dfe904 */
            local_100 = local_108;
            FUN_016e0ae0(lVar17,3,&local_110,0,0);
            goto LAB_00dfe6f0;
          }
          bVar6 = *(byte *)(lVar17 + 0x38);
          uVar16 = *(ulong *)(lVar17 + 0x40);
          uVar19 = (ulong)(bVar6 >> 1);
        }
        if ((bVar6 & 1) != 0) {
          uVar19 = uVar16;
        }
                    /* try { // try from 00dfe584 to 00dfe59f has its CatchHandler @ 00dfe9b0 */
        if ((uVar19 == 0x19) &&
           (iVar12 = FUN_01912414(pbVar24,0,0xffffffffffffffff,"bodyJointRotationNonLocal",0x19),
           iVar12 == 0)) {
          lVar23 = param_1[0x60];
          lVar22 = param_1[0x5f];
                    /* try { // try from 00dfe5ac to 00dfe5b3 has its CatchHandler @ 00dfe900 */
          local_110 = (undefined4 *)FUN_0068b3fc(0x10);
          local_108 = local_110 + 4;
          *(undefined8 *)(local_110 + 2) = 0x300000003;
          *local_110 = 1;
          local_110[1] = (int)((ulong)(lVar23 - lVar22) >> 3) * -0x55555555;
                    /* try { // try from 00dfe5d4 to 00dfe5eb has its CatchHandler @ 00dfe8fc */
          local_100 = local_108;
          FUN_016e0ae0(lVar17,3,&local_110,0,0);
          goto LAB_00dfe6f0;
        }
      }
      uVar18 = uVar18 + 1;
      lVar13 = lVar13 + 0x50;
      pvVar14 = local_d8;
    } while (uVar18 < (ulong)(((long)local_d0 - (long)local_d8 >> 4) * -0x3333333333333333));
  }
  pvVar10 = local_d0;
  if (pvVar14 != (void *)0x0) {
    while (pvVar9 = pvVar10, pvVar9 != pvVar14) {
      if ((*(byte *)((long)pvVar9 + -0x18) & 1) != 0) {
        free(*(void **)((long)pvVar9 + -8));
      }
      __ptr = *(void **)((long)pvVar9 + -0x48);
      pvVar10 = (void *)((long)pvVar9 + -0x50);
      local_d0 = local_d8;
      if (__ptr != (void *)0x0) {
        *(void **)((long)pvVar9 + -0x40) = __ptr;
        free(__ptr);
        local_d0 = local_d8;
      }
    }
    free(local_d0);
  }
  if (local_b8 != (byte *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  if (local_88 != (undefined4 *)0x0) {
    local_80 = local_88;
    free(local_88);
  }
  return;
}


// ==== 00e00034  FUN_00e00034  size=888

void FUN_00e00034(long param_1,long *param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  byte *pbVar13;
  long lVar14;
  long lVar15;
  byte *pbVar16;
  long lVar17;
  long lVar18;
  long local_70;
  long local_68;
  
  lVar1 = *(long *)(*(long *)(param_1 + 0x200) + 8);
  plVar2 = *(long **)(*(long *)(param_1 + 0x200) + 0x10);
  if (plVar2 == (long *)0x0) {
LAB_00e00088:
    pbVar13 = *(byte **)(lVar1 + 0x38);
    pbVar16 = *(byte **)(lVar1 + 0x40);
    if (pbVar13 != pbVar16) {
LAB_00e000ac:
      do {
        uVar10 = (ulong)(*pbVar13 >> 1);
        if ((*pbVar13 & 1) != 0) {
          uVar10 = *(ulong *)(pbVar13 + 8);
        }
                    /* try { // try from 00e000c8 to 00e000df has its CatchHandler @ 00e003b4 */
        if ((uVar10 == 8) &&
           (iVar6 = FUN_01912414(pbVar13,0,0xffffffffffffffff,"heatMaps",8), iVar6 == 0)) {
          if (pbVar13 == *(byte **)(lVar1 + 0x40)) goto LAB_00e0013c;
          goto LAB_00e00104;
        }
        pbVar13 = pbVar13 + 0x18;
      } while (pbVar13 != pbVar16);
      if (pbVar16 != *(byte **)(lVar1 + 0x40)) {
LAB_00e00104:
        FUN_00e04820(param_1,param_2,param_3);
        goto LAB_00e001d8;
      }
    }
  }
  else {
    FUN_0192a820(1,plVar2 + 1);
    lVar7 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1);
    if (lVar7 != 0) goto LAB_00e00088;
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    pbVar13 = *(byte **)(lVar1 + 0x38);
    pbVar16 = *(byte **)(lVar1 + 0x40);
    if (pbVar13 != pbVar16) goto LAB_00e000ac;
  }
LAB_00e0013c:
  FUN_00e04204(param_1,param_2);
  lVar7 = *(long *)(param_3 + 0x50);
  lVar9 = param_2[1] - *param_2 >> 3;
  uVar10 = lVar9 * -0x3333333333333333;
  uVar11 = *(long *)(param_3 + 0x58) - lVar7 >> 4;
  if (uVar10 < uVar11 || uVar10 - uVar11 == 0) {
    if (uVar10 < uVar11) {
      *(long *)(param_3 + 0x58) = lVar7 + lVar9 * -0x3333333333333330;
    }
  }
  else {
    FUN_007c61d0((long *)(param_3 + 0x50),uVar10 - uVar11);
  }
  lVar7 = *(long *)(param_3 + 0x68);
  lVar9 = param_2[1] - *param_2 >> 3;
  uVar10 = lVar9 * -0x3333333333333333;
  uVar11 = *(long *)(param_3 + 0x70) - lVar7 >> 4;
  if (uVar10 < uVar11 || uVar10 - uVar11 == 0) {
    if (uVar10 < uVar11) {
      *(long *)(param_3 + 0x70) = lVar7 + lVar9 * -0x3333333333333330;
    }
  }
  else {
    FUN_007c61d0((long *)(param_3 + 0x68),uVar10 - uVar11);
  }
LAB_00e001d8:
  lVar7 = *(long *)(lVar1 + 0x38);
  if (*(long *)(lVar1 + 0x40) != lVar7) {
    lVar9 = 0;
    uVar10 = 0;
    local_70 = 0;
    local_68 = 0;
    lVar15 = 0;
    lVar18 = 0;
    do {
      pbVar13 = (byte *)(lVar7 + lVar9);
      bVar3 = *pbVar13;
      uVar8 = *(ulong *)(pbVar13 + 8);
      uVar12 = (ulong)(bVar3 >> 1);
      uVar11 = uVar12;
      if ((bVar3 & 1) != 0) {
        uVar11 = uVar8;
      }
      lVar7 = *(long *)(param_1 + 0x2b0) + lVar9;
      lVar14 = lVar15;
      lVar4 = local_70;
      if (uVar11 == 0x11) {
                    /* try { // try from 00e00264 to 00e0027b has its CatchHandler @ 00e003bc */
        iVar6 = FUN_01912414(pbVar13,0,0xffffffffffffffff,"bodyJointHeatMaps",0x11);
        lVar17 = lVar7;
        lVar5 = local_68;
        if (iVar6 != 0) {
          bVar3 = *pbVar13;
          uVar8 = *(ulong *)(pbVar13 + 8);
          uVar12 = (ulong)(bVar3 >> 1);
          goto LAB_00e00290;
        }
      }
      else {
LAB_00e00290:
        uVar11 = uVar12;
        if ((bVar3 & 1) != 0) {
          uVar11 = uVar8;
        }
        lVar17 = lVar18;
        if (uVar11 == 0x16) {
                    /* try { // try from 00e002a0 to 00e002b7 has its CatchHandler @ 00e003b8 */
          iVar6 = FUN_01912414(pbVar13,0,0xffffffffffffffff,"bodyJointHeatMapsDepth",0x16);
          lVar5 = lVar7;
          if (iVar6 == 0) goto LAB_00e0021c;
          bVar3 = *pbVar13;
          uVar8 = *(ulong *)(pbVar13 + 8);
          uVar12 = (ulong)(bVar3 >> 1);
        }
        uVar11 = uVar12;
        if ((bVar3 & 1) != 0) {
          uVar11 = uVar8;
        }
        if (uVar11 == 0x11) {
                    /* try { // try from 00e002dc to 00e002f7 has its CatchHandler @ 00e003b0 */
          iVar6 = FUN_01912414(pbVar13,0,0xffffffffffffffff,"bodyJointRotation",0x11);
          lVar4 = lVar7;
          lVar5 = local_68;
          if (iVar6 == 0) goto LAB_00e0021c;
          bVar3 = *pbVar13;
          uVar8 = *(ulong *)(pbVar13 + 8);
          uVar12 = (ulong)(bVar3 >> 1);
        }
        if ((bVar3 & 1) != 0) {
          uVar12 = uVar8;
        }
        lVar4 = local_70;
        lVar5 = local_68;
                    /* try { // try from 00e0031c to 00e00337 has its CatchHandler @ 00e003ac */
        if ((uVar12 == 0x19) &&
           (iVar6 = FUN_01912414(pbVar13,0,0xffffffffffffffff,"bodyJointRotationNonLocal",0x19),
           lVar14 = lVar7, iVar6 != 0)) {
          lVar14 = lVar15;
        }
      }
LAB_00e0021c:
      local_68 = lVar5;
      local_70 = lVar4;
      lVar7 = *(long *)(lVar1 + 0x38);
      uVar10 = uVar10 + 1;
      lVar9 = lVar9 + 0x18;
      lVar15 = lVar14;
      lVar18 = lVar17;
    } while (uVar10 < (ulong)((*(long *)(lVar1 + 0x40) - lVar7 >> 3) * -0x5555555555555555));
    if (lVar17 != 0) {
      FUN_00dfec28(param_1,param_2,lVar17,local_68,local_70,lVar14,param_3);
      return;
    }
  }
  return;
}


// ==== 00e003c0  FUN_00e003c0  size=380

void FUN_00e003c0(long *param_1)

{
  void *__ptr;
  undefined8 *puVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  
  pbVar4 = (byte *)param_1[0x5f];
  *param_1 = (long)(PTR_DAT_019a1d68 + 0x10);
  if (pbVar4 != (byte *)0x0) {
    pbVar2 = (byte *)param_1[0x60];
    pbVar6 = pbVar4;
    if (pbVar2 != pbVar4) {
      do {
        pbVar6 = pbVar2 + -0x18;
        if ((*pbVar6 & 1) != 0) {
          free(*(void **)(pbVar2 + -8));
        }
        pbVar2 = pbVar6;
      } while (pbVar4 != pbVar6);
      pbVar6 = (byte *)param_1[0x5f];
    }
    param_1[0x60] = (long)pbVar4;
    free(pbVar6);
  }
  pbVar4 = (byte *)param_1[0x5c];
  if (pbVar4 != (byte *)0x0) {
    pbVar2 = (byte *)param_1[0x5d];
    pbVar6 = pbVar4;
    if (pbVar2 != pbVar4) {
      do {
        pbVar6 = pbVar2 + -0x18;
        if ((*pbVar6 & 1) != 0) {
          free(*(void **)(pbVar2 + -8));
        }
        pbVar2 = pbVar6;
      } while (pbVar4 != pbVar6);
      pbVar6 = (byte *)param_1[0x5c];
    }
    param_1[0x5d] = (long)pbVar4;
    free(pbVar6);
  }
  pbVar4 = (byte *)param_1[0x59];
  if (pbVar4 != (byte *)0x0) {
    pbVar2 = (byte *)param_1[0x5a];
    pbVar6 = pbVar4;
    if (pbVar2 != pbVar4) {
      do {
        pbVar6 = pbVar2 + -0x18;
        if ((*pbVar6 & 1) != 0) {
          free(*(void **)(pbVar2 + -8));
        }
        pbVar2 = pbVar6;
      } while (pbVar4 != pbVar6);
      pbVar6 = (byte *)param_1[0x59];
    }
    param_1[0x5a] = (long)pbVar4;
    free(pbVar6);
  }
  puVar5 = (undefined8 *)param_1[0x56];
  *param_1 = (long)(PTR_DAT_019a1d70 + 0x10);
  if (puVar5 != (undefined8 *)0x0) {
    puVar3 = (undefined8 *)param_1[0x57];
    puVar1 = puVar5;
    if (puVar3 != puVar5) {
      do {
        puVar1 = puVar3 + -3;
        __ptr = (void *)*puVar1;
        if (__ptr != (void *)0x0) {
          puVar3[-2] = __ptr;
          free(__ptr);
        }
        puVar3 = puVar1;
      } while (puVar5 != puVar1);
      puVar1 = (undefined8 *)param_1[0x56];
    }
    param_1[0x57] = (long)puVar5;
    free(puVar1);
  }
  FUN_00dfc42c(param_1);
  return;
}


// ==== 00e0053c  FUN_00e0053c  size=24

void FUN_00e0053c(void *param_1)

{
  FUN_00e003c0();
  free(param_1);
  return;
}


// ==== 00e00554  FUN_00e00554  size=548

void FUN_00e00554(undefined8 *param_1,ulong param_2)

{
  long lVar1;
  byte *pbVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *__s;
  undefined8 *__s_00;
  undefined8 *puVar7;
  byte *pbVar9;
  undefined8 *puVar10;
  byte *pbVar11;
  undefined8 *puVar8;
  
  __s = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)__s >> 3) * -0x5555555555555555) < param_2) {
    puVar10 = (undefined8 *)*param_1;
    lVar4 = (long)__s - (long)puVar10 >> 3;
    uVar3 = lVar4 * -0x5555555555555555 + param_2;
    if (0xaaaaaaaaaaaaaaa < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar1 = param_1[2] - (long)puVar10 >> 3;
    uVar5 = lVar1 * 0x5555555555555556;
    if (uVar3 <= uVar5) {
      uVar3 = uVar5;
    }
    if (0x555555555555554 < (ulong)(lVar1 * -0x5555555555555555)) {
      uVar3 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar3 == 0) {
      lVar1 = 0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar1 = FUN_0068b3fc(uVar3 * 0x18);
    }
    uVar5 = (param_2 * 0x18 - 0x18) / 0x18;
    __s_00 = (undefined8 *)(lVar1 + lVar4 * 8);
    lVar1 = lVar1 + uVar3 * 0x18;
    memset(__s_00,0,uVar5 * 0x18 + 0x18);
    puVar7 = __s_00;
    if (__s == puVar10) {
      *param_1 = __s_00;
      param_1[1] = __s_00 + uVar5 * 3 + 3;
      param_1[2] = lVar1;
    }
    else {
      do {
        puVar8 = puVar7 + -3;
        *puVar8 = 0;
        puVar7[-2] = 0;
        puVar7[-1] = 0;
        puVar6 = __s + -3;
        *puVar8 = *puVar6;
        puVar7[-2] = __s[-2];
        puVar7[-1] = __s[-1];
        *puVar6 = 0;
        __s[-2] = 0;
        __s[-1] = 0;
        __s = puVar6;
        puVar7 = puVar8;
      } while (puVar10 != puVar6);
      __s = (undefined8 *)*param_1;
      puVar10 = (undefined8 *)param_1[1];
      *param_1 = puVar8;
      param_1[1] = __s_00 + uVar5 * 3 + 3;
      param_1[2] = lVar1;
      while (puVar7 = puVar10, puVar7 != __s) {
        puVar10 = puVar7 + -3;
        pbVar9 = (byte *)*puVar10;
        if (pbVar9 != (byte *)0x0) {
          pbVar2 = (byte *)puVar7[-2];
          pbVar11 = pbVar9;
          if (pbVar2 != pbVar9) {
            do {
              pbVar11 = pbVar2 + -0x28;
              if ((*pbVar11 & 1) != 0) {
                free(*(void **)(pbVar2 + -0x18));
              }
              pbVar2 = pbVar11;
            } while (pbVar9 != pbVar11);
            pbVar11 = (byte *)*puVar10;
          }
          puVar7[-2] = pbVar9;
          free(pbVar11);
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
      uVar3 = (param_2 * 0x18 - 0x18) / 0x18;
      memset(__s,0,uVar3 * 0x18 + 0x18);
      __s = __s + uVar3 * 3 + 3;
    }
    param_1[1] = __s;
  }
  return;
}


// ==== 00e00778  FUN_00e00778  size=560

void FUN_00e00778(undefined8 *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *__s;
  undefined8 *__s_00;
  undefined8 *puVar6;
  void *pvVar8;
  undefined8 *puVar9;
  void *pvVar10;
  void *pvVar11;
  undefined8 *puVar7;
  
  __s = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)__s >> 3) * -0x5555555555555555) < param_2) {
    puVar9 = (undefined8 *)*param_1;
    lVar3 = (long)__s - (long)puVar9 >> 3;
    uVar2 = lVar3 * -0x5555555555555555 + param_2;
    if (0xaaaaaaaaaaaaaaa < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar1 = param_1[2] - (long)puVar9 >> 3;
    uVar4 = lVar1 * 0x5555555555555556;
    if (uVar2 <= uVar4) {
      uVar2 = uVar4;
    }
    if (0x555555555555554 < (ulong)(lVar1 * -0x5555555555555555)) {
      uVar2 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar2 == 0) {
      lVar1 = 0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar1 = FUN_0068b3fc(uVar2 * 0x18);
    }
    uVar4 = (param_2 * 0x18 - 0x18) / 0x18;
    __s_00 = (undefined8 *)(lVar1 + lVar3 * 8);
    lVar1 = lVar1 + uVar2 * 0x18;
    memset(__s_00,0,uVar4 * 0x18 + 0x18);
    puVar6 = __s_00;
    if (__s == puVar9) {
      *param_1 = __s_00;
      param_1[1] = __s_00 + uVar4 * 3 + 3;
      param_1[2] = lVar1;
    }
    else {
      do {
        puVar7 = puVar6 + -3;
        *puVar7 = 0;
        puVar6[-2] = 0;
        puVar6[-1] = 0;
        puVar5 = __s + -3;
        *puVar7 = *puVar5;
        puVar6[-2] = __s[-2];
        puVar6[-1] = __s[-1];
        *puVar5 = 0;
        __s[-2] = 0;
        __s[-1] = 0;
        __s = puVar5;
        puVar6 = puVar7;
      } while (puVar9 != puVar5);
      __s = (undefined8 *)*param_1;
      puVar9 = (undefined8 *)param_1[1];
      *param_1 = puVar7;
      param_1[1] = __s_00 + uVar4 * 3 + 3;
      param_1[2] = lVar1;
      while (puVar6 = puVar9, puVar6 != __s) {
        puVar9 = puVar6 + -3;
        pvVar8 = (void *)*puVar9;
        if (pvVar8 != (void *)0x0) {
          pvVar11 = pvVar8;
          pvVar10 = (void *)puVar6[-2];
          if ((void *)puVar6[-2] != pvVar8) {
            do {
              if (*(long *)((long)pvVar10 + -0x18) != 0) {
                free(*(void **)(*(long *)((long)pvVar10 + -0x18) + -8));
              }
              pvVar11 = (void *)((long)pvVar10 + -0x30);
              if ((*(byte *)((long)pvVar10 + -0x30) & 1) != 0) {
                free(*(void **)((long)pvVar10 + -0x20));
              }
              pvVar10 = pvVar11;
            } while (pvVar8 != pvVar11);
            pvVar11 = (void *)*puVar9;
          }
          puVar6[-2] = pvVar8;
          free(pvVar11);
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
      uVar2 = (param_2 * 0x18 - 0x18) / 0x18;
      memset(__s,0,uVar2 * 0x18 + 0x18);
      __s = __s + uVar2 * 3 + 3;
    }
    param_1[1] = __s;
  }
  return;
}


// ==== 00e009a8  FUN_00e009a8  size=1956

void FUN_00e009a8(ulong *param_1,ulong param_2)

{
  undefined *puVar1;
  long lVar2;
  ulong *puVar3;
  bool bVar4;
  uint uVar5;
  long *plVar6;
  int *piVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  ulong *puVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong uVar18;
  long lVar19;
  ulong unaff_x25;
  ulong local_270;
  ulong *puStack_268;
  ulong *local_260;
  ulong local_258;
  undefined1 *local_250;
  uint *puStack_248;
  ulong uStack_240;
  ulong local_238;
  undefined1 auStack_230 [12];
  uint local_224;
  ulong local_220;
  ulong uStack_218;
  ulong local_210;
  ulong *puStack_208;
  ulong *puStack_200;
  ulong uStack_1f8;
  undefined1 *local_1f0;
  uint *puStack_1e8;
  ulong uStack_1e0;
  ulong uStack_1d8;
  long *local_1d0;
  ulong *local_1c8;
  ulong *local_1c0;
  ulong *local_1b8;
  ulong local_1b0;
  long local_1a8;
  ulong local_1a0;
  ulong *puStack_198;
  ulong *puStack_190;
  ulong uStack_188;
  undefined1 *local_180;
  uint *puStack_178;
  ulong uStack_170;
  ulong uStack_168;
  ulong local_160;
  ulong *puStack_158;
  ulong *puStack_150;
  ulong uStack_148;
  undefined1 *local_140;
  uint *puStack_138;
  ulong uStack_130;
  ulong uStack_128;
  ulong local_120;
  undefined1 auStack_118 [16];
  long *local_108;
  undefined8 local_100;
  long *local_f8;
  ulong local_f0;
  ulong *puStack_e8;
  ulong *puStack_e0;
  ulong uStack_d8;
  undefined1 *local_d0;
  uint *puStack_c8;
  ulong uStack_c0;
  ulong uStack_b8;
  ulong *local_b0;
  ulong *local_a8;
  void *local_a0;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar16 = *param_1;
  local_220 = (*(long *)(uVar16 + 0x2d0) - *(long *)(uVar16 + 0x2c8) >> 3) * -0x5555555555555555;
  uStack_218 = param_2;
  if (1 < *(uint *)(uVar16 + 0x2ac)) {
    param_2 = FUN_00dfb4e8(uVar16);
    param_2 = param_2 & 0xffffffff;
  }
  local_224 = (uint)param_2;
  FUN_00dfb4c4(auStack_230,uVar16,*(long *)param_1[1] + (param_2 & 0xffffffff) * 0x28);
  uVar15 = (ulong)local_224;
  if (local_220 != 0) {
    lVar19 = 0;
    lVar13 = *(long *)param_1[2];
    unaff_x25 = 0;
    lVar14 = lVar13 + uVar15 * 0x18;
    puVar11 = (ulong *)(lVar14 + 8);
    do {
      uVar18 = *puVar11;
      if (uVar18 < *(ulong *)(lVar14 + 0x10)) {
                    /* try { // try from 00e00aa0 to 00e00aa7 has its CatchHandler @ 00e01328 */
        FUN_01911874(&local_b0);
                    /* try { // try from 00e00aa8 to 00e00ab3 has its CatchHandler @ 00e01330 */
        FUN_01911874(uVar18,&local_b0);
        *(undefined8 *)(uVar18 + 0x18) = 0;
        *(undefined8 *)(uVar18 + 0x20) = 0;
        if (((ulong)local_b0 & 1) != 0) {
          free(local_a0);
        }
        *puVar11 = uVar18 + 0x28;
      }
      else {
        FUN_00e0146c(lVar13 + uVar15 * 0x18,*(long *)(uVar16 + 0x2c8) + lVar19);
      }
      unaff_x25 = unaff_x25 + 1;
      lVar19 = lVar19 + 0x18;
    } while (unaff_x25 < local_220);
    uVar15 = (ulong)local_224;
  }
  plVar6 = (long *)(*(long *)(uVar16 + 0x1e0) + uVar15 * 0x18);
  lVar13 = plVar6[1];
  lVar19 = lVar13 - *plVar6 >> 4;
  bVar4 = local_220 < (ulong)(lVar19 * -0x5555555555555555);
  lVar19 = local_220 + lVar19 * 0x5555555555555555;
  if (bVar4 || lVar19 == 0) {
    if (bVar4) {
      lVar19 = *plVar6 + local_220 * 0x30;
      while (lVar14 = lVar13, lVar14 != lVar19) {
        if (*(long *)(lVar14 + -0x18) != 0) {
          free(*(void **)(*(long *)(lVar14 + -0x18) + -8));
        }
        lVar13 = lVar14 + -0x30;
        if ((*(byte *)(lVar14 + -0x30) & 1) != 0) {
          free(*(void **)(lVar14 + -0x20));
        }
      }
      plVar6[1] = lVar19;
    }
  }
  else {
    FUN_00e01664(plVar6,lVar19);
  }
  uVar15 = local_220;
  puStack_268 = &uStack_218;
  local_260 = &local_220;
  local_258 = param_1[3];
  local_250 = auStack_230;
  puStack_248 = &local_224;
  uStack_240 = param_1[4];
  local_238 = param_1[2];
  local_270 = uVar16;
  plVar6 = (long *)FUN_00eb2720();
  if (uVar15 != 0) {
    lVar19 = FUN_00fd5068();
    piVar7 = (int *)FUN_0192a04c(PTR_DAT_01999cc8);
    if ((lVar19 == 0) || (0 < *piVar7)) {
      uVar16 = 0;
      do {
        FUN_00e01884(&local_270,uVar16);
        uVar16 = uVar16 + 1;
      } while (uVar15 != uVar16);
    }
    else if (uVar15 < 2) {
      FUN_00e01884(&local_270,0);
    }
    else {
      uVar16 = uVar15 - 1;
      local_1c8 = (ulong *)0x0;
      local_1c0 = (ulong *)0x0;
      local_1b8 = (ulong *)0x0;
      if (uVar16 >> 0x3d != 0) {
LAB_00e0113c:
                    /* try { // try from 00e0113c to 00e01147 has its CatchHandler @ 00e01188 */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 00e00bb0 to 00e00bb3 has its CatchHandler @ 00e01188 */
      local_1c8 = (ulong *)FUN_0068b3fc(uVar16 * 8);
      local_1b8 = local_1c8 + uVar16;
      uVar16 = 1;
      puVar1 = PTR_DAT_01997920 + 0x10;
      local_1c0 = local_1c8;
      do {
        plVar8 = (long *)((long)plVar6 + *(long *)(*plVar6 + -0x48));
        uVar5 = (**(code **)(*plVar8 + 0x28))(plVar8);
        local_1b0 = (ulong)~uVar5 & 1 | (ulong)plVar8;
        puStack_208 = puStack_268;
        local_210 = local_270;
        uStack_1f8 = local_258;
        puStack_200 = local_260;
        puStack_1e8 = puStack_248;
        local_1f0 = local_250;
        uStack_1d8 = local_238;
        uStack_1e0 = uStack_240;
                    /* try { // try from 00e00c60 to 00e00c6b has its CatchHandler @ 00e01234 */
        FUN_007c95a8(&local_1a8,&local_1b0);
        puStack_198 = puStack_208;
        local_1a0 = local_210;
        uStack_188 = uStack_1f8;
        puStack_190 = puStack_200;
        puStack_178 = puStack_1e8;
        local_180 = local_1f0;
        uStack_168 = uStack_1d8;
        uStack_170 = uStack_1e0;
                    /* try { // try from 00e00c7c to 00e00c83 has its CatchHandler @ 00e0123c */
        plVar8 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00e00c88 to 00e00c93 has its CatchHandler @ 00e01244 */
        FUN_00fd852c(plVar8,1,2);
        *plVar8 = (long)puVar1;
        if (local_1a8 == 0) {
LAB_00e01134:
                    /* try { // try from 00e01134 to 00e01137 has its CatchHandler @ 00e011cc */
          FUN_006b48cc();
LAB_00e01138:
                    /* try { // try from 00e01138 to 00e0113b has its CatchHandler @ 00e011c8 */
          FUN_006b48cc();
          goto LAB_00e0113c;
        }
                    /* try { // try from 00e00ca0 to 00e00ca7 has its CatchHandler @ 00e01254 */
        FUN_00fd84d0(plVar8);
        local_108 = plVar8;
        if (local_1a8 == 0) goto LAB_00e01138;
                    /* try { // try from 00e00cb4 to 00e00cb7 has its CatchHandler @ 00e0125c */
        plVar9 = (long *)FUN_00fd8478();
        local_120 = 0;
        if (plVar9 == (long *)0x0) {
          local_120 = 0;
        }
        else {
          uVar5 = (**(code **)(*plVar9 + 0x28))(plVar9);
          local_120 = (ulong)plVar9 | (ulong)~uVar5 & 1;
        }
        FUN_00fd7768(auStack_118,&local_120);
        if (local_108 == (long *)0x0) {
LAB_00e01130:
                    /* try { // try from 00e01130 to 00e01133 has its CatchHandler @ 00e011d4 */
          FUN_006b48cc();
          goto LAB_00e01134;
        }
        FUN_00fd781c(local_108 + 0xb,auStack_118);
        FUN_00fd77b8(auStack_118);
        plVar9 = (long *)(local_120 & 0xfffffffffffffffc);
        if ((plVar9 != (long *)0x0) && (uVar18 = local_120 & 3, local_120 = 0, uVar18 == 0)) {
          (**(code **)(*plVar9 + 0x30))();
        }
        local_1d0 = local_108;
        lVar19 = local_1a8;
        local_108 = (long *)0x0;
        puStack_158 = puStack_198;
        local_160 = local_1a0;
        uStack_148 = uStack_188;
        puStack_150 = puStack_190;
        puStack_138 = puStack_178;
        local_140 = local_180;
        uStack_128 = uStack_168;
        uStack_130 = uStack_170;
        if ((local_1a8 == 0) || ((*(byte *)(local_1a8 + 0x50) & 0x6c) != 0)) {
                    /* try { // try from 00e01124 to 00e0112f has its CatchHandler @ 00e0134c */
          FUN_006b6680();
LAB_00e01128:
          FUN_006b48cc();
          goto LAB_00e01130;
        }
        if (local_1a8 == 0) goto LAB_00e01128;
                    /* try { // try from 00e00d78 to 00e00d7b has its CatchHandler @ 00e0126c */
        puVar10 = (undefined8 *)FUN_01002a1c();
        local_100 = *puVar10;
        local_f8 = (long *)puVar10[1];
        if (local_f8 != (long *)0x0) {
          FUN_0192a820(1,local_f8 + 1);
        }
        uVar18 = FUN_00fd844c(plVar8);
        bVar4 = (uVar18 & 1) == 0;
        if (bVar4) {
          plVar9 = (long *)0x0;
          puStack_e8 = puStack_158;
          local_f0 = local_160;
          uStack_d8 = uStack_148;
          puStack_e0 = puStack_150;
          puStack_c8 = puStack_138;
          local_d0 = local_140;
          uStack_b8 = uStack_128;
          uStack_c0 = uStack_130;
          unaff_x25 = uVar16;
        }
        else {
          plVar9 = plVar8;
          plVar8 = (long *)0x0;
        }
        local_78 = (code *)0x0;
        local_80 = (code *)PTR_FUN_019996d0;
                    /* try { // try from 00e00de0 to 00e00de7 has its CatchHandler @ 00e01278 */
        puVar11 = (ulong *)FUN_0068b3fc(0x58);
        *(undefined1 *)(puVar11 + 9) = 0;
        puVar11[10] = 0;
        if (plVar8 == (long *)0x0) {
LAB_00e00e84:
          local_80 = FUN_00e01ee8;
          local_78 = FUN_00e02214;
          local_b0 = puVar11;
        }
        else {
          uVar12 = FUN_00fd844c(plVar8);
          if ((uVar12 & 1) == 0) {
            uVar12 = puVar11[10];
            *puVar11 = unaff_x25;
            puVar11[8] = uStack_b8;
            puVar11[7] = uStack_c0;
            puVar11[6] = (ulong)puStack_c8;
            puVar11[5] = (ulong)local_d0;
            puVar11[4] = uStack_d8;
            puVar11[3] = (ulong)puStack_e0;
            puVar11[2] = (ulong)puStack_e8;
            puVar11[1] = local_f0;
            if (uVar12 != 0) {
              if ((char)puVar11[9] == '\0') {
                FUN_00fd90b4();
                uVar12 = puVar11[10];
              }
                    /* try { // try from 00e00e78 to 00e00e7b has its CatchHandler @ 00e01198 */
              FUN_006bf548(uVar12);
            }
            *(bool *)(puVar11 + 9) = bVar4;
            puVar11[10] = (ulong)plVar8;
            goto LAB_00e00e84;
          }
          local_80 = FUN_00e01ee8;
          local_78 = FUN_00e02214;
          local_b0 = puVar11;
          uVar12 = FUN_00fd844c(plVar8);
          if ((uVar12 & 1) == 0) {
            if ((uVar18 & 1) != 0) {
              FUN_00fd90b4(plVar8);
            }
                    /* try { // try from 00e00fcc to 00e00fd3 has its CatchHandler @ 00e01194 */
            FUN_006bf548(plVar8);
          }
          else {
            if ((uVar18 & 1) != 0) {
              FUN_00fd90b4(plVar8);
            }
                    /* try { // try from 00e00e38 to 00e00e3f has its CatchHandler @ 00e01190 */
            FUN_006bf548(plVar8);
          }
        }
                    /* try { // try from 00e00ea0 to 00e00eb3 has its CatchHandler @ 00e01210 */
        FUN_00fd8658(lVar19,&local_b0,&local_100,1);
        if (local_78 != (code *)0x0) {
          (*local_78)(1,&local_b0,0);
        }
        plVar8 = local_f8;
        if ((local_f8 != (long *)0x0) &&
           (lVar19 = FUN_0192a880(0xffffffffffffffff,local_f8 + 1), lVar19 == 0)) {
          (**(code **)(*plVar8 + 0x10))(plVar8);
          FUN_01910a4c(plVar8);
        }
        if (plVar9 != (long *)0x0) {
          uVar12 = FUN_00fd844c(plVar9);
          if ((uVar12 & 1) == 0) {
            if ((uVar18 & 1) == 0) {
              FUN_00fd90b4(plVar9);
            }
                    /* try { // try from 00e00f18 to 00e00f1f has its CatchHandler @ 00e011a0 */
            FUN_006bf548(plVar9);
          }
          else {
            if ((uVar18 & 1) == 0) {
              FUN_00fd90b4(plVar9);
            }
                    /* try { // try from 00e00f00 to 00e00f07 has its CatchHandler @ 00e0119c */
            FUN_006bf548(plVar9);
          }
        }
                    /* try { // try from 00e00f44 to 00e00f47 has its CatchHandler @ 00e011bc */
        FUN_006b4a24(local_108);
        if (local_108 != (long *)0x0) {
          FUN_00fd90b4();
        }
        if (local_1a8 != 0) {
          FUN_00fd90b4();
          local_1a8 = 0;
        }
        plVar8 = (long *)(local_1b0 & 0xfffffffffffffffc);
        if ((plVar8 == (long *)0x0) || (uVar18 = local_1b0 & 3, local_1b0 = 0, uVar18 != 0)) {
          if (local_1b8 <= local_1c0) goto LAB_00e00f88;
LAB_00e00c0c:
          *local_1c0 = (ulong)local_1d0;
          local_1c0 = local_1c0 + 1;
        }
        else {
          (**(code **)(*plVar8 + 0x30))();
          if (local_1c0 < local_1b8) goto LAB_00e00c0c;
LAB_00e00f88:
                    /* try { // try from 00e00f88 to 00e00f93 has its CatchHandler @ 00e011a4 */
          FUN_007c9484(&local_1c8,&local_1d0);
          if (local_1d0 != (long *)0x0) {
            FUN_00fd90b4();
          }
        }
        uVar16 = uVar16 + 1;
      } while (uVar15 != uVar16);
                    /* try { // try from 00e01008 to 00e01013 has its CatchHandler @ 00e01188 */
      FUN_00e01884(&local_270,0);
                    /* try { // try from 00e0101c to 00e01023 has its CatchHandler @ 00e01184 */
      FUN_007c9cdc(&local_f0,local_1c8,local_1c0);
                    /* try { // try from 00e01024 to 00e0102f has its CatchHandler @ 00e01150 */
      FUN_007c9304(&local_b0,&local_f0);
      puVar11 = local_b0;
      if (local_b0 != (ulong *)0x0) {
        while (local_a8 != puVar11) {
          while (puVar17 = local_a8 + -2, (int)*puVar17 != 1) {
            local_a8 = puVar17;
            if (puVar11 == puVar17) goto LAB_00e01084;
          }
          FUN_018f5594(local_a8 + -1);
          local_a8 = puVar17;
        }
LAB_00e01084:
        local_a8 = puVar11;
        free(local_b0);
      }
                    /* try { // try from 00e01090 to 00e01093 has its CatchHandler @ 00e0114c */
      FUN_007cabc8(local_f0);
      if (local_f0 != 0) {
        FUN_00fd90b4();
      }
      puVar11 = local_1c8;
      puVar17 = local_1c0;
      if (local_1c8 != (ulong *)0x0) {
        while (puVar3 = puVar17, puVar3 != puVar11) {
          puVar17 = puVar3 + -1;
          if (*puVar17 != 0) {
            FUN_00fd90b4();
            puVar3[-1] = 0;
          }
        }
        local_1c0 = puVar11;
        free(local_1c8);
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e0146c  FUN_00e0146c  size=440

void FUN_00e0146c(long *param_1,undefined8 param_2)

{
  byte *pbVar1;
  ulong uVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  byte *pbVar10;
  long lVar11;
  byte *__ptr;
  undefined8 uVar12;
  byte local_58 [16];
  void *local_48;
  
  lVar7 = param_1[1] - *param_1 >> 3;
  uVar2 = lVar7 * -0x3333333333333333 + 1;
  if (0x666666666666666 < uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[2] - *param_1 >> 3;
  uVar6 = lVar5 * -0x6666666666666666;
  if (uVar2 <= uVar6) {
    uVar2 = uVar6;
  }
  if (0x333333333333332 < (ulong)(lVar5 * -0x3333333333333333)) {
    uVar2 = 0x666666666666666;
  }
  if (uVar2 == 0) {
    lVar5 = 0;
  }
  else {
    if (0x666666666666666 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar2 * 0x28);
  }
                    /* try { // try from 00e01504 to 00e0150f has its CatchHandler @ 00e0164c */
  FUN_01911874(local_58,param_2);
  lVar11 = lVar5 + lVar7 * 8;
                    /* try { // try from 00e01518 to 00e01523 has its CatchHandler @ 00e01624 */
  FUN_01911874(lVar11,local_58);
  lVar7 = lVar5 + lVar7 * 8;
  *(undefined8 *)(lVar7 + 0x18) = 0;
  *(undefined8 *)(lVar7 + 0x20) = 0;
  if ((local_58[0] & 1) != 0) {
    free(local_48);
  }
  __ptr = (byte *)*param_1;
  pbVar10 = (byte *)param_1[1];
  lVar5 = lVar5 + uVar2 * 0x28;
  if (pbVar10 == __ptr) {
    *param_1 = lVar11;
    param_1[1] = lVar11 + 0x28;
    param_1[2] = lVar5;
  }
  else {
    lVar7 = 0;
    do {
      uVar12 = *(undefined8 *)(pbVar10 + lVar7 + -0x20);
      uVar9 = *(undefined8 *)(pbVar10 + lVar7 + -0x28);
      lVar3 = lVar11 + lVar7;
      lVar8 = lVar7 + -0x28;
      *(undefined8 *)(lVar3 + -0x18) = *(undefined8 *)(pbVar10 + lVar7 + -0x18);
      *(undefined8 *)(lVar3 + -0x20) = uVar12;
      *(undefined8 *)(lVar3 + -0x28) = uVar9;
      uVar4 = *(undefined4 *)(pbVar10 + lVar7 + -8);
      uVar9 = *(undefined8 *)(pbVar10 + lVar7 + -0x10);
      pbVar1 = pbVar10 + lVar7 + -0x20;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1[4] = 0;
      pbVar1[5] = 0;
      pbVar1[6] = 0;
      pbVar1[7] = 0;
      pbVar1 = pbVar10 + lVar7 + -0x18;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1[4] = 0;
      pbVar1[5] = 0;
      pbVar1[6] = 0;
      pbVar1[7] = 0;
      pbVar1 = pbVar10 + lVar7 + -0x28;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1[4] = 0;
      pbVar1[5] = 0;
      pbVar1[6] = 0;
      pbVar1[7] = 0;
      *(undefined4 *)(lVar3 + -8) = uVar4;
      *(undefined8 *)(lVar3 + -0x10) = uVar9;
      *(undefined4 *)(lVar3 + -4) = *(undefined4 *)(pbVar10 + lVar7 + -4);
      lVar7 = lVar8;
    } while ((long)__ptr - (long)pbVar10 != lVar8);
    __ptr = (byte *)*param_1;
    pbVar10 = (byte *)param_1[1];
    *param_1 = lVar11 + lVar8;
    param_1[1] = lVar11 + 0x28;
    param_1[2] = lVar5;
    while (pbVar1 = pbVar10, pbVar1 != __ptr) {
      pbVar10 = pbVar1 + -0x28;
      if ((*pbVar10 & 1) != 0) {
        free(*(void **)(pbVar1 + -0x18));
      }
    }
  }
  if (__ptr != (byte *)0x0) {
    free(__ptr);
  }
  return;
}


// ==== 00e01664  FUN_00e01664  size=544

void FUN_00e01664(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  void *__s;
  size_t sVar7;
  void *pvVar8;
  void *pvVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  __s = (void *)param_1[1];
  if ((ulong)((param_1[2] - (long)__s >> 4) * -0x5555555555555555) < param_2) {
    pvVar9 = (void *)*param_1;
    lVar5 = (long)__s - (long)pvVar9 >> 4;
    uVar1 = lVar5 * -0x5555555555555555 + param_2;
    if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar2 = param_1[2] - (long)pvVar9 >> 4;
    uVar6 = lVar2 * 0x5555555555555556;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar2 * -0x5555555555555555)) {
      uVar1 = 0x555555555555555;
    }
    if (uVar1 == 0) {
      lVar2 = 0;
    }
    else {
      if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar2 = FUN_0068b3fc(uVar1 * 0x30);
    }
    pvVar8 = (void *)(lVar2 + lVar5 * 0x10);
    sVar7 = ((param_2 * 0x30 - 0x30) / 0x30) * 0x30 + 0x30;
    lVar2 = lVar2 + uVar1 * 0x30;
    memset(pvVar8,0,sVar7);
    lVar5 = (long)pvVar8 + sVar7;
    if (__s == pvVar9) {
      *param_1 = (long)pvVar8;
      param_1[1] = lVar5;
      param_1[2] = lVar2;
    }
    else {
      lVar3 = 0;
      do {
        uVar11 = *(undefined8 *)((long)__s + lVar3 + -0x28);
        uVar10 = *(undefined8 *)((long)__s + lVar3 + -0x30);
        lVar4 = lVar3 + -0x30;
        *(undefined8 *)((long)pvVar8 + lVar3 + -0x20) = *(undefined8 *)((long)__s + lVar3 + -0x20);
        *(undefined8 *)((long)pvVar8 + lVar3 + -0x28) = uVar11;
        *(undefined8 *)((long)pvVar8 + lVar3 + -0x30) = uVar10;
        *(undefined8 *)((long)__s + lVar3 + -0x28) = 0;
        *(undefined8 *)((long)__s + lVar3 + -0x20) = 0;
        *(undefined8 *)((long)__s + lVar3 + -0x30) = 0;
        *(undefined8 *)((long)pvVar8 + lVar3 + -0x18) = *(undefined8 *)((long)__s + lVar3 + -0x18);
        *(undefined8 *)((long)pvVar8 + lVar3 + -0x10) = *(undefined8 *)((long)__s + lVar3 + -0x10);
        *(undefined8 *)((long)pvVar8 + lVar3 + -8) = *(undefined8 *)((long)__s + lVar3 + -8);
        *(undefined8 *)((long)__s + lVar3 + -0x18) = 0;
        *(undefined8 *)((long)__s + lVar3 + -0x10) = 0;
        *(undefined8 *)((long)__s + lVar3 + -8) = 0;
        lVar3 = lVar4;
      } while ((long)pvVar9 - (long)__s != lVar4);
      __s = (void *)*param_1;
      pvVar9 = (void *)param_1[1];
      *param_1 = (long)pvVar8 + lVar4;
      param_1[1] = lVar5;
      param_1[2] = lVar2;
      while (pvVar8 = pvVar9, __s != pvVar8) {
        if (*(long *)((long)pvVar8 + -0x18) != 0) {
          free(*(void **)(*(long *)((long)pvVar8 + -0x18) + -8));
        }
        pvVar9 = (void *)((long)pvVar8 + -0x30);
        if ((*(byte *)((long)pvVar8 + -0x30) & 1) != 0) {
          free(*(void **)((long)pvVar8 + -0x20));
        }
      }
    }
    if (__s != (void *)0x0) {
      free(__s);
      return;
    }
  }
  else {
    if (param_2 != 0) {
      sVar7 = ((param_2 * 0x30 - 0x30) / 0x30) * 0x30 + 0x30;
      memset(__s,0,sVar7);
      __s = (void *)((long)__s + sVar7);
    }
    param_1[1] = (long)__s;
  }
  return;
}


// ==== 00e01884  FUN_00e01884  size=1468

void FUN_00e01884(long *param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  void *pvVar3;
  void *__s;
  undefined8 uVar4;
  ulong uVar5;
  float *pfVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  float *pfVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  float *pfVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  float fVar20;
  float fVar21;
  ulong local_e0;
  undefined8 uStack_d8;
  void *local_d0;
  ulong local_c8;
  ulong uStack_c0;
  undefined8 local_b8;
  ulong uStack_b0;
  float *local_a8;
  float local_a0;
  float fStack_9c;
  float local_98;
  byte local_90 [16];
  void *local_80;
  byte local_78 [16];
  void *local_68;
  undefined8 local_60;
  float local_58;
  float local_54;
  
  lVar17 = *param_1;
  FUN_01911874(local_90,*(long *)(lVar17 + 0x2c8) + param_2 * 0x18);
                    /* try { // try from 00e018bc to 00e018c7 has its CatchHandler @ 00e01e9c */
  FUN_01911874(local_78,local_90);
  local_60 = 0;
  local_58 = 0.0;
  local_54 = 0.0;
  if ((local_90[0] & 1) != 0) {
    free(local_80);
  }
  plVar2 = *(long **)param_1[3];
  lVar18 = param_2 + *(long *)param_1[2] * *(long *)param_1[1];
  if (plVar2 != (long *)0x0) {
    lVar8 = plVar2[1] - *plVar2;
    if (lVar8 != 0) {
      uVar5 = (ulong)*(uint *)(lVar17 + 0x280);
      uVar13 = *(uint *)(lVar17 + 0x284);
      uVar1 = uVar13 * *(uint *)(lVar17 + 0x280);
      uVar11 = (ulong)uVar1;
      uVar16 = lVar18 * uVar11;
      if ((ulong)(lVar8 >> 2) <= uVar16) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e01d44 to 00e01d47 has its CatchHandler @ 00e01e80 */
        FUN_01914bb8();
      }
      if (uVar13 * uVar5 - uVar11 != 0) {
        uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 00e01d54 to 00e01d5f has its CatchHandler @ 00e01e64 */
        FUN_0191138c(uVar4,"Dimensions do not match container size");
                    /* try { // try from 00e01d60 to 00e01d77 has its CatchHandler @ 00e01e60 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar4,PTR_DAT_01997a10,PTR_FUN_01997a18);
      }
      pfVar6 = (float *)(*plVar2 + uVar16 * 4);
      if (*(char *)(lVar17 + 0x2a8) == '\0') {
        fVar21 = *pfVar6;
        if (uVar1 != 0) {
          uVar7 = 1;
          uVar12 = uVar5;
          pfVar10 = pfVar6;
          if (uVar5 != 1) goto LAB_00e0199c;
          do {
            pfVar10 = pfVar6 + uVar12;
            uVar12 = uVar12 + uVar5;
            while( true ) {
              if (uVar11 == uVar7) goto LAB_00e019c8;
              uVar7 = uVar7 + 1;
              fVar20 = *pfVar10;
              if (*pfVar10 <= fVar21) {
                fVar20 = fVar21;
              }
              fVar21 = fVar20;
              if (uVar7 == uVar12) break;
LAB_00e0199c:
              pfVar10 = pfVar10 + 1;
            }
          } while( true );
        }
LAB_00e019c8:
        fVar20 = 1.0;
        if (fVar21 < 0.5) goto LAB_00e01cec;
      }
      else {
        fVar20 = *(float *)(lVar17 + 0x2a0) * 0.3;
      }
      local_b8 = 1;
                    /* try { // try from 00e019e8 to 00e019f7 has its CatchHandler @ 00e01e7c */
      local_c8 = uVar5;
      uStack_c0 = (ulong)uVar13;
      uStack_b0 = uVar5;
      local_a8 = pfVar6;
      FUN_0175ab4c(&local_a0,fVar20,&local_c8,1);
      pfVar6 = (float *)param_1[4];
      fVar20 = *pfVar6;
      fVar21 = pfVar6[1];
      if (pfVar6[1] <= fVar20) {
        fVar21 = fVar20;
      }
      local_60 = CONCAT44(pfVar6[1] * fStack_9c,fVar20 * local_a0);
      if (local_98 != 0.0) {
        local_54 = fVar21 * fVar21 * local_98;
      }
      uVar13 = *(uint *)(lVar17 + 0x284);
      uVar5 = (ulong)uVar13;
      uVar11 = (ulong)*(uint *)(lVar17 + 0x280);
      if ((uVar13 != 0) && (*(uint *)(lVar17 + 0x280) != 0)) {
        uVar7 = 0;
        if (uVar11 != 0) {
          uVar7 = 0x7fffffffffffffff / uVar11;
        }
        if (uVar7 < uVar5) {
          uVar4 = FUN_01920e78(8);
          FUN_01923740();
                    /* try { // try from 00e01de0 to 00e01df7 has its CatchHandler @ 00e01e90 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
        }
      }
      uVar7 = uVar11 * uVar5;
      if (uVar7 == 0) {
        pfVar6 = (float *)0x0;
      }
      else {
        if (uVar7 >> 0x3e != 0) {
          uVar4 = FUN_01920e78(8);
          FUN_01923740();
                    /* try { // try from 00e01db8 to 00e01dcf has its CatchHandler @ 00e01e90 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
        }
        pvVar3 = malloc(uVar7 * 4 + 0x10);
        if (pvVar3 == (void *)0x0) {
LAB_00e01d1c:
          uVar4 = FUN_01920e78(8);
          FUN_01923740();
                    /* try { // try from 00e01d2c to 00e01d43 has its CatchHandler @ 00e01e90 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
        }
        pfVar6 = (float *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(pfVar6 + -2) = pvVar3;
        if (pfVar6 == (float *)0x0) goto LAB_00e01d1c;
        uVar13 = *(uint *)(lVar17 + 0x284);
      }
      if (uVar13 != 0) {
        uVar12 = (ulong)*(uint *)(lVar17 + 0x280);
        uVar7 = 0;
        pfVar10 = pfVar6;
        do {
          if ((int)uVar12 != 0) {
            uVar14 = 0;
            pfVar15 = pfVar10;
            do {
              uVar12 = uVar16 + uVar14 + uVar7 * uVar12;
              lVar8 = **(long **)param_1[3];
              if ((ulong)((*(long **)param_1[3])[1] - lVar8 >> 2) <= uVar12) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e01d18 to 00e01d1b has its CatchHandler @ 00e01ec0 */
                FUN_01914bb8();
              }
              fVar21 = *(float *)(lVar8 + uVar12 * 4);
              uVar14 = uVar14 + 1;
              if (fVar21 <= 0.0) {
                fVar21 = 0.0;
              }
              *pfVar15 = fVar21;
              uVar12 = (ulong)*(uint *)(lVar17 + 0x280);
              pfVar15 = pfVar15 + uVar5;
            } while (uVar14 < uVar12);
            uVar13 = *(uint *)(lVar17 + 0x284);
          }
          uVar7 = uVar7 + 1;
          pfVar10 = pfVar10 + 1;
        } while (uVar7 < uVar13);
      }
                    /* try { // try from 00e01b4c to 00e01b4f has its CatchHandler @ 00e01e78 */
      FUN_01912554(*(long *)(*(long *)(lVar17 + 0x1e0) + (ulong)*(uint *)param_1[5] * 0x18) +
                   param_2 * 0x30,*(long *)(lVar17 + 0x2c8) + param_2 * 0x18);
      lVar9 = *(long *)(*(long *)(lVar17 + 0x1e0) + (ulong)*(uint *)param_1[5] * 0x18) +
              param_2 * 0x30;
      lVar8 = *(long *)(lVar9 + 0x18);
      *(float **)(lVar9 + 0x18) = pfVar6;
      *(ulong *)(lVar9 + 0x20) = uVar5;
      *(ulong *)(lVar9 + 0x28) = uVar11;
      if (lVar8 != 0) {
        free(*(void **)(lVar8 + -8));
      }
    }
  }
  puVar19 = (undefined8 *)param_1[6];
  plVar2 = (long *)*puVar19;
  if ((plVar2 != (long *)0x0) && (plVar2[1] != *plVar2)) {
    uVar5 = (ulong)*(uint *)(lVar17 + 0x284);
    if (*(uint *)(lVar17 + 0x284) == 0) {
      __s = (void *)0x0;
      pvVar3 = (void *)0x0;
LAB_00e01c38:
      uVar11 = (long)pvVar3 - (long)__s >> 2;
    }
    else {
                    /* try { // try from 00e01bac to 00e01bb3 has its CatchHandler @ 00e01e74 */
      __s = (void *)FUN_0068b3fc(uVar5 << 2);
      pvVar3 = (void *)((long)__s + uVar5 * 4);
      memset(__s,0,uVar5 << 2);
      if (*(uint *)(lVar17 + 0x284) == 0) goto LAB_00e01c38;
      uVar11 = (long)pvVar3 - (long)__s >> 2;
      uVar16 = lVar18 * (ulong)*(uint *)(lVar17 + 0x284);
      if (uVar11 != uVar5) {
        if (uVar16 < (ulong)(((long *)*puVar19)[1] - *(long *)*puVar19 >> 2)) {
          uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 00e01e18 to 00e01e23 has its CatchHandler @ 00e01e40 */
          FUN_0191138c(uVar4,"Dimensions do not match container size");
                    /* try { // try from 00e01e24 to 00e01e3f has its CatchHandler @ 00e01eb0 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar4,PTR_DAT_01997a10,PTR_FUN_01997a18);
        }
LAB_00e01e3c:
                    /* WARNING: Subroutine does not return */
        FUN_01914bb8();
      }
      uVar7 = 0;
      do {
        lVar18 = *(long *)*puVar19;
        if ((ulong)(((long *)*puVar19)[1] - lVar18 >> 2) <= uVar16 + uVar7) goto LAB_00e01e3c;
        lVar8 = uVar7 * 4;
        fVar21 = *(float *)(lVar18 + uVar16 * 4 + lVar8);
        uVar7 = uVar7 + 1;
        if (fVar21 <= 0.0) {
          fVar21 = 0.0;
        }
        *(float *)((long)__s + lVar8) = fVar21;
      } while (uVar7 < *(uint *)(lVar17 + 0x284));
    }
    uStack_d8 = 1;
    local_e0 = uVar5;
    if (uVar11 != uVar5) {
      uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 00e01d84 to 00e01d8f has its CatchHandler @ 00e01e50 */
      FUN_0191138c(uVar4,"Dimensions do not match container size");
                    /* try { // try from 00e01d90 to 00e01da7 has its CatchHandler @ 00e01e84 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997a10,PTR_FUN_01997a18);
    }
    local_d0 = __s;
                    /* try { // try from 00e01c68 to 00e01c73 has its CatchHandler @ 00e01e84 */
    fVar21 = (float)FUN_0175ad5c(*(float *)(lVar17 + 0x2a0) * 0.03,&local_e0,1);
    local_58 = (float)NEON_ucvtf(*(undefined4 *)(lVar17 + 0x284));
    local_58 = (fVar21 * *(float *)(lVar17 + 0x310)) / local_58;
    if (__s != (void *)0x0) {
      free(__s);
    }
  }
  lVar17 = *(long *)(*(long *)param_1[7] + (ulong)*(uint *)param_1[5] * 0x18);
                    /* try { // try from 00e01cbc to 00e01cc3 has its CatchHandler @ 00e01e94 */
  FUN_01912554(lVar17 + param_2 * 0x28,local_78);
  lVar17 = lVar17 + param_2 * 0x28;
  *(undefined4 *)(lVar17 + 0x18) = (undefined4)local_60;
  *(undefined4 *)(lVar17 + 0x1c) = local_60._4_4_;
  *(float *)(lVar17 + 0x20) = local_58;
  *(float *)(lVar17 + 0x24) = local_54;
LAB_00e01cec:
  if ((local_78[0] & 1) != 0) {
    free(local_68);
  }
  return;
}


// ==== 00e01ee8  FUN_00e01ee8  size=568

void FUN_00e01ee8(long param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  ulong uVar3;
  int *piVar4;
  long lVar5;
  long *plVar6;
  undefined8 local_58;
  int local_50 [2];
  undefined8 local_48;
  long *local_40 [2];
  undefined8 local_28;
  
  param_4 = (undefined8 *)*param_4;
  if (param_3 != (undefined8 *)0x0) {
    local_48 = *param_3;
    piVar4 = (int *)(param_1 + 0x88);
    *param_3 = 0;
    local_50[0] = 1;
    local_58 = 0;
    if (local_50 == piVar4) {
LAB_00e01f54:
      FUN_018f5594(&local_48);
    }
    else {
      iVar1 = *piVar4;
      *piVar4 = 2;
      if ((iVar1 != 1) || (FUN_018f5594(param_1 + 0x90), local_50[0] == 1)) {
        *(undefined8 *)(param_1 + 0x90) = local_48;
        local_48 = 0;
        *(undefined4 *)(param_1 + 0x88) = 1;
        goto LAB_00e01f54;
      }
      *piVar4 = local_50[0];
    }
    FUN_018f5594(&local_58);
  }
  piVar4 = (int *)(param_1 + 0x88);
  plVar6 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar6 == (long *)0x0) {
      local_40[0] = (long *)0x0;
      iVar1 = *piVar4;
      goto joined_r0x00e01fb0;
    }
    uVar3 = (**(code **)(*plVar6 + 0x28))(plVar6);
    if ((uVar3 & 1) != 0) {
      iVar1 = *piVar4;
      local_40[0] = plVar6;
      goto joined_r0x00e01fb0;
    }
  }
  iVar1 = *piVar4;
  local_40[0] = (long *)((ulong)plVar6 | 1);
joined_r0x00e01fb0:
  if (iVar1 == 1) {
    local_48 = *(undefined8 *)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x90) = 0;
    local_50[0] = 1;
    local_28 = 0;
    FUN_018f5594(&local_28);
  }
  else {
                    /* try { // try from 00e01fe8 to 00e01fef has its CatchHandler @ 00e02140 */
    FUN_014a2894(piVar4);
    piVar4 = (int *)FUN_0192a04c(PTR_DAT_01999cc8);
    *piVar4 = *piVar4 + 1;
                    /* try { // try from 00e02010 to 00e02013 has its CatchHandler @ 00e02120 */
    FUN_00e01884(param_4 + 1,*param_4);
    piVar4 = (int *)FUN_0192a04c(PTR_DAT_01999cc8);
    local_50[0] = 0;
    *piVar4 = *piVar4 + -1;
  }
  lVar5 = param_4[10];
  cVar2 = *(char *)(param_4 + 9);
  *(undefined1 *)(param_4 + 9) = 0;
  param_4[10] = 0;
  if (lVar5 == 0) {
                    /* try { // try from 00e020d0 to 00e020d3 has its CatchHandler @ 00e0219c */
    FUN_006b60c0();
  }
  else {
    uVar3 = FUN_00fd844c(lVar5);
    if ((uVar3 & 1) == 0) {
      *(int *)(lVar5 + 0x88) = local_50[0];
      if (local_50[0] == 1) {
        *(undefined8 *)(lVar5 + 0x90) = local_48;
        local_48 = 0;
      }
                    /* try { // try from 00e0206c to 00e02077 has its CatchHandler @ 00e021a4 */
      FUN_00fd9030(lVar5,local_40);
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar5);
      }
                    /* try { // try from 00e02084 to 00e0208b has its CatchHandler @ 00e02198 */
      FUN_006bf548(lVar5);
      if (local_50[0] == 1) {
        FUN_018f5594(&local_48);
      }
      plVar6 = (long *)((ulong)local_40[0] & 0xfffffffffffffffc);
      if ((plVar6 != (long *)0x0) &&
         (uVar3 = (ulong)local_40[0] & 3, local_40[0] = (long *)0x0, uVar3 == 0)) {
        (**(code **)(*plVar6 + 0x30))();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e020d4 to 00e020d7 has its CatchHandler @ 00e021a4 */
  FUN_006b6160();
}


// ==== 00e02214  FUN_00e02214  size=168

undefined8 FUN_00e02214(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  char cVar1;
  ulong uVar2;
  void *__ptr;
  long lVar3;
  
  if (param_1 == 1) {
    __ptr = (void *)*param_2;
    if (__ptr != (void *)0x0) {
      if (*(long *)((long)__ptr + 0x50) != 0) {
        uVar2 = FUN_00fd844c();
        if ((uVar2 & 1) == 0) {
          lVar3 = *(long *)((long)__ptr + 0x50);
          cVar1 = *(char *)((long)__ptr + 0x48);
          *(undefined1 *)((long)__ptr + 0x48) = 0;
          *(undefined8 *)((long)__ptr + 0x50) = 0;
          if (lVar3 == 0) goto LAB_00e022a4;
          if (cVar1 == '\0') {
            FUN_00fd90b4(lVar3);
          }
                    /* try { // try from 00e0227c to 00e02283 has its CatchHandler @ 00e022bc */
          FUN_006bf548(lVar3);
        }
        lVar3 = *(long *)((long)__ptr + 0x50);
        if (lVar3 != 0) {
          if (*(char *)((long)__ptr + 0x48) == '\0') {
            FUN_00fd90b4();
            lVar3 = *(long *)((long)__ptr + 0x50);
          }
                    /* try { // try from 00e0229c to 00e0229f has its CatchHandler @ 00e022c0 */
          FUN_006bf548(lVar3);
          *(undefined8 *)((long)__ptr + 0x50) = 0;
        }
      }
LAB_00e022a4:
      free(__ptr);
      return 0x58;
    }
  }
  else if (param_1 == 0) {
    *param_3 = *param_2;
    *param_2 = 0;
  }
  return 0x58;
}


// ==== 00e022c4  FUN_00e022c4  size=568

void FUN_00e022c4(long param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  ulong uVar3;
  int *piVar4;
  long lVar5;
  long *plVar6;
  undefined8 local_58;
  int local_50 [2];
  undefined8 local_48;
  long *local_40 [2];
  undefined8 local_28;
  
  param_4 = (undefined8 *)*param_4;
  if (param_3 != (undefined8 *)0x0) {
    local_48 = *param_3;
    piVar4 = (int *)(param_1 + 0x88);
    *param_3 = 0;
    local_50[0] = 1;
    local_58 = 0;
    if (local_50 == piVar4) {
LAB_00e02330:
      FUN_018f5594(&local_48);
    }
    else {
      iVar1 = *piVar4;
      *piVar4 = 2;
      if ((iVar1 != 1) || (FUN_018f5594(param_1 + 0x90), local_50[0] == 1)) {
        *(undefined8 *)(param_1 + 0x90) = local_48;
        local_48 = 0;
        *(undefined4 *)(param_1 + 0x88) = 1;
        goto LAB_00e02330;
      }
      *piVar4 = local_50[0];
    }
    FUN_018f5594(&local_58);
  }
  piVar4 = (int *)(param_1 + 0x88);
  plVar6 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar6 == (long *)0x0) {
      local_40[0] = (long *)0x0;
      iVar1 = *piVar4;
      goto joined_r0x00e0238c;
    }
    uVar3 = (**(code **)(*plVar6 + 0x28))(plVar6);
    if ((uVar3 & 1) != 0) {
      iVar1 = *piVar4;
      local_40[0] = plVar6;
      goto joined_r0x00e0238c;
    }
  }
  iVar1 = *piVar4;
  local_40[0] = (long *)((ulong)plVar6 | 1);
joined_r0x00e0238c:
  if (iVar1 == 1) {
    local_48 = *(undefined8 *)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x90) = 0;
    local_50[0] = 1;
    local_28 = 0;
    FUN_018f5594(&local_28);
  }
  else {
                    /* try { // try from 00e023c4 to 00e023cb has its CatchHandler @ 00e0251c */
    FUN_014a2894(piVar4);
    piVar4 = (int *)FUN_0192a04c(PTR_DAT_01999cc8);
    *piVar4 = *piVar4 + 1;
                    /* try { // try from 00e023ec to 00e023ef has its CatchHandler @ 00e024fc */
    FUN_00e009a8(param_4 + 1,*param_4);
    piVar4 = (int *)FUN_0192a04c(PTR_DAT_01999cc8);
    local_50[0] = 0;
    *piVar4 = *piVar4 + -1;
  }
  lVar5 = param_4[7];
  cVar2 = *(char *)(param_4 + 6);
  *(undefined1 *)(param_4 + 6) = 0;
  param_4[7] = 0;
  if (lVar5 == 0) {
                    /* try { // try from 00e024ac to 00e024af has its CatchHandler @ 00e02578 */
    FUN_006b60c0();
  }
  else {
    uVar3 = FUN_00fd844c(lVar5);
    if ((uVar3 & 1) == 0) {
      *(int *)(lVar5 + 0x88) = local_50[0];
      if (local_50[0] == 1) {
        *(undefined8 *)(lVar5 + 0x90) = local_48;
        local_48 = 0;
      }
                    /* try { // try from 00e02448 to 00e02453 has its CatchHandler @ 00e02580 */
      FUN_00fd9030(lVar5,local_40);
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar5);
      }
                    /* try { // try from 00e02460 to 00e02467 has its CatchHandler @ 00e02574 */
      FUN_006bf548(lVar5);
      if (local_50[0] == 1) {
        FUN_018f5594(&local_48);
      }
      plVar6 = (long *)((ulong)local_40[0] & 0xfffffffffffffffc);
      if ((plVar6 != (long *)0x0) &&
         (uVar3 = (ulong)local_40[0] & 3, local_40[0] = (long *)0x0, uVar3 == 0)) {
        (**(code **)(*plVar6 + 0x30))();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e024b0 to 00e024b3 has its CatchHandler @ 00e02580 */
  FUN_006b6160();
}


// ==== 00e025f0  FUN_00e025f0  size=168

undefined8 FUN_00e025f0(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  char cVar1;
  ulong uVar2;
  void *__ptr;
  long lVar3;
  
  if (param_1 == 1) {
    __ptr = (void *)*param_2;
    if (__ptr != (void *)0x0) {
      if (*(long *)((long)__ptr + 0x38) != 0) {
        uVar2 = FUN_00fd844c();
        if ((uVar2 & 1) == 0) {
          lVar3 = *(long *)((long)__ptr + 0x38);
          cVar1 = *(char *)((long)__ptr + 0x30);
          *(undefined1 *)((long)__ptr + 0x30) = 0;
          *(undefined8 *)((long)__ptr + 0x38) = 0;
          if (lVar3 == 0) goto LAB_00e02680;
          if (cVar1 == '\0') {
            FUN_00fd90b4(lVar3);
          }
                    /* try { // try from 00e02658 to 00e0265f has its CatchHandler @ 00e02698 */
          FUN_006bf548(lVar3);
        }
        lVar3 = *(long *)((long)__ptr + 0x38);
        if (lVar3 != 0) {
          if (*(char *)((long)__ptr + 0x30) == '\0') {
            FUN_00fd90b4();
            lVar3 = *(long *)((long)__ptr + 0x38);
          }
                    /* try { // try from 00e02678 to 00e0267b has its CatchHandler @ 00e0269c */
          FUN_006bf548(lVar3);
          *(undefined8 *)((long)__ptr + 0x38) = 0;
        }
      }
LAB_00e02680:
      free(__ptr);
      return 0x40;
    }
  }
  else if (param_1 == 0) {
    *param_3 = *param_2;
    *param_2 = 0;
  }
  return 0x40;
}


// ==== 00e026a0  FUN_00e026a0  size=408

void FUN_00e026a0(long *param_1,long param_2)

{
  byte *pbVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  byte *pbVar6;
  long lVar7;
  byte *__ptr;
  long lVar8;
  undefined8 uVar9;
  
  lVar7 = param_1[1] - *param_1 >> 3;
  uVar2 = lVar7 * -0x3333333333333333 + 1;
  if (0x666666666666666 < uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - *param_1 >> 3;
  uVar5 = lVar3 * -0x6666666666666666;
  if (uVar2 <= uVar5) {
    uVar2 = uVar5;
  }
  if (0x333333333333332 < (ulong)(lVar3 * -0x3333333333333333)) {
    uVar2 = 0x666666666666666;
  }
  if (uVar2 == 0) {
    lVar3 = 0;
  }
  else {
    if (0x666666666666666 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar2 * 0x28);
  }
  lVar8 = lVar3 + lVar7 * 8;
                    /* try { // try from 00e0273c to 00e02747 has its CatchHandler @ 00e02838 */
  FUN_01911874(lVar8,param_2);
  uVar4 = *(undefined8 *)(param_2 + 0x18);
  lVar7 = lVar3 + lVar7 * 8;
  *(undefined4 *)(lVar7 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined8 *)(lVar7 + 0x18) = uVar4;
  __ptr = (byte *)*param_1;
  pbVar6 = (byte *)param_1[1];
  lVar3 = lVar3 + uVar2 * 0x28;
  lVar7 = lVar8 + 0x28;
  if (pbVar6 == __ptr) {
    *param_1 = lVar8;
    param_1[1] = lVar7;
    param_1[2] = lVar3;
  }
  else {
    do {
      uVar9 = *(undefined8 *)(pbVar6 + -0x20);
      uVar4 = *(undefined8 *)(pbVar6 + -0x28);
      *(undefined8 *)(lVar8 + -0x18) = *(undefined8 *)(pbVar6 + -0x18);
      *(undefined8 *)(lVar8 + -0x20) = uVar9;
      *(undefined8 *)(lVar8 + -0x28) = uVar4;
      pbVar1 = pbVar6 + -8;
      uVar4 = *(undefined8 *)(pbVar6 + -0x10);
      pbVar6[-0x20] = 0;
      pbVar6[-0x1f] = 0;
      pbVar6[-0x1e] = 0;
      pbVar6[-0x1d] = 0;
      pbVar6[-0x1c] = 0;
      pbVar6[-0x1b] = 0;
      pbVar6[-0x1a] = 0;
      pbVar6[-0x19] = 0;
      pbVar6[-0x18] = 0;
      pbVar6[-0x17] = 0;
      pbVar6[-0x16] = 0;
      pbVar6[-0x15] = 0;
      pbVar6[-0x14] = 0;
      pbVar6[-0x13] = 0;
      pbVar6[-0x12] = 0;
      pbVar6[-0x11] = 0;
      pbVar6[-0x28] = 0;
      pbVar6[-0x27] = 0;
      pbVar6[-0x26] = 0;
      pbVar6[-0x25] = 0;
      pbVar6[-0x24] = 0;
      pbVar6[-0x23] = 0;
      pbVar6[-0x22] = 0;
      pbVar6[-0x21] = 0;
      pbVar6 = pbVar6 + -0x28;
      *(undefined4 *)(lVar8 + -8) = *(undefined4 *)pbVar1;
      *(undefined8 *)(lVar8 + -0x10) = uVar4;
      lVar8 = lVar8 + -0x28;
    } while (__ptr != pbVar6);
    __ptr = (byte *)*param_1;
    pbVar6 = (byte *)param_1[1];
    *param_1 = lVar8;
    param_1[1] = lVar7;
    param_1[2] = lVar3;
    while (pbVar1 = pbVar6, pbVar1 != __ptr) {
      pbVar6 = pbVar1 + -0x28;
      if ((*pbVar6 & 1) != 0) {
        free(*(void **)(pbVar1 + -0x18));
      }
    }
  }
  if (__ptr == (byte *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00e02850  FUN_00e02850  size=548

void FUN_00e02850(undefined8 *param_1,ulong param_2)

{
  long lVar1;
  byte *pbVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *__s;
  undefined8 *__s_00;
  undefined8 *puVar7;
  byte *pbVar9;
  undefined8 *puVar10;
  byte *pbVar11;
  undefined8 *puVar8;
  
  __s = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)__s >> 3) * -0x5555555555555555) < param_2) {
    puVar10 = (undefined8 *)*param_1;
    lVar4 = (long)__s - (long)puVar10 >> 3;
    uVar3 = lVar4 * -0x5555555555555555 + param_2;
    if (0xaaaaaaaaaaaaaaa < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar1 = param_1[2] - (long)puVar10 >> 3;
    uVar5 = lVar1 * 0x5555555555555556;
    if (uVar3 <= uVar5) {
      uVar3 = uVar5;
    }
    if (0x555555555555554 < (ulong)(lVar1 * -0x5555555555555555)) {
      uVar3 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar3 == 0) {
      lVar1 = 0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar1 = FUN_0068b3fc(uVar3 * 0x18);
    }
    uVar5 = (param_2 * 0x18 - 0x18) / 0x18;
    __s_00 = (undefined8 *)(lVar1 + lVar4 * 8);
    lVar1 = lVar1 + uVar3 * 0x18;
    memset(__s_00,0,uVar5 * 0x18 + 0x18);
    puVar7 = __s_00;
    if (__s == puVar10) {
      *param_1 = __s_00;
      param_1[1] = __s_00 + uVar5 * 3 + 3;
      param_1[2] = lVar1;
    }
    else {
      do {
        puVar8 = puVar7 + -3;
        *puVar8 = 0;
        puVar7[-2] = 0;
        puVar7[-1] = 0;
        puVar6 = __s + -3;
        *puVar8 = *puVar6;
        puVar7[-2] = __s[-2];
        puVar7[-1] = __s[-1];
        *puVar6 = 0;
        __s[-2] = 0;
        __s[-1] = 0;
        __s = puVar6;
        puVar7 = puVar8;
      } while (puVar10 != puVar6);
      __s = (undefined8 *)*param_1;
      puVar10 = (undefined8 *)param_1[1];
      *param_1 = puVar8;
      param_1[1] = __s_00 + uVar5 * 3 + 3;
      param_1[2] = lVar1;
      while (puVar7 = puVar10, puVar7 != __s) {
        puVar10 = puVar7 + -3;
        pbVar9 = (byte *)*puVar10;
        if (pbVar9 != (byte *)0x0) {
          pbVar2 = (byte *)puVar7[-2];
          pbVar11 = pbVar9;
          if (pbVar2 != pbVar9) {
            do {
              pbVar11 = pbVar2 + -0x40;
              if ((*pbVar11 & 1) != 0) {
                free(*(void **)(pbVar2 + -0x30));
              }
              pbVar2 = pbVar11;
            } while (pbVar9 != pbVar11);
            pbVar11 = (byte *)*puVar10;
          }
          puVar7[-2] = pbVar9;
          free(pbVar11);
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
      uVar3 = (param_2 * 0x18 - 0x18) / 0x18;
      memset(__s,0,uVar3 * 0x18 + 0x18);
      __s = __s + uVar3 * 3 + 3;
    }
    param_1[1] = __s;
  }
  return;
}


// ==== 00e02a74  FUN_00e02a74  size=364

void FUN_00e02a74(long *param_1,long param_2)

{
  byte *pbVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  byte *pbVar5;
  byte *__ptr;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  lVar6 = param_1[1] - *param_1 >> 6;
  uVar2 = lVar6 + 1;
  if (uVar2 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - *param_1;
  uVar4 = lVar3 >> 5;
  if (uVar2 <= uVar4) {
    uVar2 = uVar4;
  }
  if (0x1fffffffffffffe < (ulong)(lVar3 >> 6)) {
    uVar2 = 0x3ffffffffffffff;
  }
  if (uVar2 == 0) {
    lVar3 = 0;
  }
  else {
    if (uVar2 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar2 << 6);
  }
  lVar7 = lVar3 + lVar6 * 0x40;
                    /* try { // try from 00e02ae8 to 00e02af3 has its CatchHandler @ 00e02be0 */
  FUN_01911874(lVar7,param_2);
  uVar9 = *(undefined8 *)(param_2 + 0x30);
  uVar8 = *(undefined8 *)(param_2 + 0x28);
  uVar11 = *(undefined8 *)(param_2 + 0x20);
  uVar10 = *(undefined8 *)(param_2 + 0x18);
  lVar6 = lVar7 + 0x40;
  *(undefined4 *)(lVar7 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  *(undefined8 *)(lVar7 + 0x30) = uVar9;
  *(undefined8 *)(lVar7 + 0x28) = uVar8;
  *(undefined8 *)(lVar7 + 0x20) = uVar11;
  *(undefined8 *)(lVar7 + 0x18) = uVar10;
  __ptr = (byte *)*param_1;
  pbVar5 = (byte *)param_1[1];
  lVar3 = lVar3 + uVar2 * 0x40;
  if (pbVar5 == __ptr) {
    *param_1 = lVar7;
    param_1[1] = lVar6;
    param_1[2] = lVar3;
  }
  else {
    do {
      uVar9 = *(undefined8 *)(pbVar5 + -0x38);
      uVar8 = *(undefined8 *)(pbVar5 + -0x40);
      *(undefined8 *)(lVar7 + -0x30) = *(undefined8 *)(pbVar5 + -0x30);
      *(undefined8 *)(lVar7 + -0x38) = uVar9;
      *(undefined8 *)(lVar7 + -0x40) = uVar8;
      uVar9 = *(undefined8 *)(pbVar5 + -0x20);
      uVar8 = *(undefined8 *)(pbVar5 + -0x28);
      pbVar1 = pbVar5 + -8;
      uVar11 = *(undefined8 *)(pbVar5 + -0x10);
      uVar10 = *(undefined8 *)(pbVar5 + -0x18);
      pbVar5[-0x38] = 0;
      pbVar5[-0x37] = 0;
      pbVar5[-0x36] = 0;
      pbVar5[-0x35] = 0;
      pbVar5[-0x34] = 0;
      pbVar5[-0x33] = 0;
      pbVar5[-0x32] = 0;
      pbVar5[-0x31] = 0;
      pbVar5[-0x30] = 0;
      pbVar5[-0x2f] = 0;
      pbVar5[-0x2e] = 0;
      pbVar5[-0x2d] = 0;
      pbVar5[-0x2c] = 0;
      pbVar5[-0x2b] = 0;
      pbVar5[-0x2a] = 0;
      pbVar5[-0x29] = 0;
      pbVar5[-0x40] = 0;
      pbVar5[-0x3f] = 0;
      pbVar5[-0x3e] = 0;
      pbVar5[-0x3d] = 0;
      pbVar5[-0x3c] = 0;
      pbVar5[-0x3b] = 0;
      pbVar5[-0x3a] = 0;
      pbVar5[-0x39] = 0;
      pbVar5 = pbVar5 + -0x40;
      *(undefined4 *)(lVar7 + -8) = *(undefined4 *)pbVar1;
      *(undefined8 *)(lVar7 + -0x10) = uVar11;
      *(undefined8 *)(lVar7 + -0x18) = uVar10;
      *(undefined8 *)(lVar7 + -0x20) = uVar9;
      *(undefined8 *)(lVar7 + -0x28) = uVar8;
      lVar7 = lVar7 + -0x40;
    } while (__ptr != pbVar5);
    __ptr = (byte *)*param_1;
    pbVar5 = (byte *)param_1[1];
    *param_1 = lVar7;
    param_1[1] = lVar6;
    param_1[2] = lVar3;
    while (pbVar1 = pbVar5, pbVar1 != __ptr) {
      pbVar5 = pbVar1 + -0x40;
      if ((*pbVar5 & 1) != 0) {
        free(*(void **)(pbVar1 + -0x30));
      }
    }
  }
  if (__ptr == (byte *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00e02cac  FUN_00e02cac  size=1816

void FUN_00e02cac(long *param_1,long *param_2,undefined8 param_3,long *param_4)

{
  size_t __n;
  size_t sVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  undefined4 uVar5;
  byte bVar6;
  byte bVar7;
  void *pvVar8;
  undefined8 *puVar9;
  void *pvVar10;
  undefined *puVar11;
  bool bVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  byte *pbVar16;
  void *pvVar17;
  void *__ptr;
  uint uVar18;
  byte *pbVar19;
  size_t sVar20;
  long lVar21;
  byte *__s1;
  byte *__s2;
  undefined8 *puVar22;
  undefined8 *puVar23;
  undefined8 uVar24;
  long lVar25;
  undefined4 *local_118;
  undefined4 *local_110;
  undefined4 *local_108;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  void *local_e0;
  void *local_d8;
  ulong local_c8;
  void *local_c0;
  void *local_b8;
  undefined1 local_a8;
  undefined7 uStack_a7;
  undefined8 uStack_a0;
  undefined1 local_98;
  undefined7 uStack_97;
  undefined4 *local_90;
  undefined4 *local_88;
  undefined4 *puStack_80;
  byte *local_78;
  byte *local_70;
  
  FUN_00dfb2ec();
  puVar11 = PTR_DAT_019a1d70;
  param_1[0x58] = 0;
  param_1[0x57] = 0;
  param_1[0x56] = 0;
  *param_1 = (long)(puVar11 + 0x10);
  plVar3 = *(long **)(*param_2 + 8);
  plVar4 = *(long **)(*param_2 + 0x10);
  if (plVar4 != (long *)0x0) {
    FUN_0192a820(1,plVar4 + 1);
  }
  local_c8 = CONCAT44(local_c8._4_4_,0x7f7fffff);
                    /* try { // try from 00e02d24 to 00e02d3b has its CatchHandler @ 00e034ac */
  (**(code **)(*plVar3 + 0x10))(plVar3,"heatMapOutputScale",0x12,&local_c8);
  *(uint *)(param_1 + 0x54) = (uint)local_c8;
  if ((plVar4 != (long *)0x0) && (lVar14 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar14 == 0)
     ) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  plVar3 = *(long **)(*param_2 + 8);
  plVar4 = *(long **)(*param_2 + 0x10);
  if (plVar4 != (long *)0x0) {
    FUN_0192a820(1,plVar4 + 1);
  }
  local_c8 = CONCAT44(local_c8._4_4_,0x7f7fffff);
                    /* try { // try from 00e02d98 to 00e02daf has its CatchHandler @ 00e034a8 */
  (**(code **)(*plVar3 + 0x10))(plVar3,"sigmaToRadiusScale",0x12,&local_c8);
  *(uint *)((long)param_1 + 0x2a4) = (uint)local_c8;
  if ((plVar4 != (long *)0x0) && (lVar14 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar14 == 0)
     ) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  plVar3 = *(long **)(*param_2 + 8);
  plVar4 = *(long **)(*param_2 + 0x10);
  if (plVar4 != (long *)0x0) {
    FUN_0192a820(1,plVar4 + 1);
  }
  local_c8 = CONCAT71(local_c8._1_7_,1);
                    /* try { // try from 00e02e0c to 00e02e23 has its CatchHandler @ 00e034a4 */
  (**(code **)(*plVar3 + 0x20))(plVar3,"heatMapNormalized",0x11,&local_c8);
  *(undefined1 *)(param_1 + 0x55) = (undefined1)local_c8;
  if ((plVar4 != (long *)0x0) && (lVar14 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar14 == 0)
     ) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  plVar3 = *(long **)(*param_2 + 8);
  plVar4 = *(long **)(*param_2 + 0x10);
  if (plVar4 != (long *)0x0) {
    FUN_0192a820(1,plVar4 + 1);
  }
  local_c8 = 0;
                    /* try { // try from 00e02e7c to 00e02e93 has its CatchHandler @ 00e034a0 */
  uVar15 = (**(code **)(*plVar3 + 0x18))(plVar3,"stack",5,&local_c8);
  uVar18 = (uint)local_c8;
  if ((uVar15 & 1) == 0) {
    uVar18 = 1;
  }
  *(uint *)((long)param_1 + 0x2ac) = uVar18;
  if (plVar4 != (long *)0x0) {
    lVar14 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1);
    if (lVar14 == 0) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    uVar18 = *(uint *)((long)param_1 + 0x2ac);
  }
  if ((1 < uVar18) && ((ulong)uVar18 != param_4[1] - *param_4 >> 2)) {
    uVar24 = FUN_01920e78(0x10);
                    /* try { // try from 00e033a4 to 00e033af has its CatchHandler @ 00e033d0 */
    FUN_019114c0(uVar24,
                 "Number of input image streams does not match the number of stackedviews in the CNNHandDetector !"
                );
                    /* try { // try from 00e033b0 to 00e033c7 has its CatchHandler @ 00e033c8 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar24,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  uVar24 = *(undefined8 *)(*param_2 + 8);
  plVar3 = *(long **)(*param_2 + 0x10);
  if (plVar3 != (long *)0x0) {
    FUN_0192a820(1,plVar3 + 1);
  }
                    /* try { // try from 00e02f08 to 00e02f23 has its CatchHandler @ 00e0346c */
  FUN_00de72e8(&local_c8,uVar24,"inputChannelNames",0x11);
  pvVar17 = (void *)(local_c8 >> 1 & 0x7f);
  pvVar8 = (void *)((ulong)&local_c8 | 1);
  if ((local_c8 & 1) != 0) {
    pvVar17 = local_c0;
    pvVar8 = local_b8;
  }
                    /* try { // try from 00e02f40 to 00e02f47 has its CatchHandler @ 00e03454 */
  FUN_016e0294(&local_78,pvVar8,pvVar17);
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  if ((plVar3 != (long *)0x0) && (lVar14 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar14 == 0)
     ) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  pbVar19 = local_78;
  if ((long)local_70 - (long)local_78 == 0x18) {
                    /* try { // try from 00e02f94 to 00e02f9b has its CatchHandler @ 00e035b4 */
    pbVar16 = (byte *)FUN_00df33d4(2);
    bVar6 = *pbVar19;
    bVar7 = *pbVar16;
    sVar20 = (size_t)(bVar6 >> 1);
    __n = sVar20;
    if ((bVar6 & 1) != 0) {
      __n = *(size_t *)(pbVar19 + 8);
    }
    sVar1 = (ulong)(bVar7 >> 1);
    if ((bVar7 & 1) != 0) {
      sVar1 = *(size_t *)(pbVar16 + 8);
    }
    if (__n == sVar1) {
      __s1 = *(byte **)(pbVar19 + 0x10);
      __s2 = *(byte **)(pbVar16 + 0x10);
      if ((bVar6 & 1) == 0) {
        __s1 = pbVar19 + 1;
      }
      if ((bVar7 & 1) == 0) {
        __s2 = pbVar16 + 1;
      }
      if ((bVar6 & 1) == 0) {
        while (__n != 0) {
          pbVar19 = pbVar19 + 1;
          if (*pbVar19 != *__s2) goto LAB_00e03364;
          __s2 = __s2 + 1;
          sVar20 = sVar20 - 1;
          __n = sVar20;
        }
      }
      else if ((__n != 0) && (iVar13 = memcmp(__s1,__s2,__n), iVar13 != 0)) goto LAB_00e03364;
      uVar5 = *(undefined4 *)((long)param_1 + 0x2ac);
      lVar14 = param_1[0x50];
                    /* try { // try from 00e0302c to 00e03033 has its CatchHandler @ 00e03444 */
      local_90 = (undefined4 *)FUN_0068b3fc(0x10);
      uVar24 = NEON_rev64(lVar14,4);
      local_88 = local_90 + 4;
      *local_90 = 1;
      local_90[1] = uVar5;
      *(undefined8 *)(local_90 + 2) = uVar24;
      local_c8 = CONCAT71(local_c8._1_7_,3);
                    /* try { // try from 00e03060 to 00e0306b has its CatchHandler @ 00e03434 */
      puStack_80 = local_88;
      FUN_00854be8(&local_c0,&local_90);
      local_a8 = 0;
      local_98 = 0;
      plVar3 = *(long **)(param_1[0x40] + 8);
      plVar4 = *(long **)(param_1[0x40] + 0x10);
      if (plVar4 != (long *)0x0) {
        FUN_0192a820(1,plVar4 + 1);
      }
      local_118 = (undefined4 *)CONCAT71(local_118._1_7_,(undefined1)local_c8);
                    /* try { // try from 00e0309c to 00e030a3 has its CatchHandler @ 00e03400 */
      FUN_00854be8(&local_110,&local_c0);
      local_e8 = CONCAT71(uStack_97,local_98);
      local_f8 = CONCAT71(uStack_a7,local_a8);
      uStack_f0 = uStack_a0;
                    /* try { // try from 00e030c0 to 00e030d3 has its CatchHandler @ 00e033e4 */
      (**(code **)(*plVar3 + 0x30))(&local_e0,plVar3,&local_118,1);
      if (local_110 != (undefined4 *)0x0) {
        local_108 = local_110;
        free(local_110);
      }
      if ((plVar4 != (long *)0x0) &&
         (lVar14 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar14 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        FUN_01910a4c(plVar4);
      }
      lVar21 = (long)local_d8 - (long)local_e0 >> 4;
      lVar14 = param_1[0x57] - param_1[0x56] >> 3;
      uVar15 = lVar21 * -0x3333333333333333;
      bVar12 = uVar15 < (ulong)(lVar14 * -0x5555555555555555);
      lVar14 = uVar15 + lVar14 * 0x5555555555555555;
      if (bVar12 || lVar14 == 0) {
        if (bVar12) {
          puVar22 = (undefined8 *)(param_1[0x56] + lVar21 * 0x3333333333333338);
          puVar23 = (undefined8 *)param_1[0x57];
          while (puVar9 = puVar23, puVar9 != puVar22) {
            puVar23 = puVar9 + -3;
            pvVar17 = (void *)*puVar23;
            if (pvVar17 != (void *)0x0) {
              puVar9[-2] = pvVar17;
              free(pvVar17);
            }
          }
          param_1[0x57] = (long)puVar22;
        }
      }
      else {
                    /* try { // try from 00e0314c to 00e03153 has its CatchHandler @ 00e033e0 */
        FUN_0070582c(param_1 + 0x56,lVar14);
      }
      pvVar17 = local_d8;
      if (local_d8 != local_e0) {
        lVar14 = 0;
        uVar15 = 0;
        do {
          lVar21 = (long)local_e0 + lVar14;
          bVar6 = *(byte *)(lVar21 + 0x38);
          uVar2 = (ulong)(bVar6 >> 1);
          if ((bVar6 & 1) != 0) {
            uVar2 = *(ulong *)(lVar21 + 0x40);
          }
                    /* try { // try from 00e03208 to 00e0321b has its CatchHandler @ 00e03660 */
          if ((uVar2 == 8) &&
             (iVar13 = FUN_01912414((byte *)(lVar21 + 0x38),0,0xffffffffffffffff,"heatMaps",8),
             iVar13 == 0)) {
            iVar13 = *(int *)((long)param_1 + 0x2ac);
            lVar25 = param_1[0x50];
                    /* try { // try from 00e03228 to 00e0322f has its CatchHandler @ 00e034fc */
            local_118 = (undefined4 *)FUN_0068b3fc(0x10);
            uVar24 = NEON_rev64(lVar25,4);
            local_110 = local_118 + 4;
            *local_118 = 1;
            local_118[1] = iVar13 << 1;
            *(undefined8 *)(local_118 + 2) = uVar24;
                    /* try { // try from 00e0324c to 00e03263 has its CatchHandler @ 00e034e0 */
            local_108 = local_110;
            FUN_016e0ae0(lVar21,3,&local_118,0,0);
            if (local_118 != (undefined4 *)0x0) {
              local_110 = local_118;
              free(local_118);
            }
          }
          uVar15 = uVar15 + 1;
          lVar14 = lVar14 + 0x50;
          pvVar17 = local_e0;
        } while (uVar15 < (ulong)(((long)local_d8 - (long)local_e0 >> 4) * -0x3333333333333333));
      }
      pvVar8 = local_d8;
      if (pvVar17 != (void *)0x0) {
        while (pvVar10 = pvVar8, pvVar10 != pvVar17) {
          if ((*(byte *)((long)pvVar10 + -0x18) & 1) != 0) {
            free(*(void **)((long)pvVar10 + -8));
          }
          __ptr = *(void **)((long)pvVar10 + -0x48);
          pvVar8 = (void *)((long)pvVar10 + -0x50);
          local_d8 = local_e0;
          if (__ptr != (void *)0x0) {
            *(void **)((long)pvVar10 + -0x40) = __ptr;
            free(__ptr);
            local_d8 = local_e0;
          }
        }
        free(local_d8);
      }
      if (local_c0 != (void *)0x0) {
        local_b8 = local_c0;
        free(local_c0);
      }
      if (local_90 != (undefined4 *)0x0) {
        local_88 = local_90;
        free(local_90);
      }
      pbVar19 = local_78;
      if (local_78 != (byte *)0x0) {
        while (pbVar16 = local_70, pbVar16 != pbVar19) {
          local_70 = pbVar16 + -0x18;
          if ((*local_70 & 1) != 0) {
            free(*(void **)(pbVar16 + -8));
          }
        }
        local_70 = pbVar19;
        free(local_78);
      }
      return;
    }
  }
LAB_00e03364:
  uVar24 = FUN_01920e78(0x10);
                    /* try { // try from 00e03370 to 00e0337b has its CatchHandler @ 00e0359c */
  FUN_019114c0(uVar24,"Expect mono only to be the input to CNNBBoxDetection");
                    /* try { // try from 00e0337c to 00e03393 has its CatchHandler @ 00e035b4 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar24,PTR_PTR_01998008,PTR_FUN_01998010);
}


