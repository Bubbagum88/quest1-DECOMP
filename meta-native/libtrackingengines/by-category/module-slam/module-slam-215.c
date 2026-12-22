// module-slam part 215 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   014a4aa8  FUN_014a4aa8  [none]
//   014a5828  FUN_014a5828  [none]
//   014a5854  FUN_014a5854  [none]
//   014a5950  FUN_014a5950  [none]
//   014a5ad0  FUN_014a5ad0  [none]
//   014a5bd0  FUN_014a5bd0  [none]
//   014c2b18  FUN_014c2b18  [none]
//   014c2b34  FUN_014c2b34  [none]
//   014c3df0  FUN_014c3df0  [none]
//   014c3e28  FUN_014c3e28  [none]
//   014c3e74  FUN_014c3e74  [none]
//   014c6764  FUN_014c6764  [none]
//   014c6888  FUN_014c6888  [none]
//   014c6a08  FUN_014c6a08  [none]
//   014c6cb8  FUN_014c6cb8  [none]
//   014c6cf4  FUN_014c6cf4  [none]
//   014c6d1c  FUN_014c6d1c  [none]
//   014c6d80  FUN_014c6d80  [none]
//   014c6dc8  FUN_014c6dc8  [none]
//   014c6dd4  FUN_014c6dd4  [none]
//   014c6f48  FUN_014c6f48  [none]
//   014c764c  FUN_014c764c  [none]
//   014c7764  FUN_014c7764  [none]
//   014c7900  FUN_014c7900  [none]
//   014c7a50  FUN_014c7a50  [none]
//   014c8098  FUN_014c8098  [none]
//   014c8398  FUN_014c8398  [none]
//   014c8538  FUN_014c8538  [none]
//   014c8564  FUN_014c8564  [none]
//   014c857c  FUN_014c857c  [none]
//   014c869c  FUN_014c869c  [none]
//   014c86e4  FUN_014c86e4  [none]
//   014c86f0  FUN_014c86f0  [none]
//   014c88dc  FUN_014c88dc  [none]
//   014c8a8c  FUN_014c8a8c  [none]
//   014c8b58  FUN_014c8b58  [none]
//   014c8d88  FUN_014c8d88  [none]
//   014c8db4  FUN_014c8db4  [none]
//   014c8dcc  FUN_014c8dcc  [none]
//   014c8eec  FUN_014c8eec  [none]
//   014c8f34  FUN_014c8f34  [none]
//   014c8f40  FUN_014c8f40  [none]

// ==== 014a4aa8  FUN_014a4aa8  size=3408

byte * FUN_014a4aa8(ulong *param_1,byte *param_2,ulong *param_3,uint *param_4,uint *param_5)

{
  char *pcVar1;
  byte bVar2;
  ushort uVar3;
  long lVar4;
  void *pvVar5;
  bool bVar6;
  undefined4 uVar7;
  ulong *puVar8;
  ulong *puVar9;
  long lVar10;
  byte *pbVar11;
  undefined2 uVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  byte bVar19;
  uint uVar20;
  ulong uVar21;
  ulong uVar22;
  uint uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong local_f0 [5];
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  void *local_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong local_98;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  ulong uStack_78;
  undefined8 local_70;
  ulong local_68;
  undefined1 local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  uVar14 = *param_5;
  uVar21 = (ulong)uVar14;
  local_f0[0] = *param_3;
  local_f0[1] = 0;
  local_f0[2] = (ulong)*param_4;
  local_f0[3] = 0;
  local_f0[4] = uVar21;
  uStack_c8 = 0;
  if (((uint)param_1[2] == 0) && ((uint)param_1[5] == 0)) {
    bVar2 = (byte)param_1[1];
    if (bVar2 < 0x10) {
      uVar3 = *(ushort *)((long)param_1 + 9);
      uVar24 = (ulong)(uVar3 >> 4) & 7;
      uVar20 = *(uint *)(&DAT_004107b0 + uVar24 * 4);
      uVar22 = (ulong)uVar20;
      uVar23 = (uint)uVar24;
      switch(bVar2) {
      case 0:
      case 1:
        if ((uVar3 >> 8 & 1) == 0) {
          uVar13 = (uint)*param_1;
          uVar17 = *(uint *)((long)param_1 + 4);
          uVar22 = *(long *)(PTR_DAT_01997360 + (ulong)((uint)LZCOUNT(uVar14 | 1) ^ 0x1f) * 8) +
                   uVar21;
          uVar18 = uVar20 >> 0x18;
          iVar16 = (int)(uVar22 >> 0x20);
          if (uVar17 == 0xffffffff && uVar13 == 0) {
            if ((*param_2 & 1) == 0) {
              uVar24 = (ulong)(*param_2 >> 1);
            }
            else {
              uVar24 = *(ulong *)(param_2 + 8);
            }
            FUN_01912708(param_2,uVar24 + (iVar16 + uVar18),0);
            pbVar15 = *(byte **)(param_2 + 0x10);
            if ((*param_2 & 1) == 0) {
              pbVar15 = param_2 + 1;
            }
            pbVar15 = pbVar15 + uVar24;
            if (1 < uVar23) {
              uVar20 = uVar20 & 0xffffff;
              pbVar11 = pbVar15;
              do {
                pbVar15 = pbVar11 + 1;
                *pbVar11 = (byte)uVar20;
                uVar20 = uVar20 >> 8;
                pbVar11 = pbVar15;
              } while (uVar20 != 0);
            }
            pbVar15 = pbVar15 + ((long)uVar22 >> 0x20);
            if (99 < uVar14) {
              do {
                uVar14 = (uint)(uVar21 / 100);
                uVar20 = (uint)uVar21;
                pbVar15 = pbVar15 + -2;
                *(undefined2 *)pbVar15 =
                     *(undefined2 *)
                      (&DAT_003b39f9 + (ulong)(uVar20 + (int)(uVar21 / 100) * -100) * 2);
                uVar21 = uVar21 / 100;
              } while (0x270 < uVar20 >> 4);
            }
            if (uVar14 < 10) {
              pbVar15[-1] = (char)uVar14 + 0x30;
              break;
            }
            uVar12 = *(undefined2 *)(&DAT_003b39f9 + (ulong)uVar14 * 2);
LAB_014a52c4:
            *(undefined2 *)(pbVar15 + -2) = uVar12;
          }
          else {
            uStack_a8 = uVar22 & 0xffffffff00000000 | uVar21;
            uVar14 = uVar18 + iVar16;
            uVar21 = (ulong)uVar14;
            if ((uVar3 & 0xf) == 4) {
              local_b0 = (void *)(uVar13 - uVar21);
              if (uVar13 <= uVar14) {
                local_b0 = (void *)0x0;
                uVar13 = uVar14;
              }
              uVar21 = (ulong)uVar13;
            }
            else {
              local_b0 = (void *)(ulong)(uVar17 - iVar16);
              if (uVar17 - iVar16 == 0 || (int)uVar17 < iVar16) {
                local_b0 = (void *)0x0;
              }
              else {
                uVar21 = (ulong)(uVar17 + uVar18);
              }
            }
            local_c0 = CONCAT44(local_c0._4_4_,uVar20);
            puVar9 = &local_c0;
            puVar8 = param_1;
            uStack_b8 = uVar21;
LAB_014a5448:
            param_2 = (byte *)FUN_014a45b8(param_2,puVar8,uVar21,uVar21,puVar9);
          }
        }
        else {
          FUN_00691e6c(&local_c0,0,1);
                    /* try { // try from 014a53fc to 014a5413 has its CatchHandler @ 014a57f8 */
          param_2 = (byte *)FUN_014a4098(param_2,uVar21,uVar22,param_1,&local_c0);
          if ((local_c0 & 1) != 0) {
            free(local_b0);
          }
        }
        break;
      case 2:
        uVar17 = *(uint *)((long)param_1 + 4);
        uVar13 = ((uint)LZCOUNT(uVar14 | 1) ^ 0x1f) / 3 + 1;
        if ((((uVar3 >> 7 & 1) != 0) && (uVar14 != 0)) && ((int)uVar17 <= (int)uVar13)) {
          uVar18 = 0x30;
          if (1 < uVar23) {
            uVar18 = 0x3000;
          }
          uVar22 = (ulong)((uVar18 | uVar20) + 0x1000000);
        }
        uVar23 = (uint)*param_1;
        iVar16 = (int)(uVar22 >> 0x18);
        uVar20 = iVar16 + uVar13;
        uVar24 = (ulong)uVar20;
        if (uVar23 == 0 && uVar17 == 0xffffffff) {
          if ((*param_2 & 1) == 0) {
            uVar25 = (ulong)(*param_2 >> 1);
          }
          else {
            uVar25 = *(ulong *)(param_2 + 8);
          }
          FUN_01912708(param_2,uVar25 + uVar24,0);
          pbVar15 = *(byte **)(param_2 + 0x10);
          if ((*param_2 & 1) == 0) {
            pbVar15 = param_2 + 1;
          }
          uVar14 = (uint)uVar22 & 0xffffff;
          pbVar15 = pbVar15 + uVar25;
          pbVar11 = pbVar15;
          if ((uVar22 & 0xffffff) != 0) {
            do {
              pbVar15 = pbVar11 + 1;
              *pbVar11 = (byte)uVar14;
              uVar14 = uVar14 >> 8;
              pbVar11 = pbVar15;
            } while (uVar14 != 0);
          }
          pbVar15 = pbVar15 + uVar13;
          do {
            pbVar15 = pbVar15 + -1;
            bVar2 = (byte)uVar21;
            uVar14 = (uint)uVar21 >> 3;
            uVar21 = (ulong)uVar14;
            *pbVar15 = bVar2 & 7 | 0x30;
          } while (uVar14 != 0);
          break;
        }
        uStack_a8 = CONCAT44(uVar13,uVar14);
        if ((uVar3 & 0xf) == 4) {
          local_b0 = (void *)(uVar23 - uVar24);
          if (uVar23 <= uVar20) {
            local_b0 = (void *)0x0;
            uVar23 = uVar20;
          }
          uVar24 = (ulong)uVar23;
        }
        else {
          local_b0 = (void *)(ulong)(uVar17 - uVar13);
          if (uVar17 - uVar13 == 0 || (int)uVar17 < (int)uVar13) {
            local_b0 = (void *)0x0;
          }
          else {
            uVar24 = (ulong)(iVar16 + uVar17);
          }
        }
        local_c0 = CONCAT44(local_c0._4_4_,(uint)uVar22);
        puVar9 = &local_c0;
        puVar8 = param_1;
        uStack_b8 = uVar24;
LAB_014a5470:
        param_2 = (byte *)FUN_014a4988(param_2,puVar8,uVar24,uVar24,puVar9);
        break;
      case 3:
      case 4:
        if ((uVar3 >> 7 & 1) != 0) {
          uVar13 = 0x5830;
          if (bVar2 != 4) {
            uVar13 = 0x7830;
          }
          if (1 < uVar23) {
            uVar13 = uVar13 << 8;
          }
          uVar22 = (ulong)((uVar13 | uVar20) + 0x2000000);
        }
        uVar20 = (uint)*param_1;
        uVar23 = *(uint *)((long)param_1 + 4);
        uVar13 = 8 - ((uint)LZCOUNT(uVar14 | 1) >> 2);
        iVar16 = (int)(uVar22 >> 0x18);
        uVar14 = iVar16 + uVar13;
        uVar24 = (ulong)uVar14;
        if (uVar23 == 0xffffffff && uVar20 == 0) {
          if ((*param_2 & 1) == 0) {
            uVar25 = (ulong)(*param_2 >> 1);
          }
          else {
            uVar25 = *(ulong *)(param_2 + 8);
          }
          FUN_01912708(param_2,uVar25 + uVar24,0);
          pbVar15 = *(byte **)(param_2 + 0x10);
          if ((*param_2 & 1) == 0) {
            pbVar15 = param_2 + 1;
          }
          uVar14 = (uint)uVar22 & 0xffffff;
          pbVar15 = pbVar15 + uVar25;
          pbVar11 = pbVar15;
          if ((uVar22 & 0xffffff) != 0) {
            do {
              pbVar15 = pbVar11 + 1;
              *pbVar11 = (byte)uVar14;
              uVar14 = uVar14 >> 8;
              pbVar11 = pbVar15;
            } while (uVar14 != 0);
          }
          pbVar15 = pbVar15 + uVar13;
          pcVar1 = "0123456789ABCDEF";
          if (bVar2 != 4) {
            pcVar1 = "0123456789abcdef";
          }
          do {
            pbVar15 = pbVar15 + -1;
            uVar22 = uVar21 & 0xf;
            uVar21 = uVar21 >> 4;
            *pbVar15 = pcVar1[uVar22];
          } while ((int)uVar21 != 0);
          break;
        }
        uStack_a8 = uVar21 | ((ulong)uVar13 & 0xf) << 0x20;
        if ((uVar3 & 0xf) == 4) {
          local_b0 = (void *)(uVar20 - uVar24);
          if (uVar20 <= uVar14) {
            local_b0 = (void *)0x0;
            uVar20 = uVar14;
          }
          uVar24 = (ulong)uVar20;
        }
        else if ((int)uVar13 < (int)uVar23) {
          uVar24 = (ulong)(uVar23 + iVar16);
          local_b0 = (void *)(ulong)(uVar23 - uVar13);
        }
        else {
          local_b0 = (void *)0x0;
        }
        local_c0 = CONCAT44(local_c0._4_4_,(uint)uVar22);
        local_a0 = CONCAT71(local_a0._1_7_,bVar2 == 4);
        puVar9 = &local_c0;
        puVar8 = param_1;
        uStack_b8 = uVar24;
LAB_014a51b4:
        param_2 = (byte *)FUN_014a472c(param_2,puVar8,uVar24,uVar24,puVar9);
        break;
      case 5:
      case 6:
        if ((uVar3 >> 7 & 1) != 0) {
          uVar13 = 0x4230;
          if (bVar2 != 6) {
            uVar13 = 0x6230;
          }
          if (1 < uVar23) {
            uVar13 = uVar13 << 8;
          }
          uVar22 = (ulong)((uVar13 | uVar20) + 0x2000000);
        }
        uVar20 = (uint)*param_1;
        uVar23 = *(uint *)((long)param_1 + 4);
        uVar13 = 0x20 - (int)LZCOUNT(uVar14 | 1);
        iVar16 = (int)(uVar22 >> 0x18);
        uVar14 = iVar16 + uVar13;
        uVar24 = (ulong)uVar14;
        if (uVar23 == 0xffffffff && uVar20 == 0) {
          if ((*param_2 & 1) == 0) {
            uVar25 = (ulong)(*param_2 >> 1);
          }
          else {
            uVar25 = *(ulong *)(param_2 + 8);
          }
          FUN_01912708(param_2,uVar25 + uVar24,0);
          pbVar15 = *(byte **)(param_2 + 0x10);
          if ((*param_2 & 1) == 0) {
            pbVar15 = param_2 + 1;
          }
          uVar14 = (uint)uVar22 & 0xffffff;
          pbVar15 = pbVar15 + uVar25;
          pbVar11 = pbVar15;
          if ((uVar22 & 0xffffff) != 0) {
            do {
              pbVar15 = pbVar11 + 1;
              *pbVar11 = (byte)uVar14;
              uVar14 = uVar14 >> 8;
              pbVar11 = pbVar15;
            } while (uVar14 != 0);
          }
          pbVar15 = pbVar15 + uVar13;
          do {
            pbVar15 = pbVar15 + -1;
            bVar2 = (byte)uVar21;
            uVar14 = (uint)uVar21 >> 1;
            uVar21 = (ulong)uVar14;
            *pbVar15 = bVar2 & 1 | 0x30;
          } while (uVar14 != 0);
          break;
        }
        uStack_a8 = uVar21 | ((ulong)uVar13 & 0x3f) << 0x20;
        if ((uVar3 & 0xf) == 4) {
          local_b0 = (void *)(uVar20 - uVar24);
          if (uVar20 <= uVar14) {
            local_b0 = (void *)0x0;
            uVar20 = uVar14;
          }
          uVar24 = (ulong)uVar20;
        }
        else if ((int)uVar13 < (int)uVar23) {
          uVar24 = (ulong)(uVar23 + iVar16);
          local_b0 = (void *)(ulong)(uVar23 - uVar13);
        }
        else {
          local_b0 = (void *)0x0;
        }
        local_c0 = CONCAT44(local_c0._4_4_,(uint)uVar22);
        puVar9 = &local_c0;
        puVar8 = param_1;
        uStack_b8 = uVar24;
LAB_014a5180:
        param_2 = (byte *)FUN_014a4868(param_2,puVar8,uVar24,uVar24,puVar9);
        break;
      default:
        goto switchD_014a4c0c_caseD_7;
      case 0xf:
        bVar2 = *param_2;
        uVar21 = 0;
        if ((ulong)(uint)*param_1 != 0) {
          uVar21 = (ulong)(uint)*param_1 - 1;
        }
        uVar22 = (long)param_1 + 0xb;
        uVar24 = uVar21 >> ((long)(char)(&DAT_004177d8)[(ulong)uVar3 & 0xf] & 0x3fU);
        lVar10 = uVar21 * *(byte *)((long)param_1 + 0xf) + 1;
        if ((bVar2 & 1) == 0) goto LAB_014a4ed0;
LAB_014a5394:
        bVar19 = (byte)uVar14;
        uVar25 = *(ulong *)(param_2 + 8);
LAB_014a5398:
        FUN_01912708(param_2,lVar10 + uVar25,0);
        pbVar15 = *(byte **)(param_2 + 0x10);
        if ((*param_2 & 1) == 0) {
          pbVar15 = param_2 + 1;
        }
        pbVar15 = pbVar15 + uVar25;
        if (uVar24 != 0) {
          pbVar15 = (byte *)FUN_014a4368(pbVar15,uVar24,uVar22);
        }
        *pbVar15 = bVar19;
        if (uVar21 - uVar24 != 0) {
          FUN_014a4368(pbVar15 + 1,uVar21 - uVar24,uVar22);
        }
      }
LAB_014a547c:
      uVar21 = param_1[8];
      uVar22 = param_1[9];
      if ((*param_2 & 1) == 0) {
        uVar24 = (ulong)(*param_2 >> 1);
      }
      else {
        uVar24 = *(ulong *)(param_2 + 8);
      }
      FUN_01912708(param_2,uVar24 + uVar22,0);
      pbVar15 = *(byte **)(param_2 + 0x10);
      if ((*param_2 & 1) == 0) {
        pbVar15 = param_2 + 1;
      }
      FUN_014a3198(uVar21,uVar21 + uVar22,pbVar15 + uVar24);
      if (*(long *)(lVar4 + 0x28) == local_58) {
        return param_2;
      }
      goto LAB_014a57f4;
    }
  }
  else {
    uStack_a8 = param_1[3];
    uStack_b8 = param_1[1];
    local_c0 = *param_1;
    local_b0 = (void *)param_1[2];
    pvVar5 = local_b0;
    local_98 = param_1[5];
    local_a0 = param_1[4];
    local_b0._0_4_ = (int)(void *)param_1[2];
    uStack_88 = param_1[7];
    local_90 = param_1[6];
    uVar14 = local_70._4_4_;
    local_b0 = pvVar5;
    if ((int)local_b0 == 2) {
      local_70 = (void *)((ulong)local_70._4_4_ << 0x20);
LAB_014a4b68:
      uVar7 = FUN_00698644(&local_80);
      local_c0 = CONCAT44(local_c0._4_4_,uVar7);
    }
    else {
      bVar6 = (int)local_b0 == 1;
      if (bVar6) {
        local_70 = (void *)((ulong)local_70._4_4_ << 0x20);
        if (((int)uStack_a8 < 0xf) &&
           (uVar21 = 0x21cL >> ((ulong)(uint)((int)uStack_a8 << 2) & 0x3f),
           local_70 = (void *)(CONCAT44(uVar14,(int)uVar21) & 0xffffffff0000000f),
           (uVar21 & 0xf) != 0)) {
          uVar21 = -(uStack_a8 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_a8 & 0xffffffff) << 4;
          uStack_78 = *(ulong *)((long)local_f0 + uVar21 + 8);
          local_80 = *(ulong *)((long)local_f0 + uVar21);
        }
        goto LAB_014a4b68;
      }
    }
    uVar14 = local_70._4_4_;
    if ((int)local_98 == 2) {
      local_70 = (void *)((ulong)local_70._4_4_ << 0x20);
LAB_014a4bc8:
      uVar7 = FUN_00698a8c(&local_80);
      local_c0 = CONCAT44(uVar7,(uint)local_c0);
    }
    else if ((int)local_98 == 1) {
      local_70 = (void *)((ulong)local_70._4_4_ << 0x20);
      if (((int)local_90 < 0xf) &&
         (uVar21 = 0x21cL >> ((ulong)(uint)((int)local_90 << 2) & 0x3f),
         local_70 = (void *)(CONCAT44(uVar14,(int)uVar21) & 0xffffffff0000000f), (uVar21 & 0xf) != 0
         )) {
        uVar21 = -(local_90 >> 0x1f & 1) & 0xfffffff000000000 | (local_90 & 0xffffffff) << 4;
        uStack_78 = *(ulong *)((long)local_f0 + uVar21 + 8);
        local_80 = *(ulong *)((long)local_f0 + uVar21);
      }
      goto LAB_014a4bc8;
    }
    bVar2 = (byte)uStack_b8;
    if ((byte)uStack_b8 < 0x10) {
      uVar14 = *param_5;
      uVar21 = (ulong)uVar14;
      uVar24 = (ulong)(uStack_b8._1_2_ >> 4) & 7;
      uVar20 = *(uint *)(&DAT_004107b0 + uVar24 * 4);
      uVar22 = (ulong)uVar20;
      uVar23 = (uint)uVar24;
      switch(uStack_b8 & 0xff) {
      case 0:
      case 1:
        if ((uStack_b8._1_2_ >> 8 & 1) == 0) {
          uVar22 = *(long *)(PTR_DAT_01997360 + (ulong)((uint)LZCOUNT(uVar14 | 1) ^ 0x1f) * 8) +
                   uVar21;
          uVar13 = uVar20 >> 0x18;
          iVar16 = (int)(uVar22 >> 0x20);
          if (local_c0._4_4_ != -1 || (uint)local_c0 != 0) {
            local_68 = uVar22 & 0xffffffff00000000 | uVar21;
            uVar14 = uVar13 + iVar16;
            uVar21 = (ulong)uVar14;
            if ((uStack_b8._1_2_ & 0xf) == 4) {
              local_70 = (void *)((local_c0 & 0xffffffff) - uVar21);
              uVar23 = (uint)local_c0;
              if ((uint)local_c0 <= uVar14) {
                local_70 = (void *)0x0;
                uVar23 = uVar14;
              }
              uVar21 = (ulong)uVar23;
            }
            else {
              local_70 = (void *)(ulong)(uint)(local_c0._4_4_ - iVar16);
              if (local_c0._4_4_ - iVar16 == 0 || local_c0._4_4_ < iVar16) {
                local_70 = (void *)0x0;
              }
              else {
                uVar21 = (ulong)(local_c0._4_4_ + uVar13);
              }
            }
            puVar9 = &local_80;
            local_80 = CONCAT44(local_80._4_4_,uVar20);
            puVar8 = &local_c0;
            uStack_78 = uVar21;
            goto LAB_014a5448;
          }
          if ((*param_2 & 1) == 0) {
            uVar24 = (ulong)(*param_2 >> 1);
          }
          else {
            uVar24 = *(ulong *)(param_2 + 8);
          }
          FUN_01912708(param_2,uVar24 + (iVar16 + uVar13),0);
          pbVar15 = *(byte **)(param_2 + 0x10);
          if ((*param_2 & 1) == 0) {
            pbVar15 = param_2 + 1;
          }
          pbVar15 = pbVar15 + uVar24;
          if (1 < uVar23) {
            uVar20 = uVar20 & 0xffffff;
            pbVar11 = pbVar15;
            do {
              pbVar15 = pbVar11 + 1;
              *pbVar11 = (byte)uVar20;
              uVar20 = uVar20 >> 8;
              pbVar11 = pbVar15;
            } while (uVar20 != 0);
          }
          pbVar15 = pbVar15 + ((long)uVar22 >> 0x20);
          uVar22 = uVar21;
          uVar20 = uVar14;
          if (99 < uVar14) {
            do {
              uVar24 = uVar22;
              uVar21 = uVar24 / 100;
              uVar14 = (uint)(uVar24 / 100);
              pbVar15 = pbVar15 + -2;
              *(undefined2 *)pbVar15 =
                   *(undefined2 *)
                    (&DAT_003b39f9 + (ulong)((uint)uVar24 + (int)(uVar24 / 100) * -100) * 2);
              uVar22 = uVar24 / 100;
            } while (0x270 < (uint)uVar24 >> 4);
            uVar20 = (uint)(uVar24 / 100);
          }
          if (9 < uVar20) {
            uVar12 = *(undefined2 *)(&DAT_003b39f9 + uVar21 * 2);
            goto LAB_014a52c4;
          }
          pbVar15[-1] = (char)uVar14 + 0x30;
        }
        else {
          FUN_00691e6c(&local_80,0,1);
                    /* try { // try from 014a4ee8 to 014a4eff has its CatchHandler @ 014a580c */
          param_2 = (byte *)FUN_014a4098(param_2,uVar21,uVar22,&local_c0,&local_80);
          if ((local_80 & 1) != 0) {
            free(local_70);
          }
        }
        break;
      case 2:
        uVar13 = ((uint)LZCOUNT(uVar14 | 1) ^ 0x1f) / 3 + 1;
        if ((((uStack_b8._1_2_ >> 7 & 1) != 0) && (uVar14 != 0)) && (local_c0._4_4_ <= (int)uVar13))
        {
          uVar17 = 0x30;
          if (1 < uVar23) {
            uVar17 = 0x3000;
          }
          uVar22 = (ulong)((uVar17 | uVar20) + 0x1000000);
        }
        iVar16 = (int)(uVar22 >> 0x18);
        uVar20 = iVar16 + uVar13;
        uVar24 = (ulong)uVar20;
        if ((uint)local_c0 != 0 || local_c0._4_4_ != -1) {
          local_68 = CONCAT44(uVar13,uVar14);
          if ((uStack_b8._1_2_ & 0xf) == 4) {
            local_70 = (void *)((local_c0 & 0xffffffff) - uVar24);
            uVar14 = (uint)local_c0;
            if ((uint)local_c0 <= uVar20) {
              local_70 = (void *)0x0;
              uVar14 = uVar20;
            }
            uVar24 = (ulong)uVar14;
          }
          else {
            local_70 = (void *)(ulong)(local_c0._4_4_ - uVar13);
            if (local_c0._4_4_ - uVar13 == 0 || local_c0._4_4_ < (int)uVar13) {
              local_70 = (void *)0x0;
            }
            else {
              uVar24 = (ulong)(uint)(iVar16 + local_c0._4_4_);
            }
          }
          puVar9 = &local_80;
          local_80 = CONCAT44(local_80._4_4_,(uint)uVar22);
          puVar8 = &local_c0;
          uStack_78 = uVar24;
          goto LAB_014a5470;
        }
        if ((*param_2 & 1) == 0) {
          uVar25 = (ulong)(*param_2 >> 1);
        }
        else {
          uVar25 = *(ulong *)(param_2 + 8);
        }
        FUN_01912708(param_2,uVar25 + uVar24,0);
        pbVar15 = *(byte **)(param_2 + 0x10);
        if ((*param_2 & 1) == 0) {
          pbVar15 = param_2 + 1;
        }
        uVar14 = (uint)uVar22 & 0xffffff;
        pbVar15 = pbVar15 + uVar25;
        pbVar11 = pbVar15;
        if ((uVar22 & 0xffffff) != 0) {
          do {
            pbVar15 = pbVar11 + 1;
            *pbVar11 = (byte)uVar14;
            uVar14 = uVar14 >> 8;
            pbVar11 = pbVar15;
          } while (uVar14 != 0);
        }
        pbVar15 = pbVar15 + uVar13;
        do {
          pbVar15 = pbVar15 + -1;
          bVar2 = (byte)uVar21;
          uVar14 = (uint)uVar21 >> 3;
          uVar21 = (ulong)uVar14;
          *pbVar15 = bVar2 & 7 | 0x30;
        } while (uVar14 != 0);
        break;
      case 3:
      case 4:
        if ((uStack_b8._1_2_ >> 7 & 1) != 0) {
          uVar13 = 0x5830;
          if ((byte)uStack_b8 != 4) {
            uVar13 = 0x7830;
          }
          if (1 < uVar23) {
            uVar13 = uVar13 << 8;
          }
          uVar22 = (ulong)((uVar13 | uVar20) + 0x2000000);
        }
        uVar20 = 8 - ((uint)LZCOUNT(uVar14 | 1) >> 2);
        iVar16 = (int)(uVar22 >> 0x18);
        uVar14 = iVar16 + uVar20;
        uVar24 = (ulong)uVar14;
        if (local_c0._4_4_ != -1 || (uint)local_c0 != 0) {
          local_68 = uVar21 | ((ulong)uVar20 & 0xf) << 0x20;
          if ((uStack_b8._1_2_ & 0xf) == 4) {
            local_70 = (void *)((local_c0 & 0xffffffff) - uVar24);
            uVar20 = (uint)local_c0;
            if ((uint)local_c0 <= uVar14) {
              local_70 = (void *)0x0;
              uVar20 = uVar14;
            }
            uVar24 = (ulong)uVar20;
          }
          else if ((int)uVar20 < local_c0._4_4_) {
            uVar24 = (ulong)(uint)(local_c0._4_4_ + iVar16);
            local_70 = (void *)(ulong)(local_c0._4_4_ - uVar20);
          }
          else {
            local_70 = (void *)0x0;
          }
          local_60 = (byte)uStack_b8 == 4;
          puVar9 = &local_80;
          local_80 = CONCAT44(local_80._4_4_,(uint)uVar22);
          puVar8 = &local_c0;
          uStack_78 = uVar24;
          goto LAB_014a51b4;
        }
        if ((*param_2 & 1) == 0) {
          uVar25 = (ulong)(*param_2 >> 1);
        }
        else {
          uVar25 = *(ulong *)(param_2 + 8);
        }
        FUN_01912708(param_2,uVar25 + uVar24,0);
        pbVar15 = *(byte **)(param_2 + 0x10);
        if ((*param_2 & 1) == 0) {
          pbVar15 = param_2 + 1;
        }
        uVar14 = (uint)uVar22 & 0xffffff;
        pbVar15 = pbVar15 + uVar25;
        pbVar11 = pbVar15;
        if ((uVar22 & 0xffffff) != 0) {
          do {
            pbVar15 = pbVar11 + 1;
            *pbVar11 = (byte)uVar14;
            uVar14 = uVar14 >> 8;
            pbVar11 = pbVar15;
          } while (uVar14 != 0);
        }
        pbVar15 = pbVar15 + uVar20;
        pcVar1 = "0123456789ABCDEF";
        if (bVar2 != 4) {
          pcVar1 = "0123456789abcdef";
        }
        do {
          pbVar15 = pbVar15 + -1;
          uVar22 = uVar21 & 0xf;
          uVar21 = uVar21 >> 4;
          *pbVar15 = pcVar1[uVar22];
        } while ((int)uVar21 != 0);
        break;
      case 5:
      case 6:
        if ((uStack_b8._1_2_ >> 7 & 1) != 0) {
          uVar13 = 0x4230;
          if ((byte)uStack_b8 != 6) {
            uVar13 = 0x6230;
          }
          if (1 < uVar23) {
            uVar13 = uVar13 << 8;
          }
          uVar22 = (ulong)((uVar13 | uVar20) + 0x2000000);
        }
        uVar20 = 0x20 - (int)LZCOUNT(uVar14 | 1);
        iVar16 = (int)(uVar22 >> 0x18);
        uVar14 = iVar16 + uVar20;
        uVar24 = (ulong)uVar14;
        if (local_c0._4_4_ != -1 || (uint)local_c0 != 0) {
          local_68 = uVar21 | ((ulong)uVar20 & 0x3f) << 0x20;
          if ((uStack_b8._1_2_ & 0xf) == 4) {
            local_70 = (void *)((local_c0 & 0xffffffff) - uVar24);
            uVar20 = (uint)local_c0;
            if ((uint)local_c0 <= uVar14) {
              local_70 = (void *)0x0;
              uVar20 = uVar14;
            }
            uVar24 = (ulong)uVar20;
          }
          else if ((int)uVar20 < local_c0._4_4_) {
            uVar24 = (ulong)(uint)(local_c0._4_4_ + iVar16);
            local_70 = (void *)(ulong)(local_c0._4_4_ - uVar20);
          }
          else {
            local_70 = (void *)0x0;
          }
          puVar9 = &local_80;
          local_80 = CONCAT44(local_80._4_4_,(uint)uVar22);
          puVar8 = &local_c0;
          uStack_78 = uVar24;
          goto LAB_014a5180;
        }
        if ((*param_2 & 1) == 0) {
          uVar25 = (ulong)(*param_2 >> 1);
        }
        else {
          uVar25 = *(ulong *)(param_2 + 8);
        }
        FUN_01912708(param_2,uVar25 + uVar24,0);
        pbVar15 = *(byte **)(param_2 + 0x10);
        if ((*param_2 & 1) == 0) {
          pbVar15 = param_2 + 1;
        }
        uVar14 = (uint)uVar22 & 0xffffff;
        pbVar15 = pbVar15 + uVar25;
        pbVar11 = pbVar15;
        if ((uVar22 & 0xffffff) != 0) {
          do {
            pbVar15 = pbVar11 + 1;
            *pbVar11 = (byte)uVar14;
            uVar14 = uVar14 >> 8;
            pbVar11 = pbVar15;
          } while (uVar14 != 0);
        }
        pbVar15 = pbVar15 + uVar20;
        do {
          pbVar15 = pbVar15 + -1;
          bVar2 = (byte)uVar21;
          uVar14 = (uint)uVar21 >> 1;
          uVar21 = (ulong)uVar14;
          *pbVar15 = bVar2 & 1 | 0x30;
        } while (uVar14 != 0);
        break;
      default:
        goto switchD_014a4c0c_caseD_7;
      case 0xf:
        bVar2 = *param_2;
        uVar21 = 0;
        if ((local_c0 & 0xffffffff) != 0) {
          uVar21 = (local_c0 & 0xffffffff) - 1;
        }
        uVar22 = (ulong)&local_c0 | 0xb;
        uVar24 = uVar21 >> ((long)(char)(&DAT_004177d8)[(ulong)uStack_b8._1_2_ & 0xf] & 0x3fU);
        lVar10 = uVar21 * (uStack_b8 >> 0x38) + 1;
        if ((bVar2 & 1) != 0) goto LAB_014a5394;
LAB_014a4ed0:
        bVar19 = (byte)uVar14;
        uVar25 = (ulong)(bVar2 >> 1);
        goto LAB_014a5398;
      }
      goto LAB_014a547c;
    }
  }
switchD_014a4c0c_caseD_7:
  FUN_01880850("invalid type specifier");
LAB_014a57f4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 014a5828  FUN_014a5828  size=44

void FUN_014a5828(void)

{
  undefined8 uVar1;
  undefined1 auStack_30 [32];
  
  FUN_014a5854(auStack_30);
                    /* try { // try from 014a5838 to 014a583f has its CatchHandler @ 014a5840 */
  uVar1 = FUN_00f569d4(auStack_30);
                    /* catch() { ... } // from try @ 014a5838 with catch @ 014a5840 */
  thunk_FUN_019237ac(auStack_30);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 014a5854  FUN_014a5854  size=196

void FUN_014a5854(undefined8 param_1,undefined4 param_2,byte *param_3)

{
  undefined1 **ppuVar1;
  ulong uVar2;
  byte *pbVar3;
  byte bVar4;
  undefined8 uVar5;
  undefined1 *local_70;
  undefined8 uStack_68;
  byte bStack_59;
  undefined1 local_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  byte bStack_41;
  
  bVar4 = *param_3;
  uVar2 = *(ulong *)(param_3 + 8);
  pbVar3 = *(byte **)(param_3 + 0x10);
  bStack_41 = 0x17;
  local_58 = 0;
                    /* try { // try from 014a5888 to 014a58af has its CatchHandler @ 014a5930 */
  FUN_014a5950(&local_58,0,0);
  if ((bVar4 & 1) == 0) {
    pbVar3 = param_3 + 1;
    uVar2 = (ulong)(bVar4 >> 1);
  }
  FUN_006ba364(&local_58,pbVar3,uVar2);
  local_70 = (undefined1 *)CONCAT71(uStack_57,local_58);
  bStack_59 = bStack_41;
  uStack_68 = uStack_50;
  ppuVar1 = &local_70;
  if (0x3f < bStack_41) {
    ppuVar1 = (undefined1 **)local_70;
  }
  uVar5 = FUN_01913fac();
                    /* try { // try from 014a58dc to 014a58eb has its CatchHandler @ 014a5918 */
  FUN_01914308(param_1,param_2,uVar5,ppuVar1);
  if (0x3f < bStack_59) {
    FUN_006bae24(&local_70);
  }
  return;
}


// ==== 014a5950  FUN_014a5950  size=384

void FUN_014a5950(long *param_1,ulong param_2,int param_3)

{
  byte bVar1;
  void *__s;
  ulong uVar2;
  long lVar3;
  size_t __n;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  bVar1 = *(byte *)((long)param_1 + 0x17);
  uVar5 = param_1[1];
  uVar6 = 0x17 - (ulong)bVar1;
  uVar4 = uVar6;
  if (0x17 < bVar1) {
    uVar4 = uVar5;
  }
  if (param_2 <= uVar4) {
    if ((bVar1 & 0xc0) != 0x80) {
      if ((bVar1 & 0xc0) == 0) {
        lVar3 = uVar6 - (uVar4 - param_2);
        *(char *)((long)param_1 + 0x17) = '\x17' - (char)lVar3;
        *(undefined1 *)((long)param_1 + lVar3) = 0;
        return;
      }
      if (*(long *)(*param_1 + -8) != 1) {
        FUN_014a5ad0(param_1);
        return;
      }
      uVar5 = param_1[1];
    }
    lVar3 = uVar5 - (uVar4 - param_2);
    param_1[1] = lVar3;
    *(undefined1 *)(*param_1 + lVar3) = 0;
    return;
  }
  __n = param_2 - uVar4;
  if ((bVar1 & 0xc0) == 0) {
    uVar4 = uVar6 + __n;
    if (uVar4 < 0x18) {
      *(char *)((long)param_1 + 0x17) = '\x17' - (char)uVar4;
      *(undefined1 *)((long)param_1 + uVar4) = 0;
      __s = (void *)((long)param_1 + uVar6);
      goto LAB_014a5a48;
    }
    FUN_006ba594(param_1,uVar4,0);
  }
  else {
    uVar4 = uVar5 + __n;
    if (((bVar1 & 0xc0) == 0x40) && (1 < *(ulong *)(*param_1 + -8))) {
      uVar2 = param_1[1];
    }
    else {
      uVar2 = param_1[2] & 0x3fffffffffffffff;
    }
    uVar6 = uVar5;
    if (uVar2 < uVar4) {
      FUN_006ba678(param_1,uVar4,0);
    }
  }
  param_1[1] = uVar4;
  *(undefined1 *)(*param_1 + uVar4) = 0;
  __s = (void *)(*param_1 + uVar6);
LAB_014a5a48:
  memset(__s,param_3,__n);
  return;
}


// ==== 014a5ad0  FUN_014a5ad0  size=256

void FUN_014a5ad0(ulong *param_1,long param_2)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong local_60;
  ulong uStack_58;
  undefined8 local_50;
  ulong local_40;
  ulong uStack_38;
  ulong local_30;
  
  if (param_2 == 0) {
    return;
  }
  puVar1 = (ulong *)*param_1;
  uVar3 = param_1[1] - param_2;
  if (0x17 < uVar3) {
    if (uVar3 < 0xff) {
      FUN_006bb0d0();
    }
    else {
      FUN_006bb160(&local_60,puVar1,uVar3);
    }
    goto LAB_014a5b84;
  }
  if (((ulong)puVar1 & 7) == 0) {
    uVar2 = uVar3 + 7 >> 3;
    if (uVar2 != 1) {
      if (uVar2 != 2) {
        if (uVar2 != 3) goto LAB_014a5b70;
        local_50 = puVar1[2];
      }
      uStack_58 = puVar1[1];
    }
    local_60 = *puVar1;
  }
  else if (uVar3 != 0) {
    __memcpy_chk(&local_60,puVar1,uVar3,0x18);
  }
LAB_014a5b70:
  local_50 = CONCAT17('\x17' - (char)uVar3,(undefined7)local_50);
  *(undefined1 *)((long)&local_60 + uVar3) = 0;
LAB_014a5b84:
  uStack_38 = uStack_58;
  local_40 = local_60;
  local_30 = local_50;
  uVar4 = param_1[1];
  uVar2 = *param_1;
  uVar3 = param_1[2];
  param_1[2] = local_50;
  param_1[1] = uStack_58;
  *param_1 = local_60;
  if (0x3f < (byte)(uVar3 >> 0x38)) {
    local_60 = uVar2;
    uStack_58 = uVar4;
    local_50 = uVar3;
    FUN_006bae24(&local_60);
  }
  return;
}


// ==== 014a5bd0  FUN_014a5bd0  size=24

void FUN_014a5bd0(undefined8 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)__errno();
                    /* WARNING: Subroutine does not return */
  FUN_00f5698c(*puVar1,param_1);
}


