// module-ocean part 2 of 9. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   017472e8  FUN_017472e8  [none]
//   01747c94  FUN_01747c94  [none]
//   01747cbc  FUN_01747cbc  [none]
//   01747ce4  FUN_01747ce4  [none]
//   01747edc  FUN_01747edc  [none]
//   017480e0  FUN_017480e0  [none]
//   01748bf8  FUN_01748bf8  [none]
//   01748c44  FUN_01748c44  [none]
//   01748e7c  FUN_01748e7c  [none]
//   017490a8  FUN_017490a8  [none]
//   01749988  FUN_01749988  [none]
//   017787e0  FUN_017787e0  [none]
//   0177881c  FUN_0177881c  [none]
//   01778860  FUN_01778860  [none]
//   017788e4  FUN_017788e4  [none]
//   01778920  FUN_01778920  [none]
//   01778944  FUN_01778944  [none]
//   01778a40  FUN_01778a40  [none]
//   01778aa4  FUN_01778aa4  [none]
//   01778c18  FUN_01778c18  [none]
//   01778cf8  FUN_01778cf8  [none]
//   01778e68  FUN_01778e68  [none]
//   01778f1c  FUN_01778f1c  [none]
//   01778fe4  FUN_01778fe4  [none]
//   0177907c  FUN_0177907c  [none]
//   01779094  FUN_01779094  [none]
//   0177913c  FUN_0177913c  [none]
//   017793b4  FUN_017793b4  [none]
//   017793cc  FUN_017793cc  [none]
//   0177959c  FUN_0177959c  [none]
//   017795b4  FUN_017795b4  [none]
//   01779784  FUN_01779784  [none]
//   0177979c  FUN_0177979c  [none]
//   01779988  FUN_01779988  [none]
//   017799e4  FUN_017799e4  [none]
//   01779a60  FUN_01779a60  [none]
//   01779adc  FUN_01779adc  [none]
//   01779b1c  FUN_01779b1c  [none]
//   01779c10  FUN_01779c10  [none]

// ==== 017472e8  FUN_017472e8  size=2476

undefined8
FUN_017472e8(long param_1,long param_2,uint param_3,int param_4,void *param_5,int param_6)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint3 uVar8;
  uint3 uVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  void *__ptr;
  undefined8 *puVar13;
  byte *pbVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  ulong uVar21;
  long lVar22;
  int iVar23;
  undefined1 uVar24;
  uint uVar25;
  uint uVar26;
  ulong uVar27;
  ulong uVar28;
  long lVar29;
  uint uVar30;
  uint uVar31;
  ushort uVar32;
  int *piVar33;
  short *psVar34;
  long lVar35;
  ulong uVar36;
  void *__s;
  size_t sVar37;
  void *__s_00;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined2 uVar48;
  undefined2 uVar49;
  undefined1 auVar50 [16];
  ushort uVar51;
  ushort uVar53;
  ushort uVar54;
  undefined8 uVar52;
  ushort uVar55;
  ushort uVar56;
  ushort uVar57;
  ushort uVar58;
  ushort uVar59;
  int iVar60;
  undefined8 uVar61;
  int iVar62;
  int iVar63;
  int iVar64;
  short sVar65;
  undefined1 auVar66 [16];
  short sVar67;
  short sVar68;
  short sVar72;
  short sVar74;
  short sVar76;
  short sVar78;
  short sVar80;
  short sVar82;
  undefined1 auVar69 [16];
  short sVar73;
  short sVar75;
  short sVar77;
  short sVar79;
  short sVar81;
  short sVar83;
  short sVar84;
  short sVar85;
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  int iVar90;
  int iVar91;
  int iVar92;
  undefined8 uVar93;
  int iVar94;
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  short sVar97;
  short sVar99;
  short sVar100;
  short sVar101;
  ushort uVar102;
  ushort uVar103;
  ushort uVar104;
  undefined1 auVar98 [16];
  ushort uVar105;
  ushort uVar106;
  ushort uVar110;
  ushort uVar111;
  ushort uVar112;
  ushort uVar113;
  ushort uVar114;
  ushort uVar115;
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  ushort uVar116;
  void *local_b0;
  
  iVar5 = *(int *)(param_1 + 8);
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  memset(param_5,0,(ulong)((iVar5 + 1) * param_3) << 1);
  uVar36 = (ulong)param_3;
  if (param_3 == 0) {
    __ptr = (void *)0x0;
LAB_01747368:
    __s = (void *)0x0;
    sVar37 = 0;
  }
  else {
    sVar37 = uVar36 * 2;
    __ptr = malloc(sVar37 + 2);
    if (__ptr == (void *)0x0) goto LAB_01747368;
    __s = (void *)((long)__ptr + ((ulong)__ptr & 1));
  }
  memset(__s,0,sVar37);
  if (param_3 != 0) {
    sVar37 = uVar36 * 4;
    local_b0 = malloc(sVar37 + 4);
    if (local_b0 != (void *)0x0) {
      __s_00 = (void *)((long)local_b0 + ((ulong)(uint)-(int)local_b0 & 3));
      goto LAB_017473b8;
    }
  }
  local_b0 = (void *)0x0;
  __s_00 = (void *)0x0;
  sVar37 = 0;
LAB_017473b8:
  memset(__s_00,0,sVar37);
  param_6 = param_6 + param_3;
  uVar18 = *(uint *)(param_1 + 8);
  uVar19 = uVar18 - 1;
  if (uVar19 != 0) {
    uVar25 = 0;
    uVar21 = 0;
    do {
      uVar27 = (ulong)uVar25;
      lVar29 = param_2 + (ulong)(uint)(param_6 * (int)uVar21);
      if ((param_3 >> 3 & 1) == 0) {
        if (param_3 != 0) {
          uVar30 = 0;
LAB_01747414:
          uVar26 = uVar30 + 0x10;
          if (uVar26 <= param_3) goto code_r0x01747420;
          if (uVar30 < param_3) {
            uVar28 = (ulong)uVar30;
            uVar16 = uVar36 - uVar28;
            if (1 < uVar16) {
              psVar34 = (short *)((long)__s + (ulong)uVar30 * 2);
              pbVar14 = (byte *)(param_2 + uVar27 + uVar28);
              uVar15 = uVar36 - uVar28 & 0xfffffffffffffffe;
              puVar13 = (undefined8 *)((long)__s_00 + (ulong)uVar30 * 4);
              do {
                bVar38 = *pbVar14;
                bVar39 = pbVar14[1];
                *psVar34 = *psVar34 + (ushort)bVar38;
                psVar34[1] = psVar34[1] + (ushort)bVar39;
                pbVar14 = pbVar14 + 2;
                uVar15 = uVar15 - 2;
                psVar34 = psVar34 + 2;
                *puVar13 = CONCAT44((int)((ulong)*puVar13 >> 0x20) + (uint)bVar39 * (uint)bVar39,
                                    (int)*puVar13 + (uint)bVar38 * (uint)bVar38);
                puVar13 = puVar13 + 1;
              } while (uVar15 != 0);
              uVar28 = (uVar16 & 0xfffffffffffffffe) + uVar28;
              if (uVar16 == (uVar16 & 0xfffffffffffffffe)) goto LAB_017473ec;
            }
            lVar29 = uVar36 - uVar28;
            pbVar14 = (byte *)(param_2 + uVar28 + uVar27);
            piVar33 = (int *)((long)__s_00 + uVar28 * 4);
            psVar34 = (short *)((long)__s + uVar28 * 2);
            do {
              bVar38 = *pbVar14;
              lVar29 = lVar29 + -1;
              *psVar34 = *psVar34 + (ushort)bVar38;
              *piVar33 = *piVar33 + (uint)bVar38 * (uint)bVar38;
              pbVar14 = pbVar14 + 1;
              piVar33 = piVar33 + 1;
              psVar34 = psVar34 + 1;
            } while (lVar29 != 0);
          }
        }
      }
      else if (param_3 != 0) {
        uVar30 = 0;
LAB_01747480:
        uVar26 = uVar30 + 8;
        if (uVar26 <= param_3) goto code_r0x0174748c;
        if (uVar30 < param_3) {
          uVar28 = (ulong)uVar30;
          uVar16 = uVar36 - uVar28;
          if (1 < uVar16) {
            psVar34 = (short *)((long)__s + (ulong)uVar30 * 2);
            pbVar14 = (byte *)(param_2 + uVar27 + uVar28);
            uVar15 = uVar36 - uVar28 & 0xfffffffffffffffe;
            puVar13 = (undefined8 *)((long)__s_00 + (ulong)uVar30 * 4);
            do {
              bVar38 = *pbVar14;
              bVar39 = pbVar14[1];
              *psVar34 = *psVar34 + (ushort)bVar38;
              psVar34[1] = psVar34[1] + (ushort)bVar39;
              pbVar14 = pbVar14 + 2;
              uVar15 = uVar15 - 2;
              psVar34 = psVar34 + 2;
              *puVar13 = CONCAT44((int)((ulong)*puVar13 >> 0x20) + (uint)bVar39 * (uint)bVar39,
                                  (int)*puVar13 + (uint)bVar38 * (uint)bVar38);
              puVar13 = puVar13 + 1;
            } while (uVar15 != 0);
            uVar28 = (uVar16 & 0xfffffffffffffffe) + uVar28;
            if (uVar16 == (uVar16 & 0xfffffffffffffffe)) goto LAB_017473ec;
          }
          lVar29 = uVar36 - uVar28;
          pbVar14 = (byte *)(param_2 + uVar28 + uVar27);
          piVar33 = (int *)((long)__s_00 + uVar28 * 4);
          psVar34 = (short *)((long)__s + uVar28 * 2);
          do {
            bVar38 = *pbVar14;
            lVar29 = lVar29 + -1;
            *psVar34 = *psVar34 + (ushort)bVar38;
            *piVar33 = *piVar33 + (uint)bVar38 * (uint)bVar38;
            pbVar14 = pbVar14 + 1;
            piVar33 = piVar33 + 1;
            psVar34 = psVar34 + 1;
          } while (lVar29 != 0);
        }
      }
LAB_017473ec:
      uVar21 = uVar21 + 1;
      uVar25 = uVar25 + param_6;
    } while (uVar21 != uVar19);
  }
  uVar25 = uVar18 + 3;
  uVar30 = uVar18 * 2 + 2;
  if (uVar25 < uVar30) {
    uVar26 = param_6 * uVar25;
    do {
      uVar21 = (ulong)uVar26;
      lVar29 = param_2 + (ulong)(param_6 * uVar25);
      if ((param_3 >> 3 & 1) == 0) {
        if (param_3 != 0) {
          uVar31 = 0;
LAB_017476bc:
          uVar2 = uVar31 + 0x10;
          if (uVar2 <= param_3) goto code_r0x017476c8;
          if (uVar31 < param_3) {
            uVar27 = (ulong)uVar31;
            uVar28 = uVar36 - uVar27;
            if (1 < uVar28) {
              psVar34 = (short *)((long)__s + (ulong)uVar31 * 2);
              pbVar14 = (byte *)(param_2 + uVar21 + uVar27);
              uVar16 = uVar36 - uVar27 & 0xfffffffffffffffe;
              puVar13 = (undefined8 *)((long)__s_00 + (ulong)uVar31 * 4);
              do {
                bVar38 = *pbVar14;
                bVar39 = pbVar14[1];
                *psVar34 = *psVar34 + (ushort)bVar38;
                psVar34[1] = psVar34[1] + (ushort)bVar39;
                pbVar14 = pbVar14 + 2;
                uVar16 = uVar16 - 2;
                psVar34 = psVar34 + 2;
                *puVar13 = CONCAT44((int)((ulong)*puVar13 >> 0x20) + (uint)bVar39 * (uint)bVar39,
                                    (int)*puVar13 + (uint)bVar38 * (uint)bVar38);
                puVar13 = puVar13 + 1;
              } while (uVar16 != 0);
              uVar27 = (uVar28 & 0xfffffffffffffffe) + uVar27;
              if (uVar28 == (uVar28 & 0xfffffffffffffffe)) goto LAB_01747694;
            }
            lVar29 = uVar36 - uVar27;
            pbVar14 = (byte *)(param_2 + uVar27 + uVar21);
            piVar33 = (int *)((long)__s_00 + uVar27 * 4);
            psVar34 = (short *)((long)__s + uVar27 * 2);
            do {
              bVar38 = *pbVar14;
              lVar29 = lVar29 + -1;
              *psVar34 = *psVar34 + (ushort)bVar38;
              *piVar33 = *piVar33 + (uint)bVar38 * (uint)bVar38;
              pbVar14 = pbVar14 + 1;
              piVar33 = piVar33 + 1;
              psVar34 = psVar34 + 1;
            } while (lVar29 != 0);
          }
        }
      }
      else if (param_3 != 0) {
        uVar31 = 0;
LAB_01747728:
        uVar2 = uVar31 + 8;
        if (uVar2 <= param_3) goto code_r0x01747734;
        if (uVar31 < param_3) {
          uVar27 = (ulong)uVar31;
          uVar28 = uVar36 - uVar27;
          if (1 < uVar28) {
            psVar34 = (short *)((long)__s + (ulong)uVar31 * 2);
            pbVar14 = (byte *)(param_2 + uVar21 + uVar27);
            uVar16 = uVar36 - uVar27 & 0xfffffffffffffffe;
            puVar13 = (undefined8 *)((long)__s_00 + (ulong)uVar31 * 4);
            do {
              bVar38 = *pbVar14;
              bVar39 = pbVar14[1];
              *psVar34 = *psVar34 + (ushort)bVar38;
              psVar34[1] = psVar34[1] + (ushort)bVar39;
              pbVar14 = pbVar14 + 2;
              uVar16 = uVar16 - 2;
              psVar34 = psVar34 + 2;
              *puVar13 = CONCAT44((int)((ulong)*puVar13 >> 0x20) + (uint)bVar39 * (uint)bVar39,
                                  (int)*puVar13 + (uint)bVar38 * (uint)bVar38);
              puVar13 = puVar13 + 1;
            } while (uVar16 != 0);
            uVar27 = (uVar28 & 0xfffffffffffffffe) + uVar27;
            if (uVar28 == (uVar28 & 0xfffffffffffffffe)) goto LAB_01747694;
          }
          lVar29 = uVar36 - uVar27;
          pbVar14 = (byte *)(param_2 + uVar27 + uVar21);
          piVar33 = (int *)((long)__s_00 + uVar27 * 4);
          psVar34 = (short *)((long)__s + uVar27 * 2);
          do {
            bVar38 = *pbVar14;
            lVar29 = lVar29 + -1;
            *psVar34 = *psVar34 + (ushort)bVar38;
            *piVar33 = *piVar33 + (uint)bVar38 * (uint)bVar38;
            pbVar14 = pbVar14 + 1;
            piVar33 = piVar33 + 1;
            psVar34 = psVar34 + 1;
          } while (lVar29 != 0);
        }
      }
LAB_01747694:
      uVar25 = uVar25 + 1;
      uVar26 = uVar26 + param_6;
    } while (uVar25 != uVar30);
  }
  uVar25 = uVar18 + 1;
  uVar30 = ~uVar18 + param_4;
  if (uVar25 < uVar30) {
    iVar5 = iVar5 * 2;
    uVar19 = uVar19 * param_6;
    uVar26 = param_3 - 8;
    uVar21 = (ulong)uVar26;
    uVar32 = (short)uVar6 * (short)iVar5 * 2;
    iVar7 = iVar5 * iVar5;
    lVar17 = -(ulong)uVar19;
    iVar23 = uVar18 + 2;
    uVar24 = (undefined1)iVar5;
    uVar46 = CONCAT17(uVar24,CONCAT16(uVar24,CONCAT15(uVar24,CONCAT14(uVar24,CONCAT13(uVar24,
                                                  CONCAT12(uVar24,CONCAT11(uVar24,uVar24)))))));
    uVar48 = (undefined2)iVar7;
    uVar49 = (undefined2)((uint)iVar7 >> 0x10);
    lVar29 = param_2 + (uVar21 - uVar19);
    uVar36 = (ulong)uVar25;
    do {
      uVar27 = uVar36 + 1;
      if (param_3 != 0) {
        iVar20 = (int)uVar36;
        uVar36 = (ulong)(param_6 * (uVar18 + iVar23));
        lVar3 = param_2 + (ulong)(uint)((iVar20 + -2) * param_6);
        lVar4 = param_2 + (ulong)(((int)uVar27 + uVar18) * param_6);
        uVar18 = 0;
        do {
          if (param_3 < uVar18 + 8) {
            uVar28 = uVar21;
            uVar25 = uVar26;
            if (uVar26 < uVar18) {
              lVar22 = 0;
              do {
                bVar38 = *(byte *)(lVar29 + (ulong)uVar19 + lVar22);
                bVar39 = *(byte *)(lVar29 + uVar36 + lVar22);
                bVar40 = *(byte *)(param_2 + uVar21 + (ulong)uVar19 + lVar22);
                bVar41 = *(byte *)(param_2 + uVar21 + uVar36 + lVar22);
                *(ushort *)((long)__s + lVar22 * 2 + uVar21 * 2) =
                     (((ushort)bVar39 + (ushort)bVar38 +
                      *(short *)((long)__s + lVar22 * 2 + uVar21 * 2)) - (ushort)bVar40) -
                     (ushort)bVar41;
                lVar35 = lVar22 * 4;
                lVar22 = lVar22 + 1;
                *(uint *)((long)__s_00 + lVar35 + uVar21 * 4) =
                     ((uint)bVar38 * (uint)bVar38 + (uint)bVar39 * (uint)bVar39 +
                     *(int *)((long)__s_00 + lVar35 + uVar21 * 4)) -
                     ((uint)bVar40 * (uint)bVar40 + (uint)bVar41 * (uint)bVar41);
              } while ((8 - param_3) + uVar18 != (int)lVar22);
            }
          }
          else {
            uVar28 = (ulong)uVar18;
            uVar25 = uVar18;
          }
          lVar22 = uVar28 * 2;
          piVar33 = (int *)((long)__s_00 + uVar28 * 4);
          uVar52 = *(undefined8 *)(lVar3 + uVar28);
          uVar93 = ((undefined8 *)((long)__s + lVar22))[1];
          uVar47 = *(undefined8 *)((long)__s + lVar22);
          uVar61 = *(undefined8 *)(lVar4 + uVar28);
          auVar98 = NEON_umull(uVar52,uVar52,1);
          uVar8 = CONCAT12((char)((ulong)uVar52 >> 8),(short)uVar52) & 0xff00ff;
          auVar107 = NEON_umull(uVar61,uVar61,1);
          auVar69 = NEON_umull(*(undefined8 *)(param_2 + (ulong)(uint)(param_6 * iVar20) + uVar28),
                               uVar46,1);
          uVar9 = CONCAT12((char)((ulong)uVar61 >> 8),(short)uVar61) & 0xff00ff;
          uVar51 = (short)uVar47 + (short)uVar8 + (short)uVar9;
          uVar53 = (short)((ulong)uVar47 >> 0x10) + (ushort)(byte)(uVar8 >> 0x10) +
                   (ushort)(byte)(uVar9 >> 0x10);
          uVar54 = (short)((ulong)uVar47 >> 0x20) + (ushort)(byte)((ulong)uVar52 >> 0x10) +
                   (ushort)(byte)((ulong)uVar61 >> 0x10);
          uVar55 = (short)((ulong)uVar47 >> 0x30) + (ushort)(byte)((ulong)uVar52 >> 0x18) +
                   (ushort)(byte)((ulong)uVar61 >> 0x18);
          uVar56 = (short)uVar93 + (ushort)(byte)((ulong)uVar52 >> 0x20) +
                   (ushort)(byte)((ulong)uVar61 >> 0x20);
          uVar57 = (short)((ulong)uVar93 >> 0x10) + (ushort)(byte)((ulong)uVar52 >> 0x28) +
                   (ushort)(byte)((ulong)uVar61 >> 0x28);
          uVar58 = (short)((ulong)uVar93 >> 0x20) + (ushort)(byte)((ulong)uVar52 >> 0x30) +
                   (ushort)(byte)((ulong)uVar61 >> 0x30);
          uVar59 = (short)((ulong)uVar93 >> 0x30) + (ushort)(byte)((ulong)uVar52 >> 0x38) +
                   (ushort)(byte)((ulong)uVar61 >> 0x38);
          iVar60 = *piVar33 + (uint)auVar98._0_2_ + (uint)auVar107._0_2_;
          iVar62 = piVar33[1] + (uint)auVar98._2_2_ + (uint)auVar107._2_2_;
          iVar63 = piVar33[2] + (uint)auVar98._4_2_ + (uint)auVar107._4_2_;
          iVar64 = piVar33[3] + (uint)auVar98._6_2_ + (uint)auVar107._6_2_;
          sVar67 = auVar69._0_2_ - uVar51;
          sVar72 = auVar69._2_2_ - uVar53;
          sVar74 = auVar69._4_2_ - uVar54;
          sVar76 = auVar69._6_2_ - uVar55;
          sVar78 = auVar69._8_2_ - uVar56;
          sVar80 = auVar69._10_2_ - uVar57;
          sVar82 = auVar69._12_2_ - uVar58;
          sVar84 = auVar69._14_2_ - uVar59;
          auVar69 = NEON_umull(*(undefined8 *)
                                (param_2 + (ulong)(uint)((iVar20 + -1) * param_6) + uVar28),uVar46,1
                              );
          auVar50 = NEON_umull(*(undefined8 *)
                                (param_2 + (ulong)(uint)(param_6 * (int)uVar27) + uVar28),uVar46,1);
          iVar90 = piVar33[4] + (uint)auVar98._8_2_ + (uint)auVar107._8_2_;
          iVar91 = piVar33[5] + (uint)auVar98._10_2_ + (uint)auVar107._10_2_;
          iVar92 = piVar33[6] + (uint)auVar98._12_2_ + (uint)auVar107._12_2_;
          iVar94 = piVar33[7] + (uint)auVar98._14_2_ + (uint)auVar107._14_2_;
          auVar95._0_4_ = iVar60 * iVar5 - (uint)uVar51 * (uint)uVar51;
          auVar95._4_4_ = iVar62 * iVar5 - (uint)uVar53 * (uint)uVar53;
          auVar95._8_4_ = iVar63 * iVar5 - (uint)uVar54 * (uint)uVar54;
          auVar95._12_4_ = iVar64 * iVar5 - (uint)uVar55 * (uint)uVar55;
          uVar16 = CONCAT26(sVar76 >> 0xf,
                            CONCAT24(sVar74 >> 0xf,CONCAT22(sVar72 >> 0xf,sVar67 >> 0xf))) |
                   0x1000100010001;
          uVar102 = sVar78 >> 0xf | 1;
          uVar103 = sVar80 >> 0xf | 1;
          uVar104 = sVar82 >> 0xf | 1;
          uVar105 = sVar84 >> 0xf | 1;
          auVar108._4_2_ = uVar48;
          auVar108._0_4_ = iVar7;
          auVar108._6_2_ = uVar49;
          auVar108._8_2_ = uVar48;
          auVar108._10_2_ = uVar49;
          auVar108._12_2_ = uVar48;
          auVar108._14_2_ = uVar49;
          auVar98 = NEON_umax(auVar108,auVar95,4);
          sVar97 = (short)uVar16;
          auVar66._0_2_ = sVar97 * (auVar69._0_2_ - uVar51);
          sVar99 = (short)(uVar16 >> 0x10);
          auVar66._2_2_ = sVar99 * (auVar69._2_2_ - uVar53);
          sVar100 = (short)(uVar16 >> 0x20);
          auVar66._4_2_ = sVar100 * (auVar69._4_2_ - uVar54);
          sVar101 = (short)(uVar16 >> 0x30);
          auVar66._6_2_ = sVar101 * (auVar69._6_2_ - uVar55);
          auVar66._8_2_ = uVar102 * (auVar69._8_2_ - uVar56);
          auVar66._10_2_ = uVar103 * (auVar69._10_2_ - uVar57);
          auVar66._12_2_ = uVar104 * (auVar69._12_2_ - uVar58);
          auVar66._14_2_ = uVar105 * (auVar69._14_2_ - uVar59);
          auVar86._0_2_ = sVar97 * (auVar50._0_2_ - uVar51);
          auVar86._2_2_ = sVar99 * (auVar50._2_2_ - uVar53);
          auVar86._4_2_ = sVar100 * (auVar50._4_2_ - uVar54);
          auVar86._6_2_ = sVar101 * (auVar50._6_2_ - uVar55);
          auVar86._8_2_ = uVar102 * (auVar50._8_2_ - uVar56);
          auVar86._10_2_ = uVar103 * (auVar50._10_2_ - uVar57);
          auVar86._12_2_ = uVar104 * (auVar50._12_2_ - uVar58);
          auVar86._14_2_ = uVar105 * (auVar50._14_2_ - uVar59);
          auVar96._0_4_ = iVar90 * iVar5 - (uint)uVar56 * (uint)uVar56;
          auVar96._4_4_ = iVar91 * iVar5 - (uint)uVar57 * (uint)uVar57;
          auVar96._8_4_ = iVar92 * iVar5 - (uint)uVar58 * (uint)uVar58;
          auVar96._12_4_ = iVar94 * iVar5 - (uint)uVar59 * (uint)uVar59;
          auVar69 = NEON_ucvtf(auVar98,4);
          sVar67 = sVar97 * sVar67;
          sVar72 = sVar99 * sVar72;
          sVar74 = sVar100 * sVar74;
          sVar76 = sVar101 * sVar76;
          sVar78 = uVar102 * sVar78;
          sVar80 = uVar103 * sVar80;
          sVar82 = uVar104 * sVar82;
          sVar84 = uVar105 * sVar84;
          auVar98 = NEON_smax(auVar66,auVar86,2);
          auVar109._4_2_ = uVar48;
          auVar109._0_4_ = iVar7;
          auVar109._6_2_ = uVar49;
          auVar109._8_2_ = uVar48;
          auVar109._10_2_ = uVar49;
          auVar109._12_2_ = uVar48;
          auVar109._14_2_ = uVar49;
          auVar50 = NEON_umax(auVar109,auVar96,4);
          sVar68 = sVar67 + auVar98._0_2_;
          sVar73 = sVar72 + auVar98._2_2_;
          sVar75 = sVar74 + auVar98._4_2_;
          sVar77 = sVar76 + auVar98._6_2_;
          sVar79 = sVar78 + auVar98._8_2_;
          sVar81 = sVar80 + auVar98._10_2_;
          sVar83 = sVar82 + auVar98._12_2_;
          sVar85 = sVar84 + auVar98._14_2_;
          auVar108 = NEON_frecpe(auVar69,4);
          auVar50 = NEON_ucvtf(auVar50,4);
          auVar98 = NEON_frecps(auVar69,auVar108,4);
          auVar109 = NEON_frecpe(auVar50,4);
          auVar107 = NEON_frecps(auVar50,auVar109,4);
          uVar106 = MP_INT_ABS(sVar68);
          uVar110 = MP_INT_ABS(sVar73);
          uVar111 = MP_INT_ABS(sVar75);
          uVar112 = MP_INT_ABS(sVar77);
          uVar113 = MP_INT_ABS(sVar79);
          uVar114 = MP_INT_ABS(sVar81);
          uVar115 = MP_INT_ABS(sVar83);
          uVar116 = MP_INT_ABS(sVar85);
          sVar65 = -(ushort)(auVar86._0_2_ < sVar67 && (auVar66._0_2_ <= sVar67 && uVar32 < uVar106)
                            );
          sVar12 = -(ushort)((auVar66._2_2_ <= sVar72 && uVar32 < uVar110) && auVar86._2_2_ < sVar72
                            );
          sVar11 = -(ushort)((auVar66._4_2_ <= sVar74 && uVar32 < uVar111) && auVar86._4_2_ < sVar74
                            );
          sVar10 = -(ushort)((auVar66._6_2_ <= sVar76 && uVar32 < uVar112) && auVar86._6_2_ < sVar76
                            );
          sVar76 = -(ushort)((auVar66._8_2_ <= sVar78 && uVar32 < uVar113) && auVar86._8_2_ < sVar78
                            );
          sVar74 = -(ushort)((auVar66._10_2_ <= sVar80 && uVar32 < uVar114) &&
                            auVar86._10_2_ < sVar80);
          sVar72 = -(ushort)((auVar66._12_2_ <= sVar82 && uVar32 < uVar115) &&
                            auVar86._12_2_ < sVar82);
          sVar67 = -(ushort)((auVar66._14_2_ <= sVar84 && uVar32 < uVar116) &&
                            auVar86._14_2_ < sVar84);
          auVar87._0_4_ = (int)sVar68 * (int)sVar68;
          auVar87._4_4_ = (int)sVar73 * (int)sVar73;
          auVar87._8_4_ = (int)sVar75 * (int)sVar75;
          auVar87._12_4_ = (int)sVar77 * (int)sVar77;
          auVar70._0_4_ = (int)sVar79 * (int)sVar79;
          auVar70._4_4_ = (int)sVar81 * (int)sVar81;
          auVar70._8_4_ = (int)sVar83 * (int)sVar83;
          auVar70._12_4_ = (int)sVar85 * (int)sVar85;
          auVar50 = NEON_uqshl(auVar87,6,4);
          auVar69 = NEON_uqshl(auVar70,6,4);
          auVar50 = NEON_ucvtf(auVar50,4);
          auVar69 = NEON_ucvtf(auVar69,4);
          auVar88._0_8_ =
               CONCAT44((int)(auVar108._4_4_ * auVar98._4_4_ * auVar50._4_4_) * (int)sVar99,
                        (int)(auVar108._0_4_ * auVar98._0_4_ * auVar50._0_4_) * (int)sVar97);
          auVar88._8_4_ = (int)(auVar108._8_4_ * auVar98._8_4_ * auVar50._8_4_) * (int)sVar100;
          auVar88._12_4_ = (int)(auVar108._12_4_ * auVar98._12_4_ * auVar50._12_4_) * (int)sVar101;
          auVar71._0_4_ =
               (int)(auVar109._0_4_ * auVar107._0_4_ * auVar69._0_4_) * (int)(short)uVar102;
          auVar71._4_4_ =
               (int)(auVar109._4_4_ * auVar107._4_4_ * auVar69._4_4_) * (int)(short)uVar103;
          auVar71._8_4_ =
               (int)(auVar109._8_4_ * auVar107._8_4_ * auVar69._8_4_) * (int)(short)uVar104;
          auVar71._12_4_ =
               (int)(auVar109._12_4_ * auVar107._12_4_ * auVar69._12_4_) * (int)(short)uVar105;
          auVar89._8_8_ = auVar88._8_8_;
          auVar89._0_8_ = NEON_sqxtn(auVar88._0_8_,auVar88,4);
          auVar69 = NEON_sqxtn2(auVar89,auVar71,4);
          pbVar14 = (byte *)((long)param_5 + lVar22 + (ulong)(iVar20 * param_3) * 2);
          pbVar14[0x10] = auVar69[8] & (byte)sVar76;
          pbVar14[0x11] = auVar69[9] & (byte)((ushort)sVar76 >> 8);
          pbVar14[0x12] = auVar69[10] & (byte)sVar74;
          pbVar14[0x13] = auVar69[0xb] & (byte)((ushort)sVar74 >> 8);
          pbVar14[0x14] = auVar69[0xc] & (byte)sVar72;
          pbVar14[0x15] = auVar69[0xd] & (byte)((ushort)sVar72 >> 8);
          pbVar14[0x16] = auVar69[0xe] & (byte)sVar67;
          pbVar14[0x17] = auVar69[0xf] & (byte)((ushort)sVar67 >> 8);
          *pbVar14 = auVar69[0] & (byte)sVar65;
          pbVar14[1] = auVar69[1] & (byte)((ushort)sVar65 >> 8);
          pbVar14[2] = auVar69[2] & (byte)sVar12;
          pbVar14[3] = auVar69[3] & (byte)((ushort)sVar12 >> 8);
          pbVar14[4] = auVar69[4] & (byte)sVar11;
          pbVar14[5] = auVar69[5] & (byte)((ushort)sVar11 >> 8);
          pbVar14[6] = auVar69[6] & (byte)sVar10;
          pbVar14[7] = auVar69[7] & (byte)((ushort)sVar10 >> 8);
          uVar52 = *(undefined8 *)(lVar3 + lVar17 + uVar28);
          uVar61 = *(undefined8 *)(lVar4 + lVar17 + uVar28);
          uVar18 = uVar25 + 8;
          auVar69 = NEON_umull(uVar52,uVar52,1);
          auVar50 = NEON_umull(uVar61,uVar61,1);
          ((undefined8 *)((long)__s + lVar22))[1] =
               CONCAT26((uVar59 - (byte)((ulong)uVar52 >> 0x38)) -
                        (ushort)(byte)((ulong)uVar61 >> 0x38),
                        CONCAT24((uVar58 - (byte)((ulong)uVar52 >> 0x30)) -
                                 (ushort)(byte)((ulong)uVar61 >> 0x30),
                                 CONCAT22((uVar57 - (byte)((ulong)uVar52 >> 0x28)) -
                                          (ushort)(byte)((ulong)uVar61 >> 0x28),
                                          (uVar56 - (byte)((ulong)uVar52 >> 0x20)) -
                                          (ushort)(byte)((ulong)uVar61 >> 0x20))));
          *(undefined8 *)((long)__s + lVar22) =
               CONCAT26((uVar55 - (byte)((ulong)uVar52 >> 0x18)) -
                        (ushort)(byte)((ulong)uVar61 >> 0x18),
                        CONCAT24((uVar54 - (byte)((ulong)uVar52 >> 0x10)) -
                                 (ushort)(byte)((ulong)uVar61 >> 0x10),
                                 CONCAT22((uVar53 - (byte)((ulong)uVar52 >> 8)) -
                                          (ushort)(byte)((ulong)uVar61 >> 8),
                                          (uVar51 - (byte)uVar52) - (ushort)(byte)uVar61)));
          *(ulong *)(piVar33 + 2) =
               CONCAT44((iVar64 - (uint)auVar69._6_2_) - (uint)auVar50._6_2_,
                        (iVar63 - (uint)auVar69._4_2_) - (uint)auVar50._4_2_);
          *(ulong *)piVar33 =
               CONCAT44((iVar62 - (uint)auVar69._2_2_) - (uint)auVar50._2_2_,
                        (iVar60 - (uint)auVar69._0_2_) - (uint)auVar50._0_2_);
          piVar33[8] = (iVar92 - (uint)auVar69._12_2_) - (uint)auVar50._12_2_;
          piVar33[9] = (iVar94 - (uint)auVar69._14_2_) - (uint)auVar50._14_2_;
          piVar33[4] = (iVar90 - (uint)auVar69._8_2_) - (uint)auVar50._8_2_;
          piVar33[5] = (iVar91 - (uint)auVar69._10_2_) - (uint)auVar50._10_2_;
        } while (uVar18 < param_3);
        uVar18 = *(uint *)(param_1 + 8);
      }
      uVar19 = uVar19 + param_6;
      iVar23 = iVar23 + 1;
      uVar30 = ~uVar18 + param_4;
      uVar36 = uVar27;
    } while (uVar27 < uVar30);
    uVar25 = uVar18 + 1;
  }
  memset((void *)((long)param_5 + (ulong)(uVar30 * param_3) * 2),0,(ulong)(uVar25 * param_3) << 1);
  if (local_b0 != (void *)0x0) {
    free(local_b0);
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return 1;
code_r0x0174748c:
  uVar46 = *(undefined8 *)(lVar29 + (ulong)uVar30);
  lVar17 = (ulong)uVar30 * 2;
  puVar13 = (undefined8 *)((long)__s + lVar17);
  uVar61 = puVar13[1];
  uVar52 = *puVar13;
  puVar13 = (undefined8 *)((long)__s_00 + (ulong)uVar30 * 4);
  puVar1 = (undefined8 *)((long)__s + lVar17);
  puVar1[1] = CONCAT26((short)((ulong)uVar61 >> 0x30) + (ushort)(byte)((ulong)uVar46 >> 0x38),
                       CONCAT24((short)((ulong)uVar61 >> 0x20) +
                                (ushort)(byte)((ulong)uVar46 >> 0x30),
                                CONCAT22((short)((ulong)uVar61 >> 0x10) +
                                         (ushort)(byte)((ulong)uVar46 >> 0x28),
                                         (short)uVar61 + (ushort)(byte)((ulong)uVar46 >> 0x20))));
  *puVar1 = CONCAT26((short)((ulong)uVar52 >> 0x30) + (ushort)(byte)((ulong)uVar46 >> 0x18),
                     CONCAT24((short)((ulong)uVar52 >> 0x20) + (ushort)(byte)((ulong)uVar46 >> 0x10)
                              ,CONCAT22((short)((ulong)uVar52 >> 0x10) +
                                        (ushort)(byte)((ulong)uVar46 >> 8),
                                        (short)uVar52 + (ushort)(byte)uVar46)));
  auVar69 = NEON_umull(uVar46,uVar46,1);
  auVar50._0_8_ =
       CONCAT44((int)((ulong)puVar13[2] >> 0x20) + (uint)auVar69._10_2_,
                (int)puVar13[2] + (uint)auVar69._8_2_);
  auVar50._8_4_ = (int)puVar13[3] + (uint)auVar69._12_2_;
  auVar50._12_4_ = (int)((ulong)puVar13[3] >> 0x20) + (uint)auVar69._14_2_;
  puVar13[1] = CONCAT44((int)((ulong)puVar13[1] >> 0x20) + (uint)auVar69._6_2_,
                        (int)puVar13[1] + (uint)auVar69._4_2_);
  *puVar13 = CONCAT44((int)((ulong)*puVar13 >> 0x20) + (uint)auVar69._2_2_,
                      (int)*puVar13 + (uint)auVar69._0_2_);
  puVar13[3] = auVar50._8_8_;
  puVar13[2] = auVar50._0_8_;
  uVar30 = uVar26;
  if (param_3 <= uVar26) goto LAB_017473ec;
  goto LAB_01747480;
code_r0x01747420:
  auVar69 = *(undefined1 (*) [16])(lVar29 + (ulong)uVar30);
  puVar13 = (undefined8 *)((long)__s + (ulong)uVar30 * 2);
  uVar47 = puVar13[1];
  uVar61 = *puVar13;
  uVar52 = puVar13[3];
  uVar46 = puVar13[2];
  puVar1 = (undefined8 *)((long)__s_00 + (ulong)uVar30 * 4);
  auVar50 = NEON_umull(auVar69._0_8_,auVar69._0_8_,1);
  bVar38 = auVar69[8];
  bVar39 = auVar69[9];
  bVar40 = auVar69[10];
  bVar41 = auVar69[0xb];
  bVar42 = auVar69[0xc];
  bVar43 = auVar69[0xd];
  bVar44 = auVar69[0xe];
  bVar45 = auVar69[0xf];
  puVar13[1] = CONCAT26((short)((ulong)uVar47 >> 0x30) + (ushort)auVar69[7],
                        CONCAT24((short)((ulong)uVar47 >> 0x20) + (ushort)auVar69[6],
                                 CONCAT22((short)((ulong)uVar47 >> 0x10) + (ushort)auVar69[5],
                                          (short)uVar47 + (ushort)auVar69[4])));
  *puVar13 = CONCAT26((short)((ulong)uVar61 >> 0x30) + (ushort)auVar69[3],
                      CONCAT24((short)((ulong)uVar61 >> 0x20) + (ushort)auVar69[2],
                               CONCAT22((short)((ulong)uVar61 >> 0x10) + (ushort)auVar69[1],
                                        (short)uVar61 + (ushort)auVar69[0])));
  puVar13[3] = CONCAT26((short)((ulong)uVar52 >> 0x30) + (ushort)bVar45,
                        CONCAT24((short)((ulong)uVar52 >> 0x20) + (ushort)bVar44,
                                 CONCAT22((short)((ulong)uVar52 >> 0x10) + (ushort)bVar43,
                                          (short)uVar52 + (ushort)bVar42)));
  puVar13[2] = CONCAT26((short)((ulong)uVar46 >> 0x30) + (ushort)bVar41,
                        CONCAT24((short)((ulong)uVar46 >> 0x20) + (ushort)bVar40,
                                 CONCAT22((short)((ulong)uVar46 >> 0x10) + (ushort)bVar39,
                                          (short)uVar46 + (ushort)bVar38)));
  uVar46 = puVar1[4];
  iVar23 = (int)((ulong)puVar1[2] >> 0x20) + (uint)auVar50._10_2_;
  iVar7 = (int)((ulong)puVar1[3] >> 0x20) + (uint)auVar50._14_2_;
  auVar69._0_8_ =
       CONCAT44((int)((ulong)puVar1[6] >> 0x20) + (uint)(ushort)((ushort)bVar43 * (ushort)bVar43),
                (int)puVar1[6] + (uint)(ushort)((ushort)bVar42 * (ushort)bVar42));
  auVar69._8_4_ = (int)puVar1[7] + (uint)(ushort)((ushort)bVar44 * (ushort)bVar44);
  auVar69._12_4_ = (int)((ulong)puVar1[7] >> 0x20) + (uint)(ushort)((ushort)bVar45 * (ushort)bVar45)
  ;
  puVar1[1] = CONCAT44((int)((ulong)puVar1[1] >> 0x20) + (uint)auVar50._6_2_,
                       (int)puVar1[1] + (uint)auVar50._4_2_);
  *puVar1 = CONCAT44((int)((ulong)*puVar1 >> 0x20) + (uint)auVar50._2_2_,
                     (int)*puVar1 + (uint)auVar50._0_2_);
  puVar1[3] = CONCAT26((short)((uint)iVar7 >> 0x10),
                       CONCAT24((short)iVar7,(int)puVar1[3] + (uint)auVar50._12_2_));
  puVar1[2] = CONCAT26((short)((uint)iVar23 >> 0x10),
                       CONCAT24((short)iVar23,(int)puVar1[2] + (uint)auVar50._8_2_));
  *(uint *)(puVar1 + 6) = (int)puVar1[5] + (uint)(ushort)((ushort)bVar40 * (ushort)bVar40);
  *(uint *)((long)puVar1 + 0x34) =
       (int)((ulong)puVar1[5] >> 0x20) + (uint)(ushort)((ushort)bVar41 * (ushort)bVar41);
  *(uint *)(puVar1 + 4) = (int)uVar46 + (uint)(ushort)((ushort)bVar38 * (ushort)bVar38);
  *(uint *)((long)puVar1 + 0x24) =
       (int)((ulong)uVar46 >> 0x20) + (uint)(ushort)((ushort)bVar39 * (ushort)bVar39);
  puVar1[7] = auVar69._8_8_;
  puVar1[6] = auVar69._0_8_;
  uVar30 = uVar26;
  if (param_3 <= uVar26) goto LAB_017473ec;
  goto LAB_01747414;
code_r0x01747734:
  uVar46 = *(undefined8 *)(lVar29 + (ulong)uVar31);
  lVar17 = (ulong)uVar31 * 2;
  puVar13 = (undefined8 *)((long)__s + lVar17);
  uVar61 = puVar13[1];
  uVar52 = *puVar13;
  puVar13 = (undefined8 *)((long)__s_00 + (ulong)uVar31 * 4);
  puVar1 = (undefined8 *)((long)__s + lVar17);
  puVar1[1] = CONCAT26((short)((ulong)uVar61 >> 0x30) + (ushort)(byte)((ulong)uVar46 >> 0x38),
                       CONCAT24((short)((ulong)uVar61 >> 0x20) +
                                (ushort)(byte)((ulong)uVar46 >> 0x30),
                                CONCAT22((short)((ulong)uVar61 >> 0x10) +
                                         (ushort)(byte)((ulong)uVar46 >> 0x28),
                                         (short)uVar61 + (ushort)(byte)((ulong)uVar46 >> 0x20))));
  *puVar1 = CONCAT26((short)((ulong)uVar52 >> 0x30) + (ushort)(byte)((ulong)uVar46 >> 0x18),
                     CONCAT24((short)((ulong)uVar52 >> 0x20) + (ushort)(byte)((ulong)uVar46 >> 0x10)
                              ,CONCAT22((short)((ulong)uVar52 >> 0x10) +
                                        (ushort)(byte)((ulong)uVar46 >> 8),
                                        (short)uVar52 + (ushort)(byte)uVar46)));
  auVar69 = NEON_umull(uVar46,uVar46,1);
  auVar98._0_8_ =
       CONCAT44((int)((ulong)puVar13[2] >> 0x20) + (uint)auVar69._10_2_,
                (int)puVar13[2] + (uint)auVar69._8_2_);
  auVar98._8_4_ = (int)puVar13[3] + (uint)auVar69._12_2_;
  auVar98._12_4_ = (int)((ulong)puVar13[3] >> 0x20) + (uint)auVar69._14_2_;
  puVar13[1] = CONCAT44((int)((ulong)puVar13[1] >> 0x20) + (uint)auVar69._6_2_,
                        (int)puVar13[1] + (uint)auVar69._4_2_);
  *puVar13 = CONCAT44((int)((ulong)*puVar13 >> 0x20) + (uint)auVar69._2_2_,
                      (int)*puVar13 + (uint)auVar69._0_2_);
  puVar13[3] = auVar98._8_8_;
  puVar13[2] = auVar98._0_8_;
  uVar31 = uVar2;
  if (param_3 <= uVar2) goto LAB_01747694;
  goto LAB_01747728;
code_r0x017476c8:
  auVar69 = *(undefined1 (*) [16])(lVar29 + (ulong)uVar31);
  puVar13 = (undefined8 *)((long)__s + (ulong)uVar31 * 2);
  uVar47 = puVar13[1];
  uVar61 = *puVar13;
  uVar52 = puVar13[3];
  uVar46 = puVar13[2];
  puVar1 = (undefined8 *)((long)__s_00 + (ulong)uVar31 * 4);
  auVar50 = NEON_umull(auVar69._0_8_,auVar69._0_8_,1);
  bVar38 = auVar69[8];
  bVar39 = auVar69[9];
  bVar40 = auVar69[10];
  bVar41 = auVar69[0xb];
  bVar42 = auVar69[0xc];
  bVar43 = auVar69[0xd];
  bVar44 = auVar69[0xe];
  bVar45 = auVar69[0xf];
  puVar13[1] = CONCAT26((short)((ulong)uVar47 >> 0x30) + (ushort)auVar69[7],
                        CONCAT24((short)((ulong)uVar47 >> 0x20) + (ushort)auVar69[6],
                                 CONCAT22((short)((ulong)uVar47 >> 0x10) + (ushort)auVar69[5],
                                          (short)uVar47 + (ushort)auVar69[4])));
  *puVar13 = CONCAT26((short)((ulong)uVar61 >> 0x30) + (ushort)auVar69[3],
                      CONCAT24((short)((ulong)uVar61 >> 0x20) + (ushort)auVar69[2],
                               CONCAT22((short)((ulong)uVar61 >> 0x10) + (ushort)auVar69[1],
                                        (short)uVar61 + (ushort)auVar69[0])));
  puVar13[3] = CONCAT26((short)((ulong)uVar52 >> 0x30) + (ushort)bVar45,
                        CONCAT24((short)((ulong)uVar52 >> 0x20) + (ushort)bVar44,
                                 CONCAT22((short)((ulong)uVar52 >> 0x10) + (ushort)bVar43,
                                          (short)uVar52 + (ushort)bVar42)));
  puVar13[2] = CONCAT26((short)((ulong)uVar46 >> 0x30) + (ushort)bVar41,
                        CONCAT24((short)((ulong)uVar46 >> 0x20) + (ushort)bVar40,
                                 CONCAT22((short)((ulong)uVar46 >> 0x10) + (ushort)bVar39,
                                          (short)uVar46 + (ushort)bVar38)));
  uVar46 = puVar1[4];
  iVar23 = (int)((ulong)puVar1[2] >> 0x20) + (uint)auVar50._10_2_;
  iVar7 = (int)((ulong)puVar1[3] >> 0x20) + (uint)auVar50._14_2_;
  auVar107._0_8_ =
       CONCAT44((int)((ulong)puVar1[6] >> 0x20) + (uint)(ushort)((ushort)bVar43 * (ushort)bVar43),
                (int)puVar1[6] + (uint)(ushort)((ushort)bVar42 * (ushort)bVar42));
  auVar107._8_4_ = (int)puVar1[7] + (uint)(ushort)((ushort)bVar44 * (ushort)bVar44);
  auVar107._12_4_ =
       (int)((ulong)puVar1[7] >> 0x20) + (uint)(ushort)((ushort)bVar45 * (ushort)bVar45);
  puVar1[1] = CONCAT44((int)((ulong)puVar1[1] >> 0x20) + (uint)auVar50._6_2_,
                       (int)puVar1[1] + (uint)auVar50._4_2_);
  *puVar1 = CONCAT44((int)((ulong)*puVar1 >> 0x20) + (uint)auVar50._2_2_,
                     (int)*puVar1 + (uint)auVar50._0_2_);
  puVar1[3] = CONCAT26((short)((uint)iVar7 >> 0x10),
                       CONCAT24((short)iVar7,(int)puVar1[3] + (uint)auVar50._12_2_));
  puVar1[2] = CONCAT26((short)((uint)iVar23 >> 0x10),
                       CONCAT24((short)iVar23,(int)puVar1[2] + (uint)auVar50._8_2_));
  *(uint *)(puVar1 + 6) = (int)puVar1[5] + (uint)(ushort)((ushort)bVar40 * (ushort)bVar40);
  *(uint *)((long)puVar1 + 0x34) =
       (int)((ulong)puVar1[5] >> 0x20) + (uint)(ushort)((ushort)bVar41 * (ushort)bVar41);
  *(uint *)(puVar1 + 4) = (int)uVar46 + (uint)(ushort)((ushort)bVar38 * (ushort)bVar38);
  *(uint *)((long)puVar1 + 0x24) =
       (int)((ulong)uVar46 >> 0x20) + (uint)(ushort)((ushort)bVar39 * (ushort)bVar39);
  puVar1[7] = auVar107._8_8_;
  puVar1[6] = auVar107._0_8_;
  uVar31 = uVar2;
  if (param_3 <= uVar2) goto LAB_01747694;
  goto LAB_017476bc;
}


