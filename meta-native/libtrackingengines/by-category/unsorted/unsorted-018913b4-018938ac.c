// unsorted part 42 of 48. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   018913b4  FUN_018913b4  [none]
//   01891ee4  FUN_01891ee4  [none]
//   01892280  FUN_01892280  [none]
//   0189259c  FUN_0189259c  [none]
//   0189281c  FUN_0189281c  [none]
//   018929a8  FUN_018929a8  [none]
//   018929e0  FUN_018929e0  [none]
//   01892a88  FUN_01892a88  [none]
//   01892b0c  FUN_01892b0c  [none]
//   01892b80  FUN_01892b80  [none]
//   01892c04  FUN_01892c04  [none]
//   01892c98  FUN_01892c98  [none]
//   01892d04  FUN_01892d04  [none]
//   01892d20  FUN_01892d20  [none]
//   01892d8c  FUN_01892d8c  [none]
//   01892dc8  FUN_01892dc8  [none]
//   01892e24  FUN_01892e24  [none]
//   01892e60  FUN_01892e60  [none]
//   01892f0c  FUN_01892f0c  [none]
//   01892f28  FUN_01892f28  [none]
//   01893308  FUN_01893308  [none]
//   01893374  FUN_01893374  [none]
//   01893488  FUN_01893488  [none]
//   01893500  FUN_01893500  [none]
//   018938ac  FUN_018938ac  [none]

// ==== 018913b4  FUN_018913b4  size=2864

undefined8 FUN_018913b4(long *param_1,long *param_2,long *param_3)

