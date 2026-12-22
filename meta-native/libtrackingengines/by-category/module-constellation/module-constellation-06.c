// module-constellation part 6 of 31. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00711954  FUN_00711954  [none]
//   00711c6c  FUN_00711c6c  [none]
//   007675ec  FUN_007675ec  [none]
//   00767b04  FUN_00767b04  [none]
//   00767b78  FUN_00767b78  [none]
//   00767df8  FUN_00767df8  [none]
//   00767ef8  FUN_00767ef8  [none]
//   0076866c  FUN_0076866c  [none]
//   00768990  FUN_00768990  [none]
//   00768cc0  FUN_00768cc0  [none]
//   00768dac  FUN_00768dac  [none]
//   00768e78  FUN_00768e78  [none]
//   0079cec0  FUN_0079cec0  [none]
//   0079ced4  FUN_0079ced4  [none]
//   0079d1cc  FUN_0079d1cc  [none]
//   0079d848  FUN_0079d848  [none]
//   0079de60  FUN_0079de60  [none]
//   0079df9c  FUN_0079df9c  [none]
//   0079e1a4  FUN_0079e1a4  [none]
//   0079e2dc  FUN_0079e2dc  [none]
//   0079e400  FUN_0079e400  [none]
//   0079e790  FUN_0079e790  [none]
//   0079ea18  FUN_0079ea18  [none]
//   0079ec0c  FUN_0079ec0c  [none]
//   0079f564  FUN_0079f564  [none]
//   0079f8f8  FUN_0079f8f8  [none]
//   0079fbc0  FUN_0079fbc0  [none]
//   007a0610  FUN_007a0610  [none]
//   007a0c88  FUN_007a0c88  [none]
//   007a0cac  FUN_007a0cac  [none]
//   007a0d2c  FUN_007a0d2c  [none]
//   007a0f5c  FUN_007a0f5c  [none]
//   007a10cc  FUN_007a10cc  [none]
//   007a12e4  FUN_007a12e4  [none]
//   007a13a4  FUN_007a13a4  [none]
//   007a14a0  FUN_007a14a0  [none]
//   007a16cc  FUN_007a16cc  [none]
//   007a1930  FUN_007a1930  [none]
//   007a1d88  FUN_007a1d88  [none]
//   007a2dd4  FUN_007a2dd4  [none]
//   007a36ac  FUN_007a36ac  [none]
//   007a393c  FUN_007a393c  [none]
//   007a3a28  FUN_007a3a28  [none]
//   007a3b40  FUN_007a3b40  [none]
//   007a3c14  FUN_007a3c14  [none]
//   007a3d10  FUN_007a3d10  [none]
//   007a3e84  FUN_007a3e84  [none]
//   007a412c  FUN_007a412c  [none]
//   007a4914  FUN_007a4914  [none]
//   007a4b74  FUN_007a4b74  [none]

// ==== 00711954  FUN_00711954  size=704

void FUN_00711954(long *param_1,long param_2,long param_3)

{
  undefined4 *puVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  ulong uVar6;
  void *pvVar7;
  void *pvVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  lVar3 = param_1[2];
  pvVar5 = (void *)*param_1;
  uVar6 = param_3 - param_2 >> 7;
  if (uVar6 <= (ulong)(lVar3 - (long)pvVar5 >> 7)) {
    uVar9 = param_1[1] - (long)pvVar5 >> 7;
    lVar3 = param_2 + (param_1[1] - (long)pvVar5);
    lVar4 = lVar3;
    if (uVar6 <= uVar9) {
      lVar4 = param_3;
    }
    if (lVar4 != param_2) {
      do {
        FUN_01912554(pvVar5,param_2);
        FUN_01912554((long)pvVar5 + 0x18,param_2 + 0x18);
        uVar10 = *(undefined8 *)(param_2 + 0x30);
        *(undefined8 *)((long)pvVar5 + 0x38) = *(undefined8 *)(param_2 + 0x38);
        *(undefined8 *)((long)pvVar5 + 0x30) = uVar10;
        uVar10 = *(undefined8 *)(param_2 + 0x40);
        *(undefined8 *)((long)pvVar5 + 0x48) = *(undefined8 *)(param_2 + 0x48);
        *(undefined8 *)((long)pvVar5 + 0x40) = uVar10;
        uVar10 = *(undefined8 *)(param_2 + 0x50);
        *(undefined8 *)((long)pvVar5 + 0x58) = *(undefined8 *)(param_2 + 0x58);
        *(undefined8 *)((long)pvVar5 + 0x50) = uVar10;
        *(undefined8 *)((long)pvVar5 + 0x60) = *(undefined8 *)(param_2 + 0x60);
        puVar1 = (undefined4 *)(param_2 + 0x70);
        param_2 = param_2 + 0x80;
        *(undefined4 *)((long)pvVar5 + 0x70) = *puVar1;
        pvVar5 = (void *)((long)pvVar5 + 0x80);
      } while (param_2 != lVar4);
    }
    pvVar8 = (void *)param_1[1];
    if (uVar9 < uVar6) {
      if (lVar4 != param_3) {
        do {
          pvVar5 = pvVar8;
                    /* try { // try from 00711a74 to 00711a7f has its CatchHandler @ 00711c34 */
          FUN_01911874(pvVar5,lVar3);
                    /* try { // try from 00711a88 to 00711a93 has its CatchHandler @ 00711c14 */
          FUN_01911874((long)pvVar5 + 0x18,lVar3 + 0x18);
          uVar10 = *(undefined8 *)(lVar3 + 0x40);
          uVar12 = *(undefined8 *)(lVar3 + 0x38);
          uVar11 = *(undefined8 *)(lVar3 + 0x30);
          *(undefined8 *)((long)pvVar5 + 0x48) = *(undefined8 *)(lVar3 + 0x48);
          *(undefined8 *)((long)pvVar5 + 0x40) = uVar10;
          *(undefined8 *)((long)pvVar5 + 0x38) = uVar12;
          *(undefined8 *)((long)pvVar5 + 0x30) = uVar11;
          uVar11 = *(undefined8 *)(lVar3 + 0x58);
          uVar10 = *(undefined8 *)(lVar3 + 0x50);
          *(undefined8 *)((long)pvVar5 + 0x60) = *(undefined8 *)(lVar3 + 0x60);
          *(undefined8 *)((long)pvVar5 + 0x58) = uVar11;
          *(undefined8 *)((long)pvVar5 + 0x50) = uVar10;
          puVar1 = (undefined4 *)(lVar3 + 0x70);
          lVar3 = lVar3 + 0x80;
          *(undefined4 *)((long)pvVar5 + 0x70) = *puVar1;
          pvVar8 = (void *)((long)pvVar5 + 0x80);
        } while (lVar3 != param_3);
        pvVar8 = (void *)((long)pvVar5 + 0x80);
      }
      param_1[1] = (long)pvVar8;
    }
    else {
      for (; pvVar8 != pvVar5; pvVar8 = (void *)((long)pvVar8 + -0x80)) {
        if ((*(byte *)((long)pvVar8 + -0x68) & 1) == 0) {
          bVar2 = *(byte *)((long)pvVar8 + -0x80);
        }
        else {
          free(*(void **)((long)pvVar8 + -0x58));
          bVar2 = *(byte *)((long)pvVar8 + -0x80);
        }
        if ((bVar2 & 1) != 0) {
          free(*(void **)((long)pvVar8 + -0x70));
        }
      }
      param_1[1] = (long)pvVar5;
    }
    return;
  }
  if (pvVar5 != (void *)0x0) {
    pvVar7 = (void *)param_1[1];
    pvVar8 = pvVar5;
    if (pvVar7 != pvVar5) {
      do {
        if ((*(byte *)((long)pvVar7 + -0x68) & 1) == 0) {
          bVar2 = *(byte *)((long)pvVar7 + -0x80);
        }
        else {
          free(*(void **)((long)pvVar7 + -0x58));
          bVar2 = *(byte *)((long)pvVar7 + -0x80);
        }
        if ((bVar2 & 1) != 0) {
          free(*(void **)((long)pvVar7 + -0x70));
        }
        pvVar7 = (void *)((long)pvVar7 + -0x80);
      } while (pvVar5 != pvVar7);
      pvVar8 = (void *)*param_1;
    }
    param_1[1] = (long)pvVar5;
    free(pvVar8);
    lVar3 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < param_3 - param_2) {
    if (uVar6 <= (ulong)(lVar3 >> 6)) {
      uVar6 = lVar3 >> 6;
    }
    if (0xfffffffffffffe < (ulong)(lVar3 >> 7)) {
      uVar6 = 0x1ffffffffffffff;
    }
    if (uVar6 >> 0x39 == 0) {
      lVar3 = FUN_0068b3fc(uVar6 * 0x80);
      *param_1 = lVar3;
      param_1[1] = lVar3;
      param_1[2] = lVar3 + uVar6 * 0x80;
      if (param_2 != param_3) {
        do {
          lVar4 = lVar3;
                    /* try { // try from 00711b94 to 00711b9f has its CatchHandler @ 00711c5c */
          FUN_01911874(lVar4,param_2);
                    /* try { // try from 00711ba8 to 00711bb3 has its CatchHandler @ 00711c44 */
          FUN_01911874(lVar4 + 0x18,param_2 + 0x18);
          uVar10 = *(undefined8 *)(param_2 + 0x40);
          uVar12 = *(undefined8 *)(param_2 + 0x38);
          uVar11 = *(undefined8 *)(param_2 + 0x30);
          *(undefined8 *)(lVar4 + 0x48) = *(undefined8 *)(param_2 + 0x48);
          *(undefined8 *)(lVar4 + 0x40) = uVar10;
          *(undefined8 *)(lVar4 + 0x38) = uVar12;
          *(undefined8 *)(lVar4 + 0x30) = uVar11;
          uVar11 = *(undefined8 *)(param_2 + 0x58);
          uVar10 = *(undefined8 *)(param_2 + 0x50);
          *(undefined8 *)(lVar4 + 0x60) = *(undefined8 *)(param_2 + 0x60);
          *(undefined8 *)(lVar4 + 0x58) = uVar11;
          *(undefined8 *)(lVar4 + 0x50) = uVar10;
          puVar1 = (undefined4 *)(param_2 + 0x70);
          param_2 = param_2 + 0x80;
          *(undefined4 *)(lVar4 + 0x70) = *puVar1;
          lVar3 = lVar4 + 0x80;
        } while (param_2 != param_3);
        lVar3 = lVar4 + 0x80;
      }
      param_1[1] = lVar3;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00711c6c  FUN_00711c6c  size=196

void FUN_00711c6c(undefined8 *param_1,long *param_2)

{
  void *__dest;
  size_t __n;
  long lVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar1 = param_2[1] - *param_2 >> 3;
    if (0x492492492492492 < (ulong)(lVar1 * 0x6db6db6db6db6db7)) {
                    /* try { // try from 00711d28 to 00711d2f has its CatchHandler @ 00711d30 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00711cc4 to 00711cc7 has its CatchHandler @ 00711d30 */
    __dest = (void *)FUN_0068b3fc();
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + lVar1 * 8);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + (__n / 0x38) * 0x38);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 007675ec  FUN_007675ec  size=1280

void FUN_007675ec(int *param_1,undefined8 *param_2,long param_3,undefined8 param_4,long param_5,
                 uint param_6,uint param_7)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  int *piVar12;
  long *plVar13;
  int *piVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined1 auStack_68 [24];
  
  if ((param_6 & 1) == 0) {
    FUN_007a0cac(param_1 + 2);
    FUN_007a0cac(param_1 + 0x1a);
    bVar3 = false;
    param_1[0x3e] = 0;
    plVar13 = (long *)*param_2;
    if (plVar13 == param_2 + 1) {
      return;
    }
  }
  else {
    puVar5 = *(undefined8 **)(param_1 + 0x32);
    puVar6 = *(undefined8 **)(param_1 + 0x34);
    while (puVar15 = puVar6, puVar15 != puVar5) {
      puVar6 = puVar15 + -3;
      pvVar4 = (void *)*puVar6;
      if (pvVar4 != (void *)0x0) {
        puVar15[-2] = pvVar4;
        free(pvVar4);
      }
    }
    piVar12 = param_1 + 0x38;
    puVar15 = *(undefined8 **)piVar12;
    puVar6 = *(undefined8 **)(param_1 + 0x3a);
    *(undefined8 **)(param_1 + 0x34) = puVar5;
    puVar5 = puVar15;
    if (puVar6 != puVar15) {
      do {
        puVar5 = puVar6 + -3;
        pvVar4 = (void *)*puVar5;
        if (pvVar4 != (void *)0x0) {
          puVar6[-2] = pvVar4;
          free(pvVar4);
        }
        puVar6 = puVar5;
      } while (puVar15 != puVar5);
      puVar5 = *(undefined8 **)piVar12;
    }
    *(undefined8 **)(param_1 + 0x3a) = puVar15;
    uVar7 = param_2[2];
    lVar8 = (long)puVar15 - (long)puVar5 >> 3;
    bVar3 = uVar7 < (ulong)(lVar8 * -0x5555555555555555);
    lVar8 = uVar7 + lVar8 * 0x5555555555555555;
    if (bVar3 || lVar8 == 0) {
      if (bVar3) {
        while (puVar6 = puVar15, puVar6 != puVar5 + uVar7 * 3) {
          puVar15 = puVar6 + -3;
          pvVar4 = (void *)*puVar15;
          if (pvVar4 != (void *)0x0) {
            puVar6[-2] = pvVar4;
            free(pvVar4);
          }
        }
        *(undefined8 **)(param_1 + 0x3a) = puVar5 + uVar7 * 3;
      }
    }
    else {
      FUN_0070582c(piVar12,lVar8);
    }
    lVar16 = DAT_019b82c0;
    lVar8 = DAT_019b82b8;
    if ((long *)*param_2 == param_2 + 1) {
      bVar3 = true;
    }
    else {
      bVar3 = true;
      plVar13 = (long *)*param_2;
      do {
        if ((ulong)((plVar13[8] - plVar13[7] >> 3) * -0x71c71c71c71c71c7) <
            (ulong)(long)*(int *)(lVar8 + 0x10)) {
          iVar2 = param_1[0x3e];
          param_1[0x3e] = iVar2 + 1;
          if (*(int *)(lVar16 + 0x10) <= iVar2) {
            bVar3 = false;
          }
          plVar9 = (long *)plVar13[1];
          if ((long *)plVar13[1] == (long *)0x0) goto LAB_007677d0;
LAB_007677c0:
          do {
            plVar10 = plVar9;
            plVar9 = (long *)*plVar10;
          } while ((long *)*plVar10 != (long *)0x0);
        }
        else {
          param_1[0x3e] = 0;
          plVar9 = (long *)plVar13[1];
          if ((long *)plVar13[1] != (long *)0x0) goto LAB_007677c0;
LAB_007677d0:
          plVar9 = plVar13 + 2;
          plVar10 = (long *)*plVar9;
          if ((long *)*plVar10 != plVar13) {
            do {
              lVar11 = *plVar9;
              plVar9 = (long *)(lVar11 + 0x10);
              plVar10 = (long *)*plVar9;
            } while (*plVar10 != lVar11);
          }
        }
        plVar13 = plVar10;
      } while (plVar10 != param_2 + 1);
    }
    piVar12 = param_1 + 0x1a;
    FUN_007a0c88(piVar12);
    FUN_007a14a0(*(undefined8 *)(DAT_019b82c8 + 0x10),piVar12,param_5 + 0x48);
    FUN_007a0c88(piVar12);
    if (bVar3) {
      FUN_0085f238(auStack_68,param_4,0);
      piVar12 = param_1 + 0x2c;
      puVar6 = *(undefined8 **)piVar12;
      puVar5 = *(undefined8 **)(param_1 + 0x2e);
      while (puVar15 = puVar5, puVar15 != puVar6) {
        puVar5 = puVar15 + -3;
        pvVar4 = (void *)*puVar5;
        if (pvVar4 != (void *)0x0) {
          puVar15[-2] = pvVar4;
          free(pvVar4);
        }
      }
      piVar14 = param_1 + 0x26;
      puVar15 = *(undefined8 **)piVar14;
      *(undefined8 **)(param_1 + 0x2e) = puVar6;
      puVar5 = *(undefined8 **)(param_1 + 0x28);
      while (puVar6 = puVar5, puVar6 != puVar15) {
        puVar5 = puVar6 + -3;
        pvVar4 = (void *)*puVar5;
        if (pvVar4 != (void *)0x0) {
          puVar6[-2] = pvVar4;
          free(pvVar4);
        }
      }
      piVar1 = param_1 + 2;
      *(undefined8 **)(param_1 + 0x28) = puVar15;
                    /* try { // try from 007678e0 to 007678fb has its CatchHandler @ 00767af0 */
      FUN_0079ced4(0x4079000000000000,param_2,piVar1,piVar12,piVar14);
                    /* try { // try from 007678fc to 00767917 has its CatchHandler @ 00767aec */
      FUN_0079cec0();
      FUN_0079d1cc(&local_80,param_2,piVar1,piVar12,piVar14);
      piVar12 = param_1 + 0x32;
      puVar5 = *(undefined8 **)piVar12;
      if (puVar5 != (undefined8 *)0x0) {
        puVar15 = *(undefined8 **)(param_1 + 0x34);
        puVar6 = puVar5;
        if (puVar15 != puVar5) {
          do {
            puVar6 = puVar15 + -3;
            pvVar4 = (void *)*puVar6;
            if (pvVar4 != (void *)0x0) {
              puVar15[-2] = pvVar4;
              free(pvVar4);
            }
            puVar15 = puVar6;
          } while (puVar5 != puVar6);
          puVar6 = *(undefined8 **)piVar12;
        }
        *(undefined8 **)(param_1 + 0x34) = puVar5;
        free(puVar6);
        piVar12[0] = 0;
        piVar12[1] = 0;
        param_1[0x34] = 0;
        param_1[0x35] = 0;
        param_1[0x36] = 0;
        param_1[0x37] = 0;
      }
      *(undefined8 *)(param_1 + 0x34) = uStack_78;
      *(undefined8 *)(param_1 + 0x32) = local_80;
      *(undefined8 *)(param_1 + 0x36) = local_70;
      if ((param_7 & 1) != 0) {
                    /* try { // try from 00767990 to 007679cb has its CatchHandler @ 00767af0 */
        FUN_00767b78(param_1 + 0xe,*(undefined8 *)(param_1 + 2),*(undefined8 *)(param_1 + 4));
        FUN_0076866c(param_1 + 0x14,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 10));
      }
      iVar2 = *param_1;
      *param_1 = iVar2 + 1;
      if (*(int *)(DAT_019b82d0 + 0x10) <= iVar2 + 1) {
        *param_1 = 0;
        FUN_007a2dd4(piVar1);
      }
      FUN_0085f278(auStack_68);
      bVar3 = true;
      plVar13 = (long *)*param_2;
      if (plVar13 == param_2 + 1) {
        return;
      }
    }
    else {
      bVar3 = false;
      plVar13 = (long *)*param_2;
      if (plVar13 == param_2 + 1) {
        return;
      }
    }
  }
  if (bVar3) {
    do {
      if (*(long *)(param_1 + 0x34) != *(long *)(param_1 + 0x32)) {
        lVar8 = (long)(int)plVar13[4];
        lVar16 = lVar8 * 0x18;
        puVar5 = (undefined8 *)(*(long *)(param_1 + 0x32) + lVar16);
        FUN_018f308c(*puVar5,puVar5[1],auStack_68);
        FUN_0079de60((plVar13[8] - plVar13[7] >> 3) * -0x71c71c71c71c71c7,
                     *(long *)(param_1 + 0x32) + lVar16,*(long *)(param_1 + 0x38) + lVar16);
        puVar5 = (undefined8 *)(param_3 + lVar8 * 0x38 + 0x18);
        puVar6 = (undefined8 *)(*(long *)(param_1 + 0x38) + lVar16);
        if (puVar5 != puVar6) {
          FUN_006e18bc(puVar5,*puVar6,*(undefined8 *)(*(long *)(param_1 + 0x38) + lVar8 * 0x18 + 8))
          ;
        }
      }
      plVar9 = (long *)plVar13[1];
      if ((long *)plVar13[1] == (long *)0x0) {
        plVar9 = plVar13 + 2;
        plVar10 = (long *)*plVar9;
        if ((long *)*plVar10 != plVar13) {
          do {
            lVar8 = *plVar9;
            plVar9 = (long *)(lVar8 + 0x10);
            plVar10 = (long *)*plVar9;
          } while (*plVar10 != lVar8);
        }
      }
      else {
        do {
          plVar10 = plVar9;
          plVar9 = (long *)*plVar10;
        } while ((long *)*plVar10 != (long *)0x0);
      }
      plVar13 = plVar10;
    } while (plVar10 != param_2 + 1);
  }
  return;
}


// ==== 00767b04  FUN_00767b04  size=116

void FUN_00767b04(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  long lVar1;
  int iVar2;
  int iVar3;
  
  lVar1 = param_1 + 0x68;
  iVar2 = FUN_007a0c88(lVar1);
  FUN_0079d848(param_2,param_3,param_4,param_5,param_1 + 8,lVar1);
  iVar3 = FUN_007a0c88(lVar1);
  *(int *)(param_1 + 0xfc) = iVar3 - iVar2;
  return;
}


// ==== 00767b78  FUN_00767b78  size=624

void FUN_00767b78(undefined8 *param_1,long param_2,long param_3)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  void *pvVar6;
  void *pvVar7;
  ulong uVar8;
  void *pvVar9;
  
  lVar2 = param_1[2];
  pvVar6 = (void *)*param_1;
  uVar8 = (param_3 - param_2 >> 3) * 0xf83e0f83e0f83e1;
  lVar3 = lVar2 - (long)pvVar6 >> 3;
  if (uVar8 < (ulong)(lVar3 * 0xf83e0f83e0f83e1) || uVar8 + lVar3 * -0xf83e0f83e0f83e1 == 0) {
    lVar4 = param_1[1] - (long)pvVar6 >> 3;
    lVar2 = param_2 + (param_1[1] - (long)pvVar6);
    lVar3 = lVar2;
    if (uVar8 < (ulong)(lVar4 * 0xf83e0f83e0f83e1) || uVar8 + lVar4 * -0xf83e0f83e0f83e1 == 0) {
      lVar3 = param_3;
    }
    if (lVar3 != param_2) {
      do {
        FUN_00767df8(pvVar6,param_2);
        param_2 = param_2 + 0x108;
        pvVar6 = (void *)((long)pvVar6 + 0x108);
      } while (lVar3 != param_2);
    }
    pvVar1 = (void *)param_1[1];
    if ((ulong)(lVar4 * 0xf83e0f83e0f83e1) <= uVar8 && uVar8 + lVar4 * -0xf83e0f83e0f83e1 != 0) {
      while (lVar3 != param_3) {
                    /* try { // try from 00767c8c to 00767c97 has its CatchHandler @ 00767de8 */
        FUN_00767fa0(pvVar1,lVar2);
        pvVar1 = (void *)((long)pvVar1 + 0x108);
        lVar2 = lVar2 + 0x108;
        lVar3 = lVar2;
      }
      param_1[1] = pvVar1;
      return;
    }
    while (pvVar7 = pvVar1, pvVar7 != pvVar6) {
      if (*(void **)((long)pvVar7 + -0x18) != (void *)0x0) {
        free(*(void **)((long)pvVar7 + -0x18));
      }
      pvVar1 = *(void **)((long)pvVar7 + -0x30);
      if (pvVar1 != (void *)0x0) {
        *(void **)((long)pvVar7 + -0x28) = pvVar1;
        free(pvVar1);
      }
      pvVar1 = *(void **)((long)pvVar7 + -0x48);
      if (pvVar1 != (void *)0x0) {
        *(void **)((long)pvVar7 + -0x40) = pvVar1;
        free(pvVar1);
      }
      pvVar9 = *(void **)((long)pvVar7 + -0x60);
      pvVar1 = (void *)((long)pvVar7 + -0x108);
      if (pvVar9 != (void *)0x0) {
        *(void **)((long)pvVar7 + -0x58) = pvVar9;
        free(pvVar9);
      }
    }
LAB_00767dc4:
    param_1[1] = pvVar6;
    return;
  }
  if (pvVar6 != (void *)0x0) {
    pvVar1 = pvVar6;
    pvVar7 = (void *)param_1[1];
    if ((void *)param_1[1] != pvVar6) {
      do {
        if (*(void **)((long)pvVar7 + -0x18) != (void *)0x0) {
          free(*(void **)((long)pvVar7 + -0x18));
        }
        pvVar1 = *(void **)((long)pvVar7 + -0x30);
        if (pvVar1 != (void *)0x0) {
          *(void **)((long)pvVar7 + -0x28) = pvVar1;
          free(pvVar1);
        }
        pvVar1 = *(void **)((long)pvVar7 + -0x48);
        if (pvVar1 != (void *)0x0) {
          *(void **)((long)pvVar7 + -0x40) = pvVar1;
          free(pvVar1);
        }
        pvVar1 = *(void **)((long)pvVar7 + -0x60);
        pvVar9 = (void *)((long)pvVar7 + -0x108);
        if (pvVar1 != (void *)0x0) {
          *(void **)((long)pvVar7 + -0x58) = pvVar1;
          free(pvVar1);
        }
        pvVar7 = pvVar9;
      } while (pvVar6 != pvVar9);
      pvVar1 = (void *)*param_1;
    }
    param_1[1] = pvVar6;
    free(pvVar1);
    lVar2 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar8 < 0xf83e0f83e0f83f) {
    uVar5 = (lVar2 >> 3) * 0x1f07c1f07c1f07c2;
    if (uVar8 <= uVar5) {
      uVar8 = uVar5;
    }
    if (0x7c1f07c1f07c1e < (ulong)((lVar2 >> 3) * 0xf83e0f83e0f83e1)) {
      uVar8 = 0xf83e0f83e0f83e;
    }
    if (uVar8 < 0xf83e0f83e0f83f) {
      pvVar6 = (void *)FUN_0068b3fc(uVar8 * 0x108);
      *param_1 = pvVar6;
      param_1[1] = pvVar6;
      param_1[2] = (void *)((long)pvVar6 + uVar8 * 0x108);
      if (param_2 != param_3) {
        do {
                    /* try { // try from 00767da8 to 00767db3 has its CatchHandler @ 00767df0 */
          FUN_00767fa0(pvVar6,param_2);
          param_2 = param_2 + 0x108;
          pvVar6 = (void *)((long)pvVar6 + 0x108);
        } while (param_3 != param_2);
      }
      goto LAB_00767dc4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00767df8  FUN_00767df8  size=256

undefined8 * FUN_00767df8(undefined8 *param_1,undefined8 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  if (param_1 != param_2) {
    FUN_006e1e38(param_1 + 0x15,param_2[0x15],param_2[0x16]);
    FUN_006e18bc(param_1 + 0x18,param_2[0x18],param_2[0x19]);
    FUN_006e18bc(param_1 + 0x1b,param_2[0x1b],param_2[0x1c]);
  }
  FUN_00767ef8(param_1 + 0x1e,param_2 + 0x1e);
  return param_1;
}


// ==== 00767ef8  FUN_00767ef8  size=168

undefined8 * FUN_00767ef8(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  void *__dest;
  ulong uVar2;
  
  if (param_1 != param_2) {
    uVar2 = param_2[1];
    if (uVar2 != 0) {
      if ((ulong)(param_1[2] * 0x40) < uVar2) {
        if ((void *)*param_1 != (void *)0x0) {
          free((void *)*param_1);
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          uVar2 = param_2[1];
        }
        if ((long)uVar2 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_1);
        }
        lVar1 = (uVar2 - 1 >> 6) + 1;
        __dest = (void *)FUN_0068b3fc(lVar1 * 8);
        *param_1 = __dest;
        param_1[1] = 0;
        param_1[2] = lVar1;
        uVar2 = param_2[1];
      }
      else {
        __dest = (void *)*param_1;
      }
      memmove(__dest,(void *)*param_2,(uVar2 - 1 >> 3 & 0x1ffffffffffffff8) + 8);
    }
    param_1[1] = param_2[1];
  }
  return param_1;
}


// ==== 0076866c  FUN_0076866c  size=748

void FUN_0076866c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  bool bVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long *plVar11;
  
  lVar3 = param_1[2];
  puVar8 = (undefined8 *)*param_1;
  uVar10 = ((long)param_3 - (long)param_2 >> 3) * -0x5555555555555555;
  lVar5 = lVar3 - (long)puVar8 >> 3;
  if (uVar10 < (ulong)(lVar5 * -0x5555555555555555) || uVar10 + lVar5 * 0x5555555555555555 == 0) {
    lVar3 = param_1[1] - (long)puVar8 >> 3;
    puVar2 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar8));
    puVar9 = puVar2;
    if (uVar10 < (ulong)(lVar3 * -0x5555555555555555) || uVar10 + lVar3 * 0x5555555555555555 == 0) {
      puVar9 = param_3;
    }
    if (puVar9 != param_2) {
      puVar7 = param_2 + 1;
      do {
        if (param_2 != puVar8) {
          FUN_00768990(puVar8,*param_2,puVar7);
        }
        param_2 = param_2 + 3;
        puVar8 = puVar8 + 3;
        puVar7 = puVar7 + 3;
      } while (puVar9 != param_2);
    }
    puVar7 = (undefined8 *)param_1[1];
    if ((ulong)(lVar3 * -0x5555555555555555) <= uVar10 && uVar10 + lVar3 * 0x5555555555555555 != 0)
    {
      while (puVar9 != param_3) {
        puVar8 = puVar7 + 1;
        *puVar8 = 0;
        puVar7[2] = 0;
        *puVar7 = puVar8;
        plVar11 = (long *)*puVar2;
        while (plVar11 != puVar2 + 1) {
                    /* try { // try from 007687a0 to 007687af has its CatchHandler @ 00768958 */
          FUN_00768dac(puVar7,puVar8,plVar11 + 4,plVar11 + 4);
          plVar4 = (long *)plVar11[1];
          if ((long *)plVar11[1] == (long *)0x0) {
            plVar4 = plVar11 + 2;
            bVar1 = *(long **)*plVar4 != plVar11;
            plVar11 = (long *)*plVar4;
            if (bVar1) {
              do {
                lVar3 = *plVar4;
                plVar4 = (long *)(lVar3 + 0x10);
                plVar11 = (long *)*plVar4;
              } while (*plVar11 != lVar3);
            }
          }
          else {
            do {
              plVar11 = plVar4;
              plVar4 = (long *)*plVar11;
            } while ((long *)*plVar11 != (long *)0x0);
          }
        }
        puVar7 = puVar7 + 3;
        puVar2 = puVar2 + 3;
        puVar9 = puVar2;
      }
      param_1[1] = puVar7;
      return;
    }
    while (puVar7 != puVar8) {
      puVar2 = puVar7 + -2;
      puVar7 = puVar7 + -3;
      FUN_006c3928(puVar7,*puVar2);
    }
LAB_007688a0:
    param_1[1] = puVar8;
    return;
  }
  if (puVar8 != (undefined8 *)0x0) {
    puVar9 = (undefined8 *)param_1[1];
    puVar2 = puVar8;
    if (puVar9 != puVar8) {
      do {
        puVar2 = puVar9 + -2;
        puVar9 = puVar9 + -3;
        FUN_006c3928(puVar9,*puVar2);
      } while (puVar8 != puVar9);
      puVar2 = (undefined8 *)*param_1;
    }
    param_1[1] = puVar8;
    free(puVar2);
    lVar3 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar10 < 0xaaaaaaaaaaaaaab) {
    uVar6 = (lVar3 >> 3) * 0x5555555555555556;
    if (uVar10 <= uVar6) {
      uVar10 = uVar6;
    }
    if (0x555555555555554 < (ulong)((lVar3 >> 3) * -0x5555555555555555)) {
      uVar10 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar10 < 0xaaaaaaaaaaaaaab) {
      puVar8 = (undefined8 *)FUN_0068b3fc(uVar10 * 0x18);
      *param_1 = puVar8;
      param_1[1] = puVar8;
      param_1[2] = puVar8 + uVar10 * 3;
      if (param_2 != param_3) {
        do {
          puVar2 = puVar8 + 1;
          *puVar2 = 0;
          puVar8[2] = 0;
          *puVar8 = puVar2;
          plVar11 = (long *)*param_2;
          while (plVar11 != param_2 + 1) {
                    /* try { // try from 007688f8 to 00768907 has its CatchHandler @ 00768974 */
            FUN_00768dac(puVar8,puVar2,plVar11 + 4,plVar11 + 4);
            plVar4 = (long *)plVar11[1];
            if ((long *)plVar11[1] == (long *)0x0) {
              plVar4 = plVar11 + 2;
              bVar1 = *(long **)*plVar4 != plVar11;
              plVar11 = (long *)*plVar4;
              if (bVar1) {
                do {
                  lVar3 = *plVar4;
                  plVar4 = (long *)(lVar3 + 0x10);
                  plVar11 = (long *)*plVar4;
                } while (*plVar11 != lVar3);
              }
            }
            else {
              do {
                plVar11 = plVar4;
                plVar4 = (long *)*plVar11;
              } while ((long *)*plVar11 != (long *)0x0);
            }
          }
          param_2 = param_2 + 3;
          puVar8 = puVar8 + 3;
        } while (param_2 != param_3);
      }
      goto LAB_007688a0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00768990  FUN_00768990  size=756

void FUN_00768990(long *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  bool bVar2;
  long *plVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  
  if (param_1[2] != 0) {
    plVar3 = (long *)*param_1;
    plVar9 = param_1 + 1;
    *param_1 = (long)plVar9;
    *(undefined8 *)(*plVar9 + 0x10) = 0;
    param_1[2] = 0;
    *plVar9 = 0;
    plVar6 = (long *)plVar3[1];
    if (plVar6 != (long *)0x0) {
      plVar3 = plVar6;
    }
    if (plVar3 == (long *)0x0) {
      plVar6 = (long *)0x0;
    }
    else {
      puVar4 = (undefined8 *)plVar3[2];
      if (puVar4 == (undefined8 *)0x0) {
        plVar6 = (long *)0x0;
      }
      else if ((long *)*puVar4 == plVar3) {
        *puVar4 = 0;
        plVar6 = (long *)plVar3[2];
        while (plVar5 = (long *)plVar6[1], (long *)plVar6[1] != (long *)0x0) {
          do {
            plVar6 = plVar5;
            plVar5 = (long *)*plVar6;
          } while ((long *)*plVar6 != (long *)0x0);
        }
      }
      else {
        puVar4[1] = 0;
        plVar6 = (long *)plVar3[2];
        plVar5 = (long *)*plVar6;
        while (plVar5 != (long *)0x0) {
          do {
            plVar6 = plVar5;
            plVar5 = (long *)*plVar6;
          } while ((long *)*plVar6 != (long *)0x0);
          plVar5 = (long *)plVar6[1];
        }
      }
      plVar5 = plVar3;
      if (param_2 != param_3) {
        do {
          plVar3 = plVar6;
          *(int *)(plVar5 + 4) = (int)param_2[4];
          *(undefined4 *)((long)plVar5 + 0x24) = *(undefined4 *)((long)param_2 + 0x24);
          if (plVar5 != param_2) {
                    /* try { // try from 00768a5c to 00768a5f has its CatchHandler @ 00768c84 */
            FUN_006e18bc(plVar5 + 5,param_2[5],param_2[6]);
          }
          plVar6 = plVar9;
          plVar7 = plVar9;
          if ((long *)*plVar9 != (long *)0x0) {
            plVar1 = (long *)*plVar9;
            do {
              while ((plVar6 = plVar1, (int)plVar6[4] <= (int)plVar5[4] &&
                     (((int)plVar6[4] < (int)plVar5[4] ||
                      (*(int *)((long)plVar6 + 0x24) <= *(int *)((long)plVar5 + 0x24)))))) {
                plVar1 = (long *)plVar6[1];
                if ((long *)plVar6[1] == (long *)0x0) {
                  plVar7 = plVar6 + 1;
                  goto LAB_00768abc;
                }
              }
              plVar1 = (long *)*plVar6;
              plVar7 = plVar6;
            } while ((long *)*plVar6 != (long *)0x0);
          }
LAB_00768abc:
          *plVar5 = 0;
          plVar5[1] = 0;
          plVar5[2] = (long)plVar6;
          *plVar7 = (long)plVar5;
          if (*(long *)*param_1 != 0) {
            *param_1 = *(long *)*param_1;
            plVar5 = (long *)*plVar7;
          }
          FUN_0068b434(param_1[1],plVar5);
          param_1[2] = param_1[2] + 1;
          if ((plVar3 == (long *)0x0) ||
             (puVar4 = (undefined8 *)plVar3[2], puVar4 == (undefined8 *)0x0)) {
            plVar6 = (long *)0x0;
          }
          else if ((long *)*puVar4 == plVar3) {
            *puVar4 = 0;
            plVar6 = (long *)plVar3[2];
            while (plVar5 = (long *)plVar6[1], (long *)plVar6[1] != (long *)0x0) {
              do {
                plVar6 = plVar5;
                plVar5 = (long *)*plVar6;
              } while ((long *)*plVar6 != (long *)0x0);
            }
          }
          else {
            puVar4[1] = 0;
            plVar6 = (long *)plVar3[2];
            plVar5 = (long *)*plVar6;
            while (plVar5 != (long *)0x0) {
              do {
                plVar6 = plVar5;
                plVar5 = (long *)*plVar6;
              } while ((long *)*plVar6 != (long *)0x0);
              plVar5 = (long *)plVar6[1];
            }
          }
          plVar5 = (long *)param_2[1];
          if ((long *)param_2[1] == (long *)0x0) {
            plVar5 = param_2 + 2;
            bVar2 = *(long **)*plVar5 != param_2;
            param_2 = (long *)*plVar5;
            if (bVar2) {
              do {
                lVar8 = *plVar5;
                plVar5 = (long *)(lVar8 + 0x10);
                param_2 = (long *)*plVar5;
              } while (*param_2 != lVar8);
            }
          }
          else {
            do {
              param_2 = plVar5;
              plVar5 = (long *)*param_2;
            } while ((long *)*param_2 != (long *)0x0);
          }
        } while ((plVar3 != (long *)0x0) && (plVar5 = plVar3, param_2 != param_3));
      }
      FUN_006c3928(param_1,plVar3);
      if (plVar6 == (long *)0x0) goto LAB_00768bf4;
      plVar3 = (long *)plVar6[2];
      while (plVar9 = plVar3, plVar9 != (long *)0x0) {
        plVar6 = plVar9;
        plVar3 = (long *)plVar9[2];
      }
    }
    FUN_006c3928(param_1,plVar6);
  }
LAB_00768bf4:
  while (param_2 != param_3) {
    FUN_00768cc0(param_1,param_2 + 4);
    plVar3 = (long *)param_2[1];
    if ((long *)param_2[1] == (long *)0x0) {
      plVar3 = param_2 + 2;
      bVar2 = *(long **)*plVar3 != param_2;
      param_2 = (long *)*plVar3;
      if (bVar2) {
        do {
          lVar8 = *plVar3;
          plVar3 = (long *)(lVar8 + 0x10);
          param_2 = (long *)*plVar3;
        } while (*param_2 != lVar8);
      }
    }
    else {
      do {
        param_2 = plVar3;
        plVar3 = (long *)*param_2;
      } while ((long *)*param_2 != (long *)0x0);
    }
  }
  return;
}


// ==== 00768cc0  FUN_00768cc0  size=216

undefined8 * FUN_00768cc0(long *param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  
  puVar2 = (undefined8 *)FUN_0068b3fc(0x40);
  puVar2[4] = *param_2;
                    /* try { // try from 00768ce8 to 00768cef has its CatchHandler @ 00768d98 */
  FUN_0071175c(puVar2 + 5,param_2 + 1);
  plVar4 = param_1 + 1;
  plVar5 = plVar4;
  if ((long *)*plVar4 != (long *)0x0) {
    plVar1 = (long *)*plVar4;
    do {
      while ((plVar4 = plVar1, (int)plVar4[4] <= *(int *)(puVar2 + 4) &&
             (((int)plVar4[4] < *(int *)(puVar2 + 4) ||
              (*(int *)((long)plVar4 + 0x24) <= *(int *)((long)puVar2 + 0x24)))))) {
        plVar1 = (long *)plVar4[1];
        if ((long *)plVar4[1] == (long *)0x0) {
          plVar5 = plVar4 + 1;
          goto LAB_00768d4c;
        }
      }
      plVar1 = (long *)*plVar4;
      plVar5 = plVar4;
    } while ((long *)*plVar4 != (long *)0x0);
  }
LAB_00768d4c:
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = plVar4;
  *plVar5 = (long)puVar2;
  puVar3 = puVar2;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    puVar3 = (undefined8 *)*plVar5;
  }
  FUN_0068b434(param_1[1],puVar3);
  param_1[2] = param_1[2] + 1;
  return puVar2;
}


// ==== 00768dac  FUN_00768dac  size=184

undefined1  [16]
FUN_00768dac(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_38 [8];
  undefined8 local_28;
  
  puVar1 = (undefined8 *)FUN_00768e78(param_1,param_2,&local_28,auStack_38,param_3);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x40);
    puVar4[4] = *param_4;
                    /* try { // try from 00768e00 to 00768e07 has its CatchHandler @ 00768e64 */
    FUN_0071175c(puVar4 + 5,param_4 + 1);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = local_28;
    *puVar1 = puVar4;
    puVar3 = puVar4;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*puVar1;
    }
    FUN_0068b434(param_1[1],puVar3);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar2 = 0;
  }
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = puVar4;
  return auVar5;
}


