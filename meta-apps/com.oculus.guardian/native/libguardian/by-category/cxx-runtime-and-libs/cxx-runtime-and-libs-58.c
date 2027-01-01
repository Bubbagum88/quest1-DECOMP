// cxx-runtime-and-libs part 58 of 62. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004a71b8  FUN_004a71b8  [none]
//   004a7258  FUN_004a7258  [none]
//   004a72f8  FUN_004a72f8  [none]
//   004a73d0  FUN_004a73d0  [none]
//   004a79a0  FUN_004a79a0  [none]
//   004a7a28  FUN_004a7a28  [none]
//   004a7bd0  FUN_004a7bd0  [none]
//   004a7d90  FUN_004a7d90  [none]
//   004a7e24  FUN_004a7e24  [none]
//   004a7ff4  FUN_004a7ff4  [none]
//   004a80c8  FUN_004a80c8  [none]
//   004a8534  FUN_004a8534  [none]
//   004a8900  FUN_004a8900  [none]
//   004a891c  FUN_004a891c  [none]
//   004a8938  FUN_004a8938  [none]
//   004aab00  FUN_004aab00  [none]
//   004aace8  FUN_004aace8  [none]
//   004aadd0  FUN_004aadd0  [none]
//   004ab2d4  FUN_004ab2d4  [none]
//   004ab580  FUN_004ab580  [none]
//   004ac094  FUN_004ac094  [none]
//   004acaa4  FUN_004acaa4  [none]
//   004acacc  FUN_004acacc  [none]
//   004acadc  FUN_004acadc  [none]
//   004b0a70  FUN_004b0a70  [none]
//   004b0f80  FUN_004b0f80  [none]
//   004b1450  FUN_004b1450  [none]

// ==== 004a71b8  FUN_004a71b8  size=160

void FUN_004a71b8(ulong *param_1,long *param_2,ulong *param_3)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  
  uVar5 = *param_1;
  uVar2 = uVar5 & 0xfffffffffffff;
  iVar3 = -0x432;
  if ((uVar5 & 0x7ff0000000000000) != 0) {
    uVar2 = uVar5 & 0xfffffffffffff | 0x10000000000000;
    iVar3 = ((uint)(uVar5 >> 0x34) & 0x7ff) - 0x433;
  }
  uVar6 = uVar2 << 1 | 1;
  iVar7 = iVar3 + -1;
  do {
    uVar8 = uVar6 >> 0x2c;
    uVar6 = uVar6 << 10;
    iVar7 = iVar7 + -10;
  } while (uVar8 == 0);
  for (; -1 < (long)uVar6; uVar6 = uVar6 << 1) {
    iVar7 = iVar7 + -1;
  }
  *param_3 = uVar6;
  iVar1 = iVar3 + -2;
  lVar4 = uVar2 << 2;
  if ((uVar5 & 0xfffffffffffff) != 0 || (uVar5 & 0x7fe0000000000000) == 0) {
    iVar1 = iVar3 + -1;
    lVar4 = uVar2 << 1;
  }
  *(int *)(param_3 + 1) = iVar7;
  *param_2 = lVar4 + -1 << ((ulong)(uint)(iVar1 - iVar7) & 0x3f);
  *(int *)(param_2 + 1) = iVar7;
  return;
}


// ==== 004a7258  FUN_004a7258  size=160

void FUN_004a7258(uint *param_1,long *param_2,ulong *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  uVar3 = *param_1;
  uVar1 = uVar3 & 0x7fffff;
  iVar4 = -0x95;
  if ((uVar3 & 0x7f800000) != 0) {
    uVar1 = uVar3 & 0x7fffff | 0x800000;
    iVar4 = (uVar3 >> 0x17 & 0xff) - 0x96;
  }
  uVar8 = (ulong)uVar1;
  uVar7 = uVar8 << 1 | 1;
  iVar6 = iVar4 + -1;
  do {
    uVar9 = uVar7 >> 0x2c;
    uVar7 = uVar7 << 10;
    iVar6 = iVar6 + -10;
  } while (uVar9 == 0);
  for (; -1 < (long)uVar7; uVar7 = uVar7 << 1) {
    iVar6 = iVar6 + -1;
  }
  *param_3 = uVar7;
  iVar2 = iVar4 + -2;
  lVar5 = uVar8 << 2;
  if ((uVar3 & 0x7fffff) != 0 || (uVar3 & 0x7f000000) == 0) {
    iVar2 = iVar4 + -1;
    lVar5 = uVar8 << 1;
  }
  *(int *)(param_3 + 1) = iVar6;
  *param_2 = lVar5 + -1 << ((ulong)(uint)(iVar2 - iVar6) & 0x3f);
  *(int *)(param_2 + 1) = iVar6;
  return;
}


// ==== 004a72f8  FUN_004a72f8  size=216

bool FUN_004a72f8(long param_1,undefined8 param_2,int param_3,long param_4,long param_5,
                 ulong param_6,ulong param_7,long param_8)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  
  uVar5 = param_4 - param_8;
  bVar3 = param_5 - param_6 < param_7;
  uVar1 = param_8 + param_4;
  if ((param_6 < uVar5) && (param_7 <= param_5 - param_6)) {
    lVar6 = -param_6;
    uVar4 = param_6;
    while ((param_6 = uVar4 + param_7, param_6 < uVar5 ||
           ((param_8 - param_4) + param_7 + uVar4 <= uVar5 + lVar6))) {
      uVar2 = (param_5 - param_7) + lVar6;
      bVar3 = uVar2 < param_7;
      *(char *)(param_1 + (long)param_3 + -1) = *(char *)(param_1 + (long)param_3 + -1) + -1;
      if ((uVar5 <= param_6) || (lVar6 = lVar6 - param_7, uVar4 = param_6, uVar2 < param_7))
      goto LAB_004a738c;
    }
    bVar3 = false;
    param_6 = uVar4;
  }
LAB_004a738c:
  if (((param_6 < uVar1) && (!bVar3)) &&
     ((param_6 + param_7 < uVar1 || ((param_6 + param_7) - uVar1 < uVar1 - param_6)))) {
    return false;
  }
  return (ulong)(param_8 << 1) <= param_6 && param_6 <= (ulong)(param_5 + param_8 * -4);
}


// ==== 004a73d0  FUN_004a73d0  size=188

undefined4
FUN_004a73d0(char *param_1,undefined8 param_2,ulong param_3,ulong param_4,ulong param_5,
            ulong param_6,int *param_7)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  
  uVar4 = 0;
  if ((param_6 < param_5) && (param_6 < param_5 - param_6)) {
    if ((param_5 - param_4 <= param_4) || (param_5 + param_4 * -2 < param_6 << 1)) {
      uVar2 = param_4 - param_6;
      if ((param_4 < param_6 || uVar2 == 0) || (uVar2 < param_5 - uVar2)) {
        return 0;
      }
      iVar3 = (int)param_3;
      param_1[(long)iVar3 + -1] = param_1[(long)iVar3 + -1] + '\x01';
      if (1 < iVar3) {
        pcVar5 = param_1 + (iVar3 + -2);
        do {
          uVar1 = (int)param_3 - 1;
          param_3 = (ulong)uVar1;
          if (param_1[param_3] != ':') break;
          param_1[param_3] = '0';
          *pcVar5 = *pcVar5 + '\x01';
          pcVar5 = pcVar5 + -1;
        } while (1 < (int)uVar1);
      }
      if (*param_1 == ':') {
        *param_1 = '1';
        *param_7 = *param_7 + 1;
      }
    }
    uVar4 = 1;
  }
  return uVar4;
}


// ==== 004a79a0  FUN_004a79a0  size=136

void FUN_004a79a0(uint param_1,long param_2,undefined8 param_3,int *param_4)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  
  iVar4 = 0;
  if (param_1 != 0) {
    do {
      iVar6 = iVar4 + *param_4;
      iVar4 = iVar4 + 1;
      *(byte *)(param_2 + iVar6) = (char)param_1 + (char)(param_1 / 10) * -10 | 0x30;
      bVar1 = 9 < param_1;
      param_1 = param_1 / 10;
    } while (bVar1);
  }
  iVar3 = *param_4;
  lVar5 = (long)iVar3;
  iVar6 = iVar3 + iVar4;
  if (iVar3 < iVar6 + -1) {
    lVar7 = (long)(iVar6 + -1);
    do {
      uVar2 = *(undefined1 *)(param_2 + lVar5);
      *(undefined1 *)(param_2 + lVar5) = *(undefined1 *)(param_2 + lVar7);
      *(undefined1 *)(param_2 + lVar7) = uVar2;
      lVar5 = lVar5 + 1;
      lVar7 = lVar7 + -1;
    } while (lVar5 < lVar7);
    iVar6 = *param_4 + iVar4;
  }
  *param_4 = iVar6;
  return;
}


// ==== 004a7a28  FUN_004a7a28  size=424

void FUN_004a7a28(ulong param_1,long param_2,undefined8 param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  
  iVar4 = (int)(param_1 / 10000000);
  uVar2 = (int)param_1 + iVar4 * -10000000;
  uVar6 = iVar4 + (int)((param_1 / 10000000) / 10000000) * -10000000;
  uVar3 = (uint)(param_1 / 100000000000000);
  if (uVar3 == 0) {
    if (uVar6 == 0) {
      FUN_004a79a0(uVar2,param_2,param_3,param_4);
      return;
    }
    FUN_004a79a0(uVar6,param_2,param_3,param_4);
    uVar6 = 8;
    uVar5 = (ulong)uVar2;
    do {
      iVar4 = uVar6 + *param_4;
      uVar6 = uVar6 - 1;
      *(byte *)(param_2 + (iVar4 + -2)) = (char)uVar5 + (char)(uVar5 / 10) * -10 | 0x30;
      uVar5 = uVar5 / 10;
    } while (1 < uVar6);
  }
  else {
    FUN_004a79a0(uVar3,param_2,param_3,param_4);
    uVar3 = 8;
    do {
      iVar4 = uVar3 + *param_4;
      uVar3 = uVar3 - 1;
      *(byte *)(param_2 + (iVar4 + -2)) = (char)uVar6 + (char)(uVar6 / 10) * -10 | 0x30;
      uVar6 = uVar6 / 10;
    } while (1 < uVar3);
    iVar4 = *param_4;
    *param_4 = iVar4 + 7;
    *(byte *)(iVar4 + param_2 + 0xd) = (char)uVar2 + (char)(uVar2 / 10) * -10 | 0x30;
    iVar4 = 5;
    uVar5 = (ulong)uVar2;
    do {
      uVar2 = iVar4 + 1;
      iVar1 = iVar4 + *param_4;
      iVar4 = iVar4 + -1;
      *(byte *)(param_2 + iVar1) = (char)(uVar5 / 10) + (char)((uVar5 / 10) / 10) * -10 | 0x30;
      uVar5 = uVar5 / 10;
    } while (1 < uVar2);
  }
  *param_4 = *param_4 + 7;
  return;
}


// ==== 004a7bd0  FUN_004a7bd0  size=448

void FUN_004a7bd0(ulong param_1,int param_2,int param_3,char *param_4,undefined8 param_5,
                 uint *param_6,int *param_7)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  ulong local_58;
  ulong local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (param_2 + 0x40 < 0 == SCARRY4(param_2,0x40)) {
    uVar3 = -param_2;
    uVar5 = (ulong)uVar3;
    if (0 < param_3) {
      do {
        if (param_1 == 0) goto LAB_004a7d64;
        uVar3 = (int)uVar5 - 1;
        uVar5 = (ulong)uVar3;
        uVar7 = param_1 * 5 >> (uVar5 & 0x3f);
        param_4[(int)*param_6] = (char)uVar7 + '0';
        param_3 = param_3 + -1;
        param_1 = param_1 * 5 - ((long)(int)uVar7 << (uVar5 & 0x3f));
        *param_6 = *param_6 + 1;
      } while (param_3 != 0);
    }
    if (param_1 == 0) goto LAB_004a7d64;
    uVar7 = param_1 >> ((ulong)(uVar3 - 1) & 0x3f);
  }
  else {
    local_50 = 0;
    local_58 = param_1;
    FUN_004a7e24(&local_58,-param_2 - 0x40);
    if (param_3 < 1) {
      iVar4 = 0x7f;
LAB_004a7d40:
      uVar5 = (ulong)(iVar4 - 0x40);
      uVar7 = local_58;
    }
    else {
      iVar4 = 0;
      uVar5 = 0x7f;
      do {
        if (local_50 == 0 && local_58 == 0) break;
        uVar7 = (local_50 & 0xffffffff) * 4 + (local_50 & 0xffffffff);
        uVar1 = (local_50 >> 0x20) * 4 + (local_50 >> 0x20) + (uVar7 >> 0x20);
        local_50 = uVar7 & 0xffffffff | uVar1 << 0x20;
        local_58 = local_58 * 5 + (uVar1 >> 0x20);
        if ((int)uVar5 < 0x40) {
          uVar7 = local_50 >> (uVar5 & 0x3f);
          iVar6 = (int)(local_58 << ((ulong)(iVar4 - 0x3f) & 0x3f)) + (int)uVar7;
          local_50 = local_50 - (uVar7 << (uVar5 & 0x3f));
          local_58 = 0;
        }
        else {
          iVar6 = (int)(local_58 >> (uVar5 & 0x3f));
          local_58 = local_58 - ((long)iVar6 << (uVar5 & 0x3f));
        }
        iVar4 = iVar4 + 1;
        param_4[(int)*param_6] = (char)iVar6 + '0';
        uVar5 = (ulong)((int)uVar5 - 1);
        *param_6 = *param_6 + 1;
      } while (param_3 != iVar4);
      iVar4 = (int)uVar5;
      uVar7 = local_50;
      if (0x3f < iVar4) goto LAB_004a7d40;
    }
    uVar7 = uVar7 >> (uVar5 & 0x3f);
  }
  if ((uVar7 & 1) != 0) {
    FUN_004a7d90(param_4,param_5,param_6,param_7);
  }
LAB_004a7d64:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004a7d90  FUN_004a7d90  size=148

void FUN_004a7d90(char *param_1,undefined8 param_2,uint *param_3,int *param_4)

{
  bool bVar1;
  uint uVar2;
  char cVar3;
  ulong uVar4;
  
  uVar2 = *param_3;
  if (uVar2 == 0) {
    *param_1 = '1';
    *param_4 = 1;
    *param_3 = 1;
    return;
  }
  param_1[(long)(int)uVar2 + -1] = param_1[(long)(int)uVar2 + -1] + '\x01';
  uVar4 = (ulong)*param_3;
  if (1 < (int)*param_3) {
    do {
      if (param_1[uVar4 - 1] != ':') {
        return;
      }
      cVar3 = param_1[uVar4 - 2];
      param_1[uVar4 - 1] = '0';
      param_1[uVar4 - 2] = cVar3 + '\x01';
      bVar1 = 2 < (long)uVar4;
      uVar4 = uVar4 - 1;
    } while (bVar1);
  }
  if (*param_1 == ':') {
    *param_1 = '1';
    *param_4 = *param_4 + 1;
  }
  return;
}


// ==== 004a7e24  FUN_004a7e24  size=116

void FUN_004a7e24(ulong *param_1,uint param_2)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar2 = (ulong)param_2;
  if (param_2 == 0x40) {
    uVar2 = *param_1;
    *param_1 = 0;
    param_1[1] = uVar2;
    return;
  }
  if (param_2 != 0) {
    if (param_2 == 0xffffffc0) {
      *param_1 = param_1[1];
      param_1[1] = 0;
      return;
    }
    if ((int)param_2 < 1) {
      *param_1 = (param_1[1] >> (uVar2 & 0x3f)) + (*param_1 << ((ulong)-param_2 & 0x3f));
      param_1[1] = param_1[1] << ((ulong)-param_2 & 0x3f);
      return;
    }
    uVar1 = *param_1;
    *param_1 = uVar1 >> (uVar2 & 0x3f);
    param_1[1] = (uVar1 << ((ulong)-param_2 & 0x3f)) + (param_1[1] >> (uVar2 & 0x3f));
  }
  return;
}


// ==== 004a7ff4  FUN_004a7ff4  size=212

void FUN_004a7ff4(char *param_1,uint param_2,int param_3,long param_4,long *param_5,int *param_6)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  long lVar10;
  
  uVar4 = (ulong)param_2;
  uVar6 = uVar4;
  pcVar3 = param_1;
  pcVar8 = param_1;
  if (0 < (int)param_2) {
    do {
      if (*pcVar8 != '0') {
        iVar7 = (int)uVar4;
        goto LAB_004a8038;
      }
      uVar4 = uVar4 - 1;
      uVar6 = uVar6 - 1;
      pcVar3 = pcVar3 + 1;
      pcVar8 = pcVar8 + 1;
    } while (uVar6 != 0);
  }
  iVar7 = 0;
  pcVar3 = param_1;
LAB_004a8038:
  lVar10 = (long)iVar7;
  iVar5 = param_3 + -1;
  iVar1 = iVar7 + -0x30b;
  do {
    iVar9 = iVar1;
    if (lVar10 < 1) {
      iVar9 = 0;
      iVar5 = iVar7 + param_3;
      goto LAB_004a80b8;
    }
    lVar2 = lVar10 + -1;
    lVar10 = lVar10 + -1;
    iVar1 = iVar9 + -1;
    iVar5 = iVar5 + 1;
  } while (pcVar3[lVar2] == '0');
  iVar9 = iVar9 + 0x30b;
  if (0x30c < iVar9) {
    lVar10 = 0;
    do {
      *(char *)(param_4 + lVar10) = pcVar3[lVar10];
      lVar10 = lVar10 + 1;
    } while (lVar10 != 0x30b);
    *(undefined1 *)(param_4 + 0x30b) = 0x31;
    *param_6 = iVar1 + iVar5;
    *param_5 = param_4;
    *(undefined4 *)(param_5 + 1) = 0x30c;
    return;
  }
LAB_004a80b8:
  *param_5 = (long)pcVar3;
  *(int *)(param_5 + 1) = iVar9;
  *param_6 = iVar5;
  return;
}


// ==== 004a80c8  FUN_004a80c8  size=1132