{
  uint *puVar1;
  long *plVar2;
  char cVar3;
  char *pcVar4;
  void *__dest;
  long lVar5;
  long *plVar6;
  long *__src;
  uint uVar7;
  size_t __n;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  long lVar19;
  char *pcVar20;
  char *pcVar21;
  long *plVar22;
  long *plVar23;
  
  if (param_1 == param_2) {
    return 1;
  }
  lVar12 = 0;
  while (*(char *)((long)param_1 + lVar12) != ':') {
    lVar12 = lVar12 + 1;
    if ((long)param_2 - (long)param_1 == lVar12) {
      return 1;
    }
  }
  if (lVar12 == 0) {
    return 1;
  }
  lVar19 = -lVar12;
  lVar5 = lVar12;
  while ((cVar3 = *(char *)((long)param_1 + lVar5 + -1), cVar3 == '\t' || (cVar3 == ' '))) {
    lVar5 = lVar5 + -1;
    if (lVar5 == 0) {
      return 1;
    }
  }
  do {
    lVar13 = lVar12;
    if (~(ulong)param_1 + (long)param_2 == lVar13) {
      return 1;
    }
    cVar3 = *(char *)((long)param_1 + lVar13 + 1);
    lVar12 = lVar13 + 1;
    lVar19 = lVar19 + -1;
  } while (cVar3 == 0x20);
  __src = (long *)((long)param_1 + lVar12);
  plVar10 = (long *)((long)__src + 1);
  pcVar20 = (char *)((long)__src + -1);
  pcVar4 = (char *)((long)param_2 + -1);
  do {
    pcVar21 = pcVar4;
    plVar22 = __src;
    if (pcVar20 == pcVar21) goto LAB_01891488;
    pcVar4 = pcVar21 + -1;
  } while (*pcVar21 == ' ');
  plVar22 = (long *)(pcVar21 + 1);
LAB_01891488:
  plVar2 = (long *)(param_3[3] + (ulong)*(uint *)(param_3 + 2) * 0x38);
  if (*(uint *)((long)param_3 + 0x14) <= *(uint *)(param_3 + 2)) {
    plVar2 = param_3 + 4;
  }
  if (8 < lVar5 - 8U) {
    return 1;
  }
  iVar15 = (int)cVar3;
  switch(lVar5) {
  case 8:
    if (*param_1 != 0x7472617020555043) {
      if (*param_1 != 0x7365727574616546) {
        if (*param_1 == 0x5350494d6f676f42) {
          return 1;
        }
        if (*param_1 == 0x6572617764726148) {
          __n = (long)plVar22 + (-lVar12 - (long)param_1);
          if (__n < 0x41) {
            *(undefined1 *)((long)plVar22 + lVar19 + (*param_3 - (long)param_1)) = 0;
          }
          else {
            __n = 0x40;
          }
          __dest = (void *)*param_3;
        }
        else {
          if (*param_1 != 0x6e6f697369766552) {
            return 1;
          }
          __n = (long)plVar22 + (-lVar12 - (long)param_1);
          if (__n < 10) {
            *(undefined1 *)((long)plVar22 + lVar19 + (param_3[1] - (long)param_1)) = 0;
            __dest = (void *)param_3[1];
          }
          else {
            __dest = (void *)param_3[1];
            __n = 9;
          }
        }
        memcpy(__dest,__src,__n);
        return 1;
      }
      puVar1 = (uint *)((long)plVar2 + 4);
      *(uint *)((long)plVar2 + 0x34) = *(uint *)((long)plVar2 + 0x34) | 0x600000;
      plVar10 = __src;
      plVar6 = __src;
LAB_01891a28:
      do {
        plVar23 = plVar10;
        plVar8 = (long *)((long)__src + 1);
        plVar10 = (long *)((long)plVar23 + 1);
        plVar9 = plVar22;
        if (plVar10 != plVar22) {
          plVar9 = plVar10;
          __src = plVar8;
          if (*(char *)plVar10 != ' ') goto LAB_01891a28;
        }
        switch((long)plVar9 - (long)plVar6) {
        case 2:
          if ((short)*plVar6 == 0x7066) {
            uVar11 = *puVar1 | 1;
            break;
          }
          goto switchD_01891a7c_caseD_6;
        case 3:
          if ((short)*plVar6 == 0x6561 && *(char *)((long)plVar6 + 2) == 's') {
            uVar11 = *puVar1 | 8;
            break;
          }
          goto switchD_01891a7c_caseD_6;
        case 4:
          if ((int)*plVar6 == 0x31616873) {
            uVar11 = *puVar1 | 0x20;
          }
          else if ((int)*plVar6 == 0x32616873) {
            uVar11 = *puVar1 | 0x40;
          }
          else if ((int)*plVar6 == 0x70687066) {
            uVar11 = *puVar1 | 0x200;
          }
          else {
            if ((int)*plVar6 != 0x616d6366) {
              if ((int)*plVar6 == 0x6d6d3869) {
                *(uint *)(plVar2 + 1) = *(uint *)(plVar2 + 1) | 0x2000;
              }
              goto switchD_01891a7c_caseD_6;
            }
            uVar11 = *puVar1 | 0x4000;
          }
          break;
        case 5:
          if ((int)*plVar6 == 0x6c756d70 && *(char *)((long)plVar6 + 4) == 'l') {
            uVar11 = *puVar1 | 0x10;
          }
          else if ((int)*plVar6 == 0x33637263 && *(char *)((long)plVar6 + 4) == '2') {
            uVar11 = *puVar1 | 0x80;
          }
          else if ((int)*plVar6 == 0x6d697361 && *(char *)((long)plVar6 + 4) == 'd') {
            uVar11 = *puVar1 | 2;
          }
          else if ((int)*plVar6 == 0x69757063 && *(char *)((long)plVar6 + 4) == 'd') {
            uVar11 = *puVar1 | 0x800;
          }
          else if ((int)*plVar6 == 0x7663736a && *(char *)((long)plVar6 + 4) == 't') {
            uVar11 = *puVar1 | 0x2000;
          }
          else {
            if ((int)*plVar6 != 0x7063726c || *(char *)((long)plVar6 + 4) != 'c')
            goto switchD_01891a7c_caseD_6;
            uVar11 = *puVar1 | 0x8000;
          }
          break;
        default:
          goto switchD_01891a7c_caseD_6;
        case 7:
          if ((int)*plVar6 == 0x73747665 && *(int *)((long)plVar6 + 3) == 0x6d727473) {
            uVar11 = *puVar1 | 4;
          }
          else if ((int)*plVar6 == 0x6d6f7461 && *(int *)((long)plVar6 + 3) == 0x7363696d) {
            uVar11 = *puVar1 | 0x100;
          }
          else {
            if ((int)*plVar6 != 0x6d697361 || *(int *)((long)plVar6 + 3) != 0x7068646d)
            goto switchD_01891a7c_caseD_6;
            uVar11 = *puVar1 | 0x400;
          }
          break;
        case 8:
          if (*plVar6 == 0x6d6472646d697361) {
            uVar11 = *puVar1 | 0x1000;
          }
          else {
            if (*plVar6 != 0x6d6866646d697361) goto switchD_01891a7c_caseD_6;
            uVar11 = *puVar1 | 0x800000;
          }
        }
        *puVar1 = uVar11;
switchD_01891a7c_caseD_6:
        if (plVar10 == plVar22) {
          return 1;
        }
        lVar12 = 1;
        do {
          lVar5 = lVar12;
          __src = plVar9;
          if ((char)*plVar9 != ' ') break;
          lVar12 = lVar12 + 1;
          plVar8 = (long *)((long)plVar8 + 1);
          plVar9 = (long *)((long)plVar23 + lVar12);
          lVar5 = (long)plVar22 - (long)plVar23;
          __src = plVar22;
        } while (plVar22 != plVar8);
        plVar10 = __src;
        plVar6 = __src;
        if (lVar5 == 1) {
          return 1;
        }
      } while( true );
    }
    if (2 < (ulong)((long)plVar22 + (-lVar12 - (long)param_1) + -3)) {
      return 1;
    }
    if (iVar15 != 0x30) {
      return 1;
    }
    if (*(char *)((long)param_1 + lVar13 + 2) != 'x') {
      return 1;
    }
    if ((long)plVar22 + (-2 - (long)param_1) == lVar12) {
      uVar11 = 0;
    }
    else {
      uVar11 = 0;
      param_1 = (long *)((long)param_1 + lVar13 + 3);
      do {
        iVar15 = (int)(char)*param_1;
        if (iVar15 - 0x30U < 10) {
          iVar14 = -0x30;
        }
        else if (iVar15 - 0x41U < 6) {
          iVar14 = -0x37;
        }
        else {
          if (5 < iVar15 - 0x61U) {
            return 1;
          }
          iVar14 = -0x57;
        }
        param_1 = (long *)((long)param_1 + 1);
        uVar11 = (iVar14 + iVar15 + uVar11) * 0x10;
      } while (plVar22 != param_1);
      uVar11 = uVar11 & 0xfff0;
    }
    uVar16 = *(uint *)((long)plVar2 + 0x34);
    uVar18 = 0x280000;
    uVar7 = *(uint *)((long)plVar2 + 0xc) & 0xffff000f;
    goto LAB_01891e60;
  case 9:
    if (*param_1 == 0x6f737365636f7270 && (char)param_1[1] == 'r') {
      if ((pcVar20 == pcVar21) || (uVar11 = iVar15 - 0x30, 10 < uVar11)) {
        uVar7 = 0;
      }
      else {
        uVar7 = 0;
        do {
          uVar7 = uVar11 + uVar7 * 10;
          if (plVar22 == plVar10) break;
          uVar11 = (int)(char)*plVar10 - 0x30;
          plVar10 = (long *)((long)plVar10 + 1);
        } while (uVar11 < 0xb);
      }
      if (uVar7 < *(uint *)((long)param_3 + 0x14)) {
        lVar12 = param_3[3] + (ulong)uVar7 * 0x38;
        *(uint *)(lVar12 + 0x34) = *(uint *)(lVar12 + 0x34) | 0x200000;
      }
      *(uint *)(param_3 + 2) = uVar7;
    }
    break;
  case 0xb:
    if ((((*param_1 == 0x6972617620555043 && *(long *)((long)param_1 + 3) == 0x746e616972617620) &&
         ((long)plVar22 + (-3 - (long)param_1) == lVar12)) && (iVar15 == 0x30)) &&
       (*(char *)((long)param_1 + lVar13 + 2) == 'x')) {
      cVar3 = *(char *)((long)param_1 + lVar13 + 3);
      uVar11 = (int)cVar3 - 0x30;
      if (9 < uVar11) {
        iVar15 = (int)cVar3;
        if ((int)cVar3 - 0x41U < 6) {
          uVar11 = iVar15 - 0x37;
        }
        else {
          if (5 < iVar15 - 0x61U) {
            return 1;
          }
          uVar11 = iVar15 - 0x57;
        }
      }
      *(uint *)((long)plVar2 + 0xc) =
           *(uint *)((long)plVar2 + 0xc) & 0xff000000 |
           *(uint *)((long)plVar2 + 0xc) & 0xfffff | (uVar11 & 0xf) << 0x14;
      *(uint *)((long)plVar2 + 0x34) = *(uint *)((long)plVar2 + 0x34) | 0x240000;
    }
    break;
  case 0xc:
    if (*param_1 != 0x6976657220555043 || (int)param_1[1] != 0x6e6f6973) {
      return 1;
    }
    if (pcVar20 == pcVar21) {
      uVar11 = 0;
    }
    else {
      uVar7 = iVar15 - 0x30;
      if (9 < uVar7) {
        return 1;
      }
      uVar11 = 0;
      while (uVar11 = uVar7 + uVar11 * 10, plVar22 != plVar10) {
        uVar7 = (int)(char)*plVar10 - 0x30;
        plVar10 = (long *)((long)plVar10 + 1);
        if (9 < uVar7) {
          return 1;
        }
      }
      uVar11 = uVar11 & 0xf;
    }
    uVar7 = *(uint *)((long)plVar2 + 0xc) & 0xfffffff0;
    uVar16 = *(uint *)((long)plVar2 + 0x34) | 0x300000;
    goto LAB_01891e64;
  case 0xf:
    if (*param_1 == 0x6c706d6920555043 && *(long *)((long)param_1 + 7) == 0x7265746e656d656c) {
      if (1 < (ulong)((long)plVar22 + (-lVar12 - (long)param_1) + -3)) {
        return 1;
      }
      if (iVar15 != 0x30) {
        return 1;
      }
      if (*(char *)((long)param_1 + lVar13 + 2) != 'x') {
        return 1;
      }
      if ((long)plVar22 + (-2 - (long)param_1) != lVar12) {
        iVar15 = 0;
        param_1 = (long *)((long)param_1 + lVar13 + 3);
        do {
          iVar14 = (int)(char)*param_1;
          if (iVar14 - 0x30U < 10) {
            iVar17 = -0x30;
          }
          else if (iVar14 - 0x41U < 6) {
            iVar17 = -0x37;
          }
          else {
            if (5 < iVar14 - 0x61U) {
              return 1;
            }
            iVar17 = -0x57;
          }
          param_1 = (long *)((long)param_1 + 1);
          iVar15 = iVar17 + iVar14 + iVar15 * 0x10;
        } while (plVar22 != param_1);
        goto LAB_01891d94;
      }
LAB_01891ddc:
      uVar11 = 0;
    }
    else {
      if (*param_1 != 0x6c706d6920555043 || *(long *)((long)param_1 + 7) != 0x726f746e656d656c) {
        return 1;
      }
      if (1 < (ulong)((long)plVar22 + (-lVar12 - (long)param_1) + -3)) {
        return 1;
      }
      if (iVar15 != 0x30) {
        return 1;
      }
      if (*(char *)((long)param_1 + lVar13 + 2) != 'x') {
        return 1;
      }
      if ((long)plVar22 + (-2 - (long)param_1) == lVar12) goto LAB_01891ddc;
      iVar15 = 0;
      param_1 = (long *)((long)param_1 + lVar13 + 3);
      do {
        iVar14 = (int)(char)*param_1;
        if (iVar14 - 0x30U < 10) {
          iVar17 = -0x30;
        }
        else if (iVar14 - 0x41U < 6) {
          iVar17 = -0x37;
        }
        else {
          if (5 < iVar14 - 0x61U) {
            return 1;
          }
          iVar17 = -0x57;
        }
        param_1 = (long *)((long)param_1 + 1);
        iVar15 = iVar17 + iVar14 + iVar15 * 0x10;
      } while (plVar22 != param_1);
LAB_01891d94:
      uVar11 = iVar15 << 0x18;
    }
    uVar16 = *(uint *)((long)plVar2 + 0x34);
    uVar18 = 0x220000;
    uVar7 = *(uint *)((long)plVar2 + 0xc) & 0xffffff;
LAB_01891e60:
    uVar16 = uVar16 | uVar18;
LAB_01891e64:
    *(uint *)((long)plVar2 + 0xc) = uVar7 | uVar11;
    *(uint *)((long)plVar2 + 0x34) = uVar16;
    break;
  case 0x10:
    if (*param_1 == 0x6863726120555043 && param_1[1] == 0x6572757463657469) {
      if (((long)plVar22 + (-7 - (long)param_1) == lVar12) &&
         ((int)*__src == 0x63724141 && *(int *)((long)__src + 3) == 0x34366863)) {
        *(undefined4 *)plVar2 = 8;
        *(uint *)((long)plVar2 + 0xc) = *(uint *)((long)plVar2 + 0xc) | 0xf0000;
        *(uint *)((long)plVar2 + 0x34) = *(uint *)((long)plVar2 + 0x34) | 0x210000;
      }
      else {
        if (pcVar20 != pcVar21) {
          uVar11 = (int)cVar3 - 0x30;
          if (uVar11 < 10) {
            iVar15 = 0;
            do {
              iVar15 = uVar11 + iVar15 * 10;
              __src = plVar22;
              if (plVar22 == plVar10) break;
              uVar11 = (int)(char)*plVar10 - 0x30;
              __src = plVar10;
              plVar10 = (long *)((long)plVar10 + 1);
            } while (uVar11 < 10);
          }
          else {
            iVar15 = 0;
          }
          if (((long)__src - (long)param_1 != lVar12) && (iVar15 != 0)) {
            *(int *)plVar2 = iVar15;
            *(uint *)((long)plVar2 + 0x34) = *(uint *)((long)plVar2 + 0x34) | 0x210000;
          }
        }
        *(uint *)((long)plVar2 + 0xc) = *(uint *)((long)plVar2 + 0xc) | 0xf0000;
      }
    }
  }
  return 1;
}