// ==== 01747c94  FUN_01747c94  size=40

bool FUN_01747c94(long param_1,uint param_2,uint param_3)

{
  if (7 < param_2) {
    return *(int *)(param_1 + 8) * 2 + 3U <= param_3;
  }
  return false;
}


// ==== 01747cbc  FUN_01747cbc  size=8

int FUN_01747cbc(undefined8 param_1,int param_2)

{
  return param_2 * param_2;
}


// ==== 01747ce4  FUN_01747ce4  size=504

void FUN_01747ce4(void *param_1,undefined8 *param_2,uint param_3,int param_4,long param_5,
                 int param_6)

{
  uint uVar1;
  undefined8 *puVar2;
  uint3 uVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  int iVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  ushort uVar30;
  ushort uVar31;
  ushort uVar32;
  ushort uVar33;
  ushort uVar34;
  ushort uVar35;
  ushort uVar36;
  ushort uVar37;
  void *local_70;
  void *local_68;
  
  uVar12 = *(uint *)((long)param_1 + 8);
  uVar6 = (param_3 - uVar12) + 1;
  if (uVar6 == 0) {
    puVar13 = (undefined8 *)0x0;
    local_68 = (void *)0x0;
    pvVar4 = param_1;
  }
  else {
    local_68 = malloc((ulong)uVar6 * 2 + 2);
    puVar13 = (undefined8 *)0x0;
    if (local_68 != (void *)0x0) {
      puVar13 = (undefined8 *)((long)local_68 + ((ulong)local_68 & 1));
    }
    pvVar4 = malloc((ulong)uVar6 * 4 + 4);
    if (pvVar4 != (void *)0x0) {
      puVar14 = (undefined8 *)((long)pvVar4 + ((ulong)(uint)-(int)pvVar4 & 3));
      local_70 = pvVar4;
      goto joined_r0x01747d68;
    }
  }
  local_70 = (void *)0x0;
  puVar14 = (undefined8 *)0x0;
joined_r0x01747d68:
  if (param_4 == 0) {
LAB_01747e88:
    if (local_70 != (void *)0x0) {
      free(local_70);
    }
    if (local_68 != (void *)0x0) {
      free(local_68);
      return;
    }
    return;
  }
  iVar15 = 0;
  uVar6 = param_3 - uVar12;
  if (0xfffffffe < uVar6) goto LAB_01747e48;
  do {
    uVar5 = uVar6 + 1;
    puVar7 = puVar13;
    puVar8 = puVar14;
    puVar9 = param_2;
    uVar26 = 0;
    do {
      uVar1 = uVar26 + 8;
      uVar10 = (ulong)((7 - uVar6) + uVar26);
      puVar2 = (undefined8 *)((long)puVar9 - uVar10);
      if (uVar1 <= uVar5) {
        puVar2 = puVar9;
      }
      uVar23 = *puVar2;
      puVar9 = (undefined8 *)((long)puVar8 + uVar10 * -4);
      if (uVar1 <= uVar5) {
        puVar9 = puVar8;
      }
      uVar30 = (ushort)(byte)uVar23;
      uVar31 = (ushort)(byte)((ulong)uVar23 >> 8);
      uVar32 = (ushort)(byte)((ulong)uVar23 >> 0x10);
      uVar33 = (ushort)(byte)((ulong)uVar23 >> 0x18);
      uVar34 = (ushort)(byte)((ulong)uVar23 >> 0x20);
      uVar35 = (ushort)(byte)((ulong)uVar23 >> 0x28);
      uVar36 = (ushort)(byte)((ulong)uVar23 >> 0x30);
      uVar37 = (ushort)(byte)((ulong)uVar23 >> 0x38);
      auVar24 = NEON_umull(uVar23,uVar23,1);
      puVar8 = (undefined8 *)((long)puVar7 + uVar10 * -2);
      if (uVar1 <= uVar5) {
        puVar8 = puVar7;
      }
      uVar26 = (uint)auVar24._0_2_;
      uVar27 = (uint)auVar24._2_2_;
      uVar28 = (uint)auVar24._4_2_;
      uVar29 = (uint)auVar24._6_2_;
      auVar25._2_2_ = 0;
      auVar25._0_2_ = auVar24._8_2_;
      auVar25._4_2_ = auVar24._10_2_;
      auVar25._6_2_ = 0;
      auVar25._8_2_ = auVar24._12_2_;
      auVar25._10_2_ = 0;
      auVar25._12_2_ = auVar24._14_2_;
      auVar25._14_2_ = 0;
      lVar11 = (ulong)uVar12 - 1;
      auVar24 = auVar25;
      puVar7 = puVar2;
      if (1 < uVar12) {
        do {
          uVar23 = *(undefined8 *)((long)puVar7 + 1);
          lVar11 = lVar11 + -1;
          bVar16 = (byte)((ulong)uVar23 >> 8);
          bVar17 = (byte)((ulong)uVar23 >> 0x10);
          bVar18 = (byte)((ulong)uVar23 >> 0x18);
          bVar19 = (byte)((ulong)uVar23 >> 0x20);
          bVar20 = (byte)((ulong)uVar23 >> 0x28);
          bVar21 = (byte)((ulong)uVar23 >> 0x30);
          bVar22 = (byte)((ulong)uVar23 >> 0x38);
          uVar3 = CONCAT12(bVar16,(short)uVar23) & 0xff00ff;
          uVar30 = uVar30 + (short)uVar3;
          uVar31 = uVar31 + (byte)(uVar3 >> 0x10);
          uVar32 = uVar32 + bVar17;
          uVar33 = uVar33 + bVar18;
          uVar34 = uVar34 + bVar19;
          uVar35 = uVar35 + bVar20;
          uVar36 = uVar36 + bVar21;
          uVar37 = uVar37 + bVar22;
          uVar26 = uVar26 + (uint)(ushort)(byte)uVar23 * (uint)(ushort)(byte)uVar23;
          uVar27 = uVar27 + (uint)(ushort)bVar16 * (uint)(ushort)bVar16;
          uVar28 = uVar28 + (uint)(ushort)bVar17 * (uint)(ushort)bVar17;
          uVar29 = uVar29 + (uint)(ushort)bVar18 * (uint)(ushort)bVar18;
          auVar24._0_4_ =
               auVar25._0_4_ +
               (CONCAT12(bVar20,(ushort)bVar19) & 0xffff) *
               (CONCAT12(bVar20,(ushort)bVar19) & 0xffff);
          auVar24._4_4_ = auVar25._4_4_ + (uint)bVar20 * (uint)bVar20;
          auVar24._8_4_ = auVar25._8_4_ + (uint)bVar21 * (uint)bVar21;
          auVar24._12_4_ = auVar25._12_4_ + (uint)(ushort)bVar22 * (uint)(ushort)bVar22;
          auVar25 = auVar24;
          puVar7 = (undefined8 *)((long)puVar7 + 1);
        } while (lVar11 != 0);
      }
      puVar7 = puVar8 + 2;
      puVar8[1] = CONCAT26(uVar37,CONCAT24(uVar36,CONCAT22(uVar35,uVar34)));
      *puVar8 = CONCAT26(uVar33,CONCAT24(uVar32,CONCAT22(uVar31,uVar30)));
      puVar8 = puVar9 + 4;
      puVar9[1] = CONCAT44(uVar29,uVar28);
      *puVar9 = CONCAT44(uVar27,uVar26);
      puVar9[3] = auVar24._8_8_;
      puVar9[2] = auVar24._0_8_;
      puVar9 = puVar2 + 1;
      uVar26 = uVar1;
    } while (uVar1 < uVar5);
    uVar12 = *(uint *)((long)param_1 + 8);
LAB_01747e48:
    do {
      pvVar4 = (void *)FUN_01747edc(pvVar4,param_3,uVar12,puVar13,puVar14,param_5);
      iVar15 = iVar15 + 1;
      if (iVar15 == param_4) goto LAB_01747e88;
      uVar12 = *(uint *)((long)param_1 + 8);
      param_5 = param_5 + (ulong)param_3 * 2;
      param_2 = (undefined8 *)((long)param_2 + (ulong)(param_6 + param_3));
      uVar6 = param_3 - uVar12;
    } while (uVar6 == 0xffffffff);
  } while( true );
}


// ==== 01747edc  FUN_01747edc  size=516