// ==== 00768e78  FUN_00768e78  size=632

long * FUN_00768e78(long *param_1,long *param_2,long *param_3,long *param_4,int *param_5)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  int iVar7;
  
  plVar2 = param_1 + 1;
  if (plVar2 != param_2) {
    iVar7 = *param_5;
    if ((int)param_2[4] <= iVar7) {
      if (iVar7 <= (int)param_2[4]) {
        if (param_5[1] < *(int *)((long)param_2 + 0x24)) goto LAB_00768eac;
        if (param_5[1] <= *(int *)((long)param_2 + 0x24)) {
          *param_3 = (long)param_2;
          *param_4 = (long)param_2;
          return param_4;
        }
      }
      plVar4 = (long *)param_2[1];
      if ((long *)param_2[1] == (long *)0x0) {
        plVar4 = param_2 + 2;
        plVar5 = (long *)*plVar4;
        if ((long *)*plVar5 != param_2) {
          do {
            lVar6 = *plVar4;
            plVar4 = (long *)(lVar6 + 0x10);
            plVar5 = (long *)*plVar4;
          } while (*plVar5 != lVar6);
        }
      }
      else {
        do {
          plVar5 = plVar4;
          plVar4 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
      }
      if (((plVar5 == plVar2) || (iVar7 < (int)plVar5[4])) ||
         ((iVar7 <= (int)plVar5[4] && (param_5[1] < *(int *)((long)plVar5 + 0x24))))) {
        if (param_2[1] == 0) {
          *param_3 = (long)param_2;
          return param_2 + 1;
        }
        *param_3 = (long)plVar5;
        return plVar5;
      }
      if ((long *)*plVar2 != (long *)0x0) {
        plVar4 = param_1 + 1;
        plVar2 = (long *)*plVar2;
        do {
          while (plVar5 = plVar2, (int)plVar5[4] <= iVar7) {
            if (iVar7 <= (int)plVar5[4]) {
              if (param_5[1] < *(int *)((long)plVar5 + 0x24)) break;
              if (param_5[1] <= *(int *)((long)plVar5 + 0x24)) goto LAB_007690d4;
            }
            plVar4 = plVar5 + 1;
            plVar2 = (long *)*plVar4;
            if ((long *)*plVar4 == (long *)0x0) goto LAB_007690d4;
          }
          plVar4 = plVar5;
          plVar2 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
LAB_007690c8:
        *param_3 = (long)plVar5;
        return plVar5;
      }
      goto LAB_007690bc;
    }
  }
LAB_00768eac:
  plVar5 = (long *)*param_2;
  plVar4 = param_2;
  if ((long *)*param_1 != param_2) {
    plVar1 = plVar5;
    if (plVar5 == (long *)0x0) {
      plVar4 = param_2 + 2;
      if (*(long **)*plVar4 == param_2) {
        do {
          lVar6 = *plVar4;
          plVar4 = (long *)(lVar6 + 0x10);
        } while (*(long *)*plVar4 == lVar6);
      }
      plVar4 = (long *)*plVar4;
      iVar7 = (int)plVar4[4];
      iVar3 = *param_5;
      if (iVar7 < iVar3) goto LAB_00768f44;
    }
    else {
      do {
        plVar4 = plVar1;
        plVar1 = (long *)plVar4[1];
      } while ((long *)plVar4[1] != (long *)0x0);
      iVar7 = (int)plVar4[4];
      iVar3 = *param_5;
      if (iVar7 < iVar3) goto LAB_00768f44;
    }
    if ((iVar3 < iVar7) || (param_5[1] <= *(int *)((long)plVar4 + 0x24))) {
      if ((long *)*plVar2 != (long *)0x0) {
        plVar4 = param_1 + 1;
        plVar2 = (long *)*plVar2;
        do {
          while (plVar5 = plVar2, iVar3 < (int)plVar5[4]) {
LAB_00768f98:
            plVar4 = plVar5;
            plVar2 = (long *)*plVar5;
            if ((long *)*plVar5 == (long *)0x0) goto LAB_007690c8;
          }
          if (iVar3 <= (int)plVar5[4]) {
            if (param_5[1] < *(int *)((long)plVar5 + 0x24)) goto LAB_00768f98;
            if (param_5[1] <= *(int *)((long)plVar5 + 0x24)) break;
          }
          plVar4 = plVar5 + 1;
          plVar2 = (long *)*plVar4;
        } while ((long *)*plVar4 != (long *)0x0);
LAB_007690d4:
        *param_3 = (long)plVar5;
        return plVar4;
      }
LAB_007690bc:
      *param_3 = (long)plVar2;
      return plVar2;
    }
  }
LAB_00768f44:
  if (plVar5 == (long *)0x0) {
    *param_3 = (long)param_2;
    return param_2;
  }
  *param_3 = (long)plVar4;
  return plVar4 + 1;
}


// ==== 0079cec0  FUN_0079cec0  size=20

undefined1  [16] FUN_0079cec0(void)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *(ulong *)(DAT_019b8e08 + 0x10);
  return auVar1;
}


// ==== 0079ced4  FUN_0079ced4  size=604

void FUN_0079ced4(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  bool bVar1;
  void *__ptr;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined1 auStack_1a0 [288];
  long *local_80;
  long *local_78;
  long *local_70;
  void *local_68;
  long *local_60;
  long *local_58;
  
  local_68 = (void *)0x0;
  local_60 = (long *)0x0;
  local_58 = (long *)0x0;
  local_80 = (long *)0x0;
  local_78 = (long *)0x0;
  local_70 = (long *)0x0;
  plVar8 = (long *)*param_2;
  if (plVar8 != param_2 + 1) {
    do {
                    /* try { // try from 0079cf54 to 0079cf5b has its CatchHandler @ 0079d138 */
      FUN_0079e2dc(&local_68);
      while( true ) {
        plVar4 = local_78;
        if (local_78 == local_70) {
                    /* try { // try from 0079cf98 to 0079cf9f has its CatchHandler @ 0079d138 */
          FUN_0079533c(&local_80,plVar8 + 0x29);
        }
        else {
          *local_78 = plVar8[0x29];
          lVar3 = plVar8[0x2a];
          local_78[1] = lVar3;
          if (lVar3 != 0) {
            FUN_0192a820(1,lVar3 + 8);
          }
          local_78 = plVar4 + 2;
        }
        plVar4 = (long *)plVar8[1];
        if ((long *)plVar8[1] == (long *)0x0) {
          plVar4 = plVar8 + 2;
          bVar1 = *(long **)*plVar4 != plVar8;
          plVar8 = (long *)*plVar4;
          if (bVar1) {
            do {
              lVar3 = *plVar4;
              plVar4 = (long *)(lVar3 + 0x10);
              plVar8 = (long *)*plVar4;
            } while (*plVar8 != lVar3);
          }
        }
        else {
          do {
            plVar8 = plVar4;
            plVar4 = (long *)*plVar8;
          } while ((long *)*plVar8 != (long *)0x0);
        }
        if (plVar8 == param_2 + 1) goto LAB_0079d00c;
        if (local_60 == local_58) break;
        lVar10 = plVar8[0x1c];
        lVar9 = plVar8[0x1f];
        lVar3 = plVar8[0x1e];
        local_60[1] = plVar8[0x1d];
        *local_60 = lVar10;
        local_60[3] = lVar9;
        local_60[2] = lVar3;
        lVar3 = plVar8[0x24];
        lVar10 = plVar8[0x27];
        lVar9 = plVar8[0x26];
        lVar12 = plVar8[0x21];
        lVar11 = plVar8[0x20];
        lVar14 = plVar8[0x23];
        lVar13 = plVar8[0x22];
        local_60[9] = plVar8[0x25];
        local_60[8] = lVar3;
        local_60[0xb] = lVar10;
        local_60[10] = lVar9;
        local_60[5] = lVar12;
        local_60[4] = lVar11;
        local_60[7] = lVar14;
        local_60[6] = lVar13;
        local_60 = local_60 + 0xc;
      }
    } while( true );
  }
LAB_0079d00c:
                    /* try { // try from 0079d00c to 0079d013 has its CatchHandler @ 0079d134 */
  FUN_007cbe90(auStack_1a0);
                    /* try { // try from 0079d014 to 0079d033 has its CatchHandler @ 0079d130 */
  FUN_007a279c(&local_1c0,param_1,param_3,&local_68,&local_80,auStack_1a0,param_4);
  puVar7 = (undefined8 *)*param_5;
  if (puVar7 != (undefined8 *)0x0) {
    puVar5 = (undefined8 *)param_5[1];
    puVar2 = puVar7;
    if (puVar5 != puVar7) {
      do {
        puVar2 = puVar5 + -3;
        __ptr = (void *)*puVar2;
        if (__ptr != (void *)0x0) {
          puVar5[-2] = __ptr;
          free(__ptr);
        }
        puVar5 = puVar2;
      } while (puVar7 != puVar2);
      puVar2 = (undefined8 *)*param_5;
    }
    param_5[1] = puVar7;
    free(puVar2);
    *param_5 = 0;
    param_5[1] = 0;
    param_5[2] = 0;
  }
  plVar4 = local_80;
  param_5[1] = uStack_1b8;
  *param_5 = local_1c0;
  param_5[2] = local_1b0;
  plVar8 = local_78;
  if (local_80 != (long *)0x0) {
    while (plVar8 != plVar4) {
      plVar6 = (long *)plVar8[-1];
      plVar8 = plVar8 + -2;
      if ((plVar6 != (long *)0x0) &&
         (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar3 == 0)) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        FUN_01910a4c(plVar6);
      }
    }
    local_78 = plVar4;
    free(local_80);
  }
  if (local_68 != (void *)0x0) {
    local_60 = (long *)local_68;
    free(local_68);
  }
  return;
}


// ==== 0079d1cc  FUN_0079d1cc  size=1412

void FUN_0079d1cc(undefined8 *param_1,double param_2,long *param_3,undefined8 param_4,long *param_5,
                 long *param_6)