// ==== 01891ee4  FUN_01891ee4  size=924

uint FUN_01891ee4(long param_1,uint param_2,uint param_3,long param_4)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  uint *puVar9;
  uint in_w15;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  uint local_4c [3];
  
  if (param_2 == 0) {
    return 0;
  }
  uVar3 = 0;
  uVar11 = 0;
  uVar10 = 0;
  uVar15 = (ulong)param_2;
  puVar4 = (uint *)(param_4 + 0x34);
  uVar13 = (ulong)param_2;
  uVar14 = (ulong)param_2;
  do {
    uVar5 = *puVar4;
    if ((uVar5 >> 0xc & 1) != 0) {
      uVar8 = (ulong)puVar4[-5];
      uVar2 = (uint)uVar3;
      uVar12 = (uint)uVar14;
      if ((uVar5 & 0x200000) != 0) {
        uVar12 = uVar2;
      }
      uVar14 = (ulong)uVar12;
      bVar1 = (uVar5 & 0xa0000) != 0xa0000;
      uVar12 = uVar2;
      if (bVar1) {
        uVar12 = (uint)uVar13;
      }
      uVar13 = (ulong)uVar12;
      if (!bVar1) {
        uVar11 = uVar11 + 1;
      }
      if (uVar3 == uVar8) {
        if (uVar10 < 3) {
          local_4c[uVar10] = uVar2;
        }
        uVar10 = uVar10 + 1;
      }
      else {
        puVar9 = (uint *)(param_4 + uVar8 * 0x38 + 0x34);
        in_w15 = *puVar9;
        if (((uVar5 & (in_w15 ^ 0xffffffff)) >> 2 & 1) != 0) {
          in_w15 = in_w15 | 4;
          *(uint *)(param_4 + uVar8 * 0x38 + 0x28) = puVar4[-3];
          *puVar9 = in_w15;
        }
        if (((~in_w15 & 0x3f0000) != 0) && ((~*puVar4 & 0x3f0000) == 0)) {
          in_w15 = in_w15 | 0x3f0000;
          *(uint *)(param_4 + uVar8 * 0x38 + 0xc) = puVar4[-10];
          *puVar9 = in_w15;
        }
      }
    }
    uVar3 = uVar3 + 1;
    puVar4 = puVar4 + 0xe;
  } while (uVar15 != uVar3);
  if (((uVar11 == 1) && (1 < uVar10)) && ((uint)uVar14 == (uint)uVar13)) {
    uVar3 = FUN_01892280(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),uVar10,local_4c,
                         param_3,param_4,0);
    if ((uVar3 & 1) != 0) {
      return uVar10;
    }
    uVar3 = FUN_0189259c(uVar10,1,uVar14,local_4c,param_4,0);
    if (param_2 == 0) {
      return uVar10;
    }
    if ((uVar3 & 1) != 0) {
      return uVar10;
    }
    uVar3 = 0;
    uVar11 = *(uint *)(param_4 + (ulong)*(uint *)(param_4 + uVar14 * 0x38 + 0x20) * 0x38 + 0xc);
    puVar4 = (uint *)(param_4 + 0x34);
    do {
      uVar5 = *puVar4;
      if (((uVar5 >> 0xc & 1) != 0) && (uVar3 == puVar4[-5])) {
        if ((~uVar5 & 0x3f0000) == 0) {
          uVar11 = puVar4[-10];
        }
        else {
          puVar4[-10] = uVar11;
          *puVar4 = uVar5 | 0x3f0000;
        }
      }
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 0xe;
    } while (uVar15 != uVar3);
    return uVar10;
  }
  if (param_3 <= uVar11) {
    return uVar10;
  }
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    if (param_2 == 1) {
      uVar14 = 0;
      uVar5 = 0;
    }
    else {
      uVar3 = 0;
      iVar6 = 0;
      iVar7 = 0;
      uVar14 = uVar15 & 0xfffffffe;
      puVar4 = (uint *)(param_4 + 0x58);
      do {
        if ((puVar4[-9] & 0x3f1000) == 0x3f1000) {
          in_w15 = puVar4[-0xe];
        }
        uVar12 = puVar4[5];
        uVar5 = uVar12 & 0x3f1000;
        if (uVar5 == 0x3f1000) {
          uVar12 = *puVar4;
        }
        uVar8 = uVar3 + 1;
        bVar1 = uVar3 == in_w15;
        in_w15 = (uint)bVar1;
        uVar3 = uVar3 + 2;
        iVar6 = iVar6 + (uint)((puVar4[-9] & 0x3f1000) == 0x3f1000 && bVar1);
        iVar7 = iVar7 + (uint)(uVar5 == 0x3f1000 && uVar8 == uVar12);
        puVar4 = puVar4 + 0x1c;
      } while (uVar3 != uVar14);
      uVar5 = iVar7 + iVar6;
      if (uVar14 == uVar15) goto LAB_01892170;
    }
    puVar4 = (uint *)(param_4 + uVar14 * 0x38 + 0x34);
    do {
      if ((((*puVar4 ^ 0xffffffff) & 0x3f1000) == 0) && (uVar14 == puVar4[-5])) {
        uVar5 = uVar5 + 1;
      }
      uVar14 = uVar14 + 1;
      puVar4 = puVar4 + 0xe;
    } while (uVar15 != uVar14);
  }