void FUN_01747edc(undefined8 param_1,int param_2,uint param_3,ushort *param_4,int *param_5,
                 void *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  short sVar6;
  short sVar7;
  bool bVar8;
  short sVar9;
  short sVar10;
  bool bVar11;
  short sVar12;
  short sVar13;
  bool bVar14;
  short sVar15;
  short sVar16;
  bool bVar17;
  short sVar18;
  short sVar19;
  bool bVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  bool bVar24;
  short sVar25;
  bool bVar26;
  bool bVar27;
  short sVar28;
  short sVar29;
  ushort uVar30;
  ushort uVar31;
  ushort uVar32;
  ushort uVar33;
  ushort uVar34;
  ushort uVar35;
  ushort uVar36;
  ushort uVar37;
  ushort uVar38;
  ushort uVar39;
  ushort uVar40;
  ushort uVar41;
  ushort uVar42;
  ushort uVar43;
  ushort uVar44;
  ushort uVar45;
  short sVar46;
  short sVar47;
  short sVar48;
  short sVar49;
  short sVar50;
  bool bVar51;
  int *piVar52;
  undefined1 (*pauVar53) [16];
  undefined1 (*pauVar54) [16];
  ushort *puVar55;
  uint uVar56;
  undefined1 (*pauVar57) [16];
  size_t __n;
  undefined8 *puVar58;
  undefined8 *__s;
  ulong uVar59;
  undefined8 uVar60;
  undefined8 uVar61;
  undefined1 uVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 uVar65;
  short sVar66;
  short sVar68;
  short sVar69;
  short sVar70;
  short sVar71;
  short sVar72;
  short sVar73;
  undefined1 auVar67 [16];
  short sVar74;
  short sVar75;
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  short sVar82;
  short sVar84;
  short sVar85;
  short sVar86;
  short sVar87;
  short sVar88;
  short sVar89;
  short sVar90;
  undefined1 auVar83 [16];
  undefined1 auVar91 [16];
  
  uVar59 = (ulong)param_3;
  iVar1 = param_3 * 2;
  __n = uVar59 * 2;
  uVar3 = param_2 + param_3 * -2;
  memset(param_6,0,__n);
  __s = (undefined8 *)((long)param_6 + __n);
  if (uVar3 != 0) {
    iVar2 = iVar1 * param_3;
    uVar62 = (undefined1)iVar2;
    uVar63 = (undefined1)((uint)iVar2 >> 8);
    uVar64 = (undefined1)((uint)iVar2 >> 0x10);
    uVar65 = (undefined1)((uint)iVar2 >> 0x18);
    uVar56 = 8;
    piVar52 = param_5 + uVar59 + 1;
    puVar55 = param_4 + uVar59 + 1;
    puVar58 = __s;
    do {
      if (uVar3 < uVar56) {
        uVar59 = (ulong)((iVar1 - param_2) + uVar56);
        param_4 = param_4 + -uVar59;
        puVar55 = puVar55 + -uVar59;
        param_5 = param_5 + -uVar59;
        piVar52 = piVar52 + -uVar59;
        puVar58 = (undefined8 *)((long)puVar58 + uVar59 * -2);
      }
      uVar30 = *param_4;
      uVar31 = param_4[1];
      uVar32 = param_4[2];
      uVar33 = param_4[3];
      uVar34 = param_4[4];
      uVar35 = param_4[5];
      uVar36 = param_4[6];
      uVar37 = param_4[7];
      uVar38 = *puVar55;
      uVar39 = puVar55[1];
      uVar40 = puVar55[2];
      uVar41 = puVar55[3];
      uVar42 = puVar55[4];
      uVar43 = puVar55[5];
      uVar44 = puVar55[6];
      uVar45 = puVar55[7];
      bVar51 = uVar56 < uVar3;
      uVar56 = uVar56 + 8;
      sVar82 = uVar30 - uVar38;
      sVar84 = uVar31 - uVar39;
      sVar85 = uVar32 - uVar40;
      sVar86 = uVar33 - uVar41;
      sVar87 = uVar34 - uVar42;
      sVar88 = uVar35 - uVar43;
      sVar89 = uVar36 - uVar44;
      sVar90 = uVar37 - uVar45;
      auVar91._0_4_ =
           ((*piVar52 + *param_5) * param_3 - (uint)uVar30 * (uint)uVar30) -
           (uint)uVar38 * (uint)uVar38;
      auVar91._4_4_ =
           ((piVar52[1] + param_5[1]) * param_3 - (uint)uVar31 * (uint)uVar31) -
           (uint)uVar39 * (uint)uVar39;
      auVar91._8_4_ =
           ((piVar52[2] + param_5[2]) * param_3 - (uint)uVar32 * (uint)uVar32) -
           (uint)uVar40 * (uint)uVar40;
      auVar91._12_4_ =
           ((piVar52[3] + param_5[3]) * param_3 - (uint)uVar33 * (uint)uVar33) -
           (uint)uVar41 * (uint)uVar41;
      uVar59 = CONCAT26(sVar86 >> 0xf,CONCAT24(sVar85 >> 0xf,CONCAT22(sVar84 >> 0xf,sVar82 >> 0xf)))
               | 0x1000100010001;
      auVar79._0_4_ =
           ((piVar52[4] + param_5[4]) * param_3 - (uint)uVar34 * (uint)uVar34) -
           (uint)uVar42 * (uint)uVar42;
      auVar79._4_4_ =
           ((piVar52[5] + param_5[5]) * param_3 - (uint)uVar35 * (uint)uVar35) -
           (uint)uVar43 * (uint)uVar43;
      auVar79._8_4_ =
           ((piVar52[6] + param_5[6]) * param_3 - (uint)uVar36 * (uint)uVar36) -
           (uint)uVar44 * (uint)uVar44;
      auVar79._12_4_ =
           ((piVar52[7] + param_5[7]) * param_3 - (uint)uVar37 * (uint)uVar37) -
           (uint)uVar45 * (uint)uVar45;
      auVar77[4] = uVar62;
      auVar77._0_4_ = iVar2;
      auVar77[5] = uVar63;
      auVar77[6] = uVar64;
      auVar77[7] = uVar65;
      auVar77[8] = uVar62;
      auVar77[9] = uVar63;
      auVar77[10] = uVar64;
      auVar77[0xb] = uVar65;
      auVar77[0xc] = uVar62;
      auVar77[0xd] = uVar63;
      auVar77[0xe] = uVar64;
      auVar77[0xf] = uVar65;
      auVar77 = NEON_umax(auVar77,auVar91,4);
      auVar80[4] = uVar62;
      auVar80._0_4_ = iVar2;
      auVar80[5] = uVar63;
      auVar80[6] = uVar64;
      auVar80[7] = uVar65;
      auVar80[8] = uVar62;
      auVar80[9] = uVar63;
      auVar80[10] = uVar64;
      auVar80[0xb] = uVar65;
      auVar80[0xc] = uVar62;
      auVar80[0xd] = uVar63;
      auVar80[0xe] = uVar64;
      auVar80[0xf] = uVar65;
      auVar80 = NEON_umax(auVar80,auVar79,4);
      auVar77 = NEON_ucvtf(auVar77,4);
      auVar80 = NEON_ucvtf(auVar80,4);
      auVar83 = NEON_frecpe(auVar77,4);
      auVar81._0_4_ = (int)sVar82 * (int)sVar82 * (int)(short)uVar59 * 0x20;
      auVar81._4_4_ = (int)sVar84 * (int)sVar84 * (int)(short)(uVar59 >> 0x10) * 0x20;
      auVar81._8_4_ = (int)sVar85 * (int)sVar85 * (int)(short)(uVar59 >> 0x20) * 0x20;
      auVar81._12_4_ = (int)sVar86 * (int)sVar86 * (int)(short)(uVar59 >> 0x30) * 0x20;
      auVar91 = NEON_frecpe(auVar80,4);
      auVar78 = NEON_frecps(auVar77,auVar83,4);
      auVar76._0_4_ = (int)sVar87 * (int)sVar87 * (int)(short)(sVar87 >> 0xf | 1) * 0x20;
      auVar76._4_4_ = (int)sVar88 * (int)sVar88 * (int)(short)(sVar88 >> 0xf | 1) * 0x20;
      auVar76._8_4_ = (int)sVar89 * (int)sVar89 * (int)(short)(sVar89 >> 0xf | 1) * 0x20;
      auVar76._12_4_ = (int)sVar90 * (int)sVar90 * (int)(short)(sVar90 >> 0xf | 1) * 0x20;
      auVar77 = NEON_scvtf(auVar81,4);
      auVar81 = NEON_frecps(auVar80,auVar91,4);
      auVar80 = NEON_scvtf(auVar76,4);
      auVar67._0_8_ =
           CONCAT44((int)(auVar83._4_4_ * auVar78._4_4_ * auVar77._4_4_),
                    (int)(auVar83._0_4_ * auVar78._0_4_ * auVar77._0_4_));
      auVar67._8_4_ = (int)(auVar83._8_4_ * auVar78._8_4_ * auVar77._8_4_);
      auVar67._12_4_ = (int)(auVar83._12_4_ * auVar78._12_4_ * auVar77._12_4_);
      auVar83._0_4_ = (int)(auVar91._0_4_ * auVar81._0_4_ * auVar80._0_4_);
      auVar83._4_4_ = (int)(auVar91._4_4_ * auVar81._4_4_ * auVar80._4_4_);
      auVar83._8_4_ = (int)(auVar91._8_4_ * auVar81._8_4_ * auVar80._8_4_);
      auVar83._12_4_ = (int)(auVar91._12_4_ * auVar81._12_4_ * auVar80._12_4_);
      auVar78._8_8_ = auVar67._8_8_;
      auVar78._0_8_ = NEON_sqxtn(auVar67._0_8_,auVar67,4);
      auVar77 = NEON_sqxtn2(auVar78,auVar83,4);
      __s = puVar58 + 2;
      puVar58[1] = auVar77._8_8_;
      *puVar58 = auVar77._0_8_;
      piVar52 = piVar52 + 8;
      puVar55 = puVar55 + 8;
      param_5 = param_5 + 8;
      param_4 = param_4 + 8;
      puVar58 = __s;
    } while (bVar51);
  }
  memset(__s,0,__n);
  pauVar53 = (undefined1 (*) [16])((long)__s + (ulong)uVar3 * -2);
  uVar61 = *(undefined8 *)(*pauVar53 + 8);
  uVar60 = *(undefined8 *)*pauVar53;
  if (uVar3 != 0) {
    uVar56 = 8;
    pauVar54 = pauVar53;
    pauVar57 = pauVar53;
    do {
      bVar51 = uVar56 < uVar3;
      pauVar53 = (undefined1 (*) [16])((long)pauVar54 + (ulong)((iVar1 - param_2) + uVar56) * -2);
      if (uVar56 <= uVar3) {
        pauVar53 = pauVar54;
      }
      uVar5 = *(undefined8 *)(*pauVar53 + 6);
      uVar4 = *(undefined8 *)(pauVar53[-1] + 0xe);
      auVar77 = *pauVar53;
      sVar25 = *(short *)(*pauVar53 + 2);
      sVar28 = *(short *)(*pauVar53 + 4);
      sVar29 = *(short *)(*pauVar53 + 6);
      sVar46 = *(short *)(*pauVar53 + 8);
      sVar47 = *(short *)(*pauVar53 + 10);
      sVar48 = *(short *)(*pauVar53 + 0xc);
      sVar49 = *(short *)(*pauVar53 + 0xe);
      sVar50 = *(short *)pauVar53[1];
      *(undefined8 *)(*pauVar57 + 8) = uVar61;
      *(undefined8 *)*pauVar57 = uVar60;
      pauVar54 = pauVar53 + 1;
      sVar66 = auVar77._0_2_;
      sVar82 = (short)((ulong)uVar4 >> 0x10);
      sVar68 = auVar77._2_2_;
      sVar84 = (short)((ulong)uVar4 >> 0x20);
      sVar69 = auVar77._4_2_;
      sVar85 = (short)((ulong)uVar4 >> 0x30);
      sVar70 = auVar77._6_2_;
      sVar71 = auVar77._8_2_;
      sVar86 = (short)((ulong)uVar5 >> 0x10);
      sVar72 = auVar77._10_2_;
      sVar87 = (short)((ulong)uVar5 >> 0x20);
      sVar73 = auVar77._12_2_;
      sVar88 = (short)((ulong)uVar5 >> 0x30);
      sVar74 = auVar77._14_2_;
      bVar26 = (short)uVar4 <= sVar66 || sVar25 < sVar66;
      sVar21 = -(ushort)bVar26;
      bVar27 = sVar82 <= sVar68 || sVar28 < sVar68;
      sVar22 = -(ushort)bVar27;
      bVar24 = sVar84 <= sVar69 || sVar29 < sVar69;
      sVar18 = -(ushort)bVar24;
      bVar20 = sVar85 <= sVar70 || sVar46 < sVar70;
      sVar15 = -(ushort)bVar20;
      bVar17 = (short)uVar5 <= sVar71 || sVar47 < sVar71;
      sVar12 = -(ushort)bVar17;
      bVar14 = sVar86 <= sVar72 || sVar48 < sVar72;
      sVar9 = -(ushort)bVar14;
      bVar11 = sVar87 <= sVar73 || sVar49 < sVar73;
      sVar6 = -(ushort)bVar11;
      bVar8 = sVar88 <= sVar74 || sVar50 < sVar74;
      sVar89 = -(ushort)bVar8;
      sVar75 = -(ushort)(-1 < sVar66 && bVar26);
      sVar23 = -(ushort)(-1 < sVar68 && bVar27);
      sVar19 = -(ushort)(-1 < sVar69 && bVar24);
      sVar16 = -(ushort)(-1 < sVar70 && bVar20);
      sVar13 = -(ushort)(-1 < sVar71 && bVar17);
      sVar10 = -(ushort)(-1 < sVar72 && bVar14);
      sVar7 = -(ushort)(-1 < sVar73 && bVar11);
      sVar90 = -(ushort)(-1 < sVar74 && bVar8);
      sVar66 = -(ushort)(0 < sVar66 && (sVar66 <= (short)uVar4 || sVar66 < sVar25));
      sVar68 = -(ushort)(0 < sVar68 && (sVar68 <= sVar82 || sVar68 < sVar28));
      sVar29 = -(ushort)(0 < sVar69 && (sVar69 <= sVar84 || sVar69 < sVar29));
      sVar28 = -(ushort)(0 < sVar70 && (sVar70 <= sVar85 || sVar70 < sVar46));
      sVar25 = -(ushort)(0 < sVar71 && (sVar71 <= (short)uVar5 || sVar71 < sVar47));
      sVar85 = -(ushort)(0 < sVar72 && (sVar72 <= sVar86 || sVar72 < sVar48));
      sVar84 = -(ushort)(0 < sVar73 && (sVar73 <= sVar87 || sVar73 < sVar49));
      sVar82 = -(ushort)(0 < sVar74 && (sVar74 <= sVar88 || sVar74 < sVar50));
      uVar60 = CONCAT17(((byte)((ushort)sVar16 >> 8) | ~(byte)((ushort)sVar15 >> 8)) &
                        ~(byte)((ushort)sVar28 >> 8) & auVar77[7],
                        CONCAT16(((byte)sVar16 | ~(byte)sVar15) & ~(byte)sVar28 & auVar77[6],
                                 CONCAT15(((byte)((ushort)sVar19 >> 8) |
                                          ~(byte)((ushort)sVar18 >> 8)) &
                                          ~(byte)((ushort)sVar29 >> 8) & auVar77[5],
                                          CONCAT14(((byte)sVar19 | ~(byte)sVar18) & ~(byte)sVar29 &
                                                   auVar77[4],
                                                   CONCAT13(((byte)((ushort)sVar23 >> 8) |
                                                            ~(byte)((ushort)sVar22 >> 8)) &
                                                            ~(byte)((ushort)sVar68 >> 8) &
                                                            auVar77[3],
                                                            CONCAT12(((byte)sVar23 | ~(byte)sVar22)
                                                                     & ~(byte)sVar68 & auVar77[2],
                                                                     CONCAT11(((byte)((ushort)sVar75
                                                                                     >> 8) |
                                                                              ~(byte)((ushort)sVar21
                                                                                     >> 8)) &
                                                                              ~(byte)((ushort)sVar66
                                                                                     >> 8) &
                                                                              auVar77[1],
                                                                              ((byte)sVar75 |
                                                                              ~(byte)sVar21) &
                                                                              ~(byte)sVar66 &
                                                                              auVar77[0])))))));
      uVar61 = CONCAT17(((byte)((ushort)sVar90 >> 8) | ~(byte)((ushort)sVar89 >> 8)) &
                        ~(byte)((ushort)sVar82 >> 8) & auVar77[0xf],
                        CONCAT16(((byte)sVar90 | ~(byte)sVar89) & ~(byte)sVar82 & auVar77[0xe],
                                 CONCAT15(((byte)((ushort)sVar7 >> 8) | ~(byte)((ushort)sVar6 >> 8))
                                          & ~(byte)((ushort)sVar84 >> 8) & auVar77[0xd],
                                          CONCAT14(((byte)sVar7 | ~(byte)sVar6) & ~(byte)sVar84 &
                                                   auVar77[0xc],
                                                   CONCAT13(((byte)((ushort)sVar10 >> 8) |
                                                            ~(byte)((ushort)sVar9 >> 8)) &
                                                            ~(byte)((ushort)sVar85 >> 8) &
                                                            auVar77[0xb],
                                                            CONCAT12(((byte)sVar10 | ~(byte)sVar9) &
                                                                     ~(byte)sVar85 & auVar77[10],
                                                                     CONCAT11(((byte)((ushort)sVar13
                                                                                     >> 8) |
                                                                              ~(byte)((ushort)sVar12
                                                                                     >> 8)) &
                                                                              ~(byte)((ushort)sVar25
                                                                                     >> 8) &
                                                                              auVar77[9],
                                                                              ((byte)sVar13 |
                                                                              ~(byte)sVar12) &
                                                                              ~(byte)sVar25 &
                                                                              auVar77[8])))))));
      uVar56 = uVar56 + 8;
      pauVar57 = pauVar53;
    } while (bVar51);
  }
  *(undefined8 *)(*pauVar53 + 8) = uVar61;
  *(undefined8 *)*pauVar53 = uVar60;
  return;
}


// ==== 017480e0  FUN_017480e0  size=2840

undefined8
FUN_017480e0(long param_1,long param_2,uint param_3,int param_4,void *param_5,int param_6)

