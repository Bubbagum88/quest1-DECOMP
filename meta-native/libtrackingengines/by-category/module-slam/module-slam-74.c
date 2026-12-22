// module-slam part 74 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00a433b8  FUN_00a433b8  [none]
//   00a438a0  FUN_00a438a0  [none]
//   00a43b8c  FUN_00a43b8c  [none]
//   00a43ed4  FUN_00a43ed4  [none]
//   00a4461c  FUN_00a4461c  [none]
//   00a44a94  FUN_00a44a94  [none]
//   00a44eec  FUN_00a44eec  [none]
//   00a4508c  FUN_00a4508c  [none]
//   00a45424  FUN_00a45424  [none]
//   00a45640  FUN_00a45640  [none]
//   00a4585c  FUN_00a4585c  [none]
//   00a45950  FUN_00a45950  [none]
//   00a45a08  FUN_00a45a08  [none]
//   00a45bb0  FUN_00a45bb0  [none]
//   00a45f3c  FUN_00a45f3c  [none]
//   00a46160  FUN_00a46160  [none]
//   00a46384  FUN_00a46384  [none]
//   00a464bc  FUN_00a464bc  [none]
//   00a46728  FUN_00a46728  [none]
//   00a468ac  FUN_00a468ac  [none]
//   00a46a30  FUN_00a46a30  [none]
//   00a46c30  FUN_00a46c30  [none]
//   00a46d9c  FUN_00a46d9c  [none]
//   00a46fd8  FUN_00a46fd8  [none]
//   00a471a4  FUN_00a471a4  [none]
//   00a474b8  FUN_00a474b8  [none]
//   00a476cc  FUN_00a476cc  [none]
//   00a476fc  FUN_00a476fc  [none]
//   00a47718  FUN_00a47718  [none]
//   00a47728  FUN_00a47728  [none]
//   00a47770  FUN_00a47770  [none]
//   00a4777c  FUN_00a4777c  [none]
//   00a47928  FUN_00a47928  [none]
//   00a47a18  FUN_00a47a18  [none]
//   00a47c2c  FUN_00a47c2c  [none]
//   00a47c5c  FUN_00a47c5c  [none]
//   00a47c78  FUN_00a47c78  [none]
//   00a47c88  FUN_00a47c88  [none]
//   00a47cd0  FUN_00a47cd0  [none]
//   00a47cdc  FUN_00a47cdc  [none]
//   00a47e70  FUN_00a47e70  [none]
//   00a47f64  FUN_00a47f64  [none]
//   00a48280  FUN_00a48280  [none]
//   00a482b0  FUN_00a482b0  [none]
//   00a482cc  FUN_00a482cc  [none]
//   00a482dc  FUN_00a482dc  [none]
//   00a48324  FUN_00a48324  [none]
//   00a48330  FUN_00a48330  [none]
//   00a484d0  FUN_00a484d0  [none]
//   00a486e4  FUN_00a486e4  [none]
//   00a48714  FUN_00a48714  [none]
//   00a48730  FUN_00a48730  [none]
//   00a48740  FUN_00a48740  [none]
//   00a48788  FUN_00a48788  [none]
//   00a48794  FUN_00a48794  [none]
//   00a48948  FUN_00a48948  [none]
//   00a48a40  FUN_00a48a40  [none]
//   00a48c54  FUN_00a48c54  [none]
//   00a48c84  FUN_00a48c84  [none]
//   00a48ca0  FUN_00a48ca0  [none]
//   00a48cb0  FUN_00a48cb0  [none]
//   00a48cf8  FUN_00a48cf8  [none]
//   00a48d04  FUN_00a48d04  [none]
//   00a48ea4  FUN_00a48ea4  [none]
//   00a48fa0  FUN_00a48fa0  [none]
//   00a49278  FUN_00a49278  [none]
//   00a492a8  FUN_00a492a8  [none]
//   00a492c4  FUN_00a492c4  [none]
//   00a492d4  FUN_00a492d4  [none]
//   00a4931c  FUN_00a4931c  [none]
//   00a49328  FUN_00a49328  [none]
//   00a494d4  FUN_00a494d4  [none]
//   00a49504  FUN_00a49504  [none]
//   00a49520  FUN_00a49520  [none]
//   00a49674  FUN_00a49674  [none]
//   00a496bc  FUN_00a496bc  [none]
//   00a496c8  FUN_00a496c8  [none]
//   00a49840  FUN_00a49840  [none]
//   00a49958  FUN_00a49958  [none]
//   00a49b18  FUN_00a49b18  [none]
//   00a49b80  FUN_00a49b80  [none]
//   00a49c04  FUN_00a49c04  [none]
//   00a49c88  FUN_00a49c88  [none]
//   00a49c90  FUN_00a49c90  [none]
//   00a49efc  FUN_00a49efc  [none]
//   00a49f0c  FUN_00a49f0c  [none]
//   00a4a050  FUN_00a4a050  [none]
//   00a4a31c  FUN_00a4a31c  [none]
//   00a4ab38  FUN_00a4ab38  [none]
//   00a4abfc  FUN_00a4abfc  [none]

// ==== 00a433b8  FUN_00a433b8  size=1256

void FUN_00a433b8(long param_1,long *param_2,long param_3,long *param_4,int param_5)

{
  long *plVar1;
  int *piVar2;
  float *pfVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  float *pfVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  
  lVar11 = *(long *)(param_1 + 0x10);
  plVar15 = *(long **)(lVar11 + 0x28);
  lVar18 = *plVar15;
  if (0 < (int)((ulong)(plVar15[1] - lVar18) >> 5)) {
    lVar13 = *(long *)(param_1 + 0x20);
    lVar14 = (long)param_5;
    iVar6 = *(int *)(*param_4 + 4);
    iVar8 = *(int *)(*param_4 + 0xc);
    lVar12 = 0;
    do {
      plVar1 = (long *)(lVar18 + lVar12 * 0x20);
      lVar18 = *plVar1;
      uVar9 = plVar1[1] - lVar18;
      if (0 < (int)(uVar9 >> 4)) {
        lVar10 = *param_2;
        uVar16 = 0;
        lVar17 = lVar10 + lVar12 * 0x24;
        plVar15 = (long *)(**(long **)(lVar13 + 0x28) + lVar12 * 0x20);
        lVar4 = *plVar15;
        lVar5 = plVar15[1];
        while( true ) {
          if (0 < (int)((ulong)(lVar5 - lVar4) >> 4)) {
            iVar7 = *(int *)(lVar18 + uVar16 * 0x10);
            pfVar19 = *(float **)(lVar18 + uVar16 * 0x10 + 8);
            fVar24 = *(float *)(lVar17 + 4);
            fVar28 = *(float *)(lVar17 + 0x10);
            fVar25 = *(float *)(lVar17 + 0x14);
            fVar26 = pfVar19[0xc];
            fVar30 = pfVar19[0xd];
            fVar34 = pfVar19[6];
            fVar36 = pfVar19[7];
            fVar29 = *(float *)(lVar10 + lVar12 * 0x24);
            fVar22 = *(float *)(lVar17 + 8);
            fVar40 = *(float *)(lVar17 + 0x20);
            fVar23 = *pfVar19;
            fVar32 = pfVar19[1];
            fVar27 = pfVar19[0xe];
            fVar41 = pfVar19[0xf];
            fVar46 = pfVar19[10];
            fVar48 = pfVar19[0xb];
            fVar38 = pfVar19[8];
            fVar39 = pfVar19[9];
            fVar44 = pfVar19[4];
            fVar45 = pfVar19[5];
            fVar42 = pfVar19[2];
            fVar43 = pfVar19[3];
            fVar50 = pfVar19[0x10];
            fVar51 = pfVar19[0x11];
            fVar35 = fVar22 + fVar26 * (fVar29 + fVar23 * fVar24 * fVar34);
            fVar37 = fVar25 + fVar26 * (fVar24 + fVar23 * fVar28 * fVar34);
            fVar34 = fVar40 + fVar26 * (fVar22 + fVar23 * fVar25 * fVar34);
            fVar47 = fVar22 + fVar30 * (fVar29 + fVar32 * fVar24 * fVar36);
            fVar49 = fVar25 + fVar30 * (fVar24 + fVar32 * fVar28 * fVar36);
            fVar31 = fVar40 + fVar30 * (fVar22 + fVar32 * fVar25 * fVar36);
            fVar33 = fVar22 + fVar27 * (fVar29 + fVar42 * fVar24 * fVar38);
            fVar32 = fVar25 + fVar27 * (fVar24 + fVar42 * fVar28 * fVar38);
            fVar36 = fVar40 + fVar27 * (fVar22 + fVar42 * fVar25 * fVar38);
            fVar30 = fVar29 + fVar43 * (fVar24 + fVar39 * fVar22 * fVar41);
            fVar38 = fVar22 + fVar43 * (fVar25 + fVar39 * fVar40 * fVar41);
            fVar42 = fVar22 + fVar50 * (fVar29 + fVar44 * fVar24 * fVar46);
            fVar27 = fVar22 + fVar51 * (fVar29 + fVar45 * fVar24 * fVar48);
            fVar26 = fVar24 + fVar43 * (fVar28 + fVar39 * fVar25 * fVar41);
            fVar23 = fVar25 + fVar50 * (fVar24 + fVar44 * fVar28 * fVar46);
            fVar29 = fVar40 + fVar50 * (fVar22 + fVar44 * fVar25 * fVar46);
            fVar24 = fVar25 + fVar51 * (fVar24 + fVar45 * fVar28 * fVar48);
            fVar40 = fVar40 + fVar51 * (fVar22 + fVar45 * fVar25 * fVar48);
            lVar18 = 0;
            do {
              piVar2 = (int *)(*plVar15 + lVar18);
              puVar21 = *(undefined8 **)(piVar2 + 2);
              lVar18 = lVar18 + 0x10;
              puVar20 = (undefined8 *)
                        (param_3 + (long)(iVar6 * param_5) * 4 + (long)iVar8 * 4 +
                         (long)(param_5 * 6 * iVar7) * 4 + (long)*piVar2 * 0xc);
              fVar41 = (float)*(undefined8 *)((long)puVar21 + 0xc);
              fVar43 = (float)((ulong)*(undefined8 *)((long)puVar21 + 0xc) >> 0x20);
              fVar28 = (float)*puVar21;
              fVar39 = (float)((ulong)*puVar21 >> 0x20);
              fVar22 = (float)puVar21[3];
              fVar25 = (float)((ulong)puVar21[3] >> 0x20);
              *puVar20 = CONCAT44((float)((ulong)*puVar20 >> 0x20) -
                                  (fVar37 * fVar43 + fVar35 * fVar39 + fVar34 * fVar25),
                                  (float)*puVar20 -
                                  (fVar37 * fVar41 + fVar35 * fVar28 + fVar34 * fVar22));
              fVar44 = *(float *)((long)puVar21 + 0x14);
              fVar46 = *(float *)(puVar21 + 1);
              fVar45 = *(float *)(puVar21 + 4);
              puVar21 = (undefined8 *)((long)puVar20 + lVar14 * 4);
              *(float *)(puVar20 + 1) =
                   *(float *)(puVar20 + 1) - (fVar34 + fVar45 * (fVar35 + fVar46 * fVar37 * fVar44))
              ;
              pfVar19 = (float *)((long)puVar21 + lVar14 * 4);
              pfVar3 = pfVar19 + lVar14;
              *puVar21 = CONCAT44((float)((ulong)*puVar21 >> 0x20) -
                                  (fVar49 * fVar43 + fVar47 * fVar39 + fVar31 * fVar25),
                                  (float)*puVar21 -
                                  (fVar49 * fVar41 + fVar47 * fVar28 + fVar31 * fVar22));
              *(float *)(puVar21 + 1) =
                   *(float *)(puVar21 + 1) - (fVar31 + fVar45 * (fVar47 + fVar46 * fVar49 * fVar44))
              ;
              *pfVar19 = *pfVar19 - (fVar32 * fVar41 + fVar33 * fVar28 + fVar36 * fVar22);
              *(ulong *)(pfVar19 + 1) =
                   CONCAT44((float)((ulong)*(undefined8 *)(pfVar19 + 1) >> 0x20) -
                            (fVar32 * fVar44 + fVar33 * fVar46 + fVar36 * fVar45),
                            (float)*(undefined8 *)(pfVar19 + 1) -
                            (fVar32 * fVar43 + fVar33 * fVar39 + fVar36 * fVar25));
              *pfVar3 = *pfVar3 - (fVar26 * fVar41 + fVar30 * fVar28 + fVar38 * fVar22);
              pfVar19 = pfVar3 + lVar14;
              *(ulong *)(pfVar3 + 1) =
                   CONCAT44((float)((ulong)*(undefined8 *)(pfVar3 + 1) >> 0x20) -
                            (fVar26 * fVar44 + fVar30 * fVar46 + fVar38 * fVar45),
                            (float)*(undefined8 *)(pfVar3 + 1) -
                            (fVar26 * fVar43 + fVar30 * fVar39 + fVar38 * fVar25));
              pfVar3 = pfVar19 + lVar14;
              *pfVar19 = *pfVar19 - (fVar23 * fVar41 + fVar42 * fVar28 + fVar29 * fVar22);
              *(ulong *)(pfVar19 + 1) =
                   CONCAT44((float)((ulong)*(undefined8 *)(pfVar19 + 1) >> 0x20) -
                            (fVar23 * fVar44 + fVar42 * fVar46 + fVar29 * fVar45),
                            (float)*(undefined8 *)(pfVar19 + 1) -
                            (fVar23 * fVar43 + fVar42 * fVar39 + fVar29 * fVar25));
              *pfVar3 = *pfVar3 - (fVar24 * fVar41 + fVar27 * fVar28 + fVar40 * fVar22);
              *(ulong *)(pfVar3 + 1) =
                   CONCAT44((float)((ulong)*(undefined8 *)(pfVar3 + 1) >> 0x20) -
                            (fVar24 * fVar44 + fVar27 * fVar46 + fVar40 * fVar45),
                            (float)*(undefined8 *)(pfVar3 + 1) -
                            (fVar24 * fVar43 + fVar27 * fVar39 + fVar40 * fVar25));
            } while (((ulong)(lVar5 - lVar4) >> 4 & 0xffffffff) * 0x10 - lVar18 != 0);
          }
          uVar16 = uVar16 + 1;
          if (uVar16 == (uVar9 >> 4 & 0xffffffff)) break;
          lVar18 = *plVar1;
        }
        plVar15 = *(long **)(lVar11 + 0x28);
      }
      lVar18 = *plVar15;
      lVar12 = lVar12 + 1;
    } while (lVar12 < (int)((ulong)(plVar15[1] - lVar18) >> 5));
  }
  return;
}


// ==== 00a438a0  FUN_00a438a0  size=748

void FUN_00a438a0(long param_1,long *param_2,long param_3,long *param_4,int param_5)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  float *pfVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  
  lVar10 = *(long *)(param_1 + 0x18);
  plVar13 = *(long **)(lVar10 + 0x28);
  lVar16 = *plVar13;
  if (0 < (int)((ulong)(plVar13[1] - lVar16) >> 5)) {
    lVar12 = *(long *)(param_1 + 0x20);
    lVar11 = 0;
    iVar3 = *(int *)(*param_4 + 8);
    iVar4 = *(int *)(*param_4 + 0xc);
    do {
      plVar1 = (long *)(lVar16 + lVar11 * 0x20);
      lVar16 = *plVar1;
      uVar8 = plVar1[1] - lVar16;
      if (0 < (int)(uVar8 >> 4)) {
        lVar9 = *param_2;
        uVar14 = 0;
        lVar15 = lVar9 + lVar11 * 0x24;
        plVar13 = (long *)(**(long **)(lVar12 + 0x28) + lVar11 * 0x20);
        lVar5 = *plVar13;
        lVar6 = plVar13[1];
        while( true ) {
          if (0 < (int)((ulong)(lVar6 - lVar5) >> 4)) {
            iVar7 = *(int *)(lVar16 + uVar14 * 0x10);
            pfVar17 = *(float **)(lVar16 + uVar14 * 0x10 + 8);
            fVar22 = *(float *)(lVar15 + 4);
            fVar24 = *(float *)(lVar15 + 0x10);
            fVar29 = *(float *)(lVar15 + 0x14);
            fVar33 = pfVar17[2];
            fVar32 = pfVar17[3];
            fVar20 = *(float *)(lVar9 + lVar11 * 0x24);
            fVar28 = *(float *)(lVar15 + 8);
            fVar25 = *pfVar17;
            fVar26 = pfVar17[1];
            fVar34 = pfVar17[4];
            fVar35 = pfVar17[5];
            fVar30 = *(float *)(lVar15 + 0x20);
            fVar27 = pfVar17[6];
            fVar31 = pfVar17[7];
            fVar36 = pfVar17[8];
            fVar21 = fVar28 + fVar27 * (fVar20 + fVar25 * fVar22 * fVar32);
            fVar23 = fVar29 + fVar27 * (fVar22 + fVar25 * fVar24 * fVar32);
            fVar25 = fVar30 + fVar27 * (fVar28 + fVar25 * fVar29 * fVar32);
            fVar27 = fVar28 + fVar31 * (fVar20 + fVar26 * fVar22 * fVar34);
            fVar32 = fVar29 + fVar31 * (fVar22 + fVar26 * fVar24 * fVar34);
            fVar26 = fVar30 + fVar31 * (fVar28 + fVar26 * fVar29 * fVar34);
            fVar20 = fVar28 + fVar36 * (fVar20 + fVar33 * fVar22 * fVar35);
            fVar22 = fVar29 + fVar36 * (fVar22 + fVar33 * fVar24 * fVar35);
            fVar30 = fVar30 + fVar36 * (fVar28 + fVar33 * fVar29 * fVar35);
            lVar16 = 0;
            do {
              piVar2 = (int *)(*plVar13 + lVar16);
              puVar19 = *(undefined8 **)(piVar2 + 2);
              lVar16 = lVar16 + 0x10;
              puVar18 = (undefined8 *)
                        (param_3 + (long)(iVar3 * param_5) * 4 + (long)iVar4 * 4 +
                         (long)(param_5 * 3 * iVar7) * 4 + (long)*piVar2 * 0xc);
              fVar24 = (float)*(undefined8 *)((long)puVar19 + 0xc);
              fVar28 = (float)((ulong)*(undefined8 *)((long)puVar19 + 0xc) >> 0x20);
              fVar29 = (float)*puVar19;
              fVar33 = (float)((ulong)*puVar19 >> 0x20);
              fVar34 = (float)puVar19[3];
              fVar35 = (float)((ulong)puVar19[3] >> 0x20);
              *puVar18 = CONCAT44((float)((ulong)*puVar18 >> 0x20) -
                                  (fVar23 * fVar28 + fVar21 * fVar33 + fVar25 * fVar35),
                                  (float)*puVar18 -
                                  (fVar23 * fVar24 + fVar21 * fVar29 + fVar25 * fVar34));
              fVar36 = *(float *)((long)puVar19 + 0x14);
              fVar31 = *(float *)(puVar19 + 1);
              fVar37 = *(float *)(puVar19 + 4);
              puVar19 = (undefined8 *)((long)puVar18 + (long)param_5 * 4);
              *(float *)(puVar18 + 1) =
                   *(float *)(puVar18 + 1) - (fVar25 + fVar37 * (fVar21 + fVar31 * fVar23 * fVar36))
              ;
              pfVar17 = (float *)((long)puVar19 + (long)param_5 * 4);
              *puVar19 = CONCAT44((float)((ulong)*puVar19 >> 0x20) -
                                  (fVar32 * fVar28 + fVar27 * fVar33 + fVar26 * fVar35),
                                  (float)*puVar19 -
                                  (fVar32 * fVar24 + fVar27 * fVar29 + fVar26 * fVar34));
              *(float *)(puVar19 + 1) =
                   *(float *)(puVar19 + 1) - (fVar26 + fVar37 * (fVar27 + fVar31 * fVar32 * fVar36))
              ;
              *pfVar17 = *pfVar17 - (fVar22 * fVar24 + fVar20 * fVar29 + fVar30 * fVar34);
              *(ulong *)(pfVar17 + 1) =
                   CONCAT44((float)((ulong)*(undefined8 *)(pfVar17 + 1) >> 0x20) -
                            (fVar22 * fVar36 + fVar20 * fVar31 + fVar30 * fVar37),
                            (float)*(undefined8 *)(pfVar17 + 1) -
                            (fVar22 * fVar28 + fVar20 * fVar33 + fVar30 * fVar35));
            } while (((ulong)(lVar6 - lVar5) >> 4 & 0xffffffff) * 0x10 - lVar16 != 0);
          }
          uVar14 = uVar14 + 1;
          if (uVar14 == (uVar8 >> 4 & 0xffffffff)) break;
          lVar16 = *plVar1;
        }
        plVar13 = *(long **)(lVar10 + 0x28);
      }
      lVar16 = *plVar13;
      lVar11 = lVar11 + 1;
    } while (lVar11 < (int)((ulong)(plVar13[1] - lVar16) >> 5));
  }
  return;
}


// ==== 00a43b8c  FUN_00a43b8c  size=840

void FUN_00a43b8c(long param_1,long *param_2,long param_3,undefined8 *param_4,int param_5)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulong uVar9;
  long lVar10;
  float *pfVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  undefined8 *puVar22;
  long lVar23;
  ulong uVar24;
  float *pfVar25;
  long lVar26;
  long lVar27;
  float fVar28;
  undefined8 uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined8 uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 in_q22 [16];
  undefined1 auVar42 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  float fVar51;
  float fVar58;
  undefined1 in_q23 [16];
  undefined1 auVar52 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar43 [16];
  undefined1 auVar48 [16];
  undefined1 auVar44 [16];
  undefined1 auVar49 [16];
  undefined1 auVar45 [16];
  undefined1 auVar50 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  
  lVar12 = *(long *)(param_1 + 8);
  plVar13 = *(long **)(lVar12 + 0x28);
  lVar23 = *plVar13;
  if (0 < (int)((ulong)(plVar13[1] - lVar23) >> 5)) {
    lVar14 = 0;
    lVar15 = (long)param_5;
    lVar1 = param_3 + (long)(*(int *)*param_4 * param_5) * 4 + (long)*(int *)*param_4 * 4;
    do {
      plVar13 = (long *)(lVar23 + lVar14 * 0x20);
      lVar23 = *plVar13;
      uVar16 = plVar13[1] - lVar23;
      iVar19 = (int)(uVar16 >> 4);
      if (0 < iVar19) {
        lVar18 = *param_2;
        lVar4 = (long)(uVar16 * 0x10000000) >> 0x20;
        uVar17 = uVar16 >> 4 & 0xffffffff;
        lVar10 = 0;
        lVar20 = lVar18 + lVar14 * 0x24;
        uVar24 = 0;
        pfVar11 = (float *)(lVar18 + lVar14 * 0x24);
        lVar21 = uVar17 - 2;
        uVar16 = 1;
        if (lVar4 < 2) goto LAB_00a43d70;
        do {
          pfVar25 = *(float **)(lVar23 + uVar24 * 0x10 + 8);
          fVar30 = *(float *)(lVar20 + 4);
          fVar33 = *(float *)(lVar20 + 0x14);
          fVar38 = pfVar25[1];
          fVar34 = pfVar25[2];
          fVar28 = *pfVar11;
          fVar31 = *(float *)(lVar20 + 8);
          fVar36 = *pfVar25;
          fVar39 = pfVar25[3];
          iVar3 = *(int *)(lVar23 + uVar24 * 0x10);
          fVar32 = pfVar25[4];
          fVar37 = pfVar25[5];
          fVar40 = fVar31 + fVar32 * (fVar28 + fVar36 * fVar30 * fVar34);
          fVar41 = fVar33 + fVar32 * (fVar30 + fVar36 * *(float *)(lVar20 + 0x10) * fVar34);
          fVar32 = *(float *)(lVar20 + 0x20) + fVar32 * (fVar31 + fVar36 * fVar33 * fVar34);
          fVar28 = fVar31 + fVar37 * (fVar28 + fVar38 * fVar30 * fVar39);
          fVar30 = fVar33 + fVar37 * (fVar30 + fVar38 * *(float *)(lVar20 + 0x10) * fVar39);
          fVar31 = *(float *)(lVar20 + 0x20) + fVar37 * (fVar31 + fVar38 * fVar33 * fVar39);
          lVar26 = lVar21;
          lVar27 = lVar10;
          while( true ) {
            puVar22 = *(undefined8 **)(lVar23 + lVar27 + 0x18);
            puVar2 = (undefined8 *)
                     (lVar1 + (long)(param_5 * 2 * iVar3) * 4 +
                     (long)*(int *)(lVar23 + lVar27 + 0x10) * 8);
            fVar38 = (float)puVar22[2];
            fVar39 = (float)((ulong)puVar22[2] >> 0x20);
            fVar36 = (float)puVar22[1];
            fVar37 = (float)((ulong)puVar22[1] >> 0x20);
            fVar33 = (float)*puVar22;
            fVar34 = (float)((ulong)*puVar22 >> 0x20);
            *puVar2 = CONCAT44((float)((ulong)*puVar2 >> 0x20) -
                               (fVar41 * fVar37 + fVar40 * fVar34 + fVar32 * fVar39),
                               (float)*puVar2 -
                               (fVar41 * fVar36 + fVar40 * fVar33 + fVar32 * fVar38));
            uVar6 = *(undefined8 *)((long)puVar2 + lVar15 * 4);
            *(ulong *)((long)puVar2 + lVar15 * 4) =
                 CONCAT44((float)((ulong)uVar6 >> 0x20) -
                          (fVar37 * fVar30 + fVar34 * fVar28 + fVar31 * fVar39),
                          (float)uVar6 - (fVar36 * fVar30 + fVar33 * fVar28 + fVar31 * fVar38));
            if (lVar26 == 0) break;
            lVar23 = *plVar13;
            lVar27 = lVar27 + 0x10;
            lVar26 = lVar26 + -1;
          }
LAB_00a43d70:
          do {
            uVar24 = uVar16;
            if (uVar24 == uVar17) {
              if (0 < iVar19) {
                lVar18 = lVar18 + lVar14 * 0x24;
                fVar30 = *(float *)(lVar18 + 8);
                uVar29 = *(undefined8 *)pfVar11;
                uVar6 = *(undefined8 *)(lVar18 + 0x10);
                fVar32 = (float)((ulong)uVar6 >> 0x20);
                fVar31 = *(float *)(lVar18 + 0x20);
                fVar28 = (float)((ulong)uVar29 >> 0x20);
                uVar35 = NEON_ext(uVar29,uVar6,4,1);
                lVar23 = 0;
                do {
                  pfVar11 = *(float **)((int *)(*plVar13 + lVar23) + 2);
                  iVar19 = *(int *)(*plVar13 + lVar23);
                  lVar23 = lVar23 + 0x10;
                  uVar16 = *(ulong *)pfVar11;
                  fVar33 = (float)uVar16;
                  fVar34 = (float)(uVar16 >> 0x20);
                  uVar24 = *(ulong *)(pfVar11 + 2);
                  fVar36 = (float)uVar24;
                  fVar37 = (float)(uVar24 >> 0x20);
                  uVar9 = *(ulong *)(pfVar11 + 4);
                  fVar38 = (float)uVar9;
                  fVar39 = (float)(uVar9 >> 0x20);
                  auVar52._4_12_ = in_q23._4_12_;
                  auVar52._0_4_ = fVar36;
                  auVar54._12_4_ = in_q23._12_4_;
                  auVar54._0_8_ = auVar52._0_8_;
                  auVar54._8_4_ = fVar37;
                  auVar53._8_8_ = auVar54._8_8_;
                  auVar53._4_4_ = fVar36;
                  auVar53._0_4_ = fVar36;
                  auVar55._0_12_ = auVar53._0_12_;
                  auVar55._12_4_ = fVar37;
                  auVar42._4_12_ = in_q22._4_12_;
                  auVar42._0_4_ = fVar33;
                  auVar44._12_4_ = in_q22._12_4_;
                  auVar44._0_8_ = auVar42._0_8_;
                  auVar44._8_4_ = fVar34;
                  auVar43._8_8_ = auVar44._8_8_;
                  auVar43._4_4_ = fVar33;
                  auVar43._0_4_ = fVar33;
                  auVar45._0_12_ = auVar43._0_12_;
                  auVar45._12_4_ = fVar34;
                  auVar57._8_8_ = 0;
                  auVar57._0_8_ = uVar24;
                  auVar56 = NEON_ext(auVar55,auVar57,8,1);
                  auVar46._8_8_ = 0;
                  auVar46._0_8_ = uVar16;
                  auVar46 = NEON_ext(auVar45,auVar46,8,1);
                  auVar5._8_8_ = 0;
                  auVar5._0_8_ = uVar24;
                  auVar57 = NEON_ext(auVar56,auVar5,4,1);
                  auVar56._8_8_ = 0;
                  auVar56._0_8_ = uVar16;
                  auVar46 = NEON_ext(auVar46,auVar56,4,1);
                  auVar49._12_4_ = auVar46._12_4_;
                  auVar47._4_12_ = auVar46._4_12_;
                  auVar47._0_4_ = fVar38;
                  auVar49._0_8_ = auVar47._0_8_;
                  auVar49._8_4_ = fVar39;
                  auVar48._8_8_ = auVar49._8_8_;
                  auVar48._4_4_ = fVar38;
                  auVar48._0_4_ = fVar38;
                  auVar50._0_12_ = auVar48._0_12_;
                  auVar50._12_4_ = fVar39;
                  auVar7._8_8_ = 0;
                  auVar7._0_8_ = uVar9;
                  auVar56 = NEON_ext(auVar50,auVar7,8,1);
                  auVar8._8_8_ = 0;
                  auVar8._0_8_ = uVar9;
                  auVar56 = NEON_ext(auVar56,auVar8,4,1);
                  fVar51 = (float)uVar35 * auVar57._0_4_ + (float)uVar29 * auVar46._0_4_ +
                           fVar30 * auVar56._0_4_;
                  fVar58 = (float)((ulong)uVar35 >> 0x20) * auVar57._4_4_ + fVar28 * auVar46._4_4_ +
                           fVar32 * auVar56._4_4_;
                  in_q23._0_8_ = CONCAT44(fVar58,fVar51);
                  in_q23._8_4_ = (float)uVar6 * auVar57._8_4_ + fVar28 * auVar46._8_4_ +
                                 fVar32 * auVar56._8_4_;
                  in_q23._12_4_ =
                       fVar32 * auVar57._12_4_ + fVar30 * auVar49._12_4_ + fVar31 * auVar56._12_4_;
                  puVar2 = (undefined8 *)
                           (lVar1 + (long)(iVar19 * param_5 * 2) * 4 + (long)iVar19 * 8);
                  fVar40 = (float)uVar29 * fVar33 + fVar28 * fVar36 + fVar30 * fVar38;
                  fVar41 = fVar32 * fVar37 + fVar30 * fVar34 + fVar31 * fVar39;
                  in_q22 = ZEXT416((uint)fVar41);
                  *puVar2 = CONCAT44((float)((ulong)*puVar2 >> 0x20) -
                                     (fVar37 * fVar58 + fVar34 * fVar40 + fVar39 * in_q23._12_4_),
                                     (float)*puVar2 -
                                     (fVar36 * fVar58 + fVar33 * fVar40 + fVar38 * in_q23._12_4_));
                  *(float *)((long)puVar2 + lVar15 * 4 + 4) =
                       *(float *)((long)puVar2 + lVar15 * 4 + 4) -
                       (fVar37 * in_q23._8_4_ + fVar34 * fVar51 + fVar41 * fVar39);
                  *pfVar11 = fVar40;
                  *(long *)(pfVar11 + 3) = in_q23._8_8_;
                  *(undefined8 *)(pfVar11 + 1) = in_q23._0_8_;
                  pfVar11[5] = fVar41;
                } while (uVar17 * 0x10 - lVar23 != 0);
              }
              goto LAB_00a43bf4;
            }
            lVar23 = *plVar13;
            lVar10 = lVar10 + 0x10;
            lVar21 = lVar21 + -1;
            uVar16 = uVar24 + 1;
          } while (lVar4 <= (long)uVar16);
        } while( true );
      }
LAB_00a43bf4:
      plVar13 = *(long **)(lVar12 + 0x28);
      lVar14 = lVar14 + 1;
      lVar23 = *plVar13;
    } while (lVar14 < (int)((ulong)(plVar13[1] - lVar23) >> 5));
  }
  FUN_00a43ed4();
  return;
}


