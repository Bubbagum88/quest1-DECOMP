// unsorted part 88 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   005513e4  FUN_005513e4  [none]
//   00551abc  FUN_00551abc  [none]
//   005526a4  FUN_005526a4  [none]
//   005526ba  FUN_005526ba  [none]
//   00552706  FUN_00552706  [none]
//   0055271c  FUN_0055271c  [none]
//   005527fc  FUN_005527fc  [none]
//   0055288c  FUN_0055288c  [none]
//   005528c0  FUN_005528c0  [none]
//   005528d2  FUN_005528d2  [none]
//   0055290c  FUN_0055290c  [none]
//   00552b60  FUN_00552b60  [none]
//   00552d74  FUN_00552d74  [none]
//   00552f30  FUN_00552f30  [none]
//   0055301c  FUN_0055301c  [none]
//   0055499c  FUN_0055499c  [none]
//   005549c0  FUN_005549c0  [none]
//   00554d88  FUN_00554d88  [none]
//   00554d90  FUN_00554d90  [none]
//   00554da8  FUN_00554da8  [none]
//   00554e76  FUN_00554e76  [none]
//   00554ed8  FUN_00554ed8  [none]
//   00554f1c  FUN_00554f1c  [none]
//   00554f90  FUN_00554f90  [none]
//   0055500e  FUN_0055500e  [none]
//   0055502a  FUN_0055502a  [none]
//   0055507c  FUN_0055507c  [none]
//   0055515c  FUN_0055515c  [none]
//   00555216  FUN_00555216  [none]
//   0055526c  FUN_0055526c  [none]
//   00555424  FUN_00555424  [none]
//   005554e8  FUN_005554e8  [none]
//   005555b8  FUN_005555b8  [none]
//   00555670  FUN_00555670  [none]
//   0055586c  FUN_0055586c  [none]
//   00555cd4  FUN_00555cd4  [none]
//   00555d54  FUN_00555d54  [none]
//   00555d94  FUN_00555d94  [none]
//   00555da8  FUN_00555da8  [none]
//   00555dc4  FUN_00555dc4  [none]
//   00556050  FUN_00556050  [none]
//   00556144  FUN_00556144  [none]
//   005561ac  FUN_005561ac  [none]
//   00556260  FUN_00556260  [none]
//   0055633c  FUN_0055633c  [none]
//   005564f0  FUN_005564f0  [none]
//   00556530  FUN_00556530  [none]
//   00556580  FUN_00556580  [none]
//   005565a6  FUN_005565a6  [none]
//   005565ba  FUN_005565ba  [none]
//   005565e8  FUN_005565e8  [none]
//   00556770  FUN_00556770  [none]
//   005567e4  FUN_005567e4  [none]

// ==== 005513e4  FUN_005513e4  size=1246

void FUN_005513e4(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 uint param_5)