bool FUN_004a80c8(long param_1,int param_2,uint param_3,double *param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  double dVar14;
  int local_7c;
  ulong local_78;
  undefined4 local_70;
  ulong local_68;
  int local_60;
  ulong local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  if (param_2 == 0) {
LAB_004a8300:
    *param_4 = 0.0;
  }
  else {
    iVar7 = param_2 + param_3;
    if (iVar7 < 0x136) {
      if (iVar7 == -0x144 || iVar7 + 0x144 < 0 != SCARRY4(iVar7,0x144)) goto LAB_004a8300;
      if (0xf < param_2) goto LAB_004a822c;
      if (param_3 < 0xffffffea) {
        if (0x16 < param_3) {
          if (-1 < (int)param_3) {
            iVar7 = param_3 - (int)(0xf - (long)param_2);
            if (iVar7 < 0x17) {
              if (param_2 < 1) {
                dVar14 = 0.0;
              }
              else {
                lVar10 = 0;
                uVar8 = 0;
                do {
                  pcVar1 = (char *)(param_1 + lVar10);
                  lVar10 = lVar10 + 1;
                  uVar8 = ((long)*pcVar1 + uVar8 * 10) - 0x30;
                  if (param_2 <= lVar10) break;
                } while (uVar8 < 0x1999999999999999);
                dVar14 = (double)uVar8;
              }
              dVar14 = dVar14 * *(double *)(&DAT_0025a400 + (0xf - (long)param_2) * 8) *
                       *(double *)(&DAT_0025a400 + (long)iVar7 * 8);
              goto LAB_004a8524;
            }
          }
LAB_004a822c:
          if (param_2 < 1) {
            lVar10 = 0;
            local_68 = 0;
          }
          else {
            lVar10 = 0;
            local_68 = 0;
            do {
              pcVar1 = (char *)(param_1 + lVar10);
              lVar10 = lVar10 + 1;
              local_68 = ((long)*pcVar1 + local_68 * 10) - 0x30;
              if (param_2 <= lVar10) break;
            } while (local_68 < 0x1999999999999999);
          }
          iVar7 = (int)lVar10;
          if (iVar7 == param_2) {
LAB_004a82a8:
            lVar10 = 0;
          }
          else {
            if ('4' < *(char *)(param_1 + iVar7)) {
              local_68 = local_68 + 1;
            }
            param_3 = (param_2 - iVar7) + param_3;
            if (param_2 - iVar7 == 0) goto LAB_004a82a8;
            lVar10 = 4;
          }
          if (local_68 >> 0x36 == 0) {
            local_60 = 0;
            uVar8 = local_68;
            do {
              local_68 = uVar8 << 10;
              uVar9 = uVar8 >> 0x2c;
              local_60 = local_60 + -10;
              uVar8 = local_68;
            } while (uVar9 == 0);
          }
          else {
            local_60 = 0;
          }
          for (; -1 < (long)local_68; local_68 = local_68 << 1) {
            local_60 = local_60 + -1;
          }
          if (*(int *)PTR_kMinDecimalExponent_00524618 <= (int)param_3) {
            local_78 = 0;
            lVar10 = lVar10 << ((ulong)(uint)-local_60 & 0x3f);
            local_70 = 0;
            double_conversion::PowersOfTenCache::GetCachedPowerForDecimalExponent
                      (param_3,&local_78,&local_7c);
            iVar7 = param_3 - local_7c;
            lVar12 = lVar10;
            if (iVar7 != 0) {
              uVar4 = iVar7 - 1;
              if (6 < uVar4) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              local_58 = *(ulong *)(&DAT_0025a4f0 + (long)(int)uVar4 * 8);
              uStack_50 = *(undefined8 *)(&DAT_0025a4b8 + (long)(int)uVar4 * 8);
              double_conversion::DiyFp::Multiply((DiyFp *)&local_68,&local_58);
              lVar12 = lVar10 + 4;
              if (iVar7 <= 0x13 - param_2) {
                lVar12 = lVar10;
              }
            }
            double_conversion::DiyFp::Multiply((DiyFp *)&local_68,&local_78);
            uVar8 = local_68 >> 0x36;
            lVar10 = 8;
            iVar7 = local_60;
            if (lVar12 != 0) {
              lVar10 = 9;
            }
            while (uVar8 == 0) {
              uVar8 = local_68 >> 0x2c;
              local_68 = local_68 << 10;
              iVar7 = iVar7 + -10;
            }
            for (; -1 < (long)local_68; local_68 = local_68 << 1) {
              iVar7 = iVar7 + -1;
            }
            iVar2 = 0;
            if (iVar7 + 0x471 < 0 == SCARRY4(iVar7,0x471)) {
              iVar2 = iVar7 + 0x472;
            }
            iVar3 = 0x35;
            if (iVar7 == -0x43e || iVar7 + 0x43e < 0 != SCARRY4(iVar7,0x43e)) {
              iVar3 = iVar2;
            }
            uVar8 = lVar10 + lVar12 << ((ulong)(uint)(local_60 - iVar7) & 0x3f);
            if (iVar3 < 4) {
              uVar4 = 4 - iVar3;
              local_68 = local_68 >> ((ulong)uVar4 & 0x3f);
              iVar7 = uVar4 + iVar7;
              uVar8 = (uVar8 >> ((ulong)uVar4 & 0x3f)) + 9;
              uVar9 = 0x3c;
            }
            else {
              uVar9 = (ulong)(0x40 - iVar3);
            }
            lVar10 = 8L << ((ulong)((int)uVar9 - 1) & 0x3f);
            uVar13 = local_68 & (-1L << (uVar9 & 0x3f) ^ 0xffffffffffffffffU);
            uVar11 = local_68 >> (uVar9 & 0x3f);
            bVar6 = lVar10 + uVar8 <= uVar13 << 3;
            if (bVar6) {
              uVar11 = uVar11 + 1;
            }
            local_60 = iVar7;
            dVar14 = (double)FUN_004a4dac(uVar11,(int)uVar9 + iVar7);
            *param_4 = dVar14;
            if (*(long *)(lVar5 + 0x28) == local_48) {
              return dVar14 == INFINITY || (uVar13 << 3 <= lVar10 - uVar8 || bVar6);
            }
            goto LAB_004a8530;
          }
          goto LAB_004a8300;
        }
        if (param_2 < 1) {
          dVar14 = 0.0;
        }
        else {
          lVar10 = 0;
          uVar8 = 0;
          do {
            pcVar1 = (char *)(param_1 + lVar10);
            lVar10 = lVar10 + 1;
            uVar8 = ((long)*pcVar1 + uVar8 * 10) - 0x30;
            if (param_2 <= lVar10) break;
          } while (uVar8 < 0x1999999999999999);
          dVar14 = (double)uVar8;
        }
        dVar14 = dVar14 * *(double *)(&DAT_0025a400 + (long)(int)param_3 * 8);
      }
      else {
        if (param_2 < 1) {
          dVar14 = 0.0;
        }
        else {
          lVar10 = 0;
          uVar8 = 0;
          do {
            pcVar1 = (char *)(param_1 + lVar10);
            lVar10 = lVar10 + 1;
            uVar8 = ((long)*pcVar1 + uVar8 * 10) - 0x30;
            if (param_2 <= lVar10) break;
          } while (uVar8 < 0x1999999999999999);
          dVar14 = (double)uVar8;
        }
        dVar14 = dVar14 / *(double *)(&DAT_0025a400 + (long)(int)param_3 * -8);
      }
LAB_004a8524:
      *param_4 = dVar14;
    }
    else {
      *param_4 = INFINITY;
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return true;
  }
LAB_004a8530:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004a8534  FUN_004a8534  size=224

void FUN_004a8534(long param_1,int param_2,int param_3,ulong param_4,int param_5)

{
  long lVar1;
  Bignum *pBVar2;
  Bignum aBStack_488 [536];
  Bignum aBStack_270 [536];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  double_conversion::Bignum::Bignum(aBStack_270);
  double_conversion::Bignum::Bignum(aBStack_488);
  double_conversion::Bignum::AssignDecimalString(aBStack_270,param_1,param_2);
  double_conversion::Bignum::AssignUInt64(aBStack_488,param_4);
  if (param_3 < 0) {
    param_3 = -param_3;
    pBVar2 = aBStack_488;
  }
  else {
    pBVar2 = aBStack_270;
  }
  double_conversion::Bignum::MultiplyByPowerOfTen(pBVar2,param_3);
  if (param_5 < 1) {
    param_5 = -param_5;
    pBVar2 = aBStack_270;
  }
  else {
    pBVar2 = aBStack_488;
  }
  double_conversion::Bignum::ShiftLeft(pBVar2,param_5);
  double_conversion::Bignum::Compare((ulong)aBStack_270,(long)aBStack_488);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004a8900  FUN_004a8900  size=28

undefined * FUN_004a8900(void)

{
  char *pcVar1;
  
  pcVar1 = "fburl.com/ovrbi";
  if (DAT_00564000 != (char *)0x0) {
    pcVar1 = DAT_00564000;
  }
  return pcVar1;
}


// ==== 004a891c  FUN_004a891c  size=28

undefined * FUN_004a891c(void)

{
  char *pcVar1;
  
  pcVar1 = "fburl.com/ovrbi";
  if (DAT_00563ff8 != (char *)0x0) {
    pcVar1 = DAT_00563ff8;
  }
  return pcVar1;
}


// ==== 004a8938  FUN_004a8938  size=12

undefined1 FUN_004a8938(void)

{
  return DAT_00564008;
}


// ==== 004aab00  FUN_004aab00  size=244

void FUN_004aab00(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  ulong uVar7;
  uint *puVar8;
  uint *puVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  uint *puVar13;
  ulong uVar14;
  
  puVar4 = FUN_004acadc(param_1,param_2,param_3,param_4,param_5);
  if ((puVar4 != (uint *)0x0) && (DAT_00564098 != 0)) {
    uVar2 = *param_3;
    if (param_5 == 0) {
      param_5 = *param_4;
    }
    if (1 < (int)uVar2) {
      uVar3 = *param_2;
      uVar1 = (int)uVar2 >> 1;
      lVar11 = (long)(int)param_5;
      if ((int)uVar1 < 2) {
        uVar1 = 1;
      }
      uVar10 = 0;
      iVar12 = uVar3 * (uVar2 - 1);
      puVar13 = puVar4;
      do {
        if (0 < (int)uVar3) {
          uVar14 = 0;
          puVar5 = (uint *)((long)puVar4 + lVar11 * iVar12);
          puVar6 = puVar13;
          do {
            uVar7 = (ulong)param_5;
            puVar8 = puVar6;
            puVar9 = puVar5;
            if (0 < (int)param_5) {
              do {
                uVar2 = *puVar8;
                uVar7 = uVar7 - 1;
                *(char *)puVar8 = (char)*puVar9;
                *(char *)puVar9 = (char)uVar2;
                puVar8 = (uint *)((long)puVar8 + 1);
                puVar9 = (uint *)((long)puVar9 + 1);
              } while (uVar7 != 0);
            }
            uVar14 = uVar14 + 1;
            puVar5 = (uint *)((long)puVar5 + lVar11);
            puVar6 = (uint *)((long)puVar6 + lVar11);
          } while (uVar14 != uVar3);
        }
        uVar10 = uVar10 + 1;
        iVar12 = iVar12 - uVar3;
        puVar13 = (uint *)((long)puVar13 + lVar11 * (int)uVar3);
      } while (uVar10 != uVar1);
    }
  }
  return;
}


// ==== 004aace8  FUN_004aace8  size=124

void FUN_004aace8(long param_1,undefined8 *param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar2 = DAT_0020f808;
  uVar6 = *param_2;
  uVar5 = param_2[2];
  *(undefined8 *)(param_1 + 0x18) = param_2[1];
  *(undefined8 *)(param_1 + 0x10) = uVar6;
  *(undefined8 *)(param_1 + 0x20) = uVar5;
  *(undefined8 *)(param_1 + 0x28) = param_3;
  lVar1 = param_1 + 0x38;
  *(undefined8 *)(param_1 + 0x30) = uVar2;
  *(long *)(param_1 + 200) = lVar1;
  iVar3 = (**(code **)(param_1 + 0x10))(param_3,lVar1,0x80);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    lVar4 = param_1 + 0x39;
    *(undefined1 *)(param_1 + 0x38) = 0;
  }
  else {
    lVar4 = param_1 + iVar3 + 0x38;
  }
  *(long *)(param_1 + 0xb8) = lVar1;
  *(long *)(param_1 + 0xc0) = lVar4;
  *(long *)(param_1 + 0xd0) = lVar4;
  return;
}


// ==== 004aadd0  FUN_004aadd0  size=708

float * FUN_004aadd0(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  float *pfVar5;
  byte *__ptr;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  ulong uVar18;
  byte *pbVar19;
  byte *pbVar20;
  double dVar21;
  float fVar22;
  double __y;
  double dVar23;
  
  uVar18 = (ulong)param_5;
  uVar4 = FUN_004ab2d4((long)param_1);
  if ((int)uVar4 == 0) {
    __ptr = (byte *)FUN_004aab00(param_1,param_2,param_3,param_4,param_5);
    if (__ptr == (byte *)0x0) {
      DAT_00564090 = "unknown image type";
    }
    else {
      if (param_5 == 0) {
        param_5 = *param_4;
      }
      uVar3 = *param_3 * *param_2;
      pfVar5 = (float *)malloc(-(ulong)(param_5 * uVar3 >> 0x1f) & 0xfffffffc00000000 |
                               (ulong)(param_5 * uVar3) << 2);
      if (pfVar5 != (float *)0x0) {
        if (0 < (int)uVar3) {
          uVar2 = (param_5 + (param_5 & 1)) - 1;
          uVar18 = 0;
          __y = (double)DAT_00527278;
          dVar23 = (double)DAT_0052727c;
          pfVar16 = pfVar5;
          pbVar20 = __ptr;
          do {
            pfVar6 = pfVar16;
            pbVar19 = pbVar20;
            uVar13 = (ulong)uVar2;
            if ((int)uVar2 < 1) {
              uVar12 = 0;
            }
            else {
              do {
                dVar21 = pow((double)((float)*pbVar19 / 255.0),__y);
                uVar13 = uVar13 - 1;
                *pfVar6 = (float)(dVar21 * dVar23);
                pfVar6 = pfVar6 + 1;
                pbVar19 = pbVar19 + 1;
                uVar12 = uVar2;
              } while (uVar13 != 0);
            }
            if ((int)uVar12 < (int)param_5) {
              lVar1 = uVar18 * (long)(int)param_5 + (long)(int)uVar12;
              fVar22 = (float)NEON_ucvtf((uint)__ptr[lVar1]);
              pfVar5[lVar1] = fVar22 / 255.0;
            }
            uVar18 = uVar18 + 1;
            pbVar20 = pbVar20 + (int)param_5;
            pfVar16 = (float *)((long)pfVar16 +
                               (-(ulong)(param_5 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_5 << 2
                               ));
          } while (uVar18 != uVar3);
        }
        free(__ptr);
        return pfVar5;
      }
      free(__ptr);
      DAT_00564090 = "outofmem";
    }
    pfVar5 = (float *)0x0;
  }
  else {
    pfVar5 = FUN_004b0a70((long)param_1,param_2,(int *)param_3,param_4,param_5);
    if ((pfVar5 != (float *)0x0) && (DAT_00564098 != 0)) {
      uVar3 = *param_3;
      if (param_5 == 0) {
        uVar18 = (ulong)*param_4;
      }
      if (1 < (int)uVar3) {
        uVar12 = *param_2;
        uVar2 = (int)uVar3 >> 1;
        iVar17 = (int)uVar18;
        uVar13 = 0;
        uVar14 = -(uVar18 >> 0x1f) & 0xfffffffc00000000 | uVar18 << 2;
        if ((int)uVar2 < 2) {
          uVar2 = 1;
        }
        iVar15 = uVar12 * (uVar3 - 1);
        pfVar16 = pfVar5;
        do {
          if (0 < (int)uVar12) {
            uVar11 = 0;
            pfVar6 = pfVar5 + (long)iVar17 * (long)iVar15;
            pfVar7 = pfVar16;
            do {
              pfVar8 = pfVar7;
              pfVar9 = pfVar6;
              uVar10 = uVar18;
              if (0 < iVar17) {
                do {
                  fVar22 = *pfVar8;
                  uVar10 = uVar10 - 1;
                  *pfVar8 = *pfVar9;
                  *pfVar9 = fVar22;
                  pfVar8 = pfVar8 + 1;
                  pfVar9 = pfVar9 + 1;
                } while (uVar10 != 0);
              }
              uVar11 = uVar11 + 1;
              pfVar6 = (float *)((long)pfVar6 + uVar14);
              pfVar7 = (float *)((long)pfVar7 + uVar14);
            } while (uVar11 != uVar12);
          }
          uVar13 = uVar13 + 1;
          iVar15 = iVar15 - uVar12;
          pfVar16 = pfVar16 + (long)iVar17 * (long)(int)uVar12;
        } while (uVar13 != uVar2);
      }
    }
  }
  return pfVar5;
}


// ==== 004ab2d4  FUN_004ab2d4  size=100

undefined8 FUN_004ab2d4(long param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  
  lVar3 = 0;
  do {
    uVar1 = FUN_004b1e70(param_1);
    if ((int)"#?RADIANCE\n"[lVar3] != (uint)(byte)uVar1) {
      uVar2 = 0;
      goto LAB_004ab320;
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0xb);
  uVar2 = 1;
LAB_004ab320:
  *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_1 + 0xd0);
  *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(param_1 + 200);
  return uVar2;
}


// ==== 004ab580  FUN_004ab580  size=1672

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ab580(ulong *param_1,ulong param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  void *pvVar2;
  ulong *puVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  undefined8 uVar12;
  void *__src;
  byte bVar13;
  void *__dest;
  uint uVar14;
  undefined1 uVar15;
  int iVar16;
  int iVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  ulong uVar20;
  byte local_a38 [23];
  byte local_a21 [457];
  ushort local_858;
  ushort local_856;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  param_1[3] = param_2;
  param_1[4] = param_2;
  param_1[5] = param_2 + (long)param_3;
  *(undefined4 *)(param_1 + 6) = param_4;
  if (param_5 == 0) {
LAB_004ab648:
    pvVar2 = (void *)((long)param_1 + 0x34);
    puVar3 = param_1 + 0x103;
    param_1[2] = 0;
    while( true ) {
      uVar14 = FUN_004b5774((long *)param_1,1);
      uVar6 = FUN_004b5774((long *)param_1,2);
      if (uVar6 == 0) break;
      if (uVar6 != 1) {
        if (uVar6 != 3) {
          uVar6 = FUN_004b5774((long *)param_1,5);
          uVar7 = FUN_004b5774((long *)param_1,5);
          uVar8 = FUN_004b5774((long *)param_1,4);
          local_a38[0] = 0;
          local_a38[1] = 0;
          local_a38[2] = 0;
          local_a38[3] = 0;
          local_a38[4] = 0;
          local_a38[5] = 0;
          local_a38[6] = 0;
          local_a38[7] = 0;
          local_a38[8] = 0;
          local_a38[9] = 0;
          local_a38[10] = 0;
          local_a38[0xb] = 0;
          local_a38[0xc] = 0;
          local_a38[0xd] = 0;
          local_a38[0xe] = 0;
          local_a38[0xf] = 0;
          local_a38[0x10] = 0;
          local_a38[0x11] = 0;
          local_a38[0x12] = 0;
          if (0 < (int)(uVar8 + 4)) {
            uVar20 = (ulong)(uVar8 + 4);
            pbVar11 = &DAT_0025a6cd;
            do {
              uVar8 = FUN_004b5774((long *)param_1,3);
              uVar20 = uVar20 - 1;
              local_a38[*pbVar11] = (byte)uVar8;
              pbVar11 = pbVar11 + 1;
            } while (uVar20 != 0);
          }
          iVar9 = FUN_004b57f0(&local_858,local_a38,0x13);
          if (iVar9 != 0) {
            uVar6 = uVar6 + 0x101;
            iVar9 = uVar7 + 1 + uVar6;
            iVar17 = 0;
            if (0 < iVar9) {
              do {
                uVar8 = FUN_004b5aa0((long *)param_1,(long)&local_858);
                if (0x12 < uVar8) goto LAB_004ab8fc;
                if ((int)uVar8 < 0x10) {
                  local_a21[(long)iVar17 + 1] = (byte)uVar8;
                  iVar17 = iVar17 + 1;
                }
                else {
                  if (uVar8 == 0x11) {
                    uVar8 = FUN_004b5774((long *)param_1,3);
                    iVar16 = uVar8 + 3;
LAB_004ab7c4:
                    pbVar11 = local_a21 + (long)iVar17 + 1;
                    uVar8 = 0;
                  }
                  else {
                    if (uVar8 != 0x10) {
                      uVar8 = FUN_004b5774((long *)param_1,7);
                      iVar16 = uVar8 + 0xb;
                      goto LAB_004ab7c4;
                    }
                    uVar10 = FUN_004b5774((long *)param_1,2);
                    pbVar11 = local_a21 + (long)iVar17 + 1;
                    uVar8 = (uint)local_a21[iVar17];
                    iVar16 = uVar10 + 3;
                  }
                  memset(pbVar11,uVar8,(long)iVar16);
                  iVar17 = iVar16 + iVar17;
                }
              } while (iVar17 < iVar9);
            }
            if (iVar17 == iVar9) {
              iVar9 = FUN_004b57f0(pvVar2,local_a21 + 1,uVar6);
              if ((iVar9 != 0) &&
                 (iVar9 = FUN_004b57f0(puVar3,local_a21 + (long)(int)uVar6 + 1,uVar7 + 1),
                 iVar9 != 0)) goto LAB_004ab928;
            }
            else {
LAB_004ab8fc:
              DAT_00564090 = "bad codelengths";
            }
          }
        }
        goto LAB_004abbfc;
      }
      if (DAT_005640c3 == '\0') {
        memset(&DAT_005640c4,8,0x90);
        DAT_005641d4 = 0x707070707070707;
        DAT_005641dc = 0x808080808080808;
        uRam000000000056415c = 0x909090909090909;
        _DAT_00564154 = 0x909090909090909;
        uRam000000000056416c = 0x909090909090909;
        _DAT_00564164 = 0x909090909090909;
        uRam000000000056417c = 0x909090909090909;
        _DAT_00564174 = 0x909090909090909;
        uRam000000000056418c = 0x909090909090909;
        _DAT_00564184 = 0x909090909090909;
        uRam000000000056419c = 0x909090909090909;
        _DAT_00564194 = 0x909090909090909;
        uRam00000000005641ac = 0x909090909090909;
        _DAT_005641a4 = 0x909090909090909;
        uRam00000000005641bc = 0x909090909090909;
        _DAT_005641b4 = 0x909090909090909;
        DAT_005641c4 = 0x707070707070707;
        DAT_005641cc = 0x707070707070707;
        uRam00000000005640ac = 0x505050505050505;
        _DAT_005640a4 = 0x505050505050505;
        uRam00000000005640bc = 0x505050505050505;
        _DAT_005640b4 = 0x505050505050505;
      }
      uVar12 = FUN_004b57f0(pvVar2,&DAT_005640c4,0x120);
      if (((int)uVar12 == 0) || (uVar12 = FUN_004b57f0(puVar3,&DAT_005640a4,0x20), (int)uVar12 == 0)
         ) goto LAB_004abbb0;
LAB_004ab928:
      puVar18 = (undefined1 *)param_1[3];
LAB_004ab92c:
      while (uVar6 = FUN_004b5aa0((long *)param_1,(long)pvVar2), (int)uVar6 < 0x100) {
        if ((int)uVar6 < 0) goto LAB_004abb64;
        puVar19 = puVar18;
        if ((undefined1 *)param_1[5] <= puVar18) {
          uVar12 = FUN_004b5a00((long)param_1,puVar18,1);
          if ((int)uVar12 == 0) goto LAB_004abbb0;
          puVar19 = (undefined1 *)param_1[3];
        }
        puVar18 = puVar19 + 1;
        *puVar19 = (char)uVar6;
      }
      if (uVar6 != 0x100) {
        uVar20 = (ulong)(uVar6 - 0x101);
        uVar6 = *(uint *)(&DAT_0025a6e0 + uVar20 * 4);
        if (uVar20 - 8 < 0x14) {
          uVar7 = FUN_004b5774((long *)param_1,*(uint *)(&DAT_0025a75c + uVar20 * 4));
          uVar6 = uVar7 + uVar6;
        }
        uVar7 = FUN_004b5aa0((long *)param_1,(long)puVar3);
        if ((int)uVar7 < 0) {
LAB_004abb64:
          DAT_00564090 = "bad huffman code";
        }
        else {
          iVar9 = *(int *)(&DAT_0025a7d8 + (ulong)uVar7 * 4);
          if ((ulong)uVar7 - 4 < 0x1a) {
            uVar7 = FUN_004b5774((long *)param_1,*(uint *)(&DAT_0025a858 + (ulong)uVar7 * 4));
            iVar9 = uVar7 + iVar9;
          }
          if ((long)iVar9 <= (long)((long)puVar18 - param_1[4])) {
            if ((undefined1 *)param_1[5] < puVar18 + (int)uVar6) {
              uVar12 = FUN_004b5a00((long)param_1,puVar18,uVar6);
              if ((int)uVar12 == 0) goto LAB_004abbb0;
              puVar18 = (undefined1 *)param_1[3];
            }
            if (iVar9 == 1) {
              if (uVar6 != 0) {
                memset(puVar18,(uint)(byte)puVar18[-(long)iVar9],(ulong)uVar6);
                puVar18 = puVar18 + (ulong)(uVar6 - 1) + 1;
              }
            }
            else {
              for (; uVar6 != 0; uVar6 = uVar6 - 1) {
                *puVar18 = puVar18[-(long)iVar9];
                puVar18 = puVar18 + 1;
              }
            }
            goto LAB_004ab92c;
          }
          DAT_00564090 = "bad dist";
        }
        uVar12 = 0;
        goto LAB_004abbb0;
      }
      param_1[3] = (ulong)puVar18;
LAB_004abb48:
      uVar12 = 1;
      if (uVar14 != 0) goto LAB_004abbb0;
    }
    uVar6 = (uint)param_1[2];
    if ((uVar6 & 7) != 0) {
      FUN_004b5774((long *)param_1,uVar6 & 7);
      uVar6 = (uint)param_1[2];
    }
    if ((int)uVar6 < 1) {
      uVar20 = 0;
LAB_004aba94:
      puVar18 = (undefined1 *)*param_1;
      puVar19 = (undefined1 *)param_1[1];
      uVar20 = uVar20 & 0xffffffff;
      do {
        if (puVar18 < puVar19) {
          *param_1 = (ulong)(puVar18 + 1);
          uVar15 = *puVar18;
          puVar18 = puVar18 + 1;
        }
        else {
          uVar15 = 0;
        }
        uVar4 = uVar20 + 1;
        *(undefined1 *)((long)&local_858 + uVar20) = uVar15;
        uVar20 = uVar4;
      } while (uVar4 != 4);
    }
    else {
      uVar7 = *(uint *)((long)param_1 + 0x14);
      uVar20 = 0;
      do {
        *(char *)((long)&local_858 + uVar20) = (char)uVar7;
        uVar20 = uVar20 + 1;
        uVar8 = uVar6 - 8;
        uVar7 = uVar7 >> 8;
        bVar1 = 7 < (int)uVar6;
        uVar6 = uVar8;
      } while (uVar8 != 0 && bVar1);
      *(uint *)(param_1 + 2) = uVar8;
      *(uint *)((long)param_1 + 0x14) = uVar7;
      if ((uint)uVar20 < 4) goto LAB_004aba94;
    }
    uVar20 = (ulong)local_858;
    if ((uint)local_856 == (local_858 ^ 0xffff)) {
      __src = (void *)*param_1;
      if ((long)__src + uVar20 <= param_1[1]) {
        __dest = (void *)param_1[3];
        if (param_1[5] < (long)__dest + uVar20) {
          uVar12 = FUN_004b5a00((long)param_1,__dest,(uint)local_858);
          if ((int)uVar12 == 0) goto LAB_004abbfc;
          __dest = (void *)param_1[3];
          __src = (void *)*param_1;
        }
        memcpy(__dest,__src,uVar20);
        *param_1 = *param_1 + uVar20;
        param_1[3] = param_1[3] + uVar20;
        goto LAB_004abb48;
      }
      DAT_00564090 = "read past buffer";
    }
    else {
      DAT_00564090 = "zlib corrupt";
    }
LAB_004abbfc:
    uVar12 = 0;
  }
  else {
    pbVar11 = (byte *)*param_1;
    if (pbVar11 < (byte *)param_1[1]) {
      *param_1 = (ulong)(pbVar11 + 1);
      bVar13 = *pbVar11;
      pbVar11 = pbVar11 + 1;
    }
    else {
      bVar13 = 0;
    }
    if (pbVar11 < (byte *)param_1[1]) {
      *param_1 = (ulong)(pbVar11 + 1);
      uVar14 = (uint)*pbVar11;
    }
    else {
      uVar14 = 0;
    }
    if ((uVar14 | (uint)bVar13 << 8) * -0x42108421 < 0x8421085) {
      if ((uVar14 >> 5 & 1) == 0) {
        if ((bVar13 & 0xf) == 8) goto LAB_004ab648;
        DAT_00564090 = "bad compression";
      }
      else {
        DAT_00564090 = "no preset dict";
      }
    }
    else {
      DAT_00564090 = "bad zlib header";
    }
    uVar12 = 0;
  }
LAB_004abbb0:
  if (*(long *)(lVar5 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar12);
}


// ==== 004ac094  FUN_004ac094  size=2344

void FUN_004ac094(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  uint *__ptr;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  char *__s1;
  uint uVar15;
  char *local_478;
  undefined8 local_470;
  undefined7 uStack_468;
  undefined1 local_461;
  undefined7 uStack_460;
  int local_458;
  undefined4 local_454;
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  __ptr = (uint *)malloc(0x4780);
  *(uint **)__ptr = param_1;
  uVar7 = FUN_004b0f80((long *)__ptr,2);
  if ((int)uVar7 == 0) {
    lVar14 = *(long *)__ptr;
    *(undefined8 *)(lVar14 + 0xc0) = *(undefined8 *)(lVar14 + 0xd0);
    *(undefined8 *)(lVar14 + 0xb8) = *(undefined8 *)(lVar14 + 200);
    free(__ptr);
    local_470 = param_1;
    iVar6 = FUN_004b2828(&local_470,2,0);
    if (iVar6 == 0) {
      *(undefined8 *)(local_470 + 0x30) = *(undefined8 *)(local_470 + 0x34);
      *(undefined8 *)(local_470 + 0x2e) = *(undefined8 *)(local_470 + 0x32);
      __ptr = (uint *)malloc(0x4860);
      uVar7 = FUN_004b4ec0((long)param_1,__ptr,param_4,1);
      if ((int)uVar7 != 0) {
        if (param_2 != (uint *)0x0) {
          *param_2 = *__ptr;
        }
        if (param_3 != (uint *)0x0) {
          *param_3 = __ptr[1];
        }
        goto LAB_004ac11c;
      }
      free(__ptr);
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
      *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x32);
      local_454 = 0xff;
      lVar14 = FUN_004b4740(param_1,(uint *)&local_470);
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
      *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x32);
      if (lVar14 != 0) {
        *param_2 = *param_1;
        *param_3 = param_1[1];
        uVar12 = 3;
        if (local_458 != 0) {
          uVar12 = 4;
        }
        goto LAB_004ac180;
      }
      uVar8 = FUN_004b1e70((long)param_1);
      uVar9 = FUN_004b1e70((long)param_1);
      uVar10 = FUN_004b1e70((long)param_1);
      uVar11 = FUN_004b1e70((long)param_1);
      if (((int)uVar8 << 0x18 | ((uint)uVar9 & 0xff) << 0x10 |
          (uint)uVar11 & 0xff | ((uint)uVar10 & 0xff) << 8) == 0x38425053) {
        uVar8 = FUN_004b1e70((long)param_1);
        uVar9 = FUN_004b1e70((long)param_1);
        if (((uint)uVar9 & 0xff | ((uint)uVar8 & 0xff) << 8) == 1) {
          if (*(long *)(param_1 + 4) == 0) {
            lVar14 = *(long *)(param_1 + 0x2e);
LAB_004ac300:
            *(long *)(param_1 + 0x2e) = lVar14 + 6;
          }
          else {
            lVar14 = *(long *)(param_1 + 0x2e);
            iVar6 = (int)*(undefined8 *)(param_1 + 0x30) - (int)lVar14;
            if (5 < iVar6) goto LAB_004ac300;
            *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x30);
            (**(code **)(param_1 + 6))(*(undefined8 *)(param_1 + 10),6 - iVar6);
          }
          uVar8 = FUN_004b1e70((long)param_1);
          uVar9 = FUN_004b1e70((long)param_1);
          if (((uint)uVar9 & 0xff | ((uint)uVar8 & 0xff) << 8) < 0x11) {
            uVar8 = FUN_004b1e70((long)param_1);
            uVar9 = FUN_004b1e70((long)param_1);
            uVar10 = FUN_004b1e70((long)param_1);
            uVar11 = FUN_004b1e70((long)param_1);
            *param_3 = (int)uVar8 << 0x18 | ((uint)uVar9 & 0xff) << 0x10 |
                       (uint)uVar11 & 0xff | ((uint)uVar10 & 0xff) << 8;
            uVar8 = FUN_004b1e70((long)param_1);
            uVar9 = FUN_004b1e70((long)param_1);
            uVar10 = FUN_004b1e70((long)param_1);
            uVar11 = FUN_004b1e70((long)param_1);
            *param_2 = (int)uVar8 << 0x18 | ((uint)uVar9 & 0xff) << 0x10 |
                       (uint)uVar11 & 0xff | ((uint)uVar10 & 0xff) << 8;
            uVar8 = FUN_004b1e70((long)param_1);
            uVar9 = FUN_004b1e70((long)param_1);
            if (((uint)uVar9 & 0xff | ((uint)uVar8 & 0xff) << 8) == 8) {
              uVar8 = FUN_004b1e70((long)param_1);
              uVar9 = FUN_004b1e70((long)param_1);
              if (((uint)uVar9 & 0xff | ((uint)uVar8 & 0xff) << 8) == 3) {
                uVar12 = 4;
                goto LAB_004ac180;
              }
            }
          }
        }
      }
      lVar14 = 0;
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
      *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x32);
      do {
        uVar8 = FUN_004b1e70((long)param_1);
        if ((&DAT_0022895f)[lVar14] != (char)uVar8) goto LAB_004ac4f4;
        lVar14 = lVar14 + 1;
      } while (lVar14 != 4);
      if (*(long *)(param_1 + 4) == 0) {
        lVar14 = *(long *)(param_1 + 0x2e);
LAB_004ac468:
        *(long *)(param_1 + 0x2e) = lVar14 + 0x58;
      }
      else {
        lVar14 = *(long *)(param_1 + 0x2e);
        iVar6 = (int)*(undefined8 *)(param_1 + 0x30) - (int)lVar14;
        if (0x57 < iVar6) goto LAB_004ac468;
        *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x30);
        (**(code **)(param_1 + 6))(*(undefined8 *)(param_1 + 10),0x58 - iVar6);
      }
      uVar8 = FUN_004b1e70((long)param_1);
      uVar9 = FUN_004b1e70((long)param_1);
      *param_2 = (uint)uVar9 & 0xff | ((uint)uVar8 & 0xff) << 8;
      uVar8 = FUN_004b1e70((long)param_1);
      uVar9 = FUN_004b1e70((long)param_1);
      *param_3 = (uint)uVar9 & 0xff | ((uint)uVar8 & 0xff) << 8;
      if (*(long *)(param_1 + 4) == 0) {
LAB_004ac4cc:
        if (*(ulong *)(param_1 + 0x2e) < *(ulong *)(param_1 + 0x30)) {
LAB_004ac4d8:
          uVar12 = *param_2;
          if (uVar12 != 0) {
            iVar6 = 0;
            if (uVar12 != 0) {
              iVar6 = 0x10000000 / (int)uVar12;
            }
            if (iVar6 < (int)*param_3) goto LAB_004ac4f4;
          }
          if (*(long *)(param_1 + 4) == 0) {
            lVar14 = *(long *)(param_1 + 0x2e);
LAB_004ac754:
            *(long *)(param_1 + 0x2e) = lVar14 + 8;
          }
          else {
            lVar14 = *(long *)(param_1 + 0x2e);
            iVar6 = (int)*(undefined8 *)(param_1 + 0x30) - (int)lVar14;
            if (7 < iVar6) goto LAB_004ac754;
            *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x30);
            (**(code **)(param_1 + 6))(*(undefined8 *)(param_1 + 10),8 - iVar6);
          }
          uVar15 = 0;
          lVar14 = 0xb;
          do {
            lVar14 = lVar14 + -1;
            if (lVar14 == 0) goto LAB_004ac4fc;
            uVar8 = FUN_004b1e70((long)param_1);
            uVar9 = FUN_004b1e70((long)param_1);
            FUN_004b1e70((long)param_1);
            uVar10 = FUN_004b1e70((long)param_1);
            if (*(long *)(param_1 + 4) == 0) {
LAB_004ac7b4:
              if (*(ulong *)(param_1 + 0x30) <= *(ulong *)(param_1 + 0x2e)) goto LAB_004ac4f4;
            }
            else {
              iVar6 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 10));
              if (iVar6 != 0) {
                if (param_1[0xc] != 0) goto LAB_004ac7b4;
                goto LAB_004ac4f4;
              }
            }
            if (((uint)uVar9 & 0xff) != 8) goto LAB_004ac4f4;
            uVar15 = uVar15 | (uint)uVar10 & 0xff;
          } while ((uVar8 & 0xff) != 0);
          uVar12 = 3;
          if ((uVar15 & 0x10) != 0) {
            uVar12 = 4;
          }
          goto LAB_004ac180;
        }
      }
      else {
        iVar6 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 10));
        if (iVar6 == 0) goto LAB_004ac4d8;
        if (param_1[0xc] != 0) goto LAB_004ac4cc;
      }
LAB_004ac4f4:
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
      *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x32);
