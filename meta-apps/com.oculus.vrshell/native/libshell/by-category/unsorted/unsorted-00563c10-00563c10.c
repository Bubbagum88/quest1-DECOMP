// unsorted part 92 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00563c10  FUN_00563c10  [none]

// ==== 00563c10  FUN_00563c10  size=24780

/* WARNING (jumptable): Heritage AFTER dead removal. Revisit: 0x00000380 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined1 (*) [16]
FUN_00563c10(undefined1 (*param_1) [16],uint *param_2,uint *param_3,uint *param_4,uint param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined2 uVar21;
  ushort uVar22;
  ushort uVar23;
  double dVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  ushort uVar32;
  char *pcVar33;
  int *__ptr;
  int iVar34;
  undefined1 (*pauVar35) [16];
  uint uVar36;
  undefined1 *puVar37;
  uint *puVar38;
  int iVar39;
  byte *pbVar40;
  void *pvVar41;
  float *__ptr_00;
  int iVar42;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined1 (*pauVar43) [16];
  undefined1 *puVar44;
  byte *pbVar45;
  int iVar46;
  uint *puVar47;
  byte *pbVar48;
  int iVar49;
  byte bVar50;
  byte bVar51;
  char *pcVar52;
  undefined4 uVar53;
  uint uVar54;
  undefined1 *puVar55;
  uint extraout_r1;
  int iVar56;
  byte *pbVar57;
  void *pvVar58;
  undefined4 extraout_r1_00;
  float *pfVar59;
  undefined4 extraout_r1_01;
  uint uVar60;
  byte *pbVar61;
  void *__src;
  char cVar62;
  byte bVar63;
  char *pcVar64;
  undefined1 *puVar65;
  int iVar66;
  undefined4 *puVar67;
  uint uVar68;
  uint uVar69;
  uint uVar70;
  undefined1 uVar71;
  int iVar72;
  code *pcVar73;
  byte *pbVar74;
  uint uVar75;
  size_t sVar76;
  float *pfVar77;
  uint uVar78;
  size_t sVar79;
  int *piVar80;
  uint uVar81;
  int iVar82;
  undefined4 *puVar83;
  uint *puVar84;
  int *piVar85;
  undefined1 (*pauVar86) [16];
  undefined1 *puVar87;
  int iVar88;
  undefined1 (*pauVar89) [16];
  ushort uVar90;
  uint *puVar91;
  undefined1 *puVar92;
  int iVar93;
  uint uVar94;
  undefined1 (*pauVar95) [16];
  bool bVar96;
  bool bVar97;
  uint in_fpscr;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 uVar98;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 uVar99;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float fVar100;
  float fVar101;
  float fVar102;
  float fVar103;
  float fVar104;
  undefined1 in_q4 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 in_q5 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 in_q6 [16];
  undefined1 in_q7 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined8 uVar126;
  uint local_5e4;
  uint local_550;
  uint local_54c;
  uint local_53c;
  uint local_538;
  uint local_534;
  uint local_530;
  void *local_52c;
  uint local_524;
  uint local_520;
  uint local_51c;
  uint local_518;
  uint local_514;
  uint local_510;
  uint local_50c;
  uint local_508;
  byte *local_504;
  uint local_500;
  uint local_4f0;
  int local_4d8;
  undefined1 (*local_4d4) [16];
  undefined4 local_488;
  int local_484;
  int local_480;
  uint local_47c;
  uint local_478;
  uint local_474;
  uint local_470;
  uint local_46c;
  undefined4 local_468;
  void *local_464 [2];
  undefined1 (*local_45c) [16];
  int local_458 [252];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uStack_68 = in_q4._0_8_;
  uStack_60 = in_q4._8_8_;
  uStack_58 = in_q5._0_8_;
  uStack_50 = in_q5._8_8_;
  uStack_48 = in_q6._0_8_;
  uStack_40 = in_q6._8_8_;
  uStack_38 = in_q7._0_8_;
  uStack_30 = in_q7._8_8_;
  puVar91 = (uint *)(param_1[10] + 8);
  pcVar64 = (char *)*puVar91;
  puVar38 = (uint *)(param_1[10] + 0xc);
  pcVar33 = (char *)*puVar38;
  if (pcVar64 < pcVar33) {
    pcVar52 = pcVar64 + 1;
    *puVar91 = (uint)pcVar52;
    cVar62 = *pcVar64;
joined_r0x00563c88:
    if (cVar62 == -1) {
      pcVar64 = param_1[2] + 9;
      do {
        while (pcVar52 < pcVar33) {
          *puVar91 = (uint)(pcVar52 + 1);
          cVar62 = *pcVar52;
          pcVar52 = pcVar52 + 1;
          if (cVar62 != -1) goto LAB_00563ce2;
        }
        if (*(int *)param_1[2] == 0) goto LAB_00563d3a;
        iVar34 = (**(code **)param_1[1])
                           (*(undefined4 *)(param_1[1] + 0xc),param_1[2] + 8,
                            *(undefined4 *)(param_1[2] + 4));
        if (iVar34 == 0) {
          cVar62 = '\0';
          param_1[2][8] = 0;
          *(undefined4 *)param_1[2] = 0;
          pcVar33 = pcVar64;
        }
        else {
          cVar62 = param_1[2][8];
          pcVar33 = param_1[2] + 8 + iVar34;
        }
        *puVar38 = (uint)pcVar33;
        *puVar91 = (uint)pcVar64;
        pcVar52 = pcVar64;
      } while (cVar62 == -1);
LAB_00563ce2:
      if (cVar62 == -0x28) {
        uVar53 = *(undefined4 *)(param_1[0xb] + 4);
        *(undefined4 *)(param_1[10] + 8) = *(undefined4 *)param_1[0xb];
        *(undefined4 *)(param_1[10] + 0xc) = uVar53;
        __ptr = malloc(0x4710);
        __ptr[0x11c3] = 0x56b919;
        __ptr[0x11c2] = 0x56b86f;
        __ptr[0x11c1] = 0x56b4ed;
        *__ptr = (int)param_1;
        *(undefined4 *)(*param_1 + 8) = 0;
        if (param_5 < 5) {
          __ptr[0x11bf] = 0;
          __ptr[0x11a9] = 0;
          __ptr[0x11aa] = 0;
          __ptr[0x1197] = 0;
          __ptr[0x1198] = 0;
          __ptr[0x1185] = 0;
          __ptr[0x1186] = 0;
          __ptr[0x1173] = 0;
          __ptr[0x1174] = 0;
          iVar34 = FUN_0056aaf8(__ptr,0);
          if (iVar34 != 0) {
            bVar50 = *(byte *)(__ptr + 0x11b1);
            if (bVar50 != 0xff) {
              *(undefined1 *)(__ptr + 0x11b1) = 0xff;
              goto LAB_0056455a;
            }
            iVar34 = *__ptr;
            pcVar33 = *(char **)(iVar34 + 0xa8);
            if (pcVar33 < *(char **)(iVar34 + 0xac)) {
              *(char **)(iVar34 + 0xa8) = pcVar33 + 1;
              cVar62 = *pcVar33;
LAB_00564552:
              if (cVar62 == -1) {
                do {
                  while( true ) {
                    iVar34 = *__ptr;
                    pbVar40 = *(byte **)(iVar34 + 0xa8);
                    if (pbVar40 < *(byte **)(iVar34 + 0xac)) break;
                    if (*(int *)(iVar34 + 0x20) == 0) {
                      bVar50 = 0;
                      goto LAB_0056455a;
                    }
                    iVar88 = (**(code **)(iVar34 + 0x10))
                                       (*(undefined4 *)(iVar34 + 0x1c),iVar34 + 0x28,
                                        *(undefined4 *)(iVar34 + 0x24));
                    if (iVar88 == 0) {
                      bVar50 = 0;
                      pbVar40 = (byte *)(iVar34 + 0x29);
                      *(undefined1 *)(iVar34 + 0x28) = 0;
                      *(undefined4 *)(iVar34 + 0x20) = 0;
                    }
                    else {
                      bVar50 = *(byte *)(iVar34 + 0x28);
                      pbVar40 = (byte *)(iVar34 + 0x28) + iVar88;
                    }
                    *(int *)(iVar34 + 0xa8) = iVar34 + 0x29;
                    *(byte **)(iVar34 + 0xac) = pbVar40;
                    if (bVar50 != 0xff) goto LAB_0056455a;
                  }
                  *(byte **)(iVar34 + 0xa8) = pbVar40 + 1;
                  bVar50 = *pbVar40;
                } while (bVar50 == 0xff);
                goto LAB_0056455a;
              }
            }
            else if (*(int *)(iVar34 + 0x20) != 0) {
              iVar88 = (**(code **)(iVar34 + 0x10))
                                 (*(undefined4 *)(iVar34 + 0x1c),iVar34 + 0x28,
                                  *(undefined4 *)(iVar34 + 0x24));
              if (iVar88 == 0) {
                cVar62 = '\0';
                pcVar33 = (char *)(iVar34 + 0x29);
                *(undefined1 *)(iVar34 + 0x28) = 0;
                *(undefined4 *)(iVar34 + 0x20) = 0;
              }
              else {
                cVar62 = *(char *)(iVar34 + 0x28);
                pcVar33 = (char *)(iVar34 + 0x28) + iVar88;
              }
              *(int *)(iVar34 + 0xa8) = iVar34 + 0x29;
              *(char **)(iVar34 + 0xac) = pcVar33;
              goto LAB_00564552;
            }
            bVar50 = 0xff;
LAB_0056455a:
LAB_0056456a:
            if (bVar50 == 0xda) {
              iVar34 = *__ptr;
              pbVar40 = *(byte **)(iVar34 + 0xa8);
              pbVar57 = *(byte **)(iVar34 + 0xac);
              if (pbVar40 < pbVar57) {
                *(byte **)(iVar34 + 0xa8) = pbVar40 + 1;
                uVar81 = (uint)*pbVar40;
                pbVar40 = pbVar40 + 1;
              }
              else if (*(int *)(iVar34 + 0x20) == 0) {
                uVar81 = 0;
              }
              else {
                iVar88 = (**(code **)(iVar34 + 0x10))
                                   (*(undefined4 *)(iVar34 + 0x1c),iVar34 + 0x28,
                                    *(undefined4 *)(iVar34 + 0x24));
                if (iVar88 == 0) {
                  uVar81 = 0;
                  pbVar57 = (byte *)(iVar34 + 0x29);
                  *(undefined1 *)(iVar34 + 0x28) = 0;
                  *(undefined4 *)(iVar34 + 0x20) = 0;
                }
                else {
                  uVar81 = (uint)*(byte *)(iVar34 + 0x28);
                  pbVar57 = (byte *)(iVar34 + 0x28) + iVar88;
                }
                pbVar40 = (byte *)(iVar34 + 0x29);
                *(byte **)(iVar34 + 0xa8) = pbVar40;
                *(byte **)(iVar34 + 0xac) = pbVar57;
              }
              if (pbVar40 < pbVar57) {
                *(byte **)(iVar34 + 0xa8) = pbVar40 + 1;
                uVar36 = (uint)*pbVar40;
              }
              else if (*(int *)(iVar34 + 0x20) == 0) {
                uVar36 = 0;
              }
              else {
                iVar88 = (**(code **)(iVar34 + 0x10))
                                   (*(undefined4 *)(iVar34 + 0x1c),iVar34 + 0x28,
                                    *(undefined4 *)(iVar34 + 0x24));
                if (iVar88 == 0) {
                  uVar36 = 0;
                  pbVar40 = (byte *)(iVar34 + 0x29);
                  *(undefined1 *)(iVar34 + 0x28) = 0;
                  *(undefined4 *)(iVar34 + 0x20) = 0;
                }
                else {
                  uVar36 = (uint)*(byte *)(iVar34 + 0x28);
                  pbVar40 = (byte *)(iVar34 + 0x28) + iVar88;
                }
                *(int *)(iVar34 + 0xa8) = iVar34 + 0x29;
                *(byte **)(iVar34 + 0xac) = pbVar40;
              }
              iVar34 = *__ptr;
              pbVar40 = *(byte **)(iVar34 + 0xa8);
              if (pbVar40 < *(byte **)(iVar34 + 0xac)) {
                *(byte **)(iVar34 + 0xa8) = pbVar40 + 1;
                uVar54 = (uint)*pbVar40;
LAB_0056469c:
                __ptr[0x11ba] = uVar54;
                if ((3 < uVar54 - 1) || (iVar34 = *__ptr, *(int *)(iVar34 + 8) < (int)uVar54))
                goto LAB_005671e4;
                if ((uVar36 | uVar81 << 8) == uVar54 * 2 + 6) {
                  iVar88 = 0;
                  do {
                    pbVar40 = *(byte **)(iVar34 + 0xa8);
                    if (pbVar40 < *(byte **)(iVar34 + 0xac)) {
                      *(byte **)(iVar34 + 0xa8) = pbVar40 + 1;
                      uVar81 = (uint)*pbVar40;
                      iVar34 = *__ptr;
                      pbVar40 = *(byte **)(iVar34 + 0xa8);
                      if (*(byte **)(iVar34 + 0xac) <= pbVar40) goto LAB_00564730;
LAB_005646de:
                      *(byte **)(iVar34 + 0xa8) = pbVar40 + 1;
                      uVar36 = (uint)*pbVar40;
                    }
                    else {
                      if (*(int *)(iVar34 + 0x20) == 0) {
                        uVar81 = 0;
                        iVar34 = *__ptr;
                        pbVar40 = *(byte **)(iVar34 + 0xa8);
                        if (*(byte **)(iVar34 + 0xac) <= pbVar40) goto LAB_00564730;
                        goto LAB_005646de;
                      }
                      iVar49 = (**(code **)(iVar34 + 0x10))
                                         (*(undefined4 *)(iVar34 + 0x1c),iVar34 + 0x28,
                                          *(undefined4 *)(iVar34 + 0x24));
                      if (iVar49 == 0) {
                        uVar81 = 0;
                        pbVar40 = (byte *)(iVar34 + 0x29);
                        *(undefined1 *)(iVar34 + 0x28) = 0;
                        *(undefined4 *)(iVar34 + 0x20) = 0;
                      }
                      else {
                        uVar81 = (uint)*(byte *)(iVar34 + 0x28);
                        pbVar40 = (byte *)(iVar34 + 0x28) + iVar49;
                      }
                      *(int *)(iVar34 + 0xa8) = iVar34 + 0x29;
                      *(byte **)(iVar34 + 0xac) = pbVar40;
                      iVar34 = *__ptr;
                      pbVar40 = *(byte **)(iVar34 + 0xa8);
                      if (pbVar40 < *(byte **)(iVar34 + 0xac)) goto LAB_005646de;
LAB_00564730:
                      if (*(int *)(iVar34 + 0x20) == 0) {
                        uVar36 = 0;
                      }
                      else {
                        iVar49 = (**(code **)(iVar34 + 0x10))
                                           (*(undefined4 *)(iVar34 + 0x1c),iVar34 + 0x28,
                                            *(undefined4 *)(iVar34 + 0x24));
                        if (iVar49 == 0) {
                          uVar36 = 0;
                          pbVar40 = (byte *)(iVar34 + 0x29);
                          *(undefined1 *)(iVar34 + 0x28) = 0;
                          *(undefined4 *)(iVar34 + 0x20) = 0;
                        }
                        else {
                          uVar36 = (uint)*(byte *)(iVar34 + 0x28);
                          pbVar40 = (byte *)(iVar34 + 0x28) + iVar49;
                        }
                        *(int *)(iVar34 + 0xa8) = iVar34 + 0x29;
                        *(byte **)(iVar34 + 0xac) = pbVar40;
                      }
                    }
                    iVar34 = *__ptr;
                    iVar49 = 0;
                    iVar93 = *(int *)(iVar34 + 8);
                    puVar91 = (uint *)(__ptr + 0x1167);
                    if (0 < iVar93) {
                      while (*puVar91 != uVar81) {
                        iVar49 = iVar49 + 1;
                        puVar91 = puVar91 + 0x12;
                        if (iVar93 == iVar49) goto LAB_005671ee;
                      }
                    }
                    if (iVar49 == iVar93) goto LAB_005671ee;
                    __ptr[iVar49 * 0x12 + 0x116b] = uVar36 >> 4;
                    if (0x3f < uVar36) {
                      DAT_006ed548 = "bad DC huff";
                      goto LAB_005671ee;
                    }
                    __ptr[iVar49 * 0x12 + 0x116c] = uVar36 & 0xf;
                    if (3 < (uVar36 & 0xf)) {
                      DAT_006ed548 = "bad AC huff";
                      goto LAB_005671ee;
                    }
                    iVar93 = iVar88 + 1;
                    __ptr[iVar88 + 0x11bb] = iVar49;
                    iVar88 = iVar93;
                  } while (iVar93 < __ptr[0x11ba]);
                  pbVar40 = *(byte **)(iVar34 + 0xa8);
                  if (pbVar40 < *(byte **)(iVar34 + 0xac)) {
                    *(byte **)(iVar34 + 0xa8) = pbVar40 + 1;
                    uVar81 = (uint)*pbVar40;
                  }
                  else if (*(int *)(iVar34 + 0x20) == 0) {
                    uVar81 = 0;
                  }
                  else {
                    iVar88 = (**(code **)(iVar34 + 0x10))
                                       (*(undefined4 *)(iVar34 + 0x1c),iVar34 + 0x28,
                                        *(undefined4 *)(iVar34 + 0x24));
                    if (iVar88 == 0) {
                      uVar81 = 0;
                      pbVar40 = (byte *)(iVar34 + 0x29);
                      *(undefined1 *)(iVar34 + 0x28) = 0;
                      *(undefined4 *)(iVar34 + 0x20) = 0;
                    }
                    else {
                      uVar81 = (uint)*(byte *)(iVar34 + 0x28);
                      pbVar40 = (byte *)(iVar34 + 0x28) + iVar88;
                    }
                    *(int *)(iVar34 + 0xa8) = iVar34 + 0x29;
                    *(byte **)(iVar34 + 0xac) = pbVar40;
                  }
                  iVar34 = *__ptr;
                  __ptr[0x11b4] = uVar81;
                  pbVar40 = *(byte **)(iVar34 + 0xa8);
                  if (pbVar40 < *(byte **)(iVar34 + 0xac)) {
                    *(byte **)(iVar34 + 0xa8) = pbVar40 + 1;
                    uVar81 = (uint)*pbVar40;
                  }
                  else if (*(int *)(iVar34 + 0x20) == 0) {
                    uVar81 = 0;
                  }
                  else {
                    iVar88 = (**(code **)(iVar34 + 0x10))
                                       (*(undefined4 *)(iVar34 + 0x1c),iVar34 + 0x28,
                                        *(undefined4 *)(iVar34 + 0x24));
                    if (iVar88 == 0) {
                      uVar81 = 0;
                      pbVar40 = (byte *)(iVar34 + 0x29);
                      *(undefined1 *)(iVar34 + 0x28) = 0;
                      *(undefined4 *)(iVar34 + 0x20) = 0;
                    }
                    else {
                      uVar81 = (uint)*(byte *)(iVar34 + 0x28);
                      pbVar40 = (byte *)(iVar34 + 0x28) + iVar88;
                    }
                    *(int *)(iVar34 + 0xa8) = iVar34 + 0x29;
                    *(byte **)(iVar34 + 0xac) = pbVar40;
                  }
                  iVar34 = *__ptr;
                  __ptr[0x11b5] = uVar81;
                  pbVar40 = *(byte **)(iVar34 + 0xa8);
                  if (pbVar40 < *(byte **)(iVar34 + 0xac)) {
                    *(byte **)(iVar34 + 0xa8) = pbVar40 + 1;
                    uVar81 = (uint)*pbVar40;
                  }
                  else if (*(int *)(iVar34 + 0x20) == 0) {
                    uVar81 = 0;
                  }
                  else {
                    iVar88 = (**(code **)(iVar34 + 0x10))
                                       (*(undefined4 *)(iVar34 + 0x1c),iVar34 + 0x28,
                                        *(undefined4 *)(iVar34 + 0x24));
                    if (iVar88 == 0) {
                      uVar81 = 0;
                      pbVar40 = (byte *)(iVar34 + 0x29);
                      *(undefined1 *)(iVar34 + 0x28) = 0;
                      *(undefined4 *)(iVar34 + 0x20) = 0;
                    }
                    else {
                      uVar81 = (uint)*(byte *)(iVar34 + 0x28);
                      pbVar40 = (byte *)(iVar34 + 0x28) + iVar88;
                    }
                    *(int *)(iVar34 + 0xa8) = iVar34 + 0x29;
                    *(byte **)(iVar34 + 0xac) = pbVar40;
                  }
                  iVar34 = __ptr[0x11b4];
                  uVar36 = uVar81 & 0xf;
                  __ptr[0x11b6] = uVar81 >> 4;
                  __ptr[0x11b7] = uVar36;
                  if (__ptr[0x11b3] == 0) {
                    if (iVar34 != 0 || (uVar36 != 0 || uVar81 >> 4 != 0)) goto LAB_00565abc;
                    __ptr[0x11b5] = 0x3f;
LAB_00564962:
                    iVar34 = __ptr[0x11bf];
                    __ptr[0x11b2] = 0;
                    __ptr[0x11af] = 0;
                    __ptr[0x11b0] = 0;
                    __ptr[0x1191] = 0;
                    __ptr[0x117f] = 0;
                    *(undefined1 *)(__ptr + 0x11b1) = 0xff;
                    __ptr[0x116d] = 0;
                    __ptr[0x11b8] = 0;
                    if (iVar34 == 0) {
                      iVar34 = 0x7fffffff;
                    }
                    __ptr[0x11c0] = iVar34;
                    if (__ptr[0x11b3] == 0) {
                      if (__ptr[0x11ba] == 1) {
                        iVar34 = __ptr[0x11bb];
                        if ((__ptr[iVar34 * 0x12 + 0x116f] < 1) ||
                           (__ptr[iVar34 * 0x12 + 0x116e] < 1)) goto LAB_0056535e;
                        iVar93 = 0;
                        iVar49 = __ptr[iVar34 * 0x12 + 0x116f] + 7 >> 3;
                        iVar88 = __ptr[iVar34 * 0x12 + 0x116e] + 7 >> 3;
                        if (iVar49 < 2) {
                          iVar49 = 1;
                        }
                        if (iVar88 < 2) {
                          iVar88 = 1;
                        }
                        local_508 = 0;
                        do {
                          iVar46 = 0;
                          iVar42 = iVar88;
                          do {
                            iVar82 = FUN_0056c8c0(__ptr,&local_468,
                                                  __ptr + __ptr[iVar34 * 0x12 + 0x116b] * 0x1a4 + 1,
                                                  __ptr + __ptr[iVar34 * 0x12 + 0x116c] * 0x1a4 +
                                                          0x691);
                            if (iVar82 == 0) goto LAB_00565362;
                            (*(code *)__ptr[0x11c1])
                                      (iVar93 * __ptr[iVar34 * 0x12 + 0x1170] +
                                       __ptr[iVar34 * 0x12 + 0x1172] + iVar46,
                                       __ptr[iVar34 * 0x12 + 0x1170],&local_468);
                            iVar82 = __ptr[0x11c0];
                            iVar56 = iVar82 + -1;
                            __ptr[0x11c0] = iVar56;
                            if (iVar56 == 0 || iVar82 < 1) {
                              if (__ptr[0x11b0] < 0x18) {
                                FUN_0056cb90(__ptr);
                              }
                              if ((*(byte *)(__ptr + 0x11b1) & 0xf8) != 0xd0) goto LAB_0056535e;
                              iVar82 = __ptr[0x11bf];
                              __ptr[0x11b2] = 0;
                              __ptr[0x11af] = 0;
                              __ptr[0x11b0] = 0;
                              __ptr[0x1191] = 0;
                              __ptr[0x117f] = 0;
                              *(undefined1 *)(__ptr + 0x11b1) = 0xff;
                              __ptr[0x116d] = 0;
                              __ptr[0x11b8] = 0;
                              if (iVar82 == 0) {
                                iVar82 = 0x7fffffff;
                              }
                              __ptr[0x11c0] = iVar82;
                            }
                            iVar46 = iVar46 + 8;
                            iVar42 = iVar42 + -1;
                          } while (iVar42 != 0);
                          iVar93 = iVar93 + 8;
                          bVar96 = true;
                          local_508 = local_508 + 1;
                        } while (local_508 != iVar49);
                      }
                      else {
                        iVar88 = __ptr[0x1164];
                        if (0 < iVar88) {
                          iVar49 = __ptr[0x1163];
                          local_500 = 0;
                          do {
                            if (0 < iVar49) {
                              local_4f0 = 0;
                              iVar88 = iVar34;
                              do {
                                iVar34 = __ptr[0x11ba];
                                if (0 < iVar34) {
                                  iVar88 = 0;
                                  do {
                                    iVar49 = __ptr[iVar88 + 0x11bb];
                                    iVar93 = __ptr[iVar49 * 0x12 + 0x1169];
                                    if ((0 < iVar93) &&
                                       (iVar42 = __ptr[iVar49 * 0x12 + 0x1168], 0 < iVar42)) {
                                      iVar34 = 0;
                                      do {
                                        if (0 < iVar42) {
                                          iVar46 = 0;
                                          do {
                                            iVar82 = FUN_0056c8c0(__ptr,&local_468,
                                                                  __ptr + __ptr[iVar49 * 0x12 +
                                                                                0x116b] * 0x1a4 + 1,
                                                                  __ptr + __ptr[iVar49 * 0x12 +
                                                                                0x116c] * 0x1a4 +
                                                                          0x691);
                                            if (iVar82 == 0) goto LAB_00565362;
                                            (*(code *)__ptr[0x11c1])
                                                      (__ptr[iVar49 * 0x12 + 0x1172] +
                                                       __ptr[iVar49 * 0x12 + 0x1170] *
                                                       (iVar93 * local_500 + iVar34) * 8 +
                                                       (local_4f0 * iVar42 + iVar46) * 8,
                                                       __ptr[iVar49 * 0x12 + 0x1170],&local_468);
                                            iVar46 = iVar46 + 1;
                                            iVar93 = __ptr[iVar49 * 0x12 + 0x1169];
                                            iVar42 = __ptr[iVar49 * 0x12 + 0x1168];
                                          } while (iVar46 < iVar42);
                                        }
                                        iVar34 = iVar34 + 1;
                                      } while (iVar34 < iVar93);
                                      iVar34 = __ptr[0x11ba];
                                    }
                                    iVar88 = iVar88 + 1;
                                  } while (iVar88 < iVar34);
                                  iVar88 = __ptr[0x11c0];
                                }
                                iVar34 = iVar88 + -1;
                                __ptr[0x11c0] = iVar34;
                                if (iVar34 == 0 || iVar88 < 1) {
                                  if (__ptr[0x11b0] < 0x18) {
                                    FUN_0056cb90(__ptr);
                                  }
                                  if ((*(byte *)(__ptr + 0x11b1) & 0xf8) != 0xd0) goto LAB_0056535e;
                                  iVar34 = __ptr[0x11bf];
                                  __ptr[0x11b2] = 0;
                                  __ptr[0x11af] = 0;
                                  __ptr[0x11b0] = 0;
                                  __ptr[0x1191] = 0;
                                  __ptr[0x117f] = 0;
                                  *(undefined1 *)(__ptr + 0x11b1) = 0xff;
                                  __ptr[0x116d] = 0;
                                  __ptr[0x11b8] = 0;
                                  if (iVar34 == 0) {
                                    iVar34 = 0x7fffffff;
                                  }
                                  __ptr[0x11c0] = iVar34;
                                }
                                iVar49 = __ptr[0x1163];
                                local_4f0 = local_4f0 + 1;
                                iVar88 = iVar34;
                              } while ((int)local_4f0 < iVar49);
                              iVar88 = __ptr[0x1164];
                            }
                            local_500 = local_500 + 1;
                          } while ((int)local_500 < iVar88);
                        }
LAB_0056535e:
                        bVar96 = true;
                      }
                      goto LAB_00565364;
                    }
                    if (__ptr[0x11ba] == 1) {
                      iVar34 = __ptr[0x11bb];
                      if (0 < __ptr[iVar34 * 0x12 + 0x116f]) {
                        iVar49 = __ptr[iVar34 * 0x12 + 0x116e];
                        iVar93 = __ptr[iVar34 * 0x12 + 0x116f] + 7 >> 3;
                        iVar88 = iVar49 + 7 >> 3;
                        if (iVar93 < 2) {
                          iVar93 = 1;
                        }
                        if (iVar88 < 2) {
                          iVar88 = 1;
                        }
                        local_50c = 0;
                        do {
                          if (0 < iVar49) {
                            iVar42 = 0;
                            do {
                              iVar46 = __ptr[0x11b4];
                              iVar82 = __ptr[iVar34 * 0x12 + 0x1176] +
                                       (__ptr[iVar34 * 0x12 + 0x1177] * local_50c + iVar42) * 0x80;
                              if (iVar46 == 0) {
                                iVar46 = FUN_0056cc48(__ptr,iVar82,
                                                      __ptr + __ptr[iVar34 * 0x12 + 0x116b] * 0x1a4
                                                              + 1,iVar34);
                                if (iVar46 == 0) goto LAB_005671ee;
                              }
                              else {
                                uVar81 = __ptr[0x11b7];
                                iVar56 = __ptr[iVar34 * 0x12 + 0x116c];
                                if (__ptr[0x11b6] == 0) {
                                  if (__ptr[0x11b8] == 0) {
                                    do {
                                      if (__ptr[0x11b0] < 0x10) {
                                        FUN_0056cb90(__ptr);
                                      }
                                      uVar36 = __ptr[0x11af];
                                      uVar54 = uVar36 >> 0x17;
                                      uVar78 = (uint)*(short *)((int)__ptr +
                                                               uVar54 * 2 + iVar56 * 0x400 + 0x3584)
                                      ;
                                      if (uVar78 == 0) {
                                        if (__ptr[0x11b0] < 0x10) {
                                          FUN_0056cb90(__ptr);
                                          uVar36 = __ptr[0x11af];
                                          uVar54 = uVar36 >> 0x17;
                                        }
                                        uVar54 = (uint)*(byte *)((int)__ptr +
                                                                uVar54 + iVar56 * 0x690 + 0x1a44);
                                        if (uVar54 == 0xff) {
                                          puVar38 = (uint *)&UNK_00190d3c;
                                          puVar91 = (uint *)(__ptr + iVar56 * 0x1a4 + 0x81c);
                                          iVar72 = -9;
                                          do {
                                            iVar39 = iVar72;
                                            puVar47 = puVar91;
                                            puVar38 = puVar38 + 1;
                                            iVar72 = iVar39 + -1;
                                            puVar91 = puVar47 + 1;
                                          } while (*puVar47 <= uVar36 >> 0x10);
                                          iVar66 = __ptr[0x11b0];
                                          if (iVar39 == -0x10) {
                                            __ptr[0x11b0] = iVar66 + -0x10;
                                            goto LAB_0056992a;
                                          }
                                          if (iVar66 < -iVar72) goto LAB_0056992a;
                                          iVar66 = iVar66 + iVar72;
                                          uVar54 = puVar47[0x12];
                                          uVar68 = *puVar38;
                                          uVar78 = uVar36 << (-iVar72 & 0xffU);
                                          __ptr[0x11af] = uVar78;
                                          __ptr[0x11b0] = iVar66;
                                          uVar54 = (uVar36 >> (iVar39 + 0x1fU & 0xff) & uVar68) +
                                                   uVar54;
                                        }
                                        else {
                                          uVar78 = (uint)*(byte *)((int)__ptr +
                                                                  uVar54 + iVar56 * 0x690 + 0x1f44);
                                          if (__ptr[0x11b0] < (int)uVar78) goto LAB_0056992a;
                                          iVar66 = __ptr[0x11b0] - uVar78;
                                          uVar78 = uVar36 << uVar78;
                                          __ptr[0x11af] = uVar78;
                                          __ptr[0x11b0] = iVar66;
                                        }
                                        bVar50 = *(byte *)((int)__ptr +
                                                          uVar54 + iVar56 * 0x690 + 0x1e44);
                                        uVar36 = bVar50 & 0xf;
                                        uVar54 = (uint)(bVar50 >> 4);
                                        if ((bVar50 & 0xf) == 0) {
                                          if (bVar50 < 0xf0) {
                                            iVar46 = 1 << uVar54;
                                            __ptr[0x11b8] = iVar46;
                                            if (uVar54 == 0) {
                                              iVar46 = 0;
                                            }
                                            else {
                                              if (iVar66 < (int)uVar54) {
                                                FUN_0056cb90(__ptr);
                                                uVar78 = __ptr[0x11af];
                                                iVar66 = __ptr[0x11b0];
                                                iVar46 = __ptr[0x11b8];
                                              }
                                              uVar36 = *(uint *)(&DAT_00190d18 + uVar54 * 4);
                                              uVar81 = uVar78 >> (-uVar54 & 0x1f) |
                                                       uVar78 << 0x20 - (-uVar54 & 0x1f);
                                              __ptr[0x11af] = uVar81 & ~uVar36;
                                              __ptr[0x11b0] = iVar66 - uVar54;
                                              iVar46 = iVar46 + (uVar81 & uVar36) + -1;
                                            }
                                            __ptr[0x11b8] = iVar46;
                                            break;
                                          }
                                          iVar46 = iVar46 + 0x10;
                                        }
                                        else {
                                          if (iVar66 < (int)uVar36) {
                                            FUN_0056cb90(__ptr);
                                            uVar78 = __ptr[0x11af];
                                            iVar66 = __ptr[0x11b0];
                                          }
                                          iVar72 = uVar54 + iVar46;
                                          iVar46 = iVar72 + 1;
                                          bVar50 = (&DAT_00190cc4)[iVar72];
                                          uVar68 = *(uint *)(&DAT_00190d5c + uVar36 * 4);
                                          uVar60 = *(uint *)(&DAT_00190d18 + uVar36 * 4);
                                          uVar54 = uVar78 >> (-uVar36 & 0x1f) |
                                                   uVar78 << 0x20 - (-uVar36 & 0x1f);
                                          __ptr[0x11b0] = iVar66 - uVar36;
                                          __ptr[0x11af] = uVar54 & ~uVar60;
                                          *(short *)(iVar82 + (uint)bVar50 * 2) =
                                               (short)((uVar68 & ~((int)uVar78 >> 0x1f)) +
                                                       (uVar60 & uVar54) << (uVar81 & 0xff));
                                        }
                                      }
                                      else {
                                        iVar72 = ((uVar78 & 0xff) >> 4) + iVar46;
                                        iVar46 = iVar72 + 1;
                                        bVar50 = (&DAT_00190cc4)[iVar72];
                                        __ptr[0x11af] = uVar36 << (uVar78 & 0xf);
                                        __ptr[0x11b0] = __ptr[0x11b0] - (uVar78 & 0xf);
                                        *(short *)(iVar82 + (uint)bVar50 * 2) =
                                             (short)(((int)uVar78 >> 8) << (uVar81 & 0xff));
                                      }
                                    } while (iVar46 <= __ptr[0x11b5]);
                                  }
                                  else {
                                    __ptr[0x11b8] = __ptr[0x11b8] + -1;
                                  }
                                }
                                else {
                                  uVar23 = (ushort)(1 << (uVar81 & 0xff));
                                  if (__ptr[0x11b8] == 0) {
LAB_00564b92:
                                    if (__ptr[0x11b0] < 0x10) {
                                      FUN_0056cb90(__ptr);
                                    }
                                    uVar81 = __ptr[0x11af];
                                    uVar36 = (uint)*(byte *)((int)__ptr +
                                                            (uVar81 >> 0x17) + iVar56 * 0x690 +
                                                            0x1a44);
                                    if (uVar36 == 0xff) {
                                      puVar38 = (uint *)&UNK_00190d3c;
                                      puVar91 = (uint *)(__ptr + iVar56 * 0x1a4 + 0x81c);
                                      iVar72 = -9;
                                      do {
                                        iVar39 = iVar72;
                                        puVar47 = puVar91;
                                        puVar38 = puVar38 + 1;
                                        iVar72 = iVar39 + -1;
                                        puVar91 = puVar47 + 1;
                                      } while (*puVar47 <= uVar81 >> 0x10);
                                      iVar66 = __ptr[0x11b0];
                                      if (iVar39 == -0x10) {
                                        __ptr[0x11b0] = iVar66 + -0x10;
LAB_0056992a:
                                        DAT_006ed548 = "bad huffman code";
                                        goto LAB_005671ee;
                                      }
                                      if (iVar66 < -iVar72) goto LAB_0056992a;
                                      iVar66 = iVar66 + iVar72;
                                      uVar36 = puVar47[0x12];
                                      uVar78 = *puVar38;
                                      uVar54 = uVar81 << (-iVar72 & 0xffU);
                                      __ptr[0x11af] = uVar54;
                                      __ptr[0x11b0] = iVar66;
                                      uVar36 = (uVar81 >> (iVar39 + 0x1fU & 0xff) & uVar78) + uVar36
                                      ;
                                    }
                                    else {
                                      uVar54 = (uint)*(byte *)((int)__ptr +
                                                              uVar36 + iVar56 * 0x690 + 0x1f44);
                                      if (__ptr[0x11b0] < (int)uVar54) goto LAB_0056992a;
                                      iVar66 = __ptr[0x11b0] - uVar54;
                                      uVar54 = uVar81 << uVar54;
                                      __ptr[0x11af] = uVar54;
                                      __ptr[0x11b0] = iVar66;
                                    }
                                    bVar50 = *(byte *)((int)__ptr + uVar36 + iVar56 * 0x690 + 0x1e44
                                                      );
                                    uVar81 = (uint)(bVar50 >> 4);
                                    if ((bVar50 & 0xf) == 1) {
                                      if (iVar66 < 1) {
                                        FUN_0056cb90(__ptr);
                                        uVar54 = __ptr[0x11af];
                                        iVar66 = __ptr[0x11b0];
                                      }
                                      __ptr[0x11af] = uVar54 << 1;
                                      __ptr[0x11b0] = iVar66 + -1;
                                      uVar90 = uVar23;
                                      if (-1 < (int)uVar54) {
                                        uVar90 = -uVar23;
                                      }
                                    }
                                    else {
                                      if ((bVar50 & 0xf) != 0) goto LAB_0056992a;
                                      if (bVar50 < 0xf0) {
                                        uVar36 = ~(-1 << uVar81);
                                        __ptr[0x11b8] = uVar36;
                                        if (uVar81 != 0) {
                                          if (iVar66 < (int)uVar81) {
                                            FUN_0056cb90(__ptr);
                                            uVar54 = __ptr[0x11af];
                                            iVar66 = __ptr[0x11b0];
                                            uVar36 = __ptr[0x11b8];
                                          }
                                          uVar54 = uVar54 >> (-uVar81 & 0x1f) |
                                                   uVar54 << 0x20 - (-uVar81 & 0x1f);
                                          uVar78 = *(uint *)(&DAT_00190d18 + uVar81 * 4);
                                          __ptr[0x11af] = uVar54 & ~uVar78;
                                          __ptr[0x11b0] = iVar66 - uVar81;
                                          __ptr[0x11b8] = (uVar54 & uVar78) + uVar36;
                                        }
                                        uVar81 = 0x40;
                                        uVar90 = 0;
                                      }
                                      else {
                                        uVar90 = 0;
                                      }
                                    }
                                    iVar39 = __ptr[0x11b5];
                                    iVar72 = iVar46;
                                    if (iVar46 <= iVar39) {
                                      do {
                                        uVar36 = (uint)(byte)(&DAT_00190cc4)[iVar72];
                                        iVar46 = iVar72 + 1;
                                        if (*(short *)(iVar82 + uVar36 * 2) == 0) {
                                          if (uVar81 == 0) {
                                            *(ushort *)(iVar82 + uVar36 * 2) = uVar90;
                                            iVar39 = __ptr[0x11b5];
                                            break;
                                          }
                                          uVar81 = uVar81 - 1;
                                        }
                                        else {
                                          iVar39 = __ptr[0x11b0];
                                          if (iVar39 < 1) {
                                            FUN_0056cb90(__ptr);
                                            iVar39 = __ptr[0x11b0];
                                          }
                                          uVar54 = __ptr[0x11af];
                                          __ptr[0x11af] = uVar54 << 1;
                                          __ptr[0x11b0] = iVar39 + -1;
                                          if ((0x7fffffff < uVar54) &&
                                             (uVar22 = *(ushort *)(iVar82 + uVar36 * 2),
                                             (uVar23 & uVar22) == 0)) {
                                            uVar32 = uVar23;
                                            if ((short)uVar22 < 1) {
                                              uVar32 = -uVar23;
                                            }
                                            *(ushort *)(iVar82 + uVar36 * 2) = uVar22 + uVar32;
                                          }
                                        }
                                        iVar39 = __ptr[0x11b5];
                                        bVar96 = iVar72 < iVar39;
                                        iVar72 = iVar46;
                                      } while (bVar96);
                                    }
                                    if (iVar39 < iVar46) goto LAB_00564b0c;
                                    goto LAB_00564b92;
                                  }
                                  __ptr[0x11b8] = __ptr[0x11b8] + -1;
                                  if (iVar46 <= __ptr[0x11b5]) {
                                    do {
                                      uVar81 = (uint)(byte)(&DAT_00190cc4)[iVar46];
                                      if (*(short *)(iVar82 + uVar81 * 2) != 0) {
                                        iVar56 = __ptr[0x11b0];
                                        if (iVar56 < 1) {
                                          FUN_0056cb90(__ptr);
                                          iVar56 = __ptr[0x11b0];
                                        }
                                        uVar36 = __ptr[0x11af];
                                        __ptr[0x11af] = uVar36 << 1;
                                        __ptr[0x11b0] = iVar56 + -1;
                                        if ((0x7fffffff < uVar36) &&
                                           (uVar90 = *(ushort *)(iVar82 + uVar81 * 2),
                                           (uVar23 & uVar90) == 0)) {
                                          uVar22 = uVar23;
                                          if ((short)uVar90 < 1) {
                                            uVar22 = -uVar23;
                                          }
                                          *(ushort *)(iVar82 + uVar81 * 2) = uVar90 + uVar22;
                                        }
                                      }
                                      bVar96 = iVar46 < __ptr[0x11b5];
                                      iVar46 = iVar46 + 1;
                                    } while (bVar96);
                                  }
                                }
                              }
LAB_00564b0c:
                              iVar46 = __ptr[0x11c0];
                              iVar82 = iVar46 + -1;
                              __ptr[0x11c0] = iVar82;
                              if (iVar82 == 0 || iVar46 < 1) {
                                if (__ptr[0x11b0] < 0x18) {
                                  FUN_0056cb90(__ptr);
                                }
                                bVar50 = *(byte *)(__ptr + 0x11b1);
                                if ((bVar50 & 0xf8) != 0xd0) goto LAB_00565372;
                                iVar46 = __ptr[0x11bf];
                                __ptr[0x11b2] = 0;
                                __ptr[0x11af] = 0;
                                __ptr[0x11b0] = 0;
                                __ptr[0x1191] = 0;
                                __ptr[0x117f] = 0;
                                *(undefined1 *)(__ptr + 0x11b1) = 0xff;
                                __ptr[0x116d] = 0;
                                __ptr[0x11b8] = 0;
                                if (iVar46 == 0) {
                                  iVar46 = 0x7fffffff;
                                }
                                __ptr[0x11c0] = iVar46;
                              }
                              iVar42 = iVar42 + 1;
                            } while (iVar42 != iVar88);
                          }
                          local_50c = local_50c + 1;
                        } while (local_50c != iVar93);
                      }
                    }
                    else {
                      iVar88 = __ptr[0x1164];
                      if (0 < iVar88) {
                        local_4f0 = 0;
                        iVar49 = __ptr[0x1163];
                        do {
                          if (0 < iVar49) {
                            local_4d8 = 0;
                            iVar88 = iVar34;
                            do {
                              iVar34 = __ptr[0x11ba];
                              if (0 < iVar34) {
                                iVar88 = 0;
                                do {
                                  iVar93 = __ptr[iVar88 + 0x11bb];
                                  iVar49 = __ptr[iVar93 * 0x12 + 0x1169];
                                  if ((0 < iVar49) &&
                                     (iVar42 = __ptr[iVar93 * 0x12 + 0x1168], 0 < iVar42)) {
                                    iVar34 = 0;
                                    do {
                                      if (0 < iVar42) {
                                        iVar46 = 0;
                                        do {
                                          iVar49 = FUN_0056cc48(__ptr,__ptr[iVar93 * 0x12 + 0x1176]
                                                                      + (local_4d8 * iVar42 +
                                                                         __ptr[iVar93 * 0x12 +
                                                                               0x1177] *
                                                                         (local_4f0 * iVar49 +
                                                                         iVar34) + iVar46) * 0x80,
                                                                __ptr + __ptr[iVar93 * 0x12 + 0x116b
                                                                             ] * 0x1a4 + 1,iVar93);
                                          if (iVar49 == 0) goto LAB_005671ee;
                                          iVar49 = __ptr[iVar93 * 0x12 + 0x1169];
                                          iVar46 = iVar46 + 1;
                                          iVar42 = __ptr[iVar93 * 0x12 + 0x1168];
                                        } while (iVar46 < iVar42);
                                      }
                                      iVar34 = iVar34 + 1;
                                    } while (iVar34 < iVar49);
                                    iVar34 = __ptr[0x11ba];
                                  }
                                  iVar88 = iVar88 + 1;
                                } while (iVar88 < iVar34);
                                iVar88 = __ptr[0x11c0];
                              }
                              iVar34 = iVar88 + -1;
                              __ptr[0x11c0] = iVar34;
                              if (iVar34 == 0 || iVar88 < 1) {
                                if (__ptr[0x11b0] < 0x18) {
                                  FUN_0056cb90(__ptr);
                                }
                                bVar50 = *(byte *)(__ptr + 0x11b1);
                                if ((bVar50 & 0xf8) != 0xd0) goto LAB_00565372;
                                iVar34 = __ptr[0x11bf];
                                __ptr[0x11b2] = 0;
                                __ptr[0x11af] = 0;
                                __ptr[0x11b0] = 0;
                                __ptr[0x1191] = 0;
                                __ptr[0x117f] = 0;
                                *(undefined1 *)(__ptr + 0x11b1) = 0xff;
                                __ptr[0x116d] = 0;
                                __ptr[0x11b8] = 0;
                                if (iVar34 == 0) {
                                  iVar34 = 0x7fffffff;
                                }
                                __ptr[0x11c0] = iVar34;
                              }
                              iVar49 = __ptr[0x1163];
                              local_4d8 = local_4d8 + 1;
                              iVar88 = iVar34;
                            } while (local_4d8 < iVar49);
                            iVar88 = __ptr[0x1164];
                          }
                          local_4f0 = local_4f0 + 1;
                        } while ((int)local_4f0 < iVar88);
                      }
                    }
                    goto LAB_0056536a;
                  }
                  if (iVar34 < 0x40) {
                    iVar49 = __ptr[0x11b5];
                    bVar97 = SBORROW4(iVar49,0x3f);
                    iVar88 = iVar49 + -0x3f;
                    bVar96 = iVar49 == 0x3f;
                    if (iVar49 < 0x40) {
                      bVar97 = SBORROW4(iVar34,iVar49);
                      iVar88 = iVar34 - iVar49;
                      bVar96 = iVar34 == iVar49;
                    }
                    if (bVar96 || iVar88 < 0 != bVar97) {
                      bVar96 = 0xde < uVar81;
                      if (uVar81 < 0xe0) {
                        bVar96 = 0xd < uVar36;
                      }
                      if (!bVar96) goto LAB_00564962;
                    }
                  }
LAB_00565abc:
                  DAT_006ed548 = "bad SOS";
                }
                else {
                  DAT_006ed548 = "bad SOS len";
                }
              }
              else {
                if (*(int *)(iVar34 + 0x20) != 0) {
                  iVar88 = (**(code **)(iVar34 + 0x10))
                                     (*(undefined4 *)(iVar34 + 0x1c),iVar34 + 0x28,
                                      *(undefined4 *)(iVar34 + 0x24));
                  if (iVar88 == 0) {
                    uVar54 = 0;
                    pbVar40 = (byte *)(iVar34 + 0x29);
                    *(undefined1 *)(iVar34 + 0x28) = 0;
                    *(undefined4 *)(iVar34 + 0x20) = 0;
                  }
                  else {
                    uVar54 = (uint)*(byte *)(iVar34 + 0x28);
                    pbVar40 = (byte *)(iVar34 + 0x28) + iVar88;
                  }
                  *(int *)(iVar34 + 0xa8) = iVar34 + 0x29;
                  *(byte **)(iVar34 + 0xac) = pbVar40;
                  goto LAB_0056469c;
                }
                __ptr[0x11ba] = 0;
LAB_005671e4:
                DAT_006ed548 = "bad SOS component count";
              }
            }
            else {
              if (bVar50 == 0xd9) {
                if ((__ptr[0x11b3] != 0) && (iVar34 = *__ptr, 0 < *(int *)(iVar34 + 8))) {
                  iVar88 = 0;
                  do {
                    iVar49 = __ptr[iVar88 * 0x12 + 0x116f];
                    if ((0 < iVar49) && (iVar93 = __ptr[iVar88 * 0x12 + 0x116e], 0 < iVar93)) {
                      iVar34 = 0;
                      local_510 = 0;
                      do {
                        iVar46 = 0;
                        iVar42 = 0;
                        do {
                          iVar82 = __ptr[iVar88 * 0x12 + 0x116a];
                          pauVar35 = (undefined1 (*) [16])
                                     (__ptr[iVar88 * 0x12 + 0x1176] +
                                     (__ptr[iVar88 * 0x12 + 0x1177] * iVar34 + iVar42) * 0x80);
                          if ((pauVar35 < (undefined1 (*) [16])(__ptr + iVar82 * 0x10 + 0xd31)) &&
                             ((undefined1 (*) [16])(__ptr + iVar82 * 0x10 + 0xd21) < pauVar35 + 8))
                          {
                            iVar56 = local_510 * __ptr[iVar88 * 0x12 + 0x1177] +
                                     __ptr[iVar88 * 0x12 + 0x1176] + iVar46 * 2;
                            iVar72 = 0;
                            do {
                              *(ushort *)(iVar56 + iVar72 * 2) =
                                   *(short *)(iVar56 + iVar72 * 2) *
                                   (ushort)*(byte *)((int)*(undefined1 (*) [16])
                                                           (__ptr + iVar82 * 0x10 + 0xd21) + iVar72)
                              ;
                              iVar72 = iVar72 + 1;
                            } while (iVar72 != 0x40);
                          }
                          else {
                            uVar31 = *(undefined8 *)(__ptr + iVar82 * 0x10 + 0xd25);
                            uVar126 = *(undefined8 *)(__ptr + iVar82 * 0x10 + 0xd2b);
                            uVar29 = *(undefined8 *)(__ptr + iVar82 * 0x10 + 0xd29);
                            uVar30 = *(undefined8 *)(__ptr + iVar82 * 0x10 + 0xd27);
                            iVar56 = __ptr[iVar82 * 0x10 + 0xd23];
                            auVar111 = VectorCopyLong(*(undefined8 *)(__ptr + iVar82 * 0x10 + 0xd21)
                                                      ,1,1);
                            iVar72 = __ptr[iVar82 * 0x10 + 0xd24];
                            auVar111 = VectorMultiply(*pauVar35,auVar111,2);
                            *(longlong *)*pauVar35 = auVar111._0_8_;
                            *(longlong *)((int)*pauVar35 + 8) = auVar111._8_8_;
                            auVar123 = VectorCopyLong(uVar31,1,1);
                            auVar112 = pauVar35[6];
                            auVar111 = VectorCopyLong(uVar30,1,1);
                            auVar114 = VectorCopyLong(CONCAT44(iVar72,iVar56),1,1);
                            auVar115 = VectorCopyLong(*(undefined8 *)(__ptr + iVar82 * 0x10 + 0xd2d)
                                                      ,1,1);
                            auVar124 = VectorMultiply(pauVar35[2],auVar123,2);
                            auVar125 = VectorCopyLong(uVar29,1,1);
                            auVar123 = VectorCopyLong(uVar126,1,1);
                            auVar121 = VectorMultiply(pauVar35[1],auVar114,2);
                            auVar113 = VectorMultiply(pauVar35[3],auVar111,2);
                            auVar114 = pauVar35[5];
                            auVar111._12_4_ =
                                 (int)((ulonglong)*(undefined8 *)((int)pauVar35[4] + 8) >> 0x20);
                            auVar111._0_12_ = *(undefined1 (*) [12])pauVar35[4];
                            auVar125 = VectorMultiply(auVar111,auVar125,2);
                            *(longlong *)pauVar35[2] = auVar124._0_8_;
                            *(longlong *)((int)pauVar35[2] + 8) = auVar124._8_8_;
                            auVar114 = VectorMultiply(auVar114,auVar123,2);
                            *(longlong *)pauVar35[1] = auVar121._0_8_;
                            *(longlong *)((int)pauVar35[1] + 8) = auVar121._8_8_;
                            auVar111 = VectorMultiply(auVar112,auVar115,2);
                            *(longlong *)pauVar35[3] = auVar113._0_8_;
                            *(longlong *)((int)pauVar35[3] + 8) = auVar113._8_8_;
                            *(longlong *)pauVar35[4] = auVar125._0_8_;
                            *(longlong *)((int)pauVar35[4] + 8) = auVar125._8_8_;
                            *(longlong *)pauVar35[5] = auVar114._0_8_;
                            *(longlong *)((int)pauVar35[5] + 8) = auVar114._8_8_;
                            *(longlong *)pauVar35[6] = auVar111._0_8_;
                            *(longlong *)((int)pauVar35[6] + 8) = auVar111._8_8_;
                            auVar111 = VectorCopyLong(*(undefined8 *)(__ptr + iVar82 * 0x10 + 0xd2f)
                                                      ,1,1);
                            auVar111 = VectorMultiply(pauVar35[7],auVar111,2);
                            *(longlong *)pauVar35[7] = auVar111._0_8_;
                            *(longlong *)((int)pauVar35[7] + 8) = auVar111._8_8_;
                          }
                          (*(code *)__ptr[0x11c1])
                                    (iVar34 * 8 * __ptr[iVar88 * 0x12 + 0x1170] +
                                     __ptr[iVar88 * 0x12 + 0x1172] + iVar42 * 8);
                          iVar42 = iVar42 + 1;
                          iVar46 = iVar46 + 0x40;
                        } while (iVar42 < iVar93 + 7 >> 3);
                        iVar34 = iVar34 + 1;
                        local_510 = local_510 + 0x80;
                      } while (iVar34 < iVar49 + 7 >> 3);
                      iVar34 = *__ptr;
                    }
                    iVar88 = iVar88 + 1;
                  } while (iVar88 < *(int *)(iVar34 + 8));
                }
                puVar91 = (uint *)*__ptr;
                uVar81 = puVar91[2];
                if (param_5 == 0) {
                  param_5 = uVar81;
                }
                uVar36 = uVar81;
                if ((int)param_5 < 3) {
                  uVar36 = 1;
                }
                if (uVar81 != 3) {
                  uVar36 = uVar81;
                }
                if ((int)uVar36 < 1) {
                  uVar81 = *puVar91;
LAB_00567c72:
                  uVar54 = puVar91[1];
                  pauVar35 = malloc(uVar54 * uVar81 * param_5 + 1);
                  if (pauVar35 != (undefined1 (*) [16])0x0) {
                    if (uVar54 != 0) {
                      uVar54 = 0;
                      local_4d8 = 0;
                      while( true ) {
                        if (0 < (int)uVar36) {
                          puVar83 = &local_488;
                          piVar80 = local_458 + 3;
                          piVar85 = __ptr + 0x116f;
                          uVar78 = uVar36;
                          do {
                            iVar49 = piVar80[-3];
                            iVar88 = -0x18;
                            iVar93 = piVar80[-1];
                            iVar34 = iVar49 >> 1;
                            if (iVar93 < iVar34) {
                              iVar88 = -0x14;
                            }
                            iVar42 = -0x14;
                            if (iVar93 < iVar34) {
                              iVar42 = -0x18;
                            }
                            uVar53 = (*(code *)piVar80[-7])
                                               (piVar85[6],*(undefined4 *)((int)piVar80 + iVar42),
                                                *(undefined4 *)((int)piVar80 + iVar88),piVar80[-2]);
                            *puVar83 = uVar53;
                            piVar80[-1] = iVar93 + 1;
                            if (iVar49 <= iVar93 + 1) {
                              iVar88 = *piVar80;
                              iVar34 = *piVar85;
                              piVar80[-6] = piVar80[-5];
                              piVar80[-1] = 0;
                              *piVar80 = iVar88 + 1;
                              if (iVar88 + 1 < iVar34) {
                                piVar80[-5] = piVar80[-5] + piVar85[1];
                              }
                            }
                            puVar83 = puVar83 + 1;
                            piVar85 = piVar85 + 0x12;
                            uVar78 = uVar78 - 1;
                            piVar80 = piVar80 + 8;
                          } while (uVar78 != 0);
                        }
                        puVar91 = (uint *)*__ptr;
                        if ((int)param_5 < 3) {
                          if (param_5 == 1) {
                            if (*puVar91 != 0) {
                              uVar78 = 0;
                              do {
                                (*pauVar35)[uVar78 + uVar81 * local_4d8] =
                                     *(undefined1 *)(local_488 + uVar78);
                                uVar78 = uVar78 + 1;
                              } while (uVar78 < *puVar91);
                            }
                          }
                          else if (*puVar91 != 0) {
                            uVar78 = 0;
                            do {
                              (*pauVar35)[uVar78 * 2 + uVar81 * local_4d8] =
                                   *(undefined1 *)(local_488 + uVar78);
                              iVar34 = uVar78 * 2;
                              uVar78 = uVar78 + 1;
                              (*pauVar35)[iVar34 + uVar81 * local_4d8 + 1] = 0xff;
                            } while (uVar78 < *puVar91);
                          }
                        }
                        else if (puVar91[2] == 3) {
                          if (__ptr[0x11b9] == 3) {
                            if (*puVar91 != 0) {
                              uVar78 = 0;
                              puVar37 = *pauVar35 + uVar81 * local_4d8 + 1;
                              do {
                                puVar37[-1] = *(undefined1 *)(local_488 + uVar78);
                                *puVar37 = *(undefined1 *)(local_484 + uVar78);
                                uVar71 = *(undefined1 *)(local_480 + uVar78);
                                uVar78 = uVar78 + 1;
                                puVar37[2] = 0xff;
                                puVar37[1] = uVar71;
                                puVar37 = puVar37 + param_5;
                              } while (uVar78 < *puVar91);
                            }
                          }
                          else {
                            (*(code *)__ptr[0x11c2])
                                      (*pauVar35 + param_5 * uVar81 * uVar54,local_488,local_484,
                                       local_480);
                            puVar91 = (uint *)*__ptr;
                          }
                        }
                        else if (*puVar91 != 0) {
                          puVar37 = *pauVar35 + uVar81 * local_4d8 + 1;
                          uVar81 = 0;
                          do {
                            uVar71 = *(undefined1 *)(local_488 + uVar81);
                            uVar81 = uVar81 + 1;
                            puVar37[2] = 0xff;
                            *puVar37 = uVar71;
                            puVar37[1] = uVar71;
                            puVar37[-1] = uVar71;
                            puVar37 = puVar37 + param_5;
                          } while (uVar81 < *puVar91);
                        }
                        uVar54 = uVar54 + 1;
                        if (puVar91[1] <= uVar54) break;
                        uVar81 = *puVar91;
                        local_4d8 = local_4d8 + param_5;
                      }
                    }
                    if (0 < (int)puVar91[2]) {
                      piVar80 = __ptr + 0x1176;
                      iVar34 = 0;
                      do {
                        if ((void *)piVar80[-3] != (void *)0x0) {
                          free((void *)piVar80[-3]);
                          piVar80[-4] = 0;
                          piVar80[-3] = 0;
                        }
                        if ((void *)piVar80[-2] != (void *)0x0) {
                          free((void *)piVar80[-2]);
                          *piVar80 = 0;
                          piVar80[-2] = 0;
                        }
                        if ((void *)piVar80[-1] != (void *)0x0) {
                          free((void *)piVar80[-1]);
                          piVar80[-1] = 0;
                        }
                        puVar91 = (uint *)*__ptr;
                        piVar80 = piVar80 + 0x12;
                        iVar34 = iVar34 + 1;
                      } while (iVar34 < (int)puVar91[2]);
                    }
                    *param_2 = *puVar91;
                    *param_3 = puVar91[1];
                    if (param_4 != (uint *)0x0) {
                      *param_4 = puVar91[2];
                    }
                    goto LAB_00563d30;
                  }
                  if (0 < (int)puVar91[2]) {
                    piVar80 = __ptr + 0x1176;
                    iVar34 = 0;
                    do {
                      if ((void *)piVar80[-3] != (void *)0x0) {
                        free((void *)piVar80[-3]);
                        piVar80[-4] = 0;
                        piVar80[-3] = 0;
                      }
                      if ((void *)piVar80[-2] != (void *)0x0) {
                        free((void *)piVar80[-2]);
                        *piVar80 = 0;
                        piVar80[-2] = 0;
                      }
                      if ((void *)piVar80[-1] != (void *)0x0) {
                        free((void *)piVar80[-1]);
                        piVar80[-1] = 0;
                      }
                      piVar80 = piVar80 + 0x12;
                      iVar34 = iVar34 + 1;
                    } while (iVar34 < *(int *)(*__ptr + 8));
                  }
                }
                else {
                  uVar81 = *puVar91;
                  piVar80 = __ptr + 0x1168;
                  puVar83 = &local_468;
                  uVar54 = uVar36;
                  while( true ) {
                    pvVar41 = malloc(uVar81 + 3);
                    piVar80[0xd] = (int)pvVar41;
                    if (pvVar41 == (void *)0x0) break;
                    iVar88 = *piVar80;
                    iVar42 = piVar80[1];
                    iVar34 = __ptr[0x1161];
                    iVar93 = __ptr[0x1162];
                    iVar49 = piVar80[10];
                    uVar81 = *puVar91;
                    puVar83[7] = 0;
                    puVar83[1] = iVar49;
                    puVar83[2] = iVar49;
                    iVar34 = FUN_00579970(iVar34,iVar88);
                    puVar83[3] = iVar34;
                    iVar88 = FUN_00579970(iVar93,iVar42);
                    puVar83[4] = iVar88;
                    puVar83[6] = iVar88 >> 1;
                    uVar53 = FUN_00579998(iVar34 + uVar81 + -1,iVar34);
                    puVar83[5] = uVar53;
                    if (iVar34 == 2) {
                      if (iVar88 == 1) {
                        puVar37 = (undefined1 *)0x56c731;
                      }
                      else {
                        if (iVar88 != 2) goto LAB_00565880;
                        puVar37 = (undefined1 *)__ptr[0x11c3];
                      }
                    }
                    else if (iVar34 == 1) {
                      puVar37 = (undefined1 *)0x56c66d;
                      if (iVar88 != 2) {
                        puVar37 = &LAB_0056c84e_1;
                      }
                      if (iVar88 == 1) {
                        puVar37 = (undefined1 *)0x56c669;
                      }
                    }
                    else {
LAB_00565880:
                      puVar37 = &LAB_0056c84e_1;
                    }
                    *puVar83 = puVar37;
                    piVar80 = piVar80 + 0x12;
                    uVar54 = uVar54 - 1;
                    puVar83 = puVar83 + 8;
                    if (uVar54 == 0) goto LAB_00567c72;
                  }
                  if ((int)puVar91[2] < 1) {
                    pauVar35 = (undefined1 (*) [16])0x0;
                    DAT_006ed548 = "outofmem";
                    goto LAB_00563d30;
                  }
                  iVar34 = 0;
                  piVar80 = __ptr + 0x1176;
                  do {
                    if ((void *)piVar80[-3] != (void *)0x0) {
                      free((void *)piVar80[-3]);
                      piVar80[-4] = 0;
                      piVar80[-3] = 0;
                    }
                    if ((void *)piVar80[-2] != (void *)0x0) {
                      free((void *)piVar80[-2]);
                      *piVar80 = 0;
                      piVar80[-2] = 0;
                    }
                    if ((void *)piVar80[-1] != (void *)0x0) {
                      free((void *)piVar80[-1]);
                      piVar80[-1] = 0;
                    }
                    piVar80 = piVar80 + 0x12;
                    iVar34 = iVar34 + 1;
                  } while (iVar34 < *(int *)(*__ptr + 8));
                }
                DAT_006ed548 = "outofmem";
                goto LAB_00563d2e;
              }
              iVar34 = FUN_0056bb24(__ptr);
              if (iVar34 != 0) {
LAB_00564580:
                bVar50 = *(byte *)(__ptr + 0x11b1);
                if (bVar50 != 0xff) goto LAB_00565378;
                goto LAB_00564590;
              }
            }
          }
LAB_005671ee:
          pauVar35 = (undefined1 (*) [16])0x0;
          if (*(int *)(*__ptr + 8) < 1) goto LAB_00563d30;
          piVar80 = __ptr + 0x1176;
          iVar34 = 0;
          do {
            if ((void *)piVar80[-3] != (void *)0x0) {
              free((void *)piVar80[-3]);
              piVar80[-4] = 0;
              piVar80[-3] = 0;
            }
            if ((void *)piVar80[-2] != (void *)0x0) {
              free((void *)piVar80[-2]);
              *piVar80 = 0;
              piVar80[-2] = 0;
            }
            if ((void *)piVar80[-1] != (void *)0x0) {
              free((void *)piVar80[-1]);
              piVar80[-1] = 0;
            }
            piVar80 = piVar80 + 0x12;
            iVar34 = iVar34 + 1;
          } while (iVar34 < *(int *)(*__ptr + 8));
        }
        else {
          DAT_006ed548 = "bad req_comp";
        }
LAB_00563d2e:
        pauVar35 = (undefined1 (*) [16])0x0;
LAB_00563d30:
        free(__ptr);
        return pauVar35;
      }
    }
  }
  else if (*(int *)param_1[2] != 0) {
    iVar34 = (**(code **)param_1[1])
                       (*(undefined4 *)(param_1[1] + 0xc),param_1[2] + 8,
                        *(undefined4 *)(param_1[2] + 4));
    if (iVar34 == 0) {
      cVar62 = '\0';
      pcVar33 = param_1[2] + 9;
      param_1[2][8] = 0;
      *(undefined4 *)param_1[2] = 0;
    }
    else {
      cVar62 = param_1[2][8];
      pcVar33 = param_1[2] + 8 + iVar34;
    }
    pcVar52 = param_1[2] + 9;
    *(char **)(param_1[10] + 8) = pcVar52;
    *(char **)(param_1[10] + 0xc) = pcVar33;
    goto joined_r0x00563c88;
  }
LAB_00563d3a:
  uVar53 = *(undefined4 *)(param_1[0xb] + 4);
  *(undefined4 *)(param_1[10] + 8) = *(undefined4 *)param_1[0xb];
  *(undefined4 *)(param_1[10] + 0xc) = uVar53;
  DAT_006ed548 = "no SOI";
  iVar34 = FUN_0056ce08(param_1);
  pcVar64 = *(char **)param_1[0xb];
  pcVar33 = *(char **)(param_1[0xb] + 4);
  *(char **)(param_1[10] + 8) = pcVar64;
  *(char **)(param_1[10] + 0xc) = pcVar33;
  if (iVar34 != 0) {
    if (4 < param_5) {
      DAT_006ed548 = "bad req_comp";
      return (undefined1 (*) [16])0x0;
    }
    local_468 = param_1;
    uVar126 = FUN_0056d03c(&local_468,0,param_5);
    uVar81 = (uint)((ulonglong)uVar126 >> 0x20);
    if ((int)uVar126 == 0) {
      pauVar35 = (undefined1 (*) [16])0x0;
      goto LAB_00563f28;
    }
    pauVar35 = local_45c;
    if (local_458[0] == 0x10) {
      uVar81 = *(int *)(*local_468 + 4) * *(int *)*local_468 * *(int *)(*local_468 + 0xc);
      pauVar35 = malloc(uVar81);
      if (0 < (int)uVar81) {
        if (uVar81 < 8) {
LAB_00563eca:
          uVar36 = 0;
        }
        else {
          pauVar43 = (undefined1 (*) [16])(*local_45c + uVar81 * 2);
          bVar96 = pauVar35 < pauVar43;
          if (bVar96) {
            pauVar43 = (undefined1 (*) [16])(*pauVar35 + uVar81);
          }
          if (bVar96 && local_45c < pauVar43) goto LAB_00563eca;
          uVar36 = uVar81 & 0xfffffff8;
          uVar54 = uVar36;
          pauVar43 = pauVar35;
          pauVar95 = local_45c;
          do {
            auVar111 = *pauVar95;
            pauVar95 = pauVar95 + 1;
            uVar54 = uVar54 - 8;
            uVar126 = VectorShiftNarrowRight(auVar111,8);
            *(undefined8 *)*pauVar43 = uVar126;
            pauVar43 = (undefined1 (*) [16])(*pauVar43 + 8);
          } while (uVar54 != 0);
          if (uVar81 - uVar36 == 0) goto LAB_00563ee0;
        }
        puVar55 = *local_45c + uVar36 * 2;
        iVar34 = uVar81 - uVar36;
        puVar37 = *pauVar35 + uVar36;
        do {
          puVar44 = puVar55 + 1;
          puVar55 = puVar55 + 2;
          *puVar37 = *puVar44;
          iVar34 = iVar34 + -1;
          puVar37 = puVar37 + 1;
        } while (iVar34 != 0);
      }
LAB_00563ee0:
      free(local_45c);
      uVar81 = extraout_r1;
    }
    pauVar43 = local_468;
    if (param_5 != 0) {
      uVar81 = *(uint *)(*local_468 + 0xc);
    }
    if (param_5 != 0 && uVar81 != param_5) {
      pauVar35 = (undefined1 (*) [16])
                 FUN_0056e128(pauVar35,uVar81,param_5,*(undefined4 *)*local_468);
      *(uint *)(*pauVar43 + 0xc) = param_5;
      if (pauVar35 == (undefined1 (*) [16])0x0) {
        return (undefined1 (*) [16])0x0;
      }
    }
    *param_2 = *(uint *)*pauVar43;
    *param_3 = *(uint *)(*pauVar43 + 4);
    if (param_4 != (uint *)0x0) {
      *param_4 = *(uint *)(*pauVar43 + 8);
    }
    local_45c = (undefined1 (*) [16])0x0;
LAB_00563f28:
    free(local_45c);
    free(local_464[1]);
    free(local_464[0]);
    return pauVar35;
  }
  if (pcVar64 < pcVar33) {
    pcVar52 = pcVar64 + 1;
    *puVar91 = (uint)pcVar52;
    if (*pcVar64 != 'B') goto LAB_00563f74;
LAB_00563e92:
    if (pcVar33 <= pcVar52) {
      if (*(int *)param_1[2] != 0) {
        iVar34 = (**(code **)param_1[1])
                           (*(undefined4 *)(param_1[1] + 0xc),param_1[2] + 8,
                            *(undefined4 *)(param_1[2] + 4));
        if (iVar34 == 0) {
          cVar62 = '\0';
          pcVar33 = param_1[2] + 9;
          param_1[2][8] = 0;
          *(undefined4 *)param_1[2] = 0;
        }
        else {
          cVar62 = param_1[2][8];
          pcVar33 = param_1[2] + 8 + iVar34;
        }
        *(undefined1 **)(param_1[10] + 8) = param_1[2] + 9;
        *(char **)(param_1[10] + 0xc) = pcVar33;
        if (cVar62 == 'M') goto LAB_00563f62;
      }
      goto LAB_00563f74;
    }
    *puVar91 = (uint)(pcVar52 + 1);
    if (*pcVar52 != 'M') goto LAB_00563f74;
LAB_00563f62:
    FUN_0056ff00(param_1);
    puVar55 = *(undefined1 **)(param_1[10] + 8);
    puVar37 = *(undefined1 **)(param_1[10] + 0xc);
    if (puVar55 < puVar37) {
      puVar55 = puVar55 + 1;
LAB_005640ea:
      *puVar91 = (uint)puVar55;
    }
    else if (*(int *)param_1[2] != 0) {
      iVar34 = (**(code **)param_1[1])
                         (*(undefined4 *)(param_1[1] + 0xc),param_1[2] + 8,
                          *(undefined4 *)(param_1[2] + 4));
      if (iVar34 == 0) {
        param_1[2][8] = 0;
        *(undefined4 *)param_1[2] = 0;
        puVar37 = param_1[2] + 9;
      }
      else {
        puVar37 = param_1[2] + iVar34 + 8;
      }
      puVar55 = param_1[2] + 9;
      *(undefined1 **)(param_1[10] + 0xc) = puVar37;
      goto LAB_005640ea;
    }
    if (puVar55 < puVar37) {
      puVar55 = puVar55 + 1;
LAB_0056412e:
      *puVar91 = (uint)puVar55;
    }
    else if (*(int *)param_1[2] != 0) {
      iVar34 = (**(code **)param_1[1])
                         (*(undefined4 *)(param_1[1] + 0xc),param_1[2] + 8,
                          *(undefined4 *)(param_1[2] + 4));
      if (iVar34 == 0) {
        param_1[2][8] = 0;
        *(undefined4 *)param_1[2] = 0;
        puVar37 = param_1[2] + 9;
      }
      else {
        puVar37 = param_1[2] + iVar34 + 8;
      }
      puVar55 = param_1[2] + 9;
      *(undefined1 **)(param_1[10] + 0xc) = puVar37;
      goto LAB_0056412e;
    }
    if (puVar55 < puVar37) {
      puVar55 = puVar55 + 1;
LAB_00564170:
      *puVar91 = (uint)puVar55;
    }
    else if (*(int *)param_1[2] != 0) {
      iVar34 = (**(code **)param_1[1])
                         (*(undefined4 *)(param_1[1] + 0xc),param_1[2] + 8,
                          *(undefined4 *)(param_1[2] + 4));
      if (iVar34 == 0) {
        param_1[2][8] = 0;
        *(undefined4 *)param_1[2] = 0;
        puVar37 = param_1[2] + 9;
      }
      else {
        puVar37 = param_1[2] + iVar34 + 8;
      }
      puVar55 = param_1[2] + 9;
      *(undefined1 **)(param_1[10] + 0xc) = puVar37;
      goto LAB_00564170;
    }
    if (puVar55 < puVar37) {
      puVar55 = puVar55 + 1;
LAB_005641b2:
      *puVar91 = (uint)puVar55;
    }
    else if (*(int *)param_1[2] != 0) {
      iVar34 = (**(code **)param_1[1])
                         (*(undefined4 *)(param_1[1] + 0xc),param_1[2] + 8,
                          *(undefined4 *)(param_1[2] + 4));
      if (iVar34 == 0) {
        param_1[2][8] = 0;
        *(undefined4 *)param_1[2] = 0;
        puVar37 = param_1[2] + 9;
      }
      else {
        puVar37 = param_1[2] + iVar34 + 8;
      }
      *(undefined1 **)(param_1[10] + 0xc) = puVar37;
      puVar55 = param_1[2] + 9;
      goto LAB_005641b2;
    }
    FUN_0056ff00(param_1);
    iVar34 = FUN_0056ff00(param_1);
    if (0x37 < iVar34) {
      if (iVar34 != 0x38 && iVar34 != 0x6c) goto LAB_0056423e;
LAB_005641cc:
      uVar53 = *(undefined4 *)(param_1[0xb] + 4);
      *(undefined4 *)(param_1[10] + 8) = *(undefined4 *)param_1[0xb];
      *(undefined4 *)(param_1[10] + 0xc) = uVar53;
LAB_005641d4:
      local_46c = 0xff;
      iVar34 = FUN_00570040(param_1,&local_488);
      uVar81 = local_46c;
      if (iVar34 == 0) {
        return (undefined1 (*) [16])0x0;
      }
      iVar88 = *(int *)(*param_1 + 4);
      iVar34 = iVar88;
      if (iVar88 < 0) {
        iVar34 = -iVar88;
      }
      *(int *)(*param_1 + 4) = iVar34;
      if (local_480 == 0xc) {
        if (local_488 < 0x18) {
          iVar49 = (local_484 + -0x26) / 3;
        }
        else {
LAB_00564260:
          iVar49 = 0;
        }
      }
      else {
        if (0xf < local_488) goto LAB_00564260;
        iVar49 = (local_484 - local_480) + -0xe >> 2;
      }
      uVar36 = 4;
      if (local_470 == 0) {
        uVar36 = 3;
      }
      uVar54 = uVar36;
      if (2 < (int)param_5) {
        uVar54 = param_5;
      }
      iVar93 = *(int *)*param_1;
      *(uint *)(*param_1 + 8) = uVar36;
      local_4d4 = malloc(iVar93 * uVar54 * iVar34);
      if (local_4d4 == (undefined1 (*) [16])0x0) {
        DAT_006ed548 = "outofmem";
        return (undefined1 (*) [16])0x0;
      }
      if (local_488 < 0x10) {
        if ((iVar49 == 0) || (0x100 < iVar49)) {
          free(local_4d4);
          DAT_006ed548 = "invalid";
          return (undefined1 (*) [16])0x0;
        }
        if (0 < iVar49) {
          puVar55 = *(undefined1 **)(param_1[10] + 8);
          puVar37 = *(undefined1 **)(param_1[10] + 0xc);
          puVar87 = (undefined1 *)((int)&local_468 + 1);
          puVar65 = param_1[2] + 8;
          puVar92 = param_1[2] + 9;
          puVar44 = puVar55;
          iVar34 = iVar49;
          do {
            if (puVar44 < puVar37) {
              puVar55 = puVar44 + 1;
              *puVar91 = (uint)puVar55;
              uVar71 = *puVar44;
              puVar44 = puVar55;
            }
            else if (*(int *)param_1[2] == 0) {
              uVar71 = 0;
            }
            else {
              iVar93 = (**(code **)param_1[1])
                                 (*(undefined4 *)(param_1[1] + 0xc),puVar65,
                                  *(undefined4 *)(param_1[2] + 4));
              if (iVar93 == 0) {
                uVar71 = 0;
                param_1[2][8] = 0;
                *(undefined4 *)param_1[2] = 0;
                puVar37 = puVar92;
              }
              else {
                uVar71 = param_1[2][8];
                puVar37 = param_1[2] + 8 + iVar93;
              }
              *puVar38 = (uint)puVar37;
              *puVar91 = (uint)puVar92;
              puVar55 = puVar92;
              puVar44 = puVar92;
            }
            puVar87[1] = uVar71;
            if (puVar44 < puVar37) {
              puVar55 = puVar44 + 1;
              *puVar91 = (uint)puVar55;
              uVar71 = *puVar44;
              puVar44 = puVar55;
            }
            else if (*(int *)param_1[2] == 0) {
              uVar71 = 0;
            }
            else {
              iVar93 = (**(code **)param_1[1])
                                 (*(undefined4 *)(param_1[1] + 0xc),puVar65,
                                  *(undefined4 *)(param_1[2] + 4));
              if (iVar93 == 0) {
                uVar71 = 0;
                param_1[2][8] = 0;
                *(undefined4 *)param_1[2] = 0;
                puVar37 = puVar92;
              }
              else {
                uVar71 = param_1[2][8];
                puVar37 = param_1[2] + 8 + iVar93;
              }
              *puVar38 = (uint)puVar37;
              *puVar91 = (uint)puVar92;
              puVar55 = puVar92;
              puVar44 = puVar92;
            }
            *puVar87 = uVar71;
            if (puVar44 < puVar37) {
              puVar55 = puVar44 + 1;
              *puVar91 = (uint)puVar55;
              uVar71 = *puVar44;
              puVar44 = puVar55;
            }
            else if (*(int *)param_1[2] == 0) {
              uVar71 = 0;
            }
            else {
              iVar93 = (**(code **)param_1[1])
                                 (*(undefined4 *)(param_1[1] + 0xc),puVar65,
                                  *(undefined4 *)(param_1[2] + 4));
              if (iVar93 == 0) {
                uVar71 = 0;
                param_1[2][8] = 0;
                *(undefined4 *)param_1[2] = 0;
                puVar37 = puVar92;
              }
              else {
                uVar71 = param_1[2][8];
                puVar37 = param_1[2] + 8 + iVar93;
              }
              *puVar38 = (uint)puVar37;
              *puVar91 = (uint)puVar92;
              puVar55 = puVar92;
              puVar44 = puVar92;
            }
            puVar87[-1] = uVar71;
            if (local_480 != 0xc) {
              if (puVar55 < puVar37) {
                puVar55 = puVar55 + 1;
                *puVar91 = (uint)puVar55;
                puVar44 = puVar55;
              }
              else {
                puVar44 = puVar55;
                if (*(int *)param_1[2] != 0) {
                  iVar93 = (**(code **)param_1[1])
                                     (*(undefined4 *)(param_1[1] + 0xc),puVar65,
                                      *(undefined4 *)(param_1[2] + 4));
                  if (iVar93 == 0) {
                    param_1[2][8] = 0;
                    *(undefined4 *)param_1[2] = 0;
                    puVar37 = puVar92;
                  }
                  else {
                    puVar37 = param_1[2] + iVar93 + 8;
                  }
                  *puVar38 = (uint)puVar37;
                  *puVar91 = (uint)puVar92;
                  puVar55 = puVar92;
                  puVar44 = puVar92;
                }
              }
            }
            iVar34 = iVar34 + -1;
            puVar87[2] = 0xff;
            puVar87 = puVar87 + 4;
          } while (iVar34 != 0);
        }
        iVar34 = -4;
        if (local_480 == 0xc) {
          iVar34 = -3;
        }
        iVar34 = (iVar49 * iVar34 - local_480) + local_484 + -0xe;
        if (iVar34 < 0) {
          uVar36 = *puVar38;
LAB_00565acc:
          *puVar91 = uVar36;
        }
        else {
          if (*(int *)param_1[1] == 0) {
            uVar36 = *puVar91;
LAB_00565aca:
            uVar36 = uVar36 + iVar34;
            goto LAB_00565acc;
          }
          uVar36 = *puVar91;
          iVar49 = *puVar38 - uVar36;
          if (iVar34 <= iVar49) goto LAB_00565aca;
          pcVar73 = *(code **)(param_1[1] + 4);
          uVar53 = *(undefined4 *)(param_1[1] + 0xc);
          *(uint *)(param_1[10] + 8) = *puVar38;
          (*pcVar73)(uVar53,iVar34 - iVar49);
        }
        if (local_488 == 8) {
          uVar78 = *(uint *)*param_1;
          uVar36 = uVar78;
        }
        else {
          if (local_488 != 4) {
            free(local_4d4);
            DAT_006ed548 = "bad bpp";
            return (undefined1 (*) [16])0x0;
          }
          uVar78 = *(uint *)*param_1 + 1 >> 1;
          uVar36 = *(uint *)*param_1;
        }
        uVar68 = *(uint *)(*param_1 + 4);
        if (0 < (int)uVar68) {
          uVar78 = -uVar78 & 3;
          pbVar40 = param_1[2] + 9;
          puVar37 = param_1[2] + 8;
          iVar34 = 0;
          local_508 = 0;
          do {
            if (0 < (int)uVar36) {
              uVar68 = 1;
              pbVar61 = (byte *)*puVar91;
              pbVar57 = (byte *)*puVar38;
              iVar49 = iVar34;
              pbVar48 = pbVar61;
              if (uVar54 == 4) {
                do {
                  if (pbVar61 < pbVar57) {
                    pbVar48 = pbVar61 + 1;
                    *puVar91 = (uint)pbVar48;
                    uVar60 = (uint)*pbVar61;
                    pbVar61 = pbVar48;
                  }
                  else if (*(int *)param_1[2] == 0) {
                    uVar60 = 0;
                  }
                  else {
                    iVar34 = (**(code **)param_1[1])
                                       (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                                        *(undefined4 *)(param_1[2] + 4));
                    if (iVar34 == 0) {
                      uVar60 = 0;
                      param_1[2][8] = 0;
                      *(undefined4 *)param_1[2] = 0;
                      pbVar57 = pbVar40;
                    }
                    else {
                      uVar60 = (uint)(byte)param_1[2][8];
                      pbVar57 = param_1[2] + 8 + iVar34;
                    }
                    uVar36 = *(uint *)*param_1;
                    *(byte **)(param_1[10] + 8) = pbVar40;
                    *(byte **)(param_1[10] + 0xc) = pbVar57;
                    pbVar61 = pbVar40;
                    pbVar48 = pbVar40;
                  }
                  uVar69 = uVar60;
                  if (local_488 == 4) {
                    uVar69 = uVar60 >> 4;
                  }
                  uVar21 = *(undefined2 *)((int)local_464 + uVar69 * 4 + -3);
                  (*local_4d4)[iVar49] = *(undefined1 *)(local_464 + (uVar69 - 1));
                  (*local_4d4)[iVar49 + 3] = 0xff;
                  *(undefined2 *)(*local_4d4 + iVar49 + 1) = uVar21;
                  if (uVar68 == uVar36) {
                    iVar34 = iVar49 + 4;
                    break;
                  }
                  uVar69 = 0;
                  if (local_488 == 4) {
                    uVar69 = uVar60 & 0xf;
                  }
                  if (local_488 == 8) {
                    if (pbVar48 < pbVar57) {
                      pbVar61 = pbVar48 + 1;
                      *puVar91 = (uint)pbVar61;
                      uVar69 = (uint)*pbVar48;
                      pbVar48 = pbVar61;
                    }
                    else if (*(int *)param_1[2] == 0) {
                      uVar69 = 0;
                      pbVar61 = pbVar48;
                    }
                    else {
                      iVar34 = (**(code **)param_1[1])
                                         (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                                          *(undefined4 *)(param_1[2] + 4));
                      if (iVar34 == 0) {
                        uVar69 = 0;
                        param_1[2][8] = 0;
                        *(undefined4 *)param_1[2] = 0;
                        pbVar57 = pbVar40;
                      }
                      else {
                        uVar69 = (uint)(byte)param_1[2][8];
                        pbVar57 = param_1[2] + 8 + iVar34;
                      }
                      uVar36 = *(uint *)*param_1;
                      *(byte **)(param_1[10] + 8) = pbVar40;
                      *(byte **)(param_1[10] + 0xc) = pbVar57;
                      pbVar61 = pbVar40;
                      pbVar48 = pbVar40;
                    }
                  }
                  iVar34 = iVar49 + 8;
                  uVar21 = *(undefined2 *)((int)local_464 + uVar69 * 4 + -3);
                  (*local_4d4)[iVar49 + 4] = *(undefined1 *)(local_464 + (uVar69 - 1));
                  (*local_4d4)[iVar49 + 7] = 0xff;
                  *(undefined2 *)(*local_4d4 + iVar49 + 5) = uVar21;
                  iVar93 = uVar68 + 1;
                  iVar49 = iVar34;
                  uVar68 = uVar68 + 2;
                } while (iVar93 < (int)uVar36);
              }
              else {
                do {
                  if (pbVar61 < pbVar57) {
                    pbVar48 = pbVar61 + 1;
                    *puVar91 = (uint)pbVar48;
                    uVar60 = (uint)*pbVar61;
                    pbVar61 = pbVar48;
                  }
                  else if (*(int *)param_1[2] == 0) {
                    uVar60 = 0;
                  }
                  else {
                    iVar34 = (**(code **)param_1[1])
                                       (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                                        *(undefined4 *)(param_1[2] + 4));
                    if (iVar34 == 0) {
                      uVar60 = 0;
                      param_1[2][8] = 0;
                      *(undefined4 *)param_1[2] = 0;
                      pbVar57 = pbVar40;
                    }
                    else {
                      uVar60 = (uint)(byte)param_1[2][8];
                      pbVar57 = param_1[2] + 8 + iVar34;
                    }
                    uVar36 = *(uint *)*param_1;
                    *(byte **)(param_1[10] + 8) = pbVar40;
                    *(byte **)(param_1[10] + 0xc) = pbVar57;
                    pbVar61 = pbVar40;
                    pbVar48 = pbVar40;
                  }
                  uVar69 = uVar60;
                  if (local_488 == 4) {
                    uVar69 = uVar60 >> 4;
                  }
                  (*local_4d4)[iVar49] = *(undefined1 *)(local_464 + (uVar69 - 1));
                  *(undefined2 *)(*local_4d4 + iVar49 + 1) =
                       *(undefined2 *)((int)local_464 + uVar69 * 4 + -3);
                  if (uVar68 == uVar36) {
                    iVar34 = iVar49 + 3;
                    break;
                  }
                  uVar69 = 0;
                  if (local_488 == 4) {
                    uVar69 = uVar60 & 0xf;
                  }
                  if (local_488 == 8) {
                    if (pbVar48 < pbVar57) {
                      pbVar61 = pbVar48 + 1;
                      *puVar91 = (uint)pbVar61;
                      uVar69 = (uint)*pbVar48;
                      pbVar48 = pbVar61;
                    }
                    else if (*(int *)param_1[2] == 0) {
                      uVar69 = 0;
                      pbVar61 = pbVar48;
                    }
                    else {
                      iVar34 = (**(code **)param_1[1])
                                         (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                                          *(undefined4 *)(param_1[2] + 4));
                      if (iVar34 == 0) {
                        uVar69 = 0;
                        param_1[2][8] = 0;
                        *(undefined4 *)param_1[2] = 0;
                        pbVar57 = pbVar40;
                      }
                      else {
                        uVar69 = (uint)(byte)param_1[2][8];
                        pbVar57 = param_1[2] + 8 + iVar34;
                      }
                      uVar36 = *(uint *)*param_1;
                      *(byte **)(param_1[10] + 8) = pbVar40;
                      *(byte **)(param_1[10] + 0xc) = pbVar57;
                      pbVar61 = pbVar40;
                      pbVar48 = pbVar40;
                    }
                  }
                  iVar93 = uVar68 + 1;
                  iVar34 = iVar49 + 6;
                  uVar71 = *(undefined1 *)(local_464 + (uVar69 - 1));
                  *(undefined2 *)(*local_4d4 + iVar49 + 4) =
                       *(undefined2 *)((int)local_464 + uVar69 * 4 + -3);
                  uVar68 = uVar68 + 2;
                  (*local_4d4)[iVar49 + 3] = uVar71;
                  iVar49 = iVar34;
                } while (iVar93 < (int)uVar36);
              }
            }
            if (*(int *)param_1[1] == 0) {
              uVar36 = *puVar91;
LAB_00565de8:
              *puVar91 = uVar36 + uVar78;
            }
            else {
              uVar36 = *puVar91;
              iVar49 = *puVar38 - uVar36;
              if ((int)uVar78 <= iVar49) goto LAB_00565de8;
              pcVar73 = *(code **)(param_1[1] + 4);
              uVar53 = *(undefined4 *)(param_1[1] + 0xc);
              *(uint *)(param_1[10] + 8) = *puVar38;
              (*pcVar73)(uVar53,uVar78 - iVar49);
            }
            uVar68 = *(uint *)(*param_1 + 4);
            local_508 = local_508 + 1;
            if ((int)uVar68 <= (int)local_508) break;
            uVar36 = *(uint *)*param_1;
          } while( true );
        }
        goto LAB_00567b40;
      }
      iVar34 = (local_484 - local_480) + -0xe;
      if (iVar34 < 0) {
        uVar36 = *puVar38;
LAB_005654ca:
        *puVar91 = uVar36;
      }
      else {
        if (*(int *)param_1[1] == 0) {
          uVar36 = *puVar91;
LAB_005654c8:
          uVar36 = uVar36 + iVar34;
          goto LAB_005654ca;
        }
        uVar36 = *puVar91;
        iVar49 = *puVar38 - uVar36;
        if (iVar34 <= iVar49) goto LAB_005654c8;
        pcVar73 = *(code **)(param_1[1] + 4);
        uVar53 = *(undefined4 *)(param_1[1] + 0xc);
        *(uint *)(param_1[10] + 8) = *puVar38;
        (*pcVar73)(uVar53,iVar34 - iVar49);
      }
      local_5e4 = 0;
      if (local_488 == 0x10) {
        local_5e4 = *(int *)*param_1 * -2 & 2;
LAB_00565938:
        if (local_47c == 0) {
LAB_00565948:
          free(local_4d4);
          DAT_006ed548 = "bad masks";
          return (undefined1 (*) [16])0x0;
        }
        uVar36 = 0;
        if (local_478 != 0) {
          uVar36 = local_474;
        }
        if (local_478 == 0 || uVar36 == 0) goto LAB_00565948;
        uVar36 = local_474 >> 0x10;
        uVar78 = local_474;
        if (local_474 >> 0x10 != 0) {
          uVar36 = 1;
          uVar78 = local_474 >> 0x10;
        }
        iVar34 = uVar36 * 0x10;
        if (0xff < uVar78) {
          iVar34 = iVar34 + 8;
          uVar78 = uVar78 >> 8;
        }
        if (0xf < uVar78) {
          iVar34 = iVar34 + 4;
          uVar78 = uVar78 >> 4;
        }
        if (3 < uVar78) {
          iVar34 = iVar34 + 2;
          uVar78 = uVar78 >> 2;
        }
        if (1 < uVar78) {
          iVar34 = iVar34 + 1;
        }
        local_52c = (void *)(iVar34 - 7);
        uVar36 = local_478 >> 0x10;
        uVar78 = local_478;
        if (local_478 >> 0x10 != 0) {
          uVar36 = 1;
          uVar78 = local_478 >> 0x10;
        }
        iVar34 = uVar36 * 0x10;
        if (0xff < uVar78) {
          iVar34 = iVar34 + 8;
          uVar78 = uVar78 >> 8;
        }
        if (0xf < uVar78) {
          iVar34 = iVar34 + 4;
          uVar78 = uVar78 >> 4;
        }
        if (3 < uVar78) {
          iVar34 = iVar34 + 2;
          uVar78 = uVar78 >> 2;
        }
        if (1 < uVar78) {
          iVar34 = iVar34 + 1;
        }
        local_530 = iVar34 - 7;
        uVar36 = local_47c >> 0x10;
        uVar78 = local_47c;
        if (local_47c >> 0x10 != 0) {
          uVar36 = 1;
          uVar78 = local_47c >> 0x10;
        }
        iVar34 = uVar36 * 0x10;
        if (0xff < uVar78) {
          iVar34 = iVar34 + 8;
          uVar78 = uVar78 >> 8;
        }
        if (0xf < uVar78) {
          iVar34 = iVar34 + 4;
          uVar78 = uVar78 >> 4;
        }
        if (3 < uVar78) {
          iVar34 = iVar34 + 2;
          uVar78 = uVar78 >> 2;
        }
        if (1 < uVar78) {
          iVar34 = iVar34 + 1;
        }
        local_534 = iVar34 - 7;
        uVar36 = (local_474 & 0x55555555) + (local_474 >> 1 & 0x55555555);
        uVar36 = (uVar36 & 0x33333333) + (uVar36 >> 2 & 0x33333333);
        uVar36 = uVar36 + (uVar36 >> 4) & 0xf0f0f0f;
        uVar36 = uVar36 + (uVar36 >> 8);
        local_504 = (byte *)(uVar36 + (uVar36 >> 0x10) & 0xff);
        uVar36 = (local_478 >> 1 & 0x55555555) + (local_478 & 0x55555555);
        uVar36 = (uVar36 & 0x33333333) + (uVar36 >> 2 & 0x33333333);
        uVar36 = uVar36 + (uVar36 >> 4) & 0xf0f0f0f;
        uVar36 = uVar36 + (uVar36 >> 8);
        local_508 = uVar36 + (uVar36 >> 0x10) & 0xff;
        uVar36 = (local_47c >> 1 & 0x55555555) + (local_47c & 0x55555555);
        uVar36 = (uVar36 & 0x33333333) + (uVar36 >> 2 & 0x33333333);
        uVar36 = uVar36 + (uVar36 >> 4) & 0xf0f0f0f;
        uVar36 = uVar36 + (uVar36 >> 8);
        local_50c = uVar36 + (uVar36 >> 0x10) & 0xff;
        if (local_470 == 0) {
          local_550 = 0xfffffff8;
        }
        else {
          uVar36 = local_470 >> 0x10;
          bVar96 = local_470 >> 0x10 != 0;
          if (bVar96) {
            uVar36 = 1;
          }
          iVar34 = uVar36 * 0x10;
          uVar36 = local_470;
          if (bVar96) {
            uVar36 = local_470 >> 0x10;
          }
          if (0xff < uVar36) {
            iVar34 = iVar34 + 8;
            uVar36 = uVar36 >> 8;
          }
          if (0xf < uVar36) {
            iVar34 = iVar34 + 4;
            uVar36 = uVar36 >> 4;
          }
          if (3 < uVar36) {
            iVar34 = iVar34 + 2;
            uVar36 = uVar36 >> 2;
          }
          if (1 < uVar36) {
            iVar34 = iVar34 + 1;
          }
          local_550 = iVar34 - 7;
        }
        uVar36 = (local_470 >> 1 & 0x55555555) + (local_470 & 0x55555555);
        uVar36 = (uVar36 & 0x33333333) + (uVar36 >> 2 & 0x33333333);
        uVar36 = uVar36 + (uVar36 >> 4) & 0xf0f0f0f;
        uVar36 = uVar36 + (uVar36 >> 8);
        local_54c = uVar36 + (uVar36 >> 0x10) & 0xff;
        bVar97 = true;
        bVar96 = false;
      }
      else {
        if (local_488 == 0x20) {
          if ((((local_470 != 0xff000000) || (local_47c != 0xff0000)) || (local_478 != 0xff00)) ||
             (local_474 != 0xff)) {
            local_5e4 = 0;
            goto LAB_00565938;
          }
          bVar96 = true;
          local_5e4 = 0;
        }
        else {
          if (local_488 != 0x18) goto LAB_00565938;
          local_5e4 = *(int *)*param_1 * -3 & 3;
          bVar96 = false;
        }
        bVar97 = false;
        local_534 = 0;
        local_530 = 0;
        local_52c = (void *)0x0;
        local_550 = 0;
        local_50c = 0;
        local_508 = 0;
        local_504 = (byte *)0x0;
        local_54c = 0;
      }
      uVar68 = *(uint *)(*param_1 + 4);
      if (0 < (int)uVar68) {
        iVar34 = 0;
        auVar112._8_8_ = CONCAT44(local_54c,local_54c);
        auVar112._0_8_ = CONCAT44(local_54c,local_54c);
        auVar114._8_8_ = CONCAT44(local_504,local_504);
        auVar114._0_8_ = CONCAT44(local_504,local_504);
        auVar123._8_8_ = CONCAT44(local_508,local_508);
        auVar123._0_8_ = CONCAT44(local_508,local_508);
        pbVar40 = param_1[2] + 9;
        puVar37 = param_1[2] + 8;
        auVar113._8_8_ = CONCAT44(local_50c,local_50c);
        auVar113._0_8_ = CONCAT44(local_50c,local_50c);
        uVar126 = CONCAT44(local_54c << 2,local_54c << 2);
        auVar115._8_8_ = uVar126;
        auVar115._0_8_ = uVar126;
        uVar126 = CONCAT44((int)local_504 << 2,(int)local_504 << 2);
        auVar121._8_8_ = uVar126;
        auVar121._0_8_ = uVar126;
        uVar126 = CONCAT44(local_508 << 2,local_508 << 2);
        auVar124._8_8_ = uVar126;
        auVar124._0_8_ = uVar126;
        uVar126 = CONCAT44(local_50c << 2,local_50c << 2);
        auVar125._8_8_ = uVar126;
        auVar125._0_8_ = uVar126;
        auVar116._8_8_ = 0x300000002;
        auVar116._0_8_ = 0x100000000;
        iVar49 = 0;
        auVar122 = VectorMultiplyAccumulate(auVar112,auVar116,4,0);
        auVar114 = VectorMultiplyAccumulate(auVar114,auVar116,4,0);
        auVar112 = VectorMultiplyAccumulate(auVar123,auVar116,4,0);
        auVar111 = VectorMultiplyAccumulate(auVar113,auVar116,4,0);
        do {
          if (bVar97) {
            if (0 < *(int *)*param_1) {
              iVar93 = 0;
              do {
                if (local_488 == 0x10) {
                  pbVar61 = (byte *)*puVar91;
                  pbVar57 = (byte *)*puVar38;
                  if (pbVar61 < pbVar57) {
                    pbVar48 = pbVar61 + 1;
                    *puVar91 = (uint)pbVar48;
                    uVar36 = (uint)*pbVar61;
joined_r0x00567678:
                    if (pbVar48 < pbVar57) goto LAB_00567638;
LAB_00567698:
                    if (*(int *)param_1[2] != 0) {
                      iVar42 = (**(code **)param_1[1])
                                         (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                                          *(undefined4 *)(param_1[2] + 4));
                      if (iVar42 == 0) {
                        uVar78 = 0;
                        param_1[2][8] = 0;
                        *(undefined4 *)param_1[2] = 0;
                        pbVar57 = pbVar40;
                      }
                      else {
                        uVar78 = (uint)(byte)param_1[2][8];
                        pbVar57 = param_1[2] + 8 + iVar42;
                      }
                      *puVar91 = (uint)pbVar40;
                      uVar36 = uVar36 | uVar78 << 8;
                      *puVar38 = (uint)pbVar57;
                      goto LAB_005676e0;
                    }
                    uVar78 = 0;
                  }
                  else {
                    if (*(int *)param_1[2] == 0) {
                      uVar36 = 0;
                      pbVar48 = pbVar61;
                      goto joined_r0x00567678;
                    }
                    iVar42 = (**(code **)param_1[1])
                                       (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                                        *(undefined4 *)(param_1[2] + 4));
                    if (iVar42 == 0) {
                      uVar36 = 0;
                      param_1[2][8] = 0;
                      *(undefined4 *)param_1[2] = 0;
                      pbVar57 = pbVar40;
                    }
                    else {
                      uVar36 = (uint)(byte)param_1[2][8];
                      pbVar57 = param_1[2] + 8 + iVar42;
                    }
                    *puVar91 = (uint)pbVar40;
                    *puVar38 = (uint)pbVar57;
                    pbVar48 = pbVar40;
                    if (pbVar57 <= pbVar40) goto LAB_00567698;
LAB_00567638:
                    *puVar91 = (uint)(pbVar48 + 1);
                    uVar78 = (uint)*pbVar48;
                  }
                  uVar36 = uVar36 | uVar78 << 8;
                }
                else {
                  uVar36 = FUN_0056ff00(param_1);
                }
LAB_005676e0:
                uVar78 = (int)(local_47c & uVar36) >> (local_534 & 0xff);
                if ((int)local_534 < 0) {
                  uVar78 = (local_47c & uVar36) << (-local_534 & 0xff);
                }
                if (local_50c < 8) {
                  iVar42 = FUN_00579998(7 - local_50c,local_50c);
                  auVar5._8_8_ = CONCAT44(iVar42,iVar42);
                  auVar5._0_8_ = CONCAT44(iVar42,iVar42);
                  auVar6._8_8_ = CONCAT44(uVar78,uVar78);
                  auVar6._0_8_ = CONCAT44(uVar78,uVar78);
                  iVar46 = -4;
                  auVar117._8_8_ = 0;
                  auVar117._0_8_ = (ulonglong)uVar78 & 0xffff;
                  auVar123 = auVar111;
                  do {
                    auVar113 = auVar117;
                    uVar78 = iVar46 + 8;
                    auVar116 = FloatVectorNeg(auVar123,1,4);
                    iVar46 = iVar46 + 4;
                    auVar123 = VectorAdd(auVar123,auVar125,4);
                    auVar116 = VectorShiftLeft(auVar6,auVar116,4,0);
                    auVar117 = VectorAdd(auVar116,auVar113,4);
                  } while (uVar78 != (iVar42 + 4U & 0xfffffffc));
                  auVar7._8_8_ = CONCAT44(iVar46,iVar46);
                  auVar7._0_8_ = CONCAT44(iVar46,iVar46);
                  auVar25._8_8_ = 0x300000002;
                  auVar25._0_8_ = 0x100000000;
                  auVar123 = VectorCompareGreaterThan(auVar7 | auVar25,auVar5,4);
                  auVar123 = VectorBitwiseSelect(auVar123,auVar113,auVar117);
                  auVar17._16_16_ = auVar123;
                  auVar17._0_16_ = auVar123;
                  auVar123 = VectorAdd(auVar123,auVar17._8_16_,4);
                  uVar126 = CONCAT44(auVar123._4_4_,auVar123._4_4_);
                  auVar1._8_8_ = uVar126;
                  auVar1._0_8_ = uVar126;
                  auVar123 = VectorAdd(auVar123,auVar1,4);
                  uVar78 = auVar123._0_4_;
                }
                (*local_4d4)[iVar34] = (char)uVar78;
                uVar78 = (int)(local_478 & uVar36) >> (local_530 & 0xff);
                if ((int)local_530 < 0) {
                  uVar78 = (local_478 & uVar36) << (-local_530 & 0xff);
                }
                if (local_508 < 8) {
                  iVar42 = FUN_00579998(7 - local_508,local_508);
                  auVar8._8_8_ = CONCAT44(iVar42,iVar42);
                  auVar8._0_8_ = CONCAT44(iVar42,iVar42);
                  auVar9._8_8_ = CONCAT44(uVar78,uVar78);
                  auVar9._0_8_ = CONCAT44(uVar78,uVar78);
                  iVar46 = -4;
                  auVar118._8_8_ = 0;
                  auVar118._0_8_ = (ulonglong)uVar78 & 0xffff;
                  auVar123 = auVar112;
                  do {
                    auVar113 = auVar118;
                    uVar78 = iVar46 + 8;
                    auVar116 = FloatVectorNeg(auVar123,1,4);
                    iVar46 = iVar46 + 4;
                    auVar123 = VectorAdd(auVar123,auVar124,4);
                    auVar116 = VectorShiftLeft(auVar9,auVar116,4,0);
                    auVar118 = VectorAdd(auVar116,auVar113,4);
                  } while (uVar78 != (iVar42 + 4U & 0xfffffffc));
                  auVar10._8_8_ = CONCAT44(iVar46,iVar46);
                  auVar10._0_8_ = CONCAT44(iVar46,iVar46);
                  auVar26._8_8_ = 0x300000002;
                  auVar26._0_8_ = 0x100000000;
                  auVar123 = VectorCompareGreaterThan(auVar10 | auVar26,auVar8,4);
                  auVar123 = VectorBitwiseSelect(auVar123,auVar113,auVar118);
                  auVar18._16_16_ = auVar123;
                  auVar18._0_16_ = auVar123;
                  auVar123 = VectorAdd(auVar123,auVar18._8_16_,4);
                  uVar126 = CONCAT44(auVar123._4_4_,auVar123._4_4_);
                  auVar2._8_8_ = uVar126;
                  auVar2._0_8_ = uVar126;
                  auVar123 = VectorAdd(auVar123,auVar2,4);
                  uVar78 = auVar123._0_4_;
                }
                (*local_4d4)[iVar34 + 1] = (char)uVar78;
                uVar78 = (int)(local_474 & uVar36) >> ((uint)local_52c & 0xff);
                if ((int)local_52c < 0) {
                  uVar78 = (local_474 & uVar36) << (-(int)local_52c & 0xffU);
                }
                if (local_504 < 8) {
                  iVar42 = FUN_00579998(7 - (int)local_504,local_504);
                  auVar11._8_8_ = CONCAT44(iVar42,iVar42);
                  auVar11._0_8_ = CONCAT44(iVar42,iVar42);
                  auVar12._8_8_ = CONCAT44(uVar78,uVar78);
                  auVar12._0_8_ = CONCAT44(uVar78,uVar78);
                  iVar46 = -4;
                  auVar119._8_8_ = 0;
                  auVar119._0_8_ = (ulonglong)uVar78 & 0xffff;
                  auVar123 = auVar114;
                  do {
                    auVar113 = auVar119;
                    uVar78 = iVar46 + 8;
                    auVar116 = FloatVectorNeg(auVar123,1,4);
                    iVar46 = iVar46 + 4;
                    auVar123 = VectorAdd(auVar123,auVar121,4);
                    auVar116 = VectorShiftLeft(auVar12,auVar116,4,0);
                    auVar119 = VectorAdd(auVar116,auVar113,4);
                  } while (uVar78 != (iVar42 + 4U & 0xfffffffc));
                  auVar13._8_8_ = CONCAT44(iVar46,iVar46);
                  auVar13._0_8_ = CONCAT44(iVar46,iVar46);
                  auVar27._8_8_ = 0x300000002;
                  auVar27._0_8_ = 0x100000000;
                  auVar123 = VectorCompareGreaterThan(auVar13 | auVar27,auVar11,4);
                  auVar123 = VectorBitwiseSelect(auVar123,auVar113,auVar119);
                  auVar19._16_16_ = auVar123;
                  auVar19._0_16_ = auVar123;
                  auVar123 = VectorAdd(auVar123,auVar19._8_16_,4);
                  uVar126 = CONCAT44(auVar123._4_4_,auVar123._4_4_);
                  auVar3._8_8_ = uVar126;
                  auVar3._0_8_ = uVar126;
                  auVar123 = VectorAdd(auVar123,auVar3,4);
                  uVar78 = auVar123._0_4_;
                }
                (*local_4d4)[iVar34 + 2] = (char)uVar78;
                if (local_470 == 0) {
                  uVar78 = 0xff;
                  if (uVar54 == 4) goto LAB_00567606;
LAB_00567982:
                  iVar34 = iVar34 + 3;
                }
                else {
                  uVar78 = (int)(local_470 & uVar36) >> (local_550 & 0xff);
                  if ((int)local_550 < 0) {
                    uVar78 = (local_470 & uVar36) << (-local_550 & 0xff);
                  }
                  if (local_54c < 8) {
                    iVar42 = FUN_00579998(7 - local_54c,local_54c);
                    auVar14._8_8_ = CONCAT44(iVar42,iVar42);
                    auVar14._0_8_ = CONCAT44(iVar42,iVar42);
                    auVar15._8_8_ = CONCAT44(uVar78,uVar78);
                    auVar15._0_8_ = CONCAT44(uVar78,uVar78);
                    iVar46 = -4;
                    auVar120._8_8_ = 0;
                    auVar120._0_8_ = (ulonglong)uVar78 & 0xffff;
                    auVar123 = auVar122;
                    do {
                      auVar113 = auVar120;
                      uVar36 = iVar46 + 8;
                      auVar116 = FloatVectorNeg(auVar123,1,4);
                      iVar46 = iVar46 + 4;
                      auVar123 = VectorAdd(auVar123,auVar115,4);
                      auVar116 = VectorShiftLeft(auVar15,auVar116,4,0);
                      auVar120 = VectorAdd(auVar116,auVar113,4);
                    } while (uVar36 != (iVar42 + 4U & 0xfffffffc));
                    auVar16._8_8_ = CONCAT44(iVar46,iVar46);
                    auVar16._0_8_ = CONCAT44(iVar46,iVar46);
                    auVar28._8_8_ = 0x300000002;
                    auVar28._0_8_ = 0x100000000;
                    auVar123 = VectorCompareGreaterThan(auVar16 | auVar28,auVar14,4);
                    auVar123 = VectorBitwiseSelect(auVar123,auVar113,auVar120);
                    auVar20._16_16_ = auVar123;
                    auVar20._0_16_ = auVar123;
                    auVar123 = VectorAdd(auVar123,auVar20._8_16_,4);
                    uVar126 = CONCAT44(auVar123._4_4_,auVar123._4_4_);
                    auVar4._8_8_ = uVar126;
                    auVar4._0_8_ = uVar126;
                    auVar123 = VectorAdd(auVar123,auVar4,4);
                    uVar78 = auVar123._0_4_;
                  }
                  if (uVar54 != 4) goto LAB_00567982;
LAB_00567606:
                  iVar42 = iVar34 + 3;
                  iVar34 = iVar34 + 4;
                  (*local_4d4)[iVar42] = (char)uVar78;
                }
                iVar93 = iVar93 + 1;
                uVar81 = uVar81 | uVar78;
              } while (iVar93 < *(int *)*param_1);
            }
          }
          else if (0 < *(int *)*param_1) {
            pbVar57 = (byte *)*puVar91;
            iVar42 = 0;
            pbVar48 = (byte *)*puVar38;
            pbVar61 = pbVar57;
            iVar93 = iVar34;
            do {
              if (pbVar61 < pbVar48) {
                pbVar57 = pbVar61 + 1;
                *puVar91 = (uint)pbVar57;
                bVar50 = *pbVar61;
                pbVar61 = pbVar57;
              }
              else if (*(int *)param_1[2] == 0) {
                bVar50 = 0;
              }
              else {
                iVar34 = (**(code **)param_1[1])
                                   (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                                    *(undefined4 *)(param_1[2] + 4));
                if (iVar34 == 0) {
                  bVar50 = 0;
                  param_1[2][8] = 0;
                  *(undefined4 *)param_1[2] = 0;
                  pbVar48 = pbVar40;
                }
                else {
                  bVar50 = param_1[2][8];
                  pbVar48 = param_1[2] + 8 + iVar34;
                }
                *puVar38 = (uint)pbVar48;
                *puVar91 = (uint)pbVar40;
                pbVar57 = pbVar40;
                pbVar61 = pbVar40;
              }
              (*local_4d4)[iVar93 + 2] = bVar50;
              if (pbVar61 < pbVar48) {
                pbVar57 = pbVar61 + 1;
                *puVar91 = (uint)pbVar57;
                (*local_4d4)[iVar93 + 1] = *pbVar61;
                pbVar61 = pbVar57;
joined_r0x00567a50:
                if (pbVar61 < pbVar48) goto LAB_00567a1e;
LAB_00567a72:
                if (*(int *)param_1[2] == 0) {
                  bVar50 = 0;
                }
                else {
                  iVar34 = (**(code **)param_1[1])
                                     (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                                      *(undefined4 *)(param_1[2] + 4));
                  if (iVar34 == 0) {
                    bVar50 = 0;
                    param_1[2][8] = 0;
                    *(undefined4 *)param_1[2] = 0;
                    pbVar48 = pbVar40;
                  }
                  else {
                    bVar50 = param_1[2][8];
                    pbVar48 = param_1[2] + 8 + iVar34;
                  }
                  *puVar38 = (uint)pbVar48;
                  *puVar91 = (uint)pbVar40;
                  pbVar57 = pbVar40;
                  pbVar61 = pbVar40;
                }
              }
              else {
                if (*(int *)param_1[2] == 0) {
                  (*local_4d4)[iVar93 + 1] = 0;
                  goto joined_r0x00567a50;
                }
                iVar34 = (**(code **)param_1[1])
                                   (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                                    *(undefined4 *)(param_1[2] + 4));
                if (iVar34 == 0) {
                  uVar71 = 0;
                  param_1[2][8] = 0;
                  *(undefined4 *)param_1[2] = 0;
                  pbVar48 = pbVar40;
                }
                else {
                  uVar71 = param_1[2][8];
                  pbVar48 = param_1[2] + 8 + iVar34;
                }
                *puVar38 = (uint)pbVar48;
                *puVar91 = (uint)pbVar40;
                (*local_4d4)[iVar93 + 1] = uVar71;
                pbVar57 = pbVar40;
                pbVar61 = pbVar40;
                if (pbVar48 <= pbVar40) goto LAB_00567a72;
LAB_00567a1e:
                pbVar57 = pbVar61 + 1;
                *puVar91 = (uint)pbVar57;
                bVar50 = *pbVar61;
                pbVar61 = pbVar57;
              }
              (*local_4d4)[iVar93] = bVar50;
              if (bVar96) {
                if (pbVar57 < pbVar48) {
                  pbVar61 = pbVar57 + 1;
                  *puVar91 = (uint)pbVar61;
                  uVar36 = (uint)*pbVar57;
                  pbVar57 = pbVar61;
                }
                else if (*(int *)param_1[2] == 0) {
                  uVar36 = 0;
                  pbVar61 = pbVar57;
                }
                else {
                  iVar34 = (**(code **)param_1[1])
                                     (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                                      *(undefined4 *)(param_1[2] + 4));
                  if (iVar34 == 0) {
                    uVar36 = 0;
                    param_1[2][8] = 0;
                    *(undefined4 *)param_1[2] = 0;
                    pbVar48 = pbVar40;
                  }
                  else {
                    uVar36 = (uint)(byte)param_1[2][8];
                    pbVar48 = param_1[2] + 8 + iVar34;
                  }
                  *puVar38 = (uint)pbVar48;
                  *puVar91 = (uint)pbVar40;
                  pbVar57 = pbVar40;
                  pbVar61 = pbVar40;
                }
              }
              else {
                uVar36 = 0xff;
              }
              iVar34 = iVar93 + 3;
              if (uVar54 == 4) {
                (*local_4d4)[iVar34] = (char)uVar36;
                iVar34 = iVar93 + 4;
              }
              uVar81 = uVar81 | uVar36;
              iVar42 = iVar42 + 1;
              iVar93 = iVar34;
            } while (iVar42 < *(int *)*param_1);
          }
          if (*(int *)param_1[1] == 0) {
            uVar36 = *puVar91;
LAB_00567b3a:
            *puVar91 = uVar36 + local_5e4;
          }
          else {
            uVar36 = *puVar91;
            iVar93 = *puVar38 - uVar36;
            if ((int)local_5e4 <= iVar93) goto LAB_00567b3a;
            pcVar73 = *(code **)(param_1[1] + 4);
            uVar53 = *(undefined4 *)(param_1[1] + 0xc);
            *(uint *)(param_1[10] + 8) = *puVar38;
            (*pcVar73)(uVar53,local_5e4 - iVar93);
          }
          uVar68 = *(uint *)(*param_1 + 4);
          iVar49 = iVar49 + 1;
        } while (iVar49 < (int)uVar68);
      }
LAB_00567b40:
      if ((uVar54 == 4 && uVar81 == 0) && (iVar34 = uVar68 * *(int *)*param_1, -1 < iVar34 * 4 + -1)
         ) {
        iVar34 = iVar34 * 4;
        do {
          iVar49 = iVar34 + -1;
          local_4d4[-1][iVar34 + 0xf] = 0xff;
          iVar34 = iVar34 + -4;
        } while (3 < iVar49);
      }
      bVar96 = SBORROW4(iVar88,1);
      iVar34 = iVar88 + -1;
      if (0 < iVar88) {
        bVar96 = SBORROW4(uVar68,2);
        iVar34 = uVar68 - 2;
      }
      if (iVar34 < 0 == bVar96) {
        iVar34 = *(int *)*param_1;
        uVar81 = iVar34 * uVar54;
        if (0 < (int)uVar81) {
          uVar78 = uVar81 & 0xfffffff0;
          pauVar43 = (undefined1 (*) [16])(*local_4d4 + uVar81 * (uVar68 - 1));
          uVar36 = 0;
          pauVar35 = local_4d4;
          do {
            if (uVar81 < 0x10) {
              uVar69 = 0;
            }
            else {
              iVar88 = uVar81 * uVar36;
              pauVar95 = pauVar43;
              uVar60 = uVar78;
              pauVar86 = pauVar35;
              if (((undefined1 *)((uVar54 * uVar68 * iVar34 - iVar88) + (int)local_4d4) <=
                   *local_4d4 + iVar88) ||
                 (*local_4d4 + uVar81 + iVar88 <=
                  (undefined1 *)((uVar81 * (uVar68 - 1) - iVar88) + (int)local_4d4))) {
                do {
                  auVar111 = *pauVar86;
                  uVar60 = uVar60 - 0x10;
                  auVar112 = *pauVar95;
                  *(longlong *)*pauVar95 = auVar111._0_8_;
                  *(longlong *)(*pauVar95 + 8) = auVar111._8_8_;
                  *(longlong *)*pauVar86 = auVar112._0_8_;
                  *(longlong *)(*pauVar86 + 8) = auVar112._8_8_;
                  pauVar95 = pauVar95 + 1;
                  pauVar86 = pauVar86 + 1;
                  uVar69 = uVar78;
                  if (uVar60 == 0) goto joined_r0x00567c3a;
                } while( true );
              }
              uVar69 = 0;
            }
            do {
              uVar71 = (*pauVar35)[uVar69];
              (*pauVar35)[uVar69] = (*pauVar43)[uVar69];
              (*pauVar43)[uVar69] = uVar71;
              uVar69 = uVar69 + 1;
joined_r0x00567c3a:
            } while (uVar81 - uVar69 != 0);
            uVar36 = uVar36 + 1;
            pauVar43 = (undefined1 (*) [16])((int)pauVar43 - uVar81);
            pauVar35 = (undefined1 (*) [16])(*pauVar35 + uVar81);
          } while (uVar36 < uVar68 >> 1);
        }
      }
      if (((param_5 != 0) && (uVar54 != param_5)) &&
         (local_4d4 = (undefined1 (*) [16])
                      FUN_0056e128(local_4d4,uVar54,param_5,*(undefined4 *)*param_1),
         local_4d4 == (undefined1 (*) [16])0x0)) {
        return (undefined1 (*) [16])0x0;
      }
      *param_2 = *(uint *)*param_1;
      *param_3 = *(uint *)(*param_1 + 4);
      if (param_4 != (uint *)0x0) {
        *param_4 = *(uint *)(*param_1 + 8);
        return local_4d4;
      }
      return local_4d4;
    }
    if (iVar34 == 0xc || iVar34 == 0x28) goto LAB_005641cc;
LAB_0056423e:
    pcVar64 = *(char **)param_1[0xb];
    pcVar33 = *(char **)(param_1[0xb] + 4);
    *(char **)(param_1[10] + 8) = pcVar64;
    *(char **)(param_1[10] + 0xc) = pcVar33;
    if (iVar34 == 0x7c) goto LAB_005641d4;
  }
  else {
    if (*(int *)param_1[2] != 0) {
      iVar34 = (**(code **)param_1[1])
                         (*(undefined4 *)(param_1[1] + 0xc),param_1[2] + 8,
                          *(undefined4 *)(param_1[2] + 4));
      if (iVar34 == 0) {
        cVar62 = '\0';
        pcVar33 = param_1[2] + 9;
        param_1[2][8] = 0;
        *(undefined4 *)param_1[2] = 0;
      }
      else {
        cVar62 = param_1[2][8];
        pcVar33 = param_1[2] + 8 + iVar34;
      }
      pcVar52 = param_1[2] + 9;
      *(char **)(param_1[10] + 8) = pcVar52;
      *(char **)(param_1[10] + 0xc) = pcVar33;
      if (cVar62 == 'B') goto LAB_00563e92;
    }
LAB_00563f74:
    pcVar64 = *(char **)param_1[0xb];
    pcVar33 = *(char **)(param_1[0xb] + 4);
    *(char **)(param_1[10] + 8) = pcVar64;
    *(char **)(param_1[10] + 0xc) = pcVar33;
  }
  if (pcVar64 < pcVar33) {
    pcVar52 = pcVar64 + 1;
    *puVar91 = (uint)pcVar52;
    if (*pcVar64 != 'G') goto LAB_00565e6a;
LAB_00563fd4:
    if (pcVar33 <= pcVar52) {
      if (*(int *)param_1[2] != 0) {
        iVar34 = (**(code **)param_1[1])
                           (*(undefined4 *)(param_1[1] + 0xc),param_1[2] + 8,
                            *(undefined4 *)(param_1[2] + 4));
        if (iVar34 == 0) {
          cVar62 = '\0';
          pcVar33 = param_1[2] + 9;
          param_1[2][8] = 0;
          *(undefined4 *)param_1[2] = 0;
        }
        else {
          cVar62 = param_1[2][8];
          pcVar33 = param_1[2] + 8 + iVar34;
        }
        pcVar64 = param_1[2] + 9;
        *(char **)(param_1[10] + 8) = pcVar64;
        *(char **)(param_1[10] + 0xc) = pcVar33;
        if (cVar62 == 'I') goto LAB_00564052;
      }
      goto LAB_00565e6a;
    }
    pcVar64 = pcVar52 + 1;
    *puVar91 = (uint)pcVar64;
    if (*pcVar52 != 'I') goto LAB_00565e6a;
LAB_00564052:
    if (pcVar33 <= pcVar64) {
      if (*(int *)param_1[2] != 0) {
        iVar34 = (**(code **)param_1[1])
                           (*(undefined4 *)(param_1[1] + 0xc),param_1[2] + 8,
                            *(undefined4 *)(param_1[2] + 4));
        if (iVar34 == 0) {
          cVar62 = '\0';
          pcVar33 = param_1[2] + 9;
          param_1[2][8] = 0;
          *(undefined4 *)param_1[2] = 0;
        }
        else {
          cVar62 = param_1[2][8];
          pcVar33 = param_1[2] + 8 + iVar34;
        }
        pcVar52 = param_1[2] + 9;
        *(char **)(param_1[10] + 8) = pcVar52;
        *(char **)(param_1[10] + 0xc) = pcVar33;
        if (cVar62 == 'F') goto LAB_00564496;
      }
      goto LAB_00565e6a;
    }
    pcVar52 = pcVar64 + 1;
    *puVar91 = (uint)pcVar52;
    if (*pcVar64 != 'F') goto LAB_00565e6a;
LAB_00564496:
    if (pcVar52 < pcVar33) {
      pcVar64 = pcVar52 + 1;
      *puVar91 = (uint)pcVar64;
      cVar62 = *pcVar52;
    }
    else {
      if (*(int *)param_1[2] == 0) goto LAB_00565e6a;
      iVar34 = (**(code **)param_1[1])
                         (*(undefined4 *)(param_1[1] + 0xc),param_1[2] + 8,
                          *(undefined4 *)(param_1[2] + 4));
      if (iVar34 == 0) {
        cVar62 = '\0';
        pcVar33 = param_1[2] + 9;
        param_1[2][8] = 0;
        *(undefined4 *)param_1[2] = 0;
      }
      else {
        cVar62 = param_1[2][8];
        pcVar33 = param_1[2] + 8 + iVar34;
      }
      pcVar64 = param_1[2] + 9;
      *(char **)(param_1[10] + 8) = pcVar64;
      *(char **)(param_1[10] + 0xc) = pcVar33;
    }
    if (cVar62 != '8') goto LAB_00565e6a;
    if (pcVar64 < pcVar33) {
      pcVar52 = pcVar64 + 1;
      *puVar91 = (uint)pcVar52;
      cVar62 = *pcVar64;
    }
    else {
      if (*(int *)param_1[2] == 0) goto LAB_00565e6a;
      iVar34 = (**(code **)param_1[1])
                         (*(undefined4 *)(param_1[1] + 0xc),param_1[2] + 8,
                          *(undefined4 *)(param_1[2] + 4));
      if (iVar34 == 0) {
        cVar62 = '\0';
        pcVar33 = param_1[2] + 9;
        param_1[2][8] = 0;
        *(undefined4 *)param_1[2] = 0;
      }
      else {
        cVar62 = param_1[2][8];
        pcVar33 = param_1[2] + 8 + iVar34;
      }
      pcVar52 = param_1[2] + 9;
      *(char **)(param_1[10] + 8) = pcVar52;
      *(char **)(param_1[10] + 0xc) = pcVar33;
    }
    if (cVar62 != '9' && cVar62 != '7') goto LAB_00565e6a;
    if (pcVar52 < pcVar33) {
      *puVar91 = (uint)(pcVar52 + 1);
      cVar62 = *pcVar52;
    }
    else {
      if (*(int *)param_1[2] == 0) goto LAB_00565e6a;
      iVar34 = (**(code **)param_1[1])
                         (*(undefined4 *)(param_1[1] + 0xc),param_1[2] + 8,
                          *(undefined4 *)(param_1[2] + 4));
      if (iVar34 == 0) {
        cVar62 = '\0';
        param_1[2][8] = 0;
        *(undefined4 *)param_1[2] = 0;
      }
      else {
        cVar62 = param_1[2][8];
      }
    }
    uVar53 = *(undefined4 *)(param_1[0xb] + 4);
    *(undefined4 *)(param_1[10] + 8) = *(undefined4 *)param_1[0xb];
    *(undefined4 *)(param_1[10] + 0xc) = uVar53;
    if (cVar62 == 'a') {
      puVar47 = malloc(0x4854);
      FUN_0057a3f4(puVar47,0x4854);
      iVar34 = FUN_00570678(param_1,puVar47,param_4,0);
      pauVar35 = (undefined1 (*) [16])0x0;
      if (iVar34 == 0) goto LAB_00569886;
      uVar81 = *puVar47;
      pvVar58 = (void *)puVar47[2];
      iVar34 = uVar81 * 4;
      sVar79 = iVar34 * puVar47[1];
      pvVar41 = malloc(sVar79);
      puVar47[2] = (uint)pvVar41;
      if (pvVar41 == (void *)0x0) {
        DAT_006ed548 = "outofmem";
      }
      else {
        switch((puVar47[8] & 0x1f) >> 2) {
        case 0:
          uVar36 = sVar79;
          if (0 < (int)sVar79) {
            uVar36 = uVar81;
          }
          if (0 < (int)uVar36) {
            uVar81 = puVar47[5];
            iVar88 = 0;
            do {
              iVar49 = 0;
              do {
                uVar36 = puVar47[2];
                *(undefined1 *)(uVar36 + iVar88 + iVar49) =
                     *(undefined1 *)((int)puVar47 + uVar81 * 4 + 0x2a);
                iVar93 = uVar36 + iVar88 + iVar49;
                iVar49 = iVar49 + 4;
                *(undefined1 *)(iVar93 + 1) = *(undefined1 *)((int)puVar47 + uVar81 * 4 + 0x29);
                uVar36 = puVar47[uVar81 + 10];
                *(undefined1 *)(iVar93 + 3) = 0;
                *(char *)(iVar93 + 2) = (char)uVar36;
              } while (iVar49 < iVar34);
              iVar88 = iVar88 + *puVar47 * 4;
            } while (iVar88 < (int)sVar79);
          }
          break;
        case 1:
          if (pvVar58 != (void *)0x0) {
            memcpy(pvVar41,pvVar58,sVar79);
          }
          puVar47[3] = (uint)pvVar58;
          break;
        case 2:
          if (pvVar58 != (void *)0x0) {
            memcpy(pvVar41,pvVar58,sVar79);
          }
          uVar81 = puVar47[0x120f];
          uVar36 = puVar47[0x1211];
          if ((int)uVar81 < (int)uVar36) {
            uVar78 = puVar47[0x120e];
            uVar54 = puVar47[0x1210];
            if ((int)uVar78 < (int)uVar54) {
              uVar60 = puVar47[5];
              uVar68 = uVar78;
              do {
                do {
                  uVar69 = puVar47[2];
                  *(undefined1 *)(uVar69 + uVar81 + uVar68) =
                       *(undefined1 *)((int)puVar47 + uVar60 * 4 + 0x2a);
                  iVar34 = uVar69 + uVar81 + uVar68;
                  uVar68 = uVar68 + 4;
                  *(undefined1 *)(iVar34 + 1) = *(undefined1 *)((int)puVar47 + uVar60 * 4 + 0x29);
                  uVar69 = puVar47[uVar60 + 10];
                  *(undefined1 *)(iVar34 + 3) = 0;
                  *(char *)(iVar34 + 2) = (char)uVar69;
                } while ((int)uVar68 < (int)uVar54);
                uVar81 = uVar81 + *puVar47 * 4;
                uVar68 = uVar78;
              } while ((int)uVar81 < (int)uVar36);
            }
          }
          break;
        case 3:
          if ((puVar47[3] != 0) && (uVar81 = puVar47[0x120f], (int)uVar81 < (int)puVar47[0x1211])) {
            iVar34 = puVar47[0x120e] + uVar81;
            memcpy((void *)((int)pvVar41 + iVar34),(void *)(puVar47[3] + iVar34),
                   puVar47[0x1210] - puVar47[0x120e]);
            iVar34 = uVar81 + *puVar47 * 4;
            if (iVar34 < (int)puVar47[0x1211]) {
              do {
                iVar88 = puVar47[0x120e] + iVar34;
                memcpy((void *)(puVar47[2] + iVar88),(void *)(puVar47[3] + iVar88),
                       puVar47[0x1210] - puVar47[0x120e]);
                iVar34 = iVar34 + *puVar47 * 4;
              } while (iVar34 < (int)puVar47[0x1211]);
            }
          }
        }
        pbVar40 = param_1[2] + 9;
        puVar37 = param_1[2] + 8;
        pauVar43 = param_1 + 1;
        pauVar95 = param_1 + 2;
        puVar83 = (undefined4 *)(param_1[2] + 4);
        puVar67 = (undefined4 *)(param_1[1] + 0xc);
LAB_00568ed6:
        pbVar61 = (byte *)*puVar91;
        pbVar57 = (byte *)*puVar38;
        if (pbVar61 < pbVar57) {
          *puVar91 = (uint)(pbVar61 + 1);
          bVar50 = *pbVar61;
          pbVar61 = pbVar61 + 1;
        }
        else {
          if (*(int *)*pauVar95 == 0) goto LAB_005691b0;
          iVar34 = (**(code **)*pauVar43)(*puVar67,puVar37,*puVar83);
          if (iVar34 == 0) {
            bVar50 = 0;
            *puVar37 = 0;
            *(undefined4 *)*pauVar95 = 0;
            pbVar57 = pbVar40;
          }
          else {
            bVar50 = param_1[2][8];
            pbVar57 = param_1[2] + 8 + iVar34;
          }
          *puVar38 = (uint)pbVar57;
          *puVar91 = (uint)pbVar40;
          pbVar61 = pbVar40;
        }
        if (bVar50 == 0x21) {
          if (pbVar61 < pbVar57) {
            *puVar91 = (uint)(pbVar61 + 1);
            bVar50 = *pbVar61;
            pbVar61 = pbVar61 + 1;
          }
          else {
            if (*(int *)*pauVar95 == 0) goto LAB_00569114;
            iVar34 = (**(code **)*pauVar43)(*puVar67,puVar37,*puVar83);
            if (iVar34 == 0) {
              bVar50 = 0;
              *puVar37 = 0;
              *(undefined4 *)*pauVar95 = 0;
              pbVar57 = pbVar40;
            }
            else {
              bVar50 = param_1[2][8];
              pbVar57 = param_1[2] + 8 + iVar34;
            }
            *puVar91 = (uint)pbVar40;
            *puVar38 = (uint)pbVar57;
            pbVar61 = pbVar40;
          }
          if (bVar50 != 0xf9) {
            if (pbVar57 <= pbVar61) goto LAB_00569120;
            goto LAB_00569118;
          }
          if (pbVar61 < pbVar57) {
            *puVar91 = (uint)(pbVar61 + 1);
            uVar81 = (uint)*pbVar61;
            pbVar61 = pbVar61 + 1;
LAB_00568fc2:
            if (uVar81 == 4) {
              if (pbVar61 < pbVar57) {
                *puVar91 = (uint)(pbVar61 + 1);
                uVar81 = (uint)*pbVar61;
                pbVar61 = pbVar61 + 1;
              }
              else if (*(int *)*pauVar95 == 0) {
                uVar81 = 0;
              }
              else {
                iVar34 = (**(code **)*pauVar43)(*puVar67,puVar37,*puVar83);
                if (iVar34 == 0) {
                  uVar81 = 0;
                  *puVar37 = 0;
                  *(undefined4 *)*pauVar95 = 0;
                  pbVar57 = pbVar40;
                }
                else {
                  uVar81 = (uint)(byte)param_1[2][8];
                  pbVar57 = param_1[2] + 8 + iVar34;
                }
                *puVar91 = (uint)pbVar40;
                *puVar38 = (uint)pbVar57;
                pbVar61 = pbVar40;
              }
              puVar47[8] = uVar81;
              if (pbVar61 < pbVar57) {
                *puVar91 = (uint)(pbVar61 + 1);
                uVar81 = (uint)*pbVar61;
                pbVar61 = pbVar61 + 1;
              }
              else if (*(int *)*pauVar95 == 0) {
                uVar81 = 0;
              }
              else {
                iVar34 = (**(code **)*pauVar43)(*puVar67,puVar37,*puVar83);
                if (iVar34 == 0) {
                  uVar81 = 0;
                  *puVar37 = 0;
                  *(undefined4 *)*pauVar95 = 0;
                  pbVar57 = pbVar40;
                }
                else {
                  uVar81 = (uint)(byte)param_1[2][8];
                  pbVar57 = param_1[2] + 8 + iVar34;
                }
                *puVar38 = (uint)pbVar57;
                *puVar91 = (uint)pbVar40;
                pbVar61 = pbVar40;
              }
              if (pbVar61 < pbVar57) {
                *puVar91 = (uint)(pbVar61 + 1);
                uVar36 = (uint)*pbVar61;
                pbVar61 = pbVar61 + 1;
              }
              else if (*(int *)*pauVar95 == 0) {
                uVar36 = 0;
              }
              else {
                iVar34 = (**(code **)*pauVar43)(*puVar67,puVar37,*puVar83);
                if (iVar34 == 0) {
                  uVar36 = 0;
                  *puVar37 = 0;
                  *(undefined4 *)*pauVar95 = 0;
                  pbVar57 = pbVar40;
                }
                else {
                  uVar36 = (uint)(byte)param_1[2][8];
                  pbVar57 = param_1[2] + 8 + iVar34;
                }
                *puVar91 = (uint)pbVar40;
                *puVar38 = (uint)pbVar57;
                pbVar61 = pbVar40;
              }
              puVar47[9] = uVar81 | uVar36 << 8;
              if (pbVar61 < pbVar57) {
                *puVar91 = (uint)(pbVar61 + 1);
                uVar81 = (uint)*pbVar61;
                pbVar61 = pbVar61 + 1;
              }
              else if (*(int *)*pauVar95 == 0) {
                uVar81 = 0;
              }
              else {
                iVar34 = (**(code **)*pauVar43)(*puVar67,puVar37,*puVar83);
                if (iVar34 == 0) {
                  uVar81 = 0;
                  *puVar37 = 0;
                  *(undefined4 *)*pauVar95 = 0;
                  pbVar57 = pbVar40;
                }
                else {
                  uVar81 = (uint)(byte)param_1[2][8];
                  pbVar57 = param_1[2] + 8 + iVar34;
                }
                *puVar38 = (uint)pbVar57;
                *puVar91 = (uint)pbVar40;
                pbVar61 = pbVar40;
              }
              puVar47[7] = uVar81;
              if (pbVar57 <= pbVar61) goto LAB_00569120;
LAB_00569118:
              *puVar91 = (uint)(pbVar61 + 1);
              uVar81 = (uint)*pbVar61;
              pbVar61 = pbVar61 + 1;
              do {
                if (uVar81 == 0) goto LAB_00568ed6;
                if ((*(int *)*pauVar43 == 0) || ((int)uVar81 <= (int)pbVar57 - (int)pbVar61)) {
                  pbVar61 = pbVar61 + uVar81;
                  *puVar91 = (uint)pbVar61;
LAB_00569114:
                  if (pbVar61 < pbVar57) goto LAB_00569118;
                }
                else {
                  pcVar73 = *(code **)(param_1[1] + 4);
                  uVar53 = *(undefined4 *)(param_1[1] + 0xc);
                  *(byte **)(param_1[10] + 8) = pbVar57;
                  (*pcVar73)(uVar53,uVar81 - ((int)pbVar57 - (int)pbVar61));
                  pbVar61 = *(byte **)(param_1[10] + 8);
                  pbVar57 = *(byte **)(param_1[10] + 0xc);
                  if (pbVar61 < pbVar57) goto LAB_00569118;
                }
LAB_00569120:
                if (*(int *)*pauVar95 == 0) goto LAB_00568ed6;
                iVar34 = (**(code **)*pauVar43)(*puVar67,puVar37,*puVar83);
                if (iVar34 == 0) {
                  uVar81 = 0;
                  *puVar37 = 0;
                  *(undefined4 *)*pauVar95 = 0;
                  pbVar57 = pbVar40;
                }
                else {
                  uVar81 = (uint)(byte)param_1[2][8];
                  pbVar57 = param_1[2] + 8 + iVar34;
                }
                *puVar91 = (uint)pbVar40;
                *puVar38 = (uint)pbVar57;
                pbVar61 = pbVar40;
              } while( true );
            }
          }
          else {
            if (*(int *)*pauVar95 != 0) {
              iVar34 = (**(code **)*pauVar43)(*puVar67,puVar37,*puVar83);
              if (iVar34 == 0) {
                uVar81 = 0;
                *puVar37 = 0;
                *(undefined4 *)*pauVar95 = 0;
                pbVar57 = pbVar40;
              }
              else {
                uVar81 = (uint)(byte)param_1[2][8];
                pbVar57 = param_1[2] + 8 + iVar34;
              }
              *puVar38 = (uint)pbVar57;
              *puVar91 = (uint)pbVar40;
              pbVar61 = pbVar40;
              goto LAB_00568fc2;
            }
            uVar81 = 0;
          }
          if ((*(int *)*pauVar43 == 0) || ((int)uVar81 <= (int)pbVar57 - (int)pbVar61)) {
            *puVar91 = (uint)(pbVar61 + uVar81);
          }
          else {
            pcVar73 = *(code **)(param_1[1] + 4);
            uVar53 = *(undefined4 *)(param_1[1] + 0xc);
            *(byte **)(param_1[10] + 8) = pbVar57;
            (*pcVar73)(uVar53,uVar81 - ((int)pbVar57 - (int)pbVar61));
          }
          goto LAB_00568ed6;
        }
        pauVar35 = param_1;
        if (bVar50 == 0x3b) goto LAB_00569886;
        if (bVar50 != 0x2c) {
LAB_005691b0:
          DAT_006ed548 = "unknown code";
          goto LAB_00569882;
        }
        if (pbVar61 < pbVar57) {
          *puVar91 = (uint)(pbVar61 + 1);
          local_504 = (byte *)(uint)*pbVar61;
          pbVar61 = pbVar61 + 1;
        }
        else if (*(int *)*pauVar95 == 0) {
          local_504 = (byte *)0x0;
        }
        else {
          iVar34 = (**(code **)*pauVar43)(*puVar67,puVar37,*puVar83);
          if (iVar34 == 0) {
            *puVar37 = 0;
            *(undefined4 *)*pauVar95 = 0;
            local_504 = (byte *)0x0;
            pbVar57 = pbVar40;
          }
          else {
            local_504 = (byte *)(uint)(byte)param_1[2][8];
            pbVar57 = param_1[2] + 8 + iVar34;
          }
          *puVar91 = (uint)pbVar40;
          *puVar38 = (uint)pbVar57;
          pbVar61 = pbVar40;
        }
        if (pbVar61 < pbVar57) {
          *puVar91 = (uint)(pbVar61 + 1);
          local_50c = (uint)*pbVar61;
          pbVar61 = pbVar61 + 1;
        }
        else if (*(int *)*pauVar95 == 0) {
          local_50c = 0;
        }
        else {
          iVar34 = (**(code **)*pauVar43)(*puVar67,puVar37,*puVar83);
          if (iVar34 == 0) {
            *puVar37 = 0;
            *(undefined4 *)*pauVar95 = 0;
            local_50c = 0;
            pbVar57 = pbVar40;
          }
          else {
            local_50c = (uint)(byte)param_1[2][8];
            pbVar57 = param_1[2] + 8 + iVar34;
          }
          *puVar38 = (uint)pbVar57;
          *puVar91 = (uint)pbVar40;
          pbVar61 = pbVar40;
        }
        if (pbVar61 < pbVar57) {
          *puVar91 = (uint)(pbVar61 + 1);
          local_510 = (uint)*pbVar61;
          pbVar61 = pbVar61 + 1;
        }
        else if (*(int *)*pauVar95 == 0) {
          local_510 = 0;
        }
        else {
          iVar34 = (**(code **)*pauVar43)(*puVar67,puVar37,*puVar83);
          if (iVar34 == 0) {
            *puVar37 = 0;
            *(undefined4 *)*pauVar95 = 0;
            local_510 = 0;
            pbVar57 = pbVar40;
          }
          else {
            local_510 = (uint)(byte)param_1[2][8];
            pbVar57 = param_1[2] + 8 + iVar34;
          }
          *puVar91 = (uint)pbVar40;
          *puVar38 = (uint)pbVar57;
          pbVar61 = pbVar40;
        }
        if (pbVar61 < pbVar57) {
          *puVar91 = (uint)(pbVar61 + 1);
          local_514 = (uint)*pbVar61;
          pbVar61 = pbVar61 + 1;
        }
        else if (*(int *)*pauVar95 == 0) {
          local_514 = 0;
        }
        else {
          iVar34 = (**(code **)*pauVar43)(*puVar67,puVar37,*puVar83);
          if (iVar34 == 0) {
            *puVar37 = 0;
            *(undefined4 *)*pauVar95 = 0;
            local_514 = 0;
            pbVar57 = pbVar40;
          }
          else {
            local_514 = (uint)(byte)param_1[2][8];
            pbVar57 = param_1[2] + 8 + iVar34;
          }
          *puVar38 = (uint)pbVar57;
          *puVar91 = (uint)pbVar40;
          pbVar61 = pbVar40;
        }
        if (pbVar61 < pbVar57) {
          *puVar91 = (uint)(pbVar61 + 1);
          uVar81 = (uint)*pbVar61;
          pbVar61 = pbVar61 + 1;
        }
        else if (*(int *)*pauVar95 == 0) {
          uVar81 = 0;
        }
        else {
          iVar34 = (**(code **)*pauVar43)(*puVar67,puVar37,*puVar83);
          if (iVar34 == 0) {
            uVar81 = 0;
            *puVar37 = 0;
            *(undefined4 *)*pauVar95 = 0;
            pbVar57 = pbVar40;
          }
          else {
            uVar81 = (uint)(byte)param_1[2][8];
            pbVar57 = param_1[2] + 8 + iVar34;
          }
          *puVar91 = (uint)pbVar40;
          *puVar38 = (uint)pbVar57;
          pbVar61 = pbVar40;
        }
        if (pbVar61 < pbVar57) {
          *puVar91 = (uint)(pbVar61 + 1);
          uVar36 = (uint)*pbVar61;
          pbVar61 = pbVar61 + 1;
        }
        else if (*(int *)*pauVar95 == 0) {
          uVar36 = 0;
        }
        else {
          iVar34 = (**(code **)*pauVar43)(*puVar67,puVar37,*puVar83);
          if (iVar34 == 0) {
            uVar36 = 0;
            *puVar37 = 0;
            *(undefined4 *)*pauVar95 = 0;
            pbVar57 = pbVar40;
          }
          else {
            uVar36 = (uint)(byte)param_1[2][8];
            pbVar57 = param_1[2] + 8 + iVar34;
          }
          *puVar91 = (uint)pbVar40;
          *puVar38 = (uint)pbVar57;
          pbVar61 = pbVar40;
        }
        if (pbVar61 < pbVar57) {
          *puVar91 = (uint)(pbVar61 + 1);
          local_518 = (uint)*pbVar61;
          pbVar61 = pbVar61 + 1;
        }
        else if (*(int *)*pauVar95 == 0) {
          local_518 = 0;
        }
        else {
          iVar34 = (**(code **)*pauVar43)(*puVar67,puVar37,*puVar83);
          if (iVar34 == 0) {
            *puVar37 = 0;
            *(undefined4 *)*pauVar95 = 0;
            local_518 = 0;
            pbVar57 = pbVar40;
          }
          else {
            local_518 = (uint)(byte)param_1[2][8];
            pbVar57 = param_1[2] + 8 + iVar34;
          }
          *puVar38 = (uint)pbVar57;
          *puVar91 = (uint)pbVar40;
          pbVar61 = pbVar40;
        }
        uVar54 = (uint)local_504 | local_50c << 8;
        if (pbVar61 < pbVar57) {
          *puVar91 = (uint)(pbVar61 + 1);
          uVar78 = (uint)*pbVar61;
          local_504 = pbVar61 + 1;
        }
        else if (*(int *)*pauVar95 == 0) {
          uVar78 = 0;
          local_504 = pbVar61;
        }
        else {
          iVar34 = (**(code **)*pauVar43)(*puVar67,puVar37,*puVar83);
          if (iVar34 == 0) {
            uVar78 = 0;
            *puVar37 = 0;
            *(undefined4 *)*pauVar95 = 0;
            pbVar57 = pbVar40;
          }
          else {
            uVar78 = (uint)(byte)param_1[2][8];
            pbVar57 = param_1[2] + 8 + iVar34;
          }
          *puVar91 = (uint)pbVar40;
          *puVar38 = (uint)pbVar57;
          local_504 = pbVar40;
        }
        iVar34 = (uVar81 | uVar36 << 8) + uVar54;
        if (iVar34 <= (int)*puVar47) {
          local_510 = local_510 | local_514 << 8;
          local_518 = local_518 | uVar78 << 8;
          if ((int)(local_518 + local_510) <= (int)puVar47[1]) {
            uVar81 = *puVar47 * 4;
            local_510 = uVar81 * local_510;
            uVar54 = uVar54 << 2;
            puVar47[0x120e] = uVar54;
            puVar47[0x120f] = local_510;
            puVar47[0x1210] = iVar34 * 4;
            puVar47[0x1211] = local_518 * uVar81 + local_510;
            puVar47[0x1212] = uVar54;
            puVar47[0x1213] = local_510;
            puVar47[0x1214] = uVar81;
            if (local_504 < pbVar57) {
              *puVar91 = (uint)(local_504 + 1);
              uVar36 = (uint)*local_504;
              local_504 = local_504 + 1;
LAB_0056995a:
              uVar81 = puVar47[0x1214];
              puVar47[0x120d] = uVar36;
              uVar54 = (int)(uVar36 << 0x19) >> 0x1f & 3;
              if ((int)(uVar36 << 0x19) < 0) {
                uVar81 = uVar81 << 3;
              }
            }
            else {
              if (*(int *)*pauVar95 != 0) {
                iVar34 = (**(code **)*pauVar43)(*puVar67,puVar37,*puVar83);
                if (iVar34 == 0) {
                  uVar36 = 0;
                  *puVar37 = 0;
                  *(undefined4 *)*pauVar95 = 0;
                  pbVar57 = pbVar40;
                }
                else {
                  uVar36 = (uint)(byte)param_1[2][8];
                  pbVar57 = param_1[2] + 8 + iVar34;
                }
                *puVar91 = (uint)pbVar40;
                *puVar38 = (uint)pbVar57;
                local_504 = pbVar40;
                goto LAB_0056995a;
              }
              uVar54 = 0;
              puVar47[0x120d] = 0;
              uVar36 = 0;
            }
            puVar47[0x120b] = uVar54;
            puVar47[0x120c] = uVar81;
            if ((int)(uVar36 << 0x18) < 0) {
              puVar84 = puVar47 + 0x10a;
              iVar34 = 2 << (uVar36 & 7);
              if ((puVar47[8] & 1) == 0) {
                local_500 = 0xffffffff;
              }
              else {
                local_500 = puVar47[7];
              }
              do {
                if (local_504 < pbVar57) {
                  *puVar91 = (uint)(local_504 + 1);
                  bVar50 = *local_504;
                  local_504 = local_504 + 1;
                }
                else if (*(int *)*pauVar95 == 0) {
                  bVar50 = 0;
                }
                else {
                  iVar88 = (**(code **)*pauVar43)(*puVar67,puVar37,*puVar83);
                  if (iVar88 == 0) {
                    bVar50 = 0;
                    *puVar37 = 0;
                    *(undefined4 *)*pauVar95 = 0;
                    pbVar57 = pbVar40;
                  }
                  else {
                    bVar50 = param_1[2][8];
                    pbVar57 = param_1[2] + 8 + iVar88;
                  }
                  *puVar91 = (uint)pbVar40;
                  *puVar38 = (uint)pbVar57;
                  local_504 = pbVar40;
                }
                *(byte *)((int)puVar84 + 2) = bVar50;
                if (local_504 < pbVar57) {
                  *puVar91 = (uint)(local_504 + 1);
                  bVar50 = *local_504;
                  local_504 = local_504 + 1;
                }
                else if (*(int *)*pauVar95 == 0) {
                  bVar50 = 0;
                }
                else {
                  iVar88 = (**(code **)*pauVar43)(*puVar67,puVar37,*puVar83);
                  if (iVar88 == 0) {
                    bVar50 = 0;
                    *puVar37 = 0;
                    *(undefined4 *)*pauVar95 = 0;
                    pbVar57 = pbVar40;
                  }
                  else {
                    bVar50 = param_1[2][8];
                    pbVar57 = param_1[2] + 8 + iVar88;
                  }
                  *puVar38 = (uint)pbVar57;
                  *puVar91 = (uint)pbVar40;
                  local_504 = pbVar40;
                }
                *(byte *)((int)puVar84 + 1) = bVar50;
                if (local_504 < pbVar57) {
                  pbVar61 = local_504 + 1;
                  *puVar91 = (uint)pbVar61;
                  bVar50 = *local_504;
                }
                else if (*(int *)*pauVar95 == 0) {
                  bVar50 = 0;
                  pbVar61 = local_504;
                }
                else {
                  iVar88 = (**(code **)*pauVar43)(*puVar67,puVar37,*puVar83);
                  if (iVar88 == 0) {
                    bVar50 = 0;
                    *puVar37 = 0;
                    *(undefined4 *)*pauVar95 = 0;
                    pbVar57 = pbVar40;
                  }
                  else {
                    bVar50 = param_1[2][8];
                    pbVar57 = param_1[2] + 8 + iVar88;
                  }
                  *puVar91 = (uint)pbVar40;
                  *puVar38 = (uint)pbVar57;
                  pbVar61 = pbVar40;
                }
                *(byte *)puVar84 = bVar50;
                bVar96 = local_500 != 0;
                local_500 = local_500 - 1;
                iVar34 = iVar34 + -1;
                *(char *)((int)puVar84 + 3) = -bVar96;
                puVar84 = puVar84 + 1;
                local_504 = pbVar61;
              } while (iVar34 != 0);
              iVar34 = 0x428;
              local_530 = 0xffffffff;
LAB_00569afe:
              puVar47[0x120a] = (int)puVar47 + iVar34;
              if (pbVar61 < pbVar57) {
                *puVar91 = (uint)(pbVar61 + 1);
                uVar81 = (uint)*pbVar61;
LAB_00569b60:
                if (0xc < uVar81) goto LAB_00569e50;
                local_524 = 1 << uVar81;
                uVar36 = 1;
                if (1 < (int)local_524) {
                  uVar36 = local_524;
                }
                local_51c = uVar81 + 1;
                local_520 = (2 << uVar81) - 1;
              }
              else {
                if (*(int *)*pauVar95 != 0) {
                  iVar34 = (**(code **)*pauVar43)(*puVar67,puVar37,*puVar83);
                  if (iVar34 == 0) {
                    uVar81 = 0;
                    *puVar37 = 0;
                    *(undefined4 *)*pauVar95 = 0;
                    pbVar57 = pbVar40;
                  }
                  else {
                    uVar81 = (uint)(byte)param_1[2][8];
                    pbVar57 = param_1[2] + 8 + iVar34;
                  }
                  *puVar91 = (uint)pbVar40;
                  *puVar38 = (uint)pbVar57;
                  goto LAB_00569b60;
                }
                local_524 = 1;
                local_51c = 1;
                local_520 = 1;
                uVar36 = 1;
              }
              cVar62 = '\0';
              pcVar33 = (char *)((int)puVar47 + 0x82b);
              do {
                *pcVar33 = cVar62;
                uVar36 = uVar36 - 1;
                pcVar33[-1] = cVar62;
                cVar62 = cVar62 + '\x01';
                pcVar33[-0xffffffff00000003] = -1;
                pcVar33[-0xffffffff00000002] = -1;
                pcVar33 = pcVar33 + 4;
              } while (uVar36 != 0);
              local_50c = 0;
              uVar68 = 0;
              local_504 = (byte *)0x0;
              uVar81 = local_524 + 2;
              uVar36 = local_520;
              uVar54 = 0xffffffff;
              uVar78 = local_51c;
              bVar96 = false;
              while( true ) {
                do {
                  for (; bVar97 = bVar96, uVar69 = uVar78, uVar70 = uVar54, uVar60 = uVar36,
                      uVar94 = uVar81, (int)local_50c < (int)uVar69; local_50c = local_50c + 8) {
                    pbVar61 = (byte *)*puVar91;
                    pbVar57 = (byte *)*puVar38;
                    if (local_504 == (byte *)0x0) {
                      if (pbVar61 < pbVar57) {
                        *puVar91 = (uint)(pbVar61 + 1);
                        local_504 = (byte *)(uint)*pbVar61;
                        pbVar61 = pbVar61 + 1;
                      }
                      else {
                        if (*(int *)*pauVar95 == 0) goto LAB_00569e34;
                        iVar34 = (**(code **)*pauVar43)(*puVar67,puVar37,*puVar83);
                        if (iVar34 == 0) {
                          local_504 = (byte *)0x0;
                          *puVar37 = 0;
                          *(undefined4 *)*pauVar95 = 0;
                          pbVar57 = pbVar40;
                        }
                        else {
                          local_504 = (byte *)(uint)(byte)param_1[2][8];
                          pbVar57 = param_1[2] + 8 + iVar34;
                        }
                        *puVar38 = (uint)pbVar57;
                        *puVar91 = (uint)pbVar40;
                        pbVar61 = pbVar40;
                      }
                      if (local_504 == (byte *)0x0) goto LAB_00569e34;
                    }
                    if (pbVar61 < pbVar57) {
                      *puVar91 = (uint)(pbVar61 + 1);
                      uVar81 = (uint)*pbVar61;
                    }
                    else if (*(int *)*pauVar95 == 0) {
                      uVar81 = 0;
                    }
                    else {
                      iVar34 = (**(code **)*pauVar43)(*puVar67,puVar37,*puVar83);
                      if (iVar34 == 0) {
                        uVar81 = 0;
                        *puVar37 = 0;
                        *(undefined4 *)*pauVar95 = 0;
                        pbVar57 = pbVar40;
                      }
                      else {
                        uVar81 = (uint)(byte)param_1[2][8];
                        pbVar57 = param_1[2] + 8 + iVar34;
                      }
                      *puVar91 = (uint)pbVar40;
                      *puVar38 = (uint)pbVar57;
                    }
                    local_504 = (byte *)((int)local_504 - 1);
                    uVar68 = uVar68 | uVar81 << (local_50c & 0xff);
                    uVar81 = uVar94;
                    uVar36 = uVar60;
                    uVar54 = uVar70;
                    uVar78 = uVar69;
                    bVar96 = bVar97;
                  }
                  local_50c = local_50c - uVar69;
                  uVar75 = uVar68 & uVar60;
                  uVar68 = (int)uVar68 >> (uVar69 & 0xff);
                  uVar81 = local_524 + 2;
                  uVar36 = local_520;
                  uVar54 = 0xffffffff;
                  uVar78 = local_51c;
                  bVar96 = true;
                } while (uVar75 == local_524);
                if (uVar75 == local_524 + 1) {
                  if ((int)local_504 < 0) {
                    uVar81 = *puVar38;
                  }
                  else {
                    if (*(int *)*pauVar43 == 0) {
                      uVar81 = *puVar91;
                    }
                    else {
                      uVar81 = *puVar91;
                      iVar34 = *puVar38 - uVar81;
                      if (iVar34 < (int)local_504) {
                        *(uint *)(param_1[10] + 8) = *puVar38;
                        (**(code **)(param_1[1] + 4))
                                  (*(undefined4 *)(param_1[1] + 0xc),(int)local_504 - iVar34);
                        goto LAB_00569dcc;
                      }
                    }
                    uVar81 = uVar81 + (int)local_504;
                  }
                  *puVar91 = uVar81;
                  goto LAB_00569dcc;
                }
                if ((int)uVar94 < (int)uVar75) break;
                if (!bVar97) {
                  DAT_006ed548 = "no clear code";
                  goto LAB_00569984;
                }
                if ((int)uVar70 < 0) {
                  if (uVar75 == uVar94) break;
                }
                else {
                  if (0xfff < (int)uVar94) {
                    DAT_006ed548 = "too many codes";
                    goto LAB_00569984;
                  }
                  *(short *)(puVar47 + uVar94 + 0x20a) = (short)uVar70;
                  uVar71 = *(undefined1 *)((int)puVar47 + uVar70 * 4 + 0x82a);
                  *(undefined1 *)((int)puVar47 + uVar94 * 4 + 0x82a) = uVar71;
                  if (uVar75 != uVar94 + 1) {
                    uVar71 = *(undefined1 *)((int)puVar47 + uVar75 * 4 + 0x82a);
                  }
                  *(undefined1 *)((int)puVar47 + uVar94 * 4 + 0x82b) = uVar71;
                  uVar94 = uVar94 + 1;
                }
                FUN_00570b80(puVar47,uVar75 & 0xffff);
                if ((int)uVar94 < 0x1000 && (uVar94 & uVar60) == 0) {
                  uVar60 = ~(-1 << (uVar69 + 1 & 0xff));
                  uVar69 = uVar69 + 1;
                }
                uVar81 = uVar94;
                uVar36 = uVar60;
                uVar54 = uVar75;
                uVar78 = uVar69;
                bVar96 = true;
              }
              DAT_006ed548 = "illegal code in raster";
            }
            else {
              if ((int)((uint)(byte)puVar47[4] << 0x18) < 0) {
                uVar81 = puVar47[7];
                if (((int)uVar81 < 0) || ((puVar47[8] & 1) == 0)) {
                  local_530 = 0xffffffff;
                }
                else {
                  local_530 = (uint)*(byte *)((int)puVar47 + uVar81 * 4 + 0x2b);
                  *(undefined1 *)((int)puVar47 + uVar81 * 4 + 0x2b) = 0;
                }
                iVar34 = 0x28;
                pbVar61 = local_504;
                goto LAB_00569afe;
              }
              DAT_006ed548 = "missing color table";
            }
LAB_00569984:
            pauVar35 = (undefined1 (*) [16])0x0;
            goto LAB_00569886;
          }
        }
        DAT_006ed548 = "bad Image Descriptor";
      }
LAB_00569882:
      pauVar35 = (undefined1 (*) [16])0x0;
      goto LAB_00569886;
    }
  }
  else {
    if (*(int *)param_1[2] != 0) {
      iVar34 = (**(code **)param_1[1])
                         (*(undefined4 *)(param_1[1] + 0xc),param_1[2] + 8,
                          *(undefined4 *)(param_1[2] + 4));
      if (iVar34 == 0) {
        cVar62 = '\0';
        pcVar33 = param_1[2] + 9;
        param_1[2][8] = 0;
        *(undefined4 *)param_1[2] = 0;
      }
      else {
        cVar62 = param_1[2][8];
        pcVar33 = param_1[2] + 8 + iVar34;
      }
      pcVar52 = param_1[2] + 9;
      *(char **)(param_1[10] + 8) = pcVar52;
      *(char **)(param_1[10] + 0xc) = pcVar33;
      if (cVar62 == 'G') goto LAB_00563fd4;
    }
LAB_00565e6a:
    uVar53 = *(undefined4 *)(param_1[0xb] + 4);
    *(undefined4 *)(param_1[10] + 8) = *(undefined4 *)param_1[0xb];
    *(undefined4 *)(param_1[10] + 0xc) = uVar53;
  }
  iVar34 = FUN_0056e790(param_1);
  uVar53 = *(undefined4 *)(param_1[0xb] + 4);
  *(undefined4 *)(param_1[10] + 8) = *(undefined4 *)param_1[0xb];
  *(undefined4 *)(param_1[10] + 0xc) = uVar53;
  if (iVar34 == 0x38425053) {
    iVar34 = FUN_0056e790(param_1);
    if (iVar34 != 0x38425053) {
      DAT_006ed548 = "not PSD";
      return (undefined1 (*) [16])0x0;
    }
    pbVar57 = (byte *)*puVar38;
    pbVar40 = (byte *)*puVar91;
    if (pbVar40 < pbVar57) {
      *puVar91 = (uint)(pbVar40 + 1);
      uVar81 = (uint)*pbVar40;
      pbVar40 = pbVar40 + 1;
    }
    else if (*(int *)param_1[2] == 0) {
      uVar81 = 0;
    }
    else {
      iVar34 = (**(code **)param_1[1])
                         (*(undefined4 *)(param_1[1] + 0xc),param_1[2] + 8,
                          *(undefined4 *)(param_1[2] + 4));
      if (iVar34 == 0) {
        uVar81 = 0;
        pbVar57 = param_1[2] + 9;
        param_1[2][8] = 0;
        *(undefined4 *)param_1[2] = 0;
      }
      else {
        uVar81 = (uint)(byte)param_1[2][8];
        pbVar57 = param_1[2] + 8 + iVar34;
      }
      pbVar40 = param_1[2] + 9;
      *(byte **)(param_1[10] + 8) = pbVar40;
      *(byte **)(param_1[10] + 0xc) = pbVar57;
    }
    if (pbVar40 < pbVar57) {
      *puVar91 = (uint)(pbVar40 + 1);
      uVar36 = (uint)*pbVar40;
      pbVar40 = pbVar40 + 1;
    }
    else if (*(int *)param_1[2] == 0) {
      uVar36 = 0;
    }
    else {
      iVar34 = (**(code **)param_1[1])
                         (*(undefined4 *)(param_1[1] + 0xc),param_1[2] + 8,
                          *(undefined4 *)(param_1[2] + 4));
      if (iVar34 == 0) {
        uVar36 = 0;
        pbVar57 = param_1[2] + 9;
        param_1[2][8] = 0;
        *(undefined4 *)param_1[2] = 0;
      }
      else {
        uVar36 = (uint)(byte)param_1[2][8];
        pbVar57 = param_1[2] + 8 + iVar34;
      }
      pbVar40 = param_1[2] + 9;
      *(byte **)(param_1[10] + 8) = pbVar40;
      *(byte **)(param_1[10] + 0xc) = pbVar57;
    }
    if ((uVar36 | uVar81 << 8) != 1) {
      DAT_006ed548 = "wrong version";
      return (undefined1 (*) [16])0x0;
    }
    if ((*(int *)param_1[1] == 0) || (5 < (int)pbVar57 - (int)pbVar40)) {
      pbVar40 = pbVar40 + 6;
      *puVar91 = (uint)pbVar40;
    }
    else {
      pcVar73 = *(code **)(param_1[1] + 4);
      uVar53 = *(undefined4 *)(param_1[1] + 0xc);
      *(byte **)(param_1[10] + 8) = pbVar57;
      (*pcVar73)(uVar53,6 - ((int)pbVar57 - (int)pbVar40));
      pbVar40 = *(byte **)(param_1[10] + 8);
      pbVar57 = *(byte **)(param_1[10] + 0xc);
    }
    if (pbVar40 < pbVar57) {
      *puVar91 = (uint)(pbVar40 + 1);
      uVar81 = (uint)*pbVar40;
      pbVar40 = pbVar40 + 1;
    }
    else if (*(int *)param_1[2] == 0) {
      uVar81 = 0;
    }
    else {
      iVar34 = (**(code **)param_1[1])
                         (*(undefined4 *)(param_1[1] + 0xc),param_1[2] + 8,
                          *(undefined4 *)(param_1[2] + 4));
      if (iVar34 == 0) {
        uVar81 = 0;
        pbVar57 = param_1[2] + 9;
        param_1[2][8] = 0;
        *(undefined4 *)param_1[2] = 0;
      }
      else {
        uVar81 = (uint)(byte)param_1[2][8];
        pbVar57 = param_1[2] + 8 + iVar34;
      }
      pbVar40 = param_1[2] + 9;
      *(byte **)(param_1[10] + 8) = pbVar40;
      *(byte **)(param_1[10] + 0xc) = pbVar57;
    }
    if (pbVar40 < pbVar57) {
      *puVar91 = (uint)(pbVar40 + 1);
      uVar36 = (uint)*pbVar40;
    }
    else if (*(int *)param_1[2] == 0) {
      uVar36 = 0;
    }
    else {
      iVar34 = (**(code **)param_1[1])
                         (*(undefined4 *)(param_1[1] + 0xc),param_1[2] + 8,
                          *(undefined4 *)(param_1[2] + 4));
      if (iVar34 == 0) {
        uVar36 = 0;
        pbVar40 = param_1[2] + 9;
        param_1[2][8] = 0;
        *(undefined4 *)param_1[2] = 0;
      }
      else {
        uVar36 = (uint)(byte)param_1[2][8];
        pbVar40 = param_1[2] + 8 + iVar34;
      }
      *(undefined1 **)(param_1[10] + 8) = param_1[2] + 9;
      *(byte **)(param_1[10] + 0xc) = pbVar40;
    }
    uVar36 = uVar36 | uVar81 << 8;
    if (0x10 < uVar36) {
      DAT_006ed548 = "wrong channel count";
      return (undefined1 (*) [16])0x0;
    }
    uVar81 = FUN_0056e790(param_1);
    uVar54 = FUN_0056e790(param_1);
    pbVar40 = *(byte **)(param_1[10] + 8);
    pbVar57 = *(byte **)(param_1[10] + 0xc);
    if (pbVar40 < pbVar57) {
      *puVar91 = (uint)(pbVar40 + 1);
      uVar78 = (uint)*pbVar40;
      pbVar40 = pbVar40 + 1;
    }
    else if (*(int *)param_1[2] == 0) {
      uVar78 = 0;
    }
    else {
      iVar34 = (**(code **)param_1[1])
                         (*(undefined4 *)(param_1[1] + 0xc),param_1[2] + 8,
                          *(undefined4 *)(param_1[2] + 4));
      if (iVar34 == 0) {
        uVar78 = 0;
        pbVar57 = param_1[2] + 9;
        param_1[2][8] = 0;
        *(undefined4 *)param_1[2] = 0;
      }
      else {
        uVar78 = (uint)(byte)param_1[2][8];
        pbVar57 = param_1[2] + 8 + iVar34;
      }
      pbVar40 = param_1[2] + 9;
      *(byte **)(param_1[10] + 8) = pbVar40;
      *(byte **)(param_1[10] + 0xc) = pbVar57;
    }
    if (pbVar40 < pbVar57) {
      *puVar91 = (uint)(pbVar40 + 1);
      uVar68 = (uint)*pbVar40;
      pbVar40 = pbVar40 + 1;
    }
    else if (*(int *)param_1[2] == 0) {
      uVar68 = 0;
    }
    else {
      iVar34 = (**(code **)param_1[1])
                         (*(undefined4 *)(param_1[1] + 0xc),param_1[2] + 8,
                          *(undefined4 *)(param_1[2] + 4));
      if (iVar34 == 0) {
        uVar68 = 0;
        pbVar57 = param_1[2] + 9;
        param_1[2][8] = 0;
        *(undefined4 *)param_1[2] = 0;
      }
      else {
        uVar68 = (uint)(byte)param_1[2][8];
        pbVar57 = param_1[2] + 8 + iVar34;
      }
      pbVar40 = param_1[2] + 9;
      *(byte **)(param_1[10] + 8) = pbVar40;
      *(byte **)(param_1[10] + 0xc) = pbVar57;
    }
    uVar68 = uVar68 | uVar78 << 8;
    if (uVar68 != 8 && uVar68 != 0x10) {
      DAT_006ed548 = "unsupported bit depth";
      return (undefined1 (*) [16])0x0;
    }
    if (pbVar40 < pbVar57) {
      *puVar91 = (uint)(pbVar40 + 1);
      uVar78 = (uint)*pbVar40;
      pbVar40 = pbVar40 + 1;
    }
    else if (*(int *)param_1[2] == 0) {
      uVar78 = 0;
    }
    else {
      iVar34 = (**(code **)param_1[1])
                         (*(undefined4 *)(param_1[1] + 0xc),param_1[2] + 8,
                          *(undefined4 *)(param_1[2] + 4));
      if (iVar34 == 0) {
        uVar78 = 0;
        pbVar57 = param_1[2] + 9;
        param_1[2][8] = 0;
        *(undefined4 *)param_1[2] = 0;
      }
      else {
        uVar78 = (uint)(byte)param_1[2][8];
        pbVar57 = param_1[2] + 8 + iVar34;
      }
      pbVar40 = param_1[2] + 9;
      *(byte **)(param_1[10] + 8) = pbVar40;
      *(byte **)(param_1[10] + 0xc) = pbVar57;
    }
    if (pbVar40 < pbVar57) {
      *puVar91 = (uint)(pbVar40 + 1);
      uVar60 = (uint)*pbVar40;
    }
    else if (*(int *)param_1[2] == 0) {
      uVar60 = 0;
    }
    else {
      iVar34 = (**(code **)param_1[1])
                         (*(undefined4 *)(param_1[1] + 0xc),param_1[2] + 8,
                          *(undefined4 *)(param_1[2] + 4));
      if (iVar34 == 0) {
        uVar60 = 0;
        pbVar40 = param_1[2] + 9;
        param_1[2][8] = 0;
        *(undefined4 *)param_1[2] = 0;
      }
      else {
        uVar60 = (uint)(byte)param_1[2][8];
        pbVar40 = param_1[2] + 8 + iVar34;
      }
      *(undefined1 **)(param_1[10] + 8) = param_1[2] + 9;
      *(byte **)(param_1[10] + 0xc) = pbVar40;
    }
    if ((uVar60 | uVar78 << 8) != 3) {
      DAT_006ed548 = "wrong color format";
      return (undefined1 (*) [16])0x0;
    }
    iVar34 = FUN_0056e790(param_1);
    if (iVar34 < 0) {
      *puVar91 = *puVar38;
    }
    else {
      if (*(int *)param_1[1] == 0) {
        uVar78 = *puVar91;
      }
      else {
        uVar78 = *puVar91;
        iVar88 = *puVar38 - uVar78;
        if (iVar88 < iVar34) {
          uVar53 = *(undefined4 *)(param_1[1] + 0xc);
          pcVar73 = *(code **)(param_1[1] + 4);
          *(uint *)(param_1[10] + 8) = *puVar38;
          (*pcVar73)(uVar53,iVar34 - iVar88);
          goto LAB_00567108;
        }
      }
      *puVar91 = iVar34 + uVar78;
    }
LAB_00567108:
    iVar34 = FUN_0056e790(param_1);
    if (iVar34 < 0) {
      *puVar91 = *puVar38;
    }
    else {
      if (*(int *)param_1[1] == 0) {
        uVar78 = *puVar91;
      }
      else {
        uVar78 = *puVar91;
        iVar88 = *puVar38 - uVar78;
        if (iVar88 < iVar34) {
          uVar53 = *(undefined4 *)(param_1[1] + 0xc);
          pcVar73 = *(code **)(param_1[1] + 4);
          *(uint *)(param_1[10] + 8) = *puVar38;
          (*pcVar73)(uVar53,iVar34 - iVar88);
          goto LAB_00567150;
        }
      }
      *puVar91 = iVar34 + uVar78;
    }
LAB_00567150:
    iVar34 = FUN_0056e790(param_1);
    if (iVar34 < 0) {
      pbVar40 = (byte *)*puVar38;
      *puVar91 = (uint)pbVar40;
    }
    else {
      if (*(int *)param_1[1] == 0) {
        uVar78 = *puVar91;
      }
      else {
        uVar78 = *puVar91;
        iVar88 = *puVar38 - uVar78;
        if (iVar88 < iVar34) {
          uVar53 = *(undefined4 *)(param_1[1] + 0xc);
          pcVar73 = *(code **)(param_1[1] + 4);
          *(uint *)(param_1[10] + 8) = *puVar38;
          (*pcVar73)(uVar53,iVar34 - iVar88);
          pbVar40 = *(byte **)(param_1[10] + 8);
          goto LAB_005671a2;
        }
      }
      pbVar40 = (byte *)(uVar78 + iVar34);
      *puVar91 = (uint)pbVar40;
    }
LAB_005671a2:
    pbVar57 = (byte *)*puVar38;
    if (pbVar40 < pbVar57) {
      *puVar91 = (uint)(pbVar40 + 1);
      uVar78 = (uint)*pbVar40;
      pbVar40 = pbVar40 + 1;
    }
    else if (*(int *)param_1[2] == 0) {
      uVar78 = 0;
    }
    else {
      iVar34 = (**(code **)param_1[1])
                         (*(undefined4 *)(param_1[1] + 0xc),param_1[2] + 8,
                          *(undefined4 *)(param_1[2] + 4));
      if (iVar34 == 0) {
        uVar78 = 0;
        pbVar57 = param_1[2] + 9;
        param_1[2][8] = 0;
        *(undefined4 *)param_1[2] = 0;
      }
      else {
        uVar78 = (uint)(byte)param_1[2][8];
        pbVar57 = param_1[2] + 8 + iVar34;
      }
      pbVar40 = param_1[2] + 9;
      *(byte **)(param_1[10] + 8) = pbVar40;
      *(byte **)(param_1[10] + 0xc) = pbVar57;
    }
    if (pbVar40 < pbVar57) {
      *puVar91 = (uint)(pbVar40 + 1);
      uVar60 = (uint)*pbVar40;
      pbVar40 = pbVar40 + 1;
    }
    else if (*(int *)param_1[2] == 0) {
      uVar60 = 0;
    }
    else {
      iVar34 = (**(code **)param_1[1])
                         (*(undefined4 *)(param_1[1] + 0xc),param_1[2] + 8,
                          *(undefined4 *)(param_1[2] + 4));
      if (iVar34 == 0) {
        uVar60 = 0;
        pbVar57 = param_1[2] + 9;
        param_1[2][8] = 0;
        *(undefined4 *)param_1[2] = 0;
      }
      else {
        uVar60 = (uint)(byte)param_1[2][8];
        pbVar57 = param_1[2] + 8 + iVar34;
      }
      pbVar40 = param_1[2] + 9;
      *(byte **)(param_1[10] + 8) = pbVar40;
      *(byte **)(param_1[10] + 0xc) = pbVar57;
    }
    uVar60 = uVar60 | uVar78 << 8;
    if (1 < uVar60) {
      DAT_006ed548 = "bad compression";
      return (undefined1 (*) [16])0x0;
    }
    local_4d8 = uVar81 * uVar54;
    pauVar35 = malloc(local_4d8 * 4);
    if (pauVar35 == (undefined1 (*) [16])0x0) {
      DAT_006ed548 = "outofmem";
      return (undefined1 (*) [16])0x0;
    }
    if (uVar60 == 0) {
      puVar37 = param_1[2] + 8;
      pbVar48 = param_1[2] + 9;
      uVar78 = 0;
      pbVar61 = pbVar40;
      do {
        pbVar74 = *pauVar35 + uVar78;
        if (uVar78 < uVar36) {
          if (uVar68 == 0x10) {
            iVar34 = local_4d8;
            if (0 < local_4d8) {
              do {
                pbVar40 = pbVar61;
                if (pbVar40 < pbVar57) {
                  *puVar91 = (uint)(pbVar40 + 1);
                  bVar50 = *pbVar40;
                  pbVar40 = pbVar40 + 1;
                }
                else if (*(int *)param_1[2] == 0) {
                  bVar50 = 0;
                }
                else {
                  iVar88 = (**(code **)param_1[1])
                                     (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                                      *(undefined4 *)(param_1[2] + 4));
                  if (iVar88 == 0) {
                    bVar50 = 0;
                    param_1[2][8] = 0;
                    *(undefined4 *)param_1[2] = 0;
                    pbVar57 = pbVar48;
                  }
                  else {
                    bVar50 = param_1[2][8];
                    pbVar57 = param_1[2] + 8 + iVar88;
                  }
                  *puVar91 = (uint)pbVar48;
                  *puVar38 = (uint)pbVar57;
                  pbVar40 = pbVar48;
                }
                if (pbVar40 < pbVar57) {
                  pbVar40 = pbVar40 + 1;
LAB_00567366:
                  *puVar91 = (uint)pbVar40;
                }
                else if (*(int *)param_1[2] != 0) {
                  iVar88 = (**(code **)param_1[1])
                                     (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                                      *(undefined4 *)(param_1[2] + 4));
                  if (iVar88 == 0) {
                    param_1[2][8] = 0;
                    *(undefined4 *)param_1[2] = 0;
                    pbVar57 = pbVar48;
                  }
                  else {
                    pbVar57 = param_1[2] + iVar88 + 8;
                  }
                  *puVar38 = (uint)pbVar57;
                  pbVar40 = pbVar48;
                  goto LAB_00567366;
                }
                *pbVar74 = bVar50;
                iVar34 = iVar34 + -1;
                pbVar74 = pbVar74 + 4;
                pbVar61 = pbVar40;
              } while (iVar34 != 0);
            }
          }
          else {
            pbVar45 = pbVar40;
            iVar34 = local_4d8;
            if (0 < local_4d8) {
              do {
                if (pbVar45 < pbVar57) {
                  pbVar40 = pbVar45 + 1;
                  *puVar91 = (uint)pbVar40;
                  bVar50 = *pbVar45;
                  pbVar61 = pbVar40;
                }
                else if (*(int *)param_1[2] == 0) {
                  bVar50 = 0;
                  pbVar40 = pbVar45;
                }
                else {
                  iVar88 = (**(code **)param_1[1])
                                     (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                                      *(undefined4 *)(param_1[2] + 4));
                  if (iVar88 == 0) {
                    bVar50 = 0;
                    param_1[2][8] = 0;
                    *(undefined4 *)param_1[2] = 0;
                    pbVar57 = pbVar48;
                  }
                  else {
                    bVar50 = param_1[2][8];
                    pbVar57 = param_1[2] + 8 + iVar88;
                  }
                  *puVar91 = (uint)pbVar48;
                  *puVar38 = (uint)pbVar57;
                  pbVar40 = pbVar48;
                  pbVar61 = pbVar48;
                }
                *pbVar74 = bVar50;
                iVar34 = iVar34 + -1;
                pbVar45 = pbVar40;
                pbVar74 = pbVar74 + 4;
              } while (iVar34 != 0);
            }
          }
        }
        else {
          bVar50 = 0;
          if (uVar78 == 3) {
            bVar50 = 0xff;
          }
          iVar34 = local_4d8;
          if (0 < local_4d8) {
            do {
              *pbVar74 = bVar50;
              iVar34 = iVar34 + -1;
              pbVar74 = pbVar74 + 4;
            } while (iVar34 != 0);
          }
        }
        uVar78 = uVar78 + 1;
      } while (uVar78 != 4);
    }
    else {
      if ((int)(uVar36 * uVar81) < 0) {
        *puVar91 = (uint)pbVar57;
      }
      else {
        iVar34 = uVar36 * uVar81 * 2;
        if ((*(int *)param_1[1] == 0) ||
           (iVar88 = (int)pbVar57 - (int)pbVar40, iVar34 - iVar88 == 0 || iVar34 < iVar88)) {
          *puVar91 = (uint)(pbVar40 + iVar34);
        }
        else {
          pcVar73 = *(code **)(param_1[1] + 4);
          uVar53 = *(undefined4 *)(param_1[1] + 0xc);
          *(byte **)(param_1[10] + 8) = pbVar57;
          (*pcVar73)(uVar53,iVar34 - iVar88);
        }
      }
      pbVar40 = param_1[2] + 9;
      puVar37 = param_1[2] + 8;
      uVar78 = 0;
      do {
        pbVar57 = *pauVar35 + uVar78;
        if (uVar78 < uVar36) {
          if (0 < local_4d8) {
            iVar34 = 0;
            do {
              pbVar61 = (byte *)*puVar91;
              pbVar48 = (byte *)*puVar38;
              if (pbVar61 < pbVar48) {
                *puVar91 = (uint)(pbVar61 + 1);
                uVar68 = (uint)*pbVar61;
                pbVar61 = pbVar61 + 1;
              }
              else {
                if (*(int *)param_1[2] == 0) {
                  uVar68 = 0;
                  pbVar57 = pbVar57 + 4;
                  iVar88 = 1;
                  if (pbVar48 <= pbVar61) goto LAB_005680d6;
                  goto LAB_00568112;
                }
                iVar88 = (**(code **)param_1[1])
                                   (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                                    *(undefined4 *)(param_1[2] + 4));
                if (iVar88 == 0) {
                  uVar68 = 0;
                  param_1[2][8] = 0;
                  *(undefined4 *)param_1[2] = 0;
                  pbVar48 = pbVar40;
                }
                else {
                  uVar68 = (uint)(byte)param_1[2][8];
                  pbVar48 = param_1[2] + 8 + iVar88;
                }
                *puVar91 = (uint)pbVar40;
                *puVar38 = (uint)pbVar48;
                pbVar61 = pbVar40;
              }
              if (uVar68 != 0x80) {
                if (-1 < (char)uVar68) {
                  pbVar57 = pbVar57 + 4;
                  iVar88 = uVar68 + 1;
                  if (pbVar48 <= pbVar61) goto LAB_005680d6;
LAB_00568112:
                  do {
                    *puVar91 = (uint)(pbVar61 + 1);
                    bVar50 = *pbVar61;
                    while( true ) {
                      pbVar57[-4] = bVar50;
                      if (uVar68 == 0) {
                        iVar34 = iVar34 + iVar88;
                        goto joined_r0x00568128;
                      }
                      pbVar57 = pbVar57 + 4;
                      pbVar61 = (byte *)*puVar91;
                      uVar68 = uVar68 - 1;
                      if (pbVar61 < (byte *)*puVar38) break;
LAB_005680d6:
                      if (*(int *)param_1[2] == 0) {
                        bVar50 = 0;
                      }
                      else {
                        iVar49 = (**(code **)param_1[1])
                                           (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                                            *(undefined4 *)(param_1[2] + 4));
                        if (iVar49 == 0) {
                          bVar50 = 0;
                          param_1[2][8] = 0;
                          *(undefined4 *)param_1[2] = 0;
                          pbVar61 = pbVar40;
                        }
                        else {
                          bVar50 = param_1[2][8];
                          pbVar61 = param_1[2] + 8 + iVar49;
                        }
                        *puVar91 = (uint)pbVar40;
                        *puVar38 = (uint)pbVar61;
                      }
                    }
                  } while( true );
                }
                if (pbVar61 < pbVar48) {
                  *puVar91 = (uint)(pbVar61 + 1);
                  bVar50 = *pbVar61;
                }
                else if (*(int *)param_1[2] == 0) {
                  bVar50 = 0;
                }
                else {
                  iVar88 = (**(code **)param_1[1])
                                     (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                                      *(undefined4 *)(param_1[2] + 4));
                  if (iVar88 == 0) {
                    bVar50 = 0;
                    param_1[2][8] = 0;
                    *(undefined4 *)param_1[2] = 0;
                    pbVar61 = pbVar40;
                  }
                  else {
                    bVar50 = param_1[2][8];
                    pbVar61 = param_1[2] + 8 + iVar88;
                  }
                  *puVar91 = (uint)pbVar40;
                  *puVar38 = (uint)pbVar61;
                }
                iVar88 = uVar68 - 0x101;
                pbVar61 = pbVar57;
                do {
                  pbVar57 = pbVar61 + 4;
                  *pbVar61 = bVar50;
                  bVar96 = iVar88 != -1;
                  iVar88 = iVar88 + 1;
                  pbVar61 = pbVar57;
                } while (bVar96);
                iVar34 = iVar34 + (0x101 - uVar68);
              }
joined_r0x00568128:
            } while (iVar34 < local_4d8);
          }
        }
        else if (0 < local_4d8) {
          bVar50 = 0;
          iVar34 = local_4d8;
          if (uVar78 == 3) {
            bVar50 = 0xff;
          }
          do {
            *pbVar57 = bVar50;
            iVar34 = iVar34 + -1;
            pbVar57 = pbVar57 + 4;
          } while (iVar34 != 0);
        }
        uVar78 = uVar78 + 1;
      } while (uVar78 != 4);
    }
    if ((3 < uVar36) && (0 < local_4d8)) {
      pbVar40 = *pauVar35 + 1;
      do {
        uVar36 = (uint)pbVar40[2];
        if (uVar36 != 0 && uVar36 != 0xff) {
          fVar100 = (float)VectorUnsignedToFloat(uVar36,(byte)(in_fpscr >> 0x16) & 3);
          fVar103 = (float)VectorUnsignedToFloat((uint)pbVar40[-1],(byte)(in_fpscr >> 0x16) & 3);
          fVar104 = (float)VectorUnsignedToFloat((uint)*pbVar40,(byte)(in_fpscr >> 0x16) & 3);
          fVar101 = (float)VectorUnsignedToFloat((uint)pbVar40[1],(byte)(in_fpscr >> 0x16) & 3);
          fVar100 = 1.0 / (fVar100 / 255.0);
          fVar102 = (1.0 - fVar100) * 255.0;
          fVar103 = fVar102 + fVar100 * fVar103;
          fVar101 = fVar102 + fVar100 * fVar101;
          fVar102 = fVar102 + fVar100 * fVar104;
          pbVar40[-1] = (0.0 < fVar103) * (char)(int)fVar103;
          *pbVar40 = (0.0 < fVar102) * (char)(int)fVar102;
          pbVar40[1] = (0.0 < fVar101) * (char)(int)fVar101;
        }
        pbVar40 = pbVar40 + 4;
        local_4d8 = local_4d8 + -1;
      } while (local_4d8 != 0);
    }
    if (((param_5 & 0xfffffffb) != 0) &&
       (pauVar35 = (undefined1 (*) [16])FUN_0056e128(pauVar35,4,param_5,uVar54),
       pauVar35 == (undefined1 (*) [16])0x0)) {
      return (undefined1 (*) [16])0x0;
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = 4;
    }
    *param_3 = uVar81;
    *param_2 = uVar54;
    return pauVar35;
  }
  iVar34 = FUN_00570c14(param_1,&DAT_000a6c0f);
  if (iVar34 == 0) {
    pbVar40 = *(byte **)param_1[0xb];
    pbVar57 = *(byte **)(param_1[0xb] + 4);
    *(byte **)(param_1[10] + 8) = pbVar40;
    *(byte **)(param_1[10] + 0xc) = pbVar57;
    pbVar61 = pbVar40;
    if (pbVar57 <= pbVar40) goto LAB_00565fd8;
LAB_00565f98:
    pbVar61 = pbVar40 + 1;
    *puVar91 = (uint)pbVar61;
    bVar50 = *pbVar40;
  }
  else {
    pbVar57 = *(byte **)(param_1[10] + 8);
    pbVar40 = *(byte **)(param_1[10] + 0xc);
    pbVar61 = param_1[2] + 9;
    puVar37 = param_1[2] + 8;
    pauVar35 = param_1 + 2;
    iVar34 = 0x54;
    do {
      if (pbVar57 < pbVar40) {
        pbVar57 = pbVar57 + 1;
LAB_00565eda:
        *puVar91 = (uint)pbVar57;
      }
      else if (*(int *)*pauVar35 != 0) {
        iVar88 = (**(code **)param_1[1])
                           (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                            *(undefined4 *)(param_1[2] + 4));
        if (iVar88 == 0) {
          *puVar37 = 0;
          *(undefined4 *)*pauVar35 = 0;
          pbVar40 = pbVar61;
        }
        else {
          pbVar40 = param_1[2] + iVar88 + 8;
        }
        *puVar38 = (uint)pbVar40;
        pbVar57 = pbVar61;
        goto LAB_00565eda;
      }
      iVar34 = iVar34 + -1;
    } while (iVar34 != 0);
    iVar34 = FUN_00570c14(param_1,&DAT_000a45d7);
    pbVar40 = *(byte **)param_1[0xb];
    pbVar57 = *(byte **)(param_1[0xb] + 4);
    *(byte **)(param_1[10] + 8) = pbVar40;
    *(byte **)(param_1[10] + 0xc) = pbVar57;
    if (iVar34 != 0) {
      iVar34 = 0x5c;
      do {
        if (pbVar40 < pbVar57) {
          pbVar40 = pbVar40 + 1;
LAB_00565f36:
          *puVar91 = (uint)pbVar40;
        }
        else if (*(int *)*pauVar35 != 0) {
          iVar88 = (**(code **)param_1[1])
                             (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                              *(undefined4 *)(param_1[2] + 4));
          if (iVar88 == 0) {
            *puVar37 = 0;
            *(undefined4 *)*pauVar35 = 0;
            pbVar57 = pbVar61;
          }
          else {
            pbVar57 = param_1[2] + iVar88 + 8;
          }
          *puVar38 = (uint)pbVar57;
          pbVar40 = pbVar61;
          goto LAB_00565f36;
        }
        iVar34 = iVar34 + -1;
      } while (iVar34 != 0);
      if (pbVar40 < pbVar57) {
        *puVar91 = (uint)(pbVar40 + 1);
        uVar81 = (uint)*pbVar40;
        pbVar40 = pbVar40 + 1;
      }
      else if (*(int *)*pauVar35 == 0) {
        uVar81 = 0;
      }
      else {
        iVar34 = (**(code **)param_1[1])
                           (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                            *(undefined4 *)(param_1[2] + 4));
        if (iVar34 == 0) {
          uVar81 = 0;
          *puVar37 = 0;
          *(undefined4 *)*pauVar35 = 0;
          pbVar57 = pbVar61;
        }
        else {
          uVar81 = (uint)(byte)param_1[2][8];
          pbVar57 = param_1[2] + 8 + iVar34;
        }
        *puVar38 = (uint)pbVar57;
        *puVar91 = (uint)pbVar61;
        pbVar40 = pbVar61;
      }
      if (pbVar40 < pbVar57) {
        *puVar91 = (uint)(pbVar40 + 1);
        uVar36 = (uint)*pbVar40;
        pbVar40 = pbVar40 + 1;
      }
      else if (*(int *)*pauVar35 == 0) {
        uVar36 = 0;
      }
      else {
        iVar34 = (**(code **)param_1[1])
                           (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                            *(undefined4 *)(param_1[2] + 4));
        if (iVar34 == 0) {
          uVar36 = 0;
          *puVar37 = 0;
          *(undefined4 *)*pauVar35 = 0;
          pbVar57 = pbVar61;
        }
        else {
          uVar36 = (uint)(byte)param_1[2][8];
          pbVar57 = param_1[2] + 8 + iVar34;
        }
        *puVar91 = (uint)pbVar61;
        *puVar38 = (uint)pbVar57;
        pbVar40 = pbVar61;
      }
      if (pbVar40 < pbVar57) {
        *puVar91 = (uint)(pbVar40 + 1);
        uVar54 = (uint)*pbVar40;
        pbVar40 = pbVar40 + 1;
      }
      else if (*(int *)*pauVar35 == 0) {
        uVar54 = 0;
      }
      else {
        iVar34 = (**(code **)param_1[1])
                           (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                            *(undefined4 *)(param_1[2] + 4));
        if (iVar34 == 0) {
          uVar54 = 0;
          *puVar37 = 0;
          *(undefined4 *)*pauVar35 = 0;
          pbVar57 = pbVar61;
        }
        else {
          uVar54 = (uint)(byte)param_1[2][8];
          pbVar57 = param_1[2] + 8 + iVar34;
        }
        *puVar38 = (uint)pbVar57;
        *puVar91 = (uint)pbVar61;
        pbVar40 = pbVar61;
      }
      if (pbVar40 < pbVar57) {
        *puVar91 = (uint)(pbVar40 + 1);
        uVar78 = (uint)*pbVar40;
        pbVar40 = pbVar40 + 1;
      }
      else if (*(int *)*pauVar35 == 0) {
        uVar78 = 0;
      }
      else {
        iVar34 = (**(code **)param_1[1])
                           (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                            *(undefined4 *)(param_1[2] + 4));
        if (iVar34 == 0) {
          uVar78 = 0;
          *puVar37 = 0;
          *(undefined4 *)*pauVar35 = 0;
          pbVar57 = pbVar61;
        }
        else {
          uVar78 = (uint)(byte)param_1[2][8];
          pbVar57 = param_1[2] + 8 + iVar34;
        }
        *puVar91 = (uint)pbVar61;
        *puVar38 = (uint)pbVar57;
        pbVar40 = pbVar61;
      }
      if (*(int *)param_1[1] == 0) {
LAB_0056656a:
        if (pbVar57 <= pbVar40) {
LAB_0056658a:
          DAT_006ed548 = "bad file";
          return (undefined1 (*) [16])0x0;
        }
      }
      else {
        iVar34 = (**(code **)(param_1[1] + 8))(*(undefined4 *)(param_1[1] + 0xc));
        if (iVar34 != 0) {
          if (*(int *)*pauVar35 == 0) goto LAB_0056658a;
          pbVar57 = (byte *)*puVar38;
          pbVar40 = (byte *)*puVar91;
          goto LAB_0056656a;
        }
      }
      uVar36 = uVar36 | uVar81 << 8;
      uVar78 = uVar78 | uVar54 << 8;
      uVar81 = FUN_00579998(0x10000000,uVar36);
      if (uVar81 < uVar78) {
        DAT_006ed548 = "too large";
        return (undefined1 (*) [16])0x0;
      }
      FUN_0056e790(param_1);
      pbVar57 = *(byte **)(param_1[10] + 8);
      pbVar40 = *(byte **)(param_1[10] + 0xc);
      if (pbVar57 < pbVar40) {
        pbVar57 = pbVar57 + 1;
LAB_00566a08:
        *puVar91 = (uint)pbVar57;
      }
      else if (*(int *)*pauVar35 != 0) {
        iVar34 = (**(code **)param_1[1])
                           (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                            *(undefined4 *)(param_1[2] + 4));
        if (iVar34 == 0) {
          *puVar37 = 0;
          *(undefined4 *)*pauVar35 = 0;
          pbVar40 = pbVar61;
        }
        else {
          pbVar40 = param_1[2] + iVar34 + 8;
        }
        *puVar38 = (uint)pbVar40;
        pbVar57 = pbVar61;
        goto LAB_00566a08;
      }
      if (pbVar57 < pbVar40) {
        pbVar57 = pbVar57 + 1;
LAB_00566a42:
        *puVar91 = (uint)pbVar57;
      }
      else if (*(int *)*pauVar35 != 0) {
        iVar34 = (**(code **)param_1[1])
                           (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                            *(undefined4 *)(param_1[2] + 4));
        if (iVar34 == 0) {
          *puVar37 = 0;
          *(undefined4 *)*pauVar35 = 0;
          pbVar40 = pbVar61;
        }
        else {
          pbVar40 = param_1[2] + iVar34 + 8;
        }
        *puVar38 = (uint)pbVar40;
        pbVar57 = pbVar61;
        goto LAB_00566a42;
      }
      if (pbVar57 < pbVar40) {
        pbVar57 = pbVar57 + 1;
LAB_00566a7c:
        *puVar91 = (uint)pbVar57;
      }
      else if (*(int *)*pauVar35 != 0) {
        iVar34 = (**(code **)param_1[1])
                           (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                            *(undefined4 *)(param_1[2] + 4));
        if (iVar34 == 0) {
          *puVar37 = 0;
          *(undefined4 *)*pauVar35 = 0;
          pbVar40 = pbVar61;
        }
        else {
          pbVar40 = param_1[2] + iVar34 + 8;
        }
        *puVar38 = (uint)pbVar40;
        pbVar57 = pbVar61;
        goto LAB_00566a7c;
      }
      if (pbVar57 < pbVar40) {
        pbVar40 = pbVar57 + 1;
LAB_00566ab6:
        *puVar91 = (uint)pbVar40;
      }
      else if (*(int *)*pauVar35 != 0) {
        iVar34 = (**(code **)param_1[1])
                           (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                            *(undefined4 *)(param_1[2] + 4));
        if (iVar34 == 0) {
          *puVar37 = 0;
          *(undefined4 *)*pauVar35 = 0;
          pbVar40 = pbVar61;
        }
        else {
          pbVar40 = param_1[2] + iVar34 + 8;
        }
        *puVar38 = (uint)pbVar40;
        pbVar40 = pbVar61;
        goto LAB_00566ab6;
      }
      sVar79 = uVar36 * 4 * uVar78;
      pauVar43 = malloc(sVar79);
      FUN_0057a3e8(pauVar43,sVar79,0xff);
      uVar81 = 0;
      iVar34 = 0;
LAB_00566ade:
      iVar88 = iVar34;
      if (iVar88 == 10) goto LAB_00567014;
      pbVar57 = (byte *)*puVar38;
      pbVar48 = (byte *)*puVar91;
      pbVar40 = pbVar61;
      if (pbVar48 < pbVar57) {
        pbVar40 = pbVar48 + 1;
        *puVar91 = (uint)pbVar40;
        bVar50 = *pbVar48;
joined_r0x00566b30:
        if (pbVar40 < pbVar57) goto LAB_00566afa;
LAB_00566b52:
        if (*(int *)*pauVar35 == 0) {
          bVar63 = 0;
        }
        else {
          iVar34 = (**(code **)param_1[1])
                             (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                              *(undefined4 *)(param_1[2] + 4));
          if (iVar34 == 0) {
            bVar63 = 0;
            *puVar37 = 0;
            *(undefined4 *)*pauVar35 = 0;
            pbVar57 = pbVar61;
          }
          else {
            bVar63 = param_1[2][8];
            pbVar57 = param_1[2] + 8 + iVar34;
          }
          *puVar91 = (uint)pbVar61;
          *puVar38 = (uint)pbVar57;
          pbVar40 = pbVar61;
        }
      }
      else {
        if (*(int *)*pauVar35 == 0) {
          bVar50 = 0;
          pbVar40 = pbVar48;
          goto joined_r0x00566b30;
        }
        iVar34 = (**(code **)param_1[1])
                           (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                            *(undefined4 *)(param_1[2] + 4));
        if (iVar34 == 0) {
          bVar50 = 0;
          *puVar37 = 0;
          *(undefined4 *)*pauVar35 = 0;
          pbVar57 = pbVar61;
        }
        else {
          bVar50 = param_1[2][8];
          pbVar57 = param_1[2] + 8 + iVar34;
        }
        *puVar38 = (uint)pbVar57;
        *puVar91 = (uint)pbVar61;
        if (pbVar57 <= pbVar61) goto LAB_00566b52;
LAB_00566afa:
        *puVar91 = (uint)(pbVar40 + 1);
        bVar63 = *pbVar40;
        pbVar40 = pbVar40 + 1;
      }
      iVar34 = iVar88 * 3;
      *(byte *)((int)local_464 + iVar34 + -4) = bVar63;
      if (pbVar40 < pbVar57) {
        *puVar91 = (uint)(pbVar40 + 1);
        bVar51 = *pbVar40;
        pbVar40 = pbVar40 + 1;
      }
      else if (*(int *)*pauVar35 == 0) {
        bVar51 = 0;
      }
      else {
        iVar49 = (**(code **)param_1[1])
                           (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                            *(undefined4 *)(param_1[2] + 4));
        if (iVar49 == 0) {
          bVar51 = 0;
          *puVar37 = 0;
          *(undefined4 *)*pauVar35 = 0;
          pbVar57 = pbVar61;
        }
        else {
          bVar51 = param_1[2][8];
          pbVar57 = param_1[2] + 8 + iVar49;
        }
        *puVar91 = (uint)pbVar61;
        *puVar38 = (uint)pbVar57;
        pbVar40 = pbVar61;
      }
      *(byte *)((int)local_464 + iVar34 + -3) = bVar51;
      if (pbVar40 < pbVar57) {
        *puVar91 = (uint)(pbVar40 + 1);
        uVar54 = (uint)*pbVar40;
        pbVar40 = pbVar40 + 1;
      }
      else if (*(int *)*pauVar35 == 0) {
        uVar54 = 0;
      }
      else {
        iVar49 = (**(code **)param_1[1])
                           (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                            *(undefined4 *)(param_1[2] + 4));
        if (iVar49 == 0) {
          uVar54 = 0;
          *puVar37 = 0;
          *(undefined4 *)*pauVar35 = 0;
          pbVar57 = pbVar61;
        }
        else {
          uVar54 = (uint)(byte)param_1[2][8];
          pbVar57 = param_1[2] + 8 + iVar49;
        }
        *puVar91 = (uint)pbVar61;
        *puVar38 = (uint)pbVar57;
        pbVar40 = pbVar61;
      }
      iVar49 = *(int *)param_1[1];
      *(char *)((int)local_464 + iVar34 + -2) = (char)uVar54;
      if (iVar49 == 0) {
LAB_00566c78:
        if (pbVar57 <= pbVar40) goto LAB_0056701a;
LAB_00566c7e:
        if (bVar63 != 8) goto LAB_00567014;
        uVar81 = uVar81 | uVar54;
        iVar34 = iVar88 + 1;
        if (bVar50 == 0) goto code_r0x00566c98;
        goto LAB_00566ade;
      }
      iVar34 = (**(code **)(param_1[1] + 8))(*(undefined4 *)(param_1[1] + 0xc));
      if (iVar34 == 0) goto LAB_00566c7e;
      if (*(int *)*pauVar35 != 0) {
        pbVar40 = (byte *)*puVar91;
        pbVar57 = (byte *)*puVar38;
        goto LAB_00566c78;
      }
LAB_0056701a:
      DAT_006ed548 = "bad file";
      goto LAB_00567028;
    }
    pbVar61 = pbVar40;
    if (pbVar40 < pbVar57) goto LAB_00565f98;
LAB_00565fd8:
    if (*(int *)param_1[2] == 0) {
      bVar50 = 0;
    }
    else {
      iVar34 = (**(code **)param_1[1])
                         (*(undefined4 *)(param_1[1] + 0xc),param_1[2] + 8,
                          *(undefined4 *)(param_1[2] + 4));
      if (iVar34 == 0) {
        bVar50 = 0;
        pbVar57 = param_1[2] + 9;
        param_1[2][8] = 0;
        *(undefined4 *)param_1[2] = 0;
      }
      else {
        bVar50 = param_1[2][8];
        pbVar57 = param_1[2] + 8 + iVar34;
      }
      pbVar61 = param_1[2] + 9;
      *(byte **)(param_1[10] + 8) = pbVar61;
      *(byte **)(param_1[10] + 0xc) = pbVar57;
    }
  }
  if (pbVar61 < pbVar57) {
    *puVar91 = (uint)(pbVar61 + 1);
    uVar81 = (uint)*pbVar61;
joined_r0x0056609e:
    if ((bVar50 == 0x50) && (uVar81 - 0x35 < 2)) {
      iVar34 = FUN_00570f30(param_1,param_1,*param_1 + 4,*param_1 + 8);
      if (iVar34 == 0) {
        return (undefined1 (*) [16])0x0;
      }
      *param_2 = *(uint *)*param_1;
      *param_3 = *(uint *)(*param_1 + 4);
      *param_4 = *(uint *)(*param_1 + 8);
      sVar79 = *(int *)(*param_1 + 8) * *(int *)*param_1 * *(int *)(*param_1 + 4);
      pauVar35 = malloc(sVar79);
      if (pauVar35 == (undefined1 (*) [16])0x0) {
        DAT_006ed548 = "outofmem";
        return (undefined1 (*) [16])0x0;
      }
      if (*(int *)param_1[1] == 0) {
        pvVar41 = (void *)*puVar38;
        pvVar58 = (void *)*puVar91;
LAB_005665e0:
        if (pvVar41 < (void *)((int)pvVar58 + sVar79)) goto LAB_005665f6;
        memcpy(pauVar35,pvVar58,sVar79);
        uVar81 = *puVar91 + sVar79;
      }
      else {
        pvVar58 = (void *)*puVar91;
        pvVar41 = (void *)*puVar38;
        sVar76 = (int)pvVar41 - (int)pvVar58;
        if (sVar79 - sVar76 == 0 || (int)sVar79 < (int)sVar76) goto LAB_005665e0;
        memcpy(pauVar35,pvVar58,sVar76);
        (**(code **)param_1[1])
                  (*(undefined4 *)(param_1[1] + 0xc),(int)pauVar35 + sVar76,sVar79 - sVar76);
        uVar81 = *(uint *)(param_1[10] + 0xc);
      }
      *puVar91 = uVar81;
LAB_005665f6:
      if (param_5 == 0) {
        return pauVar35;
      }
      uVar81 = *(uint *)(*param_1 + 8);
      if (uVar81 != param_5) {
        pauVar35 = (undefined1 (*) [16])
                   FUN_0056e128(pauVar35,uVar81,param_5,*(undefined4 *)*param_1);
        if (pauVar35 == (undefined1 (*) [16])0x0) {
          return (undefined1 (*) [16])0x0;
        }
        return pauVar35;
      }
      return pauVar35;
    }
  }
  else if (*(int *)param_1[2] != 0) {
    iVar34 = (**(code **)param_1[1])
                       (*(undefined4 *)(param_1[1] + 0xc),param_1[2] + 8,
                        *(undefined4 *)(param_1[2] + 4));
    if (iVar34 == 0) {
      uVar81 = 0;
      pbVar40 = param_1[2] + 9;
      param_1[2][8] = 0;
      *(undefined4 *)param_1[2] = 0;
    }
    else {
      uVar81 = (uint)(byte)param_1[2][8];
      pbVar40 = param_1[2] + 8 + iVar34;
    }
    *(undefined1 **)(param_1[10] + 8) = param_1[2] + 9;
    *(byte **)(param_1[10] + 0xc) = pbVar40;
    goto joined_r0x0056609e;
  }
  puVar83 = (undefined4 *)(param_1[2] + 4);
  pbVar57 = *(byte **)param_1[0xb];
  pbVar40 = *(byte **)(param_1[0xb] + 4);
  puVar67 = (undefined4 *)(param_1[1] + 0xc);
  pbVar61 = param_1[2] + 9;
  pauVar35 = param_1 + 1;
  *(byte **)(param_1[10] + 8) = pbVar57;
  *(byte **)(param_1[10] + 0xc) = pbVar40;
  puVar37 = param_1[2] + 8;
  pauVar95 = param_1 + 2;
  iVar34 = 0;
  while( true ) {
    if (pbVar57 < pbVar40) {
      *puVar91 = (uint)(pbVar57 + 1);
      uVar81 = (uint)*pbVar57;
      pbVar57 = pbVar57 + 1;
    }
    else if (*(int *)*pauVar95 == 0) {
      uVar81 = 0;
    }
    else {
      iVar88 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
      if (iVar88 == 0) {
        uVar81 = 0;
        *puVar37 = 0;
        *(undefined4 *)*pauVar95 = 0;
        pbVar40 = pbVar61;
      }
      else {
        uVar81 = (uint)(byte)param_1[2][8];
        pbVar40 = param_1[2] + 8 + iVar88;
      }
      *puVar38 = (uint)pbVar40;
      *puVar91 = (uint)pbVar61;
      pbVar57 = pbVar61;
    }
    if (uVar81 != (int)"#?RADIANCE\n"[iVar34]) break;
    iVar34 = iVar34 + 1;
    if (iVar34 == 0xb) {
      uVar53 = *(undefined4 *)(param_1[0xb] + 4);
      *(undefined4 *)(param_1[10] + 8) = *(undefined4 *)param_1[0xb];
      *(undefined4 *)(param_1[10] + 0xc) = uVar53;
      __ptr_00 = (float *)FUN_00569e68(param_1,param_2,param_3,param_4);
      if (param_5 == 0) {
        param_5 = *param_4;
      }
      iVar34 = *param_3 * *param_2;
      pauVar35 = malloc(param_5 * iVar34);
      if (pauVar35 == (undefined1 (*) [16])0x0) {
        free(__ptr_00);
        DAT_006ed548 = "outofmem";
        return (undefined1 (*) [16])0x0;
      }
      if (0 < iVar34) {
        iVar88 = (param_5 & 1) + param_5 + -1;
        if (iVar88 < 1) {
          if (0 < (int)param_5) {
            pfVar59 = __ptr_00;
            pauVar43 = pauVar35;
            do {
              fVar100 = *pfVar59;
              pfVar59 = pfVar59 + param_5;
              fVar100 = fVar100 * 255.0 + 0.5;
              if ((int)(in_fpscr & 0xfffffff | (uint)(fVar100 < 0.0) << 0x1f |
                        (uint)(fVar100 == 0.0) << 0x1e | (uint)(0.0 <= fVar100) << 0x1d) < 0) {
                fVar100 = 0.0;
              }
              uVar81 = in_fpscr & 0xfffffff | (uint)(fVar100 < 255.0) << 0x1f |
                       (uint)(fVar100 == 255.0) << 0x1e;
              in_fpscr = uVar81 | (uint)NAN(fVar100) << 0x1c;
              bVar50 = (byte)(uVar81 >> 0x18);
              if (!(bool)(bVar50 >> 6 & 1) && bVar50 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                fVar100 = 255.0;
              }
              iVar34 = iVar34 + -1;
              (*pauVar43)[0] = (char)(int)fVar100;
              pauVar43 = (undefined1 (*) [16])(*pauVar43 + param_5);
            } while (iVar34 != 0);
          }
        }
        else {
          auVar122._4_12_ = in_q4._4_12_;
          auVar122._0_4_ = DAT_006869dc;
          auVar107._4_12_ = in_q5._4_12_;
          auVar105._12_4_ = in_q4._12_4_;
          auVar105._0_8_ = auVar122._0_8_;
          auVar108._12_4_ = in_q5._12_4_;
          if (iVar88 < (int)param_5) {
            auVar107._0_4_ = 0x3f000000;
            auVar105._8_4_ = 0x437f0000;
            auVar108._0_8_ = auVar107._0_8_;
            auVar108._8_4_ = 0;
            iVar49 = 0;
            pfVar59 = __ptr_00;
            pauVar43 = pauVar35;
            uVar53 = extraout_s1;
            uVar98 = extraout_s2;
            uVar99 = extraout_s3;
            do {
              iVar42 = iVar49 * param_5;
              pfVar77 = pfVar59;
              pauVar95 = pauVar43;
              iVar93 = iVar88;
              do {
                dVar24 = pow((double)CONCAT44(uVar53,auVar105._0_4_ * *pfVar77),
                             (double)CONCAT44(uVar99,uVar98));
                uVar53 = (undefined4)((ulonglong)dVar24 >> 0x20);
                pfVar77 = pfVar77 + 1;
                fVar102 = auVar105._8_4_;
                fVar100 = (float)(double)CONCAT44(extraout_r1_00,extraout_r0) * fVar102 +
                          auVar108._0_4_;
                uVar81 = in_fpscr & 0xfffffff;
                if ((int)(uVar81 | (uint)(fVar100 < 0.0) << 0x1f | (uint)(fVar100 == 0.0) << 0x1e |
                         (uint)(0.0 <= fVar100) << 0x1d) < 0) {
                  fVar100 = auVar108._8_4_;
                }
                uVar36 = uVar81 | (uint)(fVar100 < fVar102) << 0x1f |
                         (uint)(fVar100 == fVar102) << 0x1e;
                in_fpscr = uVar36 | (uint)(NAN(fVar100) || NAN(fVar102)) << 0x1c;
                bVar50 = (byte)(uVar36 >> 0x18);
                if (!(bool)(bVar50 >> 6 & 1) && bVar50 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                  fVar100 = fVar102;
                }
                iVar93 = iVar93 + -1;
                (*pauVar95)[0] = (char)(int)fVar100;
                pauVar95 = (undefined1 (*) [16])(*pauVar95 + 1);
                uVar98 = extraout_s2_00;
                uVar99 = extraout_s3_00;
              } while (iVar93 != 0);
              iVar49 = iVar49 + 1;
              iVar42 = iVar42 + iVar88;
              fVar100 = __ptr_00[iVar42] * fVar102 + auVar108._0_4_;
              if ((int)(uVar81 | (uint)(fVar100 < 0.0) << 0x1f | (uint)(fVar100 == 0.0) << 0x1e |
                       (uint)(0.0 <= fVar100) << 0x1d) < 0) {
                fVar100 = auVar108._8_4_;
              }
              uVar81 = uVar81 | (uint)(fVar100 < fVar102) << 0x1f |
                       (uint)(fVar100 == fVar102) << 0x1e;
              in_fpscr = uVar81 | (uint)(NAN(fVar100) || NAN(fVar102)) << 0x1c;
              bVar50 = (byte)(uVar81 >> 0x18);
              if (!(bool)(bVar50 >> 6 & 1) && bVar50 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                fVar100 = fVar102;
              }
              pauVar35[-1][iVar42 + 0x10] = (char)(int)fVar100;
              pfVar59 = pfVar59 + param_5;
              pauVar43 = (undefined1 (*) [16])(*pauVar43 + param_5);
            } while (iVar49 != iVar34);
          }
          else {
            auVar109._4_12_ = auVar107._4_12_;
            auVar109._0_4_ = 0x3f000000;
            auVar106._8_4_ = 0x437f0000;
            auVar106._0_8_ = auVar105._0_8_;
            auVar106._12_4_ = auVar105._12_4_;
            auVar110._0_8_ = auVar109._0_8_;
            auVar110._8_4_ = 0;
            auVar110._12_4_ = auVar108._12_4_;
            iVar93 = 0;
            pfVar59 = __ptr_00;
            pauVar43 = pauVar35;
            iVar49 = iVar88;
            uVar53 = extraout_s1;
            uVar98 = extraout_s2;
            uVar99 = extraout_s3;
            pauVar95 = pauVar35;
            pfVar77 = __ptr_00;
            do {
              do {
                dVar24 = pow((double)CONCAT44(uVar53,auVar106._0_4_ * *pfVar59),
                             (double)CONCAT44(uVar99,uVar98));
                uVar53 = (undefined4)((ulonglong)dVar24 >> 0x20);
                fVar102 = auVar106._8_4_;
                fVar100 = (float)(double)CONCAT44(extraout_r1_01,extraout_r0_00) * fVar102 +
                          auVar110._0_4_;
                if ((int)(in_fpscr & 0xfffffff | (uint)(fVar100 < 0.0) << 0x1f |
                          (uint)(fVar100 == 0.0) << 0x1e | (uint)(0.0 <= fVar100) << 0x1d) < 0) {
                  fVar100 = auVar110._8_4_;
                }
                uVar81 = in_fpscr & 0xfffffff | (uint)(fVar100 < fVar102) << 0x1f |
                         (uint)(fVar100 == fVar102) << 0x1e;
                in_fpscr = uVar81 | (uint)(NAN(fVar100) || NAN(fVar102)) << 0x1c;
                bVar50 = (byte)(uVar81 >> 0x18);
                if (!(bool)(bVar50 >> 6 & 1) && bVar50 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                  fVar100 = fVar102;
                }
                iVar49 = iVar49 + -1;
                (*pauVar43)[0] = (char)(int)fVar100;
                pfVar59 = pfVar59 + 1;
                pauVar43 = (undefined1 (*) [16])(*pauVar43 + 1);
                uVar98 = extraout_s2_01;
                uVar99 = extraout_s3_01;
              } while (iVar49 != 0);
              iVar93 = iVar93 + 1;
              pfVar59 = pfVar77 + param_5;
              pauVar43 = (undefined1 (*) [16])(*pauVar95 + param_5);
              iVar49 = iVar88;
              pauVar95 = pauVar43;
              pfVar77 = pfVar59;
            } while (iVar93 != iVar34);
          }
        }
      }
      free(__ptr_00);
      return pauVar35;
    }
  }
  pbVar40 = *(byte **)param_1[0xb];
  pbVar57 = *(byte **)(param_1[0xb] + 4);
  *(byte **)(param_1[10] + 8) = pbVar40;
  *(byte **)(param_1[10] + 0xc) = pbVar57;
  if (pbVar40 < pbVar57) {
    pbVar40 = pbVar40 + 1;
LAB_005667ea:
    *puVar91 = (uint)pbVar40;
  }
  else if (*(int *)*pauVar95 != 0) {
    iVar34 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
    if (iVar34 == 0) {
      *puVar37 = 0;
      *(undefined4 *)*pauVar95 = 0;
      pbVar57 = pbVar61;
    }
    else {
      pbVar57 = param_1[2] + iVar34 + 8;
    }
    *puVar38 = (uint)pbVar57;
    pbVar40 = pbVar61;
    goto LAB_005667ea;
  }
  if (pbVar40 < pbVar57) {
    *puVar91 = (uint)(pbVar40 + 1);
    bVar50 = *pbVar40;
    pbVar40 = pbVar40 + 1;
LAB_00566836:
    if (1 < bVar50) goto LAB_005684ca;
  }
  else {
    if (*(int *)*pauVar95 != 0) {
      iVar34 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
      if (iVar34 == 0) {
        bVar50 = 0;
        *puVar37 = 0;
        *(undefined4 *)*pauVar95 = 0;
        pbVar57 = pbVar61;
      }
      else {
        bVar50 = param_1[2][8];
        pbVar57 = param_1[2] + 8 + iVar34;
      }
      *puVar91 = (uint)pbVar61;
      *puVar38 = (uint)pbVar57;
      pbVar40 = pbVar61;
      goto LAB_00566836;
    }
    bVar50 = 0;
  }
  if (pbVar40 < pbVar57) {
    *puVar91 = (uint)(pbVar40 + 1);
    uVar81 = (uint)*pbVar40;
    pbVar40 = pbVar40 + 1;
  }
  else if (*(int *)*pauVar95 == 0) {
    uVar81 = 0;
  }
  else {
    iVar34 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
    if (iVar34 == 0) {
      uVar81 = 0;
      *puVar37 = 0;
      *(undefined4 *)*pauVar95 = 0;
      pbVar57 = pbVar61;
    }
    else {
      uVar81 = (uint)(byte)param_1[2][8];
      pbVar57 = param_1[2] + 8 + iVar34;
    }
    *puVar38 = (uint)pbVar57;
    pbVar40 = pbVar61;
  }
  if (bVar50 == 1) {
    if ((uVar81 & 0xf7) != 1) goto LAB_005684ca;
    if ((*(int *)*pauVar35 == 0) || (3 < (int)pbVar57 - (int)pbVar40)) {
      pbVar40 = pbVar40 + 4;
      *puVar91 = (uint)pbVar40;
    }
    else {
      pcVar73 = *(code **)(param_1[1] + 4);
      uVar53 = *(undefined4 *)(param_1[1] + 0xc);
      *(byte **)(param_1[10] + 8) = pbVar57;
      (*pcVar73)(uVar53,4 - ((int)pbVar57 - (int)pbVar40));
      pbVar40 = *(byte **)(param_1[10] + 8);
      pbVar57 = *(byte **)(param_1[10] + 0xc);
    }
    if (pbVar40 < pbVar57) {
      *puVar91 = (uint)(pbVar40 + 1);
      uVar81 = (uint)*pbVar40;
      pbVar40 = pbVar40 + 1;
    }
    else {
      if (*(int *)*pauVar95 == 0) goto LAB_005684ca;
      iVar34 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
      if (iVar34 == 0) {
        uVar81 = 0;
        *puVar37 = 0;
        *(undefined4 *)*pauVar95 = 0;
        pbVar57 = pbVar61;
      }
      else {
        uVar81 = (uint)(byte)param_1[2][8];
        pbVar57 = param_1[2] + 8 + iVar34;
      }
      *puVar38 = (uint)pbVar57;
      pbVar40 = pbVar61;
    }
    if ((0x18 < uVar81 - 8) || ((1 << (uVar81 - 8 & 0xff) & 0x1010181U) == 0)) goto LAB_005684ca;
    if ((*(int *)*pauVar35 == 0) || (3 < (int)pbVar57 - (int)pbVar40)) {
      pbVar40 = pbVar40 + 4;
      goto LAB_005682d8;
    }
    pcVar73 = *(code **)(param_1[1] + 4);
    uVar53 = *(undefined4 *)(param_1[1] + 0xc);
    *(byte **)(param_1[10] + 8) = pbVar57;
    iVar34 = 4 - ((int)pbVar57 - (int)pbVar40);
LAB_005682d0:
    (*pcVar73)(uVar53,iVar34);
  }
  else {
    if ((0xb < uVar81) || ((1 << uVar81 & 0xc0cU) == 0)) goto LAB_005684ca;
    if ((*(int *)*pauVar35 != 0) && ((int)pbVar57 - (int)pbVar40 < 9)) {
      *(byte **)(param_1[10] + 8) = pbVar57;
      iVar34 = 9 - ((int)pbVar57 - (int)pbVar40);
      pcVar73 = *(code **)(param_1[1] + 4);
      uVar53 = *(undefined4 *)(param_1[1] + 0xc);
      goto LAB_005682d0;
    }
    pbVar40 = pbVar40 + 9;
LAB_005682d8:
    *puVar91 = (uint)pbVar40;
  }
  pbVar57 = (byte *)*puVar91;
  pbVar40 = (byte *)*puVar38;
  if (pbVar57 < pbVar40) {
    *puVar91 = (uint)(pbVar57 + 1);
    bVar63 = *pbVar57;
    pbVar57 = pbVar57 + 1;
  }
  else if (*(int *)*pauVar95 == 0) {
    bVar63 = 0;
  }
  else {
    iVar34 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
    if (iVar34 == 0) {
      bVar63 = 0;
      *puVar37 = 0;
      *(undefined4 *)*pauVar95 = 0;
      pbVar40 = pbVar61;
    }
    else {
      bVar63 = param_1[2][8];
      pbVar40 = param_1[2] + 8 + iVar34;
    }
    *puVar91 = (uint)pbVar61;
    *puVar38 = (uint)pbVar40;
    pbVar57 = pbVar61;
  }
  if (pbVar57 < pbVar40) {
    *puVar91 = (uint)(pbVar57 + 1);
    bVar51 = *pbVar57;
    pbVar57 = pbVar57 + 1;
  }
  else if (*(int *)*pauVar95 == 0) {
    bVar51 = 0;
  }
  else {
    iVar34 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
    if (iVar34 == 0) {
      bVar51 = 0;
      *puVar37 = 0;
      *(undefined4 *)*pauVar95 = 0;
      pbVar40 = pbVar61;
    }
    else {
      bVar51 = param_1[2][8];
      pbVar40 = param_1[2] + 8 + iVar34;
    }
    *puVar38 = (uint)pbVar40;
    *puVar91 = (uint)pbVar61;
    pbVar57 = pbVar61;
  }
  if (bVar63 == 0 && bVar51 == 0) {
LAB_005684ca:
    uVar53 = *(undefined4 *)(param_1[0xb] + 4);
    *(undefined4 *)(param_1[10] + 8) = *(undefined4 *)param_1[0xb];
    *(undefined4 *)(param_1[10] + 0xc) = uVar53;
    DAT_006ed548 = "unknown image type";
    return (undefined1 (*) [16])0x0;
  }
  if (pbVar57 < pbVar40) {
    *puVar91 = (uint)(pbVar57 + 1);
    bVar63 = *pbVar57;
    pbVar57 = pbVar57 + 1;
  }
  else if (*(int *)*pauVar95 == 0) {
    bVar63 = 0;
  }
  else {
    iVar34 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
    if (iVar34 == 0) {
      bVar63 = 0;
      *puVar37 = 0;
      *(undefined4 *)*pauVar95 = 0;
      pbVar40 = pbVar61;
    }
    else {
      bVar63 = param_1[2][8];
      pbVar40 = param_1[2] + 8 + iVar34;
    }
    *puVar91 = (uint)pbVar61;
    *puVar38 = (uint)pbVar40;
    pbVar57 = pbVar61;
  }
  if (pbVar57 < pbVar40) {
    *puVar91 = (uint)(pbVar57 + 1);
    bVar51 = *pbVar57;
    pbVar57 = pbVar57 + 1;
  }
  else if (*(int *)*pauVar95 == 0) {
    bVar51 = 0;
  }
  else {
    iVar34 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
    if (iVar34 == 0) {
      bVar51 = 0;
      *puVar37 = 0;
      *(undefined4 *)*pauVar95 = 0;
      pbVar40 = pbVar61;
    }
    else {
      bVar51 = param_1[2][8];
      pbVar40 = param_1[2] + 8 + iVar34;
    }
    *puVar91 = (uint)pbVar61;
    *puVar38 = (uint)pbVar40;
    pbVar57 = pbVar61;
  }
  if (bVar63 == 0 && bVar51 == 0) goto LAB_005684ca;
  if (pbVar57 < pbVar40) {
    *puVar91 = (uint)(pbVar57 + 1);
    uVar81 = (uint)*pbVar57;
  }
  else if (*(int *)*pauVar95 == 0) {
    uVar81 = 0;
  }
  else {
    iVar34 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
    if (iVar34 == 0) {
      uVar81 = 0;
      *puVar37 = 0;
      *(undefined4 *)*pauVar95 = 0;
      pbVar40 = pbVar61;
    }
    else {
      uVar81 = (uint)(byte)param_1[2][8];
      pbVar40 = param_1[2] + 8 + iVar34;
    }
    *puVar91 = (uint)pbVar61;
    *puVar38 = (uint)pbVar40;
  }
  if (bVar50 == 1) {
    if (uVar81 != 8 && uVar81 != 0x10) goto LAB_005684ca;
  }
  else if ((0x18 < uVar81 - 8) || ((1 << (uVar81 - 8 & 0xff) & 0x1010181U) == 0)) goto LAB_005684ca;
  pbVar57 = *(byte **)param_1[0xb];
  pbVar40 = *(byte **)(param_1[0xb] + 4);
  *(byte **)(param_1[10] + 8) = pbVar57;
  *(byte **)(param_1[10] + 0xc) = pbVar40;
  if (pbVar57 < pbVar40) {
    *puVar91 = (uint)(pbVar57 + 1);
    uVar81 = (uint)*pbVar57;
    pbVar57 = pbVar57 + 1;
  }
  else if (*(int *)*pauVar95 == 0) {
    uVar81 = 0;
  }
  else {
    iVar34 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
    if (iVar34 == 0) {
      uVar81 = 0;
      *puVar37 = 0;
      *(undefined4 *)*pauVar95 = 0;
      pbVar40 = pbVar61;
    }
    else {
      uVar81 = (uint)(byte)param_1[2][8];
      pbVar40 = param_1[2] + 8 + iVar34;
    }
    *puVar38 = (uint)pbVar40;
    *puVar91 = (uint)pbVar61;
    pbVar57 = pbVar61;
  }
  if (pbVar57 < pbVar40) {
    *puVar91 = (uint)(pbVar57 + 1);
    bVar50 = *pbVar57;
    pbVar57 = pbVar57 + 1;
  }
  else if (*(int *)*pauVar95 == 0) {
    bVar50 = 0;
  }
  else {
    iVar34 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
    if (iVar34 == 0) {
      bVar50 = 0;
      *puVar37 = 0;
      *(undefined4 *)*pauVar95 = 0;
      pbVar40 = pbVar61;
    }
    else {
      bVar50 = param_1[2][8];
      pbVar40 = param_1[2] + 8 + iVar34;
    }
    *puVar91 = (uint)pbVar61;
    *puVar38 = (uint)pbVar40;
    pbVar57 = pbVar61;
  }
  if (pbVar57 < pbVar40) {
    *puVar91 = (uint)(pbVar57 + 1);
    local_514 = (uint)*pbVar57;
    pbVar57 = pbVar57 + 1;
  }
  else if (*(int *)*pauVar95 == 0) {
    local_514 = 0;
  }
  else {
    iVar34 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
    if (iVar34 == 0) {
      local_514 = 0;
      *puVar37 = 0;
      *(undefined4 *)*pauVar95 = 0;
      pbVar40 = pbVar61;
    }
    else {
      local_514 = (uint)(byte)param_1[2][8];
      pbVar40 = param_1[2] + 8 + iVar34;
    }
    *puVar38 = (uint)pbVar40;
    *puVar91 = (uint)pbVar61;
    pbVar57 = pbVar61;
  }
  if (pbVar57 < pbVar40) {
    *puVar91 = (uint)(pbVar57 + 1);
    local_538 = (uint)*pbVar57;
    pbVar57 = pbVar57 + 1;
  }
  else if (*(int *)*pauVar95 == 0) {
    local_538 = 0;
  }
  else {
    iVar34 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
    if (iVar34 == 0) {
      local_538 = 0;
      *puVar37 = 0;
      *(undefined4 *)*pauVar95 = 0;
      pbVar40 = pbVar61;
    }
    else {
      local_538 = (uint)(byte)param_1[2][8];
      pbVar40 = param_1[2] + 8 + iVar34;
    }
    *puVar91 = (uint)pbVar61;
    *puVar38 = (uint)pbVar40;
    pbVar57 = pbVar61;
  }
  if (pbVar57 < pbVar40) {
    *puVar91 = (uint)(pbVar57 + 1);
    local_53c = (uint)*pbVar57;
    pbVar57 = pbVar57 + 1;
  }
  else if (*(int *)*pauVar95 == 0) {
    local_53c = 0;
  }
  else {
    iVar34 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
    if (iVar34 == 0) {
      local_53c = 0;
      *puVar37 = 0;
      *(undefined4 *)*pauVar95 = 0;
      pbVar40 = pbVar61;
    }
    else {
      local_53c = (uint)(byte)param_1[2][8];
      pbVar40 = param_1[2] + 8 + iVar34;
    }
    *puVar38 = (uint)pbVar40;
    *puVar91 = (uint)pbVar61;
    pbVar57 = pbVar61;
  }
  if (pbVar57 < pbVar40) {
    *puVar91 = (uint)(pbVar57 + 1);
    local_52c = (void *)(uint)*pbVar57;
    pbVar57 = pbVar57 + 1;
  }
  else if (*(int *)*pauVar95 == 0) {
    local_52c = (void *)0x0;
  }
  else {
    iVar34 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
    if (iVar34 == 0) {
      local_52c = (void *)0x0;
      *puVar37 = 0;
      *(undefined4 *)*pauVar95 = 0;
      pbVar40 = pbVar61;
    }
    else {
      local_52c = (void *)(uint)(byte)param_1[2][8];
      pbVar40 = param_1[2] + 8 + iVar34;
    }
    *puVar91 = (uint)pbVar61;
    *puVar38 = (uint)pbVar40;
    pbVar57 = pbVar61;
  }
  if (pbVar57 < pbVar40) {
    *puVar91 = (uint)(pbVar57 + 1);
    local_534 = (uint)*pbVar57;
    pbVar57 = pbVar57 + 1;
  }
  else if (*(int *)*pauVar95 == 0) {
    local_534 = 0;
  }
  else {
    iVar34 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
    if (iVar34 == 0) {
      local_534 = 0;
      *puVar37 = 0;
      *(undefined4 *)*pauVar95 = 0;
      pbVar40 = pbVar61;
    }
    else {
      local_534 = (uint)(byte)param_1[2][8];
      pbVar40 = param_1[2] + 8 + iVar34;
    }
    *puVar91 = (uint)pbVar61;
    *puVar38 = (uint)pbVar40;
    pbVar57 = pbVar61;
  }
  if (pbVar57 < pbVar40) {
    *puVar91 = (uint)(pbVar57 + 1);
    local_524 = (uint)*pbVar57;
    pbVar57 = pbVar57 + 1;
  }
  else if (*(int *)*pauVar95 == 0) {
    local_524 = 0;
  }
  else {
    iVar34 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
    if (iVar34 == 0) {
      local_524 = 0;
      *puVar37 = 0;
      *(undefined4 *)*pauVar95 = 0;
      pbVar40 = pbVar61;
    }
    else {
      local_524 = (uint)(byte)param_1[2][8];
      pbVar40 = param_1[2] + 8 + iVar34;
    }
    *puVar38 = (uint)pbVar40;
    *puVar91 = (uint)pbVar61;
    pbVar57 = pbVar61;
  }
  if (pbVar57 < pbVar40) {
    pbVar57 = pbVar57 + 1;
LAB_005687f0:
    *puVar91 = (uint)pbVar57;
  }
  else if (*(int *)*pauVar95 != 0) {
    iVar34 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
    if (iVar34 == 0) {
      *puVar37 = 0;
      *(undefined4 *)*pauVar95 = 0;
      pbVar40 = pbVar61;
    }
    else {
      pbVar40 = param_1[2] + iVar34 + 8;
    }
    *puVar38 = (uint)pbVar40;
    pbVar57 = pbVar61;
    goto LAB_005687f0;
  }
  if (pbVar57 < pbVar40) {
    pbVar57 = pbVar57 + 1;
LAB_0056882a:
    *puVar91 = (uint)pbVar57;
  }
  else if (*(int *)*pauVar95 != 0) {
    iVar34 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
    if (iVar34 == 0) {
      *puVar37 = 0;
      *(undefined4 *)*pauVar95 = 0;
      pbVar40 = pbVar61;
    }
    else {
      pbVar40 = param_1[2] + iVar34 + 8;
    }
    *puVar38 = (uint)pbVar40;
    pbVar57 = pbVar61;
    goto LAB_0056882a;
  }
  if (pbVar57 < pbVar40) {
    pbVar57 = pbVar57 + 1;
LAB_00568864:
    *puVar91 = (uint)pbVar57;
  }
  else if (*(int *)*pauVar95 != 0) {
    iVar34 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
    if (iVar34 == 0) {
      *puVar37 = 0;
      *(undefined4 *)*pauVar95 = 0;
      pbVar40 = pbVar61;
    }
    else {
      pbVar40 = param_1[2] + iVar34 + 8;
    }
    *puVar38 = (uint)pbVar40;
    pbVar57 = pbVar61;
    goto LAB_00568864;
  }
  if (pbVar57 < pbVar40) {
    pbVar57 = pbVar57 + 1;
LAB_005688a6:
    *puVar91 = (uint)pbVar57;
  }
  else if (*(int *)*pauVar95 != 0) {
    iVar34 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
    if (iVar34 == 0) {
      *puVar37 = 0;
      *(undefined4 *)*pauVar95 = 0;
      pbVar40 = pbVar61;
    }
    else {
      pbVar40 = param_1[2] + iVar34 + 8;
    }
    *puVar38 = (uint)pbVar40;
    pbVar57 = pbVar61;
    goto LAB_005688a6;
  }
  if (pbVar57 < pbVar40) {
    *puVar91 = (uint)(pbVar57 + 1);
    local_4d4 = (undefined1 (*) [16])(uint)*pbVar57;
    pbVar57 = pbVar57 + 1;
  }
  else if (*(int *)*pauVar95 == 0) {
    local_4d4 = (undefined1 (*) [16])0x0;
  }
  else {
    iVar34 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
    if (iVar34 == 0) {
      local_4d4 = (undefined1 (*) [16])0x0;
      *puVar37 = 0;
      *(undefined4 *)*pauVar95 = 0;
      pbVar40 = pbVar61;
    }
    else {
      local_4d4 = (undefined1 (*) [16])(uint)(byte)param_1[2][8];
      pbVar40 = param_1[2] + 8 + iVar34;
    }
    *puVar91 = (uint)pbVar61;
    *puVar38 = (uint)pbVar40;
    pbVar57 = pbVar61;
  }
  if (pbVar57 < pbVar40) {
    *puVar91 = (uint)(pbVar57 + 1);
    local_510 = (uint)*pbVar57;
    pbVar57 = pbVar57 + 1;
  }
  else if (*(int *)*pauVar95 == 0) {
    local_510 = 0;
  }
  else {
    iVar34 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
    if (iVar34 == 0) {
      local_510 = 0;
      *puVar37 = 0;
      *(undefined4 *)*pauVar95 = 0;
      pbVar40 = pbVar61;
    }
    else {
      local_510 = (uint)(byte)param_1[2][8];
      pbVar40 = param_1[2] + 8 + iVar34;
    }
    *puVar38 = (uint)pbVar40;
    *puVar91 = (uint)pbVar61;
    pbVar57 = pbVar61;
  }
  if (pbVar57 < pbVar40) {
    *puVar91 = (uint)(pbVar57 + 1);
    local_518 = (uint)*pbVar57;
    pbVar57 = pbVar57 + 1;
  }
  else if (*(int *)*pauVar95 == 0) {
    local_518 = 0;
  }
  else {
    iVar34 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
    if (iVar34 == 0) {
      local_518 = 0;
      *puVar37 = 0;
      *(undefined4 *)*pauVar95 = 0;
      pbVar40 = pbVar61;
    }
    else {
      local_518 = (uint)(byte)param_1[2][8];
      pbVar40 = param_1[2] + 8 + iVar34;
    }
    *puVar91 = (uint)pbVar61;
    *puVar38 = (uint)pbVar40;
    pbVar57 = pbVar61;
  }
  if (pbVar57 < pbVar40) {
    *puVar91 = (uint)(pbVar57 + 1);
    uVar54 = (uint)*pbVar57;
    pbVar57 = pbVar57 + 1;
  }
  else if (*(int *)*pauVar95 == 0) {
    uVar54 = 0;
  }
  else {
    iVar34 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
    if (iVar34 == 0) {
      uVar54 = 0;
      *puVar37 = 0;
      *(undefined4 *)*pauVar95 = 0;
      pbVar40 = pbVar61;
    }
    else {
      uVar54 = (uint)(byte)param_1[2][8];
      pbVar40 = param_1[2] + 8 + iVar34;
    }
    *puVar38 = (uint)pbVar40;
    *puVar91 = (uint)pbVar61;
    pbVar57 = pbVar61;
  }
  if (pbVar57 < pbVar40) {
    *puVar91 = (uint)(pbVar57 + 1);
    uVar78 = (uint)*pbVar57;
    pbVar57 = pbVar57 + 1;
  }
  else if (*(int *)*pauVar95 == 0) {
    uVar78 = 0;
  }
  else {
    iVar34 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
    if (iVar34 == 0) {
      uVar78 = 0;
      *puVar37 = 0;
      *(undefined4 *)*pauVar95 = 0;
      pbVar40 = pbVar61;
    }
    else {
      uVar78 = (uint)(byte)param_1[2][8];
      pbVar40 = param_1[2] + 8 + iVar34;
    }
    *puVar91 = (uint)pbVar61;
    *puVar38 = (uint)pbVar40;
    pbVar57 = pbVar61;
  }
  if (pbVar57 < pbVar40) {
    *puVar91 = (uint)(pbVar57 + 1);
    uVar68 = (uint)*pbVar57;
  }
  else if (*(int *)*pauVar95 == 0) {
    uVar68 = 0;
  }
  else {
    iVar34 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
    if (iVar34 == 0) {
      uVar68 = 0;
      *puVar37 = 0;
      *(undefined4 *)*pauVar95 = 0;
      pbVar40 = pbVar61;
    }
    else {
      uVar68 = (uint)(byte)param_1[2][8];
      pbVar40 = param_1[2] + 8 + iVar34;
    }
    *puVar91 = (uint)pbVar61;
    *puVar38 = (uint)pbVar40;
  }
  if (bVar50 != 0) {
    bVar96 = true;
    bVar97 = false;
    local_50c = 1;
    switch(local_524) {
    case 8:
      goto switchD_00568aa8_caseD_8;
    default:
      goto switchD_00568aa8_caseD_9;
    case 0xf:
    case 0x10:
      goto switchD_00568aa8_caseD_f;
    case 0x18:
    case 0x20:
      goto LAB_00568afa;
    }
  }
  bVar96 = true;
  bVar97 = false;
  local_50c = 1;
  switch(uVar78) {
  case 8:
    break;
  default:
switchD_00568aa8_caseD_9:
    DAT_006ed548 = "bad format";
    return (undefined1 (*) [16])0x0;
  case 0x10:
    uVar36 = local_514;
    if (7 < local_514) {
      uVar36 = local_514 - 8;
    }
    if (uVar36 == 3) {
      local_50c = 2;
      goto LAB_00568afc;
    }
  case 0xf:
switchD_00568aa8_caseD_f:
    bVar97 = true;
    bVar96 = false;
    local_50c = 3;
    break;
  case 0x18:
  case 0x20:
    local_524 = uVar78;
LAB_00568afa:
    local_50c = local_524 >> 3;
LAB_00568afc:
    bVar97 = false;
    bVar96 = true;
  }
switchD_00568aa8_caseD_8:
  uVar36 = (uint)local_4d4 | local_510 << 8;
  local_518 = local_518 | uVar54 << 8;
  *param_2 = uVar36;
  *param_3 = local_518;
  if (param_4 != (uint *)0x0) {
    *param_4 = local_50c;
  }
  iVar34 = uVar36 * local_518;
  pauVar43 = malloc(iVar34 * local_50c);
  if (pauVar43 == (undefined1 (*) [16])0x0) {
    DAT_006ed548 = "outofmem";
    return (undefined1 (*) [16])0x0;
  }
  if (*(int *)*pauVar35 == 0) {
    uVar54 = *puVar91;
LAB_00568bba:
    *puVar91 = uVar54 + uVar81;
  }
  else {
    uVar54 = *puVar91;
    iVar88 = *puVar38 - uVar54;
    if ((int)uVar81 <= iVar88) goto LAB_00568bba;
    pcVar73 = *(code **)(param_1[1] + 4);
    uVar53 = *(undefined4 *)(param_1[1] + 0xc);
    *(uint *)(param_1[10] + 8) = *puVar38;
    (*pcVar73)(uVar53,uVar81 - iVar88);
  }
  uVar81 = ~(uVar68 >> 5) & 1;
  if ((local_514 < 8 && bVar50 == 0) && !bVar97) {
    if (local_518 != 0) {
      sVar79 = uVar36 * local_50c;
      pauVar95 = pauVar43;
      if (uVar81 == 0) {
        do {
          if (*(int *)*pauVar35 == 0) {
            pvVar41 = (void *)*puVar38;
            pvVar58 = (void *)*puVar91;
LAB_00568d7e:
            if ((void *)((int)pvVar58 + sVar79) <= pvVar41) {
              memcpy(pauVar95,pvVar58,sVar79);
              uVar81 = *puVar91 + sVar79;
              goto LAB_00568d54;
            }
          }
          else {
            pvVar58 = (void *)*puVar91;
            pvVar41 = (void *)*puVar38;
            sVar76 = (int)pvVar41 - (int)pvVar58;
            if (sVar79 - sVar76 == 0 || (int)sVar79 < (int)sVar76) goto LAB_00568d7e;
            memcpy(pauVar95,pvVar58,sVar76);
            (**(code **)*pauVar35)(*puVar67,(int)pauVar95 + sVar76,sVar79 - sVar76);
            uVar81 = *puVar38;
LAB_00568d54:
            *puVar91 = uVar81;
          }
          local_518 = local_518 - 1;
          pauVar95 = (undefined1 (*) [16])(*pauVar95 + sVar79);
        } while (local_518 != 0);
      }
      else {
        pvVar41 = *pauVar43 + uVar36 * (local_518 - 1) * local_50c;
        do {
          if (*(int *)*pauVar35 == 0) {
            pvVar58 = (void *)*puVar38;
            __src = (void *)*puVar91;
LAB_00568c9a:
            if ((void *)((int)__src + sVar79) <= pvVar58) {
              memcpy(pvVar41,__src,sVar79);
              uVar81 = *puVar91 + sVar79;
              goto LAB_00568c70;
            }
          }
          else {
            __src = (void *)*puVar91;
            pvVar58 = (void *)*puVar38;
            sVar76 = (int)pvVar58 - (int)__src;
            if (sVar79 - sVar76 == 0 || (int)sVar79 < (int)sVar76) goto LAB_00568c9a;
            memcpy(pvVar41,__src,sVar76);
            (**(code **)*pauVar35)(*puVar67,(int)pvVar41 + sVar76,sVar79 - sVar76);
            uVar81 = *puVar38;
LAB_00568c70:
            *puVar91 = uVar81;
          }
          pvVar41 = (void *)((int)pvVar41 - sVar79);
          local_518 = local_518 - 1;
        } while (local_518 != 0);
      }
      goto LAB_005694b6;
    }
  }
  else {
    uVar54 = (uint)local_52c | local_534 << 8;
    if (bVar50 == 0) {
      local_52c = (void *)0x0;
      bVar96 = bVar97;
    }
    else {
      local_538 = local_538 | local_53c << 8;
      if (*(int *)*pauVar35 == 0) {
        uVar68 = *puVar91;
LAB_00568cc2:
        *puVar91 = uVar68 + local_538;
      }
      else {
        uVar68 = *puVar91;
        iVar88 = *puVar38 - uVar68;
        if ((int)local_538 <= iVar88) goto LAB_00568cc2;
        pcVar73 = *(code **)(param_1[1] + 4);
        uVar53 = *(undefined4 *)(param_1[1] + 0xc);
        *(uint *)(param_1[10] + 8) = *puVar38;
        (*pcVar73)(uVar53,local_538 - iVar88);
      }
      sVar79 = uVar54 * local_50c;
      local_52c = malloc(sVar79);
      if (local_52c == (void *)0x0) {
        free(pauVar43);
        DAT_006ed548 = "outofmem";
        return (undefined1 (*) [16])0x0;
      }
      uVar68 = uVar54;
      pvVar41 = local_52c;
      if (bVar96) {
        if (*(int *)*pauVar35 == 0) {
          pvVar58 = (void *)*puVar91;
          pvVar41 = (void *)*puVar38;
LAB_005691fa:
          if (pvVar41 < (void *)((int)pvVar58 + sVar79)) {
LAB_00569200:
            free(pauVar43);
            free(local_52c);
            DAT_006ed548 = "bad palette";
            return (undefined1 (*) [16])0x0;
          }
          memcpy(local_52c,pvVar58,sVar79);
          *puVar91 = *puVar91 + sVar79;
        }
        else {
          pvVar58 = (void *)*puVar91;
          pvVar41 = (void *)*puVar38;
          sVar76 = (int)pvVar41 - (int)pvVar58;
          if (sVar79 - sVar76 == 0 || (int)sVar79 < (int)sVar76) goto LAB_005691fa;
          memcpy(local_52c,pvVar58,sVar76);
          iVar88 = (**(code **)*pauVar35)(*puVar67,(int)local_52c + sVar76,sVar79 - sVar76);
          *puVar91 = *puVar38;
          if (iVar88 != sVar79 - sVar76) goto LAB_00569200;
        }
        bVar96 = false;
      }
      else {
        for (; uVar68 != 0; uVar68 = uVar68 - 1) {
          FUN_00563b24(param_1,pvVar41);
          pvVar41 = (void *)((int)pvVar41 + local_50c);
        }
        bVar96 = true;
      }
    }
    if (0 < iVar34) {
      bVar63 = 1;
      iVar49 = 0;
      iVar88 = 0;
      local_4f0 = 0;
      do {
        if (local_514 < 8) {
LAB_005692ea:
          if (bVar50 == 0) {
            if (bVar96) {
              FUN_00563b24(param_1,&local_468);
            }
            else {
              if (local_50c == 0) goto LAB_0056925c;
              pbVar40 = (byte *)*puVar38;
              pbVar57 = (byte *)*puVar91;
              pbVar48 = (byte *)&local_468;
              uVar68 = local_50c;
              do {
                if (pbVar57 < pbVar40) {
                  pbVar74 = pbVar57 + 1;
                  *puVar91 = (uint)pbVar74;
                  bVar63 = *pbVar57;
                }
                else if (*(int *)*pauVar95 == 0) {
                  bVar63 = 0;
                  pbVar74 = pbVar57;
                }
                else {
                  iVar93 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
                  if (iVar93 == 0) {
                    bVar63 = 0;
                    *puVar37 = 0;
                    *(undefined4 *)*pauVar95 = 0;
                    pbVar40 = pbVar61;
                  }
                  else {
                    bVar63 = param_1[2][8];
                    pbVar40 = param_1[2] + 8 + iVar93;
                  }
                  *puVar38 = (uint)pbVar40;
                  *puVar91 = (uint)pbVar61;
                  pbVar74 = pbVar61;
                }
                *pbVar48 = bVar63;
                uVar68 = uVar68 - 1;
                pbVar57 = pbVar74;
                pbVar48 = pbVar48 + 1;
              } while (uVar68 != 0);
            }
            goto LAB_005693d8;
          }
          pbVar57 = (byte *)*puVar91;
          pbVar40 = (byte *)*puVar38;
          if (uVar78 == 8) {
            if (pbVar57 < pbVar40) {
              *puVar91 = (uint)(pbVar57 + 1);
              uVar68 = (uint)*pbVar57;
            }
            else if (*(int *)*pauVar95 == 0) {
              uVar68 = 0;
            }
            else {
              iVar93 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
              if (iVar93 == 0) {
                uVar68 = 0;
                *puVar37 = 0;
                *(undefined4 *)*pauVar95 = 0;
                pbVar40 = pbVar61;
              }
              else {
                uVar68 = (uint)(byte)param_1[2][8];
                pbVar40 = param_1[2] + 8 + iVar93;
              }
              *puVar91 = (uint)pbVar61;
              *puVar38 = (uint)pbVar40;
            }
          }
          else {
            if (pbVar57 < pbVar40) {
              *puVar91 = (uint)(pbVar57 + 1);
              uVar68 = (uint)*pbVar57;
              pbVar57 = pbVar57 + 1;
            }
            else if (*(int *)*pauVar95 == 0) {
              uVar68 = 0;
            }
            else {
              iVar93 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
              if (iVar93 == 0) {
                uVar68 = 0;
                *puVar37 = 0;
                *(undefined4 *)*pauVar95 = 0;
                pbVar40 = pbVar61;
              }
              else {
                uVar68 = (uint)(byte)param_1[2][8];
                pbVar40 = param_1[2] + 8 + iVar93;
              }
              *puVar91 = (uint)pbVar61;
              *puVar38 = (uint)pbVar40;
              pbVar57 = pbVar61;
            }
            if (pbVar57 < pbVar40) {
              *puVar91 = (uint)(pbVar57 + 1);
              uVar60 = (uint)*pbVar57;
            }
            else if (*(int *)*pauVar95 == 0) {
              uVar60 = 0;
            }
            else {
              iVar93 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
              if (iVar93 == 0) {
                uVar60 = 0;
                *puVar37 = 0;
                *(undefined4 *)*pauVar95 = 0;
                pbVar40 = pbVar61;
              }
              else {
                uVar60 = (uint)(byte)param_1[2][8];
                pbVar40 = param_1[2] + 8 + iVar93;
              }
              *puVar91 = (uint)pbVar61;
              *puVar38 = (uint)pbVar40;
            }
            uVar68 = uVar68 | uVar60 << 8;
          }
          if (local_50c != 0) {
            if (uVar54 <= uVar68) {
              uVar68 = 0;
            }
            memcpy(&local_468,(void *)(uVar68 * local_50c + (int)local_52c),local_50c);
            goto LAB_0056924e;
          }
        }
        else {
          if (iVar49 == 0) {
            pbVar40 = (byte *)*puVar91;
            if (pbVar40 < (byte *)*puVar38) {
              *puVar91 = (uint)(pbVar40 + 1);
              uVar68 = (uint)*pbVar40;
            }
            else if (*(int *)*pauVar95 == 0) {
              uVar68 = 0;
            }
            else {
              iVar49 = (**(code **)*pauVar35)(*puVar67,puVar37,*puVar83);
              if (iVar49 == 0) {
                uVar68 = 0;
                *puVar37 = 0;
                *(undefined4 *)*pauVar95 = 0;
                pbVar40 = pbVar61;
              }
              else {
                uVar68 = (uint)(byte)param_1[2][8];
                pbVar40 = param_1[2] + 8 + iVar49;
              }
              *puVar91 = (uint)pbVar61;
              *puVar38 = (uint)pbVar40;
            }
            local_4f0 = uVar68 >> 7;
            iVar49 = (uVar68 & 0x7f) + 1;
            goto LAB_005692ea;
          }
          if (!(bool)(~bVar63 & local_4f0 != 0)) goto LAB_005692ea;
LAB_005693d8:
          if (local_50c != 0) {
LAB_0056924e:
            memcpy(*pauVar43 + iVar88 * local_50c,&local_468,local_50c);
          }
        }
LAB_0056925c:
        iVar88 = iVar88 + 1;
        iVar49 = iVar49 + -1;
        bVar63 = 0;
      } while (iVar88 != iVar34);
    }
    if (local_518 != 0) {
      bVar96 = uVar81 != 0;
      iVar88 = 0;
      if (bVar96) {
        iVar88 = uVar36 * local_50c;
      }
      if (bVar96 && iVar88 != 0) {
        iVar49 = iVar88;
        if (bVar96 && iVar88 != 0) {
          iVar49 = 1;
        }
        uVar54 = (iVar88 - iVar49) + 1;
        uVar78 = uVar54 & 0xfffffff0;
        iVar93 = (local_518 - 1) * uVar36;
        pauVar95 = (undefined1 (*) [16])(*pauVar43 + iVar93 * local_50c);
        uVar81 = 0;
        pauVar35 = pauVar43;
        do {
          iVar46 = uVar81 * iVar88;
          iVar82 = (~uVar81 + local_518) * iVar88;
          iVar42 = iVar88;
          if ((uVar54 < 0x10) ||
             ((*pauVar43 + iVar46 <
               (undefined1 *)((((iVar34 * local_50c - iVar49) + 1) - iVar46) + (int)pauVar43) &&
              ((local_50c * iVar93 - iVar46) + (int)pauVar43 < uVar54 + iVar46 + (int)pauVar43)))) {
LAB_005695b4:
            iVar42 = iVar42 + 1;
            puVar37 = *pauVar43 + iVar46;
            puVar55 = *pauVar43 + iVar82;
            do {
              uVar71 = *puVar37;
              iVar42 = iVar42 + -1;
              *puVar37 = *puVar55;
              *puVar55 = uVar71;
              puVar37 = puVar37 + 1;
              puVar55 = puVar55 + 1;
            } while (1 < iVar42);
          }
          else {
            iVar46 = iVar46 + uVar78;
            iVar82 = iVar82 + uVar78;
            uVar68 = uVar78;
            pauVar86 = pauVar95;
            pauVar89 = pauVar35;
            do {
              auVar111 = *pauVar89;
              uVar68 = uVar68 - 0x10;
              auVar112 = *pauVar86;
              *(longlong *)*pauVar86 = auVar111._0_8_;
              *(longlong *)(*pauVar86 + 8) = auVar111._8_8_;
              pauVar86 = pauVar86 + 1;
              *(longlong *)*pauVar89 = auVar112._0_8_;
              *(longlong *)(*pauVar89 + 8) = auVar112._8_8_;
              pauVar89 = pauVar89 + 1;
            } while (uVar68 != 0);
            iVar42 = iVar88 - uVar78;
            if (uVar54 != uVar78) goto LAB_005695b4;
          }
          pauVar95 = (undefined1 (*) [16])((int)pauVar95 - iVar88);
          pauVar35 = (undefined1 (*) [16])(*pauVar35 + iVar88);
          bVar96 = uVar81 != local_518 - 1 >> 1;
          uVar81 = uVar81 + 1;
        } while (bVar96);
      }
    }
    if (local_52c != (void *)0x0) {
      free(local_52c);
    }
LAB_005694b6:
    if ((0 < iVar34) && (2 < local_50c && !bVar97)) {
      puVar37 = *pauVar43 + 2;
      do {
        iVar34 = iVar34 + -1;
        uVar71 = *puVar37;
        *puVar37 = puVar37[-2];
        puVar37[-2] = uVar71;
        puVar37 = puVar37 + local_50c;
      } while (iVar34 != 0);
    }
  }
  if (param_5 == 0 || local_50c == param_5) {
    return pauVar43;
  }
  goto LAB_00567048;
LAB_00565362:
  bVar96 = false;
LAB_00565364:
  if (!bVar96) goto LAB_005671ee;
LAB_0056536a:
  bVar50 = *(byte *)(__ptr + 0x11b1);
LAB_00565372:
  if (bVar50 == 0xff) {
LAB_00565390:
    do {
      iVar34 = *__ptr;
      if (*(int *)(iVar34 + 0x10) == 0) {
LAB_005653a6:
        if (*(uint *)(iVar34 + 0xac) <= *(uint *)(iVar34 + 0xa8)) goto LAB_00564580;
      }
      else {
        iVar88 = (**(code **)(iVar34 + 0x18))(*(undefined4 *)(iVar34 + 0x1c));
        if (iVar88 != 0) {
          if (*(int *)(iVar34 + 0x20) != 0) goto LAB_005653a6;
          goto LAB_00564580;
        }
      }
      iVar34 = *__ptr;
      pcVar33 = *(char **)(iVar34 + 0xa8);
      if (*(char **)(iVar34 + 0xac) <= pcVar33) {
        if (*(int *)(iVar34 + 0x20) != 0) {
          iVar88 = (**(code **)(iVar34 + 0x10))
                             (*(undefined4 *)(iVar34 + 0x1c),iVar34 + 0x28,
                              *(undefined4 *)(iVar34 + 0x24));
          if (iVar88 == 0) {
            cVar62 = '\0';
            pcVar33 = (char *)(iVar34 + 0x29);
            *(undefined1 *)(iVar34 + 0x28) = 0;
            *(undefined4 *)(iVar34 + 0x20) = 0;
          }
          else {
            cVar62 = *(char *)(iVar34 + 0x28);
            pcVar33 = (char *)(iVar34 + 0x28) + iVar88;
          }
          *(int *)(iVar34 + 0xa8) = iVar34 + 0x29;
          *(char **)(iVar34 + 0xac) = pcVar33;
          if (cVar62 != '\0') break;
        }
        goto LAB_00565390;
      }
      *(char **)(iVar34 + 0xa8) = pcVar33 + 1;
      cVar62 = *pcVar33;
    } while (cVar62 == '\0');
    if (cVar62 != -1) {
      DAT_006ed548 = "junk before marker";
      goto LAB_005671ee;
    }
    iVar34 = *__ptr;
    pbVar40 = *(byte **)(iVar34 + 0xa8);
    if (pbVar40 < *(byte **)(iVar34 + 0xac)) {
      *(byte **)(iVar34 + 0xa8) = pbVar40 + 1;
      bVar50 = *pbVar40;
    }
    else if (*(int *)(iVar34 + 0x20) == 0) {
      bVar50 = 0;
    }
    else {
      iVar88 = (**(code **)(iVar34 + 0x10))
                         (*(undefined4 *)(iVar34 + 0x1c),iVar34 + 0x28,
                          *(undefined4 *)(iVar34 + 0x24));
      if (iVar88 == 0) {
        bVar50 = 0;
        pbVar40 = (byte *)(iVar34 + 0x29);
        *(undefined1 *)(iVar34 + 0x28) = 0;
        *(undefined4 *)(iVar34 + 0x20) = 0;
      }
      else {
        bVar50 = *(byte *)(iVar34 + 0x28);
        pbVar40 = (byte *)(iVar34 + 0x28) + iVar88;
      }
      *(int *)(iVar34 + 0xa8) = iVar34 + 0x29;
      *(byte **)(iVar34 + 0xac) = pbVar40;
    }
    *(byte *)(__ptr + 0x11b1) = bVar50;
    if (bVar50 == 0xff) {
LAB_00564590:
      iVar34 = *__ptr;
      pbVar40 = *(byte **)(iVar34 + 0xa8);
      if (pbVar40 < *(byte **)(iVar34 + 0xac)) {
        *(byte **)(iVar34 + 0xa8) = pbVar40 + 1;
        bVar63 = *pbVar40;
      }
      else {
        bVar50 = 0xff;
        if (*(int *)(iVar34 + 0x20) == 0) goto LAB_0056456a;
        iVar88 = (**(code **)(iVar34 + 0x10))
                           (*(undefined4 *)(iVar34 + 0x1c),iVar34 + 0x28,
                            *(undefined4 *)(iVar34 + 0x24));
        if (iVar88 == 0) {
          bVar63 = 0;
          pbVar40 = (byte *)(iVar34 + 0x29);
          *(undefined1 *)(iVar34 + 0x28) = 0;
          *(undefined4 *)(iVar34 + 0x20) = 0;
        }
        else {
          bVar63 = *(byte *)(iVar34 + 0x28);
          pbVar40 = (byte *)(iVar34 + 0x28) + iVar88;
        }
        *(int *)(iVar34 + 0xa8) = iVar34 + 0x29;
        *(byte **)(iVar34 + 0xac) = pbVar40;
      }
      bVar50 = 0xff;
      while (bVar63 == 0xff) {
        while( true ) {
          iVar34 = *__ptr;
          pbVar40 = *(byte **)(iVar34 + 0xa8);
          if (pbVar40 < *(byte **)(iVar34 + 0xac)) break;
          if (*(int *)(iVar34 + 0x20) == 0) {
            bVar50 = 0;
            goto LAB_0056456a;
          }
          iVar88 = (**(code **)(iVar34 + 0x10))
                             (*(undefined4 *)(iVar34 + 0x1c),iVar34 + 0x28,
                              *(undefined4 *)(iVar34 + 0x24));
          if (iVar88 == 0) {
            bVar50 = 0;
            pbVar40 = (byte *)(iVar34 + 0x29);
            *(undefined1 *)(iVar34 + 0x28) = 0;
            *(undefined4 *)(iVar34 + 0x20) = 0;
          }
          else {
            bVar50 = *(byte *)(iVar34 + 0x28);
            pbVar40 = (byte *)(iVar34 + 0x28) + iVar88;
          }
          *(int *)(iVar34 + 0xa8) = iVar34 + 0x29;
          *(byte **)(iVar34 + 0xac) = pbVar40;
          if (bVar50 != 0xff) goto LAB_0056456a;
        }
        *(byte **)(iVar34 + 0xa8) = pbVar40 + 1;
        bVar50 = *pbVar40;
        bVar63 = bVar50;
      }
      goto LAB_0056456a;
    }
  }
LAB_00565378:
  *(undefined1 *)(__ptr + 0x11b1) = 0xff;
  goto LAB_0056456a;
LAB_00569dcc:
  pbVar57 = (byte *)*puVar38;
  pbVar61 = (byte *)*puVar91;
  if (pbVar61 < pbVar57) {
    *puVar91 = (uint)(pbVar61 + 1);
    uVar81 = (uint)*pbVar61;
    pbVar61 = pbVar61 + 1;
  }
  else {
    if (*(int *)*pauVar95 == 0) goto LAB_00569e34;
    iVar34 = (**(code **)*pauVar43)(*puVar67,puVar37,*puVar83);
    if (iVar34 == 0) {
      uVar81 = 0;
      *puVar37 = 0;
      *(undefined4 *)*pauVar95 = 0;
      pbVar57 = pbVar40;
    }
    else {
      uVar81 = (uint)(byte)param_1[2][8];
      pbVar57 = param_1[2] + 8 + iVar34;
    }
    *puVar91 = (uint)pbVar40;
    *puVar38 = (uint)pbVar57;
    pbVar61 = pbVar40;
  }
  if (uVar81 == 0) goto LAB_00569e34;
  if ((*(int *)*pauVar43 == 0) || ((int)uVar81 <= (int)pbVar57 - (int)pbVar61)) {
    *puVar91 = (uint)(pbVar61 + uVar81);
  }
  else {
    pcVar73 = *(code **)(param_1[1] + 4);
    uVar53 = *(undefined4 *)(param_1[1] + 0xc);
    *(byte **)(param_1[10] + 8) = pbVar57;
    (*pcVar73)(uVar53,uVar81 - ((int)pbVar57 - (int)pbVar61));
  }
  goto LAB_00569dcc;
code_r0x00566c98:
  uVar54 = 4;
  if (-1 < (int)(uVar81 << 0x1b)) {
    uVar54 = 3;
  }
  *param_4 = uVar54;
  if (uVar78 != 0) {
    uVar81 = 0;
    do {
      puVar55 = *pauVar43 + uVar81 * uVar36 * 4;
      iVar34 = 0;
      do {
        iVar49 = iVar34 * 3;
        cVar62 = *(char *)((int)local_464 + iVar49 + -3);
        if (cVar62 == '\0') {
          if (uVar36 != 0) {
            uVar71 = *(undefined1 *)((int)local_464 + iVar49 + -2);
            uVar54 = uVar36;
            puVar44 = puVar55;
            do {
              iVar49 = FUN_00570d64(param_1,uVar71,puVar44);
              if (iVar49 == 0) goto LAB_00567028;
              uVar54 = uVar54 - 1;
              puVar44 = puVar44 + 4;
            } while (uVar54 != 0);
          }
        }
        else if (cVar62 == '\x01') {
          if (uVar36 != 0) {
            pbVar40 = (byte *)((int)local_464 + iVar49 + -2);
            puVar44 = puVar55;
            uVar54 = uVar36;
LAB_00566f12:
            do {
              pbVar57 = (byte *)*puVar38;
              local_488 = 0;
              pbVar48 = (byte *)*puVar91;
              if (pbVar48 < pbVar57) {
                *puVar91 = (uint)(pbVar48 + 1);
                uVar68 = (uint)*pbVar48;
                pbVar48 = pbVar48 + 1;
              }
              else if (*(int *)*pauVar35 == 0) {
                uVar68 = 0;
              }
              else {
                iVar49 = (**(code **)param_1[1])
                                   (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                                    *(undefined4 *)(param_1[2] + 4));
                if (iVar49 == 0) {
                  uVar68 = 0;
                  *puVar37 = 0;
                  *(undefined4 *)*pauVar35 = 0;
                  pbVar57 = pbVar61;
                }
                else {
                  uVar68 = (uint)(byte)param_1[2][8];
                  pbVar57 = param_1[2] + 8 + iVar49;
                }
                *puVar91 = (uint)pbVar61;
                *puVar38 = (uint)pbVar57;
                pbVar48 = pbVar61;
              }
              if (*(int *)param_1[1] == 0) {
LAB_00566f92:
                if (pbVar57 <= pbVar48) goto LAB_0056854e;
              }
              else {
                iVar49 = (**(code **)(param_1[1] + 8))(*(undefined4 *)(param_1[1] + 0xc));
                if (iVar49 != 0) {
                  if (*(int *)*pauVar35 != 0) {
                    pbVar57 = (byte *)*puVar38;
                    pbVar48 = (byte *)*puVar91;
                    goto LAB_00566f92;
                  }
                  goto LAB_0056854e;
                }
              }
              uVar60 = (uint)*pbVar40;
              iVar49 = FUN_00570d64(param_1,uVar60,&local_488);
              if (iVar49 == 0) goto LAB_00567028;
              if ((int)uVar54 < (int)uVar68) {
                uVar68 = uVar54;
              }
              uVar68 = uVar68 & 0xff;
              if (uVar68 != 0) {
                puVar44 = puVar44 + 2;
                uVar69 = uVar68;
                while( true ) {
                  uVar69 = uVar69 - 1;
                  if ((int)(uVar60 << 0x18) < 0) {
                    (*(undefined1 (*) [16])(puVar44 + -2))[0] = (char)local_488;
                  }
                  if ((int)(uVar60 << 0x19) < 0) {
                    puVar44[-1] = local_488._1_1_;
                  }
                  if ((int)(uVar60 << 0x1a) < 0) {
                    *puVar44 = local_488._2_1_;
                  }
                  if ((int)(uVar60 << 0x1b) < 0) {
                    puVar44[1] = local_488._3_1_;
                  }
                  if (uVar69 == 0) break;
                  puVar44 = puVar44 + 4;
                  uVar60 = (uint)*pbVar40;
                }
                puVar44 = puVar44 + 2;
                uVar54 = uVar54 - uVar68;
                if ((int)uVar54 < 1) break;
                goto LAB_00566f12;
              }
            } while (0 < (int)uVar54);
          }
        }
        else {
          if (cVar62 != '\x02') goto LAB_00567014;
          if (uVar36 != 0) {
            pbVar40 = (byte *)((int)local_464 + iVar49 + -2);
            puVar44 = puVar55;
            local_514 = uVar36;
            do {
              pbVar57 = (byte *)*puVar38;
              pbVar48 = (byte *)*puVar91;
              if (pbVar48 < pbVar57) {
                *puVar91 = (uint)(pbVar48 + 1);
                uVar54 = (uint)*pbVar48;
                pbVar48 = pbVar48 + 1;
              }
              else if (*(int *)*pauVar35 == 0) {
                uVar54 = 0;
              }
              else {
                iVar49 = (**(code **)param_1[1])
                                   (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                                    *(undefined4 *)(param_1[2] + 4));
                if (iVar49 == 0) {
                  uVar54 = 0;
                  *puVar37 = 0;
                  *(undefined4 *)*pauVar35 = 0;
                  pbVar57 = pbVar61;
                }
                else {
                  uVar54 = (uint)(byte)param_1[2][8];
                  pbVar57 = param_1[2] + 8 + iVar49;
                }
                *puVar38 = (uint)pbVar57;
                *puVar91 = (uint)pbVar61;
                pbVar48 = pbVar61;
              }
              if (*(int *)param_1[1] == 0) {
LAB_00566d7e:
                if (pbVar57 <= pbVar48) goto LAB_0056701a;
              }
              else {
                iVar49 = (**(code **)(param_1[1] + 8))(*(undefined4 *)(param_1[1] + 0xc));
                if (iVar49 != 0) {
                  if (*(int *)*pauVar35 != 0) {
                    pbVar57 = (byte *)*puVar38;
                    pbVar48 = (byte *)*puVar91;
                    goto LAB_00566d7e;
                  }
                  goto LAB_0056701a;
                }
              }
              if ((char)uVar54 < '\0') {
                local_488 = 0;
                if (uVar54 == 0x80) {
                  pbVar57 = (byte *)*puVar38;
                  pbVar48 = (byte *)*puVar91;
                  if (pbVar48 < pbVar57) {
                    *puVar91 = (uint)(pbVar48 + 1);
                    uVar68 = (uint)*pbVar48;
                    pbVar48 = pbVar48 + 1;
                  }
                  else if (*(int *)*pauVar35 == 0) {
                    uVar68 = 0;
                  }
                  else {
                    iVar49 = (**(code **)param_1[1])
                                       (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                                        *(undefined4 *)(param_1[2] + 4));
                    if (iVar49 == 0) {
                      uVar68 = 0;
                      *puVar37 = 0;
                      *(undefined4 *)*pauVar35 = 0;
                      pbVar57 = pbVar61;
                    }
                    else {
                      uVar68 = (uint)(byte)param_1[2][8];
                      pbVar57 = param_1[2] + 8 + iVar49;
                    }
                    *puVar38 = (uint)pbVar57;
                    *puVar91 = (uint)pbVar61;
                    pbVar48 = pbVar61;
                  }
                  if (pbVar48 < pbVar57) {
                    *puVar91 = (uint)(pbVar48 + 1);
                    uVar54 = (uint)*pbVar48 | uVar68 << 8;
                  }
                  else if (*(int *)*pauVar35 == 0) {
                    uVar54 = uVar68 << 8;
                  }
                  else {
                    iVar49 = (**(code **)param_1[1])
                                       (*(undefined4 *)(param_1[1] + 0xc),puVar37,
                                        *(undefined4 *)(param_1[2] + 4));
                    if (iVar49 == 0) {
                      uVar54 = 0;
                      *puVar37 = 0;
                      *(undefined4 *)*pauVar35 = 0;
                      pbVar57 = pbVar61;
                    }
                    else {
                      uVar54 = (uint)(byte)param_1[2][8];
                      pbVar57 = param_1[2] + 8 + iVar49;
                    }
                    uVar54 = uVar54 | uVar68 << 8;
                    *puVar38 = (uint)pbVar57;
                    *puVar91 = (uint)pbVar61;
                  }
                }
                else {
                  uVar54 = uVar54 - 0x7f;
                }
                if ((int)local_514 < (int)uVar54) goto LAB_0056854e;
                uVar68 = (uint)*pbVar40;
                iVar49 = FUN_00570d64(param_1,uVar68,&local_488);
                if (iVar49 == 0) goto LAB_00567028;
                if (0 < (int)uVar54) {
                  puVar44 = puVar44 + 2;
                  uVar60 = uVar54;
                  while( true ) {
                    uVar60 = uVar60 - 1;
                    if ((int)(uVar68 << 0x18) < 0) {
                      (*(undefined1 (*) [16])(puVar44 + -2))[0] = (char)local_488;
                    }
                    if ((int)(uVar68 << 0x19) < 0) {
                      puVar44[-1] = local_488._1_1_;
                    }
                    if ((int)(uVar68 << 0x1a) < 0) {
                      *puVar44 = local_488._2_1_;
                    }
                    if ((int)(uVar68 << 0x1b) < 0) {
                      puVar44[1] = local_488._3_1_;
                    }
                    if (uVar60 == 0) break;
                    puVar44 = puVar44 + 4;
                    uVar68 = (uint)*pbVar40;
                  }
                  puVar44 = puVar44 + 2;
                }
              }
              else {
                if ((int)local_514 <= (int)uVar54) goto LAB_0056701a;
                uVar54 = uVar54 + 1;
                bVar50 = *pbVar40;
                uVar68 = uVar54;
                do {
                  iVar49 = FUN_00570d64(param_1,bVar50,puVar44);
                  if (iVar49 == 0) goto LAB_00567028;
                  uVar68 = uVar68 - 1;
                  puVar44 = puVar44 + 4;
                } while (uVar68 != 0);
              }
              local_514 = local_514 - uVar54;
            } while (0 < (int)local_514);
          }
        }
        bVar96 = iVar88 != iVar34;
        iVar34 = iVar34 + 1;
      } while (bVar96);
      uVar81 = uVar81 + 1;
    } while (uVar81 != uVar78);
  }
  if (pauVar43 == (undefined1 (*) [16])0x0) goto LAB_00567028;
  goto LAB_0056702e;
LAB_00567014:
  DAT_006ed548 = "bad format";
  goto LAB_00567028;
LAB_00569e34:
  pauVar35 = (undefined1 (*) [16])puVar47[2];
  if (pauVar35 != (undefined1 (*) [16])0x0) {
    if (local_530 != 0xffffffff) {
      *(char *)((int)puVar47 + puVar47[7] * 4 + 0x2b) = (char)local_530;
    }
    goto LAB_00569886;
  }
LAB_00569e50:
  pauVar35 = (undefined1 (*) [16])0x0;
LAB_00569886:
  pauVar43 = (undefined1 (*) [16])0x0;
  if (pauVar35 != param_1) {
    pauVar43 = pauVar35;
  }
  if (pauVar43 == (undefined1 (*) [16])0x0) {
    if ((void *)puVar47[2] != (void *)0x0) {
      free((void *)puVar47[2]);
    }
    pauVar43 = (undefined1 (*) [16])0x0;
  }
  else {
    uVar81 = puVar47[1];
    *param_2 = *puVar47;
    *param_3 = uVar81;
    if ((param_5 & 0xfffffffb) != 0) {
      pauVar43 = (undefined1 (*) [16])FUN_0056e128(pauVar43,4);
    }
  }
  free(puVar47);
  return pauVar43;
LAB_0056854e:
  DAT_006ed548 = "bad file";
LAB_00567028:
  free(pauVar43);
  pauVar43 = (undefined1 (*) [16])0x0;
LAB_0056702e:
  *param_2 = uVar36;
  *param_3 = uVar78;
  if (param_5 == 0) {
    param_5 = *param_4;
  }
  local_50c = 4;
LAB_00567048:
  pauVar35 = (undefined1 (*) [16])FUN_0056e128(pauVar43,local_50c,param_5,uVar36);
  return pauVar35;
}


