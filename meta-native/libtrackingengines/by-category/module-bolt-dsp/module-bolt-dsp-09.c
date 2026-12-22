// module-bolt-dsp part 9 of 15. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   009048b8  FUN_009048b8  [none]
//   009049a0  FUN_009049a0  [none]
//   00904abc  FUN_00904abc  [none]
//   00904b98  FUN_00904b98  [none]
//   00905010  FUN_00905010  [none]
//   009050ec  FUN_009050ec  [none]
//   00905564  FUN_00905564  [none]
//   009055d8  FUN_009055d8  [none]
//   00905860  FUN_00905860  [none]
//   00905880  FUN_00905880  [none]
//   00905be4  FUN_00905be4  [none]
//   00905de8  FUN_00905de8  [none]
//   00905e10  FUN_00905e10  [none]
//   00905e7c  FUN_00905e7c  [none]
//   00905f74  FUN_00905f74  [none]
//   00906098  FUN_00906098  [none]
//   00906174  FUN_00906174  [none]
//   009065ec  FUN_009065ec  [none]
//   009066c8  FUN_009066c8  [none]
//   00906b40  FUN_00906b40  [none]
//   0090710c  FUN_0090710c  [none]
//   00907234  FUN_00907234  [none]
//   00907254  FUN_00907254  [none]
//   00907498  FUN_00907498  [none]
//   00907b10  FUN_00907b10  [none]
//   00907c1c  FUN_00907c1c  [none]
//   00907c6c  FUN_00907c6c  [none]
//   00907d5c  FUN_00907d5c  [none]
//   00907dbc  FUN_00907dbc  [none]
//   00907f08  FUN_00907f08  [none]
//   009081fc  FUN_009081fc  [none]
//   00908e40  FUN_00908e40  [none]
//   00908f54  FUN_00908f54  [none]
//   00908f68  FUN_00908f68  [none]
//   00908f90  FUN_00908f90  [none]
//   00908ff8  FUN_00908ff8  [none]
//   0090912c  FUN_0090912c  [none]
//   009092d4  FUN_009092d4  [none]
//   00909414  FUN_00909414  [none]
//   009098a4  FUN_009098a4  [none]
//   0090a3dc  FUN_0090a3dc  [none]
//   0090a8fc  FUN_0090a8fc  [none]
//   0090abfc  FUN_0090abfc  [none]
//   0090acd8  FUN_0090acd8  [none]
//   0090b15c  FUN_0090b15c  [none]
//   0090b190  FUN_0090b190  [none]
//   0090b77c  FUN_0090b77c  [none]
//   0090b89c  FUN_0090b89c  [none]
//   0090b98c  FUN_0090b98c  [none]
//   0090ba4c  FUN_0090ba4c  [none]
//   0090bacc  FUN_0090bacc  [none]
//   0090bb4c  FUN_0090bb4c  [none]
//   0090bc28  FUN_0090bc28  [none]
//   0090c0ac  FUN_0090c0ac  [none]
//   0090c5fc  FUN_0090c5fc  [none]
//   0090c798  FUN_0090c798  [none]
//   0090c814  FUN_0090c814  [none]
//   0090c984  FUN_0090c984  [none]
//   0090c99c  FUN_0090c99c  [none]
//   0090c9f8  FUN_0090c9f8  [none]
//   0090cc10  FUN_0090cc10  [none]
//   0090cd00  FUN_0090cd00  [none]
//   0090cdc4  FUN_0090cdc4  [none]
//   0090cea0  FUN_0090cea0  [none]
//   0090d324  FUN_0090d324  [none]
//   0090eb30  FUN_0090eb30  [none]
//   0090eb58  FUN_0090eb58  [none]
//   0090ebc4  FUN_0090ebc4  [none]

// ==== 009048b8  FUN_009048b8  size=232

undefined8 FUN_009048b8(void)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  undefined8 local_20;
  undefined8 uStack_18;
  
  puVar2 = PTR_DAT_0199a510;
  if (((*PTR_DAT_0199a508 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_0199a508), iVar3 != 0)) {
    *(undefined8 *)puVar2 = 0;
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    __cxa_atexit(PTR_FUN_0199a518,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199a508);
  }
  piVar4 = *(int **)puVar2;
  piVar1 = *(int **)(puVar2 + 8);
  if (piVar4 == piVar1) {
LAB_00904904:
    if (piVar4 != piVar1) goto LAB_00904944;
  }
  else {
    do {
      if ((*piVar4 == 0) && (piVar4[1] == 0)) goto LAB_00904904;
      piVar4 = piVar4 + 4;
    } while (piVar1 != piVar4);
  }
  local_20 = 0;
  uStack_18 = 0;
  if (piVar1 < *(int **)(puVar2 + 0x10)) {
    piVar4 = piVar1 + 4;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[0] = 0;
    piVar1[1] = 0;
    *(int **)(puVar2 + 8) = piVar4;
  }
  else {
    FUN_00732258(puVar2,&local_20);
    piVar4 = *(int **)(puVar2 + 8);
  }
  piVar4 = piVar4 + -4;
LAB_00904944:
  *(undefined **)(piVar4 + 2) = PTR_FUN_0199a8e8;
  return 1;
}


// ==== 009049a0  FUN_009049a0  size=264

