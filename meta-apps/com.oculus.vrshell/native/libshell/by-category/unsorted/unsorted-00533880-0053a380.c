// unsorted part 84 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00533880  FUN_00533880  [none]
//   00533b32  FUN_00533b32  [none]
//   00533e50  FUN_00533e50  [none]
//   00533ecc  FUN_00533ecc  [none]
//   00533f04  FUN_00533f04  [none]
//   00533fa4  FUN_00533fa4  [none]
//   005342f8  FUN_005342f8  [none]
//   0053449c  FUN_0053449c  [none]
//   00534634  FUN_00534634  [none]
//   005347b8  FUN_005347b8  [none]
//   00534c1c  FUN_00534c1c  [none]
//   00534c6e  FUN_00534c6e  [none]
//   00534f20  FUN_00534f20  [none]
//   00535f10  FUN_00535f10  [none]
//   00536510  FUN_00536510  [none]
//   00536534  FUN_00536534  [none]
//   00536574  FUN_00536574  [none]
//   00536734  FUN_00536734  [none]
//   00536774  FUN_00536774  [none]
//   005367b4  FUN_005367b4  [none]
//   00536904  FUN_00536904  [none]
//   00536950  FUN_00536950  [none]
//   00536978  FUN_00536978  [none]
//   0053697e  FUN_0053697e  [none]
//   0053699c  FUN_0053699c  [none]
//   00536a0c  _INIT_230  [symbol]
//   00536c5c  _INIT_231  [symbol]
//   00536dec  _INIT_232  [symbol]
//   00536e88  FUN_00536e88  [none]
//   00536e94  FUN_00536e94  [none]
//   00536eb0  FUN_00536eb0  [none]
//   00537280  FUN_00537280  [none]
//   00537360  FUN_00537360  [none]
//   005373c0  FUN_005373c0  [none]
//   00537450  FUN_00537450  [none]
//   005374d6  FUN_005374d6  [none]
//   00537714  FUN_00537714  [none]
//   0053779c  FUN_0053779c  [none]
//   00537834  FUN_00537834  [none]
//   00537920  FUN_00537920  [none]
//   00537928  _INIT_233  [symbol]
//   00537a18  FUN_00537a18  [none]
//   00537a78  FUN_00537a78  [none]
//   00537a9c  FUN_00537a9c  [none]
//   00537ac4  FUN_00537ac4  [none]
//   00537aca  FUN_00537aca  [none]
//   00537ad0  FUN_00537ad0  [none]
//   00537b00  FUN_00537b00  [none]
//   00537b2c  FUN_00537b2c  [none]
//   00537b34  FUN_00537b34  [none]
//   00537b3a  FUN_00537b3a  [none]
//   00537b42  FUN_00537b42  [none]
//   00537b4c  FUN_00537b4c  [none]
//   00537c94  FUN_00537c94  [none]
//   00537e60  FUN_00537e60  [none]
//   005380c4  FUN_005380c4  [none]
//   00538320  FUN_00538320  [none]
//   0053837c  FUN_0053837c  [none]
//   005383cc  FUN_005383cc  [none]
//   0053844c  FUN_0053844c  [none]
//   0053864c  FUN_0053864c  [none]
//   005386b8  FUN_005386b8  [none]
//   005386d4  FUN_005386d4  [none]
//   00538808  FUN_00538808  [none]
//   00538848  FUN_00538848  [none]
//   00538994  FUN_00538994  [none]
//   00538b2a  FUN_00538b2a  [none]
//   00538bfc  FUN_00538bfc  [none]
//   00538d60  FUN_00538d60  [none]
//   005390e0  FUN_005390e0  [none]
//   00539290  FUN_00539290  [none]
//   00539448  FUN_00539448  [none]
//   00539580  FUN_00539580  [none]
//   005398b0  FUN_005398b0  [none]
//   005398d4  FUN_005398d4  [none]
//   00539ac6  FUN_00539ac6  [none]
//   00539c42  FUN_00539c42  [none]
//   00539d68  FUN_00539d68  [none]
//   0053a380  FUN_0053a380  [none]

// ==== 00533880  FUN_00533880  size=690

undefined4 FUN_00533880(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 local_34;
  
  iVar14 = *(int *)(param_1 + 400);
  local_34 = *(int *)(iVar14 + 0x10);
  iVar1 = *(int *)(iVar14 + 0x14);
  if (local_34 < iVar1) {
    uVar10 = *(uint *)(iVar14 + 0xc);
    uVar4 = *(int *)(param_1 + 0x11c) - 1;
    uVar5 = *(int *)(param_1 + 0x134) - 1;
    iVar6 = iVar14 + 0x18;
    do {
      if (uVar10 <= uVar5) {
        do {
          iVar1 = *(int *)(param_1 + 0x120);
          if (0 < iVar1) {
            if (uVar10 < uVar5) {
              iVar16 = 0;
              iVar8 = 0;
              do {
                iVar12 = *(int *)(param_1 + iVar8 * 4 + 0x124);
                if (0 < *(int *)(iVar12 + 0x3c)) {
                  iVar2 = *(int *)(iVar12 + 0x44);
                  iVar15 = 0;
                  iVar13 = *(int *)(iVar12 + 0x38);
                  iVar1 = iVar13;
                  iVar9 = local_34 << 3;
                  do {
                    if ((*(uint *)(iVar14 + 8) < uVar4) ||
                       (local_34 + iVar15 < *(int *)(iVar12 + 0x4c))) {
                      iVar11 = iVar14 + iVar16 * 4;
                      (**(code **)(*(int *)(param_1 + 0x1a0) + 4))
                                (param_1,iVar12,*(undefined4 *)(param_2 + *(int *)(iVar12 + 4) * 4),
                                 *(undefined4 *)(iVar11 + 0x18),iVar9,uVar10 * iVar2,iVar13);
                      iVar1 = *(int *)(iVar12 + 0x38);
                      if (iVar13 < iVar1) {
                        FUN_0052564a(*(undefined4 *)(iVar14 + (iVar16 + iVar13) * 4 + 0x18),
                                     (iVar1 - iVar13) * 0x80);
                        iVar1 = *(int *)(iVar12 + 0x38);
                        iVar3 = iVar13;
                        if (iVar13 < iVar1) {
                          do {
                            iVar1 = iVar11 + iVar3 * 4;
                            iVar3 = iVar3 + 1;
                            **(undefined2 **)(iVar1 + 0x18) = **(undefined2 **)(iVar1 + 0x14);
                            iVar1 = *(int *)(iVar12 + 0x38);
                          } while (iVar3 < iVar1);
                        }
                      }
                    }
                    else {
                      iVar11 = iVar14 + iVar16 * 4;
                      FUN_0052564a(*(undefined4 *)(iVar11 + 0x18),iVar1 << 7);
                      iVar1 = *(int *)(iVar12 + 0x38);
                      if (0 < iVar1) {
                        iVar3 = 0;
                        do {
                          iVar1 = iVar3 * 4;
                          iVar3 = iVar3 + 1;
                          **(undefined2 **)(iVar6 + iVar16 * 4 + iVar1) =
                               **(undefined2 **)(iVar11 + 0x14);
                          iVar1 = *(int *)(iVar12 + 0x38);
                        } while (iVar3 < iVar1);
                      }
                    }
                    iVar15 = iVar15 + 1;
                    iVar16 = iVar16 + iVar1;
                    iVar9 = iVar9 + 8;
                  } while (iVar15 < *(int *)(iVar12 + 0x3c));
                  iVar1 = *(int *)(param_1 + 0x120);
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 < iVar1);
            }
            else {
              iVar16 = 0;
              iVar8 = 0;
              do {
                iVar12 = *(int *)(param_1 + iVar8 * 4 + 0x124);
                if (0 < *(int *)(iVar12 + 0x3c)) {
                  iVar9 = *(int *)(iVar12 + 0x44);
                  iVar13 = *(int *)(iVar12 + 0x48);
                  iVar2 = 0;
                  iVar1 = local_34 << 3;
                  do {
                    if ((*(uint *)(iVar14 + 8) < uVar4) ||
                       (local_34 + iVar2 < *(int *)(iVar12 + 0x4c))) {
                      iVar11 = iVar14 + iVar16 * 4;
                      (**(code **)(*(int *)(param_1 + 0x1a0) + 4))
                                (param_1,iVar12,*(undefined4 *)(param_2 + *(int *)(iVar12 + 4) * 4),
                                 *(undefined4 *)(iVar11 + 0x18),iVar1,uVar10 * iVar9,iVar13);
                      iVar15 = *(int *)(iVar12 + 0x38);
                      if (iVar13 < iVar15) {
                        FUN_0052564a(*(undefined4 *)(iVar14 + (iVar16 + iVar13) * 4 + 0x18),
                                     (iVar15 - iVar13) * 0x80);
                        iVar15 = *(int *)(iVar12 + 0x38);
                        iVar3 = iVar13;
                        if (iVar13 < iVar15) {
                          do {
                            iVar15 = iVar11 + iVar3 * 4;
                            iVar3 = iVar3 + 1;
                            **(undefined2 **)(iVar15 + 0x18) = **(undefined2 **)(iVar15 + 0x14);
                            iVar15 = *(int *)(iVar12 + 0x38);
                          } while (iVar3 < iVar15);
                        }
                      }
                    }
                    else {
                      iVar11 = iVar14 + iVar16 * 4;
                      FUN_0052564a(*(undefined4 *)(iVar11 + 0x18),*(int *)(iVar12 + 0x38) << 7);
                      iVar15 = *(int *)(iVar12 + 0x38);
                      if (0 < iVar15) {
                        iVar3 = 0;
                        do {
                          iVar15 = iVar3 * 4;
                          iVar3 = iVar3 + 1;
                          **(undefined2 **)(iVar6 + iVar16 * 4 + iVar15) =
                               **(undefined2 **)(iVar11 + 0x14);
                          iVar15 = *(int *)(iVar12 + 0x38);
                        } while (iVar3 < iVar15);
                      }
                    }
                    iVar16 = iVar16 + iVar15;
                    iVar2 = iVar2 + 1;
                    iVar1 = iVar1 + 8;
                  } while (iVar2 < *(int *)(iVar12 + 0x3c));
                  iVar1 = *(int *)(param_1 + 0x120);
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 < iVar1);
            }
          }
          iVar1 = (**(code **)(*(int *)(param_1 + 0x1a4) + 4))(param_1,iVar6);
          if (iVar1 == 0) {
            *(int *)(iVar14 + 0x10) = local_34;
            *(uint *)(iVar14 + 0xc) = uVar10;
            return 0;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 <= uVar5);
        iVar1 = *(int *)(iVar14 + 0x14);
      }
      uVar10 = 0;
      *(undefined4 *)(iVar14 + 0xc) = 0;
      local_34 = local_34 + 1;
    } while (local_34 < iVar1);
  }
  *(int *)(iVar14 + 8) = *(int *)(iVar14 + 8) + 1;
  iVar1 = *(int *)(param_1 + 400);
  if (*(int *)(param_1 + 0x120) < 2) {
    iVar14 = 0x4c;
    if (*(uint *)(iVar1 + 8) < *(int *)(param_1 + 0x11c) - 1U) {
      iVar14 = 0xc;
    }
    uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x124) + iVar14);
  }
  else {
    uVar7 = 1;
  }
  *(undefined4 *)(iVar1 + 0x14) = uVar7;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  return 1;
}


// ==== 00533b32  FUN_00533b32  size=796

undefined4 FUN_00533b32(int param_1,int param_2)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int extraout_r1;
  int extraout_r1_00;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined2 *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined2 *puVar16;
  int iVar17;
  int unaff_r7;
  undefined4 *puVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int local_34;
  undefined4 *local_30;
  int local_2c;
  int local_28;
  
  if (0 < *(int *)(param_1 + 0x4c)) {
    iVar14 = *(int *)(param_1 + 0x54);
    iVar12 = 0;
    iVar8 = *(int *)(param_1 + 400);
    uVar5 = *(int *)(param_1 + 0x11c) - 1;
    local_34 = param_1;
    do {
      iVar6 = iVar8;
      local_30 = (undefined4 *)
                 (**(code **)(*(int *)(local_34 + 4) + 0x20))
                           (local_34,*(undefined4 *)(iVar8 + iVar12 * 4 + 0x40),
                            *(int *)(iVar14 + 0xc) * *(int *)(iVar8 + 8),*(int *)(iVar14 + 0xc),1);
      local_2c = iVar12;
      if (*(uint *)(iVar8 + 8) < uVar5) {
        iVar12 = *(int *)(iVar14 + 0xc);
        iVar8 = iVar6;
      }
      else {
        iVar19 = *(int *)(iVar14 + 0xc);
        FUN_0057a3fc(*(undefined4 *)(iVar14 + 0x20),iVar19);
        iVar12 = extraout_r1;
        iVar8 = iVar6;
        if (extraout_r1 == 0) {
          iVar12 = iVar19;
        }
      }
      uVar20 = *(uint *)(iVar14 + 8);
      iVar19 = *(int *)(iVar14 + 0x1c);
      local_28 = iVar14;
      FUN_0057a3fc(iVar19,uVar20);
      iVar6 = extraout_r1_00;
      if (0 < extraout_r1_00) {
        iVar6 = uVar20 - extraout_r1_00;
      }
      if (0 < iVar12) {
        if (iVar6 < 1) {
          iVar15 = 0;
          iVar14 = iVar12;
          puVar18 = local_30;
          do {
            (**(code **)(*(int *)(local_34 + 0x1a0) + 4))
                      (local_34,local_28,*(undefined4 *)(param_2 + local_2c * 4),*puVar18,iVar15,0,
                       iVar19);
            iVar15 = iVar15 + 8;
            iVar14 = iVar14 + -1;
            puVar18 = puVar18 + 1;
          } while (iVar14 != 0);
        }
        else {
          iVar14 = 0;
          do {
            iVar15 = local_30[iVar14];
            (**(code **)(*(int *)(local_34 + 0x1a0) + 4))
                      (local_34,local_28,*(undefined4 *)(param_2 + local_2c * 4),iVar15,iVar14 << 3,
                       0,iVar19);
            puVar16 = (undefined2 *)(iVar15 + iVar19 * 0x80);
            FUN_0052564a(puVar16,iVar6 << 7);
            uVar1 = puVar16[-0x40];
            iVar15 = iVar6;
            do {
              *puVar16 = uVar1;
              iVar15 = iVar15 + -1;
              puVar16 = puVar16 + 0x40;
            } while (iVar15 != 0);
            iVar14 = iVar14 + 1;
          } while (iVar14 != iVar12);
        }
      }
      iVar14 = local_28;
      if (*(uint *)(iVar8 + 8) == uVar5) {
        uVar13 = iVar6 + iVar19;
        uVar2 = FUN_00579998(uVar13,uVar20);
        if (iVar12 < *(int *)(iVar14 + 0xc)) {
          if (uVar13 < uVar20) {
            do {
              FUN_0052564a(local_30[iVar12],uVar13 * 0x80);
              iVar12 = iVar12 + 1;
            } while (iVar12 < *(int *)(iVar14 + 0xc));
          }
          else {
            do {
              puVar16 = (undefined2 *)local_30[iVar12];
              iVar14 = local_30[iVar12 + -1];
              FUN_0052564a(puVar16,uVar13 * 0x80);
              if (0 < (int)uVar20) {
                uVar3 = 0;
                do {
                  uVar1 = *(undefined2 *)(iVar14 + (uVar20 - 1) * 0x80);
                  puVar9 = puVar16;
                  uVar11 = uVar20;
                  do {
                    *puVar9 = uVar1;
                    uVar11 = uVar11 - 1;
                    puVar9 = puVar9 + 0x40;
                  } while (uVar11 != 0);
                  uVar3 = uVar3 + 1;
                  puVar16 = puVar16 + uVar20 * 0x40;
                  iVar14 = iVar14 + uVar20 * 0x80;
                } while (uVar3 < uVar2);
              }
              iVar12 = iVar12 + 1;
              iVar14 = local_28;
            } while (iVar12 < *(int *)(local_28 + 0xc));
          }
        }
      }
      iVar14 = iVar14 + 0x58;
      iVar12 = local_2c + 1;
      param_1 = local_34;
    } while (iVar12 < *(int *)(local_34 + 0x4c));
  }
  iVar14 = *(int *)(param_1 + 400);
  if (0 < *(int *)(param_1 + 0x120)) {
    unaff_r7 = 0;
    do {
      iVar8 = *(int *)(param_1 + 0x124 + unaff_r7 * 4);
      iVar12 = *(int *)(iVar8 + 0xc);
      iVar8 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                        (param_1,*(undefined4 *)(iVar14 + *(int *)(iVar8 + 4) * 4 + 0x40),
                         iVar12 * *(int *)(iVar14 + 8),iVar12,0);
      (&local_34)[unaff_r7] = iVar8;
      unaff_r7 = unaff_r7 + 1;
    } while (unaff_r7 < *(int *)(param_1 + 0x120));
  }
  iVar12 = *(int *)(iVar14 + 0x10);
  iVar8 = *(int *)(iVar14 + 0x14);
  if (iVar12 < iVar8) {
    uVar5 = *(uint *)(iVar14 + 0xc);
    do {
      if (uVar5 < *(uint *)(param_1 + 0x134)) {
        do {
          iVar8 = *(int *)(param_1 + 0x120);
          if (0 < iVar8) {
            iVar19 = 0;
            iVar6 = 0;
            do {
              iVar10 = *(int *)(param_1 + iVar19 * 4 + 0x124);
              iVar17 = *(int *)(iVar10 + 0x3c);
              iVar15 = iVar17;
              if (0 < iVar17) {
                iVar15 = *(int *)(iVar10 + 0x38);
                unaff_r7 = iVar15;
              }
              if (0 < iVar15) {
                iVar21 = unaff_r7 * uVar5;
                iVar8 = 0;
                iVar15 = (&local_34)[iVar19];
                do {
                  if (0 < unaff_r7) {
                    iVar17 = *(int *)(iVar15 + (iVar8 + iVar12) * 4) + iVar21 * 0x80;
                    iVar4 = 0;
                    do {
                      *(int *)(iVar14 + 0x18 + iVar6 * 4 + iVar4 * 4) = iVar17;
                      iVar4 = iVar4 + 1;
                      iVar17 = iVar17 + 0x80;
                      unaff_r7 = *(int *)(iVar10 + 0x38);
                    } while (iVar4 < unaff_r7);
                    iVar17 = *(int *)(iVar10 + 0x3c);
                    iVar6 = iVar6 + iVar4;
                  }
                  iVar8 = iVar8 + 1;
                } while (iVar8 < iVar17);
                iVar8 = *(int *)(param_1 + 0x120);
              }
              iVar19 = iVar19 + 1;
            } while (iVar19 < iVar8);
          }
          iVar8 = (**(code **)(*(int *)(param_1 + 0x1a4) + 4))(param_1,iVar14 + 0x18);
          if (iVar8 == 0) {
            *(uint *)(iVar14 + 0xc) = uVar5;
            *(int *)(iVar14 + 0x10) = iVar12;
            return 0;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(uint *)(param_1 + 0x134));
        iVar8 = *(int *)(iVar14 + 0x14);
      }
      iVar12 = iVar12 + 1;
      uVar5 = 0;
      *(undefined4 *)(iVar14 + 0xc) = 0;
    } while (iVar12 < iVar8);
  }
  *(int *)(iVar14 + 8) = *(int *)(iVar14 + 8) + 1;
  iVar14 = *(int *)(param_1 + 400);
  if (*(int *)(param_1 + 0x120) < 2) {
    iVar8 = 0x4c;
    if (*(uint *)(iVar14 + 8) < *(int *)(param_1 + 0x11c) - 1U) {
      iVar8 = 0xc;
    }
    uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x124) + iVar8);
  }
  else {
    uVar7 = 1;
  }
  *(undefined4 *)(iVar14 + 0x14) = uVar7;
  *(undefined4 *)(iVar14 + 0xc) = 0;
  *(undefined4 *)(iVar14 + 0x10) = 0;
  return 1;
}


// ==== 00533e50  FUN_00533e50  size=118

