// unsorted part 69 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004d0a54  FUN_004d0a54  [none]
//   004d2404  FUN_004d2404  [none]
//   004d27dc  FUN_004d27dc  [none]
//   004d2908  FUN_004d2908  [none]
//   004d2a60  FUN_004d2a60  [none]

// ==== 004d0a54  FUN_004d0a54  size=6278

void FUN_004d0a54(int *param_1,uint param_2,byte *param_3,int param_4,uint param_5,byte *param_6,
                 int param_7)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  char cVar23;
  bool bVar24;
  undefined8 uVar25;
  int local_180;
  byte local_178;
  byte local_177;
  undefined1 local_176;
  byte local_175;
  byte local_174;
  byte local_173;
  byte local_172;
  byte local_171;
  byte local_170;
  byte local_16f;
  byte local_16e;
  byte local_16d;
  byte local_16c;
  int local_168;
  int iStack_164;
  int iStack_160;
  int local_15c;
  int local_158;
  int iStack_154;
  int local_150;
  int local_14c;
  undefined4 local_148;
  int local_140;
  int iStack_13c;
  int iStack_138;
  int local_134;
  int local_130;
  int iStack_12c;
  int local_128;
  int local_124;
  undefined4 local_120;
  undefined *local_11c;
  byte *local_118;
  byte *pbStack_114;
  byte *pbStack_110;
  byte *local_10c;
  byte *local_108;
  byte *pbStack_104;
  byte *local_100;
  byte *local_fc;
  undefined4 local_f8;
  byte *local_f0;
  byte *pbStack_ec;
  byte *pbStack_e8;
  byte *local_e4;
  byte *local_e0;
  byte *pbStack_dc;
  byte *local_d8;
  byte *local_d4;
  undefined4 local_d0;
  byte *local_c8;
  byte *pbStack_c4;
  byte *pbStack_c0;
  byte *local_bc;
  byte *local_b8;
  byte *pbStack_b4;
  byte *local_b0;
  byte *local_ac;
  undefined4 local_a8;
  byte *local_a0;
  byte *pbStack_9c;
  byte *pbStack_98;
  byte *local_94;
  byte *local_90;
  byte *pbStack_8c;
  byte *local_88;
  byte *local_84;
  undefined4 local_80;
  int local_78;
  byte *pbStack_74;
  byte *local_70;
  byte *local_6c;
  uint local_68;
  uint local_64;
  byte local_60;
  byte local_5f;
  byte local_5e;
  byte local_5d;
  byte local_5c;
  byte local_5b;
  byte local_5a;
  byte local_59;
  byte local_58;
  byte local_57;
  byte local_56;
  byte local_55;
  byte local_54;
  byte local_53;
  byte local_52;
  byte local_51;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  uint uStack_3c;
  uint local_38;
  uint local_34;
  undefined4 local_30;
  int local_28;
  
  pbStack_114 = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pbStack_110 = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_10c = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = (int)__stack_chk_guard;
  local_78 = 0;
  local_64 = 0;
  local_68 = 0;
  local_90 = (byte *)0x0;
  local_a0 = (byte *)0x0;
  local_80 = 0;
  local_c8 = (byte *)0x0;
  local_a8 = 0;
  local_b8 = (byte *)0x0;
  local_f0 = (byte *)0x0;
  local_d0 = 0;
  local_e0 = (byte *)0x0;
  local_118 = (byte *)0x0;
  local_108 = (byte *)0x0;
  local_f8 = 0;
  pbStack_104 = pbStack_114;
  local_100 = pbStack_110;
  local_fc = local_10c;
  pbStack_ec = pbStack_114;
  pbStack_e8 = pbStack_110;
  local_e4 = local_10c;
  pbStack_dc = pbStack_114;
  local_d8 = pbStack_110;
  local_d4 = local_10c;
  pbStack_c4 = pbStack_114;
  pbStack_c0 = pbStack_110;
  local_bc = local_10c;
  pbStack_b4 = pbStack_114;
  local_b0 = pbStack_110;
  local_ac = local_10c;
  pbStack_9c = pbStack_114;
  pbStack_98 = pbStack_110;
  local_94 = local_10c;
  pbStack_8c = pbStack_114;
  local_88 = pbStack_110;
  local_84 = local_10c;
  if ((param_3 == (byte *)0x0) &&
     (pbStack_74 = pbStack_114, local_70 = pbStack_110, local_6c = local_10c, param_4 != 0))
  goto LAB_004d0b1c;
  local_6c = param_3 + param_4;
  local_68 = 0;
  local_64 = 0;
  local_78 = param_4;
  pbStack_74 = param_3;
  local_70 = param_3;
  iVar8 = FUN_004d2404(&local_78,&local_a0);
  if ((iVar8 == 0) ||
     (((iVar8 = FUN_004d2404(&local_78,&local_c8), iVar8 == 0 ||
       (iVar8 = FUN_004d2404(&local_78,&local_f0), iVar8 == 0)) ||
      (iVar8 = FUN_004d2404(&local_78,&local_118), pbVar11 = pbStack_74, iVar8 == 0))))
  goto LAB_004d0b1c;
  pbVar12 = local_a0;
  pbVar7 = pbStack_9c;
  if (pbStack_9c != local_a0) {
    pbVar12 = local_c8;
    pbVar7 = pbStack_c4;
  }
  if (pbStack_9c == local_a0 || pbVar7 == pbVar12) goto LAB_004d0b1c;
  pbVar12 = local_f0;
  pbVar7 = pbStack_ec;
  if (pbStack_ec != local_f0) {
    pbVar12 = local_118;
    pbVar7 = pbStack_114;
  }
  if (pbStack_ec == local_f0 || pbVar7 == pbVar12) goto LAB_004d0b1c;
  if (local_64 == 0) {
    if (pbStack_74 < local_6c) {
      pbStack_74 = pbStack_74 + 1;
      local_68 = *pbVar11 | local_68;
    }
    local_64 = 8;
  }
  uVar9 = local_68;
  local_64 = local_64 - 1;
  local_68 = local_68 >> 1;
  uVar22 = param_1[1] - *param_1 >> 3;
  if (uVar22 < param_2) {
    FUN_001e0d1c(param_1,param_2 - uVar22);
  }
  else if (param_2 < uVar22) {
    param_1[1] = *param_1 + param_2 * 8;
  }
  local_11c = &DAT_00101010;
  if (param_2 != 0) {
    iVar8 = 1;
    uVar22 = 0;
    if ((uVar9 & 1) == 0) {
      iVar8 = 3;
    }
    cVar2 = '\0';
    do {
      if (local_64 < 0x10) {
        uVar18 = local_64;
        pbVar11 = pbStack_74;
        if (pbStack_74 < local_6c) {
          do {
            if (pbVar11 < local_6c) {
              pbVar12 = pbVar11 + 1;
              pbStack_74 = pbVar12;
              uVar14 = (uint)*pbVar11;
            }
            else {
              uVar14 = 0;
              pbVar12 = pbVar11;
            }
            local_64 = uVar18 + 8;
            bVar24 = uVar18 < 8;
            local_68 = uVar14 << (uVar18 & 0xff) | local_68;
            uVar18 = local_64;
            pbVar11 = pbVar12;
          } while (bVar24);
        }
        else {
          uVar18 = 8;
          if (8 < local_64) {
            uVar18 = local_64;
          }
          local_64 = ((uVar18 - local_64) + 7 & 0xfffffff8) + local_64 + 8;
        }
      }
      uVar18 = *(uint *)(local_10c + (local_68 & 0x3ff) * 4);
      if ((int)uVar18 < 0) {
        uVar10 = 10;
        uVar14 = uVar18;
        do {
          uVar18 = uVar10 & 0xff;
          uVar10 = uVar10 + 1;
          uVar14 = (uint)*(short *)(local_100 + ((local_68 >> uVar18 & 1) + ~uVar14) * 2);
        } while ((int)uVar14 < 0);
      }
      else {
        uVar14 = uVar18 & 0xffff;
        uVar10 = uVar18 >> 0x10;
      }
      local_64 = local_64 - uVar10;
      local_68 = local_68 >> (uVar10 & 0xff);
      iVar21 = 0;
      *(byte *)(*param_1 + uVar22 * 8 + 4) = cVar2 + (char)uVar14 & 7;
      cVar2 = *(char *)(*param_1 + uVar22 * 8 + 4);
      do {
        bVar3 = *(byte *)((int)&local_11c + iVar21);
        if (bVar3 < 10) {
          if (local_64 < 0x10) {
            pbVar11 = pbStack_74;
            uVar18 = local_64;
            if (pbStack_74 < local_6c) {
              do {
                if (pbVar11 < local_6c) {
                  pbVar12 = pbVar11 + 1;
                  pbStack_74 = pbVar12;
                  uVar14 = (uint)*pbVar11;
                }
                else {
                  uVar14 = 0;
                  pbVar12 = pbVar11;
                }
                local_64 = uVar18 + 8;
                bVar24 = uVar18 < 8;
                local_68 = uVar14 << (uVar18 & 0xff) | local_68;
                pbVar11 = pbVar12;
                uVar18 = local_64;
              } while (bVar24);
            }
            else {
              uVar18 = 8;
              if (8 < local_64) {
                uVar18 = local_64;
              }
              local_64 = ((uVar18 - local_64) + 7 & 0xfffffff8) + local_64 + 8;
            }
          }
          uVar18 = *(uint *)(local_94 + (local_68 & 0x3ff) * 4);
          if ((int)uVar18 < 0) {
            uVar14 = 10;
            do {
              uVar10 = uVar14 & 0xff;
              uVar14 = uVar14 + 1;
              uVar18 = (uint)*(short *)(local_88 + ((local_68 >> uVar10 & 1) + ~uVar18) * 2);
            } while ((int)uVar18 < 0);
          }
          else {
            uVar14 = uVar18 >> 0x10;
            uVar18 = uVar18 & 0xffff;
          }
          cVar23 = (char)uVar18;
          local_68 = local_68 >> (uVar14 & 0xff);
          local_64 = local_64 - uVar14;
        }
        else {
          if (bVar3 < 0x16) {
            if (local_64 < 0x10) {
              uVar18 = local_64;
              pbVar11 = pbStack_74;
              if (pbStack_74 < local_6c) {
                do {
                  if (pbVar11 < local_6c) {
                    pbVar12 = pbVar11 + 1;
                    pbStack_74 = pbVar12;
                    uVar14 = (uint)*pbVar11;
                  }
                  else {
                    uVar14 = 0;
                    pbVar12 = pbVar11;
                  }
                  local_64 = uVar18 + 8;
                  bVar24 = uVar18 < 8;
                  local_68 = local_68 | uVar14 << (uVar18 & 0xff);
                  uVar18 = local_64;
                  pbVar11 = pbVar12;
                } while (bVar24);
              }
              else {
                uVar18 = 8;
                if (8 < local_64) {
                  uVar18 = local_64;
                }
                local_64 = ((uVar18 - local_64) + 7 & 0xfffffff8) + local_64 + 8;
              }
            }
            uVar18 = *(uint *)(local_bc + (local_68 & 0x3ff) * 4);
            if (0x7fffffff < uVar18) {
              uVar14 = 10;
              do {
                uVar10 = uVar14 & 0xff;
                uVar14 = uVar14 + 1;
                uVar18 = (uint)*(short *)(local_b0 + ((local_68 >> uVar10 & 1) + ~uVar18) * 2);
              } while ((int)uVar18 < 0);
              goto LAB_004d0ec6;
            }
LAB_004d0cfa:
            cVar23 = (char)uVar18;
            uVar14 = uVar18 >> 0x10;
          }
          else {
            if (local_64 < 0x10) {
              uVar18 = local_64;
              pbVar11 = pbStack_74;
              if (pbStack_74 < local_6c) {
                do {
                  if (pbVar11 < local_6c) {
                    pbVar12 = pbVar11 + 1;
                    pbStack_74 = pbVar12;
                    uVar14 = (uint)*pbVar11;
                  }
                  else {
                    uVar14 = 0;
                    pbVar12 = pbVar11;
                  }
                  local_64 = uVar18 + 8;
                  bVar24 = uVar18 < 8;
                  local_68 = local_68 | uVar14 << (uVar18 & 0xff);
                  uVar18 = local_64;
                  pbVar11 = pbVar12;
                } while (bVar24);
              }
              else {
                uVar18 = 8;
                if (8 < local_64) {
                  uVar18 = local_64;
                }
                local_64 = ((uVar18 - local_64) + 7 & 0xfffffff8) + local_64 + 8;
              }
            }
            uVar18 = *(uint *)(local_e4 + (local_68 & 0x3ff) * 4);
            if (uVar18 < 0x80000000) goto LAB_004d0cfa;
            uVar14 = 10;
            do {
              uVar10 = uVar14 & 0xff;
              uVar14 = uVar14 + 1;
              uVar18 = (uint)*(short *)(local_d8 + ((local_68 >> uVar10 & 1) + ~uVar18) * 2);
            } while ((int)uVar18 < 0);
LAB_004d0ec6:
            cVar23 = (char)uVar18;
          }
          local_68 = local_68 >> (uVar14 & 0xff);
          local_64 = local_64 - uVar14;
        }
        iVar15 = *param_1;
        bVar3 = bVar3 + cVar23 & 0x1f;
        *(byte *)((int)&local_11c + iVar21) = bVar3;
        *(byte *)(iVar15 + uVar22 * 8 + iVar21) = bVar3;
        iVar21 = iVar21 + 1;
      } while (iVar21 != iVar8);
      if ((uVar9 & 1) != 0) {
        *(undefined1 *)(*param_1 + uVar22 * 8 + 1) = *(undefined1 *)(*param_1 + uVar22 * 8);
        *(undefined1 *)(*param_1 + uVar22 * 8 + 2) = *(undefined1 *)(*param_1 + uVar22 * 8);
      }
      uVar22 = uVar22 + 1;
    } while (uVar22 != param_2);
  }
  piVar1 = param_1 + 3;
  iVar8 = param_1[4] - *piVar1;
  uVar22 = iVar8 * -0x45d1745d;
  if (uVar22 < param_5) {
    FUN_004eb95c(piVar1,param_5 + iVar8 * 0x45d1745d);
  }
  else if (uVar22 - param_5 != 0) {
    param_1[4] = param_5 * 0xb + *piVar1;
  }
  if ((param_6 == (byte *)0x0) && (param_7 != 0)) goto LAB_004d0b1c;
  local_6c = param_6 + param_7;
  iStack_13c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_138 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_134 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_78 = param_7;
  pbStack_74 = param_6;
  local_70 = param_6;
  local_130 = 0;
  local_140 = 0;
  local_120 = 0;
  iStack_12c = iStack_13c;
  local_128 = iStack_138;
  local_124 = local_134;
  if (param_7 < 1) {
    local_68 = 0;
LAB_004d1144:
    local_64 = 5;
    iVar8 = FUN_004d2404(&local_78,&local_140);
    if (iVar8 != 0) {
      if (param_5 < 2) {
        local_168 = 0;
        if (param_5 != 0) goto LAB_004d173e;
      }
      else if (iStack_13c != local_140) {
        local_168 = 0;
LAB_004d173e:
        local_168 = 0;
        uVar22 = 0;
        do {
          if (uVar22 == 0) {
            uVar9 = 0;
            do {
              if (local_64 < 8) {
                if (pbStack_74 < local_6c) {
                  local_68 = (uint)*pbStack_74 << (local_64 & 0xff) | local_68;
                  pbStack_74 = pbStack_74 + 1;
                }
                local_64 = local_64 + 8;
              }
              local_64 = local_64 - 8;
              iVar8 = *piVar1;
              uVar18 = local_68 >> 8;
              bVar3 = (&DAT_0012c3ef)[local_68 & 3];
              *(byte *)(iVar8 + uVar9) = (*(byte *)(iVar8 + uVar9) & 0xfc) + (char)(local_68 & 3);
              iVar8 = iVar8 - (uVar9 >> 3);
              bVar4 = (byte)(1 << (uVar9 & 0xff));
              *(byte *)(iVar8 + 5) = (bVar3 >> 1) << (uVar9 & 0xff) | *(byte *)(iVar8 + 5) & ~bVar4;
              *(byte *)(iVar8 + 7) =
                   *(byte *)(iVar8 + 7) & ~bVar4 | (byte)((bVar3 & 1) << (uVar9 & 0xff));
              iVar8 = *piVar1;
              uVar10 = (local_68 & 0xf) >> 2;
              *(byte *)(iVar8 + uVar9) = *(byte *)(iVar8 + uVar9) & 0xf3 | (byte)(uVar10 << 2);
              uVar14 = uVar9 + 4;
              bVar3 = (&DAT_0012c3ef)[uVar10];
              iVar8 = iVar8 - (uVar14 >> 3);
              bVar5 = (byte)(0x10 << (uVar9 & 0xff));
              *(byte *)(iVar8 + 5) = (bVar3 >> 1) << (uVar14 & 0xff) | *(byte *)(iVar8 + 5) & ~bVar5
              ;
              *(byte *)(iVar8 + 7) =
                   *(byte *)(iVar8 + 7) & ~bVar5 | (byte)((bVar3 & 1) << (uVar14 & 0xff));
              uVar10 = (local_68 & 0x3f) >> 4;
              iVar8 = *piVar1;
              *(byte *)(iVar8 + uVar9) = *(byte *)(iVar8 + uVar9) & 0xcf | (byte)(uVar10 << 4);
              bVar3 = (&DAT_0012c3ef)[uVar10];
              iVar8 = iVar8 - (uVar9 + 8 >> 3);
              *(byte *)(iVar8 + 5) = *(byte *)(iVar8 + 5) & ~bVar4 | (bVar3 >> 1) << (uVar9 & 0xff);
              *(byte *)(iVar8 + 7) =
                   *(byte *)(iVar8 + 7) & ~bVar4 | (byte)((bVar3 & 1) << (uVar9 & 0xff));
              iVar8 = *piVar1;
              bVar5 = (&DAT_0012c3ef)[(local_68 & 0xff) >> 6];
              *(byte *)(iVar8 + uVar9) = (*(byte *)(iVar8 + uVar9) & 0x3f) + ((byte)local_68 & 0xc0)
              ;
              iVar8 = iVar8 - (uVar9 + 0xc >> 3);
              bVar3 = *(byte *)(iVar8 + 5);
              bVar4 = *(byte *)(iVar8 + 7);
              *(byte *)((int)&local_168 + uVar9) = (byte)local_68;
              bVar6 = (byte)(1 << (uVar14 & 0xff));
              *(byte *)(iVar8 + 5) = bVar3 & ~bVar6 | (bVar5 >> 1) << (uVar14 & 0xff);
              uVar9 = uVar9 + 1;
              *(byte *)(iVar8 + 7) = bVar4 & ~bVar6 | (byte)((bVar5 & 1) << (uVar14 & 0xff));
              local_68 = uVar18;
            } while (uVar9 != 4);
            FUN_004d2908(*piVar1);
          }
          else {
            uVar9 = 0;
            do {
              if (local_64 < 0x10) {
                uVar18 = local_64;
                pbVar11 = pbStack_74;
                if (pbStack_74 < local_6c) {
                  do {
                    if (pbVar11 < local_6c) {
                      pbVar12 = pbVar11 + 1;
                      pbStack_74 = pbVar12;
                      uVar14 = (uint)*pbVar11;
                    }
                    else {
                      uVar14 = 0;
                      pbVar12 = pbVar11;
                    }
                    local_64 = uVar18 + 8;
                    bVar24 = uVar18 < 8;
                    local_68 = local_68 | uVar14 << (uVar18 & 0xff);
                    uVar18 = local_64;
                    pbVar11 = pbVar12;
                  } while (bVar24);
                }
                else {
                  if (local_64 < 9) {
                    uVar18 = 8;
                  }
                  local_64 = ((uVar18 - local_64) + 7 & 0xfffffff8) + local_64 + 8;
                }
              }
              uVar18 = *(uint *)(local_134 + (local_68 & 0x3ff) * 4);
              if (uVar18 < 0x80000000) {
                uVar14 = uVar18 >> 0x10;
                uVar18 = uVar18 & 0xffff;
              }
              else {
                uVar14 = 10;
                do {
                  uVar10 = uVar14 & 0xff;
                  uVar14 = uVar14 + 1;
                  uVar18 = (uint)*(short *)(local_128 + ((local_68 >> uVar10 & 1) + ~uVar18) * 2);
                } while ((int)uVar18 < 0);
              }
              local_64 = local_64 - uVar14;
              iVar8 = uVar22 * 0xb + *piVar1;
              local_68 = local_68 >> (uVar14 & 0xff);
              uVar18 = *(byte *)((int)&local_168 + uVar9) ^ uVar18;
              *(byte *)(iVar8 + uVar9) = (*(byte *)(iVar8 + uVar9) & 0xfc) + (char)(uVar18 & 3);
              iVar8 = iVar8 - (uVar9 >> 3);
              bVar3 = (&DAT_0012c3ef)[uVar18 & 3];
              bVar4 = (byte)(1 << (uVar9 & 0xff));
              *(byte *)(iVar8 + 5) = *(byte *)(iVar8 + 5) & ~bVar4 | (bVar3 >> 1) << (uVar9 & 0xff);
              *(byte *)(iVar8 + 7) =
                   *(byte *)(iVar8 + 7) & ~bVar4 | (byte)((bVar3 & 1) << (uVar9 & 0xff));
              uVar10 = (uVar18 & 0xf) >> 2;
              iVar8 = uVar22 * 0xb + *piVar1;
              *(byte *)(iVar8 + uVar9) = *(byte *)(iVar8 + uVar9) & 0xf3 | (byte)(uVar10 << 2);
              uVar14 = uVar9 + 4;
              bVar3 = (&DAT_0012c3ef)[uVar10];
              iVar8 = iVar8 - (uVar14 >> 3);
              bVar4 = (byte)(0x10 << (uVar9 & 0xff));
              *(byte *)(iVar8 + 5) = *(byte *)(iVar8 + 5) & ~bVar4 | (bVar3 >> 1) << (uVar14 & 0xff)
              ;
              *(byte *)(iVar8 + 7) =
                   (byte)((bVar3 & 1) << (uVar14 & 0xff)) | *(byte *)(iVar8 + 7) & ~bVar4;
              uVar10 = (uVar18 & 0x3f) >> 4;
              uVar14 = uVar9 & 7;
              iVar8 = uVar22 * 0xb + *piVar1;
              *(byte *)(iVar8 + uVar9) = *(byte *)(iVar8 + uVar9) & 0xcf | (byte)(uVar10 << 4);
              bVar3 = (&DAT_0012c3ef)[uVar10];
              iVar8 = iVar8 - (uVar9 + 8 >> 3);
              bVar4 = (byte)(1 << uVar14);
              *(byte *)(iVar8 + 5) = *(byte *)(iVar8 + 5) & ~bVar4 | (bVar3 >> 1) << uVar14;
              *(byte *)(iVar8 + 7) = *(byte *)(iVar8 + 7) & ~bVar4 | (byte)((bVar3 & 1) << uVar14);
              iVar8 = uVar22 * 0xb + *piVar1;
              bVar4 = (&DAT_0012c3ef)[(uVar18 & 0xff) >> 6];
              bVar3 = *(byte *)(iVar8 + uVar9);
              *(byte *)((int)&local_168 + uVar9) = (byte)uVar18;
              *(byte *)(iVar8 + uVar9) = ((byte)uVar18 & 0xc0) + (bVar3 & 0x3f);
              uVar18 = uVar9 + 0xc;
              uVar9 = uVar9 + 1;
              iVar8 = iVar8 - (uVar18 >> 3);
              uVar18 = uVar18 & 7;
              bVar3 = (byte)(1 << uVar18);
              *(byte *)(iVar8 + 5) = *(byte *)(iVar8 + 5) & ~bVar3 | (bVar4 >> 1) << uVar18;
              *(byte *)(iVar8 + 7) = (byte)((bVar4 & 1) << uVar18) | *(byte *)(iVar8 + 7) & ~bVar3;
            } while (uVar9 != 4);
            FUN_004d2908(uVar22 * 0xb + *piVar1);
          }
          uVar22 = uVar22 + 1;
        } while (uVar22 != param_5);
      }
    }
  }
  else {
    pbStack_74 = param_6 + 1;
    bVar3 = *param_6;
    uVar22 = (uint)bVar3;
    if ((bVar3 & 1) == 0) {
      if ((int)(uVar22 << 0x1e) < 0) {
        uVar9 = (uint)(bVar3 >> 6);
        if (1 < param_7) {
          pbStack_74 = param_6 + 2;
          uVar9 = uVar9 | (uint)param_6[1] << 2;
        }
        iStack_164 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        iStack_160 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_15c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_64 = 6;
        local_68 = uVar9 >> 4;
        local_158 = 0;
        local_168 = 0;
        local_148 = 0;
        iStack_154 = iStack_164;
        local_150 = iStack_160;
        local_14c = local_15c;
        uVar25 = FUN_004d2404(&local_78);
        bVar24 = (int)uVar25 != 0;
        iVar8 = 0;
        iVar21 = (int)((ulonglong)uVar25 >> 0x20);
        if (bVar24) {
          iVar8 = local_168;
          iVar21 = iStack_164;
        }
        if (bVar24 && iVar21 != iVar8) {
          uStack_4c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          local_48 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          local_44 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_40 = 0;
          local_50 = 0;
          local_30 = 0;
          uStack_3c = uStack_4c;
          local_38 = local_48;
          local_34 = local_44;
          if ((((uVar9 & 0xf) == 0) ||
              ((iVar8 = FUN_004d2404(&local_78,&local_50), iVar8 != 0 && (uStack_4c != local_50))))
             && (param_5 != 0)) {
            iVar8 = 0;
            uVar18 = 0;
            uVar14 = 0;
            local_180 = 0;
            do {
              if (iVar8 == 0) {
                if (local_64 < 0x10) {
                  pbVar11 = pbStack_74;
                  uVar18 = local_64;
                  if (pbStack_74 < local_6c) {
                    do {
                      if (pbVar11 < local_6c) {
                        pbVar12 = pbVar11 + 1;
                        uVar10 = (uint)*pbVar11;
                        pbStack_74 = pbVar12;
                      }
                      else {
                        uVar10 = 0;
                        pbVar12 = pbVar11;
                      }
                      local_64 = uVar18 + 8;
                      bVar24 = uVar18 < 8;
                      local_68 = uVar10 << (uVar18 & 0xff) | local_68;
                      pbVar11 = pbVar12;
                      uVar18 = local_64;
                    } while (bVar24);
                  }
                  else {
                    uVar18 = 8;
                    if (8 < local_64) {
                      uVar18 = local_64;
                    }
                    local_64 = ((uVar18 - local_64) + 7 & 0xfffffff8) + local_64 + 8;
                  }
                }
                uVar18 = *(uint *)(local_15c + (local_68 & 0x3ff) * 4);
                if ((int)uVar18 < 0) {
                  uVar10 = 10;
                  do {
                    uVar19 = uVar10 & 0xff;
                    uVar10 = uVar10 + 1;
                    uVar18 = (uint)*(short *)(local_150 + (~uVar18 + (local_68 >> uVar19 & 1)) * 2);
                  } while ((int)uVar18 < 0);
                }
                else {
                  uVar10 = uVar18 >> 0x10;
                  uVar18 = uVar18 & 0xffff;
                }
                local_64 = local_64 - uVar10;
                local_68 = local_68 >> (uVar10 & 0xff);
                iVar8 = 8;
              }
              if ((uVar18 & 1) == 0) {
                uVar10 = 0;
                do {
                  if (local_64 < 8) {
                    if (pbStack_74 < local_6c) {
                      local_68 = (uint)*pbStack_74 << (local_64 & 0xff) | local_68;
                      pbStack_74 = pbStack_74 + 1;
                    }
                    local_64 = local_64 + 8;
                  }
                  local_64 = local_64 - 8;
                  iVar21 = *piVar1;
                  uVar16 = local_68 >> 8;
                  iVar15 = iVar21 + local_180;
                  *(byte *)(iVar15 + uVar10) =
                       (*(byte *)(iVar15 + uVar10) & 0xfc) + (char)(local_68 & 3);
                  iVar21 = (uVar14 * 0xb + iVar21) - (uVar10 >> 3);
                  bVar4 = (byte)(1 << (uVar10 & 0xff));
                  bVar3 = (&DAT_0012c3ef)[local_68 & 3];
                  *(byte *)(iVar21 + 7) =
                       (byte)((bVar3 & 1) << (uVar10 & 0xff)) | *(byte *)(iVar21 + 7) & ~bVar4;
                  *(byte *)(iVar21 + 5) =
                       *(byte *)(iVar21 + 5) & ~bVar4 | (bVar3 >> 1) << (uVar10 & 0xff);
                  uVar19 = (local_68 & 0xf) >> 2;
                  iVar21 = *piVar1;
                  iVar15 = iVar21 + local_180;
                  *(byte *)(iVar15 + uVar10) =
                       *(byte *)(iVar15 + uVar10) & 0xf3 | (byte)(uVar19 << 2);
                  uVar17 = uVar10 + 4;
                  bVar3 = (&DAT_0012c3ef)[uVar19];
                  iVar21 = (uVar14 * 0xb + iVar21) - (uVar17 >> 3);
                  bVar5 = (byte)(0x10 << (uVar10 & 0xff));
                  *(byte *)(iVar21 + 7) =
                       *(byte *)(iVar21 + 7) & ~bVar5 | (byte)((bVar3 & 1) << (uVar17 & 0xff));
                  *(byte *)(iVar21 + 5) =
                       *(byte *)(iVar21 + 5) & ~bVar5 | (bVar3 >> 1) << (uVar17 & 0xff);
                  uVar19 = (local_68 & 0x3f) >> 4;
                  iVar21 = *piVar1;
                  iVar15 = iVar21 + local_180;
                  *(byte *)(iVar15 + uVar10) =
                       *(byte *)(iVar15 + uVar10) & 0xcf | (byte)(uVar19 << 4);
                  bVar3 = (&DAT_0012c3ef)[uVar19];
                  iVar21 = (uVar14 * 0xb + iVar21) - (uVar10 + 8 >> 3);
                  *(byte *)(iVar21 + 7) =
                       *(byte *)(iVar21 + 7) & ~bVar4 | (byte)((bVar3 & 1) << (uVar10 & 0xff));
                  *(byte *)(iVar21 + 5) =
                       *(byte *)(iVar21 + 5) & ~bVar4 | (bVar3 >> 1) << (uVar10 & 0xff);
                  bVar3 = (&DAT_0012c3ef)[(local_68 & 0xff) >> 6];
                  iVar21 = *piVar1;
                  iVar15 = iVar21 + local_180;
                  *(byte *)(iVar15 + uVar10) =
                       ((byte)local_68 & 0xc0) + (*(byte *)(iVar15 + uVar10) & 0x3f);
                  uVar19 = uVar10 + 0xc;
                  uVar10 = uVar10 + 1;
                  iVar21 = (uVar14 * 0xb + iVar21) - (uVar19 >> 3);
                  bVar4 = (byte)(1 << (uVar17 & 0xff));
                  *(byte *)(iVar21 + 7) =
                       *(byte *)(iVar21 + 7) & ~bVar4 | (byte)((bVar3 & 1) << (uVar17 & 0xff));
                  *(byte *)(iVar21 + 5) =
                       *(byte *)(iVar21 + 5) & ~bVar4 | (bVar3 >> 1) << (uVar17 & 0xff);
                  local_68 = uVar16;
                } while (uVar10 != 4);
              }
              else {
                if ((uVar22 & 0x3f) >> 2 == 0) {
                  uVar10 = 0;
                }
                else {
                  uVar10 = FUN_004d27dc(&local_78);
                }
                if ((uVar9 & 0xf) == 0) {
                  uVar19 = 0;
                }
                else {
                  if (local_64 < 0x10) {
                    uVar19 = local_64;
                    pbVar11 = pbStack_74;
                    if (pbStack_74 < local_6c) {
                      do {
                        if (pbVar11 < local_6c) {
                          pbVar12 = pbVar11 + 1;
                          uVar16 = (uint)*pbVar11;
                          pbStack_74 = pbVar12;
                        }
                        else {
                          uVar16 = 0;
                          pbVar12 = pbVar11;
                        }
                        local_64 = uVar19 + 8;
                        bVar24 = uVar19 < 8;
                        local_68 = local_68 | uVar16 << (uVar19 & 0xff);
                        uVar19 = local_64;
                        pbVar11 = pbVar12;
                      } while (bVar24);
                    }
                    else {
                      uVar19 = 8;
                      if (8 < local_64) {
                        uVar19 = local_64;
                      }
                      local_64 = ((uVar19 - local_64) + 7 & 0xfffffff8) + local_64 + 8;
                    }
                  }
                  uVar19 = *(uint *)(local_44 + (local_68 & 0x3ff) * 4);
                  if ((int)uVar19 < 0) {
                    uVar16 = 10;
                    do {
                      uVar17 = uVar16 & 0xff;
                      uVar16 = uVar16 + 1;
                      uVar19 = (uint)*(short *)(local_38 + (~uVar19 + (local_68 >> uVar17 & 1)) * 2)
                      ;
                    } while ((int)uVar19 < 0);
                  }
                  else {
                    uVar16 = uVar19 >> 0x10;
                    uVar19 = uVar19 & 0xffff;
                  }
                  local_64 = local_64 - uVar16;
                  local_68 = local_68 >> (uVar16 & 0xff);
                }
                piVar13 = (int *)param_1[6];
                if ((uint)(piVar13[1] - *piVar13 >> 4) <= uVar10) break;
                local_172 = (byte)((uVar19 << 0x1d) >> 0x1f);
                local_16c = (byte)uVar19 & 3;
                local_173 = (byte)((uVar19 << 0x1c) >> 0x1f);
                local_174 = (byte)((uVar19 << 0x19) >> 0x1f);
                local_178 = (byte)((uVar19 << 0x1a) >> 0x1e);
                local_175 = (byte)((uVar19 << 0x17) >> 0x1f);
                local_16d = (byte)((uVar19 << 0x11) >> 0x1f);
                local_16e = (byte)((uVar19 << 0x12) >> 0x1f);
                local_16f = (byte)((uVar19 << 0x13) >> 0x1f);
                local_170 = (byte)((uVar19 << 0x14) >> 0x1f);
                local_171 = (byte)((uVar19 << 0x15) >> 0x1f);
                local_177 = (byte)((uVar19 << 0x16) >> 0x1f);
                local_176 = (undefined1)((uVar19 & 0xff) >> 7);
                FUN_004ea59c(&local_60,*piVar13 + uVar10 * 0x10,&local_178);
                iVar15 = uVar14 * 0xb;
                iVar21 = *piVar1;
                iVar20 = uVar14 * 0xb + iVar21;
                *(byte *)(iVar21 + iVar15) = *(byte *)(iVar21 + iVar15) & 0xfc | local_60;
                bVar3 = (&DAT_0012c3ef)[local_60];
                *(byte *)(iVar20 + 7) = (bVar3 & 1) + (*(byte *)(iVar20 + 7) & 0xfe);
                *(byte *)(iVar20 + 5) = *(byte *)(iVar20 + 5) & 0xfe | bVar3 >> 1;
                iVar21 = *piVar1;
                iVar20 = uVar14 * 0xb + iVar21;
                bVar3 = (&DAT_0012c3ef)[local_5f];
                *(byte *)(iVar21 + iVar15) = *(byte *)(iVar21 + iVar15) & 0xf3 | local_5f << 2;
                *(byte *)(iVar20 + 7) = *(byte *)(iVar20 + 7) & 0xef | (byte)((bVar3 & 1) << 4);
                *(byte *)(iVar20 + 5) = *(byte *)(iVar20 + 5) & 0xef | (byte)((bVar3 & 0x1e) << 3);
                iVar21 = *piVar1;
                iVar20 = uVar14 * 0xb + iVar21;
                bVar3 = (&DAT_0012c3ef)[local_5e];
                *(byte *)(iVar21 + iVar15) = *(byte *)(iVar21 + iVar15) & 0xcf | local_5e << 4;
                *(byte *)(iVar20 + 6) = (*(byte *)(iVar20 + 6) & 0xfe) + (bVar3 & 1);
                *(byte *)(iVar20 + 4) = *(byte *)(iVar20 + 4) & 0xfe | bVar3 >> 1;
                iVar21 = *piVar1;
                iVar20 = uVar14 * 0xb + iVar21;
                *(byte *)(iVar21 + iVar15) = *(byte *)(iVar21 + iVar15) & 0x3f | local_5d << 6;
                bVar3 = (&DAT_0012c3ef)[local_5d];
                *(byte *)(iVar20 + 6) = *(byte *)(iVar20 + 6) & 0xef | (byte)((bVar3 & 1) << 4);
                *(byte *)(iVar20 + 4) = *(byte *)(iVar20 + 4) & 0xef | (byte)((bVar3 & 0x1e) << 3);
                iVar21 = uVar14 * 0xb + *piVar1;
                *(byte *)(iVar21 + 1) = *(byte *)(iVar21 + 1) & 0xfc | local_5c;
                bVar3 = (&DAT_0012c3ef)[local_5c];
                *(byte *)(iVar21 + 7) = *(byte *)(iVar21 + 7) & 0xfd | (bVar3 & 1) << 1;
                *(byte *)(iVar21 + 5) = *(byte *)(iVar21 + 5) & 0xfd | bVar3 & 0xfe;
                iVar21 = uVar14 * 0xb + *piVar1;
                *(byte *)(iVar21 + 1) = *(byte *)(iVar21 + 1) & 0xf3 | local_5b << 2;
                bVar3 = (&DAT_0012c3ef)[local_5b];
                *(byte *)(iVar21 + 7) = *(byte *)(iVar21 + 7) & 0xdf | (byte)((bVar3 & 1) << 5);
                *(byte *)(iVar21 + 5) = *(byte *)(iVar21 + 5) & 0xdf | (byte)((bVar3 & 0xe) << 4);
                iVar21 = uVar14 * 0xb + *piVar1;
                *(byte *)(iVar21 + 1) = *(byte *)(iVar21 + 1) & 0xcf | local_5a << 4;
                bVar3 = (&DAT_0012c3ef)[local_5a];
                *(byte *)(iVar21 + 6) = *(byte *)(iVar21 + 6) & 0xfd | (bVar3 & 1) << 1;
                *(byte *)(iVar21 + 4) = *(byte *)(iVar21 + 4) & 0xfd | bVar3 & 0xfe;
                iVar21 = uVar14 * 0xb + *piVar1;
                *(byte *)(iVar21 + 1) = *(byte *)(iVar21 + 1) & 0x3f | local_59 << 6;
                bVar3 = (&DAT_0012c3ef)[local_59];
                *(byte *)(iVar21 + 6) = *(byte *)(iVar21 + 6) & 0xdf | (byte)((bVar3 & 1) << 5);
                *(byte *)(iVar21 + 4) = *(byte *)(iVar21 + 4) & 0xdf | (byte)((bVar3 & 0xe) << 4);
                iVar21 = uVar14 * 0xb + *piVar1;
                *(byte *)(iVar21 + 2) = *(byte *)(iVar21 + 2) & 0xfc | local_58;
                bVar3 = (&DAT_0012c3ef)[local_58];
                *(byte *)(iVar21 + 7) = *(byte *)(iVar21 + 7) & 0xfb | (byte)((bVar3 & 1) << 2);
                *(byte *)(iVar21 + 5) = *(byte *)(iVar21 + 5) & 0xfb | (byte)((bVar3 & 0x7e) << 1);
                iVar21 = uVar14 * 0xb + *piVar1;
                *(byte *)(iVar21 + 2) = *(byte *)(iVar21 + 2) & 0xf3 | local_57 << 2;
                bVar3 = (&DAT_0012c3ef)[local_57];
                *(byte *)(iVar21 + 7) = *(byte *)(iVar21 + 7) & 0xbf | (byte)((bVar3 & 1) << 6);
                *(byte *)(iVar21 + 5) = *(byte *)(iVar21 + 5) & 0xbf | (byte)((bVar3 & 6) << 5);
                iVar21 = uVar14 * 0xb + *piVar1;
                *(byte *)(iVar21 + 2) = *(byte *)(iVar21 + 2) & 0xcf | local_56 << 4;
                bVar3 = (&DAT_0012c3ef)[local_56];
                *(byte *)(iVar21 + 6) = *(byte *)(iVar21 + 6) & 0xfb | (byte)((bVar3 & 1) << 2);
                *(byte *)(iVar21 + 4) = *(byte *)(iVar21 + 4) & 0xfb | (byte)((bVar3 & 0x7e) << 1);
                iVar21 = uVar14 * 0xb + *piVar1;
                *(byte *)(iVar21 + 2) = *(byte *)(iVar21 + 2) & 0x3f | local_55 << 6;
                bVar3 = (&DAT_0012c3ef)[local_55];
                *(byte *)(iVar21 + 6) = *(byte *)(iVar21 + 6) & 0xbf | (byte)((bVar3 & 1) << 6);
                *(byte *)(iVar21 + 4) = *(byte *)(iVar21 + 4) & 0xbf | (byte)((bVar3 & 6) << 5);
                iVar21 = uVar14 * 0xb + *piVar1;
                *(byte *)(iVar21 + 3) = *(byte *)(iVar21 + 3) & 0xfc | local_54;
                bVar3 = (&DAT_0012c3ef)[local_54];
                *(byte *)(iVar21 + 7) = *(byte *)(iVar21 + 7) & 0xf7 | (byte)((bVar3 & 1) << 3);
                *(byte *)(iVar21 + 5) = *(byte *)(iVar21 + 5) & 0xf7 | (byte)((bVar3 & 0x3e) << 2);
                iVar21 = uVar14 * 0xb + *piVar1;
                *(byte *)(iVar21 + 3) = *(byte *)(iVar21 + 3) & 0xf3 | local_53 << 2;
                bVar3 = (&DAT_0012c3ef)[local_53];
                *(byte *)(iVar21 + 7) = *(byte *)(iVar21 + 7) & 0x7f | bVar3 << 7;
                *(byte *)(iVar21 + 5) = *(byte *)(iVar21 + 5) & 0x7f | (bVar3 & 2) << 6;
                iVar21 = uVar14 * 0xb + *piVar1;
                *(byte *)(iVar21 + 3) = *(byte *)(iVar21 + 3) & 0xcf | local_52 << 4;
                bVar3 = (&DAT_0012c3ef)[local_52];
                *(byte *)(iVar21 + 6) = *(byte *)(iVar21 + 6) & 0xf7 | (byte)((bVar3 & 1) << 3);
                *(byte *)(iVar21 + 4) = *(byte *)(iVar21 + 4) & 0xf7 | (byte)((bVar3 & 0x3e) << 2);
                iVar21 = uVar14 * 0xb + *piVar1;
                bVar3 = (&DAT_0012c3ef)[local_51];
                *(byte *)(iVar21 + 3) = *(byte *)(iVar21 + 3) & 0x3f | local_51 << 6;
                *(byte *)(iVar21 + 6) = *(byte *)(iVar21 + 6) & 0x7f | bVar3 << 7;
                *(byte *)(iVar21 + 4) = *(byte *)(iVar21 + 4) & 0x7f | (bVar3 & 2) << 6;
              }
              FUN_004d2908(uVar14 * 0xb + *piVar1);
              uVar14 = uVar14 + 1;
              local_180 = local_180 + 0xb;
              iVar8 = iVar8 + -1;
              uVar18 = uVar18 >> 1;
            } while (uVar14 != param_5);
          }
          if (local_38 != 0) {
            local_34 = local_38;
            __wrap__ZdlPv();
          }
          if (local_44 != 0) {
            local_40 = local_44;
            __wrap__ZdlPv();
          }
          if (local_50 != 0) {
            uStack_4c = local_50;
            __wrap__ZdlPv();
          }
        }
        if (local_150 != 0) {
          local_14c = local_150;
          __wrap__ZdlPv();
        }
        if (local_15c != 0) {
          local_158 = local_15c;
          __wrap__ZdlPv();
        }
        if (local_168 != 0) {
          iStack_164 = local_168;
          __wrap__ZdlPv();
        }
      }
      else {
        local_64 = 5;
        local_68 = (uint)(bVar3 >> 3);
        if (-1 < (int)(uVar22 << 0x1d)) goto LAB_004d1144;
        if (param_5 != 0) {
          uVar22 = 0;
          local_180 = 0;
          do {
            uVar9 = 0;
            do {
              if (local_64 < 8) {
                if (pbStack_74 < local_6c) {
                  local_68 = (uint)*pbStack_74 << (local_64 & 0xff) | local_68;
                  pbStack_74 = pbStack_74 + 1;
                }
                local_64 = local_64 + 8;
              }
              local_64 = local_64 - 8;
              iVar8 = *piVar1;
              uVar14 = local_68 >> 8;
              iVar21 = iVar8 + local_180;
              *(byte *)(iVar21 + uVar9) = (*(byte *)(iVar21 + uVar9) & 0xfc) + (char)(local_68 & 3);
              bVar3 = (&DAT_0012c3ef)[local_68 & 3];
              iVar8 = (uVar22 * 0xb + iVar8) - (uVar9 >> 3);
              bVar4 = (byte)(1 << (uVar9 & 0xff));
              *(byte *)(iVar8 + 7) =
                   (byte)((bVar3 & 1) << (uVar9 & 0xff)) | *(byte *)(iVar8 + 7) & ~bVar4;
              uVar10 = (local_68 & 0xf) >> 2;
              *(byte *)(iVar8 + 5) = (bVar3 >> 1) << (uVar9 & 0xff) | *(byte *)(iVar8 + 5) & ~bVar4;
              iVar8 = *piVar1;
              iVar21 = iVar8 + local_180;
              *(byte *)(iVar21 + uVar9) = *(byte *)(iVar21 + uVar9) & 0xf3 | (byte)(uVar10 << 2);
              uVar18 = uVar9 + 4;
              bVar3 = (&DAT_0012c3ef)[uVar10];
              iVar8 = (uVar22 * 0xb + iVar8) - (uVar18 >> 3);
              bVar5 = (byte)(0x10 << (uVar9 & 0xff));
              *(byte *)(iVar8 + 7) =
                   (byte)((bVar3 & 1) << (uVar18 & 0xff)) | *(byte *)(iVar8 + 7) & ~bVar5;
              *(byte *)(iVar8 + 5) = *(byte *)(iVar8 + 5) & ~bVar5 | (bVar3 >> 1) << (uVar18 & 0xff)
              ;
              iVar8 = *piVar1;
              uVar10 = (local_68 & 0x3f) >> 4;
              iVar21 = iVar8 + local_180;
              *(byte *)(iVar21 + uVar9) = *(byte *)(iVar21 + uVar9) & 0xcf | (byte)(uVar10 << 4);
              bVar3 = (&DAT_0012c3ef)[uVar10];
              iVar8 = (uVar22 * 0xb + iVar8) - (uVar9 + 8 >> 3);
              *(byte *)(iVar8 + 7) =
                   *(byte *)(iVar8 + 7) & ~bVar4 | (byte)((bVar3 & 1) << (uVar9 & 0xff));
              *(byte *)(iVar8 + 5) = *(byte *)(iVar8 + 5) & ~bVar4 | (bVar3 >> 1) << (uVar9 & 0xff);
              iVar8 = *piVar1;
              iVar21 = iVar8 + local_180;
              bVar3 = (&DAT_0012c3ef)[(local_68 & 0xff) >> 6];
              *(byte *)(iVar21 + uVar9) =
                   ((byte)local_68 & 0xc0) + (*(byte *)(iVar21 + uVar9) & 0x3f);
              iVar8 = (uVar22 * 0xb + iVar8) - (uVar9 + 0xc >> 3);
              uVar9 = uVar9 + 1;
              bVar4 = (byte)(1 << (uVar18 & 0xff));
              *(byte *)(iVar8 + 7) =
                   *(byte *)(iVar8 + 7) & ~bVar4 | (byte)((bVar3 & 1) << (uVar18 & 0xff));
              *(byte *)(iVar8 + 5) = (bVar3 >> 1) << (uVar18 & 0xff) | *(byte *)(iVar8 + 5) & ~bVar4
              ;
              local_68 = uVar14;
            } while (uVar9 != 4);
            FUN_004d2908(uVar22 * 0xb + *piVar1);
            uVar22 = uVar22 + 1;
            local_180 = local_180 + 0xb;
          } while (uVar22 != param_5);
        }
      }
    }
    else {
      uVar9 = (uint)(bVar3 >> 5);
      if (1 < param_7) {
        pbStack_74 = param_6 + 2;
        uVar9 = uVar9 | (uint)param_6[1] << 3;
      }
      iStack_164 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      iStack_160 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_15c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_64 = 7;
      local_68 = uVar9 >> 4;
      local_158 = 0;
      local_168 = 0;
      local_148 = 0;
      iStack_154 = iStack_164;
      local_150 = iStack_160;
      local_14c = local_15c;
      if ((uVar9 & 0xf) == 0) {
LAB_004d11ba:
        if (param_5 != 0) {
          uVar18 = 0;
          do {
            if ((uVar22 & 0x1f) >> 1 == 0) {
              uVar14 = 0;
            }
            else {
              uVar14 = FUN_004d27dc(&local_78);
            }
            if ((uVar9 & 0xf) == 0) {
              uVar10 = 0;
            }
            else {
              if (local_64 < 0x10) {
                uVar10 = local_64;
                pbVar11 = pbStack_74;
                if (pbStack_74 < local_6c) {
                  do {
                    if (pbVar11 < local_6c) {
                      pbVar12 = pbVar11 + 1;
                      uVar19 = (uint)*pbVar11;
                      pbStack_74 = pbVar12;
                    }
                    else {
                      uVar19 = 0;
                      pbVar12 = pbVar11;
                    }
                    local_64 = uVar10 + 8;
                    bVar24 = uVar10 < 8;
                    local_68 = uVar19 << (uVar10 & 0xff) | local_68;
                    uVar10 = local_64;
                    pbVar11 = pbVar12;
                  } while (bVar24);
                }
                else {
                  if (local_64 < 9) {
                    uVar10 = 8;
                  }
                  local_64 = ((uVar10 - local_64) + 7 & 0xfffffff8) + local_64 + 8;
                }
              }
              uVar10 = *(uint *)(local_15c + (local_68 & 0x3ff) * 4);
              if ((int)uVar10 < 0) {
                uVar19 = 10;
                do {
                  uVar16 = uVar19 & 0xff;
                  uVar19 = uVar19 + 1;
                  uVar10 = (uint)*(short *)(local_150 + (~uVar10 + (local_68 >> uVar16 & 1)) * 2);
                } while ((int)uVar10 < 0);
              }
              else {
                uVar19 = uVar10 >> 0x10;
                uVar10 = uVar10 & 0xffff;
              }
              local_64 = local_64 - uVar19;
              local_68 = local_68 >> (uVar19 & 0xff);
            }
            piVar13 = (int *)param_1[6];
            if ((uint)(piVar13[1] - *piVar13 >> 4) <= uVar14) break;
            local_5a = (byte)((uVar10 << 0x1d) >> 0x1f);
            local_54 = (byte)uVar10 & 3;
            local_5b = (byte)((uVar10 << 0x1c) >> 0x1f);
            local_5c = (byte)((uVar10 << 0x19) >> 0x1f);
            local_60 = (byte)((uVar10 << 0x1a) >> 0x1e);
            local_5d = (byte)((uVar10 << 0x17) >> 0x1f);
            local_55 = (byte)((uVar10 << 0x11) >> 0x1f);
            local_56 = (byte)((uVar10 << 0x12) >> 0x1f);
            local_57 = (byte)((uVar10 << 0x13) >> 0x1f);
            local_58 = (byte)((uVar10 << 0x14) >> 0x1f);
            local_59 = (byte)((uVar10 << 0x15) >> 0x1f);
            local_5f = (byte)((uVar10 << 0x16) >> 0x1f);
            local_5e = (byte)((uVar10 & 0xff) >> 7);
            FUN_004ea59c(&local_50,*piVar13 + uVar14 * 0x10,&local_60);
            iVar8 = uVar18 * 0xb;
            iVar21 = *piVar1;
            iVar15 = uVar18 * 0xb + iVar21;
            bVar3 = (&DAT_0012c3ef)[local_50 & 0xff];
            *(byte *)(iVar21 + iVar8) = *(byte *)(iVar21 + iVar8) & 0xfc | (byte)local_50;
            *(byte *)(iVar15 + 7) = (*(byte *)(iVar15 + 7) & 0xfe) + (bVar3 & 1);
            *(byte *)(iVar15 + 5) = *(byte *)(iVar15 + 5) & 0xfe | bVar3 >> 1;
            iVar21 = *piVar1;
            iVar15 = uVar18 * 0xb + iVar21;
            bVar3 = (&DAT_0012c3ef)[local_50._1_1_];
            *(byte *)(iVar21 + iVar8) = *(byte *)(iVar21 + iVar8) & 0xf3 | local_50._1_1_ << 2;
            *(byte *)(iVar15 + 7) = *(byte *)(iVar15 + 7) & 0xef | (byte)((bVar3 & 1) << 4);
            *(byte *)(iVar15 + 5) = *(byte *)(iVar15 + 5) & 0xef | (byte)((bVar3 & 0x1e) << 3);
            iVar21 = *piVar1;
            iVar15 = uVar18 * 0xb + iVar21;
            bVar3 = (&DAT_0012c3ef)[local_50._2_1_];
            *(byte *)(iVar21 + iVar8) = *(byte *)(iVar21 + iVar8) & 0xcf | local_50._2_1_ << 4;
            *(byte *)(iVar15 + 6) = (*(byte *)(iVar15 + 6) & 0xfe) + (bVar3 & 1);
            *(byte *)(iVar15 + 4) = *(byte *)(iVar15 + 4) & 0xfe | bVar3 >> 1;
            iVar21 = *piVar1;
            iVar15 = uVar18 * 0xb + iVar21;
            *(byte *)(iVar21 + iVar8) = *(byte *)(iVar21 + iVar8) & 0x3f | local_50._3_1_ << 6;
            bVar3 = (&DAT_0012c3ef)[local_50._3_1_];
            *(byte *)(iVar15 + 6) = *(byte *)(iVar15 + 6) & 0xef | (byte)((bVar3 & 1) << 4);
            *(byte *)(iVar15 + 4) = *(byte *)(iVar15 + 4) & 0xef | (byte)((bVar3 & 0x1e) << 3);
            iVar8 = uVar18 * 0xb + *piVar1;
            *(byte *)(iVar8 + 1) = *(byte *)(iVar8 + 1) & 0xfc | (byte)uStack_4c;
            bVar3 = (&DAT_0012c3ef)[uStack_4c & 0xff];
            *(byte *)(iVar8 + 7) = *(byte *)(iVar8 + 7) & 0xfd | (bVar3 & 1) << 1;
            *(byte *)(iVar8 + 5) = *(byte *)(iVar8 + 5) & 0xfd | bVar3 & 0xfe;
            iVar8 = uVar18 * 0xb + *piVar1;
            *(byte *)(iVar8 + 1) = *(byte *)(iVar8 + 1) & 0xf3 | uStack_4c._1_1_ << 2;
            bVar3 = (&DAT_0012c3ef)[uStack_4c._1_1_];
            *(byte *)(iVar8 + 7) = *(byte *)(iVar8 + 7) & 0xdf | (byte)((bVar3 & 1) << 5);
            *(byte *)(iVar8 + 5) = *(byte *)(iVar8 + 5) & 0xdf | (byte)((bVar3 & 0xe) << 4);
            iVar8 = uVar18 * 0xb + *piVar1;
            *(byte *)(iVar8 + 1) = *(byte *)(iVar8 + 1) & 0xcf | uStack_4c._2_1_ << 4;
            bVar3 = (&DAT_0012c3ef)[uStack_4c._2_1_];
            *(byte *)(iVar8 + 6) = *(byte *)(iVar8 + 6) & 0xfd | (bVar3 & 1) << 1;
            *(byte *)(iVar8 + 4) = *(byte *)(iVar8 + 4) & 0xfd | bVar3 & 0xfe;
            iVar8 = uVar18 * 0xb + *piVar1;
            *(byte *)(iVar8 + 1) = *(byte *)(iVar8 + 1) & 0x3f | uStack_4c._3_1_ << 6;
            bVar3 = (&DAT_0012c3ef)[uStack_4c._3_1_];
            *(byte *)(iVar8 + 6) = *(byte *)(iVar8 + 6) & 0xdf | (byte)((bVar3 & 1) << 5);
            *(byte *)(iVar8 + 4) = *(byte *)(iVar8 + 4) & 0xdf | (byte)((bVar3 & 0xe) << 4);
            iVar8 = uVar18 * 0xb + *piVar1;
            *(byte *)(iVar8 + 2) = *(byte *)(iVar8 + 2) & 0xfc | (byte)local_48;
            bVar3 = (&DAT_0012c3ef)[local_48 & 0xff];
            *(byte *)(iVar8 + 7) = *(byte *)(iVar8 + 7) & 0xfb | (byte)((bVar3 & 1) << 2);
            *(byte *)(iVar8 + 5) = *(byte *)(iVar8 + 5) & 0xfb | (byte)((bVar3 & 0x7e) << 1);
            iVar8 = uVar18 * 0xb + *piVar1;
            *(byte *)(iVar8 + 2) = *(byte *)(iVar8 + 2) & 0xf3 | local_48._1_1_ << 2;
            bVar3 = (&DAT_0012c3ef)[local_48._1_1_];
            *(byte *)(iVar8 + 7) = *(byte *)(iVar8 + 7) & 0xbf | (byte)((bVar3 & 1) << 6);
            *(byte *)(iVar8 + 5) = *(byte *)(iVar8 + 5) & 0xbf | (byte)((bVar3 & 6) << 5);
            iVar8 = uVar18 * 0xb + *piVar1;
            *(byte *)(iVar8 + 2) = *(byte *)(iVar8 + 2) & 0xcf | local_48._2_1_ << 4;
            bVar3 = (&DAT_0012c3ef)[local_48._2_1_];
            *(byte *)(iVar8 + 6) = *(byte *)(iVar8 + 6) & 0xfb | (byte)((bVar3 & 1) << 2);
            *(byte *)(iVar8 + 4) = *(byte *)(iVar8 + 4) & 0xfb | (byte)((bVar3 & 0x7e) << 1);
            iVar8 = uVar18 * 0xb + *piVar1;
            *(byte *)(iVar8 + 2) = *(byte *)(iVar8 + 2) & 0x3f | local_48._3_1_ << 6;
            bVar3 = (&DAT_0012c3ef)[local_48._3_1_];
            *(byte *)(iVar8 + 6) = *(byte *)(iVar8 + 6) & 0xbf | (byte)((bVar3 & 1) << 6);
            *(byte *)(iVar8 + 4) = *(byte *)(iVar8 + 4) & 0xbf | (byte)((bVar3 & 6) << 5);
            iVar8 = uVar18 * 0xb + *piVar1;
            *(byte *)(iVar8 + 3) = *(byte *)(iVar8 + 3) & 0xfc | (byte)local_44;
            bVar3 = (&DAT_0012c3ef)[local_44 & 0xff];
            *(byte *)(iVar8 + 7) = *(byte *)(iVar8 + 7) & 0xf7 | (byte)((bVar3 & 1) << 3);
            *(byte *)(iVar8 + 5) = *(byte *)(iVar8 + 5) & 0xf7 | (byte)((bVar3 & 0x3e) << 2);
            iVar8 = uVar18 * 0xb + *piVar1;
            *(byte *)(iVar8 + 3) = *(byte *)(iVar8 + 3) & 0xf3 | local_44._1_1_ << 2;
            bVar3 = (&DAT_0012c3ef)[local_44._1_1_];
            *(byte *)(iVar8 + 7) = *(byte *)(iVar8 + 7) & 0x7f | bVar3 << 7;
            *(byte *)(iVar8 + 5) = *(byte *)(iVar8 + 5) & 0x7f | (bVar3 & 2) << 6;
            iVar8 = uVar18 * 0xb + *piVar1;
            *(byte *)(iVar8 + 3) = *(byte *)(iVar8 + 3) & 0xcf | local_44._2_1_ << 4;
            bVar3 = (&DAT_0012c3ef)[local_44._2_1_];
            *(byte *)(iVar8 + 6) = *(byte *)(iVar8 + 6) & 0xf7 | (byte)((bVar3 & 1) << 3);
            *(byte *)(iVar8 + 4) = *(byte *)(iVar8 + 4) & 0xf7 | (byte)((bVar3 & 0x3e) << 2);
            iVar8 = uVar18 * 0xb + *piVar1;
            bVar3 = (&DAT_0012c3ef)[local_44._3_1_];
            *(byte *)(iVar8 + 3) = *(byte *)(iVar8 + 3) & 0x3f | local_44._3_1_ << 6;
            *(byte *)(iVar8 + 6) = *(byte *)(iVar8 + 6) & 0x7f | bVar3 << 7;
            *(byte *)(iVar8 + 4) = *(byte *)(iVar8 + 4) & 0x7f | (bVar3 & 2) << 6;
            FUN_004d2908(uVar18 * 0xb + *piVar1);
            uVar18 = uVar18 + 1;
          } while (uVar18 != param_5);
        }
        if (local_150 != 0) {
          local_14c = local_150;
          __wrap__ZdlPv();
        }
        if (local_15c != 0) {
          local_158 = local_15c;
          __wrap__ZdlPv();
        }
        if (local_168 != 0) {
          iStack_164 = local_168;
          __wrap__ZdlPv();
        }
      }
      else {
        iVar8 = FUN_004d2404(&local_78,&local_168);
        if (iVar8 == 0) {
          if (local_150 != 0) {
            local_14c = local_150;
            __wrap__ZdlPv();
          }
          if (local_15c != 0) {
            local_158 = local_15c;
            __wrap__ZdlPv();
          }
          if (local_168 != 0) {
            iStack_164 = local_168;
            __wrap__ZdlPv();
          }
        }
        else {
          if (iStack_164 != local_168) goto LAB_004d11ba;
          if (local_150 != 0) {
            local_14c = local_150;
            __wrap__ZdlPv();
          }
          if (local_15c != 0) {
            local_158 = local_15c;
            __wrap__ZdlPv();
          }
          if (local_168 != 0) {
            iStack_164 = local_168;
            __wrap__ZdlPv();
          }
        }
      }
    }
  }
  if (local_128 != 0) {
    local_124 = local_128;
    __wrap__ZdlPv();
  }
  if (local_134 != 0) {
    local_130 = local_134;
    __wrap__ZdlPv();
  }
  if (local_140 != 0) {
    iStack_13c = local_140;
    __wrap__ZdlPv();
  }
