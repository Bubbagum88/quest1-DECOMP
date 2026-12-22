// module-hand part 13 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0081daec  FUN_0081daec  [none]
//   0081de24  FUN_0081de24  [none]
//   0081e3f4  FUN_0081e3f4  [none]
//   0081e584  FUN_0081e584  [none]
//   0081e80c  FUN_0081e80c  [none]
//   0081eae4  FUN_0081eae4  [none]
//   0081edf0  FUN_0081edf0  [none]
//   0081f128  FUN_0081f128  [none]
//   0081f8d4  FUN_0081f8d4  [none]
//   0081ff90  FUN_0081ff90  [none]
//   0082029c  FUN_0082029c  [none]
//   008205d4  FUN_008205d4  [none]
//   00820774  FUN_00820774  [none]
//   008209b4  FUN_008209b4  [none]
//   00820d18  FUN_00820d18  [none]
//   00820e70  FUN_00820e70  [none]
//   00820e98  FUN_00820e98  [none]
//   00821628  FUN_00821628  [none]
//   00821844  FUN_00821844  [none]
//   00821ab0  FUN_00821ab0  [none]
//   00821c90  FUN_00821c90  [none]
//   00821e0c  FUN_00821e0c  [none]
//   00821f70  FUN_00821f70  [none]
//   00822074  FUN_00822074  [none]
//   00822358  FUN_00822358  [none]
//   00822518  FUN_00822518  [none]
//   0082252c  FUN_0082252c  [none]
//   00822554  FUN_00822554  [none]
//   00822568  FUN_00822568  [none]
//   00822590  FUN_00822590  [none]
//   00822bac  FUN_00822bac  [none]
//   00822d90  FUN_00822d90  [none]
//   00822f10  FUN_00822f10  [none]
//   00823108  FUN_00823108  [none]
//   0082332c  FUN_0082332c  [none]
//   00823458  FUN_00823458  [none]
//   0082378c  FUN_0082378c  [none]
//   00823a54  FUN_00823a54  [none]
//   00823cd8  FUN_00823cd8  [none]
//   00824788  FUN_00824788  [none]

// ==== 0081daec  FUN_0081daec  size=824

void FUN_0081daec(long param_1,uint param_2,uint param_3,float *param_4,byte *param_5,long param_6,
                 int param_7)

{
  byte *pbVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  ulong uVar23;
  int iVar24;
  
  iVar10 = (int)(*param_4 + -0.5);
  iVar13 = (int)(param_4[1] + -0.5);
  uVar6 = *(int *)(param_6 + 0x14) * *(int *)(param_6 + 0x14);
  iVar14 = (int)((((float)iVar10 + 1.5) - *param_4) + 64.0);
  iVar15 = (int)((((float)iVar13 + 1.5) - param_4[1]) + 64.0);
  uVar12 = 0;
  uVar5 = uVar6 * 0x4000;
  iVar8 = (uVar6 & 0x3ffff) * 0x2000;
  uVar6 = iVar10 * 4 - 8;
  iVar7 = 0x80 - iVar14;
  do {
    uVar2 = iVar13 + -2 + (int)uVar12;
    if (uVar2 < param_3) {
      uVar18 = (int)uVar12 - 1;
      lVar3 = param_1 + (ulong)(uVar2 * (param_7 + param_2 * 4));
      if (uVar18 < 5) {
        uVar11 = 0;
        uVar2 = uVar6;
        do {
          if ((uint)(iVar10 + -2 + (int)uVar11) < param_2) {
            uVar23 = uVar11 - 1;
            uVar21 = (uint)uVar23;
            if (uVar21 < 5) {
              iVar17 = *(int *)(param_6 + (uVar23 & 0xffffffff) * 4);
              if (uVar11 < 5) goto LAB_0081dd84;
LAB_0081ddb0:
              iVar19 = 0;
              if (uVar12 < 5) goto LAB_0081dd90;
LAB_0081ddbc:
              iVar16 = 0;
              if (uVar21 < 5) goto LAB_0081dd9c;
LAB_0081ddc8:
              iVar22 = 0;
            }
            else {
              iVar17 = 0;
              if (4 < uVar11) goto LAB_0081ddb0;
LAB_0081dd84:
              iVar19 = *(int *)(param_6 + uVar11 * 4);
              if (4 < uVar12) goto LAB_0081ddbc;
LAB_0081dd90:
              iVar16 = *(int *)(param_6 + uVar12 * 4);
              if (4 < uVar21) goto LAB_0081ddc8;
LAB_0081dd9c:
              iVar22 = *(int *)(param_6 + (uVar23 & 0xffffffff) * 4);
            }
            iVar4 = *(int *)(param_6 + (ulong)uVar18 * 4);
            if (uVar12 < 5) {
              iVar24 = *(int *)(param_6 + uVar12 * 4);
            }
            else {
              iVar24 = 0;
            }
            if (uVar11 < 5) {
              iVar20 = *(int *)(param_6 + uVar11 * 4);
            }
            else {
              iVar20 = 0;
            }
            pbVar1 = (byte *)(lVar3 + (ulong)uVar2);
            iVar17 = (iVar16 * iVar7 * iVar22 + iVar24 * iVar14 * iVar20) * iVar15 +
                     (iVar4 * iVar14 * iVar19 + iVar4 * iVar7 * iVar17) * (0x80 - iVar15);
            iVar19 = uVar5 - iVar17;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)*pbVar1 + iVar17 * (uint)*param_5) / uVar5);
            }
            *pbVar1 = bVar9;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)pbVar1[1] + iVar17 * (uint)param_5[1]) / uVar5)
              ;
            }
            pbVar1[1] = bVar9;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)pbVar1[2] + iVar17 * (uint)param_5[2]) / uVar5)
              ;
            }
            pbVar1[2] = bVar9;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)pbVar1[3] + iVar17 * (uint)param_5[3]) / uVar5)
              ;
            }
            pbVar1[3] = bVar9;
          }
          uVar11 = uVar11 + 1;
          uVar2 = uVar2 + 4;
        } while (uVar11 != 6);
      }
      else {
        uVar11 = 0;
        uVar2 = uVar6;
        do {
          if ((uint)(iVar10 + -2 + (int)uVar11) < param_2) {
            uVar18 = (uint)(uVar11 - 1);
            if (uVar12 < 5) {
              iVar17 = *(int *)(param_6 + uVar12 * 4);
              if (uVar18 < 5) goto LAB_0081dc6c;
LAB_0081dc9c:
              iVar19 = 0;
              iVar17 = iVar17 * iVar7;
              if (uVar12 < 5) goto LAB_0081dc7c;
LAB_0081dcac:
              iVar16 = 0;
              iVar17 = iVar17 * iVar19;
              if (4 < uVar11) goto LAB_0081dcbc;
LAB_0081dbc0:
              iVar19 = *(int *)(param_6 + uVar11 * 4);
            }
            else {
              iVar17 = 0;
              if (4 < uVar18) goto LAB_0081dc9c;
LAB_0081dc6c:
              iVar19 = *(int *)(param_6 + (uVar11 - 1 & 0xffffffff) * 4);
              iVar17 = iVar17 * iVar7;
              if (4 < uVar12) goto LAB_0081dcac;
LAB_0081dc7c:
              iVar16 = *(int *)(param_6 + uVar12 * 4);
              iVar17 = iVar17 * iVar19;
              if (uVar11 < 5) goto LAB_0081dbc0;
LAB_0081dcbc:
              iVar19 = 0;
            }
            pbVar1 = (byte *)(lVar3 + (ulong)uVar2);
            iVar17 = (iVar17 + iVar16 * iVar14 * iVar19) * iVar15;
            iVar19 = uVar5 - iVar17;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)*pbVar1 + iVar17 * (uint)*param_5) / uVar5);
            }
            *pbVar1 = bVar9;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)pbVar1[1] + iVar17 * (uint)param_5[1]) / uVar5)
              ;
            }
            pbVar1[1] = bVar9;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)pbVar1[2] + iVar17 * (uint)param_5[2]) / uVar5)
              ;
            }
            pbVar1[2] = bVar9;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)pbVar1[3] + iVar17 * (uint)param_5[3]) / uVar5)
              ;
            }
            pbVar1[3] = bVar9;
          }
          uVar11 = uVar11 + 1;
          uVar2 = uVar2 + 4;
        } while (uVar11 != 6);
      }
    }
    uVar12 = uVar12 + 1;
    if (uVar12 == 6) {
      return;
    }
  } while( true );
}


// ==== 0081de24  FUN_0081de24  size=1488

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0081de24(undefined4 *param_1,undefined8 param_2,uint *param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint local_54;
  undefined4 local_50 [11];
  undefined4 local_24;
  
  if ((*(ulong *)(param_1 + 2) & 0xffff000000) == 0x101000000) {
    uVar4 = FUN_0185b134();
    switch(uVar4) {
    case 1:
      uVar4 = *param_1;
      uVar2 = param_1[1];
      uVar5 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
      uVar3 = *(undefined4 *)(*(long *)(param_1 + 6) + 0x28);
      uVar6 = 0;
      iVar7 = -8;
      uVar8 = 0xc;
      local_54 = local_54 & 0xffffff00;
      do {
        uVar9 = uVar8;
        if (uVar8 < 5) {
          uVar9 = 4;
        }
        if (uVar6 < 2) {
          uVar11 = 4;
          if (uVar6 == 0) {
            uVar11 = 1;
          }
        }
        else if (uVar6 < 9) {
          uVar11 = 6;
        }
        else if (uVar6 - 6 == 4) {
          uVar11 = 1;
        }
        else {
          uVar10 = 0;
          do {
            uVar10 = uVar10 + 4;
          } while ((uVar9 + iVar7 & 0xfffffffc) != uVar10);
          uVar11 = 0;
          uVar9 = (uint)(uVar6 - 6);
          if (1 < uVar9) {
            uVar10 = 2;
            do {
              uVar11 = 0;
              uVar10 = uVar10 + 1;
            } while (uVar10 <= uVar9);
          }
        }
        local_50[uVar6] = uVar11;
        uVar6 = uVar6 + 1;
        uVar8 = uVar8 - 1;
        iVar7 = iVar7 + 1;
      } while (uVar6 != 0xb);
      puVar1 = &local_54;
      if (param_3 != (uint *)0x0) {
        puVar1 = param_3;
      }
      local_24 = 6;
      FUN_0081e584(uVar5,uVar4,uVar2,param_2,puVar1,local_50,uVar3);
      break;
    case 2:
      uVar4 = *param_1;
      uVar2 = param_1[1];
      uVar5 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
      uVar3 = *(undefined4 *)(*(long *)(param_1 + 6) + 0x28);
      uVar6 = 0;
      iVar7 = -8;
      uVar8 = 0xc;
      local_54 = local_54 & 0xffff0000;
      do {
        uVar9 = uVar8;
        if (uVar8 < 5) {
          uVar9 = 4;
        }
        if (uVar6 < 2) {
          uVar11 = 4;
          if (uVar6 == 0) {
            uVar11 = 1;
          }
        }
        else if (uVar6 < 9) {
          uVar11 = 6;
        }
        else if (uVar6 - 6 == 4) {
          uVar11 = 1;
        }
        else {
          uVar10 = 0;
          do {
            uVar10 = uVar10 + 4;
          } while ((uVar9 + iVar7 & 0xfffffffc) != uVar10);
          uVar11 = 0;
          uVar9 = (uint)(uVar6 - 6);
          if (1 < uVar9) {
            uVar10 = 2;
            do {
              uVar11 = 0;
              uVar10 = uVar10 + 1;
            } while (uVar10 <= uVar9);
          }
        }
        local_50[uVar6] = uVar11;
        uVar6 = uVar6 + 1;
        uVar8 = uVar8 - 1;
        iVar7 = iVar7 + 1;
      } while (uVar6 != 0xb);
      puVar1 = &local_54;
      if (param_3 != (uint *)0x0) {
        puVar1 = param_3;
      }
      local_24 = 6;
      FUN_0081e80c(uVar5,uVar4,uVar2,param_2,puVar1,local_50,uVar3);
      break;
    case 3:
      uVar4 = *param_1;
      uVar2 = param_1[1];
      uVar5 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
      uVar3 = *(undefined4 *)(*(long *)(param_1 + 6) + 0x28);
      uVar6 = 0;
      iVar7 = -8;
      uVar8 = 0xc;
      local_54 = local_54 & 0xff000000;
      do {
        uVar9 = uVar8;
        if (uVar8 < 5) {
          uVar9 = 4;
        }
        if (uVar6 < 2) {
          uVar11 = 4;
          if (uVar6 == 0) {
            uVar11 = 1;
          }
        }
        else if (uVar6 < 9) {
          uVar11 = 6;
        }
        else if (uVar6 - 6 == 4) {
          uVar11 = 1;
        }
        else {
          uVar10 = 0;
          do {
            uVar10 = uVar10 + 4;
          } while ((uVar9 + iVar7 & 0xfffffffc) != uVar10);
          uVar11 = 0;
          uVar9 = (uint)(uVar6 - 6);
          if (1 < uVar9) {
            uVar10 = 2;
            do {
              uVar11 = 0;
              uVar10 = uVar10 + 1;
            } while (uVar10 <= uVar9);
          }
        }
        local_50[uVar6] = uVar11;
        uVar6 = uVar6 + 1;
        uVar8 = uVar8 - 1;
        iVar7 = iVar7 + 1;
      } while (uVar6 != 0xb);
      puVar1 = &local_54;
      if (param_3 != (uint *)0x0) {
        puVar1 = param_3;
      }
      local_24 = 6;
      FUN_0081eae4(uVar5,uVar4,uVar2,param_2,puVar1,local_50,uVar3);
      break;
    case 4:
      uVar4 = *param_1;
      uVar2 = param_1[1];
      uVar5 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
      uVar3 = *(undefined4 *)(*(long *)(param_1 + 6) + 0x28);
      uVar6 = 0;
      iVar7 = -8;
      uVar8 = 0xc;
      local_54 = 0;
      do {
        uVar9 = uVar8;
        if (uVar8 < 5) {
          uVar9 = 4;
        }
        if (uVar6 < 2) {
          uVar11 = 4;
          if (uVar6 == 0) {
            uVar11 = 1;
          }
        }
        else if (uVar6 < 9) {
          uVar11 = 6;
        }
        else if (uVar6 - 6 == 4) {
          uVar11 = 1;
        }
        else {
          uVar10 = 0;
          do {
            uVar10 = uVar10 + 4;
          } while ((uVar9 + iVar7 & 0xfffffffc) != uVar10);
          uVar11 = 0;
          uVar9 = (uint)(uVar6 - 6);
          if (1 < uVar9) {
            uVar10 = 2;
            do {
              uVar11 = 0;
              uVar10 = uVar10 + 1;
            } while (uVar10 <= uVar9);
          }
        }
        local_50[uVar6] = uVar11;
        uVar6 = uVar6 + 1;
        uVar8 = uVar8 - 1;
        iVar7 = iVar7 + 1;
      } while (uVar6 != 0xb);
      puVar1 = &local_54;
      if (param_3 != (uint *)0x0) {
        puVar1 = param_3;
      }
      local_24 = 6;
      FUN_0081edf0(uVar5,uVar4,uVar2,param_2,puVar1,local_50,uVar3);
      break;
    default:
      goto switchD_0081de78_default;
    }
    return 1;
  }
switchD_0081de78_default:
  return 0;
}


// ==== 0081e3f4  FUN_0081e3f4  size=400

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0081e3f4(undefined4 *param_1,undefined8 param_2,uint *param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  uint local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((*(ulong *)(param_1 + 2) & 0xffff000000) != 0x101000000) {
switchD_0081e448_default:
    return 0;
  }
  uVar2 = FUN_0185b134();
  switch(uVar2) {
  case 1:
    puVar1 = &local_44;
    if (param_3 != (uint *)0x0) {
      puVar1 = param_3;
    }
    local_44 = local_44 & 0xffffff00;
    uStack_38 = _UNK_00410048;
    local_40 = _DAT_00410040;
    uStack_28 = _UNK_0040eb28;
    uStack_30 = _DAT_0040eb20;
    FUN_0081f128(*(undefined8 *)(*(long *)(param_1 + 6) + 0x10),*param_1,param_1[1],param_2,puVar1,
                 &local_40,*(undefined4 *)(*(long *)(param_1 + 6) + 0x28));
    break;
  case 2:
    puVar1 = &local_44;
    if (param_3 != (uint *)0x0) {
      puVar1 = param_3;
    }
    local_44 = local_44 & 0xffff0000;
    uStack_38 = _UNK_00410048;
    local_40 = _DAT_00410040;
    uStack_28 = _UNK_0040eb28;
    uStack_30 = _DAT_0040eb20;
    FUN_0081f8d4(*(undefined8 *)(*(long *)(param_1 + 6) + 0x10),*param_1,param_1[1],param_2,puVar1,
                 &local_40,*(undefined4 *)(*(long *)(param_1 + 6) + 0x28));
    break;
  case 3:
    puVar1 = &local_44;
    if (param_3 != (uint *)0x0) {
      puVar1 = param_3;
    }
    local_44 = local_44 & 0xff000000;
    uStack_38 = _UNK_00410048;
    local_40 = _DAT_00410040;
    uStack_28 = _UNK_0040eb28;
    uStack_30 = _DAT_0040eb20;
    FUN_0081ff90(*(undefined8 *)(*(long *)(param_1 + 6) + 0x10),*param_1,param_1[1],param_2,puVar1,
                 &local_40,*(undefined4 *)(*(long *)(param_1 + 6) + 0x28));
    break;
  case 4:
    puVar1 = &local_44;
    if (param_3 != (uint *)0x0) {
      puVar1 = param_3;
    }
    local_44 = 0;
    uStack_38 = _UNK_00410048;
    local_40 = _DAT_00410040;
    uStack_28 = _UNK_0040eb28;
    uStack_30 = _DAT_0040eb20;
    FUN_0082029c(*(undefined8 *)(*(long *)(param_1 + 6) + 0x10),*param_1,param_1[1],param_2,puVar1,
                 &local_40,*(undefined4 *)(*(long *)(param_1 + 6) + 0x28));
    break;
  default:
    goto switchD_0081e448_default;
  }
  return 1;
}


// ==== 0081e584  FUN_0081e584  size=648

void FUN_0081e584(long param_1,uint param_2,uint param_3,float *param_4,byte *param_5,long param_6,
                 int param_7)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  ulong uVar21;
  int iVar22;
  
  iVar10 = (int)(*param_4 + -0.5);
  iVar12 = (int)(param_4[1] + -0.5);
  uVar19 = *(int *)(param_6 + 0x2c) * *(int *)(param_6 + 0x2c);
  iVar13 = (int)((((float)iVar10 + 1.5) - *param_4) + 64.0);
  iVar14 = (int)((((float)iVar12 + 1.5) - param_4[1]) + 64.0);
  uVar9 = 0;
  uVar3 = uVar19 * 0x4000;
  uVar11 = (ulong)(iVar10 - 5);
  iVar10 = 0x80 - iVar13;
  iVar5 = (uVar19 & 0x3ffff) * 0x2000;
  do {
    uVar19 = iVar12 + -5 + (int)uVar9;
    if (uVar19 < param_3) {
      uVar4 = (int)uVar9 - 1;
      lVar1 = param_1 + (ulong)(uVar19 * (param_7 + param_2));
      if (uVar4 < 0xb) {
        uVar7 = 0;
        do {
          uVar8 = uVar11 + uVar7;
          if ((uint)uVar8 < param_2) {
            uVar21 = uVar7 - 1;
            uVar19 = (uint)uVar21;
            if (uVar19 < 0xb) {
              iVar16 = *(int *)(param_6 + (uVar21 & 0xffffffff) * 4);
              if (uVar7 < 0xb) goto LAB_0081e770;
LAB_0081e79c:
              iVar17 = 0;
              if (uVar9 < 0xb) goto LAB_0081e77c;
LAB_0081e7a8:
              iVar15 = 0;
              if (uVar19 < 0xb) goto LAB_0081e788;
LAB_0081e7b4:
              iVar20 = 0;
            }
            else {
              iVar16 = 0;
              if (10 < uVar7) goto LAB_0081e79c;
LAB_0081e770:
              iVar17 = *(int *)(param_6 + uVar7 * 4);
              if (10 < uVar9) goto LAB_0081e7a8;
LAB_0081e77c:
              iVar15 = *(int *)(param_6 + uVar9 * 4);
              if (10 < uVar19) goto LAB_0081e7b4;
LAB_0081e788:
              iVar20 = *(int *)(param_6 + (uVar21 & 0xffffffff) * 4);
            }
            iVar2 = *(int *)(param_6 + (ulong)uVar4 * 4);
            if (uVar9 < 0xb) {
              iVar22 = *(int *)(param_6 + uVar9 * 4);
            }
            else {
              iVar22 = 0;
            }
            if (uVar7 < 0xb) {
              iVar18 = *(int *)(param_6 + uVar7 * 4);
            }
            else {
              iVar18 = 0;
            }
            uVar8 = uVar8 & 0xffffffff;
            iVar16 = (iVar15 * iVar10 * iVar20 + iVar22 * iVar13 * iVar18) * iVar14 +
                     (iVar2 * iVar13 * iVar17 + iVar2 * iVar10 * iVar16) * (0x80 - iVar14);
            uVar6 = 0;
            if (uVar3 != 0) {
              uVar6 = (undefined1)
                      ((iVar5 + iVar16 * (uint)*param_5 +
                       (uVar3 - iVar16) * (uint)*(byte *)(lVar1 + uVar8)) / uVar3);
            }
            *(undefined1 *)(lVar1 + uVar8) = uVar6;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 != 0xc);
      }
      else {
        uVar7 = 0;
        do {
          uVar8 = uVar11 + uVar7;
          if ((uint)uVar8 < param_2) {
            uVar19 = (uint)(uVar7 - 1);
            if (uVar9 < 0xb) {
              iVar16 = *(int *)(param_6 + uVar9 * 4);
              if (uVar19 < 0xb) goto LAB_0081e6a8;
LAB_0081e6d8:
              iVar17 = 0;
              iVar16 = iVar16 * iVar10;
              if (uVar9 < 0xb) goto LAB_0081e6b8;
LAB_0081e6e8:
              iVar15 = 0;
              iVar16 = iVar16 * iVar17;
              if (10 < uVar7) goto LAB_0081e6f8;
LAB_0081e648:
              iVar17 = *(int *)(param_6 + uVar7 * 4);
            }
            else {
              iVar16 = 0;
              if (10 < uVar19) goto LAB_0081e6d8;
LAB_0081e6a8:
              iVar17 = *(int *)(param_6 + (uVar7 - 1 & 0xffffffff) * 4);
              iVar16 = iVar16 * iVar10;
              if (10 < uVar9) goto LAB_0081e6e8;
LAB_0081e6b8:
              iVar15 = *(int *)(param_6 + uVar9 * 4);
              iVar16 = iVar16 * iVar17;
              if (uVar7 < 0xb) goto LAB_0081e648;
LAB_0081e6f8:
              iVar17 = 0;
            }
            uVar8 = uVar8 & 0xffffffff;
            iVar16 = (iVar16 + iVar15 * iVar13 * iVar17) * iVar14;
            uVar6 = 0;
            if (uVar3 != 0) {
              uVar6 = (undefined1)
                      ((iVar5 + iVar16 * (uint)*param_5 +
                       (uVar3 - iVar16) * (uint)*(byte *)(lVar1 + uVar8)) / uVar3);
            }
            *(undefined1 *)(lVar1 + uVar8) = uVar6;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 != 0xc);
      }
    }
    uVar9 = uVar9 + 1;
    if (uVar9 == 0xc) {
      return;
    }
  } while( true );
}


// ==== 0081e80c  FUN_0081e80c  size=728

void FUN_0081e80c(long param_1,uint param_2,uint param_3,float *param_4,byte *param_5,long param_6,
                 int param_7)

{
  byte *pbVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  ulong uVar23;
  int iVar24;
  
  iVar10 = (int)(*param_4 + -0.5);
  iVar13 = (int)(param_4[1] + -0.5);
  uVar6 = *(int *)(param_6 + 0x2c) * *(int *)(param_6 + 0x2c);
  iVar14 = (int)((((float)iVar10 + 1.5) - *param_4) + 64.0);
  iVar15 = (int)((((float)iVar13 + 1.5) - param_4[1]) + 64.0);
  uVar12 = 0;
  uVar5 = uVar6 * 0x4000;
  iVar8 = (uVar6 & 0x3ffff) * 0x2000;
  uVar6 = iVar10 * 2 - 10;
  iVar7 = 0x80 - iVar14;
  do {
    uVar2 = iVar13 + -5 + (int)uVar12;
    if (uVar2 < param_3) {
      uVar18 = (int)uVar12 - 1;
      lVar3 = param_1 + (ulong)(uVar2 * (param_7 + param_2 * 2));
      if (uVar18 < 0xb) {
        uVar11 = 0;
        uVar2 = uVar6;
        do {
          if ((uint)(iVar10 + -5 + (int)uVar11) < param_2) {
            uVar23 = uVar11 - 1;
            uVar21 = (uint)uVar23;
            if (uVar21 < 0xb) {
              iVar17 = *(int *)(param_6 + (uVar23 & 0xffffffff) * 4);
              if (uVar11 < 0xb) goto LAB_0081ea44;
LAB_0081ea70:
              iVar19 = 0;
              if (uVar12 < 0xb) goto LAB_0081ea50;
LAB_0081ea7c:
              iVar16 = 0;
              if (uVar21 < 0xb) goto LAB_0081ea5c;
LAB_0081ea88:
              iVar22 = 0;
            }
            else {
              iVar17 = 0;
              if (10 < uVar11) goto LAB_0081ea70;
LAB_0081ea44:
              iVar19 = *(int *)(param_6 + uVar11 * 4);
              if (10 < uVar12) goto LAB_0081ea7c;
LAB_0081ea50:
              iVar16 = *(int *)(param_6 + uVar12 * 4);
              if (10 < uVar21) goto LAB_0081ea88;
LAB_0081ea5c:
              iVar22 = *(int *)(param_6 + (uVar23 & 0xffffffff) * 4);
            }
            iVar4 = *(int *)(param_6 + (ulong)uVar18 * 4);
            if (uVar12 < 0xb) {
              iVar24 = *(int *)(param_6 + uVar12 * 4);
            }
            else {
              iVar24 = 0;
            }
            if (uVar11 < 0xb) {
              iVar20 = *(int *)(param_6 + uVar11 * 4);
            }
            else {
              iVar20 = 0;
            }
            pbVar1 = (byte *)(lVar3 + (ulong)uVar2);
            iVar17 = (iVar16 * iVar7 * iVar22 + iVar24 * iVar14 * iVar20) * iVar15 +
                     (iVar4 * iVar14 * iVar19 + iVar4 * iVar7 * iVar17) * (0x80 - iVar15);
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + (uVar5 - iVar17) * (uint)*pbVar1 + iVar17 * (uint)*param_5) /
                            uVar5);
            }
            *pbVar1 = bVar9;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + (uVar5 - iVar17) * (uint)pbVar1[1] + iVar17 * (uint)param_5[1]
                             ) / uVar5);
            }
            pbVar1[1] = bVar9;
          }
          uVar11 = uVar11 + 1;
          uVar2 = uVar2 + 2;
        } while (uVar11 != 0xc);
      }
      else {
        uVar11 = 0;
        uVar2 = uVar6;
        do {
          if ((uint)(iVar10 + -5 + (int)uVar11) < param_2) {
            uVar18 = (uint)(uVar11 - 1);
            if (uVar12 < 0xb) {
              iVar17 = *(int *)(param_6 + uVar12 * 4);
              if (uVar18 < 0xb) goto LAB_0081e95c;
LAB_0081e98c:
              iVar19 = 0;
              iVar17 = iVar17 * iVar7;
              if (uVar12 < 0xb) goto LAB_0081e96c;
LAB_0081e99c:
              iVar16 = 0;
              iVar17 = iVar17 * iVar19;
              if (10 < uVar11) goto LAB_0081e9ac;
LAB_0081e8e0:
              iVar19 = *(int *)(param_6 + uVar11 * 4);
            }
            else {
              iVar17 = 0;
              if (10 < uVar18) goto LAB_0081e98c;
LAB_0081e95c:
              iVar19 = *(int *)(param_6 + (uVar11 - 1 & 0xffffffff) * 4);
              iVar17 = iVar17 * iVar7;
              if (10 < uVar12) goto LAB_0081e99c;
LAB_0081e96c:
              iVar16 = *(int *)(param_6 + uVar12 * 4);
              iVar17 = iVar17 * iVar19;
              if (uVar11 < 0xb) goto LAB_0081e8e0;
LAB_0081e9ac:
              iVar19 = 0;
            }
            pbVar1 = (byte *)(lVar3 + (ulong)uVar2);
            iVar17 = (iVar17 + iVar16 * iVar14 * iVar19) * iVar15;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + (uVar5 - iVar17) * (uint)*pbVar1 + iVar17 * (uint)*param_5) /
                            uVar5);
            }
            *pbVar1 = bVar9;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + (uVar5 - iVar17) * (uint)pbVar1[1] + iVar17 * (uint)param_5[1]
                             ) / uVar5);
            }
            pbVar1[1] = bVar9;
          }
          uVar11 = uVar11 + 1;
          uVar2 = uVar2 + 2;
        } while (uVar11 != 0xc);
      }
    }
    uVar12 = uVar12 + 1;
    if (uVar12 == 0xc) {
      return;
    }
  } while( true );
}