// ==== 00a43ed4  FUN_00a43ed4  size=1864

void FUN_00a43ed4(long param_1,long *param_2,long param_3,long *param_4,uint param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  undefined8 *puVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  float *pfVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  float *pfVar25;
  long lVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar42;
  undefined8 uVar41;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  undefined8 uVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  
  lVar14 = *(long *)(param_1 + 0x10);
  plVar16 = *(long **)(lVar14 + 0x28);
  lVar22 = *plVar16;
  if (0 < (int)((ulong)(plVar16[1] - lVar22) >> 5)) {
    lVar18 = (long)(int)param_5;
    uVar19 = -(ulong)(param_5 >> 0x1f) & 0xfffffffe00000000 | (ulong)param_5 << 1;
    uVar20 = -(ulong)(param_5 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_5 << 2;
    lVar17 = 0;
    lVar1 = uVar19 + lVar18;
    lVar2 = uVar20 + lVar18;
    lVar3 = param_3 + (long)(int)(*(int *)(*param_4 + 4) * param_5) * 4 +
            (long)*(int *)(*param_4 + 4) * 4;
    do {
      plVar16 = (long *)(lVar22 + lVar17 * 0x20);
      lVar22 = *plVar16;
      uVar10 = plVar16[1] - lVar22;
      iVar13 = (int)(uVar10 >> 4);
      if (0 < iVar13) {
        lVar6 = (long)(uVar10 * 0x10000000) >> 0x20;
        uVar24 = uVar10 >> 4 & 0xffffffff;
        lVar9 = 0;
        lVar23 = *param_2;
        uVar7 = 0;
        lVar11 = lVar23 + lVar17 * 0x24;
        pfVar25 = (float *)(lVar23 + lVar17 * 0x24);
        lVar12 = uVar24 - 1;
        uVar10 = 1;
        if (lVar6 < 2) goto LAB_00a44388;
        do {
          iVar5 = *(int *)(lVar22 + uVar7 * 0x10);
          pfVar21 = *(float **)(lVar22 + uVar7 * 0x10 + 8);
          fVar27 = *pfVar25;
          fVar29 = *(float *)(lVar11 + 4);
          fVar30 = *(float *)(lVar11 + 8);
          fVar33 = *(float *)(lVar11 + 0x14);
          fVar34 = *(float *)(lVar11 + 0x20);
          fVar46 = pfVar21[0xc];
          fVar48 = pfVar21[0xd];
          fVar53 = pfVar21[2];
          fVar54 = pfVar21[3];
          fVar35 = *pfVar21;
          fVar43 = pfVar21[1];
          fVar36 = pfVar21[6];
          fVar37 = pfVar21[7];
          fVar49 = pfVar21[0xe];
          fVar51 = pfVar21[0xf];
          fVar60 = pfVar21[0x10];
          fVar61 = pfVar21[0x11];
          fVar32 = *(float *)(lVar11 + 0x10);
          fVar57 = pfVar21[10];
          fVar58 = pfVar21[0xb];
          fVar55 = pfVar21[8];
          fVar56 = pfVar21[9];
          fVar63 = pfVar21[4];
          fVar64 = pfVar21[5];
          fVar62 = fVar32 + fVar55 * (fVar33 + fVar49 * fVar29 * fVar53);
          fVar50 = fVar27 + fVar63 * (fVar29 + fVar57 * fVar30 * fVar60);
          fVar28 = fVar27 + fVar64 * (fVar29 + fVar58 * fVar30 * fVar61);
          fVar38 = fVar29 + fVar36 * (fVar27 + fVar35 * fVar30 * fVar46);
          fVar47 = fVar30 + fVar63 * (fVar33 + fVar57 * fVar34 * fVar60);
          fVar31 = fVar30 + fVar64 * (fVar33 + fVar58 * fVar34 * fVar61);
          fVar39 = fVar33 + fVar36 * (fVar30 + fVar35 * fVar34 * fVar46);
          fVar36 = fVar32 + fVar36 * (fVar29 + fVar35 * fVar33 * fVar46);
          fVar35 = fVar29 + fVar37 * (fVar27 + fVar43 * fVar30 * fVar48);
          fVar46 = fVar33 + fVar37 * (fVar30 + fVar43 * fVar34 * fVar48);
          fVar43 = fVar32 + fVar37 * (fVar29 + fVar43 * fVar33 * fVar48);
          fVar37 = fVar29 + fVar55 * (fVar30 + fVar49 * fVar27 * fVar53);
          fVar59 = fVar29 + fVar56 * (fVar30 + fVar51 * fVar27 * fVar54);
          fVar48 = fVar29 + fVar63 * (fVar32 + fVar57 * fVar33 * fVar60);
          fVar27 = fVar29 + fVar64 * (fVar32 + fVar58 * fVar33 * fVar61);
          fVar32 = fVar32 + fVar56 * (fVar33 + fVar51 * fVar29 * fVar54);
          fVar29 = fVar33 + fVar55 * (fVar34 + fVar49 * fVar30 * fVar53);
          fVar33 = fVar33 + fVar56 * (fVar34 + fVar51 * fVar30 * fVar54);
          lVar22 = lVar9;
          lVar26 = lVar12;
          do {
            lVar26 = lVar26 + -1;
            lVar4 = *plVar16 + lVar22;
            puVar15 = *(undefined8 **)(lVar4 + 0x18);
            lVar22 = lVar22 + 0x10;
            puVar8 = (undefined8 *)
                     (lVar3 + (long)(int)(param_5 * 6 * iVar5) * 4 +
                     (long)*(int *)(lVar4 + 0x10) * 0x18);
            fVar57 = (float)puVar15[6];
            fVar58 = (float)((ulong)puVar15[6] >> 0x20);
            fVar60 = (float)puVar15[7];
            fVar61 = (float)((ulong)puVar15[7] >> 0x20);
            fVar30 = (float)*puVar15;
            fVar34 = (float)((ulong)*puVar15 >> 0x20);
            fVar49 = (float)puVar15[1];
            fVar51 = (float)((ulong)puVar15[1] >> 0x20);
            fVar53 = (float)puVar15[3];
            fVar54 = (float)((ulong)puVar15[3] >> 0x20);
            fVar55 = (float)puVar15[4];
            fVar56 = (float)((ulong)puVar15[4] >> 0x20);
            puVar8[1] = CONCAT44((float)((ulong)puVar8[1] >> 0x20) -
                                 (fVar39 * fVar61 + fVar38 * fVar51 + fVar36 * fVar56),
                                 (float)puVar8[1] -
                                 (fVar39 * fVar60 + fVar38 * fVar49 + fVar36 * fVar55));
            *puVar8 = CONCAT44((float)((ulong)*puVar8 >> 0x20) -
                               (fVar39 * fVar58 + fVar38 * fVar34 + fVar36 * fVar54),
                               (float)*puVar8 -
                               (fVar39 * fVar57 + fVar38 * fVar30 + fVar36 * fVar53));
            fVar44 = (float)puVar15[8];
            fVar45 = (float)((ulong)puVar15[8] >> 0x20);
            fVar63 = (float)puVar15[5];
            fVar64 = (float)((ulong)puVar15[5] >> 0x20);
            fVar40 = (float)puVar15[2];
            fVar42 = (float)((ulong)puVar15[2] >> 0x20);
            puVar15 = (undefined8 *)((long)puVar8 + lVar18 * 4);
            puVar8[2] = CONCAT44((float)((ulong)puVar8[2] >> 0x20) -
                                 (fVar39 * fVar45 + fVar36 * fVar64 + fVar38 * fVar42),
                                 (float)puVar8[2] -
                                 (fVar39 * fVar44 + fVar36 * fVar63 + fVar38 * fVar40));
            puVar15[1] = CONCAT44((float)((ulong)puVar15[1] >> 0x20) -
                                  (fVar46 * fVar61 + fVar35 * fVar51 + fVar43 * fVar56),
                                  (float)puVar15[1] -
                                  (fVar46 * fVar60 + fVar35 * fVar49 + fVar43 * fVar55));
            *puVar15 = CONCAT44((float)((ulong)*puVar15 >> 0x20) -
                                (fVar46 * fVar58 + fVar35 * fVar34 + fVar43 * fVar54),
                                (float)*puVar15 -
                                (fVar46 * fVar57 + fVar35 * fVar30 + fVar43 * fVar53));
            puVar15[2] = CONCAT44((float)((ulong)puVar15[2] >> 0x20) -
                                  (fVar46 * fVar45 + fVar43 * fVar64 + fVar35 * fVar42),
                                  (float)puVar15[2] -
                                  (fVar46 * fVar44 + fVar43 * fVar63 + fVar35 * fVar40));
            puVar15 = (undefined8 *)((long)puVar8 + uVar19 * 4);
            puVar15[1] = CONCAT44((float)((ulong)puVar15[1] >> 0x20) -
                                  (fVar29 * fVar61 + fVar37 * fVar51 + fVar62 * fVar56),
                                  (float)puVar15[1] -
                                  (fVar29 * fVar60 + fVar37 * fVar49 + fVar62 * fVar55));
            *puVar15 = CONCAT44((float)((ulong)*puVar15 >> 0x20) -
                                (fVar29 * fVar58 + fVar37 * fVar34 + fVar62 * fVar54),
                                (float)*puVar15 -
                                (fVar29 * fVar57 + fVar37 * fVar30 + fVar62 * fVar53));
            puVar15[2] = CONCAT44((float)((ulong)puVar15[2] >> 0x20) -
                                  (fVar29 * fVar45 + fVar62 * fVar64 + fVar37 * fVar42),
                                  (float)puVar15[2] -
                                  (fVar29 * fVar44 + fVar62 * fVar63 + fVar37 * fVar40));
            puVar15 = (undefined8 *)((long)puVar8 + lVar1 * 4);
            puVar15[1] = CONCAT44((float)((ulong)puVar15[1] >> 0x20) -
                                  (fVar33 * fVar61 + fVar59 * fVar51 + fVar32 * fVar56),
                                  (float)puVar15[1] -
                                  (fVar33 * fVar60 + fVar59 * fVar49 + fVar32 * fVar55));
            *puVar15 = CONCAT44((float)((ulong)*puVar15 >> 0x20) -
                                (fVar33 * fVar58 + fVar59 * fVar34 + fVar32 * fVar54),
                                (float)*puVar15 -
                                (fVar33 * fVar57 + fVar59 * fVar30 + fVar32 * fVar53));
            puVar15[2] = CONCAT44((float)((ulong)puVar15[2] >> 0x20) -
                                  (fVar33 * fVar45 + fVar32 * fVar64 + fVar59 * fVar42),
                                  (float)puVar15[2] -
                                  (fVar33 * fVar44 + fVar32 * fVar63 + fVar59 * fVar40));
            puVar15 = (undefined8 *)((long)puVar8 + uVar20 * 4);
            puVar8 = (undefined8 *)((long)puVar8 + lVar2 * 4);
            puVar15[1] = CONCAT44((float)((ulong)puVar15[1] >> 0x20) -
                                  (fVar47 * fVar61 + fVar50 * fVar51 + fVar48 * fVar56),
                                  (float)puVar15[1] -
                                  (fVar47 * fVar60 + fVar50 * fVar49 + fVar48 * fVar55));
            *puVar15 = CONCAT44((float)((ulong)*puVar15 >> 0x20) -
                                (fVar47 * fVar58 + fVar50 * fVar34 + fVar48 * fVar54),
                                (float)*puVar15 -
                                (fVar47 * fVar57 + fVar50 * fVar30 + fVar48 * fVar53));
            puVar15[2] = CONCAT44((float)((ulong)puVar15[2] >> 0x20) -
                                  (fVar47 * fVar45 + fVar48 * fVar64 + fVar50 * fVar42),
                                  (float)puVar15[2] -
                                  (fVar47 * fVar44 + fVar48 * fVar63 + fVar50 * fVar40));
            puVar8[1] = CONCAT44((float)((ulong)puVar8[1] >> 0x20) -
                                 (fVar61 * fVar31 + fVar51 * fVar28 + fVar27 * fVar56),
                                 (float)puVar8[1] -
                                 (fVar60 * fVar31 + fVar49 * fVar28 + fVar27 * fVar55));
            *puVar8 = CONCAT44((float)((ulong)*puVar8 >> 0x20) -
                               (fVar58 * fVar31 + fVar34 * fVar28 + fVar27 * fVar54),
                               (float)*puVar8 -
                               (fVar57 * fVar31 + fVar30 * fVar28 + fVar27 * fVar53));
            puVar8[2] = CONCAT44((float)((ulong)puVar8[2] >> 0x20) -
                                 (fVar31 * fVar45 + fVar27 * fVar64 + fVar28 * fVar42),
                                 (float)puVar8[2] -
                                 (fVar31 * fVar44 + fVar27 * fVar63 + fVar28 * fVar40));
          } while (lVar26 != 0);
LAB_00a44388:
          do {
            uVar7 = uVar10;
            if (uVar7 == uVar24) {
              if (0 < iVar13) {
                lVar23 = lVar23 + lVar17 * 0x24;
                fVar27 = *pfVar25;
                fVar28 = *(float *)(lVar23 + 8);
                fVar29 = *(float *)(lVar23 + 4);
                fVar30 = *(float *)(lVar23 + 0x14);
                fVar31 = *(float *)(lVar23 + 0x10);
                fVar32 = *(float *)(lVar23 + 0x20);
                lVar22 = 0;
                do {
                  puVar8 = *(undefined8 **)((int *)(*plVar16 + lVar22) + 2);
                  iVar13 = *(int *)(*plVar16 + lVar22);
                  lVar22 = lVar22 + 0x10;
                  fVar33 = (float)puVar8[6];
                  fVar34 = (float)((ulong)puVar8[6] >> 0x20);
                  puVar15 = (undefined8 *)
                            (lVar3 + (long)(int)(iVar13 * 3 * param_5 * 2) * 4 + (long)iVar13 * 0x18
                            );
                  fVar37 = (float)*puVar8;
                  fVar46 = (float)((ulong)*puVar8 >> 0x20);
                  fVar53 = (float)puVar8[3];
                  fVar54 = (float)((ulong)puVar8[3] >> 0x20);
                  fVar61 = fVar32 * fVar33 + fVar28 * fVar37 + fVar30 * fVar53;
                  fVar62 = fVar32 * fVar34 + fVar28 * fVar46 + fVar30 * fVar54;
                  fVar57 = fVar28 * fVar33 + fVar27 * fVar37 + fVar29 * fVar53;
                  fVar58 = fVar28 * fVar34 + fVar27 * fVar46 + fVar29 * fVar54;
                  fVar59 = fVar30 * fVar33 + fVar29 * fVar37 + fVar31 * fVar53;
                  fVar60 = fVar30 * fVar34 + fVar29 * fVar46 + fVar31 * fVar54;
                  fVar38 = (float)puVar8[1];
                  fVar39 = (float)((ulong)puVar8[1] >> 0x20);
                  fVar35 = (float)puVar8[7];
                  fVar36 = (float)((ulong)puVar8[7] >> 0x20);
                  fVar43 = (float)puVar8[4];
                  fVar47 = (float)((ulong)puVar8[4] >> 0x20);
                  fVar50 = (float)puVar8[8];
                  fVar51 = (float)((ulong)puVar8[8] >> 0x20);
                  fVar48 = (float)puVar8[5];
                  fVar49 = (float)((ulong)puVar8[5] >> 0x20);
                  fVar55 = (float)puVar8[2];
                  fVar56 = (float)((ulong)puVar8[2] >> 0x20);
                  *puVar15 = CONCAT44((float)((ulong)*puVar15 >> 0x20) -
                                      (fVar34 * fVar61 + fVar46 * fVar57 + fVar54 * fVar59),
                                      (float)*puVar15 -
                                      (fVar33 * fVar61 + fVar37 * fVar57 + fVar53 * fVar59));
                  puVar15[1] = CONCAT44((float)((ulong)puVar15[1] >> 0x20) -
                                        (fVar39 * fVar57 + fVar36 * fVar61 + fVar47 * fVar59),
                                        (float)puVar15[1] -
                                        (fVar38 * fVar57 + fVar35 * fVar61 + fVar43 * fVar59));
                  puVar15[2] = CONCAT44((float)((ulong)puVar15[2] >> 0x20) -
                                        (fVar51 * fVar61 + fVar49 * fVar59 + fVar56 * fVar57),
                                        (float)puVar15[2] -
                                        (fVar50 * fVar61 + fVar48 * fVar59 + fVar55 * fVar57));
                  uVar41 = *(undefined8 *)((long)puVar15 + lVar18 * 4 + 8);
                  uVar52 = *(undefined8 *)((long)puVar15 + lVar18 * 4 + 0x10);
                  *(float *)((long)puVar15 + lVar18 * 4 + 4) =
                       *(float *)((long)puVar15 + lVar18 * 4 + 4) -
                       (fVar34 * fVar62 + fVar46 * fVar58 + fVar54 * fVar60);
                  *(ulong *)((long)puVar15 + lVar18 * 4 + 8) =
                       CONCAT44((float)((ulong)uVar41 >> 0x20) -
                                (fVar39 * fVar58 + fVar36 * fVar62 + fVar47 * fVar60),
                                (float)uVar41 -
                                (fVar38 * fVar58 + fVar35 * fVar62 + fVar43 * fVar60));
                  *(ulong *)((long)puVar15 + lVar18 * 4 + 0x10) =
                       CONCAT44((float)((ulong)uVar52 >> 0x20) -
                                (fVar51 * fVar62 + fVar49 * fVar60 + fVar56 * fVar58),
                                (float)uVar52 -
                                (fVar50 * fVar62 + fVar48 * fVar60 + fVar55 * fVar58));
                  fVar33 = fVar27 * fVar38 + fVar28 * fVar35 + fVar29 * fVar43;
                  fVar34 = fVar27 * fVar39 + fVar28 * fVar36 + fVar29 * fVar47;
                  fVar53 = fVar28 * fVar38 + fVar32 * fVar35 + fVar30 * fVar43;
                  fVar54 = fVar28 * fVar39 + fVar32 * fVar36 + fVar30 * fVar47;
                  uVar52 = *(undefined8 *)((long)puVar15 + uVar19 * 4 + 8);
                  uVar41 = *(undefined8 *)((long)puVar15 + uVar19 * 4 + 0x10);
                  fVar37 = fVar29 * fVar38 + fVar30 * fVar35 + fVar31 * fVar43;
                  fVar46 = fVar29 * fVar39 + fVar30 * fVar36 + fVar31 * fVar47;
                  *(ulong *)((long)puVar15 + uVar19 * 4 + 8) =
                       CONCAT44((float)((ulong)uVar52 >> 0x20) -
                                (fVar39 * fVar33 + fVar36 * fVar53 + fVar47 * fVar37),
                                (float)uVar52 -
                                (fVar38 * fVar33 + fVar35 * fVar53 + fVar43 * fVar37));
                  *(ulong *)((long)puVar15 + uVar19 * 4 + 0x10) =
                       CONCAT44((float)((ulong)uVar41 >> 0x20) -
                                (fVar51 * fVar53 + fVar49 * fVar37 + fVar56 * fVar33),
                                (float)uVar41 -
                                (fVar50 * fVar53 + fVar48 * fVar37 + fVar55 * fVar33));
                  uVar41 = *(undefined8 *)((long)puVar15 + lVar1 * 4 + 0x10);
                  *(float *)((long)puVar15 + lVar1 * 4 + 0xc) =
                       *(float *)((long)puVar15 + lVar1 * 4 + 0xc) -
                       (fVar39 * fVar34 + fVar36 * fVar54 + fVar47 * fVar46);
                  *(ulong *)((long)puVar15 + lVar1 * 4 + 0x10) =
                       CONCAT44((float)((ulong)uVar41 >> 0x20) -
                                (fVar51 * fVar54 + fVar49 * fVar46 + fVar56 * fVar34),
                                (float)uVar41 -
                                (fVar50 * fVar54 + fVar48 * fVar46 + fVar55 * fVar34));
                  fVar43 = fVar32 * fVar50 + fVar30 * fVar48 + fVar28 * fVar55;
                  fVar47 = fVar32 * fVar51 + fVar30 * fVar49 + fVar28 * fVar56;
                  uVar41 = *(undefined8 *)((long)puVar15 + uVar20 * 4 + 0x10);
                  fVar38 = fVar30 * fVar50 + fVar31 * fVar48 + fVar29 * fVar55;
                  fVar39 = fVar30 * fVar51 + fVar31 * fVar49 + fVar29 * fVar56;
                  fVar35 = fVar28 * fVar50 + fVar29 * fVar48 + fVar27 * fVar55;
                  fVar36 = fVar28 * fVar51 + fVar29 * fVar49 + fVar27 * fVar56;
                  *(ulong *)((long)puVar15 + uVar20 * 4 + 0x10) =
                       CONCAT44((float)((ulong)uVar41 >> 0x20) -
                                (fVar51 * fVar43 + fVar49 * fVar38 + fVar56 * fVar35),
                                (float)uVar41 -
                                (fVar50 * fVar43 + fVar48 * fVar38 + fVar55 * fVar35));
                  *(float *)((long)puVar15 + lVar2 * 4 + 0x14) =
                       *(float *)((long)puVar15 + lVar2 * 4 + 0x14) -
                       (fVar51 * fVar47 + fVar49 * fVar39 + fVar56 * fVar36);
                  *puVar8 = CONCAT44(fVar58,fVar57);
                  puVar8[1] = CONCAT44(fVar34,fVar33);
                  puVar8[2] = CONCAT44(fVar36,fVar35);
                  puVar8[3] = CONCAT44(fVar60,fVar59);
                  puVar8[4] = CONCAT44(fVar46,fVar37);
                  puVar8[5] = CONCAT44(fVar39,fVar38);
                  puVar8[6] = CONCAT44(fVar62,fVar61);
                  puVar8[7] = CONCAT44(fVar54,fVar53);
                  puVar8[8] = CONCAT44(fVar47,fVar43);
                } while (uVar24 * 0x10 - lVar22 != 0);
              }
              goto LAB_00a43f6c;
            }
            lVar22 = *plVar16;
            lVar9 = lVar9 + 0x10;
            lVar12 = lVar12 + -1;
            uVar10 = uVar7 + 1;
          } while (lVar6 <= (long)uVar10);
        } while( true );
      }
LAB_00a43f6c:
      lVar17 = lVar17 + 1;
      plVar16 = *(long **)(lVar14 + 0x28);
      lVar22 = *plVar16;
    } while (lVar17 < (int)((ulong)(plVar16[1] - lVar22) >> 5));
  }
  FUN_00a4461c(param_1,param_2,param_3,param_4);
  return;
}


// ==== 00a4461c  FUN_00a4461c  size=1144

void FUN_00a4461c(long param_1,long *param_2,long param_3,long *param_4,int param_5)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  int iVar6;
  ulong uVar7;
  float *pfVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  float *pfVar18;
  long lVar19;
  undefined8 *puVar20;
  long lVar21;
  long lVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined8 uVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  
  lVar10 = *(long *)(param_1 + 0x18);
  plVar11 = *(long **)(lVar10 + 0x28);
  lVar21 = *plVar11;
  if (0 < (int)((ulong)(plVar11[1] - lVar21) >> 5)) {
    lVar12 = 0;
    lVar13 = (long)param_5;
    lVar1 = param_3 + (long)(*(int *)(*param_4 + 8) * param_5) * 4 +
            (long)*(int *)(*param_4 + 8) * 4;
    do {
      plVar11 = (long *)(lVar21 + lVar12 * 0x20);
      lVar21 = *plVar11;
      uVar15 = plVar11[1] - lVar21;
      iVar6 = (int)(uVar15 >> 4);
      if (0 < iVar6) {
        lVar17 = *param_2;
        lVar3 = (long)(uVar15 * 0x10000000) >> 0x20;
        uVar7 = uVar15 >> 4 & 0xffffffff;
        lVar14 = 0;
        lVar16 = lVar17 + lVar12 * 0x24;
        uVar4 = 0;
        pfVar18 = (float *)(lVar17 + lVar12 * 0x24);
        lVar19 = uVar7 - 2;
        uVar15 = 1;
        if (lVar3 < 2) goto LAB_00a448dc;
        do {
          pfVar8 = *(float **)(lVar21 + uVar4 * 0x10 + 8);
          fVar25 = *(float *)(lVar16 + 4);
          fVar27 = *(float *)(lVar16 + 0x10);
          fVar32 = *(float *)(lVar16 + 0x14);
          fVar36 = pfVar8[2];
          fVar35 = pfVar8[3];
          fVar23 = *pfVar18;
          fVar31 = *(float *)(lVar16 + 8);
          fVar28 = *pfVar8;
          fVar29 = pfVar8[1];
          fVar37 = pfVar8[4];
          fVar39 = pfVar8[5];
          iVar2 = *(int *)(lVar21 + uVar4 * 0x10);
          fVar33 = *(float *)(lVar16 + 0x20);
          fVar30 = pfVar8[6];
          fVar34 = pfVar8[7];
          fVar40 = pfVar8[8];
          fVar24 = fVar31 + fVar30 * (fVar23 + fVar28 * fVar25 * fVar35);
          fVar26 = fVar32 + fVar30 * (fVar25 + fVar28 * fVar27 * fVar35);
          fVar28 = fVar33 + fVar30 * (fVar31 + fVar28 * fVar32 * fVar35);
          fVar30 = fVar31 + fVar34 * (fVar23 + fVar29 * fVar25 * fVar37);
          fVar35 = fVar32 + fVar34 * (fVar25 + fVar29 * fVar27 * fVar37);
          fVar29 = fVar33 + fVar34 * (fVar31 + fVar29 * fVar32 * fVar37);
          fVar23 = fVar31 + fVar40 * (fVar23 + fVar36 * fVar25 * fVar39);
          fVar25 = fVar32 + fVar40 * (fVar25 + fVar36 * fVar27 * fVar39);
          fVar33 = fVar33 + fVar40 * (fVar31 + fVar36 * fVar32 * fVar39);
          lVar9 = lVar14;
          lVar22 = lVar19;
          while( true ) {
            puVar5 = *(undefined8 **)(lVar21 + lVar9 + 0x18);
            puVar20 = (undefined8 *)
                      (lVar1 + (long)(param_5 * 3 * iVar2) * 4 +
                      (long)*(int *)(lVar21 + lVar9 + 0x10) * 0xc);
            fVar34 = (float)*(undefined8 *)((long)puVar5 + 0xc);
            fVar36 = (float)((ulong)*(undefined8 *)((long)puVar5 + 0xc) >> 0x20);
            fVar27 = (float)*puVar5;
            fVar32 = (float)((ulong)*puVar5 >> 0x20);
            fVar37 = (float)puVar5[3];
            fVar39 = (float)((ulong)puVar5[3] >> 0x20);
            *puVar20 = CONCAT44((float)((ulong)*puVar20 >> 0x20) -
                                (fVar26 * fVar36 + fVar24 * fVar32 + fVar28 * fVar39),
                                (float)*puVar20 -
                                (fVar26 * fVar34 + fVar24 * fVar27 + fVar28 * fVar37));
            fVar40 = *(float *)((long)puVar5 + 0x14);
            fVar31 = *(float *)(puVar5 + 1);
            fVar41 = *(float *)(puVar5 + 4);
            puVar5 = (undefined8 *)((long)puVar20 + lVar13 * 4);
            *(float *)(puVar20 + 1) =
                 *(float *)(puVar20 + 1) - (fVar28 + fVar41 * (fVar24 + fVar31 * fVar26 * fVar40));
            pfVar8 = (float *)((long)puVar5 + lVar13 * 4);
            *puVar5 = CONCAT44((float)((ulong)*puVar5 >> 0x20) -
                               (fVar35 * fVar36 + fVar30 * fVar32 + fVar29 * fVar39),
                               (float)*puVar5 -
                               (fVar35 * fVar34 + fVar30 * fVar27 + fVar29 * fVar37));
            *(float *)(puVar5 + 1) =
                 *(float *)(puVar5 + 1) - (fVar29 + fVar41 * (fVar30 + fVar31 * fVar35 * fVar40));
            *pfVar8 = *pfVar8 - (fVar25 * fVar34 + fVar23 * fVar27 + fVar33 * fVar37);
            *(ulong *)(pfVar8 + 1) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + 1) >> 0x20) -
                          (fVar25 * fVar40 + fVar23 * fVar31 + fVar33 * fVar41),
                          (float)*(undefined8 *)(pfVar8 + 1) -
                          (fVar25 * fVar36 + fVar23 * fVar32 + fVar33 * fVar39));
            if (lVar22 == 0) break;
            lVar21 = *plVar11;
            lVar9 = lVar9 + 0x10;
            lVar22 = lVar22 + -1;
          }
LAB_00a448dc:
          do {
            uVar4 = uVar15;
            if (uVar4 == uVar7) {
              if (0 < iVar6) {
                lVar17 = lVar17 + lVar12 * 0x24;
                fVar23 = *pfVar18;
                fVar24 = *(float *)(lVar17 + 4);
                fVar25 = *(float *)(lVar17 + 8);
                fVar26 = *(float *)(lVar17 + 0x10);
                fVar27 = *(float *)(lVar17 + 0x14);
                fVar28 = *(float *)(lVar17 + 0x20);
                lVar21 = 0;
                do {
                  pfVar18 = *(float **)((int *)(*plVar11 + lVar21) + 2);
                  iVar6 = *(int *)(*plVar11 + lVar21);
                  lVar21 = lVar21 + 0x10;
                  fVar32 = pfVar18[3];
                  fVar31 = *pfVar18;
                  fVar33 = pfVar18[6];
                  fVar30 = (float)*(undefined8 *)(pfVar18 + 4);
                  fVar40 = fVar27 + fVar33 * (fVar24 + fVar31 * fVar26 * fVar32);
                  puVar5 = (undefined8 *)
                           (lVar1 + (long)(iVar6 * 3 * param_5) * 4 + (long)iVar6 * 0xc);
                  fVar29 = (float)*(undefined8 *)(pfVar18 + 1);
                  fVar39 = fVar25 + fVar33 * (fVar23 + fVar31 * fVar24 * fVar32);
                  fVar41 = fVar28 + fVar33 * (fVar25 + fVar31 * fVar27 * fVar32);
                  fVar35 = (float)*(undefined8 *)(pfVar18 + 7);
                  fVar36 = (float)((ulong)*(undefined8 *)(pfVar18 + 4) >> 0x20);
                  fVar34 = (float)((ulong)*(undefined8 *)(pfVar18 + 1) >> 0x20);
                  fVar37 = (float)((ulong)*(undefined8 *)(pfVar18 + 7) >> 0x20);
                  *puVar5 = CONCAT44((float)((ulong)*puVar5 >> 0x20) -
                                     (fVar30 * fVar40 + fVar29 * fVar39 + fVar35 * fVar41),
                                     (float)*puVar5 -
                                     (fVar32 * fVar40 + fVar31 * fVar39 + fVar33 * fVar41));
                  *(float *)(puVar5 + 1) =
                       *(float *)(puVar5 + 1) -
                       (fVar40 * fVar36 + fVar39 * fVar34 + fVar41 * fVar37);
                  fVar33 = fVar26 * fVar30 + fVar24 * fVar29 + fVar27 * fVar35;
                  fVar42 = fVar26 * fVar36 + fVar24 * fVar34 + fVar27 * fVar37;
                  uVar38 = *(undefined8 *)((long)puVar5 + lVar13 * 4 + 4);
                  fVar31 = fVar24 * fVar30 + fVar23 * fVar29 + fVar25 * fVar35;
                  fVar32 = fVar24 * fVar36 + fVar23 * fVar34 + fVar25 * fVar37;
                  fVar43 = fVar27 * fVar30 + fVar25 * fVar29 + fVar28 * fVar35;
                  fVar44 = fVar27 * fVar36 + fVar25 * fVar34 + fVar28 * fVar37;
                  *(ulong *)((long)puVar5 + lVar13 * 4 + 4) =
                       CONCAT44((float)((ulong)uVar38 >> 0x20) -
                                (fVar36 * fVar33 + fVar34 * fVar31 + fVar37 * fVar43),
                                (float)uVar38 -
                                (fVar30 * fVar33 + fVar29 * fVar31 + fVar35 * fVar43));
                  *(float *)(puVar5 + lVar13 + 1) =
                       *(float *)(puVar5 + lVar13 + 1) -
                       (fVar36 * fVar42 + fVar34 * fVar32 + fVar37 * fVar44);
                  *pfVar18 = fVar39;
                  *(ulong *)(pfVar18 + 1) = CONCAT44(fVar32,fVar31);
                  pfVar18[3] = fVar40;
                  *(ulong *)(pfVar18 + 4) = CONCAT44(fVar42,fVar33);
                  pfVar18[6] = fVar41;
                  *(ulong *)(pfVar18 + 7) = CONCAT44(fVar44,fVar43);
                } while (uVar7 * 0x10 - lVar21 != 0);
              }
              goto LAB_00a44698;
            }
            lVar21 = *plVar11;
            lVar14 = lVar14 + 0x10;
            lVar19 = lVar19 + -1;
            uVar15 = uVar4 + 1;
          } while (lVar3 <= (long)uVar15);
        } while( true );
      }
