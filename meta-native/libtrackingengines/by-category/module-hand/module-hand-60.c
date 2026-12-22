// module-hand part 60 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   017c6ee0  FUN_017c6ee0  [none]
//   017c7478  FUN_017c7478  [none]
//   017c773c  FUN_017c773c  [none]
//   017c882c  FUN_017c882c  [none]
//   017c88ec  FUN_017c88ec  [none]
//   017c8984  FUN_017c8984  [none]
//   017c89c8  FUN_017c89c8  [none]
//   017c8a48  FUN_017c8a48  [none]
//   017c8afc  FUN_017c8afc  [none]
//   017c8b04  FUN_017c8b04  [none]
//   017c8b5c  FUN_017c8b5c  [none]
//   017c8bf8  FUN_017c8bf8  [none]
//   017c90dc  FUN_017c90dc  [none]
//   017c91ec  FUN_017c91ec  [none]
//   017c9340  FUN_017c9340  [none]
//   017c93b0  FUN_017c93b0  [none]
//   017c94ec  FUN_017c94ec  [none]
//   017c96b4  FUN_017c96b4  [none]
//   017c97ec  FUN_017c97ec  [none]
//   017c9998  FUN_017c9998  [none]
//   017ca0c0  FUN_017ca0c0  [none]
//   017ca274  FUN_017ca274  [none]
//   017ca438  FUN_017ca438  [none]
//   017cae20  FUN_017cae20  [none]
//   017cb28c  FUN_017cb28c  [none]
//   017cb498  FUN_017cb498  [none]
//   017cb578  FUN_017cb578  [none]
//   017cb638  FUN_017cb638  [none]
//   017cb970  FUN_017cb970  [none]
//   017cbaac  FUN_017cbaac  [none]
//   017cbc94  FUN_017cbc94  [none]
//   017cbdcc  FUN_017cbdcc  [none]
//   017cc0d0  FUN_017cc0d0  [none]
//   017cc234  FUN_017cc234  [none]
//   017cc340  FUN_017cc340  [none]
//   017cc6f8  FUN_017cc6f8  [none]
//   017cc900  FUN_017cc900  [none]
//   017cd488  FUN_017cd488  [none]
//   017cd54c  FUN_017cd54c  [none]
//   017cd760  FUN_017cd760  [none]

// ==== 017c6ee0  FUN_017c6ee0  size=1432

void FUN_017c6ee0(long param_1,long param_2,uint param_3,uint param_4,uint param_5,int param_6,
                 uint param_7,int param_8,int param_9)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint3 uVar9;
  uint3 uVar10;
  uint3 uVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  undefined8 *puVar17;
  uint uVar18;
  byte *pbVar19;
  code *pcVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  ulong uVar28;
  ulong uVar29;
  ushort uVar31;
  ushort uVar32;
  undefined8 uVar30;
  ushort uVar34;
  ushort uVar35;
  undefined8 uVar33;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  
  uVar23 = (ulong)param_5;
  uVar6 = param_5 * param_3;
  switch(param_5) {
  case 1:
    if (uVar6 < 0x20) {
      pcVar20 = FUN_017c7b6c;
      if (uVar6 < 0x10) {
        pcVar20 = (code *)0x0;
      }
      uVar18 = (uint)(0xf < uVar6) << 4;
    }
    else {
      uVar18 = 0x20;
      pcVar20 = FUN_017c7b44;
    }
    break;
  case 2:
    if (uVar6 < 0x40) {
      pcVar20 = FUN_017c7bd0;
      if (uVar6 < 0x20) {
        pcVar20 = (code *)0x0;
      }
      uVar18 = (uint)(0x1f < uVar6) << 5;
    }
    else {
      uVar18 = 0x40;
      pcVar20 = FUN_017c7b88;
    }
    break;
  case 3:
    pcVar20 = FUN_017c7bf8;
    if (uVar6 < 0x30) {
      pcVar20 = (code *)0x0;
    }
    uVar18 = 0x30;
    if (uVar6 < 0x30) {
      uVar18 = 0;
    }
    break;
  case 4:
    pcVar20 = FUN_017c7c2c;
    if (uVar6 < 0x40) {
      pcVar20 = (code *)0x0;
    }
    uVar18 = (uint)(0x3f < uVar6) << 6;
    break;
  default:
    pcVar20 = (code *)0x0;
    uVar18 = 0;
  }
  uVar6 = uVar6 + param_6;
  uVar5 = param_3 >> 1;
  uVar7 = uVar5 * param_5;
  param_4 = param_4 & param_9 + param_8 == param_4 >> 1;
  param_1 = param_1 + (ulong)(uVar6 * param_8 * 2);
  uVar13 = (param_9 - param_4) * (uVar7 + param_7);
  param_2 = param_2 + (ulong)((uVar7 + param_7) * param_8);
  lVar27 = param_2;
  if (uVar13 != 0) {
    lVar27 = param_2 + (ulong)uVar13;
    uVar24 = (ulong)(param_5 << 1);
    uVar12 = (ulong)uVar6;
    if (uVar18 == 0) {
      lVar1 = (ulong)(uVar5 - 1) + 1;
      uVar29 = uVar23 & 0xfffffff0;
      uVar28 = uVar23 & 0xfffffff8;
      do {
        lVar25 = param_1;
        lVar26 = param_2;
        if (uVar5 != 0) {
          if (param_5 == 0) {
            lVar25 = param_1 + lVar1 * uVar24;
            lVar26 = param_2 + lVar1 * uVar23;
          }
          else {
            lVar14 = 0;
            lVar15 = param_1 + uVar12;
            do {
              if (param_5 < 8 || (CARRY4(param_5,(uint)(uVar23 - 1)) || uVar23 - 1 >> 0x20 != 0)) {
                uVar16 = 0;
LAB_017c7358:
                uVar18 = param_5 + (int)uVar16;
                pbVar19 = (byte *)(lVar25 + uVar16);
                do {
                  uVar22 = (ulong)uVar18;
                  uVar18 = uVar18 + 1;
                  *(char *)(lVar26 + uVar16) =
                       (char)((uint)*pbVar19 + (uint)*(byte *)(lVar25 + uVar22) +
                              (uint)*(byte *)(lVar15 + uVar16) + (uint)*(byte *)(lVar15 + uVar22) +
                              2 >> 2);
                  uVar16 = uVar16 + 1;
                  pbVar19 = pbVar19 + 1;
                } while (uVar23 != uVar16);
              }
              else {
                lVar21 = lVar14 * uVar24;
                uVar22 = param_2 + lVar14 * uVar23;
                uVar2 = param_2 + lVar14 * uVar23 + uVar23;
                uVar3 = param_1 + uVar23 + uVar12 + lVar21;
                uVar4 = param_1 + lVar21 + uVar23;
                uVar16 = 0;
                if ((((uVar22 < param_1 + uVar23 * 2 + uVar12 + lVar21 && uVar3 < uVar2) ||
                     (uVar22 < uVar3 && param_1 + lVar21 + uVar12 < uVar2)) ||
                    (uVar22 < param_1 + uVar23 * 2 + lVar21 && uVar4 < uVar2)) ||
                   (uVar22 < uVar4 && (ulong)(param_1 + lVar21) < uVar2)) goto LAB_017c7358;
                if (param_5 < 0x10) {
                  uVar16 = 0;
LAB_017c7310:
                  puVar17 = (undefined8 *)(lVar25 + uVar16);
                  do {
                    uVar22 = (ulong)(param_5 + (int)uVar16);
                    uVar30 = *puVar17;
                    uVar33 = *(undefined8 *)(lVar25 + uVar22);
                    uVar37 = *(undefined8 *)(lVar15 + uVar16);
                    uVar40 = *(undefined8 *)(lVar15 + uVar22);
                    uVar9 = CONCAT12((char)((ulong)uVar30 >> 8),(short)uVar30) & 0xff00ff;
                    uVar10 = CONCAT12((char)((ulong)uVar37 >> 8),(short)uVar37) & 0xff00ff;
                    uVar11 = CONCAT12((char)((ulong)uVar40 >> 8),(short)uVar40) & 0xff00ff;
                    uVar31 = (ushort)(byte)(uVar9 >> 0x10) + (ushort)(byte)((ulong)uVar33 >> 8) +
                             (ushort)(byte)(uVar10 >> 0x10) + (ushort)(byte)(uVar11 >> 0x10) + 2;
                    uVar32 = (ushort)(byte)((ulong)uVar30 >> 0x10) +
                             (ushort)(byte)((ulong)uVar33 >> 0x10) +
                             (ushort)(byte)((ulong)uVar37 >> 0x10) +
                             (ushort)(byte)((ulong)uVar40 >> 0x10) + 2;
                    *(ulong *)(lVar26 + uVar16) =
                         CONCAT17((char)((ushort)((ushort)(byte)((ulong)uVar30 >> 0x38) +
                                                  (ushort)(byte)((ulong)uVar33 >> 0x38) +
                                                  (ushort)(byte)((ulong)uVar37 >> 0x38) +
                                                  (ushort)(byte)((ulong)uVar40 >> 0x38) + 2) >> 2),
                                  CONCAT16((char)((ushort)((ushort)(byte)((ulong)uVar30 >> 0x30) +
                                                           (ushort)(byte)((ulong)uVar33 >> 0x30) +
                                                           (ushort)(byte)((ulong)uVar37 >> 0x30) +
                                                           (ushort)(byte)((ulong)uVar40 >> 0x30) + 2
                                                          ) >> 2),
                                           CONCAT15((char)((ushort)((ushort)(byte)((ulong)uVar30 >>
                                                                                  0x28) +
                                                                    (ushort)(byte)((ulong)uVar33 >>
                                                                                  0x28) +
                                                                    (ushort)(byte)((ulong)uVar37 >>
                                                                                  0x28) +
                                                                    (ushort)(byte)((ulong)uVar40 >>
                                                                                  0x28) + 2) >> 2),
                                                    CONCAT14((char)((ushort)((ushort)(byte)((ulong)
                                                  uVar30 >> 0x20) +
                                                  (ushort)(byte)((ulong)uVar33 >> 0x20) +
                                                  (ushort)(byte)((ulong)uVar37 >> 0x20) +
                                                  (ushort)(byte)((ulong)uVar40 >> 0x20) + 2) >> 2),
                                                  CONCAT13((char)((ushort)((ushort)(byte)((ulong)
                                                  uVar30 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar33 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar37 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar40 >> 0x18) + 2) >> 2),
                                                  CONCAT12((char)(uVar32 >> 2),
                                                           CONCAT11((char)(uVar31 >> 2),
                                                                    (char)(((ulong)CONCAT24(uVar32,
                                                  CONCAT22(uVar31,(short)uVar9 +
                                                                  (ushort)(byte)uVar33 +
                                                                  (short)uVar10 + (short)uVar11 + 2)
                                                  ) & 0xfffc) >> 2))))))));
                    uVar16 = uVar16 + 8;
                    puVar17 = puVar17 + 1;
                  } while (uVar28 != uVar16);
                  uVar16 = uVar28;
                  if (uVar28 != uVar23) goto LAB_017c7358;
                }
                else {
                  uVar16 = 0;
                  do {
                    uVar22 = (ulong)(param_5 + (int)uVar16);
                    uVar33 = ((undefined8 *)(lVar25 + uVar16))[1];
                    uVar30 = *(undefined8 *)(lVar25 + uVar16);
                    puVar17 = (undefined8 *)(lVar25 + uVar22);
                    uVar40 = puVar17[1];
                    uVar37 = *puVar17;
                    puVar17 = (undefined8 *)(lVar25 + uVar12 + uVar16);
                    uVar38 = puVar17[1];
                    uVar36 = *puVar17;
                    puVar17 = (undefined8 *)(lVar15 + uVar22);
                    uVar41 = puVar17[1];
                    uVar39 = *puVar17;
                    uVar9 = CONCAT12((char)((ulong)uVar30 >> 8),(short)uVar30) & 0xff00ff;
                    uVar10 = CONCAT12((char)((ulong)uVar36 >> 8),(short)uVar36) & 0xff00ff;
                    uVar11 = CONCAT12((char)((ulong)uVar39 >> 8),(short)uVar39) & 0xff00ff;
                    uVar34 = (ushort)(byte)(uVar9 >> 0x10) + (ushort)(byte)((ulong)uVar37 >> 8) +
                             (ushort)(byte)(uVar10 >> 0x10) + (ushort)(byte)(uVar11 >> 0x10) + 2;
                    uVar35 = (ushort)(byte)((ulong)uVar30 >> 0x10) +
                             (ushort)(byte)((ulong)uVar37 >> 0x10) +
                             (ushort)(byte)((ulong)uVar36 >> 0x10) +
                             (ushort)(byte)((ulong)uVar39 >> 0x10) + 2;
                    uVar31 = (ushort)(byte)((ulong)uVar33 >> 8) + (ushort)(byte)((ulong)uVar40 >> 8)
                             + (ushort)(byte)((ulong)uVar38 >> 8) +
                             (ushort)(byte)((ulong)uVar41 >> 8) + 2;
                    uVar32 = (ushort)(byte)((ulong)uVar33 >> 0x10) +
                             (ushort)(byte)((ulong)uVar40 >> 0x10) +
                             (ushort)(byte)((ulong)uVar38 >> 0x10) +
                             (ushort)(byte)((ulong)uVar41 >> 0x10) + 2;
                    ((undefined8 *)(lVar26 + uVar16))[1] =
                         CONCAT17((char)((ushort)((ushort)(byte)((ulong)uVar33 >> 0x38) +
                                                  (ushort)(byte)((ulong)uVar40 >> 0x38) +
                                                  (ushort)(byte)((ulong)uVar38 >> 0x38) +
                                                  (ushort)(byte)((ulong)uVar41 >> 0x38) + 2) >> 2),
                                  CONCAT16((char)((ushort)((ushort)(byte)((ulong)uVar33 >> 0x30) +
                                                           (ushort)(byte)((ulong)uVar40 >> 0x30) +
                                                           (ushort)(byte)((ulong)uVar38 >> 0x30) +
                                                           (ushort)(byte)((ulong)uVar41 >> 0x30) + 2
                                                          ) >> 2),
                                           CONCAT15((char)((ushort)((ushort)(byte)((ulong)uVar33 >>
                                                                                  0x28) +
                                                                    (ushort)(byte)((ulong)uVar40 >>
                                                                                  0x28) +
                                                                    (ushort)(byte)((ulong)uVar38 >>
                                                                                  0x28) +
                                                                    (ushort)(byte)((ulong)uVar41 >>
                                                                                  0x28) + 2) >> 2),
                                                    CONCAT14((char)((ushort)((ushort)(byte)((ulong)
                                                  uVar33 >> 0x20) +
                                                  (ushort)(byte)((ulong)uVar40 >> 0x20) +
                                                  (ushort)(byte)((ulong)uVar38 >> 0x20) +
                                                  (ushort)(byte)((ulong)uVar41 >> 0x20) + 2) >> 2),
                                                  CONCAT13((char)((ushort)((ushort)(byte)((ulong)
                                                  uVar33 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar40 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar38 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar41 >> 0x18) + 2) >> 2),
                                                  CONCAT12((char)(uVar32 >> 2),
                                                           CONCAT11((char)(uVar31 >> 2),
                                                                    (char)(((ulong)CONCAT24(uVar32,
                                                  CONCAT22(uVar31,(ushort)(byte)uVar33 +
                                                                  (ushort)(byte)uVar40 +
                                                                  (ushort)(byte)uVar38 +
                                                                  (ushort)(byte)uVar41 + 2)) &
                                                  0xfffc) >> 2))))))));
                    *(undefined8 *)(lVar26 + uVar16) =
                         CONCAT17((char)((ushort)((ushort)(byte)((ulong)uVar30 >> 0x38) +
                                                  (ushort)(byte)((ulong)uVar37 >> 0x38) +
                                                  (ushort)(byte)((ulong)uVar36 >> 0x38) +
                                                  (ushort)(byte)((ulong)uVar39 >> 0x38) + 2) >> 2),
                                  CONCAT16((char)((ushort)((ushort)(byte)((ulong)uVar30 >> 0x30) +
                                                           (ushort)(byte)((ulong)uVar37 >> 0x30) +
                                                           (ushort)(byte)((ulong)uVar36 >> 0x30) +
                                                           (ushort)(byte)((ulong)uVar39 >> 0x30) + 2
                                                          ) >> 2),
                                           CONCAT15((char)((ushort)((ushort)(byte)((ulong)uVar30 >>
                                                                                  0x28) +
                                                                    (ushort)(byte)((ulong)uVar37 >>
                                                                                  0x28) +
                                                                    (ushort)(byte)((ulong)uVar36 >>
                                                                                  0x28) +
                                                                    (ushort)(byte)((ulong)uVar39 >>
                                                                                  0x28) + 2) >> 2),
                                                    CONCAT14((char)((ushort)((ushort)(byte)((ulong)
                                                  uVar30 >> 0x20) +
                                                  (ushort)(byte)((ulong)uVar37 >> 0x20) +
                                                  (ushort)(byte)((ulong)uVar36 >> 0x20) +
                                                  (ushort)(byte)((ulong)uVar39 >> 0x20) + 2) >> 2),
                                                  CONCAT13((char)((ushort)((ushort)(byte)((ulong)
                                                  uVar30 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar37 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar36 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar39 >> 0x18) + 2) >> 2),
                                                  CONCAT12((char)(uVar35 >> 2),
                                                           CONCAT11((char)(uVar34 >> 2),
                                                                    (char)(((ulong)CONCAT24(uVar35,
                                                  CONCAT22(uVar34,(short)uVar9 +
                                                                  (ushort)(byte)uVar37 +
                                                                  (short)uVar10 + (short)uVar11 + 2)
                                                  ) & 0xfffc) >> 2))))))));
                    uVar16 = uVar16 + 0x10;
                  } while (uVar29 != uVar16);
                  if (uVar29 != uVar23) {
                    uVar16 = uVar29;
                    if ((param_5 >> 3 & 1) == 0) goto LAB_017c7358;
                    goto LAB_017c7310;
                  }
                }
              }
              lVar14 = lVar14 + 1;
              lVar26 = lVar26 + uVar23;
              lVar25 = lVar25 + uVar24;
              lVar15 = lVar15 + uVar24;
            } while ((uint)lVar14 != uVar5);
          }
        }
        if ((param_3 & 1) != 0) {
          FUN_017c7478(lVar25 + -uVar24,lVar26 + -uVar23,param_5,uVar6);
          lVar25 = lVar25 + uVar23;
        }
        param_2 = lVar26 + (ulong)param_7;
        param_1 = lVar25 + (ulong)(uVar6 + param_6);
      } while (param_2 != lVar27);
    }
    else {
      uVar5 = uVar18 >> 1;
      do {
        if (uVar7 != 0) {
          uVar13 = 0;
          do {
            uVar8 = uVar13 - (uVar7 - uVar5);
            lVar1 = param_1 - (ulong)(uVar8 * 2);
            lVar26 = param_2 - (ulong)uVar8;
            if (uVar13 + uVar5 <= uVar7) {
              lVar1 = param_1;
              lVar26 = param_2;
            }
            uVar8 = uVar7 - uVar5;
            if (uVar13 + uVar5 <= uVar7) {
              uVar8 = uVar13;
            }
            (*pcVar20)(lVar1,lVar1 + uVar12,lVar26);
            uVar13 = uVar8 + uVar5;
            param_1 = lVar1 + (ulong)uVar18;
            param_2 = lVar26 + (ulong)uVar5;
          } while (uVar13 < uVar7);
        }
        if ((param_3 & 1) != 0) {
          FUN_017c7478(param_1 + -uVar24,param_2 + -uVar23,param_5,uVar6);
          param_1 = param_1 + uVar23;
        }
        param_2 = param_2 + (ulong)param_7;
        param_1 = param_1 + (ulong)(uVar6 + param_6);
      } while (param_2 != lVar27);
    }
  }
  if (param_4 != 0) {
    FUN_017c773c(param_1,lVar27,param_3,param_5,uVar6);
    return;
  }
  return;
}


// ==== 017c7478  FUN_017c7478  size=708