{
  undefined1 auVar1 [16];
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined1 (*pauVar15) [16];
  int iVar16;
  uint *puVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  undefined8 *puVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  int *piVar39;
  uint uVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined8 uVar43;
  undefined8 uVar44;
  int local_30;
  uint local_2c;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  if (0x943 < param_5) {
    puVar29 = (undefined8 *)(param_4 + 0x9c);
    uVar28 = *param_1;
    *(undefined8 *)(param_4 + 0xb3) = 0;
    *(undefined8 *)(param_4 + 0xb5) = 0;
    *(undefined8 *)(param_4 + 0xb0) = 0;
    *(undefined8 *)(param_4 + 0xb2) = 0;
    uVar23 = uVar28 & 0xff;
    *(undefined8 *)(param_4 + 0xac) = 0;
    *(undefined8 *)(param_4 + 0xae) = 0;
    *(undefined8 *)(param_4 + 0xa8) = 0;
    *(undefined8 *)(param_4 + 0xaa) = 0;
    *(undefined8 *)(param_4 + 0xa4) = 0;
    *(undefined8 *)(param_4 + 0xa6) = 0;
    *(undefined8 *)(param_4 + 0xa0) = 0;
    *(undefined8 *)(param_4 + 0xa2) = 0;
    *puVar29 = 0;
    *(undefined8 *)(param_4 + 0x9e) = 0;
    if (uVar23 < 0xd) {
      puVar24 = param_4 + 0x177;
      uVar11 = FUN_0054d844(param_4 + 0x137,0x100,puVar29,&local_30,&local_2c,param_2,param_3,
                            puVar24,0x368,0);
      if ((uVar11 < 0xffffff89) && (local_2c <= uVar23)) {
        piVar39 = param_4 + 0xaa;
        uVar11 = local_2c;
        iVar30 = 0x34;
        puVar25 = param_4;
        do {
          iVar26 = iVar30;
          uVar27 = uVar11;
          puVar25 = puVar25 + 0xd;
          uVar11 = uVar27 - 1;
          iVar30 = iVar26 + 0x34;
        } while (*(int *)((int)puVar29 + uVar27 * 4) == 0);
        uVar11 = uVar27 + 1;
        if (uVar11 < 2) {
          iVar30 = 0;
        }
        else {
          iVar30 = 0;
          uVar31 = 0;
          do {
            uVar12 = uVar31 + 1;
            param_4[uVar31 + 0xab] = iVar30;
            iVar30 = iVar30 + param_4[uVar31 + 0x9d];
            uVar31 = uVar12;
          } while (uVar27 != uVar12);
        }
        *piVar39 = iVar30;
        if (local_30 != 0) {
          iVar16 = 0;
          do {
            bVar2 = *(byte *)((int)(param_4 + 0x137) + iVar16);
            iVar22 = piVar39[bVar2];
            piVar39[bVar2] = iVar22 + 1;
            *(char *)((int)param_4 + iVar22 * 2 + 0x2dc) = (char)iVar16;
            iVar16 = iVar16 + 1;
            *(byte *)((int)param_4 + iVar22 * 2 + 0x2dd) = bVar2;
          } while (local_30 != iVar16);
        }
        param_4[0xaa] = 0;
        if (uVar11 < 2) {
          uVar31 = (local_2c + 1) - uVar27;
        }
        else {
          iVar16 = 0;
          uVar31 = 0;
          do {
            uVar12 = uVar31 + 1;
            param_4[uVar31 + 1] = iVar16;
            iVar16 = iVar16 + (param_4[uVar31 + 0x9d] << ((uVar23 - local_2c) + uVar31 & 0xff));
            uVar31 = uVar12;
          } while (uVar27 != uVar12);
          uVar31 = (local_2c + 1) - uVar27;
          if ((1 < uVar11) && (uVar12 = (uVar23 - uVar31) + 1, uVar31 < uVar12)) {
            uVar36 = uVar27 & 0xfffffffc;
            iVar16 = 0;
            uVar13 = uVar31;
            do {
              if (uVar27 < 4) {
                uVar32 = 1;
LAB_00551622:
                do {
                  puVar25[uVar32] = (uint)param_4[uVar32] >> (uVar13 & 0xff);
                  uVar32 = uVar32 + 1;
                } while (uVar11 != uVar32);
              }
              else {
                pauVar15 = (undefined1 (*) [16])(iVar16 * 0x34);
                if (param_4 + iVar16 * 0xd + local_2c * 0xd + uVar27 * -0xd + 0xe <
                    param_4 + uVar27 + 1) {
                  pauVar15 = (undefined1 (*) [16])
                             (param_4 + uVar27 * -0xc + local_2c * 0xd + iVar16 * 0xd + 0xe);
                }
                if (param_4 + iVar16 * 0xd + local_2c * 0xd + uVar27 * -0xd + 0xe <
                    param_4 + uVar27 + 1 && (undefined1 (*) [16])(param_4 + 1) < pauVar15) {
                  uVar32 = 1;
                  goto LAB_00551622;
                }
                auVar1._8_8_ = CONCAT44(uVar13,uVar13);
                auVar1._0_8_ = CONCAT44(uVar13,uVar13);
                pauVar15 = (undefined1 (*) [16])(param_4 + 1);
                uVar32 = uVar36;
                do {
                  auVar41 = FloatVectorNeg(auVar1,1,4);
                  puVar10 = *pauVar15;
                  auVar42 = *pauVar15;
                  pauVar15 = pauVar15 + 1;
                  uVar32 = uVar32 - 4;
                  auVar42 = VectorShiftLeft(auVar42,auVar41,4,1);
                  *(longlong *)(puVar10 + iVar26) = auVar42._0_8_;
                  *(longlong *)((int)(puVar10 + iVar26) + 8) = auVar42._8_8_;
                } while (uVar32 != 0);
                uVar32 = uVar36 + 1;
                if (uVar27 != uVar36) goto LAB_00551622;
              }
              uVar13 = uVar13 + 1;
              puVar25 = puVar25 + 0xd;
              iVar26 = iVar26 + 0x34;
              iVar16 = iVar16 + 1;
            } while (uVar13 < uVar12);
          }
        }
        iVar26 = local_2c + 1;
        *(undefined8 *)(param_4 + 0x17f) = *(undefined8 *)(param_4 + 8);
        *(undefined8 *)(param_4 + 0x181) = *(undefined8 *)(param_4 + 10);
        param_4[0x17b] = param_4[4];
        param_4[0x17c] = param_4[5];
        param_4[0x17d] = param_4[6];
        param_4[0x17e] = param_4[7];
        *puVar24 = *param_4;
        param_4[0x178] = param_4[1];
        param_4[0x179] = param_4[2];
        param_4[0x17a] = param_4[3];
        param_4[0x183] = param_4[0xc];
        if (iVar30 != 0) {
          puVar25 = param_4 + 0x184;
          iVar16 = 0;
          do {
            uVar27 = (uint)*(byte *)((int)param_4 + iVar16 * 2 + 0x2dd);
            bVar2 = *(byte *)((int)param_4 + iVar16 * 2 + 0x2dc);
            uVar12 = iVar26 - uVar27;
            uVar13 = puVar24[uVar27];
            uVar11 = uVar23 - uVar12;
            uVar36 = 1 << (uVar11 & 0xff);
            if (uVar11 < uVar31) {
              uVar32 = uVar36 + uVar13;
              if (uVar13 < uVar32) {
                uVar12 = ((uint)bVar2 | (uVar12 & 0xff) << 0x10) + 0x1000000;
                if (1 < uVar11) {
                  uVar33 = uVar36 & 0xfffffffc;
                  puVar17 = param_1 + uVar13 + 1;
                  uVar13 = uVar13 + uVar33;
                  uVar11 = uVar33;
                  do {
                    *puVar17 = uVar12;
                    puVar17[1] = uVar12;
                    puVar17[2] = uVar12;
                    puVar17[3] = uVar12;
                    puVar17 = puVar17 + 4;
                    uVar11 = uVar11 - 4;
                  } while (uVar11 != 0);
                  if (uVar36 == uVar33) goto LAB_005516aa;
                }
                iVar22 = uVar32 - uVar13;
                puVar17 = param_1 + uVar13 + 1;
                do {
                  *puVar17 = uVar12;
                  iVar22 = iVar22 + -1;
                  puVar17 = puVar17 + 1;
                } while (iVar22 != 0);
              }
            }
            else {
              puVar18 = param_4 + uVar12 * 0xd;
              iVar34 = uVar12 + (iVar26 - uVar23);
              uVar7 = puVar18[9];
              uVar8 = puVar18[10];
              uVar9 = puVar18[0xb];
              uVar3 = *puVar18;
              uVar4 = puVar18[1];
              uVar5 = puVar18[2];
              uVar6 = puVar18[3];
              iVar22 = 1;
              if (1 < iVar34) {
                iVar22 = iVar34;
              }
              uVar43 = *(undefined8 *)(puVar18 + 4);
              uVar44 = *(undefined8 *)(puVar18 + 6);
              uVar19 = puVar18[0xc];
              iVar14 = param_4[iVar22 + 0xa9];
              param_4[0x18c] = puVar18[8];
              param_4[0x18d] = uVar7;
              param_4[0x18e] = uVar8;
              param_4[399] = uVar9;
              *(undefined8 *)(param_4 + 0x188) = uVar43;
              *(undefined8 *)(param_4 + 0x18a) = uVar44;
              *puVar25 = uVar3;
              param_4[0x185] = uVar4;
              param_4[0x186] = uVar5;
              param_4[0x187] = uVar6;
              param_4[400] = uVar19;
              if ((1 < iVar34) && (uVar32 = puVar25[iVar22], uVar32 != 0)) {
                uVar33 = ((uint)bVar2 | (uVar12 & 0xff) << 0x10) + 0x1000000;
                if (uVar32 < 4) {
                  uVar20 = 0;
                }
                else {
                  puVar17 = param_1 + uVar13 + 1;
                  uVar20 = uVar32 & 0xfffffffc;
                  uVar35 = uVar20;
                  do {
                    *puVar17 = uVar33;
                    puVar17[1] = uVar33;
                    puVar17[2] = uVar33;
                    puVar17[3] = uVar33;
                    puVar17 = puVar17 + 4;
                    uVar35 = uVar35 - 4;
                  } while (uVar35 != 0);
                  if (uVar32 == uVar20) goto LAB_005517e2;
                }
                iVar22 = uVar32 - uVar20;
                puVar17 = param_1 + uVar20 + uVar13 + 1;
                do {
                  *puVar17 = uVar33;
                  iVar22 = iVar22 + -1;
                  puVar17 = puVar17 + 1;
                } while (iVar22 != 0);
              }
LAB_005517e2:
              if (iVar30 != iVar14) {
                iVar34 = 0;
                iVar22 = iVar14 * 2 + 0x2dc;
                do {
                  uVar33 = (uint)*(byte *)((int)param_4 + iVar34 * 2 + iVar22 + 1);
                  uVar40 = puVar25[uVar33];
                  uVar35 = 1 << (uVar11 - (iVar26 - uVar33) & 0xff);
                  uVar20 = uVar35 + uVar40;
                  uVar32 = 1;
                  if (uVar40 + 1 < uVar20) {
                    uVar32 = uVar35;
                  }
                  uVar37 = ((uint)CONCAT11(*(undefined1 *)((int)param_4 + iVar34 * 2 + iVar22),bVar2
                                          ) | ((iVar26 - uVar33) + uVar12 & 0xff) << 0x10) +
                           0x2000000;
                  if (uVar32 < 4) {
LAB_00551890:
                    do {
                      param_1[uVar13 + uVar40 + 1] = uVar37;
                      uVar40 = uVar40 + 1;
                    } while (uVar40 < uVar20);
                  }
                  else {
                    puVar17 = param_1 + uVar13 + uVar40 + 1;
                    uVar21 = uVar32 & 0xfffffffc;
                    uVar40 = uVar40 + uVar21;
                    uVar38 = uVar21;
                    do {
                      *puVar17 = uVar37;
                      puVar17[1] = uVar37;
                      puVar17[2] = uVar37;
                      puVar17[3] = uVar37;
                      puVar17 = puVar17 + 4;
                      uVar38 = uVar38 - 4;
                    } while (uVar38 != 0);
                    if (uVar32 != uVar21) goto LAB_00551890;
                  }
                  iVar34 = iVar34 + 1;
                  puVar25[uVar33] = puVar25[uVar33] + uVar35;
                } while (iVar34 != iVar30 - iVar14);
              }
            }
LAB_005516aa:
            iVar16 = iVar16 + 1;
            puVar24[uVar27] = puVar24[uVar27] + uVar36;
          } while (iVar16 != iVar30);
        }
        *(char *)((int)param_1 + 2) = (char)uVar28;
        *(char *)param_1 = (char)uVar28;
        *(char *)((int)param_1 + 3) = (char)(uVar28 >> 0x18);
        *(undefined1 *)((int)param_1 + 1) = 1;
      }
    }
  }
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 00551abc  FUN_00551abc  size=3048

uint FUN_00551abc(undefined2 *param_1,uint param_2,ushort *param_3,uint param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  undefined2 *puVar13;
  ushort *puVar14;
  uint uVar15;
  byte *pbVar16;
  undefined2 *puVar17;
  uint uVar18;
  byte *pbVar19;
  undefined2 *puVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  byte *pbVar24;
  uint uVar25;
  undefined2 *puVar26;
  byte *pbVar27;
  int iVar28;
  uint uVar29;
  byte *pbVar30;
  uint uVar31;
  bool bVar32;
  bool bVar33;
  uint local_8c;
  int local_88;
  uint local_64;
  uint local_60;
  uint local_58;
  uint local_54;
  undefined2 *local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined2 *local_34;
  uint local_30;
  int local_2c;
  undefined2 *local_28;
  
  if (param_4 < 10) {
    return 0xffffffec;
  }
  uVar18 = (uint)*param_3;
  local_58 = (uint)param_3[1];
  uVar23 = (uint)param_3[2];
  uVar31 = uVar18 + 6 + local_58 + uVar23;
  if (param_4 < uVar31) {
    return 0xffffffec;
  }
  if (uVar18 == 0) {
    return 0xffffffb8;
  }
  puVar14 = param_3 + 3;
  uVar25 = (uint)*(ushort *)(param_5 + 2);
  if (uVar18 < 4) {
    local_30 = (uint)(byte)*puVar14;
    if (uVar18 == 2) {
LAB_00551b36:
      local_30 = local_30 + (uint)*(byte *)((int)param_3 + 7) * 0x100;
    }
    else if (uVar18 == 3) {
      local_30 = local_30 | (uint)(byte)param_3[4] << 0x10;
      goto LAB_00551b36;
    }
    uVar15 = (uint)*(byte *)((int)puVar14 + (uVar18 - 1));
    if (uVar15 == 0) {
      return 0xffffffec;
    }
    local_2c = 6;
    local_48 = LZCOUNT(uVar15) + uVar18 * -8 + 9;
  }
  else {
    uVar15 = (uint)*(byte *)((int)puVar14 + (uVar18 - 1));
    if (uVar15 == 0) {
      return 0xffffffff;
    }
    local_2c = uVar18 + 2;
    local_48 = LZCOUNT(uVar15) - 0x17;
    local_30 = *(uint *)((int)param_3 + local_2c);
  }
  if (local_58 == 0) {
    return 0xffffffb8;
  }
  pbVar12 = (byte *)((int)param_3 + uVar18 + 6);
  pbVar19 = pbVar12 + local_58;
  if (local_58 < 4) {
    local_40 = (uint)*pbVar12;
    if (local_58 == 2) {
LAB_00551b90:
      local_40 = local_40 + (uint)pbVar12[1] * 0x100;
    }
    else if (local_58 == 3) {
      local_40 = local_40 | (uint)pbVar12[2] << 0x10;
      goto LAB_00551b90;
    }
    if (pbVar19[-1] == 0) {
      return 0xffffffec;
    }
    local_60 = LZCOUNT((uint)pbVar19[-1]) + local_58 * -8 + 9;
    local_58 = 0;
  }
  else {
    if (pbVar19[-1] == 0) {
      return 0xffffffff;
    }
    local_58 = local_58 - 4;
    local_40 = *(uint *)(pbVar12 + local_58);
    local_60 = LZCOUNT((uint)pbVar19[-1]) - 0x17;
  }
  if (uVar23 == 0) {
    return 0xffffffb8;
  }
  pbVar16 = pbVar19 + uVar23;
  if (uVar23 < 4) {
    local_38 = (uint)*pbVar19;
    if (uVar23 == 2) {
LAB_00551c04:
      local_38 = local_38 + (uint)pbVar19[1] * 0x100;
    }
    else if (uVar23 == 3) {
      local_38 = local_38 | (uint)pbVar19[2] << 0x10;
      goto LAB_00551c04;
    }
    if (pbVar16[-1] == 0) {
      return 0xffffffec;
    }
    local_54 = 0;
    local_3c = LZCOUNT((uint)pbVar16[-1]) + uVar23 * -8 + 9;
  }
  else {
    if (pbVar16[-1] == 0) {
      return 0xffffffff;
    }
    local_54 = uVar23 - 4;
    local_38 = *(uint *)(pbVar19 + local_54);
    local_3c = LZCOUNT((uint)pbVar16[-1]) - 0x17;
  }
  param_4 = param_4 - uVar31;
  if (param_4 == 0) {
    return 0xffffffb8;
  }
  if (3 < param_4) {
    if (pbVar16[param_4 - 1] == 0) {
      return 0xffffffff;
    }
    if (0xffffff88 < param_4) {
      return param_4;
    }
    local_64 = param_4 - 4;
    local_44 = LZCOUNT((uint)pbVar16[param_4 - 1]) - 0x17;
    local_8c = *(uint *)(pbVar16 + local_64);
    goto LAB_00551ca6;
  }
  local_8c = (uint)*pbVar16;
  if (param_4 == 2) {
LAB_00551c80:
    local_8c = local_8c + (uint)pbVar16[1] * 0x100;
  }
  else if (param_4 == 3) {
    local_8c = local_8c | (uint)pbVar16[2] << 0x10;
    goto LAB_00551c80;
  }
  if (pbVar16[param_4 - 1] == 0) {
    return 0xffffffec;
  }
  local_44 = LZCOUNT((uint)pbVar16[param_4 - 1]) + param_4 * -8 + 9;
  local_64 = 0;
LAB_00551ca6:
  uVar18 = param_2 + 3;
  puVar13 = (undefined2 *)((int)param_1 + param_2);
  puVar20 = (undefined2 *)((int)param_1 + (uVar18 >> 2));
  puVar9 = (undefined2 *)((int)puVar13 + -3);
  puVar17 = (undefined2 *)((int)puVar20 + (uVar18 >> 2));
  puVar26 = (undefined2 *)((int)puVar17 + (uVar18 >> 2));
  param_5 = param_5 + 4;
  local_4c = puVar26;
  local_34 = puVar17;
  local_28 = puVar20;
  if (puVar26 < puVar9) {
    uVar18 = -uVar25 & 0x1f;
    do {
      uVar23 = (local_30 << (local_48 & 0x1f)) >> uVar18;
      iVar10 = param_5 + uVar23 * 4;
      *param_1 = *(undefined2 *)(param_5 + uVar23 * 4);
      uVar15 = (uint)*(byte *)(iVar10 + 3);
      bVar1 = *(byte *)(iVar10 + 2);
      uVar23 = (local_40 << (local_60 & 0x1f)) >> uVar18;
      iVar10 = param_5 + uVar23 * 4;
      *local_28 = *(undefined2 *)(param_5 + uVar23 * 4);
      bVar2 = *(byte *)(iVar10 + 2);
      uVar29 = (uint)*(byte *)(iVar10 + 3);
      uVar23 = (local_38 << (local_3c & 0x1f)) >> uVar18;
      iVar10 = param_5 + uVar23 * 4;
      *local_34 = *(undefined2 *)(param_5 + uVar23 * 4);
      bVar3 = *(byte *)(iVar10 + 2);
      uVar21 = (uint)*(byte *)(iVar10 + 3);
      uVar23 = (local_8c << (local_44 & 0x1f)) >> uVar18;
      iVar10 = param_5 + uVar23 * 4;
      *local_4c = *(undefined2 *)(param_5 + uVar23 * 4);
      bVar4 = *(byte *)(iVar10 + 2);
      local_48 = local_48 + bVar1;
      uVar23 = (uint)*(byte *)(iVar10 + 3);
      uVar31 = (local_30 << (local_48 & 0x1f)) >> uVar18;
      iVar10 = param_5 + uVar31 * 4;
      *(undefined2 *)((int)param_1 + uVar15) = *(undefined2 *)(param_5 + uVar31 * 4);
      bVar1 = *(byte *)(iVar10 + 2);
      bVar5 = *(byte *)(iVar10 + 3);
      local_60 = local_60 + bVar2;
      uVar31 = (local_40 << (local_60 & 0x1f)) >> uVar18;
      iVar10 = param_5 + uVar31 * 4;
      *(undefined2 *)((int)local_28 + uVar29) = *(undefined2 *)(param_5 + uVar31 * 4);
      bVar2 = *(byte *)(iVar10 + 2);
      bVar6 = *(byte *)(iVar10 + 3);
      local_3c = local_3c + bVar3;
      uVar31 = (local_38 << (local_3c & 0x1f)) >> uVar18;
      iVar10 = param_5 + uVar31 * 4;
      *(undefined2 *)((int)local_34 + uVar21) = *(undefined2 *)(param_5 + uVar31 * 4);
      bVar3 = *(byte *)(iVar10 + 2);
      bVar7 = *(byte *)(iVar10 + 3);
      local_44 = local_44 + bVar4;
      uVar31 = (local_8c << (local_44 & 0x1f)) >> uVar18;
      *(undefined2 *)((int)local_4c + uVar23) = *(undefined2 *)(param_5 + uVar31 * 4);
      local_48 = local_48 + bVar1;
      if (local_2c < 10) {
        local_88 = 3;
      }
      else {
        local_2c = local_2c - (local_48 >> 3);
        local_48 = local_48 & 7;
        local_30 = *(uint *)((int)param_3 + local_2c);
        local_88 = 0;
      }
      iVar10 = param_5 + uVar31 * 4;
      local_60 = local_60 + bVar2;
      if ((int)local_58 < 4) {
        iVar28 = 3;
      }
      else {
        local_58 = local_58 - (local_60 >> 3);
        local_60 = local_60 & 7;
        local_40 = *(uint *)(pbVar12 + local_58);
        iVar28 = 0;
      }
      local_3c = local_3c + bVar3;
      if ((int)local_54 < 4) {
        iVar11 = 3;
      }
      else {
        local_54 = local_54 - (local_3c >> 3);
        local_3c = local_3c & 7;
        local_38 = *(uint *)(pbVar19 + local_54);
        iVar11 = 0;
      }
      local_44 = local_44 + *(byte *)(iVar10 + 2);
      if ((int)local_64 < 4) {
        iVar22 = 3;
      }
      else {
        local_64 = local_64 - (local_44 >> 3);
        local_44 = local_44 & 7;
        local_8c = *(uint *)(pbVar16 + local_64);
        iVar22 = 0;
      }
      param_1 = (undefined2 *)((int)param_1 + bVar5 + uVar15);
      local_28 = (undefined2 *)((int)local_28 + bVar6 + uVar29);
      local_34 = (undefined2 *)((int)local_34 + bVar7 + uVar21);
      local_4c = (undefined2 *)((int)local_4c + *(byte *)(iVar10 + 3) + uVar23);
    } while ((local_4c < puVar9) && ((iVar11 == 0 && (iVar28 == 0 && local_88 == 0)) && iVar22 == 0)
            );
  }
  if (local_34 <= puVar26) {
    bVar33 = puVar17 <= local_28;
    bVar32 = local_28 == puVar17;
    puVar8 = puVar17;
    if (!bVar33 || bVar32) {
      bVar33 = puVar20 <= param_1;
      bVar32 = param_1 == puVar20;
      puVar8 = puVar20;
    }
    if (!bVar33 || bVar32) {
      if (local_48 < 0x21) {
        uVar23 = -uVar25 & 0x1f;
        uVar18 = local_48;
        do {
          if (local_2c < 10) {
            if (local_2c != 6) {
              uVar31 = uVar18 >> 3;
              bVar32 = (int)(local_2c - (uVar18 >> 3)) < 6;
              if (bVar32) {
                uVar31 = local_2c - 6;
              }
              local_48 = uVar18 + uVar31 * -8;
              goto LAB_00551f84;
            }
            local_2c = 6;
LAB_0055216c:
            goto LAB_0055216e;
          }
          local_48 = uVar18 & 7;
          uVar31 = uVar18 >> 3;
          bVar32 = false;
LAB_00551f84:
          local_2c = local_2c - uVar31;
          local_30 = *(uint *)((int)param_3 + local_2c);
          if (((undefined2 *)((int)puVar8 + -3) <= param_1) || (bVar32)) {
            uVar18 = local_48;
            if (local_48 < 0x21) goto LAB_0055216c;
            break;
          }
          uVar18 = (local_30 << (local_48 & 0x1f)) >> uVar23;
          iVar10 = param_5 + uVar18 * 4;
          *param_1 = *(undefined2 *)(param_5 + uVar18 * 4);
          uVar31 = (uint)*(byte *)(iVar10 + 3);
          local_48 = local_48 + *(byte *)(iVar10 + 2);
          uVar18 = (local_30 << (local_48 & 0x1f)) >> uVar23;
          iVar10 = param_5 + uVar18 * 4;
          *(undefined2 *)((int)param_1 + uVar31) = *(undefined2 *)(param_5 + uVar18 * 4);
          local_48 = *(byte *)(iVar10 + 2) + local_48;
          param_1 = (undefined2 *)((int)param_1 + *(byte *)(iVar10 + 3) + uVar31);
          uVar18 = local_48;
        } while (local_48 < 0x21);
      }
      else {
        uVar23 = -uVar25 & 0x1f;
      }
LAB_00551ff2:
      for (; param_1 <= puVar20 + -1;
          param_1 = (undefined2 *)((int)param_1 + (uint)*(byte *)(iVar10 + 3))) {
        uVar18 = (local_30 << (local_48 & 0x1f)) >> uVar23;
        iVar10 = param_5 + uVar18 * 4;
        *param_1 = *(undefined2 *)(param_5 + uVar18 * 4);
        local_48 = local_48 + *(byte *)(iVar10 + 2);
      }
      if (param_1 < puVar20) {
        uVar18 = (local_30 << (local_48 & 0x1f)) >> uVar23;
        *(undefined1 *)param_1 = *(undefined1 *)(param_5 + uVar18 * 4);
        iVar10 = param_5 + uVar18 * 4;
        if (*(char *)(iVar10 + 3) == '\x01') {
          local_48 = local_48 + *(byte *)(iVar10 + 2);
        }
        else if ((local_48 < 0x20) && (local_48 = local_48 + *(byte *)(iVar10 + 2), 0x1f < local_48)
                ) {
          local_48 = 0x20;
        }
      }
      if (local_60 < 0x21) {
        uVar18 = -uVar25 & 0x1f;
        do {
          if ((int)local_58 < 4) {
            if (local_58 != 0) {
              bVar32 = pbVar12 + (local_58 - (local_60 >> 3)) < pbVar12;
              uVar23 = local_58;
              if (!bVar32) {
                uVar23 = local_60 >> 3;
              }
              uVar31 = local_60 + uVar23 * -8;
              goto LAB_005520b2;
            }
            local_58 = 0;
            pbVar27 = pbVar12;
LAB_005521f0:
            goto LAB_005521f2;
          }
          uVar31 = local_60 & 7;
          uVar23 = local_60 >> 3;
          bVar32 = false;
LAB_005520b2:
          local_58 = local_58 - uVar23;
          local_40 = *(uint *)(pbVar12 + local_58);
          if (((undefined2 *)((int)puVar17 + -3) <= local_28) || (bVar32)) {
            pbVar27 = pbVar12 + local_58;
            local_60 = uVar31;
            if (uVar31 < 0x21) goto LAB_005521f0;
            goto LAB_00552256;
          }
          uVar23 = (local_40 << (uVar31 & 0x1f)) >> uVar18;
          iVar10 = param_5 + uVar23 * 4;
          *local_28 = *(undefined2 *)(param_5 + uVar23 * 4);
          uVar23 = (uint)*(byte *)(iVar10 + 3);
          uVar31 = uVar31 + *(byte *)(iVar10 + 2);
          uVar15 = (local_40 << (uVar31 & 0x1f)) >> uVar18;
          iVar10 = param_5 + uVar15 * 4;
          *(undefined2 *)((int)local_28 + uVar23) = *(undefined2 *)(param_5 + uVar15 * 4);
          local_60 = uVar31 + *(byte *)(iVar10 + 2);
          local_28 = (undefined2 *)((int)local_28 + *(byte *)(iVar10 + 3) + uVar23);
        } while (local_60 < 0x21);
      }
      else {
        uVar18 = -uVar25 & 0x1f;
      }
      pbVar27 = pbVar12 + local_58;
      uVar31 = local_60;
LAB_00552256:
      for (; local_28 <= puVar17 + -1;
          local_28 = (undefined2 *)((int)local_28 + (uint)*(byte *)(iVar10 + 3))) {
        uVar23 = (local_40 << (uVar31 & 0x1f)) >> uVar18;
        iVar10 = param_5 + uVar23 * 4;
        *local_28 = *(undefined2 *)(param_5 + uVar23 * 4);
        uVar31 = uVar31 + *(byte *)(iVar10 + 2);
      }
      if (local_28 < puVar17) {
        uVar18 = (local_40 << (uVar31 & 0x1f)) >> uVar18;
        iVar10 = param_5 + uVar18 * 4;
        *(undefined1 *)local_28 = *(undefined1 *)(param_5 + uVar18 * 4);
        if (*(char *)(iVar10 + 3) == '\x01') {
          uVar31 = uVar31 + *(byte *)(iVar10 + 2);
        }
        else if ((uVar31 < 0x20) && (uVar31 = uVar31 + *(byte *)(iVar10 + 2), 0x1f < uVar31)) {
          uVar31 = 0x20;
        }
      }
      if (local_3c < 0x21) {
        uVar18 = -uVar25 & 0x1f;
        do {
          if ((int)local_54 < 4) {
            if (local_54 == 0) {
              local_54 = 0;
              pbVar30 = pbVar19;
              goto LAB_005523d2;
            }
            bVar32 = pbVar19 + (local_54 - (local_3c >> 3)) < pbVar19;
            uVar23 = local_54;
            if (!bVar32) {
              uVar23 = local_3c >> 3;
            }
            uVar15 = local_3c + uVar23 * -8;
          }
          else {
            uVar15 = local_3c & 7;
            uVar23 = local_3c >> 3;
            bVar32 = false;
          }
          local_54 = local_54 - uVar23;
          local_38 = *(uint *)(pbVar19 + local_54);
          if (((undefined2 *)((int)puVar26 + -3) <= local_34) || (bVar32)) {
            pbVar30 = pbVar19 + local_54;
            goto LAB_005523ce;
          }
          uVar23 = (local_38 << (uVar15 & 0x1f)) >> uVar18;
          iVar10 = param_5 + uVar23 * 4;
          *local_34 = *(undefined2 *)(param_5 + uVar23 * 4);
          uVar23 = (uint)*(byte *)(iVar10 + 3);
          uVar15 = uVar15 + *(byte *)(iVar10 + 2);
          uVar21 = (local_38 << (uVar15 & 0x1f)) >> uVar18;
          iVar10 = param_5 + uVar21 * 4;
          *(undefined2 *)((int)local_34 + uVar23) = *(undefined2 *)(param_5 + uVar21 * 4);
          local_3c = uVar15 + *(byte *)(iVar10 + 2);
          local_34 = (undefined2 *)((int)local_34 + *(byte *)(iVar10 + 3) + uVar23);
        } while (local_3c < 0x21);
      }
      else {
        uVar18 = -uVar25 & 0x1f;
      }
      pbVar30 = pbVar19 + local_54;
LAB_00552434:
      for (; local_34 <= puVar26 + -1;
          local_34 = (undefined2 *)((int)local_34 + (uint)*(byte *)(iVar10 + 3))) {
        uVar23 = (local_38 << (local_3c & 0x1f)) >> uVar18;
        iVar10 = param_5 + uVar23 * 4;
        *local_34 = *(undefined2 *)(param_5 + uVar23 * 4);
        local_3c = local_3c + *(byte *)(iVar10 + 2);
      }
      if (local_34 < puVar26) {
        uVar18 = (local_38 << (local_3c & 0x1f)) >> uVar18;
        iVar10 = param_5 + uVar18 * 4;
        *(undefined1 *)local_34 = *(undefined1 *)(param_5 + uVar18 * 4);
        if (*(char *)(iVar10 + 3) == '\x01') {
          local_3c = local_3c + *(byte *)(iVar10 + 2);
        }
        else if ((local_3c < 0x20) && (local_3c = local_3c + *(byte *)(iVar10 + 2), 0x1f < local_3c)
                ) {
          local_3c = 0x20;
        }
      }
      uVar18 = -uVar25 & 0x1f;
      while (local_44 < 0x21) {
        if ((int)local_64 < 4) {
          if (local_64 == 0) {
            local_64 = 0;
            pbVar24 = pbVar16;
            goto LAB_00552564;
          }
          bVar32 = pbVar16 + (local_64 - (local_44 >> 3)) < pbVar16;
          uVar23 = local_64;
          if (!bVar32) {
            uVar23 = local_44 >> 3;
          }
          uVar25 = local_44 + uVar23 * -8;
        }
        else {
          uVar25 = local_44 & 7;
          uVar23 = local_44 >> 3;
          bVar32 = false;
        }
        local_64 = local_64 - uVar23;
        local_8c = *(uint *)(pbVar16 + local_64);
        if ((puVar9 <= local_4c) || (bVar32)) {
          pbVar24 = pbVar16 + local_64;
          local_44 = uVar25;
          goto joined_r0x00552558;
        }
        uVar23 = (local_8c << (uVar25 & 0x1f)) >> uVar18;
        iVar10 = param_5 + uVar23 * 4;
        *local_4c = *(undefined2 *)(param_5 + uVar23 * 4);
        uVar23 = (uint)*(byte *)(iVar10 + 3);
        uVar25 = uVar25 + *(byte *)(iVar10 + 2);
        uVar15 = (local_8c << (uVar25 & 0x1f)) >> uVar18;
        iVar10 = param_5 + uVar15 * 4;
        *(undefined2 *)((int)local_4c + uVar23) = *(undefined2 *)(param_5 + uVar15 * 4);
        local_4c = (undefined2 *)((int)local_4c + *(byte *)(iVar10 + 3) + uVar23);
        local_44 = uVar25 + *(byte *)(iVar10 + 2);
      }
      pbVar24 = pbVar16 + local_64;
LAB_005525ce:
      for (; local_4c <= puVar13 + -1;
          local_4c = (undefined2 *)((int)local_4c + (uint)*(byte *)(iVar10 + 3))) {
        uVar23 = (local_8c << (local_44 & 0x1f)) >> uVar18;
        iVar10 = param_5 + uVar23 * 4;
        *local_4c = *(undefined2 *)(param_5 + uVar23 * 4);
        local_44 = local_44 + *(byte *)(iVar10 + 2);
      }
      if (local_4c < puVar13) {
        uVar18 = (local_8c << (local_44 & 0x1f)) >> uVar18;
        iVar10 = param_5 + uVar18 * 4;
        *(undefined1 *)local_4c = *(undefined1 *)(param_5 + uVar18 * 4);
        if (*(char *)(iVar10 + 3) == '\x01') {
          local_44 = local_44 + *(byte *)(iVar10 + 2);
        }
        else if ((local_44 < 0x20) && (local_44 = local_44 + *(byte *)(iVar10 + 2), 0x1f < local_44)
                ) {
          local_44 = 0x20;
        }
      }
      uVar18 = 0xffffffec;
      if (pbVar16 != pbVar24 || local_44 != 0x20) {
        param_2 = uVar18;
      }
      if (pbVar30 != pbVar19 || local_3c != 0x20) {
        param_2 = uVar18;
      }
      if (pbVar27 != pbVar12 || uVar31 != 0x20) {
        param_2 = uVar18;
      }
      if (local_48 != 0x20 || local_2c != 6) {
        param_2 = uVar18;
      }
      return param_2;
    }
  }
  return 0xffffffec;
LAB_0055216e:
  if (local_2c < 10) {
    if (local_2c == 6) {
      local_2c = 6;
      local_48 = uVar18;
      goto LAB_00551ff2;
    }
    uVar31 = uVar18 >> 3;
    bVar32 = (int)(local_2c - (uVar18 >> 3)) < 6;
    if (bVar32) {
      uVar31 = local_2c - 6;
    }
    local_48 = uVar18 + uVar31 * -8;
  }
  else {
    local_48 = uVar18 & 7;
    uVar31 = uVar18 >> 3;
    bVar32 = false;
  }
  local_2c = local_2c - uVar31;
  local_30 = *(uint *)((int)param_3 + local_2c);
  if ((puVar20 + -1 < param_1) || (bVar32)) goto LAB_00551ff2;
  uVar18 = (local_30 << (local_48 & 0x1f)) >> uVar23;
  iVar10 = param_5 + uVar18 * 4;
  *param_1 = *(undefined2 *)(param_5 + uVar18 * 4);
  param_1 = (undefined2 *)((int)param_1 + (uint)*(byte *)(iVar10 + 3));
  uVar18 = local_48 + *(byte *)(iVar10 + 2);
  local_48 = uVar18;
  if (0x20 < uVar18) goto LAB_00551ff2;
  goto LAB_0055216e;
LAB_005521f2:
  if ((int)local_58 < 4) {
    uVar31 = local_60;
    if (local_58 == 0) goto LAB_00552256;
    bVar32 = pbVar27 + -(local_60 >> 3) < pbVar12;
    uVar23 = local_58;
    if (!bVar32) {
      uVar23 = local_60 >> 3;
    }
    uVar31 = local_60 + uVar23 * -8;
  }
  else {
    uVar31 = local_60 & 7;
    uVar23 = local_60 >> 3;
    bVar32 = false;
  }
  local_58 = local_58 - uVar23;
  pbVar27 = pbVar12 + local_58;
  local_40 = *(uint *)(pbVar12 + local_58);
  if ((puVar17 + -1 < local_28) || (bVar32)) goto LAB_00552256;
  uVar23 = (local_40 << (uVar31 & 0x1f)) >> uVar18;
  iVar10 = param_5 + uVar23 * 4;
  *local_28 = *(undefined2 *)(param_5 + uVar23 * 4);
  local_28 = (undefined2 *)((int)local_28 + (uint)*(byte *)(iVar10 + 3));
  local_60 = uVar31 + *(byte *)(iVar10 + 2);
  uVar31 = local_60;
  if (0x20 < local_60) goto LAB_00552256;
  goto LAB_005521f2;
LAB_005523ce:
  local_3c = uVar15;
  if (0x20 < uVar15) goto LAB_00552434;
LAB_005523d2:
  if ((int)local_54 < 4) {
    if (local_54 == 0) goto LAB_00552434;
    bVar32 = pbVar30 + -(local_3c >> 3) < pbVar19;
    uVar23 = local_54;
    if (!bVar32) {
      uVar23 = local_3c >> 3;
    }
    local_3c = local_3c + uVar23 * -8;
  }
  else {
    uVar23 = local_3c >> 3;
    bVar32 = false;
    local_3c = local_3c & 7;
  }
  local_54 = local_54 - uVar23;
  pbVar30 = pbVar19 + local_54;
  local_38 = *(uint *)(pbVar19 + local_54);
  if ((puVar26 + -1 < local_34) || (bVar32)) goto LAB_00552434;
  uVar23 = (local_38 << (local_3c & 0x1f)) >> uVar18;
  iVar10 = param_5 + uVar23 * 4;
  *local_34 = *(undefined2 *)(param_5 + uVar23 * 4);
  local_34 = (undefined2 *)((int)local_34 + (uint)*(byte *)(iVar10 + 3));
  uVar15 = local_3c + *(byte *)(iVar10 + 2);
  goto LAB_005523ce;
joined_r0x00552558:
  if (0x20 < local_44) goto LAB_005525ce;
LAB_00552564:
  if ((int)local_64 < 4) {
    if (local_64 == 0) goto LAB_005525ce;
    bVar32 = pbVar24 + -(local_44 >> 3) < pbVar16;
    uVar23 = local_64;
    if (!bVar32) {
      uVar23 = local_44 >> 3;
    }
    local_44 = local_44 + uVar23 * -8;
  }
  else {
    uVar23 = local_44 >> 3;
    bVar32 = false;
    local_44 = local_44 & 7;
  }
  local_64 = local_64 - uVar23;
  pbVar24 = pbVar16 + local_64;
  local_8c = *(uint *)(pbVar16 + local_64);
  if ((puVar13 + -1 < local_4c) || (bVar32)) goto LAB_005525ce;
  uVar23 = (local_8c << (local_44 & 0x1f)) >> uVar18;
  iVar10 = param_5 + uVar23 * 4;
  *local_4c = *(undefined2 *)(param_5 + uVar23 * 4);
  local_4c = (undefined2 *)((int)local_4c + (uint)*(byte *)(iVar10 + 3));
  local_44 = local_44 + *(byte *)(iVar10 + 2);
  goto joined_r0x00552558;
}


// ==== 005526a4  FUN_005526a4  size=522

uint FUN_005526a4(undefined2 *param_1,uint param_2,byte *param_3,uint param_4,int param_5)

{
  byte bVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  undefined2 *puVar12;
  bool bVar13;
  
  if (*(char *)(param_5 + 1) != '\0') {
    if (param_4 == 0) {
      return 0xffffffb8;
    }
    if (3 < param_4) {
      if (param_3[param_4 - 1] == 0) {
        return 0xffffffff;
      }
      if (0xffffff88 < param_4) {
        return param_4;
      }
      uVar5 = param_4 - 4;
      uVar4 = LZCOUNT((uint)param_3[param_4 - 1]) - 0x17;
      uVar7 = *(uint *)(param_3 + uVar5);
      goto LAB_00551928;
    }
    uVar7 = (uint)*param_3;
    if (param_4 == 2) {
LAB_0055190a:
      uVar7 = uVar7 + (uint)param_3[1] * 0x100;
    }
    else if (param_4 == 3) {
      uVar7 = uVar7 | (uint)param_3[2] << 0x10;
      goto LAB_0055190a;
    }
    if (param_3[param_4 - 1] == 0) {
      return 0xffffffec;
    }
    uVar5 = 0;
    uVar4 = LZCOUNT((uint)param_3[param_4 - 1]) + param_4 * -8 + 9;
LAB_00551928:
    puVar12 = (undefined2 *)((int)param_1 + param_2);
    iVar11 = param_5 + 4;
    if (uVar4 < 0x21) {
      uVar10 = -(uint)*(ushort *)(param_5 + 2) & 0x1f;
      do {
        if ((int)uVar5 < 4) {
          if (uVar5 == 0) {
            uVar5 = 0;
            pbVar9 = param_3;
            goto LAB_005519f6;
          }
          bVar13 = param_3 + (uVar5 - (uVar4 >> 3)) < param_3;
          uVar7 = uVar5;
          if (!bVar13) {
            uVar7 = uVar4 >> 3;
          }
          uVar8 = uVar4 + uVar7 * -8;
        }
        else {
          uVar8 = uVar4 & 7;
          uVar7 = uVar4 >> 3;
          bVar13 = false;
        }
        uVar5 = uVar5 - uVar7;
        uVar7 = *(uint *)(param_3 + uVar5);
        if (((undefined2 *)((int)puVar12 + -3) <= param_1) || (bVar13)) {
          pbVar9 = param_3 + uVar5;
          uVar4 = uVar8;
          goto joined_r0x005519e6;
        }
        uVar4 = (uVar7 << (uVar8 & 0x1f)) >> uVar10;
        iVar3 = iVar11 + uVar4 * 4;
        *param_1 = *(undefined2 *)(iVar11 + uVar4 * 4);
        uVar6 = (uint)*(byte *)(iVar3 + 3);
        uVar8 = uVar8 + *(byte *)(iVar3 + 2);
        uVar4 = (uVar7 << (uVar8 & 0x1f)) >> uVar10;
        *(undefined2 *)((int)param_1 + uVar6) = *(undefined2 *)(iVar11 + uVar4 * 4);
        iVar3 = iVar11 + uVar4 * 4;
        uVar4 = uVar8 + *(byte *)(iVar3 + 2);
        param_1 = (undefined2 *)((int)param_1 + *(byte *)(iVar3 + 3) + uVar6);
      } while (uVar4 < 0x21);
    }
    else {
      uVar10 = -(uint)*(ushort *)(param_5 + 2) & 0x1f;
    }
    pbVar9 = param_3 + uVar5;
LAB_00551a70:
    for (; param_1 <= puVar12 + -1;
        param_1 = (undefined2 *)((int)param_1 + (uint)*(byte *)(iVar3 + 3))) {
      uVar5 = (uVar7 << (uVar4 & 0x1f)) >> uVar10;
      iVar3 = iVar11 + uVar5 * 4;
      *param_1 = *(undefined2 *)(iVar11 + uVar5 * 4);
      uVar4 = uVar4 + *(byte *)(iVar3 + 2);
    }
    if (param_1 < puVar12) {
      uVar5 = (uVar7 << (uVar4 & 0x1f)) >> uVar10;
      *(undefined1 *)param_1 = *(undefined1 *)(iVar11 + uVar5 * 4);
      iVar11 = iVar11 + uVar5 * 4;
      if (*(char *)(iVar11 + 3) == '\x01') {
        uVar4 = uVar4 + *(byte *)(iVar11 + 2);
      }
      else if ((uVar4 < 0x20) && (uVar4 = uVar4 + *(byte *)(iVar11 + 2), 0x1f < uVar4)) {
        uVar4 = 0x20;
      }
    }
    if (pbVar9 != param_3 || uVar4 != 0x20) {
      param_2 = 0xffffffec;
    }
    return param_2;
  }
  if (param_4 == 0) {
    return 0xffffffb8;
  }
  if (3 < param_4) {
    if (param_3[param_4 - 1] == 0) {
      return 0xffffffff;
    }
    if (0xffffff88 < param_4) {
      return param_4;
    }
    uVar5 = param_4 - 4;
    uVar7 = LZCOUNT((uint)param_3[param_4 - 1]) - 0x17;
    uVar4 = *(uint *)(param_3 + uVar5);
    goto joined_r0x005507f0;
  }
  uVar4 = (uint)*param_3;
  if (param_4 == 2) {
LAB_005507cc:
    uVar4 = uVar4 + (uint)param_3[1] * 0x100;
  }
  else if (param_4 == 3) {
    uVar4 = uVar4 | (uint)param_3[2] << 0x10;
    goto LAB_005507cc;
  }
  if (param_3[param_4 - 1] == 0) {
    return 0xffffffec;
  }
  uVar5 = 0;
  uVar7 = LZCOUNT((uint)param_3[param_4 - 1]) + param_4 * -8 + 9;
joined_r0x005507f0:
  puVar12 = param_1;
  if (uVar7 < 0x21) {
    iVar11 = param_5 + 4;
    uVar10 = -(uint)*(ushort *)(param_5 + 2) & 0x1f;
    do {
      if ((int)uVar5 < 4) {
        if (uVar5 == 0) {
          uVar5 = 0;
          pbVar9 = param_3;
          goto LAB_00550820;
        }
        bVar13 = param_3 + (uVar5 - (uVar7 >> 3)) < param_3;
        uVar4 = uVar5;
        if (!bVar13) {
          uVar4 = uVar7 >> 3;
        }
        uVar8 = uVar7 + uVar4 * -8;
      }
      else {
        uVar8 = uVar7 & 7;
        uVar4 = uVar7 >> 3;
        bVar13 = false;
      }
      uVar5 = uVar5 - uVar4;
      uVar4 = *(uint *)(param_3 + uVar5);
      if (((undefined2 *)((int)((int)param_1 + param_2) + -3) <= puVar12) || (bVar13)) {
        pbVar9 = param_3 + uVar5;
        uVar7 = uVar8;
        goto joined_r0x0055081a;
      }
      uVar7 = (uVar4 << (uVar8 & 0x1f)) >> uVar10;
      bVar1 = *(byte *)(iVar11 + uVar7 * 2 + 1);
      *(undefined1 *)puVar12 = *(undefined1 *)(iVar11 + uVar7 * 2);
      uVar8 = bVar1 + uVar8;
      uVar7 = (uVar4 << (uVar8 & 0x1f)) >> uVar10;
      bVar1 = *(byte *)(iVar11 + uVar7 * 2 + 1);
      *(undefined1 *)((int)puVar12 + 1) = *(undefined1 *)(iVar11 + uVar7 * 2);
      puVar12 = puVar12 + 1;
      uVar7 = bVar1 + uVar8;
    } while (uVar7 < 0x21);
    pbVar9 = param_3 + uVar5;
  }
  else {
    pbVar9 = param_3 + uVar5;
    uVar10 = -(uint)*(ushort *)(param_5 + 2) & 0x1f;
  }
LAB_00550872:
  if (puVar12 < (undefined2 *)((int)param_1 + param_2)) {
    do {
      uVar5 = (uVar4 << (uVar7 & 0x1f)) >> uVar10;
      bVar1 = *(byte *)(param_5 + 4 + uVar5 * 2 + 1);
      puVar2 = (undefined2 *)((int)puVar12 + 1);
      *(undefined1 *)puVar12 = *(undefined1 *)(param_5 + 4 + uVar5 * 2);
      uVar7 = uVar7 + bVar1;
      puVar12 = puVar2;
    } while ((undefined2 *)((int)param_1 + param_2) != puVar2);
  }
  if (pbVar9 != param_3 || uVar7 != 0x20) {
    param_2 = 0xffffffec;
  }
  return param_2;
joined_r0x005519e6:
  if (0x20 < uVar4) goto LAB_00551a70;
LAB_005519f6:
  if ((int)uVar5 < 4) {
    if (uVar5 == 0) goto LAB_00551a70;
    bVar13 = pbVar9 + -(uVar4 >> 3) < param_3;
    uVar7 = uVar5;
    if (!bVar13) {
      uVar7 = uVar4 >> 3;
    }
    uVar4 = uVar4 + uVar7 * -8;
  }
  else {
    uVar7 = uVar4 >> 3;
    bVar13 = false;
    uVar4 = uVar4 & 7;
  }
  uVar5 = uVar5 - uVar7;
  pbVar9 = param_3 + uVar5;
  uVar7 = *(uint *)(param_3 + uVar5);
  if ((puVar12 + -1 < param_1) || (bVar13)) goto LAB_00551a70;
  uVar8 = (uVar7 << (uVar4 & 0x1f)) >> uVar10;
  iVar3 = iVar11 + uVar8 * 4;
  *param_1 = *(undefined2 *)(iVar11 + uVar8 * 4);
  uVar4 = *(byte *)(iVar3 + 2) + uVar4;
  param_1 = (undefined2 *)((int)param_1 + (uint)*(byte *)(iVar3 + 3));
  goto joined_r0x005519e6;
joined_r0x0055081a:
  if (0x20 < uVar7) goto LAB_00550872;
  if ((int)uVar5 < 4) {
LAB_00550820:
    if (uVar5 == 0) goto LAB_00550872;
    bVar13 = pbVar9 + -(uVar7 >> 3) < param_3;
    uVar4 = uVar5;
    if (!bVar13) {
      uVar4 = uVar7 >> 3;
    }
    uVar8 = uVar7 + uVar4 * -8;
  }
  else {
    uVar8 = uVar7 & 7;
    uVar4 = uVar7 >> 3;
    bVar13 = false;
  }
  uVar5 = uVar5 - uVar4;
  pbVar9 = param_3 + uVar5;
  uVar4 = *(uint *)(param_3 + uVar5);
  uVar7 = uVar8;
  if (((undefined2 *)((int)param_1 + param_2) <= puVar12) || (bVar13)) goto LAB_00550872;
  uVar7 = (uVar4 << (uVar8 & 0x1f)) >> uVar10;
  bVar1 = *(byte *)(iVar11 + uVar7 * 2 + 1);
  *(undefined1 *)puVar12 = *(undefined1 *)(iVar11 + uVar7 * 2);
  uVar7 = uVar8 + bVar1;
  puVar12 = (undefined2 *)((int)puVar12 + 1);
  goto joined_r0x0055081a;
}


// ==== 005526ba  FUN_005526ba  size=76

uint FUN_005526ba(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  
  uVar1 = FUN_00550270(param_1,param_4,param_5,param_6,param_7,param_8);
  if (uVar1 < 0xffffff89) {
    if (param_5 <= uVar1) {
      return 0xffffffb8;
    }
    uVar1 = FUN_005506fa(param_2,param_3,param_4 + uVar1,param_5 - uVar1,param_1);
  }
  return uVar1;
}


// ==== 00552706  FUN_00552706  size=22

/* WARNING: Type propagation algorithm not settling */

uint FUN_00552706(undefined1 *param_1,uint param_2,ushort *param_3,uint param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined1 *puVar13;
  ushort *puVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  int iVar18;
  undefined1 *puVar19;
  byte *pbVar20;
  undefined1 *puVar21;
  uint uVar22;
  undefined1 *puVar23;
  byte *pbVar24;
  uint uVar25;
  byte *pbVar26;
  uint uVar27;
  undefined1 *puVar28;
  byte *pbVar29;
  bool bVar30;
  bool bVar31;
  undefined1 *puStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  int iStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  undefined1 *puStack_28;
  
  if (*(char *)(param_5 + 1) != '\0') {
    uVar9 = FUN_00551abc();
    return uVar9;
  }
  if (param_4 < 10) {
    return 0xffffffec;
  }
  uVar9 = (uint)*param_3;
  uVar22 = (uint)param_3[1];
  uStack_30 = (uint)param_3[2];
  uVar27 = uVar9 + 6 + uVar22 + uStack_30;
  if (param_4 < uVar27) {
    return 0xffffffec;
  }
  if (uVar9 == 0) {
    return 0xffffffb8;
  }
  puVar14 = param_3 + 3;
  uVar25 = (uint)*(ushort *)(param_5 + 2);
  if (uVar9 < 4) {
    uStack_44 = (uint)(byte)*puVar14;
    if (uVar9 == 2) {
LAB_00550936:
      uStack_44 = uStack_44 + (uint)*(byte *)((int)param_3 + 7) * 0x100;
    }
    else if (uVar9 == 3) {
      uStack_44 = uStack_44 | (uint)(byte)param_3[4] << 0x10;
      goto LAB_00550936;
    }
    uVar15 = (uint)*(byte *)((int)puVar14 + (uVar9 - 1));
    if (uVar15 == 0) {
      return 0xffffffec;
    }
    iStack_48 = 6;
    uStack_38 = LZCOUNT(uVar15) + uVar9 * -8 + 9;
  }
  else {
    uVar15 = (uint)*(byte *)((int)puVar14 + (uVar9 - 1));
    if (uVar15 == 0) {
      return 0xffffffff;
    }
    iStack_48 = uVar9 + 2;
    uStack_38 = LZCOUNT(uVar15) - 0x17;
    uStack_44 = *(uint *)((int)param_3 + iStack_48);
  }
  if (uVar22 == 0) {
    return 0xffffffb8;
  }
  pbVar16 = (byte *)((int)param_3 + uVar9 + 6);
  pbVar26 = pbVar16 + uVar22;
  if (uVar22 < 4) {
    uStack_5c = (uint)*pbVar16;
    if (uVar22 == 2) {
LAB_005509a0:
      uStack_5c = uStack_5c + (uint)pbVar16[1] * 0x100;
    }
    else if (uVar22 == 3) {
      uStack_5c = uStack_5c | (uint)pbVar16[2] << 0x10;
      goto LAB_005509a0;
    }
    if (pbVar26[-1] == 0) {
      return 0xffffffec;
    }
    uStack_40 = 0;
    uStack_54 = LZCOUNT((uint)pbVar26[-1]) + uVar22 * -8 + 9;
  }
  else {
    if (pbVar26[-1] == 0) {
      return 0xffffffff;
    }
    uStack_40 = uVar22 - 4;
    uStack_54 = LZCOUNT((uint)pbVar26[-1]) - 0x17;
    uStack_5c = *(uint *)(pbVar16 + uStack_40);
  }
  if (uStack_30 == 0) {
    return 0xffffffb8;
  }
  pbVar20 = pbVar26 + uStack_30;
  if (uStack_30 < 4) {
    uStack_50 = (uint)*pbVar26;
    if (uStack_30 == 2) {
LAB_00550a0e:
      uStack_50 = uStack_50 + (uint)pbVar26[1] * 0x100;
    }
    else if (uStack_30 == 3) {
      uStack_50 = uStack_50 | (uint)pbVar26[2] << 0x10;
      goto LAB_00550a0e;
    }
    if (pbVar20[-1] == 0) {
      return 0xffffffec;
    }
    uStack_2c = LZCOUNT((uint)pbVar20[-1]) + uStack_30 * -8 + 9;
    uStack_30 = 0;
  }
  else {
    if (pbVar20[-1] == 0) {
      return 0xffffffff;
    }
    uStack_30 = uStack_30 - 4;
    uStack_50 = *(uint *)(pbVar26 + uStack_30);
    uStack_2c = LZCOUNT((uint)pbVar20[-1]) - 0x17;
  }
  param_4 = param_4 - uVar27;
  if (param_4 == 0) {
    return 0xffffffb8;
  }
  if (3 < param_4) {
    if (pbVar20[param_4 - 1] == 0) {
      return 0xffffffff;
    }
    if (0xffffff88 < param_4) {
      return param_4;
    }
    uStack_4c = param_4 - 4;
    uStack_34 = LZCOUNT((uint)pbVar20[param_4 - 1]) - 0x17;
    uStack_58 = *(uint *)(pbVar20 + uStack_4c);
    goto LAB_00550aba;
  }
  uStack_58 = (uint)*pbVar20;
  if (param_4 == 2) {
LAB_00550a94:
    uStack_58 = uStack_58 + (uint)pbVar20[1] * 0x100;
  }
  else if (param_4 == 3) {
    uStack_58 = uStack_58 | (uint)pbVar20[2] << 0x10;
    goto LAB_00550a94;
  }
  if (pbVar20[param_4 - 1] == 0) {
    return 0xffffffec;
  }
  uStack_34 = LZCOUNT((uint)pbVar20[param_4 - 1]) + param_4 * -8 + 9;
  uStack_4c = 0;
LAB_00550aba:
  uVar9 = param_2 + 3;
  param_5 = param_5 + 4;
  puVar28 = param_1 + (uVar9 >> 2);
  puVar21 = param_1 + param_2;
  puVar23 = puVar28 + (uVar9 >> 2);
  puVar13 = puVar21 + -3;
  puVar11 = puVar23 + (uVar9 >> 2);
  puVar10 = puVar23;
  puVar19 = puVar28;
  puStack_60 = puVar11;
  puStack_28 = param_1;
  if (puVar11 < puVar13) {
    uVar9 = uVar9 >> 2;
    iVar7 = uVar9 * 3;
    bVar5 = 1;
    uVar27 = -uVar25 & 0x1f;
    uVar22 = uStack_40;
    iVar18 = iStack_48;
    do {
      uVar15 = (uStack_44 << (uStack_38 & 0x1f)) >> uVar27;
      bVar1 = *(byte *)(param_5 + uVar15 * 2 + 1);
      *param_1 = *(undefined1 *)(param_5 + uVar15 * 2);
      uStack_38 = uStack_38 + bVar1;
      uVar15 = (uStack_5c << (uStack_54 & 0x1f)) >> uVar27;
      bVar1 = *(byte *)(param_5 + uVar15 * 2 + 1);
      param_1[uVar9] = *(undefined1 *)(param_5 + uVar15 * 2);
      uVar15 = (uStack_50 << (uStack_2c & 0x1f)) >> uVar27;
      bVar2 = *(byte *)(param_5 + uVar15 * 2 + 1);
      param_1[uVar9 * 2] = *(undefined1 *)(param_5 + uVar15 * 2);
      uVar15 = (uStack_58 << (uStack_34 & 0x1f)) >> uVar27;
      bVar3 = *(byte *)(param_5 + uVar15 * 2 + 1);
      param_1[iVar7] = *(undefined1 *)(param_5 + uVar15 * 2);
      uVar15 = (uStack_44 << (uStack_38 & 0x1f)) >> uVar27;
      bVar4 = *(byte *)(param_5 + uVar15 * 2 + 1);
      param_1[1] = *(undefined1 *)(param_5 + uVar15 * 2);
      uStack_54 = uStack_54 + bVar1;
      uVar15 = (uStack_5c << (uStack_54 & 0x1f)) >> uVar27;
      bVar1 = *(byte *)(param_5 + uVar15 * 2 + 1);
      param_1[uVar9 + 1] = *(undefined1 *)(param_5 + uVar15 * 2);
      uStack_2c = uStack_2c + bVar2;
      uVar15 = (uStack_50 << (uStack_2c & 0x1f)) >> uVar27;
      bVar6 = *(byte *)(param_5 + uVar15 * 2 + 1);
      param_1[uVar9 * 2 + 1] = *(undefined1 *)(param_5 + uVar15 * 2);
      uStack_34 = uStack_34 + bVar3;
      uVar15 = (uStack_58 << (uStack_34 & 0x1f)) >> uVar27;
      bVar2 = *(byte *)(param_5 + uVar15 * 2 + 1);
      param_1[iVar7 + 1] = *(undefined1 *)(param_5 + uVar15 * 2);
      uStack_38 = uStack_38 + bVar4;
      iStack_48 = iVar18;
      if (9 < iVar18) {
        iStack_48 = iVar18 - (uStack_38 >> 3);
        uStack_38 = uStack_38 & 7;
        uStack_44 = *(uint *)((int)param_3 + iStack_48);
      }
      uStack_54 = uStack_54 + bVar1;
      uStack_40 = uVar22;
      if (3 < (int)uVar22) {
        uStack_40 = uVar22 - (uStack_54 >> 3);
        uStack_5c = *(uint *)(pbVar16 + uStack_40);
        uStack_54 = uStack_54 & 7;
      }
      uStack_2c = uStack_2c + bVar6;
      uVar15 = uStack_30;
      if (3 < (int)uStack_30) {
        uVar15 = uStack_30 - (uStack_2c >> 3);
        uStack_50 = *(uint *)(pbVar26 + uVar15);
        uStack_2c = uStack_2c & 7;
      }
      uStack_34 = uStack_34 + bVar2;
      uVar12 = uStack_4c;
      if (3 < (int)uStack_4c) {
        uVar12 = uStack_4c - (uStack_34 >> 3);
        uStack_34 = uStack_34 & 7;
        uStack_58 = *(uint *)(pbVar20 + uVar12);
      }
      puVar10 = param_1 + iVar7 + 2;
      param_1 = param_1 + 2;
      bVar5 = ((9 < iVar18 && 3 < (int)uVar22) && 3 < (int)uStack_30) & 3 < (int)uStack_4c & bVar5;
      uVar22 = uStack_40;
      iVar18 = iStack_48;
      uStack_4c = uVar12;
      uStack_30 = uVar15;
    } while ((bool)(bVar5 & puVar10 < puVar13));
    puVar10 = param_1 + uVar9 * 2;
    puVar19 = param_1 + uVar9;
    puStack_60 = param_1 + iVar7;
    puStack_28 = param_1;
  }
  if (puVar10 <= puVar11) {
    bVar31 = puVar23 <= puVar19;
    bVar30 = puVar19 == puVar23;
    if (!bVar31 || bVar30) {
      bVar31 = puVar28 <= puStack_28;
      bVar30 = puStack_28 == puVar28;
    }
    if (!bVar31 || bVar30) {
      if (uStack_38 < 0x21) {
        uVar9 = -uVar25 & 0x1f;
        do {
          if (iStack_48 < 10) {
            if (iStack_48 == 6) {
              iStack_48 = 6;
              goto LAB_00550e44;
            }
            uVar22 = uStack_38 >> 3;
            bVar30 = (int)(iStack_48 - (uStack_38 >> 3)) < 6;
            if (bVar30) {
              uVar22 = iStack_48 - 6;
            }
            uStack_38 = uStack_38 + uVar22 * -8;
          }
          else {
            bVar30 = false;
            uVar22 = uStack_38 >> 3;
            uStack_38 = uStack_38 & 7;
          }
          iStack_48 = iStack_48 - uVar22;
          uStack_44 = *(uint *)((int)param_3 + iStack_48);
          if ((puVar28 + -3 <= puStack_28) || (bVar30)) {
            if (uStack_38 < 0x21) goto LAB_00550e44;
            break;
          }
          uVar22 = (uStack_44 << (uStack_38 & 0x1f)) >> uVar9;
          bVar5 = *(byte *)(param_5 + uVar22 * 2 + 1);
          *puStack_28 = *(undefined1 *)(param_5 + uVar22 * 2);
          uStack_38 = bVar5 + uStack_38;
          uVar22 = (uStack_44 << (uStack_38 & 0x1f)) >> uVar9;
          bVar5 = *(byte *)(param_5 + uVar22 * 2 + 1);
          puStack_28[1] = *(undefined1 *)(param_5 + uVar22 * 2);
          puStack_28 = puStack_28 + 2;
          uStack_38 = bVar5 + uStack_38;
        } while (uStack_38 < 0x21);
      }
      else {
        uVar9 = -uVar25 & 0x1f;
      }
joined_r0x00550ec6:
      if (puStack_28 < puVar28) {
        do {
          uVar22 = (uStack_44 << (uStack_38 & 0x1f)) >> uVar9;
          bVar5 = *(byte *)(param_5 + uVar22 * 2 + 1);
          puVar8 = puStack_28 + 1;
          *puStack_28 = *(undefined1 *)(param_5 + uVar22 * 2);
          uStack_38 = uStack_38 + bVar5;
          puStack_28 = puVar8;
        } while (puVar28 != puVar8);
      }
      if (uStack_54 < 0x21) {
        uVar9 = -uVar25 & 0x1f;
        do {
          if ((int)uStack_40 < 4) {
            if (uStack_40 == 0) {
              uStack_40 = 0;
              puVar28 = puVar19;
              pbVar24 = pbVar16;
              goto LAB_00550fd6;
            }
            bVar30 = pbVar16 + (uStack_40 - (uStack_54 >> 3)) < pbVar16;
            uVar22 = uStack_40;
            if (!bVar30) {
              uVar22 = uStack_54 >> 3;
            }
            uVar27 = uStack_54 + uVar22 * -8;
          }
          else {
            uVar27 = uStack_54 & 7;
            uVar22 = uStack_54 >> 3;
            bVar30 = false;
          }
          uStack_40 = uStack_40 - uVar22;
          uStack_5c = *(uint *)(pbVar16 + uStack_40);
          if ((puVar23 + -3 <= puVar19) || (bVar30)) {
            pbVar24 = pbVar16 + uStack_40;
            goto LAB_00551038;
          }
          uVar22 = (uStack_5c << (uVar27 & 0x1f)) >> uVar9;
          bVar5 = *(byte *)(param_5 + uVar22 * 2 + 1);
          *puVar19 = *(undefined1 *)(param_5 + uVar22 * 2);
          uVar27 = bVar5 + uVar27;
          uVar22 = (uStack_5c << (uVar27 & 0x1f)) >> uVar9;
          bVar5 = *(byte *)(param_5 + uVar22 * 2 + 1);
          puVar19[1] = *(undefined1 *)(param_5 + uVar22 * 2);
          puVar19 = puVar19 + 2;
          uStack_54 = uVar27 + bVar5;
        } while (uStack_54 < 0x21);
      }
      else {
        uVar9 = -uVar25 & 0x1f;
      }
      pbVar24 = pbVar16 + uStack_40;
      puVar28 = puVar19;
joined_r0x005513c0:
      if (puVar28 < puVar23) {
        do {
          uVar22 = (uStack_5c << (uStack_54 & 0x1f)) >> uVar9;
          bVar5 = *(byte *)(param_5 + uVar22 * 2 + 1);
          puVar19 = puVar28 + 1;
          *puVar28 = *(undefined1 *)(param_5 + uVar22 * 2);
          uStack_54 = uStack_54 + bVar5;
          puVar28 = puVar19;
        } while (puVar23 != puVar19);
      }
      if (uStack_2c < 0x21) {
        uVar9 = -uVar25 & 0x1f;
        do {
          if ((int)uStack_30 < 4) {
            if (uStack_30 == 0) {
              uStack_30 = 0;
              pbVar29 = pbVar26;
              goto LAB_005512c4;
            }
            bVar30 = pbVar26 + (uStack_30 - (uStack_2c >> 3)) < pbVar26;
            uVar22 = uStack_30;
            if (!bVar30) {
              uVar22 = uStack_2c >> 3;
            }
            uVar27 = uStack_2c + uVar22 * -8;
          }
          else {
            bVar30 = false;
            uVar27 = uStack_2c & 7;
            uVar22 = uStack_2c >> 3;
          }
          uStack_30 = uStack_30 - uVar22;
          uStack_50 = *(uint *)(pbVar26 + uStack_30);
          if ((puVar11 + -3 <= puVar10) || (bVar30)) {
            pbVar29 = pbVar26 + uStack_30;
            uStack_2c = uVar27;
            goto joined_r0x00551298;
          }
          uVar22 = (uStack_50 << (uVar27 & 0x1f)) >> uVar9;
          bVar5 = *(byte *)(param_5 + uVar22 * 2 + 1);
          *puVar10 = *(undefined1 *)(param_5 + uVar22 * 2);
          uVar27 = bVar5 + uVar27;
          uVar22 = (uStack_50 << (uVar27 & 0x1f)) >> uVar9;
          bVar5 = *(byte *)(param_5 + uVar22 * 2 + 1);
          puVar10[1] = *(undefined1 *)(param_5 + uVar22 * 2);
          puVar10 = puVar10 + 2;
          uStack_2c = uVar27 + bVar5;
        } while (uStack_2c < 0x21);
      }
      else {
        uVar9 = -uVar25 & 0x1f;
      }
      pbVar29 = pbVar26 + uStack_30;
joined_r0x005513d2:
      if (puVar10 < puVar11) {
        do {
          uVar22 = (uStack_50 << (uStack_2c & 0x1f)) >> uVar9;
          bVar5 = *(byte *)(param_5 + uVar22 * 2 + 1);
          puVar19 = puVar10 + 1;
          *puVar10 = *(undefined1 *)(param_5 + uVar22 * 2);
          uStack_2c = uStack_2c + bVar5;
          puVar10 = puVar19;
        } while (puVar11 != puVar19);
      }
      uVar9 = -uVar25 & 0x1f;
      while (uStack_34 < 0x21) {
        if ((int)uStack_4c < 4) {
          if (uStack_4c == 0) {
            uStack_4c = 0;
            pbVar17 = pbVar20;
            goto LAB_00551352;
          }
          bVar30 = pbVar20 + (uStack_4c - (uStack_34 >> 3)) < pbVar20;
          uVar22 = uStack_4c;
          if (!bVar30) {
            uVar22 = uStack_34 >> 3;
          }
          uVar27 = uStack_34 + uVar22 * -8;
        }
        else {
          uVar27 = uStack_34 & 7;
          uVar22 = uStack_34 >> 3;
          bVar30 = false;
        }
        uStack_4c = uStack_4c - uVar22;
        uStack_58 = *(uint *)(pbVar20 + uStack_4c);
        if ((puVar13 <= puStack_60) || (bVar30)) {
          pbVar17 = pbVar20 + uStack_4c;
          uStack_34 = uVar27;
          goto joined_r0x005512ae;
        }
        uVar22 = (uStack_58 << (uVar27 & 0x1f)) >> uVar9;
        bVar5 = *(byte *)(param_5 + uVar22 * 2 + 1);
        *puStack_60 = *(undefined1 *)(param_5 + uVar22 * 2);
        uVar27 = bVar5 + uVar27;
        uVar22 = (uStack_58 << (uVar27 & 0x1f)) >> uVar9;
        bVar5 = *(byte *)(param_5 + uVar22 * 2 + 1);
        puStack_60[1] = *(undefined1 *)(param_5 + uVar22 * 2);
        puStack_60 = puStack_60 + 2;
        uStack_34 = uVar27 + bVar5;
      }
      pbVar17 = pbVar20 + uStack_4c;
joined_r0x005513dc:
      if (puStack_60 < puVar21) {
        do {
          uVar22 = (uStack_58 << (uStack_34 & 0x1f)) >> uVar9;
          bVar5 = *(byte *)(param_5 + uVar22 * 2 + 1);
          puVar10 = puStack_60 + 1;
          *puStack_60 = *(undefined1 *)(param_5 + uVar22 * 2);
          uStack_34 = uStack_34 + bVar5;
          puStack_60 = puVar10;
        } while (puVar21 != puVar10);
      }
      uVar9 = 0xffffffec;
      if (pbVar20 != pbVar17 || uStack_34 != 0x20) {
        param_2 = uVar9;
      }
      if (pbVar29 != pbVar26 || uStack_2c != 0x20) {
        param_2 = uVar9;
      }
      if (pbVar16 != pbVar24 || uStack_54 != 0x20) {
        param_2 = uVar9;
      }
      if (iStack_48 != 6 || uStack_38 != 0x20) {
        param_2 = uVar9;
      }
      return param_2;
    }
  }
  return 0xffffffec;
LAB_00550e44:
  if (iStack_48 < 10) {
    if (iStack_48 == 6) {
      iStack_48 = 6;
      goto joined_r0x00550ec6;
    }
    uVar22 = uStack_38 >> 3;
    bVar30 = (int)(iStack_48 - (uStack_38 >> 3)) < 6;
    if (bVar30) {
      uVar22 = iStack_48 - 6;
    }
    uStack_38 = uStack_38 + uVar22 * -8;
  }
  else {
    uVar22 = uStack_38 >> 3;
    bVar30 = false;
    uStack_38 = uStack_38 & 7;
  }
  iStack_48 = iStack_48 - uVar22;
  uStack_44 = *(uint *)((int)param_3 + iStack_48);
  if ((puVar28 <= puStack_28) || (bVar30)) goto joined_r0x00550ec6;
  uVar22 = (uStack_44 << (uStack_38 & 0x1f)) >> uVar9;
  bVar5 = *(byte *)(param_5 + uVar22 * 2 + 1);
  puVar8 = puStack_28 + 1;
  *puStack_28 = *(undefined1 *)(param_5 + uVar22 * 2);
  uStack_38 = uStack_38 + bVar5;
  puStack_28 = puVar8;
  if (0x20 < uStack_38) goto joined_r0x00550ec6;
  goto LAB_00550e44;
LAB_00551038:
  uStack_54 = uVar27;
  puVar28 = puVar19;
  if (0x20 < uVar27) goto joined_r0x005513c0;
LAB_00550fd6:
  if ((int)uStack_40 < 4) {
    if (uStack_40 == 0) goto joined_r0x005513c0;
    bVar30 = pbVar24 + -(uStack_54 >> 3) < pbVar16;
    uVar22 = uStack_40;
    if (!bVar30) {
      uVar22 = uStack_54 >> 3;
    }
    uVar27 = uStack_54 + uVar22 * -8;
  }
  else {
    uVar27 = uStack_54 & 7;
    uVar22 = uStack_54 >> 3;
    bVar30 = false;
  }
  uStack_40 = uStack_40 - uVar22;
  pbVar24 = pbVar16 + uStack_40;
  uStack_5c = *(uint *)(pbVar16 + uStack_40);
  uStack_54 = uVar27;
  if ((puVar23 <= puVar28) || (bVar30)) goto joined_r0x005513c0;
  uVar22 = (uStack_5c << (uVar27 & 0x1f)) >> uVar9;
  bVar5 = *(byte *)(param_5 + uVar22 * 2 + 1);
  puVar19 = puVar28 + 1;
  *puVar28 = *(undefined1 *)(param_5 + uVar22 * 2);
  uVar27 = uVar27 + bVar5;
  goto LAB_00551038;
joined_r0x00551298:
  if (0x20 < uStack_2c) goto joined_r0x005513d2;
LAB_005512c4:
  if ((int)uStack_30 < 4) {
    if (uStack_30 == 0) goto joined_r0x005513d2;
    bVar30 = pbVar29 + -(uStack_2c >> 3) < pbVar26;
    uVar22 = uStack_30;
    if (!bVar30) {
      uVar22 = uStack_2c >> 3;
    }
    uStack_2c = uStack_2c + uVar22 * -8;
  }
  else {
    uVar22 = uStack_2c >> 3;
    bVar30 = false;
    uStack_2c = uStack_2c & 7;
  }
  uStack_30 = uStack_30 - uVar22;
  pbVar29 = pbVar26 + uStack_30;
  uStack_50 = *(uint *)(pbVar26 + uStack_30);
  if ((puVar11 <= puVar10) || (bVar30)) goto joined_r0x005513d2;
  uVar22 = (uStack_50 << (uStack_2c & 0x1f)) >> uVar9;
  bVar5 = *(byte *)(param_5 + uVar22 * 2 + 1);
  *puVar10 = *(undefined1 *)(param_5 + uVar22 * 2);
  uStack_2c = uStack_2c + bVar5;
  puVar10 = puVar10 + 1;
  goto joined_r0x00551298;
joined_r0x005512ae:
  if (0x20 < uStack_34) goto joined_r0x005513dc;
LAB_00551352:
  if ((int)uStack_4c < 4) {
    if (uStack_4c == 0) goto joined_r0x005513dc;
    bVar30 = pbVar17 + -(uStack_34 >> 3) < pbVar20;
    uVar22 = uStack_4c;
    if (!bVar30) {
      uVar22 = uStack_34 >> 3;
    }
    uVar27 = uStack_34 + uVar22 * -8;
  }
  else {
    bVar30 = false;
    uVar27 = uStack_34 & 7;
    uVar22 = uStack_34 >> 3;
  }
  uStack_4c = uStack_4c - uVar22;
  uStack_58 = *(uint *)(pbVar20 + uStack_4c);
  pbVar17 = pbVar20 + uStack_4c;
  uStack_34 = uVar27;
  if ((puVar21 <= puStack_60) || (bVar30)) goto joined_r0x005513dc;
  uVar22 = (uStack_58 << (uVar27 & 0x1f)) >> uVar9;
  bVar5 = *(byte *)(param_5 + uVar22 * 2 + 1);
  *puStack_60 = *(undefined1 *)(param_5 + uVar22 * 2);
  uStack_34 = bVar5 + uVar27;
  puStack_60 = puStack_60 + 1;
  goto joined_r0x005512ae;
}


// ==== 0055271c  FUN_0055271c  size=220

uint FUN_0055271c(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (param_3 == 0) {
    return 0xffffffba;
  }
  if (param_5 != 0) {
    if (param_5 < param_3) {
      iVar2 = FUN_00579998(param_5 << 4,param_3);
    }
    else {
      iVar2 = 0xf;
    }
    iVar1 = iVar2 * 0x18;
    uVar3 = *(int *)(&DAT_0018e498 + iVar1) * (param_3 >> 8) + *(int *)(&DAT_0018e494 + iVar1);
    if (uVar3 + (uVar3 >> 3) <
        *(int *)(&DAT_0018e490 + iVar1) * (param_3 >> 8) + *(int *)(&DAT_0018e48c + iVar2 * 0x18)) {
      uVar3 = FUN_005513e4(param_1,param_4,param_5,param_6,param_7);
      if (uVar3 < 0xffffff89) {
        if (param_5 <= uVar3) {
          return 0xffffffb8;
        }
        uVar3 = FUN_00551abc(param_2,param_3,param_4 + uVar3,param_5 - uVar3,param_1);
        return uVar3;
      }
    }
    else {
      uVar3 = FUN_00550270(param_1,param_4,param_5,param_6,param_7,param_8);
      if (uVar3 < 0xffffff89) {
        if (param_5 <= uVar3) {
          return 0xffffffb8;
        }
        uVar3 = FUN_005508b8(param_2,param_3,param_4 + uVar3,param_5 - uVar3,param_1);
      }
    }
    return uVar3;
  }
  return 0xffffffec;
}


// ==== 005527fc  FUN_005527fc  size=144

void FUN_005527fc(int *param_1,int param_2)

{
  int iVar1;
  
  param_1[0x1d66] = *(int *)(param_2 + 0x6aa8);
  param_1[0x1d2c] = *(int *)(param_2 + 4);
  param_1[0x1d2d] = *(int *)(param_2 + 4);
  iVar1 = *(int *)(param_2 + 4) + *(int *)(param_2 + 8);
  param_1[0x1d2b] = iVar1;
  param_1[0x1d2e] = iVar1;
  if (*(int *)(param_2 + 0x6aac) != 0) {
    param_1[0x1d40] = 1;
    param_1[0x1d41] = 1;
    *param_1 = param_2 + 0xc;
    param_1[1] = param_2 + 0x181c;
    param_1[2] = param_2 + 0x1014;
    param_1[3] = param_2 + 0x2824;
    param_1[0x1a0b] = *(int *)(param_2 + 0x6828);
    param_1[0x1a0c] = *(int *)(param_2 + 0x682c);
    param_1[0x1a0d] = *(int *)(param_2 + 0x6830);
    return;
  }
  param_1[0x1d40] = 0;
  param_1[0x1d41] = 0;
  return;
}


// ==== 0055288c  FUN_0055288c  size=52

undefined4 FUN_0055288c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = param_1[0x1aac];
    uVar2 = param_1[0x1aad];
    uVar3 = param_1[0x1aae];
    FUN_0054d5e2(*param_1,uVar1,uVar2,uVar3);
    FUN_0054d5e2(param_1,uVar1,uVar2,uVar3);
  }
  return 0;
}