void FUN_009049a0(undefined8 *param_1,undefined2 *param_2,undefined2 *param_3,int param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined *puVar3;
  long *plVar4;
  char *local_50;
  long lStack_48;
  char *local_40;
  undefined8 uStack_38;
  
  plVar4 = (long *)FUN_0068b3fc(0x10);
  *plVar4 = (long)(PTR_DAT_0199a8f0 + 0x10);
  if (param_2 == (undefined2 *)0x0) {
                    /* try { // try from 00904a34 to 00904aa7 has its CatchHandler @ 00904aa8 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(coeff) != nullptr",&DAT_0040e0d9,0);
  }
  if (param_4 == 3) {
    uVar2 = *param_2;
    *(undefined1 *)((long)plVar4 + 10) = *(undefined1 *)(param_2 + 1);
    *(undefined2 *)(plVar4 + 1) = uVar2;
    puVar3 = PTR_DAT_0199a8f8;
    if (param_3 != (undefined2 *)0x0) {
      uVar2 = *param_3;
      uVar1 = *(undefined1 *)(param_3 + 1);
      *param_1 = plVar4;
      *(undefined2 *)((long)plVar4 + 0xb) = uVar2;
      *(undefined1 *)((long)plVar4 + 0xd) = uVar1;
      *plVar4 = (long)(puVar3 + 0x10);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(coeff) != nullptr",&DAT_0040e0d9,0);
  }
  lStack_48 = (long)param_4;
  local_50 = "numCoefficients";
  local_40 = "3";
  uStack_38 = 3;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("numCoefficients == 3",&local_50,&DAT_0040e0d9,0);
}


// ==== 00904abc  FUN_00904abc  size=220

void FUN_00904abc(void)

{
  byte bVar1;
  
  if ((DAT_019bd948 & 1) == 0) {
    bVar1 = DAT_019bd930 & 1;
  }
  else {
    free(DAT_019bd958);
    bVar1 = DAT_019bd930 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019bd940);
  }
  if ((DAT_019bd918 & 1) != 0) {
    free(DAT_019bd928);
  }
  if ((DAT_019bd900 & 1) != 0) {
    free(DAT_019bd910);
  }
  if ((DAT_019bd8e8 & 1) != 0) {
    free(DAT_019bd8f8);
  }
  if ((DAT_019bd8d0 & 1) == 0) {
    return;
  }
  free(DAT_019bd8e0);
  return;
}


// ==== 00904b98  FUN_00904b98  size=220

void FUN_00904b98(void)

{
  byte bVar1;
  
  if ((DAT_019bd9d8 & 1) == 0) {
    bVar1 = DAT_019bd9c0 & 1;
  }
  else {
    free(DAT_019bd9e8);
    bVar1 = DAT_019bd9c0 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019bd9d0);
  }
  if ((DAT_019bd9a8 & 1) != 0) {
    free(DAT_019bd9b8);
  }
  if ((DAT_019bd990 & 1) != 0) {
    free(DAT_019bd9a0);
  }
  if ((DAT_019bd978 & 1) != 0) {
    free(DAT_019bd988);
  }
  if ((DAT_019bd960 & 1) == 0) {
    return;
  }
  free(DAT_019bd970);
  return;
}


// ==== 00905010  FUN_00905010  size=220

void FUN_00905010(void)

{
  byte bVar1;
  
  if ((DAT_019bda78 & 1) == 0) {
    bVar1 = DAT_019bda60 & 1;
  }
  else {
    free(DAT_019bda88);
    bVar1 = DAT_019bda60 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019bda70);
  }
  if ((DAT_019bda48 & 1) != 0) {
    free(DAT_019bda58);
  }
  if ((DAT_019bda30 & 1) != 0) {
    free(DAT_019bda40);
  }
  if ((DAT_019bda18 & 1) != 0) {
    free(DAT_019bda28);
  }
  if ((DAT_019bda00 & 1) == 0) {
    return;
  }
  free(DAT_019bda10);
  return;
}


// ==== 009050ec  FUN_009050ec  size=220

void FUN_009050ec(void)

{
  byte bVar1;
  
  if ((DAT_019bdb08 & 1) == 0) {
    bVar1 = DAT_019bdaf0 & 1;
  }
  else {
    free(DAT_019bdb18);
    bVar1 = DAT_019bdaf0 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019bdb00);
  }
  if ((DAT_019bdad8 & 1) != 0) {
    free(DAT_019bdae8);
  }
  if ((DAT_019bdac0 & 1) != 0) {
    free(DAT_019bdad0);
  }
  if ((DAT_019bdaa8 & 1) != 0) {
    free(DAT_019bdab8);
  }
  if ((DAT_019bda90 & 1) == 0) {
    return;
  }
  free(DAT_019bdaa0);
  return;
}


// ==== 00905564  FUN_00905564  size=116

void FUN_00905564(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
  lVar1 = *(long *)(param_1 + 0x10);
  uVar2 = ((long)*(int *)(param_2 + 0x10) + 2) * ((long)*(int *)(param_2 + 8) + 2);
  uVar3 = *(long *)(param_1 + 0x18) - lVar1 >> 1;
  if (uVar3 < uVar2) {
    FUN_0085fa64((long *)(param_1 + 0x10),uVar2 - uVar3);
  }
  else if (uVar2 < uVar3) {
    *(ulong *)(param_1 + 0x18) = lVar1 + uVar2 * 2;
  }
  FUN_009055d8(param_2,param_3,(ulong)*(uint3 *)(param_1 + 8));
  return;
}


// ==== 009055d8  FUN_009055d8  size=648

void FUN_009055d8(long *param_1,long *param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined1 (*pauVar3) [16];
  long lVar4;
  long lVar5;
  long lVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined1 (*pauVar9) [16];
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  undefined1 auVar13 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined8 uVar20;
  undefined1 auVar21 [16];
  uint3 uVar22;
  ushort uVar23;
  ushort uVar24;
  bool bVar25;
  byte bVar26;
  ushort uVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  ulong uVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  int iVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  ulong uVar40;
  undefined2 uVar41;
  undefined2 uVar42;
  ushort uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  byte bVar55;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  byte bVar58;
  undefined1 auVar59 [16];
  byte bVar60;
  
  uVar11 = *(uint *)((long)param_1 + 0xc);
  if (0 < (int)uVar11) {
    iVar12 = (int)param_1[1];
    lVar33 = *param_1;
    lVar35 = (long)(int)param_1[2];
    lVar34 = *param_2;
    uVar23 = (ushort)param_3;
    uVar27 = uVar23 & 0xff;
    uVar24 = (ushort)(param_3 >> 8) & 0xff;
    uVar32 = 0;
    bVar26 = (byte)(param_3 >> 0x10);
    lVar28 = lVar33;
    do {
      lVar38 = lVar33 + uVar32 * lVar35;
      lVar29 = lVar38;
      if (uVar32 != 0) {
        lVar29 = lVar38 - lVar35;
      }
      lVar30 = lVar38;
      if (uVar32 != uVar11 - 1) {
        lVar30 = lVar38 + lVar35;
      }
      lVar31 = lVar34 + uVar32 * (long)(int)param_2[2];
      if (iVar12 < 0x10) {
        lVar37 = 0;
        if (0 < iVar12) goto LAB_009057b0;
      }
      else {
        lVar38 = 0;
        do {
          pbVar1 = (byte *)(lVar28 + lVar38);
          pbVar2 = (byte *)(lVar29 + lVar38);
          pauVar3 = (undefined1 (*) [16])(lVar30 + lVar38);
          lVar37 = lVar38 + 0x10;
          iVar36 = (int)lVar37;
          pbVar7 = pbVar2 + 0x10;
          if (iVar12 <= iVar36) {
            pbVar7 = pbVar2 + 0xf;
          }
          pbVar8 = pbVar1 + 0x10;
          if (iVar12 <= iVar36) {
            pbVar8 = pbVar1 + 0xf;
          }
          uVar15 = *(undefined8 *)(pbVar2 + 8);
          uVar41 = (undefined2)((ulong)uVar15 >> 0x10);
          uVar42 = (undefined2)((ulong)uVar15 >> 0x20);
          uVar43 = (ushort)((ulong)uVar15 >> 0x30);
          uVar14 = *(undefined8 *)pbVar2;
          pauVar9 = pauVar3 + 1;
          if (iVar12 <= iVar36) {
            pauVar9 = (undefined1 (*) [16])(*pauVar3 + 0xf);
          }
          uVar20 = *(undefined8 *)(pbVar1 + 8);
          uVar44 = (undefined1)((ulong)uVar20 >> 8);
          uVar45 = (undefined1)((ulong)uVar20 >> 0x10);
          uVar46 = (undefined1)((ulong)uVar20 >> 0x18);
          uVar47 = (undefined1)((ulong)uVar20 >> 0x20);
          uVar48 = (undefined1)((ulong)uVar20 >> 0x28);
          uVar49 = (undefined1)((ulong)uVar20 >> 0x30);
          uVar50 = (undefined1)((ulong)uVar20 >> 0x38);
          uVar20 = *(undefined8 *)pbVar1;
          auVar21 = *pauVar3;
          bVar25 = (int)lVar38 != 0;
          auVar53._8_2_ = uVar27;
          auVar53._0_8_ =
               CONCAT26(uVar23,CONCAT24(uVar23,CONCAT22(uVar23,uVar23))) & 0xff00ff00ff00ff;
          auVar53._10_2_ = uVar27;
          auVar53._12_2_ = uVar27;
          auVar53._14_2_ = uVar27;
          auVar52._10_2_ = uVar41;
          auVar52._0_10_ = *(unkbyte10 *)pbVar2;
          auVar52._12_2_ = uVar42;
          auVar52._14_2_ = uVar43;
          auVar53 = NEON_ext(auVar53,auVar52,0xf,1);
          pbVar10 = pbVar2;
          if (bVar25) {
            pbVar10 = pbVar2 + -1;
          }
          auVar54._8_2_ = uVar27;
          auVar54._0_8_ =
               CONCAT26(uVar23,CONCAT24(uVar23,CONCAT22(uVar23,uVar23))) & 0xff00ff00ff00ff;
          auVar54._10_2_ = uVar27;
          auVar54._12_2_ = uVar27;
          auVar54._14_2_ = uVar27;
          auVar16[9] = uVar44;
          auVar16._0_9_ = *(unkbyte9 *)pbVar1;
          auVar16[10] = uVar45;
          auVar16[0xb] = uVar46;
          auVar16[0xc] = uVar47;
          auVar16[0xd] = uVar48;
          auVar16[0xe] = uVar49;
          auVar16[0xf] = uVar50;
          auVar54 = NEON_ext(auVar16,auVar54,1,1);
          bVar60 = *pbVar10;
          auVar56._8_2_ = uVar27;
          auVar56._0_8_ =
               CONCAT26(uVar23,CONCAT24(uVar23,CONCAT22(uVar23,uVar23))) & 0xff00ff00ff00ff;
          auVar56._10_2_ = uVar27;
          auVar56._12_2_ = uVar27;
          auVar56._14_2_ = uVar27;
          auVar59._10_2_ = uVar41;
          auVar59._0_10_ = *(unkbyte10 *)pbVar2;
          auVar59._12_2_ = uVar42;
          auVar59._14_2_ = uVar43;
          auVar52 = NEON_ext(auVar59,auVar56,1,1);
          auVar57._8_2_ = uVar27;
          auVar57._0_8_ =
               CONCAT26(uVar23,CONCAT24(uVar23,CONCAT22(uVar23,uVar23))) & 0xff00ff00ff00ff;
          auVar57._10_2_ = uVar27;
          auVar57._12_2_ = uVar27;
          auVar57._14_2_ = uVar27;
          auVar57 = NEON_ext(auVar21,auVar57,1,1);
          auVar51._8_2_ = uVar27;
          auVar51._0_8_ =
               CONCAT26(uVar23,CONCAT24(uVar23,CONCAT22(uVar23,uVar23))) & 0xff00ff00ff00ff;
          auVar51._10_2_ = uVar27;
          auVar51._12_2_ = uVar27;
          auVar51._14_2_ = uVar27;
          auVar17[9] = uVar44;
          auVar17._0_9_ = *(unkbyte9 *)pbVar1;
          auVar17[10] = uVar45;
          auVar17[0xb] = uVar46;
          auVar17[0xc] = uVar47;
          auVar17[0xd] = uVar48;
          auVar17[0xe] = uVar49;
          auVar17[0xf] = uVar50;
          auVar56 = NEON_ext(auVar51,auVar17,0xf,1);
          pbVar2 = pbVar1;
          if (bVar25) {
            pbVar2 = pbVar1 + -1;
          }
          auVar13._8_2_ = uVar27;
          auVar13._0_8_ =
               CONCAT26(uVar23,CONCAT24(uVar23,CONCAT22(uVar23,uVar23))) & 0xff00ff00ff00ff;
          auVar13._10_2_ = uVar27;
          auVar13._12_2_ = uVar27;
          auVar13._14_2_ = uVar27;
          auVar59 = NEON_ext(auVar13,auVar21,0xf,1);
          auVar18[9] = uVar44;
          auVar18._0_9_ = *(unkbyte9 *)pbVar1;
          auVar18[10] = uVar45;
          auVar18[0xb] = uVar46;
          auVar18[0xc] = uVar47;
          auVar18[0xd] = uVar48;
          auVar18[0xe] = uVar49;
          auVar18[0xf] = uVar50;
          auVar19[9] = uVar44;
          auVar19._0_9_ = *(unkbyte9 *)pbVar1;
          auVar19[10] = uVar45;
          auVar19[0xb] = uVar46;
          auVar19[0xc] = uVar47;
          auVar19[0xd] = uVar48;
          auVar19[0xe] = uVar49;
          auVar19[0xf] = uVar50;
          auVar51 = NEON_ext(auVar18,auVar19,8,1);
          bVar55 = *pbVar2;
          if (bVar25) {
            pauVar3 = (undefined1 (*) [16])(pauVar3[-1] + 0xf);
          }
          bVar58 = (*pauVar3)[0];
          uVar22 = CONCAT12((char)((ulong)uVar20 >> 8),(short)uVar20) & 0xff00ff;
          ((undefined8 *)(lVar31 + lVar38))[1] =
               CONCAT17((char)((ushort)(((ushort)auVar21[0xf] + (uVar43 >> 8) + (ushort)*pbVar8 +
                                        (ushort)auVar56[0xf]) * uVar24 +
                                        (ushort)auVar51[7] * (ushort)bVar26 +
                                       ((ushort)auVar53[0xf] + (ushort)*pbVar7 +
                                        (ushort)(byte)(*pauVar9)[0] + (ushort)auVar59[0xf]) * uVar27
                                       ) >> 8),
                        CONCAT16((char)((ushort)(((ushort)auVar21[0xe] + (uVar43 & 0xff) +
                                                  (ushort)auVar54[0xe] + (ushort)auVar56[0xe]) *
                                                 uVar24 + (ushort)auVar51[6] * (ushort)bVar26 +
                                                ((ushort)auVar53[0xe] + (ushort)auVar52[0xe] +
                                                 (ushort)auVar57[0xe] + (ushort)auVar59[0xe]) *
                                                uVar27) >> 8),
                                 CONCAT15((char)((ushort)(((ushort)auVar21[0xd] +
                                                           (ushort)(byte)((ulong)uVar15 >> 0x28) +
                                                           (ushort)auVar54[0xd] +
                                                          (ushort)auVar56[0xd]) * uVar24 +
                                                          (ushort)auVar51[5] * (ushort)bVar26 +
                                                         ((ushort)auVar53[0xd] +
                                                          (ushort)auVar52[0xd] +
                                                          (ushort)auVar57[0xd] +
                                                         (ushort)auVar59[0xd]) * uVar27) >> 8),
                                          CONCAT14((char)((ushort)(((ushort)auVar21[0xc] +
                                                                    (ushort)(byte)((ulong)uVar15 >>
                                                                                  0x20) +
                                                                    (ushort)auVar54[0xc] +
                                                                   (ushort)auVar56[0xc]) * uVar24 +
                                                                   (ushort)auVar51[4] *
                                                                   (ushort)bVar26 +
                                                                  ((ushort)auVar53[0xc] +
                                                                   (ushort)auVar52[0xc] +
                                                                   (ushort)auVar57[0xc] +
                                                                  (ushort)auVar59[0xc]) * uVar27) >>
                                                         8),CONCAT13((char)((ushort)(((ushort)
                                                  auVar21[0xb] +
                                                  (ushort)(byte)((ulong)uVar15 >> 0x18) +
                                                  (ushort)auVar54[0xb] + (ushort)auVar56[0xb]) *
                                                  uVar24 + (ushort)auVar51[3] * (ushort)bVar26 +
                                                  ((ushort)auVar53[0xb] + (ushort)auVar52[0xb] +
                                                   (ushort)auVar57[0xb] + (ushort)auVar59[0xb]) *
                                                  uVar27) >> 8),
                                                  CONCAT12((char)((ushort)(((ushort)auVar21[10] +
                                                                            (ushort)(byte)((ulong)
                                                  uVar15 >> 0x10) + (ushort)auVar54[10] +
                                                  (ushort)auVar56[10]) * uVar24 +
                                                  (ushort)auVar51[2] * (ushort)bVar26 +
                                                  ((ushort)auVar53[10] + (ushort)auVar52[10] +
                                                   (ushort)auVar57[10] + (ushort)auVar59[10]) *
                                                  uVar27) >> 8),
                                                  CONCAT11((char)((ushort)(((ushort)auVar21[9] +
                                                                            (ushort)(byte)((ulong)
                                                  uVar15 >> 8) + (ushort)auVar54[9] +
                                                  (ushort)auVar56[9]) * uVar24 +
                                                  (ushort)auVar51[1] * (ushort)bVar26 +
                                                  ((ushort)auVar53[9] + (ushort)auVar52[9] +
                                                   (ushort)auVar57[9] + (ushort)auVar59[9]) * uVar27
                                                  ) >> 8),(char)((ushort)(((ushort)auVar21[8] +
                                                                           (ushort)(byte)uVar15 +
                                                                           (ushort)auVar54[8] +
                                                                          (ushort)auVar56[8]) *
                                                                          uVar24 + (ushort)auVar51[0
                                                  ] * (ushort)bVar26 +
                                                  ((ushort)auVar53[8] + (ushort)auVar52[8] +
                                                   (ushort)auVar57[8] + (ushort)auVar59[8]) * uVar27
                                                  ) >> 8))))))));
          *(undefined8 *)(lVar31 + lVar38) =
               CONCAT17((char)((ushort)(((ushort)auVar21[7] + (ushort)(byte)((ulong)uVar14 >> 0x38)
                                         + (ushort)auVar54[7] + (ushort)auVar56[7]) * uVar24 +
                                        (ushort)(byte)((ulong)uVar20 >> 0x38) * (ushort)bVar26 +
                                       ((ushort)auVar53[7] + (ushort)auVar52[7] + (ushort)auVar57[7]
                                       + (ushort)auVar59[7]) * uVar27) >> 8),
                        CONCAT16((char)((ushort)(((ushort)auVar21[6] +
                                                  (ushort)(byte)((ulong)uVar14 >> 0x30) +
                                                  (ushort)auVar54[6] + (ushort)auVar56[6]) * uVar24
                                                 + (ushort)(byte)((ulong)uVar20 >> 0x30) *
                                                   (ushort)bVar26 +
                                                ((ushort)auVar53[6] + (ushort)auVar52[6] +
                                                 (ushort)auVar57[6] + (ushort)auVar59[6]) * uVar27)
                                       >> 8),
                                 CONCAT15((char)((ushort)(((ushort)auVar21[5] +
                                                           (ushort)(byte)((ulong)uVar14 >> 0x28) +
                                                           (ushort)auVar54[5] + (ushort)auVar56[5])
                                                          * uVar24 +
                                                          (ushort)(byte)((ulong)uVar20 >> 0x28) *
                                                          (ushort)bVar26 +
                                                         ((ushort)auVar53[5] + (ushort)auVar52[5] +
                                                          (ushort)auVar57[5] + (ushort)auVar59[5]) *
                                                         uVar27) >> 8),
                                          CONCAT14((char)((ushort)(((ushort)auVar21[4] +
                                                                    (ushort)(byte)((ulong)uVar14 >>
                                                                                  0x20) +
                                                                    (ushort)auVar54[4] +
                                                                   (ushort)auVar56[4]) * uVar24 +
                                                                   (ushort)(byte)((ulong)uVar20 >>
                                                                                 0x20) *
                                                                   (ushort)bVar26 +
                                                                  ((ushort)auVar53[4] +
                                                                   (ushort)auVar52[4] +
                                                                   (ushort)auVar57[4] +
                                                                  (ushort)auVar59[4]) * uVar27) >> 8
                                                         ),CONCAT13((char)((ushort)(((ushort)auVar21
                                                  [3] + (ushort)(byte)((ulong)uVar14 >> 0x18) +
                                                  (ushort)auVar54[3] + (ushort)auVar56[3]) * uVar24
                                                  + (ushort)(byte)((ulong)uVar20 >> 0x18) *
                                                    (ushort)bVar26 +
                                                  ((ushort)auVar53[3] + (ushort)auVar52[3] +
                                                   (ushort)auVar57[3] + (ushort)auVar59[3]) * uVar27
                                                  ) >> 8),CONCAT12((char)((ushort)(((ushort)auVar21[
                                                  2] + (ushort)(byte)((ulong)uVar14 >> 0x10) +
                                                  (ushort)auVar54[2] + (ushort)auVar56[2]) * uVar24
                                                  + (ushort)(byte)((ulong)uVar20 >> 0x10) *
                                                    (ushort)bVar26 +
                                                  ((ushort)auVar53[2] + (ushort)auVar52[2] +
                                                   (ushort)auVar57[2] + (ushort)auVar59[2]) * uVar27
                                                  ) >> 8),CONCAT11((char)((ushort)(((ushort)auVar21[
                                                  1] + (ushort)(byte)((ulong)uVar14 >> 8) +
                                                  (ushort)auVar54[1] + (ushort)auVar56[1]) * uVar24
                                                  + (ushort)(byte)(uVar22 >> 0x10) * (ushort)bVar26
                                                  + ((ushort)auVar53[1] + (ushort)auVar52[1] +
                                                     (ushort)auVar57[1] + (ushort)auVar59[1]) *
                                                    uVar27) >> 8),
                                                  (char)((ushort)(((ushort)auVar21[0] +
                                                                   (ushort)(byte)uVar14 +
                                                                   (ushort)auVar54[0] +
                                                                  (ushort)bVar55) * uVar24 +
                                                                  (short)uVar22 * (ushort)bVar26 +
                                                                 ((ushort)bVar60 +
                                                                  (ushort)auVar52[0] +
                                                                  (ushort)auVar57[0] +
                                                                 (ushort)bVar58) * uVar27) >> 8)))))
                                         )));
          lVar38 = lVar37;
        } while (iVar36 < iVar12 + -0xf);
        lVar38 = lVar28 + lVar37;
        lVar29 = lVar29 + lVar37;
        lVar30 = lVar30 + lVar37;
        lVar31 = lVar31 + lVar37;
        if (iVar36 < iVar12) {
LAB_009057b0:
          lVar39 = 0;
          iVar36 = (int)lVar37 - iVar12;
          do {
            uVar40 = (ulong)(-(int)lVar37 != (int)lVar39);
            bVar25 = iVar36 + (int)lVar39 != -1;
            lVar4 = lVar29;
            if (bVar25) {
              lVar4 = lVar29 + 1;
            }
            lVar5 = lVar38;
            if (bVar25) {
              lVar5 = lVar38 + 1;
            }
            lVar6 = lVar30;
            if (bVar25) {
              lVar6 = lVar30 + 1;
            }
            *(char *)(lVar31 + lVar39) =
                 (char)(((uint)*(byte *)(lVar4 + lVar39) +
                         (uint)*(byte *)((lVar29 - uVar40) + lVar39) +
                         (uint)*(byte *)((lVar30 - uVar40) + lVar39) +
                        (uint)*(byte *)(lVar6 + lVar39)) * (param_3 & 0xff) +
                        ((uint)*(byte *)((lVar38 - uVar40) + lVar39) +
                         (uint)*(byte *)(lVar29 + lVar39) + (uint)*(byte *)(lVar5 + lVar39) +
                        (uint)*(byte *)(lVar30 + lVar39)) * (param_3 >> 8 & 0xff) +
                        (param_3 >> 0x10 & 0xff) * (uint)*(byte *)(lVar38 + lVar39) >> 8);
            lVar39 = lVar39 + 1;
          } while (iVar36 + (int)lVar39 != 0);
        }
      }
      uVar32 = uVar32 + 1;
      lVar28 = lVar28 + lVar35;
    } while (uVar32 != uVar11);
  }
  return;
}


// ==== 00905860  FUN_00905860  size=32

void FUN_00905860(long param_1,undefined8 param_2,undefined8 *param_3)

{
  FUN_00905880(param_2,*param_3,*(undefined4 *)(param_3 + 2),(ulong)*(uint3 *)(param_1 + 0xb));
  return;
}


// ==== 00905880  FUN_00905880  size=868

void FUN_00905880(undefined8 *param_1,byte *param_2,int param_3,uint param_4)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  ushort uVar13;
  ushort uVar14;
  byte *pbVar15;
  byte *pbVar23;
  byte *pbVar39;
  byte *pbVar47;
  byte *pbVar64;
  byte *pbVar72;
  long lVar89;
  byte *pbVar90;
  byte *pbVar91;
  byte *pbVar92;
  byte *pbVar93;
  byte *pbVar94;
  byte *pbVar95;
  short sVar96;
  short sVar97;
  short sVar98;
  int iVar99;
  byte bVar100;
  ushort uVar101;
  int iVar102;
  int iVar103;
  long lVar104;
  long lVar105;
  byte bVar106;
  byte bVar107;
  byte bVar108;
  byte bVar109;
  byte bVar110;
  byte bVar111;
  byte bVar112;
  byte bVar113;
  byte bVar114;
  byte bVar116;
  byte bVar117;
  byte bVar118;
  byte bVar119;
  byte bVar120;
  byte bVar121;
  byte bVar122;
  undefined1 auVar115 [16];
  byte bVar123;
  byte bVar124;
  byte bVar125;
  byte bVar126;
  byte bVar127;
  byte bVar128;
  byte bVar129;
  byte bVar130;
  byte bVar131;
  byte bVar132;
  byte bVar133;
  byte bVar134;
  byte bVar135;
  byte bVar136;
  byte bVar137;
  byte bVar138;
  byte bVar139;
  byte bVar140;
  byte bVar141;
  byte bVar142;
  byte bVar143;
  byte bVar144;
  byte bVar145;
  byte bVar146;
  byte bVar147;
  byte bVar148;
  byte bVar149;
  byte bVar150;
  byte bVar151;
  byte bVar152;
  byte bVar153;
  byte bVar154;
  undefined1 auVar155 [16];
  byte bVar156;
  byte bVar158;
  byte bVar159;
  byte bVar160;
  byte bVar161;
  byte bVar162;
  byte bVar163;
  byte bVar164;
  undefined1 auVar157 [16];
  undefined1 auVar165 [16];
  byte bVar166;
  byte bVar167;
  byte bVar168;
  byte bVar169;
  byte bVar170;
  byte bVar171;
  byte bVar172;
  byte bVar173;
  byte bVar174;
  byte bVar175;
  byte bVar176;
  byte bVar177;
  byte bVar178;
  byte bVar179;
  byte bVar180;
  byte bVar181;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  byte *pbVar28;
  byte *pbVar29;
  byte *pbVar30;
  byte *pbVar31;
  byte *pbVar32;
  byte *pbVar33;
  byte *pbVar34;
  byte *pbVar35;
  byte *pbVar36;
  byte *pbVar37;
  byte *pbVar38;
  byte *pbVar40;
  byte *pbVar41;
  byte *pbVar42;
  byte *pbVar43;
  byte *pbVar44;
  byte *pbVar45;
  byte *pbVar46;
  byte *pbVar48;
  byte *pbVar49;
  byte *pbVar50;
  byte *pbVar51;
  byte *pbVar52;
  byte *pbVar53;
  byte *pbVar54;
  byte *pbVar55;
  byte *pbVar56;
  byte *pbVar57;
  byte *pbVar58;
  byte *pbVar59;
  byte *pbVar60;
  byte *pbVar61;
  byte *pbVar62;
  byte *pbVar63;
  byte *pbVar65;
  byte *pbVar66;
  byte *pbVar67;
  byte *pbVar68;
  byte *pbVar69;
  byte *pbVar70;
  byte *pbVar71;
  byte *pbVar73;
  byte *pbVar74;
  byte *pbVar75;
  byte *pbVar76;
  byte *pbVar77;
  byte *pbVar78;
  byte *pbVar79;
  byte *pbVar80;
  byte *pbVar81;
  byte *pbVar82;
  byte *pbVar83;
  byte *pbVar84;
  byte *pbVar85;
  byte *pbVar86;
  byte *pbVar87;
  byte *pbVar88;
  
  iVar3 = *(int *)((long)param_1 + 0xc);
  if (2 < iVar3) {
    iVar4 = *(int *)(param_1 + 1);
    pbVar90 = (byte *)*param_1;
    uVar13 = (ushort)param_4;
    uVar101 = uVar13 & 0xff;
    uVar14 = (ushort)(param_4 >> 8) & 0xff;
    uVar7 = param_4 >> 8 & 0xff;
    uVar8 = param_4 >> 0x10 & 0xff;
    lVar89 = (long)*(int *)(param_1 + 2) * 2;
    iVar99 = 1;
    bVar100 = (byte)(param_4 >> 0x10);
    sVar96 = (short)(param_4 & 0xff);
    sVar97 = (short)uVar7;
    sVar98 = (short)uVar8;
    pbVar63 = pbVar90 + *(int *)(param_1 + 2);
    iVar5 = iVar4 + -1;
    pbVar88 = pbVar90 + lVar89;
    iVar1 = (iVar4 - 0x21U & 0xffffffe0) + 0x21;
    do {
      if (iVar4 < 0x21) {
        iVar102 = 1;
        pbVar93 = param_2;
        pbVar92 = pbVar63;
        pbVar95 = pbVar88;
        iVar103 = 1;
        if (1 < iVar5) goto LAB_00905a10;
      }
      else {
        lVar104 = 0;
        pbVar92 = param_2;
        do {
          pbVar95 = pbVar90 + lVar104;
          pbVar94 = pbVar63 + lVar104;
          pbVar91 = pbVar88 + lVar104;
          bVar106 = *pbVar95;
          bVar114 = pbVar95[1];
          bVar107 = pbVar95[2];
          bVar116 = pbVar95[3];
          bVar108 = pbVar95[4];
          bVar117 = pbVar95[5];
          bVar109 = pbVar95[6];
          bVar118 = pbVar95[7];
          bVar110 = pbVar95[8];
          bVar119 = pbVar95[9];
          bVar111 = pbVar95[10];
          bVar120 = pbVar95[0xb];
          bVar112 = pbVar95[0xc];
          bVar121 = pbVar95[0xd];
          bVar113 = pbVar95[0xe];
          bVar122 = pbVar95[0xf];
          bVar123 = *pbVar94;
          bVar131 = pbVar94[1];
          bVar124 = pbVar94[2];
          bVar132 = pbVar94[3];
          bVar125 = pbVar94[4];
          bVar133 = pbVar94[5];
          bVar126 = pbVar94[6];
          bVar134 = pbVar94[7];
          bVar127 = pbVar94[8];
          bVar135 = pbVar94[9];
          bVar128 = pbVar94[10];
          bVar136 = pbVar94[0xb];
          bVar129 = pbVar94[0xc];
          bVar137 = pbVar94[0xd];
          bVar130 = pbVar94[0xe];
          bVar138 = pbVar94[0xf];
          bVar139 = *pbVar91;
          bVar147 = pbVar91[1];
          bVar140 = pbVar91[2];
          bVar148 = pbVar91[3];
          bVar141 = pbVar91[4];
          bVar149 = pbVar91[5];
          bVar142 = pbVar91[6];
          bVar150 = pbVar91[7];
          bVar143 = pbVar91[8];
          bVar151 = pbVar91[9];
          bVar144 = pbVar91[10];
          bVar152 = pbVar91[0xb];
          bVar145 = pbVar91[0xc];
          bVar153 = pbVar91[0xd];
          bVar146 = pbVar91[0xe];
          bVar154 = pbVar91[0xf];
          lVar104 = lVar104 + 0x20;
          auVar115._8_2_ = uVar101;
          auVar115._0_8_ =
               CONCAT26(uVar13,CONCAT24(uVar13,CONCAT22(uVar13,uVar13))) & 0xff00ff00ff00ff;
          auVar115._10_2_ = uVar101;
          auVar115._12_2_ = uVar101;
          auVar115._14_2_ = uVar101;
          auVar155[1] = bVar107;
          auVar155[0] = bVar106;
          auVar155[2] = bVar108;
          auVar155[3] = bVar109;
          auVar155[4] = bVar110;
          auVar155[5] = bVar111;
          auVar155[6] = bVar112;
          auVar155[7] = bVar113;
          auVar155[8] = pbVar95[0x10];
          auVar155[9] = pbVar95[0x12];
          auVar155[10] = pbVar95[0x14];
          auVar155[0xb] = pbVar95[0x16];
          auVar155[0xc] = pbVar95[0x18];
          auVar155[0xd] = pbVar95[0x1a];
          auVar155[0xe] = pbVar95[0x1c];
          auVar155[0xf] = pbVar95[0x1e];
          auVar155 = NEON_ext(auVar155,auVar115,1,1);
          auVar157._8_2_ = uVar101;
          auVar157._0_8_ =
               CONCAT26(uVar13,CONCAT24(uVar13,CONCAT22(uVar13,uVar13))) & 0xff00ff00ff00ff;
          auVar157._10_2_ = uVar101;
          auVar157._12_2_ = uVar101;
          auVar157._14_2_ = uVar101;
          auVar9[1] = bVar124;
          auVar9[0] = bVar123;
          auVar9[2] = bVar125;
          auVar9[3] = bVar126;
          auVar9[4] = bVar127;
          auVar9[5] = bVar128;
          auVar9[6] = bVar129;
          auVar9[7] = bVar130;
          auVar9[8] = pbVar94[0x10];
          auVar9[9] = pbVar94[0x12];
          auVar9[10] = pbVar94[0x14];
          auVar9[0xb] = pbVar94[0x16];
          auVar9[0xc] = pbVar94[0x18];
          auVar9[0xd] = pbVar94[0x1a];
          auVar9[0xe] = pbVar94[0x1c];
          auVar9[0xf] = pbVar94[0x1e];
          auVar157 = NEON_ext(auVar9,auVar157,1,1);
          auVar165._8_2_ = uVar101;
          auVar165._0_8_ =
               CONCAT26(uVar13,CONCAT24(uVar13,CONCAT22(uVar13,uVar13))) & 0xff00ff00ff00ff;
          auVar165._10_2_ = uVar101;
          auVar165._12_2_ = uVar101;
          auVar165._14_2_ = uVar101;
          auVar12[1] = bVar140;
          auVar12[0] = bVar139;
          auVar12[2] = bVar141;
          auVar12[3] = bVar142;
          auVar12[4] = bVar143;
          auVar12[5] = bVar144;
          auVar12[6] = bVar145;
          auVar12[7] = bVar146;
          auVar12[8] = pbVar91[0x10];
          auVar12[9] = pbVar91[0x12];
          auVar12[10] = pbVar91[0x14];
          auVar12[0xb] = pbVar91[0x16];
          auVar12[0xc] = pbVar91[0x18];
          auVar12[0xd] = pbVar91[0x1a];
          auVar12[0xe] = pbVar91[0x1c];
          auVar12[0xf] = pbVar91[0x1e];
          auVar165 = NEON_ext(auVar12,auVar165,1,1);
          auVar10[1] = bVar132;
          auVar10[0] = bVar131;
          auVar10[2] = bVar133;
          auVar10[3] = bVar134;
          auVar10[4] = bVar135;
          auVar10[5] = bVar136;
          auVar10[6] = bVar137;
          auVar10[7] = bVar138;
          auVar10[8] = pbVar94[0x11];
          auVar10[9] = pbVar94[0x13];
          auVar10[10] = pbVar94[0x15];
          auVar10[0xb] = pbVar94[0x17];
          auVar10[0xc] = pbVar94[0x19];
          auVar10[0xd] = pbVar94[0x1b];
          auVar10[0xe] = pbVar94[0x1d];
          auVar10[0xf] = pbVar94[0x1f];
          auVar11[1] = bVar132;
          auVar11[0] = bVar131;
          auVar11[2] = bVar133;
          auVar11[3] = bVar134;
          auVar11[4] = bVar135;
          auVar11[5] = bVar136;
          auVar11[6] = bVar137;
          auVar11[7] = bVar138;
          auVar11[8] = pbVar94[0x11];
          auVar11[9] = pbVar94[0x13];
          auVar11[10] = pbVar94[0x15];
          auVar11[0xb] = pbVar94[0x17];
          auVar11[0xc] = pbVar94[0x19];
          auVar11[0xd] = pbVar94[0x1b];
          auVar11[0xe] = pbVar94[0x1d];
          auVar11[0xf] = pbVar94[0x1f];
          auVar115 = NEON_ext(auVar10,auVar11,8,1);
          pbVar93 = pbVar92 + 0x10;
          *(ulong *)(pbVar92 + 8) =
               CONCAT17((char)((ushort)(((ushort)pbVar94[0x1e] + (ushort)pbVar95[0x1f] +
                                         (ushort)pbVar91[0x1f] + (ushort)pbVar94[0x20]) * uVar14 +
                                        (ushort)auVar115[7] * (ushort)bVar100 +
                                       ((ushort)pbVar91[0x1e] + (ushort)pbVar95[0x1e] +
                                        (ushort)pbVar95[0x20] + (ushort)pbVar91[0x20]) * uVar101) >>
                              8),CONCAT16((char)((ushort)(((ushort)pbVar94[0x1c] +
                                                           (ushort)pbVar95[0x1d] +
                                                           (ushort)pbVar91[0x1d] +
                                                          (ushort)auVar157[0xe]) * uVar14 +
                                                          (ushort)auVar115[6] * (ushort)bVar100 +
                                                         ((ushort)pbVar91[0x1c] +
                                                          (ushort)pbVar95[0x1c] +
                                                          (ushort)auVar155[0xe] +
                                                         (ushort)auVar165[0xe]) * uVar101) >> 8),
                                          CONCAT15((char)((ushort)(((ushort)pbVar94[0x1a] +
                                                                    (ushort)pbVar95[0x1b] +
                                                                    (ushort)pbVar91[0x1b] +
                                                                   (ushort)auVar157[0xd]) * uVar14 +
                                                                   (ushort)auVar115[5] *
                                                                   (ushort)bVar100 +
                                                                  ((ushort)pbVar91[0x1a] +
                                                                   (ushort)pbVar95[0x1a] +
                                                                   (ushort)auVar155[0xd] +
                                                                  (ushort)auVar165[0xd]) * uVar101)
                                                         >> 8),
                                                   CONCAT14((char)((ushort)(((ushort)pbVar94[0x18] +
                                                                             (ushort)pbVar95[0x19] +
                                                                             (ushort)pbVar91[0x19] +
                                                                            (ushort)auVar157[0xc]) *
                                                                            uVar14 + (ushort)
                                                  auVar115[4] * (ushort)bVar100 +
                                                  ((ushort)pbVar91[0x18] + (ushort)pbVar95[0x18] +
                                                   (ushort)auVar155[0xc] + (ushort)auVar165[0xc]) *
                                                  uVar101) >> 8),
                                                  CONCAT13((char)((ushort)(((ushort)pbVar94[0x16] +
                                                                            (ushort)pbVar95[0x17] +
                                                                            (ushort)pbVar91[0x17] +
                                                                           (ushort)auVar157[0xb]) *
                                                                           uVar14 + (ushort)auVar115
                                                  [3] * (ushort)bVar100 +
                                                  ((ushort)pbVar91[0x16] + (ushort)pbVar95[0x16] +
                                                   (ushort)auVar155[0xb] + (ushort)auVar165[0xb]) *
                                                  uVar101) >> 8),
                                                  CONCAT12((char)((ushort)(((ushort)pbVar94[0x14] +
                                                                            (ushort)pbVar95[0x15] +
                                                                            (ushort)pbVar91[0x15] +
                                                                           (ushort)auVar157[10]) *
                                                                           uVar14 + (ushort)auVar115
                                                  [2] * (ushort)bVar100 +
                                                  ((ushort)pbVar91[0x14] + (ushort)pbVar95[0x14] +
                                                   (ushort)auVar155[10] + (ushort)auVar165[10]) *
                                                  uVar101) >> 8),
                                                  CONCAT11((char)((ushort)(((ushort)pbVar94[0x12] +
                                                                            (ushort)pbVar95[0x13] +
                                                                            (ushort)pbVar91[0x13] +
                                                                           (ushort)auVar157[9]) *
                                                                           uVar14 + (ushort)auVar115
                                                  [1] * (ushort)bVar100 +
                                                  ((ushort)pbVar91[0x12] + (ushort)pbVar95[0x12] +
                                                   (ushort)auVar155[9] + (ushort)auVar165[9]) *
                                                  uVar101) >> 8),
                                                  (char)((ushort)(((ushort)pbVar94[0x10] +
                                                                   (ushort)pbVar95[0x11] +
                                                                   (ushort)pbVar91[0x11] +
                                                                  (ushort)auVar157[8]) * uVar14 +
                                                                  (ushort)auVar115[0] *
                                                                  (ushort)bVar100 +
                                                                 ((ushort)pbVar91[0x10] +
                                                                  (ushort)pbVar95[0x10] +
                                                                  (ushort)auVar155[8] +
                                                                 (ushort)auVar165[8]) * uVar101) >>
                                                        8))))))));
          *(ulong *)pbVar92 =
               CONCAT17((char)((ushort)(((ushort)bVar130 + (ushort)bVar122 + (ushort)bVar154 +
                                        (ushort)auVar157[7]) * uVar14 +
                                        (ushort)bVar138 * (ushort)bVar100 +
                                       ((ushort)bVar146 + (ushort)bVar113 + (ushort)auVar155[7] +
                                       (ushort)auVar165[7]) * uVar101) >> 8),
                        CONCAT16((char)((ushort)(((ushort)bVar129 + (ushort)bVar121 +
                                                  (ushort)bVar153 + (ushort)auVar157[6]) * uVar14 +
                                                 (ushort)bVar137 * (ushort)bVar100 +
                                                ((ushort)bVar145 + (ushort)bVar112 +
                                                 (ushort)auVar155[6] + (ushort)auVar165[6]) *
                                                uVar101) >> 8),
                                 CONCAT15((char)((ushort)(((ushort)bVar128 + (ushort)bVar120 +
                                                           (ushort)bVar152 + (ushort)auVar157[5]) *
                                                          uVar14 + (ushort)bVar136 * (ushort)bVar100
                                                         + ((ushort)bVar144 + (ushort)bVar111 +
                                                            (ushort)auVar155[5] +
                                                           (ushort)auVar165[5]) * uVar101) >> 8),
                                          CONCAT14((char)((ushort)(((ushort)bVar127 +
                                                                    (ushort)bVar119 +
                                                                    (ushort)bVar151 +
                                                                   (ushort)auVar157[4]) * uVar14 +
                                                                   (ushort)bVar135 * (ushort)bVar100
                                                                  + ((ushort)bVar143 +
                                                                     (ushort)bVar110 +
                                                                     (ushort)auVar155[4] +
                                                                    (ushort)auVar165[4]) * uVar101)
                                                         >> 8),
                                                   CONCAT13((char)((ushort)(((ushort)bVar126 +
                                                                             (ushort)bVar118 +
                                                                             (ushort)bVar150 +
                                                                            (ushort)auVar157[3]) *
                                                                            uVar14 + (ushort)bVar134
                                                                                     * (ushort)
                                                  bVar100 + ((ushort)bVar142 + (ushort)bVar109 +
                                                             (ushort)auVar155[3] +
                                                            (ushort)auVar165[3]) * uVar101) >> 8),
                                                  CONCAT12((char)((ushort)(((ushort)bVar125 +
                                                                            (ushort)bVar117 +
                                                                            (ushort)bVar149 +
                                                                           (ushort)auVar157[2]) *
                                                                           uVar14 + (ushort)bVar133
                                                                                    * (ushort)
                                                  bVar100 + ((ushort)bVar141 + (ushort)bVar108 +
                                                             (ushort)auVar155[2] +
                                                            (ushort)auVar165[2]) * uVar101) >> 8),
                                                  CONCAT11((char)((ushort)(((ushort)bVar124 +
                                                                            (ushort)bVar116 +
                                                                            (ushort)bVar148 +
                                                                           (ushort)auVar157[1]) *
                                                                           uVar14 + (ushort)bVar132
                                                                                    * (ushort)
                                                  bVar100 + ((ushort)bVar140 + (ushort)bVar107 +
                                                             (ushort)auVar155[1] +
                                                            (ushort)auVar165[1]) * uVar101) >> 8),
                                                  (char)((ushort)(((ushort)bVar123 + (ushort)bVar114
                                                                   + (ushort)bVar147 +
                                                                  (ushort)auVar157[0]) * uVar14 +
                                                                  (ushort)bVar131 * (ushort)bVar100
                                                                 + ((ushort)bVar139 +
                                                                    (ushort)bVar106 +
                                                                    (ushort)auVar155[0] +
                                                                   (ushort)auVar165[0]) * uVar101)
                                                        >> 8))))))));
          pbVar92 = pbVar93;
        } while ((int)lVar104 + 1 < iVar4 + -0x1f);
        pbVar90 = pbVar90 + lVar104;
        pbVar63 = pbVar63 + lVar104;
        pbVar88 = pbVar88 + lVar104;
        pbVar92 = pbVar63;
        pbVar95 = pbVar88;
        iVar102 = iVar1;
        iVar103 = iVar1;
        if (iVar1 < iVar5) {
LAB_00905a10:
          uVar6 = (iVar4 + -2) - iVar103;
          pbVar91 = pbVar90;
          pbVar94 = pbVar93;
          if (0x1f < uVar6) {
            uVar6 = uVar6 >> 1;
            lVar104 = (ulong)uVar6 * 2;
            pbVar63 = pbVar93 + (ulong)uVar6 + 1;
            if (((pbVar92 + lVar104 + 3 <= pbVar93 || pbVar63 <= pbVar92) &&
                (pbVar95 + lVar104 + 3 <= pbVar93 || pbVar63 <= pbVar95)) &&
               (pbVar90 + lVar104 + 3 <= pbVar93 || pbVar63 <= pbVar90)) {
              uVar6 = uVar6 + 1;
              uVar2 = 0x10;
              if ((uVar6 & 0xf) != 0) {
                uVar2 = (ulong)uVar6 & 0xf;
              }
              lVar104 = uVar6 - uVar2;
              lVar105 = lVar104 * 2;
              pbVar63 = pbVar95 + 1;
              pbVar88 = pbVar92 + 1;
              pbVar94 = pbVar93 + lVar104;
              iVar103 = iVar103 + (int)lVar104 * 2;
              pbVar91 = pbVar90 + lVar105;
              pbVar92 = pbVar92 + lVar105;
              pbVar95 = pbVar95 + lVar105;
              pbVar90 = pbVar90 + 1;
              do {
                bVar106 = pbVar90[-1];
                bVar107 = pbVar90[1];
                bVar108 = pbVar90[3];
                bVar109 = pbVar90[5];
                bVar110 = pbVar90[7];
                bVar111 = pbVar90[9];
                bVar112 = pbVar90[0xb];
                bVar113 = pbVar90[0xd];
                pbVar15 = pbVar90 + 0xf;
                pbVar16 = pbVar90 + 0x11;
                pbVar17 = pbVar90 + 0x13;
                pbVar18 = pbVar90 + 0x15;
                pbVar19 = pbVar90 + 0x17;
                pbVar20 = pbVar90 + 0x19;
                pbVar21 = pbVar90 + 0x1b;
                pbVar22 = pbVar90 + 0x1d;
                bVar114 = *pbVar90;
                bVar123 = pbVar90[1];
                bVar116 = pbVar90[2];
                bVar124 = pbVar90[3];
                bVar117 = pbVar90[4];
                bVar125 = pbVar90[5];
                bVar118 = pbVar90[6];
                bVar126 = pbVar90[7];
                bVar119 = pbVar90[8];
                bVar127 = pbVar90[9];
                bVar120 = pbVar90[10];
                bVar128 = pbVar90[0xb];
                bVar121 = pbVar90[0xc];
                bVar129 = pbVar90[0xd];
                bVar122 = pbVar90[0xe];
                bVar130 = pbVar90[0xf];
                pbVar23 = pbVar90 + 0x10;
                pbVar24 = pbVar90 + 0x11;
                pbVar25 = pbVar90 + 0x12;
                pbVar26 = pbVar90 + 0x13;
                pbVar27 = pbVar90 + 0x14;
                pbVar28 = pbVar90 + 0x15;
                pbVar29 = pbVar90 + 0x16;
                pbVar30 = pbVar90 + 0x17;
                pbVar31 = pbVar90 + 0x18;
                pbVar32 = pbVar90 + 0x19;
                pbVar33 = pbVar90 + 0x1a;
                pbVar34 = pbVar90 + 0x1b;
                pbVar35 = pbVar90 + 0x1c;
                pbVar36 = pbVar90 + 0x1d;
                pbVar37 = pbVar90 + 0x1e;
                pbVar38 = pbVar90 + 0x1f;
                pbVar90 = pbVar90 + 0x20;
                bVar131 = pbVar63[-1];
                bVar132 = pbVar63[1];
                bVar133 = pbVar63[3];
                bVar134 = pbVar63[5];
                bVar135 = pbVar63[7];
                bVar136 = pbVar63[9];
                bVar137 = pbVar63[0xb];
                bVar138 = pbVar63[0xd];
                pbVar39 = pbVar63 + 0xf;
                pbVar40 = pbVar63 + 0x11;
                pbVar41 = pbVar63 + 0x13;
                pbVar42 = pbVar63 + 0x15;
                pbVar43 = pbVar63 + 0x17;
                pbVar44 = pbVar63 + 0x19;
                pbVar45 = pbVar63 + 0x1b;
                pbVar46 = pbVar63 + 0x1d;
                bVar139 = *pbVar63;
                bVar147 = pbVar63[1];
                bVar140 = pbVar63[2];
                bVar148 = pbVar63[3];
                bVar141 = pbVar63[4];
                bVar149 = pbVar63[5];
                bVar142 = pbVar63[6];
                bVar150 = pbVar63[7];
                bVar143 = pbVar63[8];
                bVar151 = pbVar63[9];
                bVar144 = pbVar63[10];
                bVar152 = pbVar63[0xb];
                bVar145 = pbVar63[0xc];
                bVar153 = pbVar63[0xd];
                bVar146 = pbVar63[0xe];
                bVar154 = pbVar63[0xf];
                pbVar47 = pbVar63 + 0x10;
                pbVar48 = pbVar63 + 0x11;
                pbVar49 = pbVar63 + 0x12;
                pbVar50 = pbVar63 + 0x13;
                pbVar51 = pbVar63 + 0x14;
                pbVar52 = pbVar63 + 0x15;
                pbVar53 = pbVar63 + 0x16;
                pbVar54 = pbVar63 + 0x17;
                pbVar55 = pbVar63 + 0x18;
                pbVar56 = pbVar63 + 0x19;
                pbVar57 = pbVar63 + 0x1a;
                pbVar58 = pbVar63 + 0x1b;
                pbVar59 = pbVar63 + 0x1c;
                pbVar60 = pbVar63 + 0x1d;
                pbVar61 = pbVar63 + 0x1e;
                pbVar62 = pbVar63 + 0x1f;
                pbVar63 = pbVar63 + 0x20;
                bVar156 = pbVar88[-1];
                bVar158 = pbVar88[1];
                bVar159 = pbVar88[3];
                bVar160 = pbVar88[5];
                bVar161 = pbVar88[7];
                bVar162 = pbVar88[9];
                bVar163 = pbVar88[0xb];
                bVar164 = pbVar88[0xd];
                pbVar64 = pbVar88 + 0xf;
                pbVar65 = pbVar88 + 0x11;
                pbVar66 = pbVar88 + 0x13;
                pbVar67 = pbVar88 + 0x15;
                pbVar68 = pbVar88 + 0x17;
                pbVar69 = pbVar88 + 0x19;
                pbVar70 = pbVar88 + 0x1b;
                pbVar71 = pbVar88 + 0x1d;
                bVar166 = *pbVar88;
                bVar174 = pbVar88[1];
                bVar167 = pbVar88[2];
                bVar175 = pbVar88[3];
                bVar168 = pbVar88[4];
                bVar176 = pbVar88[5];
                bVar169 = pbVar88[6];
                bVar177 = pbVar88[7];
                bVar170 = pbVar88[8];
                bVar178 = pbVar88[9];
                bVar171 = pbVar88[10];
                bVar179 = pbVar88[0xb];
                bVar172 = pbVar88[0xc];
                bVar180 = pbVar88[0xd];
                bVar173 = pbVar88[0xe];
                bVar181 = pbVar88[0xf];
                pbVar72 = pbVar88 + 0x10;
                pbVar73 = pbVar88 + 0x11;
                pbVar74 = pbVar88 + 0x12;
                pbVar75 = pbVar88 + 0x13;
                pbVar76 = pbVar88 + 0x14;
                pbVar77 = pbVar88 + 0x15;
                pbVar78 = pbVar88 + 0x16;
                pbVar79 = pbVar88 + 0x17;
                pbVar80 = pbVar88 + 0x18;
                pbVar81 = pbVar88 + 0x19;
                pbVar82 = pbVar88 + 0x1a;
                pbVar83 = pbVar88 + 0x1b;
                pbVar84 = pbVar88 + 0x1c;
                pbVar85 = pbVar88 + 0x1d;
                pbVar86 = pbVar88 + 0x1e;
                pbVar87 = pbVar88 + 0x1f;
                pbVar88 = pbVar88 + 0x20;
                lVar104 = lVar104 + -0x10;
                *(ulong *)(pbVar93 + 8) =
                     CONCAT17((char)((ushort)(((ushort)*pbVar38 + (ushort)*pbVar22 +
                                               (ushort)*pbVar46 + (ushort)*pbVar62) * sVar96 +
                                              ((ushort)*pbVar71 + (ushort)*pbVar37 +
                                               (ushort)*pbVar87 + (ushort)*pbVar61) * sVar97 +
                                             sVar98 * (ushort)*pbVar86) >> 8),
                              CONCAT16((char)((ushort)(((ushort)*pbVar36 + (ushort)*pbVar21 +
                                                        (ushort)*pbVar45 + (ushort)*pbVar60) *
                                                       sVar96 + ((ushort)*pbVar70 + (ushort)*pbVar35
                                                                 + (ushort)*pbVar85 +
                                                                (ushort)*pbVar59) * sVar97 +
                                                      sVar98 * (ushort)*pbVar84) >> 8),
                                       CONCAT15((char)((ushort)(((ushort)*pbVar34 + (ushort)*pbVar20
                                                                 + (ushort)*pbVar44 +
                                                                (ushort)*pbVar58) * sVar96 +
                                                                ((ushort)*pbVar69 + (ushort)*pbVar33
                                                                 + (ushort)*pbVar83 +
                                                                (ushort)*pbVar57) * sVar97 +
                                                               sVar98 * (ushort)*pbVar82) >> 8),
                                                CONCAT14((char)((ushort)(((ushort)*pbVar32 +
                                                                          (ushort)*pbVar19 +
                                                                          (ushort)*pbVar43 +
                                                                         (ushort)*pbVar56) * sVar96
                                                                         + ((ushort)*pbVar68 +
                                                                            (ushort)*pbVar31 +
                                                                            (ushort)*pbVar81 +
                                                                           (ushort)*pbVar55) *
                                                                           sVar97 +
                                                                        sVar98 * (ushort)*pbVar80)
                                                               >> 8),
                                                         CONCAT13((char)((ushort)(((ushort)*pbVar30
                                                                                   + (ushort)*
                                                  pbVar18 + (ushort)*pbVar42 + (ushort)*pbVar54) *
                                                  sVar96 + ((ushort)*pbVar67 + (ushort)*pbVar29 +
                                                            (ushort)*pbVar79 + (ushort)*pbVar53) *
                                                           sVar97 + sVar98 * (ushort)*pbVar78) >> 8)
                                                  ,CONCAT12((char)((ushort)(((ushort)*pbVar28 +
                                                                             (ushort)*pbVar17 +
                                                                             (ushort)*pbVar41 +
                                                                            (ushort)*pbVar52) *
                                                                            sVar96 + ((ushort)*
                                                  pbVar66 + (ushort)*pbVar27 + (ushort)*pbVar77 +
                                                  (ushort)*pbVar51) * sVar97 +
                                                  sVar98 * (ushort)*pbVar76) >> 8),
                                                  CONCAT11((char)((ushort)(((ushort)*pbVar26 +
                                                                            (ushort)*pbVar16 +
                                                                            (ushort)*pbVar40 +
                                                                           (ushort)*pbVar50) *
                                                                           sVar96 + ((ushort)*
                                                  pbVar65 + (ushort)*pbVar25 + (ushort)*pbVar75 +
                                                  (ushort)*pbVar49) * sVar97 +
                                                  sVar98 * (ushort)*pbVar74) >> 8),
                                                  (char)((ushort)(((ushort)*pbVar24 +
                                                                   (ushort)*pbVar15 +
                                                                   (ushort)*pbVar39 +
                                                                  (ushort)*pbVar48) * sVar96 +
                                                                  ((ushort)*pbVar64 +
                                                                   (ushort)*pbVar23 +
                                                                   (ushort)*pbVar73 +
                                                                  (ushort)*pbVar47) * sVar97 +
                                                                 sVar98 * (ushort)*pbVar72) >> 8))))
                                                  ))));
                *(ulong *)pbVar93 =
                     CONCAT17((char)((ushort)(((ushort)bVar130 + (ushort)bVar113 + (ushort)bVar138 +
                                              (ushort)bVar154) * sVar96 +
                                              ((ushort)bVar164 + (ushort)bVar122 + (ushort)bVar181 +
                                              (ushort)bVar146) * sVar97 + sVar98 * (ushort)bVar173)
                                    >> 8),
                              CONCAT16((char)((ushort)(((ushort)bVar129 + (ushort)bVar112 +
                                                        (ushort)bVar137 + (ushort)bVar153) * sVar96
                                                       + ((ushort)bVar163 + (ushort)bVar121 +
                                                          (ushort)bVar180 + (ushort)bVar145) *
                                                         sVar97 + sVar98 * (ushort)bVar172) >> 8),
                                       CONCAT15((char)((ushort)(((ushort)bVar128 + (ushort)bVar111 +
                                                                 (ushort)bVar136 + (ushort)bVar152)
                                                                * sVar96 +
                                                                ((ushort)bVar162 + (ushort)bVar120 +
                                                                 (ushort)bVar179 + (ushort)bVar144)
                                                                * sVar97 + sVar98 * (ushort)bVar171)
                                                      >> 8),
                                                CONCAT14((char)((ushort)(((ushort)bVar127 +
                                                                          (ushort)bVar110 +
                                                                          (ushort)bVar135 +
                                                                         (ushort)bVar151) * sVar96 +
                                                                         ((ushort)bVar161 +
                                                                          (ushort)bVar119 +
                                                                          (ushort)bVar178 +
                                                                         (ushort)bVar143) * sVar97 +
                                                                        sVar98 * (ushort)bVar170) >>
                                                               8),CONCAT13((char)((ushort)(((ushort)
                                                  bVar126 + (ushort)bVar109 + (ushort)bVar134 +
                                                  (ushort)bVar150) * sVar96 +
                                                  ((ushort)bVar160 + (ushort)bVar118 +
                                                   (ushort)bVar177 + (ushort)bVar142) * sVar97 +
                                                  sVar98 * (ushort)bVar169) >> 8),
                                                  CONCAT12((char)((ushort)(((ushort)bVar125 +
                                                                            (ushort)bVar108 +
                                                                            (ushort)bVar133 +
                                                                           (ushort)bVar149) * sVar96
                                                                           + ((ushort)bVar159 +
                                                                              (ushort)bVar117 +
                                                                              (ushort)bVar176 +
                                                                             (ushort)bVar141) *
                                                                             sVar97 +
                                                                          sVar98 * (ushort)bVar168)
                                                                 >> 8),
                                                           CONCAT11((char)((ushort)(((ushort)bVar124
                                                                                     + (ushort)
                                                  bVar107 + (ushort)bVar132 + (ushort)bVar148) *
                                                  sVar96 + ((ushort)bVar158 + (ushort)bVar116 +
                                                            (ushort)bVar175 + (ushort)bVar140) *
                                                           sVar97 + sVar98 * (ushort)bVar167) >> 8),
                                                  (char)((ushort)(((ushort)bVar123 + (ushort)bVar106
                                                                   + (ushort)bVar131 +
                                                                  (ushort)bVar147) * sVar96 +
                                                                  ((ushort)bVar156 + (ushort)bVar114
                                                                   + (ushort)bVar174 +
                                                                  (ushort)bVar139) * sVar97 +
                                                                 sVar98 * (ushort)bVar166) >> 8)))))
                                               )));
                pbVar93 = pbVar93 + 0x10;
              } while (lVar104 != 0);
            }
          }
          do {
            pbVar90 = pbVar91 + 2;
            pbVar88 = pbVar95 + 2;
            pbVar63 = pbVar92 + 2;
            iVar102 = iVar103 + 2;
            *pbVar94 = (byte)(((uint)*pbVar90 + (uint)*pbVar91 + (uint)*pbVar95 + (uint)*pbVar88) *
                              (param_4 & 0xff) +
                              ((uint)*pbVar92 + (uint)pbVar91[1] + (uint)*pbVar63 + (uint)pbVar95[1]
                              ) * uVar7 + uVar8 * pbVar92[1] >> 8);
            pbVar91 = pbVar90;
            pbVar94 = pbVar94 + 1;
            pbVar92 = pbVar63;
            pbVar95 = pbVar88;
            iVar103 = iVar102;
          } while (iVar102 < iVar5);
        }
      }
      iVar102 = ((uint)lVar89 | 1) - iVar102;
      iVar99 = iVar99 + 2;
      pbVar90 = pbVar90 + iVar102;
      pbVar63 = pbVar63 + iVar102;
      pbVar88 = pbVar88 + iVar102;
      param_2 = param_2 + param_3;
    } while (iVar99 < iVar3 + -1);
  }
  return;
}


// ==== 00905be4  FUN_00905be4  size=516

void FUN_00905be4(ulong param_1,long param_2,long param_3,undefined8 param_4,long param_5,
                 ulong param_6,long param_7)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint3 uVar5;
  uint3 uVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  int *piVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  
  if (param_2 == 0) {
    uVar7 = 0;
    goto LAB_00905cd8;
  }
  uVar7 = param_2 * 0x20 - 0x20;
  if (uVar7 < 0x40) {
    iVar9 = 0;
    lVar16 = param_3;
LAB_00905cac:
    iVar10 = iVar9;
    do {
      piVar13 = (int *)(lVar16 + 8);
      piVar3 = (int *)(lVar16 + 0xc);
      lVar16 = lVar16 + 0x20;
      iVar9 = (*piVar3 + 2) * (*piVar13 + 2);
      if (iVar9 <= iVar10) {
        iVar9 = iVar10;
      }
      iVar10 = iVar9;
    } while (param_3 + param_2 * 0x20 != lVar16);
  }
  else {
    uVar7 = (uVar7 >> 5) + 1;
    uVar12 = uVar7 & 0xffffffffffffffe;
    lVar16 = param_3 + uVar12 * 0x20;
    piVar13 = (int *)(param_3 + 0x2c);
    uVar8 = uVar12;
    iVar10 = 0;
    iVar11 = 0;
    do {
      piVar3 = piVar13 + -9;
      piVar2 = piVar13 + -8;
      piVar1 = piVar13 + -1;
      iVar4 = *piVar13;
      piVar13 = piVar13 + 0x10;
      iVar9 = (*piVar2 + 2) * (*piVar3 + 2);
      iVar4 = (iVar4 + 2) * (*piVar1 + 2);
      if (iVar9 <= iVar10) {
        iVar9 = iVar10;
      }
      if (iVar4 <= iVar11) {
        iVar4 = iVar11;
      }
      uVar8 = uVar8 - 2;
      iVar10 = iVar9;
      iVar11 = iVar4;
    } while (uVar8 != 0);
    if (iVar9 <= iVar4) {
      iVar9 = iVar4;
    }
    if (uVar7 != uVar12) goto LAB_00905cac;
  }
  uVar7 = (ulong)iVar9;
LAB_00905cd8:
  uVar8 = *(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10) >> 1;
  lVar16 = uVar7 - uVar8;
  if (uVar8 <= uVar7 && lVar16 != 0) {
    FUN_0085fa64(param_1 + 0x10,lVar16);
  }
  if (param_6 != 0xffffffffffffffff) {
    uVar5 = *(uint3 *)(param_1 + 8);
    uVar6 = *(uint3 *)(param_1 + 0xb);
    if ((param_7 != 0) || (param_6 == 0)) {
      if (param_2 != 0) {
        lVar16 = 0;
        lVar17 = 0;
        do {
          while( true ) {
            puVar15 = (undefined8 *)(param_7 + lVar16 * 0x20);
            param_1 = param_1 & 0xffffffffff000000 | (ulong)uVar5;
            FUN_009055d8(param_3 + lVar17 * 0x20,puVar15,param_1);
            if (*(uint *)(param_5 + lVar17 * 4) < 2) break;
            lVar14 = 1;
            do {
              param_6 = param_6 & 0xffffffffff000000 | (ulong)uVar6;
              FUN_00905880(puVar15,puVar15[4],*(undefined4 *)(puVar15 + 6),param_6);
              lVar14 = lVar14 + 1;
              puVar15 = puVar15 + 4;
            } while ((uint)lVar14 < *(uint *)(param_5 + lVar17 * 4));
            lVar16 = lVar16 + lVar14;
            lVar17 = lVar17 + 1;
            if (lVar17 == param_2) {
              return;
            }
          }
          lVar16 = lVar16 + 1;
          lVar17 = lVar17 + 1;
        } while (lVar17 != param_2);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00905de8  FUN_00905de8  size=40

void FUN_00905de8(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[2];
  *param_1 = (long)(PTR_DAT_0199a900 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[3] = (long)__ptr;
    free(__ptr);
    return;
  }
  return;
}


// ==== 00905e10  FUN_00905e10  size=52

void FUN_00905e10(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[2];
  *param_1 = (long)(PTR_DAT_0199a900 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[3] = (long)__ptr;
    free(__ptr);
  }
  free(param_1);
  return;
}


// ==== 00905e7c  FUN_00905e7c  size=248

undefined8 FUN_00905e7c(void)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  undefined8 local_20;
  undefined8 uStack_18;
  
  puVar2 = PTR_DAT_0199a510;
  if (((*PTR_DAT_0199a508 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_0199a508), iVar3 != 0)) {
    *(undefined8 *)puVar2 = 0;
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    __cxa_atexit(PTR_FUN_0199a518,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199a508);
  }
  piVar4 = *(int **)puVar2;
  piVar1 = *(int **)(puVar2 + 8);
  if (piVar4 == piVar1) {
LAB_00905ed0:
    if (piVar4 != piVar1) goto LAB_00905f18;
  }
  else {
    do {
      if ((*piVar4 == 1) && (piVar4[1] == 2)) goto LAB_00905ed0;
      piVar4 = piVar4 + 4;
    } while (piVar1 != piVar4);
  }
  local_20 = 0x200000001;
  uStack_18 = 0;
  if (piVar1 < *(int **)(puVar2 + 0x10)) {
    piVar4 = piVar1 + 4;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[0] = 1;
    piVar1[1] = 2;
    *(int **)(puVar2 + 8) = piVar4;
  }
  else {
    FUN_00732258(puVar2,&local_20);
    piVar4 = *(int **)(puVar2 + 8);
  }
  piVar4 = piVar4 + -4;
LAB_00905f18:
  *(undefined **)(piVar4 + 2) = PTR_FUN_0199a918;
  return 1;
}


// ==== 00905f74  FUN_00905f74  size=272

void FUN_00905f74(undefined8 *param_1,undefined2 *param_2,undefined2 *param_3,int param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined *puVar3;
  long *plVar4;
  char *local_50;
  long lStack_48;
  char *local_40;
  undefined8 uStack_38;
  
  plVar4 = (long *)FUN_0068b3fc(0x28);
  *plVar4 = (long)(PTR_DAT_0199a920 + 0x10);
  if (param_2 == (undefined2 *)0x0) {
                    /* try { // try from 00906010 to 00906083 has its CatchHandler @ 00906084 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(coeff) != nullptr",&DAT_0040e0d9,0);
  }
  if (param_4 == 3) {
    uVar2 = *param_2;
    *(undefined1 *)((long)plVar4 + 10) = *(undefined1 *)(param_2 + 1);
    *(undefined2 *)(plVar4 + 1) = uVar2;
    puVar3 = PTR_DAT_0199a900;
    if (param_3 != (undefined2 *)0x0) {
      uVar2 = *param_3;
      uVar1 = *(undefined1 *)(param_3 + 1);
      plVar4[3] = 0;
      plVar4[4] = 0;
      plVar4[2] = 0;
      *(undefined1 *)((long)plVar4 + 0xd) = uVar1;
      *plVar4 = (long)(puVar3 + 0x10);
      *(undefined2 *)((long)plVar4 + 0xb) = uVar2;
      *param_1 = plVar4;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(coeff) != nullptr",&DAT_0040e0d9,0);
  }
  lStack_48 = (long)param_4;
  local_50 = "numCoefficients";
  local_40 = "3";
  uStack_38 = 3;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("numCoefficients == 3",&local_50,&DAT_0040e0d9,0);
}


// ==== 00906098  FUN_00906098  size=220

void FUN_00906098(void)

{
  byte bVar1;
  
  if ((DAT_019bdb98 & 1) == 0) {
    bVar1 = DAT_019bdb80 & 1;
  }
  else {
    free(DAT_019bdba8);
    bVar1 = DAT_019bdb80 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019bdb90);
  }
  if ((DAT_019bdb68 & 1) != 0) {
    free(DAT_019bdb78);
  }
  if ((DAT_019bdb50 & 1) != 0) {
    free(DAT_019bdb60);
  }
  if ((DAT_019bdb38 & 1) != 0) {
    free(DAT_019bdb48);
  }
  if ((DAT_019bdb20 & 1) == 0) {
    return;
  }
  free(DAT_019bdb30);
  return;
}


// ==== 00906174  FUN_00906174  size=220

void FUN_00906174(void)

{
  byte bVar1;
  
  if ((DAT_019bdc28 & 1) == 0) {
    bVar1 = DAT_019bdc10 & 1;
  }
  else {
    free(DAT_019bdc38);
    bVar1 = DAT_019bdc10 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019bdc20);
  }
  if ((DAT_019bdbf8 & 1) != 0) {
    free(DAT_019bdc08);
  }
  if ((DAT_019bdbe0 & 1) != 0) {
    free(DAT_019bdbf0);
  }
  if ((DAT_019bdbc8 & 1) != 0) {
    free(DAT_019bdbd8);
  }
  if ((DAT_019bdbb0 & 1) == 0) {
    return;
  }
  free(DAT_019bdbc0);
  return;
}


// ==== 009065ec  FUN_009065ec  size=220

void FUN_009065ec(void)

{
  byte bVar1;
  
  if ((DAT_019bdcc8 & 1) == 0) {
    bVar1 = DAT_019bdcb0 & 1;
  }
  else {
    free(DAT_019bdcd8);
    bVar1 = DAT_019bdcb0 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019bdcc0);
  }
  if ((DAT_019bdc98 & 1) != 0) {
    free(DAT_019bdca8);
  }
  if ((DAT_019bdc80 & 1) != 0) {
    free(DAT_019bdc90);
  }
  if ((DAT_019bdc68 & 1) != 0) {
    free(DAT_019bdc78);
  }
  if ((DAT_019bdc50 & 1) == 0) {
    return;
  }
  free(DAT_019bdc60);
  return;
}


// ==== 009066c8  FUN_009066c8  size=220

void FUN_009066c8(void)

{
  byte bVar1;
  
  if ((DAT_019bdd58 & 1) == 0) {
    bVar1 = DAT_019bdd40 & 1;
  }
  else {
    free(DAT_019bdd68);
    bVar1 = DAT_019bdd40 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019bdd50);
  }
  if ((DAT_019bdd28 & 1) != 0) {
    free(DAT_019bdd38);
  }
  if ((DAT_019bdd10 & 1) != 0) {
    free(DAT_019bdd20);
  }
  if ((DAT_019bdcf8 & 1) != 0) {
    free(DAT_019bdd08);
  }
  if ((DAT_019bdce0 & 1) == 0) {
    return;
  }
  free(DAT_019bdcf0);
  return;
}


// ==== 00906b40  FUN_00906b40  size=1076

void FUN_00906b40(long *param_1,undefined2 *param_2,undefined2 *param_3,int param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  undefined8 local_90;
  long *local_88;
  byte local_80;
  undefined7 uStack_7f;
  char cStack_78;
  int7 iStack_77;
  char cStack_70;
  undefined2 uStack_6f;
  undefined5 uStack_6d;
  long local_68;
  long *local_60;
  undefined8 local_50;
  long *local_48;
  
  *param_1 = (long)(PTR_DAT_0199a928 + 0x10);
  if (param_2 != (undefined2 *)0x0) {
    if (param_4 != 3) {
      local_80 = 0x46;
      uStack_7f = 0x378c;
      cStack_78 = (char)param_4;
      iStack_77 = (int7)(int3)((uint)param_4 >> 8);
      cStack_70 = 0xb0;
      uStack_6f = 0x3b64;
      uStack_6d = 0;
      local_68 = 3;
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("numCoefficients == 3",&local_80,&DAT_0040e0d9,0);
    }
    uVar2 = *param_2;
    *(undefined1 *)((long)param_1 + 10) = *(undefined1 *)(param_2 + 1);
    *(undefined2 *)(param_1 + 1) = uVar2;
    puVar3 = PTR_DAT_0199a930;
    if (param_3 != (undefined2 *)0x0) {
      uVar1 = *(undefined1 *)(param_3 + 1);
      *(undefined2 *)((long)param_1 + 0xb) = *param_3;
      *param_1 = (long)(puVar3 + 0x10);
      *(undefined1 *)((long)param_1 + 0xd) = uVar1;
      param_1[6] = 0;
      param_1[5] = 0;
      param_1[8] = 0;
      param_1[7] = 0;
      param_1[10] = 0;
      param_1[9] = 0;
      param_1[0xc] = 0;
      param_1[0xb] = 0;
      plVar7 = param_1 + 3;
      param_1[4] = 0;
      *plVar7 = 0;
      local_80 = 0x22;
      iStack_77 = (int7)s_PyramidInit3x3DSP_003b1363._8_8_;
      cStack_70 = SUB81(s_PyramidInit3x3DSP_003b1363._8_8_,7);
      uStack_7f = (undefined7)s_PyramidInit3x3DSP_003b1363._0_8_;
      cStack_78 = SUB81(s_PyramidInit3x3DSP_003b1363._0_8_,7);
      uStack_6f = 0x50;
                    /* try { // try from 00906be8 to 00906bf3 has its CatchHandler @ 00907018 */
      FUN_00997d48(&local_50,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT53(uStack_6d,CONCAT21(uStack_6f,cStack_70)));
      }
      plVar4 = local_48;
      if (local_48 == (long *)0x0) {
        local_88 = (long *)0x0;
      }
      else {
        plVar6 = local_48 + 1;
        FUN_0192a820(1,plVar6);
        local_88 = plVar4;
        FUN_0192a820(1,plVar6);
      }
      local_90 = local_50;
                    /* try { // try from 00906c38 to 00906c47 has its CatchHandler @ 00906f84 */
      FUN_0090710c(&local_80,5,&local_90);
      if (*plVar7 != 0) {
        param_1[4] = *plVar7;
        if (param_1[6] == 0) {
                    /* try { // try from 00906f3c to 00906f57 has its CatchHandler @ 00907108 */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
        }
                    /* try { // try from 00906c5c to 00906c5f has its CatchHandler @ 00907108 */
        thunk_FUN_00a82a1c();
        *plVar7 = 0;
        param_1[4] = 0;
        param_1[5] = 0;
      }
      plVar7 = local_60;
      lVar5 = local_68;
      local_68 = 0;
      local_60 = (long *)0x0;
      plVar6 = (long *)param_1[7];
      param_1[6] = lVar5;
      param_1[7] = (long)plVar7;
      if ((plVar6 != (long *)0x0) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar5 == 0)) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        FUN_01910a4c(plVar6);
      }
      plVar7 = local_60;
      param_1[4] = CONCAT71(iStack_77,cStack_78);
      param_1[3] = CONCAT71(uStack_7f,local_80);
      param_1[5] = CONCAT53(uStack_6d,CONCAT21(uStack_6f,cStack_70));
      local_80 = 0;
      uStack_7f = 0;
      cStack_78 = 0;
      iStack_77 = 0;
      cStack_70 = 0;
      uStack_6f = 0;
      uStack_6d = 0;
      if ((local_60 != (long *)0x0) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,local_60 + 1), lVar5 == 0)) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        FUN_01910a4c(plVar7);
      }
      plVar7 = local_88;
      if ((local_88 != (long *)0x0) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar5 == 0)) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        FUN_01910a4c(plVar7);
      }
      plVar7 = local_48;
      if ((plVar4 != (long *)0x0) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), plVar7 = local_48, lVar5 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        FUN_01910a4c(plVar4);
        plVar7 = local_48;
      }
      local_48 = plVar7;
      if (plVar7 == (long *)0x0) {
        local_88 = (long *)0x0;
      }
      else {
        FUN_0192a820(1,plVar7 + 1);
        local_88 = plVar7;
        FUN_0192a820(1,plVar7 + 1);
      }
                    /* try { // try from 00906d8c to 00906d9b has its CatchHandler @ 00906f74 */
      FUN_0090710c(&local_80,0x19,&local_90);
      lVar5 = param_1[8];
      if (lVar5 != 0) {
        param_1[9] = lVar5;
        if (param_1[0xb] == 0) {
                    /* try { // try from 00906f58 to 00906f73 has its CatchHandler @ 00907104 */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
        }
                    /* try { // try from 00906db0 to 00906db3 has its CatchHandler @ 00907104 */
        thunk_FUN_00a82a1c();
        param_1[8] = 0;
        param_1[9] = 0;
        param_1[10] = 0;
      }
      plVar4 = local_60;
      lVar5 = local_68;
      local_68 = 0;
      local_60 = (long *)0x0;
      plVar6 = (long *)param_1[0xc];
      param_1[0xb] = lVar5;
      param_1[0xc] = (long)plVar4;
      if ((plVar6 != (long *)0x0) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar5 == 0)) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        FUN_01910a4c(plVar6);
      }
      plVar4 = local_60;
      param_1[9] = CONCAT71(iStack_77,cStack_78);
      param_1[8] = CONCAT71(uStack_7f,local_80);
      param_1[10] = CONCAT53(uStack_6d,CONCAT21(uStack_6f,cStack_70));
      local_80 = 0;
      uStack_7f = 0;
      cStack_78 = 0;
      iStack_77 = 0;
      cStack_70 = 0;
      uStack_6f = 0;
      uStack_6d = 0;
      if ((local_60 != (long *)0x0) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,local_60 + 1), lVar5 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        FUN_01910a4c(plVar4);
      }
      plVar4 = local_88;
      if ((local_88 != (long *)0x0) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar5 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        FUN_01910a4c(plVar4);
      }
      if ((plVar7 != (long *)0x0) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar5 == 0)) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        FUN_01910a4c(plVar7);
      }
      if ((local_48 != (long *)0x0) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar5 == 0)) {
        (**(code **)(*local_48 + 0x10))(local_48);
        FUN_01910a4c(local_48);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(coeff) != nullptr",&DAT_0040e0d9,0);
}