void FUN_017c7478(undefined8 *param_1,undefined8 *param_2,uint param_3,ulong param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint3 uVar3;
  uint3 uVar4;
  uint3 uVar5;
  uint3 uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  byte *pbVar14;
  undefined8 *puVar15;
  undefined1 *puVar16;
  ulong uVar17;
  uint uVar18;
  ushort uVar20;
  ushort uVar21;
  undefined8 uVar19;
  ushort uVar23;
  ushort uVar24;
  undefined8 uVar22;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  
  if (param_3 == 0) {
    return;
  }
  param_4 = param_4 & 0xffffffff;
  uVar9 = param_3 * 2;
  puVar1 = (undefined8 *)((long)param_1 + param_4);
  uVar7 = (ulong)param_3;
  uVar10 = 0;
  if (7 < param_3) {
    uVar11 = (uint)(uVar7 - 1);
    if (((!CARRY4(param_3,uVar11)) && (uVar7 - 1 >> 0x20 == 0)) && (!CARRY4(uVar9,uVar11))) {
      uVar12 = (ulong)uVar9;
      puVar13 = (undefined8 *)((long)param_2 + uVar7);
      puVar15 = (undefined8 *)((long)param_1 + param_4 + uVar7);
      uVar10 = 0;
      if (((((undefined8 *)((long)param_1 + param_4 + uVar7 + uVar12) <= param_2 ||
             puVar13 <= (undefined8 *)((long)param_1 + param_4 + uVar12)) &&
           ((undefined8 *)((long)param_1 + uVar7 * 2 + param_4) <= param_2 || puVar13 <= puVar15))
          && ((puVar15 <= param_2 || puVar13 <= puVar1 &&
              (((undefined8 *)((long)param_1 + uVar7 + uVar12) <= param_2 ||
                puVar13 <= (undefined8 *)((long)param_1 + uVar12) &&
               ((undefined8 *)((long)param_1 + uVar7 * 2) <= param_2 || param_2 <= param_1)))))) &&
         ((undefined8 *)((long)param_1 + uVar7) <= param_2 || puVar13 <= param_1)) {
        if (param_3 < 0x10) {
          uVar12 = 0;
        }
        else {
          uVar10 = uVar7 & 0xfffffff0;
          uVar17 = (ulong)param_3;
          uVar12 = uVar10;
          puVar15 = param_2;
          puVar13 = param_1;
          uVar11 = uVar9;
          do {
            uVar22 = puVar13[1];
            uVar19 = *puVar13;
            uVar33 = ((undefined8 *)((long)param_1 + uVar17))[1];
            uVar30 = *(undefined8 *)((long)param_1 + uVar17);
            uVar28 = ((undefined8 *)((long)puVar1 + uVar17))[1];
            uVar26 = *(undefined8 *)((long)puVar1 + uVar17);
            puVar2 = (undefined8 *)((long)param_1 + (ulong)uVar11);
            uVar31 = puVar2[1];
            uVar29 = *puVar2;
            uVar27 = ((undefined8 *)((long)puVar13 + param_4))[1];
            uVar25 = *(undefined8 *)((long)puVar13 + param_4);
            puVar2 = (undefined8 *)((long)puVar1 + (ulong)uVar11);
            uVar34 = puVar2[1];
            uVar32 = *puVar2;
            uVar3 = CONCAT12((char)((ulong)uVar26 >> 8),(short)uVar26) & 0xff00ff;
            uVar4 = CONCAT12((char)((ulong)uVar19 >> 8),(short)uVar19) & 0xff00ff;
            uVar5 = CONCAT12((char)((ulong)uVar25 >> 8),(short)uVar25) & 0xff00ff;
            uVar6 = CONCAT12((char)((ulong)uVar32 >> 8),(short)uVar32) & 0xff00ff;
            uVar20 = (ushort)(byte)(uVar4 >> 0x10) + (ushort)(byte)((ulong)uVar29 >> 8) +
                     (ushort)(byte)(uVar5 >> 0x10) + (ushort)(byte)(uVar6 >> 0x10) +
                     ((ushort)(byte)(uVar3 >> 0x10) + (ushort)(byte)((ulong)uVar30 >> 8)) * 2 + 4;
            uVar21 = (ushort)(byte)((ulong)uVar19 >> 0x10) + (ushort)(byte)((ulong)uVar29 >> 0x10) +
                     (ushort)(byte)((ulong)uVar25 >> 0x10) + (ushort)(byte)((ulong)uVar32 >> 0x10) +
                     ((ushort)(byte)((ulong)uVar26 >> 0x10) + (ushort)(byte)((ulong)uVar30 >> 0x10))
                     * 2 + 4;
            uVar23 = (ushort)(byte)((ulong)uVar22 >> 8) + (ushort)(byte)((ulong)uVar31 >> 8) +
                     (ushort)(byte)((ulong)uVar27 >> 8) + (ushort)(byte)((ulong)uVar34 >> 8) +
                     ((ushort)(byte)((ulong)uVar28 >> 8) + (ushort)(byte)((ulong)uVar33 >> 8)) * 2 +
                     4;
            uVar24 = (ushort)(byte)((ulong)uVar22 >> 0x10) + (ushort)(byte)((ulong)uVar31 >> 0x10) +
                     (ushort)(byte)((ulong)uVar27 >> 0x10) + (ushort)(byte)((ulong)uVar34 >> 0x10) +
                     ((ushort)(byte)((ulong)uVar28 >> 0x10) + (ushort)(byte)((ulong)uVar33 >> 0x10))
                     * 2 + 4;
            puVar13 = puVar13 + 2;
            uVar17 = (ulong)((int)uVar17 + 0x10);
            uVar12 = uVar12 - 0x10;
            puVar15[1] = CONCAT17((char)((ushort)((ushort)(byte)((ulong)uVar22 >> 0x38) +
                                                  (ushort)(byte)((ulong)uVar31 >> 0x38) +
                                                  (ushort)(byte)((ulong)uVar27 >> 0x38) +
                                                  (ushort)(byte)((ulong)uVar34 >> 0x38) +
                                                  ((ushort)(byte)((ulong)uVar28 >> 0x38) +
                                                  (ushort)(byte)((ulong)uVar33 >> 0x38)) * 2 + 4) >>
                                        3),CONCAT16((char)((ushort)((ushort)(byte)((ulong)uVar22 >>
                                                                                  0x30) +
                                                                    (ushort)(byte)((ulong)uVar31 >>
                                                                                  0x30) +
                                                                    (ushort)(byte)((ulong)uVar27 >>
                                                                                  0x30) +
                                                                    (ushort)(byte)((ulong)uVar34 >>
                                                                                  0x30) +
                                                                    ((ushort)(byte)((ulong)uVar28 >>
                                                                                   0x30) +
                                                                    (ushort)(byte)((ulong)uVar33 >>
                                                                                  0x30)) * 2 + 4) >>
                                                          3),CONCAT15((char)((ushort)((ushort)(byte)
                                                  ((ulong)uVar22 >> 0x28) +
                                                  (ushort)(byte)((ulong)uVar31 >> 0x28) +
                                                  (ushort)(byte)((ulong)uVar27 >> 0x28) +
                                                  (ushort)(byte)((ulong)uVar34 >> 0x28) +
                                                  ((ushort)(byte)((ulong)uVar28 >> 0x28) +
                                                  (ushort)(byte)((ulong)uVar33 >> 0x28)) * 2 + 4) >>
                                                  3),CONCAT14((char)((ushort)((ushort)(byte)((ulong)
                                                  uVar22 >> 0x20) +
                                                  (ushort)(byte)((ulong)uVar31 >> 0x20) +
                                                  (ushort)(byte)((ulong)uVar27 >> 0x20) +
                                                  (ushort)(byte)((ulong)uVar34 >> 0x20) +
                                                  ((ushort)(byte)((ulong)uVar28 >> 0x20) +
                                                  (ushort)(byte)((ulong)uVar33 >> 0x20)) * 2 + 4) >>
                                                  3),CONCAT13((char)((ushort)((ushort)(byte)((ulong)
                                                  uVar22 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar31 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar27 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar34 >> 0x18) +
                                                  ((ushort)(byte)((ulong)uVar28 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar33 >> 0x18)) * 2 + 4) >>
                                                  3),CONCAT12((char)(uVar24 >> 3),
                                                              CONCAT11((char)(uVar23 >> 3),
                                                                       (char)(((ulong)CONCAT24(
                                                  uVar24,CONCAT22(uVar23,(ushort)(byte)uVar22 +
                                                                         (ushort)(byte)uVar31 +
                                                                         (ushort)(byte)uVar27 +
                                                                         (ushort)(byte)uVar34 +
                                                                         ((ushort)(byte)uVar28 +
                                                                         (ushort)(byte)uVar33) * 2 +
                                                                         4)) & 0xfff8) >> 3))))))));
            *puVar15 = CONCAT17((char)((ushort)((ushort)(byte)((ulong)uVar19 >> 0x38) +
                                                (ushort)(byte)((ulong)uVar29 >> 0x38) +
                                                (ushort)(byte)((ulong)uVar25 >> 0x38) +
                                                (ushort)(byte)((ulong)uVar32 >> 0x38) +
                                                ((ushort)(byte)((ulong)uVar26 >> 0x38) +
                                                (ushort)(byte)((ulong)uVar30 >> 0x38)) * 2 + 4) >> 3
                                      ),CONCAT16((char)((ushort)((ushort)(byte)((ulong)uVar19 >>
                                                                               0x30) +
                                                                 (ushort)(byte)((ulong)uVar29 >>
                                                                               0x30) +
                                                                 (ushort)(byte)((ulong)uVar25 >>
                                                                               0x30) +
                                                                 (ushort)(byte)((ulong)uVar32 >>
                                                                               0x30) +
                                                                 ((ushort)(byte)((ulong)uVar26 >>
                                                                                0x30) +
                                                                 (ushort)(byte)((ulong)uVar30 >>
                                                                               0x30)) * 2 + 4) >> 3)
                                                 ,CONCAT15((char)((ushort)((ushort)(byte)((ulong)
                                                  uVar19 >> 0x28) +
                                                  (ushort)(byte)((ulong)uVar29 >> 0x28) +
                                                  (ushort)(byte)((ulong)uVar25 >> 0x28) +
                                                  (ushort)(byte)((ulong)uVar32 >> 0x28) +
                                                  ((ushort)(byte)((ulong)uVar26 >> 0x28) +
                                                  (ushort)(byte)((ulong)uVar30 >> 0x28)) * 2 + 4) >>
                                                  3),CONCAT14((char)((ushort)((ushort)(byte)((ulong)
                                                  uVar19 >> 0x20) +
                                                  (ushort)(byte)((ulong)uVar29 >> 0x20) +
                                                  (ushort)(byte)((ulong)uVar25 >> 0x20) +
                                                  (ushort)(byte)((ulong)uVar32 >> 0x20) +
                                                  ((ushort)(byte)((ulong)uVar26 >> 0x20) +
                                                  (ushort)(byte)((ulong)uVar30 >> 0x20)) * 2 + 4) >>
                                                  3),CONCAT13((char)((ushort)((ushort)(byte)((ulong)
                                                  uVar19 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar29 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar25 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar32 >> 0x18) +
                                                  ((ushort)(byte)((ulong)uVar26 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar30 >> 0x18)) * 2 + 4) >>
                                                  3),CONCAT12((char)(uVar21 >> 3),
                                                              CONCAT11((char)(uVar20 >> 3),
                                                                       (char)(((ulong)CONCAT24(
                                                  uVar21,CONCAT22(uVar20,(short)uVar4 +
                                                                         (ushort)(byte)uVar29 +
                                                                         (short)uVar5 + (short)uVar6
                                                                         + ((short)uVar3 +
                                                                           (ushort)(byte)uVar30) * 2
                                                                         + 4)) & 0xfff8) >> 3)))))))
                               );
            uVar11 = uVar11 + 0x10;
            puVar15 = puVar15 + 2;
          } while (uVar12 != 0);
          if (uVar10 == uVar7) {
            return;
          }
          uVar12 = uVar10;
          if ((param_3 >> 3 & 1) == 0) goto LAB_017c749c;
        }
        uVar10 = uVar7 & 0xfffffff8;
        puVar13 = (undefined8 *)((long)param_1 + uVar12);
        uVar11 = param_3 + (int)uVar12;
        uVar18 = uVar9 + (int)uVar12;
        lVar8 = uVar12 - uVar10;
        puVar15 = (undefined8 *)((long)param_2 + uVar12);
        do {
          uVar19 = *puVar13;
          uVar30 = *(undefined8 *)((long)param_1 + (ulong)uVar18);
          uVar22 = *(undefined8 *)((long)puVar13 + param_4);
          uVar25 = *(undefined8 *)((long)param_1 + (ulong)uVar11);
          uVar27 = *(undefined8 *)((long)puVar1 + (ulong)uVar11);
          uVar33 = *(undefined8 *)((long)puVar1 + (ulong)uVar18);
          uVar3 = CONCAT12((char)((ulong)uVar19 >> 8),(short)uVar19) & 0xff00ff;
          uVar4 = CONCAT12((char)((ulong)uVar22 >> 8),(short)uVar22) & 0xff00ff;
          uVar5 = CONCAT12((char)((ulong)uVar27 >> 8),(short)uVar27) & 0xff00ff;
          uVar6 = CONCAT12((char)((ulong)uVar33 >> 8),(short)uVar33) & 0xff00ff;
          uVar20 = (ushort)(byte)(uVar3 >> 0x10) + (ushort)(byte)((ulong)uVar30 >> 8) +
                   (ushort)(byte)(uVar4 >> 0x10) + (ushort)(byte)(uVar6 >> 0x10) +
                   ((ushort)(byte)(uVar5 >> 0x10) + (ushort)(byte)((ulong)uVar25 >> 8)) * 2 + 4;
          uVar21 = (ushort)(byte)((ulong)uVar19 >> 0x10) + (ushort)(byte)((ulong)uVar30 >> 0x10) +
                   (ushort)(byte)((ulong)uVar22 >> 0x10) + (ushort)(byte)((ulong)uVar33 >> 0x10) +
                   ((ushort)(byte)((ulong)uVar27 >> 0x10) + (ushort)(byte)((ulong)uVar25 >> 0x10)) *
                   2 + 4;
          puVar13 = puVar13 + 1;
          uVar11 = uVar11 + 8;
          lVar8 = lVar8 + 8;
          *puVar15 = CONCAT17((char)((ushort)((ushort)(byte)((ulong)uVar19 >> 0x38) +
                                              (ushort)(byte)((ulong)uVar30 >> 0x38) +
                                              (ushort)(byte)((ulong)uVar22 >> 0x38) +
                                              (ushort)(byte)((ulong)uVar33 >> 0x38) +
                                              ((ushort)(byte)((ulong)uVar27 >> 0x38) +
                                              (ushort)(byte)((ulong)uVar25 >> 0x38)) * 2 + 4) >> 3),
                              CONCAT16((char)((ushort)((ushort)(byte)((ulong)uVar19 >> 0x30) +
                                                       (ushort)(byte)((ulong)uVar30 >> 0x30) +
                                                       (ushort)(byte)((ulong)uVar22 >> 0x30) +
                                                       (ushort)(byte)((ulong)uVar33 >> 0x30) +
                                                       ((ushort)(byte)((ulong)uVar27 >> 0x30) +
                                                       (ushort)(byte)((ulong)uVar25 >> 0x30)) * 2 +
                                                      4) >> 3),
                                       CONCAT15((char)((ushort)((ushort)(byte)((ulong)uVar19 >> 0x28
                                                                              ) +
                                                                (ushort)(byte)((ulong)uVar30 >> 0x28
                                                                              ) +
                                                                (ushort)(byte)((ulong)uVar22 >> 0x28
                                                                              ) +
                                                                (ushort)(byte)((ulong)uVar33 >> 0x28
                                                                              ) +
                                                                ((ushort)(byte)((ulong)uVar27 >>
                                                                               0x28) +
                                                                (ushort)(byte)((ulong)uVar25 >> 0x28
                                                                              )) * 2 + 4) >> 3),
                                                CONCAT14((char)((ushort)((ushort)(byte)((ulong)
                                                  uVar19 >> 0x20) +
                                                  (ushort)(byte)((ulong)uVar30 >> 0x20) +
                                                  (ushort)(byte)((ulong)uVar22 >> 0x20) +
                                                  (ushort)(byte)((ulong)uVar33 >> 0x20) +
                                                  ((ushort)(byte)((ulong)uVar27 >> 0x20) +
                                                  (ushort)(byte)((ulong)uVar25 >> 0x20)) * 2 + 4) >>
                                                  3),CONCAT13((char)((ushort)((ushort)(byte)((ulong)
                                                  uVar19 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar30 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar22 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar33 >> 0x18) +
                                                  ((ushort)(byte)((ulong)uVar27 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar25 >> 0x18)) * 2 + 4) >>
                                                  3),CONCAT12((char)(uVar21 >> 3),
                                                              CONCAT11((char)(uVar20 >> 3),
                                                                       (char)(((ulong)CONCAT24(
                                                  uVar21,CONCAT22(uVar20,(short)uVar3 +
                                                                         (ushort)(byte)uVar30 +
                                                                         (short)uVar4 + (short)uVar6
                                                                         + ((short)uVar5 +
                                                                           (ushort)(byte)uVar25) * 2
                                                                         + 4)) & 0xfff8) >> 3)))))))
                             );
          uVar18 = uVar18 + 8;
          puVar15 = puVar15 + 1;
        } while (lVar8 != 0);
        if (uVar10 == uVar7) {
          return;
        }
      }
    }
  }
LAB_017c749c:
  uVar9 = uVar9 + (int)uVar10;
  param_3 = param_3 + (int)uVar10;
  pbVar14 = (byte *)((long)param_1 + uVar10);
  lVar8 = uVar7 - uVar10;
  puVar16 = (undefined1 *)((long)param_2 + uVar10);
  do {
    uVar10 = (ulong)uVar9;
    uVar7 = (ulong)param_3;
    uVar9 = uVar9 + 1;
    param_3 = param_3 + 1;
    lVar8 = lVar8 + -1;
    *puVar16 = (char)((uint)*pbVar14 + (uint)*(byte *)((long)param_1 + uVar10) +
                      (uint)pbVar14[param_4] + (uint)*(byte *)((long)puVar1 + uVar10) +
                      ((uint)*(byte *)((long)puVar1 + uVar7) +
                      (uint)*(byte *)((long)param_1 + uVar7)) * 2 + 4 >> 3);
    pbVar14 = pbVar14 + 1;
    puVar16 = puVar16 + 1;
  } while (lVar8 != 0);
  return;
}


// ==== 017c773c  FUN_017c773c  size=1032

void FUN_017c773c(long param_1,long param_2,uint param_3,uint param_4,uint param_5)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint3 uVar6;
  uint3 uVar7;
  uint3 uVar8;
  uint3 uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  ushort uVar26;
  ushort uVar27;
  undefined8 uVar25;
  ushort uVar30;
  ushort uVar31;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  
  uVar4 = param_3 & 1;
  uVar14 = (ulong)param_5;
  uVar16 = (ulong)(param_5 << 1);
  lVar13 = param_1 + uVar14;
  lVar15 = param_1 + uVar16;
  uVar17 = (ulong)(param_4 * 2);
  lVar18 = param_2;
  lVar19 = param_1;
  if (param_3 >> 1 != uVar4) {
    if (param_4 == 0) {
      return;
    }
    uVar10 = (ulong)param_4;
    lVar22 = uVar10 * 2;
    lVar23 = 0;
    uVar12 = uVar10 & 0xfffffff0;
    do {
      if (param_4 < 8 || (CARRY4(param_4,(uint)(uVar10 - 1)) || uVar10 - 1 >> 0x20 != 0)) {
        uVar24 = 0;
LAB_017c7a54:
        do {
          uVar21 = (ulong)(param_4 + (int)uVar24);
          *(char *)(lVar18 + uVar24) =
               (char)((uint)*(byte *)(lVar19 + uVar24) + (uint)*(byte *)(lVar19 + uVar21) +
                      (uint)*(byte *)(lVar15 + uVar24) +
                      ((uint)*(byte *)(lVar13 + uVar21) + (uint)*(byte *)(lVar13 + uVar24)) * 2 +
                      (uint)*(byte *)(lVar15 + uVar21) + 4 >> 3);
          uVar24 = uVar24 + 1;
joined_r0x017c79a8:
        } while (uVar24 != uVar10);
      }
      else {
        lVar11 = lVar23 * uVar17;
        uVar21 = param_2 + lVar23 * uVar10;
        uVar20 = param_2 + lVar23 * uVar10 + uVar10;
        uVar1 = param_1 + uVar10 + uVar16 + lVar11;
        uVar2 = param_1 + uVar14 + uVar10 + lVar11;
        uVar3 = param_1 + lVar11 + uVar10;
        uVar24 = 0;
        if (((((uVar21 < param_1 + lVar22 + uVar16 + lVar11 && uVar1 < uVar20) ||
              (uVar21 < uVar1 && param_1 + lVar11 + uVar16 < uVar20)) ||
             (uVar21 < param_1 + lVar22 + uVar14 + lVar11 && uVar2 < uVar20)) ||
            ((uVar21 < uVar2 && param_1 + lVar11 + uVar14 < uVar20 ||
             (uVar21 < (ulong)(param_1 + lVar22 + lVar11) && uVar3 < uVar20)))) ||
           (uVar21 < uVar3 && (ulong)(param_1 + lVar11) < uVar20)) goto LAB_017c7a54;
        if (param_4 < 0x10) {
          uVar21 = 0;
LAB_017c7954:
          do {
            uVar20 = (ulong)(param_4 + (int)uVar21);
            uVar25 = *(undefined8 *)(lVar13 + uVar21);
            uVar28 = *(undefined8 *)(lVar13 + uVar20);
            uVar32 = *(undefined8 *)(lVar19 + uVar21);
            uVar33 = *(undefined8 *)(lVar19 + uVar20);
            uVar36 = *(undefined8 *)(lVar15 + uVar21);
            uVar6 = CONCAT12((char)((ulong)uVar28 >> 8),(short)uVar28) & 0xff00ff;
            uVar29 = *(undefined8 *)(lVar15 + uVar20);
            uVar7 = CONCAT12((char)((ulong)uVar32 >> 8),(short)uVar32) & 0xff00ff;
            uVar8 = CONCAT12((char)((ulong)uVar36 >> 8),(short)uVar36) & 0xff00ff;
            uVar9 = CONCAT12((char)((ulong)uVar29 >> 8),(short)uVar29) & 0xff00ff;
            uVar26 = (ushort)(byte)(uVar7 >> 0x10) + (ushort)(byte)((ulong)uVar33 >> 8) +
                     (ushort)(byte)(uVar8 >> 0x10) +
                     ((ushort)(byte)(uVar6 >> 0x10) + (ushort)(byte)((ulong)uVar25 >> 8)) * 2 +
                     (ushort)(byte)(uVar9 >> 0x10) + 4;
            uVar27 = (ushort)(byte)((ulong)uVar32 >> 0x10) + (ushort)(byte)((ulong)uVar33 >> 0x10) +
                     (ushort)(byte)((ulong)uVar36 >> 0x10) +
                     ((ushort)(byte)((ulong)uVar28 >> 0x10) + (ushort)(byte)((ulong)uVar25 >> 0x10))
                     * 2 + (ushort)(byte)((ulong)uVar29 >> 0x10) + 4;
            *(ulong *)(lVar18 + uVar21) =
                 CONCAT17((char)((ushort)((ushort)(byte)((ulong)uVar32 >> 0x38) +
                                          (ushort)(byte)((ulong)uVar33 >> 0x38) +
                                          (ushort)(byte)((ulong)uVar36 >> 0x38) +
                                          ((ushort)(byte)((ulong)uVar28 >> 0x38) +
                                          (ushort)(byte)((ulong)uVar25 >> 0x38)) * 2 +
                                          (ushort)(byte)((ulong)uVar29 >> 0x38) + 4) >> 3),
                          CONCAT16((char)((ushort)((ushort)(byte)((ulong)uVar32 >> 0x30) +
                                                   (ushort)(byte)((ulong)uVar33 >> 0x30) +
                                                   (ushort)(byte)((ulong)uVar36 >> 0x30) +
                                                   ((ushort)(byte)((ulong)uVar28 >> 0x30) +
                                                   (ushort)(byte)((ulong)uVar25 >> 0x30)) * 2 +
                                                   (ushort)(byte)((ulong)uVar29 >> 0x30) + 4) >> 3),
                                   CONCAT15((char)((ushort)((ushort)(byte)((ulong)uVar32 >> 0x28) +
                                                            (ushort)(byte)((ulong)uVar33 >> 0x28) +
                                                            (ushort)(byte)((ulong)uVar36 >> 0x28) +
                                                            ((ushort)(byte)((ulong)uVar28 >> 0x28) +
                                                            (ushort)(byte)((ulong)uVar25 >> 0x28)) *
                                                            2 + (ushort)(byte)((ulong)uVar29 >> 0x28
                                                                              ) + 4) >> 3),
                                            CONCAT14((char)((ushort)((ushort)(byte)((ulong)uVar32 >>
                                                                                   0x20) +
                                                                     (ushort)(byte)((ulong)uVar33 >>
                                                                                   0x20) +
                                                                     (ushort)(byte)((ulong)uVar36 >>
                                                                                   0x20) +
                                                                     ((ushort)(byte)((ulong)uVar28
                                                                                    >> 0x20) +
                                                                     (ushort)(byte)((ulong)uVar25 >>
                                                                                   0x20)) * 2 +
                                                                     (ushort)(byte)((ulong)uVar29 >>
                                                                                   0x20) + 4) >> 3),
                                                     CONCAT13((char)((ushort)((ushort)(byte)((ulong)
                                                  uVar32 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar33 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar36 >> 0x18) +
                                                  ((ushort)(byte)((ulong)uVar28 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar25 >> 0x18)) * 2 +
                                                  (ushort)(byte)((ulong)uVar29 >> 0x18) + 4) >> 3),
                                                  CONCAT12((char)(uVar27 >> 3),
                                                           CONCAT11((char)(uVar26 >> 3),
                                                                    (char)(((ulong)CONCAT24(uVar27,
                                                  CONCAT22(uVar26,(short)uVar7 +
                                                                  (ushort)(byte)uVar33 +
                                                                  (short)uVar8 +
                                                                  ((short)uVar6 +
                                                                  (ushort)(byte)uVar25) * 2 +
                                                                  (short)uVar9 + 4)) & 0xfff8) >> 3)
                                                  )))))));
            uVar21 = uVar21 + 8;
            uVar24 = uVar10 & 0xfffffff8;
            if ((uVar10 & 0xfffffff8) == uVar21) goto joined_r0x017c79a8;
          } while( true );
        }
        uVar21 = 0;
        do {
          uVar20 = (ulong)(param_4 + (int)uVar21);
          uVar28 = ((undefined8 *)(lVar19 + uVar21))[1];
          uVar25 = *(undefined8 *)(lVar19 + uVar21);
          puVar5 = (undefined8 *)(lVar19 + uVar14 + uVar21);
          uVar32 = puVar5[1];
          uVar29 = *puVar5;
          uVar36 = ((undefined8 *)(lVar13 + uVar20))[1];
          uVar33 = *(undefined8 *)(lVar13 + uVar20);
          uVar38 = ((undefined8 *)(lVar19 + uVar20))[1];
          uVar37 = *(undefined8 *)(lVar19 + uVar20);
          puVar5 = (undefined8 *)(lVar19 + uVar16 + uVar21);
          uVar35 = puVar5[1];
          uVar34 = *puVar5;
          uVar40 = ((undefined8 *)(lVar15 + uVar20))[1];
          uVar39 = *(undefined8 *)(lVar15 + uVar20);
          uVar6 = CONCAT12((char)((ulong)uVar33 >> 8),(short)uVar33) & 0xff00ff;
          uVar7 = CONCAT12((char)((ulong)uVar25 >> 8),(short)uVar25) & 0xff00ff;
          uVar8 = CONCAT12((char)((ulong)uVar34 >> 8),(short)uVar34) & 0xff00ff;
          uVar9 = CONCAT12((char)((ulong)uVar39 >> 8),(short)uVar39) & 0xff00ff;
          uVar26 = (ushort)(byte)(uVar7 >> 0x10) + (ushort)(byte)((ulong)uVar37 >> 8) +
                   (ushort)(byte)(uVar8 >> 0x10) +
                   ((ushort)(byte)(uVar6 >> 0x10) + (ushort)(byte)((ulong)uVar29 >> 8)) * 2 +
                   (ushort)(byte)(uVar9 >> 0x10) + 4;
          uVar27 = (ushort)(byte)((ulong)uVar25 >> 0x10) + (ushort)(byte)((ulong)uVar37 >> 0x10) +
                   (ushort)(byte)((ulong)uVar34 >> 0x10) +
                   ((ushort)(byte)((ulong)uVar33 >> 0x10) + (ushort)(byte)((ulong)uVar29 >> 0x10)) *
                   2 + (ushort)(byte)((ulong)uVar39 >> 0x10) + 4;
          uVar30 = (ushort)(byte)((ulong)uVar28 >> 8) + (ushort)(byte)((ulong)uVar38 >> 8) +
                   (ushort)(byte)((ulong)uVar35 >> 8) +
                   ((ushort)(byte)((ulong)uVar36 >> 8) + (ushort)(byte)((ulong)uVar32 >> 8)) * 2 +
                   (ushort)(byte)((ulong)uVar40 >> 8) + 4;
          uVar31 = (ushort)(byte)((ulong)uVar28 >> 0x10) + (ushort)(byte)((ulong)uVar38 >> 0x10) +
                   (ushort)(byte)((ulong)uVar35 >> 0x10) +
                   ((ushort)(byte)((ulong)uVar36 >> 0x10) + (ushort)(byte)((ulong)uVar32 >> 0x10)) *
                   2 + (ushort)(byte)((ulong)uVar40 >> 0x10) + 4;
          ((undefined8 *)(lVar18 + uVar21))[1] =
               CONCAT17((char)((ushort)((ushort)(byte)((ulong)uVar28 >> 0x38) +
                                        (ushort)(byte)((ulong)uVar38 >> 0x38) +
                                        (ushort)(byte)((ulong)uVar35 >> 0x38) +
                                        ((ushort)(byte)((ulong)uVar36 >> 0x38) +
                                        (ushort)(byte)((ulong)uVar32 >> 0x38)) * 2 +
                                        (ushort)(byte)((ulong)uVar40 >> 0x38) + 4) >> 3),
                        CONCAT16((char)((ushort)((ushort)(byte)((ulong)uVar28 >> 0x30) +
                                                 (ushort)(byte)((ulong)uVar38 >> 0x30) +
                                                 (ushort)(byte)((ulong)uVar35 >> 0x30) +
                                                 ((ushort)(byte)((ulong)uVar36 >> 0x30) +
                                                 (ushort)(byte)((ulong)uVar32 >> 0x30)) * 2 +
                                                 (ushort)(byte)((ulong)uVar40 >> 0x30) + 4) >> 3),
                                 CONCAT15((char)((ushort)((ushort)(byte)((ulong)uVar28 >> 0x28) +
                                                          (ushort)(byte)((ulong)uVar38 >> 0x28) +
                                                          (ushort)(byte)((ulong)uVar35 >> 0x28) +
                                                          ((ushort)(byte)((ulong)uVar36 >> 0x28) +
                                                          (ushort)(byte)((ulong)uVar32 >> 0x28)) * 2
                                                          + (ushort)(byte)((ulong)uVar40 >> 0x28) +
                                                         4) >> 3),
                                          CONCAT14((char)((ushort)((ushort)(byte)((ulong)uVar28 >>
                                                                                 0x20) +
                                                                   (ushort)(byte)((ulong)uVar38 >>
                                                                                 0x20) +
                                                                   (ushort)(byte)((ulong)uVar35 >>
                                                                                 0x20) +
                                                                   ((ushort)(byte)((ulong)uVar36 >>
                                                                                  0x20) +
                                                                   (ushort)(byte)((ulong)uVar32 >>
                                                                                 0x20)) * 2 +
                                                                   (ushort)(byte)((ulong)uVar40 >>
                                                                                 0x20) + 4) >> 3),
                                                   CONCAT13((char)((ushort)((ushort)(byte)((ulong)
                                                  uVar28 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar38 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar35 >> 0x18) +
                                                  ((ushort)(byte)((ulong)uVar36 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar32 >> 0x18)) * 2 +
                                                  (ushort)(byte)((ulong)uVar40 >> 0x18) + 4) >> 3),
                                                  CONCAT12((char)(uVar31 >> 3),
                                                           CONCAT11((char)(uVar30 >> 3),
                                                                    (char)(((ulong)CONCAT24(uVar31,
                                                  CONCAT22(uVar30,(ushort)(byte)uVar28 +
                                                                  (ushort)(byte)uVar38 +
                                                                  (ushort)(byte)uVar35 +
                                                                  ((ushort)(byte)uVar36 +
                                                                  (ushort)(byte)uVar32) * 2 +
                                                                  (ushort)(byte)uVar40 + 4)) &
                                                  0xfff8) >> 3))))))));
          *(undefined8 *)(lVar18 + uVar21) =
               CONCAT17((char)((ushort)((ushort)(byte)((ulong)uVar25 >> 0x38) +
                                        (ushort)(byte)((ulong)uVar37 >> 0x38) +
                                        (ushort)(byte)((ulong)uVar34 >> 0x38) +
                                        ((ushort)(byte)((ulong)uVar33 >> 0x38) +
                                        (ushort)(byte)((ulong)uVar29 >> 0x38)) * 2 +
                                        (ushort)(byte)((ulong)uVar39 >> 0x38) + 4) >> 3),
                        CONCAT16((char)((ushort)((ushort)(byte)((ulong)uVar25 >> 0x30) +
                                                 (ushort)(byte)((ulong)uVar37 >> 0x30) +
                                                 (ushort)(byte)((ulong)uVar34 >> 0x30) +
                                                 ((ushort)(byte)((ulong)uVar33 >> 0x30) +
                                                 (ushort)(byte)((ulong)uVar29 >> 0x30)) * 2 +
                                                 (ushort)(byte)((ulong)uVar39 >> 0x30) + 4) >> 3),
                                 CONCAT15((char)((ushort)((ushort)(byte)((ulong)uVar25 >> 0x28) +
                                                          (ushort)(byte)((ulong)uVar37 >> 0x28) +
                                                          (ushort)(byte)((ulong)uVar34 >> 0x28) +
                                                          ((ushort)(byte)((ulong)uVar33 >> 0x28) +
                                                          (ushort)(byte)((ulong)uVar29 >> 0x28)) * 2
                                                          + (ushort)(byte)((ulong)uVar39 >> 0x28) +
                                                         4) >> 3),
                                          CONCAT14((char)((ushort)((ushort)(byte)((ulong)uVar25 >>
                                                                                 0x20) +
                                                                   (ushort)(byte)((ulong)uVar37 >>
                                                                                 0x20) +
                                                                   (ushort)(byte)((ulong)uVar34 >>
                                                                                 0x20) +
                                                                   ((ushort)(byte)((ulong)uVar33 >>
                                                                                  0x20) +
                                                                   (ushort)(byte)((ulong)uVar29 >>
                                                                                 0x20)) * 2 +
                                                                   (ushort)(byte)((ulong)uVar39 >>
                                                                                 0x20) + 4) >> 3),
                                                   CONCAT13((char)((ushort)((ushort)(byte)((ulong)
                                                  uVar25 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar37 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar34 >> 0x18) +
                                                  ((ushort)(byte)((ulong)uVar33 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar29 >> 0x18)) * 2 +
                                                  (ushort)(byte)((ulong)uVar39 >> 0x18) + 4) >> 3),
                                                  CONCAT12((char)(uVar27 >> 3),
                                                           CONCAT11((char)(uVar26 >> 3),
                                                                    (char)(((ulong)CONCAT24(uVar27,
                                                  CONCAT22(uVar26,(short)uVar7 +
                                                                  (ushort)(byte)uVar37 +
                                                                  (short)uVar8 +
                                                                  ((short)uVar6 +
                                                                  (ushort)(byte)uVar29) * 2 +
                                                                  (short)uVar9 + 4)) & 0xfff8) >> 3)
                                                  )))))));
          uVar21 = uVar21 + 0x10;
        } while (uVar12 != uVar21);
        if (uVar12 != uVar10) {
          uVar24 = uVar12;
          uVar21 = uVar12;
          if ((param_4 >> 3 & 1) == 0) goto LAB_017c7a54;
          goto LAB_017c7954;
        }
      }
      lVar23 = lVar23 + 1;
      lVar18 = lVar18 + uVar10;
      lVar19 = lVar19 + uVar17;
      lVar13 = lVar13 + uVar17;
      lVar15 = lVar15 + uVar17;
    } while ((int)lVar23 != (param_3 >> 1) - uVar4);
  }
  if ((uVar4 != 0) && (param_4 != 0)) {
    uVar14 = 0;
    do {
      uVar16 = (ulong)(param_4 + (int)uVar14);
      uVar17 = (ulong)(param_4 * 2 + (int)uVar14);
      *(char *)(lVar18 + uVar14) =
           (char)((uint)*(byte *)(lVar19 + uVar14) + (uint)*(byte *)(lVar19 + uVar17) +
                  (uint)*(byte *)(lVar15 + uVar14) + (uint)*(byte *)(lVar15 + uVar17) +
                  ((uint)*(byte *)(lVar13 + uVar14) + (uint)*(byte *)(lVar19 + uVar16) +
                   (uint)*(byte *)(lVar13 + uVar16) * 2 + (uint)*(byte *)(lVar13 + uVar17) +
                  (uint)*(byte *)(lVar15 + uVar16)) * 2 + 8 >> 4);
      uVar14 = uVar14 + 1;
    } while (param_4 != uVar14);
  }
  return;
}


