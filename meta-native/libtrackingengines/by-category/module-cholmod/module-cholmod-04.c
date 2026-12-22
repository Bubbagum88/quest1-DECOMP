// module-cholmod part 4 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   017f7310  FUN_017f7310  [none]
//   017fc5b0  FUN_017fc5b0  [none]
//   017fdc54  FUN_017fdc54  [none]
//   018002d8  FUN_018002d8  [none]
//   018a5a04  FUN_018a5a04  [none]
//   018a5a0c  FUN_018a5a0c  [none]
//   018af930  FUN_018af930  [none]

// ==== 017f7310  FUN_017f7310  size=10704

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_017f7310(ulong *param_1,ulong *param_2,double *param_3,ulong *param_4,long param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined4 *puVar5;
  long lVar6;
  uint *puVar7;
  void *pvVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  bool bVar23;
  int iVar24;
  undefined8 uVar25;
  ulong uVar26;
  ulong uVar27;
  undefined8 uVar28;
  char *pcVar29;
  undefined4 uVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  ulong uVar34;
  ulong uVar35;
  long lVar36;
  ulong uVar37;
  long lVar38;
  ulong uVar39;
  ulong uVar40;
  long lVar41;
  long lVar42;
  long lVar43;
  double *pdVar44;
  ulong uVar45;
  undefined4 *puVar46;
  long lVar47;
  long lVar48;
  int iVar49;
  undefined8 *puVar50;
  int iVar51;
  uint uVar52;
  int iVar53;
  long lVar54;
  int iVar55;
  long lVar56;
  long lVar57;
  undefined8 *puVar58;
  double *pdVar59;
  ulong uVar60;
  ulong uVar61;
  long lVar62;
  void *pvVar63;
  uint uVar64;
  ulong uVar65;
  int iVar66;
  int *piVar67;
  ulong uVar68;
  int iVar69;
  int iVar70;
  ulong uVar71;
  ulong uVar72;
  ulong uVar73;
  double dVar74;
  double dVar75;
  ulong local_230;
  ulong local_228;
  ulong local_220;
  ulong local_218;
  ulong local_210;
  ulong local_208;
  ulong local_200;
  ulong local_1f8;
  ulong local_1f0;
  int local_1dc;
  uint local_cc;
  long local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  ulong local_98;
  ulong uStack_90;
  ulong local_88;
  ulong local_80;
  ulong local_78;
  ulong local_68;
  
  local_cc = 1;
  if (param_5 == 0) {
    return 0;
  }
  if ((*(int *)(param_5 + 0x7a8) != 0) || (*(int *)(param_5 + 0x7ac) != 0)) {
    *(undefined4 *)(param_5 + 0x7b4) = 0xfffffffc;
    return 0;
  }
  if (param_4 == (ulong *)0x0) {
    if (*(int *)(param_5 + 0x7b4) == -2) {
      return 0;
    }
    pcVar29 = "argument missing";
    uVar25 = 0xfffffffc;
    uVar28 = 0x79;
LAB_017f7448:
    FUN_017dc43c(uVar25,
                 "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Supernodal/cholmod_super_numeric.c"
                 ,uVar28,pcVar29,param_5);
    return 0;
  }
  if (param_1 == (ulong *)0x0) {
    if (*(int *)(param_5 + 0x7b4) == -2) {
      return 0;
    }
    pcVar29 = "argument missing";
    uVar25 = 0xfffffffc;
    uVar28 = 0x7a;
    goto LAB_017f7448;
  }
  iVar69 = (int)param_1[9];
  if (((2 < iVar69 - 1U) || (param_1[6] == 0)) || ((iVar69 == 3 && (param_1[7] == 0)))) {
    if (*(int *)(param_5 + 0x7b4) == -2) {
      return 0;
    }
    pcVar29 = "invalid xtype";
    uVar25 = 0xfffffffc;
    uVar28 = 0x7b;
    goto LAB_017f7448;
  }
  uVar13 = *(uint *)((long)param_4 + 0xc4);
  if ((2 < uVar13) || ((uVar13 != 0 && (param_4[8] == 0)))) {
    if (*(int *)(param_5 + 0x7b4) == -2) {
      return 0;
    }
    pcVar29 = "invalid xtype";
    uVar25 = 0xfffffffc;
    uVar28 = 0x7c;
    goto LAB_017f7448;
  }
  if ((int)param_1[8] < 0) {
    if ((*param_1 != param_1[1]) || (*param_1 != *param_4)) {
      pcVar29 = "invalid dimensions";
      uVar25 = 0xfffffffc;
      uVar28 = 0x82;
      goto LAB_017f7448;
    }
  }
  else {
    if ((int)param_1[8] != 0) {
      pcVar29 = "symmetric upper case not supported";
      uVar25 = 0xfffffffc;
      uVar28 = 0x9d;
      goto LAB_017f7448;
    }
    if (*param_1 != *param_4) {
      pcVar29 = "invalid dimensions";
      uVar25 = 0xfffffffc;
      uVar28 = 0x8a;
      goto LAB_017f7448;
    }
    if (param_2 == (ulong *)0x0) {
      if (*(int *)(param_5 + 0x7b4) == -2) {
        return 0;
      }
      pcVar29 = "argument missing";
      uVar25 = 0xfffffffc;
      uVar28 = 0x8d;
      goto LAB_017f7448;
    }
    iVar32 = (int)param_2[9];
    if (((2 < iVar32 - 1U) || (param_2[6] == 0)) || ((iVar32 == 3 && (param_2[7] == 0)))) {
      if (*(int *)(param_5 + 0x7b4) == -2) {
        return 0;
      }
      pcVar29 = "invalid xtype";
      uVar25 = 0xfffffffc;
      uVar28 = 0x8e;
      goto LAB_017f7448;
    }
    if (((*param_1 != param_2[1]) || (param_1[1] != *param_2)) || ((int)param_2[8] != 0)) {
      pcVar29 = "F invalid";
      uVar25 = 0xfffffffc;
      uVar28 = 0x91;
      goto LAB_017f7448;
    }
    if (iVar69 != iVar32) {
      pcVar29 = "A and F must have same xtype";
      uVar25 = 0xfffffffc;
      uVar28 = 0x96;
      goto LAB_017f7448;
    }
  }
  if ((int)param_4[0x17] == 0) {
    pcVar29 = "L not supernodal";
    uVar25 = 0xfffffffc;
    uVar28 = 0xa2;
    goto LAB_017f7448;
  }
  if (((uVar13 != 0) && ((iVar69 != 1 || (uVar13 != 1)))) &&
     (((iVar69 != 2 && (iVar69 != 3)) || (uVar13 != 2)))) {
    pcVar29 = "complex type mismatch";
    uVar25 = 0xfffffffc;
    uVar28 = 0xab;
    goto LAB_017f7448;
  }
  *(undefined4 *)(param_5 + 0x7b4) = 0;
  uVar73 = *param_1;
  uVar71 = param_4[0xd];
  uVar61 = param_4[0x10];
  iVar32 = (int)uVar73;
  uVar25 = FUN_017e3298((long)iVar32,2,&local_cc);
  iVar69 = (int)uVar71;
  uVar28 = FUN_017e3298((long)iVar69,5,&local_cc);
  uVar25 = FUN_017e3270(uVar25,uVar28,&local_cc);
  if (local_cc == 0) {
    pcVar29 = "problem too large";
    uVar25 = 0xfffffffd;
    uVar28 = 0xc3;
    goto LAB_017f7448;
  }
  FUN_017da668((long)iVar32,uVar25,0,param_5);
  if (*(int *)(param_5 + 0x7b4) < 0) {
    return 0;
  }
  iVar31 = *(int *)((long)param_4 + 0xc4);
  piVar67 = (int *)param_4[0x12];
  iVar33 = iVar31;
  if (iVar31 == 0) {
    uVar30 = 1;
    if ((int)param_1[9] != 1) {
      uVar30 = 2;
    }
    FUN_017ddd54(uVar30,1,1,1,1,param_4,param_5);
    if (*(int *)(param_5 + 0x7b4) < 0) {
      return 0;
    }
    iVar33 = *(int *)((long)param_4 + 0xc4);
  }
  *(undefined4 *)((long)param_4 + 0xb4) = 1;
  local_c8 = FUN_017dc0a8(uVar61,1,uVar61,iVar33,param_5);
  iVar33 = *(int *)(param_5 + 0x7b4);
  if (iVar33 < 0) {
    if (iVar31 == 0) {
      FUN_017ddd54(0,1,1,1,1,param_4,param_5);
    }
    *(int *)(param_5 + 0x7b4) = iVar33;
    return 0;
  }
  lVar62 = *(long *)(param_5 + 0x7a0);
  if (0 < iVar32) {
    memset(*(void **)(param_5 + 0x788),0xff,(uVar73 & 0xffffffff) << 2);
  }
  if (0 < iVar69) {
    iVar69 = *piVar67;
    uVar61 = 0;
    do {
      uVar73 = uVar61 + 1;
      iVar32 = piVar67[uVar73];
      if (iVar69 < piVar67[uVar73]) {
        lVar47 = (long)iVar69;
        do {
          *(int *)(lVar62 + lVar47 * 4) = (int)uVar61;
          lVar47 = lVar47 + 1;
          iVar32 = piVar67[uVar73];
        } while (lVar47 < piVar67[uVar73]);
      }
      iVar69 = iVar32;
      uVar61 = uVar73;
    } while (uVar73 != (uVar71 & 0xffffffff));
  }
  iVar69 = (int)param_1[9];
  if (iVar69 == 3) {
    *(undefined4 *)(param_5 + 0x81c) = 1;
    uVar39 = param_4[0xd];
    lVar62 = *(long *)(local_c8 + 0x20);
    uVar40 = *param_4;
    uStack_a8 = _UNK_0040ffd8;
    local_b0 = _DAT_0040ffd0;
    local_c0 = 0;
    uStack_b8 = 0;
    lVar41 = *(long *)(param_5 + 0x7a0);
    lVar47 = *(long *)(param_5 + 0x790);
    pvVar63 = *(void **)(param_5 + 0x788);
    uVar72 = param_4[8];
    uVar61 = param_4[0x14];
    uVar71 = param_4[0x15];
    iVar69 = 1;
    uVar34 = param_4[0x13];
    uVar35 = param_4[0x12];
    *(undefined8 *)(param_5 + 0x9e0) = 0;
    *(undefined8 *)(param_5 + 0x9d8) = 0;
    *(undefined8 *)(param_5 + 0x9f0) = 0;
    *(undefined8 *)(param_5 + 0x9e8) = 0;
    *(undefined8 *)(param_5 + 0xa00) = 0;
    *(undefined8 *)(param_5 + 0x9f8) = 0;
    *(undefined8 *)(param_5 + 0xa10) = 0;
    *(undefined8 *)(param_5 + 0xa08) = 0;
    *(undefined8 *)(param_5 + 0xa20) = 0;
    *(undefined8 *)(param_5 + 0xa18) = 0;
    *(undefined8 *)(param_5 + 0xa30) = 0;
    *(undefined8 *)(param_5 + 0xa28) = 0;
    *(undefined8 *)(param_5 + 0xa40) = 0;
    *(undefined8 *)(param_5 + 0xa38) = 0;
    *(undefined8 *)(param_5 + 0xa50) = 0;
    *(undefined8 *)(param_5 + 0xa48) = 0;
    *(undefined8 *)(param_5 + 0xa60) = 0;
    *(undefined8 *)(param_5 + 0xa58) = 0;
    uVar73 = param_1[8];
    if ((int)uVar73 == 0) {
      local_218 = param_2[3];
      local_210 = param_2[4];
      local_230 = param_2[6];
      local_228 = param_2[7];
      local_220 = param_2[5];
      iVar69 = *(int *)((long)param_2 + 0x54);
    }
    else {
      local_220 = 0;
      local_218 = 0;
      local_210 = 0;
      local_230 = 0;
      local_228 = 0;
    }
    uVar9 = param_1[3];
    uVar11 = param_1[4];
    uVar10 = param_1[6];
    uVar12 = param_1[7];
    uVar37 = param_1[5];
    iVar32 = *(int *)((long)param_1 + 0x54);
    iVar31 = (int)uVar40;
    if (0 < iVar31) {
      memset(pvVar63,0xff,(uVar40 & 0xffffffff) << 2);
    }
    iVar33 = (int)uVar39;
    if (0 < iVar33) {
      lVar42 = uVar39 << 0x20;
      iVar66 = 0;
      bVar23 = false;
      lVar4 = lVar41 + ((long)(uVar40 << 0x20) >> 0x1d);
      puVar5 = (undefined4 *)(lVar41 + ((long)(uVar40 << 0x20) >> 0x1e));
      lVar6 = lVar4 + (lVar42 >> 0x1e);
      lVar42 = lVar4 + (lVar42 >> 0x1d);
      lVar36 = lVar4 + (long)iVar33 * 0xc;
      uVar39 = 0;
LAB_017f8554:
      do {
        uVar45 = -(uVar39 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar39 & 0xffffffff) << 2;
        iVar53 = (int)uVar39;
        lVar38 = (long)iVar53;
        iVar19 = *(int *)(uVar34 + uVar45);
        uVar40 = lVar38 + 1;
        uVar18 = *(uint *)(uVar35 + uVar45);
        lVar56 = (long)(int)uVar18;
        iVar20 = *(int *)(uVar35 + uVar40 * 4);
        iVar70 = *(int *)(uVar34 + uVar40 * 4);
        uVar17 = *(uint *)(uVar61 + uVar45);
        iVar49 = iVar20 - uVar18;
        uVar64 = iVar70 - iVar19;
        iVar55 = uVar64 * iVar49;
        uVar13 = iVar55 + uVar17;
        iVar21 = uVar17 * 2;
        uVar52 = uVar17;
        if (0 < iVar55) {
          uVar52 = uVar13;
          if ((int)uVar13 <= (int)(uVar17 + 1)) {
            uVar52 = uVar17 + 1;
          }
          memset((void *)(uVar72 + (long)iVar21 * 8),0,(ulong)(uVar52 + ~uVar17) * 0x10 + 0x10);
          uVar52 = uVar13;
          if ((int)uVar13 <= (int)uVar17) {
            uVar52 = uVar17 + 1;
          }
        }
        if (0 < (int)uVar64) {
          uVar45 = 0;
          do {
            *(int *)((long)pvVar63 + (long)*(int *)(uVar71 + (long)iVar19 * 4 + uVar45 * 4) * 4) =
                 (int)uVar45;
            uVar45 = uVar45 + 1;
          } while (uVar64 != uVar45);
        }
        if ((int)uVar18 < iVar20) {
          do {
            if ((int)uVar73 == 0) {
              if (iVar69 == 0) {
                iVar51 = *(int *)(local_220 + lVar56 * 4) + uVar52;
              }
              else {
                iVar51 = *(int *)(local_218 + lVar56 * 4 + 4);
              }
              iVar24 = *(int *)(local_218 + lVar56 * 4);
              lVar43 = (long)iVar24;
              if (iVar24 < iVar51) {
                iVar24 = uVar17 + ((int)lVar56 - uVar18) * uVar64;
                if (iVar32 == 0) {
                  do {
                    lVar48 = (long)*(int *)(local_210 + lVar43 * 4) * 4;
                    iVar15 = *(int *)(uVar37 + lVar48);
                    uVar52 = *(uint *)(uVar9 + lVar48);
                    if (0 < iVar15) {
                      dVar74 = *(double *)(local_230 + lVar43 * 8);
                      dVar75 = *(double *)(local_228 + lVar43 * 8);
                      lVar48 = (long)(int)uVar52;
                      do {
                        lVar54 = (long)*(int *)(uVar11 + lVar48 * 4);
                        if (((lVar56 <= lVar54) &&
                            (iVar2 = *(int *)((long)pvVar63 + lVar54 * 4), -1 < iVar2)) &&
                           (iVar2 < (int)uVar64)) {
                          lVar54 = lVar48 * 8;
                          iVar2 = iVar2 + iVar24;
                          uVar14 = iVar2 * 2;
                          uVar45 = -(ulong)(uVar14 >> 0x1f) & 0xfffffff800000000 |
                                   (ulong)uVar14 << 3;
                          *(double *)(uVar72 + uVar45) =
                               *(double *)(uVar72 + uVar45) +
                               (dVar74 * *(double *)(uVar10 + lVar54) -
                               dVar75 * *(double *)(uVar12 + lVar54));
                          uVar45 = (long)iVar2 << 4 | 8;
                          *(double *)(uVar72 + uVar45) =
                               *(double *)(uVar72 + uVar45) +
                               dVar74 * *(double *)(uVar12 + lVar54) +
                               dVar75 * *(double *)(uVar10 + lVar54);
                        }
                        lVar48 = lVar48 + 1;
                      } while (lVar48 < (int)(iVar15 + uVar52));
                      uVar52 = (uint)lVar48;
                    }
                    lVar43 = lVar43 + 1;
                  } while (lVar43 != iVar51);
                }
                else {
                  do {
                    puVar7 = (uint *)(uVar9 + (long)*(int *)(local_210 + lVar43 * 4) * 4);
                    uVar52 = *puVar7;
                    uVar14 = puVar7[1];
                    if ((int)uVar52 < (int)uVar14) {
                      dVar74 = *(double *)(local_230 + lVar43 * 8);
                      dVar75 = *(double *)(local_228 + lVar43 * 8);
                      lVar54 = (long)(int)uVar52;
                      pdVar44 = (double *)(uVar12 + lVar54 * 8);
                      pdVar59 = (double *)(uVar10 + lVar54 * 8);
                      lVar48 = (int)uVar14 - lVar54;
                      piVar67 = (int *)(uVar11 + lVar54 * 4);
                      do {
                        if (((lVar56 <= *piVar67) &&
                            (iVar15 = *(int *)((long)pvVar63 + (long)*piVar67 * 4), -1 < iVar15)) &&
                           (iVar15 < (int)uVar64)) {
                          iVar15 = iVar15 + iVar24;
                          uVar52 = iVar15 * 2;
                          uVar45 = -(ulong)(uVar52 >> 0x1f) & 0xfffffff800000000 |
                                   (ulong)uVar52 << 3;
                          *(double *)(uVar72 + uVar45) =
                               *(double *)(uVar72 + uVar45) +
                               (dVar74 * *pdVar59 - dVar75 * *pdVar44);
                          uVar45 = (long)iVar15 << 4 | 8;
                          *(double *)(uVar72 + uVar45) =
                               *(double *)(uVar72 + uVar45) + dVar74 * *pdVar44 + dVar75 * *pdVar59;
                        }
                        pdVar44 = pdVar44 + 1;
                        pdVar59 = pdVar59 + 1;
                        lVar48 = lVar48 + -1;
                        piVar67 = piVar67 + 1;
                        uVar52 = uVar14;
                      } while (lVar48 != 0);
                    }
                    lVar43 = lVar43 + 1;
                  } while (lVar43 != iVar51);
                }
              }
            }
            else {
              uVar52 = *(uint *)(uVar9 + lVar56 * 4);
              if (iVar32 == 0) {
                uVar14 = *(int *)(uVar37 + lVar56 * 4) + uVar52;
              }
              else {
                uVar14 = *(uint *)(uVar9 + lVar56 * 4 + 4);
              }
              if ((int)uVar52 < (int)uVar14) {
                lVar48 = (long)(int)uVar52;
                lVar43 = (int)uVar14 - lVar48;
                puVar50 = (undefined8 *)(uVar12 + lVar48 * 8);
                puVar58 = (undefined8 *)(uVar10 + lVar48 * 8);
                piVar67 = (int *)(uVar11 + lVar48 * 4);
                do {
                  if (((lVar56 <= *piVar67) &&
                      (iVar51 = *(int *)((long)pvVar63 + (long)*piVar67 * 4), -1 < iVar51)) &&
                     (iVar51 < (int)uVar64)) {
                    iVar51 = uVar17 + ((int)lVar56 - uVar18) * uVar64 + iVar51;
                    *(undefined8 *)(uVar72 + (long)(iVar51 * 2) * 8) = *puVar58;
                    *(undefined8 *)(uVar72 + ((long)iVar51 << 4 | 8U)) = *puVar50;
                  }
                  puVar50 = puVar50 + 1;
                  puVar58 = puVar58 + 1;
                  lVar43 = lVar43 + -1;
                  piVar67 = piVar67 + 1;
                  uVar52 = uVar14;
                } while (lVar43 != 0);
              }
            }
            lVar56 = lVar56 + 1;
          } while (lVar56 != iVar20);
          if ((*param_3 != 0.0) &&
             (*(double *)(uVar72 + (long)(int)uVar17 * 0x10) =
                   *param_3 + *(double *)(uVar72 + (long)(int)uVar17 * 0x10), uVar18 + 1 != iVar20))
          {
            iVar70 = iVar70 + 1;
            uVar52 = ((iVar70 + uVar17) - iVar19) * 2;
            iVar51 = ~uVar18 + iVar20;
            do {
              uVar45 = -(ulong)(uVar52 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar52 << 3;
              iVar51 = iVar51 + -1;
              uVar52 = uVar52 + (iVar70 - iVar19) * 2;
              *(double *)(uVar72 + uVar45) = *param_3 + *(double *)(uVar72 + uVar45);
            } while (iVar51 != 0);
          }
        }
        uVar52 = *(uint *)(lVar47 + lVar38 * 4);
        uVar45 = (ulong)uVar52;
        if (bVar23) {
          while (uVar52 != 0xffffffff) {
            uVar65 = -(uVar45 >> 0x1f) & 0xfffffffc00000000 | uVar45 << 2;
            *(undefined4 *)(lVar6 + uVar65) = *(undefined4 *)(lVar36 + uVar65);
            uVar52 = *(uint *)(lVar42 + uVar65);
            uVar45 = (ulong)uVar52;
            *(uint *)(lVar4 + uVar65) = uVar52;
          }
        }
        else {
          while (uVar52 != 0xffffffff) {
            uVar45 = -(uVar45 >> 0x1f) & 0xfffffffc00000000 | uVar45 << 2;
            *(undefined4 *)(lVar36 + uVar45) = *(undefined4 *)(lVar6 + uVar45);
            *(undefined4 *)(lVar42 + uVar45) = *(undefined4 *)(lVar4 + uVar45);
            uVar52 = *(uint *)(lVar4 + uVar45);
            uVar45 = (ulong)uVar52;
          }
        }
        uVar52 = *(uint *)(lVar47 + lVar38 * 4);
        while (uVar14 = uVar52, uVar14 != 0xffffffff) {
          uVar45 = -(ulong)(uVar14 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar14 << 2;
          iVar51 = *(int *)(uVar34 + uVar45);
          iVar24 = *(int *)(uVar34 + uVar45 + 4);
          iVar70 = *(int *)(lVar6 + uVar45) + iVar51;
          uVar65 = (long)*(int *)(uVar35 + uVar45 + 4) - (long)*(int *)(uVar35 + uVar45);
          uVar52 = iVar24 - iVar70;
          if (uVar52 == 0 || iVar24 < iVar70) {
            bVar1 = false;
            iVar15 = iVar70;
          }
          else {
            lVar56 = (long)iVar24 - (long)iVar70;
            piVar67 = (int *)(uVar71 + (long)iVar70 * 4);
            iVar2 = iVar70;
            do {
              iVar16 = *piVar67;
              iVar15 = iVar2;
              if (iVar20 <= iVar16) break;
              iVar2 = iVar2 + 1;
              lVar56 = lVar56 + -1;
              piVar67 = piVar67 + 1;
              iVar15 = iVar24;
            } while (lVar56 != 0);
            bVar1 = iVar20 <= iVar16;
          }
          uVar22 = iVar15 - iVar70;
          iVar2 = *(int *)(lVar6 + uVar45) + *(int *)(uVar61 + uVar45);
          *(long *)(param_5 + 0xa30) = *(long *)(param_5 + 0xa30) + 1;
          dVar74 = (double)FUN_018ec1e8();
          uVar68 = (ulong)(int)uVar52;
          uVar45 = (ulong)(iVar24 - iVar51);
          lVar56 = uVar72 + (long)(iVar2 * 2) * 8;
          local_88 = uVar68;
          local_80 = uVar45;
          local_78 = uVar65;
          local_68 = (long)(int)uVar22;
          FUN_018dec74("L",&DAT_003b1664,&local_68,&local_78,&local_b0,lVar56,&local_80,&local_c0,
                       lVar62,&local_88);
          dVar75 = (double)FUN_018ec1e8();
          *(double *)(param_5 + 0x9e0) = *(double *)(param_5 + 0x9e0) + (dVar75 - dVar74);
          if (0 < (int)(uVar52 - uVar22)) {
            *(long *)(param_5 + 0xa28) = *(long *)(param_5 + 0xa28) + 1;
            dVar74 = (double)FUN_018ec1e8();
            local_98 = uVar68;
            uStack_90 = uVar45;
            local_88 = uVar45;
            local_80 = uVar65;
            local_78 = (long)(int)uVar22;
            local_68 = (ulong)(uVar52 - uVar22);
            FUN_018dc7f0(&DAT_003b1664,"C",&local_68,&local_78,&local_80,&local_b0,
                         uVar72 + (long)(int)((uVar22 + iVar2) * 2) * 8,&local_88,lVar56,&uStack_90,
                         &local_c0,lVar62 + (long)(int)(uVar22 * 2) * 8,&local_98);
            dVar75 = (double)FUN_018ec1e8();
            *(double *)(param_5 + 0x9d8) = *(double *)(param_5 + 0x9d8) + (dVar75 - dVar74);
          }
          if (0 < (int)uVar52) {
            uVar45 = (ulong)uVar52;
            puVar46 = puVar5;
            do {
              lVar56 = (long)iVar70;
              uVar45 = uVar45 - 1;
              iVar70 = iVar70 + 1;
              *puVar46 = *(undefined4 *)((long)pvVar63 + (long)*(int *)(uVar71 + lVar56 * 4) * 4);
              puVar46 = puVar46 + 1;
            } while (uVar45 != 0);
          }
          if (0 < (int)uVar22) {
            iVar70 = 0;
            uVar45 = 0;
            puVar46 = puVar5;
            uVar65 = uVar68;
            do {
              if ((long)uVar45 < (long)uVar68) {
                iVar24 = puVar5[uVar45];
                pdVar44 = (double *)(lVar62 + 8 + (long)iVar70 * 8);
                uVar60 = 1;
                iVar2 = iVar24 * uVar64;
                while( true ) {
                  iVar24 = uVar17 + iVar2 + iVar24;
                  uVar3 = iVar24 * 2;
                  uVar26 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3;
                  uVar27 = (long)iVar24 << 4 | 8;
                  *(double *)(uVar72 + uVar26) = *(double *)(uVar72 + uVar26) - pdVar44[-1];
                  *(double *)(uVar72 + uVar27) = *(double *)(uVar72 + uVar27) - *pdVar44;
                  if (uVar65 == uVar60) break;
                  iVar24 = puVar46[uVar60];
                  uVar60 = uVar60 + 1;
                  pdVar44 = pdVar44 + 2;
                }
              }
              uVar45 = uVar45 + 1;
              puVar46 = puVar46 + 1;
              iVar70 = iVar70 + uVar52 * 2 + 2;
              uVar65 = uVar65 - 1;
            } while (uVar45 != uVar22);
          }
          lVar56 = (long)(int)uVar14;
          uVar52 = *(uint *)(lVar4 + lVar56 * 4);
          if ((!bVar23) && (*(int *)(lVar6 + lVar56 * 4) = iVar15 - iVar51, bVar1)) {
            lVar43 = (long)*(int *)(lVar41 + (long)*(int *)(uVar71 + (long)iVar15 * 4) * 4) * 4;
            *(undefined4 *)(lVar4 + lVar56 * 4) = *(undefined4 *)(lVar47 + lVar43);
            *(uint *)(lVar47 + lVar43) = uVar14;
          }
        }
        *(long *)(param_5 + 0xa40) = *(long *)(param_5 + 0xa40) + 1;
        iVar70 = iVar49;
        if (bVar23) {
          iVar70 = iVar66;
        }
        dVar74 = (double)FUN_018ec1e8();
        local_80 = 1;
        uVar45 = (ulong)(int)uVar64;
        pvVar8 = (void *)(uVar72 + (long)iVar21 * 8);
        local_78 = uVar45;
        local_68 = (long)iVar70;
        FUN_018af9dc("L",&local_68,pvVar8,&local_78,&local_80);
        iVar20 = (int)local_80;
        dVar75 = (double)FUN_018ec1e8();
        *(double *)(param_5 + 0x9f0) = *(double *)(param_5 + 0x9f0) + (dVar75 - dVar74);
        if (bVar23) {
          uVar52 = uVar64 * iVar66;
          if ((int)uVar52 < iVar55) {
            if ((int)uVar13 < (int)(uVar17 + uVar52 + 1)) {
              uVar13 = uVar17 + uVar52 + 1;
            }
            memset((void *)(uVar72 + (long)(int)(iVar21 + iVar66 * uVar64 * 2) * 8),0,
                   (ulong)((~uVar52 - uVar17) + uVar13) * 0x10 + 0x10);
          }
          uVar64 = uVar64 - iVar70;
          if (0 < (int)uVar64) {
LAB_017f8b28:
            *(long *)(param_5 + 0xa38) = *(long *)(param_5 + 0xa38) + 1;
            dVar74 = (double)FUN_018ec1e8();
            local_68 = (ulong)uVar64;
            local_88 = uVar45;
            local_80 = uVar45;
            local_78 = (long)iVar70;
            FUN_018dfeec(&DAT_003b133c,"L","C",&DAT_003b1664,&local_68,&local_78,&local_b0,pvVar8,
                         &local_80,uVar72 + (long)(int)((uVar17 + iVar70) * 2) * 8,&local_88);
            dVar75 = (double)FUN_018ec1e8();
            *(double *)(param_5 + 0x9e8) = *(double *)(param_5 + 0x9e8) + (dVar75 - dVar74);
            if (!bVar23) {
              *(int *)(lVar6 + lVar38 * 4) = iVar49;
              lVar56 = (long)*(int *)(lVar41 + (long)*(int *)(uVar71 + (long)(iVar19 + iVar49) * 4)
                                               * 4) * 4;
              *(undefined4 *)(lVar4 + lVar38 * 4) = *(undefined4 *)(lVar47 + lVar56);
              *(int *)(lVar47 + lVar56) = iVar53;
              goto LAB_017f8c00;
            }
          }
LAB_017f9cb8:
          *(undefined4 *)(lVar47 + lVar38 * 4) = 0xffffffff;
          goto LAB_017f9c70;
        }
        if (iVar20 != 0) {
          if (*(int *)(param_5 + 0x7b4) == 0) {
            FUN_017dc43c(1,
                         "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Supernodal/t_cholmod_super_numeric.c"
                         ,0x38f,"matrix not positive definite",param_5);
          }
          iVar66 = iVar20 + -1;
          param_4[1] = (long)(int)(iVar66 + uVar18);
          if ((int)uVar40 < iVar33) {
            memset((void *)(lVar47 + uVar40 * 4),0xff,(ulong)(uint)((iVar33 + -2) - iVar53) * 4 + 4)
            ;
            iVar70 = (int)param_4[0xf];
          }
          else {
            iVar70 = (int)param_4[0xf];
          }
          if ((int)uVar17 < iVar70) {
            memset(pvVar8,0,(ulong)(iVar70 + ~uVar17) * 0x10 + 0x10);
          }
          if ((iVar20 == 1) || (*(int *)(param_5 + 0x88) != 0)) goto LAB_017f9cb8;
          bVar23 = true;
          if (iVar33 <= iVar53) break;
          goto LAB_017f8554;
        }
        uVar64 = uVar64 - iVar70;
        if (0 < (int)uVar64) goto LAB_017f8b28;
LAB_017f8c00:
        bVar23 = false;
        *(undefined4 *)(lVar47 + lVar38 * 4) = 0xffffffff;
        uVar39 = uVar40;
      } while ((int)uVar40 < iVar33);
    }
  }
  else if (iVar69 == 2) {
    *(undefined4 *)(param_5 + 0x81c) = 1;
    uVar39 = param_4[0xd];
    lVar62 = *(long *)(local_c8 + 0x20);
    uVar40 = *param_4;
    uStack_a8 = _UNK_0040ffd8;
    local_b0 = _DAT_0040ffd0;
    local_c0 = 0;
    uStack_b8 = 0;
    lVar41 = *(long *)(param_5 + 0x7a0);
    lVar47 = *(long *)(param_5 + 0x790);
    pvVar63 = *(void **)(param_5 + 0x788);
    uVar72 = param_4[8];
    uVar61 = param_4[0x14];
    uVar71 = param_4[0x15];
    iVar69 = 1;
    uVar34 = param_4[0x13];
    uVar35 = param_4[0x12];
    *(undefined8 *)(param_5 + 0x9e0) = 0;
    *(undefined8 *)(param_5 + 0x9d8) = 0;
    *(undefined8 *)(param_5 + 0x9f0) = 0;
    *(undefined8 *)(param_5 + 0x9e8) = 0;
    *(undefined8 *)(param_5 + 0xa00) = 0;
    *(undefined8 *)(param_5 + 0x9f8) = 0;
    *(undefined8 *)(param_5 + 0xa10) = 0;
    *(undefined8 *)(param_5 + 0xa08) = 0;
    *(undefined8 *)(param_5 + 0xa20) = 0;
    *(undefined8 *)(param_5 + 0xa18) = 0;
    *(undefined8 *)(param_5 + 0xa30) = 0;
    *(undefined8 *)(param_5 + 0xa28) = 0;
    *(undefined8 *)(param_5 + 0xa40) = 0;
    *(undefined8 *)(param_5 + 0xa38) = 0;
    *(undefined8 *)(param_5 + 0xa50) = 0;
    *(undefined8 *)(param_5 + 0xa48) = 0;
    *(undefined8 *)(param_5 + 0xa60) = 0;
    *(undefined8 *)(param_5 + 0xa58) = 0;
    uVar73 = param_1[8];
    if ((int)uVar73 == 0) {
      local_220 = param_2[3];
      local_218 = param_2[4];
      local_228 = param_2[5];
      local_230 = param_2[6];
      iVar69 = *(int *)((long)param_2 + 0x54);
    }
    else {
      local_228 = 0;
      local_220 = 0;
      local_218 = 0;
      local_230 = 0;
    }
    uVar9 = param_1[3];
    uVar11 = param_1[4];
    uVar10 = param_1[5];
    uVar12 = param_1[6];
    iVar32 = *(int *)((long)param_1 + 0x54);
    iVar31 = (int)uVar40;
    if (0 < iVar31) {
      memset(pvVar63,0xff,(uVar40 & 0xffffffff) << 2);
    }
    iVar33 = (int)uVar39;
    if (0 < iVar33) {
      lVar42 = uVar39 << 0x20;
      iVar66 = 0;
      bVar23 = false;
      lVar4 = lVar41 + ((long)(uVar40 << 0x20) >> 0x1d);
      puVar5 = (undefined4 *)(lVar41 + ((long)(uVar40 << 0x20) >> 0x1e));
      lVar6 = lVar4 + (lVar42 >> 0x1e);
      lVar42 = lVar4 + (lVar42 >> 0x1d);
      lVar36 = lVar4 + (long)iVar33 * 0xc;
      uVar39 = 0;
LAB_017f9124:
      do {
        uVar37 = -(uVar39 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar39 & 0xffffffff) << 2;
        iVar53 = (int)uVar39;
        lVar38 = (long)iVar53;
        iVar19 = *(int *)(uVar34 + uVar37);
        uVar40 = lVar38 + 1;
        uVar18 = *(uint *)(uVar35 + uVar37);
        lVar56 = (long)(int)uVar18;
        iVar20 = *(int *)(uVar35 + uVar40 * 4);
        iVar70 = *(int *)(uVar34 + uVar40 * 4);
        uVar17 = *(uint *)(uVar61 + uVar37);
        iVar49 = iVar20 - uVar18;
        uVar64 = iVar70 - iVar19;
        iVar55 = uVar64 * iVar49;
        uVar13 = iVar55 + uVar17;
        iVar21 = uVar17 * 2;
        uVar52 = uVar17;
        if (0 < iVar55) {
          uVar52 = uVar13;
          if ((int)uVar13 <= (int)(uVar17 + 1)) {
            uVar52 = uVar17 + 1;
          }
          memset((void *)(uVar72 + (long)iVar21 * 8),0,(ulong)(uVar52 + ~uVar17) * 0x10 + 0x10);
          uVar52 = uVar13;
          if ((int)uVar13 <= (int)uVar17) {
            uVar52 = uVar17 + 1;
          }
        }
        if (0 < (int)uVar64) {
          uVar37 = 0;
          do {
            *(int *)((long)pvVar63 + (long)*(int *)(uVar71 + (long)iVar19 * 4 + uVar37 * 4) * 4) =
                 (int)uVar37;
            uVar37 = uVar37 + 1;
          } while (uVar64 != uVar37);
        }
        if ((int)uVar18 < iVar20) {
          do {
            if ((int)uVar73 == 0) {
              if (iVar69 == 0) {
                iVar51 = *(int *)(local_228 + lVar56 * 4) + uVar52;
              }
              else {
                iVar51 = *(int *)(local_220 + lVar56 * 4 + 4);
              }
              iVar24 = *(int *)(local_220 + lVar56 * 4);
              lVar43 = (long)iVar24;
              if (iVar24 < iVar51) {
                iVar24 = uVar17 + ((int)lVar56 - uVar18) * uVar64;
                if (iVar32 == 0) {
                  do {
                    lVar48 = (long)*(int *)(local_218 + lVar43 * 4) * 4;
                    iVar15 = *(int *)(uVar10 + lVar48);
                    uVar52 = *(uint *)(uVar9 + lVar48);
                    if (0 < iVar15) {
                      dVar74 = *(double *)(local_230 + (long)((int)lVar43 << 1) * 8);
                      dVar75 = *(double *)(local_230 + ((long)(int)lVar43 << 4 | 8U));
                      lVar48 = (long)(int)uVar52;
                      uVar14 = uVar52 << 1;
                      do {
                        lVar54 = (long)*(int *)(uVar11 + lVar48 * 4);
                        if (((lVar56 <= lVar54) &&
                            (iVar2 = *(int *)((long)pvVar63 + lVar54 * 4), -1 < iVar2)) &&
                           (iVar2 < (int)uVar64)) {
                          uVar65 = -(ulong)(uVar14 >> 0x1f) & 0xfffffff800000000 |
                                   (ulong)uVar14 << 3;
                          iVar2 = iVar2 + iVar24;
                          uVar45 = -(ulong)(uVar14 + 1 >> 0x1f) & 0xfffffff800000000 |
                                   (ulong)(uVar14 + 1) << 3;
                          uVar22 = iVar2 * 2;
                          uVar37 = -(ulong)(uVar22 >> 0x1f) & 0xfffffff800000000 |
                                   (ulong)uVar22 << 3;
                          *(double *)(uVar72 + uVar37) =
                               *(double *)(uVar72 + uVar37) +
                               (dVar74 * *(double *)(uVar12 + uVar65) -
                               dVar75 * *(double *)(uVar12 + uVar45));
                          uVar37 = (long)iVar2 << 4 | 8;
                          *(double *)(uVar72 + uVar37) =
                               *(double *)(uVar72 + uVar37) +
                               dVar74 * *(double *)(uVar12 + uVar45) +
                               dVar75 * *(double *)(uVar12 + uVar65);
                        }
                        lVar48 = lVar48 + 1;
                        uVar14 = uVar14 + 2;
                      } while (lVar48 < (int)(iVar15 + uVar52));
                      uVar52 = (uint)lVar48;
                    }
                    lVar43 = lVar43 + 1;
                  } while (lVar43 != iVar51);
                }
                else {
                  do {
                    puVar7 = (uint *)(uVar9 + (long)*(int *)(local_218 + lVar43 * 4) * 4);
                    uVar52 = *puVar7;
                    uVar14 = puVar7[1];
                    if ((int)uVar52 < (int)uVar14) {
                      dVar74 = *(double *)(local_230 + (long)((int)lVar43 << 1) * 8);
                      dVar75 = *(double *)(local_230 + ((long)(int)lVar43 << 4 | 8U));
                      uVar22 = uVar52 << 1;
                      lVar48 = (long)(int)uVar14 - (long)(int)uVar52;
                      piVar67 = (int *)(uVar11 + (long)(int)uVar52 * 4);
                      do {
                        if (((lVar56 <= *piVar67) &&
                            (iVar15 = *(int *)((long)pvVar63 + (long)*piVar67 * 4), -1 < iVar15)) &&
                           (iVar15 < (int)uVar64)) {
                          uVar45 = -(ulong)(uVar22 >> 0x1f) & 0xfffffff800000000 |
                                   (ulong)uVar22 << 3;
                          iVar15 = iVar15 + iVar24;
                          uVar65 = -(ulong)(uVar22 + 1 >> 0x1f) & 0xfffffff800000000 |
                                   (ulong)(uVar22 + 1) << 3;
                          uVar52 = iVar15 * 2;
                          uVar37 = -(ulong)(uVar52 >> 0x1f) & 0xfffffff800000000 |
                                   (ulong)uVar52 << 3;
                          *(double *)(uVar72 + uVar37) =
                               *(double *)(uVar72 + uVar37) +
                               (dVar74 * *(double *)(uVar12 + uVar45) -
                               dVar75 * *(double *)(uVar12 + uVar65));
                          uVar37 = (long)iVar15 << 4 | 8;
                          *(double *)(uVar72 + uVar37) =
                               *(double *)(uVar72 + uVar37) +
                               dVar74 * *(double *)(uVar12 + uVar65) +
                               dVar75 * *(double *)(uVar12 + uVar45);
                        }
                        uVar22 = uVar22 + 2;
                        lVar48 = lVar48 + -1;
                        piVar67 = piVar67 + 1;
                        uVar52 = uVar14;
                      } while (lVar48 != 0);
                    }
                    lVar43 = lVar43 + 1;
                  } while (lVar43 != iVar51);
                }
              }
            }
            else {
              uVar52 = *(uint *)(uVar9 + lVar56 * 4);
              if (iVar32 == 0) {
                uVar14 = *(int *)(uVar10 + lVar56 * 4) + uVar52;
              }
              else {
                uVar14 = *(uint *)(uVar9 + lVar56 * 4 + 4);
              }
              if ((int)uVar52 < (int)uVar14) {
                iVar51 = uVar52 << 1;
                lVar43 = (long)(int)uVar14 - (long)(int)uVar52;
                piVar67 = (int *)(uVar11 + (long)(int)uVar52 * 4);
                do {
                  if (((lVar56 <= *piVar67) &&
                      (iVar24 = *(int *)((long)pvVar63 + (long)*piVar67 * 4), -1 < iVar24)) &&
                     (iVar24 < (int)uVar64)) {
                    iVar24 = uVar17 + ((int)lVar56 - uVar18) * uVar64 + iVar24;
                    *(undefined8 *)(uVar72 + (long)(iVar24 * 2) * 8) =
                         *(undefined8 *)(uVar12 + (long)iVar51 * 8);
                    *(undefined8 *)(uVar72 + ((long)iVar24 << 4 | 8U)) =
                         *(undefined8 *)(uVar12 + (long)(iVar51 + 1) * 8);
                  }
                  iVar51 = iVar51 + 2;
                  lVar43 = lVar43 + -1;
                  piVar67 = piVar67 + 1;
                  uVar52 = uVar14;
                } while (lVar43 != 0);
              }
            }
            lVar56 = lVar56 + 1;
          } while (lVar56 != iVar20);
          if ((*param_3 != 0.0) &&
             (*(double *)(uVar72 + (long)(int)uVar17 * 0x10) =
                   *param_3 + *(double *)(uVar72 + (long)(int)uVar17 * 0x10), uVar18 + 1 != iVar20))
          {
            iVar70 = iVar70 + 1;
            uVar52 = ((iVar70 + uVar17) - iVar19) * 2;
            iVar51 = ~uVar18 + iVar20;
            do {
              uVar37 = -(ulong)(uVar52 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar52 << 3;
              iVar51 = iVar51 + -1;
              uVar52 = uVar52 + (iVar70 - iVar19) * 2;
              *(double *)(uVar72 + uVar37) = *param_3 + *(double *)(uVar72 + uVar37);
            } while (iVar51 != 0);
          }
        }
        uVar52 = *(uint *)(lVar47 + lVar38 * 4);
        uVar37 = (ulong)uVar52;
        if (bVar23) {
          while (uVar52 != 0xffffffff) {
            uVar45 = -(uVar37 >> 0x1f) & 0xfffffffc00000000 | uVar37 << 2;
            *(undefined4 *)(lVar6 + uVar45) = *(undefined4 *)(lVar36 + uVar45);
            uVar52 = *(uint *)(lVar42 + uVar45);
            uVar37 = (ulong)uVar52;
            *(uint *)(lVar4 + uVar45) = uVar52;
          }
        }
        else {
          while (uVar52 != 0xffffffff) {
            uVar37 = -(uVar37 >> 0x1f) & 0xfffffffc00000000 | uVar37 << 2;
            *(undefined4 *)(lVar36 + uVar37) = *(undefined4 *)(lVar6 + uVar37);
            *(undefined4 *)(lVar42 + uVar37) = *(undefined4 *)(lVar4 + uVar37);
            uVar52 = *(uint *)(lVar4 + uVar37);
            uVar37 = (ulong)uVar52;
          }
        }
        uVar52 = *(uint *)(lVar47 + lVar38 * 4);
        while (uVar14 = uVar52, uVar14 != 0xffffffff) {
          uVar45 = -(ulong)(uVar14 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar14 << 2;
          iVar51 = *(int *)(uVar34 + uVar45);
          iVar24 = *(int *)(uVar34 + uVar45 + 4);
          iVar70 = *(int *)(lVar6 + uVar45) + iVar51;
          uVar65 = (long)*(int *)(uVar35 + uVar45 + 4) - (long)*(int *)(uVar35 + uVar45);
          uVar52 = iVar24 - iVar70;
          uVar37 = (ulong)uVar52;
          if (uVar52 == 0 || iVar24 < iVar70) {
            bVar1 = false;
            iVar15 = iVar70;
          }
          else {
            lVar56 = (long)iVar24 - (long)iVar70;
            piVar67 = (int *)(uVar71 + (long)iVar70 * 4);
            iVar2 = iVar70;
            do {
              iVar16 = *piVar67;
              iVar15 = iVar2;
              if (iVar20 <= iVar16) break;
              iVar2 = iVar2 + 1;
              lVar56 = lVar56 + -1;
              piVar67 = piVar67 + 1;
              iVar15 = iVar24;
            } while (lVar56 != 0);
            bVar1 = iVar20 <= iVar16;
          }
          uVar22 = iVar15 - iVar70;
          iVar2 = *(int *)(lVar6 + uVar45) + *(int *)(uVar61 + uVar45);
          *(long *)(param_5 + 0xa30) = *(long *)(param_5 + 0xa30) + 1;
          dVar74 = (double)FUN_018ec1e8();
          uVar68 = (ulong)(int)uVar52;
          uVar45 = (ulong)(iVar24 - iVar51);
          lVar56 = uVar72 + (long)(iVar2 * 2) * 8;
          local_88 = uVar68;
          local_80 = uVar45;
          local_78 = uVar65;
          local_68 = (long)(int)uVar22;
          FUN_018dec74("L",&DAT_003b1664,&local_68,&local_78,&local_b0,lVar56,&local_80,&local_c0,
                       lVar62,&local_88);
          dVar75 = (double)FUN_018ec1e8();
          *(double *)(param_5 + 0x9e0) = *(double *)(param_5 + 0x9e0) + (dVar75 - dVar74);
          if (0 < (int)(uVar52 - uVar22)) {
            *(long *)(param_5 + 0xa28) = *(long *)(param_5 + 0xa28) + 1;
            dVar74 = (double)FUN_018ec1e8();
            local_68 = (ulong)(uVar52 - uVar22);
            local_98 = uVar68;
            uStack_90 = uVar45;
            local_88 = uVar45;
            local_80 = uVar65;
            local_78 = (long)(int)uVar22;
            FUN_018dc7f0(&DAT_003b1664,"C",&local_68,&local_78,&local_80,&local_b0,
                         uVar72 + (long)(int)((uVar22 + iVar2) * 2) * 8,&local_88,lVar56,&uStack_90,
                         &local_c0,lVar62 + (long)(int)(uVar22 * 2) * 8,&local_98);
            dVar75 = (double)FUN_018ec1e8();
            *(double *)(param_5 + 0x9d8) = *(double *)(param_5 + 0x9d8) + (dVar75 - dVar74);
          }
          puVar46 = puVar5;
          if (0 < (int)uVar52) {
            do {
              lVar56 = (long)iVar70;
              uVar37 = uVar37 - 1;
              iVar70 = iVar70 + 1;
              *puVar46 = *(undefined4 *)((long)pvVar63 + (long)*(int *)(uVar71 + lVar56 * 4) * 4);
              puVar46 = puVar46 + 1;
            } while (uVar37 != 0);
          }
          if (0 < (int)uVar22) {
            iVar70 = 0;
            uVar37 = 0;
            puVar46 = puVar5;
            uVar45 = uVar68;
            do {
              if ((long)uVar37 < (long)uVar68) {
                iVar24 = puVar5[uVar37];
                pdVar44 = (double *)(lVar62 + 8 + (long)iVar70 * 8);
                uVar65 = 1;
                iVar2 = iVar24 * uVar64;
                while( true ) {
                  iVar24 = uVar17 + iVar2 + iVar24;
                  uVar3 = iVar24 * 2;
                  uVar27 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3;
                  uVar60 = (long)iVar24 << 4 | 8;
                  *(double *)(uVar72 + uVar27) = *(double *)(uVar72 + uVar27) - pdVar44[-1];
                  *(double *)(uVar72 + uVar60) = *(double *)(uVar72 + uVar60) - *pdVar44;
                  if (uVar45 == uVar65) break;
                  iVar24 = puVar46[uVar65];
                  uVar65 = uVar65 + 1;
                  pdVar44 = pdVar44 + 2;
                }
              }
              uVar37 = uVar37 + 1;
              puVar46 = puVar46 + 1;
              iVar70 = iVar70 + uVar52 * 2 + 2;
              uVar45 = uVar45 - 1;
            } while (uVar37 != uVar22);
          }
          lVar56 = (long)(int)uVar14;
          uVar52 = *(uint *)(lVar4 + lVar56 * 4);
          if ((!bVar23) && (*(int *)(lVar6 + lVar56 * 4) = iVar15 - iVar51, bVar1)) {
            lVar43 = (long)*(int *)(lVar41 + (long)*(int *)(uVar71 + (long)iVar15 * 4) * 4) * 4;
            *(undefined4 *)(lVar4 + lVar56 * 4) = *(undefined4 *)(lVar47 + lVar43);
            *(uint *)(lVar47 + lVar43) = uVar14;
          }
        }
        *(long *)(param_5 + 0xa40) = *(long *)(param_5 + 0xa40) + 1;
        iVar70 = iVar49;
        if (bVar23) {
          iVar70 = iVar66;
        }
        dVar74 = (double)FUN_018ec1e8();
        local_80 = 1;
        uVar37 = (ulong)(int)uVar64;
        pvVar8 = (void *)(uVar72 + (long)iVar21 * 8);
        local_78 = uVar37;
        local_68 = (long)iVar70;
        FUN_018af9dc("L",&local_68,pvVar8,&local_78,&local_80);
        iVar20 = (int)local_80;
        dVar75 = (double)FUN_018ec1e8();
        *(double *)(param_5 + 0x9f0) = *(double *)(param_5 + 0x9f0) + (dVar75 - dVar74);
        if (bVar23) {
          uVar52 = uVar64 * iVar66;
          if ((int)uVar52 < iVar55) {
            if ((int)uVar13 < (int)(uVar17 + uVar52 + 1)) {
              uVar13 = uVar17 + uVar52 + 1;
            }
            memset((void *)(uVar72 + (long)(int)(iVar21 + iVar66 * uVar64 * 2) * 8),0,
                   (ulong)((~uVar52 - uVar17) + uVar13) * 0x10 + 0x10);
          }
          uVar64 = uVar64 - iVar70;
          if (0 < (int)uVar64) {
LAB_017f9718:
            *(long *)(param_5 + 0xa38) = *(long *)(param_5 + 0xa38) + 1;
            dVar74 = (double)FUN_018ec1e8();
            local_68 = (ulong)uVar64;
            local_88 = uVar37;
            local_80 = uVar37;
            local_78 = (long)iVar70;
            FUN_018dfeec(&DAT_003b133c,"L","C",&DAT_003b1664,&local_68,&local_78,&local_b0,pvVar8,
                         &local_80,uVar72 + (long)(int)((uVar17 + iVar70) * 2) * 8,&local_88);
            dVar75 = (double)FUN_018ec1e8();
            *(double *)(param_5 + 0x9e8) = *(double *)(param_5 + 0x9e8) + (dVar75 - dVar74);
            if (!bVar23) {
              *(int *)(lVar6 + lVar38 * 4) = iVar49;
              lVar56 = (long)*(int *)(lVar41 + (long)*(int *)(uVar71 + (long)(iVar19 + iVar49) * 4)
                                               * 4) * 4;
              *(undefined4 *)(lVar4 + lVar38 * 4) = *(undefined4 *)(lVar47 + lVar56);
              *(int *)(lVar47 + lVar56) = iVar53;
              goto LAB_017f97f0;
            }
          }
LAB_017f9ccc:
          *(undefined4 *)(lVar47 + lVar38 * 4) = 0xffffffff;
          goto LAB_017f9c70;
        }
        if (iVar20 != 0) {
          if (*(int *)(param_5 + 0x7b4) == 0) {
            FUN_017dc43c(1,
                         "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Supernodal/t_cholmod_super_numeric.c"
                         ,0x38f,"matrix not positive definite",param_5);
          }
          iVar66 = iVar20 + -1;
          param_4[1] = (long)(int)(iVar66 + uVar18);
          if ((int)uVar40 < iVar33) {
            memset((void *)(lVar47 + uVar40 * 4),0xff,(ulong)(uint)((iVar33 + -2) - iVar53) * 4 + 4)
            ;
            iVar70 = (int)param_4[0xf];
          }
          else {
            iVar70 = (int)param_4[0xf];
          }
          if ((int)uVar17 < iVar70) {
            memset(pvVar8,0,(ulong)(iVar70 + ~uVar17) * 0x10 + 0x10);
          }
          if ((iVar20 == 1) || (*(int *)(param_5 + 0x88) != 0)) goto LAB_017f9ccc;
          bVar23 = true;
          if (iVar33 <= iVar53) break;
          goto LAB_017f9124;
        }
        uVar64 = uVar64 - iVar70;
        if (0 < (int)uVar64) goto LAB_017f9718;
LAB_017f97f0:
        bVar23 = false;
        *(undefined4 *)(lVar47 + lVar38 * 4) = 0xffffffff;
        uVar39 = uVar40;
      } while ((int)uVar40 < iVar33);
    }
  }
  else {
    if (iVar69 != 1) goto LAB_017f9c80;
    *(undefined4 *)(param_5 + 0x81c) = 1;
    uVar39 = param_4[0xd];
    lVar62 = *(long *)(local_c8 + 0x20);
    uVar40 = *param_4;
    uStack_a8 = _UNK_0040ffd8;
    local_b0 = _DAT_0040ffd0;
    local_c0 = 0;
    uStack_b8 = 0;
    lVar41 = *(long *)(param_5 + 0x7a0);
    lVar47 = *(long *)(param_5 + 0x790);
    pvVar63 = *(void **)(param_5 + 0x788);
    uVar72 = param_4[8];
    uVar61 = param_4[0x14];
    uVar71 = param_4[0x15];
    local_1dc = 1;
    uVar34 = param_4[0x13];
    uVar35 = param_4[0x12];
    *(undefined8 *)(param_5 + 0x9e0) = 0;
    *(undefined8 *)(param_5 + 0x9d8) = 0;
    *(undefined8 *)(param_5 + 0x9f0) = 0;
    *(undefined8 *)(param_5 + 0x9e8) = 0;
    *(undefined8 *)(param_5 + 0xa00) = 0;
    *(undefined8 *)(param_5 + 0x9f8) = 0;
    *(undefined8 *)(param_5 + 0xa10) = 0;
    *(undefined8 *)(param_5 + 0xa08) = 0;
    *(undefined8 *)(param_5 + 0xa20) = 0;
    *(undefined8 *)(param_5 + 0xa18) = 0;
    *(undefined8 *)(param_5 + 0xa30) = 0;
    *(undefined8 *)(param_5 + 0xa28) = 0;
    *(undefined8 *)(param_5 + 0xa40) = 0;
    *(undefined8 *)(param_5 + 0xa38) = 0;
    *(undefined8 *)(param_5 + 0xa50) = 0;
    *(undefined8 *)(param_5 + 0xa48) = 0;
    *(undefined8 *)(param_5 + 0xa60) = 0;
    *(undefined8 *)(param_5 + 0xa58) = 0;
    uVar73 = param_1[8];
    if ((int)uVar73 == 0) {
      local_1f8 = param_2[3];
      local_1f0 = param_2[4];
      local_200 = param_2[5];
      local_208 = param_2[6];
      local_1dc = *(int *)((long)param_2 + 0x54);
    }
    else {
      local_200 = 0;
      local_1f8 = 0;
      local_1f0 = 0;
      local_208 = 0;
    }
    uVar9 = param_1[3];
    uVar11 = param_1[4];
    uVar10 = param_1[5];
    uVar12 = param_1[6];
    iVar69 = *(int *)((long)param_1 + 0x54);
    iVar31 = (int)uVar40;
    if (0 < iVar31) {
      memset(pvVar63,0xff,(uVar40 & 0xffffffff) << 2);
    }
    iVar32 = (int)uVar39;
    if (0 < iVar32) {
      lVar42 = uVar39 << 0x20;
      iVar33 = 0;
      lVar4 = lVar41 + ((long)(uVar40 << 0x20) >> 0x1d);
      puVar5 = (undefined4 *)(lVar41 + ((long)(uVar40 << 0x20) >> 0x1e));
      lVar6 = lVar4 + (lVar42 >> 0x1e);
      lVar42 = lVar4 + (lVar42 >> 0x1d);
      lVar36 = lVar4 + (long)iVar32 * 0xc;
      bVar23 = false;
      uVar39 = 0;
LAB_017f7a98:
      do {
        iVar55 = (int)uVar39;
        lVar43 = (long)iVar55;
        uVar40 = lVar43 + 1;
        uVar37 = -(uVar39 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar39 & 0xffffffff) << 2;
        uVar18 = *(uint *)(uVar35 + uVar37);
        lVar56 = (long)(int)uVar18;
        iVar70 = *(int *)(uVar34 + uVar37);
        uVar17 = *(uint *)(uVar61 + uVar37);
        iVar19 = *(int *)(uVar35 + uVar40 * 4);
        iVar66 = *(int *)(uVar34 + uVar40 * 4);
        lVar38 = (long)(int)uVar17;
        iVar21 = iVar19 - uVar18;
        uVar64 = iVar66 - iVar70;
        iVar20 = uVar64 * iVar21;
        uVar13 = iVar20 + uVar17;
        uVar52 = uVar17;
        if (0 < iVar20) {
          uVar52 = uVar13;
          if ((int)uVar13 <= (int)(uVar17 + 1)) {
            uVar52 = uVar17 + 1;
          }
          memset((void *)(uVar72 + lVar38 * 8),0,(ulong)(uVar52 + ~uVar17) * 8 + 8);
          uVar52 = uVar13;
          if ((int)uVar13 <= (int)uVar17) {
            uVar52 = uVar17 + 1;
          }
        }
        if (0 < (int)uVar64) {
          uVar37 = 0;
          do {
            *(int *)((long)pvVar63 + (long)*(int *)(uVar71 + (long)iVar70 * 4 + uVar37 * 4) * 4) =
                 (int)uVar37;
            uVar37 = uVar37 + 1;
          } while (uVar64 != uVar37);
        }
        if ((int)uVar18 < iVar19) {
          do {
            if ((int)uVar73 == 0) {
              if (local_1dc == 0) {
                iVar49 = *(int *)(local_200 + lVar56 * 4) + uVar52;
              }
              else {
                iVar49 = *(int *)(local_1f8 + lVar56 * 4 + 4);
              }
              iVar53 = *(int *)(local_1f8 + lVar56 * 4);
              lVar48 = (long)iVar53;
              if (iVar53 < iVar49) {
                iVar53 = uVar17 + ((int)lVar56 - uVar18) * uVar64;
                if (iVar69 == 0) {
                  do {
                    lVar54 = (long)*(int *)(local_1f0 + lVar48 * 4) * 4;
                    iVar51 = *(int *)(uVar10 + lVar54);
                    uVar52 = *(uint *)(uVar9 + lVar54);
                    if (0 < iVar51) {
                      dVar74 = *(double *)(local_208 + lVar48 * 8);
                      lVar54 = (long)(int)uVar52;
                      do {
                        lVar57 = (long)*(int *)(uVar11 + lVar54 * 4);
                        if (((lVar56 <= lVar57) &&
                            (iVar24 = *(int *)((long)pvVar63 + lVar57 * 4), -1 < iVar24)) &&
                           (iVar24 < (int)uVar64)) {
                          uVar14 = iVar24 + iVar53;
                          uVar37 = -(ulong)(uVar14 >> 0x1f) & 0xfffffff800000000 |
                                   (ulong)uVar14 << 3;
                          *(double *)(uVar72 + uVar37) =
                               *(double *)(uVar72 + uVar37) +
                               dVar74 * *(double *)(uVar12 + lVar54 * 8);
                        }
                        lVar54 = lVar54 + 1;
                      } while (lVar54 < (int)(iVar51 + uVar52));
                      uVar52 = (uint)lVar54;
                    }
                    lVar48 = lVar48 + 1;
                  } while (lVar48 != iVar49);
                }
                else {
                  do {
                    puVar7 = (uint *)(uVar9 + (long)*(int *)(local_1f0 + lVar48 * 4) * 4);
                    uVar52 = *puVar7;
                    uVar14 = puVar7[1];
                    if ((int)uVar52 < (int)uVar14) {
                      dVar74 = *(double *)(local_208 + lVar48 * 8);
                      lVar57 = (long)(int)uVar52;
                      pdVar44 = (double *)(uVar12 + lVar57 * 8);
                      lVar54 = (int)uVar14 - lVar57;
                      piVar67 = (int *)(uVar11 + lVar57 * 4);
                      do {
                        if (((lVar56 <= *piVar67) &&
                            (iVar51 = *(int *)((long)pvVar63 + (long)*piVar67 * 4), -1 < iVar51)) &&
                           (iVar51 < (int)uVar64)) {
                          uVar52 = iVar51 + iVar53;
                          uVar37 = -(ulong)(uVar52 >> 0x1f) & 0xfffffff800000000 |
                                   (ulong)uVar52 << 3;
                          *(double *)(uVar72 + uVar37) =
                               *(double *)(uVar72 + uVar37) + dVar74 * *pdVar44;
                        }
                        pdVar44 = pdVar44 + 1;
                        lVar54 = lVar54 + -1;
                        piVar67 = piVar67 + 1;
                        uVar52 = uVar14;
                      } while (lVar54 != 0);
                    }
                    lVar48 = lVar48 + 1;
                  } while (lVar48 != iVar49);
                }
              }
            }
            else {
              uVar52 = *(uint *)(uVar9 + lVar56 * 4);
              if (iVar69 == 0) {
                uVar14 = *(int *)(uVar10 + lVar56 * 4) + uVar52;
              }
              else {
                uVar14 = *(uint *)(uVar9 + lVar56 * 4 + 4);
              }
              if ((int)uVar52 < (int)uVar14) {
                lVar54 = (long)(int)uVar52;
                puVar50 = (undefined8 *)(uVar12 + lVar54 * 8);
                lVar48 = (int)uVar14 - lVar54;
                piVar67 = (int *)(uVar11 + lVar54 * 4);
                do {
                  if (((lVar56 <= *piVar67) &&
                      (iVar49 = *(int *)((long)pvVar63 + (long)*piVar67 * 4), -1 < iVar49)) &&
                     (iVar49 < (int)uVar64)) {
                    *(undefined8 *)
                     (uVar72 + (long)(int)(uVar17 + ((int)lVar56 - uVar18) * uVar64 + iVar49) * 8) =
                         *puVar50;
                  }
                  puVar50 = puVar50 + 1;
                  lVar48 = lVar48 + -1;
                  piVar67 = piVar67 + 1;
                  uVar52 = uVar14;
                } while (lVar48 != 0);
              }
            }
            lVar56 = lVar56 + 1;
          } while (lVar56 != iVar19);
          if ((*param_3 != 0.0) &&
             (*(double *)(uVar72 + lVar38 * 8) = *param_3 + *(double *)(uVar72 + lVar38 * 8),
             uVar18 + 1 != iVar19)) {
            iVar49 = ~uVar18 + iVar19;
            lVar56 = (long)((iVar66 - iVar70) + 1);
            pdVar44 = (double *)(uVar72 + (lVar38 + lVar56) * 8);
            do {
              iVar49 = iVar49 + -1;
              *pdVar44 = *param_3 + *pdVar44;
              pdVar44 = pdVar44 + lVar56;
            } while (iVar49 != 0);
          }
        }
        uVar52 = *(uint *)(lVar47 + lVar43 * 4);
        uVar37 = (ulong)uVar52;
        if (bVar23) {
          while (uVar52 != 0xffffffff) {
            uVar45 = -(uVar37 >> 0x1f) & 0xfffffffc00000000 | uVar37 << 2;
            *(undefined4 *)(lVar6 + uVar45) = *(undefined4 *)(lVar36 + uVar45);
            uVar52 = *(uint *)(lVar42 + uVar45);
            uVar37 = (ulong)uVar52;
            *(uint *)(lVar4 + uVar45) = uVar52;
          }
        }
        else {
          while (uVar52 != 0xffffffff) {
            uVar37 = -(uVar37 >> 0x1f) & 0xfffffffc00000000 | uVar37 << 2;
            *(undefined4 *)(lVar36 + uVar37) = *(undefined4 *)(lVar6 + uVar37);
            *(undefined4 *)(lVar42 + uVar37) = *(undefined4 *)(lVar4 + uVar37);
            uVar52 = *(uint *)(lVar4 + uVar37);
            uVar37 = (ulong)uVar52;
          }
        }
        uVar52 = *(uint *)(lVar47 + lVar43 * 4);
        while (uVar14 = uVar52, uVar14 != 0xffffffff) {
          uVar37 = -(ulong)(uVar14 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar14 << 2;
          iVar49 = *(int *)(uVar34 + uVar37);
          iVar53 = *(int *)(uVar34 + uVar37 + 4);
          iVar66 = *(int *)(lVar6 + uVar37) + iVar49;
          uVar45 = (long)*(int *)(uVar35 + uVar37 + 4) - (long)*(int *)(uVar35 + uVar37);
          uVar52 = iVar53 - iVar66;
          if (uVar52 == 0 || iVar53 < iVar66) {
            bVar1 = false;
            iVar51 = iVar66;
          }
          else {
            lVar56 = (long)iVar53 - (long)iVar66;
            piVar67 = (int *)(uVar71 + (long)iVar66 * 4);
            iVar24 = iVar66;
            do {
              iVar15 = *piVar67;
              iVar51 = iVar24;
              if (iVar19 <= iVar15) break;
              iVar24 = iVar24 + 1;
              lVar56 = lVar56 + -1;
              piVar67 = piVar67 + 1;
              iVar51 = iVar53;
            } while (lVar56 != 0);
            bVar1 = iVar19 <= iVar15;
          }
          uVar22 = iVar51 - iVar66;
          iVar24 = *(int *)(lVar6 + uVar37) + *(int *)(uVar61 + uVar37);
          *(long *)(param_5 + 0xa30) = *(long *)(param_5 + 0xa30) + 1;
          dVar74 = (double)FUN_018ec1e8();
          lVar56 = uVar72 + (long)iVar24 * 8;
          uVar68 = (ulong)(int)uVar22;
          uVar37 = (ulong)(iVar53 - iVar49);
          uVar65 = (ulong)(int)uVar52;
          local_88 = uVar65;
          local_80 = uVar37;
          local_78 = uVar45;
          local_68 = uVar68;
          FUN_018d2fb0("L",&DAT_003b1664,&local_68,&local_78,&local_b0,lVar56,&local_80,&local_c0,
                       lVar62,&local_88);
          dVar75 = (double)FUN_018ec1e8();
          *(double *)(param_5 + 0x9e0) = *(double *)(param_5 + 0x9e0) + (dVar75 - dVar74);
          if (0 < (int)(uVar52 - uVar22)) {
            *(long *)(param_5 + 0xa28) = *(long *)(param_5 + 0xa28) + 1;
            dVar74 = (double)FUN_018ec1e8();
            local_68 = (ulong)(uVar52 - uVar22);
            local_98 = uVar65;
            uStack_90 = uVar37;
            local_88 = uVar37;
            local_80 = uVar45;
            local_78 = uVar68;
            FUN_018d1460(&DAT_003b1664,"C",&local_68,&local_78,&local_80,&local_b0,
                         uVar72 + (long)(int)(uVar22 + iVar24) * 8,&local_88,lVar56,&uStack_90,
                         &local_c0,lVar62 + uVar68 * 8,&local_98);
            dVar75 = (double)FUN_018ec1e8();
            *(double *)(param_5 + 0x9d8) = *(double *)(param_5 + 0x9d8) + (dVar75 - dVar74);
          }
          if (0 < (int)uVar52) {
            uVar37 = (ulong)uVar52;
            puVar46 = puVar5;
            do {
              lVar56 = (long)iVar66;
              uVar37 = uVar37 - 1;
              iVar66 = iVar66 + 1;
              *puVar46 = *(undefined4 *)((long)pvVar63 + (long)*(int *)(uVar71 + lVar56 * 4) * 4);
              puVar46 = puVar46 + 1;
            } while (uVar37 != 0);
          }
          if (0 < (int)uVar22) {
            iVar66 = 0;
            uVar45 = 0;
            uVar37 = uVar65;
            do {
              if ((long)uVar45 < (long)uVar65) {
                iVar53 = puVar5[uVar45];
                iVar15 = uVar52 * (int)uVar45;
                iVar24 = uVar17 + iVar53 * uVar64;
                uVar3 = iVar24 + iVar53;
                uVar68 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3;
                *(double *)(uVar72 + uVar68) =
                     *(double *)(uVar72 + uVar68) -
                     *(double *)(lVar62 + (long)(iVar15 + (int)uVar45) * 8);
                if ((long)(uVar45 + 1) < (long)uVar65) {
                  uVar68 = 1;
                  do {
                    lVar56 = uVar68 * 4;
                    lVar48 = uVar68 * 8;
                    uVar68 = uVar68 + 1;
                    uVar3 = iVar24 + *(int *)(lVar41 + (long)iVar31 * 4 + uVar45 * 4 + lVar56);
                    uVar60 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3;
                    *(double *)(uVar72 + uVar60) =
                         *(double *)(uVar72 + uVar60) -
                         *(double *)(lVar62 + ((long)iVar66 + (long)iVar15) * 8 + lVar48);
                  } while (uVar37 != uVar68);
                }
              }
              uVar45 = uVar45 + 1;
              iVar66 = iVar66 + 1;
              uVar37 = uVar37 - 1;
            } while (uVar45 != uVar22);
          }
          lVar56 = (long)(int)uVar14;
          uVar52 = *(uint *)(lVar4 + lVar56 * 4);
          if ((!bVar23) && (*(int *)(lVar6 + lVar56 * 4) = iVar51 - iVar49, bVar1)) {
            lVar48 = (long)*(int *)(lVar41 + (long)*(int *)(uVar71 + (long)iVar51 * 4) * 4) * 4;
            *(undefined4 *)(lVar4 + lVar56 * 4) = *(undefined4 *)(lVar47 + lVar48);
            *(uint *)(lVar47 + lVar48) = uVar14;
          }
        }
        *(long *)(param_5 + 0xa40) = *(long *)(param_5 + 0xa40) + 1;
        iVar66 = iVar21;
        if (bVar23) {
          iVar66 = iVar33;
        }
        dVar74 = (double)FUN_018ec1e8();
        local_80 = 1;
        uVar37 = (ulong)(int)uVar64;
        pvVar8 = (void *)(uVar72 + lVar38 * 8);
        local_78 = uVar37;
        local_68 = (long)iVar66;
        FUN_018ad368("L",&local_68,pvVar8,&local_78,&local_80);
        iVar19 = (int)local_80;
        dVar75 = (double)FUN_018ec1e8();
        *(double *)(param_5 + 0x9f0) = *(double *)(param_5 + 0x9f0) + (dVar75 - dVar74);
        if (bVar23) {
          uVar52 = uVar64 * iVar33;
          if ((int)uVar52 < iVar20) {
            iVar19 = uVar52 + uVar17;
            if ((int)uVar13 < iVar19 + 1) {
              uVar13 = iVar19 + 1;
            }
            memset((void *)(uVar72 + (long)iVar19 * 8),0,
                   (ulong)((~uVar52 - uVar17) + uVar13) * 8 + 8);
          }
          uVar64 = uVar64 - iVar66;
          if (0 < (int)uVar64) {
LAB_017f7f58:
            *(long *)(param_5 + 0xa38) = *(long *)(param_5 + 0xa38) + 1;
            dVar74 = (double)FUN_018ec1e8();
            local_68 = (ulong)uVar64;
            local_88 = uVar37;
            local_80 = uVar37;
            local_78 = (long)iVar66;
            FUN_018d63c8(&DAT_003b133c,"L","C",&DAT_003b1664,&local_68,&local_78,&local_b0,pvVar8,
                         &local_80,uVar72 + (long)(int)(uVar17 + iVar66) * 8,&local_88);
            dVar75 = (double)FUN_018ec1e8();
            *(double *)(param_5 + 0x9e8) = *(double *)(param_5 + 0x9e8) + (dVar75 - dVar74);
            if (!bVar23) {
              *(int *)(lVar6 + lVar43 * 4) = iVar21;
              lVar56 = (long)*(int *)(lVar41 + (long)*(int *)(uVar71 + (long)(iVar70 + iVar21) * 4)
                                               * 4) * 4;
              *(undefined4 *)(lVar4 + lVar43 * 4) = *(undefined4 *)(lVar47 + lVar56);
              *(int *)(lVar47 + lVar56) = iVar55;
              goto LAB_017f802c;
            }
          }
LAB_017f9ca4:
          *(undefined4 *)(lVar47 + lVar43 * 4) = 0xffffffff;
          goto LAB_017f9c70;
        }
        if (iVar19 != 0) {
          if (*(int *)(param_5 + 0x7b4) == 0) {
            FUN_017dc43c(1,
                         "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Supernodal/t_cholmod_super_numeric.c"
                         ,0x38f,"matrix not positive definite",param_5);
          }
          iVar33 = iVar19 + -1;
          param_4[1] = (long)(int)(iVar33 + uVar18);
          if ((int)uVar40 < iVar32) {
            memset((void *)(lVar47 + uVar40 * 4),0xff,(ulong)(uint)((iVar32 + -2) - iVar55) * 4 + 4)
            ;
            iVar66 = (int)param_4[0xf];
          }
          else {
            iVar66 = (int)param_4[0xf];
          }
          if ((int)uVar17 < iVar66) {
            memset(pvVar8,0,(ulong)(iVar66 + ~uVar17) * 8 + 8);
          }
          if ((iVar19 == 1) || (*(int *)(param_5 + 0x88) != 0)) goto LAB_017f9ca4;
          bVar23 = true;
          if (iVar32 <= iVar55) break;
          goto LAB_017f7a98;
        }
        uVar64 = uVar64 - iVar66;
        if (0 < (int)uVar64) goto LAB_017f7f58;
LAB_017f802c:
        bVar23 = false;
        *(undefined4 *)(lVar47 + lVar43 * 4) = 0xffffffff;
        uVar39 = uVar40;
      } while ((int)uVar40 < iVar32);
    }
  }
  param_4[1] = (long)iVar31;
LAB_017f9c70:
  local_cc = ~*(uint *)(param_5 + 0x7b4) >> 0x1f;
LAB_017f9c80:
  *(undefined8 *)(param_5 + 0x770) = 0xffffffffffffffff;
  FUN_017da88c(param_5);
  FUN_017dc248(&local_c8,param_5);
  return local_cc;
}


// ==== 017fc5b0  FUN_017fc5b0  size=5796

undefined8
FUN_017fc5b0(ulong *param_1,int param_2,uint *param_3,uint *param_4,uint param_5,ulong *param_6,
            long param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  double *pdVar12;
  undefined8 uVar13;
  char *pcVar14;
  undefined8 *puVar15;
  long lVar16;
  uint uVar17;
  int iVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  int iVar25;
  long lVar26;
  int *piVar27;
  uint *puVar28;
  ulong uVar29;
  ulong uVar30;
  int *piVar31;
  ulong uVar32;
  int *piVar33;
  undefined4 uVar34;
  ulong uVar35;
  long lVar36;
  int *piVar37;
  int *piVar38;
  undefined8 uVar39;
  int local_64;
  
  local_64 = 1;
  if (param_7 == 0) {
switchD_017fcedc_default:
    uVar9 = 0;
  }
  else {
    if ((*(int *)(param_7 + 0x7a8) != 0) || (*(int *)(param_7 + 0x7ac) != 0)) {
      *(undefined4 *)(param_7 + 0x7b4) = 0xfffffffc;
      return 0;
    }
    if (param_1 == (ulong *)0x0) {
      if (*(int *)(param_7 + 0x7b4) != -2) {
        pcVar14 = "argument missing";
        uVar9 = 0xfffffffc;
        uVar13 = 0xb1;
        goto LAB_017fc7f0;
      }
      goto switchD_017fcedc_default;
    }
    if (param_6 == (ulong *)0x0) {
      if (*(int *)(param_7 + 0x7b4) == -2) goto switchD_017fcedc_default;
      pcVar14 = "argument missing";
      uVar9 = 0xfffffffc;
      uVar13 = 0xb2;
LAB_017fc7f0:
      FUN_017dc43c(uVar9,"arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/cholmod_transpose.c"
                   ,uVar13,pcVar14,param_7);
      goto switchD_017fcedc_default;
    }
    uVar6 = (uint)param_1[9];
    if ((3 < uVar6) || ((uVar6 != 0 && ((param_1[6] == 0 || ((uVar6 == 3 && (param_1[7] == 0))))))))
    {
      if (*(int *)(param_7 + 0x7b4) == -2) goto switchD_017fcedc_default;
      pcVar14 = "invalid xtype";
      uVar9 = 0xfffffffc;
      uVar13 = 0xb3;
      goto LAB_017fc7f0;
    }
    uVar6 = (uint)param_6[9];
    if ((3 < uVar6) || ((uVar6 != 0 && ((param_6[6] == 0 || ((uVar6 == 3 && (param_6[7] == 0))))))))
    {
      if (*(int *)(param_7 + 0x7b4) == -2) goto switchD_017fcedc_default;
      pcVar14 = "invalid xtype";
      uVar9 = 0xfffffffc;
      uVar13 = 0xb4;
      goto LAB_017fc7f0;
    }
    if ((*param_1 != param_6[1]) || (param_1[1] != *param_6)) {
      pcVar14 = "F has the wrong dimensions";
      uVar9 = 0xfffffffc;
      uVar13 = 0xb7;
      goto LAB_017fc7f0;
    }
    *(undefined4 *)(param_7 + 0x7b4) = 0;
    uVar19 = param_1[5];
    uVar30 = *param_1;
    uVar24 = param_1[1];
    iVar18 = *(int *)((long)param_1 + 0x54);
    piVar31 = (int *)param_6[3];
    iVar1 = *(int *)((long)param_6 + 0x54);
    uVar29 = param_1[3];
    uVar32 = param_1[4];
    piVar37 = (int *)param_6[5];
    uVar20 = uVar24 & 0xffffffff;
    iVar25 = (int)uVar30;
    uVar17 = (uint)uVar24;
    uVar6 = uVar17;
    if (param_4 != (uint *)0x0) {
      uVar6 = param_5;
    }
    lVar22 = 0;
    if (param_4 != (uint *)0x0) {
      lVar22 = (long)(int)uVar17;
    }
    uVar9 = FUN_017e3270((long)iVar25,lVar22,&local_64);
    if (local_64 == 0) {
      pcVar14 = "problem too large";
      uVar9 = 0xfffffffd;
      uVar13 = 0xdc;
      goto LAB_017fc7f0;
    }
    FUN_017da668(0,uVar9,0,param_7);
    if (*(int *)(param_7 + 0x7b4) < 0) goto switchD_017fcedc_default;
    piVar38 = *(int **)(param_7 + 0x7a0);
    if ((param_3 != (uint *)0x0) && (0 < iVar25)) {
      uVar21 = uVar30 & 0xffffffff;
      if (uVar21 < 8) {
        lVar26 = 0;
LAB_017fc860:
        lVar22 = uVar21 - lVar26;
        piVar27 = piVar38 + lVar26;
        do {
          lVar22 = lVar22 + -1;
          *piVar27 = 1;
          piVar27 = piVar27 + 1;
        } while (lVar22 != 0);
      }
      else {
        lVar26 = uVar21 - (uVar30 & 7);
        piVar27 = piVar38 + 4;
        lVar22 = lVar26;
        do {
          piVar27[-2] = 1;
          piVar27[-1] = 1;
          piVar27[-4] = 1;
          piVar27[-3] = 1;
          piVar27[2] = 1;
          piVar27[3] = 1;
          piVar27[0] = 1;
          piVar27[1] = 1;
          lVar22 = lVar22 + -8;
          piVar27 = piVar27 + 8;
        } while (lVar22 != 0);
        if ((uVar30 & 7) != 0) goto LAB_017fc860;
      }
      if (0 < iVar25) {
        uVar21 = uVar30 & 0xffffffff;
        puVar28 = param_3;
        do {
          uVar2 = *puVar28;
          if ((((int)uVar2 < 0) || (iVar25 < (int)uVar2)) || (piVar38[uVar2] == 0)) {
            pcVar14 = "invalid permutation";
            uVar9 = 0xfffffffc;
            uVar13 = 0xf7;
            goto LAB_017fc7f0;
          }
          uVar21 = uVar21 - 1;
          puVar28 = puVar28 + 1;
          piVar38[uVar2] = 0;
        } while (uVar21 != 0);
      }
    }
    if (param_4 != (uint *)0x0) {
      if (0 < (int)uVar17) {
        if (uVar20 < 8) {
          uVar23 = 0;
        }
        else {
          piVar27 = piVar38 + 4;
          uVar23 = uVar24 & 0xfffffff8;
          uVar21 = uVar23;
          do {
            piVar27[-2] = 1;
            piVar27[-1] = 1;
            piVar27[-4] = 1;
            piVar27[-3] = 1;
            piVar27[2] = 1;
            piVar27[3] = 1;
            piVar27[0] = 1;
            piVar27[1] = 1;
            uVar21 = uVar21 - 8;
            piVar27 = piVar27 + 8;
          } while (uVar21 != 0);
          if ((uVar24 & 7) == 0) goto LAB_017fc934;
        }
        lVar22 = uVar20 - uVar23;
        piVar27 = piVar38 + uVar23;
        do {
          lVar22 = lVar22 + -1;
          *piVar27 = 1;
          piVar27 = piVar27 + 1;
        } while (lVar22 != 0);
      }
LAB_017fc934:
      if (0 < (int)uVar6) {
        uVar24 = (ulong)uVar6;
        puVar28 = param_4;
        do {
          uVar2 = *puVar28;
          if ((((int)uVar2 < 0) || ((int)uVar17 < (int)uVar2)) || (piVar38[uVar2] == 0)) {
            pcVar14 = "invalid fset";
            uVar9 = 0xfffffffc;
            uVar13 = 0x109;
            goto LAB_017fc7f0;
          }
          uVar24 = uVar24 - 1;
          puVar28 = puVar28 + 1;
          piVar38[uVar2] = 0;
        } while (uVar24 != 0);
      }
    }
    if (0 < iVar25) {
      memset(piVar38,0,(uVar30 & 0xffffffff) << 2);
    }
    if (param_4 == (uint *)0x0) {
      if (0 < (int)uVar17) {
        if (iVar18 == 0) {
          uVar24 = 0;
          do {
            iVar18 = *(int *)(uVar19 + uVar24 * 4);
            if (0 < iVar18) {
              iVar3 = *(int *)(uVar29 + uVar24 * 4);
              lVar22 = (long)iVar3;
              do {
                iVar4 = *(int *)(uVar32 + lVar22 * 4);
                lVar22 = lVar22 + 1;
                piVar38[iVar4] = piVar38[iVar4] + 1;
              } while (lVar22 < iVar18 + iVar3);
            }
            uVar24 = uVar24 + 1;
          } while (uVar24 != uVar20);
        }
        else {
          uVar24 = 0;
          do {
            iVar18 = *(int *)(uVar29 + uVar24 * 4);
            uVar24 = uVar24 + 1;
            iVar3 = *(int *)(uVar29 + uVar24 * 4);
            if (iVar18 < iVar3) {
              lVar22 = (long)iVar3 - (long)iVar18;
              piVar27 = (int *)(uVar32 + (long)iVar18 * 4);
              do {
                lVar22 = lVar22 + -1;
                piVar38[*piVar27] = piVar38[*piVar27] + 1;
                piVar27 = piVar27 + 1;
              } while (lVar22 != 0);
            }
          } while (uVar24 != uVar20);
        }
      }
      if (iVar1 != 0) {
LAB_017fcb9c:
        uVar34 = 1;
        goto LAB_017fcd10;
      }
      if (param_3 == (uint *)0x0) {
        if (0 < iVar25) {
          uVar29 = uVar30 & 0xffffffff;
          if ((uVar29 < 8) || ((piVar37 < piVar38 + uVar29 && (piVar38 < piVar37 + uVar29)))) {
            lVar22 = 0;
          }
          else {
            piVar27 = piVar38 + 4;
            piVar33 = piVar37 + 4;
            lVar22 = uVar29 - (uVar30 & 7);
            lVar26 = lVar22;
            do {
              piVar7 = piVar27 + -2;
              uVar9 = *(undefined8 *)(piVar27 + -4);
              uVar39 = *(undefined8 *)(piVar27 + 2);
              uVar13 = *(undefined8 *)piVar27;
              piVar27 = piVar27 + 8;
              lVar26 = lVar26 + -8;
              *(undefined8 *)(piVar33 + -2) = *(undefined8 *)piVar7;
              *(undefined8 *)(piVar33 + -4) = uVar9;
              *(undefined8 *)(piVar33 + 2) = uVar39;
              *(undefined8 *)piVar33 = uVar13;
              piVar33 = piVar33 + 8;
            } while (lVar26 != 0);
            if ((uVar30 & 7) == 0) goto LAB_017fcb9c;
          }
          lVar26 = uVar29 - lVar22;
          piVar37 = piVar37 + lVar22;
          piVar27 = piVar38 + lVar22;
          do {
            lVar26 = lVar26 + -1;
            *piVar37 = *piVar27;
            piVar37 = piVar37 + 1;
            piVar27 = piVar27 + 1;
          } while (lVar26 != 0);
          goto LAB_017fcb9c;
        }
      }
      else if (0 < iVar25) {
        uVar29 = uVar30 & 0xffffffff;
        puVar28 = param_3;
        do {
          uVar29 = uVar29 - 1;
          *piVar37 = piVar38[(int)*puVar28];
          puVar28 = puVar28 + 1;
          piVar37 = piVar37 + 1;
        } while (uVar29 != 0);
        goto LAB_017fcb9c;
      }
      iVar18 = 0;
      uVar34 = 1;
    }
    else {
      if ((int)uVar6 < 1) {
        uVar34 = 1;
      }
      else if (iVar18 == 0) {
        uVar24 = 0;
        uVar34 = 1;
        lVar22 = 0xffffffff;
        do {
          iVar4 = (int)lVar22;
          lVar22 = (long)(int)param_4[uVar24];
          iVar3 = *(int *)(uVar19 + lVar22 * 4);
          if ((int)param_4[uVar24] <= iVar4) {
            uVar34 = 0;
          }
          if (0 < iVar3) {
            iVar4 = *(int *)(uVar29 + lVar22 * 4);
            lVar26 = (long)iVar4;
            do {
              iVar5 = *(int *)(uVar32 + lVar26 * 4);
              lVar26 = lVar26 + 1;
              piVar38[iVar5] = piVar38[iVar5] + 1;
            } while (lVar26 < iVar3 + iVar4);
          }
          uVar24 = uVar24 + 1;
        } while (uVar24 != uVar6);
      }
      else {
        uVar24 = 0;
        uVar34 = 1;
        lVar22 = 0xffffffff;
        do {
          iVar5 = (int)lVar22;
          uVar2 = param_4[uVar24];
          lVar22 = (long)(int)uVar2;
          iVar3 = *(int *)(uVar29 + lVar22 * 4);
          iVar4 = *(int *)(uVar29 + (long)(int)(uVar2 + 1) * 4);
          if ((int)uVar2 <= iVar5) {
            uVar34 = 0;
          }
          if (iVar3 < iVar4) {
            lVar26 = (long)iVar4 - (long)iVar3;
            piVar27 = (int *)(uVar32 + (long)iVar3 * 4);
            do {
              lVar26 = lVar26 + -1;
              piVar38[*piVar27] = piVar38[*piVar27] + 1;
              piVar27 = piVar27 + 1;
            } while (lVar26 != 0);
          }
          uVar24 = uVar24 + 1;
        } while (uVar24 != uVar6);
      }
      if (iVar1 == 0) {
        if (param_3 == (uint *)0x0) {
          if (0 < iVar25) {
            uVar24 = uVar30 & 0xffffffff;
            if ((uVar24 < 8) || ((piVar37 < piVar38 + uVar24 && (piVar38 < piVar37 + uVar24)))) {
              lVar22 = 0;
            }
            else {
              piVar27 = piVar38 + 4;
              piVar33 = piVar37 + 4;
              lVar22 = uVar24 - (uVar30 & 7);
              lVar26 = lVar22;
              do {
                piVar7 = piVar27 + -2;
                uVar9 = *(undefined8 *)(piVar27 + -4);
                uVar39 = *(undefined8 *)(piVar27 + 2);
                uVar13 = *(undefined8 *)piVar27;
                piVar27 = piVar27 + 8;
                lVar26 = lVar26 + -8;
                *(undefined8 *)(piVar33 + -2) = *(undefined8 *)piVar7;
                *(undefined8 *)(piVar33 + -4) = uVar9;
                *(undefined8 *)(piVar33 + 2) = uVar39;
                *(undefined8 *)piVar33 = uVar13;
                piVar33 = piVar33 + 8;
              } while (lVar26 != 0);
              if ((uVar30 & 7) == 0) goto LAB_017fcc30;
            }
            lVar26 = uVar24 - lVar22;
            piVar37 = piVar37 + lVar22;
            piVar27 = piVar38 + lVar22;
            do {
              lVar26 = lVar26 + -1;
              *piVar37 = *piVar27;
              piVar37 = piVar37 + 1;
              piVar27 = piVar27 + 1;
            } while (lVar26 != 0);
            goto LAB_017fcc30;
          }
        }
        else if (0 < iVar25) {
          uVar24 = uVar30 & 0xffffffff;
          puVar28 = param_3;
          do {
            uVar24 = uVar24 - 1;
            *piVar37 = piVar38[(int)*puVar28];
            puVar28 = puVar28 + 1;
            piVar37 = piVar37 + 1;
          } while (uVar24 != 0);
LAB_017fcc30:
          if (0 < iVar25) {
            memset(piVar38,0,(uVar30 & 0xffffffff) << 2);
          }
        }
        if (0 < (int)uVar17) {
          if (iVar18 == 0) {
            uVar24 = 0;
            do {
              iVar18 = *(int *)(uVar19 + uVar24 * 4);
              if (0 < iVar18) {
                iVar1 = *(int *)(uVar29 + uVar24 * 4);
                lVar22 = (long)iVar1;
                do {
                  iVar3 = *(int *)(uVar32 + lVar22 * 4);
                  lVar22 = lVar22 + 1;
                  piVar38[iVar3] = piVar38[iVar3] + 1;
                } while (lVar22 < iVar18 + iVar1);
              }
              uVar24 = uVar24 + 1;
            } while (uVar24 != uVar20);
          }
          else {
            uVar24 = 0;
            do {
              iVar18 = *(int *)(uVar29 + uVar24 * 4);
              uVar24 = uVar24 + 1;
              iVar1 = *(int *)(uVar29 + uVar24 * 4);
              if (iVar18 < iVar1) {
                lVar22 = (long)iVar1 - (long)iVar18;
                piVar37 = (int *)(uVar32 + (long)iVar18 * 4);
                do {
                  lVar22 = lVar22 + -1;
                  piVar38[*piVar37] = piVar38[*piVar37] + 1;
                  piVar37 = piVar37 + 1;
                } while (lVar22 != 0);
              }
            } while (uVar24 != uVar20);
          }
        }
      }
LAB_017fcd10:
      if (param_3 == (uint *)0x0) {
        if (iVar25 < 1) goto LAB_017fce10;
        lVar22 = 0;
        iVar18 = 0;
        do {
          *(int *)((long)piVar31 + lVar22) = iVar18;
          piVar37 = (int *)((long)piVar38 + lVar22);
          lVar22 = lVar22 + 4;
          iVar18 = *piVar37 + iVar18;
        } while ((uVar30 & 0xffffffff) * 4 - lVar22 != 0);
        if (0 < iVar25) {
          uVar29 = uVar30 & 0xffffffff;
          if ((uVar29 < 8) || ((piVar38 < piVar31 + uVar29 && (piVar31 < piVar38 + uVar29)))) {
            lVar22 = 0;
          }
          else {
            piVar37 = piVar38 + 4;
            lVar22 = uVar29 - (uVar30 & 7);
            piVar27 = piVar31 + 4;
            lVar26 = lVar22;
            do {
              piVar33 = piVar27 + -2;
              uVar9 = *(undefined8 *)(piVar27 + -4);
              uVar39 = *(undefined8 *)(piVar27 + 2);
              uVar13 = *(undefined8 *)piVar27;
              piVar27 = piVar27 + 8;
              lVar26 = lVar26 + -8;
              *(undefined8 *)(piVar37 + -2) = *(undefined8 *)piVar33;
              *(undefined8 *)(piVar37 + -4) = uVar9;
              *(undefined8 *)(piVar37 + 2) = uVar39;
              *(undefined8 *)piVar37 = uVar13;
              piVar37 = piVar37 + 8;
            } while (lVar26 != 0);
            if ((uVar30 & 7) == 0) goto LAB_017fce84;
          }
          lVar26 = uVar29 - lVar22;
          piVar37 = piVar38 + lVar22;
          piVar38 = piVar31 + lVar22;
          do {
            lVar26 = lVar26 + -1;
            *piVar37 = *piVar38;
            piVar37 = piVar37 + 1;
            piVar38 = piVar38 + 1;
          } while (lVar26 != 0);
        }
      }
      else if (iVar25 < 1) {
LAB_017fce10:
        iVar18 = 0;
      }
      else {
        iVar18 = 0;
        uVar29 = uVar30 & 0xffffffff;
        piVar37 = piVar31;
        puVar28 = param_3;
        do {
          *piVar37 = iVar18;
          uVar29 = uVar29 - 1;
          iVar18 = piVar38[(int)*puVar28] + iVar18;
          piVar37 = piVar37 + 1;
          puVar28 = puVar28 + 1;
        } while (uVar29 != 0);
        if (0 < iVar25) {
          uVar30 = uVar30 & 0xffffffff;
          piVar37 = piVar31;
          do {
            uVar30 = uVar30 - 1;
            piVar38[(int)*param_3] = *piVar37;
            piVar37 = piVar37 + 1;
            param_3 = param_3 + 1;
          } while (uVar30 != 0);
        }
      }
    }
LAB_017fce84:
    piVar31[iVar25] = iVar18;
    if ((int)param_6[2] < iVar18) {
      pcVar14 = "F is too small";
      uVar9 = 0xfffffffc;
      uVar13 = 0x199;
      goto LAB_017fc7f0;
    }
    local_64 = 0;
    if (param_2 == 0) {
switchD_017fcedc_caseD_0:
      uVar6 = (uint)param_1[1];
      if (param_4 != (uint *)0x0) {
        uVar6 = param_5;
      }
      if (0 < (int)uVar6) {
        uVar30 = param_1[3];
        uVar29 = param_1[4];
        uVar19 = param_1[5];
        uVar24 = param_6[4];
        lVar22 = *(long *)(param_7 + 0x7a0);
        uVar32 = (ulong)uVar6;
        if (param_4 == (uint *)0x0) {
          if (*(int *)((long)param_1 + 0x54) == 0) {
            uVar20 = 0;
            do {
              iVar18 = *(int *)(uVar19 + uVar20 * 4);
              if (0 < iVar18) {
                iVar1 = *(int *)(uVar30 + uVar20 * 4);
                lVar26 = (long)iVar1;
                do {
                  lVar36 = lVar26 * 4;
                  lVar26 = lVar26 + 1;
                  lVar36 = (long)*(int *)(uVar29 + lVar36) * 4;
                  iVar25 = *(int *)(lVar22 + lVar36);
                  *(int *)(lVar22 + lVar36) = iVar25 + 1;
                  *(int *)(uVar24 + (long)iVar25 * 4) = (int)uVar20;
                } while (lVar26 < iVar18 + iVar1);
              }
              uVar20 = uVar20 + 1;
            } while (uVar20 != uVar32);
          }
          else {
            uVar19 = 0;
            do {
              uVar20 = uVar19 + 1;
              iVar18 = *(int *)(uVar30 + uVar19 * 4);
              iVar1 = *(int *)(uVar30 + uVar20 * 4);
              if (iVar18 < iVar1) {
                lVar26 = (long)iVar1 - (long)iVar18;
                piVar37 = (int *)(uVar29 + (long)iVar18 * 4);
                do {
                  lVar26 = lVar26 + -1;
                  iVar18 = *(int *)(lVar22 + (long)*piVar37 * 4);
                  *(int *)(lVar22 + (long)*piVar37 * 4) = iVar18 + 1;
                  *(int *)(uVar24 + (long)iVar18 * 4) = (int)uVar19;
                  piVar37 = piVar37 + 1;
                } while (lVar26 != 0);
              }
              uVar19 = uVar20;
            } while (uVar20 != uVar32);
          }
        }
        else if (*(int *)((long)param_1 + 0x54) == 0) {
          uVar20 = 0;
          do {
            uVar6 = param_4[uVar20];
            lVar26 = (long)(int)uVar6 * 4;
            iVar18 = *(int *)(uVar19 + lVar26);
            if (0 < iVar18) {
              iVar1 = *(int *)(uVar30 + lVar26);
              lVar26 = (long)(iVar18 + iVar1) - (long)iVar1;
              piVar37 = (int *)(uVar29 + (long)iVar1 * 4);
              do {
                lVar26 = lVar26 + -1;
                iVar18 = *(int *)(lVar22 + (long)*piVar37 * 4);
                *(int *)(lVar22 + (long)*piVar37 * 4) = iVar18 + 1;
                *(uint *)(uVar24 + (long)iVar18 * 4) = uVar6;
                piVar37 = piVar37 + 1;
              } while (lVar26 != 0);
            }
            uVar20 = uVar20 + 1;
          } while (uVar20 != uVar32);
        }
        else {
          uVar19 = 0;
          do {
            uVar6 = param_4[uVar19];
            iVar18 = *(int *)(uVar30 + (long)(int)uVar6 * 4);
            iVar1 = *(int *)(uVar30 + (long)(int)(uVar6 + 1) * 4);
            if (iVar18 < iVar1) {
              lVar26 = (long)iVar1 - (long)iVar18;
              piVar37 = (int *)(uVar29 + (long)iVar18 * 4);
              do {
                lVar26 = lVar26 + -1;
                iVar18 = *(int *)(lVar22 + (long)*piVar37 * 4);
                *(int *)(lVar22 + (long)*piVar37 * 4) = iVar18 + 1;
                *(uint *)(uVar24 + (long)iVar18 * 4) = uVar6;
                piVar37 = piVar37 + 1;
              } while (lVar26 != 0);
            }
            uVar19 = uVar19 + 1;
          } while (uVar19 != uVar32);
        }
      }
    }
    else {
      switch((int)param_6[9]) {
      case 0:
        goto switchD_017fcedc_caseD_0;
      case 1:
        if ((int)param_1[9] != 1) goto LAB_017fd420;
        uVar6 = (uint)param_1[1];
        if (param_4 != (uint *)0x0) {
          uVar6 = param_5;
        }
        if (0 < (int)uVar6) {
          uVar30 = param_1[3];
          uVar24 = param_1[4];
          uVar29 = param_1[5];
          uVar32 = param_1[6];
          uVar19 = param_6[4];
          uVar20 = param_6[6];
          lVar22 = *(long *)(param_7 + 0x7a0);
          uVar21 = (ulong)uVar6;
          if (param_4 == (uint *)0x0) {
            if (*(int *)((long)param_1 + 0x54) == 0) {
              uVar23 = 0;
              do {
                iVar18 = *(int *)(uVar29 + uVar23 * 4);
                if (0 < iVar18) {
                  iVar1 = *(int *)(uVar30 + uVar23 * 4);
                  lVar26 = (long)iVar1;
                  do {
                    lVar36 = (long)*(int *)(uVar24 + lVar26 * 4) * 4;
                    iVar25 = *(int *)(lVar22 + lVar36);
                    *(int *)(lVar22 + lVar36) = iVar25 + 1;
                    *(int *)(uVar19 + (long)iVar25 * 4) = (int)uVar23;
                    lVar36 = lVar26 * 8;
                    lVar26 = lVar26 + 1;
                    *(undefined8 *)(uVar20 + (long)iVar25 * 8) = *(undefined8 *)(uVar32 + lVar36);
                  } while (lVar26 < iVar18 + iVar1);
                }
                uVar23 = uVar23 + 1;
              } while (uVar23 != uVar21);
            }
            else {
              uVar29 = 0;
              do {
                uVar23 = uVar29 + 1;
                iVar18 = *(int *)(uVar30 + uVar29 * 4);
                lVar26 = (long)iVar18;
                iVar1 = *(int *)(uVar30 + uVar23 * 4);
                if (iVar18 < iVar1) {
                  lVar36 = iVar1 - lVar26;
                  puVar10 = (undefined8 *)(uVar32 + lVar26 * 8);
                  piVar37 = (int *)(uVar24 + lVar26 * 4);
                  do {
                    lVar36 = lVar36 + -1;
                    iVar18 = *(int *)(lVar22 + (long)*piVar37 * 4);
                    *(int *)(lVar22 + (long)*piVar37 * 4) = iVar18 + 1;
                    *(int *)(uVar19 + (long)iVar18 * 4) = (int)uVar29;
                    *(undefined8 *)(uVar20 + (long)iVar18 * 8) = *puVar10;
                    puVar10 = puVar10 + 1;
                    piVar37 = piVar37 + 1;
                  } while (lVar36 != 0);
                }
                uVar29 = uVar23;
              } while (uVar23 != uVar21);
            }
          }
          else if (*(int *)((long)param_1 + 0x54) == 0) {
            uVar23 = 0;
            do {
              uVar6 = param_4[uVar23];
              lVar26 = (long)(int)uVar6 * 4;
              iVar18 = *(int *)(uVar29 + lVar26);
              if (0 < iVar18) {
                iVar1 = *(int *)(uVar30 + lVar26);
                lVar36 = (long)iVar1;
                lVar26 = (iVar18 + iVar1) - lVar36;
                puVar10 = (undefined8 *)(uVar32 + lVar36 * 8);
                piVar37 = (int *)(uVar24 + lVar36 * 4);
                do {
                  lVar26 = lVar26 + -1;
                  iVar18 = *(int *)(lVar22 + (long)*piVar37 * 4);
                  *(int *)(lVar22 + (long)*piVar37 * 4) = iVar18 + 1;
                  *(uint *)(uVar19 + (long)iVar18 * 4) = uVar6;
                  *(undefined8 *)(uVar20 + (long)iVar18 * 8) = *puVar10;
                  puVar10 = puVar10 + 1;
                  piVar37 = piVar37 + 1;
                } while (lVar26 != 0);
              }
              uVar23 = uVar23 + 1;
            } while (uVar23 != uVar21);
          }
          else {
            uVar29 = 0;
            do {
              uVar6 = param_4[uVar29];
              iVar18 = *(int *)(uVar30 + (long)(int)uVar6 * 4);
              lVar26 = (long)iVar18;
              iVar1 = *(int *)(uVar30 + (long)(int)(uVar6 + 1) * 4);
              if (iVar18 < iVar1) {
                lVar36 = iVar1 - lVar26;
                puVar10 = (undefined8 *)(uVar32 + lVar26 * 8);
                piVar37 = (int *)(uVar24 + lVar26 * 4);
                do {
                  lVar36 = lVar36 + -1;
                  iVar18 = *(int *)(lVar22 + (long)*piVar37 * 4);
                  *(int *)(lVar22 + (long)*piVar37 * 4) = iVar18 + 1;
                  *(uint *)(uVar19 + (long)iVar18 * 4) = uVar6;
                  *(undefined8 *)(uVar20 + (long)iVar18 * 8) = *puVar10;
                  puVar10 = puVar10 + 1;
                  piVar37 = piVar37 + 1;
                } while (lVar36 != 0);
              }
              uVar29 = uVar29 + 1;
            } while (uVar29 != uVar21);
          }
        }
        break;
      case 2:
        if (param_2 != 1) {
          if ((int)param_1[9] != 2) goto LAB_017fd420;
          uVar6 = (uint)param_1[1];
          if (param_4 != (uint *)0x0) {
            uVar6 = param_5;
          }
          if (0 < (int)uVar6) {
            uVar30 = param_1[3];
            uVar24 = param_1[4];
            uVar29 = param_1[5];
            uVar32 = param_1[6];
            uVar19 = param_6[4];
            uVar20 = param_6[6];
            lVar22 = *(long *)(param_7 + 0x7a0);
            uVar21 = (ulong)uVar6;
            if (param_4 == (uint *)0x0) {
              if (*(int *)((long)param_1 + 0x54) == 0) {
                uVar23 = 0;
                do {
                  iVar18 = *(int *)(uVar29 + uVar23 * 4);
                  lVar26 = (long)iVar18;
                  if (0 < iVar18) {
                    iVar18 = *(int *)(uVar30 + uVar23 * 4);
                    pdVar12 = (double *)(uVar32 + 8 + (long)(iVar18 << 1) * 8);
                    piVar37 = (int *)(uVar24 + (long)iVar18 * 4);
                    do {
                      lVar26 = lVar26 + -1;
                      iVar18 = *(int *)(lVar22 + (long)*piVar37 * 4);
                      *(int *)(lVar22 + (long)*piVar37 * 4) = iVar18 + 1;
                      *(int *)(uVar19 + (long)iVar18 * 4) = (int)uVar23;
                      *(double *)(uVar20 + (long)iVar18 * 0x10) = pdVar12[-1];
                      *(double *)(uVar20 + (long)(int)(iVar18 << 1 | 1) * 8) = -*pdVar12;
                      pdVar12 = pdVar12 + 2;
                      piVar37 = piVar37 + 1;
                    } while (lVar26 != 0);
                  }
                  uVar23 = uVar23 + 1;
                } while (uVar23 != uVar21);
              }
              else {
                uVar29 = 0;
                do {
                  uVar23 = uVar29 + 1;
                  iVar18 = *(int *)(uVar30 + uVar29 * 4);
                  iVar1 = *(int *)(uVar30 + uVar23 * 4);
                  if (iVar18 < iVar1) {
                    lVar26 = (long)iVar1 - (long)iVar18;
                    piVar37 = (int *)(uVar24 + (long)iVar18 * 4);
                    pdVar12 = (double *)(uVar32 + 8 + (long)(iVar18 << 1) * 8);
                    do {
                      lVar26 = lVar26 + -1;
                      iVar18 = *(int *)(lVar22 + (long)*piVar37 * 4);
                      *(int *)(lVar22 + (long)*piVar37 * 4) = iVar18 + 1;
                      *(int *)(uVar19 + (long)iVar18 * 4) = (int)uVar29;
                      *(double *)(uVar20 + (long)iVar18 * 0x10) = pdVar12[-1];
                      *(double *)(uVar20 + (long)(int)(iVar18 << 1 | 1) * 8) = -*pdVar12;
                      piVar37 = piVar37 + 1;
                      pdVar12 = pdVar12 + 2;
                    } while (lVar26 != 0);
                  }
                  uVar29 = uVar23;
                } while (uVar23 != uVar21);
              }
            }
            else if (*(int *)((long)param_1 + 0x54) == 0) {
              uVar23 = 0;
              do {
                uVar6 = param_4[uVar23];
                lVar36 = (long)(int)uVar6 * 4;
                iVar18 = *(int *)(uVar29 + lVar36);
                lVar26 = (long)iVar18;
                if (0 < iVar18) {
                  iVar18 = *(int *)(uVar30 + lVar36);
                  piVar37 = (int *)(uVar24 + (long)iVar18 * 4);
                  pdVar12 = (double *)(uVar32 + 8 + (long)(iVar18 << 1) * 8);
                  do {
                    lVar26 = lVar26 + -1;
                    iVar18 = *(int *)(lVar22 + (long)*piVar37 * 4);
                    *(int *)(lVar22 + (long)*piVar37 * 4) = iVar18 + 1;
                    *(uint *)(uVar19 + (long)iVar18 * 4) = uVar6;
                    *(double *)(uVar20 + (long)iVar18 * 0x10) = pdVar12[-1];
                    *(double *)(uVar20 + (long)(int)(iVar18 << 1 | 1) * 8) = -*pdVar12;
                    piVar37 = piVar37 + 1;
                    pdVar12 = pdVar12 + 2;
                  } while (lVar26 != 0);
                }
                uVar23 = uVar23 + 1;
              } while (uVar23 != uVar21);
            }
            else {
              uVar29 = 0;
              do {
                uVar6 = param_4[uVar29];
                iVar18 = *(int *)(uVar30 + (long)(int)uVar6 * 4);
                iVar1 = *(int *)(uVar30 + (long)(int)(uVar6 + 1) * 4);
                if (iVar18 < iVar1) {
                  lVar26 = (long)iVar1 - (long)iVar18;
                  piVar37 = (int *)(uVar24 + (long)iVar18 * 4);
                  pdVar12 = (double *)(uVar32 + 8 + (long)(iVar18 << 1) * 8);
                  do {
                    lVar26 = lVar26 + -1;
                    iVar18 = *(int *)(lVar22 + (long)*piVar37 * 4);
                    *(int *)(lVar22 + (long)*piVar37 * 4) = iVar18 + 1;
                    *(uint *)(uVar19 + (long)iVar18 * 4) = uVar6;
                    *(double *)(uVar20 + (long)iVar18 * 0x10) = pdVar12[-1];
                    *(double *)(uVar20 + (long)(int)(iVar18 << 1 | 1) * 8) = -*pdVar12;
                    piVar37 = piVar37 + 1;
                    pdVar12 = pdVar12 + 2;
                  } while (lVar26 != 0);
                }
                uVar29 = uVar29 + 1;
              } while (uVar29 != uVar21);
            }
          }
          break;
        }
        if ((int)param_1[9] == 2) {
          uVar6 = (uint)param_1[1];
          if (param_4 != (uint *)0x0) {
            uVar6 = param_5;
          }
          if (0 < (int)uVar6) {
            uVar30 = param_1[3];
            uVar24 = param_1[4];
            uVar29 = param_1[5];
            uVar32 = param_1[6];
            uVar19 = param_6[4];
            uVar20 = param_6[6];
            lVar22 = *(long *)(param_7 + 0x7a0);
            uVar21 = (ulong)uVar6;
            if (param_4 == (uint *)0x0) {
              if (*(int *)((long)param_1 + 0x54) == 0) {
                uVar23 = 0;
                do {
                  iVar18 = *(int *)(uVar29 + uVar23 * 4);
                  lVar26 = (long)iVar18;
                  if (0 < iVar18) {
                    iVar18 = *(int *)(uVar30 + uVar23 * 4);
                    puVar10 = (undefined8 *)(uVar32 + 8 + (long)(iVar18 << 1) * 8);
                    piVar37 = (int *)(uVar24 + (long)iVar18 * 4);
                    do {
                      lVar26 = lVar26 + -1;
                      iVar18 = *(int *)(lVar22 + (long)*piVar37 * 4);
                      *(int *)(lVar22 + (long)*piVar37 * 4) = iVar18 + 1;
                      *(int *)(uVar19 + (long)iVar18 * 4) = (int)uVar23;
                      *(undefined8 *)(uVar20 + (long)iVar18 * 0x10) = puVar10[-1];
                      *(undefined8 *)(uVar20 + (long)(int)(iVar18 << 1 | 1) * 8) = *puVar10;
                      puVar10 = puVar10 + 2;
                      piVar37 = piVar37 + 1;
                    } while (lVar26 != 0);
                  }
                  uVar23 = uVar23 + 1;
                } while (uVar23 != uVar21);
              }
              else {
                uVar29 = 0;
                do {
                  uVar23 = uVar29 + 1;
                  iVar18 = *(int *)(uVar30 + uVar29 * 4);
                  iVar1 = *(int *)(uVar30 + uVar23 * 4);
                  if (iVar18 < iVar1) {
                    lVar26 = (long)iVar1 - (long)iVar18;
                    piVar37 = (int *)(uVar24 + (long)iVar18 * 4);
                    puVar10 = (undefined8 *)(uVar32 + 8 + (long)(iVar18 << 1) * 8);
                    do {
                      lVar26 = lVar26 + -1;
                      iVar18 = *(int *)(lVar22 + (long)*piVar37 * 4);
                      *(int *)(lVar22 + (long)*piVar37 * 4) = iVar18 + 1;
                      *(int *)(uVar19 + (long)iVar18 * 4) = (int)uVar29;
                      *(undefined8 *)(uVar20 + (long)iVar18 * 0x10) = puVar10[-1];
                      *(undefined8 *)(uVar20 + (long)(int)(iVar18 << 1 | 1) * 8) = *puVar10;
                      piVar37 = piVar37 + 1;
                      puVar10 = puVar10 + 2;
                    } while (lVar26 != 0);
                  }
                  uVar29 = uVar23;
                } while (uVar23 != uVar21);
              }
            }
            else if (*(int *)((long)param_1 + 0x54) == 0) {
              uVar23 = 0;
              do {
                uVar6 = param_4[uVar23];
                lVar36 = (long)(int)uVar6 * 4;
                iVar18 = *(int *)(uVar29 + lVar36);
                lVar26 = (long)iVar18;
                if (0 < iVar18) {
                  iVar18 = *(int *)(uVar30 + lVar36);
                  piVar37 = (int *)(uVar24 + (long)iVar18 * 4);
                  puVar10 = (undefined8 *)(uVar32 + 8 + (long)(iVar18 << 1) * 8);
                  do {
                    lVar26 = lVar26 + -1;
                    iVar18 = *(int *)(lVar22 + (long)*piVar37 * 4);
                    *(int *)(lVar22 + (long)*piVar37 * 4) = iVar18 + 1;
                    *(uint *)(uVar19 + (long)iVar18 * 4) = uVar6;
                    *(undefined8 *)(uVar20 + (long)iVar18 * 0x10) = puVar10[-1];
                    *(undefined8 *)(uVar20 + (long)(int)(iVar18 << 1 | 1) * 8) = *puVar10;
                    piVar37 = piVar37 + 1;
                    puVar10 = puVar10 + 2;
                  } while (lVar26 != 0);
                }
                uVar23 = uVar23 + 1;
              } while (uVar23 != uVar21);
            }
            else {
              uVar29 = 0;
              do {
                uVar6 = param_4[uVar29];
                iVar18 = *(int *)(uVar30 + (long)(int)uVar6 * 4);
                iVar1 = *(int *)(uVar30 + (long)(int)(uVar6 + 1) * 4);
                if (iVar18 < iVar1) {
                  lVar26 = (long)iVar1 - (long)iVar18;
                  piVar37 = (int *)(uVar24 + (long)iVar18 * 4);
                  puVar10 = (undefined8 *)(uVar32 + 8 + (long)(iVar18 << 1) * 8);
                  do {
                    lVar26 = lVar26 + -1;
                    iVar18 = *(int *)(lVar22 + (long)*piVar37 * 4);
                    *(int *)(lVar22 + (long)*piVar37 * 4) = iVar18 + 1;
                    *(uint *)(uVar19 + (long)iVar18 * 4) = uVar6;
                    *(undefined8 *)(uVar20 + (long)iVar18 * 0x10) = puVar10[-1];
                    *(undefined8 *)(uVar20 + (long)(int)(iVar18 << 1 | 1) * 8) = *puVar10;
                    piVar37 = piVar37 + 1;
                    puVar10 = puVar10 + 2;
                  } while (lVar26 != 0);
                }
                uVar29 = uVar29 + 1;
              } while (uVar29 != uVar21);
            }
          }
          break;
        }
LAB_017fd420:
        FUN_017dc43c(0xfffffffc,
                     "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/t_cholmod_transpose.c",
                     0x35,"real/complex mismatch",param_7);
        bVar8 = false;
        goto LAB_017fdc40;
      case 3:
        if (param_2 == 1) {
          if ((int)param_1[9] != 3) goto LAB_017fd420;
          uVar6 = (uint)param_1[1];
          if (param_4 != (uint *)0x0) {
            uVar6 = param_5;
          }
          if (0 < (int)uVar6) {
            uVar30 = param_1[3];
            uVar32 = param_1[4];
            uVar29 = param_1[6];
            uVar19 = param_1[7];
            uVar35 = param_1[5];
            uVar21 = param_6[4];
            uVar24 = param_6[6];
            uVar20 = param_6[7];
            lVar22 = *(long *)(param_7 + 0x7a0);
            uVar23 = (ulong)uVar6;
            if (param_4 == (uint *)0x0) {
              if (*(int *)((long)param_1 + 0x54) == 0) {
                uVar11 = 0;
                do {
                  iVar18 = *(int *)(uVar35 + uVar11 * 4);
                  if (0 < iVar18) {
                    iVar1 = *(int *)(uVar30 + uVar11 * 4);
                    lVar26 = (long)iVar1;
                    do {
                      lVar36 = (long)*(int *)(uVar32 + lVar26 * 4) * 4;
                      iVar25 = *(int *)(lVar22 + lVar36);
                      *(int *)(lVar22 + lVar36) = iVar25 + 1;
                      *(int *)(uVar21 + (long)iVar25 * 4) = (int)uVar11;
                      lVar36 = lVar26 * 8;
                      lVar16 = (long)iVar25 * 8;
                      lVar26 = lVar26 + 1;
                      *(undefined8 *)(uVar24 + lVar16) = *(undefined8 *)(uVar29 + lVar36);
                      *(undefined8 *)(uVar20 + lVar16) = *(undefined8 *)(uVar19 + lVar36);
                    } while (lVar26 < iVar18 + iVar1);
                  }
                  uVar11 = uVar11 + 1;
                } while (uVar11 != uVar23);
              }
              else {
                uVar35 = 0;
                do {
                  uVar11 = uVar35 + 1;
                  iVar18 = *(int *)(uVar30 + uVar35 * 4);
                  lVar26 = (long)iVar18;
                  iVar1 = *(int *)(uVar30 + uVar11 * 4);
                  if (iVar18 < iVar1) {
                    lVar36 = iVar1 - lVar26;
                    puVar10 = (undefined8 *)(uVar19 + lVar26 * 8);
                    puVar15 = (undefined8 *)(uVar29 + lVar26 * 8);
                    piVar37 = (int *)(uVar32 + lVar26 * 4);
                    do {
                      lVar36 = lVar36 + -1;
                      iVar18 = *(int *)(lVar22 + (long)*piVar37 * 4);
                      *(int *)(lVar22 + (long)*piVar37 * 4) = iVar18 + 1;
                      *(int *)(uVar21 + (long)iVar18 * 4) = (int)uVar35;
                      lVar26 = (long)iVar18 * 8;
                      *(undefined8 *)(uVar24 + lVar26) = *puVar15;
                      *(undefined8 *)(uVar20 + lVar26) = *puVar10;
                      puVar10 = puVar10 + 1;
                      puVar15 = puVar15 + 1;
                      piVar37 = piVar37 + 1;
                    } while (lVar36 != 0);
                  }
                  uVar35 = uVar11;
                } while (uVar11 != uVar23);
              }
            }
            else if (*(int *)((long)param_1 + 0x54) == 0) {
              uVar11 = 0;
              do {
                uVar6 = param_4[uVar11];
                lVar26 = (long)(int)uVar6 * 4;
                iVar18 = *(int *)(uVar35 + lVar26);
                if (0 < iVar18) {
                  iVar1 = *(int *)(uVar30 + lVar26);
                  lVar36 = (long)iVar1;
                  lVar26 = (iVar18 + iVar1) - lVar36;
                  puVar10 = (undefined8 *)(uVar19 + lVar36 * 8);
                  puVar15 = (undefined8 *)(uVar29 + lVar36 * 8);
                  piVar37 = (int *)(uVar32 + lVar36 * 4);
                  do {
                    lVar26 = lVar26 + -1;
                    iVar18 = *(int *)(lVar22 + (long)*piVar37 * 4);
                    *(int *)(lVar22 + (long)*piVar37 * 4) = iVar18 + 1;
                    *(uint *)(uVar21 + (long)iVar18 * 4) = uVar6;
                    lVar36 = (long)iVar18 * 8;
                    *(undefined8 *)(uVar24 + lVar36) = *puVar15;
                    *(undefined8 *)(uVar20 + lVar36) = *puVar10;
                    puVar10 = puVar10 + 1;
                    puVar15 = puVar15 + 1;
                    piVar37 = piVar37 + 1;
                  } while (lVar26 != 0);
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 != uVar23);
            }
            else {
              uVar35 = 0;
              do {
                uVar6 = param_4[uVar35];
                iVar18 = *(int *)(uVar30 + (long)(int)uVar6 * 4);
                lVar26 = (long)iVar18;
                iVar1 = *(int *)(uVar30 + (long)(int)(uVar6 + 1) * 4);
                if (iVar18 < iVar1) {
                  lVar36 = iVar1 - lVar26;
                  puVar10 = (undefined8 *)(uVar19 + lVar26 * 8);
                  puVar15 = (undefined8 *)(uVar29 + lVar26 * 8);
                  piVar37 = (int *)(uVar32 + lVar26 * 4);
                  do {
                    lVar36 = lVar36 + -1;
                    iVar18 = *(int *)(lVar22 + (long)*piVar37 * 4);
                    *(int *)(lVar22 + (long)*piVar37 * 4) = iVar18 + 1;
                    *(uint *)(uVar21 + (long)iVar18 * 4) = uVar6;
                    lVar26 = (long)iVar18 * 8;
                    *(undefined8 *)(uVar24 + lVar26) = *puVar15;
                    *(undefined8 *)(uVar20 + lVar26) = *puVar10;
                    puVar10 = puVar10 + 1;
                    puVar15 = puVar15 + 1;
                    piVar37 = piVar37 + 1;
                  } while (lVar36 != 0);
                }
                uVar35 = uVar35 + 1;
              } while (uVar35 != uVar23);
            }
          }
        }
        else {
          if ((int)param_1[9] != 3) goto LAB_017fd420;
          uVar6 = (uint)param_1[1];
          if (param_4 != (uint *)0x0) {
            uVar6 = param_5;
          }
          if (0 < (int)uVar6) {
            uVar30 = param_1[3];
            uVar32 = param_1[4];
            uVar29 = param_1[6];
            uVar19 = param_1[7];
            uVar35 = param_1[5];
            uVar21 = param_6[4];
            uVar24 = param_6[6];
            uVar20 = param_6[7];
            lVar22 = *(long *)(param_7 + 0x7a0);
            uVar23 = (ulong)uVar6;
            if (param_4 == (uint *)0x0) {
              if (*(int *)((long)param_1 + 0x54) == 0) {
                uVar11 = 0;
                do {
                  iVar18 = *(int *)(uVar35 + uVar11 * 4);
                  if (0 < iVar18) {
                    iVar1 = *(int *)(uVar30 + uVar11 * 4);
                    lVar26 = (long)iVar1;
                    do {
                      lVar36 = lVar26 * 4;
                      lVar16 = lVar26 * 8;
                      lVar26 = lVar26 + 1;
                      lVar36 = (long)*(int *)(uVar32 + lVar36) * 4;
                      iVar25 = *(int *)(lVar22 + lVar36);
                      *(int *)(lVar22 + lVar36) = iVar25 + 1;
                      *(int *)(uVar21 + (long)iVar25 * 4) = (int)uVar11;
                      lVar36 = (long)iVar25 * 8;
                      *(undefined8 *)(uVar24 + lVar36) = *(undefined8 *)(uVar29 + lVar16);
                      *(double *)(uVar20 + lVar36) = -*(double *)(uVar19 + lVar16);
                    } while (lVar26 < iVar18 + iVar1);
                  }
                  uVar11 = uVar11 + 1;
                } while (uVar11 != uVar23);
              }
              else {
                uVar35 = 0;
                do {
                  uVar11 = uVar35 + 1;
                  iVar18 = *(int *)(uVar30 + uVar35 * 4);
                  lVar26 = (long)iVar18;
                  iVar1 = *(int *)(uVar30 + uVar11 * 4);
                  if (iVar18 < iVar1) {
                    lVar36 = iVar1 - lVar26;
                    pdVar12 = (double *)(uVar19 + lVar26 * 8);
                    puVar10 = (undefined8 *)(uVar29 + lVar26 * 8);
                    piVar37 = (int *)(uVar32 + lVar26 * 4);
                    do {
                      lVar36 = lVar36 + -1;
                      iVar18 = *(int *)(lVar22 + (long)*piVar37 * 4);
                      *(int *)(lVar22 + (long)*piVar37 * 4) = iVar18 + 1;
                      *(int *)(uVar21 + (long)iVar18 * 4) = (int)uVar35;
                      lVar26 = (long)iVar18 * 8;
                      *(undefined8 *)(uVar24 + lVar26) = *puVar10;
                      *(double *)(uVar20 + lVar26) = -*pdVar12;
                      pdVar12 = pdVar12 + 1;
                      puVar10 = puVar10 + 1;
                      piVar37 = piVar37 + 1;
                    } while (lVar36 != 0);
                  }
                  uVar35 = uVar11;
                } while (uVar11 != uVar23);
              }
            }
            else if (*(int *)((long)param_1 + 0x54) == 0) {
              uVar11 = 0;
              do {
                uVar6 = param_4[uVar11];
                lVar26 = (long)(int)uVar6 * 4;
                iVar18 = *(int *)(uVar35 + lVar26);
                if (0 < iVar18) {
                  iVar1 = *(int *)(uVar30 + lVar26);
                  lVar36 = (long)iVar1;
                  lVar26 = (iVar18 + iVar1) - lVar36;
                  pdVar12 = (double *)(uVar19 + lVar36 * 8);
                  puVar10 = (undefined8 *)(uVar29 + lVar36 * 8);
                  piVar37 = (int *)(uVar32 + lVar36 * 4);
                  do {
                    lVar26 = lVar26 + -1;
                    iVar18 = *(int *)(lVar22 + (long)*piVar37 * 4);
                    *(int *)(lVar22 + (long)*piVar37 * 4) = iVar18 + 1;
                    *(uint *)(uVar21 + (long)iVar18 * 4) = uVar6;
                    lVar36 = (long)iVar18 * 8;
                    *(undefined8 *)(uVar24 + lVar36) = *puVar10;
                    *(double *)(uVar20 + lVar36) = -*pdVar12;
                    pdVar12 = pdVar12 + 1;
                    puVar10 = puVar10 + 1;
                    piVar37 = piVar37 + 1;
                  } while (lVar26 != 0);
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 != uVar23);
            }
            else {
              uVar35 = 0;
              do {
                uVar6 = param_4[uVar35];
                iVar18 = *(int *)(uVar30 + (long)(int)uVar6 * 4);
                lVar26 = (long)iVar18;
                iVar1 = *(int *)(uVar30 + (long)(int)(uVar6 + 1) * 4);
                if (iVar18 < iVar1) {
                  lVar36 = iVar1 - lVar26;
                  pdVar12 = (double *)(uVar19 + lVar26 * 8);
                  puVar10 = (undefined8 *)(uVar29 + lVar26 * 8);
                  piVar37 = (int *)(uVar32 + lVar26 * 4);
                  do {
                    lVar36 = lVar36 + -1;
                    iVar18 = *(int *)(lVar22 + (long)*piVar37 * 4);
                    *(int *)(lVar22 + (long)*piVar37 * 4) = iVar18 + 1;
                    *(uint *)(uVar21 + (long)iVar18 * 4) = uVar6;
                    lVar26 = (long)iVar18 * 8;
                    *(undefined8 *)(uVar24 + lVar26) = *puVar10;
                    *(double *)(uVar20 + lVar26) = -*pdVar12;
                    pdVar12 = pdVar12 + 1;
                    puVar10 = puVar10 + 1;
                    piVar37 = piVar37 + 1;
                  } while (lVar36 != 0);
                }
                uVar35 = uVar35 + 1;
              } while (uVar35 != uVar23);
            }
          }
        }
        break;
      default:
        goto switchD_017fcedc_default;
      }
      bVar8 = true;
LAB_017fdc40:
      if (!bVar8) goto switchD_017fcedc_default;
    }
    *(undefined4 *)(param_6 + 10) = uVar34;
    uVar9 = 1;
  }
  return uVar9;
}


// ==== 017fdc54  FUN_017fdc54  size=9860

undefined8 FUN_017fdc54(ulong *param_1,int param_2,long param_3,ulong *param_4,long param_5)

{
  bool bVar1;
  void *__s;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  int *piVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  double *pdVar15;
  char *pcVar16;
  undefined8 *puVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  undefined4 *puVar28;
  long lVar29;
  undefined4 *puVar30;
  long lVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  void *pvVar35;
  void *__s_00;
  long lVar36;
  ulong uVar37;
  double dVar38;
  undefined8 uVar39;
  int local_64;
  
  local_64 = 1;
  if (param_5 == 0) {
switchD_017fe474_default:
    uVar7 = 0;
  }
  else {
    if ((*(int *)(param_5 + 0x7a8) != 0) || (*(int *)(param_5 + 0x7ac) != 0)) {
      *(undefined4 *)(param_5 + 0x7b4) = 0xfffffffc;
      return 0;
    }
    if (param_1 == (ulong *)0x0) {
      if (*(int *)(param_5 + 0x7b4) != -2) {
        pcVar16 = "argument missing";
        uVar7 = 0xfffffffc;
        uVar13 = 499;
        goto LAB_017fdf34;
      }
      goto switchD_017fe474_default;
    }
    if (param_4 == (ulong *)0x0) {
      if (*(int *)(param_5 + 0x7b4) == -2) goto switchD_017fe474_default;
      pcVar16 = "argument missing";
      uVar7 = 0xfffffffc;
      uVar13 = 500;
LAB_017fdf34:
      FUN_017dc43c(uVar7,"arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/cholmod_transpose.c"
                   ,uVar13,pcVar16,param_5);
      goto switchD_017fe474_default;
    }
    uVar23 = (uint)param_1[9];
    if ((3 < uVar23) ||
       ((uVar23 != 0 && ((param_1[6] == 0 || ((uVar23 == 3 && (param_1[7] == 0)))))))) {
      if (*(int *)(param_5 + 0x7b4) == -2) goto switchD_017fe474_default;
      pcVar16 = "invalid xtype";
      uVar7 = 0xfffffffc;
      uVar13 = 0x1f5;
      goto LAB_017fdf34;
    }
    uVar23 = (uint)param_4[9];
    if ((3 < uVar23) ||
       ((uVar23 != 0 && ((param_4[6] == 0 || ((uVar23 == 3 && (param_4[7] == 0)))))))) {
      if (*(int *)(param_5 + 0x7b4) == -2) goto switchD_017fe474_default;
      pcVar16 = "invalid xtype";
      uVar7 = 0xfffffffc;
      uVar13 = 0x1f6;
      goto LAB_017fdf34;
    }
    uVar27 = *param_1;
    if ((uVar27 != param_1[1]) || ((int)param_1[8] == 0)) {
      pcVar16 = "matrix must be symmetric";
      uVar7 = 0xfffffffc;
      uVar13 = 0x1fa;
      goto LAB_017fdf34;
    }
    if ((uVar27 != param_4[1]) || (uVar27 != *param_4)) {
      pcVar16 = "F has the wrong dimensions";
      uVar7 = 0xfffffffc;
      uVar13 = 0x1ff;
      goto LAB_017fdf34;
    }
    *(undefined4 *)(param_5 + 0x7b4) = 0;
    uVar25 = *param_1;
    iVar24 = *(int *)((long)param_1 + 0x54);
    uVar27 = param_1[3];
    uVar32 = param_1[4];
    uVar37 = param_1[5];
    iVar6 = (int)param_1[8];
    pvVar35 = (void *)param_4[3];
    iVar22 = (int)uVar25;
    lVar36 = (long)iVar22;
    lVar29 = 0;
    if (param_3 != 0) {
      lVar29 = lVar36;
    }
    uVar7 = FUN_017e3270(lVar36,lVar29,&local_64);
    if (local_64 == 0) {
      pcVar16 = "problem too large";
      uVar7 = 0xfffffffd;
      uVar13 = 0x21b;
      goto LAB_017fdf34;
    }
    FUN_017da668(0,uVar7,0,param_5);
    if (*(int *)(param_5 + 0x7b4) < 0) goto switchD_017fe474_default;
    __s_00 = *(void **)(param_5 + 0x7a0);
    __s = (void *)((long)__s_00 + lVar36 * 4);
    if (param_3 == 0) {
LAB_017fdea8:
      bVar1 = 0 < iVar22;
      if (0 < iVar22) {
        memset(__s_00,0,(uVar25 & 0xffffffff) << 2);
      }
      if (iVar24 == 0) {
        if (param_3 != 0) goto LAB_017fe08c;
        if (iVar6 < 1) {
          if (0 < iVar22) {
            uVar26 = 0;
            do {
              iVar24 = *(int *)(uVar37 + uVar26 * 4);
              if (0 < iVar24) {
                iVar6 = *(int *)(uVar27 + uVar26 * 4);
                lVar29 = (long)iVar6;
                do {
                  lVar31 = (long)*(int *)(uVar32 + lVar29 * 4);
                  if ((long)uVar26 <= lVar31) {
                    lVar31 = lVar31 * 4;
                    *(int *)((long)__s_00 + lVar31) = *(int *)((long)__s_00 + lVar31) + 1;
                  }
                  lVar29 = lVar29 + 1;
                } while (lVar29 < iVar24 + iVar6);
              }
              uVar26 = uVar26 + 1;
            } while (uVar26 != (uVar25 & 0xffffffff));
            goto LAB_017fe378;
          }
        }
        else if (0 < iVar22) {
          uVar26 = 0;
          do {
            iVar24 = *(int *)(uVar37 + uVar26 * 4);
            if (0 < iVar24) {
              iVar6 = *(int *)(uVar27 + uVar26 * 4);
              lVar29 = (long)iVar6;
              do {
                lVar31 = (long)*(int *)(uVar32 + lVar29 * 4);
                if (lVar31 <= (long)uVar26) {
                  lVar31 = lVar31 * 4;
                  *(int *)((long)__s_00 + lVar31) = *(int *)((long)__s_00 + lVar31) + 1;
                }
                lVar29 = lVar29 + 1;
              } while (lVar29 < iVar24 + iVar6);
            }
            uVar26 = uVar26 + 1;
          } while (uVar26 != (uVar25 & 0xffffffff));
          goto LAB_017fe378;
        }
        goto LAB_017fe418;
      }
      if (param_3 != 0) goto LAB_017fe000;
      if (iVar6 < 1) {
        if (0 < iVar22) {
          uVar37 = 0;
          do {
            uVar26 = uVar37 + 1;
            iVar24 = *(int *)(uVar27 + uVar26 * 4);
            iVar6 = *(int *)(uVar27 + uVar37 * 4);
            if (iVar6 < iVar24) {
              piVar11 = (int *)(uVar32 + (long)iVar6 * 4);
              lVar29 = (long)iVar24 - (long)iVar6;
              do {
                if ((long)uVar37 <= (long)*piVar11) {
                  lVar31 = (long)*piVar11 * 4;
                  *(int *)((long)__s_00 + lVar31) = *(int *)((long)__s_00 + lVar31) + 1;
                }
                lVar29 = lVar29 + -1;
                piVar11 = piVar11 + 1;
              } while (lVar29 != 0);
            }
            uVar37 = uVar26;
          } while (uVar26 != (uVar25 & 0xffffffff));
          goto LAB_017fe378;
        }
      }
      else if (0 < iVar22) {
        uVar37 = 0;
        do {
          uVar26 = uVar37 + 1;
          iVar24 = *(int *)(uVar27 + uVar26 * 4);
          iVar6 = *(int *)(uVar27 + uVar37 * 4);
          if (iVar6 < iVar24) {
            piVar11 = (int *)(uVar32 + (long)iVar6 * 4);
            lVar29 = (long)iVar24 - (long)iVar6;
            do {
              if ((long)*piVar11 <= (long)uVar37) {
                lVar31 = (long)*piVar11 * 4;
                *(int *)((long)__s_00 + lVar31) = *(int *)((long)__s_00 + lVar31) + 1;
              }
              lVar29 = lVar29 + -1;
              piVar11 = piVar11 + 1;
            } while (lVar29 != 0);
          }
          uVar37 = uVar26;
        } while (uVar26 != (uVar25 & 0xffffffff));
        goto LAB_017fe378;
      }
      goto LAB_017fe418;
    }
    if (0 < iVar22) {
      memset(__s,0xff,(uVar25 & 0xffffffff) << 2);
      uVar26 = 0;
      do {
        uVar23 = *(uint *)(param_3 + uVar26 * 4);
        if ((((int)uVar23 < 0) || (iVar22 < (int)uVar23)) ||
           (*(int *)((long)__s + (ulong)uVar23 * 4) != -1)) {
          pcVar16 = "invalid permutation";
          uVar7 = 0xfffffffc;
          uVar13 = 0x23c;
          goto LAB_017fdf34;
        }
        *(int *)((long)__s + (ulong)uVar23 * 4) = (int)uVar26;
        uVar26 = uVar26 + 1;
      } while ((uVar25 & 0xffffffff) != uVar26);
      goto LAB_017fdea8;
    }
    bVar1 = false;
    if (iVar24 == 0) {
LAB_017fe08c:
      if (iVar6 < 1) {
        if (bVar1) {
          uVar26 = 0;
          do {
            iVar6 = *(int *)(param_3 + uVar26 * 4);
            lVar29 = (long)iVar6 * 4;
            iVar24 = *(int *)(uVar37 + lVar29);
            if (0 < iVar24) {
              iVar22 = *(int *)(uVar27 + lVar29);
              lVar29 = (long)iVar22;
              do {
                iVar5 = *(int *)(uVar32 + lVar29 * 4);
                if (iVar6 <= iVar5) {
                  uVar23 = *(uint *)((long)__s + (long)iVar5 * 4);
                  if ((long)(int)uVar23 <= (long)uVar26) {
                    uVar23 = (uint)uVar26;
                  }
                  *(int *)((long)__s_00 + (ulong)uVar23 * 4) =
                       *(int *)((long)__s_00 + (ulong)uVar23 * 4) + 1;
                }
                lVar29 = lVar29 + 1;
              } while (lVar29 < iVar24 + iVar22);
            }
            uVar26 = uVar26 + 1;
          } while (uVar26 != (uVar25 & 0xffffffff));
          goto LAB_017fe378;
        }
      }
      else if (bVar1) {
        uVar26 = 0;
        do {
          iVar6 = *(int *)(param_3 + uVar26 * 4);
          lVar29 = (long)iVar6 * 4;
          iVar24 = *(int *)(uVar37 + lVar29);
          if (0 < iVar24) {
            iVar22 = *(int *)(uVar27 + lVar29);
            lVar29 = (long)iVar22;
            do {
              iVar5 = *(int *)(uVar32 + lVar29 * 4);
              if (iVar5 <= iVar6) {
                uVar23 = *(uint *)((long)__s + (long)iVar5 * 4);
                if ((long)uVar26 <= (long)(int)uVar23) {
                  uVar23 = (uint)uVar26;
                }
                uVar33 = -(ulong)(uVar23 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar23 << 2;
                *(int *)((long)__s_00 + uVar33) = *(int *)((long)__s_00 + uVar33) + 1;
              }
              lVar29 = lVar29 + 1;
            } while (lVar29 < iVar24 + iVar22);
          }
          uVar26 = uVar26 + 1;
        } while (uVar26 != (uVar25 & 0xffffffff));
        goto LAB_017fe378;
      }
LAB_017fe418:
      iVar24 = 0;
      *(undefined4 *)((long)pvVar35 + lVar36 * 4) = 0;
    }
    else {
LAB_017fe000:
      if (iVar6 < 1) {
        if (bVar1) {
          uVar37 = 0;
          do {
            iVar24 = *(int *)(param_3 + uVar37 * 4);
            iVar6 = *(int *)(uVar27 + (long)(iVar24 + 1) * 4);
            iVar22 = *(int *)(uVar27 + (long)iVar24 * 4);
            if (iVar22 < iVar6) {
              piVar11 = (int *)(uVar32 + (long)iVar22 * 4);
              lVar29 = (long)iVar6 - (long)iVar22;
              do {
                if (iVar24 <= *piVar11) {
                  uVar23 = *(uint *)((long)__s + (long)*piVar11 * 4);
                  if ((long)(int)uVar23 <= (long)uVar37) {
                    uVar23 = (uint)uVar37;
                  }
                  *(int *)((long)__s_00 + (ulong)uVar23 * 4) =
                       *(int *)((long)__s_00 + (ulong)uVar23 * 4) + 1;
                }
                lVar29 = lVar29 + -1;
                piVar11 = piVar11 + 1;
              } while (lVar29 != 0);
            }
            uVar37 = uVar37 + 1;
          } while (uVar37 != (uVar25 & 0xffffffff));
          goto LAB_017fe378;
        }
        goto LAB_017fe418;
      }
      if (!bVar1) goto LAB_017fe418;
      uVar37 = 0;
      do {
        iVar24 = *(int *)(param_3 + uVar37 * 4);
        iVar6 = *(int *)(uVar27 + (long)(iVar24 + 1) * 4);
        iVar22 = *(int *)(uVar27 + (long)iVar24 * 4);
        if (iVar22 < iVar6) {
          piVar11 = (int *)(uVar32 + (long)iVar22 * 4);
          lVar29 = (long)iVar6 - (long)iVar22;
          do {
            if (*piVar11 <= iVar24) {
              uVar23 = *(uint *)((long)__s + (long)*piVar11 * 4);
              if ((long)uVar37 <= (long)(int)uVar23) {
                uVar23 = (uint)uVar37;
              }
              uVar26 = -(ulong)(uVar23 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar23 << 2;
              *(int *)((long)__s_00 + uVar26) = *(int *)((long)__s_00 + uVar26) + 1;
            }
            lVar29 = lVar29 + -1;
            piVar11 = piVar11 + 1;
          } while (lVar29 != 0);
        }
        uVar37 = uVar37 + 1;
      } while (uVar37 != (uVar25 & 0xffffffff));
LAB_017fe378:
      if (!bVar1) goto LAB_017fe418;
      uVar27 = 0;
      iVar24 = 0;
      do {
        lVar29 = uVar27 * 4;
        *(int *)((long)pvVar35 + lVar29) = iVar24;
        uVar27 = uVar27 + 1;
        iVar24 = *(int *)((long)__s_00 + lVar29) + iVar24;
      } while ((uVar25 & 0xffffffff) != uVar27);
      *(int *)((long)pvVar35 + lVar36 * 4) = iVar24;
      if (bVar1) {
        uVar27 = uVar25 & 0xffffffff;
        if ((uVar27 < 8) ||
           ((__s_00 < (void *)((long)pvVar35 + uVar27 * 4) &&
            (pvVar35 < (void *)((long)__s_00 + uVar27 * 4))))) {
          lVar29 = 0;
        }
        else {
          puVar9 = (undefined8 *)((long)__s_00 + 0x10);
          lVar29 = uVar27 - (uVar25 & 7);
          puVar17 = (undefined8 *)((long)pvVar35 + 0x10);
          lVar36 = lVar29;
          do {
            puVar4 = puVar17 + -1;
            uVar7 = puVar17[-2];
            uVar39 = puVar17[1];
            uVar13 = *puVar17;
            puVar17 = puVar17 + 4;
            lVar36 = lVar36 + -8;
            puVar9[-1] = *puVar4;
            puVar9[-2] = uVar7;
            puVar9[1] = uVar39;
            *puVar9 = uVar13;
            puVar9 = puVar9 + 4;
          } while (lVar36 != 0);
          if ((uVar25 & 7) == 0) goto LAB_017fe424;
        }
        lVar36 = uVar27 - lVar29;
        puVar28 = (undefined4 *)((long)__s_00 + lVar29 * 4);
        puVar30 = (undefined4 *)((long)pvVar35 + lVar29 * 4);
        do {
          lVar36 = lVar36 + -1;
          *puVar28 = *puVar30;
          puVar28 = puVar28 + 1;
          puVar30 = puVar30 + 1;
        } while (lVar36 != 0);
      }
    }
LAB_017fe424:
    if ((int)param_4[2] < iVar24) {
      pcVar16 = "F is too small";
      uVar7 = 0xfffffffc;
      uVar13 = 0x300;
      goto LAB_017fdf34;
    }
    local_64 = 0;
    if (param_2 == 0) {
switchD_017fe474_caseD_0:
      uVar27 = param_1[3];
      uVar32 = param_1[4];
      uVar26 = param_1[5];
      iVar24 = *(int *)((long)param_1 + 0x54);
      uVar25 = param_4[4];
      lVar29 = *(long *)(param_5 + 0x7a0);
      uVar37 = *param_1 & 0xffffffff;
      iVar6 = (int)*param_1;
      if (param_3 == 0) {
        if ((int)param_1[8] < 1) {
          if (0 < iVar6) {
            if (iVar24 == 0) {
              uVar33 = 0;
              do {
                iVar24 = *(int *)(uVar26 + uVar33 * 4);
                if (0 < iVar24) {
                  iVar6 = *(int *)(uVar27 + uVar33 * 4);
                  lVar36 = (long)iVar6;
                  do {
                    lVar31 = (long)*(int *)(uVar32 + lVar36 * 4);
                    if ((long)uVar33 <= lVar31) {
                      lVar31 = lVar31 * 4;
                      iVar22 = *(int *)(lVar29 + lVar31);
                      *(int *)(lVar29 + lVar31) = iVar22 + 1;
                      *(int *)(uVar25 + (long)iVar22 * 4) = (int)uVar33;
                    }
                    lVar36 = lVar36 + 1;
                  } while (lVar36 < iVar24 + iVar6);
                }
                uVar33 = uVar33 + 1;
              } while (uVar33 != uVar37);
            }
            else {
              uVar26 = 0;
              do {
                uVar33 = uVar26 + 1;
                iVar24 = *(int *)(uVar27 + uVar26 * 4);
                iVar6 = *(int *)(uVar27 + uVar33 * 4);
                if (iVar24 < iVar6) {
                  lVar36 = (long)iVar6 - (long)iVar24;
                  piVar11 = (int *)(uVar32 + (long)iVar24 * 4);
                  do {
                    if ((long)uVar26 <= (long)*piVar11) {
                      lVar31 = (long)*piVar11 * 4;
                      iVar24 = *(int *)(lVar29 + lVar31);
                      *(int *)(lVar29 + lVar31) = iVar24 + 1;
                      *(int *)(uVar25 + (long)iVar24 * 4) = (int)uVar26;
                    }
                    lVar36 = lVar36 + -1;
                    piVar11 = piVar11 + 1;
                  } while (lVar36 != 0);
                }
                uVar26 = uVar33;
              } while (uVar33 != uVar37);
            }
          }
        }
        else if (0 < iVar6) {
          if (iVar24 == 0) {
            uVar33 = 0;
            do {
              iVar24 = *(int *)(uVar26 + uVar33 * 4);
              if (0 < iVar24) {
                iVar6 = *(int *)(uVar27 + uVar33 * 4);
                lVar36 = (long)iVar6;
                do {
                  lVar31 = (long)*(int *)(uVar32 + lVar36 * 4);
                  if (lVar31 <= (long)uVar33) {
                    lVar31 = lVar31 * 4;
                    iVar22 = *(int *)(lVar29 + lVar31);
                    *(int *)(lVar29 + lVar31) = iVar22 + 1;
                    *(int *)(uVar25 + (long)iVar22 * 4) = (int)uVar33;
                  }
                  lVar36 = lVar36 + 1;
                } while (lVar36 < iVar24 + iVar6);
              }
              uVar33 = uVar33 + 1;
            } while (uVar33 != uVar37);
          }
          else {
            uVar26 = 0;
            do {
              uVar33 = uVar26 + 1;
              iVar24 = *(int *)(uVar27 + uVar26 * 4);
              iVar6 = *(int *)(uVar27 + uVar33 * 4);
              if (iVar24 < iVar6) {
                lVar36 = (long)iVar6 - (long)iVar24;
                piVar11 = (int *)(uVar32 + (long)iVar24 * 4);
                do {
                  if ((long)*piVar11 <= (long)uVar26) {
                    lVar31 = (long)*piVar11 * 4;
                    iVar24 = *(int *)(lVar29 + lVar31);
                    *(int *)(lVar29 + lVar31) = iVar24 + 1;
                    *(int *)(uVar25 + (long)iVar24 * 4) = (int)uVar26;
                  }
                  lVar36 = lVar36 + -1;
                  piVar11 = piVar11 + 1;
                } while (lVar36 != 0);
              }
              uVar26 = uVar33;
            } while (uVar33 != uVar37);
          }
        }
      }
      else {
        lVar36 = lVar29 + ((long)(uVar37 << 0x20) >> 0x1e);
        if ((int)param_1[8] < 1) {
          if (0 < iVar6) {
            if (iVar24 == 0) {
              uVar33 = 0;
              do {
                iVar6 = *(int *)(param_3 + uVar33 * 4);
                lVar31 = (long)iVar6 * 4;
                iVar24 = *(int *)(uVar26 + lVar31);
                if (0 < iVar24) {
                  iVar22 = *(int *)(uVar27 + lVar31);
                  lVar31 = (long)iVar22;
                  do {
                    iVar5 = *(int *)(uVar32 + lVar31 * 4);
                    if (iVar6 <= iVar5) {
                      iVar5 = *(int *)(lVar36 + (long)iVar5 * 4);
                      uVar10 = (ulong)iVar5;
                      uVar8 = uVar10;
                      if ((long)uVar10 <= (long)uVar33) {
                        uVar8 = uVar33;
                      }
                      iVar2 = *(int *)(lVar29 + uVar8 * 4);
                      iVar3 = (int)uVar33;
                      if ((long)uVar10 <= (long)uVar33) {
                        iVar3 = iVar5;
                      }
                      *(int *)(lVar29 + uVar8 * 4) = iVar2 + 1;
                      *(int *)(uVar25 + (long)iVar2 * 4) = iVar3;
                    }
                    lVar31 = lVar31 + 1;
                  } while (lVar31 < iVar24 + iVar22);
                }
                uVar33 = uVar33 + 1;
              } while (uVar33 != uVar37);
            }
            else {
              uVar26 = 0;
              do {
                iVar24 = *(int *)(param_3 + uVar26 * 4);
                iVar6 = *(int *)(uVar27 + (long)iVar24 * 4);
                iVar22 = *(int *)(uVar27 + (long)(iVar24 + 1) * 4);
                if (iVar6 < iVar22) {
                  lVar31 = (long)iVar22 - (long)iVar6;
                  piVar11 = (int *)(uVar32 + (long)iVar6 * 4);
                  do {
                    if (iVar24 <= *piVar11) {
                      iVar6 = *(int *)(lVar36 + (long)*piVar11 * 4);
                      uVar8 = (ulong)iVar6;
                      uVar33 = uVar8;
                      if ((long)uVar8 <= (long)uVar26) {
                        uVar33 = uVar26;
                      }
                      iVar5 = *(int *)(lVar29 + uVar33 * 4);
                      iVar22 = (int)uVar26;
                      if ((long)uVar8 <= (long)uVar26) {
                        iVar22 = iVar6;
                      }
                      *(int *)(lVar29 + uVar33 * 4) = iVar5 + 1;
                      *(int *)(uVar25 + (long)iVar5 * 4) = iVar22;
                    }
                    lVar31 = lVar31 + -1;
                    piVar11 = piVar11 + 1;
                  } while (lVar31 != 0);
                }
                uVar26 = uVar26 + 1;
              } while (uVar26 != uVar37);
            }
          }
        }
        else if (0 < iVar6) {
          if (iVar24 == 0) {
            uVar33 = 0;
            do {
              iVar6 = *(int *)(param_3 + uVar33 * 4);
              lVar31 = (long)iVar6 * 4;
              iVar24 = *(int *)(uVar26 + lVar31);
              if (0 < iVar24) {
                iVar22 = *(int *)(uVar27 + lVar31);
                lVar31 = (long)iVar22;
                do {
                  iVar5 = *(int *)(uVar32 + lVar31 * 4);
                  if (iVar5 <= iVar6) {
                    iVar5 = *(int *)(lVar36 + (long)iVar5 * 4);
                    uVar10 = (ulong)iVar5;
                    uVar8 = uVar10;
                    if ((long)uVar33 <= (long)uVar10) {
                      uVar8 = uVar33;
                    }
                    iVar2 = *(int *)(lVar29 + uVar8 * 4);
                    iVar3 = (int)uVar33;
                    if ((long)uVar33 <= (long)uVar10) {
                      iVar3 = iVar5;
                    }
                    *(int *)(lVar29 + uVar8 * 4) = iVar2 + 1;
                    *(int *)(uVar25 + (long)iVar2 * 4) = iVar3;
                  }
                  lVar31 = lVar31 + 1;
                } while (lVar31 < iVar24 + iVar22);
              }
              uVar33 = uVar33 + 1;
            } while (uVar33 != uVar37);
          }
          else {
            uVar26 = 0;
            do {
              iVar24 = *(int *)(param_3 + uVar26 * 4);
              iVar6 = *(int *)(uVar27 + (long)iVar24 * 4);
              iVar22 = *(int *)(uVar27 + (long)(iVar24 + 1) * 4);
              if (iVar6 < iVar22) {
                lVar31 = (long)iVar22 - (long)iVar6;
                piVar11 = (int *)(uVar32 + (long)iVar6 * 4);
                do {
                  if (*piVar11 <= iVar24) {
                    iVar6 = *(int *)(lVar36 + (long)*piVar11 * 4);
                    uVar8 = (ulong)iVar6;
                    uVar33 = uVar8;
                    if ((long)uVar26 <= (long)uVar8) {
                      uVar33 = uVar26;
                    }
                    iVar5 = *(int *)(lVar29 + uVar33 * 4);
                    iVar22 = (int)uVar26;
                    if ((long)uVar26 <= (long)uVar8) {
                      iVar22 = iVar6;
                    }
                    *(int *)(lVar29 + uVar33 * 4) = iVar5 + 1;
                    *(int *)(uVar25 + (long)iVar5 * 4) = iVar22;
                  }
                  lVar31 = lVar31 + -1;
                  piVar11 = piVar11 + 1;
                } while (lVar31 != 0);
              }
              uVar26 = uVar26 + 1;
            } while (uVar26 != uVar37);
          }
        }
      }
    }
    else {
      switch((int)param_4[9]) {
      case 0:
        goto switchD_017fe474_caseD_0;
      case 1:
        if ((int)param_1[9] != 1) goto LAB_017feb18;
        uVar27 = param_1[3];
        uVar25 = param_1[4];
        uVar32 = param_1[5];
        uVar37 = param_1[6];
        iVar24 = *(int *)((long)param_1 + 0x54);
        uVar26 = param_4[4];
        uVar33 = param_4[6];
        lVar29 = *(long *)(param_5 + 0x7a0);
        uVar8 = *param_1 & 0xffffffff;
        iVar6 = (int)*param_1;
        if (param_3 == 0) {
          if ((int)param_1[8] < 1) {
            if (0 < iVar6) {
              uVar10 = 0;
              if (iVar24 == 0) {
                do {
                  iVar24 = *(int *)(uVar32 + uVar10 * 4);
                  if (0 < iVar24) {
                    iVar6 = *(int *)(uVar27 + uVar10 * 4);
                    lVar36 = (long)iVar6;
                    do {
                      lVar31 = (long)*(int *)(uVar25 + lVar36 * 4);
                      if ((long)uVar10 <= lVar31) {
                        lVar31 = lVar31 * 4;
                        iVar22 = *(int *)(lVar29 + lVar31);
                        *(int *)(lVar29 + lVar31) = iVar22 + 1;
                        *(int *)(uVar26 + (long)iVar22 * 4) = (int)uVar10;
                        *(undefined8 *)(uVar33 + (long)iVar22 * 8) =
                             *(undefined8 *)(uVar37 + lVar36 * 8);
                      }
                      lVar36 = lVar36 + 1;
                    } while (lVar36 < iVar24 + iVar6);
                  }
                  uVar10 = uVar10 + 1;
                  bVar1 = true;
                } while (uVar10 != uVar8);
              }
              else {
                do {
                  uVar32 = uVar10 + 1;
                  iVar24 = *(int *)(uVar27 + uVar10 * 4);
                  lVar36 = (long)iVar24;
                  iVar6 = *(int *)(uVar27 + uVar32 * 4);
                  if (iVar24 < iVar6) {
                    lVar31 = iVar6 - lVar36;
                    puVar9 = (undefined8 *)(uVar37 + lVar36 * 8);
                    piVar11 = (int *)(uVar25 + lVar36 * 4);
                    do {
                      if ((long)uVar10 <= (long)*piVar11) {
                        lVar36 = (long)*piVar11 * 4;
                        iVar24 = *(int *)(lVar29 + lVar36);
                        *(int *)(lVar29 + lVar36) = iVar24 + 1;
                        *(int *)(uVar26 + (long)iVar24 * 4) = (int)uVar10;
                        *(undefined8 *)(uVar33 + (long)iVar24 * 8) = *puVar9;
                      }
                      lVar31 = lVar31 + -1;
                      puVar9 = puVar9 + 1;
                      piVar11 = piVar11 + 1;
                    } while (lVar31 != 0);
                  }
                  bVar1 = true;
                  uVar10 = uVar32;
                } while (uVar32 != uVar8);
              }
              goto LAB_017ffed8;
            }
          }
          else if (0 < iVar6) {
            uVar10 = 0;
            if (iVar24 == 0) {
              do {
                iVar24 = *(int *)(uVar32 + uVar10 * 4);
                if (0 < iVar24) {
                  iVar6 = *(int *)(uVar27 + uVar10 * 4);
                  lVar36 = (long)iVar6;
                  do {
                    lVar31 = (long)*(int *)(uVar25 + lVar36 * 4);
                    if (lVar31 <= (long)uVar10) {
                      lVar31 = lVar31 * 4;
                      iVar22 = *(int *)(lVar29 + lVar31);
                      *(int *)(lVar29 + lVar31) = iVar22 + 1;
                      *(int *)(uVar26 + (long)iVar22 * 4) = (int)uVar10;
                      *(undefined8 *)(uVar33 + (long)iVar22 * 8) =
                           *(undefined8 *)(uVar37 + lVar36 * 8);
                    }
                    lVar36 = lVar36 + 1;
                  } while (lVar36 < iVar24 + iVar6);
                }
                uVar10 = uVar10 + 1;
                bVar1 = true;
              } while (uVar10 != uVar8);
              goto LAB_017ffed8;
            }
            do {
              uVar32 = uVar10 + 1;
              iVar24 = *(int *)(uVar27 + uVar10 * 4);
              lVar36 = (long)iVar24;
              iVar6 = *(int *)(uVar27 + uVar32 * 4);
              if (iVar24 < iVar6) {
                lVar31 = iVar6 - lVar36;
                puVar9 = (undefined8 *)(uVar37 + lVar36 * 8);
                piVar11 = (int *)(uVar25 + lVar36 * 4);
                do {
                  if ((long)*piVar11 <= (long)uVar10) {
                    lVar36 = (long)*piVar11 * 4;
                    iVar24 = *(int *)(lVar29 + lVar36);
                    *(int *)(lVar29 + lVar36) = iVar24 + 1;
                    *(int *)(uVar26 + (long)iVar24 * 4) = (int)uVar10;
                    *(undefined8 *)(uVar33 + (long)iVar24 * 8) = *puVar9;
                  }
                  lVar31 = lVar31 + -1;
                  puVar9 = puVar9 + 1;
                  piVar11 = piVar11 + 1;
                } while (lVar31 != 0);
              }
              uVar10 = uVar32;
            } while (uVar32 != uVar8);
          }
        }
        else {
          lVar36 = lVar29 + ((long)(uVar8 << 0x20) >> 0x1e);
          if ((int)param_1[8] < 1) {
            if (0 < iVar6) {
              if (iVar24 == 0) {
                uVar10 = 0;
                do {
                  iVar6 = *(int *)(param_3 + uVar10 * 4);
                  lVar31 = (long)iVar6 * 4;
                  iVar24 = *(int *)(uVar32 + lVar31);
                  if (0 < iVar24) {
                    iVar22 = *(int *)(uVar27 + lVar31);
                    lVar31 = (long)iVar22;
                    do {
                      iVar5 = *(int *)(uVar25 + lVar31 * 4);
                      if (iVar6 <= iVar5) {
                        iVar5 = *(int *)(lVar36 + (long)iVar5 * 4);
                        uVar12 = (ulong)iVar5;
                        uVar34 = uVar12;
                        if ((long)uVar12 <= (long)uVar10) {
                          uVar34 = uVar10;
                        }
                        iVar2 = *(int *)(lVar29 + uVar34 * 4);
                        iVar3 = (int)uVar10;
                        if ((long)uVar12 <= (long)uVar10) {
                          iVar3 = iVar5;
                        }
                        *(int *)(lVar29 + uVar34 * 4) = iVar2 + 1;
                        *(int *)(uVar26 + (long)iVar2 * 4) = iVar3;
                        *(undefined8 *)(uVar33 + (long)iVar2 * 8) =
                             *(undefined8 *)(uVar37 + lVar31 * 8);
                      }
                      lVar31 = lVar31 + 1;
                    } while (lVar31 < iVar24 + iVar22);
                  }
                  uVar10 = uVar10 + 1;
                  bVar1 = true;
                } while (uVar10 != uVar8);
                goto LAB_017ffed8;
              }
              uVar32 = 0;
              do {
                iVar24 = *(int *)(param_3 + uVar32 * 4);
                iVar6 = *(int *)(uVar27 + (long)iVar24 * 4);
                lVar31 = (long)iVar6;
                iVar22 = *(int *)(uVar27 + (long)(iVar24 + 1) * 4);
                if (iVar6 < iVar22) {
                  puVar9 = (undefined8 *)(uVar37 + lVar31 * 8);
                  lVar14 = iVar22 - lVar31;
                  piVar11 = (int *)(uVar25 + lVar31 * 4);
                  do {
                    if (iVar24 <= *piVar11) {
                      iVar6 = *(int *)(lVar36 + (long)*piVar11 * 4);
                      uVar34 = (ulong)iVar6;
                      uVar10 = uVar34;
                      if ((long)uVar34 <= (long)uVar32) {
                        uVar10 = uVar32;
                      }
                      iVar5 = *(int *)(lVar29 + uVar10 * 4);
                      iVar22 = (int)uVar32;
                      if ((long)uVar34 <= (long)uVar32) {
                        iVar22 = iVar6;
                      }
                      *(int *)(lVar29 + uVar10 * 4) = iVar5 + 1;
                      *(int *)(uVar26 + (long)iVar5 * 4) = iVar22;
                      *(undefined8 *)(uVar33 + (long)iVar5 * 8) = *puVar9;
                    }
                    puVar9 = puVar9 + 1;
                    lVar14 = lVar14 + -1;
                    piVar11 = piVar11 + 1;
                  } while (lVar14 != 0);
                }
                uVar32 = uVar32 + 1;
              } while (uVar32 != uVar8);
            }
          }
          else if (0 < iVar6) {
            if (iVar24 == 0) {
              uVar10 = 0;
              do {
                iVar6 = *(int *)(param_3 + uVar10 * 4);
                lVar31 = (long)iVar6 * 4;
                iVar24 = *(int *)(uVar32 + lVar31);
                if (0 < iVar24) {
                  iVar22 = *(int *)(uVar27 + lVar31);
                  lVar31 = (long)iVar22;
                  do {
                    iVar5 = *(int *)(uVar25 + lVar31 * 4);
                    if (iVar5 <= iVar6) {
                      iVar5 = *(int *)(lVar36 + (long)iVar5 * 4);
                      uVar12 = (ulong)iVar5;
                      uVar34 = uVar12;
                      if ((long)uVar10 <= (long)uVar12) {
                        uVar34 = uVar10;
                      }
                      iVar2 = *(int *)(lVar29 + uVar34 * 4);
                      iVar3 = (int)uVar10;
                      if ((long)uVar10 <= (long)uVar12) {
                        iVar3 = iVar5;
                      }
                      *(int *)(lVar29 + uVar34 * 4) = iVar2 + 1;
                      *(int *)(uVar26 + (long)iVar2 * 4) = iVar3;
                      *(undefined8 *)(uVar33 + (long)iVar2 * 8) =
                           *(undefined8 *)(uVar37 + lVar31 * 8);
                    }
                    lVar31 = lVar31 + 1;
                  } while (lVar31 < iVar24 + iVar22);
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 != uVar8);
            }
            else {
              uVar32 = 0;
              do {
                iVar24 = *(int *)(param_3 + uVar32 * 4);
                iVar6 = *(int *)(uVar27 + (long)iVar24 * 4);
                lVar31 = (long)iVar6;
                iVar22 = *(int *)(uVar27 + (long)(iVar24 + 1) * 4);
                if (iVar6 < iVar22) {
                  puVar9 = (undefined8 *)(uVar37 + lVar31 * 8);
                  lVar14 = iVar22 - lVar31;
                  piVar11 = (int *)(uVar25 + lVar31 * 4);
                  do {
                    if (*piVar11 <= iVar24) {
                      iVar6 = *(int *)(lVar36 + (long)*piVar11 * 4);
                      uVar34 = (ulong)iVar6;
                      uVar10 = uVar34;
                      if ((long)uVar32 <= (long)uVar34) {
                        uVar10 = uVar32;
                      }
                      iVar5 = *(int *)(lVar29 + uVar10 * 4);
                      iVar22 = (int)uVar32;
                      if ((long)uVar32 <= (long)uVar34) {
                        iVar22 = iVar6;
                      }
                      *(int *)(lVar29 + uVar10 * 4) = iVar5 + 1;
                      *(int *)(uVar26 + (long)iVar5 * 4) = iVar22;
                      *(undefined8 *)(uVar33 + (long)iVar5 * 8) = *puVar9;
                    }
                    puVar9 = puVar9 + 1;
                    lVar14 = lVar14 + -1;
                    piVar11 = piVar11 + 1;
                  } while (lVar14 != 0);
                }
                uVar32 = uVar32 + 1;
              } while (uVar32 != uVar8);
            }
          }
        }
        break;
      case 2:
        if (param_2 != 1) {
          if ((int)param_1[9] != 2) goto LAB_017feb18;
          uVar27 = param_1[3];
          uVar25 = param_1[4];
          uVar32 = param_1[5];
          uVar37 = param_1[6];
          iVar24 = *(int *)((long)param_1 + 0x54);
          uVar26 = param_4[4];
          uVar33 = param_4[6];
          lVar29 = *(long *)(param_5 + 0x7a0);
          uVar8 = *param_1 & 0xffffffff;
          iVar6 = (int)*param_1;
          if (param_3 == 0) {
            if ((int)param_1[8] < 1) {
              if (0 < iVar6) {
                uVar10 = 0;
                if (iVar24 == 0) {
                  do {
                    iVar24 = *(int *)(uVar32 + uVar10 * 4);
                    if (0 < iVar24) {
                      iVar6 = *(int *)(uVar27 + uVar10 * 4);
                      lVar36 = (long)iVar6;
                      lVar31 = iVar24 + lVar36;
                      iVar6 = iVar6 << 1;
                      do {
                        lVar14 = (long)*(int *)(uVar25 + lVar36 * 4);
                        if ((long)uVar10 <= lVar14) {
                          lVar14 = lVar14 * 4;
                          iVar24 = *(int *)(lVar29 + lVar14);
                          *(int *)(lVar29 + lVar14) = iVar24 + 1;
                          *(int *)(uVar26 + (long)iVar24 * 4) = (int)uVar10;
                          *(undefined8 *)(uVar33 + (long)iVar24 * 0x10) =
                               *(undefined8 *)(uVar37 + (long)iVar6 * 8);
                          *(double *)(uVar33 + (long)(int)(iVar24 << 1 | 1) * 8) =
                               -*(double *)(uVar37 + (long)(iVar6 + 1) * 8);
                        }
                        lVar36 = lVar36 + 1;
                        iVar6 = iVar6 + 2;
                      } while (lVar36 < lVar31);
                    }
                    uVar10 = uVar10 + 1;
                    bVar1 = true;
                  } while (uVar10 != uVar8);
                }
                else {
                  do {
                    uVar32 = uVar10 + 1;
                    iVar24 = *(int *)(uVar27 + uVar10 * 4);
                    iVar6 = *(int *)(uVar27 + uVar32 * 4);
                    if (iVar24 < iVar6) {
                      lVar36 = (long)iVar6 - (long)iVar24;
                      iVar6 = iVar24 << 1;
                      piVar11 = (int *)(uVar25 + (long)iVar24 * 4);
                      do {
                        if ((long)uVar10 <= (long)*piVar11) {
                          lVar31 = (long)*piVar11 * 4;
                          iVar24 = *(int *)(lVar29 + lVar31);
                          *(int *)(lVar29 + lVar31) = iVar24 + 1;
                          *(int *)(uVar26 + (long)iVar24 * 4) = (int)uVar10;
                          *(undefined8 *)(uVar33 + (long)iVar24 * 0x10) =
                               *(undefined8 *)(uVar37 + (long)iVar6 * 8);
                          *(double *)(uVar33 + (long)(int)(iVar24 << 1 | 1) * 8) =
                               -*(double *)(uVar37 + (long)(iVar6 + 1) * 8);
                        }
                        lVar36 = lVar36 + -1;
                        iVar6 = iVar6 + 2;
                        piVar11 = piVar11 + 1;
                      } while (lVar36 != 0);
                    }
                    bVar1 = true;
                    uVar10 = uVar32;
                  } while (uVar32 != uVar8);
                }
                goto LAB_017ffed8;
              }
            }
            else if (0 < iVar6) {
              uVar10 = 0;
              if (iVar24 == 0) {
                do {
                  iVar24 = *(int *)(uVar32 + uVar10 * 4);
                  if (0 < iVar24) {
                    iVar6 = *(int *)(uVar27 + uVar10 * 4);
                    lVar36 = (long)iVar6;
                    lVar31 = iVar24 + lVar36;
                    iVar6 = iVar6 << 1;
                    do {
                      lVar14 = (long)*(int *)(uVar25 + lVar36 * 4);
                      if (lVar14 <= (long)uVar10) {
                        lVar14 = lVar14 * 4;
                        iVar24 = *(int *)(lVar29 + lVar14);
                        *(int *)(lVar29 + lVar14) = iVar24 + 1;
                        *(int *)(uVar26 + (long)iVar24 * 4) = (int)uVar10;
                        *(undefined8 *)(uVar33 + (long)iVar24 * 0x10) =
                             *(undefined8 *)(uVar37 + (long)iVar6 * 8);
                        *(double *)(uVar33 + (long)(int)(iVar24 << 1 | 1) * 8) =
                             -*(double *)(uVar37 + (long)(iVar6 + 1) * 8);
                      }
                      lVar36 = lVar36 + 1;
                      iVar6 = iVar6 + 2;
                    } while (lVar36 < lVar31);
                  }
                  uVar10 = uVar10 + 1;
                  bVar1 = true;
                } while (uVar10 != uVar8);
                goto LAB_017ffed8;
              }
              do {
                uVar32 = uVar10 + 1;
                iVar24 = *(int *)(uVar27 + uVar10 * 4);
                iVar6 = *(int *)(uVar27 + uVar32 * 4);
                if (iVar24 < iVar6) {
                  lVar36 = (long)iVar6 - (long)iVar24;
                  iVar6 = iVar24 << 1;
                  piVar11 = (int *)(uVar25 + (long)iVar24 * 4);
                  do {
                    if ((long)*piVar11 <= (long)uVar10) {
                      lVar31 = (long)*piVar11 * 4;
                      iVar24 = *(int *)(lVar29 + lVar31);
                      *(int *)(lVar29 + lVar31) = iVar24 + 1;
                      *(int *)(uVar26 + (long)iVar24 * 4) = (int)uVar10;
                      *(undefined8 *)(uVar33 + (long)iVar24 * 0x10) =
                           *(undefined8 *)(uVar37 + (long)iVar6 * 8);
                      *(double *)(uVar33 + (long)(int)(iVar24 << 1 | 1) * 8) =
                           -*(double *)(uVar37 + (long)(iVar6 + 1) * 8);
                    }
                    lVar36 = lVar36 + -1;
                    iVar6 = iVar6 + 2;
                    piVar11 = piVar11 + 1;
                  } while (lVar36 != 0);
                }
                uVar10 = uVar32;
              } while (uVar32 != uVar8);
            }
          }
          else {
            lVar36 = lVar29 + ((long)(uVar8 << 0x20) >> 0x1e);
            if ((int)param_1[8] < 1) {
              if (0 < iVar6) {
                if (iVar24 == 0) {
                  uVar10 = 0;
                  do {
                    iVar24 = *(int *)(param_3 + uVar10 * 4);
                    lVar31 = (long)iVar24 * 4;
                    iVar6 = *(int *)(uVar32 + lVar31);
                    if (0 < iVar6) {
                      iVar22 = *(int *)(uVar27 + lVar31);
                      lVar31 = (long)iVar22;
                      lVar14 = iVar6 + lVar31;
                      iVar22 = iVar22 << 1;
                      do {
                        iVar6 = *(int *)(uVar25 + lVar31 * 4);
                        if (iVar24 <= iVar6) {
                          iVar6 = *(int *)(lVar36 + (long)iVar6 * 4);
                          if ((long)uVar10 < (long)iVar6) {
                            lVar20 = (long)iVar6 * 4;
                            iVar5 = *(int *)(lVar29 + lVar20);
                            *(int *)(lVar29 + lVar20) = iVar5 + 1;
                            *(int *)(uVar26 + (long)iVar5 * 4) = (int)uVar10;
                            *(undefined8 *)(uVar33 + (long)iVar5 * 0x10) =
                                 *(undefined8 *)(uVar37 + (long)iVar22 * 8);
                            dVar38 = -*(double *)(uVar37 + (long)(iVar22 + 1) * 8);
                          }
                          else {
                            iVar5 = *(int *)(lVar29 + uVar10 * 4);
                            *(int *)(lVar29 + uVar10 * 4) = iVar5 + 1;
                            *(int *)(uVar26 + (long)iVar5 * 4) = iVar6;
                            *(undefined8 *)(uVar33 + (long)iVar5 * 0x10) =
                                 *(undefined8 *)(uVar37 + (long)iVar22 * 8);
                            dVar38 = *(double *)(uVar37 + (long)(iVar22 + 1) * 8);
                          }
                          *(double *)(uVar33 + (long)(int)(iVar5 << 1 | 1) * 8) = dVar38;
                        }
                        lVar31 = lVar31 + 1;
                        iVar22 = iVar22 + 2;
                      } while (lVar31 < lVar14);
                    }
                    uVar10 = uVar10 + 1;
                    bVar1 = true;
                  } while (uVar10 != uVar8);
                  goto LAB_017ffed8;
                }
                uVar32 = 0;
                do {
                  iVar24 = *(int *)(param_3 + uVar32 * 4);
                  iVar6 = *(int *)(uVar27 + (long)iVar24 * 4);
                  iVar22 = *(int *)(uVar27 + (long)(iVar24 + 1) * 4);
                  if (iVar6 < iVar22) {
                    iVar5 = iVar6 << 1;
                    lVar31 = (long)iVar22 - (long)iVar6;
                    piVar11 = (int *)(uVar25 + (long)iVar6 * 4);
                    do {
                      if (iVar24 <= *piVar11) {
                        iVar6 = *(int *)(lVar36 + (long)*piVar11 * 4);
                        if ((long)uVar32 < (long)iVar6) {
                          lVar14 = (long)iVar6 * 4;
                          iVar22 = *(int *)(lVar29 + lVar14);
                          *(int *)(lVar29 + lVar14) = iVar22 + 1;
                          *(int *)(uVar26 + (long)iVar22 * 4) = (int)uVar32;
                          *(undefined8 *)(uVar33 + (long)iVar22 * 0x10) =
                               *(undefined8 *)(uVar37 + (long)iVar5 * 8);
                          dVar38 = -*(double *)(uVar37 + (long)(iVar5 + 1) * 8);
                        }
                        else {
                          iVar22 = *(int *)(lVar29 + uVar32 * 4);
                          *(int *)(lVar29 + uVar32 * 4) = iVar22 + 1;
                          *(int *)(uVar26 + (long)iVar22 * 4) = iVar6;
                          *(undefined8 *)(uVar33 + (long)iVar22 * 0x10) =
                               *(undefined8 *)(uVar37 + (long)iVar5 * 8);
                          dVar38 = *(double *)(uVar37 + (long)(iVar5 + 1) * 8);
                        }
                        *(double *)(uVar33 + (long)(int)(iVar22 << 1 | 1) * 8) = dVar38;
                      }
                      iVar5 = iVar5 + 2;
                      lVar31 = lVar31 + -1;
                      piVar11 = piVar11 + 1;
                    } while (lVar31 != 0);
                  }
                  uVar32 = uVar32 + 1;
                } while (uVar32 != uVar8);
              }
            }
            else if (0 < iVar6) {
              if (iVar24 == 0) {
                uVar10 = 0;
                do {
                  iVar24 = *(int *)(param_3 + uVar10 * 4);
                  lVar31 = (long)iVar24 * 4;
                  iVar6 = *(int *)(uVar32 + lVar31);
                  if (0 < iVar6) {
                    iVar22 = *(int *)(uVar27 + lVar31);
                    lVar31 = (long)iVar22;
                    lVar14 = iVar6 + lVar31;
                    iVar22 = iVar22 << 1;
                    do {
                      iVar6 = *(int *)(uVar25 + lVar31 * 4);
                      if (iVar6 <= iVar24) {
                        iVar6 = *(int *)(lVar36 + (long)iVar6 * 4);
                        if ((long)iVar6 < (long)uVar10) {
                          lVar20 = (long)iVar6 * 4;
                          iVar5 = *(int *)(lVar29 + lVar20);
                          *(int *)(lVar29 + lVar20) = iVar5 + 1;
                          *(int *)(uVar26 + (long)iVar5 * 4) = (int)uVar10;
                          *(undefined8 *)(uVar33 + (long)iVar5 * 0x10) =
                               *(undefined8 *)(uVar37 + (long)iVar22 * 8);
                          dVar38 = -*(double *)(uVar37 + (long)(iVar22 + 1) * 8);
                        }
                        else {
                          iVar5 = *(int *)(lVar29 + uVar10 * 4);
                          *(int *)(lVar29 + uVar10 * 4) = iVar5 + 1;
                          *(int *)(uVar26 + (long)iVar5 * 4) = iVar6;
                          *(undefined8 *)(uVar33 + (long)iVar5 * 0x10) =
                               *(undefined8 *)(uVar37 + (long)iVar22 * 8);
                          dVar38 = *(double *)(uVar37 + (long)(iVar22 + 1) * 8);
                        }
                        *(double *)(uVar33 + (long)(int)(iVar5 << 1 | 1) * 8) = dVar38;
                      }
                      lVar31 = lVar31 + 1;
                      iVar22 = iVar22 + 2;
                    } while (lVar31 < lVar14);
                  }
                  uVar10 = uVar10 + 1;
                } while (uVar10 != uVar8);
              }
              else {
                uVar32 = 0;
                do {
                  iVar24 = *(int *)(param_3 + uVar32 * 4);
                  iVar6 = *(int *)(uVar27 + (long)iVar24 * 4);
                  iVar22 = *(int *)(uVar27 + (long)(iVar24 + 1) * 4);
                  if (iVar6 < iVar22) {
                    iVar5 = iVar6 << 1;
                    lVar31 = (long)iVar22 - (long)iVar6;
                    piVar11 = (int *)(uVar25 + (long)iVar6 * 4);
                    do {
                      if (*piVar11 <= iVar24) {
                        iVar6 = *(int *)(lVar36 + (long)*piVar11 * 4);
                        if ((long)iVar6 < (long)uVar32) {
                          lVar14 = (long)iVar6 * 4;
                          iVar22 = *(int *)(lVar29 + lVar14);
                          *(int *)(lVar29 + lVar14) = iVar22 + 1;
                          *(int *)(uVar26 + (long)iVar22 * 4) = (int)uVar32;
                          *(undefined8 *)(uVar33 + (long)iVar22 * 0x10) =
                               *(undefined8 *)(uVar37 + (long)iVar5 * 8);
                          dVar38 = -*(double *)(uVar37 + (long)(iVar5 + 1) * 8);
                        }
                        else {
                          iVar22 = *(int *)(lVar29 + uVar32 * 4);
                          *(int *)(lVar29 + uVar32 * 4) = iVar22 + 1;
                          *(int *)(uVar26 + (long)iVar22 * 4) = iVar6;
                          *(undefined8 *)(uVar33 + (long)iVar22 * 0x10) =
                               *(undefined8 *)(uVar37 + (long)iVar5 * 8);
                          dVar38 = *(double *)(uVar37 + (long)(iVar5 + 1) * 8);
                        }
                        *(double *)(uVar33 + (long)(int)(iVar22 << 1 | 1) * 8) = dVar38;
                      }
                      iVar5 = iVar5 + 2;
                      lVar31 = lVar31 + -1;
                      piVar11 = piVar11 + 1;
                    } while (lVar31 != 0);
                  }
                  uVar32 = uVar32 + 1;
                } while (uVar32 != uVar8);
              }
            }
          }
          break;
        }
        if ((int)param_1[9] == 2) {
          uVar27 = param_1[3];
          uVar25 = param_1[4];
          uVar32 = param_1[5];
          uVar37 = param_1[6];
          iVar24 = *(int *)((long)param_1 + 0x54);
          uVar26 = param_4[4];
          uVar33 = param_4[6];
          lVar29 = *(long *)(param_5 + 0x7a0);
          uVar8 = *param_1 & 0xffffffff;
          iVar6 = (int)*param_1;
          if (param_3 == 0) {
            if ((int)param_1[8] < 1) {
              if (0 < iVar6) {
                if (iVar24 == 0) {
                  uVar10 = 0;
                  do {
                    iVar24 = *(int *)(uVar32 + uVar10 * 4);
                    if (0 < iVar24) {
                      iVar6 = *(int *)(uVar27 + uVar10 * 4);
                      lVar36 = (long)iVar6;
                      lVar31 = iVar24 + lVar36;
                      iVar6 = iVar6 << 1;
                      do {
                        lVar14 = (long)*(int *)(uVar25 + lVar36 * 4);
                        if ((long)uVar10 <= lVar14) {
                          lVar14 = lVar14 * 4;
                          iVar24 = *(int *)(lVar29 + lVar14);
                          *(int *)(lVar29 + lVar14) = iVar24 + 1;
                          *(int *)(uVar26 + (long)iVar24 * 4) = (int)uVar10;
                          *(undefined8 *)(uVar33 + (long)iVar24 * 0x10) =
                               *(undefined8 *)(uVar37 + (long)iVar6 * 8);
                          *(undefined8 *)(uVar33 + (long)(int)(iVar24 << 1 | 1) * 8) =
                               *(undefined8 *)(uVar37 + (long)(iVar6 + 1) * 8);
                        }
                        lVar36 = lVar36 + 1;
                        iVar6 = iVar6 + 2;
                      } while (lVar36 < lVar31);
                    }
                    uVar10 = uVar10 + 1;
                    bVar1 = true;
                  } while (uVar10 != uVar8);
                }
                else {
                  uVar32 = 0;
                  do {
                    uVar10 = uVar32 + 1;
                    iVar24 = *(int *)(uVar27 + uVar32 * 4);
                    iVar6 = *(int *)(uVar27 + uVar10 * 4);
                    if (iVar24 < iVar6) {
                      lVar36 = (long)iVar6 - (long)iVar24;
                      iVar6 = iVar24 << 1;
                      piVar11 = (int *)(uVar25 + (long)iVar24 * 4);
                      do {
                        if ((long)uVar32 <= (long)*piVar11) {
                          lVar31 = (long)*piVar11 * 4;
                          iVar24 = *(int *)(lVar29 + lVar31);
                          *(int *)(lVar29 + lVar31) = iVar24 + 1;
                          *(int *)(uVar26 + (long)iVar24 * 4) = (int)uVar32;
                          *(undefined8 *)(uVar33 + (long)iVar24 * 0x10) =
                               *(undefined8 *)(uVar37 + (long)iVar6 * 8);
                          *(undefined8 *)(uVar33 + (long)(int)(iVar24 << 1 | 1) * 8) =
                               *(undefined8 *)(uVar37 + (long)(iVar6 + 1) * 8);
                        }
                        lVar36 = lVar36 + -1;
                        iVar6 = iVar6 + 2;
                        piVar11 = piVar11 + 1;
                      } while (lVar36 != 0);
                    }
                    bVar1 = true;
                    uVar32 = uVar10;
                  } while (uVar10 != uVar8);
                }
                goto LAB_017ffed8;
              }
            }
            else if (0 < iVar6) {
              if (iVar24 == 0) {
                uVar10 = 0;
                do {
                  iVar24 = *(int *)(uVar32 + uVar10 * 4);
                  if (0 < iVar24) {
                    iVar6 = *(int *)(uVar27 + uVar10 * 4);
                    lVar36 = (long)iVar6;
                    lVar31 = iVar24 + lVar36;
                    iVar6 = iVar6 << 1;
                    do {
                      lVar14 = (long)*(int *)(uVar25 + lVar36 * 4);
                      if (lVar14 <= (long)uVar10) {
                        lVar14 = lVar14 * 4;
                        iVar24 = *(int *)(lVar29 + lVar14);
                        *(int *)(lVar29 + lVar14) = iVar24 + 1;
                        *(int *)(uVar26 + (long)iVar24 * 4) = (int)uVar10;
                        *(undefined8 *)(uVar33 + (long)iVar24 * 0x10) =
                             *(undefined8 *)(uVar37 + (long)iVar6 * 8);
                        *(undefined8 *)(uVar33 + (long)(int)(iVar24 << 1 | 1) * 8) =
                             *(undefined8 *)(uVar37 + (long)(iVar6 + 1) * 8);
                      }
                      lVar36 = lVar36 + 1;
                      iVar6 = iVar6 + 2;
                    } while (lVar36 < lVar31);
                  }
                  uVar10 = uVar10 + 1;
                  bVar1 = true;
                } while (uVar10 != uVar8);
                goto LAB_017ffed8;
              }
              uVar32 = 0;
              do {
                uVar10 = uVar32 + 1;
                iVar24 = *(int *)(uVar27 + uVar32 * 4);
                iVar6 = *(int *)(uVar27 + uVar10 * 4);
                if (iVar24 < iVar6) {
                  lVar36 = (long)iVar6 - (long)iVar24;
                  iVar6 = iVar24 << 1;
                  piVar11 = (int *)(uVar25 + (long)iVar24 * 4);
                  do {
                    if ((long)*piVar11 <= (long)uVar32) {
                      lVar31 = (long)*piVar11 * 4;
                      iVar24 = *(int *)(lVar29 + lVar31);
                      *(int *)(lVar29 + lVar31) = iVar24 + 1;
                      *(int *)(uVar26 + (long)iVar24 * 4) = (int)uVar32;
                      *(undefined8 *)(uVar33 + (long)iVar24 * 0x10) =
                           *(undefined8 *)(uVar37 + (long)iVar6 * 8);
                      *(undefined8 *)(uVar33 + (long)(int)(iVar24 << 1 | 1) * 8) =
                           *(undefined8 *)(uVar37 + (long)(iVar6 + 1) * 8);
                    }
                    lVar36 = lVar36 + -1;
                    iVar6 = iVar6 + 2;
                    piVar11 = piVar11 + 1;
                  } while (lVar36 != 0);
                }
                uVar32 = uVar10;
              } while (uVar10 != uVar8);
            }
          }
          else {
            lVar36 = lVar29 + ((long)(uVar8 << 0x20) >> 0x1e);
            if ((int)param_1[8] < 1) {
              if (0 < iVar6) {
                if (iVar24 == 0) {
                  uVar10 = 0;
                  do {
                    iVar24 = *(int *)(param_3 + uVar10 * 4);
                    lVar31 = (long)iVar24 * 4;
                    iVar6 = *(int *)(uVar32 + lVar31);
                    if (0 < iVar6) {
                      iVar22 = *(int *)(uVar27 + lVar31);
                      lVar31 = (long)iVar22;
                      lVar14 = iVar6 + lVar31;
                      iVar22 = iVar22 << 1;
                      do {
                        iVar6 = *(int *)(uVar25 + lVar31 * 4);
                        if (iVar24 <= iVar6) {
                          iVar6 = *(int *)(lVar36 + (long)iVar6 * 4);
                          uVar12 = (ulong)iVar6;
                          uVar34 = uVar12;
                          if ((long)uVar12 <= (long)uVar10) {
                            uVar34 = uVar10;
                          }
                          iVar3 = *(int *)(lVar29 + uVar34 * 4);
                          iVar5 = (int)uVar10;
                          if ((long)uVar12 <= (long)uVar10) {
                            iVar5 = iVar6;
                          }
                          *(int *)(lVar29 + uVar34 * 4) = iVar3 + 1;
                          *(int *)(uVar26 + (long)iVar3 * 4) = iVar5;
                          *(undefined8 *)(uVar33 + (long)iVar3 * 0x10) =
                               *(undefined8 *)(uVar37 + (long)iVar22 * 8);
                          *(undefined8 *)(uVar33 + (long)(int)(iVar3 << 1 | 1) * 8) =
                               *(undefined8 *)(uVar37 + (long)(iVar22 + 1) * 8);
                        }
                        lVar31 = lVar31 + 1;
                        iVar22 = iVar22 + 2;
                      } while (lVar31 < lVar14);
                    }
                    uVar10 = uVar10 + 1;
                    bVar1 = true;
                  } while (uVar10 != uVar8);
                  goto LAB_017ffed8;
                }
                uVar32 = 0;
                do {
                  iVar24 = *(int *)(param_3 + uVar32 * 4);
                  iVar6 = *(int *)(uVar27 + (long)iVar24 * 4);
                  iVar22 = *(int *)(uVar27 + (long)(iVar24 + 1) * 4);
                  if (iVar6 < iVar22) {
                    iVar5 = iVar6 << 1;
                    lVar31 = (long)iVar22 - (long)iVar6;
                    piVar11 = (int *)(uVar25 + (long)iVar6 * 4);
                    do {
                      if (iVar24 <= *piVar11) {
                        iVar6 = *(int *)(lVar36 + (long)*piVar11 * 4);
                        uVar34 = (ulong)iVar6;
                        uVar10 = uVar34;
                        if ((long)uVar34 <= (long)uVar32) {
                          uVar10 = uVar32;
                        }
                        iVar3 = *(int *)(lVar29 + uVar10 * 4);
                        iVar22 = (int)uVar32;
                        if ((long)uVar34 <= (long)uVar32) {
                          iVar22 = iVar6;
                        }
                        *(int *)(lVar29 + uVar10 * 4) = iVar3 + 1;
                        *(int *)(uVar26 + (long)iVar3 * 4) = iVar22;
                        *(undefined8 *)(uVar33 + (long)iVar3 * 0x10) =
                             *(undefined8 *)(uVar37 + (long)iVar5 * 8);
                        *(undefined8 *)(uVar33 + (long)(int)(iVar3 << 1 | 1) * 8) =
                             *(undefined8 *)(uVar37 + (long)(iVar5 + 1) * 8);
                      }
                      iVar5 = iVar5 + 2;
                      lVar31 = lVar31 + -1;
                      piVar11 = piVar11 + 1;
                    } while (lVar31 != 0);
                  }
                  uVar32 = uVar32 + 1;
                } while (uVar32 != uVar8);
              }
            }
            else if (0 < iVar6) {
              if (iVar24 == 0) {
                uVar10 = 0;
                do {
                  iVar24 = *(int *)(param_3 + uVar10 * 4);
                  lVar31 = (long)iVar24 * 4;
                  iVar6 = *(int *)(uVar32 + lVar31);
                  if (0 < iVar6) {
                    iVar22 = *(int *)(uVar27 + lVar31);
                    lVar31 = (long)iVar22;
                    lVar14 = iVar6 + lVar31;
                    iVar22 = iVar22 << 1;
                    do {
                      iVar6 = *(int *)(uVar25 + lVar31 * 4);
                      if (iVar6 <= iVar24) {
                        iVar6 = *(int *)(lVar36 + (long)iVar6 * 4);
                        uVar12 = (ulong)iVar6;
                        uVar34 = uVar12;
                        if ((long)uVar10 <= (long)uVar12) {
                          uVar34 = uVar10;
                        }
                        iVar3 = *(int *)(lVar29 + uVar34 * 4);
                        iVar5 = (int)uVar10;
                        if ((long)uVar10 <= (long)uVar12) {
                          iVar5 = iVar6;
                        }
                        *(int *)(lVar29 + uVar34 * 4) = iVar3 + 1;
                        *(int *)(uVar26 + (long)iVar3 * 4) = iVar5;
                        *(undefined8 *)(uVar33 + (long)iVar3 * 0x10) =
                             *(undefined8 *)(uVar37 + (long)iVar22 * 8);
                        *(undefined8 *)(uVar33 + (long)(int)(iVar3 << 1 | 1) * 8) =
                             *(undefined8 *)(uVar37 + (long)(iVar22 + 1) * 8);
                      }
                      lVar31 = lVar31 + 1;
                      iVar22 = iVar22 + 2;
                    } while (lVar31 < lVar14);
                  }
                  uVar10 = uVar10 + 1;
                } while (uVar10 != uVar8);
              }
              else {
                uVar32 = 0;
                do {
                  iVar24 = *(int *)(param_3 + uVar32 * 4);
                  iVar6 = *(int *)(uVar27 + (long)iVar24 * 4);
                  iVar22 = *(int *)(uVar27 + (long)(iVar24 + 1) * 4);
                  if (iVar6 < iVar22) {
                    iVar5 = iVar6 << 1;
                    lVar31 = (long)iVar22 - (long)iVar6;
                    piVar11 = (int *)(uVar25 + (long)iVar6 * 4);
                    do {
                      if (*piVar11 <= iVar24) {
                        iVar6 = *(int *)(lVar36 + (long)*piVar11 * 4);
                        uVar34 = (ulong)iVar6;
                        uVar10 = uVar34;
                        if ((long)uVar32 <= (long)uVar34) {
                          uVar10 = uVar32;
                        }
                        iVar3 = *(int *)(lVar29 + uVar10 * 4);
                        iVar22 = (int)uVar32;
                        if ((long)uVar32 <= (long)uVar34) {
                          iVar22 = iVar6;
                        }
                        *(int *)(lVar29 + uVar10 * 4) = iVar3 + 1;
                        *(int *)(uVar26 + (long)iVar3 * 4) = iVar22;
                        *(undefined8 *)(uVar33 + (long)iVar3 * 0x10) =
                             *(undefined8 *)(uVar37 + (long)iVar5 * 8);
                        *(undefined8 *)(uVar33 + (long)(int)(iVar3 << 1 | 1) * 8) =
                             *(undefined8 *)(uVar37 + (long)(iVar5 + 1) * 8);
                      }
                      iVar5 = iVar5 + 2;
                      lVar31 = lVar31 + -1;
                      piVar11 = piVar11 + 1;
                    } while (lVar31 != 0);
                  }
                  uVar32 = uVar32 + 1;
                } while (uVar32 != uVar8);
              }
            }
          }
          break;
        }
LAB_017feb18:
        FUN_017dc43c(0xfffffffc,
                     "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/t_cholmod_transpose.c",
                     0x96,"real/complex mismatch",param_5);
        bVar1 = false;
        goto LAB_017ffed8;
      case 3:
        if (param_2 == 1) {
          if ((int)param_1[9] != 3) goto LAB_017feb18;
          uVar27 = param_1[3];
          uVar37 = param_1[4];
          uVar32 = param_1[6];
          uVar26 = param_1[7];
          uVar8 = param_1[5];
          iVar24 = *(int *)((long)param_1 + 0x54);
          uVar10 = param_4[4];
          uVar25 = param_4[6];
          uVar33 = param_4[7];
          lVar29 = *(long *)(param_5 + 0x7a0);
          uVar34 = *param_1 & 0xffffffff;
          iVar6 = (int)*param_1;
          if (param_3 == 0) {
            if ((int)param_1[8] < 1) {
              if (0 < iVar6) {
                uVar12 = 0;
                if (iVar24 == 0) {
                  do {
                    iVar24 = *(int *)(uVar8 + uVar12 * 4);
                    if (0 < iVar24) {
                      iVar6 = *(int *)(uVar27 + uVar12 * 4);
                      lVar36 = (long)iVar6;
                      do {
                        lVar31 = (long)*(int *)(uVar37 + lVar36 * 4);
                        if ((long)uVar12 <= lVar31) {
                          lVar31 = lVar31 * 4;
                          iVar22 = *(int *)(lVar29 + lVar31);
                          *(int *)(lVar29 + lVar31) = iVar22 + 1;
                          *(int *)(uVar10 + (long)iVar22 * 4) = (int)uVar12;
                          lVar31 = (long)iVar22 * 8;
                          *(undefined8 *)(uVar25 + lVar31) = *(undefined8 *)(uVar32 + lVar36 * 8);
                          *(undefined8 *)(uVar33 + lVar31) = *(undefined8 *)(uVar26 + lVar36 * 8);
                        }
                        lVar36 = lVar36 + 1;
                      } while (lVar36 < iVar24 + iVar6);
                    }
                    uVar12 = uVar12 + 1;
                    bVar1 = true;
                  } while (uVar12 != uVar34);
                }
                else {
                  do {
                    uVar8 = uVar12 + 1;
                    iVar24 = *(int *)(uVar27 + uVar12 * 4);
                    lVar36 = (long)iVar24;
                    iVar6 = *(int *)(uVar27 + uVar8 * 4);
                    if (iVar24 < iVar6) {
                      lVar31 = iVar6 - lVar36;
                      puVar9 = (undefined8 *)(uVar26 + lVar36 * 8);
                      puVar17 = (undefined8 *)(uVar32 + lVar36 * 8);
                      piVar11 = (int *)(uVar37 + lVar36 * 4);
                      do {
                        if ((long)uVar12 <= (long)*piVar11) {
                          lVar36 = (long)*piVar11 * 4;
                          iVar24 = *(int *)(lVar29 + lVar36);
                          *(int *)(lVar29 + lVar36) = iVar24 + 1;
                          *(int *)(uVar10 + (long)iVar24 * 4) = (int)uVar12;
                          lVar36 = (long)iVar24 * 8;
                          *(undefined8 *)(uVar25 + lVar36) = *puVar17;
                          *(undefined8 *)(uVar33 + lVar36) = *puVar9;
                        }
                        lVar31 = lVar31 + -1;
                        puVar9 = puVar9 + 1;
                        puVar17 = puVar17 + 1;
                        piVar11 = piVar11 + 1;
                      } while (lVar31 != 0);
                    }
                    bVar1 = true;
                    uVar12 = uVar8;
                  } while (uVar8 != uVar34);
                }
                goto LAB_017ffed8;
              }
            }
            else if (0 < iVar6) {
              uVar12 = 0;
              if (iVar24 == 0) {
                do {
                  iVar24 = *(int *)(uVar8 + uVar12 * 4);
                  if (0 < iVar24) {
                    iVar6 = *(int *)(uVar27 + uVar12 * 4);
                    lVar36 = (long)iVar6;
                    do {
                      lVar31 = (long)*(int *)(uVar37 + lVar36 * 4);
                      if (lVar31 <= (long)uVar12) {
                        lVar31 = lVar31 * 4;
                        iVar22 = *(int *)(lVar29 + lVar31);
                        *(int *)(lVar29 + lVar31) = iVar22 + 1;
                        *(int *)(uVar10 + (long)iVar22 * 4) = (int)uVar12;
                        lVar31 = (long)iVar22 * 8;
                        *(undefined8 *)(uVar25 + lVar31) = *(undefined8 *)(uVar32 + lVar36 * 8);
                        *(undefined8 *)(uVar33 + lVar31) = *(undefined8 *)(uVar26 + lVar36 * 8);
                      }
                      lVar36 = lVar36 + 1;
                    } while (lVar36 < iVar24 + iVar6);
                  }
                  uVar12 = uVar12 + 1;
                  bVar1 = true;
                } while (uVar12 != uVar34);
                goto LAB_017ffed8;
              }
              do {
                uVar8 = uVar12 + 1;
                iVar24 = *(int *)(uVar27 + uVar12 * 4);
                lVar36 = (long)iVar24;
                iVar6 = *(int *)(uVar27 + uVar8 * 4);
                if (iVar24 < iVar6) {
                  lVar31 = iVar6 - lVar36;
                  puVar9 = (undefined8 *)(uVar26 + lVar36 * 8);
                  puVar17 = (undefined8 *)(uVar32 + lVar36 * 8);
                  piVar11 = (int *)(uVar37 + lVar36 * 4);
                  do {
                    if ((long)*piVar11 <= (long)uVar12) {
                      lVar36 = (long)*piVar11 * 4;
                      iVar24 = *(int *)(lVar29 + lVar36);
                      *(int *)(lVar29 + lVar36) = iVar24 + 1;
                      *(int *)(uVar10 + (long)iVar24 * 4) = (int)uVar12;
                      lVar36 = (long)iVar24 * 8;
                      *(undefined8 *)(uVar25 + lVar36) = *puVar17;
                      *(undefined8 *)(uVar33 + lVar36) = *puVar9;
                    }
                    lVar31 = lVar31 + -1;
                    puVar9 = puVar9 + 1;
                    puVar17 = puVar17 + 1;
                    piVar11 = piVar11 + 1;
                  } while (lVar31 != 0);
                }
                uVar12 = uVar8;
              } while (uVar8 != uVar34);
            }
          }
          else {
            lVar36 = lVar29 + ((long)(uVar34 << 0x20) >> 0x1e);
            if ((int)param_1[8] < 1) {
              if (0 < iVar6) {
                if (iVar24 == 0) {
                  uVar12 = 0;
                  do {
                    iVar6 = *(int *)(param_3 + uVar12 * 4);
                    lVar31 = (long)iVar6 * 4;
                    iVar24 = *(int *)(uVar8 + lVar31);
                    if (0 < iVar24) {
                      iVar22 = *(int *)(uVar27 + lVar31);
                      lVar31 = (long)iVar22;
                      do {
                        iVar5 = *(int *)(uVar37 + lVar31 * 4);
                        if (iVar6 <= iVar5) {
                          iVar5 = *(int *)(lVar36 + (long)iVar5 * 4);
                          uVar18 = (ulong)iVar5;
                          uVar19 = uVar18;
                          if ((long)uVar18 <= (long)uVar12) {
                            uVar19 = uVar12;
                          }
                          iVar2 = *(int *)(lVar29 + uVar19 * 4);
                          iVar3 = (int)uVar12;
                          if ((long)uVar18 <= (long)uVar12) {
                            iVar3 = iVar5;
                          }
                          *(int *)(lVar29 + uVar19 * 4) = iVar2 + 1;
                          *(int *)(uVar10 + (long)iVar2 * 4) = iVar3;
                          lVar14 = (long)iVar2 * 8;
                          *(undefined8 *)(uVar25 + lVar14) = *(undefined8 *)(uVar32 + lVar31 * 8);
                          *(undefined8 *)(uVar33 + lVar14) = *(undefined8 *)(uVar26 + lVar31 * 8);
                        }
                        lVar31 = lVar31 + 1;
                      } while (lVar31 < iVar24 + iVar22);
                    }
                    uVar12 = uVar12 + 1;
                    bVar1 = true;
                  } while (uVar12 != uVar34);
                  goto LAB_017ffed8;
                }
                uVar8 = 0;
                do {
                  iVar24 = *(int *)(param_3 + uVar8 * 4);
                  iVar6 = *(int *)(uVar27 + (long)iVar24 * 4);
                  lVar31 = (long)iVar6;
                  iVar22 = *(int *)(uVar27 + (long)(iVar24 + 1) * 4);
                  if (iVar6 < iVar22) {
                    lVar14 = iVar22 - lVar31;
                    puVar9 = (undefined8 *)(uVar32 + lVar31 * 8);
                    puVar17 = (undefined8 *)(uVar26 + lVar31 * 8);
                    piVar11 = (int *)(uVar37 + lVar31 * 4);
                    do {
                      if (iVar24 <= *piVar11) {
                        iVar6 = *(int *)(lVar36 + (long)*piVar11 * 4);
                        uVar19 = (ulong)iVar6;
                        uVar12 = uVar19;
                        if ((long)uVar19 <= (long)uVar8) {
                          uVar12 = uVar8;
                        }
                        iVar5 = *(int *)(lVar29 + uVar12 * 4);
                        iVar22 = (int)uVar8;
                        if ((long)uVar19 <= (long)uVar8) {
                          iVar22 = iVar6;
                        }
                        *(int *)(lVar29 + uVar12 * 4) = iVar5 + 1;
                        *(int *)(uVar10 + (long)iVar5 * 4) = iVar22;
                        lVar31 = (long)iVar5 * 8;
                        *(undefined8 *)(uVar25 + lVar31) = *puVar9;
                        *(undefined8 *)(uVar33 + lVar31) = *puVar17;
                      }
                      puVar9 = puVar9 + 1;
                      puVar17 = puVar17 + 1;
                      lVar14 = lVar14 + -1;
                      piVar11 = piVar11 + 1;
                    } while (lVar14 != 0);
                  }
                  uVar8 = uVar8 + 1;
                } while (uVar8 != uVar34);
              }
            }
            else if (0 < iVar6) {
              if (iVar24 == 0) {
                uVar12 = 0;
                do {
                  iVar6 = *(int *)(param_3 + uVar12 * 4);
                  lVar31 = (long)iVar6 * 4;
                  iVar24 = *(int *)(uVar8 + lVar31);
                  if (0 < iVar24) {
                    iVar22 = *(int *)(uVar27 + lVar31);
                    lVar31 = (long)iVar22;
                    do {
                      iVar5 = *(int *)(uVar37 + lVar31 * 4);
                      if (iVar5 <= iVar6) {
                        iVar5 = *(int *)(lVar36 + (long)iVar5 * 4);
                        uVar18 = (ulong)iVar5;
                        uVar19 = uVar18;
                        if ((long)uVar12 <= (long)uVar18) {
                          uVar19 = uVar12;
                        }
                        iVar2 = *(int *)(lVar29 + uVar19 * 4);
                        iVar3 = (int)uVar12;
                        if ((long)uVar12 <= (long)uVar18) {
                          iVar3 = iVar5;
                        }
                        *(int *)(lVar29 + uVar19 * 4) = iVar2 + 1;
                        *(int *)(uVar10 + (long)iVar2 * 4) = iVar3;
                        lVar14 = (long)iVar2 * 8;
                        *(undefined8 *)(uVar25 + lVar14) = *(undefined8 *)(uVar32 + lVar31 * 8);
                        *(undefined8 *)(uVar33 + lVar14) = *(undefined8 *)(uVar26 + lVar31 * 8);
                      }
                      lVar31 = lVar31 + 1;
                    } while (lVar31 < iVar24 + iVar22);
                  }
                  uVar12 = uVar12 + 1;
                } while (uVar12 != uVar34);
              }
              else {
                uVar8 = 0;
                do {
                  iVar24 = *(int *)(param_3 + uVar8 * 4);
                  iVar6 = *(int *)(uVar27 + (long)iVar24 * 4);
                  lVar31 = (long)iVar6;
                  iVar22 = *(int *)(uVar27 + (long)(iVar24 + 1) * 4);
                  if (iVar6 < iVar22) {
                    lVar14 = iVar22 - lVar31;
                    puVar9 = (undefined8 *)(uVar32 + lVar31 * 8);
                    puVar17 = (undefined8 *)(uVar26 + lVar31 * 8);
                    piVar11 = (int *)(uVar37 + lVar31 * 4);
                    do {
                      if (*piVar11 <= iVar24) {
                        iVar6 = *(int *)(lVar36 + (long)*piVar11 * 4);
                        uVar19 = (ulong)iVar6;
                        uVar12 = uVar19;
                        if ((long)uVar8 <= (long)uVar19) {
                          uVar12 = uVar8;
                        }
                        iVar5 = *(int *)(lVar29 + uVar12 * 4);
                        iVar22 = (int)uVar8;
                        if ((long)uVar8 <= (long)uVar19) {
                          iVar22 = iVar6;
                        }
                        *(int *)(lVar29 + uVar12 * 4) = iVar5 + 1;
                        *(int *)(uVar10 + (long)iVar5 * 4) = iVar22;
                        lVar31 = (long)iVar5 * 8;
                        *(undefined8 *)(uVar25 + lVar31) = *puVar9;
                        *(undefined8 *)(uVar33 + lVar31) = *puVar17;
                      }
                      puVar9 = puVar9 + 1;
                      puVar17 = puVar17 + 1;
                      lVar14 = lVar14 + -1;
                      piVar11 = piVar11 + 1;
                    } while (lVar14 != 0);
                  }
                  uVar8 = uVar8 + 1;
                } while (uVar8 != uVar34);
              }
            }
          }
        }
        else {
          if ((int)param_1[9] != 3) goto LAB_017feb18;
          uVar27 = param_1[3];
          uVar37 = param_1[4];
          uVar32 = param_1[6];
          uVar26 = param_1[7];
          uVar8 = param_1[5];
          iVar24 = *(int *)((long)param_1 + 0x54);
          uVar10 = param_4[4];
          uVar25 = param_4[6];
          uVar33 = param_4[7];
          lVar29 = *(long *)(param_5 + 0x7a0);
          uVar34 = *param_1 & 0xffffffff;
          iVar6 = (int)*param_1;
          if (param_3 == 0) {
            if ((int)param_1[8] < 1) {
              if (0 < iVar6) {
                uVar12 = 0;
                if (iVar24 == 0) {
                  do {
                    iVar24 = *(int *)(uVar8 + uVar12 * 4);
                    if (0 < iVar24) {
                      iVar6 = *(int *)(uVar27 + uVar12 * 4);
                      lVar36 = (long)iVar6;
                      do {
                        lVar31 = (long)*(int *)(uVar37 + lVar36 * 4);
                        if ((long)uVar12 <= lVar31) {
                          lVar31 = lVar31 * 4;
                          iVar22 = *(int *)(lVar29 + lVar31);
                          *(int *)(lVar29 + lVar31) = iVar22 + 1;
                          *(int *)(uVar10 + (long)iVar22 * 4) = (int)uVar12;
                          lVar31 = (long)iVar22 * 8;
                          *(undefined8 *)(uVar25 + lVar31) = *(undefined8 *)(uVar32 + lVar36 * 8);
                          *(double *)(uVar33 + lVar31) = -*(double *)(uVar26 + lVar36 * 8);
                        }
                        lVar36 = lVar36 + 1;
                      } while (lVar36 < iVar24 + iVar6);
                    }
                    uVar12 = uVar12 + 1;
                    bVar1 = true;
                  } while (uVar12 != uVar34);
                }
                else {
                  do {
                    uVar8 = uVar12 + 1;
                    iVar24 = *(int *)(uVar27 + uVar12 * 4);
                    lVar36 = (long)iVar24;
                    iVar6 = *(int *)(uVar27 + uVar8 * 4);
                    if (iVar24 < iVar6) {
                      lVar31 = iVar6 - lVar36;
                      pdVar15 = (double *)(uVar26 + lVar36 * 8);
                      puVar9 = (undefined8 *)(uVar32 + lVar36 * 8);
                      piVar11 = (int *)(uVar37 + lVar36 * 4);
                      do {
                        if ((long)uVar12 <= (long)*piVar11) {
                          lVar36 = (long)*piVar11 * 4;
                          iVar24 = *(int *)(lVar29 + lVar36);
                          *(int *)(lVar29 + lVar36) = iVar24 + 1;
                          *(int *)(uVar10 + (long)iVar24 * 4) = (int)uVar12;
                          lVar36 = (long)iVar24 * 8;
                          *(undefined8 *)(uVar25 + lVar36) = *puVar9;
                          *(double *)(uVar33 + lVar36) = -*pdVar15;
                        }
                        lVar31 = lVar31 + -1;
                        pdVar15 = pdVar15 + 1;
                        puVar9 = puVar9 + 1;
                        piVar11 = piVar11 + 1;
                      } while (lVar31 != 0);
                    }
                    bVar1 = true;
                    uVar12 = uVar8;
                  } while (uVar8 != uVar34);
                }
                goto LAB_017ffed8;
              }
            }
            else if (0 < iVar6) {
              uVar12 = 0;
              if (iVar24 == 0) {
                do {
                  iVar24 = *(int *)(uVar8 + uVar12 * 4);
                  if (0 < iVar24) {
                    iVar6 = *(int *)(uVar27 + uVar12 * 4);
                    lVar36 = (long)iVar6;
                    do {
                      lVar31 = (long)*(int *)(uVar37 + lVar36 * 4);
                      if (lVar31 <= (long)uVar12) {
                        lVar31 = lVar31 * 4;
                        iVar22 = *(int *)(lVar29 + lVar31);
                        *(int *)(lVar29 + lVar31) = iVar22 + 1;
                        *(int *)(uVar10 + (long)iVar22 * 4) = (int)uVar12;
                        lVar31 = (long)iVar22 * 8;
                        *(undefined8 *)(uVar25 + lVar31) = *(undefined8 *)(uVar32 + lVar36 * 8);
                        *(double *)(uVar33 + lVar31) = -*(double *)(uVar26 + lVar36 * 8);
                      }
                      lVar36 = lVar36 + 1;
                    } while (lVar36 < iVar24 + iVar6);
                  }
                  uVar12 = uVar12 + 1;
                  bVar1 = true;
                } while (uVar12 != uVar34);
                goto LAB_017ffed8;
              }
              do {
                uVar8 = uVar12 + 1;
                iVar24 = *(int *)(uVar27 + uVar12 * 4);
                lVar36 = (long)iVar24;
                iVar6 = *(int *)(uVar27 + uVar8 * 4);
                if (iVar24 < iVar6) {
                  lVar31 = iVar6 - lVar36;
                  pdVar15 = (double *)(uVar26 + lVar36 * 8);
                  puVar9 = (undefined8 *)(uVar32 + lVar36 * 8);
                  piVar11 = (int *)(uVar37 + lVar36 * 4);
                  do {
                    if ((long)*piVar11 <= (long)uVar12) {
                      lVar36 = (long)*piVar11 * 4;
                      iVar24 = *(int *)(lVar29 + lVar36);
                      *(int *)(lVar29 + lVar36) = iVar24 + 1;
                      *(int *)(uVar10 + (long)iVar24 * 4) = (int)uVar12;
                      lVar36 = (long)iVar24 * 8;
                      *(undefined8 *)(uVar25 + lVar36) = *puVar9;
                      *(double *)(uVar33 + lVar36) = -*pdVar15;
                    }
                    lVar31 = lVar31 + -1;
                    pdVar15 = pdVar15 + 1;
                    puVar9 = puVar9 + 1;
                    piVar11 = piVar11 + 1;
                  } while (lVar31 != 0);
                }
                uVar12 = uVar8;
              } while (uVar8 != uVar34);
            }
          }
          else {
            lVar36 = lVar29 + ((long)(uVar34 << 0x20) >> 0x1e);
            if ((int)param_1[8] < 1) {
              if (0 < iVar6) {
                if (iVar24 == 0) {
                  uVar12 = 0;
                  do {
                    iVar6 = *(int *)(param_3 + uVar12 * 4);
                    lVar31 = (long)iVar6 * 4;
                    iVar24 = *(int *)(uVar8 + lVar31);
                    if (0 < iVar24) {
                      iVar22 = *(int *)(uVar27 + lVar31);
                      lVar31 = (long)iVar22;
                      do {
                        iVar5 = *(int *)(uVar37 + lVar31 * 4);
                        if (iVar6 <= iVar5) {
                          iVar5 = *(int *)(lVar36 + (long)iVar5 * 4);
                          lVar14 = lVar31 * 8;
                          if ((long)uVar12 < (long)iVar5) {
                            lVar21 = (long)iVar5 * 4;
                            iVar5 = *(int *)(lVar29 + lVar21);
                            lVar20 = (long)iVar5;
                            *(int *)(lVar29 + lVar21) = iVar5 + 1;
                            *(int *)(uVar10 + lVar20 * 4) = (int)uVar12;
                            *(undefined8 *)(uVar25 + lVar20 * 8) = *(undefined8 *)(uVar32 + lVar14);
                            dVar38 = -*(double *)(uVar26 + lVar14);
                          }
                          else {
                            iVar3 = *(int *)(lVar29 + uVar12 * 4);
                            lVar20 = (long)iVar3;
                            *(int *)(lVar29 + uVar12 * 4) = iVar3 + 1;
                            *(int *)(uVar10 + lVar20 * 4) = iVar5;
                            *(undefined8 *)(uVar25 + lVar20 * 8) = *(undefined8 *)(uVar32 + lVar14);
                            dVar38 = *(double *)(uVar26 + lVar14);
                          }
                          *(double *)(uVar33 + lVar20 * 8) = dVar38;
                        }
                        lVar31 = lVar31 + 1;
                      } while (lVar31 < iVar24 + iVar22);
                    }
                    uVar12 = uVar12 + 1;
                    bVar1 = true;
                  } while (uVar12 != uVar34);
                  goto LAB_017ffed8;
                }
                uVar8 = 0;
                do {
                  iVar24 = *(int *)(param_3 + uVar8 * 4);
                  iVar6 = *(int *)(uVar27 + (long)iVar24 * 4);
                  lVar31 = (long)iVar6;
                  iVar22 = *(int *)(uVar27 + (long)(iVar24 + 1) * 4);
                  if (iVar6 < iVar22) {
                    lVar14 = iVar22 - lVar31;
                    pdVar15 = (double *)(uVar26 + lVar31 * 8);
                    puVar9 = (undefined8 *)(uVar32 + lVar31 * 8);
                    piVar11 = (int *)(uVar37 + lVar31 * 4);
                    do {
                      if (iVar24 <= *piVar11) {
                        iVar6 = *(int *)(lVar36 + (long)*piVar11 * 4);
                        if ((long)uVar8 < (long)iVar6) {
                          lVar20 = (long)iVar6 * 4;
                          iVar6 = *(int *)(lVar29 + lVar20);
                          lVar31 = (long)iVar6;
                          *(int *)(lVar29 + lVar20) = iVar6 + 1;
                          *(int *)(uVar10 + lVar31 * 4) = (int)uVar8;
                          *(undefined8 *)(uVar25 + lVar31 * 8) = *puVar9;
                          dVar38 = -*pdVar15;
                        }
                        else {
                          iVar22 = *(int *)(lVar29 + uVar8 * 4);
                          lVar31 = (long)iVar22;
                          *(int *)(lVar29 + uVar8 * 4) = iVar22 + 1;
                          *(int *)(uVar10 + lVar31 * 4) = iVar6;
                          *(undefined8 *)(uVar25 + lVar31 * 8) = *puVar9;
                          dVar38 = *pdVar15;
                        }
                        *(double *)(uVar33 + lVar31 * 8) = dVar38;
                      }
                      pdVar15 = pdVar15 + 1;
                      puVar9 = puVar9 + 1;
                      lVar14 = lVar14 + -1;
                      piVar11 = piVar11 + 1;
                    } while (lVar14 != 0);
                  }
                  uVar8 = uVar8 + 1;
                } while (uVar8 != uVar34);
              }
            }
            else if (0 < iVar6) {
              if (iVar24 == 0) {
                uVar12 = 0;
                do {
                  iVar6 = *(int *)(param_3 + uVar12 * 4);
                  lVar31 = (long)iVar6 * 4;
                  iVar24 = *(int *)(uVar8 + lVar31);
                  if (0 < iVar24) {
                    iVar22 = *(int *)(uVar27 + lVar31);
                    lVar31 = (long)iVar22;
                    do {
                      iVar5 = *(int *)(uVar37 + lVar31 * 4);
                      if (iVar5 <= iVar6) {
                        iVar5 = *(int *)(lVar36 + (long)iVar5 * 4);
                        if ((long)iVar5 < (long)uVar12) {
                          lVar20 = (long)iVar5 * 4;
                          iVar5 = *(int *)(lVar29 + lVar20);
                          lVar14 = (long)iVar5;
                          *(int *)(lVar29 + lVar20) = iVar5 + 1;
                          *(int *)(uVar10 + lVar14 * 4) = (int)uVar12;
                          *(undefined8 *)(uVar25 + lVar14 * 8) =
                               *(undefined8 *)(uVar32 + lVar31 * 8);
                          dVar38 = -*(double *)(uVar26 + lVar31 * 8);
                        }
                        else {
                          iVar3 = *(int *)(lVar29 + uVar12 * 4);
                          lVar14 = (long)iVar3;
                          *(int *)(lVar29 + uVar12 * 4) = iVar3 + 1;
                          *(int *)(uVar10 + lVar14 * 4) = iVar5;
                          *(undefined8 *)(uVar25 + lVar14 * 8) =
                               *(undefined8 *)(uVar32 + lVar31 * 8);
                          dVar38 = *(double *)(uVar26 + lVar31 * 8);
                        }
                        *(double *)(uVar33 + lVar14 * 8) = dVar38;
                      }
                      lVar31 = lVar31 + 1;
                    } while (lVar31 < iVar24 + iVar22);
                  }
                  uVar12 = uVar12 + 1;
                } while (uVar12 != uVar34);
              }
              else {
                uVar8 = 0;
                do {
                  iVar24 = *(int *)(param_3 + uVar8 * 4);
                  iVar6 = *(int *)(uVar27 + (long)iVar24 * 4);
                  lVar31 = (long)iVar6;
                  iVar22 = *(int *)(uVar27 + (long)(iVar24 + 1) * 4);
                  if (iVar6 < iVar22) {
                    lVar14 = iVar22 - lVar31;
                    pdVar15 = (double *)(uVar26 + lVar31 * 8);
                    puVar9 = (undefined8 *)(uVar32 + lVar31 * 8);
                    piVar11 = (int *)(uVar37 + lVar31 * 4);
                    do {
                      if (*piVar11 <= iVar24) {
                        iVar6 = *(int *)(lVar36 + (long)*piVar11 * 4);
                        if ((long)iVar6 < (long)uVar8) {
                          lVar20 = (long)iVar6 * 4;
                          iVar6 = *(int *)(lVar29 + lVar20);
                          lVar31 = (long)iVar6;
                          *(int *)(lVar29 + lVar20) = iVar6 + 1;
                          *(int *)(uVar10 + lVar31 * 4) = (int)uVar8;
                          *(undefined8 *)(uVar25 + lVar31 * 8) = *puVar9;
                          dVar38 = -*pdVar15;
                        }
                        else {
                          iVar22 = *(int *)(lVar29 + uVar8 * 4);
                          lVar31 = (long)iVar22;
                          *(int *)(lVar29 + uVar8 * 4) = iVar22 + 1;
                          *(int *)(uVar10 + lVar31 * 4) = iVar6;
                          *(undefined8 *)(uVar25 + lVar31 * 8) = *puVar9;
                          dVar38 = *pdVar15;
                        }
                        *(double *)(uVar33 + lVar31 * 8) = dVar38;
                      }
                      pdVar15 = pdVar15 + 1;
                      puVar9 = puVar9 + 1;
                      lVar14 = lVar14 + -1;
                      piVar11 = piVar11 + 1;
                    } while (lVar14 != 0);
                  }
                  uVar8 = uVar8 + 1;
                } while (uVar8 != uVar34);
              }
            }
          }
        }
        break;
      default:
        goto switchD_017fe474_default;
      }
      bVar1 = true;
LAB_017ffed8:
      if (!bVar1) goto switchD_017fe474_default;
    }
    uVar7 = 1;
    *(uint *)(param_4 + 10) = (uint)(param_3 == 0);
    *(undefined4 *)((long)param_4 + 0x54) = 1;
    iVar24 = -(uint)((int)param_1[8] != 0);
    if ((int)param_1[8] < 0) {
      iVar24 = 1;
    }
    *(int *)(param_4 + 8) = iVar24;
  }
  return uVar7;
}


// ==== 018002d8  FUN_018002d8  size=20

void FUN_018002d8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_018002ec(param_1,param_2,0,0,0,param_3);
  return;
}


// ==== 018a5a04  FUN_018a5a04  size=8

void FUN_018a5a04(undefined8 param_1)

{
  FUN_018a5a0c(param_1,param_1);
  return;
}


// ==== 018a5a0c  FUN_018a5a0c  size=20

bool FUN_018a5a0c(double *param_1,double *param_2)

{
  return *param_1 != *param_2;
}


// ==== 018af930  FUN_018af930  size=172

undefined8 FUN_018af930(uint *param_1,undefined8 *param_2,int *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  undefined8 local_40;
  undefined8 uStack_38;
  
  iVar2 = *param_3;
  uVar3 = *param_1;
  uVar4 = (ulong)uVar3;
  if (iVar2 == 1) {
    if (0 < (int)uVar3) {
      do {
        FUN_018ed10c(&local_40,param_2);
        uVar4 = uVar4 - 1;
        param_2[1] = uStack_38;
        *param_2 = local_40;
        param_2 = param_2 + 2;
      } while (uVar4 != 0);
    }
  }
  else if (0 < (int)uVar3) {
    iVar5 = 1 - (uVar3 - 1) * iVar2;
    if (-1 < iVar2) {
      iVar5 = 1;
    }
    do {
      puVar1 = param_2 + (long)iVar5 * 2 + -2;
      FUN_018ed10c(&local_40,puVar1);
      uVar3 = (int)uVar4 - 1;
      uVar4 = (ulong)uVar3;
      puVar1[1] = uStack_38;
      *puVar1 = local_40;
      iVar5 = *param_3 + iVar5;
    } while (uVar3 != 0);
  }
  return 0;
}