// ==== 0090710c  FUN_0090710c  size=180

void FUN_0090710c(undefined8 *param_1,ulong param_2,undefined8 *param_3)

{
  void *__s;
  long lVar1;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = *param_3;
  lVar1 = param_3[1];
  param_1[4] = lVar1;
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  if (param_2 != 0) {
    if (param_2 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    if (param_1[3] == 0) {
                    /* try { // try from 0090719c to 009071bf has its CatchHandler @ 009071c0 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to allocate memory, but Allocator not setup",0x32);
    }
    __n = param_2 * 0x20;
                    /* try { // try from 00907168 to 0090716f has its CatchHandler @ 009071c0 */
    __s = (void *)thunk_FUN_00a829e4(param_1[3],__n,(long)*(int *)PTR_DAT_01999ef0);
    *param_1 = __s;
    param_1[2] = (void *)((long)__s + param_2 * 0x20);
    memset(__s,0,__n);
    param_1[1] = (void *)(__n + (long)__s);
  }
  return;
}


// ==== 00907234  FUN_00907234  size=32

void FUN_00907234(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","DSP can only do full pyramid",0x1c);
}


// ==== 00907254  FUN_00907254  size=580

void FUN_00907254(long param_1,ulong param_2,long param_3,undefined8 param_4,undefined8 param_5,
                 ulong param_6,long param_7)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  uint3 uVar4;
  uint3 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  char *local_80;
  ulong uStack_78;
  char *local_70;
  ulong uStack_68;
  
  if ((param_6 != 0xffffffffffffffff) && ((param_7 != 0 || (param_6 == 0)))) {
    uStack_78 = param_2 * 4;
    if (param_6 <= uStack_78 && uStack_78 - param_6 != 0) {
      local_80 = "(4) * inputImages.size()";
      local_70 = "outputImages.size()";
      uStack_68 = param_6;
                    /* WARNING: Subroutine does not return */
      FUN_006dc9b4("(4) * inputImages.size() <= outputImages.size()",&local_80,&DAT_0040e0d9,0);
    }
    plVar11 = (long *)(param_1 + 0x18);
    uVar5 = *(uint3 *)(param_1 + 8);
    uVar4 = *(uint3 *)(param_1 + 0xb);
    uVar8 = *(long *)(param_1 + 0x20) - *plVar11 >> 5;
    if (param_2 < uVar8 || param_2 - uVar8 == 0) {
      if (param_2 < uVar8) {
        *(ulong *)(param_1 + 0x20) = *plVar11 + param_2 * 0x20;
      }
    }
    else {
      FUN_00907dbc(plVar11,param_2 - uVar8);
    }
    plVar10 = (long *)(param_1 + 0x40);
    uVar8 = *(long *)(param_1 + 0x48) - *plVar10 >> 5;
    if (param_6 < uVar8 || param_6 - uVar8 == 0) {
      if (param_6 < uVar8) {
        *(ulong *)(param_1 + 0x48) = *plVar10 + param_6 * 0x20;
      }
    }
    else {
      FUN_00907dbc(plVar10,param_6 - uVar8);
    }
    if (param_2 != 0) {
      lVar6 = 0;
      do {
        puVar1 = (undefined8 *)(param_3 + lVar6);
        param_2 = param_2 - 1;
        puVar2 = (undefined4 *)(*plVar11 + lVar6);
        lVar6 = lVar6 + 0x20;
        *puVar2 = *(undefined4 *)(puVar1 + 1);
        puVar2[1] = *(undefined4 *)((long)puVar1 + 0xc);
        puVar2[2] = *(undefined4 *)(puVar1 + 2);
        *(undefined8 *)(puVar2 + 4) = *puVar1;
        puVar2[6] = *(int *)((long)puVar1 + 0xc) * *(int *)(puVar1 + 2);
      } while (param_2 != 0);
    }
    if (param_6 != 0) {
      lVar6 = 0;
      do {
        puVar1 = (undefined8 *)(param_7 + lVar6);
        param_6 = param_6 - 1;
        puVar2 = (undefined4 *)(*plVar10 + lVar6);
        lVar6 = lVar6 + 0x20;
        *puVar2 = *(undefined4 *)(puVar1 + 1);
        puVar2[1] = *(undefined4 *)((long)puVar1 + 0xc);
        puVar2[2] = *(undefined4 *)(puVar1 + 2);
        *(undefined8 *)(puVar2 + 4) = *puVar1;
        puVar2[6] = *(int *)((long)puVar1 + 0xc) * *(int *)(puVar1 + 2);
      } while (param_6 != 0);
    }
    lVar6 = *(long *)(param_1 + 0x18);
    lVar7 = *(long *)(param_1 + 0x20) - lVar6;
    if ((lVar7 != -0x20) && ((lVar6 != 0 || (lVar7 == 0)))) {
      lVar3 = *(long *)(param_1 + 0x40);
      lVar9 = *(long *)(param_1 + 0x48) - lVar3;
      if ((lVar9 != -0x20) && ((lVar3 != 0 || (lVar9 == 0)))) {
        FUN_00b0f724(lVar7 >> 5,lVar6,param_4,param_5,lVar9 >> 5,lVar3,(ulong)uVar5,(ulong)uVar4,
                     param_1 + 0x10,param_1 + 0x14,0,0,0,0x100001f40);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00907498  FUN_00907498  size=1232

void FUN_00907498(undefined8 *param_1,char *param_2,ulong param_3,long param_4,undefined8 param_5,
                 undefined8 param_6,ulong param_7,long param_8)

{
  undefined4 *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  uint3 uVar5;
  uint3 uVar6;
  bool bVar7;
  byte bVar8;
  uint uVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long *plVar15;
  long *plVar16;
  long local_e8;
  ulong local_e0;
  undefined1 auStack_d8 [16];
  long *local_c8;
  undefined8 local_c0;
  long *local_b8;
  char *local_b0;
  ulong local_a8;
  long *local_a0;
  ulong uStack_98;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if ((param_7 == 0xffffffffffffffff) || ((param_8 == 0 && (param_7 != 0)))) {
LAB_00907918:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  uVar14 = param_3 * 4;
  if (param_7 <= uVar14 && uVar14 - param_7 != 0) {
    local_b0 = "(4) * inputImages.size()";
    local_a0 = (long *)0x3d0020;
    local_a8 = uVar14;
    uStack_98 = param_7;
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4("(4) * inputImages.size() <= outputImages.size()",&local_b0,&DAT_0040e0d9,0);
  }
  plVar15 = (long *)(param_2 + 0x18);
  uVar5 = *(uint3 *)(param_2 + 0xb);
  uVar6 = *(uint3 *)(param_2 + 8);
  uVar14 = *(long *)(param_2 + 0x20) - *plVar15 >> 5;
  if (param_3 < uVar14 || param_3 - uVar14 == 0) {
    if (param_3 < uVar14) {
      *(ulong *)(param_2 + 0x20) = *plVar15 + param_3 * 0x20;
    }
  }
  else {
    FUN_00907dbc(plVar15,param_3 - uVar14);
  }
  plVar16 = (long *)(param_2 + 0x40);
  uVar14 = *(long *)(param_2 + 0x48) - *plVar16 >> 5;
  if (param_7 < uVar14 || param_7 - uVar14 == 0) {
    if (param_7 < uVar14) {
      *(ulong *)(param_2 + 0x48) = *plVar16 + param_7 * 0x20;
    }
  }
  else {
    FUN_00907dbc(plVar16,param_7 - uVar14);
  }
  if (param_3 != 0) {
    lVar11 = 0;
    do {
      puVar10 = (undefined8 *)(param_4 + lVar11);
      param_3 = param_3 - 1;
      puVar1 = (undefined4 *)(*plVar15 + lVar11);
      lVar11 = lVar11 + 0x20;
      *puVar1 = *(undefined4 *)(puVar10 + 1);
      puVar1[1] = *(undefined4 *)((long)puVar10 + 0xc);
      puVar1[2] = *(undefined4 *)(puVar10 + 2);
      *(undefined8 *)(puVar1 + 4) = *puVar10;
      puVar1[6] = *(int *)((long)puVar10 + 0xc) * *(int *)(puVar10 + 2);
    } while (param_3 != 0);
  }
  if (param_7 != 0) {
    lVar11 = 0;
    do {
      puVar10 = (undefined8 *)(param_8 + lVar11);
      param_7 = param_7 - 1;
      puVar1 = (undefined4 *)(*plVar16 + lVar11);
      lVar11 = lVar11 + 0x20;
      *puVar1 = *(undefined4 *)(puVar10 + 1);
      puVar1[1] = *(undefined4 *)((long)puVar10 + 0xc);
      puVar1[2] = *(undefined4 *)(puVar10 + 2);
      *(undefined8 *)(puVar1 + 4) = *puVar10;
      puVar1[6] = *(int *)((long)puVar10 + 0xc) * *(int *)(puVar10 + 2);
    } while (param_7 != 0);
  }
  lVar11 = *(long *)(param_2 + 0x18);
  lVar12 = *(long *)(param_2 + 0x20) - lVar11;
  if ((lVar12 == -0x20) || ((lVar11 == 0 && (lVar12 != 0)))) goto LAB_00907918;
  lVar3 = *(long *)(param_2 + 0x40);
  lVar13 = *(long *)(param_2 + 0x48) - lVar3;
  if ((lVar13 == -0x20) || ((lVar3 == 0 && (lVar13 != 0)))) goto LAB_00907918;
  FUN_00b0f948(&local_e8,lVar12 >> 5,lVar11,param_5,param_6,lVar13 >> 5,lVar3,(ulong)uVar6,
               (ulong)uVar5,param_2 + 0x10,param_2 + 0x14,0,0,0,0x100001f40);
                    /* try { // try from 0090767c to 00907683 has its CatchHandler @ 00907a48 */
  plVar15 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00907688 to 00907693 has its CatchHandler @ 00907a38 */
  FUN_00fd852c(plVar15,1,2);
  *plVar15 = (long)(PTR_DAT_0199a520 + 0x10);
  if (local_e8 == 0) {
LAB_00907954:
                    /* try { // try from 00907954 to 00907957 has its CatchHandler @ 00907a5c */
    FUN_006b48cc();
LAB_00907958:
                    /* try { // try from 00907958 to 0090795b has its CatchHandler @ 00907a50 */
    FUN_006b48cc();
LAB_0090795c:
                    /* try { // try from 0090795c to 0090795f has its CatchHandler @ 00907a00 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 009076b0 to 009076b7 has its CatchHandler @ 00907a5c */
    FUN_00fd84d0(plVar15);
    local_c8 = plVar15;
    if (local_e8 == 0) goto LAB_00907958;
                    /* try { // try from 009076c4 to 009076c7 has its CatchHandler @ 00907a50 */
    plVar16 = (long *)FUN_00fd8478();
    local_e0 = 0;
    if (plVar16 == (long *)0x0) {
      local_e0 = 0;
    }
    else {
      uVar9 = (**(code **)(*plVar16 + 0x28))(plVar16);
      local_e0 = (ulong)plVar16 | (ulong)~uVar9 & 1;
    }
    FUN_00fd7768(auStack_d8,&local_e0);
    if (local_c8 == (long *)0x0) goto LAB_0090795c;
    FUN_00fd781c(local_c8 + 0xb,auStack_d8);
    FUN_00fd77b8(auStack_d8);
    plVar16 = (long *)(local_e0 & 0xfffffffffffffffc);
    if ((plVar16 != (long *)0x0) && (uVar14 = local_e0 & 3, local_e0 = 0, uVar14 == 0)) {
      (**(code **)(*plVar16 + 0x30))();
    }
    plVar16 = local_c8;
    lVar11 = local_e8;
    local_c8 = (long *)0x0;
    *param_1 = plVar16;
    if ((local_e8 == 0) || ((*(byte *)(local_e8 + 0x50) & 0x6c) != 0)) {
                    /* try { // try from 00907950 to 00907953 has its CatchHandler @ 00907a64 */
      FUN_006b6680();
      goto LAB_00907954;
    }
    if (local_e8 != 0) {
                    /* try { // try from 00907778 to 0090777b has its CatchHandler @ 00907a64 */
      puVar10 = (undefined8 *)FUN_01002a1c();
      local_c0 = *puVar10;
      local_b8 = (long *)puVar10[1];
      if (local_b8 != (long *)0x0) {
        FUN_0192a820(1,local_b8 + 1);
      }
      bVar8 = FUN_00fd844c(plVar15);
      bVar7 = (bVar8 & 1) == 0;
      plVar16 = plVar15;
      if (bVar7) {
        plVar16 = (long *)0x0;
      }
      plVar2 = (long *)0x0;
      if (bVar7) {
        plVar2 = plVar15;
      }
      local_a8 = local_a8 & 0xffffffffffffff00;
      local_a0 = (long *)0x0;
      if ((bVar8 & 1) == 0) {
        uVar14 = FUN_00fd844c(plVar2);
        if ((uVar14 & 1) == 0) {
          local_a8 = CONCAT71(local_a8._1_7_,~bVar8) & 0xffffffffffffff01;
          local_b0 = param_2;
          local_a0 = plVar2;
          goto LAB_00907804;
        }
        local_80 = FUN_00907f08;
        local_78 = FUN_009081fc;
        uVar14 = FUN_00fd844c(plVar2);
        if ((uVar14 & 1) == 0) {
                    /* try { // try from 0090790c to 00907913 has its CatchHandler @ 00907968 */
          FUN_008c5620(plVar2);
        }
        else {
                    /* try { // try from 009077e4 to 009077eb has its CatchHandler @ 0090796c */
          FUN_008c5620(plVar2);
        }
      }
      else {
LAB_00907804:
        local_80 = FUN_00907f08;
        local_78 = FUN_009081fc;
      }
                    /* try { // try from 00907818 to 0090782b has its CatchHandler @ 0090797c */
      FUN_00fd8658(lVar11,&local_b0,&local_c0,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar15 = local_b8;
      if ((local_b8 != (long *)0x0) &&
         (lVar11 = FUN_0192a880(0xffffffffffffffff,local_b8 + 1), lVar11 == 0)) {
        (**(code **)(*plVar15 + 0x10))(plVar15);
        FUN_01910a4c(plVar15);
      }
      if (plVar16 != (long *)0x0) {
        uVar14 = FUN_00fd844c(plVar16);
        if ((uVar14 & 1) == 0) {
          if ((bVar8 & 1) == 0) {
            FUN_00fd90b4(plVar16);
          }
                    /* try { // try from 00907890 to 00907897 has its CatchHandler @ 00907970 */
          FUN_008c5620(plVar16);
        }
        else {
          if ((bVar8 & 1) == 0) {
            FUN_00fd90b4(plVar16);
          }
                    /* try { // try from 00907878 to 0090787f has its CatchHandler @ 00907974 */
          FUN_008c5620(plVar16);
        }
      }
                    /* try { // try from 009078bc to 009078bf has its CatchHandler @ 00907978 */
      FUN_008c5c48(local_c8);
      if (local_c8 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if (local_e8 != 0) {
        FUN_00fd90b4();
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return;
      }
      goto LAB_00907964;
    }
  }
                    /* try { // try from 00907960 to 00907963 has its CatchHandler @ 00907a64 */
  FUN_006b48cc();
LAB_00907964:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00907b10  FUN_00907b10  size=260

void FUN_00907b10(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  *param_1 = (long)(PTR_DAT_0199a930 + 0x10);
  if (param_1[8] != 0) {
    param_1[9] = param_1[8];
    if (param_1[0xb] == 0) {
                    /* try { // try from 00907bdc to 00907bf7 has its CatchHandler @ 00907c18 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 00907b40 to 00907b43 has its CatchHandler @ 00907c18 */
    thunk_FUN_00a82a1c();
  }
  plVar2 = (long *)param_1[0xc];
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    lVar1 = param_1[3];
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    lVar1 = param_1[3];
  }
  if (lVar1 != 0) {
    param_1[4] = lVar1;
    if (param_1[6] == 0) {
                    /* try { // try from 00907bf8 to 00907c13 has its CatchHandler @ 00907c14 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 00907b70 to 00907b73 has its CatchHandler @ 00907c14 */
    thunk_FUN_00a82a1c();
  }
  plVar2 = (long *)param_1[7];
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00907c1c  FUN_00907c1c  size=24

void FUN_00907c1c(void *param_1)

{
  FUN_00907b10();
  free(param_1);
  return;
}


// ==== 00907c6c  FUN_00907c6c  size=240

undefined8 FUN_00907c6c(void)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  undefined8 local_20;
  undefined8 uStack_18;
  
  puVar2 = PTR_DAT_0199a510;
  if (((*PTR_DAT_0199a508 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_0199a508), iVar3 != 0)) {
    *(undefined8 *)puVar2 = 0;
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    __cxa_atexit(PTR_FUN_0199a518,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199a508);
  }
  piVar4 = *(int **)puVar2;
  piVar1 = *(int **)(puVar2 + 8);
  if (piVar4 == piVar1) {
LAB_00907cbc:
    if (piVar4 != piVar1) goto LAB_00907d00;
  }
  else {
    do {
      if ((*piVar4 == 2) && (piVar4[1] == 0)) goto LAB_00907cbc;
      piVar4 = piVar4 + 4;
    } while (piVar1 != piVar4);
  }
  local_20 = 2;
  uStack_18 = 0;
  if (piVar1 < *(int **)(puVar2 + 0x10)) {
    piVar4 = piVar1 + 4;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[0] = 2;
    piVar1[1] = 0;
    *(int **)(puVar2 + 8) = piVar4;
  }
  else {
    FUN_00732258(puVar2,&local_20);
    piVar4 = *(int **)(puVar2 + 8);
  }
  piVar4 = piVar4 + -4;
LAB_00907d00:
  *(undefined **)(piVar4 + 2) = PTR_FUN_0199a948;
  return 1;
}


// ==== 00907d5c  FUN_00907d5c  size=76

void FUN_00907d5c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0068b3fc(0x68);
                    /* try { // try from 00907d84 to 00907d93 has its CatchHandler @ 00907da8 */
  FUN_00906b40(uVar1,param_2,param_3,param_4);
  *param_1 = uVar1;
  return;
}


// ==== 00907dbc  FUN_00907dbc  size=328

void FUN_00907dbc(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *pvVar2;
  void *pvVar3;
  size_t __n;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  pvVar2 = (void *)param_1[1];
  if ((ulong)(param_1[2] - (long)pvVar2 >> 5) < param_2) {
    lVar6 = (long)pvVar2 - *param_1 >> 5;
    uVar1 = lVar6 + param_2;
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar4 = param_1[2] - *param_1;
    uVar5 = lVar4 >> 4;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0x3fffffffffffffe < (ulong)(lVar4 >> 5)) {
      uVar1 = 0x7ffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar4 = 0;
    }
    else {
      if (param_1[3] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to allocate memory, but Allocator not setup",0x32);
      }
      lVar4 = thunk_FUN_00a829e4(param_1[3],uVar1 << 5,(long)*(int *)PTR_DAT_01999ef0);
    }
    pvVar2 = (void *)(lVar4 + lVar6 * 0x20);
    memset(pvVar2,0,param_2 * 0x20);
    __n = param_1[1] - *param_1;
    if (0 < (long)__n) {
      memcpy((void *)((long)pvVar2 - __n),(void *)*param_1,__n);
    }
    lVar6 = *param_1;
    *param_1 = (long)((long)pvVar2 - __n);
    param_1[1] = (long)(param_2 * 0x20 + (long)pvVar2);
    param_1[2] = lVar4 + uVar1 * 0x20;
    if (lVar6 != 0) {
      if (param_1[3] == 0) {
                    /* try { // try from 00907ee0 to 00907efb has its CatchHandler @ 00907f04 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 00907eb0 to 00907eb3 has its CatchHandler @ 00907f04 */
      thunk_FUN_00a82a1c();
    }
  }
  else {
    pvVar3 = pvVar2;
    if (param_2 != 0) {
      pvVar3 = (void *)(param_2 * 0x20 + (long)pvVar2);
      memset(pvVar2,0,param_2 * 0x20);
    }
    param_1[1] = (long)pvVar3;
  }
  return;
}


// ==== 00907f08  FUN_00907f08  size=552

void FUN_00907f08(long param_1,ulong *param_2,undefined8 *param_3,long *param_4)

{
  int *piVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  undefined8 local_58;
  int local_50 [2];
  undefined8 local_48;
  long *local_40 [2];
  undefined8 local_28;
  
  if (param_3 != (undefined8 *)0x0) {
    local_48 = *param_3;
    piVar1 = (int *)(param_1 + 0x88);
    *param_3 = 0;
    local_50[0] = 1;
    local_58 = 0;
    if (local_50 == piVar1) {
LAB_00907f74:
      FUN_018f5594(&local_48);
    }
    else {
      iVar4 = *piVar1;
      *piVar1 = 2;
      if (iVar4 != 1) {
LAB_00907f64:
        *(undefined8 *)(param_1 + 0x90) = local_48;
        local_48 = 0;
        *(undefined4 *)(param_1 + 0x88) = 1;
        goto LAB_00907f74;
      }
      FUN_018f5594((undefined4 *)(param_1 + 0x90));
      if (local_50[0] == 0) {
        *(undefined4 *)(param_1 + 0x90) = (undefined4)local_48;
      }
      else if (local_50[0] == 1) goto LAB_00907f64;
      *piVar1 = local_50[0];
    }
    FUN_018f5594(&local_58);
  }
  plVar6 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar6 == (long *)0x0) {
      local_40[0] = (long *)0x0;
      iVar4 = *(int *)(param_1 + 0x88);
    }
    else {
      uVar3 = (**(code **)(*plVar6 + 0x28))(plVar6);
      if ((uVar3 & 1) == 0) goto LAB_00907fbc;
      iVar4 = *(int *)(param_1 + 0x88);
      local_40[0] = plVar6;
    }
    if (iVar4 == 1) goto LAB_00907fd0;
LAB_00908004:
    if (iVar4 == 0) {
      local_50[0] = 0;
      local_48 = CONCAT44(local_48._4_4_,*(undefined4 *)(*param_4 + 0x14));
      goto LAB_00908018;
    }
                    /* try { // try from 009080d0 to 009080d3 has its CatchHandler @ 00908130 */
    FUN_006b6328();
  }
  else {
LAB_00907fbc:
    local_40[0] = (long *)((ulong)plVar6 | 1);
    iVar4 = *(int *)(param_1 + 0x88);
    if (iVar4 != 1) goto LAB_00908004;
LAB_00907fd0:
    local_48 = *(undefined8 *)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x90) = 0;
    local_50[0] = 1;
    local_28 = 0;
    FUN_018f5594(&local_28);
LAB_00908018:
    lVar5 = param_4[2];
    lVar2 = param_4[1];
    *(undefined1 *)(param_4 + 1) = 0;
    param_4[2] = 0;
    if (lVar5 == 0) {
                    /* try { // try from 009080c8 to 009080cb has its CatchHandler @ 00908184 */
      FUN_006b60c0();
LAB_009080cc:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 009080cc to 009080cf has its CatchHandler @ 0090818c */
      FUN_006b6160();
    }
    uVar3 = FUN_00fd844c(lVar5);
    if ((uVar3 & 1) != 0) goto LAB_009080cc;
    *(int *)(lVar5 + 0x88) = local_50[0];
    if (local_50[0] == 1) {
      *(undefined8 *)(lVar5 + 0x90) = local_48;
      local_48 = 0;
    }
    else if (local_50[0] == 0) {
      *(undefined4 *)(lVar5 + 0x90) = (undefined4)local_48;
    }
                    /* try { // try from 00908064 to 0090806f has its CatchHandler @ 0090818c */
    FUN_00fd9030(lVar5,local_40);
    if ((char)lVar2 == '\0') {
      FUN_00fd90b4(lVar5);
    }
                    /* try { // try from 0090807c to 00908083 has its CatchHandler @ 00908180 */
    FUN_008c5620(lVar5);
    if (local_50[0] != 1) goto joined_r0x00908098;
  }
  FUN_018f5594(&local_48);
joined_r0x00908098:
  plVar6 = (long *)((ulong)local_40[0] & 0xfffffffffffffffc);
  if ((plVar6 != (long *)0x0) &&
     (uVar3 = (ulong)local_40[0] & 3, local_40[0] = (long *)0x0, uVar3 == 0)) {
    (**(code **)(*plVar6 + 0x30))();
  }
  return;
}


// ==== 009081fc  FUN_009081fc  size=224

undefined8 FUN_009081fc(int param_1,undefined8 *param_2,undefined8 *param_3)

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
    *(undefined1 *)(param_3 + 1) = 0;
    param_3[2] = 0;
    if ((param_2[2] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      *param_3 = *param_2;
      uVar1 = *(undefined1 *)(param_2 + 1);
      *(undefined1 *)(param_2 + 1) = 0;
      uVar5 = param_2[2];
      param_2[2] = 0;
      lVar4 = param_3[2];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 1) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[2];
        }
                    /* try { // try from 00908264 to 00908267 has its CatchHandler @ 009082dc */
        FUN_008c5620(lVar4);
      }
      *(undefined1 *)(param_3 + 1) = uVar1;
      param_3[2] = uVar5;
    }
  }
  if (param_2[2] != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      lVar4 = param_2[2];
      cVar2 = *(char *)(param_2 + 1);
      *(undefined1 *)(param_2 + 1) = 0;
      param_2[2] = 0;
      if (lVar4 == 0) {
        return 0;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 009082a0 to 009082a7 has its CatchHandler @ 009082e0 */
      FUN_008c5620(lVar4);
    }
    lVar4 = param_2[2];
    if (lVar4 != 0) {
      if (*(char *)(param_2 + 1) == '\0') {
        FUN_00fd90b4();
        lVar4 = param_2[2];
      }
                    /* try { // try from 009082c0 to 009082c3 has its CatchHandler @ 009082e4 */
      FUN_008c5620(lVar4);
      param_2[2] = 0;
    }
  }
  return 0;
}


// ==== 00908e40  FUN_00908e40  size=204

void FUN_00908e40(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  undefined *local_70;
  undefined8 local_68;
  long lStack_60;
  long *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  uVar1 = *param_2;
  lVar2 = param_2[1];
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  local_70 = PTR_DAT_0199a968 + 0x10;
  local_68 = uVar1;
  lStack_60 = lVar2;
  local_50 = (long *)&local_70;
                    /* try { // try from 00908e94 to 00908e9b has its CatchHandler @ 00908f1c */
  FUN_01910b30(param_1 + 0x4c);
                    /* try { // try from 00908ea0 to 00908eab has its CatchHandler @ 00908f0c */
  FUN_009092d4(param_1 + 0xa8,&local_70);
  FUN_01910b6c(param_1 + 0x4c);
  FUN_018f5468(param_1 + 0x74);
  if (&local_70 == (undefined **)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_00908ee4;
    pcVar4 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar4)();
LAB_00908ee4:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00908f54  FUN_00908f54  size=20

void FUN_00908f54(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199a970 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 00908f68  FUN_00908f68  size=40

void FUN_00908f68(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199a970 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 00908f90  FUN_00908f90  size=100

void FUN_00908f90(long param_1)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = *(long *)(param_1 + 0x58);
  if (lVar1 != 0) {
    if (*(char *)(param_1 + 0x50) == '\0') {
      FUN_00fd90b4();
      lVar1 = *(long *)(param_1 + 0x58);
    }
                    /* try { // try from 00908fb0 to 00908fb3 has its CatchHandler @ 00908ff4 */
    FUN_008c5620(lVar1);
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  plVar2 = *(long **)(param_1 + 0x40);
  if ((long *)(param_1 + 0x20) != plVar2) {
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00908fd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x28))();
      return;
    }
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00908fe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x20))();
  return;
}


// ==== 00908ff8  FUN_00908ff8  size=236

void FUN_00908ff8(undefined8 param_1,char *param_2)

{
  ulong uVar1;
  uint uVar2;
  long *plVar3;
  undefined8 uVar4;
  ulong local_28;
  long local_18;
  
  if (*param_2 == '\0') {
    local_18 = *(long *)(param_2 + 8);
    *param_2 = '\x01';
    if (local_18 != 0) {
      plVar3 = *(long **)PTR_DAT_0199a978;
      if (plVar3 == (long *)0x0) {
        plVar3 = (long *)FUN_014a2828();
      }
      local_28 = 0;
      plVar3 = (long *)((long)plVar3 + *(long *)(*plVar3 + -0x48));
      uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3);
      local_28 = (ulong)plVar3 | (ulong)~uVar2 & 1;
                    /* try { // try from 00909064 to 00909073 has its CatchHandler @ 009090d0 */
      FUN_0090912c(param_1,&local_18,&local_28);
      plVar3 = (long *)(local_28 & 0xfffffffffffffffc);
      if ((plVar3 != (long *)0x0) && (uVar1 = local_28 & 3, local_28 = 0, uVar1 == 0)) {
        (**(code **)(*plVar3 + 0x30))();
      }
                    /* try { // try from 0090909c to 0090909f has its CatchHandler @ 009090cc */
      FUN_008c5c48(local_18);
      if (local_18 != 0) {
        FUN_00fd90b4();
      }
      return;
    }
  }
  else {
    FUN_006b6df0();
  }
  uVar4 = FUN_006b60c0();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0090909c with catch @ 009090cc
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00909100 with catch @ 00909118
                        */
  FUN_006b44ac(&local_18);
                    /* WARNING: Subroutine does not return */
  FUN_0068b1e8(uVar4);
}