// ==== 017c882c  FUN_017c882c  size=192

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_017c882c(float *param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  uVar3 = _UNK_004121a8;
  uVar2 = _DAT_004121a0;
  lVar1 = *param_2;
  lVar4 = param_2[1] - lVar1;
  param_1[4] = -3.4028235e+38;
  param_1[5] = -3.4028235e+38;
  *(undefined8 *)(param_1 + 2) = uVar3;
  *(undefined8 *)param_1 = uVar2;
  if (lVar4 != 0) {
    fVar6 = 3.4028235e+38;
    fVar7 = -3.4028235e+38;
    lVar4 = (lVar4 >> 2) * -0x5555555555555555;
    pfVar5 = (float *)(lVar1 + 8);
    fVar11 = fVar6;
    fVar10 = fVar6;
    fVar8 = fVar7;
    fVar9 = fVar7;
    do {
      if (pfVar5[-2] <= fVar11) {
        fVar11 = pfVar5[-2];
      }
      *param_1 = fVar11;
      if (pfVar5[-1] <= fVar10) {
        fVar10 = pfVar5[-1];
      }
      param_1[1] = fVar10;
      if (*pfVar5 <= fVar6) {
        fVar6 = *pfVar5;
      }
      param_1[2] = fVar6;
      if (fVar9 <= pfVar5[-2]) {
        fVar9 = pfVar5[-2];
      }
      param_1[3] = fVar9;
      if (fVar8 <= pfVar5[-1]) {
        fVar8 = pfVar5[-1];
      }
      param_1[4] = fVar8;
      if (fVar7 <= *pfVar5) {
        fVar7 = *pfVar5;
      }
      lVar4 = lVar4 + -1;
      param_1[5] = fVar7;
      pfVar5 = pfVar5 + 3;
    } while (lVar4 != 0);
  }
  return;
}


// ==== 017c88ec  FUN_017c88ec  size=152

bool FUN_017c88ec(float param_1,float *param_2,float *param_3)

{
  if (*param_3 < *param_2 - param_1) {
    return false;
  }
  if (param_2[3] + param_1 < *param_3) {
    return false;
  }
  if (param_3[1] < param_2[1] - param_1) {
    return false;
  }
  if (param_2[4] + param_1 < param_3[1]) {
    return false;
  }
  if (param_3[2] < param_2[2] - param_1) {
    return false;
  }
  return param_3[2] <= param_2[5] + param_1;
}


// ==== 017c8984  FUN_017c8984  size=68

void FUN_017c8984(long *param_1,long param_2,long param_3)

{
  void *pvVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3 != 0 || param_2 != 0) {
    pvVar1 = malloc(param_2 * param_3 * 4);
    param_1[1] = param_3;
    param_1[2] = (long)pvVar1;
    *param_1 = param_2;
  }
  return;
}


// ==== 017c89c8  FUN_017c89c8  size=128

void FUN_017c89c8(long *param_1,long param_2,long param_3)

{
  void *pvVar1;
  
  if ((*param_1 != param_2) || (param_1[1] != param_3)) {
    if (param_3 != 0 || param_2 != 0) {
      if ((void *)param_1[2] == (void *)0x0) {
        pvVar1 = malloc(param_3 * param_2 * 4);
      }
      else {
        pvVar1 = realloc((void *)param_1[2],param_3 * param_2 * 4);
      }
      param_1[1] = param_3;
      param_1[2] = (long)pvVar1;
      *param_1 = param_2;
      return;
    }
    free((void *)param_1[2]);
    param_1[2] = 0;
  }
  return;
}


// ==== 017c8a48  FUN_017c8a48  size=180

void FUN_017c8a48(ulong *param_1,ulong param_2,ulong param_3,uint param_4)

{
  void *__s;
  ulong uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3 != 0 || param_2 != 0) {
    __s = malloc(param_2 * param_3 * 4);
    param_1[1] = param_3;
    param_1[2] = (ulong)__s;
    *param_1 = param_2;
    if ((param_3 * param_2 != 0) && (memset(__s,0,param_3 * param_2 * 4), (param_4 & 1) != 0)) {
      if (param_2 <= param_3) {
        param_3 = param_2;
      }
      if (param_3 != 0) {
        uVar1 = 0;
        do {
          *(undefined4 *)(param_1[2] + param_1[1] * uVar1 * 4 + uVar1 * 4) = 0x3f800000;
          uVar1 = uVar1 + 1;
        } while (param_3 != uVar1);
      }
    }
  }
  return;
}


// ==== 017c8afc  FUN_017c8afc  size=8

void FUN_017c8afc(long param_1)

{
  free(*(void **)(param_1 + 0x10));
  return;
}


// ==== 017c8b04  FUN_017c8b04  size=88

undefined8 * FUN_017c8b04(undefined8 *param_1,undefined8 *param_2)