void FUN_00533e50(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x40);
  param_1[0x62] = (int)puVar1;
  *puVar1 = 0x533ecd;
  if (param_1[0x34] != 0) {
    return;
  }
  if (param_2 != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 3;
                    /* WARNING: Could not recover jumptable at 0x00533e8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*param_1)(param_1);
    return;
  }
  if (0 < param_1[0x13]) {
    iVar4 = 0;
    piVar3 = (int *)(param_1[0x15] + 0x1c);
    do {
      uVar2 = (**(code **)(param_1[1] + 8))(param_1,1,*piVar3 << 3,piVar3[-4] << 3);
      puVar1[iVar4 + 6] = uVar2;
      piVar3 = piVar3 + 0x16;
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_1[0x13]);
  }
  return;
}


// ==== 00533ecc  FUN_00533ecc  size=50

void FUN_00533ecc(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1[0x34] != 0) {
    return;
  }
  iVar1 = param_1[0x62];
  if (param_2 != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 3;
    (**(code **)*param_1)();
  }
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 4) = 0x533f05;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(int *)(iVar1 + 0x14) = param_2;
  return;
}


// ==== 00533f04  FUN_00533f04  size=158

void FUN_00533f04(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x188);
  if (*(uint *)(iVar5 + 8) < *(uint *)(param_1 + 0x11c)) {
    puVar1 = (uint *)(iVar5 + 0xc);
    uVar2 = *puVar1;
    do {
      if (uVar2 < 8) {
        (**(code **)(*(int *)(param_1 + 0x18c) + 4))
                  (param_1,param_2,param_3,param_4,iVar5 + 0x18,puVar1,8);
        uVar2 = *puVar1;
      }
      if (uVar2 != 8) {
        return;
      }
      iVar3 = (**(code **)(*(int *)(param_1 + 400) + 4))(param_1,iVar5 + 0x18);
      if (iVar3 == 0) {
        if (*(int *)(iVar5 + 0x10) != 0) {
          return;
        }
        *param_3 = *param_3 + -1;
        *(undefined4 *)(iVar5 + 0x10) = 1;
        return;
      }
      if (*(int *)(iVar5 + 0x10) != 0) {
        *param_3 = *param_3 + 1;
        *(undefined4 *)(iVar5 + 0x10) = 0;
      }
      uVar2 = 0;
      uVar4 = *(int *)(iVar5 + 8) + 1;
      *(uint *)(iVar5 + 8) = uVar4;
      *(undefined4 *)(iVar5 + 0xc) = 0;
    } while (uVar4 < *(uint *)(param_1 + 0x11c));
  }
  return;
}


// ==== 00533fa4  FUN_00533fa4  size=794

void FUN_00533fa4(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  void *pvVar9;
  void *pvVar10;
  uint uVar11;
  void *pvVar12;
  int iVar13;
  void *pvVar14;
  uint uVar15;
  undefined4 *puVar16;
  void *pvVar17;
  undefined4 *puVar18;
  void *pvVar19;
  void *pvVar20;
  int iVar21;
  undefined8 *puVar22;
  int *piVar23;
  uint uVar24;
  int iVar25;
  void *pvVar26;
  int iVar27;
  int iVar28;
  void *pvVar29;
  bool bVar30;
  undefined8 uVar31;
  int local_2c;
  
  if (param_2 != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 3;
    (**(code **)*param_1)(param_1);
  }
  puVar4 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x40);
  param_1[99] = (int)puVar4;
  *puVar4 = &LAB_005342cc_1;
  if (*(int *)(param_1[0x67] + 8) == 0) {
    puVar4[1] = 0x53449d;
    if (0 < param_1[0x13]) {
      iVar5 = 0;
      piVar23 = (int *)(param_1[0x15] + 0x1c);
      do {
        iVar25 = param_1[1];
        iVar13 = param_1[0x44];
        uVar8 = FUN_00579970(*piVar23 * param_1[0x43] * 8,piVar23[-5]);
        uVar8 = (**(code **)(iVar25 + 8))(param_1,1,uVar8,iVar13);
        puVar4[iVar5 + 2] = uVar8;
        piVar23 = piVar23 + 0x16;
        iVar5 = iVar5 + 1;
      } while (iVar5 < param_1[0x13]);
    }
  }
  else {
    puVar4[1] = 0x5342f9;
    uVar24 = param_1[0x44];
    iVar25 = param_1[99];
    iVar5 = (**(code **)param_1[1])(param_1,1,uVar24 * param_1[0x13] * 0x14);
    if (0 < param_1[0x13]) {
      uVar1 = uVar24 * 3;
      iVar13 = param_1[0x15];
      if ((int)uVar24 < 1) {
        piVar23 = (int *)(iVar13 + 0x1c);
        pvVar9 = (void *)(iVar5 + uVar24 * 4);
        iVar5 = 0;
        do {
          iVar13 = param_1[1];
          uVar8 = FUN_00579970(*piVar23 * param_1[0x43] * 8,piVar23[-5]);
          pvVar10 = (void *)(**(code **)(iVar13 + 8))(param_1,1,uVar8,uVar1);
          memcpy(pvVar9,pvVar10,uVar24 * 0xc);
          piVar23 = piVar23 + 0x16;
          *(void **)(iVar25 + 8 + iVar5 * 4) = pvVar9;
          pvVar9 = (void *)((int)pvVar9 + uVar24 * 0x14);
          iVar5 = iVar5 + 1;
        } while (iVar5 < param_1[0x13]);
      }
      else {
        iVar27 = 0;
        local_2c = iVar5 + uVar24 * 0x10;
        uVar6 = uVar24 & 0xfffffffe;
        iVar7 = uVar24 * 0x14;
        iVar28 = iVar5;
        do {
          iVar21 = param_1[1];
          uVar8 = FUN_00579970(*(int *)(iVar13 + 0x1c) * param_1[0x43] * 8,
                               *(undefined4 *)(iVar13 + 8));
          pvVar9 = (void *)(**(code **)(iVar21 + 8))(param_1,1,uVar8,uVar1);
          pvVar10 = (void *)(iVar28 + uVar24 * 4);
          memcpy(pvVar10,pvVar9,uVar24 * 0xc);
          uVar11 = 0;
          if (uVar24 < 2) {
LAB_00534166:
            puVar16 = (undefined4 *)((int)pvVar9 + uVar11 * 4);
            iVar21 = uVar24 - uVar11;
            puVar4 = (undefined4 *)(iVar28 + uVar11 * 4);
            puVar18 = (undefined4 *)(local_2c + uVar11 * 4);
            do {
              iVar21 = iVar21 + -1;
              *puVar4 = puVar16[uVar24 * 2];
              uVar8 = *puVar16;
              puVar16 = puVar16 + 1;
              *puVar18 = uVar8;
              puVar4 = puVar4 + 1;
              puVar18 = puVar18 + 1;
            } while (iVar21 != 0);
          }
          else {
            pvVar26 = (void *)((int)pvVar9 + uVar24 * 4);
            pvVar14 = (void *)(iVar7 * iVar27 + iVar5);
            pvVar29 = (void *)(iVar5 + iVar7 * iVar27 + uVar24 * 0x10);
            pvVar17 = (void *)(iVar5 + iVar7 * iVar27 + uVar24 * 4);
            pvVar19 = (void *)(iVar5 + iVar7 * iVar27 + iVar7);
            pvVar12 = (void *)((int)pvVar9 + uVar24 * 8);
            pvVar20 = (void *)((int)pvVar9 + uVar24 * 0xc);
            if (pvVar14 < pvVar19 && pvVar29 < pvVar17) goto LAB_00534166;
            bVar30 = pvVar20 <= pvVar14 || pvVar17 <= pvVar12;
            if (pvVar20 <= pvVar14 || pvVar17 <= pvVar12) {
              bVar30 = pvVar26 <= pvVar14 || pvVar17 <= pvVar9;
            }
            if (!bVar30) goto LAB_00534166;
            uVar15 = (uint)(pvVar12 < pvVar19 && pvVar29 < pvVar20);
            uVar2 = uVar15;
            uVar3 = uVar1;
            if (uVar15 == 0) {
              uVar2 = (uint)(pvVar9 < pvVar19);
              uVar3 = (uint)(pvVar29 < pvVar26);
            }
            if (uVar15 != 0 || (uVar2 & uVar3) != 0) goto LAB_00534166;
            iVar21 = 0;
            uVar11 = uVar6;
            do {
              uVar11 = uVar11 - 2;
              uVar31 = *(undefined8 *)((int)pvVar9 + iVar21);
              *(undefined8 *)(iVar28 + iVar21) = *(undefined8 *)((int)pvVar12 + iVar21);
              puVar22 = (undefined8 *)(uVar24 * 0x10 + iVar28 + iVar21);
              iVar21 = iVar21 + 8;
              *puVar22 = uVar31;
            } while (uVar11 != 0);
            uVar11 = uVar6;
            if (uVar24 != uVar6) goto LAB_00534166;
          }
          iVar21 = iVar27 * 4;
          iVar27 = iVar27 + 1;
          *(void **)(iVar25 + iVar21 + 8) = pvVar10;
          iVar13 = iVar13 + 0x58;
          iVar28 = iVar28 + iVar7;
          local_2c = local_2c + iVar7;
        } while (iVar27 < param_1[0x13]);
      }
    }
  }
  return;
}


// ==== 005342f8  FUN_005342f8  size=420

void FUN_005342f8(int param_1,int param_2,uint *param_3,uint param_4,undefined4 param_5,
                 uint *param_6,uint param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  
  if (*param_6 < param_7) {
    iVar7 = *(int *)(param_1 + 0x18c);
    iVar1 = *(int *)(param_1 + 0x110) * 3;
    do {
      uVar2 = *param_3;
      if (uVar2 < param_4) {
        uVar6 = *(int *)(iVar7 + 0x3c) - *(int *)(iVar7 + 0x34);
        uVar9 = param_4 - uVar2;
        if (uVar6 < param_4 - uVar2) {
          uVar9 = uVar6;
        }
        (**(code **)(*(int *)(param_1 + 0x198) + 4))
                  (param_1,param_2 + uVar2 * 4,iVar7 + 8,*(int *)(iVar7 + 0x34),uVar9);
        if (*(int *)(iVar7 + 0x30) == *(int *)(param_1 + 0x20)) {
          iVar5 = *(int *)(param_1 + 0x4c);
          iVar3 = iVar5;
          iVar11 = *(int *)(param_1 + 0x20);
          if (0 < iVar5) {
            iVar3 = *(int *)(param_1 + 0x110);
            iVar11 = iVar3;
          }
          if (0 < iVar3) {
            iVar3 = 0;
            do {
              if (0 < iVar11) {
                iVar5 = 0;
                iVar8 = -1;
                do {
                  uVar4 = *(undefined4 *)(iVar7 + iVar3 * 4 + 8);
                  FUN_0052560c(uVar4,0,uVar4,iVar8,1,*(undefined4 *)(param_1 + 0x1c));
                  iVar11 = *(int *)(param_1 + 0x110);
                  iVar5 = iVar5 + 1;
                  iVar8 = iVar8 + -1;
                } while (iVar5 < iVar11);
                iVar5 = *(int *)(param_1 + 0x4c);
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 < iVar5);
          }
        }
        *param_3 = *param_3 + uVar9;
        iVar11 = *(int *)(iVar7 + 0x3c);
        iVar3 = *(int *)(iVar7 + 0x34) + uVar9;
        *(uint *)(iVar7 + 0x30) = *(int *)(iVar7 + 0x30) - uVar9;
        *(int *)(iVar7 + 0x34) = iVar3;
LAB_00534446:
        if (iVar3 == iVar11) goto LAB_0053433c;
      }
      else {
        if (*(int *)(iVar7 + 0x30) != 0) {
          return;
        }
        iVar3 = *(int *)(iVar7 + 0x34);
        iVar11 = *(int *)(iVar7 + 0x3c);
        if (iVar11 <= iVar3) goto LAB_00534446;
        iVar5 = *(int *)(param_1 + 0x4c);
        if (0 < iVar5) {
          iVar8 = 0;
          if (iVar11 <= iVar3) goto LAB_00534432;
          do {
            uVar10 = *(undefined4 *)(param_1 + 0x1c);
            iVar5 = iVar3 + -1;
            uVar4 = *(undefined4 *)(iVar7 + iVar8 * 4 + 8);
            do {
              FUN_0052560c(uVar4,iVar5,uVar4,iVar3,1,uVar10);
              iVar3 = iVar3 + 1;
            } while (iVar11 != iVar3);
            iVar5 = *(int *)(param_1 + 0x4c);
LAB_00534432:
            do {
              iVar8 = iVar8 + 1;
              if (iVar5 <= iVar8) {
                iVar11 = *(int *)(iVar7 + 0x3c);
                goto LAB_00534334;
              }
              iVar3 = *(int *)(iVar7 + 0x34);
              iVar11 = *(int *)(iVar7 + 0x3c);
            } while (iVar11 <= iVar3);
          } while( true );
        }
LAB_00534334:
        *(int *)(iVar7 + 0x34) = iVar11;
LAB_0053433c:
        (**(code **)(*(int *)(param_1 + 0x19c) + 4))
                  (param_1,iVar7 + 8,*(undefined4 *)(iVar7 + 0x38),param_5,*param_6);
        *param_6 = *param_6 + 1;
        iVar3 = *(int *)(iVar7 + 0x34);
        iVar11 = *(int *)(iVar7 + 0x38) + *(int *)(param_1 + 0x110);
        if (iVar1 <= iVar11) {
          iVar11 = 0;
        }
        *(int *)(iVar7 + 0x38) = iVar11;
        if (iVar1 <= iVar3) {
          iVar3 = 0;
          *(undefined4 *)(iVar7 + 0x34) = 0;
        }
        *(int *)(iVar7 + 0x3c) = iVar3 + *(int *)(param_1 + 0x110);
      }
    } while (*param_6 < param_7);
  }
  return;
}


// ==== 0053449c  FUN_0053449c  size=406

void FUN_0053449c(int param_1,int param_2,uint *param_3,uint param_4,int param_5,uint *param_6,
                 uint param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  uVar1 = *param_3;
  if (uVar1 < param_4) {
    iVar11 = *(int *)(param_1 + 0x18c);
    do {
      if (param_7 <= *param_6) {
        return;
      }
      uVar4 = *(int *)(param_1 + 0x110) - *(int *)(iVar11 + 0x34);
      uVar5 = param_4 - uVar1;
      if (uVar4 < param_4 - uVar1) {
        uVar5 = uVar4;
      }
      (**(code **)(*(int *)(param_1 + 0x198) + 4))
                (param_1,param_2 + uVar1 * 4,iVar11 + 8,*(int *)(iVar11 + 0x34),uVar5);
      *param_3 = *param_3 + uVar5;
      iVar7 = *(int *)(iVar11 + 0x34) + uVar5;
      iVar2 = *(int *)(iVar11 + 0x30) - uVar5;
      *(int *)(iVar11 + 0x30) = iVar2;
      *(int *)(iVar11 + 0x34) = iVar7;
      if ((iVar2 == 0) && (iVar2 = *(int *)(param_1 + 0x110), iVar7 < iVar2)) {
        iVar3 = *(int *)(param_1 + 0x4c);
        if (0 < iVar3) {
          iVar9 = 0;
          if (iVar2 <= iVar7) goto LAB_0053454c;
          do {
            uVar6 = *(undefined4 *)(param_1 + 0x1c);
            iVar3 = iVar7 + -1;
            uVar8 = *(undefined4 *)(iVar11 + iVar9 * 4 + 8);
            do {
              FUN_0052560c(uVar8,iVar3,uVar8,iVar7,1,uVar6);
              iVar7 = iVar7 + 1;
            } while (iVar2 != iVar7);
            iVar3 = *(int *)(param_1 + 0x4c);
LAB_0053454c:
            do {
              iVar9 = iVar9 + 1;
              if (iVar3 <= iVar9) {
                iVar2 = *(int *)(param_1 + 0x110);
                goto LAB_005345a8;
              }
              iVar2 = *(int *)(param_1 + 0x110);
              iVar7 = *(int *)(iVar11 + 0x34);
            } while (iVar2 <= iVar7);
          } while( true );
        }
LAB_005345a8:
        *(int *)(iVar11 + 0x34) = iVar2;
        if (iVar2 == *(int *)(param_1 + 0x110)) {
LAB_0053456c:
          (**(code **)(*(int *)(param_1 + 0x19c) + 4))(param_1,iVar11 + 8,0,param_5,*param_6);
          *(undefined4 *)(iVar11 + 0x34) = 0;
          *param_6 = *param_6 + 1;
        }
      }
      else if (iVar7 == *(int *)(param_1 + 0x110)) goto LAB_0053456c;
      if ((*(int *)(iVar11 + 0x30) == 0) && (uVar1 = *param_6, uVar1 < param_7)) {
        iVar11 = *(int *)(param_1 + 0x4c);
        if (0 < iVar11) {
          iVar2 = *(int *)(param_1 + 0x54);
          iVar7 = 0;
          while( true ) {
            iVar3 = *(int *)(iVar2 + 0xc);
            iVar9 = iVar3 * uVar1;
            if (iVar9 < (int)(iVar3 * param_7)) {
              iVar11 = *(int *)(iVar2 + 0x1c);
              iVar10 = iVar9 + -1;
              uVar6 = *(undefined4 *)(param_5 + iVar7 * 4);
              iVar3 = iVar3 * (param_7 - uVar1);
              do {
                FUN_0052560c(uVar6,iVar10,uVar6,iVar9,1,iVar11 << 3);
                iVar3 = iVar3 + -1;
                iVar9 = iVar9 + 1;
              } while (iVar3 != 0);
              iVar11 = *(int *)(param_1 + 0x4c);
            }
            iVar7 = iVar7 + 1;
            if (iVar11 <= iVar7) break;
            iVar2 = iVar2 + 0x58;
            uVar1 = *param_6;
          }
        }
        *param_6 = param_7;
        return;
      }
      uVar1 = *param_3;
    } while (uVar1 < param_4);
  }
  return;
}


// ==== 00534634  FUN_00534634  size=316

void FUN_00534634(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 uVar8;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x48);
  param_1[0x68] = (int)puVar1;
  *puVar1 = 0x5347b9;
  iVar2 = param_1[0x3a];
  if (iVar2 == 2) {
    puVar1[1] = 0x534c6f;
    iVar2 = FUN_00521960();
    if (iVar2 == 0) {
      ppuVar3 = &PTR_LAB_00535a9c_1_00592e08;
    }
    else {
      ppuVar3 = &PTR_DAT_00592e04;
    }
    puVar1[10] = *ppuVar3;
    uVar4 = param_1[0x3a];
  }
  else {
    if (iVar2 == 1) {
      puVar1[1] = 0x534c1d;
      iVar2 = FUN_005218bc();
      if (iVar2 == 0) {
        ppuVar3 = &PTR_LAB_00535c70_1_00592e00;
      }
      else {
        ppuVar3 = &PTR_LAB_00521a06_1_00592dfc;
      }
    }
    else {
      if (iVar2 != 0) {
        *(undefined4 *)(*param_1 + 0x14) = 0x31;
        (**(code **)*param_1)(param_1);
        uVar4 = param_1[0x3a];
        goto joined_r0x005346c0;
      }
      puVar1[1] = 0x534c1d;
      iVar2 = FUN_00521960();
      if (iVar2 == 0) {
        ppuVar3 = &PTR_FUN_00535f10_1_00592df8;
      }
      else {
        ppuVar3 = &PTR_DAT_00592df4;
      }
    }
    puVar1[2] = *ppuVar3;
    uVar4 = param_1[0x3a];
  }
joined_r0x005346c0:
  if (uVar4 < 2) {
    iVar2 = FUN_005218bc();
    puVar6 = &LAB_00534cc0_1;
    if (iVar2 != 0) {
      puVar6 = &LAB_005219fe_1;
    }
    puVar1[3] = puVar6;
    iVar2 = FUN_005218bc();
    if (iVar2 == 0) {
      puVar1[4] = 0x534f21;
    }
    else {
      puVar1[4] = &LAB_00521a0c_1;
    }
  }
  else if (uVar4 == 2) {
    iVar2 = FUN_00521960();
    puVar5 = &LAB_005355bc_1;
    if (iVar2 != 0) {
      puVar5 = &DAT_00521a03;
    }
    puVar1[0xb] = puVar5;
    iVar2 = FUN_00521960();
    if (iVar2 == 0) {
      puVar5 = &LAB_00535a5c_1;
    }
    else {
      puVar5 = &DAT_00521a11;
    }
    puVar1[0xc] = puVar5;
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 0x31;
    (**(code **)*param_1)(param_1);
  }
  uVar8 = 0x80;
  iVar2 = param_1[0x3a];
  if (iVar2 == 2) {
    uVar8 = 0x100;
  }
  uVar8 = (**(code **)param_1[1])(param_1,1,uVar8);
  iVar7 = 0x24;
  if (iVar2 == 2) {
    iVar7 = 0x44;
  }
  *(undefined4 *)((int)puVar1 + iVar7) = uVar8;
  puVar1[5] = 0;
  puVar1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar1[0xd] = 0;
  puVar1[0xe] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[0xf] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[0x10] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}


// ==== 005347b8  FUN_005347b8  size=1052

void FUN_005347b8(int *param_1)

{
  ushort *puVar1;
  undefined1 *puVar2;
  short sVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  float *pfVar7;
  ushort uVar8;
  ushort uVar9;
  uint uVar10;
  code *pcVar11;
  short *psVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint in_fpscr;
  double dVar22;
  double dVar23;
  int local_74;
  
  if (0 < param_1[0x13]) {
    iVar16 = param_1[0x15];
    puVar4 = (undefined1 *)param_1[0x68];
    iVar18 = 0;
    do {
      uVar14 = *(uint *)(iVar16 + 0x10);
      if ((3 < uVar14) || (iVar20 = param_1[uVar14 + 0x16], iVar20 == 0)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x36;
        *(uint *)(*param_1 + 0x18) = uVar14;
        (**(code **)*param_1)(param_1);
        iVar20 = param_1[uVar14 + 0x16];
      }
      iVar5 = param_1[0x3a];
      if (iVar5 == 2) {
        iVar5 = *(int *)(puVar4 + uVar14 * 4 + 0x34);
        if (iVar5 == 0) {
          iVar5 = (**(code **)param_1[1])(param_1,1,0x100);
          *(int *)(puVar4 + uVar14 * 4 + 0x34) = iVar5;
        }
        pfVar7 = (float *)(iVar5 + 0x10);
        iVar5 = 0;
        iVar15 = 0xe;
        do {
          dVar22 = (double)VectorUnsignedToFloat
                                     ((uint)*(ushort *)(iVar20 + iVar15 + -0xe),
                                      (byte)(in_fpscr >> 0x16) & 3);
          dVar23 = *(double *)((int)&DAT_0018cbe8 + iVar5);
          iVar13 = iVar20 + iVar5 * 2;
          iVar5 = iVar5 + 8;
          pfVar7[-4] = (float)(1.0 / (dVar23 * dVar22 * 8.0));
          dVar22 = (double)VectorUnsignedToFloat
                                     ((uint)*(ushort *)(iVar13 + 2),(byte)(in_fpscr >> 0x16) & 3);
          pfVar7[-3] = (float)(1.0 / (dVar23 * dVar22 * 1.387039845 * 8.0));
          dVar22 = (double)VectorUnsignedToFloat
                                     ((uint)*(ushort *)(iVar13 + 4),(byte)(in_fpscr >> 0x16) & 3);
          pfVar7[-2] = (float)(1.0 / (dVar23 * dVar22 * 1.306562965 * 8.0));
          dVar22 = (double)VectorUnsignedToFloat
                                     ((uint)*(ushort *)(iVar13 + 6),(byte)(in_fpscr >> 0x16) & 3);
          pfVar7[-1] = (float)(1.0 / (dVar23 * dVar22 * 1.175875602 * 8.0));
          dVar22 = (double)VectorUnsignedToFloat
                                     ((uint)*(ushort *)(iVar13 + 8),(byte)(in_fpscr >> 0x16) & 3);
          *pfVar7 = (float)(1.0 / (dVar23 * dVar22 * 8.0));
          dVar22 = (double)VectorUnsignedToFloat
                                     ((uint)*(ushort *)(iVar13 + 10),(byte)(in_fpscr >> 0x16) & 3);
          pfVar7[1] = (float)(1.0 / (dVar23 * dVar22 * 0.785694958 * 8.0));
          dVar22 = (double)VectorUnsignedToFloat
                                     ((uint)*(ushort *)(iVar13 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
          pfVar7[2] = (float)(1.0 / (dVar23 * dVar22 * 0.5411961 * 8.0));
          puVar1 = (ushort *)(iVar20 + iVar15);
          iVar15 = iVar15 + 0x10;
          dVar22 = (double)VectorUnsignedToFloat((uint)*puVar1,(byte)(in_fpscr >> 0x16) & 3);
          pfVar7[3] = (float)(1.0 / (dVar23 * dVar22 * 0.275899379 * 8.0));
          pfVar7 = pfVar7 + 8;
        } while (iVar5 != 0x40);
      }
      else if (iVar5 == 1) {
        local_74 = *(int *)(puVar4 + uVar14 * 4 + 0x14);
        if (local_74 == 0) {
          local_74 = (**(code **)param_1[1])(param_1,1,0x200);
          *(int *)(puVar4 + uVar14 * 4 + 0x14) = local_74;
        }
        iVar5 = 0;
        do {
          uVar17 = (uint)*(ushort *)(iVar20 + iVar5) * (int)*(short *)((int)&DAT_0018cb68 + iVar5) +
                   0x400;
          uVar14 = (uVar17 & 0x7ffffff) >> 0xb;
          psVar12 = (short *)(local_74 + iVar5);
          if (uVar14 == 0) {
            iVar15 = 0;
LAB_00534a24:
            uVar10 = iVar15 + 0xf;
            iVar13 = 1 << (uVar10 & 0xff);
            uVar21 = FUN_00579998(iVar13,uVar14);
            uVar8 = (ushort)(uVar17 * 0x20 >> 0x10);
            uVar9 = uVar8 >> 1;
            if (iVar13 == uVar21 * uVar14) {
              uVar10 = iVar15 + 0xe;
              sVar3 = (short)(uVar21 >> 1);
            }
            else {
              sVar3 = (short)uVar21;
              if ((uVar17 & 0x7ffffff) >> 0xc < iVar13 - uVar21 * uVar14) {
                sVar3 = sVar3 + 1;
              }
              else {
                uVar9 = (uVar8 >> 1) + 1;
              }
            }
            *psVar12 = sVar3;
            psVar12[0xc0] = (short)(uVar10 - 0x10);
            psVar12[0x40] = uVar9;
            psVar12[0x80] = (short)(1 << (0x20 - uVar10 & 0xff));
            if (uVar10 - 0x10 == 0 || (int)uVar10 < 0x10) goto LAB_005349aa;
          }
          else {
            if (uVar14 != 1) {
              uVar21 = uVar17 >> 0xb;
              iVar15 = 0x10;
              if ((uVar21 & 0xffff) < 0x100) {
                uVar21 = uVar21 << 8;
                iVar15 = 8;
              }
              if ((uVar21 & 0xffff) < 0x1000) {
                iVar15 = iVar15 + -4;
                uVar21 = uVar21 << 4;
              }
              sVar3 = (short)uVar21;
              if ((uVar21 & 0xffff) < 0x4000) {
                iVar15 = iVar15 + -2;
                sVar3 = (short)(uVar21 << 2);
              }
              iVar15 = iVar15 + ~((int)sVar3 >> 0xf);
              goto LAB_00534a24;
            }
            *psVar12 = 1;
            psVar12[0xc0] = -0x10;
            psVar12[0x80] = 1;
            psVar12[0x40] = 0;
LAB_005349aa:
            puVar6 = *(undefined1 **)(puVar4 + 0x10);
            pcVar11 = (code *)&LAB_00521a0c_1;
            puVar2 = puVar6;
            if (puVar6 == &LAB_00521a0c_1) {
              pcVar11 = (code *)0x534f21;
              puVar2 = puVar4;
            }
            if (puVar6 == &LAB_00521a0c_1) {
              *(code **)(puVar2 + 0x10) = pcVar11;
            }
          }
          iVar5 = iVar5 + 2;
        } while (iVar5 != 0x80);
      }
      else if (iVar5 == 0) {
        iVar5 = *(int *)(puVar4 + uVar14 * 4 + 0x14);
        if (iVar5 == 0) {
          iVar5 = (**(code **)param_1[1])(param_1,1,0x200);
          *(int *)(puVar4 + uVar14 * 4 + 0x14) = iVar5;
        }
        iVar15 = 0;
        do {
          uVar21 = (uint)*(ushort *)(iVar20 + iVar15);
          uVar14 = uVar21 << 3;
          uVar17 = uVar14 & 0xffff;
          if (uVar17 == 0) {
            iVar13 = 0;
          }
          else {
            if (uVar17 < 0x100) {
              uVar14 = uVar21 << 0xb;
            }
            uVar10 = uVar14 & 0xffff;
            if (uVar10 < 0x1000) {
              uVar14 = uVar14 << 4;
            }
            sVar3 = (short)uVar14;
            iVar13 = 0x10;
            if ((uVar14 & 0xffff) < 0x4000) {
              sVar3 = (short)(uVar14 << 2);
            }
            if (uVar17 < 0x100) {
              iVar13 = 8;
            }
            if (uVar10 < 0x1000) {
              iVar13 = iVar13 + -4;
            }
            if ((uVar14 & 0xffff) < 0x4000) {
              iVar13 = iVar13 + -2;
            }
            iVar13 = iVar13 + ~((int)sVar3 >> 0xf);
          }
          uVar10 = iVar13 + 0xf;
          iVar19 = 1 << (uVar10 & 0xff);
          uVar14 = FUN_00579998(iVar19,uVar17);
          uVar8 = (ushort)((uVar21 & 0x1fff) << 2);
          if (iVar19 == uVar14 * uVar17) {
            uVar10 = iVar13 + 0xe;
            sVar3 = (short)(uVar14 >> 1);
          }
          else {
            sVar3 = (short)uVar14;
            if (uVar17 >> 1 < iVar19 - uVar14 * uVar17) {
              sVar3 = sVar3 + 1;
            }
            else {
              uVar8 = uVar8 | 1;
            }
          }
          psVar12 = (short *)(iVar5 + iVar15);
          *psVar12 = sVar3;
          psVar12[0xc0] = (short)(uVar10 - 0x10);
          psVar12[0x40] = uVar8;
          psVar12[0x80] = (short)(1 << (0x20 - uVar10 & 0xff));
          if (uVar10 - 0x10 == 0 || (int)uVar10 < 0x10) {
            puVar6 = *(undefined1 **)(puVar4 + 0x10);
            pcVar11 = (code *)&LAB_00521a0c_1;
            puVar2 = puVar6;
            if (puVar6 == &LAB_00521a0c_1) {
              pcVar11 = (code *)0x534f21;
              puVar2 = puVar4;
            }
            if (puVar6 == &LAB_00521a0c_1) {
              *(code **)(puVar2 + 0x10) = pcVar11;
            }
          }
          iVar15 = iVar15 + 2;
        } while (iVar15 != 0x80);
      }
      else {
        *(undefined4 *)(*param_1 + 0x14) = 0x31;
        (**(code **)*param_1)(param_1);
      }
      iVar16 = iVar16 + 0x58;
      iVar18 = iVar18 + 1;
    } while (iVar18 < param_1[0x13]);
  }
  return;
}


// ==== 00534c1c  FUN_00534c1c  size=82

void FUN_00534c1c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  code *pcVar5;
  code *pcVar6;
  
  if (param_7 != 0) {
    iVar1 = *(int *)(param_1 + 0x1a0);
    pcVar3 = *(code **)(iVar1 + 8);
    pcVar6 = *(code **)(iVar1 + 0xc);
    pcVar5 = *(code **)(iVar1 + 0x10);
    uVar2 = *(undefined4 *)(iVar1 + 0x24);
    uVar4 = *(undefined4 *)(iVar1 + *(int *)(param_2 + 0x10) * 4 + 0x14);
    do {
      (*pcVar6)(param_3 + param_5 * 4,param_6,uVar2);
      (*pcVar3)(uVar2);
      (*pcVar5)(param_4,uVar4,uVar2);
      param_4 = param_4 + 0x80;
      param_7 = param_7 + -1;
      param_6 = param_6 + 8;
    } while (param_7 != 0);
  }
  return;
}


// ==== 00534c6e  FUN_00534c6e  size=82

void FUN_00534c6e(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  code *pcVar5;
  code *pcVar6;
  
  if (param_7 != 0) {
    iVar1 = *(int *)(param_1 + 0x1a0);
    pcVar3 = *(code **)(iVar1 + 0x28);
    pcVar6 = *(code **)(iVar1 + 0x2c);
    pcVar5 = *(code **)(iVar1 + 0x30);
    uVar2 = *(undefined4 *)(iVar1 + 0x44);
    uVar4 = *(undefined4 *)(iVar1 + *(int *)(param_2 + 0x10) * 4 + 0x34);
    do {
      (*pcVar6)(param_3 + param_5 * 4,param_6,uVar2);
      (*pcVar3)(uVar2);
      (*pcVar5)(param_4,uVar4,uVar2);
      param_4 = param_4 + 0x80;
      param_7 = param_7 + -1;
      param_6 = param_6 + 8;
    } while (param_7 != 0);
  }
  return;
}


// ==== 00534f20  FUN_00534f20  size=1692

void FUN_00534f20(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined1 (*param_3) [16])

{
  ushort uVar1;
  int iVar2;
  undefined1 (*pauVar3) [16];
  bool bVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined8 uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined8 uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  
  pauVar3 = param_1 + 8;
  bVar4 = param_3 + 8 <= param_1 || pauVar3 <= param_3;
  if (param_3 + 8 <= param_1 || pauVar3 <= param_3) {
    bVar4 = param_2 + 0x20 <= param_1 || pauVar3 <= param_2;
  }
  if (!bVar4) {
    iVar2 = 0;
    do {
      while( true ) {
        uVar1 = *(ushort *)(*param_3 + iVar2);
        if (0x7fffffff < (uint)(int)(short)uVar1) break;
        *(short *)(*param_1 + iVar2) =
             (short)(((uint)uVar1 + (uint)*(ushort *)(param_2[8] + iVar2)) *
                     (uint)*(ushort *)(*param_2 + iVar2) >>
                    ((int)*(short *)(param_2[0x18] + iVar2) + 0x10U & 0xff));
        iVar2 = iVar2 + 2;
        if (iVar2 == 0x80) {
          return;
        }
      }
      *(short *)(*param_1 + iVar2) =
           -(short)(((int)(short)-uVar1 + (uint)*(ushort *)(param_2[8] + iVar2)) *
                    (uint)*(ushort *)(*param_2 + iVar2) >>
                   ((int)*(short *)(param_2[0x18] + iVar2) + 0x10U & 0xff));
      iVar2 = iVar2 + 2;
    } while (iVar2 != 0x80);
    return;
  }
  auVar5 = param_3[2];
  uVar6 = SUB168(param_2[10],0);
  auVar7 = VectorCopyLong(uVar6,2,1);
  auVar20 = FloatVectorNeg(auVar5,1,2);
  uVar10 = SUB168(param_2[10],8);
  auVar27 = VectorCopyLong(uVar10,2,1);
  auVar24 = VectorCopyLong(SUB168(param_2[2],0),2,1);
  auVar16 = VectorCopyLong(SUB168(param_2[2],8),2,1);
  auVar7 = VectorAdd(auVar7,auVar20._0_8_,2,0);
  auVar20 = VectorAdd(auVar27,auVar20._8_8_,2,0);
  auVar28 = VectorCopyLong(SUB168(param_2[0x1a],0),2,0);
  auVar29 = VectorCopyLong(SUB168(param_2[0x1a],8),2,0);
  auVar21 = VectorMultiply(auVar20,auVar16,4);
  auVar20 = VectorAdd(uVar6,auVar5._0_8_,2,1);
  auVar12 = VectorAdd(uVar10,auVar5._8_8_,2,1);
  auVar27 = VectorMultiply(auVar7,auVar24,4);
  auVar7._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar7._0_8_ = 0x1000000010;
  auVar7 = *(undefined1 (*) [16])(auVar7 << 0x40 | auVar7);
  auVar29 = FloatVectorNeg(auVar29,1,4);
  auVar16 = VectorMultiply(auVar12,auVar16,4);
  auVar29 = VectorSub(auVar29,auVar7,4);
  auVar28 = FloatVectorNeg(auVar28,1,4);
  auVar12 = VectorShiftLeft(auVar21,auVar29,4,1);
  auVar21 = VectorMultiply(auVar20,auVar24,4);
  auVar7 = VectorSub(auVar28,auVar7,4);
  auVar20 = *param_3;
  auVar24._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
  auVar24._0_8_ = 0xffffffffffffffff;
  auVar16 = VectorShiftLeft(auVar16,auVar29,4,1);
  auVar29 = FloatVectorNeg(auVar12,1,4);
  auVar12 = VectorCompareGreaterThan(auVar5,*(undefined1 (*) [16])(auVar24 << 0x40 | auVar24),2);
  auVar5 = VectorShiftLeft(auVar27,auVar7,4,1);
  auVar21 = VectorShiftLeft(auVar21,auVar7,4,1);
  auVar27 = VectorCopyLong(auVar12._0_8_,2,0);
  auVar7 = FloatVectorNeg(auVar5,1,4);
  uVar6 = SUB168(param_2[8],0);
  auVar5 = VectorAdd(uVar6,auVar20._0_8_,2,1);
  auVar8 = VectorBitwiseSelect(auVar27,auVar21,auVar7);
  auVar28._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
  auVar28._0_8_ = 0xffffffffffffffff;
  auVar21 = VectorCopyLong(SUB168(*param_2,0),2,1);
  auVar27 = VectorMultiply(auVar5,auVar21,4);
  auVar7 = VectorCopyLong(auVar12._8_8_,2,0);
  auVar12 = VectorCopyLong(uVar6,2,1);
  auVar9 = VectorBitwiseSelect(auVar7,auVar16,auVar29);
  auVar16 = VectorCopyLong(SUB168(param_2[0x18],0),2,0);
  auVar5._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar5._0_8_ = 0x1000000010;
  auVar7 = *(undefined1 (*) [16])(auVar5 << 0x40 | auVar5);
  auVar5 = FloatVectorNeg(auVar16,1,4);
  auVar16 = VectorSub(auVar5,auVar7,4);
  auVar5 = VectorShiftLeft(auVar27,auVar16,4,1);
  auVar27 = FloatVectorNeg(auVar20,1,2);
  auVar12 = VectorAdd(auVar12,auVar27._0_8_,2,0);
  auVar12 = VectorMultiply(auVar12,auVar21,4);
  auVar12 = VectorShiftLeft(auVar12,auVar16,4,1);
  auVar30 = VectorCompareGreaterThan(auVar20,*(undefined1 (*) [16])(auVar28 << 0x40 | auVar28),2);
  auVar16 = FloatVectorNeg(auVar12,1,4);
  auVar12 = VectorCopyLong(auVar30._0_8_,2,0);
  auVar25 = VectorBitwiseInsertIfTrue(auVar16,auVar5,auVar12);
  uVar6 = SUB168(param_2[9],0);
  auVar28 = VectorCopyLong(uVar6,2,1);
  auVar21 = VectorCopyLong(SUB168(param_2[1],0),2,1);
  auVar17 = VectorCopyLong(SUB168(param_2[1],8),2,1);
  auVar16 = VectorCopyLong(SUB168(param_2[0x19],0),2,0);
  auVar5 = param_3[1];
  auVar29 = VectorCopyLong(SUB168(param_2[0x19],8),2,0);
  auVar12 = VectorAdd(uVar6,auVar5._0_8_,2,1);
  auVar16 = FloatVectorNeg(auVar16,1,4);
  auVar12 = VectorMultiply(auVar12,auVar21,4);
  auVar24 = VectorSub(auVar16,auVar7,4);
  auVar16 = FloatVectorNeg(auVar5,1,2);
  auVar14 = FloatVectorNeg(auVar29,1,4);
  auVar28 = VectorAdd(auVar28,auVar16._0_8_,2,0);
  auVar7 = VectorShiftLeft(auVar12,auVar24,4,1);
  auVar12 = VectorMultiply(auVar28,auVar21,4);
  auVar12 = VectorShiftLeft(auVar12,auVar24,4,1);
  auVar29._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
  auVar29._0_8_ = 0xffffffffffffffff;
  auVar12 = FloatVectorNeg(auVar12,1,4);
  auVar21 = VectorCompareGreaterThan(auVar5,*(undefined1 (*) [16])(auVar29 << 0x40 | auVar29),2);
  auVar24 = VectorCopyLong(auVar21._0_8_,2,0);
  auVar12 = VectorBitwiseInsertIfFalse(auVar7,auVar12,auVar24);
  uVar6 = SUB168(param_2[8],8);
  auVar24 = VectorAdd(uVar6,auVar20._8_8_,2,1);
  auVar7 = VectorCopyLong(uVar6,2,1);
  auVar28 = VectorCopyLong(SUB168(*param_2,8),2,1);
  auVar29 = VectorCopyLong(SUB168(param_2[0x18],8),2,0);
  auVar27 = VectorAdd(auVar7,auVar27._8_8_,2,0);
  auVar20._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar20._0_8_ = 0x1000000010;
  auVar7 = *(undefined1 (*) [16])(auVar20 << 0x40 | auVar20);
  auVar20 = VectorMultiply(auVar24,auVar28,4);
  auVar27 = VectorMultiply(auVar27,auVar28,4);
  auVar24 = FloatVectorNeg(auVar29,1,4);
  uVar6 = SUB168(param_2[9],8);
  auVar5 = VectorAdd(uVar6,auVar5._8_8_,2,1);
  auVar24 = VectorSub(auVar24,auVar7,4);
  auVar28 = VectorMultiply(auVar5,auVar17,4);
  auVar5 = VectorShiftLeft(auVar27,auVar24,4,1);
  auVar24 = VectorShiftLeft(auVar20,auVar24,4,1);
  auVar27 = VectorCopyLong(uVar6,2,1);
  auVar20 = VectorSub(auVar14,auVar7,4);
  auVar7 = FloatVectorNeg(auVar5,1,4);
  auVar5 = VectorAdd(auVar27,auVar16._8_8_,2,0);
  auVar28 = VectorShiftLeft(auVar28,auVar20,4,1);
  auVar16 = VectorMultiply(auVar5,auVar17,4);
  auVar27._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar27._0_8_ = 0x1000000010;
  auVar14._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
  auVar14._0_8_ = 0xffffffffffffffff;
  auVar5 = *(undefined1 (*) [16])(auVar14 << 0x40 | auVar14);
  auVar20 = VectorShiftLeft(auVar16,auVar20,4,1);
  auVar16 = VectorCopyLong(auVar21._8_8_,2,0);
  auVar20 = FloatVectorNeg(auVar20,1,4);
  auVar16 = VectorBitwiseInsertIfTrue(auVar20,auVar28,auVar16);
  auVar20 = param_2[0x1b];
  auVar21 = VectorCopyLong(auVar30._8_8_,2,0);
  auVar7 = VectorBitwiseInsertIfFalse(auVar24,auVar7,auVar21);
  auVar24 = param_2[3];
  uVar13 = VectorCopyNarrow(auVar16,4);
  auVar28 = param_3[3];
  uVar10 = VectorCopyNarrow(auVar7,4);
  auVar29 = param_2[0xb];
  uVar6 = VectorCopyNarrow(auVar25,4);
  uVar11 = VectorCopyNarrow(auVar12,4);
  uVar15 = VectorCopyNarrow(auVar9,4);
  *(undefined8 *)*param_1 = uVar6;
  *(undefined8 *)(*param_1 + 8) = uVar10;
  uVar6 = VectorCopyNarrow(auVar8,4);
  auVar12._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar12._0_8_ = 0x1000000010;
  *(undefined8 *)param_1[2] = uVar6;
  *(undefined8 *)(param_1[2] + 8) = uVar15;
  *(undefined8 *)param_1[1] = uVar11;
  *(undefined8 *)(param_1[1] + 8) = uVar13;
  auVar14 = param_3[5];
  uVar6 = SUB168(param_2[0xd],8);
  auVar7 = VectorAdd(uVar6,auVar14._8_8_,2,1);
  uVar11 = SUB168(param_2[0xd],0);
  auVar21 = VectorCopyLong(SUB168(param_2[5],8),2,1);
  auVar8 = VectorCopyLong(SUB168(param_2[0x1d],8),2,0);
  auVar30 = FloatVectorNeg(auVar14,1,2);
  auVar16 = VectorMultiply(auVar7,auVar21,4);
  auVar7 = FloatVectorNeg(auVar8,1,4);
  auVar25 = VectorCompareGreaterThan(auVar14,auVar5,2);
  auVar9 = VectorSub(auVar7,*(undefined1 (*) [16])(auVar27 << 0x40 | auVar27),4);
  auVar7 = VectorCopyLong(uVar6,2,1);
  auVar27 = VectorShiftLeft(auVar16,auVar9,4,1);
  auVar7 = VectorAdd(auVar7,auVar30._8_8_,2,0);
  auVar7 = VectorMultiply(auVar7,auVar21,4);
  auVar8._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
  auVar8._0_8_ = 0xffffffffffffffff;
  auVar7 = VectorShiftLeft(auVar7,auVar9,4,1);
  auVar16 = VectorCopyLong(auVar25._8_8_,2,0);
  auVar7 = FloatVectorNeg(auVar7,1,4);
  auVar17 = VectorBitwiseInsertIfFalse(auVar27,auVar7,auVar16);
  auVar27 = param_3[4];
  auVar18 = FloatVectorNeg(auVar27,1,2);
  uVar6 = SUB168(param_2[0xc],0);
  auVar21 = VectorCopyLong(uVar6,2,1);
  auVar16 = VectorCopyLong(SUB168(param_2[4],0),2,1);
  auVar7 = VectorAdd(uVar6,auVar27._0_8_,2,1);
  auVar21 = VectorAdd(auVar21,auVar18._0_8_,2,0);
  auVar22 = VectorCopyLong(SUB168(param_2[0x1c],0),2,0);
  auVar9 = VectorMultiply(auVar21,auVar16,4);
  auVar21 = VectorMultiply(auVar7,auVar16,4);
  auVar7 = FloatVectorNeg(auVar22,1,4);
  auVar26 = VectorCopyLong(SUB168(param_2[0x1c],8),2,0);
  auVar12 = VectorSub(auVar7,*(undefined1 (*) [16])(auVar12 << 0x40 | auVar12),4);
  auVar16._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar16._0_8_ = 0x1000000010;
  auVar7 = *(undefined1 (*) [16])(auVar16 << 0x40 | auVar16);
  auVar16 = VectorShiftLeft(auVar9,auVar12,4,1);
  auVar12 = VectorShiftLeft(auVar21,auVar12,4,1);
  auVar22 = VectorCompareGreaterThan(auVar27,auVar5,2);
  auVar9 = FloatVectorNeg(auVar16,1,4);
  uVar6 = SUB168(param_2[0xc],8);
  auVar16 = VectorAdd(uVar6,auVar27._8_8_,2,1);
  auVar21 = VectorCopyLong(uVar6,2,1);
  auVar5 = VectorCopyLong(auVar22._0_8_,2,0);
  auVar27 = VectorBitwiseInsertIfFalse(auVar12,auVar9,auVar5);
  auVar12 = VectorCopyLong(SUB168(param_2[4],8),2,1);
  auVar5 = VectorAdd(auVar21,auVar18._8_8_,2,0);
  auVar18 = FloatVectorNeg(auVar26,1,4);
  auVar9 = VectorMultiply(auVar5,auVar12,4);
  auVar12 = VectorMultiply(auVar16,auVar12,4);
  auVar21._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar21._0_8_ = 0x1000000010;
  auVar5 = *(undefined1 (*) [16])(auVar21 << 0x40 | auVar21);
  auVar21 = VectorCopyLong(auVar22._8_8_,2,0);
  auVar22 = FloatVectorNeg(auVar28,1,2);
  auVar26 = VectorSub(auVar18,auVar5,4);
  uVar6 = auVar29._8_8_;
  auVar18 = VectorCopyLong(uVar6,2,1);
  auVar16 = VectorShiftLeft(auVar9,auVar26,4,1);
  auVar12 = VectorShiftLeft(auVar12,auVar26,4,1);
  auVar16 = FloatVectorNeg(auVar16,1,4);
  auVar12 = VectorBitwiseSelect(auVar21,auVar12,auVar16);
  auVar21 = VectorCopyLong(auVar24._8_8_,2,1);
  auVar16 = VectorAdd(uVar6,auVar28._8_8_,2,1);
  auVar18 = VectorAdd(auVar18,auVar22._8_8_,2,0);
  auVar9 = VectorCopyLong(auVar20._8_8_,2,0);
  auVar16 = VectorMultiply(auVar16,auVar21,4);
  auVar21 = VectorMultiply(auVar18,auVar21,4);
  auVar9 = FloatVectorNeg(auVar9,1,4);
  uVar6 = auVar29._0_8_;
  auVar18 = VectorCopyLong(uVar6,2,1);
  auVar29 = VectorSub(auVar9,auVar5,4);
  auVar9._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
  auVar9._0_8_ = 0xffffffffffffffff;
  auVar5 = *(undefined1 (*) [16])(auVar9 << 0x40 | auVar9);
  auVar18 = VectorAdd(auVar18,auVar22._0_8_,2,0);
  auVar21 = VectorShiftLeft(auVar21,auVar29,4,1);
  auVar16 = VectorShiftLeft(auVar16,auVar29,4,1);
  auVar29 = VectorCompareGreaterThan(auVar28,auVar5,2);
  auVar21 = FloatVectorNeg(auVar21,1,4);
  auVar9 = VectorCopyLong(auVar29._8_8_,2,0);
  auVar16 = VectorBitwiseInsertIfFalse(auVar16,auVar21,auVar9);
  auVar21 = VectorCopyLong(auVar24._0_8_,2,1);
  auVar9 = VectorCopyLong(auVar20._0_8_,2,0);
  uVar10 = VectorCopyNarrow(auVar16,4);
  auVar20 = VectorAdd(uVar6,auVar28._0_8_,2,1);
  auVar24 = VectorCopyLong(auVar29._0_8_,2,0);
  auVar20 = VectorMultiply(auVar20,auVar21,4);
  auVar16 = VectorMultiply(auVar18,auVar21,4);
  auVar21 = FloatVectorNeg(auVar9,1,4);
  auVar21 = VectorSub(auVar21,auVar7,4);
  auVar16 = VectorShiftLeft(auVar16,auVar21,4,1);
  auVar20 = VectorShiftLeft(auVar20,auVar21,4,1);
  auVar16 = FloatVectorNeg(auVar16,1,4);
  auVar20 = VectorBitwiseInsertIfFalse(auVar20,auVar16,auVar24);
  uVar6 = VectorCopyNarrow(auVar20,4);
  auVar20 = param_3[6];
  auVar24 = FloatVectorNeg(auVar20,1,2);
  uVar13 = SUB168(param_2[0xe],0);
  auVar16 = VectorCopyLong(uVar13,2,1);
  auVar9 = VectorCopyLong(SUB168(param_2[6],0),2,1);
  auVar28 = VectorAdd(uVar13,auVar20._0_8_,2,1);
  auVar21 = VectorAdd(auVar16,auVar24._0_8_,2,0);
  auVar16 = VectorCopyLong(SUB168(param_2[0x1e],0),2,0);
  auVar29 = VectorMultiply(auVar28,auVar9,4);
  auVar9 = VectorMultiply(auVar21,auVar9,4);
  auVar16 = FloatVectorNeg(auVar16,1,4);
  auVar21 = VectorCompareGreaterThan(auVar20,auVar5,2);
  auVar5 = VectorSub(auVar16,auVar7,4);
  uVar13 = SUB168(param_2[0xe],8);
  auVar16 = VectorAdd(uVar13,auVar20._8_8_,2,1);
  auVar28 = VectorCopyLong(uVar13,2,1);
  auVar9 = VectorShiftLeft(auVar9,auVar5,4,1);
  auVar20 = VectorShiftLeft(auVar29,auVar5,4,1);
  auVar5 = VectorCopyLong(auVar21._0_8_,2,0);
  auVar29 = FloatVectorNeg(auVar9,1,4);
  auVar20 = VectorBitwiseSelect(auVar5,auVar20,auVar29);
  auVar29 = VectorCopyLong(SUB168(param_2[6],8),2,1);
  auVar5 = VectorAdd(auVar28,auVar24._8_8_,2,0);
  auVar28 = VectorCopyLong(SUB168(param_2[0x1e],8),2,0);
  auVar24 = VectorMultiply(auVar5,auVar29,4);
  auVar28 = FloatVectorNeg(auVar28,1,4);
  auVar5 = VectorMultiply(auVar16,auVar29,4);
  auVar28 = VectorSub(auVar28,auVar7,4);
  auVar21 = VectorCopyLong(auVar21._8_8_,2,0);
  auVar16 = VectorShiftLeft(auVar24,auVar28,4,1);
  auVar5 = VectorShiftLeft(auVar5,auVar28,4,1);
  auVar16 = FloatVectorNeg(auVar16,1,4);
  auVar16 = VectorBitwiseSelect(auVar21,auVar5,auVar16);
  auVar5 = param_3[7];
  uVar13 = SUB168(param_2[0xf],0);
  auVar28 = VectorAdd(uVar13,auVar5._0_8_,2,1);
  auVar24 = VectorCopyLong(uVar13,2,1);
  auVar9 = VectorCopyLong(SUB168(param_2[7],0),2,1);
  auVar29 = VectorCopyLong(SUB168(param_2[7],8),2,1);
  auVar21 = VectorCopyLong(SUB168(param_2[0x1f],0),2,0);
  auVar18 = VectorCopyLong(SUB168(param_2[0x1f],8),2,0);
  auVar28 = VectorMultiply(auVar28,auVar9,4);
  auVar21 = FloatVectorNeg(auVar21,1,4);
  auVar18 = FloatVectorNeg(auVar18,1,4);
  auVar21 = VectorSub(auVar21,auVar7,4);
  auVar18 = VectorSub(auVar18,auVar7,4);
  auVar22 = VectorShiftLeft(auVar28,auVar21,4,1);
  auVar28 = FloatVectorNeg(auVar5,1,2);
  auVar24 = VectorAdd(auVar24,auVar28._0_8_,2,0);
  auVar24 = VectorMultiply(auVar24,auVar9,4);
  auVar9 = VectorShiftLeft(auVar24,auVar21,4,1);
  auVar21 = VectorCompareGreaterThan(auVar5,*(undefined1 (*) [16])(auVar8 << 0x40 | auVar8),2);
  uVar13 = SUB168(param_2[0xf],8);
  auVar5 = VectorAdd(uVar13,auVar5._8_8_,2,1);
  auVar24 = VectorCopyLong(uVar13,2,1);
  auVar5 = VectorMultiply(auVar5,auVar29,4);
  auVar24 = VectorAdd(auVar24,auVar28._8_8_,2,0);
  auVar8 = FloatVectorNeg(auVar9,1,4);
  auVar28 = VectorMultiply(auVar24,auVar29,4);
  auVar24 = VectorShiftLeft(auVar5,auVar18,4,1);
  auVar5 = VectorCopyLong(auVar21._0_8_,2,0);
  auVar21 = VectorCopyLong(auVar21._8_8_,2,0);
  auVar29 = VectorBitwiseInsertIfTrue(auVar8,auVar22,auVar5);
  auVar5 = VectorShiftLeft(auVar28,auVar18,4,1);
  auVar5 = FloatVectorNeg(auVar5,1,4);
  auVar5 = VectorBitwiseInsertIfFalse(auVar24,auVar5,auVar21);
  uVar13 = VectorCopyNarrow(auVar5,4);
  auVar5 = VectorAdd(uVar11,auVar14._0_8_,2,1);
  auVar28 = VectorCopyLong(uVar11,2,1);
  auVar21 = VectorCopyLong(SUB168(param_2[5],0),2,1);
  auVar24 = VectorCopyLong(SUB168(param_2[0x1d],0),2,0);
  uVar11 = VectorCopyNarrow(auVar29,4);
  auVar28 = VectorAdd(auVar28,auVar30._0_8_,2,0);
  auVar5 = VectorMultiply(auVar5,auVar21,4);
  auVar21 = VectorMultiply(auVar28,auVar21,4);
  auVar24 = FloatVectorNeg(auVar24,1,4);
  auVar7 = VectorSub(auVar24,auVar7,4);
  auVar21 = VectorShiftLeft(auVar21,auVar7,4,1);
  auVar7 = VectorShiftLeft(auVar5,auVar7,4,1);
  auVar5 = FloatVectorNeg(auVar21,1,4);
  auVar21 = VectorCopyLong(auVar25._0_8_,2,0);
  auVar7 = VectorBitwiseInsertIfFalse(auVar7,auVar5,auVar21);
  uVar15 = VectorCopyNarrow(auVar12,4);
  *(undefined8 *)param_1[3] = uVar6;
  *(undefined8 *)(param_1[3] + 8) = uVar10;
  uVar6 = VectorCopyNarrow(auVar27,4);
  uVar23 = VectorCopyNarrow(auVar17,4);
  uVar19 = VectorCopyNarrow(auVar7,4);
  *(undefined8 *)param_1[7] = uVar11;
  *(undefined8 *)(param_1[7] + 8) = uVar13;
  uVar10 = VectorCopyNarrow(auVar16,4);
  *(undefined8 *)param_1[4] = uVar6;
  *(undefined8 *)(param_1[4] + 8) = uVar15;
  uVar6 = VectorCopyNarrow(auVar20,4);
  *(undefined8 *)param_1[5] = uVar19;
  *(undefined8 *)(param_1[5] + 8) = uVar23;
  *(undefined8 *)param_1[6] = uVar6;
  *(undefined8 *)(param_1[6] + 8) = uVar10;
  return;
}


// ==== 00535f10  FUN_00535f10  size=1334

void FUN_00535f10(undefined1 (*param_1) [16])

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar27;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar31;
  undefined1 auVar30 [16];
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar37;
  undefined1 auVar36 [16];
  undefined8 uVar38;
  undefined8 uVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined8 uVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined8 uVar49;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined8 uVar54;
  undefined8 uVar58;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined8 uVar59;
  undefined1 auVar60 [16];
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  
  iVar14 = 0;
  do {
    sVar2 = *(short *)(*param_1 + iVar14);
    iVar10 = (int)*(short *)(*param_1 + iVar14 + 10) + (int)*(short *)(*param_1 + iVar14 + 4);
    sVar1 = *(short *)(*param_1 + iVar14 + 8);
    iVar5 = (int)*(short *)(*param_1 + iVar14 + 2) + (int)*(short *)(*param_1 + iVar14 + 0xc);
    iVar9 = (int)*(short *)(*param_1 + iVar14 + 0xe) + (int)sVar2;
    sVar4 = (short)iVar10 + (short)iVar5;
    iVar6 = (int)sVar1 + (int)*(short *)(*param_1 + iVar14 + 6);
    sVar3 = (short)iVar6 + (short)iVar9;
    *(short *)(*param_1 + iVar14) = (sVar3 + sVar4) * 4;
    iVar15 = iVar14 + 0x10;
    *(short *)(*param_1 + iVar14 + 8) = (sVar3 - sVar4) * 4;
    iVar7 = (int)sVar2 - (int)*(short *)(*param_1 + iVar14 + 0xe);
    iVar13 = (int)*(short *)(*param_1 + iVar14 + 2) - (int)*(short *)(*param_1 + iVar14 + 0xc);
    iVar16 = (int)*(short *)(*param_1 + iVar14 + 4) - (int)*(short *)(*param_1 + iVar14 + 10);
    iVar8 = (int)*(short *)(*param_1 + iVar14 + 6) - (int)sVar1;
    iVar11 = iVar8 + iVar13 + iVar16 + iVar7;
    iVar17 = iVar11 * 0x25a1 + (iVar8 + iVar13) * -0x3ec5;
    iVar12 = (iVar8 + iVar7) * -0x1ccd + 0x400;
    *(short *)(*param_1 + iVar14 + 0xe) = (short)((uint)(iVar8 * 0x98e + iVar12 + iVar17) >> 0xb);
    iVar5 = iVar5 - iVar10;
    iVar9 = iVar9 - iVar6;
    iVar8 = (iVar9 + iVar5) * 0x1151 + 0x400;
    *(short *)(*param_1 + iVar14 + 0xc) = (short)((uint)(iVar5 * -0x3b21 + iVar8) >> 0xb);
    iVar5 = iVar11 * 0x25a1 + (iVar16 + iVar7) * -0xc7c;
    iVar6 = (iVar16 + iVar13) * -0x5203 + 0x400;
    *(short *)(*param_1 + iVar14 + 2) = (short)((uint)(iVar7 * 0x300b + iVar12 + iVar5) >> 0xb);
    *(short *)(*param_1 + iVar14 + 10) = (short)((uint)(iVar16 * 0x41b3 + iVar6 + iVar5) >> 0xb);
    *(short *)(*param_1 + iVar14 + 4) = (short)((uint)(iVar9 * 0x187e + iVar8) >> 0xb);
    *(short *)(*param_1 + iVar14 + 6) = (short)((uint)(iVar13 * 0x6254 + iVar6 + iVar17) >> 0xb);
    iVar14 = iVar15;
  } while (iVar15 != 0x80);
  auVar46 = param_1[7];
  auVar50 = param_1[1];
  uVar28 = auVar46._0_8_;
  uVar31 = auVar46._8_8_;
  auVar46 = param_1[5];
  uVar33 = auVar46._0_8_;
  uVar37 = auVar46._8_8_;
  auVar26._8_8_ = 0x25a1000025a1;
  auVar26._0_8_ = 0x25a1000025a1;
  uVar27 = SUB168(*param_1,8);
  auVar40 = VectorSub(uVar27,uVar31,2,0);
  auVar46 = param_1[2];
  uVar22 = SUB168(*param_1,0);
  uVar21 = auVar46._8_8_;
  auVar23 = VectorSub(uVar21,uVar37,2,0);
  auVar24 = param_1[6];
  auVar45 = VectorAdd(auVar23,auVar40,4);
  uVar39 = auVar50._8_8_;
  uVar49 = auVar24._8_8_;
  auVar36 = VectorSub(uVar39,uVar49,2,0);
  uVar20 = auVar46._0_8_;
  uVar35 = auVar50._0_8_;
  auVar46 = param_1[4];
  auVar50 = param_1[3];
  uVar44 = auVar24._0_8_;
  uVar59 = auVar50._8_8_;
  uVar58 = auVar46._8_8_;
  auVar30 = VectorSub(uVar59,uVar58,2,0);
  auVar24 = VectorAdd(auVar30,auVar36,4);
  uVar18 = auVar50._0_8_;
  auVar50 = VectorAdd(auVar24,auVar45,4);
  VectorMultiply(auVar50,auVar26,4);
  auVar51 = VectorSub(uVar35,uVar44,2,0);
  uVar54 = auVar46._0_8_;
  auVar19 = VectorSub(uVar18,uVar54,2,0);
  auVar43._8_8_ = 0xfffff384fffff384;
  auVar43._0_8_ = 0xfffff384fffff384;
  auVar25 = VectorMultiplyAccumulate(auVar45,auVar43,4,0);
  auVar46 = VectorAdd(auVar30,auVar40,4);
  auVar50._8_8_ = 0xffffe333ffffe333;
  auVar50._0_8_ = 0xffffe333ffffe333;
  VectorMultiplyAccumulate(auVar46,auVar50,4,0);
  auVar45._8_8_ = 0x300b0000300b;
  auVar45._0_8_ = 0x300b0000300b;
  auVar46 = VectorMultiplyAccumulate(auVar40,auVar45,4,0);
  auVar40 = VectorAdd(auVar46,auVar25,4);
  auVar47 = VectorAdd(auVar19,auVar51,4);
  auVar46 = VectorSub(uVar22,uVar28,2,0);
  uVar38 = VectorShiftNarrowRight(auVar40,0xf);
  auVar41 = VectorSub(uVar20,uVar33,2,0);
  auVar40 = VectorAdd(auVar41,auVar46,4);
  auVar42 = VectorAdd(auVar47,auVar40,4);
  auVar55 = VectorAdd(auVar19,auVar46,4);
  VectorMultiply(auVar42,auVar26,4);
  auVar43 = VectorMultiplyAccumulate(auVar40,auVar43,4,0);
  VectorMultiplyAccumulate(auVar55,auVar50,4,0);
  auVar46 = VectorMultiplyAccumulate(auVar46,auVar45,4,0);
  auVar46 = VectorAdd(auVar46,auVar43,4);
  uVar34 = VectorShiftNarrowRight(auVar46,0xf);
  auVar42._8_8_ = 0xffffc13bffffc13b;
  auVar42._0_8_ = 0xffffc13bffffc13b;
  auVar45 = VectorMultiplyAccumulate(auVar47,auVar42,4,0);
  auVar50 = VectorAdd(auVar41,auVar51,4);
  auVar42 = VectorMultiplyAccumulate(auVar24,auVar42,4,0);
  auVar52._8_8_ = 0xffffadfdffffadfd;
  auVar52._0_8_ = 0xffffadfdffffadfd;
  auVar46 = VectorAdd(auVar23,auVar36,4);
  VectorMultiplyAccumulate(auVar46,auVar52,4,0);
  auVar24._8_8_ = 0x625400006254;
  auVar24._0_8_ = 0x625400006254;
  VectorMultiplyAccumulate(auVar50,auVar52,4,0);
  auVar46 = VectorMultiplyAccumulate(auVar36,auVar24,4,0);
  auVar50 = VectorMultiplyAccumulate(auVar51,auVar24,4,0);
  auVar46 = VectorAdd(auVar46,auVar42,4);
  uVar32 = VectorShiftNarrowRight(auVar46,0xf);
  auVar46 = VectorAdd(auVar50,auVar45,4);
  uVar29 = VectorShiftNarrowRight(auVar46,0xf);
  local_100 = (undefined4)uVar29;
  uStack_fc = (undefined4)((ulonglong)uVar29 >> 0x20);
  uStack_f8 = (undefined4)uVar32;
  uStack_f4 = (undefined4)((ulonglong)uVar32 >> 0x20);
  auVar26 = VectorAdd(uVar58,uVar59,2,0);
  auVar24 = VectorAdd(uVar54,uVar18,2,0);
  auVar51 = VectorAdd(uVar31,uVar27,2,0);
  auVar60 = VectorAdd(uVar28,uVar22,2,0);
  auVar52 = VectorAdd(uVar37,uVar21,2,0);
  auVar56 = VectorAdd(uVar49,uVar39,2,0);
  auVar57 = VectorSub(auVar56,auVar52,4);
  auVar36 = VectorSub(auVar51,auVar26,4);
  auVar40._8_8_ = 0x115100001151;
  auVar40._0_8_ = 0x115100001151;
  auVar46 = VectorAdd(auVar36,auVar57,4);
  VectorMultiplyAccumulate(auVar46,auVar40,4,0);
  auVar55._8_8_ = 0x187e0000187e;
  auVar55._0_8_ = 0x187e0000187e;
  auVar50 = VectorAdd(uVar44,uVar35,2,0);
  auVar46 = VectorMultiplyAccumulate(auVar36,auVar55,4,0);
  auVar36 = VectorAdd(uVar33,uVar20,2,0);
  auVar53 = VectorSub(auVar50,auVar36,4);
  auVar47 = VectorSub(auVar60,auVar24,4);
  uVar59 = VectorShiftNarrowRight(auVar46,0xf);
  auVar46 = VectorAdd(auVar47,auVar53,4);
  VectorMultiplyAccumulate(auVar46,auVar40,4,0);
  auVar40 = VectorMultiplyAccumulate(auVar47,auVar55,4,0);
  auVar48._8_8_ = 0x98e0000098e;
  auVar48._0_8_ = 0x98e0000098e;
  auVar46 = VectorMultiplyAccumulate(auVar19,auVar48,4,0);
  uVar18 = VectorShiftNarrowRight(auVar40,0xf);
  *(undefined8 *)param_1[2] = uVar18;
  *(undefined8 *)(param_1[2] + 8) = uVar59;
  auVar19 = VectorAdd(auVar46,auVar45,4);
  auVar47._8_8_ = 0xffffc4dfffffc4df;
  auVar47._0_8_ = 0xffffc4dfffffc4df;
  auVar46 = VectorMultiplyAccumulate(auVar53,auVar47,4,0);
  auVar45 = VectorMultiplyAccumulate(auVar57,auVar47,4,0);
  auVar40 = VectorMultiplyAccumulate(auVar30,auVar48,4,0);
  uVar59 = VectorShiftNarrowRight(auVar45,0xf);
  uVar18 = VectorShiftNarrowRight(auVar46,0xf);
  auVar42 = VectorAdd(auVar40,auVar42,4);
  auVar30._8_8_ = 0x41b3000041b3;
  auVar30._0_8_ = 0x41b3000041b3;
  *(undefined8 *)param_1[6] = uVar18;
  *(undefined8 *)(param_1[6] + 8) = uVar59;
  auVar46 = VectorMultiplyAccumulate(auVar41,auVar30,4,0);
  auVar45 = VectorAdd(auVar46,auVar43,4);
  auVar46 = VectorMultiplyAccumulate(auVar23,auVar30,4,0);
  auVar40 = VectorAdd(auVar46,auVar25,4);
  auVar23 = VectorAdd(auVar52,auVar56,4);
  auVar46._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar46._0_8_ = 0x200000002;
  auVar46 = *(undefined1 (*) [16])(auVar46 << 0x40 | auVar46);
  uVar59 = VectorShiftNarrowRight(auVar40,0xf);
  uVar18 = VectorShiftNarrowRight(auVar45,0xf);
  auVar45 = VectorAdd(auVar26,auVar51,4);
  uVar39 = VectorShiftNarrowRight(auVar42,0xf);
  auVar26 = VectorAdd(auVar36,auVar50,4);
  *(undefined8 *)param_1[5] = uVar18;
  *(undefined8 *)(param_1[5] + 8) = uVar59;
  auVar50 = VectorSub(auVar45,auVar23,4);
  auVar45 = VectorAdd(auVar23,auVar45,4);
  auVar50 = VectorAdd(auVar50,auVar46,4);
  auVar24 = VectorAdd(auVar24,auVar60,4);
  auVar40 = VectorAdd(auVar45,auVar46,4);
  auVar45 = VectorSub(auVar24,auVar26,4);
  auVar26 = VectorAdd(auVar26,auVar24,4);
  auVar24 = VectorAdd(auVar45,auVar46,4);
  *(undefined4 *)param_1[3] = local_100;
  *(undefined4 *)(param_1[3] + 4) = uStack_fc;
  *(undefined4 *)(param_1[3] + 8) = uStack_f8;
  *(undefined4 *)(param_1[3] + 0xc) = uStack_f4;
  auVar46 = VectorAdd(auVar26,auVar46,4);
  uVar59 = VectorShiftNarrowRight(auVar50,2);
  local_c0 = (undefined4)uVar34;
  uStack_bc = (undefined4)((ulonglong)uVar34 >> 0x20);
  uStack_b8 = (undefined4)uVar38;
  uStack_b4 = (undefined4)((ulonglong)uVar38 >> 0x20);
  uVar49 = VectorShiftNarrowRight(auVar40,2);
  uVar18 = VectorShiftNarrowRight(auVar24,2);
  uVar44 = VectorShiftNarrowRight(auVar46,2);
  *(undefined4 *)param_1[1] = local_c0;
  *(undefined4 *)(param_1[1] + 4) = uStack_bc;
  *(undefined4 *)(param_1[1] + 8) = uStack_b8;
  *(undefined4 *)(param_1[1] + 0xc) = uStack_b4;
  uVar35 = VectorShiftNarrowRight(auVar19,0xf);
  *(undefined8 *)param_1[4] = uVar18;
  *(undefined8 *)(param_1[4] + 8) = uVar59;
  *(undefined8 *)*param_1 = uVar44;
  *(undefined8 *)(*param_1 + 8) = uVar49;
  *(undefined8 *)param_1[7] = uVar35;
  *(undefined8 *)(param_1[7] + 8) = uVar39;
  return;
}


// ==== 00536510  FUN_00536510  size=36

undefined4 * FUN_00536510(undefined4 *param_1)

{
  if ((*(byte *)*param_1 & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)((byte *)*param_1 + 8));
  }
  if ((*(byte *)param_1[1] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)((byte *)param_1[1] + 8));
  }
  return param_1;
}


// ==== 00536534  FUN_00536534  size=64

undefined4
FUN_00536534(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)__wrap__Znwj(8);
  *puVar1 = param_5;
  *(undefined2 *)(puVar1 + 1) = 0;
  puVar2 = (undefined4 *)__wrap__Znwj(8);
  *puVar2 = param_6;
  *(undefined2 *)(puVar2 + 1) = 0;
  FUN_00536574(param_2,param_3,param_4,puVar1,puVar2);
  return param_1;
}


// ==== 00536574  FUN_00536574  size=436

void FUN_00536574(char *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  char *pcVar9;
  int *piVar10;
  char *pcVar11;
  int *piVar12;
  char *__s2;
  int *piVar13;
  
  puVar2 = (undefined4 *)__wrap__Znwj(0x1c);
  puVar2[4] = param_5;
  puVar2[5] = param_4;
  puVar2[6] = 0;
  *(undefined1 *)(puVar2 + 3) = 0;
  puVar3 = &DAT_000c6e64;
  if (param_2 != (undefined1 *)0x0) {
    puVar3 = param_2;
  }
  *puVar2 = param_1;
  puVar2[1] = puVar3;
  puVar2[2] = param_3;
  piVar4 = (int *)FUN_005367b4();
  if ((char)piVar4[0x10] != '\0') {
    iVar5 = pthread_rwlock_wrlock((pthread_rwlock_t *)(piVar4 + 6));
    if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    param_1 = (char *)*puVar2;
  }
  piVar10 = piVar4 + 1;
  piVar12 = piVar10;
  if ((int *)*piVar10 == (int *)0x0) {
LAB_0053660c:
    iVar5 = *piVar12;
  }
  else {
    piVar13 = (int *)*piVar10;
    piVar12 = piVar4 + 1;
    do {
      while( true ) {
        piVar10 = piVar13;
        pcVar11 = (char *)piVar10[4];
        iVar5 = strcmp(param_1,pcVar11);
        if (iVar5 < 0) break;
        uVar6 = strcmp(pcVar11,param_1);
        if (uVar6 < 0x80000000) goto LAB_0053660c;
        piVar12 = piVar10 + 1;
        piVar13 = (int *)*piVar12;
        if ((int *)*piVar12 == (int *)0x0) goto LAB_0053660c;
      }
      piVar13 = (int *)*piVar10;
      piVar12 = piVar10;
    } while ((int *)*piVar10 != (int *)0x0);
    iVar5 = *piVar10;
  }
  if (iVar5 == 0) {
    puVar7 = (undefined4 *)__wrap__Znwj(0x18);
    puVar7[4] = param_1;
    puVar7[5] = puVar2;
    puVar7[2] = piVar10;
    *puVar7 = 0;
    puVar7[1] = 0;
    *piVar12 = (int)puVar7;
    if (*(int *)*piVar4 != 0) {
      *piVar4 = *(int *)*piVar4;
      puVar7 = (undefined4 *)*piVar12;
    }
    FUN_001a706e(piVar4[1],puVar7);
    piVar4[2] = piVar4[2] + 1;
  }
  else {
    __s2 = (char *)puVar2[2];
    pcVar11 = *(char **)(*(int *)(iVar5 + 0x14) + 8);
    iVar5 = strcmp(pcVar11,__s2);
    if (iVar5 == 0) {
      pcVar9 = 
      "ERROR: something wrong with flag \'%s\' in file \'%s\'.  One possibility: file \'%s\' is being linked both statically and dynamically into this executable.\n"
      ;
      pcVar11 = __s2;
    }
    else {
      pcVar9 = "ERROR: flag \'%s\' was defined more than once (in files \'%s\' and \'%s\').\n";
    }
    FUN_00536904(0,pcVar9,param_1,pcVar11,__s2);
  }
  piVar10 = piVar4 + 4;
  piVar13 = (int *)*piVar10;
  uVar6 = *(uint *)puVar2[5];
  piVar12 = piVar10;
  if (piVar13 == (int *)0x0) {
LAB_005366b4:
    iVar5 = *piVar10;
  }
  else {
    piVar10 = piVar4 + 4;
    do {
      while (piVar12 = piVar13, (uint)piVar12[4] <= uVar6) {
        if (uVar6 <= (uint)piVar12[4]) goto LAB_005366b4;
        piVar10 = piVar12 + 1;
        piVar13 = (int *)*piVar10;
        if ((int *)*piVar10 == (int *)0x0) goto LAB_005366b4;
      }
      piVar10 = piVar12;
      piVar13 = (int *)*piVar12;
    } while ((int *)*piVar12 != (int *)0x0);
    iVar5 = *piVar12;
  }
  if (iVar5 == 0) {
    puVar8 = (undefined4 *)__wrap__Znwj(0x18);
    puVar8[4] = uVar6;
    puVar8[5] = 0;
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = piVar12;
    *piVar10 = (int)puVar8;
    puVar7 = puVar8;
    if (*(int *)piVar4[3] != 0) {
      piVar4[3] = *(int *)piVar4[3];
      puVar7 = (undefined4 *)*piVar10;
    }
    FUN_001a706e(piVar4[4],puVar7);
    piVar4[5] = piVar4[5] + 1;
    puVar8[5] = puVar2;
    cVar1 = (char)piVar4[0x10];
  }
  else {
    *(undefined4 **)(iVar5 + 0x14) = puVar2;
    cVar1 = (char)piVar4[0x10];
  }
  if ((cVar1 != '\0') &&
     (iVar5 = pthread_rwlock_unlock((pthread_rwlock_t *)(piVar4 + 6)), iVar5 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 00536734  FUN_00536734  size=64

undefined4
FUN_00536734(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)__wrap__Znwj(8);
  *puVar1 = param_5;
  *(undefined2 *)(puVar1 + 1) = 1;
  puVar2 = (undefined4 *)__wrap__Znwj(8);
  *puVar2 = param_6;
  *(undefined2 *)(puVar2 + 1) = 1;
  FUN_00536574(param_2,param_3,param_4,puVar1,puVar2);
  return param_1;
}


// ==== 00536774  FUN_00536774  size=64

undefined4
FUN_00536774(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)__wrap__Znwj(8);
  *puVar1 = param_5;
  *(undefined2 *)(puVar1 + 1) = 6;
  puVar2 = (undefined4 *)__wrap__Znwj(8);
  *puVar2 = param_6;
  *(undefined2 *)(puVar2 + 1) = 6;
  FUN_00536574(param_2,param_3,param_4,puVar1,puVar2);
  return param_1;
}


// ==== 005367b4  FUN_005367b4  size=224

undefined4 * FUN_005367b4(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006ec840 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006ec840), iVar1 != 0))
  {
    DAT_006ec814 = '\x01';
    DAT_006ec815 = 0;
    iVar1 = pthread_rwlock_init((pthread_rwlock_t *)&DAT_006ec7ec,(pthread_rwlockattr_t *)0x0);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    __cxa_atexit(0x536951,&DAT_006ec7ec,&DAT_00594938);
    __wrap___cxa_guard_release(&DAT_006ec840);
  }
  if ((DAT_006ec814 != '\0') &&
     (iVar1 = pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_006ec7ec), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar2 = DAT_006ec844;
  if (DAT_006ec844 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)__wrap__Znwj(0x44);
    *(undefined1 *)(puVar2 + 0x10) = 1;
    *(undefined1 *)((int)puVar2 + 0x41) = 1;
    puVar2[4] = 0;
    puVar2[3] = puVar2 + 4;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[5] = 0;
    *puVar2 = puVar2 + 1;
    if ((*(char *)(puVar2 + 0x10) != '\0') &&
       (iVar1 = pthread_rwlock_init((pthread_rwlock_t *)(puVar2 + 6),(pthread_rwlockattr_t *)0x0),
       iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  DAT_006ec844 = puVar2;
  if ((DAT_006ec814 != '\0') &&
     (iVar1 = pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_006ec7ec), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return puVar2;
}


// ==== 00536904  FUN_00536904  size=56

void FUN_00536904(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_3;
  local_4 = param_4;
  vfprintf(stderr,param_2,&local_8);
  fflush(stderr);
  if (param_1 != 0) {
    return;
  }
  (*DAT_00686974)(1);
  return;
}


// ==== 00536950  FUN_00536950  size=36

pthread_rwlock_t * FUN_00536950(pthread_rwlock_t *param_1)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  
  bVar3 = *(char *)((int)param_1 + 0x29) != '\0';
  cVar1 = '\0';
  if (bVar3) {
    cVar1 = *(char *)((int)param_1 + 0x28);
  }
  if ((bVar3 && cVar1 != '\0') && (iVar2 = pthread_rwlock_destroy(param_1), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return param_1;
}


// ==== 00536978  FUN_00536978  size=6

void FUN_00536978(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    FUN_00536978(param_1,*param_2);
    FUN_00536978(param_1,param_2[1]);
    __wrap__ZdlPv(param_2);
    return;
  }
  return;
}


// ==== 0053697e  FUN_0053697e  size=30

void FUN_0053697e(undefined4 param_1,undefined4 *param_2)

{
  FUN_00536978(param_1,*param_2);
  FUN_00536978(param_1,param_2[1]);
  __wrap__ZdlPv(param_2);
  return;
}


// ==== 0053699c  FUN_0053699c  size=98

undefined4 * FUN_0053699c(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_18;
  
  piVar1 = (int *)FUN_0022f3b2(param_1,&local_18,param_2);
  if (*piVar1 != 0) {
    return (undefined4 *)(*piVar1 + 0x1c);
  }
  puVar2 = (undefined4 *)__wrap__Znwj(0x28);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(puVar2 + 4));
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = local_18;
  *piVar1 = (int)puVar2;
  puVar3 = puVar2;
  if (*(int *)*param_1 != 0) {
    *param_1 = *(int *)*param_1;
    puVar3 = (undefined4 *)*piVar1;
  }
  FUN_001a706e(param_1[1],puVar3);
  param_1[2] = param_1[2] + 1;
  return puVar2 + 7;
}


// ==== 00536a0c  _INIT_230  size=532

void _INIT_230(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  DAT_006ec8a4 = 0;
  DAT_006ec81c = &DAT_006ec8a4;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(&DAT_006ec8b0);
  puVar1 = (undefined4 *)__wrap__Znwj(8);
  *(undefined2 *)(puVar1 + 1) = 6;
  *puVar1 = &DAT_006ec8a4;
  puVar2 = (undefined4 *)__wrap__Znwj(8);
  *(undefined2 *)(puVar2 + 1) = 6;
  *puVar2 = &DAT_006ec8b0;
  FUN_00536574("flagfile","load flags from file","arvr/third-party/gflags/gflags/src/gflags.cc",
               puVar1,puVar2);
  DAT_006ec84c = &DAT_006ec8b0;
  DAT_006ec848 = &DAT_006ec8a4;
  __cxa_atexit(0x536511,&DAT_006ec848);
  DAT_006ec8bc = 0;
  DAT_006ec820 = DAT_006ec81c;
  DAT_006ec824 = &DAT_006ec8bc;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(&DAT_006ec8c8);
  puVar1 = (undefined4 *)__wrap__Znwj(8);
  *(undefined2 *)(puVar1 + 1) = 6;
  *puVar1 = &DAT_006ec8bc;
  puVar2 = (undefined4 *)__wrap__Znwj(8);
  *(undefined2 *)(puVar2 + 1) = 6;
  *puVar2 = &DAT_006ec8c8;
  FUN_00536574("fromenv","set flags from the environment [use \'export FLAGS_flag1=value\']",
               "arvr/third-party/gflags/gflags/src/gflags.cc",puVar1,puVar2);
  DAT_006ec850 = &DAT_006ec8bc;
  DAT_006ec854 = &DAT_006ec8c8;
  __cxa_atexit(0x536511,&DAT_006ec850,&DAT_00594938);
  DAT_006ec8d4 = 0;
  DAT_006ec828 = DAT_006ec824;
  DAT_006ec82c = &DAT_006ec8d4;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(&DAT_006ec8e0);
  puVar1 = (undefined4 *)__wrap__Znwj(8);
  *(undefined2 *)(puVar1 + 1) = 6;
  *puVar1 = &DAT_006ec8d4;
  puVar2 = (undefined4 *)__wrap__Znwj(8);
  *(undefined2 *)(puVar2 + 1) = 6;
  *puVar2 = &DAT_006ec8e0;
  FUN_00536574("tryfromenv","set flags from the environment if present",
               "arvr/third-party/gflags/gflags/src/gflags.cc",puVar1,puVar2);
  DAT_006ec858 = &DAT_006ec8d4;
  DAT_006ec85c = &DAT_006ec8e0;
  __cxa_atexit(0x536511,&DAT_006ec858,&DAT_00594938);
  DAT_006ec8ec = 0;
  DAT_006ec830 = DAT_006ec82c;
  DAT_006ec834 = &DAT_006ec8ec;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(&DAT_006ec8f8);
  puVar1 = (undefined4 *)__wrap__Znwj(8);
  *(undefined2 *)(puVar1 + 1) = 6;
  *puVar1 = &DAT_006ec8ec;
  puVar2 = (undefined4 *)__wrap__Znwj(8);
  *(undefined2 *)(puVar2 + 1) = 6;
  *puVar2 = &DAT_006ec8f8;
  FUN_00536574("undefok",
               "comma-separated list of flag names that it is okay to specify on the command line even if the program does not define a flag with that name.  IMPORTANT: flags in this list that have arguments MUST use the flag=value format"
               ,"arvr/third-party/gflags/gflags/src/gflags.cc",puVar1,puVar2);
  DAT_006ec860 = &DAT_006ec8ec;
  DAT_006ec864 = &DAT_006ec8f8;
  __cxa_atexit(0x536511,&DAT_006ec860,&DAT_00594938);
  DAT_006ec870 = 0;
  DAT_006ec869 = 0x4e4b4e55;
  uRam006ec86d = 0x4e574f;
  DAT_006ec838 = DAT_006ec834;
  DAT_006ec868 = 0xe;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_006ec868,&DAT_00594938);
  DAT_006ec874 = 0;
  DAT_006ec878 = 0;
  DAT_006ec87c = 0;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_006ec874,&DAT_00594938);
  DAT_006ec880 = 0;
  DAT_006ec884 = 0;
  DAT_006ec888 = 0;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_006ec880,&DAT_00594938);
  DAT_006ec88c = 0;
  DAT_006ec890 = 0;
  DAT_006ec894 = 0;
  __cxa_atexit(&LAB_0024ea78_1,&DAT_006ec88c,&DAT_00594938);
  DAT_006ec898 = 0;
  DAT_006ec89c = 0;
  DAT_006ec8a0 = 0;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_006ec898,&DAT_00594938);
  return;
}


// ==== 00536c5c  _INIT_231  size=320

void _INIT_231(void)

{
  FUN_00536534(&DAT_006ec906,"help","show help on all flags [tip: all flags can have two dashes]",
               "arvr/third-party/gflags/gflags/src/gflags_reporting.cc",&DAT_006ec904,&DAT_006ec905)
  ;
  FUN_00536534(&DAT_006ec909,"helpfull","show help on all flags -- same as -help",
               "arvr/third-party/gflags/gflags/src/gflags_reporting.cc",&DAT_006ec907,&DAT_006ec908)
  ;
  FUN_00536534(&DAT_006ec90c,"helpshort","show help on only the main module for this program",
               "arvr/third-party/gflags/gflags/src/gflags_reporting.cc",&DAT_006ec90a,&DAT_006ec90b)
  ;
  DAT_006ec938 = 0;
  DAT_006ec918 = &DAT_006ec938;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(&DAT_006ec944);
  FUN_00536774(&DAT_006ec90d,"helpon","show help on the modules named by this flag value",
               "arvr/third-party/gflags/gflags/src/gflags_reporting.cc",&DAT_006ec938,&DAT_006ec944)
  ;
  DAT_006ec928 = &DAT_006ec938;
  DAT_006ec92c = &DAT_006ec944;
  __cxa_atexit(0x536511,&DAT_006ec928,&DAT_00594938);
  DAT_006ec950 = 0;
  DAT_006ec91c = DAT_006ec918;
  DAT_006ec920 = &DAT_006ec950;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(&DAT_006ec95c);
  FUN_00536774(&DAT_006ec90e,"helpmatch",
               "show help on modules whose name contains the specified substr",
               "arvr/third-party/gflags/gflags/src/gflags_reporting.cc",&DAT_006ec950,&DAT_006ec95c)
  ;
  DAT_006ec930 = &DAT_006ec950;
  DAT_006ec934 = &DAT_006ec95c;
  __cxa_atexit(0x536511,&DAT_006ec930,&DAT_00594938);
  DAT_006ec924 = DAT_006ec920;
  FUN_00536534(&DAT_006ec911,"helppackage","show help on all modules in the main package",
               "arvr/third-party/gflags/gflags/src/gflags_reporting.cc",&DAT_006ec90f,&DAT_006ec910)
  ;
  FUN_00536534(&DAT_006ec914,"helpxml","produce an xml version of help",
               "arvr/third-party/gflags/gflags/src/gflags_reporting.cc",&DAT_006ec912,&DAT_006ec913)
  ;
  FUN_00536534(&DAT_006ec917,"version","show version and build info and exit",
               "arvr/third-party/gflags/gflags/src/gflags_reporting.cc",&DAT_006ec915,&DAT_006ec916)
  ;
  return;
}


// ==== 00536dec  _INIT_232  size=118

void _INIT_232(void)

{
  DAT_006ec98c = 0;
  DAT_006ec96c = &DAT_006ec98c;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(&DAT_006ec998);
  FUN_00536774(&DAT_006ec968,"tab_completion_word",
               "If non-empty, HandleCommandLineCompletions() will hijack the process and attempt to do bash-style command line flag completion on this value."
               ,"arvr/third-party/gflags/gflags/src/gflags_completions.cc",&DAT_006ec98c,
               &DAT_006ec998);
  DAT_006ec978 = &DAT_006ec98c;
  DAT_006ec97c = &DAT_006ec998;
  __cxa_atexit(0x536511,&DAT_006ec978,&DAT_00594938);
  DAT_006ec970 = DAT_006ec96c;
  FUN_00536734(&DAT_006ec969,"tab_completion_columns",
               "Number of columns to use in output for tab completion",
               "arvr/third-party/gflags/gflags/src/gflags_completions.cc",&DAT_00686978,
               &DAT_0068697c);
  return;
}


// ==== 00536e88  FUN_00536e88  size=8

void FUN_00536e88(int param_1)

{
  if (param_1 != 0) {
    return;
  }
  software_udf(0xfe,0x536e8e);
  return;
}


// ==== 00536e94  FUN_00536e94  size=18

char * FUN_00536e94(void)

{
  char *pcVar1;
  
  pcVar1 = "fburl.com/ovrbi";
  if (DAT_006ec9a4 != (char *)0x0) {
    pcVar1 = DAT_006ec9a4;
  }
  return pcVar1;
}


// ==== 00536eb0  FUN_00536eb0  size=932

/* WARNING: Removing unreachable block (ram,0x00537200) */
/* WARNING: Removing unreachable block (ram,0x00537224) */
/* WARNING: Removing unreachable block (ram,0x005371ec) */

byte * FUN_00536eb0(byte *param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if (param_2 == 1) {
    iVar3 = FUN_00537280();
    std::__ndk1::mutex::lock();
    bVar1 = FUN_00537714(iVar3 + 8);
    std::__ndk1::mutex::unlock();
    param_1[0xc] = bVar1;
    iVar3 = FUN_00537280();
    std::__ndk1::mutex::lock();
    bVar1 = FUN_00537714(iVar3 + 8);
    std::__ndk1::mutex::unlock();
    param_1[0xd] = bVar1;
    iVar3 = FUN_00537280();
    std::__ndk1::mutex::lock();
    bVar1 = FUN_00537714(iVar3 + 8);
    std::__ndk1::mutex::unlock();
    param_1[0xe] = bVar1;
    iVar3 = FUN_00537280();
    std::__ndk1::mutex::lock();
    bVar1 = FUN_00537714(iVar3 + 8);
    std::__ndk1::mutex::unlock();
    param_1[0xf] = bVar1;
    iVar3 = FUN_00537280();
    std::__ndk1::mutex::lock();
    bVar1 = FUN_00537714(iVar3 + 8);
    std::__ndk1::mutex::unlock();
    param_1[0x10] = bVar1;
    iVar3 = FUN_00537280();
    std::__ndk1::mutex::lock();
    bVar1 = FUN_00537714(iVar3 + 8);
    std::__ndk1::mutex::unlock();
    param_1[0x11] = bVar1;
    iVar3 = FUN_00537280();
    std::__ndk1::mutex::lock();
    bVar1 = FUN_00537714(iVar3 + 8);
    std::__ndk1::mutex::unlock();
    param_1[0x12] = bVar1;
    iVar3 = FUN_00537280();
    std::__ndk1::mutex::lock();
    bVar1 = FUN_00537714(iVar3 + 8);
    std::__ndk1::mutex::unlock();
    param_1[0x13] = bVar1;
    iVar3 = FUN_00537280();
    std::__ndk1::mutex::lock();
    bVar1 = FUN_00537714(iVar3 + 8);
    std::__ndk1::mutex::unlock();
    param_1[0x14] = bVar1;
    iVar3 = FUN_00537280();
    std::__ndk1::mutex::lock();
    bVar1 = FUN_00537714(iVar3 + 8);
    std::__ndk1::mutex::unlock();
    param_1[0x15] = bVar1;
    iVar3 = FUN_00537280();
    std::__ndk1::mutex::lock();
    bVar1 = FUN_00537714(iVar3 + 8);
    std::__ndk1::mutex::unlock();
    param_1[0x16] = bVar1;
    iVar3 = FUN_00537280();
    std::__ndk1::mutex::lock();
    bVar1 = FUN_00537714(iVar3 + 8);
    std::__ndk1::mutex::unlock();
    param_1[0x17] = bVar1;
    iVar3 = FUN_00537280();
    std::__ndk1::mutex::lock();
    bVar1 = FUN_00537714(iVar3 + 8);
    std::__ndk1::mutex::unlock();
    param_1[0x18] = bVar1;
    iVar3 = FUN_00537280();
    std::__ndk1::mutex::lock();
    bVar1 = FUN_00537714(iVar3 + 8);
    std::__ndk1::mutex::unlock();
    param_1[0x19] = bVar1;
    iVar3 = FUN_00537280();
    std::__ndk1::mutex::lock();
    bVar1 = FUN_00537714(iVar3 + 8);
    std::__ndk1::mutex::unlock();
    param_1[0x1a] = bVar1;
    iVar3 = FUN_00537280();
    std::__ndk1::mutex::lock();
    bVar1 = FUN_00537714(iVar3 + 8);
    std::__ndk1::mutex::unlock();
  }
  else {
    if (param_2 != 0) goto LAB_0053716c;
    FUN_00537360();
    bVar1 = FUN_00537714();
    param_1[0xc] = bVar1;
    FUN_00537360();
    bVar1 = FUN_00537714();
    param_1[0xd] = bVar1;
    FUN_00537360();
    bVar1 = FUN_00537714();
    param_1[0xe] = bVar1;
    FUN_00537360();
    bVar1 = FUN_00537714();
    param_1[0xf] = bVar1;
    FUN_00537360();
    bVar1 = FUN_00537714();
    param_1[0x10] = bVar1;
    FUN_00537360();
    bVar1 = FUN_00537714();
    param_1[0x11] = bVar1;
    FUN_00537360();
    bVar1 = FUN_00537714();
    param_1[0x12] = bVar1;
    FUN_00537360();
    bVar1 = FUN_00537714();
    param_1[0x13] = bVar1;
    FUN_00537360();
    bVar1 = FUN_00537714();
    param_1[0x14] = bVar1;
    FUN_00537360();
    bVar1 = FUN_00537714();
    param_1[0x15] = bVar1;
    FUN_00537360();
    bVar1 = FUN_00537714();
    param_1[0x16] = bVar1;
    FUN_00537360();
    bVar1 = FUN_00537714();
    param_1[0x17] = bVar1;
    FUN_00537360();
    bVar1 = FUN_00537714();
    param_1[0x18] = bVar1;
    FUN_00537360();
    bVar1 = FUN_00537714();
    param_1[0x19] = bVar1;
    FUN_00537360();
    bVar1 = FUN_00537714();
    param_1[0x1a] = bVar1;
    FUN_00537360();
    bVar1 = FUN_00537714();
  }
  param_1[0x1b] = bVar1;
LAB_0053716c:
  param_1[0x14] = param_1[0x14] & 0x3f | 0x80;
  param_1[0x12] = param_1[0x12] & 0xf | 0x40;
  local_30 = *(undefined4 *)(param_1 + 0xc);
  uStack_2c = *(undefined4 *)(param_1 + 0x10);
  uStack_28 = *(undefined4 *)(param_1 + 0x14);
  uStack_24 = *(undefined4 *)(param_1 + 0x18);
  puVar2 = (undefined4 *)__wrap__Znwj(0x30);
  *puVar2 = 0;
  puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar2[4] = 0;
  puVar2[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar2[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar4 = 0;
  *(undefined4 *)((int)puVar2 + 0x1d) = 0;
  *(undefined4 *)((int)puVar2 + 0x21) = 0;
  iVar3 = 0;
  do {
    if ((uVar4 < 0xb) && ((1 << (uVar4 & 0xff) & 0x550U) != 0)) {
      *(undefined1 *)((int)puVar2 + iVar3) = 0x2d;
      iVar3 = iVar3 + 1;
    }
    bVar1 = *(byte *)((int)&local_30 + uVar4);
    uVar4 = uVar4 + 1;
    *(char *)((int)puVar2 + iVar3) = "0123456789abcdef"[bVar1 >> 4];
    *(char *)((int)puVar2 + iVar3 + 1) = "0123456789abcdef"[bVar1 & 0xf];
    iVar3 = iVar3 + 2;
  } while (uVar4 != 0x10);
  if ((*param_1 & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 8));
  }
  *(undefined4 **)(param_1 + 8) = puVar2;
  param_1[0] = 0x31;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0x24;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return param_1;
}


// ==== 00537280  FUN_00537280  size=152

undefined * FUN_00537280(void)

{
  int iVar1;
  random_device arStack_20 [4];
  uint local_1c [2];
  char *local_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006ec9a8 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006ec9a8), iVar1 != 0))
  {
    local_14 = (char *)__wrap__Znwj(0x10);
    builtin_strncpy(local_14,"/dev/urandom",0xd);
    local_1c[1] = 0xc;
    local_1c[0] = 0x11;
    std::__ndk1::random_device::random_device(arStack_20,(basic_string *)local_1c);
    if ((local_1c[0] & 1) != 0) {
      __wrap__ZdlPv(local_14);
    }
    FUN_005373c0(&DAT_006ec9b0,arStack_20);
    std::__ndk1::random_device::~random_device(arStack_20);
    __cxa_atexit(&DAT_0053735d,&DAT_006ec9b0,&DAT_00594938);
    __wrap___cxa_guard_release(&DAT_006ec9a8);
    return &DAT_006ec9b0;
  }
  return &DAT_006ec9b0;
}


