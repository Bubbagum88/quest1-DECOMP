// unsorted part 41 of 48. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   018817a8  FUN_018817a8  [none]
//   01881b34  FUN_01881b34  [none]
//   01881ec8  FUN_01881ec8  [none]
//   01882780  FUN_01882780  [none]
//   0188367c  FUN_0188367c  [none]
//   018838c4  FUN_018838c4  [none]
//   0188397c  FUN_0188397c  [none]
//   01883ae0  FUN_01883ae0  [none]
//   01883dd4  FUN_01883dd4  [none]
//   0188bd0c  FUN_0188bd0c  [none]
//   0188cc54  FUN_0188cc54  [none]
//   0188cccc  FUN_0188cccc  [none]
//   0188cd3c  FUN_0188cd3c  [none]
//   0188ce14  FUN_0188ce14  [none]
//   0188d0d0  FUN_0188d0d0  [none]
//   0188d434  FUN_0188d434  [none]
//   0188dfac  FUN_0188dfac  [none]
//   0188e268  FUN_0188e268  [none]
//   0188e3b4  FUN_0188e3b4  [none]
//   0188e7f8  FUN_0188e7f8  [none]
//   0188eca8  FUN_0188eca8  [none]
//   0188f284  FUN_0188f284  [none]
//   0188f400  FUN_0188f400  [none]
//   0188f728  FUN_0188f728  [none]
//   0188f9a0  FUN_0188f9a0  [none]
//   0188fa78  FUN_0188fa78  [none]
//   0188faec  FUN_0188faec  [none]
//   0189024c  FUN_0189024c  [none]
//   01890d3c  FUN_01890d3c  [none]
//   01890e44  FUN_01890e44  [none]
//   01890e74  FUN_01890e74  [none]
//   018910c8  FUN_018910c8  [none]
//   018912a8  FUN_018912a8  [none]
//   01891330  FUN_01891330  [none]
//   01891364  FUN_01891364  [none]

// ==== 018817a8  FUN_018817a8  size=908

int FUN_018817a8(undefined8 param_1,uint param_2,ulong param_3,undefined8 *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 uVar11;
  long lVar12;
  char *pcVar13;
  int iVar14;
  char *__s;
  ulong uVar15;
  long lVar16;
  char local_48 [8];
  
  uVar2 = (uint)(param_3 >> 0x20);
  uVar4 = uVar2 & 0xff;
  uVar1 = param_2 - 1;
  if ((int)param_2 < 0) {
    uVar1 = 5;
  }
  if (1 < uVar4) {
    uVar1 = param_2;
  }
  puVar6 = (undefined2 *)((ulong)local_48 | 1);
  local_48[0] = '%';
  if (((param_3 >> 0x34 & 1) != 0) && ((uVar2 & 0xff) == 3)) {
    puVar6 = (undefined2 *)((ulong)local_48 | 2);
    local_48[1] = 0x23;
  }
  puVar7 = puVar6;
  if (-1 < (int)uVar1) {
    puVar7 = puVar6 + 1;
    *puVar6 = 0x2a2e;
  }
  if (uVar4 == 3) {
    uVar11 = 0x61;
    if ((param_3 & 0x1000000000000) != 0) {
      uVar11 = 0x41;
    }
  }
  else {
    uVar11 = 0x65;
    if (uVar4 == 2) {
      uVar11 = 0x66;
    }
  }
  *(undefined1 *)puVar7 = uVar11;
  *(undefined1 *)((long)puVar7 + 1) = 0;
  lVar16 = param_4[2];
  uVar9 = lVar16 + 1;
  if ((int)uVar1 < 0) {
    while( true ) {
      while( true ) {
        lVar12 = param_4[3];
        __s = (char *)(param_4[1] + lVar16);
        uVar4 = snprintf(__s,lVar12 - lVar16,local_48,param_1);
        if (-1 < (int)uVar4) break;
        if (param_4[3] != -1) {
          (**(code **)*param_4)(param_4,param_4[3] + 1);
        }
      }
      if ((ulong)uVar4 < (ulong)(lVar12 - lVar16)) break;
      if ((ulong)param_4[3] < uVar9 + uVar4) {
        (**(code **)*param_4)(param_4);
      }
    }
  }
  else {
    while( true ) {
      while( true ) {
        lVar12 = param_4[3];
        __s = (char *)(param_4[1] + lVar16);
        uVar4 = snprintf(__s,lVar12 - lVar16,local_48,param_1,(ulong)uVar1);
        if (-1 < (int)uVar4) break;
        if (param_4[3] != -1) {
          (**(code **)*param_4)(param_4,param_4[3] + 1);
        }
      }
      if ((ulong)uVar4 < (ulong)(lVar12 - lVar16)) break;
      if ((ulong)param_4[3] < uVar9 + uVar4) {
        (**(code **)*param_4)(param_4);
      }
    }
  }
  uVar15 = (ulong)uVar4;
  if ((uVar2 & 0xff) == 2) {
    if (uVar1 != 0) {
      lVar16 = 0;
      do {
        lVar12 = lVar16 + uVar15;
        lVar16 = lVar16 + -1;
      } while ((byte)__s[lVar12 + -1] - 0x30 < 10);
      memmove(__s + lVar16 + uVar15,__s + lVar16 + uVar15 + 1,(ulong)~(uint)lVar16);
      uVar9 = param_4[3];
      uVar15 = (ulong)(uVar4 - 1);
      if (uVar9 < uVar15) {
        (**(code **)*param_4)(param_4,uVar15);
        uVar9 = param_4[3];
      }
      if (uVar15 <= uVar9) {
        uVar9 = uVar15;
      }
      param_4[2] = uVar9;
      return (uint)lVar16 + 1;
    }
    uVar8 = param_4[3];
    if (uVar8 < uVar15) {
      (**(code **)*param_4)(param_4,uVar15);
      uVar8 = param_4[3];
    }
    if (uVar15 <= uVar8) {
      uVar8 = uVar15;
    }
  }
  else {
    if ((uVar2 & 0xff) != 3) {
      uVar10 = uVar15;
      lVar16 = 1;
      do {
        lVar12 = lVar16;
        uVar8 = uVar10;
        uVar10 = uVar8 - 1;
        lVar16 = lVar12 + -1;
      } while (__s[uVar10] != 'e');
      iVar14 = 0;
      do {
        lVar16 = lVar12 + uVar15;
        lVar12 = lVar12 + 1;
        iVar14 = (int)__s[lVar16] + iVar14 * 10 + -0x30;
      } while (lVar12 != 0);
      iVar5 = -iVar14;
      if (__s[uVar8] != '-') {
        iVar5 = iVar14;
      }
      if (uVar10 == 1) {
        iVar14 = 0;
        uVar8 = param_4[3];
        iVar3 = 0;
        if (uVar8 < uVar9) {
LAB_01881ac0:
          iVar14 = iVar3;
          (**(code **)*param_4)(param_4,uVar9);
          uVar8 = param_4[3];
        }
      }
      else {
        lVar16 = -1;
        pcVar13 = __s;
        do {
          pcVar13 = pcVar13 + -1;
          lVar16 = lVar16 + -1;
        } while (pcVar13[uVar10] == '0');
        uVar10 = uVar10 + lVar16;
        iVar14 = (int)uVar10;
        memmove(__s + 1,__s + 2,uVar10 & 0xffffffff);
        uVar8 = param_4[3];
        uVar9 = uVar9 + (uVar10 & 0xffffffff);
        iVar3 = iVar14;
        if (uVar8 < uVar9) goto LAB_01881ac0;
      }
      if (uVar9 <= uVar8) {
        uVar8 = uVar9;
      }
      iVar5 = iVar5 - iVar14;
      goto LAB_01881b18;
    }
    uVar8 = param_4[3];
    uVar15 = lVar16 + uVar15;
    if (uVar8 < uVar15) {
      (**(code **)*param_4)(param_4,uVar15);
      uVar8 = param_4[3];
    }
    if (uVar15 <= uVar8) {
      uVar8 = uVar15;
    }
  }
  iVar5 = 0;
LAB_01881b18:
  param_4[2] = uVar8;
  return iVar5;
}


// ==== 01881b34  FUN_01881b34  size=916

int FUN_01881b34(undefined8 param_1,uint param_2,ulong param_3,undefined8 *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 uVar11;
  long lVar12;
  char *pcVar13;
  int iVar14;
  char *__s;
  ulong uVar15;
  long lVar16;
  char local_48 [8];
  
  uVar2 = (uint)(param_3 >> 0x20);
  uVar4 = uVar2 & 0xff;
  uVar1 = param_2 - 1;
  if ((int)param_2 < 0) {
    uVar1 = 5;
  }
  if (1 < uVar4) {
    uVar1 = param_2;
  }
  puVar6 = (undefined2 *)((ulong)local_48 | 1);
  local_48[0] = '%';
  if (((param_3 >> 0x34 & 1) != 0) && ((uVar2 & 0xff) == 3)) {
    puVar6 = (undefined2 *)((ulong)local_48 | 2);
    local_48[1] = 0x23;
  }
  puVar7 = puVar6;
  if (-1 < (int)uVar1) {
    puVar7 = puVar6 + 1;
    *puVar6 = 0x2a2e;
  }
  *(undefined1 *)puVar7 = 0x4c;
  if (uVar4 == 3) {
    uVar11 = 0x61;
    if ((param_3 & 0x1000000000000) != 0) {
      uVar11 = 0x41;
    }
  }
  else {
    uVar11 = 0x65;
    if (uVar4 == 2) {
      uVar11 = 0x66;
    }
  }
  *(undefined1 *)((long)puVar7 + 1) = uVar11;
  *(undefined1 *)(puVar7 + 1) = 0;
  lVar16 = param_4[2];
  uVar9 = lVar16 + 1;
  if ((int)uVar1 < 0) {
    while( true ) {
      while( true ) {
        lVar12 = param_4[3];
        __s = (char *)(param_4[1] + lVar16);
        uVar4 = snprintf(__s,lVar12 - lVar16,local_48,param_1);
        if (-1 < (int)uVar4) break;
        if (param_4[3] != -1) {
          (**(code **)*param_4)(param_4,param_4[3] + 1);
        }
      }
      if ((ulong)uVar4 < (ulong)(lVar12 - lVar16)) break;
      if ((ulong)param_4[3] < uVar9 + uVar4) {
        (**(code **)*param_4)(param_4);
      }
    }
  }
  else {
    while( true ) {
      while( true ) {
        lVar12 = param_4[3];
        __s = (char *)(param_4[1] + lVar16);
        uVar4 = snprintf(__s,lVar12 - lVar16,local_48,param_1,(ulong)uVar1);
        if (-1 < (int)uVar4) break;
        if (param_4[3] != -1) {
          (**(code **)*param_4)(param_4,param_4[3] + 1);
        }
      }
      if ((ulong)uVar4 < (ulong)(lVar12 - lVar16)) break;
      if ((ulong)param_4[3] < uVar9 + uVar4) {
        (**(code **)*param_4)(param_4);
      }
    }
  }
  uVar15 = (ulong)uVar4;
  if ((uVar2 & 0xff) == 2) {
    if (uVar1 != 0) {
      lVar16 = 0;
      do {
        lVar12 = lVar16 + uVar15;
        lVar16 = lVar16 + -1;
      } while ((byte)__s[lVar12 + -1] - 0x30 < 10);
      memmove(__s + lVar16 + uVar15,__s + lVar16 + uVar15 + 1,(ulong)~(uint)lVar16);
      uVar9 = param_4[3];
      uVar15 = (ulong)(uVar4 - 1);
      if (uVar9 < uVar15) {
        (**(code **)*param_4)(param_4,uVar15);
        uVar9 = param_4[3];
      }
      if (uVar15 <= uVar9) {
        uVar9 = uVar15;
      }
      param_4[2] = uVar9;
      return (uint)lVar16 + 1;
    }
    uVar8 = param_4[3];
    if (uVar8 < uVar15) {
      (**(code **)*param_4)(param_4,uVar15);
      uVar8 = param_4[3];
    }
    if (uVar15 <= uVar8) {
      uVar8 = uVar15;
    }
  }
  else {
    if ((uVar2 & 0xff) != 3) {
      uVar10 = uVar15;
      lVar16 = 1;
      do {
        lVar12 = lVar16;
        uVar8 = uVar10;
        uVar10 = uVar8 - 1;
        lVar16 = lVar12 + -1;
      } while (__s[uVar10] != 'e');
      iVar14 = 0;
      do {
        lVar16 = lVar12 + uVar15;
        lVar12 = lVar12 + 1;
        iVar14 = (int)__s[lVar16] + iVar14 * 10 + -0x30;
      } while (lVar12 != 0);
      iVar5 = -iVar14;
      if (__s[uVar8] != '-') {
        iVar5 = iVar14;
      }
      if (uVar10 == 1) {
        iVar14 = 0;
        uVar8 = param_4[3];
        iVar3 = 0;
        if (uVar8 < uVar9) {
LAB_01881e54:
          iVar14 = iVar3;
          (**(code **)*param_4)(param_4,uVar9);
          uVar8 = param_4[3];
        }
      }
      else {
        lVar16 = -1;
        pcVar13 = __s;
        do {
          pcVar13 = pcVar13 + -1;
          lVar16 = lVar16 + -1;
        } while (pcVar13[uVar10] == '0');
        uVar10 = uVar10 + lVar16;
        iVar14 = (int)uVar10;
        memmove(__s + 1,__s + 2,uVar10 & 0xffffffff);
        uVar8 = param_4[3];
        uVar9 = uVar9 + (uVar10 & 0xffffffff);
        iVar3 = iVar14;
        if (uVar8 < uVar9) goto LAB_01881e54;
      }
      if (uVar9 <= uVar8) {
        uVar8 = uVar9;
      }
      iVar5 = iVar5 - iVar14;
      goto LAB_01881eac;
    }
    uVar8 = param_4[3];
    uVar15 = lVar16 + uVar15;
    if (uVar8 < uVar15) {
      (**(code **)*param_4)(param_4,uVar15);
      uVar8 = param_4[3];
    }
    if (uVar15 <= uVar8) {
      uVar8 = uVar15;
    }
  }
  iVar5 = 0;
LAB_01881eac:
  param_4[2] = uVar8;
  return iVar5;
}


// ==== 01881ec8  FUN_01881ec8  size=2212

ulong FUN_01881ec8(undefined1 param_1 [16],uint param_2,ulong param_3,undefined8 *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  double dVar4;
  bool bVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  char cVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  char *pcVar19;
  char *pcVar20;
  ulong uVar21;
  long lVar22;
  int iVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  uint uVar27;
  ulong uVar28;
  uint uVar29;
  float fVar30;
  undefined1 auVar31 [16];
  uint local_64;
  
  uVar25 = (ulong)param_2;
  dVar4 = param_1._0_8_;
  uVar26 = param_3 & 0xff00000000;
  if (dVar4 <= 0.0) {
    if (((int)param_2 < 1) || (uVar26 != 0x200000000)) {
      lVar16 = param_4[2];
      uVar25 = lVar16 + 1;
      if ((ulong)param_4[3] < uVar25) {
        (**(code **)*param_4)(param_4);
        lVar16 = param_4[2];
        uVar25 = lVar16 + 1;
      }
      uVar26 = 0;
      param_4[2] = uVar25;
      *(undefined1 *)(param_4[1] + lVar16) = 0x30;
    }
    else {
      uVar26 = param_4[3];
      if (uVar26 < uVar25) {
        (**(code **)*param_4)(param_4,uVar25);
        uVar26 = param_4[3];
      }
      if (uVar25 <= uVar26) {
        uVar26 = uVar25;
      }
      param_4[2] = uVar26;
      memset((void *)param_4[1],0x30,uVar25);
      uVar26 = (ulong)-param_2;
    }
    goto LAB_018826e4;
  }
  if ((param_3 >> 0x33 & 1) != 0) {
    uVar25 = FUN_018817a8(uVar25,param_3,param_4);
    return uVar25;
  }
  if ((int)param_2 < 0) {
    if ((param_3 >> 0x32 & 1) == 0) {
      auVar31 = FUN_01880dc0();
      uVar26 = auVar31._8_8_;
      FUN_00690ac8(param_4,auVar31._0_8_);
    }
    else {
      uVar25 = FUN_018809cc((float)dVar4);
      uVar26 = uVar25 >> 0x20;
      FUN_006906fc(param_4,uVar25);
    }
    goto LAB_018826e4;
  }
  uVar13 = param_1._4_4_ >> 0x14;
  uVar2 = uVar13 & 0x7ff;
  uVar25 = (ulong)dVar4 & 0xfffffffffffff;
  if (uVar2 != 0) {
    uVar25 = (ulong)dVar4 & 0xfffffffffffff | 0x10000000000000;
  }
  uVar8 = 0xfffffbce;
  if (uVar2 != 0) {
    uVar8 = (uVar13 & 0x7ff) - 0x433;
  }
  uVar14 = uVar25;
  uVar13 = uVar8;
  if (uVar25 >> 0x34 == 0) {
    uVar14 = (LZCOUNT((ulong)dVar4 & 0xfffffffffffff) | 0xffffffffffffffc0U) + 0x35;
    uVar24 = uVar14;
    do {
      uVar13 = uVar13 - 1;
      uVar24 = uVar24 - 1;
    } while (uVar24 != 0);
    uVar14 = uVar25 << (uVar14 & 0x3f);
  }
  iVar17 = (int)((ulong)(((long)(-0x3200000000 - ((ulong)uVar13 << 0x20)) >> 0x20) * 0x4d104d42 +
                        0xffffffff) >> 0x20);
  uVar1 = iVar17 + 0x15b;
  uVar29 = iVar17 + 0x162;
  if (-1 < (int)uVar1) {
    uVar29 = uVar1;
  }
  lVar16 = ((long)((ulong)uVar29 << 0x20) >> 0x23) + 1;
  auVar31._8_8_ = 0;
  auVar31._0_8_ = *(ulong *)(PTR_DAT_019a9fb8 + lVar16 * 8);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar14 * 0x800;
  uVar24 = SUB168(auVar31 * auVar3,8) -
           ((long)(*(ulong *)(PTR_DAT_019a9fb8 + lVar16 * 8) * uVar14 * 0x800) >> 0x3f);
  uVar21 = (ulong)(-(uVar13 + (int)*(short *)(PTR_DAT_019a9fc0 + lVar16 * 2)) - 0x35);
  pcVar20 = (char *)param_4[1];
  uVar28 = uVar24 >> (uVar21 & 0x3f);
  iVar18 = (int)lVar16;
  uVar14 = *(long *)(PTR_DAT_01997360 + (ulong)((uint)LZCOUNT((uint)uVar28 | 1) ^ 0x1f) * 8) +
           (uVar28 & 0xffffffff);
  uVar10 = uVar14 >> 0x20;
  iVar17 = iVar18 * -8 + 0x15c;
  local_64 = (uint)(uVar14 >> 0x20);
  if (uVar26 == 0x200000000) {
    iVar23 = iVar17 + local_64;
    if ((0 < iVar23) && (0x7fffffff - iVar23 < (int)param_2)) {
      uVar6 = FUN_01920e78(0x10);
                    /* try { // try from 01882748 to 01882753 has its CatchHandler @ 0188276c */
      FUN_01703bd0(uVar6,"number is too big");
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_019a8198,PTR_thunk_FUN_019237ac_019a9f78);
    }
    param_2 = iVar23 + param_2;
    if (0 < (int)param_2) goto LAB_01882048;
    if ((int)param_2 < 0) {
      uVar24 = 0;
      goto LAB_0188264c;
    }
    lVar16 = *(long *)(PTR_DAT_019a9fc8 + ((long)(uVar14 - 0x100000000) >> 0x20) * 8) <<
             (uVar21 & 0x3f);
    uVar14 = uVar24 / 10;
    if ((uVar14 <= lVar16 - uVar14) && (0x13 < lVar16 + uVar14 * -2)) {
      cVar11 = '0';
LAB_0188263c:
      *pcVar20 = cVar11;
      uVar24 = 1;
      goto LAB_0188264c;
    }
    if ((99 < uVar24) && (lVar16 - (uVar14 - 10) <= uVar14 - 10)) {
      cVar11 = '1';
      goto LAB_0188263c;
    }
    iVar23 = 0;
    param_2 = 0;
LAB_01882580:
    local_64 = iVar23 + iVar18 * -8 + local_64 + 0x15b;
    if ((param_3 >> 0x32 & 1) == 0) {
      bVar5 = (param_1 & (undefined1  [16])0xfffffffffffff) == (undefined1  [16])0x0 && 1 < uVar2;
    }
    else {
      fVar30 = (float)dVar4;
      uVar13 = (uint)fVar30 >> 0x17;
      uVar2 = (uint)fVar30 & 0x7fffff;
      uVar25 = (ulong)uVar2;
      if (uVar13 != 0) {
        uVar25 = (ulong)uVar2 | 0x800000;
      }
      uVar8 = 0xffffff6b;
      if (uVar13 != 0) {
        uVar8 = uVar13 - 0x96;
      }
      bVar5 = (uint)fVar30 >> 0x18 != 0 && uVar2 == 0;
    }
    if (0x2fe < (int)param_2) {
      param_2 = 0x2ff;
    }
    FUN_01882780(uVar25,uVar8,bVar5,param_2,param_4,&local_64);
  }
  else {
LAB_01882048:
    uVar14 = 1L << (uVar21 & 0x3f);
    uVar13 = param_2;
    if ((int)param_2 < 2) {
      uVar13 = 1;
    }
    uVar9 = uVar14 - 1;
    uVar1 = uVar13 - 1;
    uVar12 = 0;
    do {
      uVar15 = uVar12;
      uVar27 = (uint)uVar28;
      uVar29 = 0;
      uVar7 = uVar27;
      switch((int)uVar10) {
      case 1:
        break;
      case 2:
        uVar7 = (uint)((uVar28 & 0xffffffff) / 10);
        uVar29 = uVar27 + (int)((uVar28 & 0xffffffff) / 10) * -10;
        break;
      case 3:
        uVar7 = (uint)((uVar28 & 0xffffffff) / 100);
        uVar29 = uVar27 + (int)((uVar28 & 0xffffffff) / 100) * -100;
        break;
      case 4:
        uVar7 = (uint)((uVar28 & 0xffffffff) / 1000);
        uVar29 = uVar27 + (int)((uVar28 & 0xffffffff) / 1000) * -1000;
        break;
      case 5:
        uVar7 = (uint)((uVar28 & 0xffffffff) / 10000);
        uVar29 = uVar27 + (int)((uVar28 & 0xffffffff) / 10000) * -10000;
        break;
      case 6:
        uVar7 = uVar27 / 100000;
        uVar29 = uVar27 % 100000;
        break;
      case 7:
        uVar7 = uVar27 / 1000000;
        uVar29 = uVar27 % 1000000;
        break;
      case 8:
        uVar7 = uVar27 / 10000000;
        uVar29 = uVar27 % 10000000;
        break;
      case 9:
        uVar7 = uVar27 / 100000000;
        uVar29 = uVar27 % 100000000;
        break;
      case 10:
        uVar7 = uVar27 / 1000000000;
        uVar29 = uVar27 % 1000000000;
        break;
      default:
        uVar7 = 0;
        uVar29 = uVar27;
      }
      uVar12 = uVar15 + 1;
      uVar10 = (long)(int)uVar10 - 1;
      local_64 = (uint)uVar10;
      pcVar20[uVar15] = (char)uVar7 + '0';
      if (uVar1 == uVar15) {
        uVar14 = ((ulong)uVar29 << (uVar21 & 0x3f)) + (uVar9 & uVar24);
        lVar16 = *(long *)(PTR_DAT_019a9fc8 + uVar10 * 8) << (uVar21 & 0x3f);
        if (lVar16 - uVar14 < uVar14) {
LAB_0188236c:
          if (lVar16 - (uVar14 - 1) <= uVar14 - 1) {
            pcVar20[uVar1] = (char)uVar7 + '1';
            uVar25 = uVar15;
            if (uVar1 == 0) goto LAB_01882454;
            goto LAB_01882424;
          }
        }
        else {
          if (1 < lVar16 + uVar14 * -2) goto LAB_0188248c;
          if (uVar14 != 0) goto LAB_0188236c;
        }
        iVar23 = (int)uVar12;
        goto LAB_01882580;
      }
      uVar10 = uVar10 & 0xffffffff;
      uVar28 = (ulong)uVar29;
    } while (0 < (int)local_64);
    uVar10 = (uVar9 & uVar24) * 10;
    local_64 = local_64 - 1;
    uVar28 = uVar10 & uVar9;
    uVar24 = uVar15 + 2;
    iVar23 = (int)uVar24;
    pcVar19 = pcVar20 + uVar12;
    cVar11 = (char)(uVar10 >> (uVar21 & 0x3f));
    *pcVar19 = cVar11 + '0';
    if (uVar28 < 0xb) goto LAB_01882580;
    if (iVar23 < (int)param_2) {
      uVar10 = 10;
      do {
        uVar24 = uVar12;
        uVar15 = uVar10;
        uVar12 = uVar28 * 10;
        uVar10 = uVar15 * 10;
        uVar28 = uVar12 & uVar9;
        cVar11 = (char)(uVar12 >> (uVar21 & 0x3f));
        local_64 = local_64 - 1;
        pcVar20[uVar24 + 1] = cVar11 + '0';
        if (uVar28 <= uVar10) {
          iVar23 = (int)uVar24 + 2;
          goto LAB_01882580;
        }
        uVar12 = uVar24 + 1;
      } while ((int)uVar12 + 1 < (int)param_2);
      pcVar19 = pcVar20 + uVar12;
      uVar24 = uVar24 + 2;
    }
    else {
      uVar15 = 1;
      uVar10 = 10;
    }
    iVar23 = (int)uVar24;
    if ((uVar14 <= uVar10) || (uVar14 - uVar10 <= uVar10)) goto LAB_01882580;
    if ((uVar14 - uVar28 < uVar28) ||
       (uVar21 = uVar14 + uVar28 * -2, uVar21 <= uVar15 * 0x14 && uVar15 * 0x14 - uVar21 != 0)) {
      if ((uVar28 < uVar10) || (uVar28 - uVar10 < uVar14 - (uVar28 - uVar10))) goto LAB_01882580;
      uVar25 = uVar24 & 0xffffffff;
      lVar22 = (long)iVar23;
      *pcVar19 = cVar11 + '1';
      lVar16 = uVar25 + 1;
      do {
        if ((byte)pcVar20[lVar22 + -1] < 0x3a) break;
        pcVar20[lVar22 + -1] = '0';
        uVar2 = (int)lVar22 - 2;
        lVar16 = lVar16 + -1;
        lVar22 = lVar22 + -1;
        pcVar20[uVar2] = pcVar20[uVar2] + '\x01';
      } while (2 < lVar16);
      if ('9' < *pcVar20) {
        *pcVar20 = '1';
        if (uVar26 == 0x200000000) {
          uVar24 = (ulong)((int)uVar12 + 2);
          pcVar20[uVar25] = '0';
        }
        else {
          iVar17 = iVar18 * -8 + 0x15d;
        }
      }
    }
LAB_0188264c:
    uVar24 = uVar24 & 0xffffffff;
    local_64 = local_64 + iVar17;
    uVar25 = param_4[3];
    if (uVar25 < uVar24) {
      (**(code **)*param_4)(param_4,uVar24);
      uVar25 = param_4[3];
    }
    if (uVar24 <= uVar25) {
      uVar25 = uVar24;
    }
    param_4[2] = uVar25;
  }
  if ((uVar26 != 0x200000000) && ((param_3 >> 0x34 & 1) == 0)) {
    uVar25 = param_4[2];
    if (uVar25 != 0) {
      do {
        if (*(char *)(param_4[1] + -1 + uVar25) != '0') {
          uVar26 = param_4[3];
          if (uVar26 < uVar25) {
            (**(code **)*param_4)(param_4,uVar25);
            uVar26 = param_4[3];
          }
          goto LAB_018826d4;
        }
        uVar25 = uVar25 - 1;
        local_64 = local_64 + 1;
      } while (uVar25 != 0);
    }
    uVar26 = param_4[3];
    uVar25 = 0;
LAB_018826d4:
    if (uVar25 <= uVar26) {
      uVar26 = uVar25;
    }
    param_4[2] = uVar26;
  }
  uVar26 = (ulong)local_64;
LAB_018826e4:
  return uVar26 & 0xffffffff;
  while( true ) {
    pcVar20[uVar25] = '0';
    uVar2 = (int)uVar25 - 1;
    lVar16 = uVar25 + 1;
    pcVar20[uVar2] = pcVar20[uVar2] + '\x01';
    uVar25 = uVar25 - 1;
    if (lVar16 < 3) break;
LAB_01882424:
    if (pcVar20[uVar25] < ':') break;
  }
LAB_01882454:
  if (*pcVar20 < ':') {
LAB_0188248c:
    uVar24 = uVar12 & 0xffffffff;
  }
  else {
    *pcVar20 = '1';
    if (uVar26 == 0x200000000) {
      uVar24 = (ulong)(uVar13 + 1);
      pcVar20[uVar15 + 1] = '0';
    }
    else {
      uVar24 = uVar12 & 0xffffffff;
      iVar17 = iVar18 * -8 + 0x15d;
    }
  }
  goto LAB_0188264c;
}


// ==== 01882780  FUN_01882780  size=3672

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01882780(long param_1,int param_2,ulong param_3,ulong param_4,undefined8 *param_5,
                 int *param_6)