// ==== 005528c0  FUN_005528c0  size=44

int FUN_005528c0(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  if ((7 < *(uint *)(param_1 + 8)) && (**(int **)(param_1 + 4) == -0x13cf5bc9)) {
    return (*(int **)(param_1 + 4))[1];
  }
  return 0;
}


// ==== 005528d2  FUN_005528d2  size=56

uint FUN_005528d2(uint3 *param_1,uint param_2,uint *param_3)

{
  uint3 uVar1;
  uint3 uVar2;
  uint uVar3;
  
  if (param_2 < 3) {
    return 0xffffffb8;
  }
  uVar2 = *param_1;
  uVar1 = *param_1;
  uVar3 = ((ushort)uVar2 & 7) >> 1;
  *param_3 = uVar3;
  param_3[1] = (ushort)uVar2 & 1;
  param_3[2] = (uint)(uVar1 >> 3);
  if (uVar3 != 1) {
    if (uVar3 != 3) {
      return (uint)(uVar1 >> 3);
    }
    return 0xffffffec;
  }
  return 1;
}


// ==== 0055290c  FUN_0055290c  size=592

uint FUN_0055290c(int param_1,uint *param_2,uint param_3)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  void *__dest;
  uint uVar6;
  size_t __n;
  uint uVar7;
  uint uVar8;
  uint unaff_r9;
  int iVar9;
  bool bVar10;
  bool bVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  if (param_3 < 3) {
    return 0xffffffec;
  }
  bVar1 = (byte)*param_2;
  uVar3 = (uint)bVar1;
  uVar6 = uVar3 & 3;
  switch(uVar6) {
  case 0:
    uVar3 = (uVar3 & 0xf) >> 2;
    if (uVar3 == 1) {
      __n = (size_t)(ushort)((ushort)*param_2 >> 4);
      iVar9 = 2;
      unaff_r9 = __n + 2;
      uVar3 = __n + 0x22;
    }
    else if (uVar3 == 3) {
      __n = (size_t)(uint3)((uint3)*param_2 >> 4);
      iVar9 = 3;
      unaff_r9 = __n + 3;
      uVar3 = __n + 0x23;
    }
    else {
      __n = (size_t)(bVar1 >> 3);
      iVar9 = 1;
      unaff_r9 = __n + 1;
      uVar3 = __n + 0x21;
    }
    if (uVar3 <= param_3) {
      *(size_t *)(param_1 + 0x7580) = __n;
      *(byte **)(param_1 + 0x7570) = (byte *)(iVar9 + (int)param_2);
      return unaff_r9;
    }
    if (param_3 < unaff_r9) {
      return 0xffffffec;
    }
    __dest = (void *)(param_1 + 0x75f8);
    memcpy(__dest,(byte *)((int)param_2 + iVar9),__n);
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar4 = (undefined4 *)((int)__dest + __n);
    *(size_t *)(param_1 + 0x7580) = __n;
    *(void **)(param_1 + 0x7570) = __dest;
    goto LAB_00552b50;
  case 1:
    uVar3 = (uVar3 & 0xf) >> 2;
    if (uVar3 == 1) {
      iVar9 = 2;
      uVar3 = (uint)(ushort)((ushort)*param_2 >> 4);
    }
    else if (uVar3 == 3) {
      if (param_3 < 4) {
        return 0xffffffec;
      }
      if (0x20000f < (uint3)*param_2) {
        return 0xffffffec;
      }
      uVar3 = (uint)(uint3)((uint3)*param_2 >> 4);
      iVar9 = 3;
    }
    else {
      uVar3 = (uint)(bVar1 >> 3);
      iVar9 = 1;
    }
    FUN_0057a3e8(param_1 + 0x75f8,uVar3 + 0x20,*(byte *)((int)param_2 + iVar9));
    *(uint *)(param_1 + 0x7580) = uVar3;
    *(int *)(param_1 + 0x7570) = param_1 + 0x75f8;
    return iVar9 + 1;
  case 3:
    if (*(int *)(param_1 + 0x7500) == 0) {
      return 0xffffffe2;
    }
  }
  if (param_3 < 5) {
    return 0xffffffec;
  }
  uVar7 = *param_2;
  uVar3 = (uVar3 & 0xf) >> 2;
  if (uVar3 == 2) {
    uVar5 = uVar7 >> 0x12;
    uVar8 = uVar7 & 0x3ffff;
    iVar9 = 4;
LAB_00552a56:
    bVar2 = false;
  }
  else {
    if (uVar3 == 3) {
      uVar8 = uVar7 & 0x3fffff;
      iVar9 = 5;
      uVar5 = (uint)(byte)param_2[1] << 10 | uVar7 >> 0x16;
      goto LAB_00552a56;
    }
    uVar5 = (uVar7 & 0xffffff) >> 0xe;
    uVar8 = uVar7 & 0x3fff;
    iVar9 = 3;
    bVar2 = uVar3 == 0;
  }
  uVar8 = uVar8 >> 4;
  bVar11 = 0x1ffff < uVar8;
  bVar10 = uVar8 == 0x20000;
  if (uVar8 < 0x20001) {
    unaff_r9 = iVar9 + uVar5;
    bVar11 = param_3 <= unaff_r9;
    bVar10 = unaff_r9 == param_3;
  }
  if (bVar11 && !bVar10) {
    return 0xffffffec;
  }
  if ((0x300 < uVar8) && (*(int *)(param_1 + 0x759c) != 0)) {
    uVar3 = 0;
    do {
      HintPreloadData(*(int *)(param_1 + 0xc) + uVar3);
      bVar10 = uVar3 < 0x3fc4;
      uVar3 = uVar3 + 0x40;
    } while (bVar10);
  }
  if (uVar6 == 3) {
    if (bVar2) {
      uVar3 = FUN_005526a4(param_1 + 0x75f8,uVar8,(byte *)((int)param_2 + iVar9),uVar5,
                           *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x758c));
    }
    else {
      uVar3 = FUN_00552706(param_1 + 0x75f8,uVar8,(byte *)((int)param_2 + iVar9),uVar5,
                           *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x758c));
    }
  }
  else if (bVar2) {
    uVar3 = FUN_005526ba(param_1 + 0x2828,param_1 + 0x75f8,uVar8,(byte *)(iVar9 + (int)param_2),
                         uVar5,param_1 + 0x6aac,0xa00,*(undefined4 *)(param_1 + 0x758c));
  }
  else {
    uVar3 = FUN_0055271c(param_1 + 0x2828,param_1 + 0x75f8,uVar8,(byte *)(iVar9 + (int)param_2),
                         uVar5,param_1 + 0x6aac,0xa00,*(undefined4 *)(param_1 + 0x758c));
  }
  if (0xffffff88 < uVar3) {
    return 0xffffffec;
  }
  *(int *)(param_1 + 0x7570) = param_1 + 0x75f8;
  *(uint *)(param_1 + 0x7580) = uVar8;
  *(int *)(param_1 + 0x7500) = 1;
  if (uVar6 == 2) {
    *(int *)(param_1 + 0xc) = param_1 + 0x2828;
  }
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar4 = (undefined4 *)(param_1 + uVar8 + 0x75f8);
LAB_00552b50:
  *puVar4 = 0;
  puVar4[1] = uVar12;
  puVar4[2] = uVar13;
  puVar4[3] = uVar14;
  puVar4[4] = 0;
  puVar4[5] = uVar12;
  puVar4[6] = uVar13;
  puVar4[7] = uVar14;
  return unaff_r9;
}


// ==== 00552b60  FUN_00552b60  size=532

void FUN_00552b60(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
                 int param_7)