// ==== 0081eae4  FUN_0081eae4  size=780

void FUN_0081eae4(long param_1,uint param_2,uint param_3,float *param_4,byte *param_5,long param_6,
                 int param_7)

{
  byte *pbVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  ulong uVar10;
  ulong uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  ulong uVar23;
  int iVar24;
  
  iVar13 = (int)(*param_4 + -0.5);
  iVar12 = (int)(param_4[1] + -0.5);
  uVar6 = *(int *)(param_6 + 0x2c) * *(int *)(param_6 + 0x2c);
  iVar14 = (int)((((float)iVar13 + 1.5) - *param_4) + 64.0);
  iVar15 = (int)((((float)iVar12 + 1.5) - param_4[1]) + 64.0);
  uVar11 = 0;
  uVar5 = uVar6 * 0x4000;
  iVar8 = (uVar6 & 0x3ffff) * 0x2000;
  iVar7 = 0x80 - iVar14;
  uVar6 = iVar13 * 3 - 0xf;
  do {
    uVar2 = iVar12 + -5 + (int)uVar11;
    if (uVar2 < param_3) {
      uVar18 = (int)uVar11 - 1;
      lVar3 = param_1 + (ulong)(uVar2 * (param_2 * 3 + param_7));
      if (uVar18 < 0xb) {
        uVar10 = 0;
        uVar2 = uVar6;
        do {
          if ((uint)(iVar13 + -5 + (int)uVar10) < param_2) {
            uVar23 = uVar10 - 1;
            uVar21 = (uint)uVar23;
            if (uVar21 < 0xb) {
              iVar17 = *(int *)(param_6 + (uVar23 & 0xffffffff) * 4);
              if (uVar10 < 0xb) goto LAB_0081ed50;
LAB_0081ed7c:
              iVar19 = 0;
              if (uVar11 < 0xb) goto LAB_0081ed5c;
LAB_0081ed88:
              iVar16 = 0;
              if (uVar21 < 0xb) goto LAB_0081ed68;
LAB_0081ed94:
              iVar22 = 0;
            }
            else {
              iVar17 = 0;
              if (10 < uVar10) goto LAB_0081ed7c;
LAB_0081ed50:
              iVar19 = *(int *)(param_6 + uVar10 * 4);
              if (10 < uVar11) goto LAB_0081ed88;
LAB_0081ed5c:
              iVar16 = *(int *)(param_6 + uVar11 * 4);
              if (10 < uVar21) goto LAB_0081ed94;
LAB_0081ed68:
              iVar22 = *(int *)(param_6 + (uVar23 & 0xffffffff) * 4);
            }
            iVar4 = *(int *)(param_6 + (ulong)uVar18 * 4);
            if (uVar11 < 0xb) {
              iVar24 = *(int *)(param_6 + uVar11 * 4);
            }
            else {
              iVar24 = 0;
            }
            if (uVar10 < 0xb) {
              iVar20 = *(int *)(param_6 + uVar10 * 4);
            }
            else {
              iVar20 = 0;
            }
            pbVar1 = (byte *)(lVar3 + (ulong)uVar2);
            iVar17 = (iVar16 * iVar7 * iVar22 + iVar24 * iVar14 * iVar20) * iVar15 +
                     (iVar4 * iVar14 * iVar19 + iVar4 * iVar7 * iVar17) * (0x80 - iVar15);
            iVar19 = uVar5 - iVar17;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)*pbVar1 + iVar17 * (uint)*param_5) / uVar5);
            }
            *pbVar1 = bVar9;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)pbVar1[1] + iVar17 * (uint)param_5[1]) / uVar5)
              ;
            }
            pbVar1[1] = bVar9;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)pbVar1[2] + iVar17 * (uint)param_5[2]) / uVar5)
              ;
            }
            pbVar1[2] = bVar9;
          }
          uVar10 = uVar10 + 1;
          uVar2 = uVar2 + 3;
        } while (uVar10 != 0xc);
      }
      else {
        uVar10 = 0;
        uVar2 = uVar6;
        do {
          if ((uint)(iVar13 + -5 + (int)uVar10) < param_2) {
            uVar18 = (uint)(uVar10 - 1);
            if (uVar11 < 0xb) {
              iVar17 = *(int *)(param_6 + uVar11 * 4);
              if (uVar18 < 0xb) goto LAB_0081ec50;
LAB_0081ec80:
              iVar19 = 0;
              iVar17 = iVar17 * iVar7;
              if (uVar11 < 0xb) goto LAB_0081ec60;
LAB_0081ec90:
              iVar16 = 0;
              iVar17 = iVar17 * iVar19;
              if (10 < uVar10) goto LAB_0081eca0;
LAB_0081ebbc:
              iVar19 = *(int *)(param_6 + uVar10 * 4);
            }
            else {
              iVar17 = 0;
              if (10 < uVar18) goto LAB_0081ec80;
LAB_0081ec50:
              iVar19 = *(int *)(param_6 + (uVar10 - 1 & 0xffffffff) * 4);
              iVar17 = iVar17 * iVar7;
              if (10 < uVar11) goto LAB_0081ec90;
LAB_0081ec60:
              iVar16 = *(int *)(param_6 + uVar11 * 4);
              iVar17 = iVar17 * iVar19;
              if (uVar10 < 0xb) goto LAB_0081ebbc;
LAB_0081eca0:
              iVar19 = 0;
            }
            pbVar1 = (byte *)(lVar3 + (ulong)uVar2);
            iVar17 = (iVar17 + iVar16 * iVar14 * iVar19) * iVar15;
            iVar19 = uVar5 - iVar17;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)*pbVar1 + iVar17 * (uint)*param_5) / uVar5);
            }
            *pbVar1 = bVar9;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)pbVar1[1] + iVar17 * (uint)param_5[1]) / uVar5)
              ;
            }
            pbVar1[1] = bVar9;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)pbVar1[2] + iVar17 * (uint)param_5[2]) / uVar5)
              ;
            }
            pbVar1[2] = bVar9;
          }
          uVar10 = uVar10 + 1;
          uVar2 = uVar2 + 3;
        } while (uVar10 != 0xc);
      }
    }
    uVar11 = uVar11 + 1;
    if (uVar11 == 0xc) {
      return;
    }
  } while( true );
}


// ==== 0081edf0  FUN_0081edf0  size=824

void FUN_0081edf0(long param_1,uint param_2,uint param_3,float *param_4,byte *param_5,long param_6,
                 int param_7)

{
  byte *pbVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  ulong uVar23;
  int iVar24;
  
  iVar10 = (int)(*param_4 + -0.5);
  iVar13 = (int)(param_4[1] + -0.5);
  uVar6 = *(int *)(param_6 + 0x2c) * *(int *)(param_6 + 0x2c);
  iVar14 = (int)((((float)iVar10 + 1.5) - *param_4) + 64.0);
  iVar15 = (int)((((float)iVar13 + 1.5) - param_4[1]) + 64.0);
  uVar12 = 0;
  uVar5 = uVar6 * 0x4000;
  iVar8 = (uVar6 & 0x3ffff) * 0x2000;
  uVar6 = iVar10 * 4 - 0x14;
  iVar7 = 0x80 - iVar14;
  do {
    uVar2 = iVar13 + -5 + (int)uVar12;
    if (uVar2 < param_3) {
      uVar18 = (int)uVar12 - 1;
      lVar3 = param_1 + (ulong)(uVar2 * (param_7 + param_2 * 4));
      if (uVar18 < 0xb) {
        uVar11 = 0;
        uVar2 = uVar6;
        do {
          if ((uint)(iVar10 + -5 + (int)uVar11) < param_2) {
            uVar23 = uVar11 - 1;
            uVar21 = (uint)uVar23;
            if (uVar21 < 0xb) {
              iVar17 = *(int *)(param_6 + (uVar23 & 0xffffffff) * 4);
              if (uVar11 < 0xb) goto LAB_0081f088;
LAB_0081f0b4:
              iVar19 = 0;
              if (uVar12 < 0xb) goto LAB_0081f094;
LAB_0081f0c0:
              iVar16 = 0;
              if (uVar21 < 0xb) goto LAB_0081f0a0;
LAB_0081f0cc:
              iVar22 = 0;
            }
            else {
              iVar17 = 0;
              if (10 < uVar11) goto LAB_0081f0b4;
LAB_0081f088:
              iVar19 = *(int *)(param_6 + uVar11 * 4);
              if (10 < uVar12) goto LAB_0081f0c0;
LAB_0081f094:
              iVar16 = *(int *)(param_6 + uVar12 * 4);
              if (10 < uVar21) goto LAB_0081f0cc;
LAB_0081f0a0:
              iVar22 = *(int *)(param_6 + (uVar23 & 0xffffffff) * 4);
            }
            iVar4 = *(int *)(param_6 + (ulong)uVar18 * 4);
            if (uVar12 < 0xb) {
              iVar24 = *(int *)(param_6 + uVar12 * 4);
            }
            else {
              iVar24 = 0;
            }
            if (uVar11 < 0xb) {
              iVar20 = *(int *)(param_6 + uVar11 * 4);
            }
            else {
              iVar20 = 0;
            }
            pbVar1 = (byte *)(lVar3 + (ulong)uVar2);
            iVar17 = (iVar16 * iVar7 * iVar22 + iVar24 * iVar14 * iVar20) * iVar15 +
                     (iVar4 * iVar14 * iVar19 + iVar4 * iVar7 * iVar17) * (0x80 - iVar15);
            iVar19 = uVar5 - iVar17;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)*pbVar1 + iVar17 * (uint)*param_5) / uVar5);
            }
            *pbVar1 = bVar9;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)pbVar1[1] + iVar17 * (uint)param_5[1]) / uVar5)
              ;
            }
            pbVar1[1] = bVar9;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)pbVar1[2] + iVar17 * (uint)param_5[2]) / uVar5)
              ;
            }
            pbVar1[2] = bVar9;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)pbVar1[3] + iVar17 * (uint)param_5[3]) / uVar5)
              ;
            }
            pbVar1[3] = bVar9;
          }
          uVar11 = uVar11 + 1;
          uVar2 = uVar2 + 4;
        } while (uVar11 != 0xc);
      }
      else {
        uVar11 = 0;
        uVar2 = uVar6;
        do {
          if ((uint)(iVar10 + -5 + (int)uVar11) < param_2) {
            uVar18 = (uint)(uVar11 - 1);
            if (uVar12 < 0xb) {
              iVar17 = *(int *)(param_6 + uVar12 * 4);
              if (uVar18 < 0xb) goto LAB_0081ef70;
LAB_0081efa0:
              iVar19 = 0;
              iVar17 = iVar17 * iVar7;
              if (uVar12 < 0xb) goto LAB_0081ef80;
LAB_0081efb0:
              iVar16 = 0;
              iVar17 = iVar17 * iVar19;
              if (10 < uVar11) goto LAB_0081efc0;
LAB_0081eec4:
              iVar19 = *(int *)(param_6 + uVar11 * 4);
            }
            else {
              iVar17 = 0;
              if (10 < uVar18) goto LAB_0081efa0;
LAB_0081ef70:
              iVar19 = *(int *)(param_6 + (uVar11 - 1 & 0xffffffff) * 4);
              iVar17 = iVar17 * iVar7;
              if (10 < uVar12) goto LAB_0081efb0;
LAB_0081ef80:
              iVar16 = *(int *)(param_6 + uVar12 * 4);
              iVar17 = iVar17 * iVar19;
              if (uVar11 < 0xb) goto LAB_0081eec4;
LAB_0081efc0:
              iVar19 = 0;
            }
            pbVar1 = (byte *)(lVar3 + (ulong)uVar2);
            iVar17 = (iVar17 + iVar16 * iVar14 * iVar19) * iVar15;
            iVar19 = uVar5 - iVar17;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)*pbVar1 + iVar17 * (uint)*param_5) / uVar5);
            }
            *pbVar1 = bVar9;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)pbVar1[1] + iVar17 * (uint)param_5[1]) / uVar5)
              ;
            }
            pbVar1[1] = bVar9;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)pbVar1[2] + iVar17 * (uint)param_5[2]) / uVar5)
              ;
            }
            pbVar1[2] = bVar9;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)pbVar1[3] + iVar17 * (uint)param_5[3]) / uVar5)
              ;
            }
            pbVar1[3] = bVar9;
          }
          uVar11 = uVar11 + 1;
          uVar2 = uVar2 + 4;
        } while (uVar11 != 0xc);
      }
    }
    uVar12 = uVar12 + 1;
    if (uVar12 == 0xc) {
      return;
    }
  } while( true );
}


// ==== 0081f128  FUN_0081f128  size=1964

/* WARNING: Type propagation algorithm not settling */

void FUN_0081f128(long param_1,uint param_2,uint param_3,float *param_4,byte *param_5,int *param_6,
                 int param_7)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined1 uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  int iVar17;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  ulong uVar30;
  
  uVar19 = (uint)(*param_4 + -0.5);
  iVar17 = (int)(param_4[1] + -0.5);
  uVar6 = param_6[7] * param_6[7];
  iVar7 = iVar17 + -3;
  iVar25 = (int)((((float)(int)uVar19 + 1.5) - *param_4) + 64.0);
  iVar26 = (int)((((float)iVar17 + 1.5) - param_4[1]) + 64.0);
  uVar18 = 0;
  uVar5 = uVar6 * 0x4000;
  iVar12 = (uVar6 & 0x3ffff) * 0x2000;
  uVar8 = uVar19 - 3;
  uVar14 = (ulong)uVar8;
  uVar9 = uVar19 - 2;
  uVar21 = (ulong)uVar9;
  uVar10 = uVar19 - 1;
  uVar22 = (ulong)uVar10;
  uVar6 = uVar19 + 1;
  uVar23 = (ulong)uVar6;
  uVar2 = uVar19 + 2;
  uVar24 = (ulong)uVar2;
  uVar3 = uVar19 + 3;
  uVar15 = (ulong)uVar3;
  uVar4 = uVar19 + 4;
  uVar16 = (ulong)uVar4;
  iVar17 = 0x80 - iVar26;
  iVar11 = 0x80 - iVar25;
  uVar27 = (param_7 + param_2) * iVar7;
  do {
    if ((uint)(iVar7 + (int)uVar18) < param_3) {
      lVar1 = param_1 + (ulong)uVar27;
      if ((uint)(uVar18 - 1) < 7) {
        uVar30 = uVar18 - 1 & 0xffffffff;
        if (uVar8 < param_2) {
          if (uVar18 < 7) {
            iVar28 = param_6[uVar18];
          }
          else {
            iVar28 = 0;
          }
          iVar28 = iVar28 * iVar25 * *param_6 * iVar26 +
                   param_6[uVar30] * iVar25 * *param_6 * iVar17;
          uVar13 = 0;
          if (uVar5 != 0) {
            uVar13 = (undefined1)
                     ((iVar12 + iVar28 * (uint)*param_5 +
                      (uVar5 - iVar28) * (uint)*(byte *)(lVar1 + uVar14)) / uVar5);
          }
          *(undefined1 *)(lVar1 + uVar14) = uVar13;
        }
        if (uVar9 < param_2) {
          if (uVar18 < 7) {
            iVar28 = param_6[uVar18];
            iVar29 = iVar28 * iVar11 * *param_6;
          }
          else {
            iVar29 = 0;
            iVar28 = 0;
          }
          iVar28 = (iVar29 + iVar28 * iVar25 * param_6[1]) * iVar26 +
                   (param_6[uVar30] * iVar25 * param_6[1] + param_6[uVar30] * iVar11 * *param_6) *
                   iVar17;
          uVar13 = 0;
          if (uVar5 != 0) {
            uVar13 = (undefined1)
                     ((iVar12 + iVar28 * (uint)*param_5 +
                      (uVar5 - iVar28) * (uint)*(byte *)(lVar1 + uVar21)) / uVar5);
          }
          *(undefined1 *)(lVar1 + uVar21) = uVar13;
        }
        if (uVar10 < param_2) {
          if (uVar18 < 7) {
            iVar28 = param_6[uVar18];
            iVar29 = iVar28 * iVar11 * param_6[1];
          }
          else {
            iVar29 = 0;
            iVar28 = 0;
          }
          iVar28 = (iVar29 + iVar28 * iVar25 * param_6[2]) * iVar26 +
                   (param_6[uVar30] * iVar25 * param_6[2] + param_6[uVar30] * iVar11 * param_6[1]) *
                   iVar17;
          uVar13 = 0;
          if (uVar5 != 0) {
            uVar13 = (undefined1)
                     ((iVar12 + iVar28 * (uint)*param_5 +
                      (uVar5 - iVar28) * (uint)*(byte *)(lVar1 + uVar22)) / uVar5);
          }
          *(undefined1 *)(lVar1 + uVar22) = uVar13;
        }
        if (uVar19 < param_2) {
          if (uVar18 < 7) {
            iVar28 = param_6[uVar18];
            iVar29 = iVar28 * iVar11 * param_6[2];
          }
          else {
            iVar29 = 0;
            iVar28 = 0;
          }
          iVar28 = (iVar29 + iVar28 * iVar25 * param_6[3]) * iVar26 +
                   (param_6[uVar30] * iVar25 * param_6[3] + param_6[uVar30] * iVar11 * param_6[2]) *
                   iVar17;
          uVar13 = 0;
          if (uVar5 != 0) {
            uVar13 = (undefined1)
                     ((iVar12 + iVar28 * (uint)*param_5 +
                      (uVar5 - iVar28) * (uint)*(byte *)(lVar1 + (ulong)uVar19)) / uVar5);
          }
          *(undefined1 *)(lVar1 + (ulong)uVar19) = uVar13;
        }
        if (uVar6 < param_2) {
          if (uVar18 < 7) {
            iVar28 = param_6[uVar18];
            iVar29 = iVar28 * iVar11 * param_6[3];
          }
          else {
            iVar29 = 0;
            iVar28 = 0;
          }
          iVar28 = (iVar29 + iVar28 * iVar25 * param_6[4]) * iVar26 +
                   (param_6[uVar30] * iVar25 * param_6[4] + param_6[uVar30] * iVar11 * param_6[3]) *
                   iVar17;
          uVar13 = 0;
          if (uVar5 != 0) {
            uVar13 = (undefined1)
                     ((iVar12 + iVar28 * (uint)*param_5 +
                      (uVar5 - iVar28) * (uint)*(byte *)(lVar1 + uVar23)) / uVar5);
          }
          *(undefined1 *)(lVar1 + uVar23) = uVar13;
        }
        if (uVar2 < param_2) {
          if (uVar18 < 7) {
            iVar28 = param_6[uVar18];
            iVar29 = iVar28 * iVar11 * param_6[4];
          }
          else {
            iVar29 = 0;
            iVar28 = 0;
          }
          iVar28 = (iVar29 + iVar28 * iVar25 * param_6[5]) * iVar26 +
                   (param_6[uVar30] * iVar25 * param_6[5] + param_6[uVar30] * iVar11 * param_6[4]) *
                   iVar17;
          uVar13 = 0;
          if (uVar5 != 0) {
            uVar13 = (undefined1)
                     ((iVar12 + iVar28 * (uint)*param_5 +
                      (uVar5 - iVar28) * (uint)*(byte *)(lVar1 + uVar24)) / uVar5);
          }
          *(undefined1 *)(lVar1 + uVar24) = uVar13;
        }
        if (uVar3 < param_2) {
          if (uVar18 < 7) {
            iVar28 = param_6[uVar18];
            iVar29 = iVar28 * iVar11 * param_6[5];
          }
          else {
            iVar29 = 0;
            iVar28 = 0;
          }
          iVar28 = (iVar29 + iVar28 * iVar25 * param_6[6]) * iVar26 +
                   (param_6[uVar30] * iVar25 * param_6[6] + param_6[uVar30] * iVar11 * param_6[5]) *
                   iVar17;
          uVar13 = 0;
          if (uVar5 != 0) {
            uVar13 = (undefined1)
                     ((iVar12 + iVar28 * (uint)*param_5 +
                      (uVar5 - iVar28) * (uint)*(byte *)(lVar1 + uVar15)) / uVar5);
          }
          *(undefined1 *)(lVar1 + uVar15) = uVar13;
        }
        if (uVar4 < param_2) {
          if (uVar18 < 7) {
            iVar28 = param_6[uVar18] * iVar11 * param_6[6];
          }
          else {
            iVar28 = 0;
          }
          iVar28 = iVar28 * iVar26 + param_6[uVar30] * iVar11 * param_6[6] * iVar17;
          uVar20 = iVar12 + iVar28 * (uint)*param_5 +
                   (uVar5 - iVar28) * (uint)*(byte *)(lVar1 + uVar16);
          goto LAB_0081f20c;
        }
      }
      else {
        if (uVar8 < param_2) {
          if (uVar18 < 7) {
            iVar28 = param_6[uVar18];
          }
          else {
            iVar28 = 0;
          }
          iVar28 = iVar28 * iVar25 * *param_6 * iVar26;
          uVar13 = 0;
          if (uVar5 != 0) {
            uVar13 = (undefined1)
                     ((iVar12 + iVar28 * (uint)*param_5 +
                      (uVar5 - iVar28) * (uint)*(byte *)(lVar1 + uVar14)) / uVar5);
          }
          *(undefined1 *)(lVar1 + uVar14) = uVar13;
        }
        if (uVar9 < param_2) {
          if (uVar18 < 7) {
            iVar28 = param_6[uVar18];
            iVar29 = iVar28 * iVar11 * *param_6;
          }
          else {
            iVar29 = 0;
            iVar28 = 0;
          }
          iVar28 = (iVar29 + iVar28 * iVar25 * param_6[1]) * iVar26;
          uVar13 = 0;
          if (uVar5 != 0) {
            uVar13 = (undefined1)
                     ((iVar12 + iVar28 * (uint)*param_5 +
                      (uVar5 - iVar28) * (uint)*(byte *)(lVar1 + uVar21)) / uVar5);
          }
          *(undefined1 *)(lVar1 + uVar21) = uVar13;
        }
        if (uVar10 < param_2) {
          if (uVar18 < 7) {
            iVar28 = param_6[uVar18];
            iVar29 = iVar28 * iVar11 * param_6[1];
          }
          else {
            iVar29 = 0;
            iVar28 = 0;
          }
          iVar28 = (iVar29 + iVar28 * iVar25 * param_6[2]) * iVar26;
          uVar13 = 0;
          if (uVar5 != 0) {
            uVar13 = (undefined1)
                     ((iVar12 + iVar28 * (uint)*param_5 +
                      (uVar5 - iVar28) * (uint)*(byte *)(lVar1 + uVar22)) / uVar5);
          }
          *(undefined1 *)(lVar1 + uVar22) = uVar13;
        }
        if (uVar19 < param_2) {
          if (uVar18 < 7) {
            iVar28 = param_6[uVar18];
            iVar29 = iVar28 * iVar11 * param_6[2];
          }
          else {
            iVar29 = 0;
            iVar28 = 0;
          }
          iVar28 = (iVar29 + iVar28 * iVar25 * param_6[3]) * iVar26;
          uVar13 = 0;
          if (uVar5 != 0) {
            uVar13 = (undefined1)
                     ((iVar12 + iVar28 * (uint)*param_5 +
                      (uVar5 - iVar28) * (uint)*(byte *)(lVar1 + (ulong)uVar19)) / uVar5);
          }
          *(undefined1 *)(lVar1 + (ulong)uVar19) = uVar13;
        }
        if (uVar6 < param_2) {
          if (uVar18 < 7) {
            iVar28 = param_6[uVar18];
            iVar29 = iVar28 * iVar11 * param_6[3];
          }
          else {
            iVar29 = 0;
            iVar28 = 0;
          }
          iVar28 = (iVar29 + iVar28 * iVar25 * param_6[4]) * iVar26;
          uVar13 = 0;
          if (uVar5 != 0) {
            uVar13 = (undefined1)
                     ((iVar12 + iVar28 * (uint)*param_5 +
                      (uVar5 - iVar28) * (uint)*(byte *)(lVar1 + uVar23)) / uVar5);
          }
          *(undefined1 *)(lVar1 + uVar23) = uVar13;
        }
        if (uVar2 < param_2) {
          if (uVar18 < 7) {
            iVar28 = param_6[uVar18];
            iVar29 = iVar28 * iVar11 * param_6[4];
          }
          else {
            iVar29 = 0;
            iVar28 = 0;
          }
          iVar28 = (iVar29 + iVar28 * iVar25 * param_6[5]) * iVar26;
          uVar13 = 0;
          if (uVar5 != 0) {
            uVar13 = (undefined1)
                     ((iVar12 + iVar28 * (uint)*param_5 +
                      (uVar5 - iVar28) * (uint)*(byte *)(lVar1 + uVar24)) / uVar5);
          }
          *(undefined1 *)(lVar1 + uVar24) = uVar13;
        }
        if (uVar3 < param_2) {
          if (uVar18 < 7) {
            iVar28 = param_6[uVar18];
            iVar29 = iVar28 * iVar11 * param_6[5];
          }
          else {
            iVar29 = 0;
            iVar28 = 0;
          }
          iVar28 = (iVar29 + iVar28 * iVar25 * param_6[6]) * iVar26;
          uVar13 = 0;
          if (uVar5 != 0) {
            uVar13 = (undefined1)
                     ((iVar12 + iVar28 * (uint)*param_5 +
                      (uVar5 - iVar28) * (uint)*(byte *)(lVar1 + uVar15)) / uVar5);
          }
          *(undefined1 *)(lVar1 + uVar15) = uVar13;
        }
        if (uVar4 < param_2) {
          if (uVar18 < 7) {
            iVar28 = param_6[uVar18] * iVar11 * param_6[6];
          }
          else {
            iVar28 = 0;
          }
          uVar20 = iVar12 + iVar28 * iVar26 * (uint)*param_5 +
                   (uVar5 - iVar28 * iVar26) * (uint)*(byte *)(lVar1 + uVar16);
LAB_0081f20c:
          uVar13 = 0;
          if (uVar5 != 0) {
            uVar13 = (undefined1)(uVar20 / uVar5);
          }
          *(undefined1 *)(lVar1 + uVar16) = uVar13;
        }
      }
    }
    uVar18 = uVar18 + 1;
    uVar27 = uVar27 + param_7 + param_2;
    if (uVar18 == 8) {
      return;
    }
  } while( true );
}


// ==== 0081f8d4  FUN_0081f8d4  size=1724

/* WARNING: Type propagation algorithm not settling */

void FUN_0081f8d4(long param_1,uint param_2,uint param_3,float *param_4,byte *param_5,int *param_6,
                 int param_7)