LAB_01892170:
  if ((((uVar5 < uVar10) &&
       (uVar3 = FUN_01892280(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),uVar10,
                             local_4c,param_3,param_4,1), (uint)uVar13 != param_2)) &&
      ((uVar3 & 1) == 0)) &&
     ((uVar3 = FUN_0189259c(uVar10,uVar11,uVar13,local_4c,param_4,1), param_2 != 0 &&
      ((uVar3 & 1) == 0)))) {
    uVar3 = 0;
    uVar11 = *(uint *)(param_4 + (ulong)*(uint *)(param_4 + uVar13 * 0x38 + 0x20) * 0x38 + 0xc);
    puVar4 = (uint *)(param_4 + 0x34);
    do {
      uVar5 = *puVar4;
      if (((uVar5 >> 0xc & 1) != 0) && (uVar3 == puVar4[-5])) {
        if ((~uVar5 & 0x3f0000) == 0) {
          uVar11 = puVar4[-10];
        }
        else {
          puVar4[-10] = uVar11;
          *puVar4 = uVar5 | 0x3f0000;
        }
      }
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 0xe;
    } while (uVar15 != uVar3);
  }
  return uVar10;
}


// ==== 01892280  FUN_01892280  size=796

undefined8
FUN_01892280(int param_1,int param_2,uint param_3,uint *param_4,uint param_5,long param_6,
            uint param_7)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined4 *puVar5;
  ulong uVar6;
  byte *pbVar7;
  uint *puVar8;
  ulong uVar9;
  uint *puVar10;
  long lVar11;
  
  if (3 < param_3) {
    return 0;
  }
  uVar3 = 0;
  if (param_2 < 0x1ff0) {
    if (param_2 < 0x1a8d) {
      if (param_2 < 0xd47) {
        if (param_2 == 0x3b6) {
          if (param_1 != 9) {
            return 0;
          }
          lVar4 = 7;
        }
        else {
          if (param_2 != 0x3bb) {
            return 0;
          }
          if (param_1 != 9) {
            return 0;
          }
          lVar4 = 8;
        }
      }
      else if (param_2 == 0xd47) {
        if (param_1 != 0x19) {
          return 0;
        }
        lVar4 = 0xe;
      }
      else {
        if (param_2 != 0x1539) {
          return 0;
        }
        if (param_1 != 6) {
          return 0;
        }
        lVar4 = 4;
      }
    }
    else if (param_2 < 0x1cfc) {
      if (param_2 == 0x1a8d) {
        if (param_1 != 5) {
          return 0;
        }
        lVar4 = 0xc;
      }
      else {
        if (param_2 != 0x1a8f) {
          return 0;
        }
        if (param_1 != 5) {
          return 0;
        }
        lVar4 = 0xd;
      }
    }
    else if (param_2 == 0x1cfc) {
      if (param_1 != 6) {
        return 0;
      }
      lVar4 = 5;
    }
    else {
      if (param_2 != 0x1fed) {
        return 0;
      }
      if (param_1 != 5) {
        return 0;
      }
      lVar4 = 9;
    }
  }
  else if (param_2 < 0x22fc) {
    if (param_2 == 0x1ff0) {
      if (param_1 != 5) {
        return 0;
      }
      lVar4 = 10;
    }
    else if (param_2 == 0x221f) {
      if (param_1 != 5) {
        return 0;
      }
      lVar4 = 0xb;
    }
    else {
      if (param_2 != 0x22ba) {
        return 0;
      }
      if (param_1 != 6) {
        return 0;
      }
      lVar4 = 6;
    }
  }
  else {
    switch(param_2) {
    case 0x22fc:
      if (param_1 != 2) {
        return 0;
      }
      lVar4 = 0;
      break;
    default:
      goto switchD_01892300_caseD_22fd;
    case 0x2310:
      if (param_1 != 2) {
        return 0;
      }
      lVar4 = 1;
      break;
    case 0x2320:
      if (param_1 != 2) {
        return 0;
      }
      lVar4 = 2;
      break;
    case 0x2322:
      if (param_1 != 2) {
        return 0;
      }
      lVar4 = 3;
    }
  }
  if (((byte)(&DAT_004edb6c)[lVar4 * 0x14] != param_5) ||
     ((byte)(&DAT_004edb70)[lVar4 * 0x14] != param_3)) {
    return 0;
  }
  if (param_3 != 0) {
    uVar6 = (ulong)param_3;
    pbVar7 = &UNK_004edb71 + lVar4 * 0x14;
    uVar9 = uVar6;
    puVar8 = param_4;
    do {
      if (*(uint *)(param_6 + (ulong)*puVar8 * 0x38 + 0x24) != (uint)*pbVar7) {
        return 0;
      }
      puVar8 = puVar8 + 1;
      uVar9 = uVar9 - 1;
      pbVar7 = pbVar7 + 1;
    } while (uVar9 != 0);
    if ((param_7 & 1) != 0) {
      puVar8 = (uint *)(&UNK_004edb74 + lVar4 * 0x14);
      uVar9 = uVar6;
      puVar10 = param_4;
      do {
        lVar11 = param_6 + (ulong)*puVar10 * 0x38;
        uVar2 = *(uint *)(lVar11 + 0x34);
        uVar1 = -(uVar2 >> 0x11 & 1) & 0xff000000;
        if ((uVar2 & 0x40000) != 0) {
          uVar1 = uVar1 | 0xf00000;
        }
        if ((uVar2 & 0x80000) != 0) {
          uVar1 = uVar1 | 0xfff0;
        }
        if ((uVar2 & 0x100000) != 0) {
          uVar1 = uVar1 | 0xf;
        }
        if ((uVar1 & (*puVar8 ^ *(uint *)(lVar11 + 0xc))) != 0) {
          return 0;
        }
        puVar10 = puVar10 + 1;
        uVar9 = uVar9 - 1;
        puVar8 = puVar8 + 1;
      } while (uVar9 != 0);
    }
    if (param_3 != 0) {
      uVar3 = 1;
      puVar5 = (undefined4 *)(&UNK_004edb74 + lVar4 * 0x14);
      do {
        uVar6 = uVar6 - 1;
        lVar4 = param_6 + (ulong)*param_4 * 0x38;
        *(undefined4 *)(lVar4 + 0xc) = *puVar5;
        *(uint *)(lVar4 + 0x34) = *(uint *)(lVar4 + 0x34) | 0x3f0000;
        param_4 = param_4 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar6 != 0);
switchD_01892300_caseD_22fd:
      return uVar3;
    }
  }
  return 1;
}


// ==== 0189259c  FUN_0189259c  size=640