LAB_004ac4fc:
      iVar6 = FUN_004b52e4((long)param_1,(int *)param_2,(int *)param_3,param_4);
      if (iVar6 != 0) goto LAB_004ac184;
      uVar7 = FUN_004ab2d4((long)param_1);
      if ((int)uVar7 != 0) {
        FUN_004b558c((long)param_1,(long)&local_470);
        if ((char)local_470 != '\0') {
          bVar5 = false;
          do {
            if ((local_470 == (uint *)0x333d54414d524f46 &&
                CONCAT17(local_461,uStack_468) == 0x6c725f7469622d32) &&
                CONCAT71(uStack_460,local_461) == 0x656267725f656c) {
              bVar5 = true;
            }
            FUN_004b558c((long)param_1,(long)&local_470);
          } while ((char)local_470 != '\0');
          if (bVar5) {
            FUN_004b558c((long)param_1,(long)&local_470);
            if ((short)local_470 == 0x592d && local_470._2_1_ == ' ') {
              local_478 = (char *)((ulong)&local_470 | 3);
              lVar14 = strtol(local_478,&local_478,10);
              *param_3 = (uint)lVar14;
              cVar3 = *local_478;
              __s1 = local_478;
              while (cVar3 == ' ') {
                __s1 = __s1 + 1;
                cVar3 = *__s1;
              }
              local_478 = __s1;
              iVar6 = strncmp(__s1,"+X ",3);
              if (iVar6 == 0) {
                local_478 = __s1 + 3;
                lVar14 = strtol(local_478,(char **)0x0,10);
                *param_2 = (uint)lVar14;
                *param_4 = 3;
                goto LAB_004ac184;
              }
            }
          }
        }
      }
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
      *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x32);
      FUN_004b1e70((long)param_1);
      uVar8 = FUN_004b1e70((long)param_1);
      uVar12 = (uint)uVar8 & 0xff;
      if (uVar12 < 2) {
        uVar8 = FUN_004b1e70((long)param_1);
        uVar15 = (uint)uVar8;
        if (uVar12 == 1) {
          if ((uVar15 & 0xf7) != 1) goto LAB_004ac64c;
          if (*(long *)(param_1 + 4) == 0) {
            lVar14 = *(long *)(param_1 + 0x2e);
LAB_004ac800:
            *(long *)(param_1 + 0x2e) = lVar14 + 4;
          }
          else {
            lVar14 = *(long *)(param_1 + 0x2e);
            iVar6 = (int)*(undefined8 *)(param_1 + 0x30) - (int)lVar14;
            if (3 < iVar6) goto LAB_004ac800;
            *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x30);
            (**(code **)(param_1 + 6))(*(undefined8 *)(param_1 + 10),4 - iVar6);
          }
          uVar9 = FUN_004b1e70((long)param_1);
          if ((0x20 < ((uint)uVar9 & 0xff)) ||
             (uVar8 = uVar9 & 0xffffffff, (1L << (uVar9 & 0x3f) & 0x101018100U) == 0))
          goto LAB_004ac64c;
          if (*(long *)(param_1 + 4) == 0) {
            lVar14 = *(long *)(param_1 + 0x2e);
          }
          else {
            lVar14 = *(long *)(param_1 + 0x2e);
            iVar6 = (int)*(undefined8 *)(param_1 + 0x30) - (int)lVar14;
            if (iVar6 < 4) {
              *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x30);
              (**(code **)(param_1 + 6))(*(undefined8 *)(param_1 + 10),4 - iVar6);
              goto LAB_004ac880;
            }
          }
          lVar14 = lVar14 + 4;
LAB_004ac87c:
          *(long *)(param_1 + 0x2e) = lVar14;
        }
        else {
          if ((0xb < (uVar15 & 0xff)) || ((1 << (ulong)(uVar15 & 0x1f) & 0xc0cU) == 0))
          goto LAB_004ac64c;
          if (*(long *)(param_1 + 4) == 0) {
            lVar14 = *(long *)(param_1 + 0x2e);
LAB_004ac7f0:
            uVar8 = 0;
            lVar14 = lVar14 + 9;
            goto LAB_004ac87c;
          }
          lVar14 = *(long *)(param_1 + 0x2e);
          iVar6 = (int)*(undefined8 *)(param_1 + 0x30) - (int)lVar14;
          if (8 < iVar6) goto LAB_004ac7f0;
          *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x30);
          (**(code **)(param_1 + 6))(*(undefined8 *)(param_1 + 10),9 - iVar6);
          uVar8 = 0;
        }
LAB_004ac880:
        uVar9 = FUN_004b1e70((long)param_1);
        uVar10 = FUN_004b1e70((long)param_1);
        uVar1 = (uint)uVar9 & 0xff | ((uint)uVar10 & 0xff) << 8;
        if (uVar1 != 0) {
          uVar9 = FUN_004b1e70((long)param_1);
          uVar10 = FUN_004b1e70((long)param_1);
          uVar2 = (uint)uVar9 & 0xff | ((uint)uVar10 & 0xff) << 8;
          if (uVar2 != 0) {
            uVar9 = FUN_004b1e70((long)param_1);
            uVar12 = (uint)uVar9;
            FUN_004b1e70((long)param_1);
            if ((uVar8 & 0xff) == 0) {
              uVar13 = uVar12 & 0xff;
              if (uVar13 < 0x10) {
LAB_004ac954:
                if (uVar13 != 8) {
                  if (uVar13 == 0xf) goto LAB_004ac964;
                  goto LAB_004ac64c;
                }
                uVar12 = 1;
              }
              else if ((uVar13 == 0x20) || (uVar13 == 0x18)) {
                uVar12 = uVar12 >> 3 & 0x1f;
              }
              else {
                if (uVar13 != 0x10) goto LAB_004ac64c;
                uVar12 = 2;
                if ((uVar15 & 0xf7) != 3) {
                  uVar12 = 3;
                }
              }
            }
            else {
              if (((uVar12 & 0xff) != 0x10) && ((uVar12 & 0xff) != 8)) goto LAB_004ac64c;
              uVar13 = (uint)uVar8 & 0xff;
              if (uVar13 < 0x10) goto LAB_004ac954;
              if ((uVar13 == 0x20) || (uVar13 == 0x18)) {
                uVar12 = (uint)uVar8 >> 3 & 0x1f;
                goto LAB_004ac9a0;
              }
              if (uVar13 != 0x10) goto LAB_004ac64c;
LAB_004ac964:
              uVar12 = 3;
            }
LAB_004ac9a0:
            if (param_2 != (uint *)0x0) {
              *param_2 = uVar1;
            }
            if (param_3 != (uint *)0x0) {
              *param_3 = uVar2;
            }
            if (param_4 == (uint *)0x0) goto LAB_004ac184;
            goto LAB_004ac180;
          }
        }
      }
LAB_004ac64c:
      uVar7 = 0;
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
      *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x32);
      DAT_00564090 = "unknown image type";
      goto LAB_004ac188;
    }
    if (param_2 != (uint *)0x0) {
      *param_2 = *local_470;
    }
    if (param_3 != (uint *)0x0) {
      *param_3 = local_470[1];
    }
    if (param_4 == (uint *)0x0) goto LAB_004ac184;
    uVar12 = local_470[2];
LAB_004ac180:
    *param_4 = uVar12;
  }
  else {
    if (param_2 != (uint *)0x0) {
      *param_2 = **(uint **)__ptr;
    }
    if (param_3 != (uint *)0x0) {
      *param_3 = *(uint *)(*(long *)__ptr + 4);
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = *(uint *)(*(long *)__ptr + 8);
    }
LAB_004ac11c:
    free(__ptr);
  }
LAB_004ac184:
  uVar7 = 1;