{
  char *pcVar1;
  double *pdVar2;
  undefined8 *puVar3;
  double dVar4;
  bool bVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  double *pdVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  long *plVar16;
  ulong uVar17;
  long *plVar18;
  long *plVar19;
  int iVar20;
  int iVar21;
  long *plVar22;
  ulong uVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  int local_e4;
  char *local_e0;
  ulong local_d8;
  long local_d0;
  int *local_c8;
  int *local_c0;
  int *local_b8;
  char *local_b0;
  ulong local_a8;
  char *local_a0;
  ulong uStack_98;
  char *local_90;
  ulong uStack_88;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 0079d210 to 0079d21b has its CatchHandler @ 0079d750 */
  FUN_00702770(param_1,param_3[2]);
  dVar4 = DAT_00418260;
  plVar22 = (long *)*param_3;
  do {
    if (plVar22 == param_3 + 1) {
      return;
    }
    uVar23 = (ulong)*(int *)(plVar22 + 5);
    lVar8 = *param_5;
    uVar6 = (param_5[1] - lVar8 >> 3) * -0x5555555555555555;
    if (uVar6 < uVar23 || uVar6 - uVar23 == 0) {
                    /* try { // try from 0079d740 to 0079d747 has its CatchHandler @ 0079d768 */
                    /* WARNING: Subroutine does not return */
      FUN_01914bb8(param_5);
    }
    uVar6 = (param_6[1] - *param_6 >> 3) * -0x5555555555555555;
    if (uVar6 < uVar23 || uVar6 - uVar23 == 0) {
                    /* try { // try from 0079d738 to 0079d73f has its CatchHandler @ 0079d778 */
                    /* WARNING: Subroutine does not return */
      FUN_01914bb8(param_6);
    }
    plVar16 = (long *)(*param_6 + uVar23 * 0x18);
    plVar18 = plVar16 + 1;
    local_c8 = (int *)0x0;
    local_c0 = (int *)0x0;
    local_b8 = (int *)0x0;
    local_e0 = (char *)0x0;
    local_d8 = 0;
    uVar6 = *plVar18 - *plVar16;
    local_d0 = 0;
    if (uVar6 * 0x10000000 != 0) {
      if ((long)(uVar6 * 0x10000000) < 0) {
                    /* try { // try from 0079d748 to 0079d74f has its CatchHandler @ 0079d764 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_e0);
      }
      uVar7 = (long)(uVar6 * 0x10000000) >> 0x20;
      uVar15 = uVar7 - 1 >> 6;
      lVar11 = uVar15 + 1;
                    /* try { // try from 0079d2d8 to 0079d307 has its CatchHandler @ 0079d788 */
      local_e0 = (char *)FUN_0068b3fc(lVar11 * 8);
      uVar17 = 0;
      if (0x40 < uVar7) {
        uVar17 = uVar15;
      }
      pcVar1 = local_e0 + uVar17 * 8;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      pcVar1[4] = '\0';
      pcVar1[5] = '\0';
      pcVar1[6] = '\0';
      pcVar1[7] = '\0';
      local_a8 = local_a8 & 0xffffffff00000000;
      local_d8 = uVar7;
      local_d0 = lVar11;
      local_b0 = local_e0;
      FUN_007a0610(&local_b0,uVar7,0);
    }
    local_e4 = 0;
    lVar11 = plVar22[7];
    uVar17 = uVar6 >> 4 & 0xffffffff;
    iVar14 = (int)(uVar6 >> 4);
    if (plVar22[8] != lVar11) {
      plVar19 = (long *)(lVar8 + uVar23 * 0x18);
      uVar6 = 0;
      uVar7 = 0;
      do {
        if (iVar14 < 1) {
LAB_0079d554:
          if (local_c0 == local_b8) {
            FUN_006c160c(&local_c8,&local_e4);
          }
          else {
            *local_c0 = (int)uVar7;
            local_c0 = local_c0 + 1;
          }
        }
        else {
          pdVar9 = (double *)(lVar11 + uVar6 * 0x48);
          uVar6 = 0;
          lVar10 = 0x10;
          lVar11 = 8;
          dVar24 = param_2;
          iVar21 = -1;
          do {
            dVar26 = dVar24;
            iVar20 = iVar21;
            if ((*(ulong *)(local_e0 + (uVar6 >> 3 & 0x1ffffffffffffff8)) >> (uVar6 & 0x3f) & 1) ==
                0) {
              lVar12 = *plVar16;
              if ((ulong)(*plVar18 - lVar12 >> 4) <= uVar6) {
                    /* try { // try from 0079d71c to 0079d723 has its CatchHandler @ 0079d7b4 */
                    /* WARNING: Subroutine does not return */
                FUN_01914bb8(plVar16);
              }
              dVar25 = *(double *)(lVar12 + lVar11 + -8);
              if (!NAN(dVar25)) {
                lVar13 = *plVar19;
                if ((ulong)(*(long *)(lVar8 + uVar23 * 0x18 + 8) - lVar13 >> 5) <= uVar6)
                goto LAB_0079d714;
                pdVar2 = (double *)(lVar13 + lVar10);
                dVar25 = *pdVar9 - dVar25;
                dVar26 = pdVar9[1] - *(double *)(lVar12 + lVar11);
                dVar27 = pdVar2[-2] + dVar4;
                dVar28 = pdVar2[1] + dVar4;
                dVar29 = 1.0 / (dVar27 * dVar28 - (pdVar2[-1] + 0.0) * (*pdVar2 + 0.0));
                dVar26 = SQRT(dVar25 * (dVar25 * dVar28 * dVar29 +
                                       dVar26 * dVar29 * -(pdVar2[-1] + 0.0)) +
                              dVar26 * (dVar25 * dVar29 * -(*pdVar2 + 0.0) +
                                       dVar26 * dVar27 * dVar29));
                iVar20 = (int)uVar6;
                if (dVar24 <= dVar26) {
                  dVar26 = dVar24;
                  iVar20 = iVar21;
                }
              }
            }
            uVar6 = uVar6 + 1;
            lVar11 = lVar11 + 0x10;
            lVar10 = lVar10 + 0x20;
            dVar24 = dVar26;
            iVar21 = iVar20;
          } while (uVar17 != uVar6);
          if (iVar20 == -1) goto LAB_0079d554;
          uVar6 = (ulong)(long)iVar20 >> 3 & 0x1ffffffffffffff8;
          *(ulong *)(local_e0 + uVar6) = *(ulong *)(local_e0 + uVar6) | 1L << ((long)iVar20 & 0x3fU)
          ;
                    /* try { // try from 0079d4e0 to 0079d4eb has its CatchHandler @ 0079d7a8 */
          lVar11 = FUN_007a1a98(param_4,iVar20);
          iVar21 = *(int *)(plVar22 + 5);
          if ((iVar21 < 0) || (*(ulong *)(lVar11 + 0xf8) <= (ulong)(long)iVar21)) {
            local_b0 = "0";
            local_a8 = 0;
            local_a0 = "frame.id";
            local_90 = "stationaryLandmarks.getLandmark(minLandmarkIdx).isVisible.size()";
                    /* try { // try from 0079d6f8 to 0079d713 has its CatchHandler @ 0079d7bc */
            uStack_98 = (long)iVar21;
            uStack_88 = *(ulong *)(lVar11 + 0xf8);
            FUN_00704bc4("0 <= frame.id < stationaryLandmarks.getLandmark(minLandmarkIdx).isVisible.size()"
                         ,&local_b0,&DAT_0040e0d9,0);
LAB_0079d714:
                    /* try { // try from 0079d714 to 0079d71b has its CatchHandler @ 0079d7b8 */
                    /* WARNING: Subroutine does not return */
            FUN_01914bb8(plVar19);
          }
                    /* try { // try from 0079d500 to 0079d50b has its CatchHandler @ 0079d7a0 */
          lVar11 = FUN_007a1a98(param_4,iVar20);
          uVar6 = (ulong)*(int *)(plVar22 + 5);
          if (*(ulong *)(lVar11 + 0xf8) <= uVar6) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0079d72c to 0079d72f has its CatchHandler @ 0079d7a4 */
            FUN_01914bb8();
          }
          if ((*(ulong *)(*(long *)(lVar11 + 0xf0) + (uVar6 >> 3 & 0x1ffffffffffffff8)) >>
               (uVar6 & 0x3f) & 1) == 0) {
            if (local_c0 == local_b8) {
                    /* try { // try from 0079d544 to 0079d577 has its CatchHandler @ 0079d7ac */
              FUN_006c160c(&local_c8,&local_e4);
            }
            else {
              *local_c0 = local_e4;
              local_c0 = local_c0 + 1;
            }
          }
                    /* try { // try from 0079d350 to 0079d35b has its CatchHandler @ 0079d7ac */
          FUN_007a1f88(param_4,iVar20,*(undefined4 *)(plVar22 + 5));
        }
        uVar6 = (long)local_e4 + 1;
        local_e4 = (int)uVar6;
        lVar11 = plVar22[7];
        uVar15 = (plVar22[8] - lVar11 >> 3) * -0x71c71c71c71c71c7;
        uVar7 = uVar6 & 0xffffffff;
      } while (uVar6 <= uVar15 && uVar15 - uVar6 != 0);
    }
    puVar3 = (undefined8 *)param_1[1];
    if (puVar3 < (undefined8 *)param_1[2]) {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = local_c8;
      puVar3[1] = local_c0;
      puVar3[2] = local_b8;
      local_c8 = (int *)0x0;
      local_c0 = (int *)0x0;
      local_b8 = (int *)0x0;
      param_1[1] = puVar3 + 3;
    }
    else {
                    /* try { // try from 0079d5bc to 0079d5c7 has its CatchHandler @ 0079d760 */
      FUN_006c16f4(param_1,&local_c8);
    }
    if (0 < iVar14) {
      uVar6 = 0;
      do {
        if (local_d8 <= uVar6) {
                    /* try { // try from 0079d724 to 0079d72b has its CatchHandler @ 0079d7b0 */
                    /* WARNING: Subroutine does not return */
          FUN_01914bb8(&local_e0);
        }
        if ((*(ulong *)(local_e0 + (uVar6 >> 3 & 0x1ffffffffffffff8)) >> (uVar6 & 0x3f) & 1) == 0) {
          if ((ulong)(*plVar18 - *plVar16 >> 4) <= uVar6) {
                    /* try { // try from 0079d730 to 0079d737 has its CatchHandler @ 0079d7b0 */
                    /* WARNING: Subroutine does not return */
            FUN_01914bb8(plVar16);
          }
          if (!NAN(*(double *)(*plVar16 + uVar6 * 0x10))) {
                    /* try { // try from 0079d630 to 0079d63b has its CatchHandler @ 0079d79c */
            FUN_007a1b24(param_4,uVar6 & 0xffffffff,*(undefined4 *)(plVar22 + 5));
          }
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 != uVar17);
    }
    if (local_e0 != (char *)0x0) {
      free(local_e0);
    }
    if (local_c8 != (int *)0x0) {
      local_c0 = local_c8;
      free(local_c8);
    }
    plVar16 = (long *)plVar22[1];
    if ((long *)plVar22[1] == (long *)0x0) {
      plVar16 = plVar22 + 2;
      bVar5 = (long *)*(long *)*plVar16 != plVar22;
      plVar22 = (long *)*plVar16;
      if (bVar5) {
        do {
          lVar8 = *plVar16;
          plVar16 = (long *)(lVar8 + 0x10);
          plVar22 = (long *)*plVar16;
        } while (*plVar22 != lVar8);
      }
    }
    else {
      do {
        plVar22 = plVar16;
        plVar16 = (long *)*plVar22;
      } while ((long *)*plVar22 != (long *)0x0);
    }
  } while( true );
}


// ==== 0079d848  FUN_0079d848  size=1280

void FUN_0079d848(undefined8 *param_1,long param_2,undefined8 param_3,int param_4,undefined8 param_5
                 ,undefined8 param_6)

{
  double dVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auStack_200 [24];
  double local_1e8 [4];
  double local_1c8;
  double local_1a8;
  undefined1 auStack_1a0 [72];
  void *local_158;
  void *local_150;
  void *local_140;
  void *local_138;
  void *local_128;
  void *local_120;
  void *local_110;
  void *local_f8;
  void *local_f0;
  undefined8 local_e8;
  void *local_e0;
  void *local_d8;
  undefined8 local_d0;
  void *local_c8;
  void *local_c0;
  undefined8 local_b8;
  void *local_b0;
  void *local_a8;
  void *local_98;
  void *local_90;
  undefined8 local_88;
  
  local_98 = (void *)0x0;
  local_90 = (void *)0x0;
  local_88 = 0;
                    /* try { // try from 0079d88c to 0079d8a3 has its CatchHandler @ 0079dd48 */
  FUN_0079b844(&local_b0,param_2,param_3,&local_98,0);
  local_c8 = (void *)0x0;
  local_c0 = (void *)0x0;
  local_b8 = 0;
  local_e0 = (void *)0x0;
  local_d8 = (void *)0x0;
  local_d0 = 0;
  local_f8 = (void *)0x0;
  local_f0 = (void *)0x0;
  local_e8 = 0;
                    /* try { // try from 0079d8c0 to 0079d8d7 has its CatchHandler @ 0079dd58 */
  FUN_0079c120(&local_b0,param_2,&local_c8,&local_f8,&local_e0);
  dVar1 = DAT_00418a30;
  if (local_c0 != local_c8) {
    lVar5 = 0;
    lVar6 = 0;
    uVar7 = 0;
    do {
      uVar4 = ((long)local_f0 - (long)local_f8 >> 3) * -0x71c71c71c71c71c7;
      if (uVar4 < uVar7 || uVar4 - uVar7 == 0) {
                    /* try { // try from 0079dce8 to 0079dd07 has its CatchHandler @ 0079de04 */
                    /* WARNING: Subroutine does not return */
        FUN_01914bb8(&local_f8);
      }
                    /* try { // try from 0079d984 to 0079d9f7 has its CatchHandler @ 0079ddfc */
      iVar2 = FUN_007a16cc(*(undefined8 *)(DAT_019b8e00 + 0x10),param_5,(long)local_c8 + lVar5,
                           (long)local_f8 + lVar6);
      uVar4 = ((long)local_c0 - (long)local_c8 >> 3) * -0x5555555555555555;
      if (iVar2 == -1) {
        if (uVar4 < uVar7 || uVar4 - uVar7 == 0) {
                    /* try { // try from 0079dd08 to 0079dd47 has its CatchHandler @ 0079de00 */
                    /* WARNING: Subroutine does not return */
          FUN_01914bb8(&local_c8);
        }
        uVar4 = ((long)local_f0 - (long)local_f8 >> 3) * -0x71c71c71c71c71c7;
        if (uVar4 < uVar7 || uVar4 - uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01914bb8(&local_f8);
        }
                    /* try { // try from 0079da30 to 0079daa7 has its CatchHandler @ 0079ddf8 */
        iVar2 = FUN_007a16cc(*(undefined8 *)(DAT_019b8e00 + 0x10),param_6,(long)local_c8 + lVar5,
                             (long)local_f8 + lVar6);
        uVar4 = ((long)local_c0 - (long)local_c8 >> 3) * -0x5555555555555555;
        if (iVar2 == -1) {
          if (uVar4 < uVar7 || uVar4 - uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_01914bb8(&local_c8);
          }
          uVar4 = ((long)local_f0 - (long)local_f8 >> 3) * -0x71c71c71c71c71c7;
          if (uVar4 < uVar7 || uVar4 - uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_01914bb8(&local_f8);
          }
          uVar4 = ((long)local_d8 - (long)local_e0 >> 3) * -0x71c71c71c71c71c7;
          if (uVar4 < uVar7 || uVar4 - uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_01914bb8(&local_e0);
          }
                    /* try { // try from 0079dbac to 0079dbb3 has its CatchHandler @ 0079ddf8 */
          FUN_007a0d2c(*param_1,param_6,(long)local_c8 + lVar5,(long)local_f8 + lVar6,
                       (long)local_e0 + lVar6,*(undefined4 *)(param_2 + 0x10));
        }
        else {
          if (uVar4 < uVar7 || uVar4 - uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_01914bb8(&local_c8);
          }
          uVar4 = ((long)local_f0 - (long)local_f8 >> 3) * -0x71c71c71c71c71c7;
          if (uVar4 < uVar7 || uVar4 - uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_01914bb8(&local_f8);
          }
          uVar4 = ((long)local_d8 - (long)local_e0 >> 3) * -0x71c71c71c71c71c7;
          if (uVar4 < uVar7 || uVar4 - uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_01914bb8(&local_e0);
          }
          FUN_007a15a0(*param_1,param_6,iVar2,(long)local_c8 + lVar5,(long)local_f8 + lVar6,
                       (long)local_e0 + lVar6);
                    /* try { // try from 0079daa8 to 0079dabf has its CatchHandler @ 0079ddf4 */
          uVar3 = FUN_007a1a98(param_6,iVar2);
          FUN_00767fa0(auStack_200,uVar3);
          if ((SQRT((local_1e8[0] + 0.0 + local_1c8 + local_1a8) / 3.0) < dVar1) &&
             ((ulong)(long)*(int *)(DAT_019b8df8 + 0x10) <
              (ulong)((long)local_150 - (long)local_158 >> 3))) {
                    /* try { // try from 0079db0c to 0079db5b has its CatchHandler @ 0079dd5c */
            FUN_007a11b4(param_6,iVar2);
            iVar2 = FUN_007a16cc(*(undefined8 *)(DAT_019b8e00 + 0x10),param_5,auStack_200,local_1e8)
            ;
            if (iVar2 == -1) {
                    /* try { // try from 0079dbb8 to 0079dbc3 has its CatchHandler @ 0079dd5c */
              FUN_007a10cc(param_5,auStack_200);
            }
            else {
              FUN_007a15a0(*(undefined8 *)((long)local_150 + -8),param_5,iVar2,auStack_200,local_1e8
                           ,auStack_1a0);
            }
          }
          if (local_110 != (void *)0x0) {
            free(local_110);
          }
          if (local_128 != (void *)0x0) {
            local_120 = local_128;
            free(local_128);
          }
          if (local_140 != (void *)0x0) {
            local_138 = local_140;
            free(local_140);
          }
          if (local_158 != (void *)0x0) {
            local_150 = local_158;
            free(local_158);
          }
        }
      }
      else {
        if (uVar4 < uVar7 || uVar4 - uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01914bb8(&local_c8);
        }
        uVar4 = ((long)local_f0 - (long)local_f8 >> 3) * -0x71c71c71c71c71c7;
        if (uVar4 < uVar7 || uVar4 - uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01914bb8(&local_f8);
        }
        uVar4 = ((long)local_d8 - (long)local_e0 >> 3) * -0x71c71c71c71c71c7;
        if (uVar4 < uVar7 || uVar4 - uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01914bb8(&local_e0);
        }
        FUN_007a15a0(*param_1,param_5,iVar2,(long)local_c8 + lVar5,(long)local_f8 + lVar6,
                     (long)local_e0 + lVar6);
      }
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x48;
      lVar5 = lVar5 + 0x18;
      uVar4 = ((long)local_c0 - (long)local_c8 >> 3) * -0x5555555555555555;
    } while (uVar7 <= uVar4 && uVar4 - uVar7 != 0);
  }
                    /* try { // try from 0079dc04 to 0079dc6f has its CatchHandler @ 0079dd58 */
  uVar7 = FUN_007a0c88(param_6);
  if ((ulong)(long)*(int *)(DAT_019b8e20 + 0x10) < uVar7) {
    FUN_007a12e4(*param_1,*(undefined8 *)(DAT_019b8e18 + 0x10),param_6);
  }
  FUN_007a1d88(param_5,(int)(*(double *)(DAT_019b8e38 + 0x10) * 60.0 * (double)param_4));
  if (local_f8 != (void *)0x0) {
    local_f0 = local_f8;
    free(local_f8);
  }
  if (local_e0 != (void *)0x0) {
    local_d8 = local_e0;
    free(local_e0);
  }
  if (local_c8 != (void *)0x0) {
    local_c0 = local_c8;
    free(local_c8);
  }
  if (local_b0 != (void *)0x0) {
    local_a8 = local_b0;
    free(local_b0);
  }
  if (local_98 != (void *)0x0) {
    local_90 = local_98;
    free(local_98);
  }
  return;
}


// ==== 0079de60  FUN_0079de60  size=316

void FUN_0079de60(ulong param_1,long *param_2,long *param_3)

{
  undefined4 *puVar1;
  long lVar2;
  ulong uVar3;
  void *__ptr;
  ulong uVar4;
  char *local_50;
  ulong uStack_48;
  char *local_40;
  ulong uStack_38;
  
  uStack_48 = param_2[1] - *param_2 >> 2;
  if (param_1 < uStack_48) {
    local_50 = "sortedIndices.size()";
    local_40 = "numTotalIndices";
    uStack_38 = param_1;
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4("sortedIndices.size() <= numTotalIndices",&local_50,&DAT_0040e0d9,0);
  }
  __ptr = (void *)*param_3;
  param_3[1] = (long)__ptr;
  uVar3 = param_1 - (param_2[1] - *param_2 >> 2);
  if ((ulong)(param_3[2] - (long)__ptr >> 2) < uVar3) {
    if (uVar3 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar3 * 4);
    *param_3 = lVar2;
    param_3[1] = lVar2;
    param_3[2] = lVar2 + uVar3 * 4;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
  }
  if (param_1 != 0) {
    uVar3 = 0;
    uVar4 = 0;
    do {
      if ((uVar4 < (ulong)(param_2[1] - *param_2 >> 2)) &&
         ((ulong)(long)*(int *)(*param_2 + uVar4 * 4) <= uVar3)) {
        uVar4 = uVar4 + 1;
      }
      else {
        local_50 = (char *)CONCAT44(local_50._4_4_,(int)uVar3);
        puVar1 = (undefined4 *)param_3[1];
        if (puVar1 < (undefined4 *)param_3[2]) {
          *puVar1 = (int)uVar3;
          param_3[1] = (long)(puVar1 + 1);
        }
        else {
          FUN_006c160c(param_3,&local_50);
        }
      }
      uVar3 = uVar3 + 1;
    } while (param_1 != uVar3);
  }
  return;
}


// ==== 0079df9c  FUN_0079df9c  size=520

void FUN_0079df9c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *__src;
  undefined8 *puVar1;
  undefined8 *__ptr;
  void *pvVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  size_t sVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  lVar3 = param_1[2];
  __ptr = (undefined8 *)*param_1;
  sVar6 = (long)param_3 - (long)param_2;
  uVar7 = ((long)sVar6 >> 3) * -0x71c71c71c71c71c7;
  lVar4 = lVar3 - (long)__ptr >> 3;
  if (uVar7 < (ulong)(lVar4 * -0x71c71c71c71c71c7) || uVar7 + lVar4 * 0x71c71c71c71c71c7 == 0) {
    lVar3 = param_1[1] - (long)__ptr >> 3;
    __src = (undefined8 *)((long)param_2 + (param_1[1] - (long)__ptr));
    if (uVar7 < (ulong)(lVar3 * -0x71c71c71c71c71c7) || uVar7 + lVar3 * 0x71c71c71c71c71c7 == 0) {
      __src = param_3;
    }
    if (__src != param_2) {
      do {
        *__ptr = *param_2;
        __ptr[1] = param_2[1];
        __ptr[2] = param_2[2];
        __ptr[3] = param_2[3];
        __ptr[4] = param_2[4];
        puVar1 = param_2 + 8;
        uVar8 = param_2[7];
        uVar10 = param_2[6];
        uVar9 = param_2[5];
        param_2 = param_2 + 9;
        __ptr[8] = *puVar1;
        __ptr[7] = uVar8;
        __ptr[6] = uVar10;
        __ptr[5] = uVar9;
        __ptr = __ptr + 9;
      } while (param_2 != __src);
    }
    if ((ulong)(lVar3 * -0x71c71c71c71c71c7) <= uVar7 && uVar7 + lVar3 * 0x71c71c71c71c71c7 != 0) {
      pvVar2 = (void *)param_1[1];
      sVar6 = (long)param_3 - (long)__src;
      if (0 < (long)sVar6) {
        memcpy(pvVar2,__src,sVar6);
        pvVar2 = (void *)((long)pvVar2 + (sVar6 / 0x48) * 0x48);
      }
      param_1[1] = pvVar2;
      return;
    }
    param_1[1] = __ptr;
    return;
  }
  if (__ptr != (undefined8 *)0x0) {
    param_1[1] = __ptr;
    free(__ptr);
    lVar3 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar7 < 0x38e38e38e38e38f) {
    uVar5 = (lVar3 >> 3) * 0x1c71c71c71c71c72;
    if (uVar7 <= uVar5) {
      uVar7 = uVar5;
    }
    if (0x1c71c71c71c71c6 < (ulong)((lVar3 >> 3) * -0x71c71c71c71c71c7)) {
      uVar7 = 0x38e38e38e38e38e;
    }
    if (uVar7 < 0x38e38e38e38e38f) {
      pvVar2 = (void *)FUN_0068b3fc(uVar7 * 0x48);
      *param_1 = pvVar2;
      param_1[1] = pvVar2;
      param_1[2] = (void *)((long)pvVar2 + uVar7 * 0x48);
      if (0 < (long)sVar6) {
        memcpy(pvVar2,param_2,sVar6);
        pvVar2 = (void *)((long)pvVar2 + (sVar6 / 0x48) * 0x48);
      }
      param_1[1] = pvVar2;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 0079e1a4  FUN_0079e1a4  size=312

void FUN_0079e1a4(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__src;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  size_t __n;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 3) * -0x71c71c71c71c71c7 + 1;
  if (0x38e38e38e38e38e < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - (long)__src >> 3;
  uVar4 = lVar3 * 0x1c71c71c71c71c72;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x1c71c71c71c71c6 < (ulong)(lVar3 * -0x71c71c71c71c71c7)) {
    uVar1 = 0x38e38e38e38e38e;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (0x38e38e38e38e38e < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 * 0x48);
  }
  uVar5 = *param_2;
  uVar7 = param_2[3];
  uVar6 = param_2[2];
  puVar2 = (undefined8 *)(lVar3 + ((long)__n >> 3) * 8);
  puVar2[1] = param_2[1];
  *puVar2 = uVar5;
  puVar2[3] = uVar7;
  puVar2[2] = uVar6;
  uVar8 = param_2[5];
  uVar7 = param_2[4];
  uVar6 = param_2[7];
  uVar5 = param_2[6];
  puVar2[8] = param_2[8];
  puVar2[5] = uVar8;
  puVar2[4] = uVar7;
  puVar2[7] = uVar6;
  puVar2[6] = uVar5;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar2 - __n),__src,__n);
  }
  *param_1 = (void *)((long)puVar2 - __n);
  param_1[1] = puVar2 + 9;
  param_1[2] = lVar3 + uVar1 * 0x48;
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 0079e2dc  FUN_0079e2dc  size=292