// ==== 00537360  FUN_00537360  size=76

void FUN_00537360(void)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 auStack_28 [32];
  
  pcVar1 = (char *)__emutls_get_address(&DAT_00686990);
  if (*pcVar1 == '\0') {
    FUN_00537280();
    FUN_00537450(auStack_28,&DAT_006ec9b0);
    uVar2 = __emutls_get_address(&DAT_00686980);
    FUN_005374d6(uVar2,auStack_28);
    puVar3 = (undefined1 *)__emutls_get_address(&DAT_00686990);
    *puVar3 = 1;
  }
  __emutls_get_address(&DAT_00686980);
  return;
}


// ==== 005373c0  FUN_005373c0  size=144

void FUN_005373c0(undefined4 *param_1,random_device *param_2)

{
  uint uVar1;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  uVar1 = std::__ndk1::random_device::operator()(param_2);
  local_4c = std::__ndk1::random_device::operator()(param_2);
  local_50 = uVar1 | local_4c << 4;
  local_4c = local_4c >> 0x1c;
  uVar1 = std::__ndk1::random_device::operator()(param_2);
  local_44 = std::__ndk1::random_device::operator()(param_2);
  local_48 = uVar1 | local_44 << 4;
  local_44 = local_44 >> 0x1c;
  uVar1 = std::__ndk1::random_device::operator()(param_2);
  local_3c = std::__ndk1::random_device::operator()(param_2);
  local_40 = uVar1 | local_3c << 4;
  local_3c = local_3c >> 0x1c;
  uVar1 = std::__ndk1::random_device::operator()(param_2);
  local_34 = std::__ndk1::random_device::operator()(param_2);
  local_38 = uVar1 | local_34 << 4;
  local_34 = local_34 >> 0x1c;
  FUN_005374d6(&local_30,&local_50);
  *(undefined8 *)(param_1 + 2) = local_30;
  *(undefined8 *)(param_1 + 4) = uStack_28;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 6) = local_20;
  *(undefined8 *)(param_1 + 8) = uStack_18;
  return;
}