LAB_004ac188:
  if (*(long *)(lVar4 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


// ==== 004acaa4  FUN_004acaa4  size=40

void FUN_004acaa4(FILE *param_1,void *param_2,int param_3)

{
  fread(param_2,1,(long)param_3,param_1);
  return;
}


// ==== 004acacc  FUN_004acacc  size=12

int FUN_004acacc(FILE *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = fseek(param_1,(long)param_2,1);
  return iVar1;
}


// ==== 004acadc  FUN_004acadc  size=16276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_004acadc(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5)

{
  short *psVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  short sVar5;
  ushort uVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar15;
  ushort uVar16;
  undefined1 auVar17 [16];
  undefined8 uVar18;
  bool bVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  ulong uVar27;
  long *__ptr;
  ulong uVar28;
  ulong uVar29;
  undefined8 uVar30;
  ulong uVar31;
  float *__ptr_00;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  void *pvVar38;
  ulong uVar39;
  uint uVar40;
  bool bVar41;
  uint uVar42;
  long lVar43;
  long lVar44;
  long lVar45;
  uint *puVar46;
  code *pcVar47;
  uint *puVar48;
  int iVar49;
  byte *pbVar50;
  uint uVar51;
  long lVar52;
  undefined1 *puVar53;
  ushort uVar54;
  int iVar55;
  size_t __size;
  undefined1 *puVar56;
  int iVar57;
  int *piVar58;
  long *plVar59;
  void *__src;
  undefined8 *puVar60;
  int iVar61;
  uint *puVar62;
  int iVar63;
  float *pfVar64;
  char *pcVar65;
  char *pcVar66;
  ulong uVar67;
  float *pfVar68;
  byte bVar69;
  byte bVar70;
  uint uVar71;
  uint uVar72;
  uint uVar73;
  byte bVar102;
  byte bVar103;
  double dVar74;
  undefined1 auVar75 [12];
  undefined1 auVar82 [16];
  uint uVar105;
  uint uVar106;
  uint uVar107;
  uint uVar108;
  undefined1 auVar76 [12];
  int iVar109;
  undefined1 auVar77 [12];
  uint uVar110;
  int iVar111;
  int iVar112;
  undefined1 auVar86 [16];
  byte bVar104;
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar79 [12];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar80 [12];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 uVar113;
  undefined1 uVar114;
  undefined1 uVar115;
  undefined1 uVar116;
  undefined1 uVar117;
  undefined1 uVar118;
  undefined1 uVar119;
  undefined1 uVar120;
  undefined1 uVar121;
  undefined1 uVar122;
  byte bVar123;
  int iVar124;
  float fVar125;
  byte bVar127;
  byte bVar128;
  byte bVar129;
  byte bVar130;
  byte bVar132;
  byte bVar133;
  byte bVar134;
  undefined8 uVar126;
  int iVar131;
  byte bVar135;
  int iVar136;
  byte bVar138;
  byte bVar139;
  byte bVar140;
  byte bVar141;
  byte bVar143;
  byte bVar144;
  byte bVar145;
  undefined8 uVar137;
  int iVar142;
  float fVar146;
  undefined1 auVar147 [12];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  float fVar155;
  int iVar156;
  float fVar157;
  int iVar158;
  int iVar159;
  int iVar160;
  double __y;
  uint local_49d0;
  undefined8 uStack_49b8;
  uint local_48f4;
  undefined1 *local_4868;
  uint local_4850;
  undefined8 uStack_4838;
  undefined8 local_4830;
  long *local_4828;
  void *local_4820;
  undefined8 local_4818;
  int local_4810 [4546];
  undefined1 uStack_108;
  code *local_c8;
  code *local_c0;
  code *local_b8;
  uint local_b0;
  int iStack_ac;
  int local_a8;
  uint uStack_a4;
  uint uStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  uint local_94;
  long local_90;
  undefined1 auVar78 [12];
  undefined1 auVar81 [12];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar87 [16];
  undefined1 auVar91 [16];
  undefined1 auVar95 [16];
  undefined1 auVar99 [16];
  
  lVar11 = tpidr_el0;
  local_90 = *(long *)(lVar11 + 0x28);
  uVar67 = (ulong)param_5;
  local_c8 = FUN_004b1450;
  local_c0 = FUN_004b1850;
  local_b8 = FUN_004b1918;
  uStack_108 = 0xff;
  local_4830 = param_1;
  uVar27 = FUN_004b19d4(&local_4830);
  uVar22 = (uint)uVar27 & 0xff;
  if (uVar22 != 0xd8) {
    DAT_00564090 = "no SOI";
  }
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
  *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x32);
  if (uVar22 != 0xd8) {
    lVar43 = 0;
LAB_004acbe0:
    uVar27 = FUN_004b1e70((long)param_1);
    if ((&DAT_0020f8d8)[lVar43] == (char)uVar27) goto code_r0x004acbf4;
    DAT_00564090 = "bad png sig";
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
    *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x32);
    uVar27 = FUN_004b1e70((long)param_1);
    if ((((uint)uVar27 & 0xff) != 0x42) ||
       (uVar27 = FUN_004b1e70((long)param_1), ((uint)uVar27 & 0xff) != 0x4d)) {
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
      *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x32);
LAB_004adb40:
      uVar27 = FUN_004b1e70((long)param_1);
      if (((((uint)uVar27 & 0xff) == 0x47) &&
          (uVar27 = FUN_004b1e70((long)param_1), ((uint)uVar27 & 0xff) == 0x49)) &&
         ((uVar27 = FUN_004b1e70((long)param_1), ((uint)uVar27 & 0xff) == 0x46 &&
          (uVar27 = FUN_004b1e70((long)param_1), ((uint)uVar27 & 0xff) == 0x38)))) {
        uVar27 = FUN_004b1e70((long)param_1);
        uVar22 = (uint)uVar27 & 0xff;
        if ((uVar22 != 0x37) && (uVar22 != 0x39)) goto LAB_004adc68;
        uVar27 = FUN_004b1e70((long)param_1);
        *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
        *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x32);
        if (((uint)uVar27 & 0xff) == 0x61) {
          puVar46 = (uint *)malloc(0x4860);
          memset(puVar46,0,0x4860);
          uVar30 = FUN_004b4ec0((long)param_1,puVar46,param_4,0);
          if ((int)uVar30 == 0) {
            puVar48 = (uint *)0x0;
            goto LAB_004b0224;
          }
          uVar22 = *puVar46;
          __src = *(void **)(puVar46 + 2);
          __size = (long)(int)uVar22 * 4 * (long)(int)puVar46[2];
          pvVar38 = malloc(__size);
          *(void **)(puVar46 + 2) = pvVar38;
          if (pvVar38 == (void *)0x0) {
            DAT_00564090 = "outofmem";
            goto LAB_004b0220;
          }
          switch(puVar46[10] >> 2 & 7) {
          case 0:
            uVar21 = 0;
            uVar24 = 0;
            uVar22 = (uint)((long)(int)uVar22 * 4);
            uVar40 = (uint)__size;
            break;
          case 1:
            if (__src != (void *)0x0) {
              memcpy(pvVar38,__src,__size);
            }
            *(void **)(puVar46 + 4) = __src;
            goto switchD_004adc4c_default;
          case 2:
            if (__src != (void *)0x0) {
              memcpy(pvVar38,__src,__size);
            }
            uVar21 = puVar46[0x1211];
            uVar24 = puVar46[0x1212];
            uVar22 = puVar46[0x1213];
            uVar40 = puVar46[0x1214];
            break;
          case 3:
            lVar43 = *(long *)(puVar46 + 4);
            if ((lVar43 != 0) && (uVar22 = puVar46[0x1212], (int)uVar22 < (int)puVar46[0x1214])) {
              while( true ) {
                lVar52 = (long)(int)puVar46[0x1211] + (long)(int)uVar22;
                memcpy((void *)((long)pvVar38 + lVar52),(void *)(lVar43 + lVar52),
                       (long)(int)puVar46[0x1213] - (long)(int)puVar46[0x1211]);
                uVar22 = uVar22 + *puVar46 * 4;
                if ((int)puVar46[0x1214] <= (int)uVar22) break;
                pvVar38 = *(void **)(puVar46 + 2);
                lVar43 = *(long *)(puVar46 + 4);
              }
            }
          default:
            goto switchD_004adc4c_default;
          }
          FUN_004b5048((int *)puVar46,uVar21,uVar24,uVar22,uVar40);
          goto switchD_004adc4c_default;
        }
      }
      else {
LAB_004adc68:
        *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
        *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x32);
      }
      uVar27 = FUN_004b1e70((long)param_1);
      uVar31 = FUN_004b1e70((long)param_1);
      uVar28 = FUN_004b1e70((long)param_1);
      uVar29 = FUN_004b1e70((long)param_1);
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
      *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x32);
      if (((int)uVar27 << 0x18 | ((uint)uVar31 & 0xff) << 0x10 |
          (uint)uVar29 & 0xff | ((uint)uVar28 & 0xff) << 8) != 0x38425053) {
        lVar43 = 0;
        goto LAB_004adde8;
      }
      uVar27 = FUN_004b1e70((long)param_1);
      uVar67 = FUN_004b1e70((long)param_1);
      uVar31 = FUN_004b1e70((long)param_1);
      uVar28 = FUN_004b1e70((long)param_1);
      if (((int)uVar27 << 0x18 | ((uint)uVar67 & 0xff) << 0x10 |
          (uint)uVar28 & 0xff | ((uint)uVar31 & 0xff) << 8) != 0x38425053) {
        DAT_00564090 = "not PSD";
        goto LAB_004afdd4;
      }
      uVar27 = FUN_004b1e70((long)param_1);
      uVar67 = FUN_004b1e70((long)param_1);
      if (((uint)uVar67 & 0xff | ((uint)uVar27 & 0xff) << 8) != 1) {
        DAT_00564090 = "wrong version";
        goto LAB_004afdd4;
      }
      if (*(long *)(param_1 + 4) == 0) {
        lVar43 = *(long *)(param_1 + 0x2e);
LAB_004ae41c:
        *(long *)(param_1 + 0x2e) = lVar43 + 6;
      }
      else {
        lVar43 = *(long *)(param_1 + 0x2e);
        iVar20 = (int)*(undefined8 *)(param_1 + 0x30) - (int)lVar43;
        if (5 < iVar20) goto LAB_004ae41c;
        *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x30);
        (**(code **)(param_1 + 6))(*(undefined8 *)(param_1 + 10),6 - iVar20);
      }
      uVar27 = FUN_004b1e70((long)param_1);
      uVar67 = FUN_004b1e70((long)param_1);
      uVar22 = (uint)uVar67 & 0xff | ((uint)uVar27 & 0xff) << 8;
      if (0x10 < uVar22) {
        DAT_00564090 = "wrong channel count";
        goto LAB_004afdd4;
      }
      uVar27 = FUN_004b1e70((long)param_1);
      uVar67 = FUN_004b1e70((long)param_1);
      uVar31 = FUN_004b1e70((long)param_1);
      uVar28 = FUN_004b1e70((long)param_1);
      uVar29 = FUN_004b1e70((long)param_1);
      uVar39 = FUN_004b1e70((long)param_1);
      uVar32 = FUN_004b1e70((long)param_1);
      uVar33 = FUN_004b1e70((long)param_1);
      uVar34 = FUN_004b1e70((long)param_1);
      uVar35 = FUN_004b1e70((long)param_1);
      uVar21 = (uint)uVar35 & 0xff | ((uint)uVar34 & 0xff) << 8;
      if ((uVar21 != 8) && (uVar21 != 0x10)) {
        DAT_00564090 = "unsupported bit depth";
        goto LAB_004aed48;
      }
      uVar34 = FUN_004b1e70((long)param_1);
      uVar35 = FUN_004b1e70((long)param_1);
      if (((uint)uVar35 & 0xff | ((uint)uVar34 & 0xff) << 8) != 3) {
        DAT_00564090 = "wrong color format";
        goto LAB_004aed48;
      }
      uVar34 = FUN_004b1e70((long)param_1);
      uVar35 = FUN_004b1e70((long)param_1);
      uVar36 = FUN_004b1e70((long)param_1);
      uVar37 = FUN_004b1e70((long)param_1);
      FUN_004b2094((long)param_1,
                   (int)uVar34 << 0x18 | ((uint)uVar35 & 0xff) << 0x10 |
                   (uint)uVar37 & 0xff | ((uint)uVar36 & 0xff) << 8);
      uVar34 = FUN_004b1e70((long)param_1);
      uVar35 = FUN_004b1e70((long)param_1);
      uVar36 = FUN_004b1e70((long)param_1);
      uVar37 = FUN_004b1e70((long)param_1);
      FUN_004b2094((long)param_1,
                   (int)uVar34 << 0x18 | ((uint)uVar35 & 0xff) << 0x10 |
                   (uint)uVar37 & 0xff | ((uint)uVar36 & 0xff) << 8);
      uVar34 = FUN_004b1e70((long)param_1);
      uVar35 = FUN_004b1e70((long)param_1);
      uVar36 = FUN_004b1e70((long)param_1);
      uVar37 = FUN_004b1e70((long)param_1);
      FUN_004b2094((long)param_1,
                   (int)uVar34 << 0x18 | ((uint)uVar35 & 0xff) << 0x10 |
                   (uint)uVar37 & 0xff | ((uint)uVar36 & 0xff) << 8);
      uVar34 = FUN_004b1e70((long)param_1);
      uVar35 = FUN_004b1e70((long)param_1);
      uVar24 = (uint)uVar35 & 0xff | ((uint)uVar34 & 0xff) << 8;
      if (1 < uVar24) {
        DAT_00564090 = "bad compression";
        goto LAB_004aed48;
      }
      uVar40 = (int)uVar27 << 0x18 | ((uint)uVar67 & 0xff) << 0x10 |
               (uint)uVar28 & 0xff | ((uint)uVar31 & 0xff) << 8;
      uVar25 = (int)uVar29 << 0x18 | ((uint)uVar39 & 0xff) << 0x10 |
               (uint)uVar33 & 0xff | ((uint)uVar32 & 0xff) << 8;
      puVar62 = (uint *)malloc((long)(int)(uVar40 * uVar25 * 4));
      if (puVar62 != (uint *)0x0) {
        uVar26 = uVar25 * uVar40;
        if (uVar24 == 0) {
          uVar27 = 0;
          do {
            pcVar65 = (char *)((long)puVar62 + uVar27);
            if (uVar27 < uVar22) {
              if (uVar21 == 0x10) {
                uVar24 = uVar26;
                if (0 < (int)uVar26) {
                  do {
                    uVar67 = FUN_004b1e70((long)param_1);
                    FUN_004b1e70((long)param_1);
                    uVar24 = uVar24 - 1;
                    *pcVar65 = (char)uVar67;
                    pcVar65 = pcVar65 + 4;
                  } while (uVar24 != 0);
                }
              }
              else {
                uVar24 = uVar26;
                if (0 < (int)uVar26) {
                  do {
                    uVar67 = FUN_004b1e70((long)param_1);
                    uVar24 = uVar24 - 1;
                    *pcVar65 = (char)uVar67;
                    pcVar65 = pcVar65 + 4;
                  } while (uVar24 != 0);
                }
              }
            }
            else {
              uVar24 = uVar26;
              if (0 < (int)uVar26) {
                do {
                  uVar24 = uVar24 - 1;
                  *pcVar65 = -(uVar27 == 3);
                  pcVar65 = pcVar65 + 4;
                } while (uVar24 != 0);
              }
            }
            uVar27 = uVar27 + 1;
          } while (uVar27 != 4);
        }
        else {
          FUN_004b2094((long)param_1,uVar22 * uVar40 * 2);
          uVar27 = 0;
          do {
            pcVar65 = (char *)((long)puVar62 + uVar27);
            if (uVar27 < uVar22) {
              if (0 < (int)uVar26) {
                iVar20 = 0;
                do {
                  uVar67 = FUN_004b1e70((long)param_1);
                  uVar21 = (uint)uVar67 & 0xff;
                  if (uVar21 != 0x80) {
                    if (uVar21 >> 7 == 0) {
                      pcVar66 = pcVar65;
                      iVar109 = uVar21 + 1;
                      do {
                        uVar67 = FUN_004b1e70((long)param_1);
                        iVar109 = iVar109 + -1;
                        pcVar65 = pcVar66 + 4;
                        *pcVar66 = (char)uVar67;
                        pcVar66 = pcVar65;
                      } while (iVar109 != 0);
                      iVar20 = uVar21 + 1 + iVar20;
                    }
                    else {
                      uVar67 = FUN_004b1e70((long)param_1);
                      iVar109 = uVar21 - 0x101;
                      pcVar66 = pcVar65;
                      do {
                        bVar19 = iVar109 != -1;
                        iVar109 = iVar109 + 1;
                        pcVar65 = pcVar66 + 4;
                        *pcVar66 = (char)uVar67;
                        pcVar66 = pcVar65;
                      } while (bVar19);
                      iVar20 = (0x101 - uVar21) + iVar20;
                    }
                  }
                } while (iVar20 < (int)uVar26);
              }
            }
            else if (0 < (int)uVar26) {
              uVar21 = uVar26;
              do {
                uVar21 = uVar21 - 1;
                *pcVar65 = -(uVar27 == 3);
                pcVar65 = pcVar65 + 4;
              } while (uVar21 != 0);
            }
            uVar27 = uVar27 + 1;
          } while (uVar27 != 4);
        }
        if ((3 < uVar22) && (0 < (int)uVar26)) {
          uVar27 = (ulong)uVar26;
          pbVar50 = (byte *)((long)puVar62 + 1);
          do {
            bVar123 = pbVar50[2];
            if ((bVar123 != 0) && (bVar123 != 0xff)) {
              fVar15 = 1.0 / ((float)bVar123 / 255.0);
              fVar125 = (1.0 - fVar15) * 255.0;
              fVar146 = (float)NEON_ucvtf((uint)pbVar50[-1]);
              fVar155 = (float)NEON_ucvtf((uint)*pbVar50);
              fVar157 = (float)NEON_ucvtf((uint)pbVar50[1]);
              pbVar50[-1] = (byte)(int)(fVar15 + fVar146 * fVar125);
              *pbVar50 = (byte)(int)(fVar15 + fVar155 * fVar125);
              pbVar50[1] = (byte)(int)(fVar15 + fVar157 * fVar125);
            }
            uVar27 = uVar27 - 1;
            pbVar50 = pbVar50 + 4;
          } while (uVar27 != 0);
        }
        if (((param_5 & 0xfffffffb) == 0) ||
           (puVar62 = (uint *)FUN_004b36b0(puVar62,4,param_5,uVar25,uVar40), puVar62 != (uint *)0x0)
           ) {
          if (param_4 != (uint *)0x0) {
            *param_4 = 4;
          }
          *param_3 = uVar40;
          *param_2 = uVar25;
        }
        goto LAB_004afdd8;
      }
      goto LAB_004b0538;
    }
    FUN_004b1e70((long)param_1);
    FUN_004b1e70((long)param_1);
    FUN_004b1e70((long)param_1);
    FUN_004b1e70((long)param_1);
    FUN_004b1e70((long)param_1);
    FUN_004b1e70((long)param_1);
    FUN_004b1e70((long)param_1);
    FUN_004b1e70((long)param_1);
    FUN_004b1e70((long)param_1);
    FUN_004b1e70((long)param_1);
    FUN_004b1e70((long)param_1);
    FUN_004b1e70((long)param_1);
    uVar27 = FUN_004b1e70((long)param_1);
    uVar31 = FUN_004b1e70((long)param_1);
    uVar28 = FUN_004b1e70((long)param_1);
    uVar29 = FUN_004b1e70((long)param_1);
    uVar22 = (uint)uVar27 & 0xff | ((uint)uVar31 & 0xff) << 8 | ((uint)uVar28 & 0xff) << 0x10 |
             (int)uVar29 << 0x18;
    if (((uVar22 < 0x39) && ((1L << ((ulong)uVar22 & 0x3f) & 0x100010000001000U) != 0)) ||
       (uVar22 == 0x6c)) {
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
      *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x32);
    }
    else {
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
      *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x32);
      if (uVar22 != 0x7c) goto LAB_004adb40;
    }
    local_94 = 0xff;
    lVar43 = FUN_004b4740(param_1,&local_b0);
    uVar22 = local_94;
    uVar21 = local_b0;
    if (lVar43 == 0) goto LAB_004afdd4;
    uVar40 = param_1[1];
    uVar24 = -uVar40;
    if (-1 < (int)uVar40) {
      uVar24 = uVar40;
    }
    param_1[1] = uVar24;
    if (local_a8 == 0xc) {
      if ((int)local_b0 < 0x18) {
        uVar25 = (iStack_ac + -0x26) / 3;
      }
      else {
LAB_004ae1fc:
        uVar25 = 0;
      }
    }
    else {
      if (0xf < (int)local_b0) goto LAB_004ae1fc;
      uVar25 = (iStack_ac - local_a8) + -0xe >> 2;
    }
    uVar26 = 3;
    if (uStack_98 != 0) {
      uVar26 = 4;
    }
    uVar7 = param_5;
    if ((int)param_5 < 3) {
      uVar7 = uVar26;
    }
    local_4830 = (uint *)CONCAT44(uStack_98,uStack_9c);
    param_1[2] = uVar26;
    puVar62 = (uint *)malloc((ulong)(uVar7 * uVar24 * *param_1));
    if (puVar62 == (uint *)0x0) goto LAB_004ae640;
    if (0xf < (int)uVar21) {
      FUN_004b2094((long)param_1,(iStack_ac - local_a8) - 0xe);
      if (uVar21 == 0x10) {
        auVar152._4_4_ = uStack_a0;
        auVar152._0_4_ = uStack_a4;
        auVar152._8_8_ = uStack_4838;
        auVar147 = auVar152._0_12_;
        local_49d0 = *param_1 * -2 & 2;
LAB_004aee28:
        if (((auVar147._0_4_ == 0) || (auVar147._4_4_ == 0)) || (auVar147._8_4_ == 0)) {
          free(puVar62);
          DAT_00564090 = "bad masks";
          goto LAB_004afdd4;
        }
        uVar24 = FUN_004b4e54(auVar147._0_4_);
        uVar24 = uVar24 - 7;
        uVar25 = FUN_004b4e54(auVar147._4_4_);
        uVar25 = uVar25 - 7;
        uVar26 = FUN_004b4e54(auVar147._8_4_);
        uVar26 = uVar26 - 7;
        local_48f4 = FUN_004b4e54(uStack_98);
        auVar17._8_8_ = uStack_4838;
        auVar17._0_8_ = CONCAT44(uStack_a0,uStack_a4);
        auVar147 = auVar17._0_12_;
        local_48f4 = local_48f4 - 7;
        bVar123 = (byte)((ulong)uStack_4838 >> 0x18);
        bVar127 = (byte)((ulong)uStack_4838 >> 0x38);
        auVar75._0_8_ = CONCAT44(uStack_a0,uStack_a4) & 0x5555555555555555;
        auVar75[8] = (byte)uStack_4838 & 0x55;
        auVar75[9] = (byte)((ulong)uStack_4838 >> 8) & 0x55;
        auVar75[10] = (byte)((ulong)uStack_4838 >> 0x10) & 0x55;
        auVar75[0xb] = bVar123 & 0x55;
        auVar83[0xc] = (byte)((ulong)uStack_4838 >> 0x20) & 0x55;
        auVar83._0_12_ = auVar75;
        auVar83[0xd] = (byte)((ulong)uStack_4838 >> 0x28) & 0x55;
        auVar83[0xe] = (byte)((ulong)uStack_4838 >> 0x30) & 0x55;
        auVar83[0xf] = bVar127 & 0x55;
        uVar73 = (CONCAT13((byte)(uStack_a4 >> 0x19),(int3)(uStack_a4 >> 1)) & 0x55555555) +
                 (uStack_a4 & 0x55555555);
        uVar105 = (CONCAT13((byte)(uStack_a0 >> 0x19),(int3)(uStack_a0 >> 1)) & 0x55555555) +
                  (int)(auVar75._0_8_ >> 0x20);
        uVar107 = (CONCAT13(bVar123 >> 1,(int3)((uint)uStack_4838 >> 1)) & 0x55555555) +
                  auVar75._8_4_;
        uVar110 = (CONCAT13(bVar127 >> 1,(int3)(uint)((ulong)uStack_4838 >> 0x21)) & 0x55555555) +
                  auVar83._12_4_;
        uVar106 = uVar105 >> 2;
        uVar108 = uVar107 >> 2;
        auVar76._0_8_ =
             CONCAT17((byte)(uVar105 >> 0x1a),
                      CONCAT16((char)(uVar106 >> 0x10),
                               CONCAT15((char)(uVar106 >> 8),
                                        CONCAT14((char)uVar106,
                                                 CONCAT13((byte)(uVar73 >> 0x1a),(int3)(uVar73 >> 2)
                                                         ))))) & 0x3333333333333333;
        auVar76[8] = (byte)uVar108 & 0x33;
        auVar76[9] = (byte)(uVar108 >> 8) & 0x33;
        auVar76[10] = (byte)(uVar108 >> 0x10) & 0x33;
        auVar76[0xb] = (byte)(uVar107 >> 0x1a) & 0x33;
        auVar84[0xc] = (byte)(uVar110 >> 2) & 0x33;
        auVar84._0_12_ = auVar76;
        auVar84[0xd] = (byte)((uVar110 >> 2) >> 8) & 0x33;
        auVar84[0xe] = (byte)((uint3)(uVar110 >> 10) >> 8) & 0x33;
        auVar84[0xf] = (byte)(uVar110 >> 0x1a) & 0x33;
        uVar73 = (int)auVar76._0_8_ + (uVar73 & 0x33333333);
        uVar105 = (int)(auVar76._0_8_ >> 0x20) + (uVar105 & 0x33333333);
        uVar106 = auVar76._8_4_ + (uVar107 & 0x33333333);
        uVar107 = auVar84._12_4_ + (uVar110 & 0x33333333);
        iVar20 = uVar105 + (uVar105 >> 4);
        iVar109 = uVar106 + (uVar106 >> 4);
        iVar111 = uVar107 + (uVar107 >> 4);
        auVar77._0_8_ =
             CONCAT17((char)((uint)iVar20 >> 0x18),
                      CONCAT16((char)((uint)iVar20 >> 0x10),
                               CONCAT15((char)((uint)iVar20 >> 8),
                                        CONCAT14((char)iVar20,uVar73 + (uVar73 >> 4))))) &
             0xf0f0f0f0f0f0f0f;
        auVar77[8] = (byte)iVar109 & 0xf;
        auVar77[9] = (byte)((uint)iVar109 >> 8) & 0xf;
        auVar77[10] = (byte)((uint)iVar109 >> 0x10) & 0xf;
        auVar77[0xb] = (byte)((uint)iVar109 >> 0x18) & 0xf;
        auVar85[0xc] = (byte)iVar111 & 0xf;
        auVar85._0_12_ = auVar77;
        auVar85[0xd] = (byte)((uint)iVar111 >> 8) & 0xf;
        auVar85[0xe] = (byte)((uint)iVar111 >> 0x10) & 0xf;
        auVar85[0xf] = (byte)((uint)iVar111 >> 0x18) & 0xf;
        uVar73 = (uint)(auVar77._0_8_ >> 0x20);
        iVar20 = (uint)auVar77._0_8_ + ((uint)auVar77._0_8_ >> 8);
        iVar109 = uVar73 + (uVar73 >> 8);
        iVar111 = auVar77._8_4_ + (auVar77._8_4_ >> 8);
        iVar112 = auVar85._12_4_ + (auVar85._12_4_ >> 8);
        auVar82[0] = (char)iVar20 + (char)((uint)iVar20 >> 0x10);
        auVar82[4] = (char)iVar109 + (char)((uint)iVar109 >> 0x10);
        auVar82._1_3_ = 0;
        auVar82._5_3_ = 0;
        auVar82[8] = (char)iVar111 + (char)((uint)iVar111 >> 0x10) & 0x3f;
        auVar82._9_3_ = 0;
        auVar82[0xc] = (char)iVar112 + (char)((uint)iVar112 >> 0x10) & 0x3f;
        auVar82._13_3_ = 0;
        bVar41 = false;
        bVar19 = true;
      }
      else {
        auVar150._4_4_ = uStack_a0;
        auVar150._0_4_ = uStack_a4;
        auVar150._8_8_ = uStack_4838;
        auVar147 = auVar150._0_12_;
        if (uVar21 == 0x20) {
          if ((((uStack_98 != 0xff000000) || (uStack_a4 != 0xff0000)) || (uStack_a0 != 0xff00)) ||
             ((uint)uStack_4838 != 0xff)) goto LAB_004aee24;
          bVar19 = false;
          local_49d0 = 0;
          uVar24 = 0;
          uVar25 = 0;
          uVar26 = 0;
          local_48f4 = 0;
          auVar82 = ZEXT816(0);
          bVar41 = true;
        }
        else {
          if (uVar21 != 0x18) {
LAB_004aee24:
            local_49d0 = 0;
            goto LAB_004aee28;
          }
          bVar41 = false;
          uVar24 = 0;
          local_49d0 = *param_1 & 3;
          uVar25 = 0;
          uVar26 = 0;
          local_48f4 = 0;
          bVar19 = false;
          auVar82 = ZEXT816(0);
        }
      }
      uVar18 = _UNK_0020f4c8;
      uVar30 = _DAT_0020f4c0;
      uVar73 = param_1[1];
      if (0 < (int)uVar73) {
        uVar106 = auVar82._0_4_;
        uVar107 = auVar82._4_4_;
        iVar20 = uVar106 * 4;
        uVar108 = auVar82._8_4_;
        iVar109 = uVar107 * 4;
        uVar110 = auVar82._12_4_;
        iVar111 = uVar108 * 4;
        iVar112 = uVar110 * 4;
        uVar105 = 0;
        if (uVar106 != 0) {
          uVar105 = (7 - uVar106) / uVar106;
        }
        uVar51 = 0;
        if (uVar107 != 0) {
          uVar51 = (7 - uVar107) / uVar107;
        }
        uVar9 = 0;
        if (uVar108 != 0) {
          uVar9 = (7 - uVar108) / uVar108;
        }
        uVar10 = 0;
        if (uVar110 != 0) {
          uVar10 = (7 - uVar110) / uVar110;
        }
        iVar55 = 0;
        iVar57 = 0;
        iVar156 = (int)_DAT_0020f4c0;
        iVar158 = (int)((ulong)_DAT_0020f4c0 >> 0x20);
        iVar159 = (int)_UNK_0020f4c8;
        iVar160 = (int)((ulong)_UNK_0020f4c8 >> 0x20);
        iVar23 = uVar106 + iVar158 * uVar106;
        iVar61 = uVar106 + iVar160 * uVar106;
        auVar148._0_8_ = CONCAT44(uVar108 + iVar158 * uVar108,uVar108 + iVar156 * uVar108);
        auVar148._8_4_ = uVar108 + iVar159 * uVar108;
        auVar148._12_4_ = uVar108 + iVar160 * uVar108;
        do {
          if (bVar19) {
            if (0 < (int)*param_1) {
              iVar63 = 0;
              do {
                uVar27 = FUN_004b1e70((long)param_1);
                uVar73 = (uint)uVar27 & 0xff;
                uVar27 = FUN_004b1e70((long)param_1);
                uVar42 = ((uint)uVar27 & 0xff) << 8;
                if (uVar21 == 0x10) {
                  uVar42 = uVar42 | uVar73;
                }
                else {
                  uVar27 = FUN_004b1e70((long)param_1);
                  uVar67 = FUN_004b1e70((long)param_1);
                  uVar42 = uVar42 | uVar73 | ((uint)uVar27 & 0xff) << 0x10 | (int)uVar67 << 0x18;
                }
                uVar73 = uVar42 & auVar147._0_4_;
                uVar71 = uVar73 << (ulong)(-uVar24 & 0x1f);
                if (-1 < (int)uVar24) {
                  uVar71 = (int)uVar73 >> (uVar24 & 0x1f);
                }
                bVar123 = (byte)uVar30;
                bVar127 = (byte)((ulong)uVar30 >> 8);
                bVar128 = (byte)((ulong)uVar30 >> 0x10);
                bVar129 = (byte)((ulong)uVar30 >> 0x18);
                bVar130 = (byte)((ulong)uVar30 >> 0x20);
                bVar132 = (byte)((ulong)uVar30 >> 0x28);
                bVar133 = (byte)((ulong)uVar30 >> 0x30);
                bVar134 = (byte)((ulong)uVar30 >> 0x38);
                bVar135 = (byte)uVar18;
                bVar138 = (byte)((ulong)uVar18 >> 8);
                bVar139 = (byte)((ulong)uVar18 >> 0x10);
                bVar140 = (byte)((ulong)uVar18 >> 0x18);
                bVar141 = (byte)((ulong)uVar18 >> 0x20);
                bVar143 = (byte)((ulong)uVar18 >> 0x28);
                bVar144 = (byte)((ulong)uVar18 >> 0x30);
                bVar145 = (byte)((ulong)uVar18 >> 0x38);
                if (uVar106 < 8) {
                  auVar86._4_4_ = uVar71;
                  auVar86._0_4_ = uVar71;
                  auVar86._8_4_ = uVar71;
                  auVar86._12_4_ = uVar71;
                  uVar126 = CONCAT17((char)((uint)iVar23 >> 0x18),
                                     CONCAT16((char)((uint)iVar23 >> 0x10),
                                              CONCAT15((char)((uint)iVar23 >> 8),
                                                       CONCAT14((char)iVar23,
                                                                uVar106 + iVar156 * uVar106))));
                  uVar137 = CONCAT17((char)((uint)iVar61 >> 0x18),
                                     CONCAT16((char)((uint)iVar61 >> 0x10),
                                              CONCAT15((char)((uint)iVar61 >> 8),
                                                       CONCAT14((char)iVar61,
                                                                uVar106 + iVar159 * uVar106))));
                  auVar152 = ZEXT416(uVar71);
                  iVar49 = -4;
                  do {
                    uVar115 = auVar152[8];
                    uVar116 = auVar152[9];
                    uVar117 = auVar152[10];
                    uVar118 = auVar152[0xb];
                    uVar119 = auVar152[0xc];
                    uVar120 = auVar152[0xd];
                    uVar121 = auVar152[0xe];
                    uVar122 = auVar152[0xf];
                    bVar70 = auVar152[0];
                    uVar113 = auVar152[4];
                    uVar114 = auVar152[7];
                    auVar149._0_4_ = -(int)uVar126;
                    iVar131 = (int)((ulong)uVar126 >> 0x20);
                    auVar149._4_4_ = -iVar131;
                    auVar149._8_4_ = -(int)uVar137;
                    iVar136 = (int)((ulong)uVar137 >> 0x20);
                    auVar149._12_4_ = -iVar136;
                    iVar124 = iVar49 + 4;
                    uVar73 = iVar49 + 8;
                    auVar150 = NEON_sshl(auVar86,auVar149,4);
                    auVar89._0_4_ = auVar150._0_4_ + (uint)bVar70;
                    auVar89._4_4_ = auVar150._4_4_ + auVar152._4_4_;
                    auVar89._8_4_ = auVar150._8_4_ + auVar152._8_4_;
                    auVar89._12_4_ = auVar150._12_4_ + auVar152._12_4_;
                    uVar126 = CONCAT44(iVar131 + iVar20,(int)uVar126 + iVar20);
                    uVar137 = CONCAT44(iVar136 + iVar20,(int)uVar137 + iVar20);
                    auVar152 = auVar89;
                    iVar49 = iVar124;
                  } while (uVar73 != (uVar105 + 4 & 0xfffffffc));
                  bVar69 = (byte)iVar124;
                  bVar102 = (byte)((uint)iVar124 >> 8);
                  bVar103 = (byte)((uint)iVar124 >> 0x10);
                  bVar104 = (byte)((uint)iVar124 >> 0x18);
                  uVar73 = CONCAT13(bVar104 | bVar129,
                                    CONCAT12(bVar103 | bVar128,
                                             CONCAT11(bVar102 | bVar127,bVar69 | bVar123)));
                  auVar78._0_8_ =
                       CONCAT17(bVar104 | bVar134,
                                CONCAT16(bVar103 | bVar133,
                                         CONCAT15(bVar102 | bVar132,
                                                  CONCAT14(bVar69 | bVar130,uVar73))));
                  auVar78[8] = bVar69 | bVar135;
                  auVar78[9] = bVar102 | bVar138;
                  auVar78[10] = bVar103 | bVar139;
                  auVar78[0xb] = bVar104 | bVar140;
                  auVar87[0xc] = bVar69 | bVar141;
                  auVar87._0_12_ = auVar78;
                  auVar87[0xd] = bVar102 | bVar143;
                  auVar87[0xe] = bVar103 | bVar144;
                  auVar87[0xf] = bVar104 | bVar145;
                  auVar88._0_4_ = -(uint)(uVar105 < uVar73);
                  auVar88._4_4_ = -(uint)(uVar105 < (uint)((ulong)auVar78._0_8_ >> 0x20));
                  auVar88._8_4_ = -(uint)(uVar105 < auVar78._8_4_);
                  auVar88._12_4_ = -(uint)(uVar105 < auVar87._12_4_);
                  auVar12._1_3_ = 0;
                  auVar12[0] = bVar70;
                  auVar12[4] = uVar113;
                  auVar12._5_2_ = 0;
                  auVar12[7] = uVar114;
                  auVar12[8] = uVar115;
                  auVar12[9] = uVar116;
                  auVar12[10] = uVar117;
                  auVar12[0xb] = uVar118;
                  auVar12[0xc] = uVar119;
                  auVar12[0xd] = uVar120;
                  auVar12[0xe] = uVar121;
                  auVar12[0xf] = uVar122;
                  auVar89 = auVar89 ^ (auVar89 ^ auVar12) & auVar88;
                  uVar71 = auVar89._0_4_ + auVar89._4_4_ + auVar89._8_4_ + auVar89._12_4_;
                }
                uVar73 = uVar42 & auVar147._4_4_;
                uVar72 = uVar73 << (ulong)(-uVar25 & 0x1f);
                if (-1 < (int)uVar25) {
                  uVar72 = (int)uVar73 >> (uVar25 & 0x1f);
                }
                *(char *)((long)puVar62 + (long)iVar55) = (char)uVar71;
                if (uVar107 < 8) {
                  auVar90._4_4_ = uVar72;
                  auVar90._0_4_ = uVar72;
                  auVar90._8_4_ = uVar72;
                  auVar90._12_4_ = uVar72;
                  auVar152 = ZEXT416(uVar72);
                  iVar49 = -4;
                  iVar124 = uVar107 + iVar156 * uVar107;
                  iVar131 = uVar107 + iVar158 * uVar107;
                  iVar136 = uVar107 + iVar159 * uVar107;
                  iVar142 = uVar107 + iVar160 * uVar107;
                  do {
                    uVar115 = auVar152[8];
                    uVar116 = auVar152[9];
                    uVar117 = auVar152[10];
                    uVar118 = auVar152[0xb];
                    uVar119 = auVar152[0xc];
                    uVar120 = auVar152[0xd];
                    uVar121 = auVar152[0xe];
                    uVar122 = auVar152[0xf];
                    bVar70 = auVar152[0];
                    uVar113 = auVar152[4];
                    uVar114 = auVar152[7];
                    auVar151._0_4_ = -iVar124;
                    auVar151._4_4_ = -iVar131;
                    auVar151._8_4_ = -iVar136;
                    auVar151._12_4_ = -iVar142;
                    iVar2 = iVar49 + 4;
                    uVar73 = iVar49 + 8;
                    auVar150 = NEON_sshl(auVar90,auVar151,4);
                    auVar93._0_4_ = auVar150._0_4_ + (uint)bVar70;
                    auVar93._4_4_ = auVar150._4_4_ + auVar152._4_4_;
                    auVar93._8_4_ = auVar150._8_4_ + auVar152._8_4_;
                    auVar93._12_4_ = auVar150._12_4_ + auVar152._12_4_;
                    iVar124 = iVar124 + iVar109;
                    iVar131 = iVar131 + iVar109;
                    iVar136 = iVar136 + iVar109;
                    iVar142 = iVar142 + iVar109;
                    auVar152 = auVar93;
                    iVar49 = iVar2;
                  } while (uVar73 != (uVar51 + 4 & 0xfffffffc));
                  bVar69 = (byte)iVar2;
                  bVar102 = (byte)((uint)iVar2 >> 8);
                  bVar103 = (byte)((uint)iVar2 >> 0x10);
                  bVar104 = (byte)((uint)iVar2 >> 0x18);
                  uVar73 = CONCAT13(bVar104 | bVar129,
                                    CONCAT12(bVar103 | bVar128,
                                             CONCAT11(bVar102 | bVar127,bVar69 | bVar123)));
                  auVar79._0_8_ =
                       CONCAT17(bVar104 | bVar134,
                                CONCAT16(bVar103 | bVar133,
                                         CONCAT15(bVar102 | bVar132,
                                                  CONCAT14(bVar69 | bVar130,uVar73))));
                  auVar79[8] = bVar69 | bVar135;
                  auVar79[9] = bVar102 | bVar138;
                  auVar79[10] = bVar103 | bVar139;
                  auVar79[0xb] = bVar104 | bVar140;
                  auVar91[0xc] = bVar69 | bVar141;
                  auVar91._0_12_ = auVar79;
                  auVar91[0xd] = bVar102 | bVar143;
                  auVar91[0xe] = bVar103 | bVar144;
                  auVar91[0xf] = bVar104 | bVar145;
                  auVar92._0_4_ = -(uint)(uVar51 < uVar73);
                  auVar92._4_4_ = -(uint)(uVar51 < (uint)((ulong)auVar79._0_8_ >> 0x20));
                  auVar92._8_4_ = -(uint)(uVar51 < auVar79._8_4_);
                  auVar92._12_4_ = -(uint)(uVar51 < auVar91._12_4_);
                  auVar13._1_3_ = 0;
                  auVar13[0] = bVar70;
                  auVar13[4] = uVar113;
                  auVar13._5_2_ = 0;
                  auVar13[7] = uVar114;
                  auVar13[8] = uVar115;
                  auVar13[9] = uVar116;
                  auVar13[10] = uVar117;
                  auVar13[0xb] = uVar118;
                  auVar13[0xc] = uVar119;
                  auVar13[0xd] = uVar120;
                  auVar13[0xe] = uVar121;
                  auVar13[0xf] = uVar122;
                  auVar93 = auVar93 ^ (auVar93 ^ auVar13) & auVar92;
                  uVar72 = auVar93._0_4_ + auVar93._4_4_ + auVar93._8_4_ + auVar93._12_4_;
                }
                uVar73 = uVar42 & auVar147._8_4_;
                uVar71 = uVar73 << (ulong)(-uVar26 & 0x1f);
                if (-1 < (int)uVar26) {
                  uVar71 = (int)uVar73 >> (uVar26 & 0x1f);
                }
                lVar43 = (long)iVar55;
                *(char *)((long)puVar62 + lVar43 + 1) = (char)uVar72;
                if (uVar108 < 8) {
                  auVar94._4_4_ = uVar71;
                  auVar94._0_4_ = uVar71;
                  auVar94._8_4_ = uVar71;
                  auVar94._12_4_ = uVar71;
                  uVar126 = auVar148._0_8_;
                  uVar137 = auVar148._8_8_;
                  auVar152 = ZEXT416(uVar71);
                  iVar49 = -4;
                  do {
                    uVar115 = auVar152[8];
                    uVar116 = auVar152[9];
                    uVar117 = auVar152[10];
                    uVar118 = auVar152[0xb];
                    uVar119 = auVar152[0xc];
                    uVar120 = auVar152[0xd];
                    uVar121 = auVar152[0xe];
                    uVar122 = auVar152[0xf];
                    bVar70 = auVar152[0];
                    uVar113 = auVar152[4];
                    uVar114 = auVar152[7];
                    auVar153._0_4_ = -(int)uVar126;
                    iVar131 = (int)((ulong)uVar126 >> 0x20);
                    auVar153._4_4_ = -iVar131;
                    auVar153._8_4_ = -(int)uVar137;
                    iVar136 = (int)((ulong)uVar137 >> 0x20);
                    auVar153._12_4_ = -iVar136;
                    iVar124 = iVar49 + 4;
                    uVar73 = iVar49 + 8;
                    auVar150 = NEON_sshl(auVar94,auVar153,4);
                    auVar97._0_4_ = auVar150._0_4_ + (uint)bVar70;
                    auVar97._4_4_ = auVar150._4_4_ + auVar152._4_4_;
                    auVar97._8_4_ = auVar150._8_4_ + auVar152._8_4_;
                    auVar97._12_4_ = auVar150._12_4_ + auVar152._12_4_;
                    uVar126 = CONCAT44(iVar131 + iVar111,(int)uVar126 + iVar111);
                    uVar137 = CONCAT44(iVar136 + iVar111,(int)uVar137 + iVar111);
                    auVar152 = auVar97;
                    iVar49 = iVar124;
                  } while (uVar73 != (uVar9 + 4 & 0xfffffffc));
                  bVar69 = (byte)iVar124;
                  bVar102 = (byte)((uint)iVar124 >> 8);
                  bVar103 = (byte)((uint)iVar124 >> 0x10);
                  bVar104 = (byte)((uint)iVar124 >> 0x18);
                  uVar73 = CONCAT13(bVar104 | bVar129,
                                    CONCAT12(bVar103 | bVar128,
                                             CONCAT11(bVar102 | bVar127,bVar69 | bVar123)));
                  auVar80._0_8_ =
                       CONCAT17(bVar104 | bVar134,
                                CONCAT16(bVar103 | bVar133,
                                         CONCAT15(bVar102 | bVar132,
                                                  CONCAT14(bVar69 | bVar130,uVar73))));
                  auVar80[8] = bVar69 | bVar135;
                  auVar80[9] = bVar102 | bVar138;
                  auVar80[10] = bVar103 | bVar139;
                  auVar80[0xb] = bVar104 | bVar140;
                  auVar95[0xc] = bVar69 | bVar141;
                  auVar95._0_12_ = auVar80;
                  auVar95[0xd] = bVar102 | bVar143;
                  auVar95[0xe] = bVar103 | bVar144;
                  auVar95[0xf] = bVar104 | bVar145;
                  auVar96._0_4_ = -(uint)(uVar9 < uVar73);
                  auVar96._4_4_ = -(uint)(uVar9 < (uint)((ulong)auVar80._0_8_ >> 0x20));
                  auVar96._8_4_ = -(uint)(uVar9 < auVar80._8_4_);
                  auVar96._12_4_ = -(uint)(uVar9 < auVar95._12_4_);
                  auVar14._1_3_ = 0;
                  auVar14[0] = bVar70;
                  auVar14[4] = uVar113;
                  auVar14._5_2_ = 0;
                  auVar14[7] = uVar114;
                  auVar14[8] = uVar115;
                  auVar14[9] = uVar116;
                  auVar14[10] = uVar117;
                  auVar14[0xb] = uVar118;
                  auVar14[0xc] = uVar119;
                  auVar14[0xd] = uVar120;
                  auVar14[0xe] = uVar121;
                  auVar14[0xf] = uVar122;
                  auVar97 = auVar97 ^ (auVar97 ^ auVar14) & auVar96;
                  uVar71 = auVar97._0_4_ + auVar97._4_4_ + auVar97._8_4_ + auVar97._12_4_;
                }
                *(char *)((long)puVar62 + lVar43 + 2) = (char)uVar71;
                if (uStack_98 == 0) {
                  uVar73 = 0xff;
                }
                else {
                  uVar73 = (uVar42 & uStack_98) << (ulong)(-local_48f4 & 0x1f);
                  if (-1 < (int)local_48f4) {
                    uVar73 = (int)(uVar42 & uStack_98) >> (local_48f4 & 0x1f);
                  }
                  if (uVar110 < 8) {
                    auVar98._4_4_ = uVar73;
                    auVar98._0_4_ = uVar73;
                    auVar98._8_4_ = uVar73;
                    auVar98._12_4_ = uVar73;
                    auVar101 = ZEXT416(uVar73);
                    iVar49 = -4;
                    iVar124 = uVar110 + iVar156 * uVar110;
                    iVar131 = uVar110 + iVar158 * uVar110;
                    iVar136 = uVar110 + iVar159 * uVar110;
                    iVar142 = uVar110 + iVar160 * uVar110;
                    do {
                      auVar152 = auVar101;
                      auVar154._0_4_ = -iVar124;
                      auVar154._4_4_ = -iVar131;
                      auVar154._8_4_ = -iVar136;
                      auVar154._12_4_ = -iVar142;
                      iVar2 = iVar49 + 4;
                      uVar73 = iVar49 + 8;
                      auVar150 = NEON_sshl(auVar98,auVar154,4);
                      auVar101._0_4_ = auVar150._0_4_ + auVar152._0_4_;
                      auVar101._4_4_ = auVar150._4_4_ + auVar152._4_4_;
                      auVar101._8_4_ = auVar150._8_4_ + auVar152._8_4_;
                      auVar101._12_4_ = auVar150._12_4_ + auVar152._12_4_;
                      iVar124 = iVar124 + iVar112;
                      iVar131 = iVar131 + iVar112;
                      iVar136 = iVar136 + iVar112;
                      iVar142 = iVar142 + iVar112;
                      iVar49 = iVar2;
                    } while (uVar73 != (uVar10 + 4 & 0xfffffffc));
                    bVar70 = (byte)iVar2;
                    bVar69 = (byte)((uint)iVar2 >> 8);
                    bVar102 = (byte)((uint)iVar2 >> 0x10);
                    bVar103 = (byte)((uint)iVar2 >> 0x18);
                    uVar73 = CONCAT13(bVar103 | bVar129,
                                      CONCAT12(bVar102 | bVar128,
                                               CONCAT11(bVar69 | bVar127,bVar70 | bVar123)));
                    auVar81._0_8_ =
                         CONCAT17(bVar103 | bVar134,
                                  CONCAT16(bVar102 | bVar133,
                                           CONCAT15(bVar69 | bVar132,
                                                    CONCAT14(bVar70 | bVar130,uVar73))));
                    auVar81[8] = bVar70 | bVar135;
                    auVar81[9] = bVar69 | bVar138;
                    auVar81[10] = bVar102 | bVar139;
                    auVar81[0xb] = bVar103 | bVar140;
                    auVar99[0xc] = bVar70 | bVar141;
                    auVar99._0_12_ = auVar81;
                    auVar99[0xd] = bVar69 | bVar143;
                    auVar99[0xe] = bVar102 | bVar144;
                    auVar99[0xf] = bVar103 | bVar145;
                    auVar100._0_4_ = -(uint)(uVar10 < uVar73);
                    auVar100._4_4_ = -(uint)(uVar10 < (uint)((ulong)auVar81._0_8_ >> 0x20));
                    auVar100._8_4_ = -(uint)((uint)uStack_49b8 < auVar81._8_4_);
                    auVar100._12_4_ = -(uint)((uint)((ulong)uStack_49b8 >> 0x20) < auVar99._12_4_);
                    auVar101 = auVar101 ^ (auVar101 ^ auVar152) & auVar100;
                    uVar73 = auVar101._0_4_ + auVar101._4_4_ + auVar101._8_4_ + auVar101._12_4_;
                  }
                }
                uVar27 = lVar43 + 3;
                if (uVar7 == 4) {
                  *(char *)((long)puVar62 + uVar27) = (char)uVar73;
                  uVar27 = (ulong)(iVar55 + 4);
                }
                iVar63 = iVar63 + 1;
                uVar22 = uVar73 | uVar22;
                iVar55 = (int)uVar27;
              } while (iVar63 < (int)*param_1);
            }
          }
          else if (0 < (int)*param_1) {
            iVar63 = 0;
            do {
              uVar27 = FUN_004b1e70((long)param_1);
              puVar56 = (undefined1 *)((long)puVar62 + (long)iVar55);
              puVar56[2] = (char)uVar27;
              uVar27 = FUN_004b1e70((long)param_1);
              puVar56[1] = (char)uVar27;
              uVar27 = FUN_004b1e70((long)param_1);
              *puVar56 = (char)uVar27;
              if (bVar41) {
                uVar27 = FUN_004b1e70((long)param_1);
                uVar73 = (uint)uVar27;
              }
              else {
                uVar73 = 0xff;
              }
              uVar27 = (long)iVar55 + 3;
              if (uVar7 == 4) {
                *(char *)((long)puVar62 + uVar27) = (char)uVar73;
                uVar27 = (ulong)(iVar55 + 4);
              }
              iVar63 = iVar63 + 1;
              uVar22 = uVar22 | uVar73 & 0xff;
              iVar55 = (int)uVar27;
            } while (iVar63 < (int)*param_1);
          }
          FUN_004b2094((long)param_1,local_49d0);
          uVar73 = param_1[1];
          iVar57 = iVar57 + 1;
        } while (iVar57 < (int)uVar73);
      }
      goto LAB_004af6a0;
    }
    if ((uVar25 == 0) || (0x100 < (int)uVar25)) {
      free(puVar62);
      DAT_00564090 = "invalid";
      goto LAB_004afdd4;
    }
    if (0 < (int)uVar25) {
      uVar27 = (ulong)uVar25;
      puVar56 = (undefined1 *)((ulong)&local_4830 | 3);
      do {
        uVar67 = FUN_004b1e70((long)param_1);
        puVar56[-1] = (char)uVar67;
        uVar67 = FUN_004b1e70((long)param_1);
        puVar56[-2] = (char)uVar67;
        uVar67 = FUN_004b1e70((long)param_1);
        puVar56[-3] = (char)uVar67;
        if (local_a8 != 0xc) {
          FUN_004b1e70((long)param_1);
        }
        uVar27 = uVar27 - 1;
        *puVar56 = 0xff;
        puVar56 = puVar56 + 4;
      } while (uVar27 != 0);
    }
    iVar20 = -4;
    if (local_a8 == 0xc) {
      iVar20 = -3;
    }
    FUN_004b2094((long)param_1,((uVar25 * iVar20 - local_a8) + iStack_ac) - 0xe);
    if (uVar21 != 8) {
      if (uVar21 == 4) {
        uVar24 = *param_1 + 1 >> 1;
        uVar25 = *param_1;
        goto LAB_004af53c;
      }
      free(puVar62);
      DAT_00564090 = "bad bpp";
      goto LAB_004aed48;
    }
    uVar24 = *param_1;
    uVar25 = uVar24;
