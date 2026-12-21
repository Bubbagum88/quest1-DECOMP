// unsorted part 96 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00577330  FUN_00577330  [none]
//   0057831c  FUN_0057831c  [none]
//   00578dd4  FUN_00578dd4  [none]
//   00579050  FUN_00579050  [none]
//   005791f0  FUN_005791f0  [none]
//   005793c0  FUN_005793c0  [none]
//   00579970  FUN_00579970  [none]
//   00579998  FUN_00579998  [none]
//   00579b98  FUN_00579b98  [none]
//   00579bc4  FUN_00579bc4  [none]
//   00579bf0  FUN_00579bf0  [none]
//   00579c40  FUN_00579c40  [none]
//   00579c90  FUN_00579c90  [none]
//   00579cc8  FUN_00579cc8  [none]
//   00579dc8  FUN_00579dc8  [none]
//   00579df8  FUN_00579df8  [none]
//   00579edc  FUN_00579edc  [none]
//   00579ee0  FUN_00579ee0  [none]
//   00579ef0  FUN_00579ef0  [none]
//   00579f28  FUN_00579f28  [none]
//   0057a138  FUN_0057a138  [none]
//   0057a14c  FUN_0057a14c  [none]
//   0057a1c4  FUN_0057a1c4  [none]
//   0057a3e8  FUN_0057a3e8  [none]
//   0057a3f4  FUN_0057a3f4  [none]
//   0057a3fc  FUN_0057a3fc  [none]
//   0057a40c  FUN_0057a40c  [none]
//   0057e51c  FUN_0057e51c  [none]
//   0057e638  FUN_0057e638  [none]
//   00584a18  FUN_00584a18  [none]
//   00585c68  FUN_00585c68  [none]
//   00588dc0  FUN_00588dc0  [none]
//   00588e44  FUN_00588e44  [none]
//   00588eb8  FUN_00588eb8  [none]
//   00588f34  FUN_00588f34  [none]
//   00588f78  FUN_00588f78  [none]
//   00588fc0  FUN_00588fc0  [none]
//   00589128  FUN_00589128  [none]

// ==== 00577330  FUN_00577330  size=4064