{
  byte *pbVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  ulong uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  
  uVar10 = (uint)(*param_4 + -0.5);
  iVar11 = (int)(param_4[1] + -0.5);
  uVar4 = uVar10 - 3;
  uVar19 = param_6[7] * param_6[7];
  iVar23 = (int)((((float)(int)uVar10 + 1.5) - *param_4) + 64.0);
  iVar24 = (int)((((float)iVar11 + 1.5) - param_4[1]) + 64.0);
  uVar9 = 0;
  uVar3 = uVar19 * 0x4000;
  iVar7 = (uVar19 & 0x3ffff) * 0x2000;
  iVar6 = 0x80 - iVar23;
  do {
    uVar19 = iVar11 + -3 + (int)uVar9;
    if (uVar19 < param_3) {
      uVar5 = (int)uVar9 - 1;
      lVar2 = param_1 + (ulong)(uVar19 * (param_7 + param_2 * 2));
      if (uVar5 < 7) {
        uVar20 = 0;
        uVar19 = uVar10 * 2 - 6;
        do {
          if (uVar4 + (int)uVar20 < param_2) {
            uVar18 = uVar20 - 1;
            uVar16 = (uint)uVar18;
            if (uVar16 < 7) {
              iVar21 = param_6[uVar18 & 0xffffffff];
              iVar12 = param_6[uVar5];
              if (uVar20 < 7) goto LAB_0081fb30;
LAB_0081fb60:
              iVar22 = 0;
              if (uVar9 < 7) goto LAB_0081fb3c;
LAB_0081fb6c:
              iVar13 = 0;
              if (uVar16 < 7) goto LAB_0081fb48;
LAB_0081fb78:
              iVar17 = 0;
            }
            else {
              iVar21 = 0;
              iVar12 = param_6[uVar5];
              if (6 < uVar20) goto LAB_0081fb60;
LAB_0081fb30:
              iVar22 = param_6[uVar20];
              if (6 < uVar9) goto LAB_0081fb6c;
LAB_0081fb3c:
              iVar13 = param_6[uVar9];
              if (6 < uVar16) goto LAB_0081fb78;
LAB_0081fb48:
              iVar17 = param_6[uVar18 & 0xffffffff];
            }
            if (uVar9 < 7) {
              iVar14 = param_6[uVar9];
            }
            else {
              iVar14 = 0;
            }
            if (uVar20 < 7) {
              iVar15 = param_6[uVar20];
            }
            else {
              iVar15 = 0;
            }
            pbVar1 = (byte *)(lVar2 + (ulong)uVar19);
            iVar12 = (iVar13 * iVar6 * iVar17 + iVar14 * iVar23 * iVar15) * iVar24 +
                     (iVar12 * iVar23 * iVar22 + iVar12 * iVar6 * iVar21) * (0x80 - iVar24);
            bVar8 = 0;
            if (uVar3 != 0) {
              bVar8 = (byte)((iVar7 + (uVar3 - iVar12) * (uint)*pbVar1 + iVar12 * (uint)*param_5) /
                            uVar3);
            }
            *pbVar1 = bVar8;
            bVar8 = 0;
            if (uVar3 != 0) {
              bVar8 = (byte)((iVar7 + (uVar3 - iVar12) * (uint)pbVar1[1] + iVar12 * (uint)param_5[1]
                             ) / uVar3);
            }
            pbVar1[1] = bVar8;
          }
          uVar20 = uVar20 + 1;
          uVar19 = uVar19 + 2;
        } while (uVar20 != 8);
      }
      else {
        if (uVar4 < param_2) {
          if (uVar9 < 7) {
            iVar12 = param_6[uVar9];
          }
          else {
            iVar12 = 0;
          }
          pbVar1 = (byte *)(lVar2 + (ulong)(uVar4 * 2));
          iVar12 = iVar12 * iVar23 * *param_6 * iVar24;
          bVar8 = 0;
          if (uVar3 != 0) {
            bVar8 = (byte)((iVar7 + (uVar3 - iVar12) * (uint)*pbVar1 + iVar12 * (uint)*param_5) /
                          uVar3);
          }
          *pbVar1 = bVar8;
          bVar8 = 0;
          if (uVar3 != 0) {
            bVar8 = (byte)((iVar7 + (uVar3 - iVar12) * (uint)pbVar1[1] + iVar12 * (uint)param_5[1])
                          / uVar3);
          }
          pbVar1[1] = bVar8;
        }
        if (uVar10 - 2 < param_2) {
          if (uVar9 < 7) {
            iVar12 = param_6[uVar9];
          }
          else {
            iVar12 = 0;
          }
          if (uVar9 < 7) {
            iVar21 = param_6[uVar9];
          }
          else {
            iVar21 = 0;
          }
          pbVar1 = (byte *)(lVar2 + (ulong)((uVar10 - 2) * 2));
          iVar12 = (iVar12 * iVar6 * *param_6 + iVar21 * iVar23 * param_6[1]) * iVar24;
          bVar8 = 0;
          if (uVar3 != 0) {
            bVar8 = (byte)((iVar7 + (uVar3 - iVar12) * (uint)*pbVar1 + iVar12 * (uint)*param_5) /
                          uVar3);
          }
          *pbVar1 = bVar8;
          bVar8 = 0;
          if (uVar3 != 0) {
            bVar8 = (byte)((iVar7 + (uVar3 - iVar12) * (uint)pbVar1[1] + iVar12 * (uint)param_5[1])
                          / uVar3);
          }
          pbVar1[1] = bVar8;
        }
        if (uVar10 - 1 < param_2) {
          if (uVar9 < 7) {
            iVar12 = param_6[uVar9];
          }
          else {
            iVar12 = 0;
          }
          if (uVar9 < 7) {
            iVar21 = param_6[uVar9];
          }
          else {
            iVar21 = 0;
          }
          pbVar1 = (byte *)(lVar2 + (ulong)((uVar10 - 1) * 2));
          iVar12 = (iVar12 * iVar6 * param_6[1] + iVar21 * iVar23 * param_6[2]) * iVar24;
          bVar8 = 0;
          if (uVar3 != 0) {
            bVar8 = (byte)((iVar7 + (uVar3 - iVar12) * (uint)*pbVar1 + iVar12 * (uint)*param_5) /
                          uVar3);
          }
          *pbVar1 = bVar8;
          bVar8 = 0;
          if (uVar3 != 0) {
            bVar8 = (byte)((iVar7 + (uVar3 - iVar12) * (uint)pbVar1[1] + iVar12 * (uint)param_5[1])
                          / uVar3);
          }
          pbVar1[1] = bVar8;
        }
        if (uVar10 < param_2) {
          if (uVar9 < 7) {
            iVar12 = param_6[uVar9];
          }
          else {
            iVar12 = 0;
          }
          if (uVar9 < 7) {
            iVar21 = param_6[uVar9];
          }
          else {
            iVar21 = 0;
          }
          pbVar1 = (byte *)(lVar2 + (ulong)(uVar10 * 2));
          iVar12 = (iVar12 * iVar6 * param_6[2] + iVar21 * iVar23 * param_6[3]) * iVar24;
          bVar8 = 0;
          if (uVar3 != 0) {
            bVar8 = (byte)((iVar7 + (uVar3 - iVar12) * (uint)*pbVar1 + iVar12 * (uint)*param_5) /
                          uVar3);
          }
          *pbVar1 = bVar8;
          bVar8 = 0;
          if (uVar3 != 0) {
            bVar8 = (byte)((iVar7 + (uVar3 - iVar12) * (uint)pbVar1[1] + iVar12 * (uint)param_5[1])
                          / uVar3);
          }
          pbVar1[1] = bVar8;
        }
        if (uVar10 + 1 < param_2) {
          if (uVar9 < 7) {
            iVar12 = param_6[uVar9];
          }
          else {
            iVar12 = 0;
          }
          if (uVar9 < 7) {
            iVar21 = param_6[uVar9];
          }
          else {
            iVar21 = 0;
          }
          pbVar1 = (byte *)(lVar2 + (ulong)((uVar10 + 1) * 2));
          iVar12 = (iVar12 * iVar6 * param_6[3] + iVar21 * iVar23 * param_6[4]) * iVar24;
          bVar8 = 0;
          if (uVar3 != 0) {
            bVar8 = (byte)((iVar7 + (uVar3 - iVar12) * (uint)*pbVar1 + iVar12 * (uint)*param_5) /
                          uVar3);
          }
          *pbVar1 = bVar8;
          bVar8 = 0;
          if (uVar3 != 0) {
            bVar8 = (byte)((iVar7 + (uVar3 - iVar12) * (uint)pbVar1[1] + iVar12 * (uint)param_5[1])
                          / uVar3);
          }
          pbVar1[1] = bVar8;
        }
        if (uVar10 + 2 < param_2) {
          if (uVar9 < 7) {
            iVar12 = param_6[uVar9];
          }
          else {
            iVar12 = 0;
          }
          if (uVar9 < 7) {
            iVar21 = param_6[uVar9];
          }
          else {
            iVar21 = 0;
          }
          pbVar1 = (byte *)(lVar2 + (ulong)((uVar10 + 2) * 2));
          iVar12 = (iVar12 * iVar6 * param_6[4] + iVar21 * iVar23 * param_6[5]) * iVar24;
          bVar8 = 0;
          if (uVar3 != 0) {
            bVar8 = (byte)((iVar7 + (uVar3 - iVar12) * (uint)*pbVar1 + iVar12 * (uint)*param_5) /
                          uVar3);
          }
          *pbVar1 = bVar8;
          bVar8 = 0;
          if (uVar3 != 0) {
            bVar8 = (byte)((iVar7 + (uVar3 - iVar12) * (uint)pbVar1[1] + iVar12 * (uint)param_5[1])
                          / uVar3);
          }
          pbVar1[1] = bVar8;
        }
        if (uVar10 + 3 < param_2) {
          if (uVar9 < 7) {
            iVar12 = param_6[uVar9];
          }
          else {
            iVar12 = 0;
          }
          if (uVar9 < 7) {
            iVar21 = param_6[uVar9];
          }
          else {
            iVar21 = 0;
          }
          pbVar1 = (byte *)(lVar2 + (ulong)((uVar10 + 3) * 2));
          iVar12 = (iVar12 * iVar6 * param_6[5] + iVar21 * iVar23 * param_6[6]) * iVar24;
          bVar8 = 0;
          if (uVar3 != 0) {
            bVar8 = (byte)((iVar7 + (uVar3 - iVar12) * (uint)*pbVar1 + iVar12 * (uint)*param_5) /
                          uVar3);
          }
          *pbVar1 = bVar8;
          bVar8 = 0;
          if (uVar3 != 0) {
            bVar8 = (byte)((iVar7 + (uVar3 - iVar12) * (uint)pbVar1[1] + iVar12 * (uint)param_5[1])
                          / uVar3);
          }
          pbVar1[1] = bVar8;
        }
        if (uVar10 + 4 < param_2) {
          if (uVar9 < 7) {
            iVar12 = param_6[uVar9];
          }
          else {
            iVar12 = 0;
          }
          pbVar1 = (byte *)(lVar2 + (ulong)((uVar10 + 4) * 2));
          iVar12 = iVar12 * iVar6 * param_6[6] * iVar24;
          bVar8 = 0;
          if (uVar3 != 0) {
            bVar8 = (byte)((iVar7 + (uVar3 - iVar12) * (uint)*pbVar1 + iVar12 * (uint)*param_5) /
                          uVar3);
          }
          *pbVar1 = bVar8;
          bVar8 = 0;
          if (uVar3 != 0) {
            bVar8 = (byte)((iVar7 + (uVar3 - iVar12) * (uint)pbVar1[1] + iVar12 * (uint)param_5[1])
                          / uVar3);
          }
          pbVar1[1] = bVar8;
        }
      }
    }
    uVar9 = uVar9 + 1;
    if (uVar9 == 8) {
      return;
    }
  } while( true );
}


// ==== 0081ff90  FUN_0081ff90  size=780

void FUN_0081ff90(long param_1,uint param_2,uint param_3,float *param_4,byte *param_5,long param_6,
                 int param_7)

{
  byte *pbVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  ulong uVar10;
  ulong uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  ulong uVar23;
  int iVar24;
  
  iVar13 = (int)(*param_4 + -0.5);
  iVar12 = (int)(param_4[1] + -0.5);
  uVar6 = *(int *)(param_6 + 0x1c) * *(int *)(param_6 + 0x1c);
  iVar14 = (int)((((float)iVar13 + 1.5) - *param_4) + 64.0);
  iVar15 = (int)((((float)iVar12 + 1.5) - param_4[1]) + 64.0);
  uVar11 = 0;
  uVar5 = uVar6 * 0x4000;
  iVar8 = (uVar6 & 0x3ffff) * 0x2000;
  iVar7 = 0x80 - iVar14;
  uVar6 = iVar13 * 3 - 9;
  do {
    uVar2 = iVar12 + -3 + (int)uVar11;
    if (uVar2 < param_3) {
      uVar18 = (int)uVar11 - 1;
      lVar3 = param_1 + (ulong)(uVar2 * (param_2 * 3 + param_7));
      if (uVar18 < 7) {
        uVar10 = 0;
        uVar2 = uVar6;
        do {
          if ((uint)(iVar13 + -3 + (int)uVar10) < param_2) {
            uVar23 = uVar10 - 1;
            uVar21 = (uint)uVar23;
            if (uVar21 < 7) {
              iVar17 = *(int *)(param_6 + (uVar23 & 0xffffffff) * 4);
              if (uVar10 < 7) goto LAB_008201fc;
LAB_00820228:
              iVar19 = 0;
              if (uVar11 < 7) goto LAB_00820208;
LAB_00820234:
              iVar16 = 0;
              if (uVar21 < 7) goto LAB_00820214;
LAB_00820240:
              iVar22 = 0;
            }
            else {
              iVar17 = 0;
              if (6 < uVar10) goto LAB_00820228;
LAB_008201fc:
              iVar19 = *(int *)(param_6 + uVar10 * 4);
              if (6 < uVar11) goto LAB_00820234;
LAB_00820208:
              iVar16 = *(int *)(param_6 + uVar11 * 4);
              if (6 < uVar21) goto LAB_00820240;
LAB_00820214:
              iVar22 = *(int *)(param_6 + (uVar23 & 0xffffffff) * 4);
            }
            iVar4 = *(int *)(param_6 + (ulong)uVar18 * 4);
            if (uVar11 < 7) {
              iVar24 = *(int *)(param_6 + uVar11 * 4);
            }
            else {
              iVar24 = 0;
            }
            if (uVar10 < 7) {
              iVar20 = *(int *)(param_6 + uVar10 * 4);
            }
            else {
              iVar20 = 0;
            }
            pbVar1 = (byte *)(lVar3 + (ulong)uVar2);
            iVar17 = (iVar16 * iVar7 * iVar22 + iVar24 * iVar14 * iVar20) * iVar15 +
                     (iVar4 * iVar14 * iVar19 + iVar4 * iVar7 * iVar17) * (0x80 - iVar15);
            iVar19 = uVar5 - iVar17;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)*pbVar1 + iVar17 * (uint)*param_5) / uVar5);
            }
            *pbVar1 = bVar9;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)pbVar1[1] + iVar17 * (uint)param_5[1]) / uVar5)
              ;
            }
            pbVar1[1] = bVar9;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)pbVar1[2] + iVar17 * (uint)param_5[2]) / uVar5)
              ;
            }
            pbVar1[2] = bVar9;
          }
          uVar10 = uVar10 + 1;
          uVar2 = uVar2 + 3;
        } while (uVar10 != 8);
      }
      else {
        uVar10 = 0;
        uVar2 = uVar6;
        do {
          if ((uint)(iVar13 + -3 + (int)uVar10) < param_2) {
            uVar18 = (uint)(uVar10 - 1);
            if (uVar11 < 7) {
              iVar17 = *(int *)(param_6 + uVar11 * 4);
              if (uVar18 < 7) goto LAB_008200fc;
LAB_0082012c:
              iVar19 = 0;
              iVar17 = iVar17 * iVar7;
              if (uVar11 < 7) goto LAB_0082010c;
LAB_0082013c:
              iVar16 = 0;
              iVar17 = iVar17 * iVar19;
              if (6 < uVar10) goto LAB_0082014c;
LAB_00820068:
              iVar19 = *(int *)(param_6 + uVar10 * 4);
            }
            else {
              iVar17 = 0;
              if (6 < uVar18) goto LAB_0082012c;
LAB_008200fc:
              iVar19 = *(int *)(param_6 + (uVar10 - 1 & 0xffffffff) * 4);
              iVar17 = iVar17 * iVar7;
              if (6 < uVar11) goto LAB_0082013c;
LAB_0082010c:
              iVar16 = *(int *)(param_6 + uVar11 * 4);
              iVar17 = iVar17 * iVar19;
              if (uVar10 < 7) goto LAB_00820068;
LAB_0082014c:
              iVar19 = 0;
            }
            pbVar1 = (byte *)(lVar3 + (ulong)uVar2);
            iVar17 = (iVar17 + iVar16 * iVar14 * iVar19) * iVar15;
            iVar19 = uVar5 - iVar17;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)*pbVar1 + iVar17 * (uint)*param_5) / uVar5);
            }
            *pbVar1 = bVar9;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)pbVar1[1] + iVar17 * (uint)param_5[1]) / uVar5)
              ;
            }
            pbVar1[1] = bVar9;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)pbVar1[2] + iVar17 * (uint)param_5[2]) / uVar5)
              ;
            }
            pbVar1[2] = bVar9;
          }
          uVar10 = uVar10 + 1;
          uVar2 = uVar2 + 3;
        } while (uVar10 != 8);
      }
    }
    uVar11 = uVar11 + 1;
    if (uVar11 == 8) {
      return;
    }
  } while( true );
}


// ==== 0082029c  FUN_0082029c  size=824

void FUN_0082029c(long param_1,uint param_2,uint param_3,float *param_4,byte *param_5,long param_6,
                 int param_7)

{
  byte *pbVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  ulong uVar23;
  int iVar24;
  
  iVar10 = (int)(*param_4 + -0.5);
  iVar13 = (int)(param_4[1] + -0.5);
  uVar6 = *(int *)(param_6 + 0x1c) * *(int *)(param_6 + 0x1c);
  iVar14 = (int)((((float)iVar10 + 1.5) - *param_4) + 64.0);
  iVar15 = (int)((((float)iVar13 + 1.5) - param_4[1]) + 64.0);
  uVar12 = 0;
  uVar5 = uVar6 * 0x4000;
  iVar8 = (uVar6 & 0x3ffff) * 0x2000;
  uVar6 = iVar10 * 4 - 0xc;
  iVar7 = 0x80 - iVar14;
  do {
    uVar2 = iVar13 + -3 + (int)uVar12;
    if (uVar2 < param_3) {
      uVar18 = (int)uVar12 - 1;
      lVar3 = param_1 + (ulong)(uVar2 * (param_7 + param_2 * 4));
      if (uVar18 < 7) {
        uVar11 = 0;
        uVar2 = uVar6;
        do {
          if ((uint)(iVar10 + -3 + (int)uVar11) < param_2) {
            uVar23 = uVar11 - 1;
            uVar21 = (uint)uVar23;
            if (uVar21 < 7) {
              iVar17 = *(int *)(param_6 + (uVar23 & 0xffffffff) * 4);
              if (uVar11 < 7) goto LAB_00820534;
LAB_00820560:
              iVar19 = 0;
              if (uVar12 < 7) goto LAB_00820540;
LAB_0082056c:
              iVar16 = 0;
              if (uVar21 < 7) goto LAB_0082054c;
LAB_00820578:
              iVar22 = 0;
            }
            else {
              iVar17 = 0;
              if (6 < uVar11) goto LAB_00820560;
LAB_00820534:
              iVar19 = *(int *)(param_6 + uVar11 * 4);
              if (6 < uVar12) goto LAB_0082056c;
LAB_00820540:
              iVar16 = *(int *)(param_6 + uVar12 * 4);
              if (6 < uVar21) goto LAB_00820578;
LAB_0082054c:
              iVar22 = *(int *)(param_6 + (uVar23 & 0xffffffff) * 4);
            }
            iVar4 = *(int *)(param_6 + (ulong)uVar18 * 4);
            if (uVar12 < 7) {
              iVar24 = *(int *)(param_6 + uVar12 * 4);
            }
            else {
              iVar24 = 0;
            }
            if (uVar11 < 7) {
              iVar20 = *(int *)(param_6 + uVar11 * 4);
            }
            else {
              iVar20 = 0;
            }
            pbVar1 = (byte *)(lVar3 + (ulong)uVar2);
            iVar17 = (iVar16 * iVar7 * iVar22 + iVar24 * iVar14 * iVar20) * iVar15 +
                     (iVar4 * iVar14 * iVar19 + iVar4 * iVar7 * iVar17) * (0x80 - iVar15);
            iVar19 = uVar5 - iVar17;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)*pbVar1 + iVar17 * (uint)*param_5) / uVar5);
            }
            *pbVar1 = bVar9;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)pbVar1[1] + iVar17 * (uint)param_5[1]) / uVar5)
              ;
            }
            pbVar1[1] = bVar9;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)pbVar1[2] + iVar17 * (uint)param_5[2]) / uVar5)
              ;
            }
            pbVar1[2] = bVar9;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)pbVar1[3] + iVar17 * (uint)param_5[3]) / uVar5)
              ;
            }
            pbVar1[3] = bVar9;
          }
          uVar11 = uVar11 + 1;
          uVar2 = uVar2 + 4;
        } while (uVar11 != 8);
      }
      else {
        uVar11 = 0;
        uVar2 = uVar6;
        do {
          if ((uint)(iVar10 + -3 + (int)uVar11) < param_2) {
            uVar18 = (uint)(uVar11 - 1);
            if (uVar12 < 7) {
              iVar17 = *(int *)(param_6 + uVar12 * 4);
              if (uVar18 < 7) goto LAB_0082041c;
LAB_0082044c:
              iVar19 = 0;
              iVar17 = iVar17 * iVar7;
              if (uVar12 < 7) goto LAB_0082042c;
LAB_0082045c:
              iVar16 = 0;
              iVar17 = iVar17 * iVar19;
              if (6 < uVar11) goto LAB_0082046c;
LAB_00820370:
              iVar19 = *(int *)(param_6 + uVar11 * 4);
            }
            else {
              iVar17 = 0;
              if (6 < uVar18) goto LAB_0082044c;
LAB_0082041c:
              iVar19 = *(int *)(param_6 + (uVar11 - 1 & 0xffffffff) * 4);
              iVar17 = iVar17 * iVar7;
              if (6 < uVar12) goto LAB_0082045c;
LAB_0082042c:
              iVar16 = *(int *)(param_6 + uVar12 * 4);
              iVar17 = iVar17 * iVar19;
              if (uVar11 < 7) goto LAB_00820370;
LAB_0082046c:
              iVar19 = 0;
            }
            pbVar1 = (byte *)(lVar3 + (ulong)uVar2);
            iVar17 = (iVar17 + iVar16 * iVar14 * iVar19) * iVar15;
            iVar19 = uVar5 - iVar17;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)*pbVar1 + iVar17 * (uint)*param_5) / uVar5);
            }
            *pbVar1 = bVar9;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)pbVar1[1] + iVar17 * (uint)param_5[1]) / uVar5)
              ;
            }
            pbVar1[1] = bVar9;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)pbVar1[2] + iVar17 * (uint)param_5[2]) / uVar5)
              ;
            }
            pbVar1[2] = bVar9;
            bVar9 = 0;
            if (uVar5 != 0) {
              bVar9 = (byte)((iVar8 + iVar19 * (uint)pbVar1[3] + iVar17 * (uint)param_5[3]) / uVar5)
              ;
            }
            pbVar1[3] = bVar9;
          }
          uVar11 = uVar11 + 1;
          uVar2 = uVar2 + 4;
        } while (uVar11 != 8);
      }
    }
    uVar12 = uVar12 + 1;
    if (uVar12 == 8) {
      return;
    }
  } while( true );
}


// ==== 008205d4  FUN_008205d4  size=416

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_008205d4(undefined4 *param_1,undefined8 param_2,uint *param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  uint local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  if ((*(ulong *)(param_1 + 2) & 0xffff000000) != 0x101000000) {
switchD_00820628_default:
    return 0;
  }
  uVar2 = FUN_0185b134();
  switch(uVar2) {
  case 1:
    puVar1 = &local_44;
    if (param_3 != (uint *)0x0) {
      puVar1 = param_3;
    }
    local_44 = local_44 & 0xffffff00;
    uStack_38 = _UNK_00414948;
    local_40 = _DAT_00414940;
    local_30 = DAT_00417f78;
    FUN_0081c7cc(*(undefined8 *)(*(long *)(param_1 + 6) + 0x10),*param_1,param_1[1],param_2,puVar1,
                 &local_40,*(undefined4 *)(*(long *)(param_1 + 6) + 0x28));
    break;
  case 2:
    puVar1 = &local_44;
    if (param_3 != (uint *)0x0) {
      puVar1 = param_3;
    }
    local_44 = local_44 & 0xffff0000;
    uStack_38 = _UNK_00414948;
    local_40 = _DAT_00414940;
    local_30 = DAT_00417f78;
    FUN_0081cda0(*(undefined8 *)(*(long *)(param_1 + 6) + 0x10),*param_1,param_1[1],param_2,puVar1,
                 &local_40,*(undefined4 *)(*(long *)(param_1 + 6) + 0x28));
    break;
  case 3:
    uStack_38 = _UNK_00414948;
    local_40 = _DAT_00414940;
    puVar1 = &local_44;
    if (param_3 != (uint *)0x0) {
      puVar1 = param_3;
    }
    local_44 = local_44 & 0xff000000;
    local_30 = DAT_00417f78;
    FUN_0081d518(*(undefined8 *)(*(long *)(param_1 + 6) + 0x10),*param_1,param_1[1],param_2,puVar1,
                 &local_40,*(undefined4 *)(*(long *)(param_1 + 6) + 0x28));
    break;
  case 4:
    puVar1 = &local_44;
    if (param_3 != (uint *)0x0) {
      puVar1 = param_3;
    }
    local_44 = 0;
    uStack_38 = _UNK_00414948;
    local_40 = _DAT_00414940;
    local_30 = DAT_00417f78;
    FUN_0081daec(*(undefined8 *)(*(long *)(param_1 + 6) + 0x10),*param_1,param_1[1],param_2,puVar1,
                 &local_40,*(undefined4 *)(*(long *)(param_1 + 6) + 0x28));
    break;
  default:
    goto switchD_00820628_default;
  }
  return 1;
}


// ==== 00820774  FUN_00820774  size=576

undefined8 FUN_00820774(uint *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_38;
  undefined4 uStack_34;
  
  if ((*(ulong *)(param_1 + 2) & 0xffff000000) == 0x101000000) {
    uVar3 = FUN_0185b134();
    switch(uVar3) {
    case 1:
      uVar1 = *param_1;
      uVar2 = param_1[1];
      uVar4 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
      uVar3 = *(undefined4 *)(*(long *)(param_1 + 6) + 0x28);
      uVar5 = FUN_0178ded8(0xbf000000,0xbf000000,(float)uVar1,(float)uVar2,param_2,&uStack_4c,
                           &local_50,&uStack_54,&local_58);
      if ((uVar5 & 1) != 0) {
        local_38 = uStack_4c;
        uStack_34 = local_50;
        local_48 = uStack_54;
        uStack_44 = local_58;
        FUN_00817570(uVar4,uVar1,uVar2,&local_38,&local_48,param_3,uVar3);
      }
      break;
    case 2:
      uVar1 = *param_1;
      uVar2 = param_1[1];
      uVar4 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
      uVar3 = *(undefined4 *)(*(long *)(param_1 + 6) + 0x28);
      uVar5 = FUN_0178ded8(0xbf000000,0xbf000000,(float)uVar1,(float)uVar2,param_2,&uStack_4c,
                           &local_50,&uStack_54,&local_58);
      if ((uVar5 & 1) != 0) {
        local_38 = uStack_4c;
        uStack_34 = local_50;
        local_48 = uStack_54;
        uStack_44 = local_58;
        FUN_008176c0(uVar4,uVar1,uVar2,&local_38,&local_48,param_3,uVar3);
      }
      break;
    case 3:
      uVar1 = *param_1;
      uVar2 = param_1[1];
      uVar4 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
      uVar3 = *(undefined4 *)(*(long *)(param_1 + 6) + 0x28);
      uVar5 = FUN_0178ded8(0xbf000000,0xbf000000,(float)uVar1,(float)uVar2,param_2,&uStack_4c,
                           &local_50,&uStack_54,&local_58);
      if ((uVar5 & 1) != 0) {
        local_38 = uStack_4c;
        uStack_34 = local_50;
        local_48 = uStack_54;
        uStack_44 = local_58;
        FUN_00817810(uVar4,uVar1,uVar2,&local_38,&local_48,param_3,uVar3);
      }
      break;
    case 4:
      uVar1 = *param_1;
      uVar2 = param_1[1];
      uVar4 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
      uVar3 = *(undefined4 *)(*(long *)(param_1 + 6) + 0x28);
      uVar5 = FUN_0178ded8(0xbf000000,0xbf000000,(float)uVar1,(float)uVar2,param_2,&uStack_4c,
                           &local_50,&uStack_54,&local_58);
      if ((uVar5 & 1) != 0) {
        local_38 = uStack_4c;
        uStack_34 = local_50;
        local_48 = uStack_54;
        uStack_44 = local_58;
        FUN_00817964(uVar4,uVar1,uVar2,&local_38,&local_48,param_3,uVar3);
      }
      break;
    default:
      goto switchD_008207d0_default;
    }
    uVar4 = 1;
  }
  else {
switchD_008207d0_default:
    uVar4 = 0;
  }
  return uVar4;
}


// ==== 008209b4  FUN_008209b4  size=868

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_008209b4(undefined4 *param_1,long *param_2,long param_3)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  
  if ((*(ulong *)(param_1 + 2) & 0xffff000000) == 0x101000000) {
    uVar6 = FUN_0185b134();
    uVar5 = _UNK_00410838;
    uVar7 = _DAT_00410830;
    switch(uVar6) {
    case 1:
      uVar6 = *param_1;
      uVar1 = param_1[1];
      uVar8 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
      uVar4 = *(undefined4 *)(*(long *)(param_1 + 6) + 0x28);
      if (param_3 == 0) {
        local_54 = local_54 & 0xffffff00;
        lVar3 = param_2[1];
        for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 8) {
          uStack_48 = uVar5;
          local_50 = uVar7;
          FUN_00818348(uVar8,uVar6,uVar1,lVar2,&local_54,&local_50,uVar4);
        }
      }
      else {
        lVar3 = param_2[1];
        for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 8) {
          uStack_48 = uVar5;
          local_50 = uVar7;
          FUN_00818348(uVar8,uVar6,uVar1,lVar2,param_3,&local_50,uVar4);
        }
      }
      break;
    case 2:
      uVar6 = *param_1;
      uVar1 = param_1[1];
      uVar8 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
      uVar4 = *(undefined4 *)(*(long *)(param_1 + 6) + 0x28);
      if (param_3 == 0) {
        local_54 = local_54 & 0xffff0000;
        lVar3 = param_2[1];
        for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 8) {
          uStack_48 = uVar5;
          local_50 = uVar7;
          FUN_0081874c(uVar8,uVar6,uVar1,lVar2,&local_54,&local_50,uVar4);
        }
      }
      else {
        lVar3 = param_2[1];
        for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 8) {
          uStack_48 = uVar5;
          local_50 = uVar7;
          FUN_0081874c(uVar8,uVar6,uVar1,lVar2,param_3,&local_50,uVar4);
        }
      }
      break;
    case 3:
      uVar6 = *param_1;
      uVar1 = param_1[1];
      uVar8 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
      uVar4 = *(undefined4 *)(*(long *)(param_1 + 6) + 0x28);
      if (param_3 == 0) {
        local_54 = local_54 & 0xff000000;
        lVar3 = param_2[1];
        for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 8) {
          uStack_48 = uVar5;
          local_50 = uVar7;
          FUN_00818c48(uVar8,uVar6,uVar1,lVar2,&local_54,&local_50,uVar4);
        }
      }
      else {
        lVar3 = param_2[1];
        for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 8) {
          uStack_48 = uVar5;
          local_50 = uVar7;
          FUN_00818c48(uVar8,uVar6,uVar1,lVar2,param_3,&local_50,uVar4);
        }
      }
      break;
    case 4:
      uVar6 = *param_1;
      uVar1 = param_1[1];
      uVar8 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
      uVar4 = *(undefined4 *)(*(long *)(param_1 + 6) + 0x28);
      if (param_3 == 0) {
        local_54 = 0;
        lVar3 = param_2[1];
        for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 8) {
          uStack_48 = uVar5;
          local_50 = uVar7;
          FUN_00819208(uVar8,uVar6,uVar1,lVar2,&local_54,&local_50,uVar4);
        }
      }
      else {
        lVar3 = param_2[1];
        for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 8) {
          uStack_48 = uVar5;
          local_50 = uVar7;
          FUN_00819208(uVar8,uVar6,uVar1,lVar2,param_3,&local_50,uVar4);
        }
      }
      break;
    default:
      goto switchD_00820a10_default;
    }
    uVar7 = 1;
  }
  else {
switchD_00820a10_default:
    uVar7 = 0;
  }
  return uVar7;
}