LAB_004d0b1c:
  if (local_100 != (byte *)0x0) {
    local_fc = local_100;
    __wrap__ZdlPv();
  }
  if (local_10c != (byte *)0x0) {
    local_108 = local_10c;
    __wrap__ZdlPv();
  }
  if (local_118 != (byte *)0x0) {
    pbStack_114 = local_118;
    __wrap__ZdlPv();
  }
  if (local_d8 != (byte *)0x0) {
    local_d4 = local_d8;
    __wrap__ZdlPv();
  }
  if (local_e4 != (byte *)0x0) {
    local_e0 = local_e4;
    __wrap__ZdlPv();
  }
  if (local_f0 != (byte *)0x0) {
    pbStack_ec = local_f0;
    __wrap__ZdlPv();
  }
  if (local_b0 != (byte *)0x0) {
    local_ac = local_b0;
    __wrap__ZdlPv();
  }
  if (local_bc != (byte *)0x0) {
    local_b8 = local_bc;
    __wrap__ZdlPv();
  }
  if (local_c8 != (byte *)0x0) {
    pbStack_c4 = local_c8;
    __wrap__ZdlPv();
  }
  if (local_88 != (byte *)0x0) {
    local_84 = local_88;
    __wrap__ZdlPv();
  }
  if (local_94 != (byte *)0x0) {
    local_90 = local_94;
    __wrap__ZdlPv();
  }
  if (local_a0 != (byte *)0x0) {
    pbStack_9c = local_a0;
    __wrap__ZdlPv();
  }
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 004d2404  FUN_004d2404  size=920