LAB_00a44698:
      plVar11 = *(long **)(lVar10 + 0x28);
      lVar12 = lVar12 + 1;
      lVar21 = *plVar11;
    } while (lVar12 < (int)((ulong)(plVar11[1] - lVar21) >> 5));
  }
  FUN_00a44a94(param_1,param_2,param_3,param_4);
  return;
}


// ==== 00a44a94  FUN_00a44a94  size=1112

void FUN_00a44a94(long param_1,long *param_2,long param_3,long *param_4,int param_5)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  float *pfVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  long lVar17;
  ulong uVar18;
  float *pfVar19;
  long lVar20;
  long lVar21;
  undefined8 *puVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined8 uVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  
  lVar8 = *(long *)(param_1 + 0x20);
  plVar9 = *(long **)(lVar8 + 0x28);
  lVar17 = *plVar9;
  if (0 < (int)((ulong)(plVar9[1] - lVar17) >> 5)) {
    lVar10 = 0;
    lVar11 = (long)param_5;
    lVar1 = param_3 + (long)(*(int *)(*param_4 + 0xc) * param_5) * 4 +
            (long)*(int *)(*param_4 + 0xc) * 4;
    do {
      plVar9 = (long *)(lVar17 + lVar10 * 0x20);
      lVar17 = *plVar9;
      uVar12 = plVar9[1] - lVar17;
      iVar4 = (int)(uVar12 >> 4);
      if (0 < iVar4) {
        lVar14 = *param_2;
        lVar3 = (long)(uVar12 * 0x10000000) >> 0x20;
        uVar5 = uVar12 >> 4 & 0xffffffff;
        lVar6 = 0;
        lVar13 = lVar14 + lVar10 * 0x24;
        uVar18 = 0;
        pfVar7 = (float *)(lVar14 + lVar10 * 0x24);
        lVar15 = uVar5 - 2;
        uVar12 = 1;
        if (lVar3 < 2) goto LAB_00a44d40;
        do {
          pfVar19 = *(float **)(lVar17 + uVar18 * 0x10 + 8);
          fVar25 = *(float *)(lVar13 + 4);
          fVar27 = *(float *)(lVar13 + 0x10);
          fVar32 = *(float *)(lVar13 + 0x14);
          fVar36 = pfVar19[2];
          fVar35 = pfVar19[3];
          fVar23 = *pfVar7;
          fVar31 = *(float *)(lVar13 + 8);
          fVar28 = *pfVar19;
          fVar29 = pfVar19[1];
          fVar37 = pfVar19[4];
          fVar39 = pfVar19[5];
          iVar2 = *(int *)(lVar17 + uVar18 * 0x10);
          fVar33 = *(float *)(lVar13 + 0x20);
          fVar30 = pfVar19[6];
          fVar34 = pfVar19[7];
          fVar40 = pfVar19[8];
          fVar24 = fVar31 + fVar30 * (fVar23 + fVar28 * fVar25 * fVar35);
          fVar26 = fVar32 + fVar30 * (fVar25 + fVar28 * fVar27 * fVar35);
          fVar28 = fVar33 + fVar30 * (fVar31 + fVar28 * fVar32 * fVar35);
          fVar30 = fVar31 + fVar34 * (fVar23 + fVar29 * fVar25 * fVar37);
          fVar35 = fVar32 + fVar34 * (fVar25 + fVar29 * fVar27 * fVar37);
          fVar29 = fVar33 + fVar34 * (fVar31 + fVar29 * fVar32 * fVar37);
          fVar23 = fVar31 + fVar40 * (fVar23 + fVar36 * fVar25 * fVar39);
          fVar25 = fVar32 + fVar40 * (fVar25 + fVar36 * fVar27 * fVar39);
          fVar33 = fVar33 + fVar40 * (fVar31 + fVar36 * fVar32 * fVar39);
          lVar20 = lVar15;
          lVar21 = lVar6;
          while( true ) {
            puVar22 = *(undefined8 **)(lVar17 + lVar21 + 0x18);
            puVar16 = (undefined8 *)
                      (lVar1 + (long)(param_5 * 3 * iVar2) * 4 +
                      (long)*(int *)(lVar17 + lVar21 + 0x10) * 0xc);
            fVar34 = (float)*(undefined8 *)((long)puVar22 + 0xc);
            fVar36 = (float)((ulong)*(undefined8 *)((long)puVar22 + 0xc) >> 0x20);
            fVar27 = (float)*puVar22;
            fVar32 = (float)((ulong)*puVar22 >> 0x20);
            fVar37 = (float)puVar22[3];
            fVar39 = (float)((ulong)puVar22[3] >> 0x20);
            *puVar16 = CONCAT44((float)((ulong)*puVar16 >> 0x20) -
                                (fVar26 * fVar36 + fVar24 * fVar32 + fVar28 * fVar39),
                                (float)*puVar16 -
                                (fVar26 * fVar34 + fVar24 * fVar27 + fVar28 * fVar37));
            fVar40 = *(float *)((long)puVar22 + 0x14);
            fVar31 = *(float *)(puVar22 + 1);
            fVar41 = *(float *)(puVar22 + 4);
            puVar22 = (undefined8 *)((long)puVar16 + lVar11 * 4);
            *(float *)(puVar16 + 1) =
                 *(float *)(puVar16 + 1) - (fVar28 + fVar41 * (fVar24 + fVar31 * fVar26 * fVar40));
            pfVar19 = (float *)((long)puVar22 + lVar11 * 4);
            *puVar22 = CONCAT44((float)((ulong)*puVar22 >> 0x20) -
                                (fVar35 * fVar36 + fVar30 * fVar32 + fVar29 * fVar39),
                                (float)*puVar22 -
                                (fVar35 * fVar34 + fVar30 * fVar27 + fVar29 * fVar37));
            *(float *)(puVar22 + 1) =
                 *(float *)(puVar22 + 1) - (fVar29 + fVar41 * (fVar30 + fVar31 * fVar35 * fVar40));
            *pfVar19 = *pfVar19 - (fVar25 * fVar34 + fVar23 * fVar27 + fVar33 * fVar37);
            *(ulong *)(pfVar19 + 1) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar19 + 1) >> 0x20) -
                          (fVar25 * fVar40 + fVar23 * fVar31 + fVar33 * fVar41),
                          (float)*(undefined8 *)(pfVar19 + 1) -
                          (fVar25 * fVar36 + fVar23 * fVar32 + fVar33 * fVar39));
            if (lVar20 == 0) break;
            lVar17 = *plVar9;
            lVar21 = lVar21 + 0x10;
            lVar20 = lVar20 + -1;
          }
LAB_00a44d40:
          do {
            uVar18 = uVar12;
            if (uVar18 == uVar5) {
              if (0 < iVar4) {
                lVar14 = lVar14 + lVar10 * 0x24;
                fVar23 = *pfVar7;
                fVar24 = *(float *)(lVar14 + 4);
                fVar25 = *(float *)(lVar14 + 8);
                fVar26 = *(float *)(lVar14 + 0x10);
                fVar27 = *(float *)(lVar14 + 0x14);
                fVar28 = *(float *)(lVar14 + 0x20);
                lVar17 = 0;
                do {
                  iVar4 = *(int *)(*plVar9 + lVar17);
                  pfVar7 = *(float **)((int *)(*plVar9 + lVar17) + 2);
                  lVar17 = lVar17 + 0x10;
                  fVar32 = pfVar7[3];
                  fVar31 = *pfVar7;
                  fVar33 = pfVar7[6];
                  fVar30 = (float)*(undefined8 *)(pfVar7 + 4);
                  fVar40 = fVar27 + fVar33 * (fVar24 + fVar31 * fVar26 * fVar32);
                  puVar22 = (undefined8 *)
                            (lVar1 + (long)(iVar4 * 3 * param_5) * 4 + (long)iVar4 * 0xc);
                  fVar29 = (float)*(undefined8 *)(pfVar7 + 1);
                  fVar39 = fVar25 + fVar33 * (fVar23 + fVar31 * fVar24 * fVar32);
                  fVar41 = fVar28 + fVar33 * (fVar25 + fVar31 * fVar27 * fVar32);
                  fVar35 = (float)*(undefined8 *)(pfVar7 + 7);
                  fVar36 = (float)((ulong)*(undefined8 *)(pfVar7 + 4) >> 0x20);
                  fVar34 = (float)((ulong)*(undefined8 *)(pfVar7 + 1) >> 0x20);
                  fVar37 = (float)((ulong)*(undefined8 *)(pfVar7 + 7) >> 0x20);
                  *puVar22 = CONCAT44((float)((ulong)*puVar22 >> 0x20) -
                                      (fVar30 * fVar40 + fVar29 * fVar39 + fVar35 * fVar41),
                                      (float)*puVar22 -
                                      (fVar32 * fVar40 + fVar31 * fVar39 + fVar33 * fVar41));
                  *(float *)(puVar22 + 1) =
                       *(float *)(puVar22 + 1) -
                       (fVar40 * fVar36 + fVar39 * fVar34 + fVar41 * fVar37);
                  fVar33 = fVar26 * fVar30 + fVar24 * fVar29 + fVar27 * fVar35;
                  fVar42 = fVar26 * fVar36 + fVar24 * fVar34 + fVar27 * fVar37;
                  uVar38 = *(undefined8 *)((long)puVar22 + lVar11 * 4 + 4);
                  fVar31 = fVar24 * fVar30 + fVar23 * fVar29 + fVar25 * fVar35;
                  fVar32 = fVar24 * fVar36 + fVar23 * fVar34 + fVar25 * fVar37;
                  fVar43 = fVar27 * fVar30 + fVar25 * fVar29 + fVar28 * fVar35;
                  fVar44 = fVar27 * fVar36 + fVar25 * fVar34 + fVar28 * fVar37;
                  *(ulong *)((long)puVar22 + lVar11 * 4 + 4) =
                       CONCAT44((float)((ulong)uVar38 >> 0x20) -
                                (fVar36 * fVar33 + fVar34 * fVar31 + fVar37 * fVar43),
                                (float)uVar38 -
                                (fVar30 * fVar33 + fVar29 * fVar31 + fVar35 * fVar43));
                  *(float *)(puVar22 + lVar11 + 1) =
                       *(float *)(puVar22 + lVar11 + 1) -
                       (fVar36 * fVar42 + fVar34 * fVar32 + fVar37 * fVar44);
                  *pfVar7 = fVar39;
                  *(ulong *)(pfVar7 + 1) = CONCAT44(fVar32,fVar31);
                  pfVar7[3] = fVar40;
                  *(ulong *)(pfVar7 + 4) = CONCAT44(fVar42,fVar33);
                  pfVar7[6] = fVar41;
                  *(ulong *)(pfVar7 + 7) = CONCAT44(fVar44,fVar43);
                } while (uVar5 * 0x10 - lVar17 != 0);
              }
              goto LAB_00a44afc;
            }
            lVar17 = *plVar9;
            lVar6 = lVar6 + 0x10;
            lVar15 = lVar15 + -1;
            uVar12 = uVar18 + 1;
          } while (lVar3 <= (long)uVar12);
        } while( true );
      }
LAB_00a44afc:
      plVar9 = *(long **)(lVar8 + 0x28);
      lVar10 = lVar10 + 1;
      lVar17 = *plVar9;
    } while (lVar10 < (int)((ulong)(plVar9[1] - lVar17) >> 5));
  }
  return;
}


// ==== 00a44eec  FUN_00a44eec  size=416

void FUN_00a44eec(float param_1,long param_2,long param_3,long param_4,int *param_5)

{
  long *plVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  float *pfVar8;
  long lVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  
  lVar3 = *(long *)(param_2 + 8);
  plVar5 = *(long **)(lVar3 + 0x20);
  lVar9 = *plVar5;
  uVar7 = plVar5[1] - lVar9;
  if (0 < (int)(uVar7 >> 5)) {
    lVar4 = 0;
    do {
      plVar1 = (long *)(lVar9 + lVar4 * 0x20);
      lVar9 = *plVar1;
      uVar7 = plVar1[1] - lVar9;
      if (0 < (int)(uVar7 >> 4)) {
        lVar6 = 0;
        pfVar2 = (float *)(param_4 + (long)*param_5 * 4 + lVar4 * 8);
        while( true ) {
          pfVar8 = *(float **)((int *)(lVar9 + lVar6) + 2);
          pfVar10 = (float *)(param_3 + (long)*(int *)(lVar9 + lVar6) * 0xc);
          if (*(int *)(lVar3 + 0x30) == 1) {
            fVar11 = *pfVar8 * *pfVar10 + param_1 * *pfVar2;
            *pfVar2 = fVar11;
            fVar11 = pfVar8[2] * pfVar10[1] + param_1 * fVar11;
            *pfVar2 = fVar11;
            *pfVar2 = pfVar8[4] * pfVar10[2] + param_1 * fVar11;
            fVar11 = pfVar8[1] * *pfVar10 + param_1 * pfVar2[1];
            pfVar2[1] = fVar11;
            fVar12 = pfVar8[3];
          }
          else {
            fVar11 = *pfVar8 * *pfVar10 + param_1 * *pfVar2;
            *pfVar2 = fVar11;
            fVar11 = pfVar8[1] * pfVar10[1] + param_1 * fVar11;
            *pfVar2 = fVar11;
            *pfVar2 = pfVar8[2] * pfVar10[2] + param_1 * fVar11;
            fVar11 = pfVar8[3] * *pfVar10 + param_1 * pfVar2[1];
            pfVar2[1] = fVar11;
            fVar12 = pfVar8[4];
          }
          fVar11 = fVar12 * pfVar10[1] + param_1 * fVar11;
          pfVar2[1] = fVar11;
          pfVar2[1] = pfVar8[5] * pfVar10[2] + param_1 * fVar11;
          if ((uVar7 >> 4 & 0xffffffff) * 0x10 + -0x10 == lVar6) break;
          lVar9 = *plVar1;
          lVar6 = lVar6 + 0x10;
        }
        plVar5 = *(long **)(lVar3 + 0x20);
      }
      lVar9 = *plVar5;
      lVar4 = lVar4 + 1;
      uVar7 = plVar5[1] - lVar9;
    } while (lVar4 < (int)(uVar7 >> 5));
  }
  *param_5 = *param_5 + ((uint)(uVar7 >> 4) & 0xfffffffe);
  FUN_00a4508c();
  return;
}


// ==== 00a4508c  FUN_00a4508c  size=920

void FUN_00a4508c(float param_1,long param_2,long param_3,long param_4,int *param_5)

{
  float *pfVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  float *pfVar9;
  long lVar10;
  float *pfVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  
  lVar3 = *(long *)(param_2 + 0x10);
  plVar6 = *(long **)(lVar3 + 0x20);
  lVar10 = *plVar6;
  iVar4 = (int)((ulong)(plVar6[1] - lVar10) >> 5);
  if (0 < iVar4) {
    lVar5 = 0;
    do {
      plVar2 = (long *)(lVar10 + lVar5 * 0x20);
      lVar10 = *plVar2;
      uVar8 = plVar2[1] - lVar10;
      if (0 < (int)(uVar8 >> 4)) {
        lVar7 = 0;
        pfVar1 = (float *)(param_4 + (long)*param_5 * 4 + (ulong)(uint)((int)lVar5 * 6) * 4);
        while( true ) {
          pfVar9 = *(float **)((int *)(lVar10 + lVar7) + 2);
          pfVar11 = (float *)(param_3 + (long)*(int *)(lVar10 + lVar7) * 0xc);
          if (*(int *)(lVar3 + 0x30) == 1) {
            fVar13 = *pfVar9 * *pfVar11 + param_1 * *pfVar1;
            *pfVar1 = fVar13;
            fVar13 = pfVar9[6] * pfVar11[1] + param_1 * fVar13;
            *pfVar1 = fVar13;
            pfVar12 = pfVar11 + 2;
            *pfVar1 = pfVar9[0xc] * *pfVar12 + param_1 * fVar13;
            fVar13 = pfVar9[1] * *pfVar11 + param_1 * pfVar1[1];
            pfVar1[1] = fVar13;
            fVar13 = pfVar9[7] * pfVar11[1] + param_1 * fVar13;
            pfVar1[1] = fVar13;
            pfVar1[1] = pfVar9[0xd] * *pfVar12 + param_1 * fVar13;
            fVar13 = pfVar9[2] * *pfVar11 + param_1 * pfVar1[2];
            pfVar1[2] = fVar13;
            fVar13 = pfVar9[8] * pfVar11[1] + param_1 * fVar13;
            pfVar1[2] = fVar13;
            pfVar1[2] = pfVar9[0xe] * *pfVar12 + param_1 * fVar13;
            fVar13 = pfVar9[3] * *pfVar11 + param_1 * pfVar1[3];
            pfVar1[3] = fVar13;
            fVar13 = pfVar9[9] * pfVar11[1] + param_1 * fVar13;
            pfVar1[3] = fVar13;
            pfVar1[3] = pfVar9[0xf] * *pfVar12 + param_1 * fVar13;
            fVar13 = pfVar9[4] * *pfVar11 + param_1 * pfVar1[4];
            pfVar1[4] = fVar13;
            fVar13 = pfVar9[10] * pfVar11[1] + param_1 * fVar13;
            pfVar1[4] = fVar13;
            pfVar1[4] = pfVar9[0x10] * *pfVar12 + param_1 * fVar13;
            fVar13 = pfVar9[5] * *pfVar11 + param_1 * pfVar1[5];
            pfVar1[5] = fVar13;
            fVar14 = pfVar9[0xb];
          }
          else {
            fVar13 = *pfVar9 * *pfVar11 + param_1 * *pfVar1;
            *pfVar1 = fVar13;
            fVar13 = pfVar9[1] * pfVar11[1] + param_1 * fVar13;
            *pfVar1 = fVar13;
            pfVar12 = pfVar11 + 2;
            *pfVar1 = pfVar9[2] * *pfVar12 + param_1 * fVar13;
            fVar13 = pfVar9[3] * *pfVar11 + param_1 * pfVar1[1];
            pfVar1[1] = fVar13;
            fVar13 = pfVar9[4] * pfVar11[1] + param_1 * fVar13;
            pfVar1[1] = fVar13;
            pfVar1[1] = pfVar9[5] * *pfVar12 + param_1 * fVar13;
            fVar13 = pfVar9[6] * *pfVar11 + param_1 * pfVar1[2];
            pfVar1[2] = fVar13;
            fVar13 = pfVar9[7] * pfVar11[1] + param_1 * fVar13;
            pfVar1[2] = fVar13;
            pfVar1[2] = pfVar9[8] * *pfVar12 + param_1 * fVar13;
            fVar13 = pfVar9[9] * *pfVar11 + param_1 * pfVar1[3];
            pfVar1[3] = fVar13;
            fVar13 = pfVar9[10] * pfVar11[1] + param_1 * fVar13;
            pfVar1[3] = fVar13;
            pfVar1[3] = pfVar9[0xb] * *pfVar12 + param_1 * fVar13;
            fVar13 = pfVar9[0xc] * *pfVar11 + param_1 * pfVar1[4];
            pfVar1[4] = fVar13;
            fVar13 = pfVar9[0xd] * pfVar11[1] + param_1 * fVar13;
            pfVar1[4] = fVar13;
            pfVar1[4] = pfVar9[0xe] * *pfVar12 + param_1 * fVar13;
            fVar13 = pfVar9[0xf] * *pfVar11 + param_1 * pfVar1[5];
            pfVar1[5] = fVar13;
            fVar14 = pfVar9[0x10];
          }
          fVar13 = fVar14 * pfVar11[1] + param_1 * fVar13;
          pfVar1[5] = fVar13;
          pfVar1[5] = pfVar9[0x11] * pfVar11[2] + param_1 * fVar13;
          if ((uVar8 >> 4 & 0xffffffff) * 0x10 + -0x10 == lVar7) break;
          lVar10 = *plVar2;
          lVar7 = lVar7 + 0x10;
        }
        plVar6 = *(long **)(lVar3 + 0x20);
      }
      lVar10 = *plVar6;
      lVar5 = lVar5 + 1;
      iVar4 = (int)((ulong)(plVar6[1] - lVar10) >> 5);
    } while (lVar5 < iVar4);
  }
  *param_5 = *param_5 + iVar4 * 6;
  FUN_00a45424();
  return;
}


// ==== 00a45424  FUN_00a45424  size=540

void FUN_00a45424(float param_1,long param_2,long param_3,long param_4,int *param_5)

{
  float *pfVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  float *pfVar9;
  long lVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  
  lVar3 = *(long *)(param_2 + 0x18);
  plVar6 = *(long **)(lVar3 + 0x20);
  lVar10 = *plVar6;
  iVar4 = (int)((ulong)(plVar6[1] - lVar10) >> 5);
  if (0 < iVar4) {
    lVar5 = 0;
    do {
      plVar2 = (long *)(lVar10 + lVar5 * 0x20);
      lVar10 = *plVar2;
      uVar8 = plVar2[1] - lVar10;
      if (0 < (int)(uVar8 >> 4)) {
        lVar7 = 0;
        pfVar1 = (float *)(param_4 + (long)*param_5 * 4 + (ulong)(uint)((int)lVar5 * 3) * 4);
        while( true ) {
          pfVar9 = *(float **)((int *)(lVar10 + lVar7) + 2);
          pfVar11 = (float *)(param_3 + (long)*(int *)(lVar10 + lVar7) * 0xc);
          if (*(int *)(lVar3 + 0x30) == 1) {
            fVar12 = *pfVar9 * *pfVar11 + param_1 * *pfVar1;
            *pfVar1 = fVar12;
            fVar12 = pfVar9[3] * pfVar11[1] + param_1 * fVar12;
            *pfVar1 = fVar12;
            *pfVar1 = pfVar9[6] * pfVar11[2] + param_1 * fVar12;
            fVar12 = pfVar9[1] * *pfVar11 + param_1 * pfVar1[1];
            pfVar1[1] = fVar12;
            fVar12 = pfVar9[4] * pfVar11[1] + param_1 * fVar12;
            pfVar1[1] = fVar12;
            pfVar1[1] = pfVar9[7] * pfVar11[2] + param_1 * fVar12;
            fVar12 = pfVar9[2] * *pfVar11 + param_1 * pfVar1[2];
            pfVar1[2] = fVar12;
            fVar13 = pfVar9[5];
          }
          else {
            fVar12 = *pfVar9 * *pfVar11 + param_1 * *pfVar1;
            *pfVar1 = fVar12;
            fVar12 = pfVar9[1] * pfVar11[1] + param_1 * fVar12;
            *pfVar1 = fVar12;
            *pfVar1 = pfVar9[2] * pfVar11[2] + param_1 * fVar12;
            fVar12 = pfVar9[3] * *pfVar11 + param_1 * pfVar1[1];
            pfVar1[1] = fVar12;
            fVar12 = pfVar9[4] * pfVar11[1] + param_1 * fVar12;
            pfVar1[1] = fVar12;
            pfVar1[1] = pfVar9[5] * pfVar11[2] + param_1 * fVar12;
            fVar12 = pfVar9[6] * *pfVar11 + param_1 * pfVar1[2];
            pfVar1[2] = fVar12;
            fVar13 = pfVar9[7];
          }
          fVar12 = fVar13 * pfVar11[1] + param_1 * fVar12;
          pfVar1[2] = fVar12;
          pfVar1[2] = pfVar9[8] * pfVar11[2] + param_1 * fVar12;
          if ((uVar8 >> 4 & 0xffffffff) * 0x10 + -0x10 == lVar7) break;
          lVar10 = *plVar2;
          lVar7 = lVar7 + 0x10;
        }
        plVar6 = *(long **)(lVar3 + 0x20);
      }
      lVar10 = *plVar6;
      lVar5 = lVar5 + 1;
      iVar4 = (int)((ulong)(plVar6[1] - lVar10) >> 5);
    } while (lVar5 < iVar4);
  }
  *param_5 = *param_5 + iVar4 * 3;
  FUN_00a45640();
  return;
}


// ==== 00a45640  FUN_00a45640  size=540

void FUN_00a45640(float param_1,long param_2,long param_3,long param_4,int *param_5)