// ==== 00820d18  FUN_00820d18  size=268

long FUN_00820d18(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined *local_18;
  
  puVar1 = PTR_DAT_01999a30;
  if (*(long *)PTR_DAT_01999a30 != 0) {
    return *(long *)PTR_DAT_01999a30;
  }
  if (((*PTR_DAT_01999a38 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_01999a38), iVar2 != 0)) {
                    /* try { // try from 00820dd4 to 00820df7 has its CatchHandler @ 00820e24 */
    pthread_mutexattr_init((pthread_mutexattr_t *)&local_18);
    pthread_mutexattr_settype((pthread_mutexattr_t *)&local_18,1);
    pthread_mutex_init((pthread_mutex_t *)PTR_DAT_01999a40,(pthread_mutexattr_t *)&local_18);
    __cxa_atexit(PTR_FUN_01999a50,PTR_DAT_01999a40,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01999a38);
  }
  pthread_mutex_lock((pthread_mutex_t *)PTR_DAT_01999a40);
  if (*(long *)puVar1 == 0) {
                    /* try { // try from 00820d60 to 00820d67 has its CatchHandler @ 00820e50 */
    puVar3 = (undefined8 *)FUN_0068b3fc(0x98);
    puVar3[0x12] = 0;
    puVar3[0xf] = 0;
    puVar3[0xe] = 0;
    puVar3[0x11] = 0;
    puVar3[0x10] = 0;
    puVar3[0xb] = 0;
    puVar3[10] = 0;
    puVar3[0xd] = 0;
    puVar3[0xc] = 0;
    puVar3[7] = 0;
    puVar3[6] = 0;
    puVar3[9] = 0;
    puVar3[8] = 0;
    puVar3[3] = 0;
    puVar3[2] = 0;
    puVar3[5] = 0;
    puVar3[4] = 0;
    puVar3[1] = 0;
    *puVar3 = 0;
                    /* try { // try from 00820d88 to 00820d8b has its CatchHandler @ 00820e3c */
    FUN_00820e98();
    *(undefined8 **)puVar1 = puVar3;
                    /* try { // try from 00820d90 to 00820d93 has its CatchHandler @ 00820e50 */
    uVar4 = FUN_0185db10();
    local_18 = PTR_FUN_01999a48;
                    /* try { // try from 00820da0 to 00820da7 has its CatchHandler @ 00820e38 */
    FUN_0185dc88(uVar4,&local_18);
  }
                    /* try { // try from 00820da8 to 00820db3 has its CatchHandler @ 00820e6c */
  pthread_mutex_unlock((pthread_mutex_t *)PTR_DAT_01999a40);
  return *(long *)puVar1;
}


// ==== 00820e70  FUN_00820e70  size=40

void FUN_00820e70(void)

{
  void *__ptr;
  
  __ptr = (void *)FUN_00820d18();
  if (__ptr != (void *)0x0) {
    FUN_00821108();
    free(__ptr);
    return;
  }
  return;
}


// ==== 00820e98  FUN_00820e98  size=140

int FUN_00820e98(undefined8 *param_1)

{
  undefined *puVar1;
  int iVar2;
  pthread_mutexattr_t apStack_38 [2];
  
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[7] = 0;
  param_1[6] = param_1 + 7;
  puVar1 = PTR_DAT_01999a58;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = puVar1 + 0x10;
  param_1[0xd] = 0;
                    /* try { // try from 00820ef0 to 00820f0f has its CatchHandler @ 00820f24 */
  pthread_mutexattr_init(apStack_38);
  pthread_mutexattr_settype(apStack_38,1);
  iVar2 = pthread_mutex_init((pthread_mutex_t *)(param_1 + 0xe),apStack_38);
  return iVar2;
}


// ==== 00821628  FUN_00821628  size=540

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00821628(undefined8 param_1,undefined8 param_2,undefined8 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float in_s3;
  undefined8 local_e0;
  float local_d8;
  undefined8 local_d0;
  float local_c8;
  undefined4 local_c0;
  float fStack_bc;
  undefined4 local_b8;
  float fStack_b4;
  undefined8 local_b0;
  float local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  float local_78;
  undefined8 local_70;
  float local_68;
  undefined8 local_60;
  float local_58;
  undefined8 local_50;
  float local_48;
  undefined8 local_40;
  float local_38;
  undefined8 local_30;
  float local_28;
  
  local_30 = 0;
  local_40 = 0;
  local_50 = 0;
  local_60 = 0;
  local_70 = 0;
  local_80 = 0;
  local_28 = 0.0;
  local_38 = 0.0;
  local_48 = 0.0;
  local_58 = 0.0;
  local_68 = 0.0;
  local_78 = 0.0;
  uStack_98 = _UNK_004137b8;
  local_a0 = _DAT_004137b0;
  local_88 = _UNK_004137b8;
  local_90 = _DAT_004137b0;
  FUN_00821844(param_2,&local_30,&local_90,&local_50,&local_70);
  FUN_00821844(param_3,&local_40,&local_a0,&local_60,&local_80);
  fVar1 = *param_4;
  if (fVar1 <= 0.0) {
    local_b0 = local_30;
    local_a8 = local_28;
    local_c0 = (undefined4)local_90;
    fStack_bc = local_90._4_4_;
    local_b8 = (undefined4)local_88;
    fStack_b4 = local_88._4_4_;
  }
  else {
    local_b0 = local_40;
    local_a8 = local_38;
    if (fVar1 < 1.0) {
      fVar2 = 1.0 - fVar1;
      in_s3 = fVar1 * local_38;
      local_b0 = CONCAT44((float)((ulong)local_40 >> 0x20) * fVar1 +
                          (float)((ulong)local_30 >> 0x20) * fVar2,
                          (float)local_40 * fVar1 + (float)local_30 * fVar2);
      local_a8 = fVar2 + local_28 * in_s3;
    }
    uVar4 = 0x3f800000;
    if (1.0 <= fVar1) {
      local_c0 = (undefined4)local_a0;
      fStack_bc = local_a0._4_4_;
      local_b8 = (undefined4)uStack_98;
      fStack_b4 = uStack_98._4_4_;
    }
    else {
      fVar2 = local_a8;
      local_c0 = FUN_00821c90(&local_90,&local_a0);
      fVar1 = *param_4;
      fStack_bc = fVar2;
      local_b8 = uVar4;
      fStack_b4 = in_s3;
    }
  }
  local_e0 = local_70;
  local_d0 = local_50;
  local_c8 = local_48;
  local_d8 = local_68;
  if ((0.0 < fVar1) &&
     (local_e0 = local_80, local_d0 = local_60, local_c8 = local_58, local_d8 = local_78,
     fVar1 < 1.0)) {
    fVar2 = 1.0 - fVar1;
    fVar3 = 1.0 - fVar1;
    local_d8 = fVar3 + local_68 * fVar1 * local_78;
    local_e0 = CONCAT44((float)((ulong)local_80 >> 0x20) * fVar1 +
                        (float)((ulong)local_70 >> 0x20) * fVar3,
                        (float)local_80 * fVar1 + (float)local_70 * fVar3);
    local_d0 = CONCAT44((float)((ulong)local_60 >> 0x20) * fVar1 +
                        (float)((ulong)local_50 >> 0x20) * fVar2,
                        (float)local_60 * fVar1 + (float)local_50 * fVar2);
    local_c8 = fVar2 + local_48 * fVar1 * local_58;
  }
  FUN_00821ab0(param_1,&local_b0,&local_c0,&local_d0,&local_e0);
  return;
}


// ==== 00821844  FUN_00821844  size=620

bool FUN_00821844(float *param_1,undefined8 *param_2,undefined8 *param_3,float *param_4,
                 float *param_5)

{
  float fVar1;
  float fVar2;
  float local_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  fVar1 = param_1[0xe];
  *param_2 = *(undefined8 *)(param_1 + 0xc);
  *(float *)(param_2 + 1) = fVar1;
  local_58 = *param_1;
  fStack_54 = param_1[1];
  local_50 = param_1[2];
  fStack_4c = param_1[4];
  local_48 = param_1[5];
  fStack_44 = param_1[6];
  local_40 = param_1[8];
  fStack_3c = param_1[9];
  local_38 = param_1[10];
  fVar1 = SQRT(local_50 + local_50 * (local_58 + local_58 * fStack_54 * fStack_54));
  *param_4 = fVar1;
  if ((fVar1 < -1e-06) || (1e-06 < fVar1)) {
    fVar1 = 1.0 / fVar1;
    fStack_54 = fStack_54 * fVar1;
    local_58 = local_58 * fVar1;
    local_50 = local_50 * fVar1;
    fVar1 = local_50 + fStack_44 * (local_58 + fStack_4c * fStack_54 * local_48);
    local_48 = local_48 - fVar1 * fStack_54;
    *param_5 = fVar1;
    fStack_4c = fStack_4c - fVar1 * local_58;
    fStack_44 = fStack_44 - fVar1 * local_50;
    fVar1 = SQRT(fStack_44 + fStack_44 * (fStack_4c + fStack_4c * local_48 * local_48));
    param_4[1] = fVar1;
    if ((fVar1 < -1e-06) || (1e-06 < fVar1)) {
      fVar1 = 1.0 / fVar1;
      fStack_4c = fStack_4c * fVar1;
      fStack_44 = fStack_44 * fVar1;
      fVar2 = local_50 + local_38 * (local_58 + local_40 * fStack_54 * fStack_3c);
      local_48 = local_48 * fVar1;
      fStack_3c = fStack_3c - fVar2 * fStack_54;
      local_40 = local_40 - fVar2 * local_58;
      local_38 = local_38 - fVar2 * local_50;
      *param_5 = fVar1 * *param_5;
      param_5[1] = fVar2;
      fVar1 = fStack_44 + local_38 * (fStack_4c + local_40 * local_48 * fStack_3c);
      fStack_3c = fStack_3c - fVar1 * local_48;
      param_5[2] = fVar1;
      local_40 = local_40 - fVar1 * fStack_4c;
      local_38 = local_38 - fVar1 * fStack_44;
      fVar1 = SQRT(local_38 + local_38 * (local_40 + local_40 * fStack_3c * fStack_3c));
      param_4[2] = fVar1;
      if ((fVar1 < -1e-06) || (1e-06 < fVar1)) {
        fVar2 = 1.0 / fVar1;
        local_40 = local_40 * fVar2;
        local_38 = local_38 * fVar2;
        fStack_3c = fStack_3c * fVar2;
        *(ulong *)(param_5 + 1) =
             CONCAT44((float)((ulong)*(undefined8 *)(param_5 + 1) >> 0x20) * fVar2,
                      (float)*(undefined8 *)(param_5 + 1) * fVar2);
        if (local_50 +
            (fStack_4c * fStack_3c - local_48 * local_40) *
            (local_58 +
            (local_48 * local_38 - fStack_44 * fStack_3c) *
            fStack_54 * (fStack_44 * local_40 - fStack_4c * local_38)) < 0.0) {
          local_58 = -local_58;
          fStack_54 = -fStack_54;
          local_50 = -local_50;
          fStack_4c = -fStack_4c;
          local_48 = -local_48;
          fStack_44 = -fStack_44;
          local_40 = -local_40;
          fStack_3c = -fStack_3c;
          local_38 = -local_38;
          *(ulong *)param_4 =
               CONCAT44(-(float)((ulong)*(undefined8 *)param_4 >> 0x20),
                        -(float)*(undefined8 *)param_4);
          param_4[2] = -param_4[2];
        }
        FUN_007844a4(&local_30,&local_58);
        param_3[1] = uStack_28;
        *param_3 = local_30;
      }
      return fVar1 < -1e-06 || 1e-06 < fVar1;
    }
  }
  return false;
}


// ==== 00821ab0  FUN_00821ab0  size=480

void FUN_00821ab0(float *param_1,undefined8 *param_2,float *param_3,float *param_4,
                 undefined4 *param_5)

{
  undefined8 uVar1;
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
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined8 local_6c;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_44;
  undefined8 local_3c;
  undefined4 local_34;
  
  param_1[3] = 0.0;
  param_1[7] = 0.0;
  param_1[0xb] = 0.0;
  param_1[0xf] = 1.0;
  fVar2 = param_3[1];
  fVar4 = param_3[2];
  fVar5 = param_3[3];
  fVar7 = *param_3;
  fVar6 = fVar2 * fVar4 + fVar5 * fVar7;
  fVar8 = fVar2 * fVar4 - fVar5 * fVar7;
  fVar11 = fVar2 * fVar5 - fVar4 * fVar7;
  fVar3 = fVar2 * fVar5 + fVar4 * fVar7;
  fVar10 = fVar4 * fVar5 + fVar2 * fVar7;
  fVar7 = fVar4 * fVar5 - fVar2 * fVar7;
  fVar9 = fVar4 * fVar4 + fVar5 * fVar5;
  fVar5 = fVar2 * fVar2 + fVar5 * fVar5;
  fVar2 = fVar2 * fVar2 + fVar4 * fVar4;
  param_1[1] = fVar6 + fVar6;
  param_1[2] = fVar11 + fVar11;
  param_1[5] = 1.0 - (fVar5 + fVar5);
  param_1[6] = fVar10 + fVar10;
  param_1[8] = fVar3 + fVar3;
  param_1[9] = fVar7 + fVar7;
  *param_1 = 1.0 - (fVar9 + fVar9);
  param_1[4] = fVar8 + fVar8;
  param_1[10] = 1.0 - (fVar2 + fVar2);
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xe] = 0.0;
  local_70 = 0x3f800000;
  local_6c = 0;
  local_64 = 0;
  local_5c = 0x3f800000;
  local_58 = 0;
  local_48 = 0x3f800000;
  local_3c = 0;
  local_44 = 0;
  local_34 = 0x3f800000;
  local_60 = *param_5;
  local_50 = *(undefined8 *)(param_5 + 1);
  FUN_00782d74(&local_b0,param_1,&local_70);
  if ((float *)&local_b0 != param_1) {
    *(undefined8 *)(param_1 + 10) = uStack_88;
    *(undefined8 *)(param_1 + 8) = local_90;
    *(undefined8 *)(param_1 + 0xe) = uStack_78;
    *(undefined8 *)(param_1 + 0xc) = uStack_80;
    *(undefined8 *)(param_1 + 2) = uStack_a8;
    *(undefined8 *)param_1 = local_b0;
    *(undefined8 *)(param_1 + 6) = uStack_98;
    *(undefined8 *)(param_1 + 4) = uStack_a0;
  }
  *param_1 = *param_4 * *param_1;
  param_1[1] = *param_4 * param_1[1];
  param_1[2] = *param_4 * param_1[2];
  param_1[4] = param_4[1] * param_1[4];
  param_1[5] = param_4[1] * param_1[5];
  param_1[6] = param_4[1] * param_1[6];
  param_1[8] = param_4[2] * param_1[8];
  param_1[9] = param_4[2] * param_1[9];
  param_1[10] = param_4[2] * param_1[10];
  uVar1 = *param_2;
  param_1[0xe] = *(float *)(param_2 + 1);
  *(undefined8 *)(param_1 + 0xc) = uVar1;
  return;
}


// ==== 00821c90  FUN_00821c90  size=380

float FUN_00821c90(float param_1,float *param_2,float *param_3)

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
  
  fVar9 = *param_2;
  fVar2 = param_2[1];
  fVar11 = *param_3;
  fVar10 = param_3[1];
  fVar3 = param_2[2];
  fVar5 = param_2[3];
  fVar7 = param_3[2];
  fVar6 = param_3[3];
  fVar4 = (float)NEON_fminnm(fVar5 + fVar6 * (fVar3 + fVar7 * (fVar9 + fVar11 * fVar2 * fVar10)),
                             0x3f800000);
  if (fVar4 <= -1.0) {
    fVar4 = -1.0;
  }
  if (fVar4 < 0.0) {
    fVar4 = -fVar4;
    fVar11 = -fVar11;
    fVar10 = -fVar10;
    fVar7 = -fVar7;
    fVar6 = -fVar6;
  }
  fVar4 = (float)NEON_fminnm(fVar4,0x3f800000);
  if (fVar4 <= -1.0) {
    fVar4 = -1.0;
  }
  fVar4 = acosf(fVar4);
  fVar8 = 1.0 - param_1;
  if (0.05 < ABS(fVar4)) {
    fVar1 = sinf(fVar4);
    fVar8 = sinf(fVar8 * fVar4);
    fVar8 = fVar8 * (1.0 / fVar1);
    param_1 = sinf(fVar4 * param_1);
    param_1 = param_1 * (1.0 / fVar1);
  }
  fVar2 = fVar2 + fVar8 * fVar10 * param_1;
  fVar9 = fVar9 + fVar8 * fVar11 * param_1;
  fVar3 = fVar3 + fVar8 * fVar7 * param_1;
  fVar5 = fVar5 + fVar8 * fVar6 * param_1;
  fVar2 = SQRT(fVar5 + fVar5 * (fVar3 + fVar3 * (fVar9 + fVar9 * fVar2 * fVar2)));
  if ((fVar2 < -1e-06) || (1e-06 < fVar2)) {
    fVar9 = fVar9 * (1.0 / fVar2);
  }
  else {
    fVar9 = 1.0;
  }
  return fVar9;
}


// ==== 00821e0c  FUN_00821e0c  size=356

void FUN_00821e0c(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  long lVar6;
  ulong uVar7;
  undefined4 *puVar8;
  undefined4 *__ptr;
  undefined4 *puVar9;
  
  __ptr = (undefined4 *)param_1[1];
  if ((ulong)((param_1[2] - (long)__ptr >> 2) * -0x5555555555555555) < param_2) {
    puVar9 = (undefined4 *)*param_1;
    lVar6 = (long)__ptr - (long)puVar9 >> 2;
    uVar1 = lVar6 * -0x5555555555555555 + param_2;
    if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar2 = param_1[2] - (long)puVar9 >> 2;
    uVar7 = lVar2 * 0x5555555555555556;
    if (uVar1 <= uVar7) {
      uVar1 = uVar7;
    }
    if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar2 * -0x5555555555555555)) {
      uVar1 = 0x1555555555555555;
    }
    if (uVar1 == 0) {
      lVar2 = 0;
    }
    else {
      if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar2 = FUN_0068b3fc(uVar1 * 0xc);
    }
    puVar3 = (undefined4 *)(lVar2 + lVar6 * 4);
    puVar5 = puVar3 + ((param_2 * 0xc) / 0xc) * 3;
    puVar4 = puVar3;
    if (__ptr != puVar9) {
      do {
        puVar8 = __ptr + -3;
        puVar3 = puVar4 + -3;
        *puVar3 = *puVar8;
        puVar4[-2] = __ptr[-2];
        puVar4[-1] = __ptr[-1];
        puVar4 = puVar3;
        __ptr = puVar8;
      } while (puVar9 != puVar8);
      __ptr = (undefined4 *)*param_1;
    }
    *param_1 = (long)puVar3;
    param_1[1] = (long)puVar5;
    param_1[2] = lVar2 + uVar1 * 0xc;
    if (__ptr != (undefined4 *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    param_1[1] = (long)(__ptr + ((param_2 * 0xc) / 0xc) * 3);
  }
  return;
}


// ==== 00821f70  FUN_00821f70  size=260