{
  undefined8 *puVar1;
  void *__s;
  uint uVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  uint3 uVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  short sVar19;
  void *__s_00;
  void *__s_01;
  byte *pbVar20;
  long lVar21;
  short *psVar22;
  ulong uVar23;
  undefined8 *puVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  uint uVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  uint uVar33;
  int *piVar34;
  long lVar35;
  ulong uVar36;
  uint uVar37;
  uint uVar38;
  long lVar39;
  ulong uVar40;
  size_t sVar41;
  void *__s_02;
  int iVar42;
  ulong uVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  int iVar52;
  undefined8 uVar53;
  int iVar56;
  short sVar57;
  int iVar58;
  short sVar60;
  int iVar61;
  undefined1 auVar54 [16];
  short sVar59;
  short sVar62;
  undefined1 auVar55 [16];
  short sVar63;
  int iVar64;
  undefined8 uVar65;
  int iVar66;
  short sVar67;
  short sVar68;
  int iVar69;
  short sVar71;
  short sVar72;
  undefined8 uVar70;
  int iVar73;
  short sVar74;
  short sVar75;
  int iVar76;
  short sVar77;
  short sVar78;
  int iVar79;
  short sVar80;
  int iVar81;
  short sVar83;
  short sVar84;
  undefined8 uVar82;
  int iVar85;
  short sVar86;
  int iVar87;
  int iVar90;
  int iVar91;
  undefined1 auVar88 [16];
  int iVar92;
  undefined1 auVar89 [16];
  ushort uVar93;
  ushort uVar94;
  ushort uVar95;
  ushort uVar96;
  ushort uVar97;
  ushort uVar98;
  ushort uVar99;
  ushort uVar100;
  short sVar101;
  short sVar103;
  short sVar104;
  short sVar105;
  ushort uVar106;
  ushort uVar107;
  ushort uVar108;
  ushort uVar109;
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  short sVar116;
  short sVar118;
  short sVar119;
  short sVar120;
  short sVar121;
  short sVar122;
  short sVar123;
  short sVar124;
  undefined1 auVar117 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  void *local_100;
  void *local_f8;
  void *local_f0;
  uint local_68;
  undefined8 uVar102;
  
  iVar6 = *(int *)(param_1 + 8);
  memset(param_5,0,(ulong)(iVar6 * param_3) << 1);
  if (param_3 * 3 == 0) {
LAB_01748164:
    __s_00 = (void *)0x0;
    local_f0 = (void *)0x0;
    sVar41 = 0;
  }
  else {
    sVar41 = (ulong)(param_3 * 3) * 2;
    local_f0 = malloc(sVar41 + 2);
    if (local_f0 == (void *)0x0) goto LAB_01748164;
    __s_00 = (void *)((long)local_f0 + ((ulong)local_f0 & 1));
  }
  memset(__s_00,0,sVar41);
  uVar7 = param_3 << 1;
  if (uVar7 == 0) {
LAB_017481a0:
    local_f8 = (void *)0x0;
    __s_02 = (void *)0x0;
    sVar41 = 0;
  }
  else {
    sVar41 = (ulong)uVar7 << 1;
    local_f8 = malloc(sVar41 | 2);
    if (local_f8 == (void *)0x0) goto LAB_017481a0;
    __s_02 = (void *)((long)local_f8 + ((ulong)local_f8 & 1));
  }
  memset(__s_02,0,sVar41);
  uVar43 = (ulong)param_3;
  if (uVar7 != 0) {
    sVar41 = (ulong)uVar7 << 2;
    local_100 = malloc(sVar41 | 4);
    if (local_100 != (void *)0x0) {
      __s_01 = (void *)((long)local_100 + ((ulong)(uint)-(int)local_100 & 3));
      goto LAB_017481fc;
    }
  }
  __s_01 = (void *)0x0;
  local_100 = (void *)0x0;
  sVar41 = 0;
LAB_017481fc:
  memset(__s_01,0,sVar41);
  param_6 = param_6 + param_3;
  uVar7 = *(uint *)(param_1 + 8);
  uVar26 = (ulong)uVar7;
  uVar38 = uVar7 - 1;
  if (uVar38 != 0) {
    uVar29 = 0;
    uVar28 = 0;
    do {
      uVar30 = (ulong)uVar29;
      lVar35 = param_2 + (ulong)(uint)(param_6 * (int)uVar28);
      if ((param_3 >> 3 & 1) == 0) {
        if (param_3 != 0) {
          uVar33 = 0;
LAB_01748260:
          uVar37 = uVar33 + 0x10;
          if (uVar37 <= param_3) goto code_r0x0174826c;
          if (uVar33 < param_3) {
            uVar40 = (ulong)uVar33;
            uVar36 = uVar43 - uVar40;
            if (1 < uVar36) {
              psVar22 = (short *)((long)__s_02 + (ulong)uVar33 * 2);
              pbVar20 = (byte *)(param_2 + uVar30 + uVar40);
              uVar23 = uVar43 - uVar40 & 0xfffffffffffffffe;
              puVar24 = (undefined8 *)((long)__s_01 + (ulong)uVar33 * 4);
              do {
                bVar44 = *pbVar20;
                bVar45 = pbVar20[1];
                *psVar22 = *psVar22 + (ushort)bVar44;
                psVar22[1] = psVar22[1] + (ushort)bVar45;
                pbVar20 = pbVar20 + 2;
                uVar23 = uVar23 - 2;
                psVar22 = psVar22 + 2;
                *puVar24 = CONCAT44((int)((ulong)*puVar24 >> 0x20) + (uint)bVar45 * (uint)bVar45,
                                    (int)*puVar24 + (uint)bVar44 * (uint)bVar44);
                puVar24 = puVar24 + 1;
              } while (uVar23 != 0);
              uVar40 = (uVar36 & 0xfffffffffffffffe) + uVar40;
              if (uVar36 == (uVar36 & 0xfffffffffffffffe)) goto LAB_01748238;
            }
            lVar35 = uVar43 - uVar40;
            pbVar20 = (byte *)(param_2 + uVar40 + uVar30);
            piVar34 = (int *)((long)__s_01 + uVar40 * 4);
            psVar22 = (short *)((long)__s_02 + uVar40 * 2);
            do {
              bVar44 = *pbVar20;
              lVar35 = lVar35 + -1;
              *psVar22 = *psVar22 + (ushort)bVar44;
              *piVar34 = *piVar34 + (uint)bVar44 * (uint)bVar44;
              pbVar20 = pbVar20 + 1;
              piVar34 = piVar34 + 1;
              psVar22 = psVar22 + 1;
            } while (lVar35 != 0);
          }
        }
      }
      else if (param_3 != 0) {
        uVar33 = 0;
LAB_017482cc:
        uVar37 = uVar33 + 8;
        if (uVar37 <= param_3) goto code_r0x017482d8;
        if (uVar33 < param_3) {
          uVar40 = (ulong)uVar33;
          uVar36 = uVar43 - uVar40;
          if (1 < uVar36) {
            psVar22 = (short *)((long)__s_02 + (ulong)uVar33 * 2);
            pbVar20 = (byte *)(param_2 + uVar30 + uVar40);
            uVar23 = uVar43 - uVar40 & 0xfffffffffffffffe;
            puVar24 = (undefined8 *)((long)__s_01 + (ulong)uVar33 * 4);
            do {
              bVar44 = *pbVar20;
              bVar45 = pbVar20[1];
              *psVar22 = *psVar22 + (ushort)bVar44;
              psVar22[1] = psVar22[1] + (ushort)bVar45;
              pbVar20 = pbVar20 + 2;
              uVar23 = uVar23 - 2;
              psVar22 = psVar22 + 2;
              *puVar24 = CONCAT44((int)((ulong)*puVar24 >> 0x20) + (uint)bVar45 * (uint)bVar45,
                                  (int)*puVar24 + (uint)bVar44 * (uint)bVar44);
              puVar24 = puVar24 + 1;
            } while (uVar23 != 0);
            uVar40 = (uVar36 & 0xfffffffffffffffe) + uVar40;
            if (uVar36 == (uVar36 & 0xfffffffffffffffe)) goto LAB_01748238;
          }
          lVar35 = uVar43 - uVar40;
          pbVar20 = (byte *)(param_2 + uVar40 + uVar30);
          piVar34 = (int *)((long)__s_01 + uVar40 * 4);
          psVar22 = (short *)((long)__s_02 + uVar40 * 2);
          do {
            bVar44 = *pbVar20;
            lVar35 = lVar35 + -1;
            *psVar22 = *psVar22 + (ushort)bVar44;
            *piVar34 = *piVar34 + (uint)bVar44 * (uint)bVar44;
            pbVar20 = pbVar20 + 1;
            piVar34 = piVar34 + 1;
            psVar22 = psVar22 + 1;
          } while (lVar35 != 0);
        }
      }
LAB_01748238:
      uVar28 = uVar28 + 1;
      uVar29 = uVar29 + param_6;
    } while (uVar28 != uVar38);
  }
  uVar29 = uVar7 + 1;
  if (uVar29 < uVar7 * 2) {
    uVar33 = param_6 * uVar29;
    do {
      uVar28 = (ulong)uVar33;
      lVar35 = param_2 + (ulong)(param_6 * uVar29);
      if ((param_3 >> 3 & 1) == 0) {
        if (param_3 != 0) {
          uVar37 = 0;
LAB_01748514:
          uVar2 = uVar37 + 0x10;
          if (uVar2 <= param_3) goto code_r0x01748520;
          if (uVar37 < param_3) {
            uVar30 = (ulong)uVar37;
            uVar40 = uVar43 - uVar30;
            if (1 < uVar40) {
              psVar22 = (short *)((long)__s_02 + (ulong)uVar37 * 2 + uVar43 * 2);
              pbVar20 = (byte *)(param_2 + uVar28 + uVar30);
              uVar36 = uVar43 - uVar30 & 0xfffffffffffffffe;
              puVar24 = (undefined8 *)((long)__s_01 + (ulong)uVar37 * 4 + uVar43 * 4);
              do {
                bVar44 = *pbVar20;
                bVar45 = pbVar20[1];
                *psVar22 = *psVar22 + (ushort)bVar44;
                psVar22[1] = psVar22[1] + (ushort)bVar45;
                pbVar20 = pbVar20 + 2;
                uVar36 = uVar36 - 2;
                psVar22 = psVar22 + 2;
                *puVar24 = CONCAT44((int)((ulong)*puVar24 >> 0x20) + (uint)bVar45 * (uint)bVar45,
                                    (int)*puVar24 + (uint)bVar44 * (uint)bVar44);
                puVar24 = puVar24 + 1;
              } while (uVar36 != 0);
              uVar30 = (uVar40 & 0xfffffffffffffffe) + uVar30;
              if (uVar40 == (uVar40 & 0xfffffffffffffffe)) goto LAB_017484ec;
            }
            lVar35 = uVar43 - uVar30;
            psVar22 = (short *)((long)__s_02 + uVar30 * 2 + uVar43 * 2);
            pbVar20 = (byte *)(param_2 + uVar30 + uVar28);
            piVar34 = (int *)((long)__s_01 + uVar30 * 4 + uVar43 * 4);
            do {
              bVar44 = *pbVar20;
              lVar35 = lVar35 + -1;
              *psVar22 = *psVar22 + (ushort)bVar44;
              *piVar34 = *piVar34 + (uint)bVar44 * (uint)bVar44;
              psVar22 = psVar22 + 1;
              pbVar20 = pbVar20 + 1;
              piVar34 = piVar34 + 1;
            } while (lVar35 != 0);
          }
        }
      }
      else if (param_3 != 0) {
        uVar37 = 0;
LAB_01748580:
        uVar2 = uVar37 + 8;
        if (uVar2 <= param_3) goto code_r0x0174858c;
        if (uVar37 < param_3) {
          uVar30 = (ulong)uVar37;
          uVar40 = uVar43 - uVar30;
          if (1 < uVar40) {
            psVar22 = (short *)((long)__s_02 + (ulong)uVar37 * 2 + uVar43 * 2);
            pbVar20 = (byte *)(param_2 + uVar28 + uVar30);
            uVar36 = uVar43 - uVar30 & 0xfffffffffffffffe;
            puVar24 = (undefined8 *)((long)__s_01 + (ulong)uVar37 * 4 + uVar43 * 4);
            do {
              bVar44 = *pbVar20;
              bVar45 = pbVar20[1];
              *psVar22 = *psVar22 + (ushort)bVar44;
              psVar22[1] = psVar22[1] + (ushort)bVar45;
              pbVar20 = pbVar20 + 2;
              uVar36 = uVar36 - 2;
              psVar22 = psVar22 + 2;
              *puVar24 = CONCAT44((int)((ulong)*puVar24 >> 0x20) + (uint)bVar45 * (uint)bVar45,
                                  (int)*puVar24 + (uint)bVar44 * (uint)bVar44);
              puVar24 = puVar24 + 1;
            } while (uVar36 != 0);
            uVar30 = (uVar40 & 0xfffffffffffffffe) + uVar30;
            if (uVar40 == (uVar40 & 0xfffffffffffffffe)) goto LAB_017484ec;
          }
          lVar35 = uVar43 - uVar30;
          psVar22 = (short *)((long)__s_02 + uVar30 * 2 + uVar43 * 2);
          pbVar20 = (byte *)(param_2 + uVar30 + uVar28);
          piVar34 = (int *)((long)__s_01 + uVar30 * 4 + uVar43 * 4);
          do {
            bVar44 = *pbVar20;
            lVar35 = lVar35 + -1;
            *psVar22 = *psVar22 + (ushort)bVar44;
            *piVar34 = *piVar34 + (uint)bVar44 * (uint)bVar44;
            psVar22 = psVar22 + 1;
            pbVar20 = pbVar20 + 1;
            piVar34 = piVar34 + 1;
          } while (lVar35 != 0);
        }
      }
LAB_017484ec:
      uVar29 = uVar29 + 1;
      uVar33 = uVar33 + param_6;
    } while (uVar29 != uVar7 * 2);
  }
  uVar33 = param_4 - uVar7;
  uVar29 = uVar7;
  if (uVar7 < uVar33 + 1) {
    uVar37 = param_3 - 8;
    uVar40 = (ulong)uVar37;
    uVar30 = (ulong)(uVar38 * param_6);
    iVar6 = iVar6 * iVar6 * 2;
    lVar27 = uVar40 * 2;
    local_68 = param_6 * (uVar7 + 1);
    lVar31 = uVar40 * 4;
    lVar35 = uVar43 * 2 + lVar27;
    lVar21 = lVar31 + uVar43 * 4;
    uVar38 = 0;
    lVar3 = param_2 + uVar30 + uVar40;
    uVar28 = uVar26;
    do {
      __s = (void *)((long)__s_00 + (ulong)((uVar38 % 3) * param_3) * 2);
      iVar42 = (int)uVar28;
      if (uVar28 < uVar33) {
        if (param_3 != 0) {
          uVar36 = (ulong)(uint)(param_6 * (iVar42 - (int)uVar26));
          lVar32 = param_2 + (ulong)(uint)((iVar42 - (int)uVar26) * param_6);
          lVar4 = param_2 + (ulong)(uint)((iVar42 + 1) * param_6);
          uVar29 = 0;
          do {
            if (param_3 < uVar29 + 8) {
              uVar26 = uVar40;
              uVar33 = uVar37;
              if (uVar37 < uVar29) {
                lVar39 = 0;
                do {
                  lVar25 = lVar39 * 2;
                  bVar44 = *(byte *)(param_2 + uVar40 + uVar36 + lVar39);
                  bVar45 = *(byte *)(lVar3 + uVar36 + lVar39);
                  *(ushort *)((long)__s_02 + lVar25 + lVar27) =
                       (*(short *)((long)__s_02 + lVar25 + lVar27) + (ushort)bVar44) -
                       (ushort)bVar45;
                  bVar46 = *(byte *)(param_2 + uVar40 + (ulong)local_68 + lVar39);
                  bVar47 = *(byte *)(lVar3 + (ulong)local_68 + lVar39);
                  *(ushort *)((long)__s_02 + lVar25 + lVar35) =
                       (*(short *)((long)__s_02 + lVar25 + lVar35) + (ushort)bVar46) -
                       (ushort)bVar47;
                  lVar25 = lVar39 * 4;
                  *(uint *)((long)__s_01 + lVar25 + lVar31) =
                       ((uint)bVar44 * (uint)bVar44 - (uint)bVar45 * (uint)bVar45) +
                       *(int *)((long)__s_01 + lVar25 + lVar31);
                  lVar39 = lVar39 + 1;
                  *(uint *)((long)__s_01 + lVar25 + lVar21) =
                       ((uint)bVar46 * (uint)bVar46 - (uint)bVar47 * (uint)bVar47) +
                       *(int *)((long)__s_01 + lVar25 + lVar21);
                } while ((8 - param_3) + uVar29 != (int)lVar39);
              }
            }
            else {
              uVar26 = (ulong)uVar29;
              uVar33 = uVar29;
            }
            lVar39 = uVar26 * 2;
            uVar53 = *(undefined8 *)(lVar32 + uVar30 + uVar26);
            uVar65 = *(undefined8 *)(lVar4 + uVar30 + uVar26);
            psVar22 = (short *)((long)__s_02 + lVar39 + (ulong)param_3 * 2);
            piVar34 = (int *)((long)__s_01 + uVar26 * 4);
            uVar82 = ((undefined8 *)((long)__s_02 + lVar39))[1];
            uVar70 = *(undefined8 *)((long)__s_02 + lVar39);
            piVar5 = (int *)((long)__s_01 + uVar26 * 4 + uVar43 * 4);
            auVar88 = NEON_umull(uVar53,uVar53,1);
            uVar10 = CONCAT12((char)((ulong)uVar65 >> 8),(short)uVar65) & 0xff00ff;
            sVar101 = *psVar22 + (short)uVar10;
            sVar103 = psVar22[1] + (ushort)(byte)(uVar10 >> 0x10);
            sVar104 = psVar22[2] + (ushort)(byte)((ulong)uVar65 >> 0x10);
            sVar105 = psVar22[3] + (ushort)(byte)((ulong)uVar65 >> 0x18);
            uVar102 = CONCAT26(sVar105,CONCAT24(sVar104,CONCAT22(sVar103,sVar101)));
            uVar106 = psVar22[4] + (ushort)(byte)((ulong)uVar65 >> 0x20);
            uVar107 = psVar22[5] + (ushort)(byte)((ulong)uVar65 >> 0x28);
            uVar108 = psVar22[6] + (ushort)(byte)((ulong)uVar65 >> 0x30);
            uVar109 = psVar22[7] + (ushort)(byte)((ulong)uVar65 >> 0x38);
            auVar128 = NEON_umull(uVar65,uVar65,1);
            uVar93 = (short)uVar70 + (ushort)(byte)uVar53;
            uVar94 = (short)((ulong)uVar70 >> 0x10) + (ushort)(byte)((ulong)uVar53 >> 8);
            uVar95 = (short)((ulong)uVar70 >> 0x20) + (ushort)(byte)((ulong)uVar53 >> 0x10);
            uVar96 = (short)((ulong)uVar70 >> 0x30) + (ushort)(byte)((ulong)uVar53 >> 0x18);
            uVar97 = (short)uVar82 + (ushort)(byte)((ulong)uVar53 >> 0x20);
            uVar98 = (short)((ulong)uVar82 >> 0x10) + (ushort)(byte)((ulong)uVar53 >> 0x28);
            uVar99 = (short)((ulong)uVar82 >> 0x20) + (ushort)(byte)((ulong)uVar53 >> 0x30);
            uVar100 = (short)((ulong)uVar82 >> 0x30) + (ushort)(byte)((ulong)uVar53 >> 0x38);
            iVar52 = *piVar34 + (uint)auVar88._0_2_;
            iVar56 = piVar34[1] + (uint)auVar88._2_2_;
            iVar58 = piVar34[2] + (uint)auVar88._4_2_;
            iVar61 = piVar34[3] + (uint)auVar88._6_2_;
            auVar110 = NEON_umull(uVar102,uVar102,2);
            iVar64 = piVar34[4] + (uint)auVar88._8_2_;
            iVar66 = piVar34[5] + (uint)auVar88._10_2_;
            iVar69 = piVar34[6] + (uint)auVar88._12_2_;
            iVar73 = piVar34[7] + (uint)auVar88._14_2_;
            iVar76 = *piVar5 + (uint)auVar128._0_2_;
            iVar79 = piVar5[1] + (uint)auVar128._2_2_;
            iVar81 = piVar5[2] + (uint)auVar128._4_2_;
            iVar85 = piVar5[3] + (uint)auVar128._6_2_;
            iVar87 = piVar5[4] + (uint)auVar128._8_2_;
            iVar90 = piVar5[5] + (uint)auVar128._10_2_;
            iVar91 = piVar5[6] + (uint)auVar128._12_2_;
            iVar92 = piVar5[7] + (uint)auVar128._14_2_;
            sVar116 = uVar93 - sVar101;
            sVar118 = uVar94 - sVar103;
            sVar119 = uVar95 - sVar104;
            sVar120 = uVar96 - sVar105;
            sVar121 = uVar97 - uVar106;
            sVar122 = uVar98 - uVar107;
            sVar123 = uVar99 - uVar108;
            sVar124 = uVar100 - uVar109;
            auVar111._0_4_ =
                 (iVar76 + iVar52) * uVar7 - (auVar110._0_4_ + (uint)uVar93 * (uint)uVar93);
            auVar111._4_4_ =
                 (iVar79 + iVar56) * uVar7 - (auVar110._4_4_ + (uint)uVar94 * (uint)uVar94);
            auVar111._8_4_ =
                 (iVar81 + iVar58) * uVar7 - (auVar110._8_4_ + (uint)uVar95 * (uint)uVar95);
            auVar111._12_4_ =
                 (iVar85 + iVar61) * uVar7 - (auVar110._12_4_ + (uint)uVar96 * (uint)uVar96);
            uVar23 = CONCAT26(sVar120 >> 0xf,
                              CONCAT24(sVar119 >> 0xf,CONCAT22(sVar118 >> 0xf,sVar116 >> 0xf))) |
                     0x1000100010001;
            auVar114._0_4_ =
                 (iVar87 + iVar64) * uVar7 -
                 ((uint)uVar106 * (uint)uVar106 + (uint)uVar97 * (uint)uVar97);
            auVar114._4_4_ =
                 (iVar90 + iVar66) * uVar7 -
                 ((uint)uVar107 * (uint)uVar107 + (uint)uVar98 * (uint)uVar98);
            auVar114._8_4_ =
                 (iVar91 + iVar69) * uVar7 -
                 ((uint)uVar108 * (uint)uVar108 + (uint)uVar99 * (uint)uVar99);
            auVar114._12_4_ =
                 (iVar92 + iVar73) * uVar7 -
                 ((uint)uVar109 * (uint)uVar109 + (uint)uVar100 * (uint)uVar100);
            auVar8._4_4_ = iVar6;
            auVar8._0_4_ = iVar6;
            auVar8._8_4_ = iVar6;
            auVar8._12_4_ = iVar6;
            auVar110 = NEON_umax(auVar8,auVar111,4);
            auVar9._4_4_ = iVar6;
            auVar9._0_4_ = iVar6;
            auVar9._8_4_ = iVar6;
            auVar9._12_4_ = iVar6;
            auVar88 = NEON_umax(auVar9,auVar114,4);
            auVar110 = NEON_ucvtf(auVar110,4);
            auVar88 = NEON_ucvtf(auVar88,4);
            auVar127 = NEON_frecpe(auVar110,4);
            auVar125._0_4_ = (int)sVar116 * (int)sVar116 * (int)(short)uVar23 * 0x20;
            auVar125._4_4_ = (int)sVar118 * (int)sVar118 * (int)(short)(uVar23 >> 0x10) * 0x20;
            auVar125._8_4_ = (int)sVar119 * (int)sVar119 * (int)(short)(uVar23 >> 0x20) * 0x20;
            auVar125._12_4_ = (int)sVar120 * (int)sVar120 * (int)(short)(uVar23 >> 0x30) * 0x20;
            auVar129 = NEON_frecpe(auVar88,4);
            auVar110 = NEON_frecps(auVar110,auVar127,4);
            auVar117._0_4_ = (int)sVar121 * (int)sVar121 * (int)(short)(sVar121 >> 0xf | 1) * 0x20;
            auVar117._4_4_ = (int)sVar122 * (int)sVar122 * (int)(short)(sVar122 >> 0xf | 1) * 0x20;
            auVar117._8_4_ = (int)sVar123 * (int)sVar123 * (int)(short)(sVar123 >> 0xf | 1) * 0x20;
            auVar117._12_4_ = (int)sVar124 * (int)sVar124 * (int)(short)(sVar124 >> 0xf | 1) * 0x20;
            auVar126 = NEON_scvtf(auVar125,4);
            auVar88 = NEON_frecps(auVar88,auVar129,4);
            auVar128 = NEON_scvtf(auVar117,4);
            auVar112._0_8_ =
                 CONCAT44((int)(auVar127._4_4_ * auVar110._4_4_ * auVar126._4_4_),
                          (int)(auVar127._0_4_ * auVar110._0_4_ * auVar126._0_4_));
            auVar112._8_4_ = (int)(auVar127._8_4_ * auVar110._8_4_ * auVar126._8_4_);
            auVar112._12_4_ = (int)(auVar127._12_4_ * auVar110._12_4_ * auVar126._12_4_);
            auVar115._0_4_ = (int)(auVar129._0_4_ * auVar88._0_4_ * auVar128._0_4_);
            auVar115._4_4_ = (int)(auVar129._4_4_ * auVar88._4_4_ * auVar128._4_4_);
            auVar115._8_4_ = (int)(auVar129._8_4_ * auVar88._8_4_ * auVar128._8_4_);
            auVar115._12_4_ = (int)(auVar129._12_4_ * auVar88._12_4_ * auVar128._12_4_);
            auVar113._8_8_ = auVar112._8_8_;
            auVar113._0_8_ = NEON_sqxtn(auVar112._0_8_,auVar112,4);
            auVar110 = NEON_sqxtn2(auVar113,auVar115,4);
            ((undefined8 *)((long)__s + lVar39))[1] = auVar110._8_8_;
            *(undefined8 *)((long)__s + lVar39) = auVar110._0_8_;
            uVar53 = *(undefined8 *)(lVar32 + uVar26);
            uVar65 = *(undefined8 *)(lVar4 + uVar26);
            uVar29 = uVar33 + 8;
            auVar110 = NEON_umull(uVar53,uVar53,1);
            auVar88 = NEON_umull(uVar65,uVar65,1);
            auVar54._0_8_ = CONCAT44(iVar56 - (uint)auVar110._2_2_,iVar52 - (uint)auVar110._0_2_);
            auVar54._8_4_ = iVar58 - (uint)auVar110._4_2_;
            auVar54._12_4_ = iVar61 - (uint)auVar110._6_2_;
            auVar89._0_8_ = CONCAT44(iVar90 - (uint)auVar88._10_2_,iVar87 - (uint)auVar88._8_2_);
            auVar89._8_4_ = iVar91 - (uint)auVar88._12_2_;
            auVar89._12_4_ = iVar92 - (uint)auVar88._14_2_;
            ((undefined8 *)((long)__s_02 + lVar39))[1] =
                 CONCAT26(uVar100 - (byte)((ulong)uVar53 >> 0x38),
                          CONCAT24(uVar99 - (byte)((ulong)uVar53 >> 0x30),
                                   CONCAT22(uVar98 - (byte)((ulong)uVar53 >> 0x28),
                                            uVar97 - (byte)((ulong)uVar53 >> 0x20))));
            *(undefined8 *)((long)__s_02 + lVar39) =
                 CONCAT26(uVar96 - (byte)((ulong)uVar53 >> 0x18),
                          CONCAT24(uVar95 - (byte)((ulong)uVar53 >> 0x10),
                                   CONCAT22(uVar94 - (byte)((ulong)uVar53 >> 8),
                                            uVar93 - (byte)uVar53)));
            puVar24 = (undefined8 *)((long)__s_02 + lVar39 + (ulong)param_3 * 2);
            puVar24[1] = CONCAT26(uVar109 - (byte)((ulong)uVar65 >> 0x38),
                                  CONCAT24(uVar108 - (byte)((ulong)uVar65 >> 0x30),
                                           CONCAT22(uVar107 - (byte)((ulong)uVar65 >> 0x28),
                                                    uVar106 - (byte)((ulong)uVar65 >> 0x20))));
            *puVar24 = CONCAT26(sVar105 - (ushort)(byte)((ulong)uVar65 >> 0x18),
                                CONCAT24(sVar104 - (ushort)(byte)((ulong)uVar65 >> 0x10),
                                         CONCAT22(sVar103 - (ushort)(byte)((ulong)uVar65 >> 8),
                                                  sVar101 - (ushort)(byte)uVar65)));
            *(long *)(piVar34 + 2) = auVar54._8_8_;
            *(undefined8 *)piVar34 = auVar54._0_8_;
            *(ulong *)(piVar34 + 6) =
                 CONCAT44(iVar73 - (uint)auVar110._14_2_,iVar69 - (uint)auVar110._12_2_);
            *(ulong *)(piVar34 + 4) =
                 CONCAT44(iVar66 - (uint)auVar110._10_2_,iVar64 - (uint)auVar110._8_2_);
            *(ulong *)(piVar5 + 2) =
                 CONCAT44(iVar85 - (uint)auVar88._6_2_,iVar81 - (uint)auVar88._4_2_);
            *(ulong *)piVar5 = CONCAT44(iVar79 - (uint)auVar88._2_2_,iVar76 - (uint)auVar88._0_2_);
            *(long *)(piVar5 + 6) = auVar89._8_8_;
            *(undefined8 *)(piVar5 + 4) = auVar89._0_8_;
          } while (uVar29 < param_3);
        }
      }
      else {
        memset(__s,0,uVar43 * 2);
      }
      if (uVar38 == 0) {
        uVar29 = 1;
      }
      else {
        uVar29 = uVar38 + 1;
        if (param_3 != 0) {
          uVar33 = 0;
          do {
            uVar2 = uVar37;
            if (uVar33 + 8 <= param_3) {
              uVar2 = uVar33;
            }
            lVar32 = (ulong)uVar2 * 2;
            auVar110 = *(undefined1 (*) [16])
                        ((long)__s_00 + lVar32 + (ulong)(((uVar38 + 2) % 3) * param_3) * 2);
            puVar24 = (undefined8 *)((long)__s_00 + lVar32 + (ulong)((uVar29 % 3) * param_3) * 2);
            uVar65 = puVar24[1];
            uVar53 = *puVar24;
            uVar82 = ((undefined8 *)((long)__s + lVar32))[1];
            uVar70 = *(undefined8 *)((long)__s + lVar32);
            uVar33 = uVar2 + 8;
            sVar105 = auVar110._0_2_;
            sVar116 = auVar110._2_2_;
            sVar123 = auVar110._4_2_;
            sVar124 = auVar110._6_2_;
            sVar57 = auVar110._8_2_;
            sVar59 = auVar110._10_2_;
            sVar60 = auVar110._12_2_;
            sVar62 = auVar110._14_2_;
            sVar104 = (short)((ulong)uVar53 >> 0x10);
            sVar122 = (short)((ulong)uVar53 >> 0x20);
            sVar67 = (short)((ulong)uVar53 >> 0x30);
            sVar71 = (short)((ulong)uVar65 >> 0x10);
            sVar72 = (short)((ulong)uVar65 >> 0x20);
            sVar74 = (short)((ulong)uVar65 >> 0x30);
            sVar77 = (short)((ulong)uVar70 >> 0x10);
            sVar78 = (short)((ulong)uVar70 >> 0x20);
            sVar80 = (short)((ulong)uVar70 >> 0x30);
            sVar83 = (short)((ulong)uVar82 >> 0x10);
            sVar84 = (short)((ulong)uVar82 >> 0x20);
            sVar86 = (short)((ulong)uVar82 >> 0x30);
            bVar15 = (short)uVar70 < sVar105 || (short)uVar53 <= sVar105;
            sVar63 = -(ushort)bVar15;
            bVar17 = sVar104 <= sVar116 || sVar77 < sVar116;
            sVar120 = -(ushort)bVar17;
            bVar13 = sVar122 <= sVar123 || sVar78 < sVar123;
            sVar118 = -(ushort)bVar13;
            bVar11 = sVar67 <= sVar124 || sVar80 < sVar124;
            sVar101 = -(ushort)bVar11;
            bVar16 = (short)uVar82 < sVar57 || (short)uVar65 <= sVar57;
            sVar68 = -(ushort)bVar16;
            bVar18 = sVar71 <= sVar59 || sVar83 < sVar59;
            sVar121 = -(ushort)bVar18;
            bVar14 = sVar72 <= sVar60 || sVar84 < sVar60;
            sVar119 = -(ushort)bVar14;
            bVar12 = sVar74 <= sVar62 || sVar86 < sVar62;
            sVar103 = -(ushort)bVar12;
            sVar75 = -(ushort)((sVar105 < (short)uVar70 || sVar105 <= (short)uVar53) && 0 < sVar105)
            ;
            sVar19 = -(ushort)((sVar116 <= sVar104 || sVar116 < sVar77) && 0 < sVar116);
            sVar77 = -(ushort)((sVar123 <= sVar122 || sVar123 < sVar78) && 0 < sVar123);
            sVar67 = -(ushort)((sVar124 <= sVar67 || sVar124 < sVar80) && 0 < sVar124);
            sVar78 = -(ushort)(0 < sVar57 && (sVar57 < (short)uVar82 || sVar57 <= (short)uVar65));
            sVar71 = -(ushort)((sVar59 <= sVar71 || sVar59 < sVar83) && 0 < sVar59);
            sVar122 = -(ushort)((sVar60 <= sVar72 || sVar60 < sVar84) && 0 < sVar60);
            sVar104 = -(ushort)((sVar62 <= sVar74 || sVar62 < sVar86) && 0 < sVar62);
            sVar74 = -(ushort)(-1 < sVar105 && bVar15);
            sVar72 = -(ushort)(-1 < sVar116 && bVar17);
            sVar123 = -(ushort)(-1 < sVar123 && bVar13);
            sVar105 = -(ushort)(-1 < sVar124 && bVar11);
            sVar57 = -(ushort)(-1 < sVar57 && bVar16);
            sVar59 = -(ushort)(-1 < sVar59 && bVar18);
            sVar124 = -(ushort)(-1 < sVar60 && bVar14);
            sVar116 = -(ushort)(-1 < sVar62 && bVar12);
            auVar55._0_8_ =
                 CONCAT17(((byte)((ushort)sVar105 >> 8) | ~(byte)((ushort)sVar101 >> 8)) &
                          ~(byte)((ushort)sVar67 >> 8) & auVar110[7],
                          CONCAT16(((byte)sVar105 | ~(byte)sVar101) & ~(byte)sVar67 & auVar110[6],
                                   CONCAT15(((byte)((ushort)sVar123 >> 8) |
                                            ~(byte)((ushort)sVar118 >> 8)) &
                                            ~(byte)((ushort)sVar77 >> 8) & auVar110[5],
                                            CONCAT14(((byte)sVar123 | ~(byte)sVar118) &
                                                     ~(byte)sVar77 & auVar110[4],
                                                     CONCAT13(((byte)((ushort)sVar72 >> 8) |
                                                              ~(byte)((ushort)sVar120 >> 8)) &
                                                              ~(byte)((ushort)sVar19 >> 8) &
                                                              auVar110[3],
                                                              CONCAT12(((byte)sVar72 |
                                                                       ~(byte)sVar120) &
                                                                       ~(byte)sVar19 & auVar110[2],
                                                                       CONCAT11(((byte)((ushort)
                                                  sVar74 >> 8) | ~(byte)((ushort)sVar63 >> 8)) &
                                                  ~(byte)((ushort)sVar75 >> 8) & auVar110[1],
                                                  ((byte)sVar74 | ~(byte)sVar63) & ~(byte)sVar75 &
                                                  auVar110[0])))))));
            auVar55[8] = ((byte)sVar57 | ~(byte)sVar68) & ~(byte)sVar78 & auVar110[8];
            auVar55[9] = ((byte)((ushort)sVar57 >> 8) | ~(byte)((ushort)sVar68 >> 8)) &
                         ~(byte)((ushort)sVar78 >> 8) & auVar110[9];
            auVar55[10] = ((byte)sVar59 | ~(byte)sVar121) & ~(byte)sVar71 & auVar110[10];
            auVar55[0xb] = ((byte)((ushort)sVar59 >> 8) | ~(byte)((ushort)sVar121 >> 8)) &
                           ~(byte)((ushort)sVar71 >> 8) & auVar110[0xb];
            auVar55[0xc] = ((byte)sVar124 | ~(byte)sVar119) & ~(byte)sVar122 & auVar110[0xc];
            auVar55[0xd] = ((byte)((ushort)sVar124 >> 8) | ~(byte)((ushort)sVar119 >> 8)) &
                           ~(byte)((ushort)sVar122 >> 8) & auVar110[0xd];
            auVar55[0xe] = ((byte)sVar116 | ~(byte)sVar103) & ~(byte)sVar104 & auVar110[0xe];
            auVar55[0xf] = ((byte)((ushort)sVar116 >> 8) | ~(byte)((ushort)sVar103 >> 8)) &
                           ~(byte)((ushort)sVar104 >> 8) & auVar110[0xf];
            puVar24 = (undefined8 *)((long)param_5 + lVar32 + (ulong)((iVar42 + -1) * param_3) * 2);
            puVar24[1] = auVar55._8_8_;
            *puVar24 = auVar55._0_8_;
          } while (uVar33 < param_3);
        }
      }
      uVar38 = uVar29;
      uVar28 = uVar28 + 1;
      uVar29 = *(uint *)(param_1 + 8);
      uVar26 = (ulong)uVar29;
      uVar33 = param_4 - uVar29;
      local_68 = local_68 + param_6;
    } while (uVar28 < uVar33 + 1);
  }
  memset((void *)((long)param_5 + (ulong)(uVar33 * param_3) * 2),0,(ulong)(uVar29 * param_3) << 1);
  if (local_100 != (void *)0x0) {
    free(local_100);
  }
  if (local_f8 != (void *)0x0) {
    free(local_f8);
  }
  if (local_f0 != (void *)0x0) {
    free(local_f0);
  }
  return 1;
code_r0x017482d8:
  uVar53 = *(undefined8 *)(lVar35 + (ulong)uVar33);
  lVar21 = (ulong)uVar33 * 2;
  puVar24 = (undefined8 *)((long)__s_02 + lVar21);
  uVar70 = puVar24[1];
  uVar65 = *puVar24;
  puVar24 = (undefined8 *)((long)__s_01 + (ulong)uVar33 * 4);
  puVar1 = (undefined8 *)((long)__s_02 + lVar21);
  puVar1[1] = CONCAT26((short)((ulong)uVar70 >> 0x30) + (ushort)(byte)((ulong)uVar53 >> 0x38),
                       CONCAT24((short)((ulong)uVar70 >> 0x20) +
                                (ushort)(byte)((ulong)uVar53 >> 0x30),
                                CONCAT22((short)((ulong)uVar70 >> 0x10) +
                                         (ushort)(byte)((ulong)uVar53 >> 0x28),
                                         (short)uVar70 + (ushort)(byte)((ulong)uVar53 >> 0x20))));
  *puVar1 = CONCAT26((short)((ulong)uVar65 >> 0x30) + (ushort)(byte)((ulong)uVar53 >> 0x18),
                     CONCAT24((short)((ulong)uVar65 >> 0x20) + (ushort)(byte)((ulong)uVar53 >> 0x10)
                              ,CONCAT22((short)((ulong)uVar65 >> 0x10) +
                                        (ushort)(byte)((ulong)uVar53 >> 8),
                                        (short)uVar65 + (ushort)(byte)uVar53)));
  auVar110 = NEON_umull(uVar53,uVar53,1);
  auVar88._0_8_ =
       CONCAT44((int)((ulong)puVar24[2] >> 0x20) + (uint)auVar110._10_2_,
                (int)puVar24[2] + (uint)auVar110._8_2_);
  auVar88._8_4_ = (int)puVar24[3] + (uint)auVar110._12_2_;
  auVar88._12_4_ = (int)((ulong)puVar24[3] >> 0x20) + (uint)auVar110._14_2_;
  puVar24[1] = CONCAT44((int)((ulong)puVar24[1] >> 0x20) + (uint)auVar110._6_2_,
                        (int)puVar24[1] + (uint)auVar110._4_2_);
  *puVar24 = CONCAT44((int)((ulong)*puVar24 >> 0x20) + (uint)auVar110._2_2_,
                      (int)*puVar24 + (uint)auVar110._0_2_);
  puVar24[3] = auVar88._8_8_;
  puVar24[2] = auVar88._0_8_;
  uVar33 = uVar37;
  if (param_3 <= uVar37) goto LAB_01748238;
  goto LAB_017482cc;
code_r0x0174826c:
  auVar110 = *(undefined1 (*) [16])(lVar35 + (ulong)uVar33);
  puVar24 = (undefined8 *)((long)__s_02 + (ulong)uVar33 * 2);
  uVar65 = puVar24[1];
  uVar53 = *puVar24;
  uVar82 = puVar24[3];
  uVar70 = puVar24[2];
  puVar1 = (undefined8 *)((long)__s_01 + (ulong)uVar33 * 4);
  auVar88 = NEON_umull(auVar110._0_8_,auVar110._0_8_,1);
  bVar44 = auVar110[8];
  bVar45 = auVar110[9];
  bVar46 = auVar110[10];
  bVar47 = auVar110[0xb];
  bVar48 = auVar110[0xc];
  bVar49 = auVar110[0xd];
  bVar50 = auVar110[0xe];
  bVar51 = auVar110[0xf];
  puVar24[1] = CONCAT26((short)((ulong)uVar65 >> 0x30) + (ushort)auVar110[7],
                        CONCAT24((short)((ulong)uVar65 >> 0x20) + (ushort)auVar110[6],
                                 CONCAT22((short)((ulong)uVar65 >> 0x10) + (ushort)auVar110[5],
                                          (short)uVar65 + (ushort)auVar110[4])));
  *puVar24 = CONCAT26((short)((ulong)uVar53 >> 0x30) + (ushort)auVar110[3],
                      CONCAT24((short)((ulong)uVar53 >> 0x20) + (ushort)auVar110[2],
                               CONCAT22((short)((ulong)uVar53 >> 0x10) + (ushort)auVar110[1],
                                        (short)uVar53 + (ushort)auVar110[0])));
  puVar24[3] = CONCAT26((short)((ulong)uVar82 >> 0x30) + (ushort)bVar51,
                        CONCAT24((short)((ulong)uVar82 >> 0x20) + (ushort)bVar50,
                                 CONCAT22((short)((ulong)uVar82 >> 0x10) + (ushort)bVar49,
                                          (short)uVar82 + (ushort)bVar48)));
  puVar24[2] = CONCAT26((short)((ulong)uVar70 >> 0x30) + (ushort)bVar47,
                        CONCAT24((short)((ulong)uVar70 >> 0x20) + (ushort)bVar46,
                                 CONCAT22((short)((ulong)uVar70 >> 0x10) + (ushort)bVar45,
                                          (short)uVar70 + (ushort)bVar44)));
  auVar128._0_8_ =
       CONCAT44((int)((ulong)puVar1[4] >> 0x20) + (uint)(ushort)((ushort)bVar45 * (ushort)bVar45),
                (int)puVar1[4] + (uint)(ushort)((ushort)bVar44 * (ushort)bVar44));
  auVar128._8_4_ = (int)puVar1[5] + (uint)(ushort)((ushort)bVar46 * (ushort)bVar46);
  auVar128._12_4_ =
       (int)((ulong)puVar1[5] >> 0x20) + (uint)(ushort)((ushort)bVar47 * (ushort)bVar47);
  auVar110._0_8_ =
       CONCAT44((int)((ulong)puVar1[6] >> 0x20) + (uint)(ushort)((ushort)bVar49 * (ushort)bVar49),
                (int)puVar1[6] + (uint)(ushort)((ushort)bVar48 * (ushort)bVar48));
  auVar110._8_4_ = (int)puVar1[7] + (uint)(ushort)((ushort)bVar50 * (ushort)bVar50);
  auVar110._12_4_ =
       (int)((ulong)puVar1[7] >> 0x20) + (uint)(ushort)((ushort)bVar51 * (ushort)bVar51);
  puVar1[1] = CONCAT44((int)((ulong)puVar1[1] >> 0x20) + (uint)auVar88._6_2_,
                       (int)puVar1[1] + (uint)auVar88._4_2_);
  *puVar1 = CONCAT44((int)((ulong)*puVar1 >> 0x20) + (uint)auVar88._2_2_,
                     (int)*puVar1 + (uint)auVar88._0_2_);
  puVar1[3] = CONCAT44((int)((ulong)puVar1[3] >> 0x20) + (uint)auVar88._14_2_,
                       (int)puVar1[3] + (uint)auVar88._12_2_);
  puVar1[2] = CONCAT44((int)((ulong)puVar1[2] >> 0x20) + (uint)auVar88._10_2_,
                       (int)puVar1[2] + (uint)auVar88._8_2_);
  puVar1[5] = auVar128._8_8_;
  puVar1[4] = auVar128._0_8_;
  puVar1[7] = auVar110._8_8_;
  puVar1[6] = auVar110._0_8_;
  uVar33 = uVar37;
  if (param_3 <= uVar37) goto LAB_01748238;
  goto LAB_01748260;
code_r0x0174858c:
  uVar53 = *(undefined8 *)(lVar35 + (ulong)uVar37);
  lVar21 = (ulong)uVar37 * 2;
  puVar24 = (undefined8 *)((long)__s_02 + lVar21 + (ulong)param_3 * 2);
  uVar70 = puVar24[1];
  uVar65 = *puVar24;
  puVar24 = (undefined8 *)((long)__s_01 + (ulong)uVar37 * 4 + uVar43 * 4);
  puVar1 = (undefined8 *)((long)__s_02 + lVar21 + (ulong)param_3 * 2);
  puVar1[1] = CONCAT26((short)((ulong)uVar70 >> 0x30) + (ushort)(byte)((ulong)uVar53 >> 0x38),
                       CONCAT24((short)((ulong)uVar70 >> 0x20) +
                                (ushort)(byte)((ulong)uVar53 >> 0x30),
                                CONCAT22((short)((ulong)uVar70 >> 0x10) +
                                         (ushort)(byte)((ulong)uVar53 >> 0x28),
                                         (short)uVar70 + (ushort)(byte)((ulong)uVar53 >> 0x20))));
  *puVar1 = CONCAT26((short)((ulong)uVar65 >> 0x30) + (ushort)(byte)((ulong)uVar53 >> 0x18),
                     CONCAT24((short)((ulong)uVar65 >> 0x20) + (ushort)(byte)((ulong)uVar53 >> 0x10)
                              ,CONCAT22((short)((ulong)uVar65 >> 0x10) +
                                        (ushort)(byte)((ulong)uVar53 >> 8),
                                        (short)uVar65 + (ushort)(byte)uVar53)));
  auVar110 = NEON_umull(uVar53,uVar53,1);
  auVar126._0_8_ =
       CONCAT44((int)((ulong)puVar24[2] >> 0x20) + (uint)auVar110._10_2_,
                (int)puVar24[2] + (uint)auVar110._8_2_);
  auVar126._8_4_ = (int)puVar24[3] + (uint)auVar110._12_2_;
  auVar126._12_4_ = (int)((ulong)puVar24[3] >> 0x20) + (uint)auVar110._14_2_;
  puVar24[1] = CONCAT44((int)((ulong)puVar24[1] >> 0x20) + (uint)auVar110._6_2_,
                        (int)puVar24[1] + (uint)auVar110._4_2_);
  *puVar24 = CONCAT44((int)((ulong)*puVar24 >> 0x20) + (uint)auVar110._2_2_,
                      (int)*puVar24 + (uint)auVar110._0_2_);
  puVar24[3] = auVar126._8_8_;
  puVar24[2] = auVar126._0_8_;
  uVar37 = uVar2;
  if (param_3 <= uVar2) goto LAB_017484ec;
  goto LAB_01748580;
code_r0x01748520:
  auVar110 = *(undefined1 (*) [16])(lVar35 + (ulong)uVar37);
  puVar24 = (undefined8 *)((long)__s_02 + (ulong)uVar37 * 2 + (ulong)param_3 * 2);
  uVar65 = puVar24[1];
  uVar53 = *puVar24;
  uVar82 = puVar24[3];
  uVar70 = puVar24[2];
  puVar1 = (undefined8 *)((long)__s_01 + (ulong)uVar37 * 4 + uVar43 * 4);
  auVar88 = NEON_umull(auVar110._0_8_,auVar110._0_8_,1);
  bVar44 = auVar110[8];
  bVar45 = auVar110[9];
  bVar46 = auVar110[10];
  bVar47 = auVar110[0xb];
  bVar48 = auVar110[0xc];
  bVar49 = auVar110[0xd];
  bVar50 = auVar110[0xe];
  bVar51 = auVar110[0xf];
  puVar24[1] = CONCAT26((short)((ulong)uVar65 >> 0x30) + (ushort)auVar110[7],
                        CONCAT24((short)((ulong)uVar65 >> 0x20) + (ushort)auVar110[6],
                                 CONCAT22((short)((ulong)uVar65 >> 0x10) + (ushort)auVar110[5],
                                          (short)uVar65 + (ushort)auVar110[4])));
  *puVar24 = CONCAT26((short)((ulong)uVar53 >> 0x30) + (ushort)auVar110[3],
                      CONCAT24((short)((ulong)uVar53 >> 0x20) + (ushort)auVar110[2],
                               CONCAT22((short)((ulong)uVar53 >> 0x10) + (ushort)auVar110[1],
                                        (short)uVar53 + (ushort)auVar110[0])));
  puVar24[3] = CONCAT26((short)((ulong)uVar82 >> 0x30) + (ushort)bVar51,
                        CONCAT24((short)((ulong)uVar82 >> 0x20) + (ushort)bVar50,
                                 CONCAT22((short)((ulong)uVar82 >> 0x10) + (ushort)bVar49,
                                          (short)uVar82 + (ushort)bVar48)));
  puVar24[2] = CONCAT26((short)((ulong)uVar70 >> 0x30) + (ushort)bVar47,
                        CONCAT24((short)((ulong)uVar70 >> 0x20) + (ushort)bVar46,
                                 CONCAT22((short)((ulong)uVar70 >> 0x10) + (ushort)bVar45,
                                          (short)uVar70 + (ushort)bVar44)));
  auVar129._0_8_ =
       CONCAT44((int)((ulong)puVar1[4] >> 0x20) + (uint)(ushort)((ushort)bVar45 * (ushort)bVar45),
                (int)puVar1[4] + (uint)(ushort)((ushort)bVar44 * (ushort)bVar44));
  auVar129._8_4_ = (int)puVar1[5] + (uint)(ushort)((ushort)bVar46 * (ushort)bVar46);
  auVar129._12_4_ =
       (int)((ulong)puVar1[5] >> 0x20) + (uint)(ushort)((ushort)bVar47 * (ushort)bVar47);
  auVar127._0_8_ =
       CONCAT44((int)((ulong)puVar1[6] >> 0x20) + (uint)(ushort)((ushort)bVar49 * (ushort)bVar49),
                (int)puVar1[6] + (uint)(ushort)((ushort)bVar48 * (ushort)bVar48));
  auVar127._8_4_ = (int)puVar1[7] + (uint)(ushort)((ushort)bVar50 * (ushort)bVar50);
  auVar127._12_4_ =
       (int)((ulong)puVar1[7] >> 0x20) + (uint)(ushort)((ushort)bVar51 * (ushort)bVar51);
  puVar1[1] = CONCAT44((int)((ulong)puVar1[1] >> 0x20) + (uint)auVar88._6_2_,
                       (int)puVar1[1] + (uint)auVar88._4_2_);
  *puVar1 = CONCAT44((int)((ulong)*puVar1 >> 0x20) + (uint)auVar88._2_2_,
                     (int)*puVar1 + (uint)auVar88._0_2_);
  puVar1[3] = CONCAT44((int)((ulong)puVar1[3] >> 0x20) + (uint)auVar88._14_2_,
                       (int)puVar1[3] + (uint)auVar88._12_2_);
  puVar1[2] = CONCAT44((int)((ulong)puVar1[2] >> 0x20) + (uint)auVar88._10_2_,
                       (int)puVar1[2] + (uint)auVar88._8_2_);
  puVar1[5] = auVar129._8_8_;
  puVar1[4] = auVar129._0_8_;
  puVar1[7] = auVar127._8_8_;
  puVar1[6] = auVar127._0_8_;
  uVar37 = uVar2;
  if (param_3 <= uVar2) goto LAB_017484ec;
  goto LAB_01748514;
}