{
  float *pfVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  float *pfVar9;
  long lVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  
  lVar3 = *(long *)(param_2 + 0x20);
  plVar6 = *(long **)(lVar3 + 0x20);
  lVar10 = *plVar6;
  iVar4 = (int)((ulong)(plVar6[1] - lVar10) >> 5);
  if (0 < iVar4) {
    lVar5 = 0;
    do {
      plVar2 = (long *)(lVar10 + lVar5 * 0x20);
      lVar10 = *plVar2;
      uVar8 = plVar2[1] - lVar10;
      if (0 < (int)(uVar8 >> 4)) {
        lVar7 = 0;
        pfVar1 = (float *)(param_4 + (long)*param_5 * 4 + (ulong)(uint)((int)lVar5 * 3) * 4);
        while( true ) {
          pfVar9 = *(float **)((int *)(lVar10 + lVar7) + 2);
          pfVar11 = (float *)(param_3 + (long)*(int *)(lVar10 + lVar7) * 0xc);
          if (*(int *)(lVar3 + 0x30) == 1) {
            fVar12 = *pfVar9 * *pfVar11 + param_1 * *pfVar1;
            *pfVar1 = fVar12;
            fVar12 = pfVar9[3] * pfVar11[1] + param_1 * fVar12;
            *pfVar1 = fVar12;
            *pfVar1 = pfVar9[6] * pfVar11[2] + param_1 * fVar12;
            fVar12 = pfVar9[1] * *pfVar11 + param_1 * pfVar1[1];
            pfVar1[1] = fVar12;
            fVar12 = pfVar9[4] * pfVar11[1] + param_1 * fVar12;
            pfVar1[1] = fVar12;
            pfVar1[1] = pfVar9[7] * pfVar11[2] + param_1 * fVar12;
            fVar12 = pfVar9[2] * *pfVar11 + param_1 * pfVar1[2];
            pfVar1[2] = fVar12;
            fVar13 = pfVar9[5];
          }
          else {
            fVar12 = *pfVar9 * *pfVar11 + param_1 * *pfVar1;
            *pfVar1 = fVar12;
            fVar12 = pfVar9[1] * pfVar11[1] + param_1 * fVar12;
            *pfVar1 = fVar12;
            *pfVar1 = pfVar9[2] * pfVar11[2] + param_1 * fVar12;
            fVar12 = pfVar9[3] * *pfVar11 + param_1 * pfVar1[1];
            pfVar1[1] = fVar12;
            fVar12 = pfVar9[4] * pfVar11[1] + param_1 * fVar12;
            pfVar1[1] = fVar12;
            pfVar1[1] = pfVar9[5] * pfVar11[2] + param_1 * fVar12;
            fVar12 = pfVar9[6] * *pfVar11 + param_1 * pfVar1[2];
            pfVar1[2] = fVar12;
            fVar13 = pfVar9[7];
          }
          fVar12 = fVar13 * pfVar11[1] + param_1 * fVar12;
          pfVar1[2] = fVar12;
          pfVar1[2] = pfVar9[8] * pfVar11[2] + param_1 * fVar12;
          if ((uVar8 >> 4 & 0xffffffff) * 0x10 + -0x10 == lVar7) break;
          lVar10 = *plVar2;
          lVar7 = lVar7 + 0x10;
        }
        plVar6 = *(long **)(lVar3 + 0x20);
      }
      lVar10 = *plVar6;
      lVar5 = lVar5 + 1;
      iVar4 = (int)((ulong)(plVar6[1] - lVar10) >> 5);
    } while (lVar5 < iVar4);
  }
  *param_5 = *param_5 + iVar4 * 3;
  return;
}


// ==== 00a4585c  FUN_00a4585c  size=216

void FUN_00a4585c(long *param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  lVar3 = param_2[1];
  lVar1 = param_2[2];
  if ((lVar3 != 0) && (lVar1 != 0)) {
    lVar4 = 0;
    if (lVar1 != 0) {
      lVar4 = 0x7fffffffffffffff / lVar1;
    }
    if (lVar4 < lVar3) {
      uVar2 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00a4591c to 00a45933 has its CatchHandler @ 00a45934 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
                    /* try { // try from 00a45894 to 00a458c7 has its CatchHandler @ 00a45934 */
  FUN_00a45950(param_1,lVar1 * lVar3,1);
  lVar3 = param_2[1];
  lVar1 = param_2[2];
  puVar5 = (undefined4 *)*param_2;
  if ((lVar1 != 1) || (param_1[1] != lVar3)) {
    FUN_00a45950(param_1,lVar3,lVar1);
    lVar3 = param_1[1];
  }
  if (0 < lVar3) {
    lVar4 = *param_1;
    lVar3 = 0;
    do {
      uVar6 = *puVar5;
      puVar5 = puVar5 + lVar1;
      *(undefined4 *)(lVar4 + lVar3 * 4) = uVar6;
      lVar3 = lVar3 + 1;
    } while (lVar3 < param_1[1]);
  }
  return;
}


// ==== 00a45950  FUN_00a45950  size=184

void FUN_00a45950(ulong *param_1,ulong param_2,long param_3)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    lVar1 = 0;
    if (param_3 != 0) {
      lVar1 = 0x7fffffffffffffff / param_3;
    }
    if (lVar1 < (long)param_2) goto LAB_00a459c8;
  }
  uVar4 = param_3 * param_2;
  if (param_1[1] != uVar4) {
    if (*param_1 != 0) {
      free(*(void **)(*param_1 - 8));
    }
    if ((long)uVar4 < 1) {
      uVar4 = 0;
    }
    else {
      if ((uVar4 >> 0x3e != 0) || (pvVar2 = malloc(uVar4 * 4 + 0x10), pvVar2 == (void *)0x0)) {
LAB_00a459c8:
        uVar3 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar4 = (long)pvVar2 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar4 - 8) = pvVar2;
      if (uVar4 == 0) goto LAB_00a459c8;
    }
    *param_1 = uVar4;
  }
  param_1[1] = param_2;
  return;
}


// ==== 00a45a08  FUN_00a45a08  size=424

void FUN_00a45a08(float param_1,long param_2,long param_3,long param_4,int *param_5)

{
  float *pfVar1;
  long *plVar2;
  float *pfVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  float *pfVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  
  lVar4 = *(long *)(param_2 + 8);
  plVar6 = *(long **)(lVar4 + 0x28);
  lVar10 = *plVar6;
  if (0 < (int)((ulong)(plVar6[1] - lVar10) >> 5)) {
    lVar5 = 0;
    do {
      plVar2 = (long *)(lVar10 + lVar5 * 0x20);
      lVar10 = *plVar2;
      uVar8 = plVar2[1] - lVar10;
      if (0 < (int)(uVar8 >> 4)) {
        pfVar1 = (float *)(param_4 + (ulong)(uint)((int)lVar5 * 3) * 4);
        lVar7 = 0;
        while( true ) {
          pfVar9 = *(float **)((int *)(lVar10 + lVar7) + 2);
          pfVar3 = (float *)(param_3 + (long)*param_5 * 4 + (long)*(int *)(lVar10 + lVar7) * 8);
          if (*(int *)(lVar4 + 0x30) == 1) {
            fVar11 = *pfVar9 * *pfVar3 + param_1 * *pfVar1;
            *pfVar1 = fVar11;
            *pfVar1 = pfVar9[1] * pfVar3[1] + param_1 * fVar11;
            fVar12 = pfVar1[2];
            fVar11 = pfVar9[2] * *pfVar3 + param_1 * pfVar1[1];
            pfVar1[1] = fVar11;
            pfVar1[1] = pfVar9[3] * pfVar3[1] + param_1 * fVar11;
            fVar11 = pfVar9[4];
          }
          else {
            fVar11 = *pfVar9 * *pfVar3 + param_1 * *pfVar1;
            *pfVar1 = fVar11;
            *pfVar1 = pfVar9[3] * pfVar3[1] + param_1 * fVar11;
            fVar12 = pfVar1[2];
            fVar11 = pfVar9[1] * *pfVar3 + param_1 * pfVar1[1];
            pfVar1[1] = fVar11;
            pfVar1[1] = pfVar9[4] * pfVar3[1] + param_1 * fVar11;
            fVar11 = pfVar9[2];
          }
          fVar11 = fVar11 * *pfVar3 + param_1 * fVar12;
          pfVar1[2] = fVar11;
          pfVar1[2] = pfVar9[5] * pfVar3[1] + param_1 * fVar11;
          if ((uVar8 >> 4 & 0xffffffff) * 0x10 + -0x10 == lVar7) break;
          lVar10 = *plVar2;
          lVar7 = lVar7 + 0x10;
        }
        plVar6 = *(long **)(lVar4 + 0x28);
      }
      lVar10 = *plVar6;
      lVar5 = lVar5 + 1;
    } while (lVar5 < (int)((ulong)(plVar6[1] - lVar10) >> 5));
  }
  *param_5 = ((uint)((ulong)((*(long **)(lVar4 + 0x20))[1] - **(long **)(lVar4 + 0x20)) >> 4) &
             0xfffffffe) + *param_5;
  FUN_00a45bb0();
  return;
}


// ==== 00a45bb0  FUN_00a45bb0  size=908

void FUN_00a45bb0(float param_1,long param_2,long param_3,long param_4,int *param_5)

{
  float *pfVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  float *pfVar8;
  long lVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  
  lVar3 = *(long *)(param_2 + 0x10);
  plVar5 = *(long **)(lVar3 + 0x28);
  lVar9 = *plVar5;
  if (0 < (int)((ulong)(plVar5[1] - lVar9) >> 5)) {
    lVar4 = 0;
    do {
      plVar2 = (long *)(lVar9 + lVar4 * 0x20);
      lVar9 = *plVar2;
      uVar7 = plVar2[1] - lVar9;
      if (0 < (int)(uVar7 >> 4)) {
        pfVar1 = (float *)(param_4 + (ulong)(uint)((int)lVar4 * 3) * 4);
        lVar6 = 0;
        while( true ) {
          pfVar8 = *(float **)((int *)(lVar9 + lVar6) + 2);
          pfVar10 = (float *)(param_3 + (long)*param_5 * 4 + (long)*(int *)(lVar9 + lVar6) * 0x18);
          if (*(int *)(lVar3 + 0x30) == 1) {
            fVar11 = *pfVar8 * *pfVar10 + param_1 * *pfVar1;
            *pfVar1 = fVar11;
            fVar11 = pfVar8[1] * pfVar10[1] + param_1 * fVar11;
            *pfVar1 = fVar11;
            fVar11 = pfVar8[2] * pfVar10[2] + param_1 * fVar11;
            *pfVar1 = fVar11;
            fVar11 = pfVar8[3] * pfVar10[3] + param_1 * fVar11;
            *pfVar1 = fVar11;
            fVar11 = pfVar8[4] * pfVar10[4] + param_1 * fVar11;
            *pfVar1 = fVar11;
            *pfVar1 = pfVar8[5] * pfVar10[5] + param_1 * fVar11;
            fVar11 = pfVar8[6] * *pfVar10 + param_1 * pfVar1[1];
            pfVar1[1] = fVar11;
            fVar11 = pfVar8[7] * pfVar10[1] + param_1 * fVar11;
            pfVar1[1] = fVar11;
            fVar11 = pfVar8[8] * pfVar10[2] + param_1 * fVar11;
            pfVar1[1] = fVar11;
            fVar11 = pfVar8[9] * pfVar10[3] + param_1 * fVar11;
            pfVar1[1] = fVar11;
            fVar11 = pfVar8[10] * pfVar10[4] + param_1 * fVar11;
            pfVar1[1] = fVar11;
            pfVar1[1] = pfVar8[0xb] * pfVar10[5] + param_1 * fVar11;
            fVar11 = pfVar8[0xc] * *pfVar10 + param_1 * pfVar1[2];
            pfVar1[2] = fVar11;
            fVar11 = pfVar8[0xd] * pfVar10[1] + param_1 * fVar11;
            pfVar1[2] = fVar11;
            fVar11 = pfVar8[0xe] * pfVar10[2] + param_1 * fVar11;
            pfVar1[2] = fVar11;
            fVar11 = pfVar8[0xf] * pfVar10[3] + param_1 * fVar11;
            pfVar1[2] = fVar11;
            fVar12 = pfVar8[0x10];
          }
          else {
            fVar11 = *pfVar8 * *pfVar10 + param_1 * *pfVar1;
            *pfVar1 = fVar11;
            fVar11 = pfVar8[3] * pfVar10[1] + param_1 * fVar11;
            *pfVar1 = fVar11;
            fVar11 = pfVar8[6] * pfVar10[2] + param_1 * fVar11;
            *pfVar1 = fVar11;
            fVar11 = pfVar8[9] * pfVar10[3] + param_1 * fVar11;
            *pfVar1 = fVar11;
            fVar11 = pfVar8[0xc] * pfVar10[4] + param_1 * fVar11;
            *pfVar1 = fVar11;
            *pfVar1 = pfVar8[0xf] * pfVar10[5] + param_1 * fVar11;
            fVar11 = pfVar8[1] * *pfVar10 + param_1 * pfVar1[1];
            pfVar1[1] = fVar11;
            fVar11 = pfVar8[4] * pfVar10[1] + param_1 * fVar11;
            pfVar1[1] = fVar11;
            fVar11 = pfVar8[7] * pfVar10[2] + param_1 * fVar11;
            pfVar1[1] = fVar11;
            fVar11 = pfVar8[10] * pfVar10[3] + param_1 * fVar11;
            pfVar1[1] = fVar11;
            fVar11 = pfVar8[0xd] * pfVar10[4] + param_1 * fVar11;
            pfVar1[1] = fVar11;
            pfVar1[1] = pfVar8[0x10] * pfVar10[5] + param_1 * fVar11;
            fVar11 = pfVar8[2] * *pfVar10 + param_1 * pfVar1[2];
            pfVar1[2] = fVar11;
            fVar11 = pfVar8[5] * pfVar10[1] + param_1 * fVar11;
            pfVar1[2] = fVar11;
            fVar11 = pfVar8[8] * pfVar10[2] + param_1 * fVar11;
            pfVar1[2] = fVar11;
            fVar11 = pfVar8[0xb] * pfVar10[3] + param_1 * fVar11;
            pfVar1[2] = fVar11;
            fVar12 = pfVar8[0xe];
          }
          fVar11 = fVar12 * pfVar10[4] + param_1 * fVar11;
          pfVar1[2] = fVar11;
          pfVar1[2] = pfVar8[0x11] * pfVar10[5] + param_1 * fVar11;
          if ((uVar7 >> 4 & 0xffffffff) * 0x10 + -0x10 == lVar6) break;
          lVar9 = *plVar2;
          lVar6 = lVar6 + 0x10;
        }
        plVar5 = *(long **)(lVar3 + 0x28);
      }
      lVar9 = *plVar5;
      lVar4 = lVar4 + 1;
    } while (lVar4 < (int)((ulong)(plVar5[1] - lVar9) >> 5));
  }
  *param_5 = *param_5 +
             (int)((ulong)((*(long **)(lVar3 + 0x20))[1] - **(long **)(lVar3 + 0x20)) >> 5) * 6;
  FUN_00a45f3c();
  return;
}


// ==== 00a45f3c  FUN_00a45f3c  size=548

void FUN_00a45f3c(float param_1,long param_2,long param_3,long param_4,int *param_5)

{
  float *pfVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  float *pfVar8;
  long lVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  
  lVar3 = *(long *)(param_2 + 0x18);
  plVar5 = *(long **)(lVar3 + 0x28);
  lVar9 = *plVar5;
  if (0 < (int)((ulong)(plVar5[1] - lVar9) >> 5)) {
    lVar4 = 0;
    do {
      plVar2 = (long *)(lVar9 + lVar4 * 0x20);
      lVar9 = *plVar2;
      uVar7 = plVar2[1] - lVar9;
      if (0 < (int)(uVar7 >> 4)) {
        pfVar1 = (float *)(param_4 + (ulong)(uint)((int)lVar4 * 3) * 4);
        lVar6 = 0;
        while( true ) {
          pfVar8 = *(float **)((int *)(lVar9 + lVar6) + 2);
          pfVar10 = (float *)(param_3 + (long)*param_5 * 4 + (long)*(int *)(lVar9 + lVar6) * 0xc);
          if (*(int *)(lVar3 + 0x30) == 1) {
            fVar11 = *pfVar8 * *pfVar10 + param_1 * *pfVar1;
            *pfVar1 = fVar11;
            fVar11 = pfVar8[1] * pfVar10[1] + param_1 * fVar11;
            *pfVar1 = fVar11;
            *pfVar1 = pfVar8[2] * pfVar10[2] + param_1 * fVar11;
            fVar11 = pfVar8[3] * *pfVar10 + param_1 * pfVar1[1];
            pfVar1[1] = fVar11;
            fVar11 = pfVar8[4] * pfVar10[1] + param_1 * fVar11;
            pfVar1[1] = fVar11;
            pfVar1[1] = pfVar8[5] * pfVar10[2] + param_1 * fVar11;
            fVar11 = pfVar8[6] * *pfVar10 + param_1 * pfVar1[2];
            pfVar1[2] = fVar11;
            fVar12 = pfVar8[7];
          }
          else {
            fVar11 = *pfVar8 * *pfVar10 + param_1 * *pfVar1;
            *pfVar1 = fVar11;
            fVar11 = pfVar8[3] * pfVar10[1] + param_1 * fVar11;
            *pfVar1 = fVar11;
            *pfVar1 = pfVar8[6] * pfVar10[2] + param_1 * fVar11;
            fVar11 = pfVar8[1] * *pfVar10 + param_1 * pfVar1[1];
            pfVar1[1] = fVar11;
            fVar11 = pfVar8[4] * pfVar10[1] + param_1 * fVar11;
            pfVar1[1] = fVar11;
            pfVar1[1] = pfVar8[7] * pfVar10[2] + param_1 * fVar11;
            fVar11 = pfVar8[2] * *pfVar10 + param_1 * pfVar1[2];
            pfVar1[2] = fVar11;
            fVar12 = pfVar8[5];
          }
          fVar11 = fVar12 * pfVar10[1] + param_1 * fVar11;
          pfVar1[2] = fVar11;
          pfVar1[2] = pfVar8[8] * pfVar10[2] + param_1 * fVar11;
          if ((uVar7 >> 4 & 0xffffffff) * 0x10 + -0x10 == lVar6) break;
          lVar9 = *plVar2;
          lVar6 = lVar6 + 0x10;
        }
        plVar5 = *(long **)(lVar3 + 0x28);
      }
      lVar9 = *plVar5;
      lVar4 = lVar4 + 1;
    } while (lVar4 < (int)((ulong)(plVar5[1] - lVar9) >> 5));
  }
  *param_5 = (int)((ulong)((*(long **)(lVar3 + 0x20))[1] - **(long **)(lVar3 + 0x20)) >> 5) * 3 +
             *param_5;
  FUN_00a46160();
  return;
}


// ==== 00a46160  FUN_00a46160  size=548

void FUN_00a46160(float param_1,long param_2,long param_3,long param_4,int *param_5)

{
  float *pfVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  float *pfVar8;
  long lVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  
  lVar3 = *(long *)(param_2 + 0x20);
  plVar5 = *(long **)(lVar3 + 0x28);
  lVar9 = *plVar5;
  if (0 < (int)((ulong)(plVar5[1] - lVar9) >> 5)) {
    lVar4 = 0;
    do {
      plVar2 = (long *)(lVar9 + lVar4 * 0x20);
      lVar9 = *plVar2;
      uVar7 = plVar2[1] - lVar9;
      if (0 < (int)(uVar7 >> 4)) {
        pfVar1 = (float *)(param_4 + (ulong)(uint)((int)lVar4 * 3) * 4);
        lVar6 = 0;
        while( true ) {
          pfVar8 = *(float **)((int *)(lVar9 + lVar6) + 2);
          pfVar10 = (float *)(param_3 + (long)*param_5 * 4 + (long)*(int *)(lVar9 + lVar6) * 0xc);
          if (*(int *)(lVar3 + 0x30) == 1) {
            fVar11 = *pfVar8 * *pfVar10 + param_1 * *pfVar1;
            *pfVar1 = fVar11;
            fVar11 = pfVar8[1] * pfVar10[1] + param_1 * fVar11;
            *pfVar1 = fVar11;
            *pfVar1 = pfVar8[2] * pfVar10[2] + param_1 * fVar11;
            fVar11 = pfVar8[3] * *pfVar10 + param_1 * pfVar1[1];
            pfVar1[1] = fVar11;
            fVar11 = pfVar8[4] * pfVar10[1] + param_1 * fVar11;
            pfVar1[1] = fVar11;
            pfVar1[1] = pfVar8[5] * pfVar10[2] + param_1 * fVar11;
            fVar11 = pfVar8[6] * *pfVar10 + param_1 * pfVar1[2];
            pfVar1[2] = fVar11;
            fVar12 = pfVar8[7];
          }
          else {
            fVar11 = *pfVar8 * *pfVar10 + param_1 * *pfVar1;
            *pfVar1 = fVar11;
            fVar11 = pfVar8[3] * pfVar10[1] + param_1 * fVar11;
            *pfVar1 = fVar11;
            *pfVar1 = pfVar8[6] * pfVar10[2] + param_1 * fVar11;
            fVar11 = pfVar8[1] * *pfVar10 + param_1 * pfVar1[1];
            pfVar1[1] = fVar11;
            fVar11 = pfVar8[4] * pfVar10[1] + param_1 * fVar11;
            pfVar1[1] = fVar11;
            pfVar1[1] = pfVar8[7] * pfVar10[2] + param_1 * fVar11;
            fVar11 = pfVar8[2] * *pfVar10 + param_1 * pfVar1[2];
            pfVar1[2] = fVar11;
            fVar12 = pfVar8[5];
          }
          fVar11 = fVar12 * pfVar10[1] + param_1 * fVar11;
          pfVar1[2] = fVar11;
          pfVar1[2] = pfVar8[8] * pfVar10[2] + param_1 * fVar11;
          if ((uVar7 >> 4 & 0xffffffff) * 0x10 + -0x10 == lVar6) break;
          lVar9 = *plVar2;
          lVar6 = lVar6 + 0x10;
        }
        plVar5 = *(long **)(lVar3 + 0x28);
      }
      lVar9 = *plVar5;
      lVar4 = lVar4 + 1;
    } while (lVar4 < (int)((ulong)(plVar5[1] - lVar9) >> 5));
  }
  *param_5 = (int)((ulong)((*(long **)(lVar3 + 0x20))[1] - **(long **)(lVar3 + 0x20)) >> 5) * 3 +
             *param_5;
  return;
}


// ==== 00a46384  FUN_00a46384  size=312

void FUN_00a46384(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  float *pfVar7;
  ulong uVar8;
  float *pfVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  lVar2 = *(long *)(param_1 + 8);
  plVar5 = *(long **)(lVar2 + 0x28);
  lVar10 = *plVar5;
  if ((int)((ulong)(plVar5[1] - lVar10) >> 5) != 0) {
    lVar3 = *(long *)(param_2 + 8);
    uVar4 = 0;
    do {
      plVar1 = (long *)(lVar10 + uVar4 * 0x20);
      lVar10 = *plVar1;
      uVar8 = plVar1[1] - lVar10;
      if (0 < (int)(uVar8 >> 4)) {
        lVar6 = 0;
        pfVar7 = *(float **)(*(long *)(**(long **)(lVar3 + 0x28) + uVar4 * 0x20) + 8);
        while( true ) {
          pfVar9 = *(float **)(lVar10 + lVar6 + 8);
          fVar12 = pfVar7[2];
          fVar13 = pfVar7[4];
          fVar15 = pfVar7[5];
          fVar11 = pfVar7[1];
          fVar21 = pfVar9[1];
          fVar17 = pfVar9[2];
          fVar19 = *pfVar9;
          fVar18 = pfVar7[7];
          fVar22 = pfVar9[3];
          fVar14 = pfVar9[4];
          fVar16 = pfVar7[8];
          fVar20 = pfVar9[5];
          *pfVar9 = fVar14 + pfVar7[6] * (fVar19 + *pfVar7 * fVar17 * pfVar7[3]);
          pfVar9[2] = fVar14 + fVar18 * (fVar19 + fVar11 * fVar17 * fVar13);
          pfVar9[4] = fVar14 + fVar16 * (fVar19 + fVar12 * fVar17 * fVar15);
          fVar12 = pfVar7[4];
          fVar13 = pfVar7[5];
          fVar11 = pfVar7[1];
          fVar15 = pfVar7[2];
          fVar14 = pfVar7[7];
          fVar16 = pfVar7[8];
          pfVar9[1] = fVar20 + pfVar7[6] * (fVar21 + *pfVar7 * fVar22 * pfVar7[3]);
          pfVar9[3] = fVar20 + fVar14 * (fVar21 + fVar11 * fVar22 * fVar12);
          pfVar9[5] = fVar20 + fVar16 * (fVar21 + fVar15 * fVar22 * fVar13);
          if ((uVar8 >> 4 & 0xffffffff) * 0x10 + -0x10 == lVar6) break;
          lVar10 = *plVar1;
          lVar6 = lVar6 + 0x10;
        }
        plVar5 = *(long **)(lVar2 + 0x28);
      }
      lVar10 = *plVar5;
      uVar4 = uVar4 + 1;
    } while (uVar4 != ((ulong)(plVar5[1] - lVar10) >> 5 & 0xffffffff));
  }
  FUN_00a464bc();
  return;
}


// ==== 00a464bc  FUN_00a464bc  size=620

void FUN_00a464bc(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  float *pfVar7;
  ulong uVar8;
  float *pfVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  lVar2 = *(long *)(param_1 + 0x10);
  plVar5 = *(long **)(lVar2 + 0x28);
  lVar10 = *plVar5;
  if ((int)((ulong)(plVar5[1] - lVar10) >> 5) != 0) {
    lVar3 = *(long *)(param_2 + 8);
    uVar4 = 0;
    do {
      plVar1 = (long *)(lVar10 + uVar4 * 0x20);
      lVar10 = *plVar1;
      uVar8 = plVar1[1] - lVar10;
      if (0 < (int)(uVar8 >> 4)) {
        lVar6 = 0;
        pfVar7 = *(float **)(*(long *)(**(long **)(lVar3 + 0x28) + uVar4 * 0x20) + 8);
        while( true ) {
          pfVar9 = *(float **)(lVar10 + lVar6 + 8);
          fVar12 = pfVar7[2];
          fVar13 = pfVar7[4];
          fVar15 = pfVar7[5];
          fVar11 = pfVar7[1];
          fVar17 = pfVar9[6];
          fVar22 = pfVar9[7];
          fVar19 = *pfVar9;
          fVar21 = pfVar9[1];
          fVar18 = pfVar7[7];
          fVar16 = pfVar7[8];
          fVar14 = pfVar9[0xc];
          fVar20 = pfVar9[0xd];
          *pfVar9 = fVar14 + pfVar7[6] * (fVar19 + *pfVar7 * fVar17 * pfVar7[3]);
          pfVar9[6] = fVar14 + fVar18 * (fVar19 + fVar11 * fVar17 * fVar13);
          pfVar9[0xc] = fVar14 + fVar16 * (fVar19 + fVar12 * fVar17 * fVar15);
          fVar12 = pfVar7[4];
          fVar14 = pfVar7[5];
          fVar11 = pfVar7[1];
          fVar15 = pfVar7[2];
          fVar13 = pfVar7[7];
          fVar16 = pfVar7[8];
          fVar17 = pfVar9[2];
          fVar23 = pfVar9[3];
          pfVar9[1] = fVar20 + pfVar7[6] * (fVar21 + *pfVar7 * fVar22 * pfVar7[3]);
          pfVar9[7] = fVar20 + fVar13 * (fVar21 + fVar11 * fVar22 * fVar12);
          pfVar9[0xd] = fVar20 + fVar16 * (fVar21 + fVar15 * fVar22 * fVar14);
          fVar11 = pfVar9[8];
          fVar21 = pfVar9[9];
          fVar13 = pfVar7[4];
          fVar15 = pfVar7[5];
          fVar12 = pfVar7[1];
          fVar19 = pfVar7[2];
          fVar16 = pfVar7[7];
          fVar18 = pfVar7[8];
          fVar14 = pfVar9[0xe];
          fVar20 = pfVar9[0xf];
          pfVar9[2] = fVar14 + pfVar7[6] * (fVar17 + *pfVar7 * fVar11 * pfVar7[3]);
          pfVar9[8] = fVar14 + fVar16 * (fVar17 + fVar12 * fVar11 * fVar13);
          pfVar9[0xe] = fVar14 + fVar18 * (fVar17 + fVar19 * fVar11 * fVar15);
          fVar12 = pfVar7[4];
          fVar14 = pfVar7[5];
          fVar11 = pfVar7[1];
          fVar15 = pfVar7[2];
          fVar13 = pfVar7[7];
          fVar16 = pfVar7[8];
          fVar17 = pfVar9[4];
          fVar22 = pfVar9[5];
          pfVar9[3] = fVar20 + pfVar7[6] * (fVar23 + *pfVar7 * fVar21 * pfVar7[3]);
          pfVar9[9] = fVar20 + fVar13 * (fVar23 + fVar11 * fVar21 * fVar12);
          pfVar9[0xf] = fVar20 + fVar16 * (fVar23 + fVar15 * fVar21 * fVar14);
          fVar11 = pfVar9[10];
          fVar21 = pfVar9[0xb];
          fVar13 = pfVar7[4];
          fVar15 = pfVar7[5];
          fVar12 = pfVar7[1];
          fVar19 = pfVar7[2];
          fVar16 = pfVar7[7];
          fVar18 = pfVar7[8];
          fVar14 = pfVar9[0x10];
          fVar20 = pfVar9[0x11];
          pfVar9[4] = fVar14 + pfVar7[6] * (fVar17 + *pfVar7 * fVar11 * pfVar7[3]);
          pfVar9[10] = fVar14 + fVar16 * (fVar17 + fVar12 * fVar11 * fVar13);
          pfVar9[0x10] = fVar14 + fVar18 * (fVar17 + fVar19 * fVar11 * fVar15);
          fVar12 = pfVar7[4];
          fVar13 = pfVar7[5];
          fVar11 = pfVar7[1];
          fVar15 = pfVar7[2];
          fVar14 = pfVar7[7];
          fVar16 = pfVar7[8];
          pfVar9[5] = fVar20 + pfVar7[6] * (fVar22 + *pfVar7 * fVar21 * pfVar7[3]);
          pfVar9[0xb] = fVar20 + fVar14 * (fVar22 + fVar11 * fVar21 * fVar12);
          pfVar9[0x11] = fVar20 + fVar16 * (fVar22 + fVar15 * fVar21 * fVar13);
          if ((uVar8 >> 4 & 0xffffffff) * 0x10 + -0x10 == lVar6) break;
          lVar10 = *plVar1;
          lVar6 = lVar6 + 0x10;
        }
        plVar5 = *(long **)(lVar2 + 0x28);
      }
      lVar10 = *plVar5;
      uVar4 = uVar4 + 1;
    } while (uVar4 != ((ulong)(plVar5[1] - lVar10) >> 5 & 0xffffffff));
  }
  FUN_00a46728();
  return;
}


// ==== 00a46728  FUN_00a46728  size=388