void FUN_00821f70(long *param_1,ulong param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined4 *puVar7;
  undefined4 *__ptr;
  undefined4 *puVar8;
  long lVar9;
  
  __ptr = (undefined4 *)param_1[1];
  if ((ulong)(param_1[2] - (long)__ptr >> 3) < param_2) {
    puVar8 = (undefined4 *)*param_1;
    lVar9 = (long)__ptr - (long)puVar8 >> 3;
    uVar1 = lVar9 + param_2;
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar3 = param_1[2] - (long)puVar8;
    uVar6 = lVar3 >> 2;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (0xffffffffffffffe < (ulong)(lVar3 >> 3)) {
      uVar1 = 0x1fffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar3 = 0;
    }
    else {
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar3 = FUN_0068b3fc(uVar1 << 3);
    }
    puVar5 = (undefined4 *)(lVar3 + lVar9 * 8);
    puVar2 = puVar5 + param_2 * 2;
    puVar4 = puVar5;
    if (__ptr != puVar8) {
      do {
        puVar7 = __ptr + -2;
        puVar5 = puVar4 + -2;
        *puVar5 = *puVar7;
        puVar4[-1] = __ptr[-1];
        puVar4 = puVar5;
        __ptr = puVar7;
      } while (puVar8 != puVar7);
      __ptr = (undefined4 *)*param_1;
    }
    *param_1 = (long)puVar5;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar3 + uVar1 * 8;
    if (__ptr != (undefined4 *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    param_1[1] = (long)(__ptr + param_2 * 2);
  }
  return;
}


// ==== 00822074  FUN_00822074  size=740

void FUN_00822074(ulong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  uVar4 = param_1[2];
  puVar2 = (undefined8 *)*param_1;
  uVar12 = (long)param_3 - (long)param_2;
  uVar11 = (long)uVar12 >> 3;
  if (uVar11 <= (ulong)((long)(uVar4 - (long)puVar2) >> 3)) {
    uVar4 = param_1[1];
    uVar12 = uVar4 - (long)puVar2;
    puVar3 = (undefined8 *)((long)param_2 + uVar12);
    puVar6 = puVar3;
    if (uVar11 <= (ulong)((long)uVar12 >> 3)) {
      puVar6 = param_3;
    }
    puVar7 = puVar2;
    puVar5 = param_2;
    if (puVar6 != param_2) {
      do {
        if (puVar5 != puVar7) {
          *(undefined4 *)puVar7 = *(undefined4 *)puVar5;
          *(undefined4 *)((long)puVar7 + 4) = *(undefined4 *)((long)puVar5 + 4);
        }
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      } while (puVar6 != puVar5);
    }
    if (uVar11 <= (ulong)((long)uVar12 >> 3)) {
      param_1[1] = (ulong)puVar7;
      return;
    }
    puVar5 = (undefined8 *)param_1[1];
    if (puVar6 != param_3) {
      uVar4 = (long)puVar2 - uVar4;
      uVar11 = uVar12;
      if ((long)uVar12 < 0) {
        uVar11 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar11) {
        uVar11 = 1;
      }
      uVar8 = uVar4;
      if ((long)uVar4 <= (long)uVar12) {
        uVar8 = uVar12;
      }
      uVar8 = (long)param_3 + (~(uVar11 * (uVar8 >> 3)) * 8 - (long)param_2);
      if (0x37 < uVar8) {
        uVar10 = uVar12;
        if ((long)uVar12 < 0) {
          uVar10 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar10) {
          uVar10 = 1;
        }
        uVar9 = uVar4;
        if ((long)uVar4 <= (long)uVar12) {
          uVar9 = uVar12;
        }
        uVar10 = uVar10 * (uVar9 >> 3);
        uVar9 = (long)param_3 + (~uVar10 * 8 - (long)param_2) >> 3;
        if ((param_2 + uVar9 + uVar10 + 1 <= puVar5) || (puVar5 + uVar9 + 1 <= puVar3)) {
          uVar8 = (uVar8 >> 3) + 1;
          if ((long)uVar4 <= (long)uVar12) {
            uVar4 = uVar12;
          }
          uVar12 = uVar8 & 0x3ffffffffffffff8;
          puVar2 = puVar5 + 4;
          puVar5 = puVar5 + uVar12;
          puVar3 = puVar3 + uVar12;
          puVar6 = param_2 + uVar11 * (uVar4 >> 3) + 4;
          uVar11 = uVar12;
          do {
            uVar15 = puVar6[-4];
            uVar14 = puVar6[-1];
            uVar13 = puVar6[-2];
            uVar19 = puVar6[1];
            uVar18 = *puVar6;
            uVar17 = puVar6[3];
            uVar16 = puVar6[2];
            uVar11 = uVar11 - 8;
            puVar2[-3] = puVar6[-3];
            puVar2[-4] = uVar15;
            puVar2[-1] = uVar14;
            puVar2[-2] = uVar13;
            puVar2[1] = uVar19;
            *puVar2 = uVar18;
            puVar2[3] = uVar17;
            puVar2[2] = uVar16;
            puVar6 = puVar6 + 8;
            puVar2 = puVar2 + 8;
          } while (uVar11 != 0);
          if (uVar8 == uVar12) goto LAB_00822294;
        }
      }
      do {
        *(undefined4 *)puVar5 = *(undefined4 *)puVar3;
        puVar1 = (undefined4 *)((long)puVar3 + 4);
        puVar3 = puVar3 + 1;
        *(undefined4 *)((long)puVar5 + 4) = *puVar1;
        puVar5 = puVar5 + 1;
      } while (puVar3 != param_3);
    }
LAB_00822294:
    param_1[1] = (ulong)puVar5;
    return;
  }
  if (puVar2 != (undefined8 *)0x0) {
    param_1[1] = (ulong)puVar2;
    free(puVar2);
    uVar4 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < (long)uVar12) {
    if (uVar11 <= (ulong)((long)uVar4 >> 2)) {
      uVar11 = (long)uVar4 >> 2;
    }
    if (0xffffffffffffffe < (ulong)((long)uVar4 >> 3)) {
      uVar11 = 0x1fffffffffffffff;
    }
    if (uVar11 >> 0x3d == 0) {
      puVar2 = (undefined8 *)FUN_0068b3fc(uVar11 * 8);
      *param_1 = (ulong)puVar2;
      param_1[1] = (ulong)puVar2;
      param_1[2] = (ulong)(puVar2 + uVar11);
      if (param_2 != param_3) {
        uVar11 = uVar12 - 8;
        puVar3 = puVar2;
        if ((0x37 < uVar11) &&
           (((undefined8 *)((long)param_2 + (uVar11 & 0xfffffffffffffff8) + 8) <= puVar2 ||
            ((undefined8 *)((long)puVar2 + (uVar12 & 0xfffffffffffffff8)) <= param_2)))) {
          uVar11 = (uVar11 >> 3) + 1;
          uVar12 = uVar11 & 0x3ffffffffffffff8;
          puVar3 = puVar2 + 4;
          puVar2 = puVar2 + uVar12;
          puVar6 = param_2 + 4;
          uVar4 = uVar12;
          do {
            uVar15 = puVar6[-4];
            uVar14 = puVar6[-1];
            uVar13 = puVar6[-2];
            uVar19 = puVar6[1];
            uVar18 = *puVar6;
            uVar17 = puVar6[3];
            uVar16 = puVar6[2];
            uVar4 = uVar4 - 8;
            puVar3[-3] = puVar6[-3];
            puVar3[-4] = uVar15;
            puVar3[-1] = uVar14;
            puVar3[-2] = uVar13;
            puVar3[1] = uVar19;
            *puVar3 = uVar18;
            puVar3[3] = uVar17;
            puVar3[2] = uVar16;
            puVar3 = puVar3 + 8;
            puVar6 = puVar6 + 8;
          } while (uVar4 != 0);
          puVar3 = puVar2;
          param_2 = param_2 + uVar12;
          if (uVar11 == uVar12) goto LAB_0082233c;
        }
        do {
          puVar6 = param_2 + 1;
          puVar2 = puVar3 + 1;
          *puVar3 = *param_2;
          puVar3 = puVar2;
          param_2 = puVar6;
        } while (param_3 != puVar6);
      }
LAB_0082233c:
      param_1[1] = (ulong)puVar2;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00822358  FUN_00822358  size=412

void FUN_00822358(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  long lVar6;
  ulong uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *__ptr;
  uint *puVar11;
  ulong uVar12;
  long lVar13;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar11 = (uint *)*param_3;
  puVar3 = (uint *)param_3[1];
  lVar13 = (long)puVar3 - (long)puVar11;
  if (lVar13 == 0) {
    __ptr = (undefined4 *)0x0;
    puVar5 = (undefined4 *)0x0;
  }
  else {
    if ((ulong)(lVar13 >> 2) >> 0x3d != 0) {
                    /* try { // try from 008224e8 to 008224f3 has its CatchHandler @ 008224f4 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 0082239c to 0082239f has its CatchHandler @ 008224f4 */
    puVar5 = (undefined4 *)FUN_0068b3fc(lVar13 * 2);
    __ptr = puVar5 + (lVar13 >> 2) * 2;
    *param_1 = (long)puVar5;
    param_1[1] = (long)puVar5;
    param_1[2] = (long)__ptr;
  }
  if (puVar11 != puVar3) {
    while( true ) {
      uVar4 = *puVar11;
      lVar13 = *param_2;
      puVar8 = (undefined4 *)(lVar13 + (ulong)uVar4 * 8);
      if (puVar5 == __ptr) {
        puVar5 = (undefined4 *)*param_1;
        uVar12 = (long)__ptr - (long)puVar5 >> 3;
        uVar1 = uVar12 + 1;
        if (uVar1 >> 0x3d != 0) {
                    /* try { // try from 008224d4 to 008224e7 has its CatchHandler @ 008224fc */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_1);
        }
        uVar7 = (long)__ptr - (long)puVar5 >> 2;
        if (uVar1 <= uVar7) {
          uVar1 = uVar7;
        }
        if (0xffffffffffffffe < uVar12) {
          uVar1 = 0x1fffffffffffffff;
        }
        if (uVar1 == 0) {
          lVar6 = 0;
        }
        else {
          if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 0082243c to 0082243f has its CatchHandler @ 008224f8 */
          lVar6 = FUN_0068b3fc(uVar1 << 3);
        }
        puVar2 = (undefined4 *)(lVar6 + uVar12 * 8);
        *puVar2 = *puVar8;
        puVar2[1] = *(undefined4 *)(lVar13 + (ulong)uVar4 * 8 + 4);
        puVar8 = puVar2;
        puVar9 = puVar2;
        if (__ptr != puVar5) {
          do {
            puVar10 = __ptr + -2;
            puVar9 = puVar8 + -2;
            *puVar9 = *puVar10;
            puVar8[-1] = __ptr[-1];
            puVar8 = puVar9;
            __ptr = puVar10;
          } while (puVar5 != puVar10);
          __ptr = (undefined4 *)*param_1;
        }
        *param_1 = (long)puVar9;
        param_1[1] = (long)(puVar2 + 2);
        param_1[2] = lVar6 + uVar1 * 8;
        if (__ptr != (undefined4 *)0x0) {
          free(__ptr);
        }
      }
      else {
        *puVar5 = *puVar8;
        puVar5[1] = puVar8[1];
        param_1[1] = (long)(puVar5 + 2);
      }
      puVar11 = puVar11 + 1;
      if (puVar11 == puVar3) break;
      puVar5 = (undefined4 *)param_1[1];
      __ptr = (undefined4 *)param_1[2];
    }
  }
  return;
}


// ==== 00822518  FUN_00822518  size=20

void FUN_00822518(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019999a0 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0082252c  FUN_0082252c  size=40

void FUN_0082252c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019999a0 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 00822554  FUN_00822554  size=20

void FUN_00822554(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019999a8 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 00822568  FUN_00822568  size=40

void FUN_00822568(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019999a8 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 00822590  FUN_00822590  size=1564

void FUN_00822590(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  
LAB_008225dc:
  puVar13 = (undefined8 *)((long)param_2 - 0x1c);
  puVar14 = param_1;
LAB_008225e4:
  do {
    param_1 = puVar14;
    uVar3 = (long)param_2 - (long)param_1;
    switch(((long)uVar3 >> 2) * 0x6db6db6db6db6db7) {
    case 0:
    case 1:
      goto switchD_008229dc_caseD_0;
    case 2:
      if (*(float *)(param_2 + -1) <= *(float *)((long)param_1 + 0x14)) {
        return;
      }
      uVar11 = param_1[1];
      uVar17 = *param_1;
      uVar19 = *(undefined4 *)(param_1 + 2);
      uVar8 = *(undefined8 *)((long)param_1 + 0x14);
      if (param_1 != puVar13) {
        *(undefined4 *)param_1 = *(undefined4 *)((long)param_2 - 0x1c);
        *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)(param_2 + -3);
        *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_2 - 0x14);
        *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)(param_2 + -2);
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_2 - 0xc);
      }
      *(undefined8 *)((long)param_1 + 0x14) = param_2[-1];
      *(undefined8 *)((long)param_2 - 0x14) = uVar11;
      *(undefined8 *)((long)param_2 - 0x1c) = uVar17;
      *(undefined4 *)((long)param_2 - 0xc) = uVar19;
      param_2[-1] = uVar8;
      return;
    case 3:
      FUN_00822bac(param_1,(undefined4 *)((long)param_1 + 0x1c),puVar13,param_3);
      return;
    case 4:
      FUN_00822d90(param_1,(undefined4 *)((long)param_1 + 0x1c),param_1 + 7,puVar13,param_3);
      return;
    case 5:
      FUN_00822f10(param_1,(undefined4 *)((long)param_1 + 0x1c),param_1 + 7,
                   (undefined4 *)((long)param_1 + 0x54),puVar13,param_3);
      return;
    default:
      if ((long)uVar3 < 0xc4) {
        FUN_00822bac(param_1,(undefined4 *)((long)param_1 + 0x1c),param_1 + 7,param_3);
        if ((undefined8 *)((long)param_1 + 0x54U) == param_2) {
          return;
        }
        lVar4 = 0;
        puVar14 = (undefined8 *)((long)param_1 + 0x54U);
        puVar13 = param_1 + 7;
        goto LAB_00822b40;
      }
      if ((long)uVar3 < 0x6d45) {
        puVar14 = (undefined8 *)((long)param_1 + ((ulong)((uint)uVar3 >> 3 & 0x1fff) / 7) * 0x1c);
        iVar1 = FUN_00822bac(param_1,puVar14,puVar13,param_3);
        fVar16 = *(float *)((long)param_1 + 0x14);
        fVar18 = *(float *)((long)puVar14 + 0x14);
        if (fVar16 <= fVar18) goto LAB_00822650;
LAB_00822708:
        puVar7 = (undefined8 *)((long)param_1 + 0x1c);
        puVar6 = puVar13;
        puVar9 = puVar14;
        if (puVar7 < puVar13) goto LAB_00822748;
        goto LAB_00822718;
      }
      puVar14 = (undefined8 *)((long)param_1 + (uVar3 / 0x38) * 0x1c);
      lVar4 = (uVar3 / 0x70) * 0x1c;
      iVar1 = FUN_00822f10(param_1,(undefined4 *)((long)param_1 + lVar4),puVar14,
                           (undefined4 *)((long)puVar14 + lVar4),puVar13,param_3);
      fVar16 = *(float *)((long)param_1 + 0x14);
      fVar18 = *(float *)((long)puVar14 + 0x14);
      if (fVar18 < fVar16) goto LAB_00822708;
LAB_00822650:
      puVar7 = param_2;
      while (puVar9 = puVar7, param_1 + 7 != puVar9) {
        puVar7 = (undefined8 *)((long)puVar9 - 0x1c);
        if (fVar18 < *(float *)((long)puVar9 - 0x24)) goto code_r0x00822670;
      }
      puVar7 = (undefined8 *)((long)param_1 + 0x1c);
      if (fVar16 <= *(float *)(param_2 + -1)) {
        if (puVar7 == puVar13) {
          return;
        }
        puVar7 = param_1 + 7;
        while (fVar16 <= *(float *)(puVar7 + -1)) {
          puVar7 = (undefined8 *)((long)puVar7 + 0x1c);
          if (param_2 == puVar7) {
            return;
          }
        }
        uVar11 = *(undefined8 *)((long)puVar7 - 0x14);
        uVar17 = *(undefined8 *)((long)puVar7 - 0x1c);
        uVar19 = *(undefined4 *)((long)puVar7 - 0xc);
        uVar8 = puVar7[-1];
        *(undefined4 *)((long)puVar7 - 0x1c) = *(undefined4 *)((long)param_2 - 0x1c);
        *(undefined4 *)(puVar7 + -3) = *(undefined4 *)(param_2 + -3);
        *(undefined4 *)((long)puVar7 - 0x14) = *(undefined4 *)((long)param_2 - 0x14);
        *(undefined4 *)(puVar7 + -2) = *(undefined4 *)(param_2 + -2);
        *(undefined4 *)((long)puVar7 - 0xc) = *(undefined4 *)((long)param_2 - 0xc);
        puVar7[-1] = param_2[-1];
        *(undefined8 *)((long)param_2 - 0x14) = uVar11;
        *(undefined8 *)((long)param_2 - 0x1c) = uVar17;
        *(undefined4 *)((long)param_2 - 0xc) = uVar19;
        param_2[-1] = uVar8;
      }
      puVar9 = puVar13;
      if (puVar7 == puVar13) {
        return;
      }
      while( true ) {
        puVar14 = (undefined8 *)((long)puVar7 - 0x1c);
        do {
          puVar6 = puVar14;
          puVar14 = (undefined8 *)((long)puVar6 + 0x1c);
        } while (*(float *)((long)param_1 + 0x14) <= *(float *)(puVar6 + 6));
        puVar7 = puVar6 + 7;
        do {
          puVar15 = puVar9;
          puVar9 = (undefined8 *)((long)puVar15 - 0x1c);
        } while (*(float *)(puVar15 + -1) < *(float *)((long)param_1 + 0x14));
        if (puVar9 <= puVar14) break;
        uVar11 = *(undefined8 *)((long)puVar6 + 0x24);
        uVar17 = *puVar14;
        uVar19 = *(undefined4 *)((long)puVar6 + 0x2c);
        uVar8 = puVar6[6];
        *(undefined4 *)puVar14 = *(undefined4 *)puVar9;
        *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(puVar15 + -3);
        *(undefined4 *)((long)puVar6 + 0x24) = *(undefined4 *)((long)puVar15 - 0x14);
        *(undefined4 *)(puVar6 + 5) = *(undefined4 *)(puVar15 + -2);
        *(undefined4 *)((long)puVar6 + 0x2c) = *(undefined4 *)((long)puVar15 - 0xc);
        puVar6[6] = puVar15[-1];
        *(undefined8 *)((long)puVar15 - 0x14) = uVar11;
        *puVar9 = uVar17;
        *(undefined4 *)((long)puVar15 - 0xc) = uVar19;
        puVar15[-1] = uVar8;
      }
    }
  } while( true );
LAB_00822b40:
  puVar7 = puVar14;
  fVar16 = *(float *)((long)puVar7 + 0x14);
  if (*(float *)((long)puVar13 + 0x14) < fVar16) {
    uVar17 = puVar7[1];
    uVar8 = *puVar7;
    uVar20 = *(undefined4 *)(puVar7 + 2);
    uVar19 = *(undefined4 *)(puVar7 + 3);
    lVar10 = lVar4;
    do {
      lVar12 = lVar10;
      *(undefined4 *)((long)param_1 + lVar12 + 0x54) =
           *(undefined4 *)((long)param_1 + lVar12 + 0x38);
      *(undefined4 *)((long)param_1 + lVar12 + 0x58) =
           *(undefined4 *)((long)param_1 + lVar12 + 0x3c);
      *(undefined8 *)((long)param_1 + lVar12 + 0x5c) =
           *(undefined8 *)((long)param_1 + lVar12 + 0x40);
      *(undefined4 *)((long)param_1 + lVar12 + 100) = *(undefined4 *)((long)param_1 + lVar12 + 0x48)
      ;
      *(undefined8 *)((long)param_1 + lVar12 + 0x68) =
           *(undefined8 *)((long)param_1 + lVar12 + 0x4c);
      puVar14 = param_1;
      if (lVar12 == -0x38) goto LAB_00822b20;
      lVar10 = lVar12 + -0x1c;
    } while (*(float *)((long)param_1 + lVar12 + 0x30) < fVar16);
    puVar14 = (undefined8 *)((long)param_1 + lVar12 + 0x38);
LAB_00822b20:
    puVar14[1] = uVar17;
    *puVar14 = uVar8;
    *(undefined4 *)(puVar14 + 2) = uVar20;
    *(float *)((long)param_1 + lVar12 + 0x4c) = fVar16;
    *(undefined4 *)((long)param_1 + lVar12 + 0x50) = uVar19;
  }
  lVar4 = lVar4 + 0x1c;
  puVar14 = (undefined8 *)((long)puVar7 + 0x1cU);
  puVar13 = puVar7;
  if ((undefined8 *)((long)puVar7 + 0x1cU) == param_2) {
switchD_008229dc_caseD_0:
    return;
  }
  goto LAB_00822b40;
code_r0x00822670:
  uVar11 = param_1[1];
  uVar17 = *param_1;
  uVar19 = *(undefined4 *)(param_1 + 2);
  uVar8 = *(undefined8 *)((long)param_1 + 0x14);
  puVar6 = puVar9 + -7;
  iVar1 = iVar1 + 1;
  *(undefined4 *)param_1 = *(undefined4 *)puVar6;
  *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)puVar9 - 0x34);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(puVar9 + -6);
  *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)puVar9 - 0x2c);
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar9 + -5);
  *(undefined8 *)((long)param_1 + 0x14) = *(undefined8 *)((long)puVar9 - 0x24);
  puVar9[-6] = uVar11;
  *puVar6 = uVar17;
  *(undefined4 *)(puVar9 + -5) = uVar19;
  *(undefined8 *)((long)puVar9 - 0x24) = uVar8;
  puVar7 = (undefined8 *)((long)param_1 + 0x1c);
  puVar9 = puVar14;
  if (puVar7 < puVar6) {
LAB_00822748:
    while( true ) {
      puVar14 = puVar9;
      puVar15 = (undefined8 *)((long)puVar7 - 0x1c);
      lVar4 = (long)puVar7 - (long)puVar6;
      do {
        lVar10 = lVar4;
        puVar9 = puVar15;
        puVar15 = (undefined8 *)((long)puVar9 + 0x1c);
        lVar4 = lVar10 + 0x1c;
      } while (*(float *)((long)puVar14 + 0x14) < *(float *)(puVar9 + 6));
      puVar7 = puVar9 + 7;
      do {
        puVar5 = puVar6;
        puVar6 = (undefined8 *)((long)puVar5 - 0x1c);
        lVar10 = lVar10 + 0x1c;
      } while (*(float *)(puVar5 + -1) <= *(float *)((long)puVar14 + 0x14));
      if (puVar6 < puVar15) break;
      uVar17 = *(undefined8 *)((long)puVar9 + 0x24);
      uVar8 = *puVar15;
      uVar19 = *(undefined4 *)((long)puVar9 + 0x2c);
      if (lVar10 != 0) {
        *(undefined4 *)puVar15 = *(undefined4 *)puVar6;
        *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(puVar5 + -3);
        *(undefined4 *)((long)puVar9 + 0x24) = *(undefined4 *)((long)puVar5 - 0x14);
        *(undefined4 *)(puVar9 + 5) = *(undefined4 *)(puVar5 + -2);
        *(undefined4 *)((long)puVar9 + 0x2c) = *(undefined4 *)((long)puVar5 - 0xc);
      }
      uVar11 = puVar9[6];
      iVar1 = iVar1 + 1;
      puVar9[6] = puVar5[-1];
      *(undefined8 *)((long)puVar5 - 0x14) = uVar17;
      *puVar6 = uVar8;
      *(undefined4 *)((long)puVar5 - 0xc) = uVar19;
      puVar5[-1] = uVar11;
      puVar9 = puVar6;
      if (puVar14 != puVar15) {
        puVar9 = puVar14;
      }
    }
    if (puVar15 == puVar14) goto LAB_0082282c;
  }
  else {
LAB_00822718:
    puVar15 = (undefined8 *)((long)param_1 + 0x1c);
    if (puVar15 == puVar14) goto LAB_0082282c;
  }
  if (*(float *)((long)puVar15 + 0x14) < *(float *)((long)puVar14 + 0x14)) {
    uVar11 = puVar15[1];
    uVar17 = *puVar15;
    uVar19 = *(undefined4 *)(puVar15 + 2);
    uVar8 = *(undefined8 *)((long)puVar15 + 0x14);
    *(undefined4 *)puVar15 = *(undefined4 *)puVar14;
    iVar1 = iVar1 + 1;
    *(undefined4 *)((long)puVar15 + 4) = *(undefined4 *)((long)puVar14 + 4);
    *(undefined4 *)(puVar15 + 1) = *(undefined4 *)(puVar14 + 1);
    *(undefined4 *)((long)puVar15 + 0xc) = *(undefined4 *)((long)puVar14 + 0xc);
    *(undefined4 *)(puVar15 + 2) = *(undefined4 *)(puVar14 + 2);
    *(undefined8 *)((long)puVar15 + 0x14) = *(undefined8 *)((long)puVar14 + 0x14);
    puVar14[1] = uVar11;
    *puVar14 = uVar17;
    *(undefined4 *)(puVar14 + 2) = uVar19;
    *(undefined8 *)((long)puVar14 + 0x14) = uVar8;
  }
LAB_0082282c:
  if (iVar1 == 0) {
    uVar3 = FUN_00823108(param_1,puVar15,param_3);
    uVar2 = FUN_00823108((undefined8 *)((long)puVar15 + 0x1cU),param_2,param_3);
    if ((uVar2 & 1) != 0) goto LAB_008229bc;
    puVar14 = (undefined8 *)((long)puVar15 + 0x1cU);
    if ((uVar3 & 1) != 0) goto LAB_008225e4;
  }
  if (((long)param_2 - (long)puVar15 >> 2) * 0x6db6db6db6db6db7 <=
      ((long)puVar15 - (long)param_1 >> 2) * 0x6db6db6db6db6db7) {
    FUN_00822590((undefined4 *)((long)puVar15 + 0x1c),param_2,param_3);
    param_2 = puVar15;
    goto LAB_008225dc;
  }
  FUN_00822590(param_1,puVar15,param_3);
  puVar14 = (undefined8 *)((long)puVar15 + 0x1c);
  goto LAB_008225e4;
LAB_008229bc:
  param_2 = puVar15;
  if ((uVar3 & 1) != 0) {
    return;
  }
  goto LAB_008225dc;
}


// ==== 00822bac  FUN_00822bac  size=484

undefined8 FUN_00822bac(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  
  fVar9 = *(float *)((long)param_2 + 0x14);
  if (*(float *)((long)param_1 + 0x14) < fVar9) {
    uVar8 = *(undefined4 *)param_1;
    uVar7 = *(undefined4 *)((long)param_1 + 4);
    uVar6 = *(undefined4 *)(param_1 + 1);
    uVar5 = *(undefined4 *)((long)param_1 + 0xc);
    uVar3 = *(undefined4 *)(param_1 + 2);
    uVar2 = *(undefined8 *)((long)param_1 + 0x14);
    if (*(float *)((long)param_3 + 0x14) <= fVar9) {
      if (param_1 != param_2) {
        *(undefined4 *)param_1 = *(undefined4 *)param_2;
        *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + 4);
        *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
        *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
      }
      *(undefined8 *)((long)param_1 + 0x14) = *(undefined8 *)((long)param_2 + 0x14);
      *(undefined4 *)param_2 = uVar8;
      *(undefined4 *)((long)param_2 + 4) = uVar7;
      *(undefined4 *)(param_2 + 1) = uVar6;
      *(undefined4 *)((long)param_2 + 0xc) = uVar5;
      *(undefined4 *)(param_2 + 2) = uVar3;
      *(undefined8 *)((long)param_2 + 0x14) = uVar2;
      if (*(float *)((long)param_3 + 0x14) <= (float)uVar2) {
        return 1;
      }
      if (param_2 != param_3) {
        *(undefined4 *)param_2 = *(undefined4 *)param_3;
        *(undefined4 *)((long)param_2 + 4) = *(undefined4 *)((long)param_3 + 4);
        *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_3 + 1);
        *(undefined4 *)((long)param_2 + 0xc) = *(undefined4 *)((long)param_3 + 0xc);
        *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
      }
      uVar1 = 2;
      *(undefined8 *)((long)param_2 + 0x14) = *(undefined8 *)((long)param_3 + 0x14);
    }
    else {
      if (param_1 != param_3) {
        *(undefined4 *)param_1 = *(undefined4 *)param_3;
        *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_3 + 4);
        *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
        *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_3 + 0xc);
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_3 + 2);
      }
      *(undefined8 *)((long)param_1 + 0x14) = *(undefined8 *)((long)param_3 + 0x14);
      uVar1 = 1;
    }
    *(undefined4 *)param_3 = uVar8;
    *(undefined4 *)((long)param_3 + 4) = uVar7;
    *(undefined4 *)(param_3 + 1) = uVar6;
    *(undefined4 *)((long)param_3 + 0xc) = uVar5;
    *(undefined4 *)(param_3 + 2) = uVar3;
    *(undefined8 *)((long)param_3 + 0x14) = uVar2;
    return uVar1;
  }
  if (*(float *)((long)param_3 + 0x14) <= fVar9) {
    return 0;
  }
  uVar4 = param_2[1];
  uVar1 = *param_2;
  uVar3 = *(undefined4 *)(param_2 + 2);
  uVar2 = *(undefined8 *)((long)param_2 + 0x14);
  if (param_2 != param_3) {
    *(undefined4 *)param_2 = *(undefined4 *)param_3;
    *(undefined4 *)((long)param_2 + 4) = *(undefined4 *)((long)param_3 + 4);
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_3 + 1);
    *(undefined4 *)((long)param_2 + 0xc) = *(undefined4 *)((long)param_3 + 0xc);
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
  }
  *(undefined8 *)((long)param_2 + 0x14) = *(undefined8 *)((long)param_3 + 0x14);
  param_3[1] = uVar4;
  *param_3 = uVar1;
  *(undefined4 *)(param_3 + 2) = uVar3;
  *(undefined8 *)((long)param_3 + 0x14) = uVar2;
  if (*(float *)((long)param_2 + 0x14) <= *(float *)((long)param_1 + 0x14)) {
    return 1;
  }
  uVar4 = param_1[1];
  uVar1 = *param_1;
  uVar3 = *(undefined4 *)(param_1 + 2);
  uVar2 = *(undefined8 *)((long)param_1 + 0x14);
  if (param_1 != param_2) {
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + 4);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
  }
  *(undefined8 *)((long)param_1 + 0x14) = *(undefined8 *)((long)param_2 + 0x14);
  param_2[1] = uVar4;
  *param_2 = uVar1;
  *(undefined4 *)(param_2 + 2) = uVar3;
  *(undefined8 *)((long)param_2 + 0x14) = uVar2;
  return 2;
}


// ==== 00822d90  FUN_00822d90  size=384

ulong FUN_00822d90(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  uVar2 = FUN_00822bac();
  if (*(float *)((long)param_3 + 0x14) < *(float *)((long)param_4 + 0x14)) {
    uVar5 = param_3[1];
    uVar4 = *param_3;
    uVar6 = *(undefined4 *)(param_3 + 2);
    uVar3 = *(undefined8 *)((long)param_3 + 0x14);
    if (param_3 != param_4) {
      *(undefined4 *)param_3 = *(undefined4 *)param_4;
      *(undefined4 *)((long)param_3 + 4) = *(undefined4 *)((long)param_4 + 4);
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_4 + 1);
      *(undefined4 *)((long)param_3 + 0xc) = *(undefined4 *)((long)param_4 + 0xc);
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_4 + 2);
    }
    *(undefined8 *)((long)param_3 + 0x14) = *(undefined8 *)((long)param_4 + 0x14);
    param_4[1] = uVar5;
    *param_4 = uVar4;
    *(undefined4 *)(param_4 + 2) = uVar6;
    *(undefined8 *)((long)param_4 + 0x14) = uVar3;
    iVar1 = (int)uVar2;
    if (*(float *)((long)param_3 + 0x14) <= *(float *)((long)param_2 + 0x14)) {
      return (ulong)(iVar1 + 1);
    }
    uVar5 = param_2[1];
    uVar4 = *param_2;
    uVar6 = *(undefined4 *)(param_2 + 2);
    uVar3 = *(undefined8 *)((long)param_2 + 0x14);
    if (param_2 != param_3) {
      *(undefined4 *)param_2 = *(undefined4 *)param_3;
      *(undefined4 *)((long)param_2 + 4) = *(undefined4 *)((long)param_3 + 4);
      *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_3 + 1);
      *(undefined4 *)((long)param_2 + 0xc) = *(undefined4 *)((long)param_3 + 0xc);
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
    }
    *(undefined8 *)((long)param_2 + 0x14) = *(undefined8 *)((long)param_3 + 0x14);
    param_3[1] = uVar5;
    *param_3 = uVar4;
    *(undefined4 *)(param_3 + 2) = uVar6;
    *(undefined8 *)((long)param_3 + 0x14) = uVar3;
    if (*(float *)((long)param_2 + 0x14) <= *(float *)((long)param_1 + 0x14)) {
      return (ulong)(iVar1 + 2);
    }
    uVar5 = param_1[1];
    uVar4 = *param_1;
    uVar6 = *(undefined4 *)(param_1 + 2);
    uVar3 = *(undefined8 *)((long)param_1 + 0x14);
    if (param_1 != param_2) {
      *(undefined4 *)param_1 = *(undefined4 *)param_2;
      *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + 4);
      *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
      *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
    }
    uVar2 = (ulong)(iVar1 + 3);
    *(undefined8 *)((long)param_1 + 0x14) = *(undefined8 *)((long)param_2 + 0x14);
    param_2[1] = uVar5;
    *param_2 = uVar4;
    *(undefined4 *)(param_2 + 2) = uVar6;
    *(undefined8 *)((long)param_2 + 0x14) = uVar3;
  }
  return uVar2;
}


// ==== 00822f10  FUN_00822f10  size=504

ulong FUN_00822f10(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 *param_5)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  uVar2 = FUN_00822d90();
  if (*(float *)((long)param_4 + 0x14) < *(float *)((long)param_5 + 0x14)) {
    uVar5 = param_4[1];
    uVar4 = *param_4;
    uVar6 = *(undefined4 *)(param_4 + 2);
    uVar3 = *(undefined8 *)((long)param_4 + 0x14);
    if (param_4 != param_5) {
      *(undefined4 *)param_4 = *(undefined4 *)param_5;
      *(undefined4 *)((long)param_4 + 4) = *(undefined4 *)((long)param_5 + 4);
      *(undefined4 *)(param_4 + 1) = *(undefined4 *)(param_5 + 1);
      *(undefined4 *)((long)param_4 + 0xc) = *(undefined4 *)((long)param_5 + 0xc);
      *(undefined4 *)(param_4 + 2) = *(undefined4 *)(param_5 + 2);
    }
    *(undefined8 *)((long)param_4 + 0x14) = *(undefined8 *)((long)param_5 + 0x14);
    param_5[1] = uVar5;
    *param_5 = uVar4;
    *(undefined4 *)(param_5 + 2) = uVar6;
    *(undefined8 *)((long)param_5 + 0x14) = uVar3;
    iVar1 = (int)uVar2;
    if (*(float *)((long)param_4 + 0x14) <= *(float *)((long)param_3 + 0x14)) {
      return (ulong)(iVar1 + 1);
    }
    uVar5 = param_3[1];
    uVar4 = *param_3;
    uVar6 = *(undefined4 *)(param_3 + 2);
    uVar3 = *(undefined8 *)((long)param_3 + 0x14);
    if (param_3 != param_4) {
      *(undefined4 *)param_3 = *(undefined4 *)param_4;
      *(undefined4 *)((long)param_3 + 4) = *(undefined4 *)((long)param_4 + 4);
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_4 + 1);
      *(undefined4 *)((long)param_3 + 0xc) = *(undefined4 *)((long)param_4 + 0xc);
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_4 + 2);
    }
    *(undefined8 *)((long)param_3 + 0x14) = *(undefined8 *)((long)param_4 + 0x14);
    param_4[1] = uVar5;
    *param_4 = uVar4;
    *(undefined4 *)(param_4 + 2) = uVar6;
    *(undefined8 *)((long)param_4 + 0x14) = uVar3;
    if (*(float *)((long)param_3 + 0x14) <= *(float *)((long)param_2 + 0x14)) {
      return (ulong)(iVar1 + 2);
    }
    uVar5 = param_2[1];
    uVar4 = *param_2;
    uVar6 = *(undefined4 *)(param_2 + 2);
    uVar3 = *(undefined8 *)((long)param_2 + 0x14);
    if (param_2 != param_3) {
      *(undefined4 *)param_2 = *(undefined4 *)param_3;
      *(undefined4 *)((long)param_2 + 4) = *(undefined4 *)((long)param_3 + 4);
      *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_3 + 1);
      *(undefined4 *)((long)param_2 + 0xc) = *(undefined4 *)((long)param_3 + 0xc);
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
    }
    *(undefined8 *)((long)param_2 + 0x14) = *(undefined8 *)((long)param_3 + 0x14);
    param_3[1] = uVar5;
    *param_3 = uVar4;
    *(undefined4 *)(param_3 + 2) = uVar6;
    *(undefined8 *)((long)param_3 + 0x14) = uVar3;
    if (*(float *)((long)param_2 + 0x14) <= *(float *)((long)param_1 + 0x14)) {
      return (ulong)(iVar1 + 3);
    }
    uVar5 = param_1[1];
    uVar4 = *param_1;
    uVar6 = *(undefined4 *)(param_1 + 2);
    uVar3 = *(undefined8 *)((long)param_1 + 0x14);
    if (param_1 != param_2) {
      *(undefined4 *)param_1 = *(undefined4 *)param_2;
      *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + 4);
      *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
      *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
    }
    uVar2 = (ulong)(iVar1 + 4);
    *(undefined8 *)((long)param_1 + 0x14) = *(undefined8 *)((long)param_2 + 0x14);
    param_2[1] = uVar5;
    *param_2 = uVar4;
    *(undefined4 *)(param_2 + 2) = uVar6;
    *(undefined8 *)((long)param_2 + 0x14) = uVar3;
  }
  return uVar2;
}