// ==== 01748bf8  FUN_01748bf8  size=40

bool FUN_01748bf8(long param_1,uint param_2,uint param_3)

{
  if (7 < param_2) {
    return (*(int *)(param_1 + 8) << 1 | 1U) <= param_3;
  }
  return false;
}


// ==== 01748c44  FUN_01748c44  size=568

void FUN_01748c44(long param_1,undefined8 *param_2,uint param_3,int param_4,long param_5,int param_6
                 )

{
  ulong *puVar1;
  undefined8 *puVar2;
  uint3 uVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  ulong *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong *puVar13;
  uint uVar14;
  int iVar15;
  undefined8 uVar16;
  ulong uVar17;
  ulong uVar18;
  void *local_68;
  
  uVar14 = *(uint *)(param_1 + 8);
  if (((uVar14 < 3) || (uVar6 = (param_3 - uVar14) + 1, uVar6 == 0)) ||
     (local_68 = malloc((ulong)uVar6 * 2 + 2), local_68 == (void *)0x0)) {
    local_68 = (void *)0x0;
    puVar13 = (ulong *)0x0;
  }
  else {
    puVar13 = (ulong *)((long)local_68 + ((ulong)local_68 & 1));
  }
  if (param_4 != 0) {
    uVar5 = (ulong)(param_6 + param_3);
    if (puVar13 != (ulong *)0x0) {
      iVar15 = 0;
      uVar6 = param_3 - uVar14;
      if (0xfffffffe < uVar6) goto LAB_01748d94;
      do {
        uVar4 = uVar6 + 1;
        if (uVar14 < 2) {
          uVar14 = 0;
          puVar9 = param_2;
          puVar8 = puVar13;
          do {
            uVar10 = (ulong)((7 - uVar6) + uVar14);
            uVar14 = uVar14 + 8;
            puVar2 = (undefined8 *)((long)puVar9 - uVar10);
            if (uVar14 <= uVar4) {
              puVar2 = puVar9;
            }
            puVar9 = puVar2 + 1;
            uVar16 = *puVar2;
            puVar1 = (ulong *)((long)puVar8 + uVar10 * -2);
            if (uVar14 <= uVar4) {
              puVar1 = puVar8;
            }
            puVar8 = puVar1 + 2;
            puVar1[1] = (ulong)CONCAT16((char)((ulong)uVar16 >> 0x38),
                                        (uint6)CONCAT14((char)((ulong)uVar16 >> 0x30),
                                                        (uint)CONCAT12((char)((ulong)uVar16 >> 0x28)
                                                                       ,(ushort)(byte)((ulong)uVar16
                                                                                      >> 0x20))));
            *puVar1 = (ulong)CONCAT16((char)((ulong)uVar16 >> 0x18),
                                      (uint6)CONCAT14((char)((ulong)uVar16 >> 0x10),
                                                      (uint)(CONCAT12((char)((ulong)uVar16 >> 8),
                                                                      (short)uVar16) & 0xff00ff)));
          } while (uVar14 < uVar4);
        }
        else {
          uVar7 = 0;
          puVar8 = puVar13;
          puVar9 = param_2;
          do {
            uVar10 = (ulong)(uVar7 + (7 - uVar6));
            uVar7 = uVar7 + 8;
            puVar2 = (undefined8 *)((long)puVar9 - uVar10);
            if (uVar7 <= uVar4) {
              puVar2 = puVar9;
            }
            uVar16 = *puVar2;
            uVar17 = (ulong)CONCAT16((char)((ulong)uVar16 >> 0x18),
                                     (uint6)CONCAT14((char)((ulong)uVar16 >> 0x10),
                                                     (uint)(CONCAT12((char)((ulong)uVar16 >> 8),
                                                                     (short)uVar16) & 0xff00ff)));
            uVar18 = (ulong)CONCAT16((char)((ulong)uVar16 >> 0x38),
                                     (uint6)CONCAT14((char)((ulong)uVar16 >> 0x30),
                                                     (uint)CONCAT12((char)((ulong)uVar16 >> 0x28),
                                                                    (ushort)(byte)((ulong)uVar16 >>
                                                                                  0x20))));
            lVar11 = (ulong)uVar14 - 1;
            puVar9 = puVar2;
            do {
              puVar9 = (undefined8 *)((long)puVar9 + 1);
              uVar16 = *puVar9;
              lVar11 = lVar11 + -1;
              uVar3 = CONCAT12((char)((ulong)uVar16 >> 8),(short)uVar16) & 0xff00ff;
              uVar17 = CONCAT26((short)(uVar17 >> 0x30) + (ushort)(byte)((ulong)uVar16 >> 0x18),
                                CONCAT24((short)(uVar17 >> 0x20) +
                                         (ushort)(byte)((ulong)uVar16 >> 0x10),
                                         CONCAT22((short)(uVar17 >> 0x10) +
                                                  (ushort)(byte)(uVar3 >> 0x10),
                                                  (short)uVar17 + (short)uVar3)));
              uVar18 = CONCAT26((short)(uVar18 >> 0x30) + (ushort)(byte)((ulong)uVar16 >> 0x38),
                                CONCAT24((short)(uVar18 >> 0x20) +
                                         (ushort)(byte)((ulong)uVar16 >> 0x30),
                                         CONCAT22((short)(uVar18 >> 0x10) +
                                                  (ushort)(byte)((ulong)uVar16 >> 0x28),
                                                  (short)uVar18 +
                                                  (ushort)(byte)((ulong)uVar16 >> 0x20))));
            } while (lVar11 != 0);
            puVar1 = (ulong *)((long)puVar8 + uVar10 * -2);
            if (uVar7 <= uVar4) {
              puVar1 = puVar8;
            }
            puVar8 = puVar1 + 2;
            puVar1[1] = uVar18;
            *puVar1 = uVar17;
            puVar9 = puVar2 + 1;
          } while (uVar7 < uVar4);
        }
LAB_01748d94:
        do {
          FUN_01748e7c(param_2,param_3,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 8),
                       puVar13,param_5);
          iVar15 = iVar15 + 1;
          if (iVar15 == param_4) goto LAB_01748e34;
          uVar14 = *(uint *)(param_1 + 8);
          param_5 = param_5 + (ulong)param_3 * 2;
          param_2 = (undefined8 *)((long)param_2 + uVar5);
          uVar6 = param_3 - uVar14;
        } while (uVar6 == 0xffffffff);
      } while( true );
    }
    FUN_01748e7c(param_2,param_3,*(undefined4 *)(param_1 + 0x10),uVar14,0,param_5);
    param_4 = param_4 + -1;
    if (param_4 != 0) {
      lVar11 = (long)param_2 + uVar5;
      lVar12 = (ulong)param_3 * 2;
      param_5 = param_5 + lVar12;
      do {
        FUN_01748e7c(lVar11,param_3,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 8),0,
                     param_5);
        param_4 = param_4 + -1;
        lVar11 = lVar11 + uVar5;
        param_5 = param_5 + lVar12;
      } while (param_4 != 0);
    }
  }
LAB_01748e34:
  if (local_68 != (void *)0x0) {
    free(local_68);
    return;
  }
  return;
}


// ==== 01748e7c  FUN_01748e7c  size=556

void FUN_01748e7c(undefined8 *param_1,uint param_2,ulong param_3,uint param_4,undefined8 *param_5,
                 void *param_6)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  undefined8 *puVar18;
  bool bVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  uint uVar22;
  ulong uVar23;
  undefined8 *puVar24;
  ulong uVar25;
  uint uVar26;
  short sVar27;
  undefined8 uVar28;
  short sVar29;
  short sVar30;
  short sVar32;
  short sVar33;
  undefined8 uVar31;
  short sVar34;
  short sVar35;
  short sVar36;
  short sVar37;
  short sVar38;
  short sVar39;
  short sVar42;
  undefined8 uVar40;
  undefined8 uVar41;
  short sVar43;
  short sVar44;
  short sVar46;
  short sVar47;
  undefined8 uVar45;
  short sVar48;
  short sVar51;
  short sVar52;
  undefined8 uVar49;
  undefined8 uVar50;
  short sVar53;
  short sVar55;
  short sVar56;
  undefined8 uVar54;
  short sVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  
  uVar26 = (uint)(param_3 >> 1) & 0x7fffffff;
  uVar1 = uVar26 + param_4;
  uVar3 = param_2 + uVar1 * -2;
  memset(param_6,0,(ulong)uVar1 * 2);
  puVar20 = (undefined8 *)((long)param_6 + (ulong)uVar1 * 2);
  uVar25 = (ulong)param_4;
  puVar21 = (undefined8 *)((long)param_1 + (param_3 & 0xffffffff) + uVar25);
  if (param_4 == 1) {
    if (uVar3 != 0) {
      uVar22 = 8;
      do {
        uVar23 = (ulong)((uVar1 * 2 - param_2) + uVar22);
        bVar19 = uVar22 < uVar3;
        puVar24 = (undefined8 *)((long)param_1 - uVar23);
        puVar18 = (undefined8 *)((long)puVar21 - uVar23);
        if (uVar22 <= uVar3) {
          puVar24 = param_1;
          puVar18 = puVar21;
        }
        param_1 = puVar24 + 1;
        uVar28 = *puVar24;
        puVar21 = puVar18 + 1;
        uVar31 = *puVar18;
        puVar24 = (undefined8 *)((long)puVar20 + uVar23 * -2);
        if (uVar22 <= uVar3) {
          puVar24 = puVar20;
        }
        uVar22 = uVar22 + 8;
        puVar20 = puVar24 + 2;
        puVar24[1] = CONCAT26((ushort)(byte)((ulong)uVar28 >> 0x38) -
                              (ushort)(byte)((ulong)uVar31 >> 0x38),
                              CONCAT24((ushort)(byte)((ulong)uVar28 >> 0x30) -
                                       (ushort)(byte)((ulong)uVar31 >> 0x30),
                                       CONCAT22((ushort)(byte)((ulong)uVar28 >> 0x28) -
                                                (ushort)(byte)((ulong)uVar31 >> 0x28),
                                                (ushort)(byte)((ulong)uVar28 >> 0x20) -
                                                (ushort)(byte)((ulong)uVar31 >> 0x20))));
        *puVar24 = CONCAT26((ushort)(byte)((ulong)uVar28 >> 0x18) -
                            (ushort)(byte)((ulong)uVar31 >> 0x18),
                            CONCAT24((ushort)(byte)((ulong)uVar28 >> 0x10) -
                                     (ushort)(byte)((ulong)uVar31 >> 0x10),
                                     CONCAT22((ushort)(byte)((ulong)uVar28 >> 8) -
                                              (ushort)(byte)((ulong)uVar31 >> 8),
                                              (ushort)(byte)uVar28 - (ushort)(byte)uVar31)));
      } while (bVar19);
    }
  }
  else if (param_4 == 2) {
    if (uVar3 != 0) {
      uVar22 = 8;
      do {
        uVar23 = (ulong)((uVar1 * 2 - param_2) + uVar22);
        bVar19 = uVar22 < uVar3;
        puVar24 = (undefined8 *)((long)puVar21 - uVar23);
        puVar18 = (undefined8 *)((long)param_1 - uVar23);
        if (uVar22 <= uVar3) {
          puVar24 = puVar21;
          puVar18 = param_1;
        }
        uVar28 = *puVar18;
        uVar31 = *(undefined8 *)((long)puVar18 + 1);
        uVar40 = *puVar24;
        uVar49 = *(undefined8 *)((long)puVar24 + 1);
        puVar2 = (undefined8 *)((long)puVar20 + uVar23 * -2);
        if (uVar22 <= uVar3) {
          puVar2 = puVar20;
        }
        param_1 = puVar18 + 1;
        puVar21 = puVar24 + 1;
        puVar20 = puVar2 + 2;
        puVar2[1] = CONCAT26((((ushort)(byte)((ulong)uVar31 >> 0x38) +
                              (ushort)(byte)((ulong)uVar28 >> 0x38)) -
                             (ushort)(byte)((ulong)uVar40 >> 0x38)) -
                             (ushort)(byte)((ulong)uVar49 >> 0x38),
                             CONCAT24((((ushort)(byte)((ulong)uVar31 >> 0x30) +
                                       (ushort)(byte)((ulong)uVar28 >> 0x30)) -
                                      (ushort)(byte)((ulong)uVar40 >> 0x30)) -
                                      (ushort)(byte)((ulong)uVar49 >> 0x30),
                                      CONCAT22((((ushort)(byte)((ulong)uVar31 >> 0x28) +
                                                (ushort)(byte)((ulong)uVar28 >> 0x28)) -
                                               (ushort)(byte)((ulong)uVar40 >> 0x28)) -
                                               (ushort)(byte)((ulong)uVar49 >> 0x28),
                                               (((ushort)(byte)((ulong)uVar31 >> 0x20) +
                                                (ushort)(byte)((ulong)uVar28 >> 0x20)) -
                                               (ushort)(byte)((ulong)uVar40 >> 0x20)) -
                                               (ushort)(byte)((ulong)uVar49 >> 0x20))));
        *puVar2 = CONCAT26((((ushort)(byte)((ulong)uVar31 >> 0x18) +
                            (ushort)(byte)((ulong)uVar28 >> 0x18)) -
                           (ushort)(byte)((ulong)uVar40 >> 0x18)) -
                           (ushort)(byte)((ulong)uVar49 >> 0x18),
                           CONCAT24((((ushort)(byte)((ulong)uVar31 >> 0x10) +
                                     (ushort)(byte)((ulong)uVar28 >> 0x10)) -
                                    (ushort)(byte)((ulong)uVar40 >> 0x10)) -
                                    (ushort)(byte)((ulong)uVar49 >> 0x10),
                                    CONCAT22((((ushort)(byte)((ulong)uVar31 >> 8) +
                                              (ushort)(byte)((ulong)uVar28 >> 8)) -
                                             (ushort)(byte)((ulong)uVar40 >> 8)) -
                                             (ushort)(byte)((ulong)uVar49 >> 8),
                                             (((ushort)(byte)uVar31 + (ushort)(byte)uVar28) -
                                             (ushort)(byte)uVar40) - (ushort)(byte)uVar49)));
        uVar22 = uVar22 + 8;
      } while (bVar19);
    }
  }
  else if (uVar3 != 0) {
    puVar21 = (undefined8 *)((long)param_5 + (param_3 & 0xffffffff) * 2 + uVar25 * 2);
    uVar22 = 8;
    do {
      uVar23 = (ulong)((uVar1 * 2 - param_2) + uVar22);
      bVar19 = uVar22 < uVar3;
      puVar24 = (undefined8 *)((long)param_5 + uVar23 * -2);
      puVar18 = (undefined8 *)((long)puVar21 + uVar23 * -2);
      if (uVar22 <= uVar3) {
        puVar24 = param_5;
        puVar18 = puVar21;
      }
      param_5 = puVar24 + 2;
      uVar31 = puVar24[1];
      uVar28 = *puVar24;
      puVar21 = puVar18 + 2;
      uVar49 = puVar18[1];
      uVar40 = *puVar18;
      puVar24 = (undefined8 *)((long)puVar20 + uVar23 * -2);
      if (uVar22 <= uVar3) {
        puVar24 = puVar20;
      }
      uVar22 = uVar22 + 8;
      puVar20 = puVar24 + 2;
      puVar24[1] = CONCAT26((short)((ulong)uVar31 >> 0x30) - (short)((ulong)uVar49 >> 0x30),
                            CONCAT24((short)((ulong)uVar31 >> 0x20) - (short)((ulong)uVar49 >> 0x20)
                                     ,CONCAT22((short)((ulong)uVar31 >> 0x10) -
                                               (short)((ulong)uVar49 >> 0x10),
                                               (short)uVar31 - (short)uVar49)));
      *puVar24 = CONCAT26((short)((ulong)uVar28 >> 0x30) - (short)((ulong)uVar40 >> 0x30),
                          CONCAT24((short)((ulong)uVar28 >> 0x20) - (short)((ulong)uVar40 >> 0x20),
                                   CONCAT22((short)((ulong)uVar28 >> 0x10) -
                                            (short)((ulong)uVar40 >> 0x10),
                                            (short)uVar28 - (short)uVar40)));
    } while (bVar19);
  }
  memset(puVar20,0,(long)param_6 + ((ulong)param_2 * 2 - (long)puVar20));
  puVar21 = (undefined8 *)((long)param_6 + (ulong)uVar26 * 2 + uVar25 * 2);
  uVar31 = puVar21[1];
  uVar28 = *puVar21;
  if (uVar3 != 0) {
    uVar26 = 8;
    puVar20 = puVar21;
    puVar24 = puVar21;
    do {
      bVar19 = uVar26 < uVar3;
      puVar21 = (undefined8 *)((long)puVar20 + (ulong)((uVar1 * 2 - param_2) + uVar26) * -2);
      if (uVar26 <= uVar3) {
        puVar21 = puVar20;
      }
      uVar49 = *(undefined8 *)((long)puVar21 + 6);
      uVar40 = *(undefined8 *)((long)puVar21 + -2);
      uVar45 = puVar21[1];
      uVar41 = *puVar21;
      uVar54 = *(undefined8 *)((long)puVar21 + 10);
      uVar50 = *(undefined8 *)((long)puVar21 + 2);
      puVar24[1] = uVar31;
      *puVar24 = uVar28;
      puVar20 = puVar21 + 2;
      sVar39 = (short)uVar41;
      sVar42 = (short)((ulong)uVar41 >> 0x10);
      sVar29 = (short)((ulong)uVar41 >> 0x20);
      sVar43 = (short)((ulong)uVar41 >> 0x30);
      sVar44 = (short)uVar45;
      sVar46 = (short)((ulong)uVar45 >> 0x10);
      sVar47 = (short)((ulong)uVar45 >> 0x20);
      sVar48 = (short)((ulong)uVar45 >> 0x30);
      sVar32 = (short)((ulong)uVar40 >> 0x10);
      sVar33 = (short)((ulong)uVar40 >> 0x20);
      sVar34 = (short)((ulong)uVar40 >> 0x30);
      sVar36 = (short)((ulong)uVar49 >> 0x10);
      sVar37 = (short)((ulong)uVar49 >> 0x20);
      sVar38 = (short)((ulong)uVar49 >> 0x30);
      sVar51 = (short)((ulong)uVar50 >> 0x10);
      sVar52 = (short)((ulong)uVar50 >> 0x20);
      sVar53 = (short)((ulong)uVar50 >> 0x30);
      sVar55 = (short)((ulong)uVar54 >> 0x10);
      sVar56 = (short)((ulong)uVar54 >> 0x20);
      sVar57 = (short)((ulong)uVar54 >> 0x30);
      sVar30 = -(ushort)(sVar39 <= (short)uVar50 && sVar39 < (short)uVar40);
      sVar16 = -(ushort)(sVar42 < sVar32 && sVar42 <= sVar51);
      sVar14 = -(ushort)(sVar29 < sVar33 && sVar29 <= sVar52);
      sVar12 = -(ushort)(sVar43 < sVar34 && sVar43 <= sVar53);
      sVar35 = -(ushort)(sVar44 <= (short)uVar54 && sVar44 < (short)uVar49);
      sVar17 = -(ushort)(sVar46 < sVar36 && sVar46 <= sVar55);
      sVar15 = -(ushort)(sVar47 < sVar37 && sVar47 <= sVar56);
      sVar13 = -(ushort)(sVar48 < sVar38 && sVar48 <= sVar57);
      sVar27 = -(ushort)((short)uVar50 <= sVar39 && ((short)uVar40 < sVar39 && 0 < sVar39));
      sVar42 = -(ushort)((0 < sVar42 && sVar32 < sVar42) && sVar51 <= sVar42);
      sVar39 = -(ushort)((0 < sVar29 && sVar33 < sVar29) && sVar52 <= sVar29);
      sVar32 = -(ushort)((0 < sVar43 && sVar34 < sVar43) && sVar53 <= sVar43);
      sVar29 = -(ushort)((short)uVar54 <= sVar44 && ((short)uVar49 < sVar44 && 0 < sVar44));
      sVar36 = -(ushort)((0 < sVar46 && sVar36 < sVar46) && sVar55 <= sVar46);
      sVar34 = -(ushort)((0 < sVar47 && sVar37 < sVar47) && sVar56 <= sVar47);
      sVar33 = -(ushort)((0 < sVar48 && sVar38 < sVar48) && sVar57 <= sVar48);
      bVar4 = (byte)((ulong)uVar41 >> 8);
      bVar58 = (char)bVar4 >> 7;
      bVar5 = (byte)((ulong)uVar41 >> 0x18);
      bVar59 = (char)bVar5 >> 7;
      bVar6 = (byte)((ulong)uVar41 >> 0x28);
      bVar60 = (char)bVar6 >> 7;
      bVar7 = (byte)((ulong)uVar41 >> 0x38);
      bVar61 = (char)bVar7 >> 7;
      bVar8 = (byte)((ulong)uVar45 >> 8);
      bVar62 = (char)bVar8 >> 7;
      bVar9 = (byte)((ulong)uVar45 >> 0x18);
      bVar63 = (char)bVar9 >> 7;
      bVar10 = (byte)((ulong)uVar45 >> 0x28);
      bVar64 = (char)bVar10 >> 7;
      bVar11 = (byte)((ulong)uVar45 >> 0x38);
      bVar65 = (char)bVar11 >> 7;
      uVar28 = CONCAT17((bVar61 & (byte)((ushort)sVar12 >> 8) | (byte)((ushort)sVar32 >> 8)) & bVar7
                        ,CONCAT16((bVar61 & (byte)sVar12 | (byte)sVar32) &
                                  (byte)((ulong)uVar41 >> 0x30),
                                  CONCAT15((bVar60 & (byte)((ushort)sVar14 >> 8) |
                                           (byte)((ushort)sVar39 >> 8)) & bVar6,
                                           CONCAT14((bVar60 & (byte)sVar14 | (byte)sVar39) &
                                                    (byte)((ulong)uVar41 >> 0x20),
                                                    CONCAT13((bVar59 & (byte)((ushort)sVar16 >> 8) |
                                                             (byte)((ushort)sVar42 >> 8)) & bVar5,
                                                             CONCAT12((bVar59 & (byte)sVar16 |
                                                                      (byte)sVar42) &
                                                                      (byte)((ulong)uVar41 >> 0x10),
                                                                      CONCAT11((bVar58 & (byte)((
                                                  ushort)sVar30 >> 8) | (byte)((ushort)sVar27 >> 8))
                                                  & bVar4,(bVar58 & (byte)sVar30 | (byte)sVar27) &
                                                          (byte)uVar41)))))));
      uVar31 = CONCAT17((bVar65 & (byte)((ushort)sVar13 >> 8) | (byte)((ushort)sVar33 >> 8)) &
                        bVar11,CONCAT16((bVar65 & (byte)sVar13 | (byte)sVar33) &
                                        (byte)((ulong)uVar45 >> 0x30),
                                        CONCAT15((bVar64 & (byte)((ushort)sVar15 >> 8) |
                                                 (byte)((ushort)sVar34 >> 8)) & bVar10,
                                                 CONCAT14((bVar64 & (byte)sVar15 | (byte)sVar34) &
                                                          (byte)((ulong)uVar45 >> 0x20),
                                                          CONCAT13((bVar63 & (byte)((ushort)sVar17
                                                                                   >> 8) |
                                                                   (byte)((ushort)sVar36 >> 8)) &
                                                                   bVar9,CONCAT12((bVar63 & (byte)
                                                  sVar17 | (byte)sVar36) &
                                                  (byte)((ulong)uVar45 >> 0x10),
                                                  CONCAT11((bVar62 & (byte)((ushort)sVar35 >> 8) |
                                                           (byte)((ushort)sVar29 >> 8)) & bVar8,
                                                           (bVar62 & (byte)sVar35 | (byte)sVar29) &
                                                           (byte)uVar45)))))));
      uVar26 = uVar26 + 8;
      puVar24 = puVar21;
    } while (bVar19);
  }
  puVar21[1] = uVar31;
  *puVar21 = uVar28;
  return;
}