LAB_004af53c:
    uVar73 = param_1[1];
    if ((int)uVar73 < 1) {
LAB_004af6a0:
      if (((uVar7 == 4) && (uVar22 == 0)) && (iVar20 = uVar73 * *param_1 * 4, -1 < iVar20 + -1)) {
        uVar22 = iVar20 + 3;
        do {
          uVar22 = uVar22 - 4;
          *(undefined1 *)((long)puVar62 + (ulong)uVar22) = 0xff;
        } while (3 < (int)uVar22);
      }
      if ((0 < (int)uVar40) && (1 < (int)uVar73)) {
        uVar21 = uVar73 >> 1;
        uVar24 = *param_1 * uVar7;
        uVar22 = 0;
        uVar27 = 0;
        if (uVar21 < 2) {
          uVar21 = 1;
        }
        uVar40 = uVar24 * (uVar73 - 1);
        do {
          if (0 < (int)uVar24) {
            puVar56 = (undefined1 *)((long)puVar62 + (ulong)uVar40);
            puVar53 = (undefined1 *)((long)puVar62 + (ulong)uVar22);
            uVar67 = (ulong)uVar24;
            do {
              uVar113 = *puVar53;
              uVar67 = uVar67 - 1;
              *puVar53 = *puVar56;
              *puVar56 = uVar113;
              puVar56 = puVar56 + 1;
              puVar53 = puVar53 + 1;
            } while (uVar67 != 0);
          }
          uVar27 = uVar27 + 1;
          uVar40 = uVar40 - uVar24;
          uVar22 = uVar22 + uVar24;
        } while (uVar27 != uVar21);
      }
      if (((param_5 == 0) || (uVar7 == param_5)) ||
         (puVar62 = (uint *)FUN_004b36b0(puVar62,uVar7,param_5,*param_1,uVar73),
         puVar62 != (uint *)0x0)) {
        *param_2 = *param_1;
        *param_3 = param_1[1];
        if (param_4 != (uint *)0x0) {
          *param_4 = param_1[2];
        }
      }
      goto LAB_004afdd8;
    }
    iVar109 = 0;
    iVar20 = 0;
    do {
      if (0 < (int)uVar25) {
        iVar111 = 0;
        do {
          uVar27 = FUN_004b1e70((long)param_1);
          uVar73 = (uint)uVar27;
          uVar25 = uVar73 & 0xf;
          uVar26 = uVar73 >> 4 & 0xf;
          if (uVar21 != 4) {
            uVar26 = uVar73 & 0xff;
          }
          lVar43 = (ulong)uVar26 * 4;
          uVar27 = (long)iVar109 + 3;
          puVar56 = (undefined1 *)((long)puVar62 + (long)iVar109);
          if (uVar21 != 4) {
            uVar25 = 0;
          }
          uVar113 = *(undefined1 *)((long)&local_4830 + lVar43 + 1);
          uVar114 = *(undefined1 *)((long)&local_4830 + lVar43 + 2);
          *puVar56 = *(undefined1 *)((long)&local_4830 + lVar43);
          puVar56[1] = uVar113;
          puVar56[2] = uVar114;
          if (uVar7 == 4) {
            *(undefined1 *)((long)puVar62 + uVar27) = 0xff;
            uVar27 = (ulong)(iVar109 + 4);
          }
          iVar109 = (int)uVar27;
          if (iVar111 + 1U == *param_1) break;
          if (uVar21 == 8) {
            uVar27 = FUN_004b1e70((long)param_1);
            uVar25 = (uint)uVar27 & 0xff;
          }
          lVar43 = (ulong)uVar25 * 4;
          uVar113 = *(undefined1 *)((long)&local_4830 + lVar43 + 1);
          uVar114 = *(undefined1 *)((long)&local_4830 + lVar43 + 2);
          puVar56 = (undefined1 *)((long)puVar62 + (long)iVar109);
          uVar27 = (long)iVar109 + 3;
          *puVar56 = *(undefined1 *)((long)&local_4830 + lVar43);
          puVar56[1] = uVar113;
          puVar56[2] = uVar114;
          if (uVar7 == 4) {
            *(undefined1 *)((long)puVar62 + uVar27) = 0xff;
            uVar27 = (ulong)(iVar109 + 4);
          }
          iVar111 = iVar111 + 2;
          iVar109 = (int)uVar27;
        } while (iVar111 < (int)*param_1);
      }
      FUN_004b2094((long)param_1,-uVar24 & 3);
      uVar73 = param_1[1];
      iVar20 = iVar20 + 1;
      if ((int)uVar73 <= iVar20) goto LAB_004af6a0;
      uVar25 = *param_1;
    } while( true );
  }
  __ptr = (long *)malloc(0x4780);
  __ptr[0x8ed] = (long)FUN_004b1450;
  *__ptr = (long)param_1;
  __ptr[0x8ee] = (long)FUN_004b1850;
  __ptr[0x8ef] = (long)FUN_004b1918;
  param_1[2] = 0;
  if (param_5 < 5) {
    lVar43 = 0;
    do {
      puVar60 = (undefined8 *)((long)__ptr + lVar43 + 0x45d8);
      lVar43 = lVar43 + 0x60;
      *puVar60 = 0;
      puVar60[1] = 0;
    } while (lVar43 != 0x180);
    *(undefined4 *)(__ptr + 0x8ec) = 0;
    uVar30 = FUN_004b0f80(__ptr,0);
    if ((int)uVar30 != 0) {
      uVar27 = FUN_004b19d4(__ptr);
LAB_004ace0c:
      uVar22 = (uint)uVar27 & 0xff;
      if (uVar22 != 0xda) {
        if (uVar22 == 0xd9) {
          if (((int)__ptr[0x8e6] != 0) && (lVar43 = *__ptr, 0 < *(int *)(lVar43 + 8))) {
            lVar52 = 0;
            do {
              lVar45 = __ptr[lVar52 * 0xc + 0x8b8];
              if (0 < (int)lVar45) {
                iVar109 = *(int *)((long)__ptr + lVar52 * 0x60 + 0x45bc);
                uVar22 = iVar109 + 7 >> 3;
                iVar20 = 0;
                if ((int)uVar22 < 2) {
                  uVar22 = 1;
                }
                do {
                  if (0 < iVar109) {
                    uVar27 = 0;
                    do {
                      iVar111 = *(int *)((long)__ptr + lVar52 * 0x60 + 0x45ac);
                      lVar44 = 0;
                      lVar43 = __ptr[lVar52 * 0xc + 0x8be] +
                               (long)(((int)uVar27 + (int)__ptr[lVar52 * 0xc + 0x8bf] * iVar20) *
                                     0x40) * 2;
                      do {
                        *(ushort *)(lVar43 + lVar44 * 2) =
                             *(short *)(lVar43 + lVar44 * 2) *
                             (ushort)*(byte *)((long)__ptr + lVar44 + (long)iVar111 * 0x40 + 0x3488)
                        ;
                        lVar44 = lVar44 + 1;
                      } while (lVar44 != 0x40);
                      (*(code *)__ptr[0x8ed])
                                (__ptr[lVar52 * 0xc + 0x8ba] +
                                 (long)(iVar20 * 8 * *(int *)((long)__ptr + lVar52 * 0x60 + 0x45c4))
                                 + uVar27 * 8);
                      uVar27 = uVar27 + 1;
                    } while (uVar27 != uVar22);
                  }
                  iVar20 = iVar20 + 1;
                } while (iVar20 < (int)lVar45 + 7 >> 3);
                lVar43 = *__ptr;
              }
              lVar52 = lVar52 + 1;
            } while (lVar52 < *(int *)(lVar43 + 8));
          }
          puVar62 = (uint *)*__ptr;
          uVar21 = puVar62[2];
          uVar22 = uVar21;
          if (param_5 != 0) {
            uVar22 = param_5;
          }
          if ((int)uVar22 < 3 && uVar21 == 3) {
            uVar21 = 1;
          }
          if ((int)uVar21 < 1) {
            uVar24 = *puVar62;
LAB_004af7bc:
            uVar40 = puVar62[1];
            puVar62 = (uint *)malloc((ulong)(uVar24 * uVar22 * uVar40 + 1));
            if (puVar62 == (uint *)0x0) {
              FUN_004b20e0(__ptr);
              goto LAB_004afb54;
            }
            if (uVar40 != 0) {
              uVar40 = 0;
              iVar20 = 0;
              while( true ) {
                if (0 < (int)uVar21) {
                  lVar43 = 0;
                  puVar46 = &local_b0;
                  plVar59 = __ptr + 0x8b8;
                  do {
                    puVar60 = (undefined8 *)((long)&local_4830 + lVar43);
                    iVar111 = *(int *)((long)&local_4818 + lVar43 + 4);
                    iVar112 = *(int *)((long)local_4810 + lVar43 + 4);
                    iVar109 = iVar111 >> 1;
                    lVar52 = 8;
                    if (iVar109 <= iVar112) {
                      lVar52 = 0x10;
                    }
                    lVar45 = 0x10;
                    if (iVar109 <= iVar112) {
                      lVar45 = 8;
                    }
                    uVar30 = (*(code *)*puVar60)(plVar59[5],*(undefined8 *)((long)puVar60 + lVar52),
                                                 *(undefined8 *)((long)puVar60 + lVar45),
                                                 *(undefined4 *)((long)local_4810 + lVar43),
                                                 *(undefined4 *)((long)&local_4818 + lVar43));
                    *(undefined8 *)puVar46 = uVar30;
                    *(int *)((long)local_4810 + lVar43 + 4) = iVar112 + 1;
                    if (iVar111 <= iVar112 + 1) {
                      lVar52 = *plVar59;
                      lVar45 = *(long *)((long)&local_4820 + lVar43);
                      iVar109 = *(int *)((long)local_4810 + lVar43 + 8) + 1;
                      *(long *)((long)&local_4828 + lVar43) = lVar45;
                      *(undefined4 *)((long)local_4810 + lVar43 + 4) = 0;
                      *(int *)((long)local_4810 + lVar43 + 8) = iVar109;
                      if (iVar109 < (int)lVar52) {
                        *(long *)((long)&local_4820 + lVar43) = lVar45 + *(int *)((long)plVar59 + 4)
                        ;
                      }
                    }
                    lVar43 = lVar43 + 0x30;
                    plVar59 = plVar59 + 0xc;
                    puVar46 = puVar46 + 2;
                  } while ((ulong)uVar21 * 0x30 - lVar43 != 0);
                }
                lVar43 = CONCAT44(iStack_ac,local_b0);
                puVar46 = (uint *)*__ptr;
                puVar56 = (undefined1 *)((long)puVar62 + (ulong)(uVar24 * uVar22 * uVar40));
                if ((int)uVar22 < 3) {
                  if (uVar22 == 1) {
                    if (*puVar46 != 0) {
                      uVar27 = 0;
                      do {
                        *(undefined1 *)((long)puVar62 + uVar27 + uVar24 * iVar20) =
                             *(undefined1 *)(lVar43 + uVar27);
                        uVar27 = uVar27 + 1;
                      } while (uVar27 < *puVar46);
                    }
                  }
                  else if (*puVar46 != 0) {
                    uVar27 = 0;
                    do {
                      uVar113 = *(undefined1 *)(lVar43 + uVar27);
                      puVar56[1] = 0xff;
                      uVar27 = uVar27 + 1;
                      *puVar56 = uVar113;
                      puVar56 = puVar56 + 2;
                    } while (uVar27 < *puVar46);
                  }
                }
                else if (puVar46[2] == 3) {
                  if ((int)__ptr[0x8e9] == 3) {
                    if (*puVar46 != 0) {
                      uVar27 = 0;
                      puVar56 = (undefined1 *)((long)puVar62 + (ulong)(uVar24 * iVar20) + 1);
                      do {
                        puVar56[-1] = *(undefined1 *)(lVar43 + uVar27);
                        *puVar56 = *(undefined1 *)(CONCAT44(uStack_a4,local_a8) + uVar27);
                        uVar113 = *(undefined1 *)(CONCAT44(uStack_9c,uStack_a0) + uVar27);
                        puVar56[2] = 0xff;
                        uVar27 = uVar27 + 1;
                        puVar56[1] = uVar113;
                        puVar56 = puVar56 + (int)uVar22;
                      } while (uVar27 < *puVar46);
                    }
                  }
                  else {
                    (*(code *)__ptr[0x8ee])
                              (puVar56,lVar43,CONCAT44(uStack_a4,local_a8),
                               CONCAT44(uStack_9c,uStack_a0),*puVar46,uVar22);
                    puVar46 = (uint *)*__ptr;
                  }
                }
                else if (*puVar46 != 0) {
                  uVar27 = 0;
                  puVar56 = (undefined1 *)((long)puVar62 + (ulong)(uVar24 * iVar20) + 3);
                  do {
                    uVar113 = *(undefined1 *)(lVar43 + uVar27);
                    *puVar56 = 0xff;
                    uVar27 = uVar27 + 1;
                    puVar56[-1] = uVar113;
                    puVar56[-2] = uVar113;
                    puVar56[-3] = uVar113;
                    puVar56 = puVar56 + (int)uVar22;
                  } while (uVar27 < *puVar46);
                }
                uVar40 = uVar40 + 1;
                if (puVar46[1] <= uVar40) break;
                uVar24 = *puVar46;
                iVar20 = iVar20 + uVar22;
              }
            }
            FUN_004b20e0(__ptr);
            puVar46 = (uint *)*__ptr;
            *param_2 = *puVar46;
            *param_3 = puVar46[1];
            if (param_4 != (uint *)0x0) {
              *param_4 = puVar46[2];
            }
          }
          else {
            uVar24 = *puVar62;
            uVar27 = (ulong)uVar21;
            puVar46 = (uint *)&local_4818;
            piVar58 = (int *)((long)__ptr + 0x45a4);
            while( true ) {
              pvVar38 = malloc((ulong)(uVar24 + 3));
              *(void **)(piVar58 + 0x11) = pvVar38;
              if (pvVar38 == (void *)0x0) break;
              uVar40 = 0;
              if (*piVar58 != 0) {
                uVar40 = (int)__ptr[0x8b1] / *piVar58;
              }
              uVar25 = 0;
              if (piVar58[1] != 0) {
                uVar25 = *(int *)((long)__ptr + 0x458c) / piVar58[1];
              }
              *puVar46 = uVar40;
              puVar46[1] = uVar25;
              puVar46[3] = (int)uVar25 >> 1;
              uVar24 = *puVar62;
              uVar30 = *(undefined8 *)(piVar58 + 0xb);
              puVar46[4] = 0;
              uVar26 = 0;
              if (uVar40 != 0) {
                uVar26 = ((uVar40 + uVar24) - 1) / uVar40;
              }
              puVar46[2] = uVar26;
              *(undefined8 *)(puVar46 + -4) = uVar30;
              *(undefined8 *)(puVar46 + -2) = uVar30;
              pcVar47 = FUN_004b2270;
              if (uVar40 == 2) {
                if (uVar25 == 1) {
                  pcVar47 = FUN_004b21ac;
                }
                else if (uVar25 == 2) {
                  pcVar47 = (code *)__ptr[0x8ef];
                }
              }
              else if (uVar40 == 1) {
                pcVar3 = FUN_004b2174;
                if (uVar25 != 2) {
                  pcVar3 = FUN_004b2270;
                }
                pcVar47 = FUN_004b216c;
                if (uVar25 != 1) {
                  pcVar47 = pcVar3;
                }
              }
              *(code **)(puVar46 + -6) = pcVar47;
              puVar46 = puVar46 + 0xc;
              uVar27 = uVar27 - 1;
              piVar58 = piVar58 + 0x18;
              if (uVar27 == 0) goto LAB_004af7bc;
            }
            FUN_004b20e0(__ptr);
            puVar62 = (uint *)0x0;
LAB_004afb54:
            DAT_00564090 = "outofmem";
          }
          goto LAB_004aed20;
        }
        iVar20 = FUN_004b1a40(__ptr,(uint)uVar27 & 0xff);
        if (iVar20 != 0) goto LAB_004ace30;
        goto LAB_004aed08;
      }
      lVar43 = *__ptr;
      uVar27 = FUN_004b1e70(lVar43);
      uVar67 = FUN_004b1e70(lVar43);
      uVar31 = FUN_004b1e70(*__ptr);
      uVar22 = (uint)uVar31 & 0xff;
      *(uint *)((long)__ptr + 0x474c) = uVar22;
      if ((((uint)uVar31 - 1 & 0xff) < 4) && (lVar43 = *__ptr, (int)uVar22 <= *(int *)(lVar43 + 8)))
      {
        if (((uint)uVar67 & 0xff | ((uint)uVar27 & 0xff) << 8) == uVar22 * 2 + 6) {
          lVar52 = 0;
          do {
            uVar27 = FUN_004b1e70(lVar43);
            uVar67 = FUN_004b1e70(*__ptr);
            lVar43 = *__ptr;
            uVar22 = *(uint *)(lVar43 + 8);
            if ((int)uVar22 < 1) {
              uVar31 = 0;
            }
            else {
              uVar31 = 0;
              puVar62 = (uint *)(__ptr + 0x8b4);
              while (*puVar62 != ((uint)uVar27 & 0xff)) {
                uVar31 = uVar31 + 1;
                puVar62 = puVar62 + 0x18;
                if (uVar22 == uVar31) goto LAB_004aed08;
              }
            }
            if ((uint)uVar31 == uVar22) goto LAB_004aed08;
            uVar22 = (uint)uVar67 & 0xff;
            *(uint *)(__ptr + (uVar31 & 0xffffffff) * 0xc + 0x8b6) = uVar22 >> 4;
            if (0x3f < uVar22) {
              DAT_00564090 = "bad DC huff";
              goto LAB_004aed08;
            }
            uVar22 = (uint)uVar67 & 0xf;
            *(uint *)((long)__ptr + (uVar31 & 0xffffffff) * 0x60 + 0x45b4) = uVar22;
            if (3 < uVar22) {
              DAT_00564090 = "bad AC huff";
              goto LAB_004aed08;
            }
            *(uint *)((long)__ptr + lVar52 * 4 + 0x4750) = (uint)uVar31;
            lVar52 = lVar52 + 1;
          } while (lVar52 < *(int *)((long)__ptr + 0x474c));
          uVar27 = FUN_004b1e70(lVar43);
          *(uint *)((long)__ptr + 0x4734) = (uint)uVar27 & 0xff;
          uVar27 = FUN_004b1e70(*__ptr);
          *(uint *)(__ptr + 0x8e7) = (uint)uVar27 & 0xff;
          uVar27 = FUN_004b1e70(*__ptr);
          iVar20 = *(int *)((long)__ptr + 0x4734);
          uVar21 = (uint)uVar27;
          uVar22 = uVar21 >> 4 & 0xf;
          *(uint *)((long)__ptr + 0x473c) = uVar22;
          *(uint *)(__ptr + 0x8e8) = uVar21 & 0xf;
          if ((int)__ptr[0x8e6] == 0) {
            if ((iVar20 != 0) || (uVar22 != 0 || (uVar27 & 0xf) != 0)) {
LAB_004afc08:
              DAT_00564090 = "bad SOS";
              goto LAB_004aed08;
            }
            *(undefined4 *)(__ptr + 0x8e7) = 0x3f;
          }
          else if ((((0x3f < iVar20) || (0x3f < (int)__ptr[0x8e7])) || ((int)__ptr[0x8e7] < iVar20))
                  || ((0xdf < (uVar21 & 0xff) || (0xd < (uVar21 & 0xf))))) goto LAB_004afc08;
          *(undefined1 *)(__ptr + 0x8e5) = 0xff;
          iVar20 = 0x7fffffff;
          if ((int)__ptr[0x8ec] != 0) {
            iVar20 = (int)__ptr[0x8ec];
          }
          bVar19 = *(int *)((long)__ptr + 0x474c) != 1;
          __ptr[0x8e4] = 0;
          *(undefined4 *)((long)__ptr + 0x472c) = 0;
          *(undefined4 *)(__ptr + 0x8cf) = 0;
          *(undefined4 *)(__ptr + 0x8c3) = 0;
          *(undefined4 *)(__ptr + 0x8b7) = 0;
          *(int *)((long)__ptr + 0x4764) = iVar20;
          *(undefined4 *)((long)__ptr + 0x4744) = 0;
          if ((int)__ptr[0x8e6] == 0) {
            if (bVar19) {
              iVar109 = *(int *)((long)__ptr + 0x4594);
              if (iVar109 < 1) goto LAB_004adac0;
              iVar112 = (int)__ptr[0x8b2];
              iVar111 = 0;
              do {
                if (0 < iVar112) {
                  iVar109 = 0;
                  do {
                    iVar112 = *(int *)((long)__ptr + 0x474c);
                    if (0 < iVar112) {
                      lVar43 = 0;
                      do {
                        iVar57 = *(int *)((long)__ptr + lVar43 * 4 + 0x4750);
                        lVar52 = (long)iVar57;
                        iVar20 = (int)__ptr[lVar52 * 0xc + 0x8b5];
                        if (0 < iVar20) {
                          piVar58 = (int *)((long)__ptr + lVar52 * 0x60 + 0x45a4);
                          iVar23 = *piVar58;
                          iVar112 = 0;
                          do {
                            if (0 < iVar23) {
                              iVar61 = 0;
                              do {
                                lVar45 = (long)*(int *)((long)__ptr + lVar52 * 0x60 + 0x45b4);
                                uVar30 = FUN_004b22bc(__ptr,(short *)&local_4830,
                                                      (long)(__ptr + (long)(int)__ptr[lVar52 * 0xc +
                                                                                      0x8b6] * 0xd2
                                                                     + 1),
                                                      (long)(__ptr + lVar45 * 0xd2 + 0x349),
                                                      (long)(__ptr + lVar45 * 0x80 + 0x6b1),iVar57,
                                                      (byte *)(__ptr + (long)*(int *)((long)__ptr +
                                                                                     lVar52 * 0x60 +
                                                                                     0x45ac) * 8 +
                                                                       0x691));
                                if ((int)uVar30 == 0) goto LAB_004adab8;
                                iVar55 = *(int *)((long)__ptr + lVar52 * 0x60 + 0x45c4);
                                (*(code *)__ptr[0x8ed])
                                          (__ptr[lVar52 * 0xc + 0x8ba] +
                                           (long)((iVar112 + iVar20 * iVar111) * iVar55 * 8) +
                                           (long)((iVar61 + iVar109 * iVar23) * 8),iVar55,
                                           &local_4830);
                                iVar61 = iVar61 + 1;
                                iVar23 = *piVar58;
                                iVar20 = (int)__ptr[lVar52 * 0xc + 0x8b5];
                              } while (iVar61 < iVar23);
                            }
                            iVar112 = iVar112 + 1;
                          } while (iVar112 < iVar20);
                          iVar112 = *(int *)((long)__ptr + 0x474c);
                        }
                        lVar43 = lVar43 + 1;
                      } while (lVar43 < iVar112);
                      iVar20 = *(int *)((long)__ptr + 0x4764);
                    }
                    iVar112 = iVar20 + -1;
                    *(int *)((long)__ptr + 0x4764) = iVar112;
                    bVar19 = iVar20 < 1;
                    iVar20 = iVar112;
                    if (iVar112 == 0 || bVar19) {
                      if (*(int *)((long)__ptr + 0x4724) < 0x18) {
                        FUN_004b2470(__ptr);
                      }
                      if ((*(byte *)(__ptr + 0x8e5) & 0xf8) != 0xd0) goto LAB_004adac0;
                      *(undefined1 *)(__ptr + 0x8e5) = 0xff;
                      iVar20 = 0x7fffffff;
                      if ((int)__ptr[0x8ec] != 0) {
                        iVar20 = (int)__ptr[0x8ec];
                      }
                      __ptr[0x8e4] = 0;
                      *(undefined4 *)((long)__ptr + 0x472c) = 0;
                      *(undefined4 *)(__ptr + 0x8cf) = 0;
                      *(undefined4 *)(__ptr + 0x8c3) = 0;
                      *(undefined4 *)(__ptr + 0x8b7) = 0;
                      *(int *)((long)__ptr + 0x4764) = iVar20;
                      *(undefined4 *)((long)__ptr + 0x4744) = 0;
                    }
                    iVar112 = (int)__ptr[0x8b2];
                    iVar109 = iVar109 + 1;
                  } while (iVar109 < iVar112);
                  iVar109 = *(int *)((long)__ptr + 0x4594);
                }
                iVar111 = iVar111 + 1;
                bVar19 = true;
              } while (iVar111 < iVar109);
            }
            else {
              lVar43 = __ptr[0x8ea];
              lVar52 = (long)(int)lVar43;
              if (0 < (int)__ptr[lVar52 * 0xc + 0x8b8]) {
                iVar109 = *(int *)((long)__ptr + lVar52 * 0x60 + 0x45bc);
                uVar22 = iVar109 + 7 >> 3;
                iVar20 = (int)__ptr[lVar52 * 0xc + 0x8b8] + 7 >> 3;
                if ((int)uVar22 < 2) {
                  uVar22 = 1;
                }
                iVar111 = 0;
                if (iVar20 < 2) {
                  iVar20 = 1;
                }
                iVar112 = 0;
                do {
                  if (0 < iVar109) {
                    lVar45 = 0;
                    do {
                      lVar44 = (long)*(int *)((long)__ptr + lVar52 * 0x60 + 0x45b4);
                      uVar30 = FUN_004b22bc(__ptr,(short *)&local_4830,
                                            (long)(__ptr + (long)(int)__ptr[lVar52 * 0xc + 0x8b6] *
                                                           0xd2 + 1),
                                            (long)(__ptr + lVar44 * 0xd2 + 0x349),
                                            (long)(__ptr + lVar44 * 0x80 + 0x6b1),(int)lVar43,
                                            (byte *)(__ptr + (long)*(int *)((long)__ptr +
                                                                           lVar52 * 0x60 + 0x45ac) *
                                                             8 + 0x691));
                      if ((int)uVar30 == 0) goto LAB_004adab8;
                      iVar57 = *(int *)((long)__ptr + lVar52 * 0x60 + 0x45c4);
                      (*(code *)__ptr[0x8ed])
                                (__ptr[lVar52 * 0xc + 0x8ba] + (long)(iVar111 * iVar57) + lVar45,
                                 iVar57,&local_4830);
                      iVar57 = *(int *)((long)__ptr + 0x4764);
                      iVar23 = iVar57 + -1;
                      *(int *)((long)__ptr + 0x4764) = iVar23;
                      if (iVar23 == 0 || iVar57 < 1) {
                        if (*(int *)((long)__ptr + 0x4724) < 0x18) {
                          FUN_004b2470(__ptr);
                        }
                        if ((*(byte *)(__ptr + 0x8e5) & 0xf8) != 0xd0) goto LAB_004adac0;
                        *(undefined1 *)(__ptr + 0x8e5) = 0xff;
                        iVar57 = 0x7fffffff;
                        if ((int)__ptr[0x8ec] != 0) {
                          iVar57 = (int)__ptr[0x8ec];
                        }
                        __ptr[0x8e4] = 0;
                        *(undefined4 *)((long)__ptr + 0x472c) = 0;
                        *(undefined4 *)(__ptr + 0x8cf) = 0;
                        *(undefined4 *)(__ptr + 0x8c3) = 0;
                        *(undefined4 *)(__ptr + 0x8b7) = 0;
                        *(int *)((long)__ptr + 0x4764) = iVar57;
                        *(undefined4 *)((long)__ptr + 0x4744) = 0;
                      }
                      lVar45 = lVar45 + 8;
                    } while ((ulong)uVar22 * 8 - lVar45 != 0);
                  }
                  iVar111 = iVar111 + 8;
                  iVar112 = iVar112 + 1;
                } while (iVar112 != iVar20);
              }
LAB_004adac0:
              bVar19 = true;
            }
            goto LAB_004adac4;
          }
          if (bVar19) {
            iVar109 = *(int *)((long)__ptr + 0x4594);
            if (0 < iVar109) {
              iVar111 = 0;
              iVar112 = (int)__ptr[0x8b2];
              do {
                if (0 < iVar112) {
                  iVar109 = 0;
                  do {
                    iVar112 = *(int *)((long)__ptr + 0x474c);
                    if (0 < iVar112) {
                      lVar43 = 0;
                      do {
                        iVar57 = *(int *)((long)__ptr + lVar43 * 4 + 0x4750);
                        lVar52 = (long)iVar57;
                        iVar20 = (int)__ptr[lVar52 * 0xc + 0x8b5];
                        if (0 < iVar20) {
                          piVar58 = (int *)((long)__ptr + lVar52 * 0x60 + 0x45a4);
                          iVar23 = *piVar58;
                          iVar112 = 0;
                          do {
                            if (0 < iVar23) {
                              iVar61 = 0;
                              do {
                                uVar30 = FUN_004b2508(__ptr,(short *)(__ptr[lVar52 * 0xc + 0x8be] +
                                                                     (long)((iVar61 + (int)__ptr[
                                                  lVar52 * 0xc + 0x8bf] *
                                                  (iVar112 + iVar111 * iVar20) + iVar109 * iVar23) *
                                                  0x40) * 2),
                                                  (long)(__ptr + (long)(int)__ptr[lVar52 * 0xc +
                                                                                  0x8b6] * 0xd2 + 1)
                                                  ,iVar57);
                                if ((int)uVar30 == 0) goto LAB_004aed08;
                                iVar23 = *piVar58;
                                iVar20 = (int)__ptr[lVar52 * 0xc + 0x8b5];
                                iVar61 = iVar61 + 1;
                              } while (iVar61 < iVar23);
                            }
                            iVar112 = iVar112 + 1;
                          } while (iVar112 < iVar20);
                          iVar112 = *(int *)((long)__ptr + 0x474c);
                        }
                        lVar43 = lVar43 + 1;
                      } while (lVar43 < iVar112);
                      iVar20 = *(int *)((long)__ptr + 0x4764);
                    }
                    iVar112 = iVar20 + -1;
                    *(int *)((long)__ptr + 0x4764) = iVar112;
                    bVar19 = iVar20 < 1;
                    iVar20 = iVar112;
                    if (iVar112 == 0 || bVar19) {
                      if (*(int *)((long)__ptr + 0x4724) < 0x18) {
                        FUN_004b2470(__ptr);
                      }
                      bVar123 = *(byte *)(__ptr + 0x8e5);
                      if ((bVar123 & 0xf8) != 0xd0) goto LAB_004adad0;
                      *(undefined1 *)(__ptr + 0x8e5) = 0xff;
                      iVar20 = 0x7fffffff;
                      if ((int)__ptr[0x8ec] != 0) {
                        iVar20 = (int)__ptr[0x8ec];
                      }
                      __ptr[0x8e4] = 0;
                      *(undefined4 *)((long)__ptr + 0x472c) = 0;
                      *(undefined4 *)(__ptr + 0x8cf) = 0;
                      *(undefined4 *)(__ptr + 0x8c3) = 0;
                      *(undefined4 *)(__ptr + 0x8b7) = 0;
                      *(int *)((long)__ptr + 0x4764) = iVar20;
                      *(undefined4 *)((long)__ptr + 0x4744) = 0;
                    }
                    iVar112 = (int)__ptr[0x8b2];
                    iVar109 = iVar109 + 1;
                  } while (iVar109 < iVar112);
                  iVar109 = *(int *)((long)__ptr + 0x4594);
                }
                iVar111 = iVar111 + 1;
              } while (iVar111 < iVar109);
            }
          }
          else {
            lVar43 = __ptr[0x8ea];
            lVar52 = (long)(int)lVar43;
            if (0 < (int)__ptr[lVar52 * 0xc + 0x8b8]) {
              iVar112 = *(int *)((long)__ptr + lVar52 * 0x60 + 0x45bc);
              iVar109 = (int)__ptr[lVar52 * 0xc + 0x8b8] + 7 >> 3;
              iVar20 = 0;
              iVar111 = iVar112 + 7 >> 3;
              if (iVar111 < 2) {
                iVar111 = 1;
              }
              if (iVar109 < 2) {
                iVar109 = 1;
              }
              do {
                if (0 < iVar112) {
                  iVar57 = 0;
                  do {
                    uVar22 = *(uint *)((long)__ptr + 0x4734);
                    uVar27 = (ulong)uVar22;
                    psVar1 = (short *)(__ptr[lVar52 * 0xc + 0x8be] +
                                      (long)((iVar57 + (int)__ptr[lVar52 * 0xc + 0x8bf] * iVar20) *
                                            0x40) * 2);
                    if (uVar22 == 0) {
                      uVar30 = FUN_004b2508(__ptr,psVar1,
                                            (long)(__ptr + (long)(int)__ptr[lVar52 * 0xc + 0x8b6] *
                                                           0xd2 + 1),(int)lVar43);
                      if ((int)uVar30 == 0) goto LAB_004aed08;
                    }
                    else {
                      uVar21 = *(uint *)(__ptr + 0x8e8);
                      lVar45 = (long)*(int *)((long)__ptr + lVar52 * 0x60 + 0x45b4);
                      if (*(int *)((long)__ptr + 0x473c) == 0) {
                        iVar23 = *(int *)((long)__ptr + 0x4744);
                        if (iVar23 == 0) {
                          do {
                            if (*(int *)((long)__ptr + 0x4724) < 0x10) {
                              FUN_004b2470(__ptr);
                            }
                            sVar5 = *(short *)((long)__ptr +
                                              ((ulong)(*(uint *)(__ptr + 0x8e4) >> 0x16) & 0x3fe) +
                                              lVar45 * 0x400 + 0x3588);
                            iVar23 = (int)uVar27;
                            if ((int)sVar5 == 0) {
                              uVar27 = FUN_004b2604(__ptr,(long)(__ptr + lVar45 * 0xd2 + 0x349));
                              uVar22 = (uint)uVar27;
                              if ((int)uVar22 < 0) goto LAB_004afb74;
                              uVar24 = uVar22 >> 4;
                              if ((uVar27 & 0xf) == 0) {
                                if ((int)uVar22 < 0xf0) {
                                  *(int *)((long)__ptr + 0x4744) = 1 << (ulong)(uVar24 & 0x1f);
                                  if (uVar24 != 0) {
                                    uVar22 = FUN_004b27c4(__ptr,uVar24);
                                    iVar23 = uVar22 + *(int *)((long)__ptr + 0x4744);
                                    goto LAB_004ad20c;
                                  }
                                  iVar23 = 0;
                                  goto LAB_004ad210;
                                }
                                uVar24 = iVar23 + 0x10;
                              }
                              else {
                                bVar123 = (&DAT_0025a573)[(ulong)uVar24 + (long)iVar23];
                                uVar24 = (int)((ulong)uVar24 + (long)iVar23) + 1;
                                iVar23 = FUN_004b2700(__ptr,uVar22 & 0xf);
                                psVar1[bVar123] = (short)(iVar23 << (ulong)(uVar21 & 0x1f));
                              }
                            }
                            else {
                              uVar22 = (int)sVar5 & 0xf;
                              *(uint *)(__ptr + 0x8e4) = *(uint *)(__ptr + 0x8e4) << (ulong)uVar22;
                              lVar44 = ((ulong)(long)sVar5 >> 4 & 0xf) + (long)iVar23;
                              bVar123 = (&DAT_0025a573)[lVar44];
                              uVar24 = (int)lVar44 + 1;
                              *(uint *)((long)__ptr + 0x4724) =
                                   *(int *)((long)__ptr + 0x4724) - uVar22;
                              psVar1[bVar123] = (short)(((int)sVar5 >> 8) << (ulong)(uVar21 & 0x1f))
                              ;
                            }
                            uVar27 = (ulong)uVar24;
                          } while ((int)uVar24 <= (int)__ptr[0x8e7]);
                        }
                        else {
LAB_004ad20c:
                          iVar23 = iVar23 + -1;
LAB_004ad210:
                          *(int *)((long)__ptr + 0x4744) = iVar23;
                        }
                      }
                      else {
                        uVar8 = (ushort)(1 << (ulong)(uVar21 & 0x1f));
                        if (*(int *)((long)__ptr + 0x4744) == 0) {
                          do {
                            uVar67 = FUN_004b2604(__ptr,(long)(__ptr + lVar45 * 0xd2 + 0x349));
                            uVar22 = (uint)uVar67;
                            if ((int)uVar22 < 0) goto LAB_004afb74;
                            uVar21 = uVar22 >> 4;
                            if ((uVar22 & 0xf) == 1) {
                              uVar22 = FUN_004b2778(__ptr);
                              uVar54 = -uVar8;
                              if (uVar22 != 0) {
                                uVar54 = uVar8;
                              }
                            }
                            else {
                              if ((uVar67 & 0xf) != 0) goto LAB_004afb74;
                              if ((int)uVar22 < 0xf0) {
                                *(int *)((long)__ptr + 0x4744) = ~(-1 << (ulong)(uVar21 & 0x1f));
                                if (uVar21 == 0) {
                                  uVar21 = 0x40;
                                  uVar54 = 0;
                                }
                                else {
                                  uVar22 = FUN_004b27c4(__ptr,uVar21);
                                  uVar21 = 0x40;
                                  *(uint *)((long)__ptr + 0x4744) =
                                       *(int *)((long)__ptr + 0x4744) + uVar22;
                                  uVar54 = 0;
                                }
                              }
                              else {
                                uVar54 = 0;
                              }
                            }
                            iVar23 = (int)__ptr[0x8e7];
                            if ((int)uVar27 <= iVar23) {
                              uVar67 = (long)(int)uVar27;
                              do {
                                bVar123 = (&DAT_0025a573)[uVar67];
                                if (psVar1[bVar123] == 0) {
                                  if (uVar21 == 0) {
                                    psVar1[bVar123] = uVar54;
                                    iVar23 = (int)__ptr[0x8e7];
                                    uVar27 = (ulong)((int)uVar67 + 1);
                                    break;
                                  }
                                  uVar21 = uVar21 - 1;
                                }
                                else {
                                  uVar22 = FUN_004b2778(__ptr);
                                  if ((uVar22 != 0) &&
                                     (uVar6 = psVar1[bVar123], (uVar8 & uVar6) == 0)) {
                                    uVar16 = uVar8;
                                    if ((short)uVar6 < 1) {
                                      uVar16 = -uVar8;
                                    }
                                    psVar1[bVar123] = uVar6 + uVar16;
                                  }
                                }
                                iVar23 = (int)__ptr[0x8e7];
                                uVar27 = uVar67 + 1;
                                bVar19 = (long)uVar67 < (long)iVar23;
                                uVar67 = uVar27;
                              } while (bVar19);
                            }
                          } while ((int)uVar27 <= iVar23);
                        }
                        else {
                          *(int *)((long)__ptr + 0x4744) = *(int *)((long)__ptr + 0x4744) + -1;
                          if ((int)uVar22 <= (int)__ptr[0x8e7]) {
                            lVar45 = (long)(int)uVar22;
                            do {
                              bVar123 = (&DAT_0025a573)[lVar45];
                              if (((psVar1[bVar123] != 0) &&
                                  (uVar22 = FUN_004b2778(__ptr), uVar22 != 0)) &&
                                 (uVar54 = psVar1[bVar123], (uVar8 & uVar54) == 0)) {
                                uVar6 = uVar8;
                                if ((short)uVar54 < 1) {
                                  uVar6 = -uVar8;
                                }
                                psVar1[bVar123] = uVar54 + uVar6;
                              }
                              bVar19 = lVar45 < (int)__ptr[0x8e7];
                              lVar45 = lVar45 + 1;
                            } while (bVar19);
                          }
                        }
                      }
                    }
                    iVar23 = *(int *)((long)__ptr + 0x4764);
                    iVar61 = iVar23 + -1;
                    *(int *)((long)__ptr + 0x4764) = iVar61;
                    if (iVar61 == 0 || iVar23 < 1) {
                      if (*(int *)((long)__ptr + 0x4724) < 0x18) {
                        FUN_004b2470(__ptr);
                      }
                      bVar123 = *(byte *)(__ptr + 0x8e5);
                      if ((bVar123 & 0xf8) != 0xd0) goto LAB_004adad0;
                      *(undefined1 *)(__ptr + 0x8e5) = 0xff;
                      iVar23 = 0x7fffffff;
                      if ((int)__ptr[0x8ec] != 0) {
                        iVar23 = (int)__ptr[0x8ec];
                      }
                      __ptr[0x8e4] = 0;
                      *(undefined4 *)((long)__ptr + 0x472c) = 0;
                      *(undefined4 *)(__ptr + 0x8cf) = 0;
                      *(undefined4 *)(__ptr + 0x8c3) = 0;
                      *(undefined4 *)(__ptr + 0x8b7) = 0;
                      *(int *)((long)__ptr + 0x4764) = iVar23;
                      *(undefined4 *)((long)__ptr + 0x4744) = 0;
                    }
                    iVar57 = iVar57 + 1;
                  } while (iVar57 != iVar111);
                }
                iVar20 = iVar20 + 1;
              } while (iVar20 != iVar109);
            }
          }
          goto LAB_004adac8;
        }
        DAT_00564090 = "bad SOS len";
      }
      else {
        DAT_00564090 = "bad SOS component count";
      }
    }
LAB_004aed08:
    FUN_004b20e0(__ptr);
    puVar62 = (uint *)0x0;
  }
  else {
    puVar62 = (uint *)0x0;
    DAT_00564090 = "bad req_comp";
  }