// ==== 00823108  FUN_00823108  size=548

uint FUN_00823108(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  uint extraout_w9;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  switch(((long)param_2 - (long)param_1 >> 2) * 0x6db6db6db6db6db7) {
  case 0:
  case 1:
    return 1;
  case 2:
    if (*(float *)((long)param_1 + 0x14) < *(float *)(param_2 + -1)) {
      uVar12 = param_1[1];
      uVar11 = *param_1;
      uVar13 = *(undefined4 *)(param_1 + 2);
      uVar4 = *(undefined8 *)((long)param_1 + 0x14);
      if ((undefined8 *)((long)param_2 + -0x1c) != param_1) {
        *(undefined4 *)param_1 = *(undefined4 *)((long)param_2 + -0x1c);
        *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)(param_2 + -3);
        *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_2 + -0x14);
        *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)(param_2 + -2);
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_2 + -0xc);
      }
      *(undefined8 *)((long)param_1 + 0x14) = param_2[-1];
      *(undefined8 *)((long)param_2 + -0x14) = uVar12;
      *(undefined8 *)((long)param_2 + -0x1c) = uVar11;
      *(undefined4 *)((long)param_2 + -0xc) = uVar13;
      param_2[-1] = uVar4;
    }
    break;
  case 3:
    FUN_00822bac(param_1,(long)param_1 + 0x1c,(long)param_2 + -0x1c,param_3);
    break;
  case 4:
    FUN_00822d90(param_1,(long)param_1 + 0x1c,param_1 + 7,(long)param_2 + -0x1c,param_3);
    break;
  case 5:
    FUN_00822f10(param_1,(long)param_1 + 0x1c,param_1 + 7,(long)param_1 + 0x54,(long)param_2 + -0x1c
                );
    break;
  default:
    FUN_00822bac(param_1,(long)param_1 + 0x1c,param_1 + 7,param_3);
    uVar5 = extraout_w9;
    if ((undefined8 *)((long)param_1 + 0x54) != param_2) {
      lVar3 = 0;
      uVar5 = 0;
      puVar7 = (undefined8 *)((long)param_1 + 0x54);
      puVar9 = param_1 + 7;
      do {
        puVar6 = puVar7;
        fVar10 = *(float *)((long)puVar6 + 0x14);
        if (*(float *)((long)puVar9 + 0x14) < fVar10) {
          uVar11 = puVar6[1];
          uVar4 = *puVar6;
          uVar14 = *(undefined4 *)(puVar6 + 2);
          uVar13 = *(undefined4 *)(puVar6 + 3);
          lVar1 = lVar3;
          do {
            lVar8 = lVar1;
            *(undefined4 *)((long)param_1 + lVar8 + 0x54) =
                 *(undefined4 *)((long)param_1 + lVar8 + 0x38);
            *(undefined4 *)((long)param_1 + lVar8 + 0x58) =
                 *(undefined4 *)((long)param_1 + lVar8 + 0x3c);
            *(undefined8 *)((long)param_1 + lVar8 + 0x5c) =
                 *(undefined8 *)((long)param_1 + lVar8 + 0x40);
            *(undefined4 *)((long)param_1 + lVar8 + 100) =
                 *(undefined4 *)((long)param_1 + lVar8 + 0x48);
            *(undefined8 *)((long)param_1 + lVar8 + 0x68) =
                 *(undefined8 *)((long)param_1 + lVar8 + 0x4c);
            puVar7 = param_1;
            if (lVar8 == -0x38) goto LAB_008231a0;
            lVar1 = lVar8 + -0x1c;
          } while (*(float *)((long)param_1 + lVar8 + 0x30) < fVar10);
          puVar7 = (undefined8 *)((long)param_1 + lVar8 + 0x38);
LAB_008231a0:
          uVar5 = uVar5 + 1;
          puVar7[1] = uVar11;
          *puVar7 = uVar4;
          *(undefined4 *)(puVar7 + 2) = uVar14;
          *(float *)((long)param_1 + lVar8 + 0x4c) = fVar10;
          *(undefined4 *)((long)param_1 + lVar8 + 0x50) = uVar13;
          if (uVar5 == 8) {
            uVar2 = 0;
            uVar5 = (uint)((undefined8 *)((long)puVar6 + 0x1c) == param_2);
            goto LAB_00823318;
          }
        }
        lVar3 = lVar3 + 0x1c;
        puVar7 = (undefined8 *)((long)puVar6 + 0x1c);
        puVar9 = puVar6;
      } while ((undefined8 *)((long)puVar6 + 0x1c) != param_2);
    }
    uVar2 = 1;
LAB_00823318:
    return uVar2 | uVar5 & 1;
  }
  return 1;
}


// ==== 0082332c  FUN_0082332c  size=300