// ==== 00537450  FUN_00537450  size=120

void FUN_00537450(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  std::__ndk1::mutex::lock();
  param_2 = param_2 + 8;
  uVar1 = FUN_00537714(param_2);
  std::__ndk1::mutex::unlock();
  *param_1 = uVar1;
  std::__ndk1::mutex::lock();
  uVar1 = FUN_00537714(param_2);
  std::__ndk1::mutex::unlock();
  param_1[1] = uVar1;
  std::__ndk1::mutex::lock();
  uVar1 = FUN_00537714(param_2);
  std::__ndk1::mutex::unlock();
  param_1[2] = uVar1;
  std::__ndk1::mutex::lock();
  uVar1 = FUN_00537714(param_2);
  std::__ndk1::mutex::unlock();
  param_1[3] = uVar1;
  return;
}


// ==== 005374d6  FUN_005374d6  size=574

void FUN_005374d6(uint *param_1,uint *param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  uVar3 = param_2[4];
  uVar8 = param_2[5];
  uVar4 = uVar8 + (0x80b583ea < uVar3) + 0x9e3779b9;
  uVar2 = uVar3 + 0x7f4a7c15 ^ (uVar3 + 0x7f4a7c15 >> 0x1e | uVar4 * 4);
  lVar1 = (ulonglong)uVar2 * 0x1ce4e5b9;
  uVar9 = (uint)lVar1;
  uVar14 = *param_2;
  uVar10 = param_2[1];
  uVar5 = param_2[2];
  uVar2 = (uVar4 ^ uVar4 >> 0x1e) * 0x1ce4e5b9 +
          uVar2 * -0x40a7b893 + (int)((ulonglong)lVar1 >> 0x20);
  uVar9 = (uVar9 >> 0x1b | uVar2 * 0x20) ^ uVar9;
  lVar1 = (ulonglong)uVar9 * 0x133111eb;
  uVar4 = (uint)lVar1;
  uVar7 = param_2[3];
  uVar2 = (uVar2 ^ uVar2 >> 0x1b) * 0x133111eb +
          uVar9 * -0x6b2fb645 + (int)((ulonglong)lVar1 >> 0x20);
  param_1[1] = uVar2 ^ uVar10 ^ uVar2 >> 0x1f;
  *param_1 = (uVar4 >> 0x1f | uVar2 * 2) ^ uVar4 ^ uVar14;
  uVar2 = (uint)((ulonglong)uVar5 * 0x7f4a7c15);
  uVar4 = uVar2 + uVar3;
  uVar9 = uVar4 + 0xfe94f82a;
  uVar2 = uVar8 + uVar7 * 0x7f4a7c15 +
                  uVar5 * -0x61c88647 + (int)((ulonglong)uVar5 * 0x7f4a7c15 >> 0x20) +
                  (uint)CARRY4(uVar2,uVar3) + (uint)(0x16b07d5 < uVar4) + 0x3c6ef372;
  uVar4 = (uVar9 >> 0x1e | uVar2 * 4) ^ uVar9;
  lVar1 = (ulonglong)uVar4 * 0x1ce4e5b9;
  uVar12 = (uint)lVar1;
  uVar6 = (uVar2 ^ uVar2 >> 0x1e) * 0x1ce4e5b9 +
          uVar4 * -0x40a7b893 + (int)((ulonglong)lVar1 >> 0x20);
  uVar12 = (uVar12 >> 0x1b | uVar6 * 0x20) ^ uVar12;
  uVar13 = param_2[7];
  uVar4 = param_2[6];
  lVar1 = (ulonglong)uVar12 * 0x133111eb;
  uVar11 = (uint)lVar1;
  uVar6 = (uVar6 ^ uVar6 >> 0x1b) * 0x133111eb +
          uVar12 * -0x6b2fb645 + (int)((ulonglong)lVar1 >> 0x20);
  param_1[7] = uVar6 ^ uVar13 ^ uVar6 >> 0x1f;
  param_1[6] = (uVar11 >> 0x1f | uVar6 * 2) ^ uVar11 ^ uVar4;
  uVar11 = (uint)((ulonglong)uVar14 * 0x7f4a7c15);
  uVar6 = uVar9 + uVar11;
  uVar12 = uVar6 + 0x7f4a7c15;
  uVar10 = uVar2 + uVar10 * 0x7f4a7c15 +
                   uVar14 * -0x61c88647 + (int)((ulonglong)uVar14 * 0x7f4a7c15 >> 0x20) +
           (uint)CARRY4(uVar9,uVar11) + (0x80b583ea < uVar6) + 0x9e3779b9;
  uVar2 = (uVar12 >> 0x1e | uVar10 * 4) ^ uVar12;
  lVar1 = (ulonglong)uVar2 * 0x1ce4e5b9;
  uVar9 = (uint)lVar1;
  uVar2 = (uVar10 ^ uVar10 >> 0x1e) * 0x1ce4e5b9 +
          uVar2 * -0x40a7b893 + (int)((ulonglong)lVar1 >> 0x20);
  uVar9 = uVar9 ^ (uVar9 >> 0x1b | uVar2 * 0x20);
  lVar1 = (ulonglong)uVar9 * 0x133111eb;
  uVar14 = (uint)lVar1;
  uVar11 = (uVar2 ^ uVar2 >> 0x1b) * 0x133111eb +
           uVar9 * -0x6b2fb645 + (int)((ulonglong)lVar1 >> 0x20);
  param_1[5] = uVar11 ^ uVar8 ^ uVar11 >> 0x1f;
  uVar6 = (uint)((ulonglong)uVar4 * 0x7f4a7c15);
  uVar2 = uVar12 + uVar6;
  uVar9 = uVar2 + 0x7f4a7c15;
  uVar2 = uVar13 * 0x7f4a7c15 + uVar4 * -0x61c88647 + (int)((ulonglong)uVar4 * 0x7f4a7c15 >> 0x20) +
          uVar10 + (uint)CARRY4(uVar12,uVar6) + (0x80b583ea < uVar2) + 0x9e3779b9;
  uVar9 = uVar9 ^ (uVar9 >> 0x1e | uVar2 * 4);
  lVar1 = (ulonglong)uVar9 * 0x1ce4e5b9;
  uVar4 = (uint)lVar1;
  uVar2 = (uVar2 ^ uVar2 >> 0x1e) * 0x1ce4e5b9 +
          uVar9 * -0x40a7b893 + (int)((ulonglong)lVar1 >> 0x20);
  uVar4 = (uVar4 >> 0x1b | uVar2 * 0x20) ^ uVar4;
  lVar1 = (ulonglong)uVar4 * 0x133111eb;
  uVar9 = (uint)lVar1;
  uVar2 = (uVar2 ^ uVar2 >> 0x1b) * 0x133111eb +
          uVar4 * -0x6b2fb645 + (int)((ulonglong)lVar1 >> 0x20);
  param_1[4] = uVar14 ^ uVar3 ^ (uVar14 >> 0x1f | uVar11 * 2);
  param_1[3] = uVar7 ^ uVar2 ^ uVar2 >> 0x1f;
  param_1[2] = (uVar9 >> 0x1f | uVar2 * 2) ^ uVar5 ^ uVar9;
  return;
}