{
  ushort uVar1;
  sbyte sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  ulonglong *puVar8;
  uint uVar9;
  int iVar10;
  short sVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  ulonglong in_d16;
  
  uVar17 = 1 << (param_6 & 0xff);
  uVar9 = uVar17 - 1;
  if (param_3 == -1) {
    *param_1 = 1;
    param_1[1] = param_6;
    iVar3 = (uVar17 >> 3) + (uVar17 >> 1);
  }
  else {
    uVar6 = 1;
    iVar3 = 0;
    uVar16 = uVar9;
    do {
      sVar11 = *(short *)(param_2 + iVar3 * 2);
      if (sVar11 == -1) {
        sVar11 = 1;
        param_1[uVar16 * 2 + 3] = iVar3;
        uVar16 = uVar16 - 1;
      }
      else if ((0x10000 << (param_6 - 1 & 0xff)) >> 0x10 <= (int)sVar11) {
        uVar6 = 0;
      }
      *(short *)(param_7 + iVar3 * 2) = sVar11;
      iVar3 = iVar3 + 1;
    } while (param_3 + 1 != iVar3);
    *param_1 = uVar6;
    param_1[1] = param_6;
    if (uVar16 != uVar9) {
      uVar4 = 0;
      iVar3 = 0;
      do {
        iVar14 = (int)*(short *)(param_2 + iVar3 * 2);
        if (0 < iVar14) {
          iVar15 = 0;
          do {
            param_1[uVar4 * 2 + 3] = iVar3;
            do {
              uVar4 = (uVar17 >> 3) + (uVar17 >> 1) + 3 + uVar4 & uVar9;
            } while (uVar16 < uVar4);
            iVar15 = iVar15 + 1;
          } while (iVar15 != iVar14);
        }
        bVar18 = iVar3 != param_3;
        iVar3 = iVar3 + 1;
      } while (bVar18);
      goto LAB_00552d24;
    }
    iVar15 = 0;
    uVar16 = 0;
    iVar14 = 0;
    iVar3 = 0;
    do {
      iVar13 = param_7 + 0x6a + iVar15;
      iVar10 = (int)*(short *)(param_2 + iVar3 * 2);
      *(uint *)(param_7 + 0x6a + iVar15) = uVar16;
      *(int *)(iVar13 + 4) = iVar14;
      if (8 < iVar10) {
        if (iVar10 - 9U >> 3 == 0) {
          uVar4 = 8;
        }
        else {
          uVar7 = (iVar10 - 9U >> 3) + 1;
          in_d16 = in_d16 & 0xffff0000ffff0000 | (ulonglong)uVar16 & 0xffff;
          puVar8 = (ulonglong *)(param_7 + 0x72 + iVar15);
          uVar4 = uVar7 * 8 | 8;
          uVar12 = uVar7 & 0xfffffffe;
          do {
            *puVar8 = in_d16;
            puVar8[1] = in_d16;
            puVar8 = puVar8 + 2;
            uVar12 = uVar12 - 2;
          } while (uVar12 != 0);
          if (uVar7 == (uVar7 & 0xfffffffe)) goto LAB_00552c08;
        }
        do {
          iVar5 = iVar13 + uVar4;
          *(uint *)(iVar13 + uVar4) = uVar16;
          uVar4 = uVar4 + 8;
          *(int *)(iVar5 + 4) = iVar14;
        } while ((int)uVar4 < iVar10);
      }
LAB_00552c08:
      bVar18 = 0xfefefefe < uVar16;
      uVar16 = uVar16 + 0x1010101;
      iVar14 = iVar14 + 0x1010101 + (uint)bVar18;
      iVar15 = iVar15 + iVar10;
      bVar18 = iVar3 != param_3;
      iVar3 = iVar3 + 1;
    } while (bVar18);
    iVar3 = (uVar17 >> 3) + (uVar17 >> 1);
  }
  uVar4 = 0;
  uVar16 = 0;
  do {
    iVar14 = param_7 + uVar4;
    uVar4 = uVar4 + 2;
    param_1[(uVar16 & uVar9) * 2 + 3] = (uint)*(byte *)(iVar14 + 0x6a);
    uVar12 = uVar16 + iVar3 + 3;
    uVar16 = uVar16 + (iVar3 + 3) * 2 & uVar9;
    param_1[(uVar12 & uVar9) * 2 + 3] = (uint)*(byte *)(iVar14 + 0x6b);
  } while (uVar4 < uVar17);
LAB_00552d24:
  uVar9 = 0;
  do {
    uVar16 = uVar9 + 1;
    iVar3 = param_1[uVar9 * 2 + 3];
    uVar1 = *(ushort *)(param_7 + iVar3 * 2);
    *(ushort *)(param_7 + iVar3 * 2) = uVar1 + 1;
    sVar2 = ((byte)LZCOUNT((uint)uVar1) ^ 0xe0) + (char)param_6 + '\x01';
    *(sbyte *)((int)param_1 + uVar9 * 8 + 0xb) = sVar2;
    *(ushort *)(param_1 + uVar9 * 2 + 2) = (uVar1 << sVar2) - (short)uVar17;
    *(char *)((int)param_1 + uVar9 * 8 + 10) = (char)*(undefined4 *)(param_5 + iVar3 * 4);
    param_1[uVar9 * 2 + 3] = *(undefined4 *)(param_4 + iVar3 * 4);
    uVar9 = uVar16;
  } while (uVar16 < uVar17);
  return;
}


// ==== 00552d74  FUN_00552d74  size=406

byte * FUN_00552d74(int param_1,uint *param_2,byte *param_3,int param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  
  if (param_4 == 0) {
    return (byte *)0xffffffb8;
  }
  pbVar2 = param_3 + 1;
  bVar1 = *param_3;
  uVar5 = (uint)bVar1;
  if (uVar5 == 0) {
    *param_2 = 0;
    pbVar2 = (byte *)0x1;
    if (param_4 != 1) {
      pbVar2 = (byte *)0xffffffb8;
    }
    return pbVar2;
  }
  if ((char)bVar1 < '\0') {
    if (uVar5 == 0xff) {
      if (param_4 < 3) {
        return (byte *)0xffffffb8;
      }
      pbVar2 = param_3 + 3;
      uVar5 = *(ushort *)(param_3 + 1) + 0x7f00;
    }
    else {
      if (param_4 < 2) {
        return (byte *)0xffffffb8;
      }
      uVar5 = CONCAT11(bVar1,param_3[1]) - 0x8000;
      pbVar2 = param_3 + 2;
    }
  }
  pbVar7 = param_3 + param_4;
  pbVar6 = pbVar2 + 1;
  *param_2 = uVar5;
  if (pbVar7 < pbVar6) {
    return (byte *)0xffffffb8;
  }
  puVar8 = (undefined4 *)(param_1 + 0x7504);
  bVar1 = *pbVar2;
  iVar4 = param_1 + 0x6aac;
  uVar3 = FUN_00552f30(param_1 + 0x10,param_1,bVar1 >> 6,0x23,9,pbVar6,(int)pbVar7 - (int)pbVar6,
                       &DAT_0018e60c,&DAT_0018e69c,&DAT_0018e72c,*puVar8,
                       *(undefined4 *)(param_1 + 0x759c),uVar5,iVar4,
                       *(undefined4 *)(param_1 + 0x758c));
  if (uVar3 < 0xffffff89) {
    pbVar6 = pbVar6 + uVar3;
    uVar3 = FUN_00552f30(param_1 + 0x1018,param_1 + 8,(bVar1 & 0x3f) >> 4,0x1f,8,pbVar6,
                         (int)pbVar7 - (int)pbVar6,&DAT_0018e934,&DAT_0018e9b4,&DAT_0018ea34,*puVar8
                         ,*(undefined4 *)(param_1 + 0x759c),uVar5,iVar4,
                         *(undefined4 *)(param_1 + 0x758c));
    if (uVar3 < 0xffffff89) {
      pbVar6 = pbVar6 + uVar3;
      uVar5 = FUN_00552f30(param_1 + 0x1820,param_1 + 4,(bVar1 & 0xf) >> 2,0x34,9,pbVar6,
                           (int)pbVar7 - (int)pbVar6,&DAT_0018eb3c,&DAT_0018ec10,&DAT_0018ece4,
                           *puVar8,*(undefined4 *)(param_1 + 0x759c),uVar5,iVar4,
                           *(undefined4 *)(param_1 + 0x758c));
      if (uVar5 < 0xffffff89) {
        return pbVar6 + (uVar5 - (int)param_3);
      }
    }
  }
  return (byte *)0xffffffec;
}


// ==== 00552f30  FUN_00552f30  size=226

void FUN_00552f30(undefined4 *param_1,int *param_2,undefined4 param_3,uint param_4,uint param_5,
                 byte *param_6,int param_7,int param_8,int param_9,int param_10,int param_11,
                 int param_12,int param_13,undefined4 param_14)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  undefined8 uVar9;
  uint local_98;
  uint local_94;
  undefined1 auStack_8e [106];
  int local_24;
  
  local_24 = (int)__stack_chk_guard;
  local_94 = param_4;
  switch(param_3) {
  case 0:
    *param_2 = param_10;
    goto LAB_00552f62;
  case 1:
    if (param_7 == 0) {
      uVar6 = 0xffffffb8;
      break;
    }
    uVar6 = (uint)*param_6;
    if (uVar6 <= param_4) {
      uVar5 = *(undefined4 *)(param_9 + uVar6 * 4);
      uVar2 = *(undefined4 *)(param_8 + uVar6 * 4);
      *(undefined1 *)((int)param_1 + 0xb) = 0;
      param_1[3] = uVar2;
      uVar6 = 1;
      *param_1 = 0;
      param_1[1] = 0;
      *(undefined2 *)(param_1 + 2) = 0;
      *(char *)((int)param_1 + 10) = (char)uVar5;
      *param_2 = (int)param_1;
      break;
    }
LAB_00552ffa:
    uVar6 = 0xffffffec;
    break;
  case 2:
    uVar9 = FUN_0054d830(auStack_8e,&local_94,&local_98,param_6,param_7);
    uVar3 = (uint)uVar9;
    bVar8 = 0xffffff87 < uVar3;
    bVar7 = uVar3 == 0xffffff88;
    uVar1 = (uint)((ulonglong)uVar9 >> 0x20);
    if (uVar3 < 0xffffff89) {
      bVar8 = param_5 <= local_98;
      bVar7 = local_98 == param_5;
      uVar1 = local_98;
    }
    uVar6 = 0xffffffec;
    if (!bVar8 || bVar7) {
      FUN_00552b60(param_1,auStack_8e,local_94,param_8,param_9,uVar1,param_14);
      *param_2 = (int)param_1;
      uVar6 = uVar3;
    }
    break;
  case 3:
    if (param_11 == 0) goto LAB_00552ffa;
    uVar6 = 0;
    if ((param_12 == 0) || (param_13 < 0x19)) break;
    iVar4 = 8 << (param_5 & 0xff);
    if (iVar4 != -8) {
      uVar6 = 0;
      do {
        HintPreloadData(*param_2 + uVar6);
        uVar6 = uVar6 + 0x40;
      } while (uVar6 < iVar4 + 8U);
    }
LAB_00552f62:
    uVar6 = 0;
    break;
  default:
    uVar6 = 0xffffffff;
  }
  if ((int)__stack_chk_guard == local_24) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


