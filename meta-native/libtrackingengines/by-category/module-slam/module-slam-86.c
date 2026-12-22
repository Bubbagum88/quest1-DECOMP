// module-slam part 86 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00aa4588  FUN_00aa4588  [none]
//   00aa4d18  FUN_00aa4d18  [none]
//   00aa4e20  FUN_00aa4e20  [none]
//   00aa4f4c  FUN_00aa4f4c  [none]
//   00aa50b4  FUN_00aa50b4  [none]
//   00aa5180  FUN_00aa5180  [none]
//   00aa5344  FUN_00aa5344  [none]
//   00aa5500  FUN_00aa5500  [none]
//   00aa58ac  FUN_00aa58ac  [none]
//   00aa5a9c  FUN_00aa5a9c  [none]
//   00aa5fd4  FUN_00aa5fd4  [none]
//   00aa60e0  FUN_00aa60e0  [none]
//   00aa61d0  FUN_00aa61d0  [none]
//   00aa6408  FUN_00aa6408  [none]
//   00aa64ac  FUN_00aa64ac  [none]
//   00aa673c  FUN_00aa673c  [none]
//   00aa69fc  FUN_00aa69fc  [none]
//   00aa6b34  FUN_00aa6b34  [none]
//   00aa6c48  FUN_00aa6c48  [none]
//   00aa6d60  FUN_00aa6d60  [none]
//   00aa6e70  FUN_00aa6e70  [none]
//   00aa6fe4  FUN_00aa6fe4  [none]
//   00aa72cc  FUN_00aa72cc  [none]
//   00aa74d4  FUN_00aa74d4  [none]
//   00aa7624  FUN_00aa7624  [none]
//   00aa7830  FUN_00aa7830  [none]
//   00aa7860  FUN_00aa7860  [none]
//   00aa787c  FUN_00aa787c  [none]
//   00aa7884  FUN_00aa7884  [none]
//   00aa78cc  FUN_00aa78cc  [none]
//   00aa78d8  FUN_00aa78d8  [none]
//   00aa7a28  FUN_00aa7a28  [none]
//   00aa7ea8  FUN_00aa7ea8  [none]
//   00aa80a8  FUN_00aa80a8  [none]
//   00aa80d8  FUN_00aa80d8  [none]
//   00aa80f4  FUN_00aa80f4  [none]
//   00aa80fc  FUN_00aa80fc  [none]
//   00aa8144  FUN_00aa8144  [none]
//   00aa8150  FUN_00aa8150  [none]
//   00aa82a8  FUN_00aa82a8  [none]
//   00aa8418  FUN_00aa8418  [none]
//   00aa8738  FUN_00aa8738  [none]
//   00aa8950  FUN_00aa8950  [none]
//   00aa8c60  FUN_00aa8c60  [none]
//   00aa94bc  FUN_00aa94bc  [none]
//   00aa99c4  FUN_00aa99c4  [none]
//   00aa9b38  FUN_00aa9b38  [none]
//   00aa9cd0  FUN_00aa9cd0  [none]
//   00aa9e5c  FUN_00aa9e5c  [none]
//   00aa9f9c  FUN_00aa9f9c  [none]
//   00aaa0c4  FUN_00aaa0c4  [none]
//   00aaa2f8  FUN_00aaa2f8  [none]
//   00aaa500  FUN_00aaa500  [none]
//   00aaa658  FUN_00aaa658  [none]
//   00aaa7b0  FUN_00aaa7b0  [none]
//   00aaaa70  FUN_00aaaa70  [none]
//   00aaac18  FUN_00aaac18  [none]
//   00aaad5c  FUN_00aaad5c  [none]
//   00aab0f4  FUN_00aab0f4  [none]
//   00aab194  FUN_00aab194  [none]
//   00aab2d4  FUN_00aab2d4  [none]
//   00aab5e4  FUN_00aab5e4  [none]
//   00aab79c  FUN_00aab79c  [none]
//   00aab978  FUN_00aab978  [none]

// ==== 00aa4588  FUN_00aa4588  size=1692

void FUN_00aa4588(long param_1)

{
  ulong uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  void *__s;
  long lVar11;
  long lVar12;
  ulong __n;
  int iVar13;
  ulong uVar14;
  void *__s_00;
  void *pvVar15;
  char *local_a0;
  long local_98;
  double local_90;
  char local_88;
  double local_80;
  long local_78;
  long local_70;
  undefined1 auStack_68 [8];
  undefined8 local_58;
  
  lVar4 = *(long *)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  if (*(long *)(param_1 + 0x88) == lVar4) {
    return;
  }
  lVar11 = 0;
  iVar13 = 0;
  uVar14 = 0;
  lVar5 = param_1 + 0xc0;
  do {
    local_58 = *(undefined8 *)(*(long *)(param_1 + 0x60) + uVar14 * 8);
    local_a0 = (char *)&local_58;
    if (*(int *)(lVar4 + lVar11 + 4) < 0) {
      *(undefined4 *)(lVar4 + lVar11) = 0xffffffff;
      lVar4 = FUN_009bbd04(lVar5,&local_58,&DAT_0044ca57,&local_a0,auStack_68);
      *(undefined4 *)(lVar4 + 0x18) = 0xffffffff;
    }
    else {
      *(int *)(lVar4 + lVar11) = iVar13;
      lVar4 = FUN_009bbd04(lVar5,&local_58,&DAT_0044ca57,&local_a0,auStack_68);
      *(int *)(lVar4 + 0x18) = iVar13;
      iVar13 = iVar13 + 1;
    }
    lVar4 = *(long *)(param_1 + 0x80);
    uVar14 = uVar14 + 1;
    lVar11 = lVar11 + 0x50;
    uVar9 = (*(long *)(param_1 + 0x88) - lVar4 >> 4) * -0x3333333333333333;
  } while (uVar14 <= uVar9 && uVar9 - uVar14 != 0);
  if (iVar13 < 1) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0xf8);
  uVar14 = (long)iVar3 * 6;
  uVar9 = *(long *)(param_1 + 0x168) - *(long *)(param_1 + 0x160) >> 3;
  if (uVar9 < uVar14) {
    FUN_009bdcfc(param_1 + 0x160,uVar14 - uVar9);
  }
  else if (uVar14 < uVar9) {
    *(long *)(param_1 + 0x168) = *(long *)(param_1 + 0x160) + (long)iVar3 * 0x30;
  }
  *(int *)(param_1 + 400) = iVar3;
  *(int *)(param_1 + 0x194) = iVar3;
  (**(code **)(**(long **)(param_1 + 0x188) + 0x78))(*(long **)(param_1 + 0x188),iVar3,iVar3);
  local_98 = *(long *)(param_1 + 0x370);
  local_78 = *(long *)(param_1 + 0x50);
  local_90 = 1.0;
  local_a0 = "computing indices";
  local_88 = '\0';
  if (local_98 == 0) {
    local_80 = 0.0;
    local_70 = 0;
LAB_00aa4748:
    lVar4 = *(long *)(param_1 + 0x110);
    lVar11 = *(long *)(param_1 + 0x118);
    if (lVar4 != lVar11) {
LAB_00aa476c:
      do {
        local_58 = *(undefined8 *)(lVar4 + 0x20);
                    /* try { // try from 00aa4774 to 00aa47bb has its CatchHandler @ 00aa4cc8 */
        lVar12 = FUN_009bdf20(lVar5,&local_58);
        iVar3 = *(int *)(lVar12 + 0x18);
        *(int *)(lVar4 + 0x2c) = iVar3;
        if (-1 < iVar3) {
          *(int *)(lVar4 + 0x30) =
               *(int *)(param_1 + 0xfc) + (iVar3 - *(int *)(param_1 + 0x100)) * 6;
          *(int *)(lVar4 + 0x28) = iVar3 - *(int *)(param_1 + 0x100);
        }
        local_58 = *(undefined8 *)(lVar4 + 0x40);
        lVar12 = FUN_009bdf20(lVar5,&local_58);
        iVar3 = *(int *)(lVar12 + 0x18);
        *(int *)(lVar4 + 0x4c) = iVar3;
        if (-1 < iVar3) {
          *(int *)(lVar4 + 0x50) =
               *(int *)(param_1 + 0xfc) + (iVar3 - *(int *)(param_1 + 0x100)) * 6;
          *(int *)(lVar4 + 0x48) = iVar3 - *(int *)(param_1 + 0x100);
        }
        lVar4 = lVar4 + 0xa0;
      } while (lVar11 != lVar4);
    }
  }
  else {
    lVar4 = FUN_018f5418();
    local_80 = (double)lVar4 / 1000000000.0;
    if (local_78 == 0) {
      local_70 = 0;
      lVar4 = *(long *)(param_1 + 0x110);
      lVar11 = *(long *)(param_1 + 0x118);
      if (lVar4 != lVar11) goto LAB_00aa476c;
    }
    else {
      local_70 = *(long *)(local_78 + 0x10);
      if (local_70 == 0) goto LAB_00aa4748;
      local_70 = (*(long *)(local_78 + 0x30) - *(long *)(local_78 + 0x18)) +
                 *(long *)(local_78 + 0x20);
      lVar4 = *(long *)(param_1 + 0x110);
      lVar11 = *(long *)(param_1 + 0x118);
      if (lVar4 != lVar11) goto LAB_00aa476c;
    }
  }
  if ((local_88 == '\0') && (local_98 != 0)) {
    lVar4 = FUN_018f5418();
                    /* try { // try from 00aa4834 to 00aa483b has its CatchHandler @ 00aa4c78 */
    FUN_009c5bf8(((double)lVar4 / 1000000000.0 - local_80) / local_90,&local_a0);
  }
  local_98 = *(long *)(param_1 + 0x370);
  lVar4 = *(long *)(param_1 + 0x50);
  local_90 = 1.0;
  local_a0 = "binding storage";
  local_88 = '\0';
  if (local_98 == 0) {
    local_80 = 0.0;
    local_70 = 0;
LAB_00aa48b4:
    lVar5 = *(long *)(param_1 + 0x110);
    lVar11 = *(long *)(param_1 + 0x118);
    local_78 = lVar4;
    if (lVar5 == lVar11) goto LAB_00aa49a4;
  }
  else {
    lVar5 = FUN_018f5418();
    local_80 = (double)lVar5 / 1000000000.0;
    if (lVar4 == 0) {
      local_70 = 0;
      lVar5 = *(long *)(param_1 + 0x110);
      lVar11 = *(long *)(param_1 + 0x118);
      local_78 = lVar4;
      if (lVar5 == lVar11) goto LAB_00aa49a4;
    }
    else {
      local_70 = *(long *)(lVar4 + 0x10);
      if (local_70 == 0) goto LAB_00aa48b4;
      local_70 = (*(long *)(lVar4 + 0x30) - *(long *)(lVar4 + 0x18)) + *(long *)(lVar4 + 0x20);
      lVar5 = *(long *)(param_1 + 0x110);
      lVar11 = *(long *)(param_1 + 0x118);
      local_78 = lVar4;
      if (lVar5 == lVar11) goto LAB_00aa49a4;
    }
  }
  lVar12 = *(long *)(param_1 + 0x160);
  local_78 = lVar4;
  do {
    if (**(char **)(lVar5 + 0x20) == '\0') {
                    /* try { // try from 00aa48f4 to 00aa497b has its CatchHandler @ 00aa4c7c */
      uVar6 = (**(code **)(**(long **)(param_1 + 0x188) + 0xb0))
                        (*(long **)(param_1 + 0x188),*(undefined4 *)(lVar5 + 0x28),
                         *(undefined4 *)(lVar5 + 0x28));
      *(undefined8 *)(lVar5 + 0x88) = uVar6;
      *(long *)(lVar5 + 0x90) = lVar12 + (long)*(int *)(lVar5 + 0x30) * 8;
      if (**(char **)(lVar5 + 0x40) != '\0') goto LAB_00aa4914;
      plVar7 = *(long **)(param_1 + 0x188);
      iVar3 = *(int *)(lVar5 + 0x48);
      if (iVar3 < *(int *)(lVar5 + 0x28)) {
        uVar6 = (**(code **)(*plVar7 + 0xb0))(plVar7,*(int *)(lVar5 + 0x28),iVar3);
      }
      else {
        uVar6 = (**(code **)(*plVar7 + 0xb0))(plVar7,iVar3);
      }
      *(undefined8 *)(lVar5 + 0x78) = uVar6;
      cVar2 = **(char **)(lVar5 + 0x40);
    }
    else {
LAB_00aa4914:
      cVar2 = **(char **)(lVar5 + 0x40);
    }
    if (cVar2 == '\0') {
      uVar6 = (**(code **)(**(long **)(param_1 + 0x188) + 0xb0))
                        (*(long **)(param_1 + 0x188),*(undefined4 *)(lVar5 + 0x48),
                         *(undefined4 *)(lVar5 + 0x48));
      *(undefined8 *)(lVar5 + 0x68) = uVar6;
      *(long *)(lVar5 + 0x70) = lVar12 + (long)*(int *)(lVar5 + 0x50) * 8;
    }
    lVar5 = lVar5 + 0xa0;
  } while (lVar11 != lVar5);
LAB_00aa49a4:
  if ((local_88 == '\0') && (local_98 != 0)) {
    lVar4 = FUN_018f5418();
                    /* try { // try from 00aa49dc to 00aa49e3 has its CatchHandler @ 00aa4c74 */
    FUN_009c5bf8(((double)lVar4 / 1000000000.0 - local_80) / local_90,&local_a0);
  }
  if ((*(int **)(param_1 + 0x300) != (int *)0x0) && (1 < **(int **)(param_1 + 0x300))) {
    local_98 = *(long *)(param_1 + 0x370);
    lVar4 = *(long *)(param_1 + 0x50);
    local_90 = 1.0;
    local_a0 = "Creating and binding locks";
    local_88 = '\0';
    if (local_98 == 0) {
      local_80 = 0.0;
      local_70 = 0;
    }
    else {
      lVar5 = FUN_018f5418();
      local_80 = (double)lVar5 / 1000000000.0;
      if (lVar4 == 0) {
        local_70 = 0;
      }
      else {
        local_70 = *(long *)(lVar4 + 0x10);
        if (local_70 != 0) {
          local_70 = (*(long *)(lVar4 + 0x30) - *(long *)(lVar4 + 0x18)) + *(long *)(lVar4 + 0x20);
        }
      }
    }
    __s = *(void **)(param_1 + 0x208);
    pvVar15 = *(void **)(param_1 + 0x200);
    uVar9 = (ulong)iVar13;
    plVar7 = (long *)(param_1 + 0x200);
    uVar14 = (long)__s - (long)pvVar15;
    local_78 = lVar4;
    if (uVar14 < uVar9) {
      __n = uVar9 - uVar14;
      if ((ulong)(*(long *)(param_1 + 0x210) - (long)__s) < __n) {
        if (iVar13 < 0) {
                    /* try { // try from 00aa4c1c to 00aa4c23 has its CatchHandler @ 00aa4c24 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(plVar7);
        }
        uVar8 = *(long *)(param_1 + 0x210) - (long)pvVar15;
        uVar10 = uVar8 * 2;
        uVar1 = uVar9;
        if (uVar9 <= uVar10) {
          uVar1 = uVar10;
        }
        if (0x3ffffffffffffffe < uVar8) {
          uVar1 = 0x7fffffffffffffff;
        }
        if (uVar1 == 0) {
          lVar4 = 0;
        }
        else {
                    /* try { // try from 00aa4ac8 to 00aa4ad3 has its CatchHandler @ 00aa4c24 */
          lVar4 = FUN_009b1504(*(undefined8 *)(param_1 + 0x218),uVar1,1);
          pvVar15 = *(void **)(param_1 + 0x200);
          __s = *(void **)(param_1 + 0x208);
        }
        __s_00 = (void *)(lVar4 + uVar14);
        memset(__s_00,0,__n);
        if (__s != pvVar15) {
          __s_00 = (void *)((long)pvVar15 + lVar4 + (uVar14 - (long)__s));
          memset(__s_00,0,(long)__s - (long)pvVar15);
        }
        *(void **)(param_1 + 0x200) = __s_00;
        *(ulong *)(param_1 + 0x208) = lVar4 + uVar9;
        *(ulong *)(param_1 + 0x210) = lVar4 + uVar1;
      }
      else {
        pvVar15 = __s;
        if (__n != 0) {
          pvVar15 = (void *)((long)__s + __n);
          memset(__s,0,__n);
        }
        *(void **)(param_1 + 0x208) = pvVar15;
      }
    }
    else if (uVar9 < uVar14) {
      *(ulong *)(param_1 + 0x208) = (long)pvVar15 + uVar9;
    }
    lVar5 = *(long *)(param_1 + 0x118);
    for (lVar4 = *(long *)(param_1 + 0x110); lVar4 != lVar5; lVar4 = lVar4 + 0xa0) {
      if (-1 < (int)*(uint *)(lVar4 + 0x2c)) {
        *(ulong *)(lVar4 + 0x80) = *plVar7 + (ulong)*(uint *)(lVar4 + 0x2c);
      }
      if (-1 < (int)*(uint *)(lVar4 + 0x4c)) {
        *(ulong *)(lVar4 + 0x60) = *plVar7 + (ulong)*(uint *)(lVar4 + 0x4c);
      }
    }
    if ((local_88 == '\0') && (local_98 != 0)) {
      lVar4 = FUN_018f5418();
                    /* try { // try from 00aa4bac to 00aa4bb3 has its CatchHandler @ 00aa4c70 */
      FUN_009c5bf8(((double)lVar4 / 1000000000.0 - local_80) / local_90,&local_a0);
    }
  }
  (**(code **)(**(long **)(param_1 + 0x188) + 0x40))();
  return;
}


// ==== 00aa4d18  FUN_00aa4d18  size=264

undefined8 FUN_00aa4d18(long param_1,ulong param_2,uint param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined8 local_50;
  long lStack_48;
  undefined8 local_38;
  long lStack_30;
  
  uVar1 = FUN_00abe0e0(param_1,param_3 & 1);
  if ((uVar1 & 1) != 0) {
    local_38 = *(undefined8 *)(param_1 + 0x298);
    lStack_30 = (long)*(int *)(param_1 + 0x288);
    local_50 = *(undefined8 *)(param_1 + 0x2b8);
    lStack_48 = (long)*(int *)(param_1 + 0x28c);
    if ((param_2 & 1) == 0) {
      uVar1 = FUN_00abec34(*(undefined8 *)(param_1 + 0x290),param_1 + 0x70,param_1 + 0x120,
                           param_1 + 0x1e8,param_1 + 0x238,&local_38,&local_50,param_1 + 0x40,
                           param_1 + 0x58);
    }
    else {
      uVar1 = FUN_00abe3d8();
    }
    if ((uVar1 & 1) != 0) {
      lVar4 = *(long *)(param_1 + 0x128);
      lVar3 = *(long *)(param_1 + 0x130);
      if (lVar3 != lVar4) {
        lVar2 = 0;
        uVar1 = 0;
        do {
          pcVar5 = *(char **)(lVar4 + uVar1 * 8);
          if (*pcVar5 == '\0') {
            uVar6 = *(undefined8 *)(pcVar5 + 0x10);
            lVar4 = *(long *)(param_1 + 0x148) + lVar2;
            *(undefined8 *)(lVar4 + 0x18) = *(undefined8 *)(pcVar5 + 0x18);
            *(undefined8 *)(lVar4 + 0x10) = uVar6;
            uVar6 = *(undefined8 *)(pcVar5 + 0x20);
            *(undefined8 *)(lVar4 + 0x28) = *(undefined8 *)(pcVar5 + 0x28);
            *(undefined8 *)(lVar4 + 0x20) = uVar6;
            uVar6 = *(undefined8 *)(pcVar5 + 0x30);
            *(undefined8 *)(lVar4 + 0x38) = *(undefined8 *)(pcVar5 + 0x38);
            *(undefined8 *)(lVar4 + 0x30) = uVar6;
            *(undefined8 *)(lVar4 + 0x40) = *(undefined8 *)(pcVar5 + 0x40);
            lVar4 = *(long *)(param_1 + 0x128);
            lVar3 = *(long *)(param_1 + 0x130);
          }
          uVar1 = uVar1 + 1;
          lVar2 = lVar2 + 0x50;
        } while (uVar1 < (ulong)(lVar3 - lVar4 >> 3));
      }
      return 1;
    }
  }
  return 0;
}


// ==== 00aa4e20  FUN_00aa4e20  size=300

void FUN_00aa4e20(long param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  if (*(long *)(param_1 + 0x2b8) != 0) {
    *(long *)(param_1 + 0x2c0) = *(long *)(param_1 + 0x2b8);
  }
  if (*(long *)(param_1 + 0x298) != 0) {
    *(long *)(param_1 + 0x2a0) = *(long *)(param_1 + 0x298);
  }
  pvVar1 = *(void **)(param_1 + 0x270);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x278) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 600);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x260) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x240);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x248) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x220);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x228) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x208);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x210) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x1f0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1f8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x1d0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1d8) = pvVar1;
    free(pvVar1);
  }
  *(undefined8 *)(param_1 + 0x188) = 0;
  if (*(long *)(param_1 + 0x168) != 0) {
    *(long *)(param_1 + 0x170) = *(long *)(param_1 + 0x168);
  }
  if (*(long *)(param_1 + 0x148) != 0) {
    *(long *)(param_1 + 0x150) = *(long *)(param_1 + 0x148);
  }
  if (*(long *)(param_1 + 0x128) != 0) {
    *(long *)(param_1 + 0x130) = *(long *)(param_1 + 0x128);
  }
  *(undefined8 *)(param_1 + 0xd8) = 0;
  if (*(long *)(param_1 + 0xb8) != 0) {
    *(long *)(param_1 + 0xc0) = *(long *)(param_1 + 0xb8);
  }
  if (*(long *)(param_1 + 0x98) != 0) {
    *(long *)(param_1 + 0xa0) = *(long *)(param_1 + 0x98);
  }
  if (*(long *)(param_1 + 0x78) != 0) {
    *(long *)(param_1 + 0x80) = *(long *)(param_1 + 0x78);
  }
  if (*(long *)(param_1 + 0x58) != 0) {
    free(*(void **)(*(long *)(param_1 + 0x58) + -8));
  }
  if (*(long *)(param_1 + 0x40) != 0) {
    free(*(void **)(*(long *)(param_1 + 0x40) + -8));
  }
  __ptr = (undefined8 *)*(void **)(param_1 + 0x10);
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    *(void **)(param_1 + 0x10) = pvVar1;
    __ptr = (undefined8 *)pvVar1;
  }
  return;
}


// ==== 00aa4f4c  FUN_00aa4f4c  size=360

void FUN_00aa4f4c(long param_1)

{
  undefined8 *__ptr;
  long *plVar1;
  void *pvVar2;
  code *pcVar3;
  void *pvVar4;
  
  plVar1 = *(long **)(param_1 + 0x360);
  if ((long *)(param_1 + 0x340) == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
LAB_00aa4f80:
    (*pcVar3)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar3 = *(code **)(*plVar1 + 0x28);
    goto LAB_00aa4f80;
  }
  plVar1 = *(long **)(param_1 + 0x330);
  if ((long *)(param_1 + 0x310) == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00aa4fb0;
    pcVar3 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar3)();
LAB_00aa4fb0:
  pvVar4 = *(void **)(param_1 + 0x2d8);
  *(undefined8 *)(param_1 + 0x2d8) = 0;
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
  plVar1 = *(long **)(param_1 + 0x238);
  *(undefined8 *)(param_1 + 600) = 0;
  *(undefined8 *)(param_1 + 0x238) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  if (*(long *)(param_1 + 0x200) != 0) {
    *(long *)(param_1 + 0x208) = *(long *)(param_1 + 0x200);
  }
  *(undefined8 *)(param_1 + 0x1b8) = 0;
  if (*(long *)(param_1 + 0x198) != 0) {
    *(long *)(param_1 + 0x1a0) = *(long *)(param_1 + 0x198);
  }
  plVar1 = *(long **)(param_1 + 0x188);
  *(undefined8 *)(param_1 + 0x188) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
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


// ==== 00aa50b4  FUN_00aa50b4  size=180

uint FUN_00aa50b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  ulong uVar2;
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  local_58 = 0;
  local_68 = &local_60;
  local_60 = 0;
                    /* try { // try from 00aa50f8 to 00aa512f has its CatchHandler @ 00aa5168 */
  uVar2 = FUN_00aa26a0();
  if ((uVar2 & 1) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00aa2d40(param_1,param_2,&local_68,param_3,param_4 & 1,param_5,param_6,param_7,
                         param_8);
  }
  FUN_0068cfac(&local_68,local_60);
  return uVar1 & 1;
}


// ==== 00aa5180  FUN_00aa5180  size=452

void FUN_00aa5180(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  undefined8 *puVar4;
  void *__ptr;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  puVar4 = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar4 >> 4) * -0x3333333333333333) < param_2) {
    lVar3 = (long)puVar4 - *param_1 >> 4;
    uVar1 = lVar3 * -0x3333333333333333 + param_2;
    if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar6 = param_1[2] - *param_1 >> 4;
    uVar8 = lVar6 * -0x6666666666666666;
    if (uVar1 <= uVar8) {
      uVar1 = uVar8;
    }
    if (0x199999999999998 < (ulong)(lVar6 * -0x3333333333333333)) {
      uVar1 = 0x333333333333333;
    }
    if (uVar1 == 0) {
      lVar6 = 0;
    }
    else {
      if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar6 = FUN_0068b3fc(uVar1 * 0x50);
    }
    puVar7 = (undefined8 *)(lVar6 + lVar3 * 0x10);
    puVar5 = puVar7 + param_2 * 10;
    puVar4 = puVar7;
    do {
      puVar4[5] = 0;
      puVar4[4] = 0;
      puVar4[7] = 0;
      puVar4[6] = 0;
      puVar4[9] = 0;
      puVar4[8] = 0;
      puVar4[1] = 0;
      *puVar4 = 0;
      puVar4[3] = 0;
      puVar4[2] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      puVar4[5] = 0x3ff0000000000000;
      puVar4[8] = 0;
      puVar4 = puVar4 + 10;
    } while (puVar4 != puVar5);
    __ptr = (void *)*param_1;
    pvVar2 = (void *)param_1[1];
    if (pvVar2 != __ptr) {
      lVar3 = 0;
      do {
        lVar9 = lVar3 + -0x50;
        *(undefined1 *)((long)puVar7 + lVar3 + -0x50) =
             *(undefined1 *)((long)pvVar2 + lVar3 + -0x50);
        uVar12 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x40);
        uVar11 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x28);
        uVar10 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x30);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x38) =
             *(undefined8 *)((long)pvVar2 + lVar3 + -0x38);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x40) = uVar12;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x28) = uVar11;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x30) = uVar10;
        uVar11 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x18);
        uVar10 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x20);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x10) =
             *(undefined8 *)((long)pvVar2 + lVar3 + -0x10);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x18) = uVar11;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x20) = uVar10;
        lVar3 = lVar9;
      } while ((long)__ptr - (long)pvVar2 != lVar9);
      __ptr = (void *)*param_1;
      puVar7 = (undefined8 *)((long)puVar7 + lVar9);
    }
    *param_1 = (long)puVar7;
    param_1[1] = (long)puVar5;
    param_1[2] = lVar6 + uVar1 * 0x50;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    puVar7 = puVar4;
    if (param_2 != 0) {
      puVar7 = puVar4 + param_2 * 10;
      do {
        puVar4[5] = 0;
        puVar4[4] = 0;
        puVar4[7] = 0;
        puVar4[6] = 0;
        puVar4[9] = 0;
        puVar4[8] = 0;
        puVar4[1] = 0;
        *puVar4 = 0;
        puVar4[3] = 0;
        puVar4[2] = 0;
        puVar4[6] = 0;
        puVar4[7] = 0;
        puVar4[5] = 0x3ff0000000000000;
        puVar4[8] = 0;
        puVar4 = puVar4 + 10;
      } while (puVar4 != puVar7);
    }
    param_1[1] = (long)puVar7;
  }
  return;
}


// ==== 00aa5344  FUN_00aa5344  size=436

void FUN_00aa5344(long param_1,undefined8 param_2,long *param_3,undefined8 *param_4,long *param_5,
                 float *param_6,undefined1 *param_7)

{
  undefined1 uVar1;
  float *pfVar2;
  float *pfVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auStack_2d0 [520];
  undefined1 auStack_c8 [8];
  undefined8 **local_c0;
  undefined8 *local_b8;
  undefined1 *local_b0;
  undefined8 *local_a8;
  undefined8 local_a0 [2];
  undefined8 *local_48;
  
  puVar5 = *(undefined8 **)(param_1 + 8);
                    /* try { // try from 00aa5388 to 00aa5393 has its CatchHandler @ 00aa54f8 */
  FUN_009baff4(auStack_2d0,param_2,&local_c0);
  pfVar2 = (float *)*param_3;
  pfVar3 = (float *)*param_5;
  fVar6 = *param_6;
  uVar1 = *param_7;
  fVar9 = *pfVar2;
  fVar10 = pfVar2[1];
  fVar17 = *pfVar3;
  fVar18 = pfVar3[1];
  fVar19 = pfVar3[2];
  fVar11 = pfVar2[2];
  fVar12 = pfVar2[3];
  fVar13 = pfVar2[4];
  fVar14 = pfVar2[5];
  fVar15 = pfVar2[6];
  fVar16 = pfVar2[7];
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  memcpy(puVar5 + 4,auStack_2d0,0x200);
  puVar5[0x44] = (double)fVar9;
  puVar5[0x45] = (double)fVar10;
  puVar5[0x46] = (double)fVar11;
  puVar5[0x47] = (double)fVar12;
  puVar5[0x48] = (double)fVar13;
  puVar5[0x49] = (double)fVar14;
  puVar5[0x4a] = (double)fVar15;
  puVar5[0x4b] = (double)fVar16;
  uVar4 = *param_4;
  uVar8 = param_4[3];
  uVar7 = param_4[2];
  local_a8 = puVar5 + 0x58;
  local_c0 = &local_48;
  local_b8 = local_a0;
  puVar5[0x4d] = param_4[1];
  puVar5[0x4c] = uVar4;
  puVar5[0x4f] = uVar8;
  puVar5[0x4e] = uVar7;
  uVar4 = param_4[6];
  uVar8 = param_4[5];
  uVar7 = param_4[4];
  puVar5[0x54] = (double)fVar17;
  puVar5[0x52] = uVar4;
  local_b0 = auStack_c8;
  *(undefined1 *)(puVar5 + 0x12a) = uVar1;
  puVar5[0x55] = (double)fVar18;
  puVar5[0x51] = uVar8;
  puVar5[0x50] = uVar7;
  puVar5[0x56] = (double)fVar19;
  puVar5[0x57] = (double)fVar6;
  local_a0[0] = 0;
  puVar5[0x59] = 0;
  puVar5[0x58] = 0;
                    /* try { // try from 00aa549c to 00aa54a3 has its CatchHandler @ 00aa54f8 */
  local_48 = local_a8;
  FUN_009bb2fc(&local_c0);
  puVar5[0x129] = 0;
  puVar5[0x128] = 0;
  puVar5[0x127] = 0;
  puVar5[0x126] = 0;
  puVar5[0x125] = 0;
  puVar5[0x124] = 0;
  puVar5[0x123] = 0;
  puVar5[0x122] = 0;
  puVar5[0x121] = 0;
  puVar5[0x120] = 0;
  puVar5[0x11f] = 0;
  puVar5[0x11e] = 0;
  puVar5[0x11d] = 0;
  puVar5[0x11c] = 0;
  *(undefined8 **)(param_1 + 8) = puVar5 + 300;
  return;
}