void FUN_0082332c(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined4 *puVar9;
  undefined4 *__ptr;
  
  puVar3 = (undefined4 *)*param_1;
  __ptr = (undefined4 *)param_1[1];
  lVar6 = (long)__ptr - (long)puVar3 >> 2;
  uVar1 = lVar6 * -0x5555555555555555 + 1;
  if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar7 = param_1[2] - (long)puVar3 >> 2;
  uVar8 = lVar7 * 0x5555555555555556;
  if (uVar1 <= uVar8) {
    uVar1 = uVar8;
  }
  if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar7 * -0x5555555555555555)) {
    uVar1 = 0x1555555555555555;
  }
  if (uVar1 == 0) {
    lVar7 = 0;
  }
  else {
    if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar7 = FUN_0068b3fc(uVar1 * 0xc);
  }
  puVar4 = (undefined8 *)(lVar7 + lVar6 * 4);
  *puVar4 = *param_2;
  puVar2 = (undefined4 *)((long)puVar4 + 0xc);
  *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_2 + 1);
  puVar5 = puVar4;
  if (__ptr != puVar3) {
    do {
      puVar9 = __ptr + -3;
      puVar4 = (undefined8 *)((long)puVar5 + -0xc);
      *(undefined4 *)puVar4 = *puVar9;
      *(undefined4 *)(puVar5 + -1) = __ptr[-2];
      *(undefined4 *)((long)puVar5 + -4) = __ptr[-1];
      puVar5 = puVar4;
      __ptr = puVar9;
    } while (puVar3 != puVar9);
    __ptr = (undefined4 *)*param_1;
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar7 + uVar1 * 0xc;
  if (__ptr != (undefined4 *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00823458  FUN_00823458  size=820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00823458(float *param_1,undefined1 (*param_2) [16],undefined8 param_3,uint param_4,
                 uint param_5,float *param_6,int param_7,uint *param_8)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar13;
  undefined8 unaff_d8;
  undefined8 in_register_00005108;
  float fVar14;
  ulong unaff_d9;
  undefined8 in_register_00005128;
  float fVar15;
  ulong uVar16;
  ulong uVar17;
  float fVar18;
  float local_134;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined2 local_110;
  undefined2 uStack_10e;
  undefined2 uStack_10c;
  undefined2 uStack_10a;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  float local_e8;
  float fStack_e4;
  undefined1 local_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 local_c0 [16];
  byte local_b0;
  long local_a8;
  
  lVar2 = tpidr_el0;
  local_a8 = *(long *)(lVar2 + 0x28);
  if (param_8 == (uint *)0x0) {
    local_130 = *(undefined8 *)param_6;
    if (((int)*param_6 - 3U < param_4 - 7) && ((int)param_6[1] - 3U < param_5 - 7)) {
      uVar3 = FUN_00823a54(param_3,param_2,param_4);
    }
    else {
      FUN_0082378c(param_3,param_4,param_5,local_e0,&local_130,7);
      auVar7 = NEON_uabd(local_e0,*param_2,1);
      auVar8 = NEON_uabd(auStack_d0,param_2[1],1);
      auVar10 = NEON_umull(auVar7._0_8_,auVar7._0_8_,1);
      auVar9 = NEON_uabd(local_c0,param_2[2],1);
      auVar11 = NEON_umull(auVar8._0_8_,auVar8._0_8_,1);
      auVar12 = NEON_umull(auVar9._0_8_,auVar9._0_8_,1);
      iVar6 = (uint)local_b0 - (uint)(byte)param_2[3][0];
      uVar3 = (uint)(ushort)((ushort)auVar7[8] * (ushort)auVar7[8]) +
              (uint)(ushort)((ushort)auVar7[9] * (ushort)auVar7[9]) +
              (uint)auVar10._0_2_ + (uint)auVar10._2_2_ + (uint)auVar11._0_2_ + (uint)auVar11._2_2_
              + (uint)(ushort)((ushort)auVar8[8] * (ushort)auVar8[8]) +
                (uint)(ushort)((ushort)auVar8[9] * (ushort)auVar8[9]) +
              (uint)auVar12._0_2_ + (uint)auVar12._2_2_ +
              (uint)(ushort)((ushort)auVar9[8] * (ushort)auVar9[8]) +
              (uint)(ushort)((ushort)auVar9[9] * (ushort)auVar9[9]) +
              (uint)(ushort)((ushort)auVar7[10] * (ushort)auVar7[10]) +
              (uint)(ushort)((ushort)auVar7[0xb] * (ushort)auVar7[0xb]) +
              (uint)auVar10._4_2_ + (uint)auVar10._6_2_ + (uint)auVar11._4_2_ + (uint)auVar11._6_2_
              + (uint)(ushort)((ushort)auVar8[10] * (ushort)auVar8[10]) +
                (uint)(ushort)((ushort)auVar8[0xb] * (ushort)auVar8[0xb]) +
              (uint)auVar12._4_2_ + (uint)auVar12._6_2_ +
              (uint)(ushort)((ushort)auVar9[10] * (ushort)auVar9[10]) +
              (uint)(ushort)((ushort)auVar9[0xb] * (ushort)auVar9[0xb]) +
              (uint)(ushort)((ushort)auVar7[0xc] * (ushort)auVar7[0xc]) +
              (uint)(ushort)((ushort)auVar7[0xd] * (ushort)auVar7[0xd]) +
              (uint)auVar10._8_2_ + (uint)auVar10._10_2_ +
              (uint)auVar11._8_2_ + (uint)auVar11._10_2_ +
              (uint)(ushort)((ushort)auVar8[0xc] * (ushort)auVar8[0xc]) +
              (uint)(ushort)((ushort)auVar8[0xd] * (ushort)auVar8[0xd]) +
              (uint)auVar12._8_2_ + (uint)auVar12._10_2_ +
              (uint)(ushort)((ushort)auVar9[0xc] * (ushort)auVar9[0xc]) +
              (uint)(ushort)((ushort)auVar9[0xd] * (ushort)auVar9[0xd]) +
              (uint)(ushort)((ushort)auVar7[0xe] * (ushort)auVar7[0xe]) +
              (uint)(ushort)((ushort)auVar7[0xf] * (ushort)auVar7[0xf]) +
              (uint)auVar10._12_2_ + (uint)auVar10._14_2_ +
              (uint)auVar11._12_2_ + (uint)auVar11._14_2_ +
              (uint)(ushort)((ushort)auVar8[0xe] * (ushort)auVar8[0xe]) +
              (uint)(ushort)((ushort)auVar8[0xf] * (ushort)auVar8[0xf]) +
              (uint)auVar12._12_2_ + (uint)auVar12._14_2_ +
              (uint)(ushort)((ushort)auVar9[0xe] * (ushort)auVar9[0xe]) +
              (uint)(ushort)((ushort)auVar9[0xf] * (ushort)auVar9[0xf]) + iVar6 * iVar6;
    }
  }
  else {
    uVar3 = *param_8;
  }
  uStack_128 = DAT_00415300._8_8_;
  local_130 = (long)DAT_00415300;
  uStack_118 = DAT_00415d10._8_8_;
  uStack_120 = (long)DAT_00415d10;
  local_110 = _DAT_0040f430;
  uStack_10e = _UNK_0040f432;
  uStack_10c = _UNK_0040f434;
  uStack_10a = _UNK_0040f436;
  uStack_f8 = DAT_00412f70._8_8_;
  uStack_100 = (long)DAT_00412f70;
  fVar15 = *param_6;
  local_134 = param_6[1];
  *param_1 = fVar15;
  param_1[1] = local_134;
  if (param_7 != 0) {
    iVar6 = 0;
    fVar18 = 0.5;
    uVar16 = (ulong)(uint)fVar15;
    do {
      fVar15 = local_134;
      lVar5 = 0;
      uVar17 = uVar16;
      do {
        fVar13 = fVar18 + *(float *)((long)&local_130 + lVar5 + 4) * fVar15;
        unaff_d8 = CONCAT44((int)((ulong)unaff_d8 >> 0x20),fVar13);
        if (fVar13 < (float)param_5) {
          fVar14 = fVar18 + *(float *)((long)&local_130 + lVar5) * (float)uVar16;
          unaff_d9 = CONCAT44((int)(unaff_d9 >> 0x20),fVar14);
          if (((0.0 <= fVar14) && (fVar14 < (float)param_4)) && (0.0 <= fVar13)) {
            if (((int)fVar14 - 3U < param_4 - 7) && ((int)fVar13 - 3U < param_5 - 7)) {
              auVar7._8_8_ = in_register_00005128;
              auVar7._0_8_ = unaff_d9;
              auVar8._8_8_ = in_register_00005108;
              auVar8._0_8_ = unaff_d8;
              uVar4 = FUN_00823a54(auVar7,auVar8,param_3,param_2,param_4);
            }
            else {
              local_e8 = fVar14;
              fStack_e4 = fVar13;
              FUN_0082378c(param_3,param_4,param_5,local_e0,&local_e8,7);
              auVar7 = NEON_uabd(local_e0,*param_2,1);
              auVar8 = NEON_uabd(auStack_d0,param_2[1],1);
              auVar10 = NEON_umull(auVar7._0_8_,auVar7._0_8_,1);
              auVar9 = NEON_uabd(local_c0,param_2[2],1);
              auVar11 = NEON_umull(auVar8._0_8_,auVar8._0_8_,1);
              auVar12 = NEON_umull(auVar9._0_8_,auVar9._0_8_,1);
              iVar1 = (uint)local_b0 - (uint)(byte)param_2[3][0];
              uVar4 = (uint)(ushort)((ushort)auVar7[8] * (ushort)auVar7[8]) +
                      (uint)(ushort)((ushort)auVar7[9] * (ushort)auVar7[9]) +
                      (uint)auVar10._0_2_ + (uint)auVar10._2_2_ +
                      (uint)auVar11._0_2_ + (uint)auVar11._2_2_ +
                      (uint)(ushort)((ushort)auVar8[8] * (ushort)auVar8[8]) +
                      (uint)(ushort)((ushort)auVar8[9] * (ushort)auVar8[9]) +
                      (uint)auVar12._0_2_ + (uint)auVar12._2_2_ +
                      (uint)(ushort)((ushort)auVar9[8] * (ushort)auVar9[8]) +
                      (uint)(ushort)((ushort)auVar9[9] * (ushort)auVar9[9]) +
                      (uint)(ushort)((ushort)auVar7[10] * (ushort)auVar7[10]) +
                      (uint)(ushort)((ushort)auVar7[0xb] * (ushort)auVar7[0xb]) +
                      (uint)auVar10._4_2_ + (uint)auVar10._6_2_ +
                      (uint)auVar11._4_2_ + (uint)auVar11._6_2_ +
                      (uint)(ushort)((ushort)auVar8[10] * (ushort)auVar8[10]) +
                      (uint)(ushort)((ushort)auVar8[0xb] * (ushort)auVar8[0xb]) +
                      (uint)auVar12._4_2_ + (uint)auVar12._6_2_ +
                      (uint)(ushort)((ushort)auVar9[10] * (ushort)auVar9[10]) +
                      (uint)(ushort)((ushort)auVar9[0xb] * (ushort)auVar9[0xb]) +
                      (uint)(ushort)((ushort)auVar7[0xc] * (ushort)auVar7[0xc]) +
                      (uint)(ushort)((ushort)auVar7[0xd] * (ushort)auVar7[0xd]) +
                      (uint)auVar10._8_2_ + (uint)auVar10._10_2_ +
                      (uint)auVar11._8_2_ + (uint)auVar11._10_2_ +
                      (uint)(ushort)((ushort)auVar8[0xc] * (ushort)auVar8[0xc]) +
                      (uint)(ushort)((ushort)auVar8[0xd] * (ushort)auVar8[0xd]) +
                      (uint)auVar12._8_2_ + (uint)auVar12._10_2_ +
                      (uint)(ushort)((ushort)auVar9[0xc] * (ushort)auVar9[0xc]) +
                      (uint)(ushort)((ushort)auVar9[0xd] * (ushort)auVar9[0xd]) +
                      (uint)(ushort)((ushort)auVar7[0xe] * (ushort)auVar7[0xe]) +
                      (uint)(ushort)((ushort)auVar7[0xf] * (ushort)auVar7[0xf]) +
                      (uint)auVar10._12_2_ + (uint)auVar10._14_2_ +
                      (uint)auVar11._12_2_ + (uint)auVar11._14_2_ +
                      (uint)(ushort)((ushort)auVar8[0xe] * (ushort)auVar8[0xe]) +
                      (uint)(ushort)((ushort)auVar8[0xf] * (ushort)auVar8[0xf]) +
                      (uint)auVar12._12_2_ + (uint)auVar12._14_2_ +
                      (uint)(ushort)((ushort)auVar9[0xe] * (ushort)auVar9[0xe]) +
                      (uint)(ushort)((ushort)auVar9[0xf] * (ushort)auVar9[0xf]) + iVar1 * iVar1;
            }
            if (uVar4 < uVar3) {
              uVar17 = unaff_d9;
              uVar3 = uVar4;
              local_134 = fVar13;
            }
          }
        }
        lVar5 = lVar5 + 8;
      } while (lVar5 != 0x40);
      iVar6 = iVar6 + 1;
      fVar18 = fVar18 * 0.5;
      *param_1 = (float)uVar17;
      param_1[1] = local_134;
      uVar16 = uVar17;
    } while (iVar6 != param_7);
  }
  if (param_8 != (uint *)0x0) {
    *param_8 = uVar3;
  }
  if (*(long *)(lVar2 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0082378c  FUN_0082378c  size=712

void FUN_0082378c(long param_1,uint param_2,uint param_3,long param_4,float *param_5,uint param_6)

{
  uint uVar1;
  long lVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  undefined1 *puVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  byte *pbVar21;
  byte *pbVar22;
  int iVar23;
  
  if (param_6 * param_2 != 0) {
    uVar5 = param_6 >> 1;
    iVar12 = (int)*param_5;
    uVar10 = iVar12 - uVar5;
    uVar20 = (int)param_5[1] - uVar5;
    puVar14 = (undefined1 *)(param_4 + -1);
    param_1 = param_1 + (int)(uVar10 + uVar20 * param_2);
    iVar17 = (int)(((*param_5 - (float)uVar5) - (float)(int)uVar10) + 64.0);
    iVar19 = (int)(((param_5[1] - (float)uVar5) - (float)(int)uVar20) + 64.0);
    lVar15 = (long)(int)param_2;
    iVar9 = param_2 * 2 + -2;
    lVar2 = param_1 + (ulong)(param_6 * param_2);
    lVar13 = param_1 + lVar15;
    iVar6 = iVar19 * iVar17;
    iVar7 = (0x80 - iVar19) * iVar17;
    iVar8 = (0x80 - iVar19) * (0x80 - iVar17);
    iVar19 = (0x80 - iVar17) * iVar19;
    do {
      iVar17 = 0;
      if (-1 < (int)uVar20) {
        iVar17 = param_3 * 2;
      }
      uVar1 = uVar20 + 1;
      iVar23 = 0;
      if (param_3 <= uVar20) {
        iVar23 = (iVar17 + ~uVar20) - uVar20;
      }
      uVar11 = uVar1;
      if (param_3 <= uVar1) {
        if ((int)uVar1 < 0) {
          uVar11 = -uVar20 - 2;
        }
        else {
          uVar11 = (param_3 * 2 + -2) - uVar20;
        }
      }
      if (param_6 != 0) {
        pbVar21 = (byte *)(param_1 + iVar23 * lVar15);
        pbVar3 = pbVar21 + param_6;
        pbVar22 = (byte *)(lVar13 + (int)(uVar11 - uVar1) * lVar15);
        iVar17 = uVar5 - iVar12;
        iVar23 = uVar5 * 2 + iVar12 * -2;
        uVar20 = uVar10;
        do {
          while ((uVar11 = uVar20 + 1, param_2 <= uVar20 || (param_2 <= uVar11))) {
            if (uVar20 < param_2) {
              uVar18 = uVar11;
              if (param_2 <= uVar11) {
                if ((int)uVar11 < 0) {
                  uVar18 = -uVar20 - 2;
                }
                else {
                  uVar18 = iVar9 + iVar17;
                }
              }
              iVar16 = iVar7 * (uint)pbVar21[(int)(uVar18 + iVar17)] + iVar8 * (uint)*pbVar21 +
                       iVar19 * (uint)*pbVar22 + iVar6 * (uint)pbVar22[(int)(uVar18 + iVar17)];
            }
            else {
              iVar16 = 0;
              if (-1 < (int)uVar20) {
                iVar16 = param_2 * 2;
              }
              iVar16 = iVar16 + iVar23 + -1;
              if (uVar11 < param_2) {
                iVar16 = iVar7 * (uint)pbVar21[1] + iVar8 * (uint)pbVar21[iVar16] +
                         iVar19 * (uint)pbVar22[iVar16] + iVar6 * (uint)pbVar22[1];
                goto LAB_008239cc;
              }
              iVar4 = -2;
              if (-1 < (int)uVar11) {
                iVar4 = iVar9;
              }
              iVar16 = iVar7 * (uint)pbVar21[iVar4 + iVar23] + iVar8 * (uint)pbVar21[iVar16] +
                       iVar19 * (uint)pbVar22[iVar16] + iVar6 * (uint)pbVar22[iVar4 + iVar23];
            }
            pbVar21 = pbVar21 + 1;
            puVar14 = puVar14 + 1;
            *puVar14 = (char)(iVar16 + 0x2000U >> 0xe);
            pbVar22 = pbVar22 + 1;
            iVar17 = iVar17 + -1;
            iVar23 = iVar23 + -2;
            uVar20 = uVar11;
            if (pbVar21 == pbVar3) goto LAB_0082386c;
          }
          iVar16 = iVar7 * (uint)pbVar21[1] + iVar8 * (uint)*pbVar21 + iVar19 * (uint)*pbVar22 +
                   iVar6 * (uint)pbVar22[1];
LAB_008239cc:
          pbVar22 = pbVar22 + 1;
          pbVar21 = pbVar21 + 1;
          puVar14 = puVar14 + 1;
          *puVar14 = (char)(iVar16 + 0x2000U >> 0xe);
          iVar17 = iVar17 + -1;
          iVar23 = iVar23 + -2;
          uVar20 = uVar11;
        } while (pbVar21 != pbVar3);
      }
LAB_0082386c:
      param_1 = param_1 + (ulong)param_2;
      lVar13 = lVar13 + (ulong)param_2;
      uVar20 = uVar1;
    } while (param_1 != lVar2);
  }
  return;
}


// ==== 00823a54  FUN_00823a54  size=644

int FUN_00823a54(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                long param_4,undefined1 (*param_5) [16],uint param_6)

{
  long lVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  undefined1 auVar15 [16];
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 local_50 [16];
  undefined1 auStack_40 [16];
  undefined1 local_30 [16];
  byte local_20;
  long local_18;
  
  puVar11 = local_50;
  lVar8 = tpidr_el0;
  local_18 = *(long *)(lVar8 + 0x28);
  uVar9 = param_6 * 7;
  if (uVar9 != 0) {
    fVar14 = param_1._0_4_;
    fVar16 = param_2._0_4_;
    iVar12 = (int)((fVar14 - (float)(int)fVar14) + 64.0);
    iVar13 = (int)((fVar16 - (float)(int)fVar16) + 64.0);
    lVar1 = param_4 + (ulong)(((int)fVar16 + -3) * param_6) + (ulong)((int)fVar14 - 3);
    uVar10 = 0;
    iVar6 = 0x80 - iVar12;
    iVar7 = 0x80 - iVar13;
    do {
      pbVar2 = (byte *)(lVar1 + (ulong)param_6 + uVar10);
      pbVar3 = (byte *)(lVar1 + uVar10);
      bVar4 = pbVar2[1];
      *puVar11 = (char)((iVar6 * (uint)*pbVar2 + (uint)bVar4 * iVar12) * iVar13 +
                        (iVar6 * (uint)*pbVar3 + (uint)pbVar3[1] * iVar12) * iVar7 + 0x2000 >> 0xe);
      bVar5 = pbVar2[2];
      puVar11[1] = (char)((iVar6 * (uint)bVar4 + (uint)bVar5 * iVar12) * iVar13 +
                          (iVar6 * (uint)pbVar3[1] + (uint)pbVar3[2] * iVar12) * iVar7 + 0x2000 >>
                         0xe);
      bVar4 = pbVar2[3];
      puVar11[2] = (char)((iVar6 * (uint)bVar5 + (uint)bVar4 * iVar12) * iVar13 +
                          (iVar6 * (uint)pbVar3[2] + (uint)pbVar3[3] * iVar12) * iVar7 + 0x2000 >>
                         0xe);
      bVar5 = pbVar2[4];
      puVar11[3] = (char)((iVar6 * (uint)bVar4 + (uint)bVar5 * iVar12) * iVar13 +
                          (iVar6 * (uint)pbVar3[3] + (uint)pbVar3[4] * iVar12) * iVar7 + 0x2000 >>
                         0xe);
      bVar4 = pbVar2[5];
      puVar11[4] = (char)((iVar6 * (uint)bVar5 + (uint)bVar4 * iVar12) * iVar13 +
                          (iVar6 * (uint)pbVar3[4] + (uint)pbVar3[5] * iVar12) * iVar7 + 0x2000 >>
                         0xe);
      bVar5 = pbVar2[6];
      puVar11[5] = (char)((iVar6 * (uint)bVar4 + (uint)bVar5 * iVar12) * iVar13 +
                          (iVar6 * (uint)pbVar3[5] + (uint)pbVar3[6] * iVar12) * iVar7 + 0x2000 >>
                         0xe);
      uVar10 = uVar10 + (ulong)(param_6 - 7) + 7;
      puVar11[6] = (char)((iVar6 * (uint)bVar5 + (uint)pbVar2[7] * iVar12) * iVar13 +
                          (iVar6 * (uint)pbVar3[6] + (uint)pbVar3[7] * iVar12) * iVar7 + 0x2000 >>
                         0xe);
      puVar11 = puVar11 + 7;
    } while (uVar9 != uVar10);
    uVar9 = (uint)local_20;
    param_1 = local_30;
    param_2 = auStack_40;
    param_3 = local_50;
  }
  if (*(long *)(lVar8 + 0x28) == local_18) {
    auVar18 = NEON_uabd(param_3,*param_5,1);
    auVar15 = NEON_uabd(param_1,param_5[2],1);
    auVar19 = NEON_umull(auVar18._0_8_,auVar18._0_8_,1);
    auVar17 = NEON_uabd(param_2,param_5[1],1);
    auVar20 = NEON_umull(auVar17._0_8_,auVar17._0_8_,1);
    auVar21 = NEON_umull(auVar15._0_8_,auVar15._0_8_,1);
    iVar6 = uVar9 - (byte)param_5[3][0];
    return (uint)(ushort)((ushort)auVar18[8] * (ushort)auVar18[8]) +
           (uint)(ushort)((ushort)auVar18[9] * (ushort)auVar18[9]) +
           (uint)auVar19._0_2_ + (uint)auVar19._2_2_ + (uint)auVar20._0_2_ + (uint)auVar20._2_2_ +
           (uint)(ushort)((ushort)auVar17[8] * (ushort)auVar17[8]) +
           (uint)(ushort)((ushort)auVar17[9] * (ushort)auVar17[9]) +
           (uint)auVar21._0_2_ + (uint)auVar21._2_2_ +
           (uint)(ushort)((ushort)auVar15[8] * (ushort)auVar15[8]) +
           (uint)(ushort)((ushort)auVar15[9] * (ushort)auVar15[9]) +
           (uint)(ushort)((ushort)auVar18[10] * (ushort)auVar18[10]) +
           (uint)(ushort)((ushort)auVar18[0xb] * (ushort)auVar18[0xb]) +
           (uint)auVar19._4_2_ + (uint)auVar19._6_2_ + (uint)auVar20._4_2_ + (uint)auVar20._6_2_ +
           (uint)(ushort)((ushort)auVar17[10] * (ushort)auVar17[10]) +
           (uint)(ushort)((ushort)auVar17[0xb] * (ushort)auVar17[0xb]) +
           (uint)auVar21._4_2_ + (uint)auVar21._6_2_ +
           (uint)(ushort)((ushort)auVar15[10] * (ushort)auVar15[10]) +
           (uint)(ushort)((ushort)auVar15[0xb] * (ushort)auVar15[0xb]) +
           (uint)(ushort)((ushort)auVar18[0xc] * (ushort)auVar18[0xc]) +
           (uint)(ushort)((ushort)auVar18[0xd] * (ushort)auVar18[0xd]) +
           (uint)auVar19._8_2_ + (uint)auVar19._10_2_ + (uint)auVar20._8_2_ + (uint)auVar20._10_2_ +
           (uint)(ushort)((ushort)auVar17[0xc] * (ushort)auVar17[0xc]) +
           (uint)(ushort)((ushort)auVar17[0xd] * (ushort)auVar17[0xd]) +
           (uint)auVar21._8_2_ + (uint)auVar21._10_2_ +
           (uint)(ushort)((ushort)auVar15[0xc] * (ushort)auVar15[0xc]) +
           (uint)(ushort)((ushort)auVar15[0xd] * (ushort)auVar15[0xd]) +
           (uint)(ushort)((ushort)auVar18[0xe] * (ushort)auVar18[0xe]) +
           (uint)(ushort)((ushort)auVar18[0xf] * (ushort)auVar18[0xf]) +
           (uint)auVar19._12_2_ + (uint)auVar19._14_2_ + (uint)auVar20._12_2_ + (uint)auVar20._14_2_
           + (uint)(ushort)((ushort)auVar17[0xe] * (ushort)auVar17[0xe]) +
             (uint)(ushort)((ushort)auVar17[0xf] * (ushort)auVar17[0xf]) +
           (uint)auVar21._12_2_ + (uint)auVar21._14_2_ +
           (uint)(ushort)((ushort)auVar15[0xe] * (ushort)auVar15[0xe]) +
           (uint)(ushort)((ushort)auVar15[0xf] * (ushort)auVar15[0xf]) + iVar6 * iVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00823cd8  FUN_00823cd8  size=2736

void FUN_00823cd8(ulong *param_1,ulong *param_2)

{
  uint *puVar1;
  ulong *puVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong *puVar10;
  long lVar11;
  undefined8 uVar12;
  ulong *puVar13;
  ulong *puVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  ulong uVar23;
  ulong uVar24;
  undefined8 uVar25;
  ulong uVar26;
  undefined8 uVar27;
  ulong uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined4 uVar31;
  uint uVar32;
  uint uVar33;
  
LAB_00823d14:
  puVar13 = (ulong *)((long)param_2 - 0x44);
  puVar14 = param_1;
LAB_00823d1c:
  do {
    param_1 = puVar14;
    uVar5 = (long)param_2 - (long)param_1;
    switch(((long)uVar5 >> 2) * -0xf0f0f0f0f0f0f0f) {
    case 0:
    case 1:
      goto switchD_008244a4_caseD_0;
    case 2:
      fVar15 = *(float *)(param_1 + 8);
      if (*(float *)((long)param_2 - 4) <= fVar15) {
        return;
      }
      uVar18 = param_1[1];
      uVar4 = *param_1;
      uVar20 = param_1[3];
      uVar19 = param_1[2];
      uVar31 = *(undefined4 *)((long)param_2 - 0x44);
      uVar24 = param_1[5];
      uVar23 = param_1[4];
      uVar28 = param_1[7];
      uVar26 = param_1[6];
      *(int *)((long)param_2 - 0x44) = (int)uVar4;
      *(undefined4 *)param_1 = uVar31;
      uVar5 = param_2[-8];
      *(undefined4 *)(param_2 + -8) = *(undefined4 *)((long)param_1 + 4);
      *(int *)((long)param_1 + 4) = (int)uVar5;
      uVar31 = *(undefined4 *)((long)param_2 - 0x3c);
      *(int *)((long)param_2 - 0x3c) = (int)param_1[1];
      *(undefined4 *)(param_1 + 1) = uVar31;
      uVar5 = param_2[-7];
      *(undefined4 *)(param_2 + -7) = *(undefined4 *)((long)param_1 + 0xc);
      *(int *)((long)param_1 + 0xc) = (int)uVar5;
      uVar31 = *(undefined4 *)((long)param_2 - 0x34);
      *(int *)((long)param_2 - 0x34) = (int)param_1[2];
      *(undefined4 *)(param_1 + 2) = uVar31;
      uVar5 = param_2[-6];
      *(undefined4 *)(param_2 + -6) = *(undefined4 *)((long)param_1 + 0x14);
      *(int *)((long)param_1 + 0x14) = (int)uVar5;
      uVar31 = *(undefined4 *)((long)param_2 - 0x2c);
      *(int *)((long)param_2 - 0x2c) = (int)param_1[3];
      *(undefined4 *)(param_1 + 3) = uVar31;
      uVar5 = param_2[-5];
      *(undefined4 *)(param_2 + -5) = *(undefined4 *)((long)param_1 + 0x1c);
      *(int *)((long)param_1 + 0x1c) = (int)uVar5;
      uVar31 = *(undefined4 *)((long)param_2 - 0x24);
      *(int *)((long)param_2 - 0x24) = (int)param_1[4];
      *(undefined4 *)(param_1 + 4) = uVar31;
      uVar5 = param_2[-4];
      *(undefined4 *)(param_2 + -4) = *(undefined4 *)((long)param_1 + 0x24);
      *(int *)((long)param_1 + 0x24) = (int)uVar5;
      uVar31 = *(undefined4 *)((long)param_2 - 0x1c);
      *(int *)((long)param_2 - 0x1c) = (int)param_1[5];
      *(undefined4 *)(param_1 + 5) = uVar31;
      uVar5 = param_2[-3];
      *(undefined4 *)(param_2 + -3) = *(undefined4 *)((long)param_1 + 0x2c);
      *(int *)((long)param_1 + 0x2c) = (int)uVar5;
      uVar31 = *(undefined4 *)((long)param_2 - 0x14);
      *(int *)((long)param_2 - 0x14) = (int)param_1[6];
      *(undefined4 *)(param_1 + 6) = uVar31;
      uVar5 = param_2[-2];
      *(undefined4 *)(param_2 + -2) = *(undefined4 *)((long)param_1 + 0x34);
      *(int *)((long)param_1 + 0x34) = (int)uVar5;
      *(undefined4 *)(param_1 + 7) = *(undefined4 *)((long)param_2 - 0xc);
      *(int *)((long)param_1 + 0x3c) = (int)param_2[-1];
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)((long)param_2 - 4);
      *(ulong *)((long)param_2 - 0x3c) = uVar18;
      *(ulong *)((long)param_2 - 0x44) = uVar4;
      *(ulong *)((long)param_2 - 0x2c) = uVar20;
      *(ulong *)((long)param_2 - 0x34) = uVar19;
      *(ulong *)((long)param_2 - 0x1c) = uVar24;
      *(ulong *)((long)param_2 - 0x24) = uVar23;
      *(ulong *)((long)param_2 - 0xc) = uVar28;
      *(ulong *)((long)param_2 - 0x14) = uVar26;
      *(float *)((long)param_2 - 4) = fVar15;
      return;
    case 3:
      FUN_00824788(param_1,(undefined4 *)((long)param_1 + 0x44),puVar13);
      return;
    case 4:
      FUN_00824d44(param_1,(undefined4 *)((long)param_1 + 0x44),param_1 + 0x11,puVar13);
      return;
    case 5:
      FUN_008250e8(param_1,(undefined4 *)((long)param_1 + 0x44),param_1 + 0x11,
                   (undefined4 *)((long)param_1 + 0xcc),puVar13);
      return;
    default:
      if ((long)uVar5 < 0x1dc) {
        FUN_00824788(param_1,(undefined4 *)((long)param_1 + 0x44),param_1 + 0x11);
        if ((ulong *)((long)param_1 + 0xccU) == param_2) {
          return;
        }
        lVar6 = 0x88;
        puVar14 = (ulong *)((long)param_1 + 0xccU);
        puVar13 = param_1 + 0x11;
        goto LAB_008246b4;
      }
      if ((long)uVar5 < 0x1095d) {
        puVar14 = (ulong *)((long)param_1 + ((uVar5 & 0xffffffff) / 0x88) * 0x44);
        iVar3 = FUN_00824788(param_1,puVar14,puVar13);
        fVar15 = *(float *)(param_1 + 8);
        fVar17 = *(float *)(puVar14 + 8);
        if (fVar15 <= fVar17) goto LAB_00823d84;
LAB_00823ef0:
        puVar9 = (ulong *)((long)param_1 + 0x44);
        puVar8 = puVar13;
        if (puVar9 < puVar13) goto LAB_00823f00;
        goto LAB_00824050;
      }
      puVar14 = (ulong *)((long)param_1 + (uVar5 / 0x88) * 0x44);
      lVar6 = (uVar5 / 0x110) * 0x44;
      iVar3 = FUN_008250e8(param_1,(undefined4 *)((long)param_1 + lVar6),puVar14,
                           (undefined4 *)((long)puVar14 + lVar6),puVar13);
      fVar15 = *(float *)(param_1 + 8);
      fVar17 = *(float *)(puVar14 + 8);
      if (fVar17 < fVar15) goto LAB_00823ef0;
LAB_00823d84:
      puVar9 = param_2;
      while (puVar10 = puVar9, param_1 + 0x11 != puVar10) {
        puVar9 = (ulong *)((long)puVar10 - 0x44);
        if (fVar17 < *(float *)(puVar10 + -9)) goto code_r0x00823da4;
      }
      puVar9 = (ulong *)((long)param_1 + 0x44);
      if (fVar15 <= *(float *)((long)param_2 - 4)) {
        if (puVar9 == puVar13) {
          return;
        }
        puVar9 = param_1 + 0x11;
        while (fVar17 = *(float *)((long)puVar9 - 4), fVar15 <= fVar17) {
          puVar9 = (ulong *)((long)puVar9 + 0x44);
          if (param_2 == puVar9) {
            return;
          }
        }
        uVar16 = *(undefined8 *)((long)puVar9 - 0x3c);
        uVar12 = *(undefined8 *)((long)puVar9 - 0x44);
        uVar31 = *(undefined4 *)((long)param_2 - 0x44);
        uVar22 = *(undefined8 *)((long)puVar9 - 0x2c);
        uVar21 = *(undefined8 *)((long)puVar9 - 0x34);
        uVar27 = *(undefined8 *)((long)puVar9 - 0x1c);
        uVar25 = *(undefined8 *)((long)puVar9 - 0x24);
        uVar30 = *(undefined8 *)((long)puVar9 - 0xc);
        uVar29 = *(undefined8 *)((long)puVar9 - 0x14);
        *(int *)((long)param_2 - 0x44) = (int)uVar12;
        *(undefined4 *)((long)puVar9 - 0x44) = uVar31;
        uVar5 = param_2[-8];
        *(int *)(param_2 + -8) = (int)puVar9[-8];
        *(int *)(puVar9 + -8) = (int)uVar5;
        uVar31 = *(undefined4 *)((long)param_2 - 0x3c);
        *(undefined4 *)((long)param_2 - 0x3c) = *(undefined4 *)((long)puVar9 - 0x3c);
        *(undefined4 *)((long)puVar9 - 0x3c) = uVar31;
        uVar5 = param_2[-7];
        *(int *)(param_2 + -7) = (int)puVar9[-7];
        *(int *)(puVar9 + -7) = (int)uVar5;
        uVar31 = *(undefined4 *)((long)param_2 - 0x34);
        *(undefined4 *)((long)param_2 - 0x34) = *(undefined4 *)((long)puVar9 - 0x34);
        *(undefined4 *)((long)puVar9 - 0x34) = uVar31;
        uVar5 = param_2[-6];
        *(int *)(param_2 + -6) = (int)puVar9[-6];
        *(int *)(puVar9 + -6) = (int)uVar5;
        uVar31 = *(undefined4 *)((long)param_2 - 0x2c);
        *(undefined4 *)((long)param_2 - 0x2c) = *(undefined4 *)((long)puVar9 - 0x2c);
        *(undefined4 *)((long)puVar9 - 0x2c) = uVar31;
        uVar5 = param_2[-5];
        *(int *)(param_2 + -5) = (int)puVar9[-5];
        *(int *)(puVar9 + -5) = (int)uVar5;
        uVar31 = *(undefined4 *)((long)param_2 - 0x24);
        *(undefined4 *)((long)param_2 - 0x24) = *(undefined4 *)((long)puVar9 - 0x24);
        *(undefined4 *)((long)puVar9 - 0x24) = uVar31;
        uVar5 = param_2[-4];
        *(int *)(param_2 + -4) = (int)puVar9[-4];
        *(int *)(puVar9 + -4) = (int)uVar5;
        uVar31 = *(undefined4 *)((long)param_2 - 0x1c);
        *(undefined4 *)((long)param_2 - 0x1c) = *(undefined4 *)((long)puVar9 - 0x1c);
        *(undefined4 *)((long)puVar9 - 0x1c) = uVar31;
        uVar5 = param_2[-3];
        *(int *)(param_2 + -3) = (int)puVar9[-3];
        *(int *)(puVar9 + -3) = (int)uVar5;
        uVar31 = *(undefined4 *)((long)param_2 - 0x14);
        *(undefined4 *)((long)param_2 - 0x14) = *(undefined4 *)((long)puVar9 - 0x14);
        *(undefined4 *)((long)puVar9 - 0x14) = uVar31;
        uVar5 = param_2[-2];
        *(int *)(param_2 + -2) = (int)puVar9[-2];
        *(int *)(puVar9 + -2) = (int)uVar5;
        *(undefined4 *)((long)puVar9 - 0xc) = *(undefined4 *)((long)param_2 - 0xc);
        *(int *)(puVar9 + -1) = (int)param_2[-1];
        *(undefined4 *)((long)puVar9 - 4) = *(undefined4 *)((long)param_2 - 4);
        *(undefined8 *)((long)param_2 - 0x3c) = uVar16;
        *(undefined8 *)((long)param_2 - 0x44) = uVar12;
        *(undefined8 *)((long)param_2 - 0x2c) = uVar22;
        *(undefined8 *)((long)param_2 - 0x34) = uVar21;
        *(undefined8 *)((long)param_2 - 0x1c) = uVar27;
        *(undefined8 *)((long)param_2 - 0x24) = uVar25;
        *(undefined8 *)((long)param_2 - 0xc) = uVar30;
        *(undefined8 *)((long)param_2 - 0x14) = uVar29;
        *(float *)((long)param_2 - 4) = fVar17;
      }
      puVar10 = puVar13;
      if (puVar9 == puVar13) {
        return;
      }
      while( true ) {
        puVar14 = (ulong *)((long)puVar9 - 0x44);
        do {
          puVar8 = puVar14;
          fVar15 = *(float *)((long)puVar8 + 0x84);
          puVar14 = (ulong *)((long)puVar8 + 0x44);
        } while (*(float *)(param_1 + 8) <= fVar15);
        puVar9 = puVar8 + 0x11;
        do {
          puVar7 = puVar10;
          puVar10 = (ulong *)((long)puVar7 - 0x44);
        } while (*(float *)((long)puVar7 - 4) < *(float *)(param_1 + 8));
        if (puVar10 <= puVar14) break;
        uVar12 = *(undefined8 *)((long)puVar8 + 0x4c);
        uVar4 = *puVar14;
        uVar21 = *(undefined8 *)((long)puVar8 + 0x5c);
        uVar16 = *(undefined8 *)((long)puVar8 + 0x54);
        uVar5 = *puVar10;
        uVar25 = *(undefined8 *)((long)puVar8 + 0x6c);
        uVar22 = *(undefined8 *)((long)puVar8 + 100);
        uVar29 = *(undefined8 *)((long)puVar8 + 0x7c);
        uVar27 = *(undefined8 *)((long)puVar8 + 0x74);
        *(int *)puVar10 = (int)uVar4;
        *(int *)puVar14 = (int)uVar5;
        uVar5 = puVar7[-8];
        *(int *)(puVar7 + -8) = (int)puVar8[9];
        *(int *)(puVar8 + 9) = (int)uVar5;
        uVar31 = *(undefined4 *)((long)puVar7 - 0x3c);
        *(undefined4 *)((long)puVar7 - 0x3c) = *(undefined4 *)((long)puVar8 + 0x4c);
        *(undefined4 *)((long)puVar8 + 0x4c) = uVar31;
        uVar5 = puVar7[-7];
        *(int *)(puVar7 + -7) = (int)puVar8[10];
        *(int *)(puVar8 + 10) = (int)uVar5;
        uVar31 = *(undefined4 *)((long)puVar7 - 0x34);
        *(undefined4 *)((long)puVar7 - 0x34) = *(undefined4 *)((long)puVar8 + 0x54);
        *(undefined4 *)((long)puVar8 + 0x54) = uVar31;
        uVar5 = puVar7[-6];
        *(int *)(puVar7 + -6) = (int)puVar8[0xb];
        *(int *)(puVar8 + 0xb) = (int)uVar5;
        uVar31 = *(undefined4 *)((long)puVar7 - 0x2c);
        *(undefined4 *)((long)puVar7 - 0x2c) = *(undefined4 *)((long)puVar8 + 0x5c);
        *(undefined4 *)((long)puVar8 + 0x5c) = uVar31;
        uVar5 = puVar7[-5];
        *(int *)(puVar7 + -5) = (int)puVar8[0xc];
        *(int *)(puVar8 + 0xc) = (int)uVar5;
        uVar31 = *(undefined4 *)((long)puVar7 - 0x24);
        *(undefined4 *)((long)puVar7 - 0x24) = *(undefined4 *)((long)puVar8 + 100);
        *(undefined4 *)((long)puVar8 + 100) = uVar31;
        uVar5 = puVar7[-4];
        *(int *)(puVar7 + -4) = (int)puVar8[0xd];
        *(int *)(puVar8 + 0xd) = (int)uVar5;
        uVar31 = *(undefined4 *)((long)puVar7 - 0x1c);
        *(undefined4 *)((long)puVar7 - 0x1c) = *(undefined4 *)((long)puVar8 + 0x6c);
        *(undefined4 *)((long)puVar8 + 0x6c) = uVar31;
        uVar5 = puVar7[-3];
        *(int *)(puVar7 + -3) = (int)puVar8[0xe];
        *(int *)(puVar8 + 0xe) = (int)uVar5;
        uVar31 = *(undefined4 *)((long)puVar7 - 0x14);
        *(undefined4 *)((long)puVar7 - 0x14) = *(undefined4 *)((long)puVar8 + 0x74);
        *(undefined4 *)((long)puVar8 + 0x74) = uVar31;
        uVar5 = puVar7[-2];
        *(int *)(puVar7 + -2) = (int)puVar8[0xf];
        *(int *)(puVar8 + 0xf) = (int)uVar5;
        *(undefined4 *)((long)puVar8 + 0x7c) = *(undefined4 *)((long)puVar7 - 0xc);
        *(int *)(puVar8 + 0x10) = (int)puVar7[-1];
        *(undefined4 *)((long)puVar8 + 0x84) = *(undefined4 *)((long)puVar7 - 4);
        *(undefined8 *)((long)puVar7 - 0x3c) = uVar12;
        *puVar10 = uVar4;
        *(undefined8 *)((long)puVar7 - 0x2c) = uVar21;
        *(undefined8 *)((long)puVar7 - 0x34) = uVar16;
        *(undefined8 *)((long)puVar7 - 0x1c) = uVar25;
        *(undefined8 *)((long)puVar7 - 0x24) = uVar22;
        *(undefined8 *)((long)puVar7 - 0xc) = uVar29;
        *(undefined8 *)((long)puVar7 - 0x14) = uVar27;
        *(float *)((long)puVar7 - 4) = fVar15;
      }
    }
  } while( true );
LAB_008246b4:
  puVar9 = puVar14;
  fVar15 = *(float *)(puVar9 + 8);
  if (*(float *)(puVar13 + 8) < fVar15) {
    uVar18 = puVar9[1];
    uVar4 = *puVar9;
    uVar20 = puVar9[3];
    uVar19 = puVar9[2];
    uVar24 = puVar9[5];
    uVar23 = puVar9[4];
    uVar28 = puVar9[7];
    uVar26 = puVar9[6];
    lVar11 = lVar6;
    uVar5 = uVar4;
    while( true ) {
      puVar1 = (uint *)((long)param_1 + lVar11);
      uVar32 = *puVar1;
      uVar33 = puVar1[1];
      uVar12 = *(undefined8 *)(puVar1 + 2);
      *puVar1 = (uint)uVar5;
      puVar1[1] = puVar1[0x12];
      puVar1[0x11] = uVar32;
      puVar1[0x12] = uVar33;
      uVar32 = puVar1[4];
      uVar33 = puVar1[5];
      *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(puVar1 + 0x13);
      puVar1[4] = puVar1[0x15];
      puVar1[5] = puVar1[0x16];
      puVar1[0x15] = uVar32;
      puVar1[0x16] = uVar33;
      uVar32 = puVar1[6];
      uVar33 = puVar1[7];
      *(undefined8 *)(puVar1 + 0x13) = uVar12;
      puVar1[6] = puVar1[0x17];
      puVar1[7] = puVar1[0x18];
      puVar1[0x17] = uVar32;
      puVar1[0x18] = uVar33;
      uVar32 = puVar1[8];
      uVar33 = puVar1[9];
      puVar1[8] = puVar1[0x19];
      puVar1[9] = puVar1[0x1a];
      puVar1[0x19] = uVar32;
      puVar1[0x1a] = uVar33;
      uVar32 = puVar1[10];
      uVar33 = puVar1[0xb];
      puVar1[10] = puVar1[0x1b];
      puVar1[0xb] = puVar1[0x1c];
      puVar1[0x1b] = uVar32;
      puVar1[0x1c] = uVar33;
      uVar32 = puVar1[0xc];
      uVar33 = puVar1[0xd];
      puVar1[0xc] = puVar1[0x1d];
      puVar1[0xd] = puVar1[0x1e];
      puVar1[0x1d] = uVar32;
      puVar1[0x1e] = uVar33;
      uVar32 = puVar1[0xe];
      uVar33 = puVar1[0xf];
      puVar1[0xe] = puVar1[0x1f];
      puVar1[0xf] = puVar1[0x20];
      puVar1[0x1f] = uVar32;
      puVar1[0x20] = uVar33;
      puVar1[0x21] = puVar1[0x10];
      puVar14 = param_1;
      if (lVar11 == 0) break;
      if (fVar15 <= (float)puVar1[-1]) {
        puVar14 = (ulong *)((long)param_1 + lVar11);
        break;
      }
      uVar5 = (ulong)*puVar1;
      lVar11 = lVar11 + -0x44;
    }
    puVar14[1] = uVar18;
    *puVar14 = uVar4;
    puVar14[3] = uVar20;
    puVar14[2] = uVar19;
    puVar14[5] = uVar24;
    puVar14[4] = uVar23;
    puVar14[7] = uVar28;
    puVar14[6] = uVar26;
    *(float *)(puVar14 + 8) = fVar15;
  }
  lVar6 = lVar6 + 0x44;
  puVar14 = (ulong *)((long)puVar9 + 0x44U);
  puVar13 = puVar9;
  if ((ulong *)((long)puVar9 + 0x44U) == param_2) {
switchD_008244a4_caseD_0:
    return;
  }
  goto LAB_008246b4;
code_r0x00823da4:
  uVar18 = param_1[1];
  uVar4 = *param_1;
  uVar20 = param_1[3];
  uVar19 = param_1[2];
  uVar24 = param_1[5];
  uVar23 = param_1[4];
  uVar28 = param_1[7];
  uVar26 = param_1[6];
  puVar8 = puVar10 + -0x11;
  uVar5 = *puVar8;
  iVar3 = iVar3 + 1;
  *(int *)puVar8 = (int)uVar4;
  *(int *)param_1 = (int)uVar5;
  uVar31 = *(undefined4 *)((long)puVar10 - 0x84);
  *(undefined4 *)((long)puVar10 - 0x84) = *(undefined4 *)((long)param_1 + 4);
  *(undefined4 *)((long)param_1 + 4) = uVar31;
  uVar5 = puVar10[-0x10];
  *(int *)(puVar10 + -0x10) = (int)param_1[1];
  *(int *)(param_1 + 1) = (int)uVar5;
  uVar31 = *(undefined4 *)((long)puVar10 - 0x7c);
  *(undefined4 *)((long)puVar10 - 0x7c) = *(undefined4 *)((long)param_1 + 0xc);
  *(undefined4 *)((long)param_1 + 0xc) = uVar31;
  uVar5 = puVar10[-0xf];
  *(int *)(puVar10 + -0xf) = (int)param_1[2];
  *(int *)(param_1 + 2) = (int)uVar5;
  uVar31 = *(undefined4 *)((long)puVar10 - 0x74);
  *(undefined4 *)((long)puVar10 - 0x74) = *(undefined4 *)((long)param_1 + 0x14);
  *(undefined4 *)((long)param_1 + 0x14) = uVar31;
  uVar5 = puVar10[-0xe];
  *(int *)(puVar10 + -0xe) = (int)param_1[3];
  *(int *)(param_1 + 3) = (int)uVar5;
  uVar31 = *(undefined4 *)((long)puVar10 - 0x6c);
  *(undefined4 *)((long)puVar10 - 0x6c) = *(undefined4 *)((long)param_1 + 0x1c);
  *(undefined4 *)((long)param_1 + 0x1c) = uVar31;
  uVar5 = puVar10[-0xd];
  *(int *)(puVar10 + -0xd) = (int)param_1[4];
  *(int *)(param_1 + 4) = (int)uVar5;
  uVar31 = *(undefined4 *)((long)puVar10 - 100);
  *(undefined4 *)((long)puVar10 - 100) = *(undefined4 *)((long)param_1 + 0x24);
  *(undefined4 *)((long)param_1 + 0x24) = uVar31;
  uVar5 = puVar10[-0xc];
  *(int *)(puVar10 + -0xc) = (int)param_1[5];
  *(int *)(param_1 + 5) = (int)uVar5;
  uVar31 = *(undefined4 *)((long)puVar10 - 0x5c);
  *(undefined4 *)((long)puVar10 - 0x5c) = *(undefined4 *)((long)param_1 + 0x2c);
  *(undefined4 *)((long)param_1 + 0x2c) = uVar31;
  uVar5 = puVar10[-0xb];
  *(int *)(puVar10 + -0xb) = (int)param_1[6];
  *(int *)(param_1 + 6) = (int)uVar5;
  uVar31 = *(undefined4 *)((long)puVar10 - 0x54);
  *(undefined4 *)((long)puVar10 - 0x54) = *(undefined4 *)((long)param_1 + 0x34);
  *(undefined4 *)((long)param_1 + 0x34) = uVar31;
  *(int *)(param_1 + 7) = (int)puVar10[-10];
  *(undefined4 *)((long)param_1 + 0x3c) = *(undefined4 *)((long)puVar10 - 0x4c);
  *(int *)(param_1 + 8) = (int)puVar10[-9];
  puVar10[-0x10] = uVar18;
  *puVar8 = uVar4;
  puVar10[-0xe] = uVar20;
  puVar10[-0xf] = uVar19;
  puVar10[-0xc] = uVar24;
  puVar10[-0xd] = uVar23;
  puVar10[-10] = uVar28;
  puVar10[-0xb] = uVar26;
  *(float *)(puVar10 + -9) = fVar15;
  puVar9 = (ulong *)((long)param_1 + 0x44);
  if (puVar9 < puVar8) {
LAB_00823f00:
    while( true ) {
      puVar9 = (ulong *)((long)puVar9 - 0x44);
      do {
        puVar10 = puVar9;
        fVar15 = *(float *)((long)puVar10 + 0x84);
        puVar9 = (ulong *)((long)puVar10 + 0x44);
      } while (*(float *)(puVar14 + 8) < fVar15);
      do {
        puVar7 = puVar8;
        puVar8 = (ulong *)((long)puVar7 - 0x44);
      } while (*(float *)((long)puVar7 - 4) <= *(float *)(puVar14 + 8));
      if (puVar8 < puVar9) break;
      uVar12 = *(undefined8 *)((long)puVar10 + 0x4c);
      uVar4 = *puVar9;
      uVar21 = *(undefined8 *)((long)puVar10 + 0x5c);
      uVar16 = *(undefined8 *)((long)puVar10 + 0x54);
      uVar5 = *puVar8;
      uVar29 = *(undefined8 *)((long)puVar10 + 0x6c);
      uVar27 = *(undefined8 *)((long)puVar10 + 100);
      uVar25 = *(undefined8 *)((long)puVar10 + 0x7c);
      uVar22 = *(undefined8 *)((long)puVar10 + 0x74);
      *(int *)puVar8 = (int)uVar4;
      *(int *)puVar9 = (int)uVar5;
      uVar5 = puVar7[-8];
      iVar3 = iVar3 + 1;
      puVar2 = puVar8;
      if (puVar14 != puVar9) {
        puVar2 = puVar14;
      }
      *(int *)(puVar7 + -8) = (int)puVar10[9];
      *(int *)(puVar10 + 9) = (int)uVar5;
      uVar31 = *(undefined4 *)((long)puVar7 - 0x3c);
      *(undefined4 *)((long)puVar7 - 0x3c) = *(undefined4 *)((long)puVar10 + 0x4c);
      *(undefined4 *)((long)puVar10 + 0x4c) = uVar31;
      uVar5 = puVar7[-7];
      *(int *)(puVar7 + -7) = (int)puVar10[10];
      *(int *)(puVar10 + 10) = (int)uVar5;
      uVar31 = *(undefined4 *)((long)puVar7 - 0x34);
      *(undefined4 *)((long)puVar7 - 0x34) = *(undefined4 *)((long)puVar10 + 0x54);
      *(undefined4 *)((long)puVar10 + 0x54) = uVar31;
      uVar5 = puVar7[-6];
      *(int *)(puVar7 + -6) = (int)puVar10[0xb];
      *(int *)(puVar10 + 0xb) = (int)uVar5;
      uVar31 = *(undefined4 *)((long)puVar7 - 0x2c);
      *(undefined4 *)((long)puVar7 - 0x2c) = *(undefined4 *)((long)puVar10 + 0x5c);
      *(undefined4 *)((long)puVar10 + 0x5c) = uVar31;
      uVar5 = puVar7[-5];
      *(int *)(puVar7 + -5) = (int)puVar10[0xc];
      *(int *)(puVar10 + 0xc) = (int)uVar5;
      uVar31 = *(undefined4 *)((long)puVar7 - 0x24);
      *(undefined4 *)((long)puVar7 - 0x24) = *(undefined4 *)((long)puVar10 + 100);
      *(undefined4 *)((long)puVar10 + 100) = uVar31;
      uVar5 = puVar7[-4];
      *(int *)(puVar7 + -4) = (int)puVar10[0xd];
      *(int *)(puVar10 + 0xd) = (int)uVar5;
      uVar31 = *(undefined4 *)((long)puVar7 - 0x1c);
      *(undefined4 *)((long)puVar7 - 0x1c) = *(undefined4 *)((long)puVar10 + 0x6c);
      *(undefined4 *)((long)puVar10 + 0x6c) = uVar31;
      uVar5 = puVar7[-3];
      *(int *)(puVar7 + -3) = (int)puVar10[0xe];
      *(int *)(puVar10 + 0xe) = (int)uVar5;
      uVar31 = *(undefined4 *)((long)puVar7 - 0x14);
      *(undefined4 *)((long)puVar7 - 0x14) = *(undefined4 *)((long)puVar10 + 0x74);
      *(undefined4 *)((long)puVar10 + 0x74) = uVar31;
      uVar5 = puVar7[-2];
      *(int *)(puVar7 + -2) = (int)puVar10[0xf];
      *(int *)(puVar10 + 0xf) = (int)uVar5;
      *(undefined4 *)((long)puVar10 + 0x7c) = *(undefined4 *)((long)puVar7 - 0xc);
      *(int *)(puVar10 + 0x10) = (int)puVar7[-1];
      *(undefined4 *)((long)puVar10 + 0x84) = *(undefined4 *)((long)puVar7 - 4);
      *(undefined8 *)((long)puVar7 - 0x3c) = uVar12;
      *puVar8 = uVar4;
      *(undefined8 *)((long)puVar7 - 0x2c) = uVar21;
      *(undefined8 *)((long)puVar7 - 0x34) = uVar16;
      *(undefined8 *)((long)puVar7 - 0x1c) = uVar29;
      *(undefined8 *)((long)puVar7 - 0x24) = uVar27;
      *(undefined8 *)((long)puVar7 - 0xc) = uVar25;
      *(undefined8 *)((long)puVar7 - 0x14) = uVar22;
      *(float *)((long)puVar7 - 4) = fVar15;
      puVar14 = puVar2;
      puVar9 = puVar10 + 0x11;
    }
  }
LAB_00824050:
  if ((puVar9 != puVar14) && (fVar15 = *(float *)(puVar9 + 8), fVar15 < *(float *)(puVar14 + 8))) {
    uVar18 = puVar9[1];
    uVar4 = *puVar9;
    uVar20 = puVar9[3];
    uVar19 = puVar9[2];
    uVar5 = *puVar14;
    uVar24 = puVar9[5];
    uVar23 = puVar9[4];
    uVar28 = puVar9[7];
    uVar26 = puVar9[6];
    iVar3 = iVar3 + 1;
    *(int *)puVar14 = (int)uVar4;
    *(int *)puVar9 = (int)uVar5;
    uVar31 = *(undefined4 *)((long)puVar14 + 4);
    *(undefined4 *)((long)puVar14 + 4) = *(undefined4 *)((long)puVar9 + 4);
    *(undefined4 *)((long)puVar9 + 4) = uVar31;
    uVar5 = puVar14[1];
    *(int *)(puVar14 + 1) = (int)puVar9[1];
    *(int *)(puVar9 + 1) = (int)uVar5;
    uVar31 = *(undefined4 *)((long)puVar14 + 0xc);
    *(undefined4 *)((long)puVar14 + 0xc) = *(undefined4 *)((long)puVar9 + 0xc);
    *(undefined4 *)((long)puVar9 + 0xc) = uVar31;
    uVar5 = puVar14[2];
    *(int *)(puVar14 + 2) = (int)puVar9[2];
    *(int *)(puVar9 + 2) = (int)uVar5;
    uVar31 = *(undefined4 *)((long)puVar14 + 0x14);
    *(undefined4 *)((long)puVar14 + 0x14) = *(undefined4 *)((long)puVar9 + 0x14);
    *(undefined4 *)((long)puVar9 + 0x14) = uVar31;
    uVar5 = puVar14[3];
    *(int *)(puVar14 + 3) = (int)puVar9[3];
    *(int *)(puVar9 + 3) = (int)uVar5;
    uVar31 = *(undefined4 *)((long)puVar14 + 0x1c);
    *(undefined4 *)((long)puVar14 + 0x1c) = *(undefined4 *)((long)puVar9 + 0x1c);
    *(undefined4 *)((long)puVar9 + 0x1c) = uVar31;
    uVar5 = puVar14[4];
    *(int *)(puVar14 + 4) = (int)puVar9[4];
    *(int *)(puVar9 + 4) = (int)uVar5;
    uVar31 = *(undefined4 *)((long)puVar14 + 0x24);
    *(undefined4 *)((long)puVar14 + 0x24) = *(undefined4 *)((long)puVar9 + 0x24);
    *(undefined4 *)((long)puVar9 + 0x24) = uVar31;
    uVar5 = puVar14[5];
    *(int *)(puVar14 + 5) = (int)puVar9[5];
    *(int *)(puVar9 + 5) = (int)uVar5;
    uVar31 = *(undefined4 *)((long)puVar14 + 0x2c);
    *(undefined4 *)((long)puVar14 + 0x2c) = *(undefined4 *)((long)puVar9 + 0x2c);
    *(undefined4 *)((long)puVar9 + 0x2c) = uVar31;
    uVar5 = puVar14[6];
    *(int *)(puVar14 + 6) = (int)puVar9[6];
    *(int *)(puVar9 + 6) = (int)uVar5;
    uVar31 = *(undefined4 *)((long)puVar14 + 0x34);
    *(undefined4 *)((long)puVar14 + 0x34) = *(undefined4 *)((long)puVar9 + 0x34);
    *(undefined4 *)((long)puVar9 + 0x34) = uVar31;
    *(int *)(puVar9 + 7) = (int)puVar14[7];
    *(undefined4 *)((long)puVar9 + 0x3c) = *(undefined4 *)((long)puVar14 + 0x3c);
    *(int *)(puVar9 + 8) = (int)puVar14[8];
    puVar14[1] = uVar18;
    *puVar14 = uVar4;
    puVar14[3] = uVar20;
    puVar14[2] = uVar19;
    puVar14[5] = uVar24;
    puVar14[4] = uVar23;
    puVar14[7] = uVar28;
    puVar14[6] = uVar26;
    *(float *)(puVar14 + 8) = fVar15;
  }
  if (iVar3 == 0) {
    uVar5 = FUN_008255bc(param_1,puVar9);
    uVar4 = FUN_008255bc((ulong *)((long)puVar9 + 0x44U),param_2);
    if ((uVar4 & 1) != 0) goto LAB_00824484;
    puVar14 = (ulong *)((long)puVar9 + 0x44U);
    if ((uVar5 & 1) != 0) goto LAB_00823d1c;
  }
  if (((long)param_2 - (long)puVar9 >> 2) * -0xf0f0f0f0f0f0f0f <=
      ((long)puVar9 - (long)param_1 >> 2) * -0xf0f0f0f0f0f0f0f) {
    FUN_00823cd8((undefined4 *)((long)puVar9 + 0x44),param_2);
    param_2 = puVar9;
    goto LAB_00823d14;
  }
  FUN_00823cd8(param_1,puVar9);
  puVar14 = (ulong *)((long)puVar9 + 0x44);
  goto LAB_00823d1c;
LAB_00824484:
  param_2 = puVar9;
  if ((uVar5 & 1) != 0) {
    return;
  }
  goto LAB_00823d14;
}


// ==== 00824788  FUN_00824788  size=1468

undefined8 FUN_00824788(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  float fVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  float fVar26;
  undefined4 uVar27;
  
  fVar26 = *(float *)(param_2 + 8);
  fVar2 = *(float *)(param_1 + 8);
  if (fVar2 < fVar26) {
    uVar25 = *(undefined4 *)param_1;
    uVar24 = *(undefined4 *)((long)param_1 + 4);
    uVar23 = *(undefined4 *)(param_1 + 1);
    uVar22 = *(undefined4 *)((long)param_1 + 0xc);
    uVar21 = *(undefined4 *)(param_1 + 2);
    uVar20 = *(undefined4 *)((long)param_1 + 0x14);
    uVar19 = *(undefined4 *)(param_1 + 3);
    uVar18 = *(undefined4 *)((long)param_1 + 0x1c);
    uVar17 = *(undefined4 *)(param_1 + 4);
    uVar16 = *(undefined4 *)((long)param_1 + 0x24);
    uVar15 = *(undefined4 *)(param_1 + 5);
    uVar14 = *(undefined4 *)((long)param_1 + 0x2c);
    uVar11 = *(undefined4 *)(param_1 + 6);
    uVar8 = *(undefined4 *)((long)param_1 + 0x34);
    uVar7 = *(undefined4 *)(param_1 + 7);
    uVar4 = *(undefined4 *)((long)param_1 + 0x3c);
    if (*(float *)(param_3 + 8) <= fVar26) {
      uVar27 = *(undefined4 *)param_2;
      *(undefined4 *)param_2 = uVar25;
      *(undefined4 *)param_1 = uVar27;
      uVar27 = *(undefined4 *)((long)param_2 + 4);
      *(undefined4 *)((long)param_2 + 4) = *(undefined4 *)((long)param_1 + 4);
      *(undefined4 *)((long)param_1 + 4) = uVar27;
      uVar27 = *(undefined4 *)(param_2 + 1);
      *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 1);
      *(undefined4 *)(param_1 + 1) = uVar27;
      uVar27 = *(undefined4 *)((long)param_2 + 0xc);
      *(undefined4 *)((long)param_2 + 0xc) = *(undefined4 *)((long)param_1 + 0xc);
      *(undefined4 *)((long)param_1 + 0xc) = uVar27;
      uVar27 = *(undefined4 *)(param_2 + 2);
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_1 + 2);
      *(undefined4 *)(param_1 + 2) = uVar27;
      uVar27 = *(undefined4 *)((long)param_2 + 0x14);
      *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)((long)param_1 + 0x14);
      *(undefined4 *)((long)param_1 + 0x14) = uVar27;
      uVar27 = *(undefined4 *)(param_2 + 3);
      *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 3);
      *(undefined4 *)(param_1 + 3) = uVar27;
      uVar27 = *(undefined4 *)((long)param_2 + 0x1c);
      *(undefined4 *)((long)param_2 + 0x1c) = *(undefined4 *)((long)param_1 + 0x1c);
      *(undefined4 *)((long)param_1 + 0x1c) = uVar27;
      uVar27 = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(param_1 + 4) = uVar27;
      uVar27 = *(undefined4 *)((long)param_2 + 0x24);
      *(undefined4 *)((long)param_2 + 0x24) = *(undefined4 *)((long)param_1 + 0x24);
      *(undefined4 *)((long)param_1 + 0x24) = uVar27;
      uVar27 = *(undefined4 *)(param_2 + 5);
      *(undefined4 *)(param_2 + 5) = *(undefined4 *)(param_1 + 5);
      *(undefined4 *)(param_1 + 5) = uVar27;
      uVar27 = *(undefined4 *)((long)param_2 + 0x2c);
      *(undefined4 *)((long)param_2 + 0x2c) = *(undefined4 *)((long)param_1 + 0x2c);
      *(undefined4 *)((long)param_1 + 0x2c) = uVar27;
      uVar27 = *(undefined4 *)(param_2 + 6);
      *(undefined4 *)(param_2 + 6) = *(undefined4 *)(param_1 + 6);
      *(undefined4 *)(param_1 + 6) = uVar27;
      uVar27 = *(undefined4 *)((long)param_2 + 0x34);
      *(undefined4 *)((long)param_2 + 0x34) = *(undefined4 *)((long)param_1 + 0x34);
      *(undefined4 *)((long)param_1 + 0x34) = uVar27;
      *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
      *(undefined4 *)((long)param_1 + 0x3c) = *(undefined4 *)((long)param_2 + 0x3c);
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)param_2 = uVar25;
      *(undefined4 *)((long)param_2 + 4) = uVar24;
      *(undefined4 *)(param_2 + 1) = uVar23;
      *(undefined4 *)((long)param_2 + 0xc) = uVar22;
      *(undefined4 *)(param_2 + 2) = uVar21;
      *(undefined4 *)((long)param_2 + 0x14) = uVar20;
      *(undefined4 *)(param_2 + 3) = uVar19;
      *(undefined4 *)((long)param_2 + 0x1c) = uVar18;
      *(undefined4 *)(param_2 + 4) = uVar17;
      *(undefined4 *)((long)param_2 + 0x24) = uVar16;
      *(undefined4 *)(param_2 + 5) = uVar15;
      *(undefined4 *)((long)param_2 + 0x2c) = uVar14;
      *(undefined4 *)(param_2 + 6) = uVar11;
      *(undefined4 *)((long)param_2 + 0x34) = uVar8;
      *(undefined4 *)(param_2 + 7) = uVar7;
      *(undefined4 *)((long)param_2 + 0x3c) = uVar4;
      *(float *)(param_2 + 8) = fVar2;
      if (*(float *)(param_3 + 8) <= fVar2) {
        return 1;
      }
      uVar27 = *(undefined4 *)param_3;
      *(undefined4 *)param_3 = uVar25;
      uVar1 = 2;
      *(undefined4 *)param_2 = uVar27;
      uVar27 = *(undefined4 *)((long)param_3 + 4);
      *(undefined4 *)((long)param_3 + 4) = *(undefined4 *)((long)param_2 + 4);
      *(undefined4 *)((long)param_2 + 4) = uVar27;
      uVar27 = *(undefined4 *)(param_3 + 1);
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_2 + 1);
      *(undefined4 *)(param_2 + 1) = uVar27;
      uVar27 = *(undefined4 *)((long)param_3 + 0xc);
      *(undefined4 *)((long)param_3 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
      *(undefined4 *)((long)param_2 + 0xc) = uVar27;
      uVar27 = *(undefined4 *)(param_3 + 2);
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_2 + 2);
      *(undefined4 *)(param_2 + 2) = uVar27;
      uVar27 = *(undefined4 *)((long)param_3 + 0x14);
      *(undefined4 *)((long)param_3 + 0x14) = *(undefined4 *)((long)param_2 + 0x14);
      *(undefined4 *)((long)param_2 + 0x14) = uVar27;
      uVar27 = *(undefined4 *)(param_3 + 3);
      *(undefined4 *)(param_3 + 3) = *(undefined4 *)(param_2 + 3);
      *(undefined4 *)(param_2 + 3) = uVar27;
      uVar27 = *(undefined4 *)((long)param_3 + 0x1c);
      *(undefined4 *)((long)param_3 + 0x1c) = *(undefined4 *)((long)param_2 + 0x1c);
      *(undefined4 *)((long)param_2 + 0x1c) = uVar27;
      uVar27 = *(undefined4 *)(param_3 + 4);
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(param_2 + 4) = uVar27;
      uVar27 = *(undefined4 *)((long)param_3 + 0x24);
      *(undefined4 *)((long)param_3 + 0x24) = *(undefined4 *)((long)param_2 + 0x24);
      *(undefined4 *)((long)param_2 + 0x24) = uVar27;
      uVar27 = *(undefined4 *)(param_3 + 5);
      *(undefined4 *)(param_3 + 5) = *(undefined4 *)(param_2 + 5);
      *(undefined4 *)(param_2 + 5) = uVar27;
      uVar27 = *(undefined4 *)((long)param_3 + 0x2c);
      *(undefined4 *)((long)param_3 + 0x2c) = *(undefined4 *)((long)param_2 + 0x2c);
      *(undefined4 *)((long)param_2 + 0x2c) = uVar27;
      uVar27 = *(undefined4 *)(param_3 + 6);
      *(undefined4 *)(param_3 + 6) = *(undefined4 *)(param_2 + 6);
      *(undefined4 *)(param_2 + 6) = uVar27;
      uVar27 = *(undefined4 *)((long)param_3 + 0x34);
      *(undefined4 *)((long)param_3 + 0x34) = *(undefined4 *)((long)param_2 + 0x34);
      *(undefined4 *)((long)param_2 + 0x34) = uVar27;
      *(undefined4 *)(param_2 + 7) = *(undefined4 *)(param_3 + 7);
      *(undefined4 *)((long)param_2 + 0x3c) = *(undefined4 *)((long)param_3 + 0x3c);
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_3 + 8);
    }
    else {
      uVar27 = *(undefined4 *)param_3;
      *(undefined4 *)param_3 = uVar25;
      *(undefined4 *)param_1 = uVar27;
      uVar27 = *(undefined4 *)((long)param_3 + 4);
      *(undefined4 *)((long)param_3 + 4) = *(undefined4 *)((long)param_1 + 4);
      *(undefined4 *)((long)param_1 + 4) = uVar27;
      uVar27 = *(undefined4 *)(param_3 + 1);
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 1);
      *(undefined4 *)(param_1 + 1) = uVar27;
      uVar27 = *(undefined4 *)((long)param_3 + 0xc);
      *(undefined4 *)((long)param_3 + 0xc) = *(undefined4 *)((long)param_1 + 0xc);
      *(undefined4 *)((long)param_1 + 0xc) = uVar27;
      uVar27 = *(undefined4 *)(param_3 + 2);
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_1 + 2);
      *(undefined4 *)(param_1 + 2) = uVar27;
      uVar27 = *(undefined4 *)((long)param_3 + 0x14);
      *(undefined4 *)((long)param_3 + 0x14) = *(undefined4 *)((long)param_1 + 0x14);
      *(undefined4 *)((long)param_1 + 0x14) = uVar27;
      uVar27 = *(undefined4 *)(param_3 + 3);
      *(undefined4 *)(param_3 + 3) = *(undefined4 *)(param_1 + 3);
      *(undefined4 *)(param_1 + 3) = uVar27;
      uVar27 = *(undefined4 *)((long)param_3 + 0x1c);
      *(undefined4 *)((long)param_3 + 0x1c) = *(undefined4 *)((long)param_1 + 0x1c);
      *(undefined4 *)((long)param_1 + 0x1c) = uVar27;
      uVar27 = *(undefined4 *)(param_3 + 4);
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(param_1 + 4) = uVar27;
      uVar27 = *(undefined4 *)((long)param_3 + 0x24);
      *(undefined4 *)((long)param_3 + 0x24) = *(undefined4 *)((long)param_1 + 0x24);
      *(undefined4 *)((long)param_1 + 0x24) = uVar27;
      uVar27 = *(undefined4 *)(param_3 + 5);
      *(undefined4 *)(param_3 + 5) = *(undefined4 *)(param_1 + 5);
      *(undefined4 *)(param_1 + 5) = uVar27;
      uVar27 = *(undefined4 *)((long)param_3 + 0x2c);
      *(undefined4 *)((long)param_3 + 0x2c) = *(undefined4 *)((long)param_1 + 0x2c);
      *(undefined4 *)((long)param_1 + 0x2c) = uVar27;
      uVar27 = *(undefined4 *)(param_3 + 6);
      *(undefined4 *)(param_3 + 6) = *(undefined4 *)(param_1 + 6);
      *(undefined4 *)(param_1 + 6) = uVar27;
      uVar27 = *(undefined4 *)((long)param_3 + 0x34);
      *(undefined4 *)((long)param_3 + 0x34) = *(undefined4 *)((long)param_1 + 0x34);
      *(undefined4 *)((long)param_1 + 0x34) = uVar27;
      *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_3 + 7);
      *(undefined4 *)((long)param_1 + 0x3c) = *(undefined4 *)((long)param_3 + 0x3c);
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_3 + 8);
      uVar1 = 1;
    }
    *(undefined4 *)param_3 = uVar25;
    *(undefined4 *)((long)param_3 + 4) = uVar24;
    *(undefined4 *)(param_3 + 1) = uVar23;
    *(undefined4 *)((long)param_3 + 0xc) = uVar22;
    *(undefined4 *)(param_3 + 2) = uVar21;
    *(undefined4 *)((long)param_3 + 0x14) = uVar20;
    *(undefined4 *)(param_3 + 3) = uVar19;
    *(undefined4 *)((long)param_3 + 0x1c) = uVar18;
    *(undefined4 *)(param_3 + 4) = uVar17;
    *(undefined4 *)((long)param_3 + 0x24) = uVar16;
    *(undefined4 *)(param_3 + 5) = uVar15;
    *(undefined4 *)((long)param_3 + 0x2c) = uVar14;
    *(undefined4 *)(param_3 + 6) = uVar11;
    *(undefined4 *)((long)param_3 + 0x34) = uVar8;
    *(undefined4 *)(param_3 + 7) = uVar7;
    *(undefined4 *)((long)param_3 + 0x3c) = uVar4;
    *(float *)(param_3 + 8) = fVar2;
    return uVar1;
  }
  if (fVar26 < *(float *)(param_3 + 8)) {
    uVar3 = param_2[1];
    uVar1 = *param_2;
    uVar6 = param_2[3];
    uVar5 = param_2[2];
    uVar4 = *(undefined4 *)param_3;
    uVar10 = param_2[5];
    uVar9 = param_2[4];
    uVar13 = param_2[7];
    uVar12 = param_2[6];
    *(int *)param_3 = (int)uVar1;
    *(undefined4 *)param_2 = uVar4;
    uVar4 = *(undefined4 *)((long)param_3 + 4);
    *(undefined4 *)((long)param_3 + 4) = *(undefined4 *)((long)param_2 + 4);
    *(undefined4 *)((long)param_2 + 4) = uVar4;
    uVar4 = *(undefined4 *)(param_3 + 1);
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)(param_2 + 1) = uVar4;
    uVar4 = *(undefined4 *)((long)param_3 + 0xc);
    *(undefined4 *)((long)param_3 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
    *(undefined4 *)((long)param_2 + 0xc) = uVar4;
    uVar4 = *(undefined4 *)(param_3 + 2);
    *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)(param_2 + 2) = uVar4;
    uVar4 = *(undefined4 *)((long)param_3 + 0x14);
    *(undefined4 *)((long)param_3 + 0x14) = *(undefined4 *)((long)param_2 + 0x14);
    *(undefined4 *)((long)param_2 + 0x14) = uVar4;
    uVar4 = *(undefined4 *)(param_3 + 3);
    *(undefined4 *)(param_3 + 3) = *(undefined4 *)(param_2 + 3);
    *(undefined4 *)(param_2 + 3) = uVar4;
    uVar4 = *(undefined4 *)((long)param_3 + 0x1c);
    *(undefined4 *)((long)param_3 + 0x1c) = *(undefined4 *)((long)param_2 + 0x1c);
    *(undefined4 *)((long)param_2 + 0x1c) = uVar4;
    uVar4 = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_2 + 4) = uVar4;
    uVar4 = *(undefined4 *)((long)param_3 + 0x24);
    *(undefined4 *)((long)param_3 + 0x24) = *(undefined4 *)((long)param_2 + 0x24);
    *(undefined4 *)((long)param_2 + 0x24) = uVar4;
    uVar4 = *(undefined4 *)(param_3 + 5);
    *(undefined4 *)(param_3 + 5) = *(undefined4 *)(param_2 + 5);
    *(undefined4 *)(param_2 + 5) = uVar4;
    uVar4 = *(undefined4 *)((long)param_3 + 0x2c);
    *(undefined4 *)((long)param_3 + 0x2c) = *(undefined4 *)((long)param_2 + 0x2c);
    *(undefined4 *)((long)param_2 + 0x2c) = uVar4;
    uVar4 = *(undefined4 *)(param_3 + 6);
    *(undefined4 *)(param_3 + 6) = *(undefined4 *)(param_2 + 6);
    *(undefined4 *)(param_2 + 6) = uVar4;
    uVar4 = *(undefined4 *)((long)param_3 + 0x34);
    *(undefined4 *)((long)param_3 + 0x34) = *(undefined4 *)((long)param_2 + 0x34);
    *(undefined4 *)((long)param_2 + 0x34) = uVar4;
    *(undefined4 *)(param_2 + 7) = *(undefined4 *)(param_3 + 7);
    *(undefined4 *)((long)param_2 + 0x3c) = *(undefined4 *)((long)param_3 + 0x3c);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_3 + 8);
    param_3[1] = uVar3;
    *param_3 = uVar1;
    param_3[3] = uVar6;
    param_3[2] = uVar5;
    param_3[5] = uVar10;
    param_3[4] = uVar9;
    param_3[7] = uVar13;
    param_3[6] = uVar12;
    *(float *)(param_3 + 8) = fVar26;
    fVar2 = *(float *)(param_1 + 8);
    if (*(float *)(param_2 + 8) <= fVar2) {
      return 1;
    }
    uVar3 = param_1[1];
    uVar1 = *param_1;
    uVar6 = param_1[3];
    uVar5 = param_1[2];
    uVar4 = *(undefined4 *)param_2;
    uVar10 = param_1[5];
    uVar9 = param_1[4];
    uVar13 = param_1[7];
    uVar12 = param_1[6];
    *(int *)param_2 = (int)uVar1;
    *(undefined4 *)param_1 = uVar4;
    uVar4 = *(undefined4 *)((long)param_2 + 4);
    *(undefined4 *)((long)param_2 + 4) = *(undefined4 *)((long)param_1 + 4);
    *(undefined4 *)((long)param_1 + 4) = uVar4;
    uVar4 = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 1);
    *(undefined4 *)(param_1 + 1) = uVar4;
    uVar4 = *(undefined4 *)((long)param_2 + 0xc);
    *(undefined4 *)((long)param_2 + 0xc) = *(undefined4 *)((long)param_1 + 0xc);
    *(undefined4 *)((long)param_1 + 0xc) = uVar4;
    uVar4 = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_1 + 2);
    *(undefined4 *)(param_1 + 2) = uVar4;
    uVar4 = *(undefined4 *)((long)param_2 + 0x14);
    *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)((long)param_1 + 0x14);
    *(undefined4 *)((long)param_1 + 0x14) = uVar4;
    uVar4 = *(undefined4 *)(param_2 + 3);
    *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 3);
    *(undefined4 *)(param_1 + 3) = uVar4;
    uVar4 = *(undefined4 *)((long)param_2 + 0x1c);
    *(undefined4 *)((long)param_2 + 0x1c) = *(undefined4 *)((long)param_1 + 0x1c);
    *(undefined4 *)((long)param_1 + 0x1c) = uVar4;
    uVar4 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = uVar4;
    uVar4 = *(undefined4 *)((long)param_2 + 0x24);
    *(undefined4 *)((long)param_2 + 0x24) = *(undefined4 *)((long)param_1 + 0x24);
    *(undefined4 *)((long)param_1 + 0x24) = uVar4;
    uVar4 = *(undefined4 *)(param_2 + 5);
    *(undefined4 *)(param_2 + 5) = *(undefined4 *)(param_1 + 5);
    *(undefined4 *)(param_1 + 5) = uVar4;
    uVar4 = *(undefined4 *)((long)param_2 + 0x2c);
    *(undefined4 *)((long)param_2 + 0x2c) = *(undefined4 *)((long)param_1 + 0x2c);
    *(undefined4 *)((long)param_1 + 0x2c) = uVar4;
    uVar4 = *(undefined4 *)(param_2 + 6);
    *(undefined4 *)(param_2 + 6) = *(undefined4 *)(param_1 + 6);
    *(undefined4 *)(param_1 + 6) = uVar4;
    uVar4 = *(undefined4 *)((long)param_2 + 0x34);
    *(undefined4 *)((long)param_2 + 0x34) = *(undefined4 *)((long)param_1 + 0x34);
    *(undefined4 *)((long)param_1 + 0x34) = uVar4;
    *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
    *(undefined4 *)((long)param_1 + 0x3c) = *(undefined4 *)((long)param_2 + 0x3c);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
    param_2[1] = uVar3;
    *param_2 = uVar1;
    param_2[3] = uVar6;
    param_2[2] = uVar5;
    param_2[5] = uVar10;
    param_2[4] = uVar9;
    param_2[7] = uVar13;
    param_2[6] = uVar12;
    *(float *)(param_2 + 8) = fVar2;
    return 2;
  }
  return 0;
}