void FUN_004d2404(int param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  int local_68;
  int iStack_64;
  int iStack_60;
  int local_5c;
  int local_58;
  int iStack_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  byte local_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined1 uStack_30;
  undefined4 local_2f;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  if (*param_2 != param_2[1]) {
    param_2[1] = *param_2;
  }
  if (param_2[3] != param_2[4]) {
    param_2[4] = param_2[3];
  }
  if (param_2[6] != param_2[7]) {
    param_2[7] = param_2[6];
  }
  uVar4 = *(uint *)(param_1 + 0x14);
  if (uVar4 < 0xe) {
    uVar7 = uVar4;
    pbVar11 = *(byte **)(param_1 + 4);
    if (*(byte **)(param_1 + 4) < *(byte **)(param_1 + 0xc)) {
      do {
        if (pbVar11 < *(byte **)(param_1 + 0xc)) {
          pbVar9 = pbVar11 + 1;
          *(byte **)(param_1 + 4) = pbVar9;
          uVar8 = (uint)*pbVar11;
        }
        else {
          uVar8 = 0;
          pbVar9 = pbVar11;
        }
        uVar4 = uVar7 + 8;
        bVar14 = uVar7 < 6;
        *(uint *)(param_1 + 0x14) = uVar4;
        *(uint *)(param_1 + 0x10) = uVar8 << (uVar7 & 0xff) | *(uint *)(param_1 + 0x10);
        uVar7 = uVar4;
        pbVar11 = pbVar9;
      } while (bVar14);
    }
    else {
      if (uVar4 < 7) {
        uVar7 = 6;
      }
      uVar4 = uVar4 + ((uVar7 - uVar4) + 7 & 0xfffffff8) + 8;
    }
  }
  uVar7 = uVar4 - 0xe;
  uVar8 = *(uint *)(param_1 + 0x10) >> 0xe;
  uVar13 = *(uint *)(param_1 + 0x10) & 0x3fff;
  *(uint *)(param_1 + 0x10) = uVar8;
  *(uint *)(param_1 + 0x14) = uVar7;
  if (uVar13 != 0) {
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_40[0] = 0;
    local_40[1] = 0;
    local_40[2] = 0;
    local_40[3] = 0;
    local_2f = 0;
    uStack_34 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc) & 0xff;
    uStack_30 = 0;
    if (uVar7 < 5) {
      pbVar11 = *(byte **)(param_1 + 4);
      if (pbVar11 < *(byte **)(param_1 + 0xc)) {
        *(byte **)(param_1 + 4) = pbVar11 + 1;
        uVar8 = uVar8 | (uint)*pbVar11 << (uVar7 & 0xff);
        *(uint *)(param_1 + 0x10) = uVar8;
        *(uint *)(param_1 + 0x14) = uVar4 - 6;
        uVar7 = uVar4 - 6;
      }
      else {
        uVar7 = uVar4 - 6;
      }
    }
    uVar7 = uVar7 - 5;
    uVar4 = uVar8 >> 5;
    uVar8 = uVar8 & 0x1f;
    *(uint *)(param_1 + 0x10) = uVar4;
    *(uint *)(param_1 + 0x14) = uVar7;
    if (uVar8 - 1 < 0x15) {
      pbVar11 = &DAT_0012c3ca;
      do {
        if (uVar7 < 3) {
          pbVar9 = *(byte **)(param_1 + 4);
          if (pbVar9 < *(byte **)(param_1 + 0xc)) {
            *(byte **)(param_1 + 4) = pbVar9 + 1;
            uVar4 = uVar4 | (uint)*pbVar9 << (uVar7 & 0xff);
            *(uint *)(param_1 + 0x10) = uVar4;
            *(uint *)(param_1 + 0x14) = uVar7 + 8;
            uVar7 = uVar7 + 8;
          }
          else {
            uVar7 = uVar7 + 8;
          }
        }
        bVar3 = (byte)uVar4;
        uVar8 = uVar8 - 1;
        uVar4 = uVar4 >> 3;
        local_40[*pbVar11] = bVar3 & 7;
        uVar7 = uVar7 - 3;
        *(uint *)(param_1 + 0x10) = uVar4;
        *(uint *)(param_1 + 0x14) = uVar7;
        pbVar11 = pbVar11 + 1;
      } while (uVar8 != 0);
      iStack_64 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      iStack_60 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_5c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_58 = 0;
      local_68 = 0;
      local_48 = 0;
      iStack_54 = iStack_64;
      local_50 = iStack_60;
      local_4c = local_5c;
      iVar5 = FUN_004ea0d4(&local_68,0x15,local_40,10);
      if ((iVar5 != 0) && (iStack_64 != local_68)) {
        iVar5 = __wrap__Znwj(uVar13);
        FUN_0057a3f4(iVar5,uVar13);
        uVar7 = 0;
        uVar4 = *(uint *)(param_1 + 0x14);
        do {
          if (uVar4 < 0x10) {
            uVar8 = uVar4;
            pbVar11 = *(byte **)(param_1 + 4);
            if (*(byte **)(param_1 + 4) < *(byte **)(param_1 + 0xc)) {
              do {
                if (pbVar11 < *(byte **)(param_1 + 0xc)) {
                  pbVar9 = pbVar11 + 1;
                  *(byte **)(param_1 + 4) = pbVar9;
                  uVar12 = (uint)*pbVar11;
                }
                else {
                  uVar12 = 0;
                  pbVar9 = pbVar11;
                }
                uVar4 = uVar8 + 8;
                bVar14 = uVar8 < 8;
                *(uint *)(param_1 + 0x14) = uVar4;
                *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | uVar12 << (uVar8 & 0xff);
                uVar8 = uVar4;
                pbVar11 = pbVar9;
              } while (bVar14);
            }
            else {
              if (uVar4 < 9) {
                uVar8 = 8;
              }
              uVar4 = ((uVar8 - uVar4) + 7 & 0xfffffff8) + uVar4 + 8;
              *(uint *)(param_1 + 0x14) = uVar4;
            }
          }
          uVar12 = *(uint *)(param_1 + 0x10);
          uVar8 = *(uint *)(local_5c + (uVar12 & 0x3ff) * 4);
          if ((int)uVar8 < 0) {
            uVar10 = 10;
            do {
              uVar2 = uVar10 & 0xff;
              uVar10 = uVar10 + 1;
              uVar8 = (uint)*(short *)(local_50 + ((uVar12 >> uVar2 & 1) + ~uVar8) * 2);
            } while ((int)uVar8 < 0);
          }
          else {
            uVar10 = uVar8 >> 0x10;
            uVar8 = uVar8 & 0xffff;
          }
          uVar4 = uVar4 - uVar10;
          uVar12 = uVar12 >> (uVar10 & 0xff);
          *(uint *)(param_1 + 0x10) = uVar12;
          *(uint *)(param_1 + 0x14) = uVar4;
          if ((int)uVar8 < 0x11) {
            *(char *)(iVar5 + uVar7) = (char)uVar8;
            uVar7 = uVar7 + 1;
          }
          else if (uVar8 == 0x12) {
            if (uVar4 < 7) {
              pbVar11 = *(byte **)(param_1 + 4);
              if (pbVar11 < *(byte **)(param_1 + 0xc)) {
                *(byte **)(param_1 + 4) = pbVar11 + 1;
                uVar12 = uVar12 | (uint)*pbVar11 << (uVar4 & 0xff);
                *(uint *)(param_1 + 0x10) = uVar12;
                *(uint *)(param_1 + 0x14) = uVar4 + 8;
                uVar4 = uVar4 + 8;
              }
              else {
                uVar4 = uVar4 + 8;
              }
            }
            uVar4 = uVar4 - 7;
            uVar7 = (uVar12 & 0x7f) + uVar7 + 0xb;
            *(uint *)(param_1 + 0x10) = uVar12 >> 7;
            *(uint *)(param_1 + 0x14) = uVar4;
          }
          else if (uVar8 == 0x11) {
            if (uVar4 < 3) {
              pbVar11 = *(byte **)(param_1 + 4);
              if (pbVar11 < *(byte **)(param_1 + 0xc)) {
                *(byte **)(param_1 + 4) = pbVar11 + 1;
                uVar12 = uVar12 | (uint)*pbVar11 << (uVar4 & 0xff);
                *(uint *)(param_1 + 0x10) = uVar12;
                *(uint *)(param_1 + 0x14) = uVar4 + 8;
                uVar4 = uVar4 + 8;
              }
              else {
                uVar4 = uVar4 + 8;
              }
            }
            uVar4 = uVar4 - 3;
            uVar7 = (uVar12 & 7) + uVar7 + 3;
            *(uint *)(param_1 + 0x10) = uVar12 >> 3;
            *(uint *)(param_1 + 0x14) = uVar4;
          }
          else {
            if (uVar7 == 0) goto LAB_004d2762;
            if (uVar8 == 0x13) {
              if (uVar4 < 2) {
                pbVar11 = *(byte **)(param_1 + 4);
                if (pbVar11 < *(byte **)(param_1 + 0xc)) {
                  *(byte **)(param_1 + 4) = pbVar11 + 1;
                  uVar12 = uVar12 | (uint)*pbVar11 << (uVar4 & 0xff);
                  *(uint *)(param_1 + 0x10) = uVar12;
                  *(uint *)(param_1 + 0x14) = uVar4 + 8;
                  uVar4 = uVar4 + 8;
                }
                else {
                  uVar4 = uVar4 + 8;
                }
              }
              uVar4 = uVar4 - 2;
              *(uint *)(param_1 + 0x10) = uVar12 >> 2;
              *(uint *)(param_1 + 0x14) = uVar4;
              iVar6 = (uVar12 & 3) + 3;
            }
            else {
              if (uVar4 < 7) {
                pbVar11 = *(byte **)(param_1 + 4);
                if (pbVar11 < *(byte **)(param_1 + 0xc)) {
                  *(byte **)(param_1 + 4) = pbVar11 + 1;
                  uVar12 = uVar12 | (uint)*pbVar11 << (uVar4 & 0xff);
                  *(uint *)(param_1 + 0x10) = uVar12;
                  *(uint *)(param_1 + 0x14) = uVar4 + 8;
                  uVar4 = uVar4 + 8;
                }
                else {
                  uVar4 = uVar4 + 8;
                }
              }
              uVar4 = uVar4 - 7;
              iVar6 = (uVar12 & 0x7f) + 7;
              *(uint *)(param_1 + 0x10) = uVar12 >> 7;
              *(uint *)(param_1 + 0x14) = uVar4;
            }
            cVar1 = *(char *)(uVar7 + iVar5 + -1);
            if (cVar1 == '\0') goto LAB_004d2762;
            uVar8 = uVar13;
            if (uVar13 < uVar7) {
              uVar8 = uVar7;
            }
            do {
              if (uVar8 == uVar7) goto LAB_004d2762;
              *(char *)(iVar5 + uVar7) = cVar1;
              iVar6 = iVar6 + -1;
              uVar7 = uVar7 + 1;
            } while (iVar6 != 0);
          }
        } while (uVar7 < uVar13);
        if (uVar7 == uVar13) {
          FUN_004ea0d4(param_2,uVar13,iVar5,10);
        }
LAB_004d2762:
        __wrap__ZdlPv(iVar5);
      }
      if (local_50 != 0) {
        local_4c = local_50;
        __wrap__ZdlPv();
      }
      if (local_5c != 0) {
        local_58 = local_5c;
        __wrap__ZdlPv();
      }
      if (local_68 != 0) {
        iStack_64 = local_68;
        __wrap__ZdlPv();
      }
    }
  }
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 004d27dc  FUN_004d27dc  size=300