// ==== 00537714  FUN_00537714  size=136

undefined8 FUN_00537714(uint *param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  uVar5 = param_1[4] ^ *param_1;
  uVar6 = param_1[5] ^ param_1[1];
  param_1[2] = uVar5 ^ uVar2;
  param_1[3] = uVar6 ^ uVar3;
  param_1[4] = uVar5 ^ uVar2 << 0x11;
  uVar4 = param_1[6] ^ uVar2;
  *param_1 = *param_1 ^ uVar4;
  uVar5 = param_1[7] ^ uVar3;
  param_1[1] = uVar5 ^ param_1[1];
  param_1[6] = uVar4 >> 0x13 | uVar5 << 0xd;
  param_1[7] = uVar4 << 0xd | uVar5 >> 0x13;
  param_1[5] = (uVar3 << 0x11 | uVar2 >> 0xf) ^ uVar6;
  lVar1 = (ulonglong)
          ((uint)((ulonglong)uVar2 * 0x280) |
          (int)((ulonglong)uVar2 * 5 >> 0x20) + uVar3 * 5 >> 0x19) * 9;
  return CONCAT44((int)((ulonglong)lVar1 >> 0x20) +
                  ((int)((ulonglong)uVar2 * 0x280 >> 0x20) + uVar3 * 0x280) * 9,(int)lVar1);
}


// ==== 0053779c  FUN_0053779c  size=136

float FUN_0053779c(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  
  fVar1 = 0.0;
  fVar2 = fVar1;
  if (param_2 < param_1) {
    fVar2 = param_1 - param_2;
  }
  if (-1 < (int)((uint)(fVar2 < param_3) << 0x1f)) {
    if ((fVar2 <= param_4) && (1e-05 < param_4 - param_3)) {
      fVar2 = (fVar2 - param_3) * (100.0 / (param_4 - param_3));
      fVar1 = 0.25 / SQRT(fVar2 * fVar2 + 0.0625);
    }
    return fVar1;
  }
  return 1.0;
}


// ==== 00537834  FUN_00537834  size=236

void FUN_00537834(undefined4 *param_1,undefined8 *param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined8 *unaff_r6;
  int iVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if (param_4 == 1) {
    memcpy(param_1,param_2,param_3 << 2);
    return;
  }
  uVar8 = param_3 & 0xfffffff8;
  if (uVar8 != 0) {
    uVar7 = 0;
    puVar5 = param_2;
    puVar1 = param_1;
    do {
      uVar7 = uVar7 + 8;
      *puVar1 = *(undefined4 *)puVar5;
      puVar1[1] = *(undefined4 *)((int)puVar5 + param_4 * 4);
      unaff_r6 = puVar5 + param_4 * 4;
      puVar1[2] = *(undefined4 *)(puVar5 + param_4);
      puVar1[3] = *(undefined4 *)((int)puVar5 + param_4 * 0xc);
      puVar1[4] = *(undefined4 *)(puVar5 + param_4 * 2);
      puVar1[5] = *(undefined4 *)((int)puVar5 + param_4 * 0x14);
      puVar1[6] = *(undefined4 *)(puVar5 + param_4 * 3);
      puVar1[7] = *(undefined4 *)((int)puVar5 + param_4 * 0x1c);
      puVar1 = puVar1 + 8;
      puVar5 = unaff_r6;
    } while (uVar7 < uVar8);
  }
  if (uVar8 < param_3) {
    if ((3 < (param_3 & 7)) && (param_4 == 1)) {
      puVar5 = (undefined8 *)((int)param_2 + param_3 * 4);
      puVar3 = (undefined8 *)(param_1 + uVar8);
      bVar9 = puVar3 < puVar5;
      if (bVar9) {
        puVar5 = (undefined8 *)(param_1 + param_3);
        unaff_r6 = (undefined8 *)((int)param_2 + uVar8 * 4);
      }
      if (!bVar9 || puVar5 <= unaff_r6) {
        iVar4 = (param_3 & 7) - (param_3 & 3);
        uVar8 = uVar8 + iVar4;
        puVar5 = param_2 + (param_3 >> 3) * 4;
        do {
          uVar10 = *puVar5;
          uVar11 = puVar5[1];
          puVar5 = puVar5 + 2;
          iVar4 = iVar4 + -4;
          *puVar3 = uVar10;
          puVar3[1] = uVar11;
          puVar3 = puVar3 + 2;
        } while (iVar4 != 0);
        if ((param_3 & 3) == 0) {
          return;
        }
      }
    }
    iVar4 = param_3 - uVar8;
    puVar2 = (undefined4 *)((int)param_2 + uVar8 * param_4 * 4);
    puVar1 = param_1 + uVar8;
    do {
      uVar6 = *puVar2;
      puVar2 = puVar2 + param_4;
      *puVar1 = uVar6;
      iVar4 = iVar4 + -1;
      puVar1 = puVar1 + 1;
    } while (iVar4 != 0);
  }
  return;
}


// ==== 00537920  FUN_00537920  size=18

void FUN_00537920(void)

{
  sysconf(0x61);
  return;
}


// ==== 00537928  _INIT_233  size=170

void _INIT_233(void)

{
  byte bVar1;
  byte extraout_var;
  int iVar2;
  
  FUN_001b2496();
  DAT_006ec9d8 = extraout_var >> 7;
  iVar2 = FUN_001b2496();
  DAT_006ec9d9 = (byte)((uint)(iVar2 << 1) >> 0x1f);
  bVar1 = FUN_001b2496();
  DAT_006ec9da = bVar1 & 1;
  iVar2 = FUN_001b2496();
  DAT_006ec9db = (byte)((uint)(iVar2 << 0x1e) >> 0x1f);
  iVar2 = FUN_001b2496();
  DAT_006ec9dc = (byte)((uint)(iVar2 << 0x1d) >> 0x1f);
  iVar2 = FUN_001b2496();
  DAT_006ec9dd = (byte)((uint)(iVar2 << 0x1c) >> 0x1f);
  iVar2 = FUN_001b2496();
  DAT_006ec9de = (byte)((uint)(iVar2 << 0x1b) >> 0x1f);
  iVar2 = FUN_001b2496();
  DAT_006ec9df = (byte)((uint)(iVar2 << 0x19) >> 0x1f);
  bVar1 = FUN_001b2496();
  DAT_006ec9e0 = bVar1 >> 7;
  return;
}


// ==== 00537a18  FUN_00537a18  size=92

void FUN_00537a18(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int __policy;
  sched_param local_14;
  
  switch(param_2) {
  case 1:
    __policy = 2;
    local_14.__sched_priority = sched_get_priority_min(2);
    break;
  case 2:
    __policy = 2;
    iVar2 = sched_get_priority_min(2);
    iVar1 = sched_get_priority_max(2);
    local_14.__sched_priority = (iVar1 + iVar2) / 2;
    break;
  case 3:
    __policy = 2;
    iVar2 = 2;
    goto LAB_00537a62;
  case 4:
    __policy = 1;
    iVar2 = 1;
LAB_00537a62:
    local_14.__sched_priority = sched_get_priority_max(iVar2);
    break;
  default:
    __policy = 0;
  }
  pthread_setschedparam(*(pthread_t *)*param_1,__policy,&local_14);
  return;
}


// ==== 00537a78  FUN_00537a78  size=30

undefined4 * FUN_00537a78(undefined4 *param_1)

{
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)(*DAT_006869a0)(4);
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  *param_1 = __mutex;
  return param_1;
}


// ==== 00537a9c  FUN_00537a9c  size=28

undefined4 * FUN_00537a9c(undefined4 *param_1)

{
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)*param_1;
  pthread_mutex_destroy(__mutex);
  (*SUB_006869a4)(__mutex);
  return param_1;
}


// ==== 00537ac4  FUN_00537ac4  size=6

void FUN_00537ac4(undefined4 *param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)*param_1);
  return;
}


// ==== 00537aca  FUN_00537aca  size=6

void FUN_00537aca(undefined4 *param_1)

{
  pthread_mutex_unlock((pthread_mutex_t *)*param_1);
  return;
}


// ==== 00537ad0  FUN_00537ad0  size=34

undefined4 * FUN_00537ad0(undefined4 *param_1)

{
  pthread_cond_t *__cond;
  
  __cond = (pthread_cond_t *)*param_1;
  pthread_mutex_destroy((pthread_mutex_t *)&(__cond->__data).__futex);
  pthread_cond_destroy(__cond);
  (*SUB_006869a4)(__cond);
  return param_1;
}


// ==== 00537b00  FUN_00537b00  size=40

undefined4 * FUN_00537b00(undefined4 *param_1)

{
  pthread_cond_t *__cond;
  
  __cond = (pthread_cond_t *)(*DAT_006869a0)(8);
  pthread_mutex_init((pthread_mutex_t *)&(__cond->__data).__futex,(pthread_mutexattr_t *)0x0);
  pthread_cond_init(__cond,(pthread_condattr_t *)0x0);
  *param_1 = __cond;
  return param_1;
}


// ==== 00537b2c  FUN_00537b2c  size=20

void FUN_00537b2c(undefined4 *param_1)

{
  pthread_cond_wait((pthread_cond_t *)*param_1,
                    (pthread_mutex_t *)&(((pthread_cond_t *)*param_1)->__data).__futex);
  return;
}


// ==== 00537b34  FUN_00537b34  size=18

void FUN_00537b34(undefined4 *param_1)

{
  pthread_cond_broadcast((pthread_cond_t *)*param_1);
  return;
}


// ==== 00537b3a  FUN_00537b3a  size=8

void FUN_00537b3a(int *param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(*param_1 + 4));
  return;
}


// ==== 00537b42  FUN_00537b42  size=8

void FUN_00537b42(int *param_1)

{
  pthread_mutex_unlock((pthread_mutex_t *)(*param_1 + 4));
  return;
}


// ==== 00537b4c  FUN_00537b4c  size=162

undefined4 * FUN_00537b4c(undefined4 *param_1,undefined4 param_2)

{
  code *pcVar1;
  pthread_cond_t *ppVar2;
  pthread_mutex_t *ppVar3;
  
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  param_1[5] = 0;
  ppVar2 = (pthread_cond_t *)(*DAT_006869a0)(0xc);
  pthread_mutex_init((pthread_mutex_t *)&(ppVar2->__data).__futex,(pthread_mutexattr_t *)0x0);
  pthread_cond_init(ppVar2,(pthread_condattr_t *)0x0);
  DataMemoryBarrier(0x1b);
  *(undefined4 *)&(ppVar2->__data).__total_seq = 0;
  DataMemoryBarrier(0x1b);
  param_1[7] = ppVar2;
  param_1[8] = 0;
  pcVar1 = DAT_006869a0;
  param_1[9] = 0;
  ppVar2 = (pthread_cond_t *)(*pcVar1)(8);
  pthread_mutex_init((pthread_mutex_t *)&(ppVar2->__data).__futex,(pthread_mutexattr_t *)0x0);
  pthread_cond_init(ppVar2,(pthread_condattr_t *)0x0);
  pcVar1 = DAT_006869a0;
  param_1[10] = ppVar2;
  ppVar3 = (pthread_mutex_t *)(*pcVar1)(4);
  pthread_mutex_init(ppVar3,(pthread_mutexattr_t *)0x0);
  pcVar1 = DAT_006869a0;
  param_1[0xb] = ppVar3;
  ppVar3 = (pthread_mutex_t *)(*pcVar1)(4);
  pthread_mutex_init(ppVar3,(pthread_mutexattr_t *)0x0);
  param_1[0x10] = 0xffffffff;
  param_1[0x11] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x14) = 1;
  param_1[0x12] = 0;
  param_1[0x13] = param_2;
  param_1[0xc] = ppVar3;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  return param_1;
}


// ==== 00537c94  FUN_00537c94  size=408

void FUN_00537c94(int *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  pthread_t *ppVar8;
  uint uVar9;
  
  pthread_mutex_lock((pthread_mutex_t *)param_1[0xb]);
  uVar9 = param_1[1];
  if (uVar9 != param_2) {
    uVar2 = param_2;
    if (param_2 < uVar9) {
      do {
        DataMemoryBarrier(0x1b);
        piVar5 = (int *)(*(int *)(*param_1 + uVar2 * 4) + 0xc);
        do {
          ExclusiveAccess(piVar5);
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = *piVar5 + 1;
        uVar2 = uVar2 + 1;
        DataMemoryBarrier(0x1b);
      } while (uVar2 != uVar9);
      uVar2 = 0;
      do {
        pthread_mutex_lock((pthread_mutex_t *)(param_1[7] + 4));
        DataMemoryBarrier(0x1b);
        piVar5 = (int *)(param_1[7] + 8);
        do {
          ExclusiveAccess(piVar5);
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = *piVar5 + 1;
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        if (*(int *)(param_1[7] + 8) < 1) {
          pthread_cond_signal((pthread_cond_t *)param_1[7]);
        }
        pthread_mutex_unlock((pthread_mutex_t *)(param_1[7] + 4));
        uVar2 = uVar2 + 1;
        uVar7 = param_2;
      } while (uVar2 != uVar9);
      do {
        piVar5 = *(int **)(*param_1 + uVar7 * 4);
        if ((char)((pthread_t *)*piVar5)[4] != '\0') {
          pthread_join(*(pthread_t *)*piVar5,(void **)0x0);
          *(undefined1 *)(*piVar5 + 0x10) = 0;
          piVar5 = *(int **)(*param_1 + uVar7 * 4);
        }
        ppVar8 = (pthread_t *)*piVar5;
        if ((char)ppVar8[4] != '\0') {
          pthread_join(*ppVar8,(void **)0x0);
          *(undefined1 *)(*piVar5 + 0x10) = 0;
          ppVar8 = (pthread_t *)*piVar5;
          if ((char)ppVar8[4] != '\0') {
            pthread_detach(*ppVar8);
          }
        }
        (*SUB_006869a4)(ppVar8);
        (*SUB_006869a4)(piVar5);
        uVar7 = uVar7 + 1;
      } while (uVar9 != uVar7);
      param_1[1] = param_1[1] + (param_2 - uVar9);
    }
    else if (uVar9 < param_2) {
      do {
        piVar5 = (int *)(*DAT_006869a0)(0x14);
        puVar3 = (undefined4 *)(*DAT_006869a0)(0x14);
        *(undefined1 *)(puVar3 + 4) = 0;
        *puVar3 = 0;
        puVar3[1] = 0xffffffff;
        puVar3[2] = 0;
        puVar3[3] = 0;
        *(undefined1 *)(piVar5 + 4) = 1;
        *piVar5 = (int)puVar3;
        piVar5[1] = (int)param_1;
        piVar5[2] = uVar9;
        piVar5[3] = 0;
        iVar4 = param_1[1];
        if (iVar4 == param_1[2]) {
          iVar6 = iVar4 << 1;
          if (iVar4 == 0) {
            iVar6 = 8;
          }
          FUN_003dc55c(param_1,iVar6);
          iVar4 = param_1[1];
        }
        *(int **)(*param_1 + iVar4 * 4) = piVar5;
        param_1[1] = param_1[1] + 1;
        *(undefined1 **)(*piVar5 + 8) = &LAB_005380dc_1;
        *(int **)(*piVar5 + 0xc) = piVar5;
        *(undefined1 *)(*piVar5 + 0x10) = 1;
        pthread_create((pthread_t *)*piVar5,(pthread_attr_t *)0x0,(__start_routine *)&LAB_005379f8_1
                       ,piVar5);
        uVar9 = uVar9 + 1;
      } while (param_2 != uVar9);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)param_1[0xb]);
  return;
}


// ==== 00537e60  FUN_00537e60  size=502

int * FUN_00537e60(int *param_1)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  pthread_cond_t *ppVar6;
  int iVar7;
  pthread_mutex_t *ppVar8;
  pthread_t *ppVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_28 [4];
  
  piVar2 = param_1 + 0xb;
  pthread_mutex_lock((pthread_mutex_t *)*piVar2);
  iVar11 = param_1[1];
  if (iVar11 != 0) {
    iVar4 = 0;
    do {
      DataMemoryBarrier(0x1b);
      piVar5 = (int *)(*(int *)(*param_1 + iVar4 * 4) + 0xc);
      do {
        ExclusiveAccess(piVar5);
        bVar3 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar3);
      *piVar5 = *piVar5 + 1;
      iVar4 = iVar4 + 1;
      DataMemoryBarrier(0x1b);
    } while (iVar4 != iVar11);
    if (iVar11 != 0) {
      iVar4 = 0;
      do {
        pthread_mutex_lock((pthread_mutex_t *)(param_1[7] + 4));
        DataMemoryBarrier(0x1b);
        piVar5 = (int *)(param_1[7] + 8);
        do {
          ExclusiveAccess(piVar5);
          bVar3 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar3);
        *piVar5 = *piVar5 + 1;
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        if (*(int *)(param_1[7] + 8) < 1) {
          pthread_cond_signal((pthread_cond_t *)param_1[7]);
        }
        pthread_mutex_unlock((pthread_mutex_t *)(param_1[7] + 4));
        iVar4 = iVar4 + 1;
      } while (iVar4 != iVar11);
      if (iVar11 != 0) {
        iVar4 = 0;
        do {
          piVar5 = *(int **)(*param_1 + iVar4 * 4);
          if ((char)((pthread_t *)*piVar5)[4] != '\0') {
            pthread_join(*(pthread_t *)*piVar5,(void **)0x0);
            *(undefined1 *)(*piVar5 + 0x10) = 0;
            piVar5 = *(int **)(*param_1 + iVar4 * 4);
          }
          ppVar9 = (pthread_t *)*piVar5;
          if ((char)ppVar9[4] != '\0') {
            pthread_join(*ppVar9,(void **)0x0);
            *(undefined1 *)(*piVar5 + 0x10) = 0;
            ppVar9 = (pthread_t *)*piVar5;
            if ((char)ppVar9[4] != '\0') {
              pthread_detach(*ppVar9);
            }
          }
          (*SUB_006869a4)(ppVar9);
          (*SUB_006869a4)(piVar5);
          iVar4 = iVar4 + 1;
        } while (iVar11 != iVar4);
      }
    }
  }
  param_1[1] = 0;
  pthread_mutex_lock((pthread_mutex_t *)param_1[0xc]);
  piVar5 = (int *)param_1[3];
  if (piVar5 != (int *)param_1[4]) {
    do {
      piVar5 = *(int **)(*piVar5 + 4);
      if (piVar5 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar11 = *piVar5;
          bVar3 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar3);
        *piVar5 = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 1) {
          pthread_mutex_lock((pthread_mutex_t *)(piVar5[2] + 4));
          pthread_cond_broadcast((pthread_cond_t *)piVar5[2]);
          pthread_mutex_unlock((pthread_mutex_t *)(piVar5[2] + 4));
        }
      }
      piVar5 = (int *)param_1[3];
      iVar11 = param_1[4];
      if (8 < iVar11 - (int)piVar5) {
        piVar1 = (int *)(iVar11 + -8);
        iVar10 = *piVar5;
        iVar4 = piVar5[1];
        iVar7 = *(int *)(iVar11 + -4);
        *piVar5 = *piVar1;
        piVar5[1] = iVar7;
        *piVar1 = iVar10;
        *(int *)(iVar11 + -4) = iVar4;
        FUN_005386d4(piVar5,piVar1,auStack_28,((uint)(iVar11 - (int)piVar5) >> 3) - 1,piVar5);
        piVar5 = (int *)param_1[3];
        iVar11 = param_1[4];
      }
      param_1[4] = iVar11 + -8;
    } while (piVar5 != (int *)(iVar11 + -8));
  }
  pthread_mutex_unlock((pthread_mutex_t *)param_1[0xc]);
  pthread_mutex_unlock((pthread_mutex_t *)*piVar2);
  ppVar8 = (pthread_mutex_t *)param_1[0xc];
  pthread_mutex_destroy(ppVar8);
  (*SUB_006869a4)(ppVar8);
  ppVar8 = (pthread_mutex_t *)*piVar2;
  pthread_mutex_destroy(ppVar8);
  (*SUB_006869a4)(ppVar8);
  ppVar6 = (pthread_cond_t *)param_1[10];
  pthread_mutex_destroy((pthread_mutex_t *)&(ppVar6->__data).__futex);
  pthread_cond_destroy(ppVar6);
  (*SUB_006869a4)(ppVar6);
  ppVar6 = (pthread_cond_t *)param_1[7];
  pthread_mutex_destroy((pthread_mutex_t *)&(ppVar6->__data).__futex);
  pthread_cond_destroy(ppVar6);
  (*SUB_006869a4)(ppVar6);
  if (param_1[3] != 0) {
    param_1[4] = param_1[3];
    __wrap__ZdlPv();
  }
  if (*param_1 != 0) {
    (*SUB_006869a4)();
  }
  return param_1;
}


// ==== 005380c4  FUN_005380c4  size=22

undefined4 FUN_005380c4(int param_1)

{
  undefined4 uVar1;
  
  pthread_mutex_lock(*(pthread_mutex_t **)(param_1 + 0x2c));
  uVar1 = *(undefined4 *)(param_1 + 4);
  pthread_mutex_unlock(*(pthread_mutex_t **)(param_1 + 0x2c));
  return uVar1;
}


// ==== 00538320  FUN_00538320  size=88

uint FUN_00538320(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = gettid();
  pthread_mutex_lock((pthread_mutex_t *)param_1[0xb]);
  uVar3 = param_1[1];
  if (uVar3 == 0) {
    uVar5 = 0xffffffff;
  }
  else if (*(int *)(**(int **)*param_1 + 4) == iVar2) {
    uVar5 = 0;
  }
  else {
    uVar1 = 1;
    do {
      uVar4 = uVar1;
      uVar5 = uVar3;
      if (uVar3 == uVar4) break;
      uVar1 = uVar4 + 1;
      uVar5 = uVar4;
    } while (*(int *)(*(int *)((undefined4 *)*param_1)[uVar4] + 4) != iVar2);
    if (uVar3 <= uVar4) {
      uVar5 = 0xffffffff;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)param_1[0xb]);
  return uVar5;
}


// ==== 0053837c  FUN_0053837c  size=58

void FUN_0053837c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)param_1[0xb]);
  DataMemoryBarrier(0x1b);
  param_1[0xe] = param_2;
  DataMemoryBarrier(0x1b);
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      FUN_00537a18(*(undefined4 *)(*param_1 + iVar2 * 4),param_2);
      iVar2 = iVar2 + 1;
    } while (iVar1 != iVar2);
  }
  pthread_mutex_unlock((pthread_mutex_t *)param_1[0xb]);
  return;
}


// ==== 005383cc  FUN_005383cc  size=102