// ==== 0055301c  FUN_0055301c  size=6492

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0055301c(int *param_1,byte *param_2,int param_3,int param_4,uint param_5,int param_6)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  void *__src;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  byte *pbVar21;
  int iVar22;
  size_t sVar23;
  uint uVar24;
  int iVar25;
  byte *pbVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  uint *puVar30;
  byte *pbVar31;
  uint uVar32;
  uint *puVar33;
  uint uVar34;
  bool bVar35;
  bool bVar36;
  bool bVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  uint *local_110;
  uint local_f4;
  uint *local_f0;
  uint local_ec;
  uint local_e0;
  uint local_d8;
  uint local_d0;
  uint local_c8;
  byte *local_c4;
  byte *local_c0;
  uint local_bc;
  uint *local_b8;
  uint *local_b4;
  uint *local_b0;
  uint local_ac;
  int local_a8;
  uint local_a4;
  int local_a0;
  uint local_9c;
  int local_98;
  undefined8 local_94;
  uint *local_8c;
  uint local_88 [2];
  uint *local_80 [3];
  uint local_74;
  int local_70;
  uint local_6c;
  int local_68;
  uint local_64;
  int local_60;
  undefined8 local_5c;
  uint local_54;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  if (param_6 == 0) {
    bVar36 = true;
  }
  else {
    bVar36 = (uint)((uint)param_1[0x1d32] < 0x2000001) <= (uint)-param_1[0x1d33];
  }
  if ((param_5 >> 0x11 != 0) || (uVar2 = FUN_0055290c(param_1,param_4,param_5), 0xffffff88 < uVar2))
  goto LAB_00554728;
  iVar25 = param_1[0x1d67];
  uVar3 = FUN_00552d74(param_1,&local_c8,param_4 + uVar2,param_5 - uVar2);
  if ((0xffffff88 < uVar3) || ((param_2 == (byte *)0x0 && (0 < (int)local_c8)))) goto LAB_00554728;
  puVar33 = (uint *)(param_4 + uVar2 + uVar3);
  uVar3 = (param_5 - uVar2) - uVar3;
  local_d0 = local_c8;
  if (iVar25 != 0) {
    param_1[0x1d67] = 0;
LAB_005530f2:
    pbVar4 = (byte *)param_1[0x1d2e];
    pbVar31 = param_2 + param_3;
    local_c4 = (byte *)param_1[0x1d5c];
    pbVar26 = (byte *)param_1[0x1d2c];
    iVar25 = param_1[0x1d2d];
    pbVar21 = local_c4 + param_1[0x1d60];
    if (local_c8 != 0) {
      param_1[0x1d41] = 1;
      local_8c = (uint *)param_1[0x1a0d];
      local_94 = *(undefined8 *)(param_1 + 0x1a0b);
      uVar2 = local_c8;
      if (7 < (int)local_c8) {
        uVar2 = 8;
      }
      if (uVar3 == 0) goto LAB_00554728;
      local_b0 = puVar33 + 1;
      local_b4 = puVar33;
      if (uVar3 < 4) {
        local_c0 = (byte *)(uint)(byte)*puVar33;
        if (uVar3 == 2) {
LAB_00553292:
          local_c0 = local_c0 + (uint)*(byte *)((int)puVar33 + 1) * 0x100;
        }
        else if (uVar3 == 3) {
          local_c0 = (byte *)((uint)local_c0 | (uint)*(byte *)((int)puVar33 + 2) << 0x10);
          goto LAB_00553292;
        }
        uVar5 = (uint)*(byte *)((int)puVar33 + (uVar3 - 1));
        local_b8 = puVar33;
        if (uVar5 == 0) goto LAB_00554728;
        uVar27 = 0;
        local_bc = LZCOUNT(uVar5) + uVar3 * -8 + 9;
      }
      else {
        uVar27 = uVar3 - 4;
        local_b8 = (uint *)((int)puVar33 + uVar27);
        local_c0 = *(byte **)((int)puVar33 + uVar27);
        uVar5 = (uint)*(byte *)((int)puVar33 + (uVar3 - 1));
        if ((uVar5 == 0) || (local_bc = LZCOUNT(uVar5) - 0x17, 0xffffff88 < uVar3))
        goto LAB_00554728;
      }
      iVar22 = *(int *)(*param_1 + 4);
      local_bc = local_bc + iVar22;
      local_ac = (uint)local_c0 >> (-local_bc & 0x1f) & *(uint *)(&DAT_0018e038 + iVar22 * 4);
      if (local_bc < 0x21) {
        if ((int)uVar27 < 4) {
          if (uVar27 == 0) {
            uVar27 = 0;
            goto LAB_005533e8;
          }
          uVar3 = uVar27;
          if (puVar33 <= (uint *)((int)puVar33 + (uVar27 - (local_bc >> 3)))) {
            uVar3 = local_bc >> 3;
          }
          local_bc = local_bc + uVar3 * -8;
        }
        else {
          uVar3 = local_bc >> 3;
          local_bc = local_bc & 7;
        }
        uVar27 = uVar27 - uVar3;
        local_c0 = *(byte **)((int)puVar33 + uVar27);
        local_b8 = (uint *)((int)puVar33 + uVar27);
      }
LAB_005533e8:
      local_a8 = *param_1 + 8;
      iVar22 = (int)param_2 - (int)pbVar26;
      iVar10 = *(int *)(param_1[2] + 4);
      local_bc = iVar10 + local_bc;
      local_a4 = (uint)local_c0 >> (-local_bc & 0x1f) & *(uint *)(&DAT_0018e038 + iVar10 * 4);
      if (local_bc < 0x21) {
        if ((int)uVar27 < 4) {
          if (uVar27 == 0) {
            uVar27 = 0;
            goto LAB_0055346c;
          }
          uVar3 = uVar27;
          if (puVar33 <= (uint *)((int)puVar33 + (uVar27 - (local_bc >> 3)))) {
            uVar3 = local_bc >> 3;
          }
          uVar27 = uVar27 - uVar3;
          local_bc = local_bc + uVar3 * -8;
          local_c0 = *(byte **)((int)puVar33 + uVar27);
        }
        else {
          uVar27 = uVar27 - (local_bc >> 3);
          local_bc = local_bc & 7;
          local_c0 = *(byte **)((int)puVar33 + uVar27);
        }
        local_b8 = (uint *)((int)puVar33 + uVar27);
      }
LAB_0055346c:
      local_a0 = param_1[2] + 8;
      iVar10 = param_1[1];
      local_bc = *(int *)(iVar10 + 4) + local_bc;
      local_9c = (uint)local_c0 >> (-local_bc & 0x1f) &
                 *(uint *)(&DAT_0018e038 + *(int *)(iVar10 + 4) * 4);
      if (local_bc < 0x21) {
        if ((int)uVar27 < 4) {
          if (uVar27 == 0) {
            uVar27 = 0;
          }
          else {
            uVar3 = uVar27;
            if (puVar33 <= (uint *)((int)puVar33 + (uVar27 - (local_bc >> 3)))) {
              uVar3 = local_bc >> 3;
            }
            uVar27 = uVar27 - uVar3;
            local_bc = local_bc + uVar3 * -8;
            local_c0 = *(byte **)((int)puVar33 + uVar27);
            local_b8 = (uint *)((int)puVar33 + uVar27);
            if (0x20 < local_bc) goto LAB_005534a6;
          }
        }
        else {
          uVar27 = uVar27 - (local_bc >> 3);
          local_bc = local_bc & 7;
          local_c0 = *(byte **)((int)puVar33 + uVar27);
          local_b8 = (uint *)((int)puVar33 + uVar27);
        }
        puVar30 = local_88 + 1;
        uVar18 = 0;
        uVar5 = uVar2 & ~((int)uVar2 >> 0x1f);
        uVar3 = uVar27;
        pbVar9 = local_c0;
        local_f4 = uVar27;
        local_ec = uVar27;
        local_e0 = uVar27;
        local_d8 = uVar27;
        do {
          if ((int)uVar3 < 4) {
            if (uVar3 != 0) {
              uVar27 = uVar3;
              if (puVar33 <= (uint *)((int)puVar33 + (uVar3 - (local_bc >> 3)))) {
                uVar27 = local_bc >> 3;
              }
              uVar3 = uVar3 - uVar27;
              local_bc = local_bc + uVar27 * -8;
              pbVar9 = *(byte **)((int)puVar33 + uVar3);
              goto LAB_00553cd2;
            }
            uVar3 = 0;
          }
          else {
            uVar3 = uVar3 - (local_bc >> 3);
            local_bc = local_bc & 7;
            pbVar9 = *(byte **)((int)puVar33 + uVar3);
LAB_00553cd2:
            local_b8 = (uint *)((int)puVar33 + uVar3);
            uVar27 = uVar3;
            local_f4 = uVar3;
            local_ec = uVar3;
            local_e0 = uVar3;
            local_d8 = uVar3;
            local_c0 = pbVar9;
          }
          if (uVar5 == uVar18) goto LAB_005540fa;
          uVar20 = *(uint *)(iVar10 + 8 + local_9c * 8);
          uVar16 = *(uint *)(local_a0 + local_a4 * 8);
          uVar29 = *(uint *)(local_a8 + local_ac * 8);
          uVar34 = *(uint *)(local_a8 + local_ac * 8 + 4);
          iVar15 = *(int *)(local_a0 + local_a4 * 8 + 4);
          uVar14 = (uVar16 & 0xffffff) >> 0x10;
          uVar24 = *(uint *)(iVar10 + 8 + local_9c * 8 + 4);
          uVar32 = (uVar20 & 0xffffff) >> 0x10;
          if (uVar14 < 2) {
            if (uVar14 == 0) {
              if (uVar34 == 0) {
                local_110 = local_94._4_4_;
                local_94 = CONCAT44((uint *)local_94,local_94._4_4_);
              }
              else {
                local_110 = (uint *)local_94;
              }
            }
            else {
              uVar14 = local_bc & 0x1f;
              local_bc = local_bc + 1;
              uVar14 = (int)pbVar9 << uVar14;
              uVar19 = uVar14 >> 0x1f;
              if (uVar34 == 0) {
                uVar19 = 1 - ((int)uVar14 >> 0x1f);
              }
              iVar15 = iVar15 + uVar19;
              if (iVar15 == 3) {
                local_110 = (uint *)((int)(uint *)local_94 + -1);
                if (local_110 == (uint *)0x0) {
                  local_110 = (uint *)local_94;
                }
LAB_005540da:
                local_8c = local_94._4_4_;
              }
              else {
                local_110 = *(uint **)((int)&local_94 + iVar15 * 4);
                if (local_110 == (uint *)0x0) {
                  local_110 = (uint *)0x1;
                }
                if (iVar15 != 1) goto LAB_005540da;
              }
              local_94 = CONCAT44((uint *)local_94,local_110);
            }
          }
          else {
            if ((bVar36) && (0x18 < uVar14)) {
              uVar19 = 0x20 - local_bc;
              if (uVar14 < 0x20 - local_bc) {
                uVar19 = uVar14;
              }
              uVar14 = uVar14 - uVar19;
              uVar11 = uVar19 + local_bc;
              iVar28 = ((uint)((int)pbVar9 << (local_bc & 0x1f)) >> (-uVar19 & 0x1f)) <<
                       (uVar14 & 0xff);
              if (uVar11 < 0x21) {
                if ((int)local_f4 < 4) {
                  if (local_f4 == 0) {
                    local_f4 = 0;
                    local_ec = 0;
                    uVar3 = 0;
                    goto joined_r0x00553e2e;
                  }
                  uVar3 = local_f4;
                  if (puVar33 <= (uint *)((int)puVar33 + (local_f4 - (uVar11 >> 3)))) {
                    uVar3 = uVar11 >> 3;
                  }
                  uVar27 = local_f4 - uVar3;
                  uVar11 = uVar11 + uVar3 * -8;
                  pbVar9 = *(byte **)((int)puVar33 + uVar27);
                }
                else {
                  uVar27 = local_f4 - (uVar11 >> 3);
                  uVar11 = uVar11 & 7;
                  pbVar9 = *(byte **)((int)puVar33 + uVar27);
                }
                local_b8 = (uint *)((int)puVar33 + uVar27);
                uVar3 = uVar27;
                local_f4 = uVar27;
                local_ec = uVar27;
                local_e0 = uVar27;
                local_d8 = uVar27;
                local_c0 = pbVar9;
              }
joined_r0x00553e2e:
              local_110 = (uint *)(iVar28 + iVar15);
              local_bc = uVar11;
              if (uVar14 != 0) {
                local_bc = uVar11 + uVar14;
                local_110 = (uint *)(iVar28 + iVar15 +
                                    ((uint)((int)pbVar9 << (uVar11 & 0x1f)) >> (-uVar14 & 0x1f)));
              }
            }
            else {
              uVar14 = uVar14 + local_bc;
              local_110 = (uint *)(((uint)((int)pbVar9 << (local_bc & 0x1f)) >>
                                   (-(uVar16 >> 0x10) & 0x1f)) + iVar15);
              local_bc = uVar14;
              if (uVar14 < 0x21) {
                if ((int)local_ec < 4) {
                  if (local_ec == 0) {
                    uVar3 = 0;
                    local_ec = 0;
                    goto LAB_00553e76;
                  }
                  uVar3 = local_ec;
                  if (puVar33 <= (uint *)((int)puVar33 + (local_ec - (uVar14 >> 3)))) {
                    uVar3 = uVar14 >> 3;
                  }
                  uVar27 = local_ec - uVar3;
                  local_bc = uVar14 + uVar3 * -8;
                  pbVar9 = *(byte **)((int)puVar33 + uVar27);
                }
                else {
                  uVar27 = local_ec - (uVar14 >> 3);
                  local_bc = uVar14 & 7;
                  pbVar9 = *(byte **)((int)puVar33 + uVar27);
                }
                local_b8 = (uint *)((int)puVar33 + uVar27);
                uVar3 = uVar27;
                local_f4 = uVar27;
                local_ec = uVar27;
                local_e0 = uVar27;
                local_d8 = uVar27;
                local_c0 = pbVar9;
              }
            }
LAB_00553e76:
            local_8c = local_94._4_4_;
            local_94 = CONCAT44((uint *)local_94,local_110);
          }
          if (uVar32 == 0) {
            uVar32 = uVar29 >> 0x10 & 0xff;
            uVar14 = local_bc;
          }
          else {
            uVar14 = local_bc + uVar32;
            uVar24 = uVar24 + ((uint)((int)pbVar9 << (local_bc & 0x1f)) >>
                              (-(uVar20 >> 0x10) & 0x1f));
            uVar32 = uVar32 + (uVar29 >> 0x10 & 0xff);
          }
          uVar1 = (uVar29 & 0xffffff) >> 0x10;
          if ((0x13 < uVar32) && (uVar14 < 0x21)) {
            if ((int)local_d8 < 4) {
              if (local_d8 == 0) {
                local_d8 = 0;
                local_f4 = 0;
                local_ec = 0;
                uVar3 = 0;
                goto joined_r0x00553f08;
              }
              uVar27 = local_d8;
              if (puVar33 <= (uint *)((int)puVar33 + (local_d8 - (uVar14 >> 3)))) {
                uVar27 = uVar14 >> 3;
              }
              uVar14 = uVar14 + uVar27 * -8;
            }
            else {
              uVar27 = uVar14 >> 3;
              uVar14 = uVar14 & 7;
            }
            uVar27 = local_d8 - uVar27;
            pbVar9 = *(byte **)((int)puVar33 + uVar27);
            local_b8 = (uint *)((int)puVar33 + uVar27);
            uVar3 = uVar27;
            local_f4 = uVar27;
            local_ec = uVar27;
            local_e0 = uVar27;
            local_d8 = uVar27;
            local_c0 = pbVar9;
          }
joined_r0x00553f08:
          if (uVar1 != 0) {
            uVar34 = uVar34 + ((uint)((int)pbVar9 << (uVar14 & 0x1f)) >> (-(uVar29 >> 0x10) & 0x1f))
            ;
            uVar14 = uVar1 + uVar14;
          }
          if (uVar14 < 0x21) {
            if ((int)local_e0 < 4) {
              if (local_e0 == 0) {
                uVar3 = 0;
                local_e0 = 0;
                local_d8 = 0;
                local_f4 = 0;
                local_ec = 0;
                goto LAB_00553f96;
              }
              uVar3 = local_e0;
              if (puVar33 <= (uint *)((int)puVar33 + (local_e0 - (uVar14 >> 3)))) {
                uVar3 = uVar14 >> 3;
              }
              uVar27 = local_e0 - uVar3;
              uVar14 = uVar14 + uVar3 * -8;
              pbVar9 = *(byte **)((int)puVar33 + uVar27);
            }
            else {
              uVar27 = local_e0 - (uVar14 >> 3);
              uVar14 = uVar14 & 7;
              pbVar9 = *(byte **)((int)puVar33 + uVar27);
            }
            local_b8 = (uint *)((int)puVar33 + uVar27);
            uVar3 = uVar27;
            local_f4 = uVar27;
            local_ec = uVar27;
            local_e0 = uVar27;
            local_d8 = uVar27;
            local_c0 = pbVar9;
          }
LAB_00553f96:
          iVar15 = uVar14 + (uVar29 >> 0x18);
          local_bc = iVar15 + (uVar20 >> 0x18);
          local_ac = ((uint)pbVar9 >> (-iVar15 & 0x1fU) &
                     *(uint *)(&DAT_0018e038 + (uVar29 >> 0x18) * 4)) + (uVar29 & 0xffff);
          local_9c = (*(uint *)(&DAT_0018e038 + (uVar20 >> 0x18) * 4) &
                     (uint)pbVar9 >> (-local_bc & 0x1f)) + (uVar20 & 0xffff);
          if (local_bc < 0x21) {
            if ((int)uVar27 < 4) {
              if (uVar27 == 0) {
                uVar27 = 0;
                local_e0 = 0;
                local_d8 = 0;
                local_f4 = 0;
                local_ec = 0;
                uVar3 = 0;
                goto LAB_00553c20;
              }
              uVar3 = uVar27;
              if (puVar33 <= (uint *)((int)puVar33 + (uVar27 - (local_bc >> 3)))) {
                uVar3 = local_bc >> 3;
              }
              uVar27 = uVar27 - uVar3;
              local_bc = local_bc + uVar3 * -8;
              pbVar9 = *(byte **)((int)puVar33 + uVar27);
            }
            else {
              uVar27 = uVar27 - (local_bc >> 3);
              local_bc = local_bc & 7;
              pbVar9 = *(byte **)((int)puVar33 + uVar27);
            }
            local_b8 = (uint *)((int)puVar33 + uVar27);
            uVar3 = uVar27;
            local_f4 = uVar27;
            local_ec = uVar27;
            local_e0 = uVar27;
            local_d8 = uVar27;
            local_c0 = pbVar9;
          }
LAB_00553c20:
          uVar18 = uVar18 + 1;
          local_bc = local_bc + (uVar16 >> 0x18);
          local_a4 = (*(uint *)(&DAT_0018e038 + (uVar16 >> 0x18) * 4) &
                     (uint)pbVar9 >> (-local_bc & 0x1f)) + (uVar16 & 0xffff);
          puVar6 = (uint *)(uVar34 + iVar22);
          pbVar7 = pbVar26;
          if (puVar6 < local_110) {
            pbVar7 = pbVar4;
          }
          HintPreloadData(pbVar7 + ((int)puVar6 - (int)local_110));
          HintPreloadData(pbVar7 + ((int)puVar6 - (int)local_110) + 0x40);
          puVar30[-1] = uVar34;
          *puVar30 = uVar24;
          puVar30[1] = (uint)local_110;
          puVar30 = puVar30 + 3;
          iVar22 = (int)puVar6 + uVar24;
        } while (local_bc < 0x21);
      }
      else {
LAB_005534a6:
        uVar18 = 0;
      }
      local_98 = iVar10 + 8;
      uVar5 = uVar18;
      if ((int)uVar18 < (int)uVar2) goto LAB_00554728;
LAB_005540fa:
      local_98 = iVar10 + 8;
      pbVar7 = pbVar31 + -0x20;
      pbVar9 = local_c4;
      uVar38 = local_94;
      while (local_c4 = pbVar9, local_94 = uVar38, local_bc < 0x21) {
        if (local_b8 < local_b0) {
          pbVar8 = local_c0;
          if (local_b8 != local_b4) {
            uVar3 = local_bc >> 3;
            if ((uint *)((int)local_b8 - (local_bc >> 3)) < local_b4) {
              uVar3 = (int)local_b8 - (int)local_b4;
            }
            uVar27 = local_bc + uVar3 * -8;
            goto LAB_00554152;
          }
        }
        else {
          uVar27 = local_bc & 7;
          uVar3 = local_bc >> 3;
LAB_00554152:
          local_b8 = (uint *)((int)local_b8 - uVar3);
          pbVar8 = (byte *)*local_b8;
          local_bc = uVar27;
        }
        local_c0 = pbVar8;
        if ((int)local_c8 <= (int)uVar5) goto LAB_0055473c;
        uVar18 = *(uint *)(local_98 + local_9c * 8);
        uVar34 = *(uint *)(local_a0 + local_a4 * 8);
        sVar23 = *(size_t *)(local_98 + local_9c * 8 + 4);
        uVar32 = *(uint *)(local_a8 + local_ac * 8);
        uVar3 = *(uint *)(local_a8 + local_ac * 8 + 4);
        iVar10 = *(int *)(local_a0 + local_a4 * 8 + 4);
        uVar27 = (uVar34 & 0xffffff) >> 0x10;
        local_94._0_4_ = (uint *)uVar38;
        local_94._4_4_ = (uint *)((ulonglong)uVar38 >> 0x20);
        puVar33 = local_94._4_4_;
        if (uVar27 < 2) {
          if (uVar27 == 0) {
            local_f0 = (uint *)local_94;
            uVar24 = local_bc;
            if (uVar3 == 0) {
              local_94 = CONCAT44((uint *)local_94,local_94._4_4_);
              local_f0 = puVar33;
              uVar38 = local_94;
            }
          }
          else {
            if (uVar3 == 0) {
              iVar10 = iVar10 + 1;
            }
            iVar10 = iVar10 - (((int)pbVar8 << (local_bc & 0x1f)) >> 0x1f);
            if (iVar10 == 3) {
              local_f0 = (uint *)((int)(uint *)local_94 - 1);
              if (local_f0 == (uint *)0x0) {
                local_f0 = (uint *)local_94;
              }
LAB_00554694:
              local_8c = local_94._4_4_;
            }
            else {
              local_f0 = *(uint **)((int)&local_94 + iVar10 * 4);
              if (local_f0 == (uint *)0x0) {
                local_f0 = (uint *)0x1;
              }
              if (iVar10 != 1) goto LAB_00554694;
            }
            local_94 = CONCAT44((uint *)local_94,local_f0);
            uVar38 = local_94;
            uVar24 = local_bc + 1;
          }
          local_94 = uVar38;
          uVar27 = (uVar18 & 0xffffff) >> 0x10;
          if (uVar27 == 0) goto LAB_005541de;
LAB_005542e4:
          uVar14 = uVar24 + uVar27;
          sVar23 = sVar23 + ((uint)((int)local_c0 << (uVar24 & 0x1f)) >> (-(uVar18 >> 0x10) & 0x1f))
          ;
          uVar27 = uVar27 + (uVar32 >> 0x10 & 0xff);
        }
        else {
          if ((bVar36) && (0x18 < uVar27)) {
            uVar14 = 0x20 - local_bc;
            if (uVar27 < 0x20 - local_bc) {
              uVar14 = uVar27;
            }
            uVar24 = uVar14 + local_bc;
            if (uVar24 < 0x21) {
              if (local_b8 < local_b0) {
                if (local_b8 == local_b4) goto LAB_0055427a;
                uVar20 = uVar24 >> 3;
                if ((uint *)((int)local_b8 - (uVar24 >> 3)) < local_b4) {
                  uVar20 = (int)local_b8 - (int)local_b4;
                }
                uVar16 = uVar24 + uVar20 * -8;
              }
              else {
                uVar16 = uVar24 & 7;
                uVar20 = uVar24 >> 3;
              }
              local_b8 = (uint *)((int)local_b8 - uVar20);
              uVar24 = uVar16;
              local_c0 = (byte *)*local_b8;
            }
LAB_0055427a:
            uVar27 = uVar27 - uVar14;
            local_f0 = (uint *)((((uint)((int)pbVar8 << (local_bc & 0x1f)) >> (-uVar14 & 0x1f)) <<
                                (uVar27 & 0xff)) + iVar10);
            if (uVar27 != 0) {
              uVar14 = uVar24 & 0x1f;
              uVar24 = uVar24 + uVar27;
              local_f0 = (uint *)((int)local_f0 +
                                 ((uint)((int)local_c0 << uVar14) >> (-uVar27 & 0x1f)));
            }
          }
          else {
            uVar24 = uVar27 + local_bc;
            local_f0 = (uint *)(((uint)((int)pbVar8 << (local_bc & 0x1f)) >>
                                (-(uVar34 >> 0x10) & 0x1f)) + iVar10);
            if (uVar24 < 0x21) {
              if (local_b8 < local_b0) {
                if (local_b8 == local_b4) goto LAB_005542ce;
                uVar27 = uVar24 >> 3;
                if ((uint *)((int)local_b8 - (uVar24 >> 3)) < local_b4) {
                  uVar27 = (int)local_b8 - (int)local_b4;
                }
                uVar24 = uVar24 + uVar27 * -8;
              }
              else {
                uVar27 = uVar24 >> 3;
                uVar24 = uVar24 & 7;
              }
              local_b8 = (uint *)((int)local_b8 - uVar27);
              local_c0 = (byte *)*local_b8;
            }
          }
LAB_005542ce:
          local_8c = local_94._4_4_;
          local_94 = CONCAT44((uint *)local_94,local_f0);
          uVar27 = (uVar18 & 0xffffff) >> 0x10;
          if (uVar27 != 0) goto LAB_005542e4;
LAB_005541de:
          uVar27 = uVar32 >> 0x10 & 0xff;
          uVar14 = uVar24;
        }
        if ((0x13 < uVar27) && (uVar14 < 0x21)) {
          if (local_b8 < local_b0) {
            if (local_b8 == local_b4) goto joined_r0x0055436e;
            uVar27 = uVar14 >> 3;
            if ((uint *)((int)local_b8 - (uVar14 >> 3)) < local_b4) {
              uVar27 = (int)local_b8 - (int)local_b4;
            }
            uVar24 = uVar14 + uVar27 * -8;
          }
          else {
            uVar24 = uVar14 & 7;
            uVar27 = uVar14 >> 3;
          }
          local_b8 = (uint *)((int)local_b8 - uVar27);
          local_c0 = (byte *)*local_b8;
          uVar14 = uVar24;
        }
joined_r0x0055436e:
        uVar1 = (uVar32 & 0xffffff) >> 0x10;
        if (uVar1 != 0) {
          uVar3 = uVar3 + ((uint)((int)local_c0 << (uVar14 & 0x1f)) >> (-(uVar32 >> 0x10) & 0x1f));
          uVar14 = uVar1 + uVar14;
        }
        if (uVar14 < 0x21) {
          if (local_b8 < local_b0) {
            if (local_b8 == local_b4) goto LAB_005543ae;
            uVar27 = uVar14 >> 3;
            if ((uint *)((int)local_b8 - (uVar14 >> 3)) < local_b4) {
              uVar27 = (int)local_b8 - (int)local_b4;
            }
            uVar24 = uVar14 + uVar27 * -8;
          }
          else {
            uVar24 = uVar14 & 7;
            uVar27 = uVar14 >> 3;
          }
          local_b8 = (uint *)((int)local_b8 - uVar27);
          local_c0 = (byte *)*local_b8;
          uVar14 = uVar24;
        }
LAB_005543ae:
        iVar10 = uVar14 + (uVar32 >> 0x18);
        local_bc = iVar10 + (uVar18 >> 0x18);
        local_9c = (*(uint *)(&DAT_0018e038 + (uVar18 >> 0x18) * 4) &
                   (uint)local_c0 >> (-local_bc & 0x1f)) + (uVar18 & 0xffff);
        local_ac = ((uint)local_c0 >> (-iVar10 & 0x1fU) &
                   *(uint *)(&DAT_0018e038 + (uVar32 >> 0x18) * 4)) + (uVar32 & 0xffff);
        if (local_bc < 0x21) {
          if (local_b8 < local_b0) {
            if (local_b8 != local_b4) {
              uVar27 = local_bc >> 3;
              if ((uint *)((int)local_b8 - (local_bc >> 3)) < local_b4) {
                uVar27 = (int)local_b8 - (int)local_b4;
              }
              local_b8 = (uint *)((int)local_b8 - uVar27);
              local_bc = local_bc + uVar27 * -8;
              local_c0 = (byte *)*local_b8;
            }
          }
          else {
            local_b8 = (uint *)((int)local_b8 - (local_bc >> 3));
            local_bc = local_bc & 7;
            local_c0 = (byte *)*local_b8;
          }
        }
        uVar27 = uVar5 & 7;
        local_bc = local_bc + (uVar34 >> 0x18);
        uVar18 = local_88[uVar27 * 3];
        uVar32 = local_88[uVar27 * 3 + 1];
        local_a4 = ((uint)local_c0 >> (-local_bc & 0x1f) &
                   *(uint *)(&DAT_0018e038 + (uVar34 >> 0x18) * 4)) + (uVar34 & 0xffff);
        puVar30 = local_80[uVar27 * 3];
        local_c4 = pbVar9 + uVar18;
        bVar37 = pbVar21 <= local_c4;
        bVar35 = local_c4 == pbVar21;
        puVar33 = local_b0;
        if (!bVar37 || bVar35) {
          puVar33 = (uint *)(uVar32 + uVar18);
          bVar37 = pbVar7 <= param_2 + (int)puVar33;
          bVar35 = param_2 + (int)puVar33 == pbVar7;
        }
        if ((bVar37 && !bVar35) || (pbVar31 + -(int)param_2 < puVar33 + 8)) {
          local_c4 = pbVar9;
          puVar33 = (uint *)FUN_005549c0(param_2,pbVar31,uVar18,uVar32,puVar30,&local_c4,pbVar21,
                                         pbVar26,iVar25,pbVar4);
        }
        else {
          pbVar8 = param_2 + uVar18;
          uVar38 = *(undefined8 *)(pbVar9 + 8);
          *(undefined8 *)param_2 = *(undefined8 *)pbVar9;
          *(undefined8 *)(param_2 + 8) = uVar38;
          if (0x10 < uVar18) {
            uVar38 = *(undefined8 *)(pbVar9 + 0x18);
            *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(pbVar9 + 0x10);
            *(undefined8 *)(param_2 + 0x18) = uVar38;
            if (0x10 < (int)(uVar18 - 0x10)) {
              pbVar9 = pbVar9 + 0x30;
              pbVar17 = param_2 + 0x20;
              do {
                uVar38 = *(undefined8 *)(pbVar9 + -8);
                *(undefined8 *)pbVar17 = *(undefined8 *)(pbVar9 + -0x10);
                *(undefined8 *)(pbVar17 + 8) = uVar38;
                pbVar12 = pbVar17 + 0x20;
                uVar38 = *(undefined8 *)pbVar9;
                uVar39 = *(undefined8 *)(pbVar9 + 8);
                pbVar9 = pbVar9 + 0x20;
                *(undefined8 *)(pbVar17 + 0x10) = uVar38;
                *(undefined8 *)(pbVar17 + 0x18) = uVar39;
                pbVar17 = pbVar12;
              } while (pbVar12 < pbVar8);
            }
          }
          pbVar9 = pbVar8 + -(int)puVar30;
          if (pbVar8 + -(int)pbVar26 < puVar30) {
            if (pbVar8 + -iVar25 < puVar30) goto LAB_00554728;
            iVar10 = (int)(pbVar8 + -(int)puVar30) - (int)pbVar26;
            pbVar9 = pbVar4 + iVar10;
            if (pbVar9 + uVar32 <= pbVar4) {
              memmove(pbVar8,pbVar9,uVar32);
              goto LAB_00554588;
            }
            memmove(pbVar8,pbVar9,-iVar10);
            uVar32 = uVar32 + iVar10;
            pbVar8 = pbVar8 + -iVar10;
            pbVar9 = pbVar26;
          }
          if (puVar30 < (uint *)0x10) {
            if (puVar30 < (uint *)0x8) {
              *pbVar8 = *pbVar9;
              pbVar8[1] = pbVar9[1];
              iVar10 = *(int *)(&DAT_000d5288 + (int)puVar30 * 4);
              pbVar8[2] = pbVar9[2];
              pbVar8[3] = pbVar9[3];
              iVar15 = *(int *)(&DAT_000d51e8 + (int)puVar30 * 4);
              *(undefined4 *)(pbVar8 + 4) = *(undefined4 *)(pbVar9 + iVar10);
              pbVar9 = pbVar9 + (iVar10 - iVar15);
            }
            else {
              *(undefined8 *)pbVar8 = *(undefined8 *)pbVar9;
            }
            if (8 < uVar32) {
              pbVar17 = pbVar8 + 8;
              pbVar12 = pbVar9 + 8;
              if ((int)pbVar17 - (int)pbVar12 < 0x10) {
                do {
                  uVar38 = *(undefined8 *)pbVar12;
                  pbVar12 = pbVar12 + 8;
                  *(undefined8 *)pbVar17 = uVar38;
                  pbVar17 = pbVar17 + 8;
                } while (pbVar17 < pbVar8 + uVar32);
              }
              else {
                uVar38 = *(undefined8 *)(pbVar9 + 0x10);
                *(undefined8 *)pbVar17 = *(undefined8 *)pbVar12;
                *(undefined8 *)(pbVar8 + 0x10) = uVar38;
                if (0x18 < (int)uVar32) {
                  pbVar9 = pbVar9 + 0x28;
                  pbVar17 = pbVar8 + 0x18;
                  do {
                    uVar38 = *(undefined8 *)(pbVar9 + 0xfffffff8);
                    *(undefined8 *)pbVar17 = *(undefined8 *)(pbVar9 + 0xfffffff0);
                    *(undefined8 *)(pbVar17 + 8) = uVar38;
                    pbVar12 = pbVar17 + 0x20;
                    uVar38 = *(undefined8 *)pbVar9;
                    uVar39 = *(undefined8 *)(pbVar9 + 8);
                    pbVar9 = pbVar9 + 0x20;
                    *(undefined8 *)(pbVar17 + 0x10) = uVar38;
                    *(undefined8 *)(pbVar17 + 0x18) = uVar39;
                    pbVar17 = pbVar12;
                  } while (pbVar12 < pbVar8 + uVar32);
                }
              }
            }
          }
          else {
            uVar38 = *(undefined8 *)(pbVar9 + 8);
            *(undefined8 *)pbVar8 = *(undefined8 *)pbVar9;
            *(undefined8 *)(pbVar8 + 8) = uVar38;
            if (0x10 < (int)uVar32) {
              pbVar17 = pbVar8 + 0x10;
              do {
                uVar38 = *(undefined8 *)(pbVar9 + 0x18);
                *(undefined8 *)pbVar17 = *(undefined8 *)(pbVar9 + 0x10);
                *(undefined8 *)(pbVar17 + 8) = uVar38;
                pbVar12 = pbVar17 + 0x20;
                uVar38 = *(undefined8 *)(pbVar9 + 0x28);
                *(undefined8 *)(pbVar17 + 0x10) = *(undefined8 *)(pbVar9 + 0x20);
                *(undefined8 *)(pbVar17 + 0x18) = uVar38;
                pbVar17 = pbVar12;
                pbVar9 = pbVar9 + 0x20;
              } while (pbVar12 < pbVar8 + uVar32);
            }
          }
        }
LAB_00554588:
        if ((uint *)0xffffff88 < puVar33) goto LAB_00554728;
        param_2 = param_2 + (int)puVar33;
        puVar33 = (uint *)(iVar22 + uVar3);
        pbVar9 = pbVar26;
        if (puVar33 < local_f0) {
          pbVar9 = pbVar4;
        }
        HintPreloadData(pbVar9 + ((int)puVar33 - (int)local_f0));
        HintPreloadData(pbVar9 + ((int)puVar33 - (int)local_f0) + 0x40);
        local_88[uVar27 * 3 + 1] = sVar23;
        uVar5 = uVar5 + 1;
        local_88[uVar27 * 3] = uVar3;
        local_80[uVar27 * 3] = local_f0;
        iVar22 = (int)puVar33 + sVar23;
        pbVar9 = local_c4;
        uVar38 = local_94;
      }
      if ((int)uVar5 < (int)local_c8) goto LAB_00554728;
LAB_0055473c:
      uVar5 = uVar5 - uVar2;
      if ((int)uVar5 < (int)local_c8) {
        do {
          uVar2 = uVar5 & 7;
          uVar3 = local_88[uVar2 * 3];
          uVar27 = local_88[uVar2 * 3 + 1];
          puVar33 = local_80[uVar2 * 3];
          uVar2 = uVar27 + uVar3;
          pbVar8 = param_2 + uVar2;
          bVar35 = pbVar7 <= pbVar8;
          bVar36 = pbVar8 == pbVar7;
          pbVar9 = pbVar7;
          if (!bVar35 || bVar36) {
            pbVar9 = local_c4 + uVar3;
            bVar35 = pbVar21 <= pbVar9;
            bVar36 = pbVar9 == pbVar21;
            pbVar8 = local_c4;
          }
          if ((bVar35 && !bVar36) || ((uint)((int)pbVar31 - (int)param_2) < uVar2 + 0x20)) {
            uVar2 = FUN_005549c0(param_2,pbVar31,uVar3,uVar27,puVar33,&local_c4,pbVar21,pbVar26,
                                 iVar25,pbVar4);
          }
          else {
            uVar38 = *(undefined8 *)(pbVar8 + 8);
            pbVar17 = param_2 + uVar3;
            *(undefined8 *)param_2 = *(undefined8 *)pbVar8;
            *(undefined8 *)(param_2 + 8) = uVar38;
            if (0x10 < uVar3) {
              uVar38 = *(undefined8 *)(pbVar8 + 0x18);
              *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(pbVar8 + 0x10);
              *(undefined8 *)(param_2 + 0x18) = uVar38;
              if (0x10 < (int)(uVar3 - 0x10)) {
                pbVar8 = pbVar8 + 0x30;
                pbVar12 = param_2 + 0x20;
                do {
                  uVar38 = *(undefined8 *)(pbVar8 + -8);
                  *(undefined8 *)pbVar12 = *(undefined8 *)(pbVar8 + -0x10);
                  *(undefined8 *)(pbVar12 + 8) = uVar38;
                  pbVar13 = pbVar12 + 0x20;
                  uVar38 = *(undefined8 *)pbVar8;
                  uVar39 = *(undefined8 *)(pbVar8 + 8);
                  pbVar8 = pbVar8 + 0x20;
                  *(undefined8 *)(pbVar12 + 0x10) = uVar38;
                  *(undefined8 *)(pbVar12 + 0x18) = uVar39;
                  pbVar12 = pbVar13;
                } while (pbVar13 < pbVar17);
              }
            }
            pbVar8 = pbVar17 + -(int)puVar33;
            local_c4 = pbVar9;
            if (pbVar17 + -(int)pbVar26 < puVar33) {
              if (pbVar17 + -iVar25 < puVar33) goto LAB_00554728;
              iVar22 = (int)(pbVar17 + -(int)puVar33) - (int)pbVar26;
              pbVar9 = pbVar4 + iVar22;
              if (pbVar9 + uVar27 <= pbVar4) {
                memmove(pbVar17,pbVar9,uVar27);
                goto LAB_0055485a;
              }
              memmove(pbVar17,pbVar9,-iVar22);
              uVar27 = uVar27 + iVar22;
              pbVar17 = pbVar17 + -iVar22;
              pbVar8 = pbVar26;
            }
            if (puVar33 < (uint *)0x10) {
              if (puVar33 < (uint *)0x8) {
                *pbVar17 = *pbVar8;
                pbVar17[1] = pbVar8[1];
                iVar22 = *(int *)(&DAT_000d5288 + (int)puVar33 * 4);
                pbVar17[2] = pbVar8[2];
                pbVar17[3] = pbVar8[3];
                iVar10 = *(int *)(&DAT_000d51e8 + (int)puVar33 * 4);
                *(undefined4 *)(pbVar17 + 4) = *(undefined4 *)(pbVar8 + iVar22);
                pbVar8 = pbVar8 + (iVar22 - iVar10);
              }
              else {
                *(undefined8 *)pbVar17 = *(undefined8 *)pbVar8;
              }
              if (8 < uVar27) {
                pbVar9 = pbVar17 + 8;
                pbVar12 = pbVar8 + 8;
                if ((int)pbVar9 - (int)pbVar12 < 0x10) {
                  do {
                    uVar38 = *(undefined8 *)pbVar12;
                    pbVar12 = pbVar12 + 8;
                    *(undefined8 *)pbVar9 = uVar38;
                    pbVar9 = pbVar9 + 8;
                  } while (pbVar9 < pbVar17 + uVar27);
                }
                else {
                  uVar38 = *(undefined8 *)(pbVar8 + 0x10);
                  *(undefined8 *)pbVar9 = *(undefined8 *)pbVar12;
                  *(undefined8 *)(pbVar17 + 0x10) = uVar38;
                  if (0x18 < (int)uVar27) {
                    pbVar8 = pbVar8 + 0x28;
                    pbVar9 = pbVar17 + 0x18;
                    do {
                      uVar38 = *(undefined8 *)(pbVar8 + 0xfffffff8);
                      *(undefined8 *)pbVar9 = *(undefined8 *)(pbVar8 + 0xfffffff0);
                      *(undefined8 *)(pbVar9 + 8) = uVar38;
                      pbVar12 = pbVar9 + 0x20;
                      uVar38 = *(undefined8 *)pbVar8;
                      uVar39 = *(undefined8 *)(pbVar8 + 8);
                      pbVar8 = pbVar8 + 0x20;
                      *(undefined8 *)(pbVar9 + 0x10) = uVar38;
                      *(undefined8 *)(pbVar9 + 0x18) = uVar39;
                      pbVar9 = pbVar12;
                    } while (pbVar12 < pbVar17 + uVar27);
                  }
                }
              }
            }
            else {
              uVar38 = *(undefined8 *)(pbVar8 + 8);
              *(undefined8 *)pbVar17 = *(undefined8 *)pbVar8;
              *(undefined8 *)(pbVar17 + 8) = uVar38;
              if (0x10 < (int)uVar27) {
                pbVar9 = pbVar17 + 0x10;
                do {
                  uVar38 = *(undefined8 *)(pbVar8 + 0x18);
                  *(undefined8 *)pbVar9 = *(undefined8 *)(pbVar8 + 0x10);
                  *(undefined8 *)(pbVar9 + 8) = uVar38;
                  pbVar12 = pbVar9 + 0x20;
                  uVar38 = *(undefined8 *)(pbVar8 + 0x28);
                  *(undefined8 *)(pbVar9 + 0x10) = *(undefined8 *)(pbVar8 + 0x20);
                  *(undefined8 *)(pbVar9 + 0x18) = uVar38;
                  pbVar9 = pbVar12;
                  pbVar8 = pbVar8 + 0x20;
                } while (pbVar12 < pbVar17 + uVar27);
              }
            }
          }
LAB_0055485a:
          if (0xffffff88 < uVar2) goto LAB_00554728;
          uVar5 = uVar5 + 1;
          param_2 = param_2 + uVar2;
        } while (uVar5 != local_c8);
      }
      param_1[0x1a0d] = (int)local_8c;
      *(undefined8 *)(param_1 + 0x1a0b) = local_94;
    }
    if (((uint)((int)pbVar21 - (int)local_c4) <= (uint)((int)pbVar31 - (int)param_2)) &&
       (param_2 != (byte *)0x0)) {
      memcpy(param_2,local_c4,(int)pbVar21 - (int)local_c4);
    }
    goto LAB_00554728;
  }
  if (param_6 == 0) {
    if ((int)local_c8 < 9) goto LAB_005531e8;
LAB_005531b2:
    iVar25 = 0;
    uVar5 = 0;
    uVar2 = *(uint *)(param_1[2] + 4);
    do {
      iVar22 = uVar5 * 8;
      uVar5 = uVar5 + 1;
      if (0x16 < *(byte *)(param_1[2] + 10 + iVar22)) {
        iVar25 = iVar25 + 1;
      }
    } while (uVar5 >> (uVar2 & 0xff) == 0);
    param_1[0x1d67] = 0;
    if (0x13 < (uint)(iVar25 << (8 - uVar2 & 0xff))) goto LAB_005530f2;
  }
  else {
    if ((8 < (int)local_c8) && ((uint)((uint)param_1[0x1d32] < 0x1000001) <= (uint)-param_1[0x1d33])
       ) goto LAB_005531b2;
LAB_005531e8:
    param_1[0x1d67] = 0;
  }
  pbVar26 = (byte *)param_1[0x1d2c];
  iVar25 = param_1[0x1d2d];
  local_c0 = (byte *)param_1[0x1d5c];
  pbVar21 = param_2 + param_3;
  uVar2 = param_1[0x1d2e];
  pbVar4 = local_c0 + param_1[0x1d60];
  if (local_c8 == 0) goto LAB_00553312;
  param_1[0x1d41] = 1;
  local_54 = param_1[0x1a0d];
  local_5c = *(undefined8 *)(param_1 + 0x1a0b);
  if (uVar3 == 0) goto LAB_00554728;
  local_80[1] = puVar33;
  local_80[2] = puVar33 + 1;
  if (uVar3 < 4) {
    local_88[0] = (uint)(byte)*puVar33;
    local_80[0] = puVar33;
    if (uVar3 == 2) {
LAB_00553352:
      local_88[0] = local_88[0] + (uint)*(byte *)((int)puVar33 + 1) * 0x100;
    }
    else if (uVar3 == 3) {
      local_88[0] = local_88[0] | (uint)*(byte *)((int)puVar33 + 2) << 0x10;
      goto LAB_00553352;
    }
    uVar5 = (uint)*(byte *)((int)puVar33 + (uVar3 - 1));
    if (uVar5 == 0) {
LAB_00554728:
      if ((int)__stack_chk_guard == local_28) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(local_28);
    }
    uVar27 = 0;
    local_88[1] = LZCOUNT(uVar5) + uVar3 * -8 + 9;
  }
  else {
    uVar27 = uVar3 - 4;
    local_80[0] = (uint *)((int)puVar33 + uVar27);
    uVar5 = (uint)*(byte *)((int)puVar33 + (uVar3 - 1));
    local_88[0] = *(uint *)((int)puVar33 + uVar27);
    if ((uVar5 == 0) || (local_88[1] = LZCOUNT(uVar5) - 0x17, 0xffffff88 < uVar3))
    goto LAB_00554728;
  }
  iVar22 = *(int *)(*param_1 + 4);
  local_88[1] = iVar22 + local_88[1];
  local_74 = local_88[0] >> (-local_88[1] & 0x1f) & *(uint *)(&DAT_0018e038 + iVar22 * 4);
  if (local_88[1] < 0x21) {
    if ((int)uVar27 < 4) {
      if (uVar27 == 0) {
        uVar27 = 0;
        goto LAB_0055353c;
      }
      uVar3 = uVar27;
      if (puVar33 <= (uint *)((int)puVar33 + (uVar27 - (local_88[1] >> 3)))) {
        uVar3 = local_88[1] >> 3;
      }
      local_88[1] = local_88[1] + uVar3 * -8;
    }
    else {
      uVar3 = local_88[1] >> 3;
      local_88[1] = local_88[1] & 7;
    }
    uVar27 = uVar27 - uVar3;
    local_80[0] = (uint *)((int)puVar33 + uVar27);
    local_88[0] = *(uint *)((int)puVar33 + uVar27);
  }
LAB_0055353c:
  local_70 = *param_1 + 8;
  iVar22 = *(int *)(param_1[2] + 4);
  local_88[1] = local_88[1] + iVar22;
  local_6c = local_88[0] >> (-local_88[1] & 0x1f) & *(uint *)(&DAT_0018e038 + iVar22 * 4);
  if (local_88[1] < 0x21) {
    if ((int)uVar27 < 4) {
      if (uVar27 == 0) {
        uVar27 = 0;
        goto LAB_005535a6;
      }
      uVar3 = uVar27;
      if (puVar33 <= (uint *)((int)puVar33 + (uVar27 - (local_88[1] >> 3)))) {
        uVar3 = local_88[1] >> 3;
      }
      uVar27 = uVar27 - uVar3;
      local_88[1] = local_88[1] + uVar3 * -8;
      local_88[0] = *(uint *)((int)puVar33 + uVar27);
    }
    else {
      uVar27 = uVar27 - (local_88[1] >> 3);
      local_88[1] = local_88[1] & 7;
      local_88[0] = *(uint *)((int)puVar33 + uVar27);
    }
    local_80[0] = (uint *)((int)puVar33 + uVar27);
  }
LAB_005535a6:
  local_68 = param_1[2] + 8;
  iVar22 = *(int *)(param_1[1] + 4);
  local_88[1] = iVar22 + local_88[1];
  local_64 = *(uint *)(&DAT_0018e038 + iVar22 * 4) & local_88[0] >> (-local_88[1] & 0x1f);
  if (local_88[1] < 0x21) {
    if ((int)uVar27 < 4) {
      if (uVar27 == 0) goto LAB_00553614;
      uVar3 = uVar27;
      if (puVar33 <= (uint *)((int)puVar33 + (uVar27 - (local_88[1] >> 3)))) {
        uVar3 = local_88[1] >> 3;
      }
      local_80[0] = (uint *)((int)puVar33 + (uVar27 - uVar3));
      local_88[1] = local_88[1] + uVar3 * -8;
      local_88[0] = *local_80[0];
    }
    else {
      local_80[0] = (uint *)((int)puVar33 + (uVar27 - (local_88[1] >> 3)));
      local_88[1] = local_88[1] & 7;
      local_88[0] = *local_80[0];
    }
  }
LAB_00553614:
  pbVar31 = pbVar21 + -0x20;
  local_60 = param_1[1] + 8;