// ==== 0090912c  FUN_0090912c  size=376

void FUN_0090912c(long *param_1,long *param_2,ulong *param_3)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  ulong local_50;
  undefined1 auStack_48 [16];
  long *local_38;
  
  if (*param_2 == 0) {
LAB_0090925c:
    FUN_006b48cc();
  }
  else {
    uVar1 = FUN_00fd8478();
    FUN_0068f824(uVar1,*param_3 & 0xfffffffffffffffc);
    if (*param_3 != 0) {
      if (*param_2 != 0) {
        lVar2 = FUN_00fd8498();
        if (lVar2 != 0) {
          plVar4 = (long *)(*param_3 & 0xfffffffffffffffc);
          if ((*param_3 & 1) == 0) {
            if (plVar4 == (long *)0x0) {
              local_38 = (long *)0x0;
            }
            else {
              uVar3 = (**(code **)(*plVar4 + 0x28))(plVar4);
              local_38 = plVar4;
              if ((uVar3 & 1) == 0) goto LAB_009091a8;
            }
          }
          else {
LAB_009091a8:
            local_38 = (long *)((ulong)plVar4 | 1);
          }
                    /* try { // try from 009091b8 to 009091c3 has its CatchHandler @ 00909268 */
          FUN_00fd7cb4(lVar2,&local_38);
          plVar4 = (long *)((ulong)local_38 & 0xfffffffffffffffc);
          if ((plVar4 != (long *)0x0) &&
             (uVar3 = (ulong)local_38 & 3, local_38 = (long *)0x0, uVar3 == 0)) {
            (**(code **)(*plVar4 + 0x30))();
          }
        }
        lVar2 = *param_2;
        *param_1 = lVar2;
        *param_2 = 0;
        local_50 = *param_3;
        *param_3 = 0;
        FUN_00fd7768(auStack_48,&local_50);
        if (lVar2 != 0) {
          FUN_00fd781c(lVar2 + 0x58,auStack_48);
          FUN_00fd77b8(auStack_48);
          plVar4 = (long *)(local_50 & 0xfffffffffffffffc);
          if ((plVar4 != (long *)0x0) && (uVar3 = local_50 & 3, local_50 = 0, uVar3 == 0)) {
            (**(code **)(*plVar4 + 0x30))();
          }
          return;
        }
        goto LAB_00909264;
      }
      goto LAB_0090925c;
    }
  }
  FUN_006b4984();