// ==== 017490a8  FUN_017490a8  size=2272

undefined8
FUN_017490a8(long param_1,long param_2,uint param_3,int param_4,void *param_5,int param_6)

{
  void *__s;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  uint3 uVar5;
  uint3 uVar6;
  uint3 uVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  void *__ptr;
  void *__ptr_00;
  undefined8 *puVar16;
  undefined8 *puVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  uint uVar21;
  ulong uVar22;
  long lVar23;
  uint uVar24;
  ulong uVar25;
  long lVar26;
  byte *pbVar27;
  ulong uVar28;
  long lVar29;
  ulong uVar30;
  short *psVar31;
  uint uVar32;
  long lVar33;
  void *pvVar34;
  int iVar35;
  void *__s_00;
  uint uVar36;
  size_t sVar37;
  void *__s_01;
  short sVar38;
  short sVar41;
  short sVar42;
  long lVar39;
  undefined8 uVar40;
  short sVar43;
  short sVar44;
  short sVar46;
  short sVar47;
  short sVar48;
  short sVar49;
  long lVar45;
  short sVar50;
  short sVar51;
  short sVar52;
  short sVar55;
  short sVar56;
  undefined8 uVar53;
  undefined8 uVar54;
  short sVar57;
  short sVar58;
  short sVar59;
  short sVar61;
  short sVar62;
  short sVar63;
  short sVar64;
  undefined8 uVar60;
  short sVar65;
  short sVar66;
  short sVar67;
  short sVar69;
  undefined8 uVar68;
  short sVar70;
  short sVar72;
  short sVar73;
  undefined8 uVar71;
  short sVar74;
  undefined8 uVar75;
  undefined8 uVar76;
  
  uVar3 = *(uint *)(param_1 + 0x10) >> 1;
  memset(param_5,0,(ulong)((*(int *)(param_1 + 8) + uVar3) * param_3) << 1);
  if (param_3 * 3 == 0) {
    __s_00 = (void *)0x0;
LAB_01749134:
    sVar37 = 0;
    __ptr = __s_00;
  }
  else {
    sVar37 = (ulong)(param_3 * 3) * 2;
    __ptr = malloc(sVar37 + 2);
    __s_00 = __ptr;
    if (__ptr == (void *)0x0) goto LAB_01749134;
    __s_00 = (void *)((long)__ptr + ((ulong)__ptr & 1));
  }
  uVar2 = param_6 + param_3;
  memset(__s_00,0,sVar37);
  uVar36 = *(uint *)(param_1 + 8);
  if (uVar36 < 3) {
    __ptr_00 = (void *)0x0;
    pvVar34 = (void *)0x0;
    __s_01 = (void *)0x0;
    goto LAB_017495ac;
  }
  if (param_3 << 1 == 0) {
    __ptr_00 = (void *)0x0;
LAB_017491a4:
    __s_01 = (void *)0x0;
    sVar37 = 0;
  }
  else {
    sVar37 = (ulong)(param_3 << 1) << 1;
    __ptr_00 = malloc(sVar37 | 2);
    if (__ptr_00 == (void *)0x0) goto LAB_017491a4;
    __s_01 = (void *)((long)__ptr_00 + ((ulong)__ptr_00 & 1));
  }
  memset(__s_01,0,sVar37);
  uVar21 = uVar36 - 1;
  uVar24 = 0;
  uVar22 = 0;
  uVar20 = (ulong)param_3;
  pvVar34 = (void *)((long)__s_01 + (ulong)param_3 * 2);
  if (uVar21 < 2) {
    uVar21 = 1;
  }
  do {
    uVar25 = (ulong)uVar24;
    lVar29 = param_2 + (ulong)(uVar2 * (int)uVar22);
    if ((param_3 >> 3 & 1) == 0) {
      if (param_3 != 0) {
        uVar32 = 0;
LAB_01749214:
        uVar1 = uVar32 + 0x10;
        if (uVar1 <= param_3) goto code_r0x01749220;
        if (uVar32 < param_3) {
          uVar28 = (ulong)uVar32;
          uVar30 = uVar20 - uVar28;
          if (0xf < uVar30) {
            uVar18 = uVar20 - uVar28 & 0xfffffffffffffff0;
            puVar17 = (undefined8 *)(param_2 + 8 + uVar25 + uVar28);
            puVar16 = (undefined8 *)((long)__s_01 + (ulong)uVar32 * 2 + 0x10);
            do {
              uVar40 = puVar17[-1];
              uVar54 = *puVar17;
              uVar60 = puVar16[-1];
              uVar53 = puVar16[-2];
              uVar71 = puVar16[1];
              uVar68 = *puVar16;
              uVar18 = uVar18 - 0x10;
              puVar17 = puVar17 + 2;
              uVar5 = CONCAT12((char)((ulong)uVar40 >> 8),(short)uVar40) & 0xff00ff;
              uVar6 = CONCAT12((char)((ulong)uVar54 >> 8),(short)uVar54) & 0xff00ff;
              puVar16[-1] = CONCAT26((short)((ulong)uVar60 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar40 >> 0x38),
                                     CONCAT24((short)((ulong)uVar60 >> 0x20) +
                                              (ushort)(byte)((ulong)uVar40 >> 0x30),
                                              CONCAT22((short)((ulong)uVar60 >> 0x10) +
                                                       (ushort)(byte)((ulong)uVar40 >> 0x28),
                                                       (short)uVar60 +
                                                       (ushort)(byte)((ulong)uVar40 >> 0x20))));
              puVar16[-2] = CONCAT26((short)((ulong)uVar53 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar40 >> 0x18),
                                     CONCAT24((short)((ulong)uVar53 >> 0x20) +
                                              (ushort)(byte)((ulong)uVar40 >> 0x10),
                                              CONCAT22((short)((ulong)uVar53 >> 0x10) +
                                                       (ushort)(byte)(uVar5 >> 0x10),
                                                       (short)uVar53 + (short)uVar5)));
              puVar16[1] = CONCAT26((short)((ulong)uVar71 >> 0x30) +
                                    (ushort)(byte)((ulong)uVar54 >> 0x38),
                                    CONCAT24((short)((ulong)uVar71 >> 0x20) +
                                             (ushort)(byte)((ulong)uVar54 >> 0x30),
                                             CONCAT22((short)((ulong)uVar71 >> 0x10) +
                                                      (ushort)(byte)((ulong)uVar54 >> 0x28),
                                                      (short)uVar71 +
                                                      (ushort)(byte)((ulong)uVar54 >> 0x20))));
              *puVar16 = CONCAT26((short)((ulong)uVar68 >> 0x30) +
                                  (ushort)(byte)((ulong)uVar54 >> 0x18),
                                  CONCAT24((short)((ulong)uVar68 >> 0x20) +
                                           (ushort)(byte)((ulong)uVar54 >> 0x10),
                                           CONCAT22((short)((ulong)uVar68 >> 0x10) +
                                                    (ushort)(byte)(uVar6 >> 0x10),
                                                    (short)uVar68 + (short)uVar6)));
              puVar16 = puVar16 + 4;
            } while (uVar18 != 0);
            uVar28 = (uVar30 & 0xfffffffffffffff0) + uVar28;
            if (uVar30 == (uVar30 & 0xfffffffffffffff0)) goto LAB_017491ec;
          }
          lVar29 = uVar20 - uVar28;
          pbVar27 = (byte *)(param_2 + uVar28 + uVar25);
          psVar31 = (short *)((long)__s_01 + uVar28 * 2);
          do {
            lVar29 = lVar29 + -1;
            *psVar31 = *psVar31 + (ushort)*pbVar27;
            pbVar27 = pbVar27 + 1;
            psVar31 = psVar31 + 1;
          } while (lVar29 != 0);
        }
      }
    }
    else if (param_3 != 0) {
      uVar32 = 0;
LAB_01749254:
      uVar1 = uVar32 + 8;
      if (uVar1 <= param_3) goto code_r0x01749260;
      if (uVar32 < param_3) {
        uVar28 = (ulong)uVar32;
        uVar30 = uVar20 - uVar28;
        if (0xf < uVar30) {
          uVar18 = uVar20 - uVar28 & 0xfffffffffffffff0;
          puVar17 = (undefined8 *)(param_2 + 8 + uVar25 + uVar28);
          puVar16 = (undefined8 *)((long)__s_01 + (ulong)uVar32 * 2 + 0x10);
          do {
            uVar40 = puVar17[-1];
            uVar54 = *puVar17;
            uVar60 = puVar16[-1];
            uVar53 = puVar16[-2];
            uVar71 = puVar16[1];
            uVar68 = *puVar16;
            uVar18 = uVar18 - 0x10;
            puVar17 = puVar17 + 2;
            uVar5 = CONCAT12((char)((ulong)uVar40 >> 8),(short)uVar40) & 0xff00ff;
            uVar6 = CONCAT12((char)((ulong)uVar54 >> 8),(short)uVar54) & 0xff00ff;
            puVar16[-1] = CONCAT26((short)((ulong)uVar60 >> 0x30) +
                                   (ushort)(byte)((ulong)uVar40 >> 0x38),
                                   CONCAT24((short)((ulong)uVar60 >> 0x20) +
                                            (ushort)(byte)((ulong)uVar40 >> 0x30),
                                            CONCAT22((short)((ulong)uVar60 >> 0x10) +
                                                     (ushort)(byte)((ulong)uVar40 >> 0x28),
                                                     (short)uVar60 +
                                                     (ushort)(byte)((ulong)uVar40 >> 0x20))));
            puVar16[-2] = CONCAT26((short)((ulong)uVar53 >> 0x30) +
                                   (ushort)(byte)((ulong)uVar40 >> 0x18),
                                   CONCAT24((short)((ulong)uVar53 >> 0x20) +
                                            (ushort)(byte)((ulong)uVar40 >> 0x10),
                                            CONCAT22((short)((ulong)uVar53 >> 0x10) +
                                                     (ushort)(byte)(uVar5 >> 0x10),
                                                     (short)uVar53 + (short)uVar5)));
            puVar16[1] = CONCAT26((short)((ulong)uVar71 >> 0x30) +
                                  (ushort)(byte)((ulong)uVar54 >> 0x38),
                                  CONCAT24((short)((ulong)uVar71 >> 0x20) +
                                           (ushort)(byte)((ulong)uVar54 >> 0x30),
                                           CONCAT22((short)((ulong)uVar71 >> 0x10) +
                                                    (ushort)(byte)((ulong)uVar54 >> 0x28),
                                                    (short)uVar71 +
                                                    (ushort)(byte)((ulong)uVar54 >> 0x20))));
            *puVar16 = CONCAT26((short)((ulong)uVar68 >> 0x30) +
                                (ushort)(byte)((ulong)uVar54 >> 0x18),
                                CONCAT24((short)((ulong)uVar68 >> 0x20) +
                                         (ushort)(byte)((ulong)uVar54 >> 0x10),
                                         CONCAT22((short)((ulong)uVar68 >> 0x10) +
                                                  (ushort)(byte)(uVar6 >> 0x10),
                                                  (short)uVar68 + (short)uVar6)));
            puVar16 = puVar16 + 4;
          } while (uVar18 != 0);
          uVar28 = (uVar30 & 0xfffffffffffffff0) + uVar28;
          if (uVar30 == (uVar30 & 0xfffffffffffffff0)) goto LAB_017491ec;
        }
        lVar29 = uVar20 - uVar28;
        pbVar27 = (byte *)(param_2 + uVar28 + uVar25);
        psVar31 = (short *)((long)__s_01 + uVar28 * 2);
        do {
          lVar29 = lVar29 + -1;
          *psVar31 = *psVar31 + (ushort)*pbVar27;
          pbVar27 = pbVar27 + 1;
          psVar31 = psVar31 + 1;
        } while (lVar29 != 0);
      }
    }
LAB_017491ec:
    uVar22 = uVar22 + 1;
    uVar24 = uVar24 + uVar2;
  } while (uVar22 != uVar21);
  uVar24 = *(int *)(param_1 + 0x10) + uVar36;
  uVar21 = (*(int *)(param_1 + 0x10) + uVar36 * 2) - 1;
  if (uVar24 < uVar21) {
    uVar22 = (ulong)uVar24;
    uVar24 = uVar24 * uVar2;
    lVar29 = uVar20 * 2 + 0x10;
    do {
      uVar25 = (ulong)uVar24;
      lVar23 = param_2 + (ulong)(uVar2 * (int)uVar22);
      if ((param_3 >> 3 & 1) == 0) {
        if (param_3 != 0) {
          uVar32 = 0;
LAB_0174940c:
          uVar1 = uVar32 + 0x10;
          if (uVar1 <= param_3) goto code_r0x01749418;
          if (uVar32 < param_3) {
            uVar28 = (ulong)uVar32;
            uVar30 = uVar20 - uVar28;
            if (0xf < uVar30) {
              uVar18 = uVar20 - uVar28 & 0xfffffffffffffff0;
              puVar17 = (undefined8 *)(param_2 + 8 + uVar25 + uVar28);
              puVar16 = (undefined8 *)((long)__s_01 + (ulong)uVar32 * 2 + lVar29);
              do {
                uVar40 = puVar17[-1];
                uVar54 = *puVar17;
                uVar60 = puVar16[-1];
                uVar53 = puVar16[-2];
                uVar71 = puVar16[1];
                uVar68 = *puVar16;
                uVar18 = uVar18 - 0x10;
                puVar17 = puVar17 + 2;
                uVar5 = CONCAT12((char)((ulong)uVar40 >> 8),(short)uVar40) & 0xff00ff;
                uVar6 = CONCAT12((char)((ulong)uVar54 >> 8),(short)uVar54) & 0xff00ff;
                puVar16[-1] = CONCAT26((short)((ulong)uVar60 >> 0x30) +
                                       (ushort)(byte)((ulong)uVar40 >> 0x38),
                                       CONCAT24((short)((ulong)uVar60 >> 0x20) +
                                                (ushort)(byte)((ulong)uVar40 >> 0x30),
                                                CONCAT22((short)((ulong)uVar60 >> 0x10) +
                                                         (ushort)(byte)((ulong)uVar40 >> 0x28),
                                                         (short)uVar60 +
                                                         (ushort)(byte)((ulong)uVar40 >> 0x20))));
                puVar16[-2] = CONCAT26((short)((ulong)uVar53 >> 0x30) +
                                       (ushort)(byte)((ulong)uVar40 >> 0x18),
                                       CONCAT24((short)((ulong)uVar53 >> 0x20) +
                                                (ushort)(byte)((ulong)uVar40 >> 0x10),
                                                CONCAT22((short)((ulong)uVar53 >> 0x10) +
                                                         (ushort)(byte)(uVar5 >> 0x10),
                                                         (short)uVar53 + (short)uVar5)));
                puVar16[1] = CONCAT26((short)((ulong)uVar71 >> 0x30) +
                                      (ushort)(byte)((ulong)uVar54 >> 0x38),
                                      CONCAT24((short)((ulong)uVar71 >> 0x20) +
                                               (ushort)(byte)((ulong)uVar54 >> 0x30),
                                               CONCAT22((short)((ulong)uVar71 >> 0x10) +
                                                        (ushort)(byte)((ulong)uVar54 >> 0x28),
                                                        (short)uVar71 +
                                                        (ushort)(byte)((ulong)uVar54 >> 0x20))));
                *puVar16 = CONCAT26((short)((ulong)uVar68 >> 0x30) +
                                    (ushort)(byte)((ulong)uVar54 >> 0x18),
                                    CONCAT24((short)((ulong)uVar68 >> 0x20) +
                                             (ushort)(byte)((ulong)uVar54 >> 0x10),
                                             CONCAT22((short)((ulong)uVar68 >> 0x10) +
                                                      (ushort)(byte)(uVar6 >> 0x10),
                                                      (short)uVar68 + (short)uVar6)));
                puVar16 = puVar16 + 4;
              } while (uVar18 != 0);
              uVar28 = (uVar30 & 0xfffffffffffffff0) + uVar28;
              if (uVar30 == (uVar30 & 0xfffffffffffffff0)) goto LAB_017493e4;
            }
            lVar23 = uVar20 - uVar28;
            pbVar27 = (byte *)(param_2 + uVar28 + uVar25);
            psVar31 = (short *)((long)__s_01 + uVar28 * 2 + uVar20 * 2);
            do {
              lVar23 = lVar23 + -1;
              *psVar31 = *psVar31 + (ushort)*pbVar27;
              pbVar27 = pbVar27 + 1;
              psVar31 = psVar31 + 1;
            } while (lVar23 != 0);
          }
        }
      }
      else if (param_3 != 0) {
        uVar32 = 0;
LAB_0174944c:
        uVar1 = uVar32 + 8;
        if (uVar1 <= param_3) goto code_r0x01749458;
        if (uVar32 < param_3) {
          uVar28 = (ulong)uVar32;
          uVar30 = uVar20 - uVar28;
          if (0xf < uVar30) {
            uVar18 = uVar20 - uVar28 & 0xfffffffffffffff0;
            puVar17 = (undefined8 *)(param_2 + 8 + uVar25 + uVar28);
            puVar16 = (undefined8 *)((long)__s_01 + (ulong)uVar32 * 2 + lVar29);
            do {
              uVar40 = puVar17[-1];
              uVar54 = *puVar17;
              uVar60 = puVar16[-1];
              uVar53 = puVar16[-2];
              uVar71 = puVar16[1];
              uVar68 = *puVar16;
              uVar18 = uVar18 - 0x10;
              puVar17 = puVar17 + 2;
              uVar5 = CONCAT12((char)((ulong)uVar40 >> 8),(short)uVar40) & 0xff00ff;
              uVar6 = CONCAT12((char)((ulong)uVar54 >> 8),(short)uVar54) & 0xff00ff;
              puVar16[-1] = CONCAT26((short)((ulong)uVar60 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar40 >> 0x38),
                                     CONCAT24((short)((ulong)uVar60 >> 0x20) +
                                              (ushort)(byte)((ulong)uVar40 >> 0x30),
                                              CONCAT22((short)((ulong)uVar60 >> 0x10) +
                                                       (ushort)(byte)((ulong)uVar40 >> 0x28),
                                                       (short)uVar60 +
                                                       (ushort)(byte)((ulong)uVar40 >> 0x20))));
              puVar16[-2] = CONCAT26((short)((ulong)uVar53 >> 0x30) +
                                     (ushort)(byte)((ulong)uVar40 >> 0x18),
                                     CONCAT24((short)((ulong)uVar53 >> 0x20) +
                                              (ushort)(byte)((ulong)uVar40 >> 0x10),
                                              CONCAT22((short)((ulong)uVar53 >> 0x10) +
                                                       (ushort)(byte)(uVar5 >> 0x10),
                                                       (short)uVar53 + (short)uVar5)));
              puVar16[1] = CONCAT26((short)((ulong)uVar71 >> 0x30) +
                                    (ushort)(byte)((ulong)uVar54 >> 0x38),
                                    CONCAT24((short)((ulong)uVar71 >> 0x20) +
                                             (ushort)(byte)((ulong)uVar54 >> 0x30),
                                             CONCAT22((short)((ulong)uVar71 >> 0x10) +
                                                      (ushort)(byte)((ulong)uVar54 >> 0x28),
                                                      (short)uVar71 +
                                                      (ushort)(byte)((ulong)uVar54 >> 0x20))));
              *puVar16 = CONCAT26((short)((ulong)uVar68 >> 0x30) +
                                  (ushort)(byte)((ulong)uVar54 >> 0x18),
                                  CONCAT24((short)((ulong)uVar68 >> 0x20) +
                                           (ushort)(byte)((ulong)uVar54 >> 0x10),
                                           CONCAT22((short)((ulong)uVar68 >> 0x10) +
                                                    (ushort)(byte)(uVar6 >> 0x10),
                                                    (short)uVar68 + (short)uVar6)));
              puVar16 = puVar16 + 4;
            } while (uVar18 != 0);
            uVar28 = (uVar30 & 0xfffffffffffffff0) + uVar28;
            if (uVar30 == (uVar30 & 0xfffffffffffffff0)) goto LAB_017493e4;
          }
          lVar23 = uVar20 - uVar28;
          pbVar27 = (byte *)(param_2 + uVar28 + uVar25);
          psVar31 = (short *)((long)__s_01 + uVar28 * 2 + uVar20 * 2);
          do {
            lVar23 = lVar23 + -1;
            *psVar31 = *psVar31 + (ushort)*pbVar27;
            pbVar27 = pbVar27 + 1;
            psVar31 = psVar31 + 1;
          } while (lVar23 != 0);
        }
      }
LAB_017493e4:
      uVar22 = uVar22 + 1;
      uVar24 = uVar24 + uVar2;
    } while (uVar22 != uVar21);
  }
LAB_017495ac:
  uVar24 = uVar36 + uVar3;
  uVar21 = (param_4 - uVar36) - uVar3;
  if (uVar24 < uVar21 + 1) {
    uVar32 = param_3 - 8;
    uVar20 = (ulong)uVar32;
    lVar29 = param_2 + uVar20;
    uVar22 = (ulong)uVar24;
    lVar23 = uVar20 * 2;
    uVar24 = 0;
    do {
      __s = (void *)((long)__s_00 + (ulong)((uVar24 % 3) * param_3) * 2);
      iVar35 = (int)uVar22;
      if (uVar22 < uVar21) {
        lVar26 = param_2 + (ulong)((iVar35 - (uVar36 + uVar3)) * uVar2);
        uVar25 = (ulong)((*(int *)(param_1 + 0x10) + uVar36) * uVar2);
        lVar39 = lVar26 + uVar25;
        if (uVar36 - 1 == 0) {
          if (param_3 != 0) {
            uVar36 = 0;
            do {
              uVar21 = param_3 - 0x10;
              if (uVar36 + 0x10 <= param_3) {
                uVar21 = uVar36;
              }
              uVar25 = (ulong)uVar21;
              uVar54 = ((undefined8 *)(lVar26 + uVar25))[1];
              uVar40 = *(undefined8 *)(lVar26 + uVar25);
              uVar60 = ((undefined8 *)(lVar39 + uVar25))[1];
              uVar53 = *(undefined8 *)(lVar39 + uVar25);
              puVar16 = (undefined8 *)((long)__s + uVar25 * 2);
              uVar36 = uVar21 + 0x10;
              uVar5 = CONCAT12((char)((ulong)uVar40 >> 8),(short)uVar40) & 0xff00ff;
              puVar16[1] = CONCAT26((ushort)(byte)((ulong)uVar40 >> 0x38) -
                                    (ushort)(byte)((ulong)uVar53 >> 0x38),
                                    CONCAT24((ushort)(byte)((ulong)uVar40 >> 0x30) -
                                             (ushort)(byte)((ulong)uVar53 >> 0x30),
                                             CONCAT22((ushort)(byte)((ulong)uVar40 >> 0x28) -
                                                      (ushort)(byte)((ulong)uVar53 >> 0x28),
                                                      (ushort)(byte)((ulong)uVar40 >> 0x20) -
                                                      (ushort)(byte)((ulong)uVar53 >> 0x20))));
              *puVar16 = CONCAT26((ushort)(byte)((ulong)uVar40 >> 0x18) -
                                  (ushort)(byte)((ulong)uVar53 >> 0x18),
                                  CONCAT24((ushort)(byte)((ulong)uVar40 >> 0x10) -
                                           (ushort)(byte)((ulong)uVar53 >> 0x10),
                                           CONCAT22((ushort)(byte)(uVar5 >> 0x10) -
                                                    (ushort)(byte)((ulong)uVar53 >> 8),
                                                    (short)uVar5 - (ushort)(byte)uVar53)));
              puVar16[3] = CONCAT26((ushort)(byte)((ulong)uVar54 >> 0x38) -
                                    (ushort)(byte)((ulong)uVar60 >> 0x38),
                                    CONCAT24((ushort)(byte)((ulong)uVar54 >> 0x30) -
                                             (ushort)(byte)((ulong)uVar60 >> 0x30),
                                             CONCAT22((ushort)(byte)((ulong)uVar54 >> 0x28) -
                                                      (ushort)(byte)((ulong)uVar60 >> 0x28),
                                                      (ushort)(byte)((ulong)uVar54 >> 0x20) -
                                                      (ushort)(byte)((ulong)uVar60 >> 0x20))));
              puVar16[2] = CONCAT26((ushort)(byte)((ulong)uVar54 >> 0x18) -
                                    (ushort)(byte)((ulong)uVar60 >> 0x18),
                                    CONCAT24((ushort)(byte)((ulong)uVar54 >> 0x10) -
                                             (ushort)(byte)((ulong)uVar60 >> 0x10),
                                             CONCAT22((ushort)(byte)((ulong)uVar54 >> 8) -
                                                      (ushort)(byte)((ulong)uVar60 >> 8),
                                                      (ushort)(byte)uVar54 - (ushort)(byte)uVar60)))
              ;
            } while (uVar36 < param_3);
          }
        }
        else if (uVar36 == 2) {
          if (param_3 != 0) {
            uVar36 = 0;
            do {
              uVar21 = param_3 - 0x10;
              if (uVar36 + 0x10 <= param_3) {
                uVar21 = uVar36;
              }
              uVar25 = (ulong)uVar21;
              uVar54 = ((undefined8 *)(lVar26 + uVar25))[1];
              uVar40 = *(undefined8 *)(lVar26 + uVar25);
              puVar16 = (undefined8 *)(lVar26 + (ulong)uVar2 + uVar25);
              uVar60 = puVar16[1];
              uVar53 = *puVar16;
              uVar71 = ((undefined8 *)(lVar39 + uVar25))[1];
              uVar68 = *(undefined8 *)(lVar39 + uVar25);
              puVar16 = (undefined8 *)(lVar39 + (ulong)uVar2 + uVar25);
              uVar76 = puVar16[1];
              uVar75 = *puVar16;
              puVar16 = (undefined8 *)((long)__s + uVar25 * 2);
              uVar5 = CONCAT12((char)((ulong)uVar53 >> 8),(short)uVar53) & 0xff00ff;
              uVar36 = uVar21 + 0x10;
              uVar6 = CONCAT12((char)((ulong)uVar68 >> 8),(short)uVar68) & 0xff00ff;
              uVar7 = CONCAT12((char)((ulong)uVar75 >> 8),(short)uVar75) & 0xff00ff;
              puVar16[1] = CONCAT26((((ushort)(byte)((ulong)uVar53 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar40 >> 0x38)) -
                                    (ushort)(byte)((ulong)uVar68 >> 0x38)) -
                                    (ushort)(byte)((ulong)uVar75 >> 0x38),
                                    CONCAT24((((ushort)(byte)((ulong)uVar53 >> 0x30) +
                                              (ushort)(byte)((ulong)uVar40 >> 0x30)) -
                                             (ushort)(byte)((ulong)uVar68 >> 0x30)) -
                                             (ushort)(byte)((ulong)uVar75 >> 0x30),
                                             CONCAT22((((ushort)(byte)((ulong)uVar53 >> 0x28) +
                                                       (ushort)(byte)((ulong)uVar40 >> 0x28)) -
                                                      (ushort)(byte)((ulong)uVar68 >> 0x28)) -
                                                      (ushort)(byte)((ulong)uVar75 >> 0x28),
                                                      (((ushort)(byte)((ulong)uVar53 >> 0x20) +
                                                       (ushort)(byte)((ulong)uVar40 >> 0x20)) -
                                                      (ushort)(byte)((ulong)uVar68 >> 0x20)) -
                                                      (ushort)(byte)((ulong)uVar75 >> 0x20))));
              *puVar16 = CONCAT26((((ushort)(byte)((ulong)uVar53 >> 0x18) +
                                   (ushort)(byte)((ulong)uVar40 >> 0x18)) -
                                  (ushort)(byte)((ulong)uVar68 >> 0x18)) -
                                  (ushort)(byte)((ulong)uVar75 >> 0x18),
                                  CONCAT24((((ushort)(byte)((ulong)uVar53 >> 0x10) +
                                            (ushort)(byte)((ulong)uVar40 >> 0x10)) -
                                           (ushort)(byte)((ulong)uVar68 >> 0x10)) -
                                           (ushort)(byte)((ulong)uVar75 >> 0x10),
                                           CONCAT22((((ushort)(byte)(uVar5 >> 0x10) +
                                                     (ushort)(byte)((ulong)uVar40 >> 8)) -
                                                    (ushort)(byte)(uVar6 >> 0x10)) -
                                                    (ushort)(byte)(uVar7 >> 0x10),
                                                    (((short)uVar5 + (ushort)(byte)uVar40) -
                                                    (short)uVar6) - (short)uVar7)));
              puVar16[3] = CONCAT26((((ushort)(byte)((ulong)uVar60 >> 0x38) +
                                     (ushort)(byte)((ulong)uVar54 >> 0x38)) -
                                    (ushort)(byte)((ulong)uVar71 >> 0x38)) -
                                    (ushort)(byte)((ulong)uVar76 >> 0x38),
                                    CONCAT24((((ushort)(byte)((ulong)uVar60 >> 0x30) +
                                              (ushort)(byte)((ulong)uVar54 >> 0x30)) -
                                             (ushort)(byte)((ulong)uVar71 >> 0x30)) -
                                             (ushort)(byte)((ulong)uVar76 >> 0x30),
                                             CONCAT22((((ushort)(byte)((ulong)uVar60 >> 0x28) +
                                                       (ushort)(byte)((ulong)uVar54 >> 0x28)) -
                                                      (ushort)(byte)((ulong)uVar71 >> 0x28)) -
                                                      (ushort)(byte)((ulong)uVar76 >> 0x28),
                                                      (((ushort)(byte)((ulong)uVar60 >> 0x20) +
                                                       (ushort)(byte)((ulong)uVar54 >> 0x20)) -
                                                      (ushort)(byte)((ulong)uVar71 >> 0x20)) -
                                                      (ushort)(byte)((ulong)uVar76 >> 0x20))));
              puVar16[2] = CONCAT26((((ushort)(byte)((ulong)uVar60 >> 0x18) +
                                     (ushort)(byte)((ulong)uVar54 >> 0x18)) -
                                    (ushort)(byte)((ulong)uVar71 >> 0x18)) -
                                    (ushort)(byte)((ulong)uVar76 >> 0x18),
                                    CONCAT24((((ushort)(byte)((ulong)uVar60 >> 0x10) +
                                              (ushort)(byte)((ulong)uVar54 >> 0x10)) -
                                             (ushort)(byte)((ulong)uVar71 >> 0x10)) -
                                             (ushort)(byte)((ulong)uVar76 >> 0x10),
                                             CONCAT22((((ushort)(byte)((ulong)uVar60 >> 8) +
                                                       (ushort)(byte)((ulong)uVar54 >> 8)) -
                                                      (ushort)(byte)((ulong)uVar71 >> 8)) -
                                                      (ushort)(byte)((ulong)uVar76 >> 8),
                                                      (((ushort)(byte)uVar60 + (ushort)(byte)uVar54)
                                                      - (ushort)(byte)uVar71) - (ushort)(byte)uVar76
                                                     )));
            } while (uVar36 < param_3);
          }
        }
        else if (param_3 != 0) {
          uVar28 = (ulong)(uVar2 * (iVar35 - (uVar3 + uVar36)));
          uVar30 = (ulong)((uVar36 - 1) * uVar2);
          lVar45 = uVar25 + uVar28;
          uVar36 = 0;
          do {
            if (param_3 < uVar36 + 8) {
              uVar25 = uVar20;
              uVar21 = uVar32;
              if (uVar32 < uVar36) {
                lVar33 = 0;
                do {
                  lVar19 = lVar33 * 2;
                  sVar38 = *(short *)((long)__s_01 + lVar19 + lVar23) +
                           (ushort)*(byte *)(lVar29 + uVar28 + lVar33);
                  *(short *)((long)__s_01 + lVar19 + lVar23) = sVar38;
                  *(ushort *)((long)__s_01 + lVar19 + lVar23) =
                       sVar38 - (ushort)*(byte *)(lVar29 + uVar28 + uVar30 + lVar33);
                  sVar38 = *(short *)((long)pvVar34 + lVar19 + lVar23) +
                           (ushort)*(byte *)(lVar29 + lVar45 + lVar33);
                  *(short *)((long)pvVar34 + lVar19 + lVar23) = sVar38;
                  pbVar27 = (byte *)(lVar29 + lVar45 + uVar30 + lVar33);
                  lVar33 = lVar33 + 1;
                  *(ushort *)((long)pvVar34 + lVar19 + lVar23) = sVar38 - (ushort)*pbVar27;
                } while ((8 - param_3) + uVar36 != (int)lVar33);
              }
            }
            else {
              uVar25 = (ulong)uVar36;
              uVar21 = uVar36;
            }
            lVar33 = uVar25 * 2;
            uVar40 = *(undefined8 *)(lVar26 + uVar30 + uVar25);
            uVar54 = *(undefined8 *)(lVar39 + uVar30 + uVar25);
            uVar60 = ((undefined8 *)((long)__s_01 + lVar33))[1];
            uVar53 = *(undefined8 *)((long)__s_01 + lVar33);
            uVar71 = ((undefined8 *)((long)pvVar34 + lVar33))[1];
            uVar68 = *(undefined8 *)((long)pvVar34 + lVar33);
            uVar36 = uVar21 + 8;
            uVar5 = CONCAT12((char)((ulong)uVar40 >> 8),(short)uVar40) & 0xff00ff;
            sVar38 = (short)uVar53 + (short)uVar5;
            sVar41 = (short)((ulong)uVar53 >> 0x10) + (ushort)(byte)(uVar5 >> 0x10);
            sVar42 = (short)((ulong)uVar53 >> 0x20) + (ushort)(byte)((ulong)uVar40 >> 0x10);
            sVar43 = (short)((ulong)uVar53 >> 0x30) + (ushort)(byte)((ulong)uVar40 >> 0x18);
            sVar44 = (short)uVar60 + (ushort)(byte)((ulong)uVar40 >> 0x20);
            sVar47 = (short)((ulong)uVar60 >> 0x10) + (ushort)(byte)((ulong)uVar40 >> 0x28);
            sVar49 = (short)((ulong)uVar60 >> 0x20) + (ushort)(byte)((ulong)uVar40 >> 0x30);
            sVar50 = (short)((ulong)uVar60 >> 0x30) + (ushort)(byte)((ulong)uVar40 >> 0x38);
            uVar5 = CONCAT12((char)((ulong)uVar54 >> 8),(short)uVar54) & 0xff00ff;
            sVar52 = (short)uVar68 + (short)uVar5;
            sVar55 = (short)((ulong)uVar68 >> 0x10) + (ushort)(byte)(uVar5 >> 0x10);
            sVar56 = (short)((ulong)uVar68 >> 0x20) + (ushort)(byte)((ulong)uVar54 >> 0x10);
            sVar57 = (short)((ulong)uVar68 >> 0x30) + (ushort)(byte)((ulong)uVar54 >> 0x18);
            sVar59 = (short)uVar71 + (ushort)(byte)((ulong)uVar54 >> 0x20);
            sVar62 = (short)((ulong)uVar71 >> 0x10) + (ushort)(byte)((ulong)uVar54 >> 0x28);
            sVar64 = (short)((ulong)uVar71 >> 0x20) + (ushort)(byte)((ulong)uVar54 >> 0x30);
            sVar66 = (short)((ulong)uVar71 >> 0x30) + (ushort)(byte)((ulong)uVar54 >> 0x38);
            ((undefined8 *)((long)__s + lVar33))[1] =
                 CONCAT26(sVar50 - sVar66,
                          CONCAT24(sVar49 - sVar64,CONCAT22(sVar47 - sVar62,sVar44 - sVar59)));
            *(undefined8 *)((long)__s + lVar33) =
                 CONCAT26(sVar43 - sVar57,
                          CONCAT24(sVar42 - sVar56,CONCAT22(sVar41 - sVar55,sVar38 - sVar52)));
            uVar40 = *(undefined8 *)(lVar26 + uVar25);
            uVar54 = *(undefined8 *)(lVar39 + uVar25);
            uVar5 = CONCAT12((char)((ulong)uVar40 >> 8),(short)uVar40) & 0xff00ff;
            uVar6 = CONCAT12((char)((ulong)uVar54 >> 8),(short)uVar54) & 0xff00ff;
            ((undefined8 *)((long)__s_01 + lVar33))[1] =
                 CONCAT26(sVar50 - (ushort)(byte)((ulong)uVar40 >> 0x38),
                          CONCAT24(sVar49 - (ushort)(byte)((ulong)uVar40 >> 0x30),
                                   CONCAT22(sVar47 - (ushort)(byte)((ulong)uVar40 >> 0x28),
                                            sVar44 - (ushort)(byte)((ulong)uVar40 >> 0x20))));
            *(undefined8 *)((long)__s_01 + lVar33) =
                 CONCAT26(sVar43 - (ushort)(byte)((ulong)uVar40 >> 0x18),
                          CONCAT24(sVar42 - (ushort)(byte)((ulong)uVar40 >> 0x10),
                                   CONCAT22(sVar41 - (ushort)(byte)(uVar5 >> 0x10),
                                            sVar38 - (short)uVar5)));
            ((undefined8 *)((long)pvVar34 + lVar33))[1] =
                 CONCAT26(sVar66 - (ushort)(byte)((ulong)uVar54 >> 0x38),
                          CONCAT24(sVar64 - (ushort)(byte)((ulong)uVar54 >> 0x30),
                                   CONCAT22(sVar62 - (ushort)(byte)((ulong)uVar54 >> 0x28),
                                            sVar59 - (ushort)(byte)((ulong)uVar54 >> 0x20))));
            *(undefined8 *)((long)pvVar34 + lVar33) =
                 CONCAT26(sVar57 - (ushort)(byte)((ulong)uVar54 >> 0x18),
                          CONCAT24(sVar56 - (ushort)(byte)((ulong)uVar54 >> 0x10),
                                   CONCAT22(sVar55 - (ushort)(byte)(uVar6 >> 0x10),
                                            sVar52 - (short)uVar6)));
          } while (uVar36 < param_3);
        }
      }
      else {
        memset(__s,0,(ulong)param_3 << 1);
      }
      if (uVar24 == 0) {
        uVar36 = 1;
      }
      else {
        uVar36 = uVar24 + 1;
        if (param_3 != 0) {
          uVar21 = 0;
          do {
            uVar1 = uVar32;
            if (uVar21 + 8 <= param_3) {
              uVar1 = uVar21;
            }
            lVar26 = (ulong)uVar1 * 2;
            plVar4 = (long *)((long)__s_00 + lVar26 + (ulong)(((uVar24 + 2) % 3) * param_3) * 2);
            lVar45 = plVar4[1];
            lVar39 = *plVar4;
            puVar16 = (undefined8 *)((long)__s_00 + lVar26 + (ulong)((uVar36 % 3) * param_3) * 2);
            uVar54 = puVar16[1];
            uVar40 = *puVar16;
            uVar60 = ((undefined8 *)((long)__s + lVar26))[1];
            uVar53 = *(undefined8 *)((long)__s + lVar26);
            uVar21 = uVar1 + 8;
            sVar49 = (short)lVar39;
            sVar50 = (short)((ulong)lVar39 >> 0x10);
            sVar64 = (short)((ulong)lVar39 >> 0x20);
            sVar38 = (short)((ulong)lVar39 >> 0x30);
            sVar66 = (short)lVar45;
            sVar46 = (short)((ulong)lVar45 >> 0x10);
            sVar48 = (short)((ulong)lVar45 >> 0x20);
            sVar41 = (short)((ulong)lVar45 >> 0x30);
            sVar42 = (short)((ulong)uVar40 >> 0x10);
            sVar43 = (short)((ulong)uVar40 >> 0x20);
            sVar55 = (short)((ulong)uVar40 >> 0x30);
            sVar61 = (short)((ulong)uVar54 >> 0x10);
            sVar63 = (short)((ulong)uVar54 >> 0x20);
            sVar65 = (short)((ulong)uVar54 >> 0x30);
            sVar52 = (short)((ulong)uVar53 >> 0x10);
            sVar69 = (short)((ulong)uVar53 >> 0x20);
            sVar70 = (short)((ulong)uVar53 >> 0x30);
            sVar72 = (short)((ulong)uVar60 >> 0x10);
            sVar73 = (short)((ulong)uVar60 >> 0x20);
            sVar74 = (short)((ulong)uVar60 >> 0x30);
            bVar12 = (short)uVar53 < sVar49 || (short)uVar40 <= sVar49;
            sVar51 = -(ushort)bVar12;
            bVar14 = sVar42 <= sVar50 || sVar52 < sVar50;
            sVar59 = -(ushort)bVar14;
            bVar10 = sVar43 <= sVar64 || sVar69 < sVar64;
            sVar56 = -(ushort)bVar10;
            bVar8 = sVar55 <= sVar38 || sVar70 < sVar38;
            sVar44 = -(ushort)bVar8;
            bVar13 = (short)uVar60 < sVar66 || (short)uVar54 <= sVar66;
            sVar58 = -(ushort)bVar13;
            bVar15 = sVar61 <= sVar46 || sVar72 < sVar46;
            sVar62 = -(ushort)bVar15;
            bVar11 = sVar63 <= sVar48 || sVar73 < sVar48;
            sVar57 = -(ushort)bVar11;
            bVar9 = sVar65 <= sVar41 || sVar74 < sVar41;
            sVar47 = -(ushort)bVar9;
            sVar67 = -(ushort)(0 < sVar49 && (sVar49 <= (short)uVar40 || sVar49 < (short)uVar53));
            sVar52 = -(ushort)(0 < sVar50 && (sVar50 <= sVar42 || sVar50 < sVar52));
            sVar42 = -(ushort)((sVar64 <= sVar43 || sVar64 < sVar69) && 0 < sVar64);
            sVar38 = -(ushort)((sVar38 <= sVar55 || sVar38 < sVar70) && 0 < sVar38);
            sVar69 = -(ushort)(0 < sVar66 && (sVar66 <= (short)uVar54 || sVar66 < (short)uVar60));
            sVar55 = -(ushort)(0 < sVar46 && (sVar46 <= sVar61 || sVar46 < sVar72));
            sVar43 = -(ushort)((sVar48 <= sVar63 || sVar48 < sVar73) && 0 < sVar48);
            sVar41 = -(ushort)((sVar41 <= sVar65 || sVar41 < sVar74) && 0 < sVar41);
            sVar63 = -(ushort)(-1 < sVar49 && bVar12);
            sVar61 = -(ushort)(-1 < sVar50 && bVar14);
            sVar64 = -(ushort)(-1 < sVar64 && bVar10);
            sVar49 = -(ushort)(-1 < lVar39 && bVar8);
            sVar65 = -(ushort)(-1 < sVar66 && bVar13);
            sVar46 = -(ushort)(-1 < sVar46 && bVar15);
            sVar66 = -(ushort)(-1 < sVar48 && bVar11);
            sVar50 = -(ushort)(-1 < lVar45 && bVar9);
            puVar16 = (undefined8 *)((long)param_5 + lVar26 + (ulong)((iVar35 + -1) * param_3) * 2);
            puVar16[1] = CONCAT17(((byte)((ushort)sVar50 >> 8) | ~(byte)((ushort)sVar47 >> 8)) &
                                  ~(byte)((ushort)sVar41 >> 8) & (byte)((ulong)lVar45 >> 0x38),
                                  CONCAT16(((byte)sVar50 | ~(byte)sVar47) & ~(byte)sVar41 &
                                           (byte)((ulong)lVar45 >> 0x30),
                                           CONCAT15(((byte)((ushort)sVar66 >> 8) |
                                                    ~(byte)((ushort)sVar57 >> 8)) &
                                                    ~(byte)((ushort)sVar43 >> 8) &
                                                    (byte)((ulong)lVar45 >> 0x28),
                                                    CONCAT14(((byte)sVar66 | ~(byte)sVar57) &
                                                             ~(byte)sVar43 &
                                                             (byte)((ulong)lVar45 >> 0x20),
                                                             CONCAT13(((byte)((ushort)sVar46 >> 8) |
                                                                      ~(byte)((ushort)sVar62 >> 8))
                                                                      & ~(byte)((ushort)sVar55 >> 8)
                                                                      & (byte)((ulong)lVar45 >> 0x18
                                                                              ),
                                                                      CONCAT12(((byte)sVar46 |
                                                                               ~(byte)sVar62) &
                                                                               ~(byte)sVar55 &
                                                                               (byte)((ulong)lVar45
                                                                                     >> 0x10),
                                                                               CONCAT11(((byte)((
                                                  ushort)sVar65 >> 8) | ~(byte)((ushort)sVar58 >> 8)
                                                  ) & ~(byte)((ushort)sVar69 >> 8) &
                                                  (byte)((ulong)lVar45 >> 8),
                                                  ((byte)sVar65 | ~(byte)sVar58) & ~(byte)sVar69 &
                                                  (byte)lVar45)))))));
            *puVar16 = CONCAT17(((byte)((ushort)sVar49 >> 8) | ~(byte)((ushort)sVar44 >> 8)) &
                                ~(byte)((ushort)sVar38 >> 8) & (byte)((ulong)lVar39 >> 0x38),
                                CONCAT16(((byte)sVar49 | ~(byte)sVar44) & ~(byte)sVar38 &
                                         (byte)((ulong)lVar39 >> 0x30),
                                         CONCAT15(((byte)((ushort)sVar64 >> 8) |
                                                  ~(byte)((ushort)sVar56 >> 8)) &
                                                  ~(byte)((ushort)sVar42 >> 8) &
                                                  (byte)((ulong)lVar39 >> 0x28),
                                                  CONCAT14(((byte)sVar64 | ~(byte)sVar56) &
                                                           ~(byte)sVar42 &
                                                           (byte)((ulong)lVar39 >> 0x20),
                                                           CONCAT13(((byte)((ushort)sVar61 >> 8) |
                                                                    ~(byte)((ushort)sVar59 >> 8)) &
                                                                    ~(byte)((ushort)sVar52 >> 8) &
                                                                    (byte)((ulong)lVar39 >> 0x18),
                                                                    CONCAT12(((byte)sVar61 |
                                                                             ~(byte)sVar59) &
                                                                             ~(byte)sVar52 &
                                                                             (byte)((ulong)lVar39 >>
                                                                                   0x10),
                                                                             CONCAT11(((byte)((
                                                  ushort)sVar63 >> 8) | ~(byte)((ushort)sVar51 >> 8)
                                                  ) & ~(byte)((ushort)sVar67 >> 8) &
                                                  (byte)((ulong)lVar39 >> 8),
                                                  ((byte)sVar63 | ~(byte)sVar51) & ~(byte)sVar67 &
                                                  (byte)lVar39)))))));
          } while (uVar21 < param_3);
        }
      }
      uVar24 = uVar36;
      uVar36 = *(uint *)(param_1 + 8);
      uVar22 = uVar22 + 1;
      uVar21 = (param_4 - uVar36) - uVar3;
    } while (uVar22 < uVar21 + 1);
    uVar24 = uVar36 + uVar3;
  }
  memset((void *)((long)param_5 + (ulong)(uVar21 * param_3) * 2),0,(ulong)(uVar24 * param_3) << 1);
  if (__ptr_00 != (void *)0x0) {
    free(__ptr_00);
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return 1;
code_r0x01749260:
  uVar40 = *(undefined8 *)(lVar29 + (ulong)uVar32);
  lVar23 = (ulong)uVar32 * 2;
  puVar16 = (undefined8 *)((long)__s_01 + lVar23);
  uVar53 = puVar16[1];
  uVar54 = *puVar16;
  uVar5 = CONCAT12((char)((ulong)uVar40 >> 8),(short)uVar40) & 0xff00ff;
  puVar16 = (undefined8 *)((long)__s_01 + lVar23);
  puVar16[1] = CONCAT26((short)((ulong)uVar53 >> 0x30) + (ushort)(byte)((ulong)uVar40 >> 0x38),
                        CONCAT24((short)((ulong)uVar53 >> 0x20) +
                                 (ushort)(byte)((ulong)uVar40 >> 0x30),
                                 CONCAT22((short)((ulong)uVar53 >> 0x10) +
                                          (ushort)(byte)((ulong)uVar40 >> 0x28),
                                          (short)uVar53 + (ushort)(byte)((ulong)uVar40 >> 0x20))));
  *puVar16 = CONCAT26((short)((ulong)uVar54 >> 0x30) + (ushort)(byte)((ulong)uVar40 >> 0x18),
                      CONCAT24((short)((ulong)uVar54 >> 0x20) +
                               (ushort)(byte)((ulong)uVar40 >> 0x10),
                               CONCAT22((short)((ulong)uVar54 >> 0x10) +
                                        (ushort)(byte)(uVar5 >> 0x10),(short)uVar54 + (short)uVar5))
                     );
  uVar32 = uVar1;
  if (param_3 <= uVar1) goto LAB_017491ec;
  goto LAB_01749254;
code_r0x01749220:
  puVar16 = (undefined8 *)((long)__s_01 + (ulong)uVar32 * 2);
  puVar17 = (undefined8 *)(lVar29 + (ulong)uVar32);
  uVar54 = puVar17[1];
  uVar40 = *puVar17;
  uVar60 = puVar16[1];
  uVar53 = *puVar16;
  uVar71 = puVar16[3];
  uVar68 = puVar16[2];
  uVar5 = CONCAT12((char)((ulong)uVar40 >> 8),(short)uVar40) & 0xff00ff;
  puVar16[1] = CONCAT26((short)((ulong)uVar60 >> 0x30) + (ushort)(byte)((ulong)uVar40 >> 0x38),
                        CONCAT24((short)((ulong)uVar60 >> 0x20) +
                                 (ushort)(byte)((ulong)uVar40 >> 0x30),
                                 CONCAT22((short)((ulong)uVar60 >> 0x10) +
                                          (ushort)(byte)((ulong)uVar40 >> 0x28),
                                          (short)uVar60 + (ushort)(byte)((ulong)uVar40 >> 0x20))));
  *puVar16 = CONCAT26((short)((ulong)uVar53 >> 0x30) + (ushort)(byte)((ulong)uVar40 >> 0x18),
                      CONCAT24((short)((ulong)uVar53 >> 0x20) +
                               (ushort)(byte)((ulong)uVar40 >> 0x10),
                               CONCAT22((short)((ulong)uVar53 >> 0x10) +
                                        (ushort)(byte)(uVar5 >> 0x10),(short)uVar53 + (short)uVar5))
                     );
  puVar16[3] = CONCAT26((short)((ulong)uVar71 >> 0x30) + (ushort)(byte)((ulong)uVar54 >> 0x38),
                        CONCAT24((short)((ulong)uVar71 >> 0x20) +
                                 (ushort)(byte)((ulong)uVar54 >> 0x30),
                                 CONCAT22((short)((ulong)uVar71 >> 0x10) +
                                          (ushort)(byte)((ulong)uVar54 >> 0x28),
                                          (short)uVar71 + (ushort)(byte)((ulong)uVar54 >> 0x20))));
  puVar16[2] = CONCAT26((short)((ulong)uVar68 >> 0x30) + (ushort)(byte)((ulong)uVar54 >> 0x18),
                        CONCAT24((short)((ulong)uVar68 >> 0x20) +
                                 (ushort)(byte)((ulong)uVar54 >> 0x10),
                                 CONCAT22((short)((ulong)uVar68 >> 0x10) +
                                          (ushort)(byte)((ulong)uVar54 >> 8),
                                          (short)uVar68 + (ushort)(byte)uVar54)));
  uVar32 = uVar1;
  if (param_3 <= uVar1) goto LAB_017491ec;
  goto LAB_01749214;
code_r0x01749458:
  uVar40 = *(undefined8 *)(lVar23 + (ulong)uVar32);
  lVar26 = (ulong)uVar32 * 2;
  puVar16 = (undefined8 *)((long)pvVar34 + lVar26);
  uVar53 = puVar16[1];
  uVar54 = *puVar16;
  uVar5 = CONCAT12((char)((ulong)uVar40 >> 8),(short)uVar40) & 0xff00ff;
  puVar16 = (undefined8 *)((long)pvVar34 + lVar26);
  puVar16[1] = CONCAT26((short)((ulong)uVar53 >> 0x30) + (ushort)(byte)((ulong)uVar40 >> 0x38),
                        CONCAT24((short)((ulong)uVar53 >> 0x20) +
                                 (ushort)(byte)((ulong)uVar40 >> 0x30),
                                 CONCAT22((short)((ulong)uVar53 >> 0x10) +
                                          (ushort)(byte)((ulong)uVar40 >> 0x28),
                                          (short)uVar53 + (ushort)(byte)((ulong)uVar40 >> 0x20))));
  *puVar16 = CONCAT26((short)((ulong)uVar54 >> 0x30) + (ushort)(byte)((ulong)uVar40 >> 0x18),
                      CONCAT24((short)((ulong)uVar54 >> 0x20) +
                               (ushort)(byte)((ulong)uVar40 >> 0x10),
                               CONCAT22((short)((ulong)uVar54 >> 0x10) +
                                        (ushort)(byte)(uVar5 >> 0x10),(short)uVar54 + (short)uVar5))
                     );
  uVar32 = uVar1;
  if (param_3 <= uVar1) goto LAB_017493e4;
  goto LAB_0174944c;
code_r0x01749418:
  puVar16 = (undefined8 *)((long)pvVar34 + (ulong)uVar32 * 2);
  puVar17 = (undefined8 *)(lVar23 + (ulong)uVar32);
  uVar54 = puVar17[1];
  uVar40 = *puVar17;
  uVar60 = puVar16[1];
  uVar53 = *puVar16;
  uVar71 = puVar16[3];
  uVar68 = puVar16[2];
  uVar5 = CONCAT12((char)((ulong)uVar40 >> 8),(short)uVar40) & 0xff00ff;
  puVar16[1] = CONCAT26((short)((ulong)uVar60 >> 0x30) + (ushort)(byte)((ulong)uVar40 >> 0x38),
                        CONCAT24((short)((ulong)uVar60 >> 0x20) +
                                 (ushort)(byte)((ulong)uVar40 >> 0x30),
                                 CONCAT22((short)((ulong)uVar60 >> 0x10) +
                                          (ushort)(byte)((ulong)uVar40 >> 0x28),
                                          (short)uVar60 + (ushort)(byte)((ulong)uVar40 >> 0x20))));
  *puVar16 = CONCAT26((short)((ulong)uVar53 >> 0x30) + (ushort)(byte)((ulong)uVar40 >> 0x18),
                      CONCAT24((short)((ulong)uVar53 >> 0x20) +
                               (ushort)(byte)((ulong)uVar40 >> 0x10),
                               CONCAT22((short)((ulong)uVar53 >> 0x10) +
                                        (ushort)(byte)(uVar5 >> 0x10),(short)uVar53 + (short)uVar5))
                     );
  puVar16[3] = CONCAT26((short)((ulong)uVar71 >> 0x30) + (ushort)(byte)((ulong)uVar54 >> 0x38),
                        CONCAT24((short)((ulong)uVar71 >> 0x20) +
                                 (ushort)(byte)((ulong)uVar54 >> 0x30),
                                 CONCAT22((short)((ulong)uVar71 >> 0x10) +
                                          (ushort)(byte)((ulong)uVar54 >> 0x28),
                                          (short)uVar71 + (ushort)(byte)((ulong)uVar54 >> 0x20))));
  puVar16[2] = CONCAT26((short)((ulong)uVar68 >> 0x30) + (ushort)(byte)((ulong)uVar54 >> 0x18),
                        CONCAT24((short)((ulong)uVar68 >> 0x20) +
                                 (ushort)(byte)((ulong)uVar54 >> 0x10),
                                 CONCAT22((short)((ulong)uVar68 >> 0x10) +
                                          (ushort)(byte)((ulong)uVar54 >> 8),
                                          (short)uVar68 + (ushort)(byte)uVar54)));
  uVar32 = uVar1;
  if (param_3 <= uVar1) goto LAB_017493e4;
  goto LAB_0174940c;
}


// ==== 01749988  FUN_01749988  size=56

bool FUN_01749988(long param_1,uint param_2,uint param_3)

{
  if (*(uint *)(param_1 + 8) < 3) {
    if (0xf < param_2) goto LAB_017499ac;
  }
  else if (7 < param_2) {
LAB_017499ac:
    return *(int *)(param_1 + 0x10) + *(uint *)(param_1 + 8) * 2 <= param_3;
  }
  return false;
}


// ==== 017787e0  FUN_017787e0  size=60

void FUN_017787e0(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a9150 + 0x10);
  FUN_0177c80c(param_1 + 5,param_1[6]);
  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    free((void *)param_1[4]);
  }
  FUN_0068f824(param_1);
  return;
}