void FUN_0079e2dc(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__src;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  size_t __n;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 5) * -0x5555555555555555 + 1;
  if (0x2aaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - (long)__src >> 5;
  uVar4 = lVar3 * 0x5555555555555556;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x155555555555554 < (ulong)(lVar3 * -0x5555555555555555)) {
    uVar1 = 0x2aaaaaaaaaaaaaa;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (0x2aaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 * 0x60);
  }
  uVar5 = *param_2;
  uVar7 = param_2[3];
  uVar6 = param_2[2];
  puVar2 = (undefined8 *)(lVar3 + ((long)__n >> 5) * 0x20);
  puVar2[1] = param_2[1];
  *puVar2 = uVar5;
  puVar2[3] = uVar7;
  puVar2[2] = uVar6;
  uVar5 = param_2[8];
  uVar7 = param_2[0xb];
  uVar6 = param_2[10];
  uVar9 = param_2[5];
  uVar8 = param_2[4];
  uVar11 = param_2[7];
  uVar10 = param_2[6];
  puVar2[9] = param_2[9];
  puVar2[8] = uVar5;
  puVar2[0xb] = uVar7;
  puVar2[10] = uVar6;
  puVar2[5] = uVar9;
  puVar2[4] = uVar8;
  puVar2[7] = uVar11;
  puVar2[6] = uVar10;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar2 - __n),__src,__n);
  }
  *param_1 = (void *)((long)puVar2 - __n);
  param_1[1] = puVar2 + 0xc;
  param_1[2] = lVar3 + uVar1 * 0x60;
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 0079e400  FUN_0079e400  size=912

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0079e400(long *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 in_x7;
  double *pdVar5;
  undefined8 *puVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined8 uVar11;
  double local_590;
  double dStack_588;
  double dStack_580;
  double dStack_578;
  double local_570;
  double dStack_568;
  double dStack_560;
  double dStack_558;
  double local_550;
  double dStack_548;
  double dStack_540;
  double dStack_538;
  double local_530;
  double dStack_528;
  double dStack_520;
  double dStack_518;
  double local_510;
  double dStack_508;
  double dStack_500;
  double dStack_4f8;
  double local_4f0;
  double dStack_4e8;
  double dStack_4e0;
  double dStack_4d8;
  double local_4d0;
  double dStack_4c8;
  double dStack_4c0;
  double dStack_4b8;
  double local_4b0;
  double dStack_4a8;
  double dStack_4a0;
  double dStack_498;
  double local_490;
  double dStack_488;
  double dStack_480;
  double dStack_478;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined8 local_460;
  int local_458;
  int iStack_454;
  int iStack_450;
  int iStack_44c;
  int local_448;
  int iStack_444;
  undefined8 local_440;
  undefined2 local_438;
  uint local_430 [72];
  int local_310;
  int iStack_30c;
  int iStack_308;
  int iStack_304;
  int local_300;
  int iStack_2fc;
  undefined8 local_2e0;
  undefined2 local_2d8;
  double *local_2d0;
  undefined1 *local_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  double adStack_2a0 [36];
  undefined1 auStack_180 [296];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_2d0 = &local_590;
  pdVar5 = (double *)*param_2;
  dStack_548 = pdVar5[9];
  local_550 = pdVar5[8];
  dStack_538 = pdVar5[0xb];
  dStack_540 = pdVar5[10];
  dStack_528 = pdVar5[0xd];
  local_530 = pdVar5[0xc];
  dStack_518 = pdVar5[0xf];
  dStack_520 = pdVar5[0xe];
  dStack_508 = pdVar5[0x11];
  local_510 = pdVar5[0x10];
  dStack_4f8 = pdVar5[0x13];
  dStack_500 = pdVar5[0x12];
  dStack_4c8 = pdVar5[0x19];
  local_4d0 = pdVar5[0x18];
  dStack_4b8 = pdVar5[0x1b];
  dStack_4c0 = pdVar5[0x1a];
  dStack_4a8 = pdVar5[0x1d];
  local_4b0 = pdVar5[0x1c];
  dStack_498 = pdVar5[0x1f];
  dStack_4a0 = pdVar5[0x1e];
  dStack_488 = pdVar5[0x21];
  local_490 = pdVar5[0x20];
  dStack_478 = pdVar5[0x23];
  dStack_480 = pdVar5[0x22];
  local_590 = *pdVar5;
  dStack_588 = pdVar5[1];
  dStack_580 = pdVar5[2];
  dStack_578 = pdVar5[3];
  dStack_568 = pdVar5[5];
  local_570 = pdVar5[4];
  dStack_558 = pdVar5[7];
  dStack_560 = pdVar5[6];
  dStack_4e8 = pdVar5[0x15];
  local_4f0 = pdVar5[0x14];
  dStack_4d8 = pdVar5[0x17];
  dStack_4e0 = pdVar5[0x16];
  auVar8._0_8_ = ABS(dStack_580) + ABS(local_550) + ABS(dStack_520) +
                 ABS(local_4f0) + ABS(dStack_4c0) + ABS(local_490);
  auVar8._8_8_ = ABS(dStack_578) + ABS(dStack_548) + ABS(dStack_518) +
                 ABS(dStack_4e8) + ABS(dStack_4b8) + ABS(dStack_488);
  auVar7._0_8_ = ABS(local_590) + ABS(dStack_560) + ABS(local_530) +
                 ABS(dStack_500) + ABS(local_4d0) + ABS(dStack_4a0);
  auVar7._8_8_ = ABS(dStack_588) + ABS(dStack_558) + ABS(dStack_528) +
                 ABS(dStack_4f8) + ABS(dStack_4c8) + ABS(dStack_498);
  auVar9._8_8_ = ABS(dStack_568) + ABS(dStack_538) + ABS(dStack_508) +
                 ABS(dStack_4d8) + ABS(dStack_4a8) + ABS(dStack_478);
  auVar9._0_8_ = ABS(local_570) + ABS(dStack_540) + ABS(local_510) +
                 ABS(dStack_4e0) + ABS(local_4b0) + ABS(dStack_480);
  auVar9 = NEON_fmax(auVar8,auVar9,8);
  auVar9 = NEON_fmax(auVar7,auVar9,8);
  auVar9 = NEON_fmaxp(auVar9,auVar9,8);
  local_438 = 0;
  local_440 = auVar9._0_8_;
  local_2c0 = 6;
  FUN_0079e790(&local_2d0,&local_458,local_430);
  uStack_468 = _UNK_00414938;
  local_470 = _DAT_00414930;
  uVar1 = 0xff;
  if ((local_430[0] & 1) == 0) {
    uVar1 = 1;
  }
  local_460 = DAT_00418cc0;
  local_438 = CONCAT11(local_438._1_1_,uVar1);
  local_460._0_4_ = (int)DAT_00418cc0;
  local_460._4_4_ = *(int *)((long)&local_470 + (long)iStack_444 * 4);
  *(undefined4 *)((long)&local_470 + (long)iStack_444 * 4) = 5;
  uVar3 = (int)local_460;
  local_460._0_4_ = *(int *)((long)&local_470 + (long)local_448 * 4);
  *(undefined4 *)((long)&local_470 + (long)local_448 * 4) = uVar3;
  uVar3 = uStack_468._4_4_;
  uStack_468._4_4_ = *(int *)((long)&local_470 + (long)iStack_44c * 4);
  *(undefined4 *)((long)&local_470 + (long)iStack_44c * 4) = uVar3;
  uVar3 = (int)uStack_468;
  uStack_468._0_4_ = *(int *)((long)&local_470 + (long)iStack_450 * 4);
  *(undefined4 *)((long)&local_470 + (long)iStack_450 * 4) = uVar3;
  uVar3 = local_470._4_4_;
  local_470._4_4_ = *(int *)((long)&local_470 + (long)iStack_454 * 4);
  *(undefined4 *)((long)&local_470 + (long)iStack_454 * 4) = uVar3;
  iVar4 = *(int *)((long)&local_470 + (long)local_458 * 4);
  *(int *)((long)&local_470 + (long)local_458 * 4) = (int)local_470;
  local_470._0_4_ = iVar4;
  local_438 = CONCAT11(1,(undefined1)local_438);
  memcpy(local_430,&local_590,0x120);
  local_300 = (int)local_460;
  iStack_2fc = local_460._4_4_;
  iStack_308 = (int)uStack_468;
  iStack_304 = uStack_468._4_4_;
  local_310 = (int)local_470;
  iStack_30c = local_470._4_4_;
  local_2e0 = local_440;
  local_2d8 = local_438;
  puVar6 = (undefined8 *)(*param_1 + (long)(int)local_470 * 0x30);
  *puVar6 = 0x3ff0000000000000;
  puVar6[2] = 0;
  puVar6[1] = 0;
  puVar6[4] = 0;
  puVar6[3] = 0;
  puVar6[5] = 0;
  uVar10 = _DAT_004144f0;
  puVar6 = (undefined8 *)(*param_1 + (long)local_470._4_4_ * 0x30);
  puVar6[1] = _UNK_004144f8;
  *puVar6 = uVar10;
  puVar6[3] = 0;
  puVar6[2] = 0;
  puVar6[5] = 0;
  puVar6[4] = 0;
  uVar11 = _UNK_0040ffd8;
  uVar10 = _DAT_0040ffd0;
  puVar6 = (undefined8 *)(*param_1 + (long)(int)uStack_468 * 0x30);
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = 0x3ff0000000000000;
  puVar6[3] = 0;
  puVar6[4] = 0;
  puVar6[5] = 0;
  puVar6 = (undefined8 *)(*param_1 + (long)uStack_468._4_4_ * 0x30);
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6[3] = 0x3ff0000000000000;
  puVar6[4] = 0;
  puVar6[5] = 0;
  puVar6 = (undefined8 *)(*param_1 + (long)(int)local_460 * 0x30);
  puVar6[1] = 0;
  *puVar6 = 0;
  puVar6[3] = 0;
  puVar6[2] = 0;
  puVar6[5] = uVar11;
  puVar6[4] = uVar10;
  uVar11 = 6;
  uVar10 = 6;
  puVar6 = (undefined8 *)(*param_1 + (long)local_460._4_4_ * 0x30);
  puVar6[1] = 0;
  *puVar6 = 0;
  puVar6[3] = 0;
  puVar6[2] = 0;
  puVar6[4] = 0;
  puVar6[5] = 0x3ff0000000000000;
  uStack_2b8 = 6;
  local_2c0 = 6;
  local_2b0 = 6;
  local_2d0 = adStack_2a0;
  local_2c8 = auStack_180;
  FUN_0079ec0c(6,6,local_430,6,*param_1,6,&local_2d0,in_x7,6,6);
  local_2b0 = 6;
  local_2d0 = adStack_2a0;
  local_2c8 = auStack_180;
  local_2c0 = uVar10;
  uStack_2b8 = uVar11;
  FUN_0079fbc0(6,6,local_430,6,*param_1,6,&local_2d0);
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0079e790  FUN_0079e790  size=648

long FUN_0079e790(long *param_1,long param_2,int *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  int iVar4;
  double dVar5;
  long lVar6;
  double *pdVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  double dVar15;
  undefined8 uVar16;
  double dVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  double dVar20;
  long local_1d0;
  long lStack_1c8;
  long local_1c0;
  long *plStack_1b8;
  long local_1b0;
  long lStack_1a8;
  long local_1a0;
  undefined1 auStack_198 [8];
  long *local_190;
  long *local_188;
  undefined1 *local_180;
  long *local_178;
  long alStack_170 [2];
  long local_160;
  long local_158;
  long lStack_150;
  long local_140;
  long *local_130;
  undefined8 local_128;
  long lStack_120;
  undefined8 local_118;
  long lStack_110;
  undefined8 local_100;
  long lStack_f8;
  long local_e8;
  long lStack_e0;
  long *local_d0;
  long lStack_c8;
  undefined8 local_c0;
  long lStack_b8;
  long local_a8;
  long lStack_a0;
  long local_98;
  long lStack_90;
  long local_80;
  long local_70;
  undefined8 uStack_68;
  
  lVar11 = 0;
  lVar12 = 0;
  lVar10 = -1;
  lVar14 = 8;
  lVar13 = 5;
  *param_3 = 0;
  do {
    lVar8 = param_1[2];
    dVar15 = ABS(*(double *)(*param_1 + lVar12 * 8 + lVar8 * lVar12 * 8));
    pdVar7 = (double *)(*param_1 + lVar8 * 8 + lVar11 * (lVar8 + 1));
    lVar9 = 1;
    lVar6 = 0;
    dVar17 = dVar15;
    do {
      dVar20 = *pdVar7;
      pdVar7 = pdVar7 + lVar8;
      dVar20 = ABS(dVar20);
      lVar3 = lVar9;
      if (dVar20 <= dVar17) {
        lVar3 = lVar6;
      }
      lVar9 = lVar9 + 1;
      dVar5 = dVar20;
      if (dVar20 <= dVar17) {
        dVar20 = dVar17;
        dVar5 = dVar15;
      }
      dVar15 = dVar5;
      lVar6 = lVar3;
      dVar17 = dVar20;
    } while (lVar12 + lVar9 != 6);
    iVar4 = 5 - (int)lVar12;
    *(int *)(param_2 + lVar12 * 4) = (int)(lVar3 + lVar12);
    if (dVar15 == 0.0) {
      lVar9 = lVar12;
      if (lVar10 != -1) {
        lVar9 = lVar10;
      }
      local_1b0 = 6 - (long)iVar4;
      lVar10 = lVar9;
    }
    else {
      if (lVar3 != 0) {
        puVar1 = (undefined8 *)(*param_1 + param_1[2] * lVar12 * 8);
        puVar2 = (undefined8 *)(*param_1 + param_1[2] * (lVar3 + lVar12) * 8);
        uVar16 = *puVar1;
        uVar19 = puVar2[1];
        uVar18 = *puVar2;
        puVar2[1] = puVar1[1];
        *puVar2 = uVar16;
        puVar1[1] = uVar19;
        *puVar1 = uVar18;
        uVar16 = puVar1[2];
        uVar19 = puVar2[3];
        uVar18 = puVar2[2];
        puVar2[3] = puVar1[3];
        puVar2[2] = uVar16;
        puVar1[3] = uVar19;
        puVar1[2] = uVar18;
        uVar16 = puVar1[4];
        uVar19 = puVar2[5];
        uVar18 = puVar2[4];
        puVar2[5] = puVar1[5];
        puVar2[4] = uVar16;
        puVar1[5] = uVar19;
        puVar1[4] = uVar18;
        *param_3 = *param_3 + 1;
      }
      local_1b0 = 6 - (long)iVar4;
      if (0 < iVar4) {
        lVar8 = param_1[2];
        dVar15 = *(double *)(*param_1 + (lVar12 + lVar8 * lVar12) * 8);
        lVar9 = *param_1 + lVar8 * lVar14;
        lVar6 = lVar13;
        do {
          lVar6 = lVar6 + -1;
          *(double *)(lVar9 + lVar11) = *(double *)(lVar9 + lVar11) / dVar15;
          lVar9 = lVar9 + lVar8 * 8;
        } while (lVar6 != 0);
      }
    }
    lStack_1c8 = (long)iVar4;
    local_1a0 = param_1[2];
    lVar9 = *param_1;
    local_190 = alStack_170;
    local_188 = &local_158;
    local_118 = 1;
    local_140 = lVar9 + lVar12 * 8;
    local_1d0 = local_1a0 * local_1b0 * 8;
    lStack_e0 = lVar9 + local_1a0 * lVar12 * 8;
    local_158 = local_140 + local_1d0;
    lStack_f8 = lStack_e0 + local_1b0 * 8;
    local_1d0 = lVar9 + local_1b0 * 8 + local_1d0;
    local_128 = 0;
    uStack_68 = 1;
    local_c0 = 0;
    local_100 = 1;
    local_1c0 = lStack_1c8;
    plStack_1b8 = param_1;
    lStack_1a8 = local_1b0;
    local_180 = auStack_198;
    local_178 = &local_1d0;
    alStack_170[0] = local_1d0;
    local_160 = local_1a0;
    lStack_150 = lStack_1c8;
    local_130 = param_1;
    lStack_120 = lVar12;
    lStack_110 = local_1b0;
    local_e8 = lStack_1c8;
    local_d0 = param_1;
    lStack_c8 = lVar12;
    lStack_b8 = local_1a0;
    local_a8 = local_1b0;
    lStack_a0 = local_1a0;
    local_98 = local_158;
    lStack_90 = local_1a0;
    local_80 = lStack_f8;
    local_70 = local_1a0;
    FUN_0079ea18(&local_190);
    lVar12 = lVar12 + 1;
    lVar11 = lVar11 + 8;
    lVar13 = lVar13 + -1;
    lVar14 = lVar14 + 8;
  } while (lVar12 != 5);
  *(undefined4 *)(param_2 + 0x14) = 5;
  lVar12 = 5;
  if (*(double *)(*param_1 + param_1[2] * 0x28 + 0x28) != 0.0 || lVar10 != -1) {
    lVar12 = lVar10;
  }
  return lVar12;
}


// ==== 0079ea18  FUN_0079ea18  size=500

void FUN_0079ea18(long *param_1)

{
  long *plVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  
  puVar9 = (ulong *)param_1[3];
  if ((*puVar9 & 7) == 0) {
    uVar6 = puVar9[1];
    if (0 < (long)uVar6) {
      uVar13 = puVar9[6];
      uVar11 = puVar9[2];
      uVar14 = *puVar9 >> 3 & 1;
      uVar8 = 0;
      if ((long)uVar11 <= (long)uVar14) {
        uVar14 = uVar11;
      }
      do {
        if (0 < (long)uVar14) {
          plVar1 = (long *)param_1[1];
          lVar7 = *(long *)*param_1;
          lVar5 = ((long *)*param_1)[2] * uVar8 * 8;
          *(double *)(lVar7 + lVar5) =
               *(double *)(lVar7 + lVar5) -
               *(double *)plVar1[0xc] *
               *(double *)(*plVar1 + *(long *)(plVar1[5] + 0x10) * uVar8 * 8);
        }
        uVar15 = uVar11 - uVar14 & 0xfffffffffffffffe;
        lVar5 = uVar15 + uVar14;
        if (0 < (long)uVar15) {
          lVar7 = uVar14 << 3;
          uVar15 = uVar14;
          do {
            lVar16 = param_1[1];
            lVar10 = *(long *)*param_1;
            pdVar2 = (double *)(*(long *)(lVar16 + 0xd8) + lVar7);
            dVar17 = *pdVar2;
            lVar12 = (uVar15 + uVar8 * ((long *)*param_1)[2]) * 8;
            dVar18 = *(double *)(*(long *)(lVar16 + 0xc0) + *(long *)(lVar16 + 200) * uVar8 * 8);
            pdVar3 = (double *)(lVar10 + lVar12);
            dVar19 = *pdVar3;
            uVar15 = uVar15 + 2;
            lVar7 = lVar7 + 0x10;
            pdVar4 = (double *)(lVar10 + lVar12);
            pdVar4[1] = pdVar3[1] - pdVar2[1] * dVar18;
            *pdVar4 = dVar19 - dVar17 * dVar18;
          } while ((long)uVar15 < lVar5);
        }
        for (; lVar5 < (long)uVar11; lVar5 = lVar5 + 1) {
          plVar1 = (long *)param_1[1];
          lVar16 = *(long *)*param_1;
          lVar7 = (lVar5 + uVar8 * ((long *)*param_1)[2]) * 8;
          *(double *)(lVar16 + lVar7) =
               *(double *)(lVar16 + lVar7) -
               *(double *)(plVar1[0xc] + lVar5 * 8) *
               *(double *)(*plVar1 + *(long *)(plVar1[5] + 0x10) * uVar8 * 8);
        }
        uVar15 = (long)(uVar14 + (uVar13 & 1)) % 2;
        uVar8 = uVar8 + 1;
        uVar14 = uVar11;
        if ((long)uVar15 <= (long)uVar11) {
          uVar14 = uVar15;
        }
      } while (uVar8 != uVar6);
    }
  }
  else if (0 < (long)puVar9[1]) {
    lVar5 = 0;
    do {
      if (0 < (long)puVar9[2]) {
        lVar7 = 0;
        do {
          plVar1 = (long *)param_1[1];
          lVar12 = *(long *)*param_1;
          lVar10 = (lVar7 + lVar5 * ((long *)*param_1)[2]) * 8;
          lVar16 = lVar7 * 8;
          lVar7 = lVar7 + 1;
          *(double *)(lVar12 + lVar10) =
               *(double *)(lVar12 + lVar10) -
               *(double *)(plVar1[0xc] + lVar16) *
               *(double *)(*plVar1 + *(long *)(plVar1[5] + 0x10) * lVar5 * 8);
          puVar9 = (ulong *)param_1[3];
        } while (lVar7 < (long)puVar9[2]);
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 < (long)puVar9[1]);
  }
  return;
}


// ==== 0079ec0c  FUN_0079ec0c  size=2276

void FUN_0079ec0c(ulong param_1,ulong param_2,long param_3,long param_4,long param_5,long param_6,
                 ulong *param_7)

{
  long lVar1;
  long lVar2;
  undefined1 *puVar3;
  ulong uVar4;
  ulong uVar5;
  void *pvVar6;
  undefined8 uVar7;
  long lVar8;
  double *pdVar9;
  long lVar10;
  double *pdVar11;
  double *pdVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  long lVar27;
  double dVar28;
  undefined1 auStack_230 [8];
  long local_228;
  undefined1 *local_220;
  undefined1 *local_218;
  ulong local_210;
  ulong local_208;
  long local_200;
  long local_1f8;
  long local_1f0;
  ulong local_1e8;
  ulong local_1e0;
  ulong local_1d8;
  long local_1d0;
  double *local_1c8;
  long local_1c0;
  long local_1b8;
  long local_1b0;
  long local_1a8;
  ulong local_1a0;
  undefined1 *local_198;
  long local_190;
  ulong local_188;
  long local_180;
  ulong local_178;
  ulong local_170;
  ulong local_168;
  long local_160;
  ulong local_158;
  long lStack_150;
  double *local_148;
  long local_140;
  long local_138;
  long local_130;
  long local_128;
  undefined1 *local_120;
  ulong local_118;
  long local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  undefined1 *local_e0;
  long local_d8;
  ulong local_d0;
  ulong local_c8;
  long local_c0;
  double *local_b8;
  long local_b0;
  ulong local_a8;
  long local_a0;
  long lStack_98;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  long local_70;
  
  lVar19 = tpidr_el0;
  local_70 = *(long *)(lVar19 + 0x28);
  local_178 = param_7[2];
  uVar25 = param_7[4];
  uVar24 = local_178;
  if ((long)param_2 <= (long)local_178) {
    uVar24 = param_2;
  }
  uVar22 = uVar24 * uVar25;
  local_1e0 = param_1;
  if (uVar22 >> 0x3d != 0) goto LAB_0079f474;
  puVar13 = (undefined1 *)*param_7;
  puVar15 = auStack_230;
  local_e0 = puVar13;
  local_d8 = param_4;
  if (puVar13 == (undefined1 *)0x0) {
    if (uVar22 < 0x4001) {
      local_e0 = auStack_230 + -(uVar22 * 8 + 0x1e & 0xfffffffffffffff0);
      puVar13 = (undefined1 *)0x0;
      puVar15 = local_e0;
    }
    else {
      pvVar6 = malloc(uVar22 * 8 + 0x10);
      if (pvVar6 == (void *)0x0) {
LAB_0079f474:
        uVar7 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar7,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_e0 = (undefined1 *)((long)pvVar6 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_e0 + -8) = pvVar6;
      if (local_e0 == (undefined1 *)0x0) goto LAB_0079f474;
      puVar13 = (undefined1 *)*param_7;
      puVar15 = auStack_230;
    }
  }
  puVar3 = local_e0;
  if (puVar13 != (undefined1 *)0x0) {
    puVar3 = (undefined1 *)0x0;
  }
  local_208 = uVar25 * local_1e0;
  if (local_208 >> 0x3d != 0) {
    uVar7 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 0079f4ac to 0079f4c3 has its CatchHandler @ 0079f4f8 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar14 = (undefined1 *)param_7[1];
  puVar13 = puVar14;
  if (puVar14 == (undefined1 *)0x0) {
    if (0x4000 < local_208) {
      pvVar6 = malloc(local_208 * 8 + 0x10);
      if (pvVar6 != (void *)0x0) {
        puVar13 = (undefined1 *)((long)pvVar6 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar13 + -8) = pvVar6;
        if (puVar13 != (undefined1 *)0x0) {
          puVar14 = (undefined1 *)param_7[1];
          goto LAB_0079ed64;
        }
      }
      uVar7 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 0079f4d4 to 0079f4eb has its CatchHandler @ 0079f4f0 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar7,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar15 = puVar15 + -(local_208 * 8 + 0x1e & 0xfffffffffffffff0);
    puVar14 = (undefined1 *)0x0;
    puVar13 = puVar15;
  }
LAB_0079ed64:
  local_220 = puVar13;
  if (puVar14 != (undefined1 *)0x0) {
    local_220 = (undefined1 *)0x0;
  }
  local_228 = lVar19;
  local_218 = puVar3;
  local_210 = uVar22;
  if (0 < (long)local_1e0) {
    local_1c8 = (double *)(param_5 + 0x10);
    local_1c0 = 0;
    local_190 = uVar24 << 3;
    local_138 = param_6 * 6;
    local_108 = param_6 * 0x30;
    local_188 = local_178;
    if ((long)param_2 <= (long)local_178) {
      local_188 = param_2;
    }
    local_1f8 = uVar25 * (local_d8 + 1) * 8;
    local_180 = local_d8 * 0x30;
    local_200 = uVar25 * param_6;
    lVar19 = 0;
    local_1f0 = local_200 * 8;
    lVar10 = local_d8;
    uVar22 = local_1e0;
    local_1e8 = uVar25;
    local_1d0 = param_5;
    local_1b8 = param_3;
    local_170 = uVar24;
    local_168 = param_2;
    local_120 = puVar13;
    do {
      uVar25 = local_1e0 - lVar19;
      uVar24 = local_1e8;
      if ((long)uVar22 <= (long)local_1e8) {
        uVar24 = uVar22;
      }
      uVar18 = uVar22 - local_1e8;
      local_1a0 = local_1e8;
      if (uVar18 == 0 || (long)uVar22 < (long)local_1e8) {
        local_1a0 = uVar22;
      }
      local_118 = local_1e8;
      if ((long)uVar25 <= (long)local_1e8) {
        local_118 = uVar25;
      }
      local_160 = uVar25 - local_118;
      lVar27 = local_118 + lVar19;
      local_198 = local_120 + local_118 * local_118 * 8;
      local_100 = lVar19;
      if (0 < local_160) {
        local_a0 = param_3 + (lVar19 + lVar27 * lVar10) * 8;
                    /* try { // try from 0079ef58 to 0079ef7b has its CatchHandler @ 0079f500 */
        lStack_98 = lVar10;
        FUN_0070d760(auStack_80,local_198,&local_a0,local_118,local_160,0,0);
        lVar10 = local_d8;
      }
      uVar25 = local_118;
      local_1d8 = uVar18;
      if (0 < (long)local_118) {
        lVar26 = uVar24 * 0x30;
        lVar19 = 0;
        puVar13 = local_120;
        lVar23 = local_1b8;
        do {
          if (lVar19 != 0) {
            uVar22 = uVar24;
            if (5 < (long)uVar24) {
              uVar22 = 6;
            }
                    /* try { // try from 0079efec to 0079f003 has its CatchHandler @ 0079f508 */
            local_a0 = lVar23;
            lStack_98 = lVar10;
            FUN_0079f564(auStack_88,puVar13,&local_a0,lVar19,uVar22,uVar25,0);
            lVar10 = local_d8;
            uVar25 = local_118;
          }
          lVar19 = lVar19 + 6;
          uVar24 = uVar24 - 6;
          lVar23 = lVar23 + local_180;
          puVar13 = puVar13 + lVar26;
        } while (lVar19 < (long)uVar25);
      }
      if (0 < (long)local_168) {
        lVar19 = 0;
        lVar23 = 0;
        local_1a8 = local_200 * local_1c0;
        local_1b0 = lVar27 * param_6;
        local_140 = local_1d0;
        local_148 = local_1c8;
        uVar18 = local_168;
        uVar22 = local_168;
        uVar24 = local_170;
        do {
          uVar16 = uVar22 - uVar24 * lVar19;
          uVar4 = local_178;
          if ((long)uVar22 <= (long)local_178) {
            uVar4 = uVar22;
          }
          if ((long)uVar18 <= (long)uVar4) {
            uVar4 = uVar18;
          }
          uVar5 = local_188;
          if ((long)uVar16 <= (long)local_188) {
            uVar5 = uVar16;
          }
          local_c8 = uVar22 - lVar23;
          if ((long)uVar24 <= (long)(uVar22 - lVar23)) {
            local_c8 = uVar24;
          }
          local_158 = uVar18;
          lStack_150 = lVar19;
          local_110 = lVar23;
          if (0 < (long)uVar25) {
            lVar27 = 0;
            local_128 = local_1a8 + uVar24 * lVar19;
            local_c0 = 0;
            local_f8 = param_5 + lVar23 * 8;
            local_130 = uVar5 + local_128;
            lVar19 = local_140;
            pdVar12 = local_148;
            uVar24 = local_1a0;
            do {
              uVar22 = local_c8;
              puVar13 = local_e0;
              local_d0 = uVar24 - 6;
              if (5 < (long)uVar24) {
                uVar24 = 6;
              }
              lVar26 = uVar25 - lVar27;
              lVar23 = lVar26;
              if (5 < lVar26) {
                lVar23 = 6;
              }
              lVar1 = lVar27 + local_100;
              local_b8 = pdVar12;
              local_b0 = lVar19;
              local_a8 = uVar24;
              if (lVar27 != 0) {
                local_a0 = param_5 + (local_110 + lVar1 * param_6) * 8;
                puVar3 = local_120 + lVar27 * uVar25 * 8;
                    /* try { // try from 0079f190 to 0079f1c3 has its CatchHandler @ 0079f50c */
                local_f0 = lVar26;
                lStack_98 = param_6;
                *(ulong *)(puVar15 + -0x20) = uVar25;
                *(undefined8 *)(puVar15 + -0x18) = 0;
                *(undefined8 *)(puVar15 + -0x10) = 0;
                local_e8 = lVar23;
                FUN_0070dcc4(0xbff0000000000000,auStack_78,&local_a0,puVar13,puVar3,uVar22,lVar27,
                             lVar23,uVar25);
                lVar10 = local_d8;
                uVar25 = local_118;
                lVar26 = local_f0;
                lVar23 = local_e8;
              }
              if ((0 < lVar26) && (0 < (long)local_c8)) {
                lVar19 = 0;
                lVar26 = local_128 + local_138 * local_c0;
                lVar2 = local_130 + local_138 * local_c0;
                lVar17 = local_b0;
                pdVar12 = local_b8;
                do {
                  if (lVar19 != 0) {
                    lVar20 = 0;
                    lVar21 = local_b0;
                    do {
                      dVar28 = *(double *)
                                (param_3 + (lVar20 + lVar1 + (lVar19 + lVar1) * lVar10) * 8);
                      if ((uVar5 < 4) ||
                         ((uVar24 = uVar4 & 0xfffffffffffffffc, pdVar9 = pdVar12,
                          (ulong)(param_5 + (lVar26 + lVar19 * param_6) * 8) <
                          (ulong)(param_5 + (lVar2 + lVar20 * param_6) * 8) &&
                          ((ulong)(param_5 + (lVar26 + lVar20 * param_6) * 8) <
                           (ulong)(param_5 + (lVar2 + lVar19 * param_6) * 8))))) {
                        uVar24 = 0;
LAB_0079f2ac:
                        lVar8 = uVar4 - uVar24;
                        pdVar9 = (double *)(lVar17 + uVar24 * 8);
                        pdVar11 = (double *)(lVar21 + uVar24 * 8);
                        do {
                          lVar8 = lVar8 + -1;
                          *pdVar9 = *pdVar9 - *pdVar11 * dVar28;
                          pdVar9 = pdVar9 + 1;
                          pdVar11 = pdVar11 + 1;
                        } while (lVar8 != 0);
                      }
                      else {
                        do {
                          uVar24 = uVar24 - 4;
                          pdVar9[-1] = pdVar9[-1] - dVar28 * pdVar9[-1];
                          pdVar9[-2] = pdVar9[-2] - dVar28 * pdVar9[-2];
                          pdVar9[1] = pdVar9[1] - dVar28 * pdVar9[1];
                          *pdVar9 = *pdVar9 - dVar28 * *pdVar9;
                          pdVar9 = pdVar9 + 4;
                        } while (uVar24 != 0);
                        uVar24 = uVar5 & 0xfffffffffffffffc;
                        if (uVar5 != (uVar5 & 0xfffffffffffffffc)) goto LAB_0079f2ac;
                      }
                      lVar20 = lVar20 + 1;
                      lVar21 = lVar21 + param_6 * 8;
                    } while (lVar20 != lVar19);
                  }
                  lVar19 = lVar19 + 1;
                  pdVar12 = pdVar12 + param_6;
                  lVar17 = lVar17 + param_6 * 8;
                } while (lVar19 < (long)local_a8);
              }
              local_a0 = local_f8 + lVar1 * param_6 * 8;
                    /* try { // try from 0079f32c to 0079f34f has its CatchHandler @ 0079f510 */
              lStack_98 = param_6;
              FUN_0079f8f8(auStack_90,local_e0,&local_a0,lVar23,local_c8,uVar25,lVar27);
              lVar27 = lVar27 + 6;
              local_c0 = local_c0 + 1;
              pdVar12 = (double *)((long)local_b8 + local_108);
              lVar19 = local_b0 + local_108;
              lVar10 = local_d8;
              uVar24 = local_d0;
            } while (lVar27 < (long)uVar25);
          }
          lVar23 = local_110;
          uVar22 = local_168;
          uVar24 = local_170;
          if (0 < local_160) {
            local_a0 = param_5 + (local_110 + local_1b0) * 8;
                    /* try { // try from 0079f3b8 to 0079f3ef has its CatchHandler @ 0079f504 */
            lStack_98 = param_6;
            *(undefined8 *)(puVar15 + -0x20) = 0xffffffffffffffff;
            uVar18 = local_c8;
            puVar3 = local_e0;
            lVar19 = local_160;
            puVar13 = local_198;
            *(undefined8 *)(puVar15 + -0x18) = 0;
            *(undefined8 *)(puVar15 + -0x10) = 0;
            FUN_0070dcc4(0xbff0000000000000,auStack_78,&local_a0,puVar3,puVar13,uVar18,uVar25,lVar19
                         ,0xffffffffffffffff);
            lVar10 = local_d8;
            uVar25 = local_118;
          }
          lVar23 = lVar23 + uVar24;
          local_148 = (double *)((long)local_148 + local_190);
          uVar18 = local_158 - uVar24;
          lVar19 = lStack_150 + 1;
          local_140 = local_140 + local_190;
        } while (lVar23 < (long)uVar22);
      }
      local_1c0 = local_1c0 + 1;
      lVar19 = local_100 + local_1e8;
      local_1b8 = local_1b8 + local_1f8;
      local_1c8 = (double *)((long)local_1c8 + local_1f0);
      local_1d0 = local_1d0 + local_1f0;
      uVar22 = local_1d8;
    } while (lVar19 < (long)local_1e0);
  }
  if ((0x4000 < local_208) && (local_220 != (undefined1 *)0x0)) {
    free(*(void **)(local_220 + -8));
  }
  lVar19 = local_228;
  if ((0x4000 < local_210) && (local_218 != (undefined1 *)0x0)) {
    free(*(void **)(local_218 + -8));
  }
  if (*(long *)(lVar19 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0079f564  FUN_0079f564  size=916

void FUN_0079f564(undefined8 param_1,long param_2,long *param_3,ulong param_4,ulong param_5,
                 long param_6,long param_7)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  undefined8 *puVar21;
  ulong uVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  
  uVar9 = param_5 + 3;
  if (-1 < (long)param_5) {
    uVar9 = param_5;
  }
  uVar11 = uVar9 & 0xfffffffffffffffc;
  if ((long)param_5 < 4) {
    lVar19 = 0;
  }
  else if ((long)param_4 < 1) {
    uVar15 = uVar11;
    if ((long)uVar11 < 5) {
      uVar15 = 4;
    }
    lVar19 = param_6 * 4 + (uVar15 - 1 >> 2) * (param_6 * 4 + param_4 * -4) + param_4 * -4;
  }
  else {
    lVar1 = param_2 + param_7 * 0x20;
    uVar16 = param_4 & 0xfffffffffffffffe;
    lVar13 = 0;
    lVar14 = 0;
    uVar15 = 0;
    lVar19 = 0;
    lVar17 = 8;
    lVar7 = 0x10;
    lVar18 = 0x18;
    do {
      lVar5 = *param_3;
      lVar6 = param_3[1];
      lVar20 = lVar19 + param_7 * 4;
      uVar22 = 0;
      if (param_4 < 2) {
LAB_0079f748:
        lVar5 = lVar5 + uVar22 * 8;
        lVar19 = param_4 - uVar22;
        puVar8 = (undefined8 *)(param_2 + 0x10 + lVar20 * 8);
        puVar10 = (undefined8 *)(lVar5 + lVar6 * lVar13);
        puVar21 = (undefined8 *)(lVar5 + lVar6 * lVar18);
        puVar23 = (undefined8 *)(lVar5 + lVar6 * lVar7);
        puVar24 = (undefined8 *)(lVar5 + lVar6 * lVar17);
        do {
          lVar20 = lVar20 + 4;
          lVar19 = lVar19 + -1;
          puVar8[-2] = *puVar10;
          puVar8[-1] = *puVar24;
          *puVar8 = *puVar23;
          puVar8[1] = *puVar21;
          puVar8 = puVar8 + 4;
          puVar10 = puVar10 + 1;
          puVar21 = puVar21 + 1;
          puVar23 = puVar23 + 1;
          puVar24 = puVar24 + 1;
        } while (lVar19 != 0);
      }
      else {
        uVar12 = lVar14 * 0x20;
        lVar2 = lVar5 + param_4 * 8;
        uVar3 = lVar1 + lVar19 * 8;
        uVar4 = param_2 + (param_7 + param_4) * 0x20 + lVar19 * 8;
        if ((((uVar3 < lVar2 + lVar6 * (uVar12 | 0x18) && lVar5 + lVar6 * (uVar15 | 3) * 8 < uVar4)
             || (uVar3 < lVar2 + lVar6 * (uVar12 | 0x10) && lVar5 + lVar6 * (uVar15 | 2) * 8 < uVar4
                )) || (uVar3 < lVar2 + lVar6 * (uVar12 | 8) &&
                       lVar5 + lVar6 * (uVar15 | 1) * 8 < uVar4)) ||
           (uVar3 < lVar2 + lVar6 * uVar12 && lVar5 + lVar6 * uVar15 * 8 < uVar4))
        goto LAB_0079f748;
        lVar20 = lVar20 + uVar16 * 4;
        puVar8 = (undefined8 *)(lVar1 + lVar19 * 8);
        puVar10 = (undefined8 *)(lVar5 + lVar6 * lVar13);
        puVar21 = (undefined8 *)(lVar5 + lVar6 * lVar17);
        puVar23 = (undefined8 *)(lVar5 + lVar6 * lVar7);
        puVar24 = (undefined8 *)(lVar5 + lVar6 * lVar18);
        uVar22 = uVar16;
        do {
          uVar25 = puVar10[1];
          uVar27 = puVar21[1];
          uVar26 = *puVar21;
          uVar29 = puVar23[1];
          uVar28 = *puVar23;
          uVar31 = puVar24[1];
          uVar30 = *puVar24;
          uVar22 = uVar22 - 2;
          *puVar8 = *puVar10;
          puVar8[1] = uVar26;
          puVar8[2] = uVar28;
          puVar8[3] = uVar30;
          puVar8[4] = uVar25;
          puVar8[5] = uVar27;
          puVar8[6] = uVar29;
          puVar8[7] = uVar31;
          puVar8 = puVar8 + 8;
          puVar10 = puVar10 + 2;
          puVar21 = puVar21 + 2;
          puVar23 = puVar23 + 2;
          puVar24 = puVar24 + 2;
        } while (uVar22 != 0);
        uVar22 = uVar16;
        if (uVar16 != param_4) goto LAB_0079f748;
      }
      uVar15 = uVar15 + 4;
      lVar19 = lVar20 + ((param_6 - param_4) - param_7) * 4;
      lVar14 = lVar14 + 1;
      lVar13 = lVar13 + 0x20;
      lVar17 = lVar17 + 0x20;
      lVar7 = lVar7 + 0x20;
      lVar18 = lVar18 + 0x20;
    } while ((long)uVar15 < (long)uVar11);
  }
  if (((long)uVar11 < (long)param_5) && (0 < (long)param_4)) {
    lVar14 = 0;
    uVar15 = param_4 & 0xfffffffffffffffc;
    lVar17 = ((long)uVar9 >> 2) * 0x20;
    lVar13 = lVar17;
    do {
      lVar18 = *param_3;
      lVar1 = param_3[1];
      lVar7 = lVar19 + param_7;
      if ((param_4 < 4) ||
         (((ulong)(param_2 + lVar7 * 8) < lVar18 + param_4 * 8 + lVar1 * (lVar17 + lVar14 * 8) &&
          (lVar18 + lVar1 * uVar11 * 8 < param_2 + param_4 * 8 + lVar7 * 8)))) {
        uVar9 = 0;
LAB_0079f840:
        lVar19 = param_4 - uVar9;
        puVar8 = (undefined8 *)(lVar18 + uVar9 * 8 + lVar1 * lVar13);
        do {
          lVar19 = lVar19 + -1;
          *(undefined8 *)(param_2 + lVar7 * 8) = *puVar8;
          lVar7 = lVar7 + 1;
          puVar8 = puVar8 + 1;
        } while (lVar19 != 0);
      }
      else {
        lVar7 = lVar7 + uVar15;
        puVar8 = (undefined8 *)(lVar18 + lVar1 * lVar13 + 0x10);
        puVar10 = (undefined8 *)(param_2 + 0x10 + (param_7 + lVar19) * 8);
        uVar9 = uVar15;
        do {
          puVar21 = puVar8 + -1;
          uVar25 = puVar8[-2];
          uVar27 = puVar8[1];
          uVar26 = *puVar8;
          puVar8 = puVar8 + 4;
          uVar9 = uVar9 - 4;
          puVar10[-1] = *puVar21;
          puVar10[-2] = uVar25;
          puVar10[1] = uVar27;
          *puVar10 = uVar26;
          puVar10 = puVar10 + 4;
        } while (uVar9 != 0);
        uVar9 = uVar15;
        if (uVar15 != param_4) goto LAB_0079f840;
      }
      uVar11 = uVar11 + 1;
      lVar19 = ((param_6 - param_4) - param_7) + lVar7;
      lVar14 = lVar14 + 1;
      lVar13 = lVar13 + 8;
    } while (uVar11 != param_5);
  }
  return;
}


// ==== 0079f8f8  FUN_0079f8f8  size=712

void FUN_0079f8f8(undefined8 param_1,long param_2,long *param_3,long param_4,ulong param_5,
                 long param_6,long param_7)

{
  long lVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  lVar5 = SUB168(SEXT816((long)param_5) * SEXT816(0x2aaaaaaaaaaaaaab),8);
  lVar5 = lVar5 - (lVar5 >> 0x3f);
  lVar13 = lVar5 * 6;
  uVar10 = param_5 + lVar5 * -6;
  uVar3 = (int)(((int)uVar10 + ((uint)(int)(char)uVar10 >> 0xd & 3)) * 0x1000000) >> 0x1a;
  uVar11 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
  lVar1 = uVar11 + lVar13;
  uVar6 = param_5 - lVar1;
  if ((long)uVar6 < 0) {
    uVar6 = uVar6 + 1;
  }
  uVar6 = uVar6 & 0xfffffffffffffffe;
  if (lVar13 < 1) {
    lVar9 = 0;
    uVar7 = 0;
LAB_0079f9cc:
    if (lVar1 <= (long)uVar7) goto LAB_0079fa84;
LAB_0079f9d8:
    if (0 < param_4) {
      lVar5 = lVar9;
      do {
        lVar9 = param_6 * 4 + param_4 * -4 + lVar5;
        lVar13 = 0;
        puVar4 = (undefined8 *)(param_2 + param_7 * 0x20 + 0x10 + lVar5 * 8);
        do {
          lVar9 = lVar9 + 4;
          puVar2 = (undefined8 *)(*param_3 + (uVar7 + param_3[1] * lVar13) * 8);
          uVar15 = *puVar2;
          uVar17 = puVar2[3];
          uVar16 = puVar2[2];
          lVar13 = lVar13 + 1;
          puVar4[-1] = puVar2[1];
          puVar4[-2] = uVar15;
          puVar4[1] = uVar17;
          *puVar4 = uVar16;
          puVar4 = puVar4 + 4;
        } while (param_4 != lVar13);
        uVar7 = uVar7 + 4;
        lVar5 = lVar9;
      } while ((long)uVar7 < lVar1);
      goto LAB_0079fa84;
    }
    uVar12 = (uVar11 + param_5 + ~uVar7) - uVar10;
    lVar9 = lVar9 + (uVar12 >> 2) * (param_6 * 4 + param_4 * -4) + param_6 * 4 + param_4 * -4;
    uVar7 = uVar7 + (uVar12 & 0xfffffffffffffffc) + 4;
    if ((long)(uVar6 + lVar1) <= (long)uVar7) goto LAB_0079fb64;
  }
  else {
    if (0 < param_4) {
      uVar7 = 0;
      lVar8 = 0;
      do {
        lVar9 = param_4 * -6 + param_6 * 6 + lVar8;
        lVar14 = 0;
        puVar4 = (undefined8 *)(param_2 + param_7 * 0x30 + 0x20 + lVar8 * 8);
        do {
          lVar9 = lVar9 + 6;
          puVar2 = (undefined8 *)(*param_3 + (uVar7 + param_3[1] * lVar14) * 8);
          uVar15 = *puVar2;
          uVar17 = puVar2[3];
          uVar16 = puVar2[2];
          uVar19 = puVar2[5];
          uVar18 = puVar2[4];
          lVar14 = lVar14 + 1;
          puVar4[-3] = puVar2[1];
          puVar4[-4] = uVar15;
          puVar4[-1] = uVar17;
          puVar4[-2] = uVar16;
          puVar4[1] = uVar19;
          *puVar4 = uVar18;
          puVar4 = puVar4 + 6;
        } while (param_4 != lVar14);
        uVar7 = uVar7 + 6;
        lVar8 = lVar9;
      } while ((long)(uVar7 + lVar5 * -6) < 0 != SBORROW8(uVar7,lVar13));
      goto LAB_0079f9cc;
    }
    uVar7 = (~uVar10 + param_5) / 6;
    lVar9 = param_6 * 6 + uVar7 * (param_6 * 6 + param_4 * -6) + param_4 * -6;
    uVar7 = uVar7 * 6 + 6;
    if ((long)uVar7 < lVar1) goto LAB_0079f9d8;
LAB_0079fa84:
    if ((long)(uVar6 + lVar1) <= (long)uVar7) goto LAB_0079fb64;
  }
  if (param_4 < 1) {
    uVar10 = (uVar11 + param_5 + uVar6 + ~uVar7) - uVar10;
    lVar9 = lVar9 + (uVar10 >> 1) * (param_6 * 2 + param_4 * -2) + param_6 * 2 + param_4 * -2;
    uVar7 = uVar7 + (uVar10 & 0xfffffffffffffffe) + 2;
  }
  else {
    lVar5 = lVar9;
    do {
      lVar9 = param_6 * 2 + param_4 * -2 + lVar5;
      lVar13 = 0;
      do {
        lVar9 = lVar9 + 2;
        puVar4 = (undefined8 *)(*param_3 + (uVar7 + param_3[1] * lVar13) * 8);
        uVar15 = *puVar4;
        puVar2 = (undefined8 *)(param_2 + param_7 * 0x10 + lVar5 * 8 + lVar13 * 0x10);
        puVar2[1] = puVar4[1];
        *puVar2 = uVar15;
        lVar13 = lVar13 + 1;
      } while (param_4 != lVar13);
      uVar7 = uVar7 + 2;
      lVar5 = lVar9;
    } while ((long)uVar7 < (long)(uVar6 + lVar1));
  }
LAB_0079fb64:
  if (((long)uVar7 < (long)param_5) && (0 < param_4)) {
    do {
      lVar5 = 0;
      do {
        *(undefined8 *)(param_2 + (param_7 + lVar9) * 8 + lVar5 * 8) =
             *(undefined8 *)(*param_3 + (uVar7 + param_3[1] * lVar5) * 8);
        lVar5 = lVar5 + 1;
      } while (param_4 != lVar5);
      uVar7 = uVar7 + 1;
      lVar9 = (param_6 - param_4) + lVar9 + lVar5;
    } while (uVar7 != param_5);
  }
  return;
}


// ==== 0079fbc0  FUN_0079fbc0  size=2516

void FUN_0079fbc0(ulong param_1,ulong param_2,long param_3,long param_4,long param_5,long param_6,
                 ulong *param_7)

{
  ulong uVar1;
  undefined1 *puVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  double *pdVar17;
  double *pdVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  double *pdVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
  double dVar30;
  long local_220;
  undefined1 *local_218;
  ulong local_210;
  undefined1 *local_208;
  ulong local_200;
  ulong local_1f8;
  ulong local_1f0;
  ulong local_1e8;
  long local_1e0;
  long local_1d8;
  long local_1d0;
  long local_1c8;
  undefined1 *local_1c0;
  ulong local_1b8;
  ulong local_1b0;
  long local_1a8;
  ulong local_1a0;
  ulong local_198;
  long local_190;
  ulong local_188;
  long local_180;
  long local_178;
  long local_170;
  long local_168;
  long local_160;
  long local_158;
  undefined1 *local_150;
  long local_148;
  long local_140;
  long local_138;
  long local_130;
  undefined1 *local_128;
  ulong local_120;
  long local_118;
  ulong local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  ulong local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long lStack_a8;
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  long local_80;
  
  lVar25 = tpidr_el0;
  local_80 = *(long *)(lVar25 + 0x28);
  local_1a0 = param_7[2];
  uVar14 = param_7[4];
  uVar22 = local_1a0;
  if ((long)param_2 <= (long)local_1a0) {
    uVar22 = param_2;
  }
  uVar20 = uVar22 * uVar14;
  local_1f8 = param_1;
  local_c0 = param_4;
  if (uVar20 >> 0x3d != 0) goto LAB_007a0518;
  puVar10 = (undefined1 *)*param_7;
  plVar12 = &local_220;
  local_128 = puVar10;
  if (puVar10 == (undefined1 *)0x0) {
    if (uVar20 < 0x4001) {
      local_128 = (undefined1 *)((long)&local_220 - (uVar20 * 8 + 0x1e & 0xfffffffffffffff0));
      puVar10 = (undefined1 *)0x0;
      plVar12 = (long *)local_128;
    }
    else {
      pvVar5 = malloc(uVar20 * 8 + 0x10);
      if (pvVar5 == (void *)0x0) {
LAB_007a0518:
        uVar6 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_128 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_128 + -8) = pvVar5;
      if (local_128 == (undefined1 *)0x0) goto LAB_007a0518;
      puVar10 = (undefined1 *)*param_7;
      plVar12 = &local_220;
    }
  }
  puVar2 = local_128;
  if (puVar10 != (undefined1 *)0x0) {
    puVar2 = (undefined1 *)0x0;
  }
  uVar26 = uVar14 * local_1f8;
  if (uVar26 >> 0x3d != 0) {
    uVar6 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 007a0550 to 007a0567 has its CatchHandler @ 007a05a4 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar11 = (undefined1 *)param_7[1];
  puVar10 = puVar11;
  local_200 = uVar20;
  if (puVar11 == (undefined1 *)0x0) {
    if (0x4000 < uVar26) {
      pvVar5 = malloc(uVar26 * 8 + 0x10);
      if (pvVar5 != (void *)0x0) {
        puVar10 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar10 + -8) = pvVar5;
        if (puVar10 != (undefined1 *)0x0) {
          puVar11 = (undefined1 *)param_7[1];
          goto LAB_0079fd20;
        }
      }
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 007a0578 to 007a058f has its CatchHandler @ 007a0594 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    plVar12 = (long *)((long)plVar12 + -(uVar26 * 8 + 0x1e & 0xfffffffffffffff0));
    puVar11 = (undefined1 *)0x0;
    puVar10 = (undefined1 *)plVar12;
  }
LAB_0079fd20:
  local_218 = puVar10;
  if (puVar11 != (undefined1 *)0x0) {
    local_218 = (undefined1 *)0x0;
  }
  local_1d8 = local_1f8 - 1;
  local_220 = lVar25;
  local_210 = uVar26;
  local_208 = puVar2;
  if (0 < (long)local_1f8) {
    local_1e0 = 0;
    local_178 = param_5 + 0x10;
    local_1b0 = local_1a0;
    if ((long)param_2 <= (long)local_1a0) {
      local_1b0 = param_2;
    }
    local_1a8 = local_c0 * 6 + 6;
    local_c8 = param_6 * -8;
    uVar20 = local_1f8;
    local_1f0 = uVar14;
    local_1b8 = param_2;
    local_198 = uVar22;
    local_150 = puVar10;
    do {
      uVar22 = local_1f0;
      if ((long)uVar20 <= (long)local_1f0) {
        uVar22 = uVar20;
      }
      uVar26 = uVar20 - local_1f0;
      uVar14 = local_1f0;
      if (uVar26 == 0 || (long)uVar20 < (long)local_1f0) {
        uVar14 = uVar20;
      }
      local_138 = uVar20 - uVar14;
      local_1c0 = local_150 + uVar14 * uVar14 * 8;
      local_d0 = uVar20;
      if (0 < local_138) {
        local_b0 = param_3 + local_138 * 8;
        lStack_a8 = local_c0;
                    /* try { // try from 0079fe68 to 0079fe87 has its CatchHandler @ 007a05ac */
        FUN_0070d760(auStack_90,local_1c0,&local_b0,uVar14,local_138,0,0);
      }
      local_1e8 = uVar26;
      local_120 = uVar14;
      if (0 < (long)uVar14) {
        local_b8 = uVar22 * 0x30;
        lVar25 = 0;
        lVar21 = (local_d0 + local_c0 * (local_d0 - uVar22)) - uVar22;
        puVar10 = local_150;
        do {
          uVar14 = uVar22;
          if (5 < (long)uVar22) {
            uVar14 = 6;
          }
          if (0 < (long)(uVar22 - uVar14)) {
            local_b0 = param_3 + (uVar14 + lVar21) * 8;
            lStack_a8 = local_c0;
                    /* try { // try from 0079ff1c to 0079ff2f has its CatchHandler @ 007a05b4 */
            FUN_0079f564(auStack_98,puVar10,&local_b0,uVar22 - uVar14,uVar14,local_120,
                         uVar14 + lVar25);
          }
          lVar25 = lVar25 + 6;
          puVar10 = puVar10 + local_b8;
          lVar21 = lVar21 + local_1a8;
          uVar22 = uVar22 - 6;
        } while (lVar25 < (long)local_120);
      }
      uVar22 = param_2;
      if (0 < (long)param_2) {
        lVar25 = SUB168(SEXT816((long)local_120) * SEXT816(0x2aaaaaaaaaaaaaab),8);
        lVar25 = local_120 + (lVar25 - (lVar25 >> 0x3f)) * -6;
        local_140 = 6;
        if (lVar25 != 0) {
          local_140 = lVar25;
        }
        local_190 = local_120 - local_140;
        local_168 = (~(local_1f0 * local_1e0) + local_1f8) - local_140;
        local_170 = (local_1f8 - local_1f0 * local_1e0) - local_140;
        lVar25 = 0;
        lVar21 = 0;
        local_1c8 = local_d0 - local_140;
        local_1d0 = local_1d8 - local_140;
        uVar14 = local_198;
        do {
          local_158 = uVar14 * lVar25;
          uVar20 = local_1a0;
          if ((long)uVar22 <= (long)local_1a0) {
            uVar20 = uVar22;
          }
          if ((long)param_2 <= (long)uVar20) {
            uVar20 = param_2;
          }
          uVar26 = local_1b0;
          if ((long)(uVar22 - local_158) <= (long)local_1b0) {
            uVar26 = uVar22 - local_158;
          }
          local_110 = uVar22 - lVar21;
          if ((long)uVar14 <= (long)(uVar22 - lVar21)) {
            local_110 = uVar14;
          }
          local_188 = param_2;
          local_180 = lVar25;
          local_130 = lVar21;
          if (-1 < local_190) {
            lVar15 = 0;
            uVar27 = uVar20 & 0xfffffffffffffffc;
            local_148 = param_5 + lVar21 * 8;
            uVar14 = uVar26 & 0xfffffffffffffffc;
            local_160 = uVar26 + local_158;
            local_f8 = local_1d0;
            local_100 = local_1c8;
            lVar25 = local_140;
            lVar21 = local_190;
            uVar22 = local_120;
            do {
              uVar3 = local_110;
              uVar1 = local_120;
              puVar10 = local_128;
              uVar13 = local_140 + lVar15 * 6;
              local_b8 = lVar25;
              if (5 < lVar25) {
                local_b8 = 6;
              }
              lVar23 = uVar22 - lVar21;
              lVar19 = local_b8;
              if (local_b8 < 2) {
                lVar19 = 1;
              }
              if (5 < (long)uVar13) {
                uVar13 = 6;
              }
              local_e0 = lVar23;
              if (5 < lVar23) {
                local_e0 = 6;
              }
              local_e8 = lVar21 + local_138;
              local_118 = lVar25;
              local_108 = lVar15;
              local_f0 = lVar21;
              if (0 < lVar23 - local_e0) {
                local_b0 = param_5 + (local_130 + local_e8 * param_6) * 8;
                lVar25 = local_e0 + lVar21;
                puVar2 = local_150 + lVar21 * local_120 * 8;
                    /* try { // try from 007a0154 to 007a0177 has its CatchHandler @ 007a05b8 */
                local_d0 = uVar13;
                lStack_a8 = param_6;
                *(long *)((long)plVar12 + -0x18) = lVar25;
                *(long *)((long)plVar12 + -0x10) = lVar25;
                *(ulong *)((long)plVar12 + -0x20) = uVar1;
                FUN_0070dcc4(0xbff0000000000000,auStack_88,&local_b0,puVar10,puVar2,uVar3);
                uVar13 = local_d0;
              }
              lVar4 = local_f0;
              uVar22 = local_120;
              if (0 < lVar23) {
                if ((long)local_110 < 1) {
                  do {
                    lVar19 = lVar19 + -1;
                  } while (lVar19 != 0);
                }
                else {
                  lVar25 = 0;
                  lVar21 = param_5 + (local_130 + param_6 * (local_b8 + local_100)) * 8;
                  lVar19 = (local_130 + param_6 * (local_b8 + local_f8)) * 8;
                  lVar15 = param_5 + lVar19;
                  pdVar18 = (double *)(local_178 + lVar19);
                  local_d8 = (uVar13 + local_168 + local_108 * -6) * param_6;
                  lVar19 = (uVar13 + local_170 + local_108 * -6) * param_6;
                  local_d0 = local_158 + local_d8;
                  local_d8 = local_160 + local_d8;
                  do {
                    lVar7 = (local_e0 + local_e8) - lVar25;
                    lVar23 = lVar7 + -1;
                    lVar8 = lVar23 * local_c0;
                    if (lVar25 != 0) {
                      lVar16 = lVar25 * param_6;
                      lVar9 = 0;
                      lVar29 = lVar21;
                      do {
                        dVar30 = *(double *)(param_3 + (lVar9 + lVar7 + lVar8) * 8);
                        if ((uVar26 < 4) ||
                           ((uVar13 = uVar27, pdVar17 = pdVar18,
                            param_5 + (local_d0 - lVar16) * 8 <
                            (ulong)(param_5 +
                                   (((local_160 + lVar19) - lVar16) + lVar9 * param_6) * 8) &&
                            ((ulong)(param_5 +
                                    (((local_158 + lVar19) - lVar16) + lVar9 * param_6) * 8) <
                             (ulong)(param_5 + (local_d8 - lVar16) * 8))))) {
                          uVar13 = 0;
LAB_007a02e8:
                          lVar28 = uVar20 - uVar13;
                          pdVar17 = (double *)(lVar15 + uVar13 * 8);
                          pdVar24 = (double *)(lVar29 + uVar13 * 8);
                          do {
                            lVar28 = lVar28 + -1;
                            *pdVar17 = *pdVar17 - *pdVar24 * dVar30;
                            pdVar17 = pdVar17 + 1;
                            pdVar24 = pdVar24 + 1;
                          } while (lVar28 != 0);
                        }
                        else {
                          do {
                            uVar13 = uVar13 - 4;
                            pdVar17[-1] = pdVar17[-1] - dVar30 * pdVar17[-1];
                            pdVar17[-2] = pdVar17[-2] - dVar30 * pdVar17[-2];
                            pdVar17[1] = pdVar17[1] - dVar30 * pdVar17[1];
                            *pdVar17 = *pdVar17 - dVar30 * *pdVar17;
                            pdVar17 = pdVar17 + 4;
                          } while (uVar13 != 0);
                          uVar13 = uVar14;
                          if (uVar26 != uVar14) goto LAB_007a02e8;
                        }
                        lVar9 = lVar9 + 1;
                        lVar29 = lVar29 + param_6 * 8;
                      } while (lVar9 != lVar25);
                    }
                    dVar30 = 1.0 / *(double *)(param_3 + (lVar8 + lVar23) * 8);
                    uVar13 = uVar27;
                    pdVar17 = pdVar18;
                    if (uVar26 < 4) {
                      uVar13 = 0;
LAB_007a03a8:
                      do {
                        uVar1 = uVar13 + 1;
                        *(double *)(lVar15 + uVar13 * 8) = dVar30 * *(double *)(lVar15 + uVar13 * 8)
                        ;
                        uVar13 = uVar1;
                      } while (uVar20 != uVar1);
                    }
                    else {
                      do {
                        uVar13 = uVar13 - 4;
                        pdVar17[-1] = dVar30 * pdVar17[-1];
                        pdVar17[-2] = dVar30 * pdVar17[-2];
                        pdVar17[1] = dVar30 * pdVar17[1];
                        *pdVar17 = dVar30 * *pdVar17;
                        pdVar17 = pdVar17 + 4;
                      } while (uVar13 != 0);
                      uVar13 = uVar14;
                      if (uVar26 != uVar14) goto LAB_007a03a8;
                    }
                    lVar25 = lVar25 + 1;
                    pdVar18 = (double *)((long)pdVar18 + local_c8);
                    lVar15 = lVar15 + local_c8;
                    lVar21 = lVar21 + local_c8;
                  } while (lVar25 < local_b8);
                }
              }
              local_b0 = local_148 + local_e8 * param_6 * 8;
                    /* try { // try from 007a03e4 to 007a0403 has its CatchHandler @ 007a05bc */
              lStack_a8 = param_6;
              FUN_0079f8f8(auStack_a0,local_128,&local_b0,local_e0,local_110,local_120,local_f0);
              lVar21 = lVar4 + -6;
              local_100 = local_100 + -6;
              lVar25 = local_118 + 6;
              lVar15 = local_108 + 1;
              local_f8 = local_f8 + -6;
            } while (5 < lVar4);
          }
          lVar21 = local_130;
          uVar14 = local_198;
          uVar22 = local_1b8;
          if (0 < local_138) {
            local_b0 = param_5 + local_130 * 8;
                    /* try { // try from 007a0458 to 007a048f has its CatchHandler @ 007a05b0 */
            lStack_a8 = param_6;
            *(undefined8 *)((long)plVar12 + -0x20) = 0xffffffffffffffff;
            uVar26 = local_110;
            uVar20 = local_120;
            puVar2 = local_128;
            lVar25 = local_138;
            puVar10 = local_1c0;
            *(undefined8 *)((long)plVar12 + -0x18) = 0;
            *(undefined8 *)((long)plVar12 + -0x10) = 0;
            FUN_0070dcc4(0xbff0000000000000,auStack_88,&local_b0,puVar2,puVar10,uVar26,uVar20,lVar25
                         ,0xffffffffffffffff);
          }
          lVar21 = lVar21 + uVar14;
          param_2 = local_188 - uVar14;
          lVar25 = local_180 + 1;
        } while (lVar21 < (long)uVar22);
      }
      local_1e0 = local_1e0 + 1;
      local_1d8 = local_1d8 - local_1f0;
      uVar20 = local_1e8;
      param_2 = uVar22;
    } while (0 < (long)local_1e8);
  }
  if ((0x4000 < local_210) && (local_218 != (undefined1 *)0x0)) {
    free(*(void **)(local_218 + -8));
  }
  lVar25 = local_220;
  if ((0x4000 < local_200) && (local_208 != (undefined1 *)0x0)) {
    free(*(void **)(local_208 + -8));
  }
  if (*(long *)(lVar25 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 007a0610  FUN_007a0610  size=264

void FUN_007a0610(undefined8 *param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong *puVar5;
  size_t __n;
  
  if (param_2 != 0) {
    puVar4 = (ulong *)*param_1;
    uVar1 = *(uint *)(param_1 + 1);
    puVar5 = puVar4;
    if ((param_3 & 1) == 0) {
      if (uVar1 != 0) {
        uVar3 = (ulong)(0x40 - uVar1);
        uVar2 = param_2;
        if (uVar3 <= param_2) {
          uVar2 = uVar3;
        }
        puVar5 = puVar4 + 1;
        *puVar4 = *puVar4 & (0xffffffffffffffffU >> (uVar3 - uVar2 & 0x3f) &
                             -1L << ((ulong)uVar1 & 0x3f) ^ 0xffffffffffffffff);
        param_2 = param_2 - uVar2;
      }
      __n = (param_2 >> 6) * 8;
      memset(puVar5,0,__n);
      if ((param_2 & 0x3f) == 0) {
        return;
      }
      uVar2 = puVar5[param_2 >> 6] &
              (0xffffffffffffffffU >> (-(param_2 & 0x3f) & 0x3f) ^ 0xffffffffffffffff);
    }
    else {
      if (uVar1 != 0) {
        uVar3 = (ulong)(0x40 - uVar1);
        uVar2 = param_2;
        if (uVar3 <= param_2) {
          uVar2 = uVar3;
        }
        puVar5 = puVar4 + 1;
        *puVar4 = *puVar4 | 0xffffffffffffffffU >> (uVar3 - uVar2 & 0x3f) &
                            -1L << ((ulong)uVar1 & 0x3f);
        param_2 = param_2 - uVar2;
      }
      __n = (param_2 >> 6) * 8;
      memset(puVar5,0xff,__n);
      if ((param_2 & 0x3f) == 0) {
        return;
      }
      uVar2 = puVar5[param_2 >> 6] | 0xffffffffffffffffU >> (-(param_2 & 0x3f) & 0x3f);
    }
    *(ulong *)((long)puVar5 + __n) = uVar2;
  }
  return;
}


// ==== 007a0c88  FUN_007a0c88  size=36

long FUN_007a0c88(long *param_1)

{
  return (param_1[1] - *param_1 >> 3) * 0xf83e0f83e0f83e1;
}


// ==== 007a0cac  FUN_007a0cac  size=128

void FUN_007a0cac(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  
  lVar1 = *param_1;
  lVar3 = param_1[1];
  while (lVar2 = lVar3, lVar2 != lVar1) {
    if (*(void **)(lVar2 + -0x18) != (void *)0x0) {
      free(*(void **)(lVar2 + -0x18));
    }
    pvVar4 = *(void **)(lVar2 + -0x30);
    if (pvVar4 != (void *)0x0) {
      *(void **)(lVar2 + -0x28) = pvVar4;
      free(pvVar4);
    }
    pvVar4 = *(void **)(lVar2 + -0x48);
    if (pvVar4 != (void *)0x0) {
      *(void **)(lVar2 + -0x40) = pvVar4;
      free(pvVar4);
    }
    pvVar4 = *(void **)(lVar2 + -0x60);
    lVar3 = lVar2 + -0x108;
    if (pvVar4 != (void *)0x0) {
      *(void **)(lVar2 + -0x58) = pvVar4;
      free(pvVar4);
    }
  }
  param_1[1] = lVar1;
  return;
}


// ==== 007a0d2c  FUN_007a0d2c  size=412

void FUN_007a0d2c(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined4 param_6)

{
  undefined8 *puVar1;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  void *local_b8;
  void *local_b0;
  undefined8 local_a8;
  void *local_a0;
  void *local_98;
  undefined8 local_90;
  void *local_88;
  void *local_80;
  undefined8 local_78;
  void *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 *puStack_48;
  
  local_58 = (undefined8 *)FUN_0068b3fc(8);
  local_50 = local_58 + 1;
  *local_58 = param_1;
                    /* try { // try from 007a0d6c to 007a0d83 has its CatchHandler @ 007a0f40 */
  puStack_48 = local_50;
  FUN_007a0f5c(&local_160,param_3,param_4,&local_58,param_6);
  puVar1 = *(undefined8 **)(param_2 + 8);
  if (puVar1 < *(undefined8 **)(param_2 + 0x10)) {
    puVar1[3] = uStack_148;
    puVar1[2] = local_150;
    puVar1[5] = uStack_138;
    puVar1[4] = uStack_140;
    puVar1[1] = uStack_158;
    *puVar1 = local_160;
    puVar1[0xb] = uStack_108;
    puVar1[10] = local_110;
    puVar1[0xd] = uStack_f8;
    puVar1[0xc] = uStack_100;
    puVar1[7] = uStack_128;
    puVar1[6] = local_130;
    puVar1[9] = uStack_118;
    puVar1[8] = uStack_120;
    puVar1[0x16] = 0;
    puVar1[0x17] = 0;
    puVar1[0xf] = uStack_e8;
    puVar1[0xe] = local_f0;
    puVar1[0x11] = uStack_d8;
    puVar1[0x10] = uStack_e0;
    puVar1[0x13] = uStack_c8;
    puVar1[0x12] = local_d0;
    puVar1[0x14] = local_c0;
    puVar1[0x15] = 0;
    puVar1[0x15] = local_b8;
    puVar1[0x16] = local_b0;
    puVar1[0x17] = local_a8;
    puVar1[0x18] = 0;
    local_b8 = (void *)0x0;
    local_b0 = (void *)0x0;
    puVar1[0x19] = 0;
    puVar1[0x1a] = 0;
    puVar1[0x18] = local_a0;
    puVar1[0x19] = local_98;
    puVar1[0x1a] = local_90;
    puVar1[0x1b] = 0;
    local_98 = (void *)0x0;
    local_90 = 0;
    local_a8 = 0;
    local_a0 = (void *)0x0;
    puVar1[0x1c] = 0;
    puVar1[0x1d] = 0;
    puVar1[0x1b] = local_88;
    puVar1[0x1c] = local_80;
    puVar1[0x1d] = local_78;
    local_88 = (void *)0x0;
    local_80 = (void *)0x0;
    puVar1[0x1e] = local_70;
    puVar1[0x1f] = local_68;
    puVar1[0x20] = local_60;
    local_68 = 0;
    local_60 = 0;
    local_78 = 0;
    local_70 = (void *)0x0;
    *(undefined8 **)(param_2 + 8) = puVar1 + 0x21;
  }
  else {
                    /* try { // try from 007a0e58 to 007a0e63 has its CatchHandler @ 007a0ec8 */
    FUN_007a412c(param_2,&local_160);
    if (local_70 != (void *)0x0) {
      free(local_70);
    }
  }
  if (local_88 != (void *)0x0) {
    local_80 = local_88;
    free(local_88);
  }
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  if (local_b8 != (void *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  if (local_58 != (undefined8 *)0x0) {
    local_50 = local_58;
    free(local_58);
  }
  return;
}


// ==== 007a0f5c  FUN_007a0f5c  size=252

void FUN_007a0f5c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
                 int param_5)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *local_68 [2];
  undefined8 *local_58 [2];
  undefined1 auStack_48 [8];
  
  uVar3 = param_2[1];
  uVar1 = *param_2;
  param_1[2] = param_2[2];
  param_1[1] = uVar3;
  *param_1 = uVar1;
  uVar3 = param_3[2];
  uVar7 = param_3[5];
  uVar6 = param_3[4];
  uVar1 = param_3[8];
  uVar5 = param_3[7];
  uVar4 = param_3[6];
  param_1[6] = param_3[3];
  param_1[5] = uVar3;
  param_1[0xb] = uVar1;
  param_1[10] = uVar5;
  param_1[9] = uVar4;
  param_1[8] = uVar7;
  param_1[7] = uVar6;
  uVar1 = *param_3;
  param_1[4] = param_3[1];
  param_1[3] = uVar1;
  FUN_00768108(param_1 + 0x15,param_4);
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  local_68[0] = param_1 + 0xc;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x20] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
                    /* try { // try from 007a0fec to 007a0ffb has its CatchHandler @ 007a1064 */
  local_58[0] = param_3;
  FUN_007a3a28(local_68,local_58,auStack_48);
  lVar2 = (long)param_5;
  local_58[0] = (undefined8 *)((ulong)local_58[0] & 0xffffffff00000000);
                    /* try { // try from 007a1004 to 007a1013 has its CatchHandler @ 007a1060 */
  FUN_007a36ac(param_1 + 0x18,lVar2,local_58);
  local_58[0] = (undefined8 *)((ulong)local_58[0] & 0xffffffff00000000);
                    /* try { // try from 007a1018 to 007a1027 has its CatchHandler @ 007a105c */
  FUN_007a36ac(param_1 + 0x1b,lVar2,local_58);
  local_58[0] = (undefined8 *)CONCAT71(local_58[0]._1_7_,1);
                    /* try { // try from 007a1030 to 007a103f has its CatchHandler @ 007a1058 */
  FUN_007a393c(param_1 + 0x1e,lVar2,local_58);
  return;
}


// ==== 007a10cc  FUN_007a10cc  size=232

void FUN_007a10cc(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (puVar1 < *(undefined8 **)(param_1 + 0x10)) {
    uVar4 = param_2[2];
    uVar3 = param_2[5];
    uVar2 = param_2[4];
    uVar6 = param_2[1];
    uVar5 = *param_2;
    puVar1[3] = param_2[3];
    puVar1[2] = uVar4;
    puVar1[5] = uVar3;
    puVar1[4] = uVar2;
    puVar1[1] = uVar6;
    *puVar1 = uVar5;
    uVar4 = param_2[10];
    uVar3 = param_2[0xd];
    uVar2 = param_2[0xc];
    uVar8 = param_2[7];
    uVar7 = param_2[6];
    uVar6 = param_2[9];
    uVar5 = param_2[8];
    puVar1[0xb] = param_2[0xb];
    puVar1[10] = uVar4;
    puVar1[0xd] = uVar3;
    puVar1[0xc] = uVar2;
    puVar1[7] = uVar8;
    puVar1[6] = uVar7;
    puVar1[9] = uVar6;
    puVar1[8] = uVar5;
    uVar4 = param_2[0xf];
    uVar3 = param_2[0xe];
    uVar6 = param_2[0x11];
    uVar5 = param_2[0x10];
    uVar8 = param_2[0x13];
    uVar7 = param_2[0x12];
    uVar2 = param_2[0x14];
    puVar1[0x16] = 0;
    puVar1[0x17] = 0;
    puVar1[0xf] = uVar4;
    puVar1[0xe] = uVar3;
    puVar1[0x11] = uVar6;
    puVar1[0x10] = uVar5;
    puVar1[0x13] = uVar8;
    puVar1[0x12] = uVar7;
    puVar1[0x14] = uVar2;
    puVar1[0x15] = 0;
    puVar1[0x15] = param_2[0x15];
    puVar1[0x16] = param_2[0x16];
    puVar1[0x17] = param_2[0x17];
    param_2[0x15] = 0;
    param_2[0x16] = 0;
    param_2[0x17] = 0;
    puVar1[0x18] = 0;
    puVar1[0x19] = 0;
    puVar1[0x1a] = 0;
    puVar1[0x18] = param_2[0x18];
    puVar1[0x19] = param_2[0x19];
    puVar1[0x1a] = param_2[0x1a];
    param_2[0x18] = 0;
    param_2[0x19] = 0;
    param_2[0x1a] = 0;
    puVar1[0x1b] = 0;
    puVar1[0x1c] = 0;
    puVar1[0x1d] = 0;
    puVar1[0x1b] = param_2[0x1b];
    puVar1[0x1c] = param_2[0x1c];
    puVar1[0x1d] = param_2[0x1d];
    param_2[0x1b] = 0;
    param_2[0x1c] = 0;
    param_2[0x1d] = 0;
    puVar1[0x1e] = param_2[0x1e];
    puVar1[0x1f] = param_2[0x1f];
    puVar1[0x20] = param_2[0x20];
    param_2[0x1e] = 0;
    param_2[0x1f] = 0;
    param_2[0x20] = 0;
    *(undefined8 **)(param_1 + 8) = puVar1 + 0x21;
    return;
  }
  FUN_007a412c();
  return;
}


// ==== 007a12e4  FUN_007a12e4  size=192

void FUN_007a12e4(double param_1,double param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar1 = *param_3;
  lVar3 = param_3[1];
  if (lVar1 == lVar3) {
LAB_007a1334:
    lVar2 = lVar1;
    if ((lVar1 != lVar3) && (lVar4 = lVar1 + 0x108, lVar4 != lVar3)) {
      do {
        if (param_1 - *(double *)(*(long *)(lVar4 + 0xb0) + -8) <= param_2) {
          FUN_007a4448(lVar1,lVar4);
          lVar1 = lVar1 + 0x108;
        }
        lVar4 = lVar4 + 0x108;
      } while (lVar3 != lVar4);
      lVar3 = param_3[1];
      lVar2 = lVar1;
    }
  }
  else {
    do {
      if (param_2 < param_1 - *(double *)(*(long *)(lVar1 + 0xb0) + -8)) goto LAB_007a1334;
      lVar1 = lVar1 + 0x108;
      lVar2 = lVar3;
    } while (lVar3 != lVar1);
  }
  FUN_007a13a4(param_3,lVar2,lVar3);
  return;
}


// ==== 007a13a4  FUN_007a13a4  size=252

long FUN_007a13a4(long param_1,long param_2,long param_3)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  if (param_2 == param_3) {
    return param_2;
  }
  lVar2 = *(long *)(param_1 + 8);
  lVar3 = param_2 + (param_3 - param_2);
  lVar4 = param_2;
  if (lVar3 == lVar2) {
    if (lVar3 == param_2) goto LAB_007a1438;
  }
  else {
    lVar3 = param_3 - param_2 >> 3;
    do {
      FUN_007a4448(lVar4,lVar4 + lVar3 * 8);
      lVar4 = lVar4 + 0x108;
    } while (lVar2 + lVar3 * -8 != lVar4);
    lVar3 = *(long *)(param_1 + 8);
    if (*(long *)(param_1 + 8) == lVar4) goto LAB_007a1438;
  }
  do {
    if (*(void **)(lVar3 + -0x18) != (void *)0x0) {
      free(*(void **)(lVar3 + -0x18));
    }
    pvVar1 = *(void **)(lVar3 + -0x30);
    if (pvVar1 != (void *)0x0) {
      *(void **)(lVar3 + -0x28) = pvVar1;
      free(pvVar1);
    }
    pvVar1 = *(void **)(lVar3 + -0x48);
    if (pvVar1 != (void *)0x0) {
      *(void **)(lVar3 + -0x40) = pvVar1;
      free(pvVar1);
    }
    pvVar1 = *(void **)(lVar3 + -0x60);
    lVar2 = lVar3 + -0x108;
    if (pvVar1 != (void *)0x0) {
      *(void **)(lVar3 + -0x58) = pvVar1;
      free(pvVar1);
    }
    lVar3 = lVar2;
  } while (lVar4 != lVar2);
LAB_007a1438:
  *(long *)(param_1 + 8) = lVar4;
  return param_2;
}


// ==== 007a14a0  FUN_007a14a0  size=256

void FUN_007a14a0(double param_1,long *param_2,double *param_3)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  
  pdVar1 = (double *)*param_2;
  pdVar3 = (double *)param_2[1];
  if (pdVar1 == pdVar3) {
LAB_007a1510:
    pdVar2 = pdVar1;
    if ((pdVar1 != pdVar3) && (pdVar4 = pdVar1 + 0x21, pdVar4 != pdVar3)) {
      do {
        if (SQRT((param_3[1] - pdVar4[1]) * (param_3[1] - pdVar4[1]) +
                 (*param_3 - *pdVar4) * (*param_3 - *pdVar4) +
                 (param_3[2] - pdVar4[2]) * (param_3[2] - pdVar4[2])) <= param_1) {
          FUN_007a4448(pdVar1,pdVar4);
          pdVar1 = pdVar1 + 0x21;
        }
        pdVar4 = pdVar4 + 0x21;
      } while (pdVar4 != pdVar3);
      pdVar3 = (double *)param_2[1];
      pdVar2 = pdVar1;
    }
  }
  else {
    do {
      if (param_1 < SQRT((param_3[1] - pdVar1[1]) * (param_3[1] - pdVar1[1]) +
                         (*param_3 - *pdVar1) * (*param_3 - *pdVar1) +
                         (param_3[2] - pdVar1[2]) * (param_3[2] - pdVar1[2]))) goto LAB_007a1510;
      pdVar1 = pdVar1 + 0x21;
      pdVar2 = pdVar3;
    } while (pdVar1 != pdVar3);
  }
  FUN_007a13a4(param_2,pdVar2,pdVar3);
  return;
}


// ==== 007a16cc  FUN_007a16cc  size=612

int FUN_007a16cc(double param_1,long *param_2,double *param_3,double *param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double local_1b0;
  double dStack_1a8;
  double local_1a0;
  double dStack_198;
  double local_190;
  double dStack_188;
  double local_180;
  double dStack_178;
  double local_170;
  double dStack_168;
  double local_160;
  double dStack_158;
  void *local_108;
  void *local_100;
  void *local_f0;
  void *local_e8;
  void *local_d8;
  void *local_d0;
  void *local_c0;
  double local_a0;
  double dStack_98;
  double local_90;
  double local_68;
  double dStack_60;
  
  lVar3 = *param_2;
  lVar5 = param_2[1];
  if ((lVar3 != lVar5) && (lVar4 = lVar3 + 0x108, lVar2 = lVar3, lVar4 != lVar5)) {
    do {
      dVar6 = (double)FUN_007a1930(lVar4,param_3,lVar4 + 0x18,param_4);
      dVar7 = (double)FUN_007a1930(lVar2,param_3,lVar2 + 0x18,param_4);
      lVar3 = lVar4;
      if (dVar7 <= dVar6) {
        lVar3 = lVar2;
      }
      lVar4 = lVar4 + 0x108;
      lVar2 = lVar3;
    } while (lVar4 != lVar5);
    lVar5 = param_2[1];
  }
  if (lVar3 == lVar5) {
    iVar1 = -1;
  }
  else {
    FUN_00767fa0(&local_1b0,lVar3);
    local_a0 = local_1b0 - *param_3;
    dStack_98 = dStack_1a8 - param_3[1];
    local_90 = local_1a0 - param_3[2];
    dStack_198 = dStack_198 + *param_4;
    local_190 = local_190 + param_4[1];
    dStack_188 = dStack_188 + param_4[2];
    local_180 = local_180 + param_4[3];
    dStack_178 = dStack_178 + param_4[4];
    local_170 = local_170 + param_4[5];
    dStack_168 = dStack_168 + param_4[6];
    local_160 = local_160 + param_4[7];
    dStack_158 = dStack_158 + param_4[8];
    dVar7 = dStack_178 * dStack_158 - local_170 * local_160;
    dVar9 = local_190 * local_170 - dStack_188 * dStack_178;
    dVar8 = dStack_188 * local_160 - local_190 * dStack_158;
    dVar6 = 1.0 / (local_180 * dVar8 + dStack_168 * dVar9 + dVar7 * dStack_198);
    local_68 = local_a0 * dVar7 * dVar6 + dStack_98 * dVar8 * dVar6 + dVar9 * dVar6 * local_90;
    dStack_60 = local_a0 * (local_170 * dStack_168 - local_180 * dStack_158) * dVar6 +
                dStack_98 * (dStack_198 * dStack_158 - dStack_188 * dStack_168) * dVar6 +
                (dStack_188 * local_180 - dStack_198 * local_170) * dVar6 * local_90;
    if (ABS(local_a0 * local_68 + dStack_98 * dStack_60 +
            (local_a0 * (local_180 * local_160 - dStack_178 * dStack_168) * dVar6 +
             dStack_98 * (local_190 * dStack_168 - dStack_198 * local_160) * dVar6 +
            (dStack_198 * dStack_178 - local_190 * local_180) * dVar6 * local_90) * local_90) <=
        param_1) {
      iVar1 = (int)((ulong)(lVar3 - *param_2) >> 3) * 0x3e0f83e1;
    }
    else {
      iVar1 = -1;
    }
    if (local_c0 != (void *)0x0) {
      free(local_c0);
    }
    if (local_d8 != (void *)0x0) {
      local_d0 = local_d8;
      free(local_d8);
    }
    if (local_f0 != (void *)0x0) {
      local_e8 = local_f0;
      free(local_f0);
    }
    if (local_108 != (void *)0x0) {
      local_100 = local_108;
      free(local_108);
    }
  }
  return iVar1;
}


// ==== 007a1930  FUN_007a1930  size=360

undefined1  [16] FUN_007a1930(double *param_1,double *param_2,double *param_3,double *param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar5;
  undefined1 auVar4 [16];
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
  
  dVar1 = *param_1 - *param_2;
  dVar5 = param_1[1] - param_2[1];
  dVar6 = param_1[2] - param_2[2];
  dVar2 = *param_3 + *param_4;
  dVar7 = param_3[1] + param_4[1];
  dVar8 = param_3[2] + param_4[2];
  dVar9 = param_3[3] + param_4[3];
  dVar10 = param_3[4] + param_4[4];
  dVar11 = param_3[5] + param_4[5];
  dVar12 = param_3[6] + param_4[6];
  dVar13 = param_3[7] + param_4[7];
  dVar14 = param_3[8] + param_4[8];
  dVar15 = dVar10 * dVar14 - dVar11 * dVar13;
  dVar17 = dVar7 * dVar11 - dVar8 * dVar10;
  dVar16 = dVar8 * dVar13 - dVar7 * dVar14;
  dVar3 = 1.0 / (dVar9 * dVar16 + dVar12 * dVar17 + dVar15 * dVar2);
  auVar4._0_8_ = dVar1 * (dVar15 * dVar3 * dVar1 + dVar16 * dVar3 * dVar5 + dVar6 * dVar17 * dVar3)
                 + dVar5 * (dVar1 * (dVar11 * dVar12 - dVar9 * dVar14) * dVar3 +
                            dVar5 * (dVar2 * dVar14 - dVar8 * dVar12) * dVar3 +
                           dVar6 * (dVar8 * dVar9 - dVar2 * dVar11) * dVar3) +
                 (dVar1 * (dVar9 * dVar13 - dVar10 * dVar12) * dVar3 +
                  dVar5 * (dVar7 * dVar12 - dVar2 * dVar13) * dVar3 +
                 dVar6 * (dVar2 * dVar10 - dVar7 * dVar9) * dVar3) * dVar6;
  auVar4._8_8_ = 0;
  return auVar4;
}


// ==== 007a1d88  FUN_007a1d88  size=512

void FUN_007a1d88(long *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  long lVar5;
  int *piVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined2 uVar17;
  ulong uVar15;
  undefined4 uVar18;
  ulong uVar16;
  ulong uVar19;
  undefined8 uVar20;
  
  lVar13 = *param_1;
  lVar12 = param_1[1];
  if (lVar13 == lVar12) {
LAB_007a1e6c:
    lVar14 = lVar13;
    if ((lVar13 != lVar12) && (lVar5 = lVar13 + 0x108, lVar13 + 0x108 != lVar12)) {
      do {
        lVar9 = lVar5;
        piVar6 = *(int **)(lVar13 + 0x1c8);
        piVar2 = *(int **)(lVar13 + 0x1d0);
        if (piVar6 != piVar2) {
          uVar8 = (long)piVar2 + (-4 - (long)piVar6);
          if (uVar8 < 0x1c) {
            uVar7 = 1;
LAB_007a1f28:
            do {
              piVar11 = piVar6 + 1;
              uVar7 = uVar7 & param_2 < *piVar6;
              piVar6 = piVar11;
            } while (piVar2 != piVar11);
          }
          else {
            uVar8 = (uVar8 >> 2) + 1;
            uVar10 = uVar8 & 0x7ffffffffffffff8;
            piVar11 = piVar6 + 4;
            uVar15 = 0x1000100010001;
            piVar6 = piVar6 + uVar10;
            uVar19 = 0x1000100010001;
            uVar16 = uVar10;
            do {
              piVar1 = piVar11 + -4;
              piVar3 = piVar11 + -2;
              piVar4 = piVar11 + 2;
              uVar20 = *(undefined8 *)piVar11;
              uVar16 = uVar16 - 8;
              piVar11 = piVar11 + 8;
              uVar15 = uVar15 & CONCAT26(-(ushort)(param_2 <
                                                  (int)((ulong)*(undefined8 *)piVar3 >> 0x20)),
                                         CONCAT24(-(ushort)(param_2 < (int)*(undefined8 *)piVar3),
                                                  CONCAT22(-(ushort)(param_2 <
                                                                    (int)((ulong)*(undefined8 *)
                                                                                  piVar1 >> 0x20)),
                                                           -(ushort)(param_2 <
                                                                    (int)*(undefined8 *)piVar1))));
              uVar19 = uVar19 & CONCAT26(-(ushort)(param_2 <
                                                  (int)((ulong)*(undefined8 *)piVar4 >> 0x20)),
                                         CONCAT24(-(ushort)(param_2 < (int)*(undefined8 *)piVar4),
                                                  CONCAT22(-(ushort)(param_2 <
                                                                    (int)((ulong)uVar20 >> 0x20)),
                                                           -(ushort)(param_2 < (int)uVar20))));
            } while (uVar16 != 0);
            uVar18 = (undefined4)((uVar19 & uVar15) >> 0x20);
            uVar16 = uVar19 & uVar15 & CONCAT44(uVar18,uVar18);
            uVar17 = (undefined2)(uVar16 >> 0x10);
            uVar7 = (uint)uVar16 & CONCAT22(uVar17,uVar17) & 0xffff;
            if (uVar8 != uVar10) goto LAB_007a1f28;
          }
          if (uVar7 == 0) {
            FUN_007a4448(lVar14,lVar9);
            lVar14 = lVar14 + 0x108;
          }
        }
        lVar5 = lVar9 + 0x108;
        lVar13 = lVar9;
      } while (lVar9 + 0x108 != lVar12);
      lVar12 = param_1[1];
    }
  }
  else {
    do {
      piVar6 = *(int **)(lVar13 + 0xc0);
      piVar2 = *(int **)(lVar13 + 200);
      if (piVar6 == piVar2) goto LAB_007a1e6c;
      uVar8 = (long)piVar2 + (-4 - (long)piVar6);
      if (uVar8 < 0x1c) {
        uVar7 = 1;
LAB_007a1e3c:
        do {
          piVar11 = piVar6 + 1;
          uVar7 = uVar7 & param_2 < *piVar6;
          piVar6 = piVar11;
        } while (piVar2 != piVar11);
      }
      else {
        uVar8 = (uVar8 >> 2) + 1;
        uVar10 = uVar8 & 0x7ffffffffffffff8;
        piVar11 = piVar6 + 4;
        uVar15 = 0x1000100010001;
        piVar6 = piVar6 + uVar10;
        uVar19 = 0x1000100010001;
        uVar16 = uVar10;
        do {
          piVar1 = piVar11 + -4;
          piVar3 = piVar11 + -2;
          piVar4 = piVar11 + 2;
          uVar20 = *(undefined8 *)piVar11;
          uVar16 = uVar16 - 8;
          piVar11 = piVar11 + 8;
          uVar15 = uVar15 & CONCAT26(-(ushort)(param_2 < (int)((ulong)*(undefined8 *)piVar3 >> 0x20)
                                              ),
                                     CONCAT24(-(ushort)(param_2 < (int)*(undefined8 *)piVar3),
                                              CONCAT22(-(ushort)(param_2 <
                                                                (int)((ulong)*(undefined8 *)piVar1
                                                                     >> 0x20)),
                                                       -(ushort)(param_2 <
                                                                (int)*(undefined8 *)piVar1))));
          uVar19 = uVar19 & CONCAT26(-(ushort)(param_2 < (int)((ulong)*(undefined8 *)piVar4 >> 0x20)
                                              ),
                                     CONCAT24(-(ushort)(param_2 < (int)*(undefined8 *)piVar4),
                                              CONCAT22(-(ushort)(param_2 <
                                                                (int)((ulong)uVar20 >> 0x20)),
                                                       -(ushort)(param_2 < (int)uVar20))));
        } while (uVar16 != 0);
        uVar18 = (undefined4)((uVar19 & uVar15) >> 0x20);
        uVar16 = uVar19 & uVar15 & CONCAT44(uVar18,uVar18);
        uVar17 = (undefined2)(uVar16 >> 0x10);
        uVar7 = (uint)uVar16 & CONCAT22(uVar17,uVar17) & 0xffff;
        if (uVar8 != uVar10) goto LAB_007a1e3c;
      }
      if (uVar7 != 0) goto LAB_007a1e6c;
      lVar13 = lVar13 + 0x108;
      lVar14 = lVar12;
    } while (lVar13 != lVar12);
  }
  FUN_007a13a4(param_1,lVar14,lVar12);
  return;
}


// ==== 007a2dd4  FUN_007a2dd4  size=1872

void FUN_007a2dd4(long *param_1)

{
  int iVar1;
  ulong uVar2;
  bool bVar3;
  int *piVar4;
  void *pvVar5;
  long lVar6;
  int *piVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long *plVar15;
  ulong uVar16;
  long *plVar17;
  int *piVar18;
  ulong uVar19;
  ulong uVar20;
  int *piVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  void *pvVar26;
  void *pvVar27;
  void *pvVar28;
  long *plVar29;
  long *plVar30;
  undefined2 uVar31;
  undefined8 uVar32;
  int *local_e8;
  int *local_e0;
  int *local_d8;
  long local_d0;
  int *local_c8;
  int *local_c0;
  long local_b0;
  int *piStack_a8;
  int *local_a0;
  void *local_90;
  ulong uStack_88;
  void *local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  
  uStack_88 = 0;
  local_90 = (void *)0x0;
  uStack_78 = 0;
  local_80 = (void *)0x0;
  local_70 = 0x3f800000;
  plVar17 = param_1 + 3;
  lVar11 = *plVar17;
  lVar6 = param_1[4];
  if (lVar6 != lVar11) {
    uVar20 = 1;
    uVar9 = 0;
    do {
      uVar10 = uVar9 + 1;
      uVar13 = (lVar6 - lVar11 >> 3) * -0x5555555555555555;
      uVar12 = uVar20;
      if (uVar10 <= uVar13 && uVar13 - uVar10 != 0) {
        do {
          if (uVar13 <= uVar9) {
                    /* try { // try from 007a351c to 007a3523 has its CatchHandler @ 007a35ac */
                    /* WARNING: Subroutine does not return */
            FUN_01914bb8(plVar17);
          }
          puVar14 = (undefined8 *)(lVar11 + uVar9 * 0x18);
          plVar15 = puVar14 + 1;
          plVar29 = (long *)*puVar14;
          if (plVar29 != plVar15) {
            do {
              local_b0 = plVar29[4];
                    /* try { // try from 007a2efc to 007a2f03 has its CatchHandler @ 007a35dc */
              FUN_0071175c(&piStack_a8,plVar29 + 5);
                    /* try { // try from 007a2f08 to 007a2f0f has its CatchHandler @ 007a35bc */
              FUN_018f308c(piStack_a8,local_a0,&local_d0);
              uVar13 = (param_1[4] - param_1[3] >> 3) * -0x5555555555555555;
              if (uVar13 < uVar9 || uVar13 - uVar9 == 0) {
                    /* try { // try from 007a3514 to 007a351b has its CatchHandler @ 007a35cc */
                    /* WARNING: Subroutine does not return */
                FUN_01914bb8(plVar17);
              }
              puVar14 = (undefined8 *)(param_1[3] + uVar9 * 0x18);
              plVar30 = (long *)*puVar14;
              while (plVar30 != puVar14 + 1) {
                local_d0 = plVar30[4];
                    /* try { // try from 007a2f50 to 007a2f57 has its CatchHandler @ 007a35ec */
                FUN_0071175c(&local_c8,plVar30 + 5);
                    /* try { // try from 007a2f5c to 007a2f63 has its CatchHandler @ 007a35fc */
                FUN_018f308c(local_c8,local_c0,&local_e8);
                piVar21 = local_a0;
                piVar7 = local_c0;
                local_e8 = (int *)0x0;
                local_e0 = (int *)0x0;
                local_d8 = (int *)0x0;
                piVar4 = (int *)0x0;
                if (piStack_a8 != local_a0) {
                  piVar18 = local_c8;
                  piVar4 = piStack_a8;
                  if (local_c8 != local_c0) {
                    do {
                      iVar1 = *piVar4;
                      if (iVar1 < *piVar18) {
                        piVar4 = piVar4 + 1;
                      }
                      else {
                        if (iVar1 <= *piVar18) {
                          if (local_e0 == local_d8) {
                    /* try { // try from 007a2fcc to 007a2fd7 has its CatchHandler @ 007a3604 */
                            FUN_006c160c(&local_e8,piVar4);
                          }
                          else {
                            *local_e0 = iVar1;
                            local_e0 = local_e0 + 1;
                          }
                          piVar4 = piVar4 + 1;
                        }
                        piVar18 = piVar18 + 1;
                      }
                    } while ((piVar18 != piVar7) && (piVar4 != piVar21));
                  }
                  uVar13 = (long)local_e0 - (long)local_e8 >> 2;
                  piVar4 = local_e8;
                  if (1 < uVar13) {
                    piVar7 = local_e8;
                    if ((local_e8 != local_e0) && (piVar21 = local_e8 + 1, piVar21 != local_e0)) {
                      lVar11 = *param_1;
                      uVar22 = (param_1[1] - lVar11 >> 3) * 0xf83e0f83e0f83e1;
                      piVar18 = local_e8;
                      do {
                        uVar24 = (ulong)*piVar18;
                        if (uVar22 < uVar24 || uVar22 - uVar24 == 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_01914bb8(param_1);
                        }
                        uVar25 = (ulong)*piVar21;
                        if (uVar22 < uVar25 || uVar22 - uVar25 == 0) {
                    /* try { // try from 007a34ec to 007a34fb has its CatchHandler @ 007a3634 */
                    /* WARNING: Subroutine does not return */
                          FUN_01914bb8(param_1);
                        }
                        piVar7 = piVar21;
                        if (*(double *)(*(long *)(lVar11 + uVar25 * 0x108 + 0xb0) + -8) <=
                            *(double *)(*(long *)(lVar11 + uVar24 * 0x108 + 0xb0) + -8)) {
                          piVar7 = piVar18;
                        }
                        piVar21 = piVar21 + 1;
                        piVar18 = piVar7;
                      } while (local_e0 != piVar21);
                    }
                    if ((long)local_e0 - (long)local_e8 != 0) {
                      uVar25 = (long)piVar7 - (long)local_e8;
                      uVar22 = 0;
                      uVar24 = (long)(uVar25 * 0x40000000) >> 0x20;
                      piVar7 = local_e0;
                      do {
                        if (uVar22 != (uVar25 >> 2 & 0xffffffff)) {
                          if (uStack_88 != 0) {
                            iVar1 = piVar4[uVar22];
                            uVar16 = (ulong)iVar1;
                            uVar32 = CONCAT17(POPCOUNT((char)(uStack_88 >> 0x38)),
                                              CONCAT16(POPCOUNT((char)(uStack_88 >> 0x30)),
                                                       CONCAT15(POPCOUNT((char)(uStack_88 >> 0x28)),
                                                                CONCAT14(POPCOUNT((char)(uStack_88
                                                                                        >> 0x20)),
                                                                         CONCAT13(POPCOUNT((char)(
                                                  uStack_88 >> 0x18)),
                                                  CONCAT12(POPCOUNT((char)(uStack_88 >> 0x10)),
                                                           CONCAT11(POPCOUNT((char)(uStack_88 >> 8))
                                                                    ,POPCOUNT((char)uStack_88)))))))
                                             );
                            uVar31 = NEON_uaddlv(uVar32,1);
                            uVar23 = CONCAT62((int6)((ulong)uVar32 >> 0x10),uVar31) & 0xffffffff;
                            if (uVar23 < 2) {
                              uVar19 = uStack_88 - 1 & uVar16;
                            }
                            else {
                              uVar19 = uVar16;
                              if (uStack_88 <= uVar16) {
                                uVar19 = 0;
                                if (uStack_88 != 0) {
                                  uVar19 = uVar16 / uStack_88;
                                }
                                uVar19 = uVar16 - uVar19 * uStack_88;
                              }
                            }
                            plVar8 = *(long **)((long)local_90 + uVar19 * 8);
                            if ((plVar8 != (long *)0x0) &&
                               (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
                              if (uVar23 < 2) {
                                do {
                                  if (plVar8[1] == uVar16) {
                                    if ((int)plVar8[2] == iVar1) goto LAB_007a30b4;
                                  }
                                  else if ((plVar8[1] & uStack_88 - 1) != uVar19) break;
                                  plVar8 = (long *)*plVar8;
                                } while (plVar8 != (long *)0x0);
                              }
                              else {
                                do {
                                  uVar23 = plVar8[1];
                                  if (uVar23 == uVar16) {
                                    if ((int)plVar8[2] == iVar1) goto LAB_007a30b4;
                                  }
                                  else {
                                    if (uStack_88 <= uVar23) {
                                      uVar2 = 0;
                                      if (uStack_88 != 0) {
                                        uVar2 = uVar23 / uStack_88;
                                      }
                                      uVar23 = uVar23 - uVar2 * uStack_88;
                                    }
                                    if (uVar23 != uVar19) break;
                                  }
                                  plVar8 = (long *)*plVar8;
                                } while (plVar8 != (long *)0x0);
                              }
                            }
                          }
                          if (uVar13 <= uVar24) {
                    /* WARNING: Subroutine does not return */
                            FUN_01914bb8(&local_e8);
                          }
                          uVar13 = (ulong)piVar4[uVar24];
                          uVar16 = (param_1[1] - *param_1 >> 3) * 0xf83e0f83e0f83e1;
                          if (uVar16 < uVar13 || uVar16 - uVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_01914bb8(param_1);
                          }
                          lVar11 = *param_1 + uVar13 * 0x108;
                    /* try { // try from 007a31d8 to 007a31ff has its CatchHandler @ 007a3614 */
                          FUN_007a15a0(*(undefined8 *)(*(long *)(lVar11 + 0xb0) + -8),param_1,uVar13
                                       ,lVar11,lVar11 + 0x18,lVar11 + 0x60);
                          if ((ulong)((long)local_e0 - (long)local_e8 >> 2) <= uVar22) {
                    /* try { // try from 007a34fc to 007a3513 has its CatchHandler @ 007a3624 */
                    /* WARNING: Subroutine does not return */
                            FUN_01914bb8(&local_e8);
                          }
                          FUN_007a4914(&local_90,local_e8 + uVar22,local_e8 + uVar22);
                          piVar4 = local_e8;
                          piVar7 = local_e0;
                        }
LAB_007a30b4:
                        uVar22 = uVar22 + 1;
                        uVar13 = (long)piVar7 - (long)piVar4 >> 2;
                      } while (uVar22 < uVar13);
                    }
                  }
                }
                if (piVar4 != (int *)0x0) {
                  local_e0 = piVar4;
                  free(piVar4);
                }
                if (local_c8 != (int *)0x0) {
                  local_c0 = local_c8;
                  free(local_c8);
                }
                plVar8 = (long *)plVar30[1];
                if ((long *)plVar30[1] == (long *)0x0) {
                  plVar8 = plVar30 + 2;
                  bVar3 = *(long **)*plVar8 != plVar30;
                  plVar30 = (long *)*plVar8;
                  if (bVar3) {
                    do {
                      lVar11 = *plVar8;
                      plVar8 = (long *)(lVar11 + 0x10);
                      plVar30 = (long *)*plVar8;
                    } while (*plVar30 != lVar11);
                  }
                }
                else {
                  do {
                    plVar30 = plVar8;
                    plVar8 = (long *)*plVar30;
                  } while ((long *)*plVar30 != (long *)0x0);
                }
              }
              if (piStack_a8 != (int *)0x0) {
                local_a0 = piStack_a8;
                free(piStack_a8);
              }
              plVar30 = (long *)plVar29[1];
              if ((long *)plVar29[1] == (long *)0x0) {
                plVar30 = plVar29 + 2;
                plVar8 = (long *)*plVar30;
                if ((long *)*plVar8 != plVar29) {
                  do {
                    lVar11 = *plVar30;
                    plVar30 = (long *)(lVar11 + 0x10);
                    plVar8 = (long *)*plVar30;
                  } while (*plVar8 != lVar11);
                }
              }
              else {
                do {
                  plVar8 = plVar30;
                  plVar30 = (long *)*plVar8;
                } while ((long *)*plVar8 != (long *)0x0);
              }
              plVar29 = plVar8;
            } while (plVar8 != plVar15);
            lVar11 = param_1[3];
            lVar6 = param_1[4];
          }
          uVar13 = (lVar6 - lVar11 >> 3) * -0x5555555555555555;
          uVar12 = uVar12 + 1;
        } while (uVar12 <= uVar13 && uVar13 - uVar12 != 0);
      }
      uVar12 = (lVar6 - lVar11 >> 3) * -0x5555555555555555;
      uVar20 = uVar20 + 1;
      uVar9 = uVar10;
    } while (uVar10 <= uVar12 && uVar12 - uVar10 != 0);
  }
  local_b0 = 0;
  piStack_a8 = (int *)0x0;
  local_a0 = (int *)0x0;
  pvVar5 = (void *)*param_1;
  pvVar26 = (void *)param_1[1];
  pvVar27 = pvVar26;
  if (pvVar26 != pvVar5) {
    uVar20 = 0;
    do {
      piVar7 = piStack_a8;
      if (uStack_88 != 0) {
        uVar32 = CONCAT17(POPCOUNT((char)(uStack_88 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uStack_88 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uStack_88 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uStack_88 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uStack_88 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uStack_88 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uStack_88 >> 8)),POPCOUNT((char)uStack_88))))))));
        uVar31 = NEON_uaddlv(uVar32,1);
        uVar9 = CONCAT62((int6)((ulong)uVar32 >> 0x10),uVar31) & 0xffffffff;
        if (uVar9 < 2) {
          uVar10 = uStack_88 + 0x7fffffff & uVar20;
        }
        else {
          uVar10 = uVar20;
          if (uStack_88 <= uVar20) {
            uVar10 = 0;
            if (uStack_88 != 0) {
              uVar10 = uVar20 / uStack_88;
            }
            uVar10 = uVar20 - uVar10 * uStack_88;
          }
        }
        plVar17 = *(long **)((long)local_90 + uVar10 * 8);
        if ((plVar17 != (long *)0x0) && (plVar17 = (long *)*plVar17, plVar17 != (long *)0x0)) {
          if (uVar9 < 2) {
            do {
              if (plVar17[1] == uVar20) {
                if (uVar20 == *(uint *)(plVar17 + 2)) goto LAB_007a3308;
              }
              else if ((plVar17[1] & uStack_88 - 1) != uVar10) break;
              plVar17 = (long *)*plVar17;
            } while (plVar17 != (long *)0x0);
          }
          else {
            do {
              uVar9 = plVar17[1];
              if (uVar9 == uVar20) {
                if (uVar20 == *(uint *)(plVar17 + 2)) goto LAB_007a3308;
              }
              else {
                if (uStack_88 <= uVar9) {
                  uVar12 = 0;
                  if (uStack_88 != 0) {
                    uVar12 = uVar9 / uStack_88;
                  }
                  uVar9 = uVar9 - uVar12 * uStack_88;
                }
                if (uVar9 != uVar10) break;
              }
              plVar17 = (long *)*plVar17;
            } while (plVar17 != (long *)0x0);
          }
        }
      }
      if (piStack_a8 == local_a0) {
                    /* try { // try from 007a3300 to 007a3307 has its CatchHandler @ 007a3524 */
        FUN_007a4b74(&local_b0,(void *)((long)pvVar5 + uVar20 * 0x108));
      }
      else {
                    /* try { // try from 007a3404 to 007a340b has its CatchHandler @ 007a352c */
        FUN_00767fa0(piStack_a8);
        piStack_a8 = piVar7 + 0x42;
      }
LAB_007a3308:
      pvVar5 = (void *)*param_1;
      pvVar26 = (void *)param_1[1];
      uVar20 = uVar20 + 1;
      uVar9 = ((long)pvVar26 - (long)pvVar5 >> 3) * 0xf83e0f83e0f83e1;
      pvVar27 = pvVar5;
    } while (uVar20 <= uVar9 && uVar9 - uVar20 != 0);
  }
  if (pvVar27 != (void *)0x0) {
    pvVar5 = pvVar27;
    if (pvVar26 != pvVar27) {
      do {
        if (*(void **)((long)pvVar26 + -0x18) != (void *)0x0) {
          free(*(void **)((long)pvVar26 + -0x18));
        }
        pvVar5 = *(void **)((long)pvVar26 + -0x30);
        if (pvVar5 != (void *)0x0) {
          *(void **)((long)pvVar26 + -0x28) = pvVar5;
          free(pvVar5);
        }
        pvVar5 = *(void **)((long)pvVar26 + -0x48);
        if (pvVar5 != (void *)0x0) {
          *(void **)((long)pvVar26 + -0x40) = pvVar5;
          free(pvVar5);
        }
        pvVar5 = *(void **)((long)pvVar26 + -0x60);
        pvVar28 = (void *)((long)pvVar26 + -0x108);
        if (pvVar5 != (void *)0x0) {
          *(void **)((long)pvVar26 + -0x58) = pvVar5;
          free(pvVar5);
        }
        pvVar26 = pvVar28;
      } while (pvVar27 != pvVar28);
      pvVar5 = (void *)*param_1;
    }
    param_1[1] = (long)pvVar27;
    free(pvVar5);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  param_1[1] = (long)piStack_a8;
  *param_1 = local_b0;
  param_1[2] = (long)local_a0;
  pvVar5 = local_90;
  puVar14 = (undefined8 *)local_80;
  while (puVar14 != (undefined8 *)0x0) {
    pvVar26 = (void *)*puVar14;
    local_90 = pvVar5;
    free(puVar14);
    pvVar5 = local_90;
    puVar14 = (undefined8 *)pvVar26;
  }
  local_90 = (void *)0x0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  return;
}


// ==== 007a36ac  FUN_007a36ac  size=656

void FUN_007a36ac(long *param_1,ulong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  lVar3 = param_1[2];
  puVar5 = (undefined4 *)*param_1;
  if ((ulong)(lVar3 - (long)puVar5 >> 2) < param_2) {
    if (puVar5 != (undefined4 *)0x0) {
      param_1[1] = (long)puVar5;
      free(puVar5);
      lVar3 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (param_2 >> 0x3e != 0) {
LAB_007a3934:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    uVar6 = param_2;
    if (param_2 <= (ulong)(lVar3 >> 1)) {
      uVar6 = lVar3 >> 1;
    }
    if (0x1ffffffffffffffe < (ulong)(lVar3 >> 2)) {
      uVar6 = 0x3fffffffffffffff;
    }
    if (uVar6 >> 0x3e != 0) goto LAB_007a3934;
    puVar2 = (undefined4 *)FUN_0068b3fc(uVar6 * 4);
    *param_1 = (long)puVar2;
    param_1[1] = (long)puVar2;
    param_1[2] = (long)(puVar2 + uVar6);
    uVar1 = *param_3;
    uVar6 = param_2 * 4 - 4;
    puVar5 = puVar2;
    if (0x1b < uVar6) {
      uVar6 = (uVar6 >> 2) + 1;
      uVar9 = uVar6 & 0x7ffffffffffffff8;
      puVar5 = puVar2 + uVar9;
      puVar8 = (undefined8 *)(puVar2 + 4);
      uVar4 = uVar9;
      do {
        puVar8[-1] = CONCAT44(uVar1,uVar1);
        puVar8[-2] = CONCAT44(uVar1,uVar1);
        puVar8[1] = CONCAT44(uVar1,uVar1);
        *puVar8 = CONCAT44(uVar1,uVar1);
        uVar4 = uVar4 - 8;
        puVar8 = puVar8 + 4;
      } while (uVar4 != 0);
      if (uVar6 == uVar9) goto LAB_007a379c;
    }
    do {
      puVar7 = puVar5 + 1;
      *puVar5 = uVar1;
      puVar5 = puVar7;
    } while (puVar2 + param_2 != puVar7);
LAB_007a379c:
    param_1[1] = (long)(puVar2 + param_2);
    return;
  }
  lVar3 = param_1[1];
  uVar4 = lVar3 - (long)puVar5;
  uVar9 = (long)uVar4 >> 2;
  uVar6 = uVar9;
  if (param_2 <= uVar9) {
    uVar6 = param_2;
  }
  if (uVar6 != 0) {
    puVar2 = puVar5;
    uVar11 = uVar6;
    if ((7 < uVar6) &&
       (((undefined4 *)((long)param_3 + 1U) <= puVar5 || (puVar5 + uVar6 <= param_3)))) {
      uVar1 = *param_3;
      uVar10 = uVar6 & 0xfffffffffffffff8;
      uVar11 = uVar6 & 7;
      puVar8 = (undefined8 *)(puVar5 + 4);
      uVar12 = uVar10;
      do {
        puVar8[-1] = CONCAT44(uVar1,uVar1);
        puVar8[-2] = CONCAT44(uVar1,uVar1);
        puVar8[1] = CONCAT44(uVar1,uVar1);
        *puVar8 = CONCAT44(uVar1,uVar1);
        uVar12 = uVar12 - 8;
        puVar8 = puVar8 + 4;
      } while (uVar12 != 0);
      puVar2 = puVar5 + uVar10;
      if (uVar6 == uVar10) goto LAB_007a382c;
    }
    do {
      uVar11 = uVar11 - 1;
      *puVar2 = *param_3;
      puVar2 = puVar2 + 1;
    } while (uVar11 != 0);
  }
LAB_007a382c:
  if (param_2 <= uVar9) {
    param_1[1] = *param_1 + param_2 * 4;
    return;
  }
  puVar7 = (undefined4 *)param_1[1];
  puVar2 = puVar7;
  if (param_2 - uVar9 != 0) {
    uVar6 = (long)puVar5 - lVar3;
    uVar11 = uVar4;
    if ((long)uVar4 < 0) {
      uVar11 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar11) {
      uVar11 = 1;
    }
    uVar12 = uVar6;
    if ((long)uVar6 <= (long)uVar4) {
      uVar12 = uVar4;
    }
    uVar11 = (param_2 * 4 + uVar11 * (uVar12 >> 2) * -4) - 4;
    puVar2 = puVar7 + (param_2 - uVar9);
    if (0x1b < uVar11) {
      uVar9 = uVar4;
      if ((long)uVar4 < 0) {
        uVar9 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar9) {
        uVar9 = 1;
      }
      if ((long)uVar6 <= (long)uVar4) {
        uVar6 = uVar4;
      }
      if (((undefined4 *)((long)param_3 + 1U) <= puVar7) ||
         (puVar7 + (param_2 - uVar9 * (uVar6 >> 2)) <= param_3)) {
        uVar1 = *param_3;
        uVar6 = (uVar11 >> 2) + 1;
        uVar9 = uVar6 & 0x7ffffffffffffff8;
        puVar8 = (undefined8 *)(puVar7 + 4);
        uVar4 = uVar9;
        do {
          puVar8[-1] = CONCAT44(uVar1,uVar1);
          puVar8[-2] = CONCAT44(uVar1,uVar1);
          puVar8[1] = CONCAT44(uVar1,uVar1);
          *puVar8 = CONCAT44(uVar1,uVar1);
          uVar4 = uVar4 - 8;
          puVar8 = puVar8 + 4;
        } while (uVar4 != 0);
        puVar7 = puVar7 + uVar9;
        if (uVar6 == uVar9) goto LAB_007a3904;
      }
    }
    do {
      puVar5 = puVar7 + 1;
      *puVar7 = *param_3;
      puVar7 = puVar5;
    } while (puVar2 != puVar5);
  }
LAB_007a3904:
  param_1[1] = (long)puVar2;
  return;
}


// ==== 007a393c  FUN_007a393c  size=208

void FUN_007a393c(undefined8 *param_1,ulong param_2,undefined1 *param_3)

{
  void *__ptr;
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 local_48;
  undefined4 local_40;
  void *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  param_1[1] = 0;
  if (param_2 != 0) {
    uVar2 = param_1[2] * 0x40;
    if (uVar2 < param_2) {
      local_38 = (void *)0x0;
      local_30 = 0;
      uStack_28 = 0;
      if ((long)param_2 < 0) {
                    /* try { // try from 007a3a04 to 007a3a0b has its CatchHandler @ 007a3a0c */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_1);
      }
      if (uVar2 < 0x3fffffffffffffff) {
        uVar1 = param_1[2] << 7;
        uVar2 = param_2 + 0x3f & 0xffffffffffffffc0;
        if (uVar2 <= uVar1) {
          uVar2 = uVar1;
        }
      }
      else {
        uVar2 = 0x7fffffffffffffff;
      }
                    /* try { // try from 007a39a8 to 007a39af has its CatchHandler @ 007a3a0c */
      FUN_007a3b40(&local_38,uVar2);
      __ptr = (void *)*param_1;
      uVar3 = param_1[2];
      local_30 = param_1[1];
      *param_1 = local_38;
      param_1[1] = param_2;
      param_1[2] = uStack_28;
      local_38 = __ptr;
      uStack_28 = uVar3;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
    }
    else {
      param_1[1] = param_2;
    }
    local_48 = *param_1;
    local_40 = 0;
    FUN_007a0610(&local_48,param_2,*param_3);
  }
  return;
}


// ==== 007a3a28  FUN_007a3a28  size=280

void FUN_007a3a28(long *param_1,long *param_2)

{
  double *pdVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  pdVar1 = (double *)*param_2;
  pdVar2 = (double *)*param_1;
  dVar6 = pdVar1[4] * pdVar1[8] - pdVar1[5] * pdVar1[7];
  dVar5 = pdVar1[5] * pdVar1[1] - pdVar1[4] * pdVar1[2];
  dVar3 = pdVar1[7] * pdVar1[2] - pdVar1[8] * pdVar1[1];
  dVar4 = 1.0 / (dVar5 * pdVar1[6] + pdVar1[3] * dVar3 + *pdVar1 * dVar6);
  pdVar2[1] = dVar3 * dVar4;
  *pdVar2 = dVar6 * dVar4;
  pdVar2[2] = dVar5 * dVar4;
  *(double *)(*param_1 + 0x18) = dVar4 * (pdVar1[5] * pdVar1[6] - pdVar1[3] * pdVar1[8]);
  *(double *)(*param_1 + 0x20) = dVar4 * (pdVar1[8] * *pdVar1 - pdVar1[6] * pdVar1[2]);
  *(double *)(*param_1 + 0x28) = dVar4 * (pdVar1[2] * pdVar1[3] - *pdVar1 * pdVar1[5]);
  *(double *)(*param_1 + 0x30) = dVar4 * (pdVar1[3] * pdVar1[7] - pdVar1[4] * pdVar1[6]);
  *(double *)(*param_1 + 0x38) = dVar4 * (pdVar1[6] * pdVar1[1] - pdVar1[7] * *pdVar1);
  *(double *)(*param_1 + 0x40) = dVar4 * (*pdVar1 * pdVar1[4] - pdVar1[1] * pdVar1[3]);
  return;
}


// ==== 007a3b40  FUN_007a3b40  size=184

void FUN_007a3b40(long *param_1,ulong param_2)

{
  void *__ptr;
  long lVar1;
  long lVar2;
  long local_58;
  uint local_50;
  long local_48;
  undefined4 local_40;
  void *local_38;
  long local_30;
  long lStack_28;
  
  if ((ulong)(param_1[2] * 0x40) < param_2) {
    local_38 = (void *)0x0;
    local_30 = 0;
    lStack_28 = 0;
    if ((long)param_2 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_38);
    }
    lVar1 = (param_2 - 1 >> 6) + 1;
                    /* try { // try from 007a3b78 to 007a3bf7 has its CatchHandler @ 007a3bf8 */
    local_38 = (void *)FUN_0068b3fc(lVar1 * 8);
    local_30 = 0;
    local_48 = *param_1;
    local_40 = 0;
    local_50 = (uint)param_1[1] & 0x3f;
    local_58 = local_48 + ((ulong)param_1[1] >> 3 & 0x1ffffffffffffff8);
    lStack_28 = lVar1;
    FUN_007a3c14(&local_38,&local_48,&local_58);
    __ptr = (void *)*param_1;
    *param_1 = (long)local_38;
    lVar2 = param_1[2];
    lVar1 = param_1[1];
    param_1[2] = lStack_28;
    param_1[1] = local_30;
    if (__ptr != (void *)0x0) {
      local_38 = __ptr;
      local_30 = lVar1;
      lStack_28 = lVar2;
      free(__ptr);
    }
  }
  return;
}


// ==== 007a3c14  FUN_007a3c14  size=252

void FUN_007a3c14(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 auStack_50 [16];
  long local_40;
  uint local_38;
  long local_30;
  undefined4 local_28;
  long local_20;
  uint local_18;
  
  uVar3 = param_1[1];
  uVar1 = (uVar3 - *(uint *)(param_2 + 1)) + (ulong)*(uint *)(param_3 + 1) +
          (*param_3 - *param_2) * 8;
  param_1[1] = uVar1;
  if ((uVar3 == 0) || (0x3f < (uVar1 - 1 ^ uVar3 - 1))) {
    uVar2 = 0;
    if (0x40 < uVar1) {
      uVar2 = uVar1 - 1 >> 6;
    }
    *(undefined8 *)(*param_1 + uVar2 * 8) = 0;
  }
  local_18 = *(uint *)(param_2 + 1);
  local_20 = *param_2;
  local_30 = *param_3;
  local_28 = (undefined4)param_3[1];
  local_38 = (uint)uVar3 & 0x3f;
  local_40 = *param_1 + (uVar3 >> 3 & 0x1ffffffffffffff8);
  if (local_18 == local_38) {
    local_38 = local_18;
    FUN_007a3d10(auStack_50,&local_20,&local_30,&local_40);
    return;
  }
  FUN_007a3e84(auStack_50,&local_20,&local_30,&local_40);
  return;
}


// ==== 007a3d10  FUN_007a3d10  size=372

void FUN_007a3d10(long *param_1,long *param_2,long *param_3,long *param_4)

{
  uint uVar1;
  ulong *__src;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  size_t __n;
  ulong uVar7;
  
  __src = (ulong *)*param_2;
  uVar1 = *(uint *)(param_2 + 1);
  uVar7 = ((ulong)*(uint *)(param_3 + 1) + (*param_3 - (long)__src) * 8) - (ulong)uVar1;
  if (0 < (long)uVar7) {
    if (uVar1 != 0) {
      uVar2 = (ulong)(0x40 - uVar1);
      uVar6 = uVar7;
      if ((long)uVar2 <= (long)uVar7) {
        uVar6 = uVar2;
      }
      uVar2 = 0xffffffffffffffffU >> (uVar2 - uVar6 & 0x3f) & -1L << ((ulong)uVar1 & 0x3f);
      uVar4 = *__src;
      *(ulong *)*param_4 = *(ulong *)*param_4 & (uVar2 ^ 0xffffffffffffffff);
      uVar7 = uVar7 - uVar6;
      *(ulong *)*param_4 = *(ulong *)*param_4 | uVar4 & uVar2;
      lVar3 = uVar6 + *(uint *)(param_4 + 1);
      lVar5 = lVar3 + 0x3f;
      if (-1 < lVar3) {
        lVar5 = lVar3;
      }
      *param_4 = *param_4 + (lVar5 >> 6) * 8;
      *(int *)(param_4 + 1) = (int)lVar3 + (int)(lVar5 >> 6) * -0x40;
      __src = (ulong *)(*param_2 + 8);
      *param_2 = (long)__src;
    }
    uVar6 = uVar7 + 0x3f;
    if (-1 < (long)uVar7) {
      uVar6 = uVar7;
    }
    __n = ((long)uVar6 >> 6) * 8;
    memmove((void *)*param_4,__src,__n);
    lVar3 = (long)uVar7 % 0x40;
    *param_4 = *param_4 + __n;
    if (0 < lVar3) {
      lVar5 = *param_2;
      uVar6 = 0xffffffffffffffff >> (-lVar3 & 0x3fU);
      *param_2 = lVar5 + __n;
      uVar7 = *(ulong *)(lVar5 + __n);
      *(ulong *)*param_4 = *(ulong *)*param_4 & (uVar6 ^ 0xffffffffffffffff);
      *(ulong *)*param_4 = *(ulong *)*param_4 | uVar7 & uVar6;
      *(int *)(param_4 + 1) = (int)lVar3;
    }
  }
  *param_1 = *param_4;
  *(int *)(param_1 + 1) = (int)param_4[1];
  return;
}


// ==== 007a3e84  FUN_007a3e84  size=680

void FUN_007a3e84(long *param_1,long *param_2,long *param_3,long *param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  
  puVar8 = (ulong *)*param_2;
  uVar2 = *(uint *)(param_2 + 1);
  uVar6 = ((ulong)*(uint *)(param_3 + 1) + (*param_3 - (long)puVar8) * 8) - (ulong)uVar2;
  if (0 < (long)uVar6) {
    if (uVar2 != 0) {
      uVar12 = (ulong)(0x40 - uVar2);
      uVar7 = uVar6;
      if ((long)uVar12 <= (long)uVar6) {
        uVar7 = uVar12;
      }
      uVar5 = (ulong)(0x40 - *(uint *)(param_4 + 1));
      uVar11 = uVar5;
      if (uVar7 <= uVar5) {
        uVar11 = uVar7;
      }
      uVar9 = *puVar8;
      *(ulong *)*param_4 =
           *(ulong *)*param_4 &
           (0xffffffffffffffffU >> (uVar5 - uVar11 & 0x3f) &
            -1L << ((ulong)*(uint *)(param_4 + 1) & 0x3f) ^ 0xffffffffffffffff);
      uVar3 = *(uint *)(param_4 + 1);
      uVar4 = *(uint *)(param_2 + 1);
      uVar9 = 0xffffffffffffffffU >> (uVar12 - uVar7 & 0x3f) & -1L << ((ulong)uVar2 & 0x3f) & uVar9;
      uVar12 = uVar9 << ((ulong)(uVar3 - uVar4) & 0x3f);
      if (uVar3 < uVar4 || uVar3 - uVar4 == 0) {
        uVar12 = uVar9 >> ((ulong)(uVar4 - uVar3) & 0x3f);
      }
      *(ulong *)*param_4 = *(ulong *)*param_4 | uVar12;
      uVar6 = uVar6 - uVar7;
      lVar10 = uVar7 - uVar11;
      puVar8 = (ulong *)(*param_4 + (uVar11 + *(uint *)(param_4 + 1) >> 3 & 0x1ffffffffffffff8));
      *param_4 = (long)puVar8;
      *(uint *)(param_4 + 1) = *(uint *)(param_4 + 1) + (int)uVar11 & 0x3f;
      if (0 < lVar10) {
        *puVar8 = *puVar8 & (0xffffffffffffffffU >> (-lVar10 & 0x3fU) ^ 0xffffffffffffffff);
        *(ulong *)*param_4 = uVar9 >> (uVar11 + *(uint *)(param_2 + 1) & 0x3f) | *(ulong *)*param_4;
        *(int *)(param_4 + 1) = (int)lVar10;
      }
      puVar8 = (ulong *)(*param_2 + 8);
      *param_2 = (long)puVar8;
    }
    uVar2 = 0x40 - *(uint *)(param_4 + 1);
    if (0x3f < (long)uVar6) {
      uVar12 = -1L << ((ulong)*(uint *)(param_4 + 1) & 0x3f);
      uVar7 = uVar6;
      do {
        uVar6 = *puVar8;
        *(ulong *)*param_4 = *(ulong *)*param_4 & ~uVar12;
        *(ulong *)*param_4 = *(ulong *)*param_4 | uVar6 << ((ulong)*(uint *)(param_4 + 1) & 0x3f);
        lVar10 = *param_4;
        *param_4 = lVar10 + 8;
        *(ulong *)(lVar10 + 8) = *(ulong *)(lVar10 + 8) & uVar12;
        *(ulong *)*param_4 = *(ulong *)*param_4 | uVar6 >> ((ulong)uVar2 & 0x3f);
        uVar6 = uVar7 - 0x40;
        puVar8 = (ulong *)(*param_2 + 8);
        *param_2 = (long)puVar8;
        bVar1 = 0x7f < (long)uVar7;
        uVar7 = uVar6;
      } while (bVar1);
    }
    if (0 < (long)uVar6) {
      uVar12 = (ulong)uVar2;
      uVar11 = *puVar8;
      uVar7 = uVar12;
      if ((long)uVar6 <= (long)uVar12) {
        uVar7 = uVar6;
      }
      *(ulong *)*param_4 =
           *(ulong *)*param_4 &
           (-1L << ((ulong)*(uint *)(param_4 + 1) & 0x3f) &
            0xffffffffffffffffU >> (uVar12 - uVar7 & 0x3f) ^ 0xffffffffffffffff);
      uVar11 = uVar11 & 0xffffffffffffffffU >> (-uVar6 & 0x3f);
      lVar10 = uVar6 - uVar7;
      *(ulong *)*param_4 = *(ulong *)*param_4 | uVar11 << ((ulong)*(uint *)(param_4 + 1) & 0x3f);
      puVar8 = (ulong *)(*param_4 + (uVar7 + *(uint *)(param_4 + 1) >> 3 & 0x1ffffffffffffff8));
      *param_4 = (long)puVar8;
      *(uint *)(param_4 + 1) = *(uint *)(param_4 + 1) + (int)uVar7 & 0x3f;
      if (0 < lVar10) {
        *puVar8 = *puVar8 & (0xffffffffffffffffU >> (-lVar10 & 0x3fU) ^ 0xffffffffffffffff);
        *(ulong *)*param_4 = *(ulong *)*param_4 | uVar11 >> (uVar7 & 0x3f);
        *(int *)(param_4 + 1) = (int)lVar10;
      }
    }
  }
  *param_1 = *param_4;
  *(int *)(param_1 + 1) = (int)param_4[1];
  return;
}


// ==== 007a412c  FUN_007a412c  size=796

void FUN_007a412c(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  void *pvVar2;
  void *pvVar3;
  void *__ptr_00;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  lVar8 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar8 * 0xf83e0f83e0f83e1 + 1;
  if (0xf83e0f83e0f83e < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[2] - *param_1 >> 3;
  uVar6 = lVar5 * 0x1f07c1f07c1f07c2;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0x7c1f07c1f07c1e < (ulong)(lVar5 * 0xf83e0f83e0f83e1)) {
    uVar1 = 0xf83e0f83e0f83e;
  }
  if (uVar1 == 0) {
    lVar5 = 0;
  }
  else {
    if (0xf83e0f83e0f83e < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar1 * 0x108);
  }
  uVar13 = param_2[2];
  uVar10 = param_2[5];
  uVar7 = param_2[4];
  uVar12 = param_2[1];
  uVar11 = *param_2;
  puVar4 = (undefined8 *)(lVar5 + lVar8 * 8);
  puVar4[3] = param_2[3];
  puVar4[2] = uVar13;
  puVar4[5] = uVar10;
  puVar4[4] = uVar7;
  puVar4[1] = uVar12;
  *puVar4 = uVar11;
  uVar11 = param_2[10];
  uVar10 = param_2[0xd];
  uVar7 = param_2[0xc];
  uVar15 = param_2[7];
  uVar14 = param_2[6];
  uVar13 = param_2[9];
  uVar12 = param_2[8];
  lVar5 = lVar5 + uVar1 * 0x108;
  puVar4[0xb] = param_2[0xb];
  puVar4[10] = uVar11;
  puVar4[0xd] = uVar10;
  puVar4[0xc] = uVar7;
  puVar4[7] = uVar15;
  puVar4[6] = uVar14;
  puVar4[9] = uVar13;
  puVar4[8] = uVar12;
  uVar11 = param_2[0xf];
  uVar10 = param_2[0xe];
  uVar13 = param_2[0x11];
  uVar12 = param_2[0x10];
  uVar7 = param_2[0x14];
  uVar15 = param_2[0x13];
  uVar14 = param_2[0x12];
  puVar4[0x16] = 0;
  puVar4[0x17] = 0;
  puVar4[0xf] = uVar11;
  puVar4[0xe] = uVar10;
  puVar4[0x14] = uVar7;
  puVar4[0x11] = uVar13;
  puVar4[0x10] = uVar12;
  puVar4[0x13] = uVar15;
  puVar4[0x12] = uVar14;
  uVar7 = param_2[0x15];
  puVar4[0x16] = param_2[0x16];
  puVar4[0x15] = uVar7;
  puVar4[0x17] = param_2[0x17];
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  puVar4[0x19] = 0;
  puVar4[0x1a] = 0;
  uVar7 = param_2[0x18];
  puVar4[0x19] = param_2[0x19];
  puVar4[0x18] = uVar7;
  puVar4[0x1a] = param_2[0x1a];
  param_2[0x19] = 0;
  param_2[0x1a] = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  puVar4[0x1c] = 0;
  puVar4[0x1d] = 0;
  uVar7 = param_2[0x1b];
  puVar4[0x1c] = param_2[0x1c];
  puVar4[0x1b] = uVar7;
  uVar7 = param_2[0x1d];
  uVar10 = param_2[0x1e];
  param_2[0x1b] = 0;
  param_2[0x1c] = 0;
  param_2[0x1d] = 0;
  param_2[0x1e] = 0;
  puVar4[0x1d] = uVar7;
  puVar4[0x1e] = uVar10;
  uVar7 = param_2[0x1f];
  puVar4[0x20] = param_2[0x20];
  puVar4[0x1f] = uVar7;
  param_2[0x1f] = 0;
  param_2[0x20] = 0;
  __ptr = (void *)*param_1;
  pvVar3 = (void *)param_1[1];
  if (pvVar3 == __ptr) {
    *param_1 = (long)puVar4;
    param_1[1] = (long)(puVar4 + 0x21);
    param_1[2] = lVar5;
  }
  else {
    lVar8 = 0;
    do {
      uVar7 = *(undefined8 *)((long)pvVar3 + lVar8 + -0xa8);
      uVar11 = *(undefined8 *)((long)pvVar3 + lVar8 + -0xb0);
      uVar10 = *(undefined8 *)((long)pvVar3 + lVar8 + -0xb8);
      uVar13 = *(undefined8 *)((long)pvVar3 + lVar8 + -0xc0);
      uVar12 = *(undefined8 *)((long)pvVar3 + lVar8 + -200);
      uVar15 = *(undefined8 *)((long)pvVar3 + lVar8 + -0xd0);
      uVar14 = *(undefined8 *)((long)pvVar3 + lVar8 + -0xd8);
      *(undefined8 *)((long)puVar4 + lVar8 + -0xa0) = *(undefined8 *)((long)pvVar3 + lVar8 + -0xa0);
      *(undefined8 *)((long)puVar4 + lVar8 + -0xa8) = uVar7;
      *(undefined8 *)((long)puVar4 + lVar8 + -0xb0) = uVar11;
      *(undefined8 *)((long)puVar4 + lVar8 + -0xb8) = uVar10;
      *(undefined8 *)((long)puVar4 + lVar8 + -0xc0) = uVar13;
      *(undefined8 *)((long)puVar4 + lVar8 + -200) = uVar12;
      *(undefined8 *)((long)puVar4 + lVar8 + -0xd0) = uVar15;
      *(undefined8 *)((long)puVar4 + lVar8 + -0xd8) = uVar14;
      uVar10 = *(undefined8 *)((long)pvVar3 + lVar8 + -0x70);
      uVar7 = *(undefined8 *)((long)pvVar3 + lVar8 + -0x78);
      uVar12 = *(undefined8 *)((long)pvVar3 + lVar8 + -0x80);
      uVar11 = *(undefined8 *)((long)pvVar3 + lVar8 + -0x88);
      uVar14 = *(undefined8 *)((long)pvVar3 + lVar8 + -0x90);
      uVar13 = *(undefined8 *)((long)pvVar3 + lVar8 + -0x98);
      *(undefined8 *)((long)puVar4 + lVar8 + -0x68) = *(undefined8 *)((long)pvVar3 + lVar8 + -0x68);
      *(undefined8 *)((long)puVar4 + lVar8 + -0x70) = uVar10;
      *(undefined8 *)((long)puVar4 + lVar8 + -0x78) = uVar7;
      *(undefined8 *)((long)puVar4 + lVar8 + -0x80) = uVar12;
      *(undefined8 *)((long)puVar4 + lVar8 + -0x88) = uVar11;
      *(undefined8 *)((long)puVar4 + lVar8 + -0x90) = uVar14;
      *(undefined8 *)((long)puVar4 + lVar8 + -0x98) = uVar13;
      uVar7 = *(undefined8 *)((long)pvVar3 + lVar8 + -0xe8);
      uVar11 = *(undefined8 *)((long)pvVar3 + lVar8 + -0xf0);
      uVar10 = *(undefined8 *)((long)pvVar3 + lVar8 + -0xf8);
      uVar13 = *(undefined8 *)((long)pvVar3 + lVar8 + -0x100);
      uVar12 = *(undefined8 *)((long)pvVar3 + lVar8 + -0x108);
      *(undefined8 *)((long)puVar4 + lVar8 + -0xe0) = *(undefined8 *)((long)pvVar3 + lVar8 + -0xe0);
      *(undefined8 *)((long)puVar4 + lVar8 + -0xe8) = uVar7;
      *(undefined8 *)((long)puVar4 + lVar8 + -0xf0) = uVar11;
      *(undefined8 *)((long)puVar4 + lVar8 + -0xf8) = uVar10;
      *(undefined8 *)((long)puVar4 + lVar8 + -0x100) = uVar13;
      *(undefined8 *)((long)puVar4 + lVar8 + -0x108) = uVar12;
      *(undefined8 *)((long)puVar4 + lVar8 + -0x60) = 0;
      *(undefined8 *)((long)puVar4 + lVar8 + -0x58) = 0;
      *(undefined8 *)((long)puVar4 + lVar8 + -0x50) = 0;
      lVar9 = lVar8 + -0x108;
      *(undefined8 *)((long)puVar4 + lVar8 + -0x60) = *(undefined8 *)((long)pvVar3 + lVar8 + -0x60);
      *(undefined8 *)((long)puVar4 + lVar8 + -0x58) = *(undefined8 *)((long)pvVar3 + lVar8 + -0x58);
      *(undefined8 *)((long)puVar4 + lVar8 + -0x50) = *(undefined8 *)((long)pvVar3 + lVar8 + -0x50);
      *(undefined8 *)((long)pvVar3 + lVar8 + -0x60) = 0;
      *(undefined8 *)((long)pvVar3 + lVar8 + -0x58) = 0;
      *(undefined8 *)((long)pvVar3 + lVar8 + -0x50) = 0;
      *(undefined8 *)((long)puVar4 + lVar8 + -0x48) = 0;
      *(undefined8 *)((long)puVar4 + lVar8 + -0x40) = 0;
      *(undefined8 *)((long)puVar4 + lVar8 + -0x38) = 0;
      *(undefined8 *)((long)puVar4 + lVar8 + -0x48) = *(undefined8 *)((long)pvVar3 + lVar8 + -0x48);
      *(undefined8 *)((long)puVar4 + lVar8 + -0x40) = *(undefined8 *)((long)pvVar3 + lVar8 + -0x40);
      *(undefined8 *)((long)puVar4 + lVar8 + -0x38) = *(undefined8 *)((long)pvVar3 + lVar8 + -0x38);
      *(undefined8 *)((long)pvVar3 + lVar8 + -0x48) = 0;
      *(undefined8 *)((long)pvVar3 + lVar8 + -0x40) = 0;
      *(undefined8 *)((long)pvVar3 + lVar8 + -0x38) = 0;
      *(undefined8 *)((long)puVar4 + lVar8 + -0x30) = 0;
      *(undefined8 *)((long)puVar4 + lVar8 + -0x28) = 0;
      *(undefined8 *)((long)puVar4 + lVar8 + -0x20) = 0;
      *(undefined8 *)((long)puVar4 + lVar8 + -0x30) = *(undefined8 *)((long)pvVar3 + lVar8 + -0x30);
      *(undefined8 *)((long)puVar4 + lVar8 + -0x28) = *(undefined8 *)((long)pvVar3 + lVar8 + -0x28);
      *(undefined8 *)((long)puVar4 + lVar8 + -0x20) = *(undefined8 *)((long)pvVar3 + lVar8 + -0x20);
      *(undefined8 *)((long)pvVar3 + lVar8 + -0x30) = 0;
      *(undefined8 *)((long)pvVar3 + lVar8 + -0x28) = 0;
      *(undefined8 *)((long)pvVar3 + lVar8 + -0x20) = 0;
      *(undefined8 *)((long)puVar4 + lVar8 + -0x18) = *(undefined8 *)((long)pvVar3 + lVar8 + -0x18);
      *(undefined8 *)((long)puVar4 + lVar8 + -0x10) = *(undefined8 *)((long)pvVar3 + lVar8 + -0x10);
      *(undefined8 *)((long)puVar4 + lVar8 + -8) = *(undefined8 *)((long)pvVar3 + lVar8 + -8);
      *(undefined8 *)((long)pvVar3 + lVar8 + -0x18) = 0;
      *(undefined8 *)((long)pvVar3 + lVar8 + -0x10) = 0;
      *(undefined8 *)((long)pvVar3 + lVar8 + -8) = 0;
      lVar8 = lVar9;
    } while ((long)__ptr - (long)pvVar3 != lVar9);
    __ptr = (void *)*param_1;
    pvVar3 = (void *)param_1[1];
    *param_1 = (long)puVar4 + lVar9;
    param_1[1] = (long)(puVar4 + 0x21);
    param_1[2] = lVar5;
    while (pvVar2 = pvVar3, pvVar2 != __ptr) {
      if (*(void **)((long)pvVar2 + -0x18) != (void *)0x0) {
        free(*(void **)((long)pvVar2 + -0x18));
      }
      pvVar3 = *(void **)((long)pvVar2 + -0x30);
      if (pvVar3 != (void *)0x0) {
        *(void **)((long)pvVar2 + -0x28) = pvVar3;
        free(pvVar3);
      }
      pvVar3 = *(void **)((long)pvVar2 + -0x48);
      if (pvVar3 != (void *)0x0) {
        *(void **)((long)pvVar2 + -0x40) = pvVar3;
        free(pvVar3);
      }
      __ptr_00 = *(void **)((long)pvVar2 + -0x60);
      pvVar3 = (void *)((long)pvVar2 + -0x108);
      if (__ptr_00 != (void *)0x0) {
        *(void **)((long)pvVar2 + -0x58) = __ptr_00;
        free(__ptr_00);
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 007a4914  FUN_007a4914  size=588

long * FUN_007a4914(long *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar8 = param_1[1];
  iVar2 = *param_2;
  uVar9 = (ulong)iVar2;
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar6 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x24 = uVar8 - 1 & uVar9;
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
LAB_007a4994:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x24))))) {
          if (*(int *)(plVar7 + 2) == iVar2) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar3 = 0;
        if (uVar8 != 0) {
          uVar3 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar3 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar6 < 2) goto LAB_007a4994;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar3 = 0;
              if (uVar8 != 0) {
                uVar3 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar3 * uVar8;
            }
            if (uVar6 != unaff_x24) break;
          }
          if ((int)plVar7[2] == iVar2) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x18);
  uVar1 = *param_3;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  *(undefined4 *)(plVar7 + 2) = uVar1;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
                    /* try { // try from 007a4a84 to 007a4a8b has its CatchHandler @ 007a4b60 */
    FUN_0076c588(param_1,uVar6);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
      goto joined_r0x007a4af4;
    }
    if (uVar9 < uVar8) {
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + uVar9 * 8);
      unaff_x24 = uVar9;
      goto joined_r0x007a4af4;
    }
    uVar6 = 0;
    if (uVar8 != 0) {
      uVar6 = uVar9 / uVar8;
    }
    unaff_x24 = uVar9 - uVar6 * uVar8;
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
    if (plVar4 != (long *)0x0) goto LAB_007a4a10;
LAB_007a4aac:
    plVar4 = param_1 + 2;
    *plVar7 = *plVar4;
    *plVar4 = (long)plVar7;
    *(long **)(lVar5 + unaff_x24 * 8) = plVar4;
    if (*plVar7 == 0) goto LAB_007a4b38;
    uVar9 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar9 = uVar9 & uVar8 - 1;
    }
    else if (uVar8 <= uVar9) {
      uVar6 = 0;
      if (uVar8 != 0) {
        uVar6 = uVar9 / uVar8;
      }
      uVar9 = uVar9 - uVar6 * uVar8;
    }
    plVar4 = (long *)(*param_1 + uVar9 * 8);
  }
  else {
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
joined_r0x007a4af4:
    if (plVar4 == (long *)0x0) goto LAB_007a4aac;
LAB_007a4a10:
    *plVar7 = *plVar4;
  }
  *plVar4 = (long)plVar7;