// ==== 014c2b18  FUN_014c2b18  size=28

void FUN_014c2b18(undefined8 *param_1)

{
  FUN_014c2b34(*param_1);
  return;
}


// ==== 014c2b34  FUN_014c2b34  size=4324

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16]
FUN_014c2b34(double param_1,long param_2,int param_3,undefined8 *param_4,long param_5,
            undefined8 *param_6,undefined8 *param_7,double *param_8,long *param_9,long *param_10,
            byte param_11)

{
  long *plVar1;
  long lVar2;
  undefined *puVar3;
  undefined4 uVar4;
  long *plVar5;
  size_t sVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long *******ppppppplVar11;
  long ******pppppplVar12;
  code *pcVar13;
  int *piVar14;
  int *piVar15;
  double *pdVar16;
  long lVar17;
  long lVar18;
  int *piVar19;
  int iVar20;
  ulong uVar21;
  int iVar22;
  ulong uVar23;
  long *******ppppppplVar24;
  undefined8 *puVar25;
  void *pvVar26;
  long *******ppppppplVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  undefined1 auVar34 [16];
  undefined8 local_810;
  undefined8 uStack_808;
  undefined8 uStack_800;
  undefined8 local_7f8;
  undefined8 uStack_7f0;
  undefined8 local_7e8;
  undefined8 uStack_7e0;
  undefined8 local_7d8;
  undefined8 uStack_7d0;
  undefined8 local_7c8;
  undefined8 uStack_7c0;
  undefined8 local_7b8;
  undefined8 uStack_7b0;
  undefined8 local_7a8;
  undefined8 uStack_7a0;
  undefined8 local_798;
  undefined8 uStack_790;
  undefined8 local_788;
  undefined8 uStack_780;
  undefined8 local_778;
  undefined8 uStack_770;
  undefined8 local_768;
  undefined8 uStack_760;
  undefined8 local_758;
  undefined8 uStack_750;
  undefined8 local_748;
  undefined8 uStack_740;
  undefined8 local_738;
  undefined8 uStack_730;
  undefined8 local_728;
  undefined8 uStack_720;
  undefined8 local_718;
  undefined8 uStack_710;
  undefined8 local_708;
  undefined8 uStack_700;
  undefined8 local_6f8;
  undefined8 *local_6f0;
  undefined8 local_6e8;
  undefined8 uStack_6e0;
  undefined8 uStack_6d8;
  undefined8 uStack_6d0;
  undefined8 local_6c8;
  undefined8 uStack_6c0;
  undefined8 uStack_6b8;
  undefined8 local_6b0;
  undefined8 local_6a8;
  undefined8 local_6a0;
  undefined8 local_698;
  undefined8 local_690;
  undefined8 local_680;
  undefined8 uStack_678;
  undefined8 uStack_670;
  undefined8 uStack_668;
  undefined8 local_660;
  undefined8 uStack_658;
  undefined8 uStack_650;
  undefined8 uStack_648;
  undefined8 local_640;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined8 uStack_628;
  char local_620;
  long *****local_618;
  long local_610;
  long local_608;
  long local_600;
  double local_5f0;
  undefined8 local_5e8;
  double local_5e0;
  undefined1 auStack_5d8 [8];
  undefined8 local_5d0;
  undefined1 *local_5c8;
  undefined1 *local_5c0;
  double *local_5b8;
  double *local_5b0;
  undefined1 auStack_5a8 [8];
  undefined8 local_5a0;
  undefined8 local_590;
  double dStack_588;
  double local_580;
  double dStack_578;
  long *local_570;
  double dStack_568;
  double local_560;
  double dStack_558;
  double local_550;
  double dStack_548;
  double local_540;
  double dStack_538;
  double local_530;
  double dStack_528;
  double local_520;
  double dStack_518;
  double local_510;
  double dStack_508;
  double local_500;
  double dStack_4f8;
  double local_4f0;
  double dStack_4e8;
  double local_4e0;
  double dStack_4d8;
  double local_4d0;
  double dStack_4c8;
  double local_4c0;
  double dStack_4b8;
  double local_4b0;
  double dStack_4a8;
  double local_4a0;
  double dStack_498;
  double local_490;
  double dStack_488;
  double local_480;
  double dStack_478;
  char *local_470;
  long lStack_468;
  char *local_460;
  long lStack_458;
  undefined1 *local_450;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined8 local_428;
  long local_420;
  undefined1 auStack_418 [8];
  undefined8 local_410;
  undefined8 local_408;
  undefined8 local_400;
  long local_3f8;
  undefined8 local_3f0;
  undefined8 local_3e8;
  undefined8 local_3e0;
  long local_3d8;
  undefined8 local_3d0;
  undefined8 local_3c8;
  undefined8 local_3c0;
  long local_3b8;
  long local_3b0;
  ulong local_3a8;
  long local_3a0;
  undefined8 local_398;
  long local_390;
  undefined8 local_388;
  undefined4 local_380;
  undefined8 local_378;
  int local_370;
  undefined8 local_368;
  void *pvStack_360;
  undefined8 *local_358;
  undefined8 *local_350;
  long local_348;
  long *******local_340;
  long *******local_338;
  long local_330;
  long local_328;
  undefined8 local_320;
  undefined8 uStack_318;
  void *local_310;
  long *plStack_308;
  long *local_300;
  long local_2f8;
  undefined8 *local_2f0;
  undefined8 local_2e8;
  long local_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  long local_2a8;
  undefined1 local_2a0 [8];
  long *local_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined8 local_278;
  long local_270;
  undefined8 local_268;
  undefined8 local_260;
  long local_258;
  undefined8 local_250;
  long local_248;
  undefined8 local_240;
  undefined4 local_238;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  long local_208;
  undefined1 *local_200;
  undefined8 *local_1f8;
  undefined1 local_1f0;
  long *local_1e8;
  undefined8 local_1e0;
  undefined1 local_1d8;
  long local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  long local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined4 local_170;
  undefined4 local_160;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined1 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  int local_128;
  undefined8 local_124;
  undefined8 uStack_11c;
  undefined4 local_114;
  undefined1 auStack_110 [32];
  undefined8 local_f0;
  undefined8 local_c0;
  undefined *local_b0;
  long local_98;
  
  lVar2 = tpidr_el0;
  local_98 = *(long *)(lVar2 + 0x28);
  lStack_468 = param_4[4];
  lStack_458 = *(long *)(param_5 + 0x180);
  if (lStack_468 != lStack_458) {
    local_470 = "detectionsVec.size()";
    local_460 = "T_camFromImu.size()";
                    /* try { // try from 014c3bc8 to 014c3be3 has its CatchHandler @ 014c3da4 */
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4("detectionsVec.size() == T_camFromImu.size()",&local_470,&DAT_0040e0d9,0);
  }
  if (lStack_468 * 8 == 0) {
    iVar22 = 0;
  }
  else {
    uVar9 = lStack_468 * 8 - 8;
    if (uVar9 == 0) {
      iVar22 = 0;
      puVar25 = param_4;
    }
    else {
      uVar9 = (uVar9 >> 3) + 1;
      uVar23 = uVar9 & 0x3ffffffffffffffe;
      iVar20 = 0;
      iVar22 = 0;
      puVar25 = param_4 + 1;
      uVar10 = uVar23;
      do {
        plVar5 = puVar25 + -1;
        plVar1 = (long *)*puVar25;
        uVar10 = uVar10 - 2;
        puVar25 = puVar25 + 2;
        iVar20 = iVar20 + (int)((ulong)(((long *)*plVar5)[1] - *(long *)*plVar5) >> 5) * -0x55555555
        ;
        iVar22 = iVar22 + (int)((ulong)(plVar1[1] - *plVar1) >> 5) * -0x55555555;
      } while (uVar10 != 0);
      iVar22 = iVar22 + iVar20;
      puVar25 = param_4 + uVar23;
      if (uVar9 == uVar23) goto LAB_014c2c50;
    }
    do {
      puVar7 = puVar25 + 1;
      iVar22 = iVar22 + (int)((ulong)(((long *)*puVar25)[1] - *(long *)*puVar25) >> 5) * -0x55555555
      ;
      puVar25 = puVar7;
    } while (param_4 + lStack_468 != puVar7);
  }
LAB_014c2c50:
  local_450 = &LAB_01388000;
  lStack_458 = 0;
  local_460 = (char *)0x0;
  lStack_468 = 0;
  local_470 = (char *)0x0;
  uStack_440 = 0;
  local_448 = 0;
  uStack_430 = 0;
  local_438 = 0;
  local_380 = 0x3f800000;
  local_428 = 0;
  local_410 = 0;
  local_400 = 0;
  local_408 = 0;
  local_3f0 = 0;
  local_3e0 = 0;
  local_3e8 = 0;
  local_3d0 = 0;
  local_3c0 = 0;
  local_3c8 = 0;
  local_3b0 = 0;
  local_3a8 = 0;
  local_398 = 0;
  local_388 = 0;
  local_378 = 0;
  local_370 = 0;
  pvStack_360 = (void *)0x0;
  local_368 = 0;
  local_350 = (undefined8 *)0x0;
  local_358 = (undefined8 *)0x0;
  local_338 = (long *******)0x0;
  local_328 = 0;
  local_300 = (long *)0x0;
  plStack_308 = (long *)0x0;
  local_310 = (void *)0x0;
  uStack_318 = 0;
  local_320 = 0;
  local_2f0 = &local_2e8;
  local_2e8 = 0;
  local_2d8 = 0;
  uStack_2d0 = 0;
  local_2c0 = 0;
  local_2b0 = 0;
  local_2b8 = 0;
  local_2a0[0] = 0;
  local_290 = 0;
  local_298 = (long *)0x0;
  local_420 = param_2;
  local_3f8 = param_2;
  local_3d8 = param_2;
  local_3b8 = param_2;
  local_3a0 = param_2;
  local_390 = param_2;
  local_348 = param_2;
  local_340 = (long *******)&local_338;
  local_330 = param_2;
  local_2f8 = param_2;
  local_2e0 = param_2;
  local_2a8 = param_2;
                    /* try { // try from 014c2d34 to 014c2d57 has its CatchHandler @ 014c3d4c */
  plVar5 = (long *)FUN_009b1504(param_2,0xc0,8);
  FUN_009b7e40(plVar5,param_2,0,0);
  if (local_298 != (long *)0x0) {
    lVar8 = *local_298;
    local_298 = plVar5;
    (**(code **)(lVar8 + 0xc0))();
    plVar5 = local_298;
  }
  local_298 = plVar5;
                    /* try { // try from 014c2d7c to 014c2d83 has its CatchHandler @ 014c3d4c */
  (**(code **)(*local_298 + 0x20))(local_298);
  local_2a0[0] = 1;
  local_238 = 0x3f800000;
  local_1f8 = &local_2c0;
  local_200 = local_2a0;
  local_288 = 0;
  local_280 = 0;
  local_260 = 0;
  local_268 = 0;
  local_250 = 0;
  local_240 = 0;
  local_230 = 0;
  local_278 = 0;
  local_270 = local_420;
  local_258 = local_420;
  local_248 = local_420;
  local_22c = 0;
  local_228 = 0;
  local_220 = 0;
  local_210 = 0;
  local_218 = 0;
  local_1f0 = 0;
  local_1e0 = 0;
  local_1e8 = (long *)0x0;
  local_208 = param_2;
                    /* try { // try from 014c2e00 to 014c2e23 has its CatchHandler @ 014c3c34 */
  plVar5 = (long *)FUN_009b1504(param_2,0xc0,8);
  FUN_009b7e40(plVar5,param_2,0,0);
  if (local_1e8 != (long *)0x0) {
    lVar8 = *local_1e8;
    local_1e8 = plVar5;
    (**(code **)(lVar8 + 0xc0))();
    plVar5 = local_1e8;
  }
  local_1e8 = plVar5;
                    /* try { // try from 014c2e48 to 014c2e4f has its CatchHandler @ 014c3c34 */
  (**(code **)(*local_1e8 + 0x20))(local_1e8);
  local_1d8 = 0;
  local_1c8 = 0;
  local_1f0 = 1;
  uStack_1b8 = 0;
  local_1c0 = 0;
  uStack_180 = _UNK_00412c58;
  local_188 = _DAT_00412c50;
  uStack_1a0 = _UNK_004105d8;
  local_178 = 0xbff0000000000000;
  local_170 = 0;
  uStack_190 = _UNK_004105d8;
  local_198 = _DAT_004105d0;
  local_160 = 0;
  uStack_148 = 0;
  local_150 = 0;
  local_140 = 0;
  local_f0 = 0;
  local_c0 = 0;
  uStack_11c = 0;
  local_124 = 0;
  local_114 = 0;
  local_b0 = PTR_DAT_0199b508;
  local_1a8 = *(undefined8 *)(PTR_DAT_019a59c0 + 0x10);
  local_138 = 0;
  uStack_130 = 0;
  local_5e8 = *(undefined8 *)(PTR_DAT_019a59c8 + 0x10);
  local_610 = 0;
  local_618 = (long *****)0x0;
  local_5e0 = param_1;
  if (param_1 <= *(double *)(PTR_DAT_019a59d0 + 0x10)) {
    local_5e0 = *(double *)(PTR_DAT_019a59d0 + 0x10);
  }
  uVar9 = (ulong)iVar22;
  local_608 = 0;
  local_5f0 = 0.0;
  local_600 = param_2;
  local_1d0 = param_2;
  local_1b0 = param_2;
  local_128 = param_3;
  if (iVar22 != 0) {
                    /* try { // try from 014c2f4c to 014c2f57 has its CatchHandler @ 014c3c30 */
    lVar8 = FUN_009b1504(param_2,uVar9 << 3,8);
    sVar6 = local_610 - (long)local_618;
    if (0 < (long)sVar6) {
      memcpy((long *****)(lVar8 - sVar6),local_618,sVar6);
    }
    local_608 = lVar8 + uVar9 * 8;
    local_618 = (long *****)(lVar8 - sVar6);
    local_610 = lVar8;
  }
  uStack_678 = param_6[1];
  local_680 = *param_6;
  uStack_668 = param_6[3];
  uStack_670 = param_6[2];
  uStack_638 = param_6[9];
  local_640 = param_6[8];
  uStack_628 = param_6[0xb];
  uStack_630 = param_6[10];
  uStack_658 = param_6[5];
  local_660 = param_6[4];
  uStack_648 = param_6[7];
  uStack_650 = param_6[6];
  local_620 = '\0';
  uVar10 = param_4[4];
  if (uVar10 != 0) {
    uVar23 = 0;
    iVar20 = 0;
    do {
      while( true ) {
        plVar5 = *(long **)param_4[uVar23];
        plVar1 = (long *)((undefined8 *)param_4[uVar23])[1];
        if (plVar5 == plVar1) break;
        do {
          if (0.0 < (double)plVar5[10]) {
            *plVar5 = (long)&local_680;
            plVar5[0xb] = param_5 + uVar23 * 0x60;
            if (local_600 == 0) {
              local_600 = local_420;
              local_608 = 0;
              local_618 = (long *****)0x0;
              local_610 = 0;
              if (local_350 <= local_358) goto LAB_014c30e8;
LAB_014c30a0:
              *local_358 = plVar5;
              local_358[1] = &local_618;
              local_358[2] = 0;
              local_358[3] = plVar5;
              lVar8 = *plVar5;
              *(undefined4 *)(local_358 + 6) = 0;
              local_358[7] = plVar5;
              local_358[8] = 0;
              local_358[4] = lVar8;
              local_358[5] = 0;
              puVar25 = local_358;
            }
            else {
              if (local_358 < local_350) goto LAB_014c30a0;
LAB_014c30e8:
              sVar6 = (long)local_358 - (long)pvStack_360;
              lVar8 = (long)sVar6 >> 5;
              uVar10 = lVar8 * -0x5555555555555555 + 1;
              if (0x2aaaaaaaaaaaaaa < uVar10) {
                    /* try { // try from 014c3be4 to 014c3beb has its CatchHandler @ 014c3d8c */
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8(&pvStack_360);
              }
              lVar17 = (long)local_350 - (long)pvStack_360 >> 5;
              uVar21 = lVar17 * 0x5555555555555556;
              if (uVar10 <= uVar21) {
                uVar10 = uVar21;
              }
              if (0x155555555555554 < (ulong)(lVar17 * -0x5555555555555555)) {
                uVar10 = 0x2aaaaaaaaaaaaaa;
              }
              if (uVar10 == 0) {
                lVar17 = 0;
              }
              else {
                    /* try { // try from 014c3144 to 014c314b has its CatchHandler @ 014c3d90 */
                lVar17 = FUN_009b1504(local_348,uVar10 * 0x60,8);
                sVar6 = (long)local_358 - (long)pvStack_360;
              }
              puVar25 = (undefined8 *)(lVar17 + lVar8 * 0x20);
              *puVar25 = plVar5;
              puVar25[1] = &local_618;
              puVar25[2] = 0;
              puVar25[3] = plVar5;
              lVar8 = *plVar5;
              *(undefined4 *)(puVar25 + 6) = 0;
              puVar25[4] = lVar8;
              puVar25[5] = 0;
              puVar25[7] = plVar5;
              puVar25[8] = 0;
              if (0 < (long)sVar6) {
                memcpy((void *)((long)puVar25 - sVar6),pvStack_360,sVar6);
              }
              local_350 = (undefined8 *)(lVar17 + uVar10 * 0x60);
              pvStack_360 = (void *)((long)puVar25 - sVar6);
            }
            local_358 = puVar25 + 0xc;
                    /* try { // try from 014c31bc to 014c322b has its CatchHandler @ 014c3d90 */
            FUN_014c6a08(auStack_418,*plVar5);
            ppppppplVar24 = (long *******)&local_338;
            ppppppplVar27 = (long *******)&local_338;
            ppppppplVar11 = local_338;
            while (ppppppplVar11 != (long *******)0x0) {
              while (ppppppplVar27 = ppppppplVar11, &local_618 < ppppppplVar27[4]) {
                ppppppplVar24 = ppppppplVar27;
                ppppppplVar11 = (long *******)*ppppppplVar27;
                if ((long *******)*ppppppplVar27 == (long *******)0x0) {
                  pppppplVar12 = *ppppppplVar27;
                  goto joined_r0x014c325c;
                }
              }
              if (&local_618 <= ppppppplVar27[4]) break;
              ppppppplVar24 = ppppppplVar27 + 1;
              ppppppplVar11 = (long *******)*ppppppplVar24;
            }
            pppppplVar12 = *ppppppplVar24;
joined_r0x014c325c:
            if (pppppplVar12 == (long ******)0x0) {
              pppppplVar12 = (long ******)FUN_009b1504(local_330,0x28,8);
              pppppplVar12[4] = (long *****)&local_618;
              *pppppplVar12 = (long *****)0x0;
              pppppplVar12[1] = (long *****)0x0;
              pppppplVar12[2] = (long *****)ppppppplVar27;
              *ppppppplVar24 = pppppplVar12;
              if ((long *******)*local_340 != (long *******)0x0) {
                pppppplVar12 = *ppppppplVar24;
                local_340 = (long *******)*local_340;
              }
              FUN_0068b434(local_338,pppppplVar12);
              local_328 = local_328 + 1;
            }
            iVar20 = iVar20 + 1;
          }
          plVar5 = plVar5 + 0xc;
        } while (plVar5 != plVar1);
        uVar10 = param_4[4];
        uVar23 = uVar23 + 1;
        if (uVar10 <= uVar23) goto LAB_014c3274;
      }
      uVar23 = uVar23 + 1;
    } while (uVar23 < uVar10);
LAB_014c3274:
    if (iVar20 != 0) {
      uStack_790 = 0;
      local_798 = 0;
      uStack_700 = 0;
      local_708 = 0;
      uStack_710 = 0;
      local_718 = 0;
      uStack_720 = 0;
      local_728 = 0;
      local_738 = 0;
      uStack_740 = 0;
      local_748 = 0;
      uStack_750 = 0;
      local_758 = 0;
      uStack_760 = 0;
      uStack_770 = 0;
      local_778 = 0;
      uStack_780 = 0;
      local_788 = 0;
      local_7a8 = 0;
      uStack_7b0 = 0;
      local_7b8 = 0;
      uStack_7c0 = 0;
      local_7c8 = 0;
      uStack_7d0 = 0;
      uStack_7e0 = 0;
      local_7e8 = 0;
      uStack_7f0 = 0;
      local_7f8 = 0;
      uStack_800 = 0;
      uStack_808 = 0;
      local_810 = 0x3ff0000000000000;
      local_7d8 = 0x3ff0000000000000;
      uStack_7a0 = 0x3ff0000000000000;
      local_768 = 0x3ff0000000000000;
      uStack_730 = 0x3ff0000000000000;
      local_6f8 = 0x3ff0000000000000;
      local_6f0 = (undefined8 *)0x0;
      uStack_6d8 = 0;
      uStack_6e0 = 0;
      uStack_6d0 = 0;
      uStack_6b8 = 0;
      uStack_6c0 = 0;
      local_6e8 = 0x3ff0000000000000;
      local_6c8 = 0x3ff0000000000000;
      local_6b0 = 0;
      local_6a8 = 0x3ff0000000000000;
      local_690 = 0;
      local_6a0 = 0;
      local_698 = 0;
      if (param_7 != (undefined8 *)0x0) {
        local_6f0 = &local_680;
        uStack_6e0 = param_7[1];
        local_6e8 = *param_7;
        uStack_6d0 = param_7[3];
        uStack_6d8 = param_7[2];
        uStack_6c0 = param_7[5];
        local_6c8 = param_7[4];
        local_6b0 = param_7[7];
        uStack_6b8 = param_7[6];
        local_6a8 = param_7[8];
        uStack_808 = 0;
        local_810 = 0;
        local_7f8 = 0;
        uStack_800 = 0;
        local_7e8 = 0;
        uStack_7f0 = 0;
        local_7d8 = 0;
        uStack_7e0 = 0;
        local_7c8 = 0;
        uStack_7d0 = 0;
        local_7b8 = 0;
        uStack_7c0 = 0;
        local_7a8 = 0;
        uStack_7b0 = 0;
        local_798 = 0;
        uStack_7a0 = 0;
        local_788 = 0;
        uStack_790 = 0;
        local_778 = 0;
        uStack_780 = 0;
        uStack_770 = 0;
        local_748 = 0;
        uStack_750 = 0;
        uStack_740 = 0;
        local_718 = 0;
        uStack_720 = 0;
        uStack_710 = 0;
        uStack_760 = param_7[10];
        local_768 = param_7[9];
        local_758 = param_7[0xb];
        uStack_730 = param_7[0xd];
        local_738 = param_7[0xc];
        local_728 = param_7[0xe];
        uStack_700 = param_7[0x10];
        local_708 = param_7[0xf];
        local_6f8 = param_7[0x11];
        if (plStack_308 < local_300) {
          *plStack_308 = (long)&local_810;
          plStack_308[1] = 0;
          plStack_308[2] = 0;
          plStack_308[3] = (long)&local_810;
          *(undefined4 *)(plStack_308 + 6) = 0;
          plStack_308[7] = (long)&local_810;
          plStack_308[8] = 0;
          plStack_308[4] = (long)local_6f0;
          plStack_308[5] = 0;
          plVar5 = plStack_308;
        }
        else {
          sVar6 = (long)plStack_308 - (long)local_310;
          lVar8 = (long)sVar6 >> 5;
          uVar10 = lVar8 * -0x5555555555555555 + 1;
          if (0x2aaaaaaaaaaaaaa < uVar10) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 014c3c04 to 014c3c07 has its CatchHandler @ 014c3c28 */
            FUN_01914ba8(&local_310);
          }
          lVar17 = (long)local_300 - (long)local_310 >> 5;
          uVar23 = lVar17 * 0x5555555555555556;
          if (uVar10 <= uVar23) {
            uVar10 = uVar23;
          }
          if (0x155555555555554 < (ulong)(lVar17 * -0x5555555555555555)) {
            uVar10 = 0x2aaaaaaaaaaaaaa;
          }
          if (uVar10 == 0) {
            lVar17 = 0;
          }
          else {
                    /* try { // try from 014c347c to 014c3483 has its CatchHandler @ 014c3c28 */
            lVar17 = FUN_009b1504(local_2f8,uVar10 * 0x60,8);
            sVar6 = (long)plStack_308 - (long)local_310;
          }
          plVar5 = (long *)(lVar17 + lVar8 * 0x20);
          *plVar5 = (long)&local_810;
          plVar5[1] = 0;
          plVar5[2] = 0;
          plVar5[3] = (long)&local_810;
          plVar5[4] = (long)local_6f0;
          plVar5[5] = 0;
          *(undefined4 *)(plVar5 + 6) = 0;
          plVar5[7] = (long)&local_810;
          plVar5[8] = 0;
          if (0 < (long)sVar6) {
            memcpy((void *)((long)plVar5 - sVar6),local_310,sVar6);
          }
          local_300 = (long *)(lVar17 + uVar10 * 0x60);
          local_310 = (void *)((long)plVar5 - sVar6);
        }
        plStack_308 = plVar5 + 0xc;
                    /* try { // try from 014c34fc to 014c34ff has its CatchHandler @ 014c3c28 */
        FUN_014c6a08(auStack_418,local_6f0);
      }
      if ((7 < param_3) && (*(double *)(PTR_DAT_019a59d0 + 0x10) < param_1)) {
        lVar8 = *(long *)(PTR_DAT_019a59d0 + 0x10);
                    /* try { // try from 014c3538 to 014c353f has its CatchHandler @ 014c3c18 */
        local_570 = (long *)FUN_0068b3fc(0x30);
        *local_570 = (long)&PTR_FUN_0196e178;
        local_570[3] = (long)&local_470;
        local_570[4] = (long)&local_618;
        *(int *)(local_570 + 1) = param_3 + -7;
        uVar4 = (undefined4)local_5d0;
        *(undefined1 *)(local_570 + 5) = 0;
        local_570[2] = lVar8;
        *(undefined4 *)((long)local_570 + 0x2c) = local_5d0._3_4_;
        *(undefined4 *)((long)local_570 + 0x29) = uVar4;
        FUN_009e3f5c(&local_590,auStack_110);
        if (&local_590 == local_570) {
          pcVar13 = *(code **)(*local_570 + 0x20);
        }
        else {
          if (local_570 == (long *)0x0) goto LAB_014c35bc;
          pcVar13 = *(code **)(*local_570 + 0x28);
        }
        (*pcVar13)();
      }
LAB_014c35bc:
      local_b0 = PTR_DAT_0199b508;
      if ((param_11 & 1) == 0) {
        local_b0 = (undefined *)0x0;
      }
                    /* try { // try from 014c35d4 to 014c35db has its CatchHandler @ 014c3c24 */
      FUN_014c3e74(&local_470);
      param_6[1] = uStack_678;
      *param_6 = local_680;
      param_6[3] = uStack_668;
      param_6[2] = uStack_670;
      param_6[5] = uStack_658;
      param_6[4] = local_660;
      param_6[7] = uStack_648;
      param_6[6] = uStack_650;
      param_6[9] = uStack_638;
      param_6[8] = local_640;
      param_6[0xb] = uStack_628;
      param_6[10] = uStack_630;
      if (param_10 != (long *)0x0) {
        param_10[1] = 0;
                    /* try { // try from 014c3604 to 014c363b has its CatchHandler @ 014c3c2c */
        FUN_007a3b40(param_10);
      }
      if (param_9 != (long *)0x0) {
        pvVar26 = (void *)*param_9;
        param_9[1] = (long)pvVar26;
        if ((ulong)(param_9[2] - (long)pvVar26 >> 3) < uVar9) {
          if (iVar22 < 0) {
                    /* try { // try from 014c3c08 to 014c3c13 has its CatchHandler @ 014c3c2c */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          lVar8 = FUN_0068b3fc(uVar9 << 3);
          *param_9 = lVar8;
          param_9[1] = lVar8;
          param_9[2] = lVar8 + uVar9 * 8;
          if (pvVar26 != (void *)0x0) {
            free(pvVar26);
          }
        }
      }
      puVar3 = PTR_DAT_019a59d8;
      if ((param_4[4] & 0x1fffffffffffffff) == 0) {
        dVar33 = 0.0;
        dVar32 = 0.0;
      }
      else {
        dVar30 = 4.0;
        dVar28 = local_5f0 * 4.0;
        puVar25 = param_4 + param_4[4];
        dVar32 = 0.0;
        dVar33 = 0.0;
        do {
          lVar17 = ((long *)*param_4)[1];
          for (lVar8 = *(long *)*param_4; lVar8 != lVar17; lVar8 = lVar8 + 0x60) {
            if (*(double *)(lVar8 + 0x50) <= 0.0) {
              if (param_9 != (long *)0x0) {
                uVar9 = (ulong)local_590 >> 0x20;
                local_590 = (double)CONCAT44((int)uVar9,0xffffffff);
                puVar7 = (undefined8 *)param_9[1];
                if (puVar7 < (undefined8 *)param_9[2]) {
                  *puVar7 = 0xbff0000000000000;
                  param_9[1] = (long)(puVar7 + 1);
                }
                else {
                    /* try { // try from 014c378c to 014c3797 has its CatchHandler @ 014c3d7c */
                  FUN_014ca0fc(param_9,&local_590);
                }
              }
              if (param_10 != (long *)0x0) {
                uVar9 = param_10[1];
                if (uVar9 == param_10[2] * 0x40) {
                  if ((long)(uVar9 + 1) < 0) {
                    /* try { // try from 014c3bec to 014c3bf3 has its CatchHandler @ 014c3d78 */
                    /* WARNING: Subroutine does not return */
                    FUN_01914ba8(param_10);
                  }
                  if (uVar9 < 0x3fffffffffffffff) {
                    uVar10 = param_10[2] << 7;
                    uVar9 = uVar9 + 0x40 & 0xffffffffffffffc0;
                    if (uVar9 <= uVar10) {
                      uVar9 = uVar10;
                    }
                  }
                  else {
                    uVar9 = 0x7fffffffffffffff;
                  }
                    /* try { // try from 014c3814 to 014c381b has its CatchHandler @ 014c3d80 */
                  FUN_007a3b40(param_10,uVar9);
                  uVar9 = param_10[1];
                }
                param_10[1] = uVar9 + 1;
                uVar10 = uVar9 >> 3 & 0x1ffffffffffffff8;
                *(ulong *)(*param_10 + uVar10) =
                     *(ulong *)(*param_10 + uVar10) & (1L << (uVar9 & 0x3f) ^ 0xffffffffffffffffU);
              }
            }
            else {
                    /* try { // try from 014c3708 to 014c370f has its CatchHandler @ 014c3d88 */
              dVar29 = (double)FUN_014c6764(lVar8);
              local_590 = dVar29 * (*(double *)(lVar8 + 0x18) * dVar30 +
                                   *(double *)(lVar8 + 8) * dVar29) +
                          dVar30 * (*(double *)(lVar8 + 0x20) * dVar30 +
                                   *(double *)(lVar8 + 0x10) * dVar29);
              dVar30 = (1.0 / dVar28) * local_590;
              dVar29 = *(double *)(puVar3 + 0x10);
              dVar31 = (1.0 - dVar30) * (1.0 - dVar30);
              if (1.0 <= dVar30) {
                dVar31 = 0.0;
              }
              if (param_9 != (long *)0x0) {
                pdVar16 = (double *)param_9[1];
                if (pdVar16 < (double *)param_9[2]) {
                  *pdVar16 = local_590;
                  param_9[1] = (long)(pdVar16 + 1);
                }
                else {
                    /* try { // try from 014c37d0 to 014c37d7 has its CatchHandler @ 014c3d84 */
                  FUN_0075197c(param_9,&local_590);
                }
              }
              if (param_10 != (long *)0x0) {
                uVar9 = param_10[1];
                if (uVar9 == param_10[2] * 0x40) {
                  if ((long)(uVar9 + 1) < 0) {
                    /* try { // try from 014c3bf4 to 014c3bfb has its CatchHandler @ 014c3d74 */
                    /* WARNING: Subroutine does not return */
                    FUN_01914ba8(param_10);
                  }
                  if (uVar9 < 0x3fffffffffffffff) {
                    uVar10 = param_10[2] << 7;
                    uVar9 = uVar9 + 0x40 & 0xffffffffffffffc0;
                    if (uVar9 <= uVar10) {
                      uVar9 = uVar10;
                    }
                  }
                  else {
                    uVar9 = 0x7fffffffffffffff;
                  }
                    /* try { // try from 014c3828 to 014c382f has its CatchHandler @ 014c3d84 */
                  FUN_007a3b40(param_10,uVar9);
                  uVar9 = param_10[1];
                }
                lVar18 = *param_10;
                param_10[1] = uVar9 + 1;
                uVar10 = uVar9 >> 6;
                uVar9 = 1L << (uVar9 & 0x3f);
                if (dVar29 < dVar31) {
                  uVar9 = *(ulong *)(lVar18 + uVar10 * 8) | uVar9;
                }
                else {
                  uVar9 = *(ulong *)(lVar18 + uVar10 * 8) & (uVar9 ^ 0xffffffffffffffff);
                }
                *(ulong *)(lVar18 + uVar10 * 8) = uVar9;
              }
              if (0.0 < dVar31) {
                dVar31 = dVar31 * *(double *)(lVar8 + 0x50);
                dVar33 = dVar33 + local_590 * dVar31;
                dVar32 = dVar32 + dVar31;
                dVar30 = local_590;
              }
            }
          }
          param_4 = param_4 + 1;
        } while (param_4 != puVar25);
      }
      if (param_8 != (double *)0x0) {
        if (local_620 == '\0') {
          uVar9 = (ulong)&local_680 >> 0x20;
          uVar10 = (((ulong)(uint)((int)&local_680 << 3) | 8) ^ uVar9) * -0x622015f714c7d297;
          uVar9 = (uVar10 ^ uVar9 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
          uVar9 = (uVar9 ^ uVar9 >> 0x2f) * -0x622015f714c7d297;
          if ((local_3a8 & local_3a8 - 1) == 0) {
            plVar5 = *(long **)(local_3b0 + (local_3a8 - 1 & uVar9) * 8);
            do {
              do {
                plVar5 = (long *)*plVar5;
              } while (uVar9 - plVar5[1] != 0);
            } while ((undefined8 *)plVar5[2] != &local_680);
          }
          else {
            uVar10 = uVar9;
            if (local_3a8 <= uVar9) {
              uVar10 = 0;
              if (local_3a8 != 0) {
                uVar10 = uVar9 / local_3a8;
              }
              uVar10 = uVar9 - uVar10 * local_3a8;
            }
            plVar5 = *(long **)(local_3b0 + uVar10 * 8);
            do {
              do {
                plVar5 = (long *)*plVar5;
              } while (uVar9 - plVar5[1] != 0);
            } while ((undefined8 *)plVar5[2] != &local_680);
          }
          uVar9 = (long)*(int *)((long)plVar5 + 0x18) - (long)local_370;
          piVar14 = *(int **)(*(long *)local_298[4] + uVar9 * 0x20);
          lVar8 = *(long *)local_298[4] + uVar9 * 0x20;
          iVar22 = (int)uVar9;
          if (*(char *)(local_298[2] + 2) == '\0') {
            piVar19 = piVar14;
            do {
              piVar14 = piVar19;
              if (piVar14 == *(int **)(lVar8 + 8)) goto LAB_014c3a7c;
              piVar19 = piVar14 + 4;
            } while (*piVar14 != iVar22);
LAB_014c3a48:
            pdVar16 = *(double **)(piVar14 + 2);
            if (pdVar16 == (double *)0x0) goto LAB_014c3a7c;
          }
          else {
            piVar19 = *(int **)(lVar8 + 8);
            lVar8 = (long)piVar19 - (long)piVar14;
            if (lVar8 != 0) {
              uVar10 = lVar8 >> 4;
              piVar15 = piVar14;
              do {
                uVar23 = uVar10 >> 1;
                piVar14 = piVar15 + uVar23 * 4 + 4;
                uVar10 = uVar10 + ~uVar23;
                if (iVar22 <= piVar15[uVar23 * 4]) {
                  piVar14 = piVar15;
                  uVar10 = uVar23;
                }
                piVar15 = piVar14;
              } while (uVar10 != 0);
            }
            if ((piVar14 != piVar19) && (*piVar14 == iVar22)) goto LAB_014c3a48;
LAB_014c3a7c:
            pdVar16 = (double *)FUN_009b9c7c(local_298[2],uVar9,uVar9 & 0xffffffff);
          }
          dStack_588 = pdVar16[1];
          local_590 = *pdVar16;
          dStack_578 = pdVar16[3];
          local_580 = pdVar16[2];
          dStack_568 = pdVar16[5];
          local_570 = (long *)pdVar16[4];
          dStack_558 = pdVar16[7];
          local_560 = pdVar16[6];
          dStack_548 = pdVar16[9];
          local_550 = pdVar16[8];
          dStack_538 = pdVar16[0xb];
          local_540 = pdVar16[10];
          dStack_528 = pdVar16[0xd];
          local_530 = pdVar16[0xc];
          dStack_518 = pdVar16[0xf];
          local_520 = pdVar16[0xe];
          dStack_508 = pdVar16[0x11];
          local_510 = pdVar16[0x10];
          dStack_4f8 = pdVar16[0x13];
          local_500 = pdVar16[0x12];
          dStack_4e8 = pdVar16[0x15];
          local_4f0 = pdVar16[0x14];
          dStack_4d8 = pdVar16[0x17];
          local_4e0 = pdVar16[0x16];
          dStack_4c8 = pdVar16[0x19];
          local_4d0 = pdVar16[0x18];
          dStack_4b8 = pdVar16[0x1b];
          local_4c0 = pdVar16[0x1a];
          dStack_4a8 = pdVar16[0x1d];
          local_4b0 = pdVar16[0x1c];
          dStack_498 = pdVar16[0x1f];
          local_4a0 = pdVar16[0x1e];
          dStack_488 = pdVar16[0x21];
          local_490 = pdVar16[0x20];
          dStack_478 = pdVar16[0x23];
          local_480 = pdVar16[0x22];
        }
        else {
          local_5d0 = &local_5b0;
          local_5b8 = (double *)&local_590;
          local_5c8 = auStack_5a8;
          local_5a0 = 0x7ff0000000000000;
          local_5c0 = auStack_5d8;
          dStack_588 = _UNK_00415048;
          local_590 = _DAT_00415040;
          local_580 = NAN;
                    /* try { // try from 014c38ec to 014c3a83 has its CatchHandler @ 014c3c1c */
          local_5b0 = local_5b8;
          FUN_014ca1ec(&local_5d0);
        }
        param_8[5] = dStack_568;
        param_8[4] = (double)local_570;
        param_8[7] = dStack_558;
        param_8[6] = local_560;
        param_8[9] = dStack_548;
        param_8[8] = local_550;
        param_8[0xb] = dStack_538;
        param_8[10] = local_540;
        param_8[0xd] = dStack_528;
        param_8[0xc] = local_530;
        param_8[0xf] = dStack_518;
        param_8[0xe] = local_520;
        param_8[0x11] = dStack_508;
        param_8[0x10] = local_510;
        param_8[0x13] = dStack_4f8;
        param_8[0x12] = local_500;
        param_8[0x15] = dStack_4e8;
        param_8[0x14] = local_4f0;
        param_8[0x17] = dStack_4d8;
        param_8[0x16] = local_4e0;
        param_8[0x19] = dStack_4c8;
        param_8[0x18] = local_4d0;
        param_8[0x1b] = dStack_4b8;
        param_8[0x1a] = local_4c0;
        param_8[0x1d] = dStack_4a8;
        param_8[0x1c] = local_4b0;
        param_8[0x1f] = dStack_498;
        param_8[0x1e] = local_4a0;
        param_8[1] = dStack_588;
        *param_8 = local_590;
        param_8[3] = dStack_578;
        param_8[2] = local_580;
        param_8[0x21] = dStack_488;
        param_8[0x20] = local_490;
        param_8[0x23] = dStack_478;
        param_8[0x22] = local_480;
      }
      uVar9 = (ulong)local_460 & 0xffffffff;
      dVar33 = dVar33 / dVar32;
      if (dVar32 <= 0.0) {
        dVar33 = INFINITY;
      }
      goto LAB_014c3b1c;
    }
  }
  if ((PTR_PTR_019a59b0[0x10] & 0xe) != 0) {
                    /* try { // try from 014c33e0 to 014c33f3 has its CatchHandler @ 014c3c20 */
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a59b0,*(undefined8 *)(PTR_PTR_019a59b0 + 8),
                       "No measurements with non-negative weight in MultiCameraPoseOptimizer.",0x45)
    ;
  }
  if (param_10 != (long *)0x0) {
    param_10[1] = 0;
  }
  uVar9 = 0;
  if (param_9 == (long *)0x0) {
    dVar33 = INFINITY;
  }
  else {
    dVar33 = INFINITY;
    param_9[1] = *param_9;
  }
LAB_014c3b1c:
  FUN_014c6888(&local_470);
  plVar5 = *(long **)(param_2 + 0x10);
  *(undefined8 *)(param_2 + 0x30) = 0;
  if (plVar5 != (long *)0x0) {
    *(long **)(param_2 + 0x18) = plVar5;
    *(long **)(param_2 + 0x20) = plVar5 + 2;
    *(long *)(param_2 + 0x28) = plVar5[1] + -0x10;
    puVar25 = (undefined8 *)*plVar5;
    if ((void *)*plVar5 != (void *)0x0) {
      do {
        pvVar26 = (void *)*puVar25;
        free(puVar25);
        puVar25 = (undefined8 *)pvVar26;
      } while (pvVar26 != (void *)0x0);
      plVar5 = *(long **)(param_2 + 0x10);
    }
    *plVar5 = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_98) {
    auVar34._8_8_ = uVar9;
    auVar34._0_8_ = dVar33;
    return auVar34;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 014c3df0  FUN_014c3df0  size=56

void FUN_014c3df0(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x38);
  *puVar1 = 0;
  puVar1[1] = param_2;
  puVar1[6] = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  puVar1[5] = 0;
  puVar1[4] = 0;
  *param_1 = puVar1;
  return;
}


// ==== 014c3e28  FUN_014c3e28  size=76

void FUN_014c3e28(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *__ptr_00;
  void *pvVar1;
  
  __ptr_00 = (void *)*param_1;
  *param_1 = 0;
  if (__ptr_00 == (void *)0x0) {
    return;
  }
  __ptr = (undefined8 *)*(void **)((long)__ptr_00 + 0x10);
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    *(void **)((long)__ptr_00 + 0x10) = pvVar1;
    __ptr = (undefined8 *)pvVar1;
  }
  free(__ptr_00);
  return;
}