LAB_004aed20:
  free(__ptr);
LAB_004afdd8:
  if (*(long *)(lVar11 + 0x28) == local_90) {
    return puVar62;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
code_r0x004acbf4:
  lVar43 = lVar43 + 1;
  if (lVar43 == 8) goto code_r0x004acc00;
  goto LAB_004acbe0;
code_r0x004acc00:
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
  *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x32);
  if (4 < param_5) {
    puVar62 = (uint *)0x0;
    DAT_00564090 = "bad req_comp";
    local_4830 = param_1;
    goto LAB_004afdd8;
  }
  local_4830 = param_1;
  iVar20 = FUN_004b2828(&local_4830,0,param_5);
  if (iVar20 == 0) {
    puVar62 = (uint *)0x0;
  }
  else {
    puVar62 = local_4818;
    if (local_4810[0] == 0x10) {
      uVar22 = local_4830[1] * *local_4830 * local_4830[3];
      puVar62 = (uint *)malloc((long)(int)uVar22);
      if (0 < (int)uVar22) {
        uVar27 = (ulong)uVar22;
        puVar46 = local_4818;
        puVar48 = puVar62;
        do {
          puVar56 = (undefined1 *)((long)puVar46 + 1);
          uVar27 = uVar27 - 1;
          puVar46 = (uint *)((long)puVar46 + 2);
          *(undefined1 *)puVar48 = *puVar56;
          puVar48 = (uint *)((long)puVar48 + 1);
        } while (uVar27 != 0);
      }
      free(local_4818);
    }
    puVar46 = local_4830;
    if ((param_5 != 0) && (local_4830[3] != param_5)) {
      puVar62 = (uint *)FUN_004b36b0(puVar62,local_4830[3],param_5,*local_4830,local_4830[1]);
      puVar46[3] = param_5;
      if (puVar62 == (uint *)0x0) goto LAB_004afdd8;
    }
    *param_2 = *puVar46;
    *param_3 = puVar46[1];
    if (param_4 == (uint *)0x0) {
      local_4818 = (uint *)0x0;
    }
    else {
      local_4818 = (uint *)0x0;
      *param_4 = puVar46[2];
    }
  }
  free(local_4818);
  free(local_4820);
  __ptr = local_4828;
  goto LAB_004aed20;
switchD_004adc4c_default:
  uVar27 = FUN_004b1e70((long)param_1);
  uVar22 = (uint)uVar27 & 0xff;
  if (uVar22 == 0x21) {
    uVar27 = FUN_004b1e70((long)param_1);
    if (((uint)uVar27 & 0xff) == 0xf9) {
      uVar27 = FUN_004b1e70((long)param_1);
      uVar22 = (uint)uVar27 & 0xff;
      if (uVar22 == 4) {
        uVar27 = FUN_004b1e70((long)param_1);
        puVar46[10] = (uint)uVar27 & 0xff;
        uVar27 = FUN_004b1e70((long)param_1);
        uVar67 = FUN_004b1e70((long)param_1);
        puVar46[0xb] = (uint)uVar27 & 0xff | ((uint)uVar67 & 0xff) << 8;
        uVar27 = FUN_004b1e70((long)param_1);
        puVar46[9] = (uint)uVar27 & 0xff;
        goto LAB_004b0118;
      }
      FUN_004b2094((long)param_1,uVar22);
    }
    else {
LAB_004b0118:
      while( true ) {
        uVar27 = FUN_004b1e70((long)param_1);
        if ((uVar27 & 0xff) == 0) break;
        FUN_004b2094((long)param_1,(uint)uVar27 & 0xff);
      }
    }
    goto switchD_004adc4c_default;
  }
  puVar48 = param_1;
  if (uVar22 != 0x3b) {
    if (uVar22 == 0x2c) {
      uVar27 = FUN_004b1e70((long)param_1);
      uVar67 = FUN_004b1e70((long)param_1);
      uVar22 = (uint)uVar27 & 0xff | ((uint)uVar67 & 0xff) << 8;
      uVar27 = FUN_004b1e70((long)param_1);
      uVar67 = FUN_004b1e70((long)param_1);
      uVar31 = FUN_004b1e70((long)param_1);
      uVar28 = FUN_004b1e70((long)param_1);
      uVar29 = FUN_004b1e70((long)param_1);
      uVar39 = FUN_004b1e70((long)param_1);
      iVar20 = ((uint)uVar31 & 0xff | ((uint)uVar28 & 0xff) << 8) + uVar22;
      if (iVar20 <= (int)*puVar46) {
        uVar21 = (uint)uVar27 & 0xff | ((uint)uVar67 & 0xff) << 8;
        uVar24 = (uint)uVar29 & 0xff | ((uint)uVar39 & 0xff) << 8;
        if ((int)(uVar24 + uVar21) <= (int)puVar46[1]) {
          uVar40 = *puVar46 * 4;
          uVar21 = uVar40 * uVar21;
          uVar22 = uVar22 << 2;
          puVar46[0x1217] = uVar40;
          puVar46[0x1211] = uVar22;
          puVar46[0x1212] = uVar21;
          puVar46[0x1213] = iVar20 * 4;
          puVar46[0x1214] = uVar21 + uVar24 * uVar40;
          puVar46[0x1215] = uVar22;
          puVar46[0x1216] = uVar21;
          uVar27 = FUN_004b1e70((long)param_1);
          uVar21 = (uint)uVar27;
          uVar22 = puVar46[0x1217];
          if ((uVar27 & 0x40) != 0) {
            uVar22 = puVar46[0x1217] << 3;
          }
          puVar46[0x120f] = uVar22;
          puVar46[0x1210] = uVar21 & 0xff;
          puVar46[0x120e] = -((uVar21 & 0xff) >> 6 & 1) & 3;
          if ((uVar21 >> 7 & 1) == 0) {
            if (-1 < (char)puVar46[6]) {
              DAT_00564090 = "missing color table";
LAB_004b050c:
              puVar48 = (uint *)0x0;
              goto LAB_004b0224;
            }
            uVar22 = puVar46[9];
            if (((int)uVar22 < 0) || ((puVar46[10] & 1) == 0)) {
              local_4868._0_4_ = 0xffffffff;
            }
            else {
              bVar123 = *(byte *)((long)puVar46 + (ulong)uVar22 * 4 + 0x33);
              *(undefined1 *)((long)puVar46 + (ulong)uVar22 * 4 + 0x33) = 0;
              local_4868._0_4_ = (uint)bVar123;
            }
            puVar62 = puVar46 + 0xc;
          }
          else {
            puVar62 = puVar46 + 0x10c;
            if ((puVar46[10] & 1) == 0) {
              uVar22 = 0xffffffff;
            }
            else {
              uVar22 = puVar46[9];
            }
            FUN_004b50c4((long)param_1,(long)puVar62,2 << (ulong)(uVar21 & 7),uVar22);
            local_4868._0_4_ = 0xffffffff;
          }
          *(uint **)(puVar46 + 0x120c) = puVar62;
          uVar27 = FUN_004b1e70((long)param_1);
          uVar22 = (uint)uVar27;
          if ((uVar22 & 0xff) < 0xd) {
            uVar24 = 1 << (ulong)(uVar22 & 0x1f);
            uVar27 = 0;
            uVar21 = uVar24;
            if ((int)uVar24 < 2) {
              uVar21 = 1;
            }
            puVar56 = (undefined1 *)((long)puVar46 + 0x833);
            do {
              *(undefined2 *)(puVar56 + -3) = 0xffff;
              puVar56[-1] = (char)uVar27;
              *puVar56 = (char)uVar27;
              uVar27 = uVar27 + 1;
              puVar56 = puVar56 + 4;
            } while (uVar21 != uVar27);
            uVar21 = (uVar22 & 0xff) + 1;
            uVar25 = 0;
            uVar40 = 0;
            uVar22 = (2 << (ulong)(uVar22 & 0x1f)) - 1;
            uVar26 = 0;
            uVar7 = uVar24 + 2;
            uVar73 = 0xffffffff;
            uVar105 = uVar22;
            uVar106 = uVar21;
            bVar19 = false;
LAB_004b08cc:
            while (bVar41 = bVar19, uVar108 = uVar106, uVar110 = uVar105, uVar51 = uVar73,
                  uVar107 = uVar7, uVar7 = uVar26 - uVar108, (int)uVar108 <= (int)uVar26) {
              uVar9 = uVar25 & uVar110;
              uVar25 = (int)uVar25 >> (uVar108 & 0x1f);
              uVar26 = uVar7;
              uVar7 = uVar24 + 2;
              uVar73 = 0xffffffff;
              uVar105 = uVar22;
              uVar106 = uVar21;
              bVar19 = true;
              if (uVar9 != uVar24) {
                if (uVar9 == uVar24 + 1) goto LAB_004b09fc;
                if ((int)uVar107 < (int)uVar9) {
LAB_004b09e4:
                  DAT_00564090 = "illegal code in raster";
                  goto LAB_004b050c;
                }
                if (!bVar41) {
                  DAT_00564090 = "no clear code";
                  goto LAB_004b050c;
                }
                if ((int)uVar51 < 0) {
                  if (uVar9 == uVar107) goto LAB_004b09e4;
                }
                else {
                  if (0xfff < (int)uVar107) {
                    DAT_00564090 = "too many codes";
                    goto LAB_004b050c;
                  }
                  lVar43 = (long)(int)uVar107;
                  *(short *)(puVar46 + lVar43 + 0x20c) = (short)uVar51;
                  uVar113 = *(undefined1 *)((long)puVar46 + (ulong)uVar51 * 4 + 0x832);
                  uVar107 = uVar107 + 1;
                  *(undefined1 *)((long)(puVar46 + lVar43 + 0x20c) + 2) = uVar113;
                  if (uVar9 != uVar107) {
                    uVar113 = *(undefined1 *)((long)puVar46 + (long)(int)uVar9 * 4 + 0x832);
                  }
                  *(undefined1 *)((long)puVar46 + lVar43 * 4 + 0x833) = uVar113;
                }
                FUN_004b5138((long)puVar46,(ushort)uVar9);
                uVar7 = uVar108 + 1;
                if ((int)uVar107 < 0x1000 && (uVar107 & uVar110) == 0) {
                  uVar108 = uVar108 + 1;
                  uVar110 = ~(-1 << (ulong)(uVar7 & 0x1f));
                }
                uVar7 = uVar107;
                uVar73 = uVar9;
                uVar105 = uVar110;
                uVar106 = uVar108;
                bVar19 = true;
              }
            }
            if (uVar40 == 0) {
              uVar27 = FUN_004b1e70((long)param_1);
              uVar40 = (uint)uVar27 & 0xff;
              if ((uVar27 & 0xff) == 0) goto LAB_004b0a1c;
            }
            uVar40 = uVar40 - 1;
            uVar27 = FUN_004b1e70((long)param_1);
            uVar25 = ((uint)uVar27 & 0xff) << (ulong)(uVar26 & 0x1f) | uVar25;
            uVar26 = uVar26 + 8;
            uVar7 = uVar107;
            uVar73 = uVar51;
            uVar105 = uVar110;
            uVar106 = uVar108;
            bVar19 = bVar41;
            goto LAB_004b08cc;
          }
          puVar48 = (uint *)0x0;
          goto LAB_004b0224;
        }
      }
      DAT_00564090 = "bad Image Descriptor";
    }
    else {
      DAT_00564090 = "unknown code";
    }
LAB_004b0220:
    puVar48 = (uint *)0x0;
  }
  goto LAB_004b0224;
LAB_004b09fc:
  while( true ) {
    FUN_004b2094((long)param_1,uVar40);
    uVar27 = FUN_004b1e70((long)param_1);
    if ((uVar27 & 0xff) == 0) break;
    uVar40 = (uint)uVar27 & 0xff;
  }
LAB_004b0a1c:
  puVar48 = *(uint **)(puVar46 + 2);
  if ((puVar48 != (uint *)0x0) && ((uint)local_4868 != 0xffffffff)) {
    *(char *)((long)puVar46 + (long)(int)puVar46[9] * 4 + 0x33) = (char)(uint)local_4868;
  }