// ==== 00aa5500  FUN_00aa5500  size=908

/* WARNING: Type propagation algorithm not settling */

void FUN_00aa5500(long *param_1,undefined8 param_2,long *param_3,undefined8 *param_4,long *param_5,
                 float *param_6,undefined1 *param_7)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined1 uVar4;
  void *__ptr;
  float *pfVar5;
  long lVar6;
  float *pfVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auStack_2e0 [512];
  undefined1 auStack_e0 [8];
  long *local_d8;
  long *local_d0;
  undefined1 *local_c8;
  long local_c0;
  long local_b8 [3];
  
  lVar10 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar10 * 0x2fc962fc962fc963 + 1;
  if (0x1b4e81b4e81b4e < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - *param_1 >> 5;
  uVar9 = lVar6 * 0x5f92c5f92c5f92c6;
  if (uVar1 <= uVar9) {
    uVar1 = uVar9;
  }
  if (0xda740da740da6 < (ulong)(lVar6 * 0x2fc962fc962fc963)) {
    uVar1 = 0x1b4e81b4e81b4e;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    if (0x1b4e81b4e81b4e < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar6 = FUN_0068b3fc(uVar1 * 0x960);
  }
                    /* try { // try from 00aa55dc to 00aa55eb has its CatchHandler @ 00aa5894 */
  FUN_009baff4(auStack_2e0,param_2,&local_d8);
  pfVar5 = (float *)*param_3;
  pfVar7 = (float *)*param_5;
  fVar13 = *param_6;
  uVar4 = *param_7;
  fVar16 = *pfVar5;
  fVar17 = pfVar5[1];
  fVar28 = *pfVar7;
  fVar29 = pfVar7[1];
  fVar30 = pfVar7[2];
  fVar20 = pfVar5[2];
  fVar23 = pfVar5[3];
  fVar24 = pfVar5[4];
  fVar25 = pfVar5[5];
  fVar26 = pfVar5[6];
  fVar27 = pfVar5[7];
  lVar12 = lVar6 + lVar10 * 0x20;
  puVar11 = (undefined8 *)(lVar6 + lVar10 * 0x20);
  *puVar11 = 0;
  puVar11[1] = 0;
  puVar11[2] = 0;
  memcpy((void *)(lVar12 + 0x20),auStack_2e0,0x200);
  *(double *)(lVar12 + 0x220) = (double)fVar16;
  *(double *)(lVar12 + 0x228) = (double)fVar17;
  *(double *)(lVar12 + 0x230) = (double)fVar20;
  *(double *)(lVar12 + 0x238) = (double)fVar23;
  *(double *)(lVar12 + 0x240) = (double)fVar24;
  *(double *)(lVar12 + 0x248) = (double)fVar25;
  *(double *)(lVar12 + 0x250) = (double)fVar26;
  *(double *)(lVar12 + 600) = (double)fVar27;
  uVar8 = *param_4;
  uVar15 = param_4[3];
  uVar14 = param_4[2];
  local_c0 = lVar12 + 0x2c0;
  local_d8 = local_b8;
  local_d0 = local_b8 + 1;
  *(undefined8 *)(lVar12 + 0x268) = param_4[1];
  *(undefined8 *)(lVar12 + 0x260) = uVar8;
  *(undefined8 *)(lVar12 + 0x278) = uVar15;
  *(undefined8 *)(lVar12 + 0x270) = uVar14;
  uVar8 = param_4[6];
  uVar15 = param_4[5];
  uVar14 = param_4[4];
  *(double *)(lVar12 + 0x2a0) = (double)fVar28;
  *(undefined8 *)(lVar12 + 0x290) = uVar8;
  local_c8 = auStack_e0;
  *(undefined1 *)(lVar12 + 0x950) = uVar4;
  *(double *)(lVar12 + 0x2a8) = (double)fVar29;
  *(undefined8 *)(lVar12 + 0x288) = uVar15;
  *(undefined8 *)(lVar12 + 0x280) = uVar14;
  *(double *)(lVar12 + 0x2b0) = (double)fVar30;
  *(double *)(lVar12 + 0x2b8) = (double)fVar13;
  local_b8[1] = 0;
  *(undefined8 *)(lVar12 + 0x2c8) = 0;
  *(undefined8 *)(lVar12 + 0x2c0) = 0;
                    /* try { // try from 00aa5704 to 00aa570b has its CatchHandler @ 00aa588c */
  local_b8[0] = local_c0;
  FUN_009bb2fc(&local_d8);
  lVar10 = lVar6 + lVar10 * 0x20;
  *(undefined8 *)(lVar10 + 0x948) = 0;
  *(undefined8 *)(lVar10 + 0x940) = 0;
  *(undefined8 *)(lVar10 + 0x938) = 0;
  *(undefined8 *)(lVar10 + 0x930) = 0;
  *(undefined8 *)(lVar10 + 0x928) = 0;
  *(undefined8 *)(lVar10 + 0x920) = 0;
  *(undefined8 *)(lVar10 + 0x918) = 0;
  *(undefined8 *)(lVar10 + 0x910) = 0;
  *(undefined8 *)(lVar10 + 0x908) = 0;
  *(undefined8 *)(lVar10 + 0x900) = 0;
  *(undefined8 *)(lVar10 + 0x8f8) = 0;
  *(undefined8 *)(lVar10 + 0x8f0) = 0;
  *(undefined8 *)(lVar10 + 0x8e8) = 0;
  *(undefined8 *)(lVar10 + 0x8e0) = 0;
  __ptr = (void *)*param_1;
  pvVar3 = (void *)param_1[1];
  puVar2 = puVar11 + 300;
  if (pvVar3 != __ptr) {
    lVar10 = 0;
    do {
      uVar14 = *(undefined8 *)((long)pvVar3 + lVar10 + -0x958);
      uVar8 = *(undefined8 *)((long)pvVar3 + lVar10 + -0x960);
      *(undefined8 *)((long)puVar11 + lVar10 + -0x950) =
           *(undefined8 *)((long)pvVar3 + lVar10 + -0x950);
      *(undefined8 *)((long)puVar11 + lVar10 + -0x958) = uVar14;
      *(undefined8 *)((long)puVar11 + lVar10 + -0x960) = uVar8;
      memcpy((void *)((long)puVar11 + lVar10 + -0x940),(void *)((long)pvVar3 + lVar10 + -0x940),
             0x200);
      uVar8 = *(undefined8 *)((long)pvVar3 + lVar10 + -0x720);
      uVar15 = *(undefined8 *)((long)pvVar3 + lVar10 + -0x708);
      uVar14 = *(undefined8 *)((long)pvVar3 + lVar10 + -0x710);
      uVar22 = *(undefined8 *)((long)pvVar3 + lVar10 + -0x738);
      uVar21 = *(undefined8 *)((long)pvVar3 + lVar10 + -0x740);
      uVar19 = *(undefined8 *)((long)pvVar3 + lVar10 + -0x728);
      uVar18 = *(undefined8 *)((long)pvVar3 + lVar10 + -0x730);
      *(undefined8 *)((long)puVar11 + lVar10 + -0x718) =
           *(undefined8 *)((long)pvVar3 + lVar10 + -0x718);
      *(undefined8 *)((long)puVar11 + lVar10 + -0x720) = uVar8;
      *(undefined8 *)((long)puVar11 + lVar10 + -0x708) = uVar15;
      *(undefined8 *)((long)puVar11 + lVar10 + -0x710) = uVar14;
      *(undefined8 *)((long)puVar11 + lVar10 + -0x738) = uVar22;
      *(undefined8 *)((long)puVar11 + lVar10 + -0x740) = uVar21;
      *(undefined8 *)((long)puVar11 + lVar10 + -0x728) = uVar19;
      *(undefined8 *)((long)puVar11 + lVar10 + -0x730) = uVar18;
      uVar15 = *(undefined8 *)((long)pvVar3 + lVar10 + -0x700);
      uVar14 = *(undefined8 *)((long)pvVar3 + lVar10 + -0x6e8);
      uVar8 = *(undefined8 *)((long)pvVar3 + lVar10 + -0x6f0);
      *(undefined8 *)((long)puVar11 + lVar10 + -0x6f8) =
           *(undefined8 *)((long)pvVar3 + lVar10 + -0x6f8);
      *(undefined8 *)((long)puVar11 + lVar10 + -0x700) = uVar15;
      *(undefined8 *)((long)puVar11 + lVar10 + -0x6e8) = uVar14;
      *(undefined8 *)((long)puVar11 + lVar10 + -0x6f0) = uVar8;
      uVar14 = *(undefined8 *)((long)pvVar3 + lVar10 + -0x6e0);
      uVar8 = *(undefined8 *)((long)pvVar3 + lVar10 + -0x6d0);
      *(undefined8 *)((long)puVar11 + lVar10 + -0x6d8) =
           *(undefined8 *)((long)pvVar3 + lVar10 + -0x6d8);
      *(undefined8 *)((long)puVar11 + lVar10 + -0x6e0) = uVar14;
      *(undefined8 *)((long)puVar11 + lVar10 + -0x6d0) = uVar8;
      uVar14 = *(undefined8 *)((long)pvVar3 + lVar10 + -0x6c0);
      uVar8 = *(undefined8 *)((long)pvVar3 + lVar10 + -0x6b0);
      *(undefined8 *)((long)puVar11 + lVar10 + -0x6b8) =
           *(undefined8 *)((long)pvVar3 + lVar10 + -0x6b8);
      *(undefined8 *)((long)puVar11 + lVar10 + -0x6c0) = uVar14;
      *(undefined8 *)((long)puVar11 + lVar10 + -0x6b0) = uVar8;
      *(undefined8 *)((long)puVar11 + lVar10 + -0x6a8) =
           *(undefined8 *)((long)pvVar3 + lVar10 + -0x6a8);
      memcpy((void *)((long)puVar11 + lVar10 + -0x6a0),(void *)((long)pvVar3 + lVar10 + -0x6a0),
             0x620);
      uVar8 = *(undefined8 *)((long)pvVar3 + lVar10 + -0x80);
      uVar15 = *(undefined8 *)((long)pvVar3 + lVar10 + -0x68);
      uVar14 = *(undefined8 *)((long)pvVar3 + lVar10 + -0x70);
      uVar19 = *(undefined8 *)((long)pvVar3 + lVar10 + -0x58);
      uVar18 = *(undefined8 *)((long)pvVar3 + lVar10 + -0x60);
      lVar12 = lVar10 + -0x960;
      *(undefined8 *)((long)puVar11 + lVar10 + -0x78) =
           *(undefined8 *)((long)pvVar3 + lVar10 + -0x78);
      *(undefined8 *)((long)puVar11 + lVar10 + -0x80) = uVar8;
      *(undefined8 *)((long)puVar11 + lVar10 + -0x68) = uVar15;
      *(undefined8 *)((long)puVar11 + lVar10 + -0x70) = uVar14;
      *(undefined8 *)((long)puVar11 + lVar10 + -0x58) = uVar19;
      *(undefined8 *)((long)puVar11 + lVar10 + -0x60) = uVar18;
      uVar15 = *(undefined8 *)((long)pvVar3 + lVar10 + -0x30);
      uVar14 = *(undefined8 *)((long)pvVar3 + lVar10 + -0x18);
      uVar8 = *(undefined8 *)((long)pvVar3 + lVar10 + -0x20);
      uVar19 = *(undefined8 *)((long)pvVar3 + lVar10 + -0x48);
      uVar18 = *(undefined8 *)((long)pvVar3 + lVar10 + -0x50);
      uVar22 = *(undefined8 *)((long)pvVar3 + lVar10 + -0x38);
      uVar21 = *(undefined8 *)((long)pvVar3 + lVar10 + -0x40);
      *(undefined8 *)((long)puVar11 + lVar10 + -0x28) =
           *(undefined8 *)((long)pvVar3 + lVar10 + -0x28);
      *(undefined8 *)((long)puVar11 + lVar10 + -0x30) = uVar15;
      *(undefined8 *)((long)puVar11 + lVar10 + -0x18) = uVar14;
      *(undefined8 *)((long)puVar11 + lVar10 + -0x20) = uVar8;
      *(undefined8 *)((long)puVar11 + lVar10 + -0x48) = uVar19;
      *(undefined8 *)((long)puVar11 + lVar10 + -0x50) = uVar18;
      *(undefined8 *)((long)puVar11 + lVar10 + -0x38) = uVar22;
      *(undefined8 *)((long)puVar11 + lVar10 + -0x40) = uVar21;
      *(undefined1 *)((long)puVar11 + lVar10 + -0x10) =
           *(undefined1 *)((long)pvVar3 + lVar10 + -0x10);
      lVar10 = lVar12;
    } while ((long)__ptr - (long)pvVar3 != lVar12);
    __ptr = (void *)*param_1;
    puVar11 = (undefined8 *)((long)puVar11 + lVar12);
  }
  *param_1 = (long)puVar11;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar6 + uVar1 * 0x960;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return;
}


// ==== 00aa58ac  FUN_00aa58ac  size=344

void FUN_00aa58ac(undefined1 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined1 auStack_38 [8];
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
                    /* try { // try from 00aa58e4 to 00aa5903 has its CatchHandler @ 00aa5a04 */
  FUN_00aa60e0(auStack_38,param_2,param_1 + 8,param_1 + 0x28,param_1 + 0x30,1);
  plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
  puVar3 = PTR_DAT_0199b560;
  lVar5 = *(long *)(param_1 + 0x18);
  plVar4[1] = param_2;
  plVar4[2] = 0;
  *(undefined1 *)(plVar4 + 3) = 0;
  plVar4[7] = 0;
  plVar4[8] = 0;
  plVar4[9] = 0;
  plVar4[10] = param_2;
  plVar4[0xb] = 0;
  plVar4[0xc] = 0;
  plVar4[0xd] = 0;
  plVar4[0xe] = param_2;
  plVar4[0xf] = 0;
  plVar4[0x10] = 0;
  plVar4[0x11] = 0;
  plVar4[0x12] = param_2;
  plVar4[0x13] = 0;
  plVar4[0x14] = 0;
  plVar4[0x15] = 0;
  plVar4[0x16] = param_2;
  *(undefined1 *)(plVar4 + 0x17) = 0;
  *plVar4 = (long)(puVar3 + 0x10);
  plVar4[2] = *(long *)(lVar5 + 0x10);
  *(undefined1 *)(plVar4 + 3) = 1;
  plVar4[4] = *(long *)(lVar5 + 0x28);
  plVar4[5] = *(long *)(lVar5 + 0x20);
  *(uint *)(plVar4 + 6) = (uint)(*(int *)(lVar5 + 0x30) == 0);
  plVar6 = *(long **)(param_1 + 0x10);
  *(long **)(param_1 + 0x10) = plVar4;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0xc0))(plVar6);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  uVar2 = *(undefined4 *)(param_1 + 0x34);
                    /* try { // try from 00aa5998 to 00aa59bb has its CatchHandler @ 00aa5a04 */
  plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
  FUN_009b24cc(plVar4,param_2,uVar1,uVar2);
  plVar6 = *(long **)(param_1 + 0x20);
  *(long **)(param_1 + 0x20) = plVar4;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0xc0))();
    plVar4 = *(long **)(param_1 + 0x20);
  }
                    /* try { // try from 00aa59e0 to 00aa59e7 has its CatchHandler @ 00aa5a04 */
  (**(code **)(*plVar4 + 0x20))(plVar4);
  *param_1 = 1;
  return;
}


// ==== 00aa5a9c  FUN_00aa5a9c  size=868

void FUN_00aa5a9c(undefined8 *param_1,undefined8 param_2,char *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = param_2;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  uVar1 = *(undefined4 *)(param_3 + 0x28);
  *(undefined4 *)(param_1 + 5) = uVar1;
  uVar2 = *(undefined4 *)(param_3 + 0x30);
  *(undefined4 *)((long)param_1 + 0x2c) = uVar2;
                    /* try { // try from 00aa5ad8 to 00aa5afb has its CatchHandler @ 00aa5eac */
  puVar3 = (undefined8 *)FUN_009b1504(param_2,0xc0,8);
  FUN_009b7e40(puVar3,param_2,uVar1,uVar2);
  param_1[4] = puVar3;
                    /* try { // try from 00aa5b0c to 00aa5b13 has its CatchHandler @ 00aa5e3c */
  (**(code **)*puVar3)(puVar3,*(undefined8 *)(param_3 + 8));
  if (*param_3 != '\0') {
    *(undefined1 *)(param_1 + 3) = 1;
  }
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  uVar1 = *(undefined4 *)(param_3 + 0x2c);
  *(undefined4 *)(param_1 + 8) = uVar1;
  uVar2 = *(undefined4 *)(param_3 + 0x34);
  *(undefined4 *)((long)param_1 + 0x44) = uVar2;
                    /* try { // try from 00aa5b3c to 00aa5b5f has its CatchHandler @ 00aa5e94 */
  puVar3 = (undefined8 *)FUN_009b1504(param_2,0xc0,8);
  FUN_009b24cc(puVar3,param_2,uVar1,uVar2);
  param_1[7] = puVar3;
                    /* try { // try from 00aa5b70 to 00aa5b77 has its CatchHandler @ 00aa5e28 */
  (**(code **)*puVar3)(puVar3,*(undefined8 *)(param_3 + 0x20));
  if (*param_3 != '\0') {
    *(undefined1 *)(param_1 + 6) = 1;
  }
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[10] = 0;
  uVar1 = *(undefined4 *)(param_3 + 0x28);
  *(undefined4 *)(param_1 + 0xb) = uVar1;
  uVar2 = *(undefined4 *)(param_3 + 0x34);
  *(undefined4 *)((long)param_1 + 0x5c) = uVar2;
                    /* try { // try from 00aa5ba0 to 00aa5bc3 has its CatchHandler @ 00aa5e7c */
  puVar3 = (undefined8 *)FUN_009b1504(param_2,0xc0,8);
  FUN_009b55c8(puVar3,param_2,uVar1,uVar2);
  param_1[10] = puVar3;
                    /* try { // try from 00aa5bd4 to 00aa5bdb has its CatchHandler @ 00aa5e14 */
  (**(code **)*puVar3)(puVar3,*(undefined8 *)(param_3 + 0x10));
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  uVar1 = *(undefined4 *)(param_3 + 0x2c);
  *(undefined4 *)(param_1 + 0xe) = uVar1;
  uVar2 = *(undefined4 *)(param_3 + 0x30);
  *(undefined4 *)((long)param_1 + 0x74) = uVar2;
                    /* try { // try from 00aa5bf4 to 00aa5c17 has its CatchHandler @ 00aa5e64 */
  puVar3 = (undefined8 *)FUN_009b1504(param_2,0xc0,8);
  FUN_009b6ddc(puVar3,param_2,uVar1,uVar2);
  param_1[0xd] = puVar3;
                    /* try { // try from 00aa5c28 to 00aa5c2f has its CatchHandler @ 00aa5e00 */
  (**(code **)*puVar3)(puVar3,*(undefined8 *)(param_3 + 0x18));
  plVar7 = param_1 + 0x10;
  *plVar7 = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0x11] = 0;
                    /* try { // try from 00aa5c40 to 00aa5c63 has its CatchHandler @ 00aa5fc0 */
  plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
  FUN_009b24cc(plVar4,param_2,0,0);
  plVar5 = (long *)*plVar7;
  *plVar7 = (long)plVar4;
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 0xc0))();
    plVar4 = (long *)*plVar7;
  }
                    /* try { // try from 00aa5c88 to 00aa5c8f has its CatchHandler @ 00aa5fc0 */
  (**(code **)(*plVar4 + 0x20))(plVar4);
  plVar5 = param_1 + 0x13;
  *plVar5 = 0;
  *(undefined1 *)(param_1 + 0xf) = 1;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x14] = 0;
                    /* try { // try from 00aa5ca8 to 00aa5ccb has its CatchHandler @ 00aa5e50 */
  lVar6 = FUN_009b1504(param_2,0xc0,8);
  FUN_009b55c8(lVar6,param_2,0,0);
  plVar4 = (long *)*plVar5;
  *plVar5 = lVar6;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  plVar7 = param_1 + 0x16;
  *plVar7 = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  param_1[0x17] = 0;
                    /* try { // try from 00aa5cf4 to 00aa5d17 has its CatchHandler @ 00aa5fac */
  plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
  FUN_009b7e40(plVar4,param_2,0,0);
  plVar5 = (long *)*plVar7;
  *plVar7 = (long)plVar4;
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 0xc0))();
    plVar4 = (long *)*plVar7;
  }
                    /* try { // try from 00aa5d3c to 00aa5d43 has its CatchHandler @ 00aa5fac */
  (**(code **)(*plVar4 + 0x20))(plVar4);
  plVar7 = param_1 + 0x19;
  *plVar7 = 0;
  *(undefined1 *)(param_1 + 0x15) = 1;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x1a] = 0;
                    /* try { // try from 00aa5d5c to 00aa5d7f has its CatchHandler @ 00aa5eb4 */
  plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
  FUN_009b7e40(plVar4,param_2,0,0);
  plVar5 = (long *)*plVar7;
  *plVar7 = (long)plVar4;
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 0xc0))();
    plVar4 = (long *)*plVar7;
  }
                    /* try { // try from 00aa5da4 to 00aa5dab has its CatchHandler @ 00aa5eb4 */
  (**(code **)(*plVar4 + 0x20))(plVar4);
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = param_2;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = param_2;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = param_2;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = param_2;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  *(undefined1 *)(param_1 + 0x18) = 1;
  param_1[0x2e] = 0;
  param_1[0x2f] = param_1[2];
  param_1[0x32] = 0;
  param_1[0x33] = param_1[2];
  return;
}


// ==== 00aa5fd4  FUN_00aa5fd4  size=268

void FUN_00aa5fd4(long param_1)

{
  long *plVar1;
  
  *(undefined8 *)(param_1 + 0x180) = 0;
  *(undefined8 *)(param_1 + 0x160) = 0;
  if (*(long *)(param_1 + 0x138) != 0) {
    *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x138);
  }
  if (*(long *)(param_1 + 0x118) != 0) {
    *(long *)(param_1 + 0x120) = *(long *)(param_1 + 0x118);
  }
  if (*(long *)(param_1 + 0xf8) != 0) {
    *(long *)(param_1 + 0x100) = *(long *)(param_1 + 0xf8);
  }
  if (*(long *)(param_1 + 0xd8) != 0) {
    *(long *)(param_1 + 0xe0) = *(long *)(param_1 + 0xd8);
  }
  plVar1 = *(long **)(param_1 + 200);
  *(undefined8 *)(param_1 + 200) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0xb0) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x98);
  *(undefined8 *)(param_1 + 0x98) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x80) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x68) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x50) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x38) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00aa60d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0xc0))();
    return;
  }
  return;
}


// ==== 00aa60e0  FUN_00aa60e0  size=240

void FUN_00aa60e0(undefined8 param_1,undefined8 param_2,long *param_3,undefined4 *param_4,
                 undefined4 *param_5,uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  
  uVar1 = *param_4;
  uVar2 = *param_5;
  lVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_009b7e40(lVar3,param_2,uVar1,uVar2);
  plVar4 = (long *)*param_3;
  *param_3 = lVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  if ((param_6 & 1) != 0) {
    (**(code **)(*(long *)*param_3 + 0x20))();
  }
  uVar1 = param_4[1];
  uVar2 = *param_5;
  lVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_009b6ddc(lVar3,param_2,uVar1,uVar2);
  plVar4 = (long *)param_3[2];
  param_3[2] = lVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00aa61b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


// ==== 00aa61d0  FUN_00aa61d0  size=568

void FUN_00aa61d0(long param_1,long *param_2,ulong param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  ulong local_38;
  long *local_28;
  
  plVar3 = *(long **)(param_1 + 0x60);
  local_38 = param_3;
  local_28 = param_2;
  if (plVar3 < *(long **)(param_1 + 0x68)) {
    *plVar3 = (long)param_2;
    plVar3[1] = param_3;
    plVar3[2] = 0;
    plVar3[3] = (long)param_2;
    lVar2 = *param_2;
    plVar3[5] = 0;
    *(undefined4 *)(plVar3 + 6) = 0;
    plVar3[7] = (long)param_2;
    plVar3[4] = lVar2;
    lVar2 = param_2[1];
    plVar3[9] = 0;
    *(undefined4 *)(plVar3 + 10) = 0;
    plVar3[0xb] = (long)param_2;
    plVar3[8] = lVar2;
    lVar2 = param_2[2];
    plVar3[0xd] = 0;
    *(undefined4 *)(plVar3 + 0xe) = 0;
    plVar3[0xf] = (long)param_2;
    plVar3[0x10] = 0;
    plVar3[0x15] = 0;
    plVar3[0x19] = 0;
    plVar3[0xc] = lVar2;
    *(long **)(param_1 + 0x60) = plVar3 + 0x1d;
  }
  else {
    FUN_009bc524(param_1 + 0x58,&local_28,param_4,&local_38);
  }
  FUN_00aa6408(local_28,param_4);
  if (local_38 != 0) {
    plVar3 = (long *)(param_1 + 0x80);
    plVar5 = (long *)*plVar3;
    plVar4 = plVar3;
    if (plVar5 != (long *)0x0) {
      plVar3 = (long *)(param_1 + 0x80);
      do {
        while (plVar4 = plVar5, local_38 < (ulong)plVar4[4]) {
          plVar3 = plVar4;
          plVar5 = (long *)*plVar4;
          if ((long *)*plVar4 == (long *)0x0) {
            lVar2 = *plVar4;
            goto joined_r0x00aa631c;
          }
        }
        if (local_38 <= (ulong)plVar4[4]) break;
        plVar3 = plVar4 + 1;
        plVar5 = (long *)*plVar3;
      } while ((long *)*plVar3 != (long *)0x0);
    }
    lVar2 = *plVar3;
joined_r0x00aa631c:
    if (lVar2 == 0) {
      puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x88),0x28,8);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = plVar4;
      puVar1[4] = local_38;
      *plVar3 = (long)puVar1;
      if (**(long **)(param_1 + 0x78) != 0) {
        *(long *)(param_1 + 0x78) = **(long **)(param_1 + 0x78);
        puVar1 = (undefined8 *)*plVar3;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x80),puVar1);
      *(long *)(param_1 + 0x90) = *(long *)(param_1 + 0x90) + 1;
    }
  }
  if (param_3 != 0) {
    plVar4 = (long *)(param_1 + 0x30);
    plVar5 = (long *)*plVar4;
    plVar3 = plVar4;
    if (plVar5 != (long *)0x0) {
      plVar4 = (long *)(param_1 + 0x30);
      do {
        while (plVar6 = plVar5, plVar3 = plVar6, param_3 < (ulong)plVar6[4]) {
          plVar4 = plVar6;
          plVar5 = (long *)*plVar6;
          if ((long *)*plVar6 == (long *)0x0) {
            lVar2 = *plVar6;
            goto joined_r0x00aa6390;
          }
        }
        if (param_3 <= (ulong)plVar6[4]) break;
        plVar4 = plVar6 + 1;
        plVar5 = (long *)*plVar4;
      } while ((long *)*plVar4 != (long *)0x0);
    }
    lVar2 = *plVar4;
    plVar6 = plVar4;
joined_r0x00aa6390:
    if (lVar2 == 0) {
      puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x38),0x28,8);
      puVar1[4] = param_3;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = plVar3;
      *plVar6 = (long)puVar1;
      if (**(long **)(param_1 + 0x28) != 0) {
        *(long *)(param_1 + 0x28) = **(long **)(param_1 + 0x28);
        puVar1 = (undefined8 *)*plVar6;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x30),puVar1);
      *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + 1;
    }
  }
  return;
}


// ==== 00aa6408  FUN_00aa6408  size=164

void FUN_00aa6408(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 local_28;
  
  local_28 = param_1[2];
  lVar1 = FUN_0075212c(param_2 + 0x68,&local_28);
  if (lVar1 == 0) {
    FUN_00aa64ac(param_2,local_28);
  }
  local_28 = param_1[1];
  lVar1 = FUN_0075212c(param_2 + 0x110,&local_28);
  if (lVar1 == 0) {
    FUN_00aa673c(param_2,local_28);
  }
  local_28 = *param_1;
  lVar1 = FUN_0075212c(param_2 + 0x110,&local_28);
  if (lVar1 != 0) {
    return;
  }
  FUN_00aa673c(param_2,local_28);
  return;
}


// ==== 00aa64ac  FUN_00aa64ac  size=656