uint FUN_004d27dc(int param_1,uint param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  if (param_2 < 0x1a) {
    if (param_2 == 0) {
      uVar6 = *(uint *)(param_1 + 0x10);
      uVar1 = *(uint *)(param_1 + 0x14);
      uVar4 = 0;
    }
    else {
      uVar1 = *(uint *)(param_1 + 0x14);
      if (uVar1 < param_2) {
        pbVar3 = *(byte **)(param_1 + 4);
        uVar4 = uVar1;
        if (pbVar3 < *(byte **)(param_1 + 0xc)) {
          do {
            if (pbVar3 < *(byte **)(param_1 + 0xc)) {
              pbVar2 = pbVar3 + 1;
              *(byte **)(param_1 + 4) = pbVar2;
              uVar6 = (uint)*pbVar3;
            }
            else {
              uVar6 = 0;
              pbVar2 = pbVar3;
            }
            uVar1 = uVar4 + 8;
            *(uint *)(param_1 + 0x14) = uVar1;
            *(uint *)(param_1 + 0x10) = uVar6 << (uVar4 & 0xff) | *(uint *)(param_1 + 0x10);
            pbVar3 = pbVar2;
            uVar4 = uVar1;
          } while (uVar1 < param_2);
        }
        else {
          do {
            uVar1 = uVar1 + 8;
          } while (uVar1 < param_2);
        }
      }
      uVar6 = *(uint *)(param_1 + 0x10);
      uVar4 = uVar6 & ~(-1 << (param_2 & 0xff));
    }
    *(uint *)(param_1 + 0x10) = uVar6 >> (param_2 & 0xff);
    *(uint *)(param_1 + 0x14) = uVar1 - param_2;
    return uVar4;
  }
  uVar4 = *(uint *)(param_1 + 0x14);
  if (uVar4 < 0x19) {
    pbVar3 = *(byte **)(param_1 + 4);
    uVar1 = uVar4;
    if (*(byte **)(param_1 + 4) < *(byte **)(param_1 + 0xc)) {
      do {
        if (pbVar3 < *(byte **)(param_1 + 0xc)) {
          pbVar2 = pbVar3 + 1;
          *(byte **)(param_1 + 4) = pbVar2;
          uVar6 = (uint)*pbVar3;
        }
        else {
          uVar6 = 0;
          pbVar2 = pbVar3;
        }
        uVar4 = uVar1 + 8;
        bVar8 = uVar1 < 0x11;
        *(uint *)(param_1 + 0x14) = uVar4;
        *(uint *)(param_1 + 0x10) = uVar6 << (uVar1 & 0xff) | *(uint *)(param_1 + 0x10);
        pbVar3 = pbVar2;
        uVar1 = uVar4;
      } while (bVar8);
    }
    else {
      if (uVar4 < 0x12) {
        uVar1 = 0x11;
      }
      uVar4 = ((uVar1 - uVar4) + 7 & 0xfffffff8) + uVar4 + 8;
    }
  }
  uVar6 = *(uint *)(param_1 + 0x10);
  uVar4 = uVar4 - 0x19;
  param_2 = param_2 - 0x19;
  uVar1 = uVar6 >> 0x19;
  *(uint *)(param_1 + 0x10) = uVar1;
  *(uint *)(param_1 + 0x14) = uVar4;
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    if (uVar4 < param_2) {
      pbVar3 = *(byte **)(param_1 + 4);
      uVar5 = uVar4;
      if (pbVar3 < *(byte **)(param_1 + 0xc)) {
        do {
          if (pbVar3 < *(byte **)(param_1 + 0xc)) {
            pbVar2 = pbVar3 + 1;
            *(byte **)(param_1 + 4) = pbVar2;
            uVar7 = (uint)*pbVar3;
          }
          else {
            uVar7 = 0;
            pbVar2 = pbVar3;
          }
          uVar4 = uVar5 + 8;
          uVar1 = uVar1 | uVar7 << (uVar5 & 0xff);
          *(uint *)(param_1 + 0x10) = uVar1;
          *(uint *)(param_1 + 0x14) = uVar4;
          pbVar3 = pbVar2;
          uVar5 = uVar4;
        } while (uVar4 < param_2);
      }
      else {
        do {
          uVar4 = uVar4 + 8;
        } while (uVar4 < param_2);
      }
    }
    uVar5 = (uVar1 & ~(-1 << (param_2 & 0xff))) << 0x19;
  }
  *(uint *)(param_1 + 0x10) = uVar1 >> (param_2 & 0xff);
  *(uint *)(param_1 + 0x14) = uVar4 - param_2;
  return uVar5 | uVar6 & 0x1ffffff;
}