// ==== 0177881c  FUN_0177881c  size=68

void FUN_0177881c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a9150 + 0x10);
  FUN_0177c80c(param_1 + 5,param_1[6]);
  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    free((void *)param_1[4]);
  }
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 01778860  FUN_01778860  size=132

int FUN_01778860(long param_1)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  
  if (*(long **)(param_1 + 0x28) == (long *)(param_1 + 0x30)) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    plVar2 = *(long **)(param_1 + 0x28);
    do {
      plVar3 = (long *)plVar2[1];
      if ((long *)plVar2[1] == (long *)0x0) {
        plVar3 = plVar2 + 2;
        plVar4 = (long *)*plVar3;
        if ((long *)*plVar4 != plVar2) {
          do {
            lVar5 = *plVar3;
            plVar3 = (long *)(lVar5 + 0x10);
            plVar4 = (long *)*plVar3;
          } while (*plVar4 != lVar5);
        }
      }
      else {
        do {
          plVar4 = plVar3;
          plVar3 = (long *)*plVar4;
        } while ((long *)*plVar4 != (long *)0x0);
      }
      iVar1 = iVar1 + (int)((ulong)(plVar2[8] - plVar2[7]) >> 6);
      plVar2 = plVar4;
    } while (plVar4 != (long *)(param_1 + 0x30));
  }
  return iVar1;
}


// ==== 017788e4  FUN_017788e4  size=60

ulong FUN_017788e4(long param_1)

{
  long lVar1;
  
  lVar1 = FUN_006a0c74(param_1 + 0x28);
  if (param_1 + 0x30 != lVar1) {
    return (ulong)(*(long *)(lVar1 + 0x40) - *(long *)(lVar1 + 0x38)) >> 6;
  }
  return 0;
}


// ==== 01778920  FUN_01778920  size=36

bool FUN_01778920(long param_1)

{
  long lVar1;
  
  lVar1 = FUN_006a0c74(param_1 + 0x28);
  return param_1 + 0x30 != lVar1;
}


// ==== 01778944  FUN_01778944  size=228

undefined8 * FUN_01778944(long param_1,undefined8 param_2,ulong param_3)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  
  lVar2 = FUN_006a0c74(param_1 + 0x28);
  if ((param_1 + 0x30 == lVar2) ||
     ((ulong)(*(long *)(lVar2 + 0x40) - *(long *)(lVar2 + 0x38) >> 6) <= (param_3 & 0xffffffff))) {
    puVar3 = &DAT_01a520a8;
    if ((DAT_01a520a0 & 1) == 0) {
      iVar1 = FUN_0192134c(&DAT_01a520a0);
      if (iVar1 != 0) {
                    /* try { // try from 017789b8 to 017789c3 has its CatchHandler @ 01778a28 */
        FUN_0185a2b8(&DAT_01a520a8);
        DAT_01a520a8 = PTR_DAT_019a9150 + 0x10;
        DAT_01a520c0 = 0;
        DAT_01a520c8 = 0;
        DAT_01a520b8 = 0;
        DAT_01a520d8 = 0;
        DAT_01a520e0 = 0;
        DAT_01a520d0 = &DAT_01a520d8;
        DAT_01a520b0 = 1;
        __cxa_atexit(PTR_FUN_019a9158,&DAT_01a520a8,&PTR_LOOP_0192cc20);
        FUN_01921464(&DAT_01a520a0);
      }
      return &DAT_01a520a8;
    }
  }
  else {
    puVar3 = (undefined8 *)(*(long *)(lVar2 + 0x38) + (param_3 & 0xffffffff) * 0x40);
  }
  return puVar3;
}