{
  undefined8 **ppuVar1;
  undefined8 **ppuVar2;
  int iVar3;
  undefined8 **ppuVar4;
  undefined8 **ppuVar5;
  ulong uVar6;
  undefined8 **ppuVar7;
  bool bVar8;
  bool bVar9;
  char cVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  uint uVar22;
  uint uVar23;
  undefined1 uVar24;
  undefined4 uVar25;
  int iVar26;
  ulong uVar27;
  undefined8 *puVar28;
  ulong uVar29;
  undefined8 **ppuVar30;
  int iVar31;
  ulong uVar32;
  undefined8 *puVar33;
  undefined *puVar34;
  uint uVar35;
  uint uVar36;
  undefined8 *local_320;
  undefined4 *local_318;
  undefined8 *local_310;
  undefined8 *puStack_308;
  undefined4 local_300 [34];
  uint local_278;
  undefined8 *local_270;
  undefined8 *local_268;
  undefined8 *local_260;
  undefined8 *puStack_258;
  undefined8 local_250 [17];
  uint local_1c8;
  undefined8 *local_1c0;
  undefined4 *local_1b8;
  undefined8 *local_1b0;
  undefined8 *puStack_1a8;
  undefined4 local_1a0 [34];
  uint local_118;
  undefined8 *local_110;
  undefined4 *local_108;
  undefined8 *local_100;
  undefined8 *puStack_f8;
  undefined4 local_f0;
  undefined4 local_ec;
  uint local_68;
  
  puVar34 = PTR_DAT_019a9fd0;
  uVar12 = 1;
  if ((param_3 & 1) != 0) {
    uVar12 = 2;
  }
  uVar29 = param_4 & 0xffffffff;
  local_320 = (undefined8 *)(PTR_DAT_019a9fd0 + 0x10);
  uVar27 = param_1 << (ulong)uVar12;
  local_68 = 0;
  local_118 = 0;
  local_1c8 = 0;
  local_278 = 0;
  puStack_f8 = _UNK_004125b8;
  local_100 = _DAT_004125b0;
  puStack_1a8 = _UNK_004125b8;
  local_1b0 = _DAT_004125b0;
  puStack_258 = _UNK_004125b8;
  local_260 = _DAT_004125b0;
  puStack_308 = _UNK_004125b8;
  local_310 = _DAT_004125b0;
  uVar25 = (undefined4)uVar27;
  uVar17 = (undefined4)(uVar27 >> 0x20);
  local_318 = local_300;
  local_270 = local_320;
  local_268 = local_250;
  local_1c0 = local_320;
  local_1b8 = local_1a0;
  local_110 = local_320;
  local_108 = &local_f0;
  if (param_2 < 0) {
    if (*param_6 < 0) {
                    /* try { // try from 01883114 to 01883233 has its CatchHandler @ 018835e8 */
      FUN_0188397c(&local_110,-*param_6);
      puVar28 = local_100;
      if (puStack_258 < local_100) {
        (*(code *)*local_270)(&local_270,local_100);
        local_260 = puStack_258;
        if (puVar28 <= puStack_258) {
          local_260 = puVar28;
        }
LAB_01883260:
        memmove(local_268,local_108,(long)puVar28 << 2);
      }
      else {
        local_260 = local_100;
        if (local_100 != (undefined8 *)0x0) goto LAB_01883260;
      }
      puVar28 = local_100;
      local_1c8 = local_68;
      if ((param_3 & 1) == 0) {
        ppuVar30 = (undefined8 **)0x0;
      }
      else {
        if (puStack_308 < local_100) {
                    /* try { // try from 01883294 to 0188329f has its CatchHandler @ 018835e8 */
          (*(code *)*local_320)(&local_320,local_100);
          local_310 = puStack_308;
          if (puVar28 <= puStack_308) {
            local_310 = puVar28;
          }
LAB_01883404:
          memmove(local_318,local_108,(long)puVar28 << 2);
        }
        else {
          local_310 = local_100;
          if (local_100 != (undefined8 *)0x0) goto LAB_01883404;
        }
        ppuVar30 = &local_320;
        local_278 = local_68;
                    /* try { // try from 01883420 to 018834bf has its CatchHandler @ 018835e8 */
        FUN_018838c4(&local_320,1);
      }
      if (local_100 != (undefined8 *)0x0) {
        uVar18 = 0;
        puVar28 = (undefined8 *)0x0;
        do {
          puVar33 = (undefined8 *)((long)puVar28 + 1);
          uVar32 = (uVar27 & 0xfffffffe) * (ulong)(uint)local_108[(long)puVar28] +
                   (uVar18 & 0xffffffff);
          uVar18 = (uVar27 >> 0x20) * (ulong)(uint)local_108[(long)puVar28] + (uVar18 >> 0x20) +
                   (uVar32 >> 0x20);
          local_108[(long)puVar28] = (int)uVar32;
          puVar28 = puVar33;
        } while (local_100 != puVar33);
        for (; uVar18 != 0; uVar18 = uVar18 >> 0x20) {
          puVar28 = (undefined8 *)((long)local_100 + 1);
          if (puStack_f8 < puVar28) {
                    /* try { // try from 018834f4 to 018834fb has its CatchHandler @ 018835e4 */
            (*(code *)*local_110)(&local_110);
            puVar28 = (undefined8 *)((long)local_100 + 1);
          }
          local_108[(long)local_100] = (int)uVar18;
          local_100 = puVar28;
        }
      }
      *local_1b8 = 1;
      if (puStack_1a8 == (undefined8 *)0x0) {
        (*(code *)*local_1c0)(&local_1c0,1);
      }
      local_1b0 = (undefined8 *)(ulong)(puStack_1a8 != (undefined8 *)0x0);
      local_118 = 0;
      FUN_018838c4(&local_1c0,uVar12 - param_2);
    }
    else {
      if (uVar27 >> 0x20 == 0) {
        puVar28 = (undefined8 *)0x0;
        puVar33 = (undefined8 *)0x1;
        local_f0 = uVar25;
        if (_UNK_004125b8 == (undefined8 *)0x0) goto LAB_01883188;
      }
      else {
        puVar33 = (undefined8 *)0x2;
        puVar28 = (undefined8 *)0x1;
        local_f0 = uVar25;
        local_ec = uVar17;
        if (_UNK_004125b8 < (undefined8 *)0x2) {
LAB_01883188:
          local_f0 = uVar25;
          (*(code *)*local_320)(&local_110,puVar33);
        }
      }
      local_100 = puVar33;
      if (puStack_f8 <= puVar28) {
        local_100 = puStack_f8;
      }
      local_68 = 0;
      FUN_0188397c(&local_1c0,*param_6);
      FUN_018838c4(&local_1c0,uVar12 - param_2);
      *(undefined4 *)local_268 = 1;
      if (puStack_258 == (undefined8 *)0x0) {
        (*(code *)*local_270)(&local_270,1);
      }
      local_260 = (undefined8 *)(ulong)(puStack_258 != (undefined8 *)0x0);
      local_1c8 = 0;
      if ((param_3 & 1) == 0) {
        ppuVar30 = (undefined8 **)0x0;
      }
      else {
        *local_318 = 2;
        if (puStack_308 == (undefined8 *)0x0) {
          (*(code *)*local_320)(&local_320,1);
        }
        local_310 = (undefined8 *)(ulong)(puStack_308 != (undefined8 *)0x0);
        ppuVar30 = &local_320;
        local_278 = 0;
      }
    }
  }
  else {
    if (uVar27 >> 0x20 == 0) {
      puVar28 = (undefined8 *)0x0;
      puVar33 = (undefined8 *)0x1;
      local_f0 = uVar25;
      if (_UNK_004125b8 == (undefined8 *)0x0) goto LAB_018828a8;
    }
    else {
      puVar33 = (undefined8 *)0x2;
      puVar28 = (undefined8 *)0x1;
      local_f0 = uVar25;
      local_ec = uVar17;
      if (_UNK_004125b8 < (undefined8 *)0x2) {
LAB_018828a8:
                    /* try { // try from 018828b0 to 018829df has its CatchHandler @ 018835e8 */
        local_f0 = uVar25;
        (*(code *)*local_320)(&local_110,puVar33);
      }
    }
    local_100 = puVar33;
    if (puStack_f8 <= puVar28) {
      local_100 = puStack_f8;
    }
    local_68 = 0;
    FUN_018838c4(&local_110,param_2);
    *(undefined4 *)local_268 = 1;
    if (puStack_258 == (undefined8 *)0x0) {
      (*(code *)*local_270)(&local_270,1);
    }
    local_260 = (undefined8 *)(ulong)(puStack_258 != (undefined8 *)0x0);
    local_1c8 = 0;
    FUN_018838c4(&local_270,param_2);
    if ((param_3 & 1) == 0) {
      ppuVar30 = (undefined8 **)0x0;
    }
    else {
      *local_318 = 1;
      if (puStack_308 == (undefined8 *)0x0) {
        (*(code *)*local_320)(&local_320,1);
      }
      local_310 = (undefined8 *)(ulong)(puStack_308 != (undefined8 *)0x0);
      ppuVar30 = &local_320;
      local_278 = 0;
      FUN_018838c4(&local_320,param_2 + 1);
    }
    FUN_0188397c(&local_1c0,*param_6);
    FUN_018838c4(&local_1c0,(ulong)uVar12);
  }
  iVar26 = (int)param_4;
  if (iVar26 < 0) {
    lVar19 = param_5[1];
    ppuVar1 = ppuVar30 + 2;
    ppuVar2 = ppuVar30 + 1;
    ppuVar4 = &local_270;
    if (ppuVar30 != (undefined8 **)0x0) {
      ppuVar4 = ppuVar30;
    }
    uVar27 = 0;
    uVar12 = ~(uint)param_1 & 1;
    ppuVar7 = &local_268;
    ppuVar5 = &local_260;
    if (ppuVar30 != (undefined8 **)0x0) {
      ppuVar7 = ppuVar2;
      ppuVar5 = ppuVar1;
    }
    do {
                    /* try { // try from 01882bd8 to 01882be3 has its CatchHandler @ 018835f8 */
      bVar11 = FUN_01883ae0(&local_110,&local_1c0);
      iVar26 = local_68 + (uint)local_100;
      iVar31 = local_1c8 + (int)local_260;
      bVar8 = SBORROW4(iVar26,iVar31);
      iVar14 = iVar26 - iVar31;
      bVar9 = iVar26 == iVar31;
      if (bVar9) {
        uVar22 = (uint)local_100 - 1;
        uVar15 = (int)local_260 - 1;
        uVar23 = uVar22 - uVar15 & ((int)(uVar22 - uVar15) >> 0x1f ^ 0xffffffffU);
        if ((int)uVar23 < (int)(uint)local_100) {
          iVar13 = uVar23 - 1;
          iVar31 = (int)local_260 + ~(uint)local_100 + uVar23;
          uVar22 = (uint)local_100;
          do {
            uVar22 = uVar22 - 1;
            uVar16 = *(uint *)((long)local_268 + (ulong)uVar15 * 4);
            if (local_108[uVar22] != uVar16) {
              iVar31 = -1;
              if (uVar16 < (uint)local_108[uVar22]) {
                iVar31 = 1;
              }
              goto LAB_01882c78;
            }
            uVar15 = uVar15 - 1;
          } while ((int)uVar23 < (int)uVar22);
          bVar8 = SBORROW4(iVar13,iVar31);
          iVar14 = iVar13 - iVar31;
          bVar9 = iVar13 == iVar31;
        }
        else {
          bVar8 = SBORROW4(uVar22,uVar15);
          iVar14 = uVar22 - uVar15;
          bVar9 = uVar22 == uVar15;
        }
        if (!bVar9) goto LAB_01882c70;
        iVar31 = 0;
      }
      else {
LAB_01882c70:
        iVar31 = -1;
        if (!bVar9 && iVar14 < 0 == bVar8) {
          iVar31 = 1;
        }
      }
LAB_01882c78:
      uVar23 = *(uint *)(ppuVar4 + 0x15);
      iVar14 = uVar23 + *(int *)ppuVar5;
      iVar13 = iVar14;
      if (iVar14 <= iVar26) {
        iVar13 = iVar26;
      }
      iVar3 = local_118 + (uint)local_1b0;
      if (iVar13 + 1 < iVar3) {
LAB_01882ca4:
        iVar26 = -1;
      }
      else if (iVar3 < iVar13) {
LAB_01882cb4:
        iVar26 = 1;
      }
      else {
        uVar22 = uVar23;
        if ((int)local_68 <= (int)uVar23) {
          uVar22 = local_68;
        }
        uVar15 = local_118;
        if ((int)uVar22 <= (int)local_118) {
          uVar15 = uVar22;
        }
        if ((int)uVar15 < iVar3) {
          uVar29 = 0;
          iVar13 = iVar3;
          uVar22 = (uint)local_1b0;
          do {
            uVar22 = uVar22 - 1;
            uVar16 = 0;
            if (((int)local_68 < iVar13) && (iVar13 <= iVar26)) {
              uVar16 = local_108[~local_68 + iVar13];
            }
            uVar35 = 0;
            if (((int)uVar23 < iVar13) && (iVar13 <= iVar14)) {
              uVar35 = *(uint *)((long)*ppuVar7 + (ulong)(~uVar23 + iVar13) * 4);
            }
            uVar36 = 0;
            if (((int)local_118 < iVar13) && (iVar13 <= iVar3)) {
              uVar36 = local_1b8[uVar22];
            }
            uVar18 = (uVar29 | uVar36) - ((ulong)uVar16 + (ulong)uVar35);
            if ((uVar29 | uVar36) < (ulong)uVar16 + (ulong)uVar35) goto LAB_01882cb4;
            if (1 < uVar18) goto LAB_01882ca4;
            iVar13 = iVar13 + -1;
            uVar29 = uVar18 << 0x20;
          } while ((int)uVar15 < iVar13);
        }
        else {
          uVar29 = 0;
        }
        iVar26 = -(uint)(uVar29 != 0);
      }
      uVar29 = uVar27 + 1;
      *(byte *)(lVar19 + uVar27) = bVar11 + 0x30;
      puVar34 = PTR_DAT_019a9fd0;
      if ((iVar31 < (int)uVar12) || (0 < (int)(iVar26 + uVar12))) goto LAB_01882f14;
      if (local_100 != (undefined8 *)0x0) {
        uVar27 = 0;
        puVar28 = (undefined8 *)0x0;
        do {
          puVar33 = (undefined8 *)((long)puVar28 + 1);
          uVar18 = uVar27 + (ulong)(uint)local_108[(long)puVar28] * 10;
          uVar27 = uVar18 >> 0x20;
          local_108[(long)puVar28] = (int)uVar18;
          puVar28 = puVar33;
        } while (local_100 != puVar33);
        iVar26 = (int)(uVar18 >> 0x20);
        if (iVar26 != 0) {
          puVar28 = (undefined8 *)((long)local_100 + 1);
          puVar33 = local_100;
          if (puStack_f8 < puVar28) {
                    /* try { // try from 01882e10 to 01882f07 has its CatchHandler @ 018835ec */
            (*(code *)*local_110)(&local_110);
            puVar28 = (undefined8 *)((long)local_100 + 1);
            puVar33 = local_100;
          }
          local_100 = puVar28;
          local_108[(long)puVar33] = iVar26;
        }
      }
      if (local_260 != (undefined8 *)0x0) {
        uVar27 = 0;
        puVar28 = (undefined8 *)0x0;
        do {
          puVar33 = (undefined8 *)((long)puVar28 + 1);
          uVar18 = uVar27 + (ulong)*(uint *)((long)local_268 + (long)puVar28 * 4) * 10;
          uVar27 = uVar18 >> 0x20;
          *(int *)((long)local_268 + (long)puVar28 * 4) = (int)uVar18;
          puVar28 = puVar33;
        } while (local_260 != puVar33);
        iVar26 = (int)(uVar18 >> 0x20);
        if (iVar26 != 0) {
          puVar28 = (undefined8 *)((long)local_260 + 1);
          puVar33 = local_260;
          if (puStack_258 < puVar28) {
            (*(code *)*local_270)(&local_270);
            puVar28 = (undefined8 *)((long)local_260 + 1);
            puVar33 = local_260;
          }
          local_260 = puVar28;
          *(int *)((long)local_268 + (long)puVar33 * 4) = iVar26;
        }
      }
      uVar27 = uVar29;
      if ((ppuVar30 != (undefined8 **)0x0) && (puVar28 = *ppuVar1, puVar28 != (undefined8 *)0x0)) {
        puVar33 = (undefined8 *)0x0;
        uVar29 = 0;
        do {
          lVar20 = (long)puVar33 * 4;
          puVar33 = (undefined8 *)((long)puVar33 + 1);
          uVar18 = uVar29 + (ulong)*(uint *)((long)*ppuVar2 + lVar20) * 10;
          uVar29 = uVar18 >> 0x20;
          *(int *)((long)*ppuVar2 + lVar20) = (int)uVar18;
        } while (puVar28 != puVar33);
        iVar26 = (int)(uVar18 >> 0x20);
        if (iVar26 != 0) {
          puVar33 = ppuVar30[2];
          puVar28 = (undefined8 *)((long)puVar33 + 1);
          if (ppuVar30[3] < puVar28) {
            (*(code *)**ppuVar4)(ppuVar30);
            puVar33 = *ppuVar1;
            puVar28 = (undefined8 *)((long)puVar33 + 1);
          }
          *ppuVar1 = puVar28;
          *(int *)((long)*ppuVar2 + (long)puVar33 * 4) = iVar26;
        }
      }
    } while( true );
  }
  uVar27 = (long)iVar26 - 1;
  *param_6 = *param_6 - (int)uVar27;
  if (iVar26 == 0) {
    if (local_1b0 != (undefined8 *)0x0) {
      uVar27 = 0;
      puVar28 = (undefined8 *)0x0;
      do {
        puVar33 = (undefined8 *)((long)puVar28 + 1);
        uVar29 = uVar27 + (ulong)(uint)local_1b8[(long)puVar28] * 10;
        uVar27 = uVar29 >> 0x20;
        local_1b8[(long)puVar28] = (int)uVar29;
        puVar28 = puVar33;
      } while (local_1b0 != puVar33);
      iVar26 = (int)(uVar29 >> 0x20);
      if (iVar26 != 0) {
        puVar28 = (undefined8 *)((long)local_1b0 + 1);
        if (puStack_1a8 < puVar28) {
                    /* try { // try from 01883058 to 0188305f has its CatchHandler @ 018835e8 */
          (*(code *)*local_1c0)(&local_1c0);
          puVar28 = (undefined8 *)((long)local_1b0 + 1);
        }
        local_1b8[(long)local_1b0] = iVar26;
        local_1b0 = puVar28;
      }
    }
    iVar26 = local_68 + (uint)local_100;
    iVar31 = local_118 + (uint)local_1b0;
    if (iVar26 + 1 < iVar31) {
      uVar24 = 0x30;
      lVar19 = param_5[2];
      uVar27 = lVar19 + 1;
      if ((ulong)param_5[3] < uVar27) goto LAB_0188351c;
    }
    else if (iVar31 < iVar26) {
LAB_0188315c:
      uVar24 = 0x31;
      lVar19 = param_5[2];
      uVar27 = lVar19 + 1;
      if ((ulong)param_5[3] < uVar27) {
LAB_0188351c:
                    /* try { // try from 01883524 to 0188352b has its CatchHandler @ 018835d8 */
        (**(code **)*param_5)(param_5);
        lVar19 = param_5[2];
        uVar27 = lVar19 + 1;
      }
    }
    else {
      uVar12 = local_118;
      if ((int)local_68 <= (int)local_118) {
        uVar12 = local_68;
      }
      if ((int)uVar12 < iVar31) {
        uVar27 = 0;
        iVar14 = iVar31;
        uVar23 = (uint)local_1b0;
        do {
          uVar23 = uVar23 - 1;
          uVar22 = 0;
          uVar29 = 0;
          if (((int)local_68 < iVar14) && (iVar14 <= iVar26)) {
            uVar22 = local_108[~local_68 + iVar14];
            uVar29 = (ulong)uVar22;
          }
          uVar15 = 0;
          if (((int)local_118 < iVar14) && (iVar14 <= iVar31)) {
            uVar15 = local_1b8[uVar23];
          }
          uVar18 = (uVar27 | uVar15) - (uVar29 + uVar22);
          if ((uVar27 | uVar15) < uVar29 + uVar22) goto LAB_0188315c;
          iVar14 = iVar14 + -1;
        } while (((int)uVar12 < iVar14) && (uVar27 = uVar18 << 0x20, uVar18 < 2));
      }
      uVar24 = 0x30;
      lVar19 = param_5[2];
      uVar27 = lVar19 + 1;
      if ((ulong)param_5[3] < uVar27) goto LAB_0188351c;
    }
    param_5[2] = uVar27;
    *(undefined1 *)(param_5[1] + lVar19) = uVar24;
    goto LAB_01883544;
  }
  uVar18 = param_5[3];
  param_4 = param_4 & 0xffffffff;
  if (uVar18 < param_4) {
    (**(code **)*param_5)(param_5,param_4);
    uVar18 = param_5[3];
  }
  if (param_4 <= uVar18) {
    uVar18 = param_4;
  }
  param_5[2] = uVar18;
  if (1 < iVar26) {
    uVar18 = 0;
    do {
                    /* try { // try from 01882a2c to 01882aa3 has its CatchHandler @ 018835f0 */
      cVar10 = FUN_01883ae0(&local_110,&local_1c0);
      *(char *)(param_5[1] + uVar18) = cVar10 + '0';
      if (local_100 != (undefined8 *)0x0) {
        uVar32 = 0;
        puVar28 = (undefined8 *)0x0;
        do {
          puVar33 = (undefined8 *)((long)puVar28 + 1);
          uVar21 = uVar32 + (ulong)(uint)local_108[(long)puVar28] * 10;
          uVar32 = uVar21 >> 0x20;
          local_108[(long)puVar28] = (int)uVar21;
          puVar28 = puVar33;
        } while (local_100 != puVar33);
        iVar31 = (int)(uVar21 >> 0x20);
        if (iVar31 != 0) {
          puVar28 = (undefined8 *)((long)local_100 + 1);
          if (puStack_f8 < puVar28) {
            (*(code *)*local_110)(&local_110);
            puVar28 = (undefined8 *)((long)local_100 + 1);
          }
          local_108[(long)local_100] = iVar31;
          local_100 = puVar28;
        }
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 != (uVar27 & 0xffffffff));
  }
                    /* try { // try from 01882aa8 to 01882ab3 has its CatchHandler @ 018835e0 */
  uVar12 = FUN_01883ae0(&local_110,&local_1c0);
  iVar31 = local_68 + (uint)local_100;
  iVar14 = local_118 + (uint)local_1b0;
  if (iVar14 <= iVar31 + 1) {
    if (iVar31 <= iVar14) {
      uVar23 = local_118;
      if ((int)local_68 <= (int)local_118) {
        uVar23 = local_68;
      }
      if ((int)uVar23 < iVar14) {
        uVar18 = 0;
        iVar13 = iVar14;
        uVar22 = (uint)local_1b0;
        do {
          uVar22 = uVar22 - 1;
          uVar15 = 0;
          uVar32 = 0;
          if (((int)local_68 < iVar13) && (iVar13 <= iVar31)) {
            uVar15 = local_108[~local_68 + iVar13];
            uVar32 = (ulong)uVar15;
          }
          uVar16 = 0;
          if (((int)local_118 < iVar13) && (iVar13 <= iVar14)) {
            uVar16 = local_1b8[uVar22];
          }
          uVar21 = (uVar18 | uVar16) - (uVar32 + uVar15);
          if ((uVar18 | uVar16) < uVar32 + uVar15) goto LAB_01883364;
          if (1 < uVar21) goto LAB_018833ec;
          iVar13 = iVar13 + -1;
          uVar18 = uVar21 << 0x20;
        } while ((int)uVar23 < iVar13);
        bVar8 = uVar21 != 0;
      }
      else {
        bVar8 = false;
      }
      if (((uVar12 & 1) == 0) || (bVar8)) goto LAB_018833ec;
    }
LAB_01883364:
    if (uVar12 == 9) {
      *(undefined1 *)(param_5[1] + uVar27) = 0x3a;
      if (1 < iVar26) {
        lVar19 = (long)(iVar26 + -2);
        do {
          uVar12 = (int)uVar29 - 1;
          uVar29 = (ulong)uVar12;
          if (*(char *)(param_5[1] + uVar29) != ':') break;
          *(undefined1 *)(param_5[1] + uVar29) = 0x30;
          *(char *)(param_5[1] + lVar19) = *(char *)(param_5[1] + lVar19) + '\x01';
          lVar19 = lVar19 + -1;
        } while (1 < (int)uVar12);
      }
      if (*(char *)param_5[1] == ':') {
        *(char *)param_5[1] = '1';
        *param_6 = *param_6 + 1;
      }
      goto LAB_01883544;
    }
    uVar12 = uVar12 + 1;
  }
LAB_018833ec:
  *(char *)(param_5[1] + uVar27) = (char)uVar12 + '0';
LAB_01883544:
  puVar28 = (undefined8 *)(puVar34 + 0x10);
  local_320 = puVar28;
  if (local_318 != local_300) {
    free(local_318);
  }
  local_270 = puVar28;
  if (local_268 != local_250) {
    free(local_268);
  }
  puVar28 = (undefined8 *)(puVar34 + 0x10);
  local_1c0 = puVar28;
  if (local_1b8 != local_1a0) {
    free(local_1b8);
  }
  if (local_108 != &local_f0) {
    local_110 = puVar28;
    free(local_108);
  }
  return;
LAB_01882f14:
  if (iVar31 < (int)uVar12) {
    if (0 < (int)(iVar26 + uVar12)) {
      iVar26 = local_68 + (uint)local_100;
      iVar31 = local_118 + (uint)local_1b0;
      if (iVar31 <= iVar26 + 1) {
        if (iVar26 <= iVar31) {
          uVar12 = local_118;
          if ((int)local_68 <= (int)local_118) {
            uVar12 = local_68;
          }
          if ((int)uVar12 < iVar31) {
            uVar18 = 0;
            iVar14 = iVar31;
            uVar23 = (uint)local_1b0;
            do {
              uVar23 = uVar23 - 1;
              uVar22 = 0;
              uVar32 = 0;
              if (((int)local_68 < iVar14) && (iVar14 <= iVar26)) {
                uVar22 = local_108[~local_68 + iVar14];
                uVar32 = (ulong)uVar22;
              }
              uVar21 = 0;
              if (((int)local_118 < iVar14) && (iVar14 <= iVar31)) {
                uVar21 = (ulong)(uint)local_1b8[uVar23];
              }
              uVar6 = (uVar18 | uVar21) - (uVar32 + uVar22);
              if ((uVar18 | uVar21) < uVar32 + uVar22) goto LAB_018835cc;
              if (1 < uVar6) goto LAB_018830c8;
              iVar14 = iVar14 + -1;
              uVar18 = uVar6 << 0x20;
            } while ((int)uVar12 < iVar14);
            bVar8 = uVar6 != 0;
          }
          else {
            bVar8 = false;
          }
          if (((bVar11 & 1) == 0) || (bVar8)) goto LAB_018830c8;
        }
LAB_018835cc:
        *(byte *)(lVar19 + (uVar27 & 0xffffffff)) = bVar11 + 0x31;
      }
    }
  }
  else {
    *(byte *)(lVar19 + (uVar27 & 0xffffffff)) = bVar11 + 0x31;
    puVar34 = PTR_DAT_019a9fd0;
  }
LAB_018830c8:
  uVar18 = param_5[3];
  uVar29 = uVar29 & 0xffffffff;
  if (uVar18 < uVar29) {
                    /* try { // try from 018830e4 to 018830ef has its CatchHandler @ 018835dc */
    (**(code **)*param_5)(param_5,uVar29);
    uVar18 = param_5[3];
  }
  if (uVar29 <= uVar18) {
    uVar18 = uVar29;
  }
  param_5[2] = uVar18;
  *param_6 = *param_6 - (int)uVar27;
  goto LAB_01883544;
}


// ==== 0188367c  FUN_0188367c  size=584

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0188367c(undefined8 param_1,uint param_2,ulong param_3,undefined8 *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  uint local_24;
  
  iVar2 = FUN_01928bfc(param_1,_DAT_0040f210);
  if (iVar2 < 1) {
    if (((int)param_2 < 1) || ((param_3 & 0xff00000000) != 0x200000000)) {
      lVar5 = param_4[2];
      uVar7 = lVar5 + 1;
      if ((ulong)param_4[3] < uVar7) {
        (**(code **)*param_4)(param_4);
        lVar5 = param_4[2];
        uVar7 = lVar5 + 1;
      }
      uVar6 = 0;
      param_4[2] = uVar7;
      *(undefined1 *)(param_4[1] + lVar5) = 0x30;
    }
    else {
      uVar7 = param_4[3];
      uVar6 = (ulong)param_2;
      if (uVar7 < uVar6) {
        (**(code **)*param_4)(param_4,uVar6);
        uVar7 = param_4[3];
      }
      if (uVar6 <= uVar7) {
        uVar7 = uVar6;
      }
      param_4[2] = uVar7;
      memset((void *)param_4[1],0x30,uVar6);
      uVar6 = (ulong)-param_2;
    }
  }
  else {
    if ((param_3 >> 0x33 & 1) != 0) {
      uVar7 = FUN_01881b34(param_1,param_2,param_3,param_4);
      return uVar7;
    }
    if ((int)param_2 < 0) {
      if ((param_3 >> 0x32 & 1) == 0) {
        FUN_01929a9c();
        auVar9 = FUN_01880dc0();
        uVar6 = auVar9._8_8_;
        FUN_00690ac8(param_4,auVar9._0_8_);
      }
      else {
        FUN_01929c28();
        uVar7 = FUN_018809cc();
        uVar6 = uVar7 >> 0x20;
        FUN_006906fc(param_4,uVar7);
      }
    }
    else {
      local_24 = 0;
      if ((param_3 >> 0x32 & 1) == 0) {
        iVar2 = 0;
        uVar3 = 0;
        bVar4 = false;
      }
      else {
        uVar8 = FUN_01929c28();
        uVar1 = uVar8 >> 0x17;
        uVar3 = uVar8 & 0x7fffff;
        if (uVar1 != 0) {
          uVar3 = uVar8 & 0x7fffff | 0x800000;
        }
        iVar2 = -0x95;
        if (uVar1 != 0) {
          iVar2 = uVar1 - 0x96;
        }
        bVar4 = uVar8 >> 0x18 != 0 && (uVar8 & 0x7fffff) == 0;
      }
      if (0x2fe < (int)param_2) {
        param_2 = 0x2ff;
      }
      FUN_01882780(uVar3,iVar2,bVar4,param_2,param_4,&local_24);
      if (((param_3 & 0xff00000000) != 0x200000000) && ((param_3 >> 0x34 & 1) == 0)) {
        uVar7 = param_4[2];
        if (uVar7 != 0) {
          do {
            if (*(char *)(param_4[1] + -1 + uVar7) != '0') {
              uVar6 = param_4[3];
              if (uVar6 < uVar7) {
                (**(code **)*param_4)(param_4,uVar7);
                uVar6 = param_4[3];
              }
              goto LAB_0188389c;
            }
            uVar7 = uVar7 - 1;
            local_24 = local_24 + 1;
          } while (uVar7 != 0);
        }
        uVar6 = param_4[3];
        uVar7 = 0;
LAB_0188389c:
        if (uVar7 <= uVar6) {
          uVar6 = uVar7;
        }
        param_4[2] = uVar6;
      }
      uVar6 = (ulong)local_24;
    }
  }
  return uVar6 & 0xffffffff;
}


// ==== 018838c4  FUN_018838c4  size=184

undefined8 * FUN_018838c4(undefined8 *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  
  iVar1 = param_2 + 0x1f;
  if (-1 < param_2) {
    iVar1 = param_2;
  }
  uVar3 = param_2 % 0x20;
  *(int *)(param_1 + 0x15) = *(int *)(param_1 + 0x15) + (iVar1 >> 5);
  if ((uVar3 != 0) && (lVar5 = param_1[2], lVar5 != 0)) {
    lVar6 = 0;
    uVar8 = 0;
    do {
      lVar7 = lVar6 * 4;
      lVar6 = lVar6 + 1;
      uVar2 = *(uint *)(param_1[1] + lVar7);
      iVar1 = (uVar2 << (ulong)(uVar3 & 0x1f)) + uVar8;
      uVar8 = uVar2 >> (ulong)(0x20 - uVar3 & 0x1f);
      *(int *)(param_1[1] + lVar7) = iVar1;
    } while (lVar5 != lVar6);
    if (uVar8 != 0) {
      lVar5 = param_1[2];
      uVar4 = lVar5 + 1;
      if ((ulong)param_1[3] < uVar4) {
        (**(code **)*param_1)(param_1);
        lVar5 = param_1[2];
        uVar4 = lVar5 + 1;
      }
      param_1[2] = uVar4;
      *(uint *)(param_1[1] + lVar5 * 4) = uVar8;
    }
  }
  return param_1;
}


// ==== 0188397c  FUN_0188397c  size=356

void FUN_0188397c(undefined8 *param_1,uint param_2)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  
  if (param_2 == 0) {
    *(undefined4 *)param_1[1] = 1;
    lVar4 = param_1[3];
    if (lVar4 == 0) {
      (**(code **)*param_1)(param_1,1);
      lVar4 = param_1[3];
    }
    param_1[2] = (ulong)(lVar4 != 0);
    *(undefined4 *)(param_1 + 0x15) = 0;
    return;
  }
  iVar7 = 1;
  do {
    iVar3 = iVar7;
    iVar7 = iVar3 << 1;
  } while (iVar3 <= (int)param_2);
  *(undefined4 *)param_1[1] = 5;
  lVar4 = param_1[3];
  if (lVar4 == 0) {
    (**(code **)*param_1)(param_1,1);
    lVar4 = param_1[3];
  }
  param_1[2] = (ulong)(lVar4 != 0);
  *(undefined4 *)(param_1 + 0x15) = 0;
  for (uVar2 = iVar3 >> 2; uVar2 != 0; uVar2 = (int)uVar2 >> 1) {
    FUN_01883dd4(param_1);
    if (((uVar2 & param_2) != 0) && (lVar4 = param_1[2], lVar4 != 0)) {
      lVar5 = 0;
      uVar8 = 0;
      do {
        lVar6 = lVar5 * 4;
        lVar5 = lVar5 + 1;
        uVar1 = (ulong)*(uint *)(param_1[1] + lVar6) * 5 + uVar8;
        uVar8 = uVar1 >> 0x20;
        *(int *)(param_1[1] + lVar6) = (int)uVar1;
      } while (lVar4 != lVar5);
      iVar7 = (int)(uVar1 >> 0x20);
      if (iVar7 != 0) {
        lVar4 = param_1[2];
        uVar8 = lVar4 + 1;
        if ((ulong)param_1[3] < uVar8) {
          (**(code **)*param_1)(param_1);
          lVar4 = param_1[2];
          uVar8 = lVar4 + 1;
        }
        param_1[2] = uVar8;
        *(int *)(param_1[1] + lVar4 * 4) = iVar7;
      }
    }
  }
  FUN_018838c4(param_1,param_2);
  return;
}