void FUN_00aa64ac(long param_1,char *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  void *__src;
  size_t __n;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulong uVar14;
  char **local_70;
  ulong uStack_68;
  ulong local_60;
  char *local_50;
  undefined1 auStack_48 [8];
  
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  local_50 = param_2;
  if (puVar2 < *(undefined8 **)(param_1 + 0x18)) {
    *puVar2 = param_2;
    *(undefined8 **)(param_1 + 0x10) = puVar2 + 1;
    if (*param_2 == '\0') goto LAB_00aa6598;
LAB_00aa64f0:
    uVar11 = 0xffffffffffffffff;
  }
  else {
    __src = *(void **)(param_1 + 8);
    __n = (long)puVar2 - (long)__src;
    lVar3 = (long)__n >> 3;
    uVar11 = lVar3 + 1;
    if (uVar11 >> 0x3d != 0) goto LAB_00aa6738;
    lVar8 = (long)*(undefined8 **)(param_1 + 0x18) - (long)__src;
    uVar14 = lVar8 >> 2;
    if (uVar11 <= uVar14) {
      uVar11 = uVar14;
    }
    if (0xffffffffffffffe < (ulong)(lVar8 >> 3)) {
      uVar11 = 0x1fffffffffffffff;
    }
    if (uVar11 == 0) {
      lVar9 = 0;
      lVar8 = lVar3;
    }
    else {
      lVar9 = FUN_009b1504(*(undefined8 *)(param_1 + 0x20),uVar11 << 3,8);
      __src = *(void **)(param_1 + 8);
      __n = *(long *)(param_1 + 0x10) - (long)__src;
      lVar8 = (long)__n >> 3;
    }
    puVar2 = (undefined8 *)(lVar9 + lVar3 * 8);
    *puVar2 = param_2;
    if (0 < (long)__n) {
      memcpy(puVar2 + -lVar8,__src,__n);
    }
    *(undefined8 **)(param_1 + 8) = puVar2 + -lVar8;
    *(undefined8 **)(param_1 + 0x10) = puVar2 + 1;
    *(ulong *)(param_1 + 0x18) = lVar9 + uVar11 * 8;
    if (*param_2 != '\0') goto LAB_00aa64f0;
LAB_00aa6598:
    uVar11 = (ulong)*(uint *)(param_1 + 0xa0) << 0x20 | 0xffffffff;
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) + 1;
  }
  local_60 = *(ulong *)(param_2 + 0x18);
  uStack_68 = *(ulong *)(param_2 + 0x10);
  local_70 = *(char ***)(param_2 + 8);
  puVar4 = *(ulong **)(param_1 + 0x30);
  uVar14 = *(ulong *)(param_2 + 0x20);
  if (puVar4 < *(ulong **)(param_1 + 0x38)) {
    *puVar4 = uVar11;
    puVar4[4] = uVar14;
    puVar4[3] = local_60;
    puVar4[2] = uStack_68;
    puVar4[1] = (ulong)local_70;
    *(ulong **)(param_1 + 0x30) = puVar4 + 5;
  }
  else {
    puVar6 = *(ulong **)(param_1 + 0x28);
    lVar3 = (long)puVar4 - (long)puVar6 >> 3;
    uVar1 = lVar3 * -0x3333333333333333 + 1;
    if (0x666666666666666 < uVar1) {
LAB_00aa6738:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8();
    }
    lVar8 = (long)*(ulong **)(param_1 + 0x38) - (long)puVar6 >> 3;
    uVar10 = lVar8 * -0x6666666666666666;
    if (uVar1 <= uVar10) {
      uVar1 = uVar10;
    }
    if (0x333333333333332 < (ulong)(lVar8 * -0x3333333333333333)) {
      uVar1 = 0x666666666666666;
    }
    if (uVar1 == 0) {
      lVar8 = 0;
    }
    else {
      lVar8 = FUN_009b1504(*(undefined8 *)(param_1 + 0x40),uVar1 * 0x28,8);
      puVar6 = *(ulong **)(param_1 + 0x28);
      puVar4 = *(ulong **)(param_1 + 0x30);
    }
    puVar7 = (ulong *)(lVar8 + lVar3 * 8);
    *puVar7 = uVar11;
    puVar7[4] = uVar14;
    puVar7[3] = local_60;
    puVar7[2] = uStack_68;
    puVar7[1] = (ulong)local_70;
    puVar5 = puVar7;
    if (puVar4 != puVar6) {
      lVar3 = 0;
      do {
        lVar9 = lVar3 + -0x28;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x28) =
             *(undefined8 *)((long)puVar4 + lVar3 + -0x28);
        uVar13 = *(undefined8 *)((long)puVar4 + lVar3 + -0x18);
        uVar12 = *(undefined8 *)((long)puVar4 + lVar3 + -0x20);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x10) =
             *(undefined8 *)((long)puVar4 + lVar3 + -0x10);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x18) = uVar13;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x20) = uVar12;
        *(undefined8 *)((long)puVar7 + lVar3 + -8) = *(undefined8 *)((long)puVar4 + lVar3 + -8);
        lVar3 = lVar9;
      } while ((long)puVar6 - (long)puVar4 != lVar9);
      puVar5 = (ulong *)((long)puVar7 + lVar9);
    }
    *(ulong **)(param_1 + 0x28) = puVar5;
    *(ulong **)(param_1 + 0x30) = puVar7 + 5;
    *(ulong *)(param_1 + 0x38) = lVar8 + uVar1 * 0x28;
  }
  local_70 = &local_50;
  lVar3 = FUN_009bbd04(param_1 + 0x68,&local_50,&DAT_0044ca57,&local_70,auStack_48);
  *(undefined4 *)(lVar3 + 0x18) = 0xfffffffe;
  return;
}


// ==== 00aa673c  FUN_00aa673c  size=704

void FUN_00aa673c(long param_1,char *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  void *__src;
  size_t __n;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  char *local_78;
  char **local_70;
  ulong local_68;
  ulong uStack_60;
  ulong local_58;
  ulong uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  puVar1 = *(undefined8 **)(param_1 + 0xb8);
  local_78 = param_2;
  if (puVar1 < *(undefined8 **)(param_1 + 0xc0)) {
    *puVar1 = param_2;
    *(undefined8 **)(param_1 + 0xb8) = puVar1 + 1;
    if (*param_2 == '\0') goto LAB_00aa6830;
LAB_00aa6788:
    uVar12 = 0xffffffffffffffff;
  }
  else {
    __src = *(void **)(param_1 + 0xb0);
    __n = (long)puVar1 - (long)__src;
    lVar3 = (long)__n >> 3;
    uVar12 = lVar3 + 1;
    if (uVar12 >> 0x3d != 0) goto LAB_00aa69f4;
    lVar9 = (long)*(undefined8 **)(param_1 + 0xc0) - (long)__src;
    uVar8 = lVar9 >> 2;
    if (uVar12 <= uVar8) {
      uVar12 = uVar8;
    }
    if (0xffffffffffffffe < (ulong)(lVar9 >> 3)) {
      uVar12 = 0x1fffffffffffffff;
    }
    if (uVar12 == 0) {
      lVar10 = 0;
      lVar9 = lVar3;
    }
    else {
      lVar10 = FUN_009b1504(*(undefined8 *)(param_1 + 200),uVar12 << 3,8);
      __src = *(void **)(param_1 + 0xb0);
      __n = *(long *)(param_1 + 0xb8) - (long)__src;
      lVar9 = (long)__n >> 3;
    }
    puVar1 = (undefined8 *)(lVar10 + lVar3 * 8);
    *puVar1 = param_2;
    if (0 < (long)__n) {
      memcpy(puVar1 + -lVar9,__src,__n);
    }
    *(undefined8 **)(param_1 + 0xb0) = puVar1 + -lVar9;
    *(undefined8 **)(param_1 + 0xb8) = puVar1 + 1;
    *(ulong *)(param_1 + 0xc0) = lVar10 + uVar12 * 8;
    if (*param_2 != '\0') goto LAB_00aa6788;
LAB_00aa6830:
    uVar12 = (ulong)*(uint *)(param_1 + 0x148) << 0x20 | 0xffffffff;
    *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) + 1;
  }
  uStack_60 = *(ulong *)(param_2 + 0x18);
  local_68 = *(ulong *)(param_2 + 0x10);
  uStack_50 = *(ulong *)(param_2 + 0x28);
  local_58 = *(ulong *)(param_2 + 0x20);
  local_80 = *(ulong *)(param_2 + 0x40);
  uStack_88 = *(ulong *)(param_2 + 0x38);
  local_90 = *(ulong *)(param_2 + 0x30);
  puVar4 = *(ulong **)(param_1 + 0xd8);
  if (puVar4 < *(ulong **)(param_1 + 0xe0)) {
    *puVar4 = uVar12;
    puVar4[3] = uStack_60;
    puVar4[2] = local_68;
    puVar4[5] = uStack_50;
    puVar4[4] = local_58;
    puVar4[8] = local_80;
    puVar4[7] = uStack_88;
    puVar4[6] = local_90;
    *(ulong **)(param_1 + 0xd8) = puVar4 + 10;
  }
  else {
    puVar6 = *(ulong **)(param_1 + 0xd0);
    lVar3 = (long)puVar4 - (long)puVar6 >> 4;
    uVar8 = lVar3 * -0x3333333333333333 + 1;
    if (0x333333333333333 < uVar8) {
LAB_00aa69f4:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8();
    }
    lVar9 = (long)*(ulong **)(param_1 + 0xe0) - (long)puVar6 >> 4;
    uVar11 = lVar9 * -0x6666666666666666;
    if (uVar8 <= uVar11) {
      uVar8 = uVar11;
    }
    if (0x199999999999998 < (ulong)(lVar9 * -0x3333333333333333)) {
      uVar8 = 0x333333333333333;
    }
    if (uVar8 == 0) {
      lVar9 = 0;
    }
    else {
      lVar9 = FUN_009b1504(*(undefined8 *)(param_1 + 0xe8),uVar8 * 0x50,0x10);
      puVar6 = *(ulong **)(param_1 + 0xd0);
      puVar4 = *(ulong **)(param_1 + 0xd8);
    }
    puVar7 = (ulong *)(lVar9 + lVar3 * 0x10);
    *puVar7 = uVar12;
    puVar7[3] = uStack_60;
    puVar7[2] = local_68;
    puVar7[5] = uStack_50;
    puVar7[4] = local_58;
    puVar7[8] = local_80;
    puVar7[7] = uStack_88;
    puVar7[6] = local_90;
    puVar5 = puVar7;
    if (puVar4 != puVar6) {
      lVar3 = 0;
      do {
        lVar10 = lVar3 + -0x50;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x50) =
             *(undefined8 *)((long)puVar4 + lVar3 + -0x50);
        uVar15 = *(undefined8 *)((long)puVar4 + lVar3 + -0x40);
        uVar14 = *(undefined8 *)((long)puVar4 + lVar3 + -0x28);
        uVar13 = *(undefined8 *)((long)puVar4 + lVar3 + -0x30);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x38) =
             *(undefined8 *)((long)puVar4 + lVar3 + -0x38);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x40) = uVar15;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x28) = uVar14;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x30) = uVar13;
        uVar14 = *(undefined8 *)((long)puVar4 + lVar3 + -0x18);
        uVar13 = *(undefined8 *)((long)puVar4 + lVar3 + -0x20);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x10) =
             *(undefined8 *)((long)puVar4 + lVar3 + -0x10);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x18) = uVar14;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x20) = uVar13;
        lVar3 = lVar10;
      } while ((long)puVar6 - (long)puVar4 != lVar10);
      puVar5 = (ulong *)((long)puVar7 + lVar10);
    }
    *(ulong **)(param_1 + 0xd0) = puVar5;
    *(ulong **)(param_1 + 0xd8) = puVar7 + 10;
    *(ulong *)(param_1 + 0xe0) = lVar9 + uVar8 * 0x50;
  }
  local_70 = &local_78;
  lVar3 = FUN_009bbd04(param_1 + 0x110,&local_78,&DAT_0044ca57,&local_70,&local_90);
  *(undefined4 *)(lVar3 + 0x18) = 0xfffffffe;
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00aa69fc  FUN_00aa69fc  size=312

void FUN_00aa69fc(long param_1,int *param_2,int param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 local_70;
  undefined1 auStack_68 [8];
  undefined1 *local_58;
  
  lVar2 = *(long *)(param_1 + 0xd0);
  *(int *)(param_1 + 0x150) = *param_2;
  *(int *)(param_1 + 0x14c) = param_3;
  if (*(long *)(param_1 + 0xd8) != lVar2) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      local_70 = *(undefined8 *)(*(long *)(param_1 + 0xb0) + uVar5 * 8);
      if (*(int *)(lVar2 + lVar4 + 4) < 0) {
        *(undefined4 *)(lVar2 + lVar4) = 0xffffffff;
        local_58 = (undefined1 *)&local_70;
        lVar2 = FUN_009bbd04(param_1 + 0x110,&local_70,&DAT_0044ca57,&local_58,auStack_68);
        *(undefined4 *)(lVar2 + 0x18) = 0xffffffff;
      }
      else {
        *(int *)(lVar2 + lVar4) = *param_2;
        iVar1 = *param_2;
        local_58 = (undefined1 *)&local_70;
        lVar2 = FUN_009bbd04(param_1 + 0x110,&local_70,&DAT_0044ca57,&local_58,auStack_68);
        *(int *)(lVar2 + 0x18) = iVar1;
        *param_2 = *param_2 + 1;
      }
      lVar2 = *(long *)(param_1 + 0xd0);
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x50;
      uVar3 = (*(long *)(param_1 + 0xd8) - lVar2 >> 4) * -0x3333333333333333;
    } while (uVar5 <= uVar3 && uVar3 - uVar5 != 0);
    param_3 = *(int *)(param_1 + 0x14c);
  }
  FUN_00aa6c48(param_1,param_2,param_3 + *(int *)(param_1 + 0x148) * 6);
  return;
}


// ==== 00aa6b34  FUN_00aa6b34  size=276

void FUN_00aa6b34(long param_1,long param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  char cVar3;
  undefined8 uVar4;
  
  lVar1 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x10);
  do {
    if (lVar1 == lVar2) {
      lVar2 = *(long *)(param_1 + 0x60);
      for (lVar1 = *(long *)(param_1 + 0x58); lVar1 != lVar2; lVar1 = lVar1 + 0xe8) {
        FUN_00aa6e70(lVar1 + 0x18,param_2,param_3,param_4);
      }
      return;
    }
    if (**(char **)(lVar1 + 0x20) == '\0') {
      uVar4 = (**(code **)(**(long **)(param_2 + 8) + 0xb0))
                        (*(long **)(param_2 + 8),*(undefined4 *)(lVar1 + 0x28),
                         *(undefined4 *)(lVar1 + 0x28));
      *(undefined8 *)(lVar1 + 0x88) = uVar4;
      *(long *)(lVar1 + 0x90) = param_3 + (long)*(int *)(lVar1 + 0x30) * 8;
      if (**(char **)(lVar1 + 0x40) != '\0') goto LAB_00aa6be8;
      uVar4 = (**(code **)(**(long **)(param_2 + 0x18) + 0xb0))
                        (*(long **)(param_2 + 0x18),*(undefined4 *)(lVar1 + 0x48),
                         *(undefined4 *)(lVar1 + 0x28));
      *(undefined8 *)(lVar1 + 0x78) = uVar4;
      cVar3 = **(char **)(lVar1 + 0x40);
    }
    else {
LAB_00aa6be8:
      cVar3 = **(char **)(lVar1 + 0x40);
    }
    if (cVar3 == '\0') {
      uVar4 = (**(code **)(**(long **)(param_2 + 0x20) + 0xb0))
                        (*(long **)(param_2 + 0x20),*(undefined4 *)(lVar1 + 0x48),
                         *(undefined4 *)(lVar1 + 0x48));
      *(undefined8 *)(lVar1 + 0x68) = uVar4;
      *(long *)(lVar1 + 0x70) = param_3 + (long)*(int *)(lVar1 + 0x50) * 8;
    }
    lVar1 = lVar1 + 0xa0;
  } while( true );
}


// ==== 00aa6c48  FUN_00aa6c48  size=280

void FUN_00aa6c48(long param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 local_70;
  undefined1 auStack_68 [8];
  undefined1 *local_58;
  
  lVar2 = *(long *)(param_1 + 0x28);
  iVar1 = *param_2;
  *(undefined4 *)(param_1 + 0xa4) = param_3;
  *(int *)(param_1 + 0xa8) = iVar1;
  if (*(long *)(param_1 + 0x30) != lVar2) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      local_70 = *(undefined8 *)(*(long *)(param_1 + 8) + uVar5 * 8);
      if (*(int *)(lVar2 + lVar4 + 4) < 0) {
        *(undefined4 *)(lVar2 + lVar4) = 0xffffffff;
        local_58 = (undefined1 *)&local_70;
        lVar2 = FUN_009bbd04(param_1 + 0x68,&local_70,&DAT_0044ca57,&local_58,auStack_68);
        *(undefined4 *)(lVar2 + 0x18) = 0xffffffff;
      }
      else {
        *(int *)(lVar2 + lVar4) = *param_2;
        iVar1 = *param_2;
        local_58 = (undefined1 *)&local_70;
        lVar2 = FUN_009bbd04(param_1 + 0x68,&local_70,&DAT_0044ca57,&local_58,auStack_68);
        *(int *)(lVar2 + 0x18) = iVar1;
        *param_2 = *param_2 + 1;
      }
      lVar2 = *(long *)(param_1 + 0x28);
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x28;
      uVar3 = (*(long *)(param_1 + 0x30) - lVar2 >> 3) * -0x3333333333333333;
    } while (uVar5 <= uVar3 && uVar3 - uVar5 != 0);
  }
  return;
}


// ==== 00aa6d60  FUN_00aa6d60  size=272

void FUN_00aa6d60(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 local_38;
  
  lVar4 = *(long *)(param_1 + 8);
  lVar1 = *(long *)(param_1 + 0x10);
  if (lVar4 != lVar1) {
    do {
      local_38 = *(undefined8 *)(lVar4 + 0x20);
      lVar3 = FUN_009bdf20(param_2 + 0x110,&local_38);
      iVar2 = *(int *)(lVar3 + 0x18);
      *(int *)(lVar4 + 0x2c) = iVar2;
      if (-1 < iVar2) {
        *(int *)(lVar4 + 0x30) = *(int *)(param_2 + 0x14c) + (iVar2 - *(int *)(param_2 + 0x150)) * 6
        ;
        *(int *)(lVar4 + 0x28) = iVar2 - *(int *)(param_2 + 0x150);
      }
      local_38 = *(undefined8 *)(lVar4 + 0x40);
      lVar3 = FUN_009bdf20(param_2 + 0x110,&local_38);
      iVar2 = *(int *)(lVar3 + 0x18);
      *(int *)(lVar4 + 0x4c) = iVar2;
      if (-1 < iVar2) {
        *(int *)(lVar4 + 0x50) = *(int *)(param_2 + 0x14c) + (iVar2 - *(int *)(param_2 + 0x150)) * 6
        ;
        *(int *)(lVar4 + 0x48) = iVar2 - *(int *)(param_2 + 0x150);
      }
      local_38 = *(undefined8 *)(lVar4 + 0x60);
      lVar3 = FUN_009bdf20(param_2 + 0x68,&local_38);
      iVar2 = *(int *)(lVar3 + 0x18);
      *(int *)(lVar4 + 0x6c) = iVar2;
      if (-1 < iVar2) {
        *(int *)(lVar4 + 0x70) = *(int *)(param_2 + 0xa4) + (iVar2 - *(int *)(param_2 + 0xa8)) * 2;
        *(int *)(lVar4 + 0x68) = iVar2 - *(int *)(param_2 + 0xa8);
      }
      lVar4 = lVar4 + 0xe8;
    } while (lVar1 != lVar4);
  }
  return;
}


// ==== 00aa6e70  FUN_00aa6e70  size=372

void FUN_00aa6e70(long param_1,long param_2,long param_3)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  
  if (**(char **)(param_1 + 8) == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 8) + 0xb0))
                      (*(long **)(param_2 + 8),*(undefined4 *)(param_1 + 0x10),
                       *(undefined4 *)(param_1 + 0x10));
    iVar1 = *(int *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0xb8) = uVar3;
    *(long *)(param_1 + 0xc0) = param_3 + (long)*(int *)(param_1 + 0x18) * 8;
    if (**(char **)(param_1 + 0x28) == '\0') {
      iVar4 = *(int *)(param_1 + 0x30);
      iVar5 = iVar1;
      if (iVar4 < iVar1) {
        iVar5 = iVar4;
        iVar4 = iVar1;
      }
      uVar3 = (**(code **)(**(long **)(param_2 + 8) + 0xb0))(*(long **)(param_2 + 8),iVar4,iVar5);
      *(undefined8 *)(param_1 + 0xa8) = uVar3;
      cVar2 = **(char **)(param_1 + 0x48);
    }
    else {
      cVar2 = **(char **)(param_1 + 0x48);
    }
    if (cVar2 == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0x18) + 0xb0))
                        (*(long **)(param_2 + 0x18),*(undefined4 *)(param_1 + 0x50),iVar1);
      *(undefined8 *)(param_1 + 0x80) = uVar3;
      cVar2 = **(char **)(param_1 + 0x28);
      goto joined_r0x00aa6f90;
    }
  }
  cVar2 = **(char **)(param_1 + 0x28);
joined_r0x00aa6f90:
  if (cVar2 == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 8) + 0xb0))
                      (*(long **)(param_2 + 8),*(undefined4 *)(param_1 + 0x30),
                       *(undefined4 *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0x98) = uVar3;
    *(long *)(param_1 + 0xa0) = param_3 + (long)*(int *)(param_1 + 0x38) * 8;
    if (**(char **)(param_1 + 0x48) == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0x18) + 0xb0))
                        (*(long **)(param_2 + 0x18),*(undefined4 *)(param_1 + 0x50),
                         *(undefined4 *)(param_1 + 0x30));
      *(undefined8 *)(param_1 + 0x88) = uVar3;
    }
  }
  if (**(char **)(param_1 + 0x48) == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0x20) + 0xb0))
                      (*(long **)(param_2 + 0x20),*(undefined4 *)(param_1 + 0x50),
                       *(undefined4 *)(param_1 + 0x50));
    *(undefined8 *)(param_1 + 0x70) = uVar3;
    *(long *)(param_1 + 0x78) = param_3 + (long)*(int *)(param_1 + 0x58) * 8;
    return;
  }
  return;
}


// ==== 00aa6fe4  FUN_00aa6fe4  size=712

void FUN_00aa6fe4(long *param_1)