void FUN_00577330(int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  float *pfVar16;
  float *pfVar17;
  int *piVar18;
  char *pcVar19;
  float *pfVar20;
  char *pcVar21;
  uint *puVar22;
  bool bVar23;
  float fVar24;
  float fVar25;
  uint auStack_a0 [2];
  int *piStack_98;
  int iStack_94;
  int *piStack_90;
  int *piStack_8c;
  int iStack_88;
  uint uStack_84;
  int iStack_80;
  char *pcStack_7c;
  char *pcStack_78;
  int iStack_74;
  int *piStack_70;
  float *pfStack_6c;
  byte *pbStack_68;
  int *piStack_64;
  int *piStack_60;
  int iStack_5c;
  int iStack_58;
  int *piStack_54;
  int iStack_50;
  int *piStack_4c;
  int iStack_48;
  int *piStack_44;
  int iStack_40;
  uint uStack_3c;
  int iStack_38;
  
  puVar22 = auStack_a0;
  piStack_90 = (int *)&__stack_chk_guard;
  iStack_38 = (int)__stack_chk_guard;
  piVar18 = (int *)(*(int *)(param_1 + 0x18c) + param_5 * 0x18);
  piStack_64 = piVar18 + 2;
  iStack_5c = param_4;
  iVar4 = FUN_00579998(piVar18[1] - *(int *)(*(int *)(param_1 + 0x18c) + param_5 * 0x18),*piStack_64
                      );
  pbStack_68 = (byte *)((int)piVar18 + 0xd);
  iVar5 = *(int *)(param_1 + 4);
  iStack_94 = *(int *)(param_1 + 0x5c);
  iStack_48 = *(int *)(*(int *)(param_1 + 0x7c) + (uint)*pbStack_68 * 0x830);
  uStack_84 = (uint)*(ushort *)(param_1 + param_5 * 2 + 0x10c);
  if (*(int *)(param_1 + 0x50) == 0) {
    piStack_44 = (int *)((int)auStack_a0 - (iVar5 * (iVar4 * 4 + 4) + 7U & 0xfffffff8));
    puVar22 = (uint *)piStack_44;
  }
  else {
    iVar9 = iVar5 * (iVar4 * -4 + -4) + iStack_94;
    if (iVar9 < *(int *)(param_1 + 0x58)) {
      piStack_44 = (int *)0x0;
    }
    else {
      piStack_44 = (int *)(*(int *)(param_1 + 0x50) + iVar9);
      *(int *)(param_1 + 0x5c) = iVar9;
      puVar22 = auStack_a0;
    }
  }
  if (0 < iVar5) {
    piVar10 = piStack_44 + iVar5;
    piVar15 = piStack_44;
    do {
      *piVar15 = (int)piVar10;
      piVar10 = piVar10 + iVar4;
      iVar5 = iVar5 + -1;
      piVar15 = piVar15 + 1;
    } while (iVar5 != 0);
  }
  piStack_60 = piVar18;
  iStack_58 = param_3;
  iStack_50 = iVar4;
  if (param_3 < 1) {
    if (uStack_84 != 2) goto LAB_00577bd4;
    iVar5 = 0;
  }
  else {
    iVar9 = 0;
    iVar5 = iStack_5c << 2;
    do {
      if (*(char *)(param_6 + iVar9) == '\0') {
        FUN_0057a3f4(*(undefined4 *)(param_2 + iVar9 * 4),iVar5);
      }
      iVar9 = iVar9 + 1;
    } while (param_3 != iVar9);
    if ((param_3 == 1) || (uStack_84 != 2)) {
LAB_00577bd4:
      piStack_98 = piStack_60 + 5;
      piStack_70 = piStack_60 + 4;
      iStack_80 = 0;
      do {
        if (0 < iVar4) {
          piStack_54 = (int *)0x0;
          auStack_a0[0] = (uint)(param_3 < 1 || iStack_80 != 0);
          iStack_74 = 0;
          do {
            if (auStack_a0[0] == 0) {
              iVar5 = 0;
              do {
                if (*(char *)(param_6 + iVar5) == '\0') {
                  iVar9 = *(int *)(param_1 + 0x7c);
                  bVar1 = *pbStack_68;
                  if (*(int *)(param_1 + 0x574) < 10) {
                    if (*(int *)(param_1 + 0x574) == 0) {
                      *(undefined4 *)(param_1 + 0x570) = 0;
                    }
                    do {
                      cVar3 = *(char *)(param_1 + 0x560);
                      if (*(int *)(param_1 + 0x568) == 0) {
                        if (cVar3 == '\0') {
                          iVar7 = *(int *)(param_1 + 0x564);
                          if (iVar7 == -1) {
                            *(int *)(param_1 + 0x56c) = *(int *)(param_1 + 0x45c) + -1;
                            iVar7 = FUN_00576b92(param_1);
                            if (iVar7 == 0) {
                              *(undefined4 *)(param_1 + 0x568) = 1;
                              break;
                            }
                            if ((*(byte *)(param_1 + 0x55f) & 1) == 0) {
                              *(undefined4 *)(param_1 + 100) = 0x20;
                              break;
                            }
                            iVar7 = *(int *)(param_1 + 0x564);
                          }
                          *(int *)(param_1 + 0x564) = iVar7 + 1;
                          cVar3 = *(char *)(param_1 + iVar7 + 0x460);
                          if (cVar3 != -1) {
                            *(undefined4 *)(param_1 + 0x568) = 1;
                            *(int *)(param_1 + 0x56c) = iVar7;
                          }
                          if (*(int *)(param_1 + 0x45c) <= iVar7 + 1) {
                            *(undefined4 *)(param_1 + 0x564) = 0xffffffff;
                          }
                          *(char *)(param_1 + 0x560) = cVar3;
                          goto joined_r0x00578264;
                        }
                      }
                      else {
joined_r0x00578264:
                        if (cVar3 == '\0') break;
                      }
                      *(char *)(param_1 + 0x560) = cVar3 + -1;
                      pbVar6 = *(byte **)(param_1 + 0x20);
                      *(int *)(param_1 + 0x578) = *(int *)(param_1 + 0x578) + 1;
                      if (pbVar6 == (byte *)0x0) {
                        uVar11 = fgetc(*(FILE **)(param_1 + 0x14));
                        if (uVar11 != 0xffffffff) goto LAB_00578296;
LAB_005781d6:
                        *(undefined4 *)(param_1 + 0x60) = 1;
                        uVar11 = 0;
                      }
                      else {
                        if (*(byte **)(param_1 + 0x28) <= pbVar6) goto LAB_005781d6;
                        *(byte **)(param_1 + 0x20) = pbVar6 + 1;
                        uVar11 = (uint)*pbVar6;
LAB_00578296:
                        uVar11 = uVar11 & 0xff;
                      }
                      uVar12 = *(uint *)(param_1 + 0x574);
                      *(uint *)(param_1 + 0x574) = uVar12 + 8;
                      *(uint *)(param_1 + 0x570) =
                           (uVar11 << (uVar12 & 0xff)) + *(int *)(param_1 + 0x570);
                    } while ((int)uVar12 < 0x11);
                  }
                  iVar9 = (short)(ushort)bVar1 * 0x830 + iVar9;
                  iVar7 = (int)*(short *)(iVar9 + (*(uint *)(param_1 + 0x570) & 0x3ff) * 2 + 0x24);
                  if (iVar7 < 0) {
                    iVar7 = FUN_0057712a(param_1,iVar9);
                  }
                  else {
                    uVar11 = (uint)*(byte *)(*(int *)(iVar9 + 8) + iVar7);
                    uVar12 = *(int *)(param_1 + 0x574) - uVar11;
                    *(uint *)(param_1 + 0x570) = *(uint *)(param_1 + 0x570) >> uVar11;
                    *(uint *)(param_1 + 0x574) = uVar12 & ~((int)uVar12 >> 0x1f);
                    if ((int)uVar12 < 0) {
                      iVar7 = -1;
                    }
                  }
                  if (*(char *)(iVar9 + 0x17) != '\0') {
                    iVar7 = *(int *)(*(int *)(iVar9 + 0x828) + iVar7 * 4);
                  }
                  if (iVar7 == -1) goto LAB_005782e6;
                  *(undefined4 *)(piStack_44[iVar5] + (int)piStack_54 * 4) =
                       *(undefined4 *)(*piStack_70 + iVar7 * 4);
                }
                iVar5 = iVar5 + 1;
              } while (iVar5 != param_3);
            }
            if ((iStack_74 < iVar4) && (0 < iStack_48)) {
              iStack_88 = 0;
              auStack_a0[1] = param_2;
              do {
                if (0 < param_3) {
                  iVar4 = 0;
                  do {
                    if ((*(char *)(param_6 + iVar4) == '\0') &&
                       (uVar2 = *(ushort *)
                                 (*piStack_98 +
                                  (uint)*(byte *)(*(int *)(piStack_44[iVar4] + (int)piStack_54 * 4)
                                                 + iStack_88) * 0x10 + iStack_80 * 2),
                       -1 < (short)uVar2)) {
                      iVar9 = *piStack_64;
                      piStack_4c = (int *)((uint)uVar2 * 0x830 + *(int *)(param_1 + 0x7c));
                      iVar5 = *piStack_60;
                      iVar7 = iVar9 * iStack_74 + iVar5;
                      pfStack_6c = *(float **)(auStack_a0[1] + iVar4 * 4);
                      if (uStack_84 == 0) {
                        pcVar8 = (char *)FUN_00579970(iVar9,*piStack_4c);
                        pcStack_78 = pcVar8;
                        if (0 < (int)pcVar8) {
                          pcVar21 = (char *)0x0;
                          iVar5 = iStack_74 * iVar9 + iVar5;
                          iVar13 = iVar9 - iVar5;
                          pfStack_6c = pfStack_6c + iVar5;
                          piStack_8c = piStack_4c + 2;
                          pcVar19 = (char *)((int)piStack_4c + 0x16);
                          piVar18 = piStack_4c + 7;
                          pcStack_7c = (char *)((int)piStack_4c + 0x15);
                          iStack_5c = iVar9 - iVar7;
                          do {
                            if (*pcStack_7c == '\0') goto LAB_005782e2;
                            if (*(int *)(param_1 + 0x574) < 10) {
                              if (*(int *)(param_1 + 0x574) == 0) {
                                *(undefined4 *)(param_1 + 0x570) = 0;
                              }
                              do {
                                cVar3 = *(char *)(param_1 + 0x560);
                                if (*(int *)(param_1 + 0x568) == 0) {
                                  if (cVar3 == '\0') {
                                    iVar5 = *(int *)(param_1 + 0x564);
                                    if (iVar5 == -1) {
                                      *(int *)(param_1 + 0x56c) = *(int *)(param_1 + 0x45c) + -1;
                                      iVar5 = FUN_00576b92(param_1);
                                      if (iVar5 == 0) {
                                        *(undefined4 *)(param_1 + 0x568) = 1;
                                        break;
                                      }
                                      if ((*(byte *)(param_1 + 0x55f) & 1) == 0) {
                                        *(undefined4 *)(param_1 + 100) = 0x20;
                                        break;
                                      }
                                      iVar5 = *(int *)(param_1 + 0x564);
                                    }
                                    *(int *)(param_1 + 0x564) = iVar5 + 1;
                                    cVar3 = *(char *)(param_1 + iVar5 + 0x460);
                                    if (cVar3 != -1) {
                                      *(undefined4 *)(param_1 + 0x568) = 1;
                                      *(int *)(param_1 + 0x56c) = iVar5;
                                    }
                                    if (*(int *)(param_1 + 0x45c) <= iVar5 + 1) {
                                      *(undefined4 *)(param_1 + 0x564) = 0xffffffff;
                                    }
                                    *(char *)(param_1 + 0x560) = cVar3;
                                    goto joined_r0x00578008;
                                  }
                                }
                                else {
joined_r0x00578008:
                                  if (cVar3 == '\0') break;
                                }
                                *(char *)(param_1 + 0x560) = cVar3 + -1;
                                pbVar6 = *(byte **)(param_1 + 0x20);
                                *(int *)(param_1 + 0x578) = *(int *)(param_1 + 0x578) + 1;
                                if (pbVar6 == (byte *)0x0) {
                                  uVar11 = fgetc(*(FILE **)(param_1 + 0x14));
                                  if (uVar11 != 0xffffffff) goto LAB_00578038;
LAB_00577f80:
                                  *(undefined4 *)(param_1 + 0x60) = 1;
                                  uVar11 = 0;
                                }
                                else {
                                  if (*(byte **)(param_1 + 0x28) <= pbVar6) goto LAB_00577f80;
                                  *(byte **)(param_1 + 0x20) = pbVar6 + 1;
                                  uVar11 = (uint)*pbVar6;
LAB_00578038:
                                  uVar11 = uVar11 & 0xff;
                                }
                                uVar12 = *(uint *)(param_1 + 0x574);
                                *(uint *)(param_1 + 0x574) = uVar12 + 8;
                                *(uint *)(param_1 + 0x570) =
                                     (uVar11 << (uVar12 & 0xff)) + *(int *)(param_1 + 0x570);
                              } while ((int)uVar12 < 0x11);
                            }
                            uVar11 = (uint)*(short *)((int)piStack_4c +
                                                     (*(uint *)(param_1 + 0x570) & 0x3ff) * 2 + 0x24
                                                     );
                            if ((int)uVar11 < 0) {
                              uVar11 = FUN_0057712a(param_1);
                              if ((int)uVar11 < 0) goto LAB_005782dc;
                            }
                            else {
                              uVar12 = *(int *)(param_1 + 0x574) -
                                       (uint)*(byte *)(*piStack_8c + uVar11);
                              *(uint *)(param_1 + 0x570) =
                                   *(uint *)(param_1 + 0x570) >>
                                   (uint)*(byte *)(*piStack_8c + uVar11);
                              *(uint *)(param_1 + 0x574) = uVar12 & ~((int)uVar12 >> 0x1f);
                              if (((int)uVar12 < 0) || (0x7fffffff < uVar11)) goto LAB_005782dc;
                            }
                            iVar9 = *piStack_4c;
                            iVar5 = iStack_5c - (int)pcVar21;
                            if (iVar9 < iStack_5c - (int)pcVar21) {
                              iVar5 = iVar9;
                            }
                            if (0 < iVar5) {
                              iVar5 = iVar9;
                              if (iVar13 <= iVar9) {
                                iVar5 = iVar13;
                              }
                              iVar9 = iVar9 * uVar11 * 4;
                              pfVar20 = pfStack_6c;
                              fVar24 = 0.0;
                              do {
                                pfVar17 = (float *)(*piVar18 + iVar9);
                                iVar9 = iVar9 + 4;
                                fVar25 = fVar24 + *pfVar17;
                                *pfVar20 = *pfVar20 + fVar25;
                                pfVar20 = pfVar20 + (int)pcVar8;
                                if (*pcVar19 == '\0') {
                                  fVar25 = fVar24;
                                }
                                fVar24 = fVar25;
                                iVar5 = iVar5 + -1;
                              } while (iVar5 != 0);
                            }
                            iVar13 = iVar13 + -1;
                            pcVar21 = pcVar21 + 1;
                            pfStack_6c = pfStack_6c + 1;
                          } while (pcVar21 != pcStack_78);
                        }
                      }
                      else if (0 < iVar9) {
                        iVar5 = 0;
                        pfVar20 = (float *)(piStack_4c + 3);
                        piVar18 = piStack_4c + 7;
                        pcStack_7c = (char *)((int)piStack_4c + 0x16);
                        piStack_8c = piStack_4c + 2;
                        pcStack_78 = (char *)((int)piStack_4c + 0x15);
                        iStack_5c = iVar9;
                        do {
                          piVar15 = piStack_4c;
                          if (*pcStack_78 == '\0') goto LAB_005782e2;
                          if (*(int *)(param_1 + 0x574) < 10) {
                            if (*(int *)(param_1 + 0x574) == 0) {
                              *(undefined4 *)(param_1 + 0x570) = 0;
                            }
                            do {
                              cVar3 = *(char *)(param_1 + 0x560);
                              if (*(int *)(param_1 + 0x568) == 0) {
                                if (cVar3 == '\0') {
                                  iVar9 = *(int *)(param_1 + 0x564);
                                  if (iVar9 == -1) {
                                    *(int *)(param_1 + 0x56c) = *(int *)(param_1 + 0x45c) + -1;
                                    iVar9 = FUN_00576b92(param_1);
                                    if (iVar9 == 0) {
                                      *(undefined4 *)(param_1 + 0x568) = 1;
                                      break;
                                    }
                                    if ((*(byte *)(param_1 + 0x55f) & 1) == 0) {
                                      *(undefined4 *)(param_1 + 100) = 0x20;
                                      break;
                                    }
                                    iVar9 = *(int *)(param_1 + 0x564);
                                  }
                                  *(int *)(param_1 + 0x564) = iVar9 + 1;
                                  cVar3 = *(char *)(param_1 + iVar9 + 0x460);
                                  if (cVar3 != -1) {
                                    *(undefined4 *)(param_1 + 0x568) = 1;
                                    *(int *)(param_1 + 0x56c) = iVar9;
                                  }
                                  if (*(int *)(param_1 + 0x45c) <= iVar9 + 1) {
                                    *(undefined4 *)(param_1 + 0x564) = 0xffffffff;
                                  }
                                  *(char *)(param_1 + 0x560) = cVar3;
                                  goto joined_r0x00577dc0;
                                }
                              }
                              else {
joined_r0x00577dc0:
                                if (cVar3 == '\0') break;
                              }
                              *(char *)(param_1 + 0x560) = cVar3 + -1;
                              pbVar6 = *(byte **)(param_1 + 0x20);
                              *(int *)(param_1 + 0x578) = *(int *)(param_1 + 0x578) + 1;
                              if (pbVar6 == (byte *)0x0) {
                                uVar11 = fgetc(*(FILE **)(param_1 + 0x14));
                                if (uVar11 != 0xffffffff) goto LAB_00577df0;
LAB_00577d38:
                                *(undefined4 *)(param_1 + 0x60) = 1;
                                uVar11 = 0;
                              }
                              else {
                                if (*(byte **)(param_1 + 0x28) <= pbVar6) goto LAB_00577d38;
                                *(byte **)(param_1 + 0x20) = pbVar6 + 1;
                                uVar11 = (uint)*pbVar6;
LAB_00577df0:
                                uVar11 = uVar11 & 0xff;
                              }
                              uVar12 = *(uint *)(param_1 + 0x574);
                              *(uint *)(param_1 + 0x574) = uVar12 + 8;
                              *(uint *)(param_1 + 0x570) =
                                   (uVar11 << (uVar12 & 0xff)) + *(int *)(param_1 + 0x570);
                            } while ((int)uVar12 < 0x11);
                          }
                          uVar11 = (uint)*(short *)((int)piVar15 +
                                                   (*(uint *)(param_1 + 0x570) & 0x3ff) * 2 + 0x24);
                          if ((int)uVar11 < 0) {
                            uVar11 = FUN_0057712a(param_1,piVar15);
                            if ((int)uVar11 < 0) goto LAB_005782dc;
                          }
                          else {
                            uVar12 = *(int *)(param_1 + 0x574) -
                                     (uint)*(byte *)(*piStack_8c + uVar11);
                            *(uint *)(param_1 + 0x570) =
                                 *(uint *)(param_1 + 0x570) >> (uint)*(byte *)(*piStack_8c + uVar11)
                            ;
                            *(uint *)(param_1 + 0x574) = uVar12 & ~((int)uVar12 >> 0x1f);
                            if (((int)uVar12 < 0) || (0x7fffffff < uVar11)) goto LAB_005782dc;
                          }
                          iVar13 = *piVar15;
                          pfVar17 = pfStack_6c + iVar7;
                          iVar9 = iStack_5c - iVar5;
                          if (iVar13 < iStack_5c - iVar5) {
                            iVar9 = iVar13;
                          }
                          if (*pcStack_7c == '\0') {
                            if (0 < iVar9) {
                              iVar13 = iVar13 * uVar11 * 4;
                              do {
                                iVar9 = iVar9 + -1;
                                pfVar16 = (float *)(*piVar18 + iVar13);
                                iVar13 = iVar13 + 4;
                                *pfVar17 = *pfVar17 + *pfVar16 + 0.0;
                                pfVar17 = pfVar17 + 1;
                              } while (iVar9 != 0);
                            }
                          }
                          else if (0 < iVar9) {
                            iVar13 = iVar13 * uVar11 * 4;
                            fVar24 = 0.0;
                            do {
                              iVar9 = iVar9 + -1;
                              pfVar16 = (float *)(*piVar18 + iVar13);
                              iVar13 = iVar13 + 4;
                              fVar24 = fVar24 + *pfVar16;
                              *pfVar17 = *pfVar17 + fVar24;
                              pfVar17 = pfVar17 + 1;
                              fVar24 = fVar24 + *pfVar20;
                            } while (iVar9 != 0);
                          }
                          iVar5 = iVar5 + *piStack_4c;
                          iVar7 = iVar7 + *piStack_4c;
                        } while (iVar5 < iStack_5c);
                      }
                    }
                    iVar4 = iVar4 + 1;
                    param_3 = iStack_58;
                  } while (iVar4 != iStack_58);
                }
                iStack_74 = iStack_74 + 1;
                param_2 = auStack_a0[1];
                iVar4 = iStack_50;
              } while ((iStack_74 < iStack_50) && (iStack_88 = iStack_88 + 1, iStack_88 < iStack_48)
                      );
            }
            piStack_54 = (int *)((int)piStack_54 + 1);
          } while (iStack_74 < iVar4);
        }
        iStack_80 = iStack_80 + 1;
      } while (iStack_80 != 8);
      goto LAB_005782e6;
    }
    iVar5 = 0;
    if (0 < param_3) {
      do {
        if (*(char *)(param_6 + iVar5) == '\0') goto LAB_0057747e;
        iVar5 = iVar5 + 1;
      } while (param_3 != iVar5);
      goto LAB_005782e6;
    }
  }
LAB_0057747e:
  if (iVar5 != param_3) {
    piStack_54 = piStack_60 + 5;
    piStack_70 = piStack_60 + 4;
    piStack_4c = (int *)0x0;
    do {
      if (param_3 == 2) {
        if (0 < iVar4) {
          iVar5 = 0;
          iVar4 = 0;
          do {
            uVar11 = *piStack_64 * iVar5 + *piStack_60;
            uStack_3c = uVar11 & 1;
            iStack_40 = (int)uVar11 >> 1;
            if (piStack_4c == (int *)0x0) {
              iVar9 = *(int *)(param_1 + 0x7c);
              bVar1 = *pbStack_68;
              if (*(int *)(param_1 + 0x574) < 10) {
                if (*(int *)(param_1 + 0x574) == 0) {
                  *(undefined4 *)(param_1 + 0x570) = 0;
                }
                do {
                  cVar3 = *(char *)(param_1 + 0x560);
                  if (*(int *)(param_1 + 0x568) == 0) {
                    if (cVar3 == '\0') {
                      iVar7 = *(int *)(param_1 + 0x564);
                      if (iVar7 == -1) {
                        *(int *)(param_1 + 0x56c) = *(int *)(param_1 + 0x45c) + -1;
                        iVar7 = FUN_00576b92(param_1);
                        if (iVar7 == 0) {
                          *(undefined4 *)(param_1 + 0x568) = 1;
                          break;
                        }
                        if ((*(byte *)(param_1 + 0x55f) & 1) == 0) {
                          *(undefined4 *)(param_1 + 100) = 0x20;
                          break;
                        }
                        iVar7 = *(int *)(param_1 + 0x564);
                      }
                      *(int *)(param_1 + 0x564) = iVar7 + 1;
                      cVar3 = *(char *)(param_1 + iVar7 + 0x460);
                      if (cVar3 != -1) {
                        *(undefined4 *)(param_1 + 0x568) = 1;
                        *(int *)(param_1 + 0x56c) = iVar7;
                      }
                      if (*(int *)(param_1 + 0x45c) <= iVar7 + 1) {
                        *(undefined4 *)(param_1 + 0x564) = 0xffffffff;
                      }
                      *(char *)(param_1 + 0x560) = cVar3;
                      goto joined_r0x005777fc;
                    }
                  }
                  else {
joined_r0x005777fc:
                    if (cVar3 == '\0') break;
                  }
                  *(char *)(param_1 + 0x560) = cVar3 + -1;
                  pbVar6 = *(byte **)(param_1 + 0x20);
                  *(int *)(param_1 + 0x578) = *(int *)(param_1 + 0x578) + 1;
                  if (pbVar6 == (byte *)0x0) {
                    uVar11 = fgetc(*(FILE **)(param_1 + 0x14));
                    if (uVar11 != 0xffffffff) goto LAB_0057782c;
LAB_00577774:
                    *(undefined4 *)(param_1 + 0x60) = 1;
                    uVar11 = 0;
                  }
                  else {
                    if (*(byte **)(param_1 + 0x28) <= pbVar6) goto LAB_00577774;
                    *(byte **)(param_1 + 0x20) = pbVar6 + 1;
                    uVar11 = (uint)*pbVar6;
LAB_0057782c:
                    uVar11 = uVar11 & 0xff;
                  }
                  uVar12 = *(uint *)(param_1 + 0x574);
                  *(uint *)(param_1 + 0x574) = uVar12 + 8;
                  *(uint *)(param_1 + 0x570) =
                       (uVar11 << (uVar12 & 0xff)) + *(int *)(param_1 + 0x570);
                } while ((int)uVar12 < 0x11);
              }
              iVar9 = (short)(ushort)bVar1 * 0x830 + iVar9;
              iVar7 = (int)*(short *)(iVar9 + (*(uint *)(param_1 + 0x570) & 0x3ff) * 2 + 0x24);
              if (iVar7 < 0) {
                iVar7 = FUN_0057712a(param_1,iVar9);
              }
              else {
                uVar11 = (uint)*(byte *)(*(int *)(iVar9 + 8) + iVar7);
                uVar12 = *(int *)(param_1 + 0x574) - uVar11;
                *(uint *)(param_1 + 0x570) = *(uint *)(param_1 + 0x570) >> uVar11;
                *(uint *)(param_1 + 0x574) = uVar12 & ~((int)uVar12 >> 0x1f);
                if ((int)uVar12 < 0) {
                  iVar7 = -1;
                }
              }
              if (*(char *)(iVar9 + 0x17) != '\0') {
                iVar7 = *(int *)(*(int *)(iVar9 + 0x828) + iVar7 * 4);
              }
              if (iVar7 == -1) goto LAB_005782e6;
              *(undefined4 *)(*piStack_44 + iVar4 * 4) = *(undefined4 *)(*piStack_70 + iVar7 * 4);
            }
            piVar18 = piStack_64;
            if ((iVar5 < iStack_50) && (0 < iStack_48)) {
              iVar9 = 0;
              do {
                uVar2 = *(ushort *)
                         (*piStack_54 +
                          (uint)*(byte *)(*(int *)(*piStack_44 + iVar4 * 4) + iVar9) * 0x10 +
                         (int)piStack_4c * 2);
                iVar7 = *piVar18;
                if ((short)uVar2 < 0) {
                  uVar11 = iVar7 * (iVar5 + iVar9) + iVar7 + *piStack_60;
                  uStack_3c = uVar11 & 1;
                  iStack_40 = (int)uVar11 >> 1;
                }
                else {
                  iVar13 = *(int *)(param_1 + 0x7c);
                  puVar22[-4] = (uint)&uStack_3c;
                  puVar22[-3] = (uint)&iStack_40;
                  puVar22[-2] = iStack_5c;
                  puVar22[-1] = iVar7;
                  iVar7 = FUN_00578dd4(param_1,(uint)uVar2 * 0x830 + iVar13,param_2,2);
                  if (iVar7 == 0) goto LAB_005782e6;
                }
                iVar13 = iVar5 + iVar9 + 1;
                iVar9 = iVar9 + 1;
                bVar23 = SBORROW4(iVar13,iStack_50);
                iVar7 = iVar13 - iStack_50;
                if (iVar13 < iStack_50) {
                  bVar23 = SBORROW4(iVar9,iStack_48);
                  iVar7 = iVar9 - iStack_48;
                }
              } while (iVar7 < 0 != bVar23);
              iVar5 = iVar5 + iVar9;
            }
            iVar4 = iVar4 + 1;
          } while (iVar5 < iStack_50);
        }
      }
      else if (param_3 == 1) {
        if (0 < iVar4) {
          iVar5 = 0;
          iVar4 = 0;
          do {
            iStack_40 = *piStack_64 * iVar5 + *piStack_60;
            uStack_3c = 0;
            if (piStack_4c == (int *)0x0) {
              iVar9 = *(int *)(param_1 + 0x7c);
              bVar1 = *pbStack_68;
              if (*(int *)(param_1 + 0x574) < 10) {
                if (*(int *)(param_1 + 0x574) == 0) {
                  *(undefined4 *)(param_1 + 0x570) = 0;
                }
                do {
                  cVar3 = *(char *)(param_1 + 0x560);
                  if (*(int *)(param_1 + 0x568) == 0) {
                    if (cVar3 == '\0') {
                      iVar7 = *(int *)(param_1 + 0x564);
                      if (iVar7 == -1) {
                        *(int *)(param_1 + 0x56c) = *(int *)(param_1 + 0x45c) + -1;
                        iVar7 = FUN_00576b92(param_1);
                        if (iVar7 == 0) {
                          *(undefined4 *)(param_1 + 0x568) = 1;
                          break;
                        }
                        if ((*(byte *)(param_1 + 0x55f) & 1) == 0) {
                          *(undefined4 *)(param_1 + 100) = 0x20;
                          break;
                        }
                        iVar7 = *(int *)(param_1 + 0x564);
                      }
                      *(int *)(param_1 + 0x564) = iVar7 + 1;
                      cVar3 = *(char *)(param_1 + iVar7 + 0x460);
                      if (cVar3 != -1) {
                        *(undefined4 *)(param_1 + 0x568) = 1;
                        *(int *)(param_1 + 0x56c) = iVar7;
                      }
                      if (*(int *)(param_1 + 0x45c) <= iVar7 + 1) {
                        *(undefined4 *)(param_1 + 0x564) = 0xffffffff;
                      }
                      *(char *)(param_1 + 0x560) = cVar3;
                      goto joined_r0x005775b6;
                    }
                  }
                  else {
joined_r0x005775b6:
                    if (cVar3 == '\0') break;
                  }
                  *(char *)(param_1 + 0x560) = cVar3 + -1;
                  pbVar6 = *(byte **)(param_1 + 0x20);
                  *(int *)(param_1 + 0x578) = *(int *)(param_1 + 0x578) + 1;
                  if (pbVar6 == (byte *)0x0) {
                    uVar11 = fgetc(*(FILE **)(param_1 + 0x14));
                    if (uVar11 != 0xffffffff) goto LAB_005775e6;
LAB_0057752e:
                    *(undefined4 *)(param_1 + 0x60) = 1;
                    uVar11 = 0;
                  }
                  else {
                    if (*(byte **)(param_1 + 0x28) <= pbVar6) goto LAB_0057752e;
                    *(byte **)(param_1 + 0x20) = pbVar6 + 1;
                    uVar11 = (uint)*pbVar6;
LAB_005775e6:
                    uVar11 = uVar11 & 0xff;
                  }
                  uVar12 = *(uint *)(param_1 + 0x574);
                  *(uint *)(param_1 + 0x574) = uVar12 + 8;
                  *(uint *)(param_1 + 0x570) =
                       (uVar11 << (uVar12 & 0xff)) + *(int *)(param_1 + 0x570);
                } while ((int)uVar12 < 0x11);
              }
              iVar9 = (short)(ushort)bVar1 * 0x830 + iVar9;
              iVar7 = (int)*(short *)(iVar9 + (*(uint *)(param_1 + 0x570) & 0x3ff) * 2 + 0x24);
              if (iVar7 < 0) {
                iVar7 = FUN_0057712a(param_1,iVar9);
              }
              else {
                uVar11 = (uint)*(byte *)(*(int *)(iVar9 + 8) + iVar7);
                uVar12 = *(int *)(param_1 + 0x574) - uVar11;
                *(uint *)(param_1 + 0x570) = *(uint *)(param_1 + 0x570) >> uVar11;
                *(uint *)(param_1 + 0x574) = uVar12 & ~((int)uVar12 >> 0x1f);
                if ((int)uVar12 < 0) {
                  iVar7 = -1;
                }
              }
              if (*(char *)(iVar9 + 0x17) != '\0') {
                iVar7 = *(int *)(*(int *)(iVar9 + 0x828) + iVar7 * 4);
              }
              if (iVar7 == -1) goto LAB_005782e6;
              *(undefined4 *)(*piStack_44 + iVar4 * 4) = *(undefined4 *)(*piStack_70 + iVar7 * 4);
            }
            piVar18 = piStack_64;
            if ((iVar5 < iStack_50) && (0 < iStack_48)) {
              iVar9 = 0;
              do {
                uVar2 = *(ushort *)
                         (*piStack_54 +
                          (uint)*(byte *)(*(int *)(*piStack_44 + iVar4 * 4) + iVar9) * 0x10 +
                         (int)piStack_4c * 2);
                iVar7 = *piVar18;
                if ((short)uVar2 < 0) {
                  uStack_3c = 0;
                  iStack_40 = iVar7 * (iVar5 + iVar9) + iVar7 + *piStack_60;
                }
                else {
                  iVar13 = *(int *)(param_1 + 0x7c);
                  puVar22[-4] = (uint)&uStack_3c;
                  puVar22[-3] = (uint)&iStack_40;
                  puVar22[-2] = iStack_5c;
                  puVar22[-1] = iVar7;
                  iVar7 = FUN_00578dd4(param_1,(uint)uVar2 * 0x830 + iVar13,param_2,1);
                  if (iVar7 == 0) goto LAB_005782e6;
                }
                iVar13 = iVar5 + iVar9 + 1;
                iVar9 = iVar9 + 1;
                bVar23 = SBORROW4(iVar13,iStack_50);
                iVar7 = iVar13 - iStack_50;
                if (iVar13 < iStack_50) {
                  bVar23 = SBORROW4(iVar9,iStack_48);
                  iVar7 = iVar9 - iStack_48;
                }
              } while (iVar7 < 0 != bVar23);
              iVar5 = iVar5 + iVar9;
            }
            iVar4 = iVar4 + 1;
          } while (iVar5 < iStack_50);
        }
      }
      else if (0 < iVar4) {
        iVar4 = 0;
        pfVar20 = (float *)0x0;
        do {
          iVar5 = iStack_58;
          iVar7 = *piStack_64 * iVar4 + *piStack_60;
          iStack_40 = FUN_00579970(iVar7,iStack_58);
          iVar9 = iStack_50;
          uStack_3c = iVar7 - iStack_40 * iVar5;
          if (piStack_4c == (int *)0x0) {
            iVar5 = *(int *)(param_1 + 0x7c);
            bVar1 = *pbStack_68;
            if (*(int *)(param_1 + 0x574) < 10) {
              if (*(int *)(param_1 + 0x574) == 0) {
                *(undefined4 *)(param_1 + 0x570) = 0;
              }
              do {
                cVar3 = *(char *)(param_1 + 0x560);
                if (*(int *)(param_1 + 0x568) == 0) {
                  if (cVar3 == '\0') {
                    iVar7 = *(int *)(param_1 + 0x564);
                    if (iVar7 == -1) {
                      *(int *)(param_1 + 0x56c) = *(int *)(param_1 + 0x45c) + -1;
                      iVar7 = FUN_00576b92(param_1);
                      if (iVar7 == 0) {
                        *(undefined4 *)(param_1 + 0x568) = 1;
                        break;
                      }
                      if ((*(byte *)(param_1 + 0x55f) & 1) == 0) {
                        *(undefined4 *)(param_1 + 100) = 0x20;
                        break;
                      }
                      iVar7 = *(int *)(param_1 + 0x564);
                    }
                    *(int *)(param_1 + 0x564) = iVar7 + 1;
                    cVar3 = *(char *)(param_1 + iVar7 + 0x460);
                    if (cVar3 != -1) {
                      *(undefined4 *)(param_1 + 0x568) = 1;
                      *(int *)(param_1 + 0x56c) = iVar7;
                    }
                    if (*(int *)(param_1 + 0x45c) <= iVar7 + 1) {
                      *(undefined4 *)(param_1 + 0x564) = 0xffffffff;
                    }
                    *(char *)(param_1 + 0x560) = cVar3;
                    goto joined_r0x00577a46;
                  }
                }
                else {
joined_r0x00577a46:
                  if (cVar3 == '\0') break;
                }
                *(char *)(param_1 + 0x560) = cVar3 + -1;
                pbVar6 = *(byte **)(param_1 + 0x20);
                *(int *)(param_1 + 0x578) = *(int *)(param_1 + 0x578) + 1;
                if (pbVar6 == (byte *)0x0) {
                  uVar11 = fgetc(*(FILE **)(param_1 + 0x14));
                  if (uVar11 != 0xffffffff) goto LAB_00577a76;
LAB_005779be:
                  *(undefined4 *)(param_1 + 0x60) = 1;
                  uVar11 = 0;
                }
                else {
                  if (*(byte **)(param_1 + 0x28) <= pbVar6) goto LAB_005779be;
                  *(byte **)(param_1 + 0x20) = pbVar6 + 1;
                  uVar11 = (uint)*pbVar6;
LAB_00577a76:
                  uVar11 = uVar11 & 0xff;
                }
                uVar12 = *(uint *)(param_1 + 0x574);
                *(uint *)(param_1 + 0x574) = uVar12 + 8;
                *(uint *)(param_1 + 0x570) = (uVar11 << (uVar12 & 0xff)) + *(int *)(param_1 + 0x570)
                ;
              } while ((int)uVar12 < 0x11);
            }
            iVar5 = (short)(ushort)bVar1 * 0x830 + iVar5;
            iVar7 = (int)*(short *)(iVar5 + (*(uint *)(param_1 + 0x570) & 0x3ff) * 2 + 0x24);
            if (iVar7 < 0) {
              iVar7 = FUN_0057712a(param_1,iVar5);
            }
            else {
              uVar11 = (uint)*(byte *)(*(int *)(iVar5 + 8) + iVar7);
              uVar12 = *(int *)(param_1 + 0x574) - uVar11;
              *(uint *)(param_1 + 0x570) = *(uint *)(param_1 + 0x570) >> uVar11;
              *(uint *)(param_1 + 0x574) = uVar12 & ~((int)uVar12 >> 0x1f);
              if ((int)uVar12 < 0) {
                iVar7 = -1;
              }
            }
            if (*(char *)(iVar5 + 0x17) != '\0') {
              iVar7 = *(int *)(*(int *)(iVar5 + 0x828) + iVar7 * 4);
            }
            if (iVar7 == -1) goto LAB_005782e6;
            *(undefined4 *)(*piStack_44 + (int)pfVar20 * 4) =
                 *(undefined4 *)(*piStack_70 + iVar7 * 4);
          }
          if ((iVar4 < iVar9) && (0 < iStack_48)) {
            iVar5 = 0;
            pfStack_6c = pfVar20;
            do {
              iVar7 = iStack_58;
              uVar2 = *(ushort *)
                       (*piStack_54 +
                        (uint)*(byte *)(*(int *)(*piStack_44 + (int)pfVar20 * 4) + iVar5) * 0x10 +
                       (int)piStack_4c * 2);
              iVar13 = *piStack_64;
              if ((short)uVar2 < 0) {
                iVar9 = iVar13 * (iVar4 + iVar5) + iVar13 + *piStack_60;
                iStack_40 = FUN_00579970(iVar9,iStack_58);
                uStack_3c = iVar9 - iStack_40 * iVar7;
                iVar9 = iStack_50;
                pfVar20 = pfStack_6c;
              }
              else {
                iVar14 = *(int *)(param_1 + 0x7c);
                puVar22[-4] = (uint)&uStack_3c;
                iVar7 = iStack_58;
                puVar22[-3] = (uint)&iStack_40;
                puVar22[-2] = iStack_5c;
                puVar22[-1] = iVar13;
                iVar7 = FUN_00578dd4(param_1,(uint)uVar2 * 0x830 + iVar14,param_2,iVar7);
                if (iVar7 == 0) goto LAB_005782e6;
              }
              iVar13 = iVar4 + iVar5 + 1;
              iVar5 = iVar5 + 1;
              bVar23 = SBORROW4(iVar13,iVar9);
              iVar7 = iVar13 - iVar9;
              if (iVar13 < iVar9) {
                bVar23 = SBORROW4(iVar5,iStack_48);
                iVar7 = iVar5 - iStack_48;
              }
            } while (iVar7 < 0 != bVar23);
            iVar4 = iVar4 + iVar5;
          }
          pfVar20 = (float *)((int)pfVar20 + 1);
        } while (iVar4 < iVar9);
      }
      piStack_4c = (int *)((int)piStack_4c + 1);
      param_3 = iStack_58;
      iVar4 = iStack_50;
    } while (piStack_4c != (int *)0x8);
  }
LAB_005782e6:
  *(int *)(param_1 + 0x5c) = iStack_94;
  if (*piStack_90 != iStack_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_005782dc:
  if ((*(char *)(param_1 + 0x560) != '\0') || (*(int *)(param_1 + 0x568) == 0)) {
LAB_005782e2:
    *(undefined4 *)(param_1 + 100) = 0x15;
  }
  goto LAB_005782e6;
}


// ==== 0057831c  FUN_0057831c  size=2720

void FUN_0057831c(float *param_1,uint param_2,int param_3,int param_4)

{
  bool bVar1;
  float *pfVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  ushort *puVar6;
  float *pfVar7;
  uint uVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  float *pfVar18;
  float fVar19;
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
  float fStack_c0;
  float *pfStack_bc;
  float *pfStack_b8;
  int iStack_b4;
  int iStack_b0;
  float *pfStack_ac;
  int iStack_a8;
  int *piStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  float *pfStack_94;
  int iStack_90;
  uint uStack_8c;
  float *pfStack_88;
  uint uStack_84;
  uint uStack_80;
  float *pfStack_7c;
  int iStack_78;
  float *pfStack_74;
  int iStack_70;
  uint uStack_6c;
  uint uStack_68;
  float fStack_64;
  int iStack_60;
  
  piStack_a4 = (int *)&__stack_chk_guard;
  iStack_60 = (int)__stack_chk_guard;
  iVar17 = (int)param_2 >> 1;
  iStack_a8 = *(int *)(param_3 + 0x5c);
  if (*(int *)(param_3 + 0x50) == 0) {
    pfVar18 = (float *)((int)&fStack_c0 - (iVar17 * 4 + 7U & 0xfffffff8));
    pfVar4 = pfVar18;
  }
  else {
    iVar5 = *(int *)(param_3 + 0x5c) + iVar17 * -4;
    if (iVar5 < *(int *)(param_3 + 0x58)) {
      pfVar18 = (float *)0x0;
      pfVar4 = &fStack_c0;
    }
    else {
      *(int *)(param_3 + 0x5c) = iVar5;
      pfVar18 = (float *)(*(int *)(param_3 + 0x50) + iVar5);
      pfVar4 = &fStack_c0;
    }
  }
  iVar5 = param_3 + param_4 * 4;
  pfVar16 = param_1 + iVar17;
  pfVar14 = pfVar18 + iVar17 + -2;
  pfVar10 = *(float **)(iVar5 + 0x42c);
  pfStack_b8 = pfVar18 + iVar17;
  pfVar7 = pfVar14;
  pfVar2 = pfVar10;
  pfVar12 = param_1;
  pfVar11 = pfVar10;
  if (iVar17 != 0) {
    do {
      pfVar7[1] = *pfVar12 * *pfVar2 - pfVar12[2] * pfVar2[1];
      pfVar11 = pfVar2 + 2;
      pfVar9 = pfVar12 + 4;
      *pfVar7 = *pfVar12 * pfVar2[1] + pfVar12[2] * *pfVar2;
      pfVar7 = pfVar7 + -2;
      pfVar2 = pfVar11;
      pfVar12 = pfVar9;
    } while (pfVar9 != pfVar16);
  }
  if (pfVar18 <= pfVar7) {
    pfVar2 = pfVar16 + -1;
    do {
      pfVar7[1] = pfVar2[-2] * pfVar11[1] - *pfVar2 * *pfVar11;
      fVar19 = *pfVar11;
      pfVar9 = pfVar11 + 1;
      pfVar11 = pfVar11 + 2;
      fVar20 = *pfVar2;
      pfVar12 = pfVar2 + -2;
      pfVar2 = pfVar2 + -4;
      *pfVar7 = -(*pfVar12 * fVar19) - fVar20 * *pfVar9;
      pfVar7 = pfVar7 + -2;
    } while (pfVar18 <= pfVar7);
  }
  iVar15 = (int)param_2 >> 3;
  iStack_9c = iVar15;
  iStack_98 = (int)param_2 >> 2;
  pfStack_74 = pfVar16;
  iStack_b4 = iVar5;
  pfStack_7c = pfVar10;
  iStack_a0 = param_3;
  pfStack_ac = pfVar18;
  pfStack_bc = pfVar14;
  if (0xf < (int)param_2) {
    iVar5 = 0;
    pfVar7 = pfVar10 + iVar17 + -8;
    do {
      pfVar14 = (float *)((int)pfVar18 + iVar5);
      pfVar12 = (float *)((int)pfVar18 + iVar5 + iStack_98 * 4 + 4);
      pfVar11 = (float *)((int)param_1 + iVar5 + iStack_98 * 4);
      pfVar2 = (float *)((int)param_1 + iVar5);
      iVar5 = iVar5 + 0x10;
      fVar19 = *pfVar14;
      fVar21 = pfVar12[-1];
      fVar20 = *pfVar12 - pfVar14[1];
      pfVar11[1] = *pfVar12 + pfVar14[1];
      *pfVar11 = pfVar12[-1] + *pfVar14;
      pfVar2[1] = fVar20 * pfVar7[4] - (fVar21 - fVar19) * pfVar7[5];
      *pfVar2 = (fVar21 - fVar19) * pfVar7[4] + fVar20 * pfVar7[5];
      fVar19 = pfVar14[2];
      fVar21 = pfVar12[1];
      fVar20 = pfVar12[2] - pfVar14[3];
      pfVar11[3] = pfVar12[2] + pfVar14[3];
      pfVar11[2] = pfVar12[1] + pfVar14[2];
      pfVar2[3] = fVar20 * *pfVar7 - (fVar21 - fVar19) * pfVar7[1];
      fVar22 = *pfVar7;
      pfVar11 = pfVar7 + 1;
      pfVar7 = pfVar7 + -8;
      pfVar2[2] = (fVar21 - fVar19) * fVar22 + fVar20 * *pfVar11;
    } while (pfVar10 <= pfVar7);
    if (0x3fff < (int)param_2) {
      if ((int)param_2 < 0x1000000) {
        if ((int)param_2 < 0x80000) {
          iStack_70 = (char)(&DAT_000d20b8)[param_2 >> 0xf] + 0xf;
        }
        else {
          iStack_70 = (char)(&DAT_000d20b8)[param_2 >> 0x14] + 0x14;
        }
      }
      else if ((int)param_2 < 0x20000000) {
        iStack_70 = (char)(&DAT_000d20b8)[param_2 >> 0x19] + 0x19;
      }
      else {
        iStack_70 = 0;
      }
      goto LAB_0057857e;
    }
    if (0xf < (int)param_2) {
      if ((int)param_2 < 0x200) {
        iStack_70 = (char)(&DAT_000d20b8)[param_2 >> 5] + 5;
      }
      else {
        iStack_70 = (char)(&DAT_000d20b8)[param_2 >> 10] + 10;
      }
      goto LAB_0057857e;
    }
  }
  iStack_70 = (int)(char)(&DAT_000d20b8)[param_2];
LAB_0057857e:
  iVar13 = iVar17 + -1;
  pfVar4[-2] = (float)pfVar10;
  iVar5 = (int)param_2 >> 4;
  iStack_b0 = iVar17;
  FUN_00579050(iVar5,param_1,iVar13,-iVar15);
  iVar17 = iStack_98;
  pfVar4[-2] = (float)pfVar10;
  FUN_00579050(iVar5,param_1,iVar13 - iVar17,-iVar15);
  fVar19 = (float)((int)param_2 >> 5);
  pfVar4[-2] = (float)pfVar10;
  pfVar4[-1] = 2.24208e-44;
  iVar5 = -iVar5;
  FUN_005791f0(fVar19,param_1,iVar13,iVar5);
  pfVar4[-1] = 2.24208e-44;
  pfVar4[-2] = (float)pfVar10;
  FUN_005791f0(fVar19,param_1,iVar13 - iVar15,iVar5);
  pfVar4[-1] = 2.24208e-44;
  pfVar4[-2] = (float)pfVar10;
  FUN_005791f0(fVar19,param_1,iVar13 + iVar15 * -2,iVar5);
  pfVar4[-1] = 2.24208e-44;
  pfVar4[-2] = (float)pfVar10;
  fStack_c0 = fVar19;
  iStack_90 = iVar13;
  pfStack_88 = param_1;
  FUN_005791f0(fVar19,param_1,iVar15 * -3 + iVar13,iVar5);
  pfVar7 = pfStack_7c;
  pfVar18 = pfStack_88;
  uVar3 = 2;
  uStack_84 = param_2;
  if (9 < iStack_70) {
    uVar8 = 2;
    uStack_6c = iStack_70 + -4 >> 1;
    if ((int)uStack_6c < 4) {
      uStack_6c = 3;
    }
    do {
      iVar17 = 2 << (uVar8 & 0xff);
      uStack_68 = uVar8;
      if (0 < iVar17) {
        iVar15 = (int)uStack_84 >> (uVar8 + 2 & 0xff);
        fStack_64 = (float)(8 << (uVar8 & 0xff));
        iVar13 = (int)uStack_84 >> (uVar8 + 4 & 0xff);
        iVar5 = iStack_90;
        do {
          pfVar4[-1] = fStack_64;
          pfVar4[-2] = (float)pfVar7;
          FUN_005791f0(iVar13,pfVar18,iVar5,-(iVar15 >> 1));
          iVar5 = iVar5 - iVar15;
          iVar17 = iVar17 + -1;
        } while (iVar17 != 0);
      }
      uVar8 = uStack_68 + 1;
      uVar3 = uStack_6c;
    } while (uVar8 != uStack_6c);
  }
  uVar8 = iStack_70 - 7;
  if ((int)uVar3 < (int)uVar8) {
    pfStack_94 = pfStack_74 + -4;
    do {
      uStack_80 = uVar3;
      iVar17 = (int)uStack_84 >> (uStack_80 + 6 & 0xff);
      if (0 < iVar17) {
        iVar5 = 2 << (uStack_80 & 0xff);
        iVar15 = 8 << (uStack_80 & 0xff);
        uVar3 = (int)uStack_84 >> (uStack_80 + 2 & 0xff);
        iStack_70 = iVar15 * 3;
        fStack_64 = (float)(iVar5 + 1);
        uStack_68 = iVar15 + 1;
        uStack_6c = iVar15 * 2;
        pfStack_74 = (float *)(uStack_6c + 1);
        iStack_78 = iStack_70 + 1;
        pfVar4 = pfStack_94;
        pfVar18 = pfStack_7c;
        do {
          if (0 < iVar5) {
            fVar20 = *pfVar18;
            fVar21 = pfVar18[1];
            fVar29 = pfVar18[uStack_68];
            fVar22 = pfVar18[iStack_78];
            fVar25 = pfVar18[(int)pfStack_74];
            fVar24 = pfVar18[iVar15 * 3];
            fVar27 = pfVar18[iVar15 * 2];
            fVar31 = pfVar18[iVar15];
            fVar19 = fStack_64;
            pfVar7 = pfVar4;
            do {
              pfVar11 = (float *)((int)pfVar7 + (uVar3 & 0x7ffffffe) * -2);
              fVar19 = (float)((int)fVar19 + -1);
              fVar23 = pfVar7[2] - pfVar11[2];
              fVar26 = pfVar7[3] - pfVar11[3];
              pfVar7[3] = pfVar7[3] + pfVar11[3];
              pfVar7[2] = pfVar7[2] + pfVar11[2];
              pfVar11[2] = fVar21 * fVar26 + fVar20 * fVar23;
              pfVar11[3] = fVar20 * fVar26 - fVar21 * fVar23;
              fVar23 = *pfVar7 - *pfVar11;
              fVar26 = pfVar7[1] - pfVar11[1];
              pfVar7[1] = pfVar7[1] + pfVar11[1];
              *pfVar7 = *pfVar7 + *pfVar11;
              *pfVar11 = fVar29 * fVar26 + fVar31 * fVar23;
              pfVar11[1] = fVar31 * fVar26 - fVar29 * fVar23;
              fVar23 = pfVar7[-2] - pfVar11[-2];
              fVar26 = pfVar7[-1] - pfVar11[-1];
              pfVar7[-1] = pfVar7[-1] + pfVar11[-1];
              pfVar7[-2] = pfVar7[-2] + pfVar11[-2];
              pfVar11[-2] = fVar25 * fVar26 + fVar27 * fVar23;
              pfVar11[-1] = fVar27 * fVar26 - fVar25 * fVar23;
              fVar23 = pfVar7[-4] - pfVar11[-4];
              fVar26 = pfVar7[-3] - pfVar11[-3];
              pfVar7[-3] = pfVar7[-3] + pfVar11[-3];
              pfVar7[-4] = pfVar7[-4] + pfVar11[-4];
              pfVar7 = pfVar7 + -uVar3;
              pfVar11[-4] = fVar22 * fVar26 + fVar24 * fVar23;
              pfVar11[-3] = fVar24 * fVar26 - fVar22 * fVar23;
            } while (1 < (int)fVar19);
          }
          pfVar18 = pfVar18 + iVar15 * 4;
          pfVar4 = pfVar4 + -8;
          iVar13 = iVar17 + -1;
          bVar1 = 0 < iVar17;
          iVar17 = iVar13;
        } while (iVar13 != 0 && bVar1);
      }
      uVar3 = uStack_80 + 1;
    } while (uStack_80 + 1 != uVar8);
  }
  if (0x1f < (int)uStack_84) {
    fVar19 = pfStack_7c[iStack_9c];
    pfVar4 = pfStack_88 + iStack_90;
    pfVar18 = pfVar4 + (int)fStack_c0 * -0x10;
    do {
      fVar24 = pfVar4[-7] - pfVar4[-0xf];
      fVar21 = pfVar4[-7] + pfVar4[-0xf];
      fVar27 = pfVar4[-0xe] - pfVar4[-6];
      fVar25 = pfVar4[-0xe] + pfVar4[-6];
      fVar33 = pfVar4[-2] - pfVar4[-10];
      fVar29 = pfVar4[-2] + pfVar4[-10];
      fVar28 = pfVar4[-3] - pfVar4[-0xb];
      fVar22 = pfVar4[-3] + pfVar4[-0xb];
      fVar32 = *pfVar4 + pfVar4[-8];
      fVar20 = pfVar4[-0xc] + pfVar4[-4];
      fVar26 = pfVar4[-1] + pfVar4[-9];
      fVar37 = pfVar4[-5] + pfVar4[-0xd];
      fVar23 = *pfVar4 - pfVar4[-8];
      fVar34 = fVar32 + fVar20;
      fVar32 = fVar32 - fVar20;
      fVar20 = fVar29 + fVar25;
      fVar31 = fVar19 * (fVar27 + fVar24);
      fVar36 = fVar22 - fVar21;
      fVar22 = fVar22 + fVar21;
      fVar24 = fVar19 * (fVar27 - fVar24);
      fVar29 = fVar29 - fVar25;
      fVar21 = pfVar4[-5] - pfVar4[-0xd];
      fVar27 = fVar26 + fVar37;
      fVar26 = fVar26 - fVar37;
      fVar30 = pfVar4[-0xc] - pfVar4[-4];
      fVar35 = fVar19 * (fVar33 + fVar28);
      fVar37 = pfVar4[-1] - pfVar4[-9];
      fVar25 = fVar19 * (fVar28 - fVar33);
      fVar28 = fVar23 + fVar21;
      *pfVar4 = fVar34 + fVar20;
      fVar23 = fVar23 - fVar21;
      pfVar4[-2] = fVar34 - fVar20;
      fVar20 = fVar25 - fVar24;
      pfVar4[-4] = fVar32 + fVar36;
      fVar33 = fVar37 + fVar30;
      pfVar4[-1] = fVar27 + fVar22;
      fVar25 = fVar25 + fVar24;
      pfVar4[-6] = fVar32 - fVar36;
      fVar37 = fVar37 - fVar30;
      pfVar4[-5] = fVar26 - fVar29;
      pfVar4[-7] = fVar26 + fVar29;
      fVar21 = fVar35 + fVar31;
      fVar35 = fVar35 - fVar31;
      pfVar4[-3] = fVar27 - fVar22;
      pfVar4[-0xc] = fVar23 + fVar20;
      pfVar4[-0xe] = fVar23 - fVar20;
      pfVar4[-9] = fVar33 + fVar25;
      pfVar4[-0xb] = fVar33 - fVar25;
      pfVar4[-8] = fVar28 + fVar21;
      pfVar4[-10] = fVar28 - fVar21;
      pfVar4[-0xd] = fVar37 - fVar35;
      pfVar4[-0xf] = fVar37 + fVar35;
      pfVar4 = pfVar4 + -0x10;
    } while (pfVar18 < pfVar4);
  }
  pfVar4 = pfStack_ac + iStack_98 + -4;
  if (pfStack_ac <= pfVar4) {
    puVar6 = *(ushort **)(iStack_b4 + 0x44c);
    pfVar18 = pfStack_bc;
    do {
      uVar3 = (uint)*puVar6;
      pfVar18[1] = pfStack_88[uVar3];
      *pfVar18 = pfStack_88[uVar3 + 1];
      pfVar4[3] = pfStack_88[uVar3 + 2];
      pfVar4[2] = pfStack_88[uVar3 + 3];
      uVar3 = (uint)puVar6[1];
      pfVar18[-1] = pfStack_88[uVar3];
      pfVar18[-2] = pfStack_88[uVar3 + 1];
      pfVar18 = pfVar18 + -4;
      pfVar4[1] = pfStack_88[uVar3 + 2];
      *pfVar4 = pfStack_88[uVar3 + 3];
      pfVar4 = pfVar4 + -4;
      puVar6 = puVar6 + 2;
    } while (pfStack_ac <= pfVar4);
  }
  pfVar4 = pfStack_b8 + -4;
  if (pfStack_ac < pfVar4) {
    pfVar7 = (float *)(*(int *)(iStack_b4 + 0x43c) + 8);
    pfVar18 = pfStack_ac;
    do {
      fVar21 = *pfVar18 - pfVar4[2];
      fVar19 = *pfVar18 + pfVar4[2];
      fVar24 = pfVar18[1] + pfVar4[3];
      fVar20 = pfVar18[1] - pfVar4[3];
      fVar22 = pfVar7[-1] * fVar24 - fVar21 * pfVar7[-2];
      fVar21 = fVar21 * pfVar7[-1] + fVar24 * pfVar7[-2];
      pfVar18[1] = fVar20 + fVar22;
      *pfVar18 = fVar19 + fVar21;
      pfVar4[3] = fVar22 - fVar20;
      pfVar4[2] = fVar19 - fVar21;
      fVar24 = pfVar18[2] - *pfVar4;
      pfVar11 = pfVar7 + 1;
      fVar19 = pfVar18[2] + *pfVar4;
      fVar22 = pfVar18[3] + pfVar4[1];
      fVar25 = *pfVar7;
      fVar20 = pfVar18[3] - pfVar4[1];
      pfVar7 = pfVar7 + 4;
      fVar21 = fVar24 * *pfVar11 + fVar22 * fVar25;
      fVar22 = *pfVar11 * fVar22 - fVar24 * fVar25;
      pfVar18[2] = fVar19 + fVar21;
      pfVar18[3] = fVar20 + fVar22;
      pfVar18 = pfVar18 + 4;
      pfVar4[1] = fVar22 - fVar20;
      *pfVar4 = fVar19 - fVar21;
      pfVar4 = pfVar4 + -4;
    } while (pfVar18 < pfVar4);
  }
  pfVar4 = pfStack_b8 + -8;
  if (pfStack_ac <= pfVar4) {
    iVar13 = iStack_b0 * 4 + -8;
    iVar5 = iStack_b0 << 2;
    iVar17 = 0;
    iVar15 = uStack_84 * 4 + -8;
    pfVar18 = (float *)(*(int *)(iStack_b4 + 0x434) + (iStack_b0 + -4) * 4);
    do {
      pfVar14 = (float *)((int)pfStack_88 + iVar15);
      pfVar12 = (float *)((int)pfStack_88 + iVar5);
      pfVar10 = (float *)((int)pfStack_88 + iVar13);
      pfVar16 = (float *)((int)pfStack_88 + iVar17);
      iVar15 = iVar15 + -0x10;
      iVar5 = iVar5 + 0x10;
      iVar13 = iVar13 + -0x10;
      iVar17 = iVar17 + 0x10;
      fVar20 = pfVar4[6] * pfVar18[3] - pfVar4[7] * pfVar18[2];
      fVar19 = -(pfVar4[6] * pfVar18[2]) - pfVar18[3] * pfVar4[7];
      *pfVar16 = fVar20;
      pfVar10[1] = -fVar20;
      *pfVar12 = fVar19;
      pfVar14[1] = fVar19;
      fVar20 = pfVar4[4] * pfVar18[1] - pfVar4[5] * *pfVar18;
      fVar19 = -(pfVar4[4] * *pfVar18) - pfVar18[1] * pfVar4[5];
      pfVar16[1] = fVar20;
      *pfVar10 = -fVar20;
      pfVar12[1] = fVar19;
      *pfVar14 = fVar19;
      fVar20 = pfVar4[2] * pfVar18[-1] - pfVar4[3] * pfVar18[-2];
      fVar19 = -(pfVar4[2] * pfVar18[-2]) - pfVar18[-1] * pfVar4[3];
      pfVar16[2] = fVar20;
      pfVar10[-1] = -fVar20;
      pfVar12[2] = fVar19;
      pfVar14[-1] = fVar19;
      pfVar7 = pfVar18 + -3;
      pfVar11 = pfVar18 + -4;
      pfVar18 = pfVar18 + -8;
      fVar19 = *pfVar4;
      pfVar2 = pfVar4 + 1;
      pfVar4 = pfVar4 + -8;
      fVar20 = fVar19 * *pfVar7 - *pfVar2 * *pfVar11;
      fVar19 = -(fVar19 * *pfVar11) - *pfVar7 * *pfVar2;
      pfVar16[3] = fVar20;
      pfVar10[-2] = -fVar20;
      pfVar12[3] = fVar19;
      pfVar14[-2] = fVar19;
    } while (pfStack_ac <= pfVar4);
  }
  *(int *)(iStack_a0 + 0x5c) = iStack_a8;
  if (*piStack_a4 == iStack_60) {
    return;
  }
  uStack_8c = uVar8;
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00578dd4  FUN_00578dd4  size=630

undefined4
FUN_00578dd4(int param_1,int *param_2,int param_3,int param_4,int *param_5,int *param_6,int param_7,
            int param_8)

{
  char cVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  
  if (*(char *)((int)param_2 + 0x15) == '\0') {
LAB_0057902e:
    *(undefined4 *)(param_1 + 100) = 0x15;
    return 0;
  }
  iVar9 = *param_6;
  iVar11 = *param_5;
  if (0 < param_8) {
    iVar10 = *param_2;
    do {
      if (*(int *)(param_1 + 0x574) < 10) {
        if (*(int *)(param_1 + 0x574) == 0) {
          *(undefined4 *)(param_1 + 0x570) = 0;
        }
        do {
          cVar1 = *(char *)(param_1 + 0x560);
          if (*(int *)(param_1 + 0x568) == 0) {
            if (cVar1 == '\0') {
              iVar5 = *(int *)(param_1 + 0x564);
              if (iVar5 == -1) {
                *(int *)(param_1 + 0x56c) = *(int *)(param_1 + 0x45c) + -1;
                iVar5 = FUN_00576b92(param_1);
                if (iVar5 == 0) {
                  *(undefined4 *)(param_1 + 0x568) = 1;
                  break;
                }
                if ((*(byte *)(param_1 + 0x55f) & 1) == 0) {
                  *(undefined4 *)(param_1 + 100) = 0x20;
                  break;
                }
                iVar5 = *(int *)(param_1 + 0x564);
              }
              *(int *)(param_1 + 0x564) = iVar5 + 1;
              cVar1 = *(char *)(param_1 + iVar5 + 0x460);
              if (cVar1 != -1) {
                *(undefined4 *)(param_1 + 0x568) = 1;
                *(int *)(param_1 + 0x56c) = iVar5;
              }
              if (*(int *)(param_1 + 0x45c) <= iVar5 + 1) {
                *(undefined4 *)(param_1 + 0x564) = 0xffffffff;
              }
              *(char *)(param_1 + 0x560) = cVar1;
              goto joined_r0x00578ebe;
            }
          }
          else {
joined_r0x00578ebe:
            if (cVar1 == '\0') break;
          }
          *(char *)(param_1 + 0x560) = cVar1 + -1;
          pbVar2 = *(byte **)(param_1 + 0x20);
          *(int *)(param_1 + 0x578) = *(int *)(param_1 + 0x578) + 1;
          if (pbVar2 == (byte *)0x0) {
            uVar3 = fgetc(*(FILE **)(param_1 + 0x14));
            if (uVar3 != 0xffffffff) goto LAB_00578eee;
LAB_00578e36:
            *(undefined4 *)(param_1 + 0x60) = 1;
            uVar3 = 0;
          }
          else {
            if (*(byte **)(param_1 + 0x28) <= pbVar2) goto LAB_00578e36;
            *(byte **)(param_1 + 0x20) = pbVar2 + 1;
            uVar3 = (uint)*pbVar2;
LAB_00578eee:
            uVar3 = uVar3 & 0xff;
          }
          uVar6 = *(uint *)(param_1 + 0x574);
          *(uint *)(param_1 + 0x574) = uVar6 + 8;
          *(uint *)(param_1 + 0x570) = (uVar3 << (uVar6 & 0xff)) + *(int *)(param_1 + 0x570);
        } while ((int)uVar6 < 0x11);
      }
      uVar3 = (uint)*(short *)((int)param_2 + (*(uint *)(param_1 + 0x570) & 0x3ff) * 2 + 0x24);
      if ((int)uVar3 < 0) {
        uVar3 = FUN_0057712a(param_1,param_2);
        if ((int)uVar3 < 0) {
LAB_00579028:
          if ((*(char *)(param_1 + 0x560) == '\0') && (*(int *)(param_1 + 0x568) != 0)) {
            return 0;
          }
          goto LAB_0057902e;
        }
      }
      else {
        uVar6 = *(int *)(param_1 + 0x574) - (uint)*(byte *)(param_2[2] + uVar3);
        *(uint *)(param_1 + 0x570) =
             *(uint *)(param_1 + 0x570) >> (uint)*(byte *)(param_2[2] + uVar3);
        *(uint *)(param_1 + 0x574) = uVar6 & ~((int)uVar6 >> 0x1f);
        if (((int)uVar6 < 0) || (0x7fffffff < uVar3)) goto LAB_00579028;
      }
      if (param_4 * param_7 < iVar9 * param_4 + iVar10 + iVar11) {
        iVar10 = (param_4 * param_7 - iVar9 * param_4) + iVar11;
      }
      if (*(char *)((int)param_2 + 0x16) == '\0') {
        if (0 < iVar10) {
          iVar4 = uVar3 * *param_2 * 4;
          iVar5 = iVar10;
          do {
            iVar8 = *(int *)(param_3 + iVar11 * 4);
            if (iVar8 != 0) {
              pfVar7 = (float *)(iVar8 + iVar9 * 4);
              *pfVar7 = *pfVar7 + *(float *)(param_2[7] + iVar4) + 0.0;
            }
            iVar8 = iVar11 + 1;
            iVar4 = iVar4 + 4;
            if (iVar8 == param_4) {
              iVar9 = iVar9 + 1;
            }
            iVar11 = 0;
            if (iVar8 != param_4) {
              iVar11 = iVar8;
            }
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
      }
      else if (0 < iVar10) {
        iVar4 = uVar3 * *param_2 * 4;
        iVar5 = iVar10;
        fVar12 = 0.0;
        do {
          pfVar7 = (float *)(param_2[7] + iVar4);
          iVar4 = iVar4 + 4;
          iVar8 = *(int *)(param_3 + iVar11 * 4);
          fVar12 = fVar12 + *pfVar7;
          if (iVar8 != 0) {
            pfVar7 = (float *)(iVar8 + iVar9 * 4);
            *pfVar7 = fVar12 + *pfVar7;
          }
          iVar8 = iVar11 + 1;
          if (iVar8 == param_4) {
            iVar9 = iVar9 + 1;
          }
          iVar11 = 0;
          if (iVar8 != param_4) {
            iVar11 = iVar8;
          }
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      param_8 = param_8 - iVar10;
    } while (0 < param_8);
  }
  *param_5 = iVar11;
  *param_6 = iVar9;
  return 1;
}


// ==== 00579050  FUN_00579050  size=416

void FUN_00579050(uint param_1,int param_2,int param_3,int param_4,float *param_5)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if ((int)param_1 < 4) {
    return;
  }
  iVar3 = (param_1 >> 2) + 1;
  pfVar4 = (float *)(param_2 + param_3 * 4 + -0xc);
  do {
    pfVar5 = pfVar4 + param_4;
    iVar3 = iVar3 + -1;
    fVar8 = pfVar5[2];
    fVar6 = pfVar4[3] - pfVar5[3];
    pfVar4[3] = pfVar4[3] + pfVar5[3];
    fVar8 = pfVar4[2] - fVar8;
    pfVar4[2] = pfVar4[2] + pfVar5[2];
    pfVar5[3] = fVar6 * *param_5 - fVar8 * param_5[1];
    fVar9 = pfVar5[1];
    fVar7 = *pfVar5;
    pfVar5[2] = fVar8 * *param_5 + fVar6 * param_5[1];
    fVar6 = pfVar4[1];
    pfVar4[1] = fVar6 + fVar9;
    fVar7 = *pfVar4 - fVar7;
    fVar6 = fVar6 - fVar9;
    *pfVar4 = *pfVar4 + *pfVar5;
    pfVar5[1] = fVar6 * param_5[8] - fVar7 * param_5[9];
    fVar9 = pfVar5[-1];
    fVar8 = pfVar5[-2];
    *pfVar5 = fVar7 * param_5[8] + fVar6 * param_5[9];
    fVar6 = pfVar4[-1];
    pfVar4[-1] = fVar6 + fVar9;
    fVar8 = pfVar4[-2] - fVar8;
    fVar6 = fVar6 - fVar9;
    pfVar4[-2] = pfVar4[-2] + pfVar5[-2];
    pfVar5[-1] = fVar6 * param_5[0x10] - fVar8 * param_5[0x11];
    fVar9 = pfVar5[-3];
    fVar7 = pfVar5[-4];
    pfVar5[-2] = fVar8 * param_5[0x10] + fVar6 * param_5[0x11];
    fVar8 = pfVar4[-3];
    pfVar4[-3] = fVar8 + fVar9;
    fVar7 = pfVar4[-4] - fVar7;
    fVar8 = fVar8 - fVar9;
    pfVar4[-4] = pfVar4[-4] + pfVar5[-4];
    pfVar4 = pfVar4 + -8;
    pfVar5[-3] = fVar8 * param_5[0x18] - fVar7 * param_5[0x19];
    pfVar1 = param_5 + 0x18;
    pfVar2 = param_5 + 0x19;
    param_5 = param_5 + 0x20;
    pfVar5[-4] = fVar7 * *pfVar1 + fVar8 * *pfVar2;
  } while (1 < iVar3);
  return;
}


// ==== 005791f0  FUN_005791f0  size=430

void FUN_005791f0(uint param_1,int param_2,int param_3,int param_4,float *param_5,int param_6)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if ((int)param_1 < 4) {
    return;
  }
  pfVar2 = (float *)(param_2 + param_3 * 4);
  iVar1 = (param_1 >> 2) + 1;
  do {
    pfVar3 = pfVar2 + param_4 + -7;
    pfVar4 = param_5 + param_6;
    iVar1 = iVar1 + -1;
    fVar8 = pfVar3[6];
    fVar6 = *pfVar2 - pfVar3[7];
    *pfVar2 = *pfVar2 + pfVar3[7];
    fVar8 = pfVar2[-1] - fVar8;
    pfVar2[-1] = pfVar2[-1] + pfVar3[6];
    pfVar3[7] = fVar6 * *param_5 - fVar8 * param_5[1];
    fVar9 = pfVar3[5];
    fVar7 = pfVar3[4];
    pfVar3[6] = fVar8 * *param_5 + fVar6 * param_5[1];
    fVar6 = pfVar2[-2];
    pfVar2[-2] = fVar6 + fVar9;
    fVar7 = pfVar2[-3] - fVar7;
    fVar6 = fVar6 - fVar9;
    pfVar2[-3] = pfVar2[-3] + pfVar3[4];
    pfVar3[5] = fVar6 * *pfVar4 - fVar7 * pfVar4[1];
    pfVar5 = pfVar4 + param_6;
    fVar9 = pfVar3[3];
    fVar8 = pfVar3[2];
    pfVar3[4] = fVar7 * *pfVar4 + fVar6 * pfVar4[1];
    fVar6 = pfVar2[-4];
    pfVar2[-4] = fVar6 + fVar9;
    fVar8 = pfVar2[-5] - fVar8;
    fVar6 = fVar6 - fVar9;
    pfVar2[-5] = pfVar2[-5] + pfVar3[2];
    pfVar3[3] = fVar6 * *pfVar5 - fVar8 * pfVar5[1];
    pfVar4 = pfVar5 + param_6;
    fVar9 = pfVar3[1];
    param_5 = pfVar4 + param_6;
    fVar7 = *pfVar3;
    pfVar3[2] = fVar8 * *pfVar5 + fVar6 * pfVar5[1];
    fVar8 = pfVar2[-6];
    pfVar2[-6] = fVar8 + fVar9;
    fVar7 = pfVar2[-7] - fVar7;
    fVar8 = fVar8 - fVar9;
    pfVar2[-7] = pfVar2[-7] + *pfVar3;
    pfVar2 = pfVar2 + -8;
    pfVar3[1] = fVar8 * *pfVar4 - fVar7 * pfVar4[1];
    *pfVar3 = fVar7 * *pfVar4 + fVar8 * pfVar4[1];
  } while (1 < iVar1);
  return;
}


// ==== 005793c0  FUN_005793c0  size=1290

undefined4 FUN_005793c0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  float fVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  void *pvVar10;
  uint uVar11;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  uint uVar12;
  undefined8 *puVar13;
  int iVar14;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  size_t __size;
  undefined8 *puVar19;
  uint uVar20;
  float *pfVar21;
  float *pfVar22;
  int iVar23;
  uint in_fpscr;
  float fVar24;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 uVar25;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  double dVar29;
  double dVar31;
  undefined1 auVar30 [16];
  undefined1 in_q5 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  double dVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  
  uVar12 = param_5 & 0x7ffffffe;
  __size = uVar12 * 2;
  *(size_t *)(param_3 + 8) = *(int *)(param_3 + 8) + __size;
  if (*(int *)(param_3 + 0x50) == 0) {
    if (uVar12 == 0) goto LAB_005793fe;
    pvVar10 = malloc(__size);
    param_2 = extraout_s1;
  }
  else {
    iVar14 = *(int *)(param_3 + 0x58);
    iVar16 = iVar14 + __size;
    if (*(int *)(param_3 + 0x5c) < iVar16) {
LAB_005793fe:
      pvVar10 = (void *)0x0;
    }
    else {
      *(int *)(param_3 + 0x58) = iVar16;
      pvVar10 = (void *)(*(int *)(param_3 + 0x50) + iVar14);
    }
  }
  iVar14 = param_3 + param_4 * 4;
  *(void **)(iVar14 + 0x42c) = pvVar10;
  *(size_t *)(param_3 + 8) = *(int *)(param_3 + 8) + __size;
  if (*(int *)(param_3 + 0x50) == 0) {
    if (uVar12 == 0) goto LAB_00579430;
    pvVar10 = malloc(__size);
    param_2 = extraout_s1_00;
  }
  else {
    iVar16 = *(int *)(param_3 + 0x58);
    iVar17 = iVar16 + __size;
    if (*(int *)(param_3 + 0x5c) < iVar17) {
LAB_00579430:
      pvVar10 = (void *)0x0;
    }
    else {
      *(int *)(param_3 + 0x58) = iVar17;
      pvVar10 = (void *)(*(int *)(param_3 + 0x50) + iVar16);
    }
  }
  *(void **)(iVar14 + 0x434) = pvVar10;
  uVar11 = param_5 & 0xfffffffc;
  *(uint *)(param_3 + 8) = *(int *)(param_3 + 8) + uVar11;
  if (*(int *)(param_3 + 0x50) == 0) {
    if (uVar11 == 0) goto LAB_0057945e;
    pvVar10 = malloc(uVar11);
    param_2 = extraout_s1_01;
  }
  else {
    iVar17 = *(int *)(param_3 + 0x58);
    iVar16 = uVar11 + iVar17;
    if (*(int *)(param_3 + 0x5c) < iVar16) {
LAB_0057945e:
      pvVar10 = (void *)0x0;
    }
    else {
      *(int *)(param_3 + 0x58) = iVar16;
      pvVar10 = (void *)(*(int *)(param_3 + 0x50) + iVar17);
    }
  }
  *(void **)(iVar14 + 0x43c) = pvVar10;
  if ((*(int *)(iVar14 + 0x42c) == 0 || pvVar10 == (void *)0x0) || (*(int *)(iVar14 + 0x434) == 0))
  goto LAB_0057946e;
  uVar11 = (int)param_5 >> 3;
  if (3 < (int)param_5) {
    auVar32._12_4_ = in_q5._12_4_;
    auVar32._0_8_ = in_q5._0_8_;
    auVar32._8_4_ = 0x3f000000;
    dVar29 = (double)VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
    pfVar21 = (float *)(*(int *)(iVar14 + 0x42c) + 4);
    pfVar22 = (float *)(*(int *)(iVar14 + 0x434) + 4);
    iVar17 = 1;
    iVar23 = 0;
    iVar16 = 0;
    auVar33._8_8_ = auVar32._8_8_;
    auVar33._0_8_ = 0x3fe0000000000000;
    dVar31 = 3.141592653589793;
    do {
      dVar38 = (double)VectorSignedToFloat(iVar23,(byte)(in_fpscr >> 0x16) & 3);
      dVar38 = (dVar38 * dVar31) / dVar29;
      sincos((double)CONCAT44(param_2,iVar23),SUB84(dVar38,0),(double *)((ulonglong)dVar38 >> 0x20))
      ;
      dVar38 = (double)VectorSignedToFloat(iVar17,(byte)(in_fpscr >> 0x16) & 3);
      dVar38 = ((dVar38 * dVar31) / dVar29) * auVar33._0_8_;
      sincos((double)CONCAT44(extraout_s1_02,iVar17),SUB84(dVar38,0),
             (double *)((ulonglong)dVar38 >> 0x20));
      iVar16 = iVar16 + 1;
      iVar23 = iVar23 + 4;
      iVar17 = iVar17 + 2;
      *pfVar21 = -(float)local_60;
      pfVar21[-1] = (float)local_68;
      pfVar21 = pfVar21 + 2;
      pfVar22[-1] = (float)local_78 * auVar33._8_4_;
      *pfVar22 = (float)local_70 * auVar33._8_4_;
      pfVar22 = pfVar22 + 2;
      param_2 = extraout_s1_03;
    } while (iVar16 < (int)param_5 >> 2);
    if (7 < (int)param_5) {
      pfVar21 = (float *)((int)pvVar10 + 4);
      iVar16 = 0;
      iVar17 = 2;
      uVar25 = extraout_s1_03;
      do {
        dVar38 = (double)VectorSignedToFloat(iVar17,(byte)(in_fpscr >> 0x16) & 3);
        dVar38 = (dVar38 * dVar31) / dVar29;
        sincos((double)CONCAT44(uVar25,iVar17),SUB84(dVar38,0),(double *)((ulonglong)dVar38 >> 0x20)
              );
        iVar16 = iVar16 + 1;
        iVar17 = iVar17 + 4;
        pfVar21[-1] = (float)local_88;
        *pfVar21 = -(float)local_80;
        pfVar21 = pfVar21 + 2;
        param_2 = extraout_s1_04;
        uVar25 = extraout_s1_04;
      } while (iVar16 < (int)uVar11);
    }
  }
  *(size_t *)(param_3 + 8) = *(int *)(param_3 + 8) + __size;
  if (*(int *)(param_3 + 0x50) == 0) {
    if (uVar12 != 0) {
      pfVar21 = malloc(__size);
      *(float **)(iVar14 + 0x444) = pfVar21;
      param_2 = extraout_s1_05;
      goto joined_r0x00579602;
    }
  }
  else {
    iVar16 = *(int *)(param_3 + 0x58);
    iVar17 = iVar16 + __size;
    if (iVar17 <= *(int *)(param_3 + 0x5c)) {
      *(int *)(param_3 + 0x58) = iVar17;
      pfVar21 = (float *)(*(int *)(param_3 + 0x50) + iVar16);
      *(float **)(iVar14 + 0x444) = pfVar21;
joined_r0x00579602:
      if (pfVar21 == (float *)0x0) goto LAB_0057946e;
      if (1 < (int)param_5) {
        fVar3 = (float)((int)param_5 >> 1);
        iVar16 = 0;
        VectorSignedToFloat(fVar3,(byte)(in_fpscr >> 0x16) & 3);
        fVar24 = fVar3;
        do {
          dVar29 = sin((double)CONCAT44(param_2,fVar24));
          dVar29 = sin((double)CONCAT44((int)((ulonglong)dVar29 >> 0x20),
                                        (float)(double)CONCAT44(extraout_r1,extraout_r0) *
                                        (float)(double)CONCAT44(extraout_r1,extraout_r0)));
          param_2 = (undefined4)((ulonglong)dVar29 >> 0x20);
          iVar16 = iVar16 + 1;
          fVar24 = (float)(double)CONCAT44(extraout_r1_00,extraout_r0_00);
          *pfVar21 = fVar24;
          pfVar21 = pfVar21 + 1;
        } while (iVar16 < (int)fVar3);
      }
      uVar12 = ((int)param_5 >> 2 & 0xfffffffeU) + 3 & 0xfffffffc;
      *(uint *)(param_3 + 8) = *(int *)(param_3 + 8) + uVar12;
      if (*(int *)(param_3 + 0x50) == 0) {
        if (uVar12 == 0) goto LAB_005796d2;
        puVar13 = malloc(uVar12);
      }
      else {
        iVar17 = *(int *)(param_3 + 0x58);
        iVar16 = uVar12 + iVar17;
        if (*(int *)(param_3 + 0x5c) < iVar16) {
LAB_005796d2:
          *(undefined4 *)(iVar14 + 0x44c) = 0;
          goto LAB_0057946e;
        }
        *(int *)(param_3 + 0x58) = iVar16;
        puVar13 = (undefined8 *)(*(int *)(param_3 + 0x50) + iVar17);
      }
      *(undefined8 **)(iVar14 + 0x44c) = puVar13;
      if (puVar13 != (undefined8 *)0x0) {
        if ((int)param_5 < 0x4000) {
          if ((int)param_5 < 0x10) {
            if ((int)param_5 < 8) {
              return 1;
            }
            iVar14 = (int)(char)(&DAT_000d20b8)[param_5];
            goto LAB_00579712;
          }
          iVar14 = 10;
          if ((int)param_5 < 0x200) {
            iVar14 = 5;
          }
        }
        else if ((int)param_5 < 0x1000000) {
          iVar14 = 0x14;
          if ((int)param_5 < 0x80000) {
            iVar14 = 0xf;
          }
        }
        else {
          if (0x1fffffff < (int)param_5) {
            iVar14 = 0;
            uVar11 = param_5 >> 3;
            goto LAB_00579712;
          }
          iVar14 = 0x19;
        }
        uVar11 = param_5 >> 3;
        iVar14 = iVar14 + (char)(&DAT_000d20b8)[param_5 >> iVar14];
LAB_00579712:
        uVar12 = 0x24 - iVar14;
        if ((int)uVar11 < 2) {
          uVar11 = 1;
        }
        if (uVar11 < 8) {
          uVar18 = 0;
        }
        else {
          auVar26._8_8_ = CONCAT44(uVar12,uVar12);
          auVar26._0_8_ = CONCAT44(uVar12,uVar12);
          auVar39._8_8_ = 0x700000006;
          auVar39._0_8_ = 0x500000004;
          auVar26 = FloatVectorNeg(auVar26,1,4);
          auVar40._8_8_ = 0x300000002;
          auVar40._0_8_ = 0x100000000;
          uVar18 = uVar11 & 0x7ffffff8;
          auVar1._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
          auVar1._0_8_ = 0xaaaaaaaaaaaaaaaa;
          auVar33 = *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
          auVar2._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
          auVar2._0_8_ = 0xcccccccccccccccc;
          auVar1 = *(undefined1 (*) [16])(auVar2 << 0x40 | auVar2);
          auVar30._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
          auVar30._0_8_ = 0xf0f0f0f0f0f0f0f0;
          auVar2 = *(undefined1 (*) [16])(auVar30 << 0x40 | auVar30);
          auVar27._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
          auVar27._0_8_ = 0x800000008;
          auVar32 = *(undefined1 (*) [16])(auVar27 << 0x40 | auVar27);
          uVar20 = uVar18;
          puVar19 = puVar13;
          do {
            auVar27 = VectorShiftLeft(auVar40,1,0x20,0);
            uVar20 = uVar20 - 8;
            auVar30 = VectorUnsignedFixedToFloat(auVar40,1);
            auVar34 = VectorUnsignedFixedToFloat(auVar39,1);
            auVar36 = VectorShiftLeft(auVar39,1,0x20,0);
            auVar35._8_8_ = 0x1555555515555555;
            auVar35._0_8_ = 0x1555555515555555;
            auVar37._8_8_ = 0x1555555515555555;
            auVar37._0_8_ = 0x1555555515555555;
            auVar27 = auVar30 & auVar35 | auVar27 & auVar33;
            auVar30 = auVar34 & auVar37 | auVar36 & auVar33;
            auVar39 = VectorAdd(auVar39,auVar32,4);
            auVar34 = VectorShiftLeft(auVar27,2,0x20,0);
            auVar27 = VectorUnsignedFixedToFloat(auVar27,2);
            auVar36 = VectorUnsignedFixedToFloat(auVar30,2);
            auVar30 = VectorShiftLeft(auVar30,2,0x20,0);
            auVar6._8_8_ = 0x2333333323333333;
            auVar6._0_8_ = 0x2333333323333333;
            auVar7._8_8_ = 0x2333333323333333;
            auVar7._0_8_ = 0x2333333323333333;
            auVar27 = auVar27 & auVar6 | auVar34 & auVar1;
            auVar30 = auVar36 & auVar7 | auVar30 & auVar1;
            auVar40 = VectorAdd(auVar40,auVar32,4);
            auVar34 = VectorShiftLeft(auVar27,4,0x20,0);
            auVar27 = VectorUnsignedFixedToFloat(auVar27,4);
            auVar36 = VectorUnsignedFixedToFloat(auVar30,4);
            auVar30 = VectorShiftLeft(auVar30,4,0x20,0);
            auVar8._8_8_ = 0xe0f0f0f0e0f0f0f;
            auVar8._0_8_ = 0xe0f0f0f0e0f0f0f;
            auVar9._8_8_ = 0xe0f0f0f0e0f0f0f;
            auVar9._0_8_ = 0xe0f0f0f0e0f0f0f;
            auVar27 = auVar27 & auVar8 | auVar34 & auVar2;
            auVar30 = auVar36 & auVar9 | auVar30 & auVar2;
            auVar35 = VectorUnsignedFixedToFloat(auVar27,8);
            auVar37 = VectorUnsignedFixedToFloat(auVar30,8);
            auVar27 = VectorShiftLeft(auVar27,8,0x20,0);
            auVar30 = VectorShiftLeft(auVar30,8,0x20,0);
            auVar34._8_8_ = SUB148(SUB1614((undefined1  [16])0x0,2),6);
            auVar34._0_8_ = 0xff00ff00ff00ff;
            auVar4._8_4_ = 0xfe00ff;
            auVar4._0_8_ = 0xfe00ff00fe00ff;
            auVar4._12_4_ = 0xfe00ff;
            auVar36._8_8_ = SUB148(SUB1614((undefined1  [16])0x0,2),6);
            auVar36._0_8_ = 0xff00ff00ff00ff;
            auVar5._8_4_ = 0xfe00ff;
            auVar5._0_8_ = 0xfe00ff00fe00ff;
            auVar5._12_4_ = 0xfe00ff;
            auVar27 = auVar35 & auVar4 |
                      auVar27 & ~*(undefined1 (*) [16])(auVar34 << 0x40 | auVar34);
            auVar30 = auVar37 & auVar5 |
                      auVar30 & ~*(undefined1 (*) [16])(auVar36 << 0x40 | auVar36);
            auVar34 = VectorUnsignedFixedToFloat(auVar27,0x10);
            auVar27 = VectorShiftLeft(auVar27,0x10,0x20,0);
            auVar36 = VectorUnsignedFixedToFloat(auVar30,0x10);
            auVar30 = VectorShiftLeft(auVar30,0x10,0x20,0);
            auVar27 = VectorShiftLeft(auVar27 | auVar34,auVar26,4,1);
            auVar30 = VectorShiftLeft(auVar30 | auVar36,auVar26,4,1);
            auVar28._0_8_ = VectorCopyNarrow(auVar27,4);
            auVar28._8_8_ = VectorCopyNarrow(auVar30,4);
            auVar27 = VectorShiftLeft(auVar28,2,0x10,0);
            *puVar19 = auVar27._0_8_;
            puVar19[1] = auVar27._8_8_;
            puVar19 = puVar19 + 2;
          } while (uVar20 != 0);
          if (uVar11 == uVar18) {
            return 1;
          }
        }
        uVar20 = uVar18 << 1;
        do {
          uVar15 = (uVar18 >> 1 & 0x15555555) + (uVar20 & 0xaaaaaaaa);
          uVar20 = uVar20 + 2;
          uVar15 = (uVar15 >> 2 & 0x23333333) + (uVar15 * 4 & 0xcccccccc);
          uVar15 = (uVar15 >> 4 & 0xe0f0f0f) + (uVar15 * 0x10 & 0xf0f0f0f0);
          uVar15 = (uVar15 >> 8 & 0xff00ff) + (uVar15 * 0x100 & 0xff00ff00);
          *(short *)((int)puVar13 + uVar18 * 2) =
               (short)(((uVar15 >> 0x10 | uVar15 * 0x10000) >> (uVar12 & 0xff)) << 2);
          uVar18 = uVar18 + 1;
        } while (uVar11 != uVar18);
        return 1;
      }
      goto LAB_0057946e;
    }
  }
  *(undefined4 *)(iVar14 + 0x444) = 0;
LAB_0057946e:
  *(undefined4 *)(param_3 + 100) = 3;
  return 0;
}


// ==== 00579970  FUN_00579970  size=38

int FUN_00579970(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = FUN_00579998((param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f),
                       (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f));
  uVar1 = (int)(param_1 ^ param_2) >> 0x1f;
  return (uVar2 ^ uVar1) - uVar1;
}


// ==== 00579998  FUN_00579998  size=60

void FUN_00579998(uint param_1,uint param_2)

{
  if (param_2 == 0) {
    FUN_00579edc(0);
    return;
  }
  if (param_2 != 1) {
    if (param_2 <= param_1) {
                    /* WARNING: Could not recover jumptable at 0x005799c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_00579b87 + (LZCOUNT(param_2) - LZCOUNT(param_1)) * -0xe))();
      return;
    }
    return;
  }
  return;
}


// ==== 00579b98  FUN_00579b98  size=44

undefined8 FUN_00579b98(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  uint in_fpscr;
  double dVar4;
  double dVar5;
  undefined8 uVar6;
  
  if ((double)CONCAT44(param_2,param_1) < 0.0) {
    dVar4 = -(double)CONCAT44(param_2,param_1);
    uVar6 = FUN_00579bf0(SUB84(dVar4,0),(int)((ulonglong)dVar4 >> 0x20));
    return CONCAT44(-(uint)((int)uVar6 != 0) - (int)((ulonglong)uVar6 >> 0x20),-(int)uVar6);
  }
  dVar4 = (double)CONCAT44(param_2,param_1);
  uVar1 = in_fpscr & 0xfffffff | (uint)(dVar4 == 0.0) << 0x1e | (uint)(0.0 <= dVar4) << 0x1d;
  bVar3 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar3 >> 5 & 1) && !(bool)(bVar3 >> 6)) {
    iVar2 = (uint)(0.0 < dVar4 * 2.3283064365386963e-10) *
            (int)(longlong)(dVar4 * 2.3283064365386963e-10);
    dVar5 = (double)VectorUnsignedToFloat(iVar2,(byte)(uVar1 >> 0x16) & 3);
    dVar4 = dVar4 + dVar5 * -4294967296.0;
    return CONCAT44(iVar2,(uint)(0.0 < dVar4) * (int)(longlong)dVar4);
  }
  return 0;
}


// ==== 00579bc4  FUN_00579bc4  size=40

undefined8 FUN_00579bc4(float param_1)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  uint in_fpscr;
  double dVar4;
  undefined8 uVar5;
  
  if (param_1 < 0.0) {
    uVar5 = FUN_00579c40(-param_1);
    return CONCAT44(-(uint)((int)uVar5 != 0) - (int)((ulonglong)uVar5 >> 0x20),-(int)uVar5);
  }
  uVar1 = in_fpscr & 0xfffffff | (uint)(param_1 == 0.0) << 0x1e | (uint)(0.0 <= param_1) << 0x1d;
  bVar3 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar3 >> 5 & 1) && !(bool)(bVar3 >> 6)) {
    dVar4 = (double)param_1 * 2.3283064365386963e-10;
    iVar2 = (uint)(0.0 < dVar4) * (int)(longlong)dVar4;
    dVar4 = (double)VectorUnsignedToFloat(iVar2,(byte)(uVar1 >> 0x16) & 3);
    dVar4 = (double)param_1 + dVar4 * -4294967296.0;
    return CONCAT44(iVar2,(uint)(0.0 < dVar4) * (int)(longlong)dVar4);
  }
  return 0;
}


// ==== 00579bf0  FUN_00579bf0  size=58

undefined8 FUN_00579bf0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  uint in_fpscr;
  double dVar4;
  double dVar5;
  
  dVar4 = (double)CONCAT44(param_2,param_1);
  uVar1 = in_fpscr & 0xfffffff | (uint)(dVar4 == 0.0) << 0x1e | (uint)(0.0 <= dVar4) << 0x1d;
  bVar3 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar3 >> 5 & 1) && !(bool)(bVar3 >> 6)) {
    iVar2 = (uint)(0.0 < dVar4 * 2.3283064365386963e-10) *
            (int)(longlong)(dVar4 * 2.3283064365386963e-10);
    dVar5 = (double)VectorUnsignedToFloat(iVar2,(byte)(uVar1 >> 0x16) & 3);
    dVar4 = dVar4 + dVar5 * -4294967296.0;
    return CONCAT44(iVar2,(uint)(0.0 < dVar4) * (int)(longlong)dVar4);
  }
  return 0;
}


// ==== 00579c40  FUN_00579c40  size=62

undefined8 FUN_00579c40(float param_1)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  uint in_fpscr;
  double dVar4;
  
  uVar1 = in_fpscr & 0xfffffff | (uint)(param_1 == 0.0) << 0x1e | (uint)(0.0 <= param_1) << 0x1d;
  bVar3 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar3 >> 5 & 1) && !(bool)(bVar3 >> 6)) {
    dVar4 = (double)param_1 * 2.3283064365386963e-10;
    iVar2 = (uint)(0.0 < dVar4) * (int)(longlong)dVar4;
    dVar4 = (double)VectorUnsignedToFloat(iVar2,(byte)(uVar1 >> 0x16) & 3);
    dVar4 = (double)param_1 + dVar4 * -4294967296.0;
    return CONCAT44(iVar2,(uint)(0.0 < dVar4) * (int)(longlong)dVar4);
  }
  return 0;
}


// ==== 00579c90  FUN_00579c90  size=40

double FUN_00579c90(undefined4 param_1,undefined4 param_2)

{
  uint in_fpscr;
  double dVar1;
  
  dVar1 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  return dVar1 * 4294967296.0 + -4503599627370496.0 + (double)CONCAT44(0x43300000,param_1);
}


// ==== 00579cc8  FUN_00579cc8  size=248

uint FUN_00579cc8(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  if (param_1 != 0 || param_2 != 0) {
    uVar1 = (int)param_2 >> 0x1f;
    uVar2 = (param_1 ^ uVar1) - uVar1;
    uVar6 = ((param_2 ^ uVar1) - uVar1) - (uint)((param_1 ^ uVar1) < uVar1);
    uVar4 = LZCOUNT(uVar2) + 0x20;
    if (uVar6 != 0) {
      uVar4 = LZCOUNT(uVar6);
    }
    iVar10 = 0x3f - uVar4;
    if (uVar4 < 0x28) {
      iVar9 = 0x40 - uVar4;
      if (iVar9 != 0x1a) {
        if (iVar9 == 0x19) {
          uVar2 = uVar2 * 2;
        }
        else {
          uVar7 = uVar2 >> (0x26 - uVar4 & 0xff) | uVar6 << (0x20 - (0x26 - uVar4) & 0xff);
          uVar8 = 6 - uVar4;
          if (-1 < (int)uVar8) {
            uVar7 = uVar6 >> (uVar8 & 0xff);
          }
          uVar5 = uVar4 - 6;
          uVar6 = uVar2 >> (uVar8 & 0xff) | uVar6 << uVar4 + 0x1a;
          if (-1 < (int)uVar5) {
            uVar6 = uVar2 << (uVar5 & 0xff);
          }
          iVar3 = uVar2 << uVar4 + 0x1a;
          if (-1 < (int)uVar5) {
            iVar3 = 0;
          }
          uVar2 = (iVar3 != 0 || uVar6 != 0) | uVar7;
        }
      }
      uVar4 = (uVar2 | (uVar2 & 7) >> 2) + 1;
      uVar2 = uVar4 >> 2;
      if ((int)(uVar4 * 0x20) < 0) {
        uVar2 = uVar4 >> 3;
        iVar10 = iVar9;
      }
    }
    else {
      uVar2 = uVar2 << (uVar4 - 0x28 & 0xff);
      if (-1 < (int)(uVar4 - 0x48)) {
        uVar2 = 0;
      }
    }
    return (uVar2 & 0x7fffff) + (uVar1 & 0x80000000) | (iVar10 + 0x7f) * 0x800000;
  }
  return 0;
}


// ==== 00579dc8  FUN_00579dc8  size=38

double FUN_00579dc8(undefined4 param_1,undefined4 param_2)

{
  return (double)CONCAT44(0x45300000,param_2) + -1.9342813118337666e+25 +
         (double)CONCAT44(0x43300000,param_1);
}


// ==== 00579df8  FUN_00579df8  size=224

int FUN_00579df8(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_1 != 0 || param_2 != 0) {
    uVar3 = LZCOUNT(param_1) + 0x20;
    if (param_2 != 0) {
      uVar3 = LZCOUNT(param_2);
    }
    uVar2 = uVar3 ^ 0x3f;
    if (uVar3 < 0x28) {
      uVar7 = 0x40 - uVar3;
      if (uVar7 != 0x1a) {
        if (uVar7 == 0x19) {
          param_1 = param_1 << 1;
        }
        else {
          uVar5 = param_1 >> (0x26 - uVar3 & 0xff) | param_2 << (0x20 - (0x26 - uVar3) & 0xff);
          uVar6 = 6 - uVar3;
          if (-1 < (int)uVar6) {
            uVar5 = param_2 >> (uVar6 & 0xff);
          }
          uVar4 = uVar3 - 6;
          uVar6 = param_1 >> (uVar6 & 0xff) | param_2 << uVar3 + 0x1a;
          if (-1 < (int)uVar4) {
            uVar6 = param_1 << (uVar4 & 0xff);
          }
          iVar1 = param_1 << uVar3 + 0x1a;
          if (-1 < (int)uVar4) {
            iVar1 = 0;
          }
          param_1 = (iVar1 != 0 || uVar6 != 0) | uVar5;
        }
      }
      param_1 = (param_1 | (param_1 & 7) >> 2) + 1;
      if ((int)(param_1 * 0x20) < 0) {
        param_1 = param_1 >> 3;
        uVar2 = uVar7;
      }
      else {
        param_1 = param_1 >> 2;
      }
    }
    else {
      param_1 = param_1 << (uVar3 - 0x28 & 0xff);
      if (-1 < (int)(uVar3 - 0x48)) {
        param_1 = 0;
      }
    }
    return (param_1 & 0x7fffff | uVar2 << 0x17) + 0x3f800000;
  }
  return 0;
}


// ==== 00579edc  FUN_00579edc  size=2

void FUN_00579edc(void)

{
  return;
}


// ==== 00579ee0  FUN_00579ee0  size=16

void FUN_00579ee0(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_8 [4];
  
  FUN_00579ef0(param_1,param_2,local_8);
  return;
}


// ==== 00579ef0  FUN_00579ef0  size=54

int FUN_00579ef0(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = (int)param_1 >> 0x1f;
  uVar3 = FUN_00579f28((param_1 ^ uVar1) - uVar1,
                       (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f));
  uVar2 = (int)(param_1 ^ param_2) >> 0x1f;
  *param_3 = (*param_3 ^ uVar1) - uVar1;
  return (uVar3 ^ uVar2) - uVar2;
}


// ==== 00579f28  FUN_00579f28  size=74

uint FUN_00579f28(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  
  if (param_2 == 0) {
    uVar1 = FUN_00579edc(0);
    return uVar1;
  }
  if (param_2 != 1) {
    if (param_2 <= param_1) {
                    /* WARNING: Could not recover jumptable at 0x00579f58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*(code *)(&UNK_0057a10d + (LZCOUNT(param_2) - LZCOUNT(param_1)) * -0xe))();
      return uVar1;
    }
    *param_3 = param_1;
    return 0;
  }
  *param_3 = 0;
  return param_1;
}


// ==== 0057a138  FUN_0057a138  size=20

void FUN_0057a138(void)

{
  FUN_0057a14c();
  return;
}


// ==== 0057a14c  FUN_0057a14c  size=116

void FUN_0057a14c(uint param_1,uint param_2,uint param_3,uint param_4,int *param_5)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  uint local_20;
  uint uStack_1c;
  int local_14;
  
  uVar1 = (int)param_2 >> 0x1f;
  uVar2 = (int)param_4 >> 0x1f;
  local_14 = (int)__stack_chk_guard;
  uVar3 = FUN_0057a1c4((param_1 ^ uVar1) - uVar1,
                       ((param_2 ^ uVar1) - uVar1) - (uint)((param_1 ^ uVar1) < uVar1),
                       (param_3 ^ uVar2) - uVar2,
                       ((param_4 ^ uVar2) - uVar2) - (uint)((param_3 ^ uVar2) < uVar2),&local_20);
  *param_5 = (local_20 ^ uVar1) - uVar1;
  param_5[1] = ((uStack_1c ^ uVar1) - uVar1) - (uint)((local_20 ^ uVar1) < uVar1);
  uVar2 = (int)(param_4 ^ param_2) >> 0x1f;
  uVar1 = (uint)uVar3 ^ uVar2;
  if ((int)__stack_chk_guard != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1 - uVar2,
                     (((uint)((ulonglong)uVar3 >> 0x20) ^ uVar2) - uVar2) - (uint)(uVar1 < uVar2));
  }
  return;
}


// ==== 0057a1c4  FUN_0057a1c4  size=540

undefined8 FUN_0057a1c4(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  
  if (param_2 == 0) {
    if (param_4 != 0) {
      param_2 = 0;
      if (param_5 != (uint *)0x0) {
        *param_5 = param_1;
        param_5[1] = 0;
      }
      param_1 = 0;
      goto LAB_0057a38e;
    }
    param_2 = param_1;
    param_4 = param_3;
    if (param_5 != (uint *)0x0) {
      param_5[1] = 0;
      FUN_0057a3fc(param_1,param_3);
      *param_5 = extraout_r1;
    }
LAB_0057a2fa:
    param_1 = FUN_00579998(param_2,param_4);
    param_2 = 0;
    goto LAB_0057a38e;
  }
  if (param_3 == 0) {
    if (param_4 == 0) goto LAB_0057a38e;
    if (param_1 == 0) {
      if (param_5 != (uint *)0x0) {
        *param_5 = 0;
        FUN_0057a3fc(param_2,param_4);
        param_5[1] = extraout_r1_00;
      }
      goto LAB_0057a2fa;
    }
    if ((param_4 & param_4 - 1) == 0) {
      if (param_5 != (uint *)0x0) {
        *param_5 = param_1;
        param_5[1] = param_4 - 1 & param_2;
      }
      bVar2 = (byte)param_4;
      bVar3 = (byte)(param_4 >> 8);
      bVar4 = (byte)(param_4 >> 0x10);
      bVar1 = (byte)(param_4 >> 0x18);
      param_1 = param_2 >>
                LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                         << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                      bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                        0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                                bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                              bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                            bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                        (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                         << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                      bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8
                        | (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                           bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                         bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                       bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
      param_2 = 0;
      goto LAB_0057a38e;
    }
    uVar6 = LZCOUNT(param_4) - LZCOUNT(param_2);
    if (uVar6 < 0x1f) {
      uVar5 = uVar6 + 1;
      goto LAB_0057a318;
    }
  }
  else {
    if (param_4 == 0) {
      if ((param_3 & param_3 - 1) == 0) {
        if (param_5 != (uint *)0x0) {
          *param_5 = param_3 - 1 & param_1;
          param_5[1] = 0;
        }
        if (param_3 != 1) {
          bVar2 = (byte)param_3;
          bVar3 = (byte)(param_3 >> 8);
          bVar4 = (byte)(param_3 >> 0x10);
          bVar1 = (byte)(param_3 >> 0x18);
          uVar6 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                           bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                         bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                       bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                          (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                           bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                         bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                       bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                          (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                           bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                         bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                       bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                          (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                           bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                         bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                       bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
          iVar10 = param_2 << 1;
          param_2 = param_2 >> uVar6;
          param_1 = iVar10 << (~uVar6 & 0x1f) | param_1 >> (uVar6 & 0x1f);
        }
        goto LAB_0057a38e;
      }
      uVar5 = (LZCOUNT(param_3) - LZCOUNT(param_2)) + 0x21;
      if (uVar5 == 0x20) goto LAB_0057a2d6;
      if (uVar5 < 0x20) {
        uVar11 = 0;
        uVar6 = param_1 << (0x20 - uVar5 & 0xff);
        uVar9 = param_2 << (0x20 - uVar5 & 0xff) | param_1 >> (uVar5 & 0xff);
        uVar7 = param_2 >> (uVar5 & 0xff);
        param_1 = 0;
        if (uVar5 != 0) goto LAB_0057a330;
      }
      else {
        uVar9 = (LZCOUNT(param_3) - LZCOUNT(param_2)) + 1;
        uVar6 = param_2 << (0x40 - uVar5 & 0xff) | param_1 >> (uVar9 & 0xff);
        uVar9 = param_2 >> (uVar9 & 0xff);
        param_1 = param_1 << (0x40 - uVar5 & 0xff);
        uVar7 = 0;
LAB_0057a330:
        uVar12 = 0;
        do {
          uVar7 = uVar7 << 1 | uVar9 >> 0x1f;
          uVar8 = uVar9 << 1 | uVar6 >> 0x1f;
          uVar11 = (int)(~uVar7 + param_4 + CARRY4(~uVar8,param_3)) >> 0x1f;
          uVar9 = uVar8 - (param_3 & uVar11);
          uVar7 = (uVar7 - (param_4 & uVar11)) - (uint)(uVar8 < (param_3 & uVar11));
          uVar11 = uVar11 & 1;
          uVar6 = uVar6 << 1 | param_1 >> 0x1f;
          param_1 = uVar12 | param_1 << 1;
          uVar5 = uVar5 - 1;
          uVar12 = uVar11;
        } while (uVar5 != 0);
      }
      param_2 = param_1 >> 0x1f | uVar6 << 1;
      param_1 = param_1 * 2 + uVar11;
      if (param_5 != (uint *)0x0) {
        *param_5 = uVar9;
        param_5[1] = uVar7;
      }
      goto LAB_0057a38e;
    }
    uVar6 = LZCOUNT(param_4) - LZCOUNT(param_2);
    if (uVar6 < 0x20) {
      uVar5 = uVar6 + 1;
      if (uVar5 == 0x20) {
LAB_0057a2d6:
        uVar7 = 0;
        uVar5 = 0x20;
        uVar9 = param_2;
        uVar6 = param_1;
      }
      else {
LAB_0057a318:
        uVar7 = param_2 >> (uVar5 & 0xff);
        uVar9 = param_1 >> (uVar5 & 0xff) | param_2 << (0x1f - uVar6 & 0xff);
        uVar6 = param_1 << (0x1f - uVar6 & 0xff);
      }
      param_1 = 0;
      goto LAB_0057a330;
    }
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = param_1;
    param_5[1] = param_2;
  }
  param_1 = 0;
  param_2 = 0;
LAB_0057a38e:
  return CONCAT44(param_2,param_1);
}


// ==== 0057a3e8  FUN_0057a3e8  size=10

void FUN_0057a3e8(void *param_1,size_t param_2,int param_3)

{
  memset(param_1,param_3,param_2);
  return;
}


// ==== 0057a3f4  FUN_0057a3f4  size=20

void FUN_0057a3f4(void *param_1,size_t param_2)

{
  memset(param_1,0,param_2);
  return;
}


// ==== 0057a3fc  FUN_0057a3fc  size=16

void FUN_0057a3fc(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_8 [4];
  
  FUN_00579f28(param_1,param_2,local_8);
  return;
}


// ==== 0057a40c  FUN_0057a40c  size=20

void FUN_0057a40c(void)

{
  FUN_0057a1c4();
  return;
}


// ==== 0057e51c  FUN_0057e51c  size=1

/* WARNING: Control flow encountered bad instruction data */

void FUN_0057e51c(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== 0057e638  FUN_0057e638  size=1

/* WARNING: Control flow encountered bad instruction data */

void FUN_0057e638(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== 00584a18  FUN_00584a18  size=1

/* WARNING: Control flow encountered bad instruction data */

void FUN_00584a18(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== 00585c68  FUN_00585c68  size=1

/* WARNING: Control flow encountered bad instruction data */

void FUN_00585c68(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== 00588dc0  FUN_00588dc0  size=1

/* WARNING: Control flow encountered bad instruction data */

void FUN_00588dc0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== 00588e44  FUN_00588e44  size=1

/* WARNING: Control flow encountered bad instruction data */

void FUN_00588e44(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== 00588eb8  FUN_00588eb8  size=1

/* WARNING: Control flow encountered bad instruction data */

void FUN_00588eb8(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== 00588f34  FUN_00588f34  size=1

/* WARNING: Control flow encountered bad instruction data */

void FUN_00588f34(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== 00588f78  FUN_00588f78  size=1

/* WARNING: Control flow encountered bad instruction data */

void FUN_00588f78(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== 00588fc0  FUN_00588fc0  size=1

/* WARNING: Control flow encountered bad instruction data */

void FUN_00588fc0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== 00589128  FUN_00589128  size=1

/* WARNING: Control flow encountered bad instruction data */

void FUN_00589128(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