undefined8
FUN_0189259c(int param_1,int param_2,ulong param_3,uint *param_4,long param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  uint *puVar12;
  uint uVar13;
  uint *puVar14;
  
  if (param_1 != 2) {
    return 0;
  }
  if (param_2 != 1) {
    return 0;
  }
  lVar11 = param_5 + (ulong)*(uint *)(param_5 + (param_3 & 0xffffffff) * 0x38 + 0x20) * 0x38;
  uVar7 = *(uint *)(lVar11 + 0xc);
  uVar2 = uVar7 & 0xff0ffff0;
  uVar10 = 0x410fc070;
  if ((int)uVar2 < 0x410fd090) {
    if (0x410fd06f < (int)uVar2) {
      if (uVar2 == 0x410fd070) goto LAB_018926a4;
      uVar10 = 0x410fd080;
      goto LAB_0189269c;
    }
    if ((uVar2 == 0x410fc0e0) || (uVar2 == 0x410fc0f0)) goto LAB_018926a8;
LAB_01892814:
    uVar10 = uVar7;
  }
  else {
    if ((int)uVar2 < 0x4e0f0030) {
      if (uVar2 != 0x410fd090) {
        if (uVar2 == 0x410fd0a0) {
          uVar10 = 0x410fd050;
          goto LAB_018926a8;
        }
        goto LAB_01892814;
      }
    }
    else {
      if (uVar2 == 0x4e0f0030) {
        uVar10 = 0x410fd070;
        goto LAB_018926a8;
      }
      if (uVar2 == 0x510f2050) {
        uVar10 = 0x510f2110;
        goto LAB_018926a8;
      }
      uVar10 = 0x530f0010;
LAB_0189269c:
      if (uVar2 != uVar10) goto LAB_01892814;
    }
LAB_018926a4:
    uVar10 = 0x410fd030;
  }
LAB_018926a8:
  uVar2 = *param_4;
  uVar4 = (ulong)uVar2;
  uVar5 = param_4[1];
  uVar6 = (ulong)uVar5;
  puVar14 = (uint *)(param_5 + uVar4 * 0x38 + 0x34);
  uVar8 = *puVar14;
  puVar12 = (uint *)(param_5 + uVar6 * 0x38 + 0x34);
  uVar13 = *puVar12;
  uVar9 = uVar2;
  if ((((uVar8 & uVar13) >> 2 & 1) != 0) &&
     (uVar9 = uVar5,
     *(uint *)(param_5 + uVar4 * 0x38 + 0x28) <= *(uint *)(param_5 + uVar6 * 0x38 + 0x28))) {
    uVar9 = uVar2;
  }
  if ((param_6 & 1) != 0) {
    uVar1 = -(uVar8 >> 0x11 & 1) & 0xff000000;
    if ((uVar8 & 0x40000) != 0) {
      uVar1 = uVar1 | 0xf00000;
    }
    if ((uVar8 & 0x80000) != 0) {
      uVar1 = uVar1 | 0xfff0;
    }
    if ((uVar8 & 0x100000) != 0) {
      uVar1 = uVar1 | 0xf;
    }
    uVar3 = uVar10;
    if (uVar2 != uVar9) {
      uVar3 = uVar7;
    }
    if ((uVar1 & (*(uint *)(param_5 + uVar4 * 0x38 + 0xc) ^ uVar3)) != 0) {
      return 0;
    }
    uVar1 = -(uVar13 >> 0x11 & 1) & 0xff000000;
    if ((uVar13 & 0x40000) != 0) {
      uVar1 = uVar1 | 0xf00000;
    }
    if ((uVar13 & 0x80000) != 0) {
      uVar1 = uVar1 | 0xfff0;
    }
    if ((uVar13 & 0x100000) != 0) {
      uVar1 = uVar1 | 0xf;
    }
    uVar3 = uVar10;
    if (uVar5 != uVar9) {
      uVar3 = uVar7;
    }
    if ((uVar1 & (*(uint *)(param_5 + uVar6 * 0x38 + 0xc) ^ uVar3)) != 0) {
      return 0;
    }
  }
  uVar1 = *(uint *)(lVar11 + 0x34) & 0x3f0000;
  if ((~uVar8 & 0x3f0000) != 0) {
    uVar13 = uVar10;
    if (uVar2 != uVar9) {
      uVar13 = uVar7;
    }
    *(uint *)(param_5 + uVar4 * 0x38 + 0xc) = uVar13;
    *puVar14 = uVar8 | uVar1;
    uVar13 = *puVar12;
  }
  if ((~uVar13 & 0x3f0000) != 0) {
    if (uVar5 != uVar9) {
      uVar10 = uVar7;
    }
    *(uint *)(param_5 + uVar6 * 0x38 + 0xc) = uVar10;
    *puVar12 = uVar13 | uVar1;
  }
  return 1;
}


// ==== 0189281c  FUN_0189281c  size=396

uint FUN_0189281c(undefined8 param_1,long param_2,code *param_3,undefined8 param_4)

{
  long lVar1;
  bool bVar2;
  int __fd;
  uint uVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  char *pcVar7;
  int *piVar8;
  char *__src;
  char *pcVar9;
  long lVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char acStack_70 [8];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  pcVar7 = acStack_70 + -(param_2 + 0xfU & 0xfffffffffffffff0);
  __fd = __open_2(param_1,0);
  if (__fd == -1) {
    piVar8 = (int *)__errno();
    pcVar7 = strerror(*piVar8);
    uVar3 = 0;
  }
  else {
    lVar10 = 1;
    pcVar12 = pcVar7;
    while (lVar5 = __read_chk(__fd,pcVar12,pcVar7 + (param_2 - (long)pcVar12),0xffffffffffffffff),
          -1 < lVar5) {
      pcVar12 = pcVar12 + lVar5;
      if (lVar5 == 0) {
        uVar3 = (*param_3)(pcVar7,pcVar12,param_4,lVar10);
        goto LAB_01892968;
      }
      __src = pcVar7;
      pcVar11 = pcVar7;
      if (pcVar7 != pcVar12) {
        pcVar13 = pcVar7;
        pcVar9 = pcVar7;
        do {
          while (pcVar11 = pcVar12, *pcVar13 == '\n') {
            uVar6 = (*param_3)(pcVar9,pcVar13,param_4,lVar10);
            if ((uVar6 & 1) == 0) goto LAB_01892948;
            lVar10 = lVar10 + 1;
            bVar2 = pcVar12 + -1 == pcVar13;
            pcVar13 = pcVar13 + 1;
            __src = pcVar12;
            pcVar9 = pcVar13;
            if (bVar2) goto LAB_01892894;
          }
          pcVar13 = pcVar13 + 1;
          __src = pcVar9;
        } while (pcVar12 != pcVar13);
      }
LAB_01892894:
      memmove(pcVar7,__src,(long)pcVar11 - (long)__src);
      pcVar12 = pcVar7 + ((long)pcVar11 - (long)__src);
    }
    piVar8 = (int *)__errno();
    strerror(*piVar8);
LAB_01892948:
    uVar3 = 0;
LAB_01892968:
    uVar4 = close(__fd);
    pcVar7 = (char *)(ulong)uVar4;
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pcVar7);
  }
  return uVar3 & 1;
}


// ==== 018929a8  FUN_018929a8  size=56

int FUN_018929a8(void)

{
  ulong uVar1;
  int iVar2;
  int local_4;
  
  uVar1 = FUN_01893374("/sys/devices/system/cpu/kernel_max",0x20,FUN_018929e0,&local_4);
  iVar2 = 0x400;
  if ((uVar1 & 1) != 0) {
    iVar2 = local_4 + 1;
  }
  return iVar2;
}