LAB_004b0224:
  puVar62 = (uint *)0x0;
  if (puVar48 != param_1) {
    puVar62 = puVar48;
  }
  if (puVar62 == (uint *)0x0) {
    if (*(void **)(puVar46 + 2) != (void *)0x0) {
      free(*(void **)(puVar46 + 2));
    }
    puVar62 = (uint *)0x0;
  }
  else {
    uVar22 = *puVar46;
    uVar21 = puVar46[1];
    *param_2 = uVar22;
    *param_3 = uVar21;
    if ((param_5 & 0xfffffffb) != 0) {
      puVar62 = (uint *)FUN_004b36b0(puVar62,4,param_5,uVar22,uVar21);
    }
  }
  free(puVar46);
  goto LAB_004afdd8;
  while (lVar43 = lVar43 + 1, lVar43 != 4) {
LAB_004adde8:
    uVar27 = FUN_004b1e70((long)param_1);
    if ((&DAT_0022895f)[lVar43] != (char)uVar27) goto LAB_004adef8;
  }
  iVar20 = 0x54;
  do {
    FUN_004b1e70((long)param_1);
    iVar20 = iVar20 + -1;
  } while (iVar20 != 0);
  lVar43 = 0;
  do {
    uVar27 = FUN_004b1e70((long)param_1);
    if ((&DAT_00226372)[lVar43] != (char)uVar27) goto LAB_004adef8;
    lVar43 = lVar43 + 1;
  } while (lVar43 != 4);
  iVar20 = 0x5c;
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
  *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x32);
  do {
    FUN_004b1e70((long)param_1);
    iVar20 = iVar20 + -1;
  } while (iVar20 != 0);
  uVar27 = FUN_004b1e70((long)param_1);
  uVar67 = FUN_004b1e70((long)param_1);
  uVar31 = FUN_004b1e70((long)param_1);
  uVar28 = FUN_004b1e70((long)param_1);
  if (*(long *)(param_1 + 4) == 0) {
LAB_004adeb4:
    if (*(ulong *)(param_1 + 0x30) <= *(ulong *)(param_1 + 0x2e)) {
LAB_004ae3f8:
      DAT_00564090 = "bad file";
      goto LAB_004aed48;
    }
  }
  else {
    iVar20 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 10));
    if (iVar20 != 0) {
      if (param_1[0xc] != 0) goto LAB_004adeb4;
      goto LAB_004ae3f8;
    }
  }
  uVar24 = (uint)uVar67 & 0xff | ((uint)uVar27 & 0xff) << 8;
  uVar40 = (uint)uVar28 & 0xff | ((uint)uVar31 & 0xff) << 8;
  uVar22 = 0;
  if (uVar24 != 0) {
    uVar22 = 0x10000000 / uVar24;
  }
  if (uVar22 < uVar40) {
    DAT_00564090 = "too large";
    goto LAB_004aed48;
  }
  FUN_004b1e70((long)param_1);
  FUN_004b1e70((long)param_1);
  FUN_004b1e70((long)param_1);
  FUN_004b1e70((long)param_1);
  FUN_004b1e70((long)param_1);
  FUN_004b1e70((long)param_1);
  FUN_004b1e70((long)param_1);
  FUN_004b1e70((long)param_1);
  uVar27 = (ulong)(uVar40 * uVar24 * 4);
  puVar62 = (uint *)malloc(uVar27);
  memset(puVar62,0xff,uVar27);
  lVar43 = 0;
  uVar22 = 0;
  puVar56 = (undefined1 *)((ulong)&local_4830 | 2);
  do {
    if (lVar43 == 10) {
LAB_004aeda0:
      DAT_00564090 = "bad format";
      goto LAB_004afae8;
    }
    uVar27 = FUN_004b1e70((long)param_1);
    uVar67 = FUN_004b1e70((long)param_1);
    puVar56[-2] = (char)uVar67;
    uVar31 = FUN_004b1e70((long)param_1);
    puVar56[-1] = (char)uVar31;
    uVar31 = FUN_004b1e70((long)param_1);
    *puVar56 = (char)uVar31;
    if (*(long *)(param_1 + 4) == 0) {
LAB_004ae74c:
      if (*(ulong *)(param_1 + 0x30) <= *(ulong *)(param_1 + 0x2e)) {
LAB_004afad0:
        DAT_00564090 = "bad file";
        goto LAB_004afae8;
      }
    }
    else {
      iVar20 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 10));
      if (iVar20 != 0) {
        if (param_1[0xc] != 0) goto LAB_004ae74c;
        goto LAB_004afad0;
      }
    }
    if (((uint)uVar67 & 0xff) != 8) goto LAB_004aeda0;
    lVar43 = lVar43 + 1;
    uVar22 = uVar22 | (uint)uVar31 & 0xff;
    puVar56 = puVar56 + 3;
  } while ((uVar27 & 0xff) != 0);
  uVar21 = 3;
  if ((uVar22 & 0x10) != 0) {
    uVar21 = 4;
  }
  *param_4 = uVar21;
  if (uVar40 != 0) {
    uVar27 = 0;
    do {
      lVar52 = 0;
      puVar56 = (undefined1 *)((long)puVar62 + (long)(int)(uVar24 * 4 * (int)uVar27));
      do {
        cVar4 = *(char *)((long)&local_4830 + lVar52 * 3 + 1);
        if (cVar4 == '\0') {
          if (uVar24 != 0) {
            bVar123 = *(byte *)((long)&local_4830 + lVar52 * 3 + 2);
            puVar53 = puVar56;
            uVar22 = uVar24;
            do {
              lVar45 = FUN_004b5240((long)param_1,(uint)bVar123,(long)puVar53);
              if (lVar45 == 0) goto LAB_004afae8;
              uVar22 = uVar22 - 1;
              puVar53 = puVar53 + 4;
            } while (uVar22 != 0);
          }
        }
        else if (cVar4 == '\x01') {
          if (uVar24 != 0) {
            pbVar50 = (byte *)((long)&local_4830 + lVar52 * 3 + 2);
            puVar53 = puVar56;
            uVar22 = uVar24;
LAB_004ae998:
            local_b0 = 0;
            uVar67 = FUN_004b1e70((long)param_1);
            if (*(long *)(param_1 + 4) == 0) {
LAB_004ae9c4:
              if (*(ulong *)(param_1 + 0x30) <= *(ulong *)(param_1 + 0x2e)) goto LAB_004b02ac;
            }
            else {
              iVar20 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 10));
              if (iVar20 != 0) {
                if (param_1[0xc] != 0) goto LAB_004ae9c4;
LAB_004b02ac:
                DAT_00564090 = "bad file";
                goto LAB_004afae8;
              }
            }
            bVar123 = *pbVar50;
            lVar45 = FUN_004b5240((long)param_1,(uint)bVar123,(long)&local_b0);
            if (lVar45 == 0) goto LAB_004afae8;
            uVar21 = uVar22;
            if ((int)(uint)(byte)uVar67 <= (int)uVar22) {
              uVar21 = (uint)uVar67;
            }
            uVar21 = uVar21 & 0xff;
            if (uVar21 != 0) {
              uVar25 = 0;
              while( true ) {
                lVar45 = 0;
                uVar26 = 0x80;
                do {
                  if ((uVar26 & bVar123) != 0) {
                    puVar53[lVar45] = *(undefined1 *)((long)&local_b0 + lVar45);
                  }
                  lVar45 = lVar45 + 1;
                  uVar26 = (int)uVar26 >> 1;
                } while (lVar45 != 4);
                uVar25 = uVar25 + 1;
                puVar53 = puVar53 + 4;
                if (uVar25 == uVar21) break;
                bVar123 = *pbVar50;
              }
            }
            uVar22 = uVar22 - uVar21;
            if ((int)uVar22 < 1) goto LAB_004aea4c;
            goto LAB_004ae998;
          }
        }
        else {
          if (cVar4 != '\x02') {
            DAT_00564090 = "bad format";
            goto LAB_004afae8;
          }
          if (uVar24 != 0) {
            pbVar50 = (byte *)((long)&local_4830 + lVar52 * 3 + 2);
            puVar53 = puVar56;
            uVar22 = uVar24;
            do {
              uVar67 = FUN_004b1e70((long)param_1);
              if (*(long *)(param_1 + 4) == 0) {
LAB_004ae830:
                if (*(ulong *)(param_1 + 0x30) <= *(ulong *)(param_1 + 0x2e)) goto LAB_004b02ac;
              }
              else {
                iVar20 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 10));
                if (iVar20 != 0) {
                  if (param_1[0xc] != 0) goto LAB_004ae830;
                  goto LAB_004b02ac;
                }
              }
              uVar21 = (uint)uVar67 & 0xff;
              if (uVar21 >> 7 == 0) {
                if ((int)uVar22 <= (int)uVar21) goto LAB_004b02ac;
                bVar123 = *pbVar50;
                uVar21 = uVar21 + 1;
                uVar25 = uVar21;
                do {
                  lVar45 = FUN_004b5240((long)param_1,(uint)bVar123,(long)puVar53);
                  if (lVar45 == 0) goto LAB_004afae8;
                  uVar25 = uVar25 - 1;
                  puVar53 = puVar53 + 4;
                } while (uVar25 != 0);
              }
              else {
                local_b0 = 0;
                if (uVar21 == 0x80) {
                  uVar67 = FUN_004b1e70((long)param_1);
                  uVar31 = FUN_004b1e70((long)param_1);
                  uVar21 = (uint)uVar31 & 0xff | ((uint)uVar67 & 0xff) << 8;
                }
                else {
                  uVar21 = uVar21 - 0x7f;
                }
                if ((int)uVar22 < (int)uVar21) goto LAB_004b02ac;
                bVar123 = *pbVar50;
                lVar45 = FUN_004b5240((long)param_1,(uint)bVar123,(long)&local_b0);
                if (lVar45 == 0) goto LAB_004afae8;
                if (0 < (int)uVar21) {
                  uVar25 = 0;
                  while( true ) {
                    lVar45 = 0;
                    uVar26 = 0x80;
                    do {
                      if ((uVar26 & bVar123) != 0) {
                        puVar53[lVar45] = *(undefined1 *)((long)&local_b0 + lVar45);
                      }
                      lVar45 = lVar45 + 1;
                      uVar26 = (int)uVar26 >> 1;
                    } while (lVar45 != 4);
                    uVar25 = uVar25 + 1;
                    puVar53 = puVar53 + 4;
                    if (uVar25 == uVar21) break;
                    bVar123 = *pbVar50;
                  }
                }
              }
              uVar22 = uVar22 - uVar21;
            } while (0 < (int)uVar22);
          }
        }
LAB_004aea4c:
        lVar52 = lVar52 + 1;
      } while (lVar43 != lVar52);
      uVar27 = uVar27 + 1;
    } while (uVar27 != uVar40);
  }
  if (puVar62 == (uint *)0x0) {
LAB_004afae8:
    free(puVar62);
    puVar62 = (uint *)0x0;
  }
  *param_2 = uVar24;
  *param_3 = uVar40;
  if (param_5 == 0) {
    param_5 = *param_4;
  }
  uVar21 = 4;
LAB_004afb1c:
  puVar62 = (uint *)FUN_004b36b0(puVar62,uVar21,param_5,uVar24,uVar40);
  goto LAB_004afdd8;
LAB_004adef8:
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
  *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x32);
  uVar27 = FUN_004b1e70((long)param_1);
  uVar31 = FUN_004b1e70((long)param_1);
  if ((((uint)uVar27 & 0xff) == 0x50) && (((int)uVar31 - 0x35U & 0xff) < 2)) {
    iVar20 = FUN_004b52e4((long)param_1,(int *)param_1,(int *)(param_1 + 1),param_1 + 2);
    if (iVar20 != 0) {
      *param_2 = *param_1;
      *param_3 = param_1[1];
      *param_4 = param_1[2];
      uVar22 = *param_1 * param_1[2] * param_1[1];
      puVar62 = (uint *)malloc((ulong)uVar22);
      if (puVar62 == (uint *)0x0) {
        puVar62 = (uint *)0x0;
        DAT_00564090 = "outofmem";
        goto LAB_004afdd8;
      }
      FUN_004b3a34((long)param_1,puVar62,uVar22);
      if ((param_5 == 0) || (uVar21 = param_1[2], uVar21 == param_5)) goto LAB_004afdd8;
      uVar24 = *param_1;
      uVar40 = param_1[1];
      goto LAB_004afb1c;
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
    *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x32);
    uVar30 = FUN_004ab2d4((long)param_1);
    if ((int)uVar30 != 0) {
      __ptr_00 = FUN_004b0a70((long)param_1,param_2,(int *)param_3,param_4,param_5);
      if (param_5 == 0) {
        uVar67 = (ulong)*param_4;
      }
      uVar22 = *param_3 * *param_2;
      uVar21 = (uint)uVar67;
      puVar62 = (uint *)malloc((long)(int)(uVar21 * uVar22));
      fVar15 = DAT_00527284;
      if (puVar62 != (uint *)0x0) {
        if (0 < (int)uVar22) {
          uVar24 = (uVar21 + (uVar21 & 1)) - 1;
          uVar27 = 0;
          __y = (double)DAT_00527280;
          puVar46 = puVar62;
          pfVar64 = __ptr_00;
          do {
            uVar31 = (ulong)uVar24;
            puVar48 = puVar46;
            pfVar68 = pfVar64;
            if ((int)uVar24 < 1) {
              uVar40 = 0;
            }
            else {
              do {
                dVar74 = pow((double)(fVar15 * *pfVar68),__y);
                fVar125 = (float)dVar74 + 127.5;
                if (fVar125 <= 0.0) {
                  fVar125 = 0.0;
                }
                if (255.0 < fVar125) {
                  fVar125 = 255.0;
                }
                uVar31 = uVar31 - 1;
                *(char *)puVar48 = (char)(int)fVar125;
                puVar48 = (uint *)((long)puVar48 + 1);
                pfVar68 = pfVar68 + 1;
                uVar40 = uVar24;
              } while (uVar31 != 0);
            }
            if ((int)uVar40 < (int)uVar21) {
              lVar43 = uVar27 * (long)(int)uVar21 + (long)(int)uVar40;
              fVar125 = __ptr_00[lVar43] + 127.5;
              if (fVar125 <= 0.0) {
                fVar125 = 0.0;
              }
              if (255.0 < fVar125) {
                fVar125 = 255.0;
              }
              *(char *)((long)puVar62 + lVar43) = (char)(int)fVar125;
            }
            uVar27 = uVar27 + 1;
            puVar46 = (uint *)((long)puVar46 + (long)(int)uVar21);
            pfVar64 = (float *)((long)pfVar64 +
                               (-(uVar67 >> 0x1f) & 0xfffffffc00000000 | uVar67 << 2));
          } while (uVar27 != uVar22);
        }
        free(__ptr_00);
        goto LAB_004afdd8;
      }
      free(__ptr_00);
LAB_004ae640:
      DAT_00564090 = "outofmem";
      goto LAB_004afdd4;
    }
    FUN_004b1e70((long)param_1);
    uVar27 = FUN_004b1e70((long)param_1);
    uVar22 = (uint)uVar27 & 0xff;
    if (uVar22 < 2) {
      uVar67 = FUN_004b1e70((long)param_1);
      uVar21 = (uint)uVar67;
      if (uVar22 == 1) {
        if ((uVar21 & 0xf7) != 1) goto LAB_004afdbc;
        if (*(long *)(param_1 + 4) == 0) {
          lVar43 = *(long *)(param_1 + 0x2e);
LAB_004afb98:
          *(long *)(param_1 + 0x2e) = lVar43 + 4;
        }
        else {
          lVar43 = *(long *)(param_1 + 0x2e);
          iVar20 = (int)*(undefined8 *)(param_1 + 0x30) - (int)lVar43;
          if (3 < iVar20) goto LAB_004afb98;
          *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x30);
          (**(code **)(param_1 + 6))(*(undefined8 *)(param_1 + 10),4 - iVar20);
        }
        uVar67 = FUN_004b1e70((long)param_1);
        if ((0x20 < ((uint)uVar67 & 0xff)) || ((1L << (uVar67 & 0x3f) & 0x101018100U) == 0))
        goto LAB_004afdbc;
        if (*(long *)(param_1 + 4) == 0) {
          lVar43 = *(long *)(param_1 + 0x2e);
        }
        else {
          lVar43 = *(long *)(param_1 + 0x2e);
          iVar20 = (int)*(undefined8 *)(param_1 + 0x30) - (int)lVar43;
          if (iVar20 < 4) {
            pcVar47 = *(code **)(param_1 + 6);
            uVar30 = *(undefined8 *)(param_1 + 10);
            *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x30);
            iVar109 = 4;
            goto LAB_004afbfc;
          }
        }
        lVar43 = lVar43 + 4;
LAB_004afc20:
        *(long *)(param_1 + 0x2e) = lVar43;
      }
      else {
        if ((0xb < (uVar21 & 0xff)) || ((1 << (ulong)(uVar21 & 0x1f) & 0xc0cU) == 0))
        goto LAB_004afdbc;
        if (*(long *)(param_1 + 4) == 0) {
          lVar43 = *(long *)(param_1 + 0x2e);
LAB_004afb6c:
          lVar43 = lVar43 + 9;
          goto LAB_004afc20;
        }
        lVar43 = *(long *)(param_1 + 0x2e);
        iVar20 = (int)*(undefined8 *)(param_1 + 0x30) - (int)lVar43;
        if (8 < iVar20) goto LAB_004afb6c;
        pcVar47 = *(code **)(param_1 + 6);
        uVar30 = *(undefined8 *)(param_1 + 10);
        *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x30);
        iVar109 = 9;
LAB_004afbfc:
        (*pcVar47)(uVar30,iVar109 - iVar20);
      }
      uVar67 = FUN_004b1e70((long)param_1);
      uVar31 = FUN_004b1e70((long)param_1);
      if ((uVar67 & 0xff) != 0 || (uVar31 & 0xff) != 0) {
        uVar67 = FUN_004b1e70((long)param_1);
        uVar31 = FUN_004b1e70((long)param_1);
        if ((uVar67 & 0xff) != 0 || (uVar31 & 0xff) != 0) {
          uVar67 = FUN_004b1e70((long)param_1);
          if (((uint)uVar27 & 0xff) == 1) {
            uVar22 = (uint)uVar67 & 0xff;
            if ((uVar22 == 8) || (uVar22 == 0x10)) {
LAB_004afcbc:
              *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
              *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x32);
              uVar27 = FUN_004b1e70((long)param_1);
              uVar67 = FUN_004b1e70((long)param_1);
              uVar31 = FUN_004b1e70((long)param_1);
              local_4850 = (uint)uVar31 & 0xff;
              uVar31 = FUN_004b1e70((long)param_1);
              uVar28 = FUN_004b1e70((long)param_1);
              uVar29 = FUN_004b1e70((long)param_1);
              uVar39 = FUN_004b1e70((long)param_1);
              uVar32 = FUN_004b1e70((long)param_1);
              FUN_004b1e70((long)param_1);
              FUN_004b1e70((long)param_1);
              FUN_004b1e70((long)param_1);
              FUN_004b1e70((long)param_1);
              uVar33 = FUN_004b1e70((long)param_1);
              uVar34 = FUN_004b1e70((long)param_1);
              uVar35 = FUN_004b1e70((long)param_1);
              uVar36 = FUN_004b1e70((long)param_1);
              uVar37 = FUN_004b1e70((long)param_1);
              uVar22 = (uint)uVar37;
              uVar37 = FUN_004b1e70((long)param_1);
              if ((uVar67 & 0xff) == 0) {
                uVar21 = uVar22 & 0xff;
                if (uVar21 < 0x10) {
                  if (uVar21 == 8) {
LAB_004b02f0:
                    bVar41 = false;
                    bVar19 = true;
                    uVar21 = 1;
                    goto LAB_004b0334;
                  }
                  if (uVar21 == 0xf) goto LAB_004b02d0;
                  goto LAB_004b030c;
                }
                if ((uVar21 == 0x20) || (uVar21 == 0x18)) {
                  uVar21 = uVar22 >> 3 & 0x1f;
                }
                else {
                  if (uVar21 != 0x10) goto LAB_004b030c;
                  uVar21 = local_4850 - 8;
                  if (local_4850 < 8) {
                    uVar21 = local_4850;
                  }
                  if (uVar21 != 3) goto LAB_004b02d0;
                  uVar21 = 2;
                }
LAB_004b0330:
                bVar41 = false;
                bVar19 = true;
LAB_004b0334:
                uVar24 = (uint)uVar33 & 0xff | ((uint)uVar34 & 0xff) << 8;
                uVar40 = (uint)uVar35 & 0xff | ((uint)uVar36 & 0xff) << 8;
                *param_2 = uVar24;
                *param_3 = uVar40;
                if (param_4 != (uint *)0x0) {
                  *param_4 = uVar21;
                }
                uVar25 = uVar40 * uVar24;
                uVar32 = (ulong)uVar25;
                puVar62 = (uint *)malloc(uVar21 * uVar32);
                if (puVar62 == (uint *)0x0) {
                  DAT_00564090 = "outofmem";
                  goto LAB_004aed48;
                }
                uVar33 = (ulong)uVar21;
                uVar26 = ((uint)uVar37 >> 5 ^ 0xffffffff) & 1;
                FUN_004b2094((long)param_1,(uint)uVar27 & 0xff);
                if (((uVar67 & 0xff) == 0 && local_4850 < 8) && !bVar41) {
                  if (uVar40 != 0) {
                    iVar20 = 0;
                    iVar109 = uVar40 - 1;
                    do {
                      iVar111 = iVar20;
                      if (uVar26 != 0) {
                        iVar111 = iVar109;
                      }
                      FUN_004b3a34((long)param_1,
                                   (undefined1 *)
                                   ((long)puVar62 + (long)(int)(iVar111 * uVar24 * uVar21)),
                                   uVar24 * uVar21);
                      iVar109 = iVar109 + -1;
                      iVar20 = iVar20 + 1;
                    } while (iVar109 != -1);
                    goto LAB_004b0738;
                  }
LAB_004b0778:
                  if ((param_5 == 0) || (uVar21 == param_5)) goto LAB_004afdd8;
                  goto LAB_004afb1c;
                }
                uVar7 = (uint)uVar29 & 0xff | ((uint)uVar39 & 0xff) << 8;
                if ((uVar67 & 0xff) == 0) {
                  local_4868 = (undefined1 *)0x0;
                  bVar19 = bVar41;
LAB_004b059c:
                  if (uVar25 != 0) {
                    uVar27 = 0;
                    iVar20 = 0;
                    bVar123 = 1;
                    uVar73 = 0;
                    do {
                      if (local_4850 < 8) {
LAB_004b05ec:
                        if ((uVar67 & 0xff) == 0) {
                          if (bVar19) {
                            stbi__tga_read_rgb16((long)param_1,(undefined1 *)&local_4830);
                          }
                          else {
                            if (uVar21 == 0) goto LAB_004b06a4;
                            puVar60 = &local_4830;
                            uVar31 = uVar33;
                            do {
                              uVar28 = FUN_004b1e70((long)param_1);
                              uVar31 = uVar31 - 1;
                              *(char *)puVar60 = (char)uVar28;
                              puVar60 = (undefined8 *)((long)puVar60 + 1);
                            } while (uVar31 != 0);
                          }
                          goto LAB_004b0688;
                        }
                        uVar31 = FUN_004b1e70((long)param_1);
                        uVar105 = (uint)uVar31 & 0xff;
                        if ((uVar22 & 0xff) != 8) {
                          uVar31 = FUN_004b1e70((long)param_1);
                          uVar105 = uVar105 | ((uint)uVar31 & 0xff) << 8;
                        }
                        if (uVar21 != 0) {
                          if (uVar7 <= uVar105) {
                            uVar105 = 0;
                          }
                          memcpy(&local_4830,local_4868 + uVar105 * uVar21,uVar33);
                          goto LAB_004b068c;
                        }
                      }
                      else {
                        if (iVar20 == 0) {
                          uVar31 = FUN_004b1e70((long)param_1);
                          iVar20 = ((uint)uVar31 & 0x7f) + 1;
                          uVar73 = (uint)uVar31 >> 7 & 1;
                          goto LAB_004b05ec;
                        }
                        if (!(bool)(uVar73 != 0 & (bVar123 ^ 1))) goto LAB_004b05ec;
LAB_004b0688:
                        if (uVar21 != 0) {
LAB_004b068c:
                          memcpy((undefined1 *)((long)puVar62 + (ulong)((int)uVar27 * uVar21)),
                                 &local_4830,uVar33);
                        }
                      }
LAB_004b06a4:
                      uVar27 = uVar27 + 1;
                      bVar123 = 0;
                      iVar20 = iVar20 + -1;
                    } while (uVar27 != uVar32);
                  }
                  if ((uVar40 != 0) && (uVar26 != 0)) {
                    uVar26 = 0;
                    uVar22 = 0;
                    iVar20 = uVar24 * uVar21;
                    iVar109 = iVar20 * (uVar40 - 1);
                    do {
                      if (iVar20 != 0) {
                        puVar56 = (undefined1 *)((long)puVar62 + (ulong)uVar26);
                        puVar53 = (undefined1 *)((long)puVar62 + (long)iVar109);
                        iVar111 = iVar20 + 1;
                        do {
                          uVar113 = *puVar56;
                          iVar111 = iVar111 + -1;
                          *puVar56 = *puVar53;
                          *puVar53 = uVar113;
                          puVar56 = puVar56 + 1;
                          puVar53 = puVar53 + 1;
                        } while (1 < iVar111);
                      }
                      bVar19 = uVar22 != uVar40 - 1 >> 1;
                      uVar22 = uVar22 + 1;
                      iVar109 = iVar109 - iVar20;
                      uVar26 = uVar26 + iVar20;
                    } while (bVar19);
                  }
                  if (local_4868 != (undefined1 *)0x0) {
                    free(local_4868);
                  }
LAB_004b0738:
                  if ((uVar25 != 0) && (!bVar41 && 2 < uVar21)) {
                    puVar56 = (undefined1 *)((long)puVar62 + 2);
                    do {
                      uVar113 = puVar56[-2];
                      uVar22 = (int)uVar32 - 1;
                      uVar32 = (ulong)uVar22;
                      puVar56[-2] = *puVar56;
                      *puVar56 = uVar113;
                      puVar56 = puVar56 + uVar33;
                    } while (uVar22 != 0);
                  }
                  goto LAB_004b0778;
                }
                FUN_004b2094((long)param_1,(uint)uVar31 & 0xff | ((uint)uVar28 & 0xff) << 8);
                local_4868 = (undefined1 *)malloc((ulong)(uVar7 * uVar21));
                if (local_4868 != (undefined1 *)0x0) {
                  uVar73 = uVar7;
                  puVar56 = local_4868;
                  if (bVar19) {
                    bVar19 = FUN_004b3a34((long)param_1,local_4868,uVar7 * uVar21);
                    if (!bVar19) {
                      free(puVar62);
                      free(local_4868);
                      DAT_00564090 = "bad palette";
                      goto LAB_004aed48;
                    }
                    bVar19 = false;
                  }
                  else {
                    for (; uVar73 != 0; uVar73 = uVar73 - 1) {
                      stbi__tga_read_rgb16((long)param_1,puVar56);
                      puVar56 = puVar56 + uVar33;
                    }
                    bVar19 = true;
                  }
                  goto LAB_004b059c;
                }
                free(puVar62);
LAB_004b0538:
                DAT_00564090 = "outofmem";
              }
              else {
                uVar21 = (uint)uVar32 & 0xff;
                if (uVar21 < 0x18) {
                  if (uVar21 - 0xf < 2) {
LAB_004b02d0:
                    bVar19 = false;
                    uVar21 = 3;
                    bVar41 = true;
                    goto LAB_004b0334;
                  }
                  if (uVar21 == 8) goto LAB_004b02f0;
                }
                else if ((uVar21 == 0x18) || (uVar21 == 0x20)) {
                  uVar21 = (uint)uVar32 >> 3 & 0x1f;
                  goto LAB_004b0330;
                }
LAB_004b030c:
                DAT_00564090 = "bad format";
              }
LAB_004aed48:
              puVar62 = (uint *)0x0;
              goto LAB_004afdd8;
            }
          }
          else if ((((uint)uVar67 & 0xff) < 0x21) && ((1L << (uVar67 & 0x3f) & 0x101018100U) != 0))
          goto LAB_004afcbc;
        }
      }
    }
LAB_004afdbc:
    DAT_00564090 = "unknown image type";
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
    *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x32);
  }