byte FUN_005383cc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  byte bVar6;
  undefined4 local_28;
  undefined4 uStack_24;
  
  pthread_mutex_lock(*(pthread_mutex_t **)(param_1 + 0x2c));
  puVar2 = (undefined4 *)(param_1 + 0x40);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(puVar2);
    uVar3 = *(undefined4 *)(param_1 + 0x44);
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = param_3;
  *(undefined4 *)(param_1 + 0x44) = param_4;
  DataMemoryBarrier(0x1b);
  bVar6 = 1;
  iVar5 = *(int *)(param_1 + 4);
  if (iVar5 != 0) {
    uVar3 = gettid(puVar2,0,uVar3);
    do {
      local_28 = param_3;
      uStack_24 = param_4;
      lVar4 = syscall(0xf1,uVar3,8,&local_28);
      bVar6 = bVar6 & lVar4 != 0;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  pthread_mutex_unlock(*(pthread_mutex_t **)(param_1 + 0x2c));
  return bVar6;
}


// ==== 0053844c  FUN_0053844c  size=506

void FUN_0053844c(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  void *__dest;
  int iVar4;
  int *piVar5;
  int iVar6;
  void *__src;
  uint uVar7;
  int *piVar8;
  int iVar9;
  size_t __n;
  int iVar10;
  uint uVar11;
  float fVar12;
  
  pthread_mutex_lock(*(pthread_mutex_t **)(param_1 + 0x30));
  piVar5 = *(int **)(param_1 + 0x10);
  piVar8 = (int *)(param_1 + 0xc);
  iVar10 = *(int *)(param_1 + 0x48);
  if (piVar5 < *(int **)(param_1 + 0x14)) {
    *piVar5 = param_2;
    piVar5[1] = iVar10;
    piVar5 = piVar5 + 2;
    *(int **)(param_1 + 0x10) = piVar5;
  }
  else {
    __src = (void *)*piVar8;
    __n = (int)piVar5 - (int)__src;
    iVar4 = (int)__n >> 3;
    uVar7 = iVar4 + 1;
    if (0x1fffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar9 = (int)*(int **)(param_1 + 0x14) - (int)__src;
    uVar11 = iVar9 >> 2;
    if (uVar7 <= uVar11) {
      uVar7 = uVar11;
    }
    if (0xffffffe < (uint)(iVar9 >> 3)) {
      uVar7 = 0x1fffffff;
    }
    if (uVar7 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (0x1fffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      __dest = (void *)__wrap__Znwj(uVar7 << 3);
    }
    *(int *)((int)__dest + iVar4 * 8) = param_2;
    *(int *)((int)__dest + iVar4 * 8 + 4) = iVar10;
    piVar5 = (int *)((int)__dest + iVar4 * 8 + 8);
    if (0 < (int)__n) {
      memcpy(__dest,__src,__n);
      __src = (void *)*piVar8;
    }
    *(void **)(param_1 + 0xc) = __dest;
    *(int **)(param_1 + 0x10) = piVar5;
    *(void **)(param_1 + 0x14) = (void *)((int)__dest + uVar7 * 8);
    if (__src != (void *)0x0) {
      __wrap__ZdlPv(__src);
      piVar5 = *(int **)(param_1 + 0x10);
    }
  }
  iVar10 = *piVar8;
  if (8 < (int)piVar5 - iVar10) {
    iVar4 = (int)piVar5 - iVar10 >> 3;
    iVar9 = piVar5[-2];
    uVar7 = (iVar4 + -2) / 2;
    piVar8 = (int *)(iVar10 + uVar7 * 8);
    fVar12 = *(float *)(*(int *)(iVar10 + uVar7 * 8) + 8);
    if ((int)((uint)(fVar12 < *(float *)(iVar9 + 8)) << 0x1f) < 0) {
      uVar11 = piVar5[-1];
    }
    else if ((fVar12 != *(float *)(iVar9 + 8)) || (uVar11 = piVar5[-1], (uint)piVar8[1] <= uVar11))
    goto LAB_00538560;
    iVar6 = piVar8[1];
    piVar5[-2] = *piVar8;
    piVar5[-1] = iVar6;
    uVar3 = iVar4 - 1;
    while (uVar2 = uVar7, 2 < uVar3) {
      uVar7 = (int)(uVar2 - 1) / 2;
      fVar12 = *(float *)(*(int *)(iVar10 + uVar7 * 8) + 8);
      piVar5 = (int *)(iVar10 + uVar7 * 8);
      if ((-1 < (int)((uint)(fVar12 < *(float *)(iVar9 + 8)) << 0x1f)) &&
         ((fVar12 != *(float *)(iVar9 + 8) || ((uint)piVar5[1] <= uVar11)))) break;
      iVar4 = piVar5[1];
      *piVar8 = *piVar5;
      piVar8[1] = iVar4;
      piVar8 = piVar5;
      uVar3 = uVar2;
    }
    *piVar8 = iVar9;
    piVar8[1] = uVar11;
  }
LAB_00538560:
  piVar5 = *(int **)(param_2 + 4);
  if (piVar5 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    DataMemoryBarrier(0x1b);
  }
  piVar5 = (int *)(param_1 + 0x20);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + 1;
  DataMemoryBarrier(0x1b);
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  pthread_mutex_unlock(*(pthread_mutex_t **)(param_1 + 0x30));
  DataMemoryBarrier(0x1b);
  if (*(int *)(param_1 + 0x34) < 1) {
    return;
  }
  pthread_mutex_lock((pthread_mutex_t *)(*(int *)(param_1 + 0x1c) + 4));
  DataMemoryBarrier(0x1b);
  piVar5 = (int *)(*(int *)(param_1 + 0x1c) + 8);
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + 1;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (*(int *)(*(int *)(param_1 + 0x1c) + 8) < 1) {
    pthread_cond_signal(*(pthread_cond_t **)(param_1 + 0x1c));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(*(int *)(param_1 + 0x1c) + 4));
  return;
}


// ==== 0053864c  FUN_0053864c  size=108

void FUN_0053864c(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 0x24);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (0 < *(int *)(param_1 + 0x20)) {
    pthread_mutex_lock((pthread_mutex_t *)(*(int *)(param_1 + 0x28) + 4));
    iVar2 = *(int *)(param_1 + 0x20);
    DataMemoryBarrier(0x1b);
    while (0 < iVar2) {
      pthread_cond_wait(*(pthread_cond_t **)(param_1 + 0x28),
                        (pthread_mutex_t *)&((*(pthread_cond_t **)(param_1 + 0x28))->__data).__futex
                       );
      iVar2 = *(int *)(param_1 + 0x20);
      DataMemoryBarrier(0x1b);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(*(int *)(param_1 + 0x28) + 4));
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + -1;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 005386b8  FUN_005386b8  size=22

void FUN_005386b8(char *param_1)

{
  vsnprintf(param_1,0x10,"%s #%d",&stack0x00000000);
  return;
}


// ==== 005386d4  FUN_005386d4  size=308

void FUN_005386d4(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  
  if (1 < param_4) {
    iVar1 = (param_4 + -2) / 2;
    if ((int)param_5 - param_1 >> 3 <= iVar1) {
      uVar2 = (int)param_5 - param_1 >> 2 | 1;
      piVar3 = (int *)(param_1 + uVar2 * 8);
      if ((int)(uVar2 + 1) < param_4) {
        fVar9 = *(float *)(piVar3[2] + 8);
        if (((int)((uint)(*(float *)(*piVar3 + 8) < fVar9) << 0x1f) < 0) ||
           ((*(float *)(*piVar3 + 8) == fVar9 && ((uint)piVar3[3] < (uint)piVar3[1])))) {
          uVar2 = uVar2 + 1;
          piVar3 = piVar3 + 2;
        }
      }
      if (-1 < (int)((uint)(*(float *)(*piVar3 + 8) < *(float *)(*param_5 + 8)) << 0x1f)) {
        if (*(float *)(*piVar3 + 8) == *(float *)(*param_5 + 8)) {
          uVar8 = param_5[1];
          if (uVar8 < (uint)piVar3[1]) {
            return;
          }
        }
        else {
          uVar8 = param_5[1];
        }
        iVar7 = *param_5;
        iVar4 = piVar3[1];
        *param_5 = *piVar3;
        param_5[1] = iVar4;
        while( true ) {
          if (iVar1 < (int)uVar2) {
            *piVar3 = iVar7;
            piVar3[1] = uVar8;
            return;
          }
          uVar6 = uVar2 * 2 + 2;
          uVar2 = uVar2 * 2 + 1;
          piVar5 = (int *)(param_1 + uVar2 * 8);
          if ((int)uVar6 < param_4) {
            fVar9 = *(float *)(piVar5[2] + 8);
            if (((int)((uint)(*(float *)(*piVar5 + 8) < fVar9) << 0x1f) < 0) ||
               ((*(float *)(*piVar5 + 8) == fVar9 && ((uint)piVar5[3] < (uint)piVar5[1])))) {
              uVar2 = uVar6;
              piVar5 = piVar5 + 2;
            }
          }
          if (((int)((uint)(*(float *)(*piVar5 + 8) < *(float *)(iVar7 + 8)) << 0x1f) < 0) ||
             ((*(float *)(*piVar5 + 8) == *(float *)(iVar7 + 8) && (uVar8 < (uint)piVar5[1]))))
          break;
          iVar4 = piVar5[1];
          *piVar3 = *piVar5;
          piVar3[1] = iVar4;
          piVar3 = piVar5;
        }
        *piVar3 = iVar7;
        piVar3[1] = uVar8;
        return;
      }
    }
  }
  return;
}


// ==== 00538808  FUN_00538808  size=64

bool FUN_00538808(longlong *param_1)

{
  int iVar1;
  timeval local_10;
  
  iVar1 = gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  if (iVar1 != 0) {
    return iVar1 == 0;
  }
  *param_1 = (longlong)local_10.tv_usec * 1000 +
             ((longlong)(int)((ulonglong)((longlong)local_10.tv_sec * 1000000000) >> 0x20) << 0x20 |
             (longlong)local_10.tv_sec * 1000000000 & 0xffffffffU);
  return true;
}


// ==== 00538848  FUN_00538848  size=332

void FUN_00538848(uint param_1,undefined1 (*param_2) [16],uint param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 (*pauVar8) [16];
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  
  uVar10 = param_4 >> 2 & 0xfffffff8;
  iVar7 = uVar10 * 4;
  if ((((uint)param_2 | param_1 | param_3) & 0xf) == 0) {
    if (uVar10 != 0) {
      uVar5 = 0;
      puVar4 = (undefined8 *)(param_3 + 0x30);
      pauVar8 = param_2;
      do {
        uVar14 = *(undefined8 *)*pauVar8;
        uVar15 = *(undefined8 *)(*pauVar8 + 8);
        uVar5 = uVar5 + 2;
        uVar17 = *(undefined8 *)pauVar8[1];
        uVar18 = *(undefined8 *)(pauVar8[1] + 8);
        auVar16 = VectorZip(*pauVar8,4);
        auVar19 = VectorZip(pauVar8[1],4);
        puVar4[-6] = auVar16._0_8_;
        puVar4[-5] = auVar16._8_8_;
        puVar4[-4] = uVar14;
        puVar4[-3] = uVar15;
        *puVar4 = uVar17;
        puVar4[1] = uVar18;
        puVar4[-2] = auVar19._0_8_;
        puVar4[-1] = auVar19._8_8_;
        puVar4 = puVar4 + 8;
        pauVar8 = pauVar8 + 2;
      } while (uVar5 < uVar10);
    }
  }
  else if (uVar10 != 0) {
    uVar5 = 0;
    puVar4 = (undefined8 *)(param_3 + 0x30);
    pauVar8 = param_2;
    do {
      uVar14 = *(undefined8 *)*pauVar8;
      uVar15 = *(undefined8 *)(*pauVar8 + 8);
      uVar5 = uVar5 + 2;
      uVar17 = *(undefined8 *)pauVar8[1];
      uVar18 = *(undefined8 *)(pauVar8[1] + 8);
      auVar16 = VectorZip(*pauVar8,4);
      auVar19 = VectorZip(pauVar8[1],4);
      puVar4[-6] = auVar16._0_8_;
      puVar4[-5] = auVar16._8_8_;
      puVar4[-4] = uVar14;
      puVar4[-3] = uVar15;
      *puVar4 = uVar17;
      puVar4[1] = uVar18;
      puVar4[-2] = auVar19._0_8_;
      puVar4[-1] = auVar19._8_8_;
      puVar4 = puVar4 + 8;
      pauVar8 = pauVar8 + 2;
    } while (uVar5 < uVar10);
  }
  if (iVar7 < (int)param_4) {
    uVar10 = param_4 + uVar10 * -4;
    if (3 < uVar10) {
      uVar11 = uVar10 & 0xfffffffc;
      puVar6 = (undefined4 *)(param_3 + (param_4 >> 5) * 0x100);
      iVar7 = iVar7 + uVar11;
      uVar5 = uVar11;
      do {
        uVar5 = uVar5 - 4;
        puVar1 = (undefined4 *)0x380;
        puVar2 = (undefined4 *)0x390;
        lVar13 = 2;
        puVar12 = puVar6;
        while( true ) {
          *puVar12 = *puVar1;
          puVar12[1] = *puVar2;
          puVar12 = puVar12 + 2;
          lVar13 = lVar13 + -1;
          if (lVar13 == 0) break;
          puVar1 = puVar1 + 1;
          puVar2 = puVar2 + 1;
        }
        puVar1 = (undefined4 *)0x388;
        puVar2 = (undefined4 *)&DAT_00000398;
        lVar13 = 2;
        while( true ) {
          *puVar12 = *puVar1;
          puVar12[1] = *puVar2;
          puVar12 = puVar12 + 2;
          lVar13 = lVar13 + -1;
          if (lVar13 == 0) break;
          puVar1 = puVar1 + 1;
          puVar2 = puVar2 + 1;
        }
        puVar6 = puVar6 + 8;
      } while (uVar5 != 0);
      if (uVar10 == uVar11) {
        return;
      }
    }
    iVar3 = param_4 - iVar7;
    puVar2 = (undefined4 *)(param_3 + iVar7 * 8 + 4);
    puVar6 = (undefined4 *)(param_1 + iVar7 * 4);
    puVar1 = (undefined4 *)(*param_2 + iVar7 * 4);
    do {
      uVar9 = *puVar1;
      iVar3 = iVar3 + -1;
      puVar2[-1] = *puVar6;
      *puVar2 = uVar9;
      puVar2 = puVar2 + 2;
      puVar6 = puVar6 + 1;
      puVar1 = puVar1 + 1;
    } while (iVar3 != 0);
  }
  return;
}


// ==== 00538994  FUN_00538994  size=406

void FUN_00538994(uint param_1,uint param_2,undefined1 (*param_3) [16],undefined1 (*param_4) [16],
                 undefined8 *param_5,uint param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined8 *puVar17;
  longlong lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  uVar15 = param_6 >> 2 & 0xfffffffc;
  iVar14 = uVar15 * 4;
  uVar13 = uVar15;
  pauVar5 = param_3;
  pauVar6 = param_4;
  puVar9 = param_5;
  if (((param_2 | param_1 | (uint)param_3 | (uint)param_4 | (uint)param_5) & 0xf) == 0) {
    while (uVar13 != 0) {
      uVar19 = *(undefined8 *)*pauVar6;
      uVar20 = *(undefined8 *)(*pauVar6 + 8);
      auVar21 = VectorZip(*pauVar6,4);
      VectorZip(*pauVar5,4);
      auVar23 = VectorZip(auVar21,4);
      auVar22 = VectorZip(*pauVar6,4);
      *puVar9 = auVar23._0_8_;
      puVar9[1] = auVar23._8_8_;
      puVar9[4] = auVar22._0_8_;
      puVar9[5] = auVar22._8_8_;
      puVar9[2] = auVar21._0_8_;
      puVar9[3] = auVar21._8_8_;
      puVar9[6] = uVar19;
      puVar9[7] = uVar20;
      uVar13 = uVar13 - 1;
      pauVar5 = pauVar5 + 1;
      pauVar6 = pauVar6 + 1;
      puVar9 = puVar9 + 8;
    }
  }
  else {
    while (uVar13 != 0) {
      uVar19 = *(undefined8 *)*pauVar6;
      uVar20 = *(undefined8 *)(*pauVar6 + 8);
      auVar21 = VectorZip(*pauVar6,4);
      VectorZip(*pauVar5,4);
      auVar23 = VectorZip(auVar21,4);
      auVar22 = VectorZip(*pauVar6,4);
      puVar9[2] = auVar21._0_8_;
      puVar9[3] = auVar21._8_8_;
      *puVar9 = auVar23._0_8_;
      puVar9[1] = auVar23._8_8_;
      puVar9[4] = auVar22._0_8_;
      puVar9[5] = auVar22._8_8_;
      puVar9[6] = uVar19;
      puVar9[7] = uVar20;
      uVar13 = uVar13 - 1;
      pauVar5 = pauVar5 + 1;
      pauVar6 = pauVar6 + 1;
      puVar9 = puVar9 + 8;
    }
  }
  if (iVar14 < (int)param_6) {
    uVar13 = param_6 + uVar15 * -4;
    if (3 < uVar13) {
      uVar16 = uVar13 & 0xfffffffc;
      iVar14 = iVar14 + uVar16;
      puVar9 = param_5 + (param_6 >> 4) * 0x20;
      uVar15 = uVar16;
      do {
        uVar15 = uVar15 - 4;
        puVar11 = (undefined4 *)0x370;
        puVar1 = (undefined4 *)0x380;
        puVar2 = (undefined4 *)0x390;
        puVar3 = (undefined4 *)0x3a0;
        lVar18 = 2;
        puVar17 = puVar9;
        while( true ) {
          *(undefined4 *)puVar17 = *puVar11;
          *(undefined4 *)((int)puVar17 + 4) = *puVar1;
          *(undefined4 *)(puVar17 + 1) = *puVar2;
          *(undefined4 *)((int)puVar17 + 0xc) = *puVar3;
          puVar17 = puVar17 + 2;
          lVar18 = lVar18 + -1;
          if (lVar18 == 0) break;
          puVar11 = puVar11 + 1;
          puVar1 = puVar1 + 1;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
        puVar17 = puVar9 + 4;
        puVar11 = (undefined4 *)0x378;
        puVar1 = (undefined4 *)0x388;
        puVar2 = (undefined4 *)&DAT_00000398;
        puVar3 = (undefined4 *)&DAT_000003a8;
        lVar18 = 2;
        while( true ) {
          *(undefined4 *)puVar17 = *puVar11;
          *(undefined4 *)((int)puVar17 + 4) = *puVar1;
          *(undefined4 *)(puVar17 + 1) = *puVar2;
          *(undefined4 *)((int)puVar17 + 0xc) = *puVar3;
          puVar17 = puVar17 + 2;
          lVar18 = lVar18 + -1;
          if (lVar18 == 0) break;
          puVar11 = puVar11 + 1;
          puVar1 = puVar1 + 1;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
        puVar9 = puVar9 + 8;
      } while (uVar15 != 0);
      if (uVar13 == uVar16) {
        return;
      }
    }
    iVar12 = param_6 - iVar14;
    puVar11 = (undefined4 *)((int)param_5 + iVar14 * 0x10 + 0xc);
    iVar10 = 0;
    do {
      iVar12 = iVar12 + -1;
      uVar8 = *(undefined4 *)(*param_3 + iVar10 + iVar14 * 4);
      puVar11[-3] = *(undefined4 *)(param_1 + iVar14 * 4 + iVar10);
      uVar7 = *(undefined4 *)(*param_4 + iVar10 + iVar14 * 4);
      iVar4 = iVar10 * 4 + iVar14 * 0x10;
      puVar1 = (undefined4 *)(param_2 + iVar14 * 4 + iVar10);
      iVar10 = iVar10 + 4;
      *(undefined4 *)((int)param_5 + iVar4 + 4) = *puVar1;
      *(undefined4 *)((int)param_5 + iVar4 + 8) = uVar8;
      *puVar11 = uVar7;
      puVar11 = puVar11 + 4;
    } while (iVar12 != 0);
  }
  return;
}


// ==== 00538b2a  FUN_00538b2a  size=210

void FUN_00538b2a(undefined4 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,uint param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  int iVar11;
  uint uVar12;
  undefined8 *puVar13;
  char cVar14;
  undefined4 *puVar15;
  longlong lVar16;
  undefined8 in_d16;
  undefined8 in_d17;
  undefined8 in_d18;
  undefined8 in_d19;
  undefined8 in_d20;
  undefined8 in_d21;
  undefined8 in_d22;
  undefined8 in_d23;
  
  uVar12 = param_6 >> 2 & 0xfffffffc;
  iVar11 = uVar12 << 2;
  puVar13 = param_5;
  if ((((uint)param_2 | (uint)param_1 | (uint)param_3 | (uint)param_4 | (uint)param_5) & 0xf) == 0)
  {
    puVar6 = param_3;
    puVar7 = param_2;
    puVar9 = param_1;
    puVar10 = param_4;
    if (uVar12 != 0) {
      do {
        puVar1 = (undefined4 *)0x370;
        puVar2 = (undefined4 *)0x380;
        puVar3 = (undefined4 *)0x390;
        puVar4 = (undefined4 *)0x3a0;
        lVar16 = 2;
        puVar15 = puVar9;
        while( true ) {
          *puVar1 = *puVar15;
          puVar15 = puVar15 + 1;
          *puVar2 = *puVar15;
          puVar15 = puVar15 + 1;
          *puVar3 = *puVar15;
          puVar15 = puVar15 + 1;
          *puVar4 = *puVar15;
          puVar15 = puVar15 + 1;
          lVar16 = lVar16 + -1;
          if (lVar16 == 0) break;
          puVar1 = puVar1 + 1;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
        puVar9 = puVar9 + 8;
        uVar12 = uVar12 - 1;
        cVar14 = uVar12 == 0;
        puVar1 = (undefined4 *)0x378;
        puVar2 = (undefined4 *)0x388;
        puVar3 = (undefined4 *)&DAT_00000398;
        puVar4 = (undefined4 *)&DAT_000003a8;
        lVar16 = 2;
        puVar15 = puVar9;
        while( true ) {
          *puVar1 = *puVar15;
          puVar15 = puVar15 + 1;
          *puVar2 = *puVar15;
          puVar15 = puVar15 + 1;
          *puVar3 = *puVar15;
          puVar15 = puVar15 + 1;
          *puVar4 = *puVar15;
          puVar15 = puVar15 + 1;
          lVar16 = lVar16 + -1;
          if (lVar16 == 0) break;
          puVar1 = puVar1 + 1;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
        *puVar7 = in_d16;
        puVar7[1] = in_d17;
        *puVar6 = in_d18;
        puVar6[1] = in_d19;
        *puVar10 = in_d20;
        puVar10[1] = in_d21;
        *param_5 = in_d22;
        param_5[1] = in_d23;
        param_5 = param_5 + 2;
        puVar6 = puVar6 + 2;
        puVar7 = puVar7 + 2;
        puVar9 = puVar9 + 8;
        puVar10 = puVar10 + 2;
      } while (cVar14 == '\0');
    }
  }
  else {
    puVar6 = param_3;
    puVar7 = param_2;
    puVar9 = param_1;
    puVar10 = param_4;
    if (uVar12 != 0) {
      do {
        puVar1 = (undefined4 *)0x370;
        puVar2 = (undefined4 *)0x380;
        puVar3 = (undefined4 *)0x390;
        puVar4 = (undefined4 *)0x3a0;
        lVar16 = 2;
        puVar15 = puVar9;
        while( true ) {
          *puVar1 = *puVar15;
          puVar15 = puVar15 + 1;
          *puVar2 = *puVar15;
          puVar15 = puVar15 + 1;
          *puVar3 = *puVar15;
          puVar15 = puVar15 + 1;
          *puVar4 = *puVar15;
          puVar15 = puVar15 + 1;
          lVar16 = lVar16 + -1;
          if (lVar16 == 0) break;
          puVar1 = puVar1 + 1;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
        puVar9 = puVar9 + 8;
        uVar12 = uVar12 - 1;
        cVar14 = uVar12 == 0;
        puVar1 = (undefined4 *)0x378;
        puVar2 = (undefined4 *)0x388;
        puVar3 = (undefined4 *)&DAT_00000398;
        puVar4 = (undefined4 *)&DAT_000003a8;
        lVar16 = 2;
        puVar15 = puVar9;
        while( true ) {
          *puVar1 = *puVar15;
          puVar15 = puVar15 + 1;
          *puVar2 = *puVar15;
          puVar15 = puVar15 + 1;
          *puVar3 = *puVar15;
          puVar15 = puVar15 + 1;
          *puVar4 = *puVar15;
          puVar15 = puVar15 + 1;
          lVar16 = lVar16 + -1;
          if (lVar16 == 0) break;
          puVar1 = puVar1 + 1;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
        *puVar7 = in_d16;
        puVar7[1] = in_d17;
        *puVar6 = in_d18;
        puVar6[1] = in_d19;
        *puVar10 = in_d20;
        puVar10[1] = in_d21;
        *param_5 = in_d22;
        param_5[1] = in_d23;
        param_5 = param_5 + 2;
        puVar6 = puVar6 + 2;
        puVar7 = puVar7 + 2;
        puVar9 = puVar9 + 8;
        puVar10 = puVar10 + 2;
      } while (cVar14 == '\0');
    }
  }
  if (iVar11 < (int)param_6) {
    uVar12 = param_6 >> 4;
    iVar11 = param_6 - iVar11;
    puVar9 = param_1 + uVar12 * 0x40 + 3;
    iVar8 = 0;
    do {
      iVar11 = iVar11 + -1;
      *(undefined4 *)((int)param_2 + iVar8 + uVar12 * 0x40) = puVar9[-3];
      *(undefined4 *)((int)param_3 + iVar8 + uVar12 * 0x40) = param_1[uVar12 * 0x40 + iVar8 + 1];
      *(undefined4 *)((int)param_4 + iVar8 + uVar12 * 0x40) = param_1[uVar12 * 0x40 + iVar8 + 2];
      uVar5 = *puVar9;
      puVar9 = puVar9 + 4;
      *(undefined4 *)((int)puVar13 + iVar8 + uVar12 * 0x40) = uVar5;
      iVar8 = iVar8 + 4;
    } while (iVar11 != 0);
  }
  return;
}


// ==== 00538bfc  FUN_00538bfc  size=352

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00538bfc(uint param_1,uint param_2,uint param_3,float param_4)

{
  undefined1 auVar1 [16];
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  uint uVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  if (param_4 == 0.0) {
    return;
  }
  auVar1._8_8_ = CONCAT44(param_4,param_4);
  auVar1._0_8_ = CONCAT44(param_4,param_4);
  uVar8 = param_3 & 0xfffffff0;
  if ((param_1 & 0xf) == 0 && (param_2 & 0xf) == 0) {
    if (0 < (int)uVar8) {
      iVar4 = 0;
      iVar5 = 0;
      do {
        pauVar6 = (undefined1 (*) [16])(param_1 + iVar4);
        iVar5 = iVar5 + 0x10;
        auVar10 = FloatVectorMult(auVar1,*pauVar6,2,0x20);
        pauVar7 = (undefined1 (*) [16])(param_2 + iVar4);
        iVar4 = iVar4 + 0x40;
        auVar12 = FloatVectorMult(auVar1,pauVar6[1],2,0x20);
        auVar11 = FloatVectorMult(auVar1,pauVar6[2],2,0x20);
        auVar13 = FloatVectorMult(auVar1,pauVar6[3],2,0x20);
        auVar10 = FloatVectorAdd(auVar10,*pauVar7,2);
        auVar12 = FloatVectorAdd(auVar12,pauVar7[1],2);
        auVar11 = FloatVectorAdd(auVar11,pauVar7[2],2);
        auVar13 = FloatVectorAdd(auVar13,pauVar7[3],2);
        *(longlong *)*pauVar7 = auVar10._0_8_;
        *(longlong *)(*pauVar7 + 8) = auVar10._8_8_;
        *(longlong *)pauVar7[1] = auVar12._0_8_;
        *(longlong *)(pauVar7[1] + 8) = auVar12._8_8_;
        *(longlong *)pauVar7[2] = auVar11._0_8_;
        *(longlong *)(pauVar7[2] + 8) = auVar11._8_8_;
        *(longlong *)pauVar7[3] = auVar13._0_8_;
        *(longlong *)(pauVar7[3] + 8) = auVar13._8_8_;
      } while (iVar5 < (int)uVar8);
    }
  }
  else if (0 < (int)uVar8) {
    iVar4 = 0;
    iVar5 = 0;
    do {
      pauVar6 = (undefined1 (*) [16])(param_1 + iVar4);
      iVar5 = iVar5 + 0x10;
      auVar10 = FloatVectorMult(auVar1,*pauVar6,2,0x20);
      pauVar7 = (undefined1 (*) [16])(param_2 + iVar4);
      iVar4 = iVar4 + 0x40;
      auVar12 = FloatVectorMult(auVar1,pauVar6[1],2,0x20);
      auVar11 = FloatVectorMult(auVar1,pauVar6[2],2,0x20);
      auVar13 = FloatVectorMult(auVar1,pauVar6[3],2,0x20);
      auVar10 = FloatVectorAdd(auVar10,*pauVar7,2);
      auVar12 = FloatVectorAdd(auVar12,pauVar7[1],2);
      auVar11 = FloatVectorAdd(auVar11,pauVar7[2],2);
      auVar13 = FloatVectorAdd(auVar13,pauVar7[3],2);
      *(longlong *)*pauVar7 = auVar10._0_8_;
      *(longlong *)(*pauVar7 + 8) = auVar10._8_8_;
      *(longlong *)pauVar7[1] = auVar12._0_8_;
      *(longlong *)(pauVar7[1] + 8) = auVar12._8_8_;
      *(longlong *)pauVar7[2] = auVar11._0_8_;
      *(longlong *)(pauVar7[2] + 8) = auVar11._8_8_;
      *(longlong *)pauVar7[3] = auVar13._0_8_;
      *(longlong *)(pauVar7[3] + 8) = auVar13._8_8_;
    } while (iVar5 < (int)uVar8);
  }
  if ((int)uVar8 < (int)param_3) {
    pfVar2 = (float *)(param_1 + uVar8 * 4);
    pfVar3 = (float *)(param_2 + uVar8 * 4);
    iVar4 = param_3 - uVar8;
    do {
      fVar9 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      iVar4 = iVar4 + -1;
      *pfVar3 = *pfVar3 + fVar9 * param_4;
      pfVar3 = pfVar3 + 1;
    } while (iVar4 != 0);
  }
  return;
}


// ==== 00538d60  FUN_00538d60  size=826

/* WARNING: Restarted to delay deadcode elimination for space: register */

float FUN_00538d60(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                  float param_6,float param_7)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined1 auVar8 [12];
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  undefined1 (*pauVar15) [12];
  uint uVar16;
  uint in_fpscr;
  float fVar17;
  undefined8 in_d6;
  undefined8 unaff_d8;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  
  if (param_7 == 0.0) {
    if (param_6 != 0.0) {
      auVar1._8_8_ = CONCAT44(param_6,param_6);
      auVar1._0_8_ = CONCAT44(param_6,param_6);
      uVar16 = param_5 & 0xfffffff0;
      if ((param_3 & 0xf) == 0 && (param_4 & 0xf) == 0) {
        if (0 < (int)uVar16) {
          iVar12 = 0;
          iVar11 = 0;
          do {
            pauVar13 = (undefined1 (*) [16])(param_3 + iVar12);
            iVar11 = iVar11 + 0x10;
            auVar18 = FloatVectorMult(auVar1,*pauVar13,2,0x20);
            pauVar14 = (undefined1 (*) [16])(param_4 + iVar12);
            iVar12 = iVar12 + 0x40;
            auVar21 = FloatVectorMult(auVar1,pauVar13[1],2,0x20);
            auVar20 = FloatVectorMult(auVar1,pauVar13[2],2,0x20);
            auVar22 = FloatVectorMult(auVar1,pauVar13[3],2,0x20);
            auVar18 = FloatVectorAdd(auVar18,*pauVar14,2);
            auVar21 = FloatVectorAdd(auVar21,pauVar14[1],2);
            auVar20 = FloatVectorAdd(auVar20,pauVar14[2],2);
            auVar22 = FloatVectorAdd(auVar22,pauVar14[3],2);
            *(longlong *)*pauVar14 = auVar18._0_8_;
            *(longlong *)(*pauVar14 + 8) = auVar18._8_8_;
            *(longlong *)pauVar14[1] = auVar21._0_8_;
            *(longlong *)(pauVar14[1] + 8) = auVar21._8_8_;
            *(longlong *)pauVar14[2] = auVar20._0_8_;
            *(longlong *)(pauVar14[2] + 8) = auVar20._8_8_;
            *(longlong *)pauVar14[3] = auVar22._0_8_;
            *(longlong *)(pauVar14[3] + 8) = auVar22._8_8_;
          } while (iVar11 < (int)uVar16);
        }
      }
      else if (0 < (int)uVar16) {
        iVar12 = 0;
        iVar11 = 0;
        do {
          pauVar13 = (undefined1 (*) [16])(param_3 + iVar12);
          iVar11 = iVar11 + 0x10;
          auVar18 = FloatVectorMult(auVar1,*pauVar13,2,0x20);
          pauVar14 = (undefined1 (*) [16])(param_4 + iVar12);
          iVar12 = iVar12 + 0x40;
          auVar21 = FloatVectorMult(auVar1,pauVar13[1],2,0x20);
          auVar20 = FloatVectorMult(auVar1,pauVar13[2],2,0x20);
          auVar22 = FloatVectorMult(auVar1,pauVar13[3],2,0x20);
          auVar18 = FloatVectorAdd(auVar18,*pauVar14,2);
          auVar21 = FloatVectorAdd(auVar21,pauVar14[1],2);
          auVar20 = FloatVectorAdd(auVar20,pauVar14[2],2);
          auVar22 = FloatVectorAdd(auVar22,pauVar14[3],2);
          *(longlong *)*pauVar14 = auVar18._0_8_;
          *(longlong *)(*pauVar14 + 8) = auVar18._8_8_;
          *(longlong *)pauVar14[1] = auVar21._0_8_;
          *(longlong *)(pauVar14[1] + 8) = auVar21._8_8_;
          *(longlong *)pauVar14[2] = auVar20._0_8_;
          *(longlong *)(pauVar14[2] + 8) = auVar20._8_8_;
          *(longlong *)pauVar14[3] = auVar22._0_8_;
          *(longlong *)(pauVar14[3] + 8) = auVar22._8_8_;
        } while (iVar11 < (int)uVar16);
      }
      if ((int)uVar16 < (int)param_5) {
        pfVar9 = (float *)(param_3 + uVar16 * 4);
        pfVar10 = (float *)(param_4 + uVar16 * 4);
        iVar11 = param_5 - uVar16;
        do {
          fVar17 = *pfVar9;
          pfVar9 = pfVar9 + 1;
          iVar11 = iVar11 + -1;
          *pfVar10 = *pfVar10 + fVar17 * param_6;
          pfVar10 = pfVar10 + 1;
        } while (iVar11 != 0);
      }
    }
  }
  else {
    auVar18._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar18._0_8_ = 0x4180000041800000;
    auVar21._8_8_ = 0x4130000041200000;
    auVar21._0_8_ = 0x4110000041000000;
    uVar2 = VectorGetElement(CONCAT44(param_2,param_6),0,4,0);
    auVar19 = VectorMultiply(auVar21,uVar2,4);
    uVar16 = param_5 & 0xfffffff0;
    auVar22._8_8_ = 0x4170000041600000;
    auVar22._0_8_ = 0x4150000041400000;
    uVar2 = VectorGetElement(CONCAT44(param_2,param_6),0,4,0);
    auVar22 = VectorMultiply(auVar22,uVar2,4);
    auVar23._8_8_ = 0x40e0000040c00000;
    auVar23._0_8_ = 0x40a0000040800000;
    uVar2 = VectorGetElement(CONCAT44(param_2,param_6),0,4,0);
    auVar23 = VectorMultiply(auVar23,uVar2,4);
    auVar24._8_8_ = 0x4040000040000000;
    auVar24._0_8_ = 0x3f80000000000000;
    uVar2 = VectorGetElement(unaff_d8,0,4,0);
    auVar24 = VectorMultiply(auVar24,uVar2,4);
    auVar20._8_8_ = CONCAT44(param_6,param_6);
    auVar20._0_8_ = CONCAT44(param_6,param_6);
    uVar2 = VectorGetElement(in_d6,0,4,0);
    auVar21 = VectorMultiply(*(undefined1 (*) [16])(auVar18 << 0x40 | auVar18),uVar2,4);
    auVar18 = FloatVectorAdd(auVar20,auVar22,2);
    auVar22 = FloatVectorAdd(auVar20,auVar19,2);
    auVar23 = FloatVectorAdd(auVar20,auVar23,2);
    auVar20 = FloatVectorAdd(auVar20,auVar24,2);
    if ((param_3 & 0xf) == 0 && (param_4 & 0xf) == 0) {
      if (0 < (int)uVar16) {
        iVar11 = 0;
        iVar12 = 0;
        do {
          pauVar13 = (undefined1 (*) [16])(param_3 + iVar11);
          iVar12 = iVar12 + 0x10;
          auVar24 = FloatVectorMult(auVar20,*pauVar13,2,0x20);
          pauVar15 = (undefined1 (*) [12])(param_4 + iVar11);
          auVar20 = FloatVectorAdd(auVar21,auVar20,2);
          auVar27 = FloatVectorMult(auVar22,pauVar13[2],2,0x20);
          auVar25 = FloatVectorMult(auVar23,pauVar13[1],2,0x20);
          auVar19._12_4_ = (int)((ulonglong)*(undefined8 *)(*pauVar15 + 8) >> 0x20);
          auVar19._0_12_ = *pauVar15;
          auVar19 = FloatVectorAdd(auVar24,auVar19,2);
          iVar11 = iVar11 + 0x40;
          auVar22 = FloatVectorAdd(auVar21,auVar22,2);
          auVar26._12_4_ = (int)((ulonglong)*(undefined8 *)(pauVar15[3] + 4) >> 0x20);
          auVar26._0_12_ = *(undefined1 (*) [12])(pauVar15[2] + 8);
          auVar26 = FloatVectorAdd(auVar27,auVar26,2);
          uVar7 = *(undefined8 *)(pauVar13[3] + 8);
          auVar8 = *(undefined1 (*) [12])pauVar13[3];
          auVar24 = FloatVectorAdd(auVar25,*(undefined1 (*) [16])(pauVar15[1] + 4),2);
          *(longlong *)*pauVar15 = auVar19._0_8_;
          *(longlong *)(*pauVar15 + 8) = auVar19._8_8_;
          auVar19 = FloatVectorAdd(auVar21,auVar18,2);
          auVar25._12_4_ = (int)((ulonglong)uVar7 >> 0x20);
          auVar25._0_12_ = auVar8;
          auVar18 = FloatVectorMult(auVar18,auVar25,2,0x20);
          uVar7 = *(undefined8 *)(pauVar15[4] + 8);
          auVar8 = pauVar15[4];
          auVar23 = FloatVectorAdd(auVar21,auVar23,2);
          *(longlong *)*(undefined1 (*) [16])(pauVar15[1] + 4) = auVar24._0_8_;
          *(longlong *)pauVar15[2] = auVar24._8_8_;
          *(longlong *)*(undefined1 (*) [12])(pauVar15[2] + 8) = auVar26._0_8_;
          *(longlong *)(pauVar15[3] + 4) = auVar26._8_8_;
          auVar27._12_4_ = (int)((ulonglong)uVar7 >> 0x20);
          auVar27._0_12_ = auVar8;
          auVar18 = FloatVectorAdd(auVar18,auVar27,2);
          *(longlong *)pauVar15[4] = auVar18._0_8_;
          *(longlong *)(pauVar15[4] + 8) = auVar18._8_8_;
          auVar18 = auVar19;
        } while (iVar12 < (int)uVar16);
      }
    }
    else if (0 < (int)uVar16) {
      iVar11 = 0;
      iVar12 = 0;
      do {
        pauVar13 = (undefined1 (*) [16])(param_3 + iVar11);
        iVar12 = iVar12 + 0x10;
        auVar19 = FloatVectorMult(auVar20,*pauVar13,2,0x20);
        pauVar15 = (undefined1 (*) [12])(param_4 + iVar11);
        auVar20 = FloatVectorAdd(auVar21,auVar20,2);
        auVar26 = FloatVectorMult(auVar22,pauVar13[2],2,0x20);
        auVar24 = FloatVectorMult(auVar23,pauVar13[1],2,0x20);
        auVar3._12_4_ = (int)((ulonglong)*(undefined8 *)(*pauVar15 + 8) >> 0x20);
        auVar3._0_12_ = *pauVar15;
        auVar19 = FloatVectorAdd(auVar19,auVar3,2);
        iVar11 = iVar11 + 0x40;
        auVar22 = FloatVectorAdd(auVar21,auVar22,2);
        auVar4._12_4_ = (int)((ulonglong)*(undefined8 *)(pauVar15[3] + 4) >> 0x20);
        auVar4._0_12_ = *(undefined1 (*) [12])(pauVar15[2] + 8);
        auVar26 = FloatVectorAdd(auVar26,auVar4,2);
        uVar7 = *(undefined8 *)(pauVar13[3] + 8);
        auVar8 = *(undefined1 (*) [12])pauVar13[3];
        auVar24 = FloatVectorAdd(auVar24,*(undefined1 (*) [16])(pauVar15[1] + 4),2);
        *(longlong *)*pauVar15 = auVar19._0_8_;
        *(longlong *)(*pauVar15 + 8) = auVar19._8_8_;
        auVar19 = FloatVectorAdd(auVar21,auVar18,2);
        auVar5._12_4_ = (int)((ulonglong)uVar7 >> 0x20);
        auVar5._0_12_ = auVar8;
        auVar18 = FloatVectorMult(auVar18,auVar5,2,0x20);
        uVar7 = *(undefined8 *)(pauVar15[4] + 8);
        auVar8 = pauVar15[4];
        auVar23 = FloatVectorAdd(auVar21,auVar23,2);
        *(longlong *)*(undefined1 (*) [16])(pauVar15[1] + 4) = auVar24._0_8_;
        *(longlong *)pauVar15[2] = auVar24._8_8_;
        *(longlong *)*(undefined1 (*) [12])(pauVar15[2] + 8) = auVar26._0_8_;
        *(longlong *)(pauVar15[3] + 4) = auVar26._8_8_;
        auVar6._12_4_ = (int)((ulonglong)uVar7 >> 0x20);
        auVar6._0_12_ = auVar8;
        auVar18 = FloatVectorAdd(auVar18,auVar6,2);
        *(longlong *)pauVar15[4] = auVar18._0_8_;
        *(longlong *)(pauVar15[4] + 8) = auVar18._8_8_;
        auVar18 = auVar19;
      } while (iVar12 < (int)uVar16);
    }
    fVar17 = (float)VectorSignedToFloat(uVar16,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
    param_6 = fVar17 * param_7 + param_6;
    if ((int)uVar16 < (int)param_5) {
      pfVar9 = (float *)(param_3 + uVar16 * 4);
      pfVar10 = (float *)(param_4 + uVar16 * 4);
      iVar11 = param_5 - uVar16;
      do {
        fVar17 = *pfVar9;
        pfVar9 = pfVar9 + 1;
        iVar11 = iVar11 + -1;
        fVar17 = param_6 * fVar17;
        param_6 = param_6 + param_7;
        *pfVar10 = *pfVar10 + fVar17;
        pfVar10 = pfVar10 + 1;
      } while (iVar11 != 0);
    }
  }
  return param_6;
}


// ==== 005390e0  FUN_005390e0  size=432

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_005390e0(uint param_1,uint param_2,uint param_3,uint param_4,float param_5,float param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  undefined1 (*pauVar6) [16];
  undefined8 *puVar7;
  undefined1 (*pauVar8) [16];
  int iVar9;
  uint uVar10;
  int iVar11;
  float fVar12;
  float fVar14;
  undefined1 auVar13 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  
  uVar10 = param_4 & 0xfffffff0;
  auVar1._8_8_ = CONCAT44(param_6,param_6);
  auVar1._0_8_ = CONCAT44(param_6,param_6);
  auVar2._8_8_ = CONCAT44(param_5,param_5);
  auVar2._0_8_ = CONCAT44(param_5,param_5);
  if (((param_1 & 0xf) == 0) && ((param_2 & 0xf) == 0 && (param_3 & 0xf) == 0)) {
    if (0 < (int)uVar10) {
      iVar11 = 0;
      iVar9 = 0;
      do {
        pauVar8 = (undefined1 (*) [16])(param_1 + iVar11);
        pauVar6 = (undefined1 (*) [16])(param_2 + iVar11);
        iVar9 = iVar9 + 0x10;
        auVar17 = FloatVectorMult(auVar2,pauVar8[1],2,0x20);
        auVar15 = FloatVectorMult(auVar2,*pauVar8,2,0x20);
        auVar16 = FloatVectorMult(auVar1,*pauVar6,2,0x20);
        auVar20 = FloatVectorMult(auVar1,pauVar6[2],2,0x20);
        puVar7 = (undefined8 *)(param_3 + iVar11);
        iVar11 = iVar11 + 0x40;
        auVar13 = FloatVectorMult(auVar2,pauVar8[2],2,0x20);
        auVar19 = FloatVectorMult(auVar1,pauVar6[1],2,0x20);
        auVar16 = FloatVectorAdd(auVar15,auVar16,2);
        auVar18 = FloatVectorMult(auVar2,pauVar8[3],2,0x20);
        auVar15 = FloatVectorMult(auVar1,pauVar6[3],2,0x20);
        *puVar7 = auVar16._0_8_;
        puVar7[1] = auVar16._8_8_;
        auVar16 = FloatVectorAdd(auVar17,auVar19,2);
        auVar13 = FloatVectorAdd(auVar13,auVar20,2);
        auVar15 = FloatVectorAdd(auVar18,auVar15,2);
        puVar7[2] = auVar16._0_8_;
        puVar7[3] = auVar16._8_8_;
        puVar7[4] = auVar13._0_8_;
        puVar7[5] = auVar13._8_8_;
        puVar7[6] = auVar15._0_8_;
        puVar7[7] = auVar15._8_8_;
      } while (iVar9 < (int)uVar10);
    }
  }
  else if (0 < (int)uVar10) {
    iVar11 = 0;
    iVar9 = 0;
    do {
      pauVar8 = (undefined1 (*) [16])(param_1 + iVar11);
      pauVar6 = (undefined1 (*) [16])(param_2 + iVar11);
      iVar9 = iVar9 + 0x10;
      auVar17 = FloatVectorMult(auVar2,pauVar8[1],2,0x20);
      auVar15 = FloatVectorMult(auVar2,*pauVar8,2,0x20);
      auVar16 = FloatVectorMult(auVar1,*pauVar6,2,0x20);
      auVar20 = FloatVectorMult(auVar1,pauVar6[2],2,0x20);
      puVar7 = (undefined8 *)(param_3 + iVar11);
      iVar11 = iVar11 + 0x40;
      auVar13 = FloatVectorMult(auVar2,pauVar8[2],2,0x20);
      auVar19 = FloatVectorMult(auVar1,pauVar6[1],2,0x20);
      auVar16 = FloatVectorAdd(auVar15,auVar16,2);
      auVar18 = FloatVectorMult(auVar2,pauVar8[3],2,0x20);
      auVar15 = FloatVectorMult(auVar1,pauVar6[3],2,0x20);
      *puVar7 = auVar16._0_8_;
      puVar7[1] = auVar16._8_8_;
      auVar16 = FloatVectorAdd(auVar17,auVar19,2);
      auVar13 = FloatVectorAdd(auVar13,auVar20,2);
      auVar15 = FloatVectorAdd(auVar18,auVar15,2);
      puVar7[2] = auVar16._0_8_;
      puVar7[3] = auVar16._8_8_;
      puVar7[4] = auVar13._0_8_;
      puVar7[5] = auVar13._8_8_;
      puVar7[6] = auVar15._0_8_;
      puVar7[7] = auVar15._8_8_;
    } while (iVar9 < (int)uVar10);
  }
  if ((int)uVar10 < (int)param_4) {
    pfVar3 = (float *)(param_1 + uVar10 * 4);
    pfVar4 = (float *)(param_2 + uVar10 * 4);
    pfVar5 = (float *)(param_3 + uVar10 * 4);
    iVar9 = param_4 - uVar10;
    do {
      fVar12 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      fVar14 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      iVar9 = iVar9 + -1;
      *pfVar5 = fVar14 * param_5 + fVar12 * param_6;
      pfVar5 = pfVar5 + 1;
    } while (iVar9 != 0);
  }
  return;
}


// ==== 00539290  FUN_00539290  size=440

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00539290(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                 float param_7,float param_8,float param_9,float param_10)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  undefined1 (*pauVar11) [16];
  undefined8 *puVar12;
  int iVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  auVar1._8_8_ = CONCAT44(param_10,param_10);
  auVar1._0_8_ = CONCAT44(param_10,param_10);
  auVar2._8_8_ = CONCAT44(param_9,param_9);
  auVar2._0_8_ = CONCAT44(param_9,param_9);
  uVar14 = param_6 & 0xfffffff8;
  auVar3._8_8_ = CONCAT44(param_8,param_8);
  auVar3._0_8_ = CONCAT44(param_8,param_8);
  auVar4._8_8_ = CONCAT44(param_7,param_7);
  auVar4._0_8_ = CONCAT44(param_7,param_7);
  if ((((param_1 & 0xf) == 0) && ((param_2 & 0xf) == 0 && (param_3 & 0xf) == 0)) &&
     ((param_4 & 0xf) == 0 && (param_5 & 0xf) == 0)) {
    if (0 < (int)uVar14) {
      iVar9 = 0;
      iVar13 = 0;
      do {
        iVar13 = iVar13 + 8;
        auVar19 = FloatVectorMult(auVar3,*(undefined1 (*) [16])(param_2 + iVar9),2,0x20);
        auVar20 = FloatVectorMult(auVar4,*(undefined1 (*) [16])(param_1 + iVar9),2,0x20);
        auVar22 = FloatVectorMult(auVar4,((undefined1 (*) [16])(param_1 + iVar9))[1],2,0x20);
        auVar23 = FloatVectorMult(auVar3,((undefined1 (*) [16])(param_2 + iVar9))[1],2,0x20);
        auVar20 = FloatVectorAdd(auVar20,auVar19,2);
        pauVar11 = (undefined1 (*) [16])(param_4 + iVar9);
        auVar21 = FloatVectorMult(auVar2,*(undefined1 (*) [16])(param_3 + iVar9),2,0x20);
        auVar19 = FloatVectorMult(auVar2,((undefined1 (*) [16])(param_3 + iVar9))[1],2,0x20);
        auVar22 = FloatVectorAdd(auVar22,auVar23,2);
        auVar23 = FloatVectorMult(auVar1,*pauVar11,2,0x20);
        auVar20 = FloatVectorAdd(auVar20,auVar21,2);
        puVar12 = (undefined8 *)(param_5 + iVar9);
        iVar9 = iVar9 + 0x20;
        auVar21 = FloatVectorMult(auVar1,pauVar11[1],2,0x20);
        auVar22 = FloatVectorAdd(auVar22,auVar19,2);
        auVar19 = FloatVectorAdd(auVar20,auVar23,2);
        auVar20 = FloatVectorAdd(auVar22,auVar21,2);
        *puVar12 = auVar19._0_8_;
        puVar12[1] = auVar19._8_8_;
        puVar12[2] = auVar20._0_8_;
        puVar12[3] = auVar20._8_8_;
      } while (iVar13 < (int)uVar14);
    }
  }
  else if (0 < (int)uVar14) {
    iVar9 = 0;
    iVar13 = 0;
    do {
      iVar13 = iVar13 + 8;
      auVar19 = FloatVectorMult(auVar3,*(undefined1 (*) [16])(param_2 + iVar9),2,0x20);
      auVar20 = FloatVectorMult(auVar4,*(undefined1 (*) [16])(param_1 + iVar9),2,0x20);
      auVar22 = FloatVectorMult(auVar4,((undefined1 (*) [16])(param_1 + iVar9))[1],2,0x20);
      auVar23 = FloatVectorMult(auVar3,((undefined1 (*) [16])(param_2 + iVar9))[1],2,0x20);
      auVar20 = FloatVectorAdd(auVar20,auVar19,2);
      pauVar11 = (undefined1 (*) [16])(param_4 + iVar9);
      auVar21 = FloatVectorMult(auVar2,*(undefined1 (*) [16])(param_3 + iVar9),2,0x20);
      auVar19 = FloatVectorMult(auVar2,((undefined1 (*) [16])(param_3 + iVar9))[1],2,0x20);
      auVar22 = FloatVectorAdd(auVar22,auVar23,2);
      auVar23 = FloatVectorMult(auVar1,*pauVar11,2,0x20);
      auVar20 = FloatVectorAdd(auVar20,auVar21,2);
      puVar12 = (undefined8 *)(param_5 + iVar9);
      iVar9 = iVar9 + 0x20;
      auVar21 = FloatVectorMult(auVar1,pauVar11[1],2,0x20);
      auVar22 = FloatVectorAdd(auVar22,auVar19,2);
      auVar19 = FloatVectorAdd(auVar20,auVar23,2);
      auVar20 = FloatVectorAdd(auVar22,auVar21,2);
      *puVar12 = auVar19._0_8_;
      puVar12[1] = auVar19._8_8_;
      puVar12[2] = auVar20._0_8_;
      puVar12[3] = auVar20._8_8_;
    } while (iVar13 < (int)uVar14);
  }
  if ((int)uVar14 < (int)param_6) {
    pfVar5 = (float *)(param_1 + uVar14 * 4);
    pfVar6 = (float *)(param_2 + uVar14 * 4);
    pfVar7 = (float *)(param_3 + uVar14 * 4);
    pfVar8 = (float *)(param_4 + uVar14 * 4);
    pfVar10 = (float *)(param_5 + uVar14 * 4);
    iVar9 = param_6 - uVar14;
    do {
      fVar15 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      fVar16 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      fVar18 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      iVar9 = iVar9 + -1;
      fVar17 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      *pfVar10 = fVar16 * param_7 + fVar15 * param_8 + fVar18 * param_9 + fVar17 * param_10;
      pfVar10 = pfVar10 + 1;
    } while (iVar9 != 0);
  }
  return;
}


// ==== 00539448  FUN_00539448  size=298

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00539448(void *param_1,void *param_2,uint param_3,float param_4)

{
  undefined1 auVar1 [16];
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  undefined8 *puVar7;
  uint uVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  if (param_4 == 1.0) {
    if (param_1 != param_2) {
      memmove(param_2,param_1,param_3 << 2);
      return;
    }
  }
  else {
    auVar1._8_8_ = CONCAT44(param_4,param_4);
    auVar1._0_8_ = CONCAT44(param_4,param_4);
    uVar8 = param_3 & 0xfffffff0;
    if (((uint)param_1 & 0xf) == 0 && ((uint)param_2 & 0xf) == 0) {
      if (0 < (int)uVar8) {
        iVar4 = 0;
        iVar5 = 0;
        do {
          pauVar6 = (undefined1 (*) [16])((int)param_1 + iVar4);
          iVar5 = iVar5 + 0x10;
          auVar10 = FloatVectorMult(auVar1,pauVar6[1],2,0x20);
          auVar12 = pauVar6[3];
          puVar7 = (undefined8 *)((int)param_2 + iVar4);
          auVar11 = FloatVectorMult(auVar1,*pauVar6,2,0x20);
          iVar4 = iVar4 + 0x40;
          auVar13 = FloatVectorMult(auVar1,pauVar6[2],2,0x20);
          *puVar7 = auVar11._0_8_;
          puVar7[1] = auVar11._8_8_;
          auVar12 = FloatVectorMult(auVar1,auVar12,2,0x20);
          puVar7[2] = auVar10._0_8_;
          puVar7[3] = auVar10._8_8_;
          puVar7[4] = auVar13._0_8_;
          puVar7[5] = auVar13._8_8_;
          puVar7[6] = auVar12._0_8_;
          puVar7[7] = auVar12._8_8_;
        } while (iVar5 < (int)uVar8);
      }
    }
    else if (0 < (int)uVar8) {
      iVar4 = 0;
      iVar5 = 0;
      do {
        pauVar6 = (undefined1 (*) [16])((int)param_1 + iVar4);
        iVar5 = iVar5 + 0x10;
        auVar10 = FloatVectorMult(auVar1,pauVar6[1],2,0x20);
        auVar12 = pauVar6[3];
        puVar7 = (undefined8 *)((int)param_2 + iVar4);
        auVar11 = FloatVectorMult(auVar1,*pauVar6,2,0x20);
        iVar4 = iVar4 + 0x40;
        auVar13 = FloatVectorMult(auVar1,pauVar6[2],2,0x20);
        *puVar7 = auVar11._0_8_;
        puVar7[1] = auVar11._8_8_;
        auVar12 = FloatVectorMult(auVar1,auVar12,2,0x20);
        puVar7[2] = auVar10._0_8_;
        puVar7[3] = auVar10._8_8_;
        puVar7[4] = auVar13._0_8_;
        puVar7[5] = auVar13._8_8_;
        puVar7[6] = auVar12._0_8_;
        puVar7[7] = auVar12._8_8_;
      } while (iVar5 < (int)uVar8);
    }
    if ((int)uVar8 < (int)param_3) {
      pfVar2 = (float *)((int)param_1 + uVar8 * 4);
      pfVar3 = (float *)((int)param_2 + uVar8 * 4);
      iVar4 = param_3 - uVar8;
      do {
        fVar9 = *pfVar2;
        pfVar2 = pfVar2 + 1;
        iVar4 = iVar4 + -1;
        *pfVar3 = fVar9 * param_4;
        pfVar3 = pfVar3 + 1;
      } while (iVar4 != 0);
    }
  }
  return;
}


// ==== 00539580  FUN_00539580  size=750

/* WARNING: Restarted to delay deadcode elimination for space: register */

float FUN_00539580(undefined4 param_1,undefined4 param_2,void *param_3,void *param_4,uint param_5,
                  float param_6,float param_7)

{
  undefined4 uVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  undefined8 *puVar7;
  uint uVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  undefined8 in_d6;
  undefined8 unaff_d8;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  
  if (param_7 == 0.0) {
    fVar10 = 1.0;
    if (param_6 != 1.0) {
      auVar13._8_8_ = CONCAT44(param_6,param_6);
      auVar13._0_8_ = CONCAT44(param_6,param_6);
      uVar8 = param_5 & 0xfffffff0;
      if (((uint)param_3 & 0xf) == 0 && ((uint)param_4 & 0xf) == 0) {
        if (0 < (int)uVar8) {
          iVar2 = 0;
          iVar5 = 0;
          do {
            pauVar6 = (undefined1 (*) [16])((int)param_3 + iVar2);
            iVar5 = iVar5 + 0x10;
            auVar12 = FloatVectorMult(auVar13,pauVar6[1],2,0x20);
            auVar15 = pauVar6[3];
            puVar7 = (undefined8 *)((int)param_4 + iVar2);
            auVar14 = FloatVectorMult(auVar13,*pauVar6,2,0x20);
            iVar2 = iVar2 + 0x40;
            auVar16 = FloatVectorMult(auVar13,pauVar6[2],2,0x20);
            *puVar7 = auVar14._0_8_;
            puVar7[1] = auVar14._8_8_;
            auVar15 = FloatVectorMult(auVar13,auVar15,2,0x20);
            puVar7[2] = auVar12._0_8_;
            puVar7[3] = auVar12._8_8_;
            puVar7[4] = auVar16._0_8_;
            puVar7[5] = auVar16._8_8_;
            puVar7[6] = auVar15._0_8_;
            puVar7[7] = auVar15._8_8_;
          } while (iVar5 < (int)uVar8);
        }
      }
      else if (0 < (int)uVar8) {
        iVar5 = 0;
        iVar2 = 0;
        do {
          pauVar6 = (undefined1 (*) [16])((int)param_3 + iVar5);
          iVar2 = iVar2 + 0x10;
          auVar12 = FloatVectorMult(auVar13,pauVar6[1],2,0x20);
          auVar15 = pauVar6[3];
          puVar7 = (undefined8 *)((int)param_4 + iVar5);
          auVar14 = FloatVectorMult(auVar13,*pauVar6,2,0x20);
          iVar5 = iVar5 + 0x40;
          auVar16 = FloatVectorMult(auVar13,pauVar6[2],2,0x20);
          *puVar7 = auVar14._0_8_;
          puVar7[1] = auVar14._8_8_;
          auVar15 = FloatVectorMult(auVar13,auVar15,2,0x20);
          puVar7[2] = auVar12._0_8_;
          puVar7[3] = auVar12._8_8_;
          puVar7[4] = auVar16._0_8_;
          puVar7[5] = auVar16._8_8_;
          puVar7[6] = auVar15._0_8_;
          puVar7[7] = auVar15._8_8_;
        } while (iVar2 < (int)uVar8);
      }
      if ((int)uVar8 < (int)param_5) {
        pfVar3 = (float *)((int)param_3 + uVar8 * 4);
        pfVar4 = (float *)((int)param_4 + uVar8 * 4);
        iVar2 = param_5 - uVar8;
        do {
          fVar10 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          iVar2 = iVar2 + -1;
          *pfVar4 = fVar10 * param_6;
          pfVar4 = pfVar4 + 1;
        } while (iVar2 != 0);
      }
      return param_6;
    }
    if (param_3 != param_4) {
      memmove(param_4,param_3,param_5 << 2);
    }
  }
  else {
    auVar15._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar15._0_8_ = 0x4180000041800000;
    auVar14._8_8_ = 0x4130000041200000;
    auVar14._0_8_ = 0x4110000041000000;
    uVar1 = VectorGetElement(CONCAT44(param_2,param_6),0,4,0);
    auVar13 = VectorMultiply(auVar14,uVar1,4);
    uVar8 = param_5 & 0xfffffff0;
    auVar16._8_8_ = 0x4170000041600000;
    auVar16._0_8_ = 0x4150000041400000;
    uVar1 = VectorGetElement(CONCAT44(param_2,param_6),0,4,0);
    auVar14 = VectorMultiply(auVar16,uVar1,4);
    auVar11._8_8_ = 0x40e0000040c00000;
    auVar11._0_8_ = 0x40a0000040800000;
    uVar1 = VectorGetElement(CONCAT44(param_2,param_6),0,4,0);
    auVar17 = VectorMultiply(auVar11,uVar1,4);
    auVar18._8_8_ = 0x4040000040000000;
    auVar18._0_8_ = 0x3f80000000000000;
    uVar1 = VectorGetElement(unaff_d8,0,4,0);
    auVar18 = VectorMultiply(auVar18,uVar1,4);
    auVar12._8_8_ = CONCAT44(param_6,param_6);
    auVar12._0_8_ = CONCAT44(param_6,param_6);
    uVar1 = VectorGetElement(in_d6,0,4,0);
    auVar11 = VectorMultiply(*(undefined1 (*) [16])(auVar15 << 0x40 | auVar15),uVar1,4);
    auVar16 = FloatVectorAdd(auVar12,auVar13,2);
    auVar15 = FloatVectorAdd(auVar12,auVar14,2);
    auVar14 = FloatVectorAdd(auVar12,auVar17,2);
    auVar12 = FloatVectorAdd(auVar12,auVar18,2);
    if (((uint)param_3 & 0xf) == 0 && ((uint)param_4 & 0xf) == 0) {
      if (0 < (int)uVar8) {
        iVar2 = 0;
        iVar5 = 0;
        do {
          pauVar6 = (undefined1 (*) [16])((int)param_3 + iVar2);
          auVar19 = FloatVectorAdd(auVar11,auVar16,2);
          iVar5 = iVar5 + 0x10;
          auVar13 = FloatVectorAdd(auVar11,auVar14,2);
          auVar18 = FloatVectorMult(auVar16,pauVar6[2],2,0x20);
          auVar17 = FloatVectorAdd(auVar11,auVar15,2);
          auVar16 = FloatVectorMult(auVar14,pauVar6[1],2,0x20);
          puVar7 = (undefined8 *)((int)param_4 + iVar2);
          auVar14 = FloatVectorAdd(auVar11,auVar12,2);
          iVar2 = iVar2 + 0x40;
          auVar15 = FloatVectorMult(auVar15,pauVar6[3],2,0x20);
          auVar12 = FloatVectorMult(auVar12,*pauVar6,2,0x20);
          *puVar7 = auVar12._0_8_;
          puVar7[1] = auVar12._8_8_;
          puVar7[2] = auVar16._0_8_;
          puVar7[3] = auVar16._8_8_;
          puVar7[4] = auVar18._0_8_;
          puVar7[5] = auVar18._8_8_;
          puVar7[6] = auVar15._0_8_;
          puVar7[7] = auVar15._8_8_;
          auVar15 = auVar17;
          auVar12 = auVar14;
          auVar14 = auVar13;
          auVar16 = auVar19;
        } while (iVar5 < (int)uVar8);
      }
    }
    else if (0 < (int)uVar8) {
      iVar2 = 0;
      iVar5 = 0;
      do {
        pauVar6 = (undefined1 (*) [16])((int)param_3 + iVar2);
        auVar19 = FloatVectorAdd(auVar11,auVar16,2);
        iVar5 = iVar5 + 0x10;
        auVar13 = FloatVectorAdd(auVar11,auVar14,2);
        auVar18 = FloatVectorMult(auVar16,pauVar6[2],2,0x20);
        auVar17 = FloatVectorAdd(auVar11,auVar15,2);
        auVar16 = FloatVectorMult(auVar14,pauVar6[1],2,0x20);
        puVar7 = (undefined8 *)((int)param_4 + iVar2);
        auVar14 = FloatVectorAdd(auVar11,auVar12,2);
        iVar2 = iVar2 + 0x40;
        auVar15 = FloatVectorMult(auVar15,pauVar6[3],2,0x20);
        auVar12 = FloatVectorMult(auVar12,*pauVar6,2,0x20);
        *puVar7 = auVar12._0_8_;
        puVar7[1] = auVar12._8_8_;
        puVar7[2] = auVar16._0_8_;
        puVar7[3] = auVar16._8_8_;
        puVar7[4] = auVar18._0_8_;
        puVar7[5] = auVar18._8_8_;
        puVar7[6] = auVar15._0_8_;
        puVar7[7] = auVar15._8_8_;
        auVar15 = auVar17;
        auVar12 = auVar14;
        auVar14 = auVar13;
        auVar16 = auVar19;
      } while (iVar5 < (int)uVar8);
    }
    fVar10 = (float)VectorSignedToFloat(uVar8,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
    fVar10 = fVar10 * param_7 + param_6;
    if ((int)uVar8 < (int)param_5) {
      pfVar3 = (float *)((int)param_3 + uVar8 * 4);
      pfVar4 = (float *)((int)param_4 + uVar8 * 4);
      iVar2 = param_5 - uVar8;
      do {
        fVar9 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        iVar2 = iVar2 + -1;
        fVar9 = fVar10 * fVar9;
        fVar10 = fVar10 + param_7;
        *pfVar4 = fVar9;
        pfVar4 = pfVar4 + 1;
      } while (iVar2 != 0);
    }
  }
  return fVar10;
}


// ==== 005398b0  FUN_005398b0  size=32

float FUN_005398b0(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = 0.0;
  if (0 < param_2) {
    do {
      fVar2 = *param_1;
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
      fVar1 = fVar1 + fVar2 * fVar2;
    } while (param_2 != 0);
  }
  return fVar1;
}


// ==== 005398d4  FUN_005398d4  size=498

void FUN_005398d4(int param_1,undefined1 (*param_2) [16],uint param_3,undefined1 (*param_4) [16],
                 undefined1 (*param_5) [16])

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined4 *puVar5;
  undefined1 (*pauVar6) [16];
  int iVar7;
  uint uVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  
  if (param_3 != 0) {
    auVar4 = *param_4;
    fVar12 = (float)VectorUnsignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
    uVar8 = param_3 & 0xfffffffc;
    auVar19._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar19._0_8_ = 0x4080000040800000;
    auVar15 = FloatVectorSub(*param_5,auVar4,2,0x20);
    auVar21._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar21._0_8_ = 0x4040000040400000;
    fVar11 = auVar15._12_4_ / fVar12;
    fVar10 = auVar15._8_4_ / fVar12;
    fVar9 = auVar15._4_4_ / fVar12;
    fVar12 = auVar15._0_4_ / fVar12;
    auVar15._4_4_ = fVar9;
    auVar15._0_4_ = fVar12;
    auVar15._8_4_ = fVar10;
    auVar15._12_4_ = fVar11;
    auVar15 = FloatVectorMult(auVar15,*(undefined1 (*) [16])(auVar21 << 0x40 | auVar21),2,0x20);
    auVar22._4_4_ = fVar9;
    auVar22._0_4_ = fVar12;
    auVar22._8_4_ = fVar10;
    auVar22._12_4_ = fVar11;
    auVar24 = FloatVectorMult(auVar22,(undefined1  [16])0x0,2,0x20);
    auVar23._4_4_ = fVar9;
    auVar23._0_4_ = fVar12;
    auVar23._8_4_ = fVar10;
    auVar23._12_4_ = fVar11;
    auVar14._4_4_ = fVar9;
    auVar14._0_4_ = fVar12;
    auVar14._8_4_ = fVar10;
    auVar14._12_4_ = fVar11;
    auVar22 = FloatVectorAdd(auVar23,auVar14,2);
    auVar17._4_4_ = fVar9;
    auVar17._0_4_ = fVar12;
    auVar17._8_4_ = fVar10;
    auVar17._12_4_ = fVar11;
    auVar21 = FloatVectorMult(auVar17,*(undefined1 (*) [16])(auVar19 << 0x40 | auVar19),2,0x20);
    auVar26._4_4_ = fVar9;
    auVar26._0_4_ = fVar12;
    auVar26._8_4_ = fVar10;
    auVar26._12_4_ = fVar11;
    auVar19 = FloatVectorAdd(auVar4,auVar26,2);
    auVar22 = FloatVectorAdd(auVar4,auVar22,2);
    auVar15 = FloatVectorAdd(auVar4,auVar15,2);
    auVar23 = FloatVectorAdd(auVar4,auVar24,2);
    if (((uint)param_2 & 0xf) == 0) {
      if (0 < (int)uVar8) {
        iVar7 = 0;
        puVar5 = (undefined4 *)(param_1 + 8);
        pauVar6 = param_2;
        do {
          uVar1 = CONCAT44(*puVar5,*puVar5);
          auVar29._8_8_ = uVar1;
          auVar29._0_8_ = uVar1;
          iVar7 = iVar7 + 4;
          uVar1 = CONCAT44(puVar5[-2],puVar5[-2]);
          auVar28._8_8_ = uVar1;
          auVar28._0_8_ = uVar1;
          auVar26 = FloatVectorMult(auVar22,auVar29,2,0x20);
          uVar1 = CONCAT44(puVar5[-1],puVar5[-1]);
          auVar24._8_8_ = uVar1;
          auVar24._0_8_ = uVar1;
          auVar29 = FloatVectorMult(auVar23,auVar28,2,0x20);
          uVar1 = CONCAT44(puVar5[1],puVar5[1]);
          auVar18._8_8_ = uVar1;
          auVar18._0_8_ = uVar1;
          auVar14 = FloatVectorMult(auVar19,auVar24,2,0x20);
          auVar22 = FloatVectorAdd(auVar21,auVar22,2);
          auVar17 = FloatVectorMult(auVar15,auVar18,2,0x20);
          auVar24 = FloatVectorAdd(auVar29,*pauVar6,2);
          auVar14 = FloatVectorAdd(auVar14,pauVar6[1],2);
          auVar26 = FloatVectorAdd(auVar26,pauVar6[2],2);
          auVar17 = FloatVectorAdd(auVar17,pauVar6[3],2);
          *(longlong *)*pauVar6 = auVar24._0_8_;
          *(longlong *)(*pauVar6 + 8) = auVar24._8_8_;
          auVar15 = FloatVectorAdd(auVar21,auVar15,2);
          *(longlong *)pauVar6[1] = auVar14._0_8_;
          *(longlong *)(pauVar6[1] + 8) = auVar14._8_8_;
          auVar19 = FloatVectorAdd(auVar21,auVar19,2);
          *(longlong *)pauVar6[2] = auVar26._0_8_;
          *(longlong *)(pauVar6[2] + 8) = auVar26._8_8_;
          auVar23 = FloatVectorAdd(auVar21,auVar23,2);
          *(longlong *)pauVar6[3] = auVar17._0_8_;
          *(longlong *)(pauVar6[3] + 8) = auVar17._8_8_;
          puVar5 = puVar5 + 4;
          pauVar6 = pauVar6 + 4;
        } while (iVar7 < (int)uVar8);
      }
    }
    else if (0 < (int)uVar8) {
      iVar7 = 0;
      puVar5 = (undefined4 *)(param_1 + 8);
      pauVar6 = param_2;
      do {
        uVar1 = CONCAT44(*puVar5,*puVar5);
        auVar25._8_8_ = uVar1;
        auVar25._0_8_ = uVar1;
        iVar7 = iVar7 + 4;
        uVar1 = CONCAT44(puVar5[-2],puVar5[-2]);
        auVar27._8_8_ = uVar1;
        auVar27._0_8_ = uVar1;
        auVar26 = FloatVectorMult(auVar22,auVar25,2,0x20);
        uVar1 = CONCAT44(puVar5[-1],puVar5[-1]);
        auVar13._8_8_ = uVar1;
        auVar13._0_8_ = uVar1;
        auVar24 = FloatVectorMult(auVar23,auVar27,2,0x20);
        uVar1 = CONCAT44(puVar5[1],puVar5[1]);
        auVar16._8_8_ = uVar1;
        auVar16._0_8_ = uVar1;
        auVar14 = FloatVectorMult(auVar19,auVar13,2,0x20);
        auVar22 = FloatVectorAdd(auVar21,auVar22,2);
        auVar17 = FloatVectorMult(auVar15,auVar16,2,0x20);
        auVar24 = FloatVectorAdd(auVar24,*pauVar6,2);
        auVar14 = FloatVectorAdd(auVar14,pauVar6[1],2);
        auVar26 = FloatVectorAdd(auVar26,pauVar6[2],2);
        auVar17 = FloatVectorAdd(auVar17,pauVar6[3],2);
        *(longlong *)*pauVar6 = auVar24._0_8_;
        *(longlong *)(*pauVar6 + 8) = auVar24._8_8_;
        auVar15 = FloatVectorAdd(auVar21,auVar15,2);
        *(longlong *)pauVar6[1] = auVar14._0_8_;
        *(longlong *)(pauVar6[1] + 8) = auVar14._8_8_;
        auVar19 = FloatVectorAdd(auVar21,auVar19,2);
        *(longlong *)pauVar6[2] = auVar26._0_8_;
        *(longlong *)(pauVar6[2] + 8) = auVar26._8_8_;
        auVar23 = FloatVectorAdd(auVar21,auVar23,2);
        *(longlong *)pauVar6[3] = auVar17._0_8_;
        *(longlong *)(pauVar6[3] + 8) = auVar17._8_8_;
        puVar5 = puVar5 + 4;
        pauVar6 = pauVar6 + 4;
      } while (iVar7 < (int)uVar8);
    }
    if ((int)uVar8 < (int)param_3) {
      iVar7 = param_3 - uVar8;
      VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
      puVar5 = (undefined4 *)(param_1 + uVar8 * 4);
      param_2 = param_2 + (param_3 & 0xffffffc);
      uVar2 = VectorGetElement(CONCAT44(fVar9,fVar12),0,4,0);
      auVar3._4_4_ = fVar9;
      auVar3._0_4_ = fVar12;
      auVar3._8_4_ = fVar10;
      auVar3._12_4_ = fVar11;
      auVar19 = VectorMultiply(auVar3,uVar2,4);
      auVar19 = FloatVectorAdd(auVar4,auVar19,2);
      do {
        uVar1 = CONCAT44(*puVar5,*puVar5);
        auVar20._8_8_ = uVar1;
        auVar20._0_8_ = uVar1;
        puVar5 = puVar5 + 1;
        iVar7 = iVar7 + -1;
        auVar21 = FloatVectorMult(auVar20,auVar19,2,0x20);
        auVar4._4_4_ = fVar9;
        auVar4._0_4_ = fVar12;
        auVar4._8_4_ = fVar10;
        auVar4._12_4_ = fVar11;
        auVar19 = FloatVectorAdd(auVar19,auVar4,2);
        auVar21 = FloatVectorAdd(*param_2,auVar21,2);
        *(longlong *)*param_2 = auVar21._0_8_;
        *(longlong *)(*param_2 + 8) = auVar21._8_8_;
        param_2 = param_2 + 1;
      } while (iVar7 != 0);
    }
  }
  return;
}


// ==== 00539ac6  FUN_00539ac6  size=380

void FUN_00539ac6(int param_1,undefined1 (*param_2) [16],uint param_3,undefined1 (*param_4) [16])

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined4 *puVar3;
  undefined1 (*pauVar4) [16];
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  if (param_3 != 0) {
    uVar7 = *(undefined8 *)*param_4;
    uVar9 = *(undefined8 *)(*param_4 + 8);
    auVar17 = *param_4;
    auVar15 = *param_4;
    auVar13 = *param_4;
    auVar10 = *param_4;
    auVar18 = *param_4;
    auVar16 = *param_4;
    auVar14 = *param_4;
    auVar12 = *param_4;
    uVar5 = param_3 & 0xfffffffc;
    if (((uint)param_2 & 0xf) == 0) {
      if (0 < (int)uVar5) {
        iVar6 = 0;
        pauVar4 = param_2;
        puVar3 = (undefined4 *)(param_1 + 8);
        do {
          uVar1 = CONCAT44(*puVar3,*puVar3);
          auVar12._8_8_ = uVar1;
          auVar12._0_8_ = uVar1;
          iVar6 = iVar6 + 4;
          uVar1 = CONCAT44(puVar3[-2],puVar3[-2]);
          auVar14._8_8_ = uVar1;
          auVar14._0_8_ = uVar1;
          auVar12 = FloatVectorMult(auVar10,auVar12,2,0x20);
          uVar1 = CONCAT44(puVar3[-1],puVar3[-1]);
          auVar16._8_8_ = uVar1;
          auVar16._0_8_ = uVar1;
          auVar14 = FloatVectorMult(auVar13,auVar14,2,0x20);
          uVar1 = CONCAT44(puVar3[1],puVar3[1]);
          auVar18._8_8_ = uVar1;
          auVar18._0_8_ = uVar1;
          auVar16 = FloatVectorMult(auVar15,auVar16,2,0x20);
          auVar18 = FloatVectorMult(auVar17,auVar18,2,0x20);
          auVar14 = FloatVectorAdd(auVar14,*pauVar4,2);
          auVar16 = FloatVectorAdd(auVar16,pauVar4[1],2);
          auVar12 = FloatVectorAdd(auVar12,pauVar4[2],2);
          auVar18 = FloatVectorAdd(auVar18,pauVar4[3],2);
          *(longlong *)*pauVar4 = auVar14._0_8_;
          *(longlong *)(*pauVar4 + 8) = auVar14._8_8_;
          *(longlong *)pauVar4[1] = auVar16._0_8_;
          *(longlong *)(pauVar4[1] + 8) = auVar16._8_8_;
          *(longlong *)pauVar4[2] = auVar12._0_8_;
          *(longlong *)(pauVar4[2] + 8) = auVar12._8_8_;
          *(longlong *)pauVar4[3] = auVar18._0_8_;
          *(longlong *)(pauVar4[3] + 8) = auVar18._8_8_;
          pauVar4 = pauVar4 + 4;
          puVar3 = puVar3 + 4;
        } while (iVar6 < (int)uVar5);
      }
    }
    else if (0 < (int)uVar5) {
      iVar6 = 0;
      pauVar4 = param_2;
      puVar3 = (undefined4 *)(param_1 + 8);
      do {
        uVar1 = CONCAT44(*puVar3,*puVar3);
        auVar10._8_8_ = uVar1;
        auVar10._0_8_ = uVar1;
        iVar6 = iVar6 + 4;
        uVar1 = CONCAT44(puVar3[-2],puVar3[-2]);
        auVar13._8_8_ = uVar1;
        auVar13._0_8_ = uVar1;
        auVar10 = FloatVectorMult(auVar12,auVar10,2,0x20);
        uVar1 = CONCAT44(puVar3[-1],puVar3[-1]);
        auVar15._8_8_ = uVar1;
        auVar15._0_8_ = uVar1;
        auVar13 = FloatVectorMult(auVar14,auVar13,2,0x20);
        uVar1 = CONCAT44(puVar3[1],puVar3[1]);
        auVar17._8_8_ = uVar1;
        auVar17._0_8_ = uVar1;
        auVar15 = FloatVectorMult(auVar16,auVar15,2,0x20);
        auVar17 = FloatVectorMult(auVar18,auVar17,2,0x20);
        auVar13 = FloatVectorAdd(auVar13,*pauVar4,2);
        auVar15 = FloatVectorAdd(auVar15,pauVar4[1],2);
        auVar10 = FloatVectorAdd(auVar10,pauVar4[2],2);
        auVar17 = FloatVectorAdd(auVar17,pauVar4[3],2);
        *(longlong *)*pauVar4 = auVar13._0_8_;
        *(longlong *)(*pauVar4 + 8) = auVar13._8_8_;
        *(longlong *)pauVar4[1] = auVar15._0_8_;
        *(longlong *)(pauVar4[1] + 8) = auVar15._8_8_;
        *(longlong *)pauVar4[2] = auVar10._0_8_;
        *(longlong *)(pauVar4[2] + 8) = auVar10._8_8_;
        *(longlong *)pauVar4[3] = auVar17._0_8_;
        *(longlong *)(pauVar4[3] + 8) = auVar17._8_8_;
        pauVar4 = pauVar4 + 4;
        puVar3 = puVar3 + 4;
      } while (iVar6 < (int)uVar5);
    }
    if ((int)uVar5 < (int)param_3) {
                    /* WARNING: Ignoring partial resolution of indirect */
      uVar8 = *(undefined4 *)(*param_4 + 4);
      iVar6 = param_3 - uVar5;
      puVar3 = (undefined4 *)(param_1 + uVar5 * 4);
      param_2 = param_2 + (param_3 & 0xffffffc);
                    /* WARNING: Ignoring partial resolution of indirect */
      uVar8 = *(undefined4 *)(*param_4 + 8);
                    /* WARNING: Ignoring partial resolution of indirect */
      uVar8 = *(undefined4 *)(*param_4 + 0xc);
      do {
        uVar1 = CONCAT44(*puVar3,*puVar3);
        auVar11._8_8_ = uVar1;
        auVar11._0_8_ = uVar1;
        puVar3 = puVar3 + 1;
        iVar6 = iVar6 + -1;
        auVar2._8_8_ = uVar9;
        auVar2._0_8_ = uVar7;
        auVar12 = FloatVectorMult(auVar11,auVar2,2,0x20);
        auVar12 = FloatVectorAdd(*param_2,auVar12,2);
        *(longlong *)*param_2 = auVar12._0_8_;
        *(longlong *)(*param_2 + 8) = auVar12._8_8_;
        param_2 = param_2 + 1;
      } while (iVar6 != 0);
    }
  }
  return;
}


// ==== 00539c42  FUN_00539c42  size=294

void FUN_00539c42(undefined4 *param_1,undefined1 (*param_2) [16],undefined8 *param_3)

{
  undefined8 uVar1;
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
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  auVar2 = param_2[3];
  auVar3 = *param_2;
  uVar1 = CONCAT44(param_1[2],param_1[2]);
  auVar5._8_8_ = uVar1;
  auVar5._0_8_ = uVar1;
  uVar1 = CONCAT44(param_1[3],param_1[3]);
  auVar4._8_8_ = uVar1;
  auVar4._0_8_ = uVar1;
  auVar8 = FloatVectorMult(auVar2,auVar4,2,0x20);
  uVar1 = CONCAT44(param_1[1],param_1[1]);
  auVar15._8_8_ = uVar1;
  auVar15._0_8_ = uVar1;
  auVar4 = param_2[2];
  auVar6 = FloatVectorMult(auVar4,auVar5,2,0x20);
  auVar5 = param_2[1];
  auVar16 = FloatVectorMult(auVar5,auVar15,2,0x20);
  auVar6 = FloatVectorAdd(auVar6,auVar8,2);
  uVar1 = CONCAT44(*param_1,*param_1);
  auVar9._8_8_ = uVar1;
  auVar9._0_8_ = uVar1;
  auVar8 = FloatVectorMult(auVar3,auVar9,2,0x20);
  auVar6 = FloatVectorAdd(auVar16,auVar6,2);
  auVar6 = FloatVectorAdd(auVar8,auVar6,2);
  *param_3 = auVar6._0_8_;
  param_3[1] = auVar6._8_8_;
  uVar1 = CONCAT44(param_1[7],param_1[7]);
  auVar6._8_8_ = uVar1;
  auVar6._0_8_ = uVar1;
  uVar1 = CONCAT44(param_1[6],param_1[6]);
  auVar10._8_8_ = uVar1;
  auVar10._0_8_ = uVar1;
  auVar6 = FloatVectorMult(auVar2,auVar6,2,0x20);
  auVar8 = FloatVectorMult(auVar4,auVar10,2,0x20);
  uVar1 = CONCAT44(param_1[5],param_1[5]);
  auVar17._8_8_ = uVar1;
  auVar17._0_8_ = uVar1;
  auVar16 = FloatVectorMult(auVar5,auVar17,2,0x20);
  auVar6 = FloatVectorAdd(auVar8,auVar6,2);
  uVar1 = CONCAT44(param_1[4],param_1[4]);
  auVar11._8_8_ = uVar1;
  auVar11._0_8_ = uVar1;
  auVar8 = FloatVectorMult(auVar3,auVar11,2,0x20);
  auVar6 = FloatVectorAdd(auVar16,auVar6,2);
  auVar6 = FloatVectorAdd(auVar8,auVar6,2);
  param_3[2] = auVar6._0_8_;
  param_3[3] = auVar6._8_8_;
  uVar1 = CONCAT44(param_1[0xb],param_1[0xb]);
  auVar8._8_8_ = uVar1;
  auVar8._0_8_ = uVar1;
  uVar1 = CONCAT44(param_1[10],param_1[10]);
  auVar12._8_8_ = uVar1;
  auVar12._0_8_ = uVar1;
  auVar6 = FloatVectorMult(auVar2,auVar8,2,0x20);
  auVar8 = FloatVectorMult(auVar4,auVar12,2,0x20);
  uVar1 = CONCAT44(param_1[9],param_1[9]);
  auVar18._8_8_ = uVar1;
  auVar18._0_8_ = uVar1;
  auVar16 = FloatVectorMult(auVar5,auVar18,2,0x20);
  auVar6 = FloatVectorAdd(auVar8,auVar6,2);
  uVar1 = CONCAT44(param_1[8],param_1[8]);
  auVar13._8_8_ = uVar1;
  auVar13._0_8_ = uVar1;
  auVar8 = FloatVectorMult(auVar3,auVar13,2,0x20);
  auVar6 = FloatVectorAdd(auVar16,auVar6,2);
  auVar6 = FloatVectorAdd(auVar8,auVar6,2);
  param_3[4] = auVar6._0_8_;
  param_3[5] = auVar6._8_8_;
  uVar1 = CONCAT44(param_1[0xf],param_1[0xf]);
  auVar16._8_8_ = uVar1;
  auVar16._0_8_ = uVar1;
  uVar1 = CONCAT44(param_1[0xe],param_1[0xe]);
  auVar14._8_8_ = uVar1;
  auVar14._0_8_ = uVar1;
  auVar2 = FloatVectorMult(auVar2,auVar16,2,0x20);
  auVar4 = FloatVectorMult(auVar4,auVar14,2,0x20);
  uVar1 = CONCAT44(param_1[0xd],param_1[0xd]);
  auVar7._8_8_ = uVar1;
  auVar7._0_8_ = uVar1;
  auVar5 = FloatVectorMult(auVar5,auVar7,2,0x20);
  auVar4 = FloatVectorAdd(auVar4,auVar2,2);
  uVar1 = CONCAT44(param_1[0xc],param_1[0xc]);
  auVar2._8_8_ = uVar1;
  auVar2._0_8_ = uVar1;
  auVar2 = FloatVectorMult(auVar3,auVar2,2,0x20);
  auVar3 = FloatVectorAdd(auVar5,auVar4,2);
  auVar2 = FloatVectorAdd(auVar2,auVar3,2);
  param_3[6] = auVar2._0_8_;
  param_3[7] = auVar2._8_8_;
  return;
}


// ==== 00539d68  FUN_00539d68  size=662

undefined4 FUN_00539d68(byte *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  size_t __n;
  void *__dest;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  bool bVar10;
  undefined4 local_50;
  undefined4 local_4c;
  int *local_48;
  int *local_44;
  char local_40;
  undefined4 local_3c;
  size_t local_38;
  void *local_34;
  undefined4 local_30;
  uint local_28;
  
  piVar4 = DAT_006ec9e4;
  if (DAT_006ec9e4 == (int *)0x0) {
    piVar4 = (int *)FUN_004fdb80("arvr/libraries/apkloader/cpp/ApkLoader.cpp",
                                 "Check failed at %s:%d: %s",
                                 "arvr/libraries/apkloader/cpp/ApkLoader.cpp",0x27,"kJVM != nullptr"
                                );
  }
  if (param_1 != (byte *)0x0) {
    piVar4 = (int *)(uint)*param_1;
  }
  if (param_1 == (byte *)0x0 || piVar4 == (int *)0x0) {
    return DAT_006ec9fc;
  }
  __n = strlen((char *)param_1);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    local_3c = CONCAT31(local_3c._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_3c + 1);
    if (__n == 0) goto LAB_00539dec;
  }
  else {
    uVar9 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar9);
    local_3c = uVar9 + 1;
    local_38 = __n;
    local_34 = __dest;
  }
  memcpy(__dest,param_1,__n);
LAB_00539dec:
  *(undefined1 *)((int)__dest + __n) = 0;
  std::__ndk1::mutex::lock();
  iVar5 = FUN_00196278(&DAT_006eca00,&local_3c);
  if (iVar5 == 0 || param_2 == 0) {
    local_40 = '\0';
    local_48 = DAT_006ec9e4;
    local_44 = (int *)0x0;
    iVar6 = (**(code **)(*DAT_006ec9e4 + 0x18))(DAT_006ec9e4,&local_44,0x10006);
    if (iVar6 != 0) {
      FUN_004fdb38("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                   "Creating temporary JNIEnv");
      iVar6 = (**(code **)(*local_48 + 0x10))(local_48,&local_44,0);
      if (iVar6 != 0) {
        FUN_004fdb80("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                     "AttachCurrentThread returned %i",iVar6);
      }
      local_40 = '\x01';
    }
    if ((iVar5 != 0) && (param_2 == 0)) {
      (**(code **)(*local_44 + 0x58))(local_44,*(undefined4 *)(iVar5 + 0x14));
      FUN_001b55a4(&local_30,&DAT_006eca00,iVar5);
      uVar9 = local_30;
      local_30 = 0;
      if (uVar9 != 0) {
        bVar10 = (local_28 & 0xff) == 0;
        if (!bVar10) {
          bVar10 = (*(byte *)(uVar9 + 8) & 1) == 0;
        }
        if (!bVar10) {
          __wrap__ZdlPv(*(undefined4 *)(uVar9 + 0x10));
        }
        __wrap__ZdlPv(uVar9);
      }
    }
    piVar4 = local_44;
    local_50 = 0;
    local_4c = 0;
    iVar5 = (**(code **)(*local_44 + 0x29c))(local_44,param_1);
    iVar6 = (**(code **)(*piVar4 + 0x3c))(piVar4);
    piVar1 = local_44;
    if (iVar6 != 0) {
      (**(code **)(*piVar4 + 0x40))(piVar4);
      (**(code **)(*piVar4 + 0x44))(piVar4);
      FUN_003bfda8(piVar4,iVar6);
                    /* WARNING: Subroutine does not return */
      FUN_0019512c();
    }
    uVar7 = FUN_001a79fc(local_44,DAT_006ec9f0,DAT_006ec9e8,iVar5);
    piVar2 = local_44;
    iVar6 = (**(code **)(*local_44 + 0x3c))(local_44);
    piVar3 = local_44;
    if (iVar6 == 0) {
      uVar8 = FUN_001a79fc(local_44,uVar7,DAT_006ec9ec);
      local_50 = (**(code **)(*local_44 + 0x54))(local_44,uVar8);
      local_4c = AAssetManager_fromJava(local_44);
      (**(code **)(*piVar3 + 0x5c))(piVar3,uVar8);
    }
    else {
      (**(code **)(*piVar2 + 0x40))(piVar2);
      (**(code **)(*piVar2 + 0x44))(piVar2);
      FUN_0053a754(&local_30,piVar2,iVar6);
      uVar9 = local_28;
      if ((local_30 & 1) == 0) {
        uVar9 = (int)&local_30 + 1;
      }
      FUN_004fdb5c("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                   "JVM exception occurred: %s",uVar9);
      if ((local_30 & 1) != 0) {
        __wrap__ZdlPv(local_28);
      }
      (**(code **)(*piVar2 + 0x5c))(piVar2,iVar6);
    }
    FUN_0053a93c(&local_30,&DAT_006eca00,&local_3c,&local_3c,&local_50);
    uVar8 = local_4c;
    (**(code **)(*piVar1 + 0x5c))(piVar1,uVar7);
    if (iVar5 != 0) {
      (**(code **)(*piVar4 + 0x5c))(piVar4,iVar5);
    }
    if ((local_40 != '\0') && (iVar5 = (**(code **)(*local_48 + 0x14))(), iVar5 != 0)) {
      FUN_004fdb80("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                   "DetachCurrentThread() returned %i",iVar5);
    }
  }
  else {
    uVar8 = *(undefined4 *)(iVar5 + 0x18);
  }
  std::__ndk1::mutex::unlock();
  if ((local_3c & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  return uVar8;
}


// ==== 0053a380  FUN_0053a380  size=702

void FUN_0053a380(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  int local_28;
  
  puVar9 = &DAT_006ec9e4;
  iVar1 = (**(code **)(*param_1 + 0x36c))(param_1,&DAT_006ec9e4);
  if (iVar1 != 0) {
    FUN_004fdb80("arvr/libraries/apkloader/cpp/ApkLoader.cpp","Check failed at %s:%d: %s",
                 "arvr/libraries/apkloader/cpp/ApkLoader.cpp",0xbb,"JNI_OK == jni->GetJavaVM(&kJVM)"
                );
  }
  uVar2 = (**(code **)(*param_1 + 0x7c))(param_1,param_2);
  pcVar3 = (code *)(**(code **)(*param_1 + 0x84))
                             (param_1,uVar2,"getAssets","()Landroid/content/res/AssetManager;");
  iVar1 = (**(code **)(*param_1 + 0x3c))(param_1);
  if (iVar1 == 0) {
    if (pcVar3 == (code *)0x0) {
      FUN_004fdb80("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                   "Check failed at %s:%d: %s",
                   "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",0x1e3,
                   "methodId");
    }
    iVar1 = (**(code **)(*param_1 + 0x84))
                      (param_1,uVar2,"getPackageManager","()Landroid/content/pm/PackageManager;");
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x3c))(param_1);
    if (puVar4 != (undefined4 *)0x0) goto LAB_0053a5da;
    if (iVar1 == 0) {
      FUN_004fdb80("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                   "Check failed at %s:%d: %s",
                   "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",0x1e3,
                   "methodId");
    }
    uVar5 = FUN_001a79fc(param_1,param_2,pcVar3);
    DAT_006ec9f8 = (**(code **)(*param_1 + 0x54))(param_1,uVar5);
    DAT_006ec9fc = AAssetManager_fromJava(param_1);
    uVar6 = FUN_001a79fc(param_1,param_2,iVar1);
    DAT_006ec9f0 = (**(code **)(*param_1 + 0x54))(param_1,uVar6);
    uStack_30 = FUN_0026c57c(param_1,param_2);
    local_34 = param_1;
    local_2c = (**(code **)(*param_1 + 0x7c))(param_1);
    pcVar3 = *(code **)(*param_1 + 0x84);
    iVar1 = (*pcVar3)(param_1,local_2c,"loadClass","(Ljava/lang/String;)Ljava/lang/Class;");
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x3c))(param_1);
    if (puVar4 != (undefined4 *)0x0) goto LAB_0053a5f2;
    if (iVar1 == 0) {
      FUN_004fdb80("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                   "Check failed at %s:%d: %s",
                   "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",0x1e3,
                   "methodId");
    }
    local_28 = iVar1;
    uVar7 = FUN_00269030(&local_34,"android/content/res/Resources");
    iVar1 = (**(code **)(*param_1 + 0x84))
                      (param_1,uVar7,"getAssets","()Landroid/content/res/AssetManager;");
    pcVar3 = (code *)(**(code **)(*param_1 + 0x3c))(param_1);
    if (pcVar3 == (code *)0x0) {
      if (iVar1 == 0) {
        FUN_004fdb80("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                     "Check failed at %s:%d: %s",
                     "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",0x1e3,
                     "methodId");
      }
      DAT_006ec9ec = iVar1;
      uVar8 = FUN_00269030(&local_34,"android/content/pm/PackageManager");
      iVar1 = (**(code **)(*param_1 + 0x84))
                        (param_1,uVar8,"getResourcesForApplication",
                         "(Ljava/lang/String;)Landroid/content/res/Resources;");
      puVar9 = (undefined4 *)(**(code **)(*param_1 + 0x3c))(param_1);
      if (puVar9 == (undefined4 *)0x0) {
        if (iVar1 == 0) {
          FUN_004fdb80("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                       "Check failed at %s:%d: %s",
                       "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",0x1e3,
                       "methodId");
        }
        DAT_006ec9e8 = iVar1;
        (**(code **)(*param_1 + 0x5c))(param_1,uVar8);
        (**(code **)(*param_1 + 0x5c))(param_1,uVar7);
        (**(code **)(*local_34 + 0x5c))(local_34,uStack_30);
        (**(code **)(*local_34 + 0x5c))(local_34,local_2c);
        (**(code **)(*param_1 + 0x5c))(param_1,uVar6);
        (**(code **)(*param_1 + 0x5c))(param_1,uVar5);
        (**(code **)(*param_1 + 0x5c))(param_1,uVar2);
        return;
      }
      goto LAB_0053a622;
    }
  }
  else {
    (**(code **)(*param_1 + 0x40))(param_1);
    (**(code **)(*param_1 + 0x44))(param_1);
    FUN_003bfda8(param_1,iVar1);
    puVar4 = puVar9;
LAB_0053a5da:
    (**(code **)(*param_1 + 0x40))(param_1);
    (**(code **)(*param_1 + 0x44))(param_1);
    FUN_003bfda8(param_1,puVar4);
LAB_0053a5f2:
    puVar9 = puVar4;
    (**(code **)(*param_1 + 0x40))(param_1);
    (**(code **)(*param_1 + 0x44))(param_1);
    FUN_003bfda8(param_1,puVar9);
  }
  (**(code **)(*param_1 + 0x40))(param_1);
  (**(code **)(*param_1 + 0x44))(param_1);
  FUN_003bfda8(param_1,pcVar3);
LAB_0053a622:
  (**(code **)(*param_1 + 0x40))(param_1);
  (**(code **)(*param_1 + 0x44))(param_1);
  FUN_003bfda8(param_1,puVar9);
                    /* WARNING: Subroutine does not return */
  FUN_0019512c();
}