{
  if (param_1 != param_2) {
    if ((void *)param_1[2] != (void *)0x0) {
      free((void *)param_1[2]);
      param_1[2] = 0;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
  }
  return param_1;
}


// ==== 017c8b5c  FUN_017c8b5c  size=156

bool FUN_017c8b5c(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 local_c0;
  undefined8 uStack_b8;
  long local_a8 [4];
  long local_88;
  long local_78;
  int local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  local_40 = param_1[2];
  uStack_30 = param_1[1];
  local_50 = *param_1;
  local_58 = param_2;
  local_38 = local_50;
  FUN_017c93b0(local_a8,&local_40);
  uStack_b8 = param_1[1];
  local_c0 = param_3;
  FUN_017ce8a4(local_a8,&local_58,&local_c0);
  if (local_78 != 0) {
    free(*(void **)(local_78 + -8));
  }
  if (local_88 != 0) {
    free(*(void **)(local_88 + -8));
  }
  if (local_a8[0] != 0) {
    free(*(void **)(local_a8[0] + -8));
  }
  return local_60 == 0;
}


// ==== 017c8bf8  FUN_017c8bf8  size=1252

undefined8 FUN_017c8bf8(ulong *param_1,ulong *param_2,ulong *param_3,ulong *param_4)

{
  undefined8 *puVar1;
  void *pvVar2;
  void *pvVar3;
  ulong uVar4;
  undefined4 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined4 *puVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  long local_288 [3];
  ulong local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  void *local_258;
  undefined8 local_250;
  undefined8 uStack_248;
  void *local_240;
  undefined7 uStack_238;
  undefined1 local_231;
  undefined7 uStack_230;
  undefined4 local_228;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined2 local_178;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined2 local_c0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  ulong local_70;
  ulong local_68;
  ulong uStack_60;
  
  local_70 = param_1[2];
  uStack_60 = param_1[1];
  local_68 = *param_1;
  FUN_017c90dc(local_288,&local_70);
  local_210 = 0xffffffffffffffff;
  uStack_208 = 0;
  local_218 = 0xffffffffffffffff;
  local_228 = 0;
  local_178 = 0;
  uStack_268 = 0;
  local_270 = 0;
  local_258 = (void *)0x0;
  uStack_260 = 0;
  uStack_248 = 0;
  local_250 = 0;
  uStack_238 = 0;
  local_240 = (void *)0x0;
  local_231 = 0;
  uStack_230 = 0;
  uStack_1f0 = 0;
  local_1f8 = 0;
  uStack_1e0 = 0;
  local_1e8 = 0;
  uStack_1d0 = 0;
  local_1d8 = 0;
  uStack_1c0 = 0;
  local_1c8 = 0;
  uStack_1b0 = 0;
  local_1b8 = 0;
  uStack_1a0 = 0;
  local_1a8 = 0;
  uStack_190 = 0;
  local_198 = 0;
  uStack_180 = 0;
  local_188 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  uStack_148 = 0;
  local_150 = 0;
  local_c0 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  local_88 = 0;
  local_78 = 0;
  FUN_017ca438(&local_270,local_288,0x14);
  if (local_288[0] != 0) {
    free(*(void **)(local_288[0] + -8));
  }
  uVar17 = *param_1;
  if (uVar17 == 0) {
    pvVar2 = (void *)0x0;
    pvVar3 = (void *)param_2[2];
  }
  else {
    pvVar2 = malloc(uVar17 * uVar17 * 4);
    pvVar3 = (void *)param_2[2];
  }
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  *param_2 = uVar17;
  param_2[1] = uVar17;
  param_2[2] = (ulong)pvVar2;
  uVar17 = param_1[1];
  if (param_1[1] <= *param_1) {
    uVar17 = *param_1;
  }
  pvVar2 = malloc(uVar17 << 2);
  if (uVar17 != 0) {
    memset(pvVar2,0,uVar17 << 2);
  }
  if ((void *)param_3[2] != (void *)0x0) {
    free((void *)param_3[2]);
  }
  *param_3 = uVar17;
  param_3[1] = 1;
  param_3[2] = (ulong)pvVar2;
  uVar17 = param_1[1];
  if (uVar17 == 0) {
    pvVar2 = (void *)0x0;
    pvVar3 = (void *)param_4[2];
  }
  else {
    pvVar2 = malloc(uVar17 * uVar17 * 4);
    pvVar3 = (void *)param_4[2];
  }
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  *param_4 = uVar17;
  param_4[1] = uVar17;
  param_4[2] = (ulong)pvVar2;
  uVar4 = param_2[2];
  uVar6 = param_2[1] * *param_2;
  uVar7 = uVar6;
  if (((uVar4 & 3) == 0) && (uVar7 = (ulong)-((uint)uVar4 >> 2) & 3, (long)uVar6 <= (long)uVar7)) {
    uVar7 = uVar6;
  }
  uVar10 = uVar6 - uVar7;
  uVar9 = uVar10 + 3;
  if (-1 < (long)uVar10) {
    uVar9 = uVar10;
  }
  if (0 < (long)uVar7) {
    if ((uVar7 < 8) || ((uVar4 < local_270 + uVar7 * 4 && (local_270 < uVar4 + uVar7 * 4)))) {
      uVar13 = 0;
    }
    else {
      uVar13 = uVar7 & 0xfffffffffffffff8;
      puVar14 = (undefined8 *)(uVar4 + 0x10);
      puVar11 = (undefined8 *)(local_270 + 0x10);
      uVar16 = uVar13;
      do {
        puVar1 = puVar11 + -1;
        uVar18 = puVar11[-2];
        uVar20 = puVar11[1];
        uVar19 = *puVar11;
        uVar16 = uVar16 - 8;
        puVar11 = puVar11 + 4;
        puVar14[-1] = *puVar1;
        puVar14[-2] = uVar18;
        puVar14[1] = uVar20;
        *puVar14 = uVar19;
        puVar14 = puVar14 + 4;
      } while (uVar16 != 0);
      if (uVar7 == uVar13) goto LAB_017c8e04;
    }
    lVar15 = uVar7 - uVar13;
    puVar5 = (undefined4 *)(local_270 + uVar13 * 4);
    puVar8 = (undefined4 *)(uVar4 + uVar13 * 4);
    do {
      lVar15 = lVar15 + -1;
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar15 != 0);
  }
LAB_017c8e04:
  lVar15 = (uVar9 & 0xfffffffffffffffc) + uVar7;
  if (3 < (long)uVar10) {
    puVar14 = (undefined8 *)(local_270 + uVar7 * 4);
    puVar11 = (undefined8 *)(uVar4 + uVar7 * 4);
    uVar13 = uVar7;
    do {
      uVar18 = *puVar14;
      uVar13 = uVar13 + 4;
      puVar11[1] = puVar14[1];
      *puVar11 = uVar18;
      puVar14 = puVar14 + 2;
      puVar11 = puVar11 + 2;
    } while ((long)uVar13 < lVar15);
  }
  if (lVar15 < (long)uVar6) {
    uVar10 = (long)uVar10 % 4;
    if (7 < uVar10) {
      lVar12 = (uVar7 + (uVar9 & 0xfffffffffffffffc)) * 4;
      if ((local_270 + uVar6 * 4 <= uVar4 + lVar12) || (uVar4 + uVar6 * 4 <= local_270 + lVar12)) {
        uVar9 = uVar10 & 0xfffffffffffffff8;
        lVar15 = lVar15 + uVar9;
        puVar11 = (undefined8 *)(uVar4 + lVar12 + 0x10);
        puVar14 = (undefined8 *)(local_270 + lVar12 + 0x10);
        uVar7 = uVar9;
        do {
          puVar1 = puVar14 + -1;
          uVar18 = puVar14[-2];
          uVar20 = puVar14[1];
          uVar19 = *puVar14;
          uVar7 = uVar7 - 8;
          puVar14 = puVar14 + 4;
          puVar11[-1] = *puVar1;
          puVar11[-2] = uVar18;
          puVar11[1] = uVar20;
          *puVar11 = uVar19;
          puVar11 = puVar11 + 4;
        } while (uVar7 != 0);
        if (uVar10 == uVar9) goto LAB_017c8ecc;
      }
    }
    lVar12 = uVar6 - lVar15;
    puVar5 = (undefined4 *)(uVar4 + lVar15 * 4);
    puVar8 = (undefined4 *)(local_270 + lVar15 * 4);
    do {
      lVar12 = lVar12 + -1;
      *puVar5 = *puVar8;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar12 != 0);
  }
LAB_017c8ecc:
  uVar17 = uVar17 * uVar17;
  uVar7 = uVar17;
  if ((((ulong)pvVar2 & 3) == 0) && (uVar7 = (ulong)-((uint)pvVar2 >> 2) & 3, uVar17 <= uVar7)) {
    uVar7 = uVar17;
  }
  uVar6 = uVar17 - uVar7;
  uVar4 = uVar6 + 3;
  if (-1 < (long)uVar6) {
    uVar4 = uVar6;
  }
  if (0 < (long)uVar7) {
    if ((uVar7 < 8) ||
       ((pvVar2 < (void *)((long)local_258 + uVar7 * 4) &&
        (local_258 < (void *)((long)pvVar2 + uVar7 * 4))))) {
      uVar9 = 0;
    }
    else {
      uVar9 = uVar7 & 0xfffffffffffffff8;
      puVar14 = (undefined8 *)((long)pvVar2 + 0x10);
      puVar11 = (undefined8 *)((long)local_258 + 0x10);
      uVar10 = uVar9;
      do {
        puVar1 = puVar11 + -1;
        uVar18 = puVar11[-2];
        uVar20 = puVar11[1];
        uVar19 = *puVar11;
        uVar10 = uVar10 - 8;
        puVar11 = puVar11 + 4;
        puVar14[-1] = *puVar1;
        puVar14[-2] = uVar18;
        puVar14[1] = uVar20;
        *puVar14 = uVar19;
        puVar14 = puVar14 + 4;
      } while (uVar10 != 0);
      if (uVar7 == uVar9) goto LAB_017c8f54;
    }
    lVar15 = uVar7 - uVar9;
    puVar5 = (undefined4 *)((long)local_258 + uVar9 * 4);
    puVar8 = (undefined4 *)((long)pvVar2 + uVar9 * 4);
    do {
      lVar15 = lVar15 + -1;
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar15 != 0);
  }
LAB_017c8f54:
  lVar15 = (uVar4 & 0xfffffffffffffffc) + uVar7;
  if (3 < (long)uVar6) {
    puVar14 = (undefined8 *)((long)local_258 + uVar7 * 4);
    puVar11 = (undefined8 *)((long)pvVar2 + uVar7 * 4);
    uVar9 = uVar7;
    do {
      uVar18 = *puVar14;
      uVar9 = uVar9 + 4;
      puVar11[1] = puVar14[1];
      *puVar11 = uVar18;
      puVar14 = puVar14 + 2;
      puVar11 = puVar11 + 2;
    } while ((long)uVar9 < lVar15);
  }
  if (lVar15 < (long)uVar17) {
    uVar6 = (long)uVar6 % 4;
    if (7 < uVar6) {
      lVar12 = (uVar7 + (uVar4 & 0xfffffffffffffffc)) * 4;
      if (((void *)((long)local_258 + uVar17 * 4) <= (void *)((long)pvVar2 + lVar12)) ||
         ((void *)((long)pvVar2 + uVar17 * 4) <= (void *)((long)local_258 + lVar12))) {
        uVar4 = uVar6 & 0xfffffffffffffff8;
        lVar15 = lVar15 + uVar4;
        puVar11 = (undefined8 *)((long)pvVar2 + lVar12 + 0x10);
        puVar14 = (undefined8 *)((long)local_258 + lVar12 + 0x10);
        uVar7 = uVar4;
        do {
          puVar1 = puVar14 + -1;
          uVar18 = puVar14[-2];
          uVar20 = puVar14[1];
          uVar19 = *puVar14;
          uVar7 = uVar7 - 8;
          puVar14 = puVar14 + 4;
          puVar11[-1] = *puVar1;
          puVar11[-2] = uVar18;
          puVar11[1] = uVar20;
          *puVar11 = uVar19;
          puVar11 = puVar11 + 4;
        } while (uVar7 != 0);
        if (uVar6 == uVar4) goto LAB_017c901c;
      }
    }
    lVar12 = uVar17 - lVar15;
    puVar5 = (undefined4 *)((long)local_258 + lVar15 * 4);
    puVar8 = (undefined4 *)((long)pvVar2 + lVar15 * 4);
    do {
      lVar12 = lVar12 + -1;
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar12 != 0);
  }
LAB_017c901c:
  memcpy((void *)param_3[2],local_240,CONCAT17(local_231,uStack_238) << 2);
  FUN_017c91ec(&local_270);
  return 1;
}


// ==== 017c90dc  FUN_017c90dc  size=272

void FUN_017c90dc(ulong *param_1,long param_2)

{
  long lVar1;
  void *pvVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 auStack_38 [8];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar3 = *(ulong *)(param_2 + 8);
  uVar4 = *(ulong *)(param_2 + 0x10);
  if ((uVar3 != 0) && (uVar4 != 0)) {
    lVar1 = 0;
    if (uVar4 != 0) {
      lVar1 = 0x7fffffffffffffff / (long)uVar4;
    }
    if (lVar1 < (long)uVar3) {
      FUN_0068b3fc(0xffffffffffffffff);
      uVar3 = *(ulong *)(param_2 + 8);
      uVar4 = *(ulong *)(param_2 + 0x10);
    }
  }
  if ((uVar4 != 0) && (uVar3 != 0)) {
    lVar1 = 0;
    if (uVar4 != 0) {
      lVar1 = 0x7fffffffffffffff / (long)uVar4;
    }
    if (lVar1 < (long)uVar3) {
      FUN_0068b3fc(0xffffffffffffffff);
    }
  }
  uVar5 = uVar3 * uVar4;
  if (param_1[2] * param_1[1] - uVar5 != 0) {
    if (*param_1 != 0) {
      free(*(void **)(*param_1 - 8));
    }
    if ((long)uVar5 < 1) {
      *param_1 = 0;
    }
    else {
      if (uVar5 >> 0x3e != 0) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      pvVar2 = malloc(uVar5 * 4 + 0x10);
      if (pvVar2 == (void *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = (long)pvVar2 + 0x10U & 0xfffffffffffffff0;
        *(void **)(uVar6 - 8) = pvVar2;
      }
      if ((uVar5 * 4 != 0) && (uVar6 == 0)) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      *param_1 = uVar6;
    }
  }
  param_1[1] = uVar3;
  param_1[2] = uVar4;
  FUN_017ca274(param_1,param_2,auStack_38);
  return;
}


// ==== 017c91ec  FUN_017c91ec  size=340

void FUN_017c91ec(long *param_1)

{
  if (param_1[0x3d] != 0) {
    free(*(void **)(param_1[0x3d] + -8));
  }
  if (param_1[0x3b] != 0) {
    free(*(void **)(param_1[0x3b] + -8));
  }
  if (param_1[0x34] != 0) {
    free(*(void **)(param_1[0x34] + -8));
  }
  if (param_1[0x32] != 0) {
    free(*(void **)(param_1[0x32] + -8));
  }
  if (param_1[0x30] != 0) {
    free(*(void **)(param_1[0x30] + -8));
  }
  if (param_1[0x2e] != 0) {
    free(*(void **)(param_1[0x2e] + -8));
  }
  if (param_1[0x2c] != 0) {
    free(*(void **)(param_1[0x2c] + -8));
  }
  if (param_1[0x29] != 0) {
    free(*(void **)(param_1[0x29] + -8));
  }
  if (param_1[0x27] != 0) {
    free(*(void **)(param_1[0x27] + -8));
  }
  if (param_1[0x24] != 0) {
    free(*(void **)(param_1[0x24] + -8));
  }
  if (param_1[0x1d] != 0) {
    free(*(void **)(param_1[0x1d] + -8));
  }
  if (param_1[0x1b] != 0) {
    free(*(void **)(param_1[0x1b] + -8));
  }
  if (param_1[0x19] != 0) {
    free(*(void **)(param_1[0x19] + -8));
  }
  if (param_1[0x17] != 0) {
    free(*(void **)(param_1[0x17] + -8));
  }
  if (param_1[0x15] != 0) {
    free(*(void **)(param_1[0x15] + -8));
  }
  if (param_1[0x12] != 0) {
    free(*(void **)(param_1[0x12] + -8));
  }
  if (param_1[0xf] != 0) {
    free(*(void **)(param_1[0xf] + -8));
  }
  if (param_1[6] != 0) {
    free(*(void **)(param_1[6] + -8));
  }
  if (param_1[3] != 0) {
    free(*(void **)(param_1[3] + -8));
  }
  if (*param_1 != 0) {
    free(*(void **)(*param_1 + -8));
    return;
  }
  return;
}


// ==== 017c9340  FUN_017c9340  size=112

void FUN_017c9340(ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  void *pvVar3;
  ulong uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  uVar2 = param_2[1];
  uVar1 = uVar2;
  if (*param_2 <= uVar2) {
    uVar1 = *param_2;
  }
  pvVar3 = malloc(uVar1 << 2);
  *param_1 = uVar1;
  param_1[1] = 1;
  param_1[2] = (ulong)pvVar3;
  if (uVar1 != 0) {
    puVar5 = (undefined4 *)param_2[2];
    uVar4 = 0;
    do {
      uVar6 = *puVar5;
      puVar5 = puVar5 + uVar2 + 1;
      *(undefined4 *)((long)pvVar3 + uVar4 * 4) = uVar6;
      uVar4 = uVar4 + 1;
    } while (uVar1 != uVar4);
  }
  return;
}


// ==== 017c93b0  FUN_017c93b0  size=316

void FUN_017c93b0(undefined8 *param_1,long param_2)

{
  void *pvVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong uVar4;
  undefined1 auStack_38 [8];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_017ca274(param_1,param_2,auStack_38);
  uVar2 = *(ulong *)(param_2 + 8);
  puVar3 = param_1 + 4;
  *puVar3 = 0;
  param_1[5] = 0;
  if (uVar2 != 0) {
    if ((long)uVar2 < 1) {
      *puVar3 = 0;
    }
    else {
      if (uVar2 >> 0x3e != 0) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      pvVar1 = malloc(uVar2 * 4 + 0x10);
      if (pvVar1 == (void *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = (long)pvVar1 + 0x10U & 0xfffffffffffffff0;
        *(void **)(uVar4 - 8) = pvVar1;
      }
      if ((uVar2 * 4 != 0) && (uVar4 == 0)) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      *puVar3 = uVar4;
    }
  }
  param_1[5] = uVar2;
  uVar2 = *(ulong *)(param_2 + 8);
  puVar3 = param_1 + 6;
  *puVar3 = 0;
  param_1[7] = 0;
  if (uVar2 != 0) {
    if ((long)uVar2 < 1) {
      *puVar3 = 0;
    }
    else {
      if (uVar2 >> 0x3e != 0) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      pvVar1 = malloc(uVar2 * 4 + 0x10);
      if (pvVar1 == (void *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = (long)pvVar1 + 0x10U & 0xfffffffffffffff0;
        *(void **)(uVar4 - 8) = pvVar1;
      }
      if ((uVar2 * 4 != 0) && (uVar4 == 0)) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      *puVar3 = uVar4;
    }
  }
  param_1[7] = uVar2;
  *(undefined4 *)(param_1 + 8) = 2;
  *(undefined1 *)((long)param_1 + 0x44) = 0;
  FUN_017cdad4(param_1,param_2);
  return;
}


// ==== 017c94ec  FUN_017c94ec  size=456

ulong * FUN_017c94ec(ulong *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *pvVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  ulong uVar7;
  undefined4 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  puVar1 = (undefined8 *)*param_2;
  uVar7 = param_2[1];
  uVar4 = param_1[1];
  uVar14 = param_2[2];
  if ((uVar4 != uVar7) || (param_1[2] != uVar14)) {
    if ((uVar7 != 0) && (uVar14 != 0)) {
      lVar9 = 0;
      if (uVar14 != 0) {
        lVar9 = 0x7fffffffffffffff / (long)uVar14;
      }
      if (lVar9 < (long)uVar7) {
        FUN_0068b3fc(0xffffffffffffffff);
        uVar4 = param_1[1];
      }
    }
    uVar13 = uVar14 * uVar7;
    if (param_1[2] * uVar4 - uVar13 != 0) {
      if (*param_1 != 0) {
        free(*(void **)(*param_1 - 8));
      }
      if ((long)uVar13 < 1) {
        *param_1 = 0;
      }
      else {
        if (uVar13 >> 0x3e != 0) {
          FUN_0068b3fc(0xffffffffffffffff);
        }
        pvVar3 = malloc(uVar13 * 4 + 0x10);
        if (pvVar3 == (void *)0x0) {
          uVar4 = 0;
        }
        else {
          uVar4 = (long)pvVar3 + 0x10U & 0xfffffffffffffff0;
          *(void **)(uVar4 - 8) = pvVar3;
        }
        if ((uVar13 * 4 != 0) && (uVar4 == 0)) {
          FUN_0068b3fc(0xffffffffffffffff);
        }
        *param_1 = uVar4;
      }
    }
    param_1[1] = uVar7;
    param_1[2] = uVar14;
  }
  uVar14 = uVar14 * uVar7;
  puVar5 = (undefined8 *)*param_1;
  uVar7 = uVar14 + 3;
  if (-1 < (long)uVar14) {
    uVar7 = uVar14;
  }
  uVar7 = uVar7 & 0xfffffffffffffffc;
  if (3 < (long)uVar14) {
    lVar9 = 0;
    puVar10 = puVar5;
    puVar12 = puVar1;
    do {
      uVar15 = *puVar12;
      lVar9 = lVar9 + 4;
      puVar10[1] = puVar12[1];
      *puVar10 = uVar15;
      puVar10 = puVar10 + 2;
      puVar12 = puVar12 + 2;
    } while (lVar9 < (long)uVar7);
  }
  uVar4 = (long)uVar14 % 4;
  if (uVar4 != 0 && (long)uVar4 < 0 == SBORROW8(uVar14,uVar7)) {
    if (7 < uVar4) {
      lVar9 = uVar7 * 4;
      if (((long)puVar1 + uVar14 * 4 <= (ulong)((long)puVar5 + lVar9)) ||
         ((long)puVar5 + uVar14 * 4 <= (ulong)((long)puVar1 + lVar9))) {
        uVar11 = uVar4 & 0xfffffffffffffff8;
        uVar7 = uVar7 + uVar11;
        puVar12 = (undefined8 *)((long)puVar5 + lVar9 + 0x10);
        puVar10 = (undefined8 *)((long)puVar1 + lVar9 + 0x10);
        uVar13 = uVar11;
        do {
          puVar2 = puVar10 + -1;
          uVar15 = puVar10[-2];
          uVar17 = puVar10[1];
          uVar16 = *puVar10;
          uVar13 = uVar13 - 8;
          puVar10 = puVar10 + 4;
          puVar12[-1] = *puVar2;
          puVar12[-2] = uVar15;
          puVar12[1] = uVar17;
          *puVar12 = uVar16;
          puVar12 = puVar12 + 4;
        } while (uVar13 != 0);
        if (uVar4 == uVar11) {
          return param_1;
        }
      }
    }
    lVar9 = uVar14 - uVar7;
    puVar6 = (undefined4 *)((long)puVar5 + uVar7 * 4);
    puVar8 = (undefined4 *)((long)puVar1 + uVar7 * 4);
    do {
      lVar9 = lVar9 + -1;
      *puVar6 = *puVar8;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar9 != 0);
  }
  return param_1;
}


// ==== 017c96b4  FUN_017c96b4  size=312

ulong * FUN_017c96b4(ulong *param_1,ulong param_2,ulong param_3)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined4 uVar7;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    lVar2 = 0;
    if (param_3 != 0) {
      lVar2 = 0x7fffffffffffffff / (long)param_3;
    }
    if (lVar2 < (long)param_2) {
      FUN_0068b3fc(0xffffffffffffffff);
    }
  }
  uVar5 = *param_1;
  uVar6 = param_3 * param_2;
  if (param_1[2] * param_1[1] - uVar6 != 0) {
    if (uVar5 != 0) {
      free(*(void **)(uVar5 - 8));
    }
    if ((long)uVar6 < 1) {
      uVar5 = 0;
      *param_1 = 0;
    }
    else {
      if (uVar6 >> 0x3e != 0) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      pvVar1 = malloc(uVar6 * 4 + 0x10);
      if (pvVar1 == (void *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (long)pvVar1 + 0x10U & 0xfffffffffffffff0;
        *(void **)(uVar5 - 8) = pvVar1;
      }
      if ((uVar6 * 4 != 0) && (uVar5 == 0)) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      *param_1 = uVar5;
    }
  }
  param_1[1] = param_2;
  param_1[2] = param_3;
  if ((0 < (long)param_2) && (0 < (long)param_3)) {
    lVar2 = 0;
    lVar3 = param_3 * 4;
    do {
      if (0 < (long)param_3) {
        lVar4 = 0;
        do {
          uVar7 = 0x3f800000;
          if (lVar2 != lVar4) {
            uVar7 = 0;
          }
          *(undefined4 *)(uVar5 + lVar4 * 4) = uVar7;
          param_3 = param_1[2];
          lVar4 = lVar4 + 1;
        } while (lVar4 < (long)param_3);
        param_2 = param_1[1];
      }
      lVar2 = lVar2 + 1;
      uVar5 = uVar5 + lVar3;
    } while (lVar2 < (long)param_2);
  }
  return param_1;
}


// ==== 017c97ec  FUN_017c97ec  size=428

void FUN_017c97ec(ulong *param_1,ulong *param_2)

{
  void *pvVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined4 uVar11;
  
  uVar2 = param_1[1];
  uVar5 = *param_2;
  uVar10 = param_2[1];
  uVar11 = (undefined4)param_2[2];
  if ((uVar2 != uVar5) || (param_1[2] != uVar10)) {
    if ((uVar5 != 0) && (uVar10 != 0)) {
      lVar7 = 0;
      if (uVar10 != 0) {
        lVar7 = 0x7fffffffffffffff / (long)uVar10;
      }
      if (lVar7 < (long)uVar5) {
        FUN_0068b3fc(0xffffffffffffffff);
        uVar2 = param_1[1];
      }
    }
    uVar9 = uVar10 * uVar5;
    if (param_1[2] * uVar2 - uVar9 != 0) {
      if (*param_1 != 0) {
        free(*(void **)(*param_1 - 8));
      }
      if ((long)uVar9 < 1) {
        *param_1 = 0;
      }
      else {
        if (uVar9 >> 0x3e != 0) {
          FUN_0068b3fc(0xffffffffffffffff);
        }
        pvVar1 = malloc(uVar9 * 4 + 0x10);
        if (pvVar1 == (void *)0x0) {
          uVar2 = 0;
        }
        else {
          uVar2 = (long)pvVar1 + 0x10U & 0xfffffffffffffff0;
          *(void **)(uVar2 - 8) = pvVar1;
        }
        if ((uVar9 * 4 != 0) && (uVar2 == 0)) {
          FUN_0068b3fc(0xffffffffffffffff);
        }
        *param_1 = uVar2;
      }
    }
    param_1[1] = uVar5;
    param_1[2] = uVar10;
  }
  uVar10 = uVar10 * uVar5;
  puVar3 = (undefined8 *)*param_1;
  uVar5 = uVar10 + 3;
  if (-1 < (long)uVar10) {
    uVar5 = uVar10;
  }
  uVar5 = uVar5 & 0xfffffffffffffffc;
  if (3 < (long)uVar10) {
    lVar7 = 0;
    puVar6 = puVar3;
    do {
      lVar7 = lVar7 + 4;
      puVar6[1] = CONCAT44(uVar11,uVar11);
      *puVar6 = CONCAT44(uVar11,uVar11);
      puVar6 = puVar6 + 2;
    } while (lVar7 < (long)uVar5);
  }
  uVar2 = (long)uVar10 % 4;
  if (uVar2 != 0 && (long)uVar2 < 0 == SBORROW8(uVar10,uVar5)) {
    if (7 < uVar2) {
      uVar8 = uVar2 & 0xfffffffffffffff8;
      lVar7 = uVar5 * 4;
      uVar5 = uVar5 + uVar8;
      puVar6 = (undefined8 *)((long)puVar3 + lVar7 + 0x10);
      uVar9 = uVar8;
      do {
        puVar6[-1] = CONCAT44(uVar11,uVar11);
        puVar6[-2] = CONCAT44(uVar11,uVar11);
        puVar6[1] = CONCAT44(uVar11,uVar11);
        *puVar6 = CONCAT44(uVar11,uVar11);
        uVar9 = uVar9 - 8;
        puVar6 = puVar6 + 4;
      } while (uVar9 != 0);
      if (uVar2 == uVar8) {
        return;
      }
    }
    lVar7 = uVar10 - uVar5;
    puVar4 = (undefined4 *)((long)puVar3 + uVar5 * 4);
    do {
      lVar7 = lVar7 + -1;
      *puVar4 = uVar11;
      puVar4 = puVar4 + 1;
    } while (lVar7 != 0);
  }
  return;
}


// ==== 017c9998  FUN_017c9998  size=1832

void FUN_017c9998(long *param_1,long *param_2,float *param_3,void *param_4)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  float *pfVar5;
  long lVar6;
  float *pfVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  void *pvVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long lVar18;
  long *plVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  float fVar26;
  undefined8 uVar27;
  float fVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined1 auStack_a8 [8];
  long *local_a0;
  float *pfStack_98;
  undefined1 *local_90;
  long *local_88;
  long local_80;
  undefined8 uStack_78;
  long local_70;
  float local_68 [2];
  
  lVar10 = param_1[1];
  lVar2 = lVar10 + -1;
  if (lVar2 == 0) {
    local_68[0] = 1.0 - *param_3;
    local_80 = *param_1;
    local_a0 = &local_80;
    pfStack_98 = local_68;
    local_90 = auStack_a8;
    local_70 = param_1[6];
    local_88 = param_1;
    FUN_017ca0c0(&local_a0);
    return;
  }
  if (*param_3 == 0.0) {
    return;
  }
  uVar21 = param_1[2];
  uVar11 = uVar21;
  if ((((ulong)param_4 & 3) == 0) &&
     (uVar11 = (ulong)-((uint)param_4 >> 2) & 3, (long)uVar21 <= (long)uVar11)) {
    uVar11 = uVar21;
  }
  lVar12 = param_2[6];
  lVar23 = *param_1;
  lVar24 = param_1[6];
  lVar25 = *param_2;
  uVar22 = uVar21 - uVar11;
  uVar14 = uVar22 + 3;
  if (-1 < (long)uVar22) {
    uVar14 = uVar22;
  }
  if (0 < (long)uVar11) {
    memset(param_4,0,uVar11 << 2);
  }
  plVar1 = (long *)(lVar23 + lVar24 * 4);
  lVar18 = (uVar14 & 0xfffffffffffffffc) + uVar11;
  if (3 < (long)uVar22) {
    lVar4 = lVar18;
    if (lVar18 <= (long)(uVar11 + 4)) {
      lVar4 = uVar11 + 4;
    }
    memset((void *)((long)param_4 + uVar11 * 4),0,(lVar4 + ~uVar11) * 4 + 0x10 & 0xfffffffffffffff0)
    ;
  }
  if (lVar18 < (long)uVar21) {
    memset((void *)((long)param_4 + lVar18 * 4),0,((long)uVar22 % 4) * 4);
  }
  uStack_78 = *(undefined8 *)(lVar12 + 0x10);
  local_a0 = plVar1;
  pfStack_98 = (float *)lVar24;
  local_80 = lVar25;
  FUN_00a35f08(0x3f800000,uVar21,lVar2,&local_a0,&local_80,param_4,1);
  uVar11 = uVar21;
  if ((((ulong)param_4 & 3) == 0) &&
     (uVar11 = (ulong)-((uint)param_4 >> 2) & 3, (long)uVar21 <= (long)uVar11)) {
    uVar11 = uVar21;
  }
  pvVar13 = (void *)*param_1;
  uVar22 = uVar21 - uVar11;
  uVar14 = uVar22 + 3;
  if (-1 < (long)uVar22) {
    uVar14 = uVar22;
  }
  if (0 < (long)uVar11) {
    if ((uVar11 < 8) ||
       ((param_4 < (void *)((long)pvVar13 + uVar11 * 4) &&
        (pvVar13 < (void *)((long)param_4 + uVar11 * 4))))) {
      uVar15 = 0;
    }
    else {
      uVar15 = uVar11 & 0xfffffffffffffff8;
      puVar16 = (undefined8 *)((long)param_4 + 0x10);
      puVar8 = (undefined8 *)((long)pvVar13 + 0x10);
      uVar17 = uVar15;
      do {
        puVar9 = puVar8 + -1;
        uVar27 = puVar8[-2];
        uVar30 = puVar8[1];
        uVar29 = *puVar8;
        uVar17 = uVar17 - 8;
        puVar8 = puVar8 + 4;
        puVar16[-1] = CONCAT44((float)((ulong)*puVar9 >> 0x20) + (float)((ulong)puVar16[-1] >> 0x20)
                               ,(float)*puVar9 + (float)puVar16[-1]);
        puVar16[-2] = CONCAT44((float)((ulong)uVar27 >> 0x20) + (float)((ulong)puVar16[-2] >> 0x20),
                               (float)uVar27 + (float)puVar16[-2]);
        puVar16[1] = CONCAT44((float)((ulong)uVar30 >> 0x20) + (float)((ulong)puVar16[1] >> 0x20),
                              (float)uVar30 + (float)puVar16[1]);
        *puVar16 = CONCAT44((float)((ulong)uVar29 >> 0x20) + (float)((ulong)*puVar16 >> 0x20),
                            (float)uVar29 + (float)*puVar16);
        puVar16 = puVar16 + 4;
      } while (uVar17 != 0);
      if (uVar11 == uVar15) goto LAB_017c9b98;
    }
    lVar12 = uVar11 - uVar15;
    pfVar5 = (float *)((long)pvVar13 + uVar15 * 4);
    pfVar7 = (float *)((long)param_4 + uVar15 * 4);
    do {
      lVar12 = lVar12 + -1;
      *pfVar7 = *pfVar5 + *pfVar7;
      pfVar5 = pfVar5 + 1;
      pfVar7 = pfVar7 + 1;
    } while (lVar12 != 0);
  }
LAB_017c9b98:
  lVar12 = (uVar14 & 0xfffffffffffffffc) + uVar11;
  if (3 < (long)uVar22) {
    puVar16 = (undefined8 *)((long)pvVar13 + uVar11 * 4);
    puVar8 = (undefined8 *)((long)param_4 + uVar11 * 4);
    uVar15 = uVar11;
    do {
      uVar27 = *puVar16;
      uVar15 = uVar15 + 4;
      puVar8[1] = CONCAT44((float)((ulong)puVar16[1] >> 0x20) + (float)((ulong)puVar8[1] >> 0x20),
                           (float)puVar16[1] + (float)puVar8[1]);
      *puVar8 = CONCAT44((float)((ulong)uVar27 >> 0x20) + (float)((ulong)*puVar8 >> 0x20),
                         (float)uVar27 + (float)*puVar8);
      puVar16 = puVar16 + 2;
      puVar8 = puVar8 + 2;
    } while ((long)uVar15 < lVar12);
  }
  if (lVar12 < (long)uVar21) {
    uVar22 = (long)uVar22 % 4;
    if (7 < uVar22) {
      lVar25 = (uVar11 + (uVar14 & 0xfffffffffffffffc)) * 4;
      if (((void *)((long)pvVar13 + uVar21 * 4) <= (void *)((long)param_4 + lVar25)) ||
         ((void *)((long)param_4 + uVar21 * 4) <= (void *)((long)pvVar13 + lVar25))) {
        uVar14 = uVar22 & 0xfffffffffffffff8;
        lVar12 = lVar12 + uVar14;
        puVar8 = (undefined8 *)((long)param_4 + lVar25 + 0x10);
        puVar16 = (undefined8 *)((long)pvVar13 + lVar25 + 0x10);
        uVar11 = uVar14;
        do {
          puVar9 = puVar16 + -1;
          uVar27 = puVar16[-2];
          uVar30 = puVar16[1];
          uVar29 = *puVar16;
          uVar11 = uVar11 - 8;
          puVar16 = puVar16 + 4;
          puVar8[-1] = CONCAT44((float)((ulong)*puVar9 >> 0x20) + (float)((ulong)puVar8[-1] >> 0x20)
                                ,(float)*puVar9 + (float)puVar8[-1]);
          puVar8[-2] = CONCAT44((float)((ulong)uVar27 >> 0x20) + (float)((ulong)puVar8[-2] >> 0x20),
                                (float)uVar27 + (float)puVar8[-2]);
          puVar8[1] = CONCAT44((float)((ulong)uVar30 >> 0x20) + (float)((ulong)puVar8[1] >> 0x20),
                               (float)uVar30 + (float)puVar8[1]);
          *puVar8 = CONCAT44((float)((ulong)uVar29 >> 0x20) + (float)((ulong)*puVar8 >> 0x20),
                             (float)uVar29 + (float)*puVar8);
          puVar8 = puVar8 + 4;
        } while (uVar11 != 0);
        if (uVar22 == uVar14) goto LAB_017c9c7c;
      }
    }
    lVar25 = uVar21 - lVar12;
    pfVar5 = (float *)((long)pvVar13 + lVar12 * 4);
    pfVar7 = (float *)((long)param_4 + lVar12 * 4);
    do {
      lVar25 = lVar25 + -1;
      *pfVar7 = *pfVar5 + *pfVar7;
      pfVar5 = pfVar5 + 1;
      pfVar7 = pfVar7 + 1;
    } while (lVar25 != 0);
  }
LAB_017c9c7c:
  pvVar13 = (void *)*param_1;
  uVar14 = param_1[2];
  uVar11 = uVar14;
  if ((((ulong)pvVar13 & 3) == 0) &&
     (uVar11 = (ulong)-((uint)pvVar13 >> 2) & 3, (long)uVar14 <= (long)uVar11)) {
    uVar11 = uVar14;
  }
  fVar26 = *param_3;
  uVar15 = uVar14 - uVar11;
  uVar22 = uVar15 + 3;
  if (-1 < (long)uVar15) {
    uVar22 = uVar15;
  }
  if (0 < (long)uVar11) {
    if ((uVar11 < 8) ||
       ((pvVar13 < (void *)((long)param_4 + uVar11 * 4) &&
        (param_4 < (void *)((long)pvVar13 + uVar11 * 4))))) {
      uVar17 = 0;
    }
    else {
      uVar17 = uVar11 & 0xfffffffffffffff8;
      puVar16 = (undefined8 *)((long)pvVar13 + 0x10);
      puVar8 = (undefined8 *)((long)param_4 + 0x10);
      uVar20 = uVar17;
      do {
        puVar9 = puVar8 + -1;
        uVar27 = puVar8[-2];
        uVar30 = puVar8[1];
        uVar29 = *puVar8;
        uVar20 = uVar20 - 8;
        puVar8 = puVar8 + 4;
        puVar16[-1] = CONCAT44((float)((ulong)puVar16[-1] >> 0x20) -
                               fVar26 * (float)((ulong)*puVar9 >> 0x20),
                               (float)puVar16[-1] - fVar26 * (float)*puVar9);
        puVar16[-2] = CONCAT44((float)((ulong)puVar16[-2] >> 0x20) -
                               fVar26 * (float)((ulong)uVar27 >> 0x20),
                               (float)puVar16[-2] - fVar26 * (float)uVar27);
        puVar16[1] = CONCAT44((float)((ulong)puVar16[1] >> 0x20) -
                              fVar26 * (float)((ulong)uVar30 >> 0x20),
                              (float)puVar16[1] - fVar26 * (float)uVar30);
        *puVar16 = CONCAT44((float)((ulong)*puVar16 >> 0x20) -
                            fVar26 * (float)((ulong)uVar29 >> 0x20),
                            (float)*puVar16 - fVar26 * (float)uVar29);
        puVar16 = puVar16 + 4;
      } while (uVar20 != 0);
      if (uVar11 == uVar17) goto LAB_017c9d10;
    }
    lVar12 = uVar11 - uVar17;
    pfVar5 = (float *)((long)param_4 + uVar17 * 4);
    pfVar7 = (float *)((long)pvVar13 + uVar17 * 4);
    do {
      lVar12 = lVar12 + -1;
      *pfVar7 = *pfVar7 - *pfVar5 * fVar26;
      pfVar5 = pfVar5 + 1;
      pfVar7 = pfVar7 + 1;
    } while (lVar12 != 0);
  }
LAB_017c9d10:
  lVar12 = (uVar22 & 0xfffffffffffffffc) + uVar11;
  if (3 < (long)uVar15) {
    puVar16 = (undefined8 *)((long)param_4 + uVar11 * 4);
    puVar8 = (undefined8 *)((long)pvVar13 + uVar11 * 4);
    uVar17 = uVar11;
    do {
      uVar27 = *puVar16;
      uVar17 = uVar17 + 4;
      puVar8[1] = CONCAT44((float)((ulong)puVar8[1] >> 0x20) -
                           fVar26 * (float)((ulong)puVar16[1] >> 0x20),
                           (float)puVar8[1] - fVar26 * (float)puVar16[1]);
      *puVar8 = CONCAT44((float)((ulong)*puVar8 >> 0x20) - fVar26 * (float)((ulong)uVar27 >> 0x20),
                         (float)*puVar8 - fVar26 * (float)uVar27);
      puVar16 = puVar16 + 2;
      puVar8 = puVar8 + 2;
    } while ((long)uVar17 < lVar12);
  }
  if (lVar12 < (long)uVar14) {
    uVar15 = (long)uVar15 % 4;
    if (7 < uVar15) {
      lVar25 = (uVar11 + (uVar22 & 0xfffffffffffffffc)) * 4;
      if (((void *)((long)param_4 + uVar14 * 4) <= (void *)((long)pvVar13 + lVar25)) ||
         ((void *)((long)pvVar13 + uVar14 * 4) <= (void *)((long)param_4 + lVar25))) {
        uVar22 = uVar15 & 0xfffffffffffffff8;
        lVar12 = lVar12 + uVar22;
        puVar8 = (undefined8 *)((long)pvVar13 + lVar25 + 0x10);
        puVar16 = (undefined8 *)((long)param_4 + lVar25 + 0x10);
        uVar11 = uVar22;
        do {
          puVar9 = puVar16 + -1;
          uVar27 = puVar16[-2];
          uVar30 = puVar16[1];
          uVar29 = *puVar16;
          uVar11 = uVar11 - 8;
          puVar16 = puVar16 + 4;
          puVar8[-1] = CONCAT44((float)((ulong)puVar8[-1] >> 0x20) -
                                fVar26 * (float)((ulong)*puVar9 >> 0x20),
                                (float)puVar8[-1] - fVar26 * (float)*puVar9);
          puVar8[-2] = CONCAT44((float)((ulong)puVar8[-2] >> 0x20) -
                                fVar26 * (float)((ulong)uVar27 >> 0x20),
                                (float)puVar8[-2] - fVar26 * (float)uVar27);
          puVar8[1] = CONCAT44((float)((ulong)puVar8[1] >> 0x20) -
                               fVar26 * (float)((ulong)uVar30 >> 0x20),
                               (float)puVar8[1] - fVar26 * (float)uVar30);
          *puVar8 = CONCAT44((float)((ulong)*puVar8 >> 0x20) -
                             fVar26 * (float)((ulong)uVar29 >> 0x20),
                             (float)*puVar8 - fVar26 * (float)uVar29);
          puVar8 = puVar8 + 4;
        } while (uVar11 != 0);
        if (uVar15 == uVar22) goto LAB_017c9dfc;
      }
    }
    lVar25 = uVar14 - lVar12;
    pfVar5 = (float *)((long)pvVar13 + lVar12 * 4);
    pfVar7 = (float *)((long)param_4 + lVar12 * 4);
    do {
      lVar25 = lVar25 + -1;
      *pfVar5 = *pfVar5 - *pfVar7 * fVar26;
      pfVar5 = pfVar5 + 1;
      pfVar7 = pfVar7 + 1;
    } while (lVar25 != 0);
  }
LAB_017c9dfc:
  if (1 < lVar10) {
    fVar26 = *param_3;
    lVar12 = *param_2;
    lVar18 = lVar24 * 4;
    lVar25 = *(long *)(param_2[6] + 0x10);
    lVar10 = 0;
    puVar16 = (undefined8 *)(lVar18 + lVar23 + 0x10);
    plVar19 = plVar1;
    do {
      lVar4 = lVar24 * lVar10;
      uVar11 = (long)plVar1 + lVar4 * 4;
      uVar14 = uVar21;
      if (((uVar11 & 3) == 0) &&
         (uVar14 = (ulong)-((uint)uVar11 >> 2) & 3, (long)uVar21 <= (long)uVar14)) {
        uVar14 = uVar21;
      }
      uVar22 = uVar21 - uVar14;
      pvVar13 = (void *)(lVar23 + (lVar24 + lVar4) * 4);
      uVar11 = uVar22 + 3;
      if (-1 < (long)uVar22) {
        uVar11 = uVar22;
      }
      fVar28 = fVar26 * *(float *)(lVar12 + lVar10 * lVar25 * 4);
      if (0 < (long)uVar14) {
        if ((uVar14 < 8) ||
           ((pvVar13 < (void *)((long)param_4 + uVar14 * 4) &&
            (param_4 < (void *)((long)pvVar13 + uVar14 * 4))))) {
          uVar15 = 0;
        }
        else {
          uVar15 = uVar14 & 0xfffffffffffffff8;
          uVar17 = uVar15;
          puVar8 = (undefined8 *)((long)param_4 + 0x10);
          puVar9 = puVar16;
          do {
            puVar3 = puVar8 + -1;
            uVar27 = puVar8[-2];
            uVar30 = puVar8[1];
            uVar29 = *puVar8;
            uVar17 = uVar17 - 8;
            puVar8 = puVar8 + 4;
            puVar9[-1] = CONCAT44((float)((ulong)puVar9[-1] >> 0x20) -
                                  fVar28 * (float)((ulong)*puVar3 >> 0x20),
                                  (float)puVar9[-1] - fVar28 * (float)*puVar3);
            puVar9[-2] = CONCAT44((float)((ulong)puVar9[-2] >> 0x20) -
                                  fVar28 * (float)((ulong)uVar27 >> 0x20),
                                  (float)puVar9[-2] - fVar28 * (float)uVar27);
            puVar9[1] = CONCAT44((float)((ulong)puVar9[1] >> 0x20) -
                                 fVar28 * (float)((ulong)uVar30 >> 0x20),
                                 (float)puVar9[1] - fVar28 * (float)uVar30);
            *puVar9 = CONCAT44((float)((ulong)*puVar9 >> 0x20) -
                               fVar28 * (float)((ulong)uVar29 >> 0x20),
                               (float)*puVar9 - fVar28 * (float)uVar29);
            puVar9 = puVar9 + 4;
          } while (uVar17 != 0);
          if (uVar14 == uVar15) goto LAB_017c9ef0;
        }
        lVar6 = uVar14 - uVar15;
        pfVar5 = (float *)((long)param_4 + uVar15 * 4);
        pfVar7 = (float *)((long)plVar19 + uVar15 * 4);
        do {
          lVar6 = lVar6 + -1;
          *pfVar7 = *pfVar7 - *pfVar5 * fVar28;
          pfVar5 = pfVar5 + 1;
          pfVar7 = pfVar7 + 1;
        } while (lVar6 != 0);
      }
LAB_017c9ef0:
      uVar15 = (uVar11 & 0xfffffffffffffffc) + uVar14;
      if (3 < (long)uVar22) {
        lVar6 = uVar14 << 2;
        uVar17 = uVar14;
        do {
          uVar29 = ((undefined8 *)((long)param_4 + lVar6))[1];
          uVar27 = *(undefined8 *)((long)param_4 + lVar6);
          uVar31 = ((undefined8 *)((long)plVar19 + lVar6))[1];
          uVar30 = *(undefined8 *)((long)plVar19 + lVar6);
          uVar17 = uVar17 + 4;
          ((undefined8 *)((long)plVar19 + lVar6))[1] =
               CONCAT44((float)((ulong)uVar31 >> 0x20) - fVar28 * (float)((ulong)uVar29 >> 0x20),
                        (float)uVar31 - fVar28 * (float)uVar29);
          *(undefined8 *)((long)plVar19 + lVar6) =
               CONCAT44((float)((ulong)uVar30 >> 0x20) - fVar28 * (float)((ulong)uVar27 >> 0x20),
                        (float)uVar30 - fVar28 * (float)uVar27);
          lVar6 = lVar6 + 0x10;
        } while ((long)uVar17 < (long)uVar15);
      }
      if ((long)uVar15 < (long)uVar21) {
        uVar22 = (long)uVar22 % 4;
        if ((7 < uVar22) &&
           ((lVar6 = (uVar14 + (uVar11 & 0xfffffffffffffffc)) * 4,
            (void *)((long)param_4 + uVar21 * 4) <= (void *)((long)pvVar13 + lVar6) ||
            ((void *)(lVar23 + (lVar24 + uVar21 + lVar4) * 4) <= (void *)((long)param_4 + lVar6)))))
        {
          uVar17 = uVar22 & 0xfffffffffffffff8;
          uVar15 = uVar15 + uVar17;
          lVar4 = ((long)uVar11 >> 2) * 0x10 + uVar14 * 4;
          uVar11 = uVar17;
          do {
            puVar8 = (undefined8 *)((long)param_4 + 0x10 + lVar4);
            puVar9 = (undefined8 *)((long)puVar16 + lVar4);
            uVar27 = puVar8[-2];
            uVar30 = puVar8[1];
            uVar29 = *puVar8;
            uVar11 = uVar11 - 8;
            lVar4 = lVar4 + 0x20;
            puVar9[-1] = CONCAT44((float)((ulong)puVar9[-1] >> 0x20) -
                                  fVar28 * (float)((ulong)puVar8[-1] >> 0x20),
                                  (float)puVar9[-1] - fVar28 * (float)puVar8[-1]);
            puVar9[-2] = CONCAT44((float)((ulong)puVar9[-2] >> 0x20) -
                                  fVar28 * (float)((ulong)uVar27 >> 0x20),
                                  (float)puVar9[-2] - fVar28 * (float)uVar27);
            puVar9[1] = CONCAT44((float)((ulong)puVar9[1] >> 0x20) -
                                 fVar28 * (float)((ulong)uVar30 >> 0x20),
                                 (float)puVar9[1] - fVar28 * (float)uVar30);
            *puVar9 = CONCAT44((float)((ulong)*puVar9 >> 0x20) -
                               fVar28 * (float)((ulong)uVar29 >> 0x20),
                               (float)*puVar9 - fVar28 * (float)uVar29);
          } while (uVar11 != 0);
          if (uVar22 == uVar17) goto LAB_017c9e3c;
        }
        do {
          lVar4 = uVar15 * 4;
          uVar15 = uVar15 + 1;
          *(float *)((long)plVar19 + lVar4) =
               *(float *)((long)plVar19 + lVar4) - *(float *)((long)param_4 + lVar4) * fVar28;
        } while (uVar21 != uVar15);
      }
LAB_017c9e3c:
      lVar10 = lVar10 + 1;
      puVar16 = (undefined8 *)((long)puVar16 + lVar18);
      plVar19 = (long *)((long)plVar19 + lVar18);
    } while (lVar10 != lVar2);
  }
  return;
}


// ==== 017ca0c0  FUN_017ca0c0  size=436

void FUN_017ca0c0(long *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  puVar7 = (ulong *)param_1[3];
  if ((*puVar7 & 3) == 0) {
    uVar4 = puVar7[1];
    if (0 < (long)uVar4) {
      uVar2 = puVar7[6];
      uVar9 = puVar7[2];
      uVar11 = (ulong)-((uint)*puVar7 >> 2) & 3;
      uVar6 = 0;
      if ((long)uVar9 <= (long)uVar11) {
        uVar11 = uVar9;
      }
      do {
        if (0 < (long)uVar11) {
          uVar13 = 0;
          do {
            lVar3 = *(long *)*param_1;
            lVar5 = (uVar13 + uVar6 * ((long *)*param_1)[2]) * 4;
            uVar13 = uVar13 + 1;
            *(float *)(lVar3 + lVar5) = *(float *)param_1[1] * *(float *)(lVar3 + lVar5);
          } while (uVar11 != uVar13);
        }
        uVar12 = uVar9 - uVar11 & 0xfffffffffffffffc;
        lVar3 = uVar12 + uVar11;
        uVar13 = uVar11;
        if (0 < (long)uVar12) {
          do {
            lVar5 = *(long *)*param_1;
            fVar14 = *(float *)param_1[1];
            lVar8 = (uVar13 + uVar6 * ((long *)*param_1)[2]) * 4;
            puVar1 = (undefined8 *)(lVar5 + lVar8);
            uVar16 = puVar1[1];
            uVar15 = *puVar1;
            uVar13 = uVar13 + 4;
            puVar1 = (undefined8 *)(lVar5 + lVar8);
            puVar1[1] = CONCAT44((float)((ulong)uVar16 >> 0x20) * fVar14,(float)uVar16 * fVar14);
            *puVar1 = CONCAT44((float)((ulong)uVar15 >> 0x20) * fVar14,(float)uVar15 * fVar14);
          } while ((long)uVar13 < lVar3);
        }
        for (; lVar3 < (long)uVar9; lVar3 = lVar3 + 1) {
          lVar5 = *(long *)*param_1;
          lVar8 = (lVar3 + uVar6 * ((long *)*param_1)[2]) * 4;
          *(float *)(lVar5 + lVar8) = *(float *)param_1[1] * *(float *)(lVar5 + lVar8);
        }
        uVar13 = (long)(uVar11 + ((ulong)(uint)-(int)uVar2 & 3)) % 4;
        uVar6 = uVar6 + 1;
        uVar11 = uVar9;
        if ((long)uVar13 <= (long)uVar9) {
          uVar11 = uVar13;
        }
      } while (uVar6 != uVar4);
    }
  }
  else if (0 < (long)puVar7[1]) {
    lVar3 = 0;
    do {
      if (0 < (long)puVar7[2]) {
        lVar5 = 0;
        do {
          lVar8 = *(long *)*param_1;
          lVar10 = (lVar5 + lVar3 * ((long *)*param_1)[2]) * 4;
          lVar5 = lVar5 + 1;
          *(float *)(lVar8 + lVar10) = *(float *)param_1[1] * *(float *)(lVar8 + lVar10);
          puVar7 = (ulong *)param_1[3];
        } while (lVar5 < (long)puVar7[2]);
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)puVar7[1]);
  }
  return;
}


// ==== 017ca274  FUN_017ca274  size=452

void FUN_017ca274(ulong *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *pvVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  ulong uVar7;
  undefined4 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  puVar1 = (undefined8 *)*param_2;
  uVar7 = param_2[1];
  uVar4 = param_1[1];
  uVar14 = param_2[2];
  if ((uVar4 != uVar7) || (param_1[2] != uVar14)) {
    if ((uVar7 != 0) && (uVar14 != 0)) {
      lVar9 = 0;
      if (uVar14 != 0) {
        lVar9 = 0x7fffffffffffffff / (long)uVar14;
      }
      if (lVar9 < (long)uVar7) {
        FUN_0068b3fc(0xffffffffffffffff);
        uVar4 = param_1[1];
      }
    }
    uVar13 = uVar14 * uVar7;
    if (param_1[2] * uVar4 - uVar13 != 0) {
      if (*param_1 != 0) {
        free(*(void **)(*param_1 - 8));
      }
      if ((long)uVar13 < 1) {
        *param_1 = 0;
      }
      else {
        if (uVar13 >> 0x3e != 0) {
          FUN_0068b3fc(0xffffffffffffffff);
        }
        pvVar3 = malloc(uVar13 * 4 + 0x10);
        if (pvVar3 == (void *)0x0) {
          uVar4 = 0;
        }
        else {
          uVar4 = (long)pvVar3 + 0x10U & 0xfffffffffffffff0;
          *(void **)(uVar4 - 8) = pvVar3;
        }
        if ((uVar13 * 4 != 0) && (uVar4 == 0)) {
          FUN_0068b3fc(0xffffffffffffffff);
        }
        *param_1 = uVar4;
      }
    }
    param_1[1] = uVar7;
    param_1[2] = uVar14;
  }
  uVar14 = uVar14 * uVar7;
  puVar5 = (undefined8 *)*param_1;
  uVar7 = uVar14 + 3;
  if (-1 < (long)uVar14) {
    uVar7 = uVar14;
  }
  uVar7 = uVar7 & 0xfffffffffffffffc;
  if (3 < (long)uVar14) {
    lVar9 = 0;
    puVar10 = puVar5;
    puVar12 = puVar1;
    do {
      uVar15 = *puVar12;
      lVar9 = lVar9 + 4;
      puVar10[1] = puVar12[1];
      *puVar10 = uVar15;
      puVar10 = puVar10 + 2;
      puVar12 = puVar12 + 2;
    } while (lVar9 < (long)uVar7);
  }
  uVar4 = (long)uVar14 % 4;
  if (uVar4 != 0 && (long)uVar4 < 0 == SBORROW8(uVar14,uVar7)) {
    if (7 < uVar4) {
      lVar9 = uVar7 * 4;
      if (((long)puVar1 + uVar14 * 4 <= (ulong)((long)puVar5 + lVar9)) ||
         ((long)puVar5 + uVar14 * 4 <= (ulong)((long)puVar1 + lVar9))) {
        uVar11 = uVar4 & 0xfffffffffffffff8;
        uVar7 = uVar7 + uVar11;
        puVar12 = (undefined8 *)((long)puVar5 + lVar9 + 0x10);
        puVar10 = (undefined8 *)((long)puVar1 + lVar9 + 0x10);
        uVar13 = uVar11;
        do {
          puVar2 = puVar10 + -1;
          uVar15 = puVar10[-2];
          uVar17 = puVar10[1];
          uVar16 = *puVar10;
          uVar13 = uVar13 - 8;
          puVar10 = puVar10 + 4;
          puVar12[-1] = *puVar2;
          puVar12[-2] = uVar15;
          puVar12[1] = uVar17;
          *puVar12 = uVar16;
          puVar12 = puVar12 + 4;
        } while (uVar13 != 0);
        if (uVar4 == uVar11) {
          return;
        }
      }
    }
    lVar9 = uVar14 - uVar7;
    puVar6 = (undefined4 *)((long)puVar5 + uVar7 * 4);
    puVar8 = (undefined4 *)((long)puVar1 + uVar7 * 4);
    do {
      lVar9 = lVar9 + -1;
      *puVar6 = *puVar8;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar9 != 0);
  }
  return;
}


// ==== 017ca438  FUN_017ca438  size=2536

long * FUN_017ca438(long *param_1,float *param_2,undefined4 param_3)

{
  long *plVar1;
  float *pfVar2;
  float *pfVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  bool bVar10;
  float *pfVar11;
  float *pfVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  float fVar34;
  undefined4 uVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  undefined8 local_c8;
  long lStack_c0;
  long local_b8;
  float *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  long local_98;
  long lStack_90;
  long local_88;
  float local_80;
  float local_58;
  float fStack_54;
  
  FUN_017cae20(param_1,*(undefined8 *)(param_2 + 2),*(undefined8 *)(param_2 + 4),param_3);
  lStack_c0 = *(long *)(param_2 + 2);
  local_b8 = *(long *)(param_2 + 4);
  local_c8 = *(float **)param_2;
  uVar18 = local_b8 * lStack_c0;
  uVar14 = uVar18 + 3;
  uVar17 = uVar14;
  uVar23 = uVar18 + 7;
  if (-1 < (long)uVar18) {
    uVar17 = uVar18;
    uVar23 = uVar18;
  }
  if (uVar14 < 7) {
    fVar29 = ABS(*local_c8);
    if (1 < (long)uVar18) {
      lVar16 = uVar18 - 1;
      pfVar11 = local_c8;
      fVar34 = fVar29;
      do {
        pfVar11 = pfVar11 + 1;
        fVar29 = ABS(*pfVar11);
        if (ABS(*pfVar11) <= fVar34) {
          fVar29 = fVar34;
        }
        lVar16 = lVar16 + -1;
        fVar34 = fVar29;
      } while (lVar16 != 0);
    }
  }
  else {
    uVar17 = uVar17 & 0xfffffffffffffffc;
    auVar32._0_4_ = ABS(*local_c8);
    auVar32._4_4_ = ABS(local_c8[1]);
    auVar32._8_4_ = ABS(local_c8[2]);
    auVar32._12_4_ = ABS(local_c8[3]);
    if (7 < (long)uVar18) {
      uVar23 = uVar23 & 0xfffffffffffffff8;
      auVar36._0_4_ = ABS(local_c8[4]);
      auVar36._4_4_ = ABS(local_c8[5]);
      auVar36._8_4_ = ABS(local_c8[6]);
      auVar36._12_4_ = ABS(local_c8[7]);
      if (0xf < (long)uVar18) {
        pfVar11 = local_c8 + 0xc;
        lVar16 = 8;
        do {
          pfVar12 = pfVar11 + -4;
          pfVar2 = pfVar11 + -2;
          pfVar3 = pfVar11 + 2;
          uVar31 = *(undefined8 *)pfVar11;
          lVar16 = lVar16 + 8;
          pfVar11 = pfVar11 + 8;
          auVar4._4_4_ = ABS((float)((ulong)*(undefined8 *)pfVar12 >> 0x20));
          auVar4._0_4_ = ABS((float)*(undefined8 *)pfVar12);
          auVar4._8_4_ = ABS((float)*(undefined8 *)pfVar2);
          auVar4._12_4_ = ABS((float)((ulong)*(undefined8 *)pfVar2 >> 0x20));
          auVar32 = NEON_fmax(auVar32,auVar4,4);
          auVar6._4_4_ = ABS((float)((ulong)uVar31 >> 0x20));
          auVar6._0_4_ = ABS((float)uVar31);
          auVar6._8_4_ = ABS((float)*(undefined8 *)pfVar3);
          auVar6._12_4_ = ABS((float)((ulong)*(undefined8 *)pfVar3 >> 0x20));
          auVar36 = NEON_fmax(auVar36,auVar6,4);
        } while (lVar16 < (long)uVar23);
      }
      auVar32 = NEON_fmax(auVar32,auVar36,4);
      if ((long)uVar23 < (long)uVar17) {
        pfVar11 = local_c8 + uVar23;
        auVar37._0_4_ = ABS(*pfVar11);
        auVar37._4_4_ = ABS(pfVar11[1]);
        auVar37._8_4_ = ABS(pfVar11[2]);
        auVar37._12_4_ = ABS(pfVar11[3]);
        auVar32 = NEON_fmax(auVar32,auVar37,4);
      }
    }
    auVar36 = NEON_ext(auVar32,auVar32,8,1);
    auVar33._8_8_ = auVar32._8_8_;
    uVar31 = NEON_fmaxp(auVar32._0_8_,auVar36._0_8_,4);
    auVar33._0_8_ = NEON_fmaxp(uVar31,uVar31,4);
    fVar29 = (float)auVar33._0_8_;
    if ((long)uVar17 < (long)uVar18) {
      lVar16 = (uVar14 - uVar17) + -3;
      pfVar11 = local_c8 + uVar17;
      do {
        fVar29 = ABS(*pfVar11);
        if (ABS(*pfVar11) <= auVar33._0_4_) {
          fVar29 = auVar33._0_4_;
        }
        auVar33 = ZEXT416((uint)fVar29);
        lVar16 = lVar16 + -1;
        pfVar11 = pfVar11 + 1;
      } while (lVar16 != 0);
    }
  }
  fVar34 = 1.0;
  if (fVar29 != 0.0) {
    fVar34 = fVar29;
  }
  if (param_1[0xb] == param_1[0xc]) {
    lStack_c0 = param_1[0xd];
    local_a8 = 0;
    uStack_a0 = 0;
    local_98 = local_b8;
    local_b8 = lStack_c0;
    local_b0 = param_2;
    lStack_90 = lStack_c0;
    local_88 = lStack_c0;
    local_80 = fVar34;
    FUN_017cb638(param_1 + 0xf,&local_c8);
    if (*(char *)((long)param_1 + 0x43) != '\0') {
      FUN_017c96b4(param_1,param_1[0xb],param_1[0xb]);
    }
    if (*(char *)((long)param_1 + 0x44) != '\0') {
      FUN_017c96b4(param_1,param_1[0xb],param_1[0xd]);
    }
    if (*(char *)((long)param_1 + 0x45) != '\0') {
      FUN_017c96b4(param_1 + 3,param_1[0xc],param_1[0xc]);
    }
    if (*(char *)((long)param_1 + 0x46) != '\0') {
      FUN_017c96b4(param_1 + 3,param_1[0xc],param_1[0xd]);
    }
  }
  else {
    plVar1 = param_1 + 0x3d;
    local_b0 = (float *)CONCAT44(local_b0._4_4_,fVar34);
    local_c8 = param_2;
    FUN_017cb28c(plVar1,&local_c8);
    FUN_017cb498(param_1 + 0x12,param_1,plVar1);
    FUN_017cb578(param_1 + 0x29,param_1,plVar1);
  }
  pfVar11 = (float *)param_1[0xf];
  lVar19 = param_1[0x11];
  lVar16 = lVar19;
  if (param_1[0x10] <= lVar19) {
    lVar16 = param_1[0x10];
  }
  fVar29 = ABS(*pfVar11);
  if (1 < lVar16) {
    lVar16 = lVar16 + -1;
    pfVar12 = pfVar11;
    do {
      pfVar12 = pfVar12 + lVar19 + 1;
      fVar30 = ABS(*pfVar12);
      if (ABS(*pfVar12) <= fVar29) {
        fVar30 = fVar29;
      }
      fVar29 = fVar30;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
  }
  lVar16 = param_1[0xd];
  do {
    if (lVar16 < 2) break;
    lVar26 = 0;
    bVar10 = true;
    lVar27 = 4;
    lVar25 = 1;
    do {
      lVar28 = 0;
      lVar16 = 0;
      do {
        fVar30 = fVar29 * 2.3841858e-07;
        if (fVar30 <= 1.1754944e-38) {
          fVar30 = 1.1754944e-38;
        }
        if ((fVar30 < ABS(pfVar11[lVar16 + lVar19 * lVar25])) ||
           (fVar41 = fVar29, fVar30 < ABS(pfVar11[lVar25 + lVar19 * lVar16]))) {
          FUN_017cb970(param_1 + 0xf,lVar25,lVar16,&local_c8,&local_58);
          uVar14 = param_1[0x11];
          if ((0 < (long)uVar14) && ((float)local_c8 != 1.0 || local_c8._4_4_ != 0.0)) {
            lVar19 = param_1[0xf];
            pfVar11 = (float *)(lVar19 + uVar14 * lVar16 * 4);
            pfVar12 = (float *)(lVar19 + uVar14 * lVar25 * 4);
            if ((uVar14 < 4) ||
               ((pfVar12 < (float *)(lVar19 + uVar14 * (lVar16 * 4 + 4)) &&
                (pfVar11 < (float *)(lVar19 + (lVar26 * 4 + 8) * uVar14))))) {
              uVar17 = 0;
            }
            else {
              uVar17 = uVar14 & 0xfffffffffffffffc;
              pfVar12 = pfVar12 + uVar17;
              pfVar11 = pfVar11 + uVar17;
              puVar20 = (undefined8 *)(lVar19 + lVar27 * uVar14);
              puVar21 = (undefined8 *)(lVar19 + uVar14 * lVar28);
              uVar23 = uVar17;
              do {
                uVar23 = uVar23 - 4;
                fVar30 = (float)*puVar21;
                fVar41 = (float)((ulong)*puVar21 >> 0x20);
                fVar42 = (float)puVar21[1];
                fVar43 = (float)((ulong)puVar21[1] >> 0x20);
                fVar44 = (float)*puVar20;
                fVar45 = (float)((ulong)*puVar20 >> 0x20);
                fVar46 = (float)puVar20[1];
                fVar47 = (float)((ulong)puVar20[1] >> 0x20);
                puVar20[1] = CONCAT44(local_c8._4_4_ * fVar43 + (float)local_c8 * fVar47,
                                      local_c8._4_4_ * fVar42 + (float)local_c8 * fVar46);
                *puVar20 = CONCAT44(local_c8._4_4_ * fVar41 + (float)local_c8 * fVar45,
                                    local_c8._4_4_ * fVar30 + (float)local_c8 * fVar44);
                puVar21[1] = CONCAT44((float)local_c8 * fVar43 - local_c8._4_4_ * fVar47,
                                      (float)local_c8 * fVar42 - local_c8._4_4_ * fVar46);
                *puVar21 = CONCAT44((float)local_c8 * fVar41 - local_c8._4_4_ * fVar45,
                                    (float)local_c8 * fVar30 - local_c8._4_4_ * fVar44);
                puVar20 = puVar20 + 2;
                puVar21 = puVar21 + 2;
              } while (uVar23 != 0);
              if (uVar14 == uVar17) goto LAB_017ca82c;
            }
            lVar19 = uVar14 - uVar17;
            do {
              fVar30 = *pfVar11;
              fVar41 = *pfVar12;
              lVar19 = lVar19 + -1;
              *pfVar12 = (float)local_c8 + fVar41 * local_c8._4_4_ * fVar30;
              *pfVar11 = (float)local_c8 * fVar30 - local_c8._4_4_ * fVar41;
              pfVar11 = pfVar11 + 1;
              pfVar12 = pfVar12 + 1;
            } while (lVar19 != 0);
          }
LAB_017ca82c:
          if ((((*(char *)((long)param_1 + 0x43) != '\0') ||
               (*(char *)((long)param_1 + 0x44) != '\0')) &&
              (local_c8._4_4_ != 0.0 || (float)local_c8 != 1.0)) &&
             (lVar19 = param_1[1], 0 < lVar19)) {
            lVar15 = param_1[2];
            lVar13 = *param_1;
            do {
              fVar30 = *(float *)(lVar13 + lVar28);
              fVar41 = *(float *)(lVar13 + lVar27);
              lVar19 = lVar19 + -1;
              *(float *)(lVar13 + lVar27) = (float)local_c8 + fVar41 * local_c8._4_4_ * fVar30;
              *(float *)(lVar13 + lVar28) = (float)local_c8 * fVar30 - local_c8._4_4_ * fVar41;
              lVar13 = lVar13 + lVar15 * 4;
            } while (lVar19 != 0);
          }
          lVar19 = param_1[0x10];
          if ((0 < lVar19) && (fStack_54 != 0.0 || local_58 != 1.0)) {
            lVar15 = param_1[0x11];
            lVar13 = param_1[0xf];
            do {
              fVar30 = *(float *)(lVar13 + lVar28);
              fVar41 = *(float *)(lVar13 + lVar27);
              lVar19 = lVar19 + -1;
              *(float *)(lVar13 + lVar27) = local_58 * fVar41 - fStack_54 * fVar30;
              *(float *)(lVar13 + lVar28) = fStack_54 + fVar41 * local_58 * fVar30;
              lVar13 = lVar13 + lVar15 * 4;
            } while (lVar19 != 0);
          }
          if ((*(char *)((long)param_1 + 0x45) != '\0') || (*(char *)((long)param_1 + 0x46) != '\0')
             ) {
            lVar19 = param_1[4];
            if ((0 < lVar19) && (fStack_54 != 0.0 || local_58 != 1.0)) {
              lVar15 = param_1[5];
              lVar13 = param_1[3];
              do {
                fVar30 = *(float *)(lVar13 + lVar28);
                fVar41 = *(float *)(lVar13 + lVar27);
                lVar19 = lVar19 + -1;
                *(float *)(lVar13 + lVar27) = local_58 * fVar41 - fStack_54 * fVar30;
                *(float *)(lVar13 + lVar28) = fStack_54 + fVar41 * local_58 * fVar30;
                lVar13 = lVar13 + lVar15 * 4;
              } while (lVar19 != 0);
            }
          }
          lVar19 = param_1[0x11];
          pfVar11 = (float *)param_1[0xf];
          bVar10 = false;
          fVar41 = ABS(pfVar11[lVar16 + lVar19 * lVar16]);
          if (ABS(pfVar11[lVar16 + lVar19 * lVar16]) <= ABS(pfVar11[lVar25 + lVar19 * lVar25])) {
            fVar41 = ABS(pfVar11[lVar25 + lVar19 * lVar25]);
          }
          if (fVar41 <= fVar29) {
            fVar41 = fVar29;
          }
        }
        fVar29 = fVar41;
        lVar16 = lVar16 + 1;
        lVar28 = lVar28 + 4;
      } while (lVar16 != lVar25);
      lVar16 = param_1[0xd];
      lVar25 = lVar25 + 1;
      lVar26 = lVar26 + 1;
      lVar27 = lVar27 + 4;
    } while (lVar25 < lVar16);
  } while (!bVar10);
  if (0 < lVar16) {
    lVar16 = 0;
    lVar25 = 4;
    do {
      fVar29 = pfVar11[lVar16 + lVar19 * lVar16];
      *(float *)(param_1[6] + lVar16 * 4) = ABS(fVar29);
      if (*(char *)((long)param_1 + 0x43) == '\0') {
        bVar10 = *(char *)((long)param_1 + 0x44) != '\0';
      }
      else {
        bVar10 = true;
      }
      if (((fVar29 < 0.0) && (bVar10)) && (uVar14 = param_1[1], 0 < (long)uVar14)) {
        lVar26 = *param_1;
        lVar19 = param_1[2];
        uVar17 = 0;
        if ((7 < uVar14) && (lVar19 == 1)) {
          uVar17 = uVar14 & 0xfffffffffffffff8;
          pfVar11 = (float *)(lVar26 + lVar25 * 4);
          uVar23 = uVar17;
          do {
            uVar23 = uVar23 - 8;
            auVar38._0_8_ = CONCAT44(-pfVar11[1],-*pfVar11);
            auVar38._8_4_ = -pfVar11[2];
            auVar38._12_4_ = -pfVar11[3];
            *pfVar11 = -pfVar11[-2];
            pfVar11[1] = -pfVar11[-1];
            pfVar11[-4] = -pfVar11[-4];
            pfVar11[-3] = -pfVar11[-3];
            *(long *)(pfVar11 + 2) = auVar38._8_8_;
            *(undefined8 *)pfVar11 = auVar38._0_8_;
            pfVar11 = pfVar11 + 8;
          } while (uVar23 != 0);
          if (uVar14 == uVar17) goto LAB_017caaa4;
        }
        lVar27 = uVar14 - uVar17;
        pfVar11 = (float *)(lVar26 + (lVar16 + uVar17 * lVar19) * 4);
        do {
          lVar27 = lVar27 + -1;
          *pfVar11 = -*pfVar11;
          pfVar11 = pfVar11 + lVar19;
        } while (lVar27 != 0);
      }
LAB_017caaa4:
      lVar16 = lVar16 + 1;
      if (param_1[0xd] <= lVar16) break;
      pfVar11 = (float *)param_1[0xf];
      lVar19 = param_1[0x11];
      lVar25 = lVar25 + 1;
    } while( true );
  }
  pfVar11 = (float *)param_1[6];
  uVar17 = param_1[7];
  uVar14 = uVar17 + 3;
  if (-1 < (long)uVar17) {
    uVar14 = uVar17;
  }
  uVar14 = uVar14 & 0xfffffffffffffffc;
  if (3 < (long)uVar17) {
    lVar16 = 0;
    pfVar12 = pfVar11;
    do {
      lVar16 = lVar16 + 4;
      auVar39._0_8_ = CONCAT44(fVar34 * pfVar12[1],fVar34 * *pfVar12);
      auVar39._8_4_ = fVar34 * pfVar12[2];
      auVar39._12_4_ = fVar34 * pfVar12[3];
      *(long *)(pfVar12 + 2) = auVar39._8_8_;
      *(undefined8 *)pfVar12 = auVar39._0_8_;
      pfVar12 = pfVar12 + 4;
    } while (lVar16 < (long)uVar14);
  }
  uVar23 = (long)uVar17 % 4;
  if (uVar23 != 0 && (long)uVar14 <= (long)uVar17) {
    uVar18 = uVar14;
    if (7 < uVar23) {
      uVar22 = uVar23 & 0xfffffffffffffff8;
      uVar18 = uVar14 + uVar22;
      pfVar12 = pfVar11 + uVar14 + 4;
      uVar14 = uVar22;
      do {
        uVar14 = uVar14 - 8;
        auVar40._0_8_ = CONCAT44(fVar34 * pfVar12[-3],fVar34 * pfVar12[-4]);
        auVar40._8_4_ = fVar34 * pfVar12[-2];
        auVar40._12_4_ = fVar34 * pfVar12[-1];
        *(long *)(pfVar12 + -2) = auVar40._8_8_;
        *(undefined8 *)(pfVar12 + -4) = auVar40._0_8_;
        *(ulong *)(pfVar12 + 2) =
             CONCAT44(fVar34 * (float)((ulong)*(undefined8 *)(pfVar12 + 2) >> 0x20),
                      fVar34 * (float)*(undefined8 *)(pfVar12 + 2));
        *(ulong *)pfVar12 =
             CONCAT44(fVar34 * (float)((ulong)*(undefined8 *)pfVar12 >> 0x20),
                      fVar34 * (float)*(undefined8 *)pfVar12);
        pfVar12 = pfVar12 + 8;
      } while (uVar14 != 0);
      if (uVar23 == uVar22) goto LAB_017cab70;
    }
    lVar16 = uVar17 - uVar18;
    pfVar11 = pfVar11 + uVar18;
    do {
      lVar16 = lVar16 + -1;
      *pfVar11 = fVar34 * *pfVar11;
      pfVar11 = pfVar11 + 1;
    } while (lVar16 != 0);
  }
LAB_017cab70:
  lVar16 = param_1[0xd];
  param_1[10] = lVar16;
  if (0 < lVar16) {
    lVar25 = 0;
    lVar26 = 0;
    lVar19 = 0;
    do {
      lVar27 = lVar16 - lVar19;
      if (lVar27 == 0) {
LAB_017cadec:
        param_1[10] = lVar19;
        break;
      }
      lVar28 = param_1[6];
      fVar29 = *(float *)(lVar28 + (param_1[7] - lVar27) * 4);
      if (lVar27 < 2) {
        if (fVar29 == 0.0) goto LAB_017cadec;
      }
      else {
        lVar27 = 1;
        lVar13 = 0;
        fVar34 = fVar29;
        do {
          fVar30 = *(float *)(lVar28 + ((param_1[7] + lVar19) - lVar16) * 4 + lVar27 * 4);
          lVar15 = lVar27;
          if (fVar30 <= fVar34) {
            lVar15 = lVar13;
          }
          lVar27 = lVar27 + 1;
          fVar41 = fVar30;
          if (fVar30 <= fVar34) {
            fVar30 = fVar34;
            fVar41 = fVar29;
          }
          fVar29 = fVar41;
          lVar13 = lVar15;
          fVar34 = fVar30;
        } while (lVar16 + lVar26 != lVar27);
        if (fVar29 == 0.0) goto LAB_017cadec;
        if (lVar15 != 0) {
          lVar16 = lVar15 + lVar19;
          uVar35 = *(undefined4 *)(lVar28 + lVar19 * 4);
          *(undefined4 *)(lVar28 + lVar19 * 4) = *(undefined4 *)(lVar28 + lVar16 * 4);
          *(undefined4 *)(lVar28 + lVar16 * 4) = uVar35;
          if (((*(char *)((long)param_1 + 0x43) != '\0') ||
              (*(char *)((long)param_1 + 0x44) != '\0')) && (uVar14 = param_1[1], 0 < (long)uVar14))
          {
            lVar27 = *param_1;
            lVar28 = param_1[2];
            uVar17 = 0;
            if ((7 < uVar14) && (lVar28 == 1)) {
              if (((ulong)(lVar27 + lVar16 * 4) < lVar27 + (uVar14 + lVar19) * 4) &&
                 ((ulong)(lVar27 + lVar19 * 4) < lVar27 + (lVar15 + uVar14 + lVar19) * 4)) {
                uVar17 = 0;
              }
              else {
                uVar17 = uVar14 & 0xfffffffffffffff8;
                uVar23 = uVar17;
                lVar13 = lVar27;
                do {
                  puVar20 = (undefined8 *)(lVar13 + lVar25 + lVar15 * 4);
                  puVar21 = (undefined8 *)(lVar13 + lVar25);
                  uVar9 = *puVar21;
                  auVar32 = *(undefined1 (*) [16])(puVar21 + 2);
                  uVar5 = puVar20[1];
                  uVar31 = *puVar20;
                  uVar8 = puVar20[3];
                  uVar7 = puVar20[2];
                  uVar23 = uVar23 - 8;
                  lVar13 = lVar13 + 0x20;
                  puVar20[1] = puVar21[1];
                  *puVar20 = uVar9;
                  puVar20[3] = auVar32._8_8_;
                  puVar20[2] = auVar32._0_8_;
                  puVar21[1] = uVar5;
                  *puVar21 = uVar31;
                  puVar21[3] = uVar8;
                  puVar21[2] = uVar7;
                } while (uVar23 != 0);
                if (uVar14 == uVar17) goto LAB_017cad0c;
              }
            }
            lVar24 = uVar14 - uVar17;
            lVar27 = lVar27 + uVar17 * lVar28 * 4;
            lVar13 = lVar25 + lVar15 * 4;
            do {
              uVar35 = *(undefined4 *)(lVar27 + lVar13);
              lVar24 = lVar24 + -1;
              *(undefined4 *)(lVar27 + lVar13) = *(undefined4 *)(lVar27 + lVar25);
              *(undefined4 *)(lVar27 + lVar25) = uVar35;
              lVar27 = lVar27 + lVar28 * 4;
            } while (lVar24 != 0);
          }
LAB_017cad0c:
          if (((*(char *)((long)param_1 + 0x45) != '\0') ||
              (*(char *)((long)param_1 + 0x46) != '\0')) && (uVar14 = param_1[4], 0 < (long)uVar14))
          {
            lVar27 = param_1[3];
            lVar28 = param_1[5];
            uVar17 = 0;
            if ((7 < uVar14) && (lVar28 == 1)) {
              if (((ulong)(lVar27 + lVar16 * 4) < lVar27 + (uVar14 + lVar19) * 4) &&
                 ((ulong)(lVar27 + lVar19 * 4) < lVar27 + (lVar15 + uVar14 + lVar19) * 4)) {
                uVar17 = 0;
              }
              else {
                uVar17 = uVar14 & 0xfffffffffffffff8;
                uVar23 = uVar17;
                lVar16 = lVar27;
                do {
                  puVar20 = (undefined8 *)(lVar16 + lVar25 + lVar15 * 4);
                  puVar21 = (undefined8 *)(lVar16 + lVar25);
                  uVar9 = *puVar21;
                  auVar32 = *(undefined1 (*) [16])(puVar21 + 2);
                  uVar5 = puVar20[1];
                  uVar31 = *puVar20;
                  uVar8 = puVar20[3];
                  uVar7 = puVar20[2];
                  uVar23 = uVar23 - 8;
                  lVar16 = lVar16 + 0x20;
                  puVar20[1] = puVar21[1];
                  *puVar20 = uVar9;
                  puVar20[3] = auVar32._8_8_;
                  puVar20[2] = auVar32._0_8_;
                  puVar21[1] = uVar5;
                  *puVar21 = uVar31;
                  puVar21[3] = uVar8;
                  puVar21[2] = uVar7;
                } while (uVar23 != 0);
                if (uVar14 == uVar17) goto LAB_017cab98;
              }
            }
            lVar13 = uVar14 - uVar17;
            lVar27 = lVar27 + uVar17 * lVar28 * 4;
            lVar16 = lVar25 + lVar15 * 4;
            do {
              uVar35 = *(undefined4 *)(lVar27 + lVar16);
              lVar13 = lVar13 + -1;
              *(undefined4 *)(lVar27 + lVar16) = *(undefined4 *)(lVar27 + lVar25);
              *(undefined4 *)(lVar27 + lVar25) = uVar35;
              lVar27 = lVar27 + lVar28 * 4;
            } while (lVar13 != 0);
          }
        }
      }
LAB_017cab98:
      lVar16 = param_1[0xd];
      lVar19 = lVar19 + 1;
      lVar26 = lVar26 + -1;
      lVar25 = lVar25 + 4;
    } while (lVar19 < lVar16);
  }
  *(undefined1 *)(param_1 + 8) = 1;
  return param_1;
}


// ==== 017cae20  FUN_017cae20  size=1132

void FUN_017cae20(ulong *param_1,ulong param_2,ulong param_3,uint param_4)

{
  uint uVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  if ((((*(char *)((long)param_1 + 0x41) != '\0') && (param_1[0xb] == param_2)) &&
      (param_1[0xc] == param_3)) && ((uint)param_1[9] == param_4)) {
    return;
  }
  uVar1 = param_4 & 0xff;
  *(undefined2 *)(param_1 + 8) = 0x100;
  *(byte *)((long)param_1 + 0x43) = (byte)(uVar1 >> 2) & 1;
  *(byte *)((long)param_1 + 0x44) = (byte)(uVar1 >> 3) & 1;
  *(byte *)((long)param_1 + 0x45) = (byte)(uVar1 >> 4) & 1;
  uVar4 = param_3;
  if ((long)param_2 <= (long)param_3) {
    uVar4 = param_2;
  }
  param_1[0xb] = param_2;
  param_1[0xc] = param_3;
  *(uint *)(param_1 + 9) = param_4;
  *(byte *)((long)param_1 + 0x46) = (byte)(uVar1 >> 5) & 1;
  param_1[0xd] = uVar4;
  if (param_1[7] != uVar4) {
    if (param_1[6] != 0) {
      free(*(void **)(param_1[6] - 8));
    }
    if ((long)uVar4 < 1) {
      param_1[6] = 0;
    }
    else {
      if (uVar4 >> 0x3e != 0) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      pvVar3 = malloc(uVar4 * 4 + 0x10);
      if (pvVar3 == (void *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = (long)pvVar3 + 0x10U & 0xfffffffffffffff0;
        *(void **)(uVar6 - 8) = pvVar3;
      }
      if ((uVar4 * 4 != 0) && (uVar6 == 0)) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      param_1[6] = uVar6;
    }
  }
  uVar6 = param_1[0xb];
  param_1[7] = uVar4;
  uVar4 = uVar6;
  if (*(char *)((long)param_1 + 0x43) == '\0') {
    if (*(char *)((long)param_1 + 0x44) != '\0') {
      uVar4 = param_1[0xd];
      goto joined_r0x017caf48;
    }
    uVar4 = 0;
  }
  else {
joined_r0x017caf48:
    if ((uVar6 != 0) && (uVar4 != 0)) {
      lVar2 = 0;
      if (uVar4 != 0) {
        lVar2 = 0x7fffffffffffffff / (long)uVar4;
      }
      if (lVar2 < (long)uVar6) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
    }
  }
  uVar5 = uVar4 * uVar6;
  if (param_1[2] * param_1[1] - uVar5 != 0) {
    if (*param_1 != 0) {
      free(*(void **)(*param_1 - 8));
    }
    if ((long)uVar5 < 1) {
      *param_1 = 0;
    }
    else {
      if (uVar5 >> 0x3e != 0) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      pvVar3 = malloc(uVar5 * 4 + 0x10);
      if (pvVar3 == (void *)0x0) {
        uVar7 = 0;
      }
      else {
        uVar7 = (long)pvVar3 + 0x10U & 0xfffffffffffffff0;
        *(void **)(uVar7 - 8) = pvVar3;
      }
      if ((uVar5 * 4 != 0) && (uVar7 == 0)) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      *param_1 = uVar7;
    }
  }
  uVar5 = param_1[0xc];
  param_1[1] = uVar6;
  param_1[2] = uVar4;
  uVar4 = uVar5;
  if (*(char *)((long)param_1 + 0x45) == '\0') {
    if (*(char *)((long)param_1 + 0x46) != '\0') {
      uVar4 = param_1[0xd];
      goto joined_r0x017cb018;
    }
    uVar4 = 0;
  }
  else {
joined_r0x017cb018:
    if ((uVar5 != 0) && (uVar4 != 0)) {
      lVar2 = 0;
      if (uVar4 != 0) {
        lVar2 = 0x7fffffffffffffff / (long)uVar4;
      }
      if (lVar2 < (long)uVar5) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
    }
  }
  uVar6 = uVar4 * uVar5;
  if (param_1[5] * param_1[4] - uVar6 != 0) {
    if (param_1[3] != 0) {
      free(*(void **)(param_1[3] - 8));
    }
    if ((long)uVar6 < 1) {
      param_1[3] = 0;
    }
    else {
      if (uVar6 >> 0x3e != 0) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      pvVar3 = malloc(uVar6 * 4 + 0x10);
      if (pvVar3 == (void *)0x0) {
        uVar7 = 0;
      }
      else {
        uVar7 = (long)pvVar3 + 0x10U & 0xfffffffffffffff0;
        *(void **)(uVar7 - 8) = pvVar3;
      }
      if ((uVar6 * 4 != 0) && (uVar7 == 0)) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      param_1[3] = uVar7;
    }
  }
  uVar6 = param_1[0xd];
  param_1[4] = uVar5;
  param_1[5] = uVar4;
  if (uVar6 != 0) {
    lVar2 = 0;
    if (uVar6 != 0) {
      lVar2 = 0x7fffffffffffffff / (long)uVar6;
    }
    if (lVar2 < (long)uVar6) {
      FUN_0068b3fc(0xffffffffffffffff);
    }
  }
  uVar4 = uVar6 * uVar6;
  if (param_1[0x11] * param_1[0x10] - uVar4 == 0) {
    uVar4 = param_1[0xb];
    uVar5 = param_1[0xc];
    param_1[0x10] = uVar6;
    param_1[0x11] = uVar6;
    if ((long)uVar4 < (long)uVar5) goto LAB_017cb1a4;
LAB_017cb108:
    if ((long)uVar5 < (long)uVar4) {
LAB_017cb1bc:
      FUN_017cbc94(param_1 + 0x29,param_1);
      if (param_1[0xb] == param_1[0xc]) {
        return;
      }
      goto LAB_017cb1d4;
    }
  }
  else {
    if (param_1[0xf] != 0) {
      free(*(void **)(param_1[0xf] - 8));
    }
    if (uVar4 == 0) {
      param_1[0xf] = 0;
      uVar4 = param_1[0xb];
      uVar5 = param_1[0xc];
      param_1[0x10] = uVar6;
      param_1[0x11] = uVar6;
      if ((long)uVar4 < (long)uVar5) goto LAB_017cb1a4;
      goto LAB_017cb108;
    }
    if (uVar4 >> 0x3e != 0) {
      FUN_0068b3fc(0xffffffffffffffff);
    }
    pvVar3 = malloc(uVar4 * 4 + 0x10);
    if (pvVar3 == (void *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (long)pvVar3 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar5 - 8) = pvVar3;
    }
    if ((uVar4 * 4 != 0) && (uVar5 == 0)) {
      FUN_0068b3fc(0xffffffffffffffff);
    }
    param_1[0xf] = uVar5;
    uVar4 = param_1[0xb];
    uVar5 = param_1[0xc];
    param_1[0x10] = uVar6;
    param_1[0x11] = uVar6;
    if ((long)uVar5 <= (long)uVar4) goto LAB_017cb108;
LAB_017cb1a4:
    FUN_017cbaac(param_1 + 0x12,param_1);
    uVar4 = param_1[0xb];
    uVar5 = param_1[0xc];
    if ((long)uVar5 < (long)uVar4) goto LAB_017cb1bc;
  }
  if (uVar4 == uVar5) {
    return;
  }
LAB_017cb1d4:
  if ((param_2 != 0) && (param_3 != 0)) {
    lVar2 = 0;
    if (param_3 != 0) {
      lVar2 = 0x7fffffffffffffff / (long)param_3;
    }
    if (lVar2 < (long)param_2) {
      FUN_0068b3fc(0xffffffffffffffff);
    }
  }
  uVar4 = param_3 * param_2;
  if (param_1[0x3f] * param_1[0x3e] - uVar4 != 0) {
    if (param_1[0x3d] != 0) {
      free(*(void **)(param_1[0x3d] - 8));
    }
    if ((long)uVar4 < 1) {
      param_1[0x3d] = 0;
    }
    else {
      if (uVar4 >> 0x3e != 0) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      pvVar3 = malloc(uVar4 * 4 + 0x10);
      if (pvVar3 == (void *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = (long)pvVar3 + 0x10U & 0xfffffffffffffff0;
        *(void **)(uVar6 - 8) = pvVar3;
      }
      if ((uVar4 * 4 != 0) && (uVar6 == 0)) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      param_1[0x3d] = uVar6;
    }
  }
  param_1[0x3e] = param_2;
  param_1[0x3f] = param_3;
  return;
}


// ==== 017cb28c  FUN_017cb28c  size=524

ulong * FUN_017cb28c(ulong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  void *pvVar2;
  ulong uVar3;
  undefined8 *puVar4;
  float *pfVar5;
  ulong uVar6;
  float *pfVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  float fVar18;
  
  uVar6 = param_2[1];
  uVar3 = param_1[1];
  fVar18 = *(float *)(param_2 + 3);
  uVar14 = param_2[2];
  puVar12 = *(undefined8 **)*param_2;
  if ((uVar3 != uVar6) || (param_1[2] != uVar14)) {
    if ((uVar6 != 0) && (uVar14 != 0)) {
      lVar8 = 0;
      if (uVar14 != 0) {
        lVar8 = 0x7fffffffffffffff / (long)uVar14;
      }
      if (lVar8 < (long)uVar6) {
        FUN_0068b3fc(0xffffffffffffffff);
        uVar3 = param_1[1];
      }
    }
    uVar13 = uVar14 * uVar6;
    if (param_1[2] * uVar3 - uVar13 != 0) {
      if (*param_1 != 0) {
        free(*(void **)(*param_1 - 8));
      }
      if ((long)uVar13 < 1) {
        *param_1 = 0;
      }
      else {
        if (uVar13 >> 0x3e != 0) {
          FUN_0068b3fc(0xffffffffffffffff);
        }
        pvVar2 = malloc(uVar13 * 4 + 0x10);
        if (pvVar2 == (void *)0x0) {
          uVar3 = 0;
        }
        else {
          uVar3 = (long)pvVar2 + 0x10U & 0xfffffffffffffff0;
          *(void **)(uVar3 - 8) = pvVar2;
        }
        if ((uVar13 * 4 != 0) && (uVar3 == 0)) {
          FUN_0068b3fc(0xffffffffffffffff);
        }
        *param_1 = uVar3;
      }
    }
    param_1[1] = uVar6;
    param_1[2] = uVar14;
  }
  uVar14 = uVar14 * uVar6;
  puVar4 = (undefined8 *)*param_1;
  uVar6 = uVar14 + 3;
  if (-1 < (long)uVar14) {
    uVar6 = uVar14;
  }
  uVar6 = uVar6 & 0xfffffffffffffffc;
  if (3 < (long)uVar14) {
    lVar8 = 0;
    puVar9 = puVar4;
    puVar11 = puVar12;
    do {
      uVar15 = *puVar11;
      lVar8 = lVar8 + 4;
      puVar9[1] = CONCAT44((float)((ulong)puVar11[1] >> 0x20) / fVar18,(float)puVar11[1] / fVar18);
      *puVar9 = CONCAT44((float)((ulong)uVar15 >> 0x20) / fVar18,(float)uVar15 / fVar18);
      puVar9 = puVar9 + 2;
      puVar11 = puVar11 + 2;
    } while (lVar8 < (long)uVar6);
  }
  uVar3 = (long)uVar14 % 4;
  if (uVar3 != 0 && (long)uVar3 < 0 == SBORROW8(uVar14,uVar6)) {
    if (7 < uVar3) {
      lVar8 = uVar6 * 4;
      if (((long)puVar12 + uVar14 * 4 <= (ulong)((long)puVar4 + lVar8)) ||
         ((long)puVar4 + uVar14 * 4 <= (ulong)((long)puVar12 + lVar8))) {
        uVar10 = uVar3 & 0xfffffffffffffff8;
        uVar6 = uVar6 + uVar10;
        puVar11 = (undefined8 *)((long)puVar4 + lVar8 + 0x10);
        puVar9 = (undefined8 *)((long)puVar12 + lVar8 + 0x10);
        uVar13 = uVar10;
        do {
          puVar1 = puVar9 + -1;
          uVar15 = puVar9[-2];
          uVar17 = puVar9[1];
          uVar16 = *puVar9;
          uVar13 = uVar13 - 8;
          puVar9 = puVar9 + 4;
          puVar11[-1] = CONCAT44((float)((ulong)*puVar1 >> 0x20) / fVar18,(float)*puVar1 / fVar18);
          puVar11[-2] = CONCAT44((float)((ulong)uVar15 >> 0x20) / fVar18,(float)uVar15 / fVar18);
          puVar11[1] = CONCAT44((float)((ulong)uVar17 >> 0x20) / fVar18,(float)uVar17 / fVar18);
          *puVar11 = CONCAT44((float)((ulong)uVar16 >> 0x20) / fVar18,(float)uVar16 / fVar18);
          puVar11 = puVar11 + 4;
        } while (uVar13 != 0);
        if (uVar3 == uVar10) {
          return param_1;
        }
      }
    }
    lVar8 = uVar14 - uVar6;
    pfVar5 = (float *)((long)puVar4 + uVar6 * 4);
    pfVar7 = (float *)((long)puVar12 + uVar6 * 4);
    do {
      lVar8 = lVar8 + -1;
      *pfVar5 = *pfVar7 / fVar18;
      pfVar5 = pfVar5 + 1;
      pfVar7 = pfVar7 + 1;
    } while (lVar8 != 0);
  }
  return param_1;
}


// ==== 017cb498  FUN_017cb498  size=224

bool FUN_017cb498(long *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long local_78;
  long *plStack_70;
  long *local_68;
  long lStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = *(long *)(param_3 + 8);
  lVar2 = *(long *)(param_3 + 0x10);
  if (lVar1 < lVar2) {
    local_78 = param_3;
    FUN_017cc0d0(param_1 + 0x12,&local_78);
    FUN_017c94ec(param_1,param_1 + 0x12);
    FUN_017cc900(param_1);
    plStack_70 = *(long **)(param_3 + 8);
    local_78 = *param_1;
    local_48 = param_1[2];
    local_58 = 0;
    uStack_50 = 0;
    local_68 = plStack_70;
    lStack_60 = (long)param_1;
    FUN_017cc234(param_2 + 0x78,&local_78);
    if (*(char *)(param_2 + 0x45) != '\0') {
      plStack_70 = param_1 + 3;
      local_68 = param_1 + 5;
      local_78 = (long)param_1;
      FUN_017cc340(&local_78,param_2 + 0x18,param_1 + 0x15);
    }
    if ((*(char *)(param_2 + 0x43) != '\0') || (*(char *)(param_2 + 0x44) != '\0')) {
      FUN_017cc6f8(param_2,param_1 + 9);
    }
  }
  return lVar1 < lVar2;
}


// ==== 017cb578  FUN_017cb578  size=192

bool FUN_017cb578(long *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long local_68;
  long *plStack_60;
  long *local_58;
  long lStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = *(long *)(param_3 + 8);
  lVar2 = *(long *)(param_3 + 0x10);
  if (lVar2 < lVar1) {
    FUN_017c94ec(param_1,param_3);
    FUN_017cc900(param_1);
    plStack_60 = *(long **)(param_3 + 0x10);
    local_68 = *param_1;
    local_38 = param_1[2];
    local_48 = 0;
    uStack_40 = 0;
    local_58 = plStack_60;
    lStack_50 = (long)param_1;
    FUN_017cd760(param_2 + 0x78,&local_68);
    if (*(char *)(param_2 + 0x43) != '\0') {
      plStack_60 = param_1 + 3;
      local_58 = param_1 + 5;
      local_68 = (long)param_1;
      FUN_017cc340(&local_68,param_2,param_1 + 0x12);
    }
    if ((*(char *)(param_2 + 0x45) != '\0') || (*(char *)(param_2 + 0x46) != '\0')) {
      FUN_017cc6f8(param_2 + 0x18,param_1 + 9);
    }
  }
  return lVar2 < lVar1;
}


// ==== 017cb638  FUN_017cb638  size=824

ulong * FUN_017cb638(ulong *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  float *pfVar11;
  long lVar12;
  float *pfVar13;
  ulong uVar14;
  undefined8 *puVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  undefined8 *puVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  float fVar29;
  
  lVar1 = param_2[6];
  uVar2 = param_2[7];
  uVar16 = param_1[1];
  lVar22 = *param_2;
  fVar29 = *(float *)(param_2 + 9);
  uVar23 = param_2[8];
  if ((uVar16 != uVar2) || (param_1[2] != uVar23)) {
    if ((uVar2 != 0) && (uVar23 != 0)) {
      lVar18 = 0;
      if (uVar23 != 0) {
        lVar18 = 0x7fffffffffffffff / (long)uVar23;
      }
      if (lVar18 < (long)uVar2) {
        FUN_0068b3fc(0xffffffffffffffff);
        uVar16 = param_1[1];
      }
    }
    uVar24 = uVar23 * uVar2;
    if (param_1[2] * uVar16 - uVar24 != 0) {
      if (*param_1 != 0) {
        free(*(void **)(*param_1 - 8));
      }
      if ((long)uVar24 < 1) {
        *param_1 = 0;
      }
      else {
        if (uVar24 >> 0x3e != 0) {
          FUN_0068b3fc(0xffffffffffffffff);
        }
        pvVar4 = malloc(uVar24 * 4 + 0x10);
        if (pvVar4 == (void *)0x0) {
          uVar16 = 0;
        }
        else {
          uVar16 = (long)pvVar4 + 0x10U & 0xfffffffffffffff0;
          *(void **)(uVar16 - 8) = pvVar4;
        }
        if ((uVar24 * 4 != 0) && (uVar16 == 0)) {
          FUN_0068b3fc(0xffffffffffffffff);
        }
        *param_1 = uVar16;
      }
    }
    param_1[1] = uVar2;
    param_1[2] = uVar23;
  }
  if (0 < (long)uVar2) {
    uVar19 = *param_1;
    lVar17 = 0;
    lVar18 = 0;
    uVar6 = 0;
    uVar16 = 0;
    puVar20 = (undefined8 *)(lVar22 + 0x10);
    puVar21 = (undefined8 *)(uVar19 + 0x10);
    lVar5 = lVar22;
    uVar24 = uVar19;
    do {
      lVar9 = uVar23 * uVar16;
      lVar8 = lVar1 * uVar16;
      uVar7 = uVar23 - uVar6;
      if (0 < (long)uVar6) {
        if (uVar6 < 8) {
LAB_017cb804:
          uVar10 = 0;
        }
        else {
          uVar10 = lVar22 + lVar8 * 4;
          uVar14 = uVar19 + lVar9 * 4;
          if ((uVar14 < uVar10 + uVar6 * 4) && (uVar10 < uVar14 + uVar6 * 4)) goto LAB_017cb804;
          uVar10 = uVar6 & 0xfffffffffffffff8;
          uVar14 = uVar10;
          puVar15 = puVar20;
          puVar25 = puVar21;
          do {
            puVar3 = puVar15 + -1;
            uVar26 = puVar15[-2];
            uVar28 = puVar15[1];
            uVar27 = *puVar15;
            uVar14 = uVar14 - 8;
            puVar15 = puVar15 + 4;
            puVar25[-1] = CONCAT44((float)((ulong)*puVar3 >> 0x20) / fVar29,(float)*puVar3 / fVar29)
            ;
            puVar25[-2] = CONCAT44((float)((ulong)uVar26 >> 0x20) / fVar29,(float)uVar26 / fVar29);
            puVar25[1] = CONCAT44((float)((ulong)uVar28 >> 0x20) / fVar29,(float)uVar28 / fVar29);
            *puVar25 = CONCAT44((float)((ulong)uVar27 >> 0x20) / fVar29,(float)uVar27 / fVar29);
            puVar25 = puVar25 + 4;
          } while (uVar14 != 0);
          if (uVar6 == uVar10) goto LAB_017cb830;
        }
        lVar12 = uVar6 - uVar10;
        pfVar11 = (float *)(lVar22 + (uVar10 + lVar18) * 4);
        pfVar13 = (float *)(uVar19 + (uVar10 + lVar17) * 4);
        do {
          lVar12 = lVar12 + -1;
          *pfVar13 = *pfVar11 / fVar29;
          pfVar11 = pfVar11 + 1;
          pfVar13 = pfVar13 + 1;
        } while (lVar12 != 0);
      }
LAB_017cb830:
      uVar10 = uVar7 & 0xfffffffffffffffc;
      lVar12 = uVar10 + uVar6;
      if (0 < (long)uVar10) {
        puVar15 = (undefined8 *)(lVar5 + uVar6 * 4);
        puVar25 = (undefined8 *)(uVar19 + (uVar6 + lVar17) * 4);
        uVar14 = uVar6;
        do {
          uVar26 = *puVar15;
          uVar14 = uVar14 + 4;
          puVar25[1] = CONCAT44((float)((ulong)puVar15[1] >> 0x20) / fVar29,
                                (float)puVar15[1] / fVar29);
          *puVar25 = CONCAT44((float)((ulong)uVar26 >> 0x20) / fVar29,(float)uVar26 / fVar29);
          puVar15 = puVar15 + 2;
          puVar25 = puVar25 + 2;
        } while ((long)uVar14 < lVar12);
      }
      if (lVar12 < (long)uVar23) {
        uVar14 = uVar7 - uVar10;
        if ((7 < uVar14) &&
           ((lVar22 + (uVar23 + lVar8) * 4 <= uVar19 + (uVar6 + lVar9 + uVar10) * 4 ||
            (uVar19 + (uVar23 + lVar9) * 4 <= lVar22 + (uVar6 + lVar8 + uVar10) * 4)))) {
          uVar10 = uVar14 & 0xfffffffffffffff8;
          lVar12 = lVar12 + uVar10;
          lVar8 = (uVar7 * 4 & 0xfffffffffffffff0) + uVar6 * 4;
          uVar7 = uVar10;
          do {
            puVar15 = (undefined8 *)((long)puVar20 + lVar8);
            uVar26 = puVar15[-2];
            uVar28 = puVar15[1];
            uVar27 = *puVar15;
            puVar25 = (undefined8 *)((long)puVar21 + lVar8);
            uVar7 = uVar7 - 8;
            lVar8 = lVar8 + 0x20;
            puVar25[-1] = CONCAT44((float)((ulong)puVar15[-1] >> 0x20) / fVar29,
                                   (float)puVar15[-1] / fVar29);
            puVar25[-2] = CONCAT44((float)((ulong)uVar26 >> 0x20) / fVar29,(float)uVar26 / fVar29);
            puVar25[1] = CONCAT44((float)((ulong)uVar28 >> 0x20) / fVar29,(float)uVar28 / fVar29);
            *puVar25 = CONCAT44((float)((ulong)uVar27 >> 0x20) / fVar29,(float)uVar27 / fVar29);
          } while (uVar7 != 0);
          if (uVar14 == uVar10) goto LAB_017cb780;
        }
        do {
          lVar8 = lVar12 * 4;
          lVar12 = lVar12 + 1;
          *(float *)(uVar24 + lVar8) = *(float *)(lVar5 + lVar8) / fVar29;
        } while (lVar12 < (long)uVar23);
      }
LAB_017cb780:
      uVar7 = (long)(uVar6 + ((ulong)(uint)-(int)uVar23 & 3)) % 4;
      uVar16 = uVar16 + 1;
      puVar21 = (undefined8 *)((long)puVar21 + uVar23 * 4);
      puVar20 = (undefined8 *)((long)puVar20 + lVar1 * 4);
      lVar18 = lVar18 + lVar1;
      lVar17 = lVar17 + uVar23;
      lVar5 = lVar5 + lVar1 * 4;
      uVar6 = uVar23;
      if ((long)uVar7 <= (long)uVar23) {
        uVar6 = uVar7;
      }
      uVar24 = uVar24 + uVar23 * 4;
    } while (uVar16 != uVar2);
  }
  return param_1;
}


// ==== 017cb970  FUN_017cb970  size=316

/* WARNING: Removing unreachable block (ram,0x017cb9c4) */

void FUN_017cb970(long *param_1,long param_2,long param_3,float *param_4,float *param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  lVar2 = *param_1;
  lVar3 = param_1[2] * param_2;
  lVar1 = param_1[2] * param_3;
  fVar6 = *(float *)(lVar2 + (lVar3 + param_3) * 4);
  fVar9 = *(float *)(lVar2 + (lVar1 + param_2) * 4);
  fVar7 = *(float *)(lVar2 + (lVar3 + param_2) * 4);
  fVar8 = *(float *)(lVar2 + (lVar1 + param_3) * 4);
  if (1.1754944e-38 <= ABS(fVar9 - fVar6)) {
    fVar5 = (fVar8 + fVar7) / (fVar9 - fVar6);
    fVar10 = SQRT(fVar5 + fVar5 * 1.0);
    fVar4 = 1.0 / fVar10;
    fVar5 = fVar5 / fVar10;
    if (fVar4 == 0.0) goto LAB_017cb9f0;
  }
  else {
    fVar5 = 1.0;
    fVar4 = 0.0;
LAB_017cb9f0:
    if (fVar5 == 1.0) goto LAB_017cba14;
  }
  fVar10 = fVar4 * fVar6;
  fVar7 = fVar5 + fVar7 * fVar4 * fVar9;
  fVar6 = fVar5 + fVar6 * fVar4 * fVar8;
  fVar8 = fVar5 * fVar8 - fVar10;
LAB_017cba14:
  fVar9 = ABS(fVar6);
  if (1.1754944e-38 <= fVar9 + fVar9) {
    fVar8 = (fVar7 - fVar8) / (fVar9 + fVar9);
    fVar7 = SQRT(fVar8 + fVar8 * 1.0);
    if (fVar8 <= 0.0) {
      fVar7 = -fVar7;
    }
    fVar7 = 1.0 / (fVar8 + fVar7);
    fVar8 = 1.0;
    if (fVar7 <= 0.0) {
      fVar8 = -1.0;
    }
    fVar10 = 1.0 / SQRT(fVar7 + fVar7 * 1.0);
    fVar6 = ABS(fVar7) * (fVar6 / fVar9) * -fVar8 * fVar10;
  }
  else {
    fVar6 = 0.0;
    fVar10 = 1.0;
  }
  *param_5 = fVar10;
  param_5[1] = fVar6;
  *param_4 = fVar5 + fVar10 * fVar4 * fVar6;
  param_4[1] = fVar4 * fVar10 - fVar5 * fVar6;
  return;
}


// ==== 017cbaac  FUN_017cbaac  size=488

void FUN_017cbaac(long *param_1,long param_2)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  
  lVar3 = *(long *)(param_2 + 0x60);
  if ((lVar3 != param_1[1]) || (lVar4 = *(long *)(param_2 + 0x58), lVar4 != param_1[2])) {
    if (param_1[0xb] != 0) {
      free(*(void **)(param_1[0xb] + -8));
    }
    if (param_1[9] != 0) {
      free(*(void **)(param_1[9] + -8));
    }
    if (param_1[7] != 0) {
      free(*(void **)(param_1[7] + -8));
    }
    if (param_1[5] != 0) {
      free(*(void **)(param_1[5] + -8));
    }
    if (param_1[3] != 0) {
      free(*(void **)(param_1[3] + -8));
    }
    if (*param_1 != 0) {
      free(*(void **)(*param_1 + -8));
    }
    FUN_017cbdcc(param_1,*(undefined8 *)(param_2 + 0x60),*(undefined8 *)(param_2 + 0x58));
    lVar4 = *(long *)(param_2 + 0x58);
    lVar3 = *(long *)(param_2 + 0x60);
  }
  if ((lVar3 != 0) && (lVar4 != 0)) {
    lVar1 = 0;
    if (lVar4 != 0) {
      lVar1 = 0x7fffffffffffffff / lVar4;
    }
    if (lVar1 < lVar3) {
      FUN_0068b3fc(0xffffffffffffffff);
    }
  }
  uVar5 = lVar4 * lVar3;
  if (param_1[0x14] * param_1[0x13] - uVar5 != 0) {
    if (param_1[0x12] != 0) {
      free(*(void **)(param_1[0x12] + -8));
    }
    if ((long)uVar5 < 1) {
      param_1[0x12] = 0;
    }
    else {
      if (uVar5 >> 0x3e != 0) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      pvVar2 = malloc(uVar5 * 4 + 0x10);
      if (pvVar2 == (void *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = (long)pvVar2 + 0x10U & 0xfffffffffffffff0;
        *(void **)(uVar6 - 8) = pvVar2;
      }
      if ((uVar5 * 4 != 0) && (uVar6 == 0)) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      param_1[0x12] = uVar6;
    }
  }
  param_1[0x13] = lVar3;
  param_1[0x14] = lVar4;
  if (*(char *)(param_2 + 0x45) != '\0') {
    uVar5 = *(ulong *)(param_2 + 0x60);
    if (param_1[0x16] != uVar5) {
      if (param_1[0x15] != 0) {
        free(*(void **)(param_1[0x15] + -8));
      }
      if ((long)uVar5 < 1) {
        param_1[0x15] = 0;
      }
      else {
        if (uVar5 >> 0x3e != 0) {
          FUN_0068b3fc(0xffffffffffffffff);
        }
        pvVar2 = malloc(uVar5 * 4 + 0x10);
        if (pvVar2 == (void *)0x0) {
          uVar6 = 0;
        }
        else {
          uVar6 = (long)pvVar2 + 0x10U & 0xfffffffffffffff0;
          *(void **)(uVar6 - 8) = pvVar2;
        }
        if ((uVar5 * 4 != 0) && (uVar6 == 0)) {
          FUN_0068b3fc(0xffffffffffffffff);
        }
        param_1[0x15] = uVar6;
      }
    }
    param_1[0x16] = uVar5;
  }
  return;
}


// ==== 017cbc94  FUN_017cbc94  size=312

void FUN_017cbc94(long *param_1,long param_2)

{
  void *pvVar1;
  ulong uVar2;
  ulong uVar3;
  
  if ((*(long *)(param_2 + 0x58) != param_1[1]) || (*(long *)(param_2 + 0x60) != param_1[2])) {
    if (param_1[0xb] != 0) {
      free(*(void **)(param_1[0xb] + -8));
    }
    if (param_1[9] != 0) {
      free(*(void **)(param_1[9] + -8));
    }
    if (param_1[7] != 0) {
      free(*(void **)(param_1[7] + -8));
    }
    if (param_1[5] != 0) {
      free(*(void **)(param_1[5] + -8));
    }
    if (param_1[3] != 0) {
      free(*(void **)(param_1[3] + -8));
    }
    if (*param_1 != 0) {
      free(*(void **)(*param_1 + -8));
    }
    FUN_017cbdcc(param_1,*(undefined8 *)(param_2 + 0x58),*(undefined8 *)(param_2 + 0x60));
  }
  if (*(char *)(param_2 + 0x43) != '\0') {
    uVar2 = *(ulong *)(param_2 + 0x58);
    if (param_1[0x13] != uVar2) {
      if (param_1[0x12] != 0) {
        free(*(void **)(param_1[0x12] + -8));
      }
      if ((long)uVar2 < 1) {
        param_1[0x12] = 0;
      }
      else {
        if (uVar2 >> 0x3e != 0) {
          FUN_0068b3fc(0xffffffffffffffff);
        }
        pvVar1 = malloc(uVar2 * 4 + 0x10);
        if (pvVar1 == (void *)0x0) {
          uVar3 = 0;
        }
        else {
          uVar3 = (long)pvVar1 + 0x10U & 0xfffffffffffffff0;
          *(void **)(uVar3 - 8) = pvVar1;
        }
        if ((uVar2 * 4 != 0) && (uVar3 == 0)) {
          FUN_0068b3fc(0xffffffffffffffff);
        }
        param_1[0x12] = uVar3;
      }
    }
    param_1[0x13] = uVar2;
  }
  return;
}


// ==== 017cbdcc  FUN_017cbdcc  size=772

void FUN_017cbdcc(ulong *param_1,ulong param_2,ulong param_3)

{
  size_t __size;
  void *pvVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  
  uVar2 = 0;
  uVar3 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((param_2 != 0) && (param_3 != 0)) {
    lVar4 = 0;
    if (param_3 != 0) {
      lVar4 = 0x7fffffffffffffff / (long)param_3;
    }
    if ((long)param_2 <= lVar4) {
      lVar4 = param_3 * param_2;
      goto joined_r0x017cbe2c;
    }
    FUN_0068b3fc(0xffffffffffffffff);
    uVar3 = param_1[1];
    uVar2 = param_1[2];
  }
  lVar4 = uVar3 * uVar2 - param_3 * param_2;
joined_r0x017cbe2c:
  if (lVar4 != 0) {
    uVar3 = param_3 * param_2;
    if (*param_1 != 0) {
      free(*(void **)(*param_1 - 8));
    }
    if ((long)uVar3 < 1) {
      *param_1 = 0;
    }
    else {
      if (uVar3 >> 0x3e != 0) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      pvVar1 = malloc(uVar3 * 4 + 0x10);
      if (pvVar1 == (void *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (long)pvVar1 + 0x10U & 0xfffffffffffffff0;
        *(void **)(uVar2 - 8) = pvVar1;
      }
      if ((uVar3 * 4 != 0) && (uVar2 == 0)) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      *param_1 = uVar2;
    }
  }
  uVar3 = param_3;
  if ((long)param_2 <= (long)param_3) {
    uVar3 = param_2;
  }
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[3] = 0;
  param_1[4] = 0;
  if (uVar3 == 0) {
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[8] = 0;
  }
  else if ((long)uVar3 < 1) {
    param_1[3] = 0;
    param_1[4] = uVar3;
    param_1[5] = 0;
    param_1[6] = uVar3;
    param_1[7] = 0;
    param_1[8] = uVar3;
    param_1[9] = 0;
    param_1[10] = 0;
  }
  else {
    uVar2 = uVar3 >> 0x3e;
    if (uVar2 != 0) {
      FUN_0068b3fc(0xffffffffffffffff);
    }
    lVar4 = uVar3 * 4;
    __size = lVar4 + 0x10;
    pvVar1 = malloc(__size);
    if (pvVar1 == (void *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (long)pvVar1 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar5 - 8) = pvVar1;
    }
    if ((lVar4 != 0) && (uVar5 == 0)) {
      FUN_0068b3fc(0xffffffffffffffff);
    }
    param_1[3] = uVar5;
    param_1[4] = uVar3;
    param_1[5] = 0;
    param_1[6] = 0;
    if (uVar2 != 0) {
      FUN_0068b3fc(0xffffffffffffffff);
    }
    pvVar1 = malloc(__size);
    if (pvVar1 == (void *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (long)pvVar1 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar5 - 8) = pvVar1;
    }
    if ((lVar4 != 0) && (uVar5 == 0)) {
      FUN_0068b3fc(0xffffffffffffffff);
    }
    param_1[7] = 0;
    param_1[5] = uVar5;
    param_1[6] = uVar3;
    param_1[8] = 0;
    if (uVar2 != 0) {
      FUN_0068b3fc(0xffffffffffffffff);
    }
    pvVar1 = malloc(__size);
    if (pvVar1 == (void *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (long)pvVar1 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar2 - 8) = pvVar1;
    }
    if ((lVar4 != 0) && (uVar2 == 0)) {
      FUN_0068b3fc(0xffffffffffffffff);
    }
    param_1[7] = uVar2;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[8] = uVar3;
  }
  if (param_3 == 0) {
    param_1[10] = 0;
    param_1[0xb] = 0;
  }
  else if ((long)param_3 < 1) {
    param_1[9] = 0;
    param_1[10] = param_3;
    param_1[0xb] = 0;
  }
  else {
    if (param_3 >> 0x3e != 0) {
      FUN_0068b3fc(0xffffffffffffffff);
    }
    lVar4 = param_3 * 4;
    pvVar1 = malloc(lVar4 + 0x10U);
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (long)pvVar1 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar3 - 8) = pvVar1;
    }
    if ((lVar4 != 0) && (uVar3 == 0)) {
      FUN_0068b3fc(0xffffffffffffffff);
    }
    param_1[0xb] = 0;
    param_1[9] = uVar3;
    param_1[10] = param_3;
    param_1[0xc] = 0;
    if (param_3 >> 0x3e != 0) {
      FUN_0068b3fc(0xffffffffffffffff);
    }
    pvVar1 = malloc(lVar4 + 0x10U);
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (long)pvVar1 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar3 - 8) = pvVar1;
    }
    if ((lVar4 != 0) && (uVar3 == 0)) {
      FUN_0068b3fc(0xffffffffffffffff);
    }
    param_1[0xb] = uVar3;
  }
  param_1[0xc] = param_3;
  *(undefined2 *)(param_1 + 0xd) = 0;
  return;
}


// ==== 017cc0d0  FUN_017cc0d0  size=356

ulong * FUN_017cc0d0(ulong *param_1,long *param_2)

{
  ulong uVar1;
  void *pvVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ulong uVar9;
  ulong uVar10;
  undefined4 uVar11;
  
  param_2 = (long *)*param_2;
  uVar3 = param_1[1];
  uVar9 = param_2[1];
  uVar1 = param_2[2];
  puVar8 = (undefined4 *)*param_2;
  if ((uVar3 != uVar1) || (param_1[2] != uVar9)) {
    if ((uVar1 != 0) && (uVar9 != 0)) {
      lVar4 = 0;
      if (uVar9 != 0) {
        lVar4 = 0x7fffffffffffffff / (long)uVar9;
      }
      if (lVar4 < (long)uVar1) {
        FUN_0068b3fc(0xffffffffffffffff);
        uVar3 = param_1[1];
      }
    }
    uVar10 = uVar9 * uVar1;
    if (param_1[2] * uVar3 - uVar10 != 0) {
      if (*param_1 != 0) {
        free(*(void **)(*param_1 - 8));
      }
      if ((long)uVar10 < 1) {
        *param_1 = 0;
      }
      else {
        if (uVar10 >> 0x3e != 0) {
          FUN_0068b3fc(0xffffffffffffffff);
        }
        pvVar2 = malloc(uVar10 * 4 + 0x10);
        if (pvVar2 == (void *)0x0) {
          uVar3 = 0;
        }
        else {
          uVar3 = (long)pvVar2 + 0x10U & 0xfffffffffffffff0;
          *(void **)(uVar3 - 8) = pvVar2;
        }
        if ((uVar10 * 4 != 0) && (uVar3 == 0)) {
          FUN_0068b3fc(0xffffffffffffffff);
        }
        *param_1 = uVar3;
      }
    }
    param_1[1] = uVar1;
    param_1[2] = uVar9;
  }
  if ((0 < (long)uVar1) && (0 < (long)uVar9)) {
    uVar3 = *param_1;
    lVar4 = 0;
    lVar5 = uVar9 * 4;
    uVar10 = uVar1;
    do {
      if (0 < (long)uVar9) {
        lVar6 = 0;
        puVar7 = puVar8;
        do {
          uVar11 = *puVar7;
          puVar7 = puVar7 + uVar1;
          *(undefined4 *)(uVar3 + lVar6 * 4) = uVar11;
          uVar9 = param_1[2];
          lVar6 = lVar6 + 1;
        } while (lVar6 < (long)uVar9);
        uVar10 = param_1[1];
      }
      lVar4 = lVar4 + 1;
      puVar8 = puVar8 + 1;
      uVar3 = uVar3 + lVar5;
    } while (lVar4 < (long)uVar10);
  }
  return param_1;
}


// ==== 017cc234  FUN_017cc234  size=268

ulong * FUN_017cc234(ulong *param_1,long param_2)

{
  long lVar1;
  void *pvVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 auStack_38 [8];
  
  uVar4 = *(ulong *)(param_2 + 8);
  uVar3 = *(ulong *)(param_2 + 0x10);
  if ((uVar3 != 0) && (uVar4 != 0)) {
    lVar1 = 0;
    if (uVar4 != 0) {
      lVar1 = 0x7fffffffffffffff / (long)uVar4;
    }
    if (lVar1 < (long)uVar3) {
      FUN_0068b3fc(0xffffffffffffffff);
      uVar4 = *(ulong *)(param_2 + 8);
      uVar3 = *(ulong *)(param_2 + 0x10);
    }
  }
  if ((uVar4 != 0) && (uVar3 != 0)) {
    lVar1 = 0;
    if (uVar4 != 0) {
      lVar1 = 0x7fffffffffffffff / (long)uVar4;
    }
    if (lVar1 < (long)uVar3) {
      FUN_0068b3fc(0xffffffffffffffff);
    }
  }
  uVar5 = uVar3 * uVar4;
  if (param_1[2] * param_1[1] - uVar5 != 0) {
    if (*param_1 != 0) {
      free(*(void **)(*param_1 - 8));
    }
    if ((long)uVar5 < 1) {
      *param_1 = 0;
    }
    else {
      if (uVar5 >> 0x3e != 0) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      pvVar2 = malloc(uVar5 * 4 + 0x10);
      if (pvVar2 == (void *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = (long)pvVar2 + 0x10U & 0xfffffffffffffff0;
        *(void **)(uVar6 - 8) = pvVar2;
      }
      if ((uVar5 * 4 != 0) && (uVar6 == 0)) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      *param_1 = uVar6;
    }
  }
  param_1[1] = uVar3;
  param_1[2] = uVar4;
  FUN_017cd54c(param_1,param_2,auStack_38);
  return param_1;
}


// ==== 017cc340  FUN_017cc340  size=952

void FUN_017cc340(long *param_1,long *param_2,ulong *param_3)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  void *pvVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  undefined4 *puVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined4 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined4 local_104;
  long local_100;
  long lStack_f8;
  long local_e8;
  long lStack_e0;
  long *local_d0;
  undefined8 uStack_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  long local_b0;
  undefined8 local_a0;
  long local_98;
  long local_90;
  long lStack_88;
  long *local_80;
  ulong uStack_78;
  ulong local_70;
  long lStack_68;
  
  uVar3 = *(ulong *)(*param_1 + 8);
  uVar4 = *(ulong *)(*param_1 + 0x10);
  if ((long)uVar3 <= (long)uVar4) {
    uVar4 = uVar3;
  }
  if (param_3[1] != uVar3) {
    if (*param_3 != 0) {
      free(*(void **)(*param_3 - 8));
    }
    if ((long)uVar3 < 1) {
      *param_3 = 0;
    }
    else {
      if (uVar3 >> 0x3e != 0) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      pvVar5 = malloc(uVar3 * 4 + 0x10);
      if (pvVar5 == (void *)0x0) {
        uVar20 = 0;
      }
      else {
        uVar20 = (long)pvVar5 + 0x10U & 0xfffffffffffffff0;
        *(void **)(uVar20 - 8) = pvVar5;
      }
      if ((uVar3 * 4 != 0) && (uVar20 == 0)) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      *param_3 = uVar20;
    }
  }
  param_3[1] = uVar3;
  FUN_017c96b4(param_2,uVar3,uVar3);
  if (0 < (long)uVar4) {
    lVar23 = uVar4 * 4 + -4;
    lVar22 = 0;
    uVar20 = uVar4;
    lVar24 = lVar23;
    do {
      lStack_68 = param_2[2];
      uVar21 = uVar20 - 1;
      lVar19 = uVar21 * 4;
      local_90 = uVar3 - uVar21;
      local_98 = *param_2 + lVar19 + lStack_68 * uVar21 * 4;
      local_d0 = (long *)*param_1;
      lStack_f8 = uVar3 - uVar20;
      lStack_e0 = local_d0[1];
      uStack_c8 = 0;
      uStack_b8 = 1;
      local_e8 = *local_d0 + lVar19;
      local_b0 = lStack_e0 - lStack_f8;
      local_100 = local_e8 + local_d0[2] * local_b0 * 4;
      local_a0 = 1;
      local_104 = *(undefined4 *)(*(long *)param_1[1] + lVar19);
      local_c0 = uVar21;
      lStack_88 = local_90;
      local_80 = param_2;
      uStack_78 = uVar21;
      local_70 = uVar21;
      FUN_017c9998(&local_98,&local_100,&local_104,*param_3 + lVar19);
      uVar9 = param_2[2];
      lVar10 = *param_2;
      uVar17 = lVar10 + uVar9 * uVar21 * 4;
      uVar12 = uVar9;
      if (((uVar17 & 3) == 0) &&
         (uVar12 = (ulong)-((uint)uVar17 >> 2) & 3, (long)uVar9 <= (long)uVar12)) {
        uVar12 = uVar9;
      }
      uVar16 = uVar9 - uVar12;
      uVar18 = uVar16 + 3;
      if (-1 < (long)uVar16) {
        uVar18 = uVar16;
      }
      lVar19 = (long)*(int *)(*(long *)param_1[2] + lVar19);
      lVar15 = lVar23 + lVar22 * -4;
      if (0 < (long)uVar12) {
        if ((uVar12 < 8) ||
           ((lVar6 = uVar9 * lVar19, uVar17 < lVar10 + (uVar12 + lVar6) * 4 &&
            ((ulong)(lVar10 + lVar6 * 4) < lVar10 + uVar12 * 4 + uVar9 * lVar15)))) {
          uVar17 = 0;
        }
        else {
          uVar17 = uVar12 & 0xfffffffffffffff8;
          puVar14 = (undefined8 *)(lVar10 + 0x10 + uVar9 * lVar24);
          puVar8 = (undefined8 *)(lVar10 + 0x10 + lVar6 * 4);
          uVar13 = uVar17;
          do {
            uVar26 = puVar14[-1];
            uVar25 = puVar14[-2];
            uVar32 = puVar14[1];
            uVar31 = *puVar14;
            uVar28 = puVar8[-2];
            uVar30 = puVar8[1];
            uVar29 = *puVar8;
            uVar13 = uVar13 - 8;
            puVar14[-1] = puVar8[-1];
            puVar14[-2] = uVar28;
            puVar14[1] = uVar30;
            *puVar14 = uVar29;
            puVar8[-1] = uVar26;
            puVar8[-2] = uVar25;
            puVar8[1] = uVar32;
            *puVar8 = uVar31;
            puVar14 = puVar14 + 4;
            puVar8 = puVar8 + 4;
          } while (uVar13 != 0);
          if (uVar12 == uVar17) goto LAB_017cc590;
        }
        lVar6 = uVar12 - uVar17;
        puVar7 = (undefined4 *)(lVar10 + uVar17 * 4 + uVar9 * lVar24);
        puVar11 = (undefined4 *)(lVar10 + (uVar17 + uVar9 * lVar19) * 4);
        do {
          uVar27 = *puVar7;
          lVar6 = lVar6 + -1;
          *puVar7 = *puVar11;
          *puVar11 = uVar27;
          puVar7 = puVar7 + 1;
          puVar11 = puVar11 + 1;
        } while (lVar6 != 0);
      }
LAB_017cc590:
      uVar18 = uVar18 & 0xfffffffffffffffc;
      lVar6 = uVar18 + uVar12;
      if (3 < (long)uVar16) {
        puVar14 = (undefined8 *)(lVar10 + (uVar12 + uVar9 * lVar19) * 4);
        uVar17 = uVar12;
        puVar8 = (undefined8 *)(lVar10 + uVar12 * 4 + uVar9 * lVar24);
        do {
          uVar25 = *puVar8;
          uVar28 = puVar14[1];
          uVar26 = *puVar14;
          uVar17 = uVar17 + 4;
          puVar14[1] = puVar8[1];
          *puVar14 = uVar25;
          puVar8[1] = uVar28;
          *puVar8 = uVar26;
          puVar14 = puVar14 + 2;
          puVar8 = puVar8 + 2;
        } while ((long)uVar17 < lVar6);
      }
      if (lVar6 < (long)uVar9) {
        uVar16 = (long)uVar16 % 4;
        if (7 < uVar16) {
          lVar2 = uVar12 + uVar9 * lVar19 + uVar18;
          if ((lVar10 + uVar9 * (lVar19 + 1) * 4 <= lVar10 + (uVar12 + uVar18) * 4 + uVar9 * lVar15)
             || (lVar10 + uVar9 * (uVar4 * 4 + lVar22 * -4) <= (ulong)(lVar10 + lVar2 * 4))) {
            uVar13 = uVar16 & 0xfffffffffffffff8;
            lVar6 = lVar6 + uVar13;
            puVar14 = (undefined8 *)(lVar10 + 0x10 + (uVar12 + uVar18) * 4 + uVar9 * lVar24);
            puVar8 = (undefined8 *)(lVar10 + 0x10 + lVar2 * 4);
            uVar17 = uVar13;
            do {
              uVar26 = puVar14[-1];
              uVar25 = puVar14[-2];
              uVar32 = puVar14[1];
              uVar31 = *puVar14;
              uVar28 = puVar8[-2];
              uVar30 = puVar8[1];
              uVar29 = *puVar8;
              uVar17 = uVar17 - 8;
              puVar14[-1] = puVar8[-1];
              puVar14[-2] = uVar28;
              puVar14[1] = uVar30;
              *puVar14 = uVar29;
              puVar8[-1] = uVar26;
              puVar8[-2] = uVar25;
              puVar8[1] = uVar32;
              *puVar8 = uVar31;
              puVar14 = puVar14 + 4;
              puVar8 = puVar8 + 4;
            } while (uVar17 != 0);
            if (uVar16 == uVar13) goto LAB_017cc430;
          }
        }
        lVar15 = uVar9 - lVar6;
        puVar7 = (undefined4 *)(lVar10 + lVar6 * 4 + uVar9 * lVar24);
        puVar11 = (undefined4 *)(lVar10 + (lVar6 + uVar9 * lVar19) * 4);
        do {
          uVar27 = *puVar7;
          lVar15 = lVar15 + -1;
          *puVar7 = *puVar11;
          *puVar11 = uVar27;
          puVar7 = puVar7 + 1;
          puVar11 = puVar11 + 1;
        } while (lVar15 != 0);
      }
LAB_017cc430:
      lVar22 = lVar22 + 1;
      lVar24 = lVar24 + -4;
      bVar1 = 1 < (long)uVar20;
      uVar20 = uVar21;
    } while (bVar1);
  }
  return;
}


// ==== 017cc6f8  FUN_017cc6f8  size=520

ulong * FUN_017cc6f8(ulong *param_1,long *param_2)

{
  void *pvVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong local_58;
  ulong uStack_50;
  undefined4 local_48;
  undefined1 auStack_38 [8];
  
  uVar3 = param_2[1];
  if (uVar3 != 0) {
    lVar2 = 0;
    if (uVar3 != 0) {
      lVar2 = 0x7fffffffffffffff / (long)uVar3;
    }
    if (lVar2 < (long)uVar3) {
      FUN_0068b3fc(0xffffffffffffffff);
      uVar3 = param_2[1];
      if (uVar3 == 0) goto LAB_017cc754;
      lVar2 = 0;
      if (uVar3 != 0) {
        lVar2 = 0x7fffffffffffffff / (long)uVar3;
      }
    }
    if (lVar2 < (long)uVar3) {
      FUN_0068b3fc(0xffffffffffffffff);
    }
  }
LAB_017cc754:
  uVar4 = uVar3 * uVar3;
  if (param_1[2] * param_1[1] - uVar4 != 0) {
    if (*param_1 != 0) {
      free(*(void **)(*param_1 - 8));
    }
    if (uVar4 != 0) {
      if (uVar4 >> 0x3e != 0) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      pvVar1 = malloc(uVar4 * 4 + 0x10);
      if (pvVar1 == (void *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (long)pvVar1 + 0x10U & 0xfffffffffffffff0;
        *(void **)(uVar5 - 8) = pvVar1;
      }
      if ((uVar4 * 4 != 0) && (uVar5 == 0)) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      *param_1 = uVar5;
      param_1[1] = uVar3;
      param_1[2] = uVar3;
      uVar5 = param_2[1];
      goto joined_r0x017cc7c0;
    }
    *param_1 = 0;
  }
  param_1[1] = uVar3;
  param_1[2] = uVar3;
  uVar5 = param_2[1];
joined_r0x017cc7c0:
  if (uVar3 != uVar5) {
    if (uVar5 != 0) {
      lVar2 = 0;
      if (uVar5 != 0) {
        lVar2 = 0x7fffffffffffffff / (long)uVar5;
      }
      if (lVar2 < (long)uVar5) {
        FUN_0068b3fc(0xffffffffffffffff);
        uVar4 = param_1[2] * param_1[1];
      }
    }
    uVar3 = uVar5 * uVar5;
    if (uVar4 != uVar3) {
      if (*param_1 != 0) {
        free(*(void **)(*param_1 - 8));
      }
      if (uVar3 == 0) {
        *param_1 = 0;
      }
      else {
        if (uVar3 >> 0x3e != 0) {
          FUN_0068b3fc(0xffffffffffffffff);
        }
        pvVar1 = malloc(uVar3 * 4 + 0x10);
        if (pvVar1 == (void *)0x0) {
          uVar4 = 0;
        }
        else {
          uVar4 = (long)pvVar1 + 0x10U & 0xfffffffffffffff0;
          *(void **)(uVar4 - 8) = pvVar1;
        }
        if ((uVar3 * 4 != 0) && (uVar4 == 0)) {
          FUN_0068b3fc(0xffffffffffffffff);
        }
        *param_1 = uVar4;
      }
    }
    param_1[1] = uVar5;
    param_1[2] = uVar5;
  }
  local_48 = 0;
  local_58 = uVar5;
  uStack_50 = uVar5;
  FUN_017c97ec(param_1,&local_58,auStack_38);
  if (0 < param_2[1]) {
    lVar2 = 0;
    do {
      *(undefined4 *)(*param_1 + (lVar2 + param_1[2] * (long)*(int *)(*param_2 + lVar2 * 4)) * 4) =
           0x3f800000;
      lVar2 = lVar2 + 1;
    } while (lVar2 < param_2[1]);
  }
  return param_1;
}


// ==== 017cc900  FUN_017cc900  size=2952

void FUN_017cc900(long *param_1)

{
  ulong uVar1;
  ulong uVar2;
  void *pvVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined4 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  undefined4 *puVar11;
  bool bVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  float *pfVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  float *pfVar24;
  ulong uVar25;
  long lVar26;
  long lVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  ulong uVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  ulong uVar37;
  float fVar38;
  float fVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined4 uVar42;
  float fVar43;
  undefined8 uVar44;
  float fVar45;
  float fVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  float fVar51;
  float *local_150;
  ulong *local_148;
  long local_120;
  long lStack_118;
  long local_108;
  long lStack_100;
  long *local_f0;
  undefined8 uStack_e8;
  ulong local_e0;
  undefined8 uStack_d8;
  long local_d0;
  undefined8 local_c0;
  long lStack_b8;
  long local_b0;
  long local_a8;
  long *plStack_a0;
  long local_98;
  long local_90;
  long lStack_88;
  
  uVar14 = param_1[1];
  uVar2 = param_1[2];
  uVar1 = uVar2;
  if ((long)uVar14 <= (long)uVar2) {
    uVar1 = uVar14;
  }
  if (param_1[4] == uVar1) {
LAB_017cc99c:
    uVar29 = param_1[0xc];
    param_1[4] = uVar1;
  }
  else {
    if (param_1[3] != 0) {
      free(*(void **)(param_1[3] + -8));
    }
    if ((long)uVar1 < 1) {
      param_1[3] = 0;
      goto LAB_017cc99c;
    }
    if (uVar1 >> 0x3e != 0) {
      FUN_0068b3fc(0xffffffffffffffff);
    }
    pvVar3 = malloc(uVar1 * 4 + 0x10);
    if (pvVar3 == (void *)0x0) {
      uVar29 = 0;
    }
    else {
      uVar29 = (long)pvVar3 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar29 - 8) = pvVar3;
    }
    if ((uVar1 * 4 != 0) && (uVar29 == 0)) {
      FUN_0068b3fc(0xffffffffffffffff);
    }
    param_1[3] = uVar29;
    param_1[4] = uVar1;
    uVar29 = param_1[0xc];
  }
  if (uVar29 != uVar2) {
    if (param_1[0xb] != 0) {
      free(*(void **)(param_1[0xb] + -8));
    }
    if ((long)uVar2 < 1) {
      param_1[0xb] = 0;
    }
    else {
      if (uVar2 >> 0x3e != 0) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      pvVar3 = malloc(uVar2 * 4 + 0x10);
      if (pvVar3 == (void *)0x0) {
        uVar29 = 0;
      }
      else {
        uVar29 = (long)pvVar3 + 0x10U & 0xfffffffffffffff0;
        *(void **)(uVar29 - 8) = pvVar3;
      }
      if ((uVar2 * 4 != 0) && (uVar29 == 0)) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      param_1[0xb] = uVar29;
    }
  }
  param_1[0xc] = uVar2;
  *(float *)(param_1 + 0x10) = (float)(long)uVar1 * 1.1920929e-07;
  if (param_1[6] == uVar1) {
LAB_017ccad8:
    param_1[6] = uVar1;
    if (param_1[8] != uVar1) goto LAB_017ccb38;
LAB_017ccae8:
    param_1[0xf] = uVar1;
    param_1[8] = uVar1;
    *(undefined4 *)(param_1 + 0xe) = 0;
    if ((long)uVar1 < 1) goto LAB_017ccb98;
  }
  else {
    if (param_1[5] != 0) {
      free(*(void **)(param_1[5] + -8));
    }
    if ((long)uVar1 < 1) {
      param_1[5] = 0;
      goto LAB_017ccad8;
    }
    if (uVar1 >> 0x3e != 0) {
      FUN_0068b3fc(0xffffffffffffffff);
    }
    pvVar3 = malloc(uVar1 * 4 + 0x10);
    if (pvVar3 == (void *)0x0) {
      uVar29 = 0;
    }
    else {
      uVar29 = (long)pvVar3 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar29 - 8) = pvVar3;
    }
    if ((uVar1 * 4 != 0) && (uVar29 == 0)) {
      FUN_0068b3fc(0xffffffffffffffff);
    }
    param_1[5] = uVar29;
    param_1[6] = uVar1;
    if (param_1[8] == uVar1) goto LAB_017ccae8;
LAB_017ccb38:
    if (param_1[7] != 0) {
      free(*(void **)(param_1[7] + -8));
    }
    if ((long)uVar1 < 1) {
      param_1[7] = 0;
      param_1[8] = uVar1;
      param_1[0xf] = uVar1;
      *(undefined4 *)(param_1 + 0xe) = 0;
LAB_017ccb98:
      FUN_017cd488(param_1 + 9,uVar2);
      bVar12 = false;
      goto LAB_017cd44c;
    }
    if (uVar1 >> 0x3e != 0) {
      FUN_0068b3fc(0xffffffffffffffff);
    }
    pvVar3 = malloc(uVar1 * 4 + 0x10);
    if (pvVar3 == (void *)0x0) {
      uVar29 = 0;
    }
    else {
      uVar29 = (long)pvVar3 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar29 - 8) = pvVar3;
    }
    if ((uVar1 * 4 != 0) && (uVar29 == 0)) {
      FUN_0068b3fc(0xffffffffffffffff);
    }
    param_1[0xf] = uVar1;
    param_1[7] = uVar29;
    param_1[8] = uVar1;
    *(undefined4 *)(param_1 + 0xe) = 0;
  }
  local_148 = (ulong *)(param_1 + 0xf);
  local_150 = (float *)(param_1 + 0xe);
  lVar34 = 0;
  uVar29 = 0;
  lVar36 = -uVar2;
  lVar9 = -uVar14;
  fVar51 = 0.0;
  lVar32 = 2 - uVar14;
  lVar31 = -uVar14;
  lVar35 = 1;
  bVar12 = false;
  uVar28 = uVar2;
  uVar30 = uVar14 - 1;
  uVar33 = uVar14;
  do {
    lVar31 = lVar31 + 1;
    uVar18 = uVar2 - uVar29;
    lVar13 = uVar14 - uVar29;
    if (uVar18 * lVar13 == 0) {
      uVar23 = 0xffffffffffffffff;
      uVar17 = 0xffffffffffffffff;
      fVar38 = 0.0;
    }
    else {
      lVar15 = param_1[1];
      lVar10 = param_1[2];
      lVar20 = *param_1;
      uVar17 = 0;
      fVar38 = ABS(*(float *)(lVar20 + (lVar10 - uVar18) * 4 + lVar10 * (lVar15 - lVar13) * 4));
      fVar39 = fVar38;
      if (1 < lVar13) {
        pfVar16 = (float *)(lVar20 + (lVar36 + lVar10 * (lVar15 + lVar32)) * 4);
        uVar23 = 1;
        uVar19 = uVar17;
        do {
          fVar45 = *pfVar16;
          pfVar16 = pfVar16 + lVar10;
          fVar45 = ABS(fVar45);
          uVar17 = uVar23;
          if (fVar45 <= fVar39) {
            uVar17 = uVar19;
          }
          uVar23 = uVar23 + 1;
          fVar43 = fVar45;
          if (fVar45 <= fVar39) {
            fVar45 = fVar39;
            fVar43 = fVar38;
          }
          fVar38 = fVar43;
          fVar39 = fVar45;
          uVar19 = uVar17;
        } while (uVar33 != uVar23);
      }
      uVar23 = 0;
      if ((0 < lVar13) && (uVar23 = 0, 1 < (long)uVar18)) {
        pfVar16 = (float *)(lVar20 + (lVar36 + lVar10 * (lVar15 + lVar31)) * 4);
        uVar23 = 0;
        uVar19 = 1;
        do {
          pfVar16 = pfVar16 + 1;
          uVar25 = 0;
          pfVar24 = pfVar16;
          do {
            fVar45 = ABS(*pfVar24);
            if (fVar39 < fVar45) {
              uVar23 = uVar19;
              uVar17 = uVar25;
              fVar39 = fVar45;
              fVar38 = fVar45;
            }
            uVar25 = uVar25 + 1;
            pfVar24 = pfVar24 + lVar10;
          } while (uVar33 != uVar25);
          uVar19 = uVar19 + 1;
        } while (uVar19 != uVar18);
      }
    }
    fVar45 = *(float *)(param_1 + 0x10);
    fVar39 = fVar38;
    if (uVar29 != 0) {
      fVar39 = fVar51;
    }
    fVar51 = fVar39;
    if (fVar45 * ABS(fVar51) < ABS(fVar38)) {
      lVar15 = uVar29 * 4;
      *(int *)(param_1[5] + lVar15) = (int)(uVar17 + uVar29);
      *(int *)(param_1[7] + lVar15) = (int)(uVar23 + uVar29);
      if (uVar17 != 0) {
        lVar20 = param_1[2];
        lVar21 = *param_1;
        lVar10 = (lVar20 - uVar18) * 4;
        uVar19 = lVar21 + lVar20 * uVar29 * 4 + lVar10;
        uVar25 = uVar18;
        if (((uVar19 & 3) == 0) &&
           (uVar25 = (ulong)-((uint)uVar19 >> 2) & 3, (long)uVar18 <= (long)uVar25)) {
          uVar25 = uVar18;
        }
        uVar37 = uVar18 - uVar25;
        lVar27 = uVar29 - uVar2;
        uVar7 = uVar37 + 3;
        if (-1 < (long)uVar37) {
          uVar7 = uVar37;
        }
        if (0 < (long)uVar25) {
          if (uVar25 < 8) {
            uVar5 = 0;
          }
          else if ((uVar19 < lVar21 + (uVar25 + lVar27 + lVar20 * (uVar17 + uVar29 + 1)) * 4) &&
                  (lVar21 + lVar20 * (uVar17 + uVar29) * 4 + lVar10 <
                   lVar21 + (uVar25 + lVar20 + lVar27) * 4 + lVar20 * lVar15)) {
            uVar5 = 0;
          }
          else {
            uVar5 = uVar25 & 0xfffffffffffffff8;
            puVar4 = (undefined8 *)(lVar21 + 0x10 + (lVar20 + lVar36) * 4 + lVar20 * lVar34);
            puVar8 = (undefined8 *)(lVar21 + 0x10 + (lVar36 + lVar20 * (uVar17 + lVar35)) * 4);
            uVar19 = uVar5;
            do {
              uVar41 = puVar4[-1];
              uVar40 = puVar4[-2];
              uVar50 = puVar4[1];
              uVar49 = *puVar4;
              uVar44 = puVar8[-2];
              uVar48 = puVar8[1];
              uVar47 = *puVar8;
              uVar19 = uVar19 - 8;
              puVar4[-1] = puVar8[-1];
              puVar4[-2] = uVar44;
              puVar4[1] = uVar48;
              *puVar4 = uVar47;
              puVar8[-1] = uVar41;
              puVar8[-2] = uVar40;
              puVar8[1] = uVar50;
              *puVar8 = uVar49;
              puVar4 = puVar4 + 4;
              puVar8 = puVar8 + 4;
            } while (uVar19 != 0);
            if (uVar25 == uVar5) goto LAB_017ccefc;
          }
          lVar10 = uVar25 - uVar5;
          puVar6 = (undefined4 *)(lVar21 + (uVar5 + lVar36 + lVar20 * (uVar17 + lVar35)) * 4);
          puVar11 = (undefined4 *)(lVar21 + (uVar5 + lVar20 + lVar36) * 4 + lVar20 * lVar34);
          do {
            uVar42 = *puVar11;
            lVar10 = lVar10 + -1;
            *puVar11 = *puVar6;
            *puVar6 = uVar42;
            puVar6 = puVar6 + 1;
            puVar11 = puVar11 + 1;
          } while (lVar10 != 0);
        }
LAB_017ccefc:
        uVar7 = uVar7 & 0xfffffffffffffffc;
        uVar19 = uVar7 + uVar25;
        if (3 < (long)uVar37) {
          puVar4 = (undefined8 *)(lVar21 + (uVar25 + lVar20 + lVar36) * 4 + lVar20 * lVar34);
          puVar8 = (undefined8 *)(lVar21 + (uVar25 + lVar36 + lVar20 * (uVar17 + lVar35)) * 4);
          uVar5 = uVar25;
          do {
            uVar40 = *puVar4;
            uVar44 = puVar8[1];
            uVar41 = *puVar8;
            uVar5 = uVar5 + 4;
            puVar8[1] = puVar4[1];
            *puVar8 = uVar40;
            puVar4[1] = uVar44;
            *puVar4 = uVar41;
            puVar4 = puVar4 + 2;
            puVar8 = puVar8 + 2;
          } while ((long)uVar5 < (long)uVar19);
        }
        if ((long)uVar19 < (long)uVar18) {
          uVar37 = (long)uVar37 % 4;
          if (7 < uVar37) {
            lVar10 = lVar20 * (uVar17 + uVar29 + 1);
            if (((ulong)(lVar21 + lVar10 * 4) <=
                 lVar21 + (uVar25 + lVar20 + lVar27 + uVar7) * 4 + lVar20 * lVar15) ||
               ((ulong)(lVar21 + lVar20 * (lVar15 + 4)) <=
                lVar21 + (uVar25 + lVar27 + lVar10 + uVar7) * 4)) {
              uVar18 = (uVar28 - uVar25) - uVar7 & 0xfffffffffffffff8;
              uVar19 = uVar19 + (uVar37 & 0xfffffffffffffff8);
              puVar4 = (undefined8 *)
                       (lVar21 + 0x10 + (uVar25 + lVar20 + lVar36 + uVar7) * 4 + lVar20 * lVar34);
              puVar8 = (undefined8 *)
                       (lVar21 + 0x10 + (uVar25 + lVar36 + lVar20 * (uVar17 + lVar35) + uVar7) * 4);
              do {
                uVar41 = puVar4[-1];
                uVar40 = puVar4[-2];
                uVar50 = puVar4[1];
                uVar49 = *puVar4;
                uVar44 = puVar8[-2];
                uVar48 = puVar8[1];
                uVar47 = *puVar8;
                uVar18 = uVar18 - 8;
                puVar4[-1] = puVar8[-1];
                puVar4[-2] = uVar44;
                puVar4[1] = uVar48;
                *puVar4 = uVar47;
                puVar8[-1] = uVar41;
                puVar8[-2] = uVar40;
                puVar8[1] = uVar50;
                *puVar8 = uVar49;
                puVar4 = puVar4 + 4;
                puVar8 = puVar8 + 4;
              } while (uVar18 != 0);
              if (uVar37 == (uVar37 & 0xfffffffffffffff8)) goto LAB_017cd044;
            }
          }
          lVar10 = lVar21 + (lVar36 + lVar20 * (uVar17 + lVar35)) * 4;
          lVar20 = lVar21 + (lVar20 + lVar36) * 4 + lVar20 * lVar34;
          do {
            lVar21 = uVar19 * 4;
            uVar42 = *(undefined4 *)(lVar20 + lVar21);
            uVar19 = uVar19 + 1;
            *(undefined4 *)(lVar20 + lVar21) = *(undefined4 *)(lVar10 + lVar21);
            *(undefined4 *)(lVar10 + lVar21) = uVar42;
          } while (uVar28 != uVar19);
        }
LAB_017cd044:
        bVar12 = (bool)(bVar12 ^ 1);
      }
      if (uVar23 != 0) {
        uVar18 = param_1[1];
        if (0 < (long)uVar18) {
          lVar10 = *param_1;
          lVar20 = param_1[2];
          uVar17 = 0;
          if ((7 < uVar18) && (lVar20 == 1)) {
            if ((lVar10 + uVar29 * 4 < lVar10 + (uVar23 + uVar18 + uVar29) * 4) &&
               (lVar10 + (uVar23 + uVar29) * 4 < lVar10 + (uVar18 + uVar29) * 4)) {
              uVar17 = 0;
            }
            else {
              uVar17 = uVar18 & 0xfffffffffffffff8;
              lVar21 = lVar10;
              uVar19 = uVar17;
              do {
                puVar4 = (undefined8 *)(lVar21 + lVar34);
                puVar8 = (undefined8 *)(lVar21 + (uVar23 + uVar29) * 4);
                uVar40 = *puVar8;
                uVar44 = puVar8[3];
                uVar41 = puVar8[2];
                uVar48 = puVar4[1];
                uVar47 = *puVar4;
                uVar50 = puVar4[3];
                uVar49 = puVar4[2];
                uVar19 = uVar19 - 8;
                lVar21 = lVar21 + 0x20;
                puVar4[1] = puVar8[1];
                *puVar4 = uVar40;
                puVar4[3] = uVar44;
                puVar4[2] = uVar41;
                puVar8[1] = uVar48;
                *puVar8 = uVar47;
                puVar8[3] = uVar50;
                puVar8[2] = uVar49;
              } while (uVar19 != 0);
              if (uVar18 == uVar17) goto LAB_017cd12c;
            }
          }
          lVar21 = uVar18 - uVar17;
          lVar10 = lVar10 + uVar17 * lVar20 * 4;
          do {
            lVar27 = (uVar23 + uVar29) * 4;
            uVar42 = *(undefined4 *)(lVar10 + lVar34);
            lVar21 = lVar21 + -1;
            *(undefined4 *)(lVar10 + lVar34) = *(undefined4 *)(lVar10 + lVar27);
            *(undefined4 *)(lVar10 + lVar27) = uVar42;
            lVar10 = lVar10 + lVar20 * 4;
          } while (lVar21 != 0);
        }
LAB_017cd12c:
        bVar12 = (bool)(bVar12 ^ 1);
      }
      lVar10 = *param_1;
      lVar21 = param_1[1];
      lVar20 = param_1[2];
      lVar27 = param_1[3];
      pfVar16 = (float *)(lVar10 + uVar29 * 4 + lVar20 * (lVar21 - lVar13) * 4);
      if ((lVar13 == 1) || (lVar13 == 1)) {
        fVar39 = *pfVar16;
        *(undefined4 *)(lVar27 + uVar29 * 4) = 0;
      }
      else {
        fVar43 = pfVar16[lVar20] * pfVar16[lVar20];
        if (2 < lVar13) {
          lVar22 = 0;
          lVar26 = lVar10 + lVar20 * ((lVar21 + lVar9) * 4 + 8);
          do {
            pfVar24 = (float *)(lVar26 + lVar34);
            lVar22 = lVar22 + -1;
            lVar26 = lVar26 + lVar20 * 4;
            fVar43 = *pfVar24 + *pfVar24 * fVar43;
          } while (lVar32 != lVar22);
        }
        fVar39 = *pfVar16;
        uVar18 = uVar30 & 0xfffffffffffffff8;
        uVar17 = (uVar14 - 1) - uVar29;
        if (fVar43 <= 1.1754944e-38) {
          *(undefined4 *)(lVar27 + uVar29 * 4) = 0;
          if (1 < lVar13) {
            lVar27 = param_1[2];
            uVar23 = 0;
            if ((7 < uVar17) && (lVar27 == 1)) {
              uVar23 = uVar17 & 0xfffffffffffffff8;
              lVar26 = lVar10 + lVar20 * ((lVar21 + lVar9) * 4 + 4);
              do {
                puVar4 = (undefined8 *)(lVar26 + lVar34);
                uVar18 = uVar18 - 8;
                lVar26 = lVar26 + 0x20;
                puVar4[1] = 0;
                *puVar4 = 0;
                puVar4[3] = 0;
                puVar4[2] = 0;
              } while (uVar18 != 0);
              if (uVar17 == uVar23) goto LAB_017cd314;
            }
            lVar10 = lVar10 + uVar23 * lVar27 * 4 + lVar20 * ((lVar21 + lVar9) * 4 + 4);
            do {
              uVar23 = uVar23 + 1;
              *(undefined4 *)(lVar10 + lVar34) = 0;
              lVar10 = lVar10 + lVar27 * 4;
            } while (uVar30 != uVar23);
          }
        }
        else {
          fVar43 = SQRT(fVar39 + fVar39 * fVar43);
          if (0.0 <= fVar39) {
            fVar43 = -fVar43;
          }
          if (1 < lVar13) {
            uVar23 = 0;
            fVar46 = fVar39 - fVar43;
            if ((7 < uVar17) && (lVar20 == 1)) {
              uVar23 = uVar17 & 0xfffffffffffffff8;
              lVar26 = lVar10 + (lVar21 + lVar9) * 4 + 4;
              do {
                puVar4 = (undefined8 *)(lVar26 + lVar34);
                uVar18 = uVar18 - 8;
                lVar26 = lVar26 + 0x20;
                puVar4[1] = CONCAT44((float)((ulong)puVar4[1] >> 0x20) / fVar46,
                                     (float)puVar4[1] / fVar46);
                *puVar4 = CONCAT44((float)((ulong)*puVar4 >> 0x20) / fVar46,(float)*puVar4 / fVar46)
                ;
                puVar4[3] = CONCAT44((float)((ulong)puVar4[3] >> 0x20) / fVar46,
                                     (float)puVar4[3] / fVar46);
                puVar4[2] = CONCAT44((float)((ulong)puVar4[2] >> 0x20) / fVar46,
                                     (float)puVar4[2] / fVar46);
              } while (uVar18 != 0);
              if (uVar17 == uVar23) goto LAB_017cd26c;
            }
            lVar10 = lVar10 + lVar20 * (uVar23 * 4 + (lVar21 + lVar9) * 4 + 4);
            do {
              uVar23 = uVar23 + 1;
              *(float *)(lVar10 + lVar34) = *(float *)(lVar10 + lVar34) / fVar46;
              lVar10 = lVar10 + lVar20 * 4;
            } while (uVar30 != uVar23);
          }
LAB_017cd26c:
          *(float *)(lVar27 + uVar29 * 4) = (fVar43 - fVar39) / fVar43;
          fVar39 = fVar43;
        }
      }
LAB_017cd314:
      *(float *)(*param_1 + (uVar29 + param_1[2] * uVar29) * 4) = fVar39;
      if (*(float *)(param_1 + 0xe) < ABS(fVar39)) {
        *local_150 = ABS(fVar39);
      }
      lStack_100 = param_1[1];
      lStack_88 = param_1[2];
      local_a8 = uVar2 + ~uVar29;
      lStack_118 = uVar14 + ~uVar29;
      local_98 = lStack_100 - lVar13;
      local_90 = lStack_88 - local_a8;
      local_d0 = lStack_100 - lStack_118;
      local_108 = *param_1 + lVar15;
      lStack_b8 = *param_1 + local_90 * 4 + lStack_88 * local_98 * 4;
      local_120 = local_108 + lStack_88 * local_d0 * 4;
      uStack_e8 = 0;
      uStack_d8 = 1;
      local_c0 = 1;
      local_f0 = param_1;
      local_e0 = uVar29;
      local_b0 = lVar13;
      plStack_a0 = param_1;
      FUN_017c9998(&lStack_b8,&local_120,param_1[3] + lVar15,lVar15 + param_1[0xb] + 4);
    }
    else {
      *local_148 = uVar29;
      uVar18 = uVar29;
      do {
        lVar13 = uVar18 * 4;
        *(int *)(param_1[5] + lVar13) = (int)uVar18;
        *(int *)(param_1[7] + lVar13) = (int)uVar18;
        uVar18 = uVar18 + 1;
        *(undefined4 *)(param_1[3] + lVar13) = 0;
      } while (uVar1 != uVar18);
    }
    if (ABS(fVar38) <= fVar45 * ABS(fVar51)) break;
    uVar29 = uVar29 + 1;
    uVar33 = uVar33 - 1;
    lVar36 = lVar36 + 1;
    lVar32 = lVar32 + 1;
    lVar34 = lVar34 + 4;
    lVar35 = lVar35 + 1;
    uVar28 = uVar28 - 1;
    lVar9 = lVar9 + 1;
    uVar30 = uVar30 - 1;
  } while ((long)uVar29 < (long)uVar1);
  FUN_017cd488(param_1 + 9);
  uVar14 = 0;
  do {
    lVar32 = uVar14 * 4;
    lVar34 = param_1[9];
    uVar14 = uVar14 + 1;
    uVar42 = *(undefined4 *)(lVar34 + lVar32);
    lVar36 = (long)*(int *)(param_1[7] + lVar32) * 4;
    *(undefined4 *)(lVar34 + lVar32) = *(undefined4 *)(lVar34 + lVar36);
    *(undefined4 *)(lVar34 + lVar36) = uVar42;
  } while (uVar1 != uVar14);
LAB_017cd44c:
  lVar36 = -1;
  if (!bVar12) {
    lVar36 = 1;
  }
  param_1[0x11] = lVar36;
  *(undefined1 *)(param_1 + 0xd) = 1;
  return;
}