LAB_007a4b38:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 007a4b74  FUN_007a4b74  size=676

void FUN_007a4b74(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  void *__ptr;
  void *pvVar3;
  void *pvVar4;
  void *__ptr_00;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  lVar7 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar7 * 0xf83e0f83e0f83e1 + 1;
  if (0xf83e0f83e0f83e < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[2] - *param_1 >> 3;
  uVar6 = lVar5 * 0x1f07c1f07c1f07c2;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0x7c1f07c1f07c1e < (ulong)(lVar5 * 0xf83e0f83e0f83e1)) {
    uVar1 = 0xf83e0f83e0f83e;
  }
  if (uVar1 == 0) {
    lVar5 = 0;
  }
  else {
    if (0xf83e0f83e0f83e < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar1 * 0x108);
  }
  lVar7 = lVar5 + lVar7 * 8;
                    /* try { // try from 007a4c28 to 007a4c33 has its CatchHandler @ 007a4e18 */
  FUN_00767fa0(lVar7,param_2);
  __ptr = (void *)*param_1;
  pvVar4 = (void *)param_1[1];
  lVar5 = lVar5 + uVar1 * 0x108;
  if (pvVar4 == __ptr) {
    *param_1 = lVar7;
    param_1[1] = lVar7 + 0x108;
    param_1[2] = lVar5;
  }
  else {
    lVar8 = 0;
    do {
      uVar10 = *(undefined8 *)((long)pvVar4 + lVar8 + -0xa8);
      uVar12 = *(undefined8 *)((long)pvVar4 + lVar8 + -0xb0);
      uVar11 = *(undefined8 *)((long)pvVar4 + lVar8 + -0xb8);
      uVar14 = *(undefined8 *)((long)pvVar4 + lVar8 + -0xc0);
      uVar13 = *(undefined8 *)((long)pvVar4 + lVar8 + -200);
      uVar16 = *(undefined8 *)((long)pvVar4 + lVar8 + -0xd0);
      uVar15 = *(undefined8 *)((long)pvVar4 + lVar8 + -0xd8);
      lVar2 = lVar7 + lVar8;
      *(undefined8 *)(lVar2 + -0xa0) = *(undefined8 *)((long)pvVar4 + lVar8 + -0xa0);
      *(undefined8 *)(lVar2 + -0xa8) = uVar10;
      *(undefined8 *)(lVar2 + -0xb0) = uVar12;
      *(undefined8 *)(lVar2 + -0xb8) = uVar11;
      *(undefined8 *)(lVar2 + -0xc0) = uVar14;
      *(undefined8 *)(lVar2 + -200) = uVar13;
      *(undefined8 *)(lVar2 + -0xd0) = uVar16;
      *(undefined8 *)(lVar2 + -0xd8) = uVar15;
      uVar11 = *(undefined8 *)((long)pvVar4 + lVar8 + -0x70);
      uVar10 = *(undefined8 *)((long)pvVar4 + lVar8 + -0x78);
      uVar13 = *(undefined8 *)((long)pvVar4 + lVar8 + -0x80);
      uVar12 = *(undefined8 *)((long)pvVar4 + lVar8 + -0x88);
      uVar15 = *(undefined8 *)((long)pvVar4 + lVar8 + -0x90);
      uVar14 = *(undefined8 *)((long)pvVar4 + lVar8 + -0x98);
      *(undefined8 *)(lVar2 + -0x68) = *(undefined8 *)((long)pvVar4 + lVar8 + -0x68);
      *(undefined8 *)(lVar2 + -0x70) = uVar11;
      *(undefined8 *)(lVar2 + -0x78) = uVar10;
      *(undefined8 *)(lVar2 + -0x80) = uVar13;
      *(undefined8 *)(lVar2 + -0x88) = uVar12;
      *(undefined8 *)(lVar2 + -0x90) = uVar15;
      *(undefined8 *)(lVar2 + -0x98) = uVar14;
      uVar10 = *(undefined8 *)((long)pvVar4 + lVar8 + -0xe8);
      uVar12 = *(undefined8 *)((long)pvVar4 + lVar8 + -0xf0);
      uVar11 = *(undefined8 *)((long)pvVar4 + lVar8 + -0xf8);
      uVar14 = *(undefined8 *)((long)pvVar4 + lVar8 + -0x100);
      uVar13 = *(undefined8 *)((long)pvVar4 + lVar8 + -0x108);
      *(undefined8 *)(lVar2 + -0xe0) = *(undefined8 *)((long)pvVar4 + lVar8 + -0xe0);
      *(undefined8 *)(lVar2 + -0xe8) = uVar10;
      *(undefined8 *)(lVar2 + -0xf0) = uVar12;
      *(undefined8 *)(lVar2 + -0xf8) = uVar11;
      *(undefined8 *)(lVar2 + -0x100) = uVar14;
      *(undefined8 *)(lVar2 + -0x108) = uVar13;
      *(undefined8 *)(lVar2 + -0x60) = 0;
      *(undefined8 *)(lVar2 + -0x58) = 0;
      *(undefined8 *)(lVar2 + -0x50) = 0;
      lVar9 = lVar8 + -0x108;
      *(undefined8 *)(lVar2 + -0x60) = *(undefined8 *)((long)pvVar4 + lVar8 + -0x60);
      *(undefined8 *)(lVar2 + -0x58) = *(undefined8 *)((long)pvVar4 + lVar8 + -0x58);
      *(undefined8 *)(lVar2 + -0x50) = *(undefined8 *)((long)pvVar4 + lVar8 + -0x50);
      *(undefined8 *)((long)pvVar4 + lVar8 + -0x60) = 0;
      *(undefined8 *)((long)pvVar4 + lVar8 + -0x58) = 0;
      *(undefined8 *)((long)pvVar4 + lVar8 + -0x50) = 0;
      *(undefined8 *)(lVar2 + -0x48) = 0;
      *(undefined8 *)(lVar2 + -0x40) = 0;
      *(undefined8 *)(lVar2 + -0x38) = 0;
      *(undefined8 *)(lVar2 + -0x48) = *(undefined8 *)((long)pvVar4 + lVar8 + -0x48);
      *(undefined8 *)(lVar2 + -0x40) = *(undefined8 *)((long)pvVar4 + lVar8 + -0x40);
      *(undefined8 *)(lVar2 + -0x38) = *(undefined8 *)((long)pvVar4 + lVar8 + -0x38);
      *(undefined8 *)((long)pvVar4 + lVar8 + -0x48) = 0;
      *(undefined8 *)((long)pvVar4 + lVar8 + -0x40) = 0;
      *(undefined8 *)((long)pvVar4 + lVar8 + -0x38) = 0;
      *(undefined8 *)(lVar2 + -0x30) = 0;
      *(undefined8 *)(lVar2 + -0x28) = 0;
      *(undefined8 *)(lVar2 + -0x20) = 0;
      *(undefined8 *)(lVar2 + -0x30) = *(undefined8 *)((long)pvVar4 + lVar8 + -0x30);
      *(undefined8 *)(lVar2 + -0x28) = *(undefined8 *)((long)pvVar4 + lVar8 + -0x28);
      *(undefined8 *)(lVar2 + -0x20) = *(undefined8 *)((long)pvVar4 + lVar8 + -0x20);
      *(undefined8 *)((long)pvVar4 + lVar8 + -0x30) = 0;
      *(undefined8 *)((long)pvVar4 + lVar8 + -0x28) = 0;
      *(undefined8 *)((long)pvVar4 + lVar8 + -0x20) = 0;
      *(undefined8 *)(lVar2 + -0x18) = *(undefined8 *)((long)pvVar4 + lVar8 + -0x18);
      *(undefined8 *)(lVar2 + -0x10) = *(undefined8 *)((long)pvVar4 + lVar8 + -0x10);
      *(undefined8 *)(lVar2 + -8) = *(undefined8 *)((long)pvVar4 + lVar8 + -8);
      *(undefined8 *)((long)pvVar4 + lVar8 + -0x18) = 0;
      *(undefined8 *)((long)pvVar4 + lVar8 + -0x10) = 0;
      *(undefined8 *)((long)pvVar4 + lVar8 + -8) = 0;
      lVar8 = lVar9;
    } while ((long)__ptr - (long)pvVar4 != lVar9);
    __ptr = (void *)*param_1;
    pvVar4 = (void *)param_1[1];
    *param_1 = lVar7 + lVar9;
    param_1[1] = lVar7 + 0x108;
    param_1[2] = lVar5;
    while (pvVar3 = pvVar4, pvVar3 != __ptr) {
      if (*(void **)((long)pvVar3 + -0x18) != (void *)0x0) {
        free(*(void **)((long)pvVar3 + -0x18));
      }
      pvVar4 = *(void **)((long)pvVar3 + -0x30);
      if (pvVar4 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x28) = pvVar4;
        free(pvVar4);
      }
      pvVar4 = *(void **)((long)pvVar3 + -0x48);
      if (pvVar4 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x40) = pvVar4;
        free(pvVar4);
      }
      __ptr_00 = *(void **)((long)pvVar3 + -0x60);
      pvVar4 = (void *)((long)pvVar3 + -0x108);
      if (__ptr_00 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x58) = __ptr_00;
        free(__ptr_00);
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