// ==== 01883ae0  FUN_01883ae0  size=756

int FUN_01883ae0(undefined8 *param_1,long param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  int iVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  int iVar20;
  
  iVar20 = *(int *)(param_1 + 0x15);
  lVar7 = *(long *)(param_2 + 0x10);
  uVar8 = *(uint *)(param_2 + 0xa8);
  uVar18 = (uint)param_1[2];
  iVar16 = iVar20 + uVar18;
  iVar5 = (int)lVar7;
  if (iVar16 == uVar8 + iVar5) {
    uVar10 = iVar5 - 1;
    uVar11 = (uVar18 - 1) - uVar10;
    uVar11 = uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU);
    if ((int)uVar11 < (int)uVar18) {
      uVar15 = param_1[2] & 0xffffffff;
      do {
        uVar4 = (int)uVar15 - 1;
        uVar15 = (ulong)uVar4;
        uVar2 = *(uint *)(param_1[1] + uVar15 * 4);
        uVar3 = *(uint *)(*(long *)(param_2 + 8) + (ulong)uVar10 * 4);
        if (uVar2 != uVar3) {
          if (uVar2 <= uVar3) {
            return 0;
          }
          goto LAB_01883b78;
        }
        uVar10 = uVar10 - 1;
      } while ((int)uVar11 < (int)uVar4);
      if ((int)(uVar11 - 1) < (int)(iVar5 + ~uVar18 + uVar11)) {
        return 0;
      }
    }
    else if ((int)(uVar18 - 1) < (int)uVar10) {
      return 0;
    }
  }
  else if (iVar16 <= (int)(uVar8 + iVar5)) {
    return 0;
  }
LAB_01883b78:
  iVar5 = iVar20 - uVar8;
  if (iVar5 < 1) goto LAB_01883c1c;
  uVar15 = param_1[3];
  uVar17 = (ulong)(iVar5 + uVar18);
  if (uVar15 < uVar17) {
    (**(code **)*param_1)(param_1,uVar17);
    uVar15 = param_1[3];
  }
  if (uVar17 <= uVar15) {
    uVar15 = uVar17;
  }
  param_1[2] = uVar15;
  if ((int)uVar18 < 1) {
LAB_01883bf4:
    memset((void *)param_1[1],0,(ulong)(iVar20 + ~uVar8) * 4 + 4);
  }
  else {
    uVar11 = iVar16 + ~uVar8;
    uVar17 = -(ulong)(uVar11 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar11 << 2;
    uVar15 = (ulong)(uVar18 - 1);
    do {
      *(undefined4 *)(param_1[1] + uVar17) = *(undefined4 *)(param_1[1] + uVar15 * 4);
      uVar17 = uVar17 - 4;
      bVar1 = 0 < (long)uVar15;
      uVar15 = uVar15 - 1;
    } while (bVar1);
    if (0 < iVar5) goto LAB_01883bf4;
  }
  iVar20 = *(int *)(param_1 + 0x15) - iVar5;
  *(int *)(param_1 + 0x15) = iVar20;
  lVar7 = *(long *)(param_2 + 0x10);
LAB_01883c1c:
  iVar16 = 0;
LAB_01883c28:
  do {
    if (lVar7 != 0) {
      lVar9 = 0;
      lVar12 = 0;
      uVar8 = *(int *)(param_2 + 0xa8) - iVar20;
      do {
        lVar14 = (ulong)(uVar8 + (int)lVar9) * 4;
        lVar13 = lVar9 * 4;
        lVar9 = lVar9 + 1;
        lVar13 = ((ulong)*(uint *)(param_1[1] + lVar14) -
                 (ulong)*(uint *)(*(long *)(param_2 + 8) + lVar13)) + lVar12;
        lVar12 = lVar13 >> 0x3f;
        *(int *)(param_1[1] + lVar14) = (int)lVar13;
      } while (lVar7 != lVar9);
      if (lVar13 < 0) {
        lVar7 = -1;
        do {
          lVar13 = ((ulong)uVar8 + lVar9 & 0xffffffff) * 4;
          lVar12 = lVar7 + (ulong)*(uint *)(param_1[1] + lVar13);
          *(int *)(param_1[1] + lVar13) = (int)lVar12;
          lVar7 = lVar12 >> 0x3f;
        } while (lVar12 < 0);
      }
    }
    uVar15 = param_1[2];
    uVar17 = uVar15 & 0xffffffff;
    if (0 < (int)uVar15) {
      uVar15 = 1;
    }
    do {
      uVar19 = uVar15;
      if ((int)uVar17 < 2) break;
      lVar7 = uVar17 * 4;
      uVar19 = uVar17;
      uVar17 = uVar17 - 1;
    } while (*(int *)(param_1[1] + lVar7 + -4) == 0);
    uVar15 = param_1[3];
    uVar19 = uVar19 & 0xffffffff;
    if (uVar15 < uVar19) {
      (**(code **)*param_1)(param_1,uVar19);
      uVar15 = param_1[3];
    }
    if (uVar19 <= uVar15) {
      uVar15 = uVar19;
    }
    param_1[2] = uVar15;
    iVar20 = *(int *)(param_1 + 0x15);
    lVar7 = *(long *)(param_2 + 0x10);
    iVar16 = iVar16 + 1;
    uVar8 = (uint)uVar15;
    iVar6 = (int)lVar7;
    iVar5 = *(int *)(param_2 + 0xa8) + iVar6;
    if (iVar20 + uVar8 != iVar5) {
      if ((int)(iVar20 + uVar8) <= iVar5) {
        return iVar16;
      }
      goto LAB_01883c28;
    }
    uVar11 = iVar6 - 1;
    uVar18 = (uVar8 - 1) - uVar11;
    uVar18 = uVar18 & ((int)uVar18 >> 0x1f ^ 0xffffffffU);
    if ((int)uVar18 < (int)uVar8) {
      do {
        uVar3 = (int)uVar15 - 1;
        uVar15 = (ulong)uVar3;
        uVar10 = *(uint *)(param_1[1] + uVar15 * 4);
        uVar2 = *(uint *)(*(long *)(param_2 + 8) + (ulong)uVar11 * 4);
        if (uVar10 != uVar2) {
          if (uVar10 <= uVar2) {
            return iVar16;
          }
          goto LAB_01883c28;
        }
        uVar11 = uVar11 - 1;
      } while ((int)uVar18 < (int)uVar3);
      if ((int)(uVar18 - 1) < (int)(iVar6 + ~uVar8 + uVar18)) {
        return iVar16;
      }
    }
    else if ((int)(uVar8 - 1) < (int)uVar11) {
      return iVar16;
    }
  } while( true );
}


// ==== 01883dd4  FUN_01883dd4  size=1136

void FUN_01883dd4(undefined8 *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined *puVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  uint *puVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  uint *puVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 *puVar19;
  ulong uVar20;
  int iVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  undefined8 *puVar25;
  long lVar26;
  ulong uVar27;
  int iVar28;
  ulong uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 *local_108 [2];
  ulong local_f8;
  ulong local_f0;
  undefined8 local_e8 [17];
  undefined8 *puVar18;
  
  puVar7 = PTR_DAT_019a9fd0;
  puVar17 = (undefined8 *)param_1[1];
  uVar27 = param_1[2];
  local_f8 = 0;
  local_108[0] = (undefined8 *)(PTR_DAT_019a9fd0 + 0x10);
  local_f0 = param_1[3];
  if (puVar17 == param_1 + 4) {
    local_108[1] = local_e8;
    uVar20 = local_f0;
    if (uVar27 == 0) goto LAB_01883f48;
    lVar26 = uVar27 * 4;
    uVar29 = (long)param_1 + ((lVar26 + 0x1c) - (long)puVar17);
    puVar18 = puVar17;
    puVar19 = local_108[1];
    if ((0x1b < uVar29) &&
       (((undefined8 *)
         ((long)puVar17 +
         ((long)param_1 + (lVar26 - (long)puVar17) + 0x1c & 0xfffffffffffffffcU) + 4) <= local_e8 ||
        ((undefined8 *)
         ((long)local_108 + ((long)param_1 + (lVar26 - (long)puVar17) + 0x40 & 0xfffffffffffffffcU))
         <= puVar17)))) {
      uVar29 = (uVar29 >> 2) + 1;
      uVar22 = uVar29 & 0x7ffffffffffffff8;
      puVar18 = (undefined8 *)((long)puVar17 + uVar22 * 4);
      puVar25 = local_e8 + 2;
      puVar19 = (undefined8 *)((long)local_e8 + uVar22 * 4);
      puVar17 = puVar17 + 2;
      uVar23 = uVar22;
      do {
        puVar6 = puVar17 + -1;
        uVar30 = puVar17[-2];
        uVar32 = puVar17[1];
        uVar31 = *puVar17;
        uVar23 = uVar23 - 8;
        puVar17 = puVar17 + 4;
        puVar25[-1] = *puVar6;
        puVar25[-2] = uVar30;
        puVar25[1] = uVar32;
        *puVar25 = uVar31;
        puVar25 = puVar25 + 4;
      } while (uVar23 != 0);
      if (uVar29 == uVar22) goto joined_r0x01883f18;
    }
    do {
      puVar17 = (undefined8 *)((long)puVar18 + 4);
      *(undefined4 *)puVar19 = *(undefined4 *)puVar18;
      puVar18 = puVar17;
      puVar19 = (undefined8 *)((long)puVar19 + 4);
    } while ((undefined8 *)((long)param_1 + lVar26 + 0x20) != puVar17);
  }
  else {
    param_1[1] = param_1 + 4;
    param_1[3] = 0;
    uVar20 = 0;
    local_108[1] = puVar17;
  }
joined_r0x01883f18:
  if (local_f0 < uVar27) {
                    /* try { // try from 01883f34 to 01883f3f has its CatchHandler @ 01884274 */
    (*(code *)*local_108[0])(local_108,uVar27);
    uVar20 = param_1[3];
  }
LAB_01883f48:
  iVar28 = (int)uVar27;
  uVar29 = (ulong)(uint)(iVar28 * 2);
  local_f8 = local_f0;
  if (uVar27 <= local_f0) {
    local_f8 = uVar27;
  }
  if (uVar20 < uVar29) {
                    /* try { // try from 01883f6c to 01883f77 has its CatchHandler @ 01884248 */
    (**(code **)*param_1)(param_1,uVar29);
    uVar20 = param_1[3];
  }
  if (uVar29 <= uVar20) {
    uVar20 = uVar29;
  }
  param_1[2] = uVar20;
  if (iVar28 < 1) {
    uVar20 = 0;
    uVar29 = 0;
  }
  else {
    uVar22 = 0;
    uVar20 = 0;
    uVar29 = 0;
    uVar23 = 1;
    do {
      if (uVar22 == 0) {
        uVar24 = 0;
        lVar26 = 0;
LAB_0188403c:
        lVar26 = lVar26 << 2;
        do {
          lVar10 = uVar24 * 4;
          puVar15 = (uint *)((long)local_108[1] + lVar26);
          uVar24 = uVar24 + 1;
          lVar26 = lVar26 + -4;
          uVar13 = (ulong)*puVar15 * (ulong)*(uint *)((long)local_108[1] + lVar10);
          bVar8 = CARRY8(uVar20,uVar13);
          uVar20 = uVar20 + uVar13;
          uVar29 = uVar29 + bVar8;
        } while (uVar23 != uVar24);
      }
      else {
        uVar24 = uVar22 + 1 & 0xfffffffffffffffe;
        uVar13 = 0;
        lVar10 = 0;
        uVar14 = uVar23 & 0xfffffffffffffffe;
        puVar15 = (uint *)((long)local_108[1] + 4);
        lVar26 = uVar22 - uVar24;
        puVar11 = (uint *)((long)local_108[1] + uVar22 * 4);
        do {
          puVar1 = puVar15 + -1;
          uVar3 = *puVar15;
          puVar2 = puVar11 + -1;
          uVar4 = *puVar11;
          uVar14 = uVar14 - 2;
          puVar15 = puVar15 + 2;
          puVar11 = puVar11 + -2;
          bVar8 = CARRY8(uVar20,(ulong)uVar4 * (ulong)*puVar1);
          uVar20 = uVar20 + (ulong)uVar4 * (ulong)*puVar1;
          uVar29 = uVar29 + bVar8;
          bVar8 = CARRY8(uVar13,(ulong)*puVar2 * (ulong)uVar3);
          uVar13 = uVar13 + (ulong)*puVar2 * (ulong)uVar3;
          lVar10 = lVar10 + (ulong)bVar8;
        } while (uVar14 != 0);
        bVar8 = CARRY8(uVar13,uVar20);
        uVar20 = uVar13 + uVar20;
        uVar29 = lVar10 + uVar29 + (ulong)bVar8;
        if (uVar22 + 1 != uVar24) goto LAB_0188403c;
      }
      uVar23 = uVar23 + 1;
      *(int *)(param_1[1] + uVar22 * 4) = (int)uVar20;
      uVar22 = uVar22 + 1;
      uVar20 = uVar20 >> 0x20 | uVar29 << 0x20;
      uVar29 = uVar29 >> 0x20;
    } while (uVar22 != (uVar27 & 0xffffffff));
  }
  if (iVar28 < iVar28 * 2) {
    iVar21 = 0;
    uVar27 = uVar27 & 0xffffffff;
    iVar9 = 1;
    uVar3 = iVar28 - 2U;
    do {
      lVar26 = (long)iVar9;
      if ((int)uVar27 - (iVar28 + -1) < iVar28) {
        uVar4 = (iVar28 - 2U) - iVar21;
        lVar10 = (long)iVar28;
        if (uVar4 != 0) {
          uVar23 = (ulong)uVar4 + 1;
          uVar24 = uVar23 & 0x1fffffffe;
          uVar22 = 0;
          lVar16 = 0;
          puVar15 = (uint *)((long)local_108[1] + lVar26 * 4 + 4);
          uVar13 = (ulong)uVar3 + 1 & 0x1fffffffe;
          lVar10 = (long)iVar28 - uVar24;
          lVar26 = uVar24 + lVar26;
          puVar11 = (uint *)((long)local_108[1] + ((long)iVar28 + -1) * 4);
          do {
            puVar1 = puVar15 + -1;
            uVar4 = *puVar15;
            puVar2 = puVar11 + -1;
            uVar5 = *puVar11;
            uVar13 = uVar13 - 2;
            puVar15 = puVar15 + 2;
            puVar11 = puVar11 + -2;
            bVar8 = CARRY8(uVar20,(ulong)uVar5 * (ulong)*puVar1);
            uVar20 = uVar20 + (ulong)uVar5 * (ulong)*puVar1;
            uVar29 = uVar29 + bVar8;
            bVar8 = CARRY8(uVar22,(ulong)*puVar2 * (ulong)uVar4);
            uVar22 = uVar22 + (ulong)*puVar2 * (ulong)uVar4;
            lVar16 = lVar16 + (ulong)bVar8;
          } while (uVar13 != 0);
          bVar8 = CARRY8(uVar22,uVar20);
          uVar20 = uVar22 + uVar20;
          uVar29 = lVar16 + uVar29 + (ulong)bVar8;
          if (uVar23 == uVar24) goto LAB_018840a0;
        }
        puVar15 = (uint *)((long)local_108[1] + lVar10 * 4);
        iVar12 = iVar28 - (int)lVar26;
        puVar11 = (uint *)((long)local_108[1] + lVar26 * 4);
        do {
          puVar15 = puVar15 + -1;
          bVar8 = CARRY8(uVar20,(ulong)*puVar15 * (ulong)*puVar11);
          uVar20 = uVar20 + (ulong)*puVar15 * (ulong)*puVar11;
          uVar29 = uVar29 + bVar8;
          iVar12 = iVar12 + -1;
          puVar11 = puVar11 + 1;
        } while (iVar12 != 0);
      }
LAB_018840a0:
      iVar21 = iVar21 + 1;
      bVar8 = iVar9 != iVar28;
      *(int *)(param_1[1] + uVar27 * 4) = (int)uVar20;
      uVar20 = uVar20 >> 0x20 | uVar29 << 0x20;
      uVar29 = uVar29 >> 0x20;
      uVar27 = (ulong)((int)uVar27 + 1);
      uVar3 = uVar3 - 1;
      iVar9 = iVar9 + 1;
    } while (bVar8);
  }
  uVar27 = param_1[2];
  uVar20 = uVar27 & 0xffffffff;
  if (0 < (int)uVar27) {
    uVar27 = 1;
  }
  do {
    uVar29 = uVar27;
    if ((int)uVar20 < 2) break;
    lVar26 = uVar20 * 4;
    uVar29 = uVar20;
    uVar20 = uVar20 - 1;
  } while (*(int *)(param_1[1] + lVar26 + -4) == 0);
  uVar27 = param_1[3];
  uVar29 = uVar29 & 0xffffffff;
  if (uVar27 < uVar29) {
                    /* try { // try from 018841dc to 018841e7 has its CatchHandler @ 01884244 */
    (**(code **)*param_1)(param_1,uVar29);
    uVar27 = param_1[3];
  }
  if (uVar29 <= uVar27) {
    uVar27 = uVar29;
  }
  param_1[2] = uVar27;
  *(int *)(param_1 + 0x15) = *(int *)(param_1 + 0x15) << 1;
  local_108[0] = (undefined8 *)(puVar7 + 0x10);
  if (local_108[1] != local_e8) {
    free(local_108[1]);
  }
  return;
}


// ==== 0188bd0c  FUN_0188bd0c  size=3912