LAB_00553636:
  do {
    uVar27 = local_88[0];
    uVar14 = *(uint *)(local_60 + local_64 * 8);
    uVar24 = *(uint *)(local_68 + local_6c * 8);
    uVar5 = *(size_t *)(local_60 + local_64 * 8 + 4);
    uVar34 = *(uint *)(local_70 + local_74 * 8);
    iVar22 = *(int *)(local_68 + local_6c * 8 + 4);
    uVar3 = *(uint *)(local_70 + local_74 * 8 + 4);
    uVar32 = (uVar24 & 0xffffff) >> 0x10;
    uVar18 = local_5c._4_4_;
    if (uVar32 < 2) {
      if (uVar32 == 0) {
        uVar20 = local_88[1];
        uVar27 = (uint)local_5c;
        if (uVar3 == 0) {
          local_5c = CONCAT44((uint)local_5c,local_5c._4_4_);
          uVar27 = uVar18;
        }
        goto joined_r0x005537ba;
      }
      uVar20 = local_88[1] + 1;
      uVar27 = local_88[1] & 0x1f;
      local_88[1] = uVar20;
      if (uVar3 == 0) {
        iVar22 = iVar22 + 1;
      }
      iVar22 = iVar22 - ((int)(local_88[0] << uVar27) >> 0x1f);
      if (iVar22 == 3) {
        uVar27 = (uint)local_5c - 1;
        if ((uint)local_5c - 1 == 0) {
          uVar27 = (uint)local_5c;
        }
LAB_00553b34:
        local_54 = local_5c._4_4_;
      }
      else {
        uVar27 = *(uint *)((int)&local_5c + iVar22 * 4);
        if (uVar27 == 0) {
          uVar27 = 1;
        }
        if (iVar22 != 1) goto LAB_00553b34;
      }
      local_5c = CONCAT44((uint)local_5c,uVar27);
      uVar18 = (uVar14 & 0xffffff) >> 0x10;
      if (uVar18 != 0) goto LAB_005537be;
LAB_005536a0:
      uVar32 = uVar34 >> 0x10 & 0xff;
    }
    else {
      if ((bVar36) && (0x18 < uVar32)) {
        uVar18 = 0x20 - local_88[1];
        if (uVar32 < 0x20 - local_88[1]) {
          uVar18 = uVar32;
        }
        uVar20 = uVar18 + local_88[1];
        if (uVar20 < 0x21) {
          if (local_80[0] < local_80[2]) {
            if (local_80[0] != local_80[1]) {
              uVar16 = uVar20 >> 3;
              if ((uint *)((int)local_80[0] - (uVar20 >> 3)) < local_80[1]) {
                uVar16 = (int)local_80[0] - (int)local_80[1];
              }
              local_80[0] = (uint *)((int)local_80[0] - uVar16);
              local_88[0] = *local_80[0];
              uVar20 = uVar20 + uVar16 * -8;
            }
          }
          else {
            local_80[0] = (uint *)((int)local_80[0] - (uVar20 >> 3));
            local_88[0] = *local_80[0];
            uVar20 = uVar20 & 7;
          }
        }
        uVar32 = uVar32 - uVar18;
        uVar27 = iVar22 + (((uVar27 << (local_88[1] & 0x1f)) >> (-uVar18 & 0x1f)) << (uVar32 & 0xff)
                          );
        if (uVar32 != 0) {
          uVar27 = uVar27 + ((local_88[0] << (uVar20 & 0x1f)) >> (-uVar32 & 0x1f));
          uVar20 = uVar20 + uVar32;
        }
      }
      else {
        uVar20 = uVar32 + local_88[1];
        uVar27 = iVar22 + ((local_88[0] << (local_88[1] & 0x1f)) >> (-(uVar24 >> 0x10) & 0x1f));
        if (uVar20 < 0x21) {
          if (local_80[0] < local_80[2]) {
            if (local_80[0] == local_80[1]) goto LAB_005537aa;
            uVar18 = uVar20 >> 3;
            if ((uint *)((int)local_80[0] - (uVar20 >> 3)) < local_80[1]) {
              uVar18 = (int)local_80[0] - (int)local_80[1];
            }
            local_80[0] = (uint *)((int)local_80[0] - uVar18);
            uVar20 = uVar20 + uVar18 * -8;
          }
          else {
            local_80[0] = (uint *)((int)local_80[0] - (uVar20 >> 3));
            uVar20 = uVar20 & 7;
          }
          local_88[0] = *local_80[0];
        }
      }
LAB_005537aa:
      local_54 = local_5c._4_4_;
      local_5c = CONCAT44((uint)local_5c,uVar27);
joined_r0x005537ba:
      uVar18 = (uVar14 & 0xffffff) >> 0x10;
      if (uVar18 == 0) goto LAB_005536a0;
LAB_005537be:
      uVar5 = uVar5 + ((local_88[0] << (uVar20 & 0x1f)) >> (-(uVar14 >> 0x10) & 0x1f));
      uVar32 = uVar18 + (uVar34 >> 0x10 & 0xff);
      uVar20 = uVar20 + uVar18;
    }
    if ((0x13 < uVar32) && (uVar20 < 0x21)) {
      if (local_80[0] < local_80[2]) {
        if (local_80[0] != local_80[1]) {
          uVar18 = uVar20 >> 3;
          if ((uint *)((int)local_80[0] - (uVar20 >> 3)) < local_80[1]) {
            uVar18 = (int)local_80[0] - (int)local_80[1];
          }
          local_80[0] = (uint *)((int)local_80[0] - uVar18);
          local_88[0] = *local_80[0];
          uVar20 = uVar20 + uVar18 * -8;
        }
      }
      else {
        local_80[0] = (uint *)((int)local_80[0] - (uVar20 >> 3));
        local_88[0] = *local_80[0];
        uVar20 = uVar20 & 7;
      }
    }
    uVar1 = (uVar34 & 0xffffff) >> 0x10;
    if (uVar1 != 0) {
      uVar3 = uVar3 + ((local_88[0] << (uVar20 & 0x1f)) >> (-(uVar34 >> 0x10) & 0x1f));
      uVar20 = uVar1 + uVar20;
    }
    if (uVar20 < 0x21) {
      if (local_80[0] < local_80[2]) {
        if (local_80[0] == local_80[1]) goto LAB_00553894;
        uVar18 = uVar20 >> 3;
        if ((uint *)((int)local_80[0] - (uVar20 >> 3)) < local_80[1]) {
          uVar18 = (int)local_80[0] - (int)local_80[1];
        }
        local_80[0] = (uint *)((int)local_80[0] - uVar18);
        uVar18 = uVar20 + uVar18 * -8;
        local_88[0] = *local_80[0];
      }
      else {
        uVar18 = uVar20 & 7;
        local_80[0] = (uint *)((int)local_80[0] - (uVar20 >> 3));
        local_88[0] = *local_80[0];
      }
      uVar20 = uVar18;
    }
LAB_00553894:
    iVar22 = uVar20 + (uVar34 >> 0x18);
    uVar18 = iVar22 + (uVar14 >> 0x18);
    local_64 = (local_88[0] >> (-uVar18 & 0x1f) & *(uint *)(&DAT_0018e038 + (uVar14 >> 0x18) * 4)) +
               (uVar14 & 0xffff);
    local_74 = (local_88[0] >> (-iVar22 & 0x1fU) & *(uint *)(&DAT_0018e038 + (uVar34 >> 0x18) * 4))
               + (uVar34 & 0xffff);
    local_88[1] = uVar18;
    if (uVar18 < 0x21) {
      if (local_80[0] < local_80[2]) {
        if (local_80[0] == local_80[1]) goto LAB_00553916;
        uVar32 = uVar18 >> 3;
        if ((uint *)((int)local_80[0] - (uVar18 >> 3)) < local_80[1]) {
          uVar32 = (int)local_80[0] - (int)local_80[1];
        }
        local_80[0] = (uint *)((int)local_80[0] - uVar32);
        local_88[1] = uVar18 + uVar32 * -8;
        local_88[0] = *local_80[0];
      }
      else {
        local_88[1] = uVar18 & 7;
        local_80[0] = (uint *)((int)local_80[0] - (uVar18 >> 3));
        local_88[0] = *local_80[0];
      }
    }
LAB_00553916:
    local_88[1] = local_88[1] + (uVar24 >> 0x18);
    uVar18 = uVar3 + uVar5;
    local_6c = (local_88[0] >> (-local_88[1] & 0x1f) &
               *(uint *)(&DAT_0018e038 + (uVar24 >> 0x18) * 4)) + (uVar24 & 0xffff);
    bVar37 = pbVar31 <= param_2 + uVar18;
    bVar35 = param_2 + uVar18 == pbVar31;
    pbVar9 = pbVar31;
    if (!bVar37 || bVar35) {
      pbVar9 = local_c0 + uVar3;
      bVar37 = pbVar4 <= pbVar9;
      bVar35 = pbVar9 == pbVar4;
    }
    if ((bVar37 && !bVar35) || ((uint)((int)pbVar21 - (int)param_2) < uVar18 + 0x20)) {
      uVar18 = FUN_005549c0(param_2,pbVar21,uVar3,uVar5,uVar27,&local_c0,pbVar4,pbVar26,iVar25,uVar2
                           );
    }
    else {
      uVar38 = *(undefined8 *)(local_c0 + 8);
      pbVar7 = param_2 + uVar3;
      *(undefined8 *)param_2 = *(undefined8 *)local_c0;
      *(undefined8 *)(param_2 + 8) = uVar38;
      if (0x10 < uVar3) {
        uVar38 = *(undefined8 *)(local_c0 + 0x18);
        *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(local_c0 + 0x10);
        *(undefined8 *)(param_2 + 0x18) = uVar38;
        if (0x10 < (int)(uVar3 - 0x10)) {
          pbVar17 = local_c0 + 0x30;
          pbVar8 = param_2 + 0x20;
          do {
            uVar38 = *(undefined8 *)(pbVar17 + -8);
            *(undefined8 *)pbVar8 = *(undefined8 *)(pbVar17 + -0x10);
            *(undefined8 *)(pbVar8 + 8) = uVar38;
            pbVar12 = pbVar8 + 0x20;
            uVar38 = *(undefined8 *)pbVar17;
            uVar39 = *(undefined8 *)(pbVar17 + 8);
            pbVar17 = pbVar17 + 0x20;
            *(undefined8 *)(pbVar8 + 0x10) = uVar38;
            *(undefined8 *)(pbVar8 + 0x18) = uVar39;
            pbVar8 = pbVar12;
          } while (pbVar12 < pbVar7);
        }
      }
      pbVar8 = pbVar7 + -uVar27;
      local_c0 = pbVar9;
      if ((uint)((int)pbVar7 - (int)pbVar26) < uVar27) {
        if ((uint)((int)pbVar7 - iVar25) < uVar27) goto LAB_00554728;
        iVar22 = (int)(pbVar7 + -uVar27) - (int)pbVar26;
        __src = (void *)(uVar2 + iVar22);
        if ((int)__src + uVar5 <= uVar2) {
          memmove(pbVar7,__src,uVar5);
          goto LAB_00553a16;
        }
        memmove(pbVar7,__src,-iVar22);
        pbVar7 = pbVar7 + -iVar22;
        uVar5 = iVar22 + uVar5;
        pbVar8 = pbVar26;
      }
      if (uVar27 < 0x10) {
        if (uVar27 < 8) {
          *pbVar7 = *pbVar8;
          pbVar7[1] = pbVar8[1];
          iVar22 = *(int *)(&DAT_000d5288 + uVar27 * 4);
          pbVar7[2] = pbVar8[2];
          pbVar7[3] = pbVar8[3];
          iVar10 = *(int *)(&DAT_000d51e8 + uVar27 * 4);
          *(undefined4 *)(pbVar7 + 4) = *(undefined4 *)(pbVar8 + iVar22);
          pbVar8 = pbVar8 + (iVar22 - iVar10);
        }
        else {
          *(undefined8 *)pbVar7 = *(undefined8 *)pbVar8;
        }
        if (8 < uVar5) {
          pbVar9 = pbVar7 + 8;
          pbVar17 = pbVar8 + 8;
          if ((int)pbVar9 - (int)pbVar17 < 0x10) {
            do {
              uVar38 = *(undefined8 *)pbVar17;
              pbVar17 = pbVar17 + 8;
              *(undefined8 *)pbVar9 = uVar38;
              pbVar9 = pbVar9 + 8;
            } while (pbVar9 < pbVar7 + uVar5);
          }
          else {
            uVar38 = *(undefined8 *)(pbVar8 + 0x10);
            *(undefined8 *)pbVar9 = *(undefined8 *)pbVar17;
            *(undefined8 *)(pbVar7 + 0x10) = uVar38;
            if (0x18 < (int)uVar5) {
              pbVar8 = pbVar8 + 0x28;
              pbVar9 = pbVar7 + 0x18;
              do {
                uVar38 = *(undefined8 *)(pbVar8 + 0xfffffff8);
                *(undefined8 *)pbVar9 = *(undefined8 *)(pbVar8 + 0xfffffff0);
                *(undefined8 *)(pbVar9 + 8) = uVar38;
                pbVar17 = pbVar9 + 0x20;
                uVar38 = *(undefined8 *)pbVar8;
                uVar39 = *(undefined8 *)(pbVar8 + 8);
                pbVar8 = pbVar8 + 0x20;
                *(undefined8 *)(pbVar9 + 0x10) = uVar38;
                *(undefined8 *)(pbVar9 + 0x18) = uVar39;
                pbVar9 = pbVar17;
              } while (pbVar17 < pbVar7 + uVar5);
            }
          }
        }
      }
      else {
        uVar38 = *(undefined8 *)(pbVar8 + 8);
        *(undefined8 *)pbVar7 = *(undefined8 *)pbVar8;
        *(undefined8 *)(pbVar7 + 8) = uVar38;
        if (0x10 < (int)uVar5) {
          pbVar9 = pbVar7 + 0x10;
          do {
            uVar38 = *(undefined8 *)(pbVar8 + 0x18);
            *(undefined8 *)pbVar9 = *(undefined8 *)(pbVar8 + 0x10);
            *(undefined8 *)(pbVar9 + 8) = uVar38;
            pbVar17 = pbVar9 + 0x20;
            uVar38 = *(undefined8 *)(pbVar8 + 0x28);
            *(undefined8 *)(pbVar9 + 0x10) = *(undefined8 *)(pbVar8 + 0x20);
            *(undefined8 *)(pbVar9 + 0x18) = uVar38;
            pbVar9 = pbVar17;
            pbVar8 = pbVar8 + 0x20;
          } while (pbVar17 < pbVar7 + uVar5);
        }
      }
    }
LAB_00553a16:
    if (0xffffff88 < uVar18) goto LAB_00554728;
    param_2 = param_2 + uVar18;
    local_d0 = local_d0 - 1;
    if (local_d0 == 0) break;
    if (local_88[1] < 0x21) {
      if (local_80[0] < local_80[2]) {
        if (local_80[0] == local_80[1]) goto LAB_00553636;
        uVar3 = local_88[1] >> 3;
        if ((uint *)((int)local_80[0] - (local_88[1] >> 3)) < local_80[1]) {
          uVar3 = (int)local_80[0] - (int)local_80[1];
        }
        local_80[0] = (uint *)((int)local_80[0] - uVar3);
        uVar3 = local_88[1] + uVar3 * -8;
        local_88[0] = *local_80[0];
      }
      else {
        uVar3 = local_88[1] & 7;
        local_80[0] = (uint *)((int)local_80[0] - (local_88[1] >> 3));
        local_88[0] = *local_80[0];
      }
      local_88[1] = uVar3;
    }
  } while( true );
  if ((local_88[1] < 0x21) &&
     (((local_88[1] != 0x20 || (local_80[2] <= local_80[0])) || (local_80[0] != local_80[1]))))
  goto LAB_00554728;
  param_1[0x1a0d] = local_54;
  *(undefined8 *)(param_1 + 0x1a0b) = local_5c;
LAB_00553312:
  if (((uint)((int)pbVar4 - (int)local_c0) <= (uint)((int)pbVar21 - (int)param_2)) &&
     (param_2 != (byte *)0x0)) {
    memcpy(param_2,local_c0,(int)pbVar4 - (int)local_c0);
  }
  goto LAB_00554728;
}


// ==== 0055499c  FUN_0055499c  size=34

void FUN_0055499c(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (param_3 != 0) {
    param_4 = 0x74ac;
    iVar2 = *(int *)(param_1 + 0x74ac);
  }
  if (param_3 != 0 && iVar2 != param_2) {
    piVar1 = (int *)(param_1 + param_4);
    iVar3 = piVar1[1];
    piVar1[3] = iVar2;
    *piVar1 = param_2;
    piVar1[1] = param_2;
    piVar1[2] = param_2 + (iVar3 - iVar2);
    return;
  }
  return;
}


// ==== 005549c0  FUN_005549c0  size=960

uint FUN_005549c0(undefined8 *param_1,int param_2,uint param_3,size_t param_4,uint param_5,
                 undefined4 *param_6,int param_7,undefined8 *param_8,int param_9,uint param_10)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  void *__src;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  size_t sVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  int iVar13;
  undefined1 *puVar14;
  int iVar15;
  undefined8 *puVar16;
  uint uVar17;
  uint uVar18;
  undefined1 *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  uVar17 = param_3 + param_4;
  if ((uint)(param_2 - (int)param_1) < uVar17) {
    return 0xffffffba;
  }
  puVar7 = (undefined8 *)*param_6;
  if ((uint)(param_7 - (int)puVar7) < param_3) {
    return 0xffffffec;
  }
  puVar10 = (undefined8 *)((int)param_1 + param_3);
  puVar16 = (undefined8 *)(param_2 + -0x20);
  puVar19 = (undefined1 *)((int)puVar7 + param_3);
  if ((int)param_3 < 8) {
    if (0 < (int)param_3) {
      puVar2 = (undefined8 *)((int)param_1 + 1);
      puVar4 = puVar2;
      if (puVar2 < puVar10) {
        puVar4 = puVar10;
      }
      uVar12 = (int)puVar4 - (int)param_1;
      if (0xf < uVar12) {
        if (puVar2 < puVar10) {
          puVar2 = puVar10;
        }
        if (((undefined8 *)(((int)puVar2 - (int)param_1) + (int)puVar7) <= param_1) ||
           (puVar2 <= puVar7)) {
          uVar18 = uVar12 & 0xfffffff0;
          puVar4 = (undefined8 *)((int)param_1 + uVar18);
          puVar2 = (undefined8 *)((int)puVar7 + uVar18);
          uVar3 = uVar18;
          do {
            uVar20 = *puVar7;
            uVar21 = puVar7[1];
            puVar7 = puVar7 + 2;
            uVar3 = uVar3 - 0x10;
            *param_1 = uVar20;
            param_1[1] = uVar21;
            param_1 = param_1 + 2;
          } while (uVar3 != 0);
          puVar7 = puVar2;
          param_1 = puVar4;
          if (uVar12 == uVar18) goto LAB_00554b20;
        }
      }
      do {
        puVar2 = (undefined8 *)((int)param_1 + 1);
        *(undefined1 *)param_1 = *(undefined1 *)puVar7;
        puVar7 = (undefined8 *)((int)puVar7 + 1);
        param_1 = puVar2;
      } while (puVar2 < puVar10);
    }
  }
  else if (puVar16 < puVar10) {
    puVar2 = param_1;
    if (param_1 <= puVar16) {
      uVar20 = puVar7[1];
      *param_1 = *puVar7;
      param_1[1] = uVar20;
      if (0x10 < (int)puVar16 - (int)param_1) {
        puVar4 = param_1 + 2;
        puVar2 = puVar7;
        do {
          uVar20 = puVar2[3];
          *puVar4 = puVar2[2];
          puVar4[1] = uVar20;
          puVar5 = puVar4 + 4;
          uVar20 = puVar2[5];
          puVar4[2] = puVar2[4];
          puVar4[3] = uVar20;
          puVar4 = puVar5;
          puVar2 = puVar2 + 4;
        } while (puVar5 < puVar16);
      }
      puVar7 = (undefined8 *)((int)puVar7 + ((int)puVar16 - (int)param_1));
      puVar2 = puVar16;
    }
    if (puVar2 < puVar10) {
      puVar14 = (undefined1 *)((int)param_1 + (param_3 - (int)puVar2));
      if ((&DAT_00000010 <= puVar14) &&
         ((undefined8 *)((int)puVar7 + (int)puVar14) <= puVar2 || puVar10 <= puVar7)) {
        puVar9 = (undefined1 *)((uint)puVar14 & 0xfffffff0);
        puVar5 = (undefined8 *)((int)puVar2 + (int)puVar9);
        puVar4 = (undefined8 *)((int)puVar7 + (int)puVar9);
        puVar11 = puVar9;
        do {
          uVar20 = *puVar7;
          uVar21 = puVar7[1];
          puVar7 = puVar7 + 2;
          puVar11 = puVar11 + -0x10;
          *puVar2 = uVar20;
          puVar2[1] = uVar21;
          puVar2 = puVar2 + 2;
        } while (puVar11 != (undefined1 *)0x0);
        puVar7 = puVar4;
        puVar2 = puVar5;
        if (puVar9 == puVar14) goto LAB_00554b20;
      }
      do {
        puVar4 = (undefined8 *)((int)puVar2 + 1);
        *(undefined1 *)puVar2 = *(undefined1 *)puVar7;
        puVar7 = (undefined8 *)((int)puVar7 + 1);
        puVar2 = puVar4;
      } while (puVar10 != puVar4);
    }
  }
  else {
    uVar20 = puVar7[1];
    *param_1 = *puVar7;
    param_1[1] = uVar20;
    if (0x10 < (int)param_3) {
      puVar2 = param_1 + 2;
      do {
        uVar20 = puVar7[3];
        *puVar2 = puVar7[2];
        puVar2[1] = uVar20;
        puVar4 = puVar2 + 4;
        uVar20 = puVar7[5];
        puVar2[2] = puVar7[4];
        puVar2[3] = uVar20;
        puVar2 = puVar4;
        puVar7 = puVar7 + 4;
      } while (puVar4 < puVar10);
    }
  }
LAB_00554b20:
  *param_6 = puVar19;
  uVar12 = (int)puVar10 - (int)param_8;
  if (uVar12 < param_5) {
    if ((uint)((int)puVar10 - param_9) < param_5) {
      return 0xffffffec;
    }
    iVar13 = (int)((int)puVar10 - param_5) - (int)param_8;
    __src = (void *)(param_10 + iVar13);
    if ((int)__src + param_4 <= param_10) {
      memmove(puVar10,__src,param_4);
      return uVar17;
    }
    memmove(puVar10,__src,-iVar13);
    puVar10 = (undefined8 *)((int)puVar10 - iVar13);
    sVar8 = iVar13 + param_4;
    puVar2 = (undefined8 *)((int)puVar10 + sVar8);
    puVar7 = param_8;
  }
  else {
    puVar2 = (undefined8 *)((int)puVar10 + param_4);
    puVar7 = (undefined8 *)((int)puVar10 - param_5);
    sVar8 = param_4;
  }
  if ((int)sVar8 < 8) {
    if (0 < (int)sVar8) {
      uVar3 = uVar12;
      if (uVar12 < param_5) {
        uVar3 = param_5;
      }
      puVar16 = (undefined8 *)((undefined1 *)(uVar3 + (int)param_8) + 1);
      if (puVar16 < puVar2) {
        puVar16 = puVar2;
      }
      uVar3 = (int)puVar16 - (int)(uVar3 + (int)param_8);
      if (0xf < uVar3) {
        if (uVar12 < param_5) {
          uVar12 = param_5;
        }
        puVar16 = (undefined8 *)((undefined1 *)(uVar12 + (int)param_8) + 1);
        if (puVar16 < puVar2) {
          puVar16 = puVar2;
        }
        if ((undefined8 *)(((int)puVar16 - (int)(uVar12 + (int)param_8)) + (int)puVar7) <= puVar10
            || puVar16 <= puVar7) {
          uVar18 = uVar3 & 0xfffffff0;
          puVar4 = (undefined8 *)((int)puVar10 + uVar18);
          puVar16 = (undefined8 *)((int)puVar7 + uVar18);
          uVar12 = uVar18;
          do {
            uVar20 = *puVar7;
            uVar21 = puVar7[1];
            puVar7 = puVar7 + 2;
            uVar12 = uVar12 - 0x10;
            *puVar10 = uVar20;
            puVar10[1] = uVar21;
            puVar10 = puVar10 + 2;
          } while (uVar12 != 0);
          puVar7 = puVar16;
          puVar10 = puVar4;
          if (uVar18 == uVar3) {
            return uVar17;
          }
        }
      }
      do {
        puVar16 = (undefined8 *)((int)puVar10 + 1);
        *(undefined1 *)puVar10 = *(undefined1 *)puVar7;
        puVar7 = (undefined8 *)((int)puVar7 + 1);
        puVar10 = puVar16;
      } while (puVar16 < puVar2);
    }
  }
  else {
    uVar3 = (int)puVar10 - (int)puVar7;
    if (uVar3 < 8) {
      *(undefined1 *)puVar10 = *(undefined1 *)puVar7;
      *(undefined1 *)((int)puVar10 + 1) = *(undefined1 *)((int)puVar7 + 1);
      iVar15 = *(int *)(&DAT_000d5288 + uVar3 * 4);
      *(undefined1 *)((int)puVar10 + 2) = *(undefined1 *)((int)puVar7 + 2);
      iVar13 = *(int *)(&DAT_000d51e8 + uVar3 * 4);
      *(undefined1 *)((int)puVar10 + 3) = *(undefined1 *)((int)puVar7 + 3);
      puVar1 = (undefined4 *)((int)puVar7 + iVar15);
      puVar7 = (undefined8 *)((int)puVar7 + (iVar15 - iVar13));
      *(undefined4 *)((int)puVar10 + 4) = *puVar1;
    }
    else {
      *puVar10 = *puVar7;
    }
    puVar4 = puVar7 + 1;
    if (puVar16 < puVar2) {
      puVar5 = puVar10 + 1;
      if (puVar5 <= puVar16) {
        iVar13 = (int)puVar16 - (int)puVar5;
        puVar6 = puVar4;
        if ((int)puVar5 - (int)puVar4 < 0x10) {
          do {
            *puVar5 = *puVar6;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          } while (puVar5 < puVar16);
        }
        else {
          uVar20 = puVar7[2];
          *puVar5 = *puVar4;
          puVar10[2] = uVar20;
          if (0x10 < iVar13) {
            puVar7 = puVar7 + 5;
            puVar10 = puVar10 + 3;
            do {
              uVar20 = puVar7[-1];
              *puVar10 = puVar7[-2];
              puVar10[1] = uVar20;
              puVar5 = puVar10 + 4;
              uVar20 = *puVar7;
              uVar21 = puVar7[1];
              puVar7 = puVar7 + 4;
              puVar10[2] = uVar20;
              puVar10[3] = uVar21;
              puVar10 = puVar5;
            } while (puVar5 < puVar16);
          }
        }
        puVar4 = (undefined8 *)((int)puVar4 + iVar13);
        puVar5 = puVar16;
      }
      if (puVar5 < puVar2) {
        uVar3 = uVar12;
        if (param_5 < uVar12) {
          uVar3 = param_5;
        }
        uVar18 = uVar12;
        if (uVar12 < param_5) {
          uVar18 = param_5;
        }
        puVar19 = (undefined1 *)
                  ((int)param_8 + (((uVar18 + uVar3 + param_4) - param_5) - (int)puVar5));
        puVar7 = puVar4;
        puVar10 = puVar5;
        if (&DAT_0000000f < puVar19) {
          uVar3 = uVar12;
          if (param_5 < uVar12) {
            uVar3 = param_5;
          }
          uVar18 = uVar12;
          if (uVar12 < param_5) {
            uVar18 = param_5;
          }
          puVar16 = (undefined8 *)((int)param_8 + ((uVar18 + uVar3 + param_4) - param_5));
          if ((undefined8 *)(((int)puVar16 - (int)puVar5) + (int)puVar4) <= puVar5 ||
              puVar16 <= puVar4) {
            puVar11 = (undefined1 *)((uint)puVar19 & 0xfffffff0);
            puVar10 = (undefined8 *)((int)puVar5 + (int)puVar11);
            puVar7 = (undefined8 *)((int)puVar4 + (int)puVar11);
            puVar14 = puVar11;
            do {
              uVar20 = *puVar4;
              uVar21 = puVar4[1];
              puVar4 = puVar4 + 2;
              puVar14 = puVar14 + -0x10;
              *puVar5 = uVar20;
              puVar5[1] = uVar21;
              puVar5 = puVar5 + 2;
            } while (puVar14 != (undefined1 *)0x0);
            if (puVar11 == puVar19) {
              return uVar17;
            }
          }
        }
        uVar3 = uVar12;
        if (param_5 < uVar12) {
          uVar3 = param_5;
        }
        if (uVar12 < param_5) {
          uVar12 = param_5;
        }
        puVar19 = (undefined1 *)
                  ((int)param_8 + (((uVar12 + uVar3 + param_4) - (int)puVar10) - param_5));
        do {
          puVar19 = puVar19 + -1;
          *(undefined1 *)puVar10 = *(undefined1 *)puVar7;
          puVar7 = (undefined8 *)((int)puVar7 + 1);
          puVar10 = (undefined8 *)((int)puVar10 + 1);
        } while (puVar19 != (undefined1 *)0x0);
      }
    }
    else {
      puVar2 = puVar10 + 1;
      puVar16 = (undefined8 *)((int)puVar2 + sVar8);
      if ((int)puVar2 - (int)puVar4 < 0x10) {
        do {
          uVar20 = *puVar4;
          puVar4 = puVar4 + 1;
          *puVar2 = uVar20;
          puVar2 = puVar2 + 1;
        } while (puVar2 < puVar16);
      }
      else {
        uVar20 = puVar7[2];
        *puVar2 = *puVar4;
        puVar10[2] = uVar20;
        if (0x10 < (int)sVar8) {
          puVar7 = puVar7 + 5;
          puVar10 = puVar10 + 3;
          do {
            uVar20 = puVar7[-1];
            *puVar10 = puVar7[-2];
            puVar10[1] = uVar20;
            puVar2 = puVar10 + 4;
            uVar20 = *puVar7;
            uVar21 = puVar7[1];
            puVar7 = puVar7 + 4;
            puVar10[2] = uVar20;
            puVar10[3] = uVar21;
            puVar10 = puVar2;
          } while (puVar2 < puVar16);
        }
      }
    }
  }
  return uVar17;
}


// ==== 00554d88  FUN_00554d88  size=20

void FUN_00554d88(void)

{
  calloc(1,0x1c);
  return;
}


// ==== 00554d90  FUN_00554d90  size=24

void FUN_00554d90(void *param_1)

{
  if (*(void **)((int)param_1 + 4) != (void *)0x0) {
    free(*(void **)((int)param_1 + 4));
  }
  free(param_1);
  return;
}


// ==== 00554da8  FUN_00554da8  size=206

undefined4 FUN_00554da8(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint __n;
  code *pcVar5;
  int iVar6;
  void *__src;
  
  iVar4 = param_1[4];
  if (iVar4 == 0) {
    iVar6 = param_2[4];
    iVar4 = *param_1;
    iVar1 = param_1[1];
    iVar2 = param_1[2];
    iVar3 = param_1[3];
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    *param_2 = iVar4;
    param_2[1] = iVar1;
    param_2[2] = iVar2;
    param_2[3] = iVar3;
    param_2[4] = 0;
    if (iVar6 != 0) {
      if ((code *)param_2[5] != (code *)0x0) {
        (*(code *)param_2[5])(param_2,iVar6,0,param_2[6]);
      }
      if ((code *)param_1[5] == (code *)0x0) {
        return 0;
      }
      (*(code *)param_1[5])(param_1,0,iVar6,param_1[6]);
      return 0;
    }
  }
  else {
    __src = (void *)*param_2;
    __n = param_2[4];
    iVar1 = iVar4;
    if ((uint)(param_1[3] - (param_1[2] + iVar4)) < __n) {
      iVar1 = FUN_00554f90(param_1,__n);
      if (iVar1 == -1) {
        return 0xffffffff;
      }
      iVar1 = param_1[4];
    }
    memcpy((void *)(iVar1 + *param_1),__src,__n);
    iVar1 = param_1[4];
    param_1[4] = iVar1 + __n;
    pcVar5 = (code *)0x0;
    if (__n != 0) {
      pcVar5 = (code *)param_1[5];
    }
    if (__n != 0 && pcVar5 != (code *)0x0) {
      (*pcVar5)(param_1,iVar4,iVar1 + __n,param_1[6]);
    }
    iVar4 = param_2[4];
    param_2[2] = 0;
    param_2[4] = 0;
    *param_2 = param_2[1];
    if (iVar4 != 0) {
      if ((code *)param_2[5] == (code *)0x0) {
        return 0;
      }
      (*(code *)param_2[5])(param_2,iVar4,0,param_2[6]);
    }
  }
  return 0;
}


// ==== 00554e76  FUN_00554e76  size=98

undefined4 FUN_00554e76(int *param_1,code *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[4];
  iVar1 = iVar2;
  if ((uint)(param_1[3] - (param_1[2] + iVar2)) < param_3) {
    iVar1 = FUN_00554f90(param_1,param_3);
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    iVar1 = param_1[4];
  }
  memcpy((void *)(iVar1 + *param_1),param_2,param_3);
  iVar1 = param_1[4];
  param_1[4] = iVar1 + param_3;
  if (param_3 != 0) {
    param_2 = (code *)param_1[5];
  }
  if (param_3 != 0 && param_2 != (code *)0x0) {
    (*param_2)(param_1,iVar2,iVar1 + param_3,param_1[6]);
    return 0;
  }
  return 0;
}


// ==== 00554ed8  FUN_00554ed8  size=68

void FUN_00554ed8(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = param_1[4];
  if (param_2 < uVar1) {
    UNRECOVERED_JUMPTABLE = (code *)*param_1;
    uVar2 = uVar1 - param_2;
    *param_1 = UNRECOVERED_JUMPTABLE + param_2;
    param_1[4] = uVar2;
    param_1[2] = param_1[2] + param_2;
  }
  else {
    uVar2 = 0;
    param_1[4] = 0;
    param_1[2] = 0;
    *param_1 = param_1[1];
  }
  if (uVar2 != uVar1) {
    UNRECOVERED_JUMPTABLE = (code *)param_1[5];
  }
  if (uVar2 != uVar1 && UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00554f1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}


// ==== 00554f1c  FUN_00554f1c  size=116

uint FUN_00554f1c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = param_1[4];
  iVar1 = FUN_00554f90(param_1,0x40);
  if (-1 < iVar1) {
    do {
      uVar3 = param_1[3] - (param_1[2] + param_1[4]);
      uVar2 = FUN_005565a6(*param_1 + param_1[4],uVar3,param_2,param_3,param_3);
      if ((int)uVar2 < 0) {
        return 0xffffffff;
      }
      if (uVar2 < uVar3) {
        iVar1 = param_1[4];
        param_1[4] = iVar1 + uVar2;
        if ((code *)param_1[5] != (code *)0x0) {
          (*(code *)param_1[5])(param_1,iVar4,iVar1 + uVar2,param_1[6]);
          return uVar2;
        }
        return uVar2;
      }
      iVar1 = FUN_00554f90(param_1,uVar2 + 1);
    } while (iVar1 != -1);
  }
  return 0xffffffff;
}