// ==== 014c3e74  FUN_014c3e74  size=9804

void FUN_014c3e74(double *param_1)

{
  char **ppcVar1;
  double *pdVar2;
  char **ppcVar3;
  undefined8 *puVar4;
  char ***pppcVar5;
  undefined1 *puVar6;
  int iVar7;
  char ***pppcVar8;
  long lVar9;
  char **ppcVar10;
  char **ppcVar11;
  bool bVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  undefined8 uVar17;
  long *plVar18;
  long *plVar19;
  char **__s;
  long lVar20;
  size_t sVar21;
  int *piVar22;
  ulong uVar23;
  char **ppcVar24;
  double *pdVar25;
  code *pcVar26;
  byte *pbVar27;
  ulong uVar28;
  char ***pppcVar29;
  double *pdVar30;
  char ***pppcVar31;
  ulong uVar32;
  long lVar33;
  undefined8 *puVar34;
  ulong uVar35;
  double dVar36;
  double dVar37;
  void *__s_00;
  char *pcVar38;
  long lVar39;
  ulong uVar40;
  int iVar41;
  ulong uVar42;
  void *__s_01;
  long *plVar43;
  double *pdVar44;
  void *pvVar45;
  long lVar46;
  char *pcVar47;
  double dVar48;
  char *pcVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  double local_278;
  double local_248;
  double local_218;
  char *local_210;
  double local_208;
  double local_200;
  char local_1f8;
  double local_1f0;
  double local_1e8;
  long local_1e0;
  char *local_1d8;
  double local_1d0;
  double local_1c8;
  char local_1c0;
  double local_1b8;
  double local_1b0;
  long local_1a8;
  char **local_1a0;
  char ***local_198;
  undefined1 *local_190;
  char local_188;
  undefined7 uStack_187;
  double local_180;
  double local_178;
  long local_170;
  char ***local_120;
  long lStack_118;
  undefined **local_110;
  char ***local_108;
  double *local_100;
  undefined ***local_f0;
  char **local_e0;
  char ***local_d8;
  double *local_d0;
  double local_c8;
  char ***local_c0;
  double local_b8;
  long local_a8;
  
  lVar9 = tpidr_el0;
  local_a8 = *(long *)(lVar9 + 0x28);
  pdVar44 = (double *)param_1[10];
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  *pdVar44 = param_1[0x6a];
  piVar22 = (int *)param_1[0x6a];
  if ((piVar22 != (int *)0x0) && (1 < *piVar22)) {
    param_1[0x2a] = (double)piVar22;
    param_1[0x34] = (double)piVar22;
  }
  param_1[0x5c] = param_1[0x5a];
  param_1[0x5b] = param_1[0x59];
  dVar36 = param_1[0x10];
  *(undefined4 *)((long)param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (param_1[0x11] != dVar36) {
    lVar39 = 0;
    iVar41 = 0;
    uVar42 = 0;
    pdVar2 = param_1 + 0x18;
    do {
      local_1d8 = *(char **)((long)param_1[0xc] + uVar42 * 8);
      local_1a0 = &local_1d8;
      if (*(int *)((long)dVar36 + lVar39 + 4) < 0) {
        *(undefined4 *)((long)dVar36 + lVar39) = 0xffffffff;
        lVar16 = FUN_009bbd04(pdVar2,&local_1d8,&DAT_004bd7eb,&local_1a0,&local_210);
        *(undefined4 *)(lVar16 + 0x18) = 0xffffffff;
      }
      else {
        *(int *)((long)dVar36 + lVar39) = iVar41;
                    /* try { // try from 014c3f7c to 014c3fbf has its CatchHandler @ 014c6690 */
        lVar16 = FUN_009bbd04(pdVar2,&local_1d8,&DAT_004bd7eb,&local_1a0,&local_210);
        *(int *)(lVar16 + 0x18) = iVar41;
        iVar41 = iVar41 + 1;
      }
      dVar36 = param_1[0x10];
      uVar42 = uVar42 + 1;
      lVar39 = lVar39 + 0x68;
      uVar28 = ((long)param_1[0x11] - (long)dVar36 >> 3) * 0x4ec4ec4ec4ec4ec5;
    } while (uVar42 <= uVar28 && uVar28 - uVar42 != 0);
    if (0 < iVar41) {
      iVar7 = *(int *)(param_1 + 0x1f);
      uVar42 = (long)iVar7 * 6;
      uVar28 = (long)param_1[0x37] - (long)param_1[0x36] >> 3;
      if (uVar28 < uVar42) {
                    /* try { // try from 014c3ffc to 014c402f has its CatchHandler @ 014c659c */
        FUN_009bdcfc(param_1 + 0x36,uVar42 - uVar28);
      }
      else if (uVar42 < uVar28) {
        param_1[0x37] = (double)((long)param_1[0x36] + (long)iVar7 * 0x30);
      }
      *(int *)(param_1 + 0x3c) = iVar7;
      *(int *)((long)param_1 + 0x1e4) = iVar7;
      (**(code **)(*(long *)param_1[0x3b] + 0x78))((long *)param_1[0x3b],iVar7,iVar7);
      local_198 = (char ***)param_1[0x78];
      local_178 = param_1[10];
      local_190 = (undefined1 *)0x3ff0000000000000;
      local_1a0 = (char **)0x37db1b;
      local_188 = '\0';
      if (local_198 == (char ***)0x0) {
        local_180 = 0.0;
        local_170 = 0;
LAB_014c40a8:
        dVar36 = param_1[0x22];
        dVar53 = param_1[0x23];
        if (dVar36 != dVar53) {
LAB_014c40cc:
          do {
            local_1d8 = *(char **)((long)dVar36 + 0x20);
                    /* try { // try from 014c40d4 to 014c40df has its CatchHandler @ 014c6624 */
            lVar39 = FUN_009bdf20(pdVar2,&local_1d8);
            iVar7 = *(int *)(lVar39 + 0x18);
            *(int *)((long)dVar36 + 0x2c) = iVar7;
            if (-1 < iVar7) {
              *(int *)((long)dVar36 + 0x30) =
                   *(int *)((long)param_1 + 0xfc) + (iVar7 - *(int *)(param_1 + 0x20)) * 6;
              *(int *)((long)dVar36 + 0x28) = iVar7 - *(int *)(param_1 + 0x20);
            }
            dVar36 = (double)((long)dVar36 + 0x60);
          } while (dVar53 != dVar36);
        }
      }
      else {
        lVar39 = FUN_018f5418();
        local_180 = (double)lVar39 / 1000000000.0;
        if (local_178 == 0.0) {
          local_170 = 0;
          dVar36 = param_1[0x22];
          dVar53 = param_1[0x23];
          if (dVar36 != dVar53) goto LAB_014c40cc;
        }
        else {
          local_170 = *(long *)((long)local_178 + 0x10);
          if (local_170 == 0) goto LAB_014c40a8;
          local_170 = (*(long *)((long)local_178 + 0x30) - *(long *)((long)local_178 + 0x18)) +
                      *(long *)((long)local_178 + 0x20);
          dVar36 = param_1[0x22];
          dVar53 = param_1[0x23];
          if (dVar36 != dVar53) goto LAB_014c40cc;
        }
      }
      dVar53 = param_1[0x2d];
      for (dVar36 = param_1[0x2c]; dVar36 != dVar53; dVar36 = (double)((long)dVar36 + 0x60)) {
        local_1d8 = *(char **)((long)dVar36 + 0x20);
                    /* try { // try from 014c4148 to 014c4153 has its CatchHandler @ 014c6620 */
        lVar39 = FUN_009bdf20(pdVar2,&local_1d8);
        iVar7 = *(int *)(lVar39 + 0x18);
        *(int *)((long)dVar36 + 0x2c) = iVar7;
        if (-1 < iVar7) {
          *(int *)((long)dVar36 + 0x30) =
               *(int *)((long)param_1 + 0xfc) + (iVar7 - *(int *)(param_1 + 0x20)) * 6;
          *(int *)((long)dVar36 + 0x28) = iVar7 - *(int *)(param_1 + 0x20);
        }
      }
      if ((local_188 == '\0') && (local_198 != (char ***)0x0)) {
        lVar39 = FUN_018f5418();
                    /* try { // try from 014c41b8 to 014c41bf has its CatchHandler @ 014c6530 */
        FUN_009c5bf8(((double)lVar39 / 1000000000.0 - local_180) / (double)local_190,&local_1a0);
      }
      local_198 = (char ***)param_1[0x78];
      dVar36 = param_1[10];
      local_190 = &DAT_3ff0000000000000;
      local_1a0 = (char **)0x3a3871;
      local_188 = '\0';
      if (local_198 == (char ***)0x0) {
        local_180 = 0.0;
        local_170 = 0;
      }
      else {
        lVar39 = FUN_018f5418();
        local_180 = (double)lVar39 / 1000000000.0;
        if (dVar36 == 0.0) {
          local_170 = 0;
        }
        else {
          local_170 = *(long *)((long)dVar36 + 0x10);
          if (local_170 != 0) {
            local_170 = (*(long *)((long)dVar36 + 0x30) - *(long *)((long)dVar36 + 0x18)) +
                        *(long *)((long)dVar36 + 0x20);
          }
        }
      }
      dVar50 = param_1[0x23];
      dVar37 = param_1[0x36];
      local_178 = dVar36;
      for (dVar53 = param_1[0x22]; dVar53 != dVar50; dVar53 = (double)((long)dVar53 + 0x60)) {
        if (*(char *)(*(long *)((long)dVar53 + 0x20) + 0x60) == '\0') {
                    /* try { // try from 014c4340 to 014c4347 has its CatchHandler @ 014c65a8 */
          uVar17 = (**(code **)(*(long *)param_1[0x3b] + 0xb0))
                             ((long *)param_1[0x3b],*(undefined4 *)((long)dVar53 + 0x28),
                              *(undefined4 *)((long)dVar53 + 0x28));
          *(undefined8 *)((long)dVar53 + 0x48) = uVar17;
          *(long *)((long)dVar53 + 0x50) = (long)dVar37 + (long)*(int *)((long)dVar53 + 0x30) * 8;
        }
      }
      dVar53 = param_1[0x2d];
      for (dVar36 = param_1[0x2c]; dVar36 != dVar53; dVar36 = (double)((long)dVar36 + 0x60)) {
        if (*(char *)(*(long *)((long)dVar36 + 0x20) + 0x60) == '\0') {
                    /* try { // try from 014c4380 to 014c4387 has its CatchHandler @ 014c65a4 */
          uVar17 = (**(code **)(*(long *)param_1[0x3b] + 0xb0))
                             ((long *)param_1[0x3b],*(undefined4 *)((long)dVar36 + 0x28),
                              *(undefined4 *)((long)dVar36 + 0x28));
          *(undefined8 *)((long)dVar36 + 0x48) = uVar17;
          *(long *)((long)dVar36 + 0x50) = (long)dVar37 + (long)*(int *)((long)dVar36 + 0x30) * 8;
        }
      }
      if ((local_188 == '\0') && (local_198 != (char ***)0x0)) {
        lVar39 = FUN_018f5418();
                    /* try { // try from 014c4288 to 014c428f has its CatchHandler @ 014c652c */
        FUN_009c5bf8(((double)lVar39 / 1000000000.0 - local_180) / (double)local_190,&local_1a0);
      }
      if (((int *)param_1[0x6a] != (int *)0x0) && (1 < *(int *)param_1[0x6a])) {
        local_198 = (char ***)param_1[0x78];
        dVar36 = param_1[10];
        local_190 = &DAT_3ff0000000000000;
        local_1a0 = (char **)0x37ba9b;
        local_188 = '\0';
        if (local_198 == (char ***)0x0) {
          local_180 = 0.0;
          local_170 = 0;
        }
        else {
          lVar39 = FUN_018f5418();
          local_180 = (double)lVar39 / 1000000000.0;
          if (dVar36 == 0.0) {
            local_170 = 0;
          }
          else {
            local_170 = *(long *)((long)dVar36 + 0x10);
            if (local_170 != 0) {
              local_170 = (*(long *)((long)dVar36 + 0x30) - *(long *)((long)dVar36 + 0x18)) +
                          *(long *)((long)dVar36 + 0x20);
            }
          }
        }
        __s_00 = (void *)param_1[0x4b];
        pvVar45 = (void *)param_1[0x4a];
        uVar28 = (ulong)iVar41;
        pdVar2 = param_1 + 0x4a;
        uVar42 = (long)__s_00 - (long)pvVar45;
        local_178 = dVar36;
        if (uVar42 < uVar28) {
          uVar40 = uVar28 - uVar42;
          if ((ulong)((long)param_1[0x4c] - (long)__s_00) < uVar40) {
            if (iVar41 < 0) {
                    /* try { // try from 014c64b4 to 014c64bb has its CatchHandler @ 014c64c4 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(pdVar2);
            }
            uVar23 = (long)param_1[0x4c] - (long)pvVar45;
            uVar32 = uVar23 * 2;
            uVar35 = uVar28;
            if (uVar28 <= uVar32) {
              uVar35 = uVar32;
            }
            if (0x3ffffffffffffffe < uVar23) {
              uVar35 = 0x7fffffffffffffff;
            }
            if (uVar35 == 0) {
              lVar39 = 0;
            }
            else {
                    /* try { // try from 014c43f8 to 014c4403 has its CatchHandler @ 014c64c4 */
              lVar39 = FUN_009b1504(param_1[0x4d],uVar35,1);
              pvVar45 = (void *)param_1[0x4a];
              __s_00 = (void *)param_1[0x4b];
            }
            __s_01 = (void *)(lVar39 + uVar42);
            memset(__s_01,0,uVar40);
            if (__s_00 != pvVar45) {
              __s_01 = (void *)((long)pvVar45 + lVar39 + (uVar42 - (long)__s_00));
              memset(__s_01,0,(long)__s_00 - (long)pvVar45);
            }
            param_1[0x4a] = (double)__s_01;
            param_1[0x4b] = (double)(lVar39 + uVar28);
            param_1[0x4c] = (double)(lVar39 + uVar35);
          }
          else {
            pvVar45 = __s_00;
            if (uVar40 != 0) {
              pvVar45 = (void *)((long)__s_00 + uVar40);
              memset(__s_00,0,uVar40);
            }
            param_1[0x4b] = (double)pvVar45;
          }
        }
        else if (uVar28 < uVar42) {
          param_1[0x4b] = (double)((long)pvVar45 + uVar28);
        }
        dVar53 = param_1[0x23];
        for (dVar36 = param_1[0x22]; dVar36 != dVar53; dVar36 = (double)((long)dVar36 + 0x60)) {
          if (-1 < (int)*(uint *)((long)dVar36 + 0x2c)) {
            *(ulong *)((long)dVar36 + 0x40) = (long)*pdVar2 + (ulong)*(uint *)((long)dVar36 + 0x2c);
          }
        }
        dVar53 = param_1[0x2d];
        for (dVar36 = param_1[0x2c]; dVar36 != dVar53; dVar36 = (double)((long)dVar36 + 0x60)) {
          if (-1 < (int)*(uint *)((long)dVar36 + 0x2c)) {
            *(ulong *)((long)dVar36 + 0x40) = (long)*pdVar2 + (ulong)*(uint *)((long)dVar36 + 0x2c);
          }
        }
        if ((local_188 == '\0') && (local_198 != (char ***)0x0)) {
          lVar39 = FUN_018f5418();
                    /* try { // try from 014c44f0 to 014c44f7 has its CatchHandler @ 014c6514 */
          FUN_009c5bf8(((double)lVar39 / 1000000000.0 - local_180) / (double)local_190,&local_1a0);
        }
      }
                    /* try { // try from 014c4504 to 014c4507 has its CatchHandler @ 014c659c */
      (**(code **)(*(long *)param_1[0x3b] + 0x40))();
    }
  }
  dVar36 = param_1[0x78];
  uVar42 = (long)param_1[0x37] - (long)param_1[0x36];
  if ((uVar42 & 0x7fffffff8) == 0) {
    if (dVar36 != 0.0) {
      plVar18 = (long *)FUN_01910e40(dVar36,"Optimizer: No variables.",0x18);
      FUN_018f668c(&local_1a0,(long)plVar18 + *(long *)(*plVar18 + -0x18));
                    /* try { // try from 014c4714 to 014c4733 has its CatchHandler @ 014c656c */
      plVar19 = (long *)FUN_0190cdc8(&local_1a0,PTR_DAT_01997f70);
      uVar13 = (**(code **)(*plVar19 + 0x38))(plVar19,10);
      FUN_0190cce0(&local_1a0);
                    /* try { // try from 014c4740 to 014c4753 has its CatchHandler @ 014c65fc */
      FUN_018f9c4c(plVar18,uVar13);
      FUN_018f7564(plVar18);
    }
    *(undefined4 *)((long)param_1 + 0x14) = 6;
    goto LAB_014c6454;
  }
  if (dVar36 == 0.0) {
LAB_014c4684:
    local_1d0 = 0.0;
  }
  else {
                    /* try { // try from 014c4520 to 014c4573 has its CatchHandler @ 014c65fc */
    uVar17 = FUN_01910e40(dVar36,"Number of cost terms: ",0x16);
    plVar18 = (long *)FUN_018f8e88(uVar17,(int)((ulong)((long)param_1[0x23] - (long)param_1[0x22])
                                               >> 5) * -0x55555555 +
                                          (int)((ulong)((long)param_1[0x2d] - (long)param_1[0x2c])
                                               >> 5) * -0x55555555);
    FUN_018f668c(&local_1a0,(long)plVar18 + *(long *)(*plVar18 + -0x18));
                    /* try { // try from 014c4574 to 014c4593 has its CatchHandler @ 014c657c */
    plVar19 = (long *)FUN_0190cdc8(&local_1a0,PTR_DAT_01997f70);
    uVar13 = (**(code **)(*plVar19 + 0x38))(plVar19,10);
    FUN_0190cce0(&local_1a0);
                    /* try { // try from 014c45a0 to 014c45f3 has its CatchHandler @ 014c65fc */
    FUN_018f9c4c(plVar18,uVar13);
    FUN_018f7564(plVar18);
    if (param_1[0x78] == 0.0) goto LAB_014c4684;
    uVar17 = FUN_01910e40(param_1[0x78],"Number of (dense) variables: ",0x1d);
    plVar18 = (long *)FUN_018f8e88(uVar17,*(int *)(param_1 + 0x1f) * 6);
    FUN_018f668c(&local_1a0,(long)plVar18 + *(long *)(*plVar18 + -0x18));
                    /* try { // try from 014c45f4 to 014c4613 has its CatchHandler @ 014c6574 */
    plVar19 = (long *)FUN_0190cdc8(&local_1a0,PTR_DAT_01997f70);
    uVar13 = (**(code **)(*plVar19 + 0x38))(plVar19,10);
    FUN_0190cce0(&local_1a0);
                    /* try { // try from 014c4620 to 014c4713 has its CatchHandler @ 014c65fc */
    FUN_018f9c4c(plVar18,uVar13);
    FUN_018f7564(plVar18);
    local_1d0 = param_1[0x78];
  }
  dVar36 = param_1[10];
  local_1d8 = "computing error (and initializing m-estimators)";
  local_1c8 = 1.0;
  local_1c0 = '\0';
  if (local_1d0 == 0.0) {
    local_1b8 = 0.0;
    local_1a8 = 0;
  }
  else {
    lVar39 = FUN_018f5418();
    local_1b8 = (double)lVar39 / 1000000000.0;
    if (dVar36 == 0.0) {
      local_1a8 = 0;
    }
    else {
      local_1a8 = *(long *)((long)dVar36 + 0x10);
      if (local_1a8 != 0) {
        local_1a8 = (*(long *)((long)dVar36 + 0x30) - *(long *)((long)dVar36 + 0x18)) +
                    *(long *)((long)dVar36 + 0x20);
      }
    }
  }
  local_1b0 = dVar36;
                    /* try { // try from 014c4770 to 014c47b7 has its CatchHandler @ 014c6594 */
  FUN_014c6dd4(param_1);
  if ((local_1c0 == '\0') && (local_1d0 != 0.0)) {
    lVar39 = FUN_018f5418();
    FUN_009c5bf8(((double)lVar39 / 1000000000.0 - local_1b8) / local_1c8,&local_1d8);
  }
  local_1c0 = '\x01';
  local_208 = param_1[0x78];
  dVar36 = param_1[10];
  local_200 = 1.0;
  local_210 = "calculating jacobian";
  local_1f8 = '\0';
  if (local_208 == 0.0) {
    local_1f0 = 0.0;
    local_1e0 = 0;
  }
  else {
    lVar39 = FUN_018f5418();
    local_1f0 = (double)lVar39 / 1000000000.0;
    if (dVar36 == 0.0) {
      local_1e0 = 0;
    }
    else {
      local_1e0 = *(long *)((long)dVar36 + 0x10);
      if (local_1e0 != 0) {
        local_1e0 = (*(long *)((long)dVar36 + 0x30) - *(long *)((long)dVar36 + 0x18)) +
                    *(long *)((long)dVar36 + 0x20);
      }
    }
  }
  local_1e8 = dVar36;
                    /* try { // try from 014c4834 to 014c487f has its CatchHandler @ 014c6590 */
  dVar36 = (double)FUN_014c6f48(param_1);
  *param_1 = dVar36;
  if ((local_1f8 == '\0') && (local_208 != 0.0)) {
    lVar39 = FUN_018f5418();
    FUN_009c5bf8(((double)lVar39 / 1000000000.0 - local_1f0) / local_200,&local_210);
  }
  local_1f8 = '\x01';
  if (*(int *)(param_1 + 0x69) < 1) {
    *(undefined4 *)((long)param_1 + 0x14) = 1;
  }
  else {
                    /* try { // try from 014c489c to 014c48a3 has its CatchHandler @ 014c6564 */
    __s = (char **)FUN_009b1504(param_1[10],(long)(uVar42 * 0x20000000) >> 0x1d,8);
    local_198 = (char ***)param_1[0x78];
    dVar36 = param_1[10];
    local_190 = &DAT_3ff0000000000000;
    local_1a0 = (char **)0x37668e;
    local_188 = '\0';
    if (local_198 == (char ***)0x0) {
      local_180 = 0.0;
      local_170 = 0;
    }
    else {
      lVar39 = FUN_018f5418();
      local_180 = (double)lVar39 / 1000000000.0;
      if (dVar36 == 0.0) {
        local_170 = 0;
      }
      else {
        local_170 = *(long *)((long)dVar36 + 0x10);
        if (local_170 != 0) {
          local_170 = (*(long *)((long)dVar36 + 0x30) - *(long *)((long)dVar36 + 0x18)) +
                      *(long *)((long)dVar36 + 0x20);
        }
      }
    }
    local_178 = dVar36;
    if ((local_188 == '\0') && (local_198 != (char ***)0x0)) {
      lVar39 = FUN_018f5418();
                    /* try { // try from 014c4960 to 014c4967 has its CatchHandler @ 014c6534 */
      FUN_009c5bf8(((double)lVar39 / 1000000000.0 - local_180) / (double)local_190,&local_1a0);
    }
    dVar36 = ABS(*param_1);
    param_1[1] = *param_1;
    if ((dVar36 < INFINITY) || (dVar36 != INFINITY && dVar36 >= INFINITY)) {
      if (param_1[0x78] == 0.0) {
        local_198 = (char ***)0x0;
      }
      else {
        plVar18 = (long *)FUN_01910e40(param_1[0x78],"initial_error = ",0x10);
        *(undefined8 *)((long)plVar18 + *(long *)(*plVar18 + -0x18) + 0x18) = 0xc;
                    /* try { // try from 014c4a34 to 014c4a4b has its CatchHandler @ 014c6568 */
        uVar17 = FUN_018f9628(param_1[1]);
        FUN_01910e40(uVar17,&DAT_0040b7c9,1);
        FUN_018f7564();
        local_198 = (char ***)param_1[0x78];
      }
      dVar36 = param_1[10];
      local_1a0 = (char **)0x37c149;
      local_190 = &DAT_3ff0000000000000;
      local_188 = '\0';
      if (local_198 == (char ***)0x0) {
        local_180 = 0.0;
        local_170 = 0;
LAB_014c4ae0:
        dVar53 = param_1[0xc];
        dVar50 = param_1[0xd];
        if (dVar50 != dVar53) {
LAB_014c4af0:
          uVar28 = 0;
          lVar39 = 0x60;
          do {
            puVar34 = *(undefined8 **)((long)dVar53 + uVar28 * 8);
            if (*(char *)(puVar34 + 0xc) == '\0') {
              puVar4 = (undefined8 *)((long)param_1[0x10] + lVar39);
              puVar4[-0xb] = *puVar34;
              puVar4[-10] = puVar34[1];
              puVar4[-9] = puVar34[2];
              puVar4[-8] = puVar34[3];
              puVar4[-7] = puVar34[4];
              puVar4[-6] = puVar34[5];
              puVar4[-5] = puVar34[6];
              puVar4[-4] = puVar34[7];
              puVar4[-3] = puVar34[8];
              puVar4[-2] = puVar34[9];
              puVar4[-1] = puVar34[10];
              *puVar4 = puVar34[0xb];
              dVar53 = param_1[0xc];
              dVar50 = param_1[0xd];
            }
            uVar28 = uVar28 + 1;
            lVar39 = lVar39 + 0x68;
          } while (uVar28 < (ulong)((long)dVar50 - (long)dVar53 >> 3));
        }
      }
      else {
        lVar39 = FUN_018f5418();
        local_180 = (double)lVar39 / 1000000000.0;
        if (dVar36 == 0.0) {
          local_170 = 0;
          dVar53 = param_1[0xc];
          dVar50 = param_1[0xd];
          if (dVar50 != dVar53) goto LAB_014c4af0;
        }
        else {
          local_170 = *(long *)((long)dVar36 + 0x10);
          if (local_170 == 0) goto LAB_014c4ae0;
          local_170 = (*(long *)((long)dVar36 + 0x30) - *(long *)((long)dVar36 + 0x18)) +
                      *(long *)((long)dVar36 + 0x20);
          dVar53 = param_1[0xc];
          dVar50 = param_1[0xd];
          if (dVar50 != dVar53) goto LAB_014c4af0;
        }
      }
      local_178 = dVar36;
      if ((local_188 == '\0') && (local_198 != (char ***)0x0)) {
        lVar39 = FUN_018f5418();
                    /* try { // try from 014c4bdc to 014c4be3 has its CatchHandler @ 014c6524 */
        FUN_009c5bf8(((double)lVar39 / 1000000000.0 - local_180) / (double)local_190,&local_1a0);
      }
      pcVar38 = DAT_00418a30;
      pdVar2 = param_1 + 0xb;
      pppcVar8 = (char ***)((long)(uVar42 * 0x20000000) >> 0x20);
      pppcVar29 = (char ***)((ulong)__s >> 3 & 1);
      if ((long)pppcVar8 <= (long)pppcVar29 || ((ulong)__s & 7) != 0) {
        pppcVar29 = pppcVar8;
      }
      uVar40 = (long)pppcVar8 - (long)pppcVar29;
      uVar28 = uVar40;
      if ((long)uVar40 < 0) {
        uVar28 = uVar40 + 1;
      }
      lVar39 = (uVar28 & 0xfffffffffffffffe) + (long)pppcVar29;
      lVar16 = lVar39;
      if ((long)uVar40 < 4) {
        lVar16 = (long)pppcVar29 + 2;
      }
      pppcVar5 = pppcVar8;
      pppcVar31 = pppcVar8;
      if ((long)pppcVar8 < 0) {
        pppcVar5 = (char ***)((long)pppcVar8 + 1);
        pppcVar31 = (char ***)((long)pppcVar8 + 3);
      }
      uVar23 = (ulong)pppcVar31 & 0xfffffffffffffffc;
      uVar28 = (long)pppcVar8 + 1;
      uVar35 = (ulong)pppcVar5 & 0xfffffffffffffffe;
      ppcVar3 = __s + ((ulong)pppcVar31 & 0x1ffffffffffffffc);
      lVar33 = uVar42 * 0x20000000;
      uVar14 = 0;
      bVar12 = false;
      do {
        if (uVar14 != 0) {
          if (bVar12) {
                    /* try { // try from 014c4d3c to 014c4d4b has its CatchHandler @ 014c658c */
            FUN_014c6dd4(param_1);
          }
          dVar36 = (double)FUN_014c6f48(param_1);
          *param_1 = dVar36;
        }
        if (((byte *)param_1[0x6b] != (byte *)0x0) && ((*(byte *)param_1[0x6b] & 1) != 0)) {
          *(undefined4 *)((long)param_1 + 0x14) = 2;
          goto LAB_014c61a8;
        }
        dVar53 = *param_1;
        *(undefined4 *)(param_1 + 0x60) = 0;
        *(int *)(param_1 + 2) = *(int *)(param_1 + 2) + 1;
        param_1[0x5d] = 0.0;
        param_1[0x5e] = dVar53;
        param_1[0x5f] = dVar53;
        local_218 = INFINITY;
        local_278 = NAN;
        dVar36 = dVar53;
LAB_014c4d94:
        dVar50 = 0.0;
        if (param_1[0x78] != 0.0) {
          lVar20 = FUN_018f5418();
                    /* try { // try from 014c4da8 to 014c4dbb has its CatchHandler @ 014c6618 */
          plVar18 = (long *)FUN_01910e40(param_1[0x78],"\n",1);
          *(undefined8 *)((long)plVar18 + *(long *)(*plVar18 + -0x18) + 0x18) = 3;
                    /* try { // try from 014c4dd4 to 014c4dd7 has its CatchHandler @ 014c6614 */
          FUN_018f8e88(plVar18,*(undefined4 *)(param_1 + 2));
          plVar18 = (long *)param_1[0x78];
          *(undefined8 *)((long)plVar18 + *(long *)(*plVar18 + -0x18) + 0x10) = 6;
                    /* try { // try from 014c4df0 to 014c4e03 has its CatchHandler @ 014c6688 */
          FUN_01910e40(plVar18," |dx| = ",8);
          FUN_018f7564();
          local_248 = (double)lVar20 / 1000000000.0;
        }
        if (*(int *)(param_1 + 0x60) == 1) {
          dVar37 = param_1[0x5b] * (double)pcVar38;
        }
        else {
          dVar37 = 0.0;
          if (*(int *)(param_1 + 0x60) == 0) {
            dVar37 = param_1[0x5b];
          }
        }
        pcVar47 = (char *)(dVar37 + 1.0);
                    /* try { // try from 014c4e60 to 014c4e63 has its CatchHandler @ 014c6680 */
        (**(code **)(*(long *)param_1[0x3b] + 0x30))((double)pcVar47 / (param_1[0x5d] + 1.0));
        param_1[0x5d] = dVar37;
        ppcVar24 = *(char ***)param_1[0x4f];
        local_198 = (char ***)(((long *)param_1[0x4f])[1] - (long)ppcVar24 >> 3);
        local_1a0 = ppcVar24;
        local_e0 = __s;
        local_d8 = pppcVar8;
                    /* try { // try from 014c4e98 to 014c4eef has its CatchHandler @ 014c66c0 */
        uVar42 = (**(code **)(**(long **)((long)param_1[0x4e] + 8) + 0x68))();
        if ((uVar42 & 1) == 0) {
          uVar14 = FUN_014c95e4(param_1 + 0x55,param_1[0x4e],&local_e0,&local_1a0);
          dVar37 = param_1[0x78];
        }
        else {
          if (*(char *)(param_1 + 0x53) == '\0') {
            *(undefined4 *)(param_1 + 0x52) = *(undefined4 *)((long)param_1[0x4e] + 0x10);
            *(undefined4 *)((long)param_1 + 0x294) = *(undefined4 *)((long)param_1[0x4e] + 0x14);
            (**(code **)(*(long *)param_1[0x51] + 0x78))();
            *(undefined1 *)(param_1 + 0x53) = 1;
          }
          if (*(char *)(*(long *)(*(long *)((long)param_1[0x4e] + 8) + 0x10) + 1) == '\0') {
                    /* try { // try from 014c6498 to 014c64b3 has its CatchHandler @ 014c6608 */
                    /* WARNING: Subroutine does not return */
            FUN_0069f0f8(0,"Fatal error","Dense inverse not implemented.",0x1e);
          }
          FUN_009c9844(*(long *)((long)param_1[0x4e] + 8),param_1[0x51]);
          if (0 < (long)pppcVar29) {
            memset(__s,0,(long)pppcVar29 * 8);
          }
          if (1 < (long)uVar40) {
            memset(__s + (long)pppcVar29,0,
                   (lVar16 + ~(ulong)pppcVar29) * 8 + 0x10 & 0xfffffffffffffff0);
          }
          if (lVar39 < (long)pppcVar8) {
            memset(__s + lVar39,0,((long)uVar40 % 2) * 8);
          }
                    /* try { // try from 014c4f48 to 014c4f77 has its CatchHandler @ 014c66c0 */
          FUN_009cb960(param_1[0x51],__s,ppcVar24);
          uVar14 = 1;
          dVar37 = param_1[0x78];
        }
        if (dVar37 != 0.0) {
          lVar20 = FUN_018f5418();
          plVar18 = (long *)param_1[0x78];
          if ((uVar14 & 1) == 0) {
                    /* try { // try from 014c4fcc to 014c4fdf has its CatchHandler @ 014c66b4 */
            FUN_01910e40(plVar18," Linear Solver Failed ",0x16);
          }
          else {
            *(undefined8 *)((long)plVar18 + *(long *)(*plVar18 + -0x18) + 0x18) = 0xc;
            if (lVar33 == 0) {
              dVar37 = 0.0;
            }
            else if (uVar28 < 3) {
              dVar37 = (double)*__s * (double)*__s;
            }
            else {
              dVar37 = (double)*__s * (double)*__s;
              dVar51 = (double)__s[1] * (double)__s[1];
              if (0x300000000 < lVar33) {
                dVar52 = (double)__s[2] * (double)__s[2];
                dVar48 = (double)__s[3] * (double)__s[3];
                if (0x700000000 < lVar33) {
                  lVar46 = 4;
                  ppcVar24 = __s + 6;
                  do {
                    ppcVar1 = ppcVar24 + -2;
                    ppcVar10 = ppcVar24 + -1;
                    ppcVar11 = ppcVar24 + 1;
                    pcVar47 = *ppcVar24;
                    lVar46 = lVar46 + 4;
                    ppcVar24 = ppcVar24 + 4;
                    dVar37 = dVar37 + (double)*ppcVar1 * (double)*ppcVar1;
                    dVar51 = dVar51 + (double)*ppcVar10 * (double)*ppcVar10;
                    dVar52 = dVar52 + (double)pcVar47 * (double)pcVar47;
                    dVar48 = dVar48 + (double)*ppcVar11 * (double)*ppcVar11;
                  } while (lVar46 < (long)uVar23);
                }
                dVar37 = dVar52 + dVar37;
                dVar51 = dVar48 + dVar51;
                if ((long)uVar23 < (long)uVar35) {
                  dVar37 = dVar37 + (double)*ppcVar3 * (double)*ppcVar3;
                  dVar51 = dVar51 + (double)ppcVar3[1] * (double)ppcVar3[1];
                }
              }
              dVar37 = dVar37 + dVar51;
              ppcVar24 = __s + ((ulong)pppcVar5 & 0x1ffffffffffffffe);
              lVar46 = ~uVar35 + uVar28;
              if ((long)uVar35 < (long)pppcVar8) {
                do {
                  lVar46 = lVar46 + -1;
                  dVar37 = dVar37 + (double)*ppcVar24 * (double)*ppcVar24;
                  ppcVar24 = ppcVar24 + 1;
                } while (lVar46 != 0);
              }
            }
                    /* try { // try from 014c508c to 014c50a7 has its CatchHandler @ 014c667c */
            uVar17 = FUN_018f9628(SQRT(dVar37),plVar18);
            FUN_01910e40(uVar17,&DAT_0040b7c9,1);
            FUN_018f7564();
          }
                    /* try { // try from 014c50ac to 014c50bb has its CatchHandler @ 014c66b4 */
          plVar18 = (long *)FUN_01910e40(param_1[0x78],"(",1);
          pcVar47 = (char *)0x41cdcd6500000000;
          local_e0 = (char **)((double)lVar20 / 1000000000.0 - local_248);
          bVar12 = DAT_00418628 <= (double)local_e0;
          *(undefined8 *)((long)plVar18 + *(long *)(*plVar18 + -0x18) + 0x18) = 7;
          if (bVar12) {
            if ((double)DAT_004188c0 <= (double)local_e0) {
              if (1.0 <= (double)local_e0) {
                local_d8 = (char ***)0x0;
                pcVar47 = DAT_004188c0;
                FUN_018808a0(&local_1a0,"{: >4.3g} s",0xb,10,&local_e0);
              }
              else {
                pcVar47 = (char *)0x408f400000000000;
                local_e0 = (char **)((double)local_e0 * 1000.0);
                local_d8 = (char ***)0x0;
                FUN_018808a0(&local_1a0,"{: >4.3g} ms",0xc,10,&local_e0);
              }
            }
            else {
              pcVar47 = (char *)0x412e848000000000;
              local_e0 = (char **)((double)local_e0 * 1000000.0);
              local_d8 = (char ***)0x0;
              FUN_018808a0(&local_1a0,&DAT_00377f71,0xd,10,&local_e0);
            }
          }
          else {
            local_e0 = (char **)((double)local_e0 * 1000000000.0);
            local_d8 = (char ***)0x0;
                    /* try { // try from 014c5110 to 014c51db has its CatchHandler @ 014c661c */
            FUN_018808a0(&local_1a0,"{: >4.3g} ns",0xc,10,&local_e0);
          }
          puVar6 = (undefined1 *)((ulong)&local_1a0 | 1);
          pppcVar31 = (char ***)((ulong)local_1a0 >> 1 & 0x7f);
          if (((ulong)local_1a0 & 1) != 0) {
            puVar6 = local_190;
            pppcVar31 = local_198;
          }
                    /* try { // try from 014c51f8 to 014c5213 has its CatchHandler @ 014c6698 */
          uVar17 = FUN_01910e40(plVar18,puVar6,pppcVar31);
          FUN_01910e40(uVar17,") ",2);
          FUN_018f7564();
          if (((ulong)local_1a0 & 1) != 0) {
            free(local_190);
          }
                    /* try { // try from 014c5228 to 014c5297 has its CatchHandler @ 014c66b4 */
          plVar18 = (long *)FUN_01910e40(param_1[0x78],&DAT_00409a02,6);
          *(undefined8 *)((long)plVar18 + *(long *)(*plVar18 + -0x18) + 0x18) = 6;
          *(undefined8 *)((long)plVar18 + *(long *)(*plVar18 + -0x18) + 0x10) = 3;
          if (*(int *)(param_1 + 0x60) == 1) {
            dVar37 = param_1[0x5b] * (double)pcVar38;
            pcVar47 = pcVar38;
          }
          else {
            dVar37 = 0.0;
            if (*(int *)(param_1 + 0x60) == 0) {
              dVar37 = param_1[0x5b];
            }
          }
          FUN_018f9628(dVar37);
        }
        if ((uVar14 & 1) == 0) {
          dVar50 = NAN;
        }
        if (lVar33 != 0 && ((uVar14 ^ 0xffffffff) & 1) == 0) {
          if (uVar28 < 3) {
            dVar50 = (double)*__s * (double)*__s;
          }
          else {
            dVar50 = (double)*__s * (double)*__s;
            dVar37 = (double)__s[1] * (double)__s[1];
            if (0x300000000 < lVar33) {
              pcVar47 = (char *)((double)__s[2] * (double)__s[2]);
              dVar51 = (double)__s[3] * (double)__s[3];
              if (lVar33 < 0x700000001) {
                dVar50 = (double)pcVar47 + dVar50;
                dVar37 = dVar51 + dVar37;
              }
              else {
                lVar20 = 4;
                ppcVar24 = __s + 6;
                do {
                  ppcVar1 = ppcVar24 + -2;
                  ppcVar10 = ppcVar24 + -1;
                  ppcVar11 = ppcVar24 + 1;
                  pcVar49 = *ppcVar24;
                  lVar20 = lVar20 + 4;
                  ppcVar24 = ppcVar24 + 4;
                  dVar50 = dVar50 + (double)*ppcVar1 * (double)*ppcVar1;
                  dVar37 = dVar37 + (double)*ppcVar10 * (double)*ppcVar10;
                  pcVar47 = (char *)((double)pcVar47 + (double)pcVar49 * (double)pcVar49);
                  dVar51 = dVar51 + (double)*ppcVar11 * (double)*ppcVar11;
                } while (lVar20 < (long)uVar23);
                dVar50 = (double)pcVar47 + dVar50;
                dVar37 = dVar51 + dVar37;
              }
              if ((long)uVar23 < (long)uVar35) {
                pcVar47 = *ppcVar3;
                dVar50 = dVar50 + (double)pcVar47 * (double)pcVar47;
                dVar37 = dVar37 + (double)ppcVar3[1] * (double)ppcVar3[1];
              }
            }
            dVar50 = dVar50 + dVar37;
            ppcVar24 = __s + ((ulong)pppcVar5 & 0x1ffffffffffffffe);
            lVar20 = ~uVar35 + uVar28;
            if ((long)uVar35 < (long)pppcVar8) {
              do {
                lVar20 = lVar20 + -1;
                dVar50 = dVar50 + (double)*ppcVar24 * (double)*ppcVar24;
                ppcVar24 = ppcVar24 + 1;
              } while (lVar20 != 0);
            }
          }
        }
        param_1[0x61] = (double)__s;
        *(int *)(param_1 + 0x62) = (int)((ulong)lVar33 >> 0x20);
        if ((uVar14 & 1) != 0) {
                    /* try { // try from 014c5394 to 014c539f has its CatchHandler @ 014c6604 */
          local_1a0 = __s;
          local_198 = pppcVar8;
          FUN_014c764c(pdVar2,&local_1a0);
          pdVar25 = (double *)param_1[0x26];
          while (pdVar25 != param_1 + 0x27) {
            ((undefined8 *)pdVar25[4])[1] = *(undefined8 *)pdVar25[4];
            pdVar30 = (double *)pdVar25[1];
            if ((double *)pdVar25[1] == (double *)0x0) {
              pdVar30 = pdVar25 + 2;
              bVar12 = *(double **)*pdVar30 != pdVar25;
              pdVar25 = (double *)*pdVar30;
              if (bVar12) {
                do {
                  dVar37 = *pdVar30;
                  pdVar30 = (double *)((long)dVar37 + 0x10);
                  pdVar25 = (double *)*pdVar30;
                } while (*pdVar25 != dVar37);
              }
            }
            else {
              do {
                pdVar25 = pdVar30;
                pdVar30 = (double *)*pdVar25;
              } while ((double *)*pdVar25 != (double *)0x0);
            }
          }
          piVar22 = (int *)param_1[0x2a];
          plVar18 = (long *)param_1[0x22];
          plVar19 = (long *)param_1[0x23];
          if (piVar22 == (int *)0x0) {
            dVar37 = 0.0;
            for (; plVar18 != plVar19; plVar18 = plVar18 + 0xc) {
              while( true ) {
                    /* try { // try from 014c55b0 to 014c55e3 has its CatchHandler @ 014c66c4 */
                dVar51 = (double)FUN_014c6764(*plVar18);
                lVar20 = *plVar18;
                dVar52 = (double)pcVar47 * *(double *)(lVar20 + 0x18);
                pcVar47 = (char *)((double)pcVar47 *
                                  ((double)pcVar47 * *(double *)(lVar20 + 0x20) +
                                  *(double *)(lVar20 + 0x10) * dVar51));
                dVar51 = (double)pcVar47 + (dVar52 + *(double *)(lVar20 + 8) * dVar51) * dVar51;
                plVar18[2] = (long)dVar51;
                if (plVar18[1] == 0) break;
                FUN_009c257c();
                dVar51 = (double)plVar18[2] / *(double *)(plVar18[1] + 0x28);
                if (4.0 <= dVar51) {
                  pcVar47 = (char *)0x3fe5555555555555;
                }
                else {
                  dVar51 = dVar51 * -0.25 + 1.0;
                  pcVar47 = (char *)((1.0 - dVar51 * dVar51 * dVar51) * 0.6666666666666666);
                }
                plVar43 = plVar18 + 0xc;
                dVar37 = dVar37 + *(double *)(plVar18[1] + 0x28) * (double)pcVar47 *
                                  *(double *)(*plVar18 + 0x50);
                plVar18 = plVar43;
                if (plVar19 == plVar43) goto LAB_014c5640;
              }
              dVar37 = dVar37 + dVar51 * 0.5;
            }
LAB_014c5640:
            piVar22 = (int *)param_1[0x34];
            plVar18 = (long *)param_1[0x2c];
            plVar19 = (long *)param_1[0x2d];
            dVar51 = dVar37;
            if (piVar22 != (int *)0x0) goto LAB_014c564c;
LAB_014c57b8:
            dVar52 = 0.0;
            for (; dVar51 = dVar37, plVar18 != plVar19; plVar18 = plVar18 + 0xc) {
                    /* try { // try from 014c57e8 to 014c5857 has its CatchHandler @ 014c66c8 */
              FUN_00c76c7c(&local_e0,*(undefined8 *)(*plVar18 + 0x120),*plVar18 + 0x128,0,0);
              lStack_118 = *plVar18;
              local_120 = &local_e0;
              FUN_014c7764(&local_120,&local_1a0);
              dVar51 = (double)local_198 * (double)local_d8 + (double)local_e0 * (double)local_1a0 +
                       (double)local_d0 * (double)local_190 +
                       local_c8 * (double)CONCAT71(uStack_187,local_188) +
                       (double)local_c0 * local_180 + local_b8 * local_178;
              plVar18[2] = (long)dVar51;
              if (plVar18[1] == 0) {
                dVar51 = dVar51 * 0.5;
              }
              else {
                FUN_009c257c();
                dVar51 = *(double *)(plVar18[1] + 0x28);
                if (4.0 <= (double)plVar18[2] / dVar51) {
                  dVar51 = dVar51 * 0.6666666666666666;
                }
                else {
                  dVar48 = ((double)plVar18[2] / dVar51) * -0.25 + 1.0;
                  dVar51 = dVar51 * (1.0 - dVar48 * dVar48 * dVar48) * 0.6666666666666666;
                }
              }
              dVar52 = dVar52 + dVar51;
            }
          }
          else {
            if (plVar19 != plVar18) {
              if (0 < *piVar22) {
                lVar20 = 0;
                lVar46 = 0x60;
                do {
                  local_110 = &PTR_FUN_0196e2f8;
                  puVar34 = (undefined8 *)((long)piVar22 + lVar46);
                  plVar18 = (long *)*puVar34;
                  *puVar34 = 0;
                  local_108 = &local_1a0;
                  local_100 = param_1 + 0x21;
                  local_f0 = &local_110;
                  if (puVar34 + -4 == plVar18) {
                    pcVar26 = *(code **)(*plVar18 + 0x20);
LAB_014c54b8:
                    (*pcVar26)();
                  }
                  else if (plVar18 != (long *)0x0) {
                    pcVar26 = *(code **)(*plVar18 + 0x28);
                    goto LAB_014c54b8;
                  }
                  if (local_f0 == (undefined ***)0x0) {
                    *puVar34 = 0;
                  }
                  else if (&local_110 == local_f0) {
                    *(undefined8 *)((long)piVar22 + lVar46) = puVar34 + -4;
                    /* try { // try from 014c54f4 to 014c54f7 has its CatchHandler @ 014c6674 */
                    (*(code *)(*local_f0)[3])(local_f0,(undefined8 *)((long)piVar22 + lVar46) + -4);
                  }
                  else {
                    *puVar34 = local_f0;
                    local_f0 = (undefined ***)0x0;
                  }
                  piVar22[2] = piVar22[2] + 1;
                  if (&local_110 == local_f0) {
                    pcVar26 = (code *)(*local_f0)[4];
LAB_014c5450:
                    (*pcVar26)();
                  }
                  else if (local_f0 != (undefined ***)0x0) {
                    pcVar26 = (code *)(*local_f0)[5];
                    goto LAB_014c5450;
                  }
                  piVar22 = (int *)param_1[0x2a];
                  lVar20 = lVar20 + 1;
                  lVar46 = lVar46 + 0x30;
                } while (lVar20 < *piVar22);
              }
                    /* try { // try from 014c5520 to 014c5527 has its CatchHandler @ 014c6670 */
              FUN_009b4958(piVar22);
              dVar51 = param_1[0x23];
              for (dVar37 = param_1[0x22]; dVar37 != dVar51; dVar37 = (double)((long)dVar37 + 0x60))
              {
                if (*(long *)((long)dVar37 + 8) != 0) {
                    /* try { // try from 014c5580 to 014c5583 has its CatchHandler @ 014c66b8 */
                  FUN_009c257c(*(undefined8 *)((long)dVar37 + 0x10));
                }
              }
              dVar37 = 0.0;
              uVar42 = (ulong)*(uint *)param_1[0x2a];
              if (0 < (int)*(uint *)param_1[0x2a]) {
                pppcVar31 = &local_1a0;
                do {
                  uVar42 = uVar42 - 1;
                  dVar37 = dVar37 + (double)*pppcVar31;
                  pppcVar31 = pppcVar31 + 1;
                } while (uVar42 != 0);
              }
              goto LAB_014c5640;
            }
            dVar51 = 0.0;
            dVar37 = 0.0;
            piVar22 = (int *)param_1[0x34];
            plVar18 = (long *)param_1[0x2c];
            plVar19 = (long *)param_1[0x2d];
            if (piVar22 == (int *)0x0) goto LAB_014c57b8;
LAB_014c564c:
            if (plVar19 == plVar18) {
              dVar52 = 0.0;
            }
            else {
              if (0 < *piVar22) {
                lVar20 = 0;
                lVar46 = 0x60;
                do {
                  local_e0 = &PTR_FUN_0196e378;
                  puVar34 = (undefined8 *)((long)piVar22 + lVar46);
                  plVar18 = (long *)*puVar34;
                  *puVar34 = 0;
                  local_d8 = &local_1a0;
                  local_d0 = param_1 + 0x2b;
                  local_c0 = &local_e0;
                  if (puVar34 + -4 == plVar18) {
                    pcVar26 = *(code **)(*plVar18 + 0x20);
LAB_014c56d8:
                    (*pcVar26)();
                  }
                  else if (plVar18 != (long *)0x0) {
                    pcVar26 = *(code **)(*plVar18 + 0x28);
                    goto LAB_014c56d8;
                  }
                  if (local_c0 == (char ***)0x0) {
                    *puVar34 = 0;
                  }
                  else if (&local_e0 == local_c0) {
                    *(undefined8 *)((long)piVar22 + lVar46) = puVar34 + -4;
                    /* try { // try from 014c5714 to 014c5717 has its CatchHandler @ 014c6678 */
                    (*(code *)(*local_c0)[3])(local_c0,(undefined8 *)((long)piVar22 + lVar46) + -4);
                  }
                  else {
                    *puVar34 = local_c0;
                    local_c0 = (char ***)0x0;
                  }
                  piVar22[2] = piVar22[2] + 1;
                  if (&local_e0 == local_c0) {
                    pcVar26 = (code *)(*local_c0)[4];
LAB_014c5674:
                    (*pcVar26)();
                  }
                  else if (local_c0 != (char ***)0x0) {
                    pcVar26 = (code *)(*local_c0)[5];
                    goto LAB_014c5674;
                  }
                  piVar22 = (int *)param_1[0x34];
                  lVar20 = lVar20 + 1;
                  lVar46 = lVar46 + 0x30;
                } while (lVar20 < *piVar22);
              }
                    /* try { // try from 014c5740 to 014c5747 has its CatchHandler @ 014c6670 */
              FUN_009b4958(piVar22);
              dVar52 = param_1[0x2d];
              for (dVar37 = param_1[0x2c]; dVar37 != dVar52; dVar37 = (double)((long)dVar37 + 0x60))
              {
                if (*(long *)((long)dVar37 + 8) != 0) {
                    /* try { // try from 014c57a0 to 014c57a3 has its CatchHandler @ 014c66bc */
                  FUN_009c257c(*(undefined8 *)((long)dVar37 + 0x10));
                }
              }
              dVar52 = 0.0;
              uVar42 = (ulong)*(uint *)param_1[0x34];
              if (0 < (int)*(uint *)param_1[0x34]) {
                pppcVar31 = &local_1a0;
                do {
                  uVar42 = uVar42 - 1;
                  dVar52 = dVar52 + (double)*pppcVar31;
                  pppcVar31 = pppcVar31 + 1;
                } while (uVar42 != 0);
              }
            }
          }
          plVar18 = (long *)param_1[100];
          dVar51 = dVar51 + dVar52 + 0.0;
          if (plVar18 != (long *)0x0) {
                    /* try { // try from 014c58c8 to 014c58cf has its CatchHandler @ 014c6670 */
            dVar37 = (double)(**(code **)(*plVar18 + 0x10))(plVar18,0);
            dVar51 = dVar51 + dVar37;
          }
          dVar51 = dVar51 + 0.0;
          *param_1 = dVar51;
          if ((INFINITY <= ABS(dVar51)) && (ABS(dVar51) <= INFINITY)) {
            *(undefined4 *)((long)param_1 + 0x14) = 7;
            if (param_1[0x78] != 0.0) {
                    /* try { // try from 014c60e4 to 014c610b has its CatchHandler @ 014c6570 */
              plVar18 = (long *)FUN_01910e40(param_1[0x78],"Cost must not hit NaN values.",0x1d);
              FUN_018f668c(&local_1a0,(long)plVar18 + *(long *)(*plVar18 + -0x18));
                    /* try { // try from 014c610c to 014c612b has its CatchHandler @ 014c653c */
              plVar19 = (long *)FUN_0190cdc8(&local_1a0,PTR_DAT_01997f70);
              uVar13 = (**(code **)(*plVar19 + 0x38))(plVar19,10);
              FUN_0190cce0(&local_1a0);
                    /* try { // try from 014c6138 to 014c614b has its CatchHandler @ 014c6570 */
              FUN_018f9c4c(plVar18,uVar13);
              FUN_018f7564(plVar18);
            }
            goto LAB_014c63d4;
          }
          dVar37 = 0.0;
          if (0.0 < dVar53) {
            dVar37 = 1.0 - dVar51 / dVar53;
          }
          pdVar25 = param_1;
          if (local_218 <= dVar51) {
            pdVar25 = &local_218;
          }
          local_218 = *pdVar25;
          if (param_1[0x78] != 0.0) {
                    /* try { // try from 014c5950 to 014c595f has its CatchHandler @ 014c65f4 */
            plVar18 = (long *)FUN_01910e40(param_1[0x78]," old error = ",0xd);
            *(undefined8 *)((long)plVar18 + *(long *)(*plVar18 + -0x18) + 0x18) = 0xc;
                    /* try { // try from 014c5974 to 014c598b has its CatchHandler @ 014c660c */
            uVar17 = FUN_018f9628(dVar53);
            plVar18 = (long *)FUN_01910e40(uVar17," new error = ",0xd);
            *(undefined8 *)((long)plVar18 + *(long *)(*plVar18 + -0x18) + 0x18) = 0xc;
                    /* try { // try from 014c59a4 to 014c59b7 has its CatchHandler @ 014c6610 */
            uVar17 = FUN_018f9628(*param_1);
            plVar18 = (long *)FUN_01910e40(uVar17," (",2);
            *(undefined8 *)((long)plVar18 + *(long *)(*plVar18 + -0x18) + 0x10) = 3;
            *(undefined8 *)((long)plVar18 + *(long *)(*plVar18 + -0x18) + 0x18) = 9;
                    /* try { // try from 014c59f0 to 014c5a5f has its CatchHandler @ 014c668c */
            uVar17 = FUN_018f9628(dVar37 * -100.0);
            uVar17 = FUN_01910e40(uVar17,"%)",2);
            FUN_01910e40(uVar17," mem = ",7);
            dVar37 = param_1[10];
            if (*(long *)((long)dVar37 + 0x10) == 0) {
              uVar42 = 0;
            }
            else {
              uVar42 = (*(long *)((long)dVar37 + 0x30) - *(long *)((long)dVar37 + 0x18)) +
                       *(long *)((long)dVar37 + 0x20);
            }
            uVar17 = FUN_018f9628((double)uVar42 * 0.0009765625 * 0.0009765625);
            plVar18 = (long *)FUN_01910e40(uVar17,&DAT_003b264d,3);
            *(undefined8 *)((long)plVar18 + *(long *)(*plVar18 + -0x18) + 0x10) = 6;
                    /* try { // try from 014c5a74 to 014c5a77 has its CatchHandler @ 014c65f8 */
            FUN_018f7564();
            dVar51 = *param_1;
          }
          dVar37 = (double)NEON_fminnm(dVar51,0x7ff0000000000000);
          pbVar27 = (byte *)param_1[0x6b];
          if (pbVar27 == (byte *)0x0) goto LAB_014c5a98;
LAB_014c5a90:
          if ((*pbVar27 & 1) == 0) goto LAB_014c5a98;
          if ((dVar53 <= dVar36) || (*param_1 <= dVar36)) {
            dVar36 = param_1[0xc];
            dVar37 = param_1[0xd];
            if (*param_1 < dVar53) {
              if (dVar37 != dVar36) {
                uVar42 = 0;
                lVar20 = 0x60;
                do {
                  puVar34 = *(undefined8 **)((long)dVar36 + uVar42 * 8);
                  if (*(char *)(puVar34 + 0xc) == '\0') {
                    puVar4 = (undefined8 *)((long)param_1[0x10] + lVar20);
                    puVar4[-0xb] = *puVar34;
                    puVar4[-10] = puVar34[1];
                    puVar4[-9] = puVar34[2];
                    puVar4[-8] = puVar34[3];
                    puVar4[-7] = puVar34[4];
                    puVar4[-6] = puVar34[5];
                    puVar4[-5] = puVar34[6];
                    puVar4[-4] = puVar34[7];
                    puVar4[-3] = puVar34[8];
                    puVar4[-2] = puVar34[9];
                    puVar4[-1] = puVar34[10];
                    *puVar4 = puVar34[0xb];
                    dVar36 = param_1[0xc];
                    dVar37 = param_1[0xd];
                  }
                  uVar42 = uVar42 + 1;
                  lVar20 = lVar20 + 0x68;
                } while (uVar42 < (ulong)((long)dVar37 - (long)dVar36 >> 3));
              }
              bVar12 = false;
              *(undefined4 *)((long)param_1 + 0x14) = 2;
              plVar18 = (long *)param_1[0x70];
              local_278 = dVar50;
              goto joined_r0x014c5fcc;
            }
            if (dVar37 != dVar36) {
              uVar42 = 0;
              lVar20 = 0x60;
              do {
                puVar34 = *(undefined8 **)((long)dVar36 + uVar42 * 8);
                if (*(char *)(puVar34 + 0xc) == '\0') {
                  puVar4 = (undefined8 *)((long)param_1[0x10] + lVar20);
                  *puVar34 = puVar4[-0xb];
                  puVar34[1] = puVar4[-10];
                  puVar34[2] = puVar4[-9];
                  puVar34[3] = puVar4[-8];
                  puVar34[4] = puVar4[-7];
                  puVar34[5] = puVar4[-6];
                  puVar34[6] = puVar4[-5];
                  puVar34[7] = puVar4[-4];
                  puVar34[8] = puVar4[-3];
                  puVar34[9] = puVar4[-2];
                  puVar34[10] = puVar4[-1];
                  puVar34[0xb] = *puVar4;
                  dVar36 = param_1[0xc];
                  dVar37 = param_1[0xd];
                }
                uVar42 = uVar42 + 1;
                lVar20 = lVar20 + 0x68;
              } while (uVar42 < (ulong)((long)dVar37 - (long)dVar36 >> 3));
            }
            uVar14 = 0;
            local_278 = NAN;
            *param_1 = dVar53;
            *(undefined4 *)((long)param_1 + 0x14) = 2;
            plVar18 = (long *)param_1[0x70];
            goto joined_r0x014c6010;
          }
                    /* try { // try from 014c5c1c to 014c5c23 has its CatchHandler @ 014c6520 */
          FUN_014c9fcc(pdVar2);
          *param_1 = dVar36;
          bVar12 = true;
          *(undefined4 *)((long)param_1 + 0x14) = 2;
          plVar18 = (long *)param_1[0x70];
          goto joined_r0x014c5fcc;
        }
        dVar37 = INFINITY;
        pbVar27 = (byte *)param_1[0x6b];
        if (pbVar27 != (byte *)0x0) goto LAB_014c5a90;
LAB_014c5a98:
        dVar51 = param_1[0x5f];
        if (dVar37 < param_1[0x5f]) {
          param_1[0x5f] = dVar37;
          dVar51 = dVar37;
        }
        if (*(int *)(param_1 + 0x60) == 0) goto code_r0x014c5ab4;
        if (param_1[0x5e] <= dVar51) {
          dVar37 = *param_1;
          param_1[0x5b] = param_1[0x5b] * 20.0;
          if (dVar36 < dVar53) goto LAB_014c5c68;
LAB_014c5cc8:
          dVar36 = param_1[0xc];
          dVar51 = param_1[0xd];
          if (dVar53 <= dVar37) {
            if (dVar51 != dVar36) {
              uVar42 = 0;
              lVar20 = 0x60;
              do {
                puVar34 = *(undefined8 **)((long)dVar36 + uVar42 * 8);
                if (*(char *)(puVar34 + 0xc) == '\0') {
                  puVar4 = (undefined8 *)((long)param_1[0x10] + lVar20);
                  *puVar34 = puVar4[-0xb];
                  puVar34[1] = puVar4[-10];
                  puVar34[2] = puVar4[-9];
                  puVar34[3] = puVar4[-8];
                  puVar34[4] = puVar4[-7];
                  puVar34[5] = puVar4[-6];
                  puVar34[6] = puVar4[-5];
                  puVar34[7] = puVar4[-4];
                  puVar34[8] = puVar4[-3];
                  puVar34[9] = puVar4[-2];
                  puVar34[10] = puVar4[-1];
                  puVar34[0xb] = *puVar4;
                  dVar36 = param_1[0xc];
                  dVar51 = param_1[0xd];
                }
                uVar42 = uVar42 + 1;
                lVar20 = lVar20 + 0x68;
              } while (uVar42 < (ulong)((long)dVar51 - (long)dVar36 >> 3));
            }
            *param_1 = dVar53;
            if (param_1[0x5d] != 0.0) {
              (**(code **)(*(long *)param_1[0x3b] + 0x30))(1.0 / (param_1[0x5d] + 1.0));
              param_1[0x5d] = 0.0;
            }
            uVar14 = 0;
            local_278 = NAN;
            plVar18 = (long *)param_1[0x70];
            goto joined_r0x014c6010;
          }
          if (dVar51 != dVar36) {
            uVar42 = 0;
            lVar20 = 0x60;
            do {
              puVar34 = *(undefined8 **)((long)dVar36 + uVar42 * 8);
              if (*(char *)(puVar34 + 0xc) == '\0') {
                puVar4 = (undefined8 *)((long)param_1[0x10] + lVar20);
                puVar4[-0xb] = *puVar34;
                puVar4[-10] = puVar34[1];
                puVar4[-9] = puVar34[2];
                puVar4[-8] = puVar34[3];
                puVar4[-7] = puVar34[4];
                puVar4[-6] = puVar34[5];
                puVar4[-5] = puVar34[6];
                puVar4[-4] = puVar34[7];
                puVar4[-3] = puVar34[8];
                puVar4[-2] = puVar34[9];
                puVar4[-1] = puVar34[10];
                *puVar4 = puVar34[0xb];
                dVar36 = param_1[0xc];
                dVar51 = param_1[0xd];
              }
              uVar42 = uVar42 + 1;
              lVar20 = lVar20 + 0x68;
            } while (uVar42 < (ulong)((long)dVar51 - (long)dVar36 >> 3));
          }
          bVar12 = false;
          plVar18 = (long *)param_1[0x70];
          local_278 = dVar50;
joined_r0x014c5fcc:
          uVar14 = 1;
          if (plVar18 != (long *)0x0) goto LAB_014c6014;
LAB_014c5c90:
          uVar15 = 0;
          if (dVar53 != 0.0) goto LAB_014c5ca0;
LAB_014c6030:
          dVar36 = 0.0;
          iVar41 = *(int *)(param_1 + 2);
          if (iVar41 < *(int *)(param_1 + 0x69)) goto LAB_014c6040;
LAB_014c5cbc:
          uVar13 = 1;
LAB_014c5cc0:
          *(undefined4 *)((long)param_1 + 0x14) = uVar13;
        }
        else {
          dVar51 = 0.0;
          if (*(int *)(param_1 + 0x60) == 1) {
            dVar51 = param_1[0x5b] * (double)pcVar38;
          }
          dVar37 = *param_1;
          param_1[0x5b] = dVar51;
          if (dVar53 <= dVar36) goto LAB_014c5cc8;
LAB_014c5c68:
          if (dVar37 <= dVar36) goto LAB_014c5cc8;
                    /* try { // try from 014c5c70 to 014c5f07 has its CatchHandler @ 014c654c */
          FUN_014c9fcc(pdVar2);
          *param_1 = dVar36;
          uVar14 = 1;
          plVar18 = (long *)param_1[0x70];
joined_r0x014c6010:
          bVar12 = true;
          if (plVar18 == (long *)0x0) goto LAB_014c5c90;
LAB_014c6014:
                    /* try { // try from 014c601c to 014c601f has its CatchHandler @ 014c655c */
          uVar15 = (**(code **)(*plVar18 + 0x30))();
          if (dVar53 == 0.0) goto LAB_014c6030;
LAB_014c5ca0:
          dVar36 = 1.0 - local_218 / dVar53;
          iVar41 = *(int *)(param_1 + 2);
          if (*(int *)(param_1 + 0x69) <= iVar41) goto LAB_014c5cbc;
LAB_014c6040:
          if (*(int *)((long)param_1 + 0x34c) <= iVar41) {
            if (param_1[0x67] <= ABS(dVar36)) {
              if (param_1[0x68] * param_1[0x68] <= local_278) {
                if (param_1[0x5c] < param_1[0x5b]) {
                  *(undefined4 *)((long)param_1 + 0x14) = 5;
                }
                goto LAB_014c604c;
              }
              uVar13 = 4;
            }
            else {
              uVar13 = 3;
            }
            goto LAB_014c5cc0;
          }
        }
LAB_014c604c:
        plVar18 = (long *)param_1[0x76];
        uVar14 = uVar14 | uVar15 & 1;
        if (plVar18 != (long *)0x0) {
          if (*(int *)((long)param_1 + 0x14) != 0) break;
                    /* try { // try from 014c606c to 014c6073 has its CatchHandler @ 014c6558 */
          uVar42 = (**(code **)(*plVar18 + 0x30))(plVar18,param_1);
          if ((uVar42 & 1) != 0) {
            *(undefined4 *)((long)param_1 + 0x14) = 8;
            break;
          }
        }
      } while (*(int *)((long)param_1 + 0x14) == 0);
      if ((uVar14 != 0) && (param_1[0x5d] != 0.0)) {
                    /* try { // try from 014c6194 to 014c61a7 has its CatchHandler @ 014c64c0 */
        (**(code **)(*(long *)param_1[0x3b] + 0x30))(1.0 / (param_1[0x5d] + 1.0));
        param_1[0x5d] = 0.0;
      }
      if (bVar12) {
        FUN_014c6dd4(param_1);
      }
LAB_014c61a8:
      plVar18 = (long *)param_1[0x78];
      if (plVar18 != (long *)0x0) {
                    /* try { // try from 014c61bc to 014c61c3 has its CatchHandler @ 014c6538 */
        FUN_018f668c(&local_1a0,(long)plVar18 + *(long *)(*plVar18 + -0x18));
                    /* try { // try from 014c61c4 to 014c61e3 has its CatchHandler @ 014c651c */
        plVar19 = (long *)FUN_0190cdc8(&local_1a0,PTR_DAT_01997f70);
        uVar13 = (**(code **)(*plVar19 + 0x38))(plVar19,10);
        FUN_0190cce0(&local_1a0);
                    /* try { // try from 014c61f0 to 014c6267 has its CatchHandler @ 014c6538 */
        FUN_018f9c4c(plVar18,uVar13);
        FUN_018f7564(plVar18);
        uVar17 = FUN_01910e40(plVar18,"Stop: ",6);
        if (*(uint *)((long)param_1 + 0x14) < 9) {
          pcVar38 = *(char **)(&UNK_0193bfd0 + (long)(int)*(uint *)((long)param_1 + 0x14) * 8);
        }
        else {
          pcVar38 = "UNKNOWN";
        }
        sVar21 = strlen(pcVar38);
        uVar17 = FUN_01910e40(uVar17,pcVar38,sVar21);
        plVar18 = (long *)FUN_01910e40(uVar17,"\tUsed Memory: ",0xe);
        *(undefined8 *)((long)plVar18 + *(long *)(*plVar18 + -0x18) + 0x10) = 3;
        dVar36 = param_1[10];
        if (*(long *)((long)dVar36 + 0x10) == 0) {
          uVar42 = 0;
        }
        else {
          uVar42 = (*(long *)((long)dVar36 + 0x30) - *(long *)((long)dVar36 + 0x18)) +
                   *(long *)((long)dVar36 + 0x20);
        }
                    /* try { // try from 014c62b4 to 014c6393 has its CatchHandler @ 014c6560 */
        uVar17 = FUN_018f9628((double)uVar42 * 0.0009765625 * 0.0009765625);
        FUN_01910e40(uVar17," MB; Allocated ",0xf);
        if (*(long **)((long)param_1[10] + 0x10) == (long *)0x0) {
          uVar42 = 0;
        }
        else {
          uVar42 = 0;
          plVar18 = *(long **)((long)param_1[10] + 0x10);
          do {
            plVar19 = (long *)*plVar18;
            uVar42 = plVar18[1] + uVar42;
            plVar18 = plVar19;
          } while (plVar19 != (long *)0x0);
        }
        uVar17 = FUN_018f9628((double)uVar42 * 0.0009765625 * 0.0009765625);
        uVar17 = FUN_01910e40(uVar17," MB in ",7);
        plVar18 = *(long **)((long)param_1[10] + 0x10);
        if (plVar18 == (long *)0x0) {
          iVar41 = 0;
        }
        else {
          iVar41 = 0;
          do {
            plVar18 = (long *)*plVar18;
            iVar41 = iVar41 + 1;
          } while (plVar18 != (long *)0x0);
        }
        uVar17 = FUN_018f8e88(uVar17,iVar41);
        FUN_01910e40(uVar17," blocks (min size: ",0x13);
        dVar36 = (double)NEON_ucvtf(*(undefined8 *)((long)param_1[10] + 8));
        uVar17 = FUN_018f9628(dVar36 * 0.0009765625 * 0.0009765625);
        plVar18 = (long *)FUN_01910e40(uVar17,&DAT_003cc9c9,4);
        FUN_018f668c(&local_1a0,(long)plVar18 + *(long *)(*plVar18 + -0x18));
                    /* try { // try from 014c6394 to 014c63b3 has its CatchHandler @ 014c6518 */
        plVar19 = (long *)FUN_0190cdc8(&local_1a0,PTR_DAT_01997f70);
        uVar13 = (**(code **)(*plVar19 + 0x38))(plVar19,10);
        FUN_0190cce0(&local_1a0);
                    /* try { // try from 014c63c0 to 014c63d3 has its CatchHandler @ 014c6560 */
        FUN_018f9c4c(plVar18,uVar13);
        FUN_018f7564(plVar18);
      }
    }
    else {
      *(undefined4 *)((long)param_1 + 0x14) = 7;
      if (param_1[0x78] != 0.0) {
                    /* try { // try from 014c4998 to 014c49bf has its CatchHandler @ 014c6578 */
        plVar18 = (long *)FUN_01910e40(param_1[0x78],"Cost must not hit NaN values.",0x1d);
        FUN_018f668c(&local_1a0,(long)plVar18 + *(long *)(*plVar18 + -0x18));
                    /* try { // try from 014c49c0 to 014c49df has its CatchHandler @ 014c6528 */
        plVar19 = (long *)FUN_0190cdc8(&local_1a0,PTR_DAT_01997f70);
        uVar13 = (**(code **)(*plVar19 + 0x38))(plVar19,10);
        FUN_0190cce0(&local_1a0);
                    /* try { // try from 014c49ec to 014c4a1b has its CatchHandler @ 014c6578 */
        FUN_018f9c4c(plVar18,uVar13);
        FUN_018f7564(plVar18);
      }
    }
  }
LAB_014c63d4:
  if ((local_1f8 == '\0') && (local_208 != 0.0)) {
    lVar39 = FUN_018f5418();
                    /* try { // try from 014c640c to 014c6413 has its CatchHandler @ 014c6554 */
    FUN_009c5bf8(((double)lVar39 / 1000000000.0 - local_1f0) / local_200,&local_210);
  }
  if ((local_1c0 == '\0') && (local_1d0 != 0.0)) {
    lVar39 = FUN_018f5418();
                    /* try { // try from 014c644c to 014c6453 has its CatchHandler @ 014c6550 */
    FUN_009c5bf8(((double)lVar39 / 1000000000.0 - local_1b8) / local_1c8,&local_1d8);
  }
LAB_014c6454:
  *pdVar44 = 0.0;
  if (*(long *)(lVar9 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
code_r0x014c5ab4:
  *(undefined4 *)(param_1 + 0x60) = 1;
  if (param_1[0x5d] != 0.0) {
                    /* try { // try from 014c5adc to 014c5af7 has its CatchHandler @ 014c6684 */
    (**(code **)(*(long *)param_1[0x3b] + 0x30))(1.0 / (param_1[0x5d] + 1.0));
    param_1[0x5d] = 0.0;
  }
  if (*param_1 < dVar36) {
    FUN_014c9df8(pdVar2);
    dVar36 = *param_1;
    local_278 = dVar50;
  }
  dVar50 = param_1[0xc];
  dVar37 = param_1[0xd];
  if (dVar37 != dVar50) {
    uVar42 = 0;
    lVar20 = 0x60;
    do {
      puVar34 = *(undefined8 **)((long)dVar50 + uVar42 * 8);
      if (*(char *)(puVar34 + 0xc) == '\0') {
        puVar4 = (undefined8 *)((long)param_1[0x10] + lVar20);
        *puVar34 = puVar4[-0xb];
        puVar34[1] = puVar4[-10];
        puVar34[2] = puVar4[-9];
        puVar34[3] = puVar4[-8];
        puVar34[4] = puVar4[-7];
        puVar34[5] = puVar4[-6];
        puVar34[6] = puVar4[-5];
        puVar34[7] = puVar4[-4];
        puVar34[8] = puVar4[-3];
        puVar34[9] = puVar4[-2];
        puVar34[10] = puVar4[-1];
        puVar34[0xb] = *puVar4;
        dVar50 = param_1[0xc];
        dVar37 = param_1[0xd];
      }
      uVar42 = uVar42 + 1;
      lVar20 = lVar20 + 0x68;
    } while (uVar42 < (ulong)((long)dVar37 - (long)dVar50 >> 3));
  }
  goto LAB_014c4d94;
}


// ==== 014c6764  FUN_014c6764  size=292

undefined1  [16] FUN_014c6764(long *param_1)

{
  double *pdVar1;
  double *pdVar2;
  double dVar3;
  undefined1 auVar4 [16];
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  pdVar1 = (double *)param_1[0xb];
  pdVar2 = (double *)*param_1;
  dVar3 = *pdVar1;
  dVar6 = pdVar1[1];
  dVar7 = pdVar1[6];
  dVar9 = pdVar1[7];
  dVar5 = pdVar1[2];
  dVar8 = pdVar1[8];
  auVar4._0_8_ = (pdVar1[9] + dVar6 * pdVar2[10] + pdVar2[9] * dVar3 + pdVar2[0xb] * dVar5 +
                 (dVar6 * pdVar2[4] + pdVar2[1] * dVar3 + pdVar2[7] * dVar5) * (double)param_1[8] +
                 (double)param_1[7] * (dVar6 * pdVar2[3] + *pdVar2 * dVar3 + pdVar2[6] * dVar5) +
                 (double)param_1[9] * (dVar6 * pdVar2[5] + pdVar2[2] * dVar3 + pdVar2[8] * dVar5)) /
                 (dVar9 * pdVar2[10] + pdVar2[9] * dVar7 + pdVar2[0xb] * dVar8 + pdVar1[0xb] +
                 (pdVar2[4] * dVar9 + dVar7 * pdVar2[1] + dVar8 * pdVar2[7]) * (double)param_1[8] +
                 (double)param_1[7] * (pdVar2[3] * dVar9 + dVar7 * *pdVar2 + dVar8 * pdVar2[6]) +
                 (double)param_1[9] * (pdVar2[5] * dVar9 + dVar7 * pdVar2[2] + dVar8 * pdVar2[8])) -
                 (double)param_1[5];
  auVar4._8_8_ = 0;
  return auVar4;
}


// ==== 014c6888  FUN_014c6888  size=384

void FUN_014c6888(long param_1)

{
  undefined8 *__ptr;
  long *plVar1;
  void *pvVar2;
  code *pcVar3;
  void *pvVar4;
  
  plVar1 = *(long **)(param_1 + 0x3b0);
  if ((long *)(param_1 + 0x390) == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
LAB_014c68bc:
    (*pcVar3)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar3 = *(code **)(*plVar1 + 0x28);
    goto LAB_014c68bc;
  }
  plVar1 = *(long **)(param_1 + 0x380);
  if ((long *)(param_1 + 0x360) == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_014c68ec;
    pcVar3 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar3)();
LAB_014c68ec:
  pvVar4 = *(void **)(param_1 + 0x328);
  *(undefined8 *)(param_1 + 0x328) = 0;
  if (pvVar4 != (void *)0x0) {
    if (*(long *)((long)pvVar4 + 0x40) != 0) {
      *(long *)((long)pvVar4 + 0x48) = *(long *)((long)pvVar4 + 0x40);
    }
    pvVar2 = *(void **)((long)pvVar4 + 0x28);
    if (pvVar2 != (void *)0x0) {
      *(void **)((long)pvVar4 + 0x30) = pvVar2;
      free(pvVar2);
    }
    pvVar2 = *(void **)((long)pvVar4 + 0x10);
    if (pvVar2 != (void *)0x0) {
      *(void **)((long)pvVar4 + 0x18) = pvVar2;
      free(pvVar2);
    }
    free(pvVar4);
  }
  plVar1 = *(long **)(param_1 + 0x288);
  *(undefined8 *)(param_1 + 0x2a8) = 0;
  *(undefined8 *)(param_1 + 0x288) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  if (*(long *)(param_1 + 0x250) != 0) {
    *(long *)(param_1 + 600) = *(long *)(param_1 + 0x250);
  }
  *(undefined8 *)(param_1 + 0x208) = 0;
  if (*(long *)(param_1 + 0x1e8) != 0) {
    *(long *)(param_1 + 0x1f0) = *(long *)(param_1 + 0x1e8);
  }
  plVar1 = *(long **)(param_1 + 0x1d8);
  *(undefined8 *)(param_1 + 0x1d8) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  if (*(long *)(param_1 + 0x1b0) != 0) {
    *(long *)(param_1 + 0x1b8) = *(long *)(param_1 + 0x1b0);
  }
  FUN_009b23a8(param_1 + 0x180,*(undefined8 *)(param_1 + 0x188));
  if (*(long *)(param_1 + 0x160) != 0) {
    *(long *)(param_1 + 0x168) = *(long *)(param_1 + 0x160);
  }
  FUN_009b23a8(param_1 + 0x130,*(undefined8 *)(param_1 + 0x138));
  if (*(long *)(param_1 + 0x110) != 0) {
    *(long *)(param_1 + 0x118) = *(long *)(param_1 + 0x110);
  }
  *(undefined8 *)(param_1 + 0xc0) = 0;
  if (*(long *)(param_1 + 0xa0) != 0) {
    *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa0);
  }
  if (*(long *)(param_1 + 0x80) != 0) {
    *(long *)(param_1 + 0x88) = *(long *)(param_1 + 0x80);
  }
  if (*(long *)(param_1 + 0x60) != 0) {
    *(long *)(param_1 + 0x68) = *(long *)(param_1 + 0x60);
  }
  __ptr = (undefined8 *)*(void **)(param_1 + 0x28);
  while (__ptr != (undefined8 *)0x0) {
    pvVar4 = (void *)*__ptr;
    free(__ptr);
    *(void **)(param_1 + 0x28) = pvVar4;
    __ptr = (undefined8 *)pvVar4;
  }
  return;
}


// ==== 014c6a08  FUN_014c6a08  size=688

void FUN_014c6a08(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  size_t sVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined8 *local_b8;
  undefined8 **local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 *local_48;
  undefined1 auStack_38 [8];
  
  local_b8 = param_2;
  lVar3 = FUN_0075212c(param_1 + 0x68,&local_b8);
  if (lVar3 != 0) {
    return;
  }
  local_48 = local_b8;
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  if (puVar2 < *(undefined8 **)(param_1 + 0x18)) {
    *puVar2 = local_b8;
    *(undefined8 **)(param_1 + 0x10) = puVar2 + 1;
    if (*(char *)(local_b8 + 0xc) == '\0') goto LAB_014c6b10;
LAB_014c6a60:
    iVar9 = -1;
  }
  else {
    pvVar5 = *(void **)(param_1 + 8);
    sVar6 = (long)puVar2 - (long)pvVar5;
    lVar3 = (long)sVar6 >> 3;
    uVar1 = lVar3 + 1;
    if (uVar1 >> 0x3d != 0) goto LAB_014c6cb4;
    lVar7 = (long)*(undefined8 **)(param_1 + 0x18) - (long)pvVar5;
    uVar8 = lVar7 >> 2;
    if (uVar1 <= uVar8) {
      uVar1 = uVar8;
    }
    if (0xffffffffffffffe < (ulong)(lVar7 >> 3)) {
      uVar1 = 0x1fffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar4 = 0;
      lVar7 = lVar3;
    }
    else {
      lVar4 = FUN_009b1504(*(undefined8 *)(param_1 + 0x20),uVar1 << 3,8);
      pvVar5 = *(void **)(param_1 + 8);
      sVar6 = *(long *)(param_1 + 0x10) - (long)pvVar5;
      lVar7 = (long)sVar6 >> 3;
    }
    puVar2 = (undefined8 *)(lVar4 + lVar3 * 8);
    *puVar2 = local_48;
    if (0 < (long)sVar6) {
      memcpy(puVar2 + -lVar7,pvVar5,sVar6);
    }
    *(undefined8 **)(param_1 + 8) = puVar2 + -lVar7;
    *(undefined8 **)(param_1 + 0x10) = puVar2 + 1;
    *(ulong *)(param_1 + 0x18) = lVar4 + uVar1 * 8;
    if (*(char *)(local_48 + 0xc) != '\0') goto LAB_014c6a60;
LAB_014c6b10:
    iVar9 = *(int *)(param_1 + 0xa0);
    *(int *)(param_1 + 0xa0) = iVar9 + 1;
  }
  uStack_a8 = local_48[1];
  local_b0 = (undefined8 **)*local_48;
  uStack_98 = local_48[3];
  uStack_a0 = local_48[2];
  uStack_68 = local_48[9];
  local_70 = local_48[8];
  uStack_58 = local_48[0xb];
  uStack_60 = local_48[10];
  uStack_88 = local_48[5];
  local_90 = local_48[4];
  uStack_78 = local_48[7];
  uStack_80 = local_48[6];
  puVar10 = *(undefined4 **)(param_1 + 0x30);
  if (puVar10 < *(undefined4 **)(param_1 + 0x38)) {
    *puVar10 = 0xffffffff;
    puVar10[1] = iVar9;
    *(undefined8 *)(puVar10 + 8) = uStack_98;
    *(undefined8 *)(puVar10 + 6) = uStack_a0;
    *(undefined8 *)(puVar10 + 4) = uStack_a8;
    *(undefined8 ***)(puVar10 + 2) = local_b0;
    *(undefined8 *)(puVar10 + 0x18) = uStack_58;
    *(undefined8 *)(puVar10 + 0x16) = uStack_60;
    *(undefined8 *)(puVar10 + 0x14) = uStack_68;
    *(undefined8 *)(puVar10 + 0x12) = local_70;
    *(undefined8 *)(puVar10 + 0x10) = uStack_78;
    *(undefined8 *)(puVar10 + 0xe) = uStack_80;
    *(undefined8 *)(puVar10 + 0xc) = uStack_88;
    *(undefined8 *)(puVar10 + 10) = local_90;
    *(undefined4 **)(param_1 + 0x30) = puVar10 + 0x1a;
  }
  else {
    pvVar5 = *(void **)(param_1 + 0x28);
    sVar6 = (long)puVar10 - (long)pvVar5;
    lVar3 = (long)sVar6 >> 3;
    uVar1 = lVar3 * 0x4ec4ec4ec4ec4ec5 + 1;
    if (0x276276276276276 < uVar1) {
LAB_014c6cb4:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8();
    }
    lVar7 = (long)*(undefined4 **)(param_1 + 0x38) - (long)pvVar5 >> 3;
    uVar8 = lVar7 * -0x6276276276276276;
    if (uVar1 <= uVar8) {
      uVar1 = uVar8;
    }
    if (0x13b13b13b13b13a < (ulong)(lVar7 * 0x4ec4ec4ec4ec4ec5)) {
      uVar1 = 0x276276276276276;
    }
    if (uVar1 == 0) {
      lVar7 = 0;
    }
    else {
      lVar7 = FUN_009b1504(*(undefined8 *)(param_1 + 0x40),uVar1 * 0x68,8);
      pvVar5 = *(void **)(param_1 + 0x28);
      sVar6 = *(long *)(param_1 + 0x30) - (long)pvVar5;
    }
    puVar10 = (undefined4 *)(lVar7 + lVar3 * 8);
    *puVar10 = 0xffffffff;
    puVar10[1] = iVar9;
    *(undefined8 *)(puVar10 + 8) = uStack_98;
    *(undefined8 *)(puVar10 + 6) = uStack_a0;
    *(undefined8 *)(puVar10 + 4) = uStack_a8;
    *(undefined8 ***)(puVar10 + 2) = local_b0;
    *(undefined8 *)(puVar10 + 0x18) = uStack_58;
    *(undefined8 *)(puVar10 + 0x16) = uStack_60;
    *(undefined8 *)(puVar10 + 0x14) = uStack_68;
    *(undefined8 *)(puVar10 + 0x12) = local_70;
    *(undefined8 *)(puVar10 + 0x10) = uStack_78;
    *(undefined8 *)(puVar10 + 0xe) = uStack_80;
    *(undefined8 *)(puVar10 + 0xc) = uStack_88;
    *(undefined8 *)(puVar10 + 10) = local_90;
    if (0 < (long)sVar6) {
      memcpy((void *)((long)puVar10 - sVar6),pvVar5,sVar6);
    }
    *(void **)(param_1 + 0x28) = (void *)((long)puVar10 - sVar6);
    *(undefined4 **)(param_1 + 0x30) = puVar10 + 0x1a;
    *(ulong *)(param_1 + 0x38) = lVar7 + uVar1 * 0x68;
  }
  local_b0 = &local_48;
  lVar3 = FUN_009bbd04(param_1 + 0x68,&local_48,&DAT_004bd7eb,&local_b0,auStack_38);
  *(undefined4 *)(lVar3 + 0x18) = 0xfffffffe;
  return;
}


// ==== 014c6cb8  FUN_014c6cb8  size=60

void FUN_014c6cb8(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x30);
  *puVar1 = &PTR_FUN_0196e178;
  uVar3 = *(undefined8 *)(param_1 + 8);
  uVar5 = *(undefined8 *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(param_1 + 0x18);
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar3;
  puVar1[4] = uVar5;
  puVar1[3] = uVar4;
  puVar1[5] = uVar2;
  return;
}


// ==== 014c6cf4  FUN_014c6cf4  size=40

void FUN_014c6cf4(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  *param_2 = &PTR_FUN_0196e178;
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  uVar4 = *(undefined8 *)(param_1 + 0x10);
  uVar3 = *(undefined8 *)(param_1 + 8);
  param_2[5] = *(undefined8 *)(param_1 + 0x28);
  param_2[4] = uVar2;
  param_2[3] = uVar1;
  param_2[2] = uVar4;
  param_2[1] = uVar3;
  return;
}


// ==== 014c6d1c  FUN_014c6d1c  size=100

bool FUN_014c6d1c(long param_1)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  double dVar4;
  
  if (*(char *)(param_1 + 0x28) != '\0') {
    return false;
  }
  lVar2 = *(long *)(param_1 + 0x18);
  lVar3 = *(long *)(param_1 + 0x20);
  dVar4 = *(double *)(param_1 + 0x10);
  bVar1 = dVar4 < *(double *)(lVar3 + 0x28);
  if ((*(int *)(lVar2 + 0x14) == 0) || (*(double *)(lVar3 + 0x28) <= dVar4)) {
    if (*(int *)(lVar2 + 0x10) < *(int *)(param_1 + 8)) {
      return false;
    }
  }
  else {
    *(undefined4 *)(lVar2 + 0x14) = 0;
    dVar4 = *(double *)(param_1 + 0x10);
    lVar3 = *(long *)(param_1 + 0x20);
  }
  *(double *)(lVar3 + 0x38) = dVar4;
  *(undefined1 *)(param_1 + 0x28) = 1;
  return bVar1;
}


// ==== 014c6d80  FUN_014c6d80  size=72

long FUN_014c6d80(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "N5viper12_GLOBAL__N_118TwoPassMaxVarianceIN9optimizer9OptimizerINS2_8typelist4ListIJNS_16PoseVariableTmplIdEEEEENS5_IJNS_49FixedLandmarkReprojectionErrorTerm_ImuFromMapTmplIdEENS_22PriorErrorTermTmplToonIS7_dN4TooN6MatrixILi6ELi6EdNSC_8RowMajorEEEEEEEEJNS2_6params5ParamINSI_12LossFunctionENS2_16ScaledMEstimatorINS2_4loss14TukeysBiweightILi20000EdEENS2_18variance_estimator6MedianEdEEEENSJ_INSI_19TrustRegionStrategyENS0_28LevenbergMarquardtMultiStratEEENSJ_INSI_8ProfilerEN4bolt8analyzer6detail10NoopTracerEEEEEEEE"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "N5viper12_GLOBAL__N_118TwoPassMaxVarianceIN9optimizer9OptimizerINS2_8typelist4ListIJNS_16PoseVariableTmplIdEEEEENS5_IJNS_49FixedLandmarkReprojectionErrorTerm_ImuFromMapTmplIdEENS_22PriorErrorTermTmplToonIS7_dN4TooN6MatrixILi6ELi6EdNSC_8RowMajorEEEEEEEEJNS2_6params5ParamINSI_12LossFunctionENS2_16ScaledMEstimatorINS2_4loss14TukeysBiweightILi20000EdEENS2_18variance_estimator6MedianEdEEEENSJ_INSI_19TrustRegionStrategyENS0_28LevenbergMarquardtMultiStratEEENSJ_INSI_8ProfilerEN4bolt8analyzer6detail10NoopTracerEEEEEEEE"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 014c6dc8  FUN_014c6dc8  size=12

undefined ** FUN_014c6dc8(void)

{
  return &PTR_PTR_0196e1d8;
}


// ==== 014c6dd4  FUN_014c6dd4  size=372

void FUN_014c6dd4(undefined1 param_1 [16],double param_2,long param_3)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  double local_50;
  double dStack_48;
  double local_40;
  double dStack_38;
  undefined1 *local_30;
  long lStack_28;
  
  plVar2 = *(long **)(param_3 + 0x130);
  while (plVar2 != (long *)(param_3 + 0x138)) {
    ((undefined8 *)plVar2[4])[1] = *(undefined8 *)plVar2[4];
    plVar3 = (long *)plVar2[1];
    if ((long *)plVar2[1] == (long *)0x0) {
      plVar3 = plVar2 + 2;
      bVar1 = *(long **)*plVar3 != plVar2;
      plVar2 = (long *)*plVar3;
      if (bVar1) {
        do {
          lVar4 = *plVar3;
          plVar3 = (long *)(lVar4 + 0x10);
          plVar2 = (long *)*plVar3;
        } while (*plVar2 != lVar4);
      }
    }
    else {
      do {
        plVar2 = plVar3;
        plVar3 = (long *)*plVar2;
      } while ((long *)*plVar2 != (long *)0x0);
    }
  }
  plVar3 = *(long **)(param_3 + 0x118);
  for (plVar2 = *(long **)(param_3 + 0x110); plVar2 != plVar3; plVar2 = plVar2 + 0xc) {
    dVar5 = (double)FUN_014c6764(*plVar2);
    lVar4 = *plVar2;
    dVar6 = param_2 * *(double *)(lVar4 + 0x18);
    param_2 = param_2 * (param_2 * *(double *)(lVar4 + 0x20) + *(double *)(lVar4 + 0x10) * dVar5);
    plVar2[2] = (long)(param_2 + (dVar6 + *(double *)(lVar4 + 8) * dVar5) * dVar5);
    if (plVar2[1] != 0) {
      FUN_009c257c();
    }
  }
  plVar3 = *(long **)(param_3 + 0x168);
  for (plVar2 = *(long **)(param_3 + 0x160); plVar2 != plVar3; plVar2 = plVar2 + 0xc) {
    FUN_00c76c7c(&local_90,*(undefined8 *)(*plVar2 + 0x120),*plVar2 + 0x128,0,0);
    lStack_28 = *plVar2;
    local_30 = (undefined1 *)&local_90;
    FUN_014c7764(&local_30,&local_60);
    plVar2[2] = (long)(dStack_58 * dStack_88 + local_90 * local_60 + local_80 * local_50 +
                       dStack_78 * dStack_48 + local_70 * local_40 + dStack_68 * dStack_38);
    if (plVar2[1] != 0) {
      FUN_009c257c(plVar2[2]);
    }
  }
  return;
}


// ==== 014c6f48  FUN_014c6f48  size=1756

undefined1  [16] FUN_014c6f48(long param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  ulong uVar8;
  code *pcVar9;
  long *plVar10;
  long **pplVar11;
  int *piVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  double dVar16;
  undefined1 auVar17 [16];
  double dVar18;
  double dVar19;
  long *local_170 [16];
  undefined **local_f0;
  long *plStack_e8;
  long **local_e0;
  undefined ***local_d0;
  undefined **local_c0;
  long lStack_b8;
  long **local_b0;
  undefined ***local_a0;
  long local_88;
  
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  (**(code **)(**(long **)(param_1 + 0x1d8) + 0x70))();
  uVar8 = *(long *)(param_1 + 0x1b8) - (long)*(void **)(param_1 + 0x1b0);
  if (0 < (long)uVar8) {
    uVar8 = uVar8 >> 3;
    memset(*(void **)(param_1 + 0x1b0),0,(uVar8 - (uVar8 != 0)) * 8 + 8);
  }
  plVar13 = *(long **)(param_1 + 0x130);
  lVar5 = *(long *)(param_1 + 0x3c0);
  plVar7 = (long *)(param_1 + 0x138);
  plVar1 = (long *)(param_1 + 0x108);
  *(long *)(param_1 + 0x108) = lVar5;
  dVar18 = DAT_00418348;
  if (plVar13 != plVar7) {
    do {
      plVar14 = (long *)plVar13[4];
      lVar5 = *plVar14;
      lVar15 = plVar14[1];
      if (lVar5 == lVar15) {
        dVar16 = 0.0;
      }
      else {
        FUN_00753960(lVar5,lVar5 + (lVar15 - lVar5 >> 1 & 0xfffffffffffffff8U),lVar15,local_170);
        dVar16 = *(double *)(*plVar14 + (plVar14[1] - *plVar14 >> 1 & 0xfffffffffffffff8U)) * dVar18
        ;
      }
      dVar19 = (double)plVar14[7];
      if (dVar16 <= (double)plVar14[7]) {
        dVar19 = dVar16;
      }
      if (dVar19 <= (double)plVar14[6]) {
        dVar19 = (double)plVar14[6];
      }
      plVar14[4] = (long)dVar16;
      plVar14[5] = (long)dVar19;
      plVar14 = (long *)plVar13[1];
      if ((long *)plVar13[1] == (long *)0x0) {
        plVar14 = plVar13 + 2;
        plVar10 = (long *)*plVar14;
        if ((long *)*plVar10 != plVar13) {
          do {
            lVar5 = *plVar14;
            plVar14 = (long *)(lVar5 + 0x10);
            plVar10 = (long *)*plVar14;
          } while (*plVar10 != lVar5);
        }
      }
      else {
        do {
          plVar10 = plVar14;
          plVar14 = (long *)*plVar10;
        } while ((long *)*plVar10 != (long *)0x0);
      }
      plVar13 = plVar10;
    } while (plVar10 != plVar7);
    lVar5 = *plVar1;
  }
  if (lVar5 != 0) {
    if (*(ulong *)(param_1 + 0x148) < 5) {
      plVar13 = *(long **)(param_1 + 0x130);
      if (plVar13 != plVar7) {
        while( true ) {
          lVar15 = plVar13[4];
          FUN_01910e40(lVar5,&DAT_00409a09,9);
          uVar6 = FUN_018f9628(*(undefined8 *)(lVar15 + 0x20));
          FUN_01910e40(uVar6,&DAT_004099ed,4);
          uVar6 = FUN_018f9628(*(undefined8 *)(lVar15 + 0x28));
          FUN_01910e40(uVar6,")",1);
          FUN_018f7564();
          plVar14 = (long *)plVar13[1];
          if ((long *)plVar13[1] == (long *)0x0) {
            plVar14 = plVar13 + 2;
            bVar4 = *(long **)*plVar14 != plVar13;
            plVar13 = (long *)*plVar14;
            if (bVar4) {
              do {
                lVar5 = *plVar14;
                plVar14 = (long *)(lVar5 + 0x10);
                plVar13 = (long *)*plVar14;
              } while (*plVar13 != lVar5);
            }
          }
          else {
            do {
              plVar13 = plVar14;
              plVar14 = (long *)*plVar13;
            } while ((long *)*plVar13 != (long *)0x0);
          }
          if (plVar13 == plVar7) break;
          lVar5 = *plVar1;
        }
      }
    }
    else {
      FUN_014c7900(local_170,*(undefined8 *)(param_1 + 0x130),plVar7);
      FUN_014c7a50(local_170[0],local_170[1]);
                    /* try { // try from 014c70c8 to 014c71fb has its CatchHandler @ 014c762c */
      FUN_01910e40(*(undefined8 *)(param_1 + 0x108)," min:",5);
      lVar5 = *local_170[0];
      FUN_01910e40(*plVar1,&DAT_00409a09,9);
      uVar6 = FUN_018f9628(*(undefined8 *)(lVar5 + 0x20));
      FUN_01910e40(uVar6,&DAT_004099ed,4);
      uVar6 = FUN_018f9628(*(undefined8 *)(lVar5 + 0x28));
      FUN_01910e40(uVar6,")",1);
      FUN_018f7564();
      FUN_01910e40(*plVar1," med:",5);
      lVar5 = *(long *)((long)local_170[0] +
                       ((long)local_170[1] - (long)local_170[0] >> 1 & 0xfffffffffffffff8U));
      FUN_01910e40(*plVar1,&DAT_00409a09,9);
      uVar6 = FUN_018f9628(*(undefined8 *)(lVar5 + 0x20));
      FUN_01910e40(uVar6,&DAT_004099ed,4);
      uVar6 = FUN_018f9628(*(undefined8 *)(lVar5 + 0x28));
      FUN_01910e40(uVar6,")",1);
      FUN_018f7564();
      FUN_01910e40(*plVar1," max:",5);
      lVar5 = local_170[1][-1];
      FUN_01910e40(*plVar1,&DAT_00409a09,9);
      uVar6 = FUN_018f9628(*(undefined8 *)(lVar5 + 0x20));
      FUN_01910e40(uVar6,&DAT_004099ed,4);
      uVar6 = FUN_018f9628(*(undefined8 *)(lVar5 + 0x28));
      FUN_01910e40(uVar6,")",1);
      FUN_018f7564();
      if (local_170[0] != (long *)0x0) {
        local_170[1] = local_170[0];
        free(local_170[0]);
      }
    }
  }
  piVar12 = *(int **)(param_1 + 0x150);
  if (((piVar12 == (int *)0x0) || (*piVar12 < 2)) ||
     ((ulong)((*(long *)(param_1 + 0x118) - *(long *)(param_1 + 0x110) >> 5) * -0x5555555555555555)
      < 0x41)) {
    lVar15 = *(long *)(param_1 + 0x118);
    dVar18 = 0.0;
    for (lVar5 = *(long *)(param_1 + 0x110); lVar5 != lVar15; lVar5 = lVar5 + 0x60) {
      dVar16 = (double)FUN_014c8398(lVar5);
      dVar18 = dVar18 + dVar16;
    }
  }
  else {
    lVar5 = 0;
    lVar15 = 0x60;
    do {
      local_f0 = &PTR_FUN_0196e1f8;
      puVar2 = (undefined8 *)((long)piVar12 + lVar15);
      plVar7 = (long *)*puVar2;
      *puVar2 = 0;
      plStack_e8 = plVar1;
      local_e0 = local_170;
      local_d0 = &local_f0;
      if (puVar2 + -4 == plVar7) {
        pcVar9 = *(code **)(*plVar7 + 0x20);
LAB_014c7380:
        (*pcVar9)();
      }
      else if (plVar7 != (long *)0x0) {
        pcVar9 = *(code **)(*plVar7 + 0x28);
        goto LAB_014c7380;
      }
      if (local_d0 == (undefined ***)0x0) {
        *puVar2 = 0;
      }
      else if (&local_f0 == local_d0) {
        *(undefined8 *)((long)piVar12 + lVar15) = puVar2 + -4;
                    /* try { // try from 014c73bc to 014c73bf has its CatchHandler @ 014c7628 */
        (*(code *)(*local_d0)[3])(local_d0,(undefined8 *)((long)piVar12 + lVar15) + -4);
      }
      else {
        *puVar2 = local_d0;
        local_d0 = (undefined ***)0x0;
      }
      piVar12[2] = piVar12[2] + 1;
      if (&local_f0 == local_d0) {
        pcVar9 = (code *)(*local_d0)[4];
LAB_014c7328:
        (*pcVar9)();
      }
      else if (local_d0 != (undefined ***)0x0) {
        pcVar9 = (code *)(*local_d0)[5];
        goto LAB_014c7328;
      }
      piVar12 = *(int **)(param_1 + 0x150);
      lVar5 = lVar5 + 1;
      lVar15 = lVar15 + 0x30;
    } while (lVar5 < *piVar12);
    FUN_009b4958(piVar12);
    dVar16 = 0.0;
    uVar8 = (ulong)**(uint **)(param_1 + 0x150);
    dVar18 = 0.0;
    if (0 < (int)**(uint **)(param_1 + 0x150)) {
      pplVar11 = local_170;
      do {
        uVar8 = uVar8 - 1;
        dVar16 = dVar16 + (double)*pplVar11;
        pplVar11 = pplVar11 + 1;
        dVar18 = dVar16;
      } while (uVar8 != 0);
    }
  }
  piVar12 = *(int **)(param_1 + 0x1a0);
  if (((piVar12 == (int *)0x0) || (*piVar12 < 2)) ||
     ((ulong)((*(long *)(param_1 + 0x168) - *(long *)(param_1 + 0x160) >> 5) * -0x5555555555555555)
      < 0x41)) {
    lVar15 = *(long *)(param_1 + 0x168);
    dVar16 = 0.0;
    for (lVar5 = *(long *)(param_1 + 0x160); lVar5 != lVar15; lVar5 = lVar5 + 0x60) {
      dVar19 = (double)FUN_014c8b58(lVar5);
      dVar16 = dVar16 + dVar19;
    }
  }
  else {
    lVar5 = 0;
    lVar15 = 0x60;
    do {
      local_c0 = &PTR_FUN_0196e278;
      puVar2 = (undefined8 *)((long)piVar12 + lVar15);
      plVar7 = (long *)*puVar2;
      *puVar2 = 0;
      lStack_b8 = param_1 + 0x158;
      local_b0 = local_170;
      local_a0 = &local_c0;
      if (puVar2 + -4 == plVar7) {
        pcVar9 = *(code **)(*plVar7 + 0x20);
LAB_014c74c4:
        (*pcVar9)();
      }
      else if (plVar7 != (long *)0x0) {
        pcVar9 = *(code **)(*plVar7 + 0x28);
        goto LAB_014c74c4;
      }
      if (local_a0 == (undefined ***)0x0) {
        *puVar2 = 0;
      }
      else if (&local_c0 == local_a0) {
        *(undefined8 *)((long)piVar12 + lVar15) = puVar2 + -4;
                    /* try { // try from 014c7500 to 014c7503 has its CatchHandler @ 014c7624 */
        (*(code *)(*local_a0)[3])(local_a0,(undefined8 *)((long)piVar12 + lVar15) + -4);
      }
      else {
        *puVar2 = local_a0;
        local_a0 = (undefined ***)0x0;
      }
      piVar12[2] = piVar12[2] + 1;
      if (&local_c0 == local_a0) {
        pcVar9 = (code *)(*local_a0)[4];
LAB_014c746c:
        (*pcVar9)();
      }
      else if (local_a0 != (undefined ***)0x0) {
        pcVar9 = (code *)(*local_a0)[5];
        goto LAB_014c746c;
      }
      piVar12 = *(int **)(param_1 + 0x1a0);
      lVar5 = lVar5 + 1;
      lVar15 = lVar15 + 0x30;
    } while (lVar5 < *piVar12);
    FUN_009b4958(piVar12);
    dVar19 = 0.0;
    uVar8 = (ulong)**(uint **)(param_1 + 0x1a0);
    dVar16 = 0.0;
    if (0 < (int)**(uint **)(param_1 + 0x1a0)) {
      pplVar11 = local_170;
      do {
        uVar8 = uVar8 - 1;
        dVar19 = dVar19 + (double)*pplVar11;
        pplVar11 = pplVar11 + 1;
        dVar16 = dVar19;
      } while (uVar8 != 0);
    }
  }
  plVar7 = *(long **)(param_1 + 800);
  dVar18 = dVar18 + dVar16 + 0.0;
  if (plVar7 != (long *)0x0) {
    dVar16 = (double)(**(code **)(*plVar7 + 0x10))(plVar7,1);
    dVar18 = dVar18 + dVar16;
  }
  if (*(long *)(lVar3 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar17._0_8_ = dVar18 + 0.0;
  auVar17._8_8_ = 0;
  return auVar17;
}


// ==== 014c764c  FUN_014c764c  size=280

void FUN_014c764c(long param_1,long *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x10);
  if (lVar2 != lVar3) {
    uVar5 = 0;
    lVar6 = 4;
    do {
      puVar4 = *(undefined8 **)(lVar3 + uVar5 * 8);
      if (*(char *)(puVar4 + 0xc) == '\0') {
        puVar1 = (undefined8 *)
                 (*param_2 +
                 (long)(*(int *)(param_1 + 0xa4) + *(int *)(*(long *)(param_1 + 0x28) + lVar6) * 6)
                 * 8);
        uStack_b8 = puVar1[3];
        local_c0 = puVar1[2];
        uStack_a8 = puVar1[5];
        uStack_b0 = puVar1[4];
        uStack_c8 = puVar1[1];
        local_d0 = *puVar1;
        FUN_00c76068(&local_a0,puVar4,&local_d0,0,0);
        *puVar4 = local_a0;
        puVar4[1] = local_98;
        puVar4[2] = local_90;
        puVar4[3] = local_88;
        puVar4[4] = local_80;
        puVar4[5] = local_78;
        puVar4[6] = local_70;
        puVar4[7] = local_68;
        puVar4[8] = local_60;
        puVar4[9] = local_58;
        puVar4[10] = local_50;
        puVar4[0xb] = local_48;
        lVar3 = *(long *)(param_1 + 8);
        lVar2 = *(long *)(param_1 + 0x10);
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 0x68;
    } while (uVar5 < (ulong)(lVar2 - lVar3 >> 3));
  }
  return;
}


// ==== 014c7764  FUN_014c7764  size=412

void FUN_014c7764(long *param_1,double *param_2)

{
  double *pdVar1;
  double *pdVar2;
  long lVar3;
  
  pdVar1 = (double *)*param_1;
  pdVar2 = (double *)param_1[1];
  *param_2 = pdVar1[1] * pdVar2[6] + *pdVar2 * *pdVar1 + pdVar2[0xc] * pdVar1[2] +
             pdVar2[0x12] * pdVar1[3] + pdVar2[0x18] * pdVar1[4] + pdVar2[0x1e] * pdVar1[5];
  pdVar1 = (double *)*param_1;
  lVar3 = param_1[1];
  param_2[1] = pdVar1[1] * *(double *)(lVar3 + 0x38) + *(double *)(lVar3 + 8) * *pdVar1 +
               *(double *)(lVar3 + 0x68) * pdVar1[2] + *(double *)(lVar3 + 0x98) * pdVar1[3] +
               *(double *)(lVar3 + 200) * pdVar1[4] + *(double *)(lVar3 + 0xf8) * pdVar1[5];
  pdVar1 = (double *)*param_1;
  lVar3 = param_1[1];
  param_2[2] = pdVar1[1] * *(double *)(lVar3 + 0x40) + *(double *)(lVar3 + 0x10) * *pdVar1 +
               *(double *)(lVar3 + 0x70) * pdVar1[2] + *(double *)(lVar3 + 0xa0) * pdVar1[3] +
               *(double *)(lVar3 + 0xd0) * pdVar1[4] + *(double *)(lVar3 + 0x100) * pdVar1[5];
  pdVar1 = (double *)*param_1;
  lVar3 = param_1[1];
  param_2[3] = pdVar1[1] * *(double *)(lVar3 + 0x48) + *(double *)(lVar3 + 0x18) * *pdVar1 +
               *(double *)(lVar3 + 0x78) * pdVar1[2] + *(double *)(lVar3 + 0xa8) * pdVar1[3] +
               *(double *)(lVar3 + 0xd8) * pdVar1[4] + *(double *)(lVar3 + 0x108) * pdVar1[5];
  pdVar1 = (double *)*param_1;
  lVar3 = param_1[1];
  param_2[4] = pdVar1[1] * *(double *)(lVar3 + 0x50) + *(double *)(lVar3 + 0x20) * *pdVar1 +
               *(double *)(lVar3 + 0x80) * pdVar1[2] + *(double *)(lVar3 + 0xb0) * pdVar1[3] +
               *(double *)(lVar3 + 0xe0) * pdVar1[4] + *(double *)(lVar3 + 0x110) * pdVar1[5];
  pdVar1 = (double *)*param_1;
  lVar3 = param_1[1];
  param_2[5] = pdVar1[1] * *(double *)(lVar3 + 0x58) + *(double *)(lVar3 + 0x28) * *pdVar1 +
               *(double *)(lVar3 + 0x88) * pdVar1[2] + *(double *)(lVar3 + 0xb8) * pdVar1[3] +
               *(double *)(lVar3 + 0xe8) * pdVar1[4] + *(double *)(lVar3 + 0x118) * pdVar1[5];
  return;
}


// ==== 014c7900  FUN_014c7900  size=304

void FUN_014c7900(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != param_3) {
    plVar2 = param_2;
    uVar1 = 0;
    do {
      uVar6 = uVar1;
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
      uVar1 = uVar6 + 1;
      plVar2 = plVar4;
    } while (plVar4 != param_3);
    if (0x1ffffffffffffffe < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 014c79a0 to 014c7a2f has its CatchHandler @ 014c7a30 */
    plVar2 = (long *)FUN_0068b3fc(uVar1 * 8);
    *param_1 = (long)plVar2;
    param_1[1] = (long)plVar2;
    param_1[2] = (long)(plVar2 + uVar1);
    do {
      *plVar2 = param_2[4];
      plVar3 = (long *)param_2[1];
      if ((long *)param_2[1] == (long *)0x0) {
        plVar3 = param_2 + 2;
        plVar4 = (long *)*plVar3;
        if ((long *)*plVar4 != param_2) {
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
      plVar2 = plVar2 + 1;
      param_2 = plVar4;
    } while (plVar4 != param_3);
    param_1[1] = (long)plVar2;
  }
  return;
}


// ==== 014c7a50  FUN_014c7a50  size=1608

void FUN_014c7a50(long *param_1,long *param_2)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  double dVar15;
  
LAB_014c7a70:
  plVar7 = param_2 + -1;
  plVar13 = param_1;
LAB_014c7a7c:
  param_1 = plVar13;
  lVar8 = (long)param_2 - (long)param_1;
  uVar4 = lVar8 >> 3;
  switch(uVar4) {
  case 0:
  case 1:
    goto switchD_014c7e28_caseD_0;
  case 2:
    lVar8 = *param_1;
    if (*(double *)(param_2[-1] + 0x20) < *(double *)(lVar8 + 0x20)) {
      *param_1 = param_2[-1];
      param_2[-1] = lVar8;
      return;
    }
    return;
  case 3:
    lVar8 = *param_1;
    lVar9 = param_1[1];
    lVar11 = param_2[-1];
    dVar15 = *(double *)(lVar9 + 0x20);
    if (*(double *)(lVar8 + 0x20) <= dVar15) {
      if (dVar15 <= *(double *)(lVar11 + 0x20)) {
        return;
      }
      param_1[1] = lVar11;
      param_2[-1] = lVar9;
      lVar8 = *param_1;
      if (*(double *)(param_1[1] + 0x20) < *(double *)(lVar8 + 0x20)) {
        *param_1 = param_1[1];
        param_1[1] = lVar8;
        return;
      }
      return;
    }
    if (*(double *)(lVar11 + 0x20) < dVar15) {
      *param_1 = lVar11;
      param_2[-1] = lVar8;
      return;
    }
    *param_1 = lVar9;
    param_1[1] = lVar8;
    if (*(double *)(param_2[-1] + 0x20) < *(double *)(lVar8 + 0x20)) {
      param_1[1] = param_2[-1];
      param_2[-1] = lVar8;
      return;
    }
    return;
  case 4:
    FUN_009c7004(param_1,param_1 + 1,param_1 + 2,plVar7);
    return;
  case 5:
    plVar13 = param_1 + 2;
    plVar7 = param_1 + 3;
    FUN_009c7004(param_1,param_1 + 1,plVar13,plVar7);
    lVar8 = param_1[3];
    if (*(double *)(lVar8 + 0x20) <= *(double *)(param_2[-1] + 0x20)) {
      return;
    }
    *plVar7 = param_2[-1];
    param_2[-1] = lVar8;
    lVar8 = *plVar7;
    lVar9 = *plVar13;
    if (*(double *)(lVar9 + 0x20) <= *(double *)(lVar8 + 0x20)) {
      return;
    }
    *plVar13 = lVar8;
    *plVar7 = lVar9;
    lVar9 = param_1[1];
    if (*(double *)(lVar9 + 0x20) <= *(double *)(lVar8 + 0x20)) {
      return;
    }
    lVar11 = *param_1;
    param_1[1] = lVar8;
    param_1[2] = lVar9;
    if (*(double *)(lVar11 + 0x20) <= *(double *)(lVar8 + 0x20)) {
      return;
    }
    *param_1 = lVar8;
    param_1[1] = lVar11;
    return;
  default:
    if (0xf7 < lVar8) {
      uVar3 = uVar4;
      if ((long)uVar4 < 0) {
        uVar3 = uVar4 + 1;
      }
      plVar13 = (long *)((long)param_1 + (uVar3 & 0x3ffffffffffffffe) * 4);
      if (lVar8 < 0x1f39) {
        lVar9 = *plVar13;
        lVar8 = *param_1;
        lVar11 = *plVar7;
        dVar15 = *(double *)(lVar9 + 0x20);
        if (*(double *)(lVar8 + 0x20) <= dVar15) {
          if (dVar15 <= *(double *)(lVar11 + 0x20)) {
            iVar2 = 0;
          }
          else {
            *plVar13 = lVar11;
            *plVar7 = lVar9;
            lVar8 = *param_1;
            if (*(double *)(lVar8 + 0x20) <= *(double *)(*plVar13 + 0x20)) goto LAB_014c7c14;
            *param_1 = *plVar13;
            *plVar13 = lVar8;
LAB_014c7c04:
            iVar2 = 2;
          }
        }
        else if (dVar15 <= *(double *)(lVar11 + 0x20)) {
          *param_1 = lVar9;
          *plVar13 = lVar8;
          if (*(double *)(*plVar7 + 0x20) < *(double *)(lVar8 + 0x20)) {
            *plVar13 = *plVar7;
            *plVar7 = lVar8;
            goto LAB_014c7c04;
          }
LAB_014c7c14:
          iVar2 = 1;
        }
        else {
          *param_1 = lVar11;
          *plVar7 = lVar8;
          iVar2 = 1;
        }
      }
      else {
        uVar3 = uVar4 + 3;
        if (-1 < (long)uVar4) {
          uVar3 = uVar4;
        }
        lVar8 = (uVar3 & 0x7ffffffffffffffc) * 2;
        plVar6 = (long *)((long)param_1 + lVar8);
        plVar10 = (long *)((long)plVar13 + lVar8);
        iVar2 = FUN_009c7004(param_1,plVar6,plVar13,plVar10);
        lVar8 = *plVar10;
        if (*(double *)(*plVar7 + 0x20) < *(double *)(lVar8 + 0x20)) {
          *plVar10 = *plVar7;
          *plVar7 = lVar8;
          lVar8 = *plVar13;
          if (*(double *)(lVar8 + 0x20) <= *(double *)(*plVar10 + 0x20)) {
            iVar2 = iVar2 + 1;
          }
          else {
            *plVar13 = *plVar10;
            *plVar10 = lVar8;
            lVar8 = *plVar6;
            if (*(double *)(lVar8 + 0x20) <= *(double *)(*plVar13 + 0x20)) {
              iVar2 = iVar2 + 2;
            }
            else {
              *plVar6 = *plVar13;
              *plVar13 = lVar8;
              lVar8 = *param_1;
              if (*(double *)(lVar8 + 0x20) <= *(double *)(*plVar6 + 0x20)) {
                iVar2 = iVar2 + 3;
              }
              else {
                *param_1 = *plVar6;
                *plVar6 = lVar8;
                iVar2 = iVar2 + 4;
              }
            }
          }
        }
      }
      lVar8 = *param_1;
      dVar15 = *(double *)(lVar8 + 0x20);
      plVar6 = param_2 + -2;
      plVar10 = plVar13;
      if (*(double *)(*plVar13 + 0x20) <= dVar15) break;
      plVar6 = param_1 + 1;
      plVar5 = plVar7;
      if (plVar7 <= plVar6) goto LAB_014c7c88;
      goto LAB_014c7ca8;
    }
    lVar8 = *param_1;
    lVar9 = param_1[1];
    lVar12 = param_1[2];
    dVar15 = *(double *)(lVar9 + 0x20);
    lVar11 = lVar12;
    if (*(double *)(lVar8 + 0x20) <= dVar15) {
      if (*(double *)(lVar12 + 0x20) < dVar15) {
        param_1[1] = lVar12;
        param_1[2] = lVar9;
        lVar11 = lVar9;
        if (*(double *)(lVar12 + 0x20) < *(double *)(lVar8 + 0x20)) {
          *param_1 = lVar12;
          param_1[1] = lVar8;
        }
      }
    }
    else {
      if (dVar15 <= *(double *)(lVar12 + 0x20)) {
        *param_1 = lVar9;
        param_1[1] = lVar8;
        if (*(double *)(lVar8 + 0x20) <= *(double *)(lVar12 + 0x20)) goto LAB_014c8004;
        param_1[1] = lVar12;
      }
      else {
        *param_1 = lVar12;
      }
      param_1[2] = lVar8;
      lVar11 = lVar8;
    }
LAB_014c8004:
    if (param_1 + 3 == param_2) {
      return;
    }
    lVar8 = 0x18;
    plVar13 = param_1 + 3;
    goto LAB_014c8014;
  }
  while (plVar5 = plVar6, param_1 != plVar5) {
    plVar6 = plVar5 + -1;
    if (*(double *)(*plVar5 + 0x20) < *(double *)(*plVar13 + 0x20)) goto code_r0x014c7c70;
  }
  plVar6 = param_1 + 1;
  if (*(double *)(*plVar7 + 0x20) <= dVar15) {
    if (plVar6 == plVar7) {
      return;
    }
    plVar6 = param_1 + 2;
    while (lVar8 = plVar6[-1], *(double *)(lVar8 + 0x20) <= dVar15) {
      plVar6 = plVar6 + 1;
      if (param_2 == plVar6) {
        return;
      }
    }
    plVar6[-1] = *plVar7;
    *plVar7 = lVar8;
  }
  plVar10 = plVar7;
  if (plVar6 == plVar7) {
    return;
  }
  while( true ) {
    do {
      plVar13 = plVar6;
      plVar6 = plVar13 + 1;
      lVar8 = *plVar13;
    } while (*(double *)(lVar8 + 0x20) <= *(double *)(*param_1 + 0x20));
    do {
      plVar10 = plVar10 + -1;
    } while (*(double *)(*param_1 + 0x20) < *(double *)(*plVar10 + 0x20));
    if (plVar10 <= plVar13) break;
    *plVar13 = *plVar10;
    *plVar10 = lVar8;
  }
  goto LAB_014c7a7c;
code_r0x014c7c70:
  *param_1 = *plVar5;
  *plVar5 = lVar8;
  iVar2 = iVar2 + 1;
  plVar6 = param_1 + 1;
  if (plVar6 < plVar5) {
LAB_014c7ca8:
    while( true ) {
      plVar13 = plVar10;
      plVar14 = plVar6 + -1;
      do {
        plVar6 = plVar14;
        plVar14 = plVar6 + 1;
        lVar8 = *plVar14;
      } while (*(double *)(lVar8 + 0x20) < *(double *)(*plVar13 + 0x20));
      plVar6 = plVar6 + 2;
      do {
        plVar5 = plVar5 + -1;
      } while (*(double *)(*plVar13 + 0x20) <= *(double *)(*plVar5 + 0x20));
      if (plVar5 < plVar14) break;
      *plVar14 = *plVar5;
      *plVar5 = lVar8;
      iVar2 = iVar2 + 1;
      plVar10 = plVar5;
      if (plVar13 != plVar14) {
        plVar10 = plVar13;
      }
    }
    if (plVar14 == plVar13) goto LAB_014c7d10;
  }
  else {
LAB_014c7c88:
    plVar14 = param_1 + 1;
    if (plVar14 == plVar13) goto LAB_014c7d10;
  }
  lVar8 = *plVar14;
  if (*(double *)(*plVar13 + 0x20) < *(double *)(lVar8 + 0x20)) {
    iVar2 = iVar2 + 1;
    *plVar14 = *plVar13;
    *plVar13 = lVar8;
  }
LAB_014c7d10:
  if (iVar2 == 0) {
    uVar4 = FUN_014c8098(param_1,plVar14);
    uVar3 = FUN_014c8098(plVar14 + 1,param_2);
    if ((uVar3 & 1) != 0) goto LAB_014c7e08;
    plVar13 = plVar14 + 1;
    if ((uVar4 & 1) != 0) goto LAB_014c7a7c;
  }
  if ((long)param_2 - (long)plVar14 <= (long)plVar14 - (long)param_1) {
    FUN_014c7a50(plVar14 + 1,param_2);
    param_2 = plVar14;
    goto LAB_014c7a70;
  }
  FUN_014c7a50(param_1,plVar14);
  plVar13 = plVar14 + 1;
  goto LAB_014c7a7c;
LAB_014c7e08:
  param_2 = plVar14;
  if ((uVar4 & 1) != 0) {
    return;
  }
  goto LAB_014c7a70;
LAB_014c8014:
  lVar12 = *plVar13;
  lVar9 = lVar8;
  if (*(double *)(lVar12 + 0x20) < *(double *)(lVar11 + 0x20)) {
    do {
      lVar1 = lVar9 + -8;
      *(long *)((long)param_1 + lVar9) = lVar11;
      plVar7 = param_1;
      if (lVar1 == 0) goto LAB_014c8060;
      lVar11 = *(long *)((long)param_1 + lVar9 + -0x10);
      lVar9 = lVar1;
    } while (*(double *)(lVar12 + 0x20) < *(double *)(lVar11 + 0x20));
    plVar7 = (long *)((long)param_1 + lVar1);
LAB_014c8060:
    *plVar7 = lVar12;
  }
  if (plVar13 + 1 == param_2) {
switchD_014c7e28_caseD_0:
    return;
  }
  lVar11 = *plVar13;
  lVar8 = lVar8 + 8;
  plVar13 = plVar13 + 1;
  goto LAB_014c8014;
}


// ==== 014c8098  FUN_014c8098  size=768

uint FUN_014c8098(ulong *param_1,ulong *param_2)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  ulong *puVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  double dVar12;
  
  uVar2 = 1;
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    goto switchD_014c80d4_caseD_0;
  case 2:
    uVar6 = *param_1;
    if (*(double *)(param_2[-1] + 0x20) < *(double *)(uVar6 + 0x20)) {
      *param_1 = param_2[-1];
      param_2[-1] = uVar6;
      uVar2 = 1;
      goto switchD_014c80d4_caseD_0;
    }
    break;
  case 3:
    uVar6 = *param_1;
    uVar10 = param_1[1];
    uVar3 = param_2[-1];
    dVar12 = *(double *)(uVar10 + 0x20);
    if (dVar12 < *(double *)(uVar6 + 0x20)) {
      if (dVar12 <= *(double *)(uVar3 + 0x20)) {
        *param_1 = uVar10;
        param_1[1] = uVar6;
        if (*(double *)(uVar6 + 0x20) <= *(double *)(param_2[-1] + 0x20)) break;
        param_1[1] = param_2[-1];
      }
      else {
        *param_1 = uVar3;
      }
      param_2[-1] = uVar6;
      uVar2 = 1;
      goto switchD_014c80d4_caseD_0;
    }
    if (*(double *)(uVar3 + 0x20) < dVar12) {
      param_1[1] = uVar3;
      param_2[-1] = uVar10;
      uVar6 = *param_1;
      if (*(double *)(param_1[1] + 0x20) < *(double *)(uVar6 + 0x20)) {
        *param_1 = param_1[1];
        param_1[1] = uVar6;
        uVar2 = 1;
        goto switchD_014c80d4_caseD_0;
      }
    }
    break;
  case 4:
    FUN_009c7004(param_1,param_1 + 1,param_1 + 2,param_2 + -1);
    uVar2 = 1;
    goto switchD_014c80d4_caseD_0;
  case 5:
    puVar8 = param_1 + 2;
    puVar4 = param_1 + 3;
    FUN_009c7004(param_1,param_1 + 1,puVar8,puVar4);
    uVar6 = param_1[3];
    if (*(double *)(param_2[-1] + 0x20) < *(double *)(uVar6 + 0x20)) {
      *puVar4 = param_2[-1];
      param_2[-1] = uVar6;
      uVar6 = *puVar4;
      uVar10 = *puVar8;
      if (*(double *)(uVar6 + 0x20) < *(double *)(uVar10 + 0x20)) {
        *puVar8 = uVar6;
        *puVar4 = uVar10;
        uVar10 = param_1[1];
        if (*(double *)(uVar6 + 0x20) < *(double *)(uVar10 + 0x20)) {
          uVar3 = *param_1;
          param_1[1] = uVar6;
          param_1[2] = uVar10;
          if (*(double *)(uVar6 + 0x20) < *(double *)(uVar3 + 0x20)) {
            *param_1 = uVar6;
            param_1[1] = uVar3;
          }
        }
      }
    }
    break;
  default:
    uVar6 = *param_1;
    uVar10 = param_1[1];
    uVar7 = param_1[2];
    dVar12 = *(double *)(uVar10 + 0x20);
    uVar3 = uVar7;
    if (*(double *)(uVar6 + 0x20) <= dVar12) {
      if (*(double *)(uVar7 + 0x20) < dVar12) {
        param_1[1] = uVar7;
        param_1[2] = uVar10;
        uVar3 = uVar10;
        if (*(double *)(uVar7 + 0x20) < *(double *)(uVar6 + 0x20)) {
          *param_1 = uVar7;
          param_1[1] = uVar6;
        }
      }
    }
    else {
      if (dVar12 <= *(double *)(uVar7 + 0x20)) {
        *param_1 = uVar10;
        param_1[1] = uVar6;
        if (*(double *)(uVar6 + 0x20) <= *(double *)(uVar7 + 0x20)) goto joined_r0x014c82d4;
        param_1[1] = uVar7;
      }
      else {
        *param_1 = uVar7;
      }
      param_1[2] = uVar6;
      uVar3 = uVar6;
    }
joined_r0x014c82d4:
    if (param_1 + 3 != param_2) {
      uVar6 = 0;
      lVar9 = 0x18;
      puVar8 = param_1 + 3;
      do {
        uVar10 = *puVar8;
        lVar11 = lVar9;
        if (*(double *)(uVar10 + 0x20) < *(double *)(uVar3 + 0x20)) {
          do {
            lVar1 = lVar11 + -8;
            *(ulong *)((long)param_1 + lVar11) = uVar3;
            puVar4 = param_1;
            if (lVar1 == 0) goto LAB_014c832c;
            uVar3 = *(ulong *)((long)param_1 + lVar11 + -0x10);
            lVar11 = lVar1;
          } while (*(double *)(uVar10 + 0x20) < *(double *)(uVar3 + 0x20));
          puVar4 = (ulong *)((long)param_1 + lVar1);
LAB_014c832c:
          uVar2 = (int)uVar6 + 1;
          uVar6 = (ulong)uVar2;
          *puVar4 = uVar10;
          if (uVar2 == 8) {
            uVar2 = 0;
            uVar5 = (uint)(puVar8 + 1 == param_2);
            goto LAB_014c8380;
          }
        }
        if (puVar8 + 1 == param_2) break;
        uVar3 = *puVar8;
        lVar9 = lVar9 + 8;
        puVar8 = puVar8 + 1;
      } while( true );
    }
    uVar5 = (uint)uVar6;
    uVar2 = 1;
LAB_014c8380:
    uVar2 = uVar2 | uVar5;
    goto switchD_014c80d4_caseD_0;
  }
  uVar2 = 1;
switchD_014c80d4_caseD_0:
  return uVar2 & 1;
}


// ==== 014c8398  FUN_014c8398  size=416

undefined1  [16] FUN_014c8398(undefined1 param_1 [16],double param_2,long *param_3)

{
  long lVar1;
  double *pdVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 uVar10;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double dStack_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double dStack_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  double dStack_50;
  double dStack_48;
  char local_40;
  
  local_40 = *(char *)(param_3[4] + 0x60) == '\0';
  if ((bool)local_40) {
    pdVar2 = &local_a0;
  }
  else {
    pdVar2 = (double *)0x0;
  }
  puVar3 = (undefined8 *)param_3[7];
  local_b0 = (double)FUN_014c88dc(*puVar3,puVar3[0xb],puVar3 + 7,pdVar2);
  local_b0 = local_b0 - (double)puVar3[5];
  dStack_a8 = param_2 - (double)puVar3[6];
  lVar1 = *param_3;
  dVar9 = dStack_a8 * (dStack_a8 * *(double *)(lVar1 + 0x20) + *(double *)(lVar1 + 0x10) * local_b0)
          + (dStack_a8 * *(double *)(lVar1 + 0x18) + *(double *)(lVar1 + 8) * local_b0) * local_b0;
  if (param_3[1] == 0) {
    FUN_014c86f0(param_3 + 3,&local_b0,&local_a0);
    dVar9 = dVar9 * 0.5;
    uVar10 = 0;
  }
  else {
    dVar5 = *(double *)(param_3[1] + 0x28);
    dVar9 = dVar9 / dVar5;
    if (4.0 <= dVar9) {
      dVar9 = 0.6666666666666666;
      dVar6 = 0.0;
    }
    else {
      dVar6 = dVar9 * -0.25 + 1.0;
      dVar7 = (1.0 / dVar5) * -0.25;
      dVar8 = dVar7 * dVar6;
      dVar9 = (1.0 - dVar6 * dVar6 * dVar6) * 0.6666666666666666;
      dVar6 = (dVar6 * (dVar8 + dVar8) + dVar6 * dVar6 * dVar7) * -0.6666666666666666;
    }
    dVar6 = dVar5 * dVar6 * *(double *)(lVar1 + 0x50);
    dVar6 = SQRT(dVar6 + dVar6);
    if (local_40 != '\0') {
      local_a0 = local_a0 * dVar6;
      dStack_98 = dStack_98 * dVar6;
      dStack_90 = dStack_90 * dVar6;
      dStack_88 = dStack_88 * dVar6;
      local_80 = local_80 * dVar6;
      dStack_78 = dStack_78 * dVar6;
      dStack_70 = dStack_70 * dVar6;
      dStack_68 = dStack_68 * dVar6;
      local_60 = local_60 * dVar6;
      dStack_58 = dStack_58 * dVar6;
      dStack_50 = dStack_50 * dVar6;
      dStack_48 = dStack_48 * dVar6;
    }
    local_b0 = local_b0 * dVar6;
    dStack_a8 = dStack_a8 * dVar6;
    dVar9 = dVar5 * dVar9 * *(double *)(lVar1 + 0x50);
    uVar10 = 0;
    FUN_014c86f0(param_3 + 3,&local_b0,&local_a0);
  }
  auVar4._8_8_ = uVar10;
  auVar4._0_8_ = dVar9;
  return auVar4;
}


// ==== 014c8538  FUN_014c8538  size=44

void FUN_014c8538(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
  *puVar1 = &PTR_FUN_0196e1f8;
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 014c8564  FUN_014c8564  size=24

void FUN_014c8564(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = &PTR_FUN_0196e1f8;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  return;
}


// ==== 014c857c  FUN_014c857c  size=288

void FUN_014c857c(long param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  double dVar12;
  double dVar13;
  
  lVar7 = *(long *)(param_1 + 8);
  iVar3 = *param_2;
  lVar4 = *(long *)(lVar7 + 8);
  lVar5 = *(long *)(lVar7 + 0x10);
  if (lVar5 - lVar4 == 0) {
    dVar13 = 0.0;
  }
  else {
    iVar2 = *param_3;
    iVar10 = iVar3 << 6;
    uVar8 = 0;
    dVar13 = 0.0;
    uVar6 = (lVar5 - lVar4 >> 5) * -0x5555555555555555;
    lVar9 = (long)iVar10;
    do {
      uVar1 = uVar8 + lVar9 + 0x40;
      if ((long)(int)uVar6 <= (long)uVar1) {
        uVar1 = uVar6;
      }
      lVar11 = (long)(int)uVar1;
      if ((long)(uVar8 + lVar9) < lVar11) {
        dVar12 = (double)FUN_014c8398(lVar4 + (long)iVar10 * 0x60);
        uVar6 = (long)iVar10 | 1;
        dVar13 = dVar13 + dVar12;
        if ((long)uVar6 < lVar11) {
          lVar4 = (long)iVar10 * 0x60;
          do {
            lVar4 = lVar4 + 0x60;
            dVar12 = (double)FUN_014c8398(*(long *)(lVar7 + 8) + lVar4);
            uVar6 = uVar6 + 1;
            dVar13 = dVar13 + dVar12;
          } while ((long)uVar6 < lVar11);
        }
        lVar4 = *(long *)(lVar7 + 8);
        lVar5 = *(long *)(lVar7 + 0x10);
      }
      uVar8 = uVar8 + (long)(iVar2 * 0x40);
      uVar6 = (lVar5 - lVar4 >> 5) * -0x5555555555555555;
      iVar10 = iVar10 + iVar2 * 0x40;
    } while (uVar8 <= uVar6 && uVar6 - uVar8 != 0);
  }
  *(double *)(*(long *)(param_1 + 0x10) + (long)iVar3 * 8) = dVar13;
  return;
}


// ==== 014c869c  FUN_014c869c  size=72

long FUN_014c869c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN9optimizer11CostStorageIdNS_8typelist4ListIJN5viper49FixedLandmarkReprojectionErrorTerm_ImuFromMapTmplIdEENS3_22PriorErrorTermTmplToonINS3_16PoseVariableTmplIdEEdN4TooN6MatrixILi6ELi6EdNS9_8RowMajorEEEEEEEENS2_IJS8_EEENS2_IJNS_6params5ParamINSG_12LossFunctionENS_16ScaledMEstimatorINS_4loss14TukeysBiweightILi20000EdEENS_18variance_estimator6MedianEdEEEENSH_INSG_19TrustRegionStrategyENS3_12_GLOBAL__N_128LevenbergMarquardtMultiStratEEENSH_INSG_8ProfilerEN4bolt8analyzer6detail10NoopTracerEEEEEEE18calculate_jacobianEvEUliiE_"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN9optimizer11CostStorageIdNS_8typelist4ListIJN5viper49FixedLandmarkReprojectionErrorTerm_ImuFromMapTmplIdEENS3_22PriorErrorTermTmplToonINS3_16PoseVariableTmplIdEEdN4TooN6MatrixILi6ELi6EdNS9_8RowMajorEEEEEEEENS2_IJS8_EEENS2_IJNS_6params5ParamINSG_12LossFunctionENS_16ScaledMEstimatorINS_4loss14TukeysBiweightILi20000EdEENS_18variance_estimator6MedianEdEEEENSH_INSG_19TrustRegionStrategyENS3_12_GLOBAL__N_128LevenbergMarquardtMultiStratEEENSH_INSG_8ProfilerEN4bolt8analyzer6detail10NoopTracerEEEEEEE18calculate_jacobianEvEUliiE_"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 014c86e4  FUN_014c86e4  size=12

undefined ** FUN_014c86e4(void)

{
  return &PTR_PTR_0196e258;
}


// ==== 014c86f0  FUN_014c86f0  size=492

void FUN_014c86f0(long *param_1,double *param_2,double *param_3)

{
  ulong uVar1;
  long lVar2;
  double *pdVar3;
  ulong uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  
  if (*(char *)(param_1[1] + 0x60) == '\0') {
    lVar2 = *param_1;
    dVar14 = *(double *)(lVar2 + 0x18);
    dVar17 = *(double *)(lVar2 + 0x20);
    dVar8 = *(double *)(lVar2 + 8);
    dVar11 = *(double *)(lVar2 + 0x10);
    dVar20 = param_3[8];
    dVar27 = param_3[6] * dVar14 + *param_3 * dVar8;
    dVar28 = param_3[7] * dVar14 + param_3[1] * dVar8;
    dVar25 = param_3[6] * dVar17 + *param_3 * dVar11;
    dVar26 = param_3[7] * dVar17 + param_3[1] * dVar11;
    dVar23 = dVar20 * dVar14 + param_3[2] * dVar8;
    dVar24 = param_3[9] * dVar14 + param_3[3] * dVar8;
    dVar21 = dVar20 * dVar17 + param_3[2] * dVar11;
    dVar22 = param_3[9] * dVar17 + param_3[3] * dVar11;
    dVar20 = param_3[10] * dVar14 + param_3[4] * dVar8;
    dVar14 = param_3[0xb] * dVar14 + param_3[5] * dVar8;
    dVar8 = param_3[10] * dVar17 + param_3[4] * dVar11;
    dVar11 = param_3[0xb] * dVar17 + param_3[5] * dVar11;
    uVar4 = param_1[5];
    for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 & 1) {
      uVar1 = FUN_0192a5e0(1,uVar4);
    }
    pdVar3 = (double *)param_1[7];
    dVar17 = *param_2;
    dVar5 = param_2[1];
    pdVar3[1] = pdVar3[1] - (dVar26 * dVar5 + dVar28 * dVar17);
    *pdVar3 = *pdVar3 - (dVar25 * dVar5 + dVar27 * dVar17);
    pdVar3[3] = pdVar3[3] - (dVar22 * dVar5 + dVar24 * dVar17);
    pdVar3[2] = pdVar3[2] - (dVar21 * dVar5 + dVar23 * dVar17);
    pdVar3[5] = pdVar3[5] - (dVar11 * dVar5 + dVar14 * dVar17);
    pdVar3[4] = pdVar3[4] - (dVar8 * dVar5 + dVar20 * dVar17);
    pdVar3 = (double *)param_1[6];
    dVar17 = *param_3;
    dVar5 = param_3[1];
    dVar6 = param_3[2];
    dVar7 = param_3[3];
    dVar9 = param_3[4];
    dVar10 = param_3[5];
    dVar12 = param_3[6];
    dVar13 = param_3[7];
    dVar15 = param_3[8];
    dVar16 = param_3[9];
    dVar18 = param_3[10];
    dVar19 = param_3[0xb];
    *pdVar3 = *pdVar3 + dVar17 * dVar27 + dVar12 * dVar25;
    pdVar3[1] = pdVar3[1] + dVar5 * dVar27 + dVar13 * dVar25;
    pdVar3[2] = pdVar3[2] + dVar6 * dVar27 + dVar15 * dVar25;
    pdVar3[3] = pdVar3[3] + dVar7 * dVar27 + dVar16 * dVar25;
    pdVar3[4] = pdVar3[4] + dVar9 * dVar27 + dVar18 * dVar25;
    pdVar3[5] = pdVar3[5] + dVar10 * dVar27 + dVar19 * dVar25;
    pdVar3[6] = pdVar3[6] + dVar17 * dVar28 + dVar12 * dVar26;
    pdVar3[7] = pdVar3[7] + dVar5 * dVar28 + dVar13 * dVar26;
    pdVar3[8] = pdVar3[8] + dVar6 * dVar28 + dVar15 * dVar26;
    pdVar3[9] = pdVar3[9] + dVar7 * dVar28 + dVar16 * dVar26;
    pdVar3[10] = pdVar3[10] + dVar9 * dVar28 + dVar18 * dVar26;
    pdVar3[0xb] = pdVar3[0xb] + dVar10 * dVar28 + dVar19 * dVar26;
    pdVar3[0xc] = pdVar3[0xc] + dVar17 * dVar23 + dVar12 * dVar21;
    pdVar3[0xd] = pdVar3[0xd] + dVar5 * dVar23 + dVar13 * dVar21;
    pdVar3[0xe] = pdVar3[0xe] + dVar6 * dVar23 + dVar15 * dVar21;
    pdVar3[0xf] = pdVar3[0xf] + dVar7 * dVar23 + dVar16 * dVar21;
    pdVar3[0x10] = pdVar3[0x10] + dVar9 * dVar23 + dVar18 * dVar21;
    pdVar3[0x11] = pdVar3[0x11] + dVar10 * dVar23 + dVar19 * dVar21;
    pdVar3[0x12] = pdVar3[0x12] + dVar17 * dVar24 + dVar12 * dVar22;
    pdVar3[0x13] = pdVar3[0x13] + dVar5 * dVar24 + dVar13 * dVar22;
    pdVar3[0x14] = pdVar3[0x14] + dVar6 * dVar24 + dVar15 * dVar22;
    pdVar3[0x15] = pdVar3[0x15] + dVar7 * dVar24 + dVar16 * dVar22;
    pdVar3[0x16] = pdVar3[0x16] + dVar9 * dVar24 + dVar18 * dVar22;
    pdVar3[0x17] = pdVar3[0x17] + dVar10 * dVar24 + dVar19 * dVar22;
    pdVar3[0x18] = pdVar3[0x18] + dVar17 * dVar20 + dVar12 * dVar8;
    pdVar3[0x19] = pdVar3[0x19] + dVar5 * dVar20 + dVar13 * dVar8;
    pdVar3[0x1a] = pdVar3[0x1a] + dVar6 * dVar20 + dVar15 * dVar8;
    pdVar3[0x1b] = pdVar3[0x1b] + dVar7 * dVar20 + dVar16 * dVar8;
    pdVar3[0x1c] = pdVar3[0x1c] + dVar9 * dVar20 + dVar18 * dVar8;
    pdVar3[0x1d] = pdVar3[0x1d] + dVar10 * dVar20 + dVar19 * dVar8;
    pdVar3[0x1e] = pdVar3[0x1e] + dVar17 * dVar14 + dVar12 * dVar11;
    pdVar3[0x1f] = pdVar3[0x1f] + dVar5 * dVar14 + dVar13 * dVar11;
    pdVar3[0x20] = pdVar3[0x20] + dVar6 * dVar14 + dVar15 * dVar11;
    pdVar3[0x21] = pdVar3[0x21] + dVar7 * dVar14 + dVar16 * dVar11;
    pdVar3[0x22] = pdVar3[0x22] + dVar9 * dVar14 + dVar18 * dVar11;
    pdVar3[0x23] = pdVar3[0x23] + dVar10 * dVar14 + dVar19 * dVar11;
    if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[5] = 0;
    }
  }
  return;
}


// ==== 014c88dc  FUN_014c88dc  size=432

undefined1  [16] FUN_014c88dc(double *param_1,double *param_2,double *param_3,double *param_4)

{
  undefined1 auVar1 [16];
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  double local_50;
  double dStack_48;
  double local_40;
  double dStack_38;
  
  FUN_014c8a8c(&local_90,param_2,param_1);
  dVar2 = *param_3;
  dVar3 = param_3[1];
  dVar6 = param_3[2];
  dStack_48 = dStack_88 * dVar3 + dVar2 * local_90 + dVar6 * local_80 + dStack_48;
  dStack_38 = dVar3 * dStack_58 + local_60 * dVar2 + local_50 * dVar6 + dStack_38;
  if (param_4 != (double *)0x0) {
    dVar11 = 1.0 / dStack_38;
    dVar4 = 1.0 / (dStack_38 * dStack_38);
    dVar5 = dVar4 * -dStack_48;
    dVar4 = dVar4 * -(dVar3 * local_70 + dStack_78 * dVar2 + dStack_68 * dVar6 + local_40);
    dVar6 = param_2[3] * 0.0 + *param_2 * dVar11 + param_2[6] * dVar5;
    dVar7 = param_2[4] * 0.0 + param_2[1] * dVar11 + param_2[7] * dVar5;
    dVar3 = param_2[5] * 0.0 + param_2[2] * dVar11 + param_2[8] * dVar5;
    dVar5 = dVar11 * param_2[3] + *param_2 * 0.0 + param_2[6] * dVar4;
    dVar8 = dVar11 * param_2[4] + param_2[1] * 0.0 + param_2[7] * dVar4;
    dVar2 = dVar11 * param_2[5] + param_2[2] * 0.0 + param_2[8] * dVar4;
    *param_4 = dVar6;
    param_4[1] = dVar7;
    param_4[2] = dVar3;
    param_4[6] = dVar5;
    param_4[7] = dVar8;
    param_4[8] = dVar2;
    dVar11 = *param_3;
    dVar9 = param_3[1];
    dVar12 = param_3[2];
    dVar4 = param_1[1] * dVar9 + dVar11 * *param_1 + dVar12 * param_1[2];
    dVar10 = dVar9 * param_1[4] + param_1[3] * dVar11 + param_1[5] * dVar12;
    dVar11 = dVar9 * param_1[7] + param_1[6] * dVar11 + param_1[8] * dVar12;
    param_4[3] = dVar10 * dVar3 - dVar7 * dVar11;
    param_4[4] = dVar11 * dVar6 - dVar4 * dVar3;
    param_4[5] = dVar4 * dVar7 - dVar10 * dVar6;
    param_4[9] = dVar2 * dVar10 - dVar11 * dVar8;
    param_4[10] = dVar11 * dVar5 - dVar2 * dVar4;
    param_4[0xb] = dVar4 * dVar8 - dVar10 * dVar5;
  }
  auVar1._0_8_ = dStack_48 / dStack_38;
  auVar1._8_8_ = 0;
  return auVar1;
}


// ==== 014c8a8c  FUN_014c8a8c  size=204

void FUN_014c8a8c(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  
  dVar1 = *param_2;
  dVar2 = param_2[1];
  dVar8 = param_3[4];
  dVar7 = param_3[3];
  dVar16 = param_2[4];
  dVar17 = param_2[5];
  dVar18 = param_2[6];
  dVar20 = param_2[7];
  dVar6 = param_3[1];
  dVar4 = *param_3;
  dVar12 = param_3[5];
  dVar14 = param_2[2];
  dVar15 = param_2[3];
  dVar22 = param_3[10];
  dVar24 = param_3[0xb];
  dVar11 = param_3[2];
  dVar5 = param_3[8];
  dVar23 = param_3[9];
  dVar10 = param_3[7];
  dVar9 = param_3[6];
  dVar3 = param_2[8];
  dVar13 = param_2[9];
  dVar19 = param_2[10];
  dVar21 = param_2[0xb];
  param_1[1] = dVar8 * dVar2 + dVar6 * dVar1 + dVar10 * dVar14;
  *param_1 = dVar7 * dVar2 + dVar4 * dVar1 + dVar9 * dVar14;
  param_1[2] = dVar2 * dVar12 + dVar11 * dVar1 + dVar5 * dVar14;
  param_1[4] = dVar8 * dVar16 + dVar6 * dVar15 + dVar10 * dVar17;
  param_1[3] = dVar7 * dVar16 + dVar4 * dVar15 + dVar9 * dVar17;
  param_1[5] = dVar12 * dVar16 + dVar15 * dVar11 + dVar17 * dVar5;
  param_1[7] = dVar8 * dVar20 + dVar6 * dVar18 + dVar10 * dVar3;
  param_1[6] = dVar7 * dVar20 + dVar4 * dVar18 + dVar9 * dVar3;
  param_1[8] = dVar12 * dVar20 + dVar18 * dVar11 + dVar3 * dVar5;
  param_1[9] = dVar13 + dVar2 * dVar22 + dVar23 * dVar1 + dVar24 * dVar14;
  param_1[10] = dVar19 + dVar16 * dVar22 + dVar23 * dVar15 + dVar24 * dVar17;
  param_1[0xb] = dVar20 * dVar22 + dVar23 * dVar18 + dVar24 * dVar3 + dVar21;
  return;
}


// ==== 014c8b58  FUN_014c8b58  size=560

undefined1  [16] FUN_014c8b58(undefined8 *param_1)

{
  double *pdVar1;
  undefined1 auVar2 [16];
  double dVar3;
  double dVar4;
  double dVar5;
  undefined8 uVar6;
  double dVar7;
  double dVar8;
  double local_1d0;
  double dStack_1c8;
  double local_1c0;
  double dStack_1b8;
  double local_1b0;
  double dStack_1a8;
  double local_1a0;
  double dStack_198;
  double dStack_190;
  double dStack_188;
  double local_180;
  double dStack_178;
  double dStack_170;
  double dStack_168;
  double local_160;
  double dStack_158;
  double dStack_150;
  double dStack_148;
  double local_140;
  double dStack_138;
  double dStack_130;
  double dStack_128;
  double local_120;
  double dStack_118;
  double dStack_110;
  double dStack_108;
  double local_100;
  double dStack_f8;
  double dStack_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double dStack_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double dStack_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double dStack_90;
  double dStack_88;
  char local_80;
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  double local_50;
  double dStack_48;
  undefined1 *local_40;
  undefined8 uStack_38;
  
  local_80 = *(char *)(param_1[4] + 0x60) == '\0';
  if ((bool)local_80) {
    pdVar1 = &local_1a0;
  }
  else {
    pdVar1 = (double *)0x0;
  }
  FUN_00c76c7c(&local_1d0,*(undefined8 *)(param_1[7] + 0x120),param_1[7] + 0x128,pdVar1,0);
  uStack_38 = *param_1;
  local_40 = (undefined1 *)&local_1d0;
  FUN_014c7764(&local_40,&local_70);
  dVar5 = dStack_68 * dStack_1c8 + local_1d0 * local_70 + local_1c0 * local_60 +
          dStack_1b8 * dStack_58 + local_1b0 * local_50 + dStack_1a8 * dStack_48;
  if (param_1[1] == 0) {
    FUN_014c8f40(param_1 + 3,&local_1d0,&local_1a0);
    dVar3 = dVar5 * 0.5;
    uVar6 = 0;
  }
  else {
    dVar3 = *(double *)(param_1[1] + 0x28);
    dVar5 = dVar5 / dVar3;
    if (4.0 <= dVar5) {
      dVar5 = 0.6666666666666666;
      dVar4 = 0.0;
    }
    else {
      dVar4 = dVar5 * -0.25 + 1.0;
      dVar7 = (1.0 / dVar3) * -0.25;
      dVar8 = dVar7 * dVar4;
      dVar5 = (1.0 - dVar4 * dVar4 * dVar4) * 0.6666666666666666;
      dVar4 = (dVar4 * (dVar8 + dVar8) + dVar4 * dVar4 * dVar7) * -0.6666666666666666;
    }
    dVar4 = SQRT(dVar3 * dVar4 + dVar3 * dVar4);
    if (local_80 != '\0') {
      local_1a0 = local_1a0 * dVar4;
      dStack_198 = dStack_198 * dVar4;
      dStack_190 = dStack_190 * dVar4;
      dStack_188 = dStack_188 * dVar4;
      local_180 = local_180 * dVar4;
      dStack_178 = dStack_178 * dVar4;
      dStack_170 = dStack_170 * dVar4;
      dStack_168 = dStack_168 * dVar4;
      local_160 = local_160 * dVar4;
      dStack_158 = dStack_158 * dVar4;
      dStack_150 = dStack_150 * dVar4;
      dStack_148 = dStack_148 * dVar4;
      local_140 = local_140 * dVar4;
      dStack_138 = dStack_138 * dVar4;
      dStack_130 = dStack_130 * dVar4;
      dStack_128 = dStack_128 * dVar4;
      local_120 = local_120 * dVar4;
      dStack_118 = dStack_118 * dVar4;
      dStack_110 = dStack_110 * dVar4;
      dStack_108 = dStack_108 * dVar4;
      local_100 = local_100 * dVar4;
      dStack_f8 = dStack_f8 * dVar4;
      dStack_f0 = dStack_f0 * dVar4;
      dStack_e8 = dStack_e8 * dVar4;
      local_e0 = local_e0 * dVar4;
      dStack_d8 = dStack_d8 * dVar4;
      dStack_d0 = dStack_d0 * dVar4;
      dStack_c8 = dStack_c8 * dVar4;
      local_c0 = local_c0 * dVar4;
      dStack_b8 = dStack_b8 * dVar4;
      dStack_b0 = dStack_b0 * dVar4;
      dStack_a8 = dStack_a8 * dVar4;
      local_a0 = local_a0 * dVar4;
      dStack_98 = dStack_98 * dVar4;
      dStack_90 = dStack_90 * dVar4;
      dStack_88 = dStack_88 * dVar4;
    }
    local_1d0 = local_1d0 * dVar4;
    dStack_1c8 = dStack_1c8 * dVar4;
    local_1c0 = local_1c0 * dVar4;
    dStack_1b8 = dStack_1b8 * dVar4;
    local_1b0 = local_1b0 * dVar4;
    dStack_1a8 = dStack_1a8 * dVar4;
    dVar3 = dVar3 * dVar5;
    uVar6 = 0;
    FUN_014c8f40(param_1 + 3,&local_1d0,&local_1a0);
  }
  auVar2._8_8_ = uVar6;
  auVar2._0_8_ = dVar3;
  return auVar2;
}


// ==== 014c8d88  FUN_014c8d88  size=44

void FUN_014c8d88(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
  *puVar1 = &PTR_FUN_0196e278;
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 014c8db4  FUN_014c8db4  size=24

void FUN_014c8db4(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = &PTR_FUN_0196e278;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  return;
}


// ==== 014c8dcc  FUN_014c8dcc  size=288

void FUN_014c8dcc(long param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  double dVar12;
  double dVar13;
  
  lVar7 = *(long *)(param_1 + 8);
  iVar3 = *param_2;
  lVar4 = *(long *)(lVar7 + 8);
  lVar5 = *(long *)(lVar7 + 0x10);
  if (lVar5 - lVar4 == 0) {
    dVar13 = 0.0;
  }
  else {
    iVar2 = *param_3;
    iVar10 = iVar3 << 6;
    uVar8 = 0;
    dVar13 = 0.0;
    uVar6 = (lVar5 - lVar4 >> 5) * -0x5555555555555555;
    lVar9 = (long)iVar10;
    do {
      uVar1 = uVar8 + lVar9 + 0x40;
      if ((long)(int)uVar6 <= (long)uVar1) {
        uVar1 = uVar6;
      }
      lVar11 = (long)(int)uVar1;
      if ((long)(uVar8 + lVar9) < lVar11) {
        dVar12 = (double)FUN_014c8b58(lVar4 + (long)iVar10 * 0x60);
        uVar6 = (long)iVar10 | 1;
        dVar13 = dVar13 + dVar12;
        if ((long)uVar6 < lVar11) {
          lVar4 = (long)iVar10 * 0x60;
          do {
            lVar4 = lVar4 + 0x60;
            dVar12 = (double)FUN_014c8b58(*(long *)(lVar7 + 8) + lVar4);
            uVar6 = uVar6 + 1;
            dVar13 = dVar13 + dVar12;
          } while ((long)uVar6 < lVar11);
        }
        lVar4 = *(long *)(lVar7 + 8);
        lVar5 = *(long *)(lVar7 + 0x10);
      }
      uVar8 = uVar8 + (long)(iVar2 * 0x40);
      uVar6 = (lVar5 - lVar4 >> 5) * -0x5555555555555555;
      iVar10 = iVar10 + iVar2 * 0x40;
    } while (uVar8 <= uVar6 && uVar6 - uVar8 != 0);
  }
  *(double *)(*(long *)(param_1 + 0x10) + (long)iVar3 * 8) = dVar13;
  return;
}


// ==== 014c8eec  FUN_014c8eec  size=72

long FUN_014c8eec(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN9optimizer11CostStorageIdNS_8typelist4ListIJN5viper22PriorErrorTermTmplToonINS3_16PoseVariableTmplIdEEdN4TooN6MatrixILi6ELi6EdNS7_8RowMajorEEEEEEEENS2_IJS6_EEENS2_IJNS_6params5ParamINSE_12LossFunctionENS_16ScaledMEstimatorINS_4loss14TukeysBiweightILi20000EdEENS_18variance_estimator6MedianEdEEEENSF_INSE_19TrustRegionStrategyENS3_12_GLOBAL__N_128LevenbergMarquardtMultiStratEEENSF_INSE_8ProfilerEN4bolt8analyzer6detail10NoopTracerEEEEEEE18calculate_jacobianEvEUliiE_"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN9optimizer11CostStorageIdNS_8typelist4ListIJN5viper22PriorErrorTermTmplToonINS3_16PoseVariableTmplIdEEdN4TooN6MatrixILi6ELi6EdNS7_8RowMajorEEEEEEEENS2_IJS6_EEENS2_IJNS_6params5ParamINSE_12LossFunctionENS_16ScaledMEstimatorINS_4loss14TukeysBiweightILi20000EdEENS_18variance_estimator6MedianEdEEEENSF_INSE_19TrustRegionStrategyENS3_12_GLOBAL__N_128LevenbergMarquardtMultiStratEEENSF_INSE_8ProfilerEN4bolt8analyzer6detail10NoopTracerEEEEEEE18calculate_jacobianEvEUliiE_"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 014c8f34  FUN_014c8f34  size=12

undefined ** FUN_014c8f34(void)

{
  return &PTR_PTR_0196e2d8;
}


// ==== 014c8f40  FUN_014c8f40  size=400

void FUN_014c8f40(undefined8 *param_1,undefined8 param_2,double param_3)

{
  double *pdVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  double *pdVar5;
  long lVar6;
  double *pdVar7;
  ulong uVar8;
  double *pdVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double local_1a0 [37];
  double dStack_78;
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  
  if (*(char *)(param_1[1] + 0x60) == '\0') {
    local_1a0[0x24] = param_3;
    FUN_014c90d0(local_1a0,local_1a0 + 0x24,*param_1);
    uVar8 = param_1[5];
    for (uVar2 = uVar8; uVar2 != 0; uVar2 = uVar2 & 1) {
      uVar2 = FUN_0192a5e0(1,uVar8);
    }
    pdVar9 = (double *)param_1[7];
    local_50 = (undefined1 *)local_1a0;
    uStack_48 = param_2;
    FUN_014c9490(&local_50,local_1a0 + 0x24);
    lVar3 = 0;
    lVar4 = 0;
    pdVar9[1] = pdVar9[1] - dStack_78;
    *pdVar9 = *pdVar9 - local_1a0[0x24];
    pdVar9[3] = pdVar9[3] - dStack_68;
    pdVar9[2] = pdVar9[2] - local_70;
    pdVar9[5] = pdVar9[5] - dStack_58;
    pdVar9[4] = pdVar9[4] - local_60;
    pdVar5 = (double *)param_1[6];
    pdVar9 = pdVar5;
    do {
      dVar10 = *(double *)((long)local_1a0 + (lVar4 * 0x30 | 8U));
      dVar11 = local_1a0[lVar4 * 6];
      dVar12 = local_1a0[lVar4 * 6 + 2];
      dVar13 = local_1a0[lVar4 * 6 + 3];
      dVar14 = local_1a0[lVar4 * 6 + 4];
      dVar15 = local_1a0[lVar4 * 6 + 5];
      lVar6 = 0;
      pdVar7 = pdVar9;
      do {
        pdVar1 = (double *)((long)param_3 + 0xf0 + lVar6);
        dVar16 = pdVar1[-0x1e] * dVar11 + 0.0 + pdVar1[-0x18] * dVar10 + pdVar1[-0x12] * dVar12 +
                 pdVar1[-0xc] * dVar13 + pdVar1[-6] * dVar14 + *pdVar1 * dVar15;
        *(double *)((long)pdVar5 + lVar6) = *(double *)((long)pdVar5 + lVar6) + dVar16;
        if (lVar3 + lVar6 != 0) {
          *pdVar7 = dVar16 + *pdVar7;
        }
        lVar6 = lVar6 + 8;
        pdVar7 = pdVar7 + 6;
      } while (lVar3 + lVar6 != 8);
      lVar4 = lVar4 + 1;
      lVar3 = lVar3 + -8;
      pdVar9 = pdVar9 + 1;
      pdVar5 = pdVar5 + 6;
    } while (lVar4 != 6);
    if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[5] = 0;
    }
  }
  return;
}