void FUN_00a46728(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  float *pfVar7;
  ulong uVar8;
  float *pfVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  lVar2 = *(long *)(param_1 + 0x18);
  plVar5 = *(long **)(lVar2 + 0x28);
  lVar10 = *plVar5;
  if ((int)((ulong)(plVar5[1] - lVar10) >> 5) != 0) {
    lVar3 = *(long *)(param_2 + 8);
    uVar4 = 0;
    do {
      plVar1 = (long *)(lVar10 + uVar4 * 0x20);
      lVar10 = *plVar1;
      uVar8 = plVar1[1] - lVar10;
      if (0 < (int)(uVar8 >> 4)) {
        lVar6 = 0;
        pfVar7 = *(float **)(*(long *)(**(long **)(lVar3 + 0x28) + uVar4 * 0x20) + 8);
        while( true ) {
          pfVar9 = *(float **)(lVar10 + lVar6 + 8);
          fVar14 = pfVar7[2];
          fVar17 = pfVar7[4];
          fVar19 = pfVar7[5];
          fVar11 = pfVar7[1];
          fVar21 = pfVar9[2];
          fVar15 = pfVar9[3];
          fVar12 = pfVar7[7];
          fVar22 = *pfVar9;
          fVar20 = pfVar9[1];
          fVar18 = pfVar7[8];
          fVar13 = pfVar9[6];
          fVar16 = pfVar9[7];
          *pfVar9 = fVar13 + pfVar7[6] * (fVar22 + *pfVar7 * fVar15 * pfVar7[3]);
          pfVar9[3] = fVar13 + fVar12 * (fVar22 + fVar11 * fVar15 * fVar17);
          pfVar9[6] = fVar13 + fVar18 * (fVar22 + fVar14 * fVar15 * fVar19);
          fVar11 = pfVar9[4];
          fVar19 = pfVar9[5];
          fVar13 = pfVar7[4];
          fVar12 = pfVar7[1];
          fVar15 = pfVar7[5];
          fVar18 = pfVar7[2];
          fVar17 = pfVar7[7];
          fVar14 = pfVar7[8];
          pfVar9[1] = fVar16 + pfVar7[6] * (fVar20 + *pfVar7 * fVar11 * pfVar7[3]);
          pfVar9[4] = fVar16 + fVar17 * (fVar20 + fVar12 * fVar11 * fVar13);
          pfVar9[7] = fVar16 + fVar14 * (fVar20 + fVar18 * fVar11 * fVar15);
          fVar13 = pfVar7[4];
          fVar14 = pfVar7[5];
          fVar12 = pfVar7[1];
          fVar15 = pfVar7[2];
          fVar11 = pfVar9[8];
          fVar17 = pfVar7[7];
          fVar16 = pfVar7[8];
          pfVar9[2] = fVar11 + pfVar7[6] * (fVar21 + *pfVar7 * fVar19 * pfVar7[3]);
          pfVar9[5] = fVar11 + fVar17 * (fVar21 + fVar12 * fVar19 * fVar13);
          pfVar9[8] = fVar11 + fVar16 * (fVar21 + fVar15 * fVar19 * fVar14);
          if ((uVar8 >> 4 & 0xffffffff) * 0x10 + -0x10 == lVar6) break;
          lVar10 = *plVar1;
          lVar6 = lVar6 + 0x10;
        }
        plVar5 = *(long **)(lVar2 + 0x28);
      }
      lVar10 = *plVar5;
      uVar4 = uVar4 + 1;
    } while (uVar4 != ((ulong)(plVar5[1] - lVar10) >> 5 & 0xffffffff));
  }
  FUN_00a468ac();
  return;
}


// ==== 00a468ac  FUN_00a468ac  size=388

void FUN_00a468ac(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  float *pfVar7;
  ulong uVar8;
  float *pfVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  lVar2 = *(long *)(param_1 + 0x20);
  plVar5 = *(long **)(lVar2 + 0x28);
  lVar10 = *plVar5;
  if ((int)((ulong)(plVar5[1] - lVar10) >> 5) != 0) {
    lVar3 = *(long *)(param_2 + 8);
    uVar4 = 0;
    do {
      plVar1 = (long *)(lVar10 + uVar4 * 0x20);
      lVar10 = *plVar1;
      uVar8 = plVar1[1] - lVar10;
      if (0 < (int)(uVar8 >> 4)) {
        lVar6 = 0;
        pfVar7 = *(float **)(*(long *)(**(long **)(lVar3 + 0x28) + uVar4 * 0x20) + 8);
        while( true ) {
          pfVar9 = *(float **)(lVar10 + lVar6 + 8);
          fVar14 = pfVar7[2];
          fVar17 = pfVar7[4];
          fVar19 = pfVar7[5];
          fVar11 = pfVar7[1];
          fVar21 = pfVar9[2];
          fVar15 = pfVar9[3];
          fVar12 = pfVar7[7];
          fVar22 = *pfVar9;
          fVar20 = pfVar9[1];
          fVar18 = pfVar7[8];
          fVar13 = pfVar9[6];
          fVar16 = pfVar9[7];
          *pfVar9 = fVar13 + pfVar7[6] * (fVar22 + *pfVar7 * fVar15 * pfVar7[3]);
          pfVar9[3] = fVar13 + fVar12 * (fVar22 + fVar11 * fVar15 * fVar17);
          pfVar9[6] = fVar13 + fVar18 * (fVar22 + fVar14 * fVar15 * fVar19);
          fVar11 = pfVar9[4];
          fVar19 = pfVar9[5];
          fVar13 = pfVar7[4];
          fVar12 = pfVar7[1];
          fVar15 = pfVar7[5];
          fVar18 = pfVar7[2];
          fVar17 = pfVar7[7];
          fVar14 = pfVar7[8];
          pfVar9[1] = fVar16 + pfVar7[6] * (fVar20 + *pfVar7 * fVar11 * pfVar7[3]);
          pfVar9[4] = fVar16 + fVar17 * (fVar20 + fVar12 * fVar11 * fVar13);
          pfVar9[7] = fVar16 + fVar14 * (fVar20 + fVar18 * fVar11 * fVar15);
          fVar13 = pfVar7[4];
          fVar14 = pfVar7[5];
          fVar12 = pfVar7[1];
          fVar15 = pfVar7[2];
          fVar11 = pfVar9[8];
          fVar17 = pfVar7[7];
          fVar16 = pfVar7[8];
          pfVar9[2] = fVar11 + pfVar7[6] * (fVar21 + *pfVar7 * fVar19 * pfVar7[3]);
          pfVar9[5] = fVar11 + fVar17 * (fVar21 + fVar12 * fVar19 * fVar13);
          pfVar9[8] = fVar11 + fVar16 * (fVar21 + fVar15 * fVar19 * fVar14);
          if ((uVar8 >> 4 & 0xffffffff) * 0x10 + -0x10 == lVar6) break;
          lVar10 = *plVar1;
          lVar6 = lVar6 + 0x10;
        }
        plVar5 = *(long **)(lVar2 + 0x28);
      }
      lVar10 = *plVar5;
      uVar4 = uVar4 + 1;
    } while (uVar4 != ((ulong)(plVar5[1] - lVar10) >> 5 & 0xffffffff));
  }
  return;
}


// ==== 00a46a30  FUN_00a46a30  size=512

void FUN_00a46a30(long param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  char *pcVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  float local_98;
  float fStack_94;
  
  lVar3 = *(long *)(param_1 + 0x208);
  lVar4 = *(long *)(param_1 + 0x200);
  if (lVar3 != lVar4) {
    uVar5 = 0;
    lVar6 = 4;
    do {
      pcVar7 = *(char **)(lVar4 + uVar5 * 8);
      if (*pcVar7 == '\0') {
        puVar1 = (undefined8 *)
                 (*param_2 +
                 (long)(*(int *)(param_1 + 0x29c) + *(int *)(*(long *)(param_1 + 0x220) + lVar6) * 6
                       ) * 4);
        fVar19 = *(float *)(puVar1 + 2);
        fVar18 = *(float *)((long)puVar1 + 0x14);
        uVar21 = puVar1[1];
        uVar20 = *puVar1;
        fVar10 = (float)((ulong)uVar21 >> 0x20);
        fVar8 = fVar19 + fVar19 * fVar18 * fVar18 + fVar10 * fVar10;
        if (9.9999994e-11 <= fVar8) {
          sincosf(SQRT(fVar8) * 0.5,&fStack_94,&local_98);
          fVar9 = fStack_94 / SQRT(fVar8);
          fVar8 = local_98;
        }
        else {
          fVar9 = fVar8 * fVar8 + (fVar8 + -0.010416667) * 0.00026041668;
          fVar8 = fVar8 * fVar8 + (fVar8 + -0.125) * 0.0026041667;
        }
        fVar13 = *(float *)(pcVar7 + 0x10);
        fVar14 = *(float *)(pcVar7 + 0x14);
        fVar17 = *(float *)(pcVar7 + 0x18);
        fVar15 = *(float *)(pcVar7 + 0x1c);
        fVar10 = fVar10 * fVar9;
        fVar19 = fVar19 * fVar9;
        fVar18 = fVar18 * fVar9;
        *(ulong *)(pcVar7 + 0x20) =
             CONCAT44((float)((ulong)uVar20 >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pcVar7 + 0x20) >> 0x20),
                      (float)uVar20 + (float)*(undefined8 *)(pcVar7 + 0x20));
        *(float *)(pcVar7 + 0x28) = (float)uVar21 + *(float *)(pcVar7 + 0x28);
        fVar16 = ((fVar8 * fVar15 - fVar10 * fVar13) - fVar14 * fVar19) - fVar17 * fVar18;
        fVar9 = (fVar19 + fVar17 * (fVar10 + fVar15 * fVar8 * fVar13)) - fVar14 * fVar18;
        fVar11 = (fVar18 + fVar13 * (fVar19 + fVar15 * fVar8 * fVar14)) - fVar17 * fVar10;
        fVar8 = (fVar10 + fVar14 * (fVar18 + fVar15 * fVar8 * fVar17)) - fVar13 * fVar19;
        fVar18 = fVar9 * fVar9;
        fVar10 = fVar11 * fVar11;
        auVar12._4_4_ = fVar10;
        auVar12._0_4_ = fVar18;
        auVar12._8_4_ = fVar8 * fVar8;
        auVar12._12_4_ = fVar16 * fVar16;
        auVar2._4_4_ = fVar10;
        auVar2._0_4_ = fVar18;
        auVar2._8_4_ = fVar8 * fVar8;
        auVar2._12_4_ = fVar16 * fVar16;
        auVar12 = NEON_ext(auVar12,auVar2,8,1);
        fVar18 = SQRT(fVar18 + fVar10 + auVar12._0_4_ + auVar12._4_4_);
        *(ulong *)(pcVar7 + 0x18) = CONCAT44(fVar16 / fVar18,fVar8 / fVar18);
        *(ulong *)(pcVar7 + 0x10) = CONCAT44(fVar11 / fVar18,fVar9 / fVar18);
        lVar3 = *(long *)(param_1 + 0x208);
        lVar4 = *(long *)(param_1 + 0x200);
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 0x30;
    } while (uVar5 < (ulong)(lVar3 - lVar4 >> 3));
  }
  FUN_00a46d9c(param_1,param_2);
  return;
}


// ==== 00a46c30  FUN_00a46c30  size=364

void FUN_00a46c30(float *param_1,long *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar5 = ABS(fVar1) + ABS(fVar2) + ABS(fVar3);
  if (fVar5 == 0.0) {
    fVar8 = 1.0;
    fVar7 = 0.0;
    fVar5 = 0.0;
    fVar4 = 0.0;
    fVar9 = 0.0;
    fVar6 = 1.0;
  }
  else {
    fVar7 = -fVar3;
    if (fVar5 * 0.5 <= ABS(fVar1)) {
      fVar8 = fVar3 + fVar3 * (fVar1 + fVar1 * 0.0);
      fVar5 = fVar1;
      fVar4 = 0.0;
      fVar6 = fVar7;
      if (0.0 < fVar8) {
        fVar8 = SQRT(fVar8);
        fVar5 = fVar1 / fVar8;
        fVar4 = 0.0 / fVar8;
        fVar6 = fVar7 / fVar8;
      }
    }
    else {
      fVar6 = 0.0;
      fVar8 = fVar2 + fVar2 * fVar3 * fVar3 + 0.0;
      fVar5 = fVar2;
      fVar4 = fVar7;
      if (0.0 < fVar8) {
        fVar8 = SQRT(fVar8);
        fVar5 = fVar2 / fVar8;
        fVar4 = fVar7 / fVar8;
        fVar6 = 0.0 / fVar8;
      }
    }
    fVar8 = fVar3 * fVar6 - fVar1 * fVar5;
    fVar9 = fVar2 * fVar5 - fVar3 * fVar4;
    fVar7 = fVar1 * fVar4 - fVar2 * fVar6;
    fVar10 = fVar9 + fVar9 * (fVar7 + fVar7 * fVar8 * fVar8);
    if (0.0 < fVar10) {
      fVar10 = SQRT(fVar10);
      fVar9 = fVar9 / fVar10;
      fVar8 = fVar8 / fVar10;
      fVar7 = fVar7 / fVar10;
    }
  }
  fVar11 = *(float *)*param_2;
  fVar10 = ((float *)*param_2)[1];
  fVar1 = fVar6 + fVar11 * fVar9 * fVar10 + fVar1;
  fVar3 = fVar11 + fVar5 * fVar10 * fVar7 + fVar3;
  fVar2 = fVar11 + fVar4 * fVar10 * fVar8 + fVar2;
  fVar5 = fVar1 + fVar1 * (fVar2 + fVar2 * fVar3 * fVar3);
  if (0.0 < fVar5) {
    fVar5 = SQRT(fVar5);
    fVar1 = fVar1 / fVar5;
    fVar2 = fVar2 / fVar5;
    fVar3 = fVar3 / fVar5;
  }
  fVar5 = param_1[3];
  *param_1 = fVar1 * fVar5;
  param_1[1] = fVar2 * fVar5;
  param_1[2] = fVar3 * fVar5;
  return;
}


// ==== 00a46d9c  FUN_00a46d9c  size=572

void FUN_00a46d9c(long param_1,long *param_2)