// ==== 00554f90  FUN_00554f90  size=126

undefined4 FUN_00554f90(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  void *pvVar2;
  uint __n;
  uint __size;
  
  uVar1 = param_1[3];
  __n = param_1[4];
  if (param_2 <= uVar1 - (param_1[2] + __n)) {
    return 0;
  }
  if (!CARRY4(__n,param_2)) {
    if (param_2 <= uVar1 - __n) {
      memmove((void *)param_1[1],(void *)*param_1,__n);
      param_1[2] = 0;
      *param_1 = param_1[1];
      return 0;
    }
    param_2 = param_2 + __n;
    __size = param_2;
    if (param_2 < 0x7fffffff) {
      if (uVar1 < 0x101) {
        uVar1 = 0x100;
      }
      do {
        __size = uVar1;
        uVar1 = __size << 1;
      } while (__size < param_2);
    }
    pvVar2 = (void *)param_1[1];
    if (pvVar2 != (void *)*param_1) {
      memmove(pvVar2,(void *)*param_1,__n);
      pvVar2 = (void *)param_1[1];
      param_1[2] = 0;
      *param_1 = pvVar2;
    }
    pvVar2 = realloc(pvVar2,__size);
    if (pvVar2 != (void *)0x0) {
      param_1[3] = __size;
      *param_1 = pvVar2;
      param_1[1] = pvVar2;
      return 0;
    }
  }
  return 0xffffffff;
}


// ==== 0055500e  FUN_0055500e  size=28

void FUN_0055500e(void)

{
  FUN_00554f1c();
  return;
}


// ==== 0055502a  FUN_0055502a  size=82

uint FUN_0055502a(int *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint __n;
  code *extraout_r12;
  code *pcVar3;
  
  __n = param_1[4];
  if (param_3 < (uint)param_1[4]) {
    __n = param_3;
  }
  memcpy(param_2,(void *)*param_1,__n);
  uVar1 = param_1[4];
  if (__n < uVar1) {
    uVar2 = uVar1 - __n;
    *param_1 = *param_1 + __n;
    param_1[4] = uVar2;
    param_1[2] = param_1[2] + __n;
  }
  else {
    uVar2 = 0;
    param_1[4] = 0;
    param_1[2] = 0;
    *param_1 = param_1[1];
  }
  pcVar3 = extraout_r12;
  if (uVar2 != uVar1) {
    pcVar3 = (code *)param_1[5];
  }
  if (uVar2 != uVar1 && pcVar3 != (code *)0x0) {
    (*pcVar3)(param_1,uVar1,uVar2,param_1[6]);
  }
  return __n;
}


// ==== 0055507c  FUN_0055507c  size=212

void * FUN_0055507c(int *param_1)

{
  code cVar1;
  void *__dest;
  code *pcVar2;
  code *pcVar3;
  void *__src;
  code *__n;
  code *__size;
  
  pcVar3 = (code *)param_1[4];
  __src = (void *)*param_1;
  __n = (code *)0x0;
  if (pcVar3 != (code *)0x0) {
    while (*(code *)((int)__src + (int)__n) != (code)0xa &&
           *(code *)((int)__src + (int)__n) != (code)0xd) {
      __n = __n + 1;
      if (pcVar3 == __n) {
        return (void *)0x0;
      }
    }
  }
  if (__n != pcVar3) {
    __size = __n + 1;
    __dest = malloc((size_t)__size);
    if (__dest == (void *)0x0) {
      fprintf(stderr,"%s: out of memory\n","evbuffer_readline");
      return (void *)0x0;
    }
    memcpy(__dest,__src,(size_t)__n);
    *(code *)((int)__dest + (int)__n) = (code)0x0;
    if ((__n < pcVar3 + -1) &&
       (cVar1 = *(code *)((int)__src + (int)__size), cVar1 == (code)0xd || cVar1 == (code)0xa)) {
      if (cVar1 == *(code *)((int)__src + (int)__n)) {
        __size = __n;
      }
      __size = __size + 1;
    }
    pcVar3 = (code *)param_1[4];
    if (__size < pcVar3) {
      pcVar2 = pcVar3 + -(int)__size;
      *param_1 = (int)(__size + *param_1);
      param_1[4] = (int)pcVar2;
      param_1[2] = (int)(__size + param_1[2]);
    }
    else {
      pcVar2 = (code *)0x0;
      param_1[4] = 0;
      param_1[2] = 0;
      *param_1 = param_1[1];
    }
    if (pcVar2 != pcVar3) {
      __n = (code *)param_1[5];
    }
    if (pcVar2 != pcVar3 && __n != (code *)0x0) {
      (*__n)(param_1,pcVar3,pcVar2,param_1[6]);
    }
    return __dest;
  }
  return (void *)0x0;
}


// ==== 0055515c  FUN_0055515c  size=186

ssize_t FUN_0055515c(int *param_1,int param_2,code *param_3)

{
  int iVar1;
  code *pcVar2;
  code *pcVar3;
  code *pcVar4;
  code *local_20;
  
  pcVar4 = (code *)param_1[4];
  local_20 = (code *)0x1000;
  iVar1 = ioctl(param_2,0x541b,&local_20);
  pcVar3 = (code *)0x1000;
  if ((((iVar1 != -1) && (0 < (int)local_20)) && (pcVar3 = local_20, 0x1000 < (int)local_20)) &&
     ((((int)param_3 < (int)local_20 && ((code *)(param_1[3] * 4) < local_20)) &&
      (pcVar3 = (code *)(param_1[3] * 4), (int)pcVar3 < 0x1000)))) {
    pcVar3 = (code *)0x1000;
  }
  local_20 = pcVar3;
  pcVar3 = param_3;
  if ((int)local_20 < (int)param_3) {
    pcVar3 = local_20;
  }
  if ((int)param_3 < 0) {
    pcVar3 = local_20;
  }
  iVar1 = FUN_00554f90(param_1,pcVar3);
  if (iVar1 == -1) {
    return -1;
  }
  local_20 = (code *)read(param_2,(void *)(param_1[4] + *param_1),(size_t)pcVar3);
  if (local_20 != (code *)0xffffffff) {
    if (local_20 == (code *)0x0) {
      return 0;
    }
    pcVar2 = local_20 + param_1[4];
    param_1[4] = (int)pcVar2;
    if (pcVar2 != pcVar4) {
      pcVar3 = (code *)param_1[5];
    }
    if (pcVar2 != pcVar4 && pcVar3 != (code *)0x0) {
      (*pcVar3)(param_1,pcVar4,pcVar2,param_1[6]);
      return (ssize_t)local_20;
    }
  }
  return (ssize_t)local_20;
}


// ==== 00555216  FUN_00555216  size=86

uint FUN_00555216(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  code *extraout_r12;
  code *pcVar4;
  
  uVar1 = write(param_2,(void *)*param_1,param_1[4]);
  if (1 < uVar1 + 1) {
    uVar2 = param_1[4];
    if (uVar1 < uVar2) {
      uVar3 = uVar2 - uVar1;
      *param_1 = *param_1 + uVar1;
      param_1[4] = uVar3;
      param_1[2] = param_1[2] + uVar1;
    }
    else {
      uVar3 = 0;
      param_1[4] = 0;
      param_1[2] = 0;
      *param_1 = param_1[1];
    }
    pcVar4 = extraout_r12;
    if (uVar3 != uVar2) {
      pcVar4 = (code *)param_1[5];
    }
    if (uVar3 != uVar2 && pcVar4 != (code *)0x0) {
      (*pcVar4)(param_1,uVar2,uVar3,param_1[6]);
    }
    return uVar1;
  }
  return uVar1;
}


// ==== 0055526c  FUN_0055526c  size=388

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0055526c(void)

{
  undefined4 *puVar1;
  int iVar2;
  timeval *__tv;
  timespec local_18;
  
  puVar1 = calloc(1,0x3b0);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0055896c(1,"%s: calloc","event_base_new");
    iVar2 = clock_gettime(1,&local_18);
    if (iVar2 == 0) {
      DAT_006ed3c8 = '\x01';
    }
    if (_DAT_000003a8 != 0) {
      _DAT_00000398 = _DAT_000003ac;
      _DAT_00000394 = _DAT_000003a8;
      goto LAB_0055536c;
    }
    if (DAT_006ed3c8 == '\x01') {
      iVar2 = clock_gettime(1,&local_18);
      if (iVar2 != -1) {
        _DAT_00000394 = local_18.tv_sec;
        _DAT_00000398 = local_18.tv_nsec / 1000;
      }
      goto LAB_0055536c;
    }
    __tv = (timeval *)&DAT_00000394;
LAB_00555366:
    gettimeofday(__tv,(__timezone_ptr_t)0x0);
    goto LAB_0055536c;
  }
  iVar2 = clock_gettime(1,&local_18);
  if (iVar2 == 0) {
    DAT_006ed3c8 = '\x01';
    if (puVar1[0xea] == 0) goto LAB_005552e4;
LAB_00555290:
    local_18.tv_sec = puVar1[0xea];
    iVar2 = puVar1[0xeb];
  }
  else {
    if (puVar1[0xea] != 0) goto LAB_00555290;
LAB_005552e4:
    if (DAT_006ed3c8 != '\x01') {
      __tv = (timeval *)(puVar1 + 0xe5);
      goto LAB_00555366;
    }
    iVar2 = clock_gettime(1,&local_18);
    if (iVar2 == -1) goto LAB_0055536c;
    iVar2 = local_18.tv_nsec / 1000;
  }
  puVar1[0xe5] = local_18.tv_sec;
  puVar1[0xe6] = iVar2;
LAB_0055536c:
  puVar1[0xe3] = 0;
  puVar1[0xe4] = puVar1 + 0xe3;
  puVar1[0xe7] = 0;
  puVar1[0xe8] = 0;
  puVar1[0xe9] = 0;
  *puVar1 = &DAT_005902c4;
  puVar1[1] = 0;
  puVar1[0x1a] = 0xffffffff;
  puVar1[0x1b] = 0xffffffff;
  iVar2 = FUN_005561ac(puVar1);
  puVar1[1] = iVar2;
  if (iVar2 == 0) {
    *puVar1 = &DAT_005902fc;
    iVar2 = FUN_00558bdc(puVar1);
    puVar1[1] = iVar2;
    if (iVar2 == 0) {
      *puVar1 = &DAT_00590318;
      iVar2 = FUN_00558f70(puVar1);
      puVar1[1] = iVar2;
      if (iVar2 == 0) {
        FUN_00558a86(1,"%s: no event mechanism available","event_base_new");
      }
    }
  }
  iVar2 = FUN_005565ba("EVENT_SHOW_METHOD");
  if (iVar2 != 0) {
    FUN_00558b44("libevent using: %s\n",*(undefined4 *)*puVar1);
  }
  FUN_00555424(puVar1,1);
  return puVar1;
}


// ==== 00555424  FUN_00555424  size=178

undefined4 FUN_00555424(int param_1,size_t param_2)

{
  size_t sVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    return 0xffffffff;
  }
  sVar1 = *(size_t *)(param_1 + 0x1c);
  if (sVar1 != param_2) {
    if (sVar1 != 0) {
      if (0 < (int)sVar1) {
        iVar5 = 0;
        do {
          free(*(void **)(*(int *)(param_1 + 0x18) + iVar5 * 4));
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(param_1 + 0x1c));
      }
      free(*(void **)(param_1 + 0x18));
    }
    *(size_t *)(param_1 + 0x1c) = param_2;
    pvVar2 = calloc(param_2,4);
    *(void **)(param_1 + 0x18) = pvVar2;
    if (pvVar2 == (void *)0x0) {
      FUN_0055896c(1,"%s: calloc","event_base_priority_init");
      param_2 = *(size_t *)(param_1 + 0x1c);
    }
    if (0 < (int)param_2) {
      iVar5 = 0;
      do {
        pvVar2 = malloc(8);
        *(void **)(*(int *)(param_1 + 0x18) + iVar5 * 4) = pvVar2;
        puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x18) + iVar5 * 4);
        if (puVar4 == (undefined4 *)0x0) {
          FUN_0055896c(1,"%s: malloc","event_base_priority_init");
          puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x18) + iVar5 * 4);
        }
        *puVar4 = 0;
        iVar3 = *(int *)(*(int *)(param_1 + 0x18) + iVar5 * 4);
        iVar5 = iVar5 + 1;
        *(int *)(iVar3 + 4) = iVar3;
      } while (iVar5 < *(int *)(param_1 + 0x1c));
      return 0;
    }
  }
  return 0;
}


// ==== 005554e8  FUN_005554e8  size=202

void FUN_005554e8(int *param_1)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *__ptr;
  int iVar5;
  
  __ptr = param_1;
  if (DAT_006ed3c4 != (int *)0x0) {
    __ptr = DAT_006ed3c4;
  }
  if (param_1 != (int *)0x0) {
    __ptr = param_1;
  }
  if (__ptr == DAT_006ed3c4) {
    DAT_006ed3c4 = (int *)0x0;
  }
  piVar2 = (int *)__ptr[0xe3];
  while (piVar2 != (int *)0x0) {
    pbVar1 = (byte *)(piVar2 + 0x11);
    piVar2 = (int *)*piVar2;
    if (-1 < (int)((uint)*pbVar1 << 0x1b)) {
      FUN_005555b8();
    }
  }
  while( true ) {
    iVar3 = 0;
    if (__ptr[0xe8] != 0) {
      iVar3 = *(int *)__ptr[0xe7];
    }
    if (__ptr[0xe8] == 0 || iVar3 == 0) break;
    FUN_005555b8();
  }
  iVar3 = __ptr[7];
  if (0 < iVar3) {
    iVar5 = 0;
    do {
      iVar4 = **(int **)(__ptr[6] + iVar5 * 4);
      if (iVar4 != 0) {
        do {
          pbVar1 = (byte *)(iVar4 + 0x44);
          iVar4 = *(int *)(iVar4 + 8);
          if (-1 < (int)((uint)*pbVar1 << 0x1b)) {
            FUN_005555b8();
          }
        } while (iVar4 != 0);
        iVar3 = __ptr[7];
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar3);
  }
  if (*(code **)(*__ptr + 0x14) != (code *)0x0) {
    (**(code **)(*__ptr + 0x14))(__ptr,__ptr[1]);
  }
  if ((void *)__ptr[0xe7] != (void *)0x0) {
    free((void *)__ptr[0xe7]);
  }
  if (0 < __ptr[7]) {
    iVar3 = 0;
    do {
      free(*(void **)(__ptr[6] + iVar3 * 4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < __ptr[7]);
  }
  free((void *)__ptr[6]);
  free(__ptr);
  return;
}


// ==== 005555b8  FUN_005555b8  size=184

undefined4 FUN_005555b8(int *param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  
  piVar6 = (int *)param_1[7];
  if (piVar6 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar7 = *piVar6;
  iVar5 = piVar6[1];
  bVar8 = *(short *)((int)param_1 + 0x26) != 0;
  puVar1 = (undefined2 *)0x0;
  if (bVar8) {
    puVar1 = (undefined2 *)param_1[10];
  }
  if (bVar8 && puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0;
  }
  uVar2 = param_1[0x11];
  if ((uVar2 & 1) != 0) {
    FUN_00555670(piVar6,param_1,1);
    uVar2 = param_1[0x11];
  }
  if ((int)(uVar2 << 0x1c) < 0) {
    if (-1 < (int)(uVar2 << 0x1b)) {
      piVar6[2] = piVar6[2] + -1;
      uVar2 = param_1[0x11];
    }
    param_1[0x11] = uVar2 & 0xfffffff7;
    piVar6[3] = piVar6[3] + -1;
    if (param_1[2] == 0) {
      piVar3 = (int *)(*(int *)(piVar6[6] + param_1[0xd] * 4) + 4);
    }
    else {
      piVar3 = (int *)(param_1[2] + 0xc);
    }
    *piVar3 = param_1[3];
    *(int *)param_1[3] = param_1[2];
    uVar2 = param_1[0x11];
  }
  if ((int)(uVar2 << 0x1e) < 0) {
    if (-1 < (int)(uVar2 << 0x1b)) {
      piVar6[2] = piVar6[2] + -1;
      uVar2 = param_1[0x11];
    }
    param_1[0x11] = uVar2 & 0xfffffffd;
    piVar3 = (int *)(*param_1 + 4);
    if (*param_1 == 0) {
      piVar3 = piVar6 + 0xe4;
    }
    *piVar3 = param_1[1];
    *(int *)param_1[1] = *param_1;
                    /* WARNING: Could not recover jumptable at 0x0055566e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (**(code **)(iVar7 + 0xc))(iVar5,param_1);
    return uVar4;
  }
  return 0;
}


// ==== 00555670  FUN_00555670  size=492

void FUN_00555670(int param_1,int *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  bool bVar15;
  
  uVar1 = param_2[0x11];
  if ((uVar1 & param_3) == 0) {
    FUN_00558a86(1,"%s: %p(fd %d) not on queue %x","event_queue_remove",param_2,param_2[8],param_3);
    uVar1 = param_2[0x11];
  }
  if (-1 < (int)(uVar1 << 0x1b)) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    uVar1 = param_2[0x11];
  }
  param_2[0x11] = uVar1 & ~param_3;
  if (param_3 != 1) {
    if (param_3 == 8) {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
      if (param_2[2] == 0) {
        piVar4 = (int *)(*(int *)(*(int *)(param_1 + 0x18) + param_2[0xd] * 4) + 4);
      }
      else {
        piVar4 = (int *)(param_2[2] + 0xc);
      }
      *piVar4 = param_2[3];
      *(int *)param_2[3] = param_2[2];
      return;
    }
    if (param_3 == 2) {
      piVar4 = (int *)(*param_2 + 4);
      if (*param_2 == 0) {
        piVar4 = (int *)(param_1 + 0x390);
      }
      *piVar4 = param_2[1];
      *(int *)param_2[1] = *param_2;
      return;
    }
    FUN_00558a86(1,"%s: unknown queue %x","event_queue_remove",param_3);
    return;
  }
  if (param_2[6] == -1) {
    return;
  }
  iVar5 = *(int *)(param_1 + 0x39c);
  uVar2 = *(int *)(param_1 + 0x3a0) - 1;
  *(uint *)(param_1 + 0x3a0) = uVar2;
  uVar1 = param_2[6];
  iVar13 = *(int *)(iVar5 + uVar2 * 4);
  if (uVar1 != 0) {
    iVar10 = *(int *)(iVar5 + (uVar1 * 2 - 2 & 0xfffffffd));
    iVar6 = *(int *)(iVar13 + 0x2c);
    iVar8 = *(int *)(iVar10 + 0x2c);
    bVar15 = SBORROW4(iVar8,iVar6);
    iVar3 = iVar8 - iVar6;
    bVar14 = false;
    if (iVar8 == iVar6) {
      iVar8 = *(int *)(iVar13 + 0x30);
      iVar10 = *(int *)(iVar10 + 0x30);
      bVar15 = SBORROW4(iVar10,iVar8);
      iVar3 = iVar10 - iVar8;
      bVar14 = iVar10 == iVar8;
    }
    if (!bVar14 && iVar3 < 0 == bVar15) {
      while( true ) {
        uVar2 = uVar1 - 1 >> 1;
        iVar10 = *(int *)(iVar5 + uVar2 * 4);
        iVar8 = *(int *)(iVar10 + 0x2c);
        bVar15 = SBORROW4(iVar8,iVar6);
        iVar3 = iVar8 - iVar6;
        bVar14 = false;
        if (iVar8 == iVar6) {
          iVar6 = *(int *)(iVar13 + 0x30);
          iVar8 = *(int *)(iVar10 + 0x30);
          bVar15 = SBORROW4(iVar8,iVar6);
          iVar3 = iVar8 - iVar6;
          bVar14 = iVar8 == iVar6;
        }
        if (bVar14 || iVar3 < 0 != bVar15) goto LAB_00555842;
        *(int *)(iVar5 + uVar1 * 4) = iVar10;
        *(uint *)(iVar10 + 0x18) = uVar1;
        iVar5 = *(int *)(param_1 + 0x39c);
        if (uVar2 == 0) break;
        iVar6 = *(int *)(iVar13 + 0x2c);
        uVar1 = uVar2;
      }
      uVar1 = 0;
LAB_00555842:
      piVar4 = (int *)(iVar5 + uVar1 * 4);
      goto LAB_00555846;
    }
  }
  uVar9 = uVar1 * 2 + 2;
  if (uVar9 <= uVar2) {
    uVar11 = uVar1 << 1;
    do {
      iVar5 = *(int *)(param_1 + 0x39c);
      if (uVar9 == uVar2) {
        iVar6 = 1;
      }
      else {
        iVar6 = *(int *)(iVar5 + uVar9 * 4);
        iVar8 = *(int *)(iVar5 + (uVar11 | 1) * 4);
        iVar12 = *(int *)(iVar6 + 0x2c);
        iVar10 = *(int *)(iVar8 + 0x2c);
        bVar15 = SBORROW4(iVar12,iVar10);
        iVar3 = iVar12 - iVar10;
        bVar14 = false;
        if (iVar12 == iVar10) {
          iVar8 = *(int *)(iVar8 + 0x30);
          iVar6 = *(int *)(iVar6 + 0x30);
          bVar15 = SBORROW4(iVar6,iVar8);
          iVar3 = iVar6 - iVar8;
          bVar14 = iVar6 == iVar8;
        }
        iVar6 = 0;
        if (!bVar14 && iVar3 < 0 == bVar15) {
          iVar6 = 1;
        }
      }
      uVar7 = uVar9 - iVar6;
      iVar3 = *(int *)(iVar5 + uVar7 * 4);
      if (*(int *)(iVar13 + 0x2c) == *(int *)(iVar3 + 0x2c)) {
        if (*(int *)(iVar13 + 0x30) <= *(int *)(iVar3 + 0x30)) break;
      }
      else if (*(int *)(iVar13 + 0x2c) <= *(int *)(iVar3 + 0x2c)) break;
      *(int *)(iVar5 + uVar1 * 4) = iVar3;
      uVar9 = uVar7 * 2 + 2;
      uVar11 = uVar7 * 2;
      *(uint *)(iVar3 + 0x18) = uVar1;
      uVar2 = *(uint *)(param_1 + 0x3a0);
      uVar1 = uVar7;
    } while (uVar9 <= uVar2);
  }
  do {
    if (uVar1 == 0) break;
    uVar2 = uVar1 - 1 >> 1;
    iVar5 = *(int *)(*(int *)(param_1 + 0x39c) + uVar2 * 4);
    if (*(int *)(iVar5 + 0x2c) == *(int *)(iVar13 + 0x2c)) {
      if (*(int *)(iVar5 + 0x30) <= *(int *)(iVar13 + 0x30)) goto LAB_0055581c;
    }
    else if (*(int *)(iVar5 + 0x2c) <= *(int *)(iVar13 + 0x2c)) goto LAB_0055581c;
    *(int *)(*(int *)(param_1 + 0x39c) + uVar1 * 4) = iVar5;
    *(uint *)(iVar5 + 0x18) = uVar1;
    uVar1 = uVar2;
  } while( true );
  uVar1 = 0;
LAB_0055581c:
  piVar4 = (int *)(*(int *)(param_1 + 0x39c) + uVar1 * 4);
LAB_00555846:
  *piVar4 = iVar13;
  *(uint *)(iVar13 + 0x18) = uVar1;
  param_2[6] = -1;
  return;
}


// ==== 0055586c  FUN_0055586c  size=1098

/* WARNING: Removing unreachable block (ram,0x00555c44) */
/* WARNING: Removing unreachable block (ram,0x005558d0) */

undefined4 FUN_0055586c(int *param_1)

{
  short sVar1;
  __time_t _Var2;
  __suseconds_t _Var3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined *puVar10;
  int iVar11;
  timeval *ptVar12;
  undefined *puVar13;
  int iVar14;
  timeval *__tv;
  timeval *__tv_00;
  int *piVar15;
  bool bVar16;
  bool bVar17;
  timeval local_40;
  timeval local_38;
  timespec local_2c;
  
  iVar4 = *param_1;
  __tv = (timeval *)(param_1 + 0xea);
  iVar5 = param_1[1];
  param_1[0xea] = 0;
  if (param_1[0x1c] != 0) {
    DAT_006ed3d0 = param_1;
  }
  __tv_00 = (timeval *)(param_1 + 0xe5);
LAB_005558dc:
  do {
    if (param_1[4] != 0) {
      param_1[4] = 0;
      __tv->tv_sec = 0;
      return 0;
    }
    DataMemoryBarrier(0x1b);
    if (param_1[5] != 0) {
      DataMemoryBarrier(0x1b);
      param_1[5] = 0;
      __tv->tv_sec = 0;
      return 0;
    }
    if (DAT_006ed3c8 == '\0') {
      if (__tv->tv_sec == 0) {
        gettimeofday(&local_40,(__timezone_ptr_t)0x0);
        iVar11 = __tv_00->tv_sec;
        bVar17 = SBORROW4(local_40.tv_sec,iVar11);
        iVar9 = local_40.tv_sec - iVar11;
        if (local_40.tv_sec == iVar11) goto LAB_0055590e;
LAB_0055592c:
        if (iVar9 < 0 != bVar17) {
          iVar9 = param_1[0xe6];
LAB_00555934:
          puVar13 = (undefined *)(iVar9 - local_40.tv_usec);
          iVar9 = param_1[0xe8];
          puVar10 = puVar13;
          if ((int)puVar13 < 0) {
            puVar10 = &DAT_000f4240 + (int)puVar13;
          }
          if (iVar9 != 0) {
            piVar15 = (int *)param_1[0xe7];
            do {
              iVar14 = *piVar15;
              piVar15 = piVar15 + 1;
              uVar7 = *(int *)(iVar14 + 0x30) - (int)puVar10;
              iVar6 = *(int *)(iVar14 + 0x2c) +
                      ((local_40.tv_sec - iVar11) - ((int)puVar13 >> 0x1f));
              *(int *)(iVar14 + 0x2c) = iVar6;
              *(uint *)(iVar14 + 0x30) = uVar7;
              if (0x7fffffff < uVar7) {
                *(int *)(iVar14 + 0x2c) = iVar6 + -1;
                *(undefined **)(iVar14 + 0x30) = &DAT_000f4240 + uVar7;
              }
              iVar9 = iVar9 + -1;
            } while (iVar9 != 0);
          }
        }
      }
      else {
        local_40.tv_sec = __tv->tv_sec;
        local_40.tv_usec = param_1[0xeb];
        iVar11 = __tv_00->tv_sec;
        bVar17 = SBORROW4(local_40.tv_sec,iVar11);
        iVar9 = local_40.tv_sec - iVar11;
        if (local_40.tv_sec != iVar11) goto LAB_0055592c;
LAB_0055590e:
        iVar9 = param_1[0xe6];
        if (local_40.tv_usec < iVar9) goto LAB_00555934;
      }
      __tv_00->tv_sec = local_40.tv_sec;
      param_1[0xe6] = local_40.tv_usec;
    }
    if (param_1[3] != 0) goto LAB_0055597e;
    if ((param_1[0xe8] == 0) || (iVar9 = *(int *)param_1[0xe7], iVar9 == 0)) {
      ptVar12 = (timeval *)0x0;
      iVar9 = param_1[2];
    }
    else {
      if (__tv->tv_sec == 0) {
        if (DAT_006ed3c8 == '\x01') {
          iVar11 = clock_gettime(1,&local_2c);
          if (iVar11 != -1) {
            local_38.tv_sec = local_2c.tv_sec;
            local_38.tv_usec = local_2c.tv_nsec / 1000;
LAB_00555c5e:
            local_40.tv_sec = *(int *)(iVar9 + 0x2c);
            bVar17 = SBORROW4(local_40.tv_sec,local_38.tv_sec);
            iVar11 = local_40.tv_sec - local_38.tv_sec;
            bVar16 = local_40.tv_sec == local_38.tv_sec;
            goto joined_r0x00555c64;
          }
        }
        else {
          iVar11 = gettimeofday(&local_38,(__timezone_ptr_t)0x0);
          if (iVar11 != -1) goto LAB_00555c5e;
        }
      }
      else {
        local_38.tv_sec = __tv->tv_sec;
        local_38.tv_usec = param_1[0xeb];
        local_40.tv_sec = *(int *)(iVar9 + 0x2c);
        bVar17 = SBORROW4(local_40.tv_sec,local_38.tv_sec);
        iVar11 = local_40.tv_sec - local_38.tv_sec;
        bVar16 = local_40.tv_sec == local_38.tv_sec;
joined_r0x00555c64:
        if (bVar16) {
          iVar9 = *(int *)(iVar9 + 0x30);
          if (iVar9 <= local_38.tv_usec) {
LAB_0055597e:
            local_40.tv_sec = 0;
            local_40.tv_usec = 0;
            goto LAB_00555986;
          }
        }
        else {
          if (bVar16 || iVar11 < 0 != bVar17) goto LAB_0055597e;
          iVar9 = *(int *)(iVar9 + 0x30);
        }
        local_40.tv_usec = iVar9 - local_38.tv_usec;
        local_40.tv_sec = local_40.tv_sec - local_38.tv_sec;
        if ((undefined *)0x7fffffff < (uint)local_40.tv_usec) {
          local_40.tv_sec = local_40.tv_sec + -1;
          local_40.tv_usec = (__suseconds_t)(&DAT_000f4240 + local_40.tv_usec);
        }
      }
LAB_00555986:
      ptVar12 = &local_40;
      iVar9 = param_1[2];
    }
    if (iVar9 < 1) {
      return 1;
    }
    if (__tv->tv_sec == 0) {
      if (DAT_006ed3c8 == '\x01') {
        iVar9 = clock_gettime(1,&local_2c);
        if (iVar9 != -1) {
          param_1[0xe5] = local_2c.tv_sec;
          param_1[0xe6] = local_2c.tv_nsec / 1000;
        }
      }
      else {
        gettimeofday(__tv_00,(__timezone_ptr_t)0x0);
      }
    }
    else {
      iVar9 = param_1[0xeb];
      __tv_00->tv_sec = __tv->tv_sec;
      param_1[0xe6] = iVar9;
    }
    param_1[0xea] = 0;
    iVar9 = (**(code **)(iVar4 + 0x10))(param_1,iVar5,ptVar12);
    if (iVar9 == -1) {
      return 0xffffffff;
    }
    if (__tv->tv_sec == 0) {
      if (DAT_006ed3c8 == '\x01') {
        iVar9 = clock_gettime(1,&local_2c);
        if (iVar9 != -1) {
          param_1[0xea] = local_2c.tv_sec;
          param_1[0xeb] = local_2c.tv_nsec / 1000;
        }
      }
      else {
        gettimeofday(__tv,(__timezone_ptr_t)0x0);
      }
    }
    if (param_1[0xe8] != 0) {
      if (__tv->tv_sec == 0) {
        if (DAT_006ed3c8 == '\x01') {
          iVar9 = clock_gettime(1,&local_2c);
          if (iVar9 != -1) {
            local_38.tv_sec = local_2c.tv_sec;
            local_38.tv_usec = local_2c.tv_nsec / 1000;
          }
        }
        else {
          gettimeofday(&local_38,(__timezone_ptr_t)0x0);
        }
      }
      else {
        local_38.tv_sec = __tv->tv_sec;
        local_38.tv_usec = param_1[0xeb];
      }
      _Var3 = local_38.tv_usec;
      _Var2 = local_38.tv_sec;
      iVar9 = param_1[0xe8];
      while (iVar9 != 0) {
        while( true ) {
          iVar9 = *(int *)param_1[0xe7];
          if (iVar9 == 0) goto LAB_00555b46;
          iVar6 = *(int *)(iVar9 + 0x2c);
          bVar17 = SBORROW4(iVar6,_Var2);
          iVar11 = iVar6 - _Var2;
          bVar16 = iVar6 != _Var2;
          if (!bVar16) {
            iVar6 = *(int *)(iVar9 + 0x30);
            bVar17 = SBORROW4(iVar6,_Var3);
            iVar11 = iVar6 - _Var3;
          }
          if ((bVar16 || iVar6 != _Var3) && iVar11 < 0 == bVar17) goto LAB_00555b46;
          FUN_005555b8(iVar9);
          uVar7 = *(uint *)(iVar9 + 0x44);
          if (-1 < (int)(uVar7 << 0x1c)) break;
          *(uint *)(iVar9 + 0x40) = *(uint *)(iVar9 + 0x40) | 1;
          if (param_1[0xe8] == 0) goto LAB_00555b46;
        }
        *(undefined4 *)(iVar9 + 0x28) = 0;
        *(undefined2 *)(iVar9 + 0x26) = 1;
        *(undefined4 *)(iVar9 + 0x40) = 1;
        iVar11 = *(int *)(iVar9 + 0x1c);
        if (-1 < (int)(uVar7 << 0x1b)) {
          *(int *)(iVar11 + 8) = *(int *)(iVar11 + 8) + 1;
          uVar7 = *(uint *)(iVar9 + 0x44);
        }
        *(uint *)(iVar9 + 0x44) = uVar7 | 8;
        *(int *)(iVar11 + 0xc) = *(int *)(iVar11 + 0xc) + 1;
        *(undefined4 *)(iVar9 + 8) = 0;
        *(undefined4 *)(iVar9 + 0xc) =
             *(undefined4 *)(*(int *)(*(int *)(iVar11 + 0x18) + *(int *)(iVar9 + 0x34) * 4) + 4);
        **(int **)(*(int *)(*(int *)(iVar11 + 0x18) + *(int *)(iVar9 + 0x34) * 4) + 4) = iVar9;
        *(undefined4 **)(*(int *)(*(int *)(iVar11 + 0x18) + *(int *)(iVar9 + 0x34) * 4) + 4) =
             (undefined4 *)(iVar9 + 8);
        iVar9 = param_1[0xe8];
      }
    }
LAB_00555b46:
    if (param_1[3] != 0) {
      puVar8 = (undefined4 *)param_1[6];
      do {
        piVar15 = (int *)*puVar8;
        iVar9 = *piVar15;
        puVar8 = puVar8 + 1;
      } while (iVar9 == 0);
      do {
        if ((int)((uint)*(ushort *)(iVar9 + 0x24) << 0x1b) < 0) {
          uVar7 = *(uint *)(iVar9 + 0x44);
          if (-1 < (int)(uVar7 << 0x1c)) {
            FUN_00558a86(1,"%s: %p(fd %d) not on queue %x","event_queue_remove",iVar9,
                         *(undefined4 *)(iVar9 + 0x20),8);
            uVar7 = *(uint *)(iVar9 + 0x44);
          }
          if (-1 < (int)(uVar7 << 0x1b)) {
            param_1[2] = param_1[2] + -1;
            uVar7 = *(uint *)(iVar9 + 0x44);
          }
          *(uint *)(iVar9 + 0x44) = uVar7 & 0xfffffff7;
          param_1[3] = param_1[3] + -1;
          if (*(int *)(iVar9 + 8) == 0) {
            puVar8 = (undefined4 *)(*(int *)(param_1[6] + *(int *)(iVar9 + 0x34) * 4) + 4);
          }
          else {
            puVar8 = (undefined4 *)(*(int *)(iVar9 + 8) + 0xc);
          }
          *puVar8 = *(undefined4 *)(iVar9 + 0xc);
          **(undefined4 **)(iVar9 + 0xc) = *(undefined4 *)(iVar9 + 8);
        }
        else {
          FUN_005555b8(iVar9);
        }
        *(timespec **)(iVar9 + 0x28) = &local_2c;
        local_2c.tv_sec = CONCAT22(local_2c.tv_sec._2_2_,*(short *)(iVar9 + 0x26));
        sVar1 = *(short *)(iVar9 + 0x26);
        while (sVar1 != 0) {
          *(short *)(iVar9 + 0x26) = sVar1 + -1;
          local_2c.tv_sec._2_2_ = (undefined2)((uint)local_2c.tv_sec >> 0x10);
          local_2c.tv_sec = CONCAT22(local_2c.tv_sec._2_2_,sVar1 + -1);
          (**(code **)(iVar9 + 0x38))
                    (*(undefined4 *)(iVar9 + 0x20),(int)*(short *)(iVar9 + 0x40),
                     *(undefined4 *)(iVar9 + 0x3c));
          DataMemoryBarrier(0x1b);
          if (param_1[5] != 0) goto LAB_005558dc;
          sVar1 = (short)local_2c.tv_sec;
        }
        iVar9 = *piVar15;
      } while (iVar9 != 0);
    }
  } while( true );
}


// ==== 00555cd4  FUN_00555cd4  size=120

int FUN_00555cd4(int param_1,undefined4 *param_2)

{
  void *__ptr;
  int iVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 uStack_18;
  
  __ptr = calloc(1,0x50);
  if (__ptr == (void *)0x0) {
    return -1;
  }
  *(undefined1 **)((int)__ptr + 0x48) = &LAB_00555ccc_1;
  *(int *)((int)__ptr + 0x4c) = param_1;
  if (param_2 == (undefined4 *)0x0) {
    local_1c = 0;
    uStack_18 = 0;
    param_2 = &local_1c;
  }
  iVar2 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)((int)__ptr + 0x44) = 0x80;
  *(undefined4 *)((int)__ptr + 0x18) = 0xffffffff;
  *(int *)((int)__ptr + 0x1c) = param_1;
  *(undefined4 *)((int)__ptr + 0x20) = 0xffffffff;
  *(undefined4 *)((int)__ptr + 0x24) = 0;
  *(undefined4 *)((int)__ptr + 0x28) = 0;
  *(void **)((int)__ptr + 0x3c) = __ptr;
  *(undefined4 *)((int)__ptr + 0x40) = 0;
  *(int *)((int)__ptr + 0x34) = iVar2 / 2;
  *(undefined4 *)((int)__ptr + 0x38) = 0x555d95;
  iVar1 = FUN_00555dc4(__ptr,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    free(__ptr);
    iVar2 = iVar1;
  }
  return iVar2;
}


// ==== 00555d54  FUN_00555d54  size=60

void FUN_00555d54(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  
  *(undefined2 *)(param_1 + 0x24) = param_3;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0x80;
  *(undefined4 *)(param_1 + 0x38) = param_4;
  *(undefined4 *)(param_1 + 0x3c) = param_5;
  *(undefined4 *)(param_1 + 0x28) = 0;
  iVar1 = DAT_006ed3c4;
  *(undefined2 *)(param_1 + 0x26) = 0;
  *(undefined4 *)(param_1 + 0x20) = param_2;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(int *)(param_1 + 0x1c) = iVar1;
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x34) = *(int *)(iVar1 + 0x1c) / 2;
  }
  return;
}


// ==== 00555d94  FUN_00555d94  size=20

void FUN_00555d94(undefined4 param_1,undefined4 param_2,void *param_3)

{
  (**(code **)((int)param_3 + 0x48))(param_1,param_2,*(undefined4 *)((int)param_3 + 0x4c));
  free(param_3);
  return;
}


// ==== 00555da8  FUN_00555da8  size=28

undefined4 FUN_00555da8(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0x44) == 0x80) {
    *(int *)(param_2 + 0x1c) = param_1;
    *(int *)(param_2 + 0x34) = *(int *)(param_1 + 0x1c) / 2;
    return 0;
  }
  return 0xffffffff;
}