// ==== 018929e0  FUN_018929e0  size=168

bool FUN_018929e0(byte *param_1,byte *param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (param_1 == param_2) {
    FUN_0188cc54("failed to parse file %s: file is empty","/sys/devices/system/cpu/kernel_max");
    return false;
  }
  iVar2 = 0;
  pbVar3 = param_1;
  do {
    bVar1 = *pbVar3;
    pbVar4 = pbVar3;
    if (9 < bVar1 - 0x30) break;
    pbVar3 = pbVar3 + 1;
    iVar2 = (bVar1 - 0x30) + iVar2 * 10;
    pbVar4 = param_2;
  } while (param_2 != pbVar3);
  if (pbVar4 == param_1) {
    FUN_0188cc54("failed to parse file %s: \"%.*s\" is not an unsigned number",
                 "/sys/devices/system/cpu/kernel_max",(int)param_2 - (int)param_1,param_1);
  }
  else {
    *param_3 = iVar2;
  }
  return pbVar4 != param_1;
}


// ==== 01892a88  FUN_01892a88  size=132

void FUN_01892a88(undefined4 param_1)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  undefined4 local_5c;
  undefined1 auStack_58 [64];
  long local_18;
  
  lVar1 = tpidr_el0;
  local_18 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_01892b0c(auStack_58,0x3f,0x3f,"/sys/devices/system/cpu/cpu%u/cpufreq/cpuinfo_max_freq"
                       ,param_1);
  if (uVar2 < 0x3f) {
    uVar3 = FUN_01893374(auStack_58,0x20,FUN_018929e0,&local_5c);
    if ((uVar3 & 1) == 0) {
      local_5c = 0;
    }
  }
  else {
    local_5c = 0;
  }
  if (*(long *)(lVar1 + 0x28) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_5c);
  }
  return;
}


// ==== 01892b0c  FUN_01892b0c  size=116

void FUN_01892b0c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 *local_50;
  undefined1 **ppuStack_48;
  undefined8 *puStack_40;
  undefined8 uStack_38;
  
  puStack_40 = &local_70;
  ppuStack_48 = &local_50;
  uStack_38 = 0xffffff80ffffffe0;
  local_70 = param_6;
  uStack_68 = param_7;
  local_60 = param_8;
  uStack_58 = param_9;
  local_50 = (undefined1 *)register0x00000008;
  __vsnprintf_chk(param_2,param_4,0,param_3,param_5,&local_50,param_8,param_9,param_1);
  return;
}


// ==== 01892b80  FUN_01892b80  size=132

void FUN_01892b80(undefined4 param_1)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  undefined4 local_5c;
  undefined1 auStack_58 [64];
  long local_18;
  
  lVar1 = tpidr_el0;
  local_18 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_01892b0c(auStack_58,0x3f,0x3f,"/sys/devices/system/cpu/cpu%u/cpufreq/cpuinfo_min_freq"
                       ,param_1);
  if (uVar2 < 0x3f) {
    uVar3 = FUN_01893374(auStack_58,0x20,FUN_018929e0,&local_5c);
    if ((uVar3 & 1) == 0) {
      local_5c = 0;
    }
  }
  else {
    local_5c = 0;
  }
  if (*(long *)(lVar1 + 0x28) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_5c);
  }
  return;
}


// ==== 01892c04  FUN_01892c04  size=148

uint FUN_01892c04(undefined4 param_1,undefined4 *param_2)