// ==== 004d2908  FUN_004d2908  size=344

void FUN_004d2908(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int local_20 [4];
  
  bVar4 = param_1[1];
  bVar2 = *param_1;
  local_20[0] = 0;
  local_20[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_20[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_20[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar7 = (int *)((int)local_20 + (bVar4 >> 4 & 0xc));
  uVar6 = bVar2 & 3;
  local_20[uVar6] = local_20[uVar6] + 1;
  uVar6 = bVar2 & 0xc;
  *(int *)((int)local_20 + uVar6) = *(int *)((int)local_20 + uVar6) + 1;
  uVar6 = bVar2 >> 2 & 0xc;
  *(int *)((int)local_20 + uVar6) = *(int *)((int)local_20 + uVar6) + 1;
  local_20[bVar2 >> 6] = local_20[bVar2 >> 6] + 1;
  uVar6 = bVar4 & 3;
  local_20[uVar6] = local_20[uVar6] + 1;
  uVar5 = bVar4 & 0xc;
  uVar6 = bVar4 >> 2 & 0xc;
  *(int *)((int)local_20 + uVar5) = *(int *)((int)local_20 + uVar5) + 1;
  *(int *)((int)local_20 + uVar6) = *(int *)((int)local_20 + uVar6) + 1;
  bVar4 = param_1[2];
  *piVar7 = *piVar7 + 1;
  uVar6 = bVar4 & 3;
  local_20[uVar6] = local_20[uVar6] + 1;
  uVar6 = bVar4 & 0xc;
  *(int *)((int)local_20 + uVar6) = *(int *)((int)local_20 + uVar6) + 1;
  uVar6 = bVar4 >> 2 & 0xc;
  *(int *)((int)local_20 + uVar6) = *(int *)((int)local_20 + uVar6) + 1;
  local_20[bVar4 >> 6] = local_20[bVar4 >> 6] + 1;
  bVar4 = param_1[3];
  uVar6 = bVar4 & 3;
  local_20[uVar6] = local_20[uVar6] + 1;
  uVar6 = bVar4 & 0xc;
  *(int *)((int)local_20 + uVar6) = *(int *)((int)local_20 + uVar6) + 1;
  uVar6 = bVar4 >> 2 & 0xc;
  *(int *)((int)local_20 + uVar6) = *(int *)((int)local_20 + uVar6) + 1;
  local_20[bVar4 >> 6] = local_20[bVar4 >> 6] + 1;
  pbVar1 = param_1 + 8;
  pbVar1[0] = 3;
  pbVar1[1] = 0;
  pbVar3 = param_1 + 10;
  *pbVar3 = 0;
  if (local_20[0] == 0) {
    if (local_20[1] != 0) {
      bVar4 = 1;
      uVar6 = 1;
      *pbVar1 = 1;
      goto LAB_004d2a16;
    }
    bVar4 = 0;
    uVar6 = 3;
joined_r0x004d2a58:
    if (local_20[2] == 0) goto LAB_004d2a3c;
    bVar4 = bVar4 + 1;
    *pbVar3 = bVar4;
    pbVar3 = pbVar1;
    if (2 < uVar6) goto LAB_004d2a34;
  }
  else {
    *pbVar1 = 0;
    *pbVar3 = 1;
    if (local_20[1] != 0) {
      bVar4 = 2;
      uVar6 = 0;
LAB_004d2a16:
      *pbVar3 = bVar4;
      param_1[9] = 1;
      goto joined_r0x004d2a58;
    }
    if (local_20[2] == 0) {
      bVar4 = 1;
      goto LAB_004d2a3c;
    }
    bVar4 = 2;
LAB_004d2a34:
    *pbVar3 = 2;
  }
  param_1[9] = 2;
LAB_004d2a3c:
  if (local_20[3] != 0) {
    param_1[9] = 3;
    param_1[10] = bVar4 + 1;
  }
  return;
}


// ==== 004d2a60  FUN_004d2a60  size=198

undefined4 FUN_004d2a60(int param_1,byte *param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  bool bVar4;
  int local_28;
  byte *local_24;
  byte *local_20;
  byte *local_1c;
  uint local_18;
  uint local_14;
  
  if ((param_2 != (byte *)0x0) || (param_3 == 0)) {
    local_1c = param_2 + param_3;
    local_18 = 0;
    local_14 = 0;
    local_28 = param_3;
    local_24 = param_2;
    local_20 = param_2;
    iVar1 = FUN_004d2404(&local_28,param_1 + 0x1c);
    if (iVar1 != 0) {
      if ((((*(int *)(param_1 + 0x20) != *(int *)(param_1 + 0x1c)) &&
           (iVar1 = FUN_004d2404(&local_28,param_1 + 0x40), iVar1 != 0)) &&
          (*(int *)(param_1 + 0x44) != *(int *)(param_1 + 0x40))) &&
         (((iVar1 = FUN_004d2404(&local_28,param_1 + 100), iVar1 != 0 &&
           (*(int *)(param_1 + 0x68) != *(int *)(param_1 + 100))) &&
          ((iVar1 = FUN_004d2404(&local_28,param_1 + 0x88), iVar1 != 0 &&
           (*(int *)(param_1 + 0x8c) != *(int *)(param_1 + 0x88))))))) {
        if (local_14 < 0xd) {
          if (local_24 < local_1c) {
            do {
              if (local_24 < local_1c) {
                pbVar2 = local_24 + 1;
                uVar3 = (uint)*local_24;
              }
              else {
                uVar3 = 0;
                pbVar2 = local_24;
              }
              bVar4 = local_14 < 5;
              local_18 = local_18 | uVar3 << (local_14 & 0xff);
              local_14 = local_14 + 8;
              local_24 = pbVar2;
            } while (bVar4);
          }
        }
        *(uint *)(param_1 + 0xac) = local_18 & 0x1fff;
        return 1;
      }
      return 0;
    }
  }
  return 0;
}