// ==== 00555dc4  FUN_00555dc4  size=622

int FUN_00555dc4(undefined4 *param_1,int *param_2)

{
  void *pvVar1;
  int iVar2;
  __time_t _Var3;
  uint uVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  int extraout_r1;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  bool bVar16;
  timeval local_30;
  timespec local_24;
  
  piVar8 = (int *)param_1[7];
  iVar11 = *piVar8;
  iVar14 = piVar8[1];
  if ((param_2 != (int *)0x0) && ((*(byte *)(param_1 + 0x11) & 1) == 0)) {
    uVar7 = piVar8[0xe9];
    uVar4 = piVar8[0xe8] + 1;
    if (uVar7 < uVar4) {
      uVar9 = uVar7 << 1;
      if (uVar7 == 0) {
        uVar9 = 8;
      }
      if (uVar9 < uVar4) {
        uVar9 = uVar4;
      }
      pvVar1 = realloc((void *)piVar8[0xe7],uVar9 << 2);
      if (pvVar1 == (void *)0x0) {
        return -1;
      }
      piVar8[0xe9] = uVar9;
      piVar8[0xe7] = (int)pvVar1;
    }
  }
  if (((*(ushort *)(param_1 + 9) & 0xe) == 0) || ((*(byte *)(param_1 + 0x11) & 10) != 0)) {
    iVar11 = 0;
  }
  else {
    iVar11 = (**(code **)(iVar11 + 8))(iVar14,param_1);
    if (iVar11 == -1) {
      return -1;
    }
    uVar4 = param_1[0x11];
    if ((int)(uVar4 << 0x1e) < 0) {
      FUN_00558a86(1,"%s: %p(fd %d) already on queue %x","event_queue_insert",param_1,param_1[8],2);
      uVar4 = param_1[0x11];
    }
    if (-1 < (int)(uVar4 << 0x1b)) {
      piVar8[2] = piVar8[2] + 1;
      uVar4 = param_1[0x11];
    }
    *param_1 = 0;
    param_1[0x11] = uVar4 | 2;
    param_1[1] = piVar8[0xe4];
    *(undefined4 **)piVar8[0xe4] = param_1;
    piVar8[0xe4] = (int)param_1;
  }
  if (param_2 == (int *)0x0) {
    return iVar11;
  }
  uVar4 = param_1[0x11];
  if ((uVar4 & 1) != 0) {
    FUN_00555670(piVar8,param_1,1);
    uVar4 = param_1[0x11];
  }
  if (((int)(uVar4 << 0x1c) < 0) && ((*(byte *)(param_1 + 0x10) & 1) != 0)) {
    bVar15 = *(short *)((int)param_1 + 0x26) != 0;
    puVar5 = (undefined2 *)0x0;
    if (bVar15) {
      puVar5 = (undefined2 *)param_1[10];
    }
    if (bVar15 && puVar5 != (undefined2 *)0x0) {
      *puVar5 = 0;
      uVar4 = param_1[0x11];
    }
    if (-1 < (int)(uVar4 << 0x1c)) {
      FUN_00558a86(1,"%s: %p(fd %d) not on queue %x","event_queue_remove",param_1,param_1[8],8);
      uVar4 = param_1[0x11];
    }
    if (-1 < (int)(uVar4 << 0x1b)) {
      piVar8[2] = piVar8[2] + -1;
      uVar4 = param_1[0x11];
    }
    param_1[0x11] = uVar4 & 0xfffffff7;
    piVar8[3] = piVar8[3] + -1;
    if (param_1[2] == 0) {
      puVar6 = (undefined4 *)(*(int *)(piVar8[6] + param_1[0xd] * 4) + 4);
    }
    else {
      puVar6 = (undefined4 *)(param_1[2] + 0xc);
    }
    *puVar6 = param_1[3];
    *(undefined4 *)param_1[3] = param_1[2];
  }
  piVar8[0xea] = 0;
  if (DAT_006ed3c8 == '\x01') {
    iVar2 = clock_gettime(1,&local_24);
    _Var3 = 0;
    iVar14 = extraout_r1;
    if (iVar2 != -1) {
      local_30.tv_sec = local_24.tv_sec;
      local_30.tv_usec = local_24.tv_nsec / 1000;
      _Var3 = local_24.tv_sec;
      iVar14 = local_30.tv_usec;
    }
  }
  else {
    gettimeofday(&local_30,(__timezone_ptr_t)0x0);
    _Var3 = local_30.tv_sec;
    iVar14 = local_30.tv_usec;
  }
  iVar2 = *param_2;
  param_1[0xb] = _Var3 + iVar2;
  iVar14 = iVar14 + param_2[1];
  param_1[0xc] = iVar14;
  if (999999 < iVar14) {
    param_1[0xb] = _Var3 + iVar2 + 1;
    param_1[0xc] = iVar14 + -1000000;
  }
  uVar4 = param_1[0x11];
  if ((uVar4 & 1) != 0) {
    FUN_00558a86(1,"%s: %p(fd %d) already on queue %x","event_queue_insert",param_1,param_1[8],1);
    uVar4 = param_1[0x11];
  }
  if (-1 < (int)(uVar4 << 0x1b)) {
    piVar8[2] = piVar8[2] + 1;
    uVar4 = param_1[0x11];
  }
  param_1[0x11] = uVar4 | 1;
  uVar4 = piVar8[0xe8];
  uVar9 = piVar8[0xe9];
  uVar7 = uVar4 + 1;
  if (uVar9 < uVar7) {
    uVar12 = uVar9 << 1;
    if (uVar9 == 0) {
      uVar12 = 8;
    }
    if (uVar12 < uVar7) {
      uVar12 = uVar7;
    }
    pvVar1 = realloc((void *)piVar8[0xe7],uVar12 << 2);
    if (pvVar1 == (void *)0x0) {
      return iVar11;
    }
    uVar4 = piVar8[0xe8];
    piVar8[0xe9] = uVar12;
    uVar7 = uVar4 + 1;
    piVar8[0xe7] = (int)pvVar1;
  }
  piVar8[0xe8] = uVar7;
  while (uVar4 != 0) {
    iVar13 = param_1[0xb];
    uVar7 = uVar4 - 1 >> 1;
    iVar2 = *(int *)(piVar8[0xe7] + uVar7 * 4);
    iVar10 = *(int *)(iVar2 + 0x2c);
    bVar16 = SBORROW4(iVar10,iVar13);
    iVar14 = iVar10 - iVar13;
    bVar15 = false;
    if (iVar10 == iVar13) {
      iVar13 = param_1[0xc];
      iVar10 = *(int *)(iVar2 + 0x30);
      bVar16 = SBORROW4(iVar10,iVar13);
      iVar14 = iVar10 - iVar13;
      bVar15 = iVar10 == iVar13;
    }
    if (bVar15 || iVar14 < 0 != bVar16) goto LAB_00556018;
    *(int *)(piVar8[0xe7] + uVar4 * 4) = iVar2;
    *(uint *)(iVar2 + 0x18) = uVar4;
    uVar4 = uVar7;
  }
  uVar4 = 0;
LAB_00556018:
  *(undefined4 **)(piVar8[0xe7] + uVar4 * 4) = param_1;
  param_1[6] = uVar4;
  return iVar11;
}


// ==== 00556050  FUN_00556050  size=240

uint FUN_00556050(int param_1,uint param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  int iVar6;
  __time_t unaff_r8;
  int unaff_r10;
  timeval local_30;
  timespec local_28;
  
  uVar1 = *(uint *)(param_1 + 0x44);
  if ((int)(uVar1 << 0x1e) < 0) {
    uVar4 = *(ushort *)(param_1 + 0x24) & 0xe;
  }
  else {
    uVar4 = 0;
  }
  uVar2 = uVar1 & 1;
  if ((int)(uVar1 << 0x1c) < 0) {
    uVar4 = uVar4 | *(uint *)(param_1 + 0x40);
  }
  uVar4 = uVar4 | uVar2;
  if (param_3 != (int *)0x0) {
    uVar2 = param_2 & uVar4;
  }
  if (param_3 != (int *)0x0 && (uVar2 & 1) != 0) {
    iVar3 = *(int *)(param_1 + 0x1c);
    if (*(int *)(iVar3 + 0x3a8) == 0) {
      if (DAT_006ed3c8 == '\x01') {
        iVar3 = clock_gettime(1,&local_28);
        if (iVar3 != -1) {
          local_30.tv_sec = local_28.tv_sec;
          unaff_r10 = local_28.tv_nsec / 1000;
          unaff_r8 = local_28.tv_sec;
          local_30.tv_usec = unaff_r10;
        }
      }
      else {
        gettimeofday(&local_30,(__timezone_ptr_t)0x0);
        unaff_r8 = local_30.tv_sec;
        unaff_r10 = local_30.tv_usec;
      }
    }
    else {
      unaff_r8 = *(int *)(iVar3 + 0x3a8);
      unaff_r10 = *(int *)(iVar3 + 0x3ac);
      local_30.tv_sec = unaff_r8;
      local_30.tv_usec = unaff_r10;
    }
    iVar3 = *(int *)(param_1 + 0x2c);
    iVar6 = *(int *)(param_1 + 0x30);
    gettimeofday(&local_30,(__timezone_ptr_t)0x0);
    puVar5 = (undefined *)(iVar6 - unaff_r10);
    local_30.tv_sec = local_30.tv_sec + (iVar3 - unaff_r8) + ((int)puVar5 >> 0x1f);
    if ((int)puVar5 < 0) {
      puVar5 = &DAT_000f4240 + (int)puVar5;
    }
    puVar5 = puVar5 + local_30.tv_usec;
    *param_3 = local_30.tv_sec;
    param_3[1] = (int)puVar5;
    if (999999 < (int)puVar5) {
      *param_3 = local_30.tv_sec + 1;
      param_3[1] = (int)(puVar5 + -1000000);
    }
    return param_2 & uVar4 & 0xf;
  }
  return param_2 & uVar4 & 0xf;
}


// ==== 00556144  FUN_00556144  size=104

void FUN_00556144(int param_1,uint param_2,undefined2 param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x44);
  if ((int)(uVar2 << 0x1c) < 0) {
    *(uint *)(param_1 + 0x40) = param_2 | *(uint *)(param_1 + 0x40);
    return;
  }
  *(undefined2 *)(param_1 + 0x26) = param_3;
  *(uint *)(param_1 + 0x40) = param_2;
  *(undefined4 *)(param_1 + 0x28) = 0;
  iVar1 = *(int *)(param_1 + 0x1c);
  if (-1 < (int)(uVar2 << 0x1b)) {
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
    uVar2 = *(uint *)(param_1 + 0x44);
  }
  *(uint *)(param_1 + 0x44) = uVar2 | 8;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) =
       *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x18) + *(int *)(param_1 + 0x34) * 4) + 4);
  **(int **)(*(int *)(*(int *)(iVar1 + 0x18) + *(int *)(param_1 + 0x34) * 4) + 4) = param_1;
  *(undefined4 **)(*(int *)(*(int *)(iVar1 + 0x18) + *(int *)(param_1 + 0x34) * 4) + 4) =
       (undefined4 *)(param_1 + 8);
  return;
}


// ==== 005561ac  FUN_005561ac  size=168

undefined4 * FUN_005561ac(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *__ptr;
  void *__ptr_00;
  void *pvVar3;
  int *piVar4;
  
  iVar1 = FUN_005565ba("EVENT_NOEPOLL");
  if (iVar1 == 0) {
    iVar1 = epoll_create(32000);
    if (iVar1 == -1) {
      piVar4 = (int *)__errno();
      if (*piVar4 != 0x26) {
        FUN_00558a5c("epoll_create");
        return (undefined4 *)0x0;
      }
    }
    else {
      iVar2 = fcntl(iVar1,2,1);
      if (iVar2 == -1) {
        FUN_00558a5c("fcntl(%d, F_SETFD)",iVar1);
      }
      __ptr = calloc(1,0x14);
      if (__ptr != (undefined4 *)0x0) {
        __ptr[4] = iVar1;
        __ptr_00 = malloc(0x200);
        __ptr[2] = __ptr_00;
        if (__ptr_00 != (void *)0x0) {
          __ptr[3] = 0x20;
          pvVar3 = calloc(0x20,8);
          *__ptr = pvVar3;
          if (pvVar3 != (void *)0x0) {
            __ptr[1] = 0x20;
            FUN_005592dc(param_1);
            return __ptr;
          }
          free(__ptr_00);
        }
        free(__ptr);
        return (undefined4 *)0x0;
      }
    }
  }
  return (undefined4 *)0x0;
}


// ==== 00556260  FUN_00556260  size=216

undefined4 FUN_00556260(int *param_1,int param_2)

{
  int *piVar1;
  void *pvVar2;
  undefined4 uVar3;
  uint uVar4;
  int __op;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  epoll_event local_30;
  
  local_30._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30.data.ptr = (void *)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_30.data.u64._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar4 = (uint)*(ushort *)(param_2 + 0x24);
  local_30.events = 0;
  if ((int)(uVar4 << 0x1c) < 0) {
    uVar3 = FUN_005594b4(param_2);
    return uVar3;
  }
  iVar8 = *(int *)(param_2 + 0x20);
  iVar6 = param_1[1];
  iVar5 = iVar8;
  if (param_1[1] <= iVar8) {
    do {
      iVar5 = iVar6;
      iVar6 = iVar5 << 1;
    } while (iVar5 <= iVar8);
    pvVar2 = realloc((void *)*param_1,iVar5 << 3);
    if (pvVar2 == (void *)0x0) {
      FUN_00558a5c("realloc");
      return 0xffffffff;
    }
    *param_1 = (int)pvVar2;
    FUN_0057a3f4((void *)((int)pvVar2 + param_1[1] * 8),(iVar5 - param_1[1]) * 8);
    param_1[1] = iVar5;
    iVar5 = *(int *)(param_2 + 0x20);
    uVar4 = (uint)*(ushort *)(param_2 + 0x24);
  }
  iVar9 = *param_1;
  iVar6 = *(int *)(iVar9 + iVar8 * 8);
  piVar1 = (int *)(iVar9 + iVar8 * 8 + 4);
  iVar7 = *piVar1;
  local_30.events = (uint32_t)(iVar6 != 0);
  if ((uVar4 & 4) != 0 || iVar7 != 0) {
    local_30.events = local_30.events + 4;
  }
  local_30.events = (uVar4 & 3) >> 1 | local_30.events;
  __op = 3;
  if (iVar6 == 0 && iVar7 == 0) {
    __op = 1;
  }
  local_30.data.fd = iVar8;
  iVar6 = epoll_ctl(param_1[4],__op,iVar5,&local_30);
  if (iVar6 == -1) {
    return 0xffffffff;
  }
  uVar4 = (uint)*(ushort *)(param_2 + 0x24);
  if ((int)(uVar4 << 0x1e) < 0) {
    *(int *)(iVar9 + iVar8 * 8) = param_2;
    uVar4 = (uint)*(ushort *)(param_2 + 0x24);
  }
  if ((int)(uVar4 << 0x1d) < 0) {
    *piVar1 = param_2;
  }
  return 0;
}


// ==== 0055633c  FUN_0055633c  size=146

int FUN_0055633c(int *param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  bool bVar6;
  epoll_event local_18;
  
  local_18._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_18.data.ptr = (void *)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_18.data.u64._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar1 = *(ushort *)(param_2 + 0x24);
  uVar4 = (uint)uVar1;
  local_18.events = 0;
  if ((int)(uVar4 << 0x1c) < 0) {
    iVar3 = FUN_005595a0(param_2);
    return iVar3;
  }
  local_18.data.ptr = (void *)*(int *)(param_2 + 0x20);
  if (param_1[1] <= local_18.data.fd) {
    return 0;
  }
  uVar2 = uVar4 & 2;
  local_18.events = uVar4 & 4 | uVar2 >> 1;
  puVar5 = (uint *)(*param_1 + local_18.data.fd * 8);
  if (local_18.events == 5) {
LAB_00556386:
    *puVar5 = 0;
    iVar3 = 2;
  }
  else {
    bVar6 = (uVar1 & 2) != 0;
    if (bVar6) {
      uVar2 = puVar5[1];
    }
    if (bVar6 && uVar2 != 0) {
      local_18.events = 4;
      iVar3 = 3;
      goto LAB_00556394;
    }
    bVar6 = (uVar1 & 4) != 0;
    if (bVar6) {
      uVar2 = *puVar5;
    }
    if (!bVar6 || uVar2 == 0) goto LAB_00556386;
    local_18.events = 1;
    iVar3 = 3;
  }
  puVar5 = puVar5 + 1;
LAB_00556394:
  *puVar5 = 0;
  iVar3 = epoll_ctl(param_1[4],iVar3,local_18.data.fd,&local_18);
  if (iVar3 != -1) {
    iVar3 = 0;
  }
  return iVar3;
}


// ==== 005564f0  FUN_005564f0  size=62

void FUN_005564f0(undefined4 param_1,undefined4 *param_2)

{
  FUN_0055966c();
  if ((void *)*param_2 != (void *)0x0) {
    free((void *)*param_2);
  }
  if ((void *)param_2[2] != (void *)0x0) {
    free((void *)param_2[2]);
  }
  if (-1 < (int)param_2[4]) {
    close(param_2[4]);
  }
  *param_2 = 0;
  param_2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_2[4] = 0;
  free(param_2);
  return;
}


// ==== 00556530  FUN_00556530  size=68

undefined4 FUN_00556530(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = fcntl(param_1,3,0);
  if ((int)uVar1 < 0) {
    FUN_00558a5c("fcntl(%d, F_GETFL)",param_1);
    return 0xffffffff;
  }
  iVar2 = fcntl(param_1,4,uVar1 | 0x800);
  if (iVar2 == -1) {
    FUN_00558a5c("fcntl(%d, F_SETFL)",param_1);
    return 0xffffffff;
  }
  return 0;
}


// ==== 00556580  FUN_00556580  size=38

void FUN_00556580(char *param_1,size_t param_2,char *param_3,undefined4 param_4)

{
  undefined4 local_4;
  
  local_4 = param_4;
  vsnprintf(param_1,param_2,param_3,&local_4);
  param_1[param_2 - 1] = '\0';
  return;
}


// ==== 005565a6  FUN_005565a6  size=20

void FUN_005565a6(char *param_1,size_t param_2,char *param_3,__gnuc_va_list param_4)

{
  vsnprintf(param_1,param_2,param_3,param_4);
  param_1[param_2 - 1] = '\0';
  return;
}


// ==== 005565ba  FUN_005565ba  size=58

char * FUN_005565ba(char *param_1)

{
  __uid_t _Var1;
  __uid_t _Var2;
  __gid_t _Var3;
  __gid_t _Var4;
  char *pcVar5;
  
  _Var1 = getuid();
  _Var2 = geteuid();
  if (_Var1 == _Var2) {
    _Var3 = getgid();
    _Var4 = getegid();
    if (_Var3 == _Var4) {
      pcVar5 = getenv(param_1);
      return pcVar5;
    }
  }
  return (char *)0x0;
}


// ==== 005565e8  FUN_005565e8  size=284

char * FUN_005565e8(char *param_1)

{
  size_t sVar1;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  char *__src;
  size_t sVar5;
  char *pcVar6;
  char local_26;
  undefined1 local_25;
  
  sVar1 = strlen(param_1);
  if ((int)sVar1 < 1) {
    sVar5 = 1;
  }
  else {
    iVar4 = 0;
    pcVar3 = param_1;
    sVar5 = sVar1;
    do {
      switch(*pcVar3) {
      case '\"':
        pcVar6 = "&quot;";
        break;
      default:
        local_25 = 0;
        pcVar6 = &local_26;
        local_26 = *pcVar3;
        break;
      case '&':
        pcVar6 = "&amp;";
        break;
      case '\'':
        pcVar6 = "&#039;";
        break;
      case '<':
        pcVar6 = "&lt;";
        break;
      case '>':
        pcVar6 = "&gt;";
      }
      sVar2 = strlen(pcVar6);
      iVar4 = iVar4 + sVar2;
      pcVar3 = pcVar3 + 1;
      sVar5 = sVar5 - 1;
    } while (sVar5 != 0);
    sVar5 = iVar4 + 1;
  }
  pcVar3 = malloc(sVar5);
  if (pcVar3 == (char *)0x0) {
    FUN_0055896c(1,"%s: malloc(%d)","evhttp_htmlescape",sVar5);
  }
  pcVar6 = pcVar3;
  if (0 < (int)sVar1) {
    do {
      switch(*param_1) {
      case '\"':
        __src = "&quot;";
        break;
      default:
        local_25 = 0;
        __src = &local_26;
        local_26 = *param_1;
        break;
      case '&':
        __src = "&amp;";
        break;
      case '\'':
        __src = "&#039;";
        break;
      case '<':
        __src = "&lt;";
        break;
      case '>':
        __src = "&gt;";
      }
      strcpy(pcVar6,__src);
      sVar5 = strlen(__src);
      pcVar6 = pcVar6 + sVar5;
      param_1 = param_1 + 1;
      sVar1 = sVar1 - 1;
    } while (sVar1 != 0);
  }
  *pcVar6 = '\0';
  return pcVar3;
}


// ==== 00556770  FUN_00556770  size=110

void FUN_00556770(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_18 [2];
  
  iVar2 = param_1 + 0xc;
  *(undefined4 *)(param_1 + 0xd4) = param_2;
  *(undefined4 *)(param_1 + 0xd8) = param_3;
  iVar1 = FUN_00556050(iVar2,5,0);
  if (iVar1 != 0) {
    FUN_005555b8(iVar2);
  }
  FUN_00555d54(iVar2,*(undefined4 *)(param_1 + 8),4,0x5567e5,param_1);
  if (*(int *)(param_1 + 0xe4) != 0) {
    FUN_00555da8(*(int *)(param_1 + 0xe4),iVar2);
  }
  local_18[0] = *(int *)(param_1 + 0xb8);
  if (local_18[0] == 0) {
    FUN_00555dc4(iVar2,0);
    return;
  }
  local_18[1] = 0;
  if (local_18[0] == -1) {
    local_18[0] = 0x32;
  }
  FUN_00555dc4(iVar2,local_18);
  return;
}


// ==== 005567e4  FUN_005567e4  size=134

void FUN_005567e4(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int local_10 [2];
  
  if (param_2 == 1) {
    FUN_00556cf8(param_3,0);
    return;
  }
  iVar1 = FUN_00555216(*(undefined4 *)(param_3 + 0xa0),param_1);
  if (iVar1 == 0 || iVar1 == -1) {
    FUN_00556cf8(param_3,1);
    return;
  }
  if (*(int *)(*(int *)(param_3 + 0xa0) + 0x10) == 0) {
    if (*(code **)(param_3 + 0xd4) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00556858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_3 + 0xd4))(param_3,*(undefined4 *)(param_3 + 0xd8));
      return;
    }
  }
  else {
    local_10[0] = *(int *)(param_3 + 0xb8);
    if (local_10[0] == 0) {
      FUN_00555dc4(param_3 + 0xc,0);
      return;
    }
    local_10[1] = 0;
    if (local_10[0] == -1) {
      local_10[0] = 0x32;
    }
    FUN_00555dc4(param_3 + 0xc,local_10);
  }
  return;
}