LAB_00909264:
                    /* try { // try from 00909264 to 00909267 has its CatchHandler @ 0090929c */
  uVar1 = FUN_006b48cc();
                    /* catch() { ... } // from try @ 009091b8 with catch @ 00909268 */
  plVar4 = (long *)((ulong)local_38 & 0xfffffffffffffffc);
  if ((plVar4 != (long *)0x0) && (uVar3 = (ulong)local_38 & 3, local_38 = (long *)0x0, uVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x30))(plVar4);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 009092d4  FUN_009092d4  size=320

long FUN_009092d4(long param_1,long *param_2)

{
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 8);
  lVar5 = *(long *)(param_1 + 0x10);
  uVar1 = 0;
  if (lVar5 - lVar6 != 0) {
    uVar1 = (lVar5 - lVar6 >> 3) * 0x55 - 1;
  }
  uVar4 = *(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x20);
  if (uVar1 == uVar4) {
    FUN_00909414(param_1);
    lVar6 = *(long *)(param_1 + 8);
    lVar5 = *(long *)(param_1 + 0x10);
    uVar4 = *(long *)(param_1 + 0x20) + *(long *)(param_1 + 0x28);
  }
  if (lVar5 == lVar6) {
    lVar6 = 0;
    plVar2 = (long *)param_2[4];
  }
  else {
    lVar6 = *(long *)(lVar6 + (uVar4 / 0x55) * 8) + (uVar4 % 0x55) * 0x30;
    plVar2 = (long *)param_2[4];
  }
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)(lVar6 + 0x20) = 0;
  }
  else if (param_2 == plVar2) {
    *(long *)(lVar6 + 0x20) = lVar6;
    (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],lVar6);
  }
  else {
    uVar3 = (**(code **)(*plVar2 + 0x10))();
    *(undefined8 *)(lVar6 + 0x20) = uVar3;
  }
  lVar6 = *(long *)(param_1 + 0x28) + 1;
  uVar1 = *(long *)(param_1 + 0x20) + lVar6;
  *(long *)(param_1 + 0x28) = lVar6;
  plVar2 = (long *)(*(long *)(param_1 + 8) + (uVar1 / 0x55) * 8);
  lVar5 = *plVar2;
  lVar6 = 0;
  if (*(long *)(param_1 + 0x10) != *(long *)(param_1 + 8)) {
    lVar6 = lVar5 + (uVar1 % 0x55) * 0x30;
  }
  if (lVar6 == lVar5) {
    return plVar2[-1] + 0xfc0;
  }
  return lVar6 + -0x30;
}


// ==== 00909414  FUN_00909414  size=416

void FUN_00909414(long *param_1)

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
  
  if ((ulong)param_1[4] < 0x55) {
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
                    /* try { // try from 009094e8 to 009094ef has its CatchHandler @ 009095c4 */
      local_58 = FUN_0068b3fc(0xff0);
                    /* try { // try from 009094f8 to 00909503 has its CatchHandler @ 009095b4 */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 00909520 to 0090952b has its CatchHandler @ 009095c8 */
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
      local_50 = (void *)FUN_0068b3fc(0xff0);
      FUN_00746870(param_1,&local_50);
      return;
    }
    local_50 = (void *)FUN_0068b3fc(0xff0);
    FUN_00746a74(param_1,&local_50);
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  else {
    param_1[4] = param_1[4] - 0x55;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


// ==== 009098a4  FUN_009098a4  size=72

long FUN_009098a4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN4bolt15ThreadPoolFolly8dispatc_0199a980) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN4bolt15ThreadPoolFolly8dispatc_0199a980),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0090a3dc  FUN_0090a3dc  size=788

void FUN_0090a3dc(uint *param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  int *piVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  
  *param_1 = param_2;
  uVar10 = *param_3;
  uVar8 = (ulong)param_2;
  *(undefined8 *)(param_1 + 2) = uVar10;
  lVar6 = param_3[1];
  *(long *)(param_1 + 4) = lVar6;
  if (lVar6 == 0) {
    plVar7 = (long *)0x0;
  }
  else {
    FUN_0192a820(1,lVar6 + 8);
    uVar10 = *(undefined8 *)(param_1 + 2);
    plVar7 = *(long **)(param_1 + 4);
  }
  puVar1 = param_1 + 6;
  if (plVar7 == (long *)0x0) {
    puVar1[0] = 0;
    puVar1[1] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    *(undefined8 *)(param_1 + 0xc) = uVar10;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    piVar4 = (int *)PTR_DAT_01999ef0;
  }
  else {
    plVar2 = plVar7 + 1;
    FUN_0192a820(1,plVar2);
    FUN_0192a820(1,plVar2);
    puVar1[0] = 0;
    puVar1[1] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    *(undefined8 *)(param_1 + 0xc) = uVar10;
    *(long **)(param_1 + 0xe) = plVar7;
    FUN_0192a820(1,plVar2);
    piVar4 = (int *)PTR_DAT_01999ef0;
  }
  PTR_DAT_01999ef0 = (undefined *)piVar4;
  if (param_2 != 0) {
    if (*(long *)(param_1 + 0xc) == 0) {
                    /* try { // try from 0090a6b8 to 0090a6d3 has its CatchHandler @ 0090a800 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to allocate memory, but Allocator not setup",0x32);
    }
    lVar6 = uVar8 * 0x28;
                    /* try { // try from 0090a4d0 to 0090a4d7 has its CatchHandler @ 0090a800 */
    puVar5 = (undefined8 *)thunk_FUN_00a829e4(*(long *)(param_1 + 0xc),lVar6,(long)*piVar4);
    puVar3 = puVar5 + uVar8 * 5;
    *(undefined8 **)(param_1 + 6) = puVar5;
    *(undefined8 **)(param_1 + 8) = puVar5;
    *(undefined8 **)(param_1 + 10) = puVar3;
    do {
      lVar6 = lVar6 + -0x28;
      puVar5[4] = 0;
      puVar5[1] = 0;
      *puVar5 = 0;
      puVar5[3] = 0;
      puVar5[2] = 0;
      puVar5 = puVar5 + 5;
    } while (lVar6 != 0);
    *(undefined8 **)(param_1 + 8) = puVar3;
  }
  if (plVar7 != (long *)0x0) {
    plVar2 = plVar7 + 1;
    lVar6 = FUN_0192a880(0xffffffffffffffff,plVar2);
    if (lVar6 == 0) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      lVar6 = FUN_0192a880(0xffffffffffffffff,plVar2);
    }
    else {
      lVar6 = FUN_0192a880(0xffffffffffffffff,plVar2);
    }
    if (lVar6 == 0) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
  }
  uVar10 = *(undefined8 *)(param_1 + 2);
  plVar7 = *(long **)(param_1 + 4);
  puVar1 = param_1 + 0x10;
  if (plVar7 == (long *)0x0) {
    puVar1[0] = 0;
    puVar1[1] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    *(undefined8 *)(param_1 + 0x16) = uVar10;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
  }
  else {
    plVar2 = plVar7 + 1;
    FUN_0192a820(1,plVar2);
    FUN_0192a820(1,plVar2);
    puVar1[0] = 0;
    puVar1[1] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    *(undefined8 *)(param_1 + 0x16) = uVar10;
    *(long **)(param_1 + 0x18) = plVar7;
    FUN_0192a820(1,plVar2);
  }
  if (param_2 != 0) {
    if (*(long *)(param_1 + 0x16) == 0) {
                    /* try { // try from 0090a6d4 to 0090a6ef has its CatchHandler @ 0090a6f0 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to allocate memory, but Allocator not setup",0x32);
    }
    lVar9 = uVar8 * 0x14;
                    /* try { // try from 0090a5b8 to 0090a5bf has its CatchHandler @ 0090a6f0 */
    puVar5 = (undefined8 *)thunk_FUN_00a829e4(*(long *)(param_1 + 0x16),lVar9,(long)*piVar4);
    lVar6 = (long)puVar5 + lVar9;
    *(undefined8 **)(param_1 + 0x10) = puVar5;
    *(undefined8 **)(param_1 + 0x12) = puVar5;
    *(long *)(param_1 + 0x14) = lVar6;
    do {
      lVar9 = lVar9 + -0x14;
      *(undefined4 *)(puVar5 + 2) = 0;
      puVar5[1] = 0;
      *puVar5 = 0;
      puVar5 = (undefined8 *)((long)puVar5 + 0x14);
    } while (lVar9 != 0);
    *(long *)(param_1 + 0x12) = lVar6;
  }
  if (plVar7 != (long *)0x0) {
    plVar2 = plVar7 + 1;
    lVar6 = FUN_0192a880(0xffffffffffffffff,plVar2);
    if (lVar6 == 0) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      lVar6 = FUN_0192a880(0xffffffffffffffff,plVar2);
    }
    else {
      lVar6 = FUN_0192a880(0xffffffffffffffff,plVar2);
    }
    if (lVar6 == 0) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
  }
  return;
}


// ==== 0090a8fc  FUN_0090a8fc  size=768

int FUN_0090a8fc(ulong param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5,
                long param_6,undefined8 param_7,long param_8,undefined8 param_9,long param_10,
                undefined8 *param_11)

{
  ushort uVar1;
  int iVar2;
  ulong uVar3;
  int *piVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong unaff_x26;
  undefined8 *puVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  int local_10c;
  float local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 auStack_e0 [28];
  int local_c4;
  undefined1 *local_c0 [2];
  undefined8 local_b0;
  float *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_68;
  
  uStack_68 = NEON_fmov(0x40800000,4);
  param_11[1] = *param_11;
  local_c4 = 0;
  if (param_1 == 0) {
    local_10c = 0;
  }
  else {
    uVar8 = 0;
    local_10c = 0;
    do {
      *(undefined4 *)(param_8 + uVar8 * 0x14 + 0x10) = 2;
      fVar11 = *(float *)(param_4 + uVar8 * 0x14);
      if (NAN(fVar11)) {
        piVar4 = (int *)param_11[1];
        if (piVar4 < (int *)param_11[2]) {
          *piVar4 = local_c4;
          param_11[1] = piVar4 + 1;
        }
        else {
          FUN_006c160c(param_11,&local_c4);
        }
      }
      else {
        lVar5 = param_4 + uVar8 * 0x14;
        local_ec = *(undefined4 *)(lVar5 + 8);
        lVar7 = (long)local_c4;
        local_e8 = *(undefined4 *)(lVar5 + 4);
        local_e4 = *(undefined4 *)(lVar5 + 0xc);
        local_90 = 2;
        local_b0 = 2;
        local_f0 = fVar11;
        local_c0[0] = auStack_e0;
        local_a0 = &local_f0;
        uVar3 = FUN_01697744(&local_a0,local_c0);
        if ((uVar3 & 1) == 0) {
          piVar4 = (int *)param_11[1];
          if (piVar4 < (int *)param_11[2]) {
LAB_0090a974:
            *piVar4 = local_c4;
            param_11[1] = piVar4 + 1;
          }
          else {
LAB_0090ab30:
            FUN_006c160c(param_11,&local_c4);
          }
        }
        else {
          puVar9 = (undefined8 *)(param_2 + lVar7 * 0x38);
          uVar10 = *puVar9;
          uVar1 = *(ushort *)(puVar9 + 2);
          uVar6 = (ulong)(uint)(*(int *)((long)puVar9 + 0xc) << 0x10) |
                  (ulong)*(ushort *)(puVar9 + 1);
          local_a0 = (float *)puVar9[4];
          unaff_x26 = unaff_x26 & 0xffffffff00000000 | uVar6;
          uVar3 = FUN_0173936c(auStack_e0,unaff_x26,&local_a0,4);
          if ((uVar3 & 1) == 0) {
            piVar4 = (int *)param_11[1];
            if (piVar4 < (int *)param_11[2]) {
              *piVar4 = local_c4;
              param_11[1] = piVar4 + 1;
            }
            else {
              FUN_006c160c(param_11,&local_c4);
            }
          }
          else {
            local_a0 = (float *)(uVar6 | (ulong)uVar1 << 0x20 | 0x101000000000000);
            local_c0[0] = (undefined1 *)puVar9[4];
            uStack_98 = uVar10;
            uVar3 = FUN_01739440(&local_a0,local_c0,0x101000800080008,
                                 param_10 + (long)local_c4 * 0x40,&uStack_68,auStack_e0);
            if ((uVar3 & 1) == 0) {
              piVar4 = (int *)param_11[1];
              if (piVar4 < (int *)param_11[2]) goto LAB_0090a974;
              goto LAB_0090ab30;
            }
            lVar5 = param_2 + lVar7 * 0x38;
            uVar10 = *(undefined8 *)(lVar5 + 0x28);
            iVar2 = 1 << (ulong)(*(byte *)(param_4 + uVar8 * 0x14 + 0x10) & 0x1f);
            fVar12 = (float)(iVar2 + -1);
            uVar13 = *(undefined8 *)(param_6 + (long)local_c4 * 0x14 + 8);
            fVar11 = 1.0 / (float)iVar2;
            puVar9 = (undefined8 *)(param_8 + (long)local_c4 * 0x14);
            *(uint *)(puVar9 + 2) = (uint)(*(char *)(lVar5 + 0x31) == '\0');
            *puVar9 = CONCAT44(((float)((ulong)uVar10 >> 0x20) - fVar12) * fVar11,
                               ((float)uVar10 - fVar12) * fVar11);
            puVar9[1] = uVar13;
            local_10c = local_10c + 1;
          }
        }
      }
      uVar8 = (long)local_c4 + 1;
      local_c4 = (int)uVar8;
    } while (uVar8 < param_1);
  }
  return local_10c;
}


// ==== 0090abfc  FUN_0090abfc  size=220

void FUN_0090abfc(void)

{
  byte bVar1;
  
  if ((DAT_019be088 & 1) == 0) {
    bVar1 = DAT_019be070 & 1;
  }
  else {
    free(DAT_019be098);
    bVar1 = DAT_019be070 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019be080);
  }
  if ((DAT_019be058 & 1) != 0) {
    free(DAT_019be068);
  }
  if ((DAT_019be040 & 1) != 0) {
    free(DAT_019be050);
  }
  if ((DAT_019be028 & 1) != 0) {
    free(DAT_019be038);
  }
  if ((DAT_019be010 & 1) == 0) {
    return;
  }
  free(DAT_019be020);
  return;
}


// ==== 0090acd8  FUN_0090acd8  size=220

void FUN_0090acd8(void)

{
  byte bVar1;
  
  if ((DAT_019be118 & 1) == 0) {
    bVar1 = DAT_019be100 & 1;
  }
  else {
    free(DAT_019be128);
    bVar1 = DAT_019be100 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019be110);
  }
  if ((DAT_019be0e8 & 1) != 0) {
    free(DAT_019be0f8);
  }
  if ((DAT_019be0d0 & 1) != 0) {
    free(DAT_019be0e0);
  }
  if ((DAT_019be0b8 & 1) != 0) {
    free(DAT_019be0c8);
  }
  if ((DAT_019be0a0 & 1) == 0) {
    return;
  }
  free(DAT_019be0b0);
  return;
}


// ==== 0090b15c  FUN_0090b15c  size=52

void FUN_0090b15c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  FUN_0090b190(param_2,param_3,param_4,param_5,param_6,param_7,param_9,param_10);
  return;
}


// ==== 0090b190  FUN_0090b190  size=1052

void FUN_0090b190(uint param_1,long param_2,long param_3,long param_4,uint param_5,long param_6,
                 ulong param_7,long param_8,undefined8 param_9,byte *param_10,uint param_11)