void FUN_0188bd0c(void)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  bool bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  void *__base;
  ulong uVar15;
  void *__ptr;
  void *__ptr_00;
  void *__ptr_01;
  void *__ptr_02;
  void *pvVar16;
  void *pvVar17;
  char *pcVar18;
  void *pvVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  int iVar23;
  uint uVar24;
  uint *puVar25;
  undefined4 *puVar26;
  int *piVar27;
  long lVar28;
  void *pvVar29;
  uint uVar30;
  int iVar31;
  void *pvVar32;
  long lVar33;
  long lVar34;
  long *plVar35;
  void *__ptr_03;
  void *pvVar36;
  int iVar37;
  ulong uVar38;
  void *__ptr_04;
  undefined8 uVar39;
  int local_414;
  uint local_40c;
  void *local_3c8;
  uint local_3a0;
  int local_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined8 local_370;
  undefined8 uStack_368;
  int local_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 local_2f8;
  undefined1 auStack_2f0 [20];
  undefined1 auStack_2dc [12];
  undefined1 auStack_2d0 [616];
  long local_68;
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  uVar10 = FUN_018929a8();
  uVar11 = FUN_01892c98();
  uVar12 = FUN_01892d20(uVar10);
  uVar30 = uVar12 + 1;
  uVar14 = uVar30;
  if (uVar10 <= uVar12) {
    uVar14 = uVar10;
  }
  uVar10 = uVar11 + 1;
  uVar24 = (uint)(uVar12 != 0xffffffff);
  if (uVar11 != 0xffffffff) {
    uVar24 = uVar12 != 0xffffffff | 2;
  }
  uVar12 = uVar10;
  if (uVar14 <= uVar11) {
    uVar12 = uVar14;
  }
  if (uVar30 == 0 && uVar10 == 0) {
    pcVar18 = "failed to parse both lists of possible and present processors";
LAB_0188be34:
    FUN_0188cc54(pcVar18);
    if (*(long *)(lVar8 + 0x28) == local_68) {
      return;
    }
    goto LAB_0188be28;
  }
  uVar38 = (ulong)uVar12;
  __base = calloc(uVar38,0x38);
  if (__base == (void *)0x0) {
    FUN_0188cc54("failed to allocate %zu bytes for descriptions of %u ARM logical processors",
                 uVar38 * 0x38,uVar12);
    if (*(long *)(lVar8 + 0x28) == local_68) {
      return;
    }
    goto LAB_0188be28;
  }
  if (uVar10 != 0) {
    FUN_01892d8c(uVar12,(long)__base + 0x34,0x38,2);
  }
  if (uVar30 != 0) {
    FUN_01892e24(uVar12,(long)__base + 0x34,0x38,1);
  }
  FUN_01893308(auStack_2d0);
  uVar15 = FUN_01891364(auStack_2d0,auStack_2dc,uVar12,__base);
  if ((uVar15 & 1) == 0) {
    pcVar18 = "failed to parse processor information from /proc/cpuinfo";
    goto LAB_0188be34;
  }
  if (uVar12 == 0) {
LAB_0188bf1c:
    uVar15 = 0;
    uVar30 = 0;
  }
  else {
    if (uVar12 == 1) {
      uVar20 = 0;
LAB_0188bff8:
      puVar25 = (uint *)((long)__base + uVar20 * 0x38 + 0x34);
      lVar22 = uVar38 - uVar20;
      do {
        if ((uVar24 & (*puVar25 ^ 0xffffffff)) == 0) {
          *puVar25 = *puVar25 | 0x1000;
        }
        lVar22 = lVar22 + -1;
        puVar25 = puVar25 + 0xe;
      } while (lVar22 != 0);
    }
    else {
      uVar20 = uVar38 & 0xfffffffe;
      puVar25 = (uint *)((long)__base + 0x6c);
      uVar15 = uVar20;
      do {
        if ((uVar24 & (puVar25[-0xe] ^ 0xffffffff)) == 0) {
          puVar25[-0xe] = puVar25[-0xe] | 0x1000;
          uVar30 = *puVar25;
        }
        else {
          uVar30 = *puVar25;
        }
        if ((uVar30 & uVar24) == uVar24) {
          *puVar25 = uVar30 | 0x1000;
        }
        uVar15 = uVar15 - 2;
        puVar25 = puVar25 + 0x1c;
      } while (uVar15 != 0);
      if (uVar20 != uVar38) goto LAB_0188bff8;
    }
    if (uVar12 == 0) goto LAB_0188bf1c;
    uVar20 = 0;
    uVar30 = 0;
    uVar15 = 0;
    puVar25 = (uint *)((long)__base + 0x34);
    do {
      puVar25[-1] = (uint)uVar20;
      if (((*puVar25 >> 0xc & 1) != 0) && (uVar30 = uVar30 + 1, (~*puVar25 & 0x3f0000) == 0)) {
        uVar15 = (ulong)puVar25[-10];
      }
      uVar20 = uVar20 + 1;
      puVar25 = puVar25 + 0xe;
    } while (uVar38 != uVar20);
  }
  FUN_0188faec(auStack_2f0,auStack_2d0,uVar30,0);
  local_2f8 = 0;
  FUN_01891330((long)&local_2f8 + 4,&local_2f8);
  FUN_0188d0d0(local_2f8._4_4_,local_2f8 & 0xffffffff,uVar15,auStack_2f0,PTR_DAT_019a9148);
  if (uVar12 == 0) {
LAB_0188c120:
    uVar14 = 0;
  }
  else {
    uVar15 = 0;
    lVar22 = (long)__base + 0x1c;
    do {
      if ((*(byte *)(lVar22 + 0x19) >> 4 & 1) != 0) {
        iVar13 = FUN_01892a88(uVar15 & 0xffffffff);
        if (iVar13 != 0) {
          *(int *)(lVar22 + 0xc) = iVar13;
          *(uint *)(lVar22 + 0x18) = *(uint *)(lVar22 + 0x18) | 4;
        }
        iVar13 = FUN_01892b80(uVar15 & 0xffffffff);
        if (iVar13 != 0) {
          *(int *)(lVar22 + 0x10) = iVar13;
          *(uint *)(lVar22 + 0x18) = *(uint *)(lVar22 + 0x18) | 8;
        }
        uVar20 = FUN_01892c04(uVar15 & 0xffffffff,lVar22);
        if ((uVar20 & 1) != 0) {
          *(uint *)(lVar22 + 0x18) = *(uint *)(lVar22 + 0x18) | 0x40;
        }
      }
      uVar15 = uVar15 + 1;
      lVar22 = lVar22 + 0x38;
    } while (uVar38 != uVar15);
    if (uVar12 == 0) goto LAB_0188c120;
    if (uVar12 == 1) {
      uVar21 = 0;
LAB_0188c05c:
      puVar26 = (undefined4 *)((long)__base + uVar21 * 0x38 + 0x20);
      do {
        *puVar26 = (int)uVar21;
        uVar21 = uVar21 + 1;
        puVar26 = puVar26 + 0xe;
      } while (uVar38 != uVar21);
    }
    else {
      uVar20 = 0;
      uVar21 = uVar38 & 0xfffffffe;
      piVar27 = (int *)((long)__base + 0x58);
      do {
        iVar13 = (int)uVar20;
        piVar27[-0xe] = iVar13;
        uVar20 = uVar20 + 2;
        *piVar27 = iVar13 + 1;
        piVar27 = piVar27 + 0x1c;
      } while (uVar21 != uVar20);
      if (uVar21 != uVar38) goto LAB_0188c05c;
    }
    if (uVar12 == 0) goto LAB_0188c120;
    uVar15 = 0;
    lVar22 = 0x34;
    do {
      if (((*(uint *)((long)__base + lVar22) ^ 0xffffffff) & 0x1040) == 0) {
        FUN_01892e60(uVar12,uVar15 & 0xffffffff,FUN_0188cccc,__base);
      }
      uVar15 = uVar15 + 1;
      lVar22 = lVar22 + 0x38;
    } while (uVar38 != uVar15);
    if (uVar12 == 0) goto LAB_0188c120;
    uVar20 = 0;
    uVar14 = 0;
    puVar25 = (uint *)((long)__base + 0x20);
    do {
      if (((puVar25[5] ^ 0xffffffff) & 0x1400) == 0) {
        uVar14 = uVar14 + 1;
        if (*puVar25 < uVar20) {
          *puVar25 = *(uint *)((long)__base + (ulong)*puVar25 * 0x38 + 0x20);
        }
      }
      uVar20 = uVar20 + 1;
      puVar25 = puVar25 + 0xe;
    } while (uVar38 != uVar20);
  }
  if ((uVar14 != uVar30) && (uVar20 = FUN_01890e74(uVar30,uVar12,__base), (uVar20 & 1) == 0)) {
    FUN_018910c8(uVar12,__base);
  }
  uVar20 = (ulong)uVar30;
  FUN_018912a8(uVar12,__base);
  uVar14 = FUN_01891ee4(auStack_2f0,uVar12,uVar30,__base);
  if (uVar12 == 0) {
    qsort(__base,uVar38,0x38,FUN_0188cd3c);
    uVar10 = 0;
  }
  else {
    uVar15 = 0;
    puVar25 = (uint *)((long)__base + 0x34);
    do {
      if ((*puVar25 >> 0xc & 1) != 0) {
        uVar21 = (ulong)puVar25[-5];
        if (uVar15 == uVar21) {
          FUN_01893500(puVar25[-10],puVar25 + -9,puVar25 + -8);
        }
        else {
          *puVar25 = *(uint *)((long)__base + uVar21 * 0x38 + 0x34) & 0x3f0004 | *puVar25;
          *(undefined8 *)(puVar25 + -10) = *(undefined8 *)((long)__base + uVar21 * 0x38 + 0xc);
          puVar25[-8] = *(uint *)((long)__base + uVar21 * 0x38 + 0x14);
          puVar25[-3] = *(uint *)((long)__base + uVar21 * 0x38 + 0x28);
        }
      }
      uVar15 = uVar15 + 1;
      puVar25 = puVar25 + 0xe;
    } while (uVar38 != uVar15);
    qsort(__base,uVar38,0x38,FUN_0188cd3c);
    uVar10 = 0;
    if (uVar12 != 0) {
      lVar22 = (long)__base + 0x34;
      uVar21 = uVar38;
      do {
        if ((*(byte *)(lVar22 + 1) >> 4 & 1) != 0) {
          uVar11 = (uint)(uVar10 != 0 && *(uint *)(lVar22 + -0x20) == (uint)uVar15);
          uVar24 = (uint)uVar15;
          if (uVar11 == 0) {
            uVar24 = *(uint *)(lVar22 + -0x20);
          }
          uVar15 = (ulong)uVar24;
          uVar10 = uVar10 + (uVar11 ^ 1);
          *(uint *)(lVar22 + -0x1c) = uVar10 - 1;
        }
        uVar21 = uVar21 - 1;
        lVar22 = lVar22 + 0x38;
      } while (uVar21 != 0);
    }
  }
  FUN_0188f9a0(auStack_2f0,&DAT_01a65874);
  DAT_01a658a8 = uVar30;
  DAT_01a658b0 = uVar30;
  DAT_01a658b8 = uVar14;
  __ptr = calloc(uVar20,0x50);
  if (__ptr == (void *)0x0) {
    FUN_0188cc54("failed to allocate %zu bytes for descriptions of %u logical processors",
                 uVar20 * 0x50,uVar30);
    local_3c8 = (void *)0x0;
    pvVar32 = (void *)0x0;
    pvVar29 = (void *)0x0;
    pvVar36 = (void *)0x0;
    __ptr_04 = (void *)0x0;
    __ptr_03 = (void *)0x0;
    __ptr_02 = (void *)0x0;
    __ptr_01 = (void *)0x0;
    __ptr_00 = (void *)0x0;
  }
  else {
    __ptr_00 = calloc(uVar20,0x38);
    if (__ptr_00 == (void *)0x0) {
      FUN_0188cc54("failed to allocate %zu bytes for descriptions of %u cores",uVar20 * 0x38,uVar30)
      ;
      local_3c8 = (void *)0x0;
      pvVar32 = (void *)0x0;
      pvVar29 = (void *)0x0;
      pvVar36 = (void *)0x0;
      __ptr_04 = (void *)0x0;
      __ptr_03 = (void *)0x0;
      __ptr_02 = (void *)0x0;
      __ptr_01 = (void *)0x0;
    }
    else {
      __ptr_01 = calloc((ulong)uVar14,0x38);
      if (__ptr_01 == (void *)0x0) {
        lVar22 = (ulong)uVar14 * 0x38;
        pcVar18 = "failed to allocate %zu bytes for descriptions of %u core clusters";
      }
      else {
        __ptr_02 = calloc((ulong)uVar10,0x10);
        if (__ptr_02 != (void *)0x0) {
          pvVar16 = calloc(uVar38,8);
          if (pvVar16 == (void *)0x0) {
            FUN_0188cc54("failed to allocate %zu bytes for %u logical processor mapping entries",
                         uVar38 << 3,uVar12);
            local_3c8 = (void *)0x0;
            pvVar32 = (void *)0x0;
            pvVar29 = (void *)0x0;
            pvVar36 = (void *)0x0;
            __ptr_04 = (void *)0x0;
            __ptr_03 = (void *)0x0;
          }
          else {
            pvVar17 = calloc(uVar38,8);
            pvVar29 = pvVar16;
            if (pvVar17 == (void *)0x0) {
              FUN_0188cc54("failed to allocate %zu bytes for %u core mapping entries",uVar38 << 3,
                           uVar12);
              local_3c8 = (void *)0x0;
              pvVar32 = (void *)0x0;
              pvVar36 = (void *)0x0;
              __ptr_04 = (void *)0x0;
              __ptr_03 = (void *)0x0;
            }
            else {
              pvVar32 = pvVar17;
              if (uVar10 < 2) {
                local_3c8 = (void *)0x0;
              }
              else {
                local_3c8 = calloc(uVar38,4);
                if (local_3c8 == (void *)0x0) {
                  FUN_0188cc54("failed to allocate %zu bytes for %u uarch index mapping entries",
                               uVar38 << 2,uVar12);
                  local_3c8 = (void *)0x0;
                  pvVar36 = (void *)0x0;
                  __ptr_04 = (void *)0x0;
                  __ptr_03 = (void *)0x0;
                  goto LAB_0188c450;
                }
              }
              __ptr_03 = calloc(uVar20,0x20);
              if (__ptr_03 == (void *)0x0) {
                FUN_0188cc54("failed to allocate %zu bytes for descriptions of %u L1I caches",
                             uVar20 << 5,uVar30);
                pvVar36 = (void *)0x0;
                __ptr_04 = (void *)0x0;
                __ptr_03 = (void *)0x0;
              }
              else {
                __ptr_04 = calloc(uVar20,0x20);
                if (__ptr_04 == (void *)0x0) {
                  FUN_0188cc54("failed to allocate %zu bytes for descriptions of %u L1D caches",
                               uVar20 << 5,uVar30);
                  pvVar36 = (void *)0x0;
                  __ptr_04 = (void *)0x0;
                }
                else {
                  if (uVar12 != 0) {
                    uVar11 = 0;
                    lVar22 = (long)__base + 0x34;
                    do {
                      if ((*(byte *)(lVar22 + 1) >> 4 & 1) != 0) {
                        uVar24 = *(uint *)(lVar22 + -0x20);
                        if ((uVar11 == 0) || (uVar24 != (uint)uVar15)) {
                          uVar6 = *(uint *)(lVar22 + -0x28);
                          puVar25 = (uint *)((long)__ptr_02 + (ulong)uVar11 * 0x10);
                          uVar11 = uVar11 + 1;
                          puVar25[2] = 0;
                          puVar25[3] = 0;
                          *puVar25 = uVar24;
                          puVar25[1] = uVar6;
                          uVar15 = (ulong)uVar24;
                        }
                        uVar39 = *(undefined8 *)((long)__ptr_02 + (ulong)(uVar11 - 1) * 0x10 + 8);
                        *(ulong *)((long)__ptr_02 + (ulong)(uVar11 - 1) * 0x10 + 8) =
                             CONCAT44((int)((ulong)uVar39 >> 0x20) + 1,(int)uVar39 + 1);
                      }
                      uVar38 = uVar38 - 1;
                      lVar22 = lVar22 + 0x38;
                    } while (uVar38 != 0);
                  }
                  if (uVar30 == 0) {
                    pvVar36 = (void *)0x0;
                    pvVar19 = (void *)0x0;
                    local_40c = 0;
                    local_3a0 = 0;
                  }
                  else {
                    lVar33 = 0;
                    lVar34 = 0;
                    lVar22 = 0;
                    iVar13 = 0;
                    iVar31 = 0;
                    uVar38 = 0xffffffff;
                    local_3a0 = 0;
                    local_40c = 0;
                    local_414 = 0;
                    bVar9 = true;
                    do {
                      uVar11 = *(uint *)((long)__base + lVar34 + 0x30);
                      if (*(uint *)((long)__base + lVar34 + 0x20) == uVar11) {
                        iVar37 = *(int *)((long)__base + lVar34 + 0x24);
                        iVar23 = *(int *)((long)__base + lVar34 + 0x10);
                        iVar5 = *(int *)((long)__base + lVar34 + 0x14);
                        iVar7 = *(int *)((long)__base + lVar34 + 0xc);
                        uVar24 = (int)uVar38 + 1;
                        uVar38 = (ulong)uVar24;
                        piVar27 = (int *)((long)__ptr_01 + uVar38 * 0x38);
                        *piVar27 = iVar13;
                        piVar27[1] = iVar37;
                        piVar27[2] = iVar13;
                        piVar27[3] = iVar37;
                        piVar27[4] = uVar24;
                        *(undefined **)(piVar27 + 6) = &DAT_01a65874;
                        piVar27[8] = iVar23;
                        piVar27[9] = iVar5;
                        piVar27[10] = iVar7;
                        piVar27[0xc] = 0;
                        piVar27[0xd] = 0;
                        iVar37 = iVar31;
                      }
                      else {
                        iVar23 = *(int *)((long)__base + lVar34 + 0x10);
                        iVar5 = *(int *)((long)__base + lVar34 + 0x14);
                        iVar7 = *(int *)((long)__base + lVar34 + 0xc);
                        iVar37 = iVar13;
                      }
                      pvVar36 = (void *)((long)__ptr_01 + uVar38 * 0x38);
                      puVar26 = (undefined4 *)((long)__ptr + lVar22);
                      piVar27 = (int *)((long)__ptr_00 + lVar34);
                      *(int **)(puVar26 + 2) = piVar27;
                      *(void **)(puVar26 + 4) = pvVar36;
                      lVar1 = (long)__ptr_03 + lVar33;
                      *(void **)(piVar27 + 4) = pvVar36;
                      *(undefined **)(piVar27 + 6) = &DAT_01a65874;
                      piVar27[8] = iVar23;
                      piVar27[9] = iVar5;
                      lVar2 = (long)__ptr_04 + lVar33;
                      lVar28 = (ulong)uVar11 * 8;
                      *puVar26 = 0;
                      *(undefined **)(puVar26 + 6) = &DAT_01a65874;
                      puVar26[8] = uVar11;
                      *(long *)(puVar26 + 10) = lVar1;
                      *(long *)(puVar26 + 0xc) = lVar2;
                      *(undefined4 **)((long)pvVar16 + lVar28) = puVar26;
                      *piVar27 = iVar37;
                      piVar27[1] = 1;
                      piVar27[2] = iVar37;
                      piVar27[10] = iVar7;
                      *(int **)((long)pvVar17 + lVar28) = piVar27;
                      if (local_3c8 != (void *)0x0) {
                        *(undefined4 *)((long)local_3c8 + (ulong)uVar11 * 4) =
                             *(undefined4 *)((long)__base + lVar34 + 0x18);
                      }
                      uStack_318 = 0;
                      local_320 = 0;
                      uStack_308 = 0;
                      uStack_310 = 0;
                      uStack_338 = 0;
                      local_340 = 0;
                      uStack_328 = 0;
                      uStack_330 = 0;
                      FUN_0189024c(iVar5,*(undefined4 *)((long)__base + lVar34 + 0x24),iVar7,
                                   auStack_2f0,uVar38,*(undefined4 *)((long)__base + lVar34),lVar1,
                                   lVar2,&local_320,&local_340);
                      *(int *)(lVar2 + 0x18) = iVar37;
                      *(undefined4 *)(lVar2 + 0x1c) = 1;
                      *(int *)(lVar1 + 0x18) = iVar37;
                      *(undefined4 *)(lVar1 + 0x1c) = 1;
                      if ((int)local_340 == 0) {
                        if ((int)local_320 == 0) {
                          bVar9 = false;
                        }
                        else {
                          bVar9 = false;
                          if (*(int *)((long)__base + lVar34 + 0x20) ==
                              *(int *)((long)__base + lVar34 + 0x30)) {
                            local_3a0 = local_3a0 + 1;
                          }
                        }
                      }
                      else {
                        local_3a0 = local_3a0 + 1;
                        if (*(int *)((long)__base + lVar34 + 0x20) ==
                            *(int *)((long)__base + lVar34 + 0x30)) {
                          if ((int)uVar38 == 0) {
                            local_40c = 1;
                            local_414 = (int)local_340;
                          }
                          else {
                            bVar9 = (bool)(bVar9 & (int)local_340 == local_414);
                            if ((int)local_340 != local_414) {
                              local_40c = local_40c + 1;
                            }
                          }
                        }
                      }
                      lVar22 = lVar22 + 0x50;
                      iVar31 = iVar31 + 1;
                      iVar13 = iVar13 + 1;
                      lVar34 = lVar34 + 0x38;
                      lVar33 = lVar33 + 0x20;
                    } while (uVar20 * 0x50 != lVar22);
                    if (local_3a0 == 0) {
                      local_3a0 = 0;
                      pvVar19 = (void *)0x0;
                      pvVar36 = (void *)0x0;
                    }
                    else {
                      pvVar36 = calloc((ulong)local_3a0,0x20);
                      if (pvVar36 == (void *)0x0) {
                        FUN_0188cc54("failed to allocate %zu bytes for descriptions of %u L2 caches"
                                     ,(ulong)local_3a0 << 5,local_3a0);
                        pvVar36 = (void *)0x0;
                        goto LAB_0188c450;
                      }
                      if (local_40c == 0) {
                        local_40c = 0;
                        pvVar19 = (void *)0x0;
                      }
                      else {
                        pvVar19 = calloc((ulong)local_40c,0x20);
                        if (pvVar19 == (void *)0x0) {
                          FUN_0188cc54("failed to allocate %zu bytes for descriptions of %u L3 caches"
                                       ,(ulong)local_40c << 5,local_40c);
                          goto LAB_0188c450;
                        }
                      }
                    }
                    if (uVar30 != 0) {
                      uVar38 = 0;
                      plVar35 = (long *)((long)__ptr + 0x40);
                      piVar27 = (int *)((long)__base + 0x20);
                      uVar11 = 0xffffffff;
                      uVar15 = 0xffffffff;
                      iVar13 = -1;
                      do {
                        if (*piVar27 == piVar27[4]) {
                          iVar13 = iVar13 + 1;
                        }
                        uStack_358 = 0;
                        uStack_354 = 0;
                        local_360 = 0;
                        uStack_35c = 0;
                        uStack_348 = 0;
                        local_350 = 0;
                        uStack_378 = 0;
                        uStack_374 = 0;
                        local_380 = 0;
                        uStack_37c = 0;
                        uStack_368 = 0;
                        local_370 = 0;
                        FUN_0189024c(piVar27[-3],piVar27[1],piVar27[-5],auStack_2f0,iVar13,
                                     piVar27[-8],&local_320,&local_340,&local_360,&local_380);
                        iVar31 = (int)uVar38;
                        if (local_380 == 0) {
                          if (local_360 != 0) {
                            if (*piVar27 == piVar27[4]) {
                              iVar23 = piVar27[1];
                              uVar15 = (ulong)((int)uVar15 + 1);
                              piVar4 = (int *)((long)pvVar36 + uVar15 * 0x20);
                              *piVar4 = local_360;
                              piVar4[3] = 1;
                              *(ulong *)(piVar4 + 1) = CONCAT44(uStack_358,uStack_35c);
                              *(undefined8 *)(piVar4 + 4) = local_350;
                              piVar4[6] = iVar31;
                              piVar4[7] = iVar23;
                            }
                            plVar35[-1] = (long)((long)pvVar36 + uVar15 * 0x20);
                          }
                        }
                        else {
                          uVar15 = (ulong)((int)uVar15 + 1);
                          puVar3 = (undefined8 *)((long)pvVar36 + uVar15 * 0x20);
                          *(int *)(puVar3 + 3) = iVar31;
                          *(undefined4 *)((long)puVar3 + 0x1c) = 1;
                          *puVar3 = CONCAT44(uStack_35c,local_360);
                          *(undefined4 *)(puVar3 + 1) = uStack_358;
                          *(undefined4 *)((long)puVar3 + 0xc) = 1;
                          puVar3[2] = local_350;
                          iVar23 = *piVar27;
                          iVar5 = piVar27[4];
                          plVar35[-1] = (long)puVar3;
                          if ((iVar23 == iVar5) && (uVar11 = uVar11 + 1, uVar11 < local_40c)) {
                            uVar24 = uVar30;
                            if (!bVar9) {
                              uVar24 = piVar27[1];
                            }
                            piVar4 = (int *)((long)pvVar19 + (ulong)uVar11 * 0x20);
                            *piVar4 = local_380;
                            piVar4[3] = 1;
                            *(ulong *)(piVar4 + 1) = CONCAT44(uStack_378,uStack_37c);
                            *(undefined8 *)(piVar4 + 4) = local_370;
                            piVar4[6] = iVar31;
                            piVar4[7] = uVar24;
                          }
                          pvVar29 = pvVar19;
                          if (!bVar9) {
                            if (local_40c <= uVar11) goto LAB_0188c978;
                            pvVar29 = (void *)((long)pvVar19 + (ulong)uVar11 * 0x20);
                          }
                          *plVar35 = (long)pvVar29;
                        }
LAB_0188c978:
                        uVar38 = uVar38 + 1;
                        plVar35 = plVar35 + 10;
                        piVar27 = piVar27 + 0xe;
                      } while (uVar20 != uVar38);
                    }
                  }
                  DAT_01a657e0 = &DAT_01a65874;
                  DAT_01a6581c = 1;
                  DAT_01a657c8 = __ptr;
                  DAT_01a657d0 = __ptr_00;
                  DAT_01a657d8 = __ptr_01;
                  DAT_01a657e8 = __ptr_03;
                  DAT_01a657f0 = __ptr_04;
                  DAT_01a657f8 = pvVar36;
                  DAT_01a65800 = pvVar19;
                  DAT_01a65810 = uVar30;
                  DAT_01a65814 = uVar30;
                  DAT_01a65818 = uVar14;
                  DAT_01a65820 = uVar30;
                  DAT_01a65824 = uVar30;
                  DAT_01a65828 = local_3a0;
                  DAT_01a6582c = local_40c;
                  DAT_01a65838 = __ptr_02;
                  DAT_01a65840 = uVar10;
                  DAT_01a65834 = FUN_01890d3c(__ptr);
                  pvVar36 = (void *)0x0;
                  __ptr_04 = (void *)0x0;
                  DAT_01a65858 = local_3c8;
                  __ptr_03 = (void *)0x0;
                  __ptr_02 = (void *)0x0;
                  DataMemoryBarrier(2,3);
                  __ptr_01 = (void *)0x0;
                  __ptr_00 = (void *)0x0;
                  __ptr = (void *)0x0;
                  DAT_01a657c0 = 1;
                  local_3c8 = (void *)0x0;
                  pvVar29 = (void *)0x0;
                  pvVar32 = (void *)0x0;
                  DAT_01a65844 = uVar12;
                  DAT_01a65848 = pvVar16;
                  DAT_01a65850 = pvVar17;
                }
              }
            }
          }
          goto LAB_0188c450;
        }
        lVar22 = (ulong)uVar10 << 4;
        pcVar18 = "failed to allocate %zu bytes for descriptions of %u microarchitectures";
        uVar14 = uVar10;
      }
      FUN_0188cc54(pcVar18,lVar22,uVar14);
      local_3c8 = (void *)0x0;
      pvVar32 = (void *)0x0;
      pvVar29 = (void *)0x0;
      pvVar36 = (void *)0x0;
      __ptr_04 = (void *)0x0;
      __ptr_03 = (void *)0x0;
      __ptr_02 = (void *)0x0;
    }
  }
LAB_0188c450:
  free(__base);
  free(__ptr);
  free(__ptr_00);
  free(__ptr_01);
  free(__ptr_02);
  free(__ptr_03);
  free(__ptr_04);
  free(pvVar36);
  free(pvVar29);
  free(pvVar32);
  free(local_3c8);
  if (*(long *)(lVar8 + 0x28) == local_68) {
    return;
  }
LAB_0188be28:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0188cc54  FUN_0188cc54  size=120

void FUN_0188cc54(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  FUN_018b8560("cpuinfo",param_1,&local_50);
  return;
}


// ==== 0188cccc  FUN_0188cccc  size=112

undefined8 FUN_0188cccc(ulong param_1,uint param_2,uint param_3,long param_4)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint *puVar4;
  long lVar5;
  
  lVar2 = param_4 + (param_1 & 0xffffffff) * 0x38;
  uVar3 = *(uint *)(lVar2 + 0x20);
  *(uint *)(lVar2 + 0x34) = *(uint *)(lVar2 + 0x34) | 0x400;
  if (param_2 < param_3) {
    puVar4 = (uint *)(param_4 + (ulong)param_2 * 0x38 + 0x34);
    lVar5 = (ulong)param_3 - (ulong)param_2;
    do {
      if ((*puVar4 >> 0xc & 1) != 0) {
        *puVar4 = *puVar4 | 0x400;
        uVar1 = puVar4[-5];
        if (uVar3 <= puVar4[-5]) {
          uVar1 = uVar3;
        }
        puVar4[-5] = uVar1;
        uVar3 = uVar1;
      }
      lVar5 = lVar5 + -1;
      puVar4 = puVar4 + 0xe;
    } while (lVar5 != 0);
  }
  *(uint *)(lVar2 + 0x20) = uVar3;
  return 1;
}


// ==== 0188cd3c  FUN_0188cd3c  size=216

int FUN_0188cd3c(long param_1,long param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = *(uint *)(param_2 + 0x34) & 0x1000;
  if ((*(uint *)(param_1 + 0x34) >> 0xc & 1) != uVar4 >> 0xc) {
    return (uVar4 >> 0xc) - ((*(uint *)(param_1 + 0x34) & 0x1000) >> 0xc);
  }
  iVar1 = *(int *)(param_2 + 0xc);
  if (*(int *)(param_1 + 0xc) != iVar1) {
    uVar4 = FUN_0188ce14();
    uVar5 = FUN_0188ce14(iVar1);
    iVar1 = 1;
    if (uVar5 < uVar4) {
      iVar1 = -1;
    }
    if (uVar4 != uVar5) {
      return iVar1;
    }
  }
  bVar2 = *(uint *)(param_2 + 0x28) <= *(uint *)(param_1 + 0x28);
  bVar3 = *(uint *)(param_1 + 0x28) == *(uint *)(param_2 + 0x28);
  if (bVar3) {
    bVar2 = *(uint *)(param_2 + 0x20) <= *(uint *)(param_1 + 0x20);
    bVar3 = *(uint *)(param_1 + 0x20) == *(uint *)(param_2 + 0x20);
    if (bVar3) {
      return (uint)(*(uint *)(param_2 + 0x30) < *(uint *)(param_1 + 0x30)) -
             (uint)(*(uint *)(param_1 + 0x30) < *(uint *)(param_2 + 0x30));
    }
  }
  iVar1 = 1;
  if (bVar2 && !bVar3) {
    iVar1 = -1;
  }
  return iVar1;
}


// ==== 0188ce14  FUN_0188ce14  size=700

undefined8 FUN_0188ce14(uint param_1)

{
  uint uVar1;
  
  param_1 = param_1 & 0xff00fff0;
  if ((int)param_1 < 0x4100d480) {
    if ((int)param_1 < 0x4100d0a0) {
      if ((int)param_1 < 0x4100d060) {
        if (param_1 == 0x4100d030) {
          return 2;
        }
        if (param_1 != 0x4100d040) {
          if (param_1 != 0x4100d050) {
            return 3;
          }
          return 2;
        }
        return 1;
      }
      if ((int)param_1 < 0x4100d080) {
        if (param_1 == 0x4100d060) {
          return 2;
        }
        if (param_1 == 0x4100d070) {
          return 4;
        }
        return 3;
      }
      if (param_1 == 0x4100d080) {
        return 5;
      }
      uVar1 = 0xd090;
    }
    else if ((int)param_1 < 0x4100d410) {
      if ((param_1 + 0xbeff2f50 < 0x31) &&
         ((1L << ((ulong)(param_1 + 0xbeff2f50) & 0x3f) & 0x1000100000001U) != 0)) {
        return 5;
      }
      uVar1 = 0xd0a0;
    }
    else {
      if ((int)param_1 < 0x4100d460) {
        if (param_1 == 0x4100d410) {
          return 5;
        }
        uVar1 = 0x4100d440;
        goto LAB_0188d0c4;
      }
      if (param_1 == 0x4100d460) {
        return 2;
      }
      uVar1 = 0xd470;
    }
    uVar1 = uVar1 | 0x41000000;
LAB_0188d094:
    if (param_1 == uVar1) {
      return 5;
    }
    return 3;
  }
  if ((int)param_1 < 0x51008020) {
    if ((int)param_1 < 0x51002050) {
      if ((int)param_1 < 0x4e000030) {
        if (param_1 == 0x4100d480) {
          return 6;
        }
        uVar1 = 0x4800d400;
        goto LAB_0188d094;
      }
      if (param_1 == 0x4e000030) {
        return 5;
      }
      uVar1 = 0x2010;
    }
    else if ((int)param_1 < 0x51008000) {
      if (param_1 == 0x51002050) {
        return 5;
      }
      uVar1 = 0x2110;
    }
    else {
      if (param_1 == 0x51008000) {
        return 5;
      }
      uVar1 = 0x8010;
    }
  }
  else {
    if (0x5300000f < (int)param_1) {
      if (0x5300002f < (int)param_1) {
        if (param_1 == 0x53000030) {
          return 6;
        }
        uVar1 = 0x53000040;
LAB_0188d0c4:
        if (param_1 != uVar1) {
          return 3;
        }
        return 6;
      }
      if (param_1 == 0x53000010) {
        return 5;
      }
      uVar1 = 0x53000020;
      goto LAB_0188d094;
    }
    if ((int)param_1 < 0x51008040) {
      if (param_1 == 0x51008020) {
        return 5;
      }
      uVar1 = 0x8030;
    }
    else {
      if (param_1 == 0x51008040) {
        return 5;
      }
      uVar1 = 0x8050;
    }
  }
  if (param_1 == (uVar1 | 0x51000000)) {
    return 1;
  }
  return 3;
}


// ==== 0188d0d0  FUN_0188d0d0  size=868

/* WARNING: Type propagation algorithm not settling */

void FUN_0188d0d0(uint param_1,uint param_2,uint param_3,long param_4,undefined1 *param_5)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_1 >> 3 & 1) != 0) {
    param_5[0xb] = 1;
  }
  if ((param_1 >> 4 & 1) != 0) {
    param_5[0xe] = 1;
  }
  if ((param_1 >> 5 & 1) != 0) {
    param_5[0xc] = 1;
  }
  if ((param_1 >> 6 & 1) != 0) {
    param_5[0xd] = 1;
  }
  if ((param_1 >> 7 & 1) != 0) {
    param_5[0xf] = 1;
  }
  if ((param_1 >> 8 & 1) != 0) {
    *param_5 = 1;
  }
  if ((*(int *)(param_4 + 4) != 6) || (*(int *)(param_4 + 8) != 0x2652)) {
    uVar1 = param_3 & 0xff00fff0;
    if ((int)uVar1 < 0x4100d490) {
      if ((int)uVar1 < 0x4100d0b0) {
        if (uVar1 != 0x4100d050) {
          uVar2 = 0xd060;
          goto LAB_0188d224;
        }
      }
      else if ((0x30 < uVar1 + 0xbeff2f50) ||
              ((1L << ((ulong)(uVar1 + 0xbeff2f50) & 0x3f) & 0x1000100010001U) == 0)) {
        uVar2 = 0xd400;
LAB_0188d224:
        uVar2 = uVar2 | 0x41000000;
        goto LAB_0188d228;
      }
    }
    else if ((int)uVar1 < 0x51008020) {
      if (uVar1 != 0x4100d490) {
        uVar2 = 0x4800d400;
        goto LAB_0188d228;
      }
    }
    else if (((0x30 < uVar1 + 0xaeff7fe0) ||
             ((1L << ((ulong)(uVar1 + 0xaeff7fe0) & 0x3f) & 0x1000100010001U) == 0)) &&
            (uVar1 != 0x53000040)) {
      uVar2 = 0x53000030;
LAB_0188d228:
      if (uVar1 != uVar2) {
        if ((~param_1 & 0x600) == 0) {
          param_5[6] = 1;
        }
        if ((param_1 >> 0xc & 1) != 0) {
          param_5[5] = 1;
        }
        goto LAB_0188d238;
      }
    }
    *(undefined2 *)(param_5 + 5) = 0x101;
  }