{
  float *pfVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  char *pcVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float local_88;
  float fStack_84;
  
  lVar5 = *(long *)(param_1 + 0x158);
  lVar4 = *(long *)(param_1 + 0x160);
  if (lVar4 != lVar5) {
    uVar6 = 0;
    lVar7 = 4;
    do {
      pcVar8 = *(char **)(lVar5 + uVar6 * 8);
      if (*pcVar8 == '\0') {
        pfVar1 = (float *)(*param_2 +
                          (long)(*(int *)(*(long *)(param_1 + 0x178) + lVar7) * 3 +
                                *(int *)(param_1 + 500)) * 4);
        fVar20 = pfVar1[1];
        fVar19 = pfVar1[2];
        fVar21 = *pfVar1;
        fVar9 = fVar21 + fVar21 * (fVar20 + fVar20 * fVar19 * fVar19);
        if (9.9999994e-11 <= fVar9) {
          sincosf(SQRT(fVar9) * 0.5,&fStack_84,&local_88);
          fVar10 = fStack_84 / SQRT(fVar9);
          fVar9 = local_88;
        }
        else {
          fVar10 = fVar9 * fVar9 + (fVar9 + -0.010416667) * 0.00026041668;
          fVar9 = fVar9 * fVar9 + (fVar9 + -0.125) * 0.0026041667;
        }
        fVar14 = *(float *)(pcVar8 + 0x10);
        fVar15 = *(float *)(pcVar8 + 0x14);
        fVar18 = *(float *)(pcVar8 + 0x18);
        fVar16 = *(float *)(pcVar8 + 0x1c);
        fVar21 = fVar21 * fVar10;
        fVar20 = fVar20 * fVar10;
        fVar19 = fVar19 * fVar10;
        fVar17 = ((fVar9 * fVar16 - fVar21 * fVar14) - fVar15 * fVar20) - fVar18 * fVar19;
        fVar10 = (fVar20 + fVar18 * (fVar21 + fVar16 * fVar9 * fVar14)) - fVar15 * fVar19;
        fVar11 = (fVar19 + fVar14 * (fVar20 + fVar16 * fVar9 * fVar15)) - fVar18 * fVar21;
        fVar9 = (fVar21 + fVar15 * (fVar19 + fVar16 * fVar9 * fVar18)) - fVar14 * fVar20;
        fVar19 = fVar10 * fVar10;
        fVar21 = fVar11 * fVar11;
        auVar13._4_4_ = fVar21;
        auVar13._0_4_ = fVar19;
        auVar13._8_4_ = fVar9 * fVar9;
        auVar13._12_4_ = fVar17 * fVar17;
        auVar3._4_4_ = fVar21;
        auVar3._0_4_ = fVar19;
        auVar3._8_4_ = fVar9 * fVar9;
        auVar3._12_4_ = fVar17 * fVar17;
        auVar13 = NEON_ext(auVar13,auVar3,8,1);
        fVar19 = SQRT(fVar19 + fVar21 + auVar13._0_4_ + auVar13._4_4_);
        *(ulong *)(pcVar8 + 0x18) = CONCAT44(fVar17 / fVar19,fVar9 / fVar19);
        *(ulong *)(pcVar8 + 0x10) = CONCAT44(fVar11 / fVar19,fVar10 / fVar19);
        lVar5 = *(long *)(param_1 + 0x158);
        lVar4 = *(long *)(param_1 + 0x160);
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x20;
    } while (uVar6 < (ulong)(lVar4 - lVar5 >> 3));
  }
  lVar5 = *(long *)(param_1 + 0xb0);
  lVar4 = *(long *)(param_1 + 0xb8);
  if (lVar4 != lVar5) {
    uVar6 = 0;
    lVar7 = 4;
    do {
      pcVar8 = *(char **)(lVar5 + uVar6 * 8);
      if (*pcVar8 == '\0') {
        puVar2 = (undefined8 *)
                 (*param_2 +
                 (long)(*(int *)(*(long *)(param_1 + 0xd0) + lVar7) * 3 + *(int *)(param_1 + 0x14c))
                 * 4);
        uVar12 = *puVar2;
        fVar9 = *(float *)(puVar2 + 1);
        *(ulong *)(pcVar8 + 4) =
             CONCAT44((float)((ulong)uVar12 >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pcVar8 + 4) >> 0x20),
                      (float)uVar12 + (float)*(undefined8 *)(pcVar8 + 4));
        *(float *)(pcVar8 + 0xc) = fVar9 + *(float *)(pcVar8 + 0xc);
        lVar5 = *(long *)(param_1 + 0xb0);
        lVar4 = *(long *)(param_1 + 0xb8);
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x14;
    } while (uVar6 < (ulong)(lVar4 - lVar5 >> 3));
  }
  FUN_00a46fd8(param_1,param_2);
  return;
}


// ==== 00a46fd8  FUN_00a46fd8  size=460

void FUN_00a46fd8(long param_1,long *param_2)

{
  float *pfVar1;
  undefined1 auVar2 [16];
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  char *pcVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_98;
  float fStack_94;
  
  lVar4 = *(long *)(param_1 + 8);
  lVar3 = *(long *)(param_1 + 0x10);
  if (lVar3 != lVar4) {
    uVar5 = 0;
    lVar6 = 4;
    do {
      pcVar7 = *(char **)(lVar4 + uVar5 * 8);
      if (*pcVar7 == '\0') {
        pfVar1 = (float *)(*param_2 +
                          (long)(*(int *)(*(long *)(param_1 + 0x28) + lVar6) * 3 +
                                *(int *)(param_1 + 0xa4)) * 4);
        fVar18 = *pfVar1;
        fVar17 = pfVar1[1];
        fVar16 = pfVar1[2];
        fVar8 = fVar18 + fVar18 * (fVar17 + fVar17 * 0.0);
        if (9.9999994e-11 <= fVar8) {
          sincosf(SQRT(fVar8) * 0.5,&fStack_94,&local_98);
          fVar9 = fStack_94 / SQRT(fVar8);
          fVar8 = local_98;
        }
        else {
          fVar9 = fVar8 * fVar8 + (fVar8 + -0.010416667) * 0.00026041668;
          fVar8 = fVar8 * fVar8 + (fVar8 + -0.125) * 0.0026041667;
        }
        fVar12 = *(float *)(pcVar7 + 0x10);
        fVar13 = *(float *)(pcVar7 + 0x14);
        fVar15 = *(float *)(pcVar7 + 0x1c);
        fVar19 = *(float *)(pcVar7 + 0x18);
        fVar18 = fVar18 * fVar9;
        fVar17 = fVar17 * fVar9;
        fVar9 = fVar9 * 0.0;
        *(float *)(pcVar7 + 0x20) = fVar16 + *(float *)(pcVar7 + 0x20);
        fVar14 = ((fVar8 * fVar15 - fVar18 * fVar12) - fVar13 * fVar17) - fVar19 * fVar9;
        fVar11 = (fVar9 + fVar13 * (fVar18 + fVar15 * fVar8 * fVar12)) - fVar19 * fVar17;
        fVar16 = (fVar18 + fVar19 * (fVar17 + fVar15 * fVar8 * fVar13)) - fVar12 * fVar9;
        fVar8 = (fVar17 + fVar12 * (fVar9 + fVar15 * fVar8 * fVar19)) - fVar13 * fVar18;
        fVar18 = fVar11 * fVar11;
        fVar17 = fVar16 * fVar16;
        auVar10._4_4_ = fVar17;
        auVar10._0_4_ = fVar18;
        auVar10._8_4_ = fVar8 * fVar8;
        auVar10._12_4_ = fVar14 * fVar14;
        auVar2._4_4_ = fVar17;
        auVar2._0_4_ = fVar18;
        auVar2._8_4_ = fVar8 * fVar8;
        auVar2._12_4_ = fVar14 * fVar14;
        auVar10 = NEON_ext(auVar10,auVar2,8,1);
        fVar18 = SQRT(fVar18 + fVar17 + auVar10._0_4_ + auVar10._4_4_);
        *(ulong *)(pcVar7 + 0x18) = CONCAT44(fVar14 / fVar18,fVar8 / fVar18);
        *(ulong *)(pcVar7 + 0x10) = CONCAT44(fVar16 / fVar18,fVar11 / fVar18);
        lVar4 = *(long *)(param_1 + 8);
        lVar3 = *(long *)(param_1 + 0x10);
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 0x30;
    } while (uVar5 < (ulong)(lVar3 - lVar4 >> 3));
  }
  return;
}


// ==== 00a471a4  FUN_00a471a4  size=784

float FUN_00a471a4(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  long *plVar9;
  code *pcVar10;
  ulong uVar11;
  long *plVar12;
  float *pfVar13;
  int *piVar14;
  long lVar15;
  long lVar16;
  float fVar17;
  double dVar18;
  double dVar19;
  float fVar20;
  float local_120 [16];
  undefined *local_e0;
  float *pfStack_d8;
  long local_d0;
  undefined **local_c0;
  long local_a8;
  
  dVar8 = DAT_00418e88;
  dVar7 = DAT_00418b90;
  dVar6 = DAT_004183f8;
  dVar5 = DAT_00417eb0;
  lVar4 = tpidr_el0;
  local_a8 = *(long *)(lVar4 + 0x28);
  piVar14 = *(int **)(param_1 + 0x48);
  if (piVar14 == (int *)0x0) {
    plVar3 = *(long **)(param_1 + 0x10);
    fVar20 = 0.0;
    for (plVar9 = *(long **)(param_1 + 8); plVar9 != plVar3; plVar9 = plVar9 + 0x1d) {
      while( true ) {
        plVar12 = (long *)*plVar9;
        FUN_009f7d54(local_120,*plVar12 + 0x10,plVar12[1] + 0x10,plVar12[8],plVar12[9],
                     plVar12[2] + 0x10,plVar12 + 6,plVar12[7],0,0,0,0,0);
        lVar15 = *plVar9;
        fVar17 = local_120[0] +
                 (local_120[0] +
                 *(float *)(lVar15 + 0x20) * local_120[1] * *(float *)(lVar15 + 0x24)) *
                 local_120[1] *
                 (local_120[0] +
                 *(float *)(lVar15 + 0x28) * local_120[1] * *(float *)(lVar15 + 0x2c));
        *(float *)(plVar9 + 2) = fVar17;
        if (plVar9[1] == 0) break;
        FUN_009c257c((double)fVar17);
        plVar12 = plVar9 + 1;
        dVar19 = (double)*(float *)(plVar9 + 2) / *(double *)(*plVar12 + 0x28);
        dVar18 = dVar5;
        if (dVar19 < dVar6) {
          dVar18 = dVar19 / dVar7 + 1.0;
          dVar18 = (1.0 - dVar18 * dVar18 * dVar18) * dVar8;
        }
        plVar9 = plVar9 + 0x1d;
        fVar20 = fVar20 + (float)(*(double *)(*plVar12 + 0x28) * dVar18);
        if (plVar3 == plVar9) goto LAB_00a47464;
      }
      fVar20 = fVar20 + fVar17 * 0.5;
    }
  }
  else if (*(long *)(param_1 + 0x10) == *(long *)(param_1 + 8)) {
    fVar20 = 0.0;
  }
  else {
    if (0 < *piVar14) {
      lVar15 = 0;
      lVar16 = 0x60;
      puVar1 = PTR_DAT_0199bbd8 + 0x10;
      do {
        puVar2 = (undefined8 *)((long)piVar14 + lVar16);
        plVar9 = (long *)*puVar2;
        *puVar2 = 0;
        local_e0 = puVar1;
        pfStack_d8 = local_120;
        local_d0 = param_1;
        local_c0 = &local_e0;
        if (puVar2 + -4 == plVar9) {
          pcVar10 = *(code **)(*plVar9 + 0x20);
LAB_00a47280:
          (*pcVar10)();
        }
        else if (plVar9 != (long *)0x0) {
          pcVar10 = *(code **)(*plVar9 + 0x28);
          goto LAB_00a47280;
        }
        if (local_c0 == (undefined **)0x0) {
          *puVar2 = 0;
        }
        else if (&local_e0 == local_c0) {
          *(undefined8 *)((long)piVar14 + lVar16) = puVar2 + -4;
                    /* try { // try from 00a472bc to 00a472bf has its CatchHandler @ 00a474b4 */
          (**(code **)(*local_c0 + 0x18))(local_c0,(undefined8 *)((long)piVar14 + lVar16) + -4);
        }
        else {
          *puVar2 = local_c0;
          local_c0 = (undefined **)0x0;
        }
        piVar14[2] = piVar14[2] + 1;
        if (&local_e0 == local_c0) {
          pcVar10 = *(code **)(*local_c0 + 0x20);
LAB_00a47228:
          (*pcVar10)();
        }
        else if (local_c0 != (undefined **)0x0) {
          pcVar10 = *(code **)(*local_c0 + 0x28);
          goto LAB_00a47228;
        }
        piVar14 = *(int **)(param_1 + 0x48);
        lVar15 = lVar15 + 1;
        lVar16 = lVar16 + 0x30;
      } while (lVar15 < *piVar14);
    }
    FUN_009b4958(piVar14);
    lVar16 = *(long *)(param_1 + 0x10);
    for (lVar15 = *(long *)(param_1 + 8); lVar15 != lVar16; lVar15 = lVar15 + 0xe8) {
      if (*(long *)(lVar15 + 8) != 0) {
        FUN_009c257c((double)*(float *)(lVar15 + 0x10));
      }
    }
    fVar20 = 0.0;
    uVar11 = (ulong)**(uint **)(param_1 + 0x48);
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      pfVar13 = local_120;
      do {
        uVar11 = uVar11 - 1;
        fVar20 = fVar20 + *pfVar13;
        pfVar13 = pfVar13 + 1;
      } while (uVar11 != 0);
    }
  }
LAB_00a47464:
  fVar17 = (float)FUN_00a474b8(param_1 + 0x50);
  if (*(long *)(lVar4 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return fVar20 + fVar17;
}


// ==== 00a474b8  FUN_00a474b8  size=528

float FUN_00a474b8(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  ulong uVar6;
  float *pfVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float afStack_e0 [16];
  undefined *local_a0;
  undefined1 *puStack_98;
  long local_90;
  undefined **local_80;
  long local_68;
  
  pfVar7 = afStack_e0;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  piVar8 = *(int **)(param_1 + 0x48);
  if (piVar8 == (int *)0x0) {
    lVar10 = *(long *)(param_1 + 0x10);
    fVar12 = 0.0;
    for (lVar9 = *(long *)(param_1 + 8); lVar9 != lVar10; lVar9 = lVar9 + 0x60) {
      fVar11 = (float)FUN_00a47928(lVar9);
      fVar12 = fVar12 + fVar11;
    }
  }
  else if (*(long *)(param_1 + 0x10) == *(long *)(param_1 + 8)) {
    fVar12 = 0.0;
  }
  else {
    if (0 < *piVar8) {
      lVar9 = 0;
      lVar10 = 0x60;
      puVar1 = PTR_DAT_0199bbe0 + 0x10;
      do {
        puVar2 = (undefined8 *)((long)piVar8 + lVar10);
        plVar4 = (long *)*puVar2;
        *puVar2 = 0;
        local_a0 = puVar1;
        local_90 = param_1;
        local_80 = &local_a0;
        if (puVar2 + -4 == plVar4) {
          pcVar5 = *(code **)(*plVar4 + 0x20);
LAB_00a47588:
          puStack_98 = (undefined1 *)afStack_e0;
          (*pcVar5)();
        }
        else {
          puStack_98 = (undefined1 *)afStack_e0;
          if (plVar4 != (long *)0x0) {
            pcVar5 = *(code **)(*plVar4 + 0x28);
            goto LAB_00a47588;
          }
        }
        if (local_80 == (undefined **)0x0) {
          *puVar2 = 0;
        }
        else if (&local_a0 == local_80) {
          *(undefined8 *)((long)piVar8 + lVar10) = puVar2 + -4;
                    /* try { // try from 00a475c4 to 00a475c7 has its CatchHandler @ 00a476c8 */
          (**(code **)(*local_80 + 0x18))(local_80,(undefined8 *)((long)piVar8 + lVar10) + -4);
        }
        else {
          *puVar2 = local_80;
          local_80 = (undefined **)0x0;
        }
        piVar8[2] = piVar8[2] + 1;
        if (&local_a0 == local_80) {
          pcVar5 = *(code **)(*local_80 + 0x20);
LAB_00a47530:
          (*pcVar5)();
        }
        else if (local_80 != (undefined **)0x0) {
          pcVar5 = *(code **)(*local_80 + 0x28);
          goto LAB_00a47530;
        }
        piVar8 = *(int **)(param_1 + 0x48);
        lVar9 = lVar9 + 1;
        lVar10 = lVar10 + 0x30;
      } while (lVar9 < *piVar8);
    }
    FUN_009b4958(piVar8);
    lVar10 = *(long *)(param_1 + 0x10);
    for (lVar9 = *(long *)(param_1 + 8); lVar9 != lVar10; lVar9 = lVar9 + 0x60) {
      if (*(long *)(lVar9 + 8) != 0) {
        FUN_009c257c((double)*(float *)(lVar9 + 0x10));
      }
    }
    fVar12 = 0.0;
    uVar6 = (ulong)**(uint **)(param_1 + 0x48);
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar6 = uVar6 - 1;
        fVar12 = fVar12 + *pfVar7;
        pfVar7 = pfVar7 + 1;
      } while (uVar6 != 0);
    }
  }
  fVar11 = (float)FUN_00a47a18(param_1 + 0x50);
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return fVar12 + fVar11;
}


// ==== 00a476cc  FUN_00a476cc  size=48

void FUN_00a476cc(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199bbd8 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a476fc  FUN_00a476fc  size=28

void FUN_00a476fc(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199bbd8 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a47718  FUN_00a47718  size=16

void FUN_00a47718(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_00a4777c(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 00a47728  FUN_00a47728  size=72

long FUN_00a47728(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199bbe8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199bbe8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a47770  FUN_00a47770  size=12

undefined * FUN_00a47770(void)

{
  return PTR_PTR_0199bbf0;
}


// ==== 00a4777c  FUN_00a4777c  size=428

void FUN_00a4777c(long *param_1,int param_2,int param_3)

{
  long *plVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  float fVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  float fVar17;
  float local_88;
  float fStack_84;
  
  dVar5 = DAT_00418e88;
  dVar4 = DAT_00418b90;
  dVar3 = DAT_004183f8;
  dVar2 = DAT_00417eb0;
  lVar10 = param_1[1];
  lVar6 = *(long *)(lVar10 + 8);
  uVar11 = (ulong)param_2;
  uVar8 = (*(long *)(lVar10 + 0x10) - lVar6 >> 3) * 0x34f72c234f72c235;
  fVar17 = 0.0;
  if (uVar11 <= uVar8 && uVar8 - uVar11 != 0) {
    fVar17 = 0.0;
    lVar12 = uVar11 * 0xe8;
    uVar8 = uVar11;
    do {
      plVar1 = (long *)(lVar6 + lVar12);
      plVar7 = (long *)*plVar1;
      FUN_009f7d54(&local_88,*plVar7 + 0x10,plVar7[1] + 0x10,plVar7[8],plVar7[9],plVar7[2] + 0x10,
                   plVar7 + 6,plVar7[7],0,0,0,0,0);
      lVar6 = *plVar1;
      *(float *)(plVar1 + 2) =
           local_88 +
           (local_88 + *(float *)(lVar6 + 0x20) * fStack_84 * *(float *)(lVar6 + 0x24)) *
           fStack_84 * (local_88 + *(float *)(lVar6 + 0x28) * fStack_84 * *(float *)(lVar6 + 0x2c));
      if (plVar1[1] == 0) {
        fVar13 = *(float *)(plVar1 + 2) * 0.5;
      }
      else {
        dVar14 = *(double *)(plVar1[1] + 0x28);
        dVar16 = (double)*(float *)(plVar1 + 2) / dVar14;
        dVar15 = dVar2;
        if (dVar16 < dVar3) {
          dVar15 = dVar16 / dVar4 + 1.0;
          dVar15 = (1.0 - dVar15 * dVar15 * dVar15) * dVar5;
        }
        fVar13 = (float)(dVar14 * dVar15);
      }
      lVar6 = *(long *)(lVar10 + 8);
      uVar8 = uVar8 + (long)param_3;
      fVar17 = fVar17 + fVar13;
      lVar12 = lVar12 + (long)param_3 * 0xe8;
      uVar9 = (*(long *)(lVar10 + 0x10) - lVar6 >> 3) * 0x34f72c234f72c235;
    } while (uVar8 <= uVar9 && uVar9 - uVar8 != 0);
  }
  *(float *)(*param_1 + uVar11 * 4) = fVar17;
  return;
}


// ==== 00a47928  FUN_00a47928  size=240

float FUN_00a47928(long *param_1)

{
  long lVar1;
  long *plVar2;
  double dVar3;
  double dVar4;
  float local_18;
  float fStack_14;
  
  plVar2 = (long *)*param_1;
  FUN_009f876c(&local_18,plVar2[6],plVar2[7],*plVar2 + 0x10,plVar2 + 4,plVar2[5],0,0,0);
  lVar1 = *param_1;
  local_18 = local_18 +
             (local_18 + *(float *)(lVar1 + 0x10) * fStack_14 * *(float *)(lVar1 + 0x14)) *
             fStack_14 *
             (local_18 + *(float *)(lVar1 + 0x18) * fStack_14 * *(float *)(lVar1 + 0x1c));
  *(float *)(param_1 + 2) = local_18;
  if (param_1[1] != 0) {
    FUN_009c257c((double)local_18);
    dVar3 = (double)*(float *)(param_1 + 2) / *(double *)(param_1[1] + 0x28);
    dVar4 = DAT_00417eb0;
    if (dVar3 < DAT_004183f8) {
      dVar4 = dVar3 / DAT_00418b90 + 1.0;
      dVar4 = (1.0 - dVar4 * dVar4 * dVar4) * DAT_00418e88;
    }
    return (float)(*(double *)(param_1[1] + 0x28) * dVar4);
  }
  return local_18 * 0.5;
}


// ==== 00a47a18  FUN_00a47a18  size=528

float FUN_00a47a18(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  ulong uVar6;
  float *pfVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float afStack_e0 [16];
  undefined *local_a0;
  undefined1 *puStack_98;
  long local_90;
  undefined **local_80;
  long local_68;
  
  pfVar7 = afStack_e0;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  piVar8 = *(int **)(param_1 + 0x48);
  if (piVar8 == (int *)0x0) {
    lVar10 = *(long *)(param_1 + 0x10);
    fVar12 = 0.0;
    for (lVar9 = *(long *)(param_1 + 8); lVar9 != lVar10; lVar9 = lVar9 + 0xa0) {
      fVar11 = (float)FUN_00a47e70(lVar9);
      fVar12 = fVar12 + fVar11;
    }
  }
  else if (*(long *)(param_1 + 0x10) == *(long *)(param_1 + 8)) {
    fVar12 = 0.0;
  }
  else {
    if (0 < *piVar8) {
      lVar9 = 0;
      lVar10 = 0x60;
      puVar1 = PTR_DAT_0199bbf8 + 0x10;
      do {
        puVar2 = (undefined8 *)((long)piVar8 + lVar10);
        plVar4 = (long *)*puVar2;
        *puVar2 = 0;
        local_a0 = puVar1;
        local_90 = param_1;
        local_80 = &local_a0;
        if (puVar2 + -4 == plVar4) {
          pcVar5 = *(code **)(*plVar4 + 0x20);
LAB_00a47ae8:
          puStack_98 = (undefined1 *)afStack_e0;
          (*pcVar5)();
        }
        else {
          puStack_98 = (undefined1 *)afStack_e0;
          if (plVar4 != (long *)0x0) {
            pcVar5 = *(code **)(*plVar4 + 0x28);
            goto LAB_00a47ae8;
          }
        }
        if (local_80 == (undefined **)0x0) {
          *puVar2 = 0;
        }
        else if (&local_a0 == local_80) {
          *(undefined8 *)((long)piVar8 + lVar10) = puVar2 + -4;
                    /* try { // try from 00a47b24 to 00a47b27 has its CatchHandler @ 00a47c28 */
          (**(code **)(*local_80 + 0x18))(local_80,(undefined8 *)((long)piVar8 + lVar10) + -4);
        }
        else {
          *puVar2 = local_80;
          local_80 = (undefined **)0x0;
        }
        piVar8[2] = piVar8[2] + 1;
        if (&local_a0 == local_80) {
          pcVar5 = *(code **)(*local_80 + 0x20);
LAB_00a47a90:
          (*pcVar5)();
        }
        else if (local_80 != (undefined **)0x0) {
          pcVar5 = *(code **)(*local_80 + 0x28);
          goto LAB_00a47a90;
        }
        piVar8 = *(int **)(param_1 + 0x48);
        lVar9 = lVar9 + 1;
        lVar10 = lVar10 + 0x30;
      } while (lVar9 < *piVar8);
    }
    FUN_009b4958(piVar8);
    lVar10 = *(long *)(param_1 + 0x10);
    for (lVar9 = *(long *)(param_1 + 8); lVar9 != lVar10; lVar9 = lVar9 + 0xa0) {
      if (*(long *)(lVar9 + 8) != 0) {
        FUN_009c257c((double)*(float *)(lVar9 + 0x10));
      }
    }
    fVar12 = 0.0;
    uVar6 = (ulong)**(uint **)(param_1 + 0x48);
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar6 = uVar6 - 1;
        fVar12 = fVar12 + *pfVar7;
        pfVar7 = pfVar7 + 1;
      } while (uVar6 != 0);
    }
  }
  fVar11 = (float)FUN_00a47f64(param_1 + 0x50);
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return fVar12 + fVar11;
}


// ==== 00a47c2c  FUN_00a47c2c  size=48

void FUN_00a47c2c(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199bbe0 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a47c5c  FUN_00a47c5c  size=28

void FUN_00a47c5c(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199bbe0 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a47c78  FUN_00a47c78  size=16

void FUN_00a47c78(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_00a47cdc(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 00a47c88  FUN_00a47c88  size=72

long FUN_00a47c88(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199bc00) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199bc00),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a47cd0  FUN_00a47cd0  size=12

undefined * FUN_00a47cd0(void)

{
  return PTR_PTR_0199bc08;
}


// ==== 00a47cdc  FUN_00a47cdc  size=404

void FUN_00a47cdc(long *param_1,int param_2,int param_3)

{
  long *plVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  float fVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  float fVar17;
  float local_88;
  float fStack_84;
  
  dVar5 = DAT_00418e88;
  dVar4 = DAT_00418b90;
  dVar3 = DAT_004183f8;
  dVar2 = DAT_00417eb0;
  lVar10 = param_1[1];
  uVar11 = (ulong)param_2;
  lVar6 = *(long *)(lVar10 + 8);
  fVar17 = 0.0;
  uVar8 = (*(long *)(lVar10 + 0x10) - lVar6 >> 5) * -0x5555555555555555;
  if (uVar11 <= uVar8 && uVar8 - uVar11 != 0) {
    lVar12 = uVar11 * 0x60;
    fVar17 = 0.0;
    uVar8 = uVar11;
    do {
      plVar1 = (long *)(lVar6 + lVar12);
      plVar7 = (long *)*plVar1;
      FUN_009f876c(&local_88,plVar7[6],plVar7[7],*plVar7 + 0x10,plVar7 + 4,plVar7[5],0,0,0);
      lVar6 = *plVar1;
      *(float *)(plVar1 + 2) =
           local_88 +
           (local_88 + *(float *)(lVar6 + 0x10) * fStack_84 * *(float *)(lVar6 + 0x14)) *
           fStack_84 * (local_88 + *(float *)(lVar6 + 0x18) * fStack_84 * *(float *)(lVar6 + 0x1c));
      if (plVar1[1] == 0) {
        fVar13 = *(float *)(plVar1 + 2) * 0.5;
      }
      else {
        dVar14 = *(double *)(plVar1[1] + 0x28);
        dVar16 = (double)*(float *)(plVar1 + 2) / dVar14;
        dVar15 = dVar2;
        if (dVar16 < dVar3) {
          dVar15 = dVar16 / dVar4 + 1.0;
          dVar15 = (1.0 - dVar15 * dVar15 * dVar15) * dVar5;
        }
        fVar13 = (float)(dVar14 * dVar15);
      }
      lVar6 = *(long *)(lVar10 + 8);
      uVar8 = uVar8 + (long)param_3;
      fVar17 = fVar17 + fVar13;
      lVar12 = lVar12 + ((long)param_3 + (long)param_3 * 2) * 0x20;
      uVar9 = (*(long *)(lVar10 + 0x10) - lVar6 >> 5) * -0x5555555555555555;
    } while (uVar8 <= uVar9 && uVar9 - uVar8 != 0);
  }
  *(float *)(*param_1 + uVar11 * 4) = fVar17;
  return;
}


// ==== 00a47e70  FUN_00a47e70  size=244

float FUN_00a47e70(long *param_1)

{
  long lVar1;
  long *plVar2;
  double dVar3;
  double dVar4;
  float local_18;
  float fStack_14;
  
  plVar2 = (long *)*param_1;
  FUN_009f766c(&local_18,*plVar2 + 0x10,plVar2[6],plVar2[7],plVar2[1] + 0x10,plVar2 + 4,plVar2[5],0,
               0,0,0);
  lVar1 = *param_1;
  local_18 = local_18 +
             (local_18 + *(float *)(lVar1 + 0x10) * fStack_14 * *(float *)(lVar1 + 0x14)) *
             fStack_14 *
             (local_18 + *(float *)(lVar1 + 0x18) * fStack_14 * *(float *)(lVar1 + 0x1c));
  *(float *)(param_1 + 2) = local_18;
  if (param_1[1] != 0) {
    FUN_009c257c((double)local_18);
    dVar3 = (double)*(float *)(param_1 + 2) / *(double *)(param_1[1] + 0x28);
    dVar4 = DAT_00417eb0;
    if (dVar3 < DAT_004183f8) {
      dVar4 = dVar3 / DAT_00418b90 + 1.0;
      dVar4 = (1.0 - dVar4 * dVar4 * dVar4) * DAT_00418e88;
    }
    return (float)(*(double *)(param_1[1] + 0x28) * dVar4);
  }
  return local_18 * 0.5;
}


// ==== 00a47f64  FUN_00a47f64  size=792

float FUN_00a47f64(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  long *plVar9;
  code *pcVar10;
  ulong uVar11;
  long *plVar12;
  float *pfVar13;
  int *piVar14;
  long lVar15;
  long lVar16;
  float fVar17;
  double dVar18;
  double dVar19;
  float fVar20;
  float local_120 [16];
  undefined *local_e0;
  float *pfStack_d8;
  long local_d0;
  undefined **local_c0;
  long local_a8;
  
  dVar8 = DAT_00418e88;
  dVar7 = DAT_00418b90;
  dVar6 = DAT_004183f8;
  dVar5 = DAT_00417eb0;
  lVar4 = tpidr_el0;
  local_a8 = *(long *)(lVar4 + 0x28);
  piVar14 = *(int **)(param_1 + 0x48);
  if (piVar14 == (int *)0x0) {
    plVar3 = *(long **)(param_1 + 0x10);
    fVar20 = 0.0;
    for (plVar9 = *(long **)(param_1 + 8); plVar9 != plVar3; plVar9 = plVar9 + 0x32) {
      while( true ) {
        plVar12 = (long *)*plVar9;
        FUN_009f7d54(local_120,*plVar12 + 0x10,plVar12[1] + 0x10,plVar12[2] + 0x10,plVar12[3] + 4,
                     plVar12[4] + 0x10,plVar12 + 8,plVar12[9],0,0,0,0,0);
        lVar15 = *plVar9;
        fVar17 = local_120[0] +
                 (local_120[0] +
                 *(float *)(lVar15 + 0x30) * local_120[1] * *(float *)(lVar15 + 0x34)) *
                 local_120[1] *
                 (local_120[0] +
                 *(float *)(lVar15 + 0x38) * local_120[1] * *(float *)(lVar15 + 0x3c));
        *(float *)(plVar9 + 2) = fVar17;
        if (plVar9[1] == 0) break;
        FUN_009c257c((double)fVar17);
        plVar12 = plVar9 + 1;
        dVar19 = (double)*(float *)(plVar9 + 2) / *(double *)(*plVar12 + 0x28);
        dVar18 = dVar5;
        if (dVar19 < dVar6) {
          dVar18 = dVar19 / dVar7 + 1.0;
          dVar18 = (1.0 - dVar18 * dVar18 * dVar18) * dVar8;
        }
        plVar9 = plVar9 + 0x32;
        fVar20 = fVar20 + (float)(*(double *)(*plVar12 + 0x28) * dVar18);
        if (plVar3 == plVar9) goto LAB_00a4822c;
      }
      fVar20 = fVar20 + fVar17 * 0.5;
    }
  }
  else if (*(long *)(param_1 + 0x10) == *(long *)(param_1 + 8)) {
    fVar20 = 0.0;
  }
  else {
    if (0 < *piVar14) {
      lVar15 = 0;
      lVar16 = 0x60;
      puVar1 = PTR_DAT_0199bc10 + 0x10;
      do {
        puVar2 = (undefined8 *)((long)piVar14 + lVar16);
        plVar9 = (long *)*puVar2;
        *puVar2 = 0;
        local_e0 = puVar1;
        pfStack_d8 = local_120;
        local_d0 = param_1;
        local_c0 = &local_e0;
        if (puVar2 + -4 == plVar9) {
          pcVar10 = *(code **)(*plVar9 + 0x20);
LAB_00a48040:
          (*pcVar10)();
        }
        else if (plVar9 != (long *)0x0) {
          pcVar10 = *(code **)(*plVar9 + 0x28);
          goto LAB_00a48040;
        }
        if (local_c0 == (undefined **)0x0) {
          *puVar2 = 0;
        }
        else if (&local_e0 == local_c0) {
          *(undefined8 *)((long)piVar14 + lVar16) = puVar2 + -4;
                    /* try { // try from 00a4807c to 00a4807f has its CatchHandler @ 00a4827c */
          (**(code **)(*local_c0 + 0x18))(local_c0,(undefined8 *)((long)piVar14 + lVar16) + -4);
        }
        else {
          *puVar2 = local_c0;
          local_c0 = (undefined **)0x0;
        }
        piVar14[2] = piVar14[2] + 1;
        if (&local_e0 == local_c0) {
          pcVar10 = *(code **)(*local_c0 + 0x20);
LAB_00a47fe8:
          (*pcVar10)();
        }
        else if (local_c0 != (undefined **)0x0) {
          pcVar10 = *(code **)(*local_c0 + 0x28);
          goto LAB_00a47fe8;
        }
        piVar14 = *(int **)(param_1 + 0x48);
        lVar15 = lVar15 + 1;
        lVar16 = lVar16 + 0x30;
      } while (lVar15 < *piVar14);
    }
    FUN_009b4958(piVar14);
    lVar16 = *(long *)(param_1 + 0x10);
    for (lVar15 = *(long *)(param_1 + 8); lVar15 != lVar16; lVar15 = lVar15 + 400) {
      if (*(long *)(lVar15 + 8) != 0) {
        FUN_009c257c((double)*(float *)(lVar15 + 0x10));
      }
    }
    fVar20 = 0.0;
    uVar11 = (ulong)**(uint **)(param_1 + 0x48);
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      pfVar13 = local_120;
      do {
        uVar11 = uVar11 - 1;
        fVar20 = fVar20 + *pfVar13;
        pfVar13 = pfVar13 + 1;
      } while (uVar11 != 0);
    }
  }
LAB_00a4822c:
  fVar17 = (float)FUN_00a484d0(param_1 + 0x50);
  if (*(long *)(lVar4 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return fVar20 + fVar17;
}


// ==== 00a48280  FUN_00a48280  size=48

void FUN_00a48280(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199bbf8 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a482b0  FUN_00a482b0  size=28

void FUN_00a482b0(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199bbf8 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a482cc  FUN_00a482cc  size=16

void FUN_00a482cc(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_00a48330(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 00a482dc  FUN_00a482dc  size=72

long FUN_00a482dc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199bc18) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199bc18),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a48324  FUN_00a48324  size=12

undefined * FUN_00a48324(void)

{
  return PTR_PTR_0199bc20;
}


// ==== 00a48330  FUN_00a48330  size=416

void FUN_00a48330(long *param_1,int param_2,int param_3)

{
  long *plVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  float fVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  float fVar17;
  float local_88;
  float fStack_84;
  
  dVar5 = DAT_00418e88;
  dVar4 = DAT_00418b90;
  dVar3 = DAT_004183f8;
  dVar2 = DAT_00417eb0;
  lVar10 = param_1[1];
  uVar11 = (ulong)param_2;
  lVar6 = *(long *)(lVar10 + 8);
  fVar17 = 0.0;
  uVar8 = (*(long *)(lVar10 + 0x10) - lVar6 >> 5) * -0x3333333333333333;
  if (uVar11 <= uVar8 && uVar8 - uVar11 != 0) {
    lVar12 = uVar11 * 0xa0;
    fVar17 = 0.0;
    uVar8 = uVar11;
    do {
      plVar1 = (long *)(lVar6 + lVar12);
      plVar7 = (long *)*plVar1;
      FUN_009f766c(&local_88,*plVar7 + 0x10,plVar7[6],plVar7[7],plVar7[1] + 0x10,plVar7 + 4,
                   plVar7[5],0,0,0,0);
      lVar6 = *plVar1;
      *(float *)(plVar1 + 2) =
           local_88 +
           (local_88 + *(float *)(lVar6 + 0x10) * fStack_84 * *(float *)(lVar6 + 0x14)) *
           fStack_84 * (local_88 + *(float *)(lVar6 + 0x18) * fStack_84 * *(float *)(lVar6 + 0x1c));
      if (plVar1[1] == 0) {
        fVar13 = *(float *)(plVar1 + 2) * 0.5;
      }
      else {
        dVar14 = *(double *)(plVar1[1] + 0x28);
        dVar16 = (double)*(float *)(plVar1 + 2) / dVar14;
        dVar15 = dVar2;
        if (dVar16 < dVar3) {
          dVar15 = dVar16 / dVar4 + 1.0;
          dVar15 = (1.0 - dVar15 * dVar15 * dVar15) * dVar5;
        }
        fVar13 = (float)(dVar14 * dVar15);
      }
      lVar6 = *(long *)(lVar10 + 8);
      uVar8 = uVar8 + (long)param_3;
      fVar17 = fVar17 + fVar13;
      lVar12 = lVar12 + ((long)param_3 + (long)param_3 * 4) * 0x20;
      uVar9 = (*(long *)(lVar10 + 0x10) - lVar6 >> 5) * -0x3333333333333333;
    } while (uVar8 <= uVar9 && uVar9 - uVar8 != 0);
  }
  *(float *)(*param_1 + uVar11 * 4) = fVar17;
  return;
}


// ==== 00a484d0  FUN_00a484d0  size=528

float FUN_00a484d0(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  ulong uVar6;
  float *pfVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float afStack_e0 [16];
  undefined *local_a0;
  undefined1 *puStack_98;
  long local_90;
  undefined **local_80;
  long local_68;
  
  pfVar7 = afStack_e0;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  piVar8 = *(int **)(param_1 + 0x48);
  if (piVar8 == (int *)0x0) {
    lVar10 = *(long *)(param_1 + 0x10);
    fVar12 = 0.0;
    for (lVar9 = *(long *)(param_1 + 8); lVar9 != lVar10; lVar9 = lVar9 + 0xe8) {
      fVar11 = (float)FUN_00a48948(lVar9);
      fVar12 = fVar12 + fVar11;
    }
  }
  else if (*(long *)(param_1 + 0x10) == *(long *)(param_1 + 8)) {
    fVar12 = 0.0;
  }
  else {
    if (0 < *piVar8) {
      lVar9 = 0;
      lVar10 = 0x60;
      puVar1 = PTR_DAT_0199bc28 + 0x10;
      do {
        puVar2 = (undefined8 *)((long)piVar8 + lVar10);
        plVar4 = (long *)*puVar2;
        *puVar2 = 0;
        local_a0 = puVar1;
        local_90 = param_1;
        local_80 = &local_a0;
        if (puVar2 + -4 == plVar4) {
          pcVar5 = *(code **)(*plVar4 + 0x20);
LAB_00a485a0:
          puStack_98 = (undefined1 *)afStack_e0;
          (*pcVar5)();
        }
        else {
          puStack_98 = (undefined1 *)afStack_e0;
          if (plVar4 != (long *)0x0) {
            pcVar5 = *(code **)(*plVar4 + 0x28);
            goto LAB_00a485a0;
          }
        }
        if (local_80 == (undefined **)0x0) {
          *puVar2 = 0;
        }
        else if (&local_a0 == local_80) {
          *(undefined8 *)((long)piVar8 + lVar10) = puVar2 + -4;
                    /* try { // try from 00a485dc to 00a485df has its CatchHandler @ 00a486e0 */
          (**(code **)(*local_80 + 0x18))(local_80,(undefined8 *)((long)piVar8 + lVar10) + -4);
        }
        else {
          *puVar2 = local_80;
          local_80 = (undefined **)0x0;
        }
        piVar8[2] = piVar8[2] + 1;
        if (&local_a0 == local_80) {
          pcVar5 = *(code **)(*local_80 + 0x20);
LAB_00a48548:
          (*pcVar5)();
        }
        else if (local_80 != (undefined **)0x0) {
          pcVar5 = *(code **)(*local_80 + 0x28);
          goto LAB_00a48548;
        }
        piVar8 = *(int **)(param_1 + 0x48);
        lVar9 = lVar9 + 1;
        lVar10 = lVar10 + 0x30;
      } while (lVar9 < *piVar8);
    }
    FUN_009b4958(piVar8);
    lVar10 = *(long *)(param_1 + 0x10);
    for (lVar9 = *(long *)(param_1 + 8); lVar9 != lVar10; lVar9 = lVar9 + 0xe8) {
      if (*(long *)(lVar9 + 8) != 0) {
        FUN_009c257c((double)*(float *)(lVar9 + 0x10));
      }
    }
    fVar12 = 0.0;
    uVar6 = (ulong)**(uint **)(param_1 + 0x48);
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar6 = uVar6 - 1;
        fVar12 = fVar12 + *pfVar7;
        pfVar7 = pfVar7 + 1;
      } while (uVar6 != 0);
    }
  }
  fVar11 = (float)FUN_00a48a40(param_1 + 0x50);
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return fVar12 + fVar11;
}


// ==== 00a486e4  FUN_00a486e4  size=48

void FUN_00a486e4(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199bc10 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a48714  FUN_00a48714  size=28

void FUN_00a48714(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199bc10 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a48730  FUN_00a48730  size=16

void FUN_00a48730(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_00a48794(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 00a48740  FUN_00a48740  size=72

long FUN_00a48740(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199bc30) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199bc30),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a48788  FUN_00a48788  size=12

undefined * FUN_00a48788(void)

{
  return PTR_PTR_0199bc38;
}


// ==== 00a48794  FUN_00a48794  size=436

void FUN_00a48794(long *param_1,int param_2,int param_3)

{
  long *plVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  float fVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  float fVar17;
  float local_88;
  float fStack_84;
  
  dVar5 = DAT_00418e88;
  dVar4 = DAT_00418b90;
  dVar3 = DAT_004183f8;
  dVar2 = DAT_00417eb0;
  lVar10 = param_1[1];
  lVar6 = *(long *)(lVar10 + 8);
  uVar11 = (ulong)param_2;
  uVar8 = (*(long *)(lVar10 + 0x10) - lVar6 >> 4) * -0x70a3d70a3d70a3d7;
  fVar17 = 0.0;
  if (uVar11 <= uVar8 && uVar8 - uVar11 != 0) {
    fVar17 = 0.0;
    lVar12 = uVar11 * 400;
    uVar8 = uVar11;
    do {
      plVar1 = (long *)(lVar6 + lVar12);
      plVar7 = (long *)*plVar1;
      FUN_009f7d54(&local_88,*plVar7 + 0x10,plVar7[1] + 0x10,plVar7[2] + 0x10,plVar7[3] + 4,
                   plVar7[4] + 0x10,plVar7 + 8,plVar7[9],0,0,0,0,0);
      lVar6 = *plVar1;
      *(float *)(plVar1 + 2) =
           local_88 +
           (local_88 + *(float *)(lVar6 + 0x30) * fStack_84 * *(float *)(lVar6 + 0x34)) *
           fStack_84 * (local_88 + *(float *)(lVar6 + 0x38) * fStack_84 * *(float *)(lVar6 + 0x3c));
      if (plVar1[1] == 0) {
        fVar13 = *(float *)(plVar1 + 2) * 0.5;
      }
      else {
        dVar14 = *(double *)(plVar1[1] + 0x28);
        dVar16 = (double)*(float *)(plVar1 + 2) / dVar14;
        dVar15 = dVar2;
        if (dVar16 < dVar3) {
          dVar15 = dVar16 / dVar4 + 1.0;
          dVar15 = (1.0 - dVar15 * dVar15 * dVar15) * dVar5;
        }
        fVar13 = (float)(dVar14 * dVar15);
      }
      lVar6 = *(long *)(lVar10 + 8);
      uVar8 = uVar8 + (long)param_3;
      fVar17 = fVar17 + fVar13;
      lVar12 = lVar12 + (long)param_3 * 400;
      uVar9 = (*(long *)(lVar10 + 0x10) - lVar6 >> 4) * -0x70a3d70a3d70a3d7;
    } while (uVar8 <= uVar9 && uVar9 - uVar8 != 0);
  }
  *(float *)(*param_1 + uVar11 * 4) = fVar17;
  return;
}


// ==== 00a48948  FUN_00a48948  size=248

float FUN_00a48948(long *param_1)

{
  long lVar1;
  long *plVar2;
  double dVar3;
  double dVar4;
  float local_18;
  float fStack_14;
  
  plVar2 = (long *)*param_1;
  FUN_009f876c(&local_18,*plVar2 + 0x10,plVar2[1] + 4,plVar2[2] + 0x10,plVar2 + 6,plVar2[7],0,0,0);
  lVar1 = *param_1;
  local_18 = local_18 +
             (local_18 + *(float *)(lVar1 + 0x20) * fStack_14 * *(float *)(lVar1 + 0x24)) *
             fStack_14 *
             (local_18 + *(float *)(lVar1 + 0x28) * fStack_14 * *(float *)(lVar1 + 0x2c));
  *(float *)(param_1 + 2) = local_18;
  if (param_1[1] != 0) {
    FUN_009c257c((double)local_18);
    dVar3 = (double)*(float *)(param_1 + 2) / *(double *)(param_1[1] + 0x28);
    dVar4 = DAT_00417eb0;
    if (dVar3 < DAT_004183f8) {
      dVar4 = dVar3 / DAT_00418b90 + 1.0;
      dVar4 = (1.0 - dVar4 * dVar4 * dVar4) * DAT_00418e88;
    }
    return (float)(*(double *)(param_1[1] + 0x28) * dVar4);
  }
  return local_18 * 0.5;
}


// ==== 00a48a40  FUN_00a48a40  size=528

float FUN_00a48a40(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  ulong uVar6;
  float *pfVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float afStack_e0 [16];
  undefined *local_a0;
  undefined1 *puStack_98;
  long local_90;
  undefined **local_80;
  long local_68;
  
  pfVar7 = afStack_e0;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  piVar8 = *(int **)(param_1 + 0x48);
  if (piVar8 == (int *)0x0) {
    lVar10 = *(long *)(param_1 + 0x10);
    fVar12 = 0.0;
    for (lVar9 = *(long *)(param_1 + 8); lVar9 != lVar10; lVar9 = lVar9 + 0x138) {
      fVar11 = (float)FUN_00a48ea4(lVar9);
      fVar12 = fVar12 + fVar11;
    }
  }
  else if (*(long *)(param_1 + 0x10) == *(long *)(param_1 + 8)) {
    fVar12 = 0.0;
  }
  else {
    if (0 < *piVar8) {
      lVar9 = 0;
      lVar10 = 0x60;
      puVar1 = PTR_DAT_0199bc40 + 0x10;
      do {
        puVar2 = (undefined8 *)((long)piVar8 + lVar10);
        plVar4 = (long *)*puVar2;
        *puVar2 = 0;
        local_a0 = puVar1;
        local_90 = param_1;
        local_80 = &local_a0;
        if (puVar2 + -4 == plVar4) {
          pcVar5 = *(code **)(*plVar4 + 0x20);
LAB_00a48b10:
          puStack_98 = (undefined1 *)afStack_e0;
          (*pcVar5)();
        }
        else {
          puStack_98 = (undefined1 *)afStack_e0;
          if (plVar4 != (long *)0x0) {
            pcVar5 = *(code **)(*plVar4 + 0x28);
            goto LAB_00a48b10;
          }
        }
        if (local_80 == (undefined **)0x0) {
          *puVar2 = 0;
        }
        else if (&local_a0 == local_80) {
          *(undefined8 *)((long)piVar8 + lVar10) = puVar2 + -4;
                    /* try { // try from 00a48b4c to 00a48b4f has its CatchHandler @ 00a48c50 */
          (**(code **)(*local_80 + 0x18))(local_80,(undefined8 *)((long)piVar8 + lVar10) + -4);
        }
        else {
          *puVar2 = local_80;
          local_80 = (undefined **)0x0;
        }
        piVar8[2] = piVar8[2] + 1;
        if (&local_a0 == local_80) {
          pcVar5 = *(code **)(*local_80 + 0x20);
LAB_00a48ab8:
          (*pcVar5)();
        }
        else if (local_80 != (undefined **)0x0) {
          pcVar5 = *(code **)(*local_80 + 0x28);
          goto LAB_00a48ab8;
        }
        piVar8 = *(int **)(param_1 + 0x48);
        lVar9 = lVar9 + 1;
        lVar10 = lVar10 + 0x30;
      } while (lVar9 < *piVar8);
    }
    FUN_009b4958(piVar8);
    lVar10 = *(long *)(param_1 + 0x10);
    for (lVar9 = *(long *)(param_1 + 8); lVar9 != lVar10; lVar9 = lVar9 + 0x138) {
      if (*(long *)(lVar9 + 8) != 0) {
        FUN_009c257c((double)*(float *)(lVar9 + 0x10));
      }
    }
    fVar12 = 0.0;
    uVar6 = (ulong)**(uint **)(param_1 + 0x48);
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar6 = uVar6 - 1;
        fVar12 = fVar12 + *pfVar7;
        pfVar7 = pfVar7 + 1;
      } while (uVar6 != 0);
    }
  }
  fVar11 = (float)FUN_00a48fa0(param_1 + 0x50);
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return fVar12 + fVar11;
}


// ==== 00a48c54  FUN_00a48c54  size=48

void FUN_00a48c54(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199bc28 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a48c84  FUN_00a48c84  size=28

void FUN_00a48c84(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199bc28 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a48ca0  FUN_00a48ca0  size=16

void FUN_00a48ca0(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_00a48d04(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 00a48cb0  FUN_00a48cb0  size=72

long FUN_00a48cb0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199bc48) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199bc48),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a48cf8  FUN_00a48cf8  size=12

undefined * FUN_00a48cf8(void)

{
  return PTR_PTR_0199bc50;
}


// ==== 00a48d04  FUN_00a48d04  size=416

void FUN_00a48d04(long *param_1,int param_2,int param_3)

{
  long *plVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  float fVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  float fVar17;
  float local_88;
  float fStack_84;
  
  dVar5 = DAT_00418e88;
  dVar4 = DAT_00418b90;
  dVar3 = DAT_004183f8;
  dVar2 = DAT_00417eb0;
  lVar10 = param_1[1];
  lVar6 = *(long *)(lVar10 + 8);
  uVar11 = (ulong)param_2;
  uVar8 = (*(long *)(lVar10 + 0x10) - lVar6 >> 3) * 0x34f72c234f72c235;
  fVar17 = 0.0;
  if (uVar11 <= uVar8 && uVar8 - uVar11 != 0) {
    lVar12 = uVar11 * 0xe8;
    fVar17 = 0.0;
    uVar8 = uVar11;
    do {
      plVar1 = (long *)(lVar6 + lVar12);
      plVar7 = (long *)*plVar1;
      FUN_009f876c(&local_88,*plVar7 + 0x10,plVar7[1] + 4,plVar7[2] + 0x10,plVar7 + 6,plVar7[7],0,0,
                   0);
      lVar6 = *plVar1;
      *(float *)(plVar1 + 2) =
           local_88 +
           (local_88 + *(float *)(lVar6 + 0x20) * fStack_84 * *(float *)(lVar6 + 0x24)) *
           fStack_84 * (local_88 + *(float *)(lVar6 + 0x28) * fStack_84 * *(float *)(lVar6 + 0x2c));
      if (plVar1[1] == 0) {
        fVar13 = *(float *)(plVar1 + 2) * 0.5;
      }
      else {
        dVar14 = *(double *)(plVar1[1] + 0x28);
        dVar16 = (double)*(float *)(plVar1 + 2) / dVar14;
        dVar15 = dVar2;
        if (dVar16 < dVar3) {
          dVar15 = dVar16 / dVar4 + 1.0;
          dVar15 = (1.0 - dVar15 * dVar15 * dVar15) * dVar5;
        }
        fVar13 = (float)(dVar14 * dVar15);
      }
      lVar6 = *(long *)(lVar10 + 8);
      uVar8 = uVar8 + (long)param_3;
      fVar17 = fVar17 + fVar13;
      lVar12 = lVar12 + (long)param_3 * 0xe8;
      uVar9 = (*(long *)(lVar10 + 0x10) - lVar6 >> 3) * 0x34f72c234f72c235;
    } while (uVar8 <= uVar9 && uVar9 - uVar8 != 0);
  }
  *(float *)(*param_1 + uVar11 * 4) = fVar17;
  return;
}


// ==== 00a48ea4  FUN_00a48ea4  size=252

float FUN_00a48ea4(long *param_1)

{
  long lVar1;
  long *plVar2;
  double dVar3;
  double dVar4;
  float local_18;
  float fStack_14;
  
  plVar2 = (long *)*param_1;
  FUN_009f766c(&local_18,*plVar2 + 0x10,plVar2[1] + 0x10,plVar2[2] + 4,plVar2[3] + 0x10,plVar2 + 6,
               plVar2[7],0,0,0,0);
  lVar1 = *param_1;
  local_18 = local_18 +
             (local_18 + *(float *)(lVar1 + 0x20) * fStack_14 * *(float *)(lVar1 + 0x24)) *
             fStack_14 *
             (local_18 + *(float *)(lVar1 + 0x28) * fStack_14 * *(float *)(lVar1 + 0x2c));
  *(float *)(param_1 + 2) = local_18;
  if (param_1[1] != 0) {
    FUN_009c257c((double)local_18);
    dVar3 = (double)*(float *)(param_1 + 2) / *(double *)(param_1[1] + 0x28);
    dVar4 = DAT_00417eb0;
    if (dVar3 < DAT_004183f8) {
      dVar4 = dVar3 / DAT_00418b90 + 1.0;
      dVar4 = (1.0 - dVar4 * dVar4 * dVar4) * DAT_00418e88;
    }
    return (float)(*(double *)(param_1[1] + 0x28) * dVar4);
  }
  return local_18 * 0.5;
}


// ==== 00a48fa0  FUN_00a48fa0  size=724

float FUN_00a48fa0(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  long *plVar8;
  code *pcVar9;
  ulong uVar10;
  float *pfVar11;
  int *piVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  double dVar16;
  double dVar17;
  float fVar18;
  float local_120 [16];
  undefined *local_e0;
  undefined1 *puStack_d8;
  long local_d0;
  undefined **local_c0;
  long local_a8;
  
  dVar7 = DAT_00418e88;
  dVar6 = DAT_00418b90;
  dVar5 = DAT_004183f8;
  dVar4 = DAT_00417eb0;
  pfVar11 = local_120;
  lVar3 = tpidr_el0;
  local_a8 = *(long *)(lVar3 + 0x28);
  piVar12 = *(int **)(param_1 + 0x48);
  if (piVar12 == (int *)0x0) {
    puVar13 = *(undefined8 **)(param_1 + 8);
    puVar2 = *(undefined8 **)(param_1 + 0x10);
    if (puVar13 == puVar2) {
      fVar18 = 0.0;
      if (*(long *)(lVar3 + 0x28) != local_a8) goto LAB_00a49270;
      goto LAB_00a49224;
    }
    fVar18 = 0.0;
    do {
      while( true ) {
        FUN_00a34cdc(local_120,*puVar13);
        *(float *)(puVar13 + 2) = local_120[0];
        if (puVar13[1] == 0) break;
        FUN_009c257c((double)local_120[0]);
        plVar8 = puVar13 + 1;
        dVar17 = (double)*(float *)(puVar13 + 2) / *(double *)(*plVar8 + 0x28);
        dVar16 = dVar4;
        if (dVar17 < dVar5) {
          dVar16 = dVar17 / dVar6 + 1.0;
          dVar16 = (1.0 - dVar16 * dVar16 * dVar16) * dVar7;
        }
        puVar13 = puVar13 + 0x1d;
        fVar18 = fVar18 + (float)(*(double *)(*plVar8 + 0x28) * dVar16);
        if (puVar2 == puVar13) goto LAB_00a49214;
      }
      puVar13 = puVar13 + 0x1d;
      fVar18 = fVar18 + local_120[0] * 0.5;
    } while (puVar2 != puVar13);
  }
  else if (*(long *)(param_1 + 0x10) == *(long *)(param_1 + 8)) {
    fVar18 = 0.0;
  }
  else {
    if (0 < *piVar12) {
      lVar14 = 0;
      lVar15 = 0x60;
      puVar1 = PTR_DAT_0199bc58 + 0x10;
      do {
        puVar13 = (undefined8 *)((long)piVar12 + lVar15);
        plVar8 = (long *)*puVar13;
        *puVar13 = 0;
        local_e0 = puVar1;
        local_d0 = param_1;
        local_c0 = &local_e0;
        if (puVar13 + -4 == plVar8) {
          pcVar9 = *(code **)(*plVar8 + 0x20);
LAB_00a4907c:
          puStack_d8 = (undefined1 *)local_120;
          (*pcVar9)();
        }
        else {
          puStack_d8 = (undefined1 *)local_120;
          if (plVar8 != (long *)0x0) {
            pcVar9 = *(code **)(*plVar8 + 0x28);
            goto LAB_00a4907c;
          }
        }
        if (local_c0 == (undefined **)0x0) {
          *puVar13 = 0;
        }
        else if (&local_e0 == local_c0) {
          *(undefined8 *)((long)piVar12 + lVar15) = puVar13 + -4;
                    /* try { // try from 00a490b8 to 00a490bb has its CatchHandler @ 00a49274 */
          (**(code **)(*local_c0 + 0x18))(local_c0,(undefined8 *)((long)piVar12 + lVar15) + -4);
        }
        else {
          *puVar13 = local_c0;
          local_c0 = (undefined **)0x0;
        }
        piVar12[2] = piVar12[2] + 1;
        if (&local_e0 == local_c0) {
          pcVar9 = *(code **)(*local_c0 + 0x20);
LAB_00a49024:
          (*pcVar9)();
        }
        else if (local_c0 != (undefined **)0x0) {
          pcVar9 = *(code **)(*local_c0 + 0x28);
          goto LAB_00a49024;
        }
        piVar12 = *(int **)(param_1 + 0x48);
        lVar14 = lVar14 + 1;
        lVar15 = lVar15 + 0x30;
      } while (lVar14 < *piVar12);
    }
    FUN_009b4958(piVar12);
    lVar15 = *(long *)(param_1 + 0x10);
    for (lVar14 = *(long *)(param_1 + 8); lVar14 != lVar15; lVar14 = lVar14 + 0xe8) {
      if (*(long *)(lVar14 + 8) != 0) {
        FUN_009c257c((double)*(float *)(lVar14 + 0x10));
      }
    }
    fVar18 = 0.0;
    uVar10 = (ulong)**(uint **)(param_1 + 0x48);
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar10 = uVar10 - 1;
        fVar18 = fVar18 + *pfVar11;
        pfVar11 = pfVar11 + 1;
      } while (uVar10 != 0);
    }
  }
LAB_00a49214:
  if (*(long *)(lVar3 + 0x28) != local_a8) {
LAB_00a49270:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_00a49224:
  return fVar18 + 0.0;
}


// ==== 00a49278  FUN_00a49278  size=48

void FUN_00a49278(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199bc40 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a492a8  FUN_00a492a8  size=28

void FUN_00a492a8(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199bc40 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a492c4  FUN_00a492c4  size=16

void FUN_00a492c4(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_00a49328(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 00a492d4  FUN_00a492d4  size=72

long FUN_00a492d4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199bc60) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199bc60),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a4931c  FUN_00a4931c  size=12

undefined * FUN_00a4931c(void)

{
  return PTR_PTR_0199bc68;
}


// ==== 00a49328  FUN_00a49328  size=428

void FUN_00a49328(long *param_1,int param_2,int param_3)

{
  long *plVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  float fVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  float fVar17;
  float local_88;
  float fStack_84;
  
  dVar5 = DAT_00418e88;
  dVar4 = DAT_00418b90;
  dVar3 = DAT_004183f8;
  dVar2 = DAT_00417eb0;
  lVar10 = param_1[1];
  lVar6 = *(long *)(lVar10 + 8);
  uVar11 = (ulong)param_2;
  uVar8 = (*(long *)(lVar10 + 0x10) - lVar6 >> 3) * 0x6f96f96f96f96f97;
  fVar17 = 0.0;
  if (uVar11 <= uVar8 && uVar8 - uVar11 != 0) {
    lVar12 = uVar11 * 0x138;
    fVar17 = 0.0;
    uVar8 = uVar11;
    do {
      plVar1 = (long *)(lVar6 + lVar12);
      plVar7 = (long *)*plVar1;
      FUN_009f766c(&local_88,*plVar7 + 0x10,plVar7[1] + 0x10,plVar7[2] + 4,plVar7[3] + 0x10,
                   plVar7 + 6,plVar7[7],0,0,0,0);
      lVar6 = *plVar1;
      *(float *)(plVar1 + 2) =
           local_88 +
           (local_88 + *(float *)(lVar6 + 0x20) * fStack_84 * *(float *)(lVar6 + 0x24)) *
           fStack_84 * (local_88 + *(float *)(lVar6 + 0x28) * fStack_84 * *(float *)(lVar6 + 0x2c));
      if (plVar1[1] == 0) {
        fVar13 = *(float *)(plVar1 + 2) * 0.5;
      }
      else {
        dVar14 = *(double *)(plVar1[1] + 0x28);
        dVar16 = (double)*(float *)(plVar1 + 2) / dVar14;
        dVar15 = dVar2;
        if (dVar16 < dVar3) {
          dVar15 = dVar16 / dVar4 + 1.0;
          dVar15 = (1.0 - dVar15 * dVar15 * dVar15) * dVar5;
        }
        fVar13 = (float)(dVar14 * dVar15);
      }
      lVar6 = *(long *)(lVar10 + 8);
      uVar8 = uVar8 + (long)param_3;
      fVar17 = fVar17 + fVar13;
      lVar12 = lVar12 + (long)param_3 * 0x138;
      uVar9 = (*(long *)(lVar10 + 0x10) - lVar6 >> 3) * 0x6f96f96f96f96f97;
    } while (uVar8 <= uVar9 && uVar9 - uVar8 != 0);
  }
  *(float *)(*param_1 + uVar11 * 4) = fVar17;
  return;
}


// ==== 00a494d4  FUN_00a494d4  size=48

void FUN_00a494d4(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199bc58 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a49504  FUN_00a49504  size=28

void FUN_00a49504(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199bc58 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a49520  FUN_00a49520  size=340

void FUN_00a49520(long param_1,int *param_2,int *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  float fVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  float fVar17;
  float local_88 [2];
  
  dVar6 = DAT_00418e88;
  dVar5 = DAT_00418b90;
  dVar4 = DAT_004183f8;
  dVar3 = DAT_00417eb0;
  lVar10 = *(long *)(param_1 + 0x10);
  uVar11 = (ulong)*param_2;
  lVar7 = *(long *)(lVar10 + 8);
  uVar8 = (*(long *)(lVar10 + 0x10) - lVar7 >> 3) * 0x34f72c234f72c235;
  fVar17 = 0.0;
  if (uVar11 <= uVar8 && uVar8 - uVar11 != 0) {
    iVar2 = *param_3;
    fVar17 = 0.0;
    lVar12 = uVar11 * 0xe8;
    uVar8 = uVar11;
    do {
      puVar1 = (undefined8 *)(lVar7 + lVar12);
      FUN_00a34cdc(local_88,*puVar1);
      *(float *)(puVar1 + 2) = local_88[0];
      if (puVar1[1] == 0) {
        fVar13 = local_88[0] * 0.5;
      }
      else {
        dVar14 = *(double *)(puVar1[1] + 0x28);
        dVar16 = (double)local_88[0] / dVar14;
        dVar15 = dVar3;
        if (dVar16 < dVar4) {
          dVar15 = dVar16 / dVar5 + 1.0;
          dVar15 = (1.0 - dVar15 * dVar15 * dVar15) * dVar6;
        }
        fVar13 = (float)(dVar14 * dVar15);
      }
      lVar7 = *(long *)(lVar10 + 8);
      uVar8 = uVar8 + (long)iVar2;
      fVar17 = fVar17 + fVar13;
      lVar12 = lVar12 + (long)iVar2 * 0xe8;
      uVar9 = (*(long *)(lVar10 + 0x10) - lVar7 >> 3) * 0x34f72c234f72c235;
    } while (uVar8 <= uVar9 && uVar9 - uVar8 != 0);
  }
  *(float *)(*(long *)(param_1 + 8) + uVar11 * 4) = fVar17;
  return;
}


// ==== 00a49674  FUN_00a49674  size=72

long FUN_00a49674(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199bc70) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199bc70),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a496bc  FUN_00a496bc  size=12

undefined * FUN_00a496bc(void)

{
  return PTR_PTR_0199bc78;
}


// ==== 00a496c8  FUN_00a496c8  size=376

void FUN_00a496c8(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  undefined8 uVar7;
  
  lVar4 = *(long *)(param_1 + 0x208);
  lVar5 = *(long *)(param_1 + 0x200);
  if (lVar4 != lVar5) {
    lVar2 = 0;
    uVar3 = 0;
    do {
      pcVar6 = *(char **)(lVar5 + uVar3 * 8);
      if (*pcVar6 == '\0') {
        lVar4 = *(long *)(param_1 + 0x220) + lVar2;
        uVar7 = *(undefined8 *)(lVar4 + 0x10);
        *(undefined8 *)(pcVar6 + 0x18) = *(undefined8 *)(lVar4 + 0x18);
        *(undefined8 *)(pcVar6 + 0x10) = uVar7;
        *(undefined4 *)(pcVar6 + 0x20) = *(undefined4 *)(lVar4 + 0x20);
        *(undefined4 *)(pcVar6 + 0x24) = *(undefined4 *)(lVar4 + 0x24);
        *(undefined4 *)(pcVar6 + 0x28) = *(undefined4 *)(lVar4 + 0x28);
        lVar4 = *(long *)(param_1 + 0x208);
        lVar5 = *(long *)(param_1 + 0x200);
      }
      uVar3 = uVar3 + 1;
      lVar2 = lVar2 + 0x30;
    } while (uVar3 < (ulong)(lVar4 - lVar5 >> 3));
  }
  lVar4 = *(long *)(param_1 + 0x158);
  lVar5 = *(long *)(param_1 + 0x160);
  if (lVar5 != lVar4) {
    uVar3 = 0;
    lVar2 = 0x10;
    do {
      pcVar6 = *(char **)(lVar4 + uVar3 * 8);
      if (*pcVar6 == '\0') {
        puVar1 = (undefined8 *)(*(long *)(param_1 + 0x178) + lVar2);
        uVar7 = *puVar1;
        *(undefined8 *)(pcVar6 + 0x18) = puVar1[1];
        *(undefined8 *)(pcVar6 + 0x10) = uVar7;
        lVar4 = *(long *)(param_1 + 0x158);
        lVar5 = *(long *)(param_1 + 0x160);
      }
      uVar3 = uVar3 + 1;
      lVar2 = lVar2 + 0x20;
    } while (uVar3 < (ulong)(lVar5 - lVar4 >> 3));
  }
  lVar4 = *(long *)(param_1 + 0xb0);
  lVar5 = *(long *)(param_1 + 0xb8);
  if (lVar5 != lVar4) {
    lVar2 = 0;
    uVar3 = 0;
    do {
      pcVar6 = *(char **)(lVar4 + uVar3 * 8);
      if (*pcVar6 == '\0') {
        lVar4 = *(long *)(param_1 + 0xd0) + lVar2;
        *(undefined4 *)(pcVar6 + 4) = *(undefined4 *)(lVar4 + 8);
        *(undefined4 *)(pcVar6 + 8) = *(undefined4 *)(lVar4 + 0xc);
        *(undefined4 *)(pcVar6 + 0xc) = *(undefined4 *)(lVar4 + 0x10);
        lVar4 = *(long *)(param_1 + 0xb0);
        lVar5 = *(long *)(param_1 + 0xb8);
      }
      uVar3 = uVar3 + 1;
      lVar2 = lVar2 + 0x14;
    } while (uVar3 < (ulong)(lVar5 - lVar4 >> 3));
  }
  lVar4 = *(long *)(param_1 + 8);
  lVar5 = *(long *)(param_1 + 0x10);
  if (lVar5 != lVar4) {
    lVar2 = 0;
    uVar3 = 0;
    do {
      pcVar6 = *(char **)(lVar4 + uVar3 * 8);
      if (*pcVar6 == '\0') {
        lVar4 = *(long *)(param_1 + 0x28) + lVar2;
        uVar7 = *(undefined8 *)(lVar4 + 0x10);
        *(undefined8 *)(pcVar6 + 0x18) = *(undefined8 *)(lVar4 + 0x18);
        *(undefined8 *)(pcVar6 + 0x10) = uVar7;
        *(undefined4 *)(pcVar6 + 0x20) = *(undefined4 *)(lVar4 + 0x20);
        lVar4 = *(long *)(param_1 + 8);
        lVar5 = *(long *)(param_1 + 0x10);
      }
      uVar3 = uVar3 + 1;
      lVar2 = lVar2 + 0x30;
    } while (uVar3 < (ulong)(lVar5 - lVar4 >> 3));
  }
  return;
}


// ==== 00a49840  FUN_00a49840  size=280

void FUN_00a49840(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  char *pcVar9;
  undefined8 uVar10;
  
  lVar6 = *(long *)(param_1 + 0x208);
  lVar7 = *(long *)(param_1 + 0x200);
  if (lVar6 != lVar7) {
    lVar3 = 0;
    uVar4 = 0;
    uVar5 = 0;
    do {
      pcVar9 = *(char **)(lVar7 + uVar4 * 8);
      if (*pcVar9 == '\0') {
        uVar8 = -(uVar5 >> 0x1f) & 0xffffffe000000000 | uVar5 << 5;
        uVar5 = (ulong)((int)uVar5 + 1);
        puVar1 = (undefined8 *)(*(long *)(param_1 + 0x240) + uVar8);
        uVar10 = *puVar1;
        *(undefined8 *)(pcVar9 + 0x18) = puVar1[1];
        *(undefined8 *)(pcVar9 + 0x10) = uVar10;
        *(undefined4 *)(pcVar9 + 0x20) = *(undefined4 *)(puVar1 + 2);
        *(undefined4 *)(pcVar9 + 0x24) = *(undefined4 *)((long)puVar1 + 0x14);
        *(undefined4 *)(pcVar9 + 0x28) = *(undefined4 *)(puVar1 + 3);
        puVar1 = (undefined8 *)(*(long *)(param_1 + 0x240) + uVar8);
        uVar10 = *puVar1;
        lVar6 = *(long *)(param_1 + 0x220) + lVar3;
        *(undefined8 *)(lVar6 + 0x18) = puVar1[1];
        *(undefined8 *)(lVar6 + 0x10) = uVar10;
        *(undefined4 *)(lVar6 + 0x20) = *(undefined4 *)(puVar1 + 2);
        *(undefined4 *)(lVar6 + 0x24) = *(undefined4 *)((long)puVar1 + 0x14);
        *(undefined4 *)(lVar6 + 0x28) = *(undefined4 *)(puVar1 + 3);
        lVar6 = *(long *)(param_1 + 0x208);
        lVar7 = *(long *)(param_1 + 0x200);
      }
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 0x30;
    } while (uVar4 < (ulong)(lVar6 - lVar7 >> 3));
  }
  lVar6 = *(long *)(param_1 + 0x158);
  lVar7 = *(long *)(param_1 + 0x160);
  if (lVar7 != lVar6) {
    uVar4 = 0;
    uVar5 = 0;
    lVar3 = 0x10;
    do {
      pcVar9 = *(char **)(lVar6 + uVar4 * 8);
      if (*pcVar9 == '\0') {
        uVar8 = -(uVar5 >> 0x1f) & 0xfffffff000000000 | uVar5 << 4;
        uVar5 = (ulong)((int)uVar5 + 1);
        puVar1 = (undefined8 *)(*(long *)(param_1 + 0x198) + uVar8);
        uVar10 = *puVar1;
        *(undefined8 *)(pcVar9 + 0x18) = puVar1[1];
        *(undefined8 *)(pcVar9 + 0x10) = uVar10;
        puVar1 = (undefined8 *)(*(long *)(param_1 + 0x198) + uVar8);
        uVar10 = *puVar1;
        puVar2 = (undefined8 *)(*(long *)(param_1 + 0x178) + lVar3);
        puVar2[1] = puVar1[1];
        *puVar2 = uVar10;
        lVar6 = *(long *)(param_1 + 0x158);
        lVar7 = *(long *)(param_1 + 0x160);
      }
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 0x20;
    } while (uVar4 < (ulong)(lVar7 - lVar6 >> 3));
  }
  FUN_00a49958();
  return;
}


// ==== 00a49958  FUN_00a49958  size=292

void FUN_00a49958(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined4 *puVar7;
  long lVar8;
  ulong uVar9;
  char *pcVar10;
  undefined8 uVar11;
  
  lVar8 = *(long *)(param_1 + 0xb0);
  lVar6 = *(long *)(param_1 + 0xb8);
  if (lVar6 != lVar8) {
    lVar2 = 0;
    uVar3 = 0;
    iVar4 = 0;
    do {
      pcVar10 = *(char **)(lVar8 + uVar3 * 8);
      if (*pcVar10 == '\0') {
        puVar7 = (undefined4 *)(*(long *)(param_1 + 0xf0) + (long)iVar4 * 0xc);
        *(undefined4 *)(pcVar10 + 4) = *puVar7;
        *(undefined4 *)(pcVar10 + 8) = puVar7[1];
        *(undefined4 *)(pcVar10 + 0xc) = puVar7[2];
        puVar7 = (undefined4 *)(*(long *)(param_1 + 0xf0) + (long)iVar4 * 0xc);
        lVar8 = *(long *)(param_1 + 0xd0) + lVar2;
        iVar4 = iVar4 + 1;
        *(undefined4 *)(lVar8 + 8) = *puVar7;
        *(undefined4 *)(lVar8 + 0xc) = puVar7[1];
        *(undefined4 *)(lVar8 + 0x10) = puVar7[2];
        lVar8 = *(long *)(param_1 + 0xb0);
        lVar6 = *(long *)(param_1 + 0xb8);
      }
      uVar3 = uVar3 + 1;
      lVar2 = lVar2 + 0x14;
    } while (uVar3 < (ulong)(lVar6 - lVar8 >> 3));
  }
  lVar8 = *(long *)(param_1 + 8);
  lVar6 = *(long *)(param_1 + 0x10);
  if (lVar6 != lVar8) {
    lVar2 = 0;
    uVar3 = 0;
    uVar5 = 0;
    do {
      pcVar10 = *(char **)(lVar8 + uVar3 * 8);
      if (*pcVar10 == '\0') {
        uVar9 = -(uVar5 >> 0x1f) & 0xffffffe000000000 | uVar5 << 5;
        uVar5 = (ulong)((int)uVar5 + 1);
        puVar1 = (undefined8 *)(*(long *)(param_1 + 0x48) + uVar9);
        uVar11 = *puVar1;
        *(undefined8 *)(pcVar10 + 0x18) = puVar1[1];
        *(undefined8 *)(pcVar10 + 0x10) = uVar11;
        *(undefined4 *)(pcVar10 + 0x20) = *(undefined4 *)(puVar1 + 2);
        puVar1 = (undefined8 *)(*(long *)(param_1 + 0x48) + uVar9);
        uVar11 = *puVar1;
        lVar8 = *(long *)(param_1 + 0x28) + lVar2;
        *(undefined8 *)(lVar8 + 0x18) = puVar1[1];
        *(undefined8 *)(lVar8 + 0x10) = uVar11;
        *(undefined4 *)(lVar8 + 0x20) = *(undefined4 *)(puVar1 + 2);
        lVar8 = *(long *)(param_1 + 8);
        lVar6 = *(long *)(param_1 + 0x10);
      }
      uVar3 = uVar3 + 1;
      lVar2 = lVar2 + 0x30;
    } while (uVar3 < (ulong)(lVar6 - lVar8 >> 3));
  }
  return;
}


// ==== 00a49b18  FUN_00a49b18  size=84

void FUN_00a49b18(long *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  
  *param_1 = (long)(PTR_DAT_0199bc88 + 0x10);
  lVar1 = FUN_0068b3fc(0x58);
                    /* try { // try from 00a49b4c to 00a49b57 has its CatchHandler @ 00a49b6c */
  FUN_00a4a31c(lVar1,param_2,param_3);
  param_1[1] = lVar1;
  return;
}


// ==== 00a49b80  FUN_00a49b80  size=132

void FUN_00a49b80(long *param_1)

{
  long lVar1;
  void *__ptr;
  long *plVar2;
  
  __ptr = (void *)param_1[1];
  *param_1 = (long)(PTR_DAT_0199bc88 + 0x10);
  param_1[1] = 0;
  if (__ptr != (void *)0x0) {
    plVar2 = *(long **)((long)__ptr + 0x48);
    if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    FUN_0068cfac((long)__ptr + 0x28,*(undefined8 *)((long)__ptr + 0x30));
    FUN_00a4ab38((long)__ptr + 0x10,*(undefined8 *)((long)__ptr + 0x18));
    free(__ptr);
    return;
  }
  return;
}


// ==== 00a49c04  FUN_00a49c04  size=132

void FUN_00a49c04(long *param_1)

{
  long lVar1;
  void *__ptr;
  long *plVar2;
  
  __ptr = (void *)param_1[1];
  *param_1 = (long)(PTR_DAT_0199bc88 + 0x10);
  param_1[1] = 0;
  if (__ptr != (void *)0x0) {
    plVar2 = *(long **)((long)__ptr + 0x48);
    if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    FUN_0068cfac((long)__ptr + 0x28,*(undefined8 *)((long)__ptr + 0x30));
    FUN_00a4ab38((long)__ptr + 0x10,*(undefined8 *)((long)__ptr + 0x18));
    free(__ptr);
  }
  free(param_1);
  return;
}


// ==== 00a49c88  FUN_00a49c88  size=8

void FUN_00a49c88(long param_1)

{
  FUN_00a49c90(*(undefined8 *)(param_1 + 8));
  return;
}


// ==== 00a49c90  FUN_00a49c90  size=620

void FUN_00a49c90(undefined8 param_1,long *param_2,long param_3,undefined4 param_4)

{
  long *plVar1;
  long lVar2;
  char *pcVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  double dVar9;
  double dVar10;
  long local_b0;
  long lStack_a8;
  undefined1 auStack_a0 [32];
  double local_80;
  double dStack_78;
  double local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*param_2 == 0) {
    pcVar3 = "(loaderEnum_) != nullptr";
  }
  else {
    if (param_2[1] != 0) {
      (*(code *)**(undefined8 **)param_2[8])
                (auStack_a0,(double)*(long *)(param_3 + 0x28) / 1000000000.0,
                 (undefined8 *)param_2[8],0);
      if ((char)param_2[10] == '\0') {
        plVar4 = (long *)param_2[2];
        plVar1 = param_2 + 3;
        if (plVar4 != plVar1) {
          plVar5 = (long *)plVar4[1];
          plVar6 = plVar4;
          if ((long *)plVar4[1] == (long *)0x0) goto LAB_00a49e08;
LAB_00a49df8:
          do {
            plVar7 = plVar5;
            plVar5 = (long *)*plVar7;
          } while ((long *)*plVar7 != (long *)0x0);
          while (plVar5 = plVar4, plVar7 != plVar1) {
            while( true ) {
              dVar9 = (double)FUN_00a4a050(param_2,plVar7 + 4,auStack_a0);
              dVar10 = (double)FUN_00a4a050(param_2,plVar5 + 4,auStack_a0);
              plVar4 = plVar7;
              if (dVar10 <= dVar9) {
                plVar4 = plVar5;
              }
              plVar5 = (long *)plVar7[1];
              plVar6 = plVar7;
              if ((long *)plVar7[1] != (long *)0x0) goto LAB_00a49df8;
LAB_00a49e08:
              plVar5 = plVar6 + 2;
              plVar7 = (long *)*plVar5;
              if ((long *)*plVar7 != plVar6) break;
              plVar5 = plVar4;
              if (plVar7 == plVar1) goto LAB_00a49e84;
            }
            do {
              lVar8 = *plVar5;
              plVar5 = (long *)(lVar8 + 0x10);
              plVar7 = (long *)*plVar5;
            } while (*plVar7 != lVar8);
          }
        }
LAB_00a49e84:
        local_b0 = plVar4[4];
        lStack_a8 = plVar4[5];
      }
      else {
        plVar4 = (long *)param_2[5];
        plVar1 = param_2 + 6;
        if (plVar4 != plVar1) {
          plVar5 = plVar4;
          plVar6 = (long *)plVar4[1];
          if ((long *)plVar4[1] == (long *)0x0) goto LAB_00a49d40;
LAB_00a49d30:
          do {
            plVar7 = plVar6;
            plVar6 = (long *)*plVar7;
          } while ((long *)*plVar7 != (long *)0x0);
          while (plVar5 = plVar4, plVar7 != plVar1) {
            while( true ) {
              plVar4 = plVar7;
              if (SQRT(((double)plVar5[10] - local_80) * ((double)plVar5[10] - local_80) +
                       ((double)plVar5[0xb] - dStack_78) * ((double)plVar5[0xb] - dStack_78) +
                       ((double)plVar5[0xc] - local_70) * ((double)plVar5[0xc] - local_70)) <=
                  SQRT(((double)plVar7[10] - local_80) * ((double)plVar7[10] - local_80) +
                       ((double)plVar7[0xb] - dStack_78) * ((double)plVar7[0xb] - dStack_78) +
                       ((double)plVar7[0xc] - local_70) * ((double)plVar7[0xc] - local_70))) {
                plVar4 = plVar5;
              }
              plVar5 = plVar7;
              plVar6 = (long *)plVar7[1];
              if ((long *)plVar7[1] != (long *)0x0) goto LAB_00a49d30;
LAB_00a49d40:
              plVar6 = plVar5 + 2;
              plVar7 = (long *)*plVar6;
              if ((long *)*plVar7 != plVar5) break;
              plVar5 = plVar4;
              if (plVar7 == plVar1) goto LAB_00a49dd4;
            }
            do {
              lVar8 = *plVar6;
              plVar6 = (long *)(lVar8 + 0x10);
              plVar7 = (long *)*plVar6;
            } while (*plVar7 != lVar8);
          }
        }
LAB_00a49dd4:
        local_b0 = plVar4[4];
        lStack_a8 = plVar4[5];
      }
      FUN_00a49f0c(param_1,param_2,&local_b0,param_4);
      if (*(long *)(lVar2 + 0x28) == local_58) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    pcVar3 = "(loader_) != nullptr";
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,pcVar3,&DAT_0040e0d9,0);
}


// ==== 00a49efc  FUN_00a49efc  size=16

void FUN_00a49efc(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5)

{
                    /* WARNING: Could not recover jumptable at 0x00a49f08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))(param_1,param_2,param_5);
  return;
}


// ==== 00a49f0c  FUN_00a49f0c  size=260

void FUN_00a49f0c(ulong *param_1,long param_2,undefined8 *param_3,int param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  
  lVar3 = (long)param_4;
  FUN_00bdc878(&local_48,0x7f7fffff,*(undefined8 *)(param_2 + 8),*param_3,param_3[1],lVar3);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_4 == 0) {
    puVar2 = (undefined8 *)0x0;
    puVar1 = (undefined8 *)0x0;
    if (local_48 != local_40) goto LAB_00a49f8c;
  }
  else {
    if (param_4 < 0) {
                    /* try { // try from 00a4a004 to 00a4a00f has its CatchHandler @ 00a4a010 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00a49f58 to 00a49f5b has its CatchHandler @ 00a4a010 */
    puVar1 = (undefined8 *)FUN_0068b3fc(lVar3 << 4);
    puVar2 = puVar1 + lVar3 * 2;
    *param_1 = (ulong)puVar1;
    param_1[1] = (ulong)puVar1;
    param_1[2] = (ulong)puVar2;
    if (local_48 != local_40) {
LAB_00a49f8c:
      uStack_28 = local_48[1];
      local_30 = *local_48;
      puVar4 = local_48;
      if (puVar2 <= puVar1) goto LAB_00a49fb4;
      do {
        puVar1[1] = uStack_28;
        *puVar1 = local_30;
        param_1[1] = (ulong)(puVar1 + 2);
        puVar2 = puVar4;
        while( true ) {
          if (local_40 + -8 == puVar2) goto LAB_00a49fe4;
          puVar1 = (undefined8 *)param_1[1];
          puVar4 = puVar2 + 8;
          uStack_28 = puVar2[9];
          local_30 = *puVar4;
          if (puVar1 < (undefined8 *)param_1[2]) break;
LAB_00a49fb4:
                    /* try { // try from 00a49fb4 to 00a49fbf has its CatchHandler @ 00a4a014 */
          FUN_00732258(param_1,&local_30);
          puVar2 = puVar4;
        }
      } while( true );
    }
  }
LAB_00a49fe4:
  if (local_48 != (undefined8 *)0x0) {
    free(local_48);
  }
  return;
}


// ==== 00a4a050  FUN_00a4a050  size=716

undefined1  [16] FUN_00a4a050(long param_1,ulong *param_2,long param_3)

{
  long *plVar1;
  bool bVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar15;
  undefined1 auVar14 [16];
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  
  plVar10 = (long *)(param_1 + 0x18);
  plVar4 = (long *)*plVar10;
  plVar7 = plVar10;
  plVar12 = plVar10;
  if (plVar4 != (long *)0x0) {
    uVar13 = *param_2;
    plVar7 = (long *)(param_1 + 0x18);
    plVar1 = plVar4;
    do {
      while( true ) {
        plVar11 = plVar1;
        uVar15 = plVar11[4];
        bVar2 = param_2[1] < (ulong)plVar11[5];
        if (uVar13 != uVar15) {
          bVar2 = uVar13 < uVar15;
        }
        plVar12 = plVar11;
        if (!bVar2) break;
        plVar7 = plVar11;
        plVar1 = (long *)*plVar11;
        if ((long *)*plVar11 == (long *)0x0) {
          lVar6 = *plVar11;
          goto joined_r0x00a4a0f8;
        }
      }
      bVar2 = (ulong)plVar11[5] < param_2[1];
      if (uVar13 != uVar15) {
        bVar2 = uVar15 < uVar13;
      }
      if (!bVar2) break;
      plVar7 = plVar11 + 1;
      plVar1 = (long *)*plVar7;
    } while ((long *)*plVar7 != (long *)0x0);
  }
  lVar6 = *plVar7;
  plVar11 = plVar7;
joined_r0x00a4a0f8:
  if (lVar6 == 0) {
    puVar3 = (undefined8 *)FUN_0068b3fc(0x48);
    uVar15 = param_2[1];
    uVar13 = *param_2;
    puVar3[7] = puVar3 + 6;
    puVar3[8] = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = plVar12;
    puVar3[6] = puVar3 + 6;
    puVar3[5] = uVar15;
    puVar3[4] = uVar13;
    *plVar11 = (long)puVar3;
    puVar8 = puVar3;
    if (**(long **)(param_1 + 0x10) != 0) {
      *(long *)(param_1 + 0x10) = **(long **)(param_1 + 0x10);
      puVar8 = (undefined8 *)*plVar11;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x18),puVar8);
    plVar4 = *(long **)(param_1 + 0x18);
    *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + 1;
    puVar8 = (undefined8 *)puVar3[7];
  }
  else {
    puVar8 = *(undefined8 **)(lVar6 + 0x38);
  }
  if (plVar4 == (long *)0x0) {
    puVar3 = (undefined8 *)*plVar10;
    plVar12 = plVar10;
  }
  else {
    uVar13 = *param_2;
    plVar12 = (long *)(param_1 + 0x18);
    do {
      while( true ) {
        plVar10 = plVar4;
        uVar15 = plVar10[4];
        bVar2 = param_2[1] < (ulong)plVar10[5];
        if (uVar13 != uVar15) {
          bVar2 = uVar13 < uVar15;
        }
        if (!bVar2) break;
        plVar4 = (long *)*plVar10;
        plVar12 = plVar10;
        if ((long *)*plVar10 == (long *)0x0) {
          puVar3 = (undefined8 *)*plVar10;
          if (puVar3 != (undefined8 *)0x0) goto LAB_00a4a26c;
          goto LAB_00a4a210;
        }
      }
      bVar2 = (ulong)plVar10[5] < param_2[1];
      if (uVar13 != uVar15) {
        bVar2 = uVar15 < uVar13;
      }
      if (!bVar2) break;
      plVar12 = plVar10 + 1;
      plVar4 = (long *)*plVar12;
    } while ((long *)*plVar12 != (long *)0x0);
    puVar3 = (undefined8 *)*plVar12;
  }
  if (puVar3 == (undefined8 *)0x0) {
LAB_00a4a210:
    puVar3 = (undefined8 *)FUN_0068b3fc(0x48);
    uVar15 = param_2[1];
    uVar13 = *param_2;
    puVar3[7] = puVar3 + 6;
    puVar3[8] = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = plVar10;
    puVar3[6] = puVar3 + 6;
    puVar3[5] = uVar15;
    puVar3[4] = uVar13;
    *plVar12 = (long)puVar3;
    puVar5 = puVar3;
    if (**(long **)(param_1 + 0x10) != 0) {
      *(long *)(param_1 + 0x10) = **(long **)(param_1 + 0x10);
      puVar5 = (undefined8 *)*plVar12;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x18),puVar5);
    *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + 1;
  }
LAB_00a4a26c:
  puVar3 = puVar3 + 6;
  if ((puVar8 != puVar3) && (puVar5 = (undefined8 *)puVar8[1], puVar5 != puVar3)) {
    puVar9 = puVar8;
    do {
      dVar16 = (double)puVar5[6] - *(double *)(param_3 + 0x20);
      dVar17 = (double)puVar5[7] - *(double *)(param_3 + 0x28);
      dVar18 = (double)puVar5[8] - *(double *)(param_3 + 0x30);
      dVar19 = (double)puVar9[6] - *(double *)(param_3 + 0x20);
      dVar20 = (double)puVar9[7] - *(double *)(param_3 + 0x28);
      dVar21 = (double)puVar9[8] - *(double *)(param_3 + 0x30);
      puVar8 = puVar5;
      if (SQRT(dVar19 * dVar19 + dVar20 * dVar20 + dVar21 * dVar21) <=
          SQRT(dVar16 * dVar16 + dVar17 * dVar17 + dVar18 * dVar18)) {
        puVar8 = puVar9;
      }
      puVar5 = (undefined8 *)puVar5[1];
      puVar9 = puVar8;
    } while (puVar5 != puVar3);
  }
  dVar16 = (double)puVar8[6] - *(double *)(param_3 + 0x20);
  dVar17 = (double)puVar8[7] - *(double *)(param_3 + 0x28);
  dVar18 = (double)puVar8[8] - *(double *)(param_3 + 0x30);
  auVar14._0_8_ = SQRT(dVar16 * dVar16 + dVar17 * dVar17 + dVar18 * dVar18);
  auVar14._8_8_ = 0;
  return auVar14;
}


// ==== 00a4a31c  FUN_00a4a31c  size=1736

void FUN_00a4a31c(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  long ****pppplVar2;
  long lVar3;
  long *plVar4;
  bool bVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  undefined8 *puVar13;
  long ****pppplVar14;
  ulong *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  ulong uVar20;
  double dVar21;
  ulong uVar22;
  undefined1 auStack_1d8 [16];
  ulong *local_1c8;
  ulong *local_1c0;
  long *local_1b0;
  long lStack_1a8;
  long lStack_1a0;
  long lStack_198;
  long local_190;
  long lStack_188;
  long local_180;
  long ****local_170;
  long ****local_168;
  long local_160 [31];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  *param_1 = param_2;
  param_1[1] = param_3;
  puVar19 = param_1 + 3;
  *puVar19 = 0;
  plVar12 = param_1 + 2;
  *plVar12 = (long)puVar19;
  param_1[4] = 0;
  puVar18 = param_1 + 6;
  *puVar18 = 0;
  plVar9 = param_1 + 5;
  *plVar9 = (long)puVar18;
  param_1[7] = 0;
                    /* try { // try from 00a4a378 to 00a4a37b has its CatchHandler @ 00a4aa48 */
  puVar6 = (undefined8 *)FUN_0172a898();
  param_1[8] = *puVar6;
  lVar10 = puVar6[1];
  param_1[9] = lVar10;
  if (lVar10 != 0) {
    FUN_0192a820(1,lVar10 + 8);
  }
  *(undefined1 *)(param_1 + 10) = 0;
                    /* try { // try from 00a4a3ac to 00a4a3b7 has its CatchHandler @ 00a4aa3c */
  (**(code **)(*(long *)*param_1 + 0x10))(&local_170);
  pppplVar2 = local_170;
  local_170 = (long ****)0x0;
                    /* try { // try from 00a4a3c0 to 00a4a3cb has its CatchHandler @ 00a4a9e4 */
  FUN_00922d50(auStack_1d8,pppplVar2);
  if ((pppplVar2 != (long ****)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,pppplVar2 + 1), lVar10 == 0)) {
    (*(code *)(*pppplVar2)[2])(pppplVar2);
  }
  pppplVar2 = local_170;
  if (((long *****)local_170 == (long *****)0x0) ||
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_170 + 1), lVar10 != 0)) {
    if (local_1c8 == local_1c0) goto LAB_00a4a97c;
  }
  else {
    (*(code *)(*pppplVar2)[2])(pppplVar2);
    if (local_1c8 == local_1c0) goto LAB_00a4a97c;
  }
  puVar15 = local_1c8;
  do {
    local_170 = (long ****)&local_170;
    local_160[0] = 0;
    puVar6 = puVar19;
    puVar13 = puVar19;
    if ((undefined8 *)*puVar19 != (undefined8 *)0x0) {
      uVar20 = *puVar15;
      puVar16 = (undefined8 *)*puVar19;
      do {
        while( true ) {
          puVar6 = puVar16;
          uVar22 = puVar6[4];
          bVar5 = puVar15[1] < (ulong)puVar6[5];
          if (uVar20 != uVar22) {
            bVar5 = uVar20 < uVar22;
          }
          if (!bVar5) break;
          puVar16 = (undefined8 *)*puVar6;
          puVar13 = puVar6;
          if ((undefined8 *)*puVar6 == (undefined8 *)0x0) {
            puVar16 = (undefined8 *)*puVar6;
            goto joined_r0x00a4a4e0;
          }
        }
        bVar5 = (ulong)puVar6[5] < puVar15[1];
        if (uVar20 != uVar22) {
          bVar5 = uVar22 < uVar20;
        }
        if (!bVar5) break;
        puVar13 = puVar6 + 1;
        puVar16 = (undefined8 *)*puVar13;
      } while ((undefined8 *)*puVar13 != (undefined8 *)0x0);
    }
    puVar16 = (undefined8 *)*puVar13;
joined_r0x00a4a4e0:
    local_168 = local_170;
    if (puVar16 == (undefined8 *)0x0) {
                    /* try { // try from 00a4a500 to 00a4a507 has its CatchHandler @ 00a4aa50 */
      puVar16 = (undefined8 *)FUN_0068b3fc(0x48);
      uVar22 = puVar15[1];
      uVar20 = *puVar15;
      puVar16[7] = puVar16 + 6;
      puVar16[8] = 0;
      *puVar16 = 0;
      puVar16[1] = 0;
      puVar16[2] = puVar6;
      puVar16[6] = puVar16 + 6;
      puVar16[5] = uVar22;
      puVar16[4] = uVar20;
      *puVar13 = puVar16;
      puVar6 = puVar16;
      if (*(long *)*plVar12 != 0) {
        *plVar12 = *(long *)*plVar12;
        puVar6 = (undefined8 *)*puVar13;
      }
      FUN_0068b434(param_1[3],puVar6);
      param_1[4] = param_1[4] + 1;
      lVar10 = puVar16[8];
    }
    else {
      lVar10 = puVar16[8];
    }
    if (lVar10 != 0) {
      lVar10 = puVar16[6];
      pppplVar2 = (long ****)puVar16[7];
      (*pppplVar2)[1] = *(long ***)(lVar10 + 8);
      **(undefined8 **)(lVar10 + 8) = *pppplVar2;
      puVar16[8] = 0;
      while (pppplVar2 != (long ****)(puVar16 + 6)) {
        pppplVar14 = (long ****)pppplVar2[1];
        free(pppplVar2);
        pppplVar2 = pppplVar14;
      }
    }
    pppplVar2 = local_170;
    if (local_160[0] != 0) {
      (*local_168)[1] = (long **)local_170[1];
      *local_170[1] = (long **)*local_168;
      *(long *****)(puVar16[6] + 8) = local_168;
      *local_168 = (long ***)puVar16[6];
      puVar16[6] = pppplVar2;
      pppplVar2[1] = (long ***)(puVar16 + 6);
      puVar16[8] = puVar16[8] + local_160[0];
    }
                    /* try { // try from 00a4a600 to 00a4a60b has its CatchHandler @ 00a4aab8 */
    (**(code **)(*(long *)param_1[1] + 0x68))(&local_1b0,(long *)param_1[1],puVar15);
    plVar4 = local_1b0;
    local_1b0 = (long *)0x0;
                    /* try { // try from 00a4a614 to 00a4a61f has its CatchHandler @ 00a4aa60 */
    FUN_009784e8(&local_170,plVar4);
    plVar7 = local_1b0;
    if ((plVar4 != (long *)0x0) &&
       (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), plVar7 = local_1b0, lVar10 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      plVar7 = local_1b0;
    }
    local_1b0 = plVar7;
    if ((plVar7 != (long *)0x0) &&
       (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar10 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
    }
                    /* try { // try from 00a4a678 to 00a4a67f has its CatchHandler @ 00a4aa5c */
    plVar7 = (long *)FUN_008b5b74(local_160);
    puVar13 = (undefined8 *)plVar7[1];
    for (puVar6 = (undefined8 *)*plVar7; puVar6 != puVar13; puVar6 = puVar6 + 0xc) {
      dVar21 = (double)NEON_ucvtf(*puVar6);
                    /* try { // try from 00a4a6ec to 00a4a7f7 has its CatchHandler @ 00a4aac8 */
      (*(code *)**(undefined8 **)param_1[8])
                (&local_1b0,dVar21 / 1000000.0,(undefined8 *)param_1[8],0xffffffff);
      puVar16 = puVar19;
      puVar8 = puVar19;
      if ((undefined8 *)*puVar19 != (undefined8 *)0x0) {
        uVar20 = *puVar15;
        puVar17 = (undefined8 *)*puVar19;
        do {
          while( true ) {
            puVar16 = puVar17;
            uVar22 = puVar16[4];
            bVar5 = puVar15[1] < (ulong)puVar16[5];
            if (uVar20 != uVar22) {
              bVar5 = uVar20 < uVar22;
            }
            if (!bVar5) break;
            puVar17 = (undefined8 *)*puVar16;
            puVar8 = puVar16;
            if ((undefined8 *)*puVar16 == (undefined8 *)0x0) {
              puVar17 = (undefined8 *)*puVar16;
              if (puVar17 != (undefined8 *)0x0) goto LAB_00a4a7f0;
              goto LAB_00a4a780;
            }
          }
          bVar5 = (ulong)puVar16[5] < puVar15[1];
          if (uVar20 != uVar22) {
            bVar5 = uVar22 < uVar20;
          }
          if (!bVar5) break;
          puVar8 = puVar16 + 1;
          puVar17 = (undefined8 *)*puVar8;
        } while ((undefined8 *)*puVar8 != (undefined8 *)0x0);
      }
      puVar17 = (undefined8 *)*puVar8;
      if (puVar17 == (undefined8 *)0x0) {
LAB_00a4a780:
        puVar17 = (undefined8 *)FUN_0068b3fc(0x48);
        uVar22 = puVar15[1];
        uVar20 = *puVar15;
        puVar17[7] = puVar17 + 6;
        puVar17[8] = 0;
        *puVar17 = 0;
        puVar17[1] = 0;
        puVar17[2] = puVar16;
        puVar17[6] = puVar17 + 6;
        puVar17[5] = uVar22;
        puVar17[4] = uVar20;
        *puVar8 = puVar17;
        puVar16 = puVar17;
        if (*(long *)*plVar12 != 0) {
          *plVar12 = *(long *)*plVar12;
          puVar16 = (undefined8 *)*puVar8;
        }
        FUN_0068b434(param_1[3],puVar16);
        param_1[4] = param_1[4] + 1;
      }
LAB_00a4a7f0:
      plVar7 = (long *)FUN_0068b3fc(0x50);
      plVar7[1] = (long)(puVar17 + 6);
      plVar7[3] = lStack_1a8;
      plVar7[2] = (long)local_1b0;
      plVar7[5] = lStack_198;
      plVar7[4] = lStack_1a0;
      plVar7[8] = local_180;
      plVar7[7] = lStack_188;
      plVar7[6] = local_190;
      lVar10 = puVar17[6];
      *plVar7 = lVar10;
      *(long **)(lVar10 + 8) = plVar7;
      puVar17[6] = plVar7;
      puVar17[8] = puVar17[8] + 1;
      puVar16 = (undefined8 *)*puVar18;
      puVar8 = puVar18;
      puVar17 = puVar18;
      if (puVar16 == (undefined8 *)0x0) {
LAB_00a4a910:
        puVar16 = (undefined8 *)*puVar17;
        if (puVar16 == (undefined8 *)0x0) {
LAB_00a4a918:
                    /* try { // try from 00a4a918 to 00a4a91f has its CatchHandler @ 00a4aac4 */
          puVar16 = (undefined8 *)FUN_0068b3fc(0x70);
          uVar22 = puVar15[1];
          uVar20 = *puVar15;
          puVar16[6] = 0;
          puVar16[7] = 0;
          puVar16[8] = 0;
          puVar16[9] = 0x3ff0000000000000;
          puVar16[0xb] = 0;
          puVar16[0xc] = 0;
          puVar16[10] = 0;
          *puVar16 = 0;
          puVar16[1] = 0;
          puVar16[2] = puVar8;
          puVar16[5] = uVar22;
          puVar16[4] = uVar20;
          *puVar17 = puVar16;
          puVar8 = puVar16;
          if (*(long *)*plVar9 != 0) {
            *plVar9 = *(long *)*plVar9;
            puVar8 = (undefined8 *)*puVar17;
          }
          FUN_0068b434(param_1[6],puVar8);
          param_1[7] = param_1[7] + 1;
        }
LAB_00a4a6a4:
        puVar16[7] = lStack_1a8;
        puVar16[6] = local_1b0;
        puVar16[9] = lStack_198;
        puVar16[8] = lStack_1a0;
        puVar16[0xb] = lStack_188;
        puVar16[10] = local_190;
        puVar16[0xc] = local_180;
      }
      else {
        uVar20 = *puVar15;
        uVar22 = puVar15[1];
        puVar11 = puVar16;
        do {
          bVar5 = (ulong)puVar11[5] < uVar22;
          if (puVar11[4] != uVar20) {
            bVar5 = (ulong)puVar11[4] < uVar20;
          }
          lVar10 = 8;
          if (!bVar5) {
            lVar10 = 0;
            puVar8 = puVar11;
          }
          puVar11 = *(undefined8 **)((long)puVar11 + lVar10);
        } while (puVar11 != (undefined8 *)0x0);
        if (puVar8 == puVar18) {
LAB_00a4a8a0:
          do {
            while( true ) {
              puVar8 = puVar16;
              uVar1 = puVar8[4];
              bVar5 = uVar22 < (ulong)puVar8[5];
              if (uVar20 != uVar1) {
                bVar5 = uVar20 < uVar1;
              }
              if (!bVar5) break;
              puVar16 = (undefined8 *)*puVar8;
              puVar17 = puVar8;
              if ((undefined8 *)*puVar8 == (undefined8 *)0x0) {
                puVar16 = (undefined8 *)*puVar8;
                if (puVar16 != (undefined8 *)0x0) goto LAB_00a4a6a4;
                goto LAB_00a4a918;
              }
            }
            bVar5 = (ulong)puVar8[5] < uVar22;
            if (uVar20 != uVar1) {
              bVar5 = uVar1 < uVar20;
            }
            if (!bVar5) break;
            puVar17 = puVar8 + 1;
            puVar16 = (undefined8 *)*puVar17;
          } while ((undefined8 *)*puVar17 != (undefined8 *)0x0);
          goto LAB_00a4a910;
        }
        bVar5 = uVar22 < (ulong)puVar8[5];
        if (uVar20 != puVar8[4]) {
          bVar5 = uVar20 < (ulong)puVar8[4];
        }
        if (bVar5) goto LAB_00a4a8a0;
      }
    }
    FUN_00ee0dfc(local_160);
    puVar15 = puVar15 + 2;
  } while (puVar15 != local_1c0);
LAB_00a4a97c:
  if (local_1c8 != (ulong *)0x0) {
    free(local_1c8);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00a4ab38  FUN_00a4ab38  size=132

void FUN_00a4ab38(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  long *__ptr;
  long *plVar2;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  FUN_00a4ab38(param_1,*param_2);
  FUN_00a4ab38(param_1,param_2[1]);
  if (param_2[8] != 0) {
    lVar1 = param_2[6];
    __ptr = (long *)param_2[7];
    *(undefined8 *)(*__ptr + 8) = *(undefined8 *)(lVar1 + 8);
    **(long **)(lVar1 + 8) = *__ptr;
    param_2[8] = 0;
    while (__ptr != param_2 + 6) {
      plVar2 = (long *)__ptr[1];
      free(__ptr);
      __ptr = plVar2;
    }
  }
  free(param_2);
  return;
}


// ==== 00a4abfc  FUN_00a4abfc  size=64

void FUN_00a4abfc(long *param_1)

{
  undefined1 auStack_38 [40];
  
  *param_1 = (long)(PTR_DAT_0199bca8 + 0x10);
  FUN_00ad681c(auStack_38);
  FUN_00ad6870(param_1 + 2,auStack_38,1);
  return;
}