LAB_004afdd4:
  puVar62 = (uint *)0x0;
  goto LAB_004afdd8;
LAB_004adab8:
  bVar19 = false;
LAB_004adac4:
  if (!bVar19) goto LAB_004aed08;
LAB_004adac8:
  bVar123 = *(byte *)(__ptr + 0x8e5);
LAB_004adad0:
  if (bVar123 == 0xff) {
    do {
      lVar43 = *__ptr;
      if (*(long *)(lVar43 + 0x10) == 0) {
LAB_004adafc:
        if (*(ulong *)(lVar43 + 0xc0) <= *(ulong *)(lVar43 + 0xb8)) goto LAB_004ace30;
      }
      else {
        iVar20 = (**(code **)(lVar43 + 0x20))(*(undefined8 *)(lVar43 + 0x28));
        if (iVar20 != 0) {
          if (*(int *)(lVar43 + 0x30) != 0) goto LAB_004adafc;
          goto LAB_004ace30;
        }
      }
      uVar27 = FUN_004b1e70(*__ptr);
    } while ((uVar27 & 0xff) == 0);
    if (((uint)uVar27 & 0xff) != 0xff) {
      DAT_00564090 = "junk before marker";
      goto LAB_004aed08;
    }
    uVar27 = FUN_004b1e70(*__ptr);
    *(char *)(__ptr + 0x8e5) = (char)uVar27;
  }
LAB_004ace30:
  uVar27 = FUN_004b19d4(__ptr);
  goto LAB_004ace0c;
LAB_004afb74:
  DAT_00564090 = "bad huffman code";
  goto LAB_004aed08;
}


// ==== 004b0a70  FUN_004b0a70  size=1296

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_004b0a70(long param_1,uint *param_2,int *param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  long lVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  float *__ptr;
  uint uVar19;
  char *__s1;
  void *__ptr_00;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  uint uVar31;
  char *local_480;
  byte local_478;
  undefined1 local_477;
  undefined1 local_476;
  undefined1 local_475;
  byte abStack_474 [4];
  char local_470;
  undefined1 uStack_46f;
  char cStack_46e;
  undefined5 uStack_46d;
  undefined3 uStack_468;
  undefined4 uStack_465;
  undefined1 local_461;
  undefined7 uStack_460;
  long local_70;
  
  lVar6 = tpidr_el0;
  local_70 = *(long *)(lVar6 + 0x28);
  FUN_004b558c(param_1,(long)&local_470);
  if (CONCAT53(uStack_46d,CONCAT12(cStack_46e,CONCAT11(uStack_46f,local_470))) == 0x4e41494441523f23
      && CONCAT35(uStack_468,uStack_46d) == 0x45434e41494441) {
    FUN_004b558c(param_1,(long)&local_470);
    if (local_470 != '\0') {
      bVar7 = false;
      do {
        if ((CONCAT53(uStack_46d,CONCAT12(cStack_46e,CONCAT11(uStack_46f,local_470))) ==
             0x333d54414d524f46 &&
            CONCAT17(local_461,CONCAT43(uStack_465,uStack_468)) == 0x6c725f7469622d32) &&
            CONCAT71(uStack_460,local_461) == 0x656267725f656c) {
          bVar7 = true;
        }
        FUN_004b558c(param_1,(long)&local_470);
      } while (local_470 != '\0');
      if (bVar7) {
        FUN_004b558c(param_1,(long)&local_470);
        if (CONCAT11(uStack_46f,local_470) == 0x592d && cStack_46e == ' ') {
          local_480 = (char *)((ulong)&local_470 | 3);
          lVar11 = strtol(local_480,&local_480,10);
          cVar2 = *local_480;
          __s1 = local_480;
          while (cVar2 == ' ') {
            __s1 = __s1 + 1;
            cVar2 = *__s1;
          }
          local_480 = __s1;
          iVar10 = strncmp(__s1,"+X ",3);
          if (iVar10 == 0) {
            local_480 = __s1 + 3;
            uVar12 = strtol(local_480,(char **)0x0,10);
            uVar19 = (uint)uVar12;
            *param_2 = uVar19;
            iVar10 = (int)lVar11;
            *param_3 = iVar10;
            if (param_4 != (undefined4 *)0x0) {
              *param_4 = 3;
            }
            iVar1 = 3;
            if (param_5 != 0) {
              iVar1 = param_5;
            }
            iVar3 = iVar1 * uVar19;
            __ptr = (float *)malloc(-(ulong)((uint)(iVar3 * iVar10) >> 0x1f) & 0xfffffffc00000000 |
                                    (ulong)(uint)(iVar3 * iVar10) << 2);
            uVar9 = _UNK_0020f4c8;
            uVar8 = _DAT_0020f4c0;
            if (uVar19 - 8 >> 3 < 0xfff) {
              if (iVar10 < 1) {
                __ptr_00 = (void *)0x0;
              }
              else {
                iVar18 = 0;
                iVar16 = 0;
                __ptr_00 = (void *)0x0;
                do {
                  uVar13 = FUN_004b1e70(param_1);
                  uVar14 = FUN_004b1e70(param_1);
                  uVar15 = FUN_004b1e70(param_1);
                  if (((((uint)uVar13 & 0xff) != 2) || (((uint)uVar14 & 0xff) != 2)) ||
                     (((uint)uVar15 >> 7 & 1) != 0)) {
                    local_476 = (undefined1)uVar15;
                    local_478 = (byte)uVar13;
                    local_477 = (char)uVar14;
                    uVar12 = FUN_004b1e70(param_1);
                    local_475 = (undefined1)uVar12;
                    FUN_004b5668(__ptr,&local_478,iVar1);
                    free(__ptr_00);
                    iVar18 = 0;
                    iVar16 = 1;
                    goto LAB_004b0f44;
                  }
                  uVar13 = FUN_004b1e70(param_1);
                  if (((uint)uVar13 & 0xff | ((uint)uVar15 & 0xff) << 8) != uVar19) {
                    free(__ptr);
                    free(__ptr_00);
                    DAT_00564090 = "invalid decoded scanline length";
                    goto LAB_004b0c20;
                  }
                  if (__ptr_00 == (void *)0x0) {
                    __ptr_00 = malloc((ulong)(uVar19 << 2));
                  }
                  iVar21 = 0;
                  do {
                    iVar22 = 0;
                    do {
                      uVar13 = FUN_004b1e70(param_1);
                      uVar20 = (uint)uVar13 & 0xff;
                      if (uVar20 < 0x81) {
                        if ((uVar13 & 0xff) != 0) {
                          iVar23 = iVar21 + iVar22 * 4;
                          do {
                            uVar13 = FUN_004b1e70(param_1);
                            *(char *)((long)__ptr_00 + (long)iVar23) = (char)uVar13;
                            iVar23 = iVar23 + 4;
                            uVar20 = uVar20 - 1;
                            iVar22 = iVar22 + 1;
                          } while (uVar20 != 0);
                        }
                      }
                      else {
                        uVar13 = FUN_004b1e70(param_1);
                        uVar20 = uVar20 ^ 0x80;
                        if (uVar20 != 0) {
                          uVar5 = uVar20 - 1;
                          uVar17 = 0;
                          iVar23 = iVar22 + (int)uVar8;
                          iVar24 = iVar22 + (int)((ulong)uVar8 >> 0x20);
                          iVar25 = iVar22 + (int)uVar9;
                          iVar26 = iVar22 + (int)((ulong)uVar9 >> 0x20);
                          do {
                            bVar27 = (byte)uVar17;
                            bVar28 = (byte)(uVar17 >> 8);
                            bVar29 = (byte)(uVar17 >> 0x10);
                            bVar30 = (byte)(uVar17 >> 0x18);
                            uVar31 = CONCAT13(bVar30 | (byte)((ulong)uVar9 >> 0x18),
                                              CONCAT12(bVar29 | (byte)((ulong)uVar9 >> 0x10),
                                                       CONCAT11(bVar28 | (byte)((ulong)uVar9 >> 8),
                                                                bVar27 | (byte)uVar9)));
                            uVar4 = (undefined1)uVar13;
                            if (CONCAT13(bVar30 | (byte)((ulong)uVar8 >> 0x18),
                                         CONCAT12(bVar29 | (byte)((ulong)uVar8 >> 0x10),
                                                  CONCAT11(bVar28 | (byte)((ulong)uVar8 >> 8),
                                                           bVar27 | (byte)uVar8))) <= uVar5) {
                              *(undefined1 *)((long)__ptr_00 + (long)(iVar23 * 4 + iVar21)) = uVar4;
                            }
                            if (CONCAT13(bVar30 | (byte)((ulong)uVar8 >> 0x38),
                                         CONCAT12(bVar29 | (byte)((ulong)uVar8 >> 0x30),
                                                  CONCAT11(bVar28 | (byte)((ulong)uVar8 >> 0x28),
                                                           bVar27 | (byte)((ulong)uVar8 >> 0x20))))
                                <= uVar5) {
                              *(undefined1 *)((long)__ptr_00 + (long)(iVar24 * 4 + iVar21)) = uVar4;
                            }
                            if (uVar31 <= uVar5) {
                              *(undefined1 *)((long)__ptr_00 + (long)(iVar25 * 4 + iVar21)) = uVar4;
                            }
                            if ((uint)(CONCAT17(bVar30 | (byte)((ulong)uVar9 >> 0x38),
                                                CONCAT16(bVar29 | (byte)((ulong)uVar9 >> 0x30),
                                                         CONCAT15(bVar28 | (byte)((ulong)uVar9 >>
                                                                                 0x28),
                                                                  CONCAT14(bVar27 | (byte)((ulong)
                                                  uVar9 >> 0x20),uVar31)))) >> 0x20) <= uVar5) {
                              *(undefined1 *)((long)__ptr_00 + (long)(iVar26 * 4 + iVar21)) = uVar4;
                            }
                            uVar17 = uVar17 + 4;
                            iVar23 = iVar23 + 4;
                            iVar24 = iVar24 + 4;
                            iVar25 = iVar25 + 4;
                            iVar26 = iVar26 + 4;
                          } while ((uVar20 + 3 & 0x1fc) != uVar17);
                          iVar22 = iVar22 + uVar20;
                        }
                      }
                    } while (iVar22 < (int)uVar19);
                    iVar21 = iVar21 + 1;
                  } while (iVar21 != 4);
                  uVar13 = 0;
                  uVar14 = uVar12 & 0xffffffff;
                  iVar21 = iVar18;
                  do {
                    FUN_004b5668(__ptr + iVar21,(byte *)((long)__ptr_00 + (uVar13 & 0xfffffffc)),
                                 iVar1);
                    uVar13 = uVar13 + 4;
                    uVar14 = uVar14 - 1;
                    iVar21 = iVar21 + iVar1;
                  } while (uVar14 != 0);
                  iVar16 = iVar16 + 1;
                  iVar18 = iVar18 + iVar3;
                } while (iVar16 != iVar10);
              }
              free(__ptr_00);
            }
            else {
              for (iVar18 = 0; iVar18 < iVar10; iVar18 = iVar18 + 1) {
                for (iVar16 = 0; iVar16 < (int)uVar19; iVar16 = iVar16 + 1) {
LAB_004b0f44:
                  FUN_004b3a34(param_1,abStack_474,4);
                  FUN_004b5668(__ptr + (long)(iVar3 * iVar18) + (long)(iVar16 * iVar1),abStack_474,
                               iVar1);
                }
              }
            }
            goto LAB_004b0c28;
          }
        }
        DAT_00564090 = "unsupported data layout";
        goto LAB_004b0c20;
      }
    }
    DAT_00564090 = "unsupported format";
  }
  else {
    DAT_00564090 = "not HDR";
  }
LAB_004b0c20:
  __ptr = (float *)0x0;
LAB_004b0c28:
  if (*(long *)(lVar6 + 0x28) == local_70) {
    return __ptr;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004b0f80  FUN_004b0f80  size=1232

undefined8 FUN_004b0f80(long *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong uVar8;
  void *pvVar9;
  long *plVar10;
  undefined8 *puVar11;
  uint *puVar12;
  uint *puVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  
  *(undefined1 *)(param_1 + 0x8e5) = 0xff;
  uVar6 = FUN_004b19d4(param_1);
  if (((uint)uVar6 & 0xff) != 0xd8) {
    DAT_00564090 = "no SOI";
    return 0;
  }
  if (param_2 == 1) {
    return 1;
  }
  uVar6 = FUN_004b19d4(param_1);
  while( true ) {
    uVar1 = (uint)uVar6 & 0xff;
    if ((uVar1 == 0xc2) || (((uint)uVar6 & 0xfe) == 0xc0)) break;
    uVar7 = FUN_004b1a40(param_1,uVar1);
    if ((int)uVar7 == 0) {
      return uVar7;
    }
    while (uVar6 = FUN_004b19d4(param_1), (~(uint)uVar6 & 0xff) == 0) {
      uVar6 = FUN_004b1e24(*param_1);
      if ((int)uVar6 != 0) {
        DAT_00564090 = "no SOF";
        return 0;
      }
    }
  }
  *(uint *)(param_1 + 0x8e6) = (uint)(uVar1 == 0xc2);
  puVar12 = (uint *)*param_1;
  uVar6 = FUN_004b1e70((long)puVar12);
  uVar8 = FUN_004b1e70((long)puVar12);
  uVar1 = (uint)uVar8 & 0xff | ((uint)uVar6 & 0xff) << 8;
  if (10 < uVar1) {
    uVar6 = FUN_004b1e70((long)puVar12);
    if (((uint)uVar6 & 0xff) != 8) {
      DAT_00564090 = "only 8-bit";
      return 0;
    }
    uVar6 = FUN_004b1e70((long)puVar12);
    uVar8 = FUN_004b1e70((long)puVar12);
    uVar5 = (uint)uVar8 & 0xff | ((uint)uVar6 & 0xff) << 8;
    puVar12[1] = uVar5;
    if (uVar5 == 0) {
      DAT_00564090 = "no header height";
      return 0;
    }
    uVar6 = FUN_004b1e70((long)puVar12);
    uVar8 = FUN_004b1e70((long)puVar12);
    uVar5 = (uint)uVar8 & 0xff | ((uint)uVar6 & 0xff) << 8;
    *puVar12 = uVar5;
    if (uVar5 == 0) {
      DAT_00564090 = "0 width";
      return 0;
    }
    uVar6 = FUN_004b1e70((long)puVar12);
    if (((uint)uVar6 & 0xfd) != 1) {
      DAT_00564090 = "bad component count";
      return 0;
    }
    uVar8 = uVar6 & 0xff;
    puVar12[2] = (uint)uVar6 & 0xff;
    plVar10 = param_1 + 0x8bd;
    do {
      plVar10[-3] = 0;
      *plVar10 = 0;
      uVar8 = uVar8 - 1;
      plVar10 = plVar10 + 0xc;
    } while (uVar8 != 0);
    if (uVar1 == puVar12[2] * 3 + 8) {
      uVar6 = 0;
      puVar13 = (uint *)(param_1 + 0x8b5);
      *(undefined4 *)(param_1 + 0x8e9) = 0;
      while( true ) {
        uVar1 = puVar12[2];
        if ((long)(int)uVar1 <= (long)uVar6) {
          if (param_2 != 0) {
            return 1;
          }
          uVar6 = (ulong)uVar1;
          uVar5 = 0;
          if (*puVar12 != 0) {
            uVar5 = 0x40000000 / *puVar12;
          }
          uVar15 = 0;
          if (uVar1 != 0) {
            uVar15 = uVar5 / uVar1;
          }
          if (uVar15 < puVar12[1]) {
            DAT_00564090 = "too large";
            return 0;
          }
          if ((int)uVar1 < 1) {
            lVar14 = 0x100000001;
          }
          else {
            lVar14 = 0x100000001;
            puVar11 = (undefined8 *)((long)param_1 + 0x45a4);
            do {
              uVar6 = uVar6 - 1;
              lVar14 = NEON_smax(*puVar11,lVar14,4);
              puVar11 = puVar11 + 0xc;
            } while (uVar6 != 0);
          }
          uVar5 = (uint)lVar14;
          uVar16 = uVar5 * 8;
          uVar15 = (uint)((ulong)lVar14 >> 0x20);
          uVar17 = uVar15 * 8;
          param_1[0x8b1] = lVar14;
          param_1[0x8b3] = CONCAT44(uVar17,uVar16);
          uVar1 = 0;
          if (uVar16 != 0) {
            uVar1 = ((uVar16 + *puVar12) - 1) / uVar16;
          }
          *(uint *)(param_1 + 0x8b2) = uVar1;
          uVar16 = 0;
          if (uVar17 != 0) {
            uVar16 = ((uVar17 + puVar12[1]) - 1) / uVar17;
          }
          *(uint *)((long)param_1 + 0x4594) = uVar16;
          if (0 < (int)puVar12[2]) {
            lVar14 = 0;
            plVar10 = param_1 + 0x8af;
            while( true ) {
              iVar2 = (int)plVar10[6] * uVar16;
              uVar17 = 0;
              if (uVar5 != 0) {
                uVar17 = ((uVar5 - 1) + *(int *)((long)plVar10 + 0x2c) * *puVar12) / uVar5;
              }
              *(uint *)((long)plVar10 + 0x44) = uVar17;
              uVar17 = puVar12[1];
              iVar3 = *(int *)((long)plVar10 + 0x2c) * uVar1;
              *(int *)((long)plVar10 + 0x4c) = iVar3 * 8;
              *(int *)(plVar10 + 10) = iVar2 * 8;
              uVar4 = 0;
              if (uVar15 != 0) {
                uVar4 = ((uVar15 - 1) + (int)plVar10[6] * uVar17) / uVar15;
              }
              *(uint *)(plVar10 + 9) = uVar4;
              pvVar9 = malloc((long)(int)(iVar2 * 8 * iVar3 * 8 | 0xf));
              plVar10[0xc] = (long)pvVar9;
              if (pvVar9 == (void *)0x0) break;
              plVar10[0xb] = (long)pvVar9 + 0xfU & 0xfffffffffffffff0;
              plVar10[0xe] = 0;
              if ((int)param_1[0x8e6] == 0) {
                uVar6 = 0;
                pvVar9 = (void *)0x0;
              }
              else {
                *(int *)(plVar10 + 0x10) = iVar3;
                *(int *)((long)plVar10 + 0x84) = iVar2;
                pvVar9 = malloc(((ulong)(long)(iVar3 * iVar2 * 0x40) >> 6) << 7 | 0xf);
                uVar6 = (long)pvVar9 + 0xfU & 0xfffffffffffffff0;
              }
              plVar10[0xf] = uVar6;
              plVar10[0xd] = (long)pvVar9;
              lVar14 = lVar14 + 1;
              plVar10 = plVar10 + 0xc;
              if ((int)puVar12[2] <= lVar14) {
                return 1;
              }
            }
            if ((int)lVar14 != 0) {
              lVar14 = lVar14 + 1;
              do {
                free((void *)*plVar10);
                lVar14 = lVar14 + -1;
                *plVar10 = 0;
                plVar10 = plVar10 + -0xc;
              } while (1 < lVar14);
            }
            DAT_00564090 = "outofmem";
            return 0;
          }
          return 1;
        }
        uVar8 = FUN_004b1e70((long)puVar12);
        puVar13[-2] = (uint)uVar8 & 0xff;
        if ((uVar6 + 1 != (uVar8 & 0xff)) && (uVar6 != (uVar8 & 0xff))) {
          if ((&DAT_0025a5c2)[uVar6] != (char)uVar8) {
            DAT_00564090 = "bad component ID";
            return 0;
          }
          *(int *)(param_1 + 0x8e9) = (int)param_1[0x8e9] + 1;
        }
        uVar8 = FUN_004b1e70((long)puVar12);
        uVar5 = (uint)uVar8;
        uVar1 = uVar5 >> 4 & 0xf;
        puVar13[-1] = uVar1;
        if ((0x4f < (uVar5 & 0xff)) || (uVar1 == 0)) break;
        *puVar13 = uVar5 & 0xf;
        if (3 < (uVar5 & 0xf) - 1) {
          DAT_00564090 = "bad V";
          return 0;
        }
        uVar8 = FUN_004b1e70((long)puVar12);
        uVar1 = (uint)uVar8 & 0xff;
        puVar13[1] = uVar1;
        puVar13 = puVar13 + 0x18;
        uVar6 = uVar6 + 1;
        if (3 < uVar1) {
          DAT_00564090 = "bad TQ";
          return 0;
        }
      }
      DAT_00564090 = "bad H";
      return 0;
    }
  }
  DAT_00564090 = "bad SOF len";
  return 0;
}


// ==== 004b1450  FUN_004b1450  size=1024

void FUN_004b1450(long param_1,int param_2,long param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  uint uVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  long lVar21;
  int *piVar22;
  long lVar23;
  long lVar24;
  undefined1 *puVar25;
  short sVar26;
  int local_170 [16];
  int local_130 [8];
  int local_110 [8];
  int local_f0 [8];
  int local_d0 [8];
  int local_b0 [8];
  int local_90 [8];
  long local_70;
  
  lVar21 = tpidr_el0;
  lVar23 = 0;
  lVar24 = param_3 + 0x40;
  piVar22 = local_f0;
  local_70 = *(long *)(lVar21 + 0x28);
  do {
    psVar6 = (short *)(lVar24 + lVar23);
    sVar10 = psVar6[-0x18];
    sVar26 = psVar6[-0x10];
    if (sVar10 == 0 && sVar26 == 0) {
      if ((((psVar6[-8] != 0) || (*(short *)(lVar24 + lVar23) != 0)) ||
          (*(short *)(lVar24 + lVar23 + 0x10) != 0)) ||
         ((*(short *)(lVar24 + lVar23 + 0x20) != 0 || (*(short *)(lVar24 + lVar23 + 0x30) != 0)))) {
        sVar26 = 0;
        goto LAB_004b150c;
      }
      iVar2 = (int)psVar6[-0x20] << 2;
      piVar22[0x18] = iVar2;
      piVar22[0x10] = iVar2;
      piVar22[8] = iVar2;
      *piVar22 = iVar2;
      piVar22[-8] = iVar2;
      piVar22[-0x10] = iVar2;
      piVar22[-0x18] = iVar2;
      piVar22[-0x20] = iVar2;
    }
    else {
LAB_004b150c:
      sVar8 = psVar6[0x18];
      sVar9 = psVar6[8];
      sVar11 = psVar6[-8];
      iVar1 = (int)*psVar6 + (int)psVar6[-0x20];
      iVar20 = (int)psVar6[-0x20] - (int)*psVar6;
      iVar2 = (int)sVar11 + (int)sVar8;
      iVar3 = (int)sVar9 + (int)sVar10;
      iVar14 = ((int)psVar6[0x10] + (int)sVar26) * 0x8a9;
      iVar12 = iVar14 + psVar6[0x10] * -0x1d8f;
      iVar14 = iVar14 + sVar26 * 0xc3f;
      iVar15 = iVar2 * -0x1f62;
      iVar16 = iVar3 * -0x63d;
      iVar17 = (iVar2 + iVar3) * 0x12d0;
      iVar13 = iVar17 + ((int)sVar8 + (int)sVar10) * -0xe65;
      iVar17 = iVar17 + ((int)sVar11 + (int)sVar9) * -0x2901;
      iVar4 = iVar16 + sVar10 * 0x1805 + iVar13;
      iVar5 = iVar15 + sVar11 * 0x312a + iVar17;
      iVar17 = iVar16 + sVar9 * 0x20da + iVar17;
      iVar13 = iVar15 + sVar8 * 0x4c7 + iVar13;
      iVar2 = iVar14 + iVar1 * 0x1000 + 0x200;
      iVar3 = iVar12 + iVar20 * 0x1000 + 0x200;
      iVar12 = (iVar20 * 0x1000 - iVar12) + 0x200;
      iVar1 = (iVar1 * 0x1000 - iVar14) + 0x200;
      piVar22[-0x20] = iVar4 + iVar2 >> 10;
      piVar22[0x18] = iVar2 - iVar4 >> 10;
      piVar22[-0x18] = iVar5 + iVar3 >> 10;
      piVar22[0x10] = iVar3 - iVar5 >> 10;
      piVar22[-0x10] = iVar17 + iVar12 >> 10;
      piVar22[8] = iVar12 - iVar17 >> 10;
      piVar22[-8] = iVar13 + iVar1 >> 10;
      *piVar22 = iVar1 - iVar13 >> 10;
    }
    lVar23 = lVar23 + 2;
    piVar22 = piVar22 + 1;
    if ((int)lVar23 == 0x10) {
      lVar24 = 0;
      puVar25 = (undefined1 *)(param_1 + 3);
      do {
        iVar3 = *(int *)((long)local_170 + lVar24 + 8);
        iVar1 = *(int *)((long)local_170 + lVar24 + 0xc);
        iVar12 = *(int *)((long)local_170 + lVar24 + 0x18);
        iVar17 = *(int *)((long)local_170 + lVar24 + 0x1c);
        iVar13 = *(int *)((long)local_170 + lVar24 + 0x10);
        iVar14 = *(int *)((long)local_170 + lVar24 + 0x14);
        iVar15 = *(int *)((long)local_170 + lVar24 + 4);
        iVar2 = iVar13 + *(int *)((long)local_170 + lVar24);
        iVar13 = *(int *)((long)local_170 + lVar24) - iVar13;
        iVar20 = (iVar12 + iVar3) * 0x8a9;
        iVar16 = iVar20 + iVar12 * -0x1d8f;
        iVar20 = iVar20 + iVar3 * 0xc3f;
        iVar18 = (iVar15 + iVar14) * -0x63d;
        iVar19 = (iVar1 + iVar17) * -0x1f62;
        iVar4 = (iVar15 + iVar14 + iVar1 + iVar17) * 0x12d0;
        iVar5 = iVar4 + (iVar15 + iVar17) * -0xe65;
        iVar4 = iVar4 + (iVar1 + iVar14) * -0x2901;
        iVar3 = iVar18 + iVar15 * 0x1805 + iVar5;
        iVar12 = iVar20 + iVar2 * 0x1000 + 0x1010000;
        iVar1 = iVar19 + iVar1 * 0x312a + iVar4;
        iVar4 = iVar18 + iVar14 * 0x20da + iVar4;
        iVar5 = iVar19 + iVar17 * 0x4c7 + iVar5;
        iVar17 = iVar16 + iVar13 * 0x1000 + 0x1010000;
        iVar13 = (iVar13 * 0x1000 - iVar16) + 0x1010000;
        iVar2 = (iVar2 * 0x1000 - iVar20) + 0x1010000;
        iVar14 = iVar3 + iVar12;
        iVar12 = iVar12 - iVar3;
        iVar3 = iVar1 + iVar17;
        iVar17 = iVar17 - iVar1;
        iVar1 = iVar4 + iVar13;
        iVar13 = iVar13 - iVar4;
        iVar4 = iVar5 + iVar2;
        iVar2 = iVar2 - iVar5;
        uVar7 = iVar14 >> 0x11;
        if (0xff < uVar7) {
          uVar7 = ~(iVar14 >> 0x1f);
        }
        puVar25[-3] = (char)uVar7;
        uVar7 = iVar12 >> 0x11;
        if (0xff < uVar7) {
          uVar7 = ~(iVar12 >> 0x1f);
        }
        puVar25[4] = (char)uVar7;
        uVar7 = iVar3 >> 0x11;
        if (0xff < uVar7) {
          uVar7 = ~(iVar3 >> 0x1f);
        }
        puVar25[-2] = (char)uVar7;
        uVar7 = iVar17 >> 0x11;
        if (0xff < uVar7) {
          uVar7 = ~(iVar17 >> 0x1f);
        }
        puVar25[3] = (char)uVar7;
        uVar7 = iVar1 >> 0x11;
        if (0xff < uVar7) {
          uVar7 = ~(iVar1 >> 0x1f);
        }
        puVar25[-1] = (char)uVar7;
        uVar7 = iVar13 >> 0x11;
        if (0xff < uVar7) {
          uVar7 = ~(iVar13 >> 0x1f);
        }
        puVar25[2] = (char)uVar7;
        uVar7 = iVar4 >> 0x11;
        if (0xff < uVar7) {
          uVar7 = ~(iVar4 >> 0x1f);
        }
        *puVar25 = (char)uVar7;
        uVar7 = iVar2 >> 0x11;
        if (0xff < uVar7) {
          uVar7 = ~(iVar2 >> 0x1f);
        }
        lVar24 = lVar24 + 0x20;
        puVar25[1] = (char)uVar7;
        puVar25 = puVar25 + param_2;
      } while ((int)lVar24 != 0x100);
      if (*(long *)(lVar21 + 0x28) == local_70) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  } while( true );
}