LAB_0188d238:
  if ((param_2 >> 0xd & 1) != 0) {
    param_5[4] = 1;
  }
  uVar1 = param_3 & 0xff00fff0;
  if ((int)uVar1 < 0x4100d490) {
    if ((int)uVar1 < 0x4100d0b0) {
      if (uVar1 == 0x4100d050) {
        param_5[7] = (param_3 & 0xf00000) != 0;
        goto joined_r0x0188d408;
      }
      if (uVar1 != 0x4100d060) {
        if (uVar1 == 0x4100d0a0) {
          param_5[7] = (param_3 & 0xe00000) != 0;
          goto joined_r0x0188d408;
        }
        goto LAB_0188d37c;
      }
    }
    else if (((0x30 < uVar1 + 0xbeff2f50) ||
             ((1L << ((ulong)(uVar1 + 0xbeff2f50) & 0x3f) & 0x1000100010001U) == 0)) &&
            (uVar1 != 0x4100d400)) goto LAB_0188d37c;
  }
  else if ((int)uVar1 < 0x51008040) {
    if (((uVar1 != 0x4100d490) && (uVar1 != 0x4100d4a0)) && (uVar1 != 0x4800d400))
    goto LAB_0188d37c;
  }
  else if ((int)uVar1 < 0x53000030) {
    if ((uVar1 != 0x51008040) && (uVar1 != 0x51008050)) {
LAB_0188d37c:
      if ((param_1 >> 0x14 & 1) == 0) goto joined_r0x0188d408;
    }
  }
  else if ((uVar1 != 0x53000040) && (uVar1 != 0x53000030)) goto LAB_0188d37c;
  param_5[7] = 1;
joined_r0x0188d408:
  if ((param_1 >> 0xd & 1) != 0) {
    param_5[8] = 1;
  }
  if ((param_1 >> 0xe & 1) != 0) {
    param_5[9] = 1;
  }
  if ((param_1 >> 0x16 & 1) != 0) {
    param_5[2] = 1;
  }
  if ((param_2 >> 1 & 1) != 0) {
    param_5[3] = 1;
  }
  if ((param_2 & 0x5000) != 0) {
    param_5[1] = 1;
  }
  if ((param_1 >> 0x17 & 1) != 0) {
    param_5[10] = 1;
  }
  return;
}


// ==== 0188d434  FUN_0188d434  size=2936

void FUN_0188d434(ulong *param_1,uint *param_2,int param_3,undefined8 param_4,uint param_5)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  size_t __n;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  byte *pbVar19;
  undefined *puVar20;
  uint uVar21;
  uint *puVar22;
  byte bVar23;
  long lVar24;
  long lVar25;
  uint *puVar26;
  ulong local_90;
  uint uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  long local_78;
  
  lVar8 = tpidr_el0;
  local_78 = *(long *)(lVar8 + 0x28);
  __n = strnlen((char *)param_2,0x40);
  uVar14 = DAT_00418a28;
  if ((param_5 & 1) == 0) {
    puVar2 = (uint *)((long)param_2 + __n);
    if (__n != 0) {
      lVar15 = 1;
      bVar9 = true;
      puVar26 = param_2;
      do {
        bVar23 = (byte)*puVar26;
        if ((bVar23 < 0x2d) && ((1L << ((long)(char)bVar23 & 0x3fU) & 0x100100000200U) != 0)) {
          bVar9 = true;
        }
        else {
          if ((bVar9) && ((byte)((bVar23 | 0x20) + 0x9f) < 0x1a)) {
            uVar13 = FUN_0188dfac(puVar26,puVar2,&local_90);
            if ((uVar13 & 1) == 0) {
              puVar1 = (uint *)((long)puVar26 + 6);
              if (puVar1 == puVar2) {
                if (((((int3)*puVar26 == 0x4d4453) &&
                     (uVar16 = *(byte *)((long)puVar26 + 3) - 0x30, uVar16 < 10)) &&
                    (uVar17 = (byte)puVar26[1] - 0x30, uVar17 < 10)) &&
                   (uVar21 = *(byte *)((long)puVar26 + 5) - 0x30, uVar21 < 10)) {
                  uStack_88 = uVar21 + (uVar17 + uVar16 * 10) * 10;
                  uStack_84 = 0;
                  local_90 = DAT_00417e08;
                }
                else {
                  if ((((short)*puVar26 != 0x4d53) ||
                      (uVar16 = *(byte *)((long)puVar26 + 2) - 0x30, 9 < uVar16)) ||
                     ((uVar17 = *(byte *)((long)puVar26 + 3) - 0x30, 9 < uVar17 ||
                      ((uVar21 = (byte)puVar26[1] - 0x30, 9 < uVar21 ||
                       (uVar7 = *(byte *)((long)puVar26 + 5) - 0x30, 9 < uVar7))))))
                  goto LAB_0188d57c;
                  uStack_84 = 0;
                  uStack_88 = uVar7 + (uVar21 + (uVar17 + uVar16 * 10) * 10) * 10;
                  local_90 = DAT_00417e08;
                }
LAB_0188df9c:
                uStack_80 = 0;
              }
              else {
LAB_0188d57c:
                if ((puVar1 <= puVar2) && ((*puVar26 & 0xdfdf) == 0x544d)) {
                  pbVar18 = (byte *)((long)puVar26 + 2);
                  bVar23 = *pbVar18;
                  if ((bVar23 & 0xdf) == 0x4b) {
                    if (puVar2 < (uint *)((long)puVar26 + 7U)) goto LAB_0188d6fc;
                    pbVar18 = (byte *)((long)puVar26 + 3);
                    bVar23 = *pbVar18;
                  }
                  if ((((bVar23 - 0x30 < 10) && (pbVar18[1] - 0x30 < 10)) &&
                      (pbVar18[2] - 0x30 < 10)) && (pbVar18[3] - 0x30 < 10)) {
                    pbVar19 = pbVar18 + 4;
                    uVar13 = (long)puVar2 - (long)pbVar19;
                    uStack_88 = (pbVar18[3] - 0x30) +
                                ((pbVar18[2] - 0x30) +
                                ((pbVar18[1] - 0x30) + (bVar23 - 0x30) * 10) * 10) * 10;
                    local_90 = uVar14;
                    uStack_84 = 0;
                    uStack_80 = 0;
                    if (uVar13 < 9) {
                      puVar22 = &uStack_84;
                      if (uVar13 != 0) {
                        do {
                          bVar23 = *pbVar19;
                          if ((byte)((bVar23 | 0x20) + 0x9f) < 0x1a) {
                            bVar23 = bVar23 & 0xdf;
                          }
                          else if (bVar23 != 0x2f) goto LAB_0188d6fc;
                          uVar13 = uVar13 - 1;
                          *(byte *)puVar22 = bVar23;
                          pbVar19 = pbVar19 + 1;
                          puVar22 = (uint *)((long)puVar22 + 1);
                          if (uVar13 == 0) break;
                        } while( true );
                      }
                      goto LAB_0188dbe8;
                    }
                  }
                }
LAB_0188d6fc:
                uVar13 = (long)puVar2 - (long)puVar26;
                if ((uVar13 & 0xfffffffffffffffe) == 8) {
                  uVar16 = (uint)(byte)*puVar26;
                  if (((((byte)*puVar26 & 0xdf) == 0x4b) &&
                      (*(int *)((long)puVar26 + 1) == 0x6e697269)) &&
                     ((((0x20 < *(byte *)((long)puVar26 + 5) ||
                        (((1L << ((long)(char)*(byte *)((long)puVar26 + 5) & 0x3fU) & 0x100002600U)
                          == 0 || (uVar13 == 9)))) &&
                       (uVar17 = *(byte *)((long)puVar2 - 3) - 0x30, uVar17 < 10)) &&
                      ((uVar21 = *(byte *)((long)puVar2 - 2) - 0x30, uVar21 < 10 &&
                       (uVar7 = *(byte *)((long)puVar2 - 1) - 0x30, uVar7 < 10)))))) {
                    uStack_84 = 0;
                    uStack_88 = uVar7 + (uVar21 + uVar17 * 10) * 10;
                    local_90 = DAT_00417e88;
                    goto LAB_0188df9c;
                  }
                }
                else if ((uVar13 & 0xfffffffffffffffe) == 6) {
                  uVar16 = (uint)(ushort)*puVar26;
                  if (((((ushort)*puVar26 & 0xdfdf) == 0x4b52) &&
                      (uVar17 = *(byte *)((long)puVar26 + 2) - 0x30, uVar17 < 10)) &&
                     ((uVar21 = *(byte *)((long)puVar26 + 3) - 0x30, uVar21 < 10 &&
                      ((uVar7 = (byte)puVar26[1] - 0x30, uVar7 < 10 &&
                       (uVar6 = *(byte *)((long)puVar26 + 5) - 0x30, uVar6 < 10)))))) {
                    if (uVar13 == 7) {
                      if (0x19 < (byte)((*(byte *)puVar1 | 0x20) + 0x9f)) goto LAB_0188d810;
                      bVar23 = *(byte *)puVar1 & 0xdf;
                    }
                    else {
                      bVar23 = 0;
                    }
                    uStack_84 = (uint)bVar23;
                    uStack_88 = uVar6 + (uVar7 + (uVar21 + uVar17 * 10) * 10) * 10;
                    local_90 = DAT_00418b70;
                    goto LAB_0188df9c;
                  }
                }
                else {
                  uVar16 = (uint)(byte)*puVar26;
                }
LAB_0188d810:
                iVar10 = tolower(uVar16 & 0xff);
                lVar25 = uVar13 << 0x20;
                iVar11 = tolower(0x4b);
                if (iVar11 == iVar10) {
                  lVar24 = 1;
                  do {
                    bVar23 = (&DAT_003ad170)[lVar24];
                    iVar11 = tolower((uint)bVar23);
                    iVar12 = tolower((uint)*(byte *)((long)puVar26 + lVar24));
                    if (bVar23 == 0) break;
                    lVar24 = lVar24 + 1;
                  } while (iVar11 == iVar12);
                  if ((lVar25 != 0x400000000) || (iVar11 != iVar12)) goto LAB_0188d878;
                  lVar15 = 0;
                }
                else {
LAB_0188d878:
                  iVar11 = tolower(0x42);
                  if (iVar11 == iVar10) {
                    lVar24 = 1;
                    do {
                      bVar23 = "Bengal"[lVar24];
                      iVar11 = tolower((uint)bVar23);
                      iVar12 = tolower((uint)*(byte *)((long)puVar26 + lVar24));
                      if (bVar23 == 0) break;
                      lVar24 = lVar24 + 1;
                    } while (iVar11 == iVar12);
                    if ((lVar25 != 0x600000000) || (iVar11 != iVar12)) {
                      lVar24 = 1;
                      do {
                        bVar23 = "Bengalp"[lVar24];
                        iVar11 = tolower((uint)bVar23);
                        iVar12 = tolower((uint)*(byte *)((long)puVar26 + lVar24));
                        if (bVar23 == 0) break;
                        lVar24 = lVar24 + 1;
                      } while (iVar11 == iVar12);
                      if ((lVar25 != 0x700000000) || (iVar11 != iVar12)) goto LAB_0188d920;
                      lVar15 = 2;
                    }
                  }
                  else {
LAB_0188d920:
                    iVar11 = tolower(0x4c);
                    if (iVar11 != iVar10) {
                      bVar9 = false;
                      goto LAB_0188d514;
                    }
                    lVar24 = 1;
                    do {
                      bVar23 = (&UNK_0038da74)[lVar24];
                      iVar10 = tolower((uint)bVar23);
                      iVar11 = tolower((uint)*(byte *)((long)puVar26 + lVar24));
                      if (bVar23 == 0) break;
                      lVar24 = lVar24 + 1;
                    } while (iVar10 == iVar11);
                    if ((lVar25 == 0x400000000) && (iVar10 == iVar11)) {
                      lVar15 = 3;
                    }
                    else {
                      lVar24 = 1;
                      do {
                        bVar23 = "Lagoon"[lVar24];
                        iVar10 = tolower((uint)bVar23);
                        iVar11 = tolower((uint)*(byte *)((long)puVar26 + lVar24));
                        if (bVar23 == 0) break;
                        lVar24 = lVar24 + 1;
                      } while (iVar10 == iVar11);
                      bVar9 = false;
                      if ((lVar25 != 0x600000000) || (bVar9 = false, iVar10 != iVar11))
                      goto LAB_0188d514;
                      lVar15 = 4;
                    }
                  }
                }
                uStack_80 = 0;
                uStack_88 = (uint)(ushort)(&DAT_0198f738)[lVar15 * 8];
                uStack_84 = (uint)(byte)(&DAT_0198f73b)[lVar15 * 0x10];
                local_90 = (ulong)CONCAT14((&DAT_0198f73a)[lVar15 * 0x10],
                                           *(undefined4 *)
                                            (&UNK_004ed8b4 +
                                            (ulong)(byte)(&DAT_0198f73a)[lVar15 * 0x10] * 4));
              }
            }
LAB_0188dbe8:
            *(undefined4 *)(param_1 + 2) = uStack_80;
            param_1[1] = CONCAT44(uStack_84,uStack_88);
            *param_1 = local_90;
            goto LAB_0188dc68;
          }
          bVar9 = false;
        }
LAB_0188d514:
        puVar26 = (uint *)((long)puVar26 + 1);
      } while (puVar26 != puVar2);
      if ((__n & 0xfffffffffffffffe) == 0x12) {
        if (((((*param_2 & 0xdfdfdfff) == 0x534d4153) && ((param_2[1] & 0xffdfdfdf) == 0x20474e55))
            && ((param_2[2] & 0xdfdfdfff) == 0x4e595845)) && ((param_2[3] & 0xdfdf) == 0x534f)) {
          bVar23 = *(byte *)((long)param_2 + 0xe);
          if (bVar23 == 0x20) {
            if (__n != 0x13) goto LAB_0188dc44;
            bVar23 = *(byte *)((long)param_2 + 0xf);
            lVar15 = 0xf;
          }
          else {
            lVar15 = 0xe;
          }
          uVar16 = bVar23 - 0x30;
          if (((uVar16 < 10) && (uVar17 = *(byte *)((long)param_2 + lVar15 + 1) - 0x30, uVar17 < 10)
              ) && (uVar21 = *(byte *)((long)param_2 + lVar15 + 2) - 0x30, uVar21 < 10)) {
            bVar23 = *(byte *)((long)param_2 + lVar15 + 3);
            goto LAB_0188dc38;
          }
        }
        goto LAB_0188dc44;
      }
      if (((__n != 0xd) || ((*param_2 & 0xdf) != 0x55)) ||
         (((*(uint *)((long)param_2 + 1) & 0xdfdfdfdf) != 0x4556494e ||
          (((((*(uint *)((long)param_2 + 5) & 0xdfdfdfdf) != 0x4c415352 ||
             (uVar16 = *(byte *)((long)param_2 + 9) - 0x30, 9 < uVar16)) ||
            (uVar17 = *(byte *)((long)param_2 + 10) - 0x30, 9 < uVar17)) ||
           (uVar21 = *(byte *)((long)param_2 + 0xb) - 0x30, 9 < uVar21)))))) goto LAB_0188dc44;
      bVar23 = (byte)param_2[3];
LAB_0188dc38:
      if (9 < bVar23 - 0x30) goto LAB_0188dc44;
      uStack_88 = (bVar23 - 0x30) + (uVar21 + (uVar17 + uVar16 * 10) * 10) * 10;
      uStack_84 = 0;
      local_90 = DAT_004188a0;
      goto LAB_0188df08;
    }
LAB_0188dc44:
    uVar14 = FUN_0188e268(param_2,puVar2,&local_90);
    if ((uVar14 & 1) != 0) {
LAB_0188dc58:
      *(undefined4 *)(param_1 + 2) = uStack_80;
      param_1[1] = CONCAT44(uStack_84,uStack_88);
      *param_1 = local_90;
      goto LAB_0188dc68;
    }
    if ((((long)__n < 5) || ((char)*param_2 != 's')) ||
       ((*(short *)((long)param_2 + 1) != 0x6e75 ||
        (uVar16 = *(byte *)((long)param_2 + 3) - 0x30, 9 < uVar16)))) {
LAB_0188dd1c:
      if (__n == 7) {
        if ((((int3)*param_2 == 0x4d4342) &&
            (uVar16 = *(byte *)((long)param_2 + 3) - 0x30, uVar16 < 10)) &&
           ((uVar17 = (byte)param_2[1] - 0x30, uVar17 < 10 &&
            ((uVar21 = *(byte *)((long)param_2 + 5) - 0x30, uVar21 < 10 &&
             (uVar7 = *(byte *)((long)param_2 + 6) - 0x30, uVar7 < 10)))))) {
          uStack_84 = 0;
          uStack_88 = uVar7 + (uVar21 + (uVar17 + uVar16 * 10) * 10) * 10;
          local_90 = DAT_00417dd0;
        }
        else {
          if ((((*param_2 & 0xff) != 0x74) ||
              (((*(short *)((long)param_2 + 1) != 0x6363 ||
                (uVar16 = *(byte *)((long)param_2 + 3) - 0x30, 9 < uVar16)) ||
               (uVar17 = (byte)param_2[1] - 0x30, 9 < uVar17)))) ||
             ((uVar21 = *(byte *)((long)param_2 + 5) - 0x30, 9 < uVar21 ||
              (*(char *)((long)param_2 + 6) != 'x')))) goto LAB_0188de04;
          uStack_84 = 0x58;
          uStack_88 = uVar21 + (uVar17 + uVar16 * 10) * 10;
          local_90 = DAT_00419098;
        }
LAB_0188df08:
        uStack_80 = 0;
        goto LAB_0188dc58;
      }
    }
    else {
      bVar23 = (byte)param_2[1];
      uVar17 = (uint)bVar23;
      if (9 < uVar17 - 0x30) {
LAB_0188dcf4:
        if (bVar23 == 0x69) {
          uStack_84 = 0;
          uStack_88 = 0x40;
          local_90 = DAT_00418e70;
          if (uVar16 != 0x32 || param_3 != 4) {
            uStack_88 = 0;
          }
          goto LAB_0188df08;
        }
        goto LAB_0188dd1c;
      }
      if (__n != 5) {
        bVar23 = *(byte *)((long)param_2 + 5);
        uVar16 = (uVar17 - 0x30) + uVar16 * 10;
        goto LAB_0188dcf4;
      }
    }
LAB_0188de04:
    iVar10 = strncmp("hi6250",(char *)param_2,__n);
    if ((iVar10 == 0) && (__n == 6)) {
      lVar15 = 0;
      puVar20 = &UNK_0198f430;
    }
    else {
      iVar10 = strncmp("hi6210sft",(char *)param_2,__n);
      if ((iVar10 == 0) && (__n == 9)) {
        lVar15 = 1;
        puVar20 = &UNK_0198f430;
      }
      else {
        iVar10 = strncmp("hi3751",(char *)param_2,__n);
        if ((iVar10 == 0) && (__n == 6)) {
          lVar15 = 2;
          puVar20 = &UNK_0198f430;
        }
        else {
          iVar10 = strncmp("hi3635",(char *)param_2,__n);
          if ((iVar10 != 0) || (__n != 6)) goto LAB_0188dec4;
          lVar15 = 3;
          puVar20 = &UNK_0198f430;
        }
      }
    }
LAB_0188db60:
    bVar23 = puVar20[lVar15 * 0x10 + 10];
    uVar5 = *(ushort *)(puVar20 + lVar15 * 0x10 + 8);
    uVar4 = puVar20[lVar15 * 0x10 + 0xb];
    uVar3 = *(undefined4 *)(&UNK_004ed8b4 + (ulong)bVar23 * 4);
    *(undefined4 *)((long)param_1 + 0xd) = 0;
    *(uint *)((long)param_1 + 4) = (uint)bVar23;
    *(uint *)(param_1 + 1) = (uint)uVar5;
    *(undefined1 *)((long)param_1 + 0xc) = uVar4;
    *(undefined4 *)param_1 = uVar3;
  }
  else {
    iVar10 = strncmp("foster_e",(char *)param_2,__n);
    if ((iVar10 == 0) && (__n == 8)) {
      lVar15 = 0;
LAB_0188db58:
      puVar20 = &UNK_0198f400;
      goto LAB_0188db60;
    }
    iVar10 = strncmp("foster_e_hdd",(char *)param_2,__n);
    if ((iVar10 == 0) && (__n == 0xc)) {
      lVar15 = 1;
      goto LAB_0188db58;
    }
    iVar10 = strncmp("darcy",(char *)param_2,__n);
    if ((iVar10 == 0) && (__n == 5)) {
      lVar15 = 2;
      goto LAB_0188db58;
    }
LAB_0188dec4:
    *param_1 = 0;
    param_1[1] = 0;
  }
  *(undefined4 *)(param_1 + 2) = 0;