{
  size_t __n;
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined8 *puVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  byte *pbVar11;
  ulong uVar12;
  ulong uVar13;
  short *psVar14;
  ulong uVar15;
  int iVar16;
  void *pvVar17;
  undefined8 *puVar18;
  double dVar19;
  double dVar20;
  undefined8 local_d8;
  undefined1 local_d0;
  undefined4 local_cc;
  undefined8 *local_c8;
  undefined8 *local_c0;
  undefined8 *local_b8;
  void *local_b0;
  void *local_a8;
  undefined8 local_98;
  void *pvStack_90;
  undefined *local_88;
  undefined *puStack_80;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  FUN_0090b98c(&local_b0,(long)(int)param_1);
  local_c8 = (undefined8 *)0x0;
  local_c0 = (undefined8 *)0x0;
  local_b8 = (undefined8 *)0x0;
  if (param_1 != 0) {
    if ((long)((ulong)param_1 << 0x20) < 0) {
                    /* try { // try from 0090b5a0 to 0090b5a7 has its CatchHandler @ 0090b5ac */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_c8);
    }
    __n = (ulong)param_1 * 8;
                    /* try { // try from 0090b204 to 0090b20b has its CatchHandler @ 0090b5ac */
    local_c8 = (undefined8 *)FUN_0068b3fc(__n);
    local_b8 = local_c8 + (int)param_1;
    puVar18 = local_c8 + param_1;
    memset(local_c8,0,__n);
    local_c0 = puVar18;
  }
  puVar3 = PTR_free_01999140;
  puVar2 = PTR_FUN_01999138;
  if (0 < (int)param_1) {
    uVar12 = 0;
    do {
      lVar10 = param_2 + uVar12 * 0x20;
      local_98 = 0x101000000000000;
      pvStack_90 = (void *)0x0;
      local_88 = puVar2;
      puStack_80 = puVar3;
                    /* try { // try from 0090b290 to 0090b297 has its CatchHandler @ 0090b638 */
      FUN_0176beb4(&local_98,*(undefined4 *)(lVar10 + 8),*(undefined4 *)(lVar10 + 0xc),
                   *(undefined4 *)(lVar10 + 0x10));
      memcpy(pvStack_90,*(void **)(param_2 + uVar12 * 0x20),
             (long)local_98._4_2_ * (long)local_98._2_2_);
      iVar16 = (int)(short)local_98;
      iVar9 = (int)local_98._2_2_;
                    /* try { // try from 0090b2bc to 0090b2c3 has its CatchHandler @ 0090b63c */
      uVar5 = FUN_0068b3fc(0xa8);
                    /* try { // try from 0090b2c8 to 0090b2eb has its CatchHandler @ 0090b640 */
      FUN_01726244(uVar5,iVar16,iVar9,1,1,0x3c,puVar2,puVar3,0);
      lVar10 = uVar12 * 8;
      pvVar17 = (void *)local_c8[uVar12];
      local_c8[uVar12] = uVar5;
      if (pvVar17 != (void *)0x0) {
        pcVar6 = *(code **)((long)pvVar17 + 8);
        if ((pcVar6 != (code *)0x0) && (lVar8 = *(long *)((long)pvVar17 + 0x70) * 0x10, lVar8 != 0))
        {
          psVar14 = (short *)((long)pvVar17 + 0x12);
          while( true ) {
            lVar8 = lVar8 + -0x10;
                    /* try { // try from 0090b328 to 0090b32f has its CatchHandler @ 0090b668 */
            (*pcVar6)(*(undefined8 *)(psVar14 + 3),(long)psVar14[1],(long)*psVar14,1);
            if (lVar8 == 0) break;
            pcVar6 = *(code **)((long)pvVar17 + 8);
            psVar14 = psVar14 + 8;
          }
        }
        free(pvVar17);
      }
                    /* try { // try from 0090b354 to 0090b35f has its CatchHandler @ 0090b650 */
      FUN_01726884(local_c8[uVar12],&local_98,0);
      *(undefined4 *)(local_c8[uVar12] + 0x90) = 2;
      if (param_3 == 0) {
                    /* try { // try from 0090b260 to 0090b263 has its CatchHandler @ 0090b650 */
        FUN_00e0d24c((void *)((long)local_b0 + lVar10),local_c8[uVar12]);
      }
      else {
        local_d8 = *(undefined8 *)(param_4 + lVar10);
                    /* try { // try from 0090b398 to 0090b39f has its CatchHandler @ 0090b634 */
        FUN_00e0d408((void *)((long)local_b0 + lVar10),local_c8[uVar12],&local_d8);
      }
      FUN_0176bf28(&local_98);
      uVar12 = uVar12 + 1;
    } while (uVar12 != param_1);
  }
  dVar19 = exp2(1.0 / (double)(int)param_11);
  if ((0 < (int)param_5) && (0 < (int)param_11)) {
    uVar13 = (ulong)(int)param_11;
    uVar12 = 0;
    if ((long)(int)param_5 != 0) {
      uVar12 = param_7 / (ulong)(long)(int)param_5;
    }
    iVar9 = 0;
    if (uVar13 != 0) {
      iVar9 = (int)(uVar12 / uVar13);
    }
    uVar12 = 0;
    do {
      lVar10 = 0;
      puVar18 = (undefined8 *)(param_6 + uVar12 * 0xc);
      dVar20 = 1.0;
      pbVar11 = param_10;
      uVar15 = (ulong)param_11;
      do {
        local_d0 = 0;
        local_cc = 0;
        local_d8 = NEON_scvtf(*puVar18,4);
                    /* try { // try from 0090b470 to 0090b47f has its CatchHandler @ 0090b670 */
        bVar4 = FUN_00e0d468(dVar20,(void *)((long)local_b0 + (long)*(int *)(puVar18 + 1) * 8),
                             &local_d8,&local_98);
        *pbVar11 = bVar4 & 1;
        if ((bVar4 & 1) != 0) {
          puVar7 = (undefined8 *)(param_8 + (lVar10 + uVar12 * uVar13) * (long)iVar9);
          puVar7[1] = pvStack_90;
          *puVar7 = local_98;
          puVar7[3] = puStack_80;
          puVar7[2] = local_88;
        }
        dVar20 = dVar19 * dVar20;
        lVar10 = lVar10 + 1;
        uVar15 = uVar15 - 1;
        pbVar11 = pbVar11 + 1;
      } while (uVar15 != 0);
      uVar12 = uVar12 + 1;
      param_10 = param_10 + uVar13;
    } while (uVar12 != param_5);
  }
  puVar7 = local_c8;
  puVar18 = local_c0;
  if (local_c8 != (undefined8 *)0x0) {
    while (puVar18 != puVar7) {
      puVar18 = puVar18 + -1;
      pvVar17 = (void *)*puVar18;
      *puVar18 = 0;
      if (pvVar17 != (void *)0x0) {
        pcVar6 = *(code **)((long)pvVar17 + 8);
        if ((pcVar6 != (code *)0x0) &&
           (lVar10 = *(long *)((long)pvVar17 + 0x70) * 0x10, lVar10 != 0)) {
          psVar14 = (short *)((long)pvVar17 + 0x12);
          while( true ) {
            lVar10 = lVar10 + -0x10;
                    /* try { // try from 0090b504 to 0090b50b has its CatchHandler @ 0090b660 */
            (*pcVar6)(*(undefined8 *)(psVar14 + 3),(long)psVar14[1],(long)*psVar14,1);
            if (lVar10 == 0) break;
            pcVar6 = *(code **)((long)pvVar17 + 8);
            psVar14 = psVar14 + 8;
          }
        }
        free(pvVar17);
      }
    }
    local_c0 = puVar7;
    free(local_c8);
  }
  pvVar17 = local_b0;
  if (local_b0 != (void *)0x0) {
    while (local_a8 != pvVar17) {
      FUN_00d0e51c((void *)((long)local_a8 + -8));
      local_a8 = (void *)((long)local_a8 + -8);
    }
    local_a8 = pvVar17;
    free(local_b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0090b77c  FUN_0090b77c  size=232

undefined8 FUN_0090b77c(void)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  undefined8 local_20;
  undefined8 uStack_18;
  
  puVar2 = PTR_DAT_0199a5e0;
  if (((*PTR_DAT_0199a5d8 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_0199a5d8), iVar3 != 0)) {
    *(undefined8 *)puVar2 = 0;
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    __cxa_atexit(PTR_FUN_0199a5e8,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199a5d8);
  }
  piVar4 = *(int **)puVar2;
  piVar1 = *(int **)(puVar2 + 8);
  if (piVar4 == piVar1) {
LAB_0090b7c8:
    if (piVar4 != piVar1) goto LAB_0090b808;
  }
  else {
    do {
      if ((*piVar4 == 0) && (piVar4[1] == 0)) goto LAB_0090b7c8;
      piVar4 = piVar4 + 4;
    } while (piVar1 != piVar4);
  }
  local_20 = 0;
  uStack_18 = 0;
  if (piVar1 < *(int **)(puVar2 + 0x10)) {
    piVar4 = piVar1 + 4;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[0] = 0;
    piVar1[1] = 0;
    *(int **)(puVar2 + 8) = piVar4;
  }
  else {
    FUN_00732258(puVar2,&local_20);
    piVar4 = *(int **)(puVar2 + 8);
  }
  piVar4 = piVar4 + -4;
LAB_0090b808:
  *(undefined **)(piVar4 + 2) = PTR_FUN_0199a9a0;
  return 1;
}


// ==== 0090b89c  FUN_0090b89c  size=240

undefined8 FUN_0090b89c(void)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  undefined8 local_20;
  undefined8 uStack_18;
  
  puVar2 = PTR_DAT_0199a5e0;
  if (((*PTR_DAT_0199a5d8 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_0199a5d8), iVar3 != 0)) {
    *(undefined8 *)puVar2 = 0;
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    __cxa_atexit(PTR_FUN_0199a5e8,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199a5d8);
  }
  piVar4 = *(int **)puVar2;
  piVar1 = *(int **)(puVar2 + 8);
  if (piVar4 == piVar1) {
LAB_0090b8ec:
    if (piVar4 != piVar1) goto LAB_0090b930;
  }
  else {
    do {
      if ((*piVar4 == 1) && (piVar4[1] == 0)) goto LAB_0090b8ec;
      piVar4 = piVar4 + 4;
    } while (piVar1 != piVar4);
  }
  local_20 = 1;
  uStack_18 = 0;
  if (piVar1 < *(int **)(puVar2 + 0x10)) {
    piVar4 = piVar1 + 4;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[0] = 1;
    piVar1[1] = 0;
    *(int **)(puVar2 + 8) = piVar4;
  }
  else {
    FUN_00732258(puVar2,&local_20);
    piVar4 = *(int **)(puVar2 + 8);
  }
  piVar4 = piVar4 + -4;
LAB_0090b930:
  *(undefined **)(piVar4 + 2) = PTR_FUN_0199a9b8;
  return 1;
}


// ==== 0090b98c  FUN_0090b98c  size=112

void FUN_0090b98c(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (param_2 >> 0x3d != 0) {
                    /* try { // try from 0090b9f4 to 0090b9fb has its CatchHandler @ 0090b9fc */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar3 = param_2 * 8;
                    /* try { // try from 0090b9b4 to 0090b9bb has its CatchHandler @ 0090b9fc */
    lVar2 = FUN_0068b3fc(lVar3);
    lVar1 = lVar2 + lVar3;
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar1;
    do {
                    /* try { // try from 0090b9cc to 0090b9d3 has its CatchHandler @ 0090ba04 */
      FUN_00e0d224(lVar2);
      lVar3 = lVar3 + -8;
      lVar2 = lVar2 + 8;
    } while (lVar3 != 0);
    param_1[1] = lVar1;
  }
  return;
}


// ==== 0090ba4c  FUN_0090ba4c  size=128

void FUN_0090ba4c(undefined8 *param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  
  plVar2 = (long *)FUN_0068b3fc(0x10);
  plVar4 = (long *)param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  puVar1 = PTR_DAT_0199a9c0;
  *(undefined4 *)(plVar2 + 1) = param_2;
  *plVar2 = (long)(puVar1 + 0x10);
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  *param_1 = plVar2;
  return;
}


// ==== 0090bacc  FUN_0090bacc  size=128

void FUN_0090bacc(undefined8 *param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  
  plVar2 = (long *)FUN_0068b3fc(0x10);
  plVar4 = (long *)param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  puVar1 = PTR_DAT_0199a9c8;
  *(undefined4 *)(plVar2 + 1) = param_2;
  *plVar2 = (long)(puVar1 + 0x10);
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  *param_1 = plVar2;
  return;
}


// ==== 0090bb4c  FUN_0090bb4c  size=220

void FUN_0090bb4c(void)

{
  byte bVar1;
  
  if ((DAT_019be1c8 & 1) == 0) {
    bVar1 = DAT_019be1b0 & 1;
  }
  else {
    free(DAT_019be1d8);
    bVar1 = DAT_019be1b0 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019be1c0);
  }
  if ((DAT_019be198 & 1) != 0) {
    free(DAT_019be1a8);
  }
  if ((DAT_019be180 & 1) != 0) {
    free(DAT_019be190);
  }
  if ((DAT_019be168 & 1) != 0) {
    free(DAT_019be178);
  }
  if ((DAT_019be150 & 1) == 0) {
    return;
  }
  free(DAT_019be160);
  return;
}


// ==== 0090bc28  FUN_0090bc28  size=220

void FUN_0090bc28(void)

{
  byte bVar1;
  
  if ((DAT_019be258 & 1) == 0) {
    bVar1 = DAT_019be240 & 1;
  }
  else {
    free(DAT_019be268);
    bVar1 = DAT_019be240 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019be250);
  }
  if ((DAT_019be228 & 1) != 0) {
    free(DAT_019be238);
  }
  if ((DAT_019be210 & 1) != 0) {
    free(DAT_019be220);
  }
  if ((DAT_019be1f8 & 1) != 0) {
    free(DAT_019be208);
  }
  if ((DAT_019be1e0 & 1) == 0) {
    return;
  }
  free(DAT_019be1f0);
  return;
}


// ==== 0090c0ac  FUN_0090c0ac  size=812