// ==== 01778a40  FUN_01778a40  size=100

undefined8 FUN_01778a40(long param_1,undefined8 param_2,uint param_3,long *param_4)

{
  long lVar1;
  
  lVar1 = FUN_006a0c74(param_1 + 0x28);
  if (param_1 + 0x30 != lVar1) {
    if ((ulong)param_3 < (ulong)(*(long *)(lVar1 + 0x40) - *(long *)(lVar1 + 0x38) >> 6)) {
      *param_4 = *(long *)(lVar1 + 0x38) + (ulong)param_3 * 0x40;
      return 1;
    }
  }
  return 0;
}


// ==== 01778aa4  FUN_01778aa4  size=348

undefined8 * FUN_01778aa4(long param_1,uint param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  uint uVar7;
  
  if (*(long **)(param_1 + 0x28) != (long *)(param_1 + 0x30)) {
    plVar6 = *(long **)(param_1 + 0x28);
    uVar7 = 0;
    do {
      uVar1 = uVar7 + (int)((ulong)(plVar6[8] - plVar6[7]) >> 6);
      if (param_2 < uVar1) {
        FUN_01912554(param_3,plVar6 + 4);
        return (undefined8 *)(plVar6[7] + (ulong)(param_2 - uVar7) * 0x40);
      }
      plVar3 = (long *)plVar6[1];
      if ((long *)plVar6[1] == (long *)0x0) {
        plVar3 = plVar6 + 2;
        plVar4 = (long *)*plVar3;
        if ((long *)*plVar4 != plVar6) {
          do {
            lVar5 = *plVar3;
            plVar3 = (long *)(lVar5 + 0x10);
            plVar4 = (long *)*plVar3;
          } while (*plVar4 != lVar5);
        }
      }
      else {
        do {
          plVar4 = plVar3;
          plVar3 = (long *)*plVar4;
        } while ((long *)*plVar4 != (long *)0x0);
      }
      plVar6 = plVar4;
      uVar7 = uVar1;
    } while (plVar4 != (long *)(param_1 + 0x30));
  }
  if (((DAT_01a520a0 & 1) == 0) && (iVar2 = FUN_0192134c(), iVar2 != 0)) {
                    /* try { // try from 01778b90 to 01778b9b has its CatchHandler @ 01778c00 */
    FUN_0185a2b8(&DAT_01a520a8);
    DAT_01a520a8 = PTR_DAT_019a9150 + 0x10;
    DAT_01a520c0 = 0;
    DAT_01a520c8 = 0;
    DAT_01a520b8 = 0;
    DAT_01a520d8 = 0;
    DAT_01a520e0 = 0;
    DAT_01a520d0 = &DAT_01a520d8;
    DAT_01a520b0 = 1;
    __cxa_atexit(PTR_FUN_019a9158,&DAT_01a520a8,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_01a520a0);
    return &DAT_01a520a8;
  }
  return &DAT_01a520a8;
}


// ==== 01778c18  FUN_01778c18  size=224

undefined8 FUN_01778c18(long param_1,uint param_2,undefined8 param_3,long *param_4)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  uint uVar6;
  
  if (*(long **)(param_1 + 0x28) != (long *)(param_1 + 0x30)) {
    plVar5 = *(long **)(param_1 + 0x28);
    uVar6 = 0;
    do {
      uVar1 = uVar6 + (int)((ulong)(plVar5[8] - plVar5[7]) >> 6);
      if (param_2 < uVar1) {
        FUN_01912554(param_3,plVar5 + 4);
        *param_4 = plVar5[7] + (ulong)(param_2 - uVar6) * 0x40;
        return 1;
      }
      plVar2 = (long *)plVar5[1];
      if ((long *)plVar5[1] == (long *)0x0) {
        plVar2 = plVar5 + 2;
        plVar3 = (long *)*plVar2;
        if ((long *)*plVar3 != plVar5) {
          do {
            lVar4 = *plVar2;
            plVar2 = (long *)(lVar4 + 0x10);
            plVar3 = (long *)*plVar2;
          } while (*plVar3 != lVar4);
        }
      }
      else {
        do {
          plVar3 = plVar2;
          plVar2 = (long *)*plVar3;
        } while ((long *)*plVar3 != (long *)0x0);
      }
      plVar5 = plVar3;
      uVar6 = uVar1;
    } while (plVar3 != (long *)(param_1 + 0x30));
  }
  return 0;
}


// ==== 01778cf8  FUN_01778cf8  size=296

long FUN_01778cf8(long param_1,undefined *param_2)

{
  ulong uVar1;
  undefined *puVar2;
  long lVar3;
  undefined *local_78;
  undefined4 local_70;
  ulong local_68;
  undefined8 uStack_60;
  void *local_58;
  undefined8 *puStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [8];
  
  if ((*(int *)(param_1 + 8) == 10) || (*(int *)(param_1 + 8) == 1)) {
    *(undefined4 *)(param_1 + 8) = 10;
    local_78 = param_2;
    lVar3 = FUN_0177cc84(param_1 + 0x28,param_2,&DAT_004e97bf,&local_78,auStack_38);
    FUN_0185a2b8(&local_78);
    puVar2 = PTR_DAT_019a9150;
    puStack_50 = &local_48;
    local_68 = 0;
    uStack_60 = 0;
    local_78 = PTR_DAT_019a9150 + 0x10;
    local_48 = 0;
    uStack_40 = 0;
    local_58 = (void *)0x0;
    local_70 = 1;
    uVar1 = *(ulong *)(lVar3 + 0x40);
    if (uVar1 < *(ulong *)(lVar3 + 0x48)) {
                    /* try { // try from 01778d90 to 01778d9b has its CatchHandler @ 01778e28 */
      FUN_0177cb60(uVar1,&local_78);
      *(ulong *)(lVar3 + 0x40) = uVar1 + 0x40;
    }
    else {
                    /* try { // try from 01778dac to 01778db3 has its CatchHandler @ 01778e20 */
      FUN_0177cd44(lVar3 + 0x38,&local_78);
    }
    local_78 = puVar2 + 0x10;
    FUN_0177c80c(&puStack_50,local_48);
    if ((local_68 & 1) != 0) {
      free(local_58);
    }
    FUN_0068f824(&local_78);
    local_78 = param_2;
    lVar3 = FUN_0177cc84(param_1 + 0x28,param_2,&DAT_004e97bf,&local_78,auStack_38);
    param_1 = *(long *)(lVar3 + 0x40) + -0x40;
  }
  return param_1;
}


// ==== 01778e68  FUN_01778e68  size=176

bool FUN_01778e68(long param_1,byte param_2)

{
  ulong uVar1;
  byte bVar2;
  int iVar3;
  char *__nptr;
  
  if (*(int *)(param_1 + 8) != 3) {
    if (*(int *)(param_1 + 8) == 2) {
      bVar2 = *(byte *)(param_1 + 0x10);
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = *(ulong *)(param_1 + 0x18);
      }
      if (uVar1 != 4) {
        return false;
      }
                    /* try { // try from 01778e9c to 01778eb3 has its CatchHandler @ 01778f18 */
      iVar3 = FUN_01912414((byte *)(param_1 + 0x10),0,0xffffffffffffffff,"true",4);
      param_2 = iVar3 == 0;
    }
    return (bool)(param_2 & 1);
  }
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
    if (1 < *(byte *)(param_1 + 0x10)) {
      __nptr = (char *)(param_1 + 0x11);
LAB_01778ef0:
      iVar3 = atoi(__nptr);
      return iVar3 != 0;
    }
  }
  else if (*(long *)(param_1 + 0x18) != 0) {
    __nptr = *(char **)(param_1 + 0x20);
    goto LAB_01778ef0;
  }
  return false;
}


// ==== 01778f1c  FUN_01778f1c  size=200

int FUN_01778f1c(long param_1,int param_2)

{
  int iVar1;
  char *__nptr;
  double dVar2;
  double dVar3;
  
  if (*(int *)(param_1 + 8) != 4) {
    if (*(int *)(param_1 + 8) == 3) {
      if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
        if (*(long *)(param_1 + 0x18) != 0) {
          iVar1 = atoi(*(char **)(param_1 + 0x20));
          return iVar1;
        }
        return 0;
      }
      if (1 < *(byte *)(param_1 + 0x10)) {
        iVar1 = atoi((char *)(param_1 + 0x11));
        return iVar1;
      }
      param_2 = 0;
    }
    return param_2;
  }
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
    dVar2 = 0.0;
    if (*(byte *)(param_1 + 0x10) < 2) goto LAB_01778fc0;
    __nptr = (char *)(param_1 + 0x11);
  }
  else {
    if (*(long *)(param_1 + 0x18) == 0) {
      dVar2 = 0.0;
      goto LAB_01778fc0;
    }
    __nptr = *(char **)(param_1 + 0x20);
  }
  dVar2 = atof(__nptr);
LAB_01778fc0:
  dVar3 = -0.5;
  if (0.0 <= dVar2) {
    dVar3 = 0.5;
  }
  return (int)(dVar2 + dVar3);
}


// ==== 01778fe4  FUN_01778fe4  size=152

undefined1  [16] FUN_01778fe4(undefined1 param_1 [16],long param_2)

{
  int iVar1;
  char *__nptr;
  double dVar2;
  undefined8 uVar6;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  
  uVar6 = param_1._8_8_;
  dVar2 = param_1._0_8_;
  if (*(int *)(param_2 + 8) == 3) {
    if ((*(byte *)(param_2 + 0x10) & 1) == 0) {
      dVar2 = 0.0;
      uVar6 = 0;
      if (*(byte *)(param_2 + 0x10) < 2) goto LAB_01779068;
      __nptr = (char *)(param_2 + 0x11);
    }
    else {
      if (*(long *)(param_2 + 0x18) == 0) goto LAB_01779070;
      __nptr = *(char **)(param_2 + 0x20);
    }
    iVar1 = atoi(__nptr);
    dVar2 = (double)iVar1;
    uVar6 = 0;
  }
  else if (*(int *)(param_2 + 8) == 4) {
    if ((*(byte *)(param_2 + 0x10) & 1) != 0) {
      if (*(long *)(param_2 + 0x18) != 0) {
        auVar4._0_8_ = atof(*(char **)(param_2 + 0x20));
        auVar4._8_8_ = extraout_var_00;
        return auVar4;
      }
LAB_01779070:
      return ZEXT816(0);
    }
    dVar2 = 0.0;
    uVar6 = 0;
    if (1 < *(byte *)(param_2 + 0x10)) {
      auVar3._0_8_ = atof((char *)(param_2 + 0x11));
      auVar3._8_8_ = extraout_var;
      return auVar3;
    }
  }
LAB_01779068:
  auVar5._8_8_ = uVar6;
  auVar5._0_8_ = dVar2;
  return auVar5;
}


// ==== 0177907c  FUN_0177907c  size=24

void FUN_0177907c(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  
  lVar1 = param_2 + 0x10;
  if (*(int *)(param_2 + 8) != 5) {
    lVar1 = param_3;
  }
  FUN_01911874(param_1,lVar1);
  return;
}


// ==== 01779094  FUN_01779094  size=168

void FUN_01779094(undefined8 *param_1,long param_2,long *param_3)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  if (*(int *)(param_2 + 8) == 6) {
    FUN_0177913c(param_1);
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar3 = param_3[1];
  if (uVar3 != 0) {
    if (-1 < (long)uVar3) {
      lVar1 = (uVar3 - 1 >> 6) + 1;
      uVar2 = FUN_0068b3fc(lVar1 * 8);
      *param_1 = uVar2;
      param_1[1] = 0;
      param_1[2] = lVar1;
      FUN_007681ac(param_1,*param_3,0,*param_3 + (uVar3 >> 3 & 0x1ffffffffffffff8),uVar3 & 0x3f);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  return;
}


// ==== 0177913c  FUN_0177913c  size=552

void FUN_0177913c(long *param_1,long param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  byte *pbVar9;
  ulong uVar10;
  byte local_90 [8];
  ulong local_88;
  void *local_80;
  long local_78;
  ulong local_70;
  long lStack_68;
  
  pbVar9 = (byte *)(param_2 + 0x10);
  bVar1 = *pbVar9;
  if ((bVar1 & 1) == 0) {
    if (bVar1 < 2) {
LAB_01779334:
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return;
    }
    lVar7 = param_2 + 0x11;
    uVar5 = (ulong)(bVar1 >> 1);
  }
  else {
    uVar5 = *(ulong *)(param_2 + 0x18);
    if (uVar5 == 0) goto LAB_01779334;
    lVar7 = *(long *)(param_2 + 0x20);
  }
  uVar10 = 0;
  do {
    if (*(char *)(lVar7 + uVar10) != ' ') goto LAB_017791ac;
    uVar10 = uVar10 + 1;
  } while (uVar5 != uVar10);
  uVar10 = 0xffffffffffffffff;
LAB_017791ac:
  local_78 = 0;
  local_70 = 0;
  lStack_68 = 0;
  if ((bVar1 & 1) != 0) goto LAB_017791dc;
LAB_017791cc:
  if (bVar1 >> 1 <= uVar10) {
LAB_01779320:
    *param_1 = local_78;
    param_1[2] = lStack_68;
    param_1[1] = local_70;
    return;
  }
  do {
    uVar4 = FUN_019120a4(pbVar9,0x2c,uVar10 + 1);
                    /* try { // try from 01779200 to 01779213 has its CatchHandler @ 0177939c */
    FUN_01911fec(local_90,pbVar9,uVar10,uVar4 - uVar10,pbVar9);
    uVar5 = (ulong)(local_90[0] >> 1);
    if ((local_90[0] & 1) != 0) {
      uVar5 = local_88;
    }
    if (uVar5 == 0) {
      iVar3 = 3;
    }
    else {
      if (uVar5 == 4) {
                    /* try { // try from 01779234 to 0177924b has its CatchHandler @ 01779398 */
        iVar3 = FUN_01912414(local_90,0,0xffffffffffffffff,"true",4);
        bVar2 = iVar3 == 0;
        if (local_70 == lStack_68 * 0x40) {
LAB_01779284:
          if ((long)(local_70 + 1) < 0) {
                    /* try { // try from 0177935c to 01779363 has its CatchHandler @ 01779364 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_78);
          }
          if (local_70 < 0x3fffffffffffffff) {
            uVar5 = local_70 + 0x40 & 0xffffffffffffffc0;
            if (uVar5 <= (ulong)(lStack_68 << 7)) {
              uVar5 = lStack_68 << 7;
            }
          }
          else {
            uVar5 = 0x7fffffffffffffff;
          }
                    /* try { // try from 017792b0 to 017792b7 has its CatchHandler @ 01779368 */
          FUN_007a3b40(&local_78,uVar5);
        }
      }
      else {
        bVar2 = false;
        if (local_70 == lStack_68 * 0x40) goto LAB_01779284;
      }
      uVar5 = local_70 + 1;
      uVar8 = local_70 >> 6;
      uVar6 = 1L << (local_70 & 0x3f);
      if (bVar2) {
        uVar6 = *(ulong *)(local_78 + uVar8 * 8) | uVar6;
      }
      else {
        uVar6 = *(ulong *)(local_78 + uVar8 * 8) & (uVar6 ^ 0xffffffffffffffff);
      }
      *(ulong *)(local_78 + uVar8 * 8) = uVar6;
      if (uVar4 != 0xffffffffffffffff) {
        uVar10 = uVar4;
      }
      iVar3 = 3;
      local_70 = uVar5;
      if (uVar4 != 0xffffffffffffffff) {
        iVar3 = 0;
      }
    }
    if ((local_90[0] & 1) != 0) {
      free(local_80);
    }
    if (iVar3 != 0) goto LAB_01779320;
    bVar1 = *pbVar9;
    if ((bVar1 & 1) == 0) goto LAB_017791cc;
LAB_017791dc:
    if (*(ulong *)(param_2 + 0x18) <= uVar10) goto LAB_01779320;
  } while( true );
}


// ==== 017793b4  FUN_017793b4  size=24

void FUN_017793b4(undefined8 param_1,long param_2)

{
  if (*(int *)(param_2 + 8) == 7) {
    FUN_017793cc();
    return;
  }
  FUN_0071175c(param_1);
  return;
}


// ==== 017793cc  FUN_017793cc  size=388

void FUN_017793cc(undefined8 *param_1,long param_2)

{
  byte bVar1;
  char *__nptr;
  ulong uVar2;
  long lVar3;
  byte *pbVar4;
  ulong uVar5;
  int iVar6;
  int local_7c;
  byte local_78 [8];
  long local_70;
  char *local_68;
  undefined8 local_60;
  int *piStack_58;
  int *local_50;
  
  pbVar4 = (byte *)(param_2 + 0x10);
  bVar1 = *pbVar4;
  if ((bVar1 & 1) == 0) {
    if (bVar1 < 2) {
LAB_01779530:
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return;
    }
    lVar3 = param_2 + 0x11;
    uVar2 = (ulong)(bVar1 >> 1);
  }
  else {
    uVar2 = *(ulong *)(param_2 + 0x18);
    if (uVar2 == 0) goto LAB_01779530;
    lVar3 = *(long *)(param_2 + 0x20);
  }
  uVar5 = 0;
  do {
    if (*(char *)(lVar3 + uVar5) != ' ') goto LAB_01779434;
    uVar5 = uVar5 + 1;
  } while (uVar2 != uVar5);
  uVar5 = 0xffffffffffffffff;
LAB_01779434:
  local_60 = 0;
  piStack_58 = (int *)0x0;
  local_50 = (int *)0x0;
  if ((bVar1 & 1) != 0) goto LAB_0177945c;
LAB_0177944c:
  if (bVar1 >> 1 <= uVar5) {
LAB_0177951c:
    param_1[1] = piStack_58;
    *param_1 = local_60;
    param_1[2] = local_50;
    return;
  }
  do {
    uVar2 = FUN_019120a4(pbVar4,0x2c,uVar5 + 1);
                    /* try { // try from 01779480 to 01779493 has its CatchHandler @ 01779580 */
    FUN_01911fec(local_78,pbVar4,uVar5,uVar2 - uVar5,pbVar4);
    if ((local_78[0] & 1) == 0) {
      __nptr = (char *)((ulong)local_78 | 1);
      if (local_78[0] < 2) goto LAB_0177951c;
LAB_017794b8:
      local_7c = atoi(__nptr);
      if (piStack_58 == local_50) {
                    /* try { // try from 017794d8 to 017794e3 has its CatchHandler @ 01779550 */
        FUN_006c160c(&local_60,&local_7c);
      }
      else {
        *piStack_58 = local_7c;
        piStack_58 = piStack_58 + 1;
      }
      if (uVar2 != 0xffffffffffffffff) {
        uVar5 = uVar2;
      }
      iVar6 = 3;
      if (uVar2 != 0xffffffffffffffff) {
        iVar6 = 0;
      }
      if ((local_78[0] & 1) != 0) goto LAB_01779504;
    }
    else {
      __nptr = local_68;
      if (local_70 != 0) goto LAB_017794b8;
      iVar6 = 3;
LAB_01779504:
      free(local_68);
    }
    if (iVar6 != 0) goto LAB_0177951c;
    bVar1 = *pbVar4;
    if ((bVar1 & 1) == 0) goto LAB_0177944c;
LAB_0177945c:
    if (*(ulong *)(param_2 + 0x18) <= uVar5) goto LAB_0177951c;
  } while( true );
}


// ==== 0177959c  FUN_0177959c  size=24

void FUN_0177959c(undefined8 param_1,long param_2)

{
  if (*(int *)(param_2 + 8) == 8) {
    FUN_017795b4();
    return;
  }
  FUN_00768108(param_1);
  return;
}


// ==== 017795b4  FUN_017795b4  size=388

void FUN_017795b4(undefined8 *param_1,long param_2)

{
  byte bVar1;
  char *__nptr;
  ulong uVar2;
  long lVar3;
  byte *pbVar4;
  ulong uVar5;
  int iVar6;
  double local_80;
  byte local_78 [8];
  long local_70;
  char *local_68;
  undefined8 local_60;
  double *pdStack_58;
  double *local_50;
  
  pbVar4 = (byte *)(param_2 + 0x10);
  bVar1 = *pbVar4;
  if ((bVar1 & 1) == 0) {
    if (bVar1 < 2) {
LAB_01779718:
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return;
    }
    lVar3 = param_2 + 0x11;
    uVar2 = (ulong)(bVar1 >> 1);
  }
  else {
    uVar2 = *(ulong *)(param_2 + 0x18);
    if (uVar2 == 0) goto LAB_01779718;
    lVar3 = *(long *)(param_2 + 0x20);
  }
  uVar5 = 0;
  do {
    if (*(char *)(lVar3 + uVar5) != ' ') goto LAB_0177961c;
    uVar5 = uVar5 + 1;
  } while (uVar2 != uVar5);
  uVar5 = 0xffffffffffffffff;
LAB_0177961c:
  local_60 = 0;
  pdStack_58 = (double *)0x0;
  local_50 = (double *)0x0;
  if ((bVar1 & 1) != 0) goto LAB_01779644;
LAB_01779634:
  if (bVar1 >> 1 <= uVar5) {
LAB_01779704:
    param_1[1] = pdStack_58;
    *param_1 = local_60;
    param_1[2] = local_50;
    return;
  }
  do {
    uVar2 = FUN_019120a4(pbVar4,0x2c,uVar5 + 1);
                    /* try { // try from 01779668 to 0177967b has its CatchHandler @ 01779768 */
    FUN_01911fec(local_78,pbVar4,uVar5,uVar2 - uVar5,pbVar4);
    if ((local_78[0] & 1) == 0) {
      __nptr = (char *)((ulong)local_78 | 1);
      if (local_78[0] < 2) goto LAB_01779704;
LAB_017796a0:
      local_80 = atof(__nptr);
      if (pdStack_58 == local_50) {
                    /* try { // try from 017796c0 to 017796cb has its CatchHandler @ 01779738 */
        FUN_0075197c(&local_60,&local_80);
      }
      else {
        *pdStack_58 = local_80;
        pdStack_58 = pdStack_58 + 1;
      }
      if (uVar2 != 0xffffffffffffffff) {
        uVar5 = uVar2;
      }
      iVar6 = 3;
      if (uVar2 != 0xffffffffffffffff) {
        iVar6 = 0;
      }
      if ((local_78[0] & 1) != 0) goto LAB_017796ec;
    }
    else {
      __nptr = local_68;
      if (local_70 != 0) goto LAB_017796a0;
      iVar6 = 3;
LAB_017796ec:
      free(local_68);
    }
    if (iVar6 != 0) goto LAB_01779704;
    bVar1 = *pbVar4;
    if ((bVar1 & 1) == 0) goto LAB_01779634;
LAB_01779644:
    if (*(ulong *)(param_2 + 0x18) <= uVar5) goto LAB_01779704;
  } while( true );
}


// ==== 01779784  FUN_01779784  size=24

void FUN_01779784(undefined8 param_1,long param_2)

{
  if (*(int *)(param_2 + 8) == 9) {
    FUN_0177979c();
    return;
  }
  FUN_006e2334(param_1);
  return;
}


// ==== 0177979c  FUN_0177979c  size=344

void FUN_0177979c(undefined8 *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  byte *pbVar5;
  byte local_78 [8];
  ulong local_70;
  void *local_68;
  undefined8 local_60;
  long lStack_58;
  long local_50;
  
  pbVar5 = (byte *)(param_2 + 0x10);
  if ((*pbVar5 & 1) == 0) {
    if (*pbVar5 >> 1 == 0) {
LAB_017798d4:
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return;
    }
  }
  else if (*(long *)(param_2 + 0x18) == 0) goto LAB_017798d4;
  uVar2 = FUN_019120a4(pbVar5,0x22,0);
  local_60 = 0;
  lStack_58 = 0;
  local_50 = 0;
  do {
    if ((*pbVar5 & 1) == 0) {
      uVar4 = (ulong)(*pbVar5 >> 1);
    }
    else {
      uVar4 = *(ulong *)(param_2 + 0x18);
    }
    if (uVar4 <= uVar2) break;
    lVar3 = FUN_019120a4(pbVar5,0x22,uVar2 + 1);
    if (lVar3 == -1) break;
                    /* try { // try from 0177983c to 0177984f has its CatchHandler @ 01779930 */
    FUN_01911fec(local_78,pbVar5,uVar2 + 1,lVar3 + ~uVar2,pbVar5);
    lVar1 = lStack_58;
    uVar4 = (ulong)(local_78[0] >> 1);
    if ((local_78[0] & 1) != 0) {
      uVar4 = local_70;
    }
    if (uVar4 != 0) {
      if (lStack_58 == local_50) {
                    /* try { // try from 0177988c to 01779897 has its CatchHandler @ 017798f4 */
        FUN_00c0bb70(&local_60,local_78);
      }
      else {
                    /* try { // try from 01779874 to 0177987f has its CatchHandler @ 017798fc */
        FUN_01911874(lStack_58,local_78);
        lStack_58 = lVar1 + 0x18;
      }
      uVar2 = lVar3 + 1;
    }
    if ((local_78[0] & 1) != 0) {
      free(local_68);
    }
  } while (uVar4 != 0);
  param_1[1] = lStack_58;
  *param_1 = local_60;
  param_1[2] = local_50;
  return;
}


// ==== 01779988  FUN_01779988  size=92

undefined8 FUN_01779988(long param_1,ulong param_2)

{
  char *pcVar1;
  
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 8) != 10)) {
    *(undefined4 *)(param_1 + 8) = 2;
    pcVar1 = "true";
    if ((param_2 & 1) == 0) {
      pcVar1 = "false";
    }
    FUN_01912490(param_1 + 0x10,pcVar1);
    return 1;
  }
  return 0;
}


// ==== 017799e4  FUN_017799e4  size=124

undefined8 FUN_017799e4(long param_1,undefined4 param_2)

{
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 8) != 10)) {
    *(undefined4 *)(param_1 + 8) = 3;
    FUN_0185e72c(&local_38,param_2);
    if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
      free(*(void **)(param_1 + 0x20));
    }
    *(undefined8 *)(param_1 + 0x20) = local_28;
    *(undefined8 *)(param_1 + 0x18) = uStack_30;
    *(undefined8 *)(param_1 + 0x10) = local_38;
    return 1;
  }
  return 0;
}


// ==== 01779a60  FUN_01779a60  size=124

undefined8 FUN_01779a60(long param_1)

{
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 8) != 10)) {
    *(undefined4 *)(param_1 + 8) = 4;
    FUN_0185e5a8(&local_38,0x10);
    if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
      free(*(void **)(param_1 + 0x20));
    }
    *(undefined8 *)(param_1 + 0x20) = local_28;
    *(undefined8 *)(param_1 + 0x18) = uStack_30;
    *(undefined8 *)(param_1 + 0x10) = local_38;
    return 1;
  }
  return 0;
}


// ==== 01779adc  FUN_01779adc  size=64

undefined8 FUN_01779adc(long param_1)

{
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 8) != 10)) {
    *(undefined4 *)(param_1 + 8) = 5;
    FUN_01912554(param_1 + 0x10);
    return 1;
  }
  return 0;
}


// ==== 01779b1c  FUN_01779b1c  size=244

undefined4 FUN_01779b1c(long param_1,long *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  long lVar3;
  ulong uVar4;
  byte *pbVar5;
  ulong uVar6;
  uint uVar7;
  
  uVar2 = 0;
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 8) != 10)) {
    pbVar5 = (byte *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 8) = 6;
    if ((*pbVar5 & 1) == 0) {
      pbVar5[0] = 0;
      pbVar5[1] = 0;
      lVar3 = param_2[1];
    }
    else {
      **(undefined1 **)(param_1 + 0x20) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      lVar3 = param_2[1];
    }
    if (lVar3 != 0) {
      uVar6 = 0;
      uVar7 = 1;
      do {
        pcVar1 = "false";
        if ((*(ulong *)(*param_2 + (uVar6 >> 3 & 0x1ffffffffffffff8)) >> (uVar6 & 0x3f) & 1) != 0) {
          pcVar1 = "true";
        }
        FUN_01912694(pbVar5,pcVar1);
        uVar4 = param_2[1];
        uVar6 = (ulong)uVar7;
        if (uVar6 < uVar4) {
          FUN_01912694(pbVar5,",");
          uVar4 = param_2[1];
        }
        uVar7 = uVar7 + 1;
      } while (uVar6 < uVar4);
    }
    uVar2 = 1;
  }
  return uVar2;
}


// ==== 01779c10  FUN_01779c10  size=292

undefined4 FUN_01779c10(long param_1,long *param_2)

{
  void *pvVar1;
  long lVar2;
  ulong uVar3;
  byte *pbVar4;
  uint uVar5;
  ulong uVar6;
  byte local_58 [8];
  ulong local_50;
  void *local_48;
  
  if (*(int *)(param_1 + 8) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 8) != 10) {
    pbVar4 = (byte *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 8) = 7;
    if ((*pbVar4 & 1) == 0) {
      pbVar4[0] = 0;
      pbVar4[1] = 0;
      lVar2 = *param_2;
      if (param_2[1] == lVar2) {
        return 1;
      }
    }
    else {
      **(undefined1 **)(param_1 + 0x20) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      lVar2 = *param_2;
      if (param_2[1] == lVar2) {
        return 1;
      }
    }
    uVar6 = 0;
    uVar5 = 1;
    do {
      FUN_0185e72c(local_58,*(undefined4 *)(lVar2 + uVar6 * 4));
      uVar6 = (ulong)(local_58[0] >> 1);
      pvVar1 = (void *)((ulong)local_58 | 1);
      if ((local_58[0] & 1) != 0) {
        uVar6 = local_50;
        pvVar1 = local_48;
      }
                    /* try { // try from 01779cc8 to 01779ccf has its CatchHandler @ 01779d34 */
      FUN_01911f28(pbVar4,pvVar1,uVar6);
      if ((local_58[0] & 1) != 0) {
        free(local_48);
      }
      lVar2 = *param_2;
      uVar6 = (ulong)uVar5;
      uVar3 = param_2[1] - lVar2 >> 2;
      if (uVar6 < uVar3) {
        FUN_01912694(pbVar4,",");
        lVar2 = *param_2;
        uVar3 = param_2[1] - lVar2 >> 2;
      }
      uVar5 = uVar5 + 1;
    } while (uVar6 < uVar3);
    return 1;
  }
  return 0;
}