// ==== 017cd488  FUN_017cd488  size=196

void FUN_017cd488(ulong *param_1,ulong param_2)

{
  void *pvVar1;
  ulong uVar2;
  
  if (param_1[1] != param_2) {
    if (*param_1 != 0) {
      free(*(void **)(*param_1 - 8));
    }
    if ((long)param_2 < 1) {
      *param_1 = 0;
    }
    else {
      if (param_2 >> 0x3e != 0) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      pvVar1 = malloc(param_2 * 4 + 0x10);
      if (pvVar1 == (void *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (long)pvVar1 + 0x10U & 0xfffffffffffffff0;
        *(void **)(uVar2 - 8) = pvVar1;
      }
      if ((param_2 * 4 != 0) && (uVar2 == 0)) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      *param_1 = uVar2;
    }
  }
  param_1[1] = param_2;
  if (0 < (int)param_2) {
    uVar2 = 0;
    do {
      *(int *)(*param_1 + uVar2 * 4) = (int)uVar2;
      uVar2 = uVar2 + 1;
    } while ((param_2 & 0xffffffff) != uVar2);
  }
  return;
}


// ==== 017cd54c  FUN_017cd54c  size=532

void FUN_017cd54c(ulong *param_1,long *param_2)

{
  ulong uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined4 *puVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  
  uVar1 = param_2[1];
  uVar15 = param_2[2];
  uVar4 = param_1[1];
  lVar13 = param_2[6];
  lVar14 = *param_2;
  if ((uVar4 != uVar15) || (param_1[2] != uVar1)) {
    if ((uVar15 != 0) && (uVar1 != 0)) {
      lVar6 = 0;
      if (uVar1 != 0) {
        lVar6 = 0x7fffffffffffffff / (long)uVar1;
      }
      if (lVar6 < (long)uVar15) {
        FUN_0068b3fc(0xffffffffffffffff);
        uVar4 = param_1[1];
      }
    }
    uVar16 = uVar1 * uVar15;
    if (param_1[2] * uVar4 - uVar16 != 0) {
      if (*param_1 != 0) {
        free(*(void **)(*param_1 - 8));
      }
      if ((long)uVar16 < 1) {
        *param_1 = 0;
      }
      else {
        if (uVar16 >> 0x3e != 0) {
          FUN_0068b3fc(0xffffffffffffffff);
        }
        pvVar2 = malloc(uVar16 * 4 + 0x10);
        if (pvVar2 == (void *)0x0) {
          uVar4 = 0;
        }
        else {
          uVar4 = (long)pvVar2 + 0x10U & 0xfffffffffffffff0;
          *(void **)(uVar4 - 8) = pvVar2;
        }
        if ((uVar16 * 4 != 0) && (uVar4 == 0)) {
          FUN_0068b3fc(0xffffffffffffffff);
        }
        *param_1 = uVar4;
      }
    }
    param_1[1] = uVar15;
    param_1[2] = uVar1;
  }
  if (0 < (long)uVar1) {
    uVar16 = *param_1;
    uVar4 = 0;
    puVar5 = (undefined8 *)(uVar16 + 0x10);
    lVar6 = lVar14;
    do {
      uVar7 = uVar15;
      if ((long)uVar4 <= (long)uVar15) {
        uVar7 = uVar4;
      }
      if ((long)uVar7 < 1) {
        uVar7 = 0;
        if (0 < (long)uVar15) goto LAB_017cd6f0;
      }
      else {
        uVar8 = 0;
        if ((uVar7 < 8) || (uVar1 != 1)) {
LAB_017cd6c0:
          if ((long)uVar4 <= (long)uVar15) {
            uVar15 = uVar4;
          }
          lVar9 = uVar15 - uVar8;
          puVar11 = (undefined4 *)(uVar16 + (uVar4 + uVar1 * uVar8) * 4);
          do {
            *puVar11 = 0;
            lVar9 = lVar9 + -1;
            puVar11 = puVar11 + uVar1;
          } while (lVar9 != 0);
        }
        else {
          uVar12 = uVar15;
          if ((long)uVar4 <= (long)uVar15) {
            uVar12 = uVar4;
          }
          uVar8 = uVar7 & 0xfffffffffffffff8;
          uVar12 = uVar12 & 0xfffffffffffffff8;
          puVar3 = puVar5;
          do {
            puVar3[-1] = 0;
            puVar3[-2] = 0;
            puVar3[1] = 0;
            *puVar3 = 0;
            uVar12 = uVar12 - 8;
            puVar3 = puVar3 + 4;
          } while (uVar12 != 0);
          if (uVar7 != uVar8) goto LAB_017cd6c0;
        }
        uVar15 = param_1[1];
        if ((long)uVar7 < (long)uVar15) {
LAB_017cd6f0:
          lVar9 = uVar7 + uVar7 * lVar13;
          lVar10 = uVar7 + uVar7 * uVar1;
          uVar7 = uVar7 + 1;
          *(undefined4 *)(uVar16 + lVar10 * 4) = *(undefined4 *)(lVar14 + lVar9 * 4);
          uVar15 = param_1[1];
        }
      }
      if ((long)uVar7 < (long)uVar15) {
        puVar11 = (undefined4 *)(uVar16 + (uVar4 + uVar1 * uVar7) * 4);
        do {
          lVar9 = uVar7 * 4;
          uVar7 = uVar7 + 1;
          *puVar11 = *(undefined4 *)(lVar6 + lVar9);
          uVar15 = param_1[1];
          puVar11 = puVar11 + uVar1;
        } while ((long)uVar7 < (long)uVar15);
      }
      uVar4 = uVar4 + 1;
      puVar5 = (undefined8 *)((long)puVar5 + 4);
      lVar6 = lVar6 + lVar13 * 4;
    } while ((long)uVar4 < (long)param_1[2]);
  }
  return;
}


// ==== 017cd760  FUN_017cd760  size=268

ulong * FUN_017cd760(ulong *param_1,long param_2)

{
  long lVar1;
  void *pvVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 auStack_38 [8];
  
  uVar3 = *(ulong *)(param_2 + 8);
  uVar4 = *(ulong *)(param_2 + 0x10);
  if ((uVar3 != 0) && (uVar4 != 0)) {
    lVar1 = 0;
    if (uVar4 != 0) {
      lVar1 = 0x7fffffffffffffff / (long)uVar4;
    }
    if (lVar1 < (long)uVar3) {
      FUN_0068b3fc(0xffffffffffffffff);
      uVar3 = *(ulong *)(param_2 + 8);
      uVar4 = *(ulong *)(param_2 + 0x10);
    }
  }
  if ((uVar4 != 0) && (uVar3 != 0)) {
    lVar1 = 0;
    if (uVar4 != 0) {
      lVar1 = 0x7fffffffffffffff / (long)uVar4;
    }
    if (lVar1 < (long)uVar3) {
      FUN_0068b3fc(0xffffffffffffffff);
    }
  }
  uVar5 = uVar3 * uVar4;
  if (param_1[2] * param_1[1] - uVar5 != 0) {
    if (*param_1 != 0) {
      free(*(void **)(*param_1 - 8));
    }
    if ((long)uVar5 < 1) {
      *param_1 = 0;
    }
    else {
      if (uVar5 >> 0x3e != 0) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      pvVar2 = malloc(uVar5 * 4 + 0x10);
      if (pvVar2 == (void *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = (long)pvVar2 + 0x10U & 0xfffffffffffffff0;
        *(void **)(uVar6 - 8) = pvVar2;
      }
      if ((uVar5 * 4 != 0) && (uVar6 == 0)) {
        FUN_0068b3fc(0xffffffffffffffff);
      }
      *param_1 = uVar6;
    }
  }
  param_1[1] = uVar3;
  param_1[2] = uVar4;
  FUN_017cd86c(param_1,param_2,auStack_38);
  return param_1;
}