void FUN_0090c0ac(long *param_1,int param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  undefined *puVar3;
  int iVar4;
  void *__s;
  long lVar5;
  long *plVar6;
  char *local_70;
  long *local_68;
  char *local_60;
  undefined8 uStack_58;
  undefined4 local_44;
  
  puVar3 = PTR_DAT_0199a9d0;
  *(int *)(param_1 + 1) = param_2;
  *param_1 = (long)(puVar3 + 0x10);
  local_70 = (char *)*param_3;
  param_1[2] = (long)local_70;
  lVar5 = param_3[1];
  param_1[3] = lVar5;
  if (lVar5 == 0) {
    plVar6 = (long *)0x0;
  }
  else {
    FUN_0192a820(1,lVar5 + 8);
    param_2 = (int)param_1[1];
    local_70 = (char *)param_1[2];
    plVar6 = (long *)param_1[3];
  }
  plVar2 = param_1 + 4;
  local_44 = 0;
  if (plVar6 == (long *)0x0) {
    local_68 = (long *)0x0;
  }
  else {
    FUN_0192a820(1,plVar6 + 1);
    local_68 = plVar6;
    FUN_0192a820(1,plVar6 + 1);
  }
                    /* try { // try from 0090c150 to 0090c163 has its CatchHandler @ 0090c3e0 */
  FUN_0090c5fc(plVar2,(long)(param_2 * 0x3c00),&local_44,&local_70);
  plVar1 = local_68;
  if ((local_68 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar5 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  if ((plVar6 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
  }
  plVar6 = param_1 + 9;
  param_1[10] = 0;
  *plVar6 = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  if ((int)param_1[1] == 2) {
    FUN_00e0d640(PTR_DAT_0199a9d8,*plVar2,2,0x37);
  }
  else if ((int)param_1[1] == 1) {
                    /* try { // try from 0090c1ec to 0090c21b has its CatchHandler @ 0090c3d8 */
    FUN_00e0d640(PTR_DAT_0199a9d8,*plVar2,1,0x27);
  }
  lVar5 = param_1[2];
  plVar2 = (long *)param_1[3];
  if (plVar2 != (long *)0x0) {
    plVar1 = plVar2 + 1;
    FUN_0192a820(1,plVar1);
    FUN_0192a820(1,plVar1);
    FUN_0192a820(1,plVar1);
  }
  if (lVar5 == 0) {
                    /* try { // try from 0090c368 to 0090c383 has its CatchHandler @ 0090c44c */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"memoryHandle_","Trying to allocate memory, but Allocator not setup",0x32);
  }
                    /* try { // try from 0090c25c to 0090c267 has its CatchHandler @ 0090c44c */
  __s = (void *)thunk_FUN_00a829e4(lVar5,0x280,(long)*(int *)PTR_DAT_01999ef0);
  memset(__s,0,0x280);
  if (*plVar6 != 0) {
    param_1[10] = *plVar6;
    if (param_1[0xc] == 0) {
                    /* try { // try from 0090c3bc to 0090c3d7 has its CatchHandler @ 0090c440 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 0090c28c to 0090c28f has its CatchHandler @ 0090c440 */
    thunk_FUN_00a82a1c();
    *plVar6 = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
  }
  plVar6 = (long *)param_1[0xd];
  param_1[0xc] = lVar5;
  param_1[0xd] = (long)plVar2;
  if ((plVar6 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
  }
  param_1[9] = (long)__s;
  param_1[10] = (long)__s + 0x280;
  param_1[0xb] = (long)__s + 0x280;
  if (plVar2 != (long *)0x0) {
    plVar6 = plVar2 + 1;
    lVar5 = FUN_0192a880(0xffffffffffffffff,plVar6);
    if (lVar5 == 0) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
      lVar5 = FUN_0192a880(0xffffffffffffffff,plVar6);
    }
    else {
      lVar5 = FUN_0192a880(0xffffffffffffffff,plVar6);
    }
    if (lVar5 == 0) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
  }
                    /* try { // try from 0090c300 to 0090c303 has its CatchHandler @ 0090c3dc */
  iVar4 = FUN_00b1001c();
  if (iVar4 != 0) {
    local_68 = (long *)(long)iVar4;
    local_70 = "HexagonOrbInit()";
    local_60 = "0";
    uStack_58 = 0;
                    /* try { // try from 0090c3a0 to 0090c3bb has its CatchHandler @ 0090c444 */
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("HexagonOrbInit() == 0",&local_70,&DAT_0040e0d9,0);
  }
  return;
}


// ==== 0090c5fc  FUN_0090c5fc  size=296

void FUN_0090c5fc(undefined8 *param_1,ulong param_2,undefined4 *param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = *param_4;
  lVar3 = param_4[1];
  param_1[4] = lVar3;
  if (lVar3 != 0) {
    FUN_0192a820(1,lVar3 + 8);
  }
  if (param_2 == 0) {
    return;
  }
  if (param_2 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  if (param_1[3] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"memoryHandle_","Trying to allocate memory, but Allocator not setup",0x32);
  }
                    /* try { // try from 0090c660 to 0090c723 has its CatchHandler @ 0090c724 */
  puVar2 = (undefined4 *)thunk_FUN_00a829e4(param_1[3],param_2 * 4,(long)*(int *)PTR_DAT_01999ef0);
  uVar4 = param_2 * 4 - 4;
  *param_1 = puVar2;
  param_1[1] = puVar2;
  param_1[2] = puVar2 + param_2;
  puVar5 = puVar2;
  if ((0x1b < uVar4) &&
     (((undefined4 *)((long)param_3 + 1U) <= puVar2 || (puVar2 + param_2 <= param_3)))) {
    uVar1 = *param_3;
    uVar4 = (uVar4 >> 2) + 1;
    uVar7 = uVar4 & 0x7ffffffffffffff8;
    puVar5 = puVar2 + uVar7;
    puVar8 = (undefined8 *)(puVar2 + 4);
    uVar9 = uVar7;
    do {
      puVar8[-1] = CONCAT44(uVar1,uVar1);
      puVar8[-2] = CONCAT44(uVar1,uVar1);
      puVar8[1] = CONCAT44(uVar1,uVar1);
      *puVar8 = CONCAT44(uVar1,uVar1);
      uVar9 = uVar9 - 8;
      puVar8 = puVar8 + 4;
    } while (uVar9 != 0);
    if (uVar4 == uVar7) goto LAB_0090c6ec;
  }
  do {
    puVar6 = puVar5 + 1;
    *puVar5 = *param_3;
    puVar5 = puVar6;
  } while (puVar2 + param_2 != puVar6);
LAB_0090c6ec:
  param_1[1] = puVar2 + param_2;
  return;
}


// ==== 0090c798  FUN_0090c798  size=120

void FUN_0090c798(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  if (*param_1 != 0) {
    param_1[1] = *param_1;
    if (param_1[3] == 0) {
                    /* try { // try from 0090c7f4 to 0090c80f has its CatchHandler @ 0090c810 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 0090c7b4 to 0090c7b7 has its CatchHandler @ 0090c810 */
    thunk_FUN_00a82a1c();
  }
  plVar2 = (long *)param_1[4];
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 0090c814  FUN_0090c814  size=324

void FUN_0090c814(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  *param_1 = (long)(PTR_DAT_0199a9d0 + 0x10);
                    /* try { // try from 0090c830 to 0090c833 has its CatchHandler @ 0090c958 */
  FUN_00b1014c();
  if (param_1[9] != 0) {
    param_1[10] = param_1[9];
    if (param_1[0xc] == 0) {
                    /* try { // try from 0090c920 to 0090c93b has its CatchHandler @ 0090c980 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 0090c848 to 0090c84b has its CatchHandler @ 0090c980 */
    thunk_FUN_00a82a1c();
  }
  plVar2 = (long *)param_1[0xd];
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    lVar1 = param_1[4];
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    lVar1 = param_1[4];
  }
  if (lVar1 != 0) {
    param_1[5] = lVar1;
    if (param_1[7] == 0) {
                    /* try { // try from 0090c93c to 0090c957 has its CatchHandler @ 0090c97c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 0090c878 to 0090c87b has its CatchHandler @ 0090c97c */
    thunk_FUN_00a82a1c();
  }
  plVar2 = (long *)param_1[8];
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    plVar2 = (long *)param_1[3];
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    plVar2 = (long *)param_1[3];
  }
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 0090c984  FUN_0090c984  size=24

void FUN_0090c984(void *param_1)

{
  FUN_0090c814();
  free(param_1);
  return;
}


// ==== 0090c99c  FUN_0090c99c  size=64

void FUN_0090c99c(void)

{
  long local_18;
  
  FUN_0090c9f8(&local_18);
                    /* try { // try from 0090c9bc to 0090c9c3 has its CatchHandler @ 0090c9dc */
  thunk_FUN_00935ea4(&local_18);
  if (local_18 != 0) {
    FUN_00fd90b4();
  }
  return;
}


// ==== 0090c9f8  FUN_0090c9f8  size=480

void FUN_0090c9f8(undefined8 *param_1,long param_2,long param_3,long param_4,undefined8 param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,undefined8 param_9,
                 undefined8 param_10,long param_11,undefined8 param_12,undefined8 param_13)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uStack_68;
  
  if (param_3 != 0) {
    lVar8 = 0;
    do {
      puVar1 = (undefined8 *)(param_4 + lVar8);
      param_3 = param_3 + -1;
      puVar2 = (undefined4 *)(*(long *)(param_2 + 0x48) + lVar8);
      lVar8 = lVar8 + 0x20;
      *puVar2 = *(undefined4 *)(puVar1 + 1);
      puVar2[1] = *(undefined4 *)((long)puVar1 + 0xc);
      puVar2[2] = *(undefined4 *)(puVar1 + 2);
      *(undefined8 *)(puVar2 + 4) = *puVar1;
      puVar2[6] = *(int *)((long)puVar1 + 0xc) * *(int *)(puVar1 + 2);
    } while (param_3 != 0);
  }
  lVar8 = *(long *)(param_2 + 0x48);
  lVar7 = *(long *)(param_2 + 0x50) - lVar8;
  if ((lVar7 != -0x20) && ((lVar8 != 0 || (lVar7 == 0)))) {
    lVar3 = *(long *)(param_2 + 0x20);
    lVar6 = *(long *)(param_2 + 0x28) - lVar3;
    if ((lVar6 != -4) && ((lVar3 != 0 || (lVar6 == 0)))) {
      iVar4 = *(int *)(param_2 + 8);
      *param_1 = 0;
      if (2 < iVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"numScalesPerOctave <= 2","numScalesPerOctave supported up to 2",0x24);
      }
      lVar9 = param_7 * iVar4;
      if ((lVar9 != -1) && ((param_11 != 0 || (lVar9 == 0)))) {
        if (iVar4 == 2) {
          uVar5 = FUN_0192a04c(&DAT_019ac860);
          FUN_00b104f4(&uStack_68,lVar7 >> 5,lVar8,param_5,param_6,param_7,param_8,lVar6 >> 2,lVar3,
                       lVar9,param_11,param_12,param_13,uVar5,0,0x200002710);
        }
        else {
          if (iVar4 != 1) {
            return;
          }
          uVar5 = FUN_0192a04c(&DAT_019ac860);
          FUN_00b10278(&uStack_68,lVar7 >> 5,lVar8,param_5,param_6,param_7,param_8,lVar6 >> 2,lVar3,
                       lVar9,param_11,param_12,param_13,uVar5,0,0x200002710);
        }
        *param_1 = uStack_68;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 0090cc10  FUN_0090cc10  size=240

undefined8 FUN_0090cc10(void)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  undefined8 local_20;
  undefined8 uStack_18;
  
  puVar2 = PTR_DAT_0199a5e0;
  if (((*PTR_DAT_0199a5d8 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_0199a5d8), iVar3 != 0)) {
    *(undefined8 *)puVar2 = 0;
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    __cxa_atexit(PTR_FUN_0199a5e8,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199a5d8);
  }
  piVar4 = *(int **)puVar2;
  piVar1 = *(int **)(puVar2 + 8);
  if (piVar4 == piVar1) {
LAB_0090cc60:
    if (piVar4 != piVar1) goto LAB_0090cca4;
  }
  else {
    do {
      if ((*piVar4 == 2) && (piVar4[1] == 0)) goto LAB_0090cc60;
      piVar4 = piVar4 + 4;
    } while (piVar1 != piVar4);
  }
  local_20 = 2;
  uStack_18 = 0;
  if (piVar1 < *(int **)(puVar2 + 0x10)) {
    piVar4 = piVar1 + 4;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[0] = 2;
    piVar1[1] = 0;
    *(int **)(puVar2 + 8) = piVar4;
  }
  else {
    FUN_00732258(puVar2,&local_20);
    piVar4 = *(int **)(puVar2 + 8);
  }
  piVar4 = piVar4 + -4;
LAB_0090cca4:
  *(undefined **)(piVar4 + 2) = PTR_FUN_0199a9f0;
  return 1;
}


// ==== 0090cd00  FUN_0090cd00  size=132

void FUN_0090cd00(undefined8 *param_1,undefined4 param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 local_40;
  long *plStack_38;
  
  uVar2 = FUN_0068b3fc(0x70);
  local_40 = *param_3;
  plVar1 = (long *)param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  plStack_38 = plVar1;
                    /* try { // try from 0090cd34 to 0090cd3f has its CatchHandler @ 0090cd84 */
  FUN_0090c0ac(uVar2,param_2,&local_40);
  if ((plVar1 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  *param_1 = uVar2;
  return;
}


// ==== 0090cdc4  FUN_0090cdc4  size=220

void FUN_0090cdc4(void)

{
  byte bVar1;
  
  if ((DAT_019be308 & 1) == 0) {
    bVar1 = DAT_019be2f0 & 1;
  }
  else {
    free(DAT_019be318);
    bVar1 = DAT_019be2f0 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019be300);
  }
  if ((DAT_019be2d8 & 1) != 0) {
    free(DAT_019be2e8);
  }
  if ((DAT_019be2c0 & 1) != 0) {
    free(DAT_019be2d0);
  }
  if ((DAT_019be2a8 & 1) != 0) {
    free(DAT_019be2b8);
  }
  if ((DAT_019be290 & 1) == 0) {
    return;
  }
  free(DAT_019be2a0);
  return;
}


// ==== 0090cea0  FUN_0090cea0  size=220

void FUN_0090cea0(void)

{
  byte bVar1;
  
  if ((DAT_019be398 & 1) == 0) {
    bVar1 = DAT_019be380 & 1;
  }
  else {
    free(DAT_019be3a8);
    bVar1 = DAT_019be380 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019be390);
  }
  if ((DAT_019be368 & 1) != 0) {
    free(DAT_019be378);
  }
  if ((DAT_019be350 & 1) != 0) {
    free(DAT_019be360);
  }
  if ((DAT_019be338 & 1) != 0) {
    free(DAT_019be348);
  }
  if ((DAT_019be320 & 1) == 0) {
    return;
  }
  free(DAT_019be330);
  return;
}


// ==== 0090d324  FUN_0090d324  size=6112

void FUN_0090d324(long param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,undefined8 param_9,long param_10
                 ,undefined8 param_11,long param_12,undefined8 param_13,long param_14,
                 undefined8 param_15,long param_16,uint param_17,byte param_18,byte param_19)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  byte *pbVar6;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  int iVar23;
  ulong uVar24;
  undefined8 *puVar25;
  size_t sVar26;
  long lVar27;
  long lVar28;
  undefined8 *puVar29;
  ulong uVar30;
  void *pvVar31;
  short *psVar32;
  short *psVar33;
  short *psVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  uint uVar39;
  long lVar40;
  uint *puVar41;
  int *piVar42;
  long lVar43;
  ulong uVar44;
  uint *puVar45;
  long lVar46;
  ulong uVar47;
  uint uVar48;
  long lVar49;
  uint uVar50;
  int iVar51;
  short sVar53;
  short sVar54;
  int iVar55;
  undefined8 uVar52;
  short sVar56;
  int iVar57;
  int iVar58;
  short sVar60;
  short sVar61;
  undefined8 uVar59;
  short sVar62;
  short sVar64;
  short sVar65;
  undefined8 uVar63;
  short sVar66;
  short sVar69;
  int iVar67;
  short sVar70;
  undefined8 uVar68;
  short sVar72;
  int iVar71;
  int iVar73;
  int iVar74;
  short sVar77;
  int iVar75;
  short sVar78;
  undefined8 uVar76;
  short sVar80;
  int iVar79;
  int iVar81;
  int iVar82;
  short sVar84;
  short sVar85;
  undefined8 uVar83;
  short sVar86;
  undefined4 *local_1f0;
  undefined4 *local_1c8;
  int *local_1a8;
  void *local_c0;
  void *local_b0;
  void *local_a8;
  int local_a0;
  int local_94;
  ulong local_90;
  int local_84;
  char *local_80;
  long lStack_78;
  char *local_70;
  undefined8 uStack_68;
  
  if (param_4 != 0) {
    lVar49 = 0;
    plVar4 = (long *)(param_1 + 0x10);
    do {
      lVar37 = lVar49 * 4;
      *(undefined4 *)(param_16 + lVar37) = 0;
      uVar10 = *(uint *)(param_10 + lVar37);
      if (uVar10 != 0) {
        lVar5 = param_5 + lVar49 * 0x14;
        lVar18 = (ulong)*(uint *)(param_5 + lVar49 * 0x14) * 0x20;
        lVar40 = *(long *)(param_3 + lVar18);
        piVar42 = (int *)(param_3 + lVar18 + 0x10);
        iVar23 = *piVar42;
        uVar44 = (ulong)*(uint *)(lVar5 + 4);
        uVar50 = *(uint *)(param_7 + lVar49 * 4);
        puVar41 = (uint *)(lVar5 + 0xc);
        uVar7 = *puVar41;
        uVar47 = (ulong)(uint)(iVar23 * *(int *)(lVar5 + 8));
        puVar2 = (undefined4 *)(param_12 + (ulong)(uVar50 << 1) * 4);
        lVar18 = lVar40 + uVar47 + uVar44;
        local_1a8 = (int *)(param_14 + (ulong)uVar50 * 4);
        if ((uVar7 < 0x11) || ((param_18 & 1) == 0)) {
LAB_0090d4f0:
          if ((int)uVar10 < 1) {
LAB_0090eae4:
            lStack_78 = (long)(int)uVar10;
            local_80 = "maxNumCorners";
            local_70 = "0";
            uStack_68 = 0;
                    /* WARNING: Subroutine does not return */
            FUN_006ee780("maxNumCorners > 0",&local_80,&DAT_0040e0d9,0);
          }
          lVar16 = (long)(int)uVar7;
          iVar3 = *(int *)(param_5 + lVar49 * 0x14 + 0x10);
          sVar26 = lVar16 * 0x14;
          if ((ulong)(lVar16 * 5) >> 0x3e != 0) {
            sVar26 = 0xffffffffffffffff;
          }
          local_c0 = (void *)thunk_FUN_0068b3fc(sVar26);
          memset(local_c0,0,sVar26);
          uVar19 = (ulong)(int)(uVar7 * 0xf);
          sVar26 = uVar19 * 2;
          if (CARRY8(uVar19,uVar19)) {
            sVar26 = 0xffffffffffffffff;
          }
                    /* try { // try from 0090d550 to 0090d557 has its CatchHandler @ 0090eb1c */
          local_a8 = (void *)thunk_FUN_0068b3fc(sVar26);
          memset(local_a8,0,sVar26);
          uVar19 = (ulong)(int)(uVar7 * 3);
          sVar26 = uVar19 * 2;
          if (CARRY8(uVar19,uVar19)) {
            sVar26 = 0xffffffffffffffff;
          }
                    /* try { // try from 0090d578 to 0090d57f has its CatchHandler @ 0090eb0c */
          local_b0 = (void *)thunk_FUN_0068b3fc(sVar26);
          memset(local_b0,0,sVar26);
          lVar20 = lVar16 + -1;
          if (2 < (int)uVar7) {
            lVar46 = lVar20;
            if (lVar20 < 3) {
              lVar46 = 2;
            }
            lVar46 = lVar46 + -1;
            lVar27 = 0;
            do {
              pbVar6 = (byte *)(lVar40 + uVar44 + (long)(iVar23 + 2) + uVar47 + lVar27);
              pbVar1 = (byte *)(lVar40 + (long)iVar23 + uVar44 + uVar47 + lVar27);
              bVar9 = *(byte *)(lVar40 + uVar44 + (long)(iVar23 << 1) + uVar47 + 1 + lVar27);
              bVar8 = *(byte *)(lVar18 + lVar27 + 1);
              lVar21 = lVar27 * 2;
              lVar27 = lVar27 + 1;
              sVar53 = (short)((int)((uint)*pbVar6 - (uint)*pbVar1) >> 1);
              *(short *)((long)local_a8 + lVar21 + 2) = sVar53 * sVar53;
              sVar54 = (short)((int)((uint)bVar9 - (uint)bVar8) >> 1);
              *(short *)((long)local_a8 + lVar21 + lVar16 * 2 + 2) = sVar54 * sVar54;
              *(short *)((long)local_a8 + lVar21 + lVar16 * 4 + 2) = sVar54 * sVar53;
            } while (lVar46 != lVar27);
            lVar40 = 0;
            do {
              iVar67 = (int)lVar40;
              iVar71 = iVar23 * 2 + iVar67;
              lVar27 = lVar40 * 2;
              lVar40 = lVar40 + 1;
              sVar53 = (short)((int)((uint)*(byte *)(lVar18 + (iVar23 * 3 + 1 + iVar67)) -
                                    (uint)*(byte *)(lVar18 + (iVar23 + 1 + iVar67))) >> 1);
              sVar54 = (short)((int)((uint)*(byte *)(lVar18 + (iVar71 + 2)) -
                                    (uint)*(byte *)(lVar18 + iVar71)) >> 1);
              *(short *)((long)local_a8 + lVar27 + lVar16 * 6 + 2) = sVar54 * sVar54;
              *(short *)((long)local_a8 + lVar27 + lVar16 * 8 + 2) = sVar53 * sVar53;
              *(short *)((long)local_a8 + lVar27 + lVar16 * 10 + 2) = sVar53 * sVar54;
            } while (lVar46 != lVar40);
            lVar40 = 0;
            do {
              iVar67 = (int)lVar40;
              iVar71 = iVar23 * 3 + iVar67;
              lVar27 = lVar40 * 2;
              lVar40 = lVar40 + 1;
              sVar53 = (short)((int)((uint)*(byte *)(lVar18 + (int)((iVar23 << 2 | 1U) + iVar67)) -
                                    (uint)*(byte *)(lVar18 + (iVar23 * 2 + 1 + iVar67))) >> 1);
              sVar54 = (short)((int)((uint)*(byte *)(lVar18 + (iVar71 + 2)) -
                                    (uint)*(byte *)(lVar18 + iVar71)) >> 1);
              *(short *)((long)local_a8 + lVar27 + lVar16 * 0xc + 2) = sVar54 * sVar54;
              *(short *)((long)local_a8 + lVar27 + lVar16 * 0xe + 2) = sVar53 * sVar53;
              *(short *)((long)local_a8 + lVar27 + lVar16 * 0x10 + 2) = sVar53 * sVar54;
            } while (lVar46 != lVar40);
            lVar40 = 0;
            do {
              iVar67 = (int)lVar40;
              iVar71 = iVar23 * 4 + iVar67;
              lVar27 = lVar40 * 2;
              lVar40 = lVar40 + 1;
              sVar53 = (short)((int)((uint)*(byte *)(lVar18 + (iVar23 * 5 + 1 + iVar67)) -
                                    (uint)*(byte *)(lVar18 + (iVar23 * 3 + 1 + iVar67))) >> 1);
              sVar54 = (short)((int)((uint)*(byte *)(lVar18 + (iVar71 + 2)) -
                                    (uint)*(byte *)(lVar18 + iVar71)) >> 1);
              *(short *)((long)local_a8 + lVar27 + lVar16 * 0x12 + 2) = sVar54 * sVar54;
              *(short *)((long)local_a8 + lVar27 + lVar16 * 0x14 + 2) = sVar53 * sVar53;
              *(short *)((long)local_a8 + lVar27 + lVar16 * 0x16 + 2) = sVar53 * sVar54;
            } while (lVar46 != lVar40);
          }
          if (6 < iVar3) {
            lVar40 = lVar16 * 2;
            uVar44 = (ulong)(uVar7 - 3);
            uVar50 = iVar23 << 2 | 1;
            if (lVar20 < 3) {
              lVar20 = 2;
            }
            uVar19 = uVar44 - 3;
            uVar47 = uVar19 & 0xfffffffffffffff8;
            lVar46 = lVar16 * 4;
            iVar71 = 0;
            iVar67 = 0;
            iVar74 = 0;
            iVar73 = iVar23 * 5;
            uVar17 = 5;
            uVar48 = iVar23 * 6 | 1;
            uVar39 = 4;
            local_1c8 = puVar2;
            do {
              if (2 < (int)uVar7) {
                uVar13 = uVar7 * 3 * (uVar39 % 5);
                uVar24 = -(ulong)(uVar13 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar13 << 1;
                lVar27 = 0;
                do {
                  iVar51 = (int)lVar27;
                  lVar21 = lVar27 * 2;
                  lVar27 = lVar27 + 1;
                  sVar53 = (short)((int)((uint)*(byte *)(lVar18 + (int)(uVar48 + iVar51)) -
                                        (uint)*(byte *)(lVar18 + (int)(uVar50 + iVar51))) >> 1);
                  sVar54 = (short)((int)((uint)*(byte *)(lVar18 + (iVar73 + iVar51 + 2)) -
                                        (uint)*(byte *)(lVar18 + (iVar73 + iVar51))) >> 1);
                  *(short *)((long)local_a8 + lVar21 + uVar24 + 2) = sVar54 * sVar54;
                  *(short *)((long)local_a8 + lVar21 + uVar24 + lVar40 + 2) = sVar53 * sVar53;
                  *(short *)((long)local_a8 + lVar21 + uVar24 + lVar46 + 2) = sVar53 * sVar54;
                } while (lVar20 + -1 != lVar27);
              }
              FUN_0090ecac(local_a8,local_b0,uVar7,0,iVar67);
              FUN_0090ecac((void *)((long)local_a8 + lVar40),(void *)((long)local_b0 + lVar40),uVar7
                           ,0,iVar67);
              FUN_0090ecac((void *)((long)local_a8 + lVar40 + lVar40),
                           (void *)((long)local_b0 + lVar40 + lVar40),uVar7,0,iVar67);
              if (6 < (int)uVar7) {
                lVar27 = (long)(int)(((iVar74 + iVar71) % 5) * uVar7);
                if ((param_19 & 1) == 0) {
                  if (uVar19 < 8) {
                    uVar24 = 3;
                  }
                  else {
                    puVar25 = (undefined8 *)((long)local_c0 + lVar27 * 4 + 0x1c);
                    pvVar31 = local_b0;
                    uVar24 = uVar47;
                    do {
                      uVar52 = *(undefined8 *)((long)pvVar31 + 6);
                      uVar59 = *(undefined8 *)((long)pvVar31 + 0xe);
                      uVar63 = *(undefined8 *)((long)pvVar31 + lVar40 + 6);
                      uVar68 = *(undefined8 *)((long)pvVar31 + lVar40 + 0xe);
                      uVar76 = *(undefined8 *)((long)pvVar31 + lVar46 + 6);
                      uVar83 = *(undefined8 *)((long)pvVar31 + lVar46 + 0xe);
                      sVar64 = (short)((ulong)uVar63 >> 0x10);
                      sVar65 = (short)((ulong)uVar63 >> 0x20);
                      sVar66 = (short)((ulong)uVar63 >> 0x30);
                      sVar53 = (short)((ulong)uVar52 >> 0x10);
                      sVar54 = (short)((ulong)uVar52 >> 0x20);
                      sVar56 = (short)((ulong)uVar52 >> 0x30);
                      sVar69 = (short)((ulong)uVar68 >> 0x10);
                      sVar70 = (short)((ulong)uVar68 >> 0x20);
                      sVar72 = (short)((ulong)uVar68 >> 0x30);
                      sVar60 = (short)((ulong)uVar59 >> 0x10);
                      sVar61 = (short)((ulong)uVar59 >> 0x20);
                      sVar62 = (short)((ulong)uVar59 >> 0x30);
                      iVar51 = (int)(short)uVar63 + (int)(short)uVar52;
                      iVar55 = (int)sVar64 + (int)sVar53;
                      iVar57 = (int)sVar65 + (int)sVar54;
                      iVar58 = (int)sVar66 + (int)sVar56;
                      iVar75 = (int)(short)uVar68 + (int)(short)uVar59;
                      iVar79 = (int)sVar69 + (int)sVar60;
                      iVar81 = (int)sVar70 + (int)sVar61;
                      iVar82 = (int)sVar72 + (int)sVar62;
                      sVar77 = (short)((ulong)uVar76 >> 0x10);
                      sVar78 = (short)((ulong)uVar76 >> 0x20);
                      sVar80 = (short)((ulong)uVar76 >> 0x30);
                      sVar84 = (short)((ulong)uVar83 >> 0x10);
                      sVar85 = (short)((ulong)uVar83 >> 0x20);
                      sVar86 = (short)((ulong)uVar83 >> 0x30);
                      uVar24 = uVar24 - 8;
                      pvVar31 = (void *)((long)pvVar31 + 0x10);
                      puVar25[-1] = CONCAT44(((int)sVar66 * (int)sVar56 - (int)sVar80 * (int)sVar80)
                                             - ((uint)(iVar58 * iVar58) >> 4),
                                             ((int)sVar65 * (int)sVar54 - (int)sVar78 * (int)sVar78)
                                             - ((uint)(iVar57 * iVar57) >> 4));
                      puVar25[-2] = CONCAT44(((int)sVar64 * (int)sVar53 - (int)sVar77 * (int)sVar77)
                                             - ((uint)(iVar55 * iVar55) >> 4),
                                             ((int)(short)uVar63 * (int)(short)uVar52 -
                                             (int)(short)uVar76 * (int)(short)uVar76) -
                                             ((uint)(iVar51 * iVar51) >> 4));
                      puVar25[1] = CONCAT44(((int)sVar72 * (int)sVar62 - (int)sVar86 * (int)sVar86)
                                            - ((uint)(iVar82 * iVar82) >> 4),
                                            ((int)sVar70 * (int)sVar61 - (int)sVar85 * (int)sVar85)
                                            - ((uint)(iVar81 * iVar81) >> 4));
                      *puVar25 = CONCAT44(((int)sVar69 * (int)sVar60 - (int)sVar84 * (int)sVar84) -
                                          ((uint)(iVar79 * iVar79) >> 4),
                                          ((int)(short)uVar68 * (int)(short)uVar59 -
                                          (int)(short)uVar83 * (int)(short)uVar83) -
                                          ((uint)(iVar75 * iVar75) >> 4));
                      puVar25 = puVar25 + 4;
                    } while (uVar24 != 0);
                    uVar24 = uVar47 | 3;
                    if (uVar19 == uVar47) goto LAB_0090dbe4;
                  }
                  lVar21 = uVar44 - uVar24;
                  psVar32 = (short *)((long)local_b0 + uVar24 * 2);
                  piVar42 = (int *)((long)local_c0 + (uVar24 + lVar27) * 4);
                  do {
                    lVar21 = lVar21 + -1;
                    iVar51 = (int)psVar32[lVar16] + (int)*psVar32;
                    *piVar42 = ((int)psVar32[lVar16] * (int)*psVar32 -
                               (int)psVar32[lVar16 * 2] * (int)psVar32[lVar16 * 2]) -
                               ((uint)(iVar51 * iVar51) >> 4);
                    psVar32 = psVar32 + 1;
                    piVar42 = piVar42 + 1;
                  } while (lVar21 != 0);
                }
                else {
                  if (uVar19 < 8) {
                    uVar24 = 3;
                  }
                  else {
                    puVar25 = (undefined8 *)((long)local_c0 + lVar27 * 4 + 0x1c);
                    pvVar31 = local_b0;
                    uVar24 = uVar47;
                    do {
                      uVar63 = *(undefined8 *)((long)pvVar31 + lVar46 + 6);
                      uVar68 = *(undefined8 *)((long)pvVar31 + lVar46 + 0xe);
                      uVar52 = *(undefined8 *)((long)pvVar31 + 6);
                      uVar59 = *(undefined8 *)((long)pvVar31 + 0xe);
                      uVar76 = *(undefined8 *)((long)pvVar31 + lVar40 + 6);
                      uVar83 = *(undefined8 *)((long)pvVar31 + lVar40 + 0xe);
                      sVar64 = (short)((ulong)uVar63 >> 0x10);
                      sVar65 = (short)((ulong)uVar63 >> 0x20);
                      sVar66 = (short)((ulong)uVar63 >> 0x30);
                      sVar69 = (short)((ulong)uVar68 >> 0x10);
                      sVar70 = (short)((ulong)uVar68 >> 0x20);
                      sVar72 = (short)((ulong)uVar68 >> 0x30);
                      sVar77 = (short)((ulong)uVar76 >> 0x10);
                      sVar78 = (short)((ulong)uVar76 >> 0x20);
                      sVar80 = (short)((ulong)uVar76 >> 0x30);
                      sVar53 = (short)((ulong)uVar52 >> 0x10);
                      sVar54 = (short)((ulong)uVar52 >> 0x20);
                      sVar56 = (short)((ulong)uVar52 >> 0x30);
                      iVar51 = (int)(short)uVar76 + (int)(short)uVar52;
                      iVar55 = (int)sVar77 + (int)sVar53;
                      iVar57 = (int)sVar78 + (int)sVar54;
                      iVar58 = (int)sVar80 + (int)sVar56;
                      sVar84 = (short)((ulong)uVar83 >> 0x10);
                      sVar85 = (short)((ulong)uVar83 >> 0x20);
                      sVar86 = (short)((ulong)uVar83 >> 0x30);
                      sVar60 = (short)((ulong)uVar59 >> 0x10);
                      sVar61 = (short)((ulong)uVar59 >> 0x20);
                      sVar62 = (short)((ulong)uVar59 >> 0x30);
                      iVar75 = (int)(short)uVar83 + (int)(short)uVar59;
                      iVar79 = (int)sVar84 + (int)sVar60;
                      iVar81 = (int)sVar85 + (int)sVar61;
                      iVar82 = (int)sVar86 + (int)sVar62;
                      uVar24 = uVar24 - 8;
                      pvVar31 = (void *)((long)pvVar31 + 0x10);
                      puVar25[-1] = CONCAT44(((int)sVar66 * (int)sVar66 - (int)sVar80 * (int)sVar56)
                                             + ((uint)(iVar58 * iVar58) >> 4),
                                             ((int)sVar65 * (int)sVar65 - (int)sVar78 * (int)sVar54)
                                             + ((uint)(iVar57 * iVar57) >> 4));
                      puVar25[-2] = CONCAT44(((int)sVar64 * (int)sVar64 - (int)sVar77 * (int)sVar53)
                                             + ((uint)(iVar55 * iVar55) >> 4),
                                             ((int)(short)uVar63 * (int)(short)uVar63 -
                                             (int)(short)uVar76 * (int)(short)uVar52) +
                                             ((uint)(iVar51 * iVar51) >> 4));
                      puVar25[1] = CONCAT44(((int)sVar72 * (int)sVar72 - (int)sVar86 * (int)sVar62)
                                            + ((uint)(iVar82 * iVar82) >> 4),
                                            ((int)sVar70 * (int)sVar70 - (int)sVar85 * (int)sVar61)
                                            + ((uint)(iVar81 * iVar81) >> 4));
                      *puVar25 = CONCAT44(((int)sVar69 * (int)sVar69 - (int)sVar84 * (int)sVar60) +
                                          ((uint)(iVar79 * iVar79) >> 4),
                                          ((int)(short)uVar68 * (int)(short)uVar68 -
                                          (int)(short)uVar83 * (int)(short)uVar59) +
                                          ((uint)(iVar75 * iVar75) >> 4));
                      puVar25 = puVar25 + 4;
                    } while (uVar24 != 0);
                    uVar24 = uVar47 | 3;
                    if (uVar19 == uVar47) goto LAB_0090dbe4;
                  }
                  lVar21 = uVar44 - uVar24;
                  psVar32 = (short *)((long)local_b0 + uVar24 * 2);
                  piVar42 = (int *)((long)local_c0 + (uVar24 + lVar27) * 4);
                  do {
                    sVar53 = *psVar32;
                    psVar33 = psVar32 + lVar16;
                    psVar34 = psVar32 + lVar16 * 2;
                    lVar21 = lVar21 + -1;
                    psVar32 = psVar32 + 1;
                    iVar51 = (int)*psVar33 + (int)sVar53;
                    *piVar42 = ((int)*psVar34 * (int)*psVar34 - (int)*psVar33 * (int)sVar53) +
                               ((uint)(iVar51 * iVar51) >> 4);
                    piVar42 = piVar42 + 1;
                  } while (lVar21 != 0);
                }
              }
LAB_0090dbe4:
              iVar51 = iVar74 + 1;
              if (iVar74 + 1 == 5) {
                if (((int)uVar7 < 0xb) || (uVar17 < 9)) {
                  iVar71 = iVar71 + 1;
                  iVar51 = 4;
                }
                else {
                  iVar55 = iVar71 + 1;
                  uVar13 = (iVar71 % 5) * uVar7;
                  uVar14 = (iVar55 % 5) * uVar7;
                  uVar15 = ((iVar71 + 2) % 5) * uVar7;
                  uVar11 = ((iVar71 + 3) % 5) * uVar7;
                  uVar12 = ((iVar71 + 4) % 5) * uVar7;
                  lVar27 = (-(ulong)(uVar13 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar13 << 2) +
                           0x1c;
                  lVar21 = (-(ulong)(uVar14 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar14 << 2) +
                           0x1c;
                  lVar43 = (-(ulong)(uVar12 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar12 << 2) +
                           0x1c;
                  lVar22 = (-(ulong)(uVar11 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar11 << 2) +
                           0x1c;
                  lVar28 = (-(ulong)(uVar15 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar15 << 2) +
                           0x1c;
                  uVar24 = 5;
                  do {
                    iVar71 = *(int *)((long)local_c0 + lVar28 + -8);
                    if (((((((int)param_17 < iVar71) &&
                           (*(int *)((long)local_c0 + lVar27 + -0x10) < iVar71)) &&
                          (*(int *)((long)local_c0 + lVar27 + -0xc) < iVar71)) &&
                         (((*(int *)((long)local_c0 + lVar27 + -4) < iVar71 &&
                           (*(int *)((long)local_c0 + lVar27) < iVar71)) &&
                          ((*(int *)((long)local_c0 + lVar27 + -8) < iVar71 &&
                           ((*(int *)((long)local_c0 + lVar21 + -0x10) < iVar71 &&
                            (*(int *)((long)local_c0 + lVar21 + -0xc) < iVar71)))))))) &&
                        (((*(int *)((long)local_c0 + lVar21 + -4) < iVar71 &&
                          ((((*(int *)((long)local_c0 + lVar21) < iVar71 &&
                             (*(int *)((long)local_c0 + lVar21 + -8) < iVar71)) &&
                            (*(int *)((long)local_c0 + lVar28 + -0x10) < iVar71)) &&
                           ((*(int *)((long)local_c0 + lVar28 + -0xc) < iVar71 &&
                            (*(int *)((long)local_c0 + lVar28 + -4) < iVar71)))))) &&
                         (((*(int *)((long)local_c0 + lVar28) < iVar71 &&
                           ((*(int *)((long)local_c0 + lVar22 + -0x10) < iVar71 &&
                            (*(int *)((long)local_c0 + lVar22 + -0xc) < iVar71)))) &&
                          (*(int *)((long)local_c0 + lVar22 + -4) < iVar71)))))) &&
                       ((((*(int *)((long)local_c0 + lVar22) < iVar71 &&
                          (*(int *)((long)local_c0 + lVar22 + -8) < iVar71)) &&
                         (*(int *)((long)local_c0 + lVar43 + -0x10) < iVar71)) &&
                        (((*(int *)((long)local_c0 + lVar43 + -0xc) < iVar71 &&
                          (*(int *)((long)local_c0 + lVar43 + -4) < iVar71)) &&
                         ((*(int *)((long)local_c0 + lVar43) < iVar71 &&
                          (*(int *)((long)local_c0 + lVar43 + -8) < iVar71)))))))) {
                      *local_1c8 = (int)uVar24;
                      local_1c8[1] = uVar17 - 4;
                      *local_1a8 = iVar71;
                      uVar13 = *(int *)(param_16 + lVar37) + 1;
                      *(uint *)(param_16 + lVar37) = uVar13;
                      if (uVar10 <= uVar13) goto LAB_0090d3b0;
                      local_1c8 = local_1c8 + 2;
                      local_1a8 = local_1a8 + 1;
                    }
                    uVar24 = uVar24 + 1;
                    lVar27 = lVar27 + 4;
                    lVar21 = lVar21 + 4;
                    lVar43 = lVar43 + 4;
                    lVar22 = lVar22 + 4;
                    lVar28 = lVar28 + 4;
                    iVar71 = iVar55;
                    iVar51 = iVar74;
                  } while (uVar7 - 5 != uVar24);
                }
              }
              iVar74 = iVar51;
              iVar67 = iVar67 + 1;
              uVar17 = uVar17 + 1;
              uVar39 = uVar39 + 1;
              uVar50 = uVar50 + iVar23;
              uVar48 = uVar48 + iVar23;
              iVar73 = iVar73 + iVar23;
            } while (iVar67 != iVar3 + -6);
          }
        }
        else {
          puVar45 = (uint *)(param_5 + lVar49 * 0x14 + 0x10);
          if (*puVar45 < 0x11) goto LAB_0090d4f0;
          uVar50 = *puVar45 >> 4;
          lVar16 = *(long *)(param_1 + 0x10);
          uVar24 = *(long *)(param_1 + 0x18) - lVar16;
          uVar7 = uVar7 >> 4;
          uVar30 = (ulong)uVar7;
          uVar19 = uVar50 * uVar30;
          if (uVar19 < uVar24 || uVar19 - uVar24 == 0) {
            if (uVar19 < uVar24) {
              *(ulong *)(param_1 + 0x18) = lVar16 + uVar19;
            }
          }
          else {
            FUN_0075a96c(plVar4,uVar19 - uVar24);
            lVar16 = *plVar4;
          }
          FUN_01764f18(lVar18,*puVar41,*puVar45,*piVar42,lVar16,uVar30,(ulong)uVar50,uVar30);
          uVar10 = *(uint *)(param_10 + lVar49 * 4);
          if ((int)uVar10 < 1) goto LAB_0090eae4;
          lVar16 = (long)*piVar42;
          uVar17 = *puVar41;
          uVar19 = (ulong)uVar17;
          uVar39 = *puVar45;
          lVar46 = (long)(int)uVar17;
          lVar20 = *plVar4;
          sVar26 = lVar46 * 0x14;
          if ((ulong)(lVar46 * 5) >> 0x3e != 0) {
            sVar26 = 0xffffffffffffffff;
          }
          local_c0 = (void *)thunk_FUN_0068b3fc(sVar26);
          memset(local_c0,0,sVar26);
          uVar24 = (ulong)(int)(uVar17 * 0xf);
          sVar26 = uVar24 * 2;
          if (CARRY8(uVar24,uVar24)) {
            sVar26 = 0xffffffffffffffff;
          }
                    /* try { // try from 0090df70 to 0090df77 has its CatchHandler @ 0090eb08 */
          local_a8 = (void *)thunk_FUN_0068b3fc(sVar26);
          memset(local_a8,0,sVar26);
          uVar24 = (ulong)(int)(uVar17 * 3);
          sVar26 = uVar24 * 2;
          if (CARRY8(uVar24,uVar24)) {
            sVar26 = 0xffffffffffffffff;
          }
                    /* try { // try from 0090df9c to 0090dfa3 has its CatchHandler @ 0090eb04 */
          local_b0 = (void *)thunk_FUN_0068b3fc(sVar26);
          memset(local_b0,0,sVar26);
          if (2 < (int)uVar17) {
            lVar27 = 0;
            lVar21 = (ulong)(uVar17 - 1) - 1;
            do {
              pbVar6 = (byte *)(lVar40 + lVar16 + uVar44 + uVar47 + 2 + lVar27);
              bVar9 = *(byte *)(lVar40 + uVar44 + lVar16 * 2 + uVar47 + 1 + lVar27);
              bVar8 = *(byte *)(lVar18 + lVar27 + 1);
              iVar23 = (int)lVar27;
              sVar53 = (short)((int)((uint)*pbVar6 - (uint)pbVar6[-2]) >> 1);
              *(short *)((long)local_a8 + lVar27 * 2 + 2) = sVar53 * sVar53;
              lVar27 = lVar27 + 1;
              sVar54 = (short)((int)((uint)bVar9 - (uint)bVar8) >> 1);
              *(short *)((long)local_a8 + (long)(int)(uVar17 + 1 + iVar23) * 2) = sVar54 * sVar54;
              *(short *)((long)local_a8 + (long)(int)((uVar17 << 1 | 1) + iVar23) * 2) =
                   sVar54 * sVar53;
            } while (lVar21 != lVar27);
            lVar18 = 0;
            do {
              pbVar6 = (byte *)(lVar40 + lVar16 * 2 + uVar44 + uVar47 + 2 + lVar18);
              bVar8 = *(byte *)(lVar40 + 1 + lVar16 * 3 + uVar44 + uVar47 + lVar18);
              bVar9 = *(byte *)(lVar40 + 1 + lVar16 + uVar44 + uVar47 + lVar18);
              sVar53 = (short)((int)((uint)*pbVar6 - (uint)pbVar6[-2]) >> 1);
              iVar23 = (int)lVar18;
              *(short *)((long)local_a8 + lVar18 * 2 + uVar19 * 6 + 2) = sVar53 * sVar53;
              lVar18 = lVar18 + 1;
              sVar54 = (short)((int)((uint)bVar8 - (uint)bVar9) >> 1);
              *(short *)((long)local_a8 + (long)(int)((uVar17 << 2 | 1) + iVar23) * 2) =
                   sVar54 * sVar54;
              *(short *)((long)local_a8 + (long)(int)(uVar17 * 5 + 1 + iVar23) * 2) =
                   sVar54 * sVar53;
            } while (lVar21 != lVar18);
            lVar18 = 0;
            do {
              pbVar6 = (byte *)(lVar40 + lVar16 * 3 + uVar44 + uVar47 + 2 + lVar18);
              bVar8 = *(byte *)(lVar40 + 1 + uVar44 + lVar16 * 4 + uVar47 + lVar18);
              bVar9 = *(byte *)(lVar40 + 1 + lVar16 * 2 + uVar44 + uVar47 + lVar18);
              sVar53 = (short)((int)((uint)*pbVar6 - (uint)pbVar6[-2]) >> 1);
              iVar23 = (int)lVar18;
              *(short *)((long)local_a8 + lVar18 * 2 + uVar19 * 0xc + 2) = sVar53 * sVar53;
              lVar18 = lVar18 + 1;
              sVar54 = (short)((int)((uint)bVar8 - (uint)bVar9) >> 1);
              *(short *)((long)local_a8 + (long)(int)(uVar17 * 7 + 1 + iVar23) * 2) =
                   sVar54 * sVar54;
              *(short *)((long)local_a8 + (long)(int)((uVar17 << 3 | 1) + iVar23) * 2) =
                   sVar54 * sVar53;
            } while (lVar21 != lVar18);
            lVar18 = 0;
            do {
              pbVar6 = (byte *)(lVar40 + lVar16 * 4 + uVar44 + uVar47 + 2 + lVar18);
              bVar8 = *(byte *)(lVar40 + 1 + lVar16 * 5 + uVar44 + uVar47 + lVar18);
              bVar9 = *(byte *)(lVar40 + 1 + lVar16 * 3 + uVar44 + uVar47 + lVar18);
              sVar53 = (short)((int)((uint)*pbVar6 - (uint)pbVar6[-2]) >> 1);
              iVar23 = (int)lVar18;
              *(short *)((long)local_a8 + lVar18 * 2 + uVar19 * 0x12 + 2) = sVar53 * sVar53;
              lVar18 = lVar18 + 1;
              sVar54 = (short)((int)((uint)bVar8 - (uint)bVar9) >> 1);
              *(short *)((long)local_a8 + (long)(int)((uVar17 * 10 | 1) + iVar23) * 2) =
                   sVar54 * sVar54;
              *(short *)((long)local_a8 + (long)(int)(uVar17 * 0xb + 1 + iVar23) * 2) =
                   sVar54 * sVar53;
            } while (lVar21 != lVar18);
            lVar18 = 0;
            do {
              pbVar6 = (byte *)(lVar40 + lVar16 * 5 + uVar44 + uVar47 + 2 + lVar18);
              bVar8 = *(byte *)(lVar40 + 1 + uVar44 + lVar16 * 6 + uVar47 + lVar18);
              bVar9 = *(byte *)(lVar40 + 1 + lVar16 * 4 + uVar44 + uVar47 + lVar18);
              sVar53 = (short)((int)((uint)*pbVar6 - (uint)pbVar6[-2]) >> 1);
              iVar23 = (int)lVar18;
              *(short *)((long)local_a8 + lVar18 * 2 + uVar19 * 0x18 + 2) = sVar53 * sVar53;
              lVar18 = lVar18 + 1;
              sVar54 = (short)((int)((uint)bVar8 - (uint)bVar9) >> 1);
              *(short *)((long)local_a8 + (long)(int)(uVar17 * 0xd + 1 + iVar23) * 2) =
                   sVar54 * sVar54;
              *(short *)((long)local_a8 + (long)(int)((uVar17 * 0xe | 1) + iVar23) * 2) =
                   sVar54 * sVar53;
            } while (lVar21 != lVar18);
          }
          if (6 < (int)uVar39) {
            lVar18 = (long)(int)uVar39 + -1;
            uVar19 = (ulong)(uVar17 - 3);
            if (lVar18 < 7) {
              lVar18 = 6;
            }
            uVar30 = uVar19 - 3;
            lVar27 = lVar40 + 1 + lVar16 * 7 + uVar44 + uVar47;
            local_90 = 5;
            lVar43 = lVar46 * 2;
            uVar24 = uVar30 & 0xfffffffffffffffc;
            iVar23 = 0;
            local_94 = 0x11;
            lVar21 = lVar40 + 1 + lVar16 * 5 + uVar44 + uVar47;
            lVar40 = lVar40 + uVar44 + lVar16 * 6 + uVar47 + 2;
            iVar3 = 0;
            local_84 = 0;
            local_a0 = 0x10;
            local_1f0 = puVar2;
            do {
              FUN_0090ecac(local_a8,local_b0,uVar17,0,iVar23);
              FUN_0090ecac(local_a8,local_b0,uVar17,1,iVar23);
              FUN_0090ecac(local_a8,local_b0,uVar17,2,iVar23);
              if (6 < (int)uVar17) {
                lVar22 = (long)(int)(((local_84 + iVar3) % 5) * uVar17);
                if ((param_19 & 1) == 0) {
                  if (uVar30 < 4) {
                    uVar44 = 3;
                  }
                  else {
                    puVar29 = (undefined8 *)((long)local_c0 + lVar22 * 4 + 0xc);
                    uVar44 = uVar24;
                    puVar25 = (undefined8 *)((long)local_b0 + 6);
                    do {
                      uVar52 = *puVar25;
                      uVar59 = *(undefined8 *)((long)puVar25 + lVar43);
                      uVar63 = *(undefined8 *)((long)puVar25 + lVar46 * 4);
                      uVar44 = uVar44 - 4;
                      puVar25 = puVar25 + 1;
                      sVar60 = (short)((ulong)uVar59 >> 0x10);
                      sVar61 = (short)((ulong)uVar59 >> 0x20);
                      sVar62 = (short)((ulong)uVar59 >> 0x30);
                      sVar53 = (short)((ulong)uVar52 >> 0x10);
                      sVar54 = (short)((ulong)uVar52 >> 0x20);
                      sVar56 = (short)((ulong)uVar52 >> 0x30);
                      iVar67 = (int)(short)uVar59 + (int)(short)uVar52;
                      iVar71 = (int)sVar60 + (int)sVar53;
                      iVar73 = (int)sVar61 + (int)sVar54;
                      iVar74 = (int)sVar62 + (int)sVar56;
                      sVar64 = (short)((ulong)uVar63 >> 0x10);
                      sVar65 = (short)((ulong)uVar63 >> 0x20);
                      sVar66 = (short)((ulong)uVar63 >> 0x30);
                      puVar29[1] = CONCAT44(((int)sVar62 * (int)sVar56 - (int)sVar66 * (int)sVar66)
                                            - ((uint)(iVar74 * iVar74) >> 4),
                                            ((int)sVar61 * (int)sVar54 - (int)sVar65 * (int)sVar65)
                                            - ((uint)(iVar73 * iVar73) >> 4));
                      *puVar29 = CONCAT44(((int)sVar60 * (int)sVar53 - (int)sVar64 * (int)sVar64) -
                                          ((uint)(iVar71 * iVar71) >> 4),
                                          ((int)(short)uVar59 * (int)(short)uVar52 -
                                          (int)(short)uVar63 * (int)(short)uVar63) -
                                          ((uint)(iVar67 * iVar67) >> 4));
                      puVar29 = puVar29 + 2;
                    } while (uVar44 != 0);
                    uVar44 = uVar30 | 3;
                    if (uVar30 == uVar24) goto LAB_0090e650;
                  }
                  lVar28 = uVar19 - uVar44;
                  piVar42 = (int *)((long)local_c0 + (uVar44 + lVar22) * 4);
                  psVar32 = (short *)((long)local_b0 + (lVar43 + uVar44) * 2);
                  psVar33 = (short *)((long)local_b0 + (lVar46 + uVar44) * 2);
                  psVar34 = (short *)((long)local_b0 + uVar44 * 2);
                  do {
                    lVar28 = lVar28 + -1;
                    iVar67 = (int)*psVar33 + (int)*psVar34;
                    *piVar42 = ((int)*psVar33 * (int)*psVar34 - (int)*psVar32 * (int)*psVar32) -
                               ((uint)(iVar67 * iVar67) >> 4);
                    piVar42 = piVar42 + 1;
                    psVar32 = psVar32 + 1;
                    psVar33 = psVar33 + 1;
                    psVar34 = psVar34 + 1;
                  } while (lVar28 != 0);
                }
                else {
                  if (uVar30 < 4) {
                    uVar44 = 3;
                  }
                  else {
                    puVar29 = (undefined8 *)((long)local_c0 + lVar22 * 4 + 0xc);
                    uVar44 = uVar24;
                    puVar25 = (undefined8 *)((long)local_b0 + 6);
                    do {
                      uVar52 = *puVar25;
                      uVar59 = *(undefined8 *)((long)puVar25 + lVar46 * 4);
                      uVar63 = *(undefined8 *)((long)puVar25 + lVar43);
                      uVar44 = uVar44 - 4;
                      puVar25 = puVar25 + 1;
                      sVar60 = (short)((ulong)uVar59 >> 0x10);
                      sVar61 = (short)((ulong)uVar59 >> 0x20);
                      sVar62 = (short)((ulong)uVar59 >> 0x30);
                      sVar64 = (short)((ulong)uVar63 >> 0x10);
                      sVar65 = (short)((ulong)uVar63 >> 0x20);
                      sVar66 = (short)((ulong)uVar63 >> 0x30);
                      sVar53 = (short)((ulong)uVar52 >> 0x10);
                      sVar54 = (short)((ulong)uVar52 >> 0x20);
                      sVar56 = (short)((ulong)uVar52 >> 0x30);
                      iVar67 = (int)(short)uVar63 + (int)(short)uVar52;
                      iVar71 = (int)sVar64 + (int)sVar53;
                      iVar73 = (int)sVar65 + (int)sVar54;
                      iVar74 = (int)sVar66 + (int)sVar56;
                      puVar29[1] = CONCAT44(((int)sVar62 * (int)sVar62 - (int)sVar66 * (int)sVar56)
                                            + ((uint)(iVar74 * iVar74) >> 4),
                                            ((int)sVar61 * (int)sVar61 - (int)sVar65 * (int)sVar54)
                                            + ((uint)(iVar73 * iVar73) >> 4));
                      *puVar29 = CONCAT44(((int)sVar60 * (int)sVar60 - (int)sVar64 * (int)sVar53) +
                                          ((uint)(iVar71 * iVar71) >> 4),
                                          ((int)(short)uVar59 * (int)(short)uVar59 -
                                          (int)(short)uVar63 * (int)(short)uVar52) +
                                          ((uint)(iVar67 * iVar67) >> 4));
                      puVar29 = puVar29 + 2;
                    } while (uVar44 != 0);
                    uVar44 = uVar30 | 3;
                    if (uVar30 == uVar24) goto LAB_0090e650;
                  }
                  lVar28 = uVar19 - uVar44;
                  piVar42 = (int *)((long)local_c0 + (uVar44 + lVar22) * 4);
                  psVar32 = (short *)((long)local_b0 + (lVar43 + uVar44) * 2);
                  psVar33 = (short *)((long)local_b0 + (lVar46 + uVar44) * 2);
                  psVar34 = (short *)((long)local_b0 + uVar44 * 2);
                  do {
                    lVar28 = lVar28 + -1;
                    iVar67 = (int)*psVar33 + (int)*psVar34;
                    *piVar42 = ((int)*psVar32 * (int)*psVar32 - (int)*psVar33 * (int)*psVar34) +
                               ((uint)(iVar67 * iVar67) >> 4);
                    piVar42 = piVar42 + 1;
                    psVar32 = psVar32 + 1;
                    psVar33 = psVar33 + 1;
                    psVar34 = psVar34 + 1;
                  } while (lVar28 != 0);
                }
              }
LAB_0090e650:
              iVar67 = local_84 + 1;
              if (iVar67 == 5) {
                if ((8 < local_90) && (10 < (int)uVar17)) {
                  iVar71 = (int)local_90 + -4;
                  iVar67 = iVar71 >> 4;
                  uVar39 = (iVar3 % 5) * uVar17;
                  if ((int)uVar50 <= iVar67) {
                    iVar67 = uVar50 - 1;
                  }
                  uVar48 = ((iVar3 + 1) % 5) * uVar17;
                  uVar13 = ((iVar3 + 2) % 5) * uVar17;
                  uVar14 = ((iVar3 + 3) % 5) * uVar17;
                  uVar15 = ((iVar3 + 4) % 5) * uVar17;
                  lVar22 = (-(ulong)(uVar39 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar39 << 2) +
                           0x1c;
                  lVar28 = (-(ulong)(uVar15 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar15 << 2) +
                           0x1c;
                  lVar35 = (-(ulong)(uVar14 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar14 << 2) +
                           0x1c;
                  lVar36 = (-(ulong)(uVar13 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar13 << 2) +
                           0x1c;
                  lVar38 = (-(ulong)(uVar48 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar48 << 2) +
                           0x1c;
                  uVar44 = 5;
                  do {
                    uVar39 = param_17;
                    if (lVar20 != 0) {
                      uVar48 = (uint)(uVar44 >> 4) & 0xfffffff;
                      if (uVar7 <= uVar48) {
                        uVar48 = uVar7 - 1;
                      }
                      bVar8 = *(byte *)(lVar20 + (int)(uVar48 + iVar67 * uVar7));
                      if ((int)param_17 <= (int)(uint)bVar8) {
                        uVar39 = (uint)bVar8;
                      }
                    }
                    iVar73 = *(int *)((long)local_c0 + lVar36 + -8);
                    if (((((((((int)uVar39 < iVar73) &&
                             (*(int *)((long)local_c0 + lVar22 + -0x10) < iVar73)) &&
                            (*(int *)((long)local_c0 + lVar22 + -0xc) < iVar73)) &&
                           (((*(int *)((long)local_c0 + lVar22 + -8) < iVar73 &&
                             (*(int *)((long)local_c0 + lVar22 + -4) < iVar73)) &&
                            ((*(int *)((long)local_c0 + lVar22) < iVar73 &&
                             ((*(int *)((long)local_c0 + lVar38 + -0x10) < iVar73 &&
                              (*(int *)((long)local_c0 + lVar38 + -0xc) < iVar73)))))))) &&
                          (*(int *)((long)local_c0 + lVar38 + -8) < iVar73)) &&
                         ((((((*(int *)((long)local_c0 + lVar38 + -4) < iVar73 &&
                              (*(int *)((long)local_c0 + lVar38) < iVar73)) &&
                             (*(int *)((long)local_c0 + lVar36 + -0x10) < iVar73)) &&
                            ((*(int *)((long)local_c0 + lVar36 + -0xc) < iVar73 &&
                             (*(int *)((long)local_c0 + lVar36 + -4) < iVar73)))) &&
                           (*(int *)((long)local_c0 + lVar36) < iVar73)) &&
                          ((*(int *)((long)local_c0 + lVar35 + -0x10) < iVar73 &&
                           (*(int *)((long)local_c0 + lVar35 + -0xc) < iVar73)))))) &&
                        (((*(int *)((long)local_c0 + lVar35 + -8) < iVar73 &&
                          (((*(int *)((long)local_c0 + lVar35 + -4) < iVar73 &&
                            (*(int *)((long)local_c0 + lVar35) < iVar73)) &&
                           (*(int *)((long)local_c0 + lVar28 + -0x10) < iVar73)))) &&
                         (((*(int *)((long)local_c0 + lVar28 + -0xc) < iVar73 &&
                           (*(int *)((long)local_c0 + lVar28 + -8) < iVar73)) &&
                          (*(int *)((long)local_c0 + lVar28 + -4) < iVar73)))))) &&
                       (*(int *)((long)local_c0 + lVar28) < iVar73)) {
                      *local_1f0 = (int)uVar44;
                      local_1f0[1] = iVar71;
                      *local_1a8 = iVar73;
                      local_1f0 = local_1f0 + 2;
                      *(int *)(param_16 + lVar37) = *(int *)(param_16 + lVar37) + 1;
                      local_1a8 = local_1a8 + 1;
                    }
                    if ((int)uVar10 <= *(int *)(param_16 + lVar49 * 4)) goto LAB_0090d3b0;
                    uVar44 = uVar44 + 1;
                    lVar22 = lVar22 + 4;
                    lVar28 = lVar28 + 4;
                    lVar35 = lVar35 + 4;
                    lVar36 = lVar36 + 4;
                    lVar38 = lVar38 + 4;
                  } while (uVar17 - 5 != uVar44);
                }
                iVar3 = iVar3 + 1;
                iVar67 = local_84;
              }
              if (local_90 == lVar18 - 1U) break;
              if (2 < (int)uVar17) {
                iVar73 = (int)((local_90 & 0xffffffff) / 5);
                iVar74 = (int)((local_90 & 0xffffffff) / 5);
                iVar71 = iVar73 * 0x10 - iVar74;
                lVar22 = 0;
                do {
                  bVar8 = *(byte *)(lVar27 + lVar22);
                  bVar9 = *(byte *)(lVar21 + lVar22);
                  sVar53 = (short)((int)((uint)*(byte *)(lVar40 + lVar22) -
                                        (uint)((byte *)(lVar40 + lVar22))[-2]) >> 1);
                  iVar51 = (int)lVar22;
                  *(short *)((long)local_a8 +
                            lVar22 * 2 +
                            (long)(int)(uVar17 * 3 * ((int)local_90 - (iVar74 + iVar73 * 4))) * 2 +
                            2) = sVar53 * sVar53;
                  lVar22 = lVar22 + 1;
                  sVar54 = (short)((int)((uint)bVar8 - (uint)bVar9) >> 1);
                  *(short *)((long)local_a8 +
                            (long)(int)(uVar17 * (local_a0 - iVar71) + 1 + iVar51) * 2) =
                       sVar54 * sVar54;
                  *(short *)((long)local_a8 +
                            (long)(int)(uVar17 * (local_94 - iVar71) + 1 + iVar51) * 2) =
                       sVar54 * sVar53;
                } while ((ulong)(uVar17 - 1) - 1 != lVar22);
              }
              local_90 = local_90 + 1;
              local_94 = local_94 + 3;
              local_a0 = local_a0 + 3;
              iVar23 = iVar23 + 1;
              lVar21 = lVar21 + lVar16;
              lVar27 = lVar27 + lVar16;
              lVar40 = lVar40 + lVar16;
              local_84 = iVar67;
            } while( true );
          }
        }
LAB_0090d3b0:
        free(local_b0);
        free(local_a8);
        free(local_c0);
        FUN_009356d4(param_1,puVar2,*(undefined4 *)(param_16 + lVar49 * 4),*(uint *)(lVar5 + 4),
                     *(int *)(lVar5 + 8));
      }
      lVar49 = lVar49 + 1;
    } while (lVar49 != param_4);
  }
  return;
}


// ==== 0090eb30  FUN_0090eb30  size=40

void FUN_0090eb30(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[2];
  *param_1 = (long)(PTR_DAT_0199a9f8 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[3] = (long)__ptr;
    free(__ptr);
    return;
  }
  return;
}


// ==== 0090eb58  FUN_0090eb58  size=52

void FUN_0090eb58(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[2];
  *param_1 = (long)(PTR_DAT_0199a9f8 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[3] = (long)__ptr;
    free(__ptr);
  }
  free(param_1);
  return;
}


// ==== 0090ebc4  FUN_0090ebc4  size=232

undefined8 FUN_0090ebc4(void)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  undefined8 local_20;
  undefined8 uStack_18;
  
  puVar2 = PTR_DAT_0199a5f8;
  if (((*PTR_DAT_0199a5f0 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_0199a5f0), iVar3 != 0)) {
    *(undefined8 *)puVar2 = 0;
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    __cxa_atexit(PTR_FUN_0199a600,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199a5f0);
  }
  piVar4 = *(int **)puVar2;
  piVar1 = *(int **)(puVar2 + 8);
  if (piVar4 == piVar1) {
LAB_0090ec10:
    if (piVar4 != piVar1) goto LAB_0090ec50;
  }
  else {
    do {
      if ((*piVar4 == 0) && (piVar4[1] == 0)) goto LAB_0090ec10;
      piVar4 = piVar4 + 4;
    } while (piVar1 != piVar4);
  }
  local_20 = 0;
  uStack_18 = 0;
  if (piVar1 < *(int **)(puVar2 + 0x10)) {
    piVar4 = piVar1 + 4;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[0] = 0;
    piVar1[1] = 0;
    *(int **)(puVar2 + 8) = piVar4;
  }
  else {
    FUN_00732258(puVar2,&local_20);
    piVar4 = *(int **)(puVar2 + 8);
  }
  piVar4 = piVar4 + -4;
LAB_0090ec50:
  *(undefined **)(piVar4 + 2) = PTR_FUN_0199aa10;
  return 1;
}