{
  long *plVar1;
  bool bVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long *local_58;
  long *local_50;
  
  plVar7 = (long *)param_1[5];
  plVar1 = param_1 + 6;
  plVar5 = plVar7;
  while (plVar5 != plVar1) {
    plVar6 = (long *)plVar5[1];
    if ((long *)plVar5[1] == (long *)0x0) {
      plVar6 = plVar5 + 2;
      bVar2 = *(long **)*plVar6 != plVar5;
      plVar5 = (long *)*plVar6;
      if (bVar2) {
        do {
          lVar3 = *plVar6;
          plVar6 = (long *)(lVar3 + 0x10);
          plVar5 = (long *)*plVar6;
        } while (*plVar5 != lVar3);
      }
    }
    else {
      do {
        plVar5 = plVar6;
        plVar6 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
    }
  }
  lVar3 = *param_1;
  if (lVar3 != 0) {
    if ((ulong)param_1[8] < 5) {
      if (plVar7 != plVar1) {
        while( true ) {
          lVar8 = plVar7[4];
          FUN_01910e40(lVar3,&DAT_00409a09,9);
          uVar4 = FUN_018f9628(0x3ff0000000000000);
          FUN_01910e40(uVar4,&DAT_004099ed,4);
          uVar4 = FUN_018f9628(*(undefined8 *)(lVar8 + 8));
          FUN_01910e40(uVar4,")",1);
          FUN_018f7564();
          plVar5 = (long *)plVar7[1];
          if ((long *)plVar7[1] == (long *)0x0) {
            plVar5 = plVar7 + 2;
            bVar2 = *(long **)*plVar5 != plVar7;
            plVar7 = (long *)*plVar5;
            if (bVar2) {
              do {
                lVar3 = *plVar5;
                plVar5 = (long *)(lVar3 + 0x10);
                plVar7 = (long *)*plVar5;
              } while (*plVar7 != lVar3);
            }
          }
          else {
            do {
              plVar7 = plVar5;
              plVar5 = (long *)*plVar7;
            } while ((long *)*plVar7 != (long *)0x0);
          }
          if (plVar7 == plVar1) break;
          lVar3 = *param_1;
        }
      }
    }
    else {
      FUN_00aa74d4(&local_58,plVar7,plVar1);
                    /* try { // try from 00aa7090 to 00aa71c3 has its CatchHandler @ 00aa72ac */
      FUN_01910e40(*param_1," min:",5);
      lVar3 = *local_58;
      FUN_01910e40(*param_1,&DAT_00409a09,9);
      uVar4 = FUN_018f9628(0x3ff0000000000000);
      FUN_01910e40(uVar4,&DAT_004099ed,4);
      uVar4 = FUN_018f9628(*(undefined8 *)(lVar3 + 8));
      FUN_01910e40(uVar4,")",1);
      FUN_018f7564();
      FUN_01910e40(*param_1," med:",5);
      lVar3 = *(long *)((long)local_58 +
                       ((long)local_50 - (long)local_58 >> 1 & 0xfffffffffffffff8U));
      FUN_01910e40(*param_1,&DAT_00409a09,9);
      uVar4 = FUN_018f9628(0x3ff0000000000000);
      FUN_01910e40(uVar4,&DAT_004099ed,4);
      uVar4 = FUN_018f9628(*(undefined8 *)(lVar3 + 8));
      FUN_01910e40(uVar4,")",1);
      FUN_018f7564();
      FUN_01910e40(*param_1," max:",5);
      lVar3 = *(long *)((long)local_50 + -8);
      FUN_01910e40(*param_1,&DAT_00409a09,9);
      uVar4 = FUN_018f9628(0x3ff0000000000000);
      FUN_01910e40(uVar4,&DAT_004099ed,4);
      uVar4 = FUN_018f9628(*(undefined8 *)(lVar3 + 8));
      FUN_01910e40(uVar4,")",1);
      FUN_018f7564();
      if (local_58 != (long *)0x0) {
        local_50 = local_58;
        free(local_58);
      }
    }
  }
  return;
}


// ==== 00aa72cc  FUN_00aa72cc  size=516

undefined1  [16] FUN_00aa72cc(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  ulong uVar6;
  double *pdVar7;
  int *piVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined1 auVar12 [16];
  double dVar13;
  double dVar14;
  double local_130 [16];
  undefined *local_b0;
  long lStack_a8;
  undefined1 *local_a0;
  undefined **local_90;
  long local_78;
  
  pdVar7 = local_130;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  piVar8 = *(int **)(param_1 + 0x48);
  if (((piVar8 == (int *)0x0) || (*piVar8 < 2)) ||
     ((ulong)((*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 5) * -0x3333333333333333) <
      0x41)) {
    puVar2 = *(undefined8 **)(param_1 + 0x10);
    dVar13 = 0.0;
    for (puVar10 = *(undefined8 **)(param_1 + 8); puVar10 != puVar2; puVar10 = puVar10 + 0x14) {
      FUN_00aa7a28(local_130,*puVar10);
      FUN_00aa7ea8(puVar10 + 3);
      dVar13 = dVar13 + local_130[0] * 0.5;
    }
  }
  else {
    lVar9 = 0;
    lVar11 = 0x60;
    puVar1 = PTR_DAT_0199c078 + 0x10;
    do {
      puVar10 = (undefined8 *)((long)piVar8 + lVar11);
      plVar4 = (long *)*puVar10;
      *puVar10 = 0;
      local_b0 = puVar1;
      lStack_a8 = param_1;
      local_90 = &local_b0;
      if (puVar10 + -4 == plVar4) {
        pcVar5 = *(code **)(*plVar4 + 0x20);
LAB_00aa73b0:
        local_a0 = (undefined1 *)local_130;
        (*pcVar5)();
      }
      else {
        local_a0 = (undefined1 *)local_130;
        if (plVar4 != (long *)0x0) {
          pcVar5 = *(code **)(*plVar4 + 0x28);
          goto LAB_00aa73b0;
        }
      }
      if (local_90 == (undefined **)0x0) {
        *puVar10 = 0;
      }
      else if (&local_b0 == local_90) {
        *(undefined8 *)((long)piVar8 + lVar11) = puVar10 + -4;
                    /* try { // try from 00aa73ec to 00aa73ef has its CatchHandler @ 00aa74d0 */
        (**(code **)(*local_90 + 0x18))(local_90,(undefined8 *)((long)piVar8 + lVar11) + -4);
      }
      else {
        *puVar10 = local_90;
        local_90 = (undefined **)0x0;
      }
      piVar8[2] = piVar8[2] + 1;
      if (&local_b0 == local_90) {
        pcVar5 = *(code **)(*local_90 + 0x20);
LAB_00aa7358:
        (*pcVar5)();
      }
      else if (local_90 != (undefined **)0x0) {
        pcVar5 = *(code **)(*local_90 + 0x28);
        goto LAB_00aa7358;
      }
      piVar8 = *(int **)(param_1 + 0x48);
      lVar9 = lVar9 + 1;
      lVar11 = lVar11 + 0x30;
    } while (lVar9 < *piVar8);
    FUN_009b4958(piVar8);
    dVar14 = 0.0;
    uVar6 = (ulong)**(uint **)(param_1 + 0x48);
    dVar13 = 0.0;
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar6 = uVar6 - 1;
        dVar14 = dVar14 + *pdVar7;
        pdVar7 = pdVar7 + 1;
        dVar13 = dVar14;
      } while (uVar6 != 0);
    }
  }
  dVar14 = (double)FUN_00aa7624(param_1 + 0x50);
  if (*(long *)(lVar3 + 0x28) == local_78) {
    auVar12._0_8_ = dVar13 + dVar14;
    auVar12._8_8_ = 0;
    return auVar12;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00aa74d4  FUN_00aa74d4  size=304

void FUN_00aa74d4(long *param_1,long *param_2,long *param_3)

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
                    /* try { // try from 00aa7574 to 00aa7603 has its CatchHandler @ 00aa7604 */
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


// ==== 00aa7624  FUN_00aa7624  size=520

undefined1  [16] FUN_00aa7624(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  ulong uVar6;
  double *pdVar7;
  int *piVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  undefined1 auVar12 [16];
  double dVar13;
  double dVar14;
  double local_130 [16];
  undefined *local_b0;
  long lStack_a8;
  undefined1 *local_a0;
  undefined **local_90;
  long local_78;
  
  pdVar7 = local_130;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  piVar8 = *(int **)(param_1 + 0x48);
  if (((piVar8 == (int *)0x0) || (*piVar8 < 2)) ||
     ((ulong)((*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3) * 0x34f72c234f72c235) < 0x41
     )) {
    puVar2 = *(undefined8 **)(param_1 + 0x10);
    dVar13 = 0.0;
    for (puVar9 = *(undefined8 **)(param_1 + 8); puVar9 != puVar2; puVar9 = puVar9 + 0x1d) {
      FUN_009c2658(local_130,*puVar9);
      FUN_00aa82a8(puVar9 + 3);
      dVar13 = dVar13 + local_130[0] * 0.5;
    }
  }
  else {
    lVar10 = 0;
    lVar11 = 0x60;
    puVar1 = PTR_DAT_0199c080 + 0x10;
    do {
      puVar9 = (undefined8 *)((long)piVar8 + lVar11);
      plVar4 = (long *)*puVar9;
      *puVar9 = 0;
      local_b0 = puVar1;
      lStack_a8 = param_1;
      local_90 = &local_b0;
      if (puVar9 + -4 == plVar4) {
        pcVar5 = *(code **)(*plVar4 + 0x20);
LAB_00aa7710:
        local_a0 = (undefined1 *)local_130;
        (*pcVar5)();
      }
      else {
        local_a0 = (undefined1 *)local_130;
        if (plVar4 != (long *)0x0) {
          pcVar5 = *(code **)(*plVar4 + 0x28);
          goto LAB_00aa7710;
        }
      }
      if (local_90 == (undefined **)0x0) {
        *puVar9 = 0;
      }
      else if (&local_b0 == local_90) {
        *(undefined8 *)((long)piVar8 + lVar11) = puVar9 + -4;
                    /* try { // try from 00aa774c to 00aa774f has its CatchHandler @ 00aa782c */
        (**(code **)(*local_90 + 0x18))(local_90,(undefined8 *)((long)piVar8 + lVar11) + -4);
      }
      else {
        *puVar9 = local_90;
        local_90 = (undefined **)0x0;
      }
      piVar8[2] = piVar8[2] + 1;
      if (&local_b0 == local_90) {
        pcVar5 = *(code **)(*local_90 + 0x20);
LAB_00aa76b8:
        (*pcVar5)();
      }
      else if (local_90 != (undefined **)0x0) {
        pcVar5 = *(code **)(*local_90 + 0x28);
        goto LAB_00aa76b8;
      }
      piVar8 = *(int **)(param_1 + 0x48);
      lVar10 = lVar10 + 1;
      lVar11 = lVar11 + 0x30;
    } while (lVar10 < *piVar8);
    FUN_009b4958(piVar8);
    dVar14 = 0.0;
    uVar6 = (ulong)**(uint **)(param_1 + 0x48);
    dVar13 = 0.0;
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar6 = uVar6 - 1;
        dVar14 = dVar14 + *pdVar7;
        pdVar7 = pdVar7 + 1;
        dVar13 = dVar14;
      } while (uVar6 != 0);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_78) {
    auVar12._0_8_ = dVar13 + 0.0;
    auVar12._8_8_ = 0;
    return auVar12;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00aa7830  FUN_00aa7830  size=48

void FUN_00aa7830(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199c078 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00aa7860  FUN_00aa7860  size=28

void FUN_00aa7860(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199c078 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00aa787c  FUN_00aa787c  size=8

void FUN_00aa787c(long param_1)

{
  FUN_00aa78d8(param_1 + 8);
  return;
}


// ==== 00aa7884  FUN_00aa7884  size=72

long FUN_00aa7884(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199c088) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199c088),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00aa78cc  FUN_00aa78cc  size=12

undefined * FUN_00aa78cc(void)

{
  return PTR_PTR_0199c090;
}


// ==== 00aa78d8  FUN_00aa78d8  size=336

void FUN_00aa78d8(long *param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  double dVar13;
  double local_78;
  
  lVar8 = *param_1;
  iVar3 = *param_2;
  lVar4 = *(long *)(lVar8 + 8);
  lVar5 = *(long *)(lVar8 + 0x10);
  if (lVar5 - lVar4 == 0) {
    dVar13 = 0.0;
  }
  else {
    iVar2 = *param_3;
    iVar11 = iVar3 << 6;
    uVar9 = 0;
    dVar13 = 0.0;
    uVar6 = (lVar5 - lVar4 >> 5) * -0x3333333333333333;
    lVar10 = (long)iVar11;
    do {
      uVar1 = uVar9 + lVar10 + 0x40;
      if ((long)(int)uVar6 <= (long)uVar1) {
        uVar1 = uVar6;
      }
      lVar12 = (long)(int)uVar1;
      if ((long)(uVar9 + lVar10) < lVar12) {
        puVar7 = (undefined8 *)(lVar4 + (long)iVar11 * 0xa0);
        FUN_00aa7a28(&local_78,*puVar7);
        FUN_00aa7ea8(puVar7 + 3);
        uVar6 = (long)iVar11 | 1;
        dVar13 = dVar13 + local_78 * 0.5;
        if ((long)uVar6 < lVar12) {
          lVar4 = (long)iVar11 * 0xa0;
          do {
            lVar4 = lVar4 + 0xa0;
            puVar7 = (undefined8 *)(*(long *)(lVar8 + 8) + lVar4);
            FUN_00aa7a28(&local_78,*puVar7);
            FUN_00aa7ea8(puVar7 + 3);
            uVar6 = uVar6 + 1;
            dVar13 = dVar13 + local_78 * 0.5;
          } while ((long)uVar6 < lVar12);
        }
        lVar4 = *(long *)(lVar8 + 8);
        lVar5 = *(long *)(lVar8 + 0x10);
      }
      uVar9 = uVar9 + (long)(iVar2 * 0x40);
      uVar6 = (lVar5 - lVar4 >> 5) * -0x3333333333333333;
      iVar11 = iVar11 + iVar2 * 0x40;
    } while (uVar9 <= uVar6 && uVar6 - uVar9 != 0);
  }
  *(double *)(param_1[1] + (long)iVar3 * 8) = dVar13;
  return;
}


// ==== 00aa7a28  FUN_00aa7a28  size=1152

void FUN_00aa7a28(double *param_1,long *param_2)

{
  double **ppdVar1;
  long *plVar2;
  long lVar3;
  double dVar4;
  double *local_b00 [8];
  double *apdStack_ac0 [64];
  double ***local_8c0;
  undefined8 local_8b8;
  double **local_8b0;
  long lStack_8a8;
  long local_8a0;
  long lStack_898;
  long local_890;
  long lStack_888;
  long local_880;
  long lStack_878;
  long local_870;
  long lStack_868;
  long local_860;
  long lStack_858;
  long local_850;
  long lStack_848;
  long local_840;
  long lStack_838;
  long local_830;
  long lStack_828;
  long local_820;
  long lStack_818;
  long local_810;
  long lStack_808;
  long local_800;
  long lStack_7f8;
  long local_7f0;
  long lStack_7e8;
  long local_7e0;
  long lStack_7d8;
  long local_7d0;
  long lStack_7c8;
  long local_7c0;
  long lStack_7b8;
  long local_7b0;
  long lStack_7a8;
  long local_7a0;
  long lStack_798;
  long local_790;
  long lStack_788;
  long local_780;
  long lStack_778;
  long local_770;
  long lStack_768;
  long local_760;
  long lStack_758;
  long local_750;
  long lStack_748;
  long local_740;
  long lStack_738;
  long local_730;
  long lStack_728;
  long local_720;
  long lStack_718;
  long local_710;
  long lStack_708;
  long local_700;
  long lStack_6f8;
  long local_6f0;
  long lStack_6e8;
  long local_6e0;
  long lStack_6d8;
  long local_6d0;
  long lStack_6c8;
  long local_6c0;
  long lStack_6b8;
  double **local_6b0;
  long lStack_6a8;
  long local_6a0;
  long lStack_698;
  long local_690;
  long lStack_688;
  long local_680;
  long lStack_678;
  undefined8 local_670;
  undefined8 uStack_668;
  undefined8 local_660;
  undefined8 uStack_658;
  undefined8 local_650;
  undefined8 uStack_648;
  undefined8 local_640;
  undefined8 uStack_638;
  undefined8 local_630;
  undefined8 uStack_628;
  undefined8 local_620;
  undefined8 uStack_618;
  undefined8 local_610;
  undefined8 uStack_608;
  undefined8 local_600;
  undefined8 uStack_5f8;
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined8 local_5e0;
  undefined8 uStack_5d8;
  undefined8 local_5d0;
  undefined8 uStack_5c8;
  undefined8 local_5c0;
  undefined8 uStack_5b8;
  undefined8 local_5b0;
  undefined8 uStack_5a8;
  undefined8 local_5a0;
  undefined8 uStack_598;
  undefined8 local_590;
  undefined8 uStack_588;
  undefined8 local_580;
  undefined8 uStack_578;
  undefined8 local_570;
  undefined8 uStack_568;
  undefined8 local_560;
  undefined8 uStack_558;
  undefined8 local_550;
  undefined8 uStack_548;
  undefined8 local_540;
  undefined8 uStack_538;
  undefined8 local_530;
  undefined8 uStack_528;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 local_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 local_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  double **local_4b0;
  undefined1 *puStack_4a8;
  double *local_4a0;
  long lStack_498;
  double local_490;
  long lStack_488;
  double *local_480;
  long lStack_478;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 local_450;
  long *local_440;
  undefined1 auStack_280 [520];
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  FUN_0169dc8c(local_b00,*param_2 + 0x10,param_2 + 0x4a,param_2[1] + 8,param_2 + 0x52,apdStack_ac0);
  ppdVar1 = (double **)(param_2 + 2);
  lStack_6b8 = 0;
  local_6c0 = 0;
  lStack_6c8 = 0;
  local_6d0 = 0;
  lStack_6d8 = 0;
  local_6e0 = 0;
  lStack_6e8 = 0;
  local_6f0 = 0;
  lStack_6f8 = 0;
  local_700 = 0;
  lStack_708 = 0;
  local_710 = 0;
  lStack_718 = 0;
  local_720 = 0;
  lStack_738 = 0;
  local_740 = 0;
  lStack_728 = 0;
  local_730 = 0;
  lStack_758 = 0;
  local_760 = 0;
  lStack_748 = 0;
  local_750 = 0;
  lStack_778 = 0;
  local_780 = 0;
  lStack_768 = 0;
  local_770 = 0;
  lStack_798 = 0;
  local_7a0 = 0;
  lStack_788 = 0;
  local_790 = 0;
  lStack_7b8 = 0;
  local_7c0 = 0;
  lStack_7a8 = 0;
  local_7b0 = 0;
  lStack_7d8 = 0;
  local_7e0 = 0;
  lStack_7c8 = 0;
  local_7d0 = 0;
  lStack_7f8 = 0;
  local_800 = 0;
  lStack_7e8 = 0;
  local_7f0 = 0;
  lStack_818 = 0;
  local_820 = 0;
  lStack_808 = 0;
  local_810 = 0;
  lStack_838 = 0;
  local_840 = 0;
  lStack_828 = 0;
  local_830 = 0;
  lStack_858 = 0;
  local_860 = 0;
  lStack_848 = 0;
  local_850 = 0;
  lStack_878 = 0;
  local_880 = 0;
  lStack_868 = 0;
  local_870 = 0;
  lStack_898 = 0;
  local_8a0 = 0;
  lStack_888 = 0;
  local_890 = 0;
  lStack_8a8 = 0;
  local_8b0 = (double **)0x0;
  uStack_4b8 = 0;
  local_4c0 = 0;
  uStack_4c8 = 0;
  local_4d0 = 0;
  uStack_4d8 = 0;
  local_4e0 = 0;
  uStack_4e8 = 0;
  local_4f0 = 0;
  uStack_4f8 = 0;
  local_500 = 0;
  uStack_508 = 0;
  local_510 = 0;
  uStack_518 = 0;
  local_520 = 0;
  uStack_528 = 0;
  local_530 = 0;
  uStack_538 = 0;
  local_540 = 0;
  uStack_548 = 0;
  local_550 = 0;
  uStack_558 = 0;
  local_560 = 0;
  uStack_568 = 0;
  local_570 = 0;
  uStack_578 = 0;
  local_580 = 0;
  uStack_588 = 0;
  local_590 = 0;
  uStack_598 = 0;
  local_5a0 = 0;
  uStack_5a8 = 0;
  local_5b0 = 0;
  uStack_5b8 = 0;
  local_5c0 = 0;
  uStack_5c8 = 0;
  local_5d0 = 0;
  uStack_5d8 = 0;
  local_5e0 = 0;
  uStack_5e8 = 0;
  local_5f0 = 0;
  uStack_5f8 = 0;
  local_600 = 0;
  uStack_608 = 0;
  local_610 = 0;
  uStack_618 = 0;
  local_620 = 0;
  uStack_628 = 0;
  local_630 = 0;
  uStack_638 = 0;
  local_640 = 0;
  uStack_648 = 0;
  local_650 = 0;
  uStack_658 = 0;
  local_660 = 0;
  uStack_668 = 0;
  local_670 = 0;
  lStack_678 = 0;
  local_680 = 0;
  lStack_688 = 0;
  local_690 = 0;
  lStack_698 = 0;
  local_6a0 = 0;
  lStack_6a8 = 0;
  local_6b0 = (double **)0x0;
  lStack_498 = 8;
  local_4a0 = (double *)0x8;
  local_490 = 3.95252516672997e-323;
  local_4b0 = &local_480;
  puStack_4a8 = auStack_280;
  FUN_009c2e00(0x3ff0000000000000,8,8,8,apdStack_ac0,8,ppdVar1,8,&local_6b0,8,&local_4b0,0);
  lStack_498 = 8;
  local_4a0 = (double *)0x8;
  local_490 = 3.95252516672997e-323;
  local_4b0 = &local_480;
  puStack_4a8 = auStack_280;
  FUN_009bf734(0x3ff0000000000000,8,8,8,&local_6b0,8,apdStack_ac0,8,&local_8b0,8,&local_4b0,0);
  param_2[0x57] = lStack_8a8;
  param_2[0x56] = (long)local_8b0;
  param_2[0x59] = lStack_898;
  param_2[0x58] = local_8a0;
  param_2[0x5b] = lStack_888;
  param_2[0x5a] = local_890;
  param_2[0x5d] = lStack_878;
  param_2[0x5c] = local_880;
  plVar2 = param_2 + 0x42;
  param_2[0x5f] = lStack_868;
  param_2[0x5e] = local_870;
  param_2[0x61] = lStack_858;
  param_2[0x60] = local_860;
  param_2[99] = lStack_848;
  param_2[0x62] = local_850;
  param_2[0x65] = lStack_838;
  param_2[100] = local_840;
  param_2[0x67] = lStack_828;
  param_2[0x66] = local_830;
  param_2[0x69] = lStack_818;
  param_2[0x68] = local_820;
  param_2[0x6b] = lStack_808;
  param_2[0x6a] = local_810;
  param_2[0x6d] = lStack_7f8;
  param_2[0x6c] = local_800;
  param_2[0x6f] = lStack_7e8;
  param_2[0x6e] = local_7f0;
  param_2[0x71] = lStack_7d8;
  param_2[0x70] = local_7e0;
  param_2[0x73] = lStack_7c8;
  param_2[0x72] = local_7d0;
  param_2[0x75] = lStack_7b8;
  param_2[0x74] = local_7c0;
  param_2[0x77] = lStack_7a8;
  param_2[0x76] = local_7b0;
  param_2[0x79] = lStack_798;
  param_2[0x78] = local_7a0;
  param_2[0x7b] = lStack_788;
  param_2[0x7a] = local_790;
  param_2[0x7d] = lStack_778;
  param_2[0x7c] = local_780;
  param_2[0x7f] = lStack_768;
  param_2[0x7e] = local_770;
  param_2[0x81] = lStack_758;
  param_2[0x80] = local_760;
  param_2[0x83] = lStack_748;
  param_2[0x82] = local_750;
  param_2[0x85] = lStack_738;
  param_2[0x84] = local_740;
  param_2[0x87] = lStack_728;
  param_2[0x86] = local_730;
  param_2[0x89] = lStack_718;
  param_2[0x88] = local_720;
  param_2[0x8b] = lStack_708;
  param_2[0x8a] = local_710;
  param_2[0x8d] = lStack_6f8;
  param_2[0x8c] = local_700;
  param_2[0x8f] = lStack_6e8;
  param_2[0x8e] = local_6f0;
  param_2[0x91] = lStack_6d8;
  param_2[0x90] = local_6e0;
  param_2[0x93] = lStack_6c8;
  param_2[0x92] = local_6d0;
  param_2[0x95] = lStack_6b8;
  param_2[0x94] = local_6c0;
  lStack_678 = 0;
  local_680 = 0;
  lStack_688 = 0;
  local_690 = 0;
  lStack_698 = 0;
  local_6a0 = 0;
  lStack_6a8 = 0;
  local_6b0 = (double **)0x0;
  puStack_4a8 = (undefined1 *)param_2[0x43];
  local_4b0 = (double **)param_2[0x42];
  lStack_498 = param_2[0x45];
  local_4a0 = (double *)param_2[0x44];
  lStack_488 = param_2[0x47];
  local_490 = (double)param_2[0x46];
  lStack_478 = param_2[0x49];
  local_480 = (double *)param_2[0x48];
  lStack_8a8 = 8;
  local_8b8 = 1;
  local_8c0 = (double ***)local_b00;
  local_8b0 = ppdVar1;
  FUN_009beaa8(0xbff0000000000000,8,8,&local_8b0,&local_8c0,&local_4b0,1);
  lStack_8a8 = 8;
  local_8b8 = 1;
  local_8c0 = &local_4b0;
  local_8b0 = apdStack_ac0;
  FUN_009befc4(0x3ff0000000000000,8,8,&local_8b0,&local_8c0,&local_6b0,1);
  local_4a0 = &local_490;
  param_2[0x97] = lStack_6a8;
  param_2[0x96] = (long)local_6b0;
  param_2[0x99] = lStack_698;
  param_2[0x98] = local_6a0;
  param_2[0x9b] = lStack_688;
  param_2[0x9a] = local_690;
  param_2[0x9d] = lStack_678;
  param_2[0x9c] = local_680;
  lStack_488 = 0;
  local_490 = 0.0;
  lStack_478 = 0;
  local_480 = (double *)0x0;
  uStack_468 = 0;
  local_470 = 0;
  uStack_458 = 0;
  local_460 = 0;
  lStack_6a8 = 8;
  lStack_8a8 = 1;
  local_8b0 = local_b00;
  local_6b0 = ppdVar1;
  local_4b0 = local_b00;
  FUN_009beaa8(0x3ff0000000000000,8,8,&local_6b0,&local_8b0,local_4a0,1);
  local_450 = 0x4000000000000000;
  dVar4 = (double)param_2[0x55] +
          (double)local_4b0[2] * (local_4a0[2] - ((double)param_2[0x44] + (double)param_2[0x44])) +
          (double)*local_4b0 * (*local_4a0 - ((double)param_2[0x42] + (double)param_2[0x42])) +
          (double)local_4b0[6] * (local_4a0[6] - ((double)param_2[0x48] + (double)param_2[0x48])) +
          (double)local_4b0[4] * (local_4a0[4] - ((double)param_2[0x46] + (double)param_2[0x46])) +
          (double)local_4b0[3] * (local_4a0[3] - ((double)param_2[0x45] + (double)param_2[0x45])) +
          (double)local_4b0[1] * (local_4a0[1] - ((double)param_2[0x43] + (double)param_2[0x43])) +
          (double)local_4b0[7] * (local_4a0[7] - ((double)param_2[0x49] + (double)param_2[0x49])) +
          (double)local_4b0[5] * (local_4a0[5] - ((double)param_2[0x47] + (double)param_2[0x47])) +
          DAT_00418260;
  local_440 = plVar2;
  if ((dVar4 < 0.0) && ((PTR_PTR_0199b528[0x10] & 0xf) != 0)) {
    FUN_009c3408(dVar4,PTR_PTR_0199b528,1,
                 "Negative singleton IMUEdge cost: {}  costOffset: {}  \nlinearization_error:  {}\nB vec: {}\nH mat: {}\n"
                 ,99,local_b00,plVar2,ppdVar1);
  }
  *param_1 = ABS(dVar4);
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00aa7ea8  FUN_00aa7ea8  size=512

void FUN_00aa7ea8(long *param_1)

{
  double *pdVar1;
  ulong uVar2;
  long lVar3;
  double *pdVar4;
  ulong uVar5;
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
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  
  if (*(char *)param_1[1] == '\0') {
    uVar5 = param_1[0xd];
    for (uVar2 = uVar5; uVar2 != 0; uVar2 = uVar2 & 1) {
      uVar2 = FUN_0192a5e0(1,uVar5);
    }
    lVar3 = *param_1;
    pdVar4 = (double *)param_1[0xe];
    pdVar1 = (double *)param_1[0xf];
    dVar6 = *(double *)(lVar3 + 0x2b0);
    dVar8 = *(double *)(lVar3 + 0x2c8);
    dVar7 = *(double *)(lVar3 + 0x2c0);
    dVar10 = *(double *)(lVar3 + 0x2d8);
    dVar9 = *(double *)(lVar3 + 0x2d0);
    dVar12 = *(double *)(lVar3 + 0x2f8);
    dVar11 = *(double *)(lVar3 + 0x2f0);
    dVar14 = *(double *)(lVar3 + 0x308);
    dVar13 = *(double *)(lVar3 + 0x300);
    dVar16 = *(double *)(lVar3 + 0x318);
    dVar15 = *(double *)(lVar3 + 0x310);
    dVar18 = *(double *)(lVar3 + 0x338);
    dVar17 = *(double *)(lVar3 + 0x330);
    dVar20 = *(double *)(lVar3 + 0x348);
    dVar19 = *(double *)(lVar3 + 0x340);
    dVar22 = *(double *)(lVar3 + 0x358);
    dVar21 = *(double *)(lVar3 + 0x350);
    dVar24 = *(double *)(lVar3 + 0x378);
    dVar23 = *(double *)(lVar3 + 0x370);
    dVar26 = *(double *)(lVar3 + 0x388);
    dVar25 = *(double *)(lVar3 + 0x380);
    dVar28 = *(double *)(lVar3 + 0x398);
    dVar27 = *(double *)(lVar3 + 0x390);
    dVar30 = *(double *)(lVar3 + 0x3b8);
    dVar29 = *(double *)(lVar3 + 0x3b0);
    dVar32 = *(double *)(lVar3 + 0x3c8);
    dVar31 = *(double *)(lVar3 + 0x3c0);
    dVar34 = *(double *)(lVar3 + 0x3d8);
    dVar33 = *(double *)(lVar3 + 0x3d0);
    dVar36 = *(double *)(lVar3 + 0x3f8);
    dVar35 = *(double *)(lVar3 + 0x3f0);
    dVar38 = *(double *)(lVar3 + 0x408);
    dVar37 = *(double *)(lVar3 + 0x400);
    dVar40 = *(double *)(lVar3 + 0x418);
    dVar39 = *(double *)(lVar3 + 0x410);
    dVar44 = *(double *)(lVar3 + 0x4b8);
    dVar43 = *(double *)(lVar3 + 0x4b0);
    dVar46 = *(double *)(lVar3 + 0x4c8);
    dVar45 = *(double *)(lVar3 + 0x4c0);
    dVar42 = *(double *)(lVar3 + 0x4d8);
    dVar41 = *(double *)(lVar3 + 0x4d0);
    pdVar4[1] = *(double *)(lVar3 + 0x2b8) + pdVar4[1];
    *pdVar4 = dVar6 + *pdVar4;
    pdVar4[3] = dVar8 + pdVar4[3];
    pdVar4[2] = dVar7 + pdVar4[2];
    pdVar4[5] = dVar10 + pdVar4[5];
    pdVar4[4] = dVar9 + pdVar4[4];
    pdVar4[7] = dVar12 + pdVar4[7];
    pdVar4[6] = dVar11 + pdVar4[6];
    pdVar4[9] = dVar14 + pdVar4[9];
    pdVar4[8] = dVar13 + pdVar4[8];
    pdVar4[0xb] = dVar16 + pdVar4[0xb];
    pdVar4[10] = dVar15 + pdVar4[10];
    pdVar4[0xd] = dVar18 + pdVar4[0xd];
    pdVar4[0xc] = dVar17 + pdVar4[0xc];
    pdVar4[0xf] = dVar20 + pdVar4[0xf];
    pdVar4[0xe] = dVar19 + pdVar4[0xe];
    pdVar4[0x11] = dVar22 + pdVar4[0x11];
    pdVar4[0x10] = dVar21 + pdVar4[0x10];
    pdVar4[0x13] = dVar24 + pdVar4[0x13];
    pdVar4[0x12] = dVar23 + pdVar4[0x12];
    pdVar4[0x15] = dVar26 + pdVar4[0x15];
    pdVar4[0x14] = dVar25 + pdVar4[0x14];
    pdVar4[0x17] = dVar28 + pdVar4[0x17];
    pdVar4[0x16] = dVar27 + pdVar4[0x16];
    pdVar4[0x19] = dVar30 + pdVar4[0x19];
    pdVar4[0x18] = dVar29 + pdVar4[0x18];
    pdVar4[0x1b] = dVar32 + pdVar4[0x1b];
    pdVar4[0x1a] = dVar31 + pdVar4[0x1a];
    pdVar4[0x1d] = dVar34 + pdVar4[0x1d];
    pdVar4[0x1c] = dVar33 + pdVar4[0x1c];
    pdVar4[0x1f] = dVar36 + pdVar4[0x1f];
    pdVar4[0x1e] = dVar35 + pdVar4[0x1e];
    pdVar4[0x21] = dVar38 + pdVar4[0x21];
    pdVar4[0x20] = dVar37 + pdVar4[0x20];
    pdVar4[0x23] = dVar40 + pdVar4[0x23];
    pdVar4[0x22] = dVar39 + pdVar4[0x22];
    pdVar1[1] = dVar44 + pdVar1[1];
    *pdVar1 = dVar43 + *pdVar1;
    pdVar1[3] = dVar46 + pdVar1[3];
    pdVar1[2] = dVar45 + pdVar1[2];
    pdVar1[5] = dVar42 + pdVar1[5];
    pdVar1[4] = dVar41 + pdVar1[4];
    if (*(char *)param_1[5] == '\0') {
      lVar3 = param_1[4];
      pdVar4 = (double *)param_1[0xc];
      dVar15 = *(double *)(lVar3 + 0x448);
      dVar14 = *(double *)(lVar3 + 0x440);
      dVar16 = *(double *)(lVar3 + 0x430);
      dVar7 = *(double *)(lVar3 + 0x498);
      dVar6 = *(double *)(lVar3 + 0x490);
      dVar9 = *(double *)(lVar3 + 0x488);
      dVar8 = *(double *)(lVar3 + 0x480);
      dVar11 = *(double *)(lVar3 + 0x478);
      dVar10 = *(double *)(lVar3 + 0x470);
      dVar13 = *(double *)(lVar3 + 0x458);
      dVar12 = *(double *)(lVar3 + 0x450);
      pdVar4[1] = *(double *)(lVar3 + 0x438) + pdVar4[1];
      *pdVar4 = dVar16 + *pdVar4;
      pdVar4[3] = dVar15 + pdVar4[3];
      pdVar4[2] = dVar14 + pdVar4[2];
      pdVar4[5] = dVar13 + pdVar4[5];
      pdVar4[4] = dVar12 + pdVar4[4];
      pdVar4[7] = dVar11 + pdVar4[7];
      pdVar4[6] = dVar10 + pdVar4[6];
      pdVar4[9] = dVar9 + pdVar4[9];
      pdVar4[8] = dVar8 + pdVar4[8];
      pdVar4[0xb] = dVar7 + pdVar4[0xb];
      pdVar4[10] = dVar6 + pdVar4[10];
    }
    if ((undefined4 *)param_1[0xd] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[0xd] = 0;
    }
  }
  if (*(char *)param_1[5] == '\0') {
    uVar5 = param_1[9];
    for (uVar2 = uVar5; uVar2 != 0; uVar2 = uVar2 & 1) {
      uVar2 = FUN_0192a5e0(1,uVar5);
    }
    lVar3 = param_1[4];
    pdVar4 = (double *)param_1[10];
    pdVar1 = (double *)param_1[0xb];
    dVar6 = *(double *)(lVar3 + 0x460);
    dVar10 = *(double *)(lVar3 + 0x4a8);
    dVar9 = *(double *)(lVar3 + 0x4a0);
    dVar8 = *(double *)(lVar3 + 0x4e8);
    dVar7 = *(double *)(lVar3 + 0x4e0);
    pdVar4[1] = *(double *)(lVar3 + 0x468) + pdVar4[1];
    *pdVar4 = dVar6 + *pdVar4;
    pdVar4[3] = dVar10 + pdVar4[3];
    pdVar4[2] = dVar9 + pdVar4[2];
    pdVar1[1] = dVar8 + pdVar1[1];
    *pdVar1 = dVar7 + *pdVar1;
    if ((undefined4 *)param_1[9] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[9] = 0;
      return;
    }
  }
  return;
}


// ==== 00aa80a8  FUN_00aa80a8  size=48

void FUN_00aa80a8(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199c080 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00aa80d8  FUN_00aa80d8  size=28

void FUN_00aa80d8(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199c080 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00aa80f4  FUN_00aa80f4  size=8

void FUN_00aa80f4(long param_1)

{
  FUN_00aa8150(param_1 + 8);
  return;
}


// ==== 00aa80fc  FUN_00aa80fc  size=72

long FUN_00aa80fc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199c098) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199c098),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00aa8144  FUN_00aa8144  size=12

undefined * FUN_00aa8144(void)

{
  return PTR_PTR_0199c0a0;
}


// ==== 00aa8150  FUN_00aa8150  size=344

void FUN_00aa8150(long *param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  double dVar13;
  double local_78;
  
  lVar8 = *param_1;
  iVar3 = *param_2;
  lVar4 = *(long *)(lVar8 + 8);
  lVar5 = *(long *)(lVar8 + 0x10);
  if (lVar5 - lVar4 == 0) {
    dVar13 = 0.0;
  }
  else {
    iVar2 = *param_3;
    iVar11 = iVar3 << 6;
    uVar9 = 0;
    dVar13 = 0.0;
    uVar6 = (lVar5 - lVar4 >> 3) * 0x34f72c234f72c235;
    lVar10 = (long)iVar11;
    do {
      uVar1 = uVar9 + lVar10 + 0x40;
      if ((long)(int)uVar6 <= (long)uVar1) {
        uVar1 = uVar6;
      }
      lVar12 = (long)(int)uVar1;
      if ((long)(uVar9 + lVar10) < lVar12) {
        puVar7 = (undefined8 *)(lVar4 + (long)iVar11 * 0xe8);
        FUN_009c2658(&local_78,*puVar7);
        FUN_00aa82a8(puVar7 + 3);
        uVar6 = (long)iVar11 | 1;
        dVar13 = dVar13 + local_78 * 0.5;
        if ((long)uVar6 < lVar12) {
          lVar4 = (long)iVar11 * 0xe8;
          do {
            lVar4 = lVar4 + 0xe8;
            puVar7 = (undefined8 *)(*(long *)(lVar8 + 8) + lVar4);
            FUN_009c2658(&local_78,*puVar7);
            FUN_00aa82a8(puVar7 + 3);
            uVar6 = uVar6 + 1;
            dVar13 = dVar13 + local_78 * 0.5;
          } while ((long)uVar6 < lVar12);
        }
        lVar4 = *(long *)(lVar8 + 8);
        lVar5 = *(long *)(lVar8 + 0x10);
      }
      uVar9 = uVar9 + (long)(iVar2 * 0x40);
      uVar6 = (lVar5 - lVar4 >> 3) * 0x34f72c234f72c235;
      iVar11 = iVar11 + iVar2 * 0x40;
    } while (uVar9 <= uVar6 && uVar6 - uVar9 != 0);
  }
  *(double *)(param_1[1] + (long)iVar3 * 8) = dVar13;
  return;
}


// ==== 00aa82a8  FUN_00aa82a8  size=368

void FUN_00aa82a8(long *param_1)

{
  double *pdVar1;
  double *pdVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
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
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  
  if (*(char *)param_1[1] == '\0') {
    uVar5 = param_1[0x16];
    for (uVar3 = uVar5; uVar3 != 0; uVar3 = uVar3 & 1) {
      uVar3 = FUN_0192a5e0(1,uVar5);
    }
    lVar4 = *param_1;
    pdVar1 = (double *)param_1[0x17];
    pdVar2 = (double *)param_1[0x18];
    dVar6 = *(double *)(lVar4 + 0x2c0);
    dVar8 = *(double *)(lVar4 + 0x2d8);
    dVar7 = *(double *)(lVar4 + 0x2d0);
    dVar10 = *(double *)(lVar4 + 0x2e8);
    dVar9 = *(double *)(lVar4 + 0x2e0);
    dVar12 = *(double *)(lVar4 + 0x338);
    dVar11 = *(double *)(lVar4 + 0x330);
    dVar14 = *(double *)(lVar4 + 0x348);
    dVar13 = *(double *)(lVar4 + 0x340);
    dVar16 = *(double *)(lVar4 + 0x358);
    dVar15 = *(double *)(lVar4 + 0x350);
    dVar18 = *(double *)(lVar4 + 0x3a8);
    dVar17 = *(double *)(lVar4 + 0x3a0);
    dVar20 = *(double *)(lVar4 + 0x3b8);
    dVar19 = *(double *)(lVar4 + 0x3b0);
    dVar22 = *(double *)(lVar4 + 0x3c8);
    dVar21 = *(double *)(lVar4 + 0x3c0);
    dVar24 = *(double *)(lVar4 + 0x418);
    dVar23 = *(double *)(lVar4 + 0x410);
    dVar26 = *(double *)(lVar4 + 0x428);
    dVar25 = *(double *)(lVar4 + 0x420);
    dVar28 = *(double *)(lVar4 + 0x438);
    dVar27 = *(double *)(lVar4 + 0x430);
    dVar30 = *(double *)(lVar4 + 0x488);
    dVar29 = *(double *)(lVar4 + 0x480);
    dVar32 = *(double *)(lVar4 + 0x498);
    dVar31 = *(double *)(lVar4 + 0x490);
    dVar34 = *(double *)(lVar4 + 0x4a8);
    dVar33 = *(double *)(lVar4 + 0x4a0);
    dVar36 = *(double *)(lVar4 + 0x4f8);
    dVar35 = *(double *)(lVar4 + 0x4f0);
    dVar38 = *(double *)(lVar4 + 0x508);
    dVar37 = *(double *)(lVar4 + 0x500);
    dVar40 = *(double *)(lVar4 + 0x518);
    dVar39 = *(double *)(lVar4 + 0x510);
    dVar44 = *(double *)(lVar4 + 0x8e8);
    dVar43 = *(double *)(lVar4 + 0x8e0);
    dVar46 = *(double *)(lVar4 + 0x8f8);
    dVar45 = *(double *)(lVar4 + 0x8f0);
    dVar42 = *(double *)(lVar4 + 0x908);
    dVar41 = *(double *)(lVar4 + 0x900);
    pdVar1[1] = *(double *)(lVar4 + 0x2c8) + pdVar1[1];
    *pdVar1 = dVar6 + *pdVar1;
    pdVar1[3] = dVar8 + pdVar1[3];
    pdVar1[2] = dVar7 + pdVar1[2];
    pdVar1[5] = dVar10 + pdVar1[5];
    pdVar1[4] = dVar9 + pdVar1[4];
    pdVar1[7] = dVar12 + pdVar1[7];
    pdVar1[6] = dVar11 + pdVar1[6];
    pdVar1[9] = dVar14 + pdVar1[9];
    pdVar1[8] = dVar13 + pdVar1[8];
    pdVar1[0xb] = dVar16 + pdVar1[0xb];
    pdVar1[10] = dVar15 + pdVar1[10];
    pdVar1[0xd] = dVar18 + pdVar1[0xd];
    pdVar1[0xc] = dVar17 + pdVar1[0xc];
    pdVar1[0xf] = dVar20 + pdVar1[0xf];
    pdVar1[0xe] = dVar19 + pdVar1[0xe];
    pdVar1[0x11] = dVar22 + pdVar1[0x11];
    pdVar1[0x10] = dVar21 + pdVar1[0x10];
    pdVar1[0x13] = dVar24 + pdVar1[0x13];
    pdVar1[0x12] = dVar23 + pdVar1[0x12];
    pdVar1[0x15] = dVar26 + pdVar1[0x15];
    pdVar1[0x14] = dVar25 + pdVar1[0x14];
    pdVar1[0x17] = dVar28 + pdVar1[0x17];
    pdVar1[0x16] = dVar27 + pdVar1[0x16];
    pdVar1[0x19] = dVar30 + pdVar1[0x19];
    pdVar1[0x18] = dVar29 + pdVar1[0x18];
    pdVar1[0x1b] = dVar32 + pdVar1[0x1b];
    pdVar1[0x1a] = dVar31 + pdVar1[0x1a];
    pdVar1[0x1d] = dVar34 + pdVar1[0x1d];
    pdVar1[0x1c] = dVar33 + pdVar1[0x1c];
    pdVar1[0x1f] = dVar36 + pdVar1[0x1f];
    pdVar1[0x1e] = dVar35 + pdVar1[0x1e];
    pdVar1[0x21] = dVar38 + pdVar1[0x21];
    pdVar1[0x20] = dVar37 + pdVar1[0x20];
    pdVar1[0x23] = dVar40 + pdVar1[0x23];
    pdVar1[0x22] = dVar39 + pdVar1[0x22];
    pdVar2[1] = dVar44 + pdVar2[1];
    *pdVar2 = dVar43 + *pdVar2;
    pdVar2[3] = dVar46 + pdVar2[3];
    pdVar2[2] = dVar45 + pdVar2[2];
    pdVar2[5] = dVar42 + pdVar2[5];
    pdVar2[4] = dVar41 + pdVar2[4];
    FUN_00aa8418(param_1 + 4,0,0,(int)param_1[2],0);
    if ((undefined4 *)param_1[0x16] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[0x16] = 0;
      FUN_00aa8738(param_1 + 4);
      return;
    }
  }
  FUN_00aa8738(param_1 + 4);
  return;
}


// ==== 00aa8418  FUN_00aa8418  size=800

void FUN_00aa8418(long *param_1,int param_2,int param_3,int param_4,int param_5)

{
  long lVar1;
  char cVar2;
  double *pdVar3;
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
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  long local_170 [2];
  double local_160;
  double dStack_158;
  double local_150;
  double dStack_148;
  double local_140;
  double dStack_138;
  double local_130;
  double dStack_128;
  double local_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  double local_100;
  double dStack_f8;
  double local_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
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
  undefined1 auStack_38 [8];
  
  lVar1 = *param_1 + (long)param_5 * 8;
  dStack_158 = *(double *)(lVar1 + 0x568);
  local_160 = *(double *)(lVar1 + 0x560);
  dStack_148 = *(double *)(lVar1 + 0x578);
  local_150 = *(double *)(lVar1 + 0x570);
  dStack_138 = *(double *)(lVar1 + 0x588);
  local_140 = *(double *)(lVar1 + 0x580);
  dStack_128 = *(double *)(lVar1 + 0x5d8);
  local_130 = *(double *)(lVar1 + 0x5d0);
  dStack_118 = *(double *)(lVar1 + 0x5e8);
  local_120 = *(double *)(lVar1 + 0x5e0);
  dStack_108 = *(double *)(lVar1 + 0x5f8);
  local_110 = *(double *)(lVar1 + 0x5f0);
  dStack_f8 = *(double *)(lVar1 + 0x648);
  local_100 = *(double *)(lVar1 + 0x640);
  dStack_e8 = *(double *)(lVar1 + 0x658);
  local_f0 = *(double *)(lVar1 + 0x650);
  dStack_d8 = *(double *)(lVar1 + 0x668);
  local_e0 = *(double *)(lVar1 + 0x660);
  dStack_c8 = *(double *)(lVar1 + 0x6b8);
  local_d0 = *(double *)(lVar1 + 0x6b0);
  dStack_b8 = *(double *)(lVar1 + 0x6c8);
  local_c0 = *(double *)(lVar1 + 0x6c0);
  dStack_a8 = *(double *)(lVar1 + 0x6d8);
  local_b0 = *(double *)(lVar1 + 0x6d0);
  dStack_98 = *(double *)(lVar1 + 0x728);
  local_a0 = *(double *)(lVar1 + 0x720);
  dStack_88 = *(double *)(lVar1 + 0x738);
  local_90 = *(double *)(lVar1 + 0x730);
  dStack_78 = *(double *)(lVar1 + 0x748);
  local_80 = *(double *)(lVar1 + 0x740);
  dStack_68 = *(double *)(lVar1 + 0x798);
  local_70 = *(double *)(lVar1 + 0x790);
  dStack_58 = *(double *)(lVar1 + 0x7a8);
  local_60 = *(double *)(lVar1 + 0x7a0);
  dStack_48 = *(double *)(lVar1 + 0x7b8);
  local_50 = *(double *)(lVar1 + 0x7b0);
  if (*(char *)param_1[1] == '\0') {
    if ((-1 < param_2) && ((param_2 != 0 || ((int)param_1[2] <= param_4)))) {
      local_170[0] = param_1[(long)param_3 + 0x11];
      FUN_009c7d10(local_170,&local_160,auStack_38);
      cVar2 = *(char *)param_1[5];
      goto joined_r0x00aa8604;
    }
    pdVar3 = (double *)param_1[(long)param_3 + 0x11];
    pdVar3[1] = dStack_158 + pdVar3[1];
    *pdVar3 = local_160 + *pdVar3;
    pdVar3[3] = dStack_148 + pdVar3[3];
    pdVar3[2] = local_150 + pdVar3[2];
    pdVar3[5] = dStack_138 + pdVar3[5];
    pdVar3[4] = local_140 + pdVar3[4];
    pdVar3[7] = dStack_128 + pdVar3[7];
    pdVar3[6] = local_130 + pdVar3[6];
    pdVar3[9] = dStack_118 + pdVar3[9];
    pdVar3[8] = local_120 + pdVar3[8];
    pdVar3[0xb] = dStack_108 + pdVar3[0xb];
    pdVar3[10] = local_110 + pdVar3[10];
    pdVar3[0xd] = dStack_f8 + pdVar3[0xd];
    pdVar3[0xc] = local_100 + pdVar3[0xc];
    pdVar3[0xf] = dStack_e8 + pdVar3[0xf];
    pdVar3[0xe] = local_f0 + pdVar3[0xe];
    pdVar3[0x11] = dStack_d8 + pdVar3[0x11];
    pdVar3[0x10] = local_e0 + pdVar3[0x10];
    pdVar3[0x13] = dStack_c8 + pdVar3[0x13];
    pdVar3[0x12] = local_d0 + pdVar3[0x12];
    pdVar3[0x15] = dStack_b8 + pdVar3[0x15];
    pdVar3[0x14] = local_c0 + pdVar3[0x14];
    pdVar3[0x17] = dStack_a8 + pdVar3[0x17];
    pdVar3[0x16] = local_b0 + pdVar3[0x16];
    pdVar3[0x19] = dStack_98 + pdVar3[0x19];
    pdVar3[0x18] = local_a0 + pdVar3[0x18];
    pdVar3[0x1b] = dStack_88 + pdVar3[0x1b];
    pdVar3[0x1a] = local_90 + pdVar3[0x1a];
    pdVar3[0x1d] = dStack_78 + pdVar3[0x1d];
    pdVar3[0x1c] = local_80 + pdVar3[0x1c];
    pdVar3[0x1f] = dStack_68 + pdVar3[0x1f];
    pdVar3[0x1e] = local_70 + pdVar3[0x1e];
    pdVar3[0x21] = dStack_58 + pdVar3[0x21];
    pdVar3[0x20] = local_60 + pdVar3[0x20];
    pdVar3[0x23] = dStack_48 + pdVar3[0x23];
    pdVar3[0x22] = local_50 + pdVar3[0x22];
  }
  cVar2 = *(char *)param_1[5];
joined_r0x00aa8604:
  if (cVar2 == '\0') {
    lVar1 = param_1[4] + (long)param_5 * 8;
    dVar13 = *(double *)(lVar1 + 0x808);
    dVar12 = *(double *)(lVar1 + 0x800);
    dVar15 = *(double *)(lVar1 + 0x818);
    dVar14 = *(double *)*(undefined1 (*) [16])(lVar1 + 0x810);
    dVar11 = *(double *)(lVar1 + 0x828);
    dVar10 = *(double *)*(undefined1 (*) [16])(lVar1 + 0x820);
    dVar9 = *(double *)(lVar1 + 0x878);
    dVar8 = *(double *)*(undefined1 (*) [16])(lVar1 + 0x870);
    dVar7 = *(double *)(lVar1 + 0x888);
    dVar6 = *(double *)*(undefined1 (*) [16])(lVar1 + 0x880);
    dVar5 = *(double *)(lVar1 + 0x898);
    dVar4 = *(double *)(lVar1 + 0x890);
    if ((param_2 < 1) || ((param_2 == 1 && (param_4 < (int)param_1[6])))) {
      pdVar3 = (double *)param_1[(long)param_3 + 0xc];
      pdVar3[1] = dVar13 + pdVar3[1];
      *pdVar3 = dVar12 + *pdVar3;
      pdVar3[3] = dVar15 + pdVar3[3];
      pdVar3[2] = dVar14 + pdVar3[2];
      pdVar3[5] = dVar11 + pdVar3[5];
      pdVar3[4] = dVar10 + pdVar3[4];
      pdVar3[7] = dVar9 + pdVar3[7];
      pdVar3[6] = dVar8 + pdVar3[6];
      pdVar3[9] = dVar7 + pdVar3[9];
      pdVar3[8] = dVar6 + pdVar3[8];
      pdVar3[0xb] = dVar5 + pdVar3[0xb];
      pdVar3[10] = dVar4 + pdVar3[10];
    }
    else {
      pdVar3 = (double *)param_1[(long)param_3 + 0xc];
      auVar16 = NEON_ext(*(undefined1 (*) [16])(lVar1 + 0x870),*(undefined1 (*) [16])(lVar1 + 0x810)
                         ,8,1);
      auVar17 = NEON_ext(*(undefined1 (*) [16])(lVar1 + 0x880),*(undefined1 (*) [16])(lVar1 + 0x820)
                         ,8,1);
      *pdVar3 = dVar12 + *pdVar3;
      pdVar3[2] = dVar13 + pdVar3[2];
      pdVar3[1] = dVar8 + pdVar3[1];
      pdVar3[4] = auVar16._8_8_ + pdVar3[4];
      pdVar3[3] = auVar16._0_8_ + pdVar3[3];
      pdVar3[6] = dVar15 + pdVar3[6];
      pdVar3[5] = dVar6 + pdVar3[5];
      pdVar3[8] = auVar17._8_8_ + pdVar3[8];
      pdVar3[7] = auVar17._0_8_ + pdVar3[7];
      pdVar3[10] = dVar11 + pdVar3[10];
      pdVar3[9] = dVar4 + pdVar3[9];
      pdVar3[0xb] = dVar5 + pdVar3[0xb];
    }
  }
  return;
}


// ==== 00aa8738  FUN_00aa8738  size=536

void FUN_00aa8738(long *param_1)

{
  double *pdVar1;
  ulong uVar2;
  long lVar3;
  double *pdVar4;
  ulong uVar5;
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
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  
  if (*(char *)param_1[1] == '\0') {
    uVar5 = param_1[0xe];
    for (uVar2 = uVar5; uVar2 != 0; uVar2 = uVar2 & 1) {
      uVar2 = FUN_0192a5e0(1,uVar5);
    }
    lVar3 = *param_1;
    pdVar4 = (double *)param_1[0xf];
    pdVar1 = (double *)param_1[0x10];
    dVar6 = *(double *)(lVar3 + 0x590);
    dVar8 = *(double *)(lVar3 + 0x5a8);
    dVar7 = *(double *)(lVar3 + 0x5a0);
    dVar10 = *(double *)(lVar3 + 0x5b8);
    dVar9 = *(double *)(lVar3 + 0x5b0);
    dVar12 = *(double *)(lVar3 + 0x608);
    dVar11 = *(double *)(lVar3 + 0x600);
    dVar14 = *(double *)(lVar3 + 0x618);
    dVar13 = *(double *)(lVar3 + 0x610);
    dVar16 = *(double *)(lVar3 + 0x628);
    dVar15 = *(double *)(lVar3 + 0x620);
    dVar18 = *(double *)(lVar3 + 0x678);
    dVar17 = *(double *)(lVar3 + 0x670);
    dVar20 = *(double *)(lVar3 + 0x688);
    dVar19 = *(double *)(lVar3 + 0x680);
    dVar22 = *(double *)(lVar3 + 0x698);
    dVar21 = *(double *)(lVar3 + 0x690);
    dVar24 = *(double *)(lVar3 + 0x6e8);
    dVar23 = *(double *)(lVar3 + 0x6e0);
    dVar26 = *(double *)(lVar3 + 0x6f8);
    dVar25 = *(double *)(lVar3 + 0x6f0);
    dVar28 = *(double *)(lVar3 + 0x708);
    dVar27 = *(double *)(lVar3 + 0x700);
    dVar30 = *(double *)(lVar3 + 0x758);
    dVar29 = *(double *)(lVar3 + 0x750);
    dVar32 = *(double *)(lVar3 + 0x768);
    dVar31 = *(double *)(lVar3 + 0x760);
    dVar34 = *(double *)(lVar3 + 0x778);
    dVar33 = *(double *)(lVar3 + 0x770);
    dVar36 = *(double *)(lVar3 + 0x7c8);
    dVar35 = *(double *)(lVar3 + 0x7c0);
    dVar38 = *(double *)(lVar3 + 0x7d8);
    dVar37 = *(double *)(lVar3 + 2000);
    dVar40 = *(double *)(lVar3 + 0x7e8);
    dVar39 = *(double *)(lVar3 + 0x7e0);
    dVar44 = *(double *)(lVar3 + 0x918);
    dVar43 = *(double *)(lVar3 + 0x910);
    dVar46 = *(double *)(lVar3 + 0x928);
    dVar45 = *(double *)(lVar3 + 0x920);
    dVar42 = *(double *)(lVar3 + 0x938);
    dVar41 = *(double *)(lVar3 + 0x930);
    pdVar4[1] = *(double *)(lVar3 + 0x598) + pdVar4[1];
    *pdVar4 = dVar6 + *pdVar4;
    pdVar4[3] = dVar8 + pdVar4[3];
    pdVar4[2] = dVar7 + pdVar4[2];
    pdVar4[5] = dVar10 + pdVar4[5];
    pdVar4[4] = dVar9 + pdVar4[4];
    pdVar4[7] = dVar12 + pdVar4[7];
    pdVar4[6] = dVar11 + pdVar4[6];
    pdVar4[9] = dVar14 + pdVar4[9];
    pdVar4[8] = dVar13 + pdVar4[8];
    pdVar4[0xb] = dVar16 + pdVar4[0xb];
    pdVar4[10] = dVar15 + pdVar4[10];
    pdVar4[0xd] = dVar18 + pdVar4[0xd];
    pdVar4[0xc] = dVar17 + pdVar4[0xc];
    pdVar4[0xf] = dVar20 + pdVar4[0xf];
    pdVar4[0xe] = dVar19 + pdVar4[0xe];
    pdVar4[0x11] = dVar22 + pdVar4[0x11];
    pdVar4[0x10] = dVar21 + pdVar4[0x10];
    pdVar4[0x13] = dVar24 + pdVar4[0x13];
    pdVar4[0x12] = dVar23 + pdVar4[0x12];
    pdVar4[0x15] = dVar26 + pdVar4[0x15];
    pdVar4[0x14] = dVar25 + pdVar4[0x14];
    pdVar4[0x17] = dVar28 + pdVar4[0x17];
    pdVar4[0x16] = dVar27 + pdVar4[0x16];
    pdVar4[0x19] = dVar30 + pdVar4[0x19];
    pdVar4[0x18] = dVar29 + pdVar4[0x18];
    pdVar4[0x1b] = dVar32 + pdVar4[0x1b];
    pdVar4[0x1a] = dVar31 + pdVar4[0x1a];
    pdVar4[0x1d] = dVar34 + pdVar4[0x1d];
    pdVar4[0x1c] = dVar33 + pdVar4[0x1c];
    pdVar4[0x1f] = dVar36 + pdVar4[0x1f];
    pdVar4[0x1e] = dVar35 + pdVar4[0x1e];
    pdVar4[0x21] = dVar38 + pdVar4[0x21];
    pdVar4[0x20] = dVar37 + pdVar4[0x20];
    pdVar4[0x23] = dVar40 + pdVar4[0x23];
    pdVar4[0x22] = dVar39 + pdVar4[0x22];
    pdVar1[1] = dVar44 + pdVar1[1];
    *pdVar1 = dVar43 + *pdVar1;
    pdVar1[3] = dVar46 + pdVar1[3];
    pdVar1[2] = dVar45 + pdVar1[2];
    pdVar1[5] = dVar42 + pdVar1[5];
    pdVar1[4] = dVar41 + pdVar1[4];
    if (*(char *)param_1[5] == '\0') {
      lVar3 = param_1[4];
      pdVar4 = (double *)param_1[0xd];
      dVar15 = *(double *)(lVar3 + 0x848);
      dVar14 = *(double *)(lVar3 + 0x840);
      dVar16 = *(double *)(lVar3 + 0x830);
      dVar7 = *(double *)(lVar3 + 0x8c8);
      dVar6 = *(double *)(lVar3 + 0x8c0);
      dVar9 = *(double *)(lVar3 + 0x8b8);
      dVar8 = *(double *)(lVar3 + 0x8b0);
      dVar11 = *(double *)(lVar3 + 0x8a8);
      dVar10 = *(double *)(lVar3 + 0x8a0);
      dVar13 = *(double *)(lVar3 + 0x858);
      dVar12 = *(double *)(lVar3 + 0x850);
      pdVar4[1] = *(double *)(lVar3 + 0x838) + pdVar4[1];
      *pdVar4 = dVar16 + *pdVar4;
      pdVar4[3] = dVar15 + pdVar4[3];
      pdVar4[2] = dVar14 + pdVar4[2];
      pdVar4[5] = dVar13 + pdVar4[5];
      pdVar4[4] = dVar12 + pdVar4[4];
      pdVar4[7] = dVar11 + pdVar4[7];
      pdVar4[6] = dVar10 + pdVar4[6];
      pdVar4[9] = dVar9 + pdVar4[9];
      pdVar4[8] = dVar8 + pdVar4[8];
      pdVar4[0xb] = dVar7 + pdVar4[0xb];
      pdVar4[10] = dVar6 + pdVar4[10];
    }
    if ((undefined4 *)param_1[0xe] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[0xe] = 0;
    }
  }
  if (*(char *)param_1[5] == '\0') {
    uVar5 = param_1[9];
    for (uVar2 = uVar5; uVar2 != 0; uVar2 = uVar2 & 1) {
      uVar2 = FUN_0192a5e0(1,uVar5);
    }
    lVar3 = param_1[4];
    pdVar4 = (double *)param_1[10];
    pdVar1 = (double *)param_1[0xb];
    dVar6 = *(double *)(lVar3 + 0x860);
    dVar10 = *(double *)(lVar3 + 0x8d8);
    dVar9 = *(double *)(lVar3 + 0x8d0);
    dVar8 = *(double *)(lVar3 + 0x948);
    dVar7 = *(double *)(lVar3 + 0x940);
    pdVar4[1] = *(double *)(lVar3 + 0x868) + pdVar4[1];
    *pdVar4 = dVar6 + *pdVar4;
    pdVar4[3] = dVar10 + pdVar4[3];
    pdVar4[2] = dVar9 + pdVar4[2];
    pdVar1[1] = dVar8 + pdVar1[1];
    *pdVar1 = dVar7 + *pdVar1;
    if ((undefined4 *)param_1[9] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[9] = 0;
      return;
    }
  }
  return;
}


// ==== 00aa8950  FUN_00aa8950  size=784

undefined4 FUN_00aa8950(long param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  void *pvVar8;
  ulong uVar9;
  ulong uVar10;
  void *local_90;
  ulong uStack_88;
  undefined8 local_78;
  ulong uStack_70;
  
  lVar1 = param_1 + 800;
  FUN_00aa99c4(*(long *)(param_1 + 0x3e0) + 0x58,lVar1);
  lVar2 = param_1 + 0x70;
  local_78._0_4_ = 0;
  FUN_00aa69fc(lVar2,&local_78,0);
  FUN_00aa9b38(lVar2,*(long *)(param_1 + 0x3e0) + 0x58,param_1 + 0x338);
  *(int *)(param_1 + 0x3d8) = *(int *)(param_1 + 0x338);
  if (*(int *)(param_1 + 0x338) != 0) {
    lVar3 = param_1 + 0x1c8;
    lVar4 = *(long *)(param_1 + 0x3e0) + 0x58;
    FUN_00aaa0c4(lVar4,lVar2,lVar4,*(long *)(param_1 + 0x3e0) + 0x278,lVar3,param_2 & 1);
    local_78 = (void *)((ulong)local_78._4_4_ << 0x20);
    FUN_00aa69fc(lVar3,&local_78,0);
    FUN_00aa9b38(lVar3,*(long *)(param_1 + 0x3e0) + 0x58,param_1 + 0x388);
    *(int *)(param_1 + 0x3dc) = *(int *)(param_1 + 0x388);
    if (*(int *)(param_1 + 0x388) != 0) {
      pvVar8 = *(void **)(param_1 + 1000);
      uVar9 = (ulong)*(int *)(param_1 + 0x3d8);
      uVar7 = *(long *)(param_1 + 0x3f0) - (long)pvVar8 >> 3;
      if (uVar7 < uVar9) {
        FUN_009bdcfc(param_1 + 1000,uVar9 - uVar7);
        pvVar8 = *(void **)(param_1 + 1000);
        uVar9 = (ulong)*(int *)(param_1 + 0x3d8);
      }
      else if (uVar9 < uVar7) {
        *(void **)(param_1 + 0x3f0) = (void *)((long)pvVar8 + uVar9 * 8);
      }
      uVar7 = (ulong)pvVar8 >> 3 & 1;
      if ((long)uVar9 <= (long)uVar7 || ((ulong)pvVar8 & 7) != 0) {
        uVar7 = uVar9;
      }
      uVar10 = uVar9 - uVar7;
      uVar5 = uVar10;
      if ((long)uVar10 < 0) {
        uVar5 = uVar10 + 1;
      }
      local_78 = pvVar8;
      uStack_70 = uVar9;
      if (0 < (long)uVar7) {
        memset(pvVar8,0,uVar7 << 3);
      }
      lVar4 = (uVar5 & 0xfffffffffffffffe) + uVar7;
      if (1 < (long)uVar10) {
        lVar6 = lVar4;
        if ((long)uVar10 < 4) {
          lVar6 = uVar7 + 2;
        }
        memset((void *)((long)pvVar8 + uVar7 * 8),0,(lVar6 + ~uVar7) * 8 + 0x10 & 0xfffffffffffffff0
              );
      }
      if (lVar4 < (long)uVar9) {
        memset((void *)((long)pvVar8 + lVar4 * 8),0,((long)uVar10 % 2) * 8);
      }
      FUN_00aaa7b0(lVar2,param_1 + 0x338,lVar1,*(long *)(param_1 + 0x3e0) + 600,&local_78,1);
      pvVar8 = *(void **)(param_1 + 0x408);
      uVar9 = (ulong)*(int *)(param_1 + 0x3dc);
      uVar7 = *(long *)(param_1 + 0x410) - (long)pvVar8 >> 3;
      if (uVar7 < uVar9) {
        FUN_009bdcfc(param_1 + 0x408,uVar9 - uVar7);
        pvVar8 = *(void **)(param_1 + 0x408);
        uVar9 = (ulong)*(int *)(param_1 + 0x3dc);
      }
      else if (uVar9 < uVar7) {
        *(void **)(param_1 + 0x410) = (void *)((long)pvVar8 + uVar9 * 8);
      }
      uVar7 = (ulong)pvVar8 >> 3 & 1;
      if ((long)uVar9 <= (long)uVar7 || ((ulong)pvVar8 & 7) != 0) {
        uVar7 = uVar9;
      }
      uVar10 = uVar9 - uVar7;
      uVar5 = uVar10;
      if ((long)uVar10 < 0) {
        uVar5 = uVar10 + 1;
      }
      local_90 = pvVar8;
      uStack_88 = uVar9;
      if (0 < (long)uVar7) {
        memset(pvVar8,0,uVar7 << 3);
      }
      lVar2 = (uVar5 & 0xfffffffffffffffe) + uVar7;
      if (1 < (long)uVar10) {
        lVar4 = lVar2;
        if ((long)uVar10 < 4) {
          lVar4 = uVar7 + 2;
        }
        memset((void *)((long)pvVar8 + uVar7 * 8),0,(lVar4 + ~uVar7) * 8 + 0x10 & 0xfffffffffffffff0
              );
      }
      if (lVar2 < (long)uVar9) {
        memset((void *)((long)pvVar8 + lVar2 * 8),0,((long)uVar10 % 2) * 8);
      }
      FUN_00aaa7b0(lVar3,param_1 + 0x388,lVar1,*(long *)(param_1 + 0x3e0) + 600,&local_90,1);
      FUN_0070f3e4(param_1 + 0x40,(long)*(int *)(param_1 + 0x3dc),(long)*(int *)(param_1 + 0x3dc));
      FUN_00a4fec0(param_1 + 0x58,(long)*(int *)(param_1 + 0x3dc),(long)*(int *)(param_1 + 0x3dc),1)
      ;
      return 1;
    }
  }
  return 0;
}


// ==== 00aa8c60  FUN_00aa8c60  size=1808

/* WARNING: Type propagation algorithm not settling */

uint FUN_00aa8c60(long param_1,undefined8 param_2,undefined8 param_3,int *param_4,int *param_5,
                 undefined8 *param_6,long *param_7,long *param_8,long *param_9)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  undefined1 *puVar11;
  ulong uVar12;
  int *piVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 *local_1a8;
  ulong uStack_1a0;
  undefined1 *local_198;
  undefined1 *local_190;
  long *plStack_188;
  undefined1 local_180;
  undefined7 uStack_17f;
  undefined8 uStack_178;
  undefined8 local_170;
  long local_168 [3];
  undefined1 local_150 [8];
  long local_148;
  undefined8 uStack_140;
  void *local_138;
  void *pvStack_130;
  void *local_128;
  void *pvStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined1 local_108 [8];
  long local_100;
  ulong uStack_f8;
  void *local_f0;
  void *local_e8;
  void *local_e0;
  void *pvStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 local_c0 [8];
  undefined8 local_b8;
  undefined8 uStack_b0;
  void *local_a8;
  void *pvStack_a0;
  void *local_98;
  void *pvStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  long *local_70;
  undefined8 uStack_68;
  
  lVar16 = (long)*param_4;
  lVar19 = (long)*param_5;
  local_c0[0] = 0;
  uStack_b0 = 0;
  local_b8 = 0;
  pvStack_a0 = (void *)0x0;
  local_a8 = (void *)0x0;
  pvStack_90 = (void *)0x0;
  local_98 = (void *)0x0;
  uStack_80 = 0;
  local_88 = 0;
                    /* try { // try from 00aa8cc0 to 00aa8ccf has its CatchHandler @ 00aa93fc */
  FUN_00aab0f4(local_c0,lVar16,lVar16);
  local_108[0] = 0;
  uStack_f8 = 0;
  local_100 = 0;
  local_e8 = (void *)0x0;
  local_f0 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  local_e0 = (void *)0x0;
  uStack_c8 = 0;
  uStack_d0 = 0;
                    /* try { // try from 00aa8ce0 to 00aa8cef has its CatchHandler @ 00aa93e8 */
  FUN_00aab0f4(local_108,lVar19,lVar19);
  local_150[0] = 0;
  uStack_140 = 0;
  local_148 = 0;
  pvStack_130 = (void *)0x0;
  local_138 = (void *)0x0;
  pvStack_120 = (void *)0x0;
  local_128 = (void *)0x0;
  uStack_110 = 0;
  local_118 = 0;
                    /* try { // try from 00aa8d08 to 00aa8d17 has its CatchHandler @ 00aa93d4 */
  FUN_00aab0f4(local_150,lVar16,lVar19);
  param_1 = param_1 + 0x278;
                    /* try { // try from 00aa8d1c to 00aa8d6f has its CatchHandler @ 00aa9410 */
  FUN_00aaac18(param_2,param_2,param_4,param_4,local_c0,param_1);
  FUN_00aaac18(param_3,param_3,param_5,param_5,local_108,param_1);
  FUN_00aaac18(param_2,param_3,param_4,param_5,local_150,param_1);
  local_168[0] = 0;
  local_168[1] = 0;
  local_168[2] = 0;
                    /* try { // try from 00aa8d78 to 00aa8d87 has its CatchHandler @ 00aa93c4 */
  FUN_0070f3e4(local_168,lVar16,lVar16);
  local_180 = 0;
                    /* try { // try from 00aa8d8c to 00aa8d9b has its CatchHandler @ 00aa93b4 */
  uVar2 = FUN_00aaad5c(local_c0,local_168,&local_180);
  if ((uVar2 & 1) == 0) goto LAB_00aa929c;
  local_190 = local_150;
  plStack_188 = local_168;
  local_198 = (undefined1 *)0x0;
                    /* try { // try from 00aa8db4 to 00aa8dbf has its CatchHandler @ 00aa9374 */
  FUN_00ab8150(&local_180,&local_198);
  local_198 = (undefined1 *)0x0;
  local_190 = (undefined1 *)0x0;
  plStack_188 = (long *)0x0;
  if ((uStack_f8 != 0) && (local_100 != 0)) {
    lVar16 = 0;
    if (local_100 != 0) {
      lVar16 = 0x7fffffffffffffff / local_100;
    }
    if (lVar16 < (long)uStack_f8) {
      uVar20 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00aa9358 to 00aa936f has its CatchHandler @ 00aa9380 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar20,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
                    /* try { // try from 00aa8de4 to 00aa8deb has its CatchHandler @ 00aa9380 */
  FUN_0070f3e4(&local_198);
  puVar11 = local_198;
  uVar17 = (long)plStack_188 * (long)local_190;
  uVar12 = uVar17;
  if ((long)uVar17 < 0) {
    uVar12 = uVar17 + 1;
  }
  uVar18 = uVar12 & 0xfffffffffffffffe;
  if ((long)uVar17 < 2) {
    if ((long)uVar18 < (long)uVar17) goto LAB_00aa8e50;
LAB_00aa8e14:
    if (local_190 == (undefined1 *)uStack_f8) goto LAB_00aa8e78;
LAB_00aa8e84:
                    /* try { // try from 00aa8e84 to 00aa8e8f has its CatchHandler @ 00aa9380 */
    FUN_0070f3e4(&local_198,uStack_f8);
    puVar11 = local_190;
  }
  else {
    uVar14 = uVar18;
    if ((long)uVar18 < 3) {
      uVar14 = 2;
    }
    memset(local_198,0,uVar14 << 3);
    if ((long)uVar17 <= (long)uVar18) goto LAB_00aa8e14;
LAB_00aa8e50:
    memset(puVar11 + uVar18 * 8,0,uVar17 * 8 + ((long)uVar12 >> 1) * -0x10);
    if (local_190 != (undefined1 *)uStack_f8) goto LAB_00aa8e84;
LAB_00aa8e78:
    puVar11 = (undefined1 *)uStack_f8;
    if (plStack_188 != (long *)local_100) goto LAB_00aa8e84;
  }
  puVar6 = puVar11;
  if (0 < local_100) {
    lVar16 = 0;
    do {
      lVar19 = (long)*(int *)((long)local_f0 + lVar16 * 4);
      if (local_e8 == (void *)0x0) {
        lVar10 = (long)*(int *)((long)local_f0 + lVar16 * 4 + 4);
        lVar15 = lVar10 - lVar19;
        if (lVar15 != 0 && lVar19 <= lVar10) goto LAB_00aa8ee8;
      }
      else {
        lVar10 = *(int *)((long)local_e8 + lVar16 * 4) + lVar19;
        lVar15 = lVar10 - lVar19;
        if (lVar15 != 0 && lVar19 <= lVar10) {
LAB_00aa8ee8:
          puVar8 = (undefined8 *)((long)local_e0 + lVar19 * 8);
          piVar13 = (int *)((long)pvStack_d8 + lVar19 * 4);
          do {
            lVar15 = lVar15 + -1;
            *(undefined8 *)(local_198 + (lVar16 * (long)puVar11 + (long)*piVar13) * 8) = *puVar8;
            puVar8 = puVar8 + 1;
            piVar13 = piVar13 + 1;
          } while (lVar15 != 0);
        }
      }
      lVar16 = lVar16 + 1;
      puVar6 = local_190;
    } while (lVar16 != local_100);
  }
  puVar11 = (undefined1 *)*param_8;
  lVar16 = param_8[2];
  local_190 = (undefined1 *)param_8[1];
  *param_8 = (long)local_198;
  param_8[1] = (long)puVar6;
  param_8[2] = (long)plStack_188;
  plVar9 = plStack_188;
  plStack_188 = (long *)lVar16;
  if (puVar11 != (undefined1 *)0x0) {
    local_198 = puVar11;
    free(*(void **)(puVar11 + -8));
    local_198 = (undefined1 *)*param_8;
    puVar6 = (undefined1 *)param_8[1];
    plVar9 = (long *)param_8[2];
  }
  lVar16 = local_148;
  if (0 < (long)plVar9) {
    puVar8 = (undefined8 *)(local_198 + 0x10);
    lVar19 = 0;
    uVar12 = 0;
    puVar7 = puVar8;
    uVar18 = (ulong)puVar6;
    uVar17 = (ulong)puVar6;
    if (-1 < (long)puVar6) {
      uVar18 = 0;
    }
joined_r0x00aa8f78:
    if (0 < (long)uVar18) {
      uVar14 = 0;
      if ((3 < uVar18) && (puVar6 == (undefined1 *)0x1)) {
        uVar4 = uVar17;
        if ((long)uVar12 <= (long)uVar17) {
          uVar4 = uVar12;
        }
        uVar14 = uVar18 & 0xfffffffffffffffc;
        uVar4 = uVar4 & 0xfffffffffffffffc;
        puVar3 = puVar7;
        puVar5 = puVar8;
        do {
          puVar1 = puVar3 + -1;
          uVar20 = puVar3[-2];
          uVar22 = puVar3[1];
          uVar21 = *puVar3;
          uVar4 = uVar4 - 4;
          puVar3 = puVar3 + 4;
          puVar5[-1] = *puVar1;
          puVar5[-2] = uVar20;
          puVar5[1] = uVar22;
          *puVar5 = uVar21;
          puVar5 = puVar5 + 4;
        } while (uVar4 != 0);
        if (uVar18 == uVar14) goto LAB_00aa8ff8;
      }
      if ((long)uVar12 <= (long)uVar17) {
        uVar17 = uVar12;
      }
      puVar5 = (undefined8 *)(local_198 + (uVar12 + (long)puVar6 * uVar14) * 8);
      lVar15 = uVar17 - uVar14;
      puVar3 = (undefined8 *)(local_198 + (uVar14 + lVar19) * 8);
      do {
        uVar20 = *puVar5;
        lVar15 = lVar15 + -1;
        puVar5 = puVar5 + (long)puVar6;
        *puVar3 = uVar20;
        puVar3 = puVar3 + 1;
      } while (lVar15 != 0);
    }
LAB_00aa8ff8:
    uVar12 = uVar12 + 1;
    if ((long)uVar12 < param_8[2]) {
      uVar17 = param_8[1];
      puVar8 = puVar8 + (long)puVar6;
      puVar7 = puVar7 + 1;
      lVar19 = lVar19 + (long)puVar6;
      uVar18 = uVar17;
      if ((long)uVar12 <= (long)uVar17) {
        uVar18 = uVar12;
      }
      goto joined_r0x00aa8f78;
    }
  }
  local_1a8 = (undefined8 *)&local_180;
  local_198 = local_150;
  local_78 = 0xbff0000000000000;
  local_190 = (undefined1 *)0x0;
  local_70 = param_8;
  if (0 < local_148) {
    lVar19 = 0;
    do {
                    /* try { // try from 00aa9054 to 00aa906b has its CatchHandler @ 00aa9418 */
      FUN_00ab84c0(&local_198,&local_1a8,&local_70,&local_78,lVar19);
      lVar19 = lVar19 + 1;
    } while (lVar16 != lVar19);
  }
  puVar8 = (undefined8 *)*param_7;
  lVar16 = param_7[1];
  plVar9 = (long *)*param_6;
  local_1a8 = (undefined8 *)0x0;
  uStack_1a0 = 0;
  if (lVar16 != 0) {
                    /* try { // try from 00aa9088 to 00aa918b has its CatchHandler @ 00aa9378 */
    FUN_00a4fec0(&local_1a8,lVar16,lVar16,1);
    uVar12 = uStack_1a0;
    if ((long)uStack_1a0 < 0) {
      uVar12 = uStack_1a0 + 1;
    }
    uVar12 = uVar12 & 0xfffffffffffffffe;
    if (1 < (long)uStack_1a0) {
      lVar16 = 0;
      puVar7 = local_1a8;
      puVar5 = puVar8;
      do {
        uVar20 = *puVar5;
        lVar16 = lVar16 + 2;
        puVar7[1] = puVar5[1];
        *puVar7 = uVar20;
        puVar7 = puVar7 + 2;
        puVar5 = puVar5 + 2;
      } while (lVar16 < (long)uVar12);
    }
    uVar17 = (long)uStack_1a0 % 2;
    if (uVar17 != 0 && (long)uVar12 <= (long)uStack_1a0) {
      uVar18 = uVar12;
      if ((3 < uVar17) &&
         ((puVar8 + uStack_1a0 <= local_1a8 + uVar12 || (local_1a8 + uStack_1a0 <= puVar8 + uVar12))
         )) {
        uVar14 = uVar17 & 0xfffffffffffffffc;
        uVar18 = uVar12 + uVar14;
        puVar5 = local_1a8 + uVar12 + 2;
        puVar7 = puVar8 + uVar12 + 2;
        uVar12 = uVar14;
        do {
          puVar3 = puVar7 + -1;
          uVar20 = puVar7[-2];
          uVar22 = puVar7[1];
          uVar21 = *puVar7;
          uVar12 = uVar12 - 4;
          puVar7 = puVar7 + 4;
          puVar5[-1] = *puVar3;
          puVar5[-2] = uVar20;
          puVar5[1] = uVar22;
          *puVar5 = uVar21;
          puVar5 = puVar5 + 4;
        } while (uVar12 != 0);
        if (uVar17 == uVar14) goto LAB_00aa9160;
      }
      lVar16 = uStack_1a0 - uVar18;
      puVar7 = local_1a8 + uVar18;
      puVar8 = puVar8 + uVar18;
      do {
        lVar16 = lVar16 + -1;
        *puVar7 = *puVar8;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      } while (lVar16 != 0);
    }
  }
LAB_00aa9160:
  local_198 = (undefined1 *)CONCAT71(uStack_17f,local_180);
  local_190 = (undefined1 *)uStack_178;
  uStack_68 = 1;
  local_70 = plVar9;
  FUN_009beaa8(0xbff0000000000000,uStack_178,local_170,&local_198,&local_70,local_1a8,1);
  puVar8 = local_1a8;
  uVar12 = uStack_1a0;
  if (param_9[1] != uStack_1a0) {
                    /* try { // try from 00aa91a0 to 00aa91af has its CatchHandler @ 00aa9370 */
    FUN_00a4fec0(param_9,uStack_1a0,uStack_1a0,1);
    uVar12 = param_9[1];
  }
  puVar7 = (undefined8 *)*param_9;
  uVar17 = uVar12;
  if ((long)uVar12 < 0) {
    uVar17 = uVar12 + 1;
  }
  uVar17 = uVar17 & 0xfffffffffffffffe;
  if (1 < (long)uVar12) {
    lVar16 = 0;
    puVar5 = puVar7;
    puVar3 = puVar8;
    do {
      uVar20 = *puVar3;
      lVar16 = lVar16 + 2;
      puVar5[1] = puVar3[1];
      *puVar5 = uVar20;
      puVar5 = puVar5 + 2;
      puVar3 = puVar3 + 2;
    } while (lVar16 < (long)uVar17);
  }
  uVar18 = (long)uVar12 % 2;
  if (uVar18 != 0 && (long)uVar17 <= (long)uVar12) {
    uVar14 = uVar17;
    if ((3 < uVar18) &&
       ((puVar8 + uVar12 <= puVar7 + uVar17 || (puVar7 + uVar12 <= puVar8 + uVar17)))) {
      uVar4 = uVar18 & 0xfffffffffffffffc;
      uVar14 = uVar17 + uVar4;
      puVar3 = puVar7 + uVar17 + 2;
      puVar5 = puVar8 + uVar17 + 2;
      uVar17 = uVar4;
      do {
        puVar1 = puVar5 + -1;
        uVar20 = puVar5[-2];
        uVar22 = puVar5[1];
        uVar21 = *puVar5;
        uVar17 = uVar17 - 4;
        puVar5 = puVar5 + 4;
        puVar3[-1] = *puVar1;
        puVar3[-2] = uVar20;
        puVar3[1] = uVar22;
        *puVar3 = uVar21;
        puVar3 = puVar3 + 4;
      } while (uVar17 != 0);
      if (uVar18 == uVar4) goto LAB_00aa927c;
    }
    lVar16 = uVar12 - uVar14;
    puVar7 = puVar7 + uVar14;
    puVar8 = puVar8 + uVar14;
    do {
      lVar16 = lVar16 + -1;
      *puVar7 = *puVar8;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar16 != 0);
  }
LAB_00aa927c:
  if (local_1a8 != (undefined8 *)0x0) {
    free((void *)local_1a8[-1]);
  }
  if (CONCAT71(uStack_17f,local_180) != 0) {
    free(*(void **)(CONCAT71(uStack_17f,local_180) + -8));
  }
LAB_00aa929c:
  if (local_168[0] != 0) {
    free(*(void **)(local_168[0] + -8));
  }
  free(local_138);
  free(pvStack_130);
  if (local_128 != (void *)0x0) {
    free(local_128);
  }
  if (pvStack_120 != (void *)0x0) {
    free(pvStack_120);
  }
  free(local_f0);
  free(local_e8);
  if (local_e0 != (void *)0x0) {
    free(local_e0);
  }
  if (pvStack_d8 != (void *)0x0) {
    free(pvStack_d8);
  }
  free(local_a8);
  free(pvStack_a0);
  if (local_98 != (void *)0x0) {
    free(local_98);
  }
  if (pvStack_90 != (void *)0x0) {
    free(pvStack_90);
  }
  return uVar2 & 1;
}


// ==== 00aa94bc  FUN_00aa94bc  size=1212

uint FUN_00aa94bc(long param_1,long param_2,long param_3,int *param_4,int *param_5,
                 undefined8 *param_6,undefined8 *param_7,undefined8 param_8,undefined8 param_9)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  void *local_1b0;
  long lStack_1a8;
  long local_1a0;
  long *local_198;
  long *local_190;
  void *pvStack_188;
  long lStack_180;
  long local_178;
  long local_158 [3];
  long local_140 [3];
  void *local_128;
  long lStack_120;
  long local_118;
  void *local_108;
  long lStack_100;
  long local_f8;
  void *local_e8;
  long lStack_e0;
  long local_d8;
  void *local_c8;
  void *local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  void *local_a8;
  void *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  void *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  
  iVar4 = *param_4;
  lVar11 = (long)iVar4;
  uStack_b0 = *(undefined8 *)(param_1 + 0x50);
  iVar5 = *param_5;
  lVar12 = (long)iVar5;
  local_78 = 0;
  local_98 = 0;
  local_b8 = 0;
  local_88 = (void *)0x0;
  uStack_80 = 0;
  local_a8 = (void *)0x0;
  local_a0 = (void *)0x0;
  local_c8 = (void *)0x0;
  local_c0 = (void *)0x0;
  uStack_90 = uStack_b0;
  uStack_70 = uStack_b0;
  if (iVar4 * iVar4 != 0) {
    FUN_009bdcfc(&local_88,iVar4 * iVar4);
  }
  pvVar6 = local_88;
  uVar9 = lVar11 * lVar11;
  uVar8 = (ulong)local_88 >> 3 & 1;
  if (uVar9 <= uVar8 || ((ulong)local_88 & 7) != 0) {
    uVar8 = uVar9;
  }
  uVar10 = uVar9 - uVar8;
  uVar2 = uVar10;
  if ((long)uVar10 < 0) {
    uVar2 = uVar10 + 1;
  }
  local_e8 = local_88;
  lStack_e0 = lVar11;
  local_d8 = lVar11;
  if (uVar8 != 0) {
    memset(local_88,0,uVar8 << 3);
  }
  lVar1 = (uVar2 & 0xfffffffffffffffe) + uVar8;
  if (1 < (long)uVar10) {
    lVar3 = lVar1;
    if (lVar1 <= (long)(uVar8 + 2)) {
      lVar3 = uVar8 + 2;
    }
    memset((void *)((long)pvVar6 + uVar8 * 8),0,(lVar3 + ~uVar8) * 8 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar1 < (long)uVar9) {
    memset((void *)((long)pvVar6 + lVar1 * 8),0,((long)uVar10 % 2) * 8);
  }
  param_1 = param_1 + 0x278;
  FUN_00ab8bdc(param_2,param_2,param_4,param_4,&local_e8,param_1,1,1);
  FUN_00aba49c(param_2,param_2,param_4,param_4,&local_e8,param_1,1,1);
  uVar8 = (ulong)(uint)(iVar5 * iVar5);
  uVar9 = (long)local_c0 - (long)local_c8 >> 3;
  if (uVar9 < uVar8) {
    FUN_009bdcfc(&local_c8,uVar8 - uVar9);
  }
  else if (uVar8 < uVar9) {
    local_c0 = (void *)((long)local_c8 + uVar8 * 8);
  }
  pvVar6 = local_c8;
  uVar9 = lVar12 * lVar12;
  uVar8 = (ulong)local_c8 >> 3 & 1;
  if (uVar9 <= uVar8 || ((ulong)local_c8 & 7) != 0) {
    uVar8 = uVar9;
  }
  uVar10 = uVar9 - uVar8;
  uVar2 = uVar10;
  if ((long)uVar10 < 0) {
    uVar2 = uVar10 + 1;
  }
  local_108 = local_c8;
  lStack_100 = lVar12;
  local_f8 = lVar12;
  if (uVar8 != 0) {
    memset(local_c8,0,uVar8 << 3);
  }
  lVar1 = (uVar2 & 0xfffffffffffffffe) + uVar8;
  if (1 < (long)uVar10) {
    lVar3 = lVar1;
    if (lVar1 <= (long)(uVar8 + 2)) {
      lVar3 = uVar8 + 2;
    }
    memset((void *)((long)pvVar6 + uVar8 * 8),0,(lVar3 + ~uVar8) * 8 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar1 < (long)uVar9) {
    memset((void *)((long)pvVar6 + lVar1 * 8),0,((long)uVar10 % 2) * 8);
  }
  FUN_00ab8bdc(param_3,param_3,param_5,param_5,&local_108,param_1,1,1);
  FUN_00aba49c(param_3,param_3,param_5,param_5,&local_108,param_1,1,1);
  uVar8 = (ulong)(iVar5 * iVar4);
  uVar9 = (long)local_a0 - (long)local_a8 >> 3;
  if (uVar9 < uVar8) {
    FUN_009bdcfc(&local_a8,uVar8 - uVar9);
  }
  else if (uVar8 < uVar9) {
    local_a0 = (void *)((long)local_a8 + uVar8 * 8);
  }
  pvVar6 = local_a8;
  uVar9 = lVar12 * lVar11;
  uVar8 = (ulong)local_a8 >> 3 & 1;
  if ((long)uVar9 <= (long)uVar8 || ((ulong)local_a8 & 7) != 0) {
    uVar8 = uVar9;
  }
  uVar10 = uVar9 - uVar8;
  uVar2 = uVar10;
  if ((long)uVar10 < 0) {
    uVar2 = uVar10 + 1;
  }
  local_128 = local_a8;
  lStack_120 = lVar11;
  local_118 = lVar12;
  if (0 < (long)uVar8) {
    memset(local_a8,0,uVar8 << 3);
  }
  lVar12 = (uVar2 & 0xfffffffffffffffe) + uVar8;
  if (1 < (long)uVar10) {
    lVar1 = lVar12;
    if (lVar12 <= (long)(uVar8 + 2)) {
      lVar1 = uVar8 + 2;
    }
    memset((void *)((long)pvVar6 + uVar8 * 8),0,(lVar1 + ~uVar8) * 8 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar12 < (long)uVar9) {
    memset((void *)((long)pvVar6 + lVar12 * 8),0,((long)uVar10 % 2) * 8);
  }
  FUN_00ab8bdc(param_2,param_3,param_4,param_5,&local_128,param_1,param_2 == param_3,1);
  FUN_00aba008(param_2,param_3,param_4,param_5,&local_128,param_1,param_2 == param_3,1);
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
                    /* try { // try from 00aa9874 to 00aa9883 has its CatchHandler @ 00aa99b4 */
  FUN_0070f3e4(local_140,lVar11,lVar11);
                    /* try { // try from 00aa988c to 00aa989b has its CatchHandler @ 00aa9998 */
  uVar7 = FUN_00aaec94(local_e8,local_140[0],iVar4,0,0);
  if ((uVar7 & 1) != 0) {
    local_190 = local_140;
    lStack_1a8 = lStack_120;
    local_1b0 = local_128;
    local_1a0 = local_118;
                    /* try { // try from 00aa98c0 to 00aa98cf has its CatchHandler @ 00aa9994 */
    FUN_00aba9c0(local_158,&local_1b0);
    lStack_180 = lStack_120;
    pvStack_188 = local_128;
    local_178 = local_118;
    lStack_1a8 = lStack_100;
    local_1b0 = local_108;
    local_1a0 = local_f8;
                    /* try { // try from 00aa98f4 to 00aa9907 has its CatchHandler @ 00aa997c */
    local_190 = local_158;
    FUN_00abb180(param_8,&local_1b0,auStack_68,0);
    pvStack_188 = (void *)param_6[1];
    local_190 = (long *)*param_6;
    lStack_1a8 = param_7[1];
    local_1b0 = (void *)*param_7;
    local_198 = local_158;
                    /* try { // try from 00aa992c to 00aa9933 has its CatchHandler @ 00aa9978 */
    FUN_00ab8980(param_9,&local_1b0);
    if (local_158[0] != 0) {
      free(*(void **)(local_158[0] + -8));
    }
  }
  if (local_140[0] != 0) {
    free(*(void **)(local_140[0] + -8));
  }
  return uVar7 & 1;
}


// ==== 00aa99c4  FUN_00aa99c4  size=372

void FUN_00aa99c4(long param_1,long *param_2)

{
  bool bVar1;
  ulong uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int *__ptr;
  int local_28;
  int local_24;
  
  __ptr = (int *)*param_2;
  piVar5 = (int *)param_2[2];
  param_2[1] = (long)__ptr;
  piVar4 = __ptr;
  if ((ulong)((long)piVar5 - (long)__ptr >> 2) < 2) {
    piVar4 = (int *)FUN_0068b3fc(8);
    piVar5 = piVar4 + 2;
    *param_2 = (long)piVar4;
    param_2[1] = (long)piVar4;
    param_2[2] = (long)piVar5;
    if (__ptr != (int *)0x0) {
      free(__ptr);
      piVar4 = (int *)param_2[1];
      piVar5 = (int *)param_2[2];
    }
  }
  local_24 = *(int *)(param_1 + 0x148) * 6;
  if (piVar4 < piVar5) {
    piVar5 = piVar4 + 1;
    *piVar4 = local_24;
    param_2[1] = (long)piVar5;
  }
  else {
    FUN_006c160c(param_2,&local_24);
    piVar5 = (int *)param_2[1];
  }
  local_28 = *(int *)(param_1 + 0xa0) << 1;
  if (piVar5 < (int *)param_2[2]) {
    piVar4 = piVar5 + 1;
    *piVar5 = local_28;
    param_2[1] = (long)piVar4;
  }
  else {
    FUN_006c160c(param_2,&local_28);
    piVar4 = (int *)param_2[1];
  }
  puVar6 = (undefined4 *)*param_2;
  uVar8 = (long)piVar4 - (long)puVar6 >> 2;
  if (1 < uVar8) {
    lVar7 = 0;
    do {
      piVar5 = puVar6 + lVar7;
      piVar5[1] = piVar5[1] + *piVar5;
      puVar6 = (undefined4 *)*param_2;
      uVar2 = lVar7 + 2;
      lVar7 = lVar7 + 1;
      uVar8 = param_2[1] - (long)puVar6 >> 2;
    } while (uVar2 < uVar8);
  }
  uVar3 = (int)uVar8 - 2;
  if (-1 < (int)uVar3) {
    uVar8 = (ulong)uVar3;
    *(undefined4 *)((long)puVar6 + ((long)((uVar8 << 0x20) + 0x100000000) >> 0x1e)) = puVar6[uVar3];
    if (uVar3 != 0) {
      lVar7 = uVar8 << 0x20;
      do {
        lVar9 = lVar7 >> 0x1e;
        lVar7 = lVar7 + -0x100000000;
        *(undefined4 *)(*param_2 + lVar9) = *(undefined4 *)(*param_2 + (uVar8 - 1) * 4);
        bVar1 = 1 < (long)uVar8;
        uVar8 = uVar8 - 1;
      } while (bVar1);
    }
    puVar6 = (undefined4 *)*param_2;
  }
  *puVar6 = 0;
  return;
}


// ==== 00aa9b38  FUN_00aa9b38  size=408

void FUN_00aa9b38(long param_1,undefined8 param_2,int *param_3)

{
  bool bVar1;
  ulong uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  
  iVar4 = *(int *)(param_1 + 0xa0);
  iVar5 = *(int *)(param_1 + 0x148);
  *param_3 = iVar5 * 6 + iVar4 * 2;
  FUN_00aa9cd0(param_3,2,iVar4 + iVar5);
  FUN_00aa9e5c(param_1,param_2,param_3);
  puVar7 = *(undefined4 **)(param_3 + 2);
  uVar9 = *(long *)(param_3 + 4) - (long)puVar7 >> 2;
  if (1 < uVar9) {
    lVar8 = 0;
    do {
      piVar3 = puVar7 + lVar8;
      piVar3[1] = piVar3[1] + *piVar3;
      puVar7 = *(undefined4 **)(param_3 + 2);
      uVar2 = lVar8 + 2;
      lVar8 = lVar8 + 1;
      uVar9 = *(long *)(param_3 + 4) - (long)puVar7 >> 2;
    } while (uVar2 < uVar9);
  }
  uVar6 = (int)uVar9 - 2;
  if (-1 < (int)uVar6) {
    uVar9 = (ulong)uVar6;
    *(undefined4 *)((long)puVar7 + ((long)((uVar9 << 0x20) + 0x100000000) >> 0x1e)) = puVar7[uVar6];
    if (uVar6 != 0) {
      lVar8 = uVar9 << 0x20;
      do {
        lVar10 = lVar8 >> 0x1e;
        lVar8 = lVar8 + -0x100000000;
        *(undefined4 *)(*(long *)(param_3 + 2) + lVar10) =
             *(undefined4 *)(*(long *)(param_3 + 2) + (uVar9 - 1) * 4);
        bVar1 = 1 < (long)uVar9;
        uVar9 = uVar9 - 1;
      } while (bVar1);
    }
    puVar7 = *(undefined4 **)(param_3 + 2);
  }
  *puVar7 = 0;
  puVar7 = *(undefined4 **)(param_3 + 8);
  uVar9 = *(long *)(param_3 + 10) - (long)puVar7 >> 2;
  if (1 < uVar9) {
    lVar8 = 0;
    do {
      piVar3 = puVar7 + lVar8;
      piVar3[1] = piVar3[1] + *piVar3;
      puVar7 = *(undefined4 **)(param_3 + 8);
      uVar2 = lVar8 + 2;
      lVar8 = lVar8 + 1;
      uVar9 = *(long *)(param_3 + 10) - (long)puVar7 >> 2;
    } while (uVar2 < uVar9);
  }
  uVar6 = (int)uVar9 - 2;
  if (-1 < (int)uVar6) {
    uVar9 = (ulong)uVar6;
    *(undefined4 *)((long)puVar7 + ((long)((uVar9 << 0x20) + 0x100000000) >> 0x1e)) = puVar7[uVar6];
    if (uVar6 != 0) {
      lVar8 = uVar9 << 0x20;
      do {
        lVar10 = lVar8 >> 0x1e;
        lVar8 = lVar8 + -0x100000000;
        *(undefined4 *)(*(long *)(param_3 + 8) + lVar10) =
             *(undefined4 *)(*(long *)(param_3 + 8) + (uVar9 - 1) * 4);
        bVar1 = 1 < (long)uVar9;
        uVar9 = uVar9 - 1;
      } while (bVar1);
    }
    puVar7 = *(undefined4 **)(param_3 + 8);
  }
  *puVar7 = 0;
  return;
}


// ==== 00aa9cd0  FUN_00aa9cd0  size=396

void FUN_00aa9cd0(long param_1,int param_2,int param_3)

{
  void *pvVar1;
  void *pvVar2;
  size_t sVar3;
  long lVar4;
  ulong uVar5;
  
  pvVar2 = *(void **)(param_1 + 8);
  uVar5 = (ulong)param_2;
  if ((ulong)(*(long *)(param_1 + 0x18) - (long)pvVar2 >> 2) < uVar5) {
    if (param_2 < 0) goto LAB_00aa9e50;
    sVar3 = *(long *)(param_1 + 0x10) - (long)pvVar2;
    pvVar1 = (void *)FUN_0068b3fc(uVar5 * 4);
    if (0 < (long)sVar3) {
      memcpy(pvVar1,pvVar2,sVar3);
    }
    *(void **)(param_1 + 8) = pvVar1;
    *(size_t *)(param_1 + 0x10) = (long)pvVar1 + sVar3;
    *(void **)(param_1 + 0x18) = (void *)((long)pvVar1 + uVar5 * 4);
    if (pvVar2 != (void *)0x0) {
      free(pvVar2);
    }
  }
  pvVar2 = *(void **)(param_1 + 0x20);
  if ((ulong)(*(long *)(param_1 + 0x30) - (long)pvVar2 >> 2) < uVar5) {
    if (param_2 < 0) goto LAB_00aa9e50;
    sVar3 = *(long *)(param_1 + 0x28) - (long)pvVar2;
    pvVar1 = (void *)FUN_0068b3fc(uVar5 * 4);
    if (0 < (long)sVar3) {
      memcpy(pvVar1,pvVar2,sVar3);
    }
    *(void **)(param_1 + 0x20) = pvVar1;
    *(size_t *)(param_1 + 0x28) = (long)pvVar1 + sVar3;
    *(void **)(param_1 + 0x30) = (void *)((long)pvVar1 + uVar5 * 4);
    if (pvVar2 != (void *)0x0) {
      free(pvVar2);
    }
  }
  pvVar2 = *(void **)(param_1 + 0x38);
  if ((ulong)(*(long *)(param_1 + 0x48) - (long)pvVar2 >> 2) < (ulong)(long)param_3) {
    if (param_3 < 0) {
LAB_00aa9e50:
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = (long)param_3 * 4;
    sVar3 = *(long *)(param_1 + 0x40) - (long)pvVar2;
    pvVar1 = (void *)FUN_0068b3fc(lVar4);
    if (0 < (long)sVar3) {
      memcpy(pvVar1,pvVar2,sVar3);
    }
    *(void **)(param_1 + 0x38) = pvVar1;
    *(size_t *)(param_1 + 0x40) = (long)pvVar1 + sVar3;
    *(void **)(param_1 + 0x48) = (void *)((long)pvVar1 + lVar4);
    if (pvVar2 != (void *)0x0) {
      free(pvVar2);
      return;
    }
  }
  return;
}


// ==== 00aa9e5c  FUN_00aa9e5c  size=320

void FUN_00aa9e5c(long param_1,long param_2,long param_3)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 local_50;
  char *local_48;
  
  local_50 = 0;
  puVar6 = *(undefined8 **)(param_1 + 0xb0);
  puVar2 = *(undefined8 **)(param_1 + 0xb8);
  if (((long)puVar2 - (long)puVar6 == -8) ||
     ((puVar6 == (undefined8 *)0x0 && (puVar2 != (undefined8 *)0x0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  if (puVar6 != puVar2) {
    do {
      if (*(char *)*puVar6 == '\0') {
        local_48 = (char *)*puVar6;
        lVar4 = FUN_009bdf20(param_2 + 0x110,&local_48);
        iVar3 = *(int *)(lVar4 + 0x18) - *(int *)(param_2 + 0x150);
        local_48 = (char *)CONCAT44(local_48._4_4_,iVar3);
        local_50 = CONCAT44(local_50._4_4_ + 1,(int)local_50 + 6);
        piVar1 = *(int **)(param_3 + 0x40);
        if (piVar1 < *(int **)(param_3 + 0x48)) {
          *piVar1 = iVar3;
          *(int **)(param_3 + 0x40) = piVar1 + 1;
        }
        else {
          FUN_006c160c(param_3 + 0x38,&local_48);
        }
      }
      puVar6 = puVar6 + 1;
    } while (puVar2 != puVar6);
  }
  puVar5 = *(undefined4 **)(param_3 + 0x10);
  if (puVar5 < *(undefined4 **)(param_3 + 0x18)) {
    *puVar5 = (int)local_50;
    *(undefined4 **)(param_3 + 0x10) = puVar5 + 1;
    puVar5 = *(undefined4 **)(param_3 + 0x28);
    if (puVar5 < *(undefined4 **)(param_3 + 0x30)) {
LAB_00aa9f64:
      *puVar5 = local_50._4_4_;
      *(undefined4 **)(param_3 + 0x28) = puVar5 + 1;
      goto LAB_00aa9f70;
    }
  }
  else {
    FUN_006c160c(param_3 + 8,&local_50);
    puVar5 = *(undefined4 **)(param_3 + 0x28);
    if (puVar5 < *(undefined4 **)(param_3 + 0x30)) goto LAB_00aa9f64;
  }
  FUN_006c160c(param_3 + 0x20,(long)&local_50 + 4);
LAB_00aa9f70:
  FUN_00aa9f9c(param_1,param_2,param_3);
  return;
}


// ==== 00aa9f9c  FUN_00aa9f9c  size=296

void FUN_00aa9f9c(long param_1,long param_2,long param_3)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 local_48;
  char *local_38;
  
  local_48 = 0;
  puVar6 = *(undefined8 **)(param_1 + 8);
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  if (((long)puVar2 - (long)puVar6 == -8) ||
     ((puVar6 == (undefined8 *)0x0 && (puVar2 != (undefined8 *)0x0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  if (puVar6 != puVar2) {
    do {
      if (*(char *)*puVar6 == '\0') {
        local_38 = (char *)*puVar6;
        lVar4 = FUN_009bdf20(param_2 + 0x68,&local_38);
        iVar3 = *(int *)(lVar4 + 0x18) - *(int *)(param_2 + 0xa8);
        local_38 = (char *)CONCAT44(local_38._4_4_,iVar3);
        local_48 = CONCAT44(local_48._4_4_ + 1,(int)local_48 + 2);
        piVar1 = *(int **)(param_3 + 0x40);
        if (piVar1 < *(int **)(param_3 + 0x48)) {
          *piVar1 = iVar3;
          *(int **)(param_3 + 0x40) = piVar1 + 1;
        }
        else {
          FUN_006c160c(param_3 + 0x38,&local_38);
        }
      }
      puVar6 = puVar6 + 1;
    } while (puVar2 != puVar6);
  }
  puVar5 = *(undefined4 **)(param_3 + 0x10);
  if (puVar5 < *(undefined4 **)(param_3 + 0x18)) {
    *puVar5 = (int)local_48;
    *(undefined4 **)(param_3 + 0x10) = puVar5 + 1;
    puVar5 = *(undefined4 **)(param_3 + 0x28);
    if (puVar5 < *(undefined4 **)(param_3 + 0x30)) {
LAB_00aaa09c:
      *puVar5 = local_48._4_4_;
      *(undefined4 **)(param_3 + 0x28) = puVar5 + 1;
      return;
    }
  }
  else {
    FUN_006c160c(param_3 + 8,&local_48);
    puVar5 = *(undefined4 **)(param_3 + 0x28);
    if (puVar5 < *(undefined4 **)(param_3 + 0x30)) goto LAB_00aaa09c;
  }
  FUN_006c160c(param_3 + 0x20,(long)&local_48 + 4);
  return;
}


// ==== 00aaa0c4  FUN_00aaa0c4  size=564

void FUN_00aaa0c4(long param_1,long param_2,long param_3,char *param_4,undefined8 param_5,
                 uint param_6)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int *piVar10;
  int *piVar11;
  ulong uVar12;
  undefined8 *puVar13;
  char *pcVar14;
  undefined8 *puVar15;
  char *local_90;
  long lStack_88;
  long local_80;
  int *piStack_78;
  int local_6c;
  char *local_68;
  
  puVar15 = *(undefined8 **)(param_1 + 0xb0);
  puVar2 = *(undefined8 **)(param_1 + 0xb8);
  if (((long)puVar2 - (long)puVar15 != -8) &&
     ((puVar15 != (undefined8 *)0x0 || (puVar2 == (undefined8 *)0x0)))) {
    if (puVar15 != puVar2) {
      if ((param_6 & 1) == 0) {
        do {
          pcVar14 = (char *)*puVar15;
          local_90 = pcVar14;
          lVar7 = FUN_009bdf20(param_2 + 0x110,&local_90);
          if ((lVar7 == 0) && (*pcVar14 == '\0')) {
            FUN_00aa673c(param_5,pcVar14);
          }
          puVar15 = puVar15 + 1;
        } while (puVar2 != puVar15);
      }
      else {
        do {
          pcVar14 = (char *)*puVar15;
          local_90 = pcVar14;
          lVar7 = FUN_009bdf20(param_2 + 0x110,&local_90);
          if ((lVar7 == 0) && (*pcVar14 == '\0')) {
            local_90 = pcVar14;
            lVar7 = FUN_009bdf20(param_3 + 0x110,&local_90);
            local_6c = *(int *)(lVar7 + 0x18) - *(int *)(param_3 + 0x150);
            if (-1 < local_6c) {
              piStack_78 = &local_6c;
              local_90 = param_4;
              lStack_88 = param_2;
              local_80 = param_3;
              uVar8 = FUN_00aaa500(&local_90);
              if ((uVar8 & 1) == 0) {
                puVar13 = *(undefined8 **)(param_2 + 8);
                puVar3 = *(undefined8 **)(param_2 + 0x10);
                if (((long)puVar3 - (long)puVar13 == -8) ||
                   ((lVar7 = *(long *)(param_4 + 0x10), puVar13 == (undefined8 *)0x0 &&
                    (puVar3 != (undefined8 *)0x0)))) goto LAB_00aaa2f4;
                for (; puVar13 != puVar3; puVar13 = puVar13 + 1) {
                  if (*(char *)*puVar13 == '\0') {
                    local_68 = (char *)*puVar13;
                    lVar9 = FUN_009bdf20(param_3 + 0x68,&local_68);
                    plVar1 = (long *)(**(long **)(lVar7 + 0x20) + (long)local_6c * 0x20);
                    piVar11 = (int *)*plVar1;
                    piVar4 = (int *)plVar1[1];
                    lVar6 = (long)piVar4 - (long)piVar11;
                    iVar5 = *(int *)(lVar9 + 0x18) - *(int *)(param_3 + 0xa8);
                    if (lVar6 != 0) {
                      uVar8 = lVar6 >> 4;
                      piVar10 = piVar11;
                      do {
                        uVar12 = uVar8 >> 1;
                        piVar11 = piVar10 + uVar12 * 4 + 4;
                        uVar8 = uVar8 + ~uVar12;
                        if (iVar5 <= piVar10[uVar12 * 4]) {
                          piVar11 = piVar10;
                          uVar8 = uVar12;
                        }
                        piVar10 = piVar11;
                      } while (uVar8 != 0);
                    }
                    if (((piVar11 != piVar4) && (*piVar11 == iVar5)) &&
                       (*(long *)(piVar11 + 2) != 0)) goto LAB_00aaa174;
                  }
                }
              }
              else {
LAB_00aaa174:
                FUN_00aa673c(param_5,pcVar14);
              }
            }
          }
          puVar15 = puVar15 + 1;
        } while (puVar15 != puVar2);
      }
    }
    FUN_00aaa2f8(param_1,param_2,param_3,param_4,param_5,param_6 & 1);
    return;
  }
LAB_00aaa2f4:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00aaa2f8  FUN_00aaa2f8  size=520

void FUN_00aaa2f8(long param_1,long param_2,long param_3,char *param_4,undefined8 param_5,
                 uint param_6)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  int *piVar10;
  ulong uVar11;
  ulong uVar12;
  char *pcVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  char *local_88;
  long lStack_80;
  long local_78;
  int *piStack_70;
  int local_64;
  
  puVar14 = *(undefined8 **)(param_1 + 8);
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  if (((long)puVar2 - (long)puVar14 != -8) &&
     ((puVar14 != (undefined8 *)0x0 || (puVar2 == (undefined8 *)0x0)))) {
    if (puVar14 != puVar2) {
      if ((param_6 & 1) == 0) {
        do {
          pcVar13 = (char *)*puVar14;
          local_88 = pcVar13;
          lVar7 = FUN_009bdf20(param_2 + 0x68,&local_88);
          if ((lVar7 == 0) && (*pcVar13 == '\0')) {
            FUN_00aa64ac(param_5,pcVar13);
          }
          puVar14 = puVar14 + 1;
        } while (puVar2 != puVar14);
      }
      else {
        do {
          pcVar13 = (char *)*puVar14;
          local_88 = pcVar13;
          lVar7 = FUN_009bdf20(param_2 + 0x68,&local_88);
          if ((lVar7 == 0) && (*pcVar13 == '\0')) {
            local_88 = pcVar13;
            lVar7 = FUN_009bdf20(param_3 + 0x68,&local_88);
            local_64 = *(int *)(lVar7 + 0x18) - *(int *)(param_3 + 0xa8);
            if (-1 < local_64) {
              puVar15 = *(undefined8 **)(param_2 + 0xb0);
              puVar3 = *(undefined8 **)(param_2 + 0xb8);
              if (((long)puVar3 - (long)puVar15 == -8) ||
                 ((lVar7 = *(long *)(param_4 + 0x18), puVar15 == (undefined8 *)0x0 &&
                  (puVar3 != (undefined8 *)0x0)))) goto LAB_00aaa4fc;
              for (; puVar15 != puVar3; puVar15 = puVar15 + 1) {
                local_88 = (char *)*puVar15;
                if (*local_88 == '\0') {
                  lVar8 = FUN_009bdf20(param_3 + 0x110,&local_88);
                  plVar1 = (long *)(**(long **)(lVar7 + 0x20) + (long)local_64 * 0x20);
                  piVar10 = (int *)*plVar1;
                  piVar4 = (int *)plVar1[1];
                  lVar6 = (long)piVar4 - (long)piVar10;
                  iVar5 = *(int *)(lVar8 + 0x18) - *(int *)(param_3 + 0x150);
                  if (lVar6 != 0) {
                    uVar11 = lVar6 >> 4;
                    piVar9 = piVar10;
                    do {
                      uVar12 = uVar11 >> 1;
                      piVar10 = piVar9 + uVar12 * 4 + 4;
                      uVar11 = uVar11 + ~uVar12;
                      if (iVar5 <= piVar9[uVar12 * 4]) {
                        piVar10 = piVar9;
                        uVar11 = uVar12;
                      }
                      piVar9 = piVar10;
                    } while (uVar11 != 0);
                  }
                  if (((piVar10 != piVar4) && (*piVar10 == iVar5)) && (*(long *)(piVar10 + 2) != 0))
                  goto LAB_00aaa398;
                }
              }
              piStack_70 = &local_64;
              local_88 = param_4;
              lStack_80 = param_2;
              local_78 = param_3;
              uVar11 = FUN_00aaa658(&local_88);
              if ((uVar11 & 1) != 0) {
LAB_00aaa398:
                FUN_00aa64ac(param_5,pcVar13);
              }
            }
          }
          puVar14 = puVar14 + 1;
        } while (puVar14 != puVar2);
      }
    }
    return;
  }
LAB_00aaa4fc:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00aaa500  FUN_00aaa500  size=344

undefined8 FUN_00aaa500(long *param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  char *local_38;
  
  puVar11 = *(undefined8 **)(param_1[1] + 0xb0);
  puVar1 = *(undefined8 **)(param_1[1] + 0xb8);
  if (((long)puVar1 - (long)puVar11 == -8) ||
     ((lVar12 = *(long *)(*param_1 + 8), puVar11 == (undefined8 *)0x0 &&
      (puVar1 != (undefined8 *)0x0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  do {
    if (puVar11 == puVar1) {
      return 0;
    }
    local_38 = (char *)*puVar11;
    if (*local_38 == '\0') {
      lVar13 = param_1[2];
      lVar4 = FUN_009bdf20(lVar13 + 0x110,&local_38);
      iVar3 = *(int *)param_1[3];
      plVar5 = *(long **)(lVar12 + 0x20);
      lVar4 = (long)*(int *)(lVar4 + 0x18) - (long)*(int *)(lVar13 + 0x150);
      iVar8 = (int)lVar4;
      if (iVar3 < iVar8) {
        plVar5 = (long *)(*plVar5 + lVar4 * 0x20);
        piVar7 = (int *)*plVar5;
        piVar2 = (int *)plVar5[1];
        lVar4 = (long)piVar2 - (long)piVar7;
        if (lVar4 != 0) {
          uVar9 = lVar4 >> 4;
          piVar6 = piVar7;
          do {
            uVar10 = uVar9 >> 1;
            piVar7 = piVar6 + uVar10 * 4 + 4;
            uVar9 = uVar9 + ~uVar10;
            if (iVar3 <= piVar6[uVar10 * 4]) {
              piVar7 = piVar6;
              uVar9 = uVar10;
            }
            piVar6 = piVar7;
          } while (uVar9 != 0);
        }
        if ((piVar7 != piVar2) && (*piVar7 == iVar3)) {
LAB_00aaa53c:
          if (*(long *)(piVar7 + 2) != 0) {
            return 1;
          }
        }
      }
      else {
        plVar5 = (long *)(*plVar5 + (long)iVar3 * 0x20);
        piVar7 = (int *)*plVar5;
        piVar2 = (int *)plVar5[1];
        lVar4 = (long)piVar2 - (long)piVar7;
        if (lVar4 != 0) {
          uVar9 = lVar4 >> 4;
          piVar6 = piVar7;
          do {
            uVar10 = uVar9 >> 1;
            piVar7 = piVar6 + uVar10 * 4 + 4;
            uVar9 = uVar9 + ~uVar10;
            if (iVar8 <= piVar6[uVar10 * 4]) {
              piVar7 = piVar6;
              uVar9 = uVar10;
            }
            piVar6 = piVar7;
          } while (uVar9 != 0);
        }
        if ((piVar7 != piVar2) && (*piVar7 == iVar8)) goto LAB_00aaa53c;
      }
    }
    puVar11 = puVar11 + 1;
  } while( true );
}


// ==== 00aaa658  FUN_00aaa658  size=344

undefined8 FUN_00aaa658(long *param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  char *local_38;
  
  puVar11 = *(undefined8 **)(param_1[1] + 8);
  puVar1 = *(undefined8 **)(param_1[1] + 0x10);
  if (((long)puVar1 - (long)puVar11 == -8) ||
     ((lVar12 = *(long *)(*param_1 + 0x20), puVar11 == (undefined8 *)0x0 &&
      (puVar1 != (undefined8 *)0x0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  do {
    if (puVar11 == puVar1) {
      return 0;
    }
    local_38 = (char *)*puVar11;
    if (*local_38 == '\0') {
      lVar13 = param_1[2];
      lVar4 = FUN_009bdf20(lVar13 + 0x68,&local_38);
      iVar3 = *(int *)param_1[3];
      plVar5 = *(long **)(lVar12 + 0x20);
      lVar4 = (long)*(int *)(lVar4 + 0x18) - (long)*(int *)(lVar13 + 0xa8);
      iVar8 = (int)lVar4;
      if (iVar3 < iVar8) {
        plVar5 = (long *)(*plVar5 + lVar4 * 0x20);
        piVar7 = (int *)*plVar5;
        piVar2 = (int *)plVar5[1];
        lVar4 = (long)piVar2 - (long)piVar7;
        if (lVar4 != 0) {
          uVar9 = lVar4 >> 4;
          piVar6 = piVar7;
          do {
            uVar10 = uVar9 >> 1;
            piVar7 = piVar6 + uVar10 * 4 + 4;
            uVar9 = uVar9 + ~uVar10;
            if (iVar3 <= piVar6[uVar10 * 4]) {
              piVar7 = piVar6;
              uVar9 = uVar10;
            }
            piVar6 = piVar7;
          } while (uVar9 != 0);
        }
        if ((piVar7 != piVar2) && (*piVar7 == iVar3)) {
LAB_00aaa694:
          if (*(long *)(piVar7 + 2) != 0) {
            return 1;
          }
        }
      }
      else {
        plVar5 = (long *)(*plVar5 + (long)iVar3 * 0x20);
        piVar7 = (int *)*plVar5;
        piVar2 = (int *)plVar5[1];
        lVar4 = (long)piVar2 - (long)piVar7;
        if (lVar4 != 0) {
          uVar9 = lVar4 >> 4;
          piVar6 = piVar7;
          do {
            uVar10 = uVar9 >> 1;
            piVar7 = piVar6 + uVar10 * 4 + 4;
            uVar9 = uVar9 + ~uVar10;
            if (iVar8 <= piVar6[uVar10 * 4]) {
              piVar7 = piVar6;
              uVar9 = uVar10;
            }
            piVar6 = piVar7;
          } while (uVar9 != 0);
        }
        if ((piVar7 != piVar2) && (*piVar7 == iVar8)) goto LAB_00aaa694;
      }
    }
    puVar11 = puVar11 + 1;
  } while( true );
}


// ==== 00aaa7b0  FUN_00aaa7b0  size=704

void FUN_00aaa7b0(long param_1,long param_2,undefined8 *param_3,long *param_4,long *param_5,
                 uint param_6)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  char *local_68;
  
  puVar5 = *(undefined8 **)(param_1 + 0xb0);
  puVar1 = *(undefined8 **)(param_1 + 0xb8);
  if (((long)puVar1 - (long)puVar5 != -8) &&
     ((iVar2 = **(int **)(param_2 + 0x20), puVar5 != (undefined8 *)0x0 ||
      (puVar1 == (undefined8 *)0x0)))) {
    if (puVar5 != puVar1) {
      if ((param_6 & 1) == 0) {
        do {
          if (*(char *)*puVar5 == '\0') {
            local_68 = (char *)*puVar5;
            lVar3 = FUN_009bdf20(param_1 + 0x110,&local_68);
            lVar3 = (long)*(int *)(lVar3 + 0x18) - (long)*(int *)(param_1 + 0x150);
            lVar4 = ((long)**(int **)(param_2 + 8) + lVar3 * 6) * 8;
            lVar3 = ((long)*(int *)*param_3 +
                    (long)*(int *)(*(long *)(param_2 + 0x38) + (long)((int)lVar3 + iVar2) * 4) * 6)
                    * 8;
            *(double *)(*param_4 + lVar3) =
                 *(double *)(*param_5 + lVar4) + *(double *)(*param_4 + lVar3);
            *(double *)(lVar3 + *param_4 + 8) =
                 *(double *)(lVar4 + *param_5 + 8) + *(double *)(lVar3 + *param_4 + 8);
            *(double *)(lVar3 + *param_4 + 0x10) =
                 *(double *)(lVar4 + *param_5 + 0x10) + *(double *)(lVar3 + *param_4 + 0x10);
            *(double *)(lVar3 + *param_4 + 0x18) =
                 *(double *)(lVar4 + *param_5 + 0x18) + *(double *)(lVar3 + *param_4 + 0x18);
            *(double *)(lVar3 + *param_4 + 0x20) =
                 *(double *)(lVar4 + *param_5 + 0x20) + *(double *)(lVar3 + *param_4 + 0x20);
            *(double *)(lVar3 + *param_4 + 0x28) =
                 *(double *)(lVar4 + *param_5 + 0x28) + *(double *)(lVar3 + *param_4 + 0x28);
          }
          puVar5 = puVar5 + 1;
        } while (puVar1 != puVar5);
      }
      else {
        do {
          if (*(char *)*puVar5 == '\0') {
            local_68 = (char *)*puVar5;
            lVar3 = FUN_009bdf20(param_1 + 0x110,&local_68);
            lVar3 = (long)*(int *)(lVar3 + 0x18) - (long)*(int *)(param_1 + 0x150);
            lVar4 = ((long)*(int *)*param_3 +
                    (long)*(int *)(*(long *)(param_2 + 0x38) + (long)((int)lVar3 + iVar2) * 4) * 6)
                    * 8;
            lVar3 = ((long)**(int **)(param_2 + 8) + lVar3 * 6) * 8;
            *(undefined8 *)(*param_5 + lVar3) = *(undefined8 *)(*param_4 + lVar4);
            *(undefined8 *)(lVar3 + *param_5 + 8) = *(undefined8 *)(lVar4 + *param_4 + 8);
            *(undefined8 *)(lVar3 + *param_5 + 0x10) = *(undefined8 *)(lVar4 + *param_4 + 0x10);
            *(undefined8 *)(lVar3 + *param_5 + 0x18) = *(undefined8 *)(lVar4 + *param_4 + 0x18);
            *(undefined8 *)(lVar3 + *param_5 + 0x20) = *(undefined8 *)(lVar4 + *param_4 + 0x20);
            *(undefined8 *)(lVar3 + *param_5 + 0x28) = *(undefined8 *)(lVar4 + *param_4 + 0x28);
          }
          puVar5 = puVar5 + 1;
        } while (puVar1 != puVar5);
      }
    }
    FUN_00aaaa70(param_1,param_2,param_3,param_4,param_5,param_6 & 1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00aaaa70  FUN_00aaaa70  size=424

void FUN_00aaaa70(long param_1,long param_2,long *param_3,long *param_4,long *param_5,uint param_6)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  char *local_58;
  
  puVar6 = *(undefined8 **)(param_1 + 8);
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  if (((long)puVar1 - (long)puVar6 != -8) &&
     ((iVar2 = *(int *)(*(long *)(param_2 + 0x20) + 4), puVar6 != (undefined8 *)0x0 ||
      (puVar1 == (undefined8 *)0x0)))) {
    if (puVar6 != puVar1) {
      if ((param_6 & 1) == 0) {
        do {
          local_58 = (char *)*puVar6;
          if (*local_58 == '\0') {
            lVar4 = FUN_009bdf20(param_1 + 0x68,&local_58);
            iVar3 = *(int *)(lVar4 + 0x18) - *(int *)(param_1 + 0xa8);
            lVar4 = ((long)*(int *)(*(long *)(param_2 + 8) + 4) + (long)iVar3 * 2) * 8;
            lVar5 = ((long)*(int *)(*param_3 + 4) +
                    (long)*(int *)(*(long *)(param_2 + 0x38) + (long)(iVar3 + iVar2) * 4) * 2) * 8;
            *(double *)(*param_4 + lVar5) =
                 *(double *)(*param_5 + lVar4) + *(double *)(*param_4 + lVar5);
            *(double *)(lVar5 + *param_4 + 8) =
                 *(double *)(lVar4 + *param_5 + 8) + *(double *)(lVar5 + *param_4 + 8);
          }
          puVar6 = puVar6 + 1;
        } while (puVar1 != puVar6);
      }
      else {
        do {
          local_58 = (char *)*puVar6;
          if (*local_58 == '\0') {
            lVar4 = FUN_009bdf20(param_1 + 0x68,&local_58);
            iVar3 = *(int *)(lVar4 + 0x18) - *(int *)(param_1 + 0xa8);
            lVar5 = ((long)*(int *)(*param_3 + 4) +
                    (long)*(int *)(*(long *)(param_2 + 0x38) + (long)(iVar3 + iVar2) * 4) * 2) * 8;
            lVar4 = ((long)*(int *)(*(long *)(param_2 + 8) + 4) + (long)iVar3 * 2) * 8;
            *(undefined8 *)(*param_5 + lVar4) = *(undefined8 *)(*param_4 + lVar5);
            *(undefined8 *)(lVar4 + *param_5 + 8) = *(undefined8 *)(lVar5 + *param_4 + 8);
          }
          puVar6 = puVar6 + 1;
        } while (puVar1 != puVar6);
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00aaac18  FUN_00aaac18  size=324

void FUN_00aaac18(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                 ,long param_6)

{
  int iVar1;
  int iVar2;
  long lVar3;
  size_t __n;
  undefined8 uVar4;
  long local_88;
  void *pvStack_80;
  void *local_78;
  long lStack_70;
  long local_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [8];
  
  uVar4 = *(undefined8 *)(*(long *)(param_6 + 8) + 8);
  local_78 = (void *)0x0;
  lStack_70 = 0;
  local_68 = 0;
  uStack_60 = uVar4;
  iVar1 = FUN_00aab2d4();
  iVar2 = FUN_00aab79c(param_1,param_2,param_3,param_4,param_6,param_1 == param_2);
  iVar2 = iVar2 + iVar1;
  if (iVar2 != 0) {
    lVar3 = FUN_009b1504(uVar4,(long)iVar2 << 4,8);
    __n = lStack_70 - (long)local_78;
    if (0 < (long)__n) {
      memcpy((void *)(lVar3 - __n),local_78,__n);
    }
    local_68 = lVar3 + (long)iVar2 * 0x10;
    local_78 = (void *)(lVar3 - __n);
    lStack_70 = lVar3;
  }
  FUN_00aabc68(param_1,param_2,param_3,param_4,&local_78,param_6,param_1 == param_2);
  FUN_00aac898(param_1,param_2,param_3,param_4,&local_78,param_6,param_1 == param_2);
  local_88 = lStack_70;
  pvStack_80 = local_78;
  FUN_00aadc44(&pvStack_80,&local_88,param_5,auStack_58);
  FUN_00aab194(param_5);
  return;
}


// ==== 00aaad5c  FUN_00aaad5c  size=752

undefined4 FUN_00aaad5c(long param_1,ulong *param_2,long param_3)

{
  long lVar1;
  bool bVar2;
  undefined8 uVar3;
  long lVar4;
  undefined4 uVar5;
  ulong uVar6;
  double dVar7;
  ulong local_1b0;
  long local_1a8;
  undefined8 uStack_1a0;
  void *local_198;
  void *pvStack_190;
  void *local_188;
  void *pvStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined1 local_168 [4];
  int local_164;
  undefined2 local_160;
  undefined1 local_158 [8];
  long local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  ulong *local_b0 [2];
  long local_a0;
  undefined1 auStack_88 [8];
  ulong local_80;
  undefined1 *local_78;
  undefined1 *puStack_70;
  long local_68;
  undefined8 uStack_60;
  
  uVar6 = *(ulong *)(param_1 + 0x10);
  local_168[0] = 0;
  local_164 = 0;
  local_160 = 0;
  local_158[0] = 0;
  local_150 = -1;
  uStack_140 = 0;
  local_148 = 0;
  uStack_130 = 0;
  local_138 = 0;
  uStack_120 = 0;
  local_128 = 0;
  local_118 = 0;
                    /* try { // try from 00aaadb8 to 00aaadc3 has its CatchHandler @ 00aab078 */
  FUN_00aab0f4(local_158,0,0);
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_108 = 0;
  local_110 = 0;
  local_c0 = 0;
  uStack_b8 = 0x3ff0000000000000;
                    /* try { // try from 00aaade4 to 00aaadf3 has its CatchHandler @ 00aab070 */
  FUN_00aaf264(local_168,param_1);
                    /* try { // try from 00aaadf8 to 00aaadff has its CatchHandler @ 00aab06c */
  FUN_00ab305c(&local_1b0,&local_110);
  dVar7 = *(double *)(local_1b0 + ((long)((uVar6 << 0x20) + -0x100000000) >> 0x1d));
  free(*(void **)(local_1b0 - 8));
  bVar2 = false;
  if ((DAT_00418628 <= dVar7) && (local_164 == 0)) {
    lVar4 = (long)(uVar6 << 0x20) >> 0x20;
    local_1b0 = local_1b0 & 0xffffffffffffff00;
    uStack_1a0 = 0;
    local_1a8 = 0;
    pvStack_190 = (void *)0x0;
    local_198 = (void *)0x0;
    pvStack_180 = (void *)0x0;
    local_188 = (void *)0x0;
    uStack_170 = 0;
    local_178 = 0;
                    /* try { // try from 00aaae58 to 00aaae63 has its CatchHandler @ 00aab058 */
    FUN_00aab0f4(&local_1b0,lVar4,lVar4);
                    /* try { // try from 00aaae64 to 00aaae6f has its CatchHandler @ 00aab054 */
    FUN_00aae8b0(&local_1b0);
    local_78 = local_168;
    local_80 = local_80 & 0xffffffffffffff00;
    if ((local_150 != 0) && (local_1a8 != 0)) {
      lVar4 = 0;
      if (local_1a8 != 0) {
        lVar4 = 0x7fffffffffffffff / local_1a8;
      }
      if (lVar4 < local_150) {
        puStack_70 = (undefined1 *)&local_1b0;
        uVar3 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 00aab00c to 00aab023 has its CatchHandler @ 00aab0b8 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
    }
    puStack_70 = (undefined1 *)&local_1b0;
                    /* try { // try from 00aaae9c to 00aaaeb3 has its CatchHandler @ 00aab0b8 */
    FUN_0070f3e4(param_2);
    FUN_00ab3100(param_2,&local_80,local_b0);
    lVar4 = *(long *)(param_1 + 8);
    if (*(long *)(param_1 + 0x10) <= *(long *)(param_1 + 8)) {
      lVar4 = *(long *)(param_1 + 0x10);
    }
    local_b0[0] = param_2;
    local_a0 = param_1;
    if (lVar4 == 0) {
      dVar7 = 0.0;
    }
    else {
      local_80 = *param_2;
      local_78 = (undefined1 *)param_2[1];
      uStack_60 = 0;
                    /* try { // try from 00aaaed8 to 00aaaee7 has its CatchHandler @ 00aab04c */
      local_68 = param_1;
      dVar7 = (double)FUN_00ab551c(&local_80,auStack_88,local_b0);
    }
    dVar7 = dVar7 / (double)(int)uVar6;
    bVar2 = local_164 == 0;
    free(local_198);
    free(pvStack_190);
    if (local_188 != (void *)0x0) {
      free(local_188);
    }
    bVar2 = bVar2 && (dVar7 < 100000.0 && 0.0 < dVar7);
    if (pvStack_180 != (void *)0x0) {
      free(pvStack_180);
    }
  }
  if (param_3 != 0) {
    *(bool *)param_3 = bVar2;
  }
  if (!bVar2) {
    local_1b0 = 0;
    local_1a8 = 0;
    uStack_1a0 = 0;
    lVar4 = *(long *)(param_1 + 8);
    if ((*(long *)(param_1 + 0x10) != 0) && (lVar4 != 0)) {
      lVar1 = 0;
      if (lVar4 != 0) {
        lVar1 = 0x7fffffffffffffff / lVar4;
      }
      if (lVar1 < *(long *)(param_1 + 0x10)) {
        uVar3 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 00aab034 to 00aab04b has its CatchHandler @ 00aab0a0 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
    }
                    /* try { // try from 00aaaf80 to 00aaaf97 has its CatchHandler @ 00aab0a0 */
    FUN_0070f3e4(&local_1b0);
    FUN_00ab8370(&local_1b0,param_1,&local_80);
                    /* try { // try from 00aaafa0 to 00aaafaf has its CatchHandler @ 00aab050 */
    uVar6 = FUN_00aaec94(local_1b0,*param_2,uVar6 & 0xffffffff,0,0);
    if (local_1b0 != 0) {
      free(*(void **)(local_1b0 - 8));
    }
    if ((uVar6 & 1) == 0) {
      uVar5 = 0;
      goto LAB_00aaafd4;
    }
  }
  uVar5 = 1;
LAB_00aaafd4:
  FUN_00aaf1d8(local_168);
  return uVar5;
}


// ==== 00aab0f4  FUN_00aab0f4  size=160

void FUN_00aab0f4(long param_1,undefined8 param_2,long param_3)

{
  void *pvVar1;
  undefined8 uVar2;
  
  *(undefined8 *)(param_1 + 0x10) = param_2;
  *(undefined8 *)(param_1 + 0x38) = 0;
  if ((*(long *)(param_1 + 8) != param_3) || (*(long *)(param_1 + 8) == 0)) {
    free(*(void **)(param_1 + 0x18));
    pvVar1 = malloc(param_3 * 4 + 4);
    *(void **)(param_1 + 0x18) = pvVar1;
    if (pvVar1 == (void *)0x0) {
      uVar2 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    *(long *)(param_1 + 8) = param_3;
  }
  if (*(void **)(param_1 + 0x20) != (void *)0x0) {
    free(*(void **)(param_1 + 0x20));
    param_3 = *(long *)(param_1 + 8);
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  memset(*(void **)(param_1 + 0x18),0,param_3 * 4 + 4);
  return;
}


// ==== 00aab194  FUN_00aab194  size=320

void FUN_00aab194(long param_1)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  
  if (*(undefined4 **)(param_1 + 0x20) != (undefined4 *)0x0) {
    iVar5 = *(int *)(*(long *)(param_1 + 0x18) + 4);
    *(undefined4 *)(*(long *)(param_1 + 0x18) + 4) = **(undefined4 **)(param_1 + 0x20);
    if (1 < *(long *)(param_1 + 8)) {
      lVar2 = 1;
      do {
        lVar8 = *(long *)(param_1 + 0x18);
        lVar4 = lVar2 * 4;
        lVar2 = lVar2 + 1;
        iVar3 = *(int *)(lVar8 + lVar4);
        iVar1 = *(int *)(lVar8 + lVar2 * 4);
        iVar6 = *(int *)(*(long *)(param_1 + 0x20) + lVar4);
        if ((iVar3 < iVar5) && (0 < iVar6)) {
          lVar7 = 0;
          do {
            *(undefined4 *)(*(long *)(param_1 + 0x30) + (lVar7 + iVar3) * 4) =
                 *(undefined4 *)(*(long *)(param_1 + 0x30) + (long)iVar5 * 4 + lVar7 * 4);
            *(undefined8 *)
             (*(long *)(param_1 + 0x28) + (lVar7 + *(int *)(*(long *)(param_1 + 0x18) + lVar4)) * 8)
                 = *(undefined8 *)(*(long *)(param_1 + 0x28) + (long)iVar5 * 8 + lVar7 * 8);
            lVar8 = *(long *)(param_1 + 0x18);
            lVar7 = lVar7 + 1;
            iVar6 = *(int *)(*(long *)(param_1 + 0x20) + lVar4);
            iVar3 = *(int *)(lVar8 + lVar4);
          } while (lVar7 < iVar6);
        }
        *(int *)(lVar8 + lVar2 * 4) = iVar6 + iVar3;
        iVar5 = iVar1;
      } while (lVar2 < *(long *)(param_1 + 8));
    }
    free(*(void **)(param_1 + 0x20));
    *(undefined8 *)(param_1 + 0x20) = 0;
    lVar8 = (long)*(int *)(*(long *)(param_1 + 0x18) + *(long *)(param_1 + 8) * 4);
    lVar2 = *(long *)(param_1 + 0x40);
    if (lVar2 < lVar8) {
      lVar2 = lVar8;
      if (0x7ffffffe < lVar8) {
        lVar2 = 0x7fffffff;
      }
      FUN_00aae7f0(param_1 + 0x28,lVar2);
      lVar2 = *(long *)(param_1 + 0x40);
    }
    *(long *)(param_1 + 0x38) = lVar8;
    if (lVar8 < lVar2) {
      FUN_00aae7f0(param_1 + 0x28,lVar8);
      return;
    }
  }
  return;
}


// ==== 00aab2d4  FUN_00aab2d4  size=784

int FUN_00aab2d4(long param_1,long param_2,long param_3,long param_4,long param_5,uint param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  int *piVar9;
  int *piVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  int iVar17;
  char *local_68;
  
  puVar16 = *(undefined8 **)(param_1 + 0xb0);
  puVar1 = *(undefined8 **)(param_1 + 0xb8);
  if ((long)puVar1 - (long)puVar16 != -8) {
    lVar14 = *(long *)(param_5 + 8);
    iVar7 = **(int **)(param_3 + 0x20);
    iVar4 = **(int **)(param_4 + 0x20);
    if ((puVar16 != (undefined8 *)0x0) || (puVar1 == (undefined8 *)0x0)) {
      if (puVar16 == puVar1) {
        iVar17 = 0;
      }
      else {
        iVar17 = 0;
        do {
          if (*(char *)*puVar16 == '\0') {
            local_68 = (char *)*puVar16;
            lVar8 = FUN_009bdf20(param_1 + 0x110,&local_68);
            puVar15 = *(undefined8 **)(param_2 + 0xb0);
            puVar2 = *(undefined8 **)(param_2 + 0xb8);
            if ((long)puVar2 - (long)puVar15 == -8) goto LAB_00aab5e0;
            iVar6 = *(int *)(*(long *)(param_3 + 0x38) +
                            (long)((*(int *)(lVar8 + 0x18) + iVar7) - *(int *)(param_1 + 0x150)) * 4
                            );
            if ((puVar15 == (undefined8 *)0x0) && (puVar2 != (undefined8 *)0x0)) goto LAB_00aab5e0;
            if (puVar15 != puVar2) {
              if ((param_6 & 1) == 0) {
                do {
                  if (*(char *)*puVar15 == '\0') {
                    local_68 = (char *)*puVar15;
                    lVar8 = FUN_009bdf20(param_2 + 0x110,&local_68);
                    iVar5 = *(int *)(*(long *)(param_4 + 0x38) +
                                    (long)((*(int *)(lVar8 + 0x18) + iVar4) -
                                          *(int *)(param_2 + 0x150)) * 4);
                    plVar11 = *(long **)(lVar14 + 0x20);
                    if (iVar6 < iVar5) {
                      plVar11 = (long *)(*plVar11 + (long)iVar5 * 0x20);
                      piVar10 = (int *)*plVar11;
                      piVar3 = (int *)plVar11[1];
                      lVar8 = (long)piVar3 - (long)piVar10;
                      if (lVar8 != 0) {
                        uVar12 = lVar8 >> 4;
                        piVar9 = piVar10;
                        do {
                          uVar13 = uVar12 >> 1;
                          piVar10 = piVar9 + uVar13 * 4 + 4;
                          uVar12 = uVar12 + ~uVar13;
                          if (iVar6 <= piVar9[uVar13 * 4]) {
                            piVar10 = piVar9;
                            uVar12 = uVar13;
                          }
                          piVar9 = piVar10;
                        } while (uVar12 != 0);
                      }
                      if ((piVar10 == piVar3) || (*piVar10 != iVar6)) {
LAB_00aab3cc:
                        lVar8 = 0;
                      }
                      else {
                        lVar8 = *(long *)(piVar10 + 2);
                      }
                    }
                    else {
                      plVar11 = (long *)(*plVar11 + (long)iVar6 * 0x20);
                      piVar10 = (int *)*plVar11;
                      piVar3 = (int *)plVar11[1];
                      lVar8 = (long)piVar3 - (long)piVar10;
                      if (lVar8 != 0) {
                        uVar12 = lVar8 >> 4;
                        piVar9 = piVar10;
                        do {
                          uVar13 = uVar12 >> 1;
                          piVar10 = piVar9 + uVar13 * 4 + 4;
                          uVar12 = uVar12 + ~uVar13;
                          if (iVar5 <= piVar9[uVar13 * 4]) {
                            piVar10 = piVar9;
                            uVar12 = uVar13;
                          }
                          piVar9 = piVar10;
                        } while (uVar12 != 0);
                      }
                      if ((piVar10 == piVar3) || (*piVar10 != iVar5)) goto LAB_00aab3cc;
                      lVar8 = *(long *)(piVar10 + 2);
                    }
                    if (lVar8 != 0) {
                      iVar17 = iVar17 + 0x24;
                    }
                  }
                  puVar15 = puVar15 + 1;
                } while (puVar15 != puVar2);
              }
              else {
                do {
                  if (*(char *)*puVar15 == '\0') {
                    local_68 = (char *)*puVar15;
                    lVar8 = FUN_009bdf20(param_2 + 0x110,&local_68);
                    iVar5 = *(int *)(*(long *)(param_4 + 0x38) +
                                    (long)((*(int *)(lVar8 + 0x18) + iVar4) -
                                          *(int *)(param_2 + 0x150)) * 4);
                    if (iVar5 <= iVar6) {
                      if (iVar6 == iVar5) {
                        iVar17 = iVar17 + 0x15;
                      }
                      else {
                        plVar11 = (long *)(**(long **)(lVar14 + 0x20) + (long)iVar6 * 0x20);
                        piVar10 = (int *)*plVar11;
                        piVar3 = (int *)plVar11[1];
                        lVar8 = (long)piVar3 - (long)piVar10;
                        if (lVar8 != 0) {
                          uVar12 = lVar8 >> 4;
                          piVar9 = piVar10;
                          do {
                            uVar13 = uVar12 >> 1;
                            piVar10 = piVar9 + uVar13 * 4 + 4;
                            uVar12 = uVar12 + ~uVar13;
                            if (iVar5 <= piVar9[uVar13 * 4]) {
                              piVar10 = piVar9;
                              uVar12 = uVar13;
                            }
                            piVar9 = piVar10;
                          } while (uVar12 != 0);
                        }
                        if ((piVar10 == piVar3) || (*piVar10 != iVar5)) {
                          lVar8 = 0;
                        }
                        else {
                          lVar8 = *(long *)(piVar10 + 2);
                        }
                        if (lVar8 != 0) {
                          iVar17 = iVar17 + 0x24;
                        }
                      }
                    }
                  }
                  puVar15 = puVar15 + 1;
                } while (puVar15 != puVar2);
              }
            }
          }
          puVar16 = puVar16 + 1;
        } while (puVar16 != puVar1);
      }
      iVar7 = FUN_00aab5e4(param_1,param_2,param_3,param_4,param_5,param_6 & 1);
      return iVar7 + iVar17;
    }
  }
LAB_00aab5e0:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00aab5e4  FUN_00aab5e4  size=440

int FUN_00aab5e4(long param_1,long param_2,long param_3,long param_4,long param_5)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  int *piVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  long lVar17;
  char *local_68;
  
  puVar16 = *(undefined8 **)(param_1 + 8);
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  if ((long)puVar2 - (long)puVar16 != -8) {
    lVar17 = *(long *)(param_5 + 0x18);
    iVar5 = *(int *)(*(long *)(param_3 + 0x20) + 4);
    iVar6 = **(int **)(param_4 + 0x20);
    if ((puVar16 != (undefined8 *)0x0) || (puVar2 == (undefined8 *)0x0)) {
      if (puVar16 == puVar2) {
        iVar14 = 0;
      }
      else {
        iVar14 = 0;
        do {
          local_68 = (char *)*puVar16;
          if (*local_68 == '\0') {
            lVar9 = FUN_009bdf20(param_1 + 0x68,&local_68);
            puVar15 = *(undefined8 **)(param_2 + 0xb0);
            puVar3 = *(undefined8 **)(param_2 + 0xb8);
            if (((long)puVar3 - (long)puVar15 == -8) ||
               ((iVar8 = *(int *)(*(long *)(param_3 + 0x38) +
                                 (long)((*(int *)(lVar9 + 0x18) + iVar5) - *(int *)(param_1 + 0xa8))
                                 * 4), puVar15 == (undefined8 *)0x0 && (puVar3 != (undefined8 *)0x0)
                ))) goto LAB_00aab798;
            for (; puVar15 != puVar3; puVar15 = puVar15 + 1) {
              local_68 = (char *)*puVar15;
              if (*local_68 == '\0') {
                lVar9 = FUN_009bdf20(param_2 + 0x110,&local_68);
                iVar7 = *(int *)(*(long *)(param_4 + 0x38) +
                                (long)((*(int *)(lVar9 + 0x18) + iVar6) - *(int *)(param_2 + 0x150))
                                * 4);
                plVar1 = (long *)(**(long **)(lVar17 + 0x20) + (long)iVar8 * 0x20);
                piVar11 = (int *)*plVar1;
                piVar4 = (int *)plVar1[1];
                lVar9 = (long)piVar4 - (long)piVar11;
                if (lVar9 != 0) {
                  uVar12 = lVar9 >> 4;
                  piVar10 = piVar11;
                  do {
                    uVar13 = uVar12 >> 1;
                    piVar11 = piVar10 + uVar13 * 4 + 4;
                    uVar12 = uVar12 + ~uVar13;
                    if (iVar7 <= piVar10[uVar13 * 4]) {
                      piVar11 = piVar10;
                      uVar12 = uVar13;
                    }
                    piVar10 = piVar11;
                  } while (uVar12 != 0);
                }
                if ((piVar11 == piVar4) || (*piVar11 != iVar7)) {
                  lVar9 = 0;
                }
                else {
                  lVar9 = *(long *)(piVar11 + 2);
                }
                if (lVar9 != 0) {
                  iVar14 = iVar14 + 0xc;
                }
              }
            }
          }
          puVar16 = puVar16 + 1;
        } while (puVar16 != puVar2);
      }
      return iVar14;
    }
  }
LAB_00aab798:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00aab79c  FUN_00aab79c  size=476

int FUN_00aab79c(long param_1,long param_2,long param_3,long param_4,long param_5,uint param_6)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  int *piVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  int iVar17;
  char *local_68;
  
  if ((param_6 & 1) == 0) {
    puVar16 = *(undefined8 **)(param_1 + 0xb0);
    puVar2 = *(undefined8 **)(param_1 + 0xb8);
    if ((long)puVar2 - (long)puVar16 == -8) {
LAB_00aab974:
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
    lVar14 = *(long *)(param_5 + 0x10);
    iVar8 = *(int *)(*(long *)(param_4 + 0x20) + 4);
    iVar5 = **(int **)(param_3 + 0x20);
    if ((puVar16 == (undefined8 *)0x0) && (puVar2 != (undefined8 *)0x0)) goto LAB_00aab974;
    if (puVar16 != puVar2) {
      iVar17 = 0;
      do {
        if (*(char *)*puVar16 == '\0') {
          local_68 = (char *)*puVar16;
          lVar9 = FUN_009bdf20(param_1 + 0x110,&local_68);
          puVar15 = *(undefined8 **)(param_2 + 8);
          puVar3 = *(undefined8 **)(param_2 + 0x10);
          if (((long)puVar3 - (long)puVar15 == -8) ||
             ((iVar7 = *(int *)(*(long *)(param_3 + 0x38) +
                               (long)((*(int *)(lVar9 + 0x18) + iVar5) - *(int *)(param_1 + 0x150))
                               * 4), puVar15 == (undefined8 *)0x0 && (puVar3 != (undefined8 *)0x0)))
             ) goto LAB_00aab974;
          for (; puVar15 != puVar3; puVar15 = puVar15 + 1) {
            if (*(char *)*puVar15 == '\0') {
              local_68 = (char *)*puVar15;
              lVar9 = FUN_009bdf20(param_2 + 0x68,&local_68);
              iVar6 = *(int *)(*(long *)(param_4 + 0x38) +
                              (long)((*(int *)(lVar9 + 0x18) + iVar8) - *(int *)(param_2 + 0xa8)) *
                              4);
              plVar1 = (long *)(**(long **)(lVar14 + 0x20) + (long)iVar7 * 0x20);
              piVar11 = (int *)*plVar1;
              piVar4 = (int *)plVar1[1];
              lVar9 = (long)piVar4 - (long)piVar11;
              if (lVar9 != 0) {
                uVar12 = lVar9 >> 4;
                piVar10 = piVar11;
                do {
                  uVar13 = uVar12 >> 1;
                  piVar11 = piVar10 + uVar13 * 4 + 4;
                  uVar12 = uVar12 + ~uVar13;
                  if (iVar6 <= piVar10[uVar13 * 4]) {
                    piVar11 = piVar10;
                    uVar12 = uVar13;
                  }
                  piVar10 = piVar11;
                } while (uVar12 != 0);
              }
              if ((piVar11 == piVar4) || (*piVar11 != iVar6)) {
                lVar9 = 0;
              }
              else {
                lVar9 = *(long *)(piVar11 + 2);
              }
              if (lVar9 != 0) {
                iVar17 = iVar17 + 0xc;
              }
            }
          }
        }
        puVar16 = puVar16 + 1;
      } while (puVar16 != puVar2);
      goto LAB_00aab934;
    }
  }
  iVar17 = 0;
LAB_00aab934:
  iVar8 = FUN_00aab978(param_1,param_2,param_3,param_4,param_5,param_6 & 1);
  return iVar8 + iVar17;
}


// ==== 00aab978  FUN_00aab978  size=752

int FUN_00aab978(long param_1,long param_2,long param_3,long param_4,long param_5,uint param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  int *piVar9;
  int *piVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  long lVar17;
  char *local_68;
  
  puVar16 = *(undefined8 **)(param_1 + 8);
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  if ((long)puVar1 - (long)puVar16 != -8) {
    lVar17 = *(long *)(param_5 + 0x20);
    iVar4 = *(int *)(*(long *)(param_3 + 0x20) + 4);
    iVar5 = *(int *)(*(long *)(param_4 + 0x20) + 4);
    if ((puVar16 != (undefined8 *)0x0) || (puVar1 == (undefined8 *)0x0)) {
      if (puVar16 == puVar1) {
        iVar14 = 0;
      }
      else {
        iVar14 = 0;
        do {
          local_68 = (char *)*puVar16;
          if (*local_68 == '\0') {
            lVar8 = FUN_009bdf20(param_1 + 0x68,&local_68);
            puVar15 = *(undefined8 **)(param_2 + 8);
            puVar2 = *(undefined8 **)(param_2 + 0x10);
            if ((long)puVar2 - (long)puVar15 == -8) goto LAB_00aabc64;
            iVar7 = *(int *)(*(long *)(param_3 + 0x38) +
                            (long)((*(int *)(lVar8 + 0x18) + iVar4) - *(int *)(param_1 + 0xa8)) * 4)
            ;
            if ((puVar15 == (undefined8 *)0x0) && (puVar2 != (undefined8 *)0x0)) goto LAB_00aabc64;
            if (puVar15 != puVar2) {
              if ((param_6 & 1) == 0) {
                do {
                  local_68 = (char *)*puVar15;
                  if (*local_68 == '\0') {
                    lVar8 = FUN_009bdf20(param_2 + 0x68,&local_68);
                    iVar6 = *(int *)(*(long *)(param_4 + 0x38) +
                                    (long)((*(int *)(lVar8 + 0x18) + iVar5) -
                                          *(int *)(param_2 + 0xa8)) * 4);
                    plVar11 = *(long **)(lVar17 + 0x20);
                    if (iVar7 < iVar6) {
                      plVar11 = (long *)(*plVar11 + (long)iVar6 * 0x20);
                      piVar10 = (int *)*plVar11;
                      piVar3 = (int *)plVar11[1];
                      lVar8 = (long)piVar3 - (long)piVar10;
                      if (lVar8 != 0) {
                        uVar12 = lVar8 >> 4;
                        piVar9 = piVar10;
                        do {
                          uVar13 = uVar12 >> 1;
                          piVar10 = piVar9 + uVar13 * 4 + 4;
                          uVar12 = uVar12 + ~uVar13;
                          if (iVar7 <= piVar9[uVar13 * 4]) {
                            piVar10 = piVar9;
                            uVar12 = uVar13;
                          }
                          piVar9 = piVar10;
                        } while (uVar12 != 0);
                      }
                      if ((piVar10 == piVar3) || (*piVar10 != iVar7)) {
LAB_00aaba6c:
                        lVar8 = 0;
                      }
                      else {
                        lVar8 = *(long *)(piVar10 + 2);
                      }
                    }
                    else {
                      plVar11 = (long *)(*plVar11 + (long)iVar7 * 0x20);
                      piVar10 = (int *)*plVar11;
                      piVar3 = (int *)plVar11[1];
                      lVar8 = (long)piVar3 - (long)piVar10;
                      if (lVar8 != 0) {
                        uVar12 = lVar8 >> 4;
                        piVar9 = piVar10;
                        do {
                          uVar13 = uVar12 >> 1;
                          piVar10 = piVar9 + uVar13 * 4 + 4;
                          uVar12 = uVar12 + ~uVar13;
                          if (iVar6 <= piVar9[uVar13 * 4]) {
                            piVar10 = piVar9;
                            uVar12 = uVar13;
                          }
                          piVar9 = piVar10;
                        } while (uVar12 != 0);
                      }
                      if ((piVar10 == piVar3) || (*piVar10 != iVar6)) goto LAB_00aaba6c;
                      lVar8 = *(long *)(piVar10 + 2);
                    }
                    if (lVar8 != 0) {
                      iVar14 = iVar14 + 4;
                    }
                  }
                  puVar15 = puVar15 + 1;
                } while (puVar15 != puVar2);
              }
              else {
                do {
                  local_68 = (char *)*puVar15;
                  if (*local_68 == '\0') {
                    lVar8 = FUN_009bdf20(param_2 + 0x68,&local_68);
                    iVar6 = *(int *)(*(long *)(param_4 + 0x38) +
                                    (long)((*(int *)(lVar8 + 0x18) + iVar5) -
                                          *(int *)(param_2 + 0xa8)) * 4);
                    if (iVar6 <= iVar7) {
                      if (iVar7 == iVar6) {
                        iVar14 = iVar14 + 3;
                      }
                      else {
                        plVar11 = (long *)(**(long **)(lVar17 + 0x20) + (long)iVar7 * 0x20);
                        piVar10 = (int *)*plVar11;
                        piVar3 = (int *)plVar11[1];
                        lVar8 = (long)piVar3 - (long)piVar10;
                        if (lVar8 != 0) {
                          uVar12 = lVar8 >> 4;
                          piVar9 = piVar10;
                          do {
                            uVar13 = uVar12 >> 1;
                            piVar10 = piVar9 + uVar13 * 4 + 4;
                            uVar12 = uVar12 + ~uVar13;
                            if (iVar6 <= piVar9[uVar13 * 4]) {
                              piVar10 = piVar9;
                              uVar12 = uVar13;
                            }
                            piVar9 = piVar10;
                          } while (uVar12 != 0);
                        }
                        if ((piVar10 == piVar3) || (*piVar10 != iVar6)) {
                          lVar8 = 0;
                        }
                        else {
                          lVar8 = *(long *)(piVar10 + 2);
                        }
                        if (lVar8 != 0) {
                          iVar14 = iVar14 + 4;
                        }
                      }
                    }
                  }
                  puVar15 = puVar15 + 1;
                } while (puVar15 != puVar2);
              }
            }
          }
          puVar16 = puVar16 + 1;
        } while (puVar16 != puVar1);
      }
      return iVar14;
    }
  }
LAB_00aabc64:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