{
  long lVar1;
  uint uVar2;
  undefined4 local_70;
  undefined1 auStack_6c [68];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_01892b0c(auStack_6c,0x43,0x43,
                       "/sys/devices/system/cpu/cpu%u/topology/physical_package_id",param_1);
  if (uVar2 < 0x43) {
    uVar2 = FUN_01893374(auStack_6c,0x20,FUN_018929e0,&local_70);
    if ((uVar2 & 1) != 0) {
      *param_2 = local_70;
    }
  }
  else {
    uVar2 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01892c98  FUN_01892c98  size=108

uint FUN_01892c98(uint param_1)

{
  ulong uVar1;
  uint local_14;
  
  local_14 = 0;
  uVar1 = FUN_01892f28("/sys/devices/system/cpu/possible",FUN_01892d04,&local_14);
  if ((uVar1 & 1) != 0) {
    if (param_1 <= local_14) {
      local_14 = param_1 - 1;
    }
    return local_14;
  }
  FUN_0188cc54("failed to parse the list of possible processors in %s",
               "/sys/devices/system/cpu/possible");
  return 0xffffffff;
}


// ==== 01892d04  FUN_01892d04  size=28

undefined8 FUN_01892d04(undefined8 param_1,int param_2,uint *param_3)

{
  if (*param_3 < param_2 - 1U) {
    *param_3 = param_2 - 1U;
  }
  return 1;
}


// ==== 01892d20  FUN_01892d20  size=108

uint FUN_01892d20(uint param_1)

{
  ulong uVar1;
  uint local_14;
  
  local_14 = 0;
  uVar1 = FUN_01892f28("/sys/devices/system/cpu/present",FUN_01892d04,&local_14);
  if ((uVar1 & 1) != 0) {
    if (param_1 <= local_14) {
      local_14 = param_1 - 1;
    }
    return local_14;
  }
  FUN_0188cc54("failed to parse the list of present processors in %s",
               "/sys/devices/system/cpu/present");
  return 0xffffffff;
}


// ==== 01892d8c  FUN_01892d8c  size=60

uint FUN_01892d8c(undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 local_28 [2];
  undefined8 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  
  local_28[0] = param_1;
  local_20 = param_2;
  local_18 = param_3;
  uStack_14 = param_4;
  uVar1 = FUN_01892f28("/sys/devices/system/cpu/possible",FUN_01892dc8,local_28);
  return uVar1 & 1;
}


// ==== 01892dc8  FUN_01892dc8  size=92

undefined8 FUN_01892dc8(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  
  if ((param_1 < param_2) && (uVar3 = *param_3, param_1 < uVar3)) {
    uVar1 = param_3[4];
    uVar2 = param_3[5];
    lVar4 = *(long *)(param_3 + 2);
    uVar5 = (ulong)param_1;
    param_1 = uVar1 * param_1;
    do {
      uVar5 = uVar5 + 1;
      *(uint *)((ulong)param_1 + lVar4) = *(uint *)((ulong)param_1 + lVar4) | uVar2;
      if (param_2 <= uVar5) {
        return 1;
      }
      param_1 = param_1 + uVar1;
    } while (uVar5 < uVar3);
  }
  return 1;
}


// ==== 01892e24  FUN_01892e24  size=60

uint FUN_01892e24(undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 local_28 [2];
  undefined8 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  
  local_28[0] = param_1;
  local_20 = param_2;
  local_18 = param_3;
  uStack_14 = param_4;
  uVar1 = FUN_01892f28("/sys/devices/system/cpu/present",FUN_01892dc8,local_28);
  return uVar1 & 1;
}


// ==== 01892e60  FUN_01892e60  size=172

uint FUN_01892e60(undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  uint uVar2;
  char *local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 auStack_7c [68];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_01892b0c(auStack_7c,0x42,0x42,
                       "/sys/devices/system/cpu/cpu%u/topology/core_siblings_list",param_2);
  if (uVar2 < 0x42) {
    local_a0 = "package";
    local_98 = param_1;
    uStack_94 = param_2;
    local_90 = param_3;
    uStack_88 = param_4;
    uVar2 = FUN_01892f28(auStack_7c,FUN_01892f0c,&local_a0);
  }
  else {
    uVar2 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01892f0c  FUN_01892f0c  size=28

void FUN_01892f0c(undefined4 param_1,uint param_2,long param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_3 + 8);
  if (param_2 <= *(uint *)(param_3 + 8)) {
    uVar1 = param_2;
  }
                    /* WARNING: Could not recover jumptable at 0x01892f24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_3 + 0x10))
            (*(undefined4 *)(param_3 + 0xc),param_1,uVar1,*(undefined8 *)(param_3 + 0x18));
  return;
}


// ==== 01892f28  FUN_01892f28  size=992

uint FUN_01892f28(undefined8 param_1,code *param_2,undefined8 param_3)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  byte *pbVar4;
  int __fd;
  uint uVar5;
  uint uVar6;
  long lVar7;
  char *pcVar8;
  int *piVar9;
  byte *pbVar10;
  byte *pbVar11;
  ulong uVar13;
  byte *pbVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  uint uVar18;
  byte *pbVar19;
  byte local_168 [256];
  long local_68;
  byte *pbVar12;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  __fd = __open_2(param_1,0);
  if (__fd == -1) {
    piVar9 = (int *)__errno();
    pcVar8 = strerror(*piVar9);
    uVar18 = 0;
  }
  else {
    pbVar17 = local_168;
    uVar18 = 1;
    do {
      lVar7 = __read_chk(__fd,pbVar17,(long)&local_68 - (long)pbVar17,0xffffffffffffffff);
      if (lVar7 < 0) {
        piVar9 = (int *)__errno();
        strerror(*piVar9);
        uVar18 = 0;
        break;
      }
      pbVar1 = pbVar17 + lVar7;
      if (lVar7 == 0) {
        pbVar10 = local_168;
        if (pbVar10 == pbVar1) {
joined_r0x018931a4:
          do {
            pbVar16 = pbVar1;
            if (pbVar10 == pbVar16) goto LAB_018931d0;
            bVar2 = pbVar16[-1];
          } while ((bVar2 < 0x21) &&
                  (pbVar1 = pbVar16 + -1, (1L << ((long)(char)bVar2 & 0x3fU) & 0x100002600U) != 0));
          pbVar1 = pbVar10;
          uVar6 = 0;
          do {
            uVar15 = uVar6;
            pbVar12 = pbVar1;
            pbVar19 = pbVar16;
            if (pbVar16 == pbVar12) break;
            pbVar1 = pbVar12 + 1;
            uVar6 = ((int)(char)*pbVar12 - 0x30U) + uVar15 * 10;
            pbVar19 = pbVar12;
          } while ((int)(char)*pbVar12 - 0x30U < 10);
          if (pbVar19 != pbVar10) {
            uVar6 = uVar15;
            if (pbVar19 == pbVar16) {
LAB_0189328c:
              uVar5 = (*param_2)(uVar15,uVar6 + 1,param_3);
            }
            else {
              if (*pbVar19 != 0x2d) goto LAB_018931d0;
              pbVar1 = pbVar19 + 1;
              uVar5 = 0;
              do {
                uVar6 = uVar5;
                pbVar12 = pbVar1;
                pbVar10 = pbVar16;
                if (pbVar16 == pbVar12) break;
                pbVar1 = pbVar12 + 1;
                pbVar10 = pbVar12;
                uVar5 = ((int)(char)*pbVar12 - 0x30U) + uVar6 * 10;
              } while ((int)(char)*pbVar12 - 0x30U < 10);
              uVar5 = 0;
              if ((uVar15 <= uVar6) && (pbVar10 != pbVar19 + 1)) goto LAB_0189328c;
            }
            uVar18 = uVar18 & uVar5;
            goto LAB_01892fb4;
          }
        }
        else {
          pbVar10 = local_168;
          do {
            if ((0x20 < *pbVar10) || ((1L << ((long)(char)*pbVar10 & 0x3fU) & 0x100002600U) == 0))
            goto joined_r0x018931a4;
            pbVar10 = pbVar10 + 1;
          } while (pbVar1 != pbVar10);
        }
LAB_018931d0:
        uVar18 = 0;
      }
      else {
        pbVar10 = pbVar1;
        if (local_168 != pbVar1) {
          pbVar16 = local_168;
LAB_01892fec:
          pbVar19 = (byte *)0x0;
          while (pbVar16[(long)pbVar19] != 0x2c) {
            pbVar19 = pbVar19 + 1;
            pbVar10 = pbVar16;
            if (pbVar17 + (lVar7 - (long)pbVar16) == pbVar19) goto LAB_01892f98;
          }
          pbVar10 = pbVar16;
          if (pbVar19 == (byte *)0x0) {
LAB_01893048:
            if (pbVar10 + -(long)pbVar16 != pbVar19) {
              pbVar12 = pbVar16 + (long)pbVar19;
              do {
                pbVar11 = pbVar12 + -1;
                if ((0x20 < *pbVar11) ||
                   ((1L << ((long)(char)*pbVar11 & 0x3fU) & 0x100002600U) == 0)) {
                  pbVar11 = pbVar10;
                  uVar6 = 0;
                  goto LAB_018930ac;
                }
                pbVar12 = pbVar11;
              } while (pbVar10 != pbVar11);
            }
          }
          else {
            pbVar10 = (byte *)0x0;
            do {
              if ((0x20 < pbVar16[(long)pbVar10]) ||
                 ((1L << ((long)(char)pbVar16[(long)pbVar10] & 0x3fU) & 0x100002600U) == 0)) {
                pbVar10 = pbVar16 + (long)pbVar10;
                goto LAB_01893048;
              }
              pbVar10 = pbVar10 + 1;
            } while (pbVar19 != pbVar10);
          }
          goto LAB_01893080;
        }
LAB_01892f98:
        __memmove_chk(local_168,pbVar10,(long)pbVar1 - (long)pbVar10,0x100);
        pbVar17 = local_168 + ((long)pbVar1 - (long)pbVar10);
      }
LAB_01892fb4:
    } while (lVar7 != 0);
    uVar6 = close(__fd);
    pcVar8 = (char *)(ulong)uVar6;
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return uVar18;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pcVar8);
  while( true ) {
    pbVar11 = pbVar14 + 1;
    uVar6 = ((int)(char)*pbVar14 - 0x30U) + uVar15 * 10;
    pbVar4 = pbVar14;
    if (9 < (int)(char)*pbVar14 - 0x30U) break;
LAB_018930ac:
    uVar15 = uVar6;
    pbVar14 = pbVar11;
    pbVar4 = pbVar12;
    if (pbVar12 == pbVar14) break;
  }
  if (pbVar4 == pbVar10) {
LAB_01893080:
    uVar5 = 0;
  }
  else {
    uVar6 = uVar15;
    if (pbVar4 != pbVar12) {
      if (*pbVar4 != 0x2d) goto LAB_01893080;
      pbVar10 = pbVar4;
      uVar5 = 0;
      do {
        uVar6 = uVar5;
        pbVar11 = pbVar12;
        if (pbVar12 + -1 == pbVar10) break;
        pbVar11 = pbVar10 + 1;
        pbVar10 = pbVar11;
        uVar5 = ((int)(char)*pbVar11 - 0x30U) + uVar6 * 10;
      } while ((int)(char)*pbVar11 - 0x30U < 10);
      uVar5 = 0;
      if ((uVar6 < uVar15) || (pbVar11 == pbVar4 + 1)) goto LAB_01893084;
    }
    uVar5 = (*param_2)(uVar15,uVar6 + 1,param_3);
  }
LAB_01893084:
  uVar13 = ~(ulong)pbVar16;
  pbVar16 = pbVar16 + (long)pbVar19 + 1;
  uVar18 = uVar18 & uVar5;
  pbVar10 = pbVar1;
  if (pbVar17 + uVar13 + lVar7 == pbVar19) goto LAB_01892f98;
  goto LAB_01892fec;
}


// ==== 01893308  FUN_01893308  size=108

void FUN_01893308(long param_1)

{
  __system_property_get("ro.product.board",param_1 + 0x40);
  __system_property_get("ro.board.platform",param_1 + 0x9c);
  __system_property_get("ro.mediatek.platform",param_1 + 0xf8);
  __system_property_get("ro.arch",param_1 + 0x154);
  __system_property_get("ro.chipname",param_1 + 0x1b0);
  __system_property_get("ro.hardware.chipname",param_1 + 0x20c);
  return;
}


// ==== 01893374  FUN_01893374  size=276

uint FUN_01893374(undefined8 param_1,ulong param_2,code *param_3,undefined8 param_4)

{
  long lVar1;
  int __fd;
  uint uVar2;
  uint uVar3;
  long lVar4;
  char *pcVar5;
  int *piVar6;
  undefined1 *puVar7;
  ulong uVar8;
  undefined1 auStack_60 [8];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  puVar7 = auStack_60 + -(param_2 + 0xf & 0xfffffffffffffff0);
  __fd = __open_2(param_1,0);
  if (__fd == -1) {
    piVar6 = (int *)__errno();
    pcVar5 = strerror(*piVar6);
    uVar2 = 0;
  }
  else {
    uVar8 = 0;
    do {
      lVar4 = __read_chk(__fd,puVar7 + uVar8,param_2 - uVar8,0xffffffffffffffff);
      if (lVar4 < 0) {
        piVar6 = (int *)__errno();
        strerror(*piVar6);
LAB_01893448:
        uVar2 = 0;
        goto LAB_0189344c;
      }
      uVar8 = lVar4 + uVar8;
      if (param_2 <= uVar8) {
        FUN_01893488(lVar4,param_1,param_2);
        goto LAB_01893448;
      }
    } while (lVar4 != 0);
    uVar2 = (*param_3)(puVar7,puVar7 + uVar8,param_4);
LAB_0189344c:
    uVar3 = close(__fd);
    pcVar5 = (char *)(ulong)uVar3;
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pcVar5);
}


// ==== 01893488  FUN_01893488  size=120

void FUN_01893488(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 auStack_90 [8];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined1 *local_50;
  undefined1 **ppuStack_48;
  undefined1 *puStack_40;
  undefined8 uStack_38;
  
  puStack_40 = auStack_90;
  ppuStack_48 = &local_50;
  uStack_38 = 0xffffff80ffffffc8;
  local_88 = param_2;
  uStack_80 = param_3;
  local_78 = param_4;
  uStack_70 = param_5;
  local_68 = param_6;
  uStack_60 = param_7;
  local_58 = param_8;
  local_50 = (undefined1 *)register0x00000008;
  FUN_018b8560("cpuinfo","failed to read file %s: insufficient buffer of size %zu",&local_50);
  return;
}


// ==== 01893500  FUN_01893500  size=940

void FUN_01893500(uint param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  switch(param_1 >> 0x18) {
  case 0x41:
    *param_2 = 3;
    switch(param_1 >> 4 & 0xfff) {
    case 0xd01:
      uVar2 = 0x300332;
      break;
    default:
      goto switchD_01893524_caseD_43;
    case 0xd03:
      uVar2 = 0x300353;
      break;
    case 0xd04:
      uVar2 = 0x300335;
      break;
    case 0xd05:
      uVar2 = 0x300354;
      if ((param_1 & 0xf00000) != 0) {
        uVar2 = 0x300355;
      }
      break;
    case 0xd06:
      uVar2 = 0x300365;
      break;
    case 0xd07:
      uVar2 = 0x300357;
      break;
    case 0xd08:
      uVar2 = 0x300372;
      break;
    case 0xd09:
      uVar2 = 0x300373;
      break;
    case 0xd0a:
      uVar2 = 0x300375;
      break;
    case 0xd0b:
    case 0xd0e:
      uVar2 = 0x300376;
      break;
    case 0xd0d:
      uVar2 = 0x300377;
      break;
    case 0xd41:
      uVar2 = 0x300378;
      break;
    case 0xd44:
      uVar2 = 0x300501;
      break;
    case 0xd46:
      uVar2 = 0x300551;
      break;
    case 0xd47:
      uVar2 = 0x300571;
      break;
    case 0xd48:
      uVar2 = 0x300502;
    }
    break;
  case 0x42:
    uVar1 = param_1 >> 4 & 0xfff;
    *param_2 = 0xd;
    if (uVar1 == 0x100) {
      uVar2 = 0xa00101;
    }
    else {
      if (uVar1 != 0xf) {
        return;
      }
      uVar2 = 0xa00100;
    }
    break;
  default:
    goto switchD_01893524_caseD_43;
  case 0x48:
    *param_2 = 0xf;
    if ((param_1 & 0xfff0) != 0xd400) {
      return;
    }
switchD_01893614_caseD_804:
    *param_2 = 3;
    *param_3 = 0x300376;
    return;
  case 0x4e:
    uVar1 = param_1 >> 4 & 0xfff;
    *param_2 = 7;
    if (uVar1 == 4) {
      uVar2 = 0x500102;
    }
    else if (uVar1 == 3) {
      uVar2 = 0x500101;
    }
    else {
      if (uVar1 != 0) {
        return;
      }
      uVar2 = 0x500100;
    }
    break;
  case 0x51:
    uVar1 = param_1 >> 4 & 0xfff;
    *param_2 = 4;
    switch(uVar1) {
    case 0x800:
      *param_2 = 3;
      uVar2 = 0x300373;
      break;
    case 0x801:
      *param_2 = 3;
      uVar2 = 0x300353;
      break;
    case 0x802:
      *param_2 = 3;
      uVar2 = 0x300375;
      break;
    case 0x803:
      *param_2 = 3;
      uVar2 = 0x300354;
      break;
    case 0x804:
      goto switchD_01893614_caseD_804;
    case 0x805:
      *param_2 = 3;
      uVar2 = 0x300355;
      break;
    default:
      uVar1 = uVar1 - 0x201;
      if (0x10 < uVar1) {
        return;
      }
      if ((1 << (ulong)(uVar1 & 0x1f) & 0x10011U) == 0) {
        return;
      }
      uVar2 = 0x400102;
    }
    break;
  case 0x53:
    param_1 = param_1 & 0xf0fff0;
    *param_2 = 6;
    if (param_1 < 0x100030) {
      if (param_1 == 0x100010) {
        uVar2 = 0x600100;
      }
      else {
        if (param_1 != 0x100020) {
          return;
        }
        uVar2 = 0x600102;
      }
    }
    else if (param_1 == 0x100030) {
      uVar2 = 0x600103;
    }
    else if (param_1 == 0x100040) {
      uVar2 = 0x600104;
    }
    else {
      if (param_1 != 0x400010) {
        return;
      }
      uVar2 = 0x600101;
    }
  }
  *param_3 = uVar2;
switchD_01893524_caseD_43:
  return;
}


// ==== 018938ac  FUN_018938ac  size=60

void FUN_018938ac(undefined8 *param_1)

{
  if ((*(byte *)*param_1 & 1) != 0) {
    free(*(void **)((byte *)*param_1 + 0x10));
  }
  if ((*(byte *)param_1[1] & 1) == 0) {
    return;
  }
  free(*(void **)((byte *)param_1[1] + 0x10));
  return;
}