LAB_0188dc68:
  if (*(long *)(lVar8 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0188dfac  FUN_0188dfac  size=700

undefined8 FUN_0188dfac(uint3 *param_1,uint3 *param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  undefined4 uVar5;
  uint uVar6;
  
  if (param_2 < (uint3 *)((long)param_1 + 7U)) {
    return 0;
  }
  if ((*param_1 | 0x202020) == 0x6d736d) {
    uVar5 = 2;
    uVar6 = (uint)*(byte *)((long)param_1 + 3);
    if (uVar6 == 0x20) goto LAB_0188e028;
  }
  else {
    if ((*param_1 | 0x202020) != 0x717061) {
      return 0;
    }
    uVar5 = 3;
    uVar6 = (uint)*(byte *)((long)param_1 + 3);
    if (*(byte *)((long)param_1 + 3) == 0x20) {
LAB_0188e028:
      if (param_2 < param_1 + 2) {
        return 0;
      }
      param_1 = param_1 + 1;
      uVar6 = (uint)(byte)*param_1;
      goto joined_r0x0188e044;
    }
  }
  param_1 = (uint3 *)((long)param_1 + 3);
joined_r0x0188e044:
  if ((((uVar6 - 0x30 < 10) && (uVar1 = *(byte *)((long)param_1 + 1) - 0x30, uVar1 < 10)) &&
      (uVar2 = *(byte *)((long)param_1 + 2) - 0x30, uVar2 < 10)) &&
     (uVar3 = *(byte *)((long)param_1 + 3) - 0x30, uVar3 < 10)) {
    *param_3 = 1;
    param_3[1] = uVar5;
    param_3[2] = uVar3 + (uVar2 + (uVar1 + (uVar6 - 0x30) * 10) * 10) * 10;
    *(undefined8 *)(param_3 + 3) = 0;
    if (param_1 + 1 != param_2) {
      bVar4 = (byte)param_1[1];
      if ((byte)((bVar4 | 0x20) + 0x9f) < 0x1a) {
        bVar4 = bVar4 & 0xdf;
      }
      else if (bVar4 != 0x2d) {
        return 1;
      }
      *(byte *)(param_3 + 3) = bVar4;
      if ((uint3 *)((long)param_1 + 5) != param_2) {
        bVar4 = *(byte *)((long)param_1 + 5);
        if ((byte)((bVar4 | 0x20) + 0x9f) < 0x1a) {
          bVar4 = bVar4 & 0xdf;
        }
        else if (bVar4 != 0x2d) {
          return 1;
        }
        *(byte *)((long)param_3 + 0xd) = bVar4;
        if ((uint3 *)((long)param_1 + 6) != param_2) {
          bVar4 = *(byte *)((long)param_1 + 6);
          if ((byte)((bVar4 | 0x20) + 0x9f) < 0x1a) {
            bVar4 = bVar4 & 0xdf;
          }
          else if (bVar4 != 0x2d) {
            return 1;
          }
          *(byte *)((long)param_3 + 0xe) = bVar4;
          if ((uint3 *)((long)param_1 + 7) != param_2) {
            bVar4 = *(byte *)((long)param_1 + 7);
            if ((byte)((bVar4 | 0x20) + 0x9f) < 0x1a) {
              bVar4 = bVar4 & 0xdf;
            }
            else if (bVar4 != 0x2d) {
              return 1;
            }
            *(byte *)((long)param_3 + 0xf) = bVar4;
            if (param_1 + 2 != param_2) {
              bVar4 = (byte)param_1[2];
              if ((byte)((bVar4 | 0x20) + 0x9f) < 0x1a) {
                bVar4 = bVar4 & 0xdf;
              }
              else if (bVar4 != 0x2d) {
                return 1;
              }
              *(byte *)(param_3 + 4) = bVar4;
              if ((uint3 *)((long)param_1 + 9) != param_2) {
                bVar4 = *(byte *)((long)param_1 + 9);
                if ((byte)((bVar4 | 0x20) + 0x9f) < 0x1a) {
                  bVar4 = bVar4 & 0xdf;
                }
                else if (bVar4 != 0x2d) {
                  return 1;
                }
                *(byte *)((long)param_3 + 0x11) = bVar4;
                if ((uint3 *)((long)param_1 + 10) != param_2) {
                  bVar4 = *(byte *)((long)param_1 + 10);
                  if ((byte)((bVar4 | 0x20) + 0x9f) < 0x1a) {
                    bVar4 = bVar4 & 0xdf;
                  }
                  else if (bVar4 != 0x2d) {
                    return 1;
                  }
                  *(byte *)((long)param_3 + 0x12) = bVar4;
                  if ((uint3 *)((long)param_1 + 0xb) != param_2) {
                    bVar4 = *(byte *)((long)param_1 + 0xb);
                    if ((byte)((bVar4 | 0x20) + 0x9f) < 0x1a) {
                      bVar4 = bVar4 & 0xdf;
                    }
                    else if (bVar4 != 0x2d) {
                      return 1;
                    }
                    *(byte *)((long)param_3 + 0x13) = bVar4;
                  }
                }
              }
            }
          }
        }
      }
    }
    return 1;
  }
  return 0;
}


// ==== 0188e268  FUN_0188e268  size=332

bool FUN_0188e268(ushort *param_1,ushort *param_2,undefined8 *param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  bool bVar8;
  bool bVar9;
  byte *pbVar10;
  
  uVar7 = DAT_004187b0;
  puVar1 = (ushort *)((long)param_1 + 5);
  if ((puVar1 <= param_2) && (((*param_1 | 0x2020) == 0x7073 || ((*param_1 | 0x2020) == 0x6373)))) {
    if (((byte)param_1[1] & 0xffffffdf) == 0x58) {
      if ((puVar1 == param_2) && (*(short *)((long)param_1 + 3) == 0x3531)) {
        *(undefined8 *)((long)param_3 + 0xc) = 0;
        *(undefined4 *)(param_3 + 1) = 0x1e23;
        *param_3 = uVar7;
        return true;
      }
    }
    else {
      puVar2 = param_1 + 3;
      if ((((puVar2 <= param_2) && (uVar4 = (byte)param_1[1] - 0x30, uVar4 < 10)) &&
          (uVar5 = *(byte *)((long)param_1 + 3) - 0x30, uVar5 < 10)) &&
         ((uVar6 = (byte)param_1[2] - 0x30, uVar6 < 10 && (*(byte *)puVar1 - 0x30 < 10)))) {
        *(uint *)(param_3 + 1) = (*(byte *)puVar1 - 0x30) + (uVar6 + (uVar5 + uVar4 * 10) * 10) * 10
        ;
        *param_3 = uVar7;
        *(undefined8 *)((long)param_3 + 0xc) = 0;
        if (puVar2 == param_2) {
          return true;
        }
        pbVar10 = (byte *)0x0;
        while( true ) {
          bVar3 = (*(byte *)((long)puVar2 + (long)pbVar10) | 0x20) + 0x9f;
          bVar9 = bVar3 < 0x1a;
          if (0x19 < bVar3) {
            return bVar9;
          }
          *(byte *)((long)param_3 + (long)(pbVar10 + 0xc)) =
               *(byte *)((long)puVar2 + (long)pbVar10) & 0xdf;
          if ((byte *)0x6 < pbVar10) break;
          bVar8 = (byte *)((long)param_2 + (-7 - (long)param_1)) == pbVar10;
          pbVar10 = pbVar10 + 1;
          if (bVar8) {
            return bVar9;
          }
        }
        return bVar9;
      }
    }
  }
  return false;
}


// ==== 0188e3b4  FUN_0188e3b4  size=1092

void FUN_0188e3b4(undefined8 *param_1,ushort *param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  bool bVar9;
  int iVar10;
  size_t __n;
  ulong uVar11;
  ushort *puVar12;
  undefined1 uVar13;
  byte *pbVar14;
  byte bVar15;
  undefined8 local_50;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  long local_38;
  
  lVar8 = tpidr_el0;
  local_38 = *(long *)(lVar8 + 0x28);
  __n = strnlen((char *)param_2,0x5c);
  pbVar1 = (byte *)((long)param_2 + __n);
  uVar11 = FUN_0188dfac(param_2,pbVar1,&local_50);
  if ((uVar11 & 1) == 0) {
    if (__n == 0xd) {
      if ((((((*param_2 & 0xdf) == 0x55) &&
            ((*(uint *)((long)param_2 + 1) & 0xdfdfdfdf) == 0x4556494e)) &&
           ((*(uint *)((long)param_2 + 5) & 0xdfdfdfdf) == 0x4c415352)) &&
          ((uVar4 = *(byte *)((long)param_2 + 9) - 0x30, uVar4 < 10 &&
           (uVar5 = (byte)param_2[5] - 0x30, uVar5 < 10)))) &&
         ((uVar6 = *(byte *)((long)param_2 + 0xb) - 0x30, uVar6 < 10 &&
          (uVar7 = (byte)param_2[6] - 0x30, uVar7 < 10)))) {
        iStack_48 = uVar7 + (uVar6 + (uVar5 + uVar4 * 10) * 10) * 10;
        uStack_44 = 0;
        uStack_40 = 0;
        local_50 = DAT_004188a0;
        goto LAB_0188e588;
      }
LAB_0188e4b8:
      if ((*param_2 & 0xdfdf) == 0x544d) {
        puVar12 = param_2 + 1;
        bVar15 = (byte)*puVar12;
        if ((bVar15 & 0xdf) == 0x4b) {
          if ((long)__n < 7) goto LAB_0188e560;
          puVar12 = (ushort *)((long)param_2 + 3);
          bVar15 = *(byte *)puVar12;
        }
        if (((bVar15 - 0x30 < 10) && (uVar4 = *(byte *)((long)puVar12 + 1) - 0x30, uVar4 < 10)) &&
           ((uVar5 = (byte)puVar12[1] - 0x30, uVar5 < 10 &&
            (uVar6 = *(byte *)((long)puVar12 + 3) - 0x30, uVar6 < 10)))) {
          uVar11 = (long)pbVar1 - (long)(puVar12 + 2);
          iStack_48 = uVar6 + (uVar5 + (uVar4 + (bVar15 - 0x30) * 10) * 10) * 10;
          local_50 = DAT_00418a28;
          uStack_44 = 0;
          uStack_40 = 0;
          if (uVar11 < 9) {
            if (uVar11 != 0) {
              puVar12 = puVar12 + 2;
              pbVar14 = (byte *)&uStack_44;
              do {
                bVar15 = (byte)*puVar12;
                if ((byte)((bVar15 | 0x20) + 0x9f) < 0x1a) {
                  bVar15 = bVar15 & 0xdf;
                }
                else if (bVar15 != 0x2f) goto LAB_0188e560;
                uVar11 = uVar11 - 1;
                *pbVar14 = bVar15;
                puVar12 = (ushort *)((long)puVar12 + 1);
                pbVar14 = pbVar14 + 1;
              } while (uVar11 != 0);
            }
            goto LAB_0188e588;
          }
        }
      }
    }
    else if (5 < (long)__n) goto LAB_0188e4b8;
LAB_0188e560:
    uVar11 = FUN_0188e268(param_2,pbVar1,&local_50);
    if (((uVar11 & 1) == 0) && (uVar11 = FUN_0188e7f8(param_2,pbVar1,&local_50), (uVar11 & 1) == 0))
    {
      iVar10 = strncmp("hi6250",(char *)param_2,__n);
      if ((iVar10 == 0) && (__n == 6)) {
        uVar11 = 0;
      }
      else {
        iVar10 = strncmp("hi6210sft",(char *)param_2,__n);
        if ((iVar10 == 0) && (__n == 9)) {
          uVar11 = 1;
        }
        else {
          iVar10 = strncmp("hi3635",(char *)param_2,__n);
          if ((iVar10 == 0) && (__n == 6)) {
            uVar11 = 2;
          }
          else {
            iVar10 = strncmp("hi3650",(char *)param_2,__n);
            if ((iVar10 == 0) && (__n == 6)) {
              uVar11 = 3;
            }
            else {
              iVar10 = strncmp("hi3660",(char *)param_2,__n);
              if ((iVar10 == 0) && (__n == 6)) {
                uVar11 = 4;
              }
              else {
                iVar10 = strncmp("BEETHOVEN",(char *)param_2,__n);
                if ((iVar10 == 0) && (__n == 9)) {
                  uVar11 = 5;
                }
                else {
                  iVar10 = strncmp("flounder",(char *)param_2,__n);
                  if ((iVar10 == 0) && (__n == 8)) {
                    uVar11 = 6;
                  }
                  else {
                    iVar10 = strncmp("dragon",(char *)param_2,__n);
                    if ((iVar10 == 0) && (__n == 6)) {
                      uVar11 = 7;
                    }
                    else {
                      iVar10 = strncmp("sailfish",(char *)param_2,__n);
                      if ((iVar10 == 0) && (__n == 8)) {
                        uVar11 = 8;
                      }
                      else {
                        iVar10 = strncmp("marlin",(char *)param_2,__n);
                        if ((iVar10 != 0) || (__n != 6)) {
                          *param_1 = 0;
                          param_1[1] = 0;
                          *(undefined4 *)(param_1 + 2) = 0;
                          goto LAB_0188e598;
                        }
                        uVar11 = 9;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      bVar9 = (uVar11 & 0xe) != 8;
      uVar13 = 0x52;
      if (bVar9) {
        uVar13 = 0;
      }
      *(undefined1 *)((long)param_1 + 0xd) = uVar13;
      bVar15 = (&DAT_0198f47a)[uVar11 * 0x10];
      uVar13 = 0x4f;
      if (bVar9) {
        uVar13 = 0;
      }
      *(undefined1 *)((long)param_1 + 0xe) = uVar13;
      uVar3 = (&DAT_0198f478)[uVar11 * 8];
      uVar13 = (&DAT_0198f47b)[uVar11 * 0x10];
      uVar2 = *(undefined4 *)(&UNK_004ed8b4 + (ulong)bVar15 * 4);
      *(undefined4 *)((long)param_1 + 0xf) = 0;
      *(uint *)((long)param_1 + 4) = (uint)bVar15;
      *(uint *)(param_1 + 1) = (uint)uVar3;
      *(undefined1 *)((long)param_1 + 0xc) = uVar13;
      *(undefined4 *)param_1 = uVar2;
      *(undefined1 *)((long)param_1 + 0x13) = 0;
      goto LAB_0188e598;
    }
  }
LAB_0188e588:
  *(undefined4 *)(param_1 + 2) = uStack_40;
  param_1[1] = CONCAT44(uStack_44,iStack_48);
  *param_1 = local_50;
LAB_0188e598:
  if (*(long *)(lVar8 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0188e7f8  FUN_0188e7f8  size=1200

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0188e7f8(uint3 *param_1,long param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  uint3 uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  
  uVar3 = DAT_00417e88;
  uVar5 = param_2 - (long)param_1;
  if (8 < uVar5) {
    return 0;
  }
  if ((1L << (uVar5 & 0x3f) & 0x188U) == 0) {
    return 0;
  }
  uVar2 = *param_1;
  if (uVar2 < 0x4c4f43) {
    if (uVar2 < 0x454956) {
      if (uVar2 < 0x41594c) {
        if (uVar2 == 0x41484d) {
          lVar4 = 0x10;
        }
        else if (uVar2 == 0x414c42) {
          lVar4 = 2;
        }
        else {
          if (uVar2 != 0x415645) {
            return 0;
          }
          lVar4 = 9;
        }
      }
      else if (uVar2 == 0x41594c) {
        lVar4 = 0xe;
      }
      else if (uVar2 == 0x434142) {
        lVar4 = 1;
      }
      else {
        if (uVar2 != 0x445246) {
          return 0;
        }
        lVar4 = 10;
      }
    }
    else if (uVar2 < 0x465453) {
      if (uVar2 == 0x454956) {
        lVar4 = 0x18;
      }
      else if (uVar2 == 0x454e49) {
        lVar4 = 0xb;
      }
      else {
        if (uVar2 != 0x455553) {
          return 0;
        }
        lVar4 = 0x17;
      }
    }
    else if (uVar2 < 0x4c4b42) {
      if (uVar2 == 0x465453) {
        lVar4 = 0x16;
      }
      else {
        if (uVar2 != 0x4b5544) {
          return 0;
        }
        lVar4 = 7;
      }
    }
    else if (uVar2 == 0x4c4b42) {
      lVar4 = 3;
    }
    else {
      if (uVar2 != 0x4c4d45) {
        return 0;
      }
      lVar4 = 8;
    }
  }
  else if (uVar2 < 0x524150) {
    if (uVar2 < 0x4e434d) {
      if (uVar2 == 0x4c4f43) {
        lVar4 = 5;
      }
      else if (uVar2 == 0x4c5652) {
        lVar4 = 0x15;
      }
      else {
        if (uVar2 != 0x4e4150) {
          return 0;
        }
        lVar4 = 0x13;
      }
    }
    else if (uVar2 < 0x4f454e) {
      if (uVar2 == 0x4e434d) {
        lVar4 = 0xf;
      }
      else {
        if (uVar2 != 0x4e4f4c) {
          return 0;
        }
        lVar4 = 0xd;
      }
    }
    else if (uVar2 == 0x4f454e) {
      lVar4 = 0x11;
    }
    else {
      if (uVar2 != 0x504c41) {
        return 0;
      }
      lVar4 = 0;
    }
  }
  else if (uVar2 < 0x544c43) {
    if (uVar2 == 0x524150) {
      lVar4 = 0x14;
    }
    else if (uVar2 == 0x524f43) {
      lVar4 = 6;
    }
    else {
      if (uVar2 != 0x525456) {
        return 0;
      }
      lVar4 = 0x1a;
    }
  }
  else if (uVar2 < 0x54584e) {
    if (uVar2 == 0x544c43) {
      lVar4 = 4;
    }
    else {
      if (uVar2 != 0x544e4b) {
        return 0;
      }
      lVar4 = 0xc;
    }
  }
  else if (uVar2 == 0x54584e) {
    lVar4 = 0x12;
  }
  else {
    if (uVar2 != 0x594b56) {
      return 0;
    }
    lVar4 = 0x19;
  }
  if ((3 < uVar5) &&
     ((((*(char *)((long)param_1 + 3) != '-' || (0x19 < (byte)param_1[1] - 0x41)) ||
       (*(char *)(param_2 + -3) != 'L')) ||
      ((9 < *(byte *)(param_2 + -2) - 0x30 || (9 < *(byte *)(param_2 + -1) - 0x30)))))) {
    return 0;
  }
  uVar1 = (&DAT_004ed954)[lVar4 * 2];
  *(undefined8 *)((long)param_3 + 0xc) = 0;
  *(undefined4 *)(param_3 + 1) = uVar1;
  *param_3 = uVar3;
  return 1;
}


// ==== 0188eca8  FUN_0188eca8  size=1500

void FUN_0188eca8(undefined8 *param_1,ushort *param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  size_t __n;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ushort *puVar15;
  uint *puVar16;
  byte bVar17;
  undefined8 local_60;
  int iStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  long local_48;
  
  lVar10 = tpidr_el0;
  local_48 = *(long *)(lVar10 + 0x28);
  __n = strnlen((char *)param_2,0x5c);
  pbVar1 = (byte *)((long)param_2 + __n);
  uVar12 = FUN_0188dfac(param_2,pbVar1,&local_60);
  if ((uVar12 & 1) != 0) goto LAB_0188ef38;
  if (__n == 10) {
    if (((((*(int *)param_2 != 0x6e797865) || (param_2[2] != 0x736f)) ||
         (uVar6 = (byte)param_2[3] - 0x30, 9 < uVar6)) ||
        ((uVar7 = *(byte *)((long)param_2 + 7) - 0x30, 9 < uVar7 ||
         (uVar8 = (byte)param_2[4] - 0x30, 9 < uVar8)))) ||
       (uVar9 = *(byte *)((long)param_2 + 9) - 0x30, 9 < uVar9)) {
LAB_0188ed74:
      if ((*param_2 & 0xdfdf) != 0x544d) goto LAB_0188ee24;
      puVar15 = param_2 + 1;
      bVar17 = (byte)*puVar15;
      if ((bVar17 & 0xdf) != 0x4b) {
LAB_0188edb4:
        if (((bVar17 - 0x30 < 10) && (uVar6 = *(byte *)((long)puVar15 + 1) - 0x30, uVar6 < 10)) &&
           ((uVar7 = (byte)puVar15[1] - 0x30, uVar7 < 10 &&
            (uVar8 = *(byte *)((long)puVar15 + 3) - 0x30, uVar8 < 10)))) {
          uVar12 = (long)pbVar1 - (long)(puVar15 + 2);
          iStack_58 = uVar8 + (uVar7 + (uVar6 + (bVar17 - 0x30) * 10) * 10) * 10;
          local_60 = DAT_00418a28;
          uStack_54 = 0;
          uStack_50 = 0;
          if (uVar12 < 9) {
            if (uVar12 != 0) {
              puVar15 = puVar15 + 2;
              puVar16 = &uStack_54;
              do {
                bVar17 = (byte)*puVar15;
                if ((byte)((bVar17 | 0x20) + 0x9f) < 0x1a) {
                  bVar17 = bVar17 & 0xdf;
                }
                else if (bVar17 != 0x2f) goto LAB_0188ee24;
                uVar12 = uVar12 - 1;
                *(byte *)puVar16 = bVar17;
                puVar15 = (ushort *)((long)puVar15 + 1);
                puVar16 = (uint *)((long)puVar16 + 1);
              } while (uVar12 != 0);
            }
            goto LAB_0188ef38;
          }
        }
        goto LAB_0188ee24;
      }
      if (6 < (long)__n) {
        puVar15 = (ushort *)((long)param_2 + 3);
        bVar17 = *(byte *)puVar15;
        goto LAB_0188edb4;
      }
      uVar12 = 6;
      goto LAB_0188eeb4;
    }
    uStack_54 = 0;
    iStack_58 = uVar9 + (uVar8 + (uVar7 + uVar6 * 10) * 10) * 10;
    local_60 = DAT_004188a0;
LAB_0188f108:
    uStack_50 = 0;
  }
  else {
    if (5 < (long)__n) goto LAB_0188ed74;
LAB_0188ee24:
    uVar12 = __n & 0xfffffffffffffffe;
    if (uVar12 == 8) {
      if ((((*param_2 & 0xdf) == 0x4b) && (*(int *)((long)param_2 + 1) == 0x6e697269)) &&
         ((((0x20 < *(byte *)((long)param_2 + 5) ||
            (((1L << ((long)(char)*(byte *)((long)param_2 + 5) & 0x3fU) & 0x100002600U) == 0 ||
             (__n == 9)))) && (pbVar1[-3] - 0x30 < 10)) &&
          ((pbVar1[-2] - 0x30 < 10 && (pbVar1[-1] - 0x30 < 10)))))) {
        iStack_58 = (pbVar1[-1] - 0x30) + ((pbVar1[-2] - 0x30) + (pbVar1[-3] - 0x30) * 10) * 10;
        uStack_54 = 0;
        local_60 = DAT_00417e88;
        goto LAB_0188f108;
      }
      uVar12 = 8;
    }
LAB_0188eeb4:
    uVar13 = FUN_0188e268(param_2,pbVar1,&local_60);
    if ((uVar13 & 1) == 0) {
      if ((((uVar12 == 6) && ((*param_2 & 0xdfdf) == 0x4b52)) &&
          (uVar6 = (byte)param_2[1] - 0x30, uVar6 < 10)) &&
         (((uVar7 = *(byte *)((long)param_2 + 3) - 0x30, uVar7 < 10 &&
           (uVar8 = (byte)param_2[2] - 0x30, uVar8 < 10)) &&
          (uVar9 = *(byte *)((long)param_2 + 5) - 0x30, uVar9 < 10)))) {
        if (__n == 7) {
          if (0x19 < (byte)(((byte)param_2[3] | 0x20) + 0x9f)) {
            uVar12 = FUN_0188e7f8(param_2,pbVar1,&local_60);
            if ((uVar12 & 1) != 0) goto LAB_0188ef38;
LAB_0188f128:
            iVar11 = strncmp("hi6210sft",(char *)param_2,__n);
            if ((iVar11 == 0) && (__n == 9)) {
              lVar14 = 1;
LAB_0188f23c:
              bVar17 = (&DAT_0198f51a)[lVar14 * 0x10];
              uVar4 = (&DAT_0198f518)[lVar14 * 8];
              uVar3 = (&DAT_0198f51b)[lVar14 * 0x10];
              uVar2 = *(undefined4 *)(&UNK_004ed8b4 + (ulong)bVar17 * 4);
              *(undefined4 *)((long)param_1 + 0xd) = 0;
              *(uint *)((long)param_1 + 4) = (uint)bVar17;
              *(uint *)(param_1 + 1) = (uint)uVar4;
              *(undefined1 *)((long)param_1 + 0xc) = uVar3;
              *(undefined4 *)param_1 = uVar2;
            }
            else {
              iVar11 = strncmp("hi3635",(char *)param_2,__n);
              if ((iVar11 == 0) && (__n == 6)) {
                lVar14 = 2;
                goto LAB_0188f23c;
              }
              iVar11 = strncmp("hi3650",(char *)param_2,__n);
              if ((iVar11 == 0) && (__n == 6)) {
                lVar14 = 3;
                goto LAB_0188f23c;
              }
              iVar11 = strncmp("hi3660",(char *)param_2,__n);
              if ((iVar11 == 0) && (__n == 6)) {
                lVar14 = 4;
                goto LAB_0188f23c;
              }
              iVar11 = strncmp("song",(char *)param_2,__n);
              if ((iVar11 == 0) && (__n == 4)) {
                lVar14 = 5;
                goto LAB_0188f23c;
              }
              iVar11 = strncmp("tegra132",(char *)param_2,__n);
              if ((iVar11 == 0) && (__n == 8)) {
                lVar14 = 6;
                goto LAB_0188f23c;
              }
              iVar11 = strncmp("tegra210_dragon",(char *)param_2,__n);
              if ((iVar11 == 0) && (__n == 0xf)) {
                lVar14 = 7;
                goto LAB_0188f23c;
              }
              *param_1 = 0;
              param_1[1] = 0;
            }
            *(undefined4 *)(param_1 + 2) = 0;
            goto LAB_0188ef48;
          }
          bVar17 = (byte)param_2[3] & 0xdf;
        }
        else {
          bVar17 = 0;
        }
        uStack_54 = (uint)bVar17;
        iStack_58 = uVar9 + (uVar8 + (uVar7 + uVar6 * 10) * 10) * 10;
        local_60 = DAT_00418b70;
        goto LAB_0188f108;
      }
      uVar12 = FUN_0188e7f8(param_2,pbVar1,&local_60);
      if ((uVar12 & 1) == 0) {
        if (__n < 7) {
          iVar11 = strncmp(&DAT_004ed92c,(char *)param_2,6);
          if (iVar11 == 0) {
            lVar14 = 0;
          }
          else {
            iVar11 = strncmp("gxl",(char *)param_2,6);
            if (iVar11 == 0) {
              lVar14 = 1;
            }
            else {
              iVar11 = strncmp("gxm",(char *)param_2,6);
              if (iVar11 != 0) goto LAB_0188efc4;
              lVar14 = 2;
            }
          }
          bVar17 = (&DAT_004ed934)[lVar14 * 0xc];
          uVar4 = (&DAT_004ed932)[lVar14 * 6];
          uVar5 = (&DAT_004ed935)[lVar14 * 6];
          uVar3 = (&DAT_004ed937)[lVar14 * 0xc];
          *(undefined4 *)((long)param_1 + 0xf) = 0;
          *(undefined4 *)param_1 = 7;
          *(uint *)((long)param_1 + 4) = (uint)bVar17;
          *(uint *)(param_1 + 1) = (uint)uVar4;
          *(undefined2 *)((long)param_1 + 0xc) = uVar5;
          *(undefined1 *)((long)param_1 + 0xe) = uVar3;
          *(undefined1 *)((long)param_1 + 0x13) = 0;
          goto LAB_0188ef48;
        }
LAB_0188efc4:
        iVar11 = strncmp("hi6250",(char *)param_2,__n);
        if ((iVar11 != 0) || (__n != 6)) goto LAB_0188f128;
        lVar14 = 0;
        goto LAB_0188f23c;
      }
    }
  }
LAB_0188ef38:
  *(undefined4 *)(param_1 + 2) = uStack_50;
  param_1[1] = CONCAT44(uStack_54,iStack_58);
  *param_1 = local_60;
LAB_0188ef48:
  if (*(long *)(lVar10 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0188f284  FUN_0188f284  size=380

void FUN_0188f284(undefined8 *param_1,ushort *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  bool bVar6;
  size_t sVar7;
  ushort *puVar8;
  long lVar9;
  ulong uVar10;
  byte bVar11;
  undefined4 uStack_34;
  undefined4 uStack_30;
  long local_28;
  
  lVar9 = tpidr_el0;
  local_28 = *(long *)(lVar9 + 0x28);
  sVar7 = strnlen((char *)param_2,0x5c);
  uVar5 = DAT_00418a28;
  if ((5 < (long)sVar7) && ((*param_2 & 0xdfdf) == 0x544d)) {
    puVar8 = param_2 + 1;
    bVar1 = (byte)*puVar8;
    if ((bVar1 & 0xdf) == 0x4b) {
      if ((long)sVar7 < 7) goto LAB_0188f328;
      puVar8 = (ushort *)((long)param_2 + 3);
      bVar1 = *(byte *)puVar8;
    }
    if ((((bVar1 - 0x30 < 10) && (uVar2 = *(byte *)((long)puVar8 + 1) - 0x30, uVar2 < 10)) &&
        (uVar3 = (byte)puVar8[1] - 0x30, uVar3 < 10)) &&
       (uVar4 = *(byte *)((long)puVar8 + 3) - 0x30, uVar4 < 10)) {
      uStack_34 = 0;
      uStack_30 = 0;
      if (puVar8 + 2 != (ushort *)((long)param_2 + sVar7)) {
        uVar10 = 0;
        do {
          bVar11 = *(byte *)((long)(puVar8 + 2) + uVar10);
          if ((byte)((bVar11 | 0x20) + 0x9f) < 0x1a) {
            bVar11 = bVar11 & 0xdf;
          }
          else if (bVar11 != 0x2f) break;
          *(byte *)((long)&uStack_34 + uVar10) = bVar11;
          if ((6 < uVar10) ||
             (bVar6 = (long)param_2 + (sVar7 - (long)puVar8) + -5 == uVar10, uVar10 = uVar10 + 1,
             bVar6)) break;
        } while( true );
      }
      *(undefined4 *)(param_1 + 2) = uStack_30;
      param_1[1] = CONCAT44(uStack_34,uVar4 + (uVar3 + (uVar2 + (bVar1 - 0x30) * 10) * 10) * 10);
      *param_1 = uVar5;
      lVar9 = *(long *)(lVar9 + 0x28);
      goto joined_r0x0188f3f8;
    }
  }
LAB_0188f328:
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  lVar9 = *(long *)(lVar9 + 0x28);
joined_r0x0188f3f8:
  if (lVar9 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0188f400  FUN_0188f400  size=808

void FUN_0188f400(undefined8 *param_1,ushort *param_2)

{
  byte *pbVar1;
  long lVar2;
  size_t sVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  ushort *puVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte bVar11;
  uint uVar12;
  undefined8 local_50;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  sVar3 = strnlen((char *)param_2,0x5c);
  pbVar1 = (byte *)((long)param_2 + sVar3);
  uVar4 = FUN_0188dfac(param_2,pbVar1,&local_50);
  if ((uVar4 & 1) == 0) {
    if (sVar3 == 6) {
      if ((((*param_2 != 0x4d53) || (uVar5 = (byte)param_2[1] - 0x30, 9 < uVar5)) ||
          (uVar8 = *(byte *)((long)param_2 + 3) - 0x30, 9 < uVar8)) ||
         ((uVar9 = (byte)param_2[2] - 0x30, 9 < uVar9 ||
          (uVar12 = *(byte *)((long)param_2 + 5) - 0x30, 9 < uVar12)))) goto LAB_0188f5d8;
      iVar6 = uVar8 + uVar5 * 10;
      local_50 = DAT_00417e08;
LAB_0188f5bc:
      uStack_40 = 0;
      uStack_44 = 0;
      iStack_48 = uVar12 + (uVar9 + iVar6 * 10) * 10;
    }
    else {
      if (sVar3 == 10) {
        if (((*(int *)param_2 == 0x6e797865) && (param_2[2] == 0x736f)) &&
           ((uVar5 = (byte)param_2[3] - 0x30, uVar5 < 10 &&
            ((uVar8 = *(byte *)((long)param_2 + 7) - 0x30, uVar8 < 10 &&
             (uVar9 = (byte)param_2[4] - 0x30, uVar9 < 10)))))) {
          bVar11 = *(byte *)((long)param_2 + 9);
LAB_0188f59c:
          uVar12 = bVar11 - 0x30;
          if (uVar12 < 10) {
            iVar6 = uVar8 + uVar5 * 10;
            local_50 = DAT_004188a0;
            goto LAB_0188f5bc;
          }
        }
LAB_0188f5d8:
        if ((*param_2 & 0xdfdf) == 0x544d) {
          puVar7 = param_2 + 1;
          bVar11 = (byte)*puVar7;
          if ((bVar11 & 0xdf) == 0x4b) {
            if ((long)sVar3 < 7) goto LAB_0188f680;
            puVar7 = (ushort *)((long)param_2 + 3);
            bVar11 = *(byte *)puVar7;
          }
          if (((bVar11 - 0x30 < 10) && (uVar5 = *(byte *)((long)puVar7 + 1) - 0x30, uVar5 < 10)) &&
             ((uVar8 = (byte)puVar7[1] - 0x30, uVar8 < 10 &&
              (uVar9 = *(byte *)((long)puVar7 + 3) - 0x30, uVar9 < 10)))) {
            uVar4 = (long)pbVar1 - (long)(puVar7 + 2);
            iStack_48 = uVar9 + (uVar8 + (uVar5 + (bVar11 - 0x30) * 10) * 10) * 10;
            local_50 = DAT_00418a28;
            uStack_44 = 0;
            uStack_40 = 0;
            if (uVar4 < 9) {
              if (uVar4 != 0) {
                puVar7 = puVar7 + 2;
                pbVar10 = (byte *)&uStack_44;
                do {
                  bVar11 = (byte)*puVar7;
                  if ((byte)((bVar11 | 0x20) + 0x9f) < 0x1a) {
                    bVar11 = bVar11 & 0xdf;
                  }
                  else if (bVar11 != 0x2f) goto LAB_0188f680;
                  uVar4 = uVar4 - 1;
                  *pbVar10 = bVar11;
                  puVar7 = (ushort *)((long)puVar7 + 1);
                  pbVar10 = pbVar10 + 1;
                } while (uVar4 != 0);
              }
              goto LAB_0188f694;
            }
          }
        }
      }
      else {
        if (sVar3 == 0xd) {
          if ((((((*param_2 & 0xdf) == 0x55) &&
                ((*(uint *)((long)param_2 + 1) & 0xdfdfdfdf) == 0x4556494e)) &&
               ((*(uint *)((long)param_2 + 5) & 0xdfdfdfdf) == 0x4c415352)) &&
              ((uVar5 = *(byte *)((long)param_2 + 9) - 0x30, uVar5 < 10 &&
               (uVar8 = (byte)param_2[5] - 0x30, uVar8 < 10)))) &&
             (uVar9 = *(byte *)((long)param_2 + 0xb) - 0x30, uVar9 < 10)) {
            bVar11 = (byte)param_2[6];
            goto LAB_0188f59c;
          }
          goto LAB_0188f5d8;
        }
        if (5 < (long)sVar3) goto LAB_0188f5d8;
      }
LAB_0188f680:
      uVar4 = FUN_0188e268(param_2,pbVar1,&local_50);
      if ((uVar4 & 1) == 0) {
        *param_1 = 0;
        param_1[1] = 0;
        *(undefined4 *)(param_1 + 2) = 0;
        if (*(long *)(lVar2 + 0x28) == local_38) {
          return;
        }
        goto LAB_0188f6e0;
      }
    }
  }
LAB_0188f694:
  *(undefined4 *)(param_1 + 2) = uStack_40;
  param_1[1] = CONCAT44(uStack_44,iStack_48);
  *param_1 = local_50;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
LAB_0188f6e0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0188f728  FUN_0188f728  size=632

void FUN_0188f728(long param_1,int param_2,uint param_3)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  
  switch(*(undefined4 *)(param_1 + 4)) {
  case 2:
    if (*(char *)(param_1 + 0xc) != '\0') {
      iVar1 = *(int *)(param_1 + 0xc);
      if (iVar1 != 0x4d534d) {
        if (*(int *)(param_1 + 8) == 0x2324) {
          if (iVar1 != 0x4f5250) {
            return;
          }
          *(undefined2 *)(param_1 + 0xf) = 0x412d;
          uVar3 = 0x42;
          if (0x2165ff < param_3) {
            uVar3 = 0x43;
          }
          *(undefined1 *)(param_1 + 0x11) = uVar3;
          return;
        }
        if (*(int *)(param_1 + 8) != 0x2310) {
          return;
        }
        if (iVar1 != 0x4753) {
          return;
        }
        *(undefined2 *)(param_1 + 0xc) = 0x5250;
        *(undefined1 *)(param_1 + 0xe) = 0x4f;
        return;
      }
      goto LAB_0188f824;
    }
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 < 0x22e9) {
      if (iVar1 == 0x2018) {
        *(undefined4 *)(param_1 + 8) = 0x22d4;
        return;
      }
      if (iVar1 != 0x22d4) {
        return;
      }
      if (param_2 == 4) {
        return;
      }
      if (param_2 == 8) {
        *(undefined4 *)(param_1 + 8) = 0x22eb;
        return;
      }
    }
    else if (iVar1 == 0x22e9) {
      if (param_2 == 8) {
        return;
      }
      if (param_2 == 4) {
        *(undefined4 *)(param_1 + 8) = 0x22d5;
        return;
      }
    }
    else if (iVar1 == 0x2300) {
      if (param_2 == 2) {
        return;
      }
      if (param_2 == 4) {
        *(undefined8 *)(param_1 + 4) = DAT_00417dd8;
        return;
      }
    }
    else {
      if (iVar1 != 0x2324) {
        return;
      }
      if (param_2 == 4) {
        return;
      }
      if (param_2 == 8) {
        *(undefined4 *)(param_1 + 8) = 0x2322;
        return;
      }
    }
    break;
  case 3:
    if (*(int *)(param_1 + 0xc) != 0x515041) {
      return;
    }
LAB_0188f824:
    *(undefined2 *)(param_1 + 0xc) = 0;
    *(undefined1 *)(param_1 + 0xe) = 0;
    return;
  default:
    goto switchD_0188f74c_caseD_4;
  case 5:
    if ((*(int *)(param_1 + 8) == 0x1a60) && (param_2 != 8)) {
      if (param_2 != 4) {
        *(undefined4 *)(param_1 + 8) = 0;
        cVar2 = *(char *)(param_1 + 0xc);
        goto joined_r0x0188f7d8;
      }
      *(undefined4 *)(param_1 + 8) = 0x1a4c;
    }
    cVar2 = *(char *)(param_1 + 0xc);
joined_r0x0188f7d8:
    if (cVar2 != 'T') {
      return;
    }
    if ((*(int *)(param_1 + 0xd) != 0x4f425552) && (*(int *)(param_1 + 0xd) != 0x4f425255)) {
      return;
    }
    if (*(char *)(param_1 + 0x11) != '\0') {
      return;
    }
    *(undefined4 *)(param_1 + 0xd) = 0;
    return;
  case 6:
    if (*(int *)(param_1 + 8) != 0x1d9c) {
      return;
    }
    if (param_2 == 8) {
      return;
    }
    if (param_2 == 4) {
      *(undefined4 *)(param_1 + 8) = 0x1d9a;
      return;
    }
    break;
  case 0x19:
    if (*(int *)(param_1 + 8) != 0xcd8) {
      return;
    }
    if (param_2 == 4) {
      return;
    }
    if (param_2 == 6) {
      *(undefined4 *)(param_1 + 8) = 0xd47;
      return;
    }
  }
  *(undefined4 *)(param_1 + 8) = 0;
switchD_0188f74c_caseD_4:
  return;
}


// ==== 0188f9a0  FUN_0188f9a0  size=216

void FUN_0188f9a0(uint *param_1,char *param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  if (*param_1 < 0x16) {
    uVar1 = *param_1;
  }
  uVar2 = 0;
  if (param_1[1] < 0x1e) {
    uVar2 = param_1[1];
  }
  if (param_1[2] == 0) {
    if (uVar2 != 0) {
      FUN_0188fa78(param_2,0xffffffffffffffff,param_3,"%s %s",(&PTR_s_Unknown_0198f590)[uVar1],
                   *(undefined8 *)(&DAT_0198f640 + (ulong)uVar2 * 8));
      return;
    }
    strncpy(param_2,(&PTR_s_Unknown_0198f590)[uVar1],0x30);
  }
  else {
    strnlen((char *)(param_1 + 3),8);
    FUN_0188fa78(param_2,0xffffffffffffffff);
  }
  return;
}


// ==== 0188fa78  FUN_0188fa78  size=116

void FUN_0188fa78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  __vsnprintf_chk(param_2,0x30,0,param_3,param_5,&local_50,param_8,param_9,param_1);
  return;
}


// ==== 0188faec  FUN_0188faec  size=1888

/* WARNING (jumptable): Heritage AFTER dead removal. Revisit: 0xffffffffffffff40 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0188faec(undefined8 *param_1,long param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  size_t __n;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  size_t sVar10;
  char *__dest;
  size_t __n_00;
  char *__src;
  int *piVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  char *__string;
  undefined8 uVar15;
  undefined8 uVar16;
  int local_110;
  int iStack_10c;
  undefined8 uStack_108;
  int local_100;
  int local_fc;
  int aiStack_f8 [2];
  undefined4 uStack_f0;
  int local_ec;
  int local_e8;
  int iStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  int local_d8;
  int local_d4;
  int iStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int local_c4;
  undefined8 local_c0;
  int iStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  int local_ac;
  int iStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int local_9c;
  int local_98;
  int iStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  int local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  int local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  strnlen((char *)(param_2 + 0x9c),0x5c);
  FUN_0188d434(&local_110,param_2,param_3);
  FUN_0188e3b4(&local_fc,param_2 + 0x40);
  FUN_0188eca8(&local_e8,(char *)(param_2 + 0x9c));
  FUN_0188f284(param_2 + 0xf8);
  sVar10 = strnlen((char *)(param_2 + 0x154),0x5c);
  if ((((((sVar10 == 10) && (*(int *)(param_2 + 0x154) == 0x6e797865)) &&
        (*(short *)(param_2 + 0x158) == 0x736f)) &&
       ((uVar2 = *(byte *)(param_2 + 0x15a) - 0x30, uVar2 < 10 &&
        (uVar3 = *(byte *)(param_2 + 0x15b) - 0x30, uVar3 < 10)))) &&
      (uVar4 = *(byte *)(param_2 + 0x15c) - 0x30, uVar4 < 10)) &&
     (uVar5 = *(byte *)(param_2 + 0x15d) - 0x30, uVar5 < 10)) {
    local_c0 = DAT_004188a0;
    iStack_b8 = uVar5 + (uVar4 + (uVar3 + uVar2 * 10) * 10) * 10;
  }
  else {
    local_c0 = 0;
    iStack_b8 = 0;
  }
  iStack_b0 = 0;
  uStack_b4 = 0;
  FUN_0188f400(&local_ac,param_2 + 0x1b0);
  piVar11 = &local_98;
  FUN_0188f400(param_2 + 0x20c);
  if (local_110 != 0) {
    iVar8 = local_110;
    if ((local_fc == 0) || (local_110 == local_fc)) goto LAB_0188fca8;
LAB_0188fd60:
    FUN_0188cc54(
                "chipset detection failed: different chipset vendors reported in different system properties"
                );
    uVar15 = local_80;
    uVar16 = uStack_78;
    iVar8 = local_70;
    goto LAB_0188fd74;
  }
  iVar8 = local_fc;
  if (local_fc != 0) {
LAB_0188fca8:
    iVar13 = iVar8;
    if (((local_e8 == 0) || (iVar13 = local_e8, iVar8 == 0)) || (iVar13 = iVar8, iVar8 == local_e8))
    goto LAB_0188fcf0;
    goto LAB_0188fd60;
  }
  iVar13 = local_e8;
  if (local_e8 != 0) {
LAB_0188fcf0:
    iVar8 = iVar13;
    if (((local_d4 == 0) || (iVar8 = local_d4, iVar13 == 0)) || (iVar8 = iVar13, iVar13 == local_d4)
       ) goto joined_r0x0188fd18;
    goto LAB_0188fd60;
  }
  iVar8 = local_d4;
  if (local_d4 != 0) {
joined_r0x0188fd18:
    iVar13 = iVar8;
    if ((((int)local_c0 == 0) || (iVar13 = (int)local_c0, iVar8 == 0)) ||
       (iVar13 = iVar8, iVar8 == (int)local_c0)) goto joined_r0x0188fd3c;
    goto LAB_0188fd60;
  }
  iVar13 = (int)local_c0;
  if ((int)local_c0 != 0) {
joined_r0x0188fd3c:
    iVar8 = iVar13;
    if (((local_ac == 0) || (iVar8 = local_ac, iVar13 == 0)) || (iVar8 = iVar13, iVar13 == local_ac)
       ) goto joined_r0x0188fdb4;
    goto LAB_0188fd60;
  }
  iVar8 = local_ac;
  iVar13 = local_98;
  if (local_ac == 0) {
joined_r0x0188fdb8:
    uVar15 = local_80;
    uVar16 = uStack_78;
    iVar8 = local_70;
    if (iVar13 == 0) goto LAB_0188fd74;
  }
  else {
joined_r0x0188fdb4:
    iVar13 = iVar8;
    if (local_98 == 0) goto joined_r0x0188fdb8;
    iVar13 = local_98;
    if ((iVar8 != 0) && (iVar13 = iVar8, iVar8 != local_98)) goto LAB_0188fd60;
  }
  FUN_0188f728(&local_110,param_3,param_4);
  FUN_0188f728(&local_fc,param_3,param_4);
  FUN_0188f728(&local_e8,param_3,param_4);
  FUN_0188f728(&local_d4,param_3,param_4);
  FUN_0188f728(&local_c0,param_3,param_4);
  FUN_0188f728(&local_ac,param_3,param_4);
  FUN_0188f728(piVar11,param_3,param_4);
  lVar14 = 0;
  do {
    pcVar1 = (char *)((long)&uStack_108 + lVar14 * 0x14 + 4);
    sVar10 = strnlen(pcVar1,8);
    if (lVar14 != 0) {
      lVar12 = lVar14;
      __string = (char *)((long)&uStack_108 + 4);
      do {
        if ((&iStack_10c)[lVar14 * 5] == *(int *)(__string + -8)) {
          __n_00 = strnlen(__string,8);
          if (sVar10 != __n_00) {
            __n = sVar10;
            if (__n_00 <= sVar10) {
              __n = __n_00;
            }
            if ((__n == 0) || (iVar8 = memcmp(pcVar1,__string,__n), iVar8 == 0)) {
              __dest = pcVar1;
              __src = __string;
              if (__n_00 < sVar10) {
                __dest = __string;
                __src = pcVar1;
                __n_00 = sVar10;
              }
              memcpy(__dest,__src,__n_00);
            }
          }
        }
        lVar12 = lVar12 + -1;
        __string = __string + 0x14;
      } while (lVar12 != 0);
    }
    iVar7 = iStack_10c;
    lVar14 = lVar14 + 1;
  } while (lVar14 != 7);
  pcVar1 = (char *)((long)&uStack_78 + 4);
  if (iStack_10c != 0) {
    local_80 = CONCAT44(iStack_10c,local_110);
    uStack_78 = uStack_108;
    local_70 = local_100;
  }
  if (aiStack_f8[0] == 0) {
LAB_0188ff88:
    if (iStack_e4 != 0) {
      if (local_80._4_4_ == 0) {
        local_70 = local_d8;
        uStack_78 = CONCAT44(uStack_dc,iStack_e0);
        local_80 = CONCAT44(iStack_e4,local_e8);
      }
      else if (((iStack_e4 != local_80._4_4_) || (iStack_e0 != (int)uStack_78)) ||
              (iVar8 = strncmp((char *)&uStack_dc,pcVar1,8), iVar8 != 0)) goto LAB_01890120;
    }
    if (iStack_d0 != 0) {
      if (local_80._4_4_ == 0) {
        local_70 = local_c4;
        uStack_78 = CONCAT44(uStack_c8,iStack_cc);
        local_80 = CONCAT44(iStack_d0,local_d4);
      }
      else if (((iStack_d0 != local_80._4_4_) || (iStack_cc != (int)uStack_78)) ||
              (iVar8 = strncmp((char *)&uStack_c8,pcVar1,8), iVar8 != 0)) goto LAB_01890120;
    }
    if (local_c0._4_4_ != 0) {
      if (local_80._4_4_ == 0) {
        local_70 = iStack_b0;
        uStack_78 = CONCAT44(uStack_b4,iStack_b8);
        local_80 = local_c0;
      }
      else if (((local_c0._4_4_ != local_80._4_4_) || (iStack_b8 != (int)uStack_78)) ||
              (iVar8 = strncmp((char *)&uStack_b4,pcVar1,8), iVar8 != 0)) goto LAB_01890120;
    }
    if (iStack_a8 != 0) {
      if (local_80._4_4_ == 0) {
        local_70 = local_9c;
        uStack_78 = CONCAT44(uStack_a0,iStack_a4);
        local_80 = CONCAT44(iStack_a8,local_ac);
      }
      else if (((iStack_a8 != local_80._4_4_) || (iStack_a4 != (int)uStack_78)) ||
              (iVar8 = strncmp((char *)&uStack_a0,pcVar1,8), iVar8 != 0)) goto LAB_01890120;
    }
    uVar15 = local_80;
    uVar16 = uStack_78;
    iVar8 = local_70;
    if (iStack_94 == 0) goto LAB_0188fd74;
    if (local_80._4_4_ == 0) {
      local_70 = local_88;
      uVar16 = CONCAT44(uStack_8c,iStack_90);
      local_80 = CONCAT44(iStack_94,local_98);
      uVar15 = local_80;
      iVar8 = local_88;
      uStack_78 = uVar16;
      goto LAB_0188fd74;
    }
    if (((iStack_94 == local_80._4_4_) && (iStack_90 == (int)uStack_78)) &&
       (iVar9 = strncmp((char *)&uStack_8c,pcVar1,8), uVar15 = local_80, uVar16 = uStack_78,
       iVar8 = local_70, iVar9 == 0)) goto LAB_0188fd74;
  }
  else {
    if (local_80._4_4_ == 0) {
      local_70 = local_ec;
      uStack_78 = CONCAT44(uStack_f0,aiStack_f8[1]);
      local_80 = CONCAT44(aiStack_f8[0],local_fc);
      goto LAB_0188ff88;
    }
    if (((aiStack_f8[0] == local_80._4_4_) && (aiStack_f8[1] == (int)uStack_78)) &&
       (iVar8 = strncmp((char *)&uStack_f0,pcVar1,8), iVar8 == 0)) goto LAB_0188ff88;
  }
LAB_01890120:
  switch(iVar13) {
  case 1:
    if (iStack_94 != 0) {
LAB_01890150:
      iVar8 = piVar11[4];
      uVar16 = *(undefined8 *)(piVar11 + 2);
      uVar15 = *(undefined8 *)piVar11;
      goto LAB_0188fd74;
    }
    if (iStack_a8 != 0) goto LAB_018901cc;
switchD_01890140_caseD_4:
    if (iVar7 == 0) {
      if (aiStack_f8[0] == 0) {
LAB_018901fc:
        uVar15 = CONCAT44(iStack_e4,local_e8);
        uVar16 = CONCAT44(uStack_dc,iStack_e0);
        iVar8 = local_d8;
      }
      else {
LAB_018901f0:
        uVar16 = CONCAT44(uStack_f0,aiStack_f8[1]);
        uVar15 = CONCAT44(aiStack_f8[0],local_fc);
        iVar8 = local_ec;
      }
    }
    else {
LAB_018901dc:
      uVar15 = CONCAT44(iStack_10c,local_110);
      uVar16 = uStack_108;
      iVar8 = local_100;
    }
LAB_0188fd74:
    *(int *)(param_1 + 2) = iVar8;
    param_1[1] = uVar16;
    *param_1 = uVar15;
    if (*(long *)(lVar6 + 0x28) == local_68) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case 2:
    if (iStack_a8 != 0) {
LAB_018901cc:
      uVar16 = CONCAT44(uStack_a0,iStack_a4);
      uVar15 = CONCAT44(iStack_a8,local_ac);
      iVar8 = local_9c;
      goto LAB_0188fd74;
    }
    if (iVar7 == 0) {
      if (aiStack_f8[0] != 0) goto LAB_018901f0;
      piVar11 = &local_d4;
      if (iStack_e4 == 0) goto LAB_01890150;
      goto LAB_018901fc;
    }
    goto LAB_018901dc;
  default:
    FUN_0188cc54(
                "chipset detection failed: could not disambiguate different chipsets reported in different system properties"
                );
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uVar15 = local_80;
    uVar16 = uStack_78;
    iVar8 = local_70;
    goto LAB_0188fd74;
  case 4:
    goto switchD_01890140_caseD_4;
  case 7:
    goto switchD_01890140_caseD_7;
  case 0xb:
    if (iStack_a8 != 0) goto LAB_018901cc;
    if (aiStack_f8[0] == 0) goto LAB_018901dc;
    goto LAB_018901f0;
  case 0x11:
    goto switchD_01890140_caseD_11;
  case 0x12:
    if (iStack_a8 != 0) goto LAB_018901cc;
switchD_01890140_caseD_11:
    if (aiStack_f8[0] != 0) goto LAB_018901f0;
switchD_01890140_caseD_7:
    if (iVar7 == 0) goto LAB_018901fc;
    goto LAB_018901dc;
  }
}


// ==== 0189024c  FUN_0189024c  size=2800

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0189024c(int param_1,int param_2,uint param_3,long param_4,int param_5,uint param_6,
                 uint *param_7,uint *param_8,uint *param_9,uint *param_10)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  bool bVar38;
  bool bVar39;
  uint uVar40;
  uint uVar41;
  ulong uVar42;
  uint uVar43;
  int iVar44;
  int iVar45;
  uint uVar46;
  int iVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  
  uVar37 = _UNK_004172b8;
  uVar36 = _DAT_004172b0;
  uVar35 = _UNK_004169d8;
  uVar34 = _DAT_004169d0;
  uVar33 = _UNK_00416118;
  uVar32 = _DAT_00416110;
  uVar31 = _UNK_00415298;
  uVar30 = _DAT_00415290;
  uVar29 = _UNK_00413c58;
  uVar28 = _DAT_00413c50;
  uVar27 = _DAT_00413360;
  uVar26 = _UNK_00413358;
  uVar25 = _DAT_00413350;
  uVar24 = _UNK_00412f18;
  uVar23 = _DAT_00412f10;
  uVar22 = _UNK_00412f08;
  uVar21 = _DAT_00412f00;
  uVar20 = _UNK_004125d8;
  uVar19 = _DAT_004125d0;
  uVar18 = _UNK_004125c8;
  uVar17 = _DAT_004125c0;
  uVar16 = _UNK_00411d18;
  uVar15 = _DAT_00411d10;
  uVar14 = _DAT_00411d00;
  uVar13 = _UNK_004118d8;
  uVar12 = _DAT_004118d0;
  uVar11 = _UNK_004110f8;
  uVar10 = _DAT_004110f0;
  uVar9 = _UNK_00410c38;
  uVar8 = _DAT_00410c30;
  uVar7 = _UNK_004107a8;
  uVar6 = _DAT_004107a0;
  uVar5 = _UNK_0040fb78;
  uVar4 = _DAT_0040fb70;
  uVar3 = _UNK_0040f888;
  uVar2 = _DAT_0040f880;
  uVar50 = _UNK_0040f4b8;
  uVar49 = _DAT_0040f4b0;
  uVar51 = _UNK_0040eab8;
  uVar48 = _DAT_0040eab0;
  if (0x3003ff < param_1) {
    if (0x5000ff < param_1) {
      if (param_1 - 0x500100U < 2) {
        uVar46 = 0x20000;
        uVar43 = 4;
        iVar44 = 0x40;
        uVar40 = 0x200000;
        iVar47 = 0x40;
        *(undefined8 *)(param_7 + 2) = _UNK_004169d8;
        *(undefined8 *)param_7 = uVar34;
        *(undefined8 *)(param_7 + 6) = uVar33;
        *(undefined8 *)(param_7 + 4) = uVar32;
        *(undefined8 *)(param_8 + 2) = uVar22;
        *(undefined8 *)param_8 = uVar21;
        *(undefined8 *)(param_8 + 6) = uVar33;
        *(undefined8 *)(param_8 + 4) = uVar32;
        *(undefined8 *)(param_9 + 2) = uVar37;
        *(undefined8 *)param_9 = uVar36;
        *(undefined8 *)(param_9 + 6) = uVar33;
        *(undefined8 *)(param_9 + 4) = uVar32;
        iVar45 = 4;
        uVar41 = 0x10000;
        goto LAB_01890ce4;
      }
      if (param_1 - 0x600100U < 2) {
        *(undefined8 *)(param_7 + 2) = _UNK_00412f08;
        *(undefined8 *)param_7 = uVar21;
        *(undefined8 *)(param_7 + 6) = uVar51;
        *(undefined8 *)(param_7 + 4) = uVar48;
        uVar51 = _UNK_004172b8;
        uVar48 = _DAT_004172b0;
        uVar46 = 0x10000;
        iVar45 = 4;
        iVar47 = 0x80;
        uVar43 = 8;
        iVar44 = 0x40;
        *(undefined8 *)(param_8 + 2) = uVar13;
        *(undefined8 *)param_8 = uVar12;
        *(undefined8 *)(param_8 + 6) = uVar33;
        *(undefined8 *)(param_8 + 4) = uVar32;
        *(undefined8 *)(param_9 + 2) = uVar51;
        *(undefined8 *)param_9 = uVar48;
        *(undefined8 *)(param_9 + 6) = uVar33;
        *(undefined8 *)(param_9 + 4) = uVar32;
        uVar40 = 0x200000;
        uVar41 = 0x8000;
        goto LAB_01890ce4;
      }
      if (param_1 != 0x600102) goto switchD_01890288_caseD_300336;
      *(undefined8 *)(param_7 + 2) = _UNK_00412f08;
      *(undefined8 *)param_7 = uVar21;
      *(undefined8 *)(param_7 + 6) = uVar51;
      *(undefined8 *)(param_7 + 4) = uVar48;
      uVar51 = _UNK_00413338;
      uVar48 = _DAT_00413330;
      iVar47 = 0x80;
      uVar43 = 8;
      uVar40 = 0x80000;
      *(undefined8 *)(param_8 + 2) = uVar11;
      *(undefined8 *)param_8 = uVar10;
      *(undefined8 *)(param_8 + 6) = uVar33;
      *(undefined8 *)(param_8 + 4) = uVar32;
      *(undefined8 *)(param_9 + 2) = uVar18;
      *(undefined8 *)param_9 = uVar17;
      *(undefined8 *)(param_9 + 6) = uVar33;
      *(undefined8 *)(param_9 + 4) = uVar32;
      *(undefined8 *)(param_10 + 2) = uVar51;
      *(undefined8 *)param_10 = uVar48;
      goto LAB_01890888;
    }
    if ((param_1 - 0x300400U < 4) && (param_1 - 0x300400U != 1)) {
      *(undefined8 *)(param_9 + 2) = _UNK_00413c58;
      *(undefined8 *)param_9 = uVar28;
      *(undefined8 *)(param_9 + 6) = uVar9;
      *(undefined8 *)(param_9 + 4) = uVar8;
      uVar48 = _DAT_00414080;
      uVar51 = _UNK_00414088;
      goto LAB_01890864;
    }
    if (param_1 == 0x400102) {
      *(undefined8 *)(param_7 + 2) = _UNK_00412f18;
      *(undefined8 *)param_7 = uVar23;
      *(undefined8 *)(param_7 + 6) = uVar33;
      *(undefined8 *)(param_7 + 4) = uVar32;
      *(undefined8 *)(param_8 + 2) = uVar3;
      *(undefined8 *)param_8 = uVar2;
      *(undefined8 *)(param_8 + 6) = uVar33;
      *(undefined8 *)(param_8 + 4) = uVar32;
      uVar51 = _UNK_0040eab8;
      uVar48 = _DAT_0040eab0;
      if ((param_3 & 0xff0ffff0 | 0x100) == 0x510f2110) {
        uVar40 = 0x80000;
        uVar49 = _DAT_0040eee0;
        uVar50 = _UNK_0040eee8;
      }
      else {
        uVar40 = 0x100000;
        uVar49 = _DAT_00413340;
        uVar50 = _UNK_00413348;
      }
      uVar46 = 0x8000;
      iVar45 = 4;
      iVar44 = 0x40;
      uVar43 = 3;
      *(undefined8 *)(param_9 + 2) = uVar50;
      *(undefined8 *)param_9 = uVar49;
      *(undefined8 *)(param_9 + 6) = uVar51;
      *(undefined8 *)(param_9 + 4) = uVar48;
      iVar47 = 0x40;
      uVar41 = 0x6000;
      goto LAB_01890ce4;
    }
switchD_01890288_caseD_300336:
    if (7 < param_6) {
      *(undefined8 *)param_8 = DAT_004186a0;
      uVar51 = _UNK_00413358;
      uVar48 = _DAT_00413350;
      uVar40 = param_2 << 0x12;
      param_9[6] = 0;
      param_9[7] = 0;
      param_9[5] = 0;
      uVar43 = 4;
      iVar44 = 0x40;
      iVar47 = 0x40;
      iVar45 = 4;
      *param_9 = uVar40;
      *(undefined8 *)(param_7 + 2) = uVar24;
      *(undefined8 *)param_7 = uVar23;
      *(undefined8 *)(param_7 + 6) = uVar33;
      *(undefined8 *)(param_7 + 4) = uVar32;
      *(undefined8 *)(param_8 + 6) = uVar33;
      *(undefined8 *)(param_8 + 4) = uVar32;
      *(undefined8 *)(param_9 + 3) = uVar51;
      *(undefined8 *)(param_9 + 1) = uVar48;
      uVar46 = 0x8000;
      uVar41 = 0x8000;
      goto LAB_01890ce4;
    }
    *(undefined8 *)(param_7 + 2) = _UNK_004107a8;
    *(undefined8 *)param_7 = uVar6;
    *(undefined8 *)(param_7 + 6) = uVar50;
    *(undefined8 *)(param_7 + 4) = uVar49;
    *(undefined8 *)(param_8 + 2) = uVar7;
    *(undefined8 *)param_8 = uVar6;
    *(undefined8 *)(param_8 + 6) = uVar50;
    *(undefined8 *)(param_8 + 4) = uVar49;
    uVar51 = _UNK_004157f8;
    uVar48 = _DAT_004157f0;
    if (param_6 == 7) {
      uVar40 = param_2 << 0x11;
      iVar44 = 0x20;
      iVar47 = 0x20;
      iVar45 = 4;
      param_9[6] = 0;
      param_9[7] = 0;
      param_9[5] = 0;
      *param_9 = uVar40;
      *(undefined8 *)(param_9 + 3) = uVar51;
      *(undefined8 *)(param_9 + 1) = uVar48;
    }
    else {
      uVar40 = *param_9;
      iVar44 = 0x20;
      iVar47 = 0x20;
      iVar45 = 4;
    }
LAB_01890574:
    uVar43 = 4;
    uVar46 = 0x4000;
    uVar41 = 0x4000;
    goto LAB_01890ce4;
  }
  switch(param_1) {
  case 0x300335:
    iVar45 = 2;
    iVar44 = 0x40;
    uVar40 = 0x40000;
    iVar47 = 0x40;
    *(undefined8 *)(param_7 + 2) = _UNK_00413368;
    *(undefined8 *)param_7 = uVar27;
    *(undefined8 *)(param_7 + 6) = uVar33;
    *(undefined8 *)(param_7 + 4) = uVar32;
    *(undefined8 *)(param_8 + 2) = uVar7;
    *(undefined8 *)param_8 = uVar6;
    *(undefined8 *)(param_8 + 6) = uVar33;
    *(undefined8 *)(param_8 + 4) = uVar32;
    *(undefined8 *)(param_9 + 2) = uVar29;
    *(undefined8 *)param_9 = uVar28;
    *(undefined8 *)(param_9 + 6) = uVar33;
    *(undefined8 *)(param_9 + 4) = uVar32;
    goto LAB_01890574;
  default:
    goto switchD_01890288_caseD_300336;
  case 0x300353:
    iVar44 = *(int *)(param_4 + 4);
    if ((param_3 & 0xff00fff0) == 0x51008010) {
      if (iVar44 == 4) {
        uVar40 = 0x80000;
        switch(*(undefined4 *)(param_4 + 8)) {
        case 0x276:
          uVar40 = 0x100000;
          if (param_5 != 0) {
            uVar40 = 0x80000;
          }
          break;
        case 0x27c:
        case 0x294:
        case 0x296:
          uVar40 = 0x100000;
        }
      }
      else if (iVar44 == 2) {
        uVar40 = 0x100000;
        if (*(int *)(param_4 + 8) != 0x2326) {
          uVar40 = 0x80000;
        }
      }
      else {
        uVar40 = 0x80000;
      }
      *param_9 = uVar40;
      param_9[6] = 0;
      param_9[7] = 0;
      param_9[5] = 0;
      iVar45 = 2;
      uVar43 = 4;
      iVar44 = 0x40;
      iVar47 = 0x40;
      *(undefined8 *)(param_7 + 2) = uVar31;
      *(undefined8 *)param_7 = uVar30;
      *(undefined8 *)(param_7 + 6) = uVar33;
      *(undefined8 *)(param_7 + 4) = uVar32;
      *(undefined8 *)(param_8 + 2) = uVar24;
      *(undefined8 *)param_8 = uVar23;
      *(undefined8 *)(param_8 + 6) = uVar33;
      *(undefined8 *)(param_8 + 4) = uVar32;
      *(undefined8 *)(param_9 + 3) = uVar5;
      *(undefined8 *)(param_9 + 1) = uVar4;
      uVar46 = 0x8000;
      uVar41 = 0x8000;
      break;
    }
    uVar46 = 0x4000;
    uVar40 = 0x40000;
    switch(iVar44) {
    case 2:
      uVar46 = 0x8000;
      uVar40 = 0x80000;
      switch(*(undefined4 *)(param_4 + 8)) {
      case 0x22e9:
      case 0x22ec:
      case 0x22f9:
        uVar43 = 0x80000;
        uVar40 = 0x100000;
        break;
      default:
        goto switchD_0189097c_caseD_7;
      case 0x22f8:
        uVar43 = 0x40000;
        uVar40 = 0x80000;
      }
      if (param_5 != 0) {
        uVar40 = uVar43;
      }
      goto LAB_01890c80;
    case 3:
    case 8:
      uVar46 = 0x8000;
      uVar40 = 0x80000;
      break;
    case 4:
      uVar43 = 0x80000;
      uVar40 = 0x100000;
      bVar38 = *(int *)(param_4 + 8) == 0x1c2;
      goto LAB_01890c50;
    case 5:
      bVar38 = *(int *)(param_4 + 8) != 0x1fed;
      uVar40 = 0x80000;
      if (bVar38) {
        uVar40 = 0x40000;
      }
      uVar46 = 0x8000;
      if (bVar38) {
        uVar46 = 0x4000;
      }
      break;
    case 6:
      uVar46 = 0x8000;
      uVar40 = 0x40000;
      break;
    case 9:
      uVar43 = 0x80000;
      uVar40 = 0x100000;
      bVar39 = *(int *)(param_4 + 8) == 0x3ca;
      goto LAB_01890c54;
    case 0xe:
      uVar40 = 0x80000;
      if (*(int *)(param_4 + 8) != 0xb15) {
        uVar40 = 0x40000;
      }
      uVar46 = 0x4000;
      break;
    case 0x19:
      uVar43 = 0x40000;
      uVar40 = 0x80000;
      bVar38 = *(int *)(param_4 + 8) == 0xd28;
LAB_01890c50:
      bVar39 = false;
      if (bVar38) {
        bVar39 = param_5 == 0;
      }
LAB_01890c54:
      if (!bVar39) {
        uVar40 = uVar43;
      }
LAB_01890c80:
      uVar46 = 0x8000;
    }
switchD_0189097c_caseD_7:
    param_7[5] = 0;
    param_7[6] = 0;
    param_8[5] = 0;
    param_8[6] = 0;
    param_9[5] = 0;
    uVar51 = _UNK_0040f898;
    uVar48 = _DAT_0040f890;
    param_9[6] = 0;
    *(undefined8 *)(param_7 + 3) = uVar16;
    *(undefined8 *)(param_7 + 1) = uVar15;
    uVar50 = _UNK_0040fb78;
    uVar49 = _DAT_0040fb70;
    *param_7 = uVar46;
    param_7[7] = 0;
    *param_8 = uVar46;
    param_8[7] = 0;
    *param_9 = uVar40;
    param_9[7] = 0;
    iVar45 = 2;
    uVar43 = 4;
    iVar44 = 0x40;
    *(undefined8 *)(param_8 + 3) = uVar51;
    *(undefined8 *)(param_8 + 1) = uVar48;
    *(undefined8 *)(param_9 + 3) = uVar50;
    *(undefined8 *)(param_9 + 1) = uVar49;
    iVar47 = 0x40;
    uVar41 = uVar46;
    break;
  case 0x300354:
  case 0x300355:
    if ((param_3 & 0xff00fff0) == 0x51008030) {
      uVar41 = 0x200000;
      if (*(int *)(param_4 + 8) != 0x34d || *(int *)(param_4 + 4) != 4) {
        uVar41 = 0x100000;
      }
      param_10[6] = 0;
      param_10[7] = 0;
      param_10[5] = 0;
      uVar43 = 4;
      iVar44 = 0x40;
      uVar40 = 0x20000;
      iVar47 = 0x40;
      iVar45 = 4;
      *(undefined8 *)(param_7 + 2) = uVar24;
      *(undefined8 *)param_7 = uVar23;
      *(undefined8 *)(param_7 + 6) = uVar33;
      *(undefined8 *)(param_7 + 4) = uVar32;
      *(undefined8 *)(param_8 + 2) = uVar24;
      *(undefined8 *)param_8 = uVar23;
      *(undefined8 *)(param_8 + 6) = uVar33;
      *(undefined8 *)(param_8 + 4) = uVar32;
      *(undefined8 *)(param_9 + 2) = uVar35;
      *(undefined8 *)param_9 = uVar34;
      *(undefined8 *)(param_9 + 6) = uVar33;
      *(undefined8 *)(param_9 + 4) = uVar32;
      *(undefined8 *)(param_10 + 3) = uVar5;
      *(undefined8 *)(param_10 + 1) = uVar4;
      *param_10 = uVar41;
      uVar46 = 0x8000;
      uVar41 = 0x8000;
    }
    else {
      iVar44 = *(int *)(param_4 + 4);
      uVar40 = 0x100000;
      *(undefined8 *)(param_7 + 2) = _UNK_00412f18;
      *(undefined8 *)param_7 = uVar23;
      *(undefined8 *)(param_7 + 6) = uVar33;
      *(undefined8 *)(param_7 + 4) = uVar32;
      *(undefined8 *)(param_8 + 2) = uVar24;
      *(undefined8 *)param_8 = uVar23;
      *(undefined8 *)(param_8 + 6) = uVar33;
      *(undefined8 *)(param_8 + 4) = uVar32;
      uVar2 = _UNK_004169d8;
      uVar50 = _DAT_004169d0;
      uVar49 = _DAT_004125c0;
      uVar51 = _UNK_0040fb78;
      uVar48 = _DAT_0040fb70;
      if (iVar44 == 9) {
        uVar40 = 0x400000;
        if (*(int *)(param_4 + 8) != 0x3d4) {
          uVar40 = 0x100000;
        }
      }
      else if (iVar44 == 6) {
        uVar43 = 4;
        iVar44 = 0x40;
        uVar40 = 0x80000;
        iVar47 = 0x40;
        iVar45 = 4;
        *(undefined8 *)(param_9 + 2) = _UNK_004125c8;
        *(undefined8 *)param_9 = uVar49;
        *(undefined8 *)(param_9 + 6) = uVar33;
        *(undefined8 *)(param_9 + 4) = uVar32;
        uVar46 = 0x8000;
        uVar41 = 0x8000;
        break;
      }
      *param_10 = uVar40;
      param_10[6] = 0;
      param_10[7] = 0;
      param_10[5] = 0;
      uVar43 = 4;
      iVar44 = 0x40;
      uVar40 = 0x20000;
      iVar47 = 0x40;
      iVar45 = 4;
      *(undefined8 *)(param_9 + 2) = uVar2;
      *(undefined8 *)param_9 = uVar50;
      *(undefined8 *)(param_9 + 6) = uVar33;
      *(undefined8 *)(param_9 + 4) = uVar32;
      *(undefined8 *)(param_10 + 3) = uVar51;
      *(undefined8 *)(param_10 + 1) = uVar48;
      uVar46 = 0x8000;
      uVar41 = 0x8000;
    }
    break;
  case 0x300357:
    *(undefined8 *)(param_7 + 2) = _UNK_00411d08;
    *(undefined8 *)param_7 = uVar14;
    *(undefined8 *)(param_7 + 6) = uVar33;
    *(undefined8 *)(param_7 + 4) = uVar32;
    uVar48 = DAT_00418268;
    uVar40 = param_2 << 0x13;
    uVar46 = 0xc000;
    iVar45 = 3;
    uVar41 = 0x8000;
    uVar43 = 2;
    param_9[7] = 0;
    *(undefined8 *)(param_8 + 2) = uVar31;
    *(undefined8 *)param_8 = uVar30;
    *(undefined8 *)(param_8 + 6) = uVar33;
    *(undefined8 *)(param_8 + 4) = uVar32;
    *param_9 = uVar40;
    *(undefined8 *)(param_9 + 3) = uVar5;
    *(undefined8 *)(param_9 + 1) = uVar4;
    goto LAB_018909e8;
  case 0x300365:
    *(undefined8 *)(param_9 + 2) = _UNK_004169d8;
    *(undefined8 *)param_9 = uVar34;
    *(undefined8 *)(param_9 + 6) = uVar9;
    *(undefined8 *)(param_9 + 4) = uVar8;
    uVar51 = _UNK_004125c8;
    uVar48 = _DAT_004125c0;
    uVar43 = 4;
    iVar44 = 0x40;
    uVar40 = 0x20000;
    iVar47 = 0x40;
    iVar45 = 4;
    *(undefined8 *)(param_7 + 2) = uVar24;
    *(undefined8 *)param_7 = uVar23;
    *(undefined8 *)(param_7 + 6) = uVar33;
    *(undefined8 *)(param_7 + 4) = uVar32;
    *(undefined8 *)(param_8 + 2) = uVar24;
    *(undefined8 *)param_8 = uVar23;
    *(undefined8 *)(param_8 + 6) = uVar33;
    *(undefined8 *)(param_8 + 4) = uVar32;
    *(undefined8 *)(param_10 + 2) = uVar51;
    *(undefined8 *)param_10 = uVar48;
    *(undefined8 *)(param_10 + 6) = uVar33;
    *(undefined8 *)(param_10 + 4) = uVar32;
    uVar46 = 0x8000;
    uVar41 = 0x8000;
    break;
  case 0x300372:
    iVar44 = *(int *)(param_4 + 4);
    *(undefined8 *)(param_7 + 2) = _UNK_00411d08;
    *(undefined8 *)param_7 = uVar14;
    *(undefined8 *)(param_7 + 6) = uVar33;
    *(undefined8 *)(param_7 + 4) = uVar32;
    uVar48 = DAT_00418268;
    uVar40 = 0x200000;
    if (iVar44 != 9) {
      uVar40 = 0x100000;
    }
    param_9[7] = 0;
    uVar46 = 0xc000;
    iVar45 = 3;
    *(undefined8 *)(param_8 + 2) = uVar31;
    *(undefined8 *)param_8 = uVar30;
    *(undefined8 *)(param_8 + 6) = uVar33;
    *(undefined8 *)(param_8 + 4) = uVar32;
    uVar43 = 2;
    iVar44 = 0x40;
    *(undefined8 *)(param_9 + 3) = uVar5;
    *(undefined8 *)(param_9 + 1) = uVar4;
    *(undefined8 *)(param_9 + 5) = uVar48;
    *param_9 = uVar40;
    iVar47 = 0x40;
    uVar41 = 0x8000;
    break;
  case 0x300373:
    if (*(int *)(param_4 + 4) == 9) {
LAB_0189071c:
      uVar42 = 0x10000;
      uVar40 = 0x200000;
    }
    else if ((*(int *)(param_4 + 4) == 5) || (param_3 == 0x51af8002)) {
      uVar42 = 0x10000;
      uVar40 = 0x100000;
    }
    else {
      if (param_3 == 0x51af8001) goto LAB_0189071c;
      uVar42 = 0x8000;
      uVar40 = 0x80000;
    }
    *(undefined8 *)(param_7 + 2) = _UNK_00412f08;
    *(undefined8 *)param_7 = uVar21;
    *(undefined8 *)(param_7 + 6) = uVar33;
    *(undefined8 *)(param_7 + 4) = uVar32;
    uVar51 = _UNK_00411108;
    uVar48 = _DAT_00411100;
    uVar43 = (uint)(uVar42 >> 0xc);
    param_8[6] = 0;
    param_8[7] = 0;
    *param_9 = uVar40;
    *(undefined8 *)(param_8 + 4) = uVar51;
    *(undefined8 *)(param_8 + 2) = uVar48;
    uVar51 = _UNK_0040fb78;
    uVar48 = _DAT_0040fb70;
    param_9[7] = 0;
    uVar46 = 0x10000;
    iVar45 = 4;
    *(undefined8 *)(param_9 + 3) = uVar51;
    *(undefined8 *)(param_9 + 1) = uVar48;
    uVar48 = DAT_00418268;
    uVar41 = (uint)uVar42;
    *param_8 = uVar41;
    param_8[1] = uVar43;
LAB_018909e8:
    iVar44 = 0x40;
    *(undefined8 *)(param_9 + 5) = uVar48;
    iVar47 = 0x40;
    break;
  case 0x300375:
    uVar43 = 0x10;
    uVar40 = 0x40000;
    uVar41 = 0x200000;
    if (*(int *)(param_4 + 8) != 0x34d || *(int *)(param_4 + 4) != 4) {
      uVar41 = 0x100000;
    }
    param_10[6] = 0;
    param_10[7] = 0;
    param_10[5] = 0;
    *(undefined8 *)(param_7 + 2) = uVar22;
    *(undefined8 *)param_7 = uVar21;
    *(undefined8 *)(param_7 + 6) = uVar33;
    *(undefined8 *)(param_7 + 4) = uVar32;
    *(undefined8 *)(param_8 + 2) = uVar20;
    *(undefined8 *)param_8 = uVar19;
    *(undefined8 *)(param_8 + 6) = uVar33;
    *(undefined8 *)(param_8 + 4) = uVar32;
    *(undefined8 *)(param_9 + 2) = uVar29;
    *(undefined8 *)param_9 = uVar28;
    *(undefined8 *)(param_9 + 6) = uVar33;
    *(undefined8 *)(param_9 + 4) = uVar32;
    *(undefined8 *)(param_10 + 3) = uVar5;
    *(undefined8 *)(param_10 + 1) = uVar4;
    goto LAB_0189082c;
  case 0x300376:
    bVar38 = *(int *)(param_4 + 4) != 9;
    bVar39 = *(int *)(param_4 + 8) != 0x3d4;
    *(undefined8 *)(param_7 + 2) = _UNK_00412f08;
    *(undefined8 *)param_7 = uVar21;
    *(undefined8 *)(param_7 + 6) = uVar33;
    *(undefined8 *)(param_7 + 4) = uVar32;
    *(undefined8 *)(param_8 + 2) = uVar22;
    *(undefined8 *)param_8 = uVar21;
    *(undefined8 *)(param_8 + 6) = uVar33;
    *(undefined8 *)(param_8 + 4) = uVar32;
    uVar49 = DAT_00418268;
    uVar51 = _UNK_0040fb78;
    uVar48 = _DAT_0040fb70;
    uVar40 = 0x80000;
    if (bVar38 || bVar39) {
      uVar40 = 0x40000;
    }
    param_9[7] = 0;
    param_10[6] = 0;
    param_10[7] = 0;
    param_10[5] = 0;
    uVar43 = 4;
    *(undefined8 *)(param_9 + 3) = uVar26;
    *(undefined8 *)(param_9 + 1) = uVar25;
    uVar41 = 0x400000;
    if (bVar38 || bVar39) {
      uVar41 = 0x100000;
    }
    *(undefined8 *)(param_9 + 5) = uVar49;
    *(undefined8 *)(param_10 + 3) = uVar51;
    *(undefined8 *)(param_10 + 1) = uVar48;
    *param_9 = uVar40;
LAB_0189082c:
    iVar47 = 0x40;
    iVar45 = 4;
    iVar44 = 0x40;
    *param_10 = uVar41;
    uVar46 = 0x10000;
    uVar41 = 0x10000;
    break;
  case 0x300377:
    *(undefined8 *)(param_9 + 2) = _UNK_00413c58;
    *(undefined8 *)param_9 = uVar28;
    *(undefined8 *)(param_9 + 6) = uVar9;
    *(undefined8 *)(param_9 + 4) = uVar8;
    uVar48 = _DAT_004169e0;
    uVar51 = _UNK_004169e8;
LAB_01890864:
    uVar43 = 4;
    uVar40 = 0x40000;
    iVar47 = 0x40;
    *(undefined8 *)(param_7 + 2) = uVar22;
    *(undefined8 *)param_7 = uVar21;
    *(undefined8 *)(param_7 + 6) = uVar33;
    *(undefined8 *)(param_7 + 4) = uVar32;
    *(undefined8 *)(param_8 + 2) = uVar22;
    *(undefined8 *)param_8 = uVar21;
    *(undefined8 *)(param_8 + 6) = uVar33;
    *(undefined8 *)(param_8 + 4) = uVar32;
    *(undefined8 *)(param_10 + 2) = uVar51;
    *(undefined8 *)param_10 = uVar48;
LAB_01890888:
    iVar45 = 4;
    iVar44 = 0x40;
    *(undefined8 *)(param_10 + 6) = uVar33;
    *(undefined8 *)(param_10 + 4) = uVar32;
    uVar46 = 0x10000;
    uVar41 = 0x10000;
  }
LAB_01890ce4:
  uVar1 = 0;
  if (iVar47 * iVar45 != 0) {
    uVar1 = uVar46 / (uint)(iVar47 * iVar45);
  }
  uVar46 = 0;
  if (iVar44 * uVar43 != 0) {
    uVar46 = uVar41 / (iVar44 * uVar43);
  }
  param_7[2] = uVar1;
  param_7[3] = 1;
  param_8[2] = uVar46;
  param_8[3] = 1;
  if (uVar40 != 0) {
    uVar43 = *param_10;
    uVar41 = 0;
    if (param_9[4] * param_9[1] != 0) {
      uVar41 = uVar40 / (param_9[4] * param_9[1]);
    }
    param_9[2] = uVar41;
    param_9[3] = 1;
    if (uVar43 != 0) {
      uVar40 = 0;
      if (param_10[4] * param_10[1] != 0) {
        uVar40 = uVar43 / (param_10[4] * param_10[1]);
      }
      param_10[2] = uVar40;
      param_10[3] = 1;
    }
  }
  return;
}


// ==== 01890d3c  FUN_01890d3c  size=264

undefined8 FUN_01890d3c(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(*(long *)(param_1 + 8) + 0x24);
  if (iVar1 < 0x300353) {
    if (iVar1 < 0x300205) {
      if ((iVar1 == 0x100600) || (iVar1 == 0x300102)) {
LAB_01890e20:
        uVar2 = FUN_01890e44();
        return uVar2;
      }
    }
    else {
      switch(iVar1) {
      case 0x300205:
        return 0x80000;
      case 0x300206:
      case 0x30020a:
      case 0x30020b:
      case 0x30020c:
      case 0x30020d:
      case 0x30020e:
      case 0x30020f:
      case 0x300210:
      case 0x300211:
      case 0x300213:
      case 0x300214:
      case 0x300215:
      case 0x300216:
        break;
      case 0x300207:
      case 0x300208:
      case 0x300209:
        return 0x100000;
      case 0x300212:
      case 0x300217:
        goto switchD_01890d90_caseD_300212;
      default:
        if (iVar1 == 0x300335) {
          return 0x100000;
        }
      }
    }
  }
  else {
    switch(iVar1) {
    case 0x300353:
    case 0x300357:
      return 0x200000;
    case 0x300354:
    case 0x300355:
    case 0x300356:
    case 0x300358:
    case 0x300359:
    case 0x30035a:
    case 0x30035b:
    case 0x30035c:
    case 0x30035d:
    case 0x30035e:
    case 0x30035f:
    case 0x300360:
    case 0x300361:
    case 0x300362:
    case 0x300363:
    case 0x300364:
    case 0x300365:
    case 0x300366:
    case 0x300367:
    case 0x300368:
    case 0x300369:
    case 0x30036a:
    case 0x30036b:
    case 0x30036c:
    case 0x30036d:
    case 0x30036e:
    case 0x30036f:
    case 0x300370:
    case 0x300371:
    case 0x300372:
      break;
    case 0x300373:
switchD_01890d90_caseD_300212:
      return 0x800000;
    default:
      if ((iVar1 - 0x600100U < 3) || (iVar1 - 0x400100U < 3)) goto LAB_01890e20;
    }
  }
  return 0x400000;
}


// ==== 01890e44  FUN_01890e44  size=48

undefined4 FUN_01890e44(long param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x48);
  if ((((puVar1 == (undefined4 *)0x0) &&
       (puVar1 = *(undefined4 **)(param_1 + 0x40), puVar1 == (undefined4 *)0x0)) &&
      (puVar1 = *(undefined4 **)(param_1 + 0x38), puVar1 == (undefined4 *)0x0)) &&
     (puVar1 = *(undefined4 **)(param_1 + 0x30), puVar1 == (undefined4 *)0x0)) {
    return 0;
  }
  return *puVar1;
}


// ==== 01890e74  FUN_01890e74  size=596

undefined8 FUN_01890e74(int param_1,uint param_2,long param_3,undefined8 param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  uint *puVar5;
  uint uVar6;
  uint in_w14;
  uint in_w15;
  uint in_w16;
  uint in_w17;
  int local_10 [4];
  
  if (param_1 == 6) {
    uVar3 = 1;
    local_10[0] = 4;
    local_10[1] = 2;
  }
  else if (param_1 == 8) {
    uVar3 = 1;
    local_10[0] = 4;
    local_10[1] = 4;
  }
  else {
    if (param_1 != 10) {
      return 0;
    }
    uVar3 = 2;
    local_10[0] = 4;
    local_10[1] = 4;
    local_10[2] = 2;
  }
  if (param_2 != 0) {
    uVar4 = 0;
    iVar2 = 0;
    uVar6 = 0;
    puVar5 = (uint *)(param_3 + 0x20);
    do {
      uVar1 = puVar5[5];
      if ((uVar1 >> 0xc & 1) != 0) {
        if (iVar2 == 0) {
          if ((uVar1 >> 10 & 1) == 0) {
            in_w16 = 0;
          }
          else if (uVar4 != *puVar5) {
            return 0;
          }
          iVar2 = local_10[uVar6];
          uVar6 = uVar6 + 1;
          param_5 = uVar1 >> 10 & 1;
          uVar3 = uVar4 & 0xffffffff;
        }
        else if ((param_5 & 1) == 0) {
          if ((uVar1 >> 10 & 1) != 0) {
            return 0;
          }
          if ((uVar1 >> 3 & 1) != 0) {
            if ((in_w16 >> 3 & 1) == 0) {
              in_w16 = in_w16 | 8;
              in_w14 = puVar5[3];
            }
            else if (in_w14 != puVar5[3]) {
              return 0;
            }
          }
          if ((uVar1 >> 2 & 1) != 0) {
            if ((in_w16 >> 2 & 1) == 0) {
              in_w16 = in_w16 | 4;
              in_w15 = puVar5[2];
            }
            else if (in_w15 != puVar5[2]) {
              return 0;
            }
          }
          if ((uVar1 >> 0x11 & 1) != 0) {
            if ((in_w16 >> 0x11 & 1) == 0) {
              in_w17 = puVar5[-5] & 0xff000000 | in_w17 & 0xffffff;
              in_w16 = in_w16 | 0x20000;
            }
            else if ((puVar5[-5] ^ in_w17) >> 0x18 != 0) {
              return 0;
            }
          }
          if ((uVar1 >> 0x12 & 1) != 0) {
            if ((in_w16 >> 0x12 & 1) == 0) {
              in_w17 = in_w17 & 0xff000000 | in_w17 & 0xfffff | (puVar5[-5] >> 0x14 & 0xf) << 0x14;
              in_w16 = in_w16 | 0x40000;
            }
            else if (((puVar5[-5] ^ in_w17) & 0xf00000) != 0) {
              return 0;
            }
          }
          if ((uVar1 >> 0x13 & 1) != 0) {
            if ((in_w16 >> 0x13 & 1) == 0) {
              in_w17 = in_w17 & 0xffff0000 | in_w17 & 0xf | (puVar5[-5] >> 4 & 0xfff) << 4;
              in_w16 = in_w16 | 0x80000;
            }
            else if (((puVar5[-5] ^ in_w17) & 0xfff0) != 0) {
              return 0;
            }
          }
          if ((uVar1 >> 0x14 & 1) == 0) {
            param_5 = 0;
          }
          else {
            param_5 = 0;
            if ((in_w16 >> 0x14 & 1) == 0) {
              in_w17 = in_w17 & 0xfffffff0 | puVar5[-5] & 0xf;
              in_w16 = in_w16 | 0x100000;
            }
            else if (((puVar5[-5] ^ in_w17) & 0xf) != 0) {
              return 0;
            }
          }
        }
        else {
          if ((uVar1 >> 10 & 1) == 0) {
            return 0;
          }
          if (*puVar5 != (uint)uVar3) {
            return 0;
          }
          param_5 = 1;
        }
        iVar2 = iVar2 + -1;
      }
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 0xe;
    } while (param_2 != uVar4);
    if (param_2 != 0) {
      uVar4 = 0;
      iVar2 = 0;
      uVar6 = 0;
      puVar5 = (uint *)(param_3 + 0x34);
      do {
        if ((*puVar5 >> 0xc & 1) != 0) {
          if (iVar2 == 0) {
            iVar2 = local_10[uVar6];
            uVar6 = uVar6 + 1;
            uVar3 = uVar4 & 0xffffffff;
          }
          else {
            puVar5[-5] = (uint)uVar3;
            *puVar5 = *puVar5 | 0x400;
          }
          iVar2 = iVar2 + -1;
        }
        uVar4 = uVar4 + 1;
        puVar5 = puVar5 + 0xe;
      } while (param_2 != uVar4);
    }
  }
  return 1;
}


// ==== 018910c8  FUN_018910c8  size=480

void FUN_018910c8(uint param_1,long param_2)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  ulong uVar10;
  uint *puVar11;
  uint in_w12;
  uint in_w13;
  uint in_w14;
  ulong in_x16;
  
  if (param_1 != 0) {
    uVar10 = 0;
    iVar9 = 0;
    bVar7 = false;
    bVar4 = false;
    bVar8 = false;
    bVar3 = false;
    bVar6 = false;
    bVar2 = false;
    puVar11 = (uint *)(param_2 + 0x34);
    do {
      uVar1 = *puVar11;
      if ((uVar1 & 0x1400) == 0x1000) {
        if (iVar9 == 0) {
LAB_018911fc:
          puVar11[-5] = (uint)uVar10;
          *puVar11 = uVar1 | 0x400;
          if ((uVar1 >> 3 & 1) == 0) {
            bVar2 = false;
            bVar3 = false;
          }
          else {
LAB_0189121c:
            in_w14 = puVar11[-2];
            bVar2 = true;
            bVar3 = true;
          }
          bVar6 = (uVar1 >> 2 & 1) != 0;
          if (bVar6) {
            in_w13 = puVar11[-3];
            bVar2 = bVar3;
          }
          bVar5 = false;
          bVar7 = false;
          bVar3 = false;
          in_x16 = uVar10 & 0xffffffff;
          if ((uVar1 >> 0x11 & 1) == 0) {
            bVar8 = false;
            if ((uVar1 >> 0x12 & 1) == 0) goto LAB_0189123c;
LAB_01891258:
            bVar3 = bVar8;
            bVar8 = true;
            bVar7 = true;
            in_w12 = in_w12 & 0xff000000 | in_w12 & 0xfffff | (puVar11[-10] >> 0x14 & 0xf) << 0x14;
            if ((uVar1 >> 0x13 & 1) != 0) goto LAB_0189126c;
LAB_01891240:
            bVar4 = false;
          }
          else {
            bVar3 = true;
            in_w12 = in_w12 & 0xffffff | (uint)*(byte *)((long)puVar11 + -0x25) << 0x18;
            bVar8 = true;
            if ((uVar1 >> 0x12 & 1) != 0) goto LAB_01891258;
LAB_0189123c:
            bVar8 = false;
            if ((uVar1 >> 0x13 & 1) == 0) goto LAB_01891240;
LAB_0189126c:
            bVar4 = true;
            bVar5 = true;
            in_w12 = in_w12 & 0xffff0000 | in_w12 & 0xf | (puVar11[-10] >> 4 & 0xfff) << 4;
            bVar8 = bVar7;
          }
          bVar7 = (uVar1 >> 0x14 & 1) != 0;
          if (bVar7) {
            in_w12 = in_w12 & 0xfffffff0 | puVar11[-10] & 0xf;
            bVar4 = bVar5;
          }
          iVar9 = 1;
        }
        else {
          if ((uVar1 >> 3 & 1) != 0) {
            if (!bVar2) {
              bVar2 = true;
              in_w14 = puVar11[-2];
              goto LAB_01891130;
            }
            if (in_w14 == puVar11[-2]) goto LAB_01891130;
            puVar11[-5] = (uint)uVar10;
            *puVar11 = uVar1 | 0x400;
            goto LAB_0189121c;
          }
LAB_01891130:
          if ((uVar1 >> 2 & 1) != 0) {
            if (bVar6) {
              if (in_w13 != puVar11[-3]) goto LAB_018911fc;
            }
            else {
              bVar6 = true;
              in_w13 = puVar11[-3];
            }
          }
          if ((uVar1 >> 0x11 & 1) != 0) {
            if (bVar3) {
              if ((puVar11[-10] ^ in_w12) >> 0x18 != 0) goto LAB_018911fc;
            }
            else {
              in_w12 = puVar11[-10] & 0xff000000 | in_w12 & 0xffffff;
              bVar3 = true;
            }
          }
          if ((uVar1 >> 0x12 & 1) != 0) {
            if (bVar8) {
              if (((puVar11[-10] ^ in_w12) & 0xf00000) != 0) goto LAB_018911fc;
            }
            else {
              in_w12 = in_w12 & 0xff000000 | in_w12 & 0xfffff | (puVar11[-10] >> 0x14 & 0xf) << 0x14
              ;
              bVar8 = true;
            }
          }
          if ((uVar1 >> 0x13 & 1) != 0) {
            if (bVar4) {
              if (((puVar11[-10] ^ in_w12) & 0xfff0) != 0) goto LAB_018911fc;
            }
            else {
              in_w12 = in_w12 & 0xffff0000 | in_w12 & 0xf | (puVar11[-10] >> 4 & 0xfff) << 4;
              bVar4 = true;
            }
          }
          if ((uVar1 >> 0x14 & 1) != 0) {
            if (bVar7) {
              if (((puVar11[-10] ^ in_w12) & 0xf) != 0) goto LAB_018911fc;
            }
            else {
              in_w12 = in_w12 & 0xfffffff0 | puVar11[-10] & 0xf;
              bVar7 = true;
            }
          }
          iVar9 = iVar9 + 1;
          puVar11[-5] = (uint)in_x16;
          *puVar11 = uVar1 | 0x400;
        }
      }
      uVar10 = uVar10 + 1;
      puVar11 = puVar11 + 0xe;
    } while (param_1 != uVar10);
  }
  return;
}


// ==== 018912a8  FUN_018912a8  size=136

void FUN_018912a8(uint param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  uint *puVar3;
  ulong uVar4;
  long lVar5;
  
  if (param_1 != 0) {
    uVar1 = (ulong)param_1;
    lVar2 = param_2 + 0x34;
    uVar4 = uVar1;
    do {
      if ((*(byte *)(lVar2 + 1) >> 4 & 1) != 0) {
        lVar5 = param_2 + (ulong)*(uint *)(lVar2 + -0x14) * 0x38;
        *(int *)(lVar5 + 0x24) = *(int *)(lVar5 + 0x24) + 1;
      }
      uVar4 = uVar4 - 1;
      lVar2 = lVar2 + 0x38;
    } while (uVar4 != 0);
    if (param_1 != 0) {
      puVar3 = (uint *)(param_2 + 0x20);
      do {
        if ((*(byte *)((long)puVar3 + 0x15) >> 4 & 1) != 0) {
          puVar3[1] = *(uint *)(param_2 + (ulong)*puVar3 * 0x38 + 0x24);
        }
        uVar1 = uVar1 - 1;
        puVar3 = puVar3 + 0xe;
      } while (uVar1 != 0);
    }
  }
  return;
}


// ==== 01891330  FUN_01891330  size=52

void FUN_01891330(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = getauxval(0x10);
  *param_1 = uVar1;
  uVar1 = getauxval(0x1a);
  *param_2 = uVar1;
  return;
}


// ==== 01891364  FUN_01891364  size=80

uint FUN_01891364(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  local_18 = 0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  uStack_30 = 0;
  local_38 = 0;
  uStack_20 = 0;
  local_28 = 0;
  local_68 = param_1;
  uStack_60 = param_2;
  uStack_54 = param_3;
  local_50 = param_4;
  uVar1 = FUN_0189281c("/proc/cpuinfo",0x400,FUN_018913b4,&local_68);
  return uVar1 & 1;
}


